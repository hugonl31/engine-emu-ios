#include "game.hpp"
// function 12163
Value w207(const Call& c) { (void)c;     Value v_8666 = c[0]; Value e_8667 = c[1]; 
return Value((num(v_8666) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_8667))));
}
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
// body3 26346
Value f658(Value f3_11211, Box* c2_11072, double tilt2_11122, double drop3_11119, double bob_11117, Value px0_11123, Value py0_11124) { 
(void)({ const Value t8675 = c2_11072->v; invoke(t8675, NM(31), SITE(5627), nullptr, uint32_t(0)); });
if (truthy(({ const double t8677 = ({ const double t8676 = tilt2_11122; truthy(t8676) ? t8676 : drop3_11119; }); truthy(t8677) ? t8677 : bob_11117; }))) {
{
(void)({ const Value t8678 = c2_11072->v; ({ const Value t8679[] = {px0_11123, Value(((num(py0_11124) - drop3_11119) + bob_11117))}; invoke(t8678, NM(180), SITE(5628), t8679, uint32_t(2)); }); });
(void)({ const Value t8680 = c2_11072->v; ({ const Value t8681[] = {Value(tilt2_11122)}; invoke(t8680, NM(556), SITE(5629), t8681, uint32_t(1)); }); });
(void)({ const Value t8682 = c2_11072->v; ({ const Value t8683[] = {Value((-num(px0_11123))), Value((-num(py0_11124)))}; invoke(t8682, NM(180), SITE(5630), t8683, uint32_t(2)); }); });
}
}
(void)call(f3_11211, undefined, nullptr, uint32_t(0));
(void)({ const Value t8684 = c2_11072->v; invoke(t8684, NM(38), SITE(5631), nullptr, uint32_t(0)); });
return undefined;
}
// face 28259
Value f722(Value c2_11732, Value K_11733, Value q2_11734, Value skin3_11735, Value base10_11736) { Globals& G = *now_; 
double e_11737 = (truthy(get(q2_11734, NM(781), SITE(7006))) ? 0.024 : 0.032);
(void)({ const Value t10916 = c2_11732; invoke(t10916, NM(159), SITE(7007), nullptr, uint32_t(0)); });
for (Walk t10917(listed({Value((-1.0)), Value(1.0)})); t10917.next();) { Value s2_11738 = t10917.now();
{
(void)({ const Value t10918 = c2_11732; ({ const Value t10919[] = {Value(((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7008))) ? 0.078 : 0.082)) + e_11737)), Value(0.085)}; invoke(t10918, NM(166), SITE(7009), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_11732; ({ const Value t10921[] = {Value((num(s2_11738) * (truthy(get(q2_11734, NM(781), SITE(7010))) ? 0.078 : 0.082))), Value(0.085), Value((e_11737 * 0.8)), Value(e_11737), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10920, NM(160), SITE(7011), t10921, uint32_t(7)); }); });
}
}
(void)({ const Value t10922 = K_11733; invoke(t10922, NM(47), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10923 = K_11733; ({ const Value t10924[] = {(truthy(get(q2_11734, NM(781), SITE(7013))) ? ({ const Value t10925[] = {base10_11736, TX(585), Value(0.25)}; call(G.blend3_882, undefined, t10925, uint32_t(3)); }) : ({ const Value t10926[] = {skin3_11735, base10_11736, Value(0.25)}; call(G.blend3_882, undefined, t10926, uint32_t(3)); }))}; invoke(t10923, NM(161), SITE(7014), t10924, uint32_t(1)); }); });
if (truthy(get(q2_11734, NM(781), SITE(7015)))) {
{
(void)({ const Value t10927 = c2_11732; invoke(t10927, NM(159), SITE(7016), nullptr, uint32_t(0)); });
double n3_11739 = 22.0;
{ double i_11740 = 0.0;
for (; (i_11740 <= n3_11739); (i_11740 = (i_11740 + 1.0))) {
{
double a2_11741 = ({ double t10929 = (i_11740 / n3_11739); (t10929 * G.TAU17_919); }); double k_11742 = (truthy(double(i32(i_11740) & i32(1.0))) ? 1.1 : 0.97); double low9_11743 = (less(({ const Value t10930[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10930, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10931 = c2_11732; const Value t10932 = element(t10931, (truthy(i_11740) ? TX(102) : TX(103))); ({ const Value t10933[] = {Value(((num(({ const Value t10934[] = {Value(a2_11741)}; call(G.cos4_921, undefined, t10934, uint32_t(1)); })) * 0.096) * k_11742)), Value((0.072 + (((num(({ const Value t10935[] = {Value(a2_11741)}; call(G.sin4_920, undefined, t10935, uint32_t(1)); })) * 0.1) * k_11742) * low9_11743)))}; call(t10932, t10931, t10933, uint32_t(2)); }); });
}
} }
(void)({ const Value t10936 = c2_11732; invoke(t10936, NM(164), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10937 = K_11733; invoke(t10937, NM(47), SITE(7018), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = K_11733; ({ const Value t10939[] = {({ const Value t10940[] = {base10_11736, TX(584), Value(0.2)}; call(G.blend3_882, undefined, t10940, uint32_t(3)); })}; invoke(t10938, NM(161), SITE(7019), t10939, uint32_t(1)); }); });
}
}
(void)({ const Value t10941 = c2_11732; invoke(t10941, NM(159), SITE(7020), nullptr, uint32_t(0)); });
(void)({ const Value t10942 = c2_11732; ({ const Value t10943[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_919)}; invoke(t10942, NM(160), SITE(7021), t10943, uint32_t(7)); }); });
if (!truthy(get(q2_11734, NM(781), SITE(7022)))) {
(void)({ const Value t10944 = K_11733; invoke(t10944, NM(47), SITE(7023), nullptr, uint32_t(0)); });
}
(void)({ const Value t10945 = K_11733; ({ const Value t10946[] = {base10_11736}; invoke(t10945, NM(161), SITE(7024), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11732; invoke(t10947, NM(159), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10948[] = {c2_11732, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_929, undefined, t10948, uint32_t(2)); });
(void)({ const Value t10949 = K_11733; ({ const Value t10950[] = {skin3_11735}; invoke(t10949, NM(161), SITE(7026), t10950, uint32_t(1)); }); });
(void)({ const Value t10951 = c2_11732; invoke(t10951, NM(159), SITE(7027), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_11732; ({ const Value t10953[] = {Value((-0.05)), Value(0.12)}; invoke(t10952, NM(166), SITE(7028), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11732; ({ const Value t10955[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10954, NM(212), SITE(7029), t10955, uint32_t(4)); }); });
(void)({ const Value t10956 = c2_11732; ({ const Value t10957[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10956, NM(212), SITE(7030), t10957, uint32_t(4)); }); });
(void)({ const Value t10958 = K_11733; ({ const Value t10959[] = {({ const Value t10960[] = {base10_11736, TX(445), Value(0.5)}; call(G.blend3_882, undefined, t10960, uint32_t(3)); }), Value(0.011)}; invoke(t10958, NM(307), SITE(7031), t10959, uint32_t(2)); }); });
for (Walk t10961(listed({Value((-1.0)), Value(1.0)})); t10961.next();) { Value s2_11744 = t10961.now();
(void)({ const Value t10962 = K_11733; ({ const Value t10963[] = {Value((num(s2_11744) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10962, NM(805), SITE(7032), t10963, uint32_t(4)); }); });
}
if (truthy(get(K_11733, NM(197), SITE(7033)))) {
{
(void)({ const Value t10964 = c2_11732; invoke(t10964, NM(159), SITE(7034), nullptr, uint32_t(0)); });
(void)({ const Value t10965 = c2_11732; ({ const Value t10966[] = {Value((-0.008)), Value(0.05)}; invoke(t10965, NM(166), SITE(7035), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11732; ({ const Value t10968[] = {Value((-0.004)), Value(0.044)}; invoke(t10967, NM(165), SITE(7036), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = c2_11732; ({ const Value t10970[] = {Value(0.008), Value(0.05)}; invoke(t10969, NM(166), SITE(7037), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11732; ({ const Value t10972[] = {Value(0.004), Value(0.044)}; invoke(t10971, NM(165), SITE(7038), t10972, uint32_t(2)); }); });
(void)({ const Value t10973 = K_11733; ({ const Value t10974[] = {TX(575), Value(0.006)}; invoke(t10973, NM(307), SITE(7039), t10974, uint32_t(2)); }); });
(void)({ const Value t10975 = c2_11732; invoke(t10975, NM(159), SITE(7040), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = c2_11732; ({ const Value t10977[] = {Value((-0.024)), Value(0.024)}; invoke(t10976, NM(166), SITE(7041), t10977, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_11732; ({ const Value t10979[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10978, NM(212), SITE(7042), t10979, uint32_t(4)); }); });
(void)({ const Value t10980 = K_11733; ({ const Value t10981[] = {TX(576), Value(0.0055)}; invoke(t10980, NM(307), SITE(7043), t10981, uint32_t(2)); }); });
}
}
return undefined;
}
// mirrorAt 29094
Value f751(Value w_12028, Value l_12029, Value X_12030, Value z_12031, Value moon3_12032) { Globals& G = *now_; 
double n3_12033 = 0.0;
while ((({ double t11842 = n3_12033; (t11842 < (num(lengthOf(G.RIGHTS_986, SITE(7595))) - 1.0)); }) && less(({ Value t11843 = G.RIGHTS_986; element(t11843, (n3_12033 + 1.0)); }), z_12031, 2))) {
(n3_12033 = (n3_12033 + 1.0));
}
double a2_12034 = f750(w_12028, l_12029, X_12030, ({ Value t11844 = G.RIGHTS_986; element(t11844, n3_12033); }), moon3_12032);
return ((({ double t11852 = (n3_12033 + 1.0); less(Value(t11852), lengthOf(G.RIGHTS_986, SITE(7596)), 0); }) && less(z_12031, add(({ Value t11853 = G.RIGHTS_986; element(t11853, n3_12033); }), Value(0.01)), 1)) ? ({ const Value t11845[] = {Value(a2_12034), Value(f750(w_12028, l_12029, X_12030, ({ Value t11846 = G.RIGHTS_986; element(t11846, (n3_12033 + 1.0)); }), moon3_12032)), Value(({ double t11851 = (num(z_12031) - num(({ Value t11847 = G.RIGHTS_986; element(t11847, n3_12033); }))); (t11851 / ({ Value t11850 = ({ Value t11848 = G.RIGHTS_986; element(t11848, (n3_12033 + 1.0)); }); (num(t11850) - num(({ Value t11849 = G.RIGHTS_986; element(t11849, n3_12033); }))); })); }))}; call(G.mix3_223, undefined, t11845, uint32_t(3)); }) : Value(a2_12034));
}
// function 30354
Value w834(const Call& c) { (void)c;   const Value B12_12538 = c.fn->held_()[0]; const Value K_12536 = c.fn->held_()[1]; const bool m3_12541 = truthy(c.fn->held_()[2]); const Value x_12540 = c.fn->held_()[3];  Value p_12543 = c[0]; Value n3_12544 = c[1]; 
return ({ const Value t13065 = B12_12538; ({ const Value t13066[] = {({ const Value t13074 = ({ Value t13068; t13068 = ({ const Value t13069 = get(get(K_12536, NM(119), SITE(8382)), NM(78), SITE(8383)); const Value t13070 = get(t13069, NM(885), SITE(8384)); if (t13070.none()) goto L13067; ({ const Value t13071[] = {p_12543}; call(t13070, t13069, t13071, uint32_t(1)); }); }); L13067: t13068; }); !t13074.none() ? t13074 : ({ const Value t13072 = (m3_12541 ? Value((num(p_12543) * 1.9)) : p_12543); ({ const Value t13073[] = {Value(2.0)}; invoke(t13072, NM(174), SITE(8385), t13073, uint32_t(1)); }); }); }), x_12540, Value((4.55 - (num(n3_12544) * 0.72))), Value(0.62), ({ const Value t13075 = K_12536; ({ const Value t13076[] = {(truthy(n3_12544) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t13075, NM(233), SITE(8386), t13076, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t13065, NM(37), SITE(8387), t13066, uint32_t(7)); }); });
}
// function 31175
Value w889(const Call& c) { (void)c;     Value v_12811 = c[0]; 
return Value((num(v_12811) * 0.8));
}
// function 31751
Value w952(const Call& c) { (void)c;     Value a2_12979 = c[0]; 
return Value(({ const double t14608 = 0.0; set(a2_12979, NM(458), Value(t14608), SITE(9286)); t14608; }));
}
// function 32041
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13069 = c[0]; 
Value a2_13070 = ({ const Value t15200 = S37_13069; ({ const Value t15201[] = {({ Obj* t15202 = object(5); copyInto(t15202, ({ const Value t15203 = S37_13069; ({ const Value t15204[] = {TX(39)}; invoke(t15203, NM(909), SITE(9694), t15204, uint32_t(1)); }); })); t15202->put(NM(143), Value(2.0)); t15202->put(NM(144), TX(1017)); t15202->put(NM(139), Value(2.0)); t15202->put(NM(57), ({ 0.0; undefined; })); Value{t15202}; }), TX(12)}; invoke(t15200, NM(920), SITE(9695), t15201, uint32_t(2)); }); });
(void)({ const Value t15205 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13070, NM(101), t15205, SITE(9696)); t15205; });
(void)(co_await Each{({ const Value t15206 = a2_13070; ({ const Value t15207[] = {get(S37_13069, NM(7), SITE(9697)), get(S37_13069, NM(108), SITE(9698))}; invoke(t15206, NM(918), SITE(9699), t15207, uint32_t(2)); }); })});
(void)({ const Value t15208 = S37_13069; ({ const Value t15209[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15208, NM(902), SITE(9700), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = a2_13070; ({ const Value t15211[] = {TX(731), Value(2.5)}; invoke(t15210, NM(922), SITE(9701), t15211, uint32_t(2)); }); })});
Value k_13071 = ({ const Value t15212 = S37_13069; ({ const Value t15213[] = {TX(944), TX(9)}; invoke(t15212, NM(920), SITE(9702), t15213, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15214 = k_13071; ({ const Value t15215[] = {add(get(S37_13069, NM(7), SITE(9703)), Value(1.0)), get(S37_13069, NM(108), SITE(9704))}; invoke(t15214, NM(918), SITE(9705), t15215, uint32_t(2)); }); })});
(void)({ const double t15216 = 1.0; set(a2_13070, NM(114), Value(t15216), SITE(9706)); t15216; });
(void)(co_await Each{({ const Value t15217 = k_13071; ({ const Value t15218[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15217, NM(922), SITE(9707), t15218, uint32_t(3)); }); })});
(void)({ const Value t15219 = S37_13069; ({ const Value t15220[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15219, NM(902), SITE(9708), t15220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15221 = S37_13069; ({ const Value t15222[] = {({ const Value t15223 = k_13071; ({ const Value t15224[] = {TX(950), Value(2.5)}; invoke(t15223, NM(922), SITE(9709), t15224, uint32_t(2)); }); }), ({ const Value t15225 = a2_13070; ({ const Value t15226[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15225, NM(922), SITE(9710), t15226, uint32_t(3)); }); })}; invoke(t15221, NM(270), SITE(9711), t15222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15227 = S37_13069; ({ const Value t15228[] = {({ const Value t15229 = a2_13070; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(924), SITE(9712), t15230, uint32_t(1)); }); }), ({ const Value t15231 = k_13071; ({ const Value t15232[] = {Value(1.0)}; invoke(t15231, NM(924), SITE(9713), t15232, uint32_t(1)); }); })}; invoke(t15227, NM(270), SITE(9714), t15228, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32137
Value w1013(const Call& c) { (void)c;     Value q2_13102 = c[0]; 
return Value(({ const bool t15413 = true; set(q2_13102, NM(928), Value(t15413), SITE(9856)); t15413; }));
}
// function 32164
Value w1023(const Call& c) { (void)c;     Value a2_13120 = c[0]; 
return ({ const Value t15478 = a2_13120; ({ const Value t15479[] = {Value((-1.0))}; invoke(t15478, NM(924), SITE(9892), t15479, uint32_t(1)); }); });
}
// function 32705
Value w1111(const Call& c) { (void)c;     Value S38_13305 = c[0]; Value i_13306 = c[1]; 
return (truthy(i_13306) ? TX(672) : TX(886));
}
// function 33714
Value w1219(const Call& c) { (void)c;   const Value S37_13547 = c.fn->held_()[0];  Value m3_13554 = c[0]; Value i_13555 = c[1]; 
(void)({ const Value t18888 = TX(581); set(m3_13554, NM(946), t18888, SITE(12234)); t18888; });
(void)({ const double t18889 = 1.0; set(m3_13554, NM(761), Value(t18889), SITE(12235)); t18889; });
if (less(i_13555, Value(3.0), 0)) {
{
(void)({ const double t18890 = (equal(i_13555, Value(1.0)) ? 2.35 : 1.0); set(m3_13554, NM(635), Value(t18890), SITE(12236)); t18890; });
(void)({ const Value t18891 = get(S37_13547, NM(108), SITE(12237)); set(m3_13554, NM(108), t18891, SITE(12238)); t18891; });
}
}
return undefined;
}
// function 33811
Value w1234(const Call& c) { (void)c;     Value q2_13581 = c[0]; 
return ({ const Value t19085 = q2_13581; ({ const Value t19086[] = {TX(762), Value(3.0)}; invoke(t19085, NM(922), SITE(12367), t19086, uint32_t(2)); }); });
}
// function 34067
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13653 = c[0]; 
Value a2_13654 = ({ const Value t19460 = S37_13653; ({ const Value t19461[] = {({ const Value t19462 = S37_13653; ({ const Value t19463[] = {TX(689), TX(672), TX(886)}; invoke(t19462, NM(919), SITE(12577), t19463, uint32_t(3)); }); }), ({ const Value t19464 = S37_13653; ({ const Value t19465[] = {TX(12), TX(9)}; invoke(t19464, NM(919), SITE(12578), t19465, uint32_t(2)); }); })}; invoke(t19460, NM(920), SITE(12579), t19461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19466 = a2_13654; ({ const Value t19467[] = {add(get(G.WC_1085, NM(96), SITE(12580)), Value(0.85)), get(G.Z_1127, NM(341), SITE(12581))}; invoke(t19466, NM(918), SITE(12582), t19467, uint32_t(2)); }); })});
(void)({ const double t19468 = (-1.0); set(a2_13654, NM(114), Value(t19468), SITE(12583)); t19468; });
(void)(co_await Each{({ const Value t19469 = a2_13654; ({ const Value t19470[] = {TX(180), Value(2.0)}; invoke(t19469, NM(922), SITE(12584), t19470, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19471 = a2_13654; ({ const Value t19472[] = {TX(675), ({ const Value t19473 = S37_13653; ({ const Value t19474[] = {Value(7.0), Value(12.0)}; invoke(t19473, NM(115), SITE(12585), t19474, uint32_t(2)); }); }), made(SHAPE(104), {TX(764)})}; invoke(t19471, NM(922), SITE(12586), t19472, uint32_t(3)); }); })});
(void)({ const Value t19475 = S37_13653; ({ const Value t19476[] = {TX(983), Value((-26.0)), a2_13654}; invoke(t19475, NM(902), SITE(12587), t19476, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19477 = a2_13654; ({ const Value t19478[] = {TX(788), Value(1.8)}; invoke(t19477, NM(922), SITE(12588), t19478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19479 = a2_13654; ({ const Value t19480[] = {TX(692), Value(1.6), made(SHAPE(104), {TX(781)})}; invoke(t19479, NM(922), SITE(12589), t19480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19481 = a2_13654; invoke(t19481, NM(924), SITE(12590), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34181
static Sleeper g1276(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13695 = c[0]; 
Value l_13696 = ({ const Value t19737 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19738[] = {Value(function(w1277, "", 2, {S37_13695}, 2))}; invoke(t19737, NM(16), SITE(12749), t19738, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19739 = S37_13695; ({ Arr* t19740 = array(1); spread(t19740, ({ const Value t19741 = l_13696; ({ const Value t19742[] = {Value(function(w1278, "", 1, {S37_13695}, 2))}; invoke(t19741, NM(16), SITE(12750), t19742, uint32_t(1)); }); })); const Value t19740r = invoke(t19739, NM(270), SITE(12751), t19740->a, uint32_t(t19740->n)); keep(t19740); t19740r; }); })});
for (Walk t19743(listed({TX(730), TX(1040), TX(1054), ({ const Value t19744 = S37_13695; ({ const Value t19745[] = {TX(975), TX(510)}; invoke(t19744, NM(919), SITE(12752), t19745, uint32_t(2)); }); }), TX(730)})); t19743.next();) { Value p_13701 = t19743.now();
(void)(co_await Each{({ const Value t19746 = S37_13695; ({ Arr* t19747 = array(1); spread(t19747, ({ const Value t19748 = l_13696; ({ const Value t19749[] = {Value(function(w1279, "", 2, {p_13701}, 2))}; invoke(t19748, NM(16), SITE(12753), t19749, uint32_t(1)); }); })); const Value t19747r = invoke(t19746, NM(270), SITE(12754), t19747->a, uint32_t(t19747->n)); keep(t19747); t19747r; }); })});
}
(void)({ const Value t19750 = S37_13695; ({ const Value t19751[] = {TX(1034), Value((-23.0)), element(l_13696, 1.0)}; invoke(t19750, NM(902), SITE(12755), t19751, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19752 = S37_13695; ({ Arr* t19753 = array(1); spread(t19753, ({ const Value t19754 = l_13696; ({ const Value t19755[] = {Value(function(w1280, "", 1, {}, 2))}; invoke(t19754, NM(16), SITE(12756), t19755, uint32_t(1)); }); })); const Value t19753r = invoke(t19752, NM(270), SITE(12757), t19753->a, uint32_t(t19753->n)); keep(t19753); t19753r; }); })});
(void)(co_await Each{({ const Value t19756 = S37_13695; ({ Arr* t19757 = array(1); spread(t19757, ({ const Value t19758 = l_13696; ({ const Value t19759[] = {Value(function(w1281, "", 1, {}, 2))}; invoke(t19758, NM(16), SITE(12758), t19759, uint32_t(1)); }); })); const Value t19757r = invoke(t19756, NM(270), SITE(12759), t19757->a, uint32_t(t19757->n)); keep(t19757); t19757r; }); })});
co_return undefined;
}
Value w1276(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1276(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34285
Value w1291(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value a2_13739 = c[0]; Value i_13740 = c[1]; 
return ({ const Value t20007 = S37_13733; ({ const Value t20008[] = {TX(1226), get(a2_13739, NM(7), SITE(12918)), Value((num(get(S37_13733, NM(108), SITE(12919))) - 0.04)), made(SHAPE(257), {(truthy(i_13740) ? TX(829) : TX(940)), ({ const Value t20009 = S37_13733; ({ const Value t20010[] = {Value(0.6)}; invoke(t20009, NM(221), SITE(12920), t20010, uint32_t(1)); }); })})}; invoke(t20007, NM(927), SITE(12921), t20008, uint32_t(4)); }); });
}
// visit 35129
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14019 = c[0]; Value car3_14020 = c[1]; 
Value N8_14021 = get(S37_14019, NM(939), SITE(14038)); Value work2_14022 = ({ const Value t21726 = listed({TX(1284), TX(946), TX(1285), TX(1286), TX(1287)}); ({ const Value t21727[] = {get(get(car3_14020, NM(236), SITE(14039)), NM(135), SITE(14040))}; invoke(t21726, NM(277), SITE(14041), t21727, uint32_t(1)); }); }); Value who4_14023 = (truthy(({ const Value t21734 = work2_14022; !truthy(t21734) ? t21734 : ({ const Value t21732 = S37_14019; ({ const Value t21733[] = {Value(0.6)}; invoke(t21732, NM(221), SITE(14044), t21733, uint32_t(1)); }); }); })) ? ({ const Value t21728 = S37_14019; ({ const Value t21729[] = {TX(679), TX(689), TX(987)}; invoke(t21728, NM(919), SITE(14042), t21729, uint32_t(3)); }); }) : ({ const Value t21730 = S37_14019; ({ const Value t21731[] = {TX(672), TX(886), TX(672), TX(886), TX(39), TX(671), TX(718), TX(912)}; invoke(t21730, NM(919), SITE(14043), t21731, uint32_t(8)); }); })); Value d_14024 = ({ const Value t21735 = car3_14020; ({ const Value t21736[] = {who4_14023}; invoke(t21735, NM(924), SITE(14045), t21736, uint32_t(1)); }); }); Value others_14025 = (((equal(get(get(car3_14020, NM(236), SITE(14047)), NM(135), SITE(14048)), TX(1288)) || equal(get(get(car3_14020, NM(236), SITE(14049)), NM(135), SITE(14050)), TX(1289))) || equal(get(get(car3_14020, NM(236), SITE(14051)), NM(135), SITE(14052)), TX(1160))) ? Value(0.0) : ({ const Value t21737 = S37_14019; ({ const Value t21738[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21737, NM(919), SITE(14046), t21738, uint32_t(7)); }); })); Value more7_14026 = Value(array());
{ double i_14029 = 0.0;
for (; less(Value(i_14029), others_14025, 0); (i_14029 = (i_14029 + 1.0))) {
(void)({ const Value t21740 = more7_14026; ({ const Value t21741[] = {({ const Value t21742 = S37_14019; ({ const Value t21743[] = {({ const Value t21744[] = {S37_14019, car3_14020, Value(i_14029), d_14024}; call(G.rider2_6084, undefined, t21744, uint32_t(4)); })}; invoke(t21742, NM(317), SITE(14053), t21743, uint32_t(1)); }); })}; invoke(t21740, NM(2), SITE(14054), t21741, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21748 = ({ const Value t21747 = ({ const Value t21745 = S37_14019; ({ const Value t21746[] = {Value(0.22)}; invoke(t21745, NM(221), SITE(14055), t21746, uint32_t(1)); }); }); !truthy(t21747) ? t21747 : Value(!truthy(work2_14022)); }); !truthy(t21748) ? t21748 : Value(!truthy(get(get(S37_14019, NM(873), SITE(14056)), NM(917), SITE(14057)))); }))) {
(void)({ const Value t21749 = more7_14026; ({ const Value t21750[] = {({ const Value t21751 = S37_14019; ({ const Value t21752[] = {({ const Value t21753[] = {S37_14019, car3_14020}; call(G.walkies_6085, undefined, t21753, uint32_t(2)); })}; invoke(t21751, NM(317), SITE(14058), t21752, uint32_t(1)); }); })}; invoke(t21749, NM(2), SITE(14059), t21750, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21754 = d_14024; ({ const Value t21755[] = {({ const Value t21756 = S37_14019; ({ const Value t21757[] = {TX(730), TX(1054), TX(60), TX(61)}; invoke(t21756, NM(919), SITE(14060), t21757, uint32_t(4)); }); }), ({ const Value t21758 = S37_14019; ({ const Value t21759[] = {Value(1.0), Value(3.0)}; invoke(t21758, NM(115), SITE(14061), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(922), SITE(14062), t21755, uint32_t(2)); }); })});
Value X_14027 = add(get(car3_14020, NM(533), SITE(14063)), Value(0.5)); Value F6_14028 = (less(get(car3_14020, NM(108), SITE(14066)), Value(18.0), 1) ? get(car3_14020, NM(84), SITE(14064)) : get(car3_14020, NM(84), SITE(14065)));
if (!equal(get(get(S37_14019, NM(929), SITE(14067)), NM(56), SITE(14068)), TX(41))) {
{
(void)(co_await Each{({ const Value t21760 = d_14024; ({ const Value t21761[] = {X_14027, F6_14028}; invoke(t21760, NM(918), SITE(14069), t21761, uint32_t(2)); }); })});
(void)({ const double t21762 = (-1.0); set(d_14024, NM(114), Value(t21762), SITE(14070)); t21762; });
(void)(co_await Each{({ const Value t21763 = d_14024; ({ const Value t21764[] = {TX(657), Value(1.5)}; invoke(t21763, NM(922), SITE(14071), t21764, uint32_t(2)); }); })});
Value T4_14030 = ({ const Value t21765 = S37_14019; ({ const Value t21766[] = {Value(16.0), Value(44.0)}; invoke(t21765, NM(115), SITE(14072), t21766, uint32_t(2)); }); });
if (truthy(({ const Value t21767 = S37_14019; ({ const Value t21768[] = {Value(0.3)}; invoke(t21767, NM(221), SITE(14073), t21768, uint32_t(1)); }); }))) {
{
Value t0_14031 = get(S37_14019, NM(122), SITE(14074));
(void)(co_await Each{({ const Value t21769 = d_14024; ({ const Value t21770[] = {Value((num(get(car3_14020, NM(359), SITE(14075))) - 0.8)), F6_14028}; invoke(t21769, NM(918), SITE(14076), t21770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21771[] = {S37_14019, d_14024, car3_14020}; call(G.wash_6081, undefined, t21771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21772 = S37_14019; ({ const Value t21773[] = {Value(function(w1380, "", 0, {S37_14019, t0_14031, T4_14030}, 2)), Value(60.0)}; invoke(t21772, NM(935), SITE(14077), t21773, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21774 = S37_14019; ({ const Value t21775[] = {Value(0.2)}; invoke(t21774, NM(221), SITE(14078), t21775, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21776 = d_14024; ({ const Value t21777[] = {TX(657), Value((num(T4_14030) * 0.4)), made(SHAPE(104), {TX(1082)})}; invoke(t21776, NM(922), SITE(14079), t21777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21778 = d_14024; ({ const Value t21779[] = {Value((num(get(car3_14020, NM(359), SITE(14080))) - 0.4)), F6_14028}; invoke(t21778, NM(918), SITE(14081), t21779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21780[] = {S37_14019, d_14024, car3_14020}; call(G.oil_6082, undefined, t21780, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21781 = d_14024; ({ const Value t21782[] = {TX(657), T4_14030, made(SHAPE(272), {TX(1082), Value(60.0)})}; invoke(t21781, NM(922), SITE(14082), t21782, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21783 = S37_14019; ({ const Value t21784[] = {Value(0.12)}; invoke(t21783, NM(221), SITE(14083), t21784, uint32_t(1)); }); }))) {
{
(void)({ const Value t21785 = S37_14019; ({ const Value t21786[] = {TX(986), Value((-22.0)), d_14024}; invoke(t21785, NM(902), SITE(14084), t21786, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21787 = d_14024; ({ const Value t21788[] = {TX(926), Value(2.2)}; invoke(t21787, NM(922), SITE(14085), t21788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21789 = S37_14019; ({ const Value t21790[] = {Value(0.1)}; invoke(t21789, NM(221), SITE(14086), t21790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21791 = d_14024; ({ const Value t21792[] = {TX(686), Value(2.0)}; invoke(t21791, NM(922), SITE(14087), t21792, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21793 = S37_14019; ({ const Value t21794[] = {Value(0.75)}; invoke(t21793, NM(221), SITE(14088), t21794, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21795 = d_14024; ({ const Value t21796[] = {({ const Value t21797 = S37_14019; ({ const Value t21798[] = {Value(9.0), Value(34.0)}; invoke(t21797, NM(115), SITE(14089), t21798, uint32_t(2)); }); })}; invoke(t21795, NM(360), SITE(14090), t21796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21799[] = {S37_14019, d_14024, car3_14020}; call(G.bought_6083, undefined, t21799, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21800 = S37_14019; ({ const Value t21801[] = {Value(0.5)}; invoke(t21800, NM(221), SITE(14091), t21801, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21802 = d_14024; ({ const Value t21803[] = {({ const Value t21804 = S37_14019; ({ const Value t21805[] = {Value(14.0), Value(40.0)}; invoke(t21804, NM(115), SITE(14092), t21805, uint32_t(2)); }); })}; invoke(t21802, NM(360), SITE(14093), t21803, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21806[] = {S37_14019, d_14024, ({ const Value t21807 = S37_14019; ({ const Value t21808[] = {Value(20.0), Value(60.0)}; invoke(t21807, NM(115), SITE(14094), t21808, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21806, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21809 = S37_14019; ({ const Value t21810[] = {Value(function(w1381, "", 0, {more7_14026}, 2)), Value(150.0)}; invoke(t21809, NM(935), SITE(14095), t21810, uint32_t(2)); }); })});
if (truthy(({ const Value t21811 = S37_14019; ({ const Value t21812[] = {Value(0.15)}; invoke(t21811, NM(221), SITE(14096), t21812, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21813 = d_14024; ({ const Value t21814[] = {Value((num(get(car3_14020, NM(533), SITE(14097))) - 0.5)), F6_14028}; invoke(t21813, NM(918), SITE(14098), t21814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21815 = d_14024; ({ const Value t21816[] = {TX(765), Value(1.6)}; invoke(t21815, NM(922), SITE(14099), t21816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21817 = d_14024; ({ const Value t21818[] = {TX(762), Value(1.5)}; invoke(t21817, NM(922), SITE(14100), t21818, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21819 = car3_14020; ({ const Value t21820[] = {d_14024}; invoke(t21819, NM(931), SITE(14101), t21820, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21821 = S37_14019; ({ const Value t21822[] = {Value(1.0)}; invoke(t21821, NM(856), SITE(14102), t21822, uint32_t(1)); }); })});
(void)({ const Value t21823 = car3_14020; invoke(t21823, NM(932), SITE(14103), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21824 = S37_14019; ({ const Value t21825[] = {Value(1.4)}; invoke(t21824, NM(856), SITE(14104), t21825, uint32_t(1)); }); })});
(void)({ const Value t21826 = car3_14020; invoke(t21826, NM(933), SITE(14105), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36744
static Sleeper g1455(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14246 = c[0]; 
Value l_14247 = ({ const Value t23122[] = {S37_14246, listed({TX(672), TX(886), TX(718), TX(39)}), Value(4.0), TX(12), Value(1.3)}; call(G.group4_1138, undefined, t23122, uint32_t(5)); });
(void)(co_await Each{({ const Value t23123 = S37_14246; ({ Arr* t23124 = array(1); spread(t23124, ({ const Value t23125 = l_14247; ({ const Value t23126[] = {Value(function(w1456, "", 2, {S37_14246}, 2))}; invoke(t23125, NM(16), SITE(14955), t23126, uint32_t(1)); }); })); const Value t23124r = invoke(t23123, NM(270), SITE(14956), t23124->a, uint32_t(t23124->n)); keep(t23124); t23124r; }); })});
(void)(co_await Each{({ const Value t23127[] = {S37_14246, element(l_14247, 1.0), element(l_14247, 2.0), Value(6.0)}; call(G.chat_6079, undefined, t23127, uint32_t(4)); })});
(void)({ const Value t23128 = S37_14246; ({ const Value t23129[] = {TX(1210), Value((-18.0)), element(l_14247, 0.0)}; invoke(t23128, NM(902), SITE(14957), t23129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23130 = S37_14246; ({ Arr* t23131 = array(1); spread(t23131, ({ const Value t23132 = l_14247; ({ const Value t23133[] = {Value(function(w1457, "", 1, {}, 2))}; invoke(t23132, NM(16), SITE(14958), t23133, uint32_t(1)); }); })); const Value t23131r = invoke(t23130, NM(270), SITE(14959), t23131->a, uint32_t(t23131->n)); keep(t23131); t23131r; }); })});
(void)(co_await Each{({ const Value t23134 = S37_14246; ({ Arr* t23135 = array(1); spread(t23135, ({ const Value t23136 = l_14247; ({ const Value t23137[] = {Value(function(w1458, "", 1, {}, 2))}; invoke(t23136, NM(16), SITE(14960), t23137, uint32_t(1)); }); })); const Value t23135r = invoke(t23134, NM(270), SITE(14961), t23135->a, uint32_t(t23135->n)); keep(t23135); t23135r; }); })});
(void)({ const Value t23138 = S37_14246; ({ const Value t23139[] = {TX(1210), Value((-26.0)), element(l_14247, 0.0)}; invoke(t23138, NM(902), SITE(14962), t23139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23140 = S37_14246; ({ Arr* t23141 = array(1); spread(t23141, ({ const Value t23142 = l_14247; ({ const Value t23143[] = {Value(function(w1459, "", 2, {}, 2))}; invoke(t23142, NM(16), SITE(14963), t23143, uint32_t(1)); }); })); const Value t23141r = invoke(t23140, NM(270), SITE(14964), t23141->a, uint32_t(t23141->n)); keep(t23141); t23141r; }); })});
(void)(co_await Each{({ const Value t23144 = S37_14246; ({ Arr* t23145 = array(1); spread(t23145, ({ const Value t23146 = l_14247; ({ const Value t23147[] = {Value(function(w1460, "", 1, {S37_14246}, 2))}; invoke(t23146, NM(16), SITE(14965), t23147, uint32_t(1)); }); })); const Value t23145r = invoke(t23144, NM(270), SITE(14966), t23145->a, uint32_t(t23145->n)); keep(t23145); t23145r; }); })});
(void)(co_await Each{({ const Value t23148 = S37_14246; ({ Arr* t23149 = array(1); spread(t23149, ({ const Value t23150 = l_14247; ({ const Value t23151[] = {Value(function(w1461, "", 1, {}, 2))}; invoke(t23150, NM(16), SITE(14967), t23151, uint32_t(1)); }); })); const Value t23149r = invoke(t23148, NM(270), SITE(14968), t23149->a, uint32_t(t23149->n)); keep(t23149); t23149r; }); })});
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T4 36842
Value f1468(Value x2_14294, Value z2_14295) { Globals& G = *now_; 
return ((less(z2_14295, Value(24.8), 1) && less(z2_14295, Value(26.0), 0)) ? ({ const Value t23240 = G.TABLES_1082; ({ const Value t23241[] = {Value(function(w1469, "", 1, {x2_14294}, 2))}; invoke(t23240, NM(355), SITE(15034), t23241, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// pen7 44827
Value f1635(Value w_15633, Value al_15634, double u_15589, Value ctx_15563, Value base10_15591) { if (missing(al_15634)) al_15634 = Value(1.0); 
(void)({ const double t26162 = (num(w_15633) / u_15589); set(ctx_15563, NM(162), Value(t26162), SITE(17251)); t26162; });
(void)({ const double t26163 = (num(base10_15591) * num(al_15634)); set(ctx_15563, NM(45), Value(t26163), SITE(17252)); t26163; });
return undefined;
}
// function 51996
Value w1781(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_17068 = c.fn->held_()[0];  Value p2_17087 = c[0]; 
return ({ const Value t29477[] = {p2_17087, Value(0.05), Value(less(hot3_17068, Value(0.7), 1))}; call(G.spud_1570, undefined, t29477, uint32_t(3)); });
}
// function 52307
Value w1788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_17126 = c.fn->held_()[0]; const Value A3_17127 = c.fn->held_()[1]; const Value o_17125 = c.fn->held_()[2];  Value p_17128 = c[0]; 
return ({ const Value t29617 = get(G.W2_1585, NM(1278), SITE(19297)); const Value t29618 = element(t29617, element(q2_17126, 0.0)); ({ const Value t29619[] = {p_17128, made(SHAPE(332), {get(A3_17127, NM(532), SITE(19298)), get(A3_17127, NM(534), SITE(19299)), get(element(get(A3_17127, NM(583), SITE(19300)), 0.0), NM(126), SITE(19301))}), ({ const Value t29620 = get(o_17125, NM(169), SITE(19302)); truthy(t29620) ? t29620 : Value(0.0); }), Value(0.0), made(SHAPE(333), {Value(!!truthy(get(o_17125, NM(336), SITE(19303)))), ({ const Value t29621 = get(o_17125, NM(122), SITE(19304)); truthy(t29621) ? t29621 : Value(0.0); }), Value(1.0), get(o_17125, NM(1021), SITE(19305)), ({ const Value t29622 = get(o_17125, NM(1279), SITE(19306)); truthy(t29622) ? t29622 : Value(0.0); }), get(o_17125, NM(276), SITE(19307))})}; call(t29618, t29617, t29619, uint32_t(5)); }); });
}
// shape11 52355
Value f1800(Value l_17190, Value c2_17132) { 
return ({ const Value t29929 = l_17190; ({ const Value t29930[] = {Value(function(w1801, "", 2, {c2_17132}, 2))}; invoke(t29929, NM(21), SITE(19440), t29930, uint32_t(1)); }); });
}
// function 53236
Value w1901(const Call& c) { (void)c;   const Value mid5_17759 = c.fn->held_()[0]; const Value Q2_17733 = c.fn->held_()[1]; const Value e_17850 = c.fn->held_()[2];  Value i_17851 = c[0]; 
return Value(({ double t30813 = f1894(element(Q2_17733, i_17851)); (t30813 + (num(e_17850) * Jmax(0.16, (num(get(element(Q2_17733, i_17851), NM(1308), SITE(20043))) * 0.36)))); }));
}
// R3 55290
Value f1978(double n3_18874, Value world_18575, Box* i_18852) { Globals& G = *now_; 
return ({ const Value t33532[] = {get(world_18575, NM(106), SITE(21692)), Value((912.0 + n3_18874)), i_18852->v}; call(G.hash_226, undefined, t33532, uint32_t(3)); });
}
// face5 56067
Value f2012(double a3_19169, double b_19170, double m3_19165, Box* B12_18732, Box* Y_18731, Value RIM3_18735, Box* RG_18587, Box* ra_18625, Box* rb_18626, Value world_18575, double n3_19159, double i0_19162, Box* c2_18573, Value x02_19164, Box* SP_18674, Value r_19166, Value z_19160, Box* airy2_18670, Box* time_18588, Box* L3_18630, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
if (((b_19170 - a3_19169) < 2.0)) {
return undefined;
}
Value cap5_19171 = ({ const Value t34159[] = {Value((3.4 * m3_19165)), Value(1.0), Value(9.0)}; call(G.clamp4_222, undefined, t34159, uint32_t(3)); });
(void)({ const Value t34160 = c2_18573->v; invoke(t34160, NM(159), SITE(22037), nullptr, uint32_t(0)); });
{ double i_19175 = a3_19169;
for (; (i_19175 <= b_19170); (i_19175 = (i_19175 + 1.0))) {
(void)({ const Value t34162 = c2_18573->v; ({ const Value t34163[] = {add(x02_19164, Value(({ double t34164 = i_19175; (t34164 * num(SP_18674->v)); }))), f2013(i_19175, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162)}; invoke(t34162, NM(165), SITE(22038), t34163, uint32_t(2)); }); });
} }
{ double i_19176 = b_19170;
for (; (i_19176 >= a3_19169); (i_19176 = (i_19176 - 1.0))) {
(void)({ const Value t34166 = c2_18573->v; ({ const Value t34167[] = {add(x02_19164, Value(({ double t34168 = i_19176; (t34168 * num(SP_18674->v)); }))), element(B12_18732->v, i_19176)}; invoke(t34166, NM(165), SITE(22039), t34167, uint32_t(2)); }); });
} }
(void)({ const Value t34169 = c2_18573->v; invoke(t34169, NM(164), SITE(22040), nullptr, uint32_t(0)); });
(void)({ Value t34172 = c2_18573->v; ({ const Value t34171 = ({ const Value t34170[] = {r_19166}; call(G.css2_1628, undefined, t34170, uint32_t(1)); }); set(t34172, NM(25), t34171, SITE(22041)); t34171; }); });
(void)({ const Value t34173[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t34173, uint32_t(1)); });
(void)({ const Value t34174 = c2_18573->v; invoke(t34174, NM(159), SITE(22042), nullptr, uint32_t(0)); });
{ double e_19177 = 1.0;
for (; (e_19177 < 6.0); (e_19177 = (e_19177 + 1.0))) {
{
bool pen7_19178 = false;
{ double i_19179 = a3_19169;
for (; (i_19179 <= b_19170); (i_19179 = (i_19179 + 1.0))) {
{
double hh_19180 = ({ Value t34177 = element(B12_18732->v, i_19179); (num(t34177) - num(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); }); double d_19181 = ({ double t34180 = ({ double t34178 = ((e_19177 / 6.0) * 34.0); (t34178 * (less(z_19160, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19160)) + 0.25))); }); (t34180 + (3.0 * num(({ const Value t34179[] = {get(world_18575, NM(106), SITE(22043)), Value((744.0 + e_19177)), Value(((i0_19162 + i_19179) / 6.0))}; call(G.noise_227, undefined, t34179, uint32_t(3)); })))); });
if (((d_19181 > (hh_19180 - 1.5)) || less(({ const Value t34181[] = {get(world_18575, NM(106), SITE(22044)), Value((750.0 + e_19177)), Value((((i0_19162 + i_19179) / 7.0) + (n3_19159 * 9.0)))}; call(G.noise_227, undefined, t34181, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19178 = false);
continue;
}
}
if (pen7_19178) { (void)({ const Value t34182 = c2_18573->v; ({ const Value t34183[] = {add(x02_19164, Value(({ double t34184 = i_19179; (t34184 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34182, NM(165), SITE(22045), t34183, uint32_t(2)); }); });
 } else { (void)({ const Value t34185 = c2_18573->v; ({ const Value t34186[] = {add(x02_19164, Value(({ double t34187 = i_19179; (t34187 * num(SP_18674->v)); }))), add(f2013(i_19179, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value(d_19181))}; invoke(t34185, NM(166), SITE(22046), t34186, uint32_t(2)); }); });
 }
(void)(pen7_19178 = true);
}
} }
}
} }
{ double i_19182 = (a3_19169 + 1.0);
for (; (i_19182 < b_19170); (i_19182 = (i_19182 + 1.0))) {
if (less(({ const Value t34189[] = {get(world_18575, NM(106), SITE(22047)), Value(757.0), Value((i0_19162 + i_19182)), Value(n3_19159)}; call(G.hash_226, undefined, t34189, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19183 = ({ Value t34190 = element(B12_18732->v, i_19182); (num(t34190) - num(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162))); });
(void)({ const Value t34191 = c2_18573->v; ({ const Value t34192[] = {add(x02_19164, Value(({ double t34193 = i_19182; (t34193 * num(SP_18674->v)); }))), add(f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162), Value((hh_19183 * 0.1)))}; invoke(t34191, NM(166), SITE(22048), t34192, uint32_t(2)); }); });
(void)({ const Value t34194 = c2_18573->v; ({ const Value t34195[] = {add(add(x02_19164, Value(({ double t34196 = i_19182; (t34196 * num(SP_18674->v)); }))), Value(2.0)), ({ Value t34198 = f2013(i_19182, B12_18732, Y_18731, RIM3_18735, cap5_19171, RG_18587, ra_18625, rb_18626, world_18575, n3_19159, i0_19162); add(t34198, Value((hh_19183 * (0.3 + (0.5 * num(({ const Value t34197[] = {get(world_18575, NM(106), SITE(22049)), Value(758.0), Value((i0_19162 + i_19182))}; call(G.hash_226, undefined, t34197, uint32_t(3)); }))))))); })}; invoke(t34194, NM(165), SITE(22050), t34195, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34202 = c2_18573->v; ({ const Value t34201 = ({ const Value t34199[] = {({ const Value t34200[] = {r_19166, G.BLACK7_1705, Value(0.55)}; call(G.mixc2_1629, undefined, t34200, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19160, st4_18576, here3_18601))))}; call(G.css2_1628, undefined, t34199, uint32_t(2)); }); set(t34202, NM(158), t34201, SITE(22051)); t34201; }); });
(void)({ const double t34203 = 0.8; set(c2_18573->v, NM(162), Value(t34203), SITE(22052)); t34203; });
(void)({ const Value t34204 = c2_18573->v; invoke(t34204, NM(163), SITE(22053), nullptr, uint32_t(0)); });
(void)({ const Value t34205 = c2_18573->v; invoke(t34205, NM(159), SITE(22054), nullptr, uint32_t(0)); });

{ double i_19185 = a3_19169;
for (; (i_19185 <= b_19170); (i_19185 = (i_19185 + 1.0))) {
(void)({ const Value t34207 = c2_18573->v; ({ const Value t34208[] = {add(x02_19164, Value(({ double t34209 = i_19185; (t34209 * num(SP_18674->v)); }))), Value(({ Value t34210 = element(B12_18732->v, i_19185); (num(t34210) - (f2015(i_19185, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 1.5)); }))}; invoke(t34207, NM(165), SITE(22055), t34208, uint32_t(2)); }); });
} }
{ double i_19186 = b_19170;
for (; (i_19186 >= a3_19169); (i_19186 = (i_19186 - 1.0))) {
(void)({ const Value t34212 = c2_18573->v; ({ const Value t34213[] = {add(x02_19164, Value(({ double t34214 = i_19186; (t34214 * num(SP_18674->v)); }))), ({ Value t34215 = element(B12_18732->v, i_19186); add(t34215, Value((f2015(i_19186, world_18575, n3_19159, i0_19162, time_18588, z_19160) * 0.5))); })}; invoke(t34212, NM(165), SITE(22056), t34213, uint32_t(2)); }); });
} }
(void)({ const Value t34216 = c2_18573->v; invoke(t34216, NM(164), SITE(22057), nullptr, uint32_t(0)); });
(void)({ Value t34220 = c2_18573->v; ({ const Value t34219 = ({ const Value t34217[] = {({ const Value t34218[] = {get(L3_18630->v, NM(48), SITE(22058)), G.WHITE8_1702, Value((0.8 * num(get(L3_18630->v, NM(263), SITE(22059)))))}; call(G.mixc2_1629, undefined, t34218, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18630->v, NM(263), SITE(22060))))))}; call(G.css2_1628, undefined, t34217, uint32_t(2)); }); set(t34220, NM(25), t34219, SITE(22061)); t34219; }); });
(void)({ const Value t34221 = c2_18573->v; invoke(t34221, NM(161), SITE(22062), nullptr, uint32_t(0)); });
return undefined;
}
// footLow 56674
Value f2064(Value what_19561, Value X_19562, Value z_19563, Value st4_18576, Box* land_18591) { Globals& G = *now_; 
Value w2_19564 = (truthy(get(st4_18576, NM(242), SITE(22634))) ? Value(0.0) : element(G.SPAN2_1733, what_19561));
if (!truthy(w2_19564)) {
return ({ const Value t35177 = land_18591->v; ({ const Value t35178[] = {X_19562, z_19563}; invoke(t35177, NM(53), SITE(22635), t35178, uint32_t(2)); }); });
}
double low9_19565 = 1000000000.0;
{ double e_19566 = (-4.0);
for (; (e_19566 <= 4.0); (e_19566 = (e_19566 + 1.0))) {
(void)(low9_19565 = ({ double t35182 = low9_19565; Jmin(t35182, num(({ const Value t35180 = land_18591->v; ({ const Value t35181[] = {add(X_19562, Value(((e_19566 * num(w2_19564)) / 4.0))), z_19563}; invoke(t35180, NM(53), SITE(22636), t35181, uint32_t(2)); }); }))); }));
} }
return Value(low9_19565);
}
// outdoors 57945
Value f2141(Value f4_20121, Box* inTunnel_18689, Box* tunnels_18717, Box* c2_18573, Value box10_18574, Box* right_18608, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* PX_18609, Box* PY_18610, Value world_18575, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
Value l_20122 = (truthy(inTunnel_18689->v) ? Value(array()) : ({ const Value t36932 = ({ const Value t36930 = ({ const Value t36928 = tunnels_18717->v; ({ const Value t36929[] = {Value(function(w2142, "", 1, {}, 2))}; invoke(t36928, NM(52), SITE(23627), t36929, uint32_t(1)); }); }); ({ const Value t36931[] = {Value(function(w2143, "", 1, {Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), world_18575, Value(reinterpret_cast<uint64_t>(carX_18604), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0)}, 2))}; invoke(t36930, NM(16), SITE(23628), t36931, uint32_t(1)); }); }); ({ const Value t36933[] = {Value(function(w2144, "", 1, {}, 2))}; invoke(t36932, NM(52), SITE(23629), t36933, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_20122, SITE(23630)))) {
return ({ call(f4_20121, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t36934 = c2_18573->v; invoke(t36934, NM(31), SITE(23631), nullptr, uint32_t(0)); });
(void)({ const Value t36935 = c2_18573->v; invoke(t36935, NM(159), SITE(23632), nullptr, uint32_t(0)); });
(void)({ const Value t36936 = c2_18573->v; ({ const Value t36937[] = {get(box10_18574, NM(7), SITE(23633)), get(box10_18574, NM(8), SITE(23634))}; invoke(t36936, NM(166), SITE(23635), t36937, uint32_t(2)); }); });
(void)({ const Value t36938 = c2_18573->v; ({ const Value t36939[] = {right_18608->v, get(box10_18574, NM(8), SITE(23636))}; invoke(t36938, NM(165), SITE(23637), t36939, uint32_t(2)); }); });
(void)({ const Value t36940 = c2_18573->v; ({ const Value t36941[] = {right_18608->v, add(bot_18607->v, Value(2.0))}; invoke(t36940, NM(165), SITE(23638), t36941, uint32_t(2)); }); });
(void)({ const Value t36942 = c2_18573->v; ({ const Value t36943[] = {get(box10_18574, NM(7), SITE(23639)), add(bot_18607->v, Value(2.0))}; invoke(t36942, NM(165), SITE(23640), t36943, uint32_t(2)); }); });
(void)({ const Value t36944 = c2_18573->v; invoke(t36944, NM(164), SITE(23641), nullptr, uint32_t(0)); });
for (Walk t36945(l_20122); t36945.next();) { Value q2_20126 = t36945.now();
{
(void)({ const Value t36946 = c2_18573->v; ({ const Value t36947[] = {element(element(q2_20126, 0.0), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36946, NM(166), SITE(23642), t36947, uint32_t(2)); }); });
(void)({ const Value t36948 = c2_18573->v; ({ const Value t36949[] = {element(element(q2_20126, (num(lengthOf(q2_20126, SITE(23643))) - 1.0)), 0.0), add(bot_18607->v, Value(2.0))}; invoke(t36948, NM(165), SITE(23644), t36949, uint32_t(2)); }); });
{ double i_20127 = (num(lengthOf(q2_20126, SITE(23645))) - 1.0);
for (; (i_20127 >= 0.0); (i_20127 = (i_20127 - 1.0))) {
(void)({ const Value t36951 = c2_18573->v; ({ const Value t36952[] = {element(element(q2_20126, i_20127), 0.0), element(element(q2_20126, i_20127), 1.0)}; invoke(t36951, NM(165), SITE(23646), t36952, uint32_t(2)); }); });
} }
(void)({ const Value t36953 = c2_18573->v; invoke(t36953, NM(164), SITE(23647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36954 = c2_18573->v; invoke(t36954, NM(290), SITE(23648), nullptr, uint32_t(0)); });
(void)call(f4_20121, undefined, nullptr, uint32_t(0));
(void)({ const Value t36955 = c2_18573->v; invoke(t36955, NM(38), SITE(23649), nullptr, uint32_t(0)); });
return undefined;
}
// function 55550
Value w2272(const Call& c) { (void)c;   Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20899 = c[0]; 
return ({ const Value t38791 = get(element(RG_18587->v, q2_20899), NM(459), SITE(24750)); !truthy(t38791) ? t38791 : get(element(RG_18587->v, q2_20899), NM(421), SITE(24751)); });
}
// open11 55686
Value f2288(Value k2_20967, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943, Value R3_20946, Value lv_20964) { 
Value q2_20968 = ({ const Value t38864 = land_18591->v; ({ const Value t38865[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20967)}; invoke(t38864, NM(1380), SITE(24790), t38865, uint32_t(3)); }); });
return ({ const Value t38867 = element(get(R3_20946, NM(459), SITE(24791)), q2_20968); !truthy(t38867) ? t38867 : Value(({ Value t38866 = element(get(R3_20946, NM(182), SITE(24792)), q2_20968); less(t38866, add(lv_20964, Value(0.1)), 0); })); });
}
Value w2288(const Call& c) { (void)c; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_20943 = num(c.fn->held_()[3]); const Value R3_20946 = c.fn->held_()[4]; const Value lv_20964 = c.fn->held_()[5]; return Value(f2288(c[0], land_18591, n3_20940, f3_18594, i0_20943, R3_20946, lv_20964)); }
// function 60259
Value w2366(const Call& c) { (void)c;   const Value c2_21366 = c.fn->held_()[0];  Value p_21386 = c[0]; Value n3_21387 = c[1]; 
return ({ const Value t39566 = c2_21366; const Value t39567 = element(t39566, (truthy(n3_21387) ? TX(102) : TX(103))); ({ Arr* t39568 = array(1); spread(t39568, p_21386); const Value t39568r = call(t39567, t39566, t39568->a, uint32_t(t39568->n)); keep(t39568); t39568r; }); });
}
// r 64341
Value f2494(double n3_22301, double s2_22291) { Globals& G = *now_; 
return ({ const Value t41369[] = {Value(s2_22291), Value(n3_22301)}; call(G.hash_226, undefined, t41369, uint32_t(2)); });
}
// foot8 64409
Value f2497(Value K2_22329, Value P15_22330, Value glow_2_22331, Value k_22290, Value W8_22288, Value H6_22289, Value tops2_22298) { Globals& G = *now_; 
if (equal(k_22290, Value(6.0))) {
for (Walk t41370(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41370.next();) { const Value t41371 = listOf(t41370.now()); Value a2_22332 = element(t41371, 0.0); Value h4_22333 = element(t41371, 1.0);
{
double w_22334 = 0.32; double d_22335 = ((w_22334 * 0.3) * num(W8_22288));
(void)({ const Value t41372[] = {K2_22329, P15_22330, listed({listed({Value((num(W8_22288) * num(a2_22332))), Value(0.0)}), listed({Value((num(W8_22288) * num(a2_22332))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.2)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value((w_22334 * 0.8)))))), Value((num(H6_22289) * num(h4_22333)))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(((num(H6_22289) * num(h4_22333)) - d_22335))}), listed({Value((num(W8_22288) * num(add(a2_22332, Value(w_22334))))), Value(0.0)})}), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41372, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41373[] = {K2_22329, P15_22330, ({ Arr* t41374 = array(3); t41374->push(listed({Value(0.0), Value(0.0)})); spread(t41374, ({ const Value t41375 = tops2_22298; ({ const Value t41376[] = {Value(function(w2498, "", 1, {W8_22288, H6_22289}, 2))}; invoke(t41375, NM(16), SITE(26435), t41376, uint32_t(1)); }); })); t41374->push(listed({W8_22288, Value(0.0)})); Value{t41374}; }), glow_2_22331, Value(0.42)}; call(G.LIT3_1980, undefined, t41373, uint32_t(5)); });
}
return undefined;
}
// function 64713
Value w2538(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value t_22529 = c[0]; 
return Value(((equal(get(t_22529, NM(56), SITE(26742)), TX(52)) && less(Value(X_22526), add(get(t_22529, NM(77), SITE(26743)), Value(60.0)), 1)) && ((X_22526 + G16_22520) < (num(get(t_22529, NM(75), SITE(26744))) - 60.0))));
}
// function 69130
Value w2567(const Call& c) { (void)c;     Value __22758 = c[0]; Value e_22759 = c[1]; 
return listed({listed({Value((num(e_22759) * 1.06)), Value(3.2)}), listed({Value((num(e_22759) * 1.06)), Value(4.1)})});
}
// function 70836
Value w2623(const Call& c) { (void)c;   const Value z_23121 = c.fn->held_()[0]; const Value K_23119 = c.fn->held_()[1];  Value X12_23131 = c[0]; 
return (less(z_23121, Value(52.0), 1) ? ({ const Value t43202 = get(K_23119, NM(78), SITE(27556)); ({ const Value t43203[] = {X12_23131, z_23121}; invoke(t43202, NM(53), SITE(27557), t43203, uint32_t(2)); }); }) : ({ const Value t43204 = get(K_23119, NM(119), SITE(27558)); ({ const Value t43205[] = {X12_23131}; invoke(t43204, NM(40), SITE(27559), t43205, uint32_t(1)); }); }));
}
// at14 71807
Value f2652(double a2_23318, double b_23319, Value k_23320, Value x02_23263, Value SP_23265, Value Y_23266, Value K_23258, Value n3_23259, Value i0_23261) { Globals& G = *now_; 
return (less(k_23320, Value(0.0), 1) ? listed({add(x02_23263, Value((num(({ const Value t43713[] = {Value(a2_23318), Value(b_23319), k_23320}; call(G.mix3_223, undefined, t43713, uint32_t(3)); })) * num(SP_23265)))), ({ const Value t43714[] = {element(Y_23266, a2_23318), element(Y_23266, b_23319), k_23320}; call(G.mix3_223, undefined, t43714, uint32_t(3)); }), ({ const Value t43715[] = {Value(f2650(a2_23318, K_23258, n3_23259, i0_23261)), Value(f2650(b_23319, K_23258, n3_23259, i0_23261)), k_23320}; call(G.mix3_223, undefined, t43715, uint32_t(3)); })}) : listed({add(x02_23263, Value((a2_23318 * num(SP_23265)))), element(Y_23266, a2_23318), Value(f2650(a2_23318, K_23258, n3_23259, i0_23261))}));
}
// ok2 73610
bool f2759(double X_24161, Value K_24142) { 
return less(({ const Value t45290 = get(K_24142, NM(119), SITE(28871)); ({ const Value t45291[] = {Value(X_24161), Value(function(w2760, "", 1, {}, 2))}; invoke(t45290, NM(302), SITE(28872), t45291, uint32_t(2)); }); }), Value(0.5), 1);
}
// function 83527
Value w2941(const Call& c) { (void)c;   const double a2_25893 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value __25910 = c[0]; Value e_25911 = c[1]; 
return Value(((a2_25893 - 0.5) + ((num(e_25911) * (w_25894 + 1.0)) / 4.0)));
}
// bayblock 84078
Value f2965(Value K_26148, Value P14_26149, Value r_26150, Value mat5_26151, Value i_26152, Value W8_26153, Value X_26154) { Globals& G = *now_; 
const Value t49423 = K_26148; needObject(t49423); Value L3_26155 = get(t49423, NM(171), SITE(31180)); Value walls2_26156 = ({ const Value t49427 = ({ const Value t49424[] = {get(K_26148, NM(119), SITE(31181)), ({ const Value t49426 = ({ const Value t49425[] = {K_26148, X_26154}; call(G.townAt_369, undefined, t49425, uint32_t(2)); }); truthy(t49426) ? t49426 : made(SHAPE(452), {Value(0.0), Value(100000.0)}); }), W8_26153, Value(2.0), Value(5.0)}; call(G.once_368, undefined, t49424, uint32_t(5)); }); ({ const Value t49428[] = {i_26152}; invoke(t49427, NM(357), SITE(31182), t49428, uint32_t(1)); }); }); Value u_26157 = (less(walls2_26156, Value(0.0), 3) ? Value(0.8) : ({ const Value t49429[] = {Value(1.0)}; call(r_26150, undefined, t49429, uint32_t(1)); })); double w_26158 = (num(W8_26153) - 2.6); bool big3_26159 = less(get(P14_26149, NM(235), SITE(31183)), Value(3.0), 1);
if (less(u_26157, Value(0.34), 0)) {
{
double fl_26164 = (15.0 + double(i32((num(({ const Value t49430[] = {Value(2.0)}; call(r_26150, undefined, t49430, uint32_t(1)); })) * 14.0)) | i32(0.0))); double y02_26165 = 10.0; double h4_26166 = (fl_26164 * 3.2); Value wall4_26167 = ({ const Value t49431[] = {({ Value t49434 = G.PASTEL_2472; element(t49434, ({ Value t49433 = listed({Value(0.0), Value(6.0), Value(4.0), Value(3.0), Value(0.0), Value(6.0), Value(1.0), Value(7.0)}); element(t49433, double(i32((num(({ const Value t49432[] = {Value(3.0)}; call(r_26150, undefined, t49432, uint32_t(1)); })) * 8.0)) | i32(0.0))); })); })}; call(mat5_26151, undefined, t49431, uint32_t(1)); }); Value pale2_26168 = ({ const Value t49435[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49435, uint32_t(1)); }); double a2_26169 = 1.6; double ww_26170 = (w_26158 - 3.2); double n3_26171 = (3.0 + double(i32((num(({ const Value t49436[] = {Value(4.0)}; call(r_26150, undefined, t49436, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f2966(y02_26165, listed({Value(220.0), Value(212.0), Value(196.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
(void)({ const Value t49437 = P14_26149; ({ const Value t49438[] = {Value(a2_26169), Value(y02_26165), Value(ww_26170), Value(h4_26166), wall4_26167}; invoke(t49437, NM(82), SITE(31184), t49438, uint32_t(5)); }); });
(void)({ const Value t49439 = P14_26149; ({ const Value t49440[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.86))), Value(y02_26165)}), listed({Value((a2_26169 + (ww_26170 * 0.86))), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value((y02_26165 + h4_26166))}), listed({Value((a2_26169 + ww_26170)), Value(y02_26165)})}), ({ const Value t49441[] = {K_26148, Value(0.1)}; call(G.dark2_2545, undefined, t49441, uint32_t(2)); }), Value(false)}; invoke(t49439, NM(245), SITE(31185), t49440, uint32_t(3)); }); });
(void)({ const Value t49442[] = {K_26148, P14_26149, Value((a2_26169 + 0.5)), Value(y02_26165), Value((ww_26170 - 1.0)), Value(h4_26166), Value((n3_26171 * 2.0)), Value(fl_26164), listed({Value(82.0), Value(116.0), Value(130.0)}), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.8), Value(0.62)}; call(G.grid_2552, undefined, t49442, uint32_t(12)); });
if ((big3_26159 || (h4_26166 > 0.0))) {
{
Value l_26172 = Value(array());
{ double e_26173 = 1.0;
for (; (e_26173 <= fl_26164); (e_26173 = (e_26173 + 1.0))) {
for (Walk t49444((less(({ const Value t49445[] = {Value(5.0)}; call(r_26150, undefined, t49445, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.02), Value(0.56)}) : listed({Value(0.28)}))); t49444.next();) { Value k_26174 = t49444.now();
{
double len2_26175 = (less(({ const Value t49446[] = {Value(5.0)}; call(r_26150, undefined, t49446, uint32_t(1)); }), Value(0.5), 0) ? 0.42 : 0.44);
(void)({ const Value t49447 = l_26172; ({ const Value t49448[] = {listed({listed({Value((a2_26169 + (ww_26170 * num(k_26174)))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))}), listed({Value((a2_26169 + (ww_26170 * num(add(k_26174, Value(len2_26175)))))), Value(((y02_26165 + (e_26173 * 3.2)) - 2.9))})})}; invoke(t49447, NM(2), SITE(31186), t49448, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t49449 = P14_26149; ({ const Value t49450[] = {l_26172, pale2_26168, Value(Jmax(1.1, (0.55 * num(get(P14_26149, NM(235), SITE(31187))))))}; invoke(t49449, NM(246), SITE(31188), t49450, uint32_t(3)); }); });
}
}
(void)({ const Value t49451 = P14_26149; ({ const Value t49452[] = {Value((a2_26169 - 0.4)), Value((y02_26165 + h4_26166)), Value((ww_26170 + 0.8)), Value(0.9), pale2_26168}; invoke(t49451, NM(82), SITE(31189), t49452, uint32_t(5)); }); });
if (less(({ const Value t49453[] = {Value(6.0)}; call(r_26150, undefined, t49453, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t49454 = P14_26149; ({ const Value t49455[] = {listed({listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.3))), Value(((y02_26165 + h4_26166) + 6.0))}), listed({Value((a2_26169 + (ww_26170 * 0.62))), Value(((y02_26165 + h4_26166) + 8.0))}), listed({Value((a2_26169 + (ww_26170 * 0.7))), Value(((y02_26165 + h4_26166) + 0.9))})}), wall4_26167}; invoke(t49454, NM(245), SITE(31190), t49455, uint32_t(2)); }); });
} else {
(void)({ const Value t49456 = P14_26149; ({ const Value t49457[] = {listed({listed({Value(a2_26169), Value(((y02_26165 + h4_26166) + 0.9))}), listed({Value((a2_26169 + (ww_26170 * 0.5))), Value(((y02_26165 + h4_26166) + 8.0)), Value((a2_26169 + ww_26170)), Value(((y02_26165 + h4_26166) + 0.9))})}), pale2_26168}; invoke(t49456, NM(481), SITE(31191), t49457, uint32_t(2)); }); });
}
for (Walk t49458(listed({Value(0.12), Value(0.5), Value(0.88)})); t49458.next();) { Value e_26176 = t49458.now();
(void)({ Value t49465 = ({ const Value t49459[] = {K_26148, ({ const Value t49460 = P14_26149; ({ const Value t49461[] = {Value(0.0)}; invoke(t49460, NM(83), SITE(31192), t49461, uint32_t(1)); }); }), ({ const Value t49462 = P14_26149; ({ const Value t49463[] = {Value(y02_26165)}; invoke(t49462, NM(241), SITE(31193), t49463, uint32_t(1)); }); }), get(P14_26149, NM(235), SITE(31194)), get(P14_26149, NM(239), SITE(31195))}; call(G.pen5_2241, undefined, t49459, uint32_t(5)); }); double t49466 = (w_26158 * num(e_26176)); double t49467 = double(i32(num(add(i_26152, Value((num(e_26176) * 9.0))))) | i32(0.0)); f2912(K_26148, t49465, Value(t49466), Value(5.0), Value(t49467), ({ const Value t49464[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49464, uint32_t(1)); }), undefined); });
}
}
} else {
if (less(u_26157, Value(0.56), 0)) {
{
double h4_26177 = (62.0 + (34.0 * num(({ const Value t49468[] = {Value(2.0)}; call(r_26150, undefined, t49468, uint32_t(1)); })))); Value col_26178 = ({ Value t49470 = listed({listed({Value(108.0), Value(150.0), Value(166.0)}), listed({Value(128.0), Value(158.0), Value(160.0)}), listed({Value(92.0), Value(126.0), Value(150.0)})}); element(t49470, double(i32((num(({ const Value t49469[] = {Value(3.0)}; call(r_26150, undefined, t49469, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); Value q2_26179 = ({ Value t49473 = G.NEON3_2236; element(t49473, ({ Value t49472 = listed({TX(2065), TX(2066), TX(2067), TX(2068)}); element(t49472, double(i32((num(({ const Value t49471[] = {Value(4.0)}; call(r_26150, undefined, t49471, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }); bool form2_26180 = less(({ const Value t49474[] = {Value(5.0)}; call(r_26150, undefined, t49474, uint32_t(1)); }), Value(0.5), 0); double a2_26181 = 1.4; double b_26182 = (w_26158 - 1.4);
(void)({ const Value t49475 = P14_26149; ({ const Value t49476[] = {Value(0.0), Value(0.0), Value(w_26158), Value(6.0), ({ const Value t49477[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26151, undefined, t49477, uint32_t(1)); })}; invoke(t49475, NM(82), SITE(31196), t49476, uint32_t(5)); }); });
(void)({ const Value t49478 = P14_26149; ({ const Value t49479[] = {Value(1.0), Value(0.1), Value((w_26158 - 2.0)), Value(4.6), ({ const Value t49480[] = {K_26148, Value(0.2)}; call(G.glass_2551, undefined, t49480, uint32_t(2)); })}; invoke(t49478, NM(82), SITE(31197), t49479, uint32_t(5)); }); });
(void)({ double t49483 = ((num(i_26152) * 3.0) + 1.0); f263(K_26148, P14_26149, Value(1.0), 0.1, (w_26158 - 2.0), 4.6, Value(t49483), ({ const Value t49481 = L3_26155; ({ const Value t49482[] = {Value(0.2), Value(0.7)}; invoke(t49481, NM(269), SITE(31198), t49482, uint32_t(2)); }); })); });
Value l_26183 = (form2_26180 ? listed({listed({Value(a2_26181), Value(6.0)}), listed({Value(a2_26181), Value(h4_26177)}), listed({Value(b_26182), Value((h4_26177 + 9.0))}), listed({Value(b_26182), Value(6.0)})}) : listed({listed({Value(a2_26181), Value(6.0)}), listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}), listed({Value((a2_26181 + 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 2.6)), Value(h4_26177)}), listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))}), listed({Value(b_26182), Value(6.0)})}));
(void)({ const Value t49484 = P14_26149; ({ const Value t49485[] = {l_26183, ({ const Value t49486[] = {col_26178}; call(mat5_26151, undefined, t49486, uint32_t(1)); })}; invoke(t49484, NM(245), SITE(31199), t49485, uint32_t(2)); }); });
(void)({ const Value t49487[] = {K_26148, P14_26149, Value((a2_26181 + 2.8)), Value(7.0), Value(((b_26182 - a2_26181) - 5.6)), Value((h4_26177 - 9.0)), Value(7.0), Value(double(i32((h4_26177 / 3.8)) | i32(0.0))), ({ const Value t49488 = K_26148; ({ const Value t49489[] = {col_26178, listed({Value(40.0), Value(60.0), Value(74.0)}), Value(0.45)}; invoke(t49488, NM(234), SITE(31200), t49489, uint32_t(3)); }); }), Value(double(i32(num(i_26152)) & i32(1023.0))), Value(0.86), Value(0.7)}; call(G.grid_2552, undefined, t49487, uint32_t(12)); });
(void)({ const Value t49490 = P14_26149; ({ const Value t49491[] = {listed({listed({Value((b_26182 - (form2_26180 ? 3.0 : 3.4))), Value(6.0)}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 4.4))), Value((h4_26177 * 0.6))}), listed({Value((b_26182 - (form2_26180 ? 3.0 : 5.6))), Value((h4_26177 + (form2_26180 ? 7.4 : 0.0)))}), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 + 9.0))}) : listed({Value((b_26182 - 2.6)), Value(h4_26177)})), (form2_26180 ? listed({Value(b_26182), Value((h4_26177 * 0.5))}) : listed({Value((b_26182 - 1.0)), Value((h4_26177 * 0.6))})), listed({Value(b_26182), Value(6.0)})}), ({ const Value t49492[] = {K_26148, Value(0.14)}; call(G.dark2_2545, undefined, t49492, uint32_t(2)); }), Value(false)}; invoke(t49490, NM(245), SITE(31201), t49491, uint32_t(3)); }); });
(void)({ const Value t49493[] = {K_26148, P14_26149, listed({(form2_26180 ? listed({listed({Value(a2_26181), Value((h4_26177 + 0.4))}), listed({Value(b_26182), Value((h4_26177 + 9.4))})}) : listed({listed({Value((a2_26181 + 2.6)), Value((h4_26177 + 0.4))}), listed({Value((b_26182 - 2.6)), Value((h4_26177 + 0.4))})})), listed({listed({Value(a2_26181), Value(6.2)}), (form2_26180 ? listed({Value(a2_26181), Value(h4_26177)}) : listed({Value((a2_26181 + 1.0)), Value((h4_26177 * 0.6))}))})}), q2_26179, Value(1.4), ({ const Value t49494 = L3_26155; ({ const Value t49495[] = {({ const Value t49496[] = {Value(6.0)}; call(r_26150, undefined, t49496, uint32_t(1)); }), Value(0.7)}; invoke(t49494, NM(269), SITE(31202), t49495, uint32_t(2)); }); })}; call(G.tube4_2243, undefined, t49493, uint32_t(6)); });
}
} else {
if (less(u_26157, Value(0.72), 0)) {
{
double fl_26184 = (5.0 + double(i32((num(({ const Value t49497[] = {Value(2.0)}; call(r_26150, undefined, t49497, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value wall4_26185 = ({ const Value t49498[] = {({ Value t49500 = G.PASTEL_2472; element(t49500, double(i32((num(({ const Value t49499[] = {Value(3.0)}; call(r_26150, undefined, t49499, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49498, uint32_t(1)); }); Value t2_26186 = ({ const Value t49501[] = {({ Value t49503 = listed({listed({Value(86.0), Value(160.0), Value(160.0)}), listed({Value(226.0), Value(160.0), Value(84.0)}), listed({Value(204.0), Value(104.0), Value(112.0)})}); element(t49503, double(i32((num(({ const Value t49502[] = {Value(4.0)}; call(r_26150, undefined, t49502, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49501, uint32_t(1)); }); double h4_26187 = (4.0 + (fl_26184 * 3.1));
(void)({ const Value t49504 = P14_26149; ({ const Value t49505[] = {Value(0.0), Value(0.0), Value(w_26158), Value(h4_26187), wall4_26185}; invoke(t49504, NM(82), SITE(31203), t49505, uint32_t(5)); }); });
(void)({ const Value t49506 = P14_26149; ({ const Value t49507[] = {Value((w_26158 * 0.08)), Value(0.0), Value((w_26158 * 0.84)), Value(3.3), ({ const Value t49508[] = {K_26148, Value(0.25)}; call(G.glass_2551, undefined, t49508, uint32_t(2)); })}; invoke(t49506, NM(82), SITE(31204), t49507, uint32_t(5)); }); });
(void)({ double t49511 = ((num(i_26152) * 3.0) + 2.0); f263(K_26148, P14_26149, Value((w_26158 * 0.08)), 0.0, (w_26158 * 0.84), 3.3, Value(t49511), ({ const Value t49509 = L3_26155; ({ const Value t49510[] = {Value(0.25), Value(0.7)}; invoke(t49509, NM(269), SITE(31205), t49510, uint32_t(2)); }); })); });
{ double e_26188 = 0.0;
for (; (e_26188 < fl_26184); (e_26188 = (e_26188 + 1.0))) {
{
(void)({ const Value t49513 = P14_26149; ({ const Value t49514[] = {Value((w_26158 * 0.3)), Value((4.6 + (e_26188 * 3.1))), Value((w_26158 * 0.66)), Value(1.5), ({ const Value t49515[] = {K_26148, ({ const Value t49516[] = {i_26152, Value(e_26188), Value(1.0)}; call(G.hash_226, undefined, t49516, uint32_t(3)); })}; call(G.pane3_2240, undefined, t49515, uint32_t(2)); })}; invoke(t49513, NM(82), SITE(31206), t49514, uint32_t(5)); }); });
(void)({ const Value t49517 = P14_26149; ({ const Value t49518[] = {Value((w_26158 * 0.3)), Value((6.2 + (e_26188 * 3.1))), Value((w_26158 * 0.68)), Value(0.3), ({ const Value t49519[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49519, uint32_t(1)); }), Value(false)}; invoke(t49517, NM(82), SITE(31207), t49518, uint32_t(6)); }); });
}
} }
(void)({ const Value t49520 = P14_26149; ({ const Value t49521[] = {Value((w_26158 * 0.08)), Value(3.6), Value((w_26158 * 0.16)), Value((h4_26187 - 0.8)), t2_26186}; invoke(t49520, NM(82), SITE(31208), t49521, uint32_t(5)); }); });
if (big3_26159) {
{ double e_26189 = 0.0;
for (; (e_26189 < (fl_26184 * 3.0)); (e_26189 = (e_26189 + 1.0))) {
(void)({ const Value t49523 = P14_26149; ({ const Value t49524[] = {Value(((w_26158 * 0.12) + (Jmod(e_26189, 3.0) * 0.9))), Value((4.6 + (double(i32((e_26189 / 3.0)) | i32(0.0)) * 3.1))), Value(0.6), Value(1.8), ({ const Value t49525[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49525, uint32_t(1)); }), Value(false)}; invoke(t49523, NM(82), SITE(31209), t49524, uint32_t(6)); }); });
} }
}
(void)({ const Value t49526 = P14_26149; ({ const Value t49527[] = {listed({listed({listed({Value((-0.6)), Value(3.6)}), listed({Value((w_26158 * 0.2)), Value(4.5)}), listed({Value((w_26158 * 0.4)), Value(3.6)}), listed({Value((w_26158 * 0.6)), Value(4.5)}), listed({Value((w_26158 * 0.8)), Value(3.6)}), listed({Value((w_26158 + 0.4)), Value(4.3)})})}), ({ const Value t49528[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49528, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_26149, NM(235), SITE(31210))))))}; invoke(t49526, NM(246), SITE(31211), t49527, uint32_t(3)); }); });
(void)({ const Value t49529[] = {K_26148, P14_26149, ({ Value t49531 = listed({TX(2069), TX(2070), TX(2071), TX(2072)}); element(t49531, double(i32((num(({ const Value t49530[] = {Value(5.0)}; call(r_26150, undefined, t49530, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((w_26158 * 0.6)), Value((h4_26187 + 0.5)), Value(1.8), get(G.NEON3_2236, NM(1538), SITE(31212)), Value(1.0)}; call(G.neonText2_2244, undefined, t49529, uint32_t(8)); });
}
} else {
if (less(u_26157, Value(0.86), 0)) {
{
double h4_26190 = 17.0;
(void)f2966(h4_26190, listed({Value(198.0), Value(196.0), Value(188.0)}), P14_26149, w_26158, mat5_26151, K_26148, L3_26155, i_26152);
double a2_26191 = 1.2; double b_26192 = (w_26158 - 2.4);
(void)({ const Value t49532 = P14_26149; ({ const Value t49533[] = {Value(a2_26191), Value(4.0), Value(b_26192), Value(12.0), ({ const Value t49534[] = {({ Value t49536 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(224.0), Value(150.0), Value(96.0)}), listed({Value(206.0), Value(104.0), Value(122.0)})}); element(t49536, double(i32((num(({ const Value t49535[] = {Value(2.0)}; call(r_26150, undefined, t49535, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49534, uint32_t(1)); })}; invoke(t49532, NM(82), SITE(31213), t49533, uint32_t(5)); }); });
if (less(walls2_26156, Value(0.0), 0)) {
{
Value q1_26193 = ({ const Value t49537[] = {listed({Value(242.0), Value(226.0), Value(196.0)})}; call(mat5_26151, undefined, t49537, uint32_t(1)); }); Value q2_26194 = ({ const Value t49538[] = {({ Value t49540 = listed({listed({Value(52.0), Value(92.0), Value(118.0)}), listed({Value(150.0), Value(70.0), Value(92.0)}), listed({Value(236.0), Value(190.0), Value(92.0)})}); element(t49540, double(i32((num(({ const Value t49539[] = {Value(4.0)}; call(r_26150, undefined, t49539, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26151, undefined, t49538, uint32_t(1)); }); double o_26195 = Jmod((Jmod(num(i_26152), 4.0) + 4.0), 4.0);
if ((o_26195 == 0.0)) {
{ double e_26196 = 0.0;
for (; (e_26196 < 5.0); (e_26196 = (e_26196 + 1.0))) {
(void)({ const Value t49542 = P14_26149; ({ const Value t49543[] = {({ const Value t49544 = listed({listed({Value((a2_26191 + (b_26192 * (0.02 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (e_26196 * 0.19))))), Value(4.0)}), listed({Value((a2_26191 + (b_26192 * (0.24 + (e_26196 * 0.19))))), Value(16.0)}), listed({Value((a2_26191 + (b_26192 * (0.16 + (e_26196 * 0.19))))), Value(16.0)})}); ({ const Value t49545[] = {Value(function(w2967, "", 1, {Value(a2_26191), Value(b_26192)}, 2))}; invoke(t49544, NM(16), SITE(31214), t49545, uint32_t(1)); }); }), (truthy(double(i32(e_26196) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49542, NM(245), SITE(31215), t49543, uint32_t(3)); }); });
} }
} else {
if ((o_26195 == 1.0)) {
{ double e_26199 = 0.0;
for (; (e_26199 < 12.0); (e_26199 = (e_26199 + 1.0))) {
(void)({ const Value t49547 = P14_26149; ({ const Value t49548[] = {Value((a2_26191 + (b_26192 * (0.1 + (0.16 * Jmod(e_26199, 6.0)))))), Value((7.0 + (5.6 * double(i32((e_26199 / 6.0)) | i32(0.0))))), Value(1.3), (truthy(double(i32(({ double t49549 = e_26199; (t49549 + double(i32((e_26199 / 6.0)) | i32(0.0))); })) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49547, NM(231), SITE(31216), t49548, uint32_t(5)); }); });
} }
} else {
if ((o_26195 == 2.0)) {
{ Box* v_26200 = box(Value(0.0));
for (bool t49550 = false;; t49550 = true) { if (t49550) { v_26200 = box(v_26200->v); (v_26200->v = Value((num(v_26200->v) + 1.0)));
 } if (!less(v_26200->v, Value(3.0), 0)) break;
(void)({ const Value t49551 = P14_26149; ({ const Value t49552[] = {listed({({ const Value t49553 = global(NM(154), SITE(31217)); ({ const Value t49554[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w2968, "", 2, {Value(a2_26191), Value(b_26192), Value(reinterpret_cast<uint64_t>(v_26200), 0)}, 2))}; invoke(t49553, NM(100), SITE(31218), t49554, uint32_t(2)); }); })}), (truthy(double(i32(num(v_26200->v)) & i32(1.0))) ? q1_26193 : q2_26194), Value(Jmax(1.6, (0.9 * num(get(P14_26149, NM(235), SITE(31219))))))}; invoke(t49551, NM(246), SITE(31220), t49552, uint32_t(3)); }); });
} }
} else {
{ double e_26203 = 0.0;
for (; (e_26203 < 7.0); (e_26203 = (e_26203 + 1.0))) {
(void)({ const Value t49556 = P14_26149; ({ const Value t49557[] = {listed({listed({Value((a2_26191 + ((b_26192 * e_26203) / 7.0))), Value(4.0)}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 0.5)) / 7.0))), Value((7.0 + (7.0 * num(({ const Value t49558[] = {Value((30.0 + e_26203))}; call(r_26150, undefined, t49558, uint32_t(1)); })))))}), listed({Value((a2_26191 + ((b_26192 * (e_26203 + 1.0)) / 7.0))), Value(4.0)})}), (truthy(double(i32(e_26203) & i32(1.0))) ? q1_26193 : q2_26194), Value(false)}; invoke(t49556, NM(245), SITE(31221), t49557, uint32_t(3)); }); });
} }
}
}
}
}
} else {
if (truthy(walls2_26156)) {
{
(void)({ const Value t49559 = P14_26149; ({ const Value t49560[] = {Value((a2_26191 + (b_26192 * 0.7))), Value(11.8), Value(2.6), ({ const Value t49561[] = {listed({Value(242.0), Value(204.0), Value(96.0)})}; call(mat5_26151, undefined, t49561, uint32_t(1)); }), Value(false)}; invoke(t49559, NM(231), SITE(31222), t49560, uint32_t(5)); }); });
{ double e_26204 = 0.0;
for (; (e_26204 < 5.0); (e_26204 = (e_26204 + 1.0))) {
(void)({ const Value t49563 = P14_26149; ({ const Value t49564[] = {listed({listed({Value((a2_26191 + (b_26192 * (0.06 + (0.17 * e_26204))))), Value(4.2)}), listed({Value((a2_26191 + (b_26192 * (0.1 + (0.17 * e_26204))))), Value((7.0 + (Jmod(e_26204, 2.0) * 2.0))), Value((a2_26191 + (b_26192 * (0.2 + (0.17 * e_26204))))), Value(4.2)})}), ({ const Value t49565[] = {({ Value t49566 = listed({listed({Value(60.0), Value(104.0), Value(128.0)}), listed({Value(232.0), Value(226.0), Value(206.0)})}); element(t49566, double(i32(e_26204) & i32(1.0))); })}; call(mat5_26151, undefined, t49565, uint32_t(1)); }), Value(false)}; invoke(t49563, NM(481), SITE(31223), t49564, uint32_t(3)); }); });
} }
(void)f2912(K_26148, P14_26149, Value((a2_26191 + 3.6)), Value(9.4), i_26152, ({ const Value t49567[] = {listed({Value(44.0), Value(82.0), Value(78.0)})}; call(mat5_26151, undefined, t49567, uint32_t(1)); }), undefined);
}
} else {
{
(void)({ const Value t49568 = P14_26149; ({ const Value t49569[] = {listed({listed({Value((a2_26191 + 2.0)), Value(6.0)}), listed({Value((a2_26191 + 5.0)), Value(14.0), Value((a2_26191 + 9.0)), Value(10.0)}), listed({Value((a2_26191 + 13.0)), Value(6.0), Value((a2_26191 + 16.0)), Value(13.0)}), listed({Value((a2_26191 + 12.0)), Value(8.0), Value((a2_26191 + 9.0)), Value(8.0)}), listed({Value((a2_26191 + 5.0)), Value(9.0), Value((a2_26191 + 2.0)), Value(6.0)})}), ({ const Value t49570[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49570, uint32_t(1)); }), Value(false)}; invoke(t49568, NM(481), SITE(31224), t49569, uint32_t(3)); }); });
(void)({ const Value t49571 = P14_26149; ({ const Value t49572[] = {Value((a2_26191 + 16.0)), Value(13.0), Value(1.2), ({ const Value t49573[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49573, uint32_t(1)); }), Value(false)}; invoke(t49571, NM(231), SITE(31225), t49572, uint32_t(5)); }); });
(void)({ const Value t49574 = P14_26149; ({ const Value t49575[] = {listed({listed({Value((a2_26191 + 16.8)), Value(13.4)}), listed({Value((a2_26191 + 18.6)), Value(12.6)}), listed({Value((a2_26191 + 16.9)), Value(12.2)})}), ({ const Value t49576[] = {listed({Value(60.0), Value(52.0), Value(56.0)})}; call(mat5_26151, undefined, t49576, uint32_t(1)); }), Value(false)}; invoke(t49574, NM(245), SITE(31226), t49575, uint32_t(3)); }); });
(void)({ const Value t49577 = P14_26149; ({ const Value t49578[] = {listed({listed({listed({Value((a2_26191 + 8.0)), Value(7.8)}), listed({Value((a2_26191 + 8.4)), Value(4.2)})}), listed({listed({Value((a2_26191 + 9.6)), Value(7.8)}), listed({Value((a2_26191 + 9.6)), Value(4.2)})})}), ({ const Value t49579[] = {listed({Value(240.0), Value(176.0), Value(172.0)})}; call(mat5_26151, undefined, t49579, uint32_t(1)); }), Value(2.0)}; invoke(t49577, NM(246), SITE(31227), t49578, uint32_t(3)); }); });
}
}
}
}
} else {
{
for (Walk t49580(listed({listed({Value(2.5), Value(0.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(19.0), Value(2.0)})})); t49580.next();) { const Value t49581 = listOf(t49580.now()); Value e_26205 = element(t49581, 0.0); Value k_26206 = element(t49581, 1.0);
(void)({ double t49584 = (9.0 + (3.0 * num(({ const Value t49582[] = {add(Value(20.0), k_26206)}; call(r_26150, undefined, t49582, uint32_t(1)); })))); Value t49585 = add(Value((num(i_26152) * 3.0)), k_26206); Value t49586 = ({ const Value t49583[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49583, uint32_t(1)); }); f2912(K_26148, P14_26149, e_26205, Value(t49584), t49585, t49586, (equal(k_26206, Value(1.0)) ? TX(2049) : TX(2048))); });
}
for (Walk t49587(listed({Value(4.0), Value(12.6)})); t49587.next();) { Value a2_26207 = t49587.now();
{
Value q2_26208 = ({ const Value t49589 = ({ Value t49588 = G.SHADE_2475; element(t49588, double(i32(Jmod(double(i32(num(add(Value((num(i_26152) * 5.0)), a2_26207))) | i32(0.0)), 6.0)) & i32(7.0))); }); truthy(t49589) ? t49589 : element(G.SHADE_2475, 0.0); });
(void)({ const Value t49590 = P14_26149; ({ const Value t49591[] = {a2_26207, Value(0.5), Value(6.0), Value(2.5), ({ const Value t49592[] = {q2_26208}; call(mat5_26151, undefined, t49592, uint32_t(1)); })}; invoke(t49590, NM(82), SITE(31228), t49591, uint32_t(5)); }); });
(void)({ const Value t49593 = P14_26149; ({ const Value t49594[] = {add(a2_26207, Value(1.0)), Value(1.3), Value(3.2), Value(1.0), ({ const Value t49595 = K_26148; ({ const Value t49596[] = {({ const Value t49597 = K_26148; ({ const Value t49598[] = {({ const Value t49599 = L3_26155; ({ const Value t49600[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t49599, NM(267), SITE(31229), t49600, uint32_t(1)); }); }), G.WARM16_2536, Value((0.8 * num(get(L3_26155, NM(203), SITE(31230)))))}; invoke(t49597, NM(234), SITE(31231), t49598, uint32_t(3)); }); })}; invoke(t49595, NM(233), SITE(31232), t49596, uint32_t(1)); }); })}; invoke(t49593, NM(82), SITE(31233), t49594, uint32_t(5)); }); });
(void)({ const Value t49601 = P14_26149; ({ const Value t49602[] = {listed({listed({add(a2_26207, Value(0.8)), Value(2.4)}), listed({add(a2_26207, Value(0.5)), Value(3.0)}), listed({add(a2_26207, Value(4.6)), Value(3.0)}), listed({add(a2_26207, Value(4.4)), Value(2.4)})}), ({ const Value t49603[] = {G.CREAM3_2542}; call(mat5_26151, undefined, t49603, uint32_t(1)); })}; invoke(t49601, NM(245), SITE(31234), t49602, uint32_t(2)); }); });
for (Walk t49604(listed({Value(1.2), Value(4.8)})); t49604.next();) { Value x_26209 = t49604.now();
(void)({ const Value t49605 = P14_26149; ({ const Value t49606[] = {add(a2_26207, x_26209), Value(0.45), Value(0.45), ({ const Value t49607[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(mat5_26151, undefined, t49607, uint32_t(1)); })}; invoke(t49605, NM(231), SITE(31235), t49606, uint32_t(4)); }); });
}
(void)({ const Value t49608 = P14_26149; ({ const Value t49609[] = {({ Value t49610 = listed({TX(2073), TX(2074), TX(2075), TX(2076)}); element(t49610, double(i32(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))) & i32(3.0))); }), add(a2_26207, Value(2.6)), Value(3.1), Value(0.6), ({ const Value t49611[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26151, undefined, t49611, uint32_t(1)); })}; invoke(t49608, NM(37), SITE(31236), t49609, uint32_t(5)); }); });
if (less(get(get(K_26148, NM(121), SITE(31237)), NM(122), SITE(31238)), Value(9.0), 1)) {
(void)({ const Value t49612[] = {K_26148, add(add(X_26154, a2_26207), Value(2.6)), Value(double(i32(num(add(i_26152, a2_26207))) | i32(0.0))), made(SHAPE(183), {Value(1.0)})}; call(G.person2_2576, undefined, t49612, uint32_t(4)); });
}
}
}
(void)({ const Value t49613[] = {K_26148, P14_26149, ({ const Value t49614 = global(NM(154), SITE(31239)); ({ const Value t49615[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2969, "", 2, {}, 2))}; invoke(t49614, NM(100), SITE(31240), t49615, uint32_t(2)); }); }), G.WARM16_2536, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t49613, uint32_t(6)); });
}
}
}
}
}
if ((less(u_26157, Value(0.86), 0) && less(({ const Value t49616[] = {Value(9.0)}; call(r_26150, undefined, t49616, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ double t49619 = (8.0 + (3.0 * num(({ const Value t49617[] = {Value(10.0)}; call(r_26150, undefined, t49617, uint32_t(1)); })))); double t49620 = ((num(i_26152) * 5.0) + 1.0); f2912(K_26148, P14_26149, Value((w_26158 + 1.2)), Value(t49619), Value(t49620), ({ const Value t49618[] = {G.LEAF2_2539}; call(mat5_26151, undefined, t49618, uint32_t(1)); }), TX(2049)); });
}
return undefined;
}
Value w2965(const Call& c) { (void)c;  return Value(f2965(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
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
// floor6 88989
Value f3054(Value K_26863, Value Q2_26864, Value z_26865, Value col_26866, double drop3_26867) { Globals& G = *now_; if (missing(drop3_26867)) drop3_26867 = 0.0; 
if (truthy(get(K_26863, NM(1595), SITE(32262)))) {
return undefined;
}
const Value t51258 = listOf(({ const Value t51257[] = {K_26863, z_26865, Value(4.0)}; call(G.span3_2740, undefined, t51257, uint32_t(3)); })); Value x02_26868 = element(t51258, 0.0); Value x12_26869 = element(t51258, 1.0); double a2_26870 = Jmax(num(x02_26868), (num(({ const Value t51259 = Q2_26864; ({ const Value t51260[] = {z_26865}; invoke(t51259, NM(95), SITE(32263), t51260, uint32_t(1)); }); })) - 9.0)); double b_26871 = Jmin(num(x12_26869), num(add(({ const Value t51261 = Q2_26864; ({ const Value t51262[] = {z_26865}; invoke(t51261, NM(96), SITE(32264), t51262, uint32_t(1)); }); }), Value(9.0))));
if ((b_26871 <= a2_26870)) {
return undefined;
}
const Value t51263 = K_26863; needObject(t51263); Value c2_26872 = get(t51263, NM(128), SITE(32265)); double G16_26873 = Jmax(6.0, (num(z_26865) * 0.06));
(void)({ const Value t51264 = c2_26872; invoke(t51264, NM(159), SITE(32266), nullptr, uint32_t(0)); });

(void)({ const Value t51265 = c2_26872; ({ const Value t51266[] = {({ const Value t51267 = K_26863; ({ const Value t51268[] = {Value(a2_26870), z_26865}; invoke(t51267, NM(296), SITE(32267), t51268, uint32_t(2)); }); }), f3055(a2_26870, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51265, NM(166), SITE(32268), t51266, uint32_t(2)); }); });
{ double X_26877 = (std::ceil((a2_26870 / G16_26873)) * G16_26873);
for (; (X_26877 < b_26871); (void)(X_26877 = (X_26877 + G16_26873))) {
(void)({ const Value t51270 = c2_26872; ({ const Value t51271[] = {({ const Value t51272 = K_26863; ({ const Value t51273[] = {Value(X_26877), z_26865}; invoke(t51272, NM(296), SITE(32269), t51273, uint32_t(2)); }); }), f3055(X_26877, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51270, NM(165), SITE(32270), t51271, uint32_t(2)); }); });
} }
(void)({ const Value t51274 = c2_26872; ({ const Value t51275[] = {({ const Value t51276 = K_26863; ({ const Value t51277[] = {Value(b_26871), z_26865}; invoke(t51276, NM(296), SITE(32271), t51277, uint32_t(2)); }); }), f3055(b_26871, K_26863, Q2_26864, drop3_26867, z_26865)}; invoke(t51274, NM(165), SITE(32272), t51275, uint32_t(2)); }); });
double zb_26875 = Jmax(37.0, (num(z_26865) * 0.45));
(void)({ const Value t51278 = c2_26872; ({ const Value t51279[] = {({ Value t51284 = ({ const Value t51280 = K_26863; ({ const Value t51281[] = {Value(Jmin(b_26871, num(({ const Value t51282 = Q2_26864; ({ const Value t51283[] = {Value(zb_26875)}; invoke(t51282, NM(96), SITE(32273), t51283, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51280, NM(296), SITE(32274), t51281, uint32_t(2)); }); }); add(t51284, Value((less(Value(b_26871), x12_26869, 0) ? 0.0 : 60.0))); }), add(get(K_26863, NM(294), SITE(32275)), Value(2.0))}; invoke(t51278, NM(165), SITE(32276), t51279, uint32_t(2)); }); });
(void)({ const Value t51285 = c2_26872; ({ const Value t51286[] = {Value(({ Value t51291 = ({ const Value t51287 = K_26863; ({ const Value t51288[] = {Value(Jmax(a2_26870, num(({ const Value t51289 = Q2_26864; ({ const Value t51290[] = {Value(zb_26875)}; invoke(t51289, NM(95), SITE(32277), t51290, uint32_t(1)); }); })))), Value(zb_26875)}; invoke(t51287, NM(296), SITE(32278), t51288, uint32_t(2)); }); }); (num(t51291) - (less(Value(a2_26870), x02_26868, 1) ? 0.0 : 60.0)); })), add(get(K_26863, NM(294), SITE(32279)), Value(2.0))}; invoke(t51285, NM(165), SITE(32280), t51286, uint32_t(2)); }); });
(void)({ const Value t51292 = c2_26872; invoke(t51292, NM(164), SITE(32281), nullptr, uint32_t(0)); });
(void)({ const Value t51295 = (equal(Value(kindOf(col_26866)), TX(100)) ? col_26866 : ({ const Value t51293 = K_26863; ({ const Value t51294[] = {col_26866}; invoke(t51293, NM(233), SITE(32282), t51294, uint32_t(1)); }); })); set(c2_26872, NM(25), t51295, SITE(32283)); t51295; });
(void)({ const Value t51296[] = {Value(function(w3056, "", 0, {c2_26872}, 2))}; call(G.plain_440, undefined, t51296, uint32_t(1)); });
return undefined;
}
// sunLamps 89056
Value f3060(Value K_26908, Value Q2_26909, double z_26910, double cell3_26911, Value day17_26912, double len2_26913) { Globals& G = *now_; if (missing(len2_26913)) len2_26913 = 0.56; 
if (truthy(get(K_26908, NM(1595), SITE(32331)))) {
return undefined;
}
const Value t51364 = listOf(({ const Value t51363[] = {K_26908, Value(z_26910), Value(cell3_26911)}; call(G.span3_2740, undefined, t51363, uint32_t(3)); })); Value x02_26914 = element(t51364, 0.0); Value x12_26915 = element(t51364, 1.0); const Value t51365 = K_26908; needObject(t51365); Value c2_26916 = get(t51365, NM(128), SITE(32332)); Value col_26917 = ({ const Value t51366 = K_26908; ({ const Value t51367[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_26912}; invoke(t51366, NM(234), SITE(32333), t51367, uint32_t(3)); }); }); double a2_26918 = (0.25 + (0.75 * num(day17_26912)));
{ double i_26919 = std::floor((num(x02_26914) / cell3_26911));
for (; ({ double t51369 = i_26919; (t51369 <= std::ceil((num(x12_26915) / cell3_26911))); }); (i_26919 = (i_26919 + 1.0))) {
{
double X_26920 = (i_26919 * cell3_26911); double R3_26921 = (({ Value t51376 = ({ const Value t51370 = Q2_26909; ({ const Value t51371[] = {Value(X_26920), Value(z_26910)}; invoke(t51370, NM(249), SITE(32334), t51371, uint32_t(2)); }); }); Value t51377 = ({ const Value t51372 = Q2_26909; ({ const Value t51373[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51372, NM(249), SITE(32335), t51373, uint32_t(2)); }); }); Jmin(Jmin(num(t51376), num(t51377)), num(({ const Value t51374 = Q2_26909; ({ const Value t51375[] = {Value((X_26920 + ((cell3_26911 * len2_26913) / 2.0))), Value(z_26910)}; invoke(t51374, NM(249), SITE(32336), t51375, uint32_t(2)); }); }))); }) - 5.0);
if ((R3_26921 < 30.0)) {
continue;
}
Value xa_26922 = ({ const Value t51378 = K_26908; ({ const Value t51379[] = {Value(X_26920), Value(z_26910)}; invoke(t51378, NM(296), SITE(32337), t51379, uint32_t(2)); }); }); Value xb_26923 = ({ const Value t51380 = K_26908; ({ const Value t51381[] = {Value((X_26920 + (cell3_26911 * len2_26913))), Value(z_26910)}; invoke(t51380, NM(296), SITE(32338), t51381, uint32_t(2)); }); }); Value y_26924 = ({ const Value t51382 = K_26908; ({ const Value t51383[] = {add(({ const Value t51384 = Q2_26909; ({ const Value t51385[] = {Value(X_26920)}; invoke(t51384, NM(364), SITE(32339), t51385, uint32_t(1)); }); }), Value(R3_26921)), Value(z_26910)}; invoke(t51382, NM(297), SITE(32340), t51383, uint32_t(2)); }); }); double h4_26925 = Jmax(1.4, ({ double t51386 = (3.0 * num(get(K_26908, NM(181), SITE(32341)))); (t51386 / num(add(Value(z_26910), get(K_26908, NM(285), SITE(32342))))); }));
if (less(y_26924, Value((num(get(get(K_26908, NM(82), SITE(32343)), NM(8), SITE(32344))) - 60.0)), 0)) {
continue;
}
double r_26926 = (26.0 + (9000.0 / (z_26910 + 90.0))); Value g_26927 = ({ const Value t51387 = c2_26916; ({ const Value t51388[] = {Value(0.0), Value((num(y_26924) - (r_26926 * 0.3))), Value(0.0), add(y_26924, Value(r_26926))}; invoke(t51387, NM(265), SITE(32345), t51388, uint32_t(4)); }); });
(void)({ const Value t51389 = g_26927; ({ const Value t51390[] = {Value(0.0), ({ const Value t51391 = K_26908; ({ const Value t51392[] = {col_26917, Value(0.0)}; invoke(t51391, NM(233), SITE(32346), t51392, uint32_t(2)); }); })}; invoke(t51389, NM(43), SITE(32347), t51390, uint32_t(2)); }); });
(void)({ const Value t51393 = g_26927; ({ const Value t51394[] = {Value(0.24), ({ const Value t51395 = K_26908; ({ const Value t51396[] = {col_26917, Value((0.34 * a2_26918))}; invoke(t51395, NM(233), SITE(32348), t51396, uint32_t(2)); }); })}; invoke(t51393, NM(43), SITE(32349), t51394, uint32_t(2)); }); });
(void)({ const Value t51397 = g_26927; ({ const Value t51398[] = {Value(1.0), ({ const Value t51399 = K_26908; ({ const Value t51400[] = {col_26917, Value(0.0)}; invoke(t51399, NM(233), SITE(32350), t51400, uint32_t(2)); }); })}; invoke(t51397, NM(43), SITE(32351), t51398, uint32_t(2)); }); });
(void)({ const Value t51401 = g_26927; set(c2_26916, NM(25), t51401, SITE(32352)); t51401; });
(void)({ const Value t51402 = c2_26916; invoke(t51402, NM(159), SITE(32353), nullptr, uint32_t(0)); });
(void)({ const Value t51403 = c2_26916; ({ const Value t51404[] = {xa_26922, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51403, NM(166), SITE(32354), t51404, uint32_t(2)); }); });
(void)({ const Value t51405 = c2_26916; ({ const Value t51406[] = {xb_26923, Value((num(y_26924) - (r_26926 * 0.3)))}; invoke(t51405, NM(165), SITE(32355), t51406, uint32_t(2)); }); });
(void)({ const Value t51407 = c2_26916; ({ const Value t51408[] = {add(xb_26923, Value((r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51407, NM(165), SITE(32356), t51408, uint32_t(2)); }); });
(void)({ const Value t51409 = c2_26916; ({ const Value t51410[] = {Value((num(xa_26922) - (r_26926 * 0.5))), add(y_26924, Value(r_26926))}; invoke(t51409, NM(165), SITE(32357), t51410, uint32_t(2)); }); });
(void)({ const Value t51411 = c2_26916; invoke(t51411, NM(161), SITE(32358), nullptr, uint32_t(0)); });
(void)({ const Value t51416 = ({ const Value t51412 = K_26908; ({ const Value t51413[] = {({ const Value t51414 = K_26908; ({ const Value t51415[] = {col_26917, G.WHITE18_2737, Value(0.5)}; invoke(t51414, NM(234), SITE(32359), t51415, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_26912))))}; invoke(t51412, NM(233), SITE(32360), t51413, uint32_t(2)); }); }); set(c2_26916, NM(25), t51416, SITE(32361)); t51416; });
(void)({ const Value t51417 = c2_26916; ({ const Value t51418[] = {xa_26922, Value((num(y_26924) - (h4_26925 / 2.0))), Value((num(xb_26923) - num(xa_26922))), Value(h4_26925)}; invoke(t51417, NM(44), SITE(32362), t51418, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 89527
Value w3110(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const double S37_27129 = num(c.fn->held_()[2]); const Value st4_27115 = c.fn->held_()[3];   
return f3076(K_27113, Q2_27114, 39.7, (-2.9), 90.0, (0.5 * S37_27129), 4.0, ({ Obj* t52126 = object(4); copyInto(t52126, st4_27115); t52126->put(NM(336), Value(true)); t52126->put(NM(1604), Value(0.2)); t52126->put(NM(1605), Value(0.1)); Value{t52126}; }));
}
// look 89531
Value w3114(const Call& c) { (void)c;     Value id_27225 = c[0]; 
return ({ Obj* t52132 = object(6); copyInto(t52132, f3067(id_27225)); t52132->put(NM(141), ({ Value t52133 = listed({TX(2130), TX(2131), TX(2116)}); element(t52133, Jmod(num(id_27225), 3.0)); })); t52132->put(NM(138), Value(0.0)); t52132->put(NM(145), Value(0.0)); t52132->put(NM(147), Value(0.0)); t52132->put(NM(135), Value(0.97)); Value{t52132}; });
}
// function 89567
Value w3124(const Call& c) { (void)c;   const double end_27260 = num(c.fn->held_()[0]);  Value p_27263 = c[0]; 
return listed({Value((num(element(p_27263, 0.0)) * end_27260)), element(p_27263, 1.0)});
}
// frontRow 90553
Value f3233(Value K0_27957, Value Q2_27958, Value X_27959, double W8_27960) { 
double z_27961 = 60.0; double m3_27962 = ({ Value t53945 = get(K0_27957, NM(181), SITE(33918)); (num(t53945) / num(add(Value(z_27961), get(K0_27957, NM(285), SITE(33919))))); }); Value x_27963 = ({ const Value t53946 = K0_27957; ({ const Value t53947[] = {X_27959, Value(z_27961)}; invoke(t53946, NM(296), SITE(33920), t53947, uint32_t(2)); }); }); double r_27964 = (((W8_27960 / 2.0) + 9.0) * m3_27962);
(void)f3083(({ Obj* t53948 = object(4); copyInto(t53948, K0_27957); t53948->put(NM(1607), Value(true)); t53948->put(NM(82), ({ Obj* t53949 = object(3); copyInto(t53949, get(K0_27957, NM(82), SITE(33921))); t53949->put(NM(7), Value((num(x_27963) - r_27964))); t53949->put(NM(4), Value((2.0 * r_27964))); Value{t53949}; })); t53948->put(NM(300), add(x_27963, Value(r_27964))); Value{t53948}; }), Q2_27958);
return undefined;
}
// squeeze2 90834
double f3256(double az_28140, double k_28141, double view10_28135) { Globals& G = *now_; if (missing(k_28141)) k_28141 = 0.3; 
double d_28142 = (az_28140 - view10_28135);
(void)(d_28142 = ({ double t54291 = d_28142; (t54291 - ({ double t54290 = G.TAU48_2785; (t54290 * Jround(({ double t54289 = d_28142; (t54289 / G.TAU48_2785); }))); })); }));
return (view10_28135 + (d_28142 * k_28141));
}
// sill2 91519
Value f3284(Value K_28442, Value q2_28443, Value X_28444) { Globals& G = *now_; 
const Value t54920 = ({ const Value t54919[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54919, uint32_t(2)); }); needObject(t54920); Value quad2_28445 = get(t54920, NM(1626), SITE(34505));
(void)({ const Value t54921[] = {G.Z0_2806, Value((num(G.Z1_2807) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28445, undefined, t54921, uint32_t(8)); });
const Value t54922 = K_28442; needObject(t54922); Value c2_28446 = get(t54922, NM(128), SITE(34506)); const Value t54924 = ({ const Value t54923[] = {K_28442, X_28444}; call(G.quadOf_2834, undefined, t54923, uint32_t(2)); }); needObject(t54924); Value p_28447 = get(t54924, NM(221), SITE(34507));
(void)({ double t54927 = (num(G.Z0_2806) - 0.1); Value t54928 = G.Z1_2807; f3285(Value(t54927), t54928, (-0.9), 0.9, ({ const Value t54925[] = {K_28442, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54926[] = {K_28442}; call(G.soft5_2815, undefined, t54926, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54925, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ double t54930 = (num(G.Z0_2806) - 0.1); Value t54931 = G.Z1_2807; double t54932 = ((-G.T2_2835) - 0.06); double t54933 = (G.T2_2835 + 0.06); f3285(Value(t54930), t54931, t54932, t54933, ({ const Value t54929[] = {K_28442, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2816, undefined, t54929, uint32_t(3)); }), c2_28446, p_28447); });
{ Value z_28454 = G.Z0_2806;
for (; ({ Value t54935 = z_28454; less(t54935, Value((num(G.Z1_2807) - 0.6)), 0); }); (void)(z_28454 = add(z_28454, Value(1.2)))) {
{
(void)({ Value t54938 = z_28454; Value t54939 = add(z_28454, Value(0.6)); f3285(t54938, t54939, (-0.9), (-0.5), ({ const Value t54936[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54937[] = {K_28442}; call(G.soft5_2815, undefined, t54937, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54936, uint32_t(3)); }), c2_28446, p_28447); });
(void)({ Value t54943 = add(z_28454, Value(0.6)); double t54944 = ({ Value t54940 = G.Z1_2807; Jmin(num(t54940), num(add(z_28454, Value(1.2)))); }); f3285(t54943, Value(t54944), 0.5, 0.9, ({ const Value t54941[] = {K_28442, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54942[] = {K_28442}; call(G.soft5_2815, undefined, t54942, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54941, uint32_t(3)); }), c2_28446, p_28447); });
}
} }
(void)({ q2_28443; undefined; });
return undefined;
}
// ok2 95696
bool f3509(Value X_30110, Value K_30087) { Globals& G = *now_; 
return equal(({ Value t58817; t58817 = ({ const Value t58819 = ({ const Value t58818[] = {K_30087, X_30110}; call(G.lookAt2_3022, undefined, t58818, uint32_t(2)); }); if (t58819.none()) goto L58816; get(t58819, NM(91), SITE(36652)); }); L58816: t58817; }), TX(2207));
}
// area5 95888
Value f3526(Value l_30248, Value col_30249, Value c2_30215) { 
(void)({ const Value t59088 = c2_30215; invoke(t59088, NM(159), SITE(36801), nullptr, uint32_t(0)); });
(void)({ const Value t59089 = l_30248; ({ const Value t59090[] = {Value(function(w3527, "", 2, {c2_30215}, 2))}; invoke(t59089, NM(21), SITE(36802), t59090, uint32_t(1)); }); });
(void)({ const Value t59091 = c2_30215; invoke(t59091, NM(164), SITE(36803), nullptr, uint32_t(0)); });
(void)({ const Value t59092 = col_30249; set(c2_30215, NM(25), t59092, SITE(36804)); t59092; });
(void)({ const Value t59093 = c2_30215; invoke(t59093, NM(161), SITE(36805), nullptr, uint32_t(0)); });
return undefined;
}
// function 95890
Value w3527(const Call& c) { (void)c;   const Value c2_30215 = c.fn->held_()[0];  Value v_30250 = c[0]; Value e_30251 = c[1]; 
return ({ const Value t59094 = c2_30215; const Value t59095 = element(t59094, (truthy(e_30251) ? TX(102) : TX(103))); ({ const Value t59096[] = {element(v_30250, 0.0), element(v_30250, 1.0)}; call(t59095, t59094, t59096, uint32_t(2)); }); });
}
// function 96497
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30560 = num(c.fn->held_()[0]); const Value st4_30564 = c.fn->held_()[1]; const Value P14_30559 = c.fn->held_()[2]; const Value K_30558 = c.fn->held_()[3]; const Value f3_30563 = c.fn->held_()[4];  Value q2_30565 = c[0]; Value e_30566 = c[1]; 
double x_30567 = ((a2_30560 + 1.44) + (num(e_30566) * 0.46)); bool on13_30568 = equal(st4_30564, e_30566);
(void)({ const Value t59957 = P14_30559; ({ const Value t59958[] = {Value(x_30567), Value(5.53), Value(0.16), (on13_30568 ? ({ const Value t59959 = K_30558; ({ const Value t59960[] = {q2_30565}; invoke(t59959, NM(233), SITE(37222), t59960, uint32_t(1)); }); }) : ({ const Value t59961[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30563, undefined, t59961, uint32_t(1)); })), Value(false)}; invoke(t59957, NM(231), SITE(37223), t59958, uint32_t(5)); }); });
if (on13_30568) {
(void)({ const Value t59962[] = {K_30558, ({ const Value t59963 = P14_30559; ({ const Value t59964[] = {Value(x_30567)}; invoke(t59963, NM(83), SITE(37224), t59964, uint32_t(1)); }); }), ({ const Value t59965 = P14_30559; ({ const Value t59966[] = {Value(5.53)}; invoke(t59965, NM(241), SITE(37225), t59966, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30559, NM(235), SITE(37226))))), q2_30565, Value((0.25 + (0.4 * num(({ const Value t59967[] = {K_30558}; call(G.eve3_2965, undefined, t59967, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t59962, uint32_t(6)); });
}
return undefined;
}
// box10 101094
Value f3690(Value a0_31537, Value a1_31538, double b0_31539, double b1_31540, Value H7_31541, Value R4_31542, Value wall5_31543, Value roof5_31544, Value flat10_31545, Value snow2_31490, Box* y02_31518, Value out10_31481, Value L3_31480, Value wood4_31514, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value top2_31546 = ({ const Value t62184 = snow2_31490; truthy(t62184) ? t62184 : roof5_31544; }); double m3_31547 = (num(add(a0_31537, a1_31538)) / 2.0); double d_31548 = ((b0_31539 + b1_31540) / 2.0);
{
Value F7_31552 = listed({f3687(a0_31537, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)}); Value B12_31553 = listed({f3687(a0_31537, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)});
(void)(y02_31518->v = Value(({ double t62190 = (num(({ const Value t62185 = global(NM(14), SITE(38345)); ({ Arr* t62186 = array(1); spread(t62186, F7_31552); const Value t62186r = invoke(t62185, NM(288), SITE(38346), t62186->a, uint32_t(t62186->n)); keep(t62186); t62186r; }); })) - 0.15); Jmax(t62190, ({ Value t62189 = ({ const Value t62187 = global(NM(14), SITE(38347)); ({ Arr* t62188 = array(1); spread(t62188, B12_31553); const Value t62188r = invoke(t62187, NM(288), SITE(38348), t62188->a, uint32_t(t62188->n)); keep(t62188); t62188r; }); }); (num(t62189) - (num(H7_31541) * 0.5)); })); })));
}
Value under12_31549 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3691(a0_31537, b0_31539, a1_31538, b0_31539, 0.92, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a0_31537, b1_31540, a0_31537, b0_31539, 0.76, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b0_31539, a1_31538, b1_31540, 0.7, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b1_31540, a0_31537, b1_31540, 0.66, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)({ const Value t62191 = L3_31480; ({ const Value t62192[] = {f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.92), Value(3.0)}; invoke(t62191, NM(1626), SITE(38349), t62192, uint32_t(6)); }); });
(void)({ const Value t62193 = L3_31480; ({ const Value t62194[] = {f3688(a0_31537, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.76), Value(3.0)}; invoke(t62193, NM(1626), SITE(38350), t62194, uint32_t(6)); }); });
(void)({ const Value t62195 = L3_31480; ({ const Value t62196[] = {f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.7), Value(3.0)}; invoke(t62195, NM(1626), SITE(38351), t62196, uint32_t(6)); }); });
if (truthy(flat10_31545)) {
{
(void)({ const Value t62197 = L3_31480; ({ const Value t62198[] = {({ double t62199 = (num(a0_31537) - 0.5); f3688(Value(t62199), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62200 = add(a1_31538, Value(0.5)); f3688(t62200, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62201 = (num(a1_31538) - 0.6); f3688(Value(t62201), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62202 = add(a0_31537, Value(0.6)); f3688(t62202, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 1.0), Value(3.0)}; invoke(t62197, NM(1626), SITE(38352), t62198, uint32_t(6)); }); });
(void)({ const Value t62203 = L3_31480; ({ const Value t62204[] = {f3688(Value((num(a0_31537) - 0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62205 = (num(a0_31537) - 0.5); f3688(Value(t62205), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62206 = add(a0_31537, Value(0.6)); f3688(t62206, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62207 = add(a0_31537, Value(0.6)); f3688(t62207, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.84), Value(3.0)}; invoke(t62203, NM(1626), SITE(38353), t62204, uint32_t(6)); }); });
(void)({ const Value t62208 = L3_31480; ({ const Value t62209[] = {({ Value t62210 = add(a1_31538, Value(0.5)); f3688(t62210, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(add(a1_31538, Value(0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62211 = (num(a1_31538) - 0.6); f3688(Value(t62211), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62212 = (num(a1_31538) - 0.6); f3688(Value(t62212), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.8), Value(3.0)}; invoke(t62208, NM(1626), SITE(38354), t62209, uint32_t(6)); }); });
}
} else {
{
Value g_31565 = f3684(({ const Value t62213 = wood4_31514; truthy(t62213) ? t62213 : wall5_31543; }), 0.9);
(void)({ const Value t62214 = L3_31480; ({ const Value t62215[] = {f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62214, NM(1626), SITE(38355), t62215, uint32_t(6)); }); });
if (truthy(wood4_31514)) {
(void)({ const Value t62216 = L3_31480; ({ const Value t62217[] = {f3688(a0_31537, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62216, NM(1626), SITE(38356), t62217, uint32_t(6)); }); });
}
(void)({ const Value t62218 = L3_31480; ({ const Value t62219[] = {({ double t62220 = (num(a0_31537) - 0.6); f3688(Value(t62220), b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62221 = (num(a0_31537) - 0.6); f3688(Value(t62221), (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.98), Value(3.0)}; invoke(t62218, NM(1626), SITE(38357), t62219, uint32_t(6)); }); });
(void)({ const Value t62222 = L3_31480; ({ const Value t62223[] = {({ Value t62224 = add(a1_31538, Value(0.6)); f3688(t62224, (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62225 = add(a1_31538, Value(0.6)); f3688(t62225, b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.86), Value(3.0)}; invoke(t62222, NM(1626), SITE(38358), t62223, uint32_t(6)); }); });
}
}
double N8_31551 = Jmax(1.0, Jround(((num(a1_31538) - num(a0_31537)) / 3.4)));
{ double f3_31566 = 0.0;
for (; ({ double t62227 = f3_31566; (t62227 < (less(H7_31541, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31566 = (f3_31566 + 1.0))) {
{ double e_31567 = 0.0;
for (; (e_31567 < N8_31551); (e_31567 = (e_31567 + 1.0))) {
{
Value c2_31568 = ({ const Value t62229[] = {a0_31537, a1_31538, Value(((e_31567 + 0.5) / N8_31551))}; call(G.mix3_223, undefined, t62229, uint32_t(3)); });
(void)({ const Value t62230 = L3_31480; ({ const Value t62231[] = {({ double t62232 = (num(c2_31568) - 0.5); f3688(Value(t62232), (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62233 = add(c2_31568, Value(0.5)); f3688(t62233, (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62234 = add(c2_31568, Value(0.5)); f3688(t62234, (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62235 = (num(c2_31568) - 0.5); f3688(Value(t62235), (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62230, NM(1626), SITE(38359), t62231, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// h4 102505
Value f3805(double e_32509, double n3_32461) { Globals& G = *now_; 
return ({ const Value t63729[] = {Value(411.0), Value(n3_32461), Value(e_32509)}; call(G.hash_226, undefined, t63729, uint32_t(3)); });
}
// function 105100
Value w3893(const Call& c) { (void)c;   const Value w_32935 = c.fn->held_()[0];  Value q2_33089 = c[0]; 
return listed({({ Value t64524 = element(q2_33089, 0.0); add(t64524, get(get(w_32935, NM(92), SITE(39400)), NM(77), SITE(39401))); }), Value((-num(element(q2_33089, 1.0))))});
}
// uv 107545
Value f3965(Value x_33630, Value y_33631, Value r4_33609, double g_33621, Value rise_33616) { 
return listed({x_33630, Value((((num(y_33631) - num(get(r4_33609, NM(224), SITE(40673)))) * g_33621) / num(rise_33616)))});
}
Value w3965(const Call& c) { (void)c; const Value r4_33609 = c.fn->held_()[0]; const double g_33621 = num(c.fn->held_()[1]); const Value rise_33616 = c.fn->held_()[2]; return Value(f3965(c[0], c[1], r4_33609, g_33621, rise_33616)); }
// function 108975
Value w4136(const Call& c) { (void)c;   const Value X_34611 = c.fn->held_()[0]; const Value d_34612 = c.fn->held_()[1]; const double e_34616 = num(c.fn->held_()[2]);  const Value t67325 = listOf(c[0]); Value a2_34619 = element(t67325, 0.0); Value y_34620 = element(t67325, 1.0); 
return listed({add(X_34611, a2_34619), y_34620, Value((num(d_34612) - e_34616))});
}
// board6 109646
Value f4198(Value text2_34991, Value warn_34992) { 
Value c2_34993 = ({ const Value t68102 = global(NM(5), SITE(42114)); ({ const Value t68103[] = {TX(18)}; invoke(t68102, NM(39), SITE(42115), t68103, uint32_t(1)); }); });
(void)({ const double t68104 = 256.0; set(c2_34993, NM(27), Value(t68104), SITE(42116)); t68104; });
(void)({ const double t68105 = 128.0; set(c2_34993, NM(40), Value(t68105), SITE(42117)); t68105; });
Value x_34994 = ({ const Value t68106 = c2_34993; ({ const Value t68107[] = {TX(19)}; invoke(t68106, NM(41), SITE(42118), t68107, uint32_t(1)); }); });
(void)({ const Value t68108 = (truthy(warn_34992) ? TX(2484) : TX(2485)); set(x_34994, NM(25), t68108, SITE(42119)); t68108; });
(void)({ const Value t68109 = x_34994; ({ const Value t68110[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t68109, NM(44), SITE(42120), t68110, uint32_t(4)); }); });
(void)({ const Value t68111 = TX(2486); set(x_34994, NM(158), t68111, SITE(42121)); t68111; });
(void)({ const double t68112 = 6.0; set(x_34994, NM(162), Value(t68112), SITE(42122)); t68112; });
(void)({ const Value t68113 = x_34994; ({ const Value t68114[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t68113, NM(361), SITE(42123), t68114, uint32_t(4)); }); });
(void)({ const Value t68115 = TX(2487); set(x_34994, NM(25), t68115, SITE(42124)); t68115; });
(void)({ const Value t68116 = TX(2488); set(x_34994, NM(24), t68116, SITE(42125)); t68116; });
(void)({ const Value t68117 = TX(11); set(x_34994, NM(28), t68117, SITE(42126)); t68117; });
(void)({ const Value t68118 = TX(2426); set(x_34994, NM(1739), t68118, SITE(42127)); t68118; });
(void)({ const Value t68119 = x_34994; ({ const Value t68120[] = {text2_34991, Value(128.0), Value(69.0)}; invoke(t68119, NM(29), SITE(42128), t68120, uint32_t(3)); }); });
return c2_34993;
}
Value w4198(const Call& c) { (void)c;  return Value(f4198(c[0], c[1])); }
// function 109902
Value w4227(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_35199 = c.fn->held_()[0];   
Value t_35212 = ({ const Value t68565 = gl_35199; ({ const Value t68566[] = {Value(256.0), Value(256.0)}; invoke(t68565, NM(1321), SITE(42484), t68566, uint32_t(2)); }); });
(void)({ const Value t68567 = gl_35199; ({ const Value t68568[] = {t_35212, call(G.canopy2_3532, undefined, nullptr, uint32_t(0))}; invoke(t68567, NM(161), SITE(42485), t68568, uint32_t(2)); }); });
return t_35212;
}
// Q2 113619
Value f4504(Value q2_36738, double k_36739, Value n4_36740, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71034(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71034.next();) { Value i_36741 = t71034.now();
(void)({ Value t71035 = element(q2_36738, i_36741); f4422(t71035, listed({Value(0.0), Value(0.0)}), Value(k_36739), Value(0.0), n4_36740, V3_36150, len2_36112); });
}
return undefined;
}
// ink2 113682
bool f4513(double x_36853, double y_36854, Value d_36847, double sideY_36115, double kS_36114, double S37_36106) { 
return less(element(d_36847, ((((Jround(((sideY_36115 - 3.0) - (y_36854 * kS_36114))) * S37_36106) + Jround(((3.0 * kS_36114) + (x_36853 * kS_36114)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 113746
Value w4522(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// top 113818
Value w4540(const Call& c) { (void)c;   const Value Ol_36120 = c.fn->held_()[0]; const double h4_36111 = num(c.fn->held_()[1]); const Value len2_36112 = c.fn->held_()[2];  Value z_37027 = c[0]; 
return (truthy(Ol_36120) ? f4406(z_37027, Ol_36120, len2_36112) : Value(h4_36111));
}
// function 131815
Value w4643(const Call& c) { (void)c;      
return Value(1.0);
}
// line8 133600
Value f4665(Value Z6_37665, double d_37666, double h4_37667, Value b_37653, double z_37650) { if (missing(h4_37667)) h4_37667 = 0.07; 
return ({ const Value t72763 = b_37653; ({ const Value t72764[] = {Value((z_37650 - num(Z6_37665))), Value(h4_37667), Value(d_37666)}; invoke(t72763, NM(2), SITE(44741), t72764, uint32_t(3)); }); });
}
// function 137179
Value w4699(const Call& c) { (void)c;   const Value k_37862 = c.fn->held_()[0];  Value n3_37863 = c[0]; 
return Value((num(n3_37863) * num(k_37862)));
}
// function 151446
Value w4836(const Call& c) { Globals& G = *now_; (void)c;     Value k2_38743 = c[0]; 
return get(element(G.KITS_92, k2_38743), NM(64), SITE(46300));
}
// ladderWithout 153127
Value f5000(Value s2_39256, Value cls_39257) { Globals& G = *now_; 
Value l_39258 = ({ const Value t76199[] = {s2_39256, f4994(s2_39256, cls_39257)}; call(G.shuffle_4612, undefined, t76199, uint32_t(2)); }); double n3_39259 = 0.0;
Value got_39260 = Value(object());
(void)({ const Value t76200 = l_39258; ({ const Value t76201[] = {Value(function(w5001, "", 1, {got_39260}, 2))}; invoke(t76200, NM(21), SITE(47540), t76201, uint32_t(1)); }); });
while (less(lengthOf(l_39258, SITE(47541)), Value(1.0), 1)) {
{
Value next3_39262 = Value(array());
{ double k_39263 = 0.0;
for (; ({ double t76203 = k_39263; less(Value(t76203), lengthOf(l_39258, SITE(47542)), 0); }); (void)(k_39263 = (k_39263 + 2.0))) {
{
Value w_39264 = (truthy(({ Value t76208 = l_39258; element(t76208, (k_39263 + 1.0)); })) ? ({ const Value t76204[] = {s2_39256, ({ Value t76205 = l_39258; element(t76205, k_39263); }), ({ Value t76206 = l_39258; element(t76206, (k_39263 + 1.0)); }), Value(true)}; call(G.beats_4725, undefined, t76204, uint32_t(4)); }) : ({ Value t76207 = l_39258; element(t76207, k_39263); }));
(void)({ const Value t76209 = got_39260; const Value t76210 = w_39264; const Value t76211 = element(t76209, t76210); const Value t76212 = add(t76211, Value(10.0)); put(t76209, t76210, t76212); t76212; });
(void)({ const Value t76213 = next3_39262; ({ const Value t76214[] = {w_39264}; invoke(t76213, NM(2), SITE(47543), t76214, uint32_t(1)); }); });
if (equal(lengthOf(l_39258, SITE(47544)), Value(2.0))) {
{
(void)({ const Value t76215 = got_39260; const Value t76216 = w_39264; const Value t76217 = element(t76215, t76216); const Value t76218 = add(t76217, Value(5.0)); put(t76215, t76216, t76218); t76218; });
(void)({ const Value t76219 = got_39260; const Value t76220 = (equal(w_39264, ({ Value t76225 = l_39258; element(t76225, k_39263); })) ? ({ Value t76223 = l_39258; element(t76223, (k_39263 + 1.0)); }) : ({ Value t76224 = l_39258; element(t76224, k_39263); })); const Value t76221 = element(t76219, t76220); const Value t76222 = add(t76221, Value(2.0)); put(t76219, t76220, t76222); t76222; });
}
}
}
} }
(void)(l_39258 = next3_39262);
(n3_39259 = (n3_39259 + 1.0));
}
}
for (Keys t76226(got_39260); t76226.next();) { Value id_39265 = t76226.now();
(void)({ const Value t76227[] = {s2_39256, cls_39257, id_39265, element(got_39260, id_39265)}; call(G.score_4726, undefined, t76227, uint32_t(4)); });
}
return element(l_39258, 0.0);
}
// function 153232
Value w5006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39272 = c.fn->held_()[0];  Value i2_39281 = c[0]; 
return Value((((equal(get(element(G.CARS4_4615, i2_39281), NM(56), SITE(47579)), TX(2525)) && less(get(element(G.CARS4_4615, i2_39281), NM(2016), SITE(47580)), Value(15000.0), 1)) && ({ Value t76289 = get(element(G.CARS4_4615, i2_39281), NM(1948), SITE(47581)); less(t76289, add(({ const Value t76288[] = {s2_39272}; call(G.tier_4774, undefined, t76288, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76290 = get(s2_39272, NM(1391), SITE(47582)); ({ const Value t76291[] = {Value(function(w5007, "", 1, {i2_39281}, 2))}; invoke(t76290, NM(55), SITE(47583), t76291, uint32_t(1)); }); }))));
}
// function 155608
Value w5181(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_39883 = c.fn->held_()[0]; const Value s2_39882 = c.fn->held_()[1];  Value q2_39904 = c[0]; 
Value m3_39905 = (truthy(get(q2_39904, NM(910), SITE(50215))) ? listed({made(SHAPE(787), {TX(2)})}) : ({ const Value t78937 = refs_39883; ({ const Value t78938[] = {Value(function(w5182, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78937, NM(16), SITE(50214), t78938, uint32_t(1)); }); })); Value good_39906 = ({ const Value t78943 = ({ const Value t78939 = m3_39905; ({ const Value t78940[] = {Value(function(w5183, "", 1, {}, 2))}; invoke(t78939, NM(355), SITE(50216), t78940, uint32_t(1)); }); }); truthy(t78943) ? t78943 : ({ const Value t78941 = m3_39905; ({ const Value t78942[] = {Value(function(w5184, "", 1, {}, 2))}; invoke(t78941, NM(355), SITE(50217), t78942, uint32_t(1)); }); }); }); double fast_39907 = (truthy(({ const Value t78952 = get(q2_39904, NM(2093), SITE(50223)); !truthy(t78952) ? t78952 : ({ Value t78950; t78950 = ({ const Value t78951 = good_39906; if (t78951.none()) goto L78949; get(t78951, NM(930), SITE(50224)); }); L78949: t78950; }); })) ? ({ double t78948 = f4986(get(good_39906, NM(930), SITE(50218)), undefined, undefined); (t78948 / num(({ const Value t78944 = global(NM(14), SITE(50219)); ({ Arr* t78945 = array(1); spread(t78945, ({ const Value t78946 = get(q2_39904, NM(1391), SITE(50220)); ({ const Value t78947[] = {Value(function(w5185, "", 1, {}, 2))}; invoke(t78946, NM(16), SITE(50221), t78947, uint32_t(1)); }); })); const Value t78945r = invoke(t78944, NM(287), SITE(50222), t78945->a, uint32_t(t78945->n)); keep(t78945); t78945r; }); }))); }) : 1.0);
return made(SHAPE(826), {q2_39904, (truthy(good_39906) ? TX(2) : ({ const Value t78959 = element(({ const Value t78957 = ({ const Value t78955 = ({ const Value t78953 = m3_39905; ({ const Value t78954[] = {Value(function(w5186, "", 1, {}, 2))}; invoke(t78953, NM(16), SITE(50225), t78954, uint32_t(1)); }); }); ({ const Value t78956[] = {Value(function(w5187, "", 1, {}, 2))}; invoke(t78955, NM(52), SITE(50226), t78956, uint32_t(1)); }); }); ({ const Value t78958[] = {Value(function(w5188, "", 2, {}, 2))}; invoke(t78957, NM(67), SITE(50227), t78958, uint32_t(1)); }); }), 0.0); truthy(t78959) ? t78959 : TX(3656); })), (truthy(good_39906) ? ({ const Value t78960 = get(good_39906, NM(2096), SITE(50228)); !t78960.none() ? t78960 : Value(0.0); }) : ({ Value t78962 = get(q2_39904, NM(2018), SITE(50229)); add(t78962, ({ const Value t78961 = get(q2_39904, NM(2095), SITE(50230)); truthy(t78961) ? t78961 : Value(0.0); })); })), ({ const Value t78965 = ({ const Value t78964 = ({ const Value t78963 = get(q2_39904, NM(2093), SITE(50231)); !truthy(t78963) ? t78963 : Value((fast_39907 >= 1.04)); }); !truthy(t78964) ? t78964 : Value(!truthy(get(q2_39904, NM(2053), SITE(50232)))); }); !truthy(t78965) ? t78965 : Value(!truthy(get(q2_39904, NM(857), SITE(50233)))); }), Value(({ double t78977 = ({ double t78976 = ({ Value t78972 = ({ Value t78971 = ({ Value t78968 = ({ const Value t78966[] = {q2_39904}; call(G.RANK_4850, undefined, t78966, uint32_t(1)); }); add(t78968, Value((truthy(({ const Value t78967 = get(q2_39904, NM(2093), SITE(50234)); !truthy(t78967) ? t78967 : Value(less(get(get(s2_39882, NM(1913), SITE(50235)), NM(962), SITE(50236)), Value(2.0), 1)); })) ? ((fast_39907 < 1.015) ? 5.0 : ((fast_39907 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t78971, Value((truthy(({ const Value t78970 = get(q2_39904, NM(2058), SITE(50237)); !truthy(t78970) ? t78970 : get(({ Value t78969 = get(s2_39882, NM(2031), SITE(50238)); element(t78969, get(q2_39904, NM(2058), SITE(50239))); }), NM(2059), SITE(50240)); })) ? 0.5 : 0.0))); }); (num(t78972) - (equal(get(q2_39904, NM(193), SITE(50241)), TX(3278)) ? 1.0 : 0.0)); }); (t78976 + (truthy(({ const Value t78975 = get(q2_39904, NM(1448), SITE(50242)); !truthy(t78975) ? t78975 : ({ const Value t78973 = refs_39883; ({ const Value t78974[] = {Value(function(w5189, "", 1, {s2_39882, q2_39904}, 2))}; invoke(t78973, NM(55), SITE(50243), t78974, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t78977 - (((equal(get(q2_39904, NM(56), SITE(50244)), TX(3256)) && !truthy(get(q2_39904, NM(1448), SITE(50245)))) && less(get(s2_39882, NM(64), SITE(50246)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 156710
Value w5277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40205 = c[0]; 
return ({ const Value t79660 = p2_40205; ({ const Value t79661[] = {Value(0.28), Value(0.0), G.bottles_1527}; invoke(t79660, NM(431), SITE(50716), t79661, uint32_t(3)); }); });
}
// down3 157557
Value f5325(Value c2_40400, Value what_40401) { Globals& G = *now_; 
const Value t80073 = c2_40400; needObject(t80073); Value G16_40402 = get(t80073, NM(425), SITE(51014)); Value up6_40403 = ({ const Value t80074[] = {G16_40402}; call(G.heightFor_4940, undefined, t80074, uint32_t(1)); }); Value X_40404 = ({ const Value t80075[] = {get(G16_40402, NM(82), SITE(51015)), Value((num(get(G16_40402, NM(128), SITE(51016))) - 1.1)), add(get(G16_40402, NM(128), SITE(51017)), Value(1.1))}; call(G.clamp34_4933, undefined, t80075, uint32_t(3)); }); double d_40405 = (({ Value t80076 = get(G16_40402, NM(82), SITE(51018)); less(t80076, get(G16_40402, NM(128), SITE(51019)), 1); }) ? (-1.0) : 1.0); double y02_40406 = (num(add(up6_40403, get(G16_40402, NM(528), SITE(51020)))) - 0.03); double y12_40407 = 0.19; Value x_40408 = add(X_40404, Value((d_40405 * 0.66))); bool clu_40409 = equal(what_40401, TX(2728)); double s2_40410 = (equal(what_40401, TX(2727)) ? 1.0 : 0.0);
return made(SHAPE(848), {what_40401, listed({add(X_40404, Value((d_40405 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t80077 = get(c2_40400, NM(1357), SITE(51021)); truthy(t80077) ? t80077 : get(c2_40400, NM(909), SITE(51022)); }), what_40401})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.92), TX(3933), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(204)}), listed({Value(3.8), TX(204)}), listed({Value(4.22), TX(3932)})}), Value(function(w5326, "at", 1, {Value(y02_40406), Value(y12_40407), c2_40400, x_40408, Value(d_40405), X_40404, up6_40403, G16_40402, Value(clu_40409)}, 0))});
}
// function 159669
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40978 = c.fn->held_()[0]; Box* n3_41028 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41030 = c[0]; 
return ({ const Value t81838[] = {p3_41030, Value(({ double t81839 = (num(get(H6_40978, NM(2037), SITE(51932))) - 1.0); (t81839 - num(n3_41028->v)); }))}; call(G.cup_5059, undefined, t81838, uint32_t(2)); });
}
// x 161110
double f5648(Value t_41428) { Globals& G = *now_; 
return ((-9.0) * ({ double t82826 = (1.0 - (num(({ const Value t82824[] = {Value(Jmin(1.0, (num(t_41428) / 4.0)))}; call(G.ease17_5085, undefined, t82824, uint32_t(1)); })) * 0.2)); (t82826 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82825[] = {Value((num(t_41428) / 4.0))}; call(G.clamp38_5084, undefined, t82825, uint32_t(1)); }))), 2.0)))); }));
}
// at 161126
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41444 = num(c.fn->held_()[0]); const double t1_41445 = num(c.fn->held_()[1]); const Value X_41443 = c.fn->held_()[2]; const Value d_41440 = c.fn->held_()[3]; const Value G16_41442 = c.fn->held_()[4]; const double x02_41447 = num(c.fn->held_()[5]);  Value t_41450 = c[0]; 
bool run9_41451 = less(t_41450, Value(0.6), 1); Value u_41452 = ({ const Value t82845[] = {Value(((num(t_41450) - t0_41444) / (t1_41445 - t0_41444)))}; call(G.clamp38_5084, undefined, t82845, uint32_t(1)); }); double f3_41453 = (num(u_41452) * num(u_41452)); double sag_41454 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82846[] = {Value((((num(t_41450) - t0_41444) + 0.5) / 0.4))}; call(G.clamp38_5084, undefined, t82846, uint32_t(1)); }))), 3.0)))); double up6_41455 = ({ Value t82851 = ({ const Value t82847[] = {Value(sag_41454), Value(G.UP_5112), ({ const Value t82848[] = {t_41450, Value(t0_41444), Value((t0_41444 + 0.5))}; call(G.S19_5088, undefined, t82848, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82847, uint32_t(3)); }); (num(t82851) - ({ double t82850 = ({ double t82849 = (0.012 * std::sin(((num(t_41450) - t0_41444) * 9.0))); (t82849 * std::exp(((-Jmax(0.0, (num(t_41450) - t0_41444))) * 1.8))); }); (t82850 * (less(t_41450, Value(t0_41444), 1) ? 1.0 : 0.0)); })); }); double j_41456 = (run9_41451 ? (0.013 * std::sin((num(t_41450) * 31.0))) : 0.0); Value y_41457 = ({ Value t82852 = listed({listed({Value(0.0), X_41443, TX(762)}), listed({Value((t0_41444 + 0.2)), X_41443, TX(926)}), listed({Value(9.0), X_41443, TX(61)}), listed({Value(10.4), X_41443, TX(988)})}); f5322(t_41450, TX(2880), t82852, made(SHAPE(183), {Value((-1.0))})); }); Value z_41458 = ({ Value t82853 = listed({listed({Value(0.0), add(X_41443, Value(0.85)), TX(941)}), listed({Value((t0_41444 + 0.4)), add(X_41443, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41443, Value(0.85)), TX(762)})}); f5322(t_41450, TX(2776), t82853, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(911), {made(SHAPE(912), {Value(run9_41451), Value(up6_41455), Value((less(t_41450, Value(t0_41444), 0) ? j_41456 : 0.0))}), listed({z_41458, y_41457}), (less(t_41450, Value(t0_41444), 0) ? listed({({ const Value t82854[] = {d_41440, G16_41442, Value(sag_41454), Value(0.0), Value(j_41456), made(SHAPE(913), {Value(run9_41451), t_41450, Value(less(t_41450, Value((t0_41444 - 0.5)), 1))})}; call(G.ghost_5113, undefined, t82854, uint32_t(6)); })}) : listed({({ const Value t82855[] = {d_41440, G16_41442, Value(up6_41455), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82855, uint32_t(6)); })})), (less(t_41450, Value(t0_41444), 0) ? Value(array()) : listed({Value(function(w5657, "", 1, {u_41452, G16_41442, Value(x02_41447), Value(f3_41453), Value(run9_41451), t_41450, Value(j_41456)}, 2))})), made(SHAPE(914), {Value(Jmin(num(t_41450), 5.0)), ({ const Value t82856[] = {t_41450, Value(6.0), Value(8.0)}; call(G.S19_5088, undefined, t82856, uint32_t(3)); })}), Value(function(w5659, "fx", 2, {Value(run9_41451), G16_41442, d_41440, t_41450, Value(t1_41445), Value(x02_41447)}, 2))});
}
// function 161207
Value w5687(const Call& c) { (void)c;   const bool second2_41538 = truthy(c.fn->held_()[0]); const Value lx2_41542 = c.fn->held_()[1]; const Value t_41536 = c.fn->held_()[2]; const Value up6_41540 = c.fn->held_()[3]; const bool off3_41541 = truthy(c.fn->held_()[4]); const Value P14_41527 = c.fn->held_()[5];  Value p_41547 = c[0]; 
if (second2_41538) {
{
(void)({ const Value t83020 = p_41547; ({ const Value t83021[] = {lx2_41542, Value(0.0), Value(function(w5688, "", 1, {t_41536, up6_41540, Value(off3_41541)}, 2))}; invoke(t83020, NM(431), SITE(52639), t83021, uint32_t(3)); }); });
(void)({ const Value t83022 = p_41547; ({ const Value t83023[] = {Value((num(get(P14_41527, NM(128), SITE(52640))) - 1.55)), Value(0.0), Value(function(w5691, "", 1, {}, 2))}; invoke(t83022, NM(431), SITE(52641), t83023, uint32_t(3)); }); });
(void)({ const Value t83024 = p_41547; ({ const Value t83025[] = {Value((num(get(P14_41527, NM(128), SITE(52642))) - 2.35)), Value(0.0), Value(function(w5692, "", 1, {}, 2))}; invoke(t83024, NM(431), SITE(52643), t83025, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161607
Value w5766(const Call& c) { (void)c;     Value p2_41869 = c[0]; 
return ({ const Value t83639 = p2_41869; ({ const Value t83640[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t83639, NM(315), SITE(53040), t83640, uint32_t(3)); }); });
}
// function 161853
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42092 = c.fn->held_()[0]; const double y_42093 = num(c.fn->held_()[1]); const Value t_42095 = c.fn->held_()[2]; const bool w_42098 = truthy(c.fn->held_()[3]); const Value a2_42097 = c.fn->held_()[4];  Value p_42099 = c[0]; 
(void)({ const Value t84026 = p_42099; ({ const Value t84027[] = {X_42092, Value(y_42093), Value(0.17), Value(0.1), glue({TX(4521), Value((0.85 * (1.0 - num(({ const Value t84028[] = {t_42095, Value(1.0), Value(3.2)}; call(G.S21_5146, undefined, t84028, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84026, NM(216), SITE(53250), t84027, uint32_t(6)); }); });
if (w_42098) {
(void)({ const Value t84029 = p_42099; ({ const Value t84030[] = {Value((num(a2_42097) - 0.07)), Value((y_42093 - 0.035)), Value(0.14), Value(0.07), TX(4522), Value(1.0), Value(0.01)}; invoke(t84029, NM(126), SITE(53251), t84030, uint32_t(7)); }); });
}
if (w_42098) {
{ double n3_42100 = 0.0;
for (; (n3_42100 < 6.0); (n3_42100 = (n3_42100 + 1.0))) {
{
Value f3_42101 = f58(t_42095, 1.7, n3_42100, Value(6.0), undefined);
(void)({ const Value t84032 = p_42099; ({ const Value t84033[] = {add(X_42092, Value((0.2 * std::sin((n3_42100 * 7.0))))), Value((y_42093 - (num(f3_42101) * (y_42093 - 0.02)))), Value(0.007), glue({TX(4523), Value((0.8 * (1.0 - num(f3_42101)))), TX(21)}), Value(0.0)}; invoke(t84032, NM(112), SITE(53252), t84033, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 162713
Value w5871(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42257 = c[0]; Value i_42258 = c[1]; 
return Value((num(v_42257) - num(element(get(R3_42248, NM(797), SITE(53427)), i_42258))));
}
// function 164582
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42567 = c.fn->held_()[0];  Value a3_42584 = c[0]; 
return ({ const Value t84876[] = {t_42567, a3_42584, add(a3_42584, Value(0.16))}; call(G.on11_5259, undefined, t84876, uint32_t(3)); });
}
// back 170369
Value w5999(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42842 = c[0]; Value w_42843 = c[1]; Value h4_42844 = c[2]; 
(void)({ const Value t85439[] = {p_42842, w_42843, h4_42844, ({ Obj* t85440 = object(4); copyInto(t85440, G.NIGHTFIELD_5510); t85440->put(NM(2299), Value(1.0)); t85440->put(NM(2300), Value(0.8)); t85440->put(NM(2301), Value(0.22)); Value{t85440}; })}; call(G.strip3_5505, undefined, t85439, uint32_t(4)); });
if (truthy(held5_42841)) {
{
(void)({ const Value t85441[] = {p_42842, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5481, undefined, t85441, uint32_t(4)); });
(void)({ const Value t85442[] = {p_42842, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5481, undefined, t85442, uint32_t(4)); });
(void)({ const Value t85443 = p_42842; ({ const Value t85444[] = {TX(4718), ({ const Value t85445 = p_42842; ({ const Value t85446[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t85445, NM(236), SITE(54325), t85446, uint32_t(7)); }); })}; invoke(t85443, NM(217), SITE(54326), t85444, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85447[] = {p_42842, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85447, uint32_t(5)); });
(void)({ const Value t85448[] = {p_42842, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5481, undefined, t85448, uint32_t(5)); });
(void)({ const Value t85449 = p_42842; ({ const Value t85450[] = {Value(1.7), Value(0.62), Value(function(w6000, "", 1, {}, 2)), Value((-0.55))}; invoke(t85449, NM(431), SITE(54327), t85450, uint32_t(4)); }); });
(void)({ const Value t85451 = p_42842; ({ const Value t85452[] = {Value(4.1), Value(0.62), Value(function(w6001, "", 1, {}, 2)), Value(0.5)}; invoke(t85451, NM(431), SITE(54328), t85452, uint32_t(4)); }); });
}
}
(void)({ const Value t85453[] = {p_42842, w_42843, Value(0.08), TX(4721), TX(4722), Value(80.0)}; call(G.grass2_5476, undefined, t85453, uint32_t(6)); });
return undefined;
}
// look6 174166
Value f6060() { Globals& G = *now_; 
(void)({ const Value t86195 = get(G.body2_5558, NM(18), SITE(55136)); ({ const Value t86196[] = {TX(4744), Value(!truthy(get(get(G.S36_5584, NM(1034), SITE(55137)), NM(64), SITE(55138))))}; invoke(t86195, NM(19), SITE(55139), t86196, uint32_t(2)); }); });
(void)({ const Value t86197[] = {get(G.S36_5584, NM(1034), SITE(55140))}; call(G.speedSet_272, undefined, t86197, uint32_t(1)); });
(void)({ const Value t86198 = get(G.strip4_5576, NM(1989), SITE(55141)); ({ const Value t86199[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55142)), NM(2367), SITE(55143))})}; invoke(t86198, NM(2368), SITE(55144), t86199, uint32_t(1)); }); });
(void)({ const Value t86200 = get(G.tour_5829, NM(1989), SITE(55145)); ({ const Value t86201[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55146)), NM(2367), SITE(55147))})}; invoke(t86200, NM(2368), SITE(55148), t86201, uint32_t(1)); }); });
(void)({ const Value t86202 = get(G.stage_5577, NM(1989), SITE(55149)); ({ const Value t86203[] = {made(SHAPE(1067), {get(get(G.S36_5584, NM(1034), SITE(55150)), NM(2367), SITE(55151))})}; invoke(t86202, NM(2368), SITE(55152), t86203, uint32_t(1)); }); });
(void)({ const Value t86204 = G.U_21; ({ const Value t86205[] = {get(get(G.S36_5584, NM(1034), SITE(55153)), NM(865), SITE(55154)), ({ Value t86206 = G.cars5_5562; element(t86206, get(G.S36_5584, NM(110), SITE(55155))); })}; invoke(t86204, NM(179), SITE(55156), t86205, uint32_t(2)); }); });
(void)({ Value t86208 = G.tach_5570; ({ const bool t86207 = !!truthy(get(get(G.S36_5584, NM(1034), SITE(55157)), NM(107), SITE(55158))); set(t86208, NM(107), Value(t86207), SITE(55159)); t86207; }); });
(void)({ Value t86215 = G.tach_5570; ({ const Value t86214 = ({ const Value t86213 = ({ Value t86210; t86210 = ({ const Value t86212 = ({ Value t86211 = G.EXTRA_138; element(t86211, (num(get(get(G.S36_5584, NM(1034), SITE(55160)), NM(2054), SITE(55161))) - 1.0)); }); if (t86212.none()) goto L86209; get(t86212, NM(49), SITE(55162)); }); L86209: t86210; }); truthy(t86213) ? t86213 : null; }); set(t86215, NM(565), t86214, SITE(55163)); t86214; }); });
(void)({ const Value t86216 = get(G.body2_5558, NM(18), SITE(55164)); ({ const Value t86217[] = {TX(4831), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55165)), NM(12), SITE(55166))))}; invoke(t86216, NM(19), SITE(55167), t86217, uint32_t(2)); }); });
(void)({ const Value t86218 = get(G.body2_5558, NM(18), SITE(55168)); ({ const Value t86219[] = {TX(678), Value(!!truthy(get(get(G.S36_5584, NM(2360), SITE(55169)), NM(197), SITE(55170))))}; invoke(t86218, NM(19), SITE(55171), t86219, uint32_t(2)); }); });
(void)({ Value t86221 = get(G.body2_5558, NM(2362), SITE(55174)); ({ const Value t86220 = get(get(G.S36_5584, NM(2360), SITE(55172)), NM(428), SITE(55173)); set(t86221, NM(428), t86220, SITE(55175)); t86220; }); });
(void)({ Value t86223 = G.mini_5572; ({ const Value t86222 = call(G.sideWant_5773, undefined, nullptr, uint32_t(0)); set(t86223, NM(2314), t86222, SITE(55176)); t86222; }); });
(void)({ const Value t86224 = get(G.body2_5558, NM(22), SITE(55177)); ({ const Value t86225[] = {TX(4832), ({ Value t86226 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86226, get(get(G.S36_5584, NM(2360), SITE(55178)), NM(177), SITE(55179))); })}; invoke(t86224, NM(23), SITE(55180), t86225, uint32_t(2)); }); });
(void)({ const Value t86227 = get(G.body2_5558, NM(22), SITE(55181)); ({ const Value t86228[] = {TX(4833), ({ Value t86229 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86229, get(get(G.S36_5584, NM(2360), SITE(55182)), NM(299), SITE(55183))); })}; invoke(t86227, NM(23), SITE(55184), t86228, uint32_t(2)); }); });
(void)({ Value t86231 = get(G.body2_5558, NM(2362), SITE(55187)); ({ const Value t86230 = get(get(G.S36_5584, NM(2360), SITE(55185)), NM(299), SITE(55186)); set(t86231, NM(299), t86230, SITE(55188)); t86230; }); });
(void)({ Value t86233 = get(G.body2_5558, NM(2362), SITE(55191)); ({ const Value t86232 = get(get(G.S36_5584, NM(2360), SITE(55189)), NM(177), SITE(55190)); set(t86233, NM(177), t86232, SITE(55192)); t86232; }); });
if (truthy(get(G.S36_5584, NM(930), SITE(55193)))) {
{
for (Walk t86234(listed({G.tach_5570, G.mini_5572, G.chan_5571, G.traces_5573})); t86234.next();) { Value g_43038 = t86234.now();
(void)({ const Value t86235 = g_43038; ({ const Value t86236[] = {get(G.S36_5584, NM(930), SITE(55194)), get(get(get(G.S36_5584, NM(930), SITE(55195)), NM(2117), SITE(55196)), NM(1846), SITE(55197))}; invoke(t86235, NM(2315), SITE(55198), t86236, uint32_t(2)); }); });
}
(void)({ Value t86238 = G.chan_5571; ({ const Value t86237 = (truthy(get(get(G.mini_5572, NM(77), SITE(55200)), NM(4), SITE(55201))) ? get(G.mini_5572, NM(442), SITE(55199)) : null); set(t86238, NM(2316), t86237, SITE(55202)); t86237; }); });
}
}
return undefined;
}
Value w6060(const Call& c) { (void)c;  return Value(f6060()); }
// PANELS 23
Value w6111(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_182;
}
// function 429
Value w6156(const Call& c) { (void)c;   const Value a2_43283 = c.fn->held_()[0]; Box* l_43281 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_43284 = c[0]; Value i_43285 = c[1]; 
if (equal(q2_43284, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_43286 = ({ const Value t87760 = element(a2_43283, (num(i_43285) - 1.0)); !t87760.none() ? t87760 : q2_43284; }); Value r_43287 = ({ const Value t87761 = element(a2_43283, add(i_43285, Value(1.0))); !t87761.none() ? t87761 : q2_43284; });
(void)({ Value t87763 = l_43281->v; ({ const double t87762 = (num(add(add(p_43286, Value((2.0 * num(q2_43284)))), r_43287)) / 4.0); put(t87763, i_43285, Value(t87762)); t87762; }); });
return undefined;
}
// function 692
Value w6198(const Call& c) { (void)c;     Value g_43419 = c[0]; 
return element(g_43419, 1.0);
}
// at14 710
Value f6205(Value i_43440, Value row7_43434, Value cw_43435, Value h4_43432, double ch2_43436, double L3_43433, Value w_43431, double y02_43437) { 
return (truthy(row7_43434) ? listed({Value((num(i_43440) * num(add(cw_43435, Value(14.0))))), Value((num(h4_43432) - ch2_43436))}) : listed({Value((less(i_43440, Value(L3_43433), 0) ? 0.0 : (num(w_43431) - num(cw_43435)))), Value((y02_43437 + (num((less(i_43440, Value(L3_43433), 0) ? i_43440 : Value((num(i_43440) - L3_43433)))) * ch2_43436)))}));
}
// wear 755
Value w6213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_43479 = restArgs(c, 0); 
(void)({ Arr* t88155 = array(1); spread(t88155, a2_43479); const Value t88155r = call(G.wear_74, undefined, t88155->a, uint32_t(t88155->n)); keep(t88155); t88155r; });
return undefined;
}
// max 1303
Value w6281(const Call& c) { (void)c;     Value r_43874 = c[0]; 
return Value(((std::ceil(((num(r_43874) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 1385
Value w6290(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_43715 = c.fn->held_()[0];  Value p_43907 = c[0]; Value S37_43908 = c[1]; Value D9_43909 = c[2]; 
Value x_43910 = get(p_43907, NM(7), SITE(57927));
(void)({ const Value t89056 = p_43907; ({ const Value t89057[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5239), TX(5279), Value(1.4)}; invoke(t89056, NM(278), SITE(57928), t89057, uint32_t(5)); }); });
(void)({ const Value t89058 = p_43907; ({ const Value t89059[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t89060 = p_43907; ({ const Value t89061[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5280), TX(5281), TX(5282), TX(5283), TX(5284)}; invoke(t89060, NM(1062), SITE(57929), t89061, uint32_t(9)); }); })}; invoke(t89058, NM(82), SITE(57930), t89059, uint32_t(6)); }); });
(void)({ const Value t89062 = x_43910; invoke(t89062, NM(31), SITE(57931), nullptr, uint32_t(0)); });
(void)({ const Value t89063 = x_43910; invoke(t89063, NM(290), SITE(57932), nullptr, uint32_t(0)); });
{ double i_43911 = 0.0;
for (; (i_43911 < 78.0); (i_43911 = (i_43911 + 1.0))) {
(void)({ const Value t89065 = p_43907; ({ const Value t89066[] = {(truthy(Jmod(i_43911, 3.0)) ? TX(5285) : TX(5286)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_43911 * 2.0))), Value(160.0), Value(((-72.0) + (i_43911 * 2.0)))}; invoke(t89065, NM(48), SITE(57933), t89066, uint32_t(6)); }); });
} }
(void)({ const Value t89067 = x_43910; invoke(t89067, NM(38), SITE(57934), nullptr, uint32_t(0)); });
(void)({ const Value t89068 = p_43907; ({ const Value t89069[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5187)}; invoke(t89068, NM(231), SITE(57935), t89069, uint32_t(4)); }); });
(void)({ const Value t89070 = p_43907; ({ const Value t89071[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5287)}; invoke(t89070, NM(47), SITE(57936), t89071, uint32_t(5)); }); });
(void)({ const Value t89072 = p_43907; ({ const Value t89073[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5239), TX(4548)}; invoke(t89072, NM(683), SITE(57937), t89073, uint32_t(5)); }); });
(void)({ const Value t89074 = p_43907; ({ const Value t89075[] = {S37_43908, get(S37_43908, NM(1097), SITE(57938)), get(S37_43908, NM(288), SITE(57939)), Value(73.5), Value(3.4), TX(5288)}; invoke(t89074, NM(901), SITE(57940), t89075, uint32_t(6)); }); });
(void)({ const Value t89076 = p_43907; ({ const Value t89077[] = {S37_43908, Value(75.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5289), TX(5289), TX(5290)})})}; invoke(t89076, NM(2509), SITE(57941), t89077, uint32_t(3)); }); });
(void)({ const Value t89078 = p_43907; ({ const Value t89079[] = {S37_43908, Value(53.0), Value(13.5), TX(5289), made(SHAPE(1112), {ITAL_43715, TX(5291)})}; invoke(t89078, NM(2510), SITE(57942), t89079, uint32_t(5)); }); });
(void)({ const Value t89080 = p_43907; ({ const Value t89081[] = {add(TX(5292), get(S37_43908, NM(2511), SITE(57943))), Value(0.0), Value(18.0), Value(7.6), TX(5293)}; invoke(t89080, NM(596), SITE(57944), t89081, uint32_t(5)); }); });
(void)({ const Value t89082 = listed({TX(5249), TX(5251), TX(5294), TX(5248), TX(5131), TX(5252)}); ({ const Value t89083[] = {Value(function(w6291, "", 2, {p_43907, self}, 2))}; invoke(t89082, NM(21), SITE(57945), t89083, uint32_t(1)); }); });
(void)({ const Value t89084 = p_43907; ({ const Value t89085[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5187), TX(5295), Value(1.4)}; invoke(t89084, NM(269), SITE(57946), t89085, uint32_t(8)); }); });
{ double i_43914 = 0.0;
for (; (i_43914 < 9.0); (i_43914 = (i_43914 + 1.0))) {
if (((i_43914 < 3.0) || (i_43914 > 5.0))) {
{
double q2_43915 = ((-140.0) + (i_43914 * 35.0));
(void)({ const Value t89087 = p_43907; ({ const Value t89088[] = {Value(q2_43915), Value(64.0), Value(5.4), ({ const Value t89089 = p_43907; ({ const Value t89090[] = {Value(q2_43915), Value(64.0), Value(6.0)}; invoke(t89089, NM(1699), SITE(57947), t89090, uint32_t(3)); }); })}; invoke(t89087, NM(231), SITE(57948), t89088, uint32_t(4)); }); });
(void)({ const Value t89091 = p_43907; ({ const Value t89092[] = {TX(2721), Value(2.8), Value(q2_43915), Value(64.0), Value(q2_43915), Value((55.0 + (double(i32(i_43914) & i32(1.0)) * 18.0)))}; invoke(t89091, NM(48), SITE(57949), t89092, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 2154
Value w6345(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 2597
Value w6381(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44585 = c[0]; Value S37_44586 = c[1]; Value D9_44587 = c[2]; 
Value W8_44588 = TX(5414); Value st4_44589 = made(SHAPE(1085), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t90863 = p_44585; ({ const Value t90864[] = {row({-188.0, 90.0, -187.0, -52.0, -176.0, -78.0, -130.0, -92.0, -40.0, -98.0, 40.0, -98.0, 130.0, -92.0, 176.0, -78.0, 187.0, -52.0, 188.0, 90.0}), row({10.0, 30.0, 26.0, 44.0, 60.0, 60.0, 44.0, 26.0, 30.0, 10.0}), ({ const Value t90865 = p_44585; ({ const Value t90866[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(90.0), TX(5650), TX(5651), TX(5652)}; invoke(t90865, NM(1062), SITE(58983), t90866, uint32_t(7)); }); }), TX(5653), Value(1.4)}; invoke(t90863, NM(278), SITE(58984), t90864, uint32_t(5)); }); });
{ double i_44590 = 0.0;
for (; (i_44590 < 60.0); (i_44590 = (i_44590 + 1.0))) {
(void)({ const Value t90868 = p_44585; ({ const Value t90869[] = {TX(5654), Value(0.7), Value(((-180.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-96.0) + Jmod((i_44590 * 37.0), 14.0))), Value(((-174.0) + Jmod((i_44590 * 61.0), 360.0))), Value(((-95.0) + Jmod((i_44590 * 37.0), 14.0)))}; invoke(t90868, NM(48), SITE(58985), t90869, uint32_t(6)); }); });
} }
(void)({ const Value t90870 = p_44585; ({ const Value t90871[] = {row({-178.0, 84.0, -177.0, -48.0, -168.0, -68.0, -126.0, -81.0, -40.0, -87.0, 40.0, -87.0, 126.0, -81.0, 168.0, -68.0, 177.0, -48.0, 178.0, 84.0}), row({8.0, 26.0, 22.0, 40.0, 56.0, 56.0, 40.0, 22.0, 26.0, 8.0}), TX(5187), TX(5655), Value(1.0)}; invoke(t90870, NM(278), SITE(58986), t90871, uint32_t(5)); }); });
for (Walk t90872(({ Arr* t90874 = array(3); t90874->push(listed({Value((-58.0)), Value(4.0), Value(58.0)})); t90874->push(listed({Value(58.0), Value(4.0), Value(58.0)})); spread(t90874, ({ const Value t90875 = get(self, NM(1154), SITE(58987)); ({ const Value t90876[] = {Value(function(w6382, "", 1, {}, 2))}; invoke(t90875, NM(16), SITE(58988), t90876, uint32_t(1)); }); })); Value{t90874}; })); t90872.next();) { const Value t90873 = listOf(t90872.now()); Value x_44592 = element(t90873, 0.0); Value y_44593 = element(t90873, 1.0); Value r_44594 = element(t90873, 2.0);
{
(void)({ const Value t90877 = p_44585; ({ const Value t90878[] = {x_44592, y_44593, r_44594, Value(1.4), TX(5656)}; invoke(t90877, NM(47), SITE(58989), t90878, uint32_t(5)); }); });
(void)({ const Value t90879 = p_44585; ({ const Value t90880[] = {x_44592, y_44593, Value((num(r_44594) - 1.0)), TX(5327)}; invoke(t90879, NM(231), SITE(58990), t90880, uint32_t(4)); }); });
}
}
(void)({ const Value t90881 = p_44585; ({ const Value t90882[] = {S37_44586, get(S37_44586, NM(1097), SITE(58991)), get(S37_44586, NM(288), SITE(58992)), Value(52.4), Value(4.0), TX(5593)}; invoke(t90881, NM(901), SITE(58993), t90882, uint32_t(6)); }); });
(void)({ const Value t90883 = p_44585; ({ const Value t90884[] = {S37_44586, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_44588, W8_44588, TX(5657)}), Value(5.0), TX(5437)})}; invoke(t90883, NM(2509), SITE(58994), t90884, uint32_t(3)); }); });
(void)({ const Value t90885 = p_44585; ({ const Value t90886[] = {S37_44586, Value(40.0), Value(10.6), W8_44588, made(SHAPE(1112), {st4_44589, TX(5437)})}; invoke(t90885, NM(2510), SITE(58995), t90886, uint32_t(5)); }); });
(void)({ const Value t90887 = p_44585; ({ const Value t90888[] = {add(add(TX(5177), get(S37_44586, NM(2511), SITE(58996))), TX(5595)), Value(58.0), Value(22.0), Value(6.0), TX(5592), made(SHAPE(1115), {Value(44.0)})}; invoke(t90887, NM(596), SITE(58997), t90888, uint32_t(6)); }); });
(void)({ const Value t90889[] = {p_44585, Value((-58.0)), Value(4.0), Value(55.0), f6258(D9_44587, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-125.0)), Value(125.0), Value(80.0), Value(8.0), st4_44589, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.7), Value(0.3)})}; call(figured_43728, undefined, t90889, uint32_t(6)); });
(void)({ const Value t90890 = p_44585; ({ const Value t90891[] = {get(U2_43709, NM(115), SITE(58998)), Value((-58.0)), Value(22.0), Value(6.4), TX(5592)}; invoke(t90890, NM(596), SITE(58999), t90891, uint32_t(5)); }); });
for (Walk t90892(({ const Value t90895 = get(self, NM(1154), SITE(59000)); invoke(t90895, NM(51), SITE(59001), nullptr, uint32_t(0)); })); t90892.next();) { const Value t90893 = listOf(t90892.now()); Value i_44595 = element(t90893, 0.0); const Value t90894 = listOf(element(t90893, 1.0)); Value X_44596 = element(t90894, 0.0); Value y_44597 = element(t90894, 1.0); Value n3_44598 = element(t90894, 2.0); Value a2_44599 = element(t90894, 3.0); Value b_44600 = element(t90894, 4.0); Value r_44601 = element(t90894, 5.0);
{
double f3_44602 = (num(r_44601) / 26.0);
{ double k_44603 = 0.0;
for (; (k_44603 <= 8.0); (k_44603 = (k_44603 + 1.0))) {
{
Value w_44604 = ({ const Value t90897[] = {Value(((-120.0) + (30.0 * k_44603)))}; call(clk2_43698, undefined, t90897, uint32_t(1)); }); double c2_44605 = std::cos(num(w_44604)); double s2_44606 = std::sin(num(w_44604)); bool q2_44607 = (Jmod(k_44603, 4.0) == 0.0);
(void)({ const Value t90898 = p_44585; ({ const Value t90899[] = {((less(i_44595, Value(2.0), 0) ? (k_44603 == 8.0) : (equal(i_44595, Value(4.0)) && (k_44603 == 0.0))) ? TX(5596) : W8_44588), Value((q2_44607 ? 1.9 : 1.0)), add(X_44596, Value((c2_44605 * num(r_44601)))), add(y_44597, Value((s2_44606 * num(r_44601)))), add(X_44596, Value(((c2_44605 * (q2_44607 ? 20.0 : 22.6)) * f3_44602))), add(y_44597, Value(((s2_44606 * (q2_44607 ? 20.0 : 22.6)) * f3_44602)))}; invoke(t90898, NM(48), SITE(59002), t90899, uint32_t(6)); }); });
}
} }
if (truthy(n3_44598)) {
{
(void)({ const Value t90900 = p_44585; ({ const Value t90901[] = {a2_44599, Value((num(X_44596) - (14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90902 = object(2); copyInto(t90902, st4_44589); t90902->put(NM(2461), Value((16.0 * f3_44602))); Value{t90902}; })}; invoke(t90900, NM(2508), SITE(59003), t90901, uint32_t(6)); }); });
(void)({ const Value t90903 = p_44585; ({ const Value t90904[] = {b_44600, add(X_44596, Value((14.0 * f3_44602))), add(y_44597, Value((14.0 * f3_44602))), Value(6.0), W8_44588, ({ Obj* t90905 = object(2); copyInto(t90905, st4_44589); t90905->put(NM(2461), Value((16.0 * f3_44602))); Value{t90905}; })}; invoke(t90903, NM(2508), SITE(59004), t90904, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t90906 = p_44585; ({ const Value t90907[] = {a2_44599, Value((num(X_44596) - 10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90906, NM(596), SITE(59005), t90907, uint32_t(6)); }); });
(void)({ const Value t90908 = p_44585; ({ const Value t90909[] = {b_44600, add(X_44596, Value(10.0)), add(y_44597, Value(8.0)), Value(6.4), W8_44588, made(SHAPE(108), {Value(5.0)})}; invoke(t90908, NM(596), SITE(59006), t90909, uint32_t(6)); }); });
}
}
(void)({ const Value t90910 = p_44585; ({ const Value t90911[] = {({ const Value t90912 = n3_44598; truthy(t90912) ? t90912 : TX(5133); }), X_44596, add(y_44597, Value((21.5 * f3_44602))), Value(5.0), TX(5592), made(SHAPE(1128), {Value(22.0), Value(4.0)})}; invoke(t90910, NM(596), SITE(59007), t90911, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2815
Value w6401(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44736 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44741 = c.fn->held_()[3]; const Value hub2_44742 = c.fn->held_()[4];  Value f3_44743 = c[0]; Value i_44744 = c[1]; 
const Value t91226 = listOf(element(get(self, NM(1154), SITE(59182)), i_44744)); Value X_44745 = element(t91226, 0.0); Value y_44746 = element(t91226, 1.0);
(void)({ const Value t91227 = p_44736; ({ const Value t91228[] = {X_44745, y_44746, ({ const Value t91229[] = {Value(((-120.0) + (240.0 * num(({ const Value t91230[] = {f3_44743, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t91230, uint32_t(3)); })))))}; call(clk2_43698, undefined, t91229, uint32_t(1)); }), TX(5180), Value(22.0), Value(2.0), N8_44741, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91227, NM(552), SITE(59183), t91228, uint32_t(9)); }); });
(void)({ const Value t91231 = p_44736; ({ const Value t91232[] = {X_44745, y_44746, Value(5.0), hub2_44742}; invoke(t91231, NM(231), SITE(59184), t91232, uint32_t(4)); }); });
(void)({ const Value t91233 = p_44736; ({ const Value t91234[] = {X_44745, y_44746, Value(5.0), Value(0.7), TX(5598)}; invoke(t91233, NM(47), SITE(59185), t91234, uint32_t(5)); }); });
return undefined;
}
// function 4039
Value w6470(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45184 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45185 = c.fn->held_()[1]; const Value py2_45186 = c.fn->held_()[2]; const Value h4_45187 = c.fn->held_()[3]; const Value on13_45188 = c.fn->held_()[4]; const Value o_45190 = c.fn->held_()[5];   
return ({ const Value t92131 = self; ({ const Value t92132[] = {s2_45184->v, px3_45185, py2_45186, h4_45187, on13_45188, null, o_45190}; invoke(t92131, NM(1068), SITE(59734), t92132, uint32_t(7)); }); });
}
// function 5982
Value w6665(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46188 = c.fn->held_()[0]; const Value S37_46186 = c.fn->held_()[1]; const Value p_46185 = c.fn->held_()[2];  Value i_46196 = c[0]; Value f3_46197 = c[1]; 
if (truthy(({ const Value t94961 = v_46188; ({ const Value t94962[] = {Value((num(f3_46197) * num(get(S37_46186, NM(288), SITE(61547)))))}; invoke(t94961, NM(204), SITE(61548), t94962, uint32_t(1)); }); }))) {
(void)({ const Value t94963 = self; ({ const Value t94964[] = {p_46185, Value((-1.0)), f3_46197, (({ double t94965 = (num(f3_46197) * num(get(S37_46186, NM(288), SITE(61549)))); less(Value(t94965), get(S37_46186, NM(1097), SITE(61550)), 3); }) ? TX(5210) : TX(6213))}; invoke(t94963, NM(1602), SITE(61551), t94964, uint32_t(4)); }); });
}
return undefined;
}
// back 6053
Value w6675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46223 = c[0]; Value S37_46224 = c[1]; 
(void)({ const Value t95027 = p_46223; ({ const Value t95028[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5398), TX(6042), Value(1.4)}; invoke(t95027, NM(278), SITE(61597), t95028, uint32_t(5)); }); });
(void)({ const Value t95029 = p_46223; ({ const Value t95030[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6234), TX(6235)}; invoke(t95029, NM(82), SITE(61598), t95030, uint32_t(7)); }); });
(void)({ const Value t95031 = p_46223; ({ const Value t95032[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6234), TX(6235)}; invoke(t95031, NM(82), SITE(61599), t95032, uint32_t(7)); }); });
{ double i_46228 = 0.0;
for (; (i_46228 < 5.0); (i_46228 = (i_46228 + 1.0))) {
(void)({ const Value t95034 = p_46223; ({ const Value t95035[] = {TX(6236), Value(1.0), Value((-134.0)), Value((34.0 - (i_46228 * 24.0))), Value(22.0), Value((34.0 - (i_46228 * 24.0)))}; invoke(t95034, NM(48), SITE(61600), t95035, uint32_t(6)); }); });
} }
(void)({ const Value t95036[] = {Value(36.0), Value(function(w6676, "", 2, {p_46223, S37_46224, self}, 2))}; call(G.rowOf_137, undefined, t95036, uint32_t(2)); });
double n3_46225 = ({ Value t95037 = get(S37_46224, NM(288), SITE(61601)); (num(t95037) / num(get(S37_46224, NM(2534), SITE(61602)))); }); Value e_46226 = ({ const Value t95038 = p_46223; ({ const Value t95039[] = {S37_46224, Value((152.0 / n3_46225)), Value(9.6)}; invoke(t95038, NM(304), SITE(61603), t95039, uint32_t(3)); }); });
{ Value i_46231 = Value(0.0);
for (; less(i_46231, Value(n3_46225), 2); (void)(i_46231 = add(i_46231, e_46226))) {
(void)({ const Value t95041 = p_46223; ({ const Value t95042[] = {Value(({ double t95044 = ({ Value t95043 = i_46231; (num(t95043) * num(get(S37_46224, NM(2534), SITE(61604)))); }); (t95044 / num(get(S37_46224, NM(2511), SITE(61605)))); })), ({ const Value t95045[] = {({ const Value t95046 = self; ({ const Value t95047[] = {Value((num(i_46231) / n3_46225))}; invoke(t95046, NM(83), SITE(61606), t95047, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_98, undefined, t95045, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95049 = ({ Value t95048 = i_46231; (num(t95048) * num(get(S37_46224, NM(2534), SITE(61607)))); }); less(Value(t95049), get(S37_46224, NM(1097), SITE(61608)), 3); }) ? TX(6237) : TX(6238)), ({ Obj* t95050 = object(2); copyInto(t95050, G.SQUARE_131); t95050->put(NM(122), Value(0.13)); Value{t95050}; })}; invoke(t95041, NM(2508), SITE(61609), t95042, uint32_t(6)); }); });
} }
Value x_46227 = get(p_46223, NM(7), SITE(61610));
(void)({ const Value t95051 = TX(6238); set(x_46227, NM(158), t95051, SITE(61611)); t95051; });
(void)({ const double t95052 = 1.4; set(x_46227, NM(162), Value(t95052), SITE(61612)); t95052; });
(void)({ const Value t95053 = x_46227; invoke(t95053, NM(159), SITE(61613), nullptr, uint32_t(0)); });
{ double i_46232 = 0.0;
for (; (i_46232 <= 40.0); (i_46232 = (i_46232 + 1.0))) {
(void)({ const Value t95055 = x_46227; ({ const Value t95056[] = {({ const Value t95057 = self; ({ const Value t95058[] = {Value((i_46232 / 40.0))}; invoke(t95057, NM(83), SITE(61614), t95058, uint32_t(1)); }); }), Value((num(({ const Value t95059 = self; ({ const Value t95060[] = {Value((i_46232 / 40.0))}; invoke(t95059, NM(830), SITE(61615), t95060, uint32_t(1)); }); })) - 3.0))}; invoke(t95055, NM(165), SITE(61616), t95056, uint32_t(2)); }); });
} }
(void)({ const Value t95061 = x_46227; invoke(t95061, NM(163), SITE(61617), nullptr, uint32_t(0)); });
(void)({ const Value t95062 = p_46223; ({ const Value t95063[] = {add(TX(5423), get(S37_46224, NM(2511), SITE(61618))), Value((-56.0)), Value(64.0), Value(7.8), TX(4163)}; invoke(t95062, NM(596), SITE(61619), t95063, uint32_t(5)); }); });
(void)({ const Value t95064 = p_46223; ({ const Value t95065[] = {TX(5374), Value(90.0), Value(62.0), Value(7.8), TX(4163)}; invoke(t95064, NM(596), SITE(61620), t95065, uint32_t(5)); }); });
(void)({ const Value t95066 = p_46223; ({ const Value t95067[] = {TX(6235), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95066, NM(48), SITE(61621), t95067, uint32_t(6)); }); });
return undefined;
}
// worn 6754
Value w6741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46563 = c[0]; Value t_46564 = c[1]; 
if (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_46565 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46566 = (truthy(({ const Value t96027 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t96027) ? t96027 : Value(!truthy(get(G.EYE_75, NM(1784), SITE(62478)))); })) ? 40.0 : 0.0); double y_46567 = ((((num(get(get(self, NM(77), SITE(62479)), NM(182), SITE(62480))) - hi_46566) / 4.0) - 6.0) + hi_46566); double l0_46568 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t96028 = get(get(self, NM(77), SITE(62481)), NM(4), SITE(62482)); (num(t96028) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46569 = listed({Value(l0_46568), Value(((l0_46568 + w_46565) + 8.0))});
(void)({ const Value t96029 = listed({listed({TX(5102), get(t_46564, NM(1840), SITE(62483))}), listed({TX(5103), get(t_46564, NM(1847), SITE(62484))})}); ({ const Value t96030[] = {Value(function(w6742, "", 2, {x_46563, at14_46569, Value(y_46567), Value(w_46565), self}, 2))}; invoke(t96029, NM(21), SITE(62485), t96030, uint32_t(1)); }); });
return undefined;
}
// blend 6914
Value w6761(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46659 = c[0]; Value b_46660 = c[1]; Value f3_46661 = c[2]; 
if (((equal(a2_46659, b_46660) || !truthy(a2_46659)) || !truthy(b_46660))) {
return ({ const Value t96213 = a2_46659; truthy(t96213) ? t96213 : b_46660; });
}
Value p_46662 = ({ const Value t96214[] = {a2_46659}; call(G.parts_157, undefined, t96214, uint32_t(1)); }); Value q2_46663 = ({ const Value t96215[] = {b_46660}; call(G.parts_157, undefined, t96215, uint32_t(1)); });
return (less(f3_46661, Value(0.996), 3) ? b_46660 : ({ const Value t96216[] = {({ const Value t96217 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t96218[] = {Value(function(w6762, "", 1, {p_46662, q2_46663, f3_46661}, 2))}; invoke(t96217, NM(16), SITE(62670), t96218, uint32_t(1)); }); }), ({ const Value t96219[] = {element(p_46662, 3.0), element(q2_46663, 3.0), f3_46661}; call(G.mix2_151, undefined, t96219, uint32_t(3)); })}; call(G.css_155, undefined, t96216, uint32_t(2)); }));
}
// function 7499
Value w6838(const Call& c) { (void)c;   const Value n3_46941 = c.fn->held_()[0]; const Value D9_46940 = c.fn->held_()[1];  Value c2_46949 = c[0]; Value j_46950 = c[1]; 
return ({ const bool t96724 = !equal(j_46950, n3_46941); !t96724 ? Value(t96724) : ({ const Value t96723 = ({ const Value t96718 = ({ const Value t96717 = get(c2_46949, NM(1962), SITE(63129)); truthy(t96717) ? t96717 : Value(equal(get(c2_46949, NM(135), SITE(63130)), TX(6390))); }); truthy(t96718) ? t96718 : get(c2_46949, NM(539), SITE(63131)); }); truthy(t96723) ? t96723 : Value(({ double t96722 = ({ double t96721 = ({ Value t96719 = get(c2_46949, NM(7), SITE(63132)); (num(t96719) - num(get(D9_46940, NM(7), SITE(63133)))); }); Jhypot(t96721, ({ Value t96720 = get(c2_46949, NM(8), SITE(63134)); (num(t96720) - num(get(D9_46940, NM(8), SITE(63135)))); })); }); (t96722 > (num(get(D9_46940, NM(126), SITE(63136))) * 0.95)); })); }); });
}
// paint 7556
Value w6846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46974 = c[0]; const Value t96762 = c[1]; needObject(t96762); Value tone3_46975 = get(t96762, NM(284), SITE(63179)); Value t96763 = get(t96762, NM(314), SITE(63180)); if (t96763.undef()) t96763 = Value(0.0); Value glow3_46976 = t96763; Value t96764 = get(t96762, NM(101), SITE(63181)); if (t96764.undef()) t96764 = Value(1.0); Value on13_46977 = t96764; Value kc_46978 = get(t96762, NM(2551), SITE(63182)); Value k_46979 = get(t96762, NM(135), SITE(63183)); Value hid_46980 = get(t96762, NM(1720), SITE(63184)); 
Value p_46981 = get(self, NM(221), SITE(63185));
(void)({ const Value t96765 = x_46974; set(p_46981, NM(7), t96765, SITE(63186)); t96765; });
(void)({ const Value t96766 = k_46979; set(p_46981, NM(135), t96766, SITE(63187)); t96766; });
(void)({ const Value t96767 = kc_46978; set(p_46981, NM(2551), t96767, SITE(63188)); t96767; });
(void)({ const Value t96768 = self; invoke(t96768, NM(865), SITE(63189), nullptr, uint32_t(0)); });
Value ink_46983 = Value(function(w6849, "ink", 3, {tone3_46975, glow3_46976}, 2));
(void)({ const Value t96769 = Value(array()); set(self, NM(1199), t96769, SITE(63190)); t96769; });
for (Walk t96770(get(self, NM(171), SITE(63191))); t96770.next();) { Value c2_46993 = t96770.now();
{
if (truthy(({ Value t96772; t96772 = ({ const Value t96773 = hid_46980; if (t96773.none()) goto L96771; ({ const Value t96774[] = {c2_46993}; call(t96773, undefined, t96774, uint32_t(1)); }); }); L96771: t96772; }))) {
continue;
}
if (truthy(get(c2_46993, NM(539), SITE(63192)))) {
{
(void)({ const Value t96778 = listed({f6849(({ const Value t96775 = get(c2_46993, NM(854), SITE(63193)); truthy(t96775) ? t96775 : TX(209); }), undefined, undefined, tone3_46975, glow3_46976), ({ Value t96777 = ({ const Value t96776 = get(c2_46993, NM(1507), SITE(63194)); truthy(t96776) ? t96776 : TX(209); }); f6849(t96777, get(c2_46993, NM(1507), SITE(63195)), undefined, tone3_46975, glow3_46976); })}); set(c2_46993, NM(1183), t96778, SITE(63196)); t96778; });
continue;
}
}
const Value t96779 = c2_46993; needObject(t96779); Value X_46994 = get(t96779, NM(7), SITE(63197)); Value Y_46995 = get(t96779, NM(241), SITE(63198)); Value r_46996 = get(t96779, NM(126), SITE(63199)); Value I2_46997 = ({ const Value t96781 = ({ Value t96780 = get(c2_46993, NM(239), SITE(63200)); f6849(t96780, get(c2_46993, NM(115), SITE(63201)), undefined, tone3_46975, glow3_46976); }); set(c2_46993, NM(2507), t96781, SITE(63202)); t96781; }); Value N8_46998 = ({ const Value t96782 = get(c2_46993, NM(115), SITE(63203)); truthy(t96782) ? t96782 : (truthy(get(c2_46993, NM(2557), SITE(63205))) ? null : get(c2_46993, NM(239), SITE(63204))); }); Value F6_46999 = get(c2_46993, NM(2557), SITE(63206));
(void)({ const Value t96786 = listed({({ Value t96784 = get(c2_46993, NM(2558), SITE(63207)); f6849(t96784, (truthy(glow3_46976) ? ({ const Value t96783 = get(c2_46993, NM(2559), SITE(63208)); truthy(t96783) ? t96783 : get(c2_46993, NM(2558), SITE(63209)); }) : null), undefined, tone3_46975, glow3_46976); }), f6849((truthy(({ const Value t96785 = get(c2_46993, NM(2557), SITE(63210)); truthy(t96785) ? t96785 : Value(equal(get(c2_46993, NM(2558), SITE(63211)), TX(5415))); })) ? TX(245) : TX(4121)), undefined, undefined, tone3_46975, glow3_46976), I2_46997}); set(c2_46993, NM(1183), t96786, SITE(63212)); t96786; });
Value face4_47000 = Value(function(w6850, "face4", 2, {x_46974, X_46994, Y_46995, r_46996, ink_46983, F6_46999, tone3_46975, glow3_46976}, 2));
if (equal(get(c2_46993, NM(135), SITE(63213)), TX(6390))) {
{
if (truthy(get(c2_46993, NM(266), SITE(63214)))) {
(void)({ const Value t96788 = (less(glow3_46976, Value(0.02), 1) ? ({ Value t96787 = element(get(c2_46993, NM(266), SITE(63215)), 0.0); f6849(t96787, element(get(c2_46993, NM(266), SITE(63216)), 1.0), undefined, tone3_46975, glow3_46976); }) : Value(0.0)); set(c2_46993, NM(533), t96788, SITE(63217)); t96788; });
}
if (!equal(get(c2_46993, NM(1507), SITE(63218)), Value(0.0))) {
{
(void)({ const Value t96789 = p_46981; ({ const Value t96790[] = {Value((num(X_46994) - (num(get(c2_46993, NM(4), SITE(63219))) / 2.0))), Value((num(Y_46995) - (num(get(c2_46993, NM(182), SITE(63220))) / 2.0))), get(c2_46993, NM(4), SITE(63221)), get(c2_46993, NM(182), SITE(63222)), Value(0.5), (truthy(get(c2_46993, NM(1507), SITE(63227))) ? (truthy(on13_46977) ? ({ Value t96792 = get(c2_46993, NM(1507), SITE(63223)); f6849(t96792, ({ const Value t96791 = get(c2_46993, NM(2560), SITE(63224)); truthy(t96791) ? t96791 : get(c2_46993, NM(1507), SITE(63225)); }), undefined, tone3_46975, glow3_46976); }) : f6849(get(c2_46993, NM(854), SITE(63226)), undefined, undefined, tone3_46975, glow3_46976)) : f6849(TX(5853), undefined, undefined, tone3_46975, glow3_46976))}; invoke(t96789, NM(82), SITE(63228), t96790, uint32_t(6)); }); });
(void)({ Value t96794 = get(p_46981, NM(7), SITE(63229)); ({ const Value t96793 = f6849(TX(6392), undefined, undefined, tone3_46975, glow3_46976); set(t96794, NM(158), t96793, SITE(63230)); t96793; }); });
(void)({ const double t96795 = 0.15; set(get(p_46981, NM(7), SITE(63231)), NM(162), Value(t96795), SITE(63232)); t96795; });
(void)({ const Value t96796 = get(p_46981, NM(7), SITE(63233)); invoke(t96796, NM(163), SITE(63234), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_46993, NM(135), SITE(63235)), TX(6391))) {
{
(void)({ const Value t96797 = self; ({ const Value t96798[] = {p_46981, c2_46993, ink_46983, on13_46977}; invoke(t96797, NM(2536), SITE(63236), t96798, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_46993, NM(82), SITE(63237)))) {
{
(void)({ const Value t96799 = p_46981; ({ const Value t96800[] = {Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63238)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63239)), 1.0)) / 2.0))), element(get(c2_46993, NM(82), SITE(63240)), 0.0), element(get(c2_46993, NM(82), SITE(63241)), 1.0), Value(0.5), ({ Value t96804 = element(get(c2_46993, NM(128), SITE(63242)), 1.0); f6849(t96804, ({ Value t96802; t96802 = ({ const Value t96803 = F6_46999; if (t96803.none()) goto L96801; element(t96803, 1.0); }); L96801: t96802; }), undefined, tone3_46975, glow3_46976); })}; invoke(t96799, NM(82), SITE(63243), t96800, uint32_t(6)); }); });
(void)({ const Value t96805 = f6849(TX(5557), undefined, undefined, tone3_46975, glow3_46976); set(x_46974, NM(158), t96805, SITE(63244)); t96805; });
(void)({ const double t96806 = 0.15; set(x_46974, NM(162), Value(t96806), SITE(63245)); t96806; });
(void)({ const Value t96807 = x_46974; invoke(t96807, NM(163), SITE(63246), nullptr, uint32_t(0)); });
(void)({ const Value t96808 = x_46974; invoke(t96808, NM(31), SITE(63247), nullptr, uint32_t(0)); });
(void)({ const Value t96809 = p_46981; ({ const Value t96810[] = {listed({Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63248)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63249)), 1.0)) / 2.0))), add(X_46994, Value((num(element(get(c2_46993, NM(82), SITE(63250)), 0.0)) / 2.0))), Value((num(Y_46995) - (num(element(get(c2_46993, NM(82), SITE(63251)), 1.0)) / 2.0))), add(X_46994, Value((num(element(get(c2_46993, NM(82), SITE(63252)), 0.0)) / 2.0))), add(Y_46995, Value((num(element(get(c2_46993, NM(82), SITE(63253)), 1.0)) / 2.0))), Value((num(X_46994) - (num(element(get(c2_46993, NM(82), SITE(63254)), 0.0)) / 2.0))), add(Y_46995, Value((num(element(get(c2_46993, NM(82), SITE(63255)), 1.0)) / 2.0)))})}; invoke(t96809, NM(244), SITE(63256), t96810, uint32_t(1)); }); });
(void)({ const Value t96811 = x_46974; invoke(t96811, NM(290), SITE(63257), nullptr, uint32_t(0)); });
(void)({ const Value t96812 = self; ({ const Value t96813[] = {p_46981, c2_46993, ink_46983}; invoke(t96812, NM(155), SITE(63258), t96813, uint32_t(3)); }); });
(void)({ const Value t96814 = x_46974; invoke(t96814, NM(38), SITE(63259), nullptr, uint32_t(0)); });
if (((num(kc_46978) * num(element(get(c2_46993, NM(82), SITE(63260)), 1.0))) > 15.0)) {
(void)({ const Value t96815 = self; ({ const Value t96816[] = {p_46981, c2_46993, ink_46983}; invoke(t96815, NM(2561), SITE(63261), t96816, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_46993, NM(276), SITE(63262))) && !truthy(get(c2_46993, NM(1166), SITE(63263))))) {
{
if (equal(get(c2_46993, NM(206), SITE(63264)), TX(1423))) {
{
Value g_47004 = ({ const Value t96817 = x_46974; ({ const Value t96818[] = {Value((num(X_46994) - (num(r_46996) * 0.6))), Value((num(Y_46995) - num(r_46996))), add(X_46994, Value((num(r_46996) * 0.6))), add(Y_46995, r_46996)}; invoke(t96817, NM(265), SITE(63265), t96818, uint32_t(4)); }); });
(void)({ const Value t96819 = listed({listed({Value(0.0), TX(6393)}), listed({Value(0.24), TX(5500)}), listed({Value(0.45), TX(5566)}), listed({Value(0.6), TX(5976)}), listed({Value(0.8), TX(6394)}), listed({Value(1.0), TX(6395)})}); ({ const Value t96820[] = {Value(function(w6851, "", 1, {g_47004, ink_46983, tone3_46975, glow3_46976}, 2))}; invoke(t96819, NM(21), SITE(63266), t96820, uint32_t(1)); }); });
(void)({ const Value t96821 = p_46981; ({ const Value t96822[] = {X_46994, Y_46995, Value((num(r_46996) * 1.12)), g_47004}; invoke(t96821, NM(231), SITE(63267), t96822, uint32_t(4)); }); });
(void)({ const Value t96823 = p_46981; ({ const Value t96824[] = {X_46994, Y_46995, Value((num(r_46996) * 1.02)), f6849(TX(5187), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96823, NM(231), SITE(63268), t96824, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_46993, NM(206), SITE(63269)), TX(2531)) || equal(get(c2_46993, NM(206), SITE(63270)), TX(6396)))) {
{
Value g_47007 = ({ const Value t96825 = x_46974; ({ const Value t96826[] = {X_46994, Value((num(Y_46995) - num(r_46996))), X_46994, add(Y_46995, r_46996)}; invoke(t96825, NM(265), SITE(63271), t96826, uint32_t(4)); }); });
(void)({ const Value t96827 = listed({listed({Value(0.0), TX(6397)}), listed({Value(0.5), TX(5167)}), listed({Value(1.0), TX(6398)})}); ({ const Value t96828[] = {Value(function(w6852, "", 1, {g_47007, ink_46983, tone3_46975, glow3_46976}, 2))}; invoke(t96827, NM(21), SITE(63272), t96828, uint32_t(1)); }); });
(void)({ const Value t96829 = p_46981; ({ const Value t96830[] = {X_46994, Y_46995, Value((num(r_46996) * (equal(get(c2_46993, NM(206), SITE(63273)), TX(6396)) ? 1.045 : 1.07))), g_47007}; invoke(t96829, NM(231), SITE(63274), t96830, uint32_t(4)); }); });
(void)({ const Value t96831 = p_46981; ({ const Value t96832[] = {X_46994, Y_46995, Value((num(r_46996) * 0.995)), f6849(TX(5170), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96831, NM(231), SITE(63275), t96832, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_46993, NM(206), SITE(63276)), TX(1424))) {
{
(void)({ const Value t96833 = p_46981; ({ const Value t96834[] = {X_46994, Y_46995, Value((num(r_46996) * 1.06)), f6849(TX(5170), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96833, NM(231), SITE(63277), t96834, uint32_t(4)); }); });
(void)({ const Value t96835 = p_46981; ({ const Value t96836[] = {X_46994, Y_46995, Value((num(r_46996) * 1.045)), Value((num(r_46996) * 0.025)), f6849(TX(5363), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96835, NM(47), SITE(63278), t96836, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_46993, NM(206), SITE(63279)), TX(6399))) {
{
(void)({ const Value t96837 = p_46981; ({ const Value t96838[] = {X_46994, Y_46995, Value((num(r_46996) * 1.05)), f6849(TX(5170), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96837, NM(231), SITE(63280), t96838, uint32_t(4)); }); });
(void)({ const Value t96839 = p_46981; ({ const Value t96840[] = {X_46994, Y_46995, Value((num(r_46996) * 1.03)), Value(({ double t96841 = (num(r_46996) * 0.03); Jmax(t96841, (0.8 / num(kc_46978))); })), f6849(TX(6400), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96839, NM(47), SITE(63281), t96840, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t96842 = p_46981; ({ const Value t96843[] = {X_46994, Y_46995, r_46996, ({ Arr* t96844 = array(1); spread(t96844, get(c2_46993, NM(128), SITE(63282))); const Value t96844r = call(face4_47000, undefined, t96844->a, uint32_t(t96844->n)); keep(t96844); t96844r; })}; invoke(t96842, NM(231), SITE(63283), t96843, uint32_t(4)); }); });
if (equal(get(c2_46993, NM(206), SITE(63284)), TX(512))) {
(void)({ const Value t96845 = p_46981; ({ const Value t96846[] = {X_46994, Y_46995, r_46996, Value(Jmax(0.14, (0.7 / num(kc_46978)))), f6849(TX(6401), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96845, NM(47), SITE(63285), t96846, uint32_t(5)); }); });
}
if (truthy(get(c2_46993, NM(345), SITE(63286)))) {
{
(void)({ const Value t96847 = x_46974; invoke(t96847, NM(31), SITE(63287), nullptr, uint32_t(0)); });
(void)({ const Value t96848 = x_46974; invoke(t96848, NM(159), SITE(63288), nullptr, uint32_t(0)); });
(void)({ const Value t96849 = x_46974; ({ const Value t96850[] = {X_46994, Y_46995, Value((num(r_46996) * 0.97)), Value(0.0), Value(G.TAU3_149)}; invoke(t96849, NM(175), SITE(63289), t96850, uint32_t(5)); }); });
(void)({ const Value t96851 = x_46974; invoke(t96851, NM(290), SITE(63290), nullptr, uint32_t(0)); });
(void)({ const Value t96852 = p_46981; ({ const Value t96853[] = {Value((num(X_46994) - num(r_46996))), add(Y_46995, Value((num(r_46996) * 0.25))), Value((2.0 * num(r_46996))), r_46996, f6849(get(c2_46993, NM(345), SITE(63291)), undefined, undefined, tone3_46975, glow3_46976)}; invoke(t96852, NM(214), SITE(63292), t96853, uint32_t(5)); }); });
(void)({ const Value t96854 = x_46974; invoke(t96854, NM(38), SITE(63293), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_46993, NM(135), SITE(63294)), TX(6354))) {
{
{ double i_47011 = 0.0;
for (; (i_47011 < 12.0); (i_47011 = (i_47011 + 1.0))) {
{
double a2_47012 = (({ double t96856 = i_47011; (t96856 * G.TAU3_149); }) / 12.0); double C5_47013 = std::cos(a2_47012); double s2_47014 = std::sin(a2_47012); double w_47015 = ({ double t96857 = (num(r_46996) * (truthy(Jmod(i_47011, 3.0)) ? 0.035 : 0.06)); Jmax(t96857, (0.7 / num(kc_46978))); });
(void)({ const Value t96858 = p_46981; ({ const Value t96859[] = {I2_46997, Value(w_47015), add(X_46994, Value(((C5_47013 * num(r_46996)) * 0.92))), add(Y_46995, Value(((s2_47014 * num(r_46996)) * 0.92))), add(X_46994, Value(({ double t96860 = (C5_47013 * num(r_46996)); (t96860 * (truthy(Jmod(i_47011, 3.0)) ? 0.8 : 0.72)); }))), add(Y_46995, Value(({ double t96861 = (s2_47014 * num(r_46996)); (t96861 * (truthy(Jmod(i_47011, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t96858, NM(48), SITE(63295), t96859, uint32_t(6)); }); });
}
} }
double h4_47010 = (5.2 / num(kc_46978));
if ((h4_47010 < (num(r_46996) * 0.34))) {
for (Walk t96862(listed({listed({TX(6402), Value((-90.0))}), listed({TX(6403), Value(0.0)}), listed({TX(5153), Value(90.0)}), listed({TX(13), Value(180.0)})})); t96862.next();) { const Value t96863 = listOf(t96862.now()); Value s2_47016 = element(t96863, 0.0); Value a2_47017 = element(t96863, 1.0);
(void)({ const Value t96864 = self; ({ const Value t96865[] = {p_46981, s2_47016, add(X_46994, Value(({ double t96866 = std::cos(((num(a2_47017) * M_PI) / 180.0)); (t96866 * ((num(r_46996) * 0.7) - (h4_47010 * 0.55))); }))), add(Y_46995, Value(({ double t96867 = std::sin(((num(a2_47017) * M_PI) / 180.0)); (t96867 * ((num(r_46996) * 0.7) - (h4_47010 * 0.55))); }))), Value(h4_47010), I2_46997, get(c2_46993, NM(121), SITE(63296))}; invoke(t96864, NM(1744), SITE(63297), t96865, uint32_t(7)); }); });
}
}
(void)({ const Value t96868 = self; ({ const Value t96869[] = {x_46974, c2_46993}; invoke(t96868, NM(451), SITE(63298), t96869, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_46993, NM(135), SITE(63299)), TX(809))) {
continue;
}
if (truthy(get(c2_46993, NM(1962), SITE(63300)))) {
(void)({ const Value t96870 = self; ({ const Value t96871[] = {p_46981, c2_46993, ink_46983, on13_46977}; invoke(t96870, NM(2054), SITE(63301), t96871, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96872 = self; ({ const Value t96873[] = {p_46981, c2_46993, ink_46983}; invoke(t96872, NM(155), SITE(63302), t96873, uint32_t(3)); }); });
(void)({ const Value t96874 = self; ({ const Value t96875[] = {p_46981, c2_46993, ink_46983}; invoke(t96874, NM(2561), SITE(63303), t96875, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_46993, NM(276), SITE(63304))) && !truthy(get(c2_46993, NM(1166), SITE(63305)))) && !equal(get(c2_46993, NM(206), SITE(63306)), TX(512)))) {
(void)({ const Value t96876 = self; ({ const Value t96877[] = {x_46974, c2_46993}; invoke(t96876, NM(451), SITE(63307), t96877, uint32_t(2)); }); });
}
}
}
return undefined;
}
// run 10680
Value w7082(const Call& c) { (void)c;     Value K_48143 = c[0]; Value way3_48144 = c[1]; Value v_48145 = c[2]; Value ph_48146 = c[3]; Value dir_48147 = c[4]; 
return Value((num(dir_48147) * ({ double t99315 = Jmod(num(add(Value(Jmod(({ double t99314 = (num(get(K_48143, NM(123), SITE(65371))) * num(v_48145)); (t99314 + (num(ph_48146) * num(way3_48144))); }), num(way3_48144))), way3_48144)), num(way3_48144)); (t99315 - (num(way3_48144) / 2.0)); })));
}
// hi 11990
Value f7187(double X_48699, Value dx_48654, Value i0_48651, Value N8_48652, Value Y_48656) { Globals& G = *now_; 
Value u_48700 = ({ const Value t100605[] = {Value(((X_48699 / num(dx_48654)) - num(i0_48651))), Value(0.0), Value((num(N8_48652) - 1.001))}; call(G.clamp4_222, undefined, t100605, uint32_t(3)); }); double j_48701 = double(i32(num(u_48700)) | i32(0.0));
return ({ const Value t100606[] = {element(Y_48656, j_48701), element(Y_48656, (j_48701 + 1.0)), Value((num(u_48700) - j_48701))}; call(G.mix3_223, undefined, t100606, uint32_t(3)); });
}
// clock 12272
Value w7205(const Call& c) { (void)c;     Value P14_48805 = c[0]; Value a2_48806 = c[1]; Value b_48807 = c[2]; Value r_48808 = c[3]; 
(void)({ const Value t100712 = P14_48805; ({ const Value t100713[] = {a2_48806, b_48807, r_48808, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t100712, NM(231), SITE(66409), t100713, uint32_t(4)); }); });
(void)({ const Value t100714 = P14_48805; ({ const Value t100715[] = {listed({listed({listed({a2_48806, b_48807}), listed({a2_48806, add(b_48807, Value((num(r_48808) * 0.7)))})}), listed({listed({a2_48806, b_48807}), listed({add(a2_48806, Value((num(r_48808) * 0.5))), add(b_48807, Value((num(r_48808) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t100714, NM(246), SITE(66410), t100715, uint32_t(3)); }); });
return undefined;
}
// draw 12339
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48846 = c[0]; Value r_48847 = c[1]; Value s2_48848 = c[2]; 
Value q2_48849 = (less(({ const Value t100844[] = {Value(1.0)}; call(r_48847, undefined, t100844, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_481 : G.GREY_489); Value R3_48850 = (less(({ const Value t100845[] = {Value(2.0)}; call(r_48847, undefined, t100845, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_487 : G.TILE2_488);
(void)({ const Value t100846[] = {P14_48846, Value(43.0), Value(15.0), Value(18.0), q2_48849, R3_48850, add(s2_48848, Value(5.0))}; call(G.apse_494, undefined, t100846, uint32_t(7)); });
(void)({ const Value t100847 = P14_48846; ({ const Value t100848[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_48849}; invoke(t100847, NM(82), SITE(66467), t100848, uint32_t(5)); }); });
(void)({ const Value t100849 = P14_48846; ({ const Value t100850[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t100851 = P14_48846; ({ const Value t100852[] = {R3_48850}; invoke(t100851, NM(249), SITE(66468), t100852, uint32_t(1)); }); })}; invoke(t100849, NM(245), SITE(66469), t100850, uint32_t(2)); }); });
(void)({ const Value t100853[] = {P14_48846, ({ const Value t100854 = global(NM(154), SITE(66470)); ({ const Value t100855[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w7215, "", 2, {}, 2))}; invoke(t100854, NM(100), SITE(66471), t100855, uint32_t(2)); }); }), G.DARK2_497}; call(G.gothic_496, undefined, t100853, uint32_t(3)); });
(void)({ const Value t100856[] = {P14_48846, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_48848, Value(0.3)}; call(G.win_491, undefined, t100856, uint32_t(9)); });
{ double e_48853 = 0.0;
for (; (e_48853 < 8.0); (e_48853 = (e_48853 + 1.0))) {
{
(void)({ const Value t100858 = P14_48846; ({ const Value t100859[] = {Value((12.0 + (e_48853 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_48849}; invoke(t100858, NM(82), SITE(66472), t100859, uint32_t(5)); }); });
(void)({ const Value t100860[] = {P14_48846, Value((12.0 + (e_48853 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_48849, Value(0.1)}; call(G.tri_490, undefined, t100860, uint32_t(7)); });
}
} }
(void)({ const Value t100861 = P14_48846; ({ const Value t100862[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_48849}; invoke(t100861, NM(82), SITE(66473), t100862, uint32_t(5)); }); });
(void)({ const Value t100863[] = {P14_48846, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK2_497}; call(G.gothic_496, undefined, t100863, uint32_t(3)); });
(void)({ const Value t100864[] = {P14_48846, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_493, undefined, t100864, uint32_t(4)); });
for (Walk t100865(listed({Value(0.0), Value(10.0)})); t100865.next();) { Value a2_48854 = t100865.now();
{
(void)({ const Value t100866 = P14_48846; ({ const Value t100867[] = {a2_48854, Value((-2.0)), Value(1.4), Value(44.0), q2_48849}; invoke(t100866, NM(82), SITE(66474), t100867, uint32_t(5)); }); });
(void)({ const Value t100868[] = {P14_48846, a2_48854, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_487, Value(0.1)}; call(G.tri_490, undefined, t100868, uint32_t(7)); });
}
}
(void)({ const Value t100869 = P14_48846; ({ const Value t100870[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t100871 = P14_48846; ({ const Value t100872[] = {(less(({ const Value t100873[] = {Value(3.0)}; call(r_48847, undefined, t100873, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_486 : G.SLATE2_487)}; invoke(t100871, NM(249), SITE(66475), t100872, uint32_t(1)); }); })}; invoke(t100869, NM(245), SITE(66476), t100870, uint32_t(2)); }); });
(void)({ const Value t100874[] = {P14_48846, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross_492, undefined, t100874, uint32_t(4)); });
return undefined;
}
// heartOf 12522
Value w7227(const Call& c) { Globals& G = *now_; (void)c;     Value world_48910 = c[0]; Value lookAt3_48911 = c[1]; Value X_48912 = c[2]; 
double j_48913 = std::floor((num(X_48912) / G.J_508)); Value id_48914 = add(add(get(world_48910, NM(106), SITE(66567)), TX(115)), Value(j_48913));
Value m3_48915 = ({ const Value t101088 = G.hearts_507; ({ const Value t101089[] = {id_48914}; invoke(t101088, NM(176), SITE(66568), t101089, uint32_t(1)); }); });
if (!truthy(m3_48915)) {
{
(void)(m3_48915 = construct(global(NM(396), SITE(66569)), nullptr, uint32_t(0)));
Value used_48916 = Value(array());
{ Value x_48917 = Value(((j_48913 * G.J_508) + 1.0)); double n3_48918 = 0.0;
for (; (({ Value t101091 = x_48917; less(t101091, Value(((j_48913 + 1.0) * G.J_508)), 0); }) && (n3_48918 < 60.0)); (n3_48918 = (n3_48918 + 1.0))) {
{
Value c2_48919 = ({ const Value t101092 = world_48910; ({ const Value t101093[] = {x_48917}; invoke(t101092, NM(87), SITE(66570), t101093, uint32_t(1)); }); }); double mid5_48920 = (num(({ Value t101094 = get(c2_48919, NM(98), SITE(66571)); add(t101094, get(c2_48919, NM(75), SITE(66572))); })) / 2.0); Value look7_48921 = ({ const Value t101095[] = {Value(mid5_48920)}; call(lookAt3_48911, undefined, t101095, uint32_t(1)); });
if (truthy(({ const Value t101096 = look7_48921; !truthy(t101096) ? t101096 : element(G.HEARTS_506, look7_48921); }))) {
{
Value l_48922 = element(G.HEARTS_506, look7_48921); double at14_48923 = double(i32(({ Value t101098 = ({ const Value t101097[] = {get(world_48910, NM(106), SITE(66573)), Value(1830.0), Value(j_48913), Value(n3_48918)}; call(G.hash_226, undefined, t101097, uint32_t(4)); }); (num(t101098) * num(lengthOf(l_48922, SITE(66574)))); })) | i32(0.0)); Value turn5_48924 = ({ const Value t101099 = l_48922; ({ const Value t101100[] = {Value(function(w7228, "", 2, {l_48922, Value(at14_48923)}, 2))}; invoke(t101099, NM(16), SITE(66575), t101100, uint32_t(1)); }); }); Value k_48926 = ({ const Value t101101 = turn5_48924; ({ const Value t101102[] = {Value(function(w7230, "", 2, {used_48916}, 2))}; invoke(t101101, NM(498), SITE(66576), t101102, uint32_t(1)); }); });
(void)({ const Value t101103 = used_48916; ({ const Value t101104[] = {k_48926}; invoke(t101103, NM(2), SITE(66577), t101104, uint32_t(1)); }); });
(void)({ const Value t101105 = m3_48915; ({ const Value t101106[] = {get(c2_48919, NM(98), SITE(66578)), k_48926}; invoke(t101105, NM(179), SITE(66579), t101106, uint32_t(2)); }); });
}
}
(void)(x_48917 = add(get(c2_48919, NM(75), SITE(66580)), Value(1.0)));
}
} }
if (less(get(G.hearts_507, NM(177), SITE(66581)), Value(20.0), 1)) {
(void)({ const Value t101107 = G.hearts_507; invoke(t101107, NM(178), SITE(66582), nullptr, uint32_t(0)); });
}
(void)({ const Value t101108 = G.hearts_507; ({ const Value t101109[] = {id_48914, m3_48915}; invoke(t101108, NM(179), SITE(66583), t101109, uint32_t(2)); }); });
}
}
return ({ const Value t101114 = ({ const Value t101110 = m3_48915; ({ const Value t101111[] = {get(({ const Value t101112 = world_48910; ({ const Value t101113[] = {X_48912}; invoke(t101112, NM(87), SITE(66584), t101113, uint32_t(1)); }); }), NM(98), SITE(66585))}; invoke(t101110, NM(176), SITE(66586), t101111, uint32_t(1)); }); }); truthy(t101114) ? t101114 : TX(4819); });
}
// race 14866
Value w7394(const Call& c) { (void)c;     Value K_50026 = c[0]; Value q2_50027 = c[1]; Value T4_50028 = c[2]; 
{ double j_50029 = 0.0;
for (; (j_50029 < 9.0); (j_50029 = (j_50029 + 1.0))) {
(void)({ const Value t104298 = K_50026; ({ const Value t104299[] = {({ Value t104300 = get(q2_50027, NM(77), SITE(68891)); add(t104300, Value(((j_50029 - 4.0) * 1.5))); }), get(q2_50027, NM(108), SITE(68892)), ({ Obj* t104301 = object(4); copyInto(t104301, ({ const Value t104302 = K_50026; ({ const Value t104303[] = {({ Value t104304 = get(q2_50027, NM(110), SITE(68893)); add(t104304, Value(j_50029)); })}; invoke(t104302, NM(353), SITE(68894), t104303, uint32_t(1)); }); })); t104301->put(NM(113), ((Jmod(({ double t104310 = ({ Value t104307 = get(K_50026, NM(123), SITE(68895)); (num(t104307) * (1.0 + (0.6 * num(({ const Value t104305 = T4_50028; ({ const Value t104306[] = {Value((40.0 + j_50029))}; invoke(t104305, NM(126), SITE(68896), t104306, uint32_t(1)); }); }))))); }); (t104310 + (9.0 * num(({ const Value t104308 = T4_50028; ({ const Value t104309[] = {Value((50.0 + j_50029))}; invoke(t104308, NM(126), SITE(68897), t104309, uint32_t(1)); }); })))); }), 2.0) < 1.2) ? TX(959) : TX(61))); t104301->put(NM(114), Value((truthy(double(i32(j_50029) & i32(1.0))) ? 1.0 : (-1.0)))); t104301->put(NM(135), Value(((Jmod(j_50029, 4.0) == 2.0) ? 0.68 : 1.0))); Value{t104301}; })}; invoke(t104298, NM(125), SITE(68898), t104299, uint32_t(3)); }); });
} }
(void)({ Value t104312 = ({ Value t104311 = get(T4_50028, NM(7), SITE(68899)); add(t104311, Value((7.0 * num(get(T4_50028, NM(235), SITE(68900)))))); }); Value t104313 = get(T4_50028, NM(8), SITE(68901)); f230(K_50026, t104312, t104313, get(T4_50028, NM(235), SITE(68902)), 3.0, Value(1.0)); });
(void)({ double t104315 = ({ Value t104314 = get(T4_50028, NM(7), SITE(68903)); (num(t104314) - (8.0 * num(get(T4_50028, NM(235), SITE(68904))))); }); Value t104316 = get(T4_50028, NM(8), SITE(68905)); f230(K_50026, Value(t104315), t104316, get(T4_50028, NM(235), SITE(68906)), 3.0, Value(2.0)); });
return undefined;
}
// function 15331
Value w7414(const Call& c) { (void)c;     const Value t104725 = listOf(c[0]); Value x_50185 = element(t104725, 0.0); Value y_50186 = element(t104725, 1.0); 
return listed({add(x_50185, Value(0.7)), Value((num(y_50186) - 2.2))});
}
// function 15594
Value w7427(const Call& c) { (void)c;     Value e_50334 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_50334) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_50334) * 0.7))), Value(2.2)})});
}
// species 17658
Value w7588(const Call& c) { (void)c;     Value r_51306 = c[0]; 
return (less(r_51306, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// cranes 18135
Value w7628(const Call& c) { Globals& G = *now_; (void)c;     Value K_51530 = c[0]; Value q2_51531 = c[1]; Value T4_51532 = c[2]; 
Value doy_51533 = ({ const Value t108276[] = {K_51530}; call(G.doyOf_402, undefined, t108276, uint32_t(1)); });
double n3_51534 = (((less(doy_51533, Value(250.0), 1) && less(doy_51533, Value(320.0), 0)) || (less(doy_51533, Value(60.0), 1) && less(doy_51533, Value(95.0), 0))) ? 12.0 : 3.0); const Value t108277 = K_51530; needObject(t108277); Value c2_51535 = get(t108277, NM(128), SITE(71334));
{ double e_51536 = 0.0;
for (; (e_51536 < n3_51534); (e_51536 = (e_51536 + 1.0))) {
{
Value X_51537 = ({ Value t108282 = ({ Value t108279 = get(q2_51531, NM(77), SITE(71335)); add(t108279, Value(((e_51536 - (n3_51534 / 2.0)) * 3.0))); }); add(t108282, Value((2.0 * num(({ const Value t108280 = T4_51532; ({ const Value t108281[] = {Value(e_51536)}; invoke(t108280, NM(126), SITE(71336), t108281, uint32_t(1)); }); }))))); }); const Value t108285 = listOf(({ const Value t108283 = T4_51532; ({ const Value t108284[] = {X_51537}; invoke(t108283, NM(53), SITE(71337), t108284, uint32_t(1)); }); })); Value x_51538 = element(t108285, 0.0); Value y_51539 = element(t108285, 1.0); Value P14_51540 = ({ Value t108289 = ({ Obj* t108286 = object(3); copyInto(t108286, T4_51532); t108286->put(NM(7), x_51538); t108286->put(NM(8), y_51539); Value{t108286}; }); f126(K_51530, t108289, made(SHAPE(183), {Value((less(({ const Value t108287 = T4_51532; ({ const Value t108288[] = {Value((e_51536 + 20.0))}; invoke(t108287, NM(126), SITE(71338), t108288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_51541 = ((std::sin(({ double t108290 = (num(get(K_51530, NM(123), SITE(71339))) * 0.3); (t108290 + (e_51536 * 2.2)); })) > 0.2) && !(e_51536 == 1.0));
(void)({ const Value t108291 = P14_51540; ({ const Value t108292[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t108291, NM(246), SITE(71340), t108292, uint32_t(3)); }); });
(void)({ const Value t108293 = P14_51540; ({ const Value t108294[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t108293, NM(248), SITE(71341), t108294, uint32_t(5)); }); });
(void)({ const Value t108295 = P14_51540; ({ const Value t108296[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t108295, NM(245), SITE(71342), t108296, uint32_t(3)); }); });
(void)({ const Value t108297 = P14_51540; ({ const Value t108298[] = {listed({(eat_51541 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t108297, NM(246), SITE(71343), t108298, uint32_t(3)); }); });
(void)({ const Value t108299 = P14_51540; ({ const Value t108300[] = {Value((eat_51541 ? 0.62 : 0.43)), Value((eat_51541 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t108299, NM(231), SITE(71344), t108300, uint32_t(5)); }); });
}
} }
(void)({ c2_51535; undefined; });
return undefined;
}
// see 20949
Value w7753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52047 = c[0]; Value lane3_52048 = c[1]; 
Value T4_52049 = get(self, NM(830), SITE(72196)); Value q2_52050 = ({ Obj* t109603 = object(2); copyInto(t109603, G.DARK4_753); copyInto(t109603, get(get(self, NM(1154), SITE(72197)), NM(203), SITE(72198))); Value{t109603}; }); bool day17_52051 = !truthy(get(T4_52049, NM(2693), SITE(72199))); Value used_52052 = (truthy(lane3_52048) ? Value(1.0) : ({ const Value t109604[] = {Value(std::exp(((30.0 - num(get(T4_52049, NM(1864), SITE(72200)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_222, undefined, t109604, uint32_t(3)); })); double p_52053 = (num((less(get(o_52047, NM(114), SITE(72202)), Value(0.0), 1) ? Value(0.95) : get(q2_52050, NM(2696), SITE(72201)))) * num(used_52052));
(void)({ const double t109605 = 0.0; set(o_52047, NM(2695), Value(t109605), SITE(72203)); t109605; });
if (less(({ const Value t109606 = self; invoke(t109606, NM(1269), SITE(72204), nullptr, uint32_t(0)); }), Value(p_52053), 1)) {
return undefined;
}
Value r_52054 = ({ const Value t109607 = self; invoke(t109607, NM(1269), SITE(72205), nullptr, uint32_t(0)); });
bool f3_52055 = less(r_52054, (day17_52051 ? Value(0.4) : get(q2_52050, NM(574), SITE(72206))), 0);
if (truthy(({ const bool t109613 = (less(r_52054, Value((1.0 - num((day17_52051 ? Value(0.8) : get(q2_52050, NM(2683), SITE(72207)))))), 1) && ({ Value t109608 = get(T4_52049, NM(123), SITE(72208)); less(t109608, get(self, NM(499), SITE(72209)), 1); })); !t109613 ? Value(t109613) : ({ const Value t109609 = self; ({ const Value t109610[] = {o_52047, ({ const Value t109611[] = {get(q2_52050, NM(2687), SITE(72210)), ({ const Value t109612 = self; invoke(t109612, NM(1269), SITE(72211), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109611, uint32_t(2)); }), (day17_52051 ? TX(6659) : TX(1416))}; invoke(t109609, NM(2683), SITE(72212), t109610, uint32_t(3)); }); }); }))) {
{
(void)({ const double t109614 = 1.0; set(o_52047, NM(2695), Value(t109614), SITE(72213)); t109614; });
(void)({ const Value t109617 = ({ Value t109616 = add(get(T4_52049, NM(123), SITE(72214)), Value(0.6)); add(t109616, Value((1.6 * num(({ const Value t109615 = self; invoke(t109615, NM(1269), SITE(72215), nullptr, uint32_t(0)); }))))); }); set(self, NM(499), t109617, SITE(72216)); t109617; });
}
} else {
(void)(f3_52055 = true);
}
if (f3_52055) {
(void)({ const double t109619 = (0.9 + (0.6 * num(({ const Value t109618 = self; invoke(t109618, NM(1269), SITE(72217), nullptr, uint32_t(0)); })))); set(o_52047, NM(204), Value(t109619), SITE(72218)); t109619; });
}
return undefined;
}
// gone 22873
Value w7939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_52985 = c[0]; Value half5_52986 = c[1]; Value rel_52987 = c[2]; 
return Value((less(d_52985, Value(0.0), 0) && (less(d_52985, Value((-num(half5_52986))), 0) || (less(rel_52987, Value(0.5), 1) && ((num(add(d_52985, half5_52986)) / num(rel_52987)) < 0.5)))));
}
// jump 23016
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53070 = c[0]; Value v_53071 = c[1]; Value N8_53072 = c[2]; Value t_53073 = c[3]; Value me_53074 = c[4]; Value rel_53075 = c[5]; 
Value T4_53076 = get(self, NM(830), SITE(74869));
if (({ Value t112157 = get(o_53070, NM(2773), SITE(74870)); less(t112157, get(T4_53076, NM(123), SITE(74871)), 1); })) {
return undefined;
}
Value soon2_53077 = ({ const Value t112158 = self; invoke(t112158, NM(2605), SITE(74872), nullptr, uint32_t(0)); }); Value nerve_53078 = ({ Value t112162 = ({ Value t112161 = ({ const Value t112159 = self; ({ const Value t112160[] = {o_53070}; invoke(t112159, NM(2771), SITE(74873), t112160, uint32_t(1)); }); }); add(t112161, Value((less(get(o_53070, NM(58), SITE(74874)), Value(7.0), 1) ? G.SOONER_811 : 0.0))); }); add(t112162, Value((1.9 * num(soon2_53077)))); }); double g_53079 = Jmax(0.0, ({ double t112165 = ({ Value t112163 = get(o_53070, NM(77), SITE(74875)); (num(t112163) - num(get(T4_53076, NM(77), SITE(74876)))); }); (t112165 - (num(({ Value t112164 = get(o_53070, NM(58), SITE(74877)); add(t112164, get(T4_53076, NM(58), SITE(74878))); })) / 2.0)); })); double W8_53080 = Jmin(9.0, num(add(add(t_53073, Value((num(add(({ Value t112166 = get(o_53070, NM(58), SITE(74879)); add(t112166, get(T4_53076, NM(58), SITE(74880))); }), Value(6.0))) / Jmax(2.0, num(rel_53075))))), Value(1.0)))); double lazy_53081 = ((equal(N8_53072, Value(1.0)) && !truthy(({ const Value t112167 = self; ({ const Value t112168[] = {({ Value t112169 = get(T4_53076, NM(77), SITE(74881)); add(t112169, Value((num(v_53071) * 1.5))); })}; invoke(t112167, NM(857), SITE(74882), t112168, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_53075, Value(5.0), 0) && less(t_53073, add(Value(0.8), nerve_53078), 0)) && ({ Value t112170 = get(o_53070, NM(760), SITE(74883)); equal(t112170, ({ 0.0; undefined; })); }))) {
(void)({ const bool t112172 = less(({ const Value t112171 = T4_53076; invoke(t112171, NM(1269), SITE(74884), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_53070, NM(760), Value(t112172), SITE(74885)); t112172; });
}
if (truthy(({ const Value t112179 = ({ const Value t112174 = ({ const bool t112173 = less(rel_53075, Value(5.0), 0); !t112173 ? Value(t112173) : get(o_53070, NM(760), SITE(74886)); }); !truthy(t112174) ? t112174 : Value(less(t_53073, add(Value(0.8), nerve_53078), 0)); }); !truthy(t112179) ? t112179 : Value(less(get(({ const Value t112175 = T4_53076; ({ const Value t112176[] = {o_53070, get(o_53070, NM(53), SITE(74887)), ({ const Value t112178 = self; Value t112177 = get(t112178, NM(126), SITE(74888)); if (!truthy(t112177)) { t112177 = Value(object()); set(t112178, NM(126), t112177, SITE(74889)); } t112177; })}; invoke(t112175, NM(91), SITE(74890), t112176, uint32_t(3)); }); }), NM(359), SITE(74891)), Value(26.0), 1)); }))) {
{
(void)({ const Value t112180 = add(get(T4_53076, NM(123), SITE(74892)), Value(2.4)); set(o_53070, NM(2773), t112180, SITE(74893)); t112180; });
(void)({ const double t112181 = 2.4; set(o_53070, NM(2763), Value(t112181), SITE(74894)); t112181; });
({ const Value t112182 = get(self, NM(2278), SITE(74895)); const Value t112184 = get(t112182, NM(2763), SITE(74896)); const double t112185 = (num(t112184) + 1.0); set(t112182, NM(2763), Value(t112185), SITE(74897)); t112185; });
(void)({ const Value t112186 = self; ({ const Value t112187[] = {o_53070, Value(G.DOUBLE_752), TX(6677)}; invoke(t112186, NM(2112), SITE(74898), t112187, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_53077, Value(0.0), 1) && less(rel_53075, Value(7.0), 0)) && less(t_53073, add(Value(2.6), nerve_53078), 0)) && less(({ const Value t112188 = get(o_53070, NM(2777), SITE(74899)); truthy(t112188) ? t112188 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_53070, NM(135), SITE(74900)), TX(1969))) && !truthy(get(o_53070, NM(593), SITE(74901)))) && ({ Value t112193 = get(({ const Value t112189 = T4_53076; ({ const Value t112190[] = {o_53070, get(o_53070, NM(53), SITE(74902)), ({ const Value t112192 = self; Value t112191 = get(t112192, NM(126), SITE(74903)); if (!truthy(t112191)) { t112191 = Value(object()); set(t112192, NM(126), t112191, SITE(74904)); } t112191; })}; invoke(t112189, NM(91), SITE(74905), t112190, uint32_t(3)); }); }), NM(359), SITE(74906)); less(t112193, add(Value(22.0), get(o_53070, NM(167), SITE(74907))), 1); }))) {
{
(void)({ const Value t112194 = add(get(T4_53076, NM(123), SITE(74908)), Value(3.0)); set(o_53070, NM(2773), t112194, SITE(74909)); t112194; });
(void)({ const double t112195 = 2.6; set(o_53070, NM(2763), Value(t112195), SITE(74910)); t112195; });
(void)({ const bool t112196 = true; set(o_53070, NM(2778), Value(t112196), SITE(74911)); t112196; });
(void)({ const Value t112198 = add(({ const Value t112197 = get(o_53070, NM(2777), SITE(74912)); truthy(t112197) ? t112197 : Value(0.0); }), Value(1.0)); set(o_53070, NM(2777), t112198, SITE(74913)); t112198; });
return undefined;
}
}
(void)({ const Value t112199 = soon2_53077; set(get(self, NM(601), SITE(74914)), NM(760), t112199, SITE(74915)); t112199; });
Value r_53082 = ({ const Value t112200 = self; ({ const Value t112201[] = {o_53070, t_53073, me_53074, Value(W8_53080)}; invoke(t112200, NM(80), SITE(74916), t112201, uint32_t(4)); }); });
(void)({ const double t112202 = 0.0; set(get(self, NM(601), SITE(74917)), NM(760), Value(t112202), SITE(74918)); t112202; });
if (truthy(r_53082)) {
{
if (((({ Value t112203 = get(r_53082, NM(2759), SITE(74919)); less(t112203, add(nerve_53078, Value(lazy_53081)), 1); }) && (g_53079 > 1.6)) || less(get(r_53082, NM(856), SITE(74920)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t112204 = add(get(T4_53076, NM(123), SITE(74921)), Value(1.6)); set(o_53070, NM(2773), t112204, SITE(74922)); t112204; });
Value why_53083 = (truthy(get(r_53082, NM(854), SITE(74928))) ? TX(6680) : (truthy(get(r_53082, NM(2760), SITE(74927))) ? TX(2775) : (truthy(({ const Value t112205[] = {get(r_53082, NM(108), SITE(74923)), ({ const Value t112206 = get(T4_53076, NM(4), SITE(74924)); ({ const Value t112207[] = {get(o_53070, NM(77), SITE(74925))}; invoke(t112206, NM(116), SITE(74926), t112207, uint32_t(1)); }); })}; call(G.S__815, undefined, t112205, uint32_t(2)); })) ? TX(2141) : TX(950))));
(void)({ const Value t112208 = self; ({ const Value t112209[] = {o_53070, r_53082, t_53073, why_53083, ((less(get(r_53082, NM(2759), SITE(74930)), Value(0.7), 1) && less(soon2_53077, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_53083, TX(950)) ? (less(({ const Value t112210 = T4_53076; invoke(t112210, NM(1269), SITE(74929), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT3_750 : G.DOUBLE_752) : G.LONG_751)))}; invoke(t112208, NM(2774), SITE(74931), t112209, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_53073, add(Value(1.35), ({ const Value t112211 = self; ({ const Value t112212[] = {o_53070}; invoke(t112211, NM(2771), SITE(74932), t112212, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t112213 = add(get(T4_53076, NM(123), SITE(74933)), Value(2.4)); set(o_53070, NM(2773), t112213, SITE(74934)); t112213; });
if (((((!truthy(get(T4_53076, NM(933), SITE(74935))) && less(rel_53075, Value(5.0), 1)) && (std::fabs(({ Value t112216 = get(o_53070, NM(53), SITE(74936)); (num(t112216) - num(({ const Value t112214 = self; ({ const Value t112215[] = {get(self, NM(519), SITE(74937))}; invoke(t112214, NM(8), SITE(74938), t112215, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_53070, NM(53), SITE(74939)), Value(0.5), 0)) && less(get(T4_53076, NM(924), SITE(74940)), Value(0.6), 0))) {
return ({ const Value t112217 = self; ({ const Value t112218[] = {o_53070, rel_53075, Value(g_53079)}; invoke(t112217, NM(1377), SITE(74941), t112218, uint32_t(3)); }); });
}
(void)({ const double t112219 = 2.6; set(o_53070, NM(2763), Value(t112219), SITE(74942)); t112219; });
({ const Value t112220 = get(self, NM(2278), SITE(74943)); const Value t112222 = get(t112220, NM(2763), SITE(74944)); const double t112223 = (num(t112222) + 1.0); set(t112220, NM(2763), Value(t112223), SITE(74945)); t112223; });
(void)({ const Value t112224 = self; ({ const Value t112225[] = {o_53070, Value(G.LONG_751), TX(6677)}; invoke(t112224, NM(2112), SITE(74946), t112225, uint32_t(3)); }); });
return undefined;
}
// function 23494
Value w7989(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53266 = c[0]; 
return ({ const bool t112897 = !truthy(element(e_53266, 4.0)); t112897 ? Value(t112897) : ({ const Value t112894 = e_53266; const Value t112895 = element(t112894, Value(4.0)); ({ const Value t112896[] = {get(self, NM(939), SITE(75667))}; call(t112895, t112894, t112896, uint32_t(1)); }); }); });
}
// takes 23633
Value w8002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53341 = c[0]; Value D9_53342 = c[1]; Value up6_53343 = c[2]; Value u0_53344 = c[3]; 
double acc_53345 = (less(get(o_53341, NM(58), SITE(75928)), Value(6.0), 1) ? 0.8 : 1.6); double w_53346 = Jmax(0.0, Jmin(num(up6_53343), num(u0_53344))); double t_53347 = ((num(up6_53343) - w_53346) / acc_53345); double x_53348 = ((num(add(up6_53343, Value(w_53346))) / 2.0) * t_53347); double T4_53349 = (less(Value(x_53348), D9_53342, 1) ? ((std::sqrt(((w_53346 * w_53346) + ((2.0 * acc_53345) * num(D9_53342)))) - w_53346) / acc_53345) : (t_53347 + ((num(D9_53342) - x_53348) / num(up6_53343))));
return listed({Value(T4_53349), Value((truthy(({ const Value t113150[] = {o_53341}; call(G.slimmer_825, undefined, t113150, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113148[] = {made(SHAPE(1353), {get(o_53341, NM(58), SITE(75929)), ({ Value t113149 = get(o_53341, NM(167), SITE(75930)); add(t113149, Value((num(up6_53343) * 0.6))); })})}; call(G.slide_806, undefined, t113148, uint32_t(1)); }))))))))});
}
// steer 23672
Value w8008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53368 = c[0]; Value to_53369 = c[1]; Value on13_53370 = c[2]; Value dt_53371 = c[3]; Value rate_53372 = c[4]; Value sharp_53373 = c[5]; 
double d_53374 = (truthy(on13_53370) ? (num(to_53369) - num(get(o_53368, NM(53), SITE(75945)))) : 0.0); double k_53375 = (equal(sharp_53373, Value(2.0)) ? 2.0 : (truthy(sharp_53373) ? 1.0 : 0.0)); bool back5_53376 = ((std::fabs(num(({ const Value t113187 = get(o_53368, NM(2751), SITE(75946)); truthy(t113187) ? t113187 : Value(0.0); }))) > 0.1) && ((num(get(o_53368, NM(2751), SITE(75947))) * d_53374) < 0.0));
if (!back5_53376) {
(void)({ const double t113190 = ((std::fabs(num(({ const Value t113189 = get(o_53368, NM(2751), SITE(75949)); truthy(t113189) ? t113189 : Value(0.0); }))) < 0.05) ? k_53375 : Jmax(k_53375, num(({ const Value t113188 = get(o_53368, NM(1307), SITE(75948)); truthy(t113188) ? t113188 : Value(0.0); })))); set(o_53368, NM(1307), Value(t113190), SITE(75950)); t113190; });
}
double acc_53377 = ({ double t113197 = ({ Value t113194 = ({ const Value t113191[] = {o_53368, Value((back5_53376 ? Jmax(k_53375, num(({ const Value t113192 = get(o_53368, NM(1307), SITE(75951)); truthy(t113192) ? t113192 : Value(0.0); }))) : k_53375))}; call(G.sway_805, undefined, t113191, uint32_t(2)); }); (num(t113194) * num(({ const Value t113193 = get(get(get(self, NM(552), SITE(75952)), NM(601), SITE(75953)), NM(642), SITE(75954)); truthy(t113193) ? t113193 : Value(1.0); }))); }); (t113197 * num((((k_53375 == 2.0) || (equal(get(o_53368, NM(1307), SITE(75958)), Value(2.0)) && (std::fabs(num(({ const Value t113196 = get(o_53368, NM(2751), SITE(75959)); truthy(t113196) ? t113196 : Value(0.0); }))) > 0.1))) ? ({ const Value t113195 = get(get(self, NM(552), SITE(75955)), NM(601), SITE(75956)); invoke(t113195, NM(2756), SITE(75957), nullptr, uint32_t(0)); }) : Value(1.0)))); }); double top2_53378 = Jmin(num(rate_53372), num(({ const Value t113198[] = {o_53368}; call(G.slide_806, undefined, t113198, uint32_t(1)); }))); Value u_53379 = ({ const Value t113199[] = {Value((Jsign(d_53374) * Jmin((4.0 * std::fabs(d_53374)), std::sqrt(((2.1 * acc_53377) * std::fabs(d_53374)))))), Value((-top2_53378)), Value(top2_53378)}; call(G.clamp4_222, undefined, t113199, uint32_t(3)); }); Value V3_53380 = ({ const Value t113200 = get(o_53368, NM(2751), SITE(75960)); truthy(t113200) ? t113200 : Value(0.0); }); double a2_53381 = ((acc_53377 * (((std::fabs(num(u_53379)) < std::fabs(num(V3_53380))) || ((num(u_53379) * num(V3_53380)) < 0.0)) ? G.FIRMER_804 : 1.0)) * num(dt_53371));
(void)({ const Value t113202 = add(V3_53380, ({ const Value t113201[] = {Value((num(u_53379) - num(V3_53380))), Value((-a2_53381)), Value(a2_53381)}; call(G.clamp4_222, undefined, t113201, uint32_t(3)); })); set(o_53368, NM(2751), t113202, SITE(75961)); t113202; });
Value n3_53382 = ({ Value t113203 = get(o_53368, NM(53), SITE(75962)); add(t113203, Value((num(get(o_53368, NM(2751), SITE(75963))) * num(dt_53371)))); });
if (truthy(({ const Value t113205 = ({ const Value t113204 = on13_53370; !truthy(t113204) ? t113204 : Value((((num(to_53369) - num(n3_53382)) * d_53374) <= 0.0)); }); !truthy(t113205) ? t113205 : Value((std::fabs(num(get(o_53368, NM(2751), SITE(75964)))) < 0.06)); }))) {
{
(void)({ const Value t113206 = to_53369; set(o_53368, NM(53), t113206, SITE(75965)); t113206; });
(void)({ const double t113207 = 0.0; set(o_53368, NM(2751), Value(t113207), SITE(75966)); t113207; });
}
} else {
(void)({ const Value t113208 = n3_53382; set(o_53368, NM(53), t113208, SITE(75967)); t113208; });
}
return undefined;
}
// trumpet 24960
Value w8093(const Call& c) { Globals& G = *now_; (void)c;     Value t_53808 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114683[] = {Value((num(t_53808) * 12.0))}; call(G.sin2_846, undefined, t114683, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// hold 24987
Value w8111(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// cradle 25007
Value w8131(const Call& c) { Globals& G = *now_; (void)c;     Value t_53843 = c[0]; 
return made(SHAPE(1393), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t114737[] = {Value((num(t_53843) * 1.8))}; call(G.sin2_846, undefined, t114737, uint32_t(1)); })))), Value(0.3)});
}
// listen 25071
Value w8167(const Call& c) { Globals& G = *now_; (void)c;     Value t_53889 = c[0]; 
return made(SHAPE(1372), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t114806[] = {Value((num(t_53889) * 2.0))}; call(G.sin2_846, undefined, t114806, uint32_t(1)); })))))});
}
// seedOf 26179
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value o_53988 = c[0]; 
return Value((truthy(({ const Value t114985 = ({ const Value t114983 = global(NM(1043), SITE(77771)); ({ const Value t114984[] = {Value(num(get(o_53988, NM(49), SITE(77772))))}; invoke(t114983, NM(1222), SITE(77773), t114984, uint32_t(1)); }); }); !truthy(t114985) ? t114985 : Value(!equal(get(o_53988, NM(49), SITE(77774)), null)); })) ? Jmod(num(({ const Value t114974[] = {({ const Value t114975[] = {get(o_53988, NM(49), SITE(77767))}; call(G.abs2_872, undefined, t114975, uint32_t(1)); })}; call(G.floor_876, undefined, t114974, uint32_t(1)); })), 99991.0) : Jmod(num(({ const Value t114976[] = {({ double t114982 = (num(({ const Value t114977 = get(o_53988, NM(135), SITE(77768)); truthy(t114977) ? t114977 : Value(1.0); })) * 7919.0); add(Value(t114982), ({ const Value t114980 = ({ const Value t114978[] = {({ const Value t114979 = get(o_53988, NM(161), SITE(77769)); truthy(t114979) ? t114979 : TX(269); })}; call(G.rgb3_880, undefined, t114978, uint32_t(1)); }); ({ const Value t114981[] = {Value(function(w8187, "", 2, {}, 2)), Value(0.0)}; invoke(t114980, NM(498), SITE(77770), t114981, uint32_t(2)); }); })); })}; call(G.floor_876, undefined, t114976, uint32_t(1)); })), 9973.0)));
}
// hare 28665
Value w8215(const Call& c) { (void)c;     Value run9_54118 = c[0]; 
return Value((truthy(run9_54118) ? 1.5 : 0.93));
}
// bodyOf2 29481
Value w8293(const Call& c) { Globals& G = *now_; (void)c;     Value o_54426 = c[0]; Value mid5_54427 = c[1]; 
return ({ const Value t115783[] = {get(o_54426, NM(77), SITE(78277)), ({ const Value t115784[] = {Value((num(get(o_54426, NM(77), SITE(78278))) - num(mid5_54427))), ({ const Value t115785 = get(o_54426, NM(854), SITE(78279)); !t115785.none() ? t115785 : get(o_54426, NM(853), SITE(78280)); })}; call(G.lat_1007, undefined, t115784, uint32_t(2)); }), get(o_54426, NM(58), SITE(78281)), ({ const Value t115786[] = {o_54426}; call(G.width_1013, undefined, t115786, uint32_t(1)); }), ({ Value t115790 = ({ const Value t115787 = get(o_54426, NM(602), SITE(78282)); truthy(t115787) ? t115787 : Value(0.0); }); add(t115790, ({ const Value t115788[] = {Value((num(get(o_54426, NM(77), SITE(78283))) - num(mid5_54427))), ({ const Value t115789 = get(o_54426, NM(854), SITE(78284)); !t115789.none() ? t115789 : get(o_54426, NM(853), SITE(78285)); })}; call(G.slope_1011, undefined, t115788, uint32_t(2)); })); })}; call(G.box3_1014, undefined, t115783, uint32_t(5)); });
}
// come 30538
Value w8372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value lane3_54667 = ((equal(get(get(self, NM(110), SITE(79017)), NM(56), SITE(79018)), TX(41)) || less(({ const Value t116705 = self; invoke(t116705, NM(126), SITE(79019), nullptr, uint32_t(0)); }), Value(0.62), 0)) ? TX(1108) : TX(6698)); Value land_54668 = get(get(get(self, NM(4), SITE(79020)), NM(78), SITE(79021)), NM(586), SITE(79022)); Value g_54669 = ({ const Value t116706 = self; ({ const Value t116707[] = {made(SHAPE(245), {lane3_54667, element(({ const Value t116708[] = {({ const Value t116717 = ({ const Value t116716 = ({ const Value t116715 = ({ const Value t116714 = ({ Value t116710; t116710 = ({ const Value t116711 = get(get(self, NM(4), SITE(79023)), NM(78), SITE(79024)); const Value t116712 = get(t116711, NM(886), SITE(79025)); if (t116712.none()) goto L116709; ({ const Value t116713[] = {get(self, NM(4), SITE(79026)), get(get(self, NM(110), SITE(79027)), NM(77), SITE(79028))}; call(t116712, t116711, t116713, uint32_t(2)); }); }); L116709: t116710; }); !truthy(t116714) ? t116714 : get(land_54668, NM(1707), SITE(79029)); }); truthy(t116715) ? t116715 : get(land_54668, NM(1399), SITE(79030)); }); truthy(t116716) ? t116716 : G.KINDS4_1074; }); ({ const Value t116718[] = {Value(function(w8373, "", 1, {}, 2))}; invoke(t116717, NM(52), SITE(79031), t116718, uint32_t(1)); }); }), ({ const Value t116719 = self; invoke(t116719, NM(126), SITE(79032), nullptr, uint32_t(0)); })}; call(G.pick2_739, undefined, t116708, uint32_t(2)); }), 0.0)})}; invoke(t116706, NM(2824), SITE(79033), t116707, uint32_t(1)); }); });
if (truthy(g_54669)) {
(void)({ const bool t116721 = ({ const bool t116720 = true; set(g_54669, NM(499), Value(t116720), SITE(79034)); t116720; }); set(g_54669, NM(1273), Value(t116721), SITE(79035)); t116721; });
}
return g_54669;
}
// reach3 31038
Value w8419(const Call& c) { Globals& G = *now_; (void)c;     Value S37_54858 = c[0]; Value name_54859 = c[1]; 
Value w_54860 = ({ const Value t117364 = G.WIDE4_1097; ({ const Value t117365[] = {element(S37_54858, name_54859)}; invoke(t117364, NM(176), SITE(79739), t117365, uint32_t(1)); }); });
if (({ Value t117366 = w_54860; equal(t117366, ({ 0.0; undefined; })); })) {
{
(void)(w_54860 = Value(0.6));
for (Walk t117367(listed({element(S37_54858, name_54859), element(S37_54858, add(name_54859, TX(104)))})); t117367.next();) { Value l_54861 = t117367.now();
for (Walk t117368(({ const Value t117369 = l_54861; truthy(t117369) ? t117369 : Value(array()); })); t117368.next();) { Value g_54862 = t117368.now();
for (Walk t117370((truthy(get(g_54862, NM(208), SITE(79741))) ? get(g_54862, NM(208), SITE(79740)) : listed({g_54862}))); t117370.next();) { Value q2_54863 = t117370.now();
for (Walk t117371(q2_54863); t117371.next();) { Value p_54864 = t117371.now();
(void)(w_54860 = Value(({ Value t117372 = w_54860; double t117373 = (std::fabs(num(element(p_54864, 0.0))) + 0.02); Jmax(Jmax(num(t117372), t117373), (less(lengthOf(p_54864, SITE(79742)), Value(2.0), 1) ? (std::fabs(num(element(p_54864, 2.0))) + 0.02) : 0.0)); })));
}
}
}
}
(void)({ const Value t117374 = G.WIDE4_1097; ({ const Value t117375[] = {element(S37_54858, name_54859), w_54860}; invoke(t117374, NM(179), SITE(79743), t117375, uint32_t(2)); }); });
}
}
return w_54860;
}
// function 31348
Value w8442(const Call& c) { (void)c;     Value q2_54947 = c[0]; 
return get(q2_54947, NM(860), SITE(80036));
}
// function 35341
static Sleeper g8484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55053 = c[0]; 
Value a2_55054 = ({ const Value t118162 = S37_55053; ({ const Value t118163[] = {TX(684), ({ const Value t118164 = S37_55053; ({ const Value t118165[] = {TX(12), TX(9)}; invoke(t118164, NM(919), SITE(80322), t118165, uint32_t(2)); }); })}; invoke(t118162, NM(920), SITE(80323), t118163, uint32_t(2)); }); });
if (truthy(({ const Value t118166 = S37_55053; ({ const Value t118167[] = {Value(0.5)}; invoke(t118166, NM(221), SITE(80324), t118167, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118168 = a2_55054; ({ const Value t118169[] = {get(S37_55053, NM(7), SITE(80325))}; invoke(t118168, NM(918), SITE(80326), t118169, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118170[] = {S37_55053, a2_55054, ({ const Value t118171 = S37_55053; ({ const Value t118172[] = {Value(3.0), Value(9.0)}; invoke(t118171, NM(115), SITE(80327), t118172, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t118170, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118173 = a2_55054; ({ const Value t118174[] = {Value((equal(get(a2_55054, NM(100), SITE(80328)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118173, NM(924), SITE(80329), t118174, uint32_t(1)); }); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 36128
Value w8555(const Call& c) { (void)c;     Value N8_55261 = c[0]; 
return Value(less(get(N8_55261, NM(332), SITE(81439)), Value(0.25), 1));
}
// start 37790
Value w8681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_55667 = get(self, NM(1269), SITE(82807));
(void)({ const Value t121344 = self; Value t121343 = get(t121344, NM(494), SITE(82808)); if (!truthy(t121343)) { t121343 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0))))))}); set(t121344, NM(494), t121343, SITE(82809)); } t121343; });
(void)({ const double t121345 = (5.0 + (12.0 * num(call(R3_55667, undefined, nullptr, uint32_t(0))))); set(self, NM(303), Value(t121345), SITE(82810)); t121345; });
(void)({ const Value t121346 = null; set(self, NM(2042), t121346, SITE(82811)); t121346; });
Value P14_55668 = get(self, NM(929), SITE(82812));
(void)({ const Value t121349 = (equal(get(P14_55668, NM(56), SITE(82814)), TX(41)) ? ({ const Value t121347 = G.TABLES_1082; ({ const Value t121348[] = {Value(function(w8682, "", 1, {}, 2))}; invoke(t121347, NM(16), SITE(82813), t121348, uint32_t(1)); }); }) : Value(array())); set(self, NM(1547), t121349, SITE(82815)); t121349; });
if (truthy(get(P14_55668, NM(419), SITE(82816)))) {
{
(void)({ const Value t121352 = ({ const Value t121350[] = {self, get(P14_55668, NM(419), SITE(82817)), ({ const Value t121351 = get(P14_55668, NM(106), SITE(82818)); truthy(t121351) ? t121351 : Value(1.0); })}; construct(G.Room_1053, t121350, uint32_t(3)); }); set(self, NM(419), t121352, SITE(82819)); t121352; });
Value S37_55671 = ({ const Value t121354 = ({ const Value t121353[] = {self, made(SHAPE(1467), {TX(1136), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(P14_55668, NM(861), SITE(82820)), Value(24.0)})}; construct(G.Scene_1178, t121353, uint32_t(3)); }); set(self, NM(2851), t121354, SITE(82821)); t121354; });
(void)({ const Value t121355 = S37_55671; ({ const Value t121356[] = {({ const Value t121357 = get(self, NM(419), SITE(82822)); ({ const Value t121358[] = {S37_55671}; invoke(t121357, NM(1188), SITE(82823), t121358, uint32_t(1)); }); })}; invoke(t121355, NM(317), SITE(82824), t121356, uint32_t(1)); }); });
}
}
Value E2_55669 = get(self, NM(480), SITE(82825));
if (({ Value t121359 = call(R3_55667, undefined, nullptr, uint32_t(0)); less(t121359, Value((0.5 + (0.45 * num(E2_55669)))), 0); })) {
(void)({ const Value t121360 = self; invoke(t121360, NM(1316), SITE(82826), nullptr, uint32_t(0)); });
}
if (({ Value t121361 = call(R3_55667, undefined, nullptr, uint32_t(0)); less(t121361, Value(((0.4 * num(E2_55669)) - 0.1)), 0); })) {
(void)({ const Value t121362 = self; invoke(t121362, NM(1316), SITE(82827), nullptr, uint32_t(0)); });
}
return undefined;
}
// oval 38172
Value w8760(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value m3_55903 = c.fn->held_()[3]; const Value x_55901 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  Value u_55934 = c[0]; Value v_55935 = c[1]; Value w_55936 = c[2]; Value h4_55937 = c[3]; Value col_55938 = c[4]; 
(void)({ const Value t121972 = c2_55905; invoke(t121972, NM(159), SITE(83362), nullptr, uint32_t(0)); });
(void)({ const Value t121973 = c2_55905; ({ const Value t121974[] = {f8752(u_55934, x_55901, m3_55903, d_55906), Value(f8753(v_55935, y_55902, m3_55903)), Value((num(w_55936) * num(m3_55903))), Value((num(h4_55937) * num(m3_55903))), Value(0.0), Value(0.0), Value(G.TAU19_1167)}; invoke(t121973, NM(160), SITE(83363), t121974, uint32_t(7)); }); });
(void)({ const Value t121975 = col_55938; set(c2_55905, NM(25), t121975, SITE(83364)); t121975; });
(void)({ const Value t121976 = c2_55905; invoke(t121976, NM(161), SITE(83365), nullptr, uint32_t(0)); });
return undefined;
}
// horn 38545
Value w8818(const Call& c) { Globals& G = *now_; (void)c;     Value K_56414 = c[0]; Value a2_56415 = c[1]; Value x_56416 = c[2]; Value y_56417 = c[3]; Value m3_56418 = c[4]; Value t_56419 = c[5]; 
Value P14_56420 = ({ const Value t122628[] = {K_56414, a2_56415, x_56416, y_56417, m3_56418}; call(G.pen2_1186, undefined, t122628, uint32_t(5)); });
(void)({ const Value t122629 = P14_56420; ({ const Value t122630[] = {listed({listed({Value(0.9), Value(1.5)}), listed({Value(1.6), Value(0.9)}), listed({Value(3.4), Value(0.12)}), listed({Value(3.8), Value(0.16)})}), ({ const Value t122631[] = {TX(428)}; call(t_56419, undefined, t122631, uint32_t(1)); }), Value(0.09)}; invoke(t122629, NM(48), SITE(83686), t122630, uint32_t(3)); }); });
(void)({ const Value t122632 = P14_56420; ({ const Value t122633[] = {listed({listed({Value(3.6), Value(0.02)}), listed({Value(4.1), Value(0.42)}), listed({Value(4.25), Value(0.3)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t122634[] = {TX(428)}; call(t_56419, undefined, t122634, uint32_t(1)); })}; invoke(t122632, NM(278), SITE(83687), t122633, uint32_t(2)); }); });
return undefined;
}
// net 39014
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56558 = c[0]; Value x12_56559 = c[1]; Value y02_56560 = c[2]; Value y12_56561 = c[3]; Value g_56562 = c[4]; Value sd_56563 = c[5]; 
Value t_56564 = TX(2);
{ double j_56565 = 0.0; Value y_56566 = y02_56560;
for (; less(y_56566, y12_56561, 0); (void)(y_56566 = ({ Value t123275 = y_56566; add(t123275, Value((num(g_56562) * 0.86))); })), (j_56565 = (j_56565 + 1.0))) {
{ double i_56567 = 0.0; Value x_56568 = add(x02_56558, Value(((double(i32(j_56565) & i32(1.0)) * num(g_56562)) / 2.0)));
for (; less(x_56568, x12_56559, 0); (void)(x_56568 = add(x_56568, g_56562)), (i_56567 = (i_56567 + 1.0))) {
{
Value p_56569 = TX(2);
{ double e_56570 = 0.0;
for (; (e_56570 < 6.0); (e_56570 = (e_56570 + 1.0))) {
{
double a2_56571 = ((({ double t123279 = e_56570; (t123279 * G.TAU21_1196); }) / 6.0) + 0.5); double r_56572 = (num(g_56562) * (0.41 + (0.12 * num(({ const Value t123280[] = {sd_56563, Value(i_56567), Value(j_56565), Value(e_56570)}; call(G.hash_226, undefined, t123280, uint32_t(4)); })))));
(void)(p_56569 = ({ Value t123290 = p_56569; add(t123290, ({ Value t123289 = add(({ Value t123286 = (truthy(e_56570) ? TX(1894) : TX(1643)); add(t123286, ({ const Value t123284 = ({ Value t123283 = add(x_56568, Value((std::cos(a2_56571) * r_56572))); add(t123283, Value(({ double t123282 = (num(g_56562) * 0.12); (t123282 * (num(({ const Value t123281[] = {sd_56563, Value(i_56567), Value(j_56565)}; call(G.hash_226, undefined, t123281, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t123285[] = {Value(3.0)}; invoke(t123284, NM(174), SITE(84187), t123285, uint32_t(1)); }); })); }), TX(197)); add(t123289, ({ const Value t123287 = add(y_56566, Value((std::sin(a2_56571) * r_56572))); ({ const Value t123288[] = {Value(3.0)}; invoke(t123287, NM(174), SITE(84188), t123288, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_56564 = ({ Value t123291 = t_56564; add(t123291, add(p_56569, TX(3696))); }));
}
} }
} }
return t_56564;
}
// blur 40912
Value w8899(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56819 = c[0]; Value n3_56820 = c[1]; Value r_56821 = c[2]; 
if (less(r_56821, Value(1.0), 0)) {
return a2_56819;
}
Value b_56822 = ({ const Value t123756[] = {n3_56820}; construct(global(NM(510), SITE(84618)), t123756, uint32_t(1)); }); double w_56823 = ((2.0 * num(r_56821)) + 1.0);
{ double p_56824 = 0.0;
for (; (p_56824 < 3.0); (p_56824 = (p_56824 + 1.0))) {
{
Value s2_56825 = Value(0.0);
{ double i_56826 = (-num(r_56821));
for (; less(Value(i_56826), r_56821, 2); (i_56826 = (i_56826 + 1.0))) {
(void)(s2_56825 = ({ Value t123760 = s2_56825; add(t123760, element(a2_56819, ({ const Value t123759[] = {Value(i_56826), Value(0.0), Value((num(n3_56820) - 1.0))}; call(G.clamp7_1234, undefined, t123759, uint32_t(3)); }))); }));
} }
{ double i_56827 = 0.0;
for (; less(Value(i_56827), n3_56820, 0); (i_56827 = (i_56827 + 1.0))) {
{
(void)({ double t123763 = i_56827; ({ const double t123762 = (num(s2_56825) / w_56823); put(b_56822, Value(t123763), Value(t123762)); t123762; }); });
(void)(s2_56825 = ({ Value t123766 = s2_56825; add(t123766, Value(({ Value t123765 = element(a2_56819, ({ double t123764 = (num(n3_56820) - 1.0); Jmin(t123764, num(add(add(Value(i_56827), r_56821), Value(1.0)))); })); (num(t123765) - num(element(a2_56819, Jmax(0.0, (i_56827 - num(r_56821)))))); }))); }));
}
} }
(void)({ const Value t123767 = a2_56819; ({ const Value t123768[] = {b_56822}; invoke(t123767, NM(179), SITE(84619), t123768, uint32_t(1)); }); });
}
} }
return a2_56819;
}
// moveTo 44537
Value w8953(const Call& c) { (void)c;   Box* ox_57083 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57079 = c.fn->held_()[2]; const Value B12_57081 = c.fn->held_()[3]; const Value P14_57082 = c.fn->held_()[4];  Value x_57100 = c[0]; Value y_57101 = c[1]; 
(void)({ Value t124292 = add(x_57100, ox_57083->v); f8952(t124292, add(y_57101, oy_57084->v), B12_57081, P14_57082); });
(void)({ const Value t124293 = p_57079; ({ const Value t124294[] = {add(x_57100, ox_57083->v), add(y_57101, oy_57084->v)}; invoke(t124293, NM(166), SITE(84862), t124294, uint32_t(2)); }); });
return undefined;
}
// packed 46136
Value w9025(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_1582;
}
// vice 46205
Value w9089(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1526;
}
// wo 46758
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value x_57772 = c[0]; Value y_57773 = c[1]; 
return ({ const Value t125562[] = {G.G6_1371, x_57772, y_57773}; call(G.read2_1377, undefined, t125562, uint32_t(3)); });
}
// function 47210
Value w9236(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58128 = c.fn->held_()[0]; const Value s2_58126 = c.fn->held_()[1]; const Value ph_58124 = c.fn->held_()[2]; const Value s22_58127 = c.fn->held_()[3]; const Value W8_58122 = c.fn->held_()[4];  Value x_58129 = c[0]; Value y_58130 = c[1]; 
double X_58131 = (num(x_58129) - (num(lean5_58128) * (num(y_58130) - 0.5))); Value m3_58132 = ({ const Value t126065[] = {add(Value((X_58131 * 0.55)), s2_58126), Value(({ double t126066 = (num(y_58130) * 0.8); (t126066 + (num(ph_58124) * 0.05)); }))}; call(G.fb_1378, undefined, t126065, uint32_t(2)); }); Value f3_58133 = ({ const Value t126067[] = {add(Value((X_58131 * 1.6)), s22_58127), Value(({ double t126068 = (num(y_58130) * 2.6); (t126068 + (num(ph_58124) * 0.08)); }))}; call(G.fb_1378, undefined, t126067, uint32_t(2)); }); Value g_58134 = ({ const Value t126069[] = {add(Value((X_58131 * 4.2)), s2_58126), Value((num(y_58130) * 5.5))}; call(G.fb_1378, undefined, t126069, uint32_t(2)); }); double u_58135 = (((num(x_58129) / num(W8_58122)) - 0.5) * 2.0); double v_58136 = ((num(y_58130) - 0.48) * 2.0);
(void)(G.A_1380 = ({ const Value t126070[] = {Value(({ double t126072 = ({ double t126071 = (((0.62 - ((0.62 * u_58135) * u_58135)) - ((0.95 * v_58136) * v_58136)) + (1.05 * num(m3_58132))); (t126071 + (0.55 * num(f3_58133))); }); (t126072 + (0.22 * num(g_58134))); })), Value(0.16), Value(0.95)}; call(G.ease_225, undefined, t126070, uint32_t(3)); }));
(void)(G.H2_1381 = Value(({ double t126073 = (0.1 * num(m3_58132)); (t126073 + (0.05 * num(f3_58133))); })));
(void)(G.O_1382 = Value(((0.42 - (0.25 * v_58136)) + (0.3 * num(f3_58133)))));
return undefined;
}
// fog 47218
Value w9237(const Call& c) { Globals& G = *now_; (void)c;     Value W8_58137 = c[0]; Value seed2_58138 = c[1]; Value ph_58139 = c[2]; 
Value s2_58140 = ({ const Value t126074[] = {seed2_58138, Value(5.0)}; call(G.hash_226, undefined, t126074, uint32_t(2)); }); Value s22_58141 = ({ const Value t126075[] = {seed2_58138, Value(6.0)}; call(G.hash_226, undefined, t126075, uint32_t(2)); });
return Value(function(w9238, "", 2, {s2_58140, ph_58139, s22_58141, W8_58137}, 2));
}
// function 47306
Value w9252(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58273 = c.fn->held_()[0]; const double ca_58271 = num(c.fn->held_()[1]); const double sa_58272 = num(c.fn->held_()[2]); const Value s1_58274 = c.fn->held_()[3]; const Value ph_58268 = c.fn->held_()[4];  Value U2_58275 = c[0]; Value Z6_58276 = c[1]; Value lod_58277 = c[2]; 
double b_58278 = (0.5 * num(({ const Value t126223[] = {add(Value((num(U2_58275) * 0.05)), s0_58273), Value((num(Z6_58276) * 0.05))}; call(G.fb_1378, undefined, t126223, uint32_t(2)); }))); double x_58279 = ({ double t126224 = (num(U2_58275) * ca_58271); (t126224 + (num(Z6_58276) * sa_58272)); }); double y_58280 = (({ double t126225 = ((-num(U2_58275)) * sa_58272); (t126225 + (num(Z6_58276) * ca_58271)); }) + b_58278); Value m3_58281 = ({ const Value t126226[] = {add(Value((x_58279 * 0.05)), s0_58273), ({ Value t126227 = add(Value((y_58280 * 0.15)), s1_58274); add(t126227, Value((num(ph_58268) * 0.003))); })}; call(G.fb_1378, undefined, t126226, uint32_t(2)); }); Value n3_58282 = ({ const Value t126228[] = {add(Value((x_58279 * 0.07)), s1_58274), Value((y_58280 * 0.62))}; call(G.fb_1378, undefined, t126228, uint32_t(2)); }); Value f3_58283 = ({ const Value t126229[] = {Value((x_58279 * 0.16)), add(Value((y_58280 * 1.9)), s0_58273)}; call(G.fb_1378, undefined, t126229, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126230[] = {Value(({ double t126232 = (0.46 + (0.75 * num(m3_58281))); (t126232 + (({ double t126231 = (0.42 * num(n3_58282)); (t126231 + (0.26 * num(f3_58283))); }) * num(lod_58277))); }))}; call(G.clamp4_222, undefined, t126230, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value((0.25 * (1.0 - num(G.A_1380)))));
return undefined;
}
// function 47820
Value w9266(const Call& c) { (void)c;     const Value t126321 = listOf(c[0]); Value z_58345 = element(t126321, 0.0); Value gap3_58346 = element(t126321, 1.0); Value far7_58347 = element(t126321, 2.0); Value i_58348 = c[1]; 
return listed({made(SHAPE(1532), {TX(1602), Value((num(z_58345) * 1.04)), Value((num(gap3_58346) * 1.7)), (truthy(far7_58347) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58347) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58348, Value((less(i_58348, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1532), {TX(1603), z_58345, gap3_58346, (truthy(far7_58347) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58347) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58348, Value((less(i_58348, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// function 48656
Value w9304(const Call& c) { (void)c;     Value a2_58535 = c[0]; Value e_58536 = c[1]; 
return add(a2_58535, element(e_58536, 1.0));
}
// pass 50135
Value w9422(const Call& c) { (void)c;     Value a2_59167 = c[0]; Value G16_59168 = c[1]; Value run9_59169 = c[2]; 
double p_59170 = (num(a2_59167) - (num(run9_59169) / num(G16_59168))); double j_59171 = std::floor(p_59170);
return listed({Value(((p_59170 - j_59171) * num(G16_59168))), Value(j_59171)});
}
// function 50466
Value w9453(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59384 = c[0]; 
return element(get(R3_59329, NM(1386), SITE(88495)), i_59384);
}
// l 51126
Value w9497(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60056 = c[0]; Value s2_60057 = c[1]; Value w_60058 = c[2]; 
Value x_60059 = get(self, NM(7), SITE(89368));
(void)({ const Value t130731 = x_60059; invoke(t130731, NM(159), SITE(89369), nullptr, uint32_t(0)); });
(void)({ const Value t130732 = q2_60056; ({ const Value t130733[] = {Value(function(w9498, "", 2, {x_60059}, 2))}; invoke(t130732, NM(21), SITE(89370), t130733, uint32_t(1)); }); });
(void)({ const Value t130734 = self; ({ const Value t130735[] = {s2_60057, w_60058}; invoke(t130734, NM(239), SITE(89371), t130735, uint32_t(2)); }); });
return undefined;
}
// box4 51727
Value w9562(const Call& c) { Globals& G = *now_; (void)c;     Value p_60318 = c[0]; Value t_60319 = c[1]; Value t131468 = c[2]; if (t131468.undef()) t131468 = Value(object()); Value s2_60320 = t131468; 
(void)({ const Value t131469 = p_60318; ({ const Value t131470[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t131471 = p_60318; ({ const Value t131472[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7082)}), listed({Value(1.0), G.CARD_1501})}; invoke(t131471, NM(236), SITE(89784), t131472, uint32_t(6)); }); })}; invoke(t131469, NM(126), SITE(89785), t131470, uint32_t(5)); }); });
(void)({ const Value t131473 = p_60318; ({ const Value t131474[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131473, NM(183), SITE(89786), t131474, uint32_t(3)); }); });
(void)({ const Value t131475 = p_60318; ({ const Value t131476[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1501, Value(0.018)}; invoke(t131475, NM(183), SITE(89787), t131476, uint32_t(3)); }); });
(void)({ const Value t131477 = p_60318; ({ const Value t131478[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7083), Value(0.0)}; invoke(t131477, NM(126), SITE(89788), t131478, uint32_t(6)); }); });
Value l_60321 = ({ const Value t131479 = t_60319; ({ const Value t131480[] = {TX(488)}; invoke(t131479, NM(20), SITE(89789), t131480, uint32_t(1)); }); });
(void)({ const Value t131481 = l_60321; ({ const Value t131482[] = {Value(function(w9563, "", 2, {p_60318, l_60321}, 2))}; invoke(t131481, NM(21), SITE(89790), t131482, uint32_t(1)); }); });
return undefined;
}
// brick 51875
Value w9590(const Call& c) { (void)c;     Value p_60399 = c[0]; Value t131716 = c[1]; if (t131716.undef()) t131716 = TX(3778); Value c2_60400 = t131716; 
(void)({ const Value t131717 = p_60399; ({ const Value t131718[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_60400}; invoke(t131717, NM(126), SITE(89925), t131718, uint32_t(5)); }); });
(void)({ const Value t131719 = p_60399; ({ const Value t131720[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5406), Value(0.008)}; invoke(t131719, NM(183), SITE(89926), t131720, uint32_t(3)); }); });
return undefined;
}
// function 52230
Value w9643(const Call& c) { (void)c;     Value p3_60548 = c[0]; 
(void)({ const Value t132020 = p3_60548; ({ const Value t132021[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5807), Value(0.05)}; invoke(t132020, NM(183), SITE(90101), t132021, uint32_t(3)); }); });
(void)({ const Value t132022 = p3_60548; ({ const Value t132023[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t132022, NM(126), SITE(90102), t132023, uint32_t(5)); }); });
(void)({ const Value t132024 = p3_60548; ({ const Value t132025[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t132024, NM(314), SITE(90103), t132025, uint32_t(5)); }); });
return undefined;
}
// clamp11 52908
Value w9677(const Call& c) { (void)c;     Value x_60732 = c[0]; Value t132388 = c[1]; if (t132388.undef()) t132388 = Value(0.0); Value a2_60733 = t132388; Value t132389 = c[2]; if (t132389.undef()) t132389 = Value(1.0); Value b_60734 = t132389; 
return (less(x_60732, a2_60733, 0) ? a2_60733 : (less(x_60732, b_60734, 1) ? b_60734 : x_60732));
}
// matAt2 60122
Value w9872(const Call& c) { (void)c;     Value K_61956 = c[0]; Value z_61957 = c[1]; 
const Value t135234 = K_61956; needObject(t135234); Value css12_61958 = get(t135234, NM(233), SITE(92103)); Value mixc16_61959 = get(t135234, NM(234), SITE(92104)); Value L3_61960 = get(t135234, NM(171), SITE(92105)); double dark5_61961 = (0.5 * (1.0 - num(get(L3_61960, NM(263), SITE(92106))))); Value mat5_61962 = Value(function(w9873, "mat5", 1, {css12_61958, mixc16_61959, K_61956, z_61957, L3_61960, Value(dark5_61961)}, 2));
(void)({ const Value t135235 = Value(function(w9874, "", 1, {K_61956, mat5_61962, css12_61958, mixc16_61959, z_61957, L3_61960, Value(dark5_61961)}, 2)); set(mat5_61962, NM(262), t135235, SITE(92107)); t135235; });
return mat5_61962;
}
// outside3 60470
Value w9921(const Call& c) { Globals& G = *now_; (void)c;     Value K_62169 = c[0]; Value P14_62170 = c[1]; Value w_62171 = c[2]; Value r_62172 = c[3]; 
double lit6_62173 = ({ Value t135816 = ({ const Value t135811 = get(K_62169, NM(171), SITE(92479)); ({ const Value t135812[] = {({ const Value t135813[] = {Value(14.0)}; call(r_62172, undefined, t135813, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135811, NM(101), SITE(92480), t135812, uint32_t(4)); }); }); (num(t135816) * ((({ Value t135815 = get(K_62169, NM(102), SITE(92481)); less(t135815, add(Value(21.5), ({ const Value t135814[] = {Value(15.0)}; call(r_62172, undefined, t135814, uint32_t(1)); })), 1); }) || less(get(K_62169, NM(102), SITE(92482)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135817 = P14_62170; ({ const Value t135818[] = {Value((num(w_62171) * 0.08)), Value(0.35), Value((num(w_62171) * 0.52)), Value(1.95), ({ const Value t135819 = K_62169; ({ const Value t135820[] = {({ const Value t135821 = K_62169; ({ const Value t135822[] = {({ const Value t135823 = get(K_62169, NM(171), SITE(92483)); ({ const Value t135824[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135823, NM(267), SITE(92484), t135824, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62173))}; invoke(t135821, NM(234), SITE(92485), t135822, uint32_t(3)); }); })}; invoke(t135819, NM(233), SITE(92486), t135820, uint32_t(1)); }); })}; invoke(t135817, NM(82), SITE(92487), t135818, uint32_t(5)); }); });
(void)({ const Value t135825 = P14_62170; ({ const Value t135826[] = {listed({listed({listed({Value((num(w_62171) * 0.34)), Value(0.35)}), listed({Value((num(w_62171) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135825, NM(246), SITE(92488), t135826, uint32_t(3)); }); });
{ double e_62174 = 0.0;
for (; (e_62174 < 3.0); (e_62174 = (e_62174 + 1.0))) {
(void)({ const Value t135828 = P14_62170; ({ const Value t135829[] = {Value((num(w_62171) * (0.14 + (0.15 * e_62174)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135832 = G.SUITS__1800; element(t135832, Jmod(double(i32(({ double t135831 = e_62174; (t135831 + (num(({ const Value t135830[] = {Value(34.0)}; call(r_62172, undefined, t135830, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135828, NM(248), SITE(92489), t135829, uint32_t(6)); }); });
} }
(void)({ const Value t135833 = P14_62170; ({ const Value t135834[] = {Value((num(w_62171) * 0.34)), Value(1.3), Value((num(w_62171) * 0.5)), G.WARM4_394, Value((0.26 * lit6_62173))}; invoke(t135833, NM(259), SITE(92490), t135834, uint32_t(5)); }); });
if (less(get(get(K_62169, NM(171), SITE(92491)), NM(352), SITE(92492)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135835[] = {K_62169}; call(G.snowy_1788, undefined, t135835, uint32_t(1)); }))) {
{
double a2_62175 = (num(w_62171) * 0.12);
(void)({ const Value t135836 = P14_62170; ({ const Value t135837[] = {listed({listed({listed({Value(a2_62175), Value(0.95)}), listed({Value((a2_62175 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62175), Value(0.0)}), listed({Value(a2_62175), Value(0.95)})}), listed({listed({Value((a2_62175 + 2.8)), Value(0.0)}), listed({Value((a2_62175 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135836, NM(246), SITE(92493), t135837, uint32_t(3)); }); });
(void)({ const Value t135838 = P14_62170; ({ const Value t135839[] = {({ const Value t135840 = global(NM(154), SITE(92494)); ({ const Value t135841[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9922, "", 2, {Value(a2_62175)}, 2))}; invoke(t135840, NM(100), SITE(92495), t135841, uint32_t(2)); }); }), ({ Value t135843 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135843, double(i32((num(({ const Value t135842[] = {Value(30.0)}; call(r_62172, undefined, t135842, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135838, NM(246), SITE(92496), t135839, uint32_t(3)); }); });
for (Walk t135844(listed({listed({Value(3.4), ({ Value t135847 = G.SUITS__1800; element(t135847, double(i32((num(({ const Value t135846[] = {Value(31.0)}; call(r_62172, undefined, t135846, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135849 = G.SUITS__1800; element(t135849, double(i32((num(({ const Value t135848[] = {Value(32.0)}; call(r_62172, undefined, t135848, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135844.next();) { const Value t135845 = listOf(t135844.now()); Value e_62178 = element(t135845, 0.0); Value q2_62179 = element(t135845, 1.0);
{
(void)({ const Value t135850 = P14_62170; ({ const Value t135851[] = {add(Value(a2_62175), e_62178), Value(0.82), Value(0.17), Value(0.82), q2_62179}; invoke(t135850, NM(248), SITE(92497), t135851, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62180 = 0.0;
for (; (e_62180 < 3.0); (e_62180 = (e_62180 + 1.0))) {
{
double a2_62181 = ({ double t135853 = (num(w_62171) * 0.12); (t135853 + (e_62180 * 1.5)); });
for (Walk t135854(listed({Value(0.0), Value(1.02)})); t135854.next();) { Value b_62182 = t135854.now();
(void)({ const Value t135855 = P14_62170; ({ const Value t135856[] = {add(Value(a2_62181), b_62182), Value(0.35), Value(0.34), null}; invoke(t135855, NM(231), SITE(92498), t135856, uint32_t(4)); }); });
}
(void)({ const Value t135857 = P14_62170; ({ const Value t135858[] = {listed({listed({listed({Value(a2_62181), Value(0.35)}), listed({Value((a2_62181 + 0.36)), Value(0.84)}), listed({Value((a2_62181 + 0.84)), Value(0.88)}), listed({Value((a2_62181 + 0.46)), Value(0.36)}), listed({Value(a2_62181), Value(0.35)})}), listed({listed({Value((a2_62181 + 1.02)), Value(0.35)}), listed({Value((a2_62181 + 0.84)), Value(0.88)}), listed({Value((a2_62181 + 0.8)), Value(1.04)}), listed({Value((a2_62181 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62181 + 0.46)), Value(0.36)}), listed({Value((a2_62181 + 0.3)), Value(1.0)})})}), ({ Value t135861 = G.SUITS__1800; element(t135861, Jmod(double(i32(({ double t135860 = e_62180; (t135860 + (num(({ const Value t135859[] = {Value(33.0)}; call(r_62172, undefined, t135859, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135857, NM(246), SITE(92499), t135858, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// has 60642
Value w9955(const Call& c) { (void)c;     Value R3_62338 = c[0]; 
return get(R3_62338, NM(1824), SITE(92651));
}
// trunk 62162
Value w10113(const Call& c) { (void)c;     Value x_62961 = c[0]; Value y02_62962 = c[1]; Value y12_62963 = c[2]; Value w_62964 = c[3]; 
Value l_62965 = listed({listed({Value((num(x_62961) - num(w_62964))), y02_62962})});
{ double i_62966 = 0.0;
for (; (i_62966 <= 5.0); (i_62966 = (i_62966 + 1.0))) {
{
double a2_62967 = (M_PI * (1.0 - (i_62966 / 5.0)));
(void)({ const Value t137353 = l_62965; ({ const Value t137354[] = {listed({add(x_62961, Value((std::cos(a2_62967) * num(w_62964)))), Value(({ double t137355 = (num(y12_62963) - num(w_62964)); (t137355 + (std::sin(a2_62967) * num(w_62964))); }))})}; invoke(t137353, NM(2), SITE(93440), t137354, uint32_t(1)); }); });
}
} }
(void)({ const Value t137356 = l_62965; ({ const Value t137357[] = {listed({add(x_62961, w_62964), y02_62962})}; invoke(t137356, NM(2), SITE(93441), t137357, uint32_t(1)); }); });
return l_62965;
}
// cowboy 63259
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value K_63425 = c[0]; Value s2_63426 = c[1]; 
return ({ Obj* t138867 = object(3); copyInto(t138867, ({ const Value t138868 = K_63425; ({ const Value t138869[] = {s2_63426}; invoke(t138868, NM(353), SITE(94338), t138869, uint32_t(1)); }); })); t138867->put(NM(143), Value(2.0)); t138867->put(NM(144), ({ Value t138870 = G.HATS2_1930; element(t138870, Jmod(num(s2_63426), 4.0)); })); Value{t138867}; });
}
// slickrock 63867
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value X_63817 = c[0]; Value z_63818 = c[1]; Value base10_63819 = c[2]; Value k_63820 = c[3]; Value sd_63821 = c[4]; 
double off3_63822 = Jmax(0.0, (num(z_63818) - 36.0)); Value q2_63823 = ({ const Value t139871[] = {sd_63821, add(Value(1440.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.16) + 50.0)))}; call(G.noise_227, undefined, t139871, uint32_t(3)); }); Value R3_63824 = ({ const Value t139872[] = {sd_63821, add(Value(1430.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t139872, uint32_t(3)); });
if (less(z_63818, Value(400.0), 0)) {
return Value(({ Value t139875 = ({ Value t139873 = add(base10_63819, Value((off3_63822 * (0.012 + (0.03 * num(R3_63824)))))); add(t139873, Value(((0.6 + (off3_63822 * 0.012)) * num(q2_63823)))); }); (num(t139875) - (1.6 * num(({ const Value t139874[] = {Value(off3_63822), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139874, uint32_t(3)); })))); }));
}
Value H6_63825 = ({ const Value t139876 = element(G.WALL_1952, z_63818); !t139876.none() ? t139876 : Value((less(z_63818, Value(700.0), 0) ? 17.0 : (less(z_63818, Value(1300.0), 0) ? 40.0 : (less(z_63818, Value(2600.0), 0) ? 92.0 : (less(z_63818, Value(5000.0), 0) ? 170.0 : (less(z_63818, Value(9000.0), 0) ? 260.0 : (less(z_63818, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63826 = ({ const Value t139877[] = {sd_63821, X_63817, z_63818}; call(G.mesa2_1951, undefined, t139877, uint32_t(3)); }); double up6_63827 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139878[] = {sd_63821, add(Value(1764.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.7) + 200.0)))}; call(G.noise_227, undefined, t139878, uint32_t(3)); })))));
return ({ Value t139884 = ({ Value t139881 = ({ Value t139880 = ({ Value t139879 = add(base10_63819, Value((off3_63822 * 0.01))); add(t139879, Value((6.0 * num(R3_63824)))); }); add(t139880, Value((1.6 * num(q2_63823)))); }); add(t139881, Value(((num(H6_63825) * num(M7_63826)) * up6_63827))); }); add(t139884, Value((({ double t139883 = (num(H6_63825) * 0.12); (t139883 * Jmax(0.0, num(({ const Value t139882[] = {sd_63821, add(Value(1766.0), k_63820), Value((num(X_63817) / ((num(z_63818) * 0.06) + 20.0)))}; call(G.noise_227, undefined, t139882, uint32_t(3)); })))); }) * num(M7_63826)))); });
}
// function 64777
Value w10336(const Call& c) { Globals& G = *now_; (void)c;     Value e_64091 = c[0]; 
return ({ const Value t140275 = ({ const Value t140274[] = {e_64091}; call(G.dry_2003, undefined, t140274, uint32_t(1)); }); !truthy(t140275) ? t140275 : Value(less(get(get(e_64091, NM(120), SITE(95247)), NM(104), SITE(95248)), Value(17.0), 1)); });
}
// minetown 66880
Value w10495(const Call& c) { Globals& G = *now_; (void)c;     Value K_64959 = c[0]; Value i_64960 = c[1]; Value T4_64961 = c[2]; 
Value g_64962 = ({ const Value t142488 = K_64959; ({ const Value t142489[] = {Value(1.0), get(T4_64961, NM(235), SITE(96550))}; invoke(t142488, NM(30), SITE(96551), t142489, uint32_t(2)); }); }); Value P14_64963 = ({ const Value t142490[] = {K_64959, T4_64961, made(SHAPE(1274), {g_64962, Value((less(({ const Value t142491 = T4_64961; ({ const Value t142492[] = {Value(1.0)}; invoke(t142491, NM(126), SITE(96552), t142492, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142490, uint32_t(3)); }); Value s2_64964 = get(i_64960, NM(106), SITE(96553));
(void)({ const Value t142493 = P14_64963; ({ const Value t142494[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142495 = K_64959; ({ const Value t142496[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142495, NM(281), SITE(96554), t142496, uint32_t(2)); }); })}; invoke(t142493, NM(245), SITE(96555), t142494, uint32_t(2)); }); });

{ double q2_64967 = 3.0;
for (; (q2_64967 >= 0.0); (q2_64967 = (q2_64967 - 1.0))) {
{ double e_64968 = 0.0;
for (; ({ double t142499 = e_64968; (t142499 < (8.0 - q2_64967)); }); (e_64968 = (e_64968 + 1.0))) {
{
double a2_64969 = ({ double t142502 = ({ double t142500 = ((-56.0) + (e_64968 * 14.0)); (t142500 + (q2_64967 * 7.0)); }); (t142502 + (5.0 * num(({ const Value t142501[] = {s2_64964, Value(e_64968), Value(q2_64967)}; call(G.hash_226, undefined, t142501, uint32_t(3)); })))); }); double b_64970 = ((({ double t142504 = ({ Value t142503 = f10496(a2_64969); Jmin(num(t142503), num(f10496((a2_64969 + 8.0)))); }); (t142504 * (q2_64967 + 0.2)); }) / 3.6) - 1.0); double w_64971 = (7.0 + (2.4 * num(({ const Value t142505[] = {s2_64964, Value(e_64968), Value((q2_64967 + 5.0))}; call(G.hash_226, undefined, t142505, uint32_t(3)); })))); Value c2_64972 = ({ Value t142507 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142507, double(i32((num(({ const Value t142506[] = {s2_64964, Value(e_64968), Value((q2_64967 + 9.0))}; call(G.hash_226, undefined, t142506, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142508 = P14_64963; ({ const Value t142509[] = {Value(a2_64969), Value((b_64970 - 2.0)), Value(w_64971), Value(5.6), Value(2.2), c2_64972, ({ Value t142511 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142511, double(i32((num(({ const Value t142510[] = {s2_64964, Value(e_64968), Value((q2_64967 + 11.0))}; call(G.hash_226, undefined, t142510, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142508, NM(253), SITE(96556), t142509, uint32_t(8)); }); });
(void)({ const Value t142512 = P14_64963; ({ const Value t142513[] = {Value((a2_64969 + 1.0)), Value((b_64970 + 0.8)), Value(2.0), Value(1.0), Value((w_64971 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142514 = add(s2_64964, Value(e_64968)); add(t142514, Value((q2_64967 * 9.0))); })}; invoke(t142512, NM(254), SITE(96557), t142513, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142515 = P14_64963; ({ const Value t142516[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142515, NM(246), SITE(96558), t142516, uint32_t(3)); }); });
(void)({ const Value t142517 = P14_64963; ({ const Value t142518[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142517, NM(82), SITE(96559), t142518, uint32_t(5)); }); });
(void)({ const Value t142519 = P14_64963; ({ const Value t142520[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142519, NM(82), SITE(96560), t142520, uint32_t(5)); }); });
(void)({ const Value t142521 = P14_64963; ({ const Value t142522[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64964, Value(object())}; invoke(t142521, NM(254), SITE(96561), t142522, uint32_t(10)); }); });
(void)({ const Value t142523 = P14_64963; ({ const Value t142524[] = {TX(7783), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142523, NM(37), SITE(96562), t142524, uint32_t(5)); }); });
(void)({ const Value t142525 = P14_64963; ({ const Value t142526[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142525, NM(82), SITE(96563), t142526, uint32_t(5)); }); });
(void)({ const Value t142527 = P14_64963; ({ const Value t142528[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142527, NM(82), SITE(96564), t142528, uint32_t(5)); }); });
(void)({ const Value t142529 = P14_64963; ({ const Value t142530[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142529, NM(245), SITE(96565), t142530, uint32_t(2)); }); });
return undefined;
}
// lying2 67231
Value w10536(const Call& c) { (void)c;     Value K_65199 = c[0]; Value q2_65200 = c[1]; Value d_65201 = c[2]; Value k_65202 = c[3]; Value len2_65203 = c[4]; Value paint4_65204 = c[5]; Value t143153 = c[6]; if (t143153.undef()) t143153 = Value(1.0); Value dir_65205 = t143153; Value t143154 = c[7]; if (t143154.undef()) t143154 = Value(object()); Value o_65206 = t143154; 
return ({ const Value t143155 = K_65199; ({ const Value t143156[] = {({ Obj* t143157 = object(10); t143157->put(NM(135), k_65202); t143157->put(NM(77), add(get(q2_65200, NM(77), SITE(96964)), d_65201)); t143157->put(NM(114), dir_65205); t143157->put(NM(167), Value(0.0)); t143157->put(NM(58), len2_65203); t143157->put(NM(267), paint4_65204); t143157->put(NM(544), Value(0.0)); t143157->put(NM(854), Value(1.0)); t143157->put(NM(540), Value(true)); copyInto(t143157, o_65206); Value{t143157}; }), get(q2_65200, NM(108), SITE(96965)), Value(function(w10537, "", 1, {q2_65200, K_65199}, 2))}; invoke(t143155, NM(1476), SITE(96966), t143156, uint32_t(3)); }); });
}
// skaters 67693
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_65502 = c[0]; Value q2_65503 = c[1]; Value T4_65504 = c[2]; 
Value P14_65505 = f126(K_65502, T4_65504, undefined);
for (Walk t143824(listed({Value((-1.0)), Value(1.0)})); t143824.next();) { Value d_65507 = t143824.now();
(void)({ const Value t143825 = P14_65505; ({ const Value t143826[] = {({ const Value t143827 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t143828[] = {Value(function(w10592, "", 1, {d_65507}, 2))}; invoke(t143827, NM(16), SITE(97414), t143828, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t143825, NM(245), SITE(97415), t143826, uint32_t(2)); }); });
}
Value g_65506 = ({ const Value t143829[] = {K_65502, Value(2.1), Value(2.4), ({ const Value t143830 = T4_65504; ({ const Value t143831[] = {Value(1.0)}; invoke(t143830, NM(126), SITE(97416), t143831, uint32_t(1)); }); })}; call(G.toFro_401, undefined, t143829, uint32_t(4)); });
(void)({ const Value t143832 = P14_65505; ({ const Value t143833[] = {listed({listed({listed({Value((num(get(g_65506, NM(7), SITE(97417))) - 0.4)), Value(0.14)}), listed({add(get(g_65506, NM(7), SITE(97418)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_65504, NM(235), SITE(97419))))))}; invoke(t143832, NM(246), SITE(97420), t143833, uint32_t(3)); }); });
for (Walk t143834(listed({Value((-0.24)), Value(0.24)})); t143834.next();) { Value a2_65510 = t143834.now();
(void)({ const Value t143835 = P14_65505; ({ const Value t143836[] = {add(get(g_65506, NM(7), SITE(97421)), a2_65510), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t143835, NM(231), SITE(97422), t143836, uint32_t(5)); }); });
}
(void)({ const Value t143837[] = {K_65502, get(q2_65503, NM(108), SITE(97423)), ({ const Value t143838 = P14_65505; ({ const Value t143839[] = {get(g_65506, NM(7), SITE(97424))}; invoke(t143838, NM(83), SITE(97425), t143839, uint32_t(1)); }); }), ({ const Value t143840 = P14_65505; ({ const Value t143841[] = {Value(0.15)}; invoke(t143840, NM(241), SITE(97426), t143841, uint32_t(1)); }); }), get(q2_65503, NM(110), SITE(97427)), made(SHAPE(1677), {({ const Value t143842 = get(g_65506, NM(114), SITE(97428)); truthy(t143842) ? t143842 : Value(1.0); }), Value(0.88), Value(4.0), TX(2327), TX(1004)})}; call(G.manAt_2069, undefined, t143837, uint32_t(6)); });
(void)({ const Value t143843[] = {K_65502, q2_65503, Value(5.6), made(SHAPE(1678), {Value((-1.0)), Value(0.85), TX(866)}), Value(1.0)}; call(G.one4_2068, undefined, t143843, uint32_t(5)); });
(void)({ const Value t143844[] = {K_65502, q2_65503, Value((-5.4)), made(SHAPE(1672), {Value(1.0), Value(0.86), TX(623)}), Value(2.0)}; call(G.one4_2068, undefined, t143844, uint32_t(5)); });
return undefined;
}
// bison 68205
Value w10650(const Call& c) { Globals& G = *now_; (void)c;     Value K_65817 = c[0]; Value q2_65818 = c[1]; Value T4_65819 = c[2]; 
(void)({ const Value t144618[] = {K_65817, q2_65818, TX(476), Value((5.0 + double(i32((num(({ const Value t144619 = T4_65819; ({ const Value t144620[] = {Value(1.0)}; invoke(t144619, NM(126), SITE(97882), t144620, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1701), {listed({TX(7874), TX(7875)}), TX(7876)})}; call(G.flock_2078, undefined, t144618, uint32_t(6)); });
return undefined;
}
// cars3 68436
Value w10680(const Call& c) { (void)c;     Value K_65971 = c[0]; Value i_65972 = c[1]; Value z_65973 = c[2]; Value l_65974 = c[3]; 
for (Walk t145025(l_65974); t145025.next();) { const Value t145026 = listOf(t145025.now()); Value d_65975 = element(t145026, 0.0); Value k_65976 = element(t145026, 1.0); Value paint4_65977 = element(t145026, 2.0); Value t145027 = element(t145026, 3.0); if (t145027.undef()) t145027 = Value(1.0); Value dir_65978 = t145027; Value t145028 = element(t145026, 4.0); if (t145028.undef()) t145028 = Value(4.7); Value len2_65979 = t145028;
(void)({ const Value t145029 = K_65971; ({ const Value t145030[] = {made(SHAPE(434), {k_65976, add(get(i_65972, NM(77), SITE(98158)), d_65975), dir_65978, Value(0.0), len2_65979, paint4_65977, Value(0.0), Value(1.0), Value(true)}), z_65973, Value(function(w10681, "", 1, {z_65973, K_65971}, 2))}; invoke(t145029, NM(1476), SITE(98159), t145030, uint32_t(3)); }); });
}
return undefined;
}
// walkers 70459
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_67009 = c[0]; Value q2_67010 = c[1]; Value T4_67011 = c[2]; 
Value n3_67012 = ({ const Value t147057[] = {T4_67011, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147057, uint32_t(4)); }); const Value t147059 = listOf(({ const Value t147058[] = {K_67009, q2_67010, T4_67011, Value(34.0), Value(1.2)}; call(G.walkOf_2169, undefined, t147058, uint32_t(5)); })); Value X_67013 = element(t147059, 0.0); Value dir_67014 = element(t147059, 1.0); Value walk5_67015 = element(t147059, 2.0);
{ double j_67016 = 0.0;
for (; less(Value(j_67016), n3_67012, 0); (j_67016 = (j_67016 + 1.0))) {
{
double x_67017 = (num(X_67013) - ((num(dir_67014) * j_67016) * 1.15)); Value i_67018 = ({ Value t147061 = get(q2_67010, NM(110), SITE(99254)); add(t147061, Value((j_67016 * 7.0))); }); Value z_67019 = ({ Value t147062 = get(q2_67010, NM(108), SITE(99255)); add(t147062, Value((0.3 * double(i32(j_67016) & i32(1.0))))); }); Value w_67020 = ({ const Value t147063 = T4_67011; ({ const Value t147064[] = {Value((10.0 + j_67016))}; invoke(t147063, NM(126), SITE(99256), t147064, uint32_t(1)); }); });
if (less(w_67020, Value(0.6), 0)) {
{
(void)f2612(K_67009, Value(x_67017), z_67019, i_67018, made(SHAPE(1241), {dir_67014, add(walk5_67015, Value(j_67016))}));
Value P14_67021 = ({ const Value t147065[] = {K_67009, Value(x_67017), z_67019, get(T4_67011, NM(239), SITE(99257)), dir_67014}; call(G.spot_2155, undefined, t147065, uint32_t(5)); }); Value k_67022 = ({ const Value t147066 = T4_67011; ({ const Value t147067[] = {Value((20.0 + j_67016))}; invoke(t147066, NM(126), SITE(99258), t147067, uint32_t(1)); }); });
if (less(k_67022, Value(0.3), 0)) {
(void)({ const Value t147068[] = {P14_67021, ({ const Value t147069 = T4_67011; ({ const Value t147070[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147069, NM(161), SITE(99259), t147070, uint32_t(1)); }); }), Value(1.78), ({ const Value t147071 = T4_67011; ({ const Value t147072[] = {({ Value t147073 = G.FRUIT2_2173; element(t147073, Jmod(j_67016, 5.0)); })}; invoke(t147071, NM(161), SITE(99260), t147072, uint32_t(1)); }); })}; call(G.basin_2166, undefined, t147068, uint32_t(4)); });
} else {
if (less(k_67022, Value(0.55), 0)) {
(void)({ const Value t147074[] = {P14_67021, ({ const Value t147075 = T4_67011; ({ const Value t147076[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147075, NM(161), SITE(99261), t147076, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2167, undefined, t147074, uint32_t(3)); });
} else {
if (less(k_67022, Value(0.75), 0)) {
(void)({ const Value t147077[] = {P14_67021, ({ const Value t147078 = T4_67011; ({ const Value t147079[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147078, NM(161), SITE(99262), t147079, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2168, undefined, t147077, uint32_t(3)); });
} else {
(void)({ const Value t147080 = P14_67021; ({ const Value t147081[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147082 = T4_67011; ({ const Value t147083[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147082, NM(161), SITE(99263), t147083, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_67021, NM(235), SITE(99264))))))}; invoke(t147080, NM(246), SITE(99265), t147081, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147084 = T4_67011; ({ const Value t147085[] = {Value((30.0 + j_67016))}; invoke(t147084, NM(126), SITE(99266), t147085, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147086 = K_67009; ({ const Value t147087[] = {Value((x_67017 - (num(dir_67014) * 0.8))), z_67019, ({ Obj* t147088 = object(4); copyInto(t147088, ({ const Value t147089 = K_67009; ({ const Value t147090[] = {add(i_67018, Value(3.0))}; invoke(t147089, NM(353), SITE(99267), t147090, uint32_t(1)); }); })); t147088->put(NM(135), Value(0.6)); t147088->put(NM(114), dir_67014); t147088->put(NM(111), Value((num(walk5_67015) * 1.5))); Value{t147088}; })}; invoke(t147086, NM(125), SITE(99268), t147087, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147091 = K_67009; ({ const Value t147092[] = {Value(x_67017), z_67019, ({ Obj* t147093 = object(6); copyInto(t147093, ({ const Value t147094 = K_67009; ({ const Value t147095[] = {i_67018}; invoke(t147094, NM(353), SITE(99269), t147095, uint32_t(1)); }); })); t147093->put(NM(114), dir_67014); t147093->put(NM(111), add(walk5_67015, Value(j_67016))); t147093->put(NM(143), Value((less(({ const Value t147096 = T4_67011; ({ const Value t147097[] = {Value((40.0 + j_67016))}; invoke(t147096, NM(126), SITE(99270), t147097, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147093->put(NM(144), ({ const Value t147098[] = {K_67009, i_67018}; call(G.shirtOf_2165, undefined, t147098, uint32_t(2)); })); t147093->put(NM(57), (less(({ const Value t147099 = T4_67011; ({ const Value t147100[] = {Value((41.0 + j_67016))}; invoke(t147099, NM(126), SITE(99271), t147100, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147093}; })}; invoke(t147091, NM(125), SITE(99272), t147092, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 70630
Value w10917(const Call& c) { (void)c;   const Value K_67134 = c.fn->held_()[0]; const Value q2_67135 = c.fn->held_()[1];   
(void)({ const Value t147524 = K_67134; ({ const Value t147525[] = {add(get(q2_67135, NM(77), SITE(99533)), Value(2.8)), get(q2_67135, NM(108), SITE(99534)), ({ Obj* t147526 = object(4); copyInto(t147526, ({ const Value t147527 = K_67134; ({ const Value t147528[] = {get(q2_67135, NM(110), SITE(99535))}; invoke(t147527, NM(353), SITE(99536), t147528, uint32_t(1)); }); })); t147526->put(NM(113), TX(866)); t147526->put(NM(538), TX(928)); t147526->put(NM(114), Value((-1.0))); Value{t147526}; })}; invoke(t147524, NM(125), SITE(99537), t147525, uint32_t(3)); }); });
return undefined;
}
// photo 70736
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67207 = c[0]; Value q2_67208 = c[1]; Value T4_67209 = c[2]; 
(void)({ const Value t147802[] = {K_67207, q2_67208, made(SHAPE(1738), {({ Value t147805 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147805, double(i32((num(({ const Value t147803 = T4_67209; ({ const Value t147804[] = {Value(1.0)}; invoke(t147803, NM(126), SITE(99714), t147804, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67208, NM(77), SITE(99715))) - 5.0)), Value(5.0), ({ Value t147808 = listed({TX(7986), TX(1975), TX(7977)}); element(t147808, double(i32((num(({ const Value t147806 = T4_67209; ({ const Value t147807[] = {Value(2.0)}; invoke(t147806, NM(126), SITE(99716), t147807, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2175, undefined, t147802, uint32_t(3)); });
{ double j_67210 = 0.0;
for (; ({ double t147812 = j_67210; (t147812 < (2.0 + double(i32((num(({ const Value t147810 = T4_67209; ({ const Value t147811[] = {Value(3.0)}; invoke(t147810, NM(126), SITE(99717), t147811, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67210 = (j_67210 + 1.0))) {
(void)({ const Value t147813 = K_67207; ({ const Value t147814[] = {({ Value t147815 = get(q2_67208, NM(77), SITE(99718)); add(t147815, Value((j_67210 * 1.4))); }), ({ Value t147816 = get(q2_67208, NM(108), SITE(99719)); add(t147816, Value((0.3 * j_67210))); }), ({ Obj* t147817 = object(6); copyInto(t147817, ({ const Value t147818 = K_67207; ({ const Value t147819[] = {({ Value t147820 = get(q2_67208, NM(110), SITE(99720)); add(t147820, Value(j_67210)); })}; invoke(t147818, NM(353), SITE(99721), t147819, uint32_t(1)); }); })); t147817->put(NM(143), Value((less(({ const Value t147821 = T4_67209; ({ const Value t147822[] = {Value((6.0 + j_67210))}; invoke(t147821, NM(126), SITE(99722), t147822, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147817->put(NM(144), TX(1977)); t147817->put(NM(113), ((j_67210 == 1.0) ? TX(959) : TX(61))); t147817->put(NM(57), (truthy(j_67210) ? ({ 0.0; undefined; }) : TX(624))); t147817->put(NM(114), Value((truthy(j_67210) ? (-1.0) : 1.0))); Value{t147817}; })}; invoke(t147813, NM(125), SITE(99723), t147814, uint32_t(3)); }); });
} }
return undefined;
}
// pumpWheel 70877
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_67288 = c[0]; Value P14_67289 = c[1]; Value mat5_67290 = c[2]; Value x_67291 = c[3]; Value t147974 = c[4]; if (t147974.undef()) t147974 = Value(8.4); Value h4_67292 = t147974; 
Value steel_67293 = ({ const Value t147975[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_67290, undefined, t147975, uint32_t(1)); });
(void)({ const Value t147976 = P14_67289; ({ const Value t147977[] = {listed({listed({listed({Value((num(x_67291) - 1.2)), Value(0.0)}), listed({x_67291, h4_67292})}), listed({listed({add(x_67291, Value(1.2)), Value(0.0)}), listed({x_67291, h4_67292})}), listed({listed({Value((num(x_67291) - 0.85)), Value((num(h4_67292) * 0.3))}), listed({add(x_67291, Value(0.85)), Value((num(h4_67292) * 0.3))})}), listed({listed({Value((num(x_67291) - 0.55)), Value((num(h4_67292) * 0.56))}), listed({add(x_67291, Value(0.55)), Value((num(h4_67292) * 0.56))})}), listed({listed({Value((num(x_67291) - 1.15)), Value(0.1)}), listed({add(x_67291, Value(0.8)), Value((num(h4_67292) * 0.3))})}), listed({listed({add(x_67291, Value(0.85)), Value((num(h4_67292) * 0.3))}), listed({Value((num(x_67291) - 0.55)), Value((num(h4_67292) * 0.56))})})}), steel_67293, Value(Jmax(1.0, (0.11 * num(get(P14_67289, NM(235), SITE(99830))))))}; invoke(t147976, NM(246), SITE(99831), t147977, uint32_t(3)); }); });
(void)({ const Value t147978 = P14_67289; ({ const Value t147979[] = {listed({listed({Value((num(x_67291) - 1.2)), add(h4_67292, Value(0.1))}), listed({Value((num(x_67291) - 3.1)), add(h4_67292, Value(0.8))}), listed({Value((num(x_67291) - 3.1)), Value((num(h4_67292) - 0.5))})}), steel_67293}; invoke(t147978, NM(245), SITE(99832), t147979, uint32_t(2)); }); });
(void)({ const Value t147980[] = {K_67288, P14_67289, x_67291, add(h4_67292, Value(0.1)), Value(1.7), Value(14.0), steel_67293}; call(G.wheel4_2183, undefined, t147980, uint32_t(7)); });
return undefined;
}
// ripple 70915
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value K_67330 = c[0]; Value x_67331 = c[1]; Value y_67332 = c[2]; Value w_67333 = c[3]; Value t148055 = c[4]; if (t148055.undef()) t148055 = Value(3.0); Value n3_67334 = t148055; 
const Value t148056 = K_67330; needObject(t148056); Value c2_67335 = get(t148056, NM(128), SITE(99882));
(void)({ const Value t148059 = ({ const Value t148057 = K_67330; ({ const Value t148058[] = {G.WHITE10_2149, Value((0.35 * (0.3 + (0.7 * num(get(get(K_67330, NM(171), SITE(99883)), NM(263), SITE(99884)))))))}; invoke(t148057, NM(233), SITE(99885), t148058, uint32_t(2)); }); }); set(c2_67335, NM(158), t148059, SITE(99886)); t148059; });
(void)({ const double t148060 = 0.8; set(c2_67335, NM(162), Value(t148060), SITE(99887)); t148060; });
(void)({ const Value t148061 = c2_67335; invoke(t148061, NM(159), SITE(99888), nullptr, uint32_t(0)); });
{ double e_67336 = 0.0;
for (; less(Value(e_67336), n3_67334, 0); (e_67336 = (e_67336 + 1.0))) {
{
Value u_67337 = ({ Value t148063 = get(K_67330, NM(123), SITE(99889)); f58(t148063, 0.3, e_67336, n3_67334, undefined); });
(void)({ const Value t148064 = c2_67335; ({ const Value t148065[] = {Value((num(x_67331) - (num(w_67333) * num(add(Value(0.6), u_67337))))), add(y_67332, Value((num(u_67337) * 3.0)))}; invoke(t148064, NM(166), SITE(99890), t148065, uint32_t(2)); }); });
(void)({ const Value t148066 = c2_67335; ({ const Value t148067[] = {add(x_67331, Value((num(w_67333) * num(add(Value(0.6), u_67337))))), add(y_67332, Value((num(u_67337) * 3.0)))}; invoke(t148066, NM(165), SITE(99891), t148067, uint32_t(2)); }); });
}
} }
(void)({ const Value t148068 = c2_67335; invoke(t148068, NM(163), SITE(99892), nullptr, uint32_t(0)); });
return undefined;
}
// function 71168
Value w10982(const Call& c) { (void)c;   const double x_67492 = num(c.fn->held_()[0]); const double R3_67493 = num(c.fn->held_()[1]);  Value q2_67497 = c[0]; 
return Value(less(element(q2_67497, 0.0), Value((x_67492 + (R3_67493 * 0.3))), 1));
}
// bathing 71253
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_67553 = c[0]; Value i_67554 = c[1]; Value T4_67555 = c[2]; 
if (!truthy(({ const Value t148829[] = {K_67553, i_67554, Value((-20.0)), Value(20.0)}; call(G.wide2_2182, undefined, t148829, uint32_t(4)); }))) {
return undefined;
}
Value y_67556 = ({ const Value t148830 = K_67553; ({ const Value t148831[] = {Value(G.RIVER2_2190), get(i_67554, NM(108), SITE(100428))}; invoke(t148830, NM(297), SITE(100429), t148831, uint32_t(2)); }); }); Value P14_67557 = ({ const Value t148832[] = {K_67553, get(T4_67555, NM(83), SITE(100430)), y_67556, get(T4_67555, NM(235), SITE(100431)), get(T4_67555, NM(48), SITE(100432))}; call(G.pen4_1892, undefined, t148832, uint32_t(5)); });
Value lit6_67558 = ({ const Value t148833[] = {K_67553, get(i_67554, NM(106), SITE(100433)), Value((-1.0))}; call(G.day10_2144, undefined, t148833, uint32_t(3)); });
(void)({ const Value t148834[] = {K_67553, Value((1.0 - num(lit6_67558))), Value(function(w10993, "", 0, {K_67553, i_67554, T4_67555}, 2))}; call(G.show_2146, undefined, t148834, uint32_t(3)); });
(void)({ const Value t148835[] = {K_67553, lit6_67558, Value(function(w10994, "", 0, {i_67554, K_67553, y_67556, T4_67555, P14_67557}, 2))}; call(G.show_2146, undefined, t148835, uint32_t(3)); });
return undefined;
}
// grill 72465
Value w11101(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68038 = c[0]; 
const Value t150296 = S37_68038; needObject(t150296); Value P14_68039 = get(t150296, NM(633), SITE(101386)); Value mat5_68040 = get(t150296, NM(240), SITE(101387)); Value K_68041 = get(t150296, NM(988), SITE(101388));
(void)({ const Value t150297[] = {S37_68038, Value(0.3), ({ const Value t150298 = S37_68038; ({ const Value t150299[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150298, NM(919), SITE(101389), t150299, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150297, uint32_t(3)); });
(void)({ const Value t150300 = P14_68039; ({ const Value t150301[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t150302[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_68040, undefined, t150302, uint32_t(1)); })}; invoke(t150300, NM(82), SITE(101390), t150301, uint32_t(5)); }); });
(void)({ const Value t150303 = P14_68039; ({ const Value t150304[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_68038, NM(239), SITE(101391)), Value(1.3)}; invoke(t150303, NM(246), SITE(101392), t150304, uint32_t(3)); }); });
(void)({ const Value t150305 = S37_68038; ({ const Value t150306[] = {Value(function(w11102, "", 0, {P14_68039, K_68041, S37_68038, mat5_68040}, 2))}; invoke(t150305, NM(1034), SITE(101393), t150306, uint32_t(1)); }); });
(void)f2679(S37_68038, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_68038, NM(204), SITE(101394)), Value(0.03), 1)) {
(void)({ const Value t150307[] = {K_68041, ({ const Value t150308 = P14_68039; ({ const Value t150309[] = {Value(0.0)}; invoke(t150308, NM(83), SITE(101395), t150309, uint32_t(1)); }); }), ({ const Value t150310 = P14_68039; ({ const Value t150311[] = {Value(0.9)}; invoke(t150310, NM(241), SITE(101396), t150311, uint32_t(1)); }); }), Value((3.6 * num(get(S37_68038, NM(235), SITE(101397))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_68038, NM(204), SITE(101398)))))}; call(G.glow_1893, undefined, t150307, uint32_t(6)); });
}
(void)({ const Value t150312 = S37_68038; ({ const Value t150313[] = {Value((-1.5)), made(SHAPE(1764), {Value(0.2), TX(625), Value(1.0), Value(1.0)})}; invoke(t150312, NM(125), SITE(101399), t150313, uint32_t(2)); }); });
(void)({ const Value t150314[] = {S37_68038, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2219, undefined, t150314, uint32_t(2)); });
(void)({ const Value t150315 = S37_68038; ({ const Value t150316[] = {Value(0.3), Value(1.9)}; invoke(t150315, NM(1548), SITE(101400), t150316, uint32_t(2)); }); });
return undefined;
}
// reed 73087
Value w11187(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151107[] = {Value(5.0), G.reed2_2265}; call(G.set6_2249, undefined, t151107, uint32_t(2)); });
}
// farmer 73743
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value K_68428 = c[0]; Value X_68429 = c[1]; Value z_68430 = c[2]; Value seed2_68431 = c[3]; Value t151201 = c[4]; if (t151201.undef()) t151201 = Value(object()); Value o_68432 = t151201; 
(void)({ const Value t151202 = K_68428; ({ const Value t151203[] = {X_68429, z_68430, ({ Obj* t151204 = object(2); copyInto(t151204, ({ const Value t151205 = K_68428; ({ const Value t151206[] = {seed2_68431}; invoke(t151205, NM(353), SITE(101881), t151206, uint32_t(1)); }); })); copyInto(t151204, o_68432); Value{t151204}; })}; invoke(t151202, NM(125), SITE(101882), t151203, uint32_t(3)); }); });
const Value t151208 = listOf(({ const Value t151207[] = {K_68428, X_68429, z_68430}; call(G.foot4_2283, undefined, t151207, uint32_t(3)); })); Value x_68433 = element(t151208, 0.0); Value y_68434 = element(t151208, 1.0); Value m3_68435 = element(t151208, 2.0); Value k_68436 = ({ const Value t151209 = get(o_68432, NM(135), SITE(101883)); truthy(t151209) ? t151209 : Value(1.0); }); bool w_68437 = equal(get(o_68432, NM(113), SITE(101884)), TX(625)); bool s2_68438 = equal(get(o_68432, NM(113), SITE(101885)), TX(866));
(void)({ const Value t151210[] = {K_68428, add(x_68433, Value((((num(({ const Value t151211 = get(o_68432, NM(114), SITE(101886)); truthy(t151211) ? t151211 : Value(1.0); })) * (w_68437 ? 0.17 : 0.02)) * num(m3_68435)) * num(k_68436)))), y_68434, Value((num(m3_68435) * num(k_68436))), Value((s2_68438 ? 1.32 : 1.74)), Value(0.27), z_68430}; call(G.cone4_2282, undefined, t151210, uint32_t(7)); });
return undefined;
}
// tiger 74895
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value K_69289 = c[0]; Value q2_69290 = c[1]; Value T4_69291 = c[2]; 
const Value t153773 = K_69289; needObject(t153773); Value c2_69292 = get(t153773, NM(128), SITE(103600)); Value css12_69293 = get(t153773, NM(233), SITE(103601)); Value L3_69294 = get(t153773, NM(171), SITE(103602)); double a2_69295 = ({ double t153776 = ((std::fabs(({ Value t153774 = get(K_69289, NM(77), SITE(103603)); (num(t153774) - num(get(q2_69290, NM(77), SITE(103604)))); })) < 46.0) ? 0.95 : 0.4); (t153776 * num(({ const Value t153775[] = {get(L3_69294, NM(203), SITE(103605)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t153775, uint32_t(3)); }))); }); double y_69296 = ({ Value t153777 = get(T4_69291, NM(8), SITE(103606)); (num(t153777) - (0.75 * num(get(T4_69291, NM(235), SITE(103607))))); });
if ((less(get(L3_69294, NM(203), SITE(103608)), Value(0.3), 0) || (Jmod(num(get(K_69289, NM(123), SITE(103609))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153778[] = {K_69289, get(T4_69291, NM(7), SITE(103610)), Value(y_69296), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69295))}; call(G.glow2_2242, undefined, t153778, uint32_t(6)); });
(void)({ const Value t153780 = ({ const Value t153779[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69295)}; call(css12_69293, undefined, t153779, uint32_t(2)); }); set(c2_69292, NM(25), t153780, SITE(103611)); t153780; });
for (Walk t153781(listed({Value((-1.0)), Value(1.0)})); t153781.next();) { Value d_69297 = t153781.now();
{
(void)({ const Value t153782 = c2_69292; invoke(t153782, NM(159), SITE(103612), nullptr, uint32_t(0)); });
(void)({ const Value t153783 = c2_69292; ({ const Value t153784[] = {({ Value t153786 = get(T4_69291, NM(7), SITE(103613)); add(t153786, Value(({ double t153785 = (num(d_69297) * 0.14); (t153785 * num(get(T4_69291, NM(235), SITE(103614)))); }))); }), Value(y_69296), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t153783, NM(160), SITE(103615), t153784, uint32_t(7)); }); });
(void)({ const Value t153787 = c2_69292; invoke(t153787, NM(161), SITE(103616), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153789 = ({ const Value t153788[] = {K_69289, get(T4_69291, NM(7), SITE(103617)), get(T4_69291, NM(8), SITE(103618)), get(T4_69291, NM(235), SITE(103619)), get(T4_69291, NM(239), SITE(103620))}; call(G.pen5_2241, undefined, t153788, uint32_t(5)); }); ({ const Value t153790[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153791[] = {get(K_69289, NM(48), SITE(103621)), Value(0.3)}; call(css12_69293, undefined, t153791, uint32_t(2)); })}; invoke(t153789, NM(481), SITE(103622), t153790, uint32_t(3)); }); });
return undefined;
}
// g 76761
Value f11391(Value e_70084, Value i_70075, Value P14_70079, Value T4_70076) { Globals& G = *now_; 
Value a2_70085 = e_70084; double h4_70086 = (5.4 + (2.0 * num(({ const Value t156136[] = {get(i_70075, NM(106), SITE(105031)), Value(double(i32((num(e_70084) * 3.0)) | i32(0.0)))}; call(G.hash_226, undefined, t156136, uint32_t(2)); }))));
{ double q2_70087 = 0.0;
for (; (q2_70087 < 7.0); (q2_70087 = (q2_70087 + 1.0))) {
{
double u_70088 = (((q2_70087 / 6.0) * 2.0) - 0.93);
(void)({ const Value t156138 = P14_70079; ({ const Value t156139[] = {({ const Value t156141 = ({ const Value t156140[] = {a2_70085, Value(0.0), Value(((M_PI / 2.0) - (u_70088 * 0.75))), Value(h4_70086), Value((0.4 + (1.2 * std::fabs(u_70088)))), Value(0.62), Value(4.0)}; call(G.frond_2256, undefined, t156140, uint32_t(7)); }); ({ const Value t156142[] = {Value(function(w11392, "", 1, {}, 2))}; invoke(t156141, NM(16), SITE(105032), t156142, uint32_t(1)); }); }), ({ const Value t156143 = T4_70076; ({ const Value t156144[] = {(truthy(double(i32(q2_70087) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t156143, NM(240), SITE(105033), t156144, uint32_t(1)); }); }), Value(false)}; invoke(t156138, NM(245), SITE(105034), t156139, uint32_t(3)); }); });
}
} }
return undefined;
}
// flip 77200
Value w11425(const Call& c) { (void)c;     Value T4_70374 = c[0]; Value t156910 = c[1]; if (t156910.undef()) t156910 = Value(1.0); Value n3_70375 = t156910; 
return Value((less(({ const Value t156911 = T4_70374; ({ const Value t156912[] = {n3_70375}; invoke(t156911, NM(126), SITE(105557), t156912, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// date 77204
Value w11429(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156924[] = {Value(6.0), ({ const Value t156925[] = {Value(function(w11430, "", 1, {}, 2))}; call(G.mid3_2266, undefined, t156925, uint32_t(1)); })}; call(G.set6_2249, undefined, t156924, uint32_t(2)); });
}
// surfers 77801
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value i_70564 = c[1]; Value T4_70565 = c[2]; 
Value m3_70566 = get(T4_70565, NM(235), SITE(105740)); Value y_70567 = ({ const Value t157300 = K_70563; ({ const Value t157301[] = {Value(0.0), get(i_70564, NM(108), SITE(105741))}; invoke(t157300, NM(297), SITE(105742), t157301, uint32_t(2)); }); });
{ double j_70568 = 0.0;
for (; (j_70568 < 5.0); (j_70568 = (j_70568 + 1.0))) {
{
double u_70569 = Jmod(({ double t157303 = (num(get(K_70563, NM(123), SITE(105743))) / 14.0); (t157303 + (j_70568 * 0.31)); }), 1.0); bool ride5_70570 = ((j_70568 < 2.0) && (u_70569 < 0.5)); Value X_70571 = ({ Value t157305 = ({ Value t157304 = get(i_70564, NM(77), SITE(105744)); add(t157304, Value(((j_70568 - 2.0) * 16.0))); }); add(t157305, Value((ride5_70570 ? ((((u_70569 * 2.0) - 0.5) * 34.0) * (truthy(j_70568) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70572 = ({ const Value t157306[] = {K_70563, ({ const Value t157307 = K_70563; ({ const Value t157308[] = {X_70571, get(i_70564, NM(108), SITE(105745))}; invoke(t157307, NM(296), SITE(105746), t157308, uint32_t(2)); }); }), add(y_70567, Value((ride5_70570 ? 0.0 : (0.6 * std::sin(num(({ Value t157309 = get(K_70563, NM(123), SITE(105747)); add(t157309, Value(j_70568)); }))))))), m3_70566, get(T4_70565, NM(48), SITE(105748)), Value((truthy(j_70568) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157306, uint32_t(6)); }); Value a2_70573 = get(get(K_70563, NM(128), SITE(105749)), NM(45), SITE(105750));
if (ride5_70570) {
(void)({ Value t157314 = get(K_70563, NM(128), SITE(105751)); ({ const double t157313 = ({ double t157312 = (num(a2_70573) * num(({ const Value t157310[] = {Value(u_70569), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t157310, uint32_t(3)); }))); (t157312 * num(({ const Value t157311[] = {Value(u_70569), Value(0.5), Value(0.45)}; call(G.ease_225, undefined, t157311, uint32_t(3)); }))); }); set(t157314, NM(45), Value(t157313), SITE(105752)); t157313; }); });
}
(void)({ const Value t157315 = P14_70572; ({ const Value t157316[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157317 = T4_70565; ({ const Value t157318[] = {({ Value t157319 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157319, Jmod(j_70568, 3.0)); })}; invoke(t157317, NM(240), SITE(105753), t157318, uint32_t(1)); }); })}; invoke(t157315, NM(481), SITE(105754), t157316, uint32_t(2)); }); });
Value q2_70574 = ({ const Value t157320 = T4_70565; ({ const Value t157321[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157320, NM(240), SITE(105755), t157321, uint32_t(1)); }); });
if (ride5_70570) {
{
(void)({ const Value t157322 = P14_70572; ({ const Value t157323[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70574, Value(Jmax(1.2, (0.2 * num(m3_70566))))}; invoke(t157322, NM(246), SITE(105756), t157323, uint32_t(3)); }); });
(void)({ const Value t157324 = P14_70572; ({ const Value t157325[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157326 = T4_70565; ({ const Value t157327[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157326, NM(240), SITE(105757), t157327, uint32_t(1)); }); }), Value(false)}; invoke(t157324, NM(231), SITE(105758), t157325, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157328 = P14_70572; ({ const Value t157329[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70574, Value(Jmax(1.4, (0.3 * num(m3_70566))))}; invoke(t157328, NM(246), SITE(105759), t157329, uint32_t(3)); }); });
(void)({ const Value t157330 = P14_70572; ({ const Value t157331[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157332 = T4_70565; ({ const Value t157333[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157332, NM(240), SITE(105760), t157333, uint32_t(1)); }); }), Value(false)}; invoke(t157330, NM(231), SITE(105761), t157331, uint32_t(5)); }); });
}
}
(void)({ const Value t157334 = a2_70573; set(get(K_70563, NM(128), SITE(105762)), NM(45), t157334, SITE(105763)); t157334; });
}
} }
return undefined;
}
// painttowers 77819
Value w11457(const Call& c) { Globals& G = *now_; (void)c;     Value K_70575 = c[0]; Value i_70576 = c[1]; Value T4_70577 = c[2]; 
Value P14_70578 = ({ const Value t157335[] = {K_70575, T4_70577, ({ const Value t157336[] = {T4_70577}; call(G.flip_2353, undefined, t157336, uint32_t(1)); })}; call(G.P02_2350, undefined, t157335, uint32_t(3)); }); const Value t157337 = K_70575; needObject(t157337); Value c2_70579 = get(t157337, NM(128), SITE(105764));
for (Walk t157338(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t157338.next();) { const Value t157339 = listOf(t157338.now()); Value a2_70580 = element(t157339, 0.0); Value s2_70581 = element(t157339, 1.0);
{
Value l_70584 = ({ Arr* t157340 = array(2); spread(t157340, f11459((-1.0), a2_70580)); spread(t157340, ({ const Value t157341 = f11459(1.0, a2_70580); invoke(t157341, NM(201), SITE(105765), nullptr, uint32_t(0)); })); Value{t157340}; });
(void)({ const Value t157342 = P14_70578; ({ const Value t157343[] = {l_70584, ({ const Value t157344 = T4_70577; ({ const Value t157345[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t157344, NM(240), SITE(105766), t157345, uint32_t(1)); }); })}; invoke(t157342, NM(245), SITE(105767), t157343, uint32_t(2)); }); });
(void)({ const Value t157346 = c2_70579; invoke(t157346, NM(31), SITE(105768), nullptr, uint32_t(0)); });
(void)({ const Value t157347 = c2_70579; invoke(t157347, NM(159), SITE(105769), nullptr, uint32_t(0)); });
for (Walk t157348(l_70584); t157348.next();) { const Value t157349 = listOf(t157348.now()); Value x_70589 = element(t157349, 0.0); Value y_70590 = element(t157349, 1.0);
(void)({ const Value t157350 = c2_70579; ({ const Value t157351[] = {({ const Value t157352 = P14_70578; ({ const Value t157353[] = {x_70589}; invoke(t157352, NM(83), SITE(105770), t157353, uint32_t(1)); }); }), ({ const Value t157354 = P14_70578; ({ const Value t157355[] = {y_70590}; invoke(t157354, NM(241), SITE(105771), t157355, uint32_t(1)); }); })}; invoke(t157350, NM(165), SITE(105772), t157351, uint32_t(2)); }); });
}
(void)({ const Value t157356 = c2_70579; invoke(t157356, NM(290), SITE(105773), nullptr, uint32_t(0)); });
(void)({ const Value t157357 = P14_70578; ({ const Value t157358[] = {Value((num(a2_70580) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t157359 = T4_70577; ({ const Value t157360[] = {element(G.STRONG_2152, s2_70581)}; invoke(t157359, NM(240), SITE(105774), t157360, uint32_t(1)); }); }), Value(false)}; invoke(t157357, NM(82), SITE(105775), t157358, uint32_t(6)); }); });
(void)({ const Value t157361 = P14_70578; ({ const Value t157362[] = {Value((num(a2_70580) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t157363 = T4_70577; ({ const Value t157364[] = {({ Value t157365 = G.STRONG_2152; element(t157365, add(s2_70581, Value(2.0))); })}; invoke(t157363, NM(240), SITE(105776), t157364, uint32_t(1)); }); }), Value(false)}; invoke(t157361, NM(82), SITE(105777), t157362, uint32_t(6)); }); });
(void)({ const Value t157366 = P14_70578; ({ const Value t157367[] = {Value((num(a2_70580) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t157368 = T4_70577; ({ const Value t157369[] = {({ Value t157370 = G.STRONG_2152; element(t157370, add(s2_70581, Value(1.0))); })}; invoke(t157368, NM(240), SITE(105778), t157369, uint32_t(1)); }); }), Value(false)}; invoke(t157366, NM(82), SITE(105779), t157367, uint32_t(6)); }); });
{ double e_70591 = 0.0;
for (; (e_70591 < 7.0); (e_70591 = (e_70591 + 1.0))) {
{
double x_70592 = ({ double t157372 = (num(a2_70580) - 21.0); (t157372 + (e_70591 * 7.0)); });
(void)({ const Value t157373 = P14_70578; ({ const Value t157374[] = {listed({listed({Value((x_70592 - 3.4)), Value(23.0)}), listed({Value(x_70592), Value(36.0)}), listed({Value((x_70592 + 3.4)), Value(23.0)})}), ({ const Value t157375 = T4_70577; ({ const Value t157376[] = {({ Value t157377 = G.STRONG_2152; element(t157377, Jmod(num(add(s2_70581, Value(e_70591))), 5.0)); })}; invoke(t157375, NM(240), SITE(105780), t157376, uint32_t(1)); }); }), Value(false)}; invoke(t157373, NM(245), SITE(105781), t157374, uint32_t(3)); }); });
(void)({ const Value t157378 = P14_70578; ({ const Value t157379[] = {Value(x_70592), Value((48.0 + (5.0 * double(i32(e_70591) & i32(1.0))))), Value(4.4), ({ const Value t157380 = T4_70577; ({ const Value t157381[] = {({ Value t157382 = G.STRONG_2152; element(t157382, Jmod(num(add(add(s2_70581, Value(e_70591)), Value(2.0))), 8.0)); })}; invoke(t157380, NM(240), SITE(105782), t157381, uint32_t(1)); }); }), Value(false)}; invoke(t157378, NM(231), SITE(105783), t157379, uint32_t(5)); }); });
(void)({ const Value t157383 = P14_70578; ({ const Value t157384[] = {listed({listed({Value((x_70592 - 3.4)), Value(74.0)}), listed({Value(x_70592), Value(63.0)}), listed({Value((x_70592 + 3.4)), Value(74.0)})}), ({ const Value t157385 = T4_70577; ({ const Value t157386[] = {({ Value t157387 = G.STRONG_2152; element(t157387, Jmod(num(add(add(s2_70581, Value(e_70591)), Value(1.0))), 6.0)); })}; invoke(t157385, NM(240), SITE(105784), t157386, uint32_t(1)); }); }), Value(false)}; invoke(t157383, NM(245), SITE(105785), t157384, uint32_t(3)); }); });
}
} }
(void)({ const Value t157388 = P14_70578; ({ const Value t157389[] = {listed({listed({add(a2_70580, Value(7.0)), Value(0.0)}), listed({add(a2_70580, Value(9.0)), Value(100.0)}), listed({add(a2_70580, Value(30.0)), Value(100.0)}), listed({add(a2_70580, Value(30.0)), Value(0.0)})}), ({ const Value t157390[] = {K_70575, Value(0.15)}; call(G.shade6_2352, undefined, t157390, uint32_t(2)); }), Value(false)}; invoke(t157388, NM(245), SITE(105786), t157389, uint32_t(3)); }); });
(void)({ const Value t157391 = c2_70579; invoke(t157391, NM(38), SITE(105787), nullptr, uint32_t(0)); });
(void)({ const Value t157392 = P14_70578; ({ const Value t157393[] = {listed({({ Arr* t157394 = array(2); spread(t157394, l_70584); t157394->push(element(l_70584, 0.0)); Value{t157394}; })}), get(T4_70577, NM(48), SITE(105788)), Value(1.0)}; invoke(t157392, NM(246), SITE(105789), t157393, uint32_t(3)); }); });
}
}
(void)({ const Value t157395 = P14_70578; ({ const Value t157396[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T4_70577, NM(48), SITE(105790)), Value(1.0)}; invoke(t157395, NM(246), SITE(105791), t157396, uint32_t(3)); }); });
if (less(get(get(K_70575, NM(171), SITE(105792)), NM(203), SITE(105793)), Value(0.01), 1)) {
(void)({ const Value t157397[] = {K_70575, P14_70578, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED12_2348, Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157397, uint32_t(6)); });
}
return undefined;
}
// function 77822
Value w11460(const Call& c) { (void)c;   const Value a2_70580 = c.fn->held_()[0]; const double d_70586 = num(c.fn->held_()[1]);  Value __70587 = c[0]; Value e_70588 = c[1]; 
return listed({add(a2_70580, Value((d_70586 * f11458(((num(e_70588) * 100.0) / 12.0))))), Value(((num(e_70588) * 100.0) / 12.0))});
}
// function 77865
Value w11463(const Call& c) { (void)c;     Value __70610 = c[0]; Value e_70611 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_70611) * 2.0)))}), listed({Value(((-134.0) + (num(e_70611) * 13.0))), Value(15.0)})});
}
// function 78262
Value w11504(const Call& c) { (void)c;     Value __70919 = c[0]; Value e_70920 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_70920) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_70920) * 3.44))), Value(14.6)})});
}
// function 78430
Value w11523(const Call& c) { (void)c;   const double n3_71032 = num(c.fn->held_()[0]); const Value K_71026 = c.fn->held_()[1]; const Value q2_71027 = c.fn->held_()[2]; const double dir_71029 = num(c.fn->held_()[3]); const Value u_71030 = c.fn->held_()[4];   
{ double j_71033 = 0.0;
for (; (j_71033 < n3_71032); (j_71033 = (j_71033 + 1.0))) {
(void)({ const Value t158809 = K_71026; ({ const Value t158810[] = {((j_71033 == (n3_71032 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158811 = get(q2_71027, NM(77), SITE(106620)); add(t158811, Value((dir_71029 * (num(u_71030) - (j_71033 * 2.7))))); }), ({ Value t158812 = get(q2_71027, NM(108), SITE(106621)); add(t158812, Value((Jmod(j_71033, 3.0) * 0.9))); }), made(SHAPE(1796), {Value(dir_71029), Value(({ double t158813 = (num(u_71030) * 1.6); (t158813 + j_71033); })), ({ Value t158814 = get(K_71026, NM(123), SITE(106622)); add(t158814, Value(j_71033)); }), TX(7429), Value(double(i32(j_71033) & i32(3.0)))})}; invoke(t158809, NM(946), SITE(106623), t158810, uint32_t(4)); }); });
} }
(void)({ Value t158816 = ({ Value t158815 = get(q2_71027, NM(77), SITE(106624)); add(t158815, Value((dir_71029 * num(add(u_71030, Value(3.0)))))); }); Value t158817 = get(q2_71027, NM(108), SITE(106625)); Value t158818 = get(q2_71027, NM(110), SITE(106626)); f2882(K_71026, t158816, t158817, t158818, dir_71029, Value((num(u_71030) * 4.2))); });
(void)({ Value t158820 = ({ Value t158819 = get(q2_71027, NM(77), SITE(106627)); add(t158819, Value((dir_71029 * ((num(u_71030) - (n3_71032 * 2.7)) - 0.6)))); }); double t158821 = (num(get(q2_71027, NM(108), SITE(106628))) - 0.3); Value t158822 = add(get(q2_71027, NM(110), SITE(106629)), Value(1.0)); f2882(K_71026, t158820, Value(t158821), t158822, dir_71029, Value(((num(u_71030) * 4.2) + 1.0))); });
return undefined;
}
// function 78609
Value w11543(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71163 = c.fn->held_()[0]; const Value q2_71164 = c.fn->held_()[1]; const double dir_71166 = num(c.fn->held_()[2]); const Value u_71167 = c.fn->held_()[3]; const Value T4_71165 = c.fn->held_()[4]; const Value f3_71169 = c.fn->held_()[5];   
(void)({ Value t159186 = ({ Value t159185 = get(q2_71164, NM(77), SITE(106895)); add(t159185, Value((dir_71166 * num(add(u_71167, Value(2.2)))))); }); Value t159187 = get(q2_71164, NM(108), SITE(106896)); Value t159188 = get(q2_71164, NM(110), SITE(106897)); f2884(K_71163, t159186, t159187, t159188, Value(dir_71166), Value((num(u_71167) * 4.0))); });
{ double j_71170 = 0.0;
for (; (j_71170 < 2.0); (j_71170 = (j_71170 + 1.0))) {
{
Value X_71171 = ({ Value t159190 = get(q2_71164, NM(77), SITE(106898)); add(t159190, Value((dir_71166 * (num(u_71167) - (j_71170 * 2.8))))); }); const Value t159192 = listOf(({ const Value t159191[] = {K_71163, X_71171, get(q2_71164, NM(108), SITE(106899))}; call(G.foot4_2283, undefined, t159191, uint32_t(3)); })); Value x_71172 = element(t159192, 0.0); Value y_71173 = element(t159192, 1.0); Value m3_71174 = element(t159192, 2.0); Value P14_71175 = ({ const Value t159193[] = {K_71163, x_71172, y_71173, m3_71174, get(T4_71165, NM(239), SITE(106900)), Value(dir_71166)}; call(G.pen5_2241, undefined, t159193, uint32_t(6)); });
(void)({ const Value t159194 = K_71163; ({ const Value t159195[] = {TX(7969), X_71171, get(q2_71164, NM(108), SITE(106901)), made(SHAPE(1802), {Value(dir_71166), Value(({ double t159196 = (num(u_71167) * 1.8); (t159196 + j_71170); })), ({ Value t159197 = get(K_71163, NM(123), SITE(106902)); add(t159197, Value(j_71170)); }), (truthy(j_71170) ? TX(8107) : TX(8106)), Value(1.14)})}; invoke(t159194, NM(946), SITE(106903), t159195, uint32_t(4)); }); });
(void)({ const Value t159198 = P14_71175; ({ const Value t159199[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t159200[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_71169, undefined, t159200, uint32_t(1)); })}; invoke(t159198, NM(481), SITE(106904), t159199, uint32_t(2)); }); });
(void)({ const Value t159201 = P14_71175; ({ const Value t159202[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_71165, NM(239), SITE(106905)), Value(0.7)}; invoke(t159201, NM(246), SITE(106906), t159202, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78648
Value w11550(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_71201 = c.fn->held_()[0]; const Value wet7_71202 = c.fn->held_()[1]; const Value most_71203 = c.fn->held_()[2];  Value d_71204 = c[0]; 
return ({ const Value t159259[] = {dry6_71201, wet7_71202, Value((num(({ const Value t159260[] = {d_71204}; call(G.green2_2384, undefined, t159260, uint32_t(1)); })) * num(most_71203)))}; call(G.rgb6_2385, undefined, t159259, uint32_t(3)); });
}
// begin 81326
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71752 = c[0]; Value i_71753 = c[1]; Value T4_71754 = c[2]; 
(void)({ const double t160342 = 0.9; set(get(K_71752, NM(128), SITE(107497)), NM(162), Value(t160342), SITE(107498)); t160342; });
return ({ const Value t160343[] = {K_71752, get(T4_71754, NM(83), SITE(107499)), add(get(T4_71754, NM(8), SITE(107500)), Value(1.0)), get(T4_71754, NM(235), SITE(107501)), get(T4_71754, NM(48), SITE(107502))}; call(G.pen5_2241, undefined, t160343, uint32_t(5)); });
}
// marina 82217
Value w11803(const Call& c) { Globals& G = *now_; (void)c;     Value K_72190 = c[0]; Value i_72191 = c[1]; Value T4_72192 = c[2]; 
const Value t161371 = T4_72192; needObject(t161371); Value r_72193 = get(t161371, NM(126), SITE(108074)); const Value t161372 = K_72190; needObject(t161372); Value c2_72194 = get(t161372, NM(128), SITE(108075)); Value L3_72195 = get(t161372, NM(171), SITE(108076)); Value time_72196 = get(t161372, NM(123), SITE(108077)); Value P14_72197 = ({ const Value t161373[] = {K_72190, i_72191, T4_72192}; call(G.float_2481, undefined, t161373, uint32_t(3)); }); Value mat5_72198 = ({ const Value t161374[] = {K_72190}; call(G.near6_2238, undefined, t161374, uint32_t(1)); });
{ double e_72199 = 8.0;
for (; (e_72199 >= 0.0); (e_72199 = (e_72199 - 1.0))) {
{
Value x_72200 = ({ double t161377 = ((-21.0) + (e_72199 * 5.4)); add(Value(t161377), ({ const Value t161376[] = {Value(e_72199)}; call(r_72193, undefined, t161376, uint32_t(1)); })); }); double b_72201 = (0.12 * std::sin(({ double t161378 = (num(time_72196) * 0.9); (t161378 + e_72199); }))); bool sail2_72202 = less(({ const Value t161379[] = {Value((20.0 + e_72199))}; call(r_72193, undefined, t161379, uint32_t(1)); }), Value(0.4), 0); Value col_72203 = ({ const Value t161380[] = {(truthy(Jmod(e_72199, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t161381 = G.TRIM_2473; element(t161381, Jmod(e_72199, 5.0)); }))}; call(mat5_72198, undefined, t161380, uint32_t(1)); });
Value B_2_72204 = ({ const Value t161382[] = {K_72190, ({ const Value t161383 = P14_72197; ({ const Value t161384[] = {Value(0.0)}; invoke(t161383, NM(83), SITE(108078), t161384, uint32_t(1)); }); }), ({ const Value t161385 = P14_72197; ({ const Value t161386[] = {Value(b_72201)}; invoke(t161385, NM(241), SITE(108079), t161386, uint32_t(1)); }); }), get(P14_72197, NM(235), SITE(108080)), get(P14_72197, NM(239), SITE(108081))}; call(G.pen5_2241, undefined, t161382, uint32_t(5)); });
(void)({ const Value t161387[] = {K_72190, B_2_72204, x_72200, Value(6.4), col_72203, made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161387, uint32_t(6)); });
if (sail2_72202) {
(void)({ const Value t161388 = B_2_72204; ({ const Value t161389[] = {listed({listed({listed({x_72200, Value(1.2)}), listed({x_72200, Value((11.0 + (3.0 * num(({ const Value t161390[] = {Value((30.0 + e_72199))}; call(r_72193, undefined, t161390, uint32_t(1)); })))))})}), listed({listed({x_72200, Value(2.3)}), listed({Value((num(x_72200) - 2.6)), Value(2.4)})})}), ({ const Value t161391 = K_72190; ({ const Value t161392[] = {({ const Value t161393 = K_72190; ({ const Value t161394[] = {({ const Value t161395 = get(K_72190, NM(171), SITE(108082)); ({ const Value t161396[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t161395, NM(267), SITE(108083), t161396, uint32_t(1)); }); }), get(K_72190, NM(48), SITE(108084)), Value(0.3)}; invoke(t161393, NM(234), SITE(108085), t161394, uint32_t(3)); }); })}; invoke(t161391, NM(233), SITE(108086), t161392, uint32_t(1)); }); }), Value(1.0)}; invoke(t161388, NM(246), SITE(108087), t161389, uint32_t(3)); }); });
} else {
{
(void)({ const Value t161397 = B_2_72204; ({ const Value t161398[] = {listed({listed({Value((num(x_72200) - 1.4)), Value(1.2)}), listed({Value((num(x_72200) - 1.1)), Value(2.7)}), listed({add(x_72200, Value(0.8)), Value(2.7)}), listed({add(x_72200, Value(1.5)), Value(1.2)})}), ({ const Value t161399[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_72198, undefined, t161399, uint32_t(1)); })}; invoke(t161397, NM(245), SITE(108088), t161398, uint32_t(2)); }); });
(void)({ const Value t161400 = B_2_72204; ({ const Value t161401[] = {listed({listed({Value((num(x_72200) - 0.9)), Value(1.7)}), listed({Value((num(x_72200) - 0.8)), Value(2.4)}), listed({add(x_72200, Value(0.7)), Value(2.4)}), listed({add(x_72200, Value(1.0)), Value(1.7)})}), ({ const Value t161402 = K_72190; ({ const Value t161403[] = {({ const Value t161404 = K_72190; ({ const Value t161405[] = {({ const Value t161406 = L3_72195; ({ const Value t161407[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t161406, NM(267), SITE(108089), t161407, uint32_t(1)); }); }), G.WARM15_2469, Value((0.5 * num(get(L3_72195, NM(203), SITE(108090)))))}; invoke(t161404, NM(234), SITE(108091), t161405, uint32_t(3)); }); })}; invoke(t161402, NM(233), SITE(108092), t161403, uint32_t(1)); }); }), Value(false)}; invoke(t161400, NM(245), SITE(108093), t161401, uint32_t(3)); }); });
if (truthy(double(i32(e_72199) & i32(1.0)))) {
(void)({ const Value t161408 = B_2_72204; ({ const Value t161409[] = {listed({listed({listed({Value((num(x_72200) - 0.8)), Value(2.7)}), listed({Value((num(x_72200) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_72200) - 0.2)), Value(2.7)}), listed({Value((num(x_72200) - 2.0)), Value(6.4)})})}), ({ const Value t161410 = K_72190; ({ const Value t161411[] = {get(K_72190, NM(48), SITE(108094)), Value(0.7)}; invoke(t161410, NM(233), SITE(108095), t161411, uint32_t(2)); }); }), Value(0.8)}; invoke(t161408, NM(246), SITE(108096), t161409, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t161412 = P14_72197; ({ const Value t161413[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t161414[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_72198, undefined, t161414, uint32_t(1)); })}; invoke(t161412, NM(82), SITE(108097), t161413, uint32_t(5)); }); });
(void)({ const Value t161415 = P14_72197; ({ const Value t161416[] = {({ const Value t161417 = global(NM(154), SITE(108098)); ({ const Value t161418[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11804, "", 2, {}, 2))}; invoke(t161417, NM(100), SITE(108099), t161418, uint32_t(2)); }); }), ({ const Value t161419[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_72198, undefined, t161419, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_72197, NM(235), SITE(108100))))))}; invoke(t161415, NM(246), SITE(108101), t161416, uint32_t(3)); }); });
(void)({ const Value t161420 = P14_72197; ({ const Value t161421[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t161422[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_72198, undefined, t161422, uint32_t(1)); })}; invoke(t161420, NM(82), SITE(108102), t161421, uint32_t(5)); }); });
(void)({ const Value t161423 = P14_72197; ({ const Value t161424[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t161425[] = {element(G.TIN3_2477, 0.0)}; call(mat5_72198, undefined, t161425, uint32_t(1)); })}; invoke(t161423, NM(245), SITE(108103), t161424, uint32_t(2)); }); });
(void)({ const Value t161426 = P14_72197; ({ const Value t161427[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t161428[] = {K_72190, ({ const Value t161429[] = {Value(3.0)}; call(r_72193, undefined, t161429, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161428, uint32_t(2)); })}; invoke(t161426, NM(82), SITE(108104), t161427, uint32_t(5)); }); });
(void)({ const Value t161430 = P14_72197; ({ const Value t161431[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t161432[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_72198, undefined, t161432, uint32_t(1)); })}; invoke(t161430, NM(82), SITE(108105), t161431, uint32_t(5)); }); });
(void)({ const Value t161433 = P14_72197; ({ const Value t161434[] = {TX(8240), Value(20.0), Value(2.92), Value(0.5), ({ const Value t161435 = K_72190; ({ const Value t161436[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t161435, NM(233), SITE(108106), t161436, uint32_t(1)); }); })}; invoke(t161433, NM(37), SITE(108107), t161434, uint32_t(5)); }); });
(void)({ const Value t161437[] = {K_72190, P14_72197, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2236, NM(1538), SITE(108108)), Value(1.2)}; call(G.tube4_2243, undefined, t161437, uint32_t(5)); });
{ double e_72207 = 0.0;
for (; (e_72207 < 3.0); (e_72207 = (e_72207 + 1.0))) {
if (less(({ const Value t161439[] = {Value((50.0 + e_72207))}; call(r_72193, undefined, t161439, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t161440 = K_72190; ({ const Value t161441[] = {TX(802), Value(({ double t161442 = (num(get(i_72191, NM(77), SITE(108109))) - 20.0); (t161442 + (e_72207 * 12.0)); })), get(i_72191, NM(108), SITE(108110)), made(SHAPE(1809), {({ const Value t161443 = P14_72197; ({ const Value t161444[] = {Value(1.7)}; invoke(t161443, NM(241), SITE(108111), t161444, uint32_t(1)); }); }), Value((less(({ const Value t161445[] = {Value((54.0 + e_72207))}; call(r_72193, undefined, t161445, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8241)})}; invoke(t161440, NM(946), SITE(108112), t161441, uint32_t(4)); }); });
}
} }
(void)({ const Value t161446[] = {K_72190, P14_72197, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161446, uint32_t(4)); });
return undefined;
}
// spiraltower 82389
Value w11819(const Call& c) { Globals& G = *now_; (void)c;     Value K_72298 = c[0]; Value i_72299 = c[1]; Value T4_72300 = c[2]; 
Value P14_72301 = ({ const Value t161862[] = {K_72298, i_72299, T4_72300}; call(G.begin_2479, undefined, t161862, uint32_t(3)); }); Value q2_72302 = ({ const Value t161863 = T4_72300; ({ const Value t161864[] = {listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t161863, NM(240), SITE(108346), t161864, uint32_t(1)); }); });
(void)({ const Value t161865 = P14_72301; ({ const Value t161866[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)}), listed({Value(10.0), Value(13.0)}), listed({Value(2.0), Value(17.0)}), listed({Value((-3.0)), Value(18.6)})})}), q2_72302, Value(Jmax(1.6, (0.9 * num(get(P14_72301, NM(235), SITE(108347))))))}; invoke(t161865, NM(246), SITE(108348), t161866, uint32_t(3)); }); });
(void)({ const Value t161867 = P14_72301; ({ const Value t161868[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(4.4)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(9.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(11.2)})}), listed({listed({Value(10.0), Value(0.0)}), listed({Value(10.0), Value(13.0)})})}), q2_72302, Value(Jmax(1.1, (0.7 * num(get(P14_72301, NM(235), SITE(108349))))))}; invoke(t161867, NM(246), SITE(108350), t161868, uint32_t(3)); }); });
(void)({ const Value t161869 = P14_72301; ({ const Value t161870[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(19.0), q2_72302}; invoke(t161869, NM(82), SITE(108351), t161870, uint32_t(5)); }); });
(void)({ const Value t161871 = P14_72301; ({ const Value t161872[] = {Value((-6.0)), Value(18.6), Value(12.0), Value(1.2), q2_72302}; invoke(t161871, NM(82), SITE(108352), t161872, uint32_t(5)); }); });
(void)({ const Value t161873 = P14_72301; ({ const Value t161874[] = {Value((-5.4)), Value(21.8), Value(10.8), Value(0.8), q2_72302}; invoke(t161873, NM(82), SITE(108353), t161874, uint32_t(5)); }); });
(void)({ const Value t161875 = P14_72301; ({ const Value t161876[] = {({ const Value t161877 = listed({Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0)}); ({ const Value t161878[] = {Value(function(w11820, "", 1, {}, 2))}; invoke(t161877, NM(16), SITE(108354), t161878, uint32_t(1)); }); })}; invoke(t161875, NM(246), SITE(108355), t161876, uint32_t(1)); }); });
return undefined;
}
// gatorswim 83129
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72818 = c[0]; Value q2_72819 = c[1]; Value T4_72820 = c[2]; 
Value lev_72821 = ({ const Value t163508[] = {K_72818, get(q2_72819, NM(77), SITE(109388))}; call(G.lev__2519, undefined, t163508, uint32_t(2)); }); Value z_72822 = get(q2_72819, NM(108), SITE(109389)); double m3_72823 = ({ Value t163509 = get(K_72818, NM(181), SITE(109390)); (num(t163509) / num(add(z_72822, get(K_72818, NM(285), SITE(109391))))); }); const Value t163514 = listOf(({ const Value t163510[] = {({ Value t163513 = get(K_72818, NM(123), SITE(109392)); add(t163513, Value((num(({ const Value t163511 = T4_72820; ({ const Value t163512[] = {Value(2.0)}; invoke(t163511, NM(126), SITE(109393), t163512, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2512, undefined, t163510, uint32_t(3)); })); Value at14_72824 = element(t163514, 0.0); Value dir_72825 = element(t163514, 1.0); Value P14_72826 = ({ const Value t163515[] = {K_72818, ({ const Value t163516 = K_72818; ({ const Value t163517[] = {add(get(q2_72819, NM(77), SITE(109394)), at14_72824), z_72822}; invoke(t163516, NM(296), SITE(109395), t163517, uint32_t(2)); }); }), ({ const Value t163518 = K_72818; ({ const Value t163519[] = {lev_72821, z_72822}; invoke(t163518, NM(297), SITE(109396), t163519, uint32_t(2)); }); }), Value(m3_72823), get(T4_72820, NM(239), SITE(109397)), dir_72825}; call(G.pen5_2241, undefined, t163515, uint32_t(6)); });
(void)({ const Value t163520 = P14_72826; ({ const Value t163521[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163522 = T4_72820; ({ const Value t163523[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163522, NM(161), SITE(109398), t163523, uint32_t(1)); }); })}; invoke(t163520, NM(245), SITE(109399), t163521, uint32_t(2)); }); });
(void)({ const Value t163524 = P14_72826; ({ const Value t163525[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163526 = K_72818; ({ const Value t163527[] = {({ const Value t163528 = K_72818; ({ const Value t163529[] = {get(get(K_72818, NM(171), SITE(109400)), NM(274), SITE(109401)), G.WHITE15_2468, Value(0.3)}; invoke(t163528, NM(234), SITE(109402), t163529, uint32_t(3)); }); }), Value(0.5)}; invoke(t163526, NM(233), SITE(109403), t163527, uint32_t(2)); }); }), Value(0.8)}; invoke(t163524, NM(246), SITE(109404), t163525, uint32_t(3)); }); });
return undefined;
}
// armadillo 83252
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value K_72939 = c[0]; Value q2_72940 = c[1]; Value T4_72941 = c[2]; 
const Value t163843 = listOf(({ const Value t163839[] = {({ Value t163842 = get(K_72939, NM(123), SITE(109618)); add(t163842, Value((num(({ const Value t163840 = T4_72941; ({ const Value t163841[] = {Value(2.0)}; invoke(t163840, NM(126), SITE(109619), t163841, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2512, undefined, t163839, uint32_t(3)); })); Value at14_72942 = element(t163843, 0.0); Value dir_72943 = element(t163843, 1.0); Value P14_72944 = ({ const Value t163844[] = {K_72939, ({ Value t163845 = get(T4_72941, NM(7), SITE(109620)); add(t163845, Value((num(at14_72942) * num(get(T4_72941, NM(235), SITE(109621)))))); }), get(T4_72941, NM(8), SITE(109622)), get(T4_72941, NM(235), SITE(109623)), get(T4_72941, NM(239), SITE(109624)), dir_72943}; call(G.pen5_2241, undefined, t163844, uint32_t(6)); });
Value g_72945 = ({ const Value t163846 = T4_72941; ({ const Value t163847[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t163846, NM(161), SITE(109625), t163847, uint32_t(1)); }); }); double s2_72946 = (0.05 * std::sin((num(get(K_72939, NM(123), SITE(109626))) * 7.0)));
for (Walk t163848(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t163848.next();) { const Value t163849 = listOf(t163848.now()); Value a2_72947 = element(t163849, 0.0); Value e_72948 = element(t163849, 1.0);
(void)({ const Value t163850 = P14_72944; ({ const Value t163851[] = {listed({listed({listed({a2_72947, Value(0.12)}), listed({add(a2_72947, Value((s2_72946 * num(e_72948)))), Value(0.01)})})}), g_72945, Value(Jmax(1.2, (0.05 * num(get(T4_72941, NM(235), SITE(109627))))))}; invoke(t163850, NM(246), SITE(109628), t163851, uint32_t(3)); }); });
}
(void)({ const Value t163852 = P14_72944; ({ const Value t163853[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_72945, Value(Jmax(1.0, (0.035 * num(get(T4_72941, NM(235), SITE(109629))))))}; invoke(t163852, NM(246), SITE(109630), t163853, uint32_t(3)); }); });
(void)({ const Value t163854 = P14_72944; ({ const Value t163855[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_72945}; invoke(t163854, NM(245), SITE(109631), t163855, uint32_t(2)); }); });
(void)({ const Value t163856 = P14_72944; ({ const Value t163857[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_72945}; invoke(t163856, NM(481), SITE(109632), t163857, uint32_t(2)); }); });
(void)({ const Value t163858 = P14_72944; ({ const Value t163859[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t163860 = K_72939; ({ const Value t163861[] = {G.BLACK14_2470, Value(0.4)}; invoke(t163860, NM(233), SITE(109633), t163861, uint32_t(2)); }); }), Value(0.8)}; invoke(t163858, NM(246), SITE(109634), t163859, uint32_t(3)); }); });
return undefined;
}
// storks 85607
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74101 = c[0]; Value q2_74102 = c[1]; Value T4_74103 = c[2]; 
Value f3_74104 = get(T4_74103, NM(161), SITE(111554)); double n3_74105 = (3.0 + double(i32((num(({ const Value t167371 = T4_74103; ({ const Value t167372[] = {Value(1.0)}; invoke(t167371, NM(126), SITE(111555), t167372, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74106 = 0.0;
for (; (e_74106 < n3_74105); (e_74106 = (e_74106 + 1.0))) {
{
Value X_74107 = ({ Value t167377 = ({ Value t167374 = get(q2_74102, NM(77), SITE(111556)); add(t167374, Value(((e_74106 - (n3_74105 / 2.0)) * 2.1))); }); add(t167377, ({ const Value t167375 = T4_74103; ({ const Value t167376[] = {Value((e_74106 + 5.0))}; invoke(t167375, NM(126), SITE(111557), t167376, uint32_t(1)); }); })); }); Value z_74108 = ({ Value t167378 = get(q2_74102, NM(108), SITE(111558)); add(t167378, Value((Jmod(e_74106, 3.0) * 1.2))); }); const Value t167380 = listOf(({ const Value t167379[] = {K_74101, X_74107, z_74108}; call(G.foot4_2283, undefined, t167379, uint32_t(3)); })); Value x_74109 = element(t167380, 0.0); Value y_74110 = element(t167380, 1.0); Value m3_74111 = element(t167380, 2.0); double d_74112 = (less(({ const Value t167381 = T4_74103; ({ const Value t167382[] = {Value((e_74106 + 10.0))}; invoke(t167381, NM(126), SITE(111559), t167382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74113 = ({ const Value t167383[] = {K_74101, x_74109, y_74110, m3_74111, get(T4_74103, NM(239), SITE(111560)), Value(d_74112)}; call(G.pen5_2241, undefined, t167383, uint32_t(6)); }); bool dip2_74114 = (std::sin(({ double t167384 = (num(get(K_74101, NM(123), SITE(111561))) * 0.5); (t167384 + (e_74106 * 2.0)); })) > 0.0);
(void)({ const double t167385 = 0.8; set(get(K_74101, NM(128), SITE(111562)), NM(162), Value(t167385), SITE(111563)); t167385; });
(void)({ const Value t167386 = P14_74113; ({ const Value t167387[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167388[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74104, undefined, t167388, uint32_t(1)); }), Value(1.1)}; invoke(t167386, NM(246), SITE(111564), t167387, uint32_t(3)); }); });
(void)({ const Value t167389 = P14_74113; ({ const Value t167390[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167391[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74104, undefined, t167391, uint32_t(1)); })}; invoke(t167389, NM(481), SITE(111565), t167390, uint32_t(2)); }); });
(void)({ const Value t167392 = P14_74113; ({ const Value t167393[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167394[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74104, undefined, t167394, uint32_t(1)); }), Value(false)}; invoke(t167392, NM(245), SITE(111566), t167393, uint32_t(3)); }); });
if (dip2_74114) {
{
(void)({ const Value t167395 = P14_74113; ({ const Value t167396[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167397[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74104, undefined, t167397, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74111))))}; invoke(t167395, NM(246), SITE(111567), t167396, uint32_t(3)); }); });
(void)({ const Value t167398 = P14_74113; ({ const Value t167399[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167400[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74104, undefined, t167400, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74111))))}; invoke(t167398, NM(246), SITE(111568), t167399, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167401 = P14_74113; ({ const Value t167402[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167403[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74104, undefined, t167403, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74111))))}; invoke(t167401, NM(246), SITE(111569), t167402, uint32_t(3)); }); });
(void)({ const Value t167404 = P14_74113; ({ const Value t167405[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167406[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74104, undefined, t167406, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74111))))}; invoke(t167404, NM(246), SITE(111570), t167405, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// son 85684
Value w12090(const Call& c) { Globals& G = *now_; (void)c;     Value K_74165 = c[0]; Value q2_74166 = c[1]; Value T4_74167 = c[2]; 
Value P14_74168 = ({ const Value t167571[] = {K_74165, T4_74167}; call(G.S0_2585, undefined, t167571, uint32_t(2)); }); Value f3_74169 = get(T4_74167, NM(161), SITE(111675)); double w_74170 = (num(get(K_74165, NM(123), SITE(111676))) * 3.4);
{ double e_74171 = 0.0;
for (; (e_74171 < 2.0); (e_74171 = (e_74171 + 1.0))) {
{
(void)({ const Value t167573 = P14_74168; ({ const Value t167574[] = {listed({listed({Value((0.5 + (e_74171 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74171 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74171 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74171 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74171 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74171 * 0.5))), Value(0.0)})}), ({ const Value t167575[] = {(truthy(e_74171) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74169, undefined, t167575, uint32_t(1)); })}; invoke(t167573, NM(481), SITE(111677), t167574, uint32_t(2)); }); });
(void)({ const Value t167576 = P14_74168; ({ const Value t167577[] = {Value((0.42 + (e_74171 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167578[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74169, undefined, t167578, uint32_t(1)); }), Value(false)}; invoke(t167576, NM(82), SITE(111678), t167577, uint32_t(6)); }); });
}
} }
(void)({ const Value t167579 = K_74165; ({ const Value t167580[] = {get(q2_74166, NM(77), SITE(111679)), get(q2_74166, NM(108), SITE(111680)), ({ Obj* t167581 = object(5); copyInto(t167581, ({ const Value t167582 = K_74165; ({ const Value t167583[] = {get(q2_74166, NM(110), SITE(111681))}; invoke(t167582, NM(353), SITE(111682), t167583, uint32_t(1)); }); })); t167581->put(NM(113), TX(625)); t167581->put(NM(114), Value(1.0)); t167581->put(NM(143), Value(1.0)); t167581->put(NM(144), TX(8372)); Value{t167581}; })}; invoke(t167579, NM(125), SITE(111683), t167580, uint32_t(3)); }); });
(void)({ const Value t167584 = K_74165; ({ const Value t167585[] = {add(get(q2_74166, NM(77), SITE(111684)), Value(2.4)), get(q2_74166, NM(108), SITE(111685)), ({ Obj* t167586 = object(5); copyInto(t167586, ({ const Value t167587 = K_74165; ({ const Value t167588[] = {add(get(q2_74166, NM(110), SITE(111686)), Value(1.0))}; invoke(t167587, NM(353), SITE(111687), t167588, uint32_t(1)); }); })); t167586->put(NM(114), Value(1.0)); t167586->put(NM(113), TX(61)); t167586->put(NM(143), Value(1.0)); t167586->put(NM(144), TX(7412)); Value{t167586}; })}; invoke(t167584, NM(125), SITE(111688), t167585, uint32_t(3)); }); });
(void)({ const Value t167589 = P14_74168; ({ const Value t167590[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74170))))})})}), ({ const Value t167591[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74169, undefined, t167591, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74167, NM(235), SITE(111689))))))}; invoke(t167589, NM(246), SITE(111690), t167590, uint32_t(3)); }); });
(void)({ const Value t167592 = P14_74168; ({ const Value t167593[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167594[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74169, undefined, t167594, uint32_t(1)); })}; invoke(t167592, NM(245), SITE(111691), t167593, uint32_t(2)); }); });
(void)({ const Value t167595 = K_74165; ({ const Value t167596[] = {add(get(q2_74166, NM(77), SITE(111692)), Value(4.4)), get(q2_74166, NM(108), SITE(111693)), ({ Obj* t167597 = object(2); copyInto(t167597, ({ const Value t167598 = K_74165; ({ const Value t167599[] = {add(get(q2_74166, NM(110), SITE(111694)), Value(2.0))}; invoke(t167598, NM(353), SITE(111695), t167599, uint32_t(1)); }); })); t167597->put(NM(114), Value((-1.0))); Value{t167597}; })}; invoke(t167595, NM(125), SITE(111696), t167596, uint32_t(3)); }); });
(void)({ const Value t167600 = P14_74168; ({ const Value t167601[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167602[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74169, undefined, t167602, uint32_t(1)); })}; invoke(t167600, NM(481), SITE(111697), t167601, uint32_t(2)); }); });
(void)({ const Value t167603 = P14_74168; ({ const Value t167604[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167605[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74169, undefined, t167605, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74167, NM(235), SITE(111698))))))}; invoke(t167603, NM(246), SITE(111699), t167604, uint32_t(3)); }); });
for (Walk t167606(listed({Value((-1.0)), Value(1.0)})); t167606.next();) { Value d_74172 = t167606.now();
(void)({ const Value t167607 = K_74165; ({ const Value t167608[] = {Value((({ double t167609 = (num(get(q2_74166, NM(77), SITE(111700))) - 3.0); (t167609 + (num(d_74172) * 0.42)); }) + (0.16 * std::sin((w_74170 * 0.5))))), get(q2_74166, NM(108), SITE(111701)), ({ Obj* t167610 = object(3); copyInto(t167610, ({ const Value t167611 = K_74165; ({ const Value t167612[] = {add(add(get(q2_74166, NM(110), SITE(111702)), Value(5.0)), d_74172)}; invoke(t167611, NM(353), SITE(111703), t167612, uint32_t(1)); }); })); t167610->put(NM(114), ((std::sin((w_74170 * 0.25)) > 0.0) ? Value((-num(d_74172))) : d_74172)); t167610->put(NM(113), ((std::sin(num(add(Value((w_74170 * 0.5)), d_74172))) > 0.0) ? TX(959) : TX(61))); Value{t167610}; })}; invoke(t167607, NM(125), SITE(111704), t167608, uint32_t(3)); }); });
}
return undefined;
}
// garrison 85735
Value w12094(const Call& c) { Globals& G = *now_; (void)c;     Value K_74194 = c[0]; Value q2_74195 = c[1]; Value T4_74196 = c[2]; 
double dir_74197 = (less(({ const Value t167689 = T4_74196; ({ const Value t167690[] = {Value(1.0)}; invoke(t167689, NM(126), SITE(111742), t167690, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167692 = listOf(({ const Value t167691[] = {K_74194, T4_74196, Value(0.9), Value(34.0)}; call(G.pace3_2586, undefined, t167691, uint32_t(4)); })); Value u_74198 = element(t167692, 0.0); Value a2_74199 = element(t167692, 1.0);
(void)({ const Value t167693[] = {K_74194, a2_74199, Value(function(w12095, "", 0, {q2_74195, Value(dir_74197), u_74198, K_74194, T4_74196}, 2))}; call(G.faded2_2587, undefined, t167693, uint32_t(3)); });
return undefined;
}
// fair3 86217
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value e_74412 = c[0]; 
return ({ const Value t168241 = ({ const Value t168240 = ({ const Value t168239[] = {e_74412}; call(G.day15_2618, undefined, t168239, uint32_t(1)); }); !truthy(t168240) ? t168240 : Value(less(get(get(e_74412, NM(120), SITE(112062)), NM(103), SITE(112063)), Value(0.15), 0)); }); !truthy(t168241) ? t168241 : Value(less(get(get(e_74412, NM(120), SITE(112064)), NM(186), SITE(112065)), Value(0.85), 0)); });
}
// function 86471
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value e_74470 = c[0]; 
return ({ const Value t168291 = ({ const Value t168290 = ({ const Value t168289[] = {e_74470}; call(G.night6_2619, undefined, t168289, uint32_t(1)); }); !truthy(t168290) ? t168290 : Value(less(get(e_74470, NM(333), SITE(112085)), Value(80.0), 1)); }); !truthy(t168291) ? t168291 : Value(less(get(e_74470, NM(333), SITE(112086)), Value(170.0), 0)); });
}
// garden 88279
Value w12327(const Call& c) { (void)c;     Value r_75163 = c[0]; 
return Value((less(r_75163, Value(0.45), 0) ? 8.0 : 5.2));
}
// swing 88498
Value w12364(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75291 = c[0]; 
(void)({ const Value t169856 = E2_75291; ({ const Value t169857[] = {TX(1337), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t169856, NM(448), SITE(112922), t169857, uint32_t(5)); }); });
double L3_75292 = 3.5;
for (Walk t169858(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t169858.next();) { const Value t169859 = listOf(t169858.now()); Value k_75293 = element(t169859, 0.0); Value x_75294 = element(t169859, 1.0); Value T4_75295 = element(t169859, 2.0);
{
double a2_75296 = (truthy(({ const bool t169863 = less(get(E2_75291, NM(923), SITE(112924)), Value(0.3), 1); !t169863 ? Value(t169863) : get(E2_75291, NM(263), SITE(112925)); })) ? (0.55 * std::sin(({ double t169862 = ({ Value t169860 = add(get(E2_75291, NM(122), SITE(112923)), T4_75295); (num(t169860) * G.TAU46_2701); }); (t169862 / ({ double t169861 = G.TAU46_2701; (t169861 * std::sqrt((L3_75292 / G.G8_2702))); })); }))) : 0.0); Value sx_75297 = add(x_75294, Value((((equal(k_75293, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_75296)) * L3_75292))); double sy_75298 = (4.2 - (std::cos(a2_75296) * L3_75292));
(void)({ const Value t169864 = get(E2_75291, NM(633), SITE(112926)); ({ const Value t169865[] = {listed({listed({listed({x_75294, Value(4.2)}), listed({sx_75297, Value(sy_75298)})})}), ({ const Value t169866 = E2_75291; ({ const Value t169867[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t169866, NM(173), SITE(112927), t169867, uint32_t(1)); }); }), Value(1.0)}; invoke(t169864, NM(246), SITE(112928), t169865, uint32_t(3)); }); });
(void)({ const Value t169868 = get(E2_75291, NM(633), SITE(112929)); ({ const Value t169869[] = {Value((num(sx_75297) - 0.25)), Value((sy_75298 - 0.05)), Value(0.5), Value(0.06), ({ const Value t169870 = E2_75291; ({ const Value t169871[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t169870, NM(173), SITE(112930), t169871, uint32_t(1)); }); }), Value(false)}; invoke(t169868, NM(82), SITE(112931), t169869, uint32_t(6)); }); });
if (truthy(({ const bool t169872 = less(get(E2_75291, NM(923), SITE(112932)), Value(0.3), 1); !t169872 ? Value(t169872) : get(E2_75291, NM(263), SITE(112933)); }))) {
(void)({ const Value t169873[] = {E2_75291, k_75293, Value((num(sx_75297) - 0.1)), made(SHAPE(1844), {TX(866), Value(1.0), Value((sy_75298 - 0.3))})}; call(G.kid2_2729, undefined, t169873, uint32_t(4)); });
}
}
}
return undefined;
}
// yoga 88677
Value w12383(const Call& c) { (void)c;     Value E2_75383 = c[0]; 
if (less(get(E2_75383, NM(923), SITE(113108)), Value(0.3), 0)) {
return undefined;
}
Value p_75384 = ({ Value t170098 = listed({TX(1035), TX(256), TX(7800), TX(8492)}); element(t170098, std::floor(double(i32(num(({ double t170097 = (num(get(E2_75383, NM(122), SITE(113109))) / 9.0); add(Value(t170097), get(E2_75383, NM(110), SITE(113110))); }))) & i32(3.0)))); });
{ double k_75385 = 0.0;
for (; (k_75385 < 5.0); (k_75385 = (k_75385 + 1.0))) {
{
(void)({ const Value t170100 = get(E2_75383, NM(633), SITE(113111)); ({ const Value t170101[] = {Value(((-3.6) + (k_75385 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t170102 = E2_75383; ({ const Value t170103[] = {({ Value t170104 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t170104, Jmod(k_75385, 3.0)); })}; invoke(t170102, NM(173), SITE(113112), t170103, uint32_t(1)); }); }), Value(false)}; invoke(t170100, NM(82), SITE(113113), t170101, uint32_t(6)); }); });
(void)({ const Value t170105 = E2_75383; ({ const Value t170106[] = {Value((1.0 + k_75385)), Value(((-3.0) + (k_75385 * 1.8))), made(SHAPE(1860), {p_75384, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t170105, NM(909), SITE(113114), t170106, uint32_t(3)); }); });
}
} }
return undefined;
}
// roof 88913
Value w12412(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0]; const Value w_75464 = c.fn->held_()[1];  Value X_75470 = c[0]; Value z_75471 = c[1]; 
return Value(f3023(h4_75465, X_75470, z_75471, get(w_75464, NM(106), SITE(113228))));
}
// dusty 89676
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value K_75571 = c[0]; Value P14_75572 = c[1]; Value x_75573 = c[2]; Value y_75574 = c[3]; Value r_75575 = c[4]; Value m3_75576 = c[5]; Value k_75577 = c[6]; Value t170449 = c[7]; if (t170449.undef()) t170449 = Value(5.0); Value n3_75578 = t170449; 
({ const Value t170450 = G.fumes_2755; const Value t170452 = get(t170450, NM(115), SITE(113369)); const double t170453 = (num(t170452) + 1.0); set(t170450, NM(115), Value(t170453), SITE(113370)); t170453; });
{ double i_75579 = 0.0;
for (; less(Value(i_75579), n3_75578, 0); (i_75579 = (i_75579 + 1.0))) {
{
Value u_75580 = ({ Value t170456 = get(K_75571, NM(123), SITE(113371)); double t170457 = i_75579; f58(t170456, 0.12, t170457, n3_75578, ({ const Value t170455[] = {k_75577, Value(9.0)}; call(G.hash_226, undefined, t170455, uint32_t(2)); })); });
(void)({ const Value t170458[] = {K_75571, ({ const Value t170459 = P14_75572; ({ const Value t170460[] = {({ Value t170462 = add(x_75573, Value((((num(({ const Value t170461[] = {k_75577, Value(i_75579)}; call(G.hash_226, undefined, t170461, uint32_t(2)); })) - 0.5) * 2.0) * num(r_75575)))); add(t170462, Value((num(u_75580) * 1.6))); })}; invoke(t170459, NM(83), SITE(113372), t170460, uint32_t(1)); }); }), ({ const Value t170463 = P14_75572; ({ const Value t170464[] = {add(y_75574, Value(((num(u_75580) * num(r_75575)) * 1.6)))}; invoke(t170463, NM(241), SITE(113373), t170464, uint32_t(1)); }); }), Value((({ double t170465 = (num(r_75575) * 0.5); (t170465 + (num(r_75575) * num(u_75580))); }) * num(m3_75576))), ({ const Value t170466 = K_75571; ({ const Value t170467[] = {({ const Value t170468 = get(K_75571, NM(171), SITE(113374)); ({ const Value t170469[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t170468, NM(267), SITE(113375), t170469, uint32_t(1)); }); }), get(get(K_75571, NM(171), SITE(113376)), NM(78), SITE(113377)), Value(0.15)}; invoke(t170466, NM(234), SITE(113378), t170467, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_75580)))))}; call(G.glow2_2242, undefined, t170458, uint32_t(6)); });
}
} }
return undefined;
}
// function 91770
Value w12536(const Call& c) { Globals& G = *now_; (void)c;   const Value k_75863 = c.fn->held_()[0]; const double wm_75865 = num(c.fn->held_()[1]); const double hm_75864 = num(c.fn->held_()[2]); Box* e_75858 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_75866 = c[0]; 
return ({ const Value t171085 = G.TOWER2_2700; const Value t171086 = element(t171085, k_75863); ({ const Value t171087[] = {B12_75866, Value(wm_75865), Value(hm_75864), Value((11.0 + Jmod(num(e_75858->v), 5.0)))}; call(t171086, t171085, t171087, uint32_t(4)); }); });
}
// yukata 93967
Value w12700(const Call& c) { (void)c;     Value d_76798 = c[0]; 
return Value((less(d_76798, Value(182.0), 1) && less(d_76798, Value(246.0), 0)));
}
// function 93979
Value w12709(const Call& c) { Globals& G = *now_; (void)c;   const Value g_76811 = c.fn->held_()[0]; const Value w_76812 = c.fn->held_()[1];  Value d_76813 = c[0]; 
return ({ const Value t173609[] = {g_76811, w_76812, Value(({ Value t173612 = ({ const Value t173610[] = {d_76813, Value(312.0), Value(350.0)}; call(G.ease_225, undefined, t173610, uint32_t(3)); }); Jmax(num(t173612), (1.0 - num(({ const Value t173611[] = {d_76813, Value(78.0), Value(116.0)}; call(G.ease_225, undefined, t173611, uint32_t(3)); })))); }))}; call(G.rgb7_2960, undefined, t173609, uint32_t(3)); });
}
// function 94125
Value w12726(const Call& c) { (void)c;   const Value x_76945 = c.fn->held_()[0]; const Value R3_76946 = c.fn->held_()[1]; const Value k_76949 = c.fn->held_()[2]; const Value y_76947 = c.fn->held_()[3];  Value d_76951 = c[0]; 
return listed({listed({listed({Value(({ Value t173886 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); (num(t173886) - (0.5 * num(k_76949))); })), Value((num(y_76947) - 0.1))}), listed({({ Value t173887 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); add(t173887, Value((0.5 * num(k_76949)))); }), add(y_76947, Value((1.3 * num(k_76949))))})}), listed({listed({({ Value t173888 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); add(t173888, Value((0.5 * num(k_76949)))); }), Value((num(y_76947) - 0.1))}), listed({Value(({ Value t173889 = add(x_76945, Value((num(d_76951) * num(R3_76946)))); (num(t173889) - (0.5 * num(k_76949))); })), add(y_76947, Value((1.3 * num(k_76949))))})})});
}
// nightly 94937
Value w12790(const Call& c) { Globals& G = *now_; (void)c;     Value K_77337 = c[0]; Value x_77338 = c[1]; Value y_77339 = c[2]; Value w_77340 = c[3]; Value h4_77341 = c[4]; Value cw_77342 = c[5]; Value ch2_77343 = c[6]; Value seed2_77344 = c[7]; Value t174552 = c[8]; if (t174552.undef()) t174552 = Value(1.0); Value al_77345 = t174552; 
double n3_77346 = (num(({ const Value t174553[] = {K_77337}; call(G.eve3_2965, undefined, t174553, uint32_t(1)); })) * num(al_77345));
if ((((n3_77346 < 0.03) || less(w_77340, Value(1.0), 0)) || less(h4_77341, Value(1.0), 0))) {
return undefined;
}
double u_77347 = ((double(i32((num(({ const Value t174554[] = {seed2_77344, Value(71.0)}; call(G.hash_226, undefined, t174554, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_77348 = ((double(i32((num(({ const Value t174555[] = {seed2_77344, Value(72.0)}; call(G.hash_226, undefined, t174555, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_77351 = (num(cw_77342) * 2.2); double px3_77352 = ((want_77351 > 10.0) ? 14.0 : ((want_77351 > 5.0) ? 7.0 : 4.0)); Value t_77353 = ({ const Value t174556[] = {K_77337, Value(px3_77352), Value(f12792(({ double t174558 = (0.45 * num(({ const Value t174557[] = {K_77337}; call(G.eve3_2965, undefined, t174557, uint32_t(1)); }))); Jmax(t174558, num(f12791(u_77347, 0.75, K_77337))); }))), Value(f12792((num(f12791(v_77348, 0.35, K_77337)) * 0.95))), Value(((u_77347 < 0.5) ? f12792((num(f12791(v_77348, 0.55, K_77337)) * 0.8)) : 0.0))}; call(G.nightTex_3033, undefined, t174556, uint32_t(5)); });
if (!truthy(t_77353)) {
return undefined;
}
const Value t174559 = K_77337; needObject(t174559); Value c2_77354 = get(t174559, NM(128), SITE(115649)); double sx_77355 = (num(cw_77342) / px3_77352); double sy_77356 = (num(ch2_77343) / px3_77352); double ox_77357 = (num(({ const Value t174560[] = {Value((num(seed2_77344) * 5.0)), Value(16.0)}; call(G.mod2_3019, undefined, t174560, uint32_t(2)); })) * px3_77352); double oy_77358 = (num(({ const Value t174561[] = {Value((num(seed2_77344) * 11.0)), Value(32.0)}; call(G.mod2_3019, undefined, t174561, uint32_t(2)); })) * px3_77352);
(void)({ const Value t174562 = c2_77354; invoke(t174562, NM(31), SITE(115650), nullptr, uint32_t(0)); });
(void)({ const Value t174563 = c2_77354; const Value t174565 = get(t174563, NM(45), SITE(115651)); const double t174566 = (num(t174565) * n3_77346); set(t174563, NM(45), Value(t174566), SITE(115652)); t174566; });
(void)({ const Value t174567 = c2_77354; ({ const Value t174568[] = {x_77338, y_77339}; invoke(t174567, NM(180), SITE(115653), t174568, uint32_t(2)); }); });
(void)({ const Value t174569 = c2_77354; ({ const Value t174570[] = {Value(sx_77355), Value(sy_77356)}; invoke(t174569, NM(155), SITE(115654), t174570, uint32_t(2)); }); });
(void)({ const Value t174571 = c2_77354; ({ const Value t174572[] = {Value((-ox_77357)), Value((-oy_77358))}; invoke(t174571, NM(180), SITE(115655), t174572, uint32_t(2)); }); });
(void)({ const Value t174573 = t_77353; set(c2_77354, NM(25), t174573, SITE(115656)); t174573; });
(void)({ const Value t174574 = c2_77354; ({ const Value t174575[] = {Value(ox_77357), Value(oy_77358), Value((num(w_77340) / sx_77355)), Value((num(h4_77341) / sy_77356))}; invoke(t174574, NM(44), SITE(115657), t174575, uint32_t(4)); }); });
(void)({ const Value t174576 = c2_77354; invoke(t174576, NM(38), SITE(115658), nullptr, uint32_t(0)); });
return undefined;
}
// function 97694
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value __78130 = c[0]; Value e_78131 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78131) * G.TAU53_2944) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78131) * G.TAU53_2944) / 28.0)))))});
}
// plain6 97954
Value w12935(const Call& c) { (void)c;     Value q2_78320 = c[0]; 
return Value((((less(get(q2_78320, NM(553), SITE(116909)), Value(0.5), 1) && less(get(q2_78320, NM(115), SITE(116910)), Value(1.02), 0)) && less(get(q2_78320, NM(235), SITE(116911)), Value(1.02), 0)) && equal(get(q2_78320, NM(4), SITE(116912)), Value(0.0))));
}
// function 101450
Value w13228(const Call& c) { (void)c;   const double a2_79791 = num(c.fn->held_()[0]);  Value t_79795 = c[0]; 
return Value(less(get(t_79795, NM(75), SITE(119023)), Value(a2_79791), 1));
}
// W8 101480
Value f13240(Value q2_79847, Value o_79825) { 
return listed({Value(Jmod(num(get(q2_79847, NM(77), SITE(119124))), 4000.0)), o_79825});
}
// stall 102977
Value w13317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80322 = c[0]; Value d_80323 = c[1]; Value w_80324 = c[2]; Value c2_80325 = c[3]; Value t181287 = c[4]; if (t181287.undef()) t181287 = Value(object()); Value o_80326 = t181287; 
(void)({ const Value t181288 = self; ({ const Value t181289[] = {X_80322, d_80323}; invoke(t181288, NM(53), SITE(119476), t181289, uint32_t(2)); }); });
double y_80327 = 2.45; Value D9_80328 = add(d_80323, Value(2.2));
(void)({ const Value t181290 = self; ({ const Value t181291[] = {X_80322, add(X_80322, w_80324), Value(0.0), Value(2.2), D9_80328, ({ const Value t181292[] = {({ const Value t181293 = get(o_80326, NM(533), SITE(119477)); truthy(t181293) ? t181293 : get(G.C2_3308, NM(385), SITE(119478)); }), Value(0.55)}; call(G.dim6_3307, undefined, t181292, uint32_t(2)); })}; invoke(t181290, NM(341), SITE(119479), t181291, uint32_t(6)); }); });
(void)({ const Value t181294 = self; ({ const Value t181295[] = {X_80322, add(d_80323, Value(0.7)), D9_80328, Value(0.0), Value(2.3), ({ const Value t181296[] = {get(G.C2_3308, NM(385), SITE(119480)), Value(0.6)}; call(G.dim6_3307, undefined, t181296, uint32_t(2)); })}; invoke(t181294, NM(84), SITE(119481), t181295, uint32_t(6)); }); });
(void)({ const Value t181297 = self; ({ const Value t181298[] = {add(X_80322, w_80324), add(d_80323, Value(0.7)), D9_80328, Value(0.0), Value(2.3), ({ const Value t181299[] = {get(G.C2_3308, NM(385), SITE(119482)), Value(0.66)}; call(G.dim6_3307, undefined, t181299, uint32_t(2)); })}; invoke(t181297, NM(84), SITE(119483), t181298, uint32_t(6)); }); });
(void)({ const Value t181300 = self; ({ const Value t181301[] = {add(X_80322, Value((num(w_80324) * (0.3 + (0.4 * num(({ const Value t181302 = self; invoke(t181302, NM(126), SITE(119484), nullptr, uint32_t(0)); }))))))), add(d_80323, Value(1.35)), Value(0.4)}; invoke(t181300, NM(1659), SITE(119485), t181301, uint32_t(3)); }); });
(void)({ const Value t181303 = self; ({ const Value t181304[] = {X_80322, add(X_80322, w_80324), d_80323, add(d_80323, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t181305 = get(o_80326, NM(359), SITE(119486)); truthy(t181305) ? t181305 : get(G.C2_3308, NM(621), SITE(119487)); })}; invoke(t181303, NM(82), SITE(119488), t181304, uint32_t(7)); }); });
Value l_80329 = ({ const Value t181306 = get(o_80326, NM(912), SITE(119489)); truthy(t181306) ? t181306 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_80330 = Jmax(3.0, Jround((num(w_80324) / 0.55)));
{ double i_80333 = 0.0;
for (; (i_80333 < m3_80330); (i_80333 = (i_80333 + 1.0))) {
(void)({ const Value t181308 = self; ({ const Value t181309[] = {add(X_80322, Value((((i_80333 + 0.12) * num(w_80324)) / m3_80330))), add(X_80322, Value((((i_80333 + 0.88) * num(w_80324)) / m3_80330))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t181310 = self; invoke(t181310, NM(126), SITE(119490), nullptr, uint32_t(0)); }))))), add(d_80323, Value(0.2)), ({ const Value t181311 = self; ({ const Value t181312[] = {l_80329}; invoke(t181311, NM(919), SITE(119491), t181312, uint32_t(1)); }); })}; invoke(t181308, NM(341), SITE(119492), t181309, uint32_t(6)); }); });
} }
double k_80331 = Jmax(4.0, Jround((num(w_80324) / 0.5))); Value c22_80332 = ({ const Value t181314 = get(o_80326, NM(3101), SITE(119493)); truthy(t181314) ? t181314 : ({ const Value t181313[] = {get(G.C2_3308, NM(1498), SITE(119494)), Value(1.02)}; call(G.dim6_3307, undefined, t181313, uint32_t(2)); }); });
{ double i_80334 = 0.0;
for (; (i_80334 < k_80331); (i_80334 = (i_80334 + 1.0))) {
{
double a2_80335 = ({ double t181317 = (num(X_80322) - 0.15); (t181317 + (({ Value t181316 = add(w_80324, Value(0.3)); (num(t181316) * i_80334); }) / k_80331)); }); double b_80336 = ({ double t181319 = (num(X_80322) - 0.15); (t181319 + (({ Value t181318 = add(w_80324, Value(0.3)); (num(t181318) * (i_80334 + 1.0)); }) / k_80331)); });
(void)({ const Value t181320 = self; ({ const Value t181321[] = {Value(a2_80335), Value(b_80336), Value((num(d_80323) - 0.7)), D9_80328, Value((y_80327 - 0.35)), Value((y_80327 + 0.45)), (truthy(double(i32(i_80334) & i32(1.0))) ? c2_80325 : c22_80332)}; invoke(t181320, NM(418), SITE(119495), t181321, uint32_t(7)); }); });
(void)({ const Value t181322 = self; ({ const Value t181323[] = {Value(a2_80335), Value(b_80336), Value((y_80327 - 0.55)), Value((y_80327 - 0.34)), Value((num(d_80323) - 0.7)), ({ const Value t181324[] = {(truthy(double(i32(i_80334) & i32(1.0))) ? c2_80325 : c22_80332), Value(0.85)}; call(G.dim6_3307, undefined, t181324, uint32_t(2)); })}; invoke(t181322, NM(341), SITE(119496), t181323, uint32_t(6)); }); });
}
} }
(void)({ const Value t181325 = self; ({ const Value t181326[] = {add(X_80322, Value(0.3)), Value((num(add(X_80322, w_80324)) - 0.3)), Value(1.92), Value(1.98), add(d_80323, Value(0.3)), ({ const Value t181327 = get(o_80326, NM(271), SITE(119497)); truthy(t181327) ? t181327 : get(G.C2_3308, NM(257), SITE(119498)); }), Value(2.0)}; invoke(t181325, NM(341), SITE(119499), t181326, uint32_t(7)); }); });
(void)({ const Value t181328 = get(self, NM(258), SITE(119500)); ({ const Value t181329[] = {made(SHAPE(1942), {add(X_80322, Value((num(w_80324) / 2.0))), add(d_80323, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t181328, NM(2), SITE(119501), t181329, uint32_t(1)); }); });
return undefined;
}
// scaffold 103312
Value w13350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80599 = c[0]; Value w_80600 = c[1]; Value d_80601 = c[2]; Value t181842 = c[3]; if (t181842.undef()) t181842 = Value(2.0); Value levels_80602 = t181842; 
(void)({ const Value t181843 = self; ({ const Value t181844[] = {add(X_80599, Value((num(w_80600) / 2.0))), d_80601}; invoke(t181843, NM(53), SITE(119725), t181844, uint32_t(2)); }); });
Value bam_80603 = listed({Value(176.0), Value(148.0), Value(92.0)}); double n3_80604 = std::ceil((num(w_80600) / 2.2)); double H6_80605 = ((num(levels_80602) * 1.75) + 1.1);
for (Walk t181845(listed({d_80601, add(d_80601, Value(1.3))})); t181845.next();) { Value e_80606 = t181845.now();
{ double i_80607 = 0.0;
for (; (i_80607 <= n3_80604); (i_80607 = (i_80607 + 1.0))) {
{
Value x_80608 = add(X_80599, Value(((i_80607 * num(w_80600)) / n3_80604)));
(void)({ const Value t181847 = self; ({ const Value t181848[] = {x_80608, e_80606, Value(0.0), Value((H6_80605 + (0.25 * std::sin(num(add(Value((i_80607 * 5.3)), e_80606)))))), Value(0.085), ({ const Value t181849[] = {bam_80603, Value((equal(e_80606, d_80601) ? 1.0 : 0.84))}; call(G.dim6_3307, undefined, t181849, uint32_t(2)); })}; invoke(t181847, NM(460), SITE(119726), t181848, uint32_t(6)); }); });
}
} }
}
{ double l_80609 = 0.0;
for (; less(Value(l_80609), levels_80602, 0); (l_80609 = (l_80609 + 1.0))) {
{
double y_80610 = (1.75 + (l_80609 * 1.75));
for (Walk t181851(listed({Value((num(d_80601) - 0.05)), add(d_80601, Value(1.35))})); t181851.next();) { Value e_80611 = t181851.now();
{
(void)({ const Value t181852 = self; ({ const Value t181853[] = {Value((num(X_80599) - 0.4)), Value((y_80610 - 0.12)), e_80611, add(add(X_80599, w_80600), Value(0.35)), Value((y_80610 - 0.08)), e_80611, Value(0.08), ({ const Value t181854[] = {bam_80603, Value(0.94)}; call(G.dim6_3307, undefined, t181854, uint32_t(2)); })}; invoke(t181852, NM(576), SITE(119727), t181853, uint32_t(8)); }); });
(void)({ const Value t181855 = self; ({ const Value t181856[] = {Value((num(X_80599) - 0.3)), Value((y_80610 + 0.82)), e_80611, add(add(X_80599, w_80600), Value(0.4)), Value((y_80610 + 0.86)), e_80611, Value(0.07), ({ const Value t181857[] = {bam_80603, Value(0.9)}; call(G.dim6_3307, undefined, t181857, uint32_t(2)); })}; invoke(t181855, NM(576), SITE(119728), t181856, uint32_t(8)); }); });
}
}
(void)({ const Value t181858 = self; ({ const Value t181859[] = {Value((num(X_80599) - 0.1)), add(add(X_80599, w_80600), Value(0.1)), add(d_80601, Value(0.05)), add(d_80601, Value(1.2)), Value((y_80610 - 0.04)), Value((y_80610 + 0.03)), ({ const Value t181860[] = {get(G.C2_3308, NM(621), SITE(119729)), Value((1.0 + (0.1 * l_80609)))}; call(G.dim6_3307, undefined, t181860, uint32_t(2)); })}; invoke(t181858, NM(82), SITE(119730), t181859, uint32_t(7)); }); });
{ Value x_80612 = add(X_80599, Value(0.4));
for (; ({ Value t181862 = x_80612; less(t181862, Value((num(add(X_80599, w_80600)) - 0.2)), 0); }); (void)(x_80612 = add(x_80612, Value(0.78)))) {
if (less(({ const Value t181863 = self; invoke(t181863, NM(126), SITE(119731), nullptr, uint32_t(0)); }), Value(0.86), 0)) {
(void)({ const Value t181864 = self; ({ const Value t181865[] = {x_80612, add(d_80601, Value(0.5)), Value((y_80610 + 0.04)), Value((less(({ const Value t181866 = self; invoke(t181866, NM(126), SITE(119732), nullptr, uint32_t(0)); }), Value(0.55), 0) ? 1.0 : 0.0))}; invoke(t181864, NM(1659), SITE(119733), t181865, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t181867 = self; ({ const Value t181868[] = {X_80599, Value(0.2), Value((num(d_80601) - 0.07)), add(X_80599, Value((num(w_80600) * 0.5))), Value((H6_80605 - 0.9)), Value((num(d_80601) - 0.07)), Value(0.07), ({ const Value t181869[] = {bam_80603, Value(0.96)}; call(G.dim6_3307, undefined, t181869, uint32_t(2)); })}; invoke(t181867, NM(576), SITE(119734), t181868, uint32_t(8)); }); });
return undefined;
}
// build 103714
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K_80926 = c[0]; Value X_80927 = c[1]; Value near13_80928 = c[2]; Value s2_80929 = c[3]; 
if ((less(s2_80929, Value(0.0), 0) && equal(get(K_80926, NM(115), SITE(119978)), Value(1.0)))) {
{
Value c2_80930 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80931 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80932 = get(G.TOWER3_3327, NM(217), SITE(119979));
(void)({ const Value t182436 = K_80926; ({ const Value t182437[] = {add(X_80927, Value(9.0)), D9_80932}; invoke(t182436, NM(53), SITE(119980), t182437, uint32_t(2)); }); });
(void)({ const Value t182438 = K_80926; ({ const Value t182439[] = {add(X_80927, Value(3.0)), add(X_80927, Value(15.0)), D9_80932, add(D9_80932, Value(6.4)), Value(0.0), Value(6.4), c2_80930}; invoke(t182438, NM(82), SITE(119981), t182439, uint32_t(7)); }); });
(void)({ const Value t182440 = K_80926; ({ const Value t182441[] = {add(X_80927, Value(2.4)), add(X_80927, Value(15.6)), Value((num(D9_80932) - 0.6)), add(D9_80932, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182442[] = {c2_80930, Value(0.96)}; call(G.dim6_3307, undefined, t182442, uint32_t(2)); })}; invoke(t182440, NM(82), SITE(119982), t182441, uint32_t(7)); }); });
(void)({ const Value t182443 = K_80926; ({ const Value t182444[] = {add(X_80927, Value(2.0)), add(X_80927, Value(16.0)), Value((num(D9_80932) - 1.1)), add(D9_80932, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182445[] = {get(G.C2_3308, NM(203), SITE(119983)), Value(1.6)}; call(G.dim6_3307, undefined, t182445, uint32_t(2)); })}; invoke(t182443, NM(82), SITE(119984), t182444, uint32_t(7)); }); });
{ double q2_80933 = 0.0;
for (; (q2_80933 < 6.0); (q2_80933 = (q2_80933 + 1.0))) {
(void)({ const Value t182447 = K_80926; ({ const Value t182448[] = {({ Value t182449 = add(X_80927, Value(2.9)); add(t182449, Value((q2_80933 * 2.1))); }), ({ Value t182450 = add(X_80927, Value(4.7)); add(t182450, Value((q2_80933 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80932) - 0.63)), ((q2_80933 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80931), Value(((q2_80933 == 2.0) ? 2.0 : 3.0))}; invoke(t182447, NM(341), SITE(119985), t182448, uint32_t(7)); }); });
} }
{ double q2_80934 = 0.0;
for (; (q2_80934 < 3.0); (q2_80934 = (q2_80934 + 1.0))) {
(void)({ const Value t182452 = K_80926; ({ const Value t182453[] = {add(X_80927, Value(2.37)), Value(({ double t182454 = (num(D9_80932) - 0.3); (t182454 + (q2_80934 * 2.4)); })), ({ Value t182455 = add(D9_80932, Value(1.7)); add(t182455, Value((q2_80934 * 2.4))); }), Value(7.0), Value(8.6), g_80931}; invoke(t182452, NM(84), SITE(119986), t182453, uint32_t(6)); }); });
} }
for (Walk t182456(listed({Value(1.2), Value(3.8)})); t182456.next();) { Value y_80935 = t182456.now();
{ double q2_80936 = 0.0;
for (; (q2_80936 < 4.0); (q2_80936 = (q2_80936 + 1.0))) {
{
if (((q2_80936 == 0.0) && less(y_80935, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182458 = K_80926; ({ const Value t182459[] = {({ Value t182460 = add(X_80927, Value(4.0)); add(t182460, Value((q2_80936 * 2.7))); }), ({ Value t182461 = add(X_80927, Value(5.5)); add(t182461, Value((q2_80936 * 2.7))); }), y_80935, add(y_80935, Value(1.3)), Value((num(D9_80932) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182458, NM(341), SITE(119987), t182459, uint32_t(6)); }); });
(void)({ const Value t182462 = K_80926; ({ const Value t182463[] = {({ Value t182464 = add(X_80927, Value(3.9)); add(t182464, Value((q2_80936 * 2.7))); }), ({ Value t182465 = add(X_80927, Value(5.6)); add(t182465, Value((q2_80936 * 2.7))); }), Value((num(y_80935) - 0.1)), y_80935, Value((num(D9_80932) - 0.05)), ({ const Value t182466[] = {c2_80930, Value(1.08)}; call(G.dim6_3307, undefined, t182466, uint32_t(2)); })}; invoke(t182462, NM(341), SITE(119988), t182463, uint32_t(6)); }); });
}
} }
}
for (Walk t182467(listed({Value(0.0), Value(1.0)})); t182467.next();) { Value e_80937 = t182467.now();
{
Value R3_80939 = get(G.TOWER3_3327, NM(126), SITE(119989));
{ double i_80945 = 0.0;
for (; (i_80945 < 16.0); (i_80945 = (i_80945 + 1.0))) {
{
const Value t182469 = listOf(listed({f13406(i_80945), f13406((i_80945 + 1.0))})); Value p_80946 = element(t182469, 0.0); Value q2_80947 = element(t182469, 1.0); double w_80948 = 1.13;
(void)({ const Value t182470 = K_80926; ({ const Value t182471[] = {listed({f13405(0.0, 0.0, 0.0, e_80937, D9_80932), ({ double t182472 = ((num(element(p_80946, 0.0)) * num(R3_80939)) * w_80948); f13405(t182472, ((num(element(p_80946, 1.0)) * num(R3_80939)) * w_80948), 0.0, e_80937, D9_80932); }), ({ double t182473 = ((num(element(q2_80947, 0.0)) * num(R3_80939)) * w_80948); f13405(t182473, ((num(element(q2_80947, 1.0)) * num(R3_80939)) * w_80948), 0.0, e_80937, D9_80932); }), f13405(0.0, 0.0, 0.0, e_80937, D9_80932)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182470, NM(644), SITE(119990), t182471, uint32_t(2)); }); });
(void)({ const Value t182474 = K_80926; ({ const Value t182475[] = {listed({f13405(0.0, 0.0, 0.03, e_80937, D9_80932), ({ double t182476 = (num(element(p_80946, 0.0)) * num(R3_80939)); f13405(t182476, (num(element(p_80946, 1.0)) * num(R3_80939)), 0.03, e_80937, D9_80932); }), ({ double t182477 = (num(element(q2_80947, 0.0)) * num(R3_80939)); f13405(t182477, (num(element(q2_80947, 1.0)) * num(R3_80939)), 0.03, e_80937, D9_80932); }), f13405(0.0, 0.0, 0.03, e_80937, D9_80932)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182474, NM(644), SITE(119991), t182475, uint32_t(3)); }); });
}
} }
{ double i_80949 = 0.0;
for (; (i_80949 < 12.0); (i_80949 = (i_80949 + 1.0))) {
{
double u_80950 = std::sin(((i_80949 * M_PI) / 6.0)); double v_80951 = std::cos(((i_80949 * M_PI) / 6.0)); double w_80952 = (truthy(Jmod(i_80949, 3.0)) ? 0.028 : 0.055); double r0_80953 = (truthy(Jmod(i_80949, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182479 = K_80926; ({ const Value t182480[] = {listed({({ double t182481 = (((u_80950 * r0_80953) - (v_80951 * w_80952)) * num(R3_80939)); f13405(t182481, (((v_80951 * r0_80953) + (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182482 = (((u_80950 * r0_80953) + (v_80951 * w_80952)) * num(R3_80939)); f13405(t182482, (((v_80951 * r0_80953) - (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182483 = (((u_80950 * 0.94) + (v_80951 * w_80952)) * num(R3_80939)); f13405(t182483, (((v_80951 * 0.94) - (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); }), ({ double t182484 = (((u_80950 * 0.94) - (v_80951 * w_80952)) * num(R3_80939)); f13405(t182484, (((v_80951 * 0.94) + (u_80950 * w_80952)) * num(R3_80939)), 0.05, e_80937, D9_80932); })}), get(G.C2_3308, NM(203), SITE(119992))}; invoke(t182479, NM(644), SITE(119993), t182480, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182485 = K_80926; ({ const Value t182486[] = {add(X_80927, Value(9.0)), Value((num(D9_80932) - 0.5)), Value(7.8), made(SHAPE(1947), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182485, NM(257), SITE(119994), t182486, uint32_t(4)); }); });
}
}
if ((less(s2_80929, Value(0.0), 0) && equal(get(K_80926, NM(115), SITE(119995)), Value(1.0)))) {
{
Value x_80954 = add(X_80927, Value(18.0));
(void)({ const Value t182487 = K_80926; ({ const Value t182488[] = {x_80954, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1945), {({ const Value t182490 = ({ const Value t182489[] = {Value(7.0)}; call(global(NM(154), SITE(119996)), undefined, t182489, uint32_t(1)); }); ({ const Value t182491[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182490, NM(161), SITE(119997), t182491, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182487, NM(1691), SITE(119998), t182488, uint32_t(5)); }); });
(void)({ const Value t182492 = K_80926; ({ const Value t182493[] = {Value((num(x_80954) - 0.3)), add(x_80954, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182492, NM(82), SITE(119999), t182493, uint32_t(7)); }); });
(void)({ const Value t182494 = K_80926; ({ const Value t182495[] = {TX(8749), add(x_80954, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182494, NM(1744), SITE(120000), t182495, uint32_t(6)); }); });
(void)({ const Value t182496 = K_80926; ({ const Value t182497[] = {TX(8750), add(x_80954, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182496, NM(1744), SITE(120001), t182497, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80926, NM(283), SITE(120002))) - 400.0)) < 0.5)) {
{
Value Q2_80955 = add(get(K_80926, NM(283), SITE(120003)), Value(2.336));
if (((less(Q2_80955, X_80927, 3) && less(Q2_80955, add(X_80927, Value(34.0)), 0)) && less(near13_80928, Value(0.0), 3))) {
{
(void)({ const Value t182498 = K_80926; ({ const Value t182499[] = {Q2_80955, Value(0.1)}; invoke(t182498, NM(53), SITE(120004), t182499, uint32_t(2)); }); });
for (Walk t182500(listed({Value((-0.19)), Value(0.19)})); t182500.next();) { Value e_80958 = t182500.now();
for (Walk t182501(listed({Value(0.36), Value(0.66)})); t182501.next();) { Value y_80959 = t182501.now();
{
(void)({ const Value t182502 = K_80926; ({ const Value t182503[] = {add(Q2_80955, e_80958), y_80959, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182502, NM(231), SITE(120005), t182503, uint32_t(5)); }); });
(void)({ const Value t182504 = K_80926; ({ const Value t182505[] = {Value((num(add(Q2_80955, e_80958)) - 0.008)), add(add(Q2_80955, e_80958), Value(0.008)), Value((num(y_80959) - 0.24)), Value((num(y_80959) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182504, NM(341), SITE(120006), t182505, uint32_t(6)); }); });
}
}
}
Value g_80956 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80957 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182506(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182506.next();) { const Value t182507 = listOf(t182506.now()); Value a2_80960 = element(t182507, 0.0); Value h4_80961 = element(t182507, 1.0);
{
(void)({ const Value t182508 = K_80926; ({ const Value t182509[] = {listed({listed({Value((num(add(Q2_80955, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80955, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80955, Value(0.62)), a2_80960), Value(0.01)), h4_80961, Value((-0.07))}), listed({Value((num(add(add(Q2_80955, Value(0.62)), a2_80960)) - 0.01)), h4_80961, Value((-0.07))})}), g_80956}; invoke(t182508, NM(644), SITE(120007), t182509, uint32_t(2)); }); });
(void)({ const Value t182510 = K_80926; ({ const Value t182511[] = {add(add(Q2_80955, Value(0.62)), a2_80960), add(h4_80961, Value(0.03)), Value(0.042), Value((-0.075)), b_80957}; invoke(t182510, NM(231), SITE(120008), t182511, uint32_t(5)); }); });
(void)({ const Value t182512 = K_80926; ({ const Value t182513[] = {add(add(Q2_80955, Value(0.62)), a2_80960), Value((num(h4_80961) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182514[] = {g_80956, Value(0.8)}; call(G.dim6_3307, undefined, t182514, uint32_t(2)); })}; invoke(t182512, NM(231), SITE(120009), t182513, uint32_t(5)); }); });
}
}
for (Walk t182515(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182515.next();) { const Value t182516 = listOf(t182515.now()); Value a2_80962 = element(t182516, 0.0); Value y_80963 = element(t182516, 1.0); Value w_80964 = element(t182516, 2.0);
(void)({ const Value t182517 = K_80926; ({ const Value t182518[] = {listed({listed({add(Q2_80955, Value(0.62)), y_80963, Value((-0.072))}), listed({add(add(Q2_80955, Value(0.62)), a2_80962), add(y_80963, w_80964), Value((-0.072))}), listed({({ Value t182519 = add(Q2_80955, Value(0.62)); add(t182519, Value((num(a2_80962) * 0.7))); }), add(y_80963, Value((num(w_80964) * 0.3))), Value((-0.072))}), listed({add(Q2_80955, Value(0.62)), Value((num(y_80963) - 0.03)), Value((-0.072))})}), g_80956}; invoke(t182517, NM(644), SITE(120010), t182518, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 104270
Value w13438(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81069 = c.fn->held_()[0];  Value a2_81131 = c[0]; 
(void)({ const Value t183430 = K_81069; ({ const Value t183431[] = {add(a2_81131, Value(4.0)), Value(3.8), ({ const Value t183432 = K_81069; ({ const Value t183433[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t183432, NM(919), SITE(120486), t183433, uint32_t(1)); }); })}; invoke(t183430, NM(2680), SITE(120487), t183431, uint32_t(3)); }); });
(void)({ const Value t183434 = K_81069; ({ const Value t183435[] = {Value((num(a2_81131) - 0.1)), add(a2_81131, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3308, NM(621), SITE(120488))}; invoke(t183434, NM(82), SITE(120489), t183435, uint32_t(7)); }); });
(void)({ const Value t183436 = K_81069; ({ const Value t183437[] = {listed({add(a2_81131, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t183436, NM(1432), SITE(120490), t183437, uint32_t(3)); }); });
{ double i_81132 = 0.0;
for (; (i_81132 < 5.0); (i_81132 = (i_81132 + 1.0))) {
(void)({ const Value t183439 = K_81069; ({ const Value t183440[] = {({ Value t183441 = add(a2_81131, Value(0.3)); add(t183441, Value((i_81132 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t183439, NM(1659), SITE(120491), t183440, uint32_t(4)); }); });
} }
(void)({ const Value t183442 = K_81069; ({ const Value t183443[] = {add(a2_81131, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t183442, NM(1659), SITE(120492), t183443, uint32_t(4)); }); });
return undefined;
}
// up6 105175
double f13470(Value s2_81301, Value o_81302, Value sc_81290, Value out10_81293) { 
Value p_81303 = ({ const Value t183842 = sc_81290; ({ const Value t183843[] = {s2_81301, out10_81293}; invoke(t183842, NM(173), SITE(120752), t183843, uint32_t(2)); }); });
return (less(o_81302, add(get(p_81303, NM(1666), SITE(120755)), Value(0.05)), 1) ? ({ Value t183846 = ({ const Value t183844 = sc_81290; ({ const Value t183845[] = {p_81303, Value(1.0), o_81302, s2_81301}; invoke(t183844, NM(1166), SITE(120753), t183845, uint32_t(4)); }); }); (num(t183846) - num(get(p_81303, NM(200), SITE(120754)))); }) : 0.0);
}
Value w13470(const Call& c) { (void)c; const Value sc_81290 = c.fn->held_()[0]; const Value out10_81293 = c.fn->held_()[1]; return Value(f13470(c[0], c[1], sc_81290, out10_81293)); }
// constructor 105786
Value w13523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81552 = c[0]; Value w_81553 = c[1]; Value st4_81554 = c[2]; 
(void)({ const Value t184307 = gl_81552; set(self, NM(312), t184307, SITE(121089)); t184307; });
(void)({ const Value t184308 = w_81553; set(self, NM(4), t184308, SITE(121090)); t184308; });
(void)({ const Value t184309 = st4_81554; set(self, NM(121), t184309, SITE(121091)); t184309; });
(void)({ const Value t184310 = construct(global(NM(396), SITE(121092)), nullptr, uint32_t(0)); set(self, NM(2576), t184310, SITE(121093)); t184310; });
(void)({ const Value t184315 = ({ const Value t184313 = ({ const Value t184311 = global(NM(5), SITE(121094)); ({ const Value t184312[] = {TX(18)}; invoke(t184311, NM(39), SITE(121095), t184312, uint32_t(1)); }); }); ({ const Value t184314[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184313, NM(41), SITE(121096), t184314, uint32_t(2)); }); }); set(self, NM(128), t184315, SITE(121097)); t184315; });
(void)({ const Value t184320 = ({ const Value t184318 = ({ const Value t184316 = global(NM(5), SITE(121098)); ({ const Value t184317[] = {TX(18)}; invoke(t184316, NM(39), SITE(121099), t184317, uint32_t(1)); }); }); ({ const Value t184319[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t184318, NM(41), SITE(121100), t184319, uint32_t(2)); }); }); set(self, NM(3101), t184320, SITE(121101)); t184320; });
(void)({ const Value t184321 = null; set(self, NM(3131), t184321, SITE(121102)); t184321; });
return self;
}
// over 105820
Value w13533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81575 = c[0]; Value s2_81576 = c[1]; Value z_81577 = c[2]; 
double q2_81578 = 0.0;
for (Walk t184369(get(M7_81575, NM(76), SITE(121151))); t184369.next();) { Value h4_81579 = t184369.now();
{
double d_81580 = (({ double t184370 = (num(s2_81576) - num(get(h4_81579, NM(95), SITE(121152)))); Jmin(t184370, (num(get(h4_81579, NM(96), SITE(121153))) - num(s2_81576))); }) + 18.0);
if (((d_81580 <= 0.0) || less(z_81577, add(get(h4_81579, NM(127), SITE(121154)), Value(60.0)), 1))) {
continue;
}
double u_81581 = Jmin(1.0, (num(z_81577) / num(get(h4_81579, NM(127), SITE(121155))))); double arch4_81582 = (equal(get(h4_81579, NM(56), SITE(121156)), TX(2107)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_81581) * u_81581)))) : (1.0 - ((0.28 * u_81581) * u_81581)));
(void)(q2_81578 = ({ double t184372 = q2_81578; Jmax(t184372, ((5.0 + (({ double t184371 = (num(get(h4_81579, NM(428), SITE(121157))) * arch4_81582); (t184371 * (1.0 - std::exp(((-d_81580) / (equal(get(h4_81579, NM(56), SITE(121158)), TX(2107)) ? 46.0 : 62.0))))); }) * 1.17)) + 16.0)); }));
}
}
return Value(q2_81578);
}
// function 106009
Value w13576(const Call& c) { (void)c;     Value f3_81791 = c[0]; 
return get(f3_81791, NM(1678), SITE(121389));
}
// function 106011
Value w13583(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81798 = c[0]; 
return f13567(f3_81798, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81755);
}
// function 106421
Value w13670(const Call& c) { (void)c;   const Value h4_82332 = c.fn->held_()[0];  Value s2_82350 = c[0]; 
return Value((less(s2_82350, add(get(h4_82332, NM(95), SITE(121794)), Value(12.0)), 1) && less(s2_82350, Value((num(get(h4_82332, NM(96), SITE(121795))) - 12.0)), 0)));
}
// function 106469
Value w13702(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82454 = c[0]; 
return add(({ const Value t185625[] = {f3_82454}; call(o_82445, undefined, t185625, uint32_t(1)); }), e_82453);
}
// add10 106918
Value f13778(Value key7_82847, double w_82848, double lo_82849, double hi_82850, double want_82851, Value paint4_82852, Value sun_82853, Value D9_82843) { if (missing(sun_82853)) sun_82853 = Value(false); 
if (!truthy(({ const Value t186215 = D9_82843; ({ const Value t186216[] = {key7_82847}; invoke(t186215, NM(57), SITE(122446), t186216, uint32_t(1)); }); }))) {
(void)({ const Value t186217 = D9_82843; ({ const Value t186218[] = {key7_82847, made(SHAPE(1986), {key7_82847, Value(w_82848), Value(lo_82849), Value(hi_82850), Value(30.0), Value(want_82851), paint4_82852, TX(162), sun_82853})}; invoke(t186217, NM(179), SITE(122447), t186218, uint32_t(2)); }); });
}
return undefined;
}
// move 108828
Value w13893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83227 = c[0]; 
Value S37_83228 = get(self, NM(601), SITE(122865)); Value K_83229 = get(self, NM(988), SITE(122866)); Value B12_83230 = get(self, NM(799), SITE(122867)); Value Z6_83231 = get(self, NM(623), SITE(122868)); Value wind_83232 = get(self, NM(273), SITE(122869));
{ double i_83233 = 0.0;
for (; ({ double t186784 = i_83233; less(Value(t186784), lengthOf(S37_83228, SITE(122870)), 0); }); (void)(i_83233 = (i_83233 + 9.0))) {
if (less(element(S37_83228, (i_83233 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186789 = ({ const Value t186785 = S37_83228; const Value t186786 = Value((i_83233 + 5.0)); const Value t186787 = element(t186785, t186786); const Value t186788 = add(t186787, dt_83227); put(t186785, t186786, t186788); t186788; }); less(t186789, element(S37_83228, (i_83233 + 4.0)), 3); })) {
{
(void)({ const double t186790 = 0.0; put(S37_83228, Value((i_83233 + 4.0)), Value(t186790)); t186790; });
continue;
}
}
Value m3_83234 = ({ Value t186791 = G.SM_3470; element(t186791, element(S37_83228, (i_83233 + 6.0))); }); double d_83235 = std::exp(((-num(element(m3_83234, 5.0))) * num(dt_83227)));
(void)({ double t186793 = (i_83233 + 2.0); ({ const Value t186792 = add(wind_83232, Value(((num(element(S37_83228, (i_83233 + 2.0))) - num(wind_83232)) * d_83235))); put(S37_83228, Value(t186793), t186792); t186792; }); });
(void)({ double t186796 = (i_83233 + 3.0); ({ const double t186795 = ({ double t186794 = (num(element(S37_83228, (i_83233 + 3.0))) * d_83235); (t186794 + (num(element(m3_83234, 4.0)) * num(dt_83227))); }); put(S37_83228, Value(t186796), Value(t186795)); t186795; }); });
(void)({ const Value t186797 = S37_83228; const Value t186798 = Value(i_83233); const Value t186799 = element(t186797, t186798); const Value t186800 = add(t186799, Value((num(element(S37_83228, (i_83233 + 2.0))) * num(dt_83227)))); put(t186797, t186798, t186800); t186800; });
(void)({ double t186803 = (i_83233 + 1.0); ({ const double t186802 = Jmax(0.03, num(({ Value t186801 = element(S37_83228, (i_83233 + 1.0)); add(t186801, Value((num(element(S37_83228, (i_83233 + 3.0))) * num(dt_83227)))); }))); put(S37_83228, Value(t186803), Value(t186802)); t186802; }); });
}
}
} }
{ double i_83236 = 0.0;
for (; ({ double t186805 = i_83236; less(Value(t186805), lengthOf(K_83229, SITE(122871)), 0); }); (void)(i_83236 = (i_83236 + 6.0))) {
if (less(element(K_83229, (i_83236 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186806 = K_83229; const Value t186807 = Value((i_83236 + 4.0)); const Value t186808 = element(t186806, t186807); const double t186809 = (num(t186808) - num(dt_83227)); put(t186806, t186807, Value(t186809)); t186809; });
{
double q2_83237 = std::exp(((-1.6) * num(dt_83227)));
(void)({ const Value t186810 = K_83229; const Value t186811 = Value((i_83236 + 2.0)); const Value t186812 = element(t186810, t186811); const double t186813 = (num(t186812) * q2_83237); put(t186810, t186811, Value(t186813)); t186813; });
(void)({ double t186816 = (i_83236 + 3.0); ({ const double t186815 = ({ double t186814 = (num(element(K_83229, (i_83236 + 3.0))) * q2_83237); (t186814 - (G.G11_3463 * num(dt_83227))); }); put(K_83229, Value(t186816), Value(t186815)); t186815; }); });
}
(void)({ const Value t186817 = K_83229; const Value t186818 = Value(i_83236); const Value t186819 = element(t186817, t186818); const Value t186820 = add(t186819, Value((num(element(K_83229, (i_83236 + 2.0))) * num(dt_83227)))); put(t186817, t186818, t186820); t186820; });
(void)({ const Value t186821 = K_83229; const Value t186822 = Value((i_83236 + 1.0)); const Value t186823 = element(t186821, t186822); const Value t186824 = add(t186823, Value((num(element(K_83229, (i_83236 + 3.0))) * num(dt_83227)))); put(t186821, t186822, t186824); t186824; });
if (less(element(K_83229, (i_83236 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186825 = 0.0; put(K_83229, Value((i_83236 + 1.0)), Value(t186825)); t186825; });
(void)({ const Value t186826 = K_83229; const Value t186827 = Value((i_83236 + 3.0)); const Value t186828 = element(t186826, t186827); const double t186829 = (num(t186828) * (-0.35)); put(t186826, t186827, Value(t186829)); t186829; });
(void)({ const Value t186830 = K_83229; const Value t186831 = Value((i_83236 + 2.0)); const Value t186832 = element(t186830, t186831); const double t186833 = (num(t186832) * 0.7); put(t186830, t186831, Value(t186833)); t186833; });
}
}
}
}
} }
{ double i_83238 = 0.0;
for (; ({ double t186835 = i_83238; less(Value(t186835), lengthOf(B12_83230, SITE(122872)), 0); }); (void)(i_83238 = (i_83238 + 11.0))) {
if ((less(element(B12_83230, (i_83238 + 9.0)), Value(0.0), 1) && less(element(B12_83230, (i_83238 + 9.0)), Value(3.0), 0))) {
{
{
double j_83248 = ((i_83238 / 11.0) * 3.0);
(void)({ const Value t186836 = Z6_83231; const Value t186837 = Value(j_83248); const Value t186838 = element(t186836, t186837); const Value t186839 = add(t186838, Value((num(element(Z6_83231, (j_83248 + 1.0))) * num(dt_83227)))); put(t186836, t186837, t186839); t186839; });
if (equal(element(B12_83230, (i_83238 + 3.0)), Value(0.0))) {
(void)({ const Value t186840 = Z6_83231; const Value t186841 = Value((j_83248 + 1.0)); const Value t186842 = element(t186840, t186841); const double t186843 = (num(t186842) * std::exp(((-num(dt_83227)) * 4.0))); put(t186840, t186841, Value(t186843)); t186843; });
}
}
Value ty_83239 = element(B12_83230, (i_83238 + 8.0)); bool cap4_83240 = ((equal(ty_83239, get(G.BIT_3475, NM(596), SITE(122873))) || equal(ty_83239, get(G.BIT_3475, NM(35), SITE(122874)))) || equal(ty_83239, get(G.BIT_3475, NM(539), SITE(122875)))); bool round13_83241 = (cap4_83240 || equal(ty_83239, get(G.BIT_3475, NM(750), SITE(122876))));
if (equal(element(B12_83230, (i_83238 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186844 = B12_83230; const Value t186845 = Value((i_83238 + 10.0)); const Value t186846 = element(t186844, t186845); const Value t186847 = add(t186846, dt_83227); put(t186844, t186845, t186847); t186847; });
double left_83249 = (2.3 - num(element(B12_83230, (i_83238 + 10.0))));
(void)({ const Value t186848 = B12_83230; const Value t186849 = Value(i_83238); const Value t186850 = element(t186848, t186849); const Value t186851 = add(t186850, Value((num(element(B12_83230, (i_83238 + 2.0))) * num(dt_83227)))); put(t186848, t186849, t186851); t186851; });
(void)({ const Value t186852 = B12_83230; const Value t186853 = Value((i_83238 + 2.0)); const Value t186854 = element(t186852, t186853); const double t186855 = (num(t186854) * std::exp(((-num(dt_83227)) * 2.2))); put(t186852, t186853, Value(t186855)); t186855; });
if ((left_83249 < 0.02)) {
{
(void)({ const double t186856 = 3.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186856)); t186856; });
(void)({ const double t186857 = 0.03; put(B12_83230, Value((i_83238 + 1.0)), Value(t186857)); t186857; });
}
} else {
(void)({ const Value t186858 = B12_83230; const Value t186859 = Value((i_83238 + 4.0)); const Value t186860 = element(t186858, t186859); const Value t186861 = add(t186860, Value((((5.2 * Jpow((left_83249 / 2.3), (-0.42))) * G.TAU56_3462) * num(dt_83227)))); put(t186858, t186859, t186861); t186861; });
}
continue;
}
}
double air_83242 = (((equal(ty_83239, get(G.BIT_3475, NM(1169), SITE(122877))) || equal(ty_83239, get(G.BIT_3475, NM(3156), SITE(122878)))) || equal(ty_83239, get(G.BIT_3475, NM(581), SITE(122879)))) ? 0.5 : 0.08); double V3_83243 = ({ Value t186862 = element(B12_83230, (i_83238 + 2.0)); Jhypot(num(t186862), num(element(B12_83230, (i_83238 + 3.0)))); }); double dr_83244 = std::exp(((((-air_83242) * V3_83243) * num(dt_83227)) * 0.12));
(void)({ const Value t186863 = B12_83230; const Value t186864 = Value((i_83238 + 2.0)); const Value t186865 = element(t186863, t186864); const double t186866 = (num(t186865) * dr_83244); put(t186863, t186864, Value(t186866)); t186866; });
(void)({ double t186869 = (i_83238 + 3.0); ({ const double t186868 = ({ double t186867 = (num(element(B12_83230, (i_83238 + 3.0))) * dr_83244); (t186867 - (G.G11_3463 * num(dt_83227))); }); put(B12_83230, Value(t186869), Value(t186868)); t186868; }); });
(void)({ const Value t186870 = B12_83230; const Value t186871 = Value(i_83238); const Value t186872 = element(t186870, t186871); const Value t186873 = add(t186872, Value((num(element(B12_83230, (i_83238 + 2.0))) * num(dt_83227)))); put(t186870, t186871, t186873); t186873; });
if (truthy(({ const Value t186877 = ({ const Value t186876 = get(self, NM(872), SITE(122880)); !truthy(t186876) ? t186876 : Value(({ Value t186875 = element(B12_83230, i_83238); less(t186875, Value((num(({ const Value t186874 = get(self, NM(3157), SITE(122881)); !t186874.none() ? t186874 : Value((num(get(get(self, NM(3158), SITE(122882)), NM(534), SITE(122883))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186877) ? t186877 : Value(less(element(B12_83230, (i_83238 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186878 = B12_83230; const Value t186879 = Value((i_83238 + 2.0)); const Value t186880 = element(t186878, t186879); const double t186881 = (num(t186880) * (-0.25)); put(t186878, t186879, Value(t186881)); t186881; });
}
(void)({ const Value t186882 = B12_83230; const Value t186883 = Value((i_83238 + 1.0)); const Value t186884 = element(t186882, t186883); const Value t186885 = add(t186884, Value((num(element(B12_83230, (i_83238 + 3.0))) * num(dt_83227)))); put(t186882, t186883, t186885); t186885; });
(void)({ const Value t186886 = B12_83230; const Value t186887 = Value((i_83238 + 4.0)); const Value t186888 = element(t186886, t186887); const Value t186889 = add(t186888, Value((num(element(B12_83230, (i_83238 + 5.0))) * num(dt_83227)))); put(t186886, t186887, t186889); t186889; });
Value low9_83245 = (round13_83241 ? element(B12_83230, (i_83238 + 6.0)) : Value(Jmax(0.015, ({ double t186891 = (({ double t186890 = std::fabs(std::sin(num(element(B12_83230, (i_83238 + 4.0))))); (t186890 * num(element(B12_83230, (i_83238 + 6.0)))); }) * 0.5); (t186891 + (num(element(B12_83230, (i_83238 + 7.0))) * 0.5)); }))));
if (less(element(B12_83230, (i_83238 + 1.0)), low9_83245, 3)) {
continue;
}
(void)({ const Value t186892 = low9_83245; put(B12_83230, Value((i_83238 + 1.0)), t186892); t186892; });
Value vy_83246 = element(B12_83230, (i_83238 + 3.0));
if (less(vy_83246, Value((-0.35)), 0)) {
{
(void)({ double t186895 = (i_83238 + 3.0); ({ const double t186894 = ({ double t186893 = (-num(vy_83246)); (t186893 * num(element(G.BOUNCE_3476, ty_83239))); }); put(B12_83230, Value(t186895), Value(t186894)); t186894; }); });
(void)({ const Value t186896 = B12_83230; const Value t186897 = Value((i_83238 + 2.0)); const Value t186898 = element(t186896, t186897); const double t186899 = (num(t186898) * (1.0 - (num(element(G.GRIP_3477, ty_83239)) * 0.4))); put(t186896, t186897, Value(t186899)); t186899; });
(void)({ double t186903 = (i_83238 + 5.0); ({ const double t186902 = (round13_83241 ? ({ double t186900 = (-num(element(B12_83230, (i_83238 + 2.0)))); (t186900 / num(element(B12_83230, (i_83238 + 6.0)))); }) : ({ double t186901 = (num(element(B12_83230, (i_83238 + 5.0))) * 0.6); (t186901 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83230, Value(t186903), Value(t186902)); t186902; }); });
continue;
}
}
(void)({ const double t186904 = 0.0; put(B12_83230, Value((i_83238 + 3.0)), Value(t186904)); t186904; });
double f3_83247 = (({ double t186906 = ({ Value t186905 = element(G.GRIP_3477, ty_83239); (num(t186905) * G.G11_3463); }); (t186906 * (cap4_83240 ? 0.35 : (equal(ty_83239, get(G.BIT_3475, NM(750), SITE(122884))) ? 0.4 : 1.0))); }) * num(dt_83227));
(void)({ double t186909 = (i_83238 + 2.0); ({ const double t186908 = ((std::fabs(num(element(B12_83230, (i_83238 + 2.0)))) <= f3_83247) ? 0.0 : ({ Value t186907 = element(B12_83230, (i_83238 + 2.0)); (num(t186907) - (Jsign(num(element(B12_83230, (i_83238 + 2.0)))) * f3_83247)); })); put(B12_83230, Value(t186909), Value(t186908)); t186908; }); });
if (round13_83241) {
(void)({ double t186912 = (i_83238 + 5.0); ({ const double t186911 = ({ double t186910 = (-num(element(B12_83230, (i_83238 + 2.0)))); (t186910 / num(element(B12_83230, (i_83238 + 6.0)))); }); put(B12_83230, Value(t186912), Value(t186911)); t186911; }); });
} else {
{
double flat10_83250 = (Jround((num(element(B12_83230, (i_83238 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186913 = B12_83230; const Value t186914 = Value((i_83238 + 4.0)); const Value t186915 = element(t186913, t186914); const Value t186916 = add(t186915, Value(({ double t186917 = (flat10_83250 - num(element(B12_83230, (i_83238 + 4.0)))); (t186917 * Jmin(1.0, (num(dt_83227) * 14.0))); }))); put(t186913, t186914, t186916); t186916; });
(void)({ const Value t186918 = B12_83230; const Value t186919 = Value((i_83238 + 5.0)); const Value t186920 = element(t186918, t186919); const double t186921 = (num(t186920) * std::exp(((-num(dt_83227)) * 12.0))); put(t186918, t186919, Value(t186921)); t186921; });
}
}
if (cap4_83240) {
{
if (((!truthy(get(self, NM(1982), SITE(122885))) || less(get(get(self, NM(1982), SITE(122886)), NM(122), SITE(122887)), Value(0.9), 1)) && (std::fabs(num(element(B12_83230, (i_83238 + 2.0)))) < 0.45))) {
{
(void)({ const double t186922 = 2.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186922)); t186922; });
(void)({ const double t186923 = 0.0; put(B12_83230, Value((i_83238 + 10.0)), Value(t186923)); t186923; });
(void)({ const double t186924 = 0.0; put(B12_83230, Value((i_83238 + 4.0)), Value(t186924)); t186924; });
}
}
}
} else {
if ((equal(element(B12_83230, (i_83238 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83230, (i_83238 + 5.0)))) < 0.2))) {
{
(void)({ const double t186925 = 3.0; put(B12_83230, Value((i_83238 + 9.0)), Value(t186925)); t186925; });
if (!round13_83241) {
{
(void)({ double t186927 = (i_83238 + 4.0); ({ const double t186926 = (Jround((num(element(B12_83230, (i_83238 + 4.0))) / M_PI)) * M_PI); put(B12_83230, Value(t186927), Value(t186926)); t186926; }); });
(void)({ double t186929 = (i_83238 + 1.0); ({ const double t186928 = (num(element(B12_83230, (i_83238 + 7.0))) * 0.5); put(B12_83230, Value(t186929), Value(t186928)); t186928; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// constructor 110379
Value w13939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t187295 = c[0]; if (t187295.undef()) t187295 = Value(3000.0); Value n3_83398 = t187295; 
(void)({ const Value t187297 = ({ const Value t187296[] = {Value((num(n3_83398) * 24.0))}; construct(global(NM(1749), SITE(123208)), t187296, uint32_t(1)); }); set(self, NM(96), t187297, SITE(123209)); t187297; });
(void)({ const Value t187299 = ({ const Value t187298[] = {get(self, NM(96), SITE(123210))}; construct(global(NM(510), SITE(123211)), t187298, uint32_t(1)); }); set(self, NM(181), t187299, SITE(123212)); t187299; });
(void)({ const Value t187301 = ({ const Value t187300[] = {get(self, NM(96), SITE(123213))}; construct(global(NM(1137), SITE(123214)), t187300, uint32_t(1)); }); set(self, NM(853), t187301, SITE(123215)); t187301; });
(void)({ const double t187302 = 0.0; set(self, NM(115), Value(t187302), SITE(123216)); t187302; });
return self;
}
// rowAt 110620
Value w13972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83530 = c[0]; Value side7_83531 = c[1]; Value j_83532 = c[2]; 
double n3_83533 = (less(side7_83531, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_83534 = element(element(get(q2_83530, NM(182), SITE(123524)), n3_83533), j_83532);
if (!equal(h4_83534, ({ 0.0; undefined; }))) {
return h4_83534;
}
Value p_83535 = ({ const Value t187652 = q2_83530; Value t187651 = get(t187652, NM(221), SITE(123525)); if (!truthy(t187651)) { t187651 = ({ const Value t187653 = self; ({ const Value t187654[] = {get(q2_83530, NM(77), SITE(123527)), get(q2_83530, NM(924), SITE(123528))}; invoke(t187653, NM(173), SITE(123529), t187654, uint32_t(2)); }); }); set(t187652, NM(221), t187651, SITE(123526)); } t187651; }); Value cut3_83536 = ((equal(j_83532, Value(2.0)) && !truthy(get(self, NM(325), SITE(123532)))) ? ({ const Value t187655[] = {get(self, NM(4), SITE(123530)), get(p_83535, NM(77), SITE(123531))}; call(G.front4_3260, undefined, t187655, uint32_t(2)); }) : null); Value d_83537 = (!equal(cut3_83536, null) ? ({ const Value t187656[] = {cut3_83536}; call(G.wing_3259, undefined, t187656, uint32_t(1)); }) : element(G.NEARD_3573, j_83532)); Value e_83538 = (less(side7_83531, Value(0.0), 0) ? get(p_83535, NM(1665), SITE(123533)) : get(p_83535, NM(1666), SITE(123534)));
(void)({ Value t187659 = element(get(q2_83530, NM(126), SITE(123535)), n3_83533); ({ const double t187658 = std::fabs(num(({ const Value t187657[] = {p_83535, Value((num(side7_83531) * num(add(e_83538, d_83537))))}; call(G.bow2_3193, undefined, t187657, uint32_t(2)); }))); put(t187659, j_83532, Value(t187658)); t187658; }); });
Value M7_83539 = ({ const Value t187664 = get(self, NM(325), SITE(123536)); !truthy(t187664) ? t187664 : (({ Value t187663 = get(q2_83530, NM(1302), SITE(123543)); equal(t187663, ({ 0.0; undefined; })); }) ? ({ const Value t187662 = ({ const Value t187660 = get(self, NM(325), SITE(123537)); ({ const Value t187661[] = {get(p_83535, NM(77), SITE(123538)), get(p_83535, NM(77), SITE(123539))}; invoke(t187660, NM(197), SITE(123540), t187661, uint32_t(2)); }); }); set(q2_83530, NM(1302), t187662, SITE(123541)); t187662; }) : get(q2_83530, NM(1302), SITE(123542))); }); Value z_83540 = ({ const Value t187665 = self; ({ const Value t187666[] = {p_83535, Value((num(side7_83531) * num(add(e_83538, d_83537))))}; invoke(t187665, NM(3098), SITE(123544), t187666, uint32_t(2)); }); });
Value y_83541 = (truthy(({ const bool t187671 = (less(j_83532, Value(2.0), 0) && !truthy(({ const Value t187669[] = {get(self, NM(4), SITE(123547)), get(p_83535, NM(77), SITE(123548))}; call(G.at8_3285, undefined, t187669, uint32_t(2)); }))); !t187671 ? Value(t187671) : ({ const Value t187670 = M7_83539; truthy(t187670) ? t187670 : Value(!truthy(get(p_83535, NM(1781), SITE(123549)))); }); })) ? Value((num(get(p_83535, NM(200), SITE(123545))) - 0.02)) : ({ const Value t187667 = self; ({ const Value t187668[] = {p_83535, side7_83531, add(e_83538, d_83537), z_83540}; invoke(t187667, NM(760), SITE(123546), t187668, uint32_t(4)); }); }));
if (truthy(M7_83539)) {
(void)(y_83541 = (truthy(get(p_83535, NM(1781), SITE(123554))) ? ({ const Value t187672 = get(self, NM(325), SITE(123550)); ({ const Value t187673[] = {M7_83539, p_83535, z_83540, d_83537, y_83541}; invoke(t187672, NM(1347), SITE(123551), t187673, uint32_t(5)); }); }) : ({ const Value t187674 = get(self, NM(325), SITE(123552)); ({ const Value t187675[] = {M7_83539, p_83535, d_83537, y_83541}; invoke(t187674, NM(380), SITE(123553), t187675, uint32_t(4)); }); })));
}
return ({ Value t187677 = element(get(q2_83530, NM(182), SITE(123555)), n3_83533); ({ const Value t187676 = y_83541; put(t187677, j_83532, t187676); t187676; }); });
}
// function 111165
Value w14088(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84112 = c[0]; 
return Value((({ Value t188835 = X_84107->v; less(t188835, Value((num(get(i_84112, NM(77), SITE(124604))) - 9.0)), 1); }) && ({ Value t188836 = X_84107->v; less(t188836, add(get(i_84112, NM(75), SITE(124605)), Value(9.0)), 0); })));
}
// function 111614
Value w14170(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value p2_84585 = c[0]; 
return (less(get(i_84525, NM(84), SITE(125847)), Value(0.0), 0) ? Value(({ double t189974 = (-num(get(p2_84585, NM(1665), SITE(125843)))); (t189974 - num(({ const Value t189973 = get(i_84525, NM(854), SITE(125844)); truthy(t189973) ? t189973 : Value(11.0); }))); })) : ({ Value t189976 = get(p2_84585, NM(1666), SITE(125845)); add(t189976, ({ const Value t189975 = get(i_84525, NM(854), SITE(125846)); truthy(t189975) ? t189975 : Value(11.0); })); }));
}
// b 112587
Value w14271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85279 = c[0]; Value t191392 = c[1]; if (t191392.undef()) t191392 = TX(1446); Value col_85280 = t191392; Value t191393 = c[2]; if (t191393.undef()) t191393 = Value(1.0); Value a2_85281 = t191393; 
(void)({ const Value t191394 = self; ({ const Value t191395[] = {element(({ const Value t191396[] = {d_85279}; call(G.path3_3606, undefined, t191396, uint32_t(1)); }), 1.0), col_85280, a2_85281}; invoke(t191394, NM(3238), SITE(127351), t191395, uint32_t(3)); }); });
return undefined;
}
// function 112661
Value w14289(const Call& c) { (void)c;   const double W8_85350 = num(c.fn->held_()[0]); const double H6_85351 = num(c.fn->held_()[1]);  Value e2_85358 = c[0]; 
(void)({ const double t191556 = W8_85350; set(e2_85358, NM(27), Value(t191556), SITE(127460)); t191556; });
(void)({ const double t191557 = H6_85351; set(e2_85358, NM(40), Value(t191557), SITE(127461)); t191557; });
return ({ const Value t191558 = e2_85358; ({ const Value t191559[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191558, NM(41), SITE(127462), t191559, uint32_t(2)); }); });
}
// e 112694
Value f14293(Value a2_85381, Value q2_85382, Value x_85374, Value y_85375) { 
return glue({TX(1643), Value((num(x_85374) - num(a2_85381))), TX(1), y_85375, TX(8825), a2_85381, TX(1), q2_85382, TX(2595), Value((2.0 * num(a2_85381))), TX(8826), a2_85381, TX(1), q2_85382, TX(2595), Value(((-2.0) * num(a2_85381))), TX(8827)});
}
// cut3 113897
Value f14315(Value o_85451, Value q2_85446) { Globals& G = *now_; 
double l_85452 = ({ const double t191662 = ({ double t191661 = ({ Value t191659 = element(o_85451, 0.0); (num(t191659) - num(element(q2_85446, 0.0))); }); Jhypot(t191661, ({ Value t191660 = element(o_85451, 1.0); (num(t191660) - num(element(q2_85446, 1.0))); })); }); truthy(t191662) ? t191662 : 1.0; }); double k_85453 = (Jmin(num(({ const Value t191663 = element(q2_85446, 2.0); truthy(t191663) ? t191663 : Value(0.0); })), (l_85452 / 2.0)) / l_85452);
return glue({({ const Value t191664[] = {({ Value t191666 = element(q2_85446, 0.0); add(t191666, Value((({ Value t191665 = element(o_85451, 0.0); (num(t191665) - num(element(q2_85446, 0.0))); }) * k_85453))); })}; call(G.N4_3625, undefined, t191664, uint32_t(1)); }), TX(1), ({ const Value t191667[] = {({ Value t191669 = element(q2_85446, 1.0); add(t191669, Value((({ Value t191668 = element(o_85451, 1.0); (num(t191668) - num(element(q2_85446, 1.0))); }) * k_85453))); })}; call(G.N4_3625, undefined, t191667, uint32_t(1)); })});
}
// sec 113911
Value w14320(const Call& c) { (void)c;     Value p_85482 = restArgs(c, 0); 
Value o_85483 = Value(array());
(void)({ const Value t191691 = p_85482; ({ const Value t191692[] = {Value(function(w14321, "", 2, {p_85482, o_85483}, 2))}; invoke(t191691, NM(21), SITE(127507), t191692, uint32_t(1)); }); });
return o_85483;
}
// nose 114648
Value w14376(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85624 = c[0]; 
(void)({ Value t192277 = ({ const Value t192276[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(80.0), Value(61.0), Value(4.0)}), listed({Value(86.0), Value(72.0), Value(6.0)}), listed({Value(47.0), Value(72.0), Value(4.0)})}; call(G.pp_3627, undefined, t192276, uint32_t(4)); }); f4565(P14_85624, t192277, Value(60.0), Value(72.0), Value(58.0), Value(66.0), 4.8, listed({Value(120.0), Value(132.0), Value(138.0)})); });
(void)({ const Value t192278 = P14_85624; ({ const Value t192279[] = {({ const Value t192280[] = {Value(70.0), Value(66.4), Value(4.4)}; call(G.ov_3629, undefined, t192280, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t192278, NM(1805), SITE(127687), t192279, uint32_t(4)); }); });
(void)({ const Value t192281 = P14_85624; ({ const Value t192282[] = {TX(1857), ({ const Value t192283[] = {listed({Value(79.0), Value(61.0), Value(2.0)}), listed({Value(88.0), Value(63.0), Value(3.0)}), listed({Value(86.6), Value(72.0), Value(3.0)}), listed({Value(81.0), Value(72.0), Value(2.0)})}; call(G.pp_3627, undefined, t192283, uint32_t(4)); })}; invoke(t192281, NM(257), SITE(127688), t192282, uint32_t(2)); }); });
Value d_85625 = ({ const Value t192284[] = {Value(58.0), Value(36.0), Value(72.0), Value(41.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192284, uint32_t(7)); });
(void)({ const Value t192285[] = {P14_85624, d_85625, Value(58.0), Value(72.0)}; call(G.hole2_3653, undefined, t192285, uint32_t(4)); });
(void)({ const Value t192286[] = {P14_85624, Value(59.0), Value(72.0), Value(5.0), Value(35.0), Value(40.0), TX(2549), Value(0.6)}; call(G.slats_3652, undefined, t192286, uint32_t(8)); });
(void)({ const Value t192287 = P14_85624; ({ const Value t192288[] = {d_85625, Value(1.2), TX(1423), Value(0.8)}; invoke(t192287, NM(183), SITE(127689), t192288, uint32_t(4)); }); });
(void)({ const Value t192289[] = {P14_85624, ({ const Value t192290[] = {Value(26.0), Value(46.0), Value(34.0), Value(50.0), Value(3.0)}; call(G.pan2_3630, undefined, t192290, uint32_t(5)); }), Value(26.0), Value(34.0)}; call(G.hole2_3653, undefined, t192289, uint32_t(4)); });
(void)({ const Value t192291 = P14_85624; ({ const Value t192292[] = {({ const Value t192293[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192293, uint32_t(3)); }), G.RDD_3664}; invoke(t192291, NM(96), SITE(127690), t192292, uint32_t(2)); }); });
(void)({ const Value t192294 = P14_85624; ({ const Value t192295[] = {({ const Value t192296[] = {Value(50.0), Value(52.0), Value(3.4)}; call(G.ov_3629, undefined, t192296, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.9)}; invoke(t192294, NM(1805), SITE(127691), t192295, uint32_t(4)); }); });
return undefined;
}
// lid 115061
Value w14404(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85720 = c[0]; 
(void)({ const Value t192703 = P14_85720; ({ const Value t192704[] = {({ const Value t192705[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_3627, undefined, t192705, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t192703, NM(181), SITE(127799), t192704, uint32_t(3)); }); });
(void)({ const Value t192706 = P14_85720; ({ const Value t192707[] = {({ const Value t192708[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_3627, undefined, t192708, uint32_t(4)); }), TX(2562), Value(0.5)}; invoke(t192706, NM(181), SITE(127800), t192707, uint32_t(3)); }); });
(void)({ const Value t192709 = P14_85720; ({ const Value t192710[] = {({ const Value t192711[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx_3628, undefined, t192711, uint32_t(4)); }), TX(2510), Value(0.75)}; invoke(t192709, NM(181), SITE(127801), t192710, uint32_t(3)); }); });
return undefined;
}
// nose 115625
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85808 = c[0]; 
(void)({ const Value t193418 = P14_85808; ({ const Value t193419[] = {({ const Value t193420[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3628, undefined, t193420, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193418, NM(181), SITE(127998), t193419, uint32_t(2)); }); });
(void)({ const Value t193421 = P14_85808; ({ const Value t193422[] = {({ const Value t193423[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3628, undefined, t193423, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1446), Value(0.35)}), listed({Value(1.0), TX(1446), Value(0.35)})})}; invoke(t193421, NM(236), SITE(127999), t193422, uint32_t(4)); }); });
for (Walk t193424(listed({listed({TX(160), Value(88.0)}), listed({TX(1857), Value(64.0)})})); t193424.next();) { const Value t193425 = listOf(t193424.now()); Value k_85811 = element(t193425, 0.0); Value x_85812 = element(t193425, 1.0);
{
(void)({ const Value t193426 = P14_85808; ({ const Value t193427[] = {({ const Value t193428[] = {x_85812, Value(280.0), Value(11.6)}; call(G.ov_3629, undefined, t193428, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193426, NM(96), SITE(128000), t193427, uint32_t(2)); }); });
(void)({ const Value t193429 = P14_85808; ({ const Value t193430[] = {({ const Value t193431[] = {x_85812, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193431, uint32_t(3)); }), (equal(k_85811, TX(160)) ? TX(45) : TX(1426))}; invoke(t193429, NM(96), SITE(128001), t193430, uint32_t(2)); }); });
(void)({ const Value t193432 = P14_85808; ({ const Value t193433[] = {({ const Value t193434[] = {x_85812, Value(280.0), Value(9.0)}; call(G.ov_3629, undefined, t193434, uint32_t(3)); }), Value(271.0), Value(289.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193432, NM(1806), SITE(128002), t193433, uint32_t(4)); }); });
}
}
(void)({ const Value t193435 = P14_85808; ({ const Value t193436[] = {({ const Value t193437[] = {Value(188.0), Value(108.0), Value(268.0), Value(98.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t193437, uint32_t(7)); }), TX(1416), Value(0.35)}; invoke(t193435, NM(181), SITE(128003), t193436, uint32_t(3)); }); });
(void)({ Value t193438 = listed({Value(196.0), Value(102.0), Value(262.0), Value(96.0), Value(10.0), Value(0.0), Value(1.6)}); f4585(P14_85808, t193438, TX(12), made(SHAPE(2053), {Value(226.0), Value(58.0), Value(1.1)})); });
(void)({ const Value t193439 = P14_85808; ({ const Value t193440[] = {TX(8945), Value(3.0), TX(1424), Value(1.0)}; invoke(t193439, NM(183), SITE(128004), t193440, uint32_t(4)); }); });
Value m3_85809 = ({ const Value t193441[] = {listed({Value((-96.0)), Value(62.0), Value(6.0)}), listed({Value(96.0), Value(62.0), Value(6.0)}), listed({Value(101.0), Value(110.0), Value(12.0)}), listed({Value(92.0), Value(142.0), Value(12.0)}), listed({Value(66.0), Value(150.0), Value(8.0)}), listed({Value(60.0), Value(192.0), Value(12.0)}), listed({Value((-60.0)), Value(192.0), Value(12.0)}), listed({Value((-66.0)), Value(150.0), Value(8.0)}), listed({Value((-92.0)), Value(142.0), Value(12.0)}), listed({Value((-101.0)), Value(110.0), Value(12.0)})}; call(G.pp_3627, undefined, t193441, uint32_t(10)); });
(void)({ const Value t193442 = P14_85808; ({ const Value t193443[] = {m3_85809}; invoke(t193442, NM(181), SITE(128005), t193443, uint32_t(1)); }); });
(void)({ const Value t193444 = P14_85808; ({ const Value t193445[] = {m3_85809, Value(62.0), Value(192.0), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.35), G.SH_3636, Value(0.0)}), listed({Value(0.75), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t193444, NM(236), SITE(128006), t193445, uint32_t(4)); }); });
(void)({ const Value t193446 = P14_85808; ({ const Value t193447[] = {m3_85809, Value(0.7), TX(2505), Value(0.7)}; invoke(t193446, NM(183), SITE(128007), t193447, uint32_t(4)); }); });
(void)({ const Value t193448 = P14_85808; ({ const Value t193449[] = {TX(8946), Value(0.5), TX(2505), Value(0.6)}; invoke(t193448, NM(1805), SITE(128008), t193449, uint32_t(4)); }); });
Value g_85810 = ({ const Value t193450[] = {Value((-42.0)), Value(88.0), Value(42.0), Value(146.0), Value(4.0)}; call(G.bx_3628, undefined, t193450, uint32_t(5)); });
(void)({ const Value t193451[] = {P14_85808, g_85810, Value(88.0), Value(146.0)}; call(G.hole2_3653, undefined, t193451, uint32_t(4)); });
(void)({ const Value t193452[] = {P14_85808, Value(90.0), Value(144.0), Value(9.0), Value(40.0), Value(40.0), TX(2532), Value(0.7), Value(1.6)}; call(G.slats_3652, undefined, t193452, uint32_t(9)); });
(void)({ const Value t193453 = P14_85808; ({ const Value t193454[] = {g_85810, Value(1.6), listed({Value(20.0), Value(21.0), Value(22.0)}), Value(1.0)}; invoke(t193453, NM(183), SITE(128009), t193454, uint32_t(4)); }); });
(void)f4564(P14_85808, TX(180), Value(68.0), 114.0, 10.0, TX(2510), undefined);
(void)({ const Value t193455 = P14_85808; ({ const Value t193456[] = {TX(1857), ({ const Value t193457[] = {Value(58.0), Value(129.0), Value(78.0), Value(136.0), Value(2.0)}; call(G.bx_3628, undefined, t193457, uint32_t(5)); })}; invoke(t193455, NM(257), SITE(128010), t193456, uint32_t(2)); }); });
(void)({ const Value t193458 = P14_85808; ({ const Value t193459[] = {({ const Value t193460[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193460, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193458, NM(181), SITE(128011), t193459, uint32_t(2)); }); });
(void)({ const Value t193461 = P14_85808; ({ const Value t193462[] = {({ const Value t193463[] = {Value((-117.0)), Value(54.0), Value(117.0), Value(80.0), Value(4.0)}; call(G.bx_3628, undefined, t193463, uint32_t(5)); }), Value(54.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.8), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t193461, NM(236), SITE(128012), t193462, uint32_t(4)); }); });
(void)({ const Value t193464 = P14_85808; ({ const Value t193465[] = {Value(0.0), Value(67.0), Value(30.5), Value(14.0)}; invoke(t193464, NM(573), SITE(128013), t193465, uint32_t(4)); }); });
(void)({ const Value t193466 = P14_85808; ({ const Value t193467[] = {TX(8947), Value(2.0), TX(2510), Value(1.0)}; invoke(t193466, NM(1805), SITE(128014), t193467, uint32_t(4)); }); });
(void)({ const Value t193468 = P14_85808; ({ const Value t193469[] = {({ const Value t193470[] = {Value(110.0), Value(172.0), Value(8.0), Value(9.0)}; call(G.ov_3629, undefined, t193470, uint32_t(4)); }), TX(2510)}; invoke(t193468, NM(96), SITE(128015), t193469, uint32_t(2)); }); });
return undefined;
}
// function 115783
Value w14460(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85831 = c.fn->held_()[0];   
for (Walk t193643(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t193643.next();) { Value x_85833 = t193643.now();
(void)({ const Value t193644 = P14_85831; ({ const Value t193645[] = {({ const Value t193646[] = {Value((num(x_85833) - 15.0)), Value(120.0), add(x_85833, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx_3628, undefined, t193646, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t193644, NM(181), SITE(128063), t193645, uint32_t(3)); }); });
}
(void)({ const Value t193647 = P14_85831; ({ const Value t193648[] = {({ const Value t193649[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx_3628, undefined, t193649, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t193647, NM(181), SITE(128064), t193648, uint32_t(3)); }); });
return undefined;
}
// back 115964
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85855 = c[0]; 
(void)({ const Value t193817[] = {P14_85855, ({ const Value t193818[] = {G.KTRU_3702}; call(G.shell2_3633, undefined, t193818, uint32_t(1)); }), Value(function(w14477, "", 0, {P14_85855}, 2))}; call(G.inside9_3635, undefined, t193817, uint32_t(3)); });
(void)({ const Value t193819[] = {P14_85855, ({ const Value t193820[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193820, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3671, undefined, t193819, uint32_t(5)); });
(void)({ const Value t193821[] = {P14_85855, ({ const Value t193822[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193822, uint32_t(5)); }), Value(function(w14478, "", 0, {P14_85855}, 2))}; call(G.inside9_3635, undefined, t193821, uint32_t(3)); });
(void)({ const Value t193823 = P14_85855; ({ const Value t193824[] = {TX(8961), Value(2.6), TX(2510), Value(1.0)}; invoke(t193823, NM(183), SITE(128108), t193824, uint32_t(4)); }); });
for (Walk t193825(listed({Value(20.0), Value(40.0)})); t193825.next();) { Value x_85857 = t193825.now();
(void)({ const Value t193826 = P14_85855; ({ const Value t193827[] = {glue({TX(1643), x_85857, TX(8860), x_85857, TX(8962)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t193826, NM(1805), SITE(128109), t193827, uint32_t(4)); }); });
}
Value g_85856 = ({ const Value t193828[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3628, undefined, t193828, uint32_t(5)); });
(void)({ const Value t193829 = P14_85855; ({ const Value t193830[] = {g_85856}; invoke(t193829, NM(181), SITE(128110), t193830, uint32_t(1)); }); });
(void)({ const Value t193831 = P14_85855; ({ const Value t193832[] = {g_85856, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193831, NM(236), SITE(128111), t193832, uint32_t(4)); }); });
(void)({ const Value t193833 = P14_85855; ({ const Value t193834[] = {g_85856, Value(0.7), TX(2505), Value(0.8)}; invoke(t193833, NM(183), SITE(128112), t193834, uint32_t(4)); }); });
for (Walk t193835(listed({Value(70.0), Value(79.0), Value(88.0)})); t193835.next();) { Value y_85858 = t193835.now();
(void)({ const Value t193836 = P14_85855; ({ const Value t193837[] = {glue({TX(8935), y_85858, TX(8936), y_85858}), Value(0.7), TX(2505), Value(0.5)}; invoke(t193836, NM(183), SITE(128113), t193837, uint32_t(4)); }); });
}
(void)({ const Value t193838 = P14_85855; ({ const Value t193839[] = {({ const Value t193840[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193840, uint32_t(5)); }), TX(2510)}; invoke(t193838, NM(96), SITE(128114), t193839, uint32_t(2)); }); });
for (Walk t193841(listed({Value(30.0)})); t193841.next();) { Value x_85859 = t193841.now();
(void)({ const Value t193842 = P14_85855; ({ const Value t193843[] = {({ const Value t193844[] = {Value((num(x_85859) - 3.0)), Value(58.0), add(x_85859, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t193844, uint32_t(5)); }), TX(2510)}; invoke(t193842, NM(96), SITE(128115), t193843, uint32_t(2)); }); });
}
(void)({ const Value t193845 = P14_85855; ({ const Value t193846[] = {({ const Value t193847[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193847, uint32_t(5)); }), TX(2510)}; invoke(t193845, NM(181), SITE(128116), t193846, uint32_t(2)); }); });
(void)({ const Value t193848 = P14_85855; ({ const Value t193849[] = {({ const Value t193850[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193850, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193848, NM(236), SITE(128117), t193849, uint32_t(4)); }); });
(void)({ const Value t193851[] = {P14_85855, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8963), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193851, uint32_t(6)); });
(void)({ const Value t193852[] = {P14_85855, Value(47.0)}; call(G.keip_3699, undefined, t193852, uint32_t(2)); });
(void)({ const Value t193853[] = {P14_85855, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3643, undefined, t193853, uint32_t(4)); });
return undefined;
}
// first 116286
Value w14502(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85916 = c[0]; 
(void)({ const Value t194112[] = {P14_85916, Value(118.0), Value(122.0)}; call(G.deck3_3712, undefined, t194112, uint32_t(3)); });
(void)({ const Value t194113 = P14_85916; ({ const Value t194114[] = {({ const Value t194115[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194115, uint32_t(5)); }), TX(2532)}; invoke(t194113, NM(96), SITE(128187), t194114, uint32_t(2)); }); });
(void)({ const Value t194116 = P14_85916; ({ const Value t194117[] = {({ const Value t194118[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3628, undefined, t194118, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t194116, NM(1806), SITE(128188), t194117, uint32_t(4)); }); });
return undefined;
}
// function 117547
Value w14594(const Call& c) { (void)c;   const Value draw4_86144 = c.fn->held_()[0];  Value P14_86145 = c[0]; 
Value o_86146 = get(P14_86145, NM(112), SITE(128587));
(void)({ const Value t195373 = ({ Obj* t195372 = object(2); copyInto(t195372, o_86146); t195372->put(NM(540), Value(true)); Value{t195372}; }); set(P14_86145, NM(112), t195373, SITE(128588)); t195373; });
(void)({ const Value t195374[] = {P14_86145}; call(draw4_86144, undefined, t195374, uint32_t(1)); });
(void)({ const Value t195375 = o_86146; set(P14_86145, NM(112), t195375, SITE(128589)); t195375; });
return undefined;
}
// function 121131
Value w14790(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87013 = c[0]; 
return ({ const Value t201533[] = {({ const Value t201534[] = {s2_87013}; call(G.list2_3779, undefined, t201534, uint32_t(1)); }), Value(false)}; call(G.curve2_3780, undefined, t201533, uint32_t(2)); });
}
// front 121599
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87218 = c[0]; 
(void)({ const Value t202455 = P14_87218; ({ const Value t202456[] = {({ const Value t202457[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3787, undefined, t202457, uint32_t(4)); }), TX(1424)}; invoke(t202455, NM(181), SITE(130997), t202456, uint32_t(2)); }); });
(void)({ const Value t202458 = P14_87218; ({ const Value t202459[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t202458, NM(539), SITE(130998), t202459, uint32_t(3)); }); });
(void)({ const Value t202460[] = {P14_87218, ({ const Value t202461[] = {G.E53f_3814}; call(G.half2_3782, undefined, t202461, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_3789, undefined, t202460, uint32_t(6)); });
(void)({ const Value t202462[] = {P14_87218, ({ const Value t202463[] = {TX(10213)}; call(G.half2_3782, undefined, t202463, uint32_t(1)); }), ({ const Value t202464[] = {TX(10214)}; call(G.half2_3782, undefined, t202464, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_3791, undefined, t202462, uint32_t(5)); });
(void)({ const Value t202465 = P14_87218; ({ const Value t202466[] = {({ const Value t202467[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t202467, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t202465, NM(181), SITE(130999), t202466, uint32_t(3)); }); });
(void)({ const Value t202468 = P14_87218; ({ const Value t202469[] = {({ const Value t202470[] = {TX(10215)}; call(G.run4_3785, undefined, t202470, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202468, NM(183), SITE(131000), t202469, uint32_t(4)); }); });
(void)({ const Value t202471 = P14_87218; ({ const Value t202472[] = {({ const Value t202473[] = {TX(10216)}; call(G.run4_3785, undefined, t202473, uint32_t(1)); }), Value(1.1), TX(1424), Value(0.95)}; invoke(t202471, NM(183), SITE(131001), t202472, uint32_t(4)); }); });
(void)({ const Value t202474 = P14_87218; ({ const Value t202475[] = {({ const Value t202476[] = {TX(10217)}; call(G.half2_3782, undefined, t202476, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.46)}), listed({Value(0.55), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t202474, NM(236), SITE(131002), t202475, uint32_t(4)); }); });
(void)({ const Value t202477 = P14_87218; ({ const Value t202478[] = {({ const Value t202479[] = {TX(10218)}; call(G.run4_3785, undefined, t202479, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t202477, NM(1805), SITE(131003), t202478, uint32_t(4)); }); });
(void)({ const Value t202480 = P14_87218; ({ const Value t202481[] = {({ const Value t202482[] = {TX(10219)}; call(G.half2_3782, undefined, t202482, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t202480, NM(236), SITE(131004), t202481, uint32_t(4)); }); });
(void)({ const Value t202483 = P14_87218; ({ const Value t202484[] = {({ const Value t202485[] = {TX(10220)}; call(G.run4_3785, undefined, t202485, uint32_t(1)); }), Value(0.55), TX(1416), Value(0.75)}; invoke(t202483, NM(1805), SITE(131005), t202484, uint32_t(4)); }); });
(void)({ const Value t202486 = P14_87218; ({ const Value t202487[] = {({ const Value t202488[] = {TX(10221)}; call(G.run4_3785, undefined, t202488, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.6)}; invoke(t202486, NM(1805), SITE(131006), t202487, uint32_t(4)); }); });
for (Walk t202489(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t202489.next();) { const Value t202490 = listOf(t202489.now()); Value y_87223 = element(t202490, 0.0); Value w_87224 = element(t202490, 1.0);
{
(void)({ const Value t202491 = P14_87218; ({ const Value t202492[] = {glue({TX(1643), Value((-num(w_87224))), TX(1), y_87223, TX(9244), w_87224}), Value(0.6), TX(1424), Value(0.85)}; invoke(t202491, NM(183), SITE(131007), t202492, uint32_t(4)); }); });
(void)({ const Value t202493 = P14_87218; ({ const Value t202494[] = {glue({TX(1643), Value((-num(w_87224))), TX(1), Value((num(y_87223) - 0.45)), TX(9244), w_87224}), Value(0.25), TX(1355), Value(0.7)}; invoke(t202493, NM(183), SITE(131008), t202494, uint32_t(4)); }); });
}
}
for (Walk t202495(listed({Value(79.6), Value(80.8), Value(81.9)})); t202495.next();) { Value y_87225 = t202495.now();
(void)({ const Value t202496 = P14_87218; ({ const Value t202497[] = {glue({TX(10222), y_87225, TX(10223)}), Value(0.55), TX(1424), Value(0.8)}; invoke(t202496, NM(1805), SITE(131009), t202497, uint32_t(4)); }); });
}
Value F6_87219 = ({ const Value t202498[] = {TX(10224)}; call(G.half2_3782, undefined, t202498, uint32_t(1)); });
(void)({ const Value t202499 = P14_87218; ({ const Value t202500[] = {F6_87219, TX(1424)}; invoke(t202499, NM(181), SITE(131010), t202500, uint32_t(2)); }); });
(void)({ const Value t202501 = P14_87218; ({ const Value t202502[] = {F6_87219, Value(0.4), TX(2505), Value(0.8)}; invoke(t202501, NM(183), SITE(131011), t202502, uint32_t(4)); }); });
(void)({ const Value t202503 = P14_87218; ({ const Value t202504[] = {({ const Value t202505[] = {TX(10225)}; call(G.half2_3782, undefined, t202505, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t202503, NM(236), SITE(131012), t202504, uint32_t(4)); }); });
for (Walk t202506(listed({listed({Value(66.8), TX(180)}), listed({Value(52.4), TX(8818)})})); t202506.next();) { const Value t202507 = listOf(t202506.now()); Value x_87226 = element(t202507, 0.0); Value k_87227 = element(t202507, 1.0);
{
(void)({ const Value t202508 = P14_87218; ({ const Value t202509[] = {({ const Value t202510[] = {x_87226, Value(64.6), Value(7.0)}; call(G.ov2_3786, undefined, t202510, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202508, NM(96), SITE(131013), t202509, uint32_t(2)); }); });
(void)({ const Value t202511 = P14_87218; ({ const Value t202512[] = {({ const Value t202513[] = {x_87226, Value(64.6), Value(6.4)}; call(G.ov2_3786, undefined, t202513, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t202511, NM(96), SITE(131014), t202512, uint32_t(2)); }); });
if (equal(k_87227, TX(180))) { (void)({ const Value t202514 = P14_87218; ({ const Value t202515[] = {TX(180), ({ const Value t202516[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202516, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t202514, NM(257), SITE(131015), t202515, uint32_t(3)); }); });
 } else { (void)({ const Value t202517 = P14_87218; ({ const Value t202518[] = {({ const Value t202519[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202519, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t202517, NM(96), SITE(131016), t202518, uint32_t(2)); }); });
 }
(void)({ const Value t202520 = P14_87218; ({ const Value t202521[] = {({ const Value t202522[] = {x_87226, Value(64.6), Value(5.9)}; call(G.ov2_3786, undefined, t202522, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.5), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.38)})})}; invoke(t202520, NM(1806), SITE(131017), t202521, uint32_t(4)); }); });
if (equal(k_87227, TX(180))) {
{
(void)({ const Value t202523 = P14_87218; ({ const Value t202524[] = {({ const Value t202525[] = {x_87226, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202525, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t202523, NM(96), SITE(131018), t202524, uint32_t(3)); }); });
(void)({ const Value t202526 = P14_87218; ({ const Value t202527[] = {({ const Value t202528[] = {x_87226, Value(64.6), Value(2.9)}; call(G.ov2_3786, undefined, t202528, uint32_t(3)); }), Value(0.4), TX(1575), Value(0.4)}; invoke(t202526, NM(1805), SITE(131019), t202527, uint32_t(4)); }); });
(void)({ const Value t202529 = P14_87218; ({ const Value t202530[] = {({ const Value t202531[] = {Value((num(x_87226) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_3786, undefined, t202531, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t202529, NM(96), SITE(131020), t202530, uint32_t(3)); }); });
}
} else {
for (Walk t202532(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t202532.next();) { Value q2_87228 = t202532.now();
(void)({ const Value t202533 = P14_87218; ({ const Value t202534[] = {glue({TX(1643), ({ const Value t202535[] = {add(x_87226, q2_87228)}; call(G.R_3778, undefined, t202535, uint32_t(1)); }), TX(1), ({ const Value t202536[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_87228) * num(q2_87228))))))}; call(G.R_3778, undefined, t202536, uint32_t(1)); }), TX(9584), ({ const Value t202537[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_87228) * num(q2_87228))))))}; call(G.R_3778, undefined, t202537, uint32_t(1)); })}), Value(0.22), TX(2510), Value(0.35)}; invoke(t202533, NM(1805), SITE(131021), t202534, uint32_t(4)); }); });
}
}
(void)({ const Value t202538 = P14_87218; ({ const Value t202539[] = {({ const Value t202540[] = {x_87226, Value(64.6), Value(6.2)}; call(G.ov2_3786, undefined, t202540, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t202538, NM(1805), SITE(131022), t202539, uint32_t(4)); }); });
}
}
Value G16_87220 = ({ const Value t202541[] = {TX(10226)}; call(G.half2_3782, undefined, t202541, uint32_t(1)); });
(void)({ const Value t202542 = P14_87218; ({ const Value t202543[] = {G16_87220, TX(1423)}; invoke(t202542, NM(181), SITE(131023), t202543, uint32_t(2)); }); });
(void)({ const Value t202544 = P14_87218; ({ const Value t202545[] = {G16_87220, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1575), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.6)})})}; invoke(t202544, NM(236), SITE(131024), t202545, uint32_t(4)); }); });
(void)({ const Value t202546 = P14_87218; ({ const Value t202547[] = {G16_87220, Value(0.4), TX(1424), Value(0.8)}; invoke(t202546, NM(183), SITE(131025), t202547, uint32_t(4)); }); });
Value I2_87221 = ({ const Value t202548[] = {TX(10227)}; call(G.shut_3784, undefined, t202548, uint32_t(1)); });
(void)({ const Value t202549 = P14_87218; ({ const Value t202550[] = {I2_87221, TX(1424)}; invoke(t202549, NM(96), SITE(131026), t202550, uint32_t(2)); }); });
{ double x_87229 = 4.4;
for (; (x_87229 < 41.0); (void)(x_87229 = (x_87229 + 1.9))) {
(void)({ const Value t202552 = P14_87218; ({ const Value t202553[] = {glue({TX(1643), ({ const Value t202554[] = {Value(x_87229)}; call(G.R_3778, undefined, t202554, uint32_t(1)); }), TX(10228), Value(((x_87229 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t202552, NM(1805), SITE(131027), t202553, uint32_t(4)); }); });
} }
(void)({ const Value t202555 = P14_87218; ({ const Value t202556[] = {I2_87221, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t202555, NM(1805), SITE(131028), t202556, uint32_t(4)); }); });
(void)({ const Value t202557 = P14_87218; ({ const Value t202558[] = {({ const Value t202559[] = {TX(10229)}; call(G.half2_3782, undefined, t202559, uint32_t(1)); }), TX(2549)}; invoke(t202557, NM(181), SITE(131029), t202558, uint32_t(2)); }); });
(void)({ const Value t202560 = P14_87218; ({ const Value t202561[] = {({ const Value t202562[] = {TX(10230)}; call(G.half2_3782, undefined, t202562, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t202560, NM(181), SITE(131030), t202561, uint32_t(2)); }); });
Value B12_87222 = ({ const Value t202563[] = {TX(10231)}; call(G.half2_3782, undefined, t202563, uint32_t(1)); });
(void)({ const Value t202564 = P14_87218; ({ const Value t202565[] = {B12_87222}; invoke(t202564, NM(181), SITE(131031), t202565, uint32_t(1)); }); });
(void)({ const Value t202566 = P14_87218; ({ const Value t202567[] = {B12_87222, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.56), TX(1416), Value(0.32)}), listed({Value(0.62), TX(1416), Value(0.12)}), listed({Value(0.85), TX(1355), Value(0.06)}), listed({Value(0.87), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.62)})})}; invoke(t202566, NM(236), SITE(131032), t202567, uint32_t(4)); }); });
(void)({ const Value t202568 = P14_87218; ({ const Value t202569[] = {({ const Value t202570[] = {TX(10232)}; call(G.arch2_3783, undefined, t202570, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t202568, NM(183), SITE(131033), t202569, uint32_t(4)); }); });
(void)({ const Value t202571 = P14_87218; ({ const Value t202572[] = {({ const Value t202573[] = {TX(10233)}; call(G.run4_3785, undefined, t202573, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t202571, NM(1805), SITE(131034), t202572, uint32_t(4)); }); });
(void)({ const Value t202574 = P14_87218; ({ const Value t202575[] = {({ const Value t202576[] = {TX(10234)}; call(G.run4_3785, undefined, t202576, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202574, NM(1805), SITE(131035), t202575, uint32_t(4)); }); });
(void)({ const Value t202577 = P14_87218; ({ const Value t202578[] = {({ const Value t202579[] = {TX(10235)}; call(G.half2_3782, undefined, t202579, uint32_t(1)); }), TX(1424)}; invoke(t202577, NM(181), SITE(131036), t202578, uint32_t(2)); }); });
(void)({ const Value t202580 = P14_87218; ({ const Value t202581[] = {({ const Value t202582[] = {TX(10236)}; call(G.shut_3784, undefined, t202582, uint32_t(1)); }), TX(1424)}; invoke(t202580, NM(96), SITE(131037), t202581, uint32_t(2)); }); });
{ double x_87230 = 45.0;
for (; (x_87230 < 63.0); (void)(x_87230 = (x_87230 + 1.6))) {
(void)({ const Value t202584 = P14_87218; ({ const Value t202585[] = {glue({TX(1643), ({ const Value t202586[] = {Value(x_87230)}; call(G.R_3778, undefined, t202586, uint32_t(1)); }), TX(10237)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202584, NM(1805), SITE(131038), t202585, uint32_t(4)); }); });
} }
for (Walk t202587(listed({Value(44.4), Value(46.0), Value(47.6)})); t202587.next();) { Value y_87231 = t202587.now();
(void)({ const Value t202588 = P14_87218; ({ const Value t202589[] = {glue({TX(10238), y_87231, TX(10239)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t202588, NM(1805), SITE(131039), t202589, uint32_t(4)); }); });
}
(void)({ const Value t202590 = P14_87218; ({ const Value t202591[] = {({ const Value t202592[] = {TX(10235)}; call(G.half2_3782, undefined, t202592, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.4)}; invoke(t202590, NM(183), SITE(131040), t202591, uint32_t(4)); }); });
(void)({ const Value t202593 = P14_87218; ({ const Value t202594[] = {TX(1857), ({ const Value t202595[] = {TX(10240)}; call(G.shut_3784, undefined, t202595, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t202593, NM(257), SITE(131041), t202594, uint32_t(3)); }); });
for (Walk t202596(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t202596.next();) { Value x_87232 = t202596.now();
(void)({ const Value t202597 = P14_87218; ({ const Value t202598[] = {glue({TX(1643), x_87232, TX(10241)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t202597, NM(1805), SITE(131042), t202598, uint32_t(4)); }); });
}
(void)({ const Value t202599 = P14_87218; ({ const Value t202600[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t202599, NM(573), SITE(131043), t202600, uint32_t(4)); }); });
(void)({ const Value t202601 = P14_87218; ({ const Value t202602[] = {({ const Value t202603[] = {TX(10242)}; call(G.half2_3782, undefined, t202603, uint32_t(1)); }), TX(1424)}; invoke(t202601, NM(181), SITE(131044), t202602, uint32_t(2)); }); });
for (Walk t202604(listed({Value(29.4), Value(32.6)})); t202604.next();) { Value y_87233 = t202604.now();
{
(void)({ const Value t202605 = P14_87218; ({ const Value t202606[] = {glue({TX(10243), y_87233, TX(10244)}), Value(1.1), TX(1416)}; invoke(t202605, NM(183), SITE(131045), t202606, uint32_t(3)); }); });
(void)({ const Value t202607 = P14_87218; ({ const Value t202608[] = {glue({TX(10243), add(y_87233, Value(0.3)), TX(10244)}), Value(0.4), TX(1355), Value(0.6)}; invoke(t202607, NM(183), SITE(131046), t202608, uint32_t(4)); }); });
}
}
for (Walk t202609(listed({Value(9.6), Value(28.8)})); t202609.next();) { Value x_87234 = t202609.now();
(void)({ const Value t202610 = P14_87218; ({ const Value t202611[] = {glue({TX(1643), x_87234, TX(10245)}), Value(1.1), TX(1416)}; invoke(t202610, NM(1805), SITE(131047), t202611, uint32_t(3)); }); });
}
(void)({ const Value t202612 = P14_87218; ({ const Value t202613[] = {({ const Value t202614[] = {TX(10246)}; call(G.shut_3784, undefined, t202614, uint32_t(1)); }), TX(1424)}; invoke(t202612, NM(96), SITE(131048), t202613, uint32_t(2)); }); });
(void)({ const Value t202615 = P14_87218; ({ const Value t202616[] = {({ const Value t202617[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202617, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t202615, NM(96), SITE(131049), t202616, uint32_t(2)); }); });
(void)({ const Value t202618 = P14_87218; ({ const Value t202619[] = {({ const Value t202620[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_3787, undefined, t202620, uint32_t(5)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t202618, NM(1805), SITE(131050), t202619, uint32_t(4)); }); });
(void)({ const Value t202621 = P14_87218; ({ const Value t202622[] = {TX(10247), Value(0.25), TX(2510), Value(0.6)}; invoke(t202621, NM(1805), SITE(131051), t202622, uint32_t(4)); }); });
(void)({ const Value t202623 = P14_87218; ({ const Value t202624[] = {({ const Value t202625[] = {TX(10248)}; call(G.run4_3785, undefined, t202625, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t202623, NM(1805), SITE(131052), t202624, uint32_t(4)); }); });
(void)({ const Value t202626 = P14_87218; ({ const Value t202627[] = {({ const Value t202628[] = {TX(10249)}; call(G.run4_3785, undefined, t202628, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202626, NM(1805), SITE(131053), t202627, uint32_t(4)); }); });
(void)({ const Value t202629 = P14_87218; ({ const Value t202630[] = {({ const Value t202631[] = {TX(10250)}; call(G.shut_3784, undefined, t202631, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202629, NM(1806), SITE(131054), t202630, uint32_t(4)); }); });
return undefined;
}
// bonnet 125272
Value w14986(const Call& c) { (void)c;     Value P14_88066 = c[0]; 
Value d_88067 = TX(11570);
(void)({ const Value t209314 = P14_88066; ({ const Value t209315[] = {d_88067, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t209314, NM(236), SITE(133470), t209315, uint32_t(4)); }); });
(void)({ const Value t209316 = P14_88066; ({ const Value t209317[] = {TX(11571), Value(0.5), TX(2505), Value(0.5)}; invoke(t209316, NM(183), SITE(133471), t209317, uint32_t(4)); }); });
(void)({ const Value t209318 = P14_88066; ({ const Value t209319[] = {TX(11572), Value(0.5), TX(2505), Value(0.5)}; invoke(t209318, NM(183), SITE(133472), t209319, uint32_t(4)); }); });
return undefined;
}
// dash 127744
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88668 = c[0]; 
(void)({ const Value t213554 = P14_88668; ({ const Value t213555[] = {TX(12438), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213554, NM(181), SITE(135128), t213555, uint32_t(2)); }); });
(void)({ const Value t213556 = P14_88668; ({ const Value t213557[] = {TX(12439), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213556, NM(236), SITE(135129), t213557, uint32_t(4)); }); });
Value H6_88669 = TX(12440);
(void)({ const Value t213558 = P14_88668; ({ const Value t213559[] = {H6_88669, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213558, NM(181), SITE(135130), t213559, uint32_t(2)); }); });
(void)({ const Value t213560 = P14_88668; ({ const Value t213561[] = {TX(12441), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213560, NM(183), SITE(135131), t213561, uint32_t(4)); }); });
Value Z6_88670 = TX(12442);
(void)({ const Value t213562 = P14_88668; ({ const Value t213563[] = {Z6_88670, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213562, NM(236), SITE(135132), t213563, uint32_t(4)); }); });
(void)({ const Value t213564 = P14_88668; ({ const Value t213565[] = {Z6_88670, Value(0.3), TX(1424), Value(0.7)}; invoke(t213564, NM(183), SITE(135133), t213565, uint32_t(4)); }); });
(void)({ const Value t213566 = P14_88668; ({ const Value t213567[] = {TX(12443), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213566, NM(181), SITE(135134), t213567, uint32_t(2)); }); });
for (Walk t213568(listed({Value((-6.2)), Value(7.6)})); t213568.next();) { Value x_88673 = t213568.now();
(void)({ const Value t213569 = P14_88668; ({ const Value t213570[] = {glue({TX(1643), Value((num(x_88673) - 1.2)), TX(12444)}), TX(1424), Value(0.85)}; invoke(t213569, NM(181), SITE(135135), t213570, uint32_t(3)); }); });
}
Value M7_88671 = TX(12445);
(void)({ const Value t213571 = P14_88668; ({ const Value t213572[] = {M7_88671, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213571, NM(236), SITE(135136), t213572, uint32_t(4)); }); });
(void)({ const Value t213573 = P14_88668; ({ const Value t213574[] = {M7_88671, Value(0.4), TX(1424), Value(0.7)}; invoke(t213573, NM(183), SITE(135137), t213574, uint32_t(4)); }); });
for (Walk t213575(listed({Value(35.6), Value(48.4)})); t213575.next();) { Value x_88674 = t213575.now();
{
(void)({ const Value t213576 = P14_88668; ({ const Value t213577[] = {({ const Value t213578[] = {x_88674, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3836, undefined, t213578, uint32_t(5)); }), TX(1424)}; invoke(t213576, NM(181), SITE(135138), t213577, uint32_t(2)); }); });
{ double k_88675 = 0.0;
for (; (k_88675 < 5.0); (k_88675 = (k_88675 + 1.0))) {
(void)({ const Value t213580 = P14_88668; ({ const Value t213581[] = {glue({TX(1643), Value((num(x_88674) - 5.2)), TX(1), Value(((-27.0) + (k_88675 * 1.2))), TX(2502), add(x_88674, Value(5.2)), TX(1), Value(((-27.0) + (k_88675 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213580, NM(183), SITE(135139), t213581, uint32_t(4)); }); });
} }
(void)({ const Value t213582 = P14_88668; ({ const Value t213583[] = {glue({TX(1643), x_88674, TX(12446), x_88674, TX(12447)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213582, NM(183), SITE(135140), t213583, uint32_t(4)); }); });
}
}
(void)({ const Value t213584 = P14_88668; ({ const Value t213585[] = {({ const Value t213586[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t213586, uint32_t(5)); }), TX(1424)}; invoke(t213584, NM(181), SITE(135141), t213585, uint32_t(2)); }); });
(void)({ const Value t213587 = P14_88668; ({ const Value t213588[] = {({ const Value t213589[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t213589, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213587, NM(181), SITE(135142), t213588, uint32_t(2)); }); });
(void)({ const Value t213590 = P14_88668; ({ const Value t213591[] = {({ const Value t213592[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3835, undefined, t213592, uint32_t(3)); }), TX(1424)}; invoke(t213590, NM(181), SITE(135143), t213591, uint32_t(2)); }); });
(void)({ const Value t213593 = P14_88668; ({ const Value t213594[] = {TX(12448), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213593, NM(181), SITE(135144), t213594, uint32_t(3)); }); });
(void)({ const Value t213595 = P14_88668; ({ const Value t213596[] = {({ const Value t213597[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3836, undefined, t213597, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213595, NM(181), SITE(135145), t213596, uint32_t(2)); }); });
for (Walk t213598(listed({Value(35.4), Value(42.4), Value(49.4)})); t213598.next();) { Value x_88676 = t213598.now();
{
(void)({ const Value t213599 = P14_88668; ({ const Value t213600[] = {({ const Value t213601[] = {x_88676, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213601, uint32_t(3)); }), TX(1424)}; invoke(t213599, NM(181), SITE(135146), t213600, uint32_t(2)); }); });
(void)({ const Value t213602 = P14_88668; ({ const Value t213603[] = {({ const Value t213604[] = {x_88676, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213604, uint32_t(3)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t213602, NM(183), SITE(135147), t213603, uint32_t(4)); }); });
(void)({ const Value t213605 = P14_88668; ({ const Value t213606[] = {glue({TX(1643), x_88676, TX(12449)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213605, NM(183), SITE(135148), t213606, uint32_t(4)); }); });
}
}
(void)({ const Value t213607 = P14_88668; ({ const Value t213608[] = {({ const Value t213609[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213609, uint32_t(5)); }), TX(1424)}; invoke(t213607, NM(181), SITE(135149), t213608, uint32_t(2)); }); });
(void)({ const Value t213610 = P14_88668; ({ const Value t213611[] = {({ const Value t213612[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213612, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213610, NM(183), SITE(135150), t213611, uint32_t(4)); }); });
for (Walk t213613(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213613.next();) { const Value t213614 = listOf(t213613.now()); Value x_88677 = element(t213614, 0.0); Value w_88678 = element(t213614, 1.0);
{
(void)({ const Value t213615 = P14_88668; ({ const Value t213616[] = {({ const Value t213617[] = {x_88677, Value((-31.0)), add(w_88678, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3836, undefined, t213617, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213615, NM(181), SITE(135151), t213616, uint32_t(2)); }); });
for (Walk t213618(listed({Value((-27.4)), Value((-34.4))})); t213618.next();) { Value y_88679 = t213618.now();
{
(void)({ const Value t213619 = P14_88668; ({ const Value t213620[] = {({ const Value t213621[] = {x_88677, y_88679, w_88678, Value(6.0), Value(0.8)}; call(G.box7_3836, undefined, t213621, uint32_t(5)); }), TX(1424)}; invoke(t213619, NM(181), SITE(135152), t213620, uint32_t(2)); }); });
{ double k_88680 = 0.0;
for (; (k_88680 < 4.0); (k_88680 = (k_88680 + 1.0))) {
(void)({ const Value t213623 = P14_88668; ({ const Value t213624[] = {glue({TX(1643), Value(((num(x_88677) - (num(w_88678) / 2.0)) + 0.6)), TX(1), Value(({ double t213625 = (num(y_88679) - 2.0); (t213625 + (k_88680 * 1.3)); })), TX(2502), Value((num(add(x_88677, Value((num(w_88678) / 2.0)))) - 0.6)), TX(1), Value(({ double t213626 = (num(y_88679) - 2.0); (t213626 + (k_88680 * 1.3)); }))}), Value(0.4), TX(2532), Value(0.8)}; invoke(t213623, NM(183), SITE(135153), t213624, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88672 = TX(12450);
(void)({ const Value t213627 = P14_88668; ({ const Value t213628[] = {G16_88672, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213627, NM(236), SITE(135154), t213628, uint32_t(4)); }); });
(void)({ const Value t213629 = P14_88668; ({ const Value t213630[] = {G16_88672, Value(0.45), TX(1424), Value(0.85)}; invoke(t213629, NM(183), SITE(135155), t213630, uint32_t(4)); }); });
(void)({ const Value t213631 = P14_88668; ({ const Value t213632[] = {TX(12451), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213631, NM(183), SITE(135156), t213632, uint32_t(4)); }); });
(void)({ const Value t213633[] = {P14_88668, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3841, undefined, t213633, uint32_t(5)); });
return undefined;
}
// function 130469
Value w15186(const Call& c) { (void)c;     Value q2_89398 = c[0]; 
return element(q2_89398, 0.0);
}
// far 132236
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90459 = c[0]; Value wide4_90460 = c[1]; Value O2_90461 = c[2]; 
Value gl_90462 = get(self, NM(312), SITE(138401)); Value N8_90463 = get(get(get(self, NM(1385), SITE(138402)), NM(1668), SITE(138403)), NM(197), SITE(138404));
(void)({ const Value t221011 = gl_90462; ({ const Value t221012[] = {TX(8503), made(SHAPE(429), {Value(0.0)})}; invoke(t221011, NM(599), SITE(138405), t221012, uint32_t(2)); }); });
Box* was_90464 = box(null);

for (Walk t221013(({ const Value t221015 = ({ Arr* t221014 = array(1); spread(t221014, wide4_90460); Value{t221014}; }); ({ const Value t221016[] = {Value(function(w15432, "", 2, {}, 2))}; invoke(t221015, NM(67), SITE(138406), t221016, uint32_t(1)); }); })); t221013.next();) { Value q2_90470 = t221013.now();
{ Value n3_90471 = lengthOf(get(q2_90470, NM(440), SITE(138407)), SITE(138408));
for (; truthy(({ const double t221018 = num(n3_90471); n3_90471 = Value((t221018 - 1.0)); t221018; })); ) {
{
Value i_90472 = ({ Value t221019 = get(q2_90470, NM(440), SITE(138409)); element(t221019, n3_90471); });
if ((!truthy(({ Value t221021; t221021 = ({ const Value t221022 = i_90472; if (t221022.none()) goto L221020; get(t221022, NM(235), SITE(138410)); }); L221020: t221021; })) || !equal(get(get(i_90472, NM(235), SITE(138411)), NM(56), SITE(138412)), TX(8503)))) {
continue;
}
Value f3_90473 = ({ const Value t221023 = N8_90463; ({ const Value t221024[] = {Value(std::floor(({ Value t221025 = get(i_90472, NM(83), SITE(138413)); (num(t221025) / G.CHUNK_3381); })))}; invoke(t221023, NM(176), SITE(138414), t221024, uint32_t(1)); }); });
if (truthy(({ Value t221027; t221027 = ({ const Value t221029 = ({ const Value t221028 = f3_90473; if (t221028.none()) goto L221026; get(t221028, NM(440), SITE(138415)); }); ({ const Value t221030[] = {Value(function(w15433, "", 1, {}, 2))}; invoke(t221029, NM(55), SITE(138416), t221030, uint32_t(1)); }); }); L221026: t221027; }))) {
continue;
}
(void)f15431(q2_90470, i_90472, was_90464, gl_90462, O2_90461);
}
} }
}
for (Walk t221031(near13_90459); t221031.next();) { Value q2_90475 = t221031.now();
for (Walk t221032(get(q2_90475, NM(440), SITE(138417))); t221032.next();) { Value i_90476 = t221032.now();
if (truthy(({ const Value t221037 = ({ const Value t221036 = ({ Value t221034; t221034 = ({ const Value t221035 = i_90476; if (t221035.none()) goto L221033; get(t221035, NM(235), SITE(138418)); }); L221033: t221034; }); !truthy(t221036) ? t221036 : get(i_90476, NM(122), SITE(138419)); }); !truthy(t221037) ? t221037 : Value(equal(get(get(i_90476, NM(235), SITE(138420)), NM(56), SITE(138421)), TX(8503))); }))) {
(void)f15431(q2_90475, i_90476, was_90464, gl_90462, O2_90461);
}
}
}
(void)({ const Value t221038 = self; invoke(t221038, NM(1585), SITE(138422), nullptr, uint32_t(0)); });
return undefined;
}
// ball 133489
Value w15527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91202 = c[0]; Value y_91203 = c[1]; Value z_91204 = c[2]; Value r_91205 = c[3]; Value c2_91206 = c[4]; Value a2_91207 = c[5]; 
Value A3_91208 = get(self, NM(1385), SITE(140142)); Value e_91209 = get(A3_91208, NM(805), SITE(140143)); Value l_91210 = get(self, NM(95), SITE(140144));
if ((less(a2_91207, Value(0.012), 0) || ({ Value t222973 = add(get(self, NM(115), SITE(140145)), Value(54.0)); less(t222973, lengthOf(l_91210, SITE(140146)), 1); }))) {
return undefined;
}
(void)(x_91202 = Value(({ Value t222974 = x_91202; (num(t222974) - num(element(e_91209, 0.0))); })));
(void)(y_91203 = Value(({ Value t222975 = y_91203; (num(t222975) - num(element(e_91209, 1.0))); })));
(void)(z_91204 = Value(({ Value t222976 = z_91204; (num(t222976) - num(element(e_91209, 2.0))); })));
double deep4_91211 = ({ double t222979 = ({ Value t222977 = x_91202; (num(t222977) * num(element(get(A3_91208, NM(1670), SITE(140147)), 0.0))); }); (t222979 + ({ Value t222978 = z_91204; (num(t222978) * num(element(get(A3_91208, NM(1670), SITE(140148)), 2.0))); })); });
if ((deep4_91211 < 0.4)) {
return undefined;
}
(void)(a2_91207 = Value(({ Value t222981 = a2_91207; (num(t222981) * num(({ const Value t222980[] = {Value(((deep4_91211 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t222980, uint32_t(1)); }))); })));
Value X_91212 = get(A3_91208, NM(1471), SITE(140149));
Value j_91213 = get(self, NM(115), SITE(140150));
for (Walk t222982(G.CORN_4083); t222982.next();) { const Value t222983 = listOf(t222982.now()); Value u_91214 = element(t222983, 0.0); Value v_91215 = element(t222983, 1.0);
{
(void)({ double t222987 = ({ const double t222985 = num(j_91213); j_91213 = Value((t222985 + 1.0)); t222985; }); ({ const Value t222986 = ({ Value t222984 = x_91202; add(t222984, Value(((num(element(X_91212, 0.0)) * num(u_91214)) * num(r_91205)))); }); put(l_91210, Value(t222987), t222986); t222986; }); });
(void)({ double t222991 = ({ const double t222989 = num(j_91213); j_91213 = Value((t222989 + 1.0)); t222989; }); ({ const Value t222990 = ({ Value t222988 = y_91203; add(t222988, Value((num(v_91215) * num(r_91205)))); }); put(l_91210, Value(t222991), t222990); t222990; }); });
(void)({ double t222995 = ({ const double t222993 = num(j_91213); j_91213 = Value((t222993 + 1.0)); t222993; }); ({ const Value t222994 = ({ Value t222992 = z_91204; add(t222992, Value(((num(element(X_91212, 2.0)) * num(u_91214)) * num(r_91205)))); }); put(l_91210, Value(t222995), t222994); t222994; }); });
(void)({ const Value t222997 = u_91214; put(l_91210, Value(({ const double t222996 = num(j_91213); j_91213 = Value((t222996 + 1.0)); t222996; })), t222997); t222997; });
(void)({ const Value t222999 = v_91215; put(l_91210, Value(({ const double t222998 = num(j_91213); j_91213 = Value((t222998 + 1.0)); t222998; })), t222999); t222999; });
(void)({ double t223002 = ({ const double t223000 = num(j_91213); j_91213 = Value((t223000 + 1.0)); t223000; }); ({ const double t223001 = (num(element(c2_91206, 0.0)) / 255.0); put(l_91210, Value(t223002), Value(t223001)); t223001; }); });
(void)({ double t223005 = ({ const double t223003 = num(j_91213); j_91213 = Value((t223003 + 1.0)); t223003; }); ({ const double t223004 = (num(element(c2_91206, 1.0)) / 255.0); put(l_91210, Value(t223005), Value(t223004)); t223004; }); });
(void)({ double t223008 = ({ const double t223006 = num(j_91213); j_91213 = Value((t223006 + 1.0)); t223006; }); ({ const double t223007 = (num(element(c2_91206, 2.0)) / 255.0); put(l_91210, Value(t223008), Value(t223007)); t223007; }); });
(void)({ double t223011 = ({ const double t223009 = num(j_91213); j_91213 = Value((t223009 + 1.0)); t223009; }); ({ const Value t223010 = a2_91207; put(l_91210, Value(t223011), t223010); t223010; }); });
}
}
(void)({ const Value t223012 = j_91213; set(self, NM(115), t223012, SITE(140151)); t223012; });
return undefined;
}
// U 135008
Value w15686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92092 = c[0]; Value k_92093 = c[1]; 
Value q2_92094 = get(self, NM(554), SITE(142068)); const Value t225323 = listOf(get(q2_92094, NM(188), SITE(142069))); Value uf_92095 = element(t225323, 0.0); Value vf_92096 = element(t225323, 1.0); const Value t225324 = listOf(get(q2_92094, NM(13), SITE(142070))); Value ut_92097 = element(t225324, 0.0); Value vt_92098 = element(t225324, 1.0); const Value t225326 = listOf(({ const Value t225325 = get(q2_92094, NM(299), SITE(142071)); truthy(t225325) ? t225325 : listed({Value(9.0), Value(12.0)}); })); Value wf_92099 = element(t225326, 0.0); Value wt_92100 = element(t225326, 1.0);
return listed({Value(({ Value t225332 = ({ Value t225330 = ({ const Value t225327[] = {uf_92095, ut_92097, t_92092}; call(G.mix11_4125, undefined, t225327, uint32_t(3)); }); add(t225330, Value(({ Value t225329 = ({ const Value t225328[] = {wf_92099, wt_92100, t_92092}; call(G.mix11_4125, undefined, t225328, uint32_t(3)); }); (num(t225329) * (0.3 + (0.7 * num(k_92093)))); }))); }); (num(t225332) - (num(({ const Value t225331 = get(q2_92094, NM(1799), SITE(142072)); truthy(t225331) ? t225331 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92092)))))); })), add(vf_92096, Value(((num(vt_92098) - num(vf_92096)) * num(t_92092))))});
}
// door 135271
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92233 = c[0]; 
(void)({ const Value t225732 = D9_92233; ({ const Value t225733[] = {({ const Value t225734 = D9_92233; ({ const Value t225735[] = {Value(0.0), Value(60.0)}; invoke(t225734, NM(1169), SITE(142301), t225735, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225732, NM(236), SITE(142302), t225733, uint32_t(2)); }); });
Value I2_92234 = TX(13482);
(void)({ const Value t225736 = D9_92233; ({ const Value t225737[] = {I2_92234, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225736, NM(181), SITE(142303), t225737, uint32_t(2)); }); });
(void)({ const Value t225738 = D9_92233; ({ const Value t225739[] = {I2_92234, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225738, NM(236), SITE(142304), t225739, uint32_t(2)); }); });
(void)({ const Value t225740 = D9_92233; ({ const Value t225741[] = {I2_92234, Value(0.5), TX(1424), Value(0.8)}; invoke(t225740, NM(47), SITE(142305), t225741, uint32_t(4)); }); });
(void)({ const Value t225742 = D9_92233; ({ const Value t225743[] = {TX(13483), Value(0.5), TX(1424), Value(0.7)}; invoke(t225742, NM(183), SITE(142306), t225743, uint32_t(4)); }); });
(void)({ const Value t225744 = D9_92233; ({ const Value t225745[] = {TX(13484), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225744, NM(183), SITE(142307), t225745, uint32_t(4)); }); });
(void)({ const Value t225746 = D9_92233; ({ const Value t225747[] = {({ const Value t225748 = D9_92233; ({ const Value t225749[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225748, NM(15), SITE(142308), t225749, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t225746, NM(181), SITE(142309), t225747, uint32_t(4)); }); });
(void)({ const Value t225750 = D9_92233; ({ const Value t225751[] = {TX(13485), Value(1.3), TX(2531), Value(1.0), Value(2.5)}; invoke(t225750, NM(183), SITE(142310), t225751, uint32_t(5)); }); });
(void)({ const Value t225752[] = {D9_92233, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4131, undefined, t225752, uint32_t(5)); });
(void)({ const Value t225753 = D9_92233; ({ const Value t225754[] = {TX(13486), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225753, NM(183), SITE(142311), t225754, uint32_t(5)); }); });
(void)({ const Value t225755 = D9_92233; ({ const Value t225756[] = {({ const Value t225757 = D9_92233; ({ const Value t225758[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225757, NM(82), SITE(142312), t225758, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225755, NM(181), SITE(142313), t225756, uint32_t(2)); }); });
(void)({ const Value t225759 = D9_92233; ({ const Value t225760[] = {TX(13487), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225759, NM(183), SITE(142314), t225760, uint32_t(4)); }); });
return undefined;
}
// function 137123
Value w15854(const Call& c) { (void)c;   const Value x_92754 = c.fn->held_()[0];  Value a2_92776 = c[0]; Value b_92777 = c[1]; Value r_92778 = c[2]; Value s2_92779 = c[3]; 
(void)({ const Value t228182 = x_92754; ({ const Value t228183[] = {add(a2_92776, Value((num(r_92778) * 0.8))), add(b_92777, Value((num(s2_92779) * 0.1)))}; invoke(t228182, NM(166), SITE(143863), t228183, uint32_t(2)); }); });
(void)({ const Value t228184 = x_92754; ({ const Value t228185[] = {a2_92776, add(b_92777, Value((num(s2_92779) * 0.1))), Value((num(r_92778) * 0.8)), Value((num(s2_92779) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t228184, NM(160), SITE(143864), t228185, uint32_t(7)); }); });
return undefined;
}
// outside 140378
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(147067)), TX(13771)) && less(get(get(self, NM(221), SITE(147068)), NM(169), SITE(147069)), Value(0.8), 1)));
}
// strip5 140608
Value w16096(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* j_94270 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_94266 = c.fn->held_()[1]; const Value A3_94261 = c.fn->held_()[2]; const Value q2_94262 = c.fn->held_()[3]; const Value e_94267 = c.fn->held_()[4];  Value x02_94275 = c[0]; Value z0_94276 = c[1]; Value x12_94277 = c[2]; Value z1_94278 = c[3]; Value w_94279 = c[4]; Value c2_94280 = c[5]; Value a2_94281 = c[6]; 
if (({ Value t232550 = add(j_94270->v, Value(54.0)); less(t232550, lengthOf(l_94266, SITE(147465)), 1); })) {
return undefined;
}
double n3_94282 = ({ const double t232552 = ({ double t232551 = (num(x12_94277) - num(x02_94275)); Jhypot(t232551, (num(z1_94278) - num(z0_94276))); }); truthy(t232552) ? t232552 : 1.0; }); double ox_94283 = (((-(num(z1_94278) - num(z0_94276))) / n3_94282) * num(w_94279)); double oz_94284 = (((num(x12_94277) - num(x02_94275)) / n3_94282) * num(w_94279)); Value p_94285 = listed({({ const Value t232553 = self; ({ const Value t232554[] = {A3_94261, q2_94262, Value((num(x02_94275) - ox_94283)), Value((num(z0_94276) - oz_94284)), Value(0.022)}; invoke(t232553, NM(53), SITE(147466), t232554, uint32_t(5)); }); }), ({ const Value t232555 = self; ({ const Value t232556[] = {A3_94261, q2_94262, Value((num(x12_94277) - ox_94283)), Value((num(z1_94278) - oz_94284)), Value(0.022)}; invoke(t232555, NM(53), SITE(147467), t232556, uint32_t(5)); }); }), ({ const Value t232557 = self; ({ const Value t232558[] = {A3_94261, q2_94262, add(x12_94277, Value(ox_94283)), add(z1_94278, Value(oz_94284)), Value(0.022)}; invoke(t232557, NM(53), SITE(147468), t232558, uint32_t(5)); }); }), ({ const Value t232559 = self; ({ const Value t232560[] = {A3_94261, q2_94262, add(x02_94275, Value(ox_94283)), add(z0_94276, Value(oz_94284)), Value(0.022)}; invoke(t232559, NM(53), SITE(147469), t232560, uint32_t(5)); }); })});
for (Walk t232561(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(2.0), Value(1.0)}), listed({Value(3.0), Value(1.0)})})); t232561.next();) { const Value t232562 = listOf(t232561.now()); Value i_94286 = element(t232562, 0.0); Value v_94287 = element(t232562, 1.0);
{
(void)({ double t232566 = ({ const double t232564 = num(j_94270->v); j_94270->v = Value((t232564 + 1.0)); t232564; }); ({ const double t232565 = ({ Value t232563 = element(element(p_94285, i_94286), 0.0); (num(t232563) - num(element(e_94267, 0.0))); }); put(l_94266, Value(t232566), Value(t232565)); t232565; }); });
(void)({ double t232570 = ({ const double t232568 = num(j_94270->v); j_94270->v = Value((t232568 + 1.0)); t232568; }); ({ const double t232569 = ({ Value t232567 = element(element(p_94285, i_94286), 1.0); (num(t232567) - num(element(e_94267, 1.0))); }); put(l_94266, Value(t232570), Value(t232569)); t232569; }); });
(void)({ double t232574 = ({ const double t232572 = num(j_94270->v); j_94270->v = Value((t232572 + 1.0)); t232572; }); ({ const double t232573 = ({ Value t232571 = element(element(p_94285, i_94286), 2.0); (num(t232571) - num(element(e_94267, 2.0))); }); put(l_94266, Value(t232574), Value(t232573)); t232573; }); });
(void)({ const double t232576 = 0.0; put(l_94266, Value(({ const double t232575 = num(j_94270->v); j_94270->v = Value((t232575 + 1.0)); t232575; })), Value(t232576)); t232576; });
(void)({ const Value t232578 = v_94287; put(l_94266, Value(({ const double t232577 = num(j_94270->v); j_94270->v = Value((t232577 + 1.0)); t232577; })), t232578); t232578; });
(void)({ double t232581 = ({ const double t232579 = num(j_94270->v); j_94270->v = Value((t232579 + 1.0)); t232579; }); ({ const Value t232580 = element(c2_94280, 0.0); put(l_94266, Value(t232581), t232580); t232580; }); });
(void)({ double t232584 = ({ const double t232582 = num(j_94270->v); j_94270->v = Value((t232582 + 1.0)); t232582; }); ({ const Value t232583 = element(c2_94280, 1.0); put(l_94266, Value(t232584), t232583); t232583; }); });
(void)({ double t232587 = ({ const double t232585 = num(j_94270->v); j_94270->v = Value((t232585 + 1.0)); t232585; }); ({ const Value t232586 = element(c2_94280, 2.0); put(l_94266, Value(t232587), t232586); t232586; }); });
(void)({ const Value t232589 = a2_94281; put(l_94266, Value(({ const double t232588 = num(j_94270->v); j_94270->v = Value((t232588 + 1.0)); t232588; })), t232589); t232589; });
}
}
return undefined;
}
// function 140795
Value w16108(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W8_94471 = num(c.fn->held_()[0]); const double H6_94472 = num(c.fn->held_()[1]); const double m3_94470 = num(c.fn->held_()[2]); const Value f3_94469 = c.fn->held_()[3]; const Value time_94467 = c.fn->held_()[4];  Value c2_94473 = c[0]; 
return ({ double t232897 = (num(({ const Value t232894 = get(get(self, NM(509), SITE(147722)), NM(273), SITE(147723)); truthy(t232894) ? t232894 : Value(0.0); })) * 0.2); f4126(c2_94473, Value((W8_94471 / 2.0)), (H6_94472 - 4.0), Value(m3_94470), f3_94469, time_94467, t232897, 0.0, ({ const Value t232896 = ({ const Value t232895 = get(get(self, NM(509), SITE(147724)), NM(167), SITE(147725)); !t232895.none() ? t232895 : get(self, NM(899), SITE(147726)); }); !t232896.none() ? t232896 : Value(0.0); })); });
}
// showing 141046
Value w16130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1385), SITE(147871))) && less(get(self, NM(135), SITE(147872)), Value(0.5), 1)) && !!truthy(get(self, NM(1125), SITE(147873)))));
}
// ease11 141208
Value w16155(const Call& c) { (void)c;     Value x_94636 = c[0]; 
return Value(({ double t233354 = (num(x_94636) * num(x_94636)); (t233354 * (3.0 - (2.0 * num(x_94636)))); }));
}
// broken 141305
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94659 = c[0]; Value rival_94660 = c[1]; Value dt_94661 = c[2]; Value s2_94662 = c[3]; 
Value sc_94663 = get(self, NM(1989), SITE(148348)); Value a2_94664 = ({ Value t233440 = G.ART_1315; element(t233440, get(self, NM(56), SITE(148349))); }); Value g_94665 = get(sc_94663, NM(3158), SITE(148350)); Value W8_94666 = ({ const Value t233442 = self; Value t233441 = get(t233442, NM(1440), SITE(148351)); if (!truthy(t233441)) { t233441 = construct(get(self, NM(3522), SITE(148353)), nullptr, uint32_t(0)); set(t233442, NM(1440), t233441, SITE(148352)); } t233441; }); Value l_94667 = Value(array());
if (truthy(({ const Value t233443 = get(sc_94663, NM(422), SITE(148354)); !truthy(t233443) ? t233443 : g_94665; }))) {
{
Value coat3_94678 = get(({ const Value t233444[] = {get(self, NM(56), SITE(148355))}; call(G.worn_1268, undefined, t233444, uint32_t(1)); }), NM(128), SITE(148356)); Value k_94679 = add(add(get(self, NM(56), SITE(148357)), TX(488)), coat3_94678);
if (!equal(({ Value t233446; t233446 = ({ const Value t233447 = get(W8_94666, NM(128), SITE(148358)); if (t233447.none()) goto L233445; get(t233447, NM(49), SITE(148359)); }); L233445: t233446; }), k_94679)) {
(void)({ const Value t233448 = W8_94666; ({ const Value t233449[] = {({ Obj* t233450 = object(2); copyInto(t233450, ({ Value t233451 = get(self, NM(56), SITE(148360)); Value t233452 = get(sc_94663, NM(56), SITE(148361)); f16171(t233451, t233452, get(sc_94663, NM(395), SITE(148362)), coat3_94678, k_94679); })); t233450->put(NM(1916), Value(({ Value t233454 = get(get(sc_94663, NM(128), SITE(148363)), NM(1916), SITE(148364)); (num(t233454) - (num(({ Value t233453 = get(g_94665, NM(532), SITE(148365)); add(t233453, get(g_94665, NM(534), SITE(148366))); })) / 2.0)); }))); Value{t233450}; })}; invoke(t233448, NM(930), SITE(148367), t233449, uint32_t(1)); }); });
}
(void)({ const Value t233455 = W8_94666; ({ const Value t233456[] = {sc_94663, Value(({ Value t233461 = ({ Value t233458 = get(sc_94663, NM(222), SITE(148368)); add(t233458, Value((num(({ Value t233457 = get(g_94665, NM(532), SITE(148369)); add(t233457, get(g_94665, NM(534), SITE(148370))); })) / 2.0))); }); (num(t233461) - ({ Value t233460 = ({ const Value t233459 = get(t_94659, NM(1755), SITE(148371)); truthy(t233459) ? t233459 : Value(0.0); }); (num(t233460) - (num(lengthOf(a2_94664, SITE(148372))) / 2.0)); })); })), dt_94661}; invoke(t233455, NM(2467), SITE(148373), t233456, uint32_t(3)); }); });
(void)({ const Value t233462 = l_94667; ({ const Value t233463[] = {listed({W8_94666, made(SHAPE(2237), {s2_94662, Value(0.0)})})}; invoke(t233462, NM(2), SITE(148374), t233463, uint32_t(1)); }); });
}
}
Value V3_94669 = ({ const Value t233465 = self; Value t233464 = get(t233465, NM(3524), SITE(148375)); if (!truthy(t233464)) { t233464 = construct(get(self, NM(3522), SITE(148377)), nullptr, uint32_t(0)); set(t233465, NM(3524), t233464, SITE(148376)); } t233464; });
if (truthy(({ const Value t233469 = ({ const Value t233467 = rival_94660; !truthy(t233467) ? t233467 : Value(({ Value t233466 = get(rival_94660, NM(1931), SITE(148378)); !equal(t233466, ({ 0.0; undefined; })); })); }); !truthy(t233469) ? t233469 : Value(({ Value t233468 = get(rival_94660, NM(1755), SITE(148379)); less(t233468, get(rival_94660, NM(1931), SITE(148380)), 3); })); }))) {
{
Value i_94680 = get(rival_94660, NM(56), SITE(148381)); Value A3_94681 = element(G.ART_1315, i_94680); Value k_94682 = add(i_94680, get(rival_94660, NM(64), SITE(148382)));
if (!equal(({ Value t233471; t233471 = ({ const Value t233472 = get(V3_94669, NM(128), SITE(148383)); if (t233472.none()) goto L233470; get(t233472, NM(49), SITE(148384)); }); L233470: t233471; }), k_94682)) {
(void)({ const Value t233473 = V3_94669; ({ const Value t233474[] = {({ Obj* t233475 = object(2); copyInto(t233475, ({ Value t233479 = (equal(i_94680, Value(5.0)) ? TX(8801) : (less(lengthOf(A3_94681, SITE(148385)), Value(2.6), 0) ? TX(1226) : TX(2525))); f16171(i_94680, t233479, Value(2000.0), ({ Value t233477; t233477 = ({ const Value t233478 = get(rival_94660, NM(1021), SITE(148386)); if (t233478.none()) goto L233476; get(t233478, NM(128), SITE(148387)); }); L233476: t233477; }), k_94682); })); t233475->put(NM(1916), Value((num(lengthOf(A3_94681, SITE(148388))) * 0.22))); Value{t233475}; })}; invoke(t233473, NM(930), SITE(148389), t233474, uint32_t(1)); }); });
}
Value v_94683 = ({ const Value t233483 = ({ Value t233481; t233481 = ({ const Value t233482 = get(self, NM(3525), SITE(148390)); if (t233482.none()) goto L233480; get(t233482, NM(167), SITE(148391)); }); L233480: t233481; }); truthy(t233483) ? t233483 : Value(0.0); });
if (!truthy(get(V3_94669, NM(101), SITE(148392)))) {
{
(void)({ const Value t233484 = V3_94669; ({ const Value t233485[] = {made(SHAPE(2238), {TX(1110), Value(Jmax(20.0, (num(v_94683) * 3.6))), add(i_94680, Value(1.0))})}; invoke(t233484, NM(932), SITE(148393), t233485, uint32_t(1)); }); });
(void)({ const double t233487 = ({ Value t233486 = get(rival_94660, NM(1755), SITE(148394)); (num(t233486) - (num(lengthOf(A3_94681, SITE(148395))) / 2.0)); }); set(V3_94669, NM(100), Value(t233487), SITE(148396)); t233487; });
}
}
(void)({ const Value t233488 = V3_94669; ({ const Value t233489[] = {Value(({ double t233491 = ({ Value t233490 = get(rival_94660, NM(1755), SITE(148397)); (num(t233490) - (num(lengthOf(A3_94681, SITE(148398))) / 2.0)); }); (t233491 - num(get(V3_94669, NM(100), SITE(148399)))); })), v_94683}; invoke(t233488, NM(480), SITE(148400), t233489, uint32_t(2)); }); });
(void)({ const Value t233492 = V3_94669; ({ const Value t233493[] = {dt_94661}; invoke(t233492, NM(397), SITE(148401), t233493, uint32_t(1)); }); });
(void)({ const Value t233494 = V3_94669; set(rival_94660, NM(1440), t233494, SITE(148402)); t233494; });
(void)({ const Value t233495 = l_94667; ({ const Value t233496[] = {listed({V3_94669, made(SHAPE(2237), {add(s2_94662, get(V3_94669, NM(100), SITE(148403))), Value((-3.7))})})}; invoke(t233495, NM(2), SITE(148404), t233496, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94669, NM(101), SITE(148405)))) {
(void)({ const Value t233497 = V3_94669; invoke(t233497, NM(178), SITE(148406), nullptr, uint32_t(0)); });
}
}
return l_94667;
}
// function 141451
Value w16181(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_94745 = c.fn->held_()[0]; const Value x_94708 = c.fn->held_()[1]; const Value plain11_94772 = c.fn->held_()[2]; const Value X_94741 = c.fn->held_()[3]; const Value w_94709 = c.fn->held_()[4]; const Value end_94712 = c.fn->held_()[5]; const double k_94739 = num(c.fn->held_()[6]); const double m0_94771 = num(c.fn->held_()[7]); const double eye4_94740 = num(c.fn->held_()[8]); const double thin2_94769 = num(c.fn->held_()[9]); const Value smear_94768 = c.fn->held_()[10]; const Value FIN_94711 = c.fn->held_()[11];  Value y_94777 = c[0]; Value l_94778 = c[1]; 
(void)({ const Value t234096 = (truthy(ve_94745) ? ({ const Value t234095[] = {get(get(ve_94745, NM(988), SITE(149015)), NM(32), SITE(149016)), Value((truthy(l_94778) ? 0.45 : 0.7))}; call(G.css2_1628, undefined, t234095, uint32_t(2)); }) : (truthy(l_94778) ? TX(333) : TX(5098))); set(x_94708, NM(25), t234096, SITE(149017)); t234096; });
if (!truthy(plain11_94772)) {
(void)({ const Value t234097 = x_94708; ({ const Value t234098[] = {Value(Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739))), y_94777, Value(({ double t234099 = Jmin(num(w_94709), f16179(end_94712, eye4_94740, k_94739)); (t234099 - Jmax(0.0, f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739))); })), Value(1.0)}; invoke(t234097, NM(44), SITE(149018), t234098, uint32_t(4)); }); });
}
if ((((f16179(Value((-7.0)), eye4_94740, k_94739) > 0.0) && !truthy(({ const Value t234106 = ({ Value t234101; t234101 = get(({ const Value t234102 = ve_94745; if (t234102.none()) goto L234100; get(t234102, NM(364), SITE(149019)); }), NM(1859), SITE(149020)); L234100: t234101; }); truthy(t234106) ? t234106 : Value(equal(({ Value t234104; t234104 = get(({ const Value t234105 = ve_94745; if (t234105.none()) goto L234103; get(t234105, NM(364), SITE(149021)); }), NM(1860), SITE(149022)); L234103: t234104; }), Value(0.0))); }))) && !less(({ Value t234108; t234108 = ({ const Value t234110 = ({ const Value t234109 = ve_94745; if (t234109.none()) goto L234107; get(t234109, NM(120), SITE(149023)); }); if (t234110.none()) goto L234107; get(t234110, NM(2906), SITE(149024)); }); L234107: t234108; }), Value(0.15), 1))) {
{
(void)({ const Value t234111 = TX(13798); set(x_94708, NM(25), t234111, SITE(149025)); t234111; });
(void)({ const Value t234112 = x_94708; ({ const Value t234113[] = {Value(f16179(Value((-13.0)), eye4_94740, k_94739)), add(y_94777, Value(1.0)), Value((6.0 * k_94739)), Value(3.0)}; invoke(t234112, NM(44), SITE(149026), t234113, uint32_t(4)); }); });
{ double q2_94779 = 0.0;
for (; (q2_94779 < 4.0); (q2_94779 = (q2_94779 + 1.0))) {
{
(void)({ const Value t234115 = TX(13799); set(x_94708, NM(25), t234115, SITE(149027)); t234115; });
(void)({ const Value t234116 = x_94708; ({ const Value t234117[] = {Value(f16179(Value(((-12.6) + (q2_94779 * 1.5))), eye4_94740, k_94739)), add(y_94777, Value(2.0)), Value(((0.4 + (0.25 * double(i32(q2_94779) & i32(1.0)))) * k_94739)), Value(1.0)}; invoke(t234116, NM(44), SITE(149028), t234117, uint32_t(4)); }); });
}
} }
}
}
{ double m3_94780 = m0_94771;
for (; ({ double t234119 = m3_94780; (t234119 < ((eye4_94740 + (num(w_94709) / k_94739)) + 5.0)); }); (void)(m3_94780 = (m3_94780 + 5.0))) {
if ((({ double t234120 = m3_94780; (t234120 >= (-G.BACK4_4308)); }) && less(Value(m3_94780), end_94712, 2))) {
{
bool big3_94781 = (Jmod(m3_94780, 20.0) == 0.0);
(void)({ const Value t234122 = (truthy(ve_94745) ? ({ const Value t234121[] = {get(get(ve_94745, NM(988), SITE(149029)), NM(32), SITE(149030)), Value((big3_94781 ? 0.9 : 0.4))}; call(G.css2_1628, undefined, t234121, uint32_t(2)); }) : (big3_94781 ? TX(2619) : TX(333))); set(x_94708, NM(25), t234122, SITE(149031)); t234122; });
(void)({ const double t234123 = thin2_94769; set(x_94708, NM(45), Value(t234123), SITE(149032)); t234123; });
if (!truthy(plain11_94772)) {
(void)({ const Value t234124 = x_94708; ({ const Value t234125[] = {Value(({ double t234126 = f16179(Value(m3_94780), eye4_94740, k_94739); (t234126 - (num(smear_94768) / 2.0)); })), add(y_94777, Value(1.0)), add(Value(1.0), smear_94768), Value((big3_94781 ? 7.0 : 4.0))}; invoke(t234124, NM(44), SITE(149033), t234125, uint32_t(4)); }); });
}
(void)({ const double t234127 = 1.0; set(x_94708, NM(45), Value(t234127), SITE(149034)); t234127; });
if (truthy(({ const bool t234129 = (((big3_94781 && (Jmod(m3_94780, 100.0) == 0.0)) && (m3_94780 > 0.0)) && ({ double t234128 = m3_94780; (t234128 < (num(FIN_94711) - 4.0)); })); !t234129 ? Value(t234129) : l_94778; }))) {
{
(void)({ const Value t234131 = ({ const Value t234130[] = {Value(11.0)}; call(G.F_31, undefined, t234130, uint32_t(1)); }); set(x_94708, NM(24), t234131, SITE(149035)); t234131; });
if (truthy(ve_94745)) {
(void)({ const Value t234132 = ve_94745; ({ const Value t234133[] = {x_94708, add(Value(m3_94780), TX(1759)), Value((f16179(Value(m3_94780), eye4_94740, k_94739) + 4.0)), Value((num(y_94777) - 4.0)), get(G.C_30, NM(857), SITE(149036))}; invoke(t234132, NM(37), SITE(149037), t234133, uint32_t(5)); }); });
} else {
{
(void)({ const Value t234134 = get(G.C_30, NM(250), SITE(149038)); set(x_94708, NM(25), t234134, SITE(149039)); t234134; });
(void)({ const Value t234135 = x_94708; ({ const Value t234136[] = {add(Value(m3_94780), TX(1759)), Value((f16179(Value(m3_94780), eye4_94740, k_94739) + 4.0)), Value((num(y_94777) - 4.0))}; invoke(t234135, NM(29), SITE(149040), t234136, uint32_t(3)); }); });
}
}
}
}
}
}
} }
return undefined;
}
// hear 141733
Value w16194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_94883 = c[0]; Value bulb2_94884 = c[1]; 
Value Z6_94885 = (truthy(get(f3_94883, NM(299), SITE(149197))) ? null : get(self, NM(2300), SITE(149196))); Value cab3_94886 = ({ const Value t234309 = get(get(global(NM(5), SITE(149198)), NM(6), SITE(149199)), NM(18), SITE(149200)); ({ const Value t234310[] = {TX(4824)}; invoke(t234309, NM(2345), SITE(149201), t234310, uint32_t(1)); }); }); double y_94887 = (truthy(Z6_94885) ? Jround(num(({ Value t234314 = ({ Value t234311 = get(f3_94883, NM(8), SITE(149202)); add(t234311, element(Z6_94885, 1.0)); }); add(t234314, Value((truthy(cab3_94886) ? (-49.0) : (truthy(({ const Value t234313 = get(f3_94883, NM(1972), SITE(149203)); !truthy(t234313) ? t234313 : ({ const Value t234312 = get(self, NM(1701), SITE(149204)); truthy(t234312) ? t234312 : Value(!truthy(get(f3_94883, NM(479), SITE(149205)))); }); })) ? 104.0 : 46.0)))); }))) : 0.0); double r_94888 = (truthy(Z6_94885) ? Jround((num(({ Value t234315 = get(f3_94883, NM(7), SITE(149206)); add(t234315, element(Z6_94885, 0.0)); })) - 12.0)) : 0.0); Value at14_94889 = add(add(add(Value(y_94887), TX(488)), Value(r_94888)), cab3_94886);
if ((!equal(get(self, NM(3533), SITE(149207)), at14_94889) || !truthy(call(G.speaks_4303, undefined, nullptr, uint32_t(0))))) {
(void)({ const double t234316 = 0.0; set(self, NM(1290), Value(t234316), SITE(149208)); t234316; });
}
(void)({ const Value t234317 = at14_94889; set(self, NM(3533), t234317, SITE(149209)); t234317; });
double low9_94890 = 0.0;
if (truthy(({ const Value t234319 = ({ const Value t234318 = Z6_94885; !truthy(t234318) ? t234318 : bulb2_94884; }); !truthy(t234319) ? t234319 : call(G.speaks_4303, undefined, nullptr, uint32_t(0)); }))) {
{
double H6_94894 = 50.0; Value t_94895 = ({ const Value t234320 = get(self, NM(1290), SITE(149210)); truthy(t234320) ? t234320 : Value(y_94887); }); Value end_94896 = (truthy(cab3_94886) ? ({ const Value t234321 = get(self, NM(1475), SITE(149211)); ({ const Value t234322[] = {Value(0.0), Value(r_94888)}; invoke(t234321, NM(2287), SITE(149212), t234322, uint32_t(2)); }); }) : (truthy(get(f3_94883, NM(479), SITE(149215))) ? ({ Value t234323 = get(f3_94883, NM(8), SITE(149213)); add(t234323, get(f3_94883, NM(479), SITE(149214))); }) : Value(1000000000.0)));
if ((less(t_94895, add(({ Value t234324 = get(f3_94883, NM(8), SITE(149216)); add(t234324, element(bulb2_94884, 1.0)); }), Value(3.0)), 0) && ({ Value t234326 = add(t_94895, Value(H6_94894)); less(t234326, Value((num(({ Value t234325 = get(f3_94883, NM(8), SITE(149217)); add(t234325, element(bulb2_94884, 0.0)); })) - 3.0)), 1); }))) {
(void)(low9_94890 = ({ double t234330 = Jround(num(add(({ Value t234327 = get(f3_94883, NM(8), SITE(149218)); add(t234327, element(bulb2_94884, 1.0)); }), Value(6.0)))); Jmax(t234330, (truthy(cab3_94886) ? Jround(num(({ Value t234329 = ({ Value t234328 = get(f3_94883, NM(8), SITE(149219)); add(t234328, element(Z6_94885, 1.0)); }); add(t234329, Value((truthy(get(f3_94883, NM(1972), SITE(149220))) ? 104.0 : 46.0))); }))) : 0.0)); }));
}
if (truthy(({ const double t234332 = low9_94890; !truthy(t234332) ? Value(t234332) : Value(({ double t234331 = (low9_94890 + H6_94894); (t234331 > (num(end_94896) - 4.0)); })); }))) {
(void)(low9_94890 = 0.0);
}
}
}
if (truthy(low9_94890)) {
(void)({ const double t234333 = low9_94890; set(self, NM(1290), Value(t234333), SITE(149221)); t234333; });
}
Value now4_94891 = ({ Value t234335 = add(at14_94889, TX(488)); add(t234335, ({ const Value t234334 = get(self, NM(1290), SITE(149222)); truthy(t234334) ? t234334 : Value(0.0); })); });
if (equal(get(self, NM(3534), SITE(149223)), now4_94891)) {
return undefined;
}
(void)({ const Value t234336 = now4_94891; set(self, NM(3534), t234336, SITE(149224)); t234336; });
Value s2_94892 = get(({ const Value t234337 = global(NM(5), SITE(149225)); ({ const Value t234338[] = {TX(13784)}; invoke(t234337, NM(2369), SITE(149226), t234338, uint32_t(1)); }); }), NM(22), SITE(149227)); Value whole3_94893 = ({ const Value t234339 = cab3_94886; !truthy(t234339) ? t234339 : Value(!truthy(get(self, NM(1290), SITE(149228)))); });
(void)({ const Value t234341 = (truthy(Z6_94885) ? add(({ const Value t234340 = get(self, NM(1290), SITE(149229)); truthy(t234340) ? t234340 : Value(y_94887); }), TX(8)) : TX(2)); set(s2_94892, NM(13), t234341, SITE(149230)); t234341; });
(void)({ const Value t234343 = (truthy(({ const Value t234342 = Z6_94885; !truthy(t234342) ? t234342 : Value(!truthy(whole3_94893)); })) ? add(Value(Jround(((r_94888 + 12.0) / 2.0))), TX(8)) : TX(2)); set(s2_94892, NM(12), t234343, SITE(149231)); t234343; });
(void)({ const Value t234344 = (truthy(Z6_94885) ? (truthy(whole3_94893) ? TX(13813) : add(Value((r_94888 - 12.0)), TX(8))) : TX(2)); set(s2_94892, NM(3535), t234344, SITE(149232)); t234344; });
(void)({ const Value t234346 = (truthy(({ const Value t234345 = Z6_94885; !truthy(t234345) ? t234345 : whole3_94893; })) ? TX(13814) : TX(2)); set(s2_94892, NM(3536), t234346, SITE(149233)); t234346; });
return undefined;
}
// function 141932
Value w16215(const Call& c) { (void)c;     Value g_94932 = c[0]; 
return ({ const Value t234414 = get(g_94932, NM(1391), SITE(149299)); ({ const Value t234415[] = {Value(function(w16216, "", 1, {}, 2))}; invoke(t234414, NM(16), SITE(149300), t234415, uint32_t(1)); }); });
}
// beside5 142162
Value w16254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_95007 = c[0]; 
Value l_95008 = ({ const Value t234627[] = {({ const Value t234632 = ({ Value t234629; t234629 = ({ const Value t234630 = get(self, NM(3526), SITE(149511)); const Value t234631 = get(t234630, NM(74), SITE(149512)); if (t234631.none()) goto L234628; call(t234631, t234630, nullptr, uint32_t(0)); }); L234628: t234629; }); truthy(t234632) ? t234632 : get(get(self, NM(3526), SITE(149513)), NM(1391), SITE(149514)); }), ({ const Value t234633 = get(get(self, NM(3526), SITE(149515)), NM(1519), SITE(149516)); ({ const Value t234634[] = {TX(13841), TX(2708)}; invoke(t234633, NM(176), SITE(149517), t234634, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t234627, uint32_t(2)); });
return element(l_95008, ({ Value t234638 = ({ Value t234637 = add(({ const Value t234635 = l_95008; ({ const Value t234636[] = {get(self, NM(110), SITE(149518))}; invoke(t234635, NM(357), SITE(149519), t234636, uint32_t(1)); }); }), d_95007); add(t234637, lengthOf(l_95008, SITE(149520))); }); Jmod(num(t234638), num(lengthOf(l_95008, SITE(149521)))); }));
}
// function 142295
Value w16278(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95036 = c.fn->held_()[0];  Value inp_95065 = c[0]; 
Value k_95066 = get(get(inp_95065, NM(2362), SITE(149745)), NM(135), SITE(149746)); double g_95067 = ((equal(element(k_95066, 0.0), TX(1356)) && less(lengthOf(k_95066, SITE(149748)), Value(4.0), 0)) ? num(({ const Value t234869 = k_95066; ({ const Value t234870[] = {Value(1.0)}; invoke(t234869, NM(211), SITE(149747), t234870, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t234872 = ((g_95067 >= 0.0) ? ({ const Value t234871 = element(get(t_95036, NM(2313), SITE(149749)), g_95067); !t234871.none() ? t234871 : Value(1.0); }) : element(t_95036, k_95066)); set(inp_95065, NM(495), t234872, SITE(149750)); t234872; });
(void)({ const Value t234873 = Value(function(w16279, "", 0, {Value(g_95067), inp_95065, t_95036, k_95066, self}, 2)); set(inp_95065, NM(3564), t234873, SITE(149751)); t234873; });
return undefined;
}
// F6 143503
Value f16399(Value type_95427, double f3_95428, Value c2_95410) { 
Value b2_95429 = ({ const Value t236395 = c2_95410; invoke(t236395, NM(3644), SITE(151235), nullptr, uint32_t(0)); });
(void)({ const Value t236396 = type_95427; set(b2_95429, NM(89), t236396, SITE(151236)); t236396; });
(void)({ const double t236397 = f3_95428; set(get(b2_95429, NM(3645), SITE(151237)), NM(495), Value(t236397), SITE(151238)); t236397; });
return b2_95429;
}
// function 143795
Value w16490(const Call& c) { Globals& G = *now_; (void)c;     Value e_95572 = c[0]; 
return Value(({ double t237201 = ({ Value t237198 = ({ const Value t237196[] = {e_95572, TX(7715), TX(14018), TX(14021)}; call(G.at12_4391, undefined, t237196, uint32_t(4)); }); (num(t237198) * ({ double t237197 = (num(get(e_95572, NM(3663), SITE(151764))) * 1.3); (t237197 + (0.4 * num(get(e_95572, NM(263), SITE(151765))))); })); }); (t237201 * num(({ const Value t237199 = e_95572; ({ const Value t237200[] = {Value(58.0), Value(215.0)}; invoke(t237199, NM(395), SITE(151766), t237200, uint32_t(2)); }); }))); }));
}
// function 143800
Value w16494(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value(({ Value t237227 = ({ const Value t237224[] = {e_95576, TX(14025), TX(1903)}; call(G.at12_4391, undefined, t237224, uint32_t(3)); }); (num(t237227) * ({ double t237226 = ({ double t237225 = (num(get(e_95576, NM(3663), SITE(151775))) * 1.5); (t237225 + (num(get(e_95576, NM(3664), SITE(151776))) * 1.2)); }); (t237226 + (0.12 * num(get(e_95576, NM(263), SITE(151777))))); })); }));
}
// function 144068
Value w16695(const Call& c) { (void)c;     Value e_95785 = c[0]; 
return Value(({ double t238511 = ({ double t238508 = ({ double t238505 = (truthy(({ const Value t238503 = get(e_95785, NM(1328), SITE(152388)); truthy(t238503) ? t238503 : Value(less(get(e_95785, NM(103), SITE(152389)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t238505 * num(({ Value t238504 = get(e_95785, NM(326), SITE(152390)); add(t238504, Value((0.8 * num(get(e_95785, NM(3664), SITE(152391)))))); }))); }); (t238508 * num(({ const Value t238506 = e_95785; ({ const Value t238507[] = {Value(180.0), Value(265.0)}; invoke(t238506, NM(395), SITE(152392), t238507, uint32_t(2)); }); }))); }); (t238511 * num(({ const Value t238509 = e_95785; ({ const Value t238510[] = {TX(14010), TX(191), TX(1829)}; invoke(t238509, NM(53), SITE(152393), t238510, uint32_t(3)); }); }))); }));
}
// function 144088
Value w16713(const Call& c) { (void)c;     Value e_95803 = c[0]; 
return Value(({ Value t238618 = ({ const Value t238614 = e_95803; ({ const Value t238615[] = {TX(1903)}; invoke(t238614, NM(53), SITE(152448), t238615, uint32_t(1)); }); }); (num(t238618) * num(({ Value t238617 = ({ Value t238616 = get(e_95803, NM(3664), SITE(152449)); add(t238616, get(e_95803, NM(326), SITE(152450))); }); add(t238617, Value((0.5 * num(get(e_95803, NM(263), SITE(152451)))))); }))); }));
}
// near_ 144258
Value w16802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_95918 = c[0]; Value r_95919 = c[1]; 
return Value((truthy(({ Value t239325; t239325 = ({ const Value t239326 = get(self, NM(455), SITE(152887)); if (t239326.none()) goto L239324; ({ const Value t239327[] = {Value(function(w16803, "", 1, {what_95918, r_95919, self}, 2))}; invoke(t239326, NM(55), SITE(152888), t239327, uint32_t(1)); }); }); L239324: t239325; })) ? 1.0 : 0.0));
}
// function 144456
Value w16829(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_96006 = c.fn->held_()[0];  Value k2_96017 = c[0]; 
return listed({({ Value t239780 = ({ const Value t239778[] = {k2_96017}; call(old3_96006, undefined, t239778, uint32_t(1)); }); add(t239780, Value((20.0 * num(({ const Value t239779 = self; invoke(t239779, NM(1269), SITE(153342), nullptr, uint32_t(0)); }))))); }), k2_96017});
}
// function 144883
Value w16876(const Call& c) { (void)c;     Value v_96213 = c[0]; 
return made(SHAPE(2317), {get(get(v_96213, NM(221), SITE(153949)), NM(167), SITE(153950)), get(get(v_96213, NM(221), SITE(153951)), NM(3691), SITE(153952))});
}
// hum 145311
Value w16926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96406 = c[0]; Value t241138 = c[1]; if (t241138.undef()) t241138 = Value((-44.0)); Value dB_96407 = t241138; Value t241139 = c[2]; if (t241139.undef()) t241139 = Value(3600.0); Value top2_96408 = t241139; 
if ((!truthy(get(self, NM(119), SITE(154619))) || !truthy(get(self, NM(2329), SITE(154620))))) {
return null;
}
if (!truthy(get(self, NM(1879), SITE(154621)))) {
{
if (!truthy(get(self, NM(1964), SITE(154622)))) {
(void)({ const Value t241140 = self; ({ const Value t241141[] = {({ const Value t241142 = get(self, NM(78), SITE(154623)); !t241142.none() ? t241142 : TX(35); })}; invoke(t241140, NM(570), SITE(154624), t241141, uint32_t(1)); }); });
}
return null;
}
}
Value l_96409 = ({ const Value t241143 = self; ({ const Value t241144[] = {k_96406}; invoke(t241143, NM(904), SITE(154625), t241144, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_96409, SITE(154626))) || !truthy(({ const Value t241145 = self; invoke(t241145, NM(790), SITE(154627), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_96410 = get(self, NM(1992), SITE(154628)); Value b_96411 = Value(object());
(void)({ const Value t241148 = ({ const Value t241146 = self; ({ const Value t241147[] = {element(l_96409, 0.0)}; invoke(t241146, NM(3647), SITE(154629), t241147, uint32_t(1)); }); }); ({ const Value t241149[] = {Value(function(w16927, "", 1, {b_96411, c2_96410, l_96409, top2_96408, dB_96407, self}, 2))}; invoke(t241148, NM(1219), SITE(154630), t241149, uint32_t(1)); }); });
return Value(function(w16929, "", 0, {b_96411, self}, 2));
}
// function 146513
Value w17105(const Call& c) { (void)c;   const Value o_97014 = c.fn->held_()[0];  Value c2_97022 = c[0]; 
return listed({o_97014, c2_97022});
}
// PY 148264
double f17265(Value y_97909, Value d_97910, Value foot8_97866, double lift6_97880, Value sc_97882, Value m3_97868) { Globals& G = *now_; 
return ({ double t245748 = (num(foot8_97866) - ({ double t245747 = (lift6_97880 * num(d_97910)); (t245747 / num(add(Value(G.Z02_4488), d_97910))); })); (t245748 - (num(y_97909) * f17263(d_97910, m3_97868))); });
}
Value w17265(const Call& c) { (void)c; const Value foot8_97866 = c.fn->held_()[0]; const double lift6_97880 = num(c.fn->held_()[1]); const Value sc_97882 = c.fn->held_()[2]; const Value m3_97868 = c.fn->held_()[3]; return Value(f17265(c[0], c[1], foot8_97866, lift6_97880, sc_97882, m3_97868)); }
// function 148461
Value w17292(const Call& c) { (void)c;     Value v_98082 = c[0]; 
return Value((num(v_98082) * 40.0));
}
// deep3 148896
Value w17337(const Call& c) { (void)c;     Value q2_98327 = c[0]; 
return Value((less(q2_98327, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_98327)) / 16.0)))) : (0.35 * std::exp((num(q2_98327) / 9.0)))));
}
// see 149544
Value w17388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_98518 = c[0]; 
if (truthy(on13_98518)) {
(void)({ const Value t247322 = TX(2); set(self, NM(3520), t247322, SITE(160237)); t247322; });
}
(void)({ const Value t247323 = self; ({ const Value t247324[] = {TX(3615), Value((truthy(on13_98518) ? 1.0 : 0.0))}; invoke(t247323, NM(448), SITE(160238), t247324, uint32_t(2)); }); });
if (!truthy(on13_98518)) {
(void)({ Value t247326; t247326 = ({ const Value t247327 = get(self, NM(1475), SITE(160239)); if (t247327.none()) goto L247325; ({ const Value t247328[] = {Value(0.0)}; invoke(t247327, NM(458), SITE(160240), t247328, uint32_t(1)); }); }); L247325: t247326; });
}
return undefined;
}
// beside 149943
Value w17429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_98665 = c[0]; 
return ({ const Value t247971 = ({ const Value t247969 = ({ const Value t247968 = get(f3_98665, NM(299), SITE(161061)); !truthy(t247968) ? t247968 : Value(!truthy(get(f3_98665, NM(371), SITE(161062)))); }); !truthy(t247969) ? t247969 : get(self, NM(1701), SITE(161063)); }); !truthy(t247971) ? t247971 : Value(equal(get(({ const Value t247970 = get(self, NM(3526), SITE(161064)); invoke(t247970, NM(3809), SITE(161065), nullptr, uint32_t(0)); }), NM(726), SITE(161066)), Value(0.0))); });
}
// told2 151537
Value w17555(const Call& c) { (void)c;     Value x_99122 = c[0]; 
return Value(equal(get(get(x_99122, NM(217), SITE(162449)), NM(1995), SITE(162450)), TX(2957)));
}
// tease 151821
Value w17640(const Call& c) { Globals& G = *now_; (void)c;     Value x_99198 = c[0]; 
return glue({TX(14682), (truthy(({ const Value t249414[] = {x_99198}; call(G.signed_4580, undefined, t249414, uint32_t(1)); })) ? TX(14683) : TX(2))});
}
// log 152105
Value w17729(const Call& c) { (void)c;      
return TX(15033);
}
// title 152304
Value w17777(const Call& c) { (void)c;     Value x_99337 = c[0]; 
return (equal(get(get(get(x_99337, NM(77), SITE(162724)), NM(1984), SITE(162725)), NM(75), SITE(162726)), TX(2964)) ? TX(15244) : (equal(get(get(get(x_99337, NM(77), SITE(162721)), NM(1984), SITE(162722)), NM(75), SITE(162723)), TX(2965)) ? TX(15245) : TX(15246)));
}
// useNames 152770
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99440 = c[0]; 
(void)(G.given_4622 = f3_99440);
return undefined;
}
// flat8 153030
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99544 = c[0]; Value e_99545 = c[1]; Value t249806 = c[2]; if (t249806.undef()) t249806 = Value(2.0); Value dist_99546 = t249806; 
return ({ const bool t249811 = (equal(dist_99546, Value(2.0)) && !truthy(({ Value t249808; t249808 = ({ const Value t249809 = get(s2_99544, NM(1984), SITE(162971)); if (t249809.none()) goto L249807; get(t249809, NM(48), SITE(162972)); }); L249807: t249808; }))); !t249811 ? Value(t249811) : ({ const Value t249810[] = {e_99545}; call(G.atHome_4708, undefined, t249810, uint32_t(1)); }); });
}
// title 153617
Value w18080(const Call& c) { (void)c;      
return TX(15423);
}
// function 153617
Value w18086(const Call& c) { (void)c;     Value x_99767 = c[0]; 
return Value(!truthy(get(x_99767, NM(1877), SITE(163289))));
}
// function 154155
Value w18158(const Call& c) { (void)c;     Value c2_99965 = c[0]; 
return Value(!truthy(get(c2_99965, NM(2087), SITE(163794))));
}
// function 154305
Value w18174(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100004 = c[0]; 
return ({ const Value t251264 = ({ const Value t251263[] = {s2_99981, c3_100004}; call(G.fit_4783, undefined, t251263, uint32_t(2)); }); !truthy(t251264) ? t251264 : Value(!truthy(get(c3_100004, NM(1920), SITE(164034)))); });
}
// net3 154551
Value w18212(const Call& c) { (void)c;     Value v_100092 = c[0]; 
return (less(v_100092, Value(0.0), 0) ? made(SHAPE(2480), {Value((-num(v_100092))), Value(true)}) : made(SHAPE(2481), {v_100092}));
}
// go 155663
Value w18275(const Call& c) { (void)c;     Value label2_100222 = c[0]; Value to_100223 = c[1]; Value t251741 = c[2]; if (t251741.undef()) t251741 = Value(object()); Value x_100224 = t251741; 
return ({ Obj* t251742 = object(4); t251742->put(NM(1954), label2_100222); t251742->put(NM(504), to_100223); t251742->put(NM(476), TX(2)); copyInto(t251742, x_100224); Value{t251742}; });
}
// function 155693
Value w18288(const Call& c) { (void)c;   const Value day17_100249 = c.fn->held_()[0];  Value x_100253 = c[0]; 
return Value(equal(get(get(x_100253, NM(554), SITE(164662)), NM(263), SITE(164663)), day17_100249));
}
// function 155694
Value w18292(const Call& c) { (void)c;     Value m3_100257 = c[0]; 
return ({ const Value t251906 = get(m3_100257, NM(2096), SITE(164682)); !t251906.none() ? t251906 : Value(0.0); });
}
// pits 155728
Value w18305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100289 = c[0]; 
Value e_100290 = get(s2_100289, NM(2035), SITE(164865)); Value c2_100291 = ({ const Value t252042[] = {s2_100289}; call(G.carOf_4815, undefined, t252042, uint32_t(1)); }); Value g_100292 = Value(array()); Value l_100293 = ({ const Value t252043[] = {({ const Value t252044 = c2_100291; truthy(t252044) ? t252044 : made(SHAPE(828), {Value(array())}); }), get(e_100290, NM(1337), SITE(164866)), ({ const Value t252045[] = {e_100290}; call(G.groundOf_4705, undefined, t252045, uint32_t(1)); })}; call(G.lastRuns_4711, undefined, t252043, uint32_t(3)); }); Value facts_100294 = listed({listed({(truthy(get(e_100290, NM(962), SITE(164867))) ? TX(15800) : TX(15801)), (truthy(get(e_100290, NM(962), SITE(164873))) ? glue({Value(Jmax(1.0, num(get(e_100290, NM(15), SITE(164868))))), TX(2744), get(e_100290, NM(962), SITE(164869))}) : (equal(get(e_100290, NM(56), SITE(164872)), TX(3226)) ? glue({get(e_100290, NM(1450), SITE(164870)), TX(15802)}) : glue({get(e_100290, NM(2091), SITE(164871)), TX(15802)})))}), listed({TX(3653), ({ const Value t252046[] = {get(s2_100289, NM(885), SITE(164874))}; call(G.money_4604, undefined, t252046, uint32_t(1)); })})});
if (truthy(c2_100291)) {
(void)({ const Value t252047 = facts_100294; ({ const Value t252048[] = {listed({TX(2659), ({ const Value t252049[] = {get(c2_100291, NM(1840), SITE(164875))}; call(G.cond_4860, undefined, t252049, uint32_t(1)); })}), listed({TX(2692), add(Value(Jround(num(get(get(c2_100291, NM(1696), SITE(164876)), NM(12), SITE(164877))))), TX(4815))})}; invoke(t252047, NM(2), SITE(164878), t252048, uint32_t(2)); }); });
}
if (equal(get(e_100290, NM(1756), SITE(164879)), TX(3333))) {
return made(SHAPE(2506), {TX(3316), TX(15803), ({ const Value t252053 = glue({get(e_100290, NM(2133), SITE(164880)), TX(197), ({ const Value t252051 = ({ const Value t252050 = get(e_100290, NM(1727), SITE(164881)); truthy(t252050) ? t252050 : Value(array()); }); ({ const Value t252052[] = {TX(197)}; invoke(t252051, NM(17), SITE(164882), t252052, uint32_t(1)); }); })}); invoke(t252053, NM(1056), SITE(164883), nullptr, uint32_t(0)); }), ({ Arr* t252054 = array(2); spread(t252054, ({ const Value t252055[] = {e_100290}; call(G.ran_4858, undefined, t252055, uint32_t(1)); })); spread(t252054, facts_100294); Value{t252054}; }), listed({made(SHAPE(705), {TX(2), listed({({ const Value t252056[] = {TX(15804), listed({TX(4895)}), made(SHAPE(2507), {Value(true), ({ const Value t252057[] = {s2_100289, e_100290}; call(G.roundPay_4839, undefined, t252057, uint32_t(2)); })})}; call(G.ch_4861, undefined, t252056, uint32_t(3)); }), ({ const Value t252058[] = {TX(15805), listed({TX(3335)}), ({ Obj* t252059 = object(2); copyInto(t252059, ({ const Value t252060[] = {s2_100289}; call(G.homeSum_4838, undefined, t252060, uint32_t(1)); })); t252059->put(NM(476), TX(15806)); Value{t252059}; })}; call(G.ch_4861, undefined, t252058, uint32_t(3)); })})})})});
}
if ((equal(get(e_100290, NM(1756), SITE(164884)), TX(3342)) || equal(get(e_100290, NM(1756), SITE(164885)), TX(3344)))) {
return made(SHAPE(2506), {TX(3316), (truthy(get(e_100290, NM(2123), SITE(164891))) ? (equal(get(e_100290, NM(56), SITE(164886)), TX(3226)) ? TX(15807) : TX(15808)) : (equal(get(e_100290, NM(56), SITE(164890)), TX(3226)) ? TX(15809) : (equal(get(e_100290, NM(1756), SITE(164889)), TX(3344)) ? TX(15810) : (truthy(({ const Value t252061 = listed({TX(3229), TX(3172)}); ({ const Value t252062[] = {get(e_100290, NM(56), SITE(164887))}; invoke(t252061, NM(277), SITE(164888), t252062, uint32_t(1)); }); })) ? TX(15811) : TX(15812))))), ({ const Value t252067 = glue({({ const Value t252063 = get(e_100290, NM(2133), SITE(164892)); truthy(t252063) ? t252063 : TX(2); }), TX(197), ({ const Value t252065 = ({ const Value t252064 = get(e_100290, NM(1727), SITE(164893)); truthy(t252064) ? t252064 : Value(array()); }); ({ const Value t252066[] = {TX(197)}; invoke(t252065, NM(17), SITE(164894), t252066, uint32_t(1)); }); })}); invoke(t252067, NM(1056), SITE(164895), nullptr, uint32_t(0)); }), ({ Arr* t252068 = array(2); spread(t252068, ({ const Value t252069[] = {e_100290}; call(G.ran_4858, undefined, t252069, uint32_t(1)); })); spread(t252068, facts_100294); Value{t252068}; }), listed({made(SHAPE(705), {TX(2), ({ Arr* t252070 = array(2); spread(t252070, (truthy(get(e_100290, NM(2134), SITE(164899))) ? listed({({ const Value t252071[] = {TX(15813), listed({TX(15814)}), made(SHAPE(2508), {get(e_100290, NM(2092), SITE(164896)), Value(({ Value t252072 = get(s2_100289, NM(885), SITE(164897)); less(t252072, get(e_100290, NM(2092), SITE(164898)), 3); })), TX(15815)})}; call(G.ch_4861, undefined, t252071, uint32_t(3)); })}) : Value(array()))); t252070->push(({ const Value t252073[] = {TX(15816), listed({TX(3335)}), ({ Obj* t252074 = object(2); copyInto(t252074, ({ const Value t252075[] = {s2_100289}; call(G.homeSum_4838, undefined, t252075, uint32_t(1)); })); t252074->put(NM(1962), Value((!truthy(get(e_100290, NM(2134), SITE(164900))) || ({ Value t252076 = get(s2_100289, NM(885), SITE(164901)); less(t252076, get(e_100290, NM(2092), SITE(164902)), 0); })))); Value{t252074}; })}; call(G.ch_4861, undefined, t252073, uint32_t(3)); })); Value{t252070}; })})})});
}
if (truthy(({ const Value t252077 = get(e_100290, NM(2100), SITE(164903)); !truthy(t252077) ? t252077 : get(e_100290, NM(1983), SITE(164904)); }))) {
{
Value p_100297 = (truthy(get(e_100290, NM(2108), SITE(164906))) ? null : ({ const Value t252078[] = {s2_100289, get(e_100290, NM(2100), SITE(164905))}; call(G.person5_4723, undefined, t252078, uint32_t(2)); })); Value r_100298 = ({ Value t252079 = G.RIVALS_4668; element(t252079, get(e_100290, NM(2100), SITE(164907))); }); Value m3_100299 = ({ Value t252080 = get(s2_100289, NM(1951), SITE(164908)); element(t252080, get(e_100290, NM(2100), SITE(164909))); });
(void)({ const Value t252081 = g_100292; ({ const Value t252082[] = {made(SHAPE(2509), {get(get(e_100290, NM(1983), SITE(164910)), NM(110), SITE(164911)), (truthy(get(e_100290, NM(2108), SITE(164914))) ? ({ const Value t252083[] = {get(e_100290, NM(2108), SITE(164912))}; call(G.carName_4621, undefined, t252083, uint32_t(1)); }) : ({ const Value t252084[] = {s2_100289, get(e_100290, NM(2100), SITE(164913))}; call(G.nameOf_4724, undefined, t252084, uint32_t(2)); })), (truthy(get(e_100290, NM(2108), SITE(164919))) ? ({ const Value t252085[] = {get(e_100290, NM(2108), SITE(164915))}; call(G.carName_4621, undefined, t252085, uint32_t(1)); }) : glue({({ const Value t252086[] = {s2_100289, get(e_100290, NM(2100), SITE(164916))}; call(G.nameOf_4724, undefined, t252086, uint32_t(2)); }), TX(2680), ({ const Value t252087[] = {get(get(e_100290, NM(1983), SITE(164917)), NM(110), SITE(164918))}; call(G.carName_4621, undefined, t252087, uint32_t(1)); })})), ({ const Value t252100 = glue({(truthy(r_100298) ? add(get(r_100298, NM(48), SITE(164920)), TX(197)) : TX(2)), (truthy(get(e_100290, NM(2053), SITE(164924))) ? glue({(truthy(get(e_100290, NM(857), SITE(164921))) ? TX(15817) : TX(15818)), TX(197), ({ const Value t252088[] = {get(get(e_100290, NM(1983), SITE(164922)), NM(2054), SITE(164923))}; call(G.sec5_4606, undefined, t252088, uint32_t(1)); }), TX(2762)}) : glue({TX(15819), ({ const Value t252089[] = {f5109(s2_100289, e_100290)}; call(G.sec5_4606, undefined, t252089, uint32_t(1)); }), TX(2762)})), (truthy(({ const Value t252091 = m3_100299; !truthy(t252091) ? t252091 : ({ Value t252090 = get(m3_100299, NM(4), SITE(164928)); add(t252090, get(m3_100299, NM(183), SITE(164929))); }); })) ? glue({TX(15756), get(m3_100299, NM(183), SITE(164925)), TX(2680), (equal(get(r_100298, NM(3876), SITE(164926)), TX(1346)) ? TX(15346) : TX(15347)), TX(197), get(m3_100299, NM(4), SITE(164927)), TX(2762)}) : TX(2)), (truthy(({ const Value t252098 = ({ Value t252096; t252096 = ({ const Value t252097 = m3_100299; if (t252097.none()) goto L252095; get(t252097, NM(2045), SITE(164931)); }); L252095: t252096; }); !truthy(t252098) ? t252098 : get(e_100290, NM(2053), SITE(164932)); })) ? glue({({ const Value t252092[] = {({ const Value t252093[] = {r_100298}; call(G.he_4676, undefined, t252093, uint32_t(1)); })}; call(G.cap3_4678, undefined, t252092, uint32_t(1)); }), TX(15820), ({ const Value t252094[] = {r_100298}; call(G.he_4676, undefined, t252094, uint32_t(1)); }), TX(15821), (less(get(r_100298, NM(857), SITE(164930)), Value(0.04), 1) ? TX(2379) : TX(15822)), TX(2801)}) : TX(2)), ({ const Value t252099 = get(e_100290, NM(2112), SITE(164933)); truthy(t252099) ? t252099 : TX(2); })}); invoke(t252100, NM(1056), SITE(164934), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t252081, NM(2), SITE(164935), t252082, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t252104 = ({ const Value t252102 = ({ const Value t252101 = c2_100291; !truthy(t252101) ? t252101 : Value(!truthy(get(c2_100291, NM(1952), SITE(164936)))); }); !truthy(t252102) ? t252102 : Value(!truthy(get(e_100290, NM(1034), SITE(164937)))); }); !truthy(t252104) ? t252104 : ({ const Value t252103 = get(get(c2_100291, NM(531), SITE(164938)), NM(2051), SITE(164939)); truthy(t252103) ? t252103 : get(get(c2_100291, NM(531), SITE(164940)), NM(1914), SITE(164941)); }); }))) {
(void)({ const Value t252105 = g_100292; ({ const Value t252106[] = {made(SHAPE(2510), {TX(15823), TX(2), ({ const Value t252107[] = {c2_100291}; call(G.tuneLimits_4830, undefined, t252107, uint32_t(1)); }), ({ const Value t252108[] = {s2_100289, c2_100291}; call(G.dials_4844, undefined, t252108, uint32_t(2)); })})}; invoke(t252105, NM(2), SITE(164942), t252106, uint32_t(1)); }); });
}
if (less(get(e_100290, NM(2091), SITE(164943)), Value(0.0), 1)) {
(void)({ const Value t252109 = g_100292; ({ const Value t252110[] = {made(SHAPE(708), {(equal(get(e_100290, NM(56), SITE(164944)), TX(3228)) ? TX(15824) : TX(15825)), ({ const Value t252123 = ({ const bool t252116 = equal(({ Value t252112; t252112 = ({ const Value t252115 = ({ const Value t252113 = get(e_100290, NM(1913), SITE(164945)); ({ const Value t252114[] = {Value((-1.0))}; invoke(t252113, NM(53), SITE(164946), t252114, uint32_t(1)); }); }); if (t252115.none()) goto L252111; get(t252115, NM(1019), SITE(164947)); }); L252111: t252112; }), TX(3338)); !t252116 ? Value(t252116) : get(e_100290, NM(2133), SITE(164948)); }); truthy(t252123) ? t252123 : (truthy(lengthOf(l_100293, SITE(164952))) ? glue({TX(15826), ({ const Value t252119 = ({ const Value t252117 = l_100293; ({ const Value t252118[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t252117, NM(16), SITE(164949), t252118, uint32_t(1)); }); }); ({ const Value t252120[] = {TX(2680)}; invoke(t252119, NM(17), SITE(164950), t252120, uint32_t(1)); }); }), TX(2801)}) : ({ const Value t252121[] = {c2_100291, get(e_100290, NM(1337), SITE(164951)), ({ const Value t252122[] = {e_100290}; call(G.groundOf_4705, undefined, t252122, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252121, uint32_t(3)); })); }), listed({({ const Value t252124[] = {(equal(get(e_100290, NM(56), SITE(164953)), TX(3228)) ? TX(15827) : TX(15828)), listed({TX(3338)}), made(SHAPE(2497), {glue({get(e_100290, NM(2091), SITE(164954)), TX(15829)}), Value((equal(get(e_100290, NM(56), SITE(164955)), TX(3228)) || !truthy(lengthOf(l_100293, SITE(164956)))))})}; call(G.ch_4861, undefined, t252124, uint32_t(3)); })})})}; invoke(t252109, NM(2), SITE(164957), t252110, uint32_t(1)); }); });
}
Value byEar_100295 = ({ const Value t252129 = get(e_100290, NM(1324), SITE(164958)); !truthy(t252129) ? t252129 : Value(less(({ const Value t252128 = ({ Value t252126; t252126 = ({ const Value t252127 = c2_100291; if (t252127.none()) goto L252125; get(t252127, NM(1973), SITE(164959)); }); L252125: t252126; }); truthy(t252128) ? t252128 : Value(0.0); }), Value(45.0), 3)); }); Value look7_100296 = ({ const Value t252130[] = {TX(15830), listed({TX(15831), TX(2385)}), made(SHAPE(710), {glue({(less(({ const Value t252134 = ({ Value t252132; t252132 = ({ const Value t252133 = c2_100291; if (t252133.none()) goto L252131; get(t252133, NM(1973), SITE(164960)); }); L252131: t252132; }); truthy(t252134) ? t252134 : Value(0.0); }), Value(70.0), 3) ? TX(15832) : TX(15833)), TX(15834)})})}; call(G.ch_4861, undefined, t252130, uint32_t(3)); });
if (truthy(({ const Value t252135 = byEar_100295; !truthy(t252135) ? t252135 : Value(!truthy(get(e_100290, NM(2048), SITE(164961)))); }))) {
(void)({ const Value t252136 = g_100292; ({ const Value t252137[] = {made(SHAPE(708), {TX(15835), TX(15836), listed({look7_100296})})}; invoke(t252136, NM(2), SITE(164962), t252137, uint32_t(1)); }); });
}
if (truthy(({ const Value t252138 = get(e_100290, NM(1324), SITE(164963)); !truthy(t252138) ? t252138 : Value(!truthy(get(e_100290, NM(1903), SITE(164964)))); }))) {
(void)({ const Value t252139 = g_100292; ({ const Value t252140[] = {made(SHAPE(708), {TX(15837), TX(15838), ({ Arr* t252141 = array(4); t252141->push(({ const Value t252142[] = {TX(15839), listed({TX(15831), TX(15632)}), made(SHAPE(710), {TX(15840)})}; call(G.ch_4861, undefined, t252142, uint32_t(3)); })); spread(t252141, (truthy(byEar_100295) ? Value(array()) : listed({look7_100296}))); t252141->push(({ const Value t252143[] = {TX(15841), listed({TX(15831), TX(5047)}), made(SHAPE(710), {TX(15842)})}; call(G.ch_4861, undefined, t252143, uint32_t(3)); })); t252141->push(({ const Value t252144[] = {glue({TX(15843), ({ const Value t252145[] = {({ const Value t252146[] = {s2_100289, get(e_100290, NM(2100), SITE(164965))}; call(G.nameOf_4724, undefined, t252146, uint32_t(2)); })}; call(G.short_4764, undefined, t252145, uint32_t(1)); })}), listed({TX(15831), TX(13733)}), made(SHAPE(710), {TX(15844)})}; call(G.ch_4861, undefined, t252144, uint32_t(3)); })); Value{t252141}; })})}; invoke(t252139, NM(2), SITE(164966), t252140, uint32_t(1)); }); });
}
if (equal(get(e_100290, NM(56), SITE(164967)), TX(3226))) {
(void)({ const Value t252147 = g_100292; ({ const Value t252148[] = {made(SHAPE(708), {TX(15845), (truthy(({ const Value t252151 = regex(TX(15847), ""); ({ const Value t252152[] = {get(e_100290, NM(2133), SITE(164971))}; invoke(t252151, NM(210), SITE(164972), t252152, uint32_t(1)); }); })) ? get(e_100290, NM(2133), SITE(164968)) : glue({({ const Value t252149[] = {get(e_100290, NM(757), SITE(164969)), Value(3.0)}; call(G.sec5_4606, undefined, t252149, uint32_t(2)); }), TX(2762), ({ const Value t252150 = get(e_100290, NM(2133), SITE(164970)); truthy(t252150) ? t252150 : TX(15846); })})), listed({({ const Value t252153[] = {TX(15848), listed({TX(2168)}), made(SHAPE(2511), {Value(true)})}; call(G.ch_4861, undefined, t252153, uint32_t(3)); })})})}; invoke(t252147, NM(2), SITE(164973), t252148, uint32_t(1)); }); });
} else {
if (!equal(get(e_100290, NM(56), SITE(164974)), TX(3228))) {
{
if (truthy(get(e_100290, NM(857), SITE(164975)))) {
(void)({ const Value t252154 = g_100292; ({ const Value t252155[] = {made(SHAPE(708), {TX(15849), (truthy(({ const Value t252163 = lengthOf(l_100293, SITE(164990)); truthy(t252163) ? t252163 : Value(!truthy(get(e_100290, NM(2091), SITE(164991)))); })) ? glue({(truthy(lengthOf(l_100293, SITE(164978))) ? glue({TX(15850), ({ const Value t252156[] = {get(e_100290, NM(2054), SITE(164976))}; call(G.sec5_4606, undefined, t252156, uint32_t(1)); }), TX(15851)}) : glue({TX(15852), ({ const Value t252157[] = {get(e_100290, NM(2054), SITE(164977))}; call(G.sec5_4606, undefined, t252157, uint32_t(1)); }), TX(15851)})), TX(197), ({ const Value t252158[] = {get(get(e_100290, NM(1983), SITE(164979)), NM(2054), SITE(164980))}; call(G.sec5_4606, undefined, t252158, uint32_t(1)); }), TX(2762), (({ Value t252162 = get(e_100290, NM(2054), SITE(164987)); equal(t252162, get(get(e_100290, NM(1983), SITE(164988)), NM(2054), SITE(164989))); }) ? TX(15853) : glue({(({ Value t252159 = get(e_100290, NM(2054), SITE(164981)); less(t252159, get(get(e_100290, NM(1983), SITE(164982)), NM(2054), SITE(164983)), 1); }) ? TX(15854) : TX(15855)), TX(197), ({ const Value t252160[] = {Value(std::fabs(({ Value t252161 = get(e_100290, NM(2054), SITE(164984)); (num(t252161) - num(get(get(e_100290, NM(1983), SITE(164985)), NM(2054), SITE(164986)))); })))}; call(G.sec5_4606, undefined, t252160, uint32_t(1)); }), TX(15856)}))}) : TX(15857)), listed({({ const Value t252164[] = {TX(15858), listed({TX(2168)}), made(SHAPE(2511), {Value((!!truthy(lengthOf(l_100293, SITE(164992))) || !truthy(get(e_100290, NM(2091), SITE(164993)))))})}; call(G.ch_4861, undefined, t252164, uint32_t(3)); })})})}; invoke(t252154, NM(2), SITE(164994), t252155, uint32_t(1)); }); });
} else {
if (truthy(get(e_100290, NM(2053), SITE(164995)))) {
{
Value x_100301 = ({ const Value t252165[] = {c2_100291, get(e_100290, NM(1337), SITE(164996)), ({ const Value t252166[] = {e_100290}; call(G.groundOf_4705, undefined, t252166, uint32_t(1)); })}; call(G.expected_4712, undefined, t252165, uint32_t(3)); }); double sp_100302 = (less(lengthOf(l_100293, SITE(164999)), Value(2.0), 1) ? std::sqrt(({ Value t252170 = ({ const Value t252167[] = {({ const Value t252168 = l_100293; ({ const Value t252169[] = {Value(function(w18307, "", 1, {l_100293}, 2))}; invoke(t252168, NM(16), SITE(164997), t252169, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t252167, uint32_t(1)); }); (num(t252170) / num(lengthOf(l_100293, SITE(164998)))); })) : 0.06);
(void)({ const Value t252171 = g_100292; ({ const Value t252172[] = {made(SHAPE(2512), {glue({TX(15859), ({ const Value t252173[] = {({ Value t252175; t252175 = ({ const Value t252176 = c2_100291; if (t252176.none()) goto L252174; get(t252176, NM(110), SITE(165000)); }); L252174: t252175; })}; call(G.marked_4631, undefined, t252173, uint32_t(1)); })}), ({ const Value t252177[] = {({ Value t252179; t252179 = ({ const Value t252180 = c2_100291; if (t252180.none()) goto L252178; get(t252180, NM(110), SITE(165001)); }); L252178: t252179; })}; call(G.marked_4631, undefined, t252177, uint32_t(1)); }), ({ const Value t252193 = glue({(truthy(lengthOf(l_100293, SITE(165011))) ? glue({TX(15860), (less(lengthOf(l_100293, SITE(165002)), Value(1.0), 1) ? TX(494) : TX(2)), TX(2765), ({ const Value t252183 = ({ const Value t252181 = l_100293; ({ const Value t252182[] = {Value(function(w18309, "", 1, {}, 2))}; invoke(t252181, NM(16), SITE(165003), t252182, uint32_t(1)); }); }); ({ const Value t252184[] = {TX(2680)}; invoke(t252183, NM(17), SITE(165004), t252184, uint32_t(1)); }); }), TX(2801)}) : ((less(get(e_100290, NM(2091), SITE(165006)), Value(0.0), 1) && !truthy(({ const bool t252192 = equal(({ Value t252188; t252188 = ({ const Value t252191 = ({ const Value t252189 = get(e_100290, NM(1913), SITE(165007)); ({ const Value t252190[] = {Value((-1.0))}; invoke(t252189, NM(53), SITE(165008), t252190, uint32_t(1)); }); }); if (t252191.none()) goto L252187; get(t252191, NM(1019), SITE(165009)); }); L252187: t252188; }), TX(3338)); !t252192 ? Value(t252192) : get(e_100290, NM(2133), SITE(165010)); }))) ? TX(2) : ({ const Value t252185[] = {c2_100291, get(e_100290, NM(1337), SITE(165005)), ({ const Value t252186[] = {e_100290}; call(G.groundOf_4705, undefined, t252186, uint32_t(1)); })}; call(G.noRuns_4715, undefined, t252185, uint32_t(3)); }))), TX(15861)}); invoke(t252193, NM(1056), SITE(165012), nullptr, uint32_t(0)); }), made(SHAPE(2513), {get(e_100290, NM(2054), SITE(165013)), Value(0.01)}), listed({f18308(Value((num(x_100301) - (sp_100302 * 0.8))), TX(15862), TX(15863), e_100290), ({ Obj* t252194 = object(2); copyInto(t252194, f18308(x_100301, TX(15864), ({ Value t252197 = made(SHAPE(2499), {TX(15865), TX(15866), TX(15867), TX(15868)}); element(t252197, ({ const Value t252195[] = {c2_100291, get(e_100290, NM(1337), SITE(165014)), ({ const Value t252196[] = {e_100290}; call(G.groundOf_4705, undefined, t252196, uint32_t(1)); })}; call(G.basis_4714, undefined, t252195, uint32_t(3)); })); }), e_100290)); t252194->put(NM(1962), Value(true)); Value{t252194}; }), f18308(add(x_100301, Value((sp_100302 * 1.2))), TX(15869), TX(15870), e_100290)})})}; invoke(t252171, NM(2), SITE(165015), t252172, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252198 = g_100292; ({ const Value t252199[] = {made(SHAPE(708), {TX(15871), (truthy(get(e_100290, NM(926), SITE(165019))) ? glue({(less(get(e_100290, NM(926), SITE(165017)), Value(0.0), 1) ? TX(15854) : glue({({ const Value t252200[] = {s2_100289, get(e_100290, NM(2100), SITE(165016))}; call(G.nameOf_4724, undefined, t252200, uint32_t(2)); }), TX(15872)})), TX(197), ({ const Value t252201[] = {Value(std::fabs(num(get(e_100290, NM(926), SITE(165018)))))}; call(G.sec5_4606, undefined, t252201, uint32_t(1)); }), TX(15856)}) : TX(15873)), ({ Arr* t252202 = array(2); t252202->push(({ const Value t252203[] = {(equal(({ Value t252205; t252205 = ({ const Value t252206 = get(e_100290, NM(321), SITE(165020)); if (t252206.none()) goto L252204; get(t252206, NM(103), SITE(165021)); }); L252204: t252205; }), TX(3230)) ? TX(15874) : TX(15858)), listed({TX(2168)}), ({ Obj* t252207 = object(2); t252207->put(NM(1962), Value(true)); copyInto(t252207, (equal(({ Value t252209; t252209 = ({ const Value t252210 = get(e_100290, NM(321), SITE(165022)); if (t252210.none()) goto L252208; get(t252210, NM(103), SITE(165023)); }); L252208: t252209; }), TX(3230)) ? made(SHAPE(710), {TX(15875)}) : Value(object()))); Value{t252207}; })}; call(G.ch_4861, undefined, t252203, uint32_t(3)); })); spread(t252202, (truthy(({ const bool t252216 = equal(({ Value t252213; t252213 = ({ const Value t252214 = get(e_100290, NM(321), SITE(165024)); if (t252214.none()) goto L252212; get(t252214, NM(103), SITE(165025)); }); L252212: t252213; }), TX(3230)); !t252216 ? Value(t252216) : ({ const Value t252215[] = {s2_100289, e_100290}; call(G.roadRubber_4814, undefined, t252215, uint32_t(2)); }); })) ? listed({({ const Value t252211[] = {TX(15876), listed({TX(14201)}), made(SHAPE(710), {TX(15877)})}; call(G.ch_4861, undefined, t252211, uint32_t(3)); })}) : Value(array()))); Value{t252202}; })})}; invoke(t252198, NM(2), SITE(165026), t252199, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t252217 = g_100292; ({ const Value t252218[] = {made(SHAPE(705), {TX(2), listed({({ const Value t252219[] = {(equal(get(e_100290, NM(56), SITE(165027)), TX(3228)) ? TX(15816) : TX(15878)), listed({TX(3335)}), ({ Obj* t252220 = object(2); copyInto(t252220, ({ const Value t252221[] = {s2_100289}; call(G.homeSum_4838, undefined, t252221, uint32_t(1)); })); t252220->put(NM(476), ((equal(get(e_100290, NM(56), SITE(165031)), TX(3228)) || !truthy(get(e_100290, NM(962), SITE(165032)))) ? TX(2) : (less(get(e_100290, NM(15), SITE(165030)), Value(1.0), 1) ? (less(get(({ const Value t252222[] = {s2_100289}; call(G.homeSum_4838, undefined, t252222, uint32_t(1)); }), NM(1981), SITE(165028)), Value(0.0), 1) ? TX(15879) : TX(15880)) : (equal(get(e_100290, NM(56), SITE(165029)), TX(3229)) ? TX(15881) : TX(15882))))); Value{t252220}; })}; call(G.ch_4861, undefined, t252219, uint32_t(3)); })})})}; invoke(t252217, NM(2), SITE(165033), t252218, uint32_t(1)); }); });
return made(SHAPE(2506), {TX(3316), get(e_100290, NM(64), SITE(165034)), ({ const Value t252228 = ({ Value t252224; t252224 = ({ const Value t252225 = get(e_100290, NM(1727), SITE(165035)); if (t252225.none()) goto L252223; ({ const Value t252226[] = {TX(197)}; invoke(t252225, NM(17), SITE(165036), t252226, uint32_t(1)); }); }); L252223: t252224; }); truthy(t252228) ? t252228 : ({ const Value t252227[] = {e_100290}; call(G.skyText_4813, undefined, t252227, uint32_t(1)); }); }), facts_100294, g_100292});
}
// function 155785
Value w18345(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100380 = c[0]; 
return get(element(G.GEAR_4720, k2_100380), NM(64), SITE(165463));
}
// run 155935
Value w18441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t253152; t253152 = ({ const Value t253153 = get(get(get(self, NM(3526), SITE(165933)), NM(601), SITE(165934)), NM(1784), SITE(165935)); if (t253153.none()) goto L253151; get(t253153, NM(336), SITE(165936)); }); L253151: t253152; });
}
// to 155990
Value w18450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_100559 = c[0]; 
Value n3_100560 = (truthy(({ const Value t253246 = ({ const Value t253245 = land_100559; !truthy(t253245) ? t253245 : Value(less(lengthOf(G.LANDS6_4874, SITE(166042)), Value(1.0), 1)); }); !truthy(t253246) ? t253246 : Value(!equal(get(self, NM(78), SITE(166043)), land_100559)); })) ? ({ const Value t253243 = G.LANDS6_4874; ({ const Value t253244[] = {Value(function(w18451, "", 1, {land_100559}, 2))}; invoke(t253243, NM(500), SITE(166041), t253244, uint32_t(1)); }); }) : Value((-1.0)));
return (less(n3_100560, Value(0.0), 0) ? ({ 0.0; undefined; }) : n3_100560);
}
// function 156258
Value w18489(const Call& c) { (void)c;   const Value S37_100691 = c.fn->held_()[0]; const Value broke_100689 = c.fn->held_()[1];   
return ({ const Value t253683 = ({ Value t253681; t253681 = ({ const Value t253682 = get(S37_100691, NM(1784), SITE(166641)); if (t253682.none()) goto L253680; get(t253682, NM(1965), SITE(166642)); }); L253680: t253681; }); !truthy(t253683) ? t253683 : call(broke_100689, undefined, nullptr, uint32_t(0)); });
}
// function 156871
Value w18537(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100758 = c.fn->held_()[0];  Value p2_100760 = c[0]; 
return ({ const Value t253833[] = {p2_100760, made(SHAPE(2567), {get(c2_100758, NM(122), SITE(166800)), ({ const Value t253834 = get(get(c2_100758, NM(77), SITE(166801)), NM(3917), SITE(166802)); truthy(t253834) ? t253834 : Value((Jmod(num(get(c2_100758, NM(122), SITE(166803))), 14.0) > 12.6)); }), ({ const Value t253835 = get(get(c2_100758, NM(77), SITE(166804)), NM(3918), SITE(166805)); truthy(t253835) ? t253835 : Value(0.0); }), (truthy(get(get(c2_100758, NM(77), SITE(166806)), NM(3919), SITE(166807))) ? TX(790) : ({ 0.0; undefined; })), get(get(c2_100758, NM(77), SITE(166808)), NM(3917), SITE(166809)), Value(equal(get(get(c2_100758, NM(77), SITE(166810)), NM(2172), SITE(166811)), TX(513)))})}; call(G.dog_1546, undefined, t253833, uint32_t(2)); });
}
// constructor 156930
Value w18554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253883 = construct(G.Scene3_4281, nullptr, uint32_t(0)); set(self, NM(1146), t253883, SITE(166875)); t253883; });
(void)({ Value t253886 = get(self, NM(1146), SITE(166878)); ({ const bool t253885 = ({ const bool t253884 = true; set(get(self, NM(1146), SITE(166876)), NM(1199), Value(t253884), SITE(166877)); t253884; }); set(t253886, NM(872), Value(t253885), SITE(166879)); t253885; }); });
return self;
}
// function 157321
Value w18585(const Call& c) { (void)c;   const Value c2_100935 = c.fn->held_()[0];  Value p_100936 = c[0]; 
(void)({ const Value t254295 = p_100936; ({ const Value t254296[] = {Value(0.165), Value(0.1), Value(0.09), Value(0.035), (equal(get(get(c2_100935, NM(77), SITE(167241)), NM(2332), SITE(167242)), Value(false)) ? TX(16243) : TX(16244)), Value(0.0)}; invoke(t254295, NM(126), SITE(167243), t254296, uint32_t(6)); }); });
(void)({ const Value t254297 = p_100936; ({ const Value t254298[] = {listed({listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100935, NM(122), SITE(167244))) / 13.0)) * 2.4))))))), Value(0.1)}), listed({Value((0.18 + (0.06 * (0.5 + (0.5 * std::sin((std::floor((num(get(c2_100935, NM(122), SITE(167245))) / 13.0)) * 2.4))))))), Value(0.135)})}), TX(3909), Value(0.006)}; invoke(t254297, NM(183), SITE(167246), t254298, uint32_t(3)); }); });
if (!equal(get(get(c2_100935, NM(77), SITE(167247)), NM(2332), SITE(167248)), Value(false))) {
{
double f3_100937 = Jmod((num(get(c2_100935, NM(122), SITE(167249))) * 0.7), 1.0);
(void)({ const Value t254299 = p_100936; ({ const Value t254300[] = {Value(0.09), Value(0.09), Value((0.1 + (f3_100937 * 0.1))), Value(0.5), Value(1.3), glue({TX(16245), Value((0.5 * (1.0 - f3_100937))), TX(21)}), Value(0.008)}; invoke(t254299, NM(175), SITE(167250), t254300, uint32_t(7)); }); });
}
}
return undefined;
}
// HALF 157498
Value w18628(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4957);
}
// stove 157764
Value w18678(const Call& c) { Globals& G = *now_; (void)c;     Value p_101076 = c[0]; Value t_101077 = c[1]; Value t254591 = c[2]; if (t254591.undef()) t254591 = Value(object()); Value s2_101078 = t254591; 
double f3_101079 = (0.7 + ({ double t254592 = (0.3 * std::sin((num(t_101077) * 7.0))); (t254592 * std::sin((num(t_101077) * 4.3))); }));
(void)({ const Value t254593 = p_101076; ({ const Value t254594[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t254593, NM(315), SITE(167508), t254594, uint32_t(3)); }); });
for (Walk t254595(listed({Value(0.07), Value(0.35)})); t254595.next();) { Value a2_101080 = t254595.now();
(void)({ const Value t254596 = p_101076; ({ const Value t254597[] = {listed({listed({a2_101080, Value(0.0)}), listed({add(a2_101080, Value((less(a2_101080, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4965, Value(0.035)}; invoke(t254596, NM(183), SITE(167509), t254597, uint32_t(3)); }); });
}
(void)({ const Value t254598 = p_101076; ({ const Value t254599[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4965}; invoke(t254598, NM(126), SITE(167510), t254599, uint32_t(5)); }); });
(void)({ const Value t254600 = p_101076; ({ const Value t254601[] = {TX(16271), ({ const Value t254602 = p_101076; ({ const Value t254603[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16272)}), listed({Value(0.35), TX(16273)}), listed({Value(1.0), TX(5239)})}; invoke(t254602, NM(236), SITE(167511), t254603, uint32_t(7)); }); })}; invoke(t254600, NM(217), SITE(167512), t254601, uint32_t(2)); }); });
(void)({ const Value t254604 = p_101076; ({ const Value t254605[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16274)}; invoke(t254604, NM(126), SITE(167513), t254605, uint32_t(5)); }); });
(void)({ const Value t254606 = p_101076; ({ const Value t254607[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5431)}; invoke(t254606, NM(126), SITE(167514), t254607, uint32_t(5)); }); });
(void)({ const Value t254608 = p_101076; ({ const Value t254609[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16275)}; invoke(t254608, NM(126), SITE(167515), t254609, uint32_t(5)); }); });
(void)({ const Value t254610 = p_101076; ({ const Value t254611[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16276), Value(1.0), Value(0.02)}; invoke(t254610, NM(126), SITE(167516), t254611, uint32_t(7)); }); });
{ double n3_101081 = 0.0;
for (; (n3_101081 < 4.0); (n3_101081 = (n3_101081 + 1.0))) {
(void)({ const Value t254613 = p_101076; ({ const Value t254614[] = {Value((0.145 + (n3_101081 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1480), Value(double(i32((130.0 + (60.0 * f3_101079))) | i32(0.0))), TX(16277), Value((0.6 + (0.4 * f3_101079))), TX(21)}), Value(0.0)}; invoke(t254613, NM(126), SITE(167517), t254614, uint32_t(6)); }); });
} }
(void)({ const Value t254615 = p_101076; ({ const Value t254616[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4962}; invoke(t254615, NM(112), SITE(167518), t254616, uint32_t(4)); }); });
(void)({ const Value t254617 = p_101076; ({ const Value t254618[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4057), Value(0.008)}; invoke(t254617, NM(183), SITE(167519), t254618, uint32_t(3)); }); });
(void)({ const Value t254619 = p_101076; ({ const Value t254620[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_101079))}; invoke(t254619, NM(314), SITE(167520), t254620, uint32_t(5)); }); });
return undefined;
}
// function 158406
Value w18755(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101322 = c.fn->held_()[0]; const Value V3_101319 = c.fn->held_()[1];  Value m3_101323 = c[0]; Value n3_101324 = c[1]; 
return ({ const Value t255225 = l_101322; ({ const Value t255226[] = {made(SHAPE(2578), {add(TX(1334), n3_101324), ({ const Value t255227 = V3_101319; ({ const Value t255228[] = {Value((num(m3_101323) - 0.25))}; invoke(t255227, NM(83), SITE(167960), t255228, uint32_t(1)); }); }), Value(({ Value t255230 = get(V3_101319, NM(88), SITE(167961)); (num(t255230) - ({ double t255229 = (G.HIGH6_4954 - 0.7); (t255229 * num(get(V3_101319, NM(135), SITE(167962)))); })); })), Value((0.5 * num(get(V3_101319, NM(135), SITE(167963))))), Value((0.3 * num(get(V3_101319, NM(135), SITE(167964)))))})}; invoke(t255225, NM(2), SITE(167965), t255226, uint32_t(1)); }); });
}
// function 158572
Value w18772(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101367 = c[0]; 
const Value t255283 = c2_101367; needObject(t255283); Value P14_101368 = get(t255283, NM(633), SITE(167991)); Value w_101369 = ({ const Value t255284[] = {TX(2885), get(P14_101368, NM(447), SITE(167992))}; construct(G.Way2_4929, t255284, uint32_t(2)); }); Value x_101370 = add(get(P14_101368, NM(126), SITE(167993)), Value(0.02));
(void)({ const Value t255289 = ({ const Value t255287 = ({ const Value t255285 = w_101369; ({ const Value t255286[] = {x_101370, Value(1.0)}; invoke(t255285, NM(918), SITE(167994), t255286, uint32_t(2)); }); }); ({ const Value t255288[] = {Value(1.0)}; invoke(t255287, NM(644), SITE(167995), t255288, uint32_t(1)); }); }); ({ const Value t255290[] = {TX(4082), Value(1.2), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t255289, NM(922), SITE(167996), t255290, uint32_t(3)); }); });
Value t0_101371 = get(w_101369, NM(122), SITE(167997));
(void)({ const Value t255301 = ({ const Value t255299 = ({ const Value t255297 = ({ const Value t255295 = ({ const Value t255293 = ({ const Value t255291 = w_101369; ({ const Value t255292[] = {TX(346), Value(2.4)}; invoke(t255291, NM(922), SITE(167998), t255292, uint32_t(2)); }); }); ({ const Value t255294[] = {TX(674), Value(2.4), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255293, NM(922), SITE(167999), t255294, uint32_t(3)); }); }); ({ const Value t255296[] = {get(P14_101368, NM(447), SITE(168000)), Value(0.95), made(SHAPE(107), {TX(623), TX(4073)})}; invoke(t255295, NM(918), SITE(168001), t255296, uint32_t(3)); }); }); ({ const Value t255298[] = {Value(1.0)}; invoke(t255297, NM(644), SITE(168002), t255298, uint32_t(1)); }); }); ({ const Value t255300[] = {TX(762), Value(1.0)}; invoke(t255299, NM(922), SITE(168003), t255300, uint32_t(2)); }); }); invoke(t255301, NM(75), SITE(168004), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101369, NM(122), SITE(168005)), listed({listed({add(t0_101371, Value(2.6)), TX(2885), TX(16373)})}), listed({listed({t0_101371, TX(1204), Value(3.0), Value(0.8), add(t0_101371, Value(2.4))})}), Value(function(w18773, "at", 1, {w_101369, t0_101371, x_101370}, 2))});
}
// function 158649
Value w18800(const Call& c) { (void)c;     Value p2_101427 = c[0]; 
(void)({ const Value t255483 = p2_101427; ({ const Value t255484[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4001)}; invoke(t255483, NM(126), SITE(168134), t255484, uint32_t(5)); }); });
(void)({ const Value t255485 = p2_101427; ({ const Value t255486[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4002), Value(0.0)}; invoke(t255485, NM(221), SITE(168135), t255486, uint32_t(3)); }); });
return undefined;
}
// mixc 158755
Value w18859(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc15_5023;
}
// things18 159985
Value w18985(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101780 = c[0]; 
Value V3_101781 = get(shop2_101780, NM(2206), SITE(168932)); Value P14_101782 = get(shop2_101780, NM(445), SITE(168933));
if (truthy(get(P14_101782, NM(924), SITE(168934)))) {
return Value(array());
}
return listed({(truthy(({ const Value t256539[] = {get(P14_101782, NM(200), SITE(168947)), TX(4197)}; call(G.has8_5052, undefined, t256539, uint32_t(2)); })) ? made(SHAPE(2578), {TX(1334), ({ const Value t256531 = V3_101781; ({ const Value t256532[] = {Value((num(get(P14_101782, NM(128), SITE(168935))) - 1.78))}; invoke(t256531, NM(83), SITE(168936), t256532, uint32_t(1)); }); }), Value(({ Value t256534 = get(V3_101781, NM(88), SITE(168937)); (num(t256534) - ({ double t256533 = (G.HIGH8_5044 - 0.0); (t256533 * num(get(V3_101781, NM(135), SITE(168938)))); })); })), Value((1.26 * num(get(V3_101781, NM(135), SITE(168939))))), Value((0.2 * num(get(V3_101781, NM(135), SITE(168940)))))}) : made(SHAPE(2578), {TX(1334), ({ const Value t256535 = V3_101781; ({ const Value t256536[] = {Value((num(get(P14_101782, NM(257), SITE(168941))) - 0.12))}; invoke(t256535, NM(83), SITE(168942), t256536, uint32_t(1)); }); }), Value(({ Value t256538 = get(V3_101781, NM(88), SITE(168943)); (num(t256538) - ({ double t256537 = G.HIGH8_5044; (t256537 * num(get(V3_101781, NM(135), SITE(168944)))); })); })), Value((0.28 * num(get(V3_101781, NM(135), SITE(168945))))), Value((0.6 * num(get(V3_101781, NM(135), SITE(168946)))))})), made(SHAPE(2578), {TX(629), ({ const Value t256540 = V3_101781; ({ const Value t256541[] = {Value((num(get(P14_101782, NM(128), SITE(168948))) - 1.55))}; invoke(t256540, NM(83), SITE(168949), t256541, uint32_t(1)); }); }), ({ Value t256542 = get(V3_101781, NM(8), SITE(168950)); add(t256542, Value((0.14 * num(get(V3_101781, NM(135), SITE(168951)))))); }), Value((0.9 * num(get(V3_101781, NM(135), SITE(168952))))), Value((0.34 * num(get(V3_101781, NM(135), SITE(168953)))))})});
}
// function 160560
Value w19083(const Call& c) { (void)c;     Value c2_102010 = c[0]; 
{ double n3_102011 = 0.0;
for (; (n3_102011 < 9.0); (n3_102011 = (n3_102011 + 1.0))) {
{
Value u_102012 = ({ Value t257265 = get(c2_102010, NM(122), SITE(169389)); f58(t257265, 0.05, n3_102011, Value(9.0), undefined); });
(void)({ const Value t257266 = get(c2_102010, NM(221), SITE(169390)); ({ const Value t257267[] = {({ const Value t257268 = c2_102010; ({ const Value t257269[] = {Value(({ double t257272 = ({ double t257270 = (num(get(get(c2_102010, NM(633), SITE(169391)), NM(128), SITE(169392))) - 0.9); (t257270 + (n3_102011 * 0.22)); }); (t257272 + (0.1 * std::sin(num(({ Value t257271 = get(c2_102010, NM(122), SITE(169393)); add(t257271, Value(n3_102011)); }))))); }))}; invoke(t257268, NM(83), SITE(169394), t257269, uint32_t(1)); }); }), Value(({ Value t257274 = get(get(c2_102010, NM(2206), SITE(169395)), NM(8), SITE(169396)); (num(t257274) - ({ double t257273 = (0.4 + (num(u_102012) * 1.7)); (t257273 * num(get(get(c2_102010, NM(2206), SITE(169397)), NM(135), SITE(169398)))); })); })), Value(function(w19084, "", 1, {u_102012}, 2))}; invoke(t257266, NM(53), SITE(169399), t257267, uint32_t(3)); }); });
}
} }
return undefined;
}
// dropped 160892
Value w19152(const Call& c) { Globals& G = *now_; (void)c;     Value p_102208 = c[0]; Value x_102209 = c[1]; Value t257718 = c[2]; if (t257718.undef()) t257718 = Value(object()); Value o_102210 = t257718; Value t257719 = c[3]; if (t257719.undef()) t257719 = Value(0.0); Value y_102211 = t257719; 
(void)({ const Value t257720 = p_102208; ({ const Value t257721[] = {add(x_102209, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257720, NM(315), SITE(169660), t257721, uint32_t(3)); }); });
(void)({ const Value t257722 = p_102208; ({ const Value t257723[] = {glue({TX(1643), add(x_102209, Value(0.3)), TX(16654), add(x_102209, Value(0.6)), TX(16498), add(x_102209, Value(0.95)), TX(16655), add(x_102209, Value(0.7)), TX(4435), add(x_102209, Value(0.3)), TX(16656)}), TX(4400), Value(0.0)}; invoke(t257722, NM(217), SITE(169661), t257723, uint32_t(3)); }); });
(void)({ const Value t257724 = p_102208; ({ const Value t257725[] = {x_102209, add(Value((-0.03)), y_102211), Value(function(w19153, "", 1, {o_102210}, 2)), Value(0.035)}; invoke(t257724, NM(431), SITE(169662), t257725, uint32_t(4)); }); });
(void)({ const Value t257726 = p_102208; ({ const Value t257727[] = {listed({listed({add(x_102209, Value(1.05)), Value(0.0)}), listed({add(x_102209, Value(1.2)), Value(0.01)}), listed({add(x_102209, Value(1.17)), Value(0.09)}), listed({add(x_102209, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5087, Value(0.006)}; invoke(t257726, NM(221), SITE(169663), t257727, uint32_t(4)); }); });
(void)({ const Value t257728 = p_102208; ({ const Value t257729[] = {listed({listed({add(x_102209, Value(0.72)), Value(0.0)}), listed({add(x_102209, Value(0.8)), Value(0.0)}), listed({add(x_102209, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5087, Value(0.005)}; invoke(t257728, NM(221), SITE(169664), t257729, uint32_t(4)); }); });
return undefined;
}
// at 162566
Value w19301(const Call& c) { Globals& G = *now_; (void)c;   const Value k_102630 = c.fn->held_()[0]; const Value t0_102631 = c.fn->held_()[1]; const Value t1_102632 = c.fn->held_()[2]; const double a2_102628 = num(c.fn->held_()[3]);  Value t_102633 = c[0]; 
Value m3_102634 = ({ const Value t258619 = k_102630; ({ const Value t258620[] = {t_102633}; invoke(t258619, NM(53), SITE(170338), t258620, uint32_t(1)); }); });
return made(SHAPE(857), {listed({m3_102634}), (truthy(({ const Value t258622 = ({ const Value t258621[] = {t_102633, Value((num(t0_102631) - 0.5)), add(t1_102632, Value(2.6))}; call(G.on9_5174, undefined, t258621, uint32_t(3)); }); !truthy(t258622) ? t258622 : m3_102634; })) ? listed({Value(function(w19302, "", 1, {m3_102634, Value(a2_102628)}, 2))}) : Value(array()))});
}
// story2 162694
Value w19345(const Call& c) { Globals& G = *now_; (void)c;     Value id_102709 = c[0]; Value c2_102710 = c[1]; 
return ({ Obj* t258749 = object(2); t258749->put(NM(49), id_102709); copyInto(t258749, ({ const Value t258750 = element(G.STORIES3_5177, id_102709); const Value t258751 = element(t258750, Value(1.0)); ({ const Value t258752[] = {c2_102710}; call(t258751, t258750, t258752, uint32_t(1)); }); })); Value{t258749}; });
}
// tone2 162742
Value w19348(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102715 = c[0]; 
return get(({ const Value t258756 = ({ const Value t258755 = element(G.ROOMS3_5190, room8_102715); truthy(t258755) ? t258755 : ({ Value t258754 = G.ROOMS3_5190; element(t258754, element(G.SAME2_5188, room8_102715)); }); }); truthy(t258756) ? t258756 : get(G.ROOMS3_5190, NM(1415), SITE(170445)); }), NM(284), SITE(170446));
}
// load 162776
static Sleeper g19352(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102721 = c[0]; Value place9_102722 = c[1]; 
if (truthy(({ const Value t258786 = ctx_102721; !truthy(t258786) ? t258786 : Value(!equal(ctx_102721, get(self, NM(1992), SITE(170477)))); }))) {
{
(void)({ const Value t258787 = self; invoke(t258787, NM(944), SITE(170478), nullptr, uint32_t(0)); });
(void)({ const Value t258788 = ctx_102721; set(self, NM(1992), t258788, SITE(170479)); t258788; });
(void)({ const Value t258789 = Value(object()); set(self, NM(1586), t258789, SITE(170480)); t258789; });
(void)({ const Value t258790 = null; set(self, NM(924), t258790, SITE(170481)); t258790; });
}
}
if ((({ Value t258792 = get(self, NM(1559), SITE(170482)); less(t258792, ({ const Value t258791 = global(NM(511), SITE(170483)); invoke(t258791, NM(939), SITE(170484), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170485))))) {
co_return Value(false);
}
(void)({ const Value t258794 = add(({ const Value t258793 = get(self, NM(2696), SITE(170486)); truthy(t258793) ? t258793 : Value(0.0); }), Value(1.0)); set(self, NM(2696), t258794, SITE(170487)); t258794; });
{ Finally fin_258795([&] {
({ const Value t258796 = self; const Value t258798 = get(t258796, NM(2696), SITE(170488)); const double t258799 = (num(t258798) - 1.0); set(t258796, NM(2696), Value(t258799), SITE(170489)); t258799; });
});
bool t258802 = false; Value t258801; try {
(void)({ const Value t258804 = self; Value t258803 = get(t258804, NM(74), SITE(170490)); if (!truthy(t258803)) { t258803 = ({ const Value t258807 = ({ const Value t258805[] = {({ const Value t258806[] = {get(self, NM(3755), SITE(170493)), get(self, NM(88), SITE(170494))}; construct(global(NM(3257), SITE(170495)), t258806, uint32_t(2)); })}; call(global(NM(1208), SITE(170492)), undefined, t258805, uint32_t(1)); }); ({ const Value t258808[] = {Value(function(w19353, "", 1, {}, 2))}; invoke(t258807, NM(1219), SITE(170496), t258808, uint32_t(1)); }); }); set(t258804, NM(74), t258803, SITE(170491)); } t258803; });
Value d_102723 = ({ const Value t258809 = (co_await Wait{get(self, NM(74), SITE(170497))}); set(self, NM(16), t258809, SITE(170498)); t258809; }); Value want_102724 = (truthy(({ const Value t258812 = global(NM(154), SITE(170499)); ({ const Value t258813[] = {place9_102722}; invoke(t258812, NM(1467), SITE(170500), t258813, uint32_t(1)); }); })) ? place9_102722 : ({ const Value t258811 = place9_102722; !truthy(t258811) ? t258811 : ({ const Value t258810 = element(G.HERE_5187, place9_102722); truthy(t258810) ? t258810 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258814 = global(NM(2949), SITE(170501)); ({ const Value t258815[] = {({ const Value t258816 = get(d_102723, NM(531), SITE(170502)); ({ const Value t258817[] = {Value(function(w19354, "", 2, {want_102724, d_102723, self}, 2))}; invoke(t258816, NM(16), SITE(170503), t258817, uint32_t(1)); }); })}; invoke(t258814, NM(270), SITE(170504), t258815, uint32_t(1)); }); })});
Value p_102725 = get(self, NM(1645), SITE(170505));
(void)({ const Value t258818 = null; set(self, NM(1645), t258818, SITE(170506)); t258818; });
if (truthy(({ const Value t258821 = p_102725; !truthy(t258821) ? t258821 : Value(({ Value t258820 = get(p_102725, NM(935), SITE(170507)); less(t258820, ({ const Value t258819 = global(NM(511), SITE(170508)); invoke(t258819, NM(939), SITE(170509), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258822 = self; ({ const Value t258823[] = {get(p_102725, NM(49), SITE(170510)), ({ Obj* t258824 = object(2); copyInto(t258824, get(p_102725, NM(112), SITE(170511))); t258824->put(NM(856), Value(Jmax(0.0, (({ Value t258826 = get(p_102725, NM(53), SITE(170512)); (num(t258826) - num(({ const Value t258825 = global(NM(511), SITE(170513)); invoke(t258825, NM(939), SITE(170514), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258824}; })}; invoke(t258822, NM(967), SITE(170515), t258823, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258800) { t258802 = true; t258801 = t258800.v; } if (t258802) { Value e_102729 = t258801;
(void)({ const Value t258827 = (truthy(get(self, NM(16), SITE(170517))) ? get(self, NM(74), SITE(170516)) : null); set(self, NM(74), t258827, SITE(170518)); t258827; });
for (Keys t258828(get(self, NM(923), SITE(170519))); t258828.next();) { Value k_102730 = t258828.now();
if (!truthy(element(get(self, NM(3962), SITE(170520)), k_102730))) {
(void)eraseAt(get(self, NM(923), SITE(170521)), k_102730);
}
}
(void)({ const Value t258830 = add(({ const Value t258829 = global(NM(511), SITE(170522)); invoke(t258829, NM(939), SITE(170523), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t258830, SITE(170524)); t258830; });
(void)({ const Value t258831 = global(NM(2281), SITE(170525)); ({ const Value t258832[] = {TX(16716), get(self, NM(3755), SITE(170526)), e_102729}; invoke(t258831, NM(36), SITE(170527), t258832, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163124
Value w19389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102833 = c[0]; 
return ({ const bool t259182 = !truthy(({ const Value t259178 = get(self, NM(2102), SITE(170829)); ({ const Value t259179[] = {k_102833}; invoke(t259178, NM(57), SITE(170830), t259179, uint32_t(1)); }); })); !t259182 ? Value(t259182) : ({ const Value t259180 = get(self, NM(2102), SITE(170831)); ({ const Value t259181[] = {k_102833}; invoke(t259180, NM(232), SITE(170832), t259181, uint32_t(1)); }); }); });
}
// function 163534
Value w19439(const Call& c) { (void)c;   const Value a2_102986 = c.fn->held_()[0]; const Value r_102979 = c.fn->held_()[1];  Value b_102987 = c[0]; 
return Value((less(a2_102986, b_102987, 0) && less(get(r_102979, NM(853), SITE(171509)), b_102987, 3)));
}
// back 164305
Value w19584(const Call& c) { (void)c;     Value p_103404 = c[0]; Value P14_103405 = c[1]; 
{ Box* n3_103406 = box(Value(0.0));
for (bool t261179 = false;; t261179 = true) { if (t261179) { n3_103406 = box(n3_103406->v); (n3_103406->v = Value((num(n3_103406->v) + 1.0)));
 } if (!less(n3_103406->v, Value(4.0), 0)) break;
(void)({ const Value t261180 = p_103404; ({ const Value t261181[] = {Value((num(get(P14_103405, NM(300), SITE(172820))) - 0.5)), Value((0.02 + (num(n3_103406->v) * 0.075))), Value(function(w19585, "", 1, {Value(reinterpret_cast<uint64_t>(n3_103406), 0)}, 2))}; invoke(t261180, NM(431), SITE(172821), t261181, uint32_t(3)); }); });
} }
return undefined;
}
// sold 164499
Value w19622(const Call& c) { (void)c;     Value d_103487 = c[0]; 
return made(SHAPE(2611), {(equal(get(d_103487, NM(909), SITE(172915)), TX(4575)) ? TX(16816) : TX(16817)), listed({made(SHAPE(2688), {TX(2201), TX(3335), get(d_103487, NM(110), SITE(172916)), get(d_103487, NM(1021), SITE(172917)), get(d_103487, NM(1901), SITE(172918)), get(d_103487, NM(1342), SITE(172919)), Value(14.5), Value(0.0), Value(function(w19623, "play", 1, {d_103487}, 2))})})});
}
// function 165244
Value w19724(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103840 = c[0]; 
(void)({ const Value t262171 = p2_103840; ({ const Value t262172[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t262171, NM(315), SITE(173452), t262172, uint32_t(4)); }); });
(void)({ const Value t262173[] = {p2_103840}; call(G.tractor_5304, undefined, t262173, uint32_t(1)); });
return undefined;
}
// wall 166052
Value w19833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263342 = self; needObject(t263342); Value L3_104237 = get(t263342, NM(171), SITE(174360)); Value w_104238 = get(t263342, NM(4), SITE(174361)); Value pd_104239 = get(t263342, NM(3792), SITE(174362)); double s2_104240 = ({ double t263343 = (1700.0 / (num(w_104238) * num(pd_104239))); Jmin(t263343, num((truthy(get(self, NM(450), SITE(174364))) ? Value(1.0) : get(L3_104237, NM(2), SITE(174363))))); }); Value c2_104241 = ({ const Value t263344 = self; ({ const Value t263345[] = {Value(((num(w_104238) * num(pd_104239)) * s2_104240)), Value(((num(get(L3_104237, NM(830), SITE(174365))) * num(pd_104239)) * s2_104240))}; invoke(t263344, NM(1498), SITE(174366), t263345, uint32_t(2)); }); }); Value x_104242 = ({ const Value t263346 = c2_104241; ({ const Value t263347[] = {TX(19)}; invoke(t263346, NM(41), SITE(174367), t263347, uint32_t(1)); }); }); Value P14_104243 = get(L3_104237, NM(2679), SITE(174368)); Value R3_104244 = ({ const Value t263348[] = {Value(5.0)}; call(G.rng8_5348, undefined, t263348, uint32_t(1)); }); Value r_104245 = get(L3_104237, NM(419), SITE(174369));
(void)({ const Value t263349 = x_104242; ({ const Value t263350[] = {Value((num(pd_104239) * s2_104240)), Value((num(pd_104239) * s2_104240))}; invoke(t263349, NM(155), SITE(174370), t263350, uint32_t(2)); }); });
(void)({ const Value t263351 = TX(17053); set(x_104242, NM(25), t263351, SITE(174371)); t263351; });
(void)({ const Value t263352 = x_104242; ({ const Value t263353[] = {Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174372))}; invoke(t263352, NM(44), SITE(174373), t263353, uint32_t(4)); }); });
{ double a2_104255 = 0.0;
for (; less(Value(a2_104255), w_104238, 0); (void)(a2_104255 = ({ double t263354 = a2_104255; (t263354 + (num(r_104245) * 0.11)); }))) {
{
(void)({ const Value t263356 = TX(17054); set(x_104242, NM(25), t263356, SITE(174374)); t263356; });
(void)({ const Value t263357 = x_104242; ({ const Value t263358[] = {Value(a2_104255), Value(0.0), Value((num(r_104245) * 0.05)), get(L3_104237, NM(830), SITE(174375))}; invoke(t263357, NM(44), SITE(174376), t263358, uint32_t(4)); }); });
}
} }
{ double i_104256 = 0.0;
for (; ({ double t263360 = i_104256; (t263360 < ((num(w_104238) * num(get(L3_104237, NM(830), SITE(174377)))) / 900.0)); }); (i_104256 = (i_104256 + 1.0))) {
{
(void)({ const Value t263361 = (less(call(R3_104244, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17055) : TX(17056)); set(x_104242, NM(25), t263361, SITE(174378)); t263361; });
(void)({ const Value t263362 = x_104242; ({ const Value t263363[] = {Value((num(call(R3_104244, undefined, nullptr, uint32_t(0))) * num(w_104238))), Value(({ Value t263364 = call(R3_104244, undefined, nullptr, uint32_t(0)); (num(t263364) * num(get(L3_104237, NM(830), SITE(174379)))); })), Value((2.0 + (5.0 * num(call(R3_104244, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263362, NM(44), SITE(174380), t263363, uint32_t(4)); }); });
}
} }
double q2_104246 = (num(r_104245) * 0.1); Value y02_104247 = ({ Value t263366 = ({ Value t263365 = get(P14_104243, NM(8), SITE(174381)); add(t263365, get(P14_104243, NM(182), SITE(174382))); }); add(t263366, Value((num(r_104245) * 0.07))); });
(void)({ const Value t263367 = TX(17057); set(x_104242, NM(25), t263367, SITE(174383)); t263367; });
(void)({ const Value t263368 = x_104242; ({ const Value t263369[] = {Value(0.0), y02_104247, w_104238, Value((num(get(L3_104237, NM(830), SITE(174384))) - num(y02_104247)))}; invoke(t263368, NM(44), SITE(174385), t263369, uint32_t(4)); }); });
{ Value y2_104257 = y02_104247; double n3_104258 = 0.0;
for (; ({ Value t263371 = y2_104257; less(t263371, get(L3_104237, NM(830), SITE(174386)), 0); }); (void)(y2_104257 = add(y2_104257, Value(q2_104246))), (n3_104258 = (n3_104258 + 1.0))) {
{ double a2_104259 = (-Jmod((num(w_104238) / 2.0), q2_104246));
for (; less(Value(a2_104259), w_104238, 0); (void)(a2_104259 = (a2_104259 + q2_104246))) {
{
(void)({ const Value t263375 = glue({TX(85), (less(call(R3_104244, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17058) : TX(17059)), TX(1), ({ const Value t263373 = Value((0.12 * num(call(R3_104244, undefined, nullptr, uint32_t(0))))); ({ const Value t263374[] = {Value(3.0)}; invoke(t263373, NM(174), SITE(174387), t263374, uint32_t(1)); }); }), TX(21)}); set(x_104242, NM(25), t263375, SITE(174388)); t263375; });
(void)({ const Value t263376 = x_104242; ({ const Value t263377[] = {Value(a2_104259), y2_104257, Value(q2_104246), Value(q2_104246)}; invoke(t263376, NM(44), SITE(174389), t263377, uint32_t(4)); }); });
(void)({ const Value t263378 = TX(17060); set(x_104242, NM(158), t263378, SITE(174390)); t263378; });
(void)({ const double t263379 = 1.0; set(x_104242, NM(162), Value(t263379), SITE(174391)); t263379; });
(void)({ const Value t263380 = x_104242; ({ const Value t263381[] = {Value(a2_104259), y2_104257, Value(q2_104246), Value(q2_104246)}; invoke(t263380, NM(361), SITE(174392), t263381, uint32_t(4)); }); });
if (!truthy(n3_104258)) {
{
(void)({ const Value t263382 = TX(4141); set(x_104242, NM(25), t263382, SITE(174393)); t263382; });
(void)({ const Value t263383 = x_104242; ({ const Value t263384[] = {Value((a2_104259 + 1.0)), y2_104257, Value((q2_104246 - 2.0)), Value((num(r_104245) * 0.022))}; invoke(t263383, NM(44), SITE(174394), t263384, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104248 = (num(r_104245) * 0.062); double g_104249 = (num(r_104245) * 0.045);
(void)({ const Value t263385 = TX(16559); set(x_104242, NM(25), t263385, SITE(174395)); t263385; });
(void)({ const Value t263386 = x_104242; ({ const Value t263387[] = {Value((((num(get(P14_104243, NM(7), SITE(174396))) - f3_104248) - g_104249) + 3.0)), Value((((num(get(P14_104243, NM(8), SITE(174397))) - f3_104248) - g_104249) + 4.0)), add(get(P14_104243, NM(4), SITE(174398)), Value((2.0 * (f3_104248 + g_104249)))), add(get(P14_104243, NM(182), SITE(174399)), Value((2.0 * (f3_104248 + g_104249))))}; invoke(t263386, NM(44), SITE(174400), t263387, uint32_t(4)); }); });
(void)({ double t263388 = ((num(get(P14_104243, NM(7), SITE(174401))) - f3_104248) - g_104249); double t263389 = ((num(get(P14_104243, NM(8), SITE(174402))) - f3_104248) - g_104249); Value t263390 = add(get(P14_104243, NM(4), SITE(174403)), Value((2.0 * (f3_104248 + g_104249)))); f19834(Value(t263388), Value(t263389), t263390, add(add(add(get(P14_104243, NM(182), SITE(174404)), Value(f3_104248)), Value(g_104249)), Value(g_104249)), TX(17061), x_104242); });
(void)({ double t263391 = (num(get(P14_104243, NM(7), SITE(174405))) - g_104249); double t263392 = (num(get(P14_104243, NM(8), SITE(174406))) - g_104249); Value t263393 = add(get(P14_104243, NM(4), SITE(174407)), Value((2.0 * g_104249))); f19834(Value(t263391), Value(t263392), t263393, add(get(P14_104243, NM(182), SITE(174408)), Value((2.0 * g_104249))), TX(17062), x_104242); });
(void)({ const Value t263394 = TX(17063); set(x_104242, NM(25), t263394, SITE(174409)); t263394; });
(void)({ const Value t263395 = x_104242; ({ const Value t263396[] = {Value((num(get(P14_104243, NM(7), SITE(174410))) - g_104249)), Value((num(get(P14_104243, NM(8), SITE(174411))) - g_104249)), add(get(P14_104243, NM(4), SITE(174412)), Value((2.0 * g_104249))), Value((g_104249 * 0.35))}; invoke(t263395, NM(44), SITE(174413), t263396, uint32_t(4)); }); });
(void)({ Value t263399 = add(({ Value t263397 = get(P14_104243, NM(7), SITE(174414)); add(t263397, get(P14_104243, NM(4), SITE(174415))); }), Value((g_104249 * 0.22))); Value t263400 = ({ Value t263398 = get(P14_104243, NM(8), SITE(174416)); add(t263398, Value((num(get(P14_104243, NM(182), SITE(174417))) * 0.46))); }); f19834(t263399, t263400, Value((g_104249 * 0.5)), Value((num(r_104245) * 0.05)), TX(16999), x_104242); });
(void)({ const Value t263401 = x_104242; invoke(t263401, NM(159), SITE(174418), nullptr, uint32_t(0)); });
(void)({ const Value t263402 = x_104242; ({ const Value t263403[] = {add(({ Value t263404 = get(P14_104243, NM(7), SITE(174419)); add(t263404, get(P14_104243, NM(4), SITE(174420))); }), Value((g_104249 * 0.3))), ({ Value t263406 = ({ Value t263405 = get(P14_104243, NM(8), SITE(174421)); add(t263405, Value((num(get(P14_104243, NM(182), SITE(174422))) * 0.46))); }); add(t263406, Value((num(r_104245) * 0.01))); }), Value((g_104249 * 0.34)), Value((num(r_104245) * 0.13)), Value(2.0)}; invoke(t263402, NM(1508), SITE(174423), t263403, uint32_t(5)); }); });
(void)({ const Value t263407 = TX(1559); set(x_104242, NM(25), t263407, SITE(174424)); t263407; });
(void)({ const Value t263408 = x_104242; invoke(t263408, NM(161), SITE(174425), nullptr, uint32_t(0)); });
(void)({ const Value t263409 = x_104242; invoke(t263409, NM(163), SITE(174426), nullptr, uint32_t(0)); });
(void)({ double t263413 = ({ double t263410 = ((num(get(P14_104243, NM(7), SITE(174427))) - f3_104248) - g_104249); (t263410 - (num(r_104245) * 0.05)); }); Value t263414 = add(({ Value t263411 = get(P14_104243, NM(8), SITE(174428)); add(t263411, get(P14_104243, NM(182), SITE(174429))); }), Value(g_104249)); Value t263415 = ({ Value t263412 = add(get(P14_104243, NM(4), SITE(174430)), Value((2.0 * (f3_104248 + g_104249)))); add(t263412, Value((num(r_104245) * 0.1))); }); f19834(Value(t263413), t263414, t263415, Value((num(r_104245) * 0.05)), TX(17064), x_104242); });
(void)({ const Value t263416 = TX(17065); set(x_104242, NM(25), t263416, SITE(174431)); t263416; });
(void)({ const Value t263417 = x_104242; ({ const Value t263418[] = {Value(({ double t263419 = ((num(get(P14_104243, NM(7), SITE(174432))) - f3_104248) - g_104249); (t263419 - (num(r_104245) * 0.05)); })), ({ Value t263421 = add(({ Value t263420 = get(P14_104243, NM(8), SITE(174433)); add(t263420, get(P14_104243, NM(182), SITE(174434))); }), Value(g_104249)); add(t263421, Value((num(r_104245) * 0.05))); }), ({ Value t263422 = add(get(P14_104243, NM(4), SITE(174435)), Value((2.0 * (f3_104248 + g_104249)))); add(t263422, Value((num(r_104245) * 0.1))); }), Value((num(r_104245) * 0.02))}; invoke(t263417, NM(44), SITE(174436), t263418, uint32_t(4)); }); });
Value m3_104251 = ({ const Value t263423 = self; ({ const Value t263424[] = {Value((num(w_104238) / 4.0)), Value((num(get(L3_104237, NM(830), SITE(174437))) / 4.0))}; invoke(t263423, NM(1498), SITE(174438), t263424, uint32_t(2)); }); }); Value y_104252 = ({ const Value t263425 = m3_104251; ({ const Value t263426[] = {TX(19)}; invoke(t263425, NM(41), SITE(174439), t263426, uint32_t(1)); }); });
(void)({ const Value t263427 = y_104252; ({ const Value t263428[] = {Value(0.25), Value(0.25)}; invoke(t263427, NM(155), SITE(174440), t263428, uint32_t(2)); }); });
(void)({ const Value t263429 = TX(17066); set(y_104252, NM(25), t263429, SITE(174441)); t263429; });
(void)({ const Value t263430 = y_104252; ({ const Value t263431[] = {Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174442))}; invoke(t263430, NM(44), SITE(174443), t263431, uint32_t(4)); }); });
(void)({ const Value t263432 = TX(296); set(y_104252, NM(220), t263432, SITE(174444)); t263432; });
Value lx2_104253 = get(get(L3_104237, NM(257), SITE(174445)), NM(7), SITE(174446)); double D9_104254 = Jmax(num(w_104238), num(get(L3_104237, NM(830), SITE(174447))));
(void)({ Value t263433 = add(get(L3_104237, NM(830), SITE(174448)), Value((D9_104254 * 0.04))); f1760(y_104252, lx2_104253, t263433, Value((D9_104254 * 0.62)), Value((D9_104254 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263435 = ({ Value t263434 = get(get(L3_104237, NM(257), SITE(174449)), NM(8), SITE(174450)); add(t263434, get(get(L3_104237, NM(257), SITE(174451)), NM(126), SITE(174452))); }); f1760(y_104252, lx2_104253, t263435, Value((D9_104254 * 0.3)), Value((D9_104254 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263438 = ({ Value t263436 = get(get(L3_104237, NM(1120), SITE(174453)), NM(7), SITE(174454)); add(t263436, Value((num(get(get(L3_104237, NM(1120), SITE(174455)), NM(4), SITE(174456))) / 2.0))); }); Value t263439 = ({ Value t263437 = get(get(L3_104237, NM(1120), SITE(174457)), NM(8), SITE(174458)); add(t263437, Value((num(get(get(L3_104237, NM(1120), SITE(174459)), NM(4), SITE(174460))) * 0.7))); }); double t263440 = (num(get(get(L3_104237, NM(1120), SITE(174461)), NM(4), SITE(174462))) * 1.3); double t263441 = (num(get(get(L3_104237, NM(1120), SITE(174463)), NM(4), SITE(174464))) * 1.5); f1760(y_104252, t263438, t263439, Value(t263440), Value(t263441), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263442 = TX(1868); set(x_104242, NM(220), t263442, SITE(174465)); t263442; });
(void)({ const Value t263443 = x_104242; ({ const Value t263444[] = {m3_104251, Value(1.0), Value(1.0), Value((num(get(m3_104251, NM(27), SITE(174466))) - 2.0)), Value((num(get(m3_104251, NM(40), SITE(174467))) - 2.0)), Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174468))}; invoke(t263443, NM(46), SITE(174469), t263444, uint32_t(9)); }); });
(void)({ const Value t263445 = TX(97); set(x_104242, NM(220), t263445, SITE(174470)); t263445; });
(void)({ const Value t263446 = x_104242; ({ const Value t263447[] = {get(P14_104243, NM(7), SITE(174471)), get(P14_104243, NM(8), SITE(174472)), get(P14_104243, NM(4), SITE(174473)), get(P14_104243, NM(182), SITE(174474))}; invoke(t263446, NM(1771), SITE(174475), t263447, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104241});
}
// function 166516
Value w19878(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_104547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_104544 = c.fn->held_()[1];  Value p2_104552 = c[0]; 
return ({ const Value t264154 = self; ({ const Value t264155[] = {p2_104552, Value((({ Value t264156 = i_104547->v; equal(t264156, Value((num(m3_104544) - 1.0))); }) || ({ Value t264157 = i_104547->v; equal(t264157, Value((num(m3_104544) - 2.0))); })))}; invoke(t264154, NM(476), SITE(175039), t264155, uint32_t(2)); }); });
}
// slipsOf 166630
Value w19907(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104644 = c[0]; 
Value l_104645 = ({ const Value t264276 = moves_104644; ({ const Value t264277[] = {Value(function(w19908, "", 1, {}, 2))}; invoke(t264276, NM(52), SITE(175098), t264277, uint32_t(1)); }); });
if (({ Value t264278 = lengthOf(l_104645, SITE(175099)); less(t264278, Value(G.MOST16_5380), 2); })) {
return l_104645;
}
Value o_104646 = ({ const Value t264280 = ({ Arr* t264279 = array(1); spread(t264279, l_104645); Value{t264279}; }); ({ const Value t264281[] = {Value(function(w19909, "", 2, {}, 2))}; invoke(t264280, NM(67), SITE(175100), t264281, uint32_t(1)); }); }); Value keep4_104647 = ({ const Value t264282[] = {({ const Value t264285 = ({ const Value t264283 = o_104646; ({ const Value t264284[] = {Value(function(w19910, "", 1, {}, 2))}; invoke(t264283, NM(52), SITE(175101), t264284, uint32_t(1)); }); }); ({ const Value t264286[] = {Value(0.0), Value((G.MOST16_5380 - 1.0))}; invoke(t264285, NM(211), SITE(175102), t264286, uint32_t(2)); }); })}; construct(global(NM(454), SITE(175103)), t264282, uint32_t(1)); }); Value rest5_104648 = ({ const Value t264289 = ({ const Value t264287 = l_104645; ({ const Value t264288[] = {Value(function(w19911, "", 1, {keep4_104647}, 2))}; invoke(t264287, NM(52), SITE(175104), t264288, uint32_t(1)); }); }); ({ const Value t264290[] = {Value(function(w19912, "", 2, {}, 2)), Value(0.0)}; invoke(t264289, NM(498), SITE(175105), t264290, uint32_t(2)); }); });
return ({ Arr* t264291 = array(2); spread(t264291, ({ const Value t264292 = l_104645; ({ const Value t264293[] = {Value(function(w19913, "", 1, {keep4_104647}, 2))}; invoke(t264292, NM(52), SITE(175106), t264293, uint32_t(1)); }); })); spread(t264291, (truthy(rest5_104648) ? listed({listed({TX(2775), rest5_104648})}) : Value(array()))); Value{t264291}; });
}
// arm 166828
Value w19930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_104697 = get(get(self, NM(633), SITE(175249)), NM(552), SITE(175250)); Value t_104698 = get(self, NM(122), SITE(175251));
if (((!truthy(lengthOf(H6_104697, SITE(175252))) || less(t_104698, element(({ const Value t264441 = H6_104697; ({ const Value t264442[] = {Value((-1.0))}; invoke(t264441, NM(53), SITE(175253), t264442, uint32_t(1)); }); }), 0.0), 3)) || less(t_104698, element(element(H6_104697, 0.0), 0.0), 0))) {
return null;
}
double i_104699 = 0.0;
while ((({ double t264443 = i_104699; (t264443 < (num(lengthOf(H6_104697, SITE(175254))) - 2.0)); }) && less(element(element(H6_104697, (i_104699 + 1.0)), 0.0), t_104698, 2))) {
(i_104699 = (i_104699 + 1.0));
}
Value a2_104700 = element(H6_104697, i_104699); Value b_104701 = element(H6_104697, (i_104699 + 1.0)); Value u_104702 = ({ const Value t264444[] = {Value(({ double t264446 = (num(t_104698) - num(element(a2_104700, 0.0))); (t264446 / Jmax(0.001, ({ Value t264445 = element(b_104701, 0.0); (num(t264445) - num(element(a2_104700, 0.0))); }))); }))}; call(G.ease25_5369, undefined, t264444, uint32_t(1)); }); Value x_104703 = ({ const Value t264447[] = {element(a2_104700, 1.0), element(b_104701, 1.0), u_104702}; call(G.mix36_5368, undefined, t264447, uint32_t(3)); }); double arc2_104704 = ((((std::fabs(({ Value t264448 = element(a2_104700, 1.0); (num(t264448) - num(element(b_104701, 1.0))); })) > 0.1) && less(element(a2_104700, 1.0), Value(1.0), 0)) && less(element(b_104701, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_104702) * M_PI))) : 0.0);
return made(SHAPE(2719), {x_104703, add(({ const Value t264449[] = {element(a2_104700, 2.0), element(b_104701, 2.0), u_104702}; call(G.mix36_5368, undefined, t264449, uint32_t(3)); }), Value(arc2_104704)), element(a2_104700, 3.0), element(({ const Value t264450[] = {get(get(self, NM(633), SITE(175255)), NM(909), SITE(175256)), t_104698}; call(G.last2_5386, undefined, t264450, uint32_t(2)); }), 1.0)});
}
// function 167313
Value w19996(const Call& c) { (void)c;   const Value on13_104958 = c.fn->held_()[0];  Value p2_104984 = c[0]; 
(void)({ const Value t265247 = p2_104984; ({ const Value t265248[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16886), Value(0.0)}; invoke(t265247, NM(126), SITE(175795), t265248, uint32_t(6)); }); });
if (less(on13_104958, Value(0.02), 1)) {
(void)({ const Value t265249 = p2_104984; ({ const Value t265250[] = {on13_104958, Value(function(w19997, "", 1, {}, 2))}; invoke(t265249, NM(984), SITE(175796), t265250, uint32_t(2)); }); });
}
return undefined;
}
// back 167981
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value p_105350 = c[0]; Value w_105351 = c[1]; Value h4_105352 = c[2]; 
return ({ const Value t266078[] = {p_105350, w_105351, h4_105352, made(SHAPE(2745), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5439, undefined, t266078, uint32_t(4)); });
}
// function 168599
Value w20196(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105623 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105624 = c[0]; 
return ({ const Value t266882[] = {p3_105624, Value((0.18 + (0.034 * num(i_105623->v))))}; call(G.spanner_1530, undefined, t266882, uint32_t(2)); });
}
// front6 168753
Value f20221(Value p2_105689, double W8_105672, double H6_105673) { Globals& G = *now_; 
return ({ const Value t267088[] = {p2_105689, Value(W8_105672), Value(H6_105673), Value(1.0), Value(function(w20222, "", 1, {Value(W8_105672), Value(H6_105673)}, 2))}; call(G.page3_5446, undefined, t267088, uint32_t(5)); });
}
Value w20221(const Call& c) { (void)c; const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]); return Value(f20221(c[0], W8_105672, H6_105673)); }
// drops 169268
Value w20274(const Call& c) { Globals& G = *now_; (void)c;     Value p_105913 = c[0]; Value t_105914 = c[1]; Value w_105915 = c[2]; Value h4_105916 = c[3]; Value n3_105917 = c[4]; 
(void)({ const Value t267480[] = {p_105913, t_105914, w_105915, h4_105916, n3_105917, Value(3.0)}; call(G.rain_5428, undefined, t267480, uint32_t(6)); });
(void)({ const Value t267481[] = {p_105913, t_105914, w_105915, Value(Jround((num(n3_105917) / 4.0)))}; call(G.splash_5429, undefined, t267481, uint32_t(4)); });
return undefined;
}
// function 169628
Value w20337(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106090 = c.fn->held_()[0];  Value p2_106100 = c[0]; 
(void)({ const Value t268007 = p2_106100; ({ const Value t268008[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4395), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t268007, NM(126), SITE(177084), t268008, uint32_t(8)); }); });
(void)({ const Value t268009 = p2_106100; ({ const Value t268010[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t268011 = p2_106100; ({ const Value t268012[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17611)}), listed({Value(0.4), TX(17664)}), listed({Value(1.0), TX(17665)})}; invoke(t268011, NM(236), SITE(177085), t268012, uint32_t(7)); }); }), Value(0.0)}; invoke(t268009, NM(126), SITE(177086), t268010, uint32_t(6)); }); });
(void)({ const Value t268013 = p2_106100; ({ const Value t268014[] = {Value(0.15), Value(0.055), Value(function(w20338, "", 1, {q2_106090}, 2))}; invoke(t268013, NM(431), SITE(177087), t268014, uint32_t(3)); }); });
(void)({ const Value t268015[] = {p2_106100, Value(0.15), Value(0.225), TX(17572)}; call(G.magnet_5513, undefined, t268015, uint32_t(4)); });
return undefined;
}
// back 169964
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value p_106230 = c[0]; Value w_106231 = c[1]; Value h4_106232 = c[2]; 
(void)({ const Value t268498[] = {p_106230, w_106231, h4_106232, ({ Obj* t268499 = object(4); copyInto(t268499, G.NIGHTFIELD_5510); t268499->put(NM(2300), Value(4.4)); t268499->put(NM(2301), Value(0.5)); t268499->put(NM(123), listed({Value(10.0), Value(0.0)})); Value{t268499}; })}; call(G.strip3_5505, undefined, t268498, uint32_t(4)); });
(void)({ const Value t268500[] = {p_106230, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_5486, undefined, t268500, uint32_t(4)); });
return undefined;
}
// live 170879
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value p_106734 = c[0]; Value t_106735 = c[1]; Value q3_106736 = c[2]; 
(void)({ double t269797 = (num(({ const Value t269796[] = {q3_106736, Value(1.2)}; call(G.pit2_5515, undefined, t269796, uint32_t(2)); })) - 0.02); f5985(p_106734, TX(17975), 0.44, Value(t269797), 1.2, made(SHAPE(2844), {t_106735, TX(2111), TX(2724), Value(0.16), TX(4652), Value(1.0), Value(1.0)})); });
(void)({ Value t269799 = ({ const Value t269798[] = {q3_106736, Value(1.2)}; call(G.pit2_5515, undefined, t269798, uint32_t(2)); }); f5985(p_106734, TX(36), 1.56, t269799, 1.2, made(SHAPE(2845), {t_106735, TX(4693), Value((-1.0)), TX(4531), Value(0.6), Value(0.6)})); });
for (Walk t269800(listed({Value(0.05), Value(0.15), Value(0.25)})); t269800.next();) { Value b_106737 = t269800.now();
(void)({ const Value t269801 = p_106734; ({ const Value t269802[] = {listed({listed({Value((-0.1)), Value((num(get(q3_106736, NM(200), SITE(177872))) * num(b_106737)))}), listed({Value(2.2), Value((num(get(q3_106736, NM(200), SITE(177873))) * num(b_106737)))})}), TX(4044), Value(0.022)}; invoke(t269801, NM(255), SITE(177874), t269802, uint32_t(3)); }); });
}
(void)({ const Value t269803 = p_106734; ({ const Value t269804[] = {listed({listed({Value(0.06), Value((num(get(q3_106736, NM(200), SITE(177875))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_106736, NM(200), SITE(177876))) * 0.25))})}), TX(1697), Value(0.018)}; invoke(t269803, NM(255), SITE(177877), t269804, uint32_t(3)); }); });
for (Walk t269805(listed({Value(0.04), Value(1.96)})); t269805.next();) { Value a2_106738 = t269805.now();
(void)({ const Value t269806 = p_106734; ({ const Value t269807[] = {listed({listed({a2_106738, Value((-0.1))}), listed({a2_106738, Value((num(get(q3_106736, NM(200), SITE(177878))) * 0.3))})}), TX(4163), Value(0.036)}; invoke(t269806, NM(255), SITE(177879), t269807, uint32_t(3)); }); });
}
(void)({ const Value t269808 = TX(17976); set(get(p_106734, NM(7), SITE(177880)), NM(25), t269808, SITE(177881)); t269808; });
(void)({ const Value t269809 = get(p_106734, NM(7), SITE(177882)); ({ const Value t269810[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_106736, NM(200), SITE(177883)), Value(0.3))}; invoke(t269809, NM(44), SITE(177884), t269810, uint32_t(4)); }); });
return undefined;
}
// function 171112
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value p_106880 = c[0]; Value w_106881 = c[1]; Value h4_106882 = c[2]; 
(void)({ const Value t270161[] = {p_106880, w_106881, h4_106882, made(SHAPE(2700), {Value(0.4)})}; call(G.FAR13_5519, undefined, t270161, uint32_t(4)); });
for (Walk t270162(listed({listed({TX(2885), Value(0.1), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(0.3), made(SHAPE(1806), {TX(18021), TX(18022), TX(18023)})}), listed({TX(2886), Value(0.5), made(SHAPE(551), {TX(941)})}), listed({TX(14647), Value(0.7), made(SHAPE(149), {Value(0.86)})}), listed({TX(3315), Value(0.87), made(SHAPE(2849), {TX(18024), TX(18025), TX(16622), Value(1.0), Value(0.7)})}), listed({TX(14387), Value(1.05), made(SHAPE(551), {TX(4693)})}), listed({TX(3315), Value(1.23), made(SHAPE(398), {TX(18026), TX(18027), TX(18028), TX(17457)})}), listed({TX(14553), Value(1.41), Value(object())}), listed({TX(2973), Value(1.6), made(SHAPE(551), {TX(941)})}), listed({TX(3315), Value(1.8), made(SHAPE(2850), {TX(18029), TX(18030), Value(1.0), TX(17280)})}), listed({TX(3315), Value(2.0), made(SHAPE(1806), {TX(18031), TX(18032), TX(4473)})})})); t270162.next();) { const Value t270163 = listOf(t270162.now()); Value who4_106883 = element(t270163, 0.0); Value a2_106884 = element(t270163, 1.0); Value o_106885 = element(t270163, 2.0);
(void)({ const Value t270164 = p_106880; ({ const Value t270165[] = {a2_106884, Value((num(h4_106882) * 0.225)), Value(function(w20615, "", 1, {who4_106883, a2_106884, o_106885}, 2)), Value(0.0), Value(0.235)}; invoke(t270164, NM(431), SITE(178044), t270165, uint32_t(5)); }); });
}
(void)({ const Value t270166 = p_106880; ({ const Value t270167[] = {Value((-0.1)), Value((num(h4_106882) * 0.2)), add(w_106881, Value(0.2)), Value((num(h4_106882) * 0.4)), TX(18033), Value(0.0)}; invoke(t270166, NM(126), SITE(178045), t270167, uint32_t(6)); }); });
(void)({ const Value t270168 = p_106880; ({ const Value t270169[] = {Value((-0.1)), Value((num(h4_106882) * 0.2)), add(w_106881, Value(0.2)), Value((num(h4_106882) * 0.12)), TX(17284), Value(0.0)}; invoke(t270168, NM(126), SITE(178046), t270169, uint32_t(6)); }); });
return undefined;
}
// what 171226
Value w20641(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106965 = c[0]; Value h4_106966 = c[1]; 
return ({ const Value t270342 = p2_106965; ({ const Value t270343[] = {add(element(h4_106966, 0.0), Value(0.06)), Value((num(element(h4_106966, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1661), G.INK21_5468, Value(0.008), Value(0.003)}; invoke(t270342, NM(126), SITE(178134), t270343, uint32_t(8)); }); });
}
// closed 171781
Value w20733(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t271105 = self; ({ const Value t271106[] = {TX(2892)}; invoke(t271105, NM(4028), SITE(178874), t271106, uint32_t(1)); }); });
return undefined;
}
// function 171936
Value w20755(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271419; t271419 = ({ const Value t271420 = get(self, NM(3526), SITE(179217)); const Value t271421 = get(t271420, NM(4030), SITE(179218)); if (t271421.none()) goto L271418; ({ const Value t271422[] = {Value(false)}; call(t271421, t271420, t271422, uint32_t(1)); }); }); L271418: t271419; });
}
// function 172354
Value w20890(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_107503 = c[0]; 
return ({ const Value t272388 = self; ({ const Value t272389[] = {g_107503}; invoke(t272388, NM(82), SITE(180268), t272389, uint32_t(1)); }); });
}
// walks 173805
Value w21065(const Call& c) { Globals& G = *now_; (void)c;     Value v_107748 = c[0]; 
if (truthy(({ const Value t273607 = ({ const Value t273606 = v_107748; !truthy(t273606) ? t273606 : Value(G.handSelf_5676); }); !truthy(t273607) ? t273607 : G.handOn_5673; }))) {
{
(void)(G.handSelf_5676 = false);
(void)({ const Value t273608[] = {Value(false)}; call(G.hand6_5677, undefined, t273608, uint32_t(1)); });
}
}
if (!equal(G.back4_5728, v_107748)) {
(void)({ const Value t273609 = G.host3_5565; ({ const Value t273610[] = {TX(2732), made(SHAPE(1052), {Value(130.0), Value(num((G.back4_5728 = v_107748)))})}; invoke(t273609, NM(2318), SITE(181421), t273610, uint32_t(2)); }); });
}
return undefined;
}
// gearAuto 173850
Value w21075(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const bool t273642 = !less(get(get(G.host3_5565, NM(939), SITE(181459)), NM(35), SITE(181460)), Value(0.0), 1); !t273642 ? Value(t273642) : get(G.S36_5584, NM(1748), SITE(181461)); }))) {
return call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t273643 = true; set(G.S36_5584, NM(1722), Value(t273643), SITE(181462)); t273643; });
(void)({ const Value t273644 = G.host3_5565; ({ const Value t273645[] = {TX(4889), made(SHAPE(61), {Value((less(get(get(G.host3_5565, NM(939), SITE(181463)), NM(35), SITE(181464)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t273644, NM(2318), SITE(181465), t273645, uint32_t(2)); }); });
return undefined;
}
// togAbs 174054
Value w21115(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273811[] = {TX(4853)}; call(G.flip3_5765, undefined, t273811, uint32_t(1)); });
}
// function 174216
Value w21137(const Call& c) { (void)c;     Value n3_107814 = c[0]; Value v_107815 = c[1]; 
return (truthy(({ const Value t273895 = global(NM(154), SITE(181722)); ({ const Value t273896[] = {n3_107814}; invoke(t273895, NM(1467), SITE(181723), t273896, uint32_t(1)); }); })) ? n3_107814 : listed({v_107815, n3_107814}));
}
// function 175940
Value w21400(const Call& c) { (void)c;     Value r_108093 = c[0]; 
return ({ const Value t275186[] = {r_108093, Value(0.0)}; call(global(NM(1030), SITE(182954)), undefined, t275186, uint32_t(2)); });
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w207, "germanyview.js:120 function"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)f751, "roadside.js:19 mirrorAt"},
{(const void*)w834, "roadstop.js:73 function"},
{(const void*)w889, "restplace.js:80 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)w1111, "stationwild.js:18 function"},
{(const void*)w1219, "stationwild.js:61 function"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)g1258, "stationrest.js:50 function"}, {(const void*)w1258, "stationrest.js:50 function"},
{(const void*)g1276, "stationrest.js:58 function"}, {(const void*)w1276, "stationrest.js:58 function"},
{(const void*)w1291, "stationrest.js:63 function"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)g1455, "stationmoon.js:35 function"}, {(const void*)w1455, "stationmoon.js:35 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)f1635, "carart.js:1354 pen7"},
{(const void*)w1781, "shopwrecks.js:42 function"},
{(const void*)w1788, "outside.js:17 function"},
{(const void*)f1800, "roadcut.js:21 shape11"},
{(const void*)w1901, "roadpaint.js:75 function"},
{(const void*)f1978, "roadview.js:219 R3"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)f2141, "roadview.js:604 outdoors"},
{(const void*)w2272, "roadview.js:271 function"},
{(const void*)f2288, "roadview.js:292 open11"}, {(const void*)w2288, "roadview.js:292 open11"},
{(const void*)w2366, "alpsvillage.js:35 function"},
{(const void*)f2494, "nevadaland.js:108 r"},
{(const void*)f2497, "nevadaland.js:117 foot8"},
{(const void*)w2538, "nevadaland.js:181 function"},
{(const void*)w2567, "nevadacity.js:133 function"},
{(const void*)w2623, "africalittles.js:106 function"},
{(const void*)f2652, "africaview.js:126 at14"},
{(const void*)f2759, "asiaview.js:162 ok2"},
{(const void*)w2941, "floridaview.js:346 function"},
{(const void*)f2965, "floridaplaces.js:91 bayblock"}, {(const void*)w2965, "floridaplaces.js:91 bayblock"},
{(const void*)f2990, "floridacity.js:27 park2"},
{(const void*)f3054, "mooncity.js:42 floor6"},
{(const void*)f3060, "mooncity.js:48 sunLamps"},
{(const void*)w3110, "mooncity.js:110 function"},
{(const void*)w3114, "mooncity.js:111 look"},
{(const void*)w3124, "mooncity.js:117 function"},
{(const void*)f3233, "mooncity.js:251 frontRow"},
{(const void*)f3256, "moonsky.js:64 squeeze2"},
{(const void*)f3284, "moonlockview.js:93 sill2"},
{(const void*)f3509, "japantokyo.js:192 ok2"},
{(const void*)f3526, "japantokyo.js:217 area5"},
{(const void*)w3527, "japantokyo.js:217 function"},
{(const void*)w3574, "japansights.js:37 function"},
{(const void*)f3690, "coarse.js:81 box10"},
{(const void*)f3805, "fans.js:31 h4"},
{(const void*)w3893, "mend.js:26 function"},
{(const void*)f3965, "form3.js:137 uv"}, {(const void*)w3965, "form3.js:137 uv"},
{(const void*)w4136, "storypeople.js:16 function"},
{(const void*)f4198, "meet.js:77 board6"}, {(const void*)w4198, "meet.js:77 board6"},
{(const void*)w4227, "meet.js:127 function"},
{(const void*)f4504, "solid.js:103 Q2"},
{(const void*)f4513, "solid.js:120 ink2"},
{(const void*)w4522, "solid.js:131 function"},
{(const void*)w4540, "solid.js:145 top"},
{(const void*)w4643, "rows.js:9 function"},
{(const void*)f4665, "rear.js:23 line8"},
{(const void*)w4699, "fork.js:14 function"},
{(const void*)w4836, "builder.js:105 function"},
{(const void*)f5000, "career.js:289 ladderWithout"},
{(const void*)w5006, "career.js:351 function"},
{(const void*)w5181, "career.js:923 function"},
{(const void*)w5277, "shoprudy.js:39 function"},
{(const void*)f5325, "shopunder.js:15 down3"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)f5648, "shopshed.js:223 x"},
{(const void*)w5656, "shopshed.js:231 at"},
{(const void*)w5687, "shopshed.js:263 function"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)w5835, "shopacts.js:123 function"},
{(const void*)w5871, "shopvoice.js:19 function"},
{(const void*)w5942, "shopbig.js:33 function"},
{(const void*)w5999, "storyart.js:152 back"},
{(const void*)f6060, "main.js:339 look6"}, {(const void*)w6060, "main.js:339 look6"},
{(const void*)w6111, "clocks.js:1 PANELS"},
{(const void*)w6156, "draw.js:83 function"},
{(const void*)w6198, "draw.js:184 function"},
{(const void*)f6205, "draw.js:187 at14"},
{(const void*)w6213, "draw.js:196 wear"},
{(const void*)w6281, "dials2.js:52 max"},
{(const void*)w6290, "dials2.js:68 back"},
{(const void*)w6345, "dials2.js:224 max"},
{(const void*)w6381, "dials2.js:321 back"},
{(const void*)w6401, "dials2.js:364 function"},
{(const void*)w6470, "dials.js:66 function"},
{(const void*)w6665, "dials.js:416 function"},
{(const void*)w6675, "dials.js:424 back"},
{(const void*)w6741, "dials.js:564 worn"},
{(const void*)w6761, "clocks.js:8 blend"},
{(const void*)w6838, "clocks.js:226 function"},
{(const void*)w6846, "clocks.js:240 paint"},
{(const void*)w7082, "germanykit.js:41 run"},
{(const void*)f7187, "germanyview.js:91 hi"},
{(const void*)w7205, "germanchurches.js:7 clock"},
{(const void*)w7214, "germanchurches.js:23 draw"},
{(const void*)w7227, "germanchurches.js:61 heartOf"},
{(const void*)w7394, "alpsview.js:162 race"},
{(const void*)w7414, "germanysights.js:33 function"},
{(const void*)w7427, "germanysights.js:69 function"},
{(const void*)w7588, "germanyregions.js:48 species"},
{(const void*)w7628, "germanylittles.js:65 cranes"},
{(const void*)w7753, "roadhorn.js:49 see"},
{(const void*)w7939, "roadhand.js:63 gone"},
{(const void*)w7956, "roadhand.js:97 jump"},
{(const void*)w7989, "traffic.js:26 function"},
{(const void*)w8002, "traffic.js:57 takes"},
{(const void*)w8008, "traffic.js:71 steer"},
{(const void*)w8093, "figure.js:63 trumpet"},
{(const void*)w8111, "figure.js:81 hold"},
{(const void*)w8131, "figure.js:101 cradle"},
{(const void*)w8167, "figure.js:138 listen"},
{(const void*)w8186, "fauna.js:114 seedOf"},
{(const void*)w8215, "wildkin.js:139 hare"},
{(const void*)w8293, "roadyard.js:54 bodyOf2"},
{(const void*)w8372, "roadstop.js:122 come"},
{(const void*)w8419, "restplace.js:59 reach3"},
{(const void*)w8442, "stationlocal.js:26 function"},
{(const void*)g8484, "stationplays.js:68 function"}, {(const void*)w8484, "stationplays.js:68 function"},
{(const void*)w8555, "stationplays.js:112 when"},
{(const void*)w8681, "stationlife.js:158 start"},
{(const void*)w8760, "stationlife.js:247 oval"},
{(const void*)w8818, "stationlife.js:266 horn"},
{(const void*)w8844, "africabeasts.js:8 net"},
{(const void*)w8899, "bodylight.js:11 blur"},
{(const void*)w8953, "carart.js:1268 moveTo"},
{(const void*)w9025, "shopwrecks.js:1 packed"},
{(const void*)w9089, "shopthings.js:1 vice"},
{(const void*)w9204, "cloudpaint.js:19 wo"},
{(const void*)w9236, "cloudpaint.js:155 function"},
{(const void*)w9237, "cloudpaint.js:157 fog"},
{(const void*)w9252, "cloudpaint.js:178 function"},
{(const void*)w9266, "clouds.js:85 function"},
{(const void*)w9304, "weather.js:76 function"},
{(const void*)w9422, "weatherview.js:5 pass"},
{(const void*)w9453, "weatherview.js:83 function"},
{(const void*)w9497, "shopthings.js:26 l"},
{(const void*)w9562, "shopthings.js:118 box4"},
{(const void*)w9590, "shopthings.js:140 brick"},
{(const void*)w9643, "shopwrecks.js:110 function"},
{(const void*)w9677, "roadpaint.js:6 clamp11"},
{(const void*)w9872, "alpsvillage.js:5 matAt2"},
{(const void*)w9921, "alpsvillage.js:82 outside3"},
{(const void*)w9955, "alpsland.js:32 has"},
{(const void*)w10113, "nevadaview.js:29 trunk"},
{(const void*)w10186, "nevadaview.js:249 cowboy"},
{(const void*)w10263, "nevadaland.js:16 slickrock"},
{(const void*)w10336, "nevadaregions.js:14 function"},
{(const void*)w10495, "nevadasights.js:137 minetown"},
{(const void*)w10536, "nevadalittles.js:19 lying2"},
{(const void*)w10591, "nevadalittles.js:93 skaters"},
{(const void*)w10650, "nevadalittles.js:159 bison"},
{(const void*)w10680, "nevadacity.js:8 cars3"},
{(const void*)w10893, "africalittles.js:59 walkers"},
{(const void*)w10917, "africalittles.js:77 function"},
{(const void*)w10930, "africalittles.js:92 photo"},
{(const void*)w10945, "africaview.js:8 pumpWheel"},
{(const void*)w10949, "africaview.js:13 ripple"},
{(const void*)w10982, "africaview.js:44 function"},
{(const void*)w10992, "africaview.js:54 bathing"},
{(const void*)w11101, "africamarket.js:30 grill"},
{(const void*)w11187, "asiaview.js:53 reed"},
{(const void*)w11196, "asiaview.js:187 farmer"},
{(const void*)w11283, "asiaview.js:354 tiger"},
{(const void*)f11391, "asiaplaces.js:214 g"},
{(const void*)w11425, "africaplaces.js:7 flip"},
{(const void*)w11429, "africaplaces.js:11 date"},
{(const void*)w11456, "africaplaces.js:132 surfers"},
{(const void*)w11457, "africaplaces.js:134 painttowers"},
{(const void*)w11460, "africaplaces.js:134 function"},
{(const void*)w11463, "africaplaces.js:138 function"},
{(const void*)w11504, "africaplaces.js:182 function"},
{(const void*)w11523, "africaplaces.js:207 function"},
{(const void*)w11543, "africaplaces.js:233 function"},
{(const void*)w11550, "africa.js:8 function"},
{(const void*)w11736, "floridaview.js:12 begin"},
{(const void*)w11803, "floridaview.js:171 marina"},
{(const void*)w11819, "floridaview.js:189 spiraltower"},
{(const void*)w11885, "floridaview.js:265 gatorswim"},
{(const void*)w11905, "floridaview.js:285 armadillo"},
{(const void*)w12082, "floridaplaces.js:266 storks"},
{(const void*)w12090, "floridaplaces.js:276 son"},
{(const void*)w12094, "floridaplaces.js:280 garrison"},
{(const void*)w12145, "florida.js:5 fair3"},
{(const void*)w12168, "florida.js:51 function"},
{(const void*)w12327, "moontown.js:45 garden"},
{(const void*)w12364, "moontown.js:84 swing"},
{(const void*)w12383, "moontown.js:107 yoga"},
{(const void*)w12412, "mooncity.js:15 roof"},
{(const void*)w12454, "mooncity.js:134 dusty"},
{(const void*)w12536, "moonsights.js:11 function"},
{(const void*)w12700, "japankit.js:16 yukata"},
{(const void*)w12709, "japankit.js:21 function"},
{(const void*)w12726, "japankit.js:71 function"},
{(const void*)w12790, "japantokyo.js:35 nightly"},
{(const void*)w12909, "japanplaces.js:74 function"},
{(const void*)w12935, "japanroad.js:3 plain6"},
{(const void*)w13228, "rails.js:19 function"},
{(const void*)f13240, "rails.js:30 W8"},
{(const void*)w13317, "sites.js:54 stall"},
{(const void*)w13350, "sites.js:100 scaffold"},
{(const void*)w13404, "sites.js:162 build"},
{(const void*)w13438, "sites.js:232 function"},
{(const void*)f13470, "stop.js:12 up6"}, {(const void*)w13470, "stop.js:12 up6"},
{(const void*)w13523, "moon.js:21 constructor"},
{(const void*)w13533, "moon.js:28 over"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)w13583, "moon.js:74 function"},
{(const void*)w13670, "moon.js:152 function"},
{(const void*)w13702, "moon.js:158 function"},
{(const void*)f13778, "moon.js:234 add10"},
{(const void*)w13893, "loose.js:50 move"},
{(const void*)w13939, "scene.js:22 constructor"},
{(const void*)w13972, "scene.js:66 rowAt"},
{(const void*)w14088, "scene.js:166 function"},
{(const void*)w14170, "scene.js:252 function"},
{(const void*)w14271, "pen.js:25 b"},
{(const void*)w14289, "pen.js:43 function"},
{(const void*)f14293, "pen.js:46 e"},
{(const void*)f14315, "traffic.js:8 cut3"},
{(const void*)w14320, "traffic.js:14 sec"},
{(const void*)w14376, "traffic.js:143 nose"},
{(const void*)w14404, "traffic.js:216 lid"},
{(const void*)w14445, "traffic.js:275 nose"},
{(const void*)w14460, "traffic.js:289 function"},
{(const void*)w14476, "traffic.js:316 back"},
{(const void*)w14502, "traffic.js:366 first"},
{(const void*)w14594, "traffic.js:528 function"},
{(const void*)w14790, "young.js:13 function"},
{(const void*)w14825, "young.js:164 front"},
{(const void*)w14986, "icons.js:102 bonnet"},
{(const void*)w15079, "cars3.js:261 dash"},
{(const void*)w15186, "hoods.js:20 function"},
{(const void*)w15430, "moonview.js:59 far"},
{(const void*)w15527, "fall.js:33 ball"},
{(const void*)w15686, "room.js:47 U"},
{(const void*)w15713, "young.js:39 door"},
{(const void*)w15854, "glass.js:21 function"},
{(const void*)w16083, "crash.js:42 outside"},
{(const void*)w16096, "crash.js:87 strip5"},
{(const void*)w16108, "crash.js:120 function"},
{(const void*)w16130, "ride.js:27 showing"},
{(const void*)w16155, "strip.js:4 ease11"},
{(const void*)w16170, "strip.js:27 broken"},
{(const void*)w16181, "strip.js:52 function"},
{(const void*)w16194, "strip.js:98 hear"},
{(const void*)w16215, "order.js:15 function"},
{(const void*)w16254, "garage.js:32 beside5"},
{(const void*)w16278, "garage.js:64 function"},
{(const void*)f16399, "crowd.js:271 F6"},
{(const void*)w16490, "surroundlife.js:80 function"},
{(const void*)w16494, "surroundlife.js:85 function"},
{(const void*)w16695, "surround.js:85 function"},
{(const void*)w16713, "surround.js:104 function"},
{(const void*)w16802, "surround.js:189 near_"},
{(const void*)w16829, "surround.js:231 function"},
{(const void*)w16876, "station.js:37 function"},
{(const void*)w16926, "station.js:140 hum"},
{(const void*)w17105, "announcer.js:113 function"},
{(const void*)f17265, "venue.js:121 PY"}, {(const void*)w17265, "venue.js:121 PY"},
{(const void*)w17292, "venue.js:157 function"},
{(const void*)w17337, "echo.js:8 deep3"},
{(const void*)w17388, "tour.js:61 see"},
{(const void*)w17429, "tour.js:161 beside"},
{(const void*)w17555, "story.js:24 told2"},
{(const void*)w17640, "story.js:184 tease"},
{(const void*)w17729, "story.js:335 log"},
{(const void*)w17777, "story.js:418 title"},
{(const void*)w17857, "career.js:79 useNames"},
{(const void*)w17916, "career.js:237 flat8"},
{(const void*)w18080, "career.js:501 title"},
{(const void*)w18086, "career.js:501 function"},
{(const void*)w18158, "career.js:591 function"},
{(const void*)w18174, "career.js:609 function"},
{(const void*)w18212, "career.js:647 net3"},
{(const void*)w18275, "career.js:950 go"},
{(const void*)w18288, "career.js:966 function"},
{(const void*)w18292, "career.js:966 function"},
{(const void*)w18305, "career.js:983 pits"},
{(const void*)w18345, "career.js:1009 function"},
{(const void*)w18441, "careerrun.js:19 run"},
{(const void*)w18450, "careerrun.js:38 to"},
{(const void*)w18489, "careerrun.js:114 function"},
{(const void*)w18537, "shoprudy.js:71 function"},
{(const void*)w18554, "shopcar.js:5 constructor"},
{(const void*)w18585, "shopmarta.js:36 function"},
{(const void*)w18628, "shopollie.js:1 HALF"},
{(const void*)w18678, "shopollie.js:30 stove"},
{(const void*)w18755, "shopollie.js:125 function"},
{(const void*)w18772, "shopollie.js:177 function"},
{(const void*)w18800, "shopollie.js:183 function"},
{(const void*)w18859, "shopdrive.js:1 mixc"},
{(const void*)w18985, "shophome.js:104 things18"},
{(const void*)w19083, "shopshed.js:59 function"},
{(const void*)w19152, "shopshed.js:160 dropped"},
{(const void*)w19301, "shoplife.js:44 at"},
{(const void*)w19345, "shoplife.js:81 story2"},
{(const void*)w19348, "shopvoice.js:29 tone2"},
{(const void*)g19352, "shopvoice.js:36 load"}, {(const void*)w19352, "shopvoice.js:36 load"},
{(const void*)w19389, "shopsound.js:30 function"},
{(const void*)w19439, "shop.js:39 function"},
{(const void*)w19584, "shopdeal.js:42 back"},
{(const void*)w19622, "shopdeal.js:107 sold"},
{(const void*)w19724, "firstplaces.js:74 function"},
{(const void*)w19833, "firstevening.js:99 wall"},
{(const void*)w19878, "firstevening.js:176 function"},
{(const void*)w19907, "tin.js:16 slipsOf"},
{(const void*)w19930, "tin.js:58 arm"},
{(const void*)w19996, "lastweek.js:68 function"},
{(const void*)w20091, "weekcard.js:110 back"},
{(const void*)w20196, "weekcard.js:178 function"},
{(const void*)f20221, "weekcard.js:192 front6"}, {(const void*)w20221, "weekcard.js:192 front6"},
{(const void*)w20274, "storyart.js:38 drops"},
{(const void*)w20337, "storyart.js:93 function"},
{(const void*)w20397, "storyart.js:121 back"},
{(const void*)w20567, "storyart.js:202 live"},
{(const void*)w20614, "storyart.js:218 function"},
{(const void*)w20641, "storyart.js:228 what"},
{(const void*)w20733, "careerview.js:71 closed"},
{(const void*)w20755, "careerview.js:105 function"},
{(const void*)w20890, "careerview.js:252 function"},
{(const void*)w21065, "main.js:288 walks"},
{(const void*)w21075, "main.js:295 gearAuto"},
{(const void*)w21115, "main.js:323 togAbs"},
{(const void*)w21137, "main.js:353 function"},
{(const void*)w21400, "dyno.worker.js:8 function"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
