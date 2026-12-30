#include "game.hpp"
// poly2 9406
Value f53(Value p_7370, Value col_7371, Value L3_7348) { 
return ({ const Value t530 = L3_7348; ({ const Value t531[] = {listed({Value(2.0), p_7370, Value(0.0), col_7371})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
}
// quadraticCurveTo 10287
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7836 = c[0]; Value b_7837 = c[1]; Value x_7838 = c[2]; Value y_7839 = c[3]; 
Value o_7840 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7791->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7791->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7840)) {
{
Value m3_7841 = f104(self, a2_7836, b_7837, M7_7789); Value e_7842 = f104(self, x_7838, y_7839, M7_7789);
if (({ Value t1085 = lengthOf(cur_7791->v, SITE(734)); less(t1085, Value(G.MOST3_379), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7843 = t1086.now();
(void)({ const Value t1087 = cur_7791->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7843, o_7840, m3_7841, e_7842}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7791->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7791->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7838, y_7839, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1093 = get(own8_7788, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7836, b_7837, x_7838, y_7839}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// function 10359
Value w124(const Call& c) { (void)c; Value self = c.self;  const Value only2_7786 = c.fn->held_()[0]; const Value was_7907 = c.fn->held_()[1]; const Value own__7908 = c.fn->held_()[2];   
return ({ const Value t1168 = (truthy(({ const Value t1167 = only2_7786; !truthy(t1167) ? t1167 : Value(!equal(self, only2_7786)); })) ? was_7907 : own__7908); ({ const Value t1169[] = {self, argumentsOf(c)}; invoke(t1168, NM(227), SITE(776), t1169, uint32_t(2)); }); });
}
// oval 10449
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7969 = c[0]; Value b_7970 = c[1]; Value rx_7971 = c[2]; Value ry_7972 = c[3]; Value q2_7973 = c[4]; Value t1232 = c[5]; if (t1232.undef()) t1232 = Value(true); Value s2_7974 = t1232; 
(void)({ const Value t1233 = c2_7915; invoke(t1233, NM(159), SITE(820), nullptr, uint32_t(0)); });
(void)({ const Value t1234 = c2_7915; ({ const Value t1235[] = {f127(a2_7969, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7970, y_7923, m3_7920)), Value(Jmax(0.5, (num(rx_7971) * m3_7920))), Value(Jmax(0.5, (num(ry_7972) * m3_7920))), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t1234, NM(160), SITE(821), t1235, uint32_t(7)); }); });
if (truthy(q2_7973)) {
{
(void)({ const Value t1236 = f129(q2_7973, mat5_7925); set(c2_7915, NM(25), t1236, SITE(822)); t1236; });
(void)({ const Value t1237 = c2_7915; invoke(t1237, NM(161), SITE(823), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1238 = s2_7974; !truthy(t1238) ? t1238 : Value((edge5_7929 || !truthy(q2_7973))); }))) {
{
(void)({ const Value t1239 = ink_7924; set(c2_7915, NM(158), t1239, SITE(824)); t1239; });
(void)({ const double t1240 = w0_7928; set(c2_7915, NM(162), Value(t1240), SITE(825)); t1240; });
(void)({ const Value t1241 = c2_7915; invoke(t1241, NM(163), SITE(826), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// off3 11469
double f182(double i_8449, Value T4_8445, Value PX_8406, Value box10_8408, double pad3_8425, Value right_8409) { 
const Value t2235 = listOf(element(T4_8445, i_8449)); Value X_8450 = element(t2235, 0.0); Value n3_8451 = element(t2235, 1.0); Value q2_8452 = element(t2235, 2.0); Value a2_8453 = ({ const Value t2236[] = {X_8450, n3_8451}; call(PX_8406, undefined, t2236, uint32_t(2)); }); Value e_8454 = ({ const Value t2237[] = {X_8450, q2_8452}; call(PX_8406, undefined, t2237, uint32_t(2)); });
return ((Jmax(num(a2_8453), num(e_8454)) < (num(get(box10_8408, NM(7), SITE(1496))) - pad3_8425)) ? (-1.0) : (less(Value(Jmin(num(a2_8453), num(e_8454))), add(right_8409, Value(pad3_8425)), 1) ? 1.0 : 0.0));
}
// function 12059
Value w196(const Call& c) { (void)c;   const Value c2_8565 = c.fn->held_()[0];  const Value t2462 = listOf(c[0]); Value x_8590 = element(t2462, 0.0); Value y_8591 = element(t2462, 1.0); Value e_8592 = c[1]; 
return ({ const Value t2463 = c2_8565; const Value t2464 = element(t2463, (truthy(e_8592) ? TX(102) : TX(103))); ({ const Value t2465[] = {x_8590, y_8591}; call(t2464, t2463, t2465, uint32_t(2)); }); });
}
// r 17145
Value f294(Value n3_9370, Value K_9362, Value g_9366) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9362, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9370), g_9366}; call(G.hash_224, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9362 = c.fn->held_()[0]; const Value g_9366 = c.fn->held_()[1]; return Value(f294(c[0], K_9362, g_9366)); }
// function 19306
Value w343(const Call& c) { (void)c;   Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9724 = c[0]; 
return ({ const Value t4933 = ({ const Value t4930 = get(q2_9724, NM(371), SITE(3076)); !truthy(t4930) ? t4930 : Value(({ Value t4929 = x2_9712->v; less(t4929, Value((num(get(q2_9724, NM(7), SITE(3077))) - 90.0)), 1); })); }); !truthy(t4933) ? t4933 : Value(({ Value t4932 = x2_9712->v; less(t4932, add(({ Value t4931 = get(q2_9724, NM(7), SITE(3078)); add(t4931, get(q2_9724, NM(58), SITE(3079))); }), Value(90.0)), 0); })); });
}
// function 19005
Value w369(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_9820 = c.fn->held_()[1]; Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_9821 = element(JOURNEYS_9424->v, f366(j_9820, JOURNEYS_9424, seed2_9420)); Value raw_9822 = ({ const Value t5036 = list6_9821; ({ const Value t5037[] = {Value(function(w370, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9420), 0), j_9820}, 2))}; invoke(t5036, NM(16), SITE(3175), t5037, uint32_t(1)); }); }); Value sum5_9823 = ({ const Value t5038 = raw_9822; ({ const Value t5039[] = {Value(function(w371, "", 2, {}, 2))}; invoke(t5038, NM(498), SITE(3176), t5039, uint32_t(1)); }); }); Value out10_9824 = Value(array());
Box* s2_9825 = box(Value((num(j_9820) * G.J2_662)));
(void)({ const Value t5040 = list6_9821; ({ const Value t5041[] = {Value(function(w372, "", 2, {raw_9822, sum5_9823, out10_9824, Value(reinterpret_cast<uint64_t>(s2_9825), 0), j_9820}, 2))}; invoke(t5040, NM(21), SITE(3177), t5041, uint32_t(1)); }); });
(void)({ Value t5045 = element(out10_9824, (num(lengthOf(out10_9824, SITE(3180))) - 1.0)); ({ const double t5044 = ({ double t5043 = ({ Value t5042 = add(j_9820, Value(1.0)); (num(t5042) * G.J2_662); }); (t5043 - num(get(element(out10_9824, (num(lengthOf(out10_9824, SITE(3178))) - 1.0)), NM(98), SITE(3179)))); }); set(t5045, NM(171), Value(t5044), SITE(3181)); t5044; }); });
return out10_9824;
}
// function 19028
Value w382(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9857 = c[0]; 
return f362(q2_9857, TX(201), REG_9423);
}
// put6 19486
Value f415(Value s2_9949, Value p_9950, Value q2_9951, Value r_9946) { Globals& G = *now_; 
Value A3_9952 = element(G.SHAPES_231, p_9950); Value B12_9953 = element(G.SHAPES_231, q2_9951);
if (({ Value t5226 = get(A3_9952, NM(115), SITE(3348)); !equal(t5226, get(B12_9953, NM(115), SITE(3349))); })) {
(void)({ const Value t5227 = r_9946; ({ const Value t5228[] = {made(SHAPE(66), {Value((num(s2_9949) - num(({ const Value t5229[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5229, uint32_t(2)); })))), Value(1.0), get(A3_9952, NM(115), SITE(3350)), get(B12_9953, NM(115), SITE(3351))})}; invoke(t5227, NM(2), SITE(3352), t5228, uint32_t(1)); }); });
}
if (({ Value t5230 = get(A3_9952, NM(235), SITE(3353)); !equal(t5230, get(B12_9953, NM(235), SITE(3354))); })) {
(void)({ const Value t5231 = r_9946; ({ const Value t5232[] = {made(SHAPE(66), {add(s2_9949, ({ const Value t5233[] = {p_9950, q2_9951}; call(G.taper_252, undefined, t5233, uint32_t(2)); })), Value((-1.0)), get(B12_9953, NM(235), SITE(3355)), get(A3_9952, NM(235), SITE(3356))})}; invoke(t5231, NM(2), SITE(3357), t5232, uint32_t(1)); }); });
}
return undefined;
}
// wheel 19736
Value f456(Value c2_10140, Value o_10141, Value q2_10142, Value x_10143, Value r_10144, Value m3_10145, Value w_10146, Value T4_10147, Value metal_10148, Value roll4_10149) { Globals& G = *now_; 
Value al_10150 = get(c2_10140, NM(45), SITE(3467)); double turn5_10151 = ((-num(roll4_10149)) / num(r_10144)); Value sp_10152 = ({ const Value t5405[] = {Value(1.0), Value(((num(({ const Value t5406 = get(o_10141, NM(530), SITE(3468)); truthy(t5406) ? t5406 : Value(0.0); })) / num(r_10144)) / 0.75))}; call(G.min_684, undefined, t5405, uint32_t(2)); });
if (truthy(get(q2_10142, NM(344), SITE(3469)))) {
{
(void)({ const Value t5408 = ({ const Value t5407[] = {TX(210)}; call(T4_10147, undefined, t5407, uint32_t(1)); }); set(c2_10140, NM(158), t5408, SITE(3470)); t5408; });
(void)({ const Value t5410 = ({ const Value t5409[] = {Value(0.035), w_10146}; call(G.max_685, undefined, t5409, uint32_t(2)); }); set(c2_10140, NM(162), t5410, SITE(3471)); t5410; });
(void)({ const Value t5411 = c2_10140; invoke(t5411, NM(159), SITE(3472), nullptr, uint32_t(0)); });
(void)({ const Value t5412 = c2_10140; ({ const Value t5413[] = {x_10143, r_10144, Value((num(r_10144) - 0.018)), Value(0.0), Value(G.TAU12_683)}; invoke(t5412, NM(175), SITE(3473), t5413, uint32_t(5)); }); });
(void)({ const Value t5414 = c2_10140; invoke(t5414, NM(163), SITE(3474), nullptr, uint32_t(0)); });
if ((less(m3_10145, Value(7.0), 1) && less(sp_10152, Value(1.0), 0))) {
{
(void)({ const Value t5415 = metal_10148; set(c2_10140, NM(158), t5415, SITE(3475)); t5415; });
(void)({ const double t5416 = (num(w_10146) * 0.6); set(c2_10140, NM(162), Value(t5416), SITE(3476)); t5416; });
(void)({ const double t5418 = ({ double t5417 = (num(al_10150) * 0.5); (t5417 * (1.0 - num(sp_10152))); }); set(c2_10140, NM(45), Value(t5418), SITE(3477)); t5418; });
(void)({ const Value t5419 = c2_10140; invoke(t5419, NM(159), SITE(3478), nullptr, uint32_t(0)); });
{ double e_10159 = 0.0;
for (; (e_10159 < 9.0); (e_10159 = (e_10159 + 1.0))) {
{
double t_10160 = ((({ double t5421 = e_10159; (t5421 * G.TAU12_683); }) / 9.0) + turn5_10151);
(void)({ const Value t5422 = c2_10140; ({ const Value t5423[] = {x_10143, r_10144}; invoke(t5422, NM(166), SITE(3479), t5423, uint32_t(2)); }); });
(void)({ const Value t5424 = c2_10140; ({ const Value t5425[] = {add(x_10143, Value(((num(({ const Value t5426[] = {Value(t_10160)}; call(G.cos_689, undefined, t5426, uint32_t(1)); })) * num(r_10144)) * 0.95))), add(r_10144, Value(((num(({ const Value t5427[] = {Value(t_10160)}; call(G.sin_688, undefined, t5427, uint32_t(1)); })) * num(r_10144)) * 0.95)))}; invoke(t5424, NM(165), SITE(3480), t5425, uint32_t(2)); }); });
}
} }
(void)({ const Value t5428 = c2_10140; invoke(t5428, NM(163), SITE(3481), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5429 = al_10150; set(c2_10140, NM(45), t5429, SITE(3482)); t5429; });
return undefined;
}
}
(void)f457(r_10144, ({ const Value t5430[] = {TX(211)}; call(T4_10147, undefined, t5430, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(m3_10145, Value(7.0), 2)) {
return undefined;
}
(void)({ double t5432 = (num(r_10144) * 0.93); f457(Value(t5432), ({ const Value t5431[] = {TX(212)}; call(T4_10147, undefined, t5431, uint32_t(1)); }), c2_10140, x_10143, r_10144); });
Value deep4_10154 = ({ const Value t5438 = ({ const Value t5436 = ({ const Value t5435 = ({ const Value t5433 = get(q2_10142, NM(527), SITE(3483)); truthy(t5433) ? t5433 : get(q2_10142, NM(531), SITE(3484)); }); truthy(t5435) ? t5435 : Value((less(lengthOf(get(q2_10142, NM(4), SITE(3485)), SITE(3486)), Value(2.0), 1) && !({ Value t5434 = get(o_10141, NM(135), SITE(3487)); isIn(t5434, G.RIDER_707); }))); }); truthy(t5436) ? t5436 : Value((less(get(q2_10142, NM(428), SITE(3488)), Value(2.9), 1) && less(r_10144, Value(0.36), 1))); }); truthy(t5438) ? t5438 : Value((less(r_10144, Value(0.44), 3) && (({ Value t5437 = get(q2_10142, NM(532), SITE(3489)); (num(t5437) - num(get(q2_10142, NM(533), SITE(3490)))); }) > 5.8))); }); Value steel_10155 = ({ const Value t5439 = G.STEEL2_700; ({ const Value t5440[] = {get(o_10141, NM(135), SITE(3491))}; invoke(t5439, NM(57), SITE(3492), t5440, uint32_t(1)); }); }); Value moto2_10156 = get(q2_10142, NM(276), SITE(3493));
if (truthy(deep4_10154)) {
{
double R3_10161 = (num(r_10144) * (truthy(get(q2_10142, NM(527), SITE(3494))) ? 0.56 : 0.6));
(void)f457(Value(R3_10161), ({ const Value t5441[] = {(truthy(get(q2_10142, NM(527), SITE(3495))) ? TX(213) : TX(214))}; call(T4_10147, undefined, t5441, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.8)), ({ const Value t5442[] = {TX(215)}; call(T4_10147, undefined, t5442, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10161 * 0.52)), ({ const Value t5443[] = {TX(216)}; call(T4_10147, undefined, t5443, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5444 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5444), SITE(3496)); t5444; });
(void)({ const Value t5446 = ({ const Value t5445[] = {TX(217)}; call(T4_10147, undefined, t5445, uint32_t(1)); }); set(c2_10140, NM(25), t5446, SITE(3497)); t5446; });
(void)({ const Value t5447 = c2_10140; invoke(t5447, NM(159), SITE(3498), nullptr, uint32_t(0)); });
{ double e_10162 = 0.0;
for (; (e_10162 < 8.0); (e_10162 = (e_10162 + 1.0))) {
{
double t_10163 = ((({ double t5449 = e_10162; (t5449 * G.TAU12_683); }) / 8.0) + turn5_10151); Value a2_10164 = add(x_10143, Value(((num(({ const Value t5450[] = {Value(t_10163)}; call(G.cos_689, undefined, t5450, uint32_t(1)); })) * R3_10161) * 0.4))); Value b_10165 = add(r_10144, Value(((num(({ const Value t5451[] = {Value(t_10163)}; call(G.sin_688, undefined, t5451, uint32_t(1)); })) * R3_10161) * 0.4)));
(void)({ const Value t5452 = c2_10140; ({ const Value t5453[] = {add(a2_10164, Value((R3_10161 * 0.07))), b_10165}; invoke(t5452, NM(166), SITE(3499), t5453, uint32_t(2)); }); });
(void)({ const Value t5454 = c2_10140; ({ const Value t5455[] = {a2_10164, b_10165, Value((R3_10161 * 0.07)), Value(0.0), Value(G.TAU12_683)}; invoke(t5454, NM(175), SITE(3500), t5455, uint32_t(5)); }); });
}
} }
(void)({ const Value t5456 = c2_10140; invoke(t5456, NM(161), SITE(3501), nullptr, uint32_t(0)); });
(void)({ const Value t5457 = al_10150; set(c2_10140, NM(45), t5457, SITE(3502)); t5457; });
}
}
(void)f457(Value((R3_10161 * 0.2)), ({ const Value t5458[] = {TX(218)}; call(T4_10147, undefined, t5458, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
if (truthy(steel_10155)) {
{
double R3_10166 = (num(r_10144) * 0.64);
(void)f457(Value(R3_10166), ({ const Value t5459[] = {TX(219)}; call(T4_10147, undefined, t5459, uint32_t(1)); }), c2_10140, x_10143, r_10144);
(void)f457(Value((R3_10166 * 0.86)), ({ const Value t5460[] = {TX(220)}; call(T4_10147, undefined, t5460, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(1.0), 0)) {
{
(void)({ const double t5461 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5461), SITE(3503)); t5461; });
(void)({ const Value t5463 = ({ const Value t5462[] = {TX(217)}; call(T4_10147, undefined, t5462, uint32_t(1)); }); set(c2_10140, NM(25), t5463, SITE(3504)); t5463; });
(void)({ const Value t5464 = c2_10140; invoke(t5464, NM(159), SITE(3505), nullptr, uint32_t(0)); });
{ double e_10167 = 0.0;
for (; (e_10167 < 10.0); (e_10167 = (e_10167 + 1.0))) {
{
double t_10168 = ((({ double t5466 = e_10167; (t5466 * G.TAU12_683); }) / 10.0) + turn5_10151); Value a2_10169 = add(x_10143, Value(((num(({ const Value t5467[] = {Value(t_10168)}; call(G.cos_689, undefined, t5467, uint32_t(1)); })) * R3_10166) * 0.68))); Value b_10170 = add(r_10144, Value(((num(({ const Value t5468[] = {Value(t_10168)}; call(G.sin_688, undefined, t5468, uint32_t(1)); })) * R3_10166) * 0.68)));
(void)({ const Value t5469 = c2_10140; ({ const Value t5470[] = {add(a2_10169, Value((R3_10166 * 0.1))), b_10170}; invoke(t5469, NM(166), SITE(3506), t5470, uint32_t(2)); }); });
(void)({ const Value t5471 = c2_10140; ({ const Value t5472[] = {a2_10169, b_10170, Value((R3_10166 * 0.1)), Value(0.0), Value(G.TAU12_683)}; invoke(t5471, NM(175), SITE(3507), t5472, uint32_t(5)); }); });
}
} }
(void)({ const Value t5473 = c2_10140; invoke(t5473, NM(161), SITE(3508), nullptr, uint32_t(0)); });
(void)({ const Value t5474 = al_10150; set(c2_10140, NM(45), t5474, SITE(3509)); t5474; });
}
}
(void)f457(Value((R3_10166 * 0.36)), ({ const Value t5475[] = {TX(221)}; call(T4_10147, undefined, t5475, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
} else {
{
double R3_10171 = (num(r_10144) * (truthy(moto2_10156) ? 0.7 : 0.68)); double n3_10172 = (truthy(moto2_10156) ? 6.0 : (less(({ const Value t5476[] = {Value(double(i32(num(get(o_10141, NM(49), SITE(3510)))) | i32(0.0))), Value(54.0)}; call(G.hash_224, undefined, t5476, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f457(Value(R3_10171), ({ const Value t5477[] = {TX(222)}; call(T4_10147, undefined, t5477, uint32_t(1)); }), c2_10140, x_10143, r_10144);
if (less(sp_10152, Value(0.0), 1)) {
{
(void)({ const double t5478 = (num(al_10150) * num(sp_10152)); set(c2_10140, NM(45), Value(t5478), SITE(3511)); t5478; });
(void)f457(Value(R3_10171), ({ const Value t5479[] = {TX(223)}; call(T4_10147, undefined, t5479, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
(void)({ const double t5480 = (num(al_10150) * (1.0 - num(sp_10152))); set(c2_10140, NM(45), Value(t5480), SITE(3512)); t5480; });
(void)({ const Value t5482 = ({ const Value t5481[] = {TX(224)}; call(T4_10147, undefined, t5481, uint32_t(1)); }); set(c2_10140, NM(158), t5482, SITE(3513)); t5482; });
(void)({ const double t5483 = (R3_10171 * ((n3_10172 > 6.0) ? 0.13 : 0.24)); set(c2_10140, NM(162), Value(t5483), SITE(3514)); t5483; });
(void)({ const Value t5484 = c2_10140; invoke(t5484, NM(159), SITE(3515), nullptr, uint32_t(0)); });
if (less(sp_10152, Value(1.0), 0)) {
{ double e_10173 = 0.0;
for (; (e_10173 < n3_10172); (e_10173 = (e_10173 + 1.0))) {
{
double t_10174 = ((({ double t5486 = e_10173; (t5486 * G.TAU12_683); }) / n3_10172) + turn5_10151);
(void)({ const Value t5487 = c2_10140; ({ const Value t5488[] = {add(x_10143, Value(((num(({ const Value t5489[] = {Value(t_10174)}; call(G.cos_689, undefined, t5489, uint32_t(1)); })) * R3_10171) * 0.15))), add(r_10144, Value(((num(({ const Value t5490[] = {Value(t_10174)}; call(G.sin_688, undefined, t5490, uint32_t(1)); })) * R3_10171) * 0.15)))}; invoke(t5487, NM(166), SITE(3516), t5488, uint32_t(2)); }); });
(void)({ const Value t5491 = c2_10140; ({ const Value t5492[] = {add(x_10143, Value(((num(({ const Value t5493[] = {Value(t_10174)}; call(G.cos_689, undefined, t5493, uint32_t(1)); })) * R3_10171) * 0.92))), add(r_10144, Value(((num(({ const Value t5494[] = {Value(t_10174)}; call(G.sin_688, undefined, t5494, uint32_t(1)); })) * R3_10171) * 0.92)))}; invoke(t5491, NM(165), SITE(3517), t5492, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t5495 = c2_10140; invoke(t5495, NM(163), SITE(3518), nullptr, uint32_t(0)); });
(void)({ const Value t5496 = al_10150; set(c2_10140, NM(45), t5496, SITE(3519)); t5496; });
(void)({ const double t5497 = (R3_10171 * 0.11); set(c2_10140, NM(162), Value(t5497), SITE(3520)); t5497; });
(void)({ const Value t5498 = c2_10140; invoke(t5498, NM(159), SITE(3521), nullptr, uint32_t(0)); });
(void)({ const Value t5499 = c2_10140; ({ const Value t5500[] = {x_10143, r_10144, Value((R3_10171 * 0.95)), Value(0.0), Value(G.TAU12_683)}; invoke(t5499, NM(175), SITE(3522), t5500, uint32_t(5)); }); });
(void)({ const Value t5501 = c2_10140; invoke(t5501, NM(163), SITE(3523), nullptr, uint32_t(0)); });
(void)f457(Value((R3_10171 * 0.2)), ({ const Value t5502[] = {TX(225)}; call(T4_10147, undefined, t5502, uint32_t(1)); }), c2_10140, x_10143, r_10144);
}
}
}
return undefined;
}
// over4 20593
Value f492(Value c2_10450, Value o_10451, Value x_10452, double y_10453, double m3_10454, double a2_10455, Value dark5_10456, Value time_10457, Value art2_10458, Value line8_10459, Value tone3_10460) { Globals& G = *now_; 
if (!truthy(({ const Value t6213 = ({ const Value t6212 = ({ const Value t6211 = ({ const Value t6210 = ({ const Value t6209 = ({ const Value t6208 = get(o_10451, NM(579), SITE(4123)); truthy(t6208) ? t6208 : get(o_10451, NM(580), SITE(4124)); }); truthy(t6209) ? t6209 : get(o_10451, NM(581), SITE(4125)); }); truthy(t6210) ? t6210 : get(o_10451, NM(578), SITE(4126)); }); truthy(t6211) ? t6211 : get(o_10451, NM(582), SITE(4127)); }); truthy(t6212) ? t6212 : Value(less(get(o_10451, NM(551), SITE(4128)), Value(0.0), 1)); }); truthy(t6213) ? t6213 : get(o_10451, NM(36), SITE(4129)); }))) {
return undefined;
}
Value q2_10461 = (truthy(art2_10458) ? null : get(({ Value t6214 = get(o_10451, NM(135), SITE(4130)); f470(t6214, get(o_10451, NM(555), SITE(4131))); }), NM(359), SITE(4132))); double mid5_10462 = (truthy(art2_10458) ? (num(({ Value t6215 = get(art2_10458, NM(532), SITE(4133)); add(t6215, get(art2_10458, NM(534), SITE(4134))); })) / 2.0) : 0.0); double w_10463 = (1.0 / m3_10454);
(void)({ const Value t6216 = c2_10450; invoke(t6216, NM(31), SITE(4135), nullptr, uint32_t(0)); });
(void)({ const Value t6217 = c2_10450; ({ const Value t6218[] = {x_10452, Value(y_10453)}; invoke(t6217, NM(180), SITE(4136), t6218, uint32_t(2)); }); });
(void)({ const Value t6219 = c2_10450; ({ const Value t6220[] = {Value((-a2_10455))}; invoke(t6219, NM(556), SITE(4137), t6220, uint32_t(1)); }); });
(void)({ const Value t6221 = c2_10450; ({ const Value t6222[] = {Value((num(get(o_10451, NM(114), SITE(4138))) * m3_10454)), Value((-m3_10454))}; invoke(t6221, NM(155), SITE(4139), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = c2_10450; ({ const Value t6224[] = {Value((-mid5_10462)), Value(0.0)}; invoke(t6223, NM(180), SITE(4140), t6224, uint32_t(2)); }); });
(void)({ const Value t6226 = ({ const Value t6225 = TX(82); set(c2_10450, NM(157), t6225, SITE(4141)); t6225; }); set(c2_10450, NM(156), t6226, SITE(4142)); t6226; });
if (truthy(({ const Value t6228 = art2_10458; !truthy(t6228) ? t6228 : ({ const Value t6227 = get(o_10451, NM(579), SITE(4143)); truthy(t6227) ? t6227 : get(o_10451, NM(580), SITE(4144)); }); }))) {
{
Value x02_10465 = add(({ Value t6229 = get(element(get(art2_10458, NM(583), SITE(4145)), 0.0), NM(7), SITE(4146)); add(t6229, get(element(get(art2_10458, NM(583), SITE(4147)), 0.0), NM(126), SITE(4148))); }), Value(0.16)); double x12_10466 = (({ Value t6231 = get(({ Value t6230 = get(art2_10458, NM(583), SITE(4149)); element(t6230, (num(lengthOf(get(art2_10458, NM(583), SITE(4150)), SITE(4151))) - 1.0)); }), NM(7), SITE(4152)); (num(t6231) - num(get(element(get(art2_10458, NM(583), SITE(4153)), 0.0), NM(126), SITE(4154)))); }) - 0.16); double L3_10467 = (x12_10466 - num(x02_10465)); double h4_10468 = Jmin(0.62, (num(get(art2_10458, NM(40), SITE(4155))) * 0.47)); bool light4_10469 = less(({ const Value t6233 = ({ const Value t6232[] = {get(o_10451, NM(267), SITE(4156))}; call(G.hexOf_736, undefined, t6232, uint32_t(1)); }); ({ const Value t6234[] = {Value(function(w493, "", 2, {}, 2))}; invoke(t6233, NM(498), SITE(4157), t6234, uint32_t(1)); }); }), Value(400.0), 1); Value col_10470 = ({ const Value t6235 = get(o_10451, NM(577), SITE(4158)); truthy(t6235) ? t6235 : (light4_10469 ? TX(297) : TX(298)); });
(void)({ const Value t6237 = ({ const Value t6236[] = {col_10470}; call(tone3_10460, undefined, t6236, uint32_t(1)); }); set(c2_10450, NM(25), t6237, SITE(4159)); t6237; });
(void)({ const double t6238 = 0.92; set(c2_10450, NM(45), Value(t6238), SITE(4160)); t6238; });
(void)({ const Value t6239 = c2_10450; invoke(t6239, NM(159), SITE(4161), nullptr, uint32_t(0)); });
if (truthy(get(o_10451, NM(580), SITE(4162)))) {
{
(void)({ const Value t6240 = c2_10450; ({ const Value t6241[] = {Value((num(x02_10465) - 0.1)), Value((h4_10468 + 0.02))}; invoke(t6240, NM(166), SITE(4163), t6241, uint32_t(2)); }); });
(void)({ const Value t6242 = c2_10450; ({ const Value t6243[] = {Value((x12_10466 + 0.1)), Value((h4_10468 + 0.05))}; invoke(t6242, NM(165), SITE(4164), t6243, uint32_t(2)); }); });
(void)({ const Value t6244 = c2_10450; ({ const Value t6245[] = {Value((x12_10466 + 0.1)), Value((h4_10468 + 0.13))}; invoke(t6244, NM(165), SITE(4165), t6245, uint32_t(2)); }); });
(void)({ const Value t6246 = c2_10450; ({ const Value t6247[] = {add(x02_10465, Value(0.1)), Value((h4_10468 + 0.14))}; invoke(t6246, NM(165), SITE(4166), t6247, uint32_t(2)); }); });
(void)({ const Value t6248 = c2_10450; ({ const Value t6249[] = {Value((num(x02_10465) - 0.1)), Value((h4_10468 + 0.24))}; invoke(t6248, NM(165), SITE(4167), t6249, uint32_t(2)); }); });
(void)({ const Value t6250 = c2_10450; invoke(t6250, NM(164), SITE(4168), nullptr, uint32_t(0)); });
(void)({ const Value t6251 = c2_10450; ({ const Value t6252[] = {add(x02_10465, Value(0.06)), Value(0.27), Value((L3_10467 - 0.12)), Value(0.1)}; invoke(t6251, NM(214), SITE(4169), t6252, uint32_t(4)); }); });
}
} else {
if (equal(get(o_10451, NM(579), SITE(4170)), Value(1.0))) {
{
(void)({ const Value t6253 = c2_10450; ({ const Value t6254[] = {x02_10465, Value((h4_10468 - 0.2))}; invoke(t6253, NM(166), SITE(4171), t6254, uint32_t(2)); }); });
(void)({ const Value t6255 = c2_10450; ({ const Value t6256[] = {add(x02_10465, Value((L3_10467 * 0.46))), Value((h4_10468 - 0.06))}; invoke(t6255, NM(165), SITE(4172), t6256, uint32_t(2)); }); });
(void)({ const Value t6257 = c2_10450; ({ const Value t6258[] = {add(x02_10465, Value((L3_10467 * 0.4))), Value((h4_10468 + 0.05))}; invoke(t6257, NM(165), SITE(4173), t6258, uint32_t(2)); }); });
(void)({ const Value t6259 = c2_10450; ({ const Value t6260[] = {Value(x12_10466), Value((h4_10468 + 0.02))}; invoke(t6259, NM(165), SITE(4174), t6260, uint32_t(2)); }); });
(void)({ const Value t6261 = c2_10450; ({ const Value t6262[] = {add(x02_10465, Value((L3_10467 * 0.56))), Value((h4_10468 - 0.1))}; invoke(t6261, NM(165), SITE(4175), t6262, uint32_t(2)); }); });
(void)({ const Value t6263 = c2_10450; ({ const Value t6264[] = {add(x02_10465, Value((L3_10467 * 0.62))), Value((h4_10468 - 0.17))}; invoke(t6263, NM(165), SITE(4176), t6264, uint32_t(2)); }); });
(void)({ const Value t6265 = c2_10450; invoke(t6265, NM(164), SITE(4177), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_10451, NM(579), SITE(4178)), Value(2.0))) {
{ double i_10473 = 0.0;
for (; (i_10473 < 4.0); (i_10473 = (i_10473 + 1.0))) {
{
Value X_10474 = ({ Value t6267 = add(x02_10465, Value(0.05)); add(t6267, Value((i_10473 * 0.2))); });
(void)({ const Value t6268 = c2_10450; ({ const Value t6269[] = {X_10474, Value((h4_10468 - 0.24))}; invoke(t6268, NM(166), SITE(4179), t6269, uint32_t(2)); }); });
(void)({ const Value t6270 = c2_10450; ({ const Value t6271[] = {add(X_10474, Value(0.1)), Value((h4_10468 - 0.24))}; invoke(t6270, NM(165), SITE(4180), t6271, uint32_t(2)); }); });
(void)({ const Value t6272 = c2_10450; ({ const Value t6273[] = {add(X_10474, Value(0.3)), Value((h4_10468 + 0.06))}; invoke(t6272, NM(165), SITE(4181), t6273, uint32_t(2)); }); });
(void)({ const Value t6274 = c2_10450; ({ const Value t6275[] = {add(X_10474, Value(0.2)), Value((h4_10468 + 0.06))}; invoke(t6274, NM(165), SITE(4182), t6275, uint32_t(2)); }); });
(void)({ const Value t6276 = c2_10450; invoke(t6276, NM(164), SITE(4183), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t6277 = c2_10450; ({ const Value t6278[] = {Value((x12_10466 + 0.1)), Value((h4_10468 - 0.08))}; invoke(t6277, NM(166), SITE(4184), t6278, uint32_t(2)); }); });
(void)({ const Value t6279 = c2_10450; ({ const Value t6280[] = {add(x02_10465, Value((L3_10467 * 0.6))), Value((h4_10468 + 0.16)), add(x02_10465, Value((L3_10467 * 0.34))), Value((h4_10468 - 0.02))}; invoke(t6279, NM(212), SITE(4185), t6280, uint32_t(4)); }); });
(void)({ const Value t6281 = c2_10450; ({ const Value t6282[] = {add(x02_10465, Value((L3_10467 * 0.18))), Value((h4_10468 - 0.12)), x02_10465, Value((h4_10468 + 0.08))}; invoke(t6281, NM(212), SITE(4186), t6282, uint32_t(4)); }); });
(void)({ const Value t6283 = c2_10450; ({ const Value t6284[] = {add(x02_10465, Value((L3_10467 * 0.2))), Value((h4_10468 - 0.24)), add(x02_10465, Value((L3_10467 * 0.42))), Value((h4_10468 - 0.14))}; invoke(t6283, NM(212), SITE(4187), t6284, uint32_t(4)); }); });
(void)({ const Value t6285 = c2_10450; ({ const Value t6286[] = {add(x02_10465, Value((L3_10467 * 0.66))), Value((h4_10468 - 0.02)), Value((x12_10466 + 0.1)), Value((h4_10468 - 0.08))}; invoke(t6285, NM(212), SITE(4188), t6286, uint32_t(4)); }); });
(void)({ const Value t6287 = c2_10450; invoke(t6287, NM(164), SITE(4189), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t6288 = c2_10450; invoke(t6288, NM(161), SITE(4190), nullptr, uint32_t(0)); });
(void)({ const double t6289 = 1.0; set(c2_10450, NM(45), Value(t6289), SITE(4191)); t6289; });
}
}
if (truthy(({ const Value t6290 = get(o_10451, NM(581), SITE(4192)); !truthy(t6290) ? t6290 : art2_10458; }))) {
{
Value X_10475 = get(art2_10458, NM(534), SITE(4193)); Value h4_10476 = add(get(get(art2_10458, NM(584), SITE(4194)), NM(8), SITE(4195)), Value(0.17));
(void)({ const Value t6291 = line8_10459; set(c2_10450, NM(158), t6291, SITE(4196)); t6291; });
(void)({ const Value t6293 = ({ const Value t6292[] = {get(o_10451, NM(267), SITE(4197))}; call(tone3_10460, undefined, t6292, uint32_t(1)); }); set(c2_10450, NM(25), t6293, SITE(4198)); t6293; });
(void)({ const double t6294 = (1.1 * w_10463); set(c2_10450, NM(162), Value(t6294), SITE(4199)); t6294; });
(void)({ const Value t6295 = c2_10450; invoke(t6295, NM(159), SITE(4200), nullptr, uint32_t(0)); });
(void)({ const Value t6296 = c2_10450; ({ const Value t6297[] = {add(X_10475, Value(0.3)), h4_10476}; invoke(t6296, NM(166), SITE(4201), t6297, uint32_t(2)); }); });
(void)({ const Value t6298 = c2_10450; ({ const Value t6299[] = {add(X_10475, Value(0.22)), add(h4_10476, Value(0.3))}; invoke(t6298, NM(165), SITE(4202), t6299, uint32_t(2)); }); });
(void)({ const Value t6300 = c2_10450; ({ const Value t6301[] = {add(X_10475, Value(0.4)), h4_10476}; invoke(t6300, NM(166), SITE(4203), t6301, uint32_t(2)); }); });
(void)({ const Value t6302 = c2_10450; ({ const Value t6303[] = {add(X_10475, Value(0.34)), add(h4_10476, Value(0.3))}; invoke(t6302, NM(165), SITE(4204), t6303, uint32_t(2)); }); });
(void)({ const Value t6304 = c2_10450; invoke(t6304, NM(163), SITE(4205), nullptr, uint32_t(0)); });
(void)({ const Value t6305 = c2_10450; invoke(t6305, NM(159), SITE(4206), nullptr, uint32_t(0)); });
(void)({ const Value t6306 = c2_10450; ({ const Value t6307[] = {Value((num(X_10475) - 0.02)), add(h4_10476, Value(0.36))}; invoke(t6306, NM(166), SITE(4207), t6307, uint32_t(2)); }); });
(void)({ const Value t6308 = c2_10450; ({ const Value t6309[] = {add(X_10475, Value(0.46)), add(h4_10476, Value(0.28))}; invoke(t6308, NM(165), SITE(4208), t6309, uint32_t(2)); }); });
(void)({ const Value t6310 = c2_10450; ({ const Value t6311[] = {add(X_10475, Value(0.44)), add(h4_10476, Value(0.35))}; invoke(t6310, NM(165), SITE(4209), t6311, uint32_t(2)); }); });
(void)({ const Value t6312 = c2_10450; ({ const Value t6313[] = {X_10475, add(h4_10476, Value(0.43))}; invoke(t6312, NM(165), SITE(4210), t6313, uint32_t(2)); }); });
(void)({ const Value t6314 = c2_10450; invoke(t6314, NM(164), SITE(4211), nullptr, uint32_t(0)); });
(void)({ const Value t6315 = c2_10450; invoke(t6315, NM(161), SITE(4212), nullptr, uint32_t(0)); });
(void)({ const Value t6316 = c2_10450; invoke(t6316, NM(163), SITE(4213), nullptr, uint32_t(0)); });
}
}
Value seat3_10464 = (truthy(art2_10458) ? get(art2_10458, NM(538), SITE(4214)) : made(SHAPE(79), {({ const Value t6320 = ({ Value t6318; t6318 = ({ const Value t6319 = get(q2_10461, NM(538), SITE(4215)); if (t6319.none()) goto L6317; element(t6319, 0.0); }); L6317: t6318; }); !t6320.none() ? t6320 : Value(0.0); }), ({ const Value t6324 = ({ Value t6322; t6322 = ({ const Value t6323 = get(q2_10461, NM(538), SITE(4216)); if (t6323.none()) goto L6321; element(t6323, 1.0); }); L6321: t6322; }); !t6324.none() ? t6324 : Value(1.0); })}));
if ((less(get(o_10451, NM(551), SITE(4217)), Value(0.0), 1) && !({ Value t6325 = get(o_10451, NM(135), SITE(4218)); isIn(t6325, G.RIDER_707); }))) {
{
(void)({ const Value t6326 = line8_10459; set(c2_10450, NM(158), t6326, SITE(4219)); t6326; });
(void)({ const double t6327 = 0.075; set(c2_10450, NM(162), Value(t6327), SITE(4220)); t6327; });
(void)({ const Value t6328 = c2_10450; invoke(t6328, NM(159), SITE(4221), nullptr, uint32_t(0)); });
(void)({ const Value t6329 = c2_10450; ({ const Value t6330[] = {add(get(seat3_10464, NM(7), SITE(4222)), Value(0.16)), Value((num(get(seat3_10464, NM(8), SITE(4223))) - 0.02))}; invoke(t6329, NM(166), SITE(4224), t6330, uint32_t(2)); }); });
(void)({ const Value t6331 = c2_10450; ({ const Value t6332[] = {add(get(seat3_10464, NM(7), SITE(4225)), Value(0.34)), add(get(seat3_10464, NM(8), SITE(4226)), Value(0.2))}; invoke(t6331, NM(165), SITE(4227), t6332, uint32_t(2)); }); });
(void)({ const Value t6333 = c2_10450; ({ const Value t6334[] = {({ Value t6335 = add(get(seat3_10464, NM(7), SITE(4228)), Value(0.36)); add(t6335, Value((0.09 * std::sin((num(time_10457) * 9.0))))); }), add(get(seat3_10464, NM(8), SITE(4229)), Value(0.5))}; invoke(t6333, NM(165), SITE(4230), t6334, uint32_t(2)); }); });
(void)({ const Value t6336 = c2_10450; invoke(t6336, NM(163), SITE(4231), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6341 = ({ const Value t6337 = get(o_10451, NM(578), SITE(4232)); !truthy(t6337) ? t6337 : get(o_10451, NM(72), SITE(4233)); }); !truthy(t6341) ? t6341 : ({ Value t6339; t6339 = ({ const Value t6340 = q2_10461; if (t6340.none()) goto L6338; get(t6340, NM(576), SITE(4234)); }); L6338: t6339; }); }))) {
{
const Value t6342 = listOf(get(q2_10461, NM(576), SITE(4235))); Value x02_10477 = element(t6342, 0.0); Value x12_10478 = element(t6342, 1.0); Value h4_10479 = element(t6342, 2.0); Value b_10480 = ({ Value t6343 = get(o_10451, NM(72), SITE(4236)); f488(t6343, time_10457, get(o_10451, NM(49), SITE(4237))); }); Value C22_10481 = ({ Value t6344 = G.COLS_734; element(t6344, get(o_10451, NM(72), SITE(4238))); }); double l_10482 = ((num(x12_10478) - num(x02_10477)) / 2.0); double k_10483 = Jmax(1.0, (1.4 / (l_10482 * m3_10454)));
{ double i_10484 = 0.0;
for (; (i_10484 < 2.0); (i_10484 = (i_10484 + 1.0))) {
{
Value X_10485 = add(add(x02_10477, Value((i_10484 * l_10482))), Value((l_10482 / 2.0)));
(void)({ const Value t6347 = ({ const Value t6346[] = {element(C22_10481, i_10484), Value((0.3 + (0.7 * num(element(b_10480, i_10484)))))}; call(G.rgba_735, undefined, t6346, uint32_t(2)); }); set(c2_10450, NM(25), t6347, SITE(4239)); t6347; });
(void)({ const Value t6348 = c2_10450; ({ const Value t6349[] = {Value((num(X_10485) - ((l_10482 * 0.46) * k_10483))), Value((num(h4_10479) - 0.02)), Value(((l_10482 * 0.92) * k_10483)), Value(0.11)}; invoke(t6348, NM(44), SITE(4240), t6349, uint32_t(4)); }); });
if (less(element(b_10480, i_10484), Value(0.05), 1)) {
{
(void)({ const Value t6351 = ({ const Value t6350[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_10480, i_10484))))}; call(G.rgba_735, undefined, t6350, uint32_t(2)); }); set(c2_10450, NM(25), t6351, SITE(4241)); t6351; });
(void)({ const Value t6352 = c2_10450; ({ const Value t6353[] = {Value((num(X_10485) - (l_10482 * 0.25))), add(h4_10479, Value(0.01)), Value((l_10482 * 0.5)), Value(0.05)}; invoke(t6352, NM(44), SITE(4242), t6353, uint32_t(4)); }); });
double R3_10486 = ({ double t6354 = (0.5 + (1.1 * num(dark5_10456))); (t6354 * (0.6 + (0.4 * num(element(b_10480, i_10484))))); }); Value g_10487 = ({ const Value t6355 = c2_10450; ({ const Value t6356[] = {X_10485, add(h4_10479, Value(0.04)), Value(0.0), X_10485, add(h4_10479, Value(0.04)), Value(R3_10486)}; invoke(t6355, NM(42), SITE(4243), t6356, uint32_t(6)); }); });
(void)({ const Value t6357 = g_10487; ({ const Value t6358[] = {Value(0.0), ({ const Value t6359[] = {element(C22_10481, i_10484), Value(({ double t6360 = (0.35 + (0.35 * num(dark5_10456))); (t6360 * num(element(b_10480, i_10484))); }))}; call(G.rgba_735, undefined, t6359, uint32_t(2)); })}; invoke(t6357, NM(43), SITE(4244), t6358, uint32_t(2)); }); });
(void)({ const Value t6361 = g_10487; ({ const Value t6362[] = {Value(1.0), ({ const Value t6363[] = {element(C22_10481, i_10484), Value(0.0)}; call(G.rgba_735, undefined, t6363, uint32_t(2)); })}; invoke(t6361, NM(43), SITE(4245), t6362, uint32_t(2)); }); });
(void)({ const Value t6364 = g_10487; set(c2_10450, NM(25), t6364, SITE(4246)); t6364; });
(void)({ const Value t6365 = c2_10450; ({ const Value t6366[] = {Value((num(X_10485) - R3_10486)), Value((num(h4_10479) - R3_10486)), Value((R3_10486 * 2.0)), Value((R3_10486 * 2.0))}; invoke(t6365, NM(44), SITE(4247), t6366, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6368 = ({ const bool t6367 = (equal(get(o_10451, NM(72), SITE(4248)), TX(295)) && !truthy(get(o_10451, NM(523), SITE(4249)))); !t6367 ? Value(t6367) : get(q2_10461, NM(257), SITE(4250)); }); !truthy(t6368) ? t6368 : Value(less(element(b_10480, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6369 = TX(265); set(c2_10450, NM(25), t6369, SITE(4251)); t6369; });
(void)({ const Value t6370 = c2_10450; ({ const Value t6371[] = {Value((num(element(get(q2_10461, NM(257), SITE(4252)), 0.0)) - (2.0 * w_10463))), Value((num(element(get(q2_10461, NM(257), SITE(4253)), 1.0)) - (2.0 * w_10463))), Value((4.0 * w_10463)), Value((4.0 * w_10463))}; invoke(t6370, NM(44), SITE(4254), t6371, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6372 = get(o_10451, NM(36), SITE(4255)); !truthy(t6372) ? t6372 : Value((Jmod(num(time_10457), 0.8) < 0.4)); }))) {
{
const Value t6373 = listOf((truthy(art2_10458) ? listed({listed({get(art2_10458, NM(534), SITE(4256)), get(get(art2_10458, NM(584), SITE(4257)), NM(8), SITE(4258))}), listed({Value((num(get(art2_10458, NM(532), SITE(4259))) - 0.06)), get(get(art2_10458, NM(585), SITE(4260)), NM(8), SITE(4261))})}) : listed({get(q2_10461, NM(534), SITE(4262)), get(q2_10461, NM(257), SITE(4263))}))); Value e0_10488 = element(t6373, 0.0); Value e1_10489 = element(t6373, 1.0);
(void)({ const Value t6374 = TX(299); set(c2_10450, NM(25), t6374, SITE(4264)); t6374; });
for (Walk t6375(listed({e0_10488, e1_10489})); t6375.next();) { const Value t6376 = listOf(t6375.now()); Value X_10490 = element(t6376, 0.0); Value Y_10491 = element(t6376, 1.0);
(void)({ const Value t6377 = c2_10450; ({ const Value t6378[] = {Value((num(X_10490) - (1.4 * w_10463))), Value(((num(Y_10491) - (1.4 * w_10463)) - 0.06)), Value((2.8 * w_10463)), Value((2.8 * w_10463))}; invoke(t6377, NM(44), SITE(4265), t6378, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_10451, NM(582), SITE(4266)))) {
(void)({ Value t6379 = add(get(seat3_10464, NM(7), SITE(4267)), Value(0.62)); Value t6380 = get(seat3_10464, NM(8), SITE(4268)); f494(c2_10450, t6379, t6380, w_10463, line8_10459, tone3_10460, get(o_10451, NM(582), SITE(4269)), time_10457); });
}
(void)({ const Value t6381 = c2_10450; invoke(t6381, NM(38), SITE(4270), nullptr, uint32_t(0)); });
return undefined;
}
// hose 25712
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value c2_10974 = c.fn->held_()[3]; const Value w_10975 = c.fn->held_()[4]; const Value time_10984 = c.fn->held_()[5]; const Value line8_10978 = c.fn->held_()[6];   
(void)({ Value t7906 = listed({listed({Value((num(x_10985) - 0.4)), Value(0.02)}), listed({Value((num(x_10985) - 0.2)), Value((num(y_10986) - 0.4))}), listed({x_10985, y_10986}), listed({add(x_10985, Value(0.1)), add(y_10986, Value(0.04))})}); f556(t7906, 0.035, ({ const Value t7905[] = {TX(373)}; call(tint4_10977, undefined, t7905, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ const Value t7908 = ({ const Value t7907[] = {TX(347)}; call(tint4_10977, undefined, t7907, uint32_t(1)); }); set(c2_10974, NM(158), t7908, SITE(5338)); t7908; });
(void)({ const Value t7910 = ({ const Value t7909[] = {Value(0.02), Value((0.9 * num(w_10975)))}; call(G.max2_847, undefined, t7909, uint32_t(2)); }); set(c2_10974, NM(162), t7910, SITE(5339)); t7910; });
(void)({ const Value t7911 = c2_10974; invoke(t7911, NM(159), SITE(5340), nullptr, uint32_t(0)); });
{ double i_11020 = 0.0;
for (; (i_11020 < 6.0); (i_11020 = (i_11020 + 1.0))) {
{
Value u_11021 = f58(time_10984, 2.2, i_11020, Value(6.0), undefined); Value X_11022 = ({ Value t7913 = add(x_10985, Value(0.12)); add(t7913, Value((num(u_11021) * 1.3))); }); double Y_11023 = ({ Value t7915 = ({ Value t7914 = add(y_10986, Value(0.05)); add(t7914, Value((num(u_11021) * 0.25))); }); (num(t7915) - ((num(u_11021) * num(u_11021)) * 0.8)); });
(void)({ const Value t7916 = c2_10974; ({ const Value t7917[] = {X_11022, Value(Y_11023)}; invoke(t7916, NM(166), SITE(5341), t7917, uint32_t(2)); }); });
(void)({ const Value t7918 = c2_10974; ({ const Value t7919[] = {add(X_11022, Value(0.1)), Value((Y_11023 - 0.02))}; invoke(t7918, NM(165), SITE(5342), t7919, uint32_t(2)); }); });
}
} }
(void)({ const Value t7920 = c2_10974; invoke(t7920, NM(163), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
// cash 25738
Value w597(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
(void)({ double t7938 = (num(x_10985) - 0.02); f555(Value(t7938), y_10986, 0.13, 0.06, ({ const Value t7937[] = {TX(378)}; call(tint4_10977, undefined, t7937, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// bigball 25757
Value w603(const Call& c) { (void)c;   const Value disc_10981 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value it_10987 = c.fn->held_()[3];   
return ({ const Value t7956[] = {add(x_10985, Value(0.1)), add(y_10986, Value(0.02)), Value(0.2), it_10987}; call(disc_10981, undefined, t7956, uint32_t(4)); });
}
// accordion 25840
Value w624(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_10982 = c.fn->held_()[0]; const Value L3_10973 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
Value a2_11039 = listed({add(element(S37_10982, 0.0), Value(0.06)), Value((num(element(S37_10982, 1.0)) - 0.44))}); Value W8_11040 = ({ const Value t8051[] = {Value(0.18), Value(({ Value t8052 = element(L3_10973, 0.0); (num(t8052) - num(element(a2_11039, 0.0))); }))}; call(G.max2_847, undefined, t8051, uint32_t(2)); });
{ double i_11041 = 0.0;
for (; (i_11041 < 5.0); (i_11041 = (i_11041 + 1.0))) {
(void)({ Value t8057 = ({ Value t8055 = add(element(a2_11039, 0.0), Value(0.06)); add(t8055, Value((({ double t8054 = i_11041; (t8054 * (num(W8_11040) - 0.06)); }) / 5.0))); }); Value t8058 = add(element(a2_11039, 1.0), Value(0.02)); double t8059 = ((num(W8_11040) - 0.06) / 5.0); f555(t8057, t8058, t8059, 0.3, ({ const Value t8056[] = {(truthy(double(i32(i_11041) & i32(1.0))) ? TX(412) : TX(413))}; call(tint4_10977, undefined, t8056, uint32_t(1)); }), Value(false), area5_10980); });
} }
(void)({ Value t8061 = element(a2_11039, 0.0); Value t8062 = element(a2_11039, 1.0); f555(t8061, t8062, 0.08, 0.34, ({ const Value t8060[] = {TX(75)}; call(tint4_10977, undefined, t8060, uint32_t(1)); }), undefined, area5_10980); });
(void)({ Value t8064 = add(element(a2_11039, 0.0), W8_11040); Value t8065 = element(a2_11039, 1.0); f555(t8064, t8065, 0.08, 0.34, ({ const Value t8063[] = {TX(75)}; call(tint4_10977, undefined, t8063, uint32_t(1)); }), undefined, area5_10980); });
return undefined;
}
// function 26617
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11111 = num(c.fn->held_()[1]); const Value other2_11091 = c.fn->held_()[2]; const Value R3_11121 = c.fn->held_()[3]; const bool young_11077 = truthy(c.fn->held_()[4]); const Value crest2_11135 = c.fn->held_()[5]; const Value C5_11128 = c.fn->held_()[6]; const bool fine_11081 = truthy(c.fn->held_()[7]); const double drop3_11113 = num(c.fn->held_()[8]); const bool near13_11082 = truthy(c.fn->held_()[9]); const Value N8_11133 = c.fn->held_()[10]; const Value ha_11134 = c.fn->held_()[11]; const double hs_11131 = num(c.fn->held_()[12]);   
(void)({ const Value t9051 = c2_11066->v; ({ const Value t9052[] = {Value(0.0), Value((-bob_11111))}; invoke(t9051, NM(180), SITE(5869), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = other2_11091; set(c2_11066->v, NM(25), t9053, SITE(5870)); t9053; });
Value chin_11316 = f669(0.27, (-0.09), N8_11133, ha_11134, hs_11131); Value thr_11317 = f669(0.06, (-0.15), N8_11133, ha_11134, hs_11131); Value top2_11318 = f669((-0.08), 0.14, N8_11133, ha_11134, hs_11131); Value S38_11319 = ({ const Value t9054 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9055[] = {Value(function(w674, "", 1, {R3_11121}, 2))}; invoke(t9054, NM(16), SITE(5871), t9055, uint32_t(1)); }); }); Value low9_11320 = ({ const Value t9056[] = {Value(0.05), Value((num(element(chin_11316, 1.0)) - 0.17))}; call(G.max3_869, undefined, t9056, uint32_t(2)); }); double len2_11321 = (young_11077 ? 0.05 : 0.085);
(void)({ const Value t9057 = c2_11066->v; invoke(t9057, NM(159), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9058 = c2_11066->v; ({ const Value t9059[] = {Value(({ double t9060 = (num(element(crest2_11135, 2.0)) * 0.5); (t9060 + (num(element(top2_11318, 0.0)) * 0.5)); })), Value((({ double t9061 = (num(element(crest2_11135, 3.0)) * 0.5); (t9061 + (num(element(top2_11318, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9058, NM(166), SITE(5873), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = c2_11066->v; ({ const Value t9063[] = {element(top2_11318, 0.0), element(top2_11318, 1.0)}; invoke(t9062, NM(165), SITE(5874), t9063, uint32_t(2)); }); });
(void)({ const Value t9064 = c2_11066->v; ({ const Value t9065[] = {element(chin_11316, 0.0), element(chin_11316, 1.0)}; invoke(t9064, NM(165), SITE(5875), t9065, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11316, 0.0), element(chin_11316, 1.0)}), listed({Value((num(element(chin_11316, 0.0)) - 0.035)), ({ const Value t9066[] = {element(chin_11316, 1.0), low9_11320, Value(0.6)}; call(G.mix3_221, undefined, t9066, uint32_t(3)); })}), listed({Value((num(element(chin_11316, 0.0)) - 0.085)), low9_11320}), listed({Value((num(({ const Value t9067[] = {element(chin_11316, 0.0), element(thr_11317, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9067, uint32_t(3)); })) - 0.04)), add(low9_11320, Value(0.03))})}), len2_11321, 0.05, c2_11066);
Value p_11322 = listed({Value((num(({ const Value t9068[] = {element(chin_11316, 0.0), element(thr_11317, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9068, uint32_t(3)); })) - 0.04)), add(low9_11320, Value(0.03))});
(void)f670(listed({p_11322, listed({Value((num(element(C5_11128, 0.0)) - 0.05)), ({ const Value t9069[] = {Value(0.14), Value((num(element(C5_11128, 1.0)) - 0.07))}; call(G.max3_869, undefined, t9069, uint32_t(2)); })}), element(S38_11319, 4.0)}), len2_11321, 0.065, c2_11066);
(void)f670(listed({element(S38_11319, 4.0), element(S38_11319, 3.0), element(S38_11319, 2.0), element(S38_11319, 1.0), element(S38_11319, 0.0)}), 0.055, 0.075, c2_11066);
(void)({ const Value t9070 = c2_11066->v; invoke(t9070, NM(164), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_11066->v; invoke(t9071, NM(161), SITE(5877), nullptr, uint32_t(0)); });
if (!fine_11081) {
return ({ ({ const Value t9072 = c2_11066->v; ({ const Value t9073[] = {Value(0.0), Value(bob_11111)}; invoke(t9072, NM(180), SITE(5878), t9073, uint32_t(2)); }); }); undefined; });
}
Value g2_11323 = ({ const Value t9074 = c2_11066->v; ({ const Value t9075[] = {Value(0.0), Value((1.1 - drop3_11113)), Value(0.0), Value(0.2)}; invoke(t9074, NM(265), SITE(5879), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = g2_11323; ({ const Value t9077[] = {Value(0.0), TX(489)}; invoke(t9076, NM(43), SITE(5880), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11323; ({ const Value t9079[] = {Value(0.5), TX(490)}; invoke(t9078, NM(43), SITE(5881), t9079, uint32_t(2)); }); });
(void)({ const Value t9080 = g2_11323; ({ const Value t9081[] = {Value(1.0), TX(491)}; invoke(t9080, NM(43), SITE(5882), t9081, uint32_t(2)); }); });
(void)({ const Value t9082 = g2_11323; set(c2_11066->v, NM(25), t9082, SITE(5883)); t9082; });
(void)({ const Value t9083 = c2_11066->v; invoke(t9083, NM(161), SITE(5884), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9084 = c2_11066->v; invoke(t9084, NM(159), SITE(5885), nullptr, uint32_t(0)); });
{ double i_11325 = 0.0;
for (; (i_11325 < 22.0); (i_11325 = (i_11325 + 1.0))) {
{
Value u_11326 = ({ const Value t9086[] = {Value(i_11325), Value(91.0)}; call(G.hash_224, undefined, t9086, uint32_t(2)); }); Value v_11327 = ({ const Value t9087[] = {Value(i_11325), Value(92.0)}; call(G.hash_224, undefined, t9087, uint32_t(2)); }); Value X_11328 = ({ const Value t9088[] = {add(element(element(S38_11319, 2.0), 0.0), Value(0.06)), add(element(thr_11317, 0.0), Value(0.02)), u_11326}; call(G.mix3_221, undefined, t9088, uint32_t(3)); }); Value Y_11329 = ({ const Value t9089[] = {Value(({ double t9090 = (num(element(element(S38_11319, 1.0), 1.0)) - 0.02); (t9090 - (0.16 * num(u_11326))); })), ({ const Value t9091[] = {Value(0.2), Value((num(element(C5_11128, 1.0)) - 0.02))}; call(G.max3_869, undefined, t9091, uint32_t(2)); }), v_11327}; call(G.mix3_221, undefined, t9089, uint32_t(3)); });
(void)({ const Value t9092 = c2_11066->v; ({ const Value t9093[] = {X_11328, Y_11329}; invoke(t9092, NM(166), SITE(5886), t9093, uint32_t(2)); }); });
(void)({ const Value t9094 = c2_11066->v; ({ const Value t9095[] = {Value((num(X_11328) - 0.014)), Value((num(Y_11329) - 0.03)), add(X_11328, Value(0.004)), Value((num(Y_11329) - 0.062))}; invoke(t9094, NM(212), SITE(5887), t9095, uint32_t(4)); }); });
}
} }
(void)({ const Value t9096 = TX(492); set(c2_11066->v, NM(158), t9096, SITE(5888)); t9096; });
(void)({ const double t9097 = 0.012; set(c2_11066->v, NM(162), Value(t9097), SITE(5889)); t9097; });
(void)({ const Value t9098 = c2_11066->v; invoke(t9098, NM(163), SITE(5890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9099 = c2_11066->v; ({ const Value t9100[] = {Value(0.0), Value(bob_11111)}; invoke(t9099, NM(180), SITE(5891), t9100, uint32_t(2)); }); });
return undefined;
}
// on13 26726
Value f682(Value f3_11334, Box* c2_11066) { 
return Value(function(w683, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11066), 0), f3_11334}, 2));
}
// function 26734
Value w684(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_11067 = c.fn->held_()[1]; const Value base10_11089 = c.fn->held_()[2]; const Value other2_11091 = c.fn->held_()[3]; const Value pat_11090 = c.fn->held_()[4]; const bool fine_11081 = truthy(c.fn->held_()[5]); const bool close3_11083 = truthy(c.fn->held_()[6]); const Value id_11078 = c.fn->held_()[7]; const Value given3_11088 = c.fn->held_()[8]; const Value suit2_11086 = c.fn->held_()[9]; const double drop3_11113 = num(c.fn->held_()[10]); const Value q2_11072 = c.fn->held_()[11]; const Value o_11071 = c.fn->held_()[12]; const double m3_11075 = num(c.fn->held_()[13]);   
return ({ const Value t9148[] = {c2_11066->v, glue({name_11067, TX(488), base10_11089, TX(488), other2_11091, TX(488), pat_11090, TX(488), Value(fine_11081), Value(close3_11083), TX(488), Value(Jmod(num(id_11078), 997.0)), TX(488), Value((truthy(given3_11088) ? 1.0 : 0.0)), (truthy(suit2_11086) ? TX(494) : TX(2)), TX(488), ({ const Value t9149 = Value(drop3_11113); ({ const Value t9150[] = {Value(2.0)}; invoke(t9149, NM(174), SITE(5932), t9150, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f682(Value(function(w685, "", 0, {base10_11089, Value(reinterpret_cast<uint64_t>(c2_11066), 0), q2_11072, Value(fine_11081), suit2_11086, pat_11090, other2_11091, id_11078, o_11071, Value(drop3_11113), Value(close3_11083), Value(m3_11075)}, 2)), c2_11066)}; call(G.still4_886, undefined, t9148, uint32_t(4)); });
}
// P14 30261
Value f824(Value q2_12500, Value mixc16_12488, Value L3_12489) { Globals& G = *now_; 
Value o_12501 = ({ const Value t12932[] = {({ const Value t12933 = L3_12489; ({ const Value t12934[] = {q2_12500}; invoke(t12933, NM(267), SITE(8294), t12934, uint32_t(1)); }); }), get(L3_12489, NM(78), SITE(8295)), Value(0.12)}; call(mixc16_12488, undefined, t12932, uint32_t(3)); });
return (less(get(L3_12489, NM(203), SITE(8297)), Value(0.01), 1) ? ({ const Value t12935[] = {o_12501, ({ const Value t12936[] = {q2_12500}; call(G.lampOn_1057, undefined, t12936, uint32_t(1)); }), Value((0.42 * num(get(L3_12489, NM(203), SITE(8296)))))}; call(mixc16_12488, undefined, t12935, uint32_t(3)); }) : o_12501);
}
Value w824(const Call& c) { (void)c; const Value mixc16_12488 = c.fn->held_()[0]; const Value L3_12489 = c.fn->held_()[1]; return Value(f824(c[0], mixc16_12488, L3_12489)); }
// dim12 31021
Value f880(Value q2_12746, Value css12_12723, Value L3_12725, Value mixc16_12724) { 
return ({ const Value t13517[] = {f879(({ const Value t13518 = L3_12725; ({ const Value t13519[] = {q2_12746}; invoke(t13518, NM(267), SITE(8700), t13519, uint32_t(1)); }); }), mixc16_12724, L3_12725)}; call(css12_12723, undefined, t13517, uint32_t(1)); });
}
// function 32096
Value w1012(const Call& c) { (void)c;   const Value S37_13086 = c.fn->held_()[0];  Value h4_13093 = c[0]; Value i_13094 = c[1]; 
return ({ const Value t15410 = h4_13093; ({ const Value t15411[] = {({ Value t15412 = add(get(S37_13086, NM(7), SITE(9853)), Value(2.0)); add(t15412, Value((num(i_13094) * 1.3))); }), Value((num(get(S37_13086, NM(108), SITE(9854))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15410, NM(918), SITE(9855), t15411, uint32_t(3)); }); });
}
// function 32666
Value w1106(const Call& c) { (void)c;     Value a2_13292 = c[0]; 
return ({ const Value t16693 = a2_13292; ({ const Value t16694[] = {TX(974), Value(3.0)}; invoke(t16693, NM(922), SITE(10681), t16694, uint32_t(2)); }); });
}
// function 32971
Value w1141(const Call& c) { (void)c;   const Value S37_13370 = c.fn->held_()[0];  Value a2_13379 = c[0]; 
return ({ const Value t17373 = a2_13379; ({ const Value t17374[] = {Value((-1.0)), made(SHAPE(191), {({ const Value t17375 = S37_13370; ({ const Value t17376[] = {Value(0.5)}; invoke(t17375, NM(221), SITE(11141), t17376, uint32_t(1)); }); })})}; invoke(t17373, NM(924), SITE(11142), t17374, uint32_t(2)); }); });
}
// function 33062
Value w1158(const Call& c) { (void)c;     Value a2_13420 = c[0]; 
return Value(({ const double t17712 = 1.0; set(a2_13420, NM(662), Value(t17712), SITE(11374)); t17712; }));
}
// function 33172
Value w1173(const Call& c) { (void)c;   Box* busy3_13408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_13408->v, NM(860), SITE(11426));
}
// function 34512
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13798 = c.fn->held_()[0]; const Value g_13802 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20518 = S37_13798; ({ const Value t20519[] = {Value(0.8)}; invoke(t20518, NM(856), SITE(13276), t20519, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20520 = g_13802; ({ const Value t20521[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20520, NM(924), SITE(13277), t20521, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36536
Value w1424(const Call& c) { (void)c;   const Value S37_14156 = c.fn->held_()[0]; const Value p_14162 = c.fn->held_()[1];  Value a2_14163 = c[0]; Value i_14164 = c[1]; 
return ({ const Value t22694 = Value(function(w1425, "", 0, {S37_14156, i_14164, a2_14163, p_14162}, 0)); call(t22694, undefined, nullptr, uint32_t(0)); });
}
// foot 36766
Value f1462(Value a2_14250) { Globals& G = *now_; 
if (truthy(get(a2_14250, NM(936), SITE(14978)))) {
return ({ const Value t23168 = ({ Value t23167 = G.THING_1149; element(t23167, get(a2_14250, NM(936), SITE(14979))); }); truthy(t23168) ? t23168 : null; });
}
Value k_14251 = ({ const Value t23169 = get(a2_14250, NM(135), SITE(14980)); truthy(t23169) ? t23169 : Value(1.0); });
if (truthy(get(a2_14250, NM(946), SITE(14981)))) {
{
Value B12_14252 = ({ Value t23170 = G.BEASTS_950; element(t23170, get(a2_14250, NM(946), SITE(14982))); }); double h4_14253 = (truthy(B12_14252) ? (num(({ const Value t23172 = get(B12_14252, NM(299), SITE(14983)); truthy(t23172) ? t23172 : ({ const Value t23171[] = {Value(0.2), Value((num(get(B12_14252, NM(428), SITE(14984))) * 0.62))}; call(G.max7_1144, undefined, t23171, uint32_t(2)); }); })) * num(k_14251)) : 0.3);
return listed({Value(h4_14253), ({ const Value t23173[] = {Value(0.1), Value((h4_14253 * 0.3))}; call(G.max7_1144, undefined, t23173, uint32_t(2)); })});
}
}
return (((equal(get(a2_14250, NM(113), SITE(14985)), TX(1216)) || equal(get(a2_14250, NM(458), SITE(14986)), TX(1216))) || equal(get(a2_14250, NM(113), SITE(14987)), TX(629))) ? listed({Value((0.6 * num(k_14251))), Value(0.2)}) : listed({Value((0.22 * num(k_14251))), Value(0.16)}));
}
// paintMarks 39509
Value f1510(Value where_14592, Value q2_14495, bool big3_14500, Value name_14490, Value c2_14489, Value C5_14498) { 
if ((!truthy(get(q2_14495, NM(1012), SITE(15681))) || ((!big3_14500 && !equal(name_14490, TX(1345))) && !equal(name_14490, TX(1344))))) {
return undefined;
}
(void)({ const Value t23947 = c2_14489; invoke(t23947, NM(31), SITE(15682), nullptr, uint32_t(0)); });
(void)({ const Value t23948 = c2_14489; ({ const Value t23949[] = {(equal(where_14592, TX(572)) ? get(q2_14495, NM(96), SITE(15683)) : get(q2_14495, NM(182), SITE(15684)))}; invoke(t23948, NM(290), SITE(15685), t23949, uint32_t(1)); }); });
for (Walk t23950(get(q2_14495, NM(1012), SITE(15686))); t23950.next();) { const Value t23951 = listOf(t23950.now()); Value W8_14593 = element(t23951, 0.0); Value how_14594 = element(t23951, 1.0); Value p_14595 = element(t23951, 2.0); Value col_14596 = element(t23951, 3.0); Value T4_14597 = element(t23951, 4.0);
if (equal(W8_14593, where_14592)) {
{
if (equal(how_14594, TX(1346))) {
{
(void)({ const Value t23952 = element(C5_14498, col_14596); set(c2_14489, NM(25), t23952, SITE(15687)); t23952; });
(void)({ const Value t23953 = c2_14489; ({ const Value t23954[] = {p_14595}; invoke(t23953, NM(161), SITE(15688), t23954, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23955 = element(C5_14498, col_14596); set(c2_14489, NM(158), t23955, SITE(15689)); t23955; });
(void)({ const Value t23956 = T4_14597; set(c2_14489, NM(162), t23956, SITE(15690)); t23956; });
(void)({ const Value t23957 = c2_14489; ({ const Value t23958[] = {p_14595}; invoke(t23957, NM(163), SITE(15691), t23958, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23959 = c2_14489; invoke(t23959, NM(38), SITE(15692), nullptr, uint32_t(0)); });
return undefined;
}
// patch2 40782
Value f1526(Value f3_14696, double W8_14697, double H6_14698, double s2_14699, double x02_14700, Value high4_14701, Value to_14702) { 
Value P14_14703 = ({ const Value t24280 = ({ const Value t24278 = get(f3_14696, NM(246), SITE(16033)); ({ const Value t24279[] = {Value(function(w1527, "", 1, {}, 2))}; invoke(t24278, NM(52), SITE(16034), t24279, uint32_t(1)); }); }); ({ const Value t24281[] = {Value(function(w1528, "", 1, {Value(x02_14700), Value(s2_14699), high4_14701}, 2))}; invoke(t24280, NM(16), SITE(16035), t24281, uint32_t(1)); }); });
if (!truthy(lengthOf(P14_14703, SITE(16036)))) {
return undefined;
}
double r_14704 = Jmax(0.0, Jround(((num(get(f3_14696, NM(857), SITE(16037))) * s2_14699) / 2.0))); double m3_14705 = ((3.0 * r_14704) + 2.0); Value xs_14706 = ({ const Value t24283 = ({ const Value t24282 = P14_14703; invoke(t24282, NM(637), SITE(16038), nullptr, uint32_t(0)); }); ({ const Value t24284[] = {Value(function(w1530, "", 1, {}, 2))}; invoke(t24283, NM(16), SITE(16039), t24284, uint32_t(1)); }); }); Value ys_14707 = ({ const Value t24286 = ({ const Value t24285 = P14_14703; invoke(t24285, NM(637), SITE(16040), nullptr, uint32_t(0)); }); ({ const Value t24287[] = {Value(function(w1531, "", 1, {}, 2))}; invoke(t24286, NM(16), SITE(16041), t24287, uint32_t(1)); }); }); double X02_14708 = (std::floor(num(({ const Value t24288 = global(NM(14), SITE(16042)); ({ Arr* t24289 = array(1); spread(t24289, xs_14706); const Value t24289r = invoke(t24288, NM(287), SITE(16043), t24289->a, uint32_t(t24289->n)); keep(t24289); t24289r; }); }))) - m3_14705); double Y02_14709 = (std::floor(num(({ const Value t24290 = global(NM(14), SITE(16044)); ({ Arr* t24291 = array(1); spread(t24291, ys_14707); const Value t24291r = invoke(t24290, NM(287), SITE(16045), t24291->a, uint32_t(t24291->n)); keep(t24291); t24291r; }); }))) - m3_14705); double w_14710 = ((std::ceil(num(({ const Value t24292 = global(NM(14), SITE(16046)); ({ Arr* t24293 = array(1); spread(t24293, xs_14706); const Value t24293r = invoke(t24292, NM(288), SITE(16047), t24293->a, uint32_t(t24293->n)); keep(t24293); t24293r; }); }))) + m3_14705) - X02_14708); double h4_14711 = ((std::ceil(num(({ const Value t24294 = global(NM(14), SITE(16048)); ({ Arr* t24295 = array(1); spread(t24295, ys_14707); const Value t24295r = invoke(t24294, NM(288), SITE(16049), t24295->a, uint32_t(t24295->n)); keep(t24295); t24295r; }); }))) + m3_14705) - Y02_14709);
Value A3_14712 = ({ const Value t24296[] = {Value((w_14710 * h4_14711))}; construct(global(NM(510), SITE(16050)), t24296, uint32_t(1)); }); Value B12_14713 = ({ const Value t24297[] = {Value((w_14710 * h4_14711))}; construct(global(NM(510), SITE(16051)), t24297, uint32_t(1)); });
{ double y_14720 = 0.0;
for (; (y_14720 < h4_14711); (y_14720 = (y_14720 + 1.0))) {
{ double e_14721 = 0.0;
for (; (e_14721 < 4.0); (e_14721 = (e_14721 + 1.0))) {
{
double Y_14722 = ({ double t24300 = (Y02_14709 + y_14720); (t24300 + ((e_14721 + 0.5) / 4.0)); }); Value c2_14723 = Value(array());
for (Walk t24301(P14_14703); t24301.next();) { Value l_14724 = t24301.now();
{ double n3_14725 = 0.0;
for (; ({ double t24303 = n3_14725; less(Value(t24303), lengthOf(l_14724, SITE(16052)), 0); }); (n3_14725 = (n3_14725 + 1.0))) {
{
const Value t24304 = listOf(element(l_14724, n3_14725)); Value a2_14726 = element(t24304, 0.0); Value b_14727 = element(t24304, 1.0); const Value t24306 = listOf(element(l_14724, ({ double t24305 = (n3_14725 + 1.0); Jmod(t24305, num(lengthOf(l_14724, SITE(16053)))); }))); Value u_14728 = element(t24306, 0.0); Value v_14729 = element(t24306, 1.0);
if (({ bool t24307 = less(b_14727, Value(Y_14722), 1); !(t24307 == less(v_14729, Value(Y_14722), 1)); })) {
(void)({ const Value t24308 = c2_14723; ({ const Value t24309[] = {add(a2_14726, Value(({ double t24311 = ({ double t24310 = (num(u_14728) - num(a2_14726)); (t24310 * (Y_14722 - num(b_14727))); }); (t24311 / (num(v_14729) - num(b_14727))); })))}; invoke(t24308, NM(2), SITE(16054), t24309, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t24312 = c2_14723; ({ const Value t24313[] = {Value(function(w1532, "", 2, {}, 2))}; invoke(t24312, NM(67), SITE(16055), t24313, uint32_t(1)); }); });
{ double n3_14732 = 0.0;
for (; ({ double t24315 = (n3_14732 + 1.0); less(Value(t24315), lengthOf(c2_14723, SITE(16056)), 0); }); (void)(n3_14732 = (n3_14732 + 2.0))) {
{
double a2_14733 = (num(element(c2_14723, n3_14732)) - X02_14708); double b_14734 = (num(element(c2_14723, (n3_14732 + 1.0))) - X02_14708);
{ double x_14735 = std::floor(a2_14733);
for (; ((x_14735 <= b_14734) && (x_14735 < w_14710)); (x_14735 = (x_14735 + 1.0))) {
if ((x_14735 >= 0.0)) {
(void)({ const Value t24317 = A3_14712; const Value t24318 = Value(({ double t24321 = (y_14720 * w_14710); (t24321 + x_14735); })); const Value t24319 = element(t24317, t24318); const Value t24320 = add(t24319, Value((0.25 * Jmax(0.0, ({ double t24322 = Jmin(b_14734, (x_14735 + 1.0)); (t24322 - Jmax(a2_14733, x_14735)); }))))); put(t24317, t24318, t24320); t24320; });
}
} }
}
} }
}
} }
} }
if (truthy(r_14704)) {
{ double p_14736 = 0.0;
for (; (p_14736 < 3.0); (p_14736 = (p_14736 + 1.0))) {
{
double q2_14737 = (1.0 / ((2.0 * r_14704) + 1.0));
{ double y_14739 = 0.0;
for (; (y_14739 < h4_14711); (y_14739 = (y_14739 + 1.0))) {
{
Value t2_14740 = Value(0.0);
{ double x_14741 = (-r_14704);
for (; (x_14741 < w_14710); (x_14741 = (x_14741 + 1.0))) {
{
if (((x_14741 + r_14704) < w_14710)) {
(void)(t2_14740 = ({ Value t24327 = t2_14740; add(t24327, element(A3_14712, (({ double t24326 = (y_14739 * w_14710); (t24326 + x_14741); }) + r_14704))); }));
}
if ((((x_14741 - r_14704) - 1.0) >= 0.0)) {
(void)(t2_14740 = Value(({ Value t24329 = t2_14740; (num(t24329) - num(element(A3_14712, ((({ double t24328 = (y_14739 * w_14710); (t24328 + x_14741); }) - r_14704) - 1.0)))); })));
}
if ((x_14741 >= 0.0)) {
(void)({ double t24332 = ({ double t24330 = (y_14739 * w_14710); (t24330 + x_14741); }); ({ const double t24331 = (num(t2_14740) * q2_14737); put(B12_14713, Value(t24332), Value(t24331)); t24331; }); });
}
}
} }
}
} }
Value t_14738 = ({ const Value t24333[] = {Value(w_14710)}; construct(global(NM(424), SITE(16057)), t24333, uint32_t(1)); });
{ double y_14742 = (-r_14704);
for (; (y_14742 < h4_14711); (y_14742 = (y_14742 + 1.0))) {
{
double a2_14743 = ((y_14742 + r_14704) * w_14710); double b_14744 = (((y_14742 - r_14704) - 1.0) * w_14710); double o_14745 = (y_14742 * w_14710);
if (((y_14742 + r_14704) < h4_14711)) {
{ double x_14746 = 0.0;
for (; (x_14746 < w_14710); (x_14746 = (x_14746 + 1.0))) {
(void)({ const Value t24336 = t_14738; const Value t24337 = Value(x_14746); const Value t24338 = element(t24336, t24337); const Value t24339 = add(t24338, element(B12_14713, (a2_14743 + x_14746))); put(t24336, t24337, t24339); t24339; });
} }
}
if ((((y_14742 - r_14704) - 1.0) >= 0.0)) {
{ double x_14747 = 0.0;
for (; (x_14747 < w_14710); (x_14747 = (x_14747 + 1.0))) {
(void)({ const Value t24341 = t_14738; const Value t24342 = Value(x_14747); const Value t24343 = element(t24341, t24342); const double t24344 = (num(t24343) - num(element(B12_14713, (b_14744 + x_14747)))); put(t24341, t24342, Value(t24344)); t24344; });
} }
}
if ((y_14742 >= 0.0)) {
{ double x_14748 = 0.0;
for (; (x_14748 < w_14710); (x_14748 = (x_14748 + 1.0))) {
(void)({ double t24347 = (o_14745 + x_14748); ({ const double t24346 = (num(element(t_14738, x_14748)) * q2_14737); put(A3_14712, Value(t24347), Value(t24346)); t24346; }); });
} }
}
}
} }
}
} }
}
{ double y_14749 = Jmax(0.0, (-Y02_14709));
for (; ((y_14749 < h4_14711) && ((y_14749 + Y02_14709) < H6_14698)); (y_14749 = (y_14749 + 1.0))) {
{ double x_14750 = Jmax(0.0, (-X02_14708));
for (; ((x_14750 < w_14710) && ((x_14750 + X02_14708) < W8_14697)); (x_14750 = (x_14750 + 1.0))) {
{
Value v_14751 = element(A3_14712, ({ double t24350 = (y_14749 * w_14710); (t24350 + x_14750); }));
if (less(v_14751, Value(0.002), 1)) {
{
double o_14752 = (({ double t24351 = ((y_14749 + Y02_14709) * W8_14697); (t24351 + x_14750); }) + X02_14708);
(void)({ const double t24353 = (1.0 - ({ double t24352 = (1.0 - num(element(to_14702, o_14752))); (t24352 * (1.0 - (num(get(f3_14696, NM(135), SITE(16058))) * num(v_14751)))); })); put(to_14702, Value(o_14752), Value(t24353)); t24353; });
}
}
}
} }
} }
return undefined;
}
// put6 41774
Value f1567(double dy_15131, double w_15132, Value col_15133, double a2_15134, Value A3_15120, Value c2_15118, Value tone3_15121, Value l_15124, Value n3_15126) { if (missing(a2_15134)) a2_15134 = 1.0; 
(void)({ const double t25131 = (num(A3_15120) * a2_15134); set(c2_15118, NM(45), Value(t25131), SITE(16475)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132[] = {col_15133}; call(tone3_15121, undefined, t25132, uint32_t(1)); }); set(c2_15118, NM(158), t25133, SITE(16476)); t25133; });
(void)({ const double t25134 = w_15132; set(c2_15118, NM(162), Value(t25134), SITE(16477)); t25134; });
(void)f1566(dy_15131, c2_15118, l_15124, n3_15126);
(void)({ const Value t25135 = c2_15118; invoke(t25135, NM(163), SITE(16478), nullptr, uint32_t(0)); });
return undefined;
}
// function 44682
Value w1632(const Call& c) { (void)c;     Value w_15556 = c[0]; 
return f1603(get(w_15556, NM(22), SITE(16963)));
}
// rag 45668
double f1686(double m3_15905) { 
double z_15906 = (std::sin(((m3_15905 * 127.1) + 3.7)) * 43758.5);
return (z_15906 - std::floor(z_15906));
}
// tint3 47368
Value w1713(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16283 = c[0]; Value b_16284 = c[1]; Value u_16285 = c[2]; Value dst_16286 = c[3]; Value lut_16287 = c[4]; const Value t27952 = c[5]; needObject(t27952); Value lx2_16288 = get(t27952, NM(1141), SITE(18313)); Value ly2_16289 = get(t27952, NM(1142), SITE(18314)); Value lz_16290 = get(t27952, NM(1143), SITE(18315)); Value t27953 = get(t27952, NM(94), SITE(18316)); if (t27953.undef()) t27953 = Value(1.0); Value own8_16291 = t27953; Value t27954 = get(t27952, NM(206), SITE(18317)); if (t27954.undef()) t27954 = Value(0.0); Value rim4_16292 = t27954; Value t27955 = get(t27952, NM(1144), SITE(18318)); if (t27955.undef()) t27955 = Value(0.5); Value amb_16293 = t27955; Value t27956 = get(t27952, NM(627), SITE(18319)); if (t27956.undef()) t27956 = Value(0.5); Value gain2_16294 = t27956; Value t27957 = get(t27952, NM(344), SITE(18320)); if (t27957.undef()) t27957 = Value(1.0); Value thin2_16295 = t27957; Value from3_16296 = c[6]; Value to_16297 = c[7]; 
double amp_16298 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_16295)))); double U2_16299 = (truthy(b_16284) ? double(i32((num(u_16285) * 256.0)) | i32(0.0)) : 0.0); double V3_16300 = (256.0 - U2_16299); double kx2_16301 = ((num(lx2_16288) * num(gain2_16294)) * 2.0); double ky2_16302 = ((num(ly2_16289) * num(gain2_16294)) * 2.0); double kz_16303 = ((num(lz_16290) * num(gain2_16294)) * 2.0); double k0_16304 = (num(amb_16293) * 256.0); Value ko_16305 = own8_16291; Value kr_16306 = rim4_16292;
{ double i_16307 = (num(from3_16296) * 4.0); double e_16308 = (num(to_16297) * 4.0);
for (; (i_16307 < e_16308); (void)(i_16307 = (i_16307 + 4.0))) {
{
Value A3_16309 = element(a2_16283, i_16307); Value x_16310 = element(a2_16283, (i_16307 + 1.0)); Value y_16311 = element(a2_16283, (i_16307 + 2.0)); Value o_16312 = element(a2_16283, (i_16307 + 3.0));
if (truthy(U2_16299)) {
{
(void)(A3_16309 = Value(double(i32(({ double t27959 = (num(A3_16309) * V3_16300); (t27959 + (num(element(b_16284, i_16307)) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(x_16310 = Value(double(i32(({ double t27960 = (num(x_16310) * V3_16300); (t27960 + (num(element(b_16284, (i_16307 + 1.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(y_16311 = Value(double(i32(({ double t27961 = (num(y_16311) * V3_16300); (t27961 + (num(element(b_16284, (i_16307 + 2.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
(void)(o_16312 = Value(double(i32(({ double t27962 = (num(o_16312) * V3_16300); (t27962 + (num(element(b_16284, (i_16307 + 3.0))) * U2_16299)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_16309)) {
{
(void)({ const double t27963 = 0.0; put(dst_16286, Value((i_16307 + 3.0)), Value(t27963)); t27963; });
continue;
}
}
(void)({ double t27971 = (i_16307 + 3.0); ({ const Value t27970 = (less(A3_16309, Value(250.0), 1) ? A3_16309 : ({ Value t27969 = A3_16309; add(t27969, Value(({ double t27968 = (num(({ Value t27965 = G.GRAIN_226; element(t27965, double(i32(({ double t27964 = (double(i32(i_16307) >> (u32(2.0) & 31)) * 5.0); (t27964 + (double(i32(i_16307) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t27968 * num((less(({ Value t27967 = A3_16309; add(t27967, A3_16309); }), Value(amp_16298), 0) ? ({ Value t27966 = A3_16309; add(t27966, A3_16309); }) : Value(amp_16298)))); }))); })); put(dst_16286, Value(t27971), t27970); t27970; }); });
(void)(x_16310 = Value((num(x_16310) - 128.0)));
(void)(y_16311 = Value((num(y_16311) - 128.0)));
Value n3_16313 = ({ Value t27973 = G.NZ_1391; element(t27973, ({ double t27972 = (num((less(y_16311, Value(0.0), 0) ? Value((-num(y_16311))) : y_16311)) * 129.0); add(Value(t27972), (less(x_16310, Value(0.0), 0) ? Value((-num(x_16310))) : x_16310)); })); });
double v_16314 = double(i32(({ double t27977 = ({ double t27976 = ({ double t27975 = ({ double t27974 = (k0_16304 + (num(x_16310) * kx2_16301)); (t27974 + (num(y_16311) * ky2_16302)); }); (t27975 + (num(n3_16313) * kz_16303)); }); (t27976 - (num(o_16312) * num(ko_16305))); }); (t27977 + ((255.0 - num(A3_16309)) * num(kr_16306))); })) | i32(0.0));
(void)(v_16314 = ((v_16314 < 0.0) ? 0.0 : ((v_16314 > 255.0) ? 255.0 : v_16314)));
(void)(v_16314 = (v_16314 * 3.0));
(void)({ double t27979 = i_16307; ({ const Value t27978 = element(lut_16287, v_16314); put(dst_16286, Value(t27979), t27978); t27978; }); });
(void)({ double t27981 = (i_16307 + 1.0); ({ const Value t27980 = element(lut_16287, (v_16314 + 1.0)); put(dst_16286, Value(t27981), t27980); t27980; }); });
(void)({ double t27983 = (i_16307 + 2.0); ({ const Value t27982 = element(lut_16287, (v_16314 + 2.0)); put(dst_16286, Value(t27983), t27982); t27982; }); });
}
} }
return undefined;
}
// retire 47407
Value f1714(Value can5_16315, Value g_16316) { Globals& G = *now_; 
if (truthy(({ const Value t27984 = can5_16315; !truthy(t27984) ? t27984 : get(can5_16315, NM(27), SITE(18321)); }))) {
{
Value q2_16317 = made(SHAPE(312), {can5_16315, g_16316, call(G.now2_1397, undefined, nullptr, uint32_t(0))});
(void)({ const Value t27985 = G.old_1395; ({ const Value t27986[] = {q2_16317}; invoke(t27985, NM(2), SITE(18322), t27986, uint32_t(1)); }); });
(void)(G.held2_1396 = ({ Value t27988 = G.held2_1396; add(t27988, ({ const Value t27987[] = {q2_16317}; call(G.size_1398, undefined, t27987, uint32_t(1)); })); }));
}
}
return undefined;
}
// above 47456
Value f1716(Value K_16328, double on13_16329, Value rain2_16330) { Globals& G = *now_; 
if ((on13_16329 < 0.02)) {
return undefined;
}
const Value t28009 = K_16328; needObject(t28009); Value c2_16331 = get(t28009, NM(128), SITE(18339)); Value css12_16332 = get(t28009, NM(233), SITE(18340)); Value mixc16_16333 = get(t28009, NM(234), SITE(18341)); Value L3_16334 = get(t28009, NM(171), SITE(18342)); Value box10_16335 = get(t28009, NM(82), SITE(18343)); Value right_16336 = get(t28009, NM(300), SITE(18344)); Value yh_16337 = get(t28009, NM(612), SITE(18345)); Value el2_16338 = get(L3_16334, NM(324), SITE(18346)); Value P14_16339 = ({ const Value t28010[] = {K_16328}; call(G.place2_1410, undefined, t28010, uint32_t(1)); }); Value up6_16340 = ({ const Value t28011[] = {el2_16338, Value((-5.0)), Value(6.0)}; call(G.ease_223, undefined, t28011, uint32_t(3)); }); double low9_16341 = ({ Value t28014 = ({ const Value t28012[] = {el2_16338, Value((-5.0)), Value(0.0)}; call(G.ease_223, undefined, t28012, uint32_t(3)); }); (num(t28014) * (1.0 - num(({ const Value t28013[] = {el2_16338, Value(7.0), Value(17.0)}; call(G.ease_223, undefined, t28013, uint32_t(3)); })))); }); double w_16342 = (num(right_16336) - num(get(box10_16335, NM(7), SITE(18347)))); double dim12_16343 = (1.0 - (0.55 * num(rain2_16330)));
Value base10_16344 = ({ const Value t28015[] = {({ const Value t28016 = L3_16334; ({ const Value t28017[] = {Value(0.0), Value(22.0)}; invoke(t28016, NM(321), SITE(18348), t28017, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_16340)) * dim12_16343) * (1.0 - (0.5 * low9_16341))))}; call(mixc16_16333, undefined, t28015, uint32_t(3)); }); Value hor_16345 = ({ const Value t28018[] = {({ const Value t28019[] = {({ const Value t28020 = L3_16334; ({ const Value t28021[] = {Value(0.0), Value(3.0)}; invoke(t28020, NM(321), SITE(18349), t28021, uint32_t(2)); }); }), base10_16344, Value(0.4)}; call(mixc16_16333, undefined, t28019, uint32_t(3)); }), get(L3_16334, NM(231), SITE(18350)), Value(((0.16 * low9_16341) * dim12_16343))}; call(mixc16_16333, undefined, t28018, uint32_t(3)); }); Value g_16346 = ({ const Value t28022 = c2_16331; ({ const Value t28023[] = {Value(0.0), get(box10_16335, NM(8), SITE(18351)), Value(0.0), yh_16337}; invoke(t28022, NM(265), SITE(18352), t28023, uint32_t(4)); }); });
(void)({ const Value t28024 = g_16346; ({ const Value t28025[] = {Value(0.0), ({ const Value t28026[] = {base10_16344, Value((0.92 * on13_16329))}; call(css12_16332, undefined, t28026, uint32_t(2)); })}; invoke(t28024, NM(43), SITE(18353), t28025, uint32_t(2)); }); });
(void)({ const Value t28027 = g_16346; ({ const Value t28028[] = {Value(0.62), ({ const Value t28029[] = {base10_16344, Value((0.88 * on13_16329))}; call(css12_16332, undefined, t28029, uint32_t(2)); })}; invoke(t28027, NM(43), SITE(18354), t28028, uint32_t(2)); }); });
(void)({ const Value t28030 = g_16346; ({ const Value t28031[] = {Value(1.0), ({ const Value t28032[] = {hor_16345, Value((0.3 * on13_16329))}; call(css12_16332, undefined, t28032, uint32_t(2)); })}; invoke(t28030, NM(43), SITE(18355), t28031, uint32_t(2)); }); });
(void)({ const Value t28033 = g_16346; set(c2_16331, NM(25), t28033, SITE(18356)); t28033; });
(void)({ const Value t28034 = c2_16331; ({ const Value t28035[] = {get(box10_16335, NM(7), SITE(18357)), get(box10_16335, NM(8), SITE(18358)), Value(w_16342), Value((num(yh_16337) - num(get(box10_16335, NM(8), SITE(18359)))))}; invoke(t28034, NM(44), SITE(18360), t28035, uint32_t(4)); }); });
double k_16347 = ({ double t28037 = ((on13_16329 * dim12_16343) * num(get(P14_16339, NM(197), SITE(18361)))); (t28037 * num(({ const Value t28036[] = {el2_16338, Value((-4.0)), Value(2.0)}; call(G.ease_223, undefined, t28036, uint32_t(3)); }))); });
if ((k_16347 > 0.02)) {
{
double R3_16348 = (Jmax(w_16342, (num(yh_16337) - num(get(box10_16335, NM(8), SITE(18362))))) * 0.8); Value r_16349 = ({ const Value t28038 = c2_16331; ({ const Value t28039[] = {get(P14_16339, NM(83), SITE(18363)), get(P14_16339, NM(241), SITE(18364)), Value(0.0), get(P14_16339, NM(83), SITE(18365)), get(P14_16339, NM(241), SITE(18366)), Value(R3_16348)}; invoke(t28038, NM(42), SITE(18367), t28039, uint32_t(6)); }); }); Value q2_16350 = ({ const Value t28040[] = {get(L3_16334, NM(231), SITE(18368)), G.WHITE7_1400, Value((0.35 + (0.35 * num(({ const Value t28041[] = {el2_16338, Value(6.0), Value(25.0)}; call(G.ease_223, undefined, t28041, uint32_t(3)); })))))}; call(mixc16_16333, undefined, t28040, uint32_t(3)); });
for (Walk t28042(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t28042.next();) { const Value t28043 = listOf(t28042.now()); Value u_16351 = element(t28043, 0.0); Value a2_16352 = element(t28043, 1.0);
(void)({ const Value t28044 = r_16349; ({ const Value t28045[] = {u_16351, ({ const Value t28046[] = {q2_16350, Value((num(a2_16352) * k_16347))}; call(css12_16332, undefined, t28046, uint32_t(2)); })}; invoke(t28044, NM(43), SITE(18369), t28045, uint32_t(2)); }); });
}
(void)({ const Value t28047 = r_16349; set(c2_16331, NM(25), t28047, SITE(18370)); t28047; });
(void)({ const Value t28048 = c2_16331; ({ const Value t28049[] = {get(box10_16335, NM(7), SITE(18371)), get(box10_16335, NM(8), SITE(18372)), Value(w_16342), Value((num(yh_16337) - num(get(box10_16335, NM(8), SITE(18373)))))}; invoke(t28048, NM(44), SITE(18374), t28049, uint32_t(4)); }); });
}
}
return undefined;
}
// function 53048
Value w1857(const Call& c) { (void)c;   const Value z_17622 = c.fn->held_()[0]; const Value e_17621 = c.fn->held_()[1];  Value X_17624 = c[0]; 
return add(add(({ const Value t30462[] = {X_17624}; call(z_17622, undefined, t30462, uint32_t(1)); }), e_17621), Value(0.3));
}
// ink 53138
Value f1872(Value k_17757, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; 
return (equal(k_17757, TX(44)) ? ({ const Value t30718[] = {f1871(G.YELLOW_1604, mixc16_17720, L3_17721), WHITE32_17722, Value((0.12 * num(get(L3_17721, NM(263), SITE(19983)))))}; call(mixc16_17720, undefined, t30718, uint32_t(3)); }) : (equal(k_17757, TX(1753)) ? f1871(G.ORANGE2_1605, mixc16_17720, L3_17721) : white2_17738));
}
// dashes 53178
Value f1880(Value z_17790, Value k_17791, double a2_17792, Value on13_17793, double w_17794, Value kinds4_17748, Value parts4_17743, Value S37_17734, Value smear_17724, Value v_17726, Value c2_17715, Value at14_17740, Value X02_17729, Value dX_17731, Value M7_17728, Value bare6_17741, Value kindOf7_17747, Value PX_17716, Value PY_17717, Value H6_17733, Value css12_17719, Value A_2_17742, Value Q2_17727, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; if (missing(w_17794)) w_17794 = 1.0; 
for (Walk t30760(kinds4_17748); t30760.next();) { Value kind3_17795 = t30760.now();
for (Walk t30761(parts4_17743); t30761.next();) { Value u_17796 = t30761.now();
{
if (equal(get(get(u_17796, NM(135), SITE(20009)), NM(56), SITE(20010)), TX(28))) {
continue;
}
const Value t30762 = listOf(element(S37_17734, kind3_17795)); Value on__17797 = element(t30762, 0.0); Value off__17798 = element(t30762, 1.0); Value per_17799 = add(on__17797, off__17798); double soft9_17800 = (num(smear_17724) * 0.8); double thin2_17801 = ({ double t30764 = (num(on__17797) / num(add(on__17797, Value((soft9_17800 * 1.4))))); (t30764 * (1.0 - (0.45 * num(({ const Value t30763[] = {Value((num(v_17726) / 95.0))}; call(G.clamp11_1606, undefined, t30763, uint32_t(1)); }))))); }); Value l_17802 = ({ double t30765 = (num(get(u_17796, NM(95), SITE(20011))) - num(on__17797)); f1875(w_17794, Value(t30765), add(get(u_17796, NM(96), SITE(20012)), on__17797), smear_17724, A_2_17742); });
bool any2_17803 = false;
(void)({ const Value t30766 = c2_17715; invoke(t30766, NM(159), SITE(20013), nullptr, uint32_t(0)); });
{ double j_17804 = std::floor((num(get(u_17796, NM(95), SITE(20014))) / num(per_17799)));
for (; ({ double t30768 = (j_17804 * num(per_17799)); less(Value(t30768), get(u_17796, NM(96), SITE(20015)), 0); }); (j_17804 = (j_17804 + 1.0))) {
{
double X_17805 = (j_17804 * num(per_17799)); double mid__17806 = (X_17805 + (num(on__17797) / 2.0));
if ((less(Value(mid__17806), get(u_17796, NM(95), SITE(20016)), 0) || less(Value(mid__17806), get(u_17796, NM(96), SITE(20017)), 3))) {
continue;
}
Value A3_17807 = f1873(Value(mid__17806), Q2_17727, X02_17729, dX_17731, M7_17728); Value i_17808 = ({ const Value t30769[] = {Value(Jround(((mid__17806 - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30769, uint32_t(3)); });
if (truthy(({ const Value t30772 = ({ const Value t30770 = element(bare6_17741, i_17808); truthy(t30770) ? t30770 : Value((less(lengthOf(kinds4_17748, SITE(20018)), Value(1.0), 1) && !equal(f1878(A3_17807), kind3_17795))); }); truthy(t30772) ? t30772 : Value(!truthy(({ const Value t30771[] = {A3_17807, i_17808}; call(on13_17793, undefined, t30771, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17809 = ({ const Value t30773[] = {A3_17807}; call(z_17790, undefined, t30773, uint32_t(1)); });
double from3_17810 = (X_17805 - soft9_17800);
for (Walk t30774(({ Arr* t30776 = array(2); spread(t30776, l_17802); t30776->push(listed({add(add(Value(X_17805), on__17797), Value(soft9_17800)), Value(1000000000000.0)})); Value{t30776}; })); t30774.next();) { const Value t30775 = listOf(t30774.now()); Value g0_17811 = element(t30775, 0.0); Value g1_17812 = element(t30775, 1.0);
{
if ((less(g1_17812, Value(from3_17810), 2) || less(g0_17811, add(add(Value(X_17805), on__17797), Value(soft9_17800)), 1))) {
continue;
}
if (less(g0_17811, Value((from3_17810 + 0.1)), 1)) {
{
(void)({ const Value t30777 = c2_17715; ({ const Value t30778[] = {({ const Value t30779[] = {Value(from3_17810), Z6_17809}; call(PX_17716, undefined, t30779, uint32_t(2)); }), ({ const Value t30780[] = {({ const Value t30781[] = {Value(from3_17810)}; call(H6_17733, undefined, t30781, uint32_t(1)); }), Z6_17809}; call(PY_17717, undefined, t30780, uint32_t(2)); })}; invoke(t30777, NM(166), SITE(20019), t30778, uint32_t(2)); }); });
(void)({ const Value t30782 = c2_17715; ({ const Value t30783[] = {({ const Value t30784[] = {g0_17811, Z6_17809}; call(PX_17716, undefined, t30784, uint32_t(2)); }), ({ const Value t30785[] = {({ const Value t30786[] = {g0_17811}; call(H6_17733, undefined, t30786, uint32_t(1)); }), Z6_17809}; call(PY_17717, undefined, t30785, uint32_t(2)); })}; invoke(t30782, NM(165), SITE(20020), t30783, uint32_t(2)); }); });
(void)(any2_17803 = true);
}
}
(void)(from3_17810 = Jmax(from3_17810, num(g1_17812)));
}
}
}
} }
if (!any2_17803) {
continue;
}
(void)({ const Value t30788 = ({ const Value t30787[] = {f1872(k_17791, mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value(((a2_17792 * thin2_17801) * f1874(get(get(u_17796, NM(135), SITE(20021)), NM(267), SITE(20022)))))}; call(css12_17719, undefined, t30787, uint32_t(2)); }); set(c2_17715, NM(158), t30788, SITE(20023)); t30788; });
(void)({ const double t30789 = 1.5; set(c2_17715, NM(162), Value(t30789), SITE(20024)); t30789; });
(void)({ const Value t30790 = c2_17715; invoke(t30790, NM(163), SITE(20025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// mist 54208
Value f1961(Value K_18395, double n3_18396, Value z_18397, double a2_18398, Value Y_18399, double n__18400) { Globals& G = *now_; 
if ((!truthy(({ const Value t31852 = G.ROWS3_1686; ({ const Value t31853[] = {Value(n3_18396)}; invoke(t31852, NM(57), SITE(20446), t31853, uint32_t(1)); }); })) || (a2_18398 < 0.02))) {
return undefined;
}
const Value t31854 = K_18395; needObject(t31854); Value c2_18401 = get(t31854, NM(128), SITE(20447)); Value box10_18402 = get(t31854, NM(82), SITE(20448)); Value right_18403 = get(t31854, NM(300), SITE(20449)); Value s2_18404 = get(t31854, NM(77), SITE(20450)); Value f3_18405 = get(t31854, NM(181), SITE(20451)); Value dz_18406 = get(t31854, NM(285), SITE(20452)); Value world_18407 = get(t31854, NM(119), SITE(20453)); Value L3_18408 = get(t31854, NM(171), SITE(20454)); Value css12_18409 = get(t31854, NM(233), SITE(20455)); Value mixc16_18410 = get(t31854, NM(234), SITE(20456)); double m3_18411 = (num(f3_18405) / num(add(z_18397, dz_18406))); double w_18412 = (num(right_18403) - num(get(box10_18402, NM(7), SITE(20457))));
double y02_18413 = 0.0; double lo_18414 = 0.0;
{ double i_18420 = 0.0;
for (; (i_18420 < n__18400); (i_18420 = (i_18420 + 1.0))) {
(void)(y02_18413 = ({ double t31856 = y02_18413; (t31856 + (num(element(Y_18399, i_18420)) / n__18400)); }));
} }
{ double i_18421 = 0.0;
for (; (i_18421 < n__18400); (i_18421 = (i_18421 + 1.0))) {
(void)(lo_18414 = ({ double t31859 = lo_18414; (t31859 + ((Jmax(0.0, ({ Value t31858 = element(Y_18399, i_18421); (num(t31858) - y02_18413); })) * 2.0) / n__18400)); }));
} }
(void)(y02_18413 = ({ double t31860 = y02_18413; (t31860 + lo_18414); }));
double N8_18415 = 16.0; double top2_18416 = (y02_18413 - (23.0 * (0.5 + (0.5 * m3_18411)))); double low9_18417 = (y02_18413 + 30.0); Value col_18418 = ({ const Value t31861[] = {({ const Value t31862[] = {get(L3_18408, NM(274), SITE(20458)), get(L3_18408, NM(337), SITE(20459)), Value((0.55 * (1.0 - num(({ const Value t31863[] = {get(L3_18408, NM(324), SITE(20460)), Value((-2.0)), Value(5.0)}; call(G.ease_223, undefined, t31863, uint32_t(3)); })))))}; call(mixc16_18410, undefined, t31862, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_18408, NM(263), SITE(20461))))))}; call(mixc16_18410, undefined, t31861, uint32_t(3)); }); Value g_18419 = ({ const Value t31864 = c2_18401; ({ const Value t31865[] = {Value(0.0), Value(top2_18416), Value(0.0), Value(low9_18417)}; invoke(t31864, NM(265), SITE(20462), t31865, uint32_t(4)); }); });
for (Walk t31866(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31866.next();) { const Value t31867 = listOf(t31866.now()); Value u_18422 = element(t31867, 0.0); Value q2_18423 = element(t31867, 1.0);
(void)({ const Value t31868 = g_18419; ({ const Value t31869[] = {u_18422, ({ const Value t31870[] = {col_18418, Value((((0.5 * num(q2_18423)) * a2_18398) * ((n3_18396 == 4.0) ? 1.0 : ((n3_18396 == 6.0) ? 0.8 : 0.5))))}; call(css12_18409, undefined, t31870, uint32_t(2)); })}; invoke(t31868, NM(43), SITE(20463), t31869, uint32_t(2)); }); });
}
(void)({ const Value t31871 = g_18419; set(c2_18401, NM(25), t31871, SITE(20464)); t31871; });
for (Walk t31872(listed({Value(16.0), Value(10.0), Value(5.0)})); t31872.next();) { Value up6_18424 = t31872.now();
{
(void)({ const Value t31873 = c2_18401; invoke(t31873, NM(159), SITE(20465), nullptr, uint32_t(0)); });
{ double i_18426 = 0.0;
for (; (i_18426 <= N8_18415); (i_18426 = (i_18426 + 1.0))) {
{
Value X_18427 = add(s2_18404, Value(((((i_18426 / N8_18415) - 0.3) * w_18412) / m3_18411)));
(void)({ const Value t31875 = c2_18401; ({ const Value t31876[] = {({ Value t31877 = get(box10_18402, NM(7), SITE(20466)); add(t31877, Value(((w_18412 * i_18426) / N8_18415))); }), Value(({ double t31880 = y02_18413; (t31880 - ({ double t31879 = (num(up6_18424) * (0.5 + (0.5 * m3_18411))); (t31879 * (0.75 + (0.7 * num(({ const Value t31878[] = {get(world_18407, NM(106), SITE(20467)), Value((889.0 + n3_18396)), Value((num(X_18427) / (260.0 + (num(z_18397) * 0.4))))}; call(G.noise_225, undefined, t31878, uint32_t(3)); }))))); })); }))}; invoke(t31875, NM(165), SITE(20468), t31876, uint32_t(2)); }); });
}
} }
double y12_18425 = low9_18417;
(void)({ const Value t31881 = c2_18401; ({ const Value t31882[] = {right_18403, Value(y12_18425)}; invoke(t31881, NM(165), SITE(20469), t31882, uint32_t(2)); }); });
(void)({ const Value t31883 = c2_18401; ({ const Value t31884[] = {get(box10_18402, NM(7), SITE(20470)), Value(y12_18425)}; invoke(t31883, NM(165), SITE(20471), t31884, uint32_t(2)); }); });
(void)({ const Value t31885 = c2_18401; invoke(t31885, NM(161), SITE(20472), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at14 55385
Value f1986(double i_18939, double N8_18937, Value band5_18936) { Globals& G = *now_; 
double u_18940 = ((i_18939 / N8_18937) * 5.0); double k2_18941 = Jmin(4.0, double(i32(u_18940) | i32(0.0))); Value p_18942 = element(band5_18936, k2_18941); Value n3_18943 = element(band5_18936, (k2_18941 + 1.0));
return listed({({ Value t33690 = element(p_18942, 0.0); add(t33690, Value((({ Value t33689 = element(n3_18943, 0.0); (num(t33689) - num(element(p_18942, 0.0))); }) * (u_18940 - k2_18941)))); }), ({ const Value t33691[] = {({ const Value t33692[] = {element(p_18942, 1.0)}; call(G.hex3_1624, undefined, t33692, uint32_t(1)); }), ({ const Value t33693[] = {element(n3_18943, 1.0)}; call(G.hex3_1624, undefined, t33693, uint32_t(1)); }), Value((u_18940 - k2_18941))}; call(G.mixc2_1626, undefined, t33691, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_18939 + 0.5)) / (N8_18937 + 1.0))), 0.6))});
}
// drifts 55887
Value f1996(double n3_19035, Value z_19036, Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* c2_18567, Value world_18569, Box* PY_18604, Box* land_18585, Box* PX_18603, Box* L3_18624, Box* white2_18618, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
double m3_19037 = (num(f3_18588->v) / num(add(z_19036, dz_18580->v))); Value z2_19038 = element(G.Z3_1693, (n3_19035 + 1.0)); double G16_19039 = 34.0; double a2_19040 = (std::floor(((num(s2_18590->v) - ((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(21916)))) / m3_19037)) / G16_19039)) - 1.0); double b_19041 = (std::ceil((num(add(s2_18590->v, Value(((num(right_18602->v) - num(carX_18598->v)) / m3_19037)))) / G16_19039)) + 1.0);
(void)({ const Value t33903 = c2_18567->v; invoke(t33903, NM(159), SITE(21917), nullptr, uint32_t(0)); });
{ double i_19042 = a2_19040;
for (; (i_19042 <= b_19041); (i_19042 = (i_19042 + 1.0))) {
{
if (less(({ const Value t33905[] = {get(world_18569, NM(106), SITE(21918)), Value((840.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33905, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_19043 = (num(({ double t33907 = i_19042; add(Value(t33907), ({ const Value t33906[] = {get(world_18569, NM(106), SITE(21919)), Value((841.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33906, uint32_t(3)); })); })) * G16_19039); double u_19044 = (0.15 + (0.7 * num(({ const Value t33908[] = {get(world_18569, NM(106), SITE(21920)), Value((842.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33908, uint32_t(3)); })))); double w2_19045 = (7.0 + (20.0 * num(({ const Value t33909[] = {get(world_18569, NM(106), SITE(21921)), Value((843.0 + n3_19035)), Value(i_19042)}; call(G.hash_224, undefined, t33909, uint32_t(3)); })))); Value x_19047 = f2216(Value(X_19043), ({ const Value t33910[] = {z_19036, z2_19038, Value(u_19044)}; call(G.mix3_221, undefined, t33910, uint32_t(3)); }), carX_18598, s2_18590, f3_18588, dz_18580); Value y_19048 = f1997(X_19043, PY_18604, land_18585, z_19036, z2_19038, u_19044, yh_18600, H0_18597, f3_18588, dz_18580); Value y12_19049 = f1997((X_19043 + w2_19045), PY_18604, land_18585, z_19036, z2_19038, u_19044, yh_18600, H0_18597, f3_18588, dz_18580); double mm_19050 = (num(f3_18588->v) / num(add(({ const Value t33911[] = {z_19036, z2_19038, Value(u_19044)}; call(G.mix3_221, undefined, t33911, uint32_t(3)); }), dz_18580->v)));
if ((less(y12_19049, Value((num(y_19048) - 30.0)), 0) || less(y12_19049, add(y_19048, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t33912 = c2_18567->v; ({ const Value t33913[] = {x_19047, y_19048}; invoke(t33912, NM(166), SITE(21922), t33913, uint32_t(2)); }); });
(void)({ const Value t33914 = c2_18567->v; ({ const Value t33915[] = {add(x_19047, Value(((w2_19045 * 0.4) * mm_19050))), Value(((num(add(y_19048, y12_19049)) / 2.0) - (0.5 * mm_19050))), add(x_19047, Value((w2_19045 * mm_19050))), y12_19049}; invoke(t33914, NM(212), SITE(21923), t33915, uint32_t(4)); }); });
(void)({ const Value t33916 = c2_18567->v; ({ const Value t33917[] = {add(x_19047, Value(((w2_19045 * 0.5) * mm_19050))), Value(((num(add(y_19048, y12_19049)) / 2.0) + (0.45 * mm_19050))), x_19047, y_19048}; invoke(t33916, NM(212), SITE(21924), t33917, uint32_t(4)); }); });
}
} }
(void)({ Value t33921 = c2_18567->v; ({ const Value t33920 = ({ const Value t33918[] = {({ const Value t33919[] = {get(L3_18624->v, NM(78), SITE(21925)), get(L3_18624->v, NM(13), SITE(21926)), Value(0.5)}; call(G.mixc2_1626, undefined, t33919, uint32_t(3)); }), Value(((0.15 * num(get(L3_18624->v, NM(263), SITE(21927)))) * num(white2_18618->v)))}; call(G.css2_1625, undefined, t33918, uint32_t(2)); }); set(t33921, NM(25), t33920, SITE(21928)); t33920; }); });
(void)({ const Value t33922 = c2_18567->v; invoke(t33922, NM(161), SITE(21929), nullptr, uint32_t(0)); });
(void)({ const Value t33923 = c2_18567->v; invoke(t33923, NM(159), SITE(21930), nullptr, uint32_t(0)); });
{ double i_19052 = double(i32(a2_19040) >> (u32(2.0) & 31));
for (; (i_19052 <= double(i32(b_19041) >> (u32(2.0) & 31))); (i_19052 = (i_19052 + 1.0))) {
if (less(({ const Value t33925[] = {get(world_18569, NM(106), SITE(21931)), Value((845.0 + n3_19035)), Value(i_19052)}; call(G.hash_224, undefined, t33925, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_19053 = ((i_19052 * G16_19039) * 4.0); double up6_19054 = ((1.5 * num(({ const Value t33926[] = {get(world_18569, NM(106), SITE(21932)), Value((846.0 + n3_19035)), Value(i_19052)}; call(G.hash_224, undefined, t33926, uint32_t(3)); }))) - 0.75);
{ double q2_19055 = 0.0;
for (; (q2_19055 < 22.0); (q2_19055 = (q2_19055 + 1.0))) {
{
double X13_19056 = (X_19053 + (q2_19055 * 1.5)); Value k2_19057 = ({ const Value t33928[] = {Value(({ double t33929 = (0.5 + (up6_19054 * ((q2_19055 / 22.0) - 0.5))); (t33929 + (0.06 * std::sin((q2_19055 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_220, undefined, t33928, uint32_t(3)); }); Value x_19058 = f2216(Value(X13_19056), ({ const Value t33930[] = {z_19036, z2_19038, k2_19057}; call(G.mix3_221, undefined, t33930, uint32_t(3)); }), carX_18598, s2_18590, f3_18588, dz_18580);
if ((less(x_19058, get(box10_18568, NM(7), SITE(21933)), 0) || less(x_19058, right_18602->v, 1))) {
continue;
}
Value y_19059 = ({ const Value t33931[] = {Value(f2217(({ const Value t33932 = land_18585->v; ({ const Value t33933[] = {Value(X13_19056), z_19036}; invoke(t33932, NM(53), SITE(21934), t33933, uint32_t(2)); }); }), z_19036, yh_18600, H0_18597, f3_18588, dz_18580)), Value(f2217(({ const Value t33934 = land_18585->v; ({ const Value t33935[] = {Value(X13_19056), z2_19038}; invoke(t33934, NM(53), SITE(21935), t33935, uint32_t(2)); }); }), z2_19038, yh_18600, H0_18597, f3_18588, dz_18580)), k2_19057}; call(G.mix3_221, undefined, t33931, uint32_t(3)); });
(void)({ const Value t33936 = c2_18567->v; ({ const Value t33937[] = {x_19058, add(y_19059, Value(double(i32(q2_19055) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t33936, NM(214), SITE(21936), t33937, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t33941 = c2_18567->v; ({ const Value t33940 = ({ const Value t33938[] = {({ const Value t33939[] = {get(L3_18624->v, NM(78), SITE(21937)), get(L3_18624->v, NM(13), SITE(21938)), Value(0.4)}; call(G.mixc2_1626, undefined, t33939, uint32_t(3)); }), Value(((0.35 * num(get(L3_18624->v, NM(263), SITE(21939)))) * num(white2_18618->v)))}; call(G.css2_1625, undefined, t33938, uint32_t(2)); }); set(t33941, NM(25), t33940, SITE(21940)); t33940; }); });
(void)({ const Value t33942 = c2_18567->v; invoke(t33942, NM(161), SITE(21941), nullptr, uint32_t(0)); });
return undefined;
}
// function 56352
Value w2034(const Call& c) { (void)c;      
return made(SHAPE(334), {({ const Value t34853 = ({ const Value t34852[] = {Value(512.0)}; construct(global(NM(1286), SITE(22438)), t34852, uint32_t(1)); }); ({ const Value t34854[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t34853, NM(161), SITE(22439), t34854, uint32_t(1)); }); }), Value(array())});
}
// on13 56609
Value f2061(double X_19530, Value world_18569, bool pole2_19517, Value st4_18570) { 
Value q2_19531 = ({ const Value t35155 = world_18569; ({ const Value t35156[] = {Value(X_19530)}; invoke(t35155, NM(408), SITE(22614), t35156, uint32_t(1)); }); });
return ({ const Value t35160 = ({ const Value t35157 = q2_19531; !truthy(t35157) ? t35157 : Value(equal(get(q2_19531, NM(460), SITE(22615)), Value(pole2_19517))); }); !truthy(t35160) ? t35160 : Value(!truthy(get(({ const Value t35158 = world_18569; ({ const Value t35159[] = {Value(X_19530), get(st4_18570, NM(122), SITE(22616))}; invoke(t35158, NM(53), SITE(22617), t35159, uint32_t(2)); }); }), NM(453), SITE(22618)))); });
}
// shade8 57230
Value f2091(Value x2_19784, Value y2_19785, Value W8_19786, Box* L3_18624, Box* SOFT8_18627, Box* c2_18567, double m3_19770) { Globals& G = *now_; 
if (less(get(L3_18624->v, NM(262), SITE(23225)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t36226 = c2_18567->v; ({ const Value t36225 = ({ const Value t36222[] = {G.BLACK7_1702, ({ const Value t36223[] = {Value(({ double t36224 = (0.3 * num(get(L3_18624->v, NM(262), SITE(23226)))); (t36224 * num(get(SOFT8_18627->v, NM(32), SITE(23227)))); })), Value(5.0)}; call(G.each_357, undefined, t36223, uint32_t(2)); })}; call(G.css2_1625, undefined, t36222, uint32_t(2)); }); set(t36226, NM(25), t36225, SITE(23228)); t36225; }); });
{ double e_19787 = 0.0;
for (; (e_19787 < 5.0); (e_19787 = (e_19787 + 1.0))) {
{
double k2_19788 = (0.55 + (0.2 * e_19787));
(void)({ const Value t36228 = c2_18567->v; invoke(t36228, NM(159), SITE(23229), nullptr, uint32_t(0)); });
(void)({ const Value t36229 = c2_18567->v; ({ const Value t36230[] = {x2_19784, y2_19785, Value(((num(W8_19786) * m3_19770) * k2_19788)), Value((Jmax(1.0, ((num(W8_19786) * m3_19770) * 0.09)) * k2_19788)), Value(0.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t36229, NM(160), SITE(23230), t36230, uint32_t(7)); }); });
(void)({ const Value t36231 = c2_18567->v; invoke(t36231, NM(161), SITE(23231), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2091(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_19770 = num(c.fn->held_()[3]); return Value(f2091(c[0], c[1], c[2], L3_18624, SOFT8_18627, c2_18567, m3_19770)); }
// function 57852
Value w2130(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20035 = c.fn->held_()[2]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20034 = c.fn->held_()[11]; const double m3_20038 = num(c.fn->held_()[12]);  Value X_20061 = c[0]; Value i_20062 = c[1]; 
const Value t36799 = listOf(f2127(X_20061, PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20063 = element(t36799, 0.0); Value y_20064 = element(t36799, 1.0);
(void)({ const Value t36800 = c2_18567->v; const Value t36801 = element(t36800, (truthy(i_20062) ? TX(102) : TX(103))); ({ const Value t36802[] = {x_20063, Value((num(y_20064) - (f2128(X_20061, g_20034, m3_20038) * 0.5)))}; call(t36801, t36800, t36802, uint32_t(2)); }); });
return undefined;
}
// function 58465
Value w2179(const Call& c) { (void)c;   Box* o_20402 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20403 = c.fn->held_()[1]; const Value H6_20404 = c.fn->held_()[2]; const Value beam2_20405 = c.fn->held_()[3]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18569 = c.fn->held_()[6]; Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18570 = c.fn->held_()[25]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_18568 = c.fn->held_()[32]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2180(o_20402->v, z_20403, H6_20404, beam2_20405, f3_18588, dz_18580, world_18569, tone3_18666, L3_18624, airy2_18664, pale2_18661, time_18582, c2_18567, PX_18603, PY_18604, mo_18574, need3_18632, carX_18598, s2_18590, yh_18600, H0_18597, facing_18611, sunX_18609, w_18572, near13_18709, st4_18570, keep4_18677, big3_18670, turn5_18584, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, across2_18737, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673);
}
// paved3 58653
bool f2201(double X_20524, bool town2_20500, Value open__20501, Box* stop2_18713) { 
return (town2_20500 && !truthy(({ const Value t38445 = open__20501; !truthy(t38445) ? t38445 : Value(less(Value(std::fabs((X_20524 - num(get(stop2_18713->v, NM(77), SITE(24543)))))), open__20501, 0)); })));
}
// now4 55008
Value f2228(Value q2_20729, Box* doy_18613) { 
return (equal(Value(kindOf(q2_20729)), TX(111)) ? ({ const Value t38534[] = {doy_18613->v}; call(q2_20729, undefined, t38534, uint32_t(1)); }) : q2_20729);
}
Value w2228(const Call& c) { (void)c; Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2228(c[0], doy_18613)); }
// standing4 55592
Value f2286(double n3_20928, Value z_20929, Value x02_20930, double N8_20931, Value deep5_20932, Box* c2_18567, Box* Y_18725, Box* SP_18668, Box* bot_18601, Box* ROW6_18629, Value st4_18570, Value trees3_18756, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, Value fronts14_18754, Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* smear_18667, Box* WX_18625, Box* land_18585, Box* blocked_18715, Box* PX_18603, Box* PY_18604, Box* bare6_18615, Box* GOLDS_18652, Box* L3_18624, Box* SUN2_18626, Box* SOFT8_18627, Box* onGround_18630, Box* seaNow_18691, Box* CASTS_18628, Box* LEAFS2_18651, Box* autumn2_18614, Box* tone3_18666, Box* frost_18656, Box* ground5_18659, Box* mo_18574, Box* airy2_18664, Box* sunD_18608, Box* white2_18618, Box* line8_18662, Box* yh_18600, Box* H0_18597, Box* snowy7_18655, Box* here3_18595, Box* tunnels_18711, Box* stations_18712, Box* sunX_18609, Box* w_18572, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Box* v_18577, Box* vel_18576, Box* k_18587, Box* X02_18701, Box* X12_18702, Box* pale2_18661, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* snow2_18616, Box* rt_18621, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* FARS2_18696, Box* motor_18697, Box* across2_18737, Box* dry6_18657, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* near13_18709, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
(void)({ const Value t38847 = Value(function(w2287, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0), x02_20930, Value(reinterpret_cast<uint64_t>(Y_18725), 0), Value(N8_20931), Value(reinterpret_cast<uint64_t>(SP_18668), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0)}, 2)); set(ROW6_18629->v, NM(13), t38847, SITE(24775)); t38847; });
if (truthy(deep5_20932)) {
} else {
if (truthy(element(G.SLOT_1732, n3_20928))) {
{
if (!less(z_20929, get(st4_18570, NM(94), SITE(24776)), 0)) {
(void)f2033(Value(n3_20928), z_20929, f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, world_18569, RG_18581, blocked_18715, st4_18570, PX_18603, PY_18604, bot_18601, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, c2_18567, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, ROW6_18629, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572);
}
}
} else {
(void)f2030(Value(n3_20928), z_20929, CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
}
if (equal(z_20929, Value(150.0))) {
(void)f2059(150.0, false, world_18569, s2_18590, right_18602, carX_18598, dz_18580, f3_18588, box10_18568, tone3_18666, L3_18624, airy2_18664, smear_18667, st4_18570, PX_18603, RG_18581, land_18585, PY_18604, c2_18567, ground5_18659, here3_18595, yh_18600, H0_18597);
}
if (equal(z_20929, Value(68.0))) {
{
(void)f2059(59.0, true, world_18569, s2_18590, right_18602, carX_18598, dz_18580, f3_18588, box10_18568, tone3_18666, L3_18624, airy2_18664, smear_18667, st4_18570, PX_18603, RG_18581, land_18585, PY_18604, c2_18567, ground5_18659, here3_18595, yh_18600, H0_18597);
if (truthy(({ const Value t38848 = get(element(RG_18581->v, ra_18619->v), NM(99), SITE(24777)); truthy(t38848) ? t38848 : get(element(RG_18581->v, rb_18620->v), NM(99), SITE(24778)); }))) {
{
if (truthy(get(get(world_18569, NM(78), SITE(24779)), NM(1367), SITE(24780)))) { (void)({ const Value t38849 = get(world_18569, NM(78), SITE(24781)); ({ const Value t38850[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673)}; invoke(t38849, NM(1367), SITE(24782), t38850, uint32_t(1)); }); });
 } else { (void)f2028(f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, world_18569, near13_18709, clearOf_18716, PX_18603, PY_18604, line8_18662, c2_18567, L3_18624, hour_18642, win3_18646, yh_18600, H0_18597, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, vel_18576, k_18587, bot_18601, X02_18701, X12_18702, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, kit__18673);
 }
}
}
}
}
return undefined;
}
// function 55829
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20935 = c.fn->held_()[0]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3];  Value X_21023 = c[0]; 
return (less(z_20935, Value(80.0), 1) ? ({ const Value t38879 = land_18585->v; ({ const Value t38880[] = {X_21023, ({ Value t38881 = G.Z3_1693; element(t38881, add(n3_20934->v, Value(1.0))); })}; invoke(t38879, NM(53), SITE(24798), t38880, uint32_t(2)); }); }) : ({ const Value t38882[] = {({ const Value t38883 = land_18585->v; ({ const Value t38884[] = {X_21023, Value(53.0)}; invoke(t38883, NM(53), SITE(24799), t38884, uint32_t(2)); }); }), ({ const Value t38885 = world_18569; ({ const Value t38886[] = {X_21023}; invoke(t38885, NM(40), SITE(24800), t38886, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_221, undefined, t38882, uint32_t(3)); }));
}
// low_ 62411
Value f2409(double b_21665, Value feet3_21659, Value Rw_21658, Value K_21640, Value n3_21641, Value z_21642) { 
Value v_21666 = ({ const Value t40131 = feet3_21659; ({ const Value t40132[] = {Value(b_21665)}; invoke(t40131, NM(176), SITE(25702), t40132, uint32_t(1)); }); });
if (({ Value t40133 = v_21666; equal(t40133, ({ 0.0; undefined; })); })) {
{
(void)(v_21666 = Value(1000000000.0));
{ double e_21667 = (-40.0);
for (; (e_21667 <= 40.0); (void)(e_21667 = (e_21667 + 5.0))) {
(void)(v_21666 = Value(({ Value t40138 = v_21666; Jmin(num(t40138), num(({ Value t40137 = get(Rw_21658, NM(182), SITE(25703)); element(t40137, ({ const Value t40135 = get(K_21640, NM(78), SITE(25704)); ({ const Value t40136[] = {n3_21641, get(K_21640, NM(181), SITE(25705)), Value(((b_21665 * 32.0) + e_21667))}; invoke(t40135, NM(1380), SITE(25706), t40136, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t40139 = feet3_21659; ({ const Value t40140[] = {Value(b_21665), (v_21666 = Value(({ Value t40144 = add(get(K_21640, NM(612), SITE(25707)), Value(3.0)); Jmax(num(t40144), ({ Value t40143 = get(K_21640, NM(294), SITE(25708)); Jmin(num(t40143), num(({ const Value t40141 = K_21640; ({ const Value t40142[] = {v_21666, z_21642}; invoke(t40141, NM(297), SITE(25709), t40142, uint32_t(2)); }); }))); })); })))}; invoke(t40139, NM(179), SITE(25710), t40140, uint32_t(2)); }); });
}
}
return v_21666;
}
// strata 63968
Value f2455(Value K_21973, Value z_21974, Value i0_21975, Value N8_21976, Value x02_21977, Value dx_21978, Value SP_21979, Value Y_21980, Value want_21981, Value bands_21982, double al_21983, double wave_21984) { Globals& G = *now_; if (missing(al_21983)) al_21983 = 1.0; if (missing(wave_21984)) wave_21984 = 1.0; 
const Value t40774 = K_21973; needObject(t40774); Value c2_21985 = get(t40774, NM(128), SITE(26074)); Value css12_21986 = get(t40774, NM(233), SITE(26075)); Value sd_21987 = get(get(K_21973, NM(119), SITE(26076)), NM(106), SITE(26077)); Value W8_21988 = get(K_21973, NM(119), SITE(26078)); double m3_21989 = ({ Value t40775 = get(K_21973, NM(181), SITE(26079)); (num(t40775) / num(add(z_21974, get(K_21973, NM(285), SITE(26080))))); });
(void)({ const Value t40776[] = {N8_21976, Value(function(w2456, "", 1, {W8_21988, i0_21975, dx_21978, want_21981}, 2)), Value(function(w2457, "", 2, {c2_21985, x02_21977, SP_21979, Y_21980, K_21973, bands_21982, z_21974, Value(wave_21984), Value(m3_21989), sd_21987, i0_21975, dx_21978, css12_21986, Value(al_21983)}, 2))}; call(G.runs_1969, undefined, t40776, uint32_t(3)); });
return undefined;
}
// pinewood 64153
Value f2478(Value K_22186, Value n3_22187, Value z_22188, Value i0_22189, Value N8_22190, Value x02_22191, Value dx_22192, Value SP_22193, Value Y_22194) { Globals& G = *now_; 
const Value t41112 = K_22186; needObject(t41112); Value c2_22195 = get(t41112, NM(128), SITE(26303)); Value css12_22196 = get(t41112, NM(233), SITE(26304)); Value L3_22197 = get(t41112, NM(171), SITE(26305)); Value sd_22198 = get(get(K_22186, NM(119), SITE(26306)), NM(106), SITE(26307)); double m3_22199 = ({ Value t41113 = get(K_22186, NM(181), SITE(26308)); (num(t41113) / num(add(z_22188, get(K_22186, NM(285), SITE(26309))))); }); Value on13_22200 = ({ const Value t41114[] = {K_22186, TX(1904)}; call(G.share_1953, undefined, t41114, uint32_t(2)); }); Value d_22201 = Value(array());
{ double i_22202 = 0.0;
for (; less(Value(i_22202), N8_22190, 0); (i_22202 = (i_22202 + 1.0))) {
{
double X_22203 = (num(add(i0_22189, Value(i_22202))) * num(dx_22192));
(void)({ const Value t41116 = d_22201; ({ const Value t41117[] = {((less(({ const Value t41121[] = {Value(X_22203)}; call(on13_22200, undefined, t41121, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41124 = element(Y_22194, i_22202); less(t41124, ({ const Value t41122 = K_22186; ({ const Value t41123[] = {add(get(G.LEVEL4_1942, NM(1529), SITE(26310)), Value(1.0)), z_22188}; invoke(t41122, NM(297), SITE(26311), t41123, uint32_t(2)); }); }), 0); })) ? add(({ Value t41120 = ({ const Value t41118[] = {sd_22198, add(Value(1820.0), n3_22187), Value((X_22203 / (num(z_22188) * 0.34)))}; call(G.noise_225, undefined, t41118, uint32_t(3)); }); add(t41120, Value((0.5 * num(({ const Value t41119[] = {sd_22198, add(Value(1825.0), n3_22187), Value((X_22203 / (num(z_22188) * 0.1)))}; call(G.noise_225, undefined, t41119, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41116, NM(2), SITE(26312), t41117, uint32_t(1)); }); });
}
} }
(void)({ const Value t41125 = c2_22195; invoke(t41125, NM(159), SITE(26313), nullptr, uint32_t(0)); });
(void)({ const Value t41126[] = {N8_22190, Value(function(w2479, "", 1, {d_22201}, 2)), Value(function(w2480, "", 2, {c2_22195, x02_22191, SP_22193, Y_22194, d_22201, sd_22198, i0_22189, Value(m3_22199), K_22186, z_22188}, 2))}; call(G.runs_1969, undefined, t41126, uint32_t(3)); });
(void)({ const Value t41134 = ({ const Value t41127[] = {({ const Value t41128 = K_22186; ({ const Value t41129[] = {z_22188, ({ const Value t41130 = K_22186; ({ const Value t41131[] = {({ const Value t41132 = L3_22197; ({ const Value t41133[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41132, NM(267), SITE(26314), t41133, uint32_t(1)); }); }), Value(0.45)}; invoke(t41130, NM(281), SITE(26315), t41131, uint32_t(2)); }); })}; invoke(t41128, NM(284), SITE(26316), t41129, uint32_t(2)); }); })}; call(css12_22196, undefined, t41127, uint32_t(1)); }); set(c2_22195, NM(25), t41134, SITE(26317)); t41134; });
(void)({ const Value t41135 = c2_22195; invoke(t41135, NM(161), SITE(26318), nullptr, uint32_t(0)); });
return undefined;
}
// function 65331
Value w2543(const Call& c) { (void)c;   const Value c2_22533 = c.fn->held_()[0];   
return ({ const Value t42036 = c2_22533; invoke(t42036, NM(161), SITE(26820), nullptr, uint32_t(0)); });
}
// file 70217
Value f2609(Value K_23044, Value q2_23045, Value T4_23046, Value kind3_23047, Value n3_23048, double gap3_23049, double v_23050, double far7_23051, Value o_23052) { Globals& G = *now_; if (missing(o_23052)) o_23052 = Value(object()); 
double u_23053 = Jmod(num(({ double t43041 = ((num(get(K_23044, NM(123), SITE(27456))) * v_23050) / far7_23051); add(Value(t43041), ({ const Value t43039 = T4_23046; ({ const Value t43040[] = {Value(33.0)}; invoke(t43039, NM(126), SITE(27457), t43040, uint32_t(1)); }); })); })), 2.0); double dir_23054 = ((u_23053 < 1.0) ? 1.0 : (-1.0)); double a2_23055 = ((((u_23053 < 1.0) ? u_23053 : (2.0 - u_23053)) * far7_23051) - (far7_23051 / 2.0));
{ double j_23056 = 0.0;
for (; less(Value(j_23056), n3_23048, 0); (j_23056 = (j_23056 + 1.0))) {
{
double X_23057 = ({ Value t43046 = add(get(q2_23045, NM(77), SITE(27458)), Value(a2_23055)); (num(t43046) - ({ double t43045 = ((dir_23054 * j_23056) * gap3_23049); (t43045 * (1.0 + (0.2 * (num(({ const Value t43043 = T4_23046; ({ const Value t43044[] = {Value((50.0 + j_23056))}; invoke(t43043, NM(126), SITE(27459), t43044, uint32_t(1)); }); })) - 0.5)))); })); }); Value z_23058 = ({ Value t43049 = get(q2_23045, NM(108), SITE(27460)); add(t43049, Value((1.2 * (num(({ const Value t43047 = T4_23046; ({ const Value t43048[] = {Value((60.0 + j_23056))}; invoke(t43047, NM(126), SITE(27461), t43048, uint32_t(1)); }); })) - 0.5)))); });
if (truthy(({ const Value t43050[] = {K_23044, Value(X_23057), z_23058}; call(G.sees_2161, undefined, t43050, uint32_t(3)); }))) {
(void)({ const Value t43051 = K_23044; ({ const Value t43052[] = {(truthy(({ const Value t43054 = global(NM(154), SITE(27463)); ({ const Value t43055[] = {kind3_23047}; invoke(t43054, NM(1466), SITE(27464), t43055, uint32_t(1)); }); })) ? element(kind3_23047, ({ double t43053 = j_23056; Jmin(t43053, (num(lengthOf(kind3_23047, SITE(27462))) - 1.0)); })) : kind3_23047), Value(X_23057), z_23058, ({ Obj* t43056 = object(5); t43056->put(NM(114), Value(dir_23054)); t43056->put(NM(111), Value(({ double t43057 = (num(get(K_23044, NM(123), SITE(27465))) * v_23050); (t43057 + (j_23056 * 1.7)); }))); t43056->put(NM(336), get(o_23052, NM(336), SITE(27466))); t43056->put(NM(754), Value(({ double t43058 = (num(get(K_23044, NM(123), SITE(27467))) * 2.0); (t43058 + j_23056); }))); copyInto(t43056, ({ const Value t43064 = ({ Value t43060; t43060 = ({ const Value t43061 = o_23052; const Value t43062 = get(t43061, NM(964), SITE(27468)); if (t43062.none()) goto L43059; ({ const Value t43063[] = {Value(j_23056)}; call(t43062, t43061, t43063, uint32_t(1)); }); }); L43059: t43060; }); truthy(t43064) ? t43064 : Value(object()); })); Value{t43056}; })}; invoke(t43051, NM(946), SITE(27469), t43052, uint32_t(4)); }); });
}
}
} }
return listed({add(get(q2_23045, NM(77), SITE(27470)), Value(a2_23055)), Value(dir_23054)});
}
// function 73353
Value w2728(const Call& c) { (void)c;   const Value c2_23867 = c.fn->held_()[0]; const Value q2_23923 = c.fn->held_()[1]; const double a2_23921 = num(c.fn->held_()[2]);  Value p_23924 = c[0]; Value i_23925 = c[1]; 
return ({ const Value t44805 = c2_23867; const Value t44806 = element(t44805, (truthy(i_23925) ? TX(102) : TX(103))); ({ const Value t44807[] = {element(p_23924, 0.0), Value(({ Value t44810 = element(p_23924, 1.0); (num(t44810) - (({ double t44809 = (truthy(({ const Value t44808 = i_23925; !truthy(t44808) ? t44808 : Value(less(i_23925, Value((num(lengthOf(q2_23923, SITE(28560))) - 1.0)), 0)); })) ? 1.0 : 0.0); (t44809 * Jmin(num(element(p_23924, 3.0)), 11.0)); }) * a2_23921)); }))}; call(t44806, t44805, t44807, uint32_t(2)); }); });
}
// stilt 73746
Value f2765(Value K_24235, Value P14_24236, double a2_24237, double w_24238, double up6_24239, Value r_24240, double u_24241, Value mat5_24242, Value o_24243) { Globals& G = *now_; if (missing(o_24243)) o_24243 = Value(object()); 
Value wood4_24244 = ({ const Value t45432[] = {({ Value t45434 = G.TEAK_2277; element(t45434, double(i32((num(({ const Value t45433[] = {Value(u_24241)}; call(r_24240, undefined, t45433, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24242, undefined, t45432, uint32_t(1)); }); Value old3_24245 = ({ const Value t45435[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24242, undefined, t45435, uint32_t(1)); }); Value roof4_24246 = ({ const Value t45436[] = {(less(({ const Value t45440[] = {Value((u_24241 + 1.0))}; call(r_24240, undefined, t45440, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45438 = G.TIN2_2276; element(t45438, double(i32((num(({ const Value t45437[] = {Value((u_24241 + 2.0))}; call(r_24240, undefined, t45437, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45439[] = {Value((u_24241 + 1.0))}; call(r_24240, undefined, t45439, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24242, undefined, t45436, uint32_t(1)); }); double h4_24247 = (2.3 + (0.4 * num(({ const Value t45441[] = {Value((u_24241 + 3.0))}; call(r_24240, undefined, t45441, uint32_t(1)); })))); Value paint4_24248 = (less(({ const Value t45445[] = {Value((u_24241 + 4.0))}; call(r_24240, undefined, t45445, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45442[] = {({ Value t45444 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45444, double(i32((num(({ const Value t45443[] = {Value((u_24241 + 5.0))}; call(r_24240, undefined, t45443, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24242, undefined, t45442, uint32_t(1)); }) : wood4_24244); Value down5_24249 = ({ const Value t45446 = get(o_24243, NM(764), SITE(28956)); truthy(t45446) ? t45446 : Value(0.0); }); Value l_24250 = Value(array()); double n3_24251 = Jmax(2.0, Jround((w_24238 / 2.2)));
{ double e_24252 = 0.0;
for (; (e_24252 <= n3_24251); (e_24252 = (e_24252 + 1.0))) {
(void)({ const Value t45448 = l_24250; ({ const Value t45449[] = {listed({listed({Value((a2_24237 + ((w_24238 * e_24252) / n3_24251))), Value((-num(down5_24249)))}), listed({Value(({ double t45451 = (a2_24237 + ((w_24238 * e_24252) / n3_24251)); (t45451 + (0.05 * (num(({ const Value t45450[] = {Value(((u_24241 + 6.0) + e_24252))}; call(r_24240, undefined, t45450, uint32_t(1)); })) - 0.5))); })), Value(up6_24239)})})}; invoke(t45448, NM(2), SITE(28957), t45449, uint32_t(1)); }); });
} }
(void)({ const Value t45452 = P14_24236; ({ const Value t45453[] = {l_24250, old3_24245, Value(Jmax(1.0, (0.16 * num(get(P14_24236, NM(235), SITE(28958))))))}; invoke(t45452, NM(246), SITE(28959), t45453, uint32_t(3)); }); });
if (((up6_24239 > 1.6) && less(get(P14_24236, NM(235), SITE(28960)), Value(2.0), 1))) {
(void)({ const Value t45454 = P14_24236; ({ const Value t45455[] = {listed({listed({listed({Value(a2_24237), Value((up6_24239 * 0.3))}), listed({Value((a2_24237 + (w_24238 / n3_24251))), Value((up6_24239 * 0.95))})}), listed({listed({Value((a2_24237 + w_24238)), Value((up6_24239 * 0.3))}), listed({Value(((a2_24237 + w_24238) - (w_24238 / n3_24251))), Value((up6_24239 * 0.95))})})}), old3_24245, Value(0.8)}; invoke(t45454, NM(246), SITE(28961), t45455, uint32_t(3)); }); });
}
(void)({ const Value t45456 = P14_24236; ({ const Value t45457[] = {Value((a2_24237 - 0.5)), Value((up6_24239 - 0.16)), Value((w_24238 + 1.0)), Value(0.26), old3_24245}; invoke(t45456, NM(82), SITE(28962), t45457, uint32_t(5)); }); });
(void)({ const Value t45458 = P14_24236; ({ const Value t45459[] = {add(Value(a2_24237), ({ const Value t45460 = get(o_24243, NM(1559), SITE(28963)); !t45460.none() ? t45460 : Value(1.6); })), Value((up6_24239 + 0.1)), Value((w_24238 - num(({ const Value t45461 = get(o_24243, NM(1559), SITE(28964)); !t45461.none() ? t45461 : Value(1.6); })))), Value(h4_24247), paint4_24248}; invoke(t45458, NM(82), SITE(28965), t45459, uint32_t(5)); }); });
if (less(get(P14_24236, NM(235), SITE(28966)), Value(3.0), 1)) {
{
Value b_24253 = Value(array());
{ double y_24254 = (up6_24239 + 0.5);
for (; (y_24254 < (up6_24239 + h4_24247)); (void)(y_24254 = (y_24254 + 0.42))) {
(void)({ const Value t45463 = b_24253; ({ const Value t45464[] = {listed({listed({Value((a2_24237 + 1.6)), Value(y_24254)}), listed({Value((a2_24237 + w_24238)), Value(y_24254)})})}; invoke(t45463, NM(2), SITE(28967), t45464, uint32_t(1)); }); });
} }
(void)({ const Value t45465 = P14_24236; ({ const Value t45466[] = {b_24253, ({ const Value t45467 = K_24235; ({ const Value t45468[] = {G.BLACK11_2230, Value(0.15)}; invoke(t45467, NM(233), SITE(28968), t45468, uint32_t(2)); }); }), Value(0.6)}; invoke(t45465, NM(246), SITE(28969), t45466, uint32_t(3)); }); });
}
}
(void)({ const Value t45469 = P14_24236; ({ const Value t45470[] = {Value((a2_24237 + (w_24238 * 0.44))), Value((up6_24239 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45471[] = {K_24235, ({ const Value t45472[] = {Value((u_24241 + 12.0))}; call(r_24240, undefined, t45472, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45471, uint32_t(3)); })}; invoke(t45469, NM(82), SITE(28970), t45470, uint32_t(5)); }); });
(void)({ const Value t45473 = P14_24236; ({ const Value t45474[] = {Value((a2_24237 + (w_24238 * 0.7))), Value((up6_24239 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45475[] = {K_24235, ({ const Value t45476[] = {Value((u_24241 + 13.0))}; call(r_24240, undefined, t45476, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t45475, uint32_t(3)); })}; invoke(t45473, NM(82), SITE(28971), t45474, uint32_t(5)); }); });
(void)({ const Value t45477 = P14_24236; ({ const Value t45478[] = {listed({listed({listed({Value((a2_24237 - 0.4)), Value((up6_24239 + 0.95))}), listed({Value((a2_24237 + 1.6)), Value((up6_24239 + 0.95))})}), listed({listed({Value((a2_24237 - 0.3)), Value(up6_24239)}), listed({Value((a2_24237 - 0.3)), Value((up6_24239 + h4_24247))})}), listed({listed({Value((a2_24237 + 0.6)), Value(up6_24239)}), listed({Value((a2_24237 + 0.6)), Value((up6_24239 + 0.95))})})}), old3_24245, Value(Jmax(0.8, (0.09 * num(get(P14_24236, NM(235), SITE(28972))))))}; invoke(t45477, NM(246), SITE(28973), t45478, uint32_t(3)); }); });
if (less(({ const Value t45479[] = {Value((u_24241 + 7.0))}; call(r_24240, undefined, t45479, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45480 = P14_24236; ({ const Value t45481[] = {listed({listed({Value((a2_24237 - 0.9)), Value(((up6_24239 + h4_24247) - 0.1))}), listed({Value((a2_24237 - 0.1)), Value(((up6_24239 + h4_24247) + 1.5))}), listed({Value(((a2_24237 + w_24238) + 0.1)), Value(((up6_24239 + h4_24247) + 1.5))}), listed({Value(((a2_24237 + w_24238) + 0.9)), Value(((up6_24239 + h4_24247) - 0.1))})}), roof4_24246}; invoke(t45480, NM(245), SITE(28974), t45481, uint32_t(2)); }); });
} else {
(void)({ const Value t45482 = P14_24236; ({ const Value t45483[] = {listed({listed({Value((a2_24237 - 0.8)), Value(((up6_24239 + h4_24247) - 0.2))}), listed({Value((a2_24237 + (w_24238 / 2.0))), Value(((up6_24239 + h4_24247) + 1.9))}), listed({Value(((a2_24237 + w_24238) + 0.8)), Value(((up6_24239 + h4_24247) - 0.2))})}), roof4_24246}; invoke(t45482, NM(245), SITE(28975), t45483, uint32_t(2)); }); });
}
if (less(get(P14_24236, NM(235), SITE(28976)), Value(3.0), 1)) {
{
Value b_24255 = Value(array());
{ double e_24256 = 1.0;
for (; (e_24256 < 8.0); (e_24256 = (e_24256 + 1.0))) {
(void)({ const Value t45485 = b_24255; ({ const Value t45486[] = {listed({listed({({ const Value t45487[] = {Value((a2_24237 - 0.8)), Value(((a2_24237 + w_24238) + 0.8)), Value((e_24256 / 8.0))}; call(G.mix3_221, undefined, t45487, uint32_t(3)); }), Value((up6_24239 + h4_24247))}), listed({({ const Value t45488[] = {Value((a2_24237 - 0.1)), Value(((a2_24237 + w_24238) + 0.1)), Value((e_24256 / 8.0))}; call(G.mix3_221, undefined, t45488, uint32_t(3)); }), Value(((up6_24239 + h4_24247) + 1.3))})})}; invoke(t45485, NM(2), SITE(28977), t45486, uint32_t(1)); }); });
} }
if (less(({ const Value t45489[] = {Value((u_24241 + 7.0))}; call(r_24240, undefined, t45489, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45490 = P14_24236; ({ const Value t45491[] = {b_24255, ({ const Value t45492 = K_24235; ({ const Value t45493[] = {G.BLACK11_2230, Value(0.14)}; invoke(t45492, NM(233), SITE(28978), t45493, uint32_t(2)); }); }), Value(0.6)}; invoke(t45490, NM(246), SITE(28979), t45491, uint32_t(3)); }); });
}
}
}
if (((up6_24239 > 1.0) && !truthy(down5_24249))) {
{
(void)({ const Value t45494 = P14_24236; ({ const Value t45495[] = {listed({listed({listed({Value((a2_24237 - 0.4)), Value(0.0)}), listed({Value((a2_24237 + 0.5)), Value(up6_24239)})}), listed({listed({Value((a2_24237 + 0.1)), Value(0.0)}), listed({Value((a2_24237 + 1.0)), Value(up6_24239)})}), listed({listed({Value((a2_24237 - 0.15)), Value((up6_24239 * 0.3))}), listed({Value((a2_24237 + 0.35)), Value((up6_24239 * 0.3))})}), listed({listed({Value((a2_24237 + 0.15)), Value((up6_24239 * 0.62))}), listed({Value((a2_24237 + 0.68)), Value((up6_24239 * 0.62))})})}), old3_24245, Value(1.0)}; invoke(t45494, NM(246), SITE(28980), t45495, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81626
Value w2895(const Call& c) { (void)c;     Value b_25491 = c[0]; 
return ({ const Value t48251 = get(b_25491, NM(371), SITE(30467)); !truthy(t48251) ? t48251 : Value(less(get(b_25491, NM(58), SITE(30468)), Value(1450.0), 1)); });
}
// conch 83494
Value f2936(Value K_25876, Value P14_25877, Value r_25878, Value mat5_25879, Value i_25880, Value G16_25881, Value X_25882) { Globals& G = *now_; 
const Value t48929 = K_25876; needObject(t48929); Value L3_25883 = get(t48929, NM(171), SITE(30909)); double a2_25884 = 1.0; double w_25885 = (7.0 + (2.6 * num(({ const Value t48930[] = {Value(1.0)}; call(r_25878, undefined, t48930, uint32_t(1)); })))); bool two7_25886 = less(({ const Value t48931[] = {Value(2.0)}; call(r_25878, undefined, t48931, uint32_t(1)); }), Value(0.6), 0); Value wall4_25887 = ({ const Value t48932[] = {({ Value t48934 = G.CONCH_2475; element(t48934, double(i32((num(({ const Value t48933[] = {Value(3.0)}; call(r_25878, undefined, t48933, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25879, undefined, t48932, uint32_t(1)); }); Value white2_25888 = ({ const Value t48935[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25879, undefined, t48935, uint32_t(1)); }); Value sh3_25889 = ({ const Value t48936[] = {({ Value t48938 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t48938, double(i32((num(({ const Value t48937[] = {Value(4.0)}; call(r_25878, undefined, t48937, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25879, undefined, t48936, uint32_t(1)); }); Value tin_25890 = ({ const Value t48939[] = {({ Value t48941 = G.TIN3_2474; element(t48941, double(i32((num(({ const Value t48940[] = {Value(5.0)}; call(r_25878, undefined, t48940, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_25879, undefined, t48939, uint32_t(1)); }); double top2_25891 = (two7_25886 ? 7.0 : 4.0); bool big3_25892 = less(get(P14_25877, NM(235), SITE(30910)), Value(4.0), 1);
(void)({ const Value t48942 = P14_25877; ({ const Value t48943[] = {({ const Value t48944 = listed({Value((a2_25884 + 0.4)), Value((a2_25884 + (w_25885 / 2.0))), Value(((a2_25884 + w_25885) - 0.4))}); ({ const Value t48945[] = {Value(function(w2937, "", 1, {}, 2))}; invoke(t48944, NM(16), SITE(30911), t48945, uint32_t(1)); }); }), ({ const Value t48946[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_25879, undefined, t48946, uint32_t(1)); }), Value(2.4)}; invoke(t48942, NM(246), SITE(30912), t48943, uint32_t(3)); }); });
(void)({ const Value t48947 = P14_25877; ({ const Value t48948[] = {Value(a2_25884), Value(0.8), Value(w_25885), Value((top2_25891 - 0.8)), wall4_25887}; invoke(t48947, NM(82), SITE(30913), t48948, uint32_t(5)); }); });
if (big3_25892) {
(void)({ const Value t48949 = P14_25877; ({ const Value t48950[] = {({ const Value t48951 = global(NM(154), SITE(30914)); ({ const Value t48952[] = {made(SHAPE(11), {Value(double(i32(((top2_25891 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w2938, "", 2, {Value(a2_25884), Value(w_25885)}, 2))}; invoke(t48951, NM(100), SITE(30915), t48952, uint32_t(2)); }); }), ({ const Value t48953 = K_25876; ({ const Value t48954[] = {G.BLACK14_2467, Value(0.1)}; invoke(t48953, NM(233), SITE(30916), t48954, uint32_t(2)); }); }), Value(0.7)}; invoke(t48949, NM(246), SITE(30917), t48950, uint32_t(3)); }); });
}
if (less(({ const Value t48955[] = {Value(6.0)}; call(r_25878, undefined, t48955, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t48956 = P14_25877; ({ const Value t48957[] = {listed({listed({Value((a2_25884 - 0.6)), Value((top2_25891 - 0.1))}), listed({Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 3.1))}), listed({Value(((a2_25884 + w_25885) + 0.6)), Value((top2_25891 - 0.1))})}), tin_25890}; invoke(t48956, NM(245), SITE(30918), t48957, uint32_t(2)); }); });
 } else { (void)({ const Value t48958 = P14_25877; ({ const Value t48959[] = {listed({listed({Value((a2_25884 - 0.6)), Value((top2_25891 - 0.1))}), listed({Value((a2_25884 + (w_25885 * 0.24))), Value((top2_25891 + 2.3))}), listed({Value((a2_25884 + (w_25885 * 0.76))), Value((top2_25891 + 2.3))}), listed({Value(((a2_25884 + w_25885) + 0.6)), Value((top2_25891 - 0.1))})}), tin_25890}; invoke(t48958, NM(245), SITE(30919), t48959, uint32_t(2)); }); });
 }
if (less(({ const Value t48960[] = {Value(6.0)}; call(r_25878, undefined, t48960, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t48961 = P14_25877; ({ const Value t48962[] = {listed({listed({Value((a2_25884 + 0.5)), Value(top2_25891)}), listed({Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 2.5))}), listed({Value(((a2_25884 + w_25885) - 0.5)), Value(top2_25891)})}), wall4_25887}; invoke(t48961, NM(245), SITE(30920), t48962, uint32_t(2)); }); });
(void)({ const Value t48963 = P14_25877; ({ const Value t48964[] = {Value((a2_25884 + (w_25885 / 2.0))), Value((top2_25891 + 1.0)), Value(0.4), ({ const Value t48965[] = {K_25876, ({ const Value t48966[] = {Value(7.0)}; call(r_25878, undefined, t48966, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48965, uint32_t(2)); })}; invoke(t48963, NM(231), SITE(30921), t48964, uint32_t(4)); }); });
}
} else {
(void)({ const Value t48967 = P14_25877; ({ const Value t48968[] = {Value((a2_25884 + (w_25885 * 0.4))), Value((top2_25891 + 2.2)), Value((w_25885 * 0.2)), Value(0.8), white2_25888}; invoke(t48967, NM(82), SITE(30922), t48968, uint32_t(5)); }); });
}
{ double e_25897 = 0.0;
for (; (e_25897 < (two7_25886 ? 2.0 : 1.0)); (e_25897 = (e_25897 + 1.0))) {
{
double y_25898 = (0.8 + (e_25897 * 3.1));
for (Walk t48970(listed({Value(0.14), Value(0.66)})); t48970.next();) { Value u_25899 = t48970.now();
{
double x_25900 = (a2_25884 + (w_25885 * num(u_25899)));
(void)({ const Value t48971 = P14_25877; ({ const Value t48972[] = {Value(x_25900), Value((y_25898 + 0.7)), Value(1.2), Value(1.7), ({ const Value t48973[] = {K_25876, ({ const Value t48974[] = {i_25880, Value(e_25897), Value(double(i32((num(u_25899) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t48974, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48973, uint32_t(2)); }), Value(big3_25892)}; invoke(t48971, NM(82), SITE(30923), t48972, uint32_t(6)); }); });
(void)({ const Value t48975 = P14_25877; ({ const Value t48976[] = {Value((x_25900 - 0.55)), Value((y_25898 + 0.7)), Value(0.45), Value(1.7), sh3_25889, Value(big3_25892)}; invoke(t48975, NM(82), SITE(30924), t48976, uint32_t(6)); }); });
(void)({ const Value t48977 = P14_25877; ({ const Value t48978[] = {Value((x_25900 + 1.3)), Value((y_25898 + 0.7)), Value(0.45), Value(1.7), sh3_25889, Value(big3_25892)}; invoke(t48977, NM(82), SITE(30925), t48978, uint32_t(6)); }); });
}
}
(void)({ const Value t48979 = P14_25877; ({ const Value t48980[] = {Value(((a2_25884 + (w_25885 / 2.0)) - 0.5)), Value((y_25898 + 0.1)), Value(1.0), Value(2.3), (truthy(e_25897) ? ({ const Value t48981[] = {K_25876, ({ const Value t48982[] = {Value(8.0)}; call(r_25878, undefined, t48982, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48981, uint32_t(2)); }) : sh3_25889)}; invoke(t48979, NM(82), SITE(30926), t48980, uint32_t(5)); }); });
}
} }
Value posts3_25893 = ({ const Value t48983 = global(NM(154), SITE(30927)); ({ const Value t48984[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2939, "", 2, {Value(a2_25884), Value(w_25885)}, 2))}; invoke(t48983, NM(100), SITE(30928), t48984, uint32_t(2)); }); });
(void)({ const Value t48985 = P14_25877; ({ const Value t48986[] = {Value((a2_25884 - 0.8)), Value(0.6), Value((w_25885 + 1.6)), Value(0.26), white2_25888}; invoke(t48985, NM(82), SITE(30929), t48986, uint32_t(5)); }); });
{ double e_25903 = 0.0;
for (; (e_25903 < (two7_25886 ? 2.0 : 1.0)); (e_25903 = (e_25903 + 1.0))) {
{
double y_25904 = (0.8 + (e_25903 * 3.1));
(void)({ const Value t48988 = P14_25877; ({ const Value t48989[] = {({ const Value t48990 = posts3_25893; ({ const Value t48991[] = {Value(function(w2940, "", 1, {Value(y_25904)}, 2))}; invoke(t48990, NM(16), SITE(30930), t48991, uint32_t(1)); }); }), white2_25888, Value(Jmax(1.3, (0.16 * num(get(P14_25877, NM(235), SITE(30931))))))}; invoke(t48988, NM(246), SITE(30932), t48989, uint32_t(3)); }); });
(void)({ const Value t48992 = P14_25877; ({ const Value t48993[] = {({ Arr* t48994 = array(2); t48994->push(listed({listed({Value((a2_25884 - 0.5)), Value((y_25904 + 0.95))}), listed({Value(((a2_25884 + w_25885) + 0.5)), Value((y_25904 + 0.95))})})); spread(t48994, (big3_25892 ? ({ const Value t48995 = global(NM(154), SITE(30933)); ({ const Value t48996[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2941, "", 2, {Value(a2_25884), Value(w_25885), Value(y_25904)}, 2))}; invoke(t48995, NM(100), SITE(30934), t48996, uint32_t(2)); }); }) : Value(array()))); Value{t48994}; }), white2_25888, Value(0.9)}; invoke(t48992, NM(246), SITE(30935), t48993, uint32_t(3)); }); });
(void)({ const Value t48997 = P14_25877; ({ const Value t48998[] = {Value((a2_25884 - 0.8)), Value((y_25904 + 2.85)), Value((w_25885 + 1.6)), Value(0.26), white2_25888}; invoke(t48997, NM(82), SITE(30936), t48998, uint32_t(5)); }); });
if (big3_25892) {
(void)({ const Value t48999 = P14_25877; ({ const Value t49000[] = {({ const Value t49003 = ({ const Value t49001 = posts3_25893; ({ const Value t49002[] = {Value(0.0), Value(4.0)}; invoke(t49001, NM(211), SITE(30937), t49002, uint32_t(2)); }); }); ({ const Value t49004[] = {Value(function(w2942, "", 1, {Value(y_25904), Value(w_25885)}, 2))}; invoke(t49003, NM(472), SITE(30938), t49004, uint32_t(1)); }); }), white2_25888, Value(1.0)}; invoke(t48999, NM(246), SITE(30939), t49000, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t49005 = P14_25877; ({ const Value t49006[] = {listed({listed({Value(((a2_25884 + (w_25885 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_25884 + (w_25885 / 2.0)) + 1.0)), Value(0.0)})}), white2_25888}; invoke(t49005, NM(245), SITE(30940), t49006, uint32_t(2)); }); });
(void)({ const Value t49007[] = {K_25876, P14_25877, listed({listed({Value((a2_25884 + (w_25885 / 2.0))), Value(3.3)})}), G.WARM15_2466, ({ const Value t49008 = L3_25883; ({ const Value t49009[] = {({ const Value t49010[] = {Value(9.0)}; call(r_25878, undefined, t49010, uint32_t(1)); }), Value(0.4)}; invoke(t49008, NM(269), SITE(30941), t49009, uint32_t(2)); }); })}; call(G.lampRow_2289, undefined, t49007, uint32_t(5)); });
(void)({ const Value t49011 = P14_25877; ({ const Value t49012[] = {({ Arr* t49013 = array(3); t49013->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G16_25881) - 0.6)), Value(0.75)})})); t49013->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G16_25881) - 0.6)), Value(0.3)})})); spread(t49013, ({ const Value t49014 = global(NM(154), SITE(30942)); ({ const Value t49015[] = {made(SHAPE(11), {Value(24.0)}), Value(function(w2943, "", 2, {G16_25881}, 2))}; invoke(t49014, NM(100), SITE(30943), t49015, uint32_t(2)); }); })); Value{t49013}; }), white2_25888, Value(1.1)}; invoke(t49011, NM(246), SITE(30944), t49012, uint32_t(3)); }); });
if (less(({ const Value t49016[] = {Value(10.0)}; call(r_25878, undefined, t49016, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_25911 = ((a2_25884 + w_25885) + 1.35); double h4_25912 = (0.85 + (0.35 * num(({ const Value t49017[] = {Value(30.0)}; call(r_25878, undefined, t49017, uint32_t(1)); }))));
(void)({ const Value t49018 = P14_25877; ({ const Value t49019[] = {({ const Value t49020[] = {Value(double(i32(num(i_25880)) & i32(255.0))), Value(x_25911), Value(h4_25912), Value(1.25), Value(h4_25912), Value(23.0), Value(0.2)}; call(G.blob2_2252, undefined, t49020, uint32_t(7)); }), ({ const Value t49021[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_25879, undefined, t49021, uint32_t(1)); }), Value(false)}; invoke(t49018, NM(245), SITE(30945), t49019, uint32_t(3)); }); });
(void)({ const Value t49022[] = {P14_25877, Value(double(i32((num(i_25880) * 5.0)) & i32(1023.0))), Value(x_25911), Value((h4_25912 + 0.1)), Value(0.95), Value((h4_25912 * 0.75)), ({ const Value t49023[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_25879, undefined, t49023, uint32_t(1)); }), ({ const Value t49024[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_25879, undefined, t49024, uint32_t(1)); })}; call(G.bloom_2251, undefined, t49022, uint32_t(8)); });
}
}
if (less(({ const Value t49025[] = {Value(11.0)}; call(r_25878, undefined, t49025, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t49029 = (7.0 + (4.0 * num(({ const Value t49026[] = {Value(12.0)}; call(r_25878, undefined, t49026, uint32_t(1)); })))); double t49030 = (num(i_25880) * 3.0); Value t49031 = ({ const Value t49027[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25879, undefined, t49027, uint32_t(1)); }); f2910(K_25876, P14_25877, Value(((a2_25884 + w_25885) + 2.0)), Value(t49029), Value(t49030), t49031, (less(({ const Value t49028[] = {Value(13.0)}; call(r_25878, undefined, t49028, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2059))); });
}
if ((less(({ const Value t49032[] = {Value(14.0)}; call(r_25878, undefined, t49032, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_25883, NM(203), SITE(30946)), Value(0.8), 0))) {
(void)({ const Value t49033 = K_25876; ({ const Value t49034[] = {add(add(X_25882, Value(a2_25884)), Value(2.0)), Value(58.6), ({ Obj* t49035 = object(2); copyInto(t49035, ({ const Value t49036 = K_25876; ({ const Value t49037[] = {i_25880}; invoke(t49036, NM(353), SITE(30947), t49037, uint32_t(1)); }); })); t49035->put(NM(113), TX(866)); Value{t49035}; })}; invoke(t49033, NM(125), SITE(30948), t49034, uint32_t(3)); }); });
}
return undefined;
}
Value w2936(const Call& c) { (void)c;  return Value(f2936(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// r 85942
Value f2987(double n3_26381, double i_26365) { Globals& G = *now_; 
return ({ const Value t50204[] = {Value(i_26365), Value(n3_26381), Value(91.0)}; call(G.hash_224, undefined, t50204, uint32_t(3)); });
}
// downs 87321
Value f3012(Box* S37_26496) { 
return ({ const Value t50811 = get(S37_26496->v, NM(112), SITE(31940)); ({ const Value t50812[] = {Value(function(w3013, "", 3, {Value(reinterpret_cast<uint64_t>(S37_26496), 0)}, 2)), Value(0.0)}; invoke(t50811, NM(498), SITE(31941), t50812, uint32_t(2)); }); });
}
// function 88767
Value w3028(const Call& c) { (void)c;     Value v_26698 = c[0]; 
return Value((num(v_26698) * 0.7));
}
// function 89519
Value w3113(const Call& c) { (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1];   
return f3035(K_27104, Q2_27105, 46.3);
}
// inside7 89812
Value f3149(Value K_27423, Value Q2_27424) { Globals& G = *now_; 
const Value t52728 = Q2_27424; needObject(t52728); Value h4_27425 = get(t52728, NM(182), SITE(33121)); const Value t52729 = K_27423; needObject(t52729); Value L3_27426 = get(t52729, NM(171), SITE(33122)); Value css12_27427 = get(t52729, NM(233), SITE(33123)); Value mixc16_27428 = get(t52729, NM(234), SITE(33124)); Value box10_27429 = get(t52729, NM(82), SITE(33125)); Value right_27430 = get(t52729, NM(300), SITE(33126)); Value bot_27431 = get(t52729, NM(294), SITE(33127)); Value yh_27432 = get(t52729, NM(612), SITE(33128)); Value c2_27433 = get(t52729, NM(128), SITE(33129)); Value time_27434 = get(t52729, NM(123), SITE(33130)); Value day17_27435 = ({ const Value t52730[] = {get(K_27423, NM(102), SITE(33131))}; call(G.lampDay_2738, undefined, t52730, uint32_t(1)); }); Value D9_27436 = get(h4_27425, NM(127), SITE(33132)); Value warm15_27439 = ({ Value t52731 = made(SHAPE(479), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t52731, get(h4_27425, NM(56), SITE(33133))); }); Value fog_27440 = ({ const Value t52732[] = {({ const Value t52733[] = {warm15_27439, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc16_27428, undefined, t52733, uint32_t(3)); }), warm15_27439, day17_27435}; call(mixc16_27428, undefined, t52732, uint32_t(3)); });
Value back5_27443 = ({ const Value t52734[] = {f3150(0.9, mixc16_27428, day17_27435), fog_27440, Value(0.5)}; call(mixc16_27428, undefined, t52734, uint32_t(3)); });
(void)({ const Value t52736 = ({ const Value t52735[] = {back5_27443}; call(css12_27427, undefined, t52735, uint32_t(1)); }); set(c2_27433, NM(25), t52736, SITE(33134)); t52736; });
(void)({ const Value t52737 = c2_27433; ({ const Value t52738[] = {get(box10_27429, NM(7), SITE(33135)), get(box10_27429, NM(8), SITE(33136)), Value((num(right_27430) - num(get(box10_27429, NM(7), SITE(33137))))), Value((num(bot_27431) - num(get(box10_27429, NM(8), SITE(33138)))))}; invoke(t52737, NM(44), SITE(33139), t52738, uint32_t(4)); }); });
(void)({ yh_27432; undefined; });
{
Value z_27451 = D9_27436; double T4_27452 = 150.0; const Value t52740 = listOf(({ const Value t52739[] = {K_27423, z_27451, Value(T4_27452)}; call(G.span3_2737, undefined, t52739, uint32_t(3)); })); Value x02_27453 = element(t52740, 0.0); Value x12_27454 = element(t52740, 1.0); double hi_27455 = Jmin(num(({ const Value t52741[] = {K_27423, z_27451}; call(G.up2_2750, undefined, t52741, uint32_t(2)); })), 240.0);
{ double i_27456 = std::floor((num(x02_27453) / T4_27452));
for (; ({ double t52743 = i_27456; (t52743 <= std::ceil((num(x12_27454) / T4_27452))); }); (i_27456 = (i_27456 + 1.0))) {
{
double v_27457 = std::floor((num(({ const Value t52744[] = {get(h4_27425, NM(106), SITE(33140)), Value(7500.0), Value(i_27456)}; call(G.hash_224, undefined, t52744, uint32_t(3)); })) * 4.0)); double X_27458 = ((i_27456 + 0.5) * T4_27452);
(void)({ const Value t52745[] = {K_27423, glue({TX(2145), get(h4_27425, NM(56), SITE(33141)), TX(488), get(h4_27425, NM(106), SITE(33142)), TX(488), Value(v_27457), TX(488), Value(hi_27455)}), Value((T4_27452 + 1.0)), Value((-4.0)), Value(hi_27455), ({ const Value t52746 = K_27423; ({ const Value t52747[] = {Value(X_27458), z_27451}; invoke(t52746, NM(296), SITE(33143), t52747, uint32_t(2)); }); }), ({ const Value t52748 = K_27423; ({ const Value t52749[] = {({ const Value t52750 = Q2_27424; ({ const Value t52751[] = {Value(X_27458)}; invoke(t52750, NM(364), SITE(33144), t52751, uint32_t(1)); }); }), z_27451}; invoke(t52748, NM(297), SITE(33145), t52749, uint32_t(2)); }); }), Value(({ Value t52752 = get(K_27423, NM(181), SITE(33146)); (num(t52752) / num(add(z_27451, get(K_27423, NM(285), SITE(33147))))); })), Value(function(w3154, "", 1, {Value(T4_27452), h4_27425, Value(v_27457)}, 2))}; call(G.lay_6355, undefined, t52745, uint32_t(9)); });
}
} }
}
(void)({ Value t52755 = ({ const Value t52753[] = {f3150(0.8, mixc16_27428, day17_27435), fog_27440, Value(0.4)}; call(mixc16_27428, undefined, t52753, uint32_t(3)); }); f3055(K_27423, Q2_27424, D9_27436, t52755, ({ const Value t52754[] = {f3151(0.8, mixc16_27428, day17_27435), fog_27440, Value(0.3)}; call(mixc16_27428, undefined, t52754, uint32_t(3)); })); });

if (equal(get(h4_27425, NM(56), SITE(33148)), TX(156))) {
{
{ double i_27462 = 0.0;
for (; (i_27462 < 3.0); (i_27462 = (i_27462 + 1.0))) {
(void)({ Value t52763 = ({ Value t52761 = get(h4_27425, NM(95), SITE(33149)); add(t52761, Value(({ double t52760 = ({ Value t52757 = get(h4_27425, NM(96), SITE(33150)); (num(t52757) - num(get(h4_27425, NM(95), SITE(33151)))); }); (t52760 * ({ double t52759 = (0.2 + (0.3 * i_27462)); (t52759 + (0.08 * num(({ const Value t52758[] = {get(h4_27425, NM(106), SITE(33152)), Value(i_27462)}; call(G.hash_224, undefined, t52758, uint32_t(2)); })))); })); }))); }); double t52764 = (num(D9_27436) - 6.0); f3063(K_27423, Q2_27424, t52763, t52764, 22.0, 120.0, ({ Value t52762 = get(h4_27425, NM(106), SITE(33153)); add(t52762, Value(i_27462)); })); });
} }
(void)({ const Value t52765[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52765, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(690.0), f3153(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3051(K_27423, Q2_27424, 690.0, made(SHAPE(480), {Value(330.0), Value(0.5)}));
(void)f3043(K_27423, Q2_27424, Value(680.0), made(SHAPE(481), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3048(K_27423, Q2_27424, 624.0, made(SHAPE(482), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3155(620.0, 0.7, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 600.0, 190.0, day17_27435, MISSING);
(void)({ const Value t52766[] = {K_27423, fog_27440, Value(0.16)}; call(G.haze_2751, undefined, t52766, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(500.0), f3153(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(505.0), MISSING);
(void)f3043(K_27423, Q2_27424, Value(480.0), made(SHAPE(481), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3048(K_27423, Q2_27424, 424.0, made(SHAPE(482), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3060(K_27423, Q2_27424, 430.0, 44.0, undefined);
(void)f3155(420.0, 0.5, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 400.0, 170.0, day17_27435, MISSING);
(void)({ const Value t52767[] = {K_27423, fog_27440, Value(0.13)}; call(G.haze_2751, undefined, t52767, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(350.0), f3153(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3051(K_27423, Q2_27424, 345.0, made(SHAPE(480), {Value(260.0), Value(0.42)}));
(void)f3043(K_27423, Q2_27424, Value(330.0), made(SHAPE(481), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3048(K_27423, Q2_27424, 294.0, made(SHAPE(482), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3155(290.0, 0.35, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 270.0, 150.0, day17_27435, MISSING);
(void)({ const Value t52768[] = {K_27423, fog_27440, Value(0.1)}; call(G.haze_2751, undefined, t52768, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(235.0), f3153(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(240.0), 0.7);
(void)f3043(K_27423, Q2_27424, Value(220.0), made(SHAPE(481), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3048(K_27423, Q2_27424, 173.0, made(SHAPE(483), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3155(170.0, 0.22, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52769[] = {K_27423, fog_27440, Value(0.06)}; call(G.haze_2751, undefined, t52769, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(160.0), f3153(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3158(K_27423, Q2_27424, 150.0, 0.7);
(void)f3043(K_27423, Q2_27424, Value(140.0), made(SHAPE(484), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3060(K_27423, Q2_27424, 112.0, 15.0, made(SHAPE(485), {Value(1.0)}));
(void)f3052(K_27423, Q2_27424, Value(105.0), f3153(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(104.0), 0.75);
(void)f3043(K_27423, Q2_27424, Value(92.0), made(SHAPE(486), {TX(180), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3158(K_27423, Q2_27424, 78.0, 0.6);
}
} else {
if (equal(get(h4_27425, NM(56), SITE(33154)), TX(181))) {
{
{ double i_27463 = 0.0;
for (; (i_27463 < 5.0); (i_27463 = (i_27463 + 1.0))) {
(void)({ Value t52779 = ({ Value t52775 = get(h4_27425, NM(95), SITE(33155)); add(t52775, Value(({ double t52774 = ({ Value t52771 = get(h4_27425, NM(96), SITE(33156)); (num(t52771) - num(get(h4_27425, NM(95), SITE(33157)))); }); (t52774 * ({ double t52773 = (0.1 + (0.2 * i_27463)); (t52773 + (0.08 * num(({ const Value t52772[] = {get(h4_27425, NM(106), SITE(33158)), Value(i_27463)}; call(G.hash_224, undefined, t52772, uint32_t(2)); })))); })); }))); }); double t52780 = (num(D9_27436) - 6.0); double t52781 = (10.0 + (16.0 * num(({ const Value t52776[] = {get(h4_27425, NM(106), SITE(33159)), Value(i_27463), Value(2.0)}; call(G.hash_224, undefined, t52776, uint32_t(3)); })))); double t52782 = (60.0 + (40.0 * num(({ const Value t52777[] = {get(h4_27425, NM(106), SITE(33160)), Value(i_27463), Value(3.0)}; call(G.hash_224, undefined, t52777, uint32_t(3)); })))); f3063(K_27423, Q2_27424, t52779, t52780, t52781, t52782, ({ Value t52778 = get(h4_27425, NM(106), SITE(33161)); add(t52778, Value(i_27463)); })); });
} }
(void)({ const Value t52783[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52783, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(600.0), f3153(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(585.0), made(SHAPE(481), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3048(K_27423, Q2_27424, 544.0, made(SHAPE(482), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3155(540.0, 0.65, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 520.0, 200.0, day17_27435, MISSING);
(void)({ const Value t52784[] = {K_27423, fog_27440, Value(0.12)}; call(G.haze_2751, undefined, t52784, uint32_t(3)); });
(void)f3158(K_27423, Q2_27424, 500.0, 0.6);
(void)f3161(K_27423, Q2_27424, day17_27435, fog_27440);
for (Walk t52785(listed({Value(330.0), Value(205.0)})); t52785.next();) { Value z_27464 = t52785.now();
{
(void)f3163(K_27423, Q2_27424, z_27464, fog_27440);
(void)({ double t52786 = (num(z_27464) - 30.0); f3155(t52786, (num(z_27464) / 700.0), K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435); });
(void)f3058(K_27423, Q2_27424, (num(z_27464) - 40.0), 170.0, day17_27435, MISSING);
}
}
(void)f3167(K_27423, Q2_27424, 255.0);
(void)f3169(K_27423, Q2_27424);
(void)f3173(K_27423, Q2_27424);
(void)f3052(K_27423, Q2_27424, Value(62.0), f3152(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc16_27428, L3_27426), MISSING);
}
} else {
if (equal(get(h4_27425, NM(56), SITE(33162)), TX(2107))) {
{
(void)({ const Value t52787[] = {K_27423, fog_27440, Value(0.16)}; call(G.haze_2751, undefined, t52787, uint32_t(3)); });

(void)f3052(K_27423, Q2_27424, Value(330.0), f3153(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3156(325.0, 46.0, K_27423, Q2_27424);
(void)f3157(300.0, 60.0, 26.0, 58.0, 0.8, K_27423, Q2_27424);
(void)f3048(K_27423, Q2_27424, 263.0, made(SHAPE(487), {TX(2146), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3155(260.0, 0.6, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52788[] = {K_27423, fog_27440, Value(0.12)}; call(G.haze_2751, undefined, t52788, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(215.0), f3153(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3157(205.0, 52.0, 18.0, 46.0, 0.7, K_27423, Q2_27424);
(void)f3060(K_27423, Q2_27424, 180.0, 9.0, made(SHAPE(485), {Value(1.0)}));
(void)f3155(160.0, 0.4, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52789[] = {K_27423, fog_27440, Value(0.07)}; call(G.haze_2751, undefined, t52789, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(142.0), f3153(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3156(140.0, 11.0, K_27423, Q2_27424);
(void)f3174(K_27423, Q2_27424, 120.0);
(void)f3157(108.0, 44.0, 8.0, 26.0, 0.6, K_27423, Q2_27424);
(void)f3043(K_27423, Q2_27424, Value(100.0), made(SHAPE(486), {TX(180), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3052(K_27423, Q2_27424, Value(84.0), f3152(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc16_27428, L3_27426), MISSING);
(void)f3157(72.0, 38.0, 3.0, 12.0, 0.6, K_27423, Q2_27424);
(void)f3155(66.0, 0.15, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
}
} else {
{
(void)({ const Value t52790[] = {K_27423, fog_27440, Value(0.2)}; call(G.haze_2751, undefined, t52790, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(420.0), f3153(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(410.0), made(SHAPE(484), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3155(360.0, 0.6, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)f3058(K_27423, Q2_27424, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_27435)))), 0.3);
(void)({ const Value t52791[] = {K_27423, fog_27440, Value(0.14)}; call(G.haze_2751, undefined, t52791, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(290.0), f3153(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(280.0), made(SHAPE(484), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3175(K_27423, Q2_27424, 240.0, 46.0);
(void)f3155(210.0, 0.35, K_27423, Q2_27424, mixc16_27428, fog_27440, day17_27435);
(void)({ const Value t52792[] = {K_27423, fog_27440, Value(0.08)}; call(G.haze_2751, undefined, t52792, uint32_t(3)); });
(void)f3052(K_27423, Q2_27424, Value(190.0), f3153(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc16_27428, fog_27440, L3_27426), MISSING);
(void)f3043(K_27423, Q2_27424, Value(180.0), made(SHAPE(484), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3178(K_27423, Q2_27424, 140.0);
(void)f3052(K_27423, Q2_27424, Value(122.0), f3152(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc16_27428, L3_27426), MISSING);
(void)f3059(K_27423, Q2_27424, Value(126.0), 0.5);
(void)f3043(K_27423, Q2_27424, Value(104.0), made(SHAPE(484), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3175(K_27423, Q2_27424, 88.0, 19.0);
{ double k_27474 = std::floor(((num(get(K_27423, NM(77), SITE(33163))) - 150.0) / 140.0));
for (; ({ double t52794 = (k_27474 * 140.0); less(Value(t52794), add(get(K_27423, NM(77), SITE(33164)), Value(240.0)), 0); }); (k_27474 = (k_27474 + 1.0))) {
(void)({ double t52797 = ((k_27474 * 140.0) + 40.0); Value t52798 = add(({ const Value t52795 = Q2_27424; ({ const Value t52796[] = {Value(((k_27474 * 140.0) + 40.0))}; invoke(t52795, NM(364), SITE(33165), t52796, uint32_t(1)); }); }), Value(10.0)); f3064(K_27423, t52797, 104.0, t52798, 1.4, (5.0 + double(i32(k_27474) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K_27423, NM(1594), SITE(33166)))) {
return undefined;
}
(void)f3081(K_27423, Q2_27424);
(void)({ Value t52800 = ({ const Value t52799[] = {f3150(0.0, mixc16_27428, day17_27435), G.BLACK16_2735, Value(0.12)}; call(mixc16_27428, undefined, t52799, uint32_t(3)); }); f3055(K_27423, Q2_27424, Value(41.0), t52800, f3151(0.0, mixc16_27428, day17_27435)); });
return undefined;
}
// P14 89813
Value f3152(Value q2_27447, Value mixc16_27428, Value L3_27426) { 
return ({ const Value t52805[] = {({ const Value t52806 = L3_27426; ({ const Value t52807[] = {q2_27447}; invoke(t52806, NM(267), SITE(33167), t52807, uint32_t(1)); }); }), get(L3_27426, NM(78), SITE(33168)), Value(0.12)}; call(mixc16_27428, undefined, t52805, uint32_t(3)); });
}
// r 89957
Value f3162(double n3_27511, Value Q2_27491, double z_27504, Box* i_27507) { Globals& G = *now_; 
return ({ const Value t52907[] = {get(Q2_27491, NM(106), SITE(33219)), Value((7120.0 + n3_27511)), Value(z_27504), i_27507->v}; call(G.hash_224, undefined, t52907, uint32_t(4)); });
}
// tone 91626
Value w3294(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28518 = c.fn->held_()[0];  Value v_28522 = c[0]; 
return ({ const Value t55142[] = {K_28518, ({ const Value t55143[] = {v_28522}; call(G.hexa_2828, undefined, t55143, uint32_t(1)); }), Value(0.82)}; call(G.lit4_2813, undefined, t55142, uint32_t(3)); });
}
// suit 92692
Value f3321(Value K_28706, Value x_28707, Value y_28708, double m3_28709, Value o_28710) { Globals& G = *now_; if (missing(o_28710)) o_28710 = Value(object()); 
double id_28711 = std::fabs(std::floor(num(({ const Value t55607 = get(o_28710, NM(49), SITE(34891)); truthy(t55607) ? t55607 : Value(0.0); })))); bool she_28712 = less(({ const Value t55608[] = {Value(id_28711), Value(8131.0)}; call(G.hash_224, undefined, t55608, uint32_t(2)); }), Value(0.5), 0); const Value t55611 = listOf(({ Value t55610 = G.PERSON_2901; element(t55610, std::floor((6.0 * num(({ const Value t55609[] = {Value(id_28711), Value(8132.0)}; call(G.hash_224, undefined, t55609, uint32_t(2)); }))))); })); Value hair_28713 = element(t55611, 0.0); Value skin3_28714 = element(t55611, 1.0); Value base10_28715 = made(SHAPE(514), {hair_28713, skin3_28714, Value(she_28712), ({ const Value t55612 = get(o_28710, NM(135), SITE(34892)); truthy(t55612) ? t55612 : Value((she_28712 ? 0.95 : 1.02)); }), Value(((she_28712 && less(({ const Value t55613[] = {Value(id_28711), Value(8133.0)}; call(G.hash_224, undefined, t55613, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_28712 && less(({ const Value t55614[] = {Value(id_28711), Value(8133.0)}; call(G.hash_224, undefined, t55614, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_28712 && less(({ const Value t55615[] = {Value(id_28711), Value(8134.0)}; call(G.hash_224, undefined, t55615, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t55616 = K_28706; needObject(t55616); Value c2_28716 = get(t55616, NM(128), SITE(34893)); Value t_28717 = add(get(K_28706, NM(123), SITE(34894)), Value(Jmod(id_28711, 50.0)));
(void)({ const Value t55617 = c2_28716; invoke(t55617, NM(31), SITE(34895), nullptr, uint32_t(0)); });
if (truthy(get(o_28710, NM(639), SITE(34896)))) {
{
(void)({ const Value t55618 = c2_28716; ({ const Value t55619[] = {x_28707, y_28708}; invoke(t55618, NM(180), SITE(34897), t55619, uint32_t(2)); }); });
(void)({ const Value t55620 = c2_28716; ({ const Value t55621[] = {Value(({ double t55623 = (-num(get(o_28710, NM(639), SITE(34898)))); (t55623 * num(({ const Value t55622 = get(o_28710, NM(114), SITE(34899)); truthy(t55622) ? t55622 : Value(1.0); }))); }))}; invoke(t55620, NM(556), SITE(34900), t55621, uint32_t(1)); }); });
(void)(x_28707 = (y_28708 = Value(0.0)));
}
}
(void)({ Value t55636 = x_28707; double t55637 = ({ Value t55625 = y_28708; (num(t55625) - (num(({ const Value t55624 = get(o_28710, NM(635), SITE(34901)); truthy(t55624) ? t55624 : Value(0.0); })) * m3_28709)); }); f523(c2_28716, t55636, Value(t55637), Value(m3_28709), ({ Obj* t55626 = object(13); copyInto(t55626, base10_28715); copyInto(t55626, f760(Value(id_28711), base10_28715)); t55626->put(NM(114), ({ const Value t55627 = get(o_28710, NM(114), SITE(34902)); truthy(t55627) ? t55627 : Value(1.0); })); t55626->put(NM(113), ({ const Value t55630 = ({ const Value t55629 = ({ Value t55628 = G.POSE_2902; element(t55628, get(o_28710, NM(113), SITE(34903))); }); truthy(t55629) ? t55629 : get(o_28710, NM(113), SITE(34904)); }); truthy(t55630) ? t55630 : (truthy(Jmod(id_28711, 3.0)) ? TX(60) : TX(762)); })); t55626->put(NM(111), get(o_28710, NM(397), SITE(34905))); t55626->put(NM(540), get(o_28710, NM(540), SITE(34906))); t55626->put(NM(499), get(o_28710, NM(499), SITE(34907))); t55626->put(NM(314), (truthy(get(o_28710, NM(540), SITE(34910))) ? Value(0.0) : get(get(K_28706, NM(171), SITE(34908)), NM(203), SITE(34909)))); t55626->put(NM(644), (less(get(get(K_28706, NM(171), SITE(34911)), NM(203), SITE(34912)), Value(0.02), 1) ? Value(function(w3322, "", 1, {K_28706}, 2)) : null)); t55626->put(NM(291), ({ const Value t55632 = get(o_28710, NM(284), SITE(34913)); truthy(t55632) ? t55632 : ({ const Value t55631[] = {K_28706}; call(G.tone__2903, undefined, t55631, uint32_t(1)); }); })); t55626->put(NM(48), ({ const Value t55635 = get(o_28710, NM(48), SITE(34914)); truthy(t55635) ? t55635 : ({ const Value t55633 = K_28706; ({ const Value t55634[] = {get(K_28706, NM(48), SITE(34915)), Value(0.8)}; invoke(t55633, NM(233), SITE(34916), t55634, uint32_t(2)); }); }); })); t55626->put(NM(123), t_28717); t55626->put(NM(122), t_28717); Value{t55626}; })); });
(void)({ const Value t55638 = c2_28716; invoke(t55638, NM(38), SITE(34917), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 93544
Value f3361(Value q2_29038, Value K_29020, Box* mat5_29037) { 
return ({ const Value t56236 = K_29020; ({ const Value t56237[] = {({ const Value t56238 = mat5_29037->v; ({ const Value t56239[] = {q2_29038}; invoke(t56238, NM(1630), SITE(35331), t56239, uint32_t(1)); }); })}; invoke(t56236, NM(233), SITE(35332), t56237, uint32_t(1)); }); });
}
Value w3361(const Call& c) { (void)c; const Value K_29020 = c.fn->held_()[0]; Box* mat5_29037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3361(c[0], K_29020, mat5_29037)); }
// function 93594
Value w3373(const Call& c) { (void)c;   const double h4_29082 = num(c.fn->held_()[0]);  Value __29083 = c[0]; Value e_29084 = c[1]; 
return listed({listed({Value((0.8 + (num(e_29084) * 0.12))), Value(((h4_29082 * num(add(e_29084, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_29084) * 0.12))), Value(((h4_29082 * num(add(e_29084, Value(1.0)))) / 9.0))})});
}
// X2 94672
Value f3407(double X_29377, Value K_29309, Value z_29311, Value p0_29349, Value z2_29345) { 
return ({ Value t57002 = get(K_29309, NM(77), SITE(35775)); add(t57002, Value(({ double t57001 = ({ double t57000 = (num(({ const Value t56998 = K_29309; ({ const Value t56999[] = {Value(X_29377), z_29311}; invoke(t56998, NM(296), SITE(35776), t56999, uint32_t(2)); }); })) - num(p0_29349)); (t57000 * num(add(z2_29345, get(K_29309, NM(285), SITE(35777))))); }); (t57001 / num(get(K_29309, NM(181), SITE(35778)))); }))); });
}
// function 95285
Value w3455(const Call& c) { (void)c;     Value v_29801 = c[0]; 
return Value((num(v_29801) * 0.72));
}
// r 95544
Value f3486(double n3_29969, Value s2_29957) { Globals& G = *now_; 
return ({ const Value t58408[] = {s2_29957, Value(n3_29969), Value(41.0)}; call(G.hash_224, undefined, t58408, uint32_t(3)); });
}
// function 95961
Value w3534(const Call& c) { (void)c;   const Value q2_30306 = c.fn->held_()[0];  Value e_30307 = c[0]; 
return ({ const Value t59209 = q2_30306; ({ const Value t59210[] = {e_30307}; invoke(t59209, NM(277), SITE(36883), t59210, uint32_t(1)); }); });
}
// function 104855
Value w3858(const Call& c) { (void)c;   const Value out10_32651 = c.fn->held_()[0];  Value i_32869 = c[0]; Value X_32870 = c[1]; 
if ((less(X_32870, Value(6.0), 0) && less(X_32870, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t64228(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t64228.next();) { const Value t64229 = listOf(t64228.now()); Value o_32871 = element(t64229, 0.0); Value g_32872 = element(t64229, 1.0);
{
Value c2_32873 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_32874 = add(X_32870, Value(9.0));
(void)({ const Value t64230 = out10_32651; ({ const Value t64231[] = {made(SHAPE(582), {listed({listed({x_32874, Value((num(o_32871) - 0.09))}), listed({add(x_32874, Value(1.9)), Value((num(o_32871) - 0.09))}), listed({add(x_32874, Value(1.9)), add(o_32871, Value(0.09))}), listed({x_32874, add(o_32871, Value(0.09))})}), c2_32873})}; invoke(t64230, NM(2), SITE(39267), t64231, uint32_t(1)); }); });
(void)({ const Value t64232 = out10_32651; ({ const Value t64233[] = {made(SHAPE(582), {listed({listed({add(x_32874, Value(1.9)), Value((num(o_32871) - 0.32))}), listed({add(x_32874, Value(3.0)), o_32871}), listed({add(x_32874, Value(3.0)), o_32871}), listed({add(x_32874, Value(1.9)), add(o_32871, Value(0.32))})}), c2_32873})}; invoke(t64232, NM(2), SITE(39268), t64233, uint32_t(1)); }); });
(void)({ g_32872; undefined; });
}
}
return undefined;
}
// house6 105348
Value f3910(Value sc_33275, Value L3_33276, Value i_33277, Value at14_33278, Value out10_33279) { Globals& G = *now_; 
Value w_33280 = get(sc_33275, NM(4), SITE(39525)); Value m3_33281 = get(i_33277, NM(77), SITE(39526)); Value look7_33282 = ({ const Value t64814 = get(get(w_33280, NM(78), SITE(39527)), NM(522), SITE(39528)); truthy(t64814) ? t64814 : Value(object()); }); Value seed2_33283 = ({ const Value t64815 = get(i_33277, NM(106), SITE(39529)); truthy(t64815) ? t64815 : Value(1.0); });
if (!equal(get(i_33277, NM(56), SITE(39530)), TX(40))) {
{
(void)f3900(({ const Value t64816[] = {sc_33275, L3_33276, at14_33278, out10_33279}; call(G.tools_3362, undefined, t64816, uint32_t(4)); }), L3_33276, sc_33275, i_33277, out10_33279);
return undefined;
}
}
const Value t64818 = ({ const Value t64817[] = {sc_33275, L3_33276, at14_33278, out10_33279}; call(G.tools_3362, undefined, t64817, uint32_t(4)); }); needObject(t64818); Value a2_33285 = get(t64818, NM(95), SITE(39531)); Value flat10_33286 = get(t64818, NM(637), SITE(39532)); Value box10_33287 = get(t64818, NM(82), SITE(39533));
Value acc_33288 = ({ Value t64821 = ({ const Value t64819 = get(look7_33282, NM(877), SITE(39534)); truthy(t64819) ? t64819 : G.ACCENT2_3361; }); element(t64821, Jmod(num(seed2_33283), num(lengthOf(({ const Value t64820 = get(look7_33282, NM(877), SITE(39535)); truthy(t64820) ? t64820 : G.ACCENT2_3361; }), SITE(39536))))); }); const Value t64824 = listOf(({ const Value t64823 = ({ Value t64822 = G.ROOFS5_3359; element(t64822, get(get(w_33280, NM(78), SITE(39537)), NM(49), SITE(39538))); }); truthy(t64823) ? t64823 : G.FLAT_3360; })); Value shape11_33289 = element(t64824, 0.0); Value roof4_33290 = element(t64824, 1.0); Value band0_33291 = element(t64824, 2.0); Value band22_33292 = element(t64824, 3.0); Value post2_33293 = element(t64824, 4.0); Value band5_33294 = (truthy(({ const Value t64826 = band0_33291; !truthy(t64826) ? t64826 : Value(less(({ const Value t64825[] = {seed2_33283, Value(3.0)}; call(G.hash_224, undefined, t64825, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_33291 : acc_33288); Value body3_33295 = ({ const Value t64830 = ({ Value t64828; t64828 = ({ const Value t64829 = get(look7_33282, NM(880), SITE(39539)); if (t64829.none()) goto L64827; element(t64829, 0.0); }); L64827: t64828; }); truthy(t64830) ? t64830 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_33296 = ({ const Value t64834 = ({ Value t64832; t64832 = ({ const Value t64833 = get(look7_33282, NM(880), SITE(39540)); if (t64833.none()) goto L64831; element(t64833, 1.0); }); L64831: t64832; }); truthy(t64834) ? t64834 : acc_33288; }); double P14_33297 = G.PUMP_3355; Value bare6_33298 = ({ const Value t64835 = get(look7_33282, NM(276), SITE(39541)); truthy(t64835) ? t64835 : Value(equal(shape11_33289, TX(1491))); });
(void)({ const Value t64836[] = {Value((num(m3_33281) - 16.4)), add(m3_33281, Value(16.4)), Value((P14_33297 - 0.62)), Value((P14_33297 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3349}; call(box10_33287, undefined, t64836, uint32_t(7)); });
for (Walk t64837(listed({Value((-16.0)), Value(16.0)})); t64837.next();) { Value e_33307 = t64837.now();
{
(void)({ const Value t64838[] = {Value((num(add(m3_33281, e_33307)) - 0.07)), add(add(m3_33281, e_33307), Value(0.07)), Value((P14_33297 - 0.07)), Value((P14_33297 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_33287, undefined, t64838, uint32_t(7)); });
}
}
if (!equal(shape11_33289, TX(1491))) {
{ double q2_33308 = 0.0;
for (; ({ double t64840 = q2_33308; less(Value(t64840), get(G.STOP_672, NM(875), SITE(39542)), 0); }); (q2_33308 = (q2_33308 + 1.0))) {
{
Value s2_33309 = ({ const Value t64841[] = {i_33277, Value(q2_33308)}; call(G.dockAt_678, undefined, t64841, uint32_t(2)); });
(void)({ const Value t64842[] = {Value((num(s2_33309) - 0.45)), add(s2_33309, Value(0.45)), Value((P14_33297 - 0.27)), Value((P14_33297 + 0.27)), Value(0.15), Value(1.7), body3_33295}; call(box10_33287, undefined, t64842, uint32_t(7)); });
(void)({ const Value t64843[] = {Value((num(s2_33309) - 0.47)), add(s2_33309, Value(0.47)), Value((P14_33297 - 0.29)), Value((P14_33297 + 0.29)), Value(1.62), Value(1.92), stripe_33296}; call(box10_33287, undefined, t64843, uint32_t(7)); });
for (Walk t64844(listed({Value((-1.0)), Value(1.0)})); t64844.next();) { Value e_33310 = t64844.now();
{

(void)({ double t64845 = (num(s2_33309) - 0.3); Value t64846 = add(s2_33309, Value(0.3)); f3912(t64845, t64846, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_33297, e_33310, L3_33276, a2_33285); });
double up6_33312 = (P14_33297 + (num(e_33310) * 0.3)); double off3_33313 = (P14_33297 + (num(e_33310) * 0.32));
(void)({ double t64847 = (num(s2_33309) - 0.24); Value t64848 = add(s2_33309, Value(0.24)); f3912(t64847, t64848, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
(void)({ double t64849 = (num(s2_33309) - 0.24); Value t64850 = add(s2_33309, Value(0.02)); f3912(t64849, t64850, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
for (Walk t64851(listed({Value(0.09), Value(0.16), Value(0.23)})); t64851.next();) { Value h4_33321 = t64851.now();
(void)({ double t64852 = (num(add(s2_33309, h4_33321)) - 0.02); Value t64853 = add(add(s2_33309, h4_33321), Value(0.02)); f3912(t64852, t64853, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
}
for (Walk t64854(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64854.next();) { const Value t64855 = listOf(t64854.now()); Value h4_33322 = element(t64855, 0.0); Value x2_33323 = element(t64855, 1.0); Value c2_33324 = element(t64855, 2.0);
{
(void)({ double t64856 = (num(add(s2_33309, h4_33322)) - 0.075); Value t64857 = add(add(s2_33309, h4_33322), Value(0.075)); f3912(t64856, t64857, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_33297, e_33310, L3_33276, a2_33285); });
(void)({ double t64858 = (num(add(s2_33309, h4_33322)) - 0.035); f3912(t64858, add(add(s2_33309, h4_33322), Value(0.035)), 0.72, 1.06, c2_33324, 3.0, up6_33312, P14_33297, e_33310, L3_33276, a2_33285); });
Value H6_33325 = listed({listed({x2_33323, Value(1.62)}), listed({x2_33323, Value(0.62)}), listed({Value((num(x2_33323) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_33323, h4_33322)) / 2.0)), Value(0.36)}), listed({Value((num(h4_33322) * 1.02)), Value(0.46)}), listed({h4_33322, Value(0.72)})});
{ double n3_33326 = 1.0;
for (; ({ double t64860 = n3_33326; less(Value(t64860), lengthOf(H6_33325, SITE(39543)), 0); }); (n3_33326 = (n3_33326 + 1.0))) {
{
const Value t64861 = listOf(element(H6_33325, (n3_33326 - 1.0))); Value x02_33327 = element(t64861, 0.0); Value y02_33328 = element(t64861, 1.0); const Value t64862 = listOf(element(H6_33325, n3_33326)); Value x12_33329 = element(t64862, 0.0); Value y12_33330 = element(t64862, 1.0); double l_33331 = ({ double t64863 = (num(x12_33329) - num(x02_33327)); Jhypot(t64863, (num(y12_33330) - num(y02_33328))); }); double nx_33332 = (((num(y12_33330) - num(y02_33328)) / l_33331) * 0.017); double ny_33333 = (((-(num(x12_33329) - num(x02_33327))) / l_33331) * 0.017); Value q3_33334 = listed({({ const Value t64864[] = {add(add(s2_33309, x02_33327), Value(nx_33332)), Value(off3_33313), add(y02_33328, Value(ny_33333))}; call(a2_33285, undefined, t64864, uint32_t(3)); }), ({ const Value t64865[] = {Value((num(add(s2_33309, x02_33327)) - nx_33332)), Value(off3_33313), Value((num(y02_33328) - ny_33333))}; call(a2_33285, undefined, t64865, uint32_t(3)); }), ({ const Value t64866[] = {Value((num(add(s2_33309, x12_33329)) - nx_33332)), Value(off3_33313), Value((num(y12_33330) - ny_33333))}; call(a2_33285, undefined, t64866, uint32_t(3)); }), ({ const Value t64867[] = {add(add(s2_33309, x12_33329), Value(nx_33332)), Value(off3_33313), add(y12_33330, Value(ny_33333))}; call(a2_33285, undefined, t64867, uint32_t(3)); })});
(void)({ const Value t64868 = L3_33276; ({ Arr* t64869 = array(3); spread(t64869, (less(e_33310, Value(0.0), 0) ? ({ const Value t64870 = q3_33334; invoke(t64870, NM(201), SITE(39544), nullptr, uint32_t(0)); }) : q3_33334)); t64869->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t64869->push(Value(3.0)); const Value t64869r = invoke(t64868, NM(1625), SITE(39545), t64869->a, uint32_t(t64869->n)); keep(t64869); t64869r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_33335 = 0.0;
for (; ({ double t64872 = q2_33335; less(Value(t64872), get(G.STOP_672, NM(875), SITE(39546)), 0); }); (q2_33335 = (q2_33335 + 1.0))) {
{
Value s2_33336 = ({ const Value t64873[] = {i_33277, Value(q2_33335)}; call(G.dockAt_678, undefined, t64873, uint32_t(2)); });
for (Walk t64874(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64874.next();) { const Value t64875 = listOf(t64874.now()); Value e_33337 = element(t64875, 0.0); Value h4_33338 = element(t64875, 1.0); Value c2_33339 = element(t64875, 2.0);
{
(void)({ const Value t64876[] = {Value((num(add(s2_33336, e_33337)) - 0.013)), add(add(s2_33336, e_33337), Value(0.013)), Value((P14_33297 - 0.013)), Value((P14_33297 + 0.013)), add(h4_33338, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_33287, undefined, t64876, uint32_t(7)); });
(void)({ const Value t64877[] = {Value((num(add(s2_33336, e_33337)) - 0.035)), add(add(s2_33336, e_33337), Value(0.035)), Value((P14_33297 - 0.035)), Value((P14_33297 + 0.035)), h4_33338, add(h4_33338, Value(0.24)), c2_33339}; call(box10_33287, undefined, t64877, uint32_t(7)); });
}
}
(void)({ const Value t64878[] = {Value((num(s2_33336) - 0.5)), add(s2_33336, Value(0.5)), Value((P14_33297 - 0.2)), Value((P14_33297 + 0.2)), Value(5.0), Value(5.42), stripe_33296}; call(box10_33287, undefined, t64878, uint32_t(7)); });
}
} }
}
double o0_33299 = 7.2; double o1_33300 = 18.2; double x_33301 = 15.5; double top2_33302 = (equal(shape11_33289, TX(1491)) ? 5.4 : 4.6);
if (truthy(bare6_33298)) {
for (Walk t64879(listed({Value((-12.0)), Value(12.0)})); t64879.next();) { Value s2_33340 = t64879.now();
(void)({ const Value t64880[] = {Value((num(add(m3_33281, s2_33340)) - 0.2)), add(add(m3_33281, s2_33340), Value(0.2)), Value((o1_33300 - 0.9)), Value((o1_33300 - 0.5)), Value(0.0), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64880, uint32_t(7)); });
}
} else {
for (Walk t64881(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t64881.next();) { Value s2_33341 = t64881.now();
(void)({ const Value t64882[] = {Value((num(add(m3_33281, Value((num(s2_33341) * 0.99)))) - 0.15)), add(add(m3_33281, Value((num(s2_33341) * 0.99))), Value(0.15)), Value((P14_33297 - 0.15)), Value((P14_33297 + 0.15)), Value(0.15), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64882, uint32_t(7)); });
}
}
if (equal(shape11_33289, TX(158))) {
{
Value c2_33342 = f3911(roof4_33290, sc_33275); double mid5_33343 = ((o0_33299 + o1_33300) / 2.0); double r_33344 = (top2_33302 + 2.4);
(void)({ const Value t64883 = L3_33276; ({ const Value t64884[] = {({ const Value t64885[] = {Value((num(m3_33281) - x_33301)), Value((o0_33299 - 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64885, uint32_t(3)); }), ({ const Value t64886[] = {Value((num(m3_33281) - x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64886, uint32_t(3)); }), ({ const Value t64887[] = {add(m3_33281, Value(x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64887, uint32_t(3)); }), ({ const Value t64888[] = {add(m3_33281, Value(x_33301)), Value((o0_33299 - 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64888, uint32_t(3)); }), c2_33342, Value(3.0)}; invoke(t64883, NM(1625), SITE(39547), t64884, uint32_t(6)); }); });
(void)({ const Value t64889 = L3_33276; ({ const Value t64890[] = {({ const Value t64891[] = {Value((num(m3_33281) - x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64891, uint32_t(3)); }), ({ const Value t64892[] = {Value((num(m3_33281) - x_33301)), Value((o1_33300 + 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64892, uint32_t(3)); }), ({ const Value t64893[] = {add(m3_33281, Value(x_33301)), Value((o1_33300 + 0.5)), Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64893, uint32_t(3)); }), ({ const Value t64894[] = {add(m3_33281, Value(x_33301)), Value(mid5_33343), Value(r_33344)}; call(a2_33285, undefined, t64894, uint32_t(3)); }), listed({Value((num(element(c2_33342, 0.0)) * 0.8)), Value((num(element(c2_33342, 1.0)) * 0.8)), Value((num(element(c2_33342, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64889, NM(1625), SITE(39548), t64890, uint32_t(6)); }); });
for (Walk t64895(listed({Value(((-x_33301) + 0.3)), Value((x_33301 - 0.3))})); t64895.next();) { Value e_33345 = t64895.now();
(void)({ const Value t64896 = L3_33276; ({ const Value t64897[] = {({ const Value t64898[] = {add(m3_33281, e_33345), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64898, uint32_t(3)); }), ({ const Value t64899[] = {add(m3_33281, e_33345), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64899, uint32_t(3)); }), ({ const Value t64900[] = {add(m3_33281, e_33345), Value(mid5_33343), Value((r_33344 - 0.2))}; call(a2_33285, undefined, t64900, uint32_t(3)); }), ({ const Value t64901[] = {add(m3_33281, e_33345), Value(mid5_33343), Value((r_33344 - 0.2))}; call(a2_33285, undefined, t64901, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64896, NM(1625), SITE(39549), t64897, uint32_t(6)); }); });
}
(void)({ const Value t64902 = L3_33276; ({ const Value t64903[] = {({ const Value t64904[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64904, uint32_t(3)); }), ({ const Value t64905[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64905, uint32_t(3)); }), ({ const Value t64906[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(top2_33302)}; call(a2_33285, undefined, t64906, uint32_t(3)); }), ({ const Value t64907[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(top2_33302)}; call(a2_33285, undefined, t64907, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t64902, NM(1625), SITE(39550), t64903, uint32_t(6)); }); });
(void)({ const Value t64908[] = {Value((num(m3_33281) - x_33301)), Value(((num(m3_33281) - x_33301) + 0.25)), Value(o0_33299), Value(o1_33300), Value((top2_33302 - 0.3)), Value(top2_33302), post2_33293}; call(box10_33287, undefined, t64908, uint32_t(7)); });
}
} else {
if (equal(shape11_33289, TX(2411))) {
{
Value c2_33347 = f3911(roof4_33290, sc_33275); Value q2_33348 = listed({Value((num(element(c2_33347, 0.0)) * 0.55)), Value((num(element(c2_33347, 1.0)) * 0.55)), Value((num(element(c2_33347, 2.0)) * 0.55))});
(void)({ const Value t64909 = L3_33276; ({ const Value t64910[] = {({ const Value t64911[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64911, uint32_t(3)); }), ({ const Value t64912[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64912, uint32_t(3)); }), ({ const Value t64913[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64913, uint32_t(3)); }), ({ const Value t64914[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.3))}; call(a2_33285, undefined, t64914, uint32_t(3)); }), c2_33347, Value(3.0)}; invoke(t64909, NM(1625), SITE(39551), t64910, uint32_t(6)); }); });
(void)({ const Value t64915 = L3_33276; ({ const Value t64916[] = {({ const Value t64917[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64917, uint32_t(3)); }), ({ const Value t64918[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64918, uint32_t(3)); }), ({ const Value t64919[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64919, uint32_t(3)); }), ({ const Value t64920[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64920, uint32_t(3)); }), q2_33348, Value(3.0)}; invoke(t64915, NM(1625), SITE(39552), t64916, uint32_t(6)); }); });
(void)({ const Value t64921 = L3_33276; ({ const Value t64922[] = {({ const Value t64923[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64923, uint32_t(3)); }), ({ const Value t64924[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64924, uint32_t(3)); }), ({ const Value t64925[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64925, uint32_t(3)); }), ({ const Value t64926[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64926, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64921, NM(1625), SITE(39553), t64922, uint32_t(6)); }); });
(void)({ const Value t64927 = L3_33276; ({ const Value t64928[] = {({ const Value t64929[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64929, uint32_t(3)); }), ({ const Value t64930[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64930, uint32_t(3)); }), ({ const Value t64931[] = {Value((num(m3_33281) - x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64931, uint32_t(3)); }), ({ const Value t64932[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64932, uint32_t(3)); }), listed({Value((num(element(band5_33294, 0.0)) * 0.8)), Value((num(element(band5_33294, 1.0)) * 0.8)), Value((num(element(band5_33294, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64927, NM(1625), SITE(39554), t64928, uint32_t(6)); }); });
(void)({ const Value t64933 = L3_33276; ({ const Value t64934[] = {({ const Value t64935[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value(f3913(o0_33299, top2_33302, o0_33299))}; call(a2_33285, undefined, t64935, uint32_t(3)); }), ({ const Value t64936[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64936, uint32_t(3)); }), ({ const Value t64937[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64937, uint32_t(3)); }), ({ const Value t64938[] = {add(m3_33281, Value(x_33301)), Value(o0_33299), Value((f3913(o0_33299, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64938, uint32_t(3)); }), band5_33294, Value(3.0)}; invoke(t64933, NM(1625), SITE(39555), t64934, uint32_t(6)); }); });
(void)({ const Value t64939 = L3_33276; ({ const Value t64940[] = {({ const Value t64941[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64941, uint32_t(3)); }), ({ const Value t64942[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value(f3913(o1_33300, top2_33302, o0_33299))}; call(a2_33285, undefined, t64942, uint32_t(3)); }), ({ const Value t64943[] = {add(m3_33281, Value(x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64943, uint32_t(3)); }), ({ const Value t64944[] = {Value((num(m3_33281) - x_33301)), Value(o1_33300), Value((f3913(o1_33300, top2_33302, o0_33299) + 0.42))}; call(a2_33285, undefined, t64944, uint32_t(3)); }), listed({Value((num(element(band5_33294, 0.0)) * 0.8)), Value((num(element(band5_33294, 1.0)) * 0.8)), Value((num(element(band5_33294, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64939, NM(1625), SITE(39556), t64940, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t64945[] = {Value((num(m3_33281) - x_33301)), add(m3_33281, Value(x_33301)), Value(o0_33299), Value(o1_33300), Value(top2_33302), Value((top2_33302 + 0.75)), roof4_33290}; call(box10_33287, undefined, t64945, uint32_t(7)); });
if (less(get(sc_33275, NM(332), SITE(39557)), Value(0.2), 1)) {
(void)({ const Value t64946[] = {Value((num(m3_33281) - x_33301)), add(m3_33281, Value(x_33301)), Value(o0_33299), Value(o1_33300), f3911(roof4_33290, sc_33275), Value((top2_33302 + 0.76))}; call(flat10_33286, undefined, t64946, uint32_t(6)); });
}
(void)({ const Value t64947[] = {Value(((num(m3_33281) - x_33301) - 0.03)), add(add(m3_33281, Value(x_33301)), Value(0.03)), Value((o0_33299 - 0.03)), Value((o1_33300 + 0.03)), Value((top2_33302 + (truthy(band22_33292) ? 0.38 : 0.2))), Value((top2_33302 + (truthy(band22_33292) ? 0.62 : 0.52))), band5_33294}; call(box10_33287, undefined, t64947, uint32_t(7)); });
if (truthy(band22_33292)) {
(void)({ const Value t64948[] = {Value(((num(m3_33281) - x_33301) - 0.03)), add(add(m3_33281, Value(x_33301)), Value(0.03)), Value((o0_33299 - 0.03)), Value((o1_33300 + 0.03)), Value((top2_33302 + 0.12)), Value((top2_33302 + 0.3)), band22_33292}; call(box10_33287, undefined, t64948, uint32_t(7)); });
}
}
}
}
for (Walk t64949(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t64949.next();) { Value s2_33350 = t64949.now();
for (Walk t64950(listed({Value(9.4), Value(14.6)})); t64950.next();) { Value o_33351 = t64950.now();
{
(void)({ const Value t64951 = L3_33276; ({ const Value t64952[] = {({ const Value t64953[] = {add(add(m3_33281, s2_33350), Value(0.8)), Value((num(o_33351) - 0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64953, uint32_t(3)); }), ({ const Value t64954[] = {add(add(m3_33281, s2_33350), Value(0.8)), add(o_33351, Value(0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64954, uint32_t(3)); }), ({ const Value t64955[] = {Value((num(add(m3_33281, s2_33350)) - 0.8)), add(o_33351, Value(0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64955, uint32_t(3)); }), ({ const Value t64956[] = {Value((num(add(m3_33281, s2_33350)) - 0.8)), Value((num(o_33351) - 0.3)), Value((top2_33302 - 0.02))}; call(a2_33285, undefined, t64956, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t64951, NM(1625), SITE(39558), t64952, uint32_t(6)); }); });
(void)({ const Value t64957 = get(out10_33279, NM(258), SITE(39559)); ({ const Value t64958[] = {made(SHAPE(591), {({ const Value t64959[] = {add(m3_33281, s2_33350), o_33351, Value((top2_33302 - 0.1))}; call(a2_33285, undefined, t64959, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t64960[] = {add(m3_33281, s2_33350), o_33351, Value(0.06)}; call(a2_33285, undefined, t64960, uint32_t(3)); })})}; invoke(t64957, NM(2), SITE(39560), t64958, uint32_t(1)); }); });
}
}
}
Value R3_33303 = ({ const Value t64961[] = {w_33280, i_33277}; call(G.roomOf_1064, undefined, t64961, uint32_t(2)); }); double b0_33304 = (num((truthy(R3_33303) ? get(R3_33303, NM(95), SITE(39561)) : Value((-6.0)))) - 3.1); Value b1_33305 = add((truthy(R3_33303) ? get(R3_33303, NM(96), SITE(39562)) : Value(7.0)), Value(3.1));
(void)({ const Value t64962[] = {Value((num(m3_33281) - num(b1_33305))), Value((num(m3_33281) - b0_33304)), ({ const Value t64963[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64963, uint32_t(2)); }), Value((G.SHOP2_3356 + 0.1)), G.WALK2_3350, Value(0.14), Value(5.0)}; call(flat10_33286, undefined, t64962, uint32_t(7)); });
{
double e_33352 = (G.SHOP2_3356 + 0.1); Value k_33353 = listed({Value((num(element(G.WALK2_3350, 0.0)) * 0.8)), Value((num(element(G.WALK2_3350, 1.0)) * 0.8)), Value((num(element(G.WALK2_3350, 2.0)) * 0.8))});
(void)({ const Value t64964 = L3_33276; ({ const Value t64965[] = {({ const Value t64966[] = {Value((num(m3_33281) - num(b1_33305))), Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64966, uint32_t(3)); }), ({ const Value t64967[] = {Value((num(m3_33281) - b0_33304)), Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64967, uint32_t(3)); }), ({ const Value t64968[] = {Value((num(m3_33281) - b0_33304)), Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64968, uint32_t(3)); }), ({ const Value t64969[] = {Value((num(m3_33281) - num(b1_33305))), Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64969, uint32_t(3)); }), k_33353, Value(3.0)}; invoke(t64964, NM(1625), SITE(39563), t64965, uint32_t(6)); }); });
for (Walk t64970(listed({Value((num(m3_33281) - num(b1_33305))), Value((num(m3_33281) - b0_33304))})); t64970.next();) { Value q2_33354 = t64970.now();
(void)({ const Value t64971 = L3_33276; ({ const Value t64972[] = {({ const Value t64973[] = {q2_33354, ({ const Value t64974[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64974, uint32_t(2)); }), Value((-0.1))}; call(a2_33285, undefined, t64973, uint32_t(3)); }), ({ const Value t64975[] = {q2_33354, Value(e_33352), Value((-0.1))}; call(a2_33285, undefined, t64975, uint32_t(3)); }), ({ const Value t64976[] = {q2_33354, Value(e_33352), Value(0.14)}; call(a2_33285, undefined, t64976, uint32_t(3)); }), ({ const Value t64977[] = {q2_33354, ({ const Value t64978[] = {i_33277, m3_33281}; call(G.tar4_3358, undefined, t64978, uint32_t(2)); }), Value(0.14)}; call(a2_33285, undefined, t64977, uint32_t(3)); }), k_33353, Value(3.0)}; invoke(t64971, NM(1625), SITE(39564), t64972, uint32_t(6)); }); });
}
}
(void)({ const Value t64979 = get(out10_33279, NM(440), SITE(39565)); ({ const Value t64980[] = {made(SHAPE(593), {TX(1136), i_33277, m3_33281, m3_33281, listed({Value(b0_33304), b1_33305, Value(0.14)}), Value(1.0)}), made(SHAPE(594), {TX(2412), i_33277, Value((num(m3_33281) - 74.0)), Value(1.0)})}; invoke(t64979, NM(2), SITE(39566), t64980, uint32_t(2)); }); });
(void)({ const Value t64983 = ({ const Value t64982 = out10_33279; Value t64981 = get(t64982, NM(1510), SITE(39567)); if (!truthy(t64981)) { t64981 = Value(array()); set(t64982, NM(1510), t64981, SITE(39568)); } t64981; }); ({ const Value t64984[] = {made(SHAPE(595), {({ const Value t64985[] = {m3_33281, Value((G.SHOP2_3356 - 0.4)), Value(1.8)}; call(a2_33285, undefined, t64985, uint32_t(3)); })})}; invoke(t64983, NM(2), SITE(39569), t64984, uint32_t(1)); }); });
return undefined;
}
// round13 107589
Value w3978(const Call& c) { Globals& G = *now_; (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33592 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_33560 = c.fn->held_()[2]; const Value U2_33569 = c.fn->held_()[3]; const Value card3_33558 = c.fn->held_()[4]; const Value V3_33561 = c.fn->held_()[5]; Box* at14_33585 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W8_33567 = num(c.fn->held_()[7]); const double T4_33568 = num(c.fn->held_()[8]); Box* ex_33586 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33587 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_33698 = c[0]; Value q2_33699 = c[1]; Value tube7_33700 = c[2]; 
double xs_33701 = (num(({ Value t66022 = get(q2_33699, NM(222), SITE(40695)); add(t66022, get(q2_33699, NM(223), SITE(40696))); })) / 2.0); Value z_33702 = add(B12_33591->v, Value((num(D9_33592->v) / 2.0))); double N8_33703 = (less(get(q2_33699, NM(4), SITE(40698)), Value(2.5), 0) ? 8.0 : (less(get(q2_33699, NM(4), SITE(40697)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_33704 = (truthy(get(q2_33699, NM(15), SITE(40700))) ? (less(get(q2_33699, NM(4), SITE(40699)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_33705 = ({ const Value t66034 = ({ const Value t66032 = ({ Arr* t66023 = array(1); spread(t66023, ({ const Value t66024[] = {({ const Value t66030 = ({ Arr* t66025 = array(2); spread(t66025, ({ const Value t66026 = p_33698; ({ const Value t66027[] = {Value(function(w3979, "", 1, {}, 2))}; invoke(t66026, NM(16), SITE(40701), t66027, uint32_t(1)); }); })); spread(t66025, ({ const Value t66028 = global(NM(154), SITE(40702)); ({ const Value t66029[] = {made(SHAPE(11), {Value((nl_33704 + 1.0))}), Value(function(w3980, "", 2, {q2_33699, Value(nl_33704)}, 2))}; invoke(t66028, NM(100), SITE(40703), t66029, uint32_t(2)); }); })); Value{t66025}; }); ({ const Value t66031[] = {Value(function(w3981, "", 1, {}, 2))}; invoke(t66030, NM(16), SITE(40704), t66031, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40705)), t66024, uint32_t(1)); })); Value{t66023}; }); ({ const Value t66033[] = {Value(function(w3982, "", 2, {}, 2))}; invoke(t66032, NM(67), SITE(40706), t66033, uint32_t(1)); }); }); ({ const Value t66035[] = {Value(function(w3983, "", 3, {q2_33699}, 2))}; invoke(t66034, NM(52), SITE(40707), t66035, uint32_t(1)); }); }); Value lv_33707 = ({ const Value t66036 = ys_33705; ({ const Value t66037[] = {Value(function(w3985, "", 1, {p_33698, q2_33699}, 2))}; invoke(t66036, NM(16), SITE(40708), t66037, uint32_t(1)); }); });
Value c2_33708 = ({ const Value t66041 = get(q2_33699, NM(128), SITE(40709)); truthy(t66041) ? t66041 : ({ const Value t66038 = tone3_33560; ({ const Value t66039[] = {Value((xs_33701 - (0.1 * num(get(q2_33699, NM(4), SITE(40710)))))), ({ Value t66040 = get(q2_33699, NM(224), SITE(40711)); add(t66040, Value((0.4 * num(get(q2_33699, NM(182), SITE(40712)))))); })}; invoke(t66038, NM(919), SITE(40713), t66039, uint32_t(2)); }); }); });

{ double k_33732 = 0.0;
for (; ({ double t66043 = (k_33732 + 1.0); less(Value(t66043), lengthOf(lv_33707, SITE(40714)), 0); }); (k_33732 = (k_33732 + 1.0))) {
{
const Value t66044 = listOf(element(lv_33707, k_33732)); Value ya_33733 = element(t66044, 0.0); Value a2_33734 = element(t66044, 1.0); const Value t66045 = listOf(element(lv_33707, (k_33732 + 1.0))); Value yb_33735 = element(t66045, 0.0); Value b_33736 = element(t66045, 1.0); double sl_33737 = ({ double t66046 = (num(a2_33734) - num(b_33736)); (t66046 / Jmax(0.05, (num(yb_33735) - num(ya_33733)))); });
{ double e_33738 = 0.0;
for (; (e_33738 < N8_33703); (e_33738 = (e_33738 + 1.0))) {
{
double t0_33739 = ((e_33738 / N8_33703) * 6.2832); double t1_33740 = (((e_33738 + 1.0) / N8_33703) * 6.2832); Value l_33742 = listed({listed({Value(t0_33739), a2_33734, ya_33733}), listed({Value(t1_33740), a2_33734, ya_33733}), listed({Value(t1_33740), b_33736, yb_33735}), listed({Value(t0_33739), a2_33734, ya_33733}), listed({Value(t1_33740), b_33736, yb_33735}), listed({Value(t0_33739), b_33736, yb_33735})});
for (Walk t66048(l_33742); t66048.next();) { const Value t66049 = listOf(t66048.now()); Value t_33744 = element(t66049, 0.0); Value w2_33745 = element(t66049, 1.0); Value y2_33746 = element(t66049, 2.0);
{
Value q3_33747 = f3986(t_33744, Jmin(num(get(card3_33558, NM(225), SITE(40715))), num(y2_33746)), w2_33745, U2_33569, xs_33701, tube7_33700, card3_33558, W8_33567, T4_33568);
(void)({ const Value t66050 = V3_33561; ({ const Value t66051[] = {({ Arr* t66052 = array(1); spread(t66052, f3987(t_33744, w2_33745, y2_33746, xs_33701, z_33702)); const Value t66052r = call(at14_33585->v, undefined, t66052->a, uint32_t(t66052->n)); keep(t66052); t66052r; }), q3_33747, c2_33708, Value(((less(element(q3_33747, 0.0), Value(0.0), 0) || less(element(q3_33747, 0.0), Value(1.0), 1)) ? G.PLAIN4_3428 : G.SKIN7_3425)), f3988(t_33744, sl_33737, ex_33586, eb_33587)}; invoke(t66050, NM(448), SITE(40716), t66051, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t66053 = listOf(element(lv_33707, (num(lengthOf(lv_33707, SITE(40717))) - 1.0))); Value y_33711 = element(t66053, 0.0); Value w_33712 = element(t66053, 1.0);
if (less(w_33712, Value(0.25), 1)) {
{ double e_33748 = 0.0;
for (; (e_33748 < N8_33703); (e_33748 = (e_33748 + 1.0))) {
(void)({ Value t66057 = listed({listed({Value(xs_33701), y_33711, z_33702}), f3987(Value(((e_33748 / N8_33703) * 6.2832)), w_33712, y_33711, xs_33701, z_33702), f3987(Value((((e_33748 + 1.0) / N8_33703) * 6.2832)), w_33712, y_33711, xs_33701, z_33702)}); double t66058 = G.PLAIN4_3428; Value t66059 = ({ const Value t66056 = get(tone3_33560, NM(243), SITE(40718)); truthy(t66056) ? t66056 : ({ const Value t66055[] = {c2_33708, Value(0.85)}; call(G.dark3_3431, undefined, t66055, uint32_t(2)); }); }); f3992(t66057, t66058, t66059, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33561, at14_33585); });
} }
}
return undefined;
}
// cuts2 107623
Value f3993(Value b_33764, Box* over21_33597, Value f3_33557, Value s2_33579) { Globals& G = *now_; 
if (truthy(({ const Value t66086 = lengthOf(over21_33597->v, SITE(40734)); truthy(t66086) ? t66086 : get(over21_33597->v, NM(860), SITE(40735)); }))) {
return over21_33597->v;
}
for (Walk t66087(get(f3_33557, NM(183), SITE(40736))); t66087.next();) { Value q2_33765 = t66087.now();
{
if (((equal(q2_33765, s2_33579) || ({ Value t66088 = get(q2_33765, NM(115), SITE(40737)); less(t66088, get(s2_33579, NM(115), SITE(40738)), 0); })) || equal(get(q2_33765, NM(1713), SITE(40739)), TX(2414)))) {
continue;
}
Value bs_33766 = ({ const Value t66089[] = {Value(({ Value t66090 = get(q2_33765, NM(224), SITE(40740)); Jmax(num(t66090), num(get(s2_33579, NM(224), SITE(40741)))); }))}; call(b_33764, undefined, t66089, uint32_t(1)); });
bool level2_33767 = (less(({ const Value t66091[] = {Value((num(get(q2_33765, NM(96), SITE(40742))) - num(bs_33766)))}; call(G.abs10_3401, undefined, t66091, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66092[] = {get(q2_33765, NM(225), SITE(40743))}; call(b_33764, undefined, t66092, uint32_t(1)); }), bs_33766));
for (Walk t66093(listed({(level2_33767 ? null : q2_33765), get(q2_33765, NM(249), SITE(40744))})); t66093.next();) { Value e_33768 = t66093.now();
if (truthy(({ const Value t66095 = e_33768; !truthy(t66095) ? t66095 : Value(less(({ const Value t66094[] = {get(e_33768, NM(222), SITE(40745)), get(e_33768, NM(223), SITE(40746)), Value((num(get(s2_33579, NM(222), SITE(40747))) - 2.0)), add(get(s2_33579, NM(223), SITE(40748)), Value(2.0))}; call(G.cross3_3410, undefined, t66094, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66096 = over21_33597->v; ({ const Value t66097[] = {({ const Value t66098[] = {e_33768}; call(G.hull3_3422, undefined, t66098, uint32_t(1)); })}; invoke(t66096, NM(2), SITE(40749), t66097, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66099 = 1.0; set(over21_33597->v, NM(860), Value(t66099), SITE(40750)); t66099; });
return over21_33597->v;
}
// col 108223
Value f4094(Value x_34345, Value cols_34339, Value sc_34330, Value mid5_34333, double sg_34335, Value out10_34332) { 
double k_34346 = Jround((num(x_34345) * 50.0));
Value p_34347 = ({ const Value t66802 = cols_34339; ({ const Value t66803[] = {Value(k_34346)}; invoke(t66802, NM(176), SITE(41340), t66803, uint32_t(1)); }); });
if (!truthy(p_34347)) {
(void)({ const Value t66804 = cols_34339; ({ const Value t66805[] = {Value(k_34346), (p_34347 = ({ const Value t66806 = sc_34330; ({ const Value t66807[] = {Value((num(mid5_34333) - (sg_34335 * num(x_34345)))), out10_34332}; invoke(t66806, NM(173), SITE(41341), t66807, uint32_t(2)); }); }))}; invoke(t66804, NM(179), SITE(41342), t66805, uint32_t(2)); }); });
}
return p_34347;
}
// sc 109055
double f4143(Value d_34671) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_34671) - 0.7))));
}
// disc 109567
Value f4179(double X_34836, Value o_34837, Value y_34838, double r_34839, Value c2_34840, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
{ double i_34841 = 0.0;
for (; (i_34841 < 6.0); (i_34841 = (i_34841 + 1.0))) {
{
double t_34842 = ((i_34841 * M_PI) / 3.0); double u_34843 = (t_34842 + (M_PI / 3.0));
(void)({ const Value t68034 = L3_34754; ({ const Value t68035[] = {f4180(t_34842, 1.0, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(u_34843, 1.0, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(u_34843, 0.02, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), f4180(t_34842, 0.02, X_34836, o_34837, r_34839, y_34838, out10_34755, cache2_34760, sc_34753, S03_34757), c2_34840, Value(2.0)}; invoke(t68034, NM(1625), SITE(42091), t68035, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 113556
Value w4489(const Call& c) { (void)c;   const Value a2_36636 = c.fn->held_()[0];  Value q2_36644 = c[0]; 
return Value(std::fabs(({ Value t70989 = element(q2_36644, 1.0); (num(t70989) - num(get(a2_36636, NM(126), SITE(43857)))); })));
}
// function 114693
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37190 = c.fn->held_()[0]; const Value P14_37187 = c.fn->held_()[1]; const Value v_37188 = c.fn->held_()[2]; const Value k_37192 = c.fn->held_()[3]; const Value side7_37189 = c.fn->held_()[4];   
if (!equal(get(o_37190, NM(538), SITE(44139)), Value(0.0))) {
(void)({ const Value t71598[] = {P14_37187, ({ const Value t71599 = get(o_37190, NM(7), SITE(44140)); !t71599.none() ? t71599 : Value((num(element(v_37188, 1.0)) * 0.5)); }), add(element(v_37188, 0.0), Value(9.0)), k_37192, Value(0.3)}; call(G.seat_3636, undefined, t71598, uint32_t(5)); });
}
(void)({ double t71605 = ({ double t71602 = (-num(({ const Value t71600[] = {P14_37187, made(SHAPE(663), {side7_37189})}; call(G.drv_3637, undefined, t71600, uint32_t(2)); }))); (t71602 * num(({ const Value t71601 = get(o_37190, NM(7), SITE(44141)); !t71601.none() ? t71601 : Value((num(element(v_37188, 1.0)) * 0.5)); }))); }); f4552(P14_37187, Value(t71605), ({ const Value t71604 = get(o_37190, NM(8), SITE(44142)); !t71604.none() ? t71604 : ({ const Value t71603[] = {element(v_37188, 0.0), element(v_37188, 2.0), Value(0.5)}; call(G.I_3623, undefined, t71603, uint32_t(3)); }); }), k_37192, 0.6); });
return undefined;
}
// over21 151241
Value f4818(Value s2_38681, Value k_38682) { 
(void)({ const Value t74686 = ({ const Value t74685 = get(s2_38681, NM(1925), SITE(46097)); Value t74684 = get(t74685, NM(1931), SITE(46095)); if (!truthy(t74684)) { t74684 = Value(array()); set(t74685, NM(1931), t74684, SITE(46096)); } t74684; }); ({ const Value t74687[] = {k_38682}; invoke(t74686, NM(2), SITE(46098), t74687, uint32_t(1)); }); });
(void)({ const Value t74688 = null; set(get(s2_38681, NM(1925), SITE(46099)), NM(1928), t74688, SITE(46100)); t74688; });
return undefined;
}
// page4 151368
Value f4835(Value s2_38735, Value arg_38736, Box* own8_38569, Value K_38555, Box* ours3_38579, Box* cap4_38586, Box* sec7_38591, Box* par_38592, Box* ch2_38575, Box* go4_38576, Box* money2_38588, Box* stamp3_38568, Box* low9_38587, Box* HANDS2_38557, Box* ready7_38570, Box* cond2_38577, Box* round53_38589, Box* clamp52_38590, Box* needs2_38593, Box* GEAR2_38559, Box* die2_38574) { Globals& G = *now_; 
const Value t74870 = listOf(({ const Value t74868 = Value(toStr(arg_38736)); ({ const Value t74869[] = {TX(115)}; invoke(t74868, NM(20), SITE(46297), t74869, uint32_t(1)); }); })); Value id_38737 = element(t74870, 0.0); Value key7_38738 = element(t74870, 1.0); Value c2_38739 = ({ const Value t74871[] = {s2_38735, id_38737}; call(own8_38569->v, undefined, t74871, uint32_t(2)); });
if (!truthy(c2_38739)) {
return null;
}
Value base10_38740 = made(SHAPE(707), {TX(1110), Value(1.0), get(c2_38739, NM(110), SITE(46298)), ({ const Value t74872 = K_38555; ({ const Value t74873[] = {c2_38739}; invoke(t74872, NM(1956), SITE(46299), t74873, uint32_t(1)); }); }), listed({TX(192), get(c2_38739, NM(49), SITE(46300))}), TX(2812), ({ const Value t74874[] = {get(c2_38739, NM(110), SITE(46301))}; call(ours3_38579->v, undefined, t74874, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74878 = get(c2_38739, NM(449), SITE(46302)); !truthy(t74878) ? t74878 : Value(equal(({ Value t74876; t74876 = ({ const Value t74877 = get(c2_38739, NM(1914), SITE(46303)); if (t74877.none()) goto L74875; get(t74877, NM(85), SITE(46304)); }); L74875: t74876; }), TX(2742))); }))) {
return f4846(s2_38735, c2_38739, base10_38740, stamp3_38568, ch2_38575, low9_38587, HANDS2_38557, sec7_38591, par_38592, round53_38589, money2_38588, clamp52_38590);
}
if (truthy(({ const Value t74882 = ({ const Value t74880 = ({ const Value t74879 = key7_38738; !truthy(t74879) ? t74879 : element(G.KITS_90, key7_38738); }); !truthy(t74880) ? t74880 : element(f4859(s2_38735), key7_38738); }); !truthy(t74882) ? t74882 : Value(({ Value t74881 = get(c2_38739, NM(110), SITE(46305)); equal(t74881, get(element(G.KITS_90, key7_38738), NM(6), SITE(46306))); })); }))) {
return f4840(s2_38735, c2_38739, key7_38738, base10_38740, ready7_38570, ch2_38575, cap4_38586, cond2_38577, ours3_38579, sec7_38591, par_38592, money2_38588, stamp3_38568, needs2_38593, K_38555, GEAR2_38559);
}
if (truthy(({ const Value t74884 = ({ const Value t74883 = key7_38738; !truthy(t74883) ? t74883 : element(G.DOOMED_91, key7_38738); }); !truthy(t74884) ? t74884 : Value(equal(f4867(s2_38735, c2_38739, die2_38574), key7_38738)); }))) {
return f4850(s2_38735, c2_38739, key7_38738, base10_38740, HANDS2_38557, ch2_38575, stamp3_38568);
}
if (truthy(({ const Value t74886 = ({ const Value t74885 = get(c2_38739, NM(385), SITE(46307)); !truthy(t74885) ? t74885 : get(c2_38739, NM(449), SITE(46308)); }); !truthy(t74886) ? t74886 : Value(!truthy(get(c2_38739, NM(1928), SITE(46309)))); }))) {
{
Value k_38744 = get(get(c2_38739, NM(449), SITE(46310)), NM(135), SITE(46311));
return ({ Obj* t74887 = object(4); copyInto(t74887, base10_38740); t74887->put(NM(37), glue({({ const Value t74888[] = {get(element(G.KITS_90, k_38744), NM(140), SITE(46312))}; call(cap4_38586->v, undefined, t74888, uint32_t(1)); }), TX(2815), ({ const Value t74889[] = {get(element(G.KITS_90, k_38744), NM(1200), SITE(46313))}; call(cap4_38586->v, undefined, t74889, uint32_t(1)); }), TX(2816)})); t74887->put(NM(1835), listed({listed({TX(2817), glue({({ const Value t74890[] = {({ const Value t74891[] = {get(element(G.KITS_90, k_38744), NM(6), SITE(46314))}; call(par_38592->v, undefined, t74891, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74890, uint32_t(1)); }), TX(2683)})}), listed({TX(2818), glue({({ const Value t74892[] = {({ const Value t74893[] = {get(c2_38739, NM(110), SITE(46315))}; call(par_38592->v, undefined, t74893, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74892, uint32_t(1)); }), TX(2683)})})})); t74887->put(NM(1955), listed({made(SHAPE(708), {TX(2819), TX(2820), listed({({ const Value t74894[] = {TX(2821), listed({TX(2822), get(c2_38739, NM(49), SITE(46316))}), made(SHAPE(709), {Value(G.GASKETS_4566), Value(3.0), Value(1.0), glue({({ const Value t74895[] = {get(element(G.KITS_90, k_38744), NM(140), SITE(46317))}; call(cap4_38586->v, undefined, t74895, uint32_t(1)); }), TX(2823)}), (!truthy(f4856(s2_38735, c2_38739, stamp3_38568)) ? TX(2811) : (truthy(get(c2_38739, NM(1958), SITE(46319))) ? TX(2824) : (less(lengthOf(f4852(s2_38735), SITE(46318)), Value(1.0), 1) ? TX(2825) : TX(2))))})}; call(ch2_38575->v, undefined, t74894, uint32_t(3)); })})})})); Value{t74887}; });
}
}
Value l_38741 = ({ const Value t74898 = ({ const Value t74896 = global(NM(50), SITE(46320)); ({ const Value t74897[] = {G.KITS_90}; invoke(t74896, NM(442), SITE(46321), t74897, uint32_t(1)); }); }); ({ const Value t74899[] = {Value(function(w4836, "", 1, {c2_38739}, 2))}; invoke(t74898, NM(52), SITE(46322), t74899, uint32_t(1)); }); }); Value g_38742 = get(base10_38740, NM(1955), SITE(46323)); Value d_38743 = f4867(s2_38735, c2_38739, die2_38574);
for (Walk t74900(l_38741); t74900.next();) { Value k_38746 = t74900.now();
if (truthy(element(f4859(s2_38735), k_38746))) {
{
Value q2_38747 = element(G.KITS_90, k_38746); Value from3_38748 = ({ const Value t74905 = ({ const Value t74903 = ({ const Value t74901 = global(NM(50), SITE(46324)); ({ const Value t74902[] = {get(q2_38747, NM(100), SITE(46325))}; invoke(t74901, NM(1296), SITE(46326), t74902, uint32_t(1)); }); }); ({ const Value t74904[] = {Value(function(w4837, "", 1, {}, 2))}; invoke(t74903, NM(52), SITE(46327), t74904, uint32_t(1)); }); }); ({ const Value t74906[] = {Value(function(w4838, "", 1, {}, 2))}; invoke(t74905, NM(16), SITE(46328), t74906, uint32_t(1)); }); });
(void)({ const Value t74907 = g_38742; ({ const Value t74908[] = {made(SHAPE(708), {get(q2_38747, NM(64), SITE(46329)), get(q2_38747, NM(37), SITE(46330)), listed({({ const Value t74909[] = {TX(2826), listed({TX(1110), glue({get(c2_38739, NM(49), SITE(46331)), TX(115), k_38746})}), made(SHAPE(710), {glue({TX(2827), f4914(({ const Value t74910[] = {k_38746}; call(G.eveningsOf_4569, undefined, t74910, uint32_t(1)); })), TX(2828), ({ const Value t74911[] = {({ Value t74915 = ({ const Value t74912[] = {k_38746}; call(G.partsOf2_4568, undefined, t74912, uint32_t(1)); }); add(t74915, ({ const Value t74913 = global(NM(14), SITE(46332)); ({ Arr* t74914 = array(1); spread(t74914, from3_38748); const Value t74914r = invoke(t74913, NM(287), SITE(46333), t74914->a, uint32_t(t74914->n)); keep(t74914); t74914r; }); })); })}; call(money2_38588->v, undefined, t74911, uint32_t(1)); }), TX(2829), ({ const Value t74916[] = {({ Value t74920 = ({ const Value t74917[] = {k_38746}; call(G.partsOf2_4568, undefined, t74917, uint32_t(1)); }); add(t74920, ({ const Value t74918 = global(NM(14), SITE(46334)); ({ Arr* t74919 = array(1); spread(t74919, from3_38748); const Value t74919r = invoke(t74918, NM(288), SITE(46335), t74919->a, uint32_t(t74919->n)); keep(t74919); t74919r; }); })); })}; call(money2_38588->v, undefined, t74916, uint32_t(1)); }), TX(2801)})})}; call(go4_38576->v, undefined, t74909, uint32_t(3)); })})})}; invoke(t74907, NM(2), SITE(46336), t74908, uint32_t(1)); }); });
}
}
}
if (truthy(d_38743)) {
{
Value D9_38751 = element(G.DOOMED_91, d_38743); Value x_38752 = get(get(s2_38735, NM(1925), SITE(46337)), NM(1928), SITE(46338)); bool struck_38753 = (!!truthy(x_38752) && !equal(get(x_38752, NM(1492), SITE(46339)), TX(55)));
(void)({ const Value t74921 = g_38742; ({ const Value t74922[] = {made(SHAPE(711), {get(D9_38751, NM(64), SITE(46340)), Value(struck_38753), (struck_38753 ? TX(2830) : get(D9_38751, NM(517), SITE(46341))), listed({({ const Value t74923[] = {(struck_38753 ? TX(2831) : TX(2832)), listed({TX(1110), glue({get(c2_38739, NM(49), SITE(46342)), TX(115), d_38743})})}; call(go4_38576->v, undefined, t74923, uint32_t(2)); })})})}; invoke(t74921, NM(2), SITE(46343), t74922, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74924 = l_38741; ({ const Value t74925[] = {Value(function(w4839, "", 1, {s2_38735}, 2))}; invoke(t74924, NM(55), SITE(46344), t74925, uint32_t(1)); }); }))) {
(void)({ const Value t74926 = g_38742; ({ const Value t74927[] = {made(SHAPE(708), {(truthy(({ const Value t74928 = f4859(s2_38735); !truthy(t74928) ? t74928 : lengthOf(g_38742, SITE(46345)); })) ? TX(2833) : TX(2834)), TX(2835), listed({({ const Value t74929[] = {TX(2836), listed({TX(2837), get(c2_38739, NM(49), SITE(46346))}), made(SHAPE(712), {Value(1.0), TX(2838)})}; call(ch2_38575->v, undefined, t74929, uint32_t(3)); })})})}; invoke(t74926, NM(2), SITE(46347), t74927, uint32_t(1)); }); });
}
return ({ Obj* t74930 = object(2); copyInto(t74930, base10_38740); t74930->put(NM(37), (truthy(lengthOf(g_38742, SITE(46348))) ? TX(2839) : TX(2840))); Value{t74930}; });
}
Value w4835(const Call& c) { (void)c; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38555 = c.fn->held_()[1]; Box* ours3_38579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38592 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38575 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38576 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38557 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38577 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38589 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38590 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38593 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38559 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4835(c[0], c[1], own8_38569, K_38555, ours3_38579, cap4_38586, sec7_38591, par_38592, ch2_38575, go4_38576, money2_38588, stamp3_38568, low9_38587, HANDS2_38557, ready7_38570, cond2_38577, round53_38589, clamp52_38590, needs2_38593, GEAR2_38559, die2_38574)); }
// shelf 150975
Value f4852(Value s2_38799) { 
return ({ const Value t75064 = ({ Value t75062; t75062 = ({ const Value t75063 = get(s2_38799, NM(1083), SITE(46519)); if (t75063.none()) goto L75061; get(t75063, NM(1969), SITE(46520)); }); L75061: t75062; }); truthy(t75064) ? t75064 : Value(array()); });
}
// function 151201
Value w4899(const Call& c) { (void)c;   const Value eid_38913 = c.fn->held_()[0];  Value x_38916 = c[0]; 
return Value(({ Value t75410 = get(x_38916, NM(49), SITE(46815)); equal(t75410, Value(num(eid_38913))); }));
}
// prace 153192
Value w5014(const Call& c) { Globals& G = *now_; (void)c;   const Value r_39282 = c.fn->held_()[0]; const Value car3_39277 = c.fn->held_()[1]; const Value q2_39281 = c.fn->held_()[2];   
return glue({({ const Value t76355[] = {({ const Value t76356[] = {r_39282}; call(G.he_4671, undefined, t76356, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76355, uint32_t(1)); }), TX(3075), ({ const Value t76357[] = {get(car3_39277, NM(110), SITE(47644))}; call(G.ride4_4625, undefined, t76357, uint32_t(1)); }), TX(3076), ({ const Value t76358[] = {r_39282}; call(G.his_4672, undefined, t76358, uint32_t(1)); }), TX(3077), ({ const Value t76359[] = {r_39282}; call(G.he_4671, undefined, t76359, uint32_t(1)); }), TX(3078), ({ const Value t76360[] = {get(get(q2_39281, NM(236), SITE(47645)), NM(2066), SITE(47646))}; call(G.money_4599, undefined, t76360, uint32_t(1)); }), TX(3079)});
}
// function 155065
Value w5129(const Call& c) { (void)c;   const Value car3_39707 = c.fn->held_()[0];  Value x_39724 = c[0]; 
return Value(!equal(x_39724, car3_39707));
}
// work 155383
Value w5159(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];   
(void)f4979(s2_39838, Value(G.WINTERPAY_4660), TX(3603));
(void)({ const Value t78664[] = {s2_39838, ({ const Value t78665[] = {s2_39838, TX(3604), listed({TX(3605), TX(3606), glue({TX(3607), (truthy(lengthOf(get(s2_39838, NM(1391), SITE(49996)), SITE(49997))) ? glue({TX(2935), ({ const Value t78666[] = {get(element(get(s2_39838, NM(1391), SITE(49994)), 0.0), NM(110), SITE(49995))}; call(G.ride4_4625, undefined, t78666, uint32_t(1)); })}) : TX(3608)), TX(3609)})})}; call(G.say2_4608, undefined, t78665, uint32_t(3)); })}; call(G.note_4676, undefined, t78664, uint32_t(2)); });
return undefined;
}
// function 155484
Value w5171(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39867 = c[0]; 
return (equal(n3_39867, TX(2880)) ? n3_39867 : add(TX(3320), ({ const Value t78764[] = {Value(23.0)}; call(G.carName_4616, undefined, t78764, uint32_t(1)); })));
}
// function 157171
Value w5310(const Call& c) { (void)c;   const Value P14_40325 = c.fn->held_()[0];  Value p2_40341 = c[0]; 
return ({ const Value t79952 = p2_40341; ({ const Value t79953[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40325, NM(53), SITE(50934)), NM(528), SITE(50935)), NM(4), SITE(50936)), Value(0.1)), Value(0.05), TX(3908)}; invoke(t79952, NM(126), SITE(50937), t79953, uint32_t(5)); }); });
}
// function 157188
Value w5316(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40347 = c[0]; 
return ({ const Value t79975 = p2_40347; ({ const Value t79976[] = {get(G.FIRES_1510, NM(2185), SITE(50950)), Value(0.42), Value(0.9), Value(0.045), TX(3911)}; invoke(t79975, NM(122), SITE(50951), t79976, uint32_t(5)); }); });
}
// lying3 157466
Value f5322(Value id_40386, Value c2_40387, Value ACTS3_40388) { 
const Value t80062 = c2_40387; needObject(t80062); Value G16_40389 = get(t80062, NM(425), SITE(51004));
if (truthy(get(G16_40389, NM(1133), SITE(51005)))) {
return null;
}
Value who4_40390 = get(c2_40387, NM(909), SITE(51006));
if ((equal(id_40386, TX(2727)) || equal(id_40386, TX(2728)))) {
return (equal(get(G16_40389, NM(56), SITE(51007)), TX(1285)) ? f5329(c2_40387, id_40386) : f5323(c2_40387, id_40386));
}
if (truthy(({ const bool t80063 = equal(id_40386, TX(3930)); !t80063 ? Value(t80063) : ACTS3_40388; }))) {
return f5335(c2_40387, ACTS3_40388);
}
if (equal(id_40386, TX(3931))) {
return f5341(c2_40387);
}
if (truthy(({ const Value t80066 = ({ const Value t80065 = ({ const bool t80064 = !equal(get(G16_40389, NM(56), SITE(51008)), TX(1285)); !t80064 ? Value(t80064) : get(G16_40389, NM(2168), SITE(51009)); }); !truthy(t80065) ? t80065 : Value((equal(id_40386, TX(1110)) || equal(id_40386, TX(2742)))); }); !truthy(t80066) ? t80066 : ACTS3_40388; }))) {
return f5348(c2_40387, id_40386, ACTS3_40388);
}
return null;
}
// function 157978
Value w5384(const Call& c) { (void)c;   const Value r_40610 = c.fn->held_()[0];  Value p3_40614 = c[0]; 
return ({ const Value t80575 = p3_40614; ({ const Value t80576[] = {Value((-0.005)), Value((num(r_40610) - 0.003)), Value(0.01), Value(0.011), TX(4044), Value(0.0)}; invoke(t80575, NM(126), SITE(51270), t80576, uint32_t(6)); }); });
}
// function 158415
Value w5423(const Call& c) { (void)c;   const Value X_40709 = c.fn->held_()[0]; const Value y_40717 = c.fn->held_()[1]; const Value G16_40707 = c.fn->held_()[2]; const double down5_40716 = num(c.fn->held_()[3]); const Value show4_40718 = c.fn->held_()[4]; const Value hx7_40722 = c.fn->held_()[5]; const double dir_40713 = num(c.fn->held_()[6]); const Value hy2_40723 = c.fn->held_()[7]; const bool clu_40714 = truthy(c.fn->held_()[8]); const bool fresh4_40720 = truthy(c.fn->held_()[9]); const double nose_40719 = num(c.fn->held_()[10]); const Value t_40715 = c.fn->held_()[11];  Value p_40724 = c[0]; 
(void)({ const Value t80810 = p_40724; ({ const Value t80811[] = {X_40709, Value(0.0), Value(function(w5424, "", 1, {y_40717}, 2))}; invoke(t80810, NM(431), SITE(51399), t80811, uint32_t(3)); }); });
(void)({ const Value t80812 = p_40724; ({ const Value t80813[] = {X_40709, y_40717, Value(function(w5425, "", 1, {G16_40707, Value(down5_40716)}, 2)), Value(0.0), get(G16_40707, NM(2179), SITE(51400)), Value(1.0)}; invoke(t80812, NM(431), SITE(51401), t80813, uint32_t(6)); }); });
if (truthy(show4_40718)) {
(void)({ const Value t80814 = p_40724; ({ const Value t80815[] = {add(hx7_40722, Value((dir_40713 * 0.04))), add(hy2_40723, Value(0.02)), Value(function(w5426, "", 1, {Value(clu_40714), Value(fresh4_40720)}, 2)), Value((clu_40714 ? 0.0 : (0.25 * dir_40713))), Value((clu_40714 ? 1.15 : 0.9))}; invoke(t80814, NM(431), SITE(51402), t80815, uint32_t(5)); }); });
}
if (truthy(({ const Value t80817 = ({ const Value t80816 = show4_40718; !truthy(t80816) ? t80816 : Value((nose_40719 > 0.5)); }); !truthy(t80817) ? t80817 : Value(!clu_40714); }))) {
{ double n3_40728 = 0.0;
for (; (n3_40728 < 3.0); (n3_40728 = (n3_40728 + 1.0))) {
(void)({ const Value t80819 = p_40724; ({ const Value t80820[] = {listed({listed({add(hx7_40722, Value((dir_40713 * (0.02 + (n3_40728 * 0.03))))), add(hy2_40723, Value(0.06))}), listed({add(hx7_40722, Value((dir_40713 * (0.03 + (n3_40728 * 0.03))))), ({ Value t80822 = add(hy2_40723, Value(0.1)); add(t80822, Value((0.02 * std::sin(({ double t80821 = (num(t_40715) * 6.0); (t80821 + n3_40728); }))))); })})}), TX(4083), Value(0.006)}; invoke(t80819, NM(183), SITE(51403), t80820, uint32_t(3)); }); });
} }
}
return undefined;
}
// fx 160973
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41358 = c.fn->held_()[0]; const bool v_41349 = truthy(c.fn->held_()[1]); const Value G16_41348 = c.fn->held_()[2]; const Value d_41346 = c.fn->held_()[3]; const double dx_41359 = num(c.fn->held_()[4]); const double dead2_41351 = num(c.fn->held_()[5]);  Value x__41364 = c[0]; Value V3_41365 = c[1]; 
if ((less(t_41358, Value(4.5), 0) || !v_41349)) {
(void)({ const Value t82748[] = {x__41364, V3_41365, G16_41348, get(d_41346, NM(110), SITE(52434)), t_41358, Value(dx_41359), (v_41349 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_41349 ? (0.7 * (1.0 - num(({ const Value t82749[] = {t_41358, Value(2.5), Value(4.5)}; call(G.S19_5083, undefined, t82749, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5115, undefined, t82748, uint32_t(8)); });
}
if (truthy(({ const bool t82751 = !v_41349; !t82751 ? Value(t82751) : ({ const Value t82750[] = {t_41358, Value((dead2_41351 + 0.5)), Value(4.0)}; call(G.on6_5084, undefined, t82750, uint32_t(3)); }); }))) {
(void)({ const Value t82752[] = {x__41364, ({ const Value t82753 = V3_41365; ({ const Value t82754[] = {Value(((num(get(G16_41348, NM(532), SITE(52435))) - 0.3) + dx_41359))}; invoke(t82753, NM(83), SITE(52436), t82754, uint32_t(1)); }); }), Value(({ Value t82755 = get(V3_41365, NM(8), SITE(52437)); (num(t82755) - (0.05 * num(get(V3_41365, NM(135), SITE(52438))))); })), get(V3_41365, NM(135), SITE(52439)), t_41358, Value(14.0), Value(0.8)}; call(G.sparks2_4903, undefined, t82752, uint32_t(7)); });
}
return undefined;
}
// function 161158
Value w5700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41570 = c[0]; 
return ({ const Value t83078[] = {p2_41570, Value(0.36)}; call(G.packed_1579, undefined, t83078, uint32_t(2)); });
}
// fit2 161730
Value f5824(Value c2_42053) { Globals& G = *now_; 
const Value t83970 = c2_42053; needObject(t83970); Value G16_42054 = get(t83970, NM(425), SITE(53210)); Value d_42055 = ({ const Value t83971[] = {G16_42054}; call(G.side6_5148, undefined, t83971, uint32_t(1)); }); Value mx_42056 = ({ const Value t83972[] = {G16_42054}; call(G.lean4_5149, undefined, t83972, uint32_t(1)); }); bool gas_42057 = equal(get(c2_42053, NM(1273), SITE(53211)), TX(4516)); Value y_42058 = get(G16_42054, NM(2180), SITE(53212));
if (truthy(({ const bool t83973 = gas_42057; !t83973 ? Value(t83973) : get(G16_42054, NM(861), SITE(53213)); }))) {
return f5820(c2_42053);
}
return made(SHAPE(848), {TX(4513), listed({Value((num(mx_42056) - (num(d_42055) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42053, NM(909), SITE(53214)), TX(4513)})}), ({ Arr* t83974 = array(3); t83974->push(listed({Value(0.06), TX(4512)})); spread(t83974, ({ const Value t83975[] = {({ const Value t83976[] = {Value(1.72), Value(3.2)}; call(G.backs2_4919, undefined, t83976, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83975, uint32_t(2)); })); t83974->push(listed({Value(3.83), TX(4506)})); Value{t83974}; }), Value(function(w5825, "at", 1, {c2_42053, mx_42056, d_42055, y_42058, Value(gas_42057)}, 0))});
}
Value w5824(const Call& c) { (void)c;  return Value(f5824(c[0])); }
// function 161856
Value w5851(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_42162 = truthy(c.fn->held_()[0]); const Value i1_42147 = c.fn->held_()[1]; const Value i2_42148 = c.fn->held_()[2]; const Value c2_42146 = c.fn->held_()[3]; const Value G16_42149 = c.fn->held_()[4];  Value p2_42173 = c[0]; 
return f1767(p2_42173, (old3_42162 ? i1_42147 : i2_42148), made(SHAPE(882), {Value(0.0), Value(((old3_42162 && equal(get(c2_42146, NM(909), SITE(53323)), TX(2884))) && equal(i1_42147, ({ const Value t84158[] = {get(G16_42149, NM(110), SITE(53324))}; call(G.bodyOf_87, undefined, t84158, uint32_t(1)); }))))}));
}
// haggle 164318
Value f5894(Value c2_42388, Value d_42389) { Globals& G = *now_; 
const Value t84561 = c2_42388; needObject(t84561); Value P14_42390 = get(t84561, NM(633), SITE(53624)); Value G16_42391 = get(t84561, NM(425), SITE(53625)); Value q2_42392 = ({ Value t84562 = G.SELLERS_5235; element(t84562, get(d_42389, NM(100), SITE(53626))); }); Value a2_42393 = ({ const Value t84563[] = {P14_42390}; call(G.spot4_5237, undefined, t84563, uint32_t(1)); }); double say5_42394 = 2.6; bool shut3_42395 = equal(get(d_42389, NM(75), SITE(53627)), TX(4557)); double len2_42396 = (shut3_42395 ? 9.6 : (equal(get(d_42389, NM(75), SITE(53628)), TX(4558)) ? 7.6 : 6.4)); Value door4_42397 = add(get(P14_42390, NM(128), SITE(53629)), Value(0.1)); Value line8_42398 = ({ Value t84564 = made(SHAPE(1005), {TX(4559), TX(4560), TX(4561), TX(4562)}); element(t84564, get(d_42389, NM(75), SITE(53630))); }); Value s2_42399 = ({ const Value t84565[] = {get(q2_42392, NM(909), SITE(53631)), add(a2_42393, Value(1.0))}; construct(G.Way2_4924, t84565, uint32_t(2)); });
(void)({ const Value t84568 = ({ const Value t84566 = s2_42399; ({ const Value t84567[] = {Value((-1.0))}; invoke(t84566, NM(644), SITE(53632), t84567, uint32_t(1)); }); }); ({ const Value t84569[] = {TX(941), Value(say5_42394)}; invoke(t84568, NM(922), SITE(53633), t84569, uint32_t(2)); }); });
if (shut3_42395) {
(void)({ const Value t84574 = ({ const Value t84572 = ({ const Value t84570 = s2_42399; ({ const Value t84571[] = {TX(470), Value(0.9)}; invoke(t84570, NM(922), SITE(53634), t84571, uint32_t(2)); }); }); ({ const Value t84573[] = {door4_42397, Value(1.7)}; invoke(t84572, NM(918), SITE(53635), t84573, uint32_t(2)); }); }); ({ const Value t84575[] = {Value(1.0)}; invoke(t84574, NM(75), SITE(53636), t84575, uint32_t(1)); }); });
} else {
(void)({ const Value t84578 = ({ const Value t84576 = s2_42399; ({ const Value t84577[] = {(equal(get(d_42389, NM(75), SITE(53638)), TX(4563)) ? TX(792) : (equal(get(d_42389, NM(75), SITE(53637)), TX(4558)) ? TX(735) : TX(941))), Value(9.0), (equal(get(d_42389, NM(75), SITE(53639)), TX(4558)) ? made(SHAPE(104), {TX(59)}) : Value(object()))}; invoke(t84576, NM(922), SITE(53640), t84577, uint32_t(3)); }); }); invoke(t84578, NM(75), SITE(53641), nullptr, uint32_t(0)); });
}
Value in__42400 = get(s2_42399, NM(122), SITE(53642)); Value y_42401 = G.man_6843;
return made(SHAPE(920), {Value(len2_42396), ({ const Value t84579[] = {P14_42390, G16_42391}; call(G.look5_5238, undefined, t84579, uint32_t(2)); }), listed({listed({Value((shut3_42395 ? (say5_42394 + 0.1) : say5_42394)), get(q2_42392, NM(909), SITE(53643)), line8_42398})}), ({ Arr* t84580 = array(2); t84580->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), Value(len2_42396)})); spread(t84580, (shut3_42395 ? listed({listed({add(in__42400, Value(1.88)), TX(1052), Value(0.0), Value(0.5)}), listed({add(in__42400, Value(2.64)), TX(151), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t84580}; }), Value(function(w5895, "at", 1, {y_42401, a2_42393, Value(say5_42394), d_42389, Value(shut3_42395), in__42400, q2_42392, c2_42388, G16_42391, s2_42399, P14_42390}, 0))});
}
// function 164423
Value w5916(const Call& c) { (void)c;   const Value l2_42487 = c.fn->held_()[0];  Value q2_42488 = c[0]; 
return Value(({ Value t84784 = get(q2_42488, NM(49), SITE(53799)); equal(t84784, get(l2_42487, NM(49), SITE(53800))); }));
}
// planOf 166556
Value f5977(Value from3_42692, Value moves_42693) { Globals& G = *now_; 
Value P14_42694 = made(SHAPE(1032), {Value(array()), listed({listed({Value((-1.0)), from3_42692})}), listed({listed({Value((-1.0)), from3_42692})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42692, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42695 = Value(0.35); Value v_42696 = from3_42692;
for (Walk t85084(moves_42693); t85084.next();) { const Value t85085 = listOf(t85084.now()); Value what_42698 = element(t85085, 0.0); Value d_42699 = element(t85085, 1.0);
{
Value a2_42700 = ({ const Value t85086[] = {v_42696}; call(G.heapOf_5379, undefined, t85086, uint32_t(1)); }); Value b_42701 = ({ const Value t85087[] = {add(v_42696, d_42699)}; call(G.heapOf_5379, undefined, t85087, uint32_t(1)); }); Value H6_42702 = get(P14_42694, NM(552), SITE(54053)); bool big3_42703 = (std::fabs(num(d_42699)) >= G.PACK_5366); double cross5_42704 = ({ Value t85088 = get(b_42701, NM(2282), SITE(54054)); (num(t85088) - num(get(a2_42700, NM(2282), SITE(54055)))); }); double notes_42705 = Jmin(5.0, std::ceil((std::fabs(num(d_42699)) / 400.0))); Value some2_42706 = ((std::fabs(num(d_42699)) < 100.0) ? TX(4622) : Value(notes_42705)); Value half5_42707 = ((std::fabs(cross5_42704) > 4.0) ? TX(2020) : TX(72)); Value stack3_42708 = (equal(half5_42707, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42704 > 0.0) ? b_42701 : a2_42700), NM(2282), SITE(54056))), 10.0)))))})); Value t0_42709 = T4_42695;
Box* t_42710 = box(T4_42695);
if ((less(v_42696, Value(0.0), 2) && less(add(v_42696, d_42699), Value(0.0), 1))) {
{
(void)({ const Value t85089 = get(P14_42694, NM(793), SITE(54057)); ({ const Value t85090[] = {listed({t_42710->v, Value(0.0)})}; invoke(t85089, NM(2), SITE(54058), t85090, uint32_t(1)); }); });
(void)({ const Value t85091 = get(P14_42694, NM(2115), SITE(54059)); ({ const Value t85092[] = {listed({add(t_42710->v, Value(0.3)), TX(4403), Value((-6.0)), Value(0.8)})}; invoke(t85091, NM(2), SITE(54060), t85092, uint32_t(1)); }); });
(void)(t_42710->v = add(t_42710->v, Value(0.25)));
}
}
Value go4_42711 = Value(function(w5978, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42710), 0), H6_42702}, 2));
(void)({ const Value t85093 = H6_42702; ({ const Value t85094[] = {({ Arr* t85095 = array(3); t85095->push(t_42710->v); spread(t85095, G.OFF3_5372); t85095->push((less(d_42699, Value(0.0), 1) ? (((cross5_42704 > 0.0) && big3_42703) ? half5_42707 : some2_42706) : Value(0.0))); Value{t85095}; })}; invoke(t85093, NM(2), SITE(54061), t85094, uint32_t(1)); }); });
if ((less(d_42699, Value(0.0), 1) && big3_42703)) {
{
if ((cross5_42704 > 0.0)) {
{
(void)({ Arr* t85096 = array(3); spread(t85096, stack3_42708); t85096->push(Value(0.0)); t85096->push(Value(0.5)); const Value t85096r = call(go4_42711, undefined, t85096->a, uint32_t(t85096->n)); keep(t85096); t85096r; });
(void)f5979(Value(({ Value t85097 = get(b_42701, NM(2282), SITE(54062)); (num(t85097) * G.PACK_5366); })), TX(673), P14_42694, t_42710);
}
}
(void)({ const Value t85098[] = {Value(G.TIN5_5370), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42711, undefined, t85098, uint32_t(4)); });
(void)f5979(add(v_42696, d_42699), TX(693), P14_42694, t_42710);
}
} else {
if (less(d_42699, Value(0.0), 1)) {
{
(void)({ const Value t85099[] = {Value(G.TIN5_5370), Value(0.27), some2_42706}; call(go4_42711, undefined, t85099, uint32_t(3)); });
(void)({ const Value t85100[] = {Value(G.TIN5_5370), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42711, undefined, t85100, uint32_t(4)); });
(void)({ Value t85102 = ((cross5_42704 > 0.0) ? Value((({ Value t85101 = get(b_42701, NM(2282), SITE(54063)); (num(t85101) * G.PACK_5366); }) - 1.0)) : add(v_42696, d_42699)); f5979(t85102, (equal(some2_42706, TX(4622)) ? TX(951) : TX(693)), P14_42694, t_42710); });
if ((cross5_42704 > 0.0)) {
{
(void)({ const Value t85103[] = {Value(G.TIN5_5370), Value(0.2), TX(72), Value(0.16)}; call(go4_42711, undefined, t85103, uint32_t(4)); });
(void)f5979(({ double t85105 = ({ Value t85104 = get(a2_42700, NM(2282), SITE(54064)); (num(t85104) * G.PACK_5366); }); add(Value(t85105), get(b_42701, NM(1407), SITE(54065))); }), TX(693), P14_42694, t_42710);
(void)({ Arr* t85106 = array(3); spread(t85106, stack3_42708); t85106->push(Value(0.0)); t85106->push(Value(0.34)); const Value t85106r = call(go4_42711, undefined, t85106->a, uint32_t(t85106->n)); keep(t85106); t85106r; });
(void)f5979(add(v_42696, d_42699), TX(673), P14_42694, t_42710);
}
}
}
} else {
if (truthy(({ const bool t85107 = (cross5_42704 < 0.0); !t85107 ? Value(t85107) : get(a2_42700, NM(2282), SITE(54066)); }))) {
{
(void)({ Arr* t85108 = array(3); spread(t85108, stack3_42708); t85108->push((big3_42703 ? half5_42707 : TX(72))); t85108->push(Value(0.5)); const Value t85108r = call(go4_42711, undefined, t85108->a, uint32_t(t85108->n)); keep(t85108); t85108r; });
(void)f5979(({ Value t85110 = get(a2_42700, NM(1407), SITE(54067)); add(t85110, Value(({ Value t85109 = get(b_42701, NM(2282), SITE(54068)); (num(t85109) * G.PACK_5366); }))); }), TX(673), P14_42694, t_42710);
(void)({ const Value t85111[] = {Value(G.TIN5_5370), Value(0.24), (big3_42703 ? half5_42707 : Value(notes_42705)), Value(0.34)}; call(go4_42711, undefined, t85111, uint32_t(4)); });
(void)f5979(add(v_42696, d_42699), TX(693), P14_42694, t_42710);
}
} else {
{
(void)({ const Value t85112[] = {Value(G.TIN5_5370), Value(0.27), Value(0.0)}; call(go4_42711, undefined, t85112, uint32_t(3)); });
(void)({ const Value t85113[] = {Value(G.TIN5_5370), Value(0.205), (less(get(a2_42700, NM(167), SITE(54069)), Value(0.0), 1) ? some2_42706 : Value(0.0)), Value(0.14)}; call(go4_42711, undefined, t85113, uint32_t(4)); });
(void)({ Value t85114 = add(v_42696, d_42699); f5979(t85114, (equal(some2_42706, TX(4622)) ? TX(951) : TX(693)), P14_42694, t_42710); });
(void)({ const Value t85115[] = {Value(G.TIN5_5370), Value(0.27), (less(get(a2_42700, NM(167), SITE(54070)), Value(0.0), 1) ? some2_42706 : Value(0.0)), Value(0.12)}; call(go4_42711, undefined, t85115, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85116 = get(P14_42694, NM(2103), SITE(54071)); ({ const Value t85117[] = {listed({element(({ const Value t85118 = get(P14_42694, NM(520), SITE(54072)); ({ const Value t85119[] = {Value((-1.0))}; invoke(t85118, NM(53), SITE(54073), t85119, uint32_t(1)); }); }), 0.0), add(v_42696, d_42699)})}; invoke(t85116, NM(2), SITE(54074), t85117, uint32_t(1)); }); });
(void)({ Arr* t85120 = array(3); spread(t85120, G.OFF3_5372); t85120->push(Value(0.0)); t85120->push(Value(0.4)); const Value t85120r = call(go4_42711, undefined, t85120->a, uint32_t(t85120->n)); keep(t85120); t85120r; });
(void)({ const Value t85121 = get(P14_42694, NM(909), SITE(54075)); ({ const Value t85122[] = {listed({t0_42709, what_42698})}; invoke(t85121, NM(2), SITE(54076), t85122, uint32_t(1)); }); });
(void)({ const Value t85123 = get(P14_42694, NM(1993), SITE(54077)); ({ const Value t85124[] = {listed({add(t0_42709, Value(0.1)), what_42698, d_42699})}; invoke(t85123, NM(2), SITE(54078), t85124, uint32_t(1)); }); });
(void)({ const Value t85125 = get(P14_42694, NM(2115), SITE(54079)); ({ const Value t85126[] = {listed({add(t0_42709, Value(0.2)), TX(4408), Value((-9.0)), Value(0.4)})}; invoke(t85125, NM(2), SITE(54080), t85126, uint32_t(1)); }); });
(void)(v_42696 = add(v_42696, d_42699));
if ((less(v_42696, Value(0.0), 2) && ((num(v_42696) - num(d_42699)) > 0.0))) {
{
(void)({ const Value t85127 = get(P14_42694, NM(793), SITE(54081)); ({ const Value t85128[] = {listed({t_42710->v, Value(1.0)})}; invoke(t85127, NM(2), SITE(54082), t85128, uint32_t(1)); }); });
(void)({ const Value t85129 = get(P14_42694, NM(2115), SITE(54083)); ({ const Value t85130[] = {listed({add(t_42710->v, Value(0.36)), TX(4403), Value((-2.0)), Value(0.85)})}; invoke(t85129, NM(2), SITE(54084), t85130, uint32_t(1)); }); });
(void)({ const Value t85131 = add(t_42710->v, Value(0.45)); set(P14_42694, NM(2283), t85131, SITE(54085)); t85131; });
}
}
(void)(T4_42695 = add(t_42710->v, Value(0.04)));
}
}
double f3_42697 = Jmin(1.0, (6.4 / num(T4_42695)));
for (Walk t85132(listed({TX(4623), TX(4624), TX(4625), TX(2748), TX(4626), TX(4627), TX(4628)})); t85132.next();) { Value k_42719 = t85132.now();
for (Walk t85133(element(P14_42694, k_42719)); t85133.next();) { Value q2_42720 = t85133.now();
if (less(element(q2_42720, 0.0), Value(0.0), 1)) {
(void)({ const Value t85134 = q2_42720; const Value t85135 = Value(0.0); const Value t85136 = element(t85134, t85135); const double t85137 = (num(t85136) * f3_42697); put(t85134, t85135, Value(t85137)); t85137; });
}
}
}
if (truthy(get(P14_42694, NM(2283), SITE(54086)))) {
(void)({ const Value t85138 = P14_42694; const Value t85140 = get(t85138, NM(2283), SITE(54087)); const double t85141 = (num(t85140) * f3_42697); set(t85138, NM(2283), Value(t85141), SITE(54088)); t85141; });
}
(void)({ const double t85143 = ({ double t85142 = (num(T4_42695) * f3_42697); (t85142 + (truthy(get(P14_42694, NM(2283), SITE(54089))) ? 3.0 : 0.9)); }); set(P14_42694, NM(75), Value(t85143), SITE(54090)); t85143; });
return P14_42694;
}
// set7 173191
Value f6045(Value v_42996, Value key7_42991, Value el2_42990) { Globals& G = *now_; 
(void)({ const Value t86039 = v_42996; put(G.S36_5579, key7_42991, t86039); t86039; });
(void)({ const Value t86040 = get(el2_42990, NM(18), SITE(54969)); ({ const Value t86041[] = {TX(2958), Value(less(v_42996, Value(0.0), 1))}; invoke(t86040, NM(19), SITE(54970), t86041, uint32_t(2)); }); });
(void)({ Value t86043 = get(get(el2_42990, NM(2356), SITE(54971)), NM(22), SITE(54972)); ({ const Value t86042 = add(Value((num(v_42996) * 100.0)), TX(4815)); set(t86043, NM(40), t86042, SITE(54973)); t86042; }); });
(void)({ const Value t86044 = el2_42990; ({ const Value t86045[] = {TX(4816), Value(Jround((num(v_42996) * 100.0)))}; invoke(t86044, NM(2357), SITE(54974), t86045, uint32_t(2)); }); });
(void)call(G.pedals_5626, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6045(const Call& c) { (void)c; const Value key7_42991 = c.fn->held_()[0]; const Value el2_42990 = c.fn->held_()[1]; return Value(f6045(c[0], key7_42991, el2_42990)); }
// watch 127
Value w6131(const Call& c) { (void)c;      
return undefined;
}
// live 2314
Value w6356(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43688 = c.fn->held_()[0]; const Value volt2_43692 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value fuel2_43690 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value clamp52_43686 = c.fn->held_()[5]; const Value SANS3_43698 = c.fn->held_()[6]; const Value TOP13_43706 = c.fn->held_()[7]; const Value bodyOf3_43696 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44404 = c[0]; Value S37_44405 = c[1]; Value D9_44406 = c[2]; Value v_44407 = c[3]; 
Value t_44408 = get(v_44407, NM(122), SITE(58706)); Value N8_44409 = TX(5573); Value hub2_44410 = TX(5574);
(void)({ const Value t90414 = listed({({ const Value t90410[] = {t_44408}; call(oilT2_43688, undefined, t90410, uint32_t(1)); }), ({ const Value t90411[] = {t_44408}; call(volt2_43692, undefined, t90411, uint32_t(1)); }), ({ const Value t90412[] = {t_44408}; call(water5_43689, undefined, t90412, uint32_t(1)); }), ({ const Value t90413[] = {t_44408, D9_44406}; call(fuel2_43690, undefined, t90413, uint32_t(2)); })}); ({ const Value t90415[] = {Value(function(w6357, "", 2, {p_44404, clk2_43684, clamp52_43686, N8_44409, hub2_44410, self}, 2))}; invoke(t90414, NM(21), SITE(58707), t90415, uint32_t(1)); }); });
(void)({ const Value t90416 = p_44404; ({ const Value t90417[] = {get(v_44407, NM(35), SITE(58708)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90418 = v_44407; ({ const Value t90419[] = {TX(5573), TX(5575)}; invoke(t90418, NM(239), SITE(58709), t90419, uint32_t(2)); }); }), ({ Obj* t90420 = object(2); copyInto(t90420, SANS3_43698); t90420->put(NM(2462), Value(14.0)); Value{t90420}; })}; invoke(t90416, NM(2507), SITE(58710), t90417, uint32_t(6)); }); });
(void)({ const Value t90421 = p_44404; ({ const Value t90422[] = {get(v_44407, NM(899), SITE(58711)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90423 = v_44407; ({ const Value t90424[] = {TX(5573), TX(5575)}; invoke(t90423, NM(239), SITE(58712), t90424, uint32_t(2)); }); }), ({ Obj* t90425 = object(2); copyInto(t90425, SANS3_43698); t90425->put(NM(2462), Value(32.0)); Value{t90425}; })}; invoke(t90421, NM(2507), SITE(58713), t90422, uint32_t(6)); }); });
for (Walk t90426(listed({listed({Value(66.0), ({ const Value t90428[] = {Value(((-128.0) + (254.0 * num(f6259(v_44407, f6255(D9_44406, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90428, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90429 = p_44404; ({ const Value t90430[] = {S37_44405, get(v_44407, NM(0), SITE(58714))}; invoke(t90429, NM(1385), SITE(58715), t90430, uint32_t(2)); }); })})})); t90426.next();) { const Value t90427 = listOf(t90426.now()); Value X_44416 = element(t90427, 0.0); Value w_44417 = element(t90427, 1.0);
{
(void)({ const Value t90431 = p_44404; ({ const Value t90432[] = {X_44416, Value(6.0), w_44417, TX(5207), Value(48.0), Value(3.0), N8_44409, Value(0.0)}; invoke(t90431, NM(552), SITE(58716), t90432, uint32_t(8)); }); });
(void)({ const Value t90433 = p_44404; ({ const Value t90434[] = {X_44416, Value(6.0), Value(7.4), hub2_44410}; invoke(t90433, NM(231), SITE(58717), t90434, uint32_t(4)); }); });
(void)({ const Value t90435 = p_44404; ({ const Value t90436[] = {X_44416, Value(6.0), Value(7.4), Value(1.0), TX(5576)}; invoke(t90435, NM(47), SITE(58718), t90436, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2454
Value w6367(const Call& c) { (void)c;     Value r_44502 = c[0]; 
return Value((std::ceil(((num(r_44502) * 1.1) / 1000.0)) * 1000.0));
}
// function 3076
Value w6427(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value p_44906 = c.fn->held_()[2]; const Value N8_44911 = c.fn->held_()[3];  Value f3_44914 = c[0]; Value i_44915 = c[1]; 
const Value t91619 = listOf(element(get(self, NM(1154), SITE(59396)), i_44915)); Value X_44916 = element(t91619, 0.0); Value y_44917 = element(t91619, 1.0); Value d_44918 = element(t91619, 2.0); Value w_44919 = ({ const Value t91620[] = {Value((num(d_44918) * (134.0 - (88.0 * num(({ const Value t91621[] = {f3_44914, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91621, uint32_t(3)); }))))))}; call(clk2_43684, undefined, t91620, uint32_t(1)); }); double c2_44920 = std::cos(num(w_44919)); double s2_44921 = std::sin(num(w_44919));
(void)({ const Value t91622 = p_44906; ({ const Value t91623[] = {N8_44911, Value(1.9), add(X_44916, Value((c2_44920 * 17.0))), add(y_44917, Value((s2_44921 * 17.0))), add(X_44916, Value((c2_44920 * 31.5))), add(y_44917, Value((s2_44921 * 31.5)))}; invoke(t91622, NM(48), SITE(59397), t91623, uint32_t(6)); }); });
return undefined;
}
// X 5175
Value w6584(const Call& c) { (void)c;     Value f3_45804 = c[0]; 
return Value(((-98.0) + (196.0 * num(f3_45804))));
}
// each 6487
Value w6720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46431 = c[0]; Value L3_46432 = c[1]; Value f3_46433 = c[2]; 
(void)({ const Value t95613 = get(L3_46432, NM(2545), SITE(62005)); ({ const Value t95614[] = {Value(function(w6721, "", 2, {x_46431, f3_46433, self}, 2))}; invoke(t95613, NM(21), SITE(62006), t95614, uint32_t(1)); }); });
return undefined;
}
// draw 6502
Value w6722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46436 = c[0]; Value o_46437 = c[1]; Value dt_46438 = c[2]; 
if (truthy(({ const Value t95638 = get(self, NM(930), SITE(62042)); !truthy(t95638) ? t95638 : Value((({ Value t95636 = get(self, NM(329), SITE(62043)); !equal(t95636, get(self, NM(565), SITE(62044))); }) || ({ Value t95637 = get(self, NM(2544), SITE(62045)); !equal(t95637, get(self, NM(107), SITE(62046))); }))); }))) {
(void)({ const Value t95639 = self; ({ const Value t95640[] = {get(self, NM(930), SITE(62047)), get(self, NM(2543), SITE(62048))}; invoke(t95639, NM(2314), SITE(62049), t95640, uint32_t(2)); }); });
}
Value x_46439 = ({ const Value t95641 = get(self, NM(77), SITE(62050)); invoke(t95641, NM(1188), SITE(62051), nullptr, uint32_t(0)); });
{
bool on14_46474 = !!truthy(get(t_46436, NM(1394), SITE(62052)));
if ((on14_46474 && !truthy(get(self, NM(101), SITE(62053))))) {
(void)({ const double t95642 = 1.5; set(self, NM(608), Value(t95642), SITE(62054)); t95642; });
}
(void)({ const bool t95643 = on14_46474; set(self, NM(101), Value(t95643), SITE(62055)); t95643; });
if (less(get(self, NM(608), SITE(62056)), Value(0.0), 1)) {
(void)({ const Value t95644 = self; const Value t95646 = get(t95644, NM(608), SITE(62057)); const double t95647 = (num(t95646) - num(dt_46438)); set(t95644, NM(608), Value(t95647), SITE(62058)); t95647; });
}
}
if ((!truthy(x_46439) || !truthy(get(self, NM(930), SITE(62059))))) {
return undefined;
}
Value D9_46440 = get(self, NM(217), SITE(62060)); Value S37_46441 = get(self, NM(601), SITE(62061)); Value red_46442 = get(S37_46441, NM(1097), SITE(62062)); Value want_46443 = ({ const Value t95648 = get(o_46437, NM(22), SITE(62063)); truthy(t95648) ? t95648 : TX(1351); }); bool help_46444 = (!equal(get(o_46437, NM(271), SITE(62064)), Value(false)) && !equal(want_46443, TX(3235))); Value kind3_46445 = (!help_46444 ? TX(3235) : (equal(want_46443, TX(1351)) ? get(D9_46440, NM(94), SITE(62065)) : want_46443)); bool row7_46446 = (!equal(kind3_46445, TX(3235)) && !equal(kind3_46445, TX(1422))); Value best2_46447 = (less(get(t_46436, NM(2394), SITE(62067)), Value(0.0), 1) ? get(t_46436, NM(2394), SITE(62066)) : Value((num(red_46442) * 0.985)));
Value quiet4_46448 = get(self, NM(2102), SITE(62068));
if (((((!equal(get(self, NM(1380), SITE(62069)), Value(row7_46446)) || ({ Value t95649 = get(self, NM(1200), SITE(62070)); !equal(t95649, get(self, NM(30), SITE(62071))); })) || !equal(get(self, NM(2378), SITE(62072)), quiet4_46448)) || ({ Value t95650 = get(self, NM(187), SITE(62073)); !equal(t95650, (truthy(get(G.EYE_73, NM(1783), SITE(62075))) ? get(G.HUD_63, NM(187), SITE(62074)) : Value(0.0))); })) || ({ Value t95652 = get(self, NM(2341), SITE(62076)); !equal(t95652, ({ Value t95651 = get(G.U_21, NM(1019), SITE(62077)); add(t95651, get(G.U_21, NM(115), SITE(62078))); })); }))) {
{
(void)({ const Value t95654 = ({ Value t95653 = get(G.U_21, NM(1019), SITE(62079)); add(t95653, get(G.U_21, NM(115), SITE(62080))); }); set(self, NM(2341), t95654, SITE(62081)); t95654; });
(void)({ const bool t95655 = row7_46446; set(self, NM(1380), Value(t95655), SITE(62082)); t95655; });
(void)({ const Value t95656 = get(self, NM(30), SITE(62083)); set(self, NM(1200), t95656, SITE(62084)); t95656; });
(void)({ const Value t95657 = quiet4_46448; set(self, NM(2378), t95657, SITE(62085)); t95657; });
(void)({ const Value t95658 = (truthy(get(G.EYE_73, NM(1783), SITE(62087))) ? get(G.HUD_63, NM(187), SITE(62086)) : Value(0.0)); set(self, NM(187), t95658, SITE(62088)); t95658; });
(void)({ const bool t95659 = true; set(get(self, NM(77), SITE(62089)), NM(2362), Value(t95659), SITE(62090)); t95659; });
}
}
Value L3_46449 = ({ const Value t95660 = self; ({ const Value t95661[] = {Value(row7_46446)}; invoke(t95660, NM(929), SITE(62091), t95661, uint32_t(1)); }); }); bool on13_46450 = !!truthy(get(t_46436, NM(1394), SITE(62092)));
Value A3_46451 = get(o_46437, NM(257), SITE(62093)); double dusk4_46452 = (truthy(A3_46451) ? (1.0 - num(({ const Value t95662 = global(NM(14), SITE(62094)); ({ Arr* t95663 = array(1); spread(t95663, get(A3_46451, NM(490), SITE(62095))); const Value t95663r = invoke(t95662, NM(288), SITE(62096), t95663->a, uint32_t(t95663->n)); keep(t95663); t95663r; }); }))) : 0.0); bool night11_46453 = (dusk4_46452 > 0.02); double shine3_46454 = (night11_46453 ? ({ Value t95666 = ({ const Value t95664[] = {get(A3_46451, NM(101), SITE(62097))}; call(G.clamp2_96, undefined, t95664, uint32_t(1)); }); (num(t95666) * num(({ const Value t95665[] = {Value(((dusk4_46452 - 0.12) / 0.4))}; call(G.clamp2_96, undefined, t95665, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t95675 = get(get(self, NM(77), SITE(62098)), NM(2362), SITE(62099)); truthy(t95675) ? t95675 : Value(({ Value t95674 = get(self, NM(2546), SITE(62100)); !equal(t95674, ({ Value t95673 = add(({ Value t95668; t95668 = ({ const Value t95669 = A3_46451; if (t95669.none()) goto L95667; get(t95669, NM(115), SITE(62101)); }); L95667: t95668; }), TX(488)); add(t95673, ({ Value t95671; t95671 = ({ const Value t95672 = A3_46451; if (t95672.none()) goto L95670; get(t95672, NM(181), SITE(62102)); }); L95670: t95671; })); })); })); }))) {
{
(void)({ const bool t95676 = false; set(self, NM(2547), Value(t95676), SITE(62103)); t95676; });
(void)({ const Value t95684 = ({ Value t95683 = add(({ Value t95678; t95678 = ({ const Value t95679 = A3_46451; if (t95679.none()) goto L95677; get(t95679, NM(115), SITE(62104)); }); L95677: t95678; }), TX(488)); add(t95683, ({ Value t95681; t95681 = ({ const Value t95682 = A3_46451; if (t95682.none()) goto L95680; get(t95682, NM(181), SITE(62105)); }); L95680: t95681; })); }); set(self, NM(2546), t95684, SITE(62106)); t95684; });
}
}
(void)({ const Value t95685 = get(self, NM(77), SITE(62107)); ({ const Value t95686[] = {Value(function(w6723, "", 1, {L3_46449, quiet4_46448, D9_46440, S37_46441, self}, 2))}; invoke(t95685, NM(2470), SITE(62108), t95686, uint32_t(1)); }); });
double air_46455 = num((night11_46453 ? ({ const Value t95687 = global(NM(14), SITE(62109)); ({ Arr* t95688 = array(1); spread(t95688, get(A3_46451, NM(490), SITE(62110))); const Value t95688r = invoke(t95687, NM(288), SITE(62111), t95688->a, uint32_t(t95688->n)); keep(t95688); t95688r; }); }) : Value(1.0))); Value self2_46456 = (truthy(({ const bool t95691 = on13_46450; !t95691 ? Value(t95691) : ({ const Value t95690 = get(D9_46440, NM(1954), SITE(62113)); truthy(t95690) ? t95690 : get(D9_46440, NM(2536), SITE(62114)); }); })) ? (truthy(get(D9_46440, NM(1954), SITE(62112))) ? ({ const Value t95689[] = {Value(0.5), Value(0.9), Value(shine3_46454)}; call(G.mix_98, undefined, t95689, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_46457 = Jmax(air_46455, num(self2_46456)); Value last4_46458 = (night11_46453 ? ({ const Value t95692[] = {Value(unlit2_46457), Value(1.0), Value((truthy(get(D9_46440, NM(1954), SITE(62115))) ? 0.0 : shine3_46454))}; call(G.mix_98, undefined, t95692, uint32_t(3)); }) : Value(1.0)); double first3_46459 = ((night11_46453 && !truthy(get(D9_46440, NM(1954), SITE(62116)))) ? Jmin(1.0, (num(({ const Value t95693[] = {Value(unlit2_46457), Value(Jmax(air_46455, 0.02)), Value(shine3_46454)}; call(G.mix_98, undefined, t95693, uint32_t(3)); })) / num(last4_46458))) : 1.0);
Value dim12_46460 = Value(function(w6725, "dim12", 1, {A3_46451, x_46439, self}, 2));
if (night11_46453) {
{
(void)({ const Value t95694[] = {Value(first3_46459)}; call(dim12_46460, undefined, t95694, uint32_t(1)); });
if (((shine3_46454 > 0.01) && !truthy(get(D9_46440, NM(1954), SITE(62117))))) {
(void)({ const Value t95695 = self; ({ const Value t95696[] = {x_46439, D9_46440, S37_46441, L3_46449, get(A3_46451, NM(115), SITE(62118)), Value(shine3_46454), get(A3_46451, NM(181), SITE(62119))}; invoke(t95695, NM(239), SITE(62120), t95696, uint32_t(7)); }); });
}
}
}
double sw_46461 = (less(get(self, NM(608), SITE(62122)), Value(0.3), 1) ? std::sin(({ Value t95698 = ({ const Value t95697[] = {Value(((1.5 - num(get(self, NM(608), SITE(62121)))) / 1.2))}; call(G.clamp2_96, undefined, t95697, uint32_t(1)); }); (num(t95698) * G.PI_94); })) : 0.0); double aim2_46462 = ({ Value t95700 = ({ const Value t95699 = get(t_46436, NM(0), SITE(62123)); truthy(t95699) ? t95699 : Value(0.0); }); Jmax(num(t95700), (sw_46461 * num(get(S37_46441, NM(288), SITE(62124))))); }); bool test_46463 = (on13_46450 && less(get(self, NM(608), SITE(62125)), Value(0.55), 1));
if (equal(Value(kindOf(get(D9_46440, NM(2503), SITE(62126)))), TX(1754))) {
{
if (({ Value t95705 = ({ const Value t95701 = self; const Value t95703 = get(t95701, NM(1998), SITE(62127)); const Value t95704 = add(t95703, dt_46438); set(t95701, NM(1998), t95704, SITE(62128)); t95704; }); less(t95705, Value(((1.0 / num(get(D9_46440, NM(2503), SITE(62129)))) - 0.002)), 3); })) {
{
(void)({ const double t95706 = 0.0; set(self, NM(1998), Value(t95706), SITE(62130)); t95706; });
(void)({ const double t95707 = aim2_46462; set(self, NM(1443), Value(t95707), SITE(62131)); t95707; });
}
}
(void)({ const Value t95708 = get(self, NM(1443), SITE(62132)); set(self, NM(115), t95708, SITE(62133)); t95708; });
}
} else {
if (less(dt_46438, Value(0.12), 1)) {
{
(void)({ const double t95709 = aim2_46462; set(self, NM(115), Value(t95709), SITE(62134)); t95709; });
(void)({ const double t95710 = 0.0; set(self, NM(2542), Value(t95710), SITE(62135)); t95710; });
}
} else {
{
const Value t95713 = listOf(({ const Value t95712 = ({ Value t95711 = G.MOVE_137; element(t95711, get(D9_46440, NM(2503), SITE(62136))); }); truthy(t95712) ? t95712 : get(G.MOVE_137, NM(414), SITE(62137)); })); Value q2_46482 = element(t95713, 0.0); Value z_46483 = element(t95713, 1.0); Value wob_46484 = element(t95713, 2.0); double m3_46485 = std::ceil((num(dt_46438) / 0.006)); double e_46486 = (num(dt_46438) / m3_46485);
{ double i_46487 = 0.0;
for (; (i_46487 < m3_46485); (i_46487 = (i_46487 + 1.0))) {
{
(void)({ const Value t95715 = self; const Value t95717 = get(t95715, NM(2542), SITE(62138)); const Value t95718 = add(t95717, Value((({ double t95721 = ({ double t95719 = (num(q2_46482) * num(q2_46482)); (t95719 * (aim2_46462 - num(get(self, NM(115), SITE(62139))))); }); (t95721 - ({ double t95720 = ((2.0 * num(z_46483)) * num(q2_46482)); (t95720 * num(get(self, NM(2542), SITE(62140)))); })); }) * e_46486))); set(t95715, NM(2542), t95718, SITE(62141)); t95718; });
(void)({ const Value t95722 = self; const Value t95724 = get(t95722, NM(115), SITE(62142)); const Value t95725 = add(t95724, Value((num(get(self, NM(2542), SITE(62143))) * e_46486))); set(t95722, NM(115), t95725, SITE(62144)); t95725; });
}
} }
if (!(std::fabs(num(get(self, NM(115), SITE(62145)))) < 1000000.0)) {
{
(void)({ const double t95726 = aim2_46462; set(self, NM(115), Value(t95726), SITE(62146)); t95726; });
(void)({ const double t95727 = 0.0; set(self, NM(2542), Value(t95727), SITE(62147)); t95727; });
}
}
(void)({ const Value t95729 = add(({ const Value t95728 = get(self, NM(1136), SITE(62148)); truthy(t95728) ? t95728 : Value(0.0); }), dt_46438); set(self, NM(1136), t95729, SITE(62149)); t95729; });
(void)({ const double t95735 = (truthy(({ const Value t95734 = wob_46484; !truthy(t95734) ? t95734 : get(t_46436, NM(2321), SITE(62154)); })) ? ({ double t95733 = ({ double t95731 = ((num(wob_46484) * num(get(S37_46441, NM(288), SITE(62150)))) * 0.0028); (t95731 * ({ double t95730 = std::sin((num(get(self, NM(1136), SITE(62151))) * 41.0)); (t95730 + std::sin((num(get(self, NM(1136), SITE(62152))) * 67.0))); })); }); (t95733 * num(({ const Value t95732[] = {Value((1.4 - ((aim2_46462 / num(get(S37_46441, NM(1097), SITE(62153)))) * 1.6)))}; call(G.clamp2_96, undefined, t95732, uint32_t(1)); }))); }) : 0.0); set(self, NM(2548), Value(t95735), SITE(62155)); t95735; });
}
}
}
double rpm_46464 = Jmax(0.0, num(({ Value t95737 = get(self, NM(115), SITE(62156)); add(t95737, ({ const Value t95736 = get(self, NM(2548), SITE(62157)); truthy(t95736) ? t95736 : Value(0.0); })); })));
if (less(Value(rpm_46464), get(self, NM(420), SITE(62158)), 1)) {
{
(void)({ const double t95738 = rpm_46464; set(self, NM(420), Value(t95738), SITE(62159)); t95738; });
(void)({ const double t95739 = 1.4; set(self, NM(2541), Value(t95739), SITE(62160)); t95739; });
}
} else {
if ((({ const Value t95740 = self; const Value t95742 = get(t95740, NM(2541), SITE(62161)); const double t95743 = (num(t95742) - num(dt_46438)); set(t95740, NM(2541), Value(t95743), SITE(62162)); t95743; }) < 0.0)) {
(void)({ const Value t95744 = self; const Value t95746 = get(t95744, NM(420), SITE(62163)); const Value t95747 = add(t95746, Value(({ double t95748 = (rpm_46464 - num(get(self, NM(420), SITE(62164)))); (t95748 * Jmin(1.0, (num(dt_46438) * 3.0))); }))); set(t95744, NM(420), t95747, SITE(62165)); t95747; });
}
}
(void)({ const Value t95749 = self; const Value t95751 = get(t95749, NM(363), SITE(62166)); const Value t95752 = add(t95751, Value(((({ double t95754 = Jmin(((num(({ const Value t95753 = get(t_46436, NM(0), SITE(62167)); truthy(t95753) ? t95753 : Value(0.0); })) / 60.0) * num(dt_46438)), 0.4); (t95754 * G.TAU2_95); }) / 40.0) * 6.0))); set(t95749, NM(363), t95752, SITE(62168)); t95752; });
(void)({ const Value t95755 = self; const Value t95757 = get(t95755, NM(835), SITE(62169)); const Value t95758 = add(t95757, dt_46438); set(t95755, NM(835), t95758, SITE(62170)); t95758; });
bool flash4_46465 = (Jmod(double(i32((num(get(self, NM(835), SITE(62171))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_46466 = ({ const Value t95759 = get(get(self, NM(930), SITE(62172)), NM(927), SITE(62173)); !truthy(t95759) ? t95759 : Value(equal(get(t_46436, NM(35), SITE(62174)), Value((-1.0)))); }); Value dark5_46467 = ({ const bool t95761 = !on13_46450; !t95761 ? Value(t95761) : ({ const Value t95760 = get(D9_46440, NM(2536), SITE(62175)); truthy(t95760) ? t95760 : get(D9_46440, NM(1954), SITE(62176)); }); });
Value gear_46468 = (equal(get(t_46436, NM(35), SITE(62181)), Value((-1.0))) ? (truthy(get(get(self, NM(930), SITE(62177)), NM(927), SITE(62178))) ? TX(1440) : TX(16)) : (!truthy(get(t_46436, NM(35), SITE(62180))) ? TX(17) : Value(toStr(get(t_46436, NM(35), SITE(62179)))))); double speed_46469 = (truthy(prop2_46466) ? (Jround((num(({ const Value t95762 = get(self, NM(760), SITE(62182)); ({ const Value t95763[] = {TX(1752), ({ const Value t95764 = get(t_46436, NM(0), SITE(62183)); truthy(t95764) ? t95764 : Value(0.0); }), get(S37_46441, NM(288), SITE(62184)), Value(0.0)}; invoke(t95762, NM(53), SITE(62185), t95763, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t95765 = get(self, NM(760), SITE(62186)); ({ const Value t95766[] = {TX(1609), Value(({ Value t95768 = ({ const Value t95767 = get(t_46436, NM(1829), SITE(62187)); truthy(t95767) ? t95767 : Value(0.0); }); (num(t95768) * num(get(G.U_21, NM(135), SITE(62188)))); })), Value(300.0), Value(0.0)}; invoke(t95765, NM(53), SITE(62189), t95766, uint32_t(4)); }); })))));
Value Q2_46470 = ({ const Value t95770 = self; Value t95769 = get(t95770, NM(554), SITE(62190)); if (!truthy(t95769)) { t95769 = Value(object()); set(t95770, NM(554), t95769, SITE(62191)); } t95769; });
for (Walk t95771(listed({listed({TX(5072), Value(0.0), Value(9.0)}), listed({TX(5070), Value(20.0), Value(5.0)}), listed({TX(5074), Value(20.0), Value(5.0)}), listed({TX(5065), Value(0.0), Value(4.0)}), listed({TX(1211), Value(0.0), Value(22.0)}), listed({TX(4902), Value((-1.0)), Value(22.0)})})); t95771.next();) { const Value t95772 = listOf(t95771.now()); Value k0_46488 = element(t95772, 0.0); Value rest5_46489 = element(t95772, 1.0); Value q2_46490 = element(t95772, 2.0);
{
Value to_46491 = (on13_46450 ? ({ const Value t95773 = element(t_46436, k0_46488); !t95773.none() ? t95773 : rest5_46489; }) : rest5_46489);
(void)({ const Value t95777 = (({ Value t95776 = element(Q2_46470, k0_46488); equal(t95776, ({ 0.0; undefined; })); }) ? to_46491 : ({ Value t95775 = element(Q2_46470, k0_46488); add(t95775, Value(({ double t95774 = (num(to_46491) - num(element(Q2_46470, k0_46488))); (t95774 * Jmin(1.0, (num(dt_46438) * num(q2_46490)))); }))); })); put(Q2_46470, k0_46488, t95777); t95777; });
}
}
Value v_46471 = made(SHAPE(1193), {({ Obj* t95778 = object(3); copyInto(t95778, t_46436); copyInto(t95778, Q2_46470); t95778->put(NM(547), (on13_46450 ? ({ const Value t95779 = get(t_46436, NM(547), SITE(62192)); truthy(t95779) ? t95779 : Value(0.0); }) : Value(0.0))); Value{t95778}; }), dt_46438, Value(on13_46450), Value((test_46463 && !!truthy(get(D9_46440, NM(2536), SITE(62193))))), Value(rpm_46464), Value((rpm_46464 > (num(red_46442) * 1.005))), Value(std::fabs(num(({ const Value t95780 = get(t_46436, NM(1829), SITE(62194)); truthy(t95780) ? t95780 : Value(0.0); })))), (truthy(({ const Value t95782 = dark5_46467; truthy(t95782) ? t95782 : quiet4_46448; })) ? TX(2) : (truthy(({ const bool t95781 = test_46463; !t95781 ? Value(t95781) : get(D9_46440, NM(2536), SITE(62195)); })) ? TX(5144) : gear_46468)), (truthy(({ const Value t95784 = dark5_46467; truthy(t95784) ? t95784 : quiet4_46448; })) ? TX(2) : (truthy(({ const bool t95783 = test_46463; !t95783 ? Value(t95783) : get(D9_46440, NM(2536), SITE(62196)); })) ? TX(6312) : Value(speed_46469))), (truthy(quiet4_46448) ? TX(2) : (truthy(prop2_46466) ? TX(5084) : get(G.U_21, NM(115), SITE(62197)))), (truthy(dark5_46467) ? TX(2) : (truthy(({ const bool t95787 = test_46463; !t95787 ? Value(t95787) : get(D9_46440, NM(2536), SITE(62201)); })) ? TX(6313) : Value((Jround((num(({ const Value t95785 = get(self, NM(760), SITE(62198)); ({ const Value t95786[] = {TX(5103), Value(rpm_46464), get(S37_46441, NM(288), SITE(62199)), Value(0.0)}; invoke(t95785, NM(53), SITE(62200), t95786, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w6727, "ink", 2, {t_46436}, 2)), Value(function(w6728, "lit", 1, {Value(on13_46450), Value(test_46463), Value(rpm_46464)}, 2)), Value(less(lengthOf(get(L3_46449, NM(2545), SITE(62202)), SITE(62203)), Value(1.0), 1)), Value((equal(kind3_46445, TX(1422)) && (test_46463 || (on13_46450 && ({ Value t95788 = get(t_46436, NM(0), SITE(62204)); less(t95788, Value((num(best2_46447) * 0.985)), 1); }))))), (equal(kind3_46445, TX(1422)) ? (test_46463 ? Value(1.0) : ({ const Value t95789[] = {Value((((num(get(t_46436, NM(0), SITE(62205))) / num(best2_46447)) - 0.8) / 0.185))}; call(G.clamp2_96, undefined, t95789, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t95790 = get(v_46471, NM(242), SITE(62206)); set(self, NM(242), t95790, SITE(62207)); t95790; });
Value lit6_46472 = ({ const Value t95791 = get(L3_46449, NM(2545), SITE(62208)); ({ const Value t95792[] = {Value(function(w6729, "", 0, {}, 2))}; invoke(t95791, NM(16), SITE(62209), t95792, uint32_t(1)); }); }); Value said_46473 = (((!truthy(quiet4_46448) && !equal(get(v_46471, NM(35), SITE(62212)), TX(2))) && ({ Value t95793 = Value(toStr(get(v_46471, NM(899), SITE(62213)))); !equal(t95793, Value(toStr(get(v_46471, NM(35), SITE(62214))))); })) ? made(SHAPE(1194), {Value(toStr(get(v_46471, NM(899), SITE(62210)))), Value(toStr(get(v_46471, NM(35), SITE(62211)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t95794 = self; ({ const Value t95795[] = {x_46439, L3_46449, Value(function(w6730, "", 2, {x_46439, quiet4_46448, D9_46440, S37_46441, t_46436, o_46437, Value(rpm_46464), Value(on13_46450), L3_46449, v_46471, Value(first3_46459), last4_46458, said_46473, lit6_46472, self}, 2))}; invoke(t95794, NM(964), SITE(62215), t95795, uint32_t(3)); }); });
if (truthy(said_46473)) {
(void)({ const Value t95796 = listed({Value(!truthy(get(said_46473, NM(2529), SITE(62216)))), Value(!truthy(get(said_46473, NM(2528), SITE(62217))))}); set(self, NM(2532), t95796, SITE(62218)); t95796; });
}
if (less(last4_46458, Value(0.995), 0)) {
{
(void)({ const Value t95797[] = {last4_46458}; call(dim12_46460, undefined, t95797, uint32_t(1)); });
if (truthy(({ const Value t95798 = lit6_46472; ({ const Value t95799[] = {Value(function(w6731, "", 1, {}, 2))}; invoke(t95798, NM(55), SITE(62219), t95799, uint32_t(1)); }); }))) {
(void)({ const Value t95800 = self; ({ const Value t95801[] = {x_46439, L3_46449, Value(function(w6732, "", 2, {last4_46458, x_46439, lit6_46472}, 2))}; invoke(t95800, NM(964), SITE(62220), t95801, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t95805 = ({ const Value t95804 = ({ const Value t95803 = ({ const Value t95802 = get(element(get(L3_46449, NM(2545), SITE(62221)), 0.0), NM(126), SITE(62222)); !truthy(t95802) ? t95802 : Value(!truthy(quiet4_46448)); }); !truthy(t95803) ? t95803 : Value(!equal(get(v_46471, NM(35), SITE(62223)), TX(2))); }); !truthy(t95804) ? t95804 : get(self, NM(2532), SITE(62224)); }); !truthy(t95805) ? t95805 : Value(!truthy(get(G.low_60, NM(2366), SITE(62225)))); }))) {
(void)({ const Value t95806 = self; ({ const Value t95807[] = {x_46439, L3_46449, v_46471}; invoke(t95806, NM(2549), SITE(62226), t95807, uint32_t(3)); }); });
}
if (truthy(({ const bool t95809 = row7_46446; t95809 ? Value(t95809) : ({ const bool t95808 = equal(kind3_46445, TX(1422)); !t95808 ? Value(t95808) : get(element(get(L3_46449, NM(2545), SITE(62227)), 0.0), NM(126), SITE(62228)); }); }))) {
(void)({ const Value t95810 = self; ({ const Value t95811[] = {x_46439, L3_46449, (row7_46446 ? kind3_46445 : TX(1334)), D9_46440, (test_46463 ? Value(1.0) : ({ const Value t95812[] = {Value((((num(get(t_46436, NM(0), SITE(62229))) / num(best2_46447)) - 0.74) / 0.245))}; call(G.clamp2_96, undefined, t95812, uint32_t(1)); })), Value((!test_46463 && ({ Value t95813 = get(t_46436, NM(0), SITE(62230)); less(t95813, Value((num(best2_46447) * 0.985)), 1); }))), Value(flash4_46465), Value(on13_46450)}; invoke(t95810, NM(72), SITE(62231), t95811, uint32_t(8)); }); });
}
(void)({ const Value t95816 = ({ const Value t95815 = ({ const Value t95814 = get(self, NM(762), SITE(62232)); truthy(t95814) ? t95814 : Value(less(get(G.EYE_73, NM(101), SITE(62233)), Value(0.5), 1)); }); truthy(t95815) ? t95815 : Value(less(get(G.HUD_63, NM(218), SITE(62234)), Value(0.0), 1)); }); set(self, NM(2472), t95816, SITE(62235)); t95816; });
if (truthy(get(self, NM(762), SITE(62236)))) {
(void)({ const Value t95817 = self; ({ const Value t95818[] = {x_46439, t_46436}; invoke(t95817, NM(464), SITE(62237), t95818, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(276), SITE(62238)))) {
{
if ((!truthy(get(self, NM(2472), SITE(62239))) || less(get(t_46436, NM(1839), SITE(62240)), Value(99.5), 0))) {
(void)({ const Value t95819 = self; ({ const Value t95820[] = {x_46439, Value(({ Value t95821 = get(L3_46449, NM(1058), SITE(62241)); (num(t95821) - num(get(L3_46449, NM(345), SITE(62242)))); })), get(L3_46449, NM(13), SITE(62243)), TX(5100), ({ const Value t95822 = get(t_46436, NM(1839), SITE(62244)); !t95822.none() ? t95822 : Value(100.0); }), Value(0.0)}; invoke(t95819, NM(2473), SITE(62245), t95820, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(2472), SITE(62246))) || less(get(t_46436, NM(1846), SITE(62247)), Value(99.5), 0))) {
(void)({ const Value t95823 = self; ({ const Value t95824[] = {x_46439, ({ Value t95825 = get(L3_46449, NM(1058), SITE(62248)); add(t95825, get(L3_46449, NM(345), SITE(62249))); }), get(L3_46449, NM(13), SITE(62250)), TX(5101), ({ const Value t95826 = get(t_46436, NM(1846), SITE(62251)); !t95826.none() ? t95826 : Value(100.0); }), Value(1.0)}; invoke(t95823, NM(2473), SITE(62252), t95824, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t95827 = self; ({ const Value t95828[] = {x_46439, t_46436, L3_46449, Value(less(get(self, NM(608), SITE(62253)), Value(0.0), 1))}; invoke(t95827, NM(258), SITE(62254), t95828, uint32_t(4)); }); });
(void)({ const Value t95829 = self; ({ const Value t95830[] = {x_46439, t_46436, L3_46449}; invoke(t95829, NM(520), SITE(62255), t95830, uint32_t(3)); }); });
return undefined;
}
// icon 6957
Value w6775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_46696 = c[0]; Value x_46697 = c[1]; Value y_46698 = c[2]; Value h4_46699 = c[3]; Value c2_46700 = c[4]; 
if (((num(h4_46699) * num(get(self, NM(2551), SITE(62660)))) < 6.5)) {
return undefined;
}
(void)({ Value t96234 = get(self, NM(7), SITE(62663)); ({ const Value t96233 = ({ const Value t96232 = TX(82); set(get(self, NM(7), SITE(62661)), NM(156), t96232, SITE(62662)); t96232; }); set(t96234, NM(157), t96233, SITE(62664)); t96233; }); });
(void)({ const Value t96235 = c2_46700; set(get(self, NM(7), SITE(62665)), NM(158), t96235, SITE(62666)); t96235; });
(void)({ Value t96238 = get(self, NM(7), SITE(62668)); ({ const double t96237 = ({ double t96236 = (num(h4_46699) * 0.1); Jmax(t96236, (0.7 / num(get(self, NM(2551), SITE(62667))))); }); set(t96238, NM(162), Value(t96237), SITE(62669)); t96237; }); });
(void)({ const Value t96239 = G.icons_105; const Value t96240 = element(t96239, k_46696); ({ const Value t96241[] = {self, x_46697, y_46698, h4_46699, c2_46700, Value(({ double t96242 = (num(h4_46699) * 0.1); Jmax(t96242, (0.7 / num(get(self, NM(2551), SITE(62670))))); }))}; call(t96240, t96239, t96241, uint32_t(6)); }); });
(void)({ const Value t96243 = TX(666); set(get(self, NM(7), SITE(62671)), NM(157), t96243, SITE(62672)); t96243; });
(void)({ const Value t96244 = TX(1342); set(get(self, NM(7), SITE(62673)), NM(156), t96244, SITE(62674)); t96244; });
return undefined;
}
// function 7409
Value w6820(const Call& c) { (void)c;     Value c2_46872 = c[0]; 
return Value(equal(element(c2_46872, 0.0), TX(5104)));
}
// parts2 8313
Value w6936(const Call& c) { Globals& G = *now_; (void)c;     Value A3_47366 = c[0]; Value s2_47367 = c[1]; Value key7_47368 = c[2]; 
if (!truthy(A3_47366)) {
return G.START_208;
}
Value M7_47369 = get(A3_47366, NM(1667), SITE(64296)); Value sky2_47370 = get(M7_47369, NM(321), SITE(64297)); double land_47371 = ({ double t97923 = (0.67 * num(({ const Value t97921[] = {get(M7_47369, NM(197), SITE(64298)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(700.0)), Value(100.0)}; call(G.span_212, undefined, t97921, uint32_t(4)); }))); (t97923 + (0.33 * num(({ const Value t97922[] = {get(M7_47369, NM(621), SITE(64299)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(700.0)), Value(200.0)}; call(G.span_212, undefined, t97922, uint32_t(4)); })))); }); bool up6_47372 = less(get(M7_47369, NM(2616), SITE(64300)), Value(0.0), 1);
Value v_47373 = listed({Value((equal(get(M7_47369, NM(2636), SITE(64301)), null) ? 0.0 : 1.0)), Value((up6_47372 ? land_47371 : 0.0)), (up6_47372 ? ({ const Value t97924[] = {get(M7_47369, NM(197), SITE(64302)), Value((num(s2_47367) - 30.0)), add(s2_47367, Value(260.0)), Value(100.0), G.built_213}; call(G.span_212, undefined, t97924, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_47370) ? 0.0 : (truthy(element(get(sky2_47370, NM(135), SITE(64304)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t97925 = get(sky2_47370, NM(2637), SITE(64303)); truthy(t97925) ? t97925 : Value(0.0); })))))), Value((truthy(({ Value t97927; t97927 = ({ const Value t97930 = ({ const Value t97928 = get(M7_47369, NM(1391), SITE(64305)); ({ const Value t97929[] = {key7_47368}; invoke(t97928, NM(176), SITE(64306), t97929, uint32_t(1)); }); }); if (t97930.none()) goto L97926; get(t97930, NM(531), SITE(64307)); }); L97926: t97927; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_47366, NM(4), SITE(64308)), NM(92), SITE(64309)))) {
return ({ const Value t97931 = G.WORDS_207; ({ const Value t97932[] = {Value(function(w6937, "", 2, {v_47373}, 2))}; invoke(t97931, NM(16), SITE(64310), t97932, uint32_t(1)); }); });
}
return ({ const Value t97933 = G.WORDS_207; ({ const Value t97934[] = {Value(function(w6938, "", 2, {v_47373}, 2))}; invoke(t97933, NM(16), SITE(64311), t97934, uint32_t(1)); }); });
}
// wantOf 8512
Value w6969(const Call& c) { Globals& G = *now_; (void)c;     Value land_47469 = c[0]; Value R3_47470 = c[1]; Value road6_47471 = c[2]; 
Value a2_47472 = ({ const Value t98150 = ({ Value t98147; t98147 = ({ const Value t98149 = ({ Value t98148 = G.USE_240; element(t98148, get(land_47469, NM(49), SITE(64456))); }); if (t98149.none()) goto L98146; element(t98149, road6_47471); }); L98146: t98147; }); truthy(t98150) ? t98150 : Value(object()); }); Value b_47473 = ({ const Value t98152 = get(R3_47470, NM(2641), SITE(64457)); truthy(t98152) ? t98152 : ((equal(get(R3_47470, NM(407), SITE(64459)), Value(3.0)) && equal(road6_47471, TX(174))) ? made(SHAPE(1219), {Value(1.0)}) : ((equal(get(R3_47470, NM(407), SITE(64458)), Value(2.0)) && !equal(road6_47471, TX(174))) ? ({ Obj* t98151 = object(1); { const Name k_ = nameOf((equal(road6_47471, TX(52)) ? TX(2113) : TX(6454))); t98151->put(k_, Value(1.0)); } Value{t98151}; }) : null)); });
return (truthy(b_47473) ? b_47473 : a2_47472);
}
// ball 9606
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47989 = c[0]; Value x_47990 = c[1]; Value y_47991 = c[2]; Value r_47992 = c[3]; Value col_47993 = c[4]; Value a2_47994 = c[5]; Value n3_47995 = c[6]; 
Value M7_47996 = ({ const Value t99089 = c2_47989; invoke(t99089, NM(215), SITE(65240), nullptr, uint32_t(0)); }); double k_47997 = ({ Value t99090 = get(M7_47996, NM(95), SITE(65241)); Jhypot(num(t99090), num(get(M7_47996, NM(96), SITE(65242)))); }); Value X_47998 = ({ double t99092 = ({ double t99091 = (num(get(M7_47996, NM(95), SITE(65243))) * num(x_47990)); (t99091 + (num(get(M7_47996, NM(128), SITE(65244))) * num(y_47991))); }); add(Value(t99092), get(M7_47996, NM(216), SITE(65245))); }); Value Y_47999 = ({ double t99094 = ({ double t99093 = (num(get(M7_47996, NM(96), SITE(65246))) * num(x_47990)); (t99093 + (num(get(M7_47996, NM(217), SITE(65247))) * num(y_47991))); }); add(Value(t99094), get(M7_47996, NM(181), SITE(65248))); }); double R3_48000 = (num(r_47992) * k_47997); double A3_48001 = (num(a2_47994) * num(get(c2_47989, NM(45), SITE(65249))));
if (truthy(({ const Value t99098 = ({ const Value t99095 = G.last_343; !truthy(t99095) ? t99095 : Value((std::fabs((num(n3_47995) - num(get(G.last_343, NM(115), SITE(65250))))) == 1.0)); }); !truthy(t99098) ? t99098 : Value(({ Value t99097 = ({ Value t99096 = G.list_342; element(t99096, (num(lengthOf(G.list_342, SITE(65251))) - 1.0)); }); equal(t99097, get(G.last_343, NM(554), SITE(65252))); })); }))) {
{
Value q3_48003 = get(G.last_343, NM(554), SITE(65253)); Value l_48004 = get(G.last_343, NM(183), SITE(65254));
(void)({ const Value t99099 = l_48004; ({ const Value t99100[] = {listed({X_47998, Y_47999, Value(R3_48000)})}; invoke(t99099, NM(2), SITE(65255), t99100, uint32_t(1)); }); });
Value a0_48005 = element(l_48004, 0.0); Value b0_48006 = element(l_48004, 0.0);
for (Walk t99101(l_48004); t99101.next();) { Value p_48007 = t99101.now();
if (({ Value t99102 = element(p_48007, 2.0); less(t99102, element(a0_48005, 2.0), 0); })) {
(void)(a0_48005 = p_48007);
}
}
for (Walk t99103(l_48004); t99103.next();) { Value p_48008 = t99103.now();
if (({ double t99110 = ({ double t99106 = ({ Value t99104 = element(p_48008, 0.0); (num(t99104) - num(element(a0_48005, 0.0))); }); Jhypot(t99106, ({ Value t99105 = element(p_48008, 1.0); (num(t99105) - num(element(a0_48005, 1.0))); })); }); (t99110 > ({ double t99109 = ({ Value t99107 = element(b0_48006, 0.0); (num(t99107) - num(element(a0_48005, 0.0))); }); Jhypot(t99109, ({ Value t99108 = element(b0_48006, 1.0); (num(t99108) - num(element(a0_48005, 1.0))); })); })); })) {
(void)(b0_48006 = p_48008);
}
}
(void)({ const Value t99111 = element(a0_48005, 0.0); put(q3_48003, Value(0.0), t99111); t99111; });
(void)({ const Value t99112 = element(a0_48005, 1.0); put(q3_48003, Value(1.0), t99112); t99112; });
(void)({ const double t99114 = ({ Value t99113 = element(b0_48006, 0.0); (num(t99113) - num(element(a0_48005, 0.0))); }); put(q3_48003, Value(2.0), Value(t99114)); t99114; });
(void)({ const double t99116 = ({ Value t99115 = element(b0_48006, 1.0); (num(t99115) - num(element(a0_48005, 1.0))); }); put(q3_48003, Value(3.0), Value(t99116)); t99116; });
(void)({ const Value t99117 = element(a0_48005, 2.0); put(q3_48003, Value(4.0), t99117); t99117; });
(void)({ const double t99119 = ({ Value t99118 = element(a0_48005, 2.0); Jmax(num(t99118), num(element(b0_48006, 2.0))); }); put(q3_48003, Value(5.0), Value(t99119)); t99119; });
(void)({ const double t99120 = Jmax(num(element(q3_48003, 7.0)), A3_48001); put(q3_48003, Value(7.0), Value(t99120)); t99120; });
(void)({ const Value t99121 = n3_47995; set(G.last_343, NM(115), t99121, SITE(65256)); t99121; });
return undefined;
}
}
Value q2_48002 = listed({X_47998, Y_47999, Value(0.0), Value(((-2.0) * R3_48000)), Value(R3_48000), Value((R3_48000 * 1.6)), col_47993, Value(A3_48001)});
(void)({ const Value t99122 = G.list_342; ({ const Value t99123[] = {q2_48002}; invoke(t99122, NM(2), SITE(65257), t99123, uint32_t(1)); }); });
(void)(G.last_343 = made(SHAPE(1227), {n3_47995, q2_48002, listed({listed({X_47998, Y_47999, Value(R3_48000)})})}));
return undefined;
}
// function 12016
Value w7188(const Call& c) { (void)c;     Value q2_48704 = c[0]; 
return element(q2_48704, 1.0);
}
// onion 12252
Value w7202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48782 = c[0]; Value a2_48783 = c[1]; Value b_48784 = c[2]; Value w_48785 = c[3]; Value q2_48786 = c[4]; 
Value u_48787 = add(a2_48783, Value((num(w_48785) / 2.0))); Value l_48788 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_48789 = (num(w_48785) / 8.0);
(void)({ const Value t100655 = P14_48782; ({ const Value t100656[] = {({ Arr* t100657 = array(2); spread(t100657, ({ const Value t100658 = l_48788; ({ const Value t100659[] = {Value(function(w7203, "", 1, {u_48787, w_48785, b_48784, Value(k_48789)}, 2))}; invoke(t100658, NM(16), SITE(66362), t100659, uint32_t(1)); }); })); spread(t100657, ({ const Value t100662 = ({ const Value t100660 = l_48788; ({ const Value t100661[] = {Value(function(w7204, "", 1, {u_48787, w_48785, b_48784, Value(k_48789)}, 2))}; invoke(t100660, NM(16), SITE(66363), t100661, uint32_t(1)); }); }); invoke(t100662, NM(201), SITE(66364), nullptr, uint32_t(0)); })); Value{t100657}; }), ({ const Value t100663 = P14_48782; ({ const Value t100664[] = {q2_48786}; invoke(t100663, NM(249), SITE(66365), t100664, uint32_t(1)); }); })}; invoke(t100655, NM(245), SITE(66366), t100656, uint32_t(2)); }); });
(void)({ const Value t100665[] = {P14_48782, u_48787, add(b_48784, Value(((7.4 * k_48789) * 1.5))), Value(2.6)}; call(G.cross_490, undefined, t100665, uint32_t(4)); });
return undefined;
}
// way3 13681
Value f7318(double u2_49463, Value a0_49440, Value a1_49441, Value a2_49442) { 
return ((u2_49463 < 0.52) ? f7317(a0_49440, a1_49441, (u2_49463 / 0.52), 9.0) : f7317(a1_49441, a2_49442, ((u2_49463 - 0.52) / 0.48), 6.0));
}
// function 13722
Value w7326(const Call& c) { (void)c;   const Value c2_49483 = c.fn->held_()[0];  Value p_49499 = c[0]; Value e_49500 = c[1]; 
return ({ const Value t102576 = c2_49483; const Value t102577 = element(t102576, (truthy(e_49500) ? TX(102) : TX(103))); ({ const Value t102578[] = {Value(({ Value t102579 = element(p_49499, 0.0); (num(t102579) - (num(element(p_49499, 2.0)) / 2.0)); })), element(p_49499, 1.0)}; call(t102577, t102576, t102578, uint32_t(2)); }); });
}
// top2 13771
double f7330(Value a2_49549, double h4_49534, Value i_49525) { Globals& G = *now_; 
return ((h4_49534 + (7.0 * num(({ const Value t102756[] = {get(i_49525, NM(106), SITE(67702)), Value(3.0), Value((num(a2_49549) * 5.0))}; call(G.noise_225, undefined, t102756, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_49549)), 1.9)));
}
// marterl 14133
Value w7353(const Call& c) { Globals& G = *now_; (void)c;     Value K_49671 = c[0]; Value q2_49672 = c[1]; Value T4_49673 = c[2]; 
const Value t102984 = K_49671; needObject(t102984); Value c2_49674 = get(t102984, NM(128), SITE(67872)); Value L3_49675 = get(t102984, NM(171), SITE(67873)); Value css12_49676 = get(t102984, NM(233), SITE(67874)); const Value t102985 = T4_49673; needObject(t102985); Value x_49677 = get(t102985, NM(7), SITE(67875)); Value y_49678 = get(t102985, NM(8), SITE(67876)); Value m3_49679 = get(t102985, NM(235), SITE(67877)); Value fill_49680 = get(t102985, NM(161), SITE(67878)); Value ink_49681 = get(t102985, NM(239), SITE(67879));
(void)({ const Value t102986 = ink_49681; set(c2_49674, NM(158), t102986, SITE(67880)); t102986; });
(void)({ const double t102987 = 1.0; set(c2_49674, NM(162), Value(t102987), SITE(67881)); t102987; });
(void)({ const Value t102988 = T4_49673; ({ const Value t102989[] = {x_49677, y_49678, Value(0.5)}; invoke(t102988, NM(315), SITE(67882), t102989, uint32_t(3)); }); });
(void)({ const Value t102991 = ({ const Value t102990[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_49680, undefined, t102990, uint32_t(1)); }); set(c2_49674, NM(25), t102991, SITE(67883)); t102991; });
(void)({ const Value t102992 = c2_49674; invoke(t102992, NM(159), SITE(67884), nullptr, uint32_t(0)); });
(void)({ const Value t102993 = c2_49674; ({ const Value t102994[] = {Value((num(x_49677) - (0.1 * num(m3_49679)))), Value((num(y_49678) - (2.95 * num(m3_49679)))), Value((0.2 * num(m3_49679))), Value((2.95 * num(m3_49679)))}; invoke(t102993, NM(214), SITE(67885), t102994, uint32_t(4)); }); });
(void)({ const Value t102995 = c2_49674; invoke(t102995, NM(161), SITE(67886), nullptr, uint32_t(0)); });
(void)({ const Value t102996 = c2_49674; invoke(t102996, NM(159), SITE(67887), nullptr, uint32_t(0)); });
(void)({ const Value t102997 = c2_49674; ({ const Value t102998[] = {Value((num(x_49677) - (0.62 * num(m3_49679)))), Value((num(y_49678) - (2.35 * num(m3_49679))))}; invoke(t102997, NM(166), SITE(67888), t102998, uint32_t(2)); }); });
(void)({ const Value t102999 = c2_49674; ({ const Value t103000[] = {x_49677, Value((num(y_49678) - (2.9 * num(m3_49679))))}; invoke(t102999, NM(165), SITE(67889), t103000, uint32_t(2)); }); });
(void)({ const Value t103001 = c2_49674; ({ const Value t103002[] = {add(x_49677, Value((0.62 * num(m3_49679)))), Value((num(y_49678) - (2.35 * num(m3_49679))))}; invoke(t103001, NM(165), SITE(67890), t103002, uint32_t(2)); }); });
(void)({ const Value t103003 = c2_49674; ({ const Value t103004[] = {add(x_49677, Value((0.5 * num(m3_49679)))), Value((num(y_49678) - (1.3 * num(m3_49679))))}; invoke(t103003, NM(165), SITE(67891), t103004, uint32_t(2)); }); });
(void)({ const Value t103005 = c2_49674; ({ const Value t103006[] = {Value((num(x_49677) - (0.5 * num(m3_49679)))), Value((num(y_49678) - (1.3 * num(m3_49679))))}; invoke(t103005, NM(165), SITE(67892), t103006, uint32_t(2)); }); });
(void)({ const Value t103007 = c2_49674; invoke(t103007, NM(164), SITE(67893), nullptr, uint32_t(0)); });
(void)({ const Value t103008 = c2_49674; invoke(t103008, NM(161), SITE(67894), nullptr, uint32_t(0)); });
(void)({ const Value t103009 = c2_49674; invoke(t103009, NM(163), SITE(67895), nullptr, uint32_t(0)); });
(void)({ const Value t103010 = c2_49674; invoke(t103010, NM(159), SITE(67896), nullptr, uint32_t(0)); });
(void)({ const Value t103011 = c2_49674; ({ const Value t103012[] = {Value((num(x_49677) - (0.85 * num(m3_49679)))), Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103011, NM(166), SITE(67897), t103012, uint32_t(2)); }); });
(void)({ const Value t103013 = c2_49674; ({ const Value t103014[] = {x_49677, Value((num(y_49678) - (3.1 * num(m3_49679))))}; invoke(t103013, NM(165), SITE(67898), t103014, uint32_t(2)); }); });
(void)({ const Value t103015 = c2_49674; ({ const Value t103016[] = {add(x_49677, Value((0.85 * num(m3_49679)))), Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103015, NM(165), SITE(67899), t103016, uint32_t(2)); }); });
(void)({ const Value t103017 = c2_49674; ({ const Value t103018[] = {add(x_49677, Value((0.74 * num(m3_49679)))), Value((num(y_49678) - (2.16 * num(m3_49679))))}; invoke(t103017, NM(165), SITE(67900), t103018, uint32_t(2)); }); });
(void)({ const Value t103019 = c2_49674; ({ const Value t103020[] = {x_49677, Value((num(y_49678) - (2.86 * num(m3_49679))))}; invoke(t103019, NM(165), SITE(67901), t103020, uint32_t(2)); }); });
(void)({ const Value t103021 = c2_49674; ({ const Value t103022[] = {Value((num(x_49677) - (0.74 * num(m3_49679)))), Value((num(y_49678) - (2.16 * num(m3_49679))))}; invoke(t103021, NM(165), SITE(67902), t103022, uint32_t(2)); }); });
(void)({ const Value t103023 = c2_49674; invoke(t103023, NM(164), SITE(67903), nullptr, uint32_t(0)); });
(void)({ const Value t103026 = (less(get(K_49671, NM(332), SITE(67904)), Value(0.4), 1) ? ({ const Value t103024[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_49680, undefined, t103024, uint32_t(1)); }) : ({ const Value t103025[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_49680, undefined, t103025, uint32_t(1)); })); set(c2_49674, NM(25), t103026, SITE(67905)); t103026; });
(void)({ const Value t103027 = c2_49674; invoke(t103027, NM(161), SITE(67906), nullptr, uint32_t(0)); });
(void)({ const Value t103028 = c2_49674; invoke(t103028, NM(163), SITE(67907), nullptr, uint32_t(0)); });
(void)({ const Value t103030 = ({ const Value t103029[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_49680, undefined, t103029, uint32_t(1)); }); set(c2_49674, NM(158), t103030, SITE(67908)); t103030; });
(void)({ const double t103031 = Jmax(1.0, (0.1 * num(m3_49679))); set(c2_49674, NM(162), Value(t103031), SITE(67909)); t103031; });
(void)({ const Value t103032 = c2_49674; invoke(t103032, NM(159), SITE(67910), nullptr, uint32_t(0)); });
(void)({ const Value t103033 = c2_49674; ({ const Value t103034[] = {x_49677, Value((num(y_49678) - (1.35 * num(m3_49679))))}; invoke(t103033, NM(166), SITE(67911), t103034, uint32_t(2)); }); });
(void)({ const Value t103035 = c2_49674; ({ const Value t103036[] = {x_49677, Value((num(y_49678) - (2.3 * num(m3_49679))))}; invoke(t103035, NM(165), SITE(67912), t103036, uint32_t(2)); }); });
(void)({ const Value t103037 = c2_49674; ({ const Value t103038[] = {Value((num(x_49677) - (0.36 * num(m3_49679)))), Value((num(y_49678) - (2.1 * num(m3_49679))))}; invoke(t103037, NM(166), SITE(67913), t103038, uint32_t(2)); }); });
(void)({ const Value t103039 = c2_49674; ({ const Value t103040[] = {add(x_49677, Value((0.36 * num(m3_49679)))), Value((num(y_49678) - (2.1 * num(m3_49679))))}; invoke(t103039, NM(165), SITE(67914), t103040, uint32_t(2)); }); });
(void)({ const Value t103041 = c2_49674; invoke(t103041, NM(163), SITE(67915), nullptr, uint32_t(0)); });
if (less(get(K_49671, NM(332), SITE(67916)), Value(0.4), 0)) {
{
(void)({ const Value t103043 = ({ const Value t103042[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_49680, undefined, t103042, uint32_t(1)); }); set(c2_49674, NM(25), t103043, SITE(67917)); t103043; });
{ double e_49682 = (-2.0);
for (; (e_49682 < 3.0); (e_49682 = (e_49682 + 1.0))) {
{
(void)({ const Value t103045 = c2_49674; invoke(t103045, NM(159), SITE(67918), nullptr, uint32_t(0)); });
(void)({ const Value t103046 = c2_49674; ({ const Value t103047[] = {add(x_49677, Value(((e_49682 * 0.13) * num(m3_49679)))), Value((num(y_49678) - ((1.2 + (double(i32(e_49682) & i32(1.0)) * 0.1)) * num(m3_49679)))), Value((0.09 * num(m3_49679))), Value(0.0), Value(G.TAU11_537)}; invoke(t103046, NM(175), SITE(67919), t103047, uint32_t(5)); }); });
(void)({ const Value t103048 = c2_49674; invoke(t103048, NM(161), SITE(67920), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_49675, NM(203), SITE(67921)), Value(0.01), 1)) {
{
(void)({ const Value t103052 = ({ const Value t103049[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t103050 = L3_49675; ({ const Value t103051[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t103050, NM(101), SITE(67922), t103051, uint32_t(4)); }); }))))}; call(css12_49676, undefined, t103049, uint32_t(2)); }); set(c2_49674, NM(25), t103052, SITE(67923)); t103052; });
(void)({ const Value t103053 = c2_49674; ({ const Value t103054[] = {Value((num(x_49677) - 1.0)), Value((num(y_49678) - (1.5 * num(m3_49679)))), Value(2.0), Value(2.0)}; invoke(t103053, NM(44), SITE(67924), t103054, uint32_t(4)); }); });
}
}
return undefined;
}
// maypole 14638
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49892 = c[0]; Value q2_49893 = c[1]; Value T4_49894 = c[2]; 
const Value t103889 = K_49892; needObject(t103889); Value c2_49895 = get(t103889, NM(128), SITE(68568)); const Value t103890 = T4_49894; needObject(t103890); Value x_49896 = get(t103890, NM(7), SITE(68569)); Value y_49897 = get(t103890, NM(8), SITE(68570)); Value m3_49898 = get(t103890, NM(235), SITE(68571));
(void)({ const double t103891 = Jmax(1.4, (0.2 * num(m3_49898))); set(c2_49895, NM(162), Value(t103891), SITE(68572)); t103891; });
{ double e_49899 = 0.0;
for (; (e_49899 < 12.0); (e_49899 = (e_49899 + 1.0))) {
{
(void)({ const Value t103895 = ({ const Value t103893 = T4_49894; ({ const Value t103894[] = {(truthy(double(i32(e_49899) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103893, NM(161), SITE(68573), t103894, uint32_t(1)); }); }); set(c2_49895, NM(158), t103895, SITE(68574)); t103895; });
(void)({ const Value t103896 = c2_49895; invoke(t103896, NM(159), SITE(68575), nullptr, uint32_t(0)); });
(void)({ const Value t103897 = c2_49895; ({ const Value t103898[] = {x_49896, Value((num(y_49897) - (e_49899 * num(m3_49898))))}; invoke(t103897, NM(166), SITE(68576), t103898, uint32_t(2)); }); });
(void)({ const Value t103899 = c2_49895; ({ const Value t103900[] = {x_49896, Value((num(y_49897) - ((e_49899 + 1.0) * num(m3_49898))))}; invoke(t103899, NM(165), SITE(68577), t103900, uint32_t(2)); }); });
(void)({ const Value t103901 = c2_49895; invoke(t103901, NM(163), SITE(68578), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103904 = ({ const Value t103902 = T4_49894; ({ const Value t103903[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103902, NM(161), SITE(68579), t103903, uint32_t(1)); }); }); set(c2_49895, NM(158), t103904, SITE(68580)); t103904; });
(void)({ const double t103905 = Jmax(1.4, (0.24 * num(m3_49898))); set(c2_49895, NM(162), Value(t103905), SITE(68581)); t103905; });
for (Walk t103906(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103906.next();) { const Value t103907 = listOf(t103906.now()); Value b_49900 = element(t103907, 0.0); Value r_49901 = element(t103907, 1.0);
{
(void)({ const Value t103908 = c2_49895; invoke(t103908, NM(159), SITE(68582), nullptr, uint32_t(0)); });
(void)({ const Value t103909 = c2_49895; ({ const Value t103910[] = {x_49896, Value((num(y_49897) - (num(b_49900) * num(m3_49898)))), Value((num(r_49901) * num(m3_49898))), Value((0.26 * num(m3_49898))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103909, NM(160), SITE(68583), t103910, uint32_t(7)); }); });
(void)({ const Value t103911 = c2_49895; invoke(t103911, NM(163), SITE(68584), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103914 = ({ const Value t103912 = T4_49894; ({ const Value t103913[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103912, NM(161), SITE(68585), t103913, uint32_t(1)); }); }); set(c2_49895, NM(25), t103914, SITE(68586)); t103914; });
{ double e_49902 = 0.0;
for (; (e_49902 < 3.0); (e_49902 = (e_49902 + 1.0))) {
for (Walk t103916(listed({Value((-1.0)), Value(1.0)})); t103916.next();) { Value d_49903 = t103916.now();
(void)({ const Value t103917 = c2_49895; ({ const Value t103918[] = {add(x_49896, Value(((num(d_49903) * (0.5 + (e_49902 * 0.1))) * num(m3_49898)))), Value((num(y_49897) - ((4.0 + (e_49902 * 1.2)) * num(m3_49898)))), Value((0.5 * num(m3_49898))), Value((0.4 * num(m3_49898)))}; invoke(t103917, NM(44), SITE(68587), t103918, uint32_t(4)); }); });
}
} }
return undefined;
}
// hull2 15189
Value w7401(const Call& c) { (void)c;     Value P14_50063 = c[0]; Value len2_50064 = c[1]; Value up6_50065 = c[2]; Value col_50066 = c[3]; Value low9_50067 = c[4]; 
double h4_50068 = (num(len2_50064) / 2.0);
(void)({ const Value t104437 = P14_50063; ({ const Value t104438[] = {listed({listed({Value((-h4_50068)), Value(0.0)}), listed({Value(((-h4_50068) - (num(len2_50064) * 0.004))), up6_50065}), listed({Value((h4_50068 - (num(len2_50064) * 0.03))), Value((num(up6_50065) * 1.02))}), listed({Value((h4_50068 + (num(len2_50064) * 0.02))), Value((num(up6_50065) * 1.25))}), listed({Value((h4_50068 - (num(len2_50064) * 0.035))), Value(0.0)})}), col_50066}; invoke(t104437, NM(245), SITE(68989), t104438, uint32_t(2)); }); });
if (truthy(low9_50067)) {
(void)({ const Value t104439 = P14_50063; ({ const Value t104440[] = {listed({listed({Value((-h4_50068)), Value(0.0)}), listed({Value((-h4_50068)), Value((num(up6_50065) * 0.16))}), listed({Value((h4_50068 - (num(len2_50064) * 0.03))), Value((num(up6_50065) * 0.16))}), listed({Value((h4_50068 - (num(len2_50064) * 0.035))), Value(0.0)})}), low9_50067, Value(false)}; invoke(t104439, NM(245), SITE(68990), t104440, uint32_t(3)); }); });
}
return undefined;
}
// summer 17308
Value w7571(const Call& c) { (void)c;     Value e_51260 = c[0]; 
return Value((less(get(e_51260, NM(333), SITE(70942)), Value(140.0), 1) && less(get(e_51260, NM(333), SITE(70943)), Value(262.0), 0)));
}
// pickers 17954
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51407 = c[0]; Value q2_51408 = c[1]; Value T4_51409 = c[2]; 
Value P14_51410 = f126(K_51407, T4_51409, undefined); Value doy_51411 = ({ const Value t107982[] = {K_51407}; call(G.doyOf_400, undefined, t107982, uint32_t(1)); }); bool on13_51412 = (less(doy_51411, Value(236.0), 1) && less(doy_51411, Value(300.0), 0));
{ double e_51413 = 0.0;
for (; (e_51413 < 3.0); (e_51413 = (e_51413 + 1.0))) {
{
(void)({ const Value t107984 = P14_51410; ({ const Value t107985[] = {Value((3.0 + (e_51413 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t107984, NM(82), SITE(71152), t107985, uint32_t(5)); }); });
if (on13_51412) {
(void)({ const Value t107986[] = {({ Obj* t107987 = object(2); copyInto(t107987, P14_51410); t107987->put(NM(231), Value(function(w7611, "disc", 5, {P14_51410}, 2))); Value{t107987}; }), Value((3.1 + (e_51413 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_649, undefined, t107986, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t107988[] = {K_51407}; call(G.out_640, undefined, t107988, uint32_t(1)); }))) {
return undefined;
}
if (on13_51412) {
{
for (Walk t107989(listed({Value((-3.0)), Value(0.0)})); t107989.next();) { Value a2_51419 = t107989.now();
(void)({ const Value t107990 = P14_51410; ({ const Value t107991[] = {listed({listed({listed({a2_51419, Value(0.0)}), listed({add(a2_51419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51419, Value(1.4)), Value(0.0)}), listed({add(a2_51419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_51419, Value(0.2)), Value(1.0)}), listed({add(a2_51419, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_51419, Value(0.45)), Value(2.0)}), listed({add(a2_51419, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t107990, NM(246), SITE(71153), t107991, uint32_t(3)); }); });
}
(void)({ const Value t107992[] = {K_51407, q2_51408, Value(1.4), made(SHAPE(1294), {TX(625), TX(72), Value(1.0)})}; call(G.one2_642, undefined, t107992, uint32_t(4)); });
(void)({ const Value t107993[] = {K_51407, q2_51408, Value((-1.4)), made(SHAPE(1291), {TX(959), Value((-1.0)), Value(2.0), TX(6598)}), Value(1.0)}; call(G.one2_642, undefined, t107993, uint32_t(5)); });
(void)({ const Value t107994[] = {K_51407, q2_51408, Value(2.6), made(SHAPE(4), {TX(625), Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t107994, uint32_t(5)); });
}
} else {
{
(void)({ const Value t107995[] = {K_51407, q2_51408, Value(0.0), made(SHAPE(1294), {TX(625), TX(934), Value(1.0)})}; call(G.one2_642, undefined, t107995, uint32_t(4)); });
}
}
(void)({ const Value t107996 = K_51407; ({ const Value t107997[] = {made(SHAPE(434), {TX(1798), add(get(q2_51408, NM(77), SITE(71154)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6599), Value(0.0), Value(1.0), Value(true)}), get(q2_51408, NM(108), SITE(71155)), get(T4_51409, NM(1434), SITE(71156))}; invoke(t107996, NM(1475), SITE(71157), t107997, uint32_t(3)); }); });
return undefined;
}
// ropes 18090
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_51484 = c[0]; Value q2_51485 = c[1]; Value T4_51486 = c[2]; 
if (!truthy(({ const Value t108174[] = {K_51484}; call(G.out_640, undefined, t108174, uint32_t(1)); }))) {
return undefined;
}
Value g_51487 = ({ const Value t108175[] = {K_51484, Value(70.0), Value(1.15), Value((num(({ const Value t108176 = T4_51486; ({ const Value t108177[] = {Value(1.0)}; invoke(t108176, NM(126), SITE(71264), t108177, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108175, uint32_t(4)); });
{ double e_51488 = 0.0;
for (; (e_51488 < 2.0); (e_51488 = (e_51488 + 1.0))) {
(void)({ const Value t108179 = K_51484; ({ const Value t108180[] = {Value(({ Value t108183 = ({ Value t108181 = get(q2_51485, NM(77), SITE(71265)); add(t108181, get(g_51487, NM(7), SITE(71266))); }); (num(t108183) - (({ Value t108182 = get(g_51487, NM(114), SITE(71267)); (num(t108182) * e_51488); }) * 1.4)); })), get(q2_51485, NM(108), SITE(71268)), ({ Obj* t108184 = object(7); copyInto(t108184, ({ const Value t108185 = K_51484; ({ const Value t108186[] = {({ Value t108187 = get(q2_51485, NM(110), SITE(71269)); add(t108187, Value(e_51488)); })}; invoke(t108185, NM(353), SITE(71270), t108186, uint32_t(1)); }); })); t108184->put(NM(111), Value(({ double t108188 = (num(get(g_51487, NM(80), SITE(71271))) * 4.4); (t108188 + e_51488); }))); t108184->put(NM(114), get(g_51487, NM(114), SITE(71272))); t108184->put(NM(57), TX(72)); t108184->put(NM(147), ({ Value t108189 = listed({TX(6561), TX(961)}); element(t108189, e_51488); })); t108184->put(NM(143), Value(4.0)); t108184->put(NM(144), ({ Value t108190 = listed({TX(6610), TX(6539)}); element(t108190, e_51488); })); Value{t108184}; })}; invoke(t108179, NM(125), SITE(71273), t108180, uint32_t(3)); }); });
} }
return undefined;
}
// species 18864
Value w7677(const Call& c) { (void)c;     Value r_51812 = c[0]; Value d_51813 = c[1]; 
return (less(r_51812, Value(0.34), 0) ? listed({TX(108), Value(1.8), Value(5.5)}) : (less(r_51812, Value(0.56), 0) ? listed({TX(6575), Value(8.0), Value(15.0)}) : (less(r_51812, Value(0.72), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : listed({TX(88), Value(0.6), Value(1.8)}))));
}
// from 19697
Value w7695(const Call& c) { (void)c;     Value dx_51846 = c[0]; Value dy_51847 = c[1]; Value k_51848 = c[2]; Value c2_51849 = c[3]; 
double l_51850 = ({ const double t109116 = Jhypot(num(dx_51846), num(dy_51847)); truthy(t109116) ? t109116 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51846) / l_51850)), Value((num(dy_51847) / l_51850)), k_51848, c2_51849});
}
// function 20990
Value w7759(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_52055 = c[0]; 
return ({ const Value t109639 = self; ({ const Value t109640[] = {q2_52055, Value(G.TAP_747), TX(6657)}; invoke(t109639, NM(2683), SITE(72278), t109640, uint32_t(3)); }); });
}
// plan 21500
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52221 = c[0]; Value v_52222 = c[1]; Value c2_52223 = c[2]; 
Value T4_52224 = get(self, NM(830), SITE(72790)); Value w_52225 = get(T4_52224, NM(4), SITE(72791));
{ Box* x_52226 = box(add(s2_52221, Value(Jmax(1900.0, (num(v_52222) * num(({ const Value t110118 = self; ({ const Value t110119[] = {Value(55.0), Value(100.0)}; invoke(t110118, NM(431), SITE(72792), t110119, uint32_t(2)); }); }))))))); double n3_52227 = 0.0;
for (bool t110117 = false;; t110117 = true) { if (t110117) { x_52226 = box(x_52226->v); (n3_52227 = (n3_52227 + 1.0));
(void)(x_52226->v = add(x_52226->v, Value(130.0)));
 } if (!(n3_52227 < 60.0)) break;
{
bool ok2_52228 = true;
for (Walk t110120(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110120.next();) { Value a2_52229 = t110120.now();
{
Value q2_52230 = ({ const Value t110121 = get(T4_52224, NM(80), SITE(72793)); ({ const Value t110122[] = {add(x_52226->v, a2_52229)}; invoke(t110121, NM(53), SITE(72794), t110122, uint32_t(1)); }); });
if (truthy(({ const Value t110130 = ({ const Value t110126 = ({ const Value t110125 = ({ const Value t110124 = ({ const Value t110123 = get(q2_52230, NM(99), SITE(72795)); truthy(t110123) ? t110123 : get(q2_52230, NM(453), SITE(72796)); }); truthy(t110124) ? t110124 : Value(less(get(q2_52230, NM(481), SITE(72797)), Value((1.0 / 420.0)), 1)); }); truthy(t110125) ? t110125 : Value((std::fabs(num(get(q2_52230, NM(391), SITE(72798)))) > 0.045)); }); truthy(t110126) ? t110126 : Value(equal(get(q2_52230, NM(412), SITE(72799)), TX(175))); }); truthy(t110130) ? t110130 : Value(({ Value t110129 = get(q2_52230, NM(1071), SITE(72800)); !equal(t110129, get(({ const Value t110127 = get(T4_52224, NM(80), SITE(72801)); ({ const Value t110128[] = {x_52226->v}; invoke(t110127, NM(53), SITE(72802), t110128, uint32_t(1)); }); }), NM(1071), SITE(72803))); })); }))) {
(void)(ok2_52228 = false);
}
}
}
if (truthy(({ const bool t110131 = ok2_52228; !t110131 ? Value(t110131) : get(T4_52224, NM(289), SITE(72804)); }))) {
{
for (Walk t110132(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110132.next();) { Value a2_52231 = t110132.now();
if (truthy(({ const Value t110140 = ({ const Value t110137 = ({ const Value t110133 = get(T4_52224, NM(289), SITE(72805)); ({ const Value t110134[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110133, NM(505), SITE(72806), t110134, uint32_t(2)); }); }); truthy(t110137) ? t110137 : ({ const Value t110135 = get(T4_52224, NM(289), SITE(72807)); ({ const Value t110136[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110135, NM(382), SITE(72808), t110136, uint32_t(2)); }); }); }); truthy(t110140) ? t110140 : Value(less(({ const Value t110138 = get(T4_52224, NM(289), SITE(72809)); ({ const Value t110139[] = {add(x_52226->v, a2_52231), Value(1.0)}; invoke(t110138, NM(1291), SITE(72810), t110139, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52228 = false);
}
}
}
}
if (truthy(({ const bool t110145 = !ok2_52228; t110145 ? Value(t110145) : ({ const Value t110143 = ({ const Value t110141 = w_52225; ({ const Value t110142[] = {Value((num(x_52226->v) - 420.0)), add(x_52226->v, Value(420.0))}; invoke(t110141, NM(74), SITE(72811), t110142, uint32_t(2)); }); }); ({ const Value t110144[] = {Value(function(w7800, "", 1, {Value(reinterpret_cast<uint64_t>(x_52226), 0)}, 2))}; invoke(t110143, NM(55), SITE(72812), t110144, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110146 = made(SHAPE(1321), {x_52226->v, get(c2_52223, NM(183), SITE(72813)), null}); set(self, NM(1988), t110146, SITE(72814)); t110146; });
return undefined;
}
} }
return undefined;
}
// do 21934
Value w7847(const Call& c) { (void)c;   const Value T4_52464 = c.fn->held_()[0];  Value q2_52467 = c[0]; 
(void)({ const double t110767 = 1.0; set(q2_52467, NM(204), Value(t110767), SITE(73482)); t110767; });
(void)({ const Value t110768 = get(T4_52464, NM(1333), SITE(73483)); ({ const Value t110769[] = {q2_52467, ({ const Value t110770 = get(T4_52464, NM(1333), SITE(73484)); ({ const Value t110771[] = {Value(2.0)}; invoke(t110770, NM(1324), SITE(73485), t110771, uint32_t(1)); }); }), TX(6667)}; invoke(t110768, NM(2683), SITE(73486), t110769, uint32_t(3)); }); });
return undefined;
}
// comes 23322
Value w7967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53180 = c[0]; Value c2_53181 = c[1]; 
Value T4_53182 = get(self, NM(830), SITE(75386)); double gap3_53183 = ({ double t112601 = ({ double t112599 = ({ Value t112598 = get(({ const Value t112596 = self; ({ const Value t112597[] = {c2_53181, get(o_53180, NM(114), SITE(75387))}; invoke(t112596, NM(1271), SITE(75388), t112597, uint32_t(2)); }); }), NM(77), SITE(75389)); (num(t112598) - num(get(o_53180, NM(77), SITE(75390)))); }); (t112599 * num(get(o_53180, NM(114), SITE(75391)))); }); (t112601 + (num(({ Value t112600 = get(o_53180, NM(58), SITE(75392)); add(t112600, get(c2_53181, NM(58), SITE(75393))); })) / 2.0)); }); double t_53184 = (gap3_53183 / Jmax(2.0, ({ Value t112602 = get(o_53180, NM(167), SITE(75394)); (num(t112602) - num(get(c2_53181, NM(167), SITE(75395)))); })));
if ((({ double t112606 = ({ double t112604 = ({ Value t112603 = get(c2_53181, NM(77), SITE(75396)); (num(t112603) - num(get(o_53180, NM(77), SITE(75397)))); }); (t112604 * num(get(o_53180, NM(114), SITE(75398)))); }); (t112606 - (num(({ Value t112605 = get(o_53180, NM(58), SITE(75399)); add(t112605, get(c2_53181, NM(58), SITE(75400))); })) / 2.0)); }) < 0.5)) {
return Value(false);
}

for (Walk t112607(get(T4_53182, NM(183), SITE(75401))); t112607.next();) { Value q2_53190 = t112607.now();
if ((((({ Value t112608 = get(q2_53190, NM(114), SITE(75402)); !equal(t112608, get(o_53180, NM(114), SITE(75403))); }) && !truthy(get(q2_53190, NM(523), SITE(75404)))) && !truthy(({ const Value t112609[] = {q2_53190}; call(G.slow_817, undefined, t112609, uint32_t(1)); }))) && ({ Value t112610 = get(q2_53190, NM(77), SITE(75405)); Value t112611 = get(q2_53190, NM(167), SITE(75406)); f7968(t112610, t112611, get(q2_53190, NM(58), SITE(75407)), o_53180, t_53184); }))) {
return Value(true);
}
}
return Value((((!equal(o_53180, T4_53182) && less(get(o_53180, NM(114), SITE(75408)), Value(0.0), 0)) && !equal(get(T4_53182, NM(2789), SITE(75409)), null)) && ({ Value t112612 = get(T4_53182, NM(77), SITE(75410)); double t112613 = Jmax(0.0, num(get(T4_53182, NM(167), SITE(75411)))); f7968(t112612, Value(t112613), get(T4_53182, NM(58), SITE(75412)), o_53180, t_53184); })));
}
// ease2 24811
Value w8033(const Call& c) { Globals& G = *now_; (void)c;     Value x_53687 = c[0]; Value a2_53688 = c[1]; Value b_53689 = c[2]; 
Value u_53690 = ({ const Value t114476[] = {Value(({ double t114477 = (num(x_53687) - num(a2_53688)); (t114477 / (num(b_53689) - num(a2_53688))); }))}; call(G.lim_852, undefined, t114476, uint32_t(1)); });
return Value(({ double t114478 = (num(u_53690) * num(u_53690)); (t114478 * (3.0 - (2.0 * num(u_53690)))); }));
}
// shoulder 24962
Value w8107(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_858, Value(0.06)});
}
// toss 24981
Value w8126(const Call& c) { Globals& G = *now_; (void)c;     Value t_53806 = c[0]; 
Value u_53807 = ({ const Value t114676[] = {t_53806, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_855, undefined, t114676, uint32_t(4)); });
return made(SHAPE(608), {({ const Value t114677[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_53807}; call(G.mid2_856, undefined, t114677, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_53807))))});
}
// locked 29606
Value w8311(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(873), SITE(78364)), NM(917), SITE(78365))) ? ({ const Value t115865 = ({ const Value t115864 = get(self, NM(873), SITE(78361)); invoke(t115864, NM(270), SITE(78362), nullptr, uint32_t(0)); }); ({ const Value t115866[] = {Value(function(w8312, "", 1, {}, 2))}; invoke(t115865, NM(52), SITE(78363), t115866, uint32_t(1)); }); }) : Value(array()));
}
// front 30347
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54563 = c[0]; Value T4_54564 = c[1]; Value L3_54565 = c[2]; 
for (Walk t116349(L3_54565); t116349.next();) { const Value t116350 = listOf(t116349.now()); Value k_54566 = element(t116350, 0.0); Value x_54567 = element(t116350, 1.0);
{
if (equal(k_54566, TX(1608))) {
{
(void)({ const Value t116351 = B12_54563; ({ const Value t116352[] = {x_54567, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116353 = T4_54564; ({ const Value t116354[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116353, NM(633), SITE(78774), t116354, uint32_t(1)); }); })}; invoke(t116351, NM(214), SITE(78775), t116352, uint32_t(5)); }); });
(void)({ const Value t116355 = B12_54563; ({ const Value t116356[] = {add(x_54567, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116357 = T4_54564; ({ const Value t116358[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116357, NM(633), SITE(78776), t116358, uint32_t(1)); }); }), Value(false)}; invoke(t116355, NM(214), SITE(78777), t116356, uint32_t(6)); }); });
(void)({ const Value t116359 = B12_54563; ({ const Value t116360[] = {TX(6714), add(x_54567, Value(0.65)), Value(1.48), Value(0.3), TX(6715), Value(700.0), TX(11)}; invoke(t116359, NM(37), SITE(78778), t116360, uint32_t(7)); }); });
}
} else {
if (equal(k_54566, TX(4817))) {
{
(void)({ const Value t116361 = B12_54563; ({ const Value t116362[] = {x_54567, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116361, NM(214), SITE(78779), t116362, uint32_t(5)); }); });
{ double e_54568 = 0.0;
for (; (e_54568 < 2.0); (e_54568 = (e_54568 + 1.0))) {
{ double q2_54569 = 0.0;
for (; (q2_54569 < 4.0); (q2_54569 = (q2_54569 + 1.0))) {
(void)({ const Value t116365 = B12_54563; ({ const Value t116366[] = {({ Value t116367 = add(x_54567, Value(0.08)); add(t116367, Value((q2_54569 * 0.35))); }), Value((0.06 + (e_54568 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116368 = T4_54564; ({ const Value t116369[] = {(truthy(e_54568) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116368, NM(633), SITE(78780), t116369, uint32_t(1)); }); }), Value(false)}; invoke(t116365, NM(214), SITE(78781), t116366, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116370 = B12_54563; ({ const Value t116371[] = {listed({listed({listed({x_54567, Value(0.6)}), listed({add(x_54567, Value(1.5)), Value(0.6)})})})}; invoke(t116370, NM(246), SITE(78782), t116371, uint32_t(1)); }); });
}
} else {
if (equal(k_54566, TX(641))) {
{
(void)({ const Value t116372 = B12_54563; ({ const Value t116373[] = {x_54567, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116374 = T4_54564; ({ const Value t116375[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116374, NM(633), SITE(78783), t116375, uint32_t(1)); }); })}; invoke(t116372, NM(214), SITE(78784), t116373, uint32_t(5)); }); });
{ double e_54570 = 0.0;
for (; (e_54570 < 3.0); (e_54570 = (e_54570 + 1.0))) {
(void)({ const Value t116377 = B12_54563; ({ const Value t116378[] = {add(x_54567, Value(0.08)), Value((0.18 + (e_54570 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116379 = T4_54564; ({ const Value t116380[] = {(truthy(double(i32(e_54570) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116379, NM(633), SITE(78785), t116380, uint32_t(1)); }); }), Value(false)}; invoke(t116377, NM(214), SITE(78786), t116378, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54566, TX(6716))) {
{
(void)({ const Value t116381 = B12_54563; ({ const Value t116382[] = {x_54567, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116383 = T4_54564; ({ const Value t116384[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116383, NM(633), SITE(78787), t116384, uint32_t(1)); }); })}; invoke(t116381, NM(214), SITE(78788), t116382, uint32_t(5)); }); });
{ double q2_54571 = 0.0;
for (; (q2_54571 < 5.0); (q2_54571 = (q2_54571 + 1.0))) {
(void)({ const Value t116386 = B12_54563; ({ const Value t116387[] = {({ Value t116388 = add(x_54567, Value(0.05)); add(t116388, Value((q2_54571 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54571) & i32(1.0))))), Value(0.1), ({ const Value t116389 = T4_54564; ({ const Value t116390[] = {(truthy(Jmod(q2_54571, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116391 = T4_54564; ({ const Value t116392[] = {Value(80.0)}; invoke(t116391, NM(126), SITE(78789), t116392, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116389, NM(633), SITE(78790), t116390, uint32_t(1)); }); })}; invoke(t116386, NM(231), SITE(78791), t116387, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54566, TX(930))) {
{
(void)({ const Value t116393 = B12_54563; ({ const Value t116394[] = {x_54567, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116395 = T4_54564; ({ const Value t116396[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116395, NM(633), SITE(78792), t116396, uint32_t(1)); }); })}; invoke(t116393, NM(214), SITE(78793), t116394, uint32_t(5)); }); });
(void)({ const Value t116397 = B12_54563; ({ const Value t116398[] = {Value((num(x_54567) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116399 = T4_54564; ({ const Value t116400[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116399, NM(633), SITE(78794), t116400, uint32_t(1)); }); })}; invoke(t116397, NM(214), SITE(78795), t116398, uint32_t(5)); }); });
}
} else {
if (equal(k_54566, TX(6717))) {
{
(void)({ const Value t116401 = B12_54563; ({ const Value t116402[] = {x_54567, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116403 = T4_54564; ({ const Value t116404[] = {get(T4_54564, NM(867), SITE(78796))}; invoke(t116403, NM(633), SITE(78797), t116404, uint32_t(1)); }); })}; invoke(t116401, NM(214), SITE(78798), t116402, uint32_t(5)); }); });
(void)({ const Value t116405 = B12_54563; ({ const Value t116406[] = {add(x_54567, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116407 = T4_54564; ({ const Value t116408[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116407, NM(633), SITE(78799), t116408, uint32_t(1)); }); }), Value(false)}; invoke(t116405, NM(214), SITE(78800), t116406, uint32_t(6)); }); });
{ double e_54572 = 0.0;
for (; (e_54572 < 3.0); (e_54572 = (e_54572 + 1.0))) {
{ double q2_54573 = 0.0;
for (; (q2_54573 < 3.0); (q2_54573 = (q2_54573 + 1.0))) {
(void)({ const Value t116411 = B12_54563; ({ const Value t116412[] = {({ Value t116413 = add(x_54567, Value(0.14)); add(t116413, Value((q2_54573 * 0.17))); }), Value((0.64 + (e_54572 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116414 = T4_54564; ({ const Value t116415[] = {({ Value t116417 = G.GOODS2_1060; element(t116417, Jmod(({ double t116416 = (e_54572 * 3.0); (t116416 + q2_54573); }), 7.0)); })}; invoke(t116414, NM(633), SITE(78801), t116415, uint32_t(1)); }); }), Value(false)}; invoke(t116411, NM(214), SITE(78802), t116412, uint32_t(6)); }); });
} }
} }
}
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
// doorOf 30404
Value w8352(const Call& c) { Globals& G = *now_; (void)c;     Value world_54589 = c[0]; Value i_54590 = c[1]; 
Value R3_54591 = ({ const Value t116446[] = {world_54589, i_54590}; call(G.roomOf_1064, undefined, t116446, uint32_t(2)); });
return (truthy(R3_54591) ? ({ Value t116447 = element(get(R3_54591, NM(861), SITE(78815)), 0.0); add(t116447, Value((num(element(get(R3_54591, NM(861), SITE(78816)), 1.0)) / 2.0))); }) : ({ const Value t116451 = ({ Value t116449; t116449 = ({ const Value t116450 = get(get(world_54589, NM(78), SITE(78817)), NM(522), SITE(78818)); if (t116450.none()) goto L116448; get(t116450, NM(861), SITE(78819)); }); L116448: t116449; }); !t116451.none() ? t116451 : Value(3.2); }));
}
// function 30549
Value w8384(const Call& c) { (void)c;     Value q2_54689 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54689, 0.0))), TX(100)));
}
// function 33891
Value w8460(const Call& c) { (void)c;   const Value Q2_54969 = c.fn->held_()[0];  Value a2_54977 = c[0]; Value i_54978 = c[1]; 
return ({ const Value t118023 = Value(function(w8461, "", 0, {a2_54977, Q2_54969, i_54978}, 0)); call(t118023, undefined, nullptr, uint32_t(0)); });
}
// deepIn 36898
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55311 = c[0]; Value x_55312 = c[1]; Value z_55313 = c[2]; Value w_55314 = c[3]; Value d_55315 = c[4]; 
return ({ const Value t120162 = ({ const Value t120159 = ({ const Value t120156 = get(L3_55311, NM(846), SITE(81734)); !truthy(t120156) ? t120156 : Value(!equal(get(get(L3_55311, NM(929), SITE(81735)), NM(56), SITE(81736)), TX(41))); }); !truthy(t120159) ? t120159 : Value(({ Value t120158 = ({ const Value t120157[] = {Value((num(x_55312) - num(get(get(L3_55311, NM(846), SITE(81737)), NM(7), SITE(81738)))))}; call(G.abs6_1142, undefined, t120157, uint32_t(1)); }); less(t120158, add(Value((num(get(get(L3_55311, NM(846), SITE(81739)), NM(58), SITE(81740))) / 2.0)), w_55314), 0); })); }); !truthy(t120162) ? t120162 : Value(({ Value t120161 = ({ const Value t120160[] = {Value((num(z_55313) - num(get(get(L3_55311, NM(846), SITE(81741)), NM(108), SITE(81742)))))}; call(G.abs6_1142, undefined, t120160, uint32_t(1)); }); less(t120161, add(Value(0.8), d_55315), 0); })); });
}
// function 37379
Value w8614(const Call& c) { Globals& G = *now_; (void)c;   Box* X_55459 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P14_55458 = c.fn->held_()[1]; const Value z_55455 = c.fn->held_()[2];  Value g_55464 = c[0]; 
return ({ const Value t120695[] = {g_55464, ({ Value t120696 = X_55459->v; add(t120696, get(P14_55458, NM(77), SITE(82193))); }), z_55455, Value(((num(({ const Value t120697[] = {g_55464}; call(G.width_1011, undefined, t120697, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1178, undefined, t120695, uint32_t(5)); });
}
// function 37868
Value w8701(const Call& c) { (void)c;   const Value E2_55697 = c.fn->held_()[0]; const double near13_55698 = num(c.fn->held_()[1]);  Value q2_55710 = c[0]; 
return (truthy(E2_55697) ? ({ Value t121516 = get(E2_55697, NM(77), SITE(82994)); add(t121516, Value(((num(q2_55710) - num(get(E2_55697, NM(77), SITE(82995)))) * near13_55698))); }) : q2_55710);
}
// room_ 37889
Value w8703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55715 = c[0]; Value z_55716 = c[1]; Value w_55717 = c[2]; Value crowd4_55718 = c[3]; 
Value h4_55719 = ({ const Value t121523[] = {Value(0.4), Value(((num(w_55717) / 2.0) - 0.2))}; call(G.max8_1161, undefined, t121523, uint32_t(2)); });
return ({ const bool t121530 = !truthy(({ const Value t121525 = ({ const Value t121524 = self; invoke(t121524, NM(980), SITE(83005), nullptr, uint32_t(0)); }); ({ const Value t121526[] = {Value(function(w8704, "", 1, {x_55715, h4_55719, z_55716}, 2))}; invoke(t121525, NM(55), SITE(83006), t121526, uint32_t(1)); }); })); !t121530 ? Value(t121530) : ({ const Value t121529 = crowd4_55718; truthy(t121529) ? t121529 : Value(!truthy(({ const Value t121527 = f1474(self); ({ const Value t121528[] = {Value(function(w8705, "", 1, {x_55715, h4_55719, z_55716}, 2))}; invoke(t121527, NM(55), SITE(83007), t121528, uint32_t(1)); }); }))); }); });
}
// function 37953
Value w8717(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55775 = c.fn->held_()[0]; const Value P14_55777 = c.fn->held_()[1]; const Value z_55776 = c.fn->held_()[2];  Value g_55778 = c[0]; 
return ({ const bool t121632 = less(get(g_55778, NM(122), SITE(83120)), Value(0.0), 3); !t121632 ? Value(t121632) : ({ const Value t121630[] = {g_55778, add(x_55775, P14_55777), z_55776, Value(((num(({ const Value t121631[] = {g_55778}; call(G.width_1011, undefined, t121631, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1178, undefined, t121630, uint32_t(5)); }); });
}
// function 39754
Value w8857(const Call& c) { (void)c;   const Value e_56602 = c.fn->held_()[0];  Value q2_56614 = c[0]; 
return ({ const bool t123374 = !truthy(element(q2_56614, 2.0)); t123374 ? Value(t123374) : ({ const Value t123371 = q2_56614; const Value t123372 = element(t123371, Value(2.0)); ({ const Value t123373[] = {e_56602}; call(t123372, t123371, t123373, uint32_t(1)); }); }); });
}
// tins 46175
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1540;
}
// function 46508
Value w9159(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_57525 = c.fn->held_()[0]; const Value k0_57376 = c.fn->held_()[1];  Value v_57527 = c[0]; Value i_57528 = c[1]; 
return ({ const Value t125180[] = {Value(({ double t125183 = ({ double t125182 = (({ double t125181 = (num(v_57527) * 0.3); (t125181 + (num(element(own8_57525, i_57528)) * 0.7)); }) * 0.6); (t125182 + (num(element(get(k0_57376, NM(291), SITE(85324)), i_57528)) * 0.4)); }); (t125183 / num(element(get(k0_57376, NM(291), SITE(85325)), i_57528))); })), Value(0.7), Value(1.16)}; call(G.clamp4_220, undefined, t125180, uint32_t(3)); });
}
// side2 47844
Value w9265(const Call& c) { Globals& G = *now_; (void)c;     Value v_58324 = c[0]; Value most_58325 = c[1]; 
(void)(v_58324 = Value(Jmin(num(v_58324), num(most_58325))));
for (Walk t126264(G.SIDES_1429); t126264.next();) { Value q2_58326 = t126264.now();
if (less(q2_58326, v_58324, 3)) {
return q2_58326;
}
}
return Value(640.0);
}
// trampoline 49408
Value w9359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58808 = c[0]; Value e_58809 = c[1]; Value c2_58810 = c[2]; Value P14_58811 = c[3]; Value t_58812 = c[4]; 
(void)({ const Value t128033 = c2_58810; ({ const Value t128034[] = {Value(0.0), Value(1.8)}; invoke(t128033, NM(180), SITE(87168), t128034, uint32_t(2)); }); });
double a2_58813 = ({ double t128035 = ((-num(t_58812)) * 1.9); (t128035 * Jsign(num(get(e_58809, NM(2918), SITE(87169))))); }); double sq_58814 = (0.42 + (0.2 * std::sin(num(({ double t128036 = (num(t_58812) * 0.8); add(Value(t128036), get(e_58809, NM(49), SITE(87170))); })))));
(void)({ const Value t128037 = c2_58810; ({ const Value t128038[] = {Value(1.0), Value(1.0)}; invoke(t128037, NM(155), SITE(87171), t128038, uint32_t(2)); }); });
(void)({ const Value t128039 = c2_58810; ({ const Value t128040[] = {Value((0.15 * std::sin(num(t_58812))))}; invoke(t128039, NM(556), SITE(87172), t128040, uint32_t(1)); }); });
(void)({ const Value t128041 = c2_58810; invoke(t128041, NM(31), SITE(87173), nullptr, uint32_t(0)); });
(void)({ const Value t128042 = c2_58810; ({ const Value t128043[] = {Value(sq_58814), Value(1.0)}; invoke(t128042, NM(155), SITE(87174), t128043, uint32_t(2)); }); });
(void)({ const Value t128044 = c2_58810; invoke(t128044, NM(159), SITE(87175), nullptr, uint32_t(0)); });
(void)({ const Value t128045 = c2_58810; ({ const Value t128046[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1468)}; invoke(t128045, NM(175), SITE(87176), t128046, uint32_t(5)); }); });
(void)({ const Value t128048 = ({ const Value t128047[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_58811, undefined, t128047, uint32_t(1)); }); set(c2_58810, NM(25), t128048, SITE(87177)); t128048; });
(void)({ const Value t128049 = c2_58810; const Value t128051 = get(t128049, NM(45), SITE(87178)); const double t128052 = (num(t128051) * 0.75); set(t128049, NM(45), Value(t128052), SITE(87179)); t128052; });
(void)({ const Value t128053 = c2_58810; invoke(t128053, NM(161), SITE(87180), nullptr, uint32_t(0)); });
(void)({ const Value t128054 = c2_58810; const Value t128056 = get(t128054, NM(45), SITE(87181)); const double t128057 = (num(t128056) / 0.75); set(t128054, NM(45), Value(t128057), SITE(87182)); t128057; });
(void)({ const Value t128059 = ({ const Value t128058[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_58811, undefined, t128058, uint32_t(1)); }); set(c2_58810, NM(158), t128059, SITE(87183)); t128059; });
(void)({ const double t128060 = 0.24; set(c2_58810, NM(162), Value(t128060), SITE(87184)); t128060; });
(void)({ const Value t128061 = c2_58810; invoke(t128061, NM(159), SITE(87185), nullptr, uint32_t(0)); });
(void)({ const Value t128062 = c2_58810; ({ const Value t128063[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1468)}; invoke(t128062, NM(175), SITE(87186), t128063, uint32_t(5)); }); });
(void)({ const Value t128064 = c2_58810; invoke(t128064, NM(163), SITE(87187), nullptr, uint32_t(0)); });
(void)({ const Value t128065 = c2_58810; invoke(t128065, NM(38), SITE(87188), nullptr, uint32_t(0)); });
(void)({ const Value t128066 = get(K_58808, NM(239), SITE(87189)); set(c2_58810, NM(158), t128066, SITE(87190)); t128066; });
(void)({ const double t128067 = 0.06; set(c2_58810, NM(162), Value(t128067), SITE(87191)); t128067; });
(void)({ const Value t128068 = c2_58810; invoke(t128068, NM(159), SITE(87192), nullptr, uint32_t(0)); });
{ double i_58815 = 0.0;
for (; (i_58815 < 4.0); (i_58815 = (i_58815 + 1.0))) {
{
double b_58816 = (a2_58813 + (({ double t128070 = i_58815; (t128070 * G.TAU26_1468); }) / 4.0)); double X_58817 = ((std::cos(b_58816) * 1.75) * sq_58814); double Y_58818 = (std::sin(b_58816) * 1.75);
(void)({ const Value t128071 = c2_58810; ({ const Value t128072[] = {Value(X_58817), Value(Y_58818)}; invoke(t128071, NM(166), SITE(87193), t128072, uint32_t(2)); }); });
(void)({ const Value t128073 = c2_58810; ({ const Value t128074[] = {Value((X_58817 + 0.75)), Value((Y_58818 * 0.96))}; invoke(t128073, NM(165), SITE(87194), t128074, uint32_t(2)); }); });
}
} }
(void)({ const Value t128075 = c2_58810; invoke(t128075, NM(163), SITE(87195), nullptr, uint32_t(0)); });
return undefined;
}
// function 50451
Value w9444(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59353 = c[0]; 
return add(element(get(R3_59301, NM(1386), SITE(88456)), i_59353), Value(0.1));
}
// fires 51317
Value w9520(const Call& c) { Globals& G = *now_; (void)c;     Value place9_60156 = c[0]; 
Value i_60157 = ({ const Value t130916[] = {place9_60156}; call(G.engineOf_88, undefined, t130916, uint32_t(1)); });
if (truthy(element(G.OWN5_1511, i_60157))) {
return element(G.OWN5_1511, i_60157);
}
const Value t130918 = listOf(({ const Value t130917 = element(G.ENGINES_1509, i_60157); truthy(t130917) ? t130917 : listed({Value(4.0), TX(1621)}); })); Value n3_60158 = element(t130918, 0.0); Value k_60159 = element(t130918, 1.0);
return ({ const Value t130920 = ({ Value t130919 = G.FIRES_1510; element(t130919, add(k_60159, n3_60158)); }); truthy(t130920) ? t130920 : TX(2); });
}
// hand7 51733
Value f9561(double u_60309, double l_60310, double w_60311, Value c2_60312, Value p_60303) { Globals& G = *now_; if (missing(c2_60312)) c2_60312 = G.INK3_1489; 
return ({ const Value t131460 = p_60303; ({ const Value t131461[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60309 * G.TAU28_1485)) * l_60310)), Value((std::cos((u_60309 * G.TAU28_1485)) * l_60310))})}), c2_60312, Value(w_60311)}; invoke(t131460, NM(183), SITE(89772), t131461, uint32_t(3)); }); });
}
// function 51768
Value w9565(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60319 = c.fn->held_()[0]; const Value f3_60320 = c.fn->held_()[1]; const Value d_60321 = c.fn->held_()[2]; const Value w_60322 = c.fn->held_()[3];  Value p2_60327 = c[0]; 
return ({ const Value t131532[] = {p2_60327, s2_60319, f3_60320, d_60321, w_60322}; call(G.head2_1544, undefined, t131532, uint32_t(5)); });
}
// function 52117
Value w9625(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60476 = c[0]; 
(void)({ const Value t131863 = p3_60476; ({ const Value t131864[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4230), Value(0.03)}; invoke(t131863, NM(183), SITE(90010), t131864, uint32_t(3)); }); });
(void)({ const Value t131865 = p3_60476; ({ const Value t131866[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1558, Value(0.008)}; invoke(t131865, NM(221), SITE(90011), t131866, uint32_t(4)); }); });
(void)({ const Value t131867 = p3_60476; ({ const Value t131868[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7197), Value(0.0)}; invoke(t131867, NM(221), SITE(90012), t131868, uint32_t(3)); }); });
return undefined;
}
// function 52218
Value w9637(const Call& c) { (void)c;     Value p3_60520 = c[0]; 
(void)({ const Value t131964 = p3_60520; ({ const Value t131965[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5805), Value(0.05)}; invoke(t131964, NM(183), SITE(90065), t131965, uint32_t(3)); }); });
(void)({ const Value t131966 = p3_60520; ({ const Value t131967[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1636)}; invoke(t131966, NM(126), SITE(90066), t131967, uint32_t(5)); }); });
(void)({ const Value t131968 = p3_60520; ({ const Value t131969[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t131968, NM(314), SITE(90067), t131969, uint32_t(5)); }); });
return undefined;
}
// function 53601
Value w9702(const Call& c) { Globals& G = *now_; (void)c;     Value r_60865 = c[0]; 
Value o_60866 = Value(array());
{ double i_60867 = 1.0;
for (; ({ double t132558 = i_60867; less(Value(t132558), lengthOf(r_60865, SITE(90434)), 0); }); (void)(i_60867 = (i_60867 + 3.0))) {
(void)({ const Value t132559 = o_60866; ({ const Value t132560[] = {element(r_60865, i_60867), Value(({ Value t132562 = element(r_60865, (i_60867 + 1.0)); (num(t132562) * std::cos(({ Value t132561 = element(r_60865, (i_60867 + 2.0)); (num(t132561) * G.RAD6_1628); }))); })), Value(({ Value t132564 = element(r_60865, (i_60867 + 1.0)); (num(t132564) * std::sin(({ Value t132563 = element(r_60865, (i_60867 + 2.0)); (num(t132563) * G.RAD6_1628); }))); }))}; invoke(t132559, NM(2), SITE(90435), t132560, uint32_t(3)); }); });
} }
return o_60866;
}
// turning 54809
Value w9776(const Call& c) { (void)c;     Value l_61266 = c[0]; 
return ({ const Value t133362 = l_61266; ({ const Value t133363[] = {Value(function(w9777, "", 3, {l_61266}, 2)), Value(0.0)}; invoke(t133362, NM(498), SITE(90995), t133363, uint32_t(2)); }); });
}
// across 59252
Value w9800(const Call& c) { Globals& G = *now_; (void)c;     Value K_61355 = c[0]; Value i_61356 = c[1]; Value T4_61357 = c[2]; Value t133603 = c[3]; if (t133603.undef()) t133603 = Value(14.0); Value off3_61358 = t133603; 
Value R3_61359 = ({ const Value t133604[] = {K_61355}; call(G.river3_1760, undefined, t133604, uint32_t(1)); });
if (!truthy(R3_61359)) {
return null;
}
Value z_61360 = add(({ const Value t133605[] = {get(K_61355, NM(119), SITE(91122)), get(i_61356, NM(77), SITE(91123))}; call(G.far2_475, undefined, t133605, uint32_t(2)); }), off3_61358);
if (less(z_61360, Value(210.0), 0)) {
return null;
}
double m3_61361 = ({ Value t133606 = get(K_61355, NM(181), SITE(91124)); (num(t133606) / num(add(z_61360, get(K_61355, NM(285), SITE(91125))))); });
return made(SHAPE(1579), {R3_61359, z_61360, ({ Obj* t133607 = object(4); copyInto(t133607, T4_61357); t133607->put(NM(83), ({ const Value t133608 = K_61355; ({ const Value t133609[] = {get(i_61356, NM(77), SITE(91126)), z_61360}; invoke(t133608, NM(296), SITE(91127), t133609, uint32_t(2)); }); })); t133607->put(NM(8), ({ const Value t133610 = K_61355; ({ const Value t133611[] = {add(get(R3_61359, NM(422), SITE(91128)), Value(1.2)), z_61360}; invoke(t133610, NM(297), SITE(91129), t133611, uint32_t(2)); }); })); t133607->put(NM(235), Value(m3_61361)); Value{t133607}; })});
}
// observatory 60070
Value w9862(const Call& c) { Globals& G = *now_; (void)c;     Value K_61913 = c[0]; Value i_61914 = c[1]; Value T4_61915 = c[2]; 
Value P14_61916 = f126(K_61913, T4_61915, made(SHAPE(807), {({ const Value t135142 = K_61913; ({ const Value t135143[] = {Value(0.8), get(T4_61915, NM(235), SITE(92042))}; invoke(t135142, NM(30), SITE(92043), t135143, uint32_t(2)); }); })}));
(void)({ const Value t135144 = P14_61916; ({ const Value t135145[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1765}; invoke(t135144, NM(245), SITE(92044), t135145, uint32_t(2)); }); });
(void)({ const Value t135146 = P14_61916; ({ const Value t135147[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t135146, NM(82), SITE(92045), t135147, uint32_t(5)); }); });
(void)({ const Value t135148 = P14_61916; ({ const Value t135149[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t135150 = P14_61916; ({ const Value t135151[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t135150, NM(249), SITE(92046), t135151, uint32_t(1)); }); })}; invoke(t135148, NM(245), SITE(92047), t135149, uint32_t(2)); }); });
(void)({ const Value t135152 = P14_61916; ({ const Value t135153[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_61914, NM(106), SITE(92048))}; invoke(t135152, NM(254), SITE(92049), t135153, uint32_t(9)); }); });
(void)({ const Value t135154 = P14_61916; ({ const Value t135155[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t135154, NM(255), SITE(92050), t135155, uint32_t(5)); }); });
Value l_61917 = Value(array());
{ double e_61918 = 0.0;
for (; (e_61918 <= 12.0); (e_61918 = (e_61918 + 1.0))) {
{
double u_61919 = ((M_PI * e_61918) / 12.0);
(void)({ const Value t135157 = l_61917; ({ const Value t135158[] = {listed({Value((12.0 + (std::cos(u_61919) * 6.6))), Value((10.0 + (std::sin(u_61919) * 6.4)))})}; invoke(t135157, NM(2), SITE(92051), t135158, uint32_t(1)); }); });
}
} }
(void)({ const Value t135159 = P14_61916; ({ const Value t135160[] = {l_61917, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t135159, NM(245), SITE(92052), t135160, uint32_t(2)); }); });
(void)({ const Value t135161 = P14_61916; ({ const Value t135162[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_61916, NM(239), SITE(92053)), Value(0.8)}; invoke(t135161, NM(246), SITE(92054), t135162, uint32_t(3)); }); });
return undefined;
}
// paddle 60090
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61923 = c[0]; Value i_61924 = c[1]; Value T4_61925 = c[2]; 
for (Walk t135167(listed({Value(0.0), Value(1.0)})); t135167.next();) { Value e_61926 = t135167.now();
{
(void)({ const Value t135168 = get(K_61923, NM(128), SITE(92060)); invoke(t135168, NM(31), SITE(92061), nullptr, uint32_t(0)); });
(void)({ const Value t135169 = G.sights2_577; ({ const Value t135170[] = {K_61923, i_61924, ({ Obj* t135171 = object(2); copyInto(t135171, T4_61925); t135171->put(NM(126), Value(function(w9865, "r", 1, {T4_61925, e_61926}, 2))); Value{t135171}; })}; invoke(t135169, NM(2973), SITE(92062), t135170, uint32_t(3)); }); });
(void)({ const Value t135172 = get(K_61923, NM(128), SITE(92063)); invoke(t135172, NM(38), SITE(92064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60178
Value w9888(const Call& c) { (void)c;     Value a2_62023 = c[0]; Value b_62024 = c[1]; 
return Value(({ Value t135391 = element(b_62024, 0.0); (num(t135391) - num(element(a2_62023, 0.0))); }));
}
// function 60342
Value w9901(const Call& c) { (void)c;   const Value a2_62071 = c.fn->held_()[0];  Value __62074 = c[0]; Value e_62075 = c[1]; 
return listed({listed({({ Value t135591 = add(a2_62071, Value(0.44)); add(t135591, Value((num(e_62075) * 0.62))); }), Value(0.0)}), listed({({ Value t135592 = add(a2_62071, Value(0.4)); add(t135592, Value((num(e_62075) * 0.62))); }), Value(1.66)})});
}
// has 60629
Value w9949(const Call& c) { (void)c;     Value R3_62310 = c[0]; 
return get(R3_62310, NM(1823), SITE(92615));
}
// crystals 61465
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value K_62654 = c[0]; Value q2_62655 = c[1]; Value T4_62656 = c[2]; 
Value P14_62657 = f126(K_62654, T4_62656, undefined);
(void)({ const Value t136700[] = {P14_62657, Value((-1.4)), Value(2.8)}; call(G.table4_1858, undefined, t136700, uint32_t(3)); });
{ double e_62658 = 0.0;
for (; (e_62658 < 7.0); (e_62658 = (e_62658 + 1.0))) {
{
double a2_62659 = ((-1.2) + (e_62658 * 0.38)); double h4_62660 = (0.16 + (0.22 * num(({ const Value t136702[] = {get(q2_62655, NM(110), SITE(93032)), Value(e_62658)}; call(G.hash_224, undefined, t136702, uint32_t(2)); }))));
(void)({ const Value t136703 = P14_62657; ({ const Value t136704[] = {listed({listed({Value((a2_62659 - 0.09)), Value(0.8)}), listed({Value((a2_62659 - 0.06)), Value((0.8 + (h4_62660 * 0.7)))}), listed({Value(a2_62659), Value((0.8 + h4_62660))}), listed({Value((a2_62659 + 0.08)), Value((0.8 + (h4_62660 * 0.66)))}), listed({Value((a2_62659 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62658, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136703, NM(245), SITE(93033), t136704, uint32_t(2)); }); });
}
} }
(void)({ const Value t136705[] = {P14_62657, TX(7383), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1862, undefined, t136705, uint32_t(7)); });
if (truthy(({ const Value t136706[] = {K_62654}; call(G.out4_1853, undefined, t136706, uint32_t(1)); }))) {
{
(void)({ const Value t136707[] = {K_62654, q2_62655, Value((-2.3)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6554)})}; call(G.one3_1856, undefined, t136707, uint32_t(4)); });
(void)({ const Value t136708[] = {K_62654, q2_62655, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1856, undefined, t136708, uint32_t(5)); });
}
}
return undefined;
}
// cars 62627
Value w10133(const Call& c) { (void)c;     Value K_63042 = c[0]; Value i_63043 = c[1]; Value z_63044 = c[2]; Value list5_63045 = c[3]; 
for (Walk t137447(list5_63045); t137447.next();) { const Value t137448 = listOf(t137447.now()); Value x_63046 = element(t137448, 0.0); Value k_63047 = element(t137448, 1.0); Value col_63048 = element(t137448, 2.0); Value dir_63049 = element(t137448, 3.0);
(void)({ const Value t137449 = K_63042; ({ const Value t137450[] = {made(SHAPE(434), {k_63047, add(get(i_63043, NM(77), SITE(93441)), x_63046), ({ const Value t137451 = dir_63049; truthy(t137451) ? t137451 : Value(1.0); }), Value(0.0), Value(5.0), col_63048, Value(0.0), Value(1.0), Value(true)}), z_63044, Value(function(w10134, "", 1, {K_63042, z_63044}, 2))}; invoke(t137449, NM(1475), SITE(93442), t137450, uint32_t(3)); }); });
}
return undefined;
}
// motel 62668
Value w10138(const Call& c) { Globals& G = *now_; (void)c;     Value K_63065 = c[0]; Value i_63066 = c[1]; Value T4_63067 = c[2]; 
const Value t137468 = T4_63067; needObject(t137468); Value r_63068 = get(t137468, NM(126), SITE(93456)); Value P14_63069 = ({ const Value t137469[] = {K_63065, get(T4_63067, NM(83), SITE(93457)), add(get(T4_63067, NM(8), SITE(93458)), Value(1.0)), get(T4_63067, NM(235), SITE(93459)), get(T4_63067, NM(48), SITE(93460))}; call(G.pen4_1889, undefined, t137469, uint32_t(5)); }); Value mat5_63070 = ({ const Value t137470[] = {K_63065}; call(G.near5_1887, undefined, t137470, uint32_t(1)); }); double n3_63071 = 7.0; Value wall4_63072 = ({ const Value t137471[] = {({ Value t137473 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137473, double(i32((num(({ const Value t137472[] = {Value(1.0)}; call(r_63068, undefined, t137472, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63070, undefined, t137471, uint32_t(1)); }); Value door4_63073 = ({ const Value t137474[] = {({ Value t137476 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137476, double(i32((num(({ const Value t137475[] = {Value(2.0)}; call(r_63068, undefined, t137475, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63070, undefined, t137474, uint32_t(1)); }); Value roof4_63074 = ({ const Value t137477[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63070, undefined, t137477, uint32_t(1)); }); const Value t137478 = K_63065; needObject(t137478); Value c2_63075 = get(t137478, NM(128), SITE(93461));
(void)({ const double t137479 = 0.9; set(c2_63075, NM(162), Value(t137479), SITE(93462)); t137479; });
(void)({ const Value t137480 = P14_63069; ({ const Value t137481[] = {Value(4.0), Value(0.0), Value((n3_63071 * 4.3)), Value(2.9), wall4_63072}; invoke(t137480, NM(82), SITE(93463), t137481, uint32_t(5)); }); });
{ double e_63077 = 0.0;
for (; (e_63077 < n3_63071); (e_63077 = (e_63077 + 1.0))) {
{
double a2_63078 = (4.0 + (e_63077 * 4.3));
(void)({ const Value t137483 = P14_63069; ({ const Value t137484[] = {Value((a2_63078 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63073}; invoke(t137483, NM(82), SITE(93464), t137484, uint32_t(5)); }); });
(void)({ const Value t137485 = P14_63069; ({ const Value t137486[] = {Value((a2_63078 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137487[] = {K_63065, ({ const Value t137488[] = {Value((20.0 + e_63077))}; call(r_63068, undefined, t137488, uint32_t(1)); })}; call(G.pane2_1888, undefined, t137487, uint32_t(2)); }), Value(true)}; invoke(t137485, NM(82), SITE(93465), t137486, uint32_t(6)); }); });
(void)({ const Value t137489 = P14_63069; ({ const Value t137490[] = {Value((a2_63078 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137491[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63070, undefined, t137491, uint32_t(1)); }), Value(false)}; invoke(t137489, NM(82), SITE(93466), t137490, uint32_t(6)); }); });
if (less(get(get(K_63065, NM(171), SITE(93467)), NM(203), SITE(93468)), Value(0.01), 1)) {
{
(void)({ const Value t137494 = ({ const Value t137492 = K_63065; ({ const Value t137493[] = {G.WARM9_1883, get(get(K_63065, NM(171), SITE(93469)), NM(203), SITE(93470))}; invoke(t137492, NM(233), SITE(93471), t137493, uint32_t(2)); }); }); set(c2_63075, NM(25), t137494, SITE(93472)); t137494; });
(void)({ const Value t137495 = c2_63075; ({ const Value t137496[] = {Value((num(({ const Value t137497 = P14_63069; ({ const Value t137498[] = {Value((a2_63078 + 1.62))}; invoke(t137497, NM(83), SITE(93473), t137498, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137499 = P14_63069; ({ const Value t137500[] = {Value(2.2)}; invoke(t137499, NM(241), SITE(93474), t137500, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137495, NM(44), SITE(93475), t137496, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137501 = P14_63069; ({ const Value t137502[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(2.8)})}), roof4_63074}; invoke(t137501, NM(245), SITE(93476), t137502, uint32_t(2)); }); });
if (less(get(get(K_63065, NM(171), SITE(93477)), NM(203), SITE(93478)), Value(0.01), 1)) {
(void)({ const Value t137503[] = {K_63065, P14_63069, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63071 * 4.3))), Value(3.3)})})}), ({ Value t137505 = G.NEON2_1886; element(t137505, ({ Value t137504 = G.COLS2_1919; element(t137504, Jmod(num(get(i_63066, NM(106), SITE(93479))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1891, undefined, t137503, uint32_t(5)); });
}
(void)({ const Value t137506 = P14_63069; ({ const Value t137507[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63072}; invoke(t137506, NM(245), SITE(93480), t137507, uint32_t(2)); }); });
(void)({ const Value t137508 = P14_63069; ({ const Value t137509[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63074}; invoke(t137508, NM(245), SITE(93481), t137509, uint32_t(2)); }); });
(void)({ const Value t137510 = P14_63069; ({ const Value t137511[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137512 = K_63065; ({ const Value t137513[] = {({ const Value t137514 = K_63065; ({ const Value t137515[] = {({ const Value t137516 = get(K_63065, NM(171), SITE(93482)); ({ const Value t137517[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137516, NM(267), SITE(93483), t137517, uint32_t(1)); }); }), G.WARM9_1883, Value((0.75 * num(get(get(K_63065, NM(171), SITE(93484)), NM(203), SITE(93485)))))}; invoke(t137514, NM(234), SITE(93486), t137515, uint32_t(3)); }); })}; invoke(t137512, NM(233), SITE(93487), t137513, uint32_t(1)); }); })}; invoke(t137510, NM(245), SITE(93488), t137511, uint32_t(2)); }); });
(void)({ const Value t137518 = P14_63069; ({ const Value t137519[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137518, NM(246), SITE(93489), t137519, uint32_t(1)); }); });
(void)({ const Value t137520 = P14_63069; ({ const Value t137521[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63073}; invoke(t137520, NM(82), SITE(93490), t137521, uint32_t(5)); }); });
(void)({ const Value t137522 = P14_63069; ({ const Value t137523[] = {TX(7408), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137524 = K_63065; ({ const Value t137525[] = {G.WHITE9_1882, Value(0.8)}; invoke(t137524, NM(233), SITE(93491), t137525, uint32_t(2)); }); })}; invoke(t137522, NM(37), SITE(93492), t137523, uint32_t(5)); }); });
if (less(({ const Value t137526[] = {Value(3.0)}; call(r_63068, undefined, t137526, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137527 = P14_63069; ({ const Value t137528[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137529[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63070, undefined, t137529, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63067, NM(235), SITE(93493))))))}; invoke(t137527, NM(246), SITE(93494), t137528, uint32_t(3)); }); });
Value l2_63079 = Value(array());
{ double e_63080 = 0.0;
for (; (e_63080 < 11.0); (e_63080 = (e_63080 + 1.0))) {
{
double t_63081 = ((-0.35) + ((e_63080 / 10.0) * 3.85));
(void)({ const Value t137531 = l2_63079; ({ const Value t137532[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63081) * 1.4))), Value((8.3 + (std::sin(t_63081) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63081) * 2.3))), Value((7.9 + (std::sin(t_63081) * 1.0)))})})}; invoke(t137531, NM(2), SITE(93495), t137532, uint32_t(1)); }); });
}
} }
(void)({ const Value t137533 = P14_63069; ({ const Value t137534[] = {l2_63079, ({ const Value t137535[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63070, undefined, t137535, uint32_t(1)); }), Value(1.5)}; invoke(t137533, NM(246), SITE(93496), t137534, uint32_t(3)); }); });
}
}
(void)f2435(K_63065, P14_63069, (-17.0), made(SHAPE(1619), {get(i_63066, NM(106), SITE(93497)), ({ Value t137536 = get(G.NAMES5_1918, NM(2985), SITE(93498)); element(t137536, Jmod(num(get(i_63066, NM(106), SITE(93499))), 6.0)); })}));
Value l_63076 = Value(array());
{ double e_63082 = 0.0;
for (; (e_63082 < 4.0); (e_63082 = (e_63082 + 1.0))) {
if (less(({ const Value t137538[] = {Value((40.0 + e_63082))}; call(r_63068, undefined, t137538, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137539 = l_63076; ({ const Value t137540[] = {listed({Value((7.0 + (e_63082 * 8.2))), ({ Value t137542 = listed({TX(1284), TX(1959), TX(2056), TX(6553), TX(312)}); element(t137542, double(i32((num(({ const Value t137541[] = {Value((44.0 + e_63082))}; call(r_63068, undefined, t137541, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137544 = listed({TX(1963), TX(1960), TX(362), TX(7409), TX(7410)}); element(t137544, double(i32((num(({ const Value t137543[] = {Value((48.0 + e_63082))}; call(r_63068, undefined, t137543, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137545[] = {Value((52.0 + e_63082))}; call(r_63068, undefined, t137545, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137539, NM(2), SITE(93500), t137540, uint32_t(1)); }); });
}
} }
(void)({ const Value t137546[] = {K_63065, i_63066, Value((num(get(i_63066, NM(108), SITE(93501))) - 6.0)), l_63076}; call(G.cars_1920, undefined, t137546, uint32_t(4)); });
if (less(({ const Value t137547[] = {Value(6.0)}; call(r_63068, undefined, t137547, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137548[] = {K_63065, Value((1.0 - num(({ const Value t137549[] = {K_63065, ({ const Value t137550[] = {Value(61.0)}; call(r_63068, undefined, t137550, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1921, undefined, t137549, uint32_t(4)); })))), Value(function(w10139, "", 0, {K_63065, i_63066, r_63068}, 2))}; call(G.shown_1922, undefined, t137548, uint32_t(3)); });
}
return undefined;
}
// function 64520
Value w10310(const Call& c) { (void)c;   const Value f3_64009 = c.fn->held_()[0]; const Value r_64019 = c.fn->held_()[1]; Box* i_64016 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_64017 = num(c.fn->held_()[3]); const Value on13_64022 = c.fn->held_()[4];  Value K2_64025 = c[0]; Value P14_64026 = c[1]; 
return ({ const Value t140146[] = {P14_64026, r_64019, i_64016->v, Value(X_64017), get(P14_64026, NM(1154), SITE(95148)), K2_64025, on13_64022}; call(f3_64009, undefined, t140146, uint32_t(7)); });
}
// rise 65669
double f10369(Value d_64171, double L3_64163, double R3_64164) { 
double a2_64172 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_64171)) - 105.0) / ((L3_64163 + R3_64164) - 105.0))));
return (5.0 + (((30.0 * a2_64172) * a2_64172) * (3.0 - (2.0 * a2_64172))));
}
// creek 67203
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_65155 = c[0]; Value P14_65156 = c[1]; Value a2_65157 = c[2]; Value b_65158 = c[3]; Value s2_65159 = c[4]; 
double n3_65160 = 16.0; Value up6_65161 = Value(array()); Value low9_65162 = Value(array());
{ double e_65163 = 0.0;
for (; (e_65163 <= n3_65160); (e_65163 = (e_65163 + 1.0))) {
{
double u_65164 = (e_65163 / n3_65160); Value x_65165 = add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * u_65164))); double w_65166 = (0.17 * Jpow(std::sin((M_PI * u_65164)), 0.5));
(void)({ const Value t143071 = up6_65161; ({ const Value t143072[] = {listed({x_65165, Value((0.05 + (w_65166 * (0.7 + (0.6 * num(({ const Value t143073[] = {s2_65159, Value(e_65163), Value(1.0)}; call(G.hash_224, undefined, t143073, uint32_t(3)); })))))))})}; invoke(t143071, NM(2), SITE(96910), t143072, uint32_t(1)); }); });
(void)({ const Value t143074 = low9_65162; ({ const Value t143075[] = {listed({x_65165, Value((0.02 - (w_65166 * (0.7 + (0.6 * num(({ const Value t143076[] = {s2_65159, Value(e_65163), Value(2.0)}; call(G.hash_224, undefined, t143076, uint32_t(3)); })))))))})}; invoke(t143074, NM(2), SITE(96911), t143075, uint32_t(1)); }); });
}
} }
(void)({ const Value t143077 = P14_65156; ({ const Value t143078[] = {({ Arr* t143079 = array(2); spread(t143079, up6_65161); spread(t143079, ({ const Value t143080 = low9_65162; invoke(t143080, NM(201), SITE(96912), nullptr, uint32_t(0)); })); Value{t143079}; }), ({ const Value t143081 = K_65155; ({ const Value t143082[] = {({ const Value t143083 = K_65155; ({ const Value t143084[] = {get(get(K_65155, NM(171), SITE(96913)), NM(274), SITE(96914)), get(get(K_65155, NM(171), SITE(96915)), NM(78), SITE(96916)), Value(0.4)}; invoke(t143083, NM(234), SITE(96917), t143084, uint32_t(3)); }); })}; invoke(t143081, NM(233), SITE(96918), t143082, uint32_t(1)); }); }), Value(false)}; invoke(t143077, NM(245), SITE(96919), t143078, uint32_t(3)); }); });
(void)({ const Value t143085 = P14_65156; ({ const Value t143086[] = {listed({listed({listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.2))), Value(0.06)}), listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.55))), Value((-0.03))}), listed({add(a2_65157, Value(((num(b_65158) - num(a2_65157)) * 0.8))), Value(0.0)})})}), ({ const Value t143087 = K_65155; ({ const Value t143088[] = {({ const Value t143089 = K_65155; ({ const Value t143090[] = {get(get(K_65155, NM(171), SITE(96920)), NM(274), SITE(96921)), G.WHITE2_391, Value((0.4 * num(get(get(K_65155, NM(171), SITE(96922)), NM(263), SITE(96923)))))}; invoke(t143089, NM(234), SITE(96924), t143090, uint32_t(3)); }); }), Value(0.7)}; invoke(t143087, NM(233), SITE(96925), t143088, uint32_t(2)); }); }), Value(0.8)}; invoke(t143085, NM(246), SITE(96926), t143086, uint32_t(3)); }); });
{ double e_65167 = 0.0;
for (; (e_65167 < 7.0); (e_65167 = (e_65167 + 1.0))) {
{
Value x_65168 = add(a2_65157, Value(({ double t143093 = (num(b_65158) - num(a2_65157)); (t143093 * (0.06 + (0.88 * num(({ const Value t143092[] = {s2_65159, Value(e_65167), Value(3.0)}; call(G.hash_224, undefined, t143092, uint32_t(3)); }))))); }))); double y_65169 = (truthy(double(i32(e_65167) & i32(1.0))) ? 0.12 : (-0.16)); double k_65170 = (0.14 + (0.16 * num(({ const Value t143094[] = {s2_65159, Value(e_65167), Value(4.0)}; call(G.hash_224, undefined, t143094, uint32_t(3)); }))));
(void)({ const Value t143095 = P14_65156; ({ const Value t143096[] = {listed({listed({Value((num(x_65168) - k_65170)), Value(y_65169)}), listed({Value((num(x_65168) - (k_65170 * 0.6))), Value((y_65169 + (k_65170 * 0.8)))}), listed({add(x_65168, Value((k_65170 * 0.5))), Value((y_65169 + (k_65170 * 0.7)))}), listed({add(x_65168, Value(k_65170)), Value(y_65169)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t143095, NM(245), SITE(96927), t143096, uint32_t(2)); }); });
}
} }
return undefined;
}
// h4 67536
Value f10572(double j_65405, Value q2_65390, Box* e_65396) { Globals& G = *now_; 
return ({ const Value t143602[] = {get(q2_65390, NM(110), SITE(97259)), e_65396->v, Value((j_65405 + 80.0))}; call(G.hash_224, undefined, t143602, uint32_t(3)); });
}
// ranger 68170
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65771 = c[0]; Value q2_65772 = c[1]; Value T4_65773 = c[2]; 
(void)({ const Value t144525[] = {K_65771, q2_65772, Value((-4.6)), TX(2056), Value(4.9), TX(2097)}; call(G.lying2_2070, undefined, t144525, uint32_t(6)); });
(void)({ const Value t144526[] = {K_65771, q2_65772, Value(0.2), made(SHAPE(1699), {Value(1.0), Value(2.0), TX(7866), TX(7867), TX(7868), TX(625)})}; call(G.one4_2065, undefined, t144526, uint32_t(4)); });
{ double e_65774 = 0.0;
for (; (e_65774 < 4.0); (e_65774 = (e_65774 + 1.0))) {
(void)({ const Value t144528[] = {K_65771, q2_65772, Value((2.0 + (e_65774 * 0.9))), made(SHAPE(1672), {Value((-1.0)), Value((((e_65774 == 1.0) || (e_65774 == 3.0)) ? 0.7 : 1.0)), ((e_65774 == 2.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((e_65774 + 1.0))}; call(G.one4_2065, undefined, t144528, uint32_t(5)); });
} }
return undefined;
}
// species 69567
Value w10747(const Call& c) { (void)c;     Value r_66411 = c[0]; 
return (less(r_66411, Value(0.4), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_66411, Value(0.6), 0) ? listed({TX(7540), Value(0.6), Value(1.4)}) : (less(r_66411, Value(0.74), 0) ? listed({TX(7905), Value(2.2), Value(4.0)}) : (less(r_66411, Value(0.86), 0) ? listed({TX(7539), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// gum 69820
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66547 = c[0]; 
Value L3_66549 = Value(array()); Value W8_66550 = listed({({ const Value t146353[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2116, undefined, t146353, uint32_t(6)); }), ({ const Value t146354[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2116, undefined, t146354, uint32_t(6)); })});
{ double i_66552 = 0.0;
for (; (i_66552 < 7.0); (i_66552 = (i_66552 + 1.0))) {
{
double y_66553 = (0.42 + (i_66552 * 0.08)); double d_66554 = (truthy(double(i32(i_66552) & i32(1.0))) ? 1.0 : (-1.0)); double x_66555 = ({ double t146356 = (d_66554 * (0.1 + (0.1 * num(f10772(i_66552, s2_66547))))); (t146356 * (1.0 - (i_66552 * 0.06))); });
(void)({ const Value t146357 = W8_66550; ({ const Value t146358[] = {({ const Value t146359[] = {Value(0.02), Value((y_66553 - 0.08)), Value(x_66555), Value(y_66553), Value(0.009), Value(0.004)}; call(G.stick2_2116, undefined, t146359, uint32_t(6)); })}; invoke(t146357, NM(2), SITE(98899), t146358, uint32_t(1)); }); });
(void)({ const Value t146360 = L3_66549; ({ const Value t146361[] = {({ const Value t146362[] = {Value(({ double t146363 = (num(s2_66547) * 5.0); (t146363 + i_66552); })), Value(x_66555), Value((y_66553 + 0.03)), Value((0.11 + (0.05 * num(f10772((20.0 + i_66552), s2_66547))))), Value((0.07 + (0.03 * num(f10772((30.0 + i_66552), s2_66547))))), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146362, uint32_t(7)); })}; invoke(t146360, NM(2), SITE(98900), t146361, uint32_t(1)); }); });
}
} }
(void)({ const Value t146364 = L3_66549; ({ const Value t146365[] = {({ const Value t146366[] = {Value(((num(s2_66547) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2117, undefined, t146366, uint32_t(7)); })}; invoke(t146364, NM(2), SITE(98901), t146365, uint32_t(1)); }); });
return ({ const Value t146367[] = {({ const Value t146368[] = {L3_66549, W8_66550}; call(G.many2_2115, undefined, t146368, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2119, undefined, t146367, uint32_t(2)); });
}
// h4 69895
Value f10783(double n4_66624, Value s2_66618) { Globals& G = *now_; 
return ({ const Value t146458[] = {s2_66618, Value(n4_66624)}; call(G.hash_224, undefined, t146458, uint32_t(2)); });
}
// thorn 69933
Value w10790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146481[] = {Value(6.0), G.thorn_2124}; call(G.set5_2114, undefined, t146481, uint32_t(2)); });
}
// each 70288
Value w10847(const Call& c) { (void)c;   const Value K_66817 = c.fn->held_()[0];  Value j_66825 = c[0]; 
return made(SHAPE(1717), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_66817, NM(123), SITE(99040))) * 0.7)), j_66825))))))});
}
// ferry 71229
Value w10984(const Call& c) { Globals& G = *now_; (void)c;     Value K_67514 = c[0]; Value i_67515 = c[1]; Value T4_67516 = c[2]; 
if (!truthy(({ const Value t148737[] = {K_67514, i_67515, Value((-230.0)), Value(230.0)}; call(G.wide2_2179, undefined, t148737, uint32_t(4)); }))) {
return undefined;
}
double t_67517 = Jmod(num(({ double t148740 = (num(get(K_67514, NM(123), SITE(100367))) / 130.0); add(Value(t148740), ({ const Value t148738 = T4_67516; ({ const Value t148739[] = {Value(1.0)}; invoke(t148738, NM(126), SITE(100368), t148739, uint32_t(1)); }); })); })), 2.0); Value u_67518 = ({ const Value t148741[] = {Value(((t_67517 < 1.0) ? t_67517 : (2.0 - t_67517))), Value(0.06), Value(0.94)}; call(G.ease_223, undefined, t148741, uint32_t(3)); }); double a2_67519 = ((num(u_67518) - 0.5) * 380.0); Value y_67520 = ({ const Value t148742 = K_67514; ({ const Value t148743[] = {Value(G.RIVER2_2187), get(i_67515, NM(108), SITE(100369))}; invoke(t148742, NM(297), SITE(100370), t148743, uint32_t(2)); }); }); Value P14_67521 = ({ const Value t148744[] = {K_67514, ({ const Value t148745 = K_67514; ({ const Value t148746[] = {add(get(i_67515, NM(77), SITE(100371)), Value(a2_67519)), get(i_67515, NM(108), SITE(100372))}; invoke(t148745, NM(296), SITE(100373), t148746, uint32_t(2)); }); }), y_67520, get(T4_67516, NM(235), SITE(100374)), get(T4_67516, NM(48), SITE(100375))}; call(G.pen4_1889, undefined, t148744, uint32_t(5)); });
(void)({ const Value t148747[] = {K_67514, ({ const Value t148748 = P14_67521; ({ const Value t148749[] = {Value(0.0)}; invoke(t148748, NM(83), SITE(100376), t148749, uint32_t(1)); }); }), add(y_67520, Value(2.0)), Value((10.0 * num(get(T4_67516, NM(235), SITE(100377))))), Value(3.0)}; call(G.ripple_2185, undefined, t148747, uint32_t(5)); });
(void)({ const Value t148750 = P14_67521; ({ const Value t148751[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t148752 = T4_67516; ({ const Value t148753[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t148752, NM(240), SITE(100378), t148753, uint32_t(1)); }); })}; invoke(t148750, NM(245), SITE(100379), t148751, uint32_t(2)); }); });
for (Walk t148754(listed({listed({TX(1051), Value((-4.6)), TX(7745)}), listed({TX(1287), Value(2.2), TX(7974)})})); t148754.next();) { const Value t148755 = listOf(t148754.now()); Value k_67522 = element(t148755, 0.0); Value x_67523 = element(t148755, 1.0); Value c2_67524 = element(t148755, 2.0);
(void)({ const Value t148756 = K_67514; ({ const Value t148757[] = {made(SHAPE(1750), {k_67522, add(add(get(i_67515, NM(77), SITE(100380)), Value(a2_67519)), x_67523), Value(1.0), Value(0.0), Value(5.0), c2_67524, Value(0.0), Value(1.0), Value(true), (equal(k_67522, TX(1051)) ? TX(7978) : TX(7975))}), get(i_67515, NM(108), SITE(100381)), Value(function(w10985, "", 0, {}, 2))}; invoke(t148756, NM(1475), SITE(100382), t148757, uint32_t(3)); }); });
}
(void)({ const Value t148758 = P14_67521; ({ const Value t148759[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t148760 = T4_67516; ({ const Value t148761[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t148760, NM(240), SITE(100383), t148761, uint32_t(1)); }); })}; invoke(t148758, NM(82), SITE(100384), t148759, uint32_t(5)); }); });
(void)({ const Value t148762 = P14_67521; ({ const Value t148763[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148764 = T4_67516; ({ const Value t148765[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t148764, NM(240), SITE(100385), t148765, uint32_t(1)); }); })}; invoke(t148762, NM(82), SITE(100386), t148763, uint32_t(5)); }); });
(void)({ const Value t148766 = P14_67521; ({ const Value t148767[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t148768 = K_67514; ({ const Value t148769[] = {G.WARM10_2147, Value((0.85 * num(({ const Value t148770[] = {K_67514, get(i_67515, NM(106), SITE(100387))}; call(G.lamp4_2142, undefined, t148770, uint32_t(2)); }))))}; invoke(t148768, NM(233), SITE(100388), t148769, uint32_t(2)); }); }), Value(false)}; invoke(t148766, NM(82), SITE(100389), t148767, uint32_t(6)); }); });
(void)({ const Value t148771 = P14_67521; ({ const Value t148772[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T4_67516, NM(48), SITE(100390)), Value(0.9)}; invoke(t148771, NM(246), SITE(100391), t148772, uint32_t(3)); }); });
return undefined;
}
// seals 71589
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_67744 = c[0]; Value i_67745 = c[1]; Value T03_67746 = c[2]; 
if (!truthy(({ const Value t149496[] = {K_67744, i_67745, Value((-40.0)), Value(40.0)}; call(G.wide2_2179, undefined, t149496, uint32_t(4)); }))) {
return undefined;
}
Value T4_67747 = ({ const Value t149497[] = {K_67744, i_67745, T03_67746, Value((-4.0))}; call(G.shoreline_2191, undefined, t149497, uint32_t(4)); }); Value y_67748 = ({ const Value t149498 = K_67744; ({ const Value t149499[] = {Value(1.3), get(T4_67747, NM(108), SITE(100879))}; invoke(t149498, NM(297), SITE(100880), t149499, uint32_t(2)); }); }); Value P14_67749 = ({ const Value t149500[] = {K_67744, get(T4_67747, NM(83), SITE(100881)), y_67748, get(T4_67747, NM(235), SITE(100882)), get(T4_67747, NM(48), SITE(100883))}; call(G.pen4_1889, undefined, t149500, uint32_t(5)); });
(void)({ const Value t149501 = P14_67749; ({ const Value t149502[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t149503 = T4_67747; ({ const Value t149504[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t149503, NM(240), SITE(100884), t149504, uint32_t(1)); }); })}; invoke(t149501, NM(245), SITE(100885), t149502, uint32_t(2)); }); });
{ double j_67750 = 0.0;
for (; (j_67750 < 34.0); (j_67750 = (j_67750 + 1.0))) {
{
double x_67751 = ((-31.0) + (63.0 * num(({ const Value t149506 = T4_67747; ({ const Value t149507[] = {Value((j_67750 + 100.0))}; invoke(t149506, NM(126), SITE(100886), t149507, uint32_t(1)); }); })))); double b_67752 = (0.9 - (1.4 * num(({ const Value t149508 = T4_67747; ({ const Value t149509[] = {Value((j_67750 + 140.0))}; invoke(t149508, NM(126), SITE(100887), t149509, uint32_t(1)); }); })))); double d_67753 = (less(({ const Value t149510 = T4_67747; ({ const Value t149511[] = {Value((j_67750 + 180.0))}; invoke(t149510, NM(126), SITE(100888), t149511, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_67754 = (less(({ const Value t149513 = T4_67747; ({ const Value t149514[] = {Value((j_67750 + 220.0))}; invoke(t149513, NM(126), SITE(100890), t149514, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t149512 = (num(get(K_67744, NM(123), SITE(100889))) * 1.4); (t149512 + j_67750); })))) : 0.16); double k_67755 = (less(({ const Value t149515 = T4_67747; ({ const Value t149516[] = {Value((j_67750 + 260.0))}; invoke(t149515, NM(126), SITE(100891), t149516, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t149517 = P14_67749; ({ const Value t149518[] = {listed({f11017((-1.0), 0.0, x_67751, d_67753, k_67755, b_67752), f11017((-0.8), 0.3, x_67751, d_67753, k_67755, b_67752), f11017((-0.1), 0.5, x_67751, d_67753, k_67755, b_67752), f11017(0.3, (0.42 + (up6_67754 * 0.6)), x_67751, d_67753, k_67755, b_67752), f11017(0.42, (0.55 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.62, (0.56 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.8, (0.42 + up6_67754), x_67751, d_67753, k_67755, b_67752), f11017(0.62, (0.3 + (up6_67754 * 0.4)), x_67751, d_67753, k_67755, b_67752), f11017(0.7, 0.0, x_67751, d_67753, k_67755, b_67752)}), ({ const Value t149519 = T4_67747; ({ const Value t149520[] = {({ Value t149521 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t149521, Jmod(j_67750, 3.0)); })}; invoke(t149519, NM(240), SITE(100892), t149520, uint32_t(1)); }); }), Value(less(get(T4_67747, NM(235), SITE(100893)), Value(2.4), 1))}; invoke(t149517, NM(245), SITE(100894), t149518, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72113
Value w11043(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value X_67861 = c.fn->held_()[1]; const Value z_67862 = c.fn->held_()[2]; const Value o_67863 = c.fn->held_()[3];   
return ({ const Value t149832 = K_67842; ({ const Value t149833[] = {X_67861, z_67862, o_67863}; invoke(t149832, NM(125), SITE(101112), t149833, uint32_t(3)); }); });
}
// function 72133
Value w11057(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67894 = c.fn->held_()[0];  Value k_67896 = c[0]; Value P14_67897 = c[1]; 
return ({ const Value t149867[] = {({ const Value t149868[] = {k_67896}; call(G.onPavement_2204, undefined, t149868, uint32_t(1)); }), P14_67897}; call(paint4_67894, undefined, t149867, uint32_t(2)); });
}
// function 72140
Value w11059(const Call& c) { (void)c;   const Value heap5_67904 = c.fn->held_()[0]; const Value land_67898 = c.fn->held_()[1]; const Value k_67900 = c.fn->held_()[2];   
return ({ const Value t149914 = ({ const Value t149910 = ({ const Value t149905 = heap5_67904; !truthy(t149905) ? t149905 : Value(!truthy(({ Value t149902; t149902 = ({ const Value t149903 = get(land_67898, NM(1428), SITE(101148)); if (t149903.none()) goto L149901; ({ const Value t149904[] = {k_67900}; invoke(t149903, NM(57), SITE(101149), t149904, uint32_t(1)); }); }); L149901: t149902; }))); }); !truthy(t149910) ? t149910 : Value(!truthy(({ Value t149907; t149907 = ({ const Value t149908 = get(land_67898, NM(1424), SITE(101150)); if (t149908.none()) goto L149906; ({ const Value t149909[] = {k_67900}; invoke(t149908, NM(57), SITE(101151), t149909, uint32_t(1)); }); }); L149906: t149907; }))); }); !truthy(t149914) ? t149914 : Value(!truthy(({ Value t149912; t149912 = ({ const Value t149913 = get(land_67898, NM(1493), SITE(101152)); if (t149913.none()) goto L149911; element(t149913, k_67900); }); L149911: t149912; }))); });
}
// lanterns 72581
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68065 = c[0]; 
const Value t150431 = S37_68065; needObject(t150431); Value P14_68066 = get(t150431, NM(633), SITE(101449)); Value mat5_68067 = get(t150431, NM(240), SITE(101450)); Value K_68068 = get(t150431, NM(988), SITE(101451));
(void)({ const Value t150432 = P14_68066; ({ const Value t150433[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_68065, NM(621), SITE(101452)), get(S37_68065, NM(546), SITE(101453))}; invoke(t150432, NM(246), SITE(101454), t150433, uint32_t(3)); }); });
{ double e_68069 = 0.0;
for (; (e_68069 < 5.0); (e_68069 = (e_68069 + 1.0))) {
{
double x_68070 = ((-1.5) + (e_68069 * 0.76)); double h4_68071 = (1.9 - (0.28 * double(i32(e_68069) & i32(1.0)))); Value q2_68072 = ({ Value t150435 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t150435, Jmod(e_68069, 3.0)); });
(void)({ const Value t150436 = P14_68066; ({ const Value t150437[] = {listed({listed({listed({Value(x_68070), Value(2.35)}), listed({Value(x_68070), Value((h4_68071 + 0.26))})})}), get(S37_68065, NM(239), SITE(101455)), Value(0.8)}; invoke(t150436, NM(246), SITE(101456), t150437, uint32_t(3)); }); });
(void)({ const Value t150438 = P14_68066; ({ const Value t150439[] = {listed({listed({Value((x_68070 - 0.09)), Value((h4_68071 - 0.3))}), listed({Value((x_68070 - 0.2)), Value(h4_68071)}), listed({Value((x_68070 - 0.1)), Value((h4_68071 + 0.26))}), listed({Value((x_68070 + 0.1)), Value((h4_68071 + 0.26))}), listed({Value((x_68070 + 0.2)), Value(h4_68071)}), listed({Value((x_68070 + 0.09)), Value((h4_68071 - 0.3))})}), ({ const Value t150440 = K_68068; ({ const Value t150441[] = {({ const Value t150442 = K_68068; ({ const Value t150443[] = {({ const Value t150444 = get(K_68068, NM(171), SITE(101457)); ({ const Value t150445[] = {q2_68072}; invoke(t150444, NM(267), SITE(101458), t150445, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t150446 = (0.8 * num(get(S37_68065, NM(204), SITE(101459)))); (t150446 * num(get(S37_68065, NM(924), SITE(101460)))); }))}; invoke(t150442, NM(234), SITE(101461), t150443, uint32_t(3)); }); })}; invoke(t150440, NM(233), SITE(101462), t150441, uint32_t(1)); }); })}; invoke(t150438, NM(245), SITE(101463), t150439, uint32_t(2)); }); });
if (less(get(S37_68065, NM(204), SITE(101464)), Value(0.03), 1)) {
(void)({ const Value t150447[] = {K_68068, ({ const Value t150448 = P14_68066; ({ const Value t150449[] = {Value(x_68070)}; invoke(t150448, NM(83), SITE(101465), t150449, uint32_t(1)); }); }), ({ const Value t150450 = P14_68066; ({ const Value t150451[] = {Value(h4_68071)}; invoke(t150450, NM(241), SITE(101466), t150451, uint32_t(1)); }); }), Value((1.3 * num(get(S37_68065, NM(235), SITE(101467))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t150452 = (0.34 * num(get(S37_68065, NM(204), SITE(101468)))); (t150452 * num(get(S37_68065, NM(924), SITE(101469)))); }))}; call(G.glow_1890, undefined, t150447, uint32_t(6)); });
}
}
} }
(void)({ const Value t150453 = S37_68065; ({ const Value t150454[] = {Value(function(w11113, "", 0, {P14_68066, mat5_68067, S37_68065}, 2))}; invoke(t150453, NM(1034), SITE(101470), t150454, uint32_t(1)); }); });
(void)({ const Value t150455[] = {S37_68065, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2206, undefined, t150455, uint32_t(4)); });
(void)({ const Value t150456[] = {S37_68065, Value(2.5)}; call(G.seller_2215, undefined, t150456, uint32_t(2)); });
(void)({ const Value t150457[] = {S37_68065, listed({Value((-0.6))})}; call(G.buyers_2216, undefined, t150457, uint32_t(2)); });
return undefined;
}
// function 73744
Value w11193(const Call& c) { (void)c;   const Value G16_68418 = c.fn->held_()[0];  Value g_68423 = c[0]; 
return Value(!equal(g_68423, get(G16_68418, NM(209), SITE(101870))));
}
// kmstone 74610
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_69037 = c[0]; Value q2_69038 = c[1]; Value T4_69039 = c[2]; 
const Value t153143 = T4_69039; needObject(t153143); Value m3_69040 = get(t153143, NM(235), SITE(103136)); Value P14_69041 = ({ const Value t153144[] = {K_69037, get(T4_69039, NM(7), SITE(103137)), get(T4_69039, NM(8), SITE(103138)), m3_69040, get(T4_69039, NM(239), SITE(103139))}; call(G.pen5_2238, undefined, t153144, uint32_t(5)); }); Value f3_69042 = get(T4_69039, NM(161), SITE(103140)); double km_69043 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69038, NM(77), SITE(103141))) / 1000.0))), 98.0));
(void)({ const Value t153145 = T4_69039; ({ const Value t153146[] = {get(T4_69039, NM(7), SITE(103142)), get(T4_69039, NM(8), SITE(103143)), Value(0.4)}; invoke(t153145, NM(315), SITE(103144), t153146, uint32_t(3)); }); });
(void)({ const double t153147 = 1.0; set(get(K_69037, NM(128), SITE(103145)), NM(162), Value(t153147), SITE(103146)); t153147; });
(void)({ const Value t153148 = P14_69041; ({ const Value t153149[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153150[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69042, undefined, t153150, uint32_t(1)); })}; invoke(t153148, NM(481), SITE(103147), t153149, uint32_t(2)); }); });
(void)({ const Value t153151 = P14_69041; ({ const Value t153152[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153153[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69042, undefined, t153153, uint32_t(1)); })}; invoke(t153151, NM(481), SITE(103148), t153152, uint32_t(2)); }); });
(void)({ const Value t153154 = P14_69041; ({ const Value t153155[] = {Value(toStr(Value(km_69043))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153156 = K_69037; ({ const Value t153157[] = {G.BLACK11_2230, Value(0.8)}; invoke(t153156, NM(233), SITE(103149), t153157, uint32_t(2)); }); })}; invoke(t153154, NM(37), SITE(103150), t153155, uint32_t(5)); }); });
if (less(({ const Value t153158 = T4_69039; ({ const Value t153159[] = {Value(1.0)}; invoke(t153158, NM(126), SITE(103151), t153159, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69044 = 0.0;
for (; (e_69044 < 5.0); (e_69044 = (e_69044 + 1.0))) {
{
double a2_69045 = (0.34 + (e_69044 * 0.07)); double h4_69046 = (0.16 + (0.2 * num(({ const Value t153161[] = {get(q2_69038, NM(110), SITE(103152)), Value(e_69044)}; call(G.hash_224, undefined, t153161, uint32_t(2)); })))); double s2_69047 = ((e_69044 - 2.0) * 0.05);
(void)({ const Value t153162 = P14_69041; ({ const Value t153163[] = {listed({listed({Value((a2_69045 - 0.025)), Value(0.0)}), listed({Value((a2_69045 + s2_69047)), Value(h4_69046)}), listed({Value((a2_69045 + 0.025)), Value(0.0)})}), ({ const Value t153164[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69042, undefined, t153164, uint32_t(1)); }), Value(false)}; invoke(t153162, NM(245), SITE(103153), t153163, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// fumaroles 76356
Value w11350(const Call& c) { Globals& G = *now_; (void)c;     Value K_69748 = c[0]; Value i_69749 = c[1]; Value T4_69750 = c[2]; 
Value P14_69751 = ({ const Value t155123[] = {K_69748, T4_69750, Value(1.0), Value(2.0)}; call(G.P0_2309, undefined, t155123, uint32_t(4)); }); const Value t155124 = T4_69750; needObject(t155124); Value r_69752 = get(t155124, NM(126), SITE(104443)); const Value t155125 = K_69748; needObject(t155125); Value c2_69753 = get(t155125, NM(128), SITE(104444)); Value L3_69754 = get(t155125, NM(171), SITE(104445)); Value time_69755 = get(t155125, NM(123), SITE(104446));
(void)({ const Value t155126 = P14_69751; ({ const Value t155127[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t155128 = T4_69750; ({ const Value t155129[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t155128, NM(240), SITE(104447), t155129, uint32_t(1)); }); })}; invoke(t155126, NM(245), SITE(104448), t155127, uint32_t(2)); }); });
{ double e_69756 = 0.0;
for (; (e_69756 < 7.0); (e_69756 = (e_69756 + 1.0))) {
(void)({ const Value t155131 = P14_69751; ({ const Value t155132[] = {({ const Value t155133[] = {({ Value t155134 = get(i_69749, NM(106), SITE(104449)); add(t155134, Value(e_69756)); }), Value(({ double t155136 = ((-21.0) + (e_69756 * 7.0)); (t155136 + (2.0 * num(({ const Value t155135[] = {Value(e_69756)}; call(r_69752, undefined, t155135, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t155137[] = {Value((10.0 + e_69756))}; call(r_69752, undefined, t155137, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t155133, uint32_t(7)); }), ({ const Value t155138 = T4_69750; ({ const Value t155139[] = {(truthy(double(i32(e_69756) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t155138, NM(240), SITE(104450), t155139, uint32_t(1)); }); }), Value(false)}; invoke(t155131, NM(245), SITE(104451), t155132, uint32_t(3)); }); });
} }
{ double e_69757 = 0.0;
for (; (e_69757 < 14.0); (e_69757 = (e_69757 + 1.0))) {
{
double a2_69758 = ({ double t155142 = ((-30.0) + (e_69757 * 4.6)); (t155142 + (2.0 * num(({ const Value t155141[] = {Value((20.0 + e_69757))}; call(r_69752, undefined, t155141, uint32_t(1)); })))); }); double s2_69759 = (0.7 + (1.5 * num(({ const Value t155143[] = {Value((40.0 + e_69757))}; call(r_69752, undefined, t155143, uint32_t(1)); }))));
(void)({ const Value t155144 = P14_69751; ({ const Value t155145[] = {listed({listed({Value((a2_69758 - (s2_69759 * 1.3))), Value((-0.2))}), listed({Value((a2_69758 - (s2_69759 * 0.9))), Value((s2_69759 * 0.5))}), listed({Value((a2_69758 - (s2_69759 * 0.3))), Value((s2_69759 * (0.7 + (0.5 * num(({ const Value t155146[] = {Value((60.0 + e_69757))}; call(r_69752, undefined, t155146, uint32_t(1)); }))))))}), listed({Value((a2_69758 + (s2_69759 * 0.4))), Value((s2_69759 * 0.8))}), listed({Value((a2_69758 + (s2_69759 * 0.9))), Value((s2_69759 * 0.3))}), listed({Value((a2_69758 + (s2_69759 * 1.4))), Value((-0.2))})}), ({ const Value t155147 = T4_69750; ({ const Value t155148[] = {(truthy(double(i32(e_69757) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t155147, NM(240), SITE(104452), t155148, uint32_t(1)); }); }), Value(false)}; invoke(t155144, NM(245), SITE(104453), t155145, uint32_t(3)); }); });
}
} }
{ double j_69760 = 0.0;
for (; (j_69760 < 4.0); (j_69760 = (j_69760 + 1.0))) {
{ double e_69761 = 0.0;
for (; (e_69761 < 7.0); (e_69761 = (e_69761 + 1.0))) {
{
Value u_69762 = ({ double t155151 = e_69761; f58(time_69755, 0.1, t155151, Value(7.0), Value((j_69760 * 0.13))); });
(void)({ Value t155164 = ({ const Value t155152 = P14_69751; ({ const Value t155153[] = {Value(({ double t155156 = ({ double t155154 = ((-20.0) + (j_69760 * 13.0)); (t155154 + ((9.0 * num(u_69762)) * num(u_69762))); }); (t155156 + (std::sin(({ double t155155 = (num(u_69762) * 6.0); (t155155 + j_69760); })) * 0.8)); }))}; invoke(t155152, NM(83), SITE(104454), t155153, uint32_t(1)); }); }); Value t155165 = ({ const Value t155157 = P14_69751; ({ const Value t155158[] = {Value((3.0 + (14.0 * num(u_69762))))}; invoke(t155157, NM(241), SITE(104455), t155158, uint32_t(1)); }); }); double t155166 = ({ double t155159 = (1.0 + (4.4 * num(u_69762))); (t155159 * num(get(T4_69750, NM(235), SITE(104456)))); }); Value t155167 = ({ const Value t155160 = K_69748; ({ const Value t155161[] = {get(L3_69754, NM(274), SITE(104457)), G.WHITE13_2305, Value((0.3 + (0.4 * num(get(L3_69754, NM(263), SITE(104458))))))}; invoke(t155160, NM(234), SITE(104459), t155161, uint32_t(3)); }); }); double t155168 = ({ double t155163 = (0.55 * (1.0 - num(u_69762))); (t155163 * num(({ const Value t155162[] = {u_69762, Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t155162, uint32_t(3)); }))); }); f66(c2_69753, t155164, t155165, t155166, t155167, Value(t155168), Value(e_69761)); });
}
} }
} }
return undefined;
}
// brickshrines 76506
Value w11364(const Call& c) { Globals& G = *now_; (void)c;     Value K_69870 = c[0]; Value i_69871 = c[1]; Value T4_69872 = c[2]; 
const Value t155499 = T4_69872; needObject(t155499); Value r_69873 = get(t155499, NM(126), SITE(104647)); Value P14_69874 = ({ const Value t155500[] = {K_69870, T4_69872, Value((less(({ const Value t155501[] = {Value(1.0)}; call(r_69873, undefined, t155501, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2309, undefined, t155500, uint32_t(4)); }); double n3_69875 = (3.0 + double(i32((num(({ const Value t155502[] = {Value(2.0)}; call(r_69873, undefined, t155502, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_69876 = (n3_69875 - 1.0);
for (; (e_69876 >= 0.0); (e_69876 = (e_69876 - 1.0))) {
(void)({ double t155511 = ({ double t155505 = ((e_69876 - ((n3_69875 - 1.0) / 2.0)) * 10.5); (t155505 + (2.0 * num(({ const Value t155504[] = {Value((3.0 + e_69876))}; call(r_69873, undefined, t155504, uint32_t(1)); })))); }); double t155512 = ((e_69876 == 1.0) ? (13.0 + (4.0 * num(({ const Value t155506[] = {Value(10.0)}; call(r_69873, undefined, t155506, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t155507[] = {Value((11.0 + e_69876))}; call(r_69873, undefined, t155507, uint32_t(1)); }))))); Value t155513 = ((e_69876 == 1.0) ? Value((less(({ const Value t155508[] = {Value(12.0)}; call(r_69873, undefined, t155508, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t155510 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t155510, Jmod(num(({ double t155509 = e_69876; add(Value(t155509), get(i_69871, NM(106), SITE(104648))); })), 5.0)); })); Value t155514 = get(T4_69872, NM(240), SITE(104649)); f2782(K_69870, P14_69874, t155511, Value(t155512), t155513, t155514, r_69873, (20.0 + (e_69876 * 3.0)), true); });
} }
if (((less(get(T4_69872, NM(235), SITE(104650)), Value(3.0), 1) && less(get(get(K_69870, NM(171), SITE(104651)), NM(203), SITE(104652)), Value(0.7), 0)) && less(({ const Value t155515[] = {Value(5.0)}; call(r_69873, undefined, t155515, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_69877 = ({ Value t155516 = get(i_69871, NM(77), SITE(104653)); add(t155516, Value((num(get(P14_69874, NM(114), SITE(104654))) * 16.0))); });
(void)({ const Value t155517 = K_69870; ({ const Value t155518[] = {X_69877, Value((num(get(i_69871, NM(108), SITE(104655))) - 1.5)), ({ Obj* t155519 = object(3); copyInto(t155519, ({ const Value t155520 = K_69870; ({ const Value t155521[] = {get(i_69871, NM(106), SITE(104656))}; invoke(t155520, NM(353), SITE(104657), t155521, uint32_t(1)); }); })); t155519->put(NM(114), Value((-num(get(P14_69874, NM(114), SITE(104658)))))); t155519->put(NM(57), TX(624)); Value{t155519}; })}; invoke(t155517, NM(125), SITE(104659), t155518, uint32_t(3)); }); });
(void)({ const Value t155522[] = {K_69870, add(X_69877, Value(3.0)), Value((num(get(i_69871, NM(108), SITE(104660))) - 1.5)), Value(double(i32(num(get(i_69871, NM(106), SITE(104661)))) & i32(7.0)))}; call(G.scoot_2296, undefined, t155522, uint32_t(4)); });
}
}
return undefined;
}
// function 76738
Value w11383(const Call& c) { (void)c;     Value __70044 = c[0]; Value e_70045 = c[1]; 
return listed({Value(((-22.0) + (num(e_70045) * 4.4))), Value(2.0)});
}
// faded 78384
Value w11512(const Call& c) { (void)c;     Value K_70968 = c[0]; Value a2_70969 = c[1]; Value f3_70970 = c[2]; 
Value g_70971 = get(get(K_70968, NM(128), SITE(106540)), NM(45), SITE(106541));
(void)({ Value t158693 = get(K_70968, NM(128), SITE(106542)); ({ const double t158692 = (num(g_70971) * num(a2_70969)); set(t158693, NM(45), Value(t158692), SITE(106543)); t158692; }); });
(void)call(f3_70970, undefined, nullptr, uint32_t(0));
(void)({ const Value t158694 = g_70971; set(get(K_70968, NM(128), SITE(106544)), NM(45), t158694, SITE(106545)); t158694; });
return undefined;
}
// function 78426
Value w11519(const Call& c) { (void)c;   const double n3_71012 = num(c.fn->held_()[0]); const Value K_71006 = c.fn->held_()[1]; const Value q2_71007 = c.fn->held_()[2]; const double dir_71009 = num(c.fn->held_()[3]); const Value u_71010 = c.fn->held_()[4]; const Value S37_71013 = c.fn->held_()[5];   
{ double j_71014 = 0.0;
for (; (j_71014 < n3_71012); (j_71014 = (j_71014 + 1.0))) {
(void)({ const Value t158775 = K_71006; ({ const Value t158776[] = {({ Value t158777 = get(q2_71007, NM(77), SITE(106596)); add(t158777, Value((dir_71009 * (num(u_71010) - (j_71014 * 1.5))))); }), ({ Value t158778 = get(q2_71007, NM(108), SITE(106597)); add(t158778, Value((double(i32(j_71014) & i32(1.0)) * 0.8))); }), ({ Obj* t158779 = object(7); copyInto(t158779, ({ const Value t158780 = K_71006; ({ const Value t158781[] = {({ Value t158782 = get(q2_71007, NM(110), SITE(106598)); add(t158782, Value(j_71014)); })}; invoke(t158780, NM(353), SITE(106599), t158781, uint32_t(1)); }); })); t158779->put(NM(130), element(S37_71013, Jmod(double(i32(num(({ Value t158783 = get(q2_71007, NM(110), SITE(106600)); add(t158783, Value(j_71014)); }))) & i32(255.0)), 5.0))); t158779->put(NM(131), TX(979)); t158779->put(NM(114), Value(dir_71009)); t158779->put(NM(111), Value(({ double t158784 = (num(u_71010) * 2.4); (t158784 + (j_71014 * 0.6)); }))); t158779->put(NM(336), Value(true)); t158779->put(NM(135), Value(0.98)); Value{t158779}; })}; invoke(t158775, NM(125), SITE(106601), t158776, uint32_t(3)); }); });
} }
return undefined;
}
// byCape 78695
Value w11563(const Call& c) { (void)c;     Value a2_71278 = c[0]; Value b_71279 = c[1]; Value t159316 = c[2]; if (t159316.undef()) t159316 = Value(1.0); Value most_71280 = t159316; 
return Value(function(w11564, "", 1, {a2_71278, b_71279, most_71280}, 2));
}
// room3 80179
Value w11648(const Call& c) { (void)c;     Value K_71449 = c[0]; Value X_71450 = c[1]; Value w_71451 = c[2]; 
return ({ const Value t159758 = ({ const Value t159754 = K_71449; ({ const Value t159755[] = {X_71450, add(Value(9.0), w_71451)}; invoke(t159754, NM(305), SITE(107177), t159755, uint32_t(2)); }); }); !truthy(t159758) ? t159758 : Value(!truthy(({ const Value t159756 = get(K_71449, NM(197), SITE(107178)); ({ const Value t159757[] = {Value(function(w11649, "", 1, {X_71450, w_71451}, 2))}; invoke(t159756, NM(55), SITE(107179), t159757, uint32_t(1)); }); }))); });
}
// baldcypress 81404
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71807 = c[0]; 
Value bark2_71808 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71809 = listed({bark2_71808});
{ double i_71811 = 0.0;
for (; (i_71811 < 9.0); (i_71811 = (i_71811 + 1.0))) {
{
double y_71812 = (0.42 + ((0.5 * i_71811) / 8.0)); double d_71813 = (truthy(double(i32(i_71811) & i32(1.0))) ? 1.0 : (-1.0)); double w_71814 = ({ double t160401 = (0.17 - ((0.1 * i_71811) / 8.0)); (t160401 * (0.6 + (0.6 * num(({ const Value t160400[] = {s2_71807, Value(i_71811)}; call(G.hash_224, undefined, t160400, uint32_t(2)); }))))); });
(void)({ const Value t160402 = m3_71809; ({ const Value t160403[] = {({ const Value t160404[] = {Value(0.0), Value((y_71812 - 0.02)), Value((d_71813 * w_71814)), Value((y_71812 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t160404, uint32_t(6)); })}; invoke(t160402, NM(2), SITE(107535), t160403, uint32_t(1)); }); });
(void)({ const Value t160405 = m3_71809; ({ const Value t160406[] = {({ const Value t160407[] = {Value(({ double t160408 = (num(s2_71807) * 9.0); (t160408 + i_71811); })), Value(((d_71813 * w_71814) * 0.8)), Value((y_71812 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t160407, uint32_t(7)); })}; invoke(t160405, NM(2), SITE(107536), t160406, uint32_t(1)); }); });
if (less(({ const Value t160409[] = {s2_71807, Value(i_71811), Value(4.0)}; call(G.hash_224, undefined, t160409, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160410 = m3_71809; ({ const Value t160411[] = {listed({listed({Value((((d_71813 * w_71814) * 0.7) - 0.01)), Value((y_71812 + 0.01))}), listed({Value(((d_71813 * w_71814) * 0.7)), Value((y_71812 - 0.1))}), listed({Value((((d_71813 * w_71814) * 0.7) + 0.01)), Value((y_71812 + 0.01))})})}; invoke(t160410, NM(2), SITE(107537), t160411, uint32_t(1)); }); });
}
}
} }
for (Walk t160412(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160412.next();) { Value x_71815 = t160412.now();
(void)({ const Value t160413 = m3_71809; ({ const Value t160414[] = {listed({listed({Value((num(x_71815) - 0.012)), Value(0.0)}), listed({Value((num(x_71815) - 0.004)), Value(0.05)}), listed({add(x_71815, Value(0.005)), Value(0.05)}), listed({add(x_71815, Value(0.012)), Value(0.0)})})}; invoke(t160413, NM(2), SITE(107538), t160414, uint32_t(1)); }); });
}
Value g_71810 = ({ const Value t160415[] = {m3_71809}; call(G.many3_2248, undefined, t160415, uint32_t(1)); });
(void)({ const Value t160416 = bark2_71808; set(g_71810, NM(209), t160416, SITE(107539)); t160416; });
(void)({ const double t160417 = 14.0; set(g_71810, NM(1419), Value(t160417), SITE(107540)); t160417; });
(void)({ const Value t160418 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71810, NM(337), t160418, SITE(107541)); t160418; });
return g_71810;
}
// function 82802
Value w11845(const Call& c) { (void)c;     Value __72543 = c[0]; Value e_72544 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72544) * 0.175))), Value((1.6 - (num(e_72544) * 0.025)))}), listed({Value(((-0.7) + (num(e_72544) * 0.175))), Value((2.5 - (num(e_72544) * 0.025)))})});
}
// man4 83047
Value f11872(double a2_72754, double b_72755, Value col_72756, Value P14_72751, Value f3_72752, double m3_72750) { 
(void)({ const Value t163306 = P14_72751; ({ const Value t163307[] = {listed({listed({listed({Value(a2_72754), Value(b_72755)}), listed({Value(a2_72754), Value((b_72755 + 0.8))})})}), ({ const Value t163308[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72752, undefined, t163308, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_72750)))}; invoke(t163306, NM(246), SITE(109268), t163307, uint32_t(3)); }); });
(void)({ const Value t163309 = P14_72751; ({ const Value t163310[] = {listed({listed({listed({Value(a2_72754), Value((b_72755 + 0.8))}), listed({Value((a2_72754 + 0.05)), Value((b_72755 + 1.4))})})}), ({ const Value t163311[] = {col_72756}; call(f3_72752, undefined, t163311, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_72750)))}; invoke(t163309, NM(246), SITE(109269), t163310, uint32_t(3)); }); });
(void)({ const Value t163312 = P14_72751; ({ const Value t163313[] = {Value((a2_72754 + 0.06)), Value((b_72755 + 1.62)), Value(0.15), ({ const Value t163314[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_72752, undefined, t163314, uint32_t(1)); }), Value(false)}; invoke(t163312, NM(231), SITE(109270), t163313, uint32_t(5)); }); });
(void)({ const Value t163315 = P14_72751; ({ const Value t163316[] = {Value((a2_72754 - 0.16)), Value((b_72755 + 1.7)), Value(0.5), Value(0.08), ({ const Value t163317[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_72752, undefined, t163317, uint32_t(1)); }), Value(false)}; invoke(t163315, NM(82), SITE(109271), t163316, uint32_t(6)); }); });
return undefined;
}
// x 85580
double f12074(double u_74066, double a2_74060, double d_74063) { 
return (a2_74060 + (u_74066 * d_74063));
}
// function 85740
Value w12091(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74179 = c.fn->held_()[0]; const Value q2_74180 = c.fn->held_()[1]; const double dir_74182 = num(c.fn->held_()[2]); const Value u_74183 = c.fn->held_()[3]; const Value T4_74181 = c.fn->held_()[4];   
{ double e_74189 = 0.0;
for (; (e_74189 < 6.0); (e_74189 = (e_74189 + 1.0))) {
(void)({ const Value t167667 = K_74179; ({ const Value t167668[] = {({ Value t167670 = get(q2_74180, NM(77), SITE(111720)); add(t167670, Value((dir_74182 * ({ double t167669 = (num(u_74183) - (truthy(e_74189) ? 1.6 : 0.0)); (t167669 - (e_74189 * 0.8)); })))); }), ({ Value t167671 = get(q2_74180, NM(108), SITE(111721)); add(t167671, Value((Jmod(e_74189, 3.0) * 0.4))); }), ({ Obj* t167672 = object(4); copyInto(t167672, ({ const Value t167673 = K_74179; ({ const Value t167674[] = {({ Value t167675 = get(q2_74180, NM(110), SITE(111722)); add(t167675, Value(e_74189)); })}; invoke(t167673, NM(353), SITE(111723), t167674, uint32_t(1)); }); })); t167672->put(NM(114), Value(dir_74182)); t167672->put(NM(111), Value(({ double t167676 = (num(u_74183) * 4.0); (t167676 + e_74189); }))); copyInto(t167672, (truthy(e_74189) ? Value(object()) : made(SHAPE(165), {TX(8371), TX(8371)}))); Value{t167672}; })}; invoke(t167667, NM(125), SITE(111724), t167668, uint32_t(3)); }); });
} }
const Value t167679 = listOf(({ const Value t167677[] = {K_74179, ({ Value t167678 = get(q2_74180, NM(77), SITE(111725)); add(t167678, Value((dir_74182 * num(add(u_74183, Value(0.5)))))); }), get(q2_74180, NM(108), SITE(111726))}; call(G.foot4_2280, undefined, t167677, uint32_t(3)); })); Value x_74185 = element(t167679, 0.0); Value y_74186 = element(t167679, 1.0); Value m3_74187 = element(t167679, 2.0); Value P14_74188 = ({ const Value t167680[] = {K_74179, x_74185, y_74186, m3_74187, get(T4_74181, NM(239), SITE(111727)), Value(dir_74182)}; call(G.pen5_2238, undefined, t167680, uint32_t(6)); });
(void)({ const Value t167681 = P14_74188; ({ const Value t167682[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t167683 = K_74179; ({ const Value t167684[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t167683, NM(233), SITE(111728), t167684, uint32_t(1)); }); })}; invoke(t167681, NM(82), SITE(111729), t167682, uint32_t(5)); }); });
(void)({ const Value t167685 = P14_74188; ({ const Value t167686[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t167687 = T4_74181; ({ const Value t167688[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t167687, NM(161), SITE(111730), t167688, uint32_t(1)); }); }), Value(1.0)}; invoke(t167685, NM(246), SITE(111731), t167686, uint32_t(3)); }); });
(void)({ const Value t167689[] = {K_74179, ({ const Value t167690 = P14_74188; ({ const Value t167691[] = {Value(0.0)}; invoke(t167690, NM(83), SITE(111732), t167691, uint32_t(1)); }); }), ({ const Value t167692 = P14_74188; ({ const Value t167693[] = {Value(0.83)}; invoke(t167692, NM(241), SITE(111733), t167693, uint32_t(1)); }); }), Value((6.0 * num(m3_74187))), G.WARM16_2533, Value(0.6)}; call(G.glow2_2239, undefined, t167689, uint32_t(6)); });
return undefined;
}
// fair3 86204
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value e_74384 = c[0]; 
return ({ const Value t168185 = ({ const Value t168184 = ({ const Value t168183[] = {e_74384}; call(G.day15_2615, undefined, t168183, uint32_t(1)); }); !truthy(t168184) ? t168184 : Value(less(get(get(e_74384, NM(120), SITE(112026)), NM(103), SITE(112027)), Value(0.15), 0)); }); !truthy(t168185) ? t168185 : Value(less(get(get(e_74384, NM(120), SITE(112028)), NM(186), SITE(112029)), Value(0.85), 0)); });
}
// species 86489
Value w12163(const Call& c) { (void)c;     Value r_74443 = c[0]; 
return (less(r_74443, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74443, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74443, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// function 87091
Value w12200(const Call& c) { (void)c;     Value p_74497 = c[0]; 
return add(({ const Value t168292 = Value((std::floor((num(p_74497) * 190.0)) / 100.0)); ({ const Value t168293[] = {Value(2.0)}; invoke(t168292, NM(174), SITE(112124), t168293, uint32_t(1)); }); }), TX(13));
}
// catch 88506
Value w12360(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75274 = c[0]; 
if ((!truthy(get(E2_75274, NM(263), SITE(112903))) || less(get(E2_75274, NM(923), SITE(112904)), Value(0.3), 0))) {
return undefined;
}
double T4_75275 = 2.6; Value b_75276 = ({ const Value t169830[] = {({ Value t169833 = get(E2_75274, NM(122), SITE(112905)); add(t169833, Value((num(({ const Value t169831 = E2_75274; ({ const Value t169832[] = {Value(5.0)}; invoke(t169831, NM(126), SITE(112906), t169832, uint32_t(1)); }); })) * 9.0))); }), Value(T4_75275)}; call(G.flight2_2722, undefined, t169830, uint32_t(2)); }); double left_75277 = double(i32(num(get(b_75276, NM(115), SITE(112907)))) & i32(1.0)); Value u_75278 = (truthy(left_75277) ? Value((1.0 - num(get(b_75276, NM(853), SITE(112908))))) : get(b_75276, NM(853), SITE(112909)));
(void)({ const Value t169834[] = {E2_75274, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_75277) ? TX(790) : TX(935)), Value(1.0)})}; call(G.kid2_2726, undefined, t169834, uint32_t(4)); });
(void)({ const Value t169835[] = {E2_75274, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_75277) ? TX(935) : TX(790)), Value((-1.0))})}; call(G.kid2_2726, undefined, t169835, uint32_t(4)); });
(void)({ const Value t169836[] = {E2_75274, ({ const Value t169837[] = {Value((-2.3)), Value(2.3), u_75278}; call(G.mix3_221, undefined, t169837, uint32_t(3)); }), add(Value(1.2), get(b_75276, NM(182), SITE(112910))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_2725, undefined, t169836, uint32_t(5)); });
return undefined;
}
// P14 89609
Value f12437(Value q2_75531, Value B12_75527) { 
return (truthy(get(B12_75527, NM(115), SITE(113323))) ? listed({Value(((num(element(q2_75531, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_75531, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_75531, 2.0)) * 0.34) + 14.0))}) : q2_75531);
}
Value w12437(const Call& c) { (void)c; const Value B12_75527 = c.fn->held_()[0]; return Value(f12437(c[0], B12_75527)); }
// cabin 91209
Value w12496(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75711 = c[0]; Value w_75712 = c[1]; Value h4_75713 = c[2]; Value sd_75714 = c[3]; 
(void)({ const Value t170776[] = {B12_75711, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_2819, undefined, t170776, uint32_t(3)); });
(void)({ const Value t170777 = B12_75711; ({ const Value t170778[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(3.0), ({ const Value t170779 = B12_75711; ({ const Value t170780[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value(1.0), Value(0.75)}; invoke(t170779, NM(101), SITE(113534), t170780, uint32_t(3)); }); }), Value(0.8)}; invoke(t170777, NM(82), SITE(113535), t170778, uint32_t(6)); }); });
(void)({ const Value t170781 = B12_75711; ({ const Value t170782[] = {Value((-4.2)), Value(1.3), Value(8.4), Value(0.14), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t170781, NM(82), SITE(113536), t170782, uint32_t(5)); }); });
(void)({ const Value t170783 = B12_75711; ({ const Value t170784[] = {Value(1.1), Value(1.4), Value(2.8), Value(0.8), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170783, NM(82), SITE(113537), t170784, uint32_t(5)); }); });
{ double e_75715 = 0.0;
for (; (e_75715 < 3.0); (e_75715 = (e_75715 + 1.0))) {
{
(void)({ const Value t170786 = B12_75711; ({ const Value t170787[] = {Value((1.3 + (e_75715 * 0.85))), Value(2.24), Value(0.7), Value(0.5), listed({Value(40.0), Value(48.0), Value(56.0)}), Value(0.4)}; invoke(t170786, NM(82), SITE(113538), t170787, uint32_t(6)); }); });
(void)({ const Value t170788 = B12_75711; ({ const Value t170789[] = {Value((1.36 + (e_75715 * 0.85))), Value(2.3), Value(0.58), Value(0.38), ({ const Value t170790 = B12_75711; ({ const Value t170791[] = {listed({Value(110.0), Value(220.0), Value(190.0)}), Value(0.9), Value(0.8)}; invoke(t170790, NM(101), SITE(113539), t170791, uint32_t(3)); }); }), Value(0.0)}; invoke(t170788, NM(82), SITE(113540), t170789, uint32_t(6)); }); });
}
} }
(void)({ const Value t170792 = B12_75711; ({ const Value t170793[] = {Value((-3.8)), Value(2.6), Value(1.9), Value(1.2), listed({Value(238.0), Value(236.0), Value(226.0)}), Value(0.4)}; invoke(t170792, NM(82), SITE(113541), t170793, uint32_t(6)); }); });
{ double e_75716 = 0.0;
for (; (e_75716 < 6.0); (e_75716 = (e_75716 + 1.0))) {
(void)({ const Value t170795 = B12_75711; ({ const Value t170796[] = {Value(((-3.68) + (Jmod(e_75716, 3.0) * 0.6))), Value((2.75 + ((e_75716 > 2.0) ? 0.5 : 0.0))), Value(0.46), Value(0.36), ({ Value t170797 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)})}); element(t170797, Jmod(num(add(Value(e_75716), sd_75714)), 3.0)); }), Value(0.0)}; invoke(t170795, NM(82), SITE(113542), t170796, uint32_t(6)); }); });
} }
(void)({ const Value t170798 = B12_75711; ({ const Value t170799[] = {Value(3.3), Value(2.2), Value(0.7), Value(0.5), sd_75714, Value(1.4)}; invoke(t170798, NM(71), SITE(113543), t170799, uint32_t(6)); }); });
(void)({ const Value t170800 = B12_75711; ({ const Value t170801[] = {listed({listed({Value(0.0), Value(4.3)}), listed({Value(0.0), Value(1.44)})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(0.1)}; invoke(t170800, NM(48), SITE(113544), t170801, uint32_t(3)); }); });
(void)({ const Value t170802 = B12_75711; ({ const Value t170803[] = {TX(8520), Value(0.0), Value(4.5), Value(0.46), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t170802, NM(37), SITE(113545), t170803, uint32_t(5)); }); });
(void)({ const Value t170804[] = {B12_75711, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_2818, undefined, t170804, uint32_t(2)); });
return undefined;
}
// H6 92384
double f12566(Value u_76139) { 
return (5.1 + (0.7 * num(u_76139)));
}
Value w12566(const Call& c) { (void)c;  return Value(f12566(c[0])); }
// function 96243
Value w12827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77490 = c.fn->held_()[0]; const Value K_77489 = c.fn->held_()[1];  Value X_77491 = c[0]; 
return ({ const Value t174718 = l_77490; ({ const Value t174719[] = {({ Value t174721; t174721 = ({ const Value t174723 = ({ const Value t174722[] = {K_77489, X_77491}; call(G.lookAt2_3019, undefined, t174722, uint32_t(2)); }); if (t174723.none()) goto L174720; get(t174723, NM(91), SITE(115704)); }); L174720: t174721; })}; invoke(t174718, NM(277), SITE(115705), t174719, uint32_t(1)); }); });
}
// squidboats 97561
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78020 = c[0]; Value i_78021 = c[1]; Value T4_78022 = c[2]; 
const Value t176192 = K_78020; needObject(t176192); Value L3_78023 = get(t176192, NM(171), SITE(116473)); Value y_78024 = ({ const Value t176193 = K_78020; ({ const Value t176194[] = {Value(0.0), get(i_78021, NM(108), SITE(116474))}; invoke(t176193, NM(297), SITE(116475), t176194, uint32_t(2)); }); }); double n3_78025 = 7.0;
{ double e_78026 = 0.0;
for (; (e_78026 < n3_78025); (e_78026 = (e_78026 + 1.0))) {
{
Value x_78027 = ({ Value t176200 = get(T4_78022, NM(83), SITE(116476)); add(t176200, Value(({ double t176199 = ({ double t176198 = ((e_78026 - (n3_78025 / 2.0)) * 230.0); (t176198 + (170.0 * num(({ const Value t176196 = T4_78022; ({ const Value t176197[] = {Value(e_78026)}; invoke(t176196, NM(126), SITE(116477), t176197, uint32_t(1)); }); })))); }); (t176199 * num(get(T4_78022, NM(235), SITE(116478)))); }))); });
if (less(({ const Value t176201[] = {K_78020}; call(G.eve3_2962, undefined, t176201, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176205 = get(K_78020, NM(128), SITE(116480)); ({ const Value t176204 = ({ const Value t176202 = T4_78022; ({ const Value t176203[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176202, NM(240), SITE(116479), t176203, uint32_t(1)); }); }); set(t176205, NM(25), t176204, SITE(116481)); t176204; }); });
(void)({ const Value t176206 = get(K_78020, NM(128), SITE(116482)); ({ const Value t176207[] = {Value((num(x_78027) - 2.6)), Value((num(y_78024) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176206, NM(44), SITE(116483), t176207, uint32_t(4)); }); });
}
}
if (less(({ const Value t176208[] = {K_78020}; call(G.eve3_2962, undefined, t176208, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176209[] = {K_78020, x_78027, Value((num(y_78024) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176210[] = {K_78020}; call(G.eve3_2962, undefined, t176210, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176209, uint32_t(6)); });
(void)({ Value t176215 = get(K_78020, NM(128), SITE(116485)); ({ const Value t176214 = ({ const Value t176211 = K_78020; ({ const Value t176212[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176213[] = {K_78020}; call(G.eve3_2962, undefined, t176213, uint32_t(1)); })}; invoke(t176211, NM(233), SITE(116484), t176212, uint32_t(2)); }); }); set(t176215, NM(25), t176214, SITE(116486)); t176214; }); });
(void)({ const Value t176216 = get(K_78020, NM(128), SITE(116487)); ({ const Value t176217[] = {Value((num(x_78027) - 2.4)), Value((num(y_78024) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176216, NM(44), SITE(116488), t176217, uint32_t(4)); }); });
(void)({ Value t176222 = get(K_78020, NM(128), SITE(116490)); ({ const Value t176221 = ({ const Value t176218 = K_78020; ({ const Value t176219[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176220[] = {K_78020}; call(G.eve3_2962, undefined, t176220, uint32_t(1)); }))))}; invoke(t176218, NM(233), SITE(116489), t176219, uint32_t(2)); }); }); set(t176222, NM(25), t176221, SITE(116491)); t176221; }); });
(void)({ const Value t176223 = get(K_78020, NM(128), SITE(116492)); ({ const Value t176224[] = {Value((num(x_78027) - 1.2)), y_78024, Value(2.4), Value(5.0)}; invoke(t176223, NM(44), SITE(116493), t176224, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// boat3 97881
Value w12921(const Call& c) { Globals& G = *now_; (void)c;     Value K_78229 = c[0]; Value P14_78230 = c[1]; Value s2_78231 = c[2]; Value q2_78232 = c[3]; 
Value b_78233 = ({ Value t176884 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176884, ({ const Value t176883[] = {s2_78231, Value(3.0)}; call(G.mod2_3016, undefined, t176883, uint32_t(2)); })); });
(void)({ const Value t176885 = P14_78230; ({ const Value t176886[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176887[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78232, undefined, t176887, uint32_t(1)); })}; invoke(t176885, NM(481), SITE(116815), t176886, uint32_t(2)); }); });
(void)({ const Value t176888 = P14_78230; ({ const Value t176889[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176890[] = {b_78233}; call(q2_78232, undefined, t176890, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78230, NM(235), SITE(116816))))))}; invoke(t176888, NM(246), SITE(116817), t176889, uint32_t(3)); }); });
(void)({ const Value t176891 = P14_78230; ({ const Value t176892[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176893[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78232, undefined, t176893, uint32_t(1)); })}; invoke(t176891, NM(82), SITE(116818), t176892, uint32_t(5)); }); });
(void)({ const Value t176894 = P14_78230; ({ const Value t176895[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176896[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78232, undefined, t176896, uint32_t(1)); }), Value(false)}; invoke(t176894, NM(82), SITE(116819), t176895, uint32_t(6)); }); });
(void)({ const Value t176897 = P14_78230; ({ const Value t176898[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176899[] = {b_78233}; call(q2_78232, undefined, t176899, uint32_t(1)); }), Value(false)}; invoke(t176897, NM(82), SITE(116820), t176898, uint32_t(6)); }); });
(void)({ const Value t176900 = P14_78230; ({ const Value t176901[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176902[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78232, undefined, t176902, uint32_t(1)); }), Value(1.0)}; invoke(t176900, NM(246), SITE(116821), t176901, uint32_t(3)); }); });
{ double e_78234 = 0.0;
for (; (e_78234 < 4.0); (e_78234 = (e_78234 + 1.0))) {
(void)({ const Value t176904 = P14_78230; ({ const Value t176905[] = {Value(((-3.6) + (e_78234 * 1.1))), Value((3.4 + (0.33 * e_78234))), Value(0.22), ({ const Value t176906 = K_78229; ({ const Value t176907[] = {({ const Value t176908 = K_78229; ({ const Value t176909[] = {({ const Value t176910 = get(K_78229, NM(171), SITE(116822)); ({ const Value t176911[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176910, NM(267), SITE(116823), t176911, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176912[] = {K_78229}; call(G.eve3_2962, undefined, t176912, uint32_t(1)); })}; invoke(t176908, NM(234), SITE(116824), t176909, uint32_t(3)); }); })}; invoke(t176906, NM(233), SITE(116825), t176907, uint32_t(1)); }); }), Value(false)}; invoke(t176904, NM(231), SITE(116826), t176905, uint32_t(5)); }); });
} }
if (less(({ const Value t176913[] = {K_78229}; call(G.eve3_2962, undefined, t176913, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176914[] = {K_78229, ({ const Value t176915 = P14_78230; ({ const Value t176916[] = {Value((-1.6))}; invoke(t176915, NM(83), SITE(116827), t176916, uint32_t(1)); }); }), ({ const Value t176917 = P14_78230; ({ const Value t176918[] = {Value(3.0)}; invoke(t176917, NM(241), SITE(116828), t176918, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78230, NM(235), SITE(116829))))), G.WARM22_2943, Value((0.3 * num(({ const Value t176919[] = {K_78229}; call(G.eve3_2962, undefined, t176919, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176914, uint32_t(6)); });
}
return undefined;
}
// runs2 97971
Value w12932(const Call& c) { (void)c;     Value K_78301 = c[0]; Value S37_78302 = c[1]; Value ok2_78303 = c[2]; 
Value l_78304 = Value(array());
Value a2_78305 = null;
{ Value X_78306 = Value((std::floor(((num(get(K_78301, NM(117), SITE(116899))) - 30.0) / num(S37_78302))) * num(S37_78302)));
for (; ({ Value t177039 = X_78306; less(t177039, add(add(get(K_78301, NM(118), SITE(116900)), Value(30.0)), S37_78302), 2); }); (void)(X_78306 = add(X_78306, S37_78302))) {
{
Value q2_78307 = ({ const bool t177043 = ({ Value t177040 = X_78306; less(t177040, add(get(K_78301, NM(118), SITE(116901)), Value(30.0)), 2); }); !t177043 ? Value(t177043) : ({ const Value t177041[] = {({ Value t177042 = X_78306; add(t177042, Value((num(S37_78302) / 2.0))); })}; call(ok2_78303, undefined, t177041, uint32_t(1)); }); });
if (truthy(({ const Value t177044 = q2_78307; !truthy(t177044) ? t177044 : Value(equal(a2_78305, null)); }))) {
(void)(a2_78305 = X_78306);
}
if ((!truthy(q2_78307) && !equal(a2_78305, null))) {
{
(void)({ const Value t177045 = l_78304; ({ const Value t177046[] = {listed({a2_78305, X_78306})}; invoke(t177045, NM(2), SITE(116902), t177046, uint32_t(1)); }); });
(void)(a2_78305 = null);
}
}
}
} }
return l_78304;
}
// at7 98134
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K_78354 = c[0]; Value T4_78355 = c[1]; 
(void)({ const double t177127 = 0.9; set(get(K_78354, NM(128), SITE(116956)), NM(162), Value(t177127), SITE(116957)); t177127; });
return ({ const Value t177128[] = {K_78354, get(T4_78355, NM(7), SITE(116958)), get(T4_78355, NM(8), SITE(116959)), get(T4_78355, NM(235), SITE(116960)), get(T4_78355, NM(239), SITE(116961))}; call(G.pen6_2953, undefined, t177128, uint32_t(5)); });
}
// tunercars 99166
Value w13063(const Call& c) { Globals& G = *now_; (void)c;     Value K_79127 = c[0]; Value q2_79128 = c[1]; Value T4_79129 = c[2]; 
Value l_79130 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79131 = 0.0;
for (; (e_79131 < 2.0); (e_79131 = (e_79131 + 1.0))) {
(void)({ const Value t179391[] = {K_79127, Value(({ double t179392 = (num(get(q2_79128, NM(77), SITE(118235))) - 2.6); (t179392 + (e_79131 * 5.4)); })), get(q2_79128, NM(108), SITE(118236)), element(l_79130, ({ const Value t179393[] = {({ Value t179394 = get(q2_79128, NM(110), SITE(118237)); add(t179394, Value(e_79131)); }), Value(2.0)}; call(G.mod2_3016, undefined, t179393, uint32_t(2)); })), Value((truthy(e_79131) ? (-1.0) : 1.0)), ({ Value t179395 = get(q2_79128, NM(110), SITE(118238)); add(t179395, Value((e_79131 * 3.0))); })}; call(G.park3_3072, undefined, t179391, uint32_t(6)); });
} }
(void)({ const Value t179396[] = {K_79127, get(q2_79128, NM(77), SITE(118239)), Value((num(get(q2_79128, NM(108), SITE(118240))) - 0.5)), Value(3.0), get(q2_79128, NM(110), SITE(118241)), Value(5.0), Value(object())}; call(G.crowd_3071, undefined, t179396, uint32_t(7)); });
if (less(({ const Value t179397[] = {K_79127}; call(G.eve3_2962, undefined, t179397, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79132 = ({ const Value t179398[] = {K_79127, T4_79129}; call(G.at7_3108, undefined, t179398, uint32_t(2)); });
(void)({ const Value t179399 = get(K_79127, NM(128), SITE(118242)); invoke(t179399, NM(31), SITE(118243), nullptr, uint32_t(0)); });
(void)({ const Value t179400 = get(K_79127, NM(128), SITE(118244)); ({ const Value t179401[] = {({ const Value t179402 = P14_79132; ({ const Value t179403[] = {Value(0.0)}; invoke(t179402, NM(83), SITE(118245), t179403, uint32_t(1)); }); }), ({ const Value t179404 = P14_79132; ({ const Value t179405[] = {Value(0.0)}; invoke(t179404, NM(241), SITE(118246), t179405, uint32_t(1)); }); })}; invoke(t179400, NM(180), SITE(118247), t179401, uint32_t(2)); }); });
(void)({ const Value t179406 = get(K_79127, NM(128), SITE(118248)); ({ const Value t179407[] = {Value(1.0), Value(0.18)}; invoke(t179406, NM(155), SITE(118249), t179407, uint32_t(2)); }); });
(void)({ const Value t179408[] = {K_79127, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79132, NM(235), SITE(118250))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179409[] = {K_79127}; call(G.eve3_2962, undefined, t179409, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179408, uint32_t(6)); });
(void)({ const Value t179410 = get(K_79127, NM(128), SITE(118251)); invoke(t179410, NM(38), SITE(118252), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// get 100415
Value w13147(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_79439 = c[0]; 
Value q2_79440 = ({ const Value t179964 = get(self, NM(2506), SITE(118534)); ({ const Value t179965[] = {j_79439}; invoke(t179964, NM(176), SITE(118535), t179965, uint32_t(1)); }); });
if (!truthy(q2_79440)) {
{
(void)(q2_79440 = listed({Value(0.0), Value(0.0)}));
double m3_79441 = (num(j_79439) * 10.0);
if (less(Value((m3_79441 + 260.0)), get(self, NM(115), SITE(118536)), 1)) {
(void)({ const Value t179966 = self; ({ const Value t179967[] = {Value((m3_79441 + 300.0))}; invoke(t179966, NM(1416), SITE(118537), t179967, uint32_t(1)); }); });
}
if (less(Value((m3_79441 - 240.0)), get(self, NM(235), SITE(118538)), 2)) {
(void)({ const Value t179968 = self; ({ const Value t179969[] = {Value((m3_79441 - 300.0))}; invoke(t179968, NM(533), SITE(118539), t179969, uint32_t(1)); }); });
}
{ double e_79442 = (-240.0);
for (; (e_79442 <= 240.0); (void)(e_79442 = (e_79442 + 2.0))) {
{
double k_79443 = ({ Value t179973 = ({ Value t179972 = get(self, NM(988), SITE(118540)); element(t179972, ({ Value t179971 = add(get(self, NM(112), SITE(118541)), Value(m3_79441)); add(t179971, Value(e_79442)); })); }); (num(t179973) * (1.0 - (std::fabs(e_79442) / 270.0))); });
(void)({ Value t179975 = q2_79440; ({ const double t179974 = Jmax(num(element(q2_79440, 0.0)), (-k_79443)); put(t179975, Value(0.0), Value(t179974)); t179974; }); });
(void)({ Value t179977 = q2_79440; ({ const double t179976 = Jmax(num(element(q2_79440, 1.0)), k_79443); put(t179977, Value(1.0), Value(t179976)); t179976; }); });
}
} }
if (less(get(get(self, NM(2506), SITE(118542)), NM(177), SITE(118543)), Value(4000.0), 1)) {
(void)({ const Value t179978 = get(self, NM(2506), SITE(118544)); invoke(t179978, NM(178), SITE(118545), nullptr, uint32_t(0)); });
}
(void)({ const Value t179979 = get(self, NM(2506), SITE(118546)); ({ const Value t179980[] = {j_79439, q2_79440}; invoke(t179979, NM(179), SITE(118547), t179980, uint32_t(2)); }); });
}
}
return q2_79440;
}
// line 101399
Value w13217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_79726 = c[0]; 
Value l_79727 = ({ const Value t180430 = get(self, NM(235), SITE(118934)); ({ const Value t180431[] = {get(g_79726, NM(77), SITE(118935))}; invoke(t180430, NM(176), SITE(118936), t180431, uint32_t(1)); }); });
if (truthy(l_79727)) {
return l_79727;
}
Value F6_79728 = ({ Value t180432 = G.LINES_3236; element(t180432, get(g_79726, NM(85), SITE(118937))); }); Value c2_79729 = get(self, NM(128), SITE(118938)); Value z_79730 = ({ const Value t180433 = self; ({ const Value t180434[] = {g_79726, F6_79728}; invoke(t180433, NM(3096), SITE(118939), t180434, uint32_t(2)); }); }); double lat2_79731 = (30.0 - num(z_79730)); double n3_79732 = std::ceil(({ Value t180435 = add(get(F6_79728, NM(345), SITE(118940)), Value(100.0)); (num(t180435) / G.GAP2_3237); })); Value G16_79733 = Value(array()); Value top2_79734 = Value(array()); Value S37_79735 = Value(array());
{ double e_79741 = (-n3_79732);
for (; (e_79741 <= n3_79732); (e_79741 = (e_79741 + 1.0))) {
{
Value X_79742 = ({ Value t180438 = get(g_79726, NM(77), SITE(118941)); add(t180438, Value(({ double t180437 = e_79741; (t180437 * G.GAP2_3237); }))); });
(void)({ const Value t180439 = G16_79733; ({ const Value t180440[] = {({ const Value t180441 = self; ({ const Value t180442[] = {X_79742, Value(lat2_79731)}; invoke(t180441, NM(364), SITE(118942), t180442, uint32_t(2)); }); })}; invoke(t180439, NM(2), SITE(118943), t180440, uint32_t(1)); }); });
if (truthy(({ const Value t180443 = lengthOf(S37_79735, SITE(118944)); !truthy(t180443) ? t180443 : Value(double(i32(e_79741) & i32(1.0))); }))) {
(void)({ const Value t180444 = S37_79735; ({ const Value t180445[] = {element(S37_79735, (num(lengthOf(S37_79735, SITE(118945))) - 1.0))}; invoke(t180444, NM(2), SITE(118946), t180445, uint32_t(1)); }); });
} else {
{
Value eye4_79743 = add(({ const Value t180446 = get(c2_79729, NM(4), SITE(118947)); ({ const Value t180447[] = {X_79742}; invoke(t180446, NM(40), SITE(118948), t180447, uint32_t(1)); }); }), Value(2.0));
double t_79744 = (-9.0);
for (Walk t180448(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t180448.next();) { Value u_79745 = t180448.now();
(void)(t_79744 = ({ double t180451 = t_79744; Jmax(t180451, ((num(({ const Value t180449 = self; ({ const Value t180450[] = {X_79742, Value((lat2_79731 * num(u_79745)))}; invoke(t180449, NM(364), SITE(118949), t180450, uint32_t(2)); }); })) - num(eye4_79743)) / num(u_79745))); }));
}
(void)({ const Value t180452 = S37_79735; ({ const Value t180453[] = {add(add(eye4_79743, Value(t_79744)), Value(1.0))}; invoke(t180452, NM(2), SITE(118950), t180453, uint32_t(1)); }); });
}
}
}
} }
Value N8_79736 = lengthOf(G16_79733, SITE(118951)); double d_79737 = ({ Value t180454 = get(F6_79728, NM(3097), SITE(118952)); (num(t180454) * G.GAP2_3237); }); double most_79739 = (truthy(get(F6_79728, NM(131), SITE(118953))) ? 14.0 : 17.0);
{ double i_79750 = 0.0;
for (; less(Value(i_79750), N8_79736, 0); (i_79750 = (i_79750 + 1.0))) {
(void)({ const Value t180456 = top2_79734; ({ const Value t180457[] = {Value(({ Value t180460 = element(G16_79733, i_79750); Jmax(num(t180460), ({ double t180459 = ({ Value t180458 = element(S37_79735, i_79750); (num(t180458) - num(get(F6_79728, NM(635), SITE(118954)))); }); Jmin(t180459, (f13218(Value(i_79750), G16_79733) + most_79739)); })); }))}; invoke(t180456, NM(2), SITE(118955), t180457, uint32_t(1)); }); });
} }
{ double i_79751 = 1.0;
for (; less(Value(i_79751), N8_79736, 0); (i_79751 = (i_79751 + 1.0))) {
(void)({ double t180464 = i_79751; ({ const double t180463 = ({ Value t180462 = element(top2_79734, i_79751); Jmax(num(t180462), (num(element(top2_79734, (i_79751 - 1.0))) - d_79737)); }); put(top2_79734, Value(t180464), Value(t180463)); t180463; }); });
} }
{ double i_79752 = (num(N8_79736) - 2.0);
for (; (i_79752 >= 0.0); (i_79752 = (i_79752 - 1.0))) {
(void)({ double t180468 = i_79752; ({ const double t180467 = ({ Value t180466 = element(top2_79734, i_79752); Jmax(num(t180466), (num(element(top2_79734, (i_79752 + 1.0))) - d_79737)); }); put(top2_79734, Value(t180468), Value(t180467)); t180467; }); });
} }
Value H6_79740 = ({ const Value t180469 = G16_79733; ({ const Value t180470[] = {Value(function(w13219, "", 2, {top2_79734, Value(most_79739), G16_79733}, 2))}; invoke(t180469, NM(16), SITE(118956), t180470, uint32_t(1)); }); });
{ double r_79755 = 0.0;
for (; (r_79755 < 6.0); (r_79755 = (r_79755 + 1.0))) {
{ double i_79756 = 1.0;
for (; ({ double t180473 = i_79756; (t180473 < (num(N8_79736) - 1.0)); }); (i_79756 = (i_79756 + 1.0))) {
(void)({ Value t180480 = H6_79740; double t180481 = i_79756; ({ const double t180479 = (num(({ Value t180478 = ({ Value t180476 = ({ Value t180474 = H6_79740; element(t180474, (i_79756 - 1.0)); }); add(t180476, Value((2.0 * num(({ Value t180475 = H6_79740; element(t180475, i_79756); }))))); }); add(t180478, ({ Value t180477 = H6_79740; element(t180477, (i_79756 + 1.0)); })); })) / 4.0); put(t180480, Value(t180481), Value(t180479)); t180479; }); });
} }
} }
(void)(H6_79740 = ({ const Value t180482 = H6_79740; ({ const Value t180483[] = {Value(function(w13220, "", 2, {G16_79733, F6_79728}, 2))}; invoke(t180482, NM(16), SITE(118957), t180483, uint32_t(1)); }); }));
(void)(l_79727 = ({ Obj* t180484 = object(9); copyInto(t180484, F6_79728); t180484->put(NM(85), get(g_79726, NM(85), SITE(118958))); t180484->put(NM(77), get(g_79726, NM(77), SITE(118959))); t180484->put(NM(108), z_79730); t180484->put(NM(106), get(g_79726, NM(106), SITE(118960))); t180484->put(NM(394), Value(lat2_79731)); t180484->put(NM(115), Value(n3_79732)); t180484->put(NM(200), H6_79740); t180484->put(NM(425), G16_79733); Value{t180484}; }));
if (less(get(get(self, NM(235), SITE(118961)), NM(177), SITE(118962)), Value(40.0), 1)) {
(void)({ const Value t180485 = get(self, NM(235), SITE(118963)); invoke(t180485, NM(178), SITE(118964), nullptr, uint32_t(0)); });
}
(void)({ const Value t180486 = get(self, NM(235), SITE(118965)); ({ const Value t180487[] = {get(g_79726, NM(77), SITE(118966)), l_79727}; invoke(t180486, NM(179), SITE(118967), t180487, uint32_t(2)); }); });
return l_79727;
}
// r 101565
Value f13245(Value n3_79909, Value i_79910, Value l_79901) { Globals& G = *now_; if (missing(i_79910)) i_79910 = Value(0.0); 
return ({ const Value t180721[] = {get(l_79901, NM(106), SITE(119164)), n3_79909, i_79910}; call(G.hash_224, undefined, t180721, uint32_t(3)); });
}
Value w13245(const Call& c) { (void)c; const Value l_79901 = c.fn->held_()[0]; return Value(f13245(c[0], c[1], l_79901)); }
// metro 101582
Value w13247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79922 = c[0]; const Value t180736 = c[1]; needObject(t180736); Value h4_79923 = get(t180736, NM(182), SITE(119174)); Value o_79924 = get(t180736, NM(112), SITE(119175)); Value T4_79925 = c[2]; Value E2_79926 = c[3]; Value s2_79927 = c[4]; Value time_79928 = c[5]; 
for (Walk t180737(listed({Value(0.0), Value(1.0)})); t180737.next();) { Value k_79929 = t180737.now();
{
Value t_79930 = ({ Value t180738 = get(l_79922, NM(95), SITE(119176)); f65(t180738, get(l_79922, NM(96), SITE(119177)), k_79929, time_79928); });
if (!truthy(t_79930)) {
continue;
}

(void)({ const Value t180739 = get(t_79930, NM(173), SITE(119178)); set(self, NM(568), t180739, SITE(119179)); t180739; });
{ double j_79940 = 0.0;
for (; ({ double t180741 = j_79940; less(Value(t180741), get(G.METRO_337, NM(172), SITE(119180)), 0); }); (j_79940 = (j_79940 + 1.0))) {
{
Value X_79941 = ({ Value t180744 = get(t_79930, NM(7), SITE(119181)); add(t180744, Value(({ double t180743 = ((less(get(t_79930, NM(114), SITE(119183)), Value(0.0), 1) ? ({ double t180742 = (num(get(G.METRO_337, NM(172), SITE(119182))) - 1.0); (t180742 - j_79940); }) : j_79940) + 0.5); (t180743 * num(get(G.METRO_337, NM(171), SITE(119184)))); }))); });
if ((less(X_79941, Value((num(s2_79927) - 60.0)), 0) || less(X_79941, add(s2_79927, Value(1900.0)), 1))) {
continue;
}
Value f3_79942 = f13248(add(X_79941, Value((num(get(t_79930, NM(114), SITE(119185))) * 9.85))), h4_79923, o_79924, l_79922, T4_79925, k_79929, E2_79926); Value b_79943 = f13248(Value((num(X_79941) - (num(get(t_79930, NM(114), SITE(119186))) * 9.85))), h4_79923, o_79924, l_79922, T4_79925, k_79929, E2_79926);
if (truthy(({ const Value t180745 = f3_79942; !truthy(t180745) ? t180745 : b_79943; }))) {
(void)({ const Value t180746 = self; ({ const Value t180747[] = {TX(8715), Value(j_79940), get(G.METRO_337, NM(172), SITE(119187)), f3_79942, b_79943, Value(function(w13249, "", 0, {}, 2)), Value((num(X_79941) - num(s2_79927))), Value(0.0)}; invoke(t180746, NM(2675), SITE(119188), t180747, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// build 103701
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K_80898 = c[0]; Value X_80899 = c[1]; Value near13_80900 = c[2]; Value s2_80901 = c[3]; 
if ((less(s2_80901, Value(0.0), 0) && equal(get(K_80898, NM(115), SITE(119942)), Value(1.0)))) {
{
Value c2_80902 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_80903 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D9_80904 = get(G.TOWER3_3324, NM(217), SITE(119943));
(void)({ const Value t182380 = K_80898; ({ const Value t182381[] = {add(X_80899, Value(9.0)), D9_80904}; invoke(t182380, NM(53), SITE(119944), t182381, uint32_t(2)); }); });
(void)({ const Value t182382 = K_80898; ({ const Value t182383[] = {add(X_80899, Value(3.0)), add(X_80899, Value(15.0)), D9_80904, add(D9_80904, Value(6.4)), Value(0.0), Value(6.4), c2_80902}; invoke(t182382, NM(82), SITE(119945), t182383, uint32_t(7)); }); });
(void)({ const Value t182384 = K_80898; ({ const Value t182385[] = {add(X_80899, Value(2.4)), add(X_80899, Value(15.6)), Value((num(D9_80904) - 0.6)), add(D9_80904, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t182386[] = {c2_80902, Value(0.96)}; call(G.dim6_3304, undefined, t182386, uint32_t(2)); })}; invoke(t182384, NM(82), SITE(119946), t182385, uint32_t(7)); }); });
(void)({ const Value t182387 = K_80898; ({ const Value t182388[] = {add(X_80899, Value(2.0)), add(X_80899, Value(16.0)), Value((num(D9_80904) - 1.1)), add(D9_80904, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t182389[] = {get(G.C2_3305, NM(203), SITE(119947)), Value(1.6)}; call(G.dim6_3304, undefined, t182389, uint32_t(2)); })}; invoke(t182387, NM(82), SITE(119948), t182388, uint32_t(7)); }); });
{ double q2_80905 = 0.0;
for (; (q2_80905 < 6.0); (q2_80905 = (q2_80905 + 1.0))) {
(void)({ const Value t182391 = K_80898; ({ const Value t182392[] = {({ Value t182393 = add(X_80899, Value(2.9)); add(t182393, Value((q2_80905 * 2.1))); }), ({ Value t182394 = add(X_80899, Value(4.7)); add(t182394, Value((q2_80905 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D9_80904) - 0.63)), ((q2_80905 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_80903), Value(((q2_80905 == 2.0) ? 2.0 : 3.0))}; invoke(t182391, NM(341), SITE(119949), t182392, uint32_t(7)); }); });
} }
{ double q2_80906 = 0.0;
for (; (q2_80906 < 3.0); (q2_80906 = (q2_80906 + 1.0))) {
(void)({ const Value t182396 = K_80898; ({ const Value t182397[] = {add(X_80899, Value(2.37)), Value(({ double t182398 = (num(D9_80904) - 0.3); (t182398 + (q2_80906 * 2.4)); })), ({ Value t182399 = add(D9_80904, Value(1.7)); add(t182399, Value((q2_80906 * 2.4))); }), Value(7.0), Value(8.6), g_80903}; invoke(t182396, NM(84), SITE(119950), t182397, uint32_t(6)); }); });
} }
for (Walk t182400(listed({Value(1.2), Value(3.8)})); t182400.next();) { Value y_80907 = t182400.now();
{ double q2_80908 = 0.0;
for (; (q2_80908 < 4.0); (q2_80908 = (q2_80908 + 1.0))) {
{
if (((q2_80908 == 0.0) && less(y_80907, Value(2.0), 1))) {
continue;
}
(void)({ const Value t182402 = K_80898; ({ const Value t182403[] = {({ Value t182404 = add(X_80899, Value(4.0)); add(t182404, Value((q2_80908 * 2.7))); }), ({ Value t182405 = add(X_80899, Value(5.5)); add(t182405, Value((q2_80908 * 2.7))); }), y_80907, add(y_80907, Value(1.3)), Value((num(D9_80904) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t182402, NM(341), SITE(119951), t182403, uint32_t(6)); }); });
(void)({ const Value t182406 = K_80898; ({ const Value t182407[] = {({ Value t182408 = add(X_80899, Value(3.9)); add(t182408, Value((q2_80908 * 2.7))); }), ({ Value t182409 = add(X_80899, Value(5.6)); add(t182409, Value((q2_80908 * 2.7))); }), Value((num(y_80907) - 0.1)), y_80907, Value((num(D9_80904) - 0.05)), ({ const Value t182410[] = {c2_80902, Value(1.08)}; call(G.dim6_3304, undefined, t182410, uint32_t(2)); })}; invoke(t182406, NM(341), SITE(119952), t182407, uint32_t(6)); }); });
}
} }
}
for (Walk t182411(listed({Value(0.0), Value(1.0)})); t182411.next();) { Value e_80909 = t182411.now();
{
Value R3_80911 = get(G.TOWER3_3324, NM(126), SITE(119953));
{ double i_80917 = 0.0;
for (; (i_80917 < 16.0); (i_80917 = (i_80917 + 1.0))) {
{
const Value t182413 = listOf(listed({f13400(i_80917), f13400((i_80917 + 1.0))})); Value p_80918 = element(t182413, 0.0); Value q2_80919 = element(t182413, 1.0); double w_80920 = 1.13;
(void)({ const Value t182414 = K_80898; ({ const Value t182415[] = {listed({f13399(0.0, 0.0, 0.0, e_80909, D9_80904), ({ double t182416 = ((num(element(p_80918, 0.0)) * num(R3_80911)) * w_80920); f13399(t182416, ((num(element(p_80918, 1.0)) * num(R3_80911)) * w_80920), 0.0, e_80909, D9_80904); }), ({ double t182417 = ((num(element(q2_80919, 0.0)) * num(R3_80911)) * w_80920); f13399(t182417, ((num(element(q2_80919, 1.0)) * num(R3_80911)) * w_80920), 0.0, e_80909, D9_80904); }), f13399(0.0, 0.0, 0.0, e_80909, D9_80904)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t182414, NM(644), SITE(119954), t182415, uint32_t(2)); }); });
(void)({ const Value t182418 = K_80898; ({ const Value t182419[] = {listed({f13399(0.0, 0.0, 0.03, e_80909, D9_80904), ({ double t182420 = (num(element(p_80918, 0.0)) * num(R3_80911)); f13399(t182420, (num(element(p_80918, 1.0)) * num(R3_80911)), 0.03, e_80909, D9_80904); }), ({ double t182421 = (num(element(q2_80919, 0.0)) * num(R3_80911)); f13399(t182421, (num(element(q2_80919, 1.0)) * num(R3_80911)), 0.03, e_80909, D9_80904); }), f13399(0.0, 0.0, 0.03, e_80909, D9_80904)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t182418, NM(644), SITE(119955), t182419, uint32_t(3)); }); });
}
} }
{ double i_80921 = 0.0;
for (; (i_80921 < 12.0); (i_80921 = (i_80921 + 1.0))) {
{
double u_80922 = std::sin(((i_80921 * M_PI) / 6.0)); double v_80923 = std::cos(((i_80921 * M_PI) / 6.0)); double w_80924 = (truthy(Jmod(i_80921, 3.0)) ? 0.028 : 0.055); double r0_80925 = (truthy(Jmod(i_80921, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t182423 = K_80898; ({ const Value t182424[] = {listed({({ double t182425 = (((u_80922 * r0_80925) - (v_80923 * w_80924)) * num(R3_80911)); f13399(t182425, (((v_80923 * r0_80925) + (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182426 = (((u_80922 * r0_80925) + (v_80923 * w_80924)) * num(R3_80911)); f13399(t182426, (((v_80923 * r0_80925) - (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182427 = (((u_80922 * 0.94) + (v_80923 * w_80924)) * num(R3_80911)); f13399(t182427, (((v_80923 * 0.94) - (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); }), ({ double t182428 = (((u_80922 * 0.94) - (v_80923 * w_80924)) * num(R3_80911)); f13399(t182428, (((v_80923 * 0.94) + (u_80922 * w_80924)) * num(R3_80911)), 0.05, e_80909, D9_80904); })}), get(G.C2_3305, NM(203), SITE(119956))}; invoke(t182423, NM(644), SITE(119957), t182424, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t182429 = K_80898; ({ const Value t182430[] = {add(X_80899, Value(9.0)), Value((num(D9_80904) - 0.5)), Value(7.8), made(SHAPE(1947), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t182429, NM(257), SITE(119958), t182430, uint32_t(4)); }); });
}
}
if ((less(s2_80901, Value(0.0), 0) && equal(get(K_80898, NM(115), SITE(119959)), Value(1.0)))) {
{
Value x_80926 = add(X_80899, Value(18.0));
(void)({ const Value t182431 = K_80898; ({ const Value t182432[] = {x_80926, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1945), {({ const Value t182434 = ({ const Value t182433[] = {Value(7.0)}; call(global(NM(154), SITE(119960)), undefined, t182433, uint32_t(1)); }); ({ const Value t182435[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t182434, NM(161), SITE(119961), t182435, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t182431, NM(1690), SITE(119962), t182432, uint32_t(5)); }); });
(void)({ const Value t182436 = K_80898; ({ const Value t182437[] = {Value((num(x_80926) - 0.3)), add(x_80926, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t182436, NM(82), SITE(119963), t182437, uint32_t(7)); }); });
(void)({ const Value t182438 = K_80898; ({ const Value t182439[] = {TX(8746), add(x_80926, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t182438, NM(1743), SITE(119964), t182439, uint32_t(6)); }); });
(void)({ const Value t182440 = K_80898; ({ const Value t182441[] = {TX(8747), add(x_80926, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t182440, NM(1743), SITE(119965), t182441, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_80898, NM(283), SITE(119966))) - 400.0)) < 0.5)) {
{
Value Q2_80927 = add(get(K_80898, NM(283), SITE(119967)), Value(2.336));
if (((less(Q2_80927, X_80899, 3) && less(Q2_80927, add(X_80899, Value(34.0)), 0)) && less(near13_80900, Value(0.0), 3))) {
{
(void)({ const Value t182442 = K_80898; ({ const Value t182443[] = {Q2_80927, Value(0.1)}; invoke(t182442, NM(53), SITE(119968), t182443, uint32_t(2)); }); });
for (Walk t182444(listed({Value((-0.19)), Value(0.19)})); t182444.next();) { Value e_80930 = t182444.now();
for (Walk t182445(listed({Value(0.36), Value(0.66)})); t182445.next();) { Value y_80931 = t182445.now();
{
(void)({ const Value t182446 = K_80898; ({ const Value t182447[] = {add(Q2_80927, e_80930), y_80931, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t182446, NM(231), SITE(119969), t182447, uint32_t(5)); }); });
(void)({ const Value t182448 = K_80898; ({ const Value t182449[] = {Value((num(add(Q2_80927, e_80930)) - 0.008)), add(add(Q2_80927, e_80930), Value(0.008)), Value((num(y_80931) - 0.24)), Value((num(y_80931) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t182448, NM(341), SITE(119970), t182449, uint32_t(6)); }); });
}
}
}
Value g_80928 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_80929 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t182450(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t182450.next();) { const Value t182451 = listOf(t182450.now()); Value a2_80932 = element(t182451, 0.0); Value h4_80933 = element(t182451, 1.0);
{
(void)({ const Value t182452 = K_80898; ({ const Value t182453[] = {listed({listed({Value((num(add(Q2_80927, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q2_80927, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q2_80927, Value(0.62)), a2_80932), Value(0.01)), h4_80933, Value((-0.07))}), listed({Value((num(add(add(Q2_80927, Value(0.62)), a2_80932)) - 0.01)), h4_80933, Value((-0.07))})}), g_80928}; invoke(t182452, NM(644), SITE(119971), t182453, uint32_t(2)); }); });
(void)({ const Value t182454 = K_80898; ({ const Value t182455[] = {add(add(Q2_80927, Value(0.62)), a2_80932), add(h4_80933, Value(0.03)), Value(0.042), Value((-0.075)), b_80929}; invoke(t182454, NM(231), SITE(119972), t182455, uint32_t(5)); }); });
(void)({ const Value t182456 = K_80898; ({ const Value t182457[] = {add(add(Q2_80927, Value(0.62)), a2_80932), Value((num(h4_80933) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t182458[] = {g_80928, Value(0.8)}; call(G.dim6_3304, undefined, t182458, uint32_t(2)); })}; invoke(t182456, NM(231), SITE(119973), t182457, uint32_t(5)); }); });
}
}
for (Walk t182459(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t182459.next();) { const Value t182460 = listOf(t182459.now()); Value a2_80934 = element(t182460, 0.0); Value y_80935 = element(t182460, 1.0); Value w_80936 = element(t182460, 2.0);
(void)({ const Value t182461 = K_80898; ({ const Value t182462[] = {listed({listed({add(Q2_80927, Value(0.62)), y_80935, Value((-0.072))}), listed({add(add(Q2_80927, Value(0.62)), a2_80934), add(y_80935, w_80936), Value((-0.072))}), listed({({ Value t182463 = add(Q2_80927, Value(0.62)); add(t182463, Value((num(a2_80934) * 0.7))); }), add(y_80935, Value((num(w_80936) * 0.3))), Value((-0.072))}), listed({add(Q2_80927, Value(0.62)), Value((num(y_80935) - 0.03)), Value((-0.072))})}), g_80928}; invoke(t182461, NM(644), SITE(119974), t182462, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// up 103755
Value w13401(const Call& c) { (void)c;     Value X_80937 = c[0]; 
return (less(X_80937, Value(170.0), 0) ? TX(8748) : TX(2402));
}
// function 106443
Value w13685(const Call& c) { (void)c;   const Value o_82392 = c.fn->held_()[0];  Value f3_82399 = c[0]; 
return Value((num(({ const Value t185536[] = {f3_82399}; call(o_82392, undefined, t185536, uint32_t(1)); })) - 0.7));
}
// pieces2 107458
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value p_83006 = c[0]; 
(void)(p_83006 = ({ const Value t186392[] = {p_83006}; call(G.ccw_3417, undefined, t186392, uint32_t(1)); }));
return (truthy(({ const Value t186393[] = {p_83006}; call(G.convex_3418, undefined, t186393, uint32_t(1)); })) ? listed({p_83006}) : f3952(p_83006));
}
// mark 108795
Value w13886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_83187 = c[0]; Value x_83188 = c[1]; Value dark5_83189 = c[2]; Value kind3_83190 = c[3]; 
Value M7_83191 = get(self, NM(1302), SITE(122820));
if (((((less(n3_83187, Value(0.0), 3) && ({ Value t186711 = element(M7_83191, ((num(n3_83187) * 4.0) + 3.0)); equal(t186711, add(kind3_83190, Value(1.0))); })) && (std::fabs((num(element(M7_83191, ((num(n3_83187) * 4.0) + 2.0))) - num(dark5_83189))) < 0.12)) && less(x_83188, Value((num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_83188) - num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t186713 = ((num(n3_83187) * 4.0) + 1.0); ({ const double t186712 = Jmax(num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0))), num(x_83188)); put(M7_83191, Value(t186713), Value(t186712)); t186712; }); });
return n3_83187;
}
}
Value from3_83192 = (((less(n3_83187, Value(0.0), 3) && ({ Value t186714 = element(M7_83191, ((num(n3_83187) * 4.0) + 3.0)); equal(t186714, add(kind3_83190, Value(1.0))); })) && ((num(x_83188) - num(element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)))) < 6.0)) ? element(M7_83191, ((num(n3_83187) * 4.0) + 1.0)) : Value((num(x_83188) - 0.12)));
(void)(n3_83187 = get(self, NM(1), SITE(122821)));
(void)({ const double t186716 = ({ Value t186715 = add(get(self, NM(1), SITE(122822)), Value(1.0)); Jmod(num(t186715), G.NM3_3471); }); set(self, NM(1), Value(t186716), SITE(122823)); t186716; });
(void)({ const Value t186717 = from3_83192; put(M7_83191, Value((num(n3_83187) * 4.0)), t186717); t186717; });
(void)({ const Value t186718 = x_83188; put(M7_83191, Value(((num(n3_83187) * 4.0) + 1.0)), t186718); t186718; });
(void)({ const Value t186719 = dark5_83189; put(M7_83191, Value(((num(n3_83187) * 4.0) + 2.0)), t186719); t186719; });
(void)({ double t186721 = ((num(n3_83187) * 4.0) + 3.0); ({ const Value t186720 = add(kind3_83190, Value(1.0)); put(M7_83191, Value(t186721), t186720); t186720; }); });
return n3_83187;
}
// dry 110476
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83401 = c[0]; 
return (truthy(get(self, NM(325), SITE(123336))) ? q2_83401 : ({ const Value t187398[] = {q2_83401, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187399[] = {get(self, NM(4), SITE(123334)), get(self, NM(333), SITE(123335))}; call(G.dryOf_3204, undefined, t187399, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3572, undefined, t187398, uint32_t(3)); }));
}
// f3 110564
Value f13960(Value X_83471, Value f0_83459, double out10_83463, Value H8_83464) { Globals& G = *now_; 
Value h4_83472 = ({ const Value t187545[] = {X_83471}; call(f0_83459, undefined, t187545, uint32_t(1)); });
return (((out10_83463 > 0.0) && less(h4_83472, H8_83464, 1)) ? ({ const Value t187546[] = {h4_83472, H8_83464, Value(out10_83463)}; call(G.mix3_221, undefined, t187546, uint32_t(3)); }) : h4_83472);
}
// function 110926
Value w14032(const Call& c) { (void)c;   const Value X2_83842 = c.fn->held_()[0]; const Value r_83843 = c.fn->held_()[1];  Value q2_83844 = c[0]; 
return Value((less(X2_83842, Value((num(get(q2_83844, NM(77), SITE(124208))) - num(r_83843))), 1) && less(X2_83842, add(get(q2_83844, NM(75), SITE(124209)), r_83843), 0)));
}
// function 111020
Value w14058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83919 = c.fn->held_()[0]; const Value p_83918 = c.fn->held_()[1]; const Value at14_83910 = c.fn->held_()[2]; const Value b_83915 = c.fn->held_()[3]; const Value S03_83912 = c.fn->held_()[4];  Value u_83921 = c[0]; 
Value z_83922 = ({ const Value t188441[] = {element(S37_83919, 0.0), element(S37_83919, 1.0), u_83921}; call(G.mix3_221, undefined, t188441, uint32_t(3)); }); Value g_83923 = ({ const Value t188442 = self; ({ const Value t188443[] = {p_83918, Value((-1.0)), Value((num(z_83922) - 30.0)), get(p_83918, NM(77), SITE(124351))}; invoke(t188442, NM(1166), SITE(124352), t188443, uint32_t(4)); }); });
return made(SHAPE(2009), {({ const Value t188444[] = {p_83918, Value((30.0 - num(z_83922))), Value(({ Value t188445 = get(b_83915, NM(171), SITE(124353)); Jmax(num(t188445), num(add(g_83923, Value(0.14)))); }))}; call(at14_83910, undefined, t188444, uint32_t(3)); }), g_83923, z_83922, Value(({ double t188446 = (num(get(p_83918, NM(77), SITE(124354))) - num(S03_83912)); (t188446 + Jmod(num(S03_83912), 4000.0)); }))});
}
// function 111739
Value w14172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84491 = c.fn->held_()[0]; const Value out10_84492 = c.fn->held_()[1]; const bool flip4_84610 = truthy(c.fn->held_()[2]); const Value c3_84609 = c.fn->held_()[3]; const Value p_84522 = c.fn->held_()[4]; const Value l0_84611 = c.fn->held_()[5];  Value x_84612 = c[0]; Value y_84613 = c[1]; 
if (truthy(get(i_84491, NM(151), SITE(125837)))) {
{
Value r_84614 = ({ const Value t189940 = self; ({ const Value t189941[] = {Value(({ Value t189943 = get(i_84491, NM(83), SITE(125838)); (num(t189943) - ({ Value t189942 = get(i_84491, NM(84), SITE(125839)); (num(t189942) * num(x_84612)); })); })), out10_84492}; invoke(t189940, NM(173), SITE(125840), t189941, uint32_t(2)); }); }); Value l_84615 = ({ const Value t189944[] = {r_84614, Value(({ Value t189946 = get(i_84491, NM(84), SITE(125841)); (num(t189946) * ({ double t189945 = std::fabs(num(get(i_84491, NM(394), SITE(125842)))); Jmax(t189945, num(add((less(get(i_84491, NM(84), SITE(125845)), Value(0.0), 0) ? get(r_84614, NM(1664), SITE(125843)) : get(r_84614, NM(1665), SITE(125844))), Value(12.0)))); })); }))}; call(G.bow2_3190, undefined, t189944, uint32_t(2)); });
return listed({({ Value t189947 = get(r_84614, NM(7), SITE(125846)); add(t189947, Value((num(get(r_84614, NM(128), SITE(125847))) * num(l_84615)))); }), add(Value(({ Value t189948 = get(i_84491, NM(188), SITE(125848)); (num(t189948) - num(get(out10_84492, NM(8), SITE(125849)))); })), y_84613), ({ Value t189949 = get(r_84614, NM(108), SITE(125850)); add(t189949, Value((num(get(r_84614, NM(115), SITE(125851))) * num(l_84615)))); })});
}
}
if (flip4_84610) {
(void)(x_84612 = Value(({ Value t189951 = ({ Value t189950 = get(c3_84609, NM(222), SITE(125852)); add(t189950, get(c3_84609, NM(223), SITE(125853))); }); (num(t189951) - num(x_84612)); })));
}
return listed({({ Value t189953 = get(p_84522, NM(7), SITE(125854)); add(t189953, Value(({ Value t189952 = get(p_84522, NM(128), SITE(125855)); (num(t189952) * num(add(l0_84611, x_84612))); }))); }), add(Value(({ Value t189954 = get(i_84491, NM(188), SITE(125856)); (num(t189954) - num(get(out10_84492, NM(8), SITE(125857)))); })), y_84613), ({ Value t189956 = get(p_84522, NM(108), SITE(125858)); add(t189956, Value(({ Value t189955 = get(p_84522, NM(115), SITE(125859)); (num(t189955) * num(add(l0_84611, x_84612))); }))); })});
}
// quad2 111850
Value f14188(Value a2_84773, Value b_84774, Value d_84775, Value e_84776, double k_84777, Value L3_84746, Value pt_84755, Value C5_84752, Value W8_84756) { 
return ({ const Value t190181 = L3_84746; ({ const Value t190182[] = {({ Arr* t190183 = array(1); spread(t190183, a2_84773); const Value t190183r = call(pt_84755, undefined, t190183->a, uint32_t(t190183->n)); keep(t190183); t190183r; }), ({ Arr* t190184 = array(1); spread(t190184, b_84774); const Value t190184r = call(pt_84755, undefined, t190184->a, uint32_t(t190184->n)); keep(t190184); t190184r; }), ({ Arr* t190185 = array(1); spread(t190185, d_84775); const Value t190185r = call(pt_84755, undefined, t190185->a, uint32_t(t190185->n)); keep(t190185); t190185r; }), ({ Arr* t190186 = array(1); spread(t190186, e_84776); const Value t190186r = call(pt_84755, undefined, t190186->a, uint32_t(t190186->n)); keep(t190186); t190186r; }), ({ const Value t190187 = C5_84752; ({ const Value t190188[] = {Value(function(w14189, "", 1, {Value(k_84777)}, 2))}; invoke(t190187, NM(16), SITE(126151), t190188, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190189 = array(1); spread(t190189, a2_84773); const Value t190189r = call(W8_84756, undefined, t190189->a, uint32_t(t190189->n)); keep(t190189); t190189r; }), ({ Arr* t190190 = array(1); spread(t190190, b_84774); const Value t190190r = call(W8_84756, undefined, t190190->a, uint32_t(t190190->n)); keep(t190190); t190190r; }), ({ Arr* t190191 = array(1); spread(t190191, d_84775); const Value t190191r = call(W8_84756, undefined, t190191->a, uint32_t(t190191->n)); keep(t190191); t190191r; }), ({ Arr* t190192 = array(1); spread(t190192, e_84776); const Value t190192r = call(W8_84756, undefined, t190192->a, uint32_t(t190192->n)); keep(t190192); t190192r; })}; invoke(t190181, NM(1625), SITE(126152), t190182, uint32_t(10)); }); });
}
// quad2 111886
Value f14196(Value L3_84823, Value a2_84824, Value b_84825, Value y02_84826, Value y12_84827, double ua_84828, double ub_84829, Value c2_84798) { 
double va_84830 = ({ double t190270 = (num(get(c2_84798, NM(225), SITE(126215))) - num(y02_84826)); (t190270 / ({ Value t190269 = get(c2_84798, NM(225), SITE(126216)); (num(t190269) - num(get(c2_84798, NM(224), SITE(126217)))); })); }); double vb_84831 = ({ double t190272 = (num(get(c2_84798, NM(225), SITE(126218))) - num(y12_84827)); (t190272 / ({ Value t190271 = get(c2_84798, NM(225), SITE(126219)); (num(t190271) - num(get(c2_84798, NM(224), SITE(126220)))); })); });
(void)({ const Value t190273 = L3_84823; ({ const Value t190274[] = {element(a2_84824, 0.0), add(element(a2_84824, 2.0), y02_84826), element(a2_84824, 1.0), Value(ua_84828), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y02_84826), element(b_84825, 1.0), Value(ub_84829), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y12_84827), element(b_84825, 1.0), Value(ub_84829), Value(vb_84831), element(a2_84824, 0.0), add(element(a2_84824, 2.0), y02_84826), element(a2_84824, 1.0), Value(ua_84828), Value(va_84830), element(b_84825, 0.0), add(element(b_84825, 2.0), y12_84827), element(b_84825, 1.0), Value(ub_84829), Value(vb_84831), element(a2_84824, 0.0), add(element(a2_84824, 2.0), y12_84827), element(a2_84824, 1.0), Value(ua_84828), Value(vb_84831)}; invoke(t190273, NM(2), SITE(126221), t190274, uint32_t(30)); }); });
return undefined;
}
// nose 114332
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85541 = c[0]; 
(void)({ Value t191935 = ({ const Value t191934[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3624, undefined, t191934, uint32_t(4)); }); f4563(P14_85541, t191935, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191936 = P14_85541; ({ const Value t191937[] = {({ const Value t191938[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3626, undefined, t191938, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t191936, NM(1804), SITE(127560), t191937, uint32_t(4)); }); });
(void)({ const Value t191939 = P14_85541; ({ const Value t191940[] = {TX(1857), ({ const Value t191941[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3624, undefined, t191941, uint32_t(4)); })}; invoke(t191939, NM(257), SITE(127561), t191940, uint32_t(2)); }); });
Value d_85542 = ({ const Value t191942[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t191942, uint32_t(7)); });
(void)({ const Value t191943[] = {P14_85541, d_85542, Value(56.0), Value(69.0)}; call(G.hole2_3650, undefined, t191943, uint32_t(4)); });
(void)({ const Value t191944[] = {P14_85541, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3649, undefined, t191944, uint32_t(8)); });
(void)({ const Value t191945 = P14_85541; ({ const Value t191946[] = {d_85542, Value(1.1), TX(2549), Value(0.8)}; invoke(t191945, NM(183), SITE(127562), t191946, uint32_t(4)); }); });
(void)({ const Value t191947[] = {P14_85541, ({ const Value t191948[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t191948, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3650, undefined, t191947, uint32_t(4)); });
(void)({ const Value t191949 = P14_85541; ({ const Value t191950[] = {({ const Value t191951[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3626, undefined, t191951, uint32_t(4)); }), TX(1424)}; invoke(t191949, NM(96), SITE(127563), t191950, uint32_t(2)); }); });
(void)f4575(P14_85541, 70.0, 32.0, 3.5);
return undefined;
}
// nose 115279
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85717 = c[0]; 
Value v_85718 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4583(P14_85717, v_85718, TX(12), made(SHAPE(665), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t192994[] = {P14_85717, ({ Arr* t192995 = array(1); spread(t192995, v_85718); const Value t192995r = call(G.pan2_3627, undefined, t192995->a, uint32_t(t192995->n)); keep(t192995); t192995r; }), Value(function(w14414, "", 0, {P14_85717}, 2))}; call(G.inside9_3632, undefined, t192994, uint32_t(3)); });
(void)({ const Value t192996[] = {P14_85717, Value(136.0), Value(112.0)}; call(G.wipe2_3642, undefined, t192996, uint32_t(3)); });
(void)({ Value t192998 = ({ const Value t192997[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3624, undefined, t192997, uint32_t(4)); }); f4563(P14_85717, t192998, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192999 = P14_85717; ({ const Value t193000[] = {({ const Value t193001[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3626, undefined, t193001, uint32_t(3)); }), Value(0.8), TX(2549), Value(0.7)}; invoke(t192999, NM(1804), SITE(127857), t193000, uint32_t(4)); }); });
(void)({ const Value t193002 = P14_85717; ({ const Value t193003[] = {TX(1857), ({ const Value t193004[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3624, undefined, t193004, uint32_t(4)); })}; invoke(t193002, NM(257), SITE(127858), t193003, uint32_t(2)); }); });
(void)({ const Value t193005[] = {P14_85717, ({ const Value t193006[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193006, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3650, undefined, t193005, uint32_t(4)); });
(void)({ const Value t193007[] = {P14_85717, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3649, undefined, t193007, uint32_t(6)); });
(void)({ const Value t193008[] = {P14_85717, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t193008, uint32_t(7)); });
(void)({ const Value t193009[] = {P14_85717, Value(57.0), TX(1830)}; call(G.plate4_6671, undefined, t193009, uint32_t(3)); });
(void)({ const Value t193010 = P14_85717; ({ const Value t193011[] = {({ const Value t193012[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3626, undefined, t193012, uint32_t(4)); }), TX(1424)}; invoke(t193010, NM(96), SITE(127859), t193011, uint32_t(2)); }); });
(void)f4575(P14_85717, 88.0, 57.0, 4.6);
(void)({ const Value t193013 = P14_85717; ({ const Value t193014[] = {({ const Value t193015[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3625, undefined, t193015, uint32_t(5)); }), TX(1426)}; invoke(t193013, NM(96), SITE(127860), t193014, uint32_t(2)); }); });
return undefined;
}
// lid 115571
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85763 = c[0]; 
for (Walk t193288(listed({Value(98.0), Value(128.0), Value(158.0)})); t193288.next();) { Value y_85764 = t193288.now();
{
(void)({ const Value t193289 = P14_85763; ({ const Value t193290[] = {({ const Value t193291[] = {Value((-122.0)), y_85764, Value(122.0), add(y_85764, Value(5.0))}; call(G.bx_3625, undefined, t193291, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t193289, NM(181), SITE(127938), t193290, uint32_t(2)); }); });
}
}
return undefined;
}
// trunk2 117555
Value w14592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86133 = c[0]; Value y02_86134 = c[1]; Value y12_86135 = c[2]; Value x02_86136 = c[3]; Value x12_86137 = c[4]; Value col_86138 = c[5]; 
Value d_86139 = glue({TX(1643), Value((-num(x02_86136))), TX(1), y02_86134, TX(2526), Value(((-num(x02_86136)) * 0.9)), TX(1), ({ const Value t195352[] = {y02_86134, y12_86135, Value(0.35)}; call(G.I_3623, undefined, t195352, uint32_t(3)); }), TX(197), Value(((-num(x12_86137)) * 0.86)), TX(1), ({ const Value t195353[] = {y02_86134, y12_86135, Value(0.5)}; call(G.I_3623, undefined, t195353, uint32_t(3)); }), TX(197), Value((-num(x12_86137))), TX(1), Value((num(y12_86135) - 9.0)), TX(2526), Value(((-num(x12_86137)) * 0.96)), TX(1), Value((num(y12_86135) - 1.0)), TX(197), Value(((-num(x12_86137)) * 0.5)), TX(1), add(y12_86135, Value(2.0)), TX(2557), add(y12_86135, Value(4.0)), TX(2526), Value((num(x12_86137) * 0.5)), TX(1), add(y12_86135, Value(2.0)), TX(197), Value((num(x12_86137) * 0.96)), TX(1), Value((num(y12_86135) - 1.0)), TX(197), x12_86137, TX(1), Value((num(y12_86135) - 9.0)), TX(2526), Value((num(x12_86137) * 0.86)), TX(1), ({ const Value t195354[] = {y02_86134, y12_86135, Value(0.5)}; call(G.I_3623, undefined, t195354, uint32_t(3)); }), TX(197), Value((num(x02_86136) * 0.9)), TX(1), ({ const Value t195355[] = {y02_86134, y12_86135, Value(0.35)}; call(G.I_3623, undefined, t195355, uint32_t(3)); }), TX(197), x02_86136, TX(1), y02_86134, TX(2503)});
(void)({ const Value t195356 = P14_86133; ({ const Value t195357[] = {d_86139, col_86138}; invoke(t195356, NM(181), SITE(128559), t195357, uint32_t(2)); }); });
(void)({ const Value t195358 = P14_86133; ({ const Value t195359[] = {d_86139, y02_86134, add(y12_86135, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195358, NM(236), SITE(128560), t195359, uint32_t(4)); }); });
(void)({ const Value t195360 = P14_86133; ({ const Value t195361[] = {d_86139, Value((-num(x12_86137))), x12_86137, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195360, NM(1803), SITE(128561), t195361, uint32_t(4)); }); });
return d_86139;
}
// front 117631
Value w14599(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86166 = c[0]; 
(void)({ const Value t195469[] = {P14_86166, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195469, uint32_t(5)); });
(void)({ const Value t195470[] = {P14_86166, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195470, uint32_t(5)); });
(void)({ const Value t195471[] = {P14_86166, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195471, uint32_t(6)); });
(void)({ const Value t195472 = P14_86166; ({ const Value t195473[] = {TX(9060), Value(0.8), TX(1424), Value(0.7)}; invoke(t195472, NM(183), SITE(128604), t195473, uint32_t(4)); }); });
(void)({ const Value t195474 = P14_86166; ({ const Value t195475[] = {({ const Value t195476[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3626, undefined, t195476, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t195474, NM(96), SITE(128605), t195475, uint32_t(2)); }); });
(void)({ const Value t195477 = P14_86166; ({ const Value t195478[] = {({ const Value t195479[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3626, undefined, t195479, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t195477, NM(96), SITE(128606), t195478, uint32_t(2)); }); });
(void)({ const Value t195480[] = {P14_86166, Value(31.0), Value(13.0)}; call(G.tyre_3726, undefined, t195480, uint32_t(3)); });
(void)({ const Value t195481 = P14_86166; ({ const Value t195482[] = {TX(9061), Value(4.6), TX(2531), Value(1.0)}; invoke(t195481, NM(1804), SITE(128607), t195482, uint32_t(4)); }); });
(void)({ const Value t195483 = P14_86166; ({ const Value t195484[] = {TX(9062), Value(1.2), TX(1424), Value(0.4)}; invoke(t195483, NM(1804), SITE(128608), t195484, uint32_t(4)); }); });
(void)({ const Value t195485 = P14_86166; ({ const Value t195486[] = {({ const Value t195487[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3625, undefined, t195487, uint32_t(5)); }), TX(2549)}; invoke(t195485, NM(96), SITE(128609), t195486, uint32_t(2)); }); });
(void)({ const Value t195488 = P14_86166; ({ const Value t195489[] = {({ const Value t195490[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3625, undefined, t195490, uint32_t(5)); }), TX(2510)}; invoke(t195488, NM(96), SITE(128610), t195489, uint32_t(2)); }); });
(void)({ const Value t195491 = P14_86166; ({ const Value t195492[] = {TX(9063), TX(1446)}; invoke(t195491, NM(181), SITE(128611), t195492, uint32_t(2)); }); });
(void)({ const Value t195493[] = {P14_86166, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3735, undefined, t195493, uint32_t(4)); });
Value f3_86167 = ({ const Value t195494[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3624, undefined, t195494, uint32_t(6)); });
(void)({ const Value t195495 = P14_86166; ({ const Value t195496[] = {f3_86167, TX(1446)}; invoke(t195495, NM(181), SITE(128612), t195496, uint32_t(2)); }); });
(void)({ const Value t195497 = P14_86166; ({ const Value t195498[] = {f3_86167, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195497, NM(236), SITE(128613), t195498, uint32_t(4)); }); });
(void)({ const Value t195499 = P14_86166; ({ const Value t195500[] = {f3_86167, Value(0.6), TX(2505), Value(0.7)}; invoke(t195499, NM(183), SITE(128614), t195500, uint32_t(4)); }); });
Value s2_86168 = ({ const Value t195501[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3624, undefined, t195501, uint32_t(4)); });
(void)({ const Value t195502 = P14_86166; ({ const Value t195503[] = {s2_86168, G.SKY3_3635, Value(0.75)}; invoke(t195502, NM(181), SITE(128615), t195503, uint32_t(3)); }); });
(void)({ const Value t195504 = P14_86166; ({ const Value t195505[] = {s2_86168, Value(0.7), TX(2510), Value(0.9)}; invoke(t195504, NM(183), SITE(128616), t195505, uint32_t(4)); }); });
(void)({ const Value t195506 = P14_86166; ({ const Value t195507[] = {({ const Value t195508[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3626, undefined, t195508, uint32_t(4)); }), TX(1424)}; invoke(t195506, NM(181), SITE(128617), t195507, uint32_t(2)); }); });
(void)({ const Value t195509 = P14_86166; ({ const Value t195510[] = {TX(180), ({ const Value t195511[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3626, undefined, t195511, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195509, NM(257), SITE(128618), t195510, uint32_t(3)); }); });
(void)({ const Value t195512 = P14_86166; ({ const Value t195513[] = {TX(1857), ({ const Value t195514[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3626, undefined, t195514, uint32_t(4)); })}; invoke(t195512, NM(257), SITE(128619), t195513, uint32_t(2)); }); });
(void)({ const Value t195515 = P14_86166; ({ const Value t195516[] = {TX(9064), Value(1.4), TX(2510), Value(1.0)}; invoke(t195515, NM(1804), SITE(128620), t195516, uint32_t(4)); }); });
(void)({ const Value t195517[] = {P14_86166, Value(150.0), TX(1446), Value(1.0)}; call(G.lid2_3732, undefined, t195517, uint32_t(4)); });
return undefined;
}
// nose 118252
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86261 = c[0]; 
(void)({ Value t196312 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86261, t196312, TX(12), made(SHAPE(665), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86262 = ({ const Value t196313[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3624, undefined, t196313, uint32_t(6)); });
(void)({ const Value t196314 = P14_86261; ({ const Value t196315[] = {n3_86262, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196314, NM(236), SITE(128894), t196315, uint32_t(4)); }); });
(void)({ const Value t196316 = P14_86261; ({ const Value t196317[] = {n3_86262, Value(0.6), TX(2505), Value(0.6)}; invoke(t196316, NM(183), SITE(128895), t196317, uint32_t(4)); }); });
(void)({ const Value t196318 = P14_86261; ({ const Value t196319[] = {({ const Value t196320[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3627, undefined, t196320, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196318, NM(181), SITE(128896), t196319, uint32_t(2)); }); });
(void)({ const Value t196321[] = {P14_86261, TX(180), ({ const Value t196322[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3625, undefined, t196322, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196321, uint32_t(3)); });
(void)({ const Value t196323[] = {P14_86261, TX(1857), ({ const Value t196324[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3625, undefined, t196324, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196323, uint32_t(3)); });
(void)({ const Value t196325 = P14_86261; ({ const Value t196326[] = {({ const Value t196327[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t196327, uint32_t(5)); }), TX(2562)}; invoke(t196325, NM(181), SITE(128897), t196326, uint32_t(2)); }); });
(void)({ const Value t196328[] = {P14_86261, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196328, uint32_t(6)); });
return undefined;
}
// face 118725
Value w14677(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86356 = c[0]; 
(void)({ const Value t196795 = P14_86356; ({ const Value t196796[] = {({ const Value t196797[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3625, undefined, t196797, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196795, NM(181), SITE(129030), t196796, uint32_t(3)); }); });
return undefined;
}
// back 118728
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86357 = c[0]; 
(void)({ const Value t196798 = P14_86357; ({ const Value t196799[] = {({ const Value t196800[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3625, undefined, t196800, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t196798, NM(183), SITE(129031), t196799, uint32_t(4)); }); });
(void)({ const Value t196801[] = {P14_86357, ({ const Value t196802[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3625, undefined, t196802, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3668, undefined, t196801, uint32_t(5)); });
(void)({ const Value t196803 = P14_86357; ({ const Value t196804[] = {({ const Value t196805[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196805, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196803, NM(181), SITE(129032), t196804, uint32_t(2)); }); });
(void)({ const Value t196806 = P14_86357; ({ const Value t196807[] = {({ const Value t196808[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196808, uint32_t(4)); }), TX(2532)}; invoke(t196806, NM(181), SITE(129033), t196807, uint32_t(2)); }); });
(void)({ const Value t196809 = P14_86357; ({ const Value t196810[] = {({ const Value t196811[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196811, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196809, NM(236), SITE(129034), t196810, uint32_t(4)); }); });
(void)({ const Value t196812 = P14_86357; ({ const Value t196813[] = {({ const Value t196814[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3625, undefined, t196814, uint32_t(4)); }), TX(1424)}; invoke(t196812, NM(181), SITE(129035), t196813, uint32_t(2)); }); });
(void)({ const Value t196815[] = {P14_86357, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196815, uint32_t(6)); });
(void)({ const Value t196816[] = {P14_86357, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196816, uint32_t(6)); });
(void)({ const Value t196817[] = {P14_86357, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3747, undefined, t196817, uint32_t(5)); });
(void)({ const Value t196818[] = {P14_86357, Value(108.0), Value(82.0)}; call(G.moontail_3745, undefined, t196818, uint32_t(3)); });
return undefined;
}
// draw 121879
Value w14827(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87241 = c[0]; 
for (Walk t203064(listed({Value((-1.0)), Value(1.0)})); t203064.next();) { Value k_87243 = t203064.now();
(void)({ const Value t203065[] = {P14_87241, listed({listed({Value((num(k_87243) * 5.0)), Value(2.4)}), listed({Value((num(k_87243) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_3791, undefined, t203065, uint32_t(5)); });
}
(void)({ const Value t203066[] = {P14_87241, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_3791, undefined, t203066, uint32_t(5)); });
(void)({ const Value t203067[] = {P14_87241, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_3790, undefined, t203067, uint32_t(4)); });
Value h4_87242 = ({ const Value t203068[] = {TX(10332)}; call(G.half2_3779, undefined, t203068, uint32_t(1)); });
(void)({ const Value t203069 = P14_87241; ({ const Value t203070[] = {h4_87242, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t203069, NM(236), SITE(131179), t203070, uint32_t(4)); }); });
(void)({ const Value t203071 = P14_87241; ({ const Value t203072[] = {h4_87242, Value(0.4), TX(1424), Value(0.8)}; invoke(t203071, NM(183), SITE(131180), t203072, uint32_t(4)); }); });
(void)({ const Value t203073 = P14_87241; ({ const Value t203074[] = {({ const Value t203075[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_3783, undefined, t203075, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t203073, NM(183), SITE(131181), t203074, uint32_t(4)); }); });
return undefined;
}
// dash 126756
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88340 = c[0]; 
(void)({ const Value t211868[] = {P14_88340, TX(12098), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3876, undefined, t211868, uint32_t(5)); });
(void)({ const Value t211869 = P14_88340; ({ const Value t211870[] = {TX(12099), Value(0.4), TX(1424), Value(0.6)}; invoke(t211869, NM(183), SITE(134444), t211870, uint32_t(4)); }); });
(void)({ const Value t211871 = P14_88340; ({ const Value t211872[] = {({ const Value t211873[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211873, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211871, NM(181), SITE(134445), t211872, uint32_t(2)); }); });
(void)({ const Value t211874 = P14_88340; ({ const Value t211875[] = {({ const Value t211876[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3865, undefined, t211876, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211874, NM(236), SITE(134446), t211875, uint32_t(4)); }); });
(void)({ const Value t211877 = P14_88340; ({ const Value t211878[] = {({ const Value t211879[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3865, undefined, t211879, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211877, NM(181), SITE(134447), t211878, uint32_t(2)); }); });
(void)({ const Value t211880 = P14_88340; ({ const Value t211881[] = {({ const Value t211882[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211882, uint32_t(3)); }), TX(1424)}; invoke(t211880, NM(181), SITE(134448), t211881, uint32_t(2)); }); });
(void)({ const Value t211883 = P14_88340; ({ const Value t211884[] = {({ const Value t211885[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3865, undefined, t211885, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211883, NM(183), SITE(134449), t211884, uint32_t(4)); }); });
for (Walk t211886(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211886.next();) { Value y_88344 = t211886.now();
(void)({ const Value t211887 = P14_88340; ({ const Value t211888[] = {glue({TX(12100), y_88344, TX(12101), y_88344}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211887, NM(183), SITE(134450), t211888, uint32_t(4)); }); });
}
Value c2_88341 = TX(12102);
(void)({ const Value t211889 = P14_88340; ({ const Value t211890[] = {c2_88341, TX(1424)}; invoke(t211889, NM(181), SITE(134451), t211890, uint32_t(2)); }); });
(void)({ const Value t211891 = P14_88340; ({ const Value t211892[] = {c2_88341, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211891, NM(183), SITE(134452), t211892, uint32_t(4)); }); });
(void)({ const Value t211893 = P14_88340; ({ const Value t211894[] = {c2_88341, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211893, NM(181), SITE(134453), t211894, uint32_t(2)); }); });
(void)({ const Value t211895 = P14_88340; ({ const Value t211896[] = {c2_88341, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211895, NM(236), SITE(134454), t211896, uint32_t(4)); }); });
(void)({ const Value t211897 = P14_88340; ({ const Value t211898[] = {c2_88341, Value(0.4), TX(1424), Value(0.7)}; invoke(t211897, NM(183), SITE(134455), t211898, uint32_t(4)); }); });
for (Walk t211899(listed({Value((-10.6)), Value(10.6)})); t211899.next();) { Value x_88345 = t211899.now();
(void)({ const Value t211900 = P14_88340; ({ const Value t211901[] = {({ const Value t211902[] = {x_88345, Value((-23.4)), Value(0.8)}; call(G.el_3865, undefined, t211902, uint32_t(3)); }), TX(1424)}; invoke(t211900, NM(181), SITE(134456), t211901, uint32_t(2)); }); });
}
Value m3_88342 = TX(12103);
(void)({ const Value t211903 = P14_88340; ({ const Value t211904[] = {m3_88342, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211903, NM(181), SITE(134457), t211904, uint32_t(2)); }); });
(void)({ const Value t211905 = P14_88340; ({ const Value t211906[] = {m3_88342, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211905, NM(236), SITE(134458), t211906, uint32_t(4)); }); });
(void)({ const Value t211907 = P14_88340; ({ const Value t211908[] = {m3_88342, Value(0.45), TX(1424), Value(0.7)}; invoke(t211907, NM(183), SITE(134459), t211908, uint32_t(4)); }); });
for (Walk t211909(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211909.next();) { const Value t211910 = listOf(t211909.now()); Value x_88346 = element(t211910, 0.0); Value y_88347 = element(t211910, 1.0);
{
(void)({ const Value t211911 = P14_88340; ({ const Value t211912[] = {({ const Value t211913[] = {x_88346, y_88347, Value(4.3)}; call(G.el_3865, undefined, t211913, uint32_t(3)); }), TX(1424)}; invoke(t211911, NM(181), SITE(134460), t211912, uint32_t(2)); }); });
(void)({ const Value t211914 = P14_88340; ({ const Value t211915[] = {({ const Value t211916[] = {x_88346, y_88347, Value(3.8)}; call(G.el_3865, undefined, t211916, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211914, NM(181), SITE(134461), t211915, uint32_t(2)); }); });
(void)({ const Value t211917 = P14_88340; ({ const Value t211918[] = {({ const Value t211919[] = {x_88346, y_88347, Value(3.0)}; call(G.el_3865, undefined, t211919, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211917, NM(181), SITE(134462), t211918, uint32_t(2)); }); });
}
}
Value l_88343 = TX(12104);
(void)({ const Value t211920 = P14_88340; ({ const Value t211921[] = {l_88343, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211920, NM(181), SITE(134463), t211921, uint32_t(2)); }); });
(void)({ const Value t211922 = P14_88340; ({ const Value t211923[] = {l_88343, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211922, NM(236), SITE(134464), t211923, uint32_t(4)); }); });
(void)({ const Value t211924 = P14_88340; ({ const Value t211925[] = {l_88343, Value(0.5), TX(1424), Value(0.85)}; invoke(t211924, NM(183), SITE(134465), t211925, uint32_t(4)); }); });
(void)({ const Value t211926 = P14_88340; ({ const Value t211927[] = {({ const Value t211928[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3864, undefined, t211928, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211926, NM(181), SITE(134466), t211927, uint32_t(2)); }); });
(void)({ const Value t211929 = P14_88340; ({ const Value t211930[] = {({ const Value t211931[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3864, undefined, t211931, uint32_t(5)); }), TX(1424)}; invoke(t211929, NM(181), SITE(134467), t211930, uint32_t(2)); }); });
(void)({ const Value t211932[] = {P14_88340, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211932, uint32_t(7)); });
(void)({ const Value t211933[] = {P14_88340, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3873, undefined, t211933, uint32_t(7)); });
(void)({ const Value t211934[] = {P14_88340, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3877, undefined, t211934, uint32_t(5)); });
return undefined;
}
// oil 126814
Value w15033(const Call& c) { (void)c;     Value t_88353 = c[0]; 
return Value(less(({ const Value t211959 = get(t_88353, NM(2480), SITE(134478)); truthy(t211959) ? t211959 : Value(0.0); }), Value(0.7), 0));
}
// q2 126994
Value f15052(double d_88449) { 
return glue({TX(1643), Value((10.4 - d_88449)), TX(1), Value((65.6 - d_88449)), TX(2526), Value((10.4 - d_88449)), TX(1), Value((64.4 - d_88449)), TX(197), Value((11.0 - d_88449)), TX(1), Value((64.0 - d_88449)), TX(197), Value((12.4 - d_88449)), TX(1), Value((64.0 - d_88449)), TX(12164), Value((64.3 - d_88449)), TX(2526), Value((77.0 + d_88449)), TX(1), Value((64.4 - d_88449)), TX(197), Value((77.6 + d_88449)), TX(1), Value((65.4 - d_88449)), TX(197), Value((77.8 + d_88449)), TX(12165), Value((77.8 + d_88449)), TX(1), Value((76.8 + d_88449)), TX(197), Value((76.6 + d_88449)), TX(1), Value((77.4 + d_88449)), TX(12166), Value((77.6 + d_88449)), TX(12167), Value((78.0 + d_88449)), TX(2526), Value((11.0 - d_88449)), TX(1), Value((78.0 + d_88449)), TX(197), Value((10.4 - d_88449)), TX(1), Value((77.4 + d_88449)), TX(197), Value((10.4 - d_88449)), TX(1), Value((76.4 + d_88449)), TX(2503)});
}
// draw 130508
Value w15190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89424 = c[0]; Value L3_89425 = c[1]; Value X_89426 = c[2]; 
const Value t218751 = listOf(({ const Value t218750[] = {P14_89424, L3_89425, X_89426, made(SHAPE(2086), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218750, uint32_t(4)); })); Value x_89427 = element(t218751, 0.0); Value y_89428 = element(t218751, 1.0);
(void)({ const Value t218752[] = {P14_89424, ({ const Value t218753[] = {Value((num(x_89427) * 0.74)), Value(0.0), Value((num(x_89427) * 0.3)), y_89428}; call(G.between4_3964, undefined, t218753, uint32_t(4)); }), Value(0.0), y_89428, Value(0.1)}; call(G.raise_3956, undefined, t218752, uint32_t(5)); });
(void)({ const Value t218754[] = {P14_89424, ({ const Value t218755[] = {Value((num(x_89427) * 0.74)), Value(0.0), Value((num(x_89427) * 0.3)), y_89428}; call(G.two5_3962, undefined, t218755, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t218754, uint32_t(4)); });
(void)({ const Value t218756[] = {P14_89424, ({ const Value t218757[] = {Value((num(x_89427) * 1.34)), Value(0.0), Value((num(x_89427) * 1.22)), Value((num(y_89428) - 8.0)), Value(3.0)}; call(G.two5_3962, undefined, t218757, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3955, undefined, t218756, uint32_t(4)); });
(void)({ const Value t218758[] = {P14_89424, Value((num(x_89427) * 1.62)), Value((num(x_89427) * 1.6)), Value(0.0), add(L3_89425, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t218758, uint32_t(8)); });
(void)({ const Value t218759 = P14_89424; ({ const Value t218760[] = {glue({TX(1643), ({ const Value t218761[] = {Value((num(x_89427) * 0.3))}; call(G.N5_3949, undefined, t218761, uint32_t(1)); }), TX(1), ({ const Value t218762[] = {add(y_89428, Value(11.0))}; call(G.N5_3949, undefined, t218762, uint32_t(1)); }), TX(2502), ({ const Value t218763[] = {Value((num(x_89427) * 0.92))}; call(G.N5_3949, undefined, t218763, uint32_t(1)); }), TX(1), ({ const Value t218764[] = {add(y_89428, Value(5.0))}; call(G.N5_3949, undefined, t218764, uint32_t(1)); }), TX(2502), ({ const Value t218765[] = {Value((num(x_89427) * 0.86))}; call(G.N5_3949, undefined, t218765, uint32_t(1)); }), TX(1), ({ const Value t218766[] = {add(y_89428, Value(9.0))}; call(G.N5_3949, undefined, t218766, uint32_t(1)); }), TX(2502), ({ const Value t218767[] = {Value((num(x_89427) * 0.34))}; call(G.N5_3949, undefined, t218767, uint32_t(1)); }), TX(1), ({ const Value t218768[] = {add(y_89428, Value(15.0))}; call(G.N5_3949, undefined, t218768, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.9)}; invoke(t218759, NM(96), SITE(136963), t218760, uint32_t(3)); }); });
return undefined;
}
// function 131000
Value w15251(const Call& c) { (void)c;   const Value b_89732 = c.fn->held_()[0]; const Value k_89733 = c.fn->held_()[1];  Value v_89734 = c[0]; Value i_89735 = c[1]; 
return add(v_89734, Value((num(element(b_89732, i_89735)) * num(k_89733))));
}
// one 131669
Value w15358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t220243 = listOf(c[0]); Value what_90104 = element(t220243, 0.0); Value a2_90105 = element(t220243, 1.0); Value b_90106 = element(t220243, 2.0); Value c2_90107 = element(t220243, 3.0); Value d_90108 = element(t220243, 4.0); Value e_90109 = element(t220243, 5.0); Value f3_90110 = element(t220243, 6.0); 
const Value t220244 = self; needObject(t220244); Value gl_90111 = get(t220244, NM(312), SITE(137760)); Value o_90112 = get(t220244, NM(112), SITE(137761));
{ const Value t220245 = what_90104; int t220246 = -1; if (t220246 < 0 && equal(t220245, TX(1404))) t220246 = 0; if (t220246 < 0 && equal(t220245, TX(13380))) t220246 = 1; if (t220246 < 0 && equal(t220245, TX(657))) t220246 = 2; if (t220246 < 0 && equal(t220245, TX(13381))) t220246 = 3; if (t220246 < 0 && equal(t220245, TX(4740))) t220246 = 4; if (t220246 < 0 && equal(t220245, TX(3817))) t220246 = 5; if (t220246 < 0 && equal(t220245, TX(13382))) t220246 = 6; if (t220246 < 0 && equal(t220245, TX(1268))) t220246 = 7; if (t220246 < 0 && equal(t220245, TX(13383))) t220246 = 8; if (t220246 < 0 && equal(t220245, TX(2525))) t220246 = 9; if (t220246 < 0 && equal(t220245, TX(13384))) t220246 = 10; if (t220246 < 0 && equal(t220245, TX(13386))) t220246 = 11; if (t220246 < 0 && equal(t220245, TX(13388))) t220246 = 12; if (t220246 < 0 && equal(t220245, TX(4992))) t220246 = 13; if (t220246 < 0 && equal(t220245, TX(2483))) t220246 = 14; if (t220246 < 0 && equal(t220245, TX(13389))) t220246 = 15; if (t220246 < 0 && equal(t220245, TX(13387))) t220246 = 16; switch (t220246) {
case 0: {
(void)({ const Value t220247 = o_90112; ({ const Value t220248[] = {a2_90105, ({ const Value t220249 = gl_90111; ({ const Value t220250[] = {b_90106, c2_90107}; invoke(t220249, NM(1732), SITE(137762), t220250, uint32_t(2)); }); })}; invoke(t220247, NM(179), SITE(137763), t220248, uint32_t(2)); }); });
return get(c2_90107, NM(3127), SITE(137764));
}
case 1: {
(void)({ const Value t220251 = o_90112; ({ const Value t220252[] = {a2_90105, ({ const Value t220253 = gl_90111; ({ const Value t220254[] = {b_90106, c2_90107, d_90108}; invoke(t220253, NM(1321), SITE(137765), t220254, uint32_t(3)); }); })}; invoke(t220251, NM(179), SITE(137766), t220252, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t220255 = gl_90111; ({ const Value t220256[] = {({ const Value t220257 = o_90112; ({ const Value t220258[] = {a2_90105}; invoke(t220257, NM(176), SITE(137767), t220258, uint32_t(1)); }); }), b_90106, c2_90107, d_90108, e_90109, f3_90110}; invoke(t220255, NM(2955), SITE(137768), t220256, uint32_t(6)); }); });
return get(b_90106, NM(3127), SITE(137769));
}
case 3: {
(void)({ const Value t220259 = gl_90111; ({ const Value t220260[] = {({ const Value t220261 = o_90112; ({ const Value t220262[] = {a2_90105}; invoke(t220261, NM(176), SITE(137770), t220262, uint32_t(1)); }); })}; invoke(t220259, NM(3091), SITE(137771), t220260, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t220263 = get(self, NM(1644), SITE(137772)); ({ const Value t220264[] = {listed({({ const Value t220265 = global(NM(1028), SITE(137773)); invoke(t220265, NM(939), SITE(137774), nullptr, uint32_t(0)); }), what_90104, ({ const Value t220266 = o_90112; ({ const Value t220267[] = {a2_90105}; invoke(t220266, NM(176), SITE(137775), t220267, uint32_t(1)); }); })})}; invoke(t220263, NM(2), SITE(137776), t220264, uint32_t(1)); }); });
(void)({ const Value t220268 = o_90112; ({ const Value t220269[] = {a2_90105}; invoke(t220268, NM(496), SITE(137777), t220269, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t220270 = a2_90105; set(self, NM(2636), t220270, SITE(137778)); t220270; });
return Value(0.0);
}
case 7: {
(void)({ Value t220272; t220272 = ({ const Value t220273 = get(self, NM(321), SITE(137779)); if (t220273.none()) goto L220271; ({ const Value t220274[] = {a2_90105, b_90106}; invoke(t220273, NM(2101), SITE(137780), t220274, uint32_t(2)); }); }); L220271: t220272; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t220275 = get(self, NM(321), SITE(137781)); !truthy(t220275) ? t220275 : Value(equal(a2_90105, get(get(self, NM(321), SITE(137782)), NM(2710), SITE(137783)))); }))) {
(void)({ Value t220278 = get(self, NM(321), SITE(137786)); ({ const double t220277 = Jmax(num(({ const Value t220276 = get(get(self, NM(321), SITE(137784)), NM(2637), SITE(137785)); truthy(t220276) ? t220276 : Value(0.0); })), num(b_90106)); set(t220278, NM(2637), Value(t220277), SITE(137787)); t220277; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_90113 = ({ const Value t220279 = get(self, NM(1391), SITE(137788)); ({ const Value t220280[] = {a2_90105}; invoke(t220279, NM(176), SITE(137789), t220280, uint32_t(1)); }); });
if (truthy(q2_90113)) {
(void)({ const Value t220284 = ({ const Value t220282 = ({ const Value t220281 = b_90106; truthy(t220281) ? t220281 : Value(array()); }); ({ const Value t220283[] = {Value(function(w15359, "", 1, {o_90112}, 2))}; invoke(t220282, NM(16), SITE(137790), t220283, uint32_t(1)); }); }); set(q2_90113, NM(531), t220284, SITE(137791)); t220284; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t220285 = global(NM(2280), SITE(137792)); ({ const Value t220286[] = {TX(8810), a2_90105}; invoke(t220285, NM(36), SITE(137793), t220286, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_90105, get(self, NM(2616), SITE(137794)))) {
(void)({ const Value t220287 = element(self, b_90106); ({ const Value t220288[] = {c2_90107, ({ Obj* t220289 = object(8); copyInto(t220289, d_90108); t220289->put(NM(135), c2_90107); t220289->put(NM(78), ({ const Value t220290 = o_90112; ({ const Value t220291[] = {get(d_90108, NM(78), SITE(137795))}; invoke(t220290, NM(176), SITE(137796), t220291, uint32_t(1)); }); })); t220289->put(NM(412), ({ const Value t220292 = o_90112; ({ const Value t220293[] = {get(d_90108, NM(412), SITE(137797))}; invoke(t220292, NM(176), SITE(137798), t220293, uint32_t(1)); }); })); t220289->put(NM(2395), ({ const Value t220294 = o_90112; ({ const Value t220295[] = {get(d_90108, NM(2395), SITE(137799))}; invoke(t220294, NM(176), SITE(137800), t220295, uint32_t(1)); }); })); t220289->put(NM(219), ({ const Value t220296 = o_90112; ({ const Value t220297[] = {get(d_90108, NM(219), SITE(137801))}; invoke(t220296, NM(176), SITE(137802), t220297, uint32_t(1)); }); })); t220289->put(NM(3171), ({ const Value t220298 = o_90112; ({ const Value t220299[] = {get(d_90108, NM(3171), SITE(137803))}; invoke(t220298, NM(176), SITE(137804), t220299, uint32_t(1)); }); })); t220289->put(NM(440), ({ const Value t220305 = ({ Value t220301; t220301 = ({ const Value t220304 = ({ const Value t220302 = element(self, b_90106); ({ const Value t220303[] = {c2_90107}; invoke(t220302, NM(176), SITE(137805), t220303, uint32_t(1)); }); }); if (t220304.none()) goto L220300; get(t220304, NM(1273), SITE(137806)); }); L220300: t220301; }); truthy(t220305) ? t220305 : Value(array()); })); Value{t220289}; })}; invoke(t220287, NM(179), SITE(137807), t220288, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_90117 = ({ const bool t220308 = equal(a2_90105, get(self, NM(2616), SITE(137808))); !t220308 ? Value(t220308) : ({ const Value t220306 = element(self, b_90106); ({ const Value t220307[] = {c2_90107}; invoke(t220306, NM(176), SITE(137809), t220307, uint32_t(1)); }); }); });
if (truthy(({ const Value t220315 = ({ const Value t220309 = q2_90117; !truthy(t220309) ? t220309 : Value(equal(b_90106, TX(4531))); }); !truthy(t220315) ? t220315 : Value(({ Value t220314 = get(q2_90117, NM(77), SITE(137810)); less(t220314, add(({ const Value t220313 = ({ Value t220311; t220311 = ({ const Value t220312 = get(self, NM(1271), SITE(137811)); if (t220312.none()) goto L220310; get(t220312, NM(77), SITE(137812)); }); L220310: t220311; }); truthy(t220313) ? t220313 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t220316 = true; set(q2_90117, NM(385), Value(t220316), SITE(137813)); t220316; });
} else {
if (truthy(q2_90117)) {
(void)({ const Value t220317 = element(self, b_90106); ({ const Value t220318[] = {c2_90107}; invoke(t220317, NM(496), SITE(137814), t220318, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_90118 = ({ const bool t220321 = equal(a2_90105, get(self, NM(2616), SITE(137815))); !t220321 ? Value(t220321) : ({ const Value t220319 = get(self, NM(197), SITE(137816)); ({ const Value t220320[] = {b_90106}; invoke(t220319, NM(176), SITE(137817), t220320, uint32_t(1)); }); }); });
if (truthy(q2_90118)) {
{
(void)({ const Value t220324 = ({ const Value t220322 = o_90112; ({ const Value t220323[] = {c2_90107}; invoke(t220322, NM(176), SITE(137818), t220323, uint32_t(1)); }); }); set(q2_90118, NM(833), t220324, SITE(137819)); t220324; });
(void)({ const Value t220327 = ({ const Value t220325 = o_90112; ({ const Value t220326[] = {d_90108}; invoke(t220325, NM(176), SITE(137820), t220326, uint32_t(1)); }); }); set(q2_90118, NM(3265), t220327, SITE(137821)); t220327; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_90119 = ({ const bool t220330 = equal(a2_90105, get(self, NM(2616), SITE(137822))); !t220330 ? Value(t220330) : ({ const Value t220328 = get(self, NM(197), SITE(137823)); ({ const Value t220329[] = {b_90106}; invoke(t220328, NM(176), SITE(137824), t220329, uint32_t(1)); }); }); });
if (truthy(q2_90119)) {
{
(void)({ const Value t220333 = ({ const Value t220331 = o_90112; ({ const Value t220332[] = {c2_90107}; invoke(t220331, NM(176), SITE(137825), t220332, uint32_t(1)); }); }); set(q2_90119, NM(1453), t220333, SITE(137826)); t220333; });
(void)({ const Value t220336 = ({ const Value t220334 = o_90112; ({ const Value t220335[] = {d_90108}; invoke(t220334, NM(176), SITE(137827), t220335, uint32_t(1)); }); }); set(q2_90119, NM(3266), t220336, SITE(137828)); t220336; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_90120 = ({ const bool t220339 = equal(a2_90105, get(self, NM(2616), SITE(137829))); !t220339 ? Value(t220339) : ({ const Value t220337 = element(self, b_90106); ({ const Value t220338[] = {c2_90107}; invoke(t220337, NM(176), SITE(137830), t220338, uint32_t(1)); }); }); });
if (truthy(q2_90120)) {
(void)({ Value t220356 = get(q2_90120, NM(440), SITE(137846)); ({ const Value t220355 = (truthy(({ Value t220353; t220353 = ({ const Value t220354 = e_90109; if (t220354.none()) goto L220352; get(t220354, NM(790), SITE(137845)); }); L220352: t220353; })) ? e_90109 : ({ const Value t220351 = e_90109; !truthy(t220351) ? t220351 : ({ Obj* t220340 = object(8); t220340->put(NM(235), ({ const Value t220341 = o_90112; ({ const Value t220342[] = {get(e_90109, NM(235), SITE(137831))}; invoke(t220341, NM(176), SITE(137832), t220342, uint32_t(1)); }); })); t220340->put(NM(444), ({ const Value t220343 = o_90112; ({ const Value t220344[] = {get(e_90109, NM(444), SITE(137833))}; invoke(t220343, NM(176), SITE(137834), t220344, uint32_t(1)); }); })); t220340->put(NM(1035), ({ const Value t220345 = o_90112; ({ const Value t220346[] = {get(e_90109, NM(1035), SITE(137835))}; invoke(t220345, NM(176), SITE(137836), t220346, uint32_t(1)); }); })); t220340->put(NM(122), ({ const Value t220347 = o_90112; ({ const Value t220348[] = {get(e_90109, NM(122), SITE(137837))}; invoke(t220347, NM(176), SITE(137838), t220348, uint32_t(1)); }); })); { const Name k_ = nameOf((truthy(get(e_90109, NM(3203), SITE(137839))) ? TX(13394) : TX(158))); t220340->put(k_, ({ const Value t220349 = o_90112; ({ const Value t220350[] = {get(e_90109, NM(253), SITE(137840))}; invoke(t220349, NM(176), SITE(137841), t220350, uint32_t(1)); }); })); } t220340->put(NM(83), get(e_90109, NM(83), SITE(137842))); t220340->put(NM(204), get(e_90109, NM(204), SITE(137843))); t220340->put(NM(1668), get(e_90109, NM(1668), SITE(137844))); Value{t220340}; }); })); put(t220356, d_90108, t220355); t220355; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_90105, get(self, NM(2616), SITE(137847)))) {
{
Value q2_90121 = c2_90107; Value m3_90122 = (truthy(get(q2_90121, NM(978), SITE(137864))) ? ({ const Value t220357 = o_90112; ({ const Value t220358[] = {get(q2_90121, NM(235), SITE(137848))}; invoke(t220357, NM(176), SITE(137849), t220358, uint32_t(1)); }); }) : ({ const Value t220359 = gl_90111; ({ const Value t220360[] = {TX(2420), ({ const Value t220361[] = {listed({get(q2_90121, NM(222), SITE(137850)), get(q2_90121, NM(224), SITE(137851)), Value(0.0), Value(0.0), Value(1.0), get(q2_90121, NM(223), SITE(137852)), get(q2_90121, NM(224), SITE(137853)), Value(0.0), Value(1.0), Value(1.0), get(q2_90121, NM(223), SITE(137854)), get(q2_90121, NM(225), SITE(137855)), Value(0.0), Value(1.0), Value(0.0), get(q2_90121, NM(222), SITE(137856)), get(q2_90121, NM(224), SITE(137857)), Value(0.0), Value(0.0), Value(1.0), get(q2_90121, NM(223), SITE(137858)), get(q2_90121, NM(225), SITE(137859)), Value(0.0), Value(1.0), Value(0.0), get(q2_90121, NM(222), SITE(137860)), get(q2_90121, NM(225), SITE(137861)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(510), SITE(137862)), t220361, uint32_t(1)); })}; invoke(t220359, NM(1732), SITE(137863), t220360, uint32_t(2)); }); }));
Value was_90123 = ({ const Value t220362 = get(self, NM(337), SITE(137865)); ({ const Value t220363[] = {b_90106}; invoke(t220362, NM(176), SITE(137866), t220363, uint32_t(1)); }); });
if (truthy(({ const Value t220364 = was_90123; !truthy(t220364) ? t220364 : Value(!truthy(get(was_90123, NM(978), SITE(137867)))); }))) {
(void)({ const Value t220365 = gl_90111; ({ const Value t220366[] = {get(was_90123, NM(235), SITE(137868))}; invoke(t220365, NM(470), SITE(137869), t220366, uint32_t(1)); }); });
}
(void)({ const Value t220367 = get(self, NM(337), SITE(137870)); ({ const Value t220368[] = {b_90106, ({ Obj* t220369 = object(4); copyInto(t220369, q2_90121); t220369->put(NM(122), ({ const Value t220370 = o_90112; ({ const Value t220371[] = {get(q2_90121, NM(122), SITE(137871))}; invoke(t220370, NM(176), SITE(137872), t220371, uint32_t(1)); }); })); t220369->put(NM(444), ({ const Value t220372 = o_90112; ({ const Value t220373[] = {get(q2_90121, NM(444), SITE(137873))}; invoke(t220372, NM(176), SITE(137874), t220373, uint32_t(1)); }); })); t220369->put(NM(235), m3_90122); Value{t220369}; })}; invoke(t220367, NM(179), SITE(137875), t220368, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// far7 133991
Value f15560(Value c2_91351, double k_91352, Value K_91333, Value L3_91334) { 
return ({ const Value t223333 = K_91333; ({ const Value t223334[] = {c2_91351, get(L3_91334, NM(274), SITE(140409)), Value(k_91352)}; invoke(t223333, NM(234), SITE(140410), t223334, uint32_t(3)); }); });
}
// function 133999
Value w15563(const Call& c) { (void)c;     Value v_91362 = c[0]; 
return Value((num(v_91362) / 255.0));
}
// leafOf 137568
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value i_92890 = c[0]; 
if (({ Value t228303 = element(G.LEAF6_4208, i_92890); !equal(t228303, ({ 0.0; undefined; })); })) {
return element(G.LEAF6_4208, i_92890);
}
Value d_92891 = element(G.DOORS_4187, i_92890);
if (!truthy(d_92891)) {
return ({ const Value t228304 = null; put(G.LEAF6_4208, i_92890, t228304); t228304; });
}
Value l_92893 = f15876(get(d_92891, NM(183), SITE(143977))); Value r_92894 = f15876(get(d_92891, NM(126), SITE(143978))); double belt2_92895 = (num(get(d_92891, NM(655), SITE(143979))) / 100.0); Value low9_92896 = ({ const Value t228305 = r_92894; ({ const Value t228306[] = {Value(function(w15879, "", 1, {Value(belt2_92895)}, 2))}; invoke(t228305, NM(52), SITE(143980), t228306, uint32_t(1)); }); });
return ({ Value t228325 = G.LEAF6_4208; ({ const Value t228324 = made(SHAPE(2185), {l_92893, r_92894, Value(belt2_92895), get(d_92891, NM(635), SITE(143981)), get(d_92891, NM(532), SITE(143982)), get(d_92891, NM(534), SITE(143983)), f15876(get(d_92891, NM(1279), SITE(143984))), f15876(get(d_92891, NM(776), SITE(143985))), Value(({ Value t228307 = element(element(l_92893, 0.0), 1.0); Jmin(num(t228307), num(element(element(r_92894, 0.0), 1.0))); })), Value(({ Value t228312 = element(({ const Value t228308 = l_92893; ({ const Value t228309[] = {Value((-1.0))}; invoke(t228308, NM(53), SITE(143986), t228309, uint32_t(1)); }); }), 1.0); Jmax(num(t228312), num(element(({ const Value t228310 = r_92894; ({ const Value t228311[] = {Value((-1.0))}; invoke(t228310, NM(53), SITE(143987), t228311, uint32_t(1)); }); }), 1.0))); })), ({ const Value t228313 = global(NM(14), SITE(143988)); ({ Arr* t228314 = array(1); spread(t228314, ({ const Value t228315 = l_92893; ({ const Value t228316[] = {Value(function(w15880, "", 1, {}, 2))}; invoke(t228315, NM(16), SITE(143989), t228316, uint32_t(1)); }); })); const Value t228314r = invoke(t228313, NM(287), SITE(143990), t228314->a, uint32_t(t228314->n)); keep(t228314); t228314r; }); }), ({ const Value t228317 = global(NM(14), SITE(143991)); ({ Arr* t228318 = array(1); spread(t228318, ({ const Value t228319 = r_92894; ({ const Value t228320[] = {Value(function(w15881, "", 1, {}, 2))}; invoke(t228319, NM(16), SITE(143992), t228320, uint32_t(1)); }); })); const Value t228318r = invoke(t228317, NM(288), SITE(143993), t228318->a, uint32_t(t228318->n)); keep(t228318); t228318r; }); }), Value(({ Value t228323 = ({ const Value t228321 = low9_92896; ({ const Value t228322[] = {Value(function(w15882, "", 2, {}, 2)), Value(0.0)}; invoke(t228321, NM(498), SITE(143994), t228322, uint32_t(2)); }); }); (num(t228323) / num(lengthOf(low9_92896, SITE(143995)))); }))}); put(t228325, i_92890, t228324); t228324; }); });
}
// function 138349
Value w15944(const Call& c) { (void)c;   const double up6_93115 = num(c.fn->held_()[0]);  Value v_93118 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93118) * up6_93115))) | i32(0.0)));
}
// body 138929
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93362 = c[0]; Value dt_93363 = c[1]; Value v_93364 = c[2]; Value w_93365 = c[3]; 
Value p_93366 = get(self, NM(2409), SITE(145102)); Value c2_93367 = get(self, NM(128), SITE(145103)); Value q2_93368 = (truthy(get(self, NM(1981), SITE(145105))) ? Value(0.0) : ({ const Value t229937[] = {({ const Value t229938 = get(t_93362, NM(236), SITE(145104)); truthy(t229938) ? t229938 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_4203, undefined, t229937, uint32_t(3)); })); double W8_93369 = ({ double t229939 = G.TAU62_4198; (t229939 * num(get(c2_93367, NM(2467), SITE(145106)))); }); double n3_93370 = Jmax(1.0, std::ceil((num(dt_93363) / 0.008))); double h4_93371 = (num(dt_93363) / n3_93370); double want_93372 = ({ double t229941 = ({ double t229940 = (num(q2_93368) * num(get(c2_93367, NM(3410), SITE(145107)))); (t229940 * G.D5_4199); }); (t229941 * ((equal(get(self, NM(56), SITE(145108)), TX(1226)) && less(q2_93368, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_93373 = ({ const Value t229942 = get(c2_93367, NM(96), SITE(145109)); truthy(t229942) ? t229942 : Value((equal(get(self, NM(56), SITE(145111)), TX(8796)) ? (num(get(self, NM(1118), SITE(145110))) * 0.36) : 0.0)); }); Value hc_93374 = ({ const Value t229943 = get(c2_93367, NM(3473), SITE(145112)); truthy(t229943) ? t229943 : Value(0.62); });
{ double i_93378 = 0.0;
for (; (i_93378 < n3_93370); (i_93378 = (i_93378 + 1.0))) {
{
(void)({ const Value t229945 = p_93366; const Value t229947 = get(t229945, NM(3442), SITE(145113)); const Value t229948 = add(t229947, Value((({ double t229949 = (((want_93372 - num(get(p_93366, NM(169), SITE(145114)))) * W8_93369) * W8_93369); (t229949 - (((2.0 * 0.3) * W8_93369) * num(get(p_93366, NM(3442), SITE(145115))))); }) * h4_93371))); set(t229945, NM(3442), t229948, SITE(145116)); t229948; });
(void)({ const Value t229950 = p_93366; const Value t229952 = get(t229950, NM(169), SITE(145117)); const Value t229953 = add(t229952, Value((num(get(p_93366, NM(3442), SITE(145118))) * h4_93371))); set(t229950, NM(169), t229953, SITE(145119)); t229953; });
(void)({ const Value t229954 = p_93366; const Value t229956 = get(t229954, NM(3441), SITE(145120)); const Value t229957 = add(t229956, Value((({ double t229958 = ((((-num(get(p_93366, NM(3416), SITE(145121)))) * W8_93369) * W8_93369) * 1.2); (t229958 - (((2.0 * 0.3) * W8_93369) * num(get(p_93366, NM(3441), SITE(145122))))); }) * h4_93371))); set(t229954, NM(3441), t229957, SITE(145123)); t229957; });
(void)({ const Value t229961 = ({ const Value t229959[] = {({ Value t229960 = get(p_93366, NM(3416), SITE(145124)); add(t229960, Value((num(get(p_93366, NM(3441), SITE(145125))) * h4_93371))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_4203, undefined, t229959, uint32_t(3)); }); set(p_93366, NM(3416), t229961, SITE(145126)); t229961; });
if (truthy(({ const Value t229962 = b_93373; !truthy(t229962) ? t229962 : Value(!truthy(get(self, NM(1981), SITE(145127)))); }))) {
{
Value a2_93379 = get(p_93366, NM(1087), SITE(145128)); double r22_93380 = (({ double t229963 = (num(b_93373) * num(b_93373)); (t229963 + (num(hc_93374) * num(hc_93374))); }) + 0.2); double up6_93381 = ({ double t229966 = (num(q2_93368) * ({ double t229964 = (num(hc_93374) * std::cos(num(a2_93379))); (t229964 + (num(b_93373) * std::sin(num(a2_93379)))); })); (t229966 - ({ double t229965 = (num(b_93373) * std::cos(num(a2_93379))); (t229965 - (num(hc_93374) * std::sin(num(a2_93379)))); })); });
(void)({ const Value t229967 = p_93366; const Value t229969 = get(t229967, NM(3440), SITE(145129)); const Value t229970 = add(t229969, Value((({ double t229972 = ({ double t229971 = ((G.G13_4200 * up6_93381) / r22_93380); (t229971 - (less(a2_93379, Value(0.1), 1) ? ((num(a2_93379) - 0.1) * 55.0) : 0.0)); }); (t229972 - (num(get(p_93366, NM(3440), SITE(145130))) * 5.0)); }) * h4_93371))); set(t229967, NM(3440), t229970, SITE(145131)); t229970; });
(void)({ const Value t229973 = add(a2_93379, Value((num(get(p_93366, NM(3440), SITE(145132))) * h4_93371))); set(p_93366, NM(1087), t229973, SITE(145133)); t229973; });
if (less(get(p_93366, NM(1087), SITE(145134)), Value(0.0), 0)) {
{
if (less(get(p_93366, NM(3440), SITE(145135)), Value((-0.3)), 0)) {
(void)({ const Value t229974 = p_93366; const Value t229976 = get(t229974, NM(3441), SITE(145136)); const double t229977 = (num(t229976) - 0.1); set(t229974, NM(3441), Value(t229977), SITE(145137)); t229977; });
}
(void)({ const double t229978 = 0.0; set(p_93366, NM(1087), Value(t229978), SITE(145138)); t229978; });
(void)({ const double t229979 = 0.0; set(p_93366, NM(3440), Value(t229979), SITE(145139)); t229979; });
}
}
}
} else {
(void)({ const double t229981 = ({ const double t229980 = 0.0; set(p_93366, NM(3440), Value(t229980), SITE(145140)); t229980; }); set(p_93366, NM(1087), Value(t229981), SITE(145141)); t229981; });
}
}
} }
bool run9_93375 = (less(get(t_93362, NM(2321), SITE(145142)), Value(0.0), 1) && less(get(t_93362, NM(1839), SITE(145143)), Value(0.0), 1)); bool crank7_93376 = (!run9_93375 && less(get(t_93362, NM(2392), SITE(145144)), Value(0.0), 1));
(void)({ const double t229988 = (equal(get(self, NM(56), SITE(145147)), TX(1226)) ? 0.0 : (({ double t229987 = ({ double t229985 = ({ Value t229984 = ({ const Value t229982[] = {Value((((num(w_93365) - num(v_93364)) / 9.0) - 0.15))}; call(G.clamp18_4203, undefined, t229982, uint32_t(1)); }); (num(t229984) * num(({ const Value t229983[] = {Value((1.0 - (num(v_93364) / 25.0)))}; call(G.clamp18_4203, undefined, t229983, uint32_t(1)); }))); }); (t229985 * (less(get(t_93362, NM(35), SITE(145145)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t229987 * std::sin((({ Value t229986 = get(self, NM(123), SITE(145146)); (num(t229986) * G.TAU62_4198); }) * 11.5))); }) * 0.022)); set(p_93366, NM(819), Value(t229988), SITE(145148)); t229988; });
Value idle5_93377 = (run9_93375 ? ({ const Value t229989[] = {Value((1.35 - ({ Value t229992 = ({ const Value t229990 = get(t_93362, NM(0), SITE(145149)); truthy(t229990) ? t229990 : Value(0.0); }); (num(t229992) / (num(({ const Value t229991 = get(get(self, NM(3420), SITE(145150)), NM(1863), SITE(145151)); truthy(t229991) ? t229991 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_4203, undefined, t229989, uint32_t(1)); }) : Value((crank7_93376 ? 0.8 : 0.0)));
(void)({ const double t229998 = ({ double t229997 = ((num(idle5_93377) * num(get(c2_93367, NM(2216), SITE(145152)))) * 0.01); (t229997 * std::sin(({ double t229996 = ({ Value t229993 = get(self, NM(123), SITE(145153)); (num(t229993) * G.TAU62_4198); }); (t229996 * Jmin(13.0, ({ double t229995 = (crank7_93376 ? 4.0 : (num(({ const Value t229994 = get(t_93362, NM(0), SITE(145154)); truthy(t229994) ? t229994 : Value(0.0); })) / 60.0)); (t229995 * num(get(c2_93367, NM(3411), SITE(145155)))); }))); }))); }); set(p_93366, NM(2216), Value(t229998), SITE(145156)); t229998; });
(void)({ const Value t229999 = p_93366; const Value t230001 = get(t229999, NM(3417), SITE(145157)); const Value t230002 = add(t230001, Value(({ double t230005 = ({ Value t230004 = (truthy(get(self, NM(2070), SITE(145161))) ? ({ const Value t230003[] = {get(self, NM(110), SITE(145158)), get(get(self, NM(2070), SITE(145159)), NM(53), SITE(145160))}; call(G.flatDrop_4269, undefined, t230003, uint32_t(2)); }) : Value(0.0)); (num(t230004) - num(get(p_93366, NM(3417), SITE(145162)))); }); (t230005 * Jmin(1.0, (num(dt_93363) * 14.0))); }))); set(t229999, NM(3417), t230002, SITE(145163)); t230002; });
return undefined;
}
// function 139702
Value w16025(const Call& c) { (void)c;   const Value q2_93740 = c.fn->held_()[0];  Value p_93770 = c[0]; 
return Value(({ Value t231222 = element(p_93770, 1.0); less(t231222, add(get(q2_93740, NM(655), SITE(146315)), Value(0.01)), 1); }));
}
// rest 140924
Value w16113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94446 = c[0]; 
(void)({ const Value t232856 = self; invoke(t232856, NM(764), SITE(147716), nullptr, uint32_t(0)); });
(void)({ const double t232857 = 0.0; set(self, NM(135), Value(t232857), SITE(147717)); t232857; });
(void)({ const bool t232858 = false; set(self, NM(2015), Value(t232858), SITE(147718)); t232858; });
(void)({ const Value t232860 = add(({ const Value t232859 = get(self, NM(1863), SITE(147719)); truthy(t232859) ? t232859 : Value(0.0); }), dt_94446); set(self, NM(1863), t232860, SITE(147720)); t232860; });
return Value((({ Value t232861 = get(self, NM(1863), SITE(147721)); less(t232861, Value(G.KEEP5_4293), 0); }) && !truthy(get(self, NM(2131), SITE(147722)))));
}
// at14 142114
Value w16246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234537 = get(self, NM(82), SITE(149452)); ({ const Value t234538[] = {TX(13841)}; invoke(t234537, NM(2370), SITE(149453), t234538, uint32_t(1)); }); });
}
// function 142462
Value w16296(const Call& c) { (void)c;   const Value d_95083 = c.fn->held_()[0];  Value p_95085 = c[0]; 
return Value(less(p_95085, d_95083, 3));
}
// function 142893
Value w16322(const Call& c) { (void)c;     Value q2_95146 = c[0]; 
return Value(equal(get(q2_95146, NM(3609), SITE(150215)), Value(0.0)));
}
// function 143777
Value w16509(const Call& c) { (void)c;     Value e_95547 = c[0]; 
return Value(({ Value t237266 = ({ Value t237262 = ({ const Value t237258 = e_95547; ({ const Value t237259[] = {TX(3334), TX(57)}; invoke(t237258, NM(53), SITE(151781), t237259, uint32_t(2)); }); }); add(t237262, Value((0.4 * num(({ const Value t237260 = e_95547; ({ const Value t237261[] = {TX(182)}; invoke(t237260, NM(53), SITE(151782), t237261, uint32_t(1)); }); }))))); }); (num(t237266) * num(({ Value t237265 = ({ Value t237264 = ({ Value t237263 = get(e_95547, NM(3663), SITE(151783)); add(t237263, get(e_95547, NM(3664), SITE(151784))); }); add(t237264, Value((0.35 * num(get(e_95547, NM(326), SITE(151785)))))); }); add(t237265, Value((0.15 * num(get(e_95547, NM(263), SITE(151786)))))); }))); }));
}
// function 144020
Value w16687(const Call& c) { (void)c;     Value e_95733 = c[0]; 
return Value(({ Value t238414 = ({ Value t238411 = ({ Value t238410 = get(e_95733, NM(326), SITE(152327)); add(t238410, Value((0.7 * num(get(e_95733, NM(3664), SITE(152328)))))); }); add(t238411, Value((0.5 * num(get(e_95733, NM(3663), SITE(152329)))))); }); (num(t238414) * (truthy(({ const Value t238412 = e_95733; ({ const Value t238413[] = {TX(52)}; invoke(t238412, NM(53), SITE(152330), t238413, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 144029
Value w16694(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value(({ double t238464 = ({ double t238463 = ({ Value t238460 = ({ const Value t238456 = e_95740; ({ const Value t238457[] = {TX(88), TX(1903), TX(1746)}; invoke(t238456, NM(53), SITE(152354), t238457, uint32_t(3)); }); }); (num(t238460) * (truthy(({ const Value t238458 = e_95740; ({ const Value t238459[] = {TX(1743)}; invoke(t238458, NM(53), SITE(152355), t238459, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238463 * num(({ const Value t238461 = e_95740; ({ const Value t238462[] = {Value(1.0), Value(6.0)}; invoke(t238461, NM(377), SITE(152356), t238462, uint32_t(2)); }); }))); }); (t238464 * (truthy(get(e_95740, NM(3092), SITE(152357))) ? 0.9 : 1.1)); }));
}
// function 144054
Value w16718(const Call& c) { (void)c;     Value e_95764 = c[0]; 
return Value((({ Value t238602 = ({ const Value t238598 = e_95764; ({ const Value t238599[] = {TX(3334), TX(182), TX(52)}; invoke(t238598, NM(53), SITE(152437), t238599, uint32_t(3)); }); }); (num(t238602) * num(({ const Value t238600 = e_95764; ({ const Value t238601[] = {Value((-1.0)), Value(3.0)}; invoke(t238600, NM(377), SITE(152438), t238601, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144100
Value w16766(const Call& c) { Globals& G = *now_; (void)c;     Value e_95812 = c[0]; 
return Value(({ double t238958 = ({ Value t238955 = ({ Value t238953 = get(e_95812, NM(326), SITE(152630)); add(t238953, Value((0.6 * num(get(e_95812, NM(3664), SITE(152631)))))); }); (num(t238955) * num(({ const Value t238954[] = {get(e_95812, NM(104), SITE(152632)), Value(11.0), Value(17.0)}; call(G.up4_4408, undefined, t238954, uint32_t(3)); }))); }); (t238958 * num(({ const Value t238956 = e_95812; ({ const Value t238957[] = {TX(88), TX(1903), TX(1799), TX(182), TX(52), TX(7992)}; invoke(t238956, NM(53), SITE(152633), t238957, uint32_t(6)); }); }))); }));
}
// function 144103
Value w16778(const Call& c) { Globals& G = *now_; (void)c;     Value e_95824 = c[0]; 
return Value(({ double t239038 = ({ double t239035 = ({ Value t239032 = ({ const Value t239029 = e_95824; ({ const Value t239030[] = {Value(140.0), Value(280.0)}; invoke(t239029, NM(395), SITE(152675), t239030, uint32_t(2)); }); }); (num(t239032) * num(({ const Value t239031[] = {get(e_95824, NM(104), SITE(152676)), Value(24.0), Value(30.0)}; call(G.up4_4408, undefined, t239031, uint32_t(3)); }))); }); (t239035 * num(({ const Value t239033 = e_95824; ({ const Value t239034[] = {Value(6.0), Value(20.0)}; invoke(t239033, NM(377), SITE(152677), t239034, uint32_t(2)); }); }))); }); (t239038 * num(({ const Value t239036 = e_95824; ({ const Value t239037[] = {TX(2047), TX(14017), TX(52)}; invoke(t239036, NM(53), SITE(152678), t239037, uint32_t(3)); }); }))); }));
}
// function 144396
Value w16820(const Call& c) { (void)c;   const Value spl_95954 = c.fn->held_()[0];  Value q2_95964 = c[0]; 
return Value((({ Value t239686 = get(q2_95964, NM(3691), SITE(153281)); less(t239686, Value((num(spl_95954) - 9.0)), 1); }) && less(get(q2_95964, NM(3691), SITE(153282)), Value(40.0), 1)));
}
// scare 144466
Value w16829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95996 = c[0]; Value b_95997 = c[1]; Value t239754 = c[2]; if (t239754.undef()) t239754 = Value(1.0); Value k_95998 = t239754; 
(void)({ const Value t239756 = ({ Value t239755 = get(self, NM(122), SITE(153337)); add(t239755, Value((num(a2_95996) * num(k_95998)))); }); set(self, NM(2818), t239756, SITE(153338)); t239756; });
for (Walk t239757(get(self, NM(790), SITE(153339))); t239757.next();) { Value r_95999 = t239757.now();
{
double s2_96000 = (num(({ const Value t239758 = get(element(get(r_95999, NM(2205), SITE(153340)), 7.0), NM(3687), SITE(153341)); truthy(t239758) ? t239758 : Value(0.0); })) * num(k_95998));
if (!truthy(s2_96000)) {
continue;
}
double d_96001 = ({ double t239760 = ({ Value t239759 = get(r_95999, NM(7), SITE(153342)); (num(t239759) - num(get(self, NM(1754), SITE(153343)))); }); Jhypot(t239760, num(get(r_95999, NM(108), SITE(153344)))); }); Value near13_96002 = ({ const Value t239761[] = {Value((1.25 - (d_96001 / 520.0)))}; call(G.lim4_4407, undefined, t239761, uint32_t(1)); });
if (less(near13_96002, Value(0.0), 2)) {
continue;
}
if (truthy(({ const Value t239763 = get(r_95999, NM(1357), SITE(153345)); !truthy(t239763) ? t239763 : Value(({ Value t239762 = get(get(r_95999, NM(1357), SITE(153346)), NM(504), SITE(153347)); less(t239762, get(self, NM(122), SITE(153348)), 1); })); }))) {
(void)({ const Value t239764 = get(self, NM(112), SITE(153349)); ({ const Value t239765[] = {get(r_95999, NM(1357), SITE(153350)), Value((0.25 + (0.5 * num(({ const Value t239766 = self; invoke(t239766, NM(1269), SITE(153351), nullptr, uint32_t(0)); })))))}; invoke(t239764, NM(944), SITE(153352), t239765, uint32_t(2)); }); });
}
(void)({ const double t239767 = 0.0; set(r_95999, NM(115), Value(t239767), SITE(153353)); t239767; });
(void)({ const double t239773 = ({ Value t239772 = get(r_95999, NM(494), SITE(153354)); Jmax(num(t239772), num(add(({ Value t239771 = get(self, NM(122), SITE(153355)); add(t239771, Value(({ double t239770 = (num(near13_96002) * s2_96000); (t239770 * num(add(a2_95996, Value(({ double t239769 = (num(b_95997) - num(a2_95996)); (t239769 * num(({ const Value t239768 = self; invoke(t239768, NM(1269), SITE(153356), nullptr, uint32_t(0)); }))); }))))); }))); }), Value(3.0)))); }); set(r_95999, NM(494), Value(t239773), SITE(153357)); t239773; });
}
}
return undefined;
}
// turn 145958
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242054 = c[0]; if (t242054.undef()) t242054 = Value(0.25); Value s2_96655 = t242054; 
if (truthy(({ const Value t242056 = get(self, NM(924), SITE(155545)); !truthy(t242056) ? t242056 : Value(({ Value t242055 = get(self, NM(1991), SITE(155546)); equal(t242055, get(get(self, NM(182), SITE(155547)), NM(1991), SITE(155548))); })); }))) {
{ try {
(void)({ const Value t242058 = get(get(self, NM(924), SITE(155549)), NM(627), SITE(155550)); ({ const Value t242059[] = {({ const Value t242060 = self; invoke(t242060, NM(627), SITE(155551), nullptr, uint32_t(0)); }), get(get(self, NM(1991), SITE(155552)), NM(3625), SITE(155553)), s2_96655}; invoke(t242058, NM(3627), SITE(155554), t242059, uint32_t(3)); }); });
(void)({ const Value t242061 = get(get(self, NM(341), SITE(155555)), NM(3645), SITE(155556)); ({ const Value t242062[] = {element(({ Value t242063 = G.PLACE3_4439; element(t242063, get(self, NM(726), SITE(155557))); }), 1.0), get(get(self, NM(1991), SITE(155558)), NM(3625), SITE(155559)), Value((num(s2_96655) / 3.0))}; invoke(t242061, NM(3627), SITE(155560), t242062, uint32_t(3)); }); });
}
 catch (Thrown& t242057) { (void)t242057; 
} }
}
return undefined;
}
// wander 147820
Value w17193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97527 = c[0]; Value dt_97528 = c[1]; Value t244789 = c[2]; if (t244789.undef()) t244789 = Value(object()); const Value t244790 = t244789; needObject(t244790); Value t244791 = get(t244790, NM(1703), SITE(157821)); if (t244791.undef()) t244791 = Value(200.0); Value finish2_97529 = t244791; Value t244792 = get(t244790, NM(790), SITE(157822)); if (t244792.undef()) t244792 = Value(true); Value live3_97530 = t244792; Value t244793 = get(t244790, NM(2317), SITE(157823)); if (t244793.undef()) t244793 = null; Value send2_97531 = t244793; 
Value c2_97532 = get(self, NM(1035), SITE(157824));
if (!truthy(({ Value t244795; t244795 = ({ const Value t244796 = c2_97532; if (t244796.none()) goto L244794; get(t244796, NM(1757), SITE(157825)); }); L244794: t244795; }))) {
return Value(array());
}
(void)({ const Value t244797 = c2_97532; ({ const Value t244798[] = {dt_97528, made(SHAPE(2380), {({ const Value t244799 = get(t_97527, NM(1755), SITE(157826)); truthy(t244799) ? t244799 : Value(0.0); }), ({ const Value t244800 = get(t_97527, NM(1754), SITE(157827)); truthy(t244800) ? t244800 : Value(0.0); }), ({ const Value t244801 = get(t_97527, NM(1402), SITE(157828)); truthy(t244801) ? t244801 : Value(0.0); }), get(get(self, NM(3519), SITE(157829)), NM(102), SITE(157830)), finish2_97529, live3_97530})}; invoke(t244797, NM(397), SITE(157831), t244798, uint32_t(2)); }); });
Value S37_97533 = ({ const Value t244803 = self; Value t244802 = get(t244803, NM(2038), SITE(157832)); if (!truthy(t244802)) { t244802 = Value(object()); set(t244803, NM(2038), t244802, SITE(157833)); } t244802; }); double v_97534 = (truthy(get(c2_97532, NM(923), SITE(157834))) ? 1.0 : 0.0);
if (truthy(({ const Value t244804 = send2_97531; !truthy(t244804) ? t244804 : Value(!equal(element(S37_97533, 125.0), Value(v_97534))); }))) {
{
(void)({ const double t244805 = v_97534; put(S37_97533, Value(125.0), Value(t244805)); t244805; });
(void)({ const Value t244806[] = {Value(125.0), Value(v_97534)}; call(send2_97531, undefined, t244806, uint32_t(2)); });
}
}
return ({ const Value t244807 = get(c2_97532, NM(1218), SITE(157835)); ({ const Value t244808[] = {Value(0.0)}; invoke(t244807, NM(318), SITE(157836), t244808, uint32_t(1)); }); });
}
// put6 148068
Value f17239(Value col_97726, Value f__97727, Value heads2_97717) { 
Value l_97728 = ({ const Value t245419 = heads2_97717; ({ const Value t245420[] = {col_97726}; invoke(t245419, NM(176), SITE(158377), t245420, uint32_t(1)); }); });
if (!truthy(l_97728)) {
(void)({ const Value t245421 = heads2_97717; ({ const Value t245422[] = {col_97726, (l_97728 = Value(array()))}; invoke(t245421, NM(179), SITE(158378), t245422, uint32_t(2)); }); });
}
(void)({ const Value t245423 = l_97728; ({ const Value t245424[] = {f__97727}; invoke(t245423, NM(2), SITE(158379), t245424, uint32_t(1)); }); });
return undefined;
}
// function 148111
Value w17242(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97700 = c.fn->held_()[0]; const double li_97747 = num(c.fn->held_()[1]); const double hz_97746 = num(c.fn->held_()[2]);  Value q2_97754 = c[0]; 
return ({ const Value t245427[] = {({ const Value t245428[] = {({ const Value t245429 = L3_97700; ({ const Value t245430[] = {q2_97754}; invoke(t245429, NM(267), SITE(158381), t245430, uint32_t(1)); }); }), q2_97754, Value((0.3 * li_97747))}; call(G.mixc2_1626, undefined, t245428, uint32_t(3)); }), get(L3_97700, NM(274), SITE(158382)), Value(hz_97746)}; call(G.mixc2_1626, undefined, t245427, uint32_t(3)); });
}
// sc 148217
double f17256(Value d_97855, Value m3_97817) { Globals& G = *now_; 
return ({ double t245657 = (num(m3_97817) * G.Z02_4485); (t245657 / num(add(Value(G.Z02_4485), d_97855))); });
}
Value w17256(const Call& c) { (void)c; const Value m3_97817 = c.fn->held_()[0]; return Value(f17256(c[0], m3_97817)); }
// function 148361
Value w17275(const Call& c) { (void)c;   const double k_97967 = num(c.fn->held_()[0]);  Value v_97978 = c[0]; 
return Value((num(v_97978) * (0.62 + (0.38 * k_97967))));
}
// feel 149071
Value w17342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98331 = c[0]; Value dt_98332 = c[1]; Value pedal2_98333 = c[2]; Value brakes2_98334 = c[3]; 
double f3_98335 = Jmin(1.0, (num(dt_98332) * 7.0));
if ((({ Value t246711 = get(self, NM(1200), SITE(159552)); equal(t246711, ({ 0.0; undefined; })); }) || less(dt_98332, Value(0.5), 1))) {
{
(void)({ const Value t246712 = v_98331; set(self, NM(1200), t246712, SITE(159553)); t246712; });
(void)({ const Value t246713 = pedal2_98333; set(self, NM(3792), t246713, SITE(159554)); t246713; });
(void)({ const double t246714 = 0.0; set(self, NM(470), Value(t246714), SITE(159555)); t246714; });
return undefined;
}
}
(void)({ const Value t246715 = self; const Value t246717 = get(t246715, NM(95), SITE(159556)); const Value t246718 = add(t246717, Value((({ Value t246720 = ({ const Value t246719[] = {Value(((num(v_98331) - num(get(self, NM(1200), SITE(159557)))) / num(dt_98332))), Value((-9.0)), Value(9.0)}; call(G.clamp24_4508, undefined, t246719, uint32_t(3)); }); (num(t246720) - num(get(self, NM(95), SITE(159558)))); }) * f3_98335))); set(t246715, NM(95), t246718, SITE(159559)); t246718; });
(void)({ const Value t246721 = self; const Value t246723 = get(t246721, NM(3792), SITE(159560)); const Value t246724 = add(t246723, Value(((num(pedal2_98333) - num(get(self, NM(3792), SITE(159561)))) * f3_98335))); set(t246721, NM(3792), t246724, SITE(159562)); t246724; });
(void)({ const Value t246725 = v_98331; set(self, NM(1200), t246725, SITE(159563)); t246725; });
(void)({ const Value t246726 = (less(brakes2_98334, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(470), SITE(159564)), dt_98332)); set(self, NM(470), t246726, SITE(159565)); t246726; });
if (less(get(self, NM(470), SITE(159566)), Value(0.3), 0)) {
return undefined;
}
Value M7_98336 = get(self, NM(1302), SITE(159567)); double w_98337 = Jmin(1.0, (num(dt_98332) * 0.5)); double p_98338 = ({ Value t246727 = get(self, NM(3792), SITE(159568)); (num(t246727) - num(get(M7_98336, NM(221), SITE(159569)))); }); double a2_98339 = ({ Value t246728 = get(self, NM(95), SITE(159570)); (num(t246728) - num(get(M7_98336, NM(95), SITE(159571)))); });
(void)({ const Value t246729 = M7_98336; const Value t246731 = get(t246729, NM(221), SITE(159572)); const Value t246732 = add(t246731, Value((p_98338 * w_98337))); set(t246729, NM(221), t246732, SITE(159573)); t246732; });
(void)({ const Value t246733 = M7_98336; const Value t246735 = get(t246733, NM(95), SITE(159574)); const Value t246736 = add(t246735, Value((a2_98339 * w_98337))); set(t246733, NM(95), t246736, SITE(159575)); t246736; });
(void)({ const Value t246737 = M7_98336; const Value t246739 = get(t246737, NM(3794), SITE(159576)); const Value t246740 = add(t246739, Value((((p_98338 * p_98338) - num(get(M7_98336, NM(3794), SITE(159577)))) * w_98337))); set(t246737, NM(3794), t246740, SITE(159578)); t246740; });
(void)({ const Value t246741 = M7_98336; const Value t246743 = get(t246741, NM(2333), SITE(159579)); const Value t246744 = add(t246743, Value((((p_98338 * a2_98339) - num(get(M7_98336, NM(2333), SITE(159580)))) * w_98337))); set(t246741, NM(2333), t246744, SITE(159581)); t246744; });
Value k_98340 = ({ const Value t246745[] = {Value(({ Value t246749 = ({ Value t246747 = get(M7_98336, NM(2333), SITE(159582)); add(t246747, Value(({ double t246746 = G.LITTLE_4512; (t246746 * num(get(self, NM(2863), SITE(159583)))); }))); }); (num(t246749) / num(({ Value t246748 = get(M7_98336, NM(3794), SITE(159584)); add(t246748, Value(G.LITTLE_4512)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp24_4508, undefined, t246745, uint32_t(3)); });
(void)({ const Value t246750 = self; const Value t246752 = get(t246750, NM(2863), SITE(159585)); const Value t246753 = add(t246752, Value(({ double t246754 = (num(k_98340) - num(get(self, NM(2863), SITE(159586)))); (t246754 * Jmin(1.0, (num(dt_98332) * 4.0))); }))); set(t246750, NM(2863), t246753, SITE(159587)); t246753; });
(void)({ const Value t246758 = ({ const Value t246755[] = {Value(({ Value t246757 = get(M7_98336, NM(95), SITE(159588)); (num(t246757) - ({ Value t246756 = get(self, NM(2863), SITE(159589)); (num(t246756) * num(get(M7_98336, NM(221), SITE(159590)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp24_4508, undefined, t246755, uint32_t(3)); }); set(self, NM(3793), t246758, SITE(159591)); t246758; });
return undefined;
}
// rest3 149500
Value w17383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_98459 = get(self, NM(1474), SITE(160171));
(void)({ const Value t247230 = null; set(self, NM(1474), t247230, SITE(160172)); t247230; });
(void)({ Value t247232; t247232 = ({ const Value t247233 = r_98459; if (t247233.none()) goto L247231; invoke(t247233, NM(75), SITE(160173), nullptr, uint32_t(0)); }); L247231: t247232; });
return undefined;
}
// event 149604
Value w17400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98493 = c[0]; Value a2_98494 = c[1]; Value b_98495 = c[2]; 
(void)({ const Value t247340 = get(self, NM(1988), SITE(160300)); ({ const Value t247341[] = {e_98493, a2_98494, b_98495}; invoke(t247340, NM(2034), SITE(160301), t247341, uint32_t(3)); }); });
(void)({ const Value t247342 = get(self, NM(1339), SITE(160302)); ({ const Value t247343[] = {e_98493, a2_98494, b_98495}; invoke(t247342, NM(2034), SITE(160303), t247343, uint32_t(3)); }); });
return undefined;
}
// function 150151
Value w17459(const Call& c) { (void)c;   const Value L3_98803 = c.fn->held_()[0]; Box* k_98815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98816 = c[0]; Value i2_98817 = c[1]; 
if (({ Value t248450 = element(q2_98816, 2.0); less(t248450, element(element(L3_98803, k_98815->v), 2.0), 1); })) {
(void)(k_98815->v = i2_98817);
}
return undefined;
}
// sec4 151455
Value w17539(const Call& c) { (void)c;     Value v_99041 = c[0]; 
return ({ const Value t249190 = v_99041; ({ const Value t249191[] = {Value(2.0)}; invoke(t249190, NM(174), SITE(162290), t249191, uint32_t(1)); }); });
}
// none 151848
Value w17661(const Call& c) { (void)c;      
return TX(14831);
}
// lines 151856
Value w17664(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3166), TX(14833), TX(2974)}), listed({TX(2), glue({({ const Value t249252[] = {G.FOOT2_4571}; call(G.cap2_4573, undefined, t249252, uint32_t(1)); }), TX(2801)})}), listed({TX(3166), TX(14834), TX(2974)}), listed({TX(2), TX(14835)}), listed({TX(3166), TX(14836), TX(2974)}), listed({TX(2), TX(14837)}), listed({TX(3166), TX(14838), TX(2974)}), listed({TX(3166), TX(14839), TX(2974)})});
}
// act 151952
Value w17698(const Call& c) { (void)c;     Value x_99182 = c[0]; 
(void)({ const double t249276 = 1.0; set(get(x_99182, NM(181), SITE(162427)), NM(2004), Value(t249276), SITE(162428)); t249276; });
return undefined;
}
// lines 151967
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value x_99186 = c[0]; 
return ({ Arr* t249278 = array(10); t249278->push(listed({TX(2), TX(14959)})); spread(t249278, (truthy(({ const Value t249279[] = {x_99186}; call(G.know_4577, undefined, t249279, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14960), TX(14961)}), listed({TX(2), TX(14962)}), listed({TX(2885), TX(14963), TX(2382)})}))); t249278->push(listed({TX(1392), TX(14964)})); t249278->push(listed({TX(2451), TX(14965), TX(14386)})); t249278->push(listed({TX(2885), TX(14966), TX(2382)})); t249278->push(listed({TX(14548), TX(14967), TX(14968)})); t249278->push(listed({TX(2451), TX(14969), TX(14970)})); t249278->push(listed({TX(2), TX(14971)})); spread(t249278, (truthy(get(get(x_99186, NM(181), SITE(162431)), NM(2001), SITE(162432))) ? listed({listed({TX(14548), TX(14972), TX(14567)}), listed({TX(2), TX(14973)})}) : Value(array()))); t249278->push(listed({TX(2451), TX(14974), TX(14975)})); Value{t249278}; });
}
// tease 152081
Value w17727(const Call& c) { (void)c;      
return TX(15074);
}
// then 152159
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value x_99235 = c[0]; Value k_99236 = c[1]; 
return (equal(k_99236, TX(15163)) ? listed({listed({TX(15130), TX(15167), TX(14658)})}) : (equal(k_99236, TX(2868)) ? listed({listed({TX(15130), TX(15168), TX(14685)})}) : listed({listed({TX(2), (truthy(({ const Value t249326[] = {x_99235}; call(G.moved_4576, undefined, t249326, uint32_t(1)); })) ? TX(15169) : TX(15170))})})));
}
// function 152349
Value w17810(const Call& c) { Globals& G = *now_; (void)c;     Value x_99297 = c[0]; 
return ({ const Value t249374 = ({ const Value t249372[] = {x_99297}; call(G.open8_4588, undefined, t249372, uint32_t(1)); }); truthy(t249374) ? t249374 : ({ const Value t249373[] = {x_99297}; call(G.night9_4589, undefined, t249373, uint32_t(1)); }); });
}
// hit 152596
Value w17837(const Call& c) { (void)c;     Value s2_99335 = c[0]; Value p_99336 = c[1]; 
return Value(less(Value(f4967(s2_99335)), p_99336, 0));
}
// function 153348
Value w17976(const Call& c) { (void)c;     Value q2_99599 = c[0]; 
return Value(!equal(get(q2_99599, NM(135), SITE(162992)), TX(1285)));
}
// sellerOf 153351
Value w17984(const Call& c) { Globals& G = *now_; (void)c;     Value line8_99607 = c[0]; 
return ({ const Value t249909 = ({ Value t249902; t249902 = ({ const Value t249908 = ({ const Value t249906 = ({ const Value t249905 = ({ const Value t249903 = global(NM(50), SITE(163004)); ({ const Value t249904[] = {G.SELLER_4766}; invoke(t249903, NM(1296), SITE(163005), t249904, uint32_t(1)); }); }); invoke(t249905, NM(637), SITE(163006), nullptr, uint32_t(0)); }); ({ const Value t249907[] = {Value(function(w17985, "", 1, {line8_99607}, 2))}; invoke(t249906, NM(355), SITE(163007), t249907, uint32_t(1)); }); }); if (t249908.none()) goto L249901; element(t249908, 1.0); }); L249901: t249902; }); !t249909.none() ? t249909 : Value(2.0); });
}
// show3 153582
Value w18083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99693 = c[0]; Value place9_99694 = c[1]; Value i_99695 = c[2]; Value what_99696 = c[3]; Value parts4_99697 = c[4]; Value hours2_99698 = c[5]; Value t250059 = c[6]; if (t250059.undef()) t250059 = null; Value botched_99699 = t250059; 
(void)({ const Value t250061 = made(SHAPE(2472), {place9_99694, i_99695, what_99696, parts4_99697, Value(Jround(num(({ const Value t250060[] = {Value((3.0 + (num(hours2_99698) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4595, undefined, t250060, uint32_t(3)); })))), botched_99699}); set(s2_99693, NM(1034), t250061, SITE(163145)); t250061; });
return undefined;
}
// mixture 153999
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99859 = c[0]; Value id_99860 = c[1]; Value k_99861 = c[2]; Value who4_99862 = c[3]; 
(void)({ const Value t250650[] = {s2_99859}; call(G.free2_4787, undefined, t250650, uint32_t(1)); });
Value c2_99863 = ({ const Value t250651[] = {s2_99859, id_99860}; call(G.own7_4714, undefined, t250651, uint32_t(2)); }); Value q2_99864 = ({ const Value t250652[] = {s2_99859, c2_99863, who4_99862}; call(G.mixJob_4794, undefined, t250652, uint32_t(3)); });
(void)({ const Value t250653[] = {Value(!truthy(({ Value t250655; t250655 = ({ const Value t250656 = c2_99863; if (t250656.none()) goto L250654; get(t250656, NM(1928), SITE(163561)); }); L250654: t250655; }))), TX(15510)}; call(G.need2_4786, undefined, t250653, uint32_t(2)); });
(void)({ const Value t250657[] = {({ const Value t250668 = ({ const Value t250662 = ({ const Value t250659 = c2_99863; !truthy(t250659) ? t250659 : ({ const Value t250658[] = {s2_99859, c2_99863}; call(G.ready6_4711, undefined, t250658, uint32_t(2)); }); }); !truthy(t250662) ? t250662 : ({ const Value t250660 = listed({TX(14572), TX(13988)}); ({ const Value t250661[] = {k_99861}; invoke(t250660, NM(277), SITE(163562), t250661, uint32_t(1)); }); }); }); !truthy(t250668) ? t250668 : Value(!truthy(({ const Value t250667 = ({ const bool t250666 = equal(({ Value t250664; t250664 = ({ const Value t250665 = get(c2_99863, NM(588), SITE(163563)); if (t250665.none()) goto L250663; get(t250665, NM(135), SITE(163564)); }); L250663: t250664; }), k_99861); !t250666 ? Value(t250666) : get(get(c2_99863, NM(588), SITE(163565)), NM(1215), SITE(163566)); }); !truthy(t250667) ? t250667 : get(get(c2_99863, NM(588), SITE(163567)), NM(2341), SITE(163568)); }))); }), TX(15511)}; call(G.need2_4786, undefined, t250657, uint32_t(2)); });
(void)({ const Value t250669[] = {s2_99859, get(q2_99864, NM(525), SITE(163569))}; call(G.cash_4789, undefined, t250669, uint32_t(2)); });
if (equal(who4_99862, TX(2880))) {
{
(void)({ const Value t250670[] = {s2_99859}; call(G.evening_4788, undefined, t250670, uint32_t(1)); });
(void)({ const Value t250673 = ({ const Value t250671[] = {({ Value t250672 = get(s2_99859, NM(1971), SITE(163570)); add(t250672, Value(((100.0 - num(get(s2_99859, NM(1971), SITE(163571)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp29_4595, undefined, t250671, uint32_t(3)); }); set(s2_99859, NM(1971), t250673, SITE(163572)); t250673; });
}
}
if (truthy(get(q2_99864, NM(525), SITE(163573)))) {
(void)f4979(s2_99859, Value((-num(get(q2_99864, NM(525), SITE(163574))))), TX(2931));
}
(void)({ const Value t250675 = made(SHAPE(2477), {k_99861, Value(!truthy(({ const Value t250674[] = {s2_99859, get(q2_99864, NM(916), SITE(163575))}; call(G.hit_4606, undefined, t250674, uint32_t(2)); }))), Value((equal(who4_99862, TX(2886)) || !!truthy(get(c2_99863, NM(1922), SITE(163576)))))}); set(c2_99863, NM(588), t250675, SITE(163577)); t250675; });
return undefined;
}
// k 154514
bool f18208(Value i_100031) { Globals& G = *now_; 
return ((!truthy(({ const Value t251332 = listed({TX(3025), TX(1159)}); ({ const Value t251333[] = {({ Value t251335; t251335 = ({ const Value t251336 = element(G.CARS4_4610, i_100031); if (t251336.none()) goto L251334; get(t251336, NM(56), SITE(164116)); }); L251334: t251335; })}; invoke(t251332, NM(277), SITE(164117), t251333, uint32_t(1)); }); })) && !equal(({ Value t251338; t251338 = ({ const Value t251339 = element(G.CARS4_4610, i_100031); if (t251339.none()) goto L251337; get(t251339, NM(94), SITE(164118)); }); L251337: t251338; }), TX(2379))) && !equal(({ Value t251341; t251341 = ({ const Value t251342 = element(G.CARS4_4610, i_100031); if (t251342.none()) goto L251340; get(t251342, NM(94), SITE(164119)); }); L251340: t251341; }), TX(3031)));
}
// function 155699
Value w18325(const Call& c) { Globals& G = *now_; (void)c;     Value c3_100282 = c[0]; 
return ({ const Value t252265[] = {c3_100282}; call(G.winterCar_4838, undefined, t252265, uint32_t(1)); });
}
// function 155712
Value w18334(const Call& c) { (void)c;     Value x_100304 = c[0]; 
return ({ const Value t252554 = ({ const Value t252553 = get(x_100304, NM(1895), SITE(165314)); truthy(t252553) ? t252553 : get(x_100304, NM(1876), SITE(165315)); }); truthy(t252554) ? t252554 : get(x_100304, NM(2072), SITE(165316)); });
}
// function 155712
Value w18336(const Call& c) { (void)c;     Value x_100306 = c[0]; 
return get(x_100306, NM(181), SITE(165318));
}
// lathe 157435
Value w18631(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4965;
}
// lies2 157476
Value w18651(const Call& c) { (void)c;     Value t_100960 = c[0]; Value who4_100961 = c[1]; Value x_100962 = c[2]; Value d_100963 = c[3]; Value t254299 = c[4]; if (t254299.undef()) t254299 = Value(object()); Value o_100964 = t254299; 
return ({ Obj* t254300 = object(7); t254300->put(NM(909), who4_100961); t254300->put(NM(7), x_100962); t254300->put(NM(114), d_100963); t254300->put(NM(113), TX(16244)); t254300->put(NM(122), t_100960); t254300->put(NM(1290), Value(1.0)); copyInto(t254300, o_100964); Value{t254300}; });
}
// function 158169
Value w18699(const Call& c) { (void)c;     Value c2_101114 = c[0]; 
return ({ const Value t254752 = c2_101114; ({ const Value t254753[] = {TX(3942), Value(function(w18700, "", 1, {c2_101114}, 2))}; invoke(t254752, NM(2211), SITE(167521), t254753, uint32_t(2)); }); });
}
// function 158538
Value w18776(const Call& c) { Globals& G = *now_; (void)c;   const double u_101322 = num(c.fn->held_()[0]);  Value p2_101324 = c[0]; 
(void)({ const Value t255230 = p2_101324; ({ const Value t255231[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_101322))}), listed({Value(0.02), Value((0.42 * u_101322))})}), TX(16354), Value(0.0)}; invoke(t255230, NM(221), SITE(167928), t255231, uint32_t(3)); }); });
(void)({ const Value t255232 = p2_101324; ({ const Value t255233[] = {Value(0.1), Value((0.12 * u_101322)), Value(function(w18777, "", 1, {Value(u_101322)}, 2))}; invoke(t255232, NM(431), SITE(167929), t255233, uint32_t(3)); }); });
(void)({ const Value t255234 = p2_101324; ({ const Value t255235[] = {glue({TX(16373), Value((0.3 * u_101322)), TX(16374), Value((0.44 * u_101322)), TX(3691), Value((0.42 * u_101322)), TX(16375), Value((0.2 * u_101322)), TX(16376)}), G.SHEET2_4959}; invoke(t255234, NM(217), SITE(167930), t255235, uint32_t(2)); }); });
return undefined;
}
// LIVE 158668
Value w18838(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_5024;
}
// hex12 158689
Value w18855(const Call& c) { (void)c;     Value h4_101395 = c[0]; 
return ({ const Value t255446 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255447[] = {Value(function(w18856, "", 1, {h4_101395}, 2))}; invoke(t255446, NM(16), SITE(168078), t255447, uint32_t(1)); }); });
}
// cold2 159295
Value w18906(const Call& c) { Globals& G = *now_; (void)c;     Value p_101534 = c[0]; Value t_101535 = c[1]; Value t255817 = c[2]; if (t255817.undef()) t255817 = Value(object()); Value s2_101536 = t255817; 
(void)({ const Value t255818 = p_101534; ({ const Value t255819[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t255818, NM(315), SITE(168411), t255819, uint32_t(3)); }); });
(void)({ const Value t255820 = p_101534; ({ const Value t255821[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t255822 = p_101534; ({ const Value t255823[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(16437)}), listed({Value(0.35), TX(16438)}), listed({Value(1.0), TX(16439)})}; invoke(t255822, NM(236), SITE(168412), t255823, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t255820, NM(126), SITE(168413), t255821, uint32_t(7)); }); });
(void)({ const Value t255824 = p_101534; ({ const Value t255825[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK12_5033, Value(0.01)}; invoke(t255824, NM(183), SITE(168414), t255825, uint32_t(3)); }); });
for (Walk t255826(listed({Value(0.62), Value(0.92)})); t255826.next();) { Value y_101537 = t255826.now();
(void)({ const Value t255827 = p_101534; ({ const Value t255828[] = {Value(0.05), y_101537, Value(0.025), Value(0.16), TX(4230), Value(1.0), Value(0.01)}; invoke(t255827, NM(126), SITE(168415), t255828, uint32_t(7)); }); });
}
if (truthy(get(s2_101536, NM(371), SITE(168416)))) {
{
(void)({ const Value t255829 = p_101534; ({ const Value t255830[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(16440), Value(1.0), Value(0.01)}; invoke(t255829, NM(126), SITE(168417), t255830, uint32_t(7)); }); });
(void)({ const Value t255831 = p_101534; ({ const Value t255832[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t255831, NM(314), SITE(168418), t255832, uint32_t(5)); }); });
for (Walk t255833(listed({Value(0.3), Value(0.55)})); t255833.next();) { Value y_101538 = t255833.now();
(void)({ const Value t255834 = p_101534; ({ const Value t255835[] = {listed({listed({Value(0.04), y_101538}), listed({Value(0.51), y_101538})}), TX(4044), Value(0.008)}; invoke(t255834, NM(183), SITE(168419), t255835, uint32_t(3)); }); });
}
(void)({ const Value t255836 = p_101534; ({ const Value t255837[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3823)}; invoke(t255836, NM(126), SITE(168420), t255837, uint32_t(5)); }); });
(void)({ const Value t255838 = p_101534; ({ const Value t255839[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(16441)}; invoke(t255838, NM(126), SITE(168421), t255839, uint32_t(5)); }); });
(void)({ const Value t255840 = p_101534; ({ const Value t255841[] = {Value(0.36), Value(0.55), Value(function(w18907, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t255840, NM(431), SITE(168422), t255841, uint32_t(5)); }); });
(void)({ const Value t255842 = p_101534; ({ const Value t255843[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(4177)}; invoke(t255842, NM(126), SITE(168423), t255843, uint32_t(5)); }); });
(void)({ const Value t255844 = p_101534; ({ const Value t255845[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(16442), Value(1.0), Value(0.01)}; invoke(t255844, NM(126), SITE(168424), t255845, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t255846 = p_101534; ({ const Value t255847[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4330), TX(3768), Value(0.0), Value(0.004)}; invoke(t255846, NM(126), SITE(168425), t255847, uint32_t(8)); }); });
(void)({ const Value t255848 = listed({TX(16443), TX(8456), TX(16444), TX(16445)}); ({ const Value t255849[] = {Value(function(w18908, "", 2, {p_101534}, 2))}; invoke(t255848, NM(21), SITE(168426), t255849, uint32_t(1)); }); });
(void)({ const Value t255850 = p_101534; ({ const Value t255851[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(4245), Value(0.005)}; invoke(t255850, NM(183), SITE(168427), t255851, uint32_t(3)); }); });
(void)({ const Value t255852 = p_101534; ({ const Value t255853[] = {Value(0.27), Value(0.775), Value(0.014), TX(3896)}; invoke(t255852, NM(112), SITE(168428), t255853, uint32_t(4)); }); });
(void)({ const Value t255854 = listed({listed({TX(1735), Value(0.36), Value(1.12), TX(1622)}), listed({TX(3896), Value(0.3), Value(1.06), TX(5144)}), listed({TX(4236), Value(0.42), Value(1.02), TX(1396)})}); ({ const Value t255855[] = {Value(function(w18909, "", 1, {p_101534}, 2))}; invoke(t255854, NM(21), SITE(168429), t255855, uint32_t(1)); }); });
(void)({ const Value t255856 = p_101534; ({ const Value t255857[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(16446), TX(4177), Value(0.0), Value(0.012)}; invoke(t255856, NM(126), SITE(168430), t255857, uint32_t(8)); }); });
(void)({ const Value t255858 = p_101534; ({ const Value t255859[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(880), {Value(1.0)})}; invoke(t255858, NM(930), SITE(168431), t255859, uint32_t(5)); }); });
(void)({ const Value t255860 = p_101534; ({ const Value t255861[] = {Value(0.18), Value(0.335), Value(0.012), TX(16447)}; invoke(t255860, NM(112), SITE(168432), t255861, uint32_t(4)); }); });
return undefined;
}
// mowed 159427
Value w18925(const Call& c) { (void)c;     Value p_101584 = c[0]; Value t_101585 = c[1]; Value run9_101586 = c[2]; 
(void)({ const Value t256049 = p_101584; ({ const Value t256050[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256049, NM(315), SITE(168526), t256050, uint32_t(3)); }); });
double j_101587 = (truthy(run9_101586) ? (std::sin((num(t_101585) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256051 = p_101584; ({ const Value t256052[] = {Value(0.0), Value(j_101587), Value(function(w18926, "", 1, {}, 2))}; invoke(t256051, NM(431), SITE(168527), t256052, uint32_t(3)); }); });
return undefined;
}
// function 160468
Value w19066(const Call& c) { (void)c;     Value c2_101923 = c[0]; 
const Value t257061 = c2_101923; needObject(t257061); Value P14_101924 = get(t257061, NM(633), SITE(169215)); Value V3_101925 = get(t257061, NM(2205), SITE(169216)); Value t_101926 = get(t257061, NM(122), SITE(169217)); double u_101927 = Jmod((num(t_101926) * 0.5), 7.0);
if (!equal(get(get(get(c2_101923, NM(360), SITE(169218)), NM(554), SITE(169219)), NM(1928), SITE(169220)), TX(1285))) {
return undefined;
}
Value a2_101928 = add(add(get(P14_101924, NM(128), SITE(169221)), Value(1.2)), Value(((u_101927 < 2.0) ? 0.0 : ((u_101927 < 3.0) ? ((u_101927 - 2.0) * 0.5) : ((u_101927 < 5.5) ? 0.5 : (0.5 - (((u_101927 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257062 = get(c2_101923, NM(221), SITE(169222)); ({ const Value t257063[] = {({ const Value t257064 = c2_101923; ({ const Value t257065[] = {a2_101928}; invoke(t257064, NM(83), SITE(169223), t257065, uint32_t(1)); }); }), Value(({ Value t257066 = get(V3_101925, NM(88), SITE(169224)); (num(t257066) - (0.84 * num(get(V3_101925, NM(135), SITE(169225))))); })), Value(function(w19067, "", 1, {Value(u_101927)}, 2))}; invoke(t257062, NM(53), SITE(169226), t257063, uint32_t(3)); }); });
return undefined;
}
// function 160544
Value w19078(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101966 = c[0]; 
return ({ const Value t257182[] = {p2_101966, Value(0.8)}; call(G.shadesOn_5090, undefined, t257182, uint32_t(2)); });
}
// turn 162810
Value w19349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102695 = c[0]; Value db5_102696 = c[1]; Value t_102697 = c[2]; Value len2_102698 = c[3]; 
if (!truthy(get(p_102695, NM(3651), SITE(170490)))) {
return undefined;
}
Value d_102699 = ({ const Value t258799 = self; invoke(t258799, NM(1269), SITE(170491), nullptr, uint32_t(0)); });
(void)({ const Value t258800 = p_102695; ({ const Value t258801[] = {Value((num(db5_102696) - (5.0 * num(d_102699)))), t_102697}; invoke(t258800, NM(3650), SITE(170492), t258801, uint32_t(2)); }); });
{ Value q2_102700 = add(Value(0.5), ({ const Value t258805 = self; invoke(t258805, NM(1269), SITE(170494), nullptr, uint32_t(0)); }));
for (; less(q2_102700, len2_102698, 0); (void)(q2_102700 = ({ Value t258803 = q2_102700; add(t258803, Value((0.8 + (1.2 * num(({ const Value t258802 = self; invoke(t258802, NM(1269), SITE(170493), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_102701 = (less(({ const Value t258807 = self; invoke(t258807, NM(1269), SITE(170496), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_102699 : ({ const Value t258806 = self; invoke(t258806, NM(1269), SITE(170495), nullptr, uint32_t(0)); }));
(void)({ const Value t258808 = p_102695; ({ const Value t258809[] = {Value((num(db5_102696) - (5.0 * num(d_102699)))), add(t_102697, q2_102700)}; invoke(t258808, NM(3651), SITE(170497), t258809, uint32_t(2)); }); });
(void)({ const Value t258810 = p_102695; ({ const Value t258811[] = {Value((num(db5_102696) - (5.0 * num(w_102701)))), add(add(t_102697, q2_102700), Value(0.3))}; invoke(t258810, NM(3651), SITE(170498), t258811, uint32_t(2)); }); });
(void)(d_102699 = w_102701);
}
} }
return undefined;
}
// function 163045
Value w19376(const Call& c) { (void)c;   const Value I2_102735 = c.fn->held_()[0];  Value a2_102755 = c[0]; Value b_102756 = c[1]; 
return Value(({ Value t258999 = get(element(I2_102735, a2_102755), NM(3628), SITE(170677)); (num(t258999) - num(get(element(I2_102735, b_102756), NM(3628), SITE(170678)))); }));
}
// tap 163561
Value w19446(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_102945 = box(c[0]); Value Y_102946 = c[1]; 
if (truthy(({ Value t259831; t259831 = ({ const Value t259832 = get(self, NM(167), SITE(171516)); if (t259832.none()) goto L259830; get(t259832, NM(2172), SITE(171517)); }); L259830: t259831; }))) {
(void)(X_102945->v = Value(({ Value t259833 = get(get(self, NM(2205), SITE(171518)), NM(4), SITE(171519)); (num(t259833) - num(X_102945->v)); })));
}
if (truthy(({ const Value t259834 = self; invoke(t259834, NM(1637), SITE(171520), nullptr, uint32_t(0)); }))) {
return TX(16727);
}
if (truthy(({ Value t259836; t259836 = ({ const Value t259837 = get(self, NM(2111), SITE(171521)); if (t259837.none()) goto L259835; get(t259837, NM(1976), SITE(171522)); }); L259835: t259836; }))) {
{
(void)({ const Value t259838 = null; set(self, NM(2111), t259838, SITE(171523)); t259838; });
return TX(16727);
}
}
if (truthy(get(self, NM(504), SITE(171524)))) {
{
(void)({ const Value t259839 = self; invoke(t259839, NM(533), SITE(171525), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_102947 = Jmax(16.0, (0.3 * num(get(get(self, NM(2205), SITE(171526)), NM(135), SITE(171527))))); Value near13_102948 = element(({ const Value t259845 = ({ const Value t259843 = ({ const Value t259841 = ({ const Value t259840 = self; invoke(t259840, NM(1361), SITE(171528), nullptr, uint32_t(0)); }); ({ const Value t259842[] = {Value(function(w19447, "", 1, {Value(reinterpret_cast<uint64_t>(X_102945), 0), Y_102946}, 2))}; invoke(t259841, NM(16), SITE(171529), t259842, uint32_t(1)); }); }); ({ const Value t259844[] = {Value(function(w19448, "", 1, {Value(m3_102947)}, 2))}; invoke(t259843, NM(52), SITE(171530), t259844, uint32_t(1)); }); }); ({ const Value t259846[] = {Value(function(w19449, "", 2, {}, 2))}; invoke(t259845, NM(67), SITE(171531), t259846, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_102948)) {
return null;
}
return ({ const Value t259847 = self; ({ const Value t259848[] = {element(near13_102948, 1.0)}; invoke(t259847, NM(876), SITE(171532), t259848, uint32_t(1)); }); });
}
// tick 163960
Value w19519(const Call& c) { (void)c;   const Value snd_103191 = c.fn->held_()[0];  Value l_103196 = c[0]; 
return ({ const Value t260623 = snd_103191; ({ const Value t260624[] = {l_103196}; invoke(t260623, NM(2411), SITE(172294), t260624, uint32_t(1)); }); });
}
// frame 164085
Value w19554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103272 = c[0]; 
Value s2_103273 = get(self, NM(360), SITE(172555)); Value n3_103274 = ({ const Value t260893 = ({ Value t260890; t260890 = ({ const Value t260891 = get(self, NM(3526), SITE(172556)); const Value t260892 = get(t260891, NM(2368), SITE(172557)); if (t260892.none()) goto L260889; call(t260892, t260891, nullptr, uint32_t(0)); }); L260889: t260890; }); !t260893.none() ? t260893 : Value(2.0); });
if (truthy(({ const Value t260899 = ({ const bool t260894 = !truthy(get(get(self, NM(82), SITE(172558)), NM(1855), SITE(172559))); t260894 ? Value(t260894) : get(global(NM(5), SITE(172560)), NM(952), SITE(172561)); }); truthy(t260899) ? t260899 : ({ Value t260896; t260896 = ({ const Value t260897 = get(self, NM(3526), SITE(172562)); const Value t260898 = get(t260897, NM(2855), SITE(172563)); if (t260898.none()) goto L260895; call(t260898, t260897, nullptr, uint32_t(0)); }); L260895: t260896; }); }))) {
return undefined;
}
(void)({ const Value t260900 = get(self, NM(902), SITE(172564)); ({ const Value t260901[] = {get(s2_103273, NM(419), SITE(172565))}; invoke(t260900, NM(371), SITE(172566), t260901, uint32_t(1)); }); });
if (!equal(n3_103274, get(s2_103273, NM(2368), SITE(172567)))) {
{
(void)({ const Value t260902 = n3_103274; set(s2_103273, NM(2368), t260902, SITE(172568)); t260902; });
(void)({ const bool t260903 = true; set(self, NM(1273), Value(t260903), SITE(172569)); t260903; });
}
}
if (!truthy(n3_103274)) {
{
Value at14_103276 = ({ const Value t260904 = listed({get(get(self, NM(128), SITE(172570)), NM(3515), SITE(172571)), get(get(self, NM(128), SITE(172572)), NM(3561), SITE(172573))}); invoke(t260904, NM(17), SITE(172574), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1273), SITE(172575))) && equal(at14_103276, get(self, NM(177), SITE(172576))))) {
return undefined;
}
(void)({ const Value t260905 = at14_103276; set(self, NM(177), t260905, SITE(172577)); t260905; });
(void)({ const Value t260906 = s2_103273; ({ const Value t260907[] = {Value(0.000001)}; invoke(t260906, NM(397), SITE(172578), t260907, uint32_t(1)); }); });
(void)({ const Value t260908 = s2_103273; invoke(t260908, NM(3325), SITE(172579), nullptr, uint32_t(0)); });
(void)({ const Value t260909 = s2_103273; invoke(t260909, NM(307), SITE(172580), nullptr, uint32_t(0)); });
(void)({ const bool t260910 = false; set(self, NM(1273), Value(t260910), SITE(172581)); t260910; });
return undefined;
}
}
Value wait_103275 = ({ const Value t260912 = add(({ const Value t260911 = get(self, NM(856), SITE(172582)); truthy(t260911) ? t260911 : Value(0.0); }), dt_103272); set(self, NM(856), t260912, SITE(172583)); t260912; });
if ((!truthy(get(self, NM(1273), SITE(172584))) && less(wait_103275, Value((truthy(({ const Value t260915 = ({ const Value t260914 = ({ const Value t260913 = get(s2_103273, NM(336), SITE(172585)); truthy(t260913) ? t260913 : get(s2_103273, NM(2111), SITE(172586)); }); truthy(t260914) ? t260914 : get(s2_103273, NM(2038), SITE(172587)); }); truthy(t260915) ? t260915 : Value(!truthy(get(get(s2_103273, NM(1343), SITE(172588)), NM(523), SITE(172589)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t260916 = 0.0; set(self, NM(856), Value(t260916), SITE(172590)); t260916; });
(void)({ const bool t260917 = false; set(self, NM(1273), Value(t260917), SITE(172591)); t260917; });
(void)({ const Value t260918 = s2_103273; ({ const Value t260919[] = {wait_103275}; invoke(t260918, NM(397), SITE(172592), t260919, uint32_t(1)); }); });
(void)({ const Value t260920 = s2_103273; invoke(t260920, NM(307), SITE(172593), nullptr, uint32_t(0)); });
if (({ bool t260923 = !!truthy(get(s2_103273, NM(336), SITE(172594))); !equal(Value(t260923), ({ const Value t260921 = get(get(self, NM(82), SITE(172595)), NM(18), SITE(172596)); ({ const Value t260922[] = {TX(16773)}; invoke(t260921, NM(2346), SITE(172597), t260922, uint32_t(1)); }); })); })) {
(void)({ const Value t260924 = self; invoke(t260924, NM(1953), SITE(172598), nullptr, uint32_t(0)); });
}
return undefined;
}
// wet6 164894
Value w19684(const Call& c) { Globals& G = *now_; (void)c;     Value p_103597 = c[0]; Value b_103598 = c[1]; Value top2_103599 = c[2]; Value c0_103600 = c[3]; Value c1_103601 = c[4]; Value R3_103602 = c[5]; Value t261616 = c[6]; if (t261616.undef()) t261616 = Value(9.0); Value n3_103603 = t261616; 
(void)({ const Value t261617 = p_103597; ({ const Value t261618[] = {element(b_103598, 0.0), Value(G.DEEP5_5287), Value(({ Value t261619 = element(b_103598, 1.0); (num(t261619) - num(element(b_103598, 0.0))); })), Value((num(top2_103599) - G.DEEP5_5287)), ({ const Value t261620 = p_103597; ({ const Value t261621[] = {Value(0.0), top2_103599, Value(0.0), Value(G.DEEP5_5287), listed({Value(0.0), c0_103600}), listed({Value(1.0), c1_103601})}; invoke(t261620, NM(236), SITE(173147), t261621, uint32_t(6)); }); }), Value(0.0)}; invoke(t261617, NM(126), SITE(173148), t261618, uint32_t(6)); }); });
{ double i_103604 = 0.0;
for (; ({ double t261624 = i_103604; (t261624 < (({ Value t261623 = element(b_103598, 1.0); (num(t261623) - num(element(b_103598, 0.0))); }) * num(n3_103603))); }); (i_103604 = (i_103604 + 1.0))) {
{
double y_103605 = (num(top2_103599) - ({ Value t261625 = call(R3_103602, undefined, nullptr, uint32_t(0)); (num(t261625) * (num(top2_103599) - G.DEEP5_5287)); })); double s2_103606 = (0.5 + ((num(top2_103599) - y_103605) * 0.5));
(void)({ const Value t261626 = p_103597; ({ const Value t261627[] = {({ const Value t261628[] = {element(b_103598, 0.0), element(b_103598, 1.0), call(R3_103602, undefined, nullptr, uint32_t(0))}; call(G.mix34_5281, undefined, t261628, uint32_t(3)); }), Value(y_103605), Value(((0.03 + (0.05 * num(call(R3_103602, undefined, nullptr, uint32_t(0))))) * s2_103606)), Value((0.012 * s2_103606)), (less(call(R3_103602, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16850) : TX(16851)), Value(0.0)}; invoke(t261626, NM(216), SITE(173149), t261627, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 165047
Value w19701(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103694 = c.fn->held_()[0]; const Value t_103693 = c.fn->held_()[1]; const Value front6_103692 = c.fn->held_()[2]; const Value p_103690 = c.fn->held_()[3]; const Value c2_103691 = c.fn->held_()[4];  const Value t261815 = listOf(c[0]); Value x_103695 = element(t261815, 0.0); Value y_103696 = element(t261815, 1.0); Value when_103697 = element(t261815, 2.0); Value d_103698 = element(t261815, 3.0); Value hop2_103699 = element(t261815, 4.0); Value col_103700 = element(t261815, 5.0); Value n3_103701 = c[1]; 
Value o_103702 = made(SHAPE(2698), {Value(((num(n3_103701) * 7.0) + 3.0)), T4_103694, null});
(void)({ const Value t261816 = element(element(G.COLS5_5314, col_103700), 0.0); set(o_103702, NM(161), t261816, SITE(173227)); t261816; });
(void)({ const Value t261817 = element(element(G.COLS5_5314, col_103700), 3.0); set(o_103702, NM(541), t261817, SITE(173228)); t261817; });
(void)({ const double t261818 = ((equal(n3_103701, Value(1.0)) || equal(n3_103701, Value(3.0))) ? (-1.0) : 1.0); set(o_103702, NM(114), Value(t261818), SITE(173229)); t261818; });
double u_103703 = (num(t_103693) - num(when_103697));
if (((u_103703 < 0.0) || less(t_103693, Value(0.0), 2))) {
{
if (!equal(front6_103692, Value(less(y_103696, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t261819[] = {p_103690, x_103695, y_103696, ({ Obj* t261820 = object(3); copyInto(t261820, o_103702); t261820->put(NM(634), Value((less(y_103696, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t261820, (less(y_103696, Value(0.0), 0) ? made(SHAPE(1727), {Value((((0.5 + (0.5 * std::sin((num(T4_103694) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t261820}; })}; call(G.hen_5291, undefined, t261819, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t261821 = d_103698; set(o_103702, NM(114), t261821, SITE(173230)); t261821; });
double air_103704 = (less(y_103696, Value(0.0), 1) ? (0.55 + (num(hop2_103699) * 0.5)) : 0.0); double land_103705 = ((-0.55) - (0.24 * Jmod(num(n3_103701), 3.0))); double v_103706 = (2.3 + (0.35 * num(n3_103701)));
if ((u_103703 < air_103704)) {
{
double q2_103710 = (u_103703 / air_103704); Value Y_103711 = ({ Value t261823 = ({ const Value t261822[] = {y_103696, Value(land_103705), Value((q2_103710 * q2_103710))}; call(G.mix34_5281, undefined, t261822, uint32_t(3)); }); add(t261823, Value(((((4.0 * num(hop2_103699)) * q2_103710) * (1.0 - q2_103710)) * 0.55))); });
if (!equal(front6_103692, Value((q2_103710 > 0.3)))) {
return undefined;
}
(void)({ const Value t261824[] = {p_103690, add(x_103695, Value(((num(d_103698) * u_103703) * 1.9))), Y_103711, ({ Obj* t261825 = object(4); copyInto(t261825, o_103702); t261825->put(NM(581), Value(0.95)); t261825->put(NM(820), Value(((u_103703 * num(G.TAU81_5278)) * 6.5))); t261825->put(NM(131), Value((-0.6))); Value{t261825}; })}; call(G.hen_5291, undefined, t261824, uint32_t(4)); });
if (less(n3_103701, Value(3.0), 0)) {
{ double i_103712 = 0.0;
for (; (i_103712 < 3.0); (i_103712 = (i_103712 + 1.0))) {
{
double a2_103713 = (u_103703 - (0.05 * i_103712));
if ((a2_103713 > 0.0)) {
(void)({ const Value t261827 = p_103690; ({ const Value t261828[] = {({ Value t261829 = add(x_103695, Value(((num(d_103698) * a2_103713) * 1.2))); add(t261829, Value((0.1 * i_103712))); }), Value(({ Value t261830 = add(y_103696, Value(0.2)); (num(t261830) - ((a2_103713 * 0.25) * (1.0 + (i_103712 * 0.3)))); })), Value(function(w19702, "", 1, {col_103700}, 2)), Value((std::sin(((a2_103713 * 5.0) + i_103712)) * 0.9))}; invoke(t261827, NM(431), SITE(173231), t261828, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103707 = (u_103703 - air_103704); Value X_103708 = add(x_103695, Value((num(d_103698) * ((air_103704 * 1.9) + (run9_103707 * v_103706))))); double back5_103709 = (5.2 + (num(n3_103701) * 1.7));
if (!truthy(front6_103692)) {
return undefined;
}
if (((less(t_103693, Value(((G.START4_5307 + back5_103709) - 3.0)), 1) && less(d_103698, Value(0.0), 1)) && !equal(n3_103701, Value(1.0)))) {
{
double w_103715 = (((num(t_103693) - G.START4_5307) - back5_103709) + 3.0); double to_103716 = ({ double t261831 = (num(get(c2_103691, NM(187), SITE(173232))) - 0.75); (t261831 - (num(n3_103701) * 0.34)); }); Value from3_103717 = ({ Value t261832 = add(get(c2_103691, NM(187), SITE(173233)), Value(0.8)); add(t261832, Value((num(n3_103701) * 0.3))); }); double s2_103718 = Jmin((num(from3_103717) - to_103716), (w_103715 * 0.55));
(void)({ const Value t261833[] = {p_103690, Value((num(from3_103717) - s2_103718)), Value(land_103705), ({ Obj* t261834 = object(3); copyInto(t261834, o_103702); t261834->put(NM(114), Value((-1.0))); copyInto(t261834, ((s2_103718 < (num(from3_103717) - to_103716)) ? made(SHAPE(2376), {Value((s2_103718 / 0.1))}) : made(SHAPE(1727), {Value(((std::sin(({ double t261835 = (num(T4_103694) * 0.8); (t261835 + (num(n3_103701) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t261834}; })}; call(G.hen_5291, undefined, t261833, uint32_t(4)); });
return undefined;
}
}
if (({ double t261836 = std::fabs((num(X_103708) - 0.7)); (t261836 < ((num(get(c2_103691, NM(167), SITE(173234))) / 2.0) + 1.0)); })) {
(void)({ const Value t261837[] = {p_103690, X_103708, Value(land_103705), ({ Obj* t261838 = object(4); copyInto(t261838, o_103702); t261838->put(NM(111), Value((num(X_103708) / 0.055))); t261838->put(NM(581), Value(Jmax(0.0, (0.5 - (run9_103707 * 0.6))))); t261838->put(NM(820), Value(((run9_103707 * num(G.TAU81_5278)) * 6.0))); Value{t261838}; })}; call(G.hen_5291, undefined, t261837, uint32_t(4)); });
}
return undefined;
}
// constructor 166628
Value w19901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104582 = c[0]; Value name_104583 = c[1]; Value heard_104584 = c[2]; 
(void)({ const Value t264116 = app_104582; set(self, NM(3526), t264116, SITE(174953)); t264116; });
(void)({ const Value t264117 = heard_104584; set(self, NM(1895), t264117, SITE(174954)); t264117; });
Value b_104585 = ({ const Value t264120 = ({ const Value t264118 = global(NM(5), SITE(174955)); ({ const Value t264119[] = {TX(13837)}; invoke(t264118, NM(39), SITE(174956), t264119, uint32_t(1)); }); }); set(self, NM(82), t264120, SITE(174957)); t264120; });
(void)({ const Value t264121 = TX(13837); set(b_104585, NM(89), t264121, SITE(174958)); t264121; });
(void)({ const Value t264122 = name_104583; set(b_104585, NM(2348), t264122, SITE(174959)); t264122; });
(void)({ const Value t264123 = TX(17159); set(b_104585, NM(2352), t264123, SITE(174960)); t264123; });
(void)({ const Value t264124 = get(b_104585, NM(3545), SITE(174961)); set(self, NM(128), t264124, SITE(174962)); t264124; });
(void)({ const Value t264127 = ({ const Value t264125 = get(self, NM(128), SITE(174963)); ({ const Value t264126[] = {TX(19)}; invoke(t264125, NM(41), SITE(174964), t264126, uint32_t(1)); }); }); set(self, NM(7), t264127, SITE(174965)); t264127; });
(void)({ const double t264128 = 0.0; set(self, NM(122), Value(t264128), SITE(174966)); t264128; });
(void)({ Value t264130; t264130 = ({ const Value t264132 = ({ const Value t264131 = get(global(NM(1111), SITE(174967)), NM(5), SITE(174968)); if (t264131.none()) goto L264129; get(t264131, NM(3992), SITE(174969)); }); if (t264132.none()) goto L264129; const Value t264133 = get(t264132, NM(2355), SITE(174970)); if (t264133.none()) goto L264129; ({ const Value t264134[] = {TX(16764), Value(function(w19902, "", 0, {self}, 2))}; call(t264133, t264132, t264134, uint32_t(2)); }); }); L264129: t264130; });
return self;
}
// function 167170
Value w19975(const Call& c) { (void)c;   const Value z_104830 = c.fn->held_()[0]; const Value top2_104835 = c.fn->held_()[1];  Value o2_104841 = c[0]; 
return Value(less(({ Value t264906 = ({ Value t264905 = element(z_104830, o2_104841); add(t264905, element(z_104830, add(o2_104841, Value(1.0)))); }); add(t264906, element(z_104830, add(o2_104841, Value(2.0)))); }), top2_104835, 3));
}
// function 167635
Value w20035(const Call& c) { (void)c;     Value p2_105179 = c[0]; 
(void)({ const Value t265640 = p2_105179; ({ const Value t265641[] = {TX(17331), TX(6974)}; invoke(t265640, NM(217), SITE(175916), t265641, uint32_t(2)); }); });
(void)({ const Value t265642 = p2_105179; ({ const Value t265643[] = {TX(17332), TX(5160)}; invoke(t265642, NM(217), SITE(175917), t265643, uint32_t(2)); }); });
(void)({ const Value t265644 = p2_105179; ({ const Value t265645[] = {Value(0.0), Value(0.21), Value(0.165), TX(1697)}; invoke(t265644, NM(112), SITE(175918), t265645, uint32_t(4)); }); });
{ double i_105180 = 0.0;
for (; (i_105180 < 5.0); (i_105180 = (i_105180 + 1.0))) {
(void)({ const Value t265647 = p2_105179; ({ const Value t265648[] = {Value((std::cos((i_105180 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_105180 * 1.26)) * 0.09))), Value(0.026), TX(1489), Value(0.0)}; invoke(t265647, NM(112), SITE(175919), t265648, uint32_t(5)); }); });
} }
return undefined;
}
// function 167719
Value w20044(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105201 = truthy(c.fn->held_()[0]); const double hit2_105203 = num(c.fn->held_()[1]); const Value on13_105202 = c.fn->held_()[2];  Value p3_105206 = c[0]; 
(void)({ const Value t265720 = p3_105206; ({ const Value t265721[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17344), G.INK20_5408, Value(0.01)}; invoke(t265720, NM(126), SITE(175940), t265721, uint32_t(7)); }); });
(void)({ const Value t265722 = p3_105206; ({ const Value t265723[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17305), Value(0.0)}; invoke(t265722, NM(126), SITE(175941), t265723, uint32_t(6)); }); });
(void)({ const Value t265724 = p3_105206; ({ const Value t265725[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105201 ? TX(17345) : TX(17337)), Value(0.0)}; invoke(t265724, NM(112), SITE(175942), t265725, uint32_t(5)); }); });
(void)({ const Value t265726 = p3_105206; ({ const Value t265727[] = {Value(0.0), Value((hit2_105203 * (-0.008))), Value(function(w20045, "", 1, {Value(dead2_105201), on13_105202}, 2))}; invoke(t265726, NM(431), SITE(175943), t265727, uint32_t(3)); }); });
return undefined;
}
// function 167855
Value w20070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105253 = c[0]; 
return ({ const Value t265856[] = {p3_105253, made(SHAPE(570), {TX(1738)})}; call(G.mug_1529, undefined, t265856, uint32_t(2)); });
}
// back 167972
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value p_105314 = c[0]; 
(void)({ const Value t265950[] = {p_105314, Value(1.5), Value(0.42)}; call(G.board8_5440, undefined, t265950, uint32_t(3)); });
(void)({ const double t265951 = 0.4; set(get(p_105314, NM(7), SITE(176034)), NM(45), Value(t265951), SITE(176035)); t265951; });
(void)({ const Value t265952 = p_105314; ({ const Value t265953[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6277), Value(0.006)}; invoke(t265952, NM(175), SITE(176036), t265953, uint32_t(7)); }); });
(void)({ const double t265954 = 1.0; set(get(p_105314, NM(7), SITE(176037)), NM(45), Value(t265954), SITE(176038)); t265954; });
(void)({ const Value t265955 = p_105314; ({ const Value t265956[] = {Value(1.27), Value(0.1), Value(function(w20092, "", 1, {}, 2))}; invoke(t265955, NM(431), SITE(176039), t265956, uint32_t(3)); }); });
(void)({ const Value t265957 = p_105314; ({ const Value t265958[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4163), Value(0.004)}; invoke(t265957, NM(183), SITE(176040), t265958, uint32_t(3)); }); });
(void)({ const Value t265959 = p_105314; ({ const Value t265960[] = {Value(0.4), Value(0.07), Value(function(w20093, "", 1, {}, 2)), Value(0.25)}; invoke(t265959, NM(431), SITE(176041), t265960, uint32_t(4)); }); });
return undefined;
}
// function 168110
Value w20111(const Call& c) { (void)c;   const Value x_105368 = c.fn->held_()[0]; const double r_105369 = num(c.fn->held_()[1]); const Value t_105367 = c.fn->held_()[2];  Value p2_105371 = c[0]; 
(void)({ const Value t266124 = p2_105371; ({ const Value t266125[] = {Value(0.0), Value(0.0), Value(function(w20112, "", 1, {}, 2)), Value(({ double t266126 = ((-num(x_105368)) / r_105369); (t266126 * (less(t_105367, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266124, NM(431), SITE(176125), t266125, uint32_t(4)); }); });
return undefined;
}
// function 168115
Value w20113(const Call& c) { (void)c;     Value p4_105374 = c[0]; 
return ({ const Value t266141 = p4_105374; ({ const Value t266142[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6974), Value(0.0)}; invoke(t266141, NM(221), SITE(176132), t266142, uint32_t(3)); }); });
}
// function 168652
Value w20206(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105607 = c[0]; 
(void)({ const Value t266897 = p4_105607; ({ const Value t266898[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17507), G.INK20_5408, Value(0.0025)}; invoke(t266897, NM(216), SITE(176393), t266898, uint32_t(7)); }); });
for (Walk t266899(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t266899.next();) { Value y_105608 = t266899.now();
(void)({ const Value t266900 = p4_105607; ({ const Value t266901[] = {Value(0.0), Value((num(y_105608) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17508), Value(0.002)}; invoke(t266900, NM(175), SITE(176394), t266901, uint32_t(7)); }); });
}
(void)({ const Value t266902 = p4_105607; ({ const Value t266903[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17509), Value(0.006)}; invoke(t266902, NM(183), SITE(176395), t266903, uint32_t(3)); }); });
return undefined;
}
// bake 168740
Value w20220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_105634 = get(self, NM(426), SITE(176453)); Value W8_105635 = get(E2_105634, NM(4), SITE(176454)); const Value t266972 = listOf(({ const Value t266970 = self; ({ const Value t266971[] = {Value(G.HIGH12_5411), Value(0.0)}; invoke(t266970, NM(2576), SITE(176455), t266971, uint32_t(2)); }); })); Value b_105636 = element(t266972, 0.0); Value l_105637 = element(t266972, 1.0); Value x_105638 = ({ const Value t266973 = b_105636; ({ const Value t266974[] = {TX(19)}; invoke(t266973, NM(41), SITE(176456), t266974, uint32_t(1)); }); }); double M7_105639 = ({ const double t266975 = (num(get(get(self, NM(128), SITE(176457)), NM(27), SITE(176458))) / num(W8_105635)); set(self, NM(1302), Value(t266975), SITE(176459)); t266975; });
(void)({ const double t266978 = Jround(({ Value t266977 = get(get(self, NM(128), SITE(176460)), NM(40), SITE(176461)); (num(t266977) - (num(({ const Value t266976 = get(E2_105634, NM(450), SITE(176462)); !t266976.none() ? t266976 : Value(0.34); })) * M7_105639)); })); set(self, NM(224), Value(t266978), SITE(176463)); t266978; });
Value p_105640 = ({ const Value t266979[] = {x_105638, Value(M7_105639)}; construct(G.Pen8_5406, t266979, uint32_t(2)); }); double h4_105641 = ({ double t266981 = (num(get(get(self, NM(128), SITE(176464)), NM(40), SITE(176465))) / M7_105639); (t266981 - num(({ const Value t266980 = get(E2_105634, NM(450), SITE(176466)); !t266980.none() ? t266980 : Value(0.34); }))); });
if (truthy(get(E2_105634, NM(179), SITE(176467)))) {
{
const Value t266982 = listOf(get(E2_105634, NM(179), SITE(176468))); Value place9_105642 = element(t266982, 0.0); Value cx_105643 = element(t266982, 1.0); Value hour_105644 = element(t266982, 2.0); Value i_105645 = get(get(get(self, NM(217), SITE(176469)), NM(846), SITE(176470)), NM(110), SITE(176471)); Value P14_105646 = f5434(i_105645, Value(0.0), null, made(SHAPE(878), {place9_105642}));
if (truthy(get(E2_105634, NM(1186), SITE(176472)))) {
(void)eraseAt(get(P14_105646, NM(53), SITE(176473)), get(E2_105634, NM(1186), SITE(176474)));
}
(void)({ Value t266985 = made(SHAPE(2765), {Value(M7_105639), Value(function(w20221, "X", 1, {P14_105646, cx_105643, Value(M7_105639)}, 2)), get(self, NM(224), SITE(176475)), get(b_105636, NM(27), SITE(176476)), get(b_105636, NM(40), SITE(176477)), Value(({ Value t266983 = get(self, NM(224), SITE(176478)); (num(t266983) - (G.BACK6_5412 * M7_105639)); }))}); f5437(x_105638, t266985, P14_105646, made(SHAPE(2766), {hour_105644, Value((truthy(get(get(self, NM(217), SITE(176479)), NM(243), SITE(176480))) ? 2.0 : 0.0)), ({ const Value t266984 = get(get(self, NM(217), SITE(176481)), NM(1346), SITE(176482)); truthy(t266984) ? t266984 : TX(4064); }), Value(1.0)})); });
}
}
if (truthy(get(E2_105634, NM(981), SITE(176483)))) {
{
Value i_105648 = get(get(get(self, NM(217), SITE(176484)), NM(846), SITE(176485)), NM(110), SITE(176486)); Value q2_105649 = made(SHAPE(2767), {i_105648, get(get(self, NM(217), SITE(176487)), NM(447), SITE(176488)), get(get(self, NM(217), SITE(176489)), NM(1900), SITE(176490))}); Value P14_105650 = f5478(i_105648, Value(0.0), null, q2_105649);
(void)({ const double t266987 = ({ Value t266986 = get(P14_105650, NM(128), SITE(176491)); (num(t266986) - num(get(E2_105634, NM(981), SITE(176492)))); }); set(P14_105650, NM(12), Value(t266987), SITE(176493)); t266987; });
(void)({ const Value t266988 = add(get(P14_105650, NM(12), SITE(176494)), W8_105635); set(P14_105650, NM(300), t266988, SITE(176495)); t266988; });
(void)({ Value t266994 = made(SHAPE(2765), {Value(M7_105639), Value(function(w20222, "X", 1, {P14_105650, Value(M7_105639)}, 2)), get(self, NM(224), SITE(176496)), get(b_105636, NM(27), SITE(176497)), get(b_105636, NM(40), SITE(176498)), Value(({ Value t266989 = get(self, NM(224), SITE(176499)); (num(t266989) - (G.BACK6_5412 * M7_105639)); }))}); Value t266995 = ({ Obj* t266990 = object(4); t266990->put(NM(102), Value(15.0)); t266990->put(NM(488), Value(0.0)); t266990->put(NM(1346), ({ const Value t266991 = get(get(self, NM(217), SITE(176500)), NM(1346), SITE(176501)); truthy(t266991) ? t266991 : TX(4064); })); copyInto(t266990, ({ const Value t266992[] = {q2_105649, ({ const Value t266993 = get(get(self, NM(217), SITE(176502)), NM(106), SITE(176503)); truthy(t266993) ? t266993 : Value(0.0); })}; call(G.weeks2_5067, undefined, t266992, uint32_t(2)); })); Value{t266990}; }); f5482(x_105638, t266994, P14_105650, t266995, made(SHAPE(2265), {q2_105649})); });
}
}
if (truthy(get(E2_105634, NM(533), SITE(176504)))) {
(void)({ const Value t266996 = p_105640; ({ const Value t266997[] = {Value(0.0), get(self, NM(224), SITE(176505)), Value(function(w20223, "", 1, {E2_105634, W8_105635, Value(h4_105641)}, 2))}; invoke(t266996, NM(53), SITE(176506), t266997, uint32_t(3)); }); });
}
(void)({ const Value t266998 = self; ({ const Value t266999[] = {l_105637, Value(array())}; invoke(t266998, NM(257), SITE(176507), t266999, uint32_t(2)); }); });
return undefined;
}
// stars 169109
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_105753 = c[0]; Value w_105754 = c[1]; Value h4_105755 = c[2]; Value y_105756 = c[3]; Value t267145 = c[4]; if (t267145.undef()) t267145 = Value(40.0); Value n3_105757 = t267145; 
{ double i_105758 = 0.0;
for (; less(Value(i_105758), n3_105757, 0); (i_105758 = (i_105758 + 1.0))) {
(void)({ const Value t267147 = p_105753; ({ const Value t267148[] = {Value((num(({ const Value t267149[] = {Value(7.0), Value(i_105758)}; call(G.hash_224, undefined, t267149, uint32_t(2)); })) * num(w_105754))), ({ const Value t267150[] = {y_105756, h4_105755, ({ const Value t267151[] = {Value(8.0), Value(i_105758)}; call(G.hash_224, undefined, t267151, uint32_t(2)); })}; call(G.mix39_5465, undefined, t267150, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17551), Value((0.3 + (0.5 * num(({ const Value t267152[] = {Value(9.0), Value(i_105758)}; call(G.hash_224, undefined, t267152, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t267147, NM(126), SITE(176594), t267148, uint32_t(6)); }); });
} }
return undefined;
}
// chalk 169372
Value w20293(const Call& c) { Globals& G = *now_; (void)c;     Value p_105947 = c[0]; Value a2_105948 = c[1]; Value t_105949 = c[2]; Value t267588 = c[3]; if (t267588.undef()) t267588 = TX(17616); Value s2_105950 = t267588; 
double x02_105951 = (num(a2_105948) - (num(({ Value t267589 = get(element(G.ART_1313, 59.0), NM(534), SITE(176812)); add(t267589, get(element(G.ART_1313, 59.0), NM(532), SITE(176813))); })) / 2.0));
(void)({ const Value t267590 = p_105947; ({ const Value t267591[] = {Value((x02_105951 + 0.45)), Value(0.97), Value(function(w20294, "", 1, {s2_105950}, 2)), Value((-0.02))}; invoke(t267590, NM(431), SITE(176814), t267591, uint32_t(4)); }); });
return undefined;
}
// kiosk 169600
Value w20334(const Call& c) { (void)c;     Value q2_106047 = c[0]; 
return made(SHAPE(2773), {listed({Value(0.75), Value(0.5), Value(0.34)}), Value(5.4), Value(0.5), listed({Value(224.0), Value(210.0), Value(190.0)}), listed({listed({Value(2.9), Value(1.7), Value(1.7), Value(1.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4593), Value((-20.0)), Value(0.2), Value(0.9)}), listed({Value(1.6), TX(4403), Value((-9.0)), Value(0.6)}), listed({Value(3.2), TX(4726), Value((-17.0)), Value(0.1), Value(0.9)})}), Value(function(w20335, "back", 3, {}, 2)), Value(function(w20337, "live", 3, {}, 2))});
}
// towerin 169702
Value w20352(const Call& c) { Globals& G = *now_; (void)c;      
return G.TOWERIN_5502;
}
// chalk 169753
Value w20363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268116[] = {Value(1.0)}; call(G.HALL4_5498, undefined, t268116, uint32_t(1)); });
}
// over 169883
Value w20381(const Call& c) { (void)c;     Value p_106150 = c[0]; 
return ({ const Value t268312 = p_106150; ({ const Value t268313[] = {Value(5.5), Value(2.1), Value(0.9), listed({Value(255.0), Value(80.0), Value(60.0)}), Value(0.22)}; invoke(t268312, NM(314), SITE(177126), t268313, uint32_t(5)); }); });
}
// function 170246
Value w20445(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106305 = c.fn->held_()[0]; const Value C5_106301 = c.fn->held_()[1];  Value p2_106306 = c[0]; 
(void)({ const Value t268822 = p2_106306; ({ const Value t268823[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106305), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106301, i_106305), G.INK21_5463, Value((truthy(Jmod(num(i_106305), 2.0)) ? 0.06 : 0.01))}; invoke(t268822, NM(126), SITE(177341), t268823, uint32_t(7)); }); });
if ((Jmod(num(i_106305), 3.0) == 0.0)) {
for (Walk t268824(listed({Value((-0.09)), Value(0.06)})); t268824.next();) { Value x_106307 = t268824.now();
(void)({ const Value t268825 = p2_106306; ({ const Value t268826[] = {x_106307, Value(0.5), Value(0.04), Value(0.4), TX(17834), Value(0.0)}; invoke(t268825, NM(126), SITE(177342), t268826, uint32_t(6)); }); });
}
}
return undefined;
}
// back 170493
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value p_106450 = c[0]; Value w_106451 = c[1]; Value h4_106452 = c[2]; 
(void)({ const Value t269089[] = {p_106450, w_106451, h4_106452, made(SHAPE(2833), {Value(0.34), listed({TX(17880), TX(17881)}), listed({TX(17882), TX(17883)}), TX(17884), TX(17885), Value(0.0), Value(16.0)})}; call(G.FAR13_5514, undefined, t269089, uint32_t(4)); });
(void)({ const Value t269090[] = {p_106450, w_106451, TX(17811), Value((num(h4_106452) * 0.3))}; call(G.tarmac2_5429, undefined, t269090, uint32_t(4)); });
(void)({ const Value t269091 = p_106450; ({ const Value t269092[] = {Value((-0.1)), Value((-0.12)), add(w_106451, Value(0.2)), Value(0.05), TX(17886), Value(0.0)}; invoke(t269091, NM(126), SITE(177475), t269092, uint32_t(6)); }); });
return undefined;
}
// function 170618
Value w20512(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106530 = c[0]; 
(void)({ const Value t269320 = p2_106530; ({ const Value t269321[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17177), G.INK21_5463, Value(0.004)}; invoke(t269320, NM(216), SITE(177578), t269321, uint32_t(7)); }); });
(void)({ const Value t269322 = p2_106530; ({ const Value t269323[] = {TX(17926), TX(17177), G.INK21_5463, Value(0.004)}; invoke(t269322, NM(217), SITE(177579), t269323, uint32_t(4)); }); });
(void)({ const Value t269324 = p2_106530; ({ const Value t269325[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3722), Value(0.0)}; invoke(t269324, NM(126), SITE(177580), t269325, uint32_t(6)); }); });
return undefined;
}
// function 170624
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value p_106533 = c[0]; Value w_106534 = c[1]; Value h4_106535 = c[2]; 
(void)({ const Value t269329 = p_106533; ({ const Value t269330[] = {Value((-0.1)), Value((-0.1)), add(w_106534, Value(0.2)), add(h4_106535, Value(0.2)), TX(17927), Value(0.0)}; invoke(t269329, NM(126), SITE(177582), t269330, uint32_t(6)); }); });
{ double i_106536 = 0.0;
for (; (i_106536 < 6.0); (i_106536 = (i_106536 + 1.0))) {
(void)({ const Value t269332 = p_106533; ({ const Value t269333[] = {listed({listed({Value((-0.1)), Value((i_106536 * 0.09))}), listed({add(w_106534, Value(0.1)), Value(((i_106536 * 0.09) + 0.004))})}), TX(17928), Value(0.002)}; invoke(t269332, NM(183), SITE(177583), t269333, uint32_t(3)); }); });
} }
(void)({ const Value t269334 = p_106533; ({ const Value t269335[] = {Value(0.31), Value((num(h4_106535) / 2.0)), Value(function(w20516, "", 1, {}, 2)), Value(0.03)}; invoke(t269334, NM(431), SITE(177584), t269335, uint32_t(4)); }); });
(void)({ const Value t269336 = p_106533; ({ const Value t269337[] = {Value(0.31), Value(((num(h4_106535) / 2.0) + 0.15)), Value(0.008), TX(17648), G.INK21_5463, Value(0.001)}; invoke(t269336, NM(112), SITE(177585), t269337, uint32_t(6)); }); });
return undefined;
}
// tinnear 170985
Value w20589(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106773 = c[0]; 
return ({ const Value t269911[] = {Value(0.7), Value(0.0), Value(function(w20590, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(673), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(6954), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w20591, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269911, uint32_t(4)); });
}
// function 171602
Value w20698(const Call& c) { Globals& G = *now_; (void)c;     Value __107064 = c[0]; Value n3_107065 = c[1]; 
return glue({({ const Value t270811[] = {Value(({ Value t270813 = ({ const Value t270812[] = {n3_107065}; call(G.num4_5536, undefined, t270812, uint32_t(1)); }); (num(t270813) * num(element(get(get(G.U_21, NM(554), SITE(178624)), NM(412), SITE(178625)), 0.0))); }))}; call(G.near12_5535, undefined, t270811, uint32_t(1)); }), TX(18101)});
}
// leave 171739
Value w20724(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270973 = get(self, NM(4026), SITE(178772)); invoke(t270973, NM(933), SITE(178773), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 172345
Value w20898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t272432 = c[0]; if (t272432.undef()) t272432 = ({ const Value t272433[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18392)}; construct(G.ShopVoice_5188, t272433, uint32_t(3)); }); Value v_107470 = t272432; 
(void)({ const Value t272434 = v_107470; set(self, NM(167), t272434, SITE(180325)); t272434; });
(void)({ const Value t272435 = Value(function(w20899, "", 0, {}, 2)); set(self, NM(100), t272435, SITE(180326)); t272435; });
(void)({ const double t272436 = 0.0; set(self, NM(363), Value(t272436), SITE(180327)); t272436; });
(void)({ const Value t272437 = TX(2); set(self, NM(2038), t272437, SITE(180328)); t272437; });
return self;
}
// function 172514
Value w20928(const Call& c) { (void)c;      
return Value(1.0);
}
// driver 174126
Value w21130(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18564), ({ const Value t273738 = ({ const Value t273736 = ({ const Value t273735 = G.drivers_4338; invoke(t273735, NM(74), SITE(181599), nullptr, uint32_t(0)); }); ({ const Value t273737[] = {Value(function(w21131, "", 1, {}, 2))}; invoke(t273736, NM(16), SITE(181600), t273737, uint32_t(1)); }); }); ({ const Value t273739[] = {TX(2)}; invoke(t273738, NM(17), SITE(181601), t273739, uint32_t(1)); }); }), TX(18565), (truthy(({ const Value t273742 = regex(TX(18568), ""); ({ const Value t273743[] = {get(get(G.drivers_4338, NM(939), SITE(181606)), NM(64), SITE(181607))}; invoke(t273742, NM(210), SITE(181608), t273743, uint32_t(1)); }); })) ? glue({TX(18566), ({ const Value t273740[] = {get(get(G.drivers_4338, NM(939), SITE(181602)), NM(64), SITE(181603))}; call(G.esc2_5789, undefined, t273740, uint32_t(1)); }), TX(18094)}) : glue({TX(18567), ({ const Value t273741[] = {get(get(G.drivers_4338, NM(939), SITE(181604)), NM(64), SITE(181605))}; call(G.esc2_5789, undefined, t273741, uint32_t(1)); }), TX(18094)})), TX(18569), (less(lengthOf(({ const Value t273744 = G.drivers_4338; invoke(t273744, NM(74), SITE(181609), nullptr, uint32_t(0)); }), SITE(181610)), Value(1.0), 1) ? glue({TX(18570), (truthy(G.sureD_5818) ? TX(18571) : TX(18572)), TX(4841)}) : TX(2)), TX(18573)});
}
// rules 174266
Value w21196(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107839 = get(({ Value t274149 = G.LEVELS3_4006; element(t274149, get(G.S36_5579, NM(422), SITE(181963))); }), NM(179), SITE(181964));
return ({ const Value t274152 = ({ const Value t274150 = global(NM(50), SITE(181965)); ({ const Value t274151[] = {l_107839}; invoke(t274150, NM(442), SITE(181966), t274151, uint32_t(1)); }); }); ({ const Value t274153[] = {Value(function(w21197, "", 1, {l_107839}, 2))}; invoke(t274152, NM(304), SITE(181967), t274153, uint32_t(1)); }); });
}
// key 174637
Value w21246(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274479 = ({ const Value t274478 = get(G.pad2_5848, NM(101), SITE(182271)); !truthy(t274478) ? t274478 : ({ const Value t274476 = G.pad2_5848; ({ const Value t274477[] = {get(get(G.pad2_5848, NM(16), SITE(182272)), NM(441), SITE(182273))}; invoke(t274476, NM(64), SITE(182274), t274477, uint32_t(1)); }); }); }); truthy(t274479) ? t274479 : TX(4994); });
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)w124, "mould.js:32 function"},
{(const void*)w137, "germanykit.js:15 oval"},
{(const void*)f182, "waterface.js:33 off3"},
{(const void*)w196, "germanyview.js:107 function"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)w343, "road.js:138 function"},
{(const void*)w369, "road.js:26 function"},
{(const void*)w382, "road.js:38 function"},
{(const void*)f415, "road.js:181 put6"},
{(const void*)f456, "roadfine.js:18 wheel"},
{(const void*)f492, "roadcars.js:143 over4"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w603, "figure.js:211 bigball"},
{(const void*)w624, "figure.js:213 accordion"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)f682, "fauna.js:196 on13"},
{(const void*)w684, "fauna.js:199 function"},
{(const void*)f824, "roadstop.js:52 P14"}, {(const void*)w824, "roadstop.js:52 P14"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)w1141, "stationwild.js:30 function"},
{(const void*)w1158, "stationwild.js:39 function"},
{(const void*)w1173, "stationwild.js:45 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)w1424, "stationmoon.js:25 function"},
{(const void*)f1462, "stationway.js:13 foot"},
{(const void*)f1510, "africabeasts.js:105 paintMarks"},
{(const void*)f1526, "carforms.js:383 patch2"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)f1686, "carart.js:1446 rag"},
{(const void*)w1713, "cloudpaint.js:202 tint3"},
{(const void*)f1714, "leaf.js:6 retire"},
{(const void*)f1716, "skylight.js:9 above"},
{(const void*)w1857, "roadpaint.js:36 function"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)f1961, "lightview.js:9 mist"},
{(const void*)f1986, "roadview.js:238 at14"},
{(const void*)f1996, "roadview.js:328 drifts"},
{(const void*)w2034, "roadview.js:394 function"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2091, "roadview.js:491 shade8"}, {(const void*)w2091, "roadview.js:491 shade8"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)w2179, "roadview.js:678 function"},
{(const void*)f2201, "roadview.js:724 paved3"},
{(const void*)f2228, "roadview.js:171 now4"}, {(const void*)w2228, "roadview.js:171 now4"},
{(const void*)f2286, "roadview.js:282 standing4"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)f2409, "nevadaview.js:102 low_"},
{(const void*)f2455, "nevadaland.js:40 strata"},
{(const void*)f2478, "nevadaland.js:69 pinewood"},
{(const void*)w2543, "nevadacanyon.js:39 function"},
{(const void*)f2609, "africalittles.js:13 file"},
{(const void*)w2728, "asiaview.js:119 function"},
{(const void*)f2765, "asiaview.js:190 stilt"},
{(const void*)w2895, "floridaview.js:85 function"},
{(const void*)f2936, "floridaview.js:341 conch"}, {(const void*)w2936, "floridaview.js:341 conch"},
{(const void*)f2987, "floridacity.js:13 r"},
{(const void*)f3012, "moonlock.js:61 downs"},
{(const void*)w3028, "moontown.js:138 function"},
{(const void*)w3113, "mooncity.js:112 function"},
{(const void*)f3149, "mooncity.js:146 inside7"},
{(const void*)f3152, "mooncity.js:147 P14"},
{(const void*)f3162, "mooncity.js:175 r"},
{(const void*)w3294, "moonlockview.js:108 tone"},
{(const void*)f3321, "dreamview.js:16 suit"},
{(const void*)f3361, "dreamview.js:170 mat5"}, {(const void*)w3361, "dreamview.js:170 mat5"},
{(const void*)w3373, "dreamview.js:183 function"},
{(const void*)f3407, "japankit.js:174 X2"},
{(const void*)w3455, "japantokyo.js:119 function"},
{(const void*)f3486, "japantokyo.js:164 r"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)w3858, "sites.js:342 function"},
{(const void*)f3910, "stop.js:55 house6"},
{(const void*)w3978, "form3.js:150 round13"},
{(const void*)f3993, "form3.js:111 cuts2"},
{(const void*)f4094, "houses.js:41 col"},
{(const void*)f4143, "storypeople.js:36 sc"},
{(const void*)f4179, "meet.js:61 disc"},
{(const void*)w4489, "solid.js:93 function"},
{(const void*)w4584, "traffic.js:156 function"},
{(const void*)f4818, "builder.js:63 over21"},
{(const void*)f4835, "builder.js:107 page4"}, {(const void*)w4835, "builder.js:107 page4"},
{(const void*)f4852, "builder.js:14 shelf"},
{(const void*)w4899, "builder.js:54 function"},
{(const void*)w5014, "career.js:363 prace"},
{(const void*)w5129, "career.js:800 function"},
{(const void*)w5159, "career.js:886 work"},
{(const void*)w5171, "career.js:900 function"},
{(const void*)w5310, "shopmarta.js:19 function"},
{(const void*)w5316, "shopmarta.js:23 function"},
{(const void*)f5322, "shopunder.js:11 lying3"},
{(const void*)w5384, "shopollie.js:69 function"},
{(const void*)w5423, "shopollie.js:144 function"},
{(const void*)w5629, "shopshed.js:201 fx"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)f5824, "shopacts.js:101 fit2"}, {(const void*)w5824, "shopacts.js:101 fit2"},
{(const void*)w5851, "shopacts.js:162 function"},
{(const void*)f5894, "shopdeal.js:72 haggle"},
{(const void*)w5916, "shopdeal.js:112 function"},
{(const void*)f5977, "tin.js:18 planOf"},
{(const void*)f6045, "main.js:210 set7"}, {(const void*)w6045, "main.js:210 set7"},
{(const void*)w6131, "flat.js:2 watch"},
{(const void*)w6356, "dials2.js:264 live"},
{(const void*)w6367, "dials2.js:293 max"},
{(const void*)w6427, "dials2.js:426 function"},
{(const void*)w6584, "dials.js:288 X"},
{(const void*)w6720, "dials.js:515 each"},
{(const void*)w6722, "dials.js:518 draw"},
{(const void*)w6775, "clocks.js:38 icon"},
{(const void*)w6820, "clocks.js:208 function"},
{(const void*)w6936, "ready.js:9 parts2"},
{(const void*)w6969, "roadshape.js:45 wantOf"},
{(const void*)w7049, "puff.js:14 ball"},
{(const void*)w7188, "germanyview.js:99 function"},
{(const void*)w7202, "germanchurches.js:11 onion"},
{(const void*)f7318, "alpsview.js:63 way3"},
{(const void*)w7326, "alpsview.js:73 function"},
{(const void*)f7330, "alpsview.js:78 top2"},
{(const void*)w7353, "alpsview.js:127 marterl"},
{(const void*)w7377, "alpsview.js:150 maypole"},
{(const void*)w7401, "germanysights.js:9 hull2"},
{(const void*)w7571, "germanyregions.js:7 summer"},
{(const void*)w7610, "germanylittles.js:41 pickers"},
{(const void*)w7621, "germanylittles.js:61 ropes"},
{(const void*)w7677, "europe.js:62 species"},
{(const void*)w7695, "edgelight.js:7 from"},
{(const void*)w7759, "roadhorn.js:69 function"},
{(const void*)w7799, "roadfast.js:66 plan"},
{(const void*)w7847, "roadclose.js:80 do"},
{(const void*)w7967, "roadround.js:30 comes"},
{(const void*)w8033, "figure.js:5 ease2"},
{(const void*)w8107, "figure.js:83 shoulder"},
{(const void*)w8126, "figure.js:102 toss"},
{(const void*)w8311, "stationroom.js:23 locked"},
{(const void*)w8348, "roadstop.js:80 front"},
{(const void*)w8352, "roadstop.js:94 doorOf"},
{(const void*)w8384, "roadstop.js:136 function"},
{(const void*)w8460, "stationrest.js:30 function"},
{(const void*)w8577, "stationway.js:47 deepIn"},
{(const void*)w8614, "stationlife.js:87 function"},
{(const void*)w8701, "stationlife.js:185 function"},
{(const void*)w8703, "stationlife.js:189 room_"},
{(const void*)w8717, "stationlife.js:204 function"},
{(const void*)w8857, "roadherd.js:22 function"},
{(const void*)w9080, "shopthings.js:1 tins"},
{(const void*)w9159, "roadage.js:123 function"},
{(const void*)w9265, "clouds.js:109 side2"},
{(const void*)w9359, "wild.js:68 trampoline"},
{(const void*)w9444, "weatherview.js:83 function"},
{(const void*)w9520, "shopthings.js:68 fires"},
{(const void*)f9561, "shopthings.js:120 hand7"},
{(const void*)w9565, "shopthings.js:126 function"},
{(const void*)w9625, "shopwrecks.js:88 function"},
{(const void*)w9637, "shopwrecks.js:110 function"},
{(const void*)w9702, "light.js:51 function"},
{(const void*)w9776, "roadview.js:120 turning"},
{(const void*)w9800, "alpssights.js:6 across"},
{(const void*)w9862, "alpssights.js:104 observatory"},
{(const void*)w9864, "alpssights.js:105 paddle"},
{(const void*)w9888, "alpsvillage.js:24 function"},
{(const void*)w9901, "alpsvillage.js:57 function"},
{(const void*)w9949, "alpsland.js:32 has"},
{(const void*)w10036, "alpslittles.js:60 crystals"},
{(const void*)w10133, "nevadaview.js:139 cars"},
{(const void*)w10138, "nevadaview.js:153 motel"},
{(const void*)w10310, "nevadaland.js:148 function"},
{(const void*)f10369, "lap.js:14 rise"},
{(const void*)w10529, "nevadalittles.js:18 creek"},
{(const void*)f10572, "nevadalittles.js:75 h4"},
{(const void*)w10641, "nevadalittles.js:155 ranger"},
{(const void*)w10747, "nevada.js:47 species"},
{(const void*)w10771, "africaplants.js:19 gum"},
{(const void*)f10783, "africaplants.js:28 h4"},
{(const void*)w10790, "africaplants.js:32 thorn"},
{(const void*)w10847, "africalittles.js:33 each"},
{(const void*)w10984, "africaview.js:53 ferry"},
{(const void*)w11016, "africaview.js:80 seals"},
{(const void*)w11043, "stalls.js:18 function"},
{(const void*)w11057, "stalls.js:23 function"},
{(const void*)w11059, "stalls.js:24 function"},
{(const void*)w11112, "africamarket.js:43 lanterns"},
{(const void*)w11193, "asiaview.js:188 function"},
{(const void*)w11254, "asiaview.js:317 kmstone"},
{(const void*)w11350, "asiaplaces.js:179 fumaroles"},
{(const void*)w11364, "asiaplaces.js:195 brickshrines"},
{(const void*)w11383, "asiaplaces.js:212 function"},
{(const void*)w11512, "africaplaces.js:200 faded"},
{(const void*)w11519, "africaplaces.js:209 function"},
{(const void*)w11563, "africa.js:32 byCape"},
{(const void*)w11648, "asiabazaar.js:40 room3"},
{(const void*)w11743, "floridaview.js:24 baldcypress"},
{(const void*)w11845, "floridaview.js:229 function"},
{(const void*)f11872, "floridaview.js:257 man4"},
{(const void*)f12074, "floridaplaces.js:262 x"},
{(const void*)w12091, "floridaplaces.js:282 function"},
{(const void*)w12139, "florida.js:5 fair3"},
{(const void*)w12163, "florida.js:53 species"},
{(const void*)w12200, "florida.js:155 function"},
{(const void*)w12360, "moontown.js:86 catch"},
{(const void*)f12437, "mooncity.js:127 P14"}, {(const void*)w12437, "mooncity.js:127 P14"},
{(const void*)w12496, "moonlockview.js:30 cabin"},
{(const void*)f12566, "moonstation.js:62 H6"}, {(const void*)w12566, "moonstation.js:62 H6"},
{(const void*)w12827, "japantowns.js:37 function"},
{(const void*)w12894, "japanplaces.js:64 squidboats"},
{(const void*)w12921, "japanplaces.js:93 boat3"},
{(const void*)w12932, "japanroad.js:11 runs2"},
{(const void*)w12942, "japanlittles.js:19 at7"},
{(const void*)w13063, "japanlittles.js:150 tunercars"},
{(const void*)w13147, "track.js:28 get"},
{(const void*)w13217, "rails.js:13 line"},
{(const void*)f13245, "rails.js:62 r"}, {(const void*)w13245, "rails.js:62 r"},
{(const void*)w13247, "rails.js:68 metro"},
{(const void*)w13398, "sites.js:162 build"},
{(const void*)w13401, "sites.js:171 up"},
{(const void*)w13685, "moon.js:157 function"},
{(const void*)w13810, "form3.js:93 pieces2"},
{(const void*)w13886, "loose.js:46 mark"},
{(const void*)w13944, "scene.js:33 dry"},
{(const void*)f13960, "scene.js:55 f3"},
{(const void*)w14032, "scene.js:124 function"},
{(const void*)w14058, "scene.js:142 function"},
{(const void*)w14172, "scene.js:262 function"},
{(const void*)f14188, "scene.js:295 quad2"},
{(const void*)f14196, "scene.js:303 quad2"},
{(const void*)w14345, "traffic.js:97 nose"},
{(const void*)w14413, "traffic.js:237 nose"},
{(const void*)w14436, "traffic.js:272 lid"},
{(const void*)w14592, "traffic.js:537 trunk2"},
{(const void*)w14599, "traffic.js:549 front"},
{(const void*)w14633, "traffic.js:613 nose"},
{(const void*)w14677, "traffic.js:666 face"},
{(const void*)w14678, "traffic.js:667 back"},
{(const void*)w14827, "young.js:268 draw"},
{(const void*)w15031, "icons.js:705 dash"},
{(const void*)w15033, "tells.js:5 oil"},
{(const void*)f15052, "cars3.js:70 q2"},
{(const void*)w15190, "hoods.js:38 draw"},
{(const void*)w15251, "out.js:6 function"},
{(const void*)w15358, "mirror.js:29 one"},
{(const void*)f15560, "view.js:12 far7"},
{(const void*)w15563, "view.js:16 function"},
{(const void*)w15875, "scene.js:87 leafOf"},
{(const void*)w15944, "scene.js:260 function"},
{(const void*)w15993, "scene.js:430 body"},
{(const void*)w16025, "scene.js:597 function"},
{(const void*)w16113, "ride.js:12 rest"},
{(const void*)w16246, "garage.js:31 at14"},
{(const void*)w16296, "ground.js:37 function"},
{(const void*)w16322, "crowd.js:99 function"},
{(const void*)w16509, "surroundlife.js:108 function"},
{(const void*)w16687, "surround.js:84 function"},
{(const void*)w16694, "surround.js:92 function"},
{(const void*)w16718, "surround.js:117 function"},
{(const void*)w16766, "surround.js:163 function"},
{(const void*)w16778, "surround.js:166 function"},
{(const void*)w16820, "surround.js:229 function"},
{(const void*)w16829, "surround.js:245 scare"},
{(const void*)w16984, "radio.js:31 turn"},
{(const void*)w17193, "venue.js:27 wander"},
{(const void*)f17239, "venue.js:103 put6"},
{(const void*)w17242, "venue.js:107 function"},
{(const void*)f17256, "venue.js:121 sc"}, {(const void*)w17256, "venue.js:121 sc"},
{(const void*)w17275, "venue.js:147 function"},
{(const void*)w17342, "roadaid.js:60 feel"},
{(const void*)w17383, "tour.js:63 rest3"},
{(const void*)w17400, "tour.js:88 event"},
{(const void*)w17459, "tour.js:230 function"},
{(const void*)w17539, "story.js:22 sec4"},
{(const void*)w17661, "story.js:249 none"},
{(const void*)w17664, "story.js:253 lines"},
{(const void*)w17698, "story.js:306 act"},
{(const void*)w17703, "story.js:313 lines"},
{(const void*)w17727, "story.js:353 tease"},
{(const void*)w17746, "story.js:384 then"},
{(const void*)w17810, "story.js:507 function"},
{(const void*)w17837, "career.js:21 hit"},
{(const void*)w17976, "career.js:407 function"},
{(const void*)w17984, "career.js:410 sellerOf"},
{(const void*)w18083, "career.js:530 show3"},
{(const void*)w18136, "career.js:582 mixture"},
{(const void*)f18208, "career.js:667 k"},
{(const void*)w18325, "career.js:1007 function"},
{(const void*)w18334, "career.js:1011 function"},
{(const void*)w18336, "career.js:1011 function"},
{(const void*)w18631, "shopollie.js:1 lathe"},
{(const void*)w18651, "shopunder.js:14 lies2"},
{(const void*)w18699, "shopollie.js:100 function"},
{(const void*)w18776, "shopollie.js:181 function"},
{(const void*)w18838, "shopdrive.js:1 LIVE"},
{(const void*)w18855, "shopdrive.js:7 hex12"},
{(const void*)w18906, "shophome.js:27 cold2"},
{(const void*)w18925, "shophome.js:39 mowed"},
{(const void*)w19066, "shopshed.js:58 function"},
{(const void*)w19078, "shopshed.js:72 function"},
{(const void*)w19349, "shopvoice.js:64 turn"},
{(const void*)w19376, "shopsound.js:31 function"},
{(const void*)w19446, "shop.js:58 tap"},
{(const void*)w19519, "shopview.js:18 tick"},
{(const void*)w19554, "shopview.js:53 frame"},
{(const void*)w19684, "firstplaces.js:16 wet6"},
{(const void*)w19701, "firstplaces.js:55 function"},
{(const void*)w19901, "tin.js:39 constructor"},
{(const void*)w19975, "lastweek.js:54 function"},
{(const void*)w20035, "weekcard.js:68 function"},
{(const void*)w20044, "weekcard.js:84 function"},
{(const void*)w20070, "weekcard.js:102 function"},
{(const void*)w20091, "weekcard.js:119 back"},
{(const void*)w20111, "weekcard.js:131 function"},
{(const void*)w20113, "weekcard.js:131 function"},
{(const void*)w20206, "weekcard.js:191 function"},
{(const void*)w20220, "weekcard.js:206 bake"},
{(const void*)w20243, "storyart.js:24 stars"},
{(const void*)w20293, "storyart.js:70 chalk"},
{(const void*)w20334, "storyart.js:96 kiosk"},
{(const void*)w20352, "storyart.js:105 towerin"},
{(const void*)w20363, "storyart.js:111 chalk"},
{(const void*)w20381, "storyart.js:120 over"},
{(const void*)w20445, "storyart.js:146 function"},
{(const void*)w20488, "storyart.js:180 back"},
{(const void*)w20512, "storyart.js:188 function"},
{(const void*)w20515, "storyart.js:189 function"},
{(const void*)w20589, "storyart.js:214 tinnear"},
{(const void*)w20698, "careerview.js:12 function"},
{(const void*)w20724, "careerview.js:76 leave"},
{(const void*)w20898, "storyvoice.js:15 constructor"},
{(const void*)w20928, "main.js:42 function"},
{(const void*)w21130, "main.js:360 driver"},
{(const void*)w21196, "main.js:411 rules"},
{(const void*)w21246, "main.js:464 key"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
