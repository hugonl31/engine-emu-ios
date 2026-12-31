#include "game.hpp"
// ringed 7819
Value f8(Value p_7595, double x_7596, double y_7597, double r_7598, double f3_7599, Value c2_7600, Value hot3_7601) { Globals& G = *now_; 
Value a2_7602 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_181, undefined, t112, uint32_t(1)); }); Value b_7603 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_181, undefined, t113, uint32_t(1)); }); Value q2_7604 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_7599)}; call(G.clamp3_179, undefined, t116, uint32_t(1)); })}; call(G.mix2_180, undefined, t115, uint32_t(3)); })}; call(G.rad_181, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_7595; ({ const Value t118[] = {Value(x_7596), Value(y_7597), Value((r_7598 - 0.35)), Value(0.55), TX(23), a2_7602, b_7603}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_7599 > 0.003)) {
(void)({ const Value t119 = p_7595; ({ const Value t120[] = {Value(x_7596), Value(y_7597), Value((r_7598 - 0.35)), Value(0.55), c2_7600, a2_7602, q2_7604}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C6_7605 = std::cos(num(q2_7604)); double s2_7606 = std::sin(num(q2_7604));
(void)({ const Value t121 = p_7595; ({ const Value t122[] = {hot3_7601, Value(0.5), Value((x_7596 + (C6_7605 * (r_7598 - 1.7)))), Value((y_7597 + (s2_7606 * (r_7598 - 1.7)))), Value((x_7596 + (C6_7605 * r_7598))), Value((y_7597 + (s2_7606 * r_7598)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// at15 9960
double f40(double X2_7826, Value m4_7827, Value w_7790, Value side7_7794, bool front6_7808, Value q2_7798) { Globals& G = *now_; 
Value S37_7828 = ({ const Value t475 = w_7790; ({ const Value t476[] = {Value(X2_7826)}; invoke(t475, NM(146), SITE(368), t476, uint32_t(1)); }); }); double k2_7829 = (less(side7_7794, Value(0.0), 0) ? (num(({ const Value t477[] = {S37_7828}; call(G.farOf_274, undefined, t477, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t478[] = {S37_7828}; call(G.nearOf_273, undefined, t478, uint32_t(1)); }))));
return (front6_7808 ? (truthy(get(q2_7798, NM(135), SITE(369))) ? ((k2_7829 + 7.2) + (2.9 * num(m4_7827))) : Jmax((k2_7829 + 2.0), (27.4 - (3.2 * num(m4_7827))))) : ((k2_7829 + 1.5) + (4.2 * num(m4_7827))));
}
// gust 10157
Value f64(Value s2_7959, double n3_7960, double way3_7961, double seed2_7962, Value f3_7963) { Globals& G = *now_; 
{ Box* j_7964 = box(Value(0.0));
for (bool t648 = false;; t648 = true) { if (t648) { j_7964 = box(j_7964->v); (j_7964->v = Value((num(j_7964->v) + 1.0)));
 } if (!less(j_7964->v, Value(n3_7960), 0)) break;
{
double pace5_7965 = (0.72 + (0.56 * num(({ const Value t649[] = {Value(seed2_7962), j_7964->v, Value(1.0)}; call(G.hash_259, undefined, t649, uint32_t(3)); })))); Value p_7966 = ({ double t653 = ({ double t651 = (num(s2_7959) * pace5_7965); (t651 / (way3_7961 * (0.85 + (0.4 * num(({ const Value t650[] = {Value(seed2_7962), j_7964->v, Value(2.0)}; call(G.hash_259, undefined, t650, uint32_t(3)); })))))); }); add(Value(t653), ({ const Value t652[] = {Value(seed2_7962), j_7964->v, Value(3.0)}; call(G.hash_259, undefined, t652, uint32_t(3)); })); }); double k_7967 = std::floor(num(p_7966));
(void)({ const Value t654[] = {Value((num(p_7966) - k_7967)), Value(pace5_7965), Value(function(w65, "", 1, {Value(seed2_7962), Value(reinterpret_cast<uint64_t>(j_7964), 0), Value(k_7967)}, 2)), j_7964->v}; call(f3_7963, undefined, t654, uint32_t(4)); });
}
} }
return undefined;
}
// over22 10879
Value f108(Value k_8335, Value light5_8336, Value c2_8325, Value O2_8327, Value was_8328) { 
Value own9_8337 = (truthy(({ const Value t1113 = get(get(global(NM(51), SITE(783)), NM(234), SITE(784)), NM(235), SITE(785)); ({ const Value t1114[] = {c2_8325, k_8335}; invoke(t1113, NM(236), SITE(786), t1114, uint32_t(2)); }); })) ? element(c2_8325, k_8335) : null);
(void)f107(k_8335, Value(function(w109, "", 0, {own9_8337, O2_8327, k_8335, light5_8336}, 0)), c2_8325, was_8328);
return undefined;
}
// path 11112
Value w144(const Call& c) { (void)c;   const Value c2_8493 = c.fn->held_()[0]; const Value X_8504 = c.fn->held_()[1]; const Value Y_8505 = c.fn->held_()[2]; const Value x_8500 = c.fn->held_()[3]; Box* ox_8510 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8498 = num(c.fn->held_()[5]); const Value dir_8499 = c.fn->held_()[6]; const double y_8501 = num(c.fn->held_()[7]);  Value l_8517 = c[0]; 
(void)({ const Value t1332 = c2_8493; invoke(t1332, NM(179), SITE(914), nullptr, uint32_t(0)); });
{ double i_8518 = 0.0;
for (; ({ double t1334 = i_8518; less(Value(t1334), lengthOf(l_8517, SITE(915)), 0); }); (i_8518 = (i_8518 + 1.0))) {
(void)({ const Value t1335 = c2_8493; const Value t1336 = element(t1335, (truthy(i_8518) ? TX(116) : TX(117))); ({ const Value t1337[] = {f140(element(element(l_8517, i_8518), 0.0), x_8500, ox_8510, m3_8498, dir_8499), Value(f141(element(element(l_8517, i_8518), 1.0), y_8501, m3_8498))}; call(t1336, t1335, t1337, uint32_t(2)); }); });
} }
(void)({ const Value t1338 = c2_8493; invoke(t1338, NM(184), SITE(916), nullptr, uint32_t(0)); });
return undefined;
}
// driftOf 12085
Value f187(Value K_8870) { Globals& G = *now_; 
if (!truthy(get(K_8870, NM(149), SITE(1356)))) {
return Value(0.0);
}
Value d_8871 = ({ const Value t2040 = G.DRIFT_521; ({ const Value t2041[] = {get(K_8870, NM(149), SITE(1357))}; invoke(t2040, NM(196), SITE(1358), t2041, uint32_t(1)); }); });
if (!truthy(d_8871)) {
(void)({ const Value t2042 = G.DRIFT_521; ({ const Value t2043[] = {get(K_8870, NM(149), SITE(1359)), (d_8871 = made(SHAPE(27), {get(K_8870, NM(153), SITE(1360)), Value(0.0)}))}; invoke(t2042, NM(199), SITE(1361), t2043, uint32_t(2)); }); });
}
if (({ Value t2044 = get(K_8870, NM(153), SITE(1362)); !equal(t2044, get(d_8871, NM(152), SITE(1363))); })) {
{
(void)({ const Value t2045 = d_8871; const Value t2047 = get(t2045, NM(7), SITE(1364)); const double t2048 = (num(t2047) - ({ double t2052 = (num(({ const Value t2049 = get(get(K_8870, NM(150), SITE(1365)), NM(301), SITE(1366)); truthy(t2049) ? t2049 : Value(0.0); })) * 0.22); (t2052 * num(({ const Value t2050[] = {Value(({ Value t2051 = get(K_8870, NM(153), SITE(1367)); (num(t2051) - num(get(d_8871, NM(152), SITE(1368)))); })), Value(0.0), Value(0.5)}; call(G.clamp4_255, undefined, t2050, uint32_t(3)); }))); })); set(t2045, NM(7), Value(t2048), SITE(1369)); t2048; });
(void)({ Value t2054 = d_8871; ({ const Value t2053 = get(K_8870, NM(153), SITE(1370)); set(t2054, NM(152), t2053, SITE(1371)); t2053; }); });
}
}
return get(d_8871, NM(7), SITE(1372));
}
// function 12780
Value w213(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9143 = c.fn->held_()[0];  Value p_9177 = c[0]; Value e_9178 = c[1]; 
return ({ const Value t2615 = c2_9143; const Value t2616 = element(t2615, (truthy(e_9178) ? TX(116) : TX(117))); ({ const Value t2617[] = {({ const Value t2618[] = {element(p_9177, 0.0), element(p_9177, 3.0), Value(0.62)}; call(G.mix3_256, undefined, t2618, uint32_t(3)); }), ({ const Value t2619[] = {element(p_9177, 1.0), element(p_9177, 4.0), Value(0.62)}; call(G.mix3_256, undefined, t2619, uint32_t(3)); })}; call(t2616, t2615, t2617, uint32_t(2)); }); });
}
// at15 12816
Value f218(double e_9216, double d_9217, bool cut3_9212, Box* a2_9204, bool on13_9213, Box* i_9209, Value x02_9193, Value SP_9195, Value Y_9196, Value N8_9192, Value world_9199, Value i0_9191) { Globals& G = *now_; 
double w_9218 = Jpow(({ double t2656 = (cut3_9212 ? 1.0 : ((e_9216 - num(a2_9204->v)) / 8.0)); Jmin(Jmin(1.0, t2656), (on13_9213 ? 1.0 : ((num(i_9209->v) - e_9216) / 8.0))); }), 0.6);
return listed({add(x02_9193, Value((e_9216 * num(SP_9195)))), ({ Value t2658 = element(Y_9196, Jmin(e_9216, (num(N8_9192) - 1.0))); add(t2658, Value(((d_9217 * w_9218) * (1.0 + (0.3 * num(({ const Value t2657[] = {get(world_9199, NM(136), SITE(1762)), Value(1510.0), Value((num(add(i0_9191, Value(e_9216))) / 9.0))}; call(G.noise_260, undefined, t2657, uint32_t(3)); }))))))); })});
}
// function 13189
Value w230(const Call& c) { (void)c;   const Value z_9276 = c.fn->held_()[0]; const Value G17_9278 = c.fn->held_()[1]; const Value g_9277 = c.fn->held_()[2];  Value q2_9300 = c[0]; 
return Value((equal(get(q2_9300, NM(138), SITE(1854)), z_9276) && equal(Value(std::floor((num(get(q2_9300, NM(78), SITE(1855))) / num(G17_9278)))), g_9277)));
}
// function 20559
Value w341(const Call& c) { (void)c;   const double a2_10272 = num(c.fn->held_()[0]); const Value b_10273 = c.fn->held_()[1];  Value t_10274 = c[0]; 
return Value((less(Value(a2_10272), element(t_10274, 1.0), 0) && less(b_10273, element(t_10274, 0.0), 1)));
}
// free4 20740
Value f384(Value x_10406, double r_10407, Value out10_10393, Value was_10401, Value what_10395) { 
return ({ const Value t5256 = ({ const bool t5253 = (less(x_10406, Value(4000.0), 1) && less(x_10406, Value((num(get(out10_10393, NM(191), SITE(3327))) - 4000.0)), 0)); !t5253 ? Value(t5253) : ({ const Value t5251 = was_10401; ({ const Value t5252[] = {Value(function(w385, "", 1, {x_10406}, 2))}; invoke(t5251, NM(330), SITE(3328), t5252, uint32_t(1)); }); }); }); !truthy(t5256) ? t5256 : Value(!truthy(({ const Value t5254 = get(out10_10393, NM(466), SITE(3329)); ({ const Value t5255[] = {Value(function(w386, "", 1, {x_10406, what_10395, Value(r_10407)}, 2))}; invoke(t5254, NM(56), SITE(3330), t5255, uint32_t(1)); }); }))); });
}
// function 20339
Value w400(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10467 = c.fn->held_()[1]; Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10468 = element(JOURNEYS_10032->v, f397(j_10467, JOURNEYS_10032, seed2_10028)); Value raw_10469 = ({ const Value t5348 = list6_10468; ({ const Value t5349[] = {Value(function(w401, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_10028), 0), j_10467}, 2))}; invoke(t5348, NM(16), SITE(3422), t5349, uint32_t(1)); }); }); Value sum5_10470 = ({ const Value t5350 = raw_10469; ({ const Value t5351[] = {Value(function(w402, "", 2, {}, 2))}; invoke(t5350, NM(469), SITE(3423), t5351, uint32_t(1)); }); }); Value out10_10471 = Value(array());
Box* s2_10472 = box(Value((num(j_10467) * G.J2_801)));
(void)({ const Value t5352 = list6_10468; ({ const Value t5353[] = {Value(function(w403, "", 2, {raw_10469, sum5_10470, out10_10471, Value(reinterpret_cast<uint64_t>(s2_10472), 0), j_10467}, 2))}; invoke(t5352, NM(21), SITE(3424), t5353, uint32_t(1)); }); });
(void)({ Value t5357 = element(out10_10471, (num(lengthOf(out10_10471, SITE(3427))) - 1.0)); ({ const double t5356 = ({ double t5355 = ({ Value t5354 = add(j_10467, Value(1.0)); (num(t5354) * G.J2_801); }); (t5355 - num(get(element(out10_10471, (num(lengthOf(out10_10471, SITE(3425))) - 1.0)), NM(128), SITE(3426)))); }); set(t5357, NM(191), Value(t5356), SITE(3428)); t5356; }); });
return out10_10471;
}
// across3 20792
Value f442(Value s2_10562, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064, Box* land2_10030, Box* REG_10031) { Globals& G = *now_; 
Value c2_10563 = f436(s2_10562, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double x_10564 = (num(s2_10562) - num(get(c2_10563, NM(128), SITE(3524)))); Value l_10565 = get(c2_10563, NM(495), SITE(3525)); Value a2_10566 = ((x_10564 < 120.0) ? f441(f407(c2_10563, journeys9_10038, JOURNEYS_10032, seed2_10028), land2_10030, REG_10031, seed2_10028) : null); Value b_10567 = (((num(get(c2_10563, NM(76), SITE(3526))) - num(s2_10562)) < 120.0) ? f441(f406(c2_10563, journeys9_10038, JOURNEYS_10032, seed2_10028), land2_10030, REG_10031, seed2_10028) : null);
if (truthy(({ const Value t5474 = a2_10566; !truthy(t5474) ? t5474 : Value(!equal(a2_10566, get(element(l_10565, 0.0), NM(50), SITE(3527)))); }))) {
{
Value h4_10571 = ({ const Value t5475[] = {a2_10566, get(element(l_10565, 0.0), NM(50), SITE(3528))}; call(G.taper_285, undefined, t5475, uint32_t(2)); });
if (less(Value(x_10564), h4_10571, 0)) {
return ({ const Value t5476[] = {element(G.SHAPES_267, a2_10566), ({ Value t5477 = G.SHAPES_267; element(t5477, get(element(l_10565, 0.0), NM(50), SITE(3529))); }), Value((0.5 + (0.5 * num(({ const Value t5478[] = {Value((x_10564 / num(h4_10571)))}; call(G.S2_257, undefined, t5478, uint32_t(1)); })))))}; call(G.blend2_269, undefined, t5476, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5481 = b_10567; !truthy(t5481) ? t5481 : Value(!equal(b_10567, get(({ const Value t5479 = l_10565; ({ const Value t5480[] = {Value((-1.0))}; invoke(t5479, NM(54), SITE(3530), t5480, uint32_t(1)); }); }), NM(50), SITE(3531)))); }))) {
{
Value h4_10572 = ({ const Value t5482[] = {b_10567, get(({ const Value t5483 = l_10565; ({ const Value t5484[] = {Value((-1.0))}; invoke(t5483, NM(54), SITE(3532), t5484, uint32_t(1)); }); }), NM(50), SITE(3533))}; call(G.taper_285, undefined, t5482, uint32_t(2)); }); double d_10573 = (num(get(c2_10563, NM(76), SITE(3534))) - num(s2_10562));
if (less(Value(d_10573), h4_10572, 0)) {
return ({ const Value t5485[] = {({ Value t5488 = G.SHAPES_267; element(t5488, get(({ const Value t5486 = l_10565; ({ const Value t5487[] = {Value((-1.0))}; invoke(t5486, NM(54), SITE(3535), t5487, uint32_t(1)); }); }), NM(50), SITE(3536))); }), element(G.SHAPES_267, b_10567), Value((0.5 - (0.5 * num(({ const Value t5489[] = {Value((d_10573 / num(h4_10572)))}; call(G.S2_257, undefined, t5489, uint32_t(1)); })))))}; call(G.blend2_269, undefined, t5485, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10565, SITE(3537)), Value(1.0))) {
return ({ Value t5490 = G.SHAPES_267; element(t5490, get(element(l_10565, 0.0), NM(50), SITE(3538))); });
}
double i_10568 = (num(lengthOf(l_10565, SITE(3539))) - 1.0);
while (((i_10568 > 0.0) && less(get(element(l_10565, i_10568), NM(7), SITE(3540)), Value(x_10564), 1))) {
(i_10568 = (i_10568 - 1.0));
}
Value now4_10569 = element(l_10565, i_10568); Value q2_10570 = element(l_10565, (i_10568 + 1.0));
if (truthy(i_10568)) {
{
Value h4_10574 = ({ const Value t5491[] = {get(element(l_10565, (i_10568 - 1.0)), NM(50), SITE(3541)), get(now4_10569, NM(50), SITE(3542))}; call(G.taper_285, undefined, t5491, uint32_t(2)); });
if (less(Value((x_10564 - num(get(now4_10569, NM(7), SITE(3543))))), h4_10574, 0)) {
return ({ const Value t5492[] = {({ Value t5493 = G.SHAPES_267; element(t5493, get(element(l_10565, (i_10568 - 1.0)), NM(50), SITE(3544))); }), ({ Value t5494 = G.SHAPES_267; element(t5494, get(now4_10569, NM(50), SITE(3545))); }), Value((0.5 + (0.5 * num(({ const Value t5495[] = {Value(((x_10564 - num(get(now4_10569, NM(7), SITE(3546)))) / num(h4_10574)))}; call(G.S2_257, undefined, t5495, uint32_t(1)); })))))}; call(G.blend2_269, undefined, t5492, uint32_t(3)); });
}
}
}
if (truthy(q2_10570)) {
{
Value h4_10575 = ({ const Value t5496[] = {get(now4_10569, NM(50), SITE(3547)), get(q2_10570, NM(50), SITE(3548))}; call(G.taper_285, undefined, t5496, uint32_t(2)); });
if (less(Value((num(get(q2_10570, NM(7), SITE(3549))) - x_10564)), h4_10575, 0)) {
return ({ const Value t5497[] = {({ Value t5498 = G.SHAPES_267; element(t5498, get(now4_10569, NM(50), SITE(3550))); }), ({ Value t5499 = G.SHAPES_267; element(t5499, get(q2_10570, NM(50), SITE(3551))); }), Value((0.5 - (0.5 * num(({ const Value t5500[] = {Value(((num(get(q2_10570, NM(7), SITE(3552))) - x_10564) / num(h4_10575)))}; call(G.S2_257, undefined, t5500, uint32_t(1)); })))))}; call(G.blend2_269, undefined, t5497, uint32_t(3)); });
}
}
}
return ({ Value t5501 = G.SHAPES_267; element(t5501, get(now4_10569, NM(50), SITE(3553))); });
}
Value w442(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f442(c[0], find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064, land2_10030, REG_10031)); }
// function 20949
Value w467(const Call& c) { (void)c;   const Value b_10662 = c.fn->held_()[0]; const Value a2_10661 = c.fn->held_()[1]; const Value kind4_10663 = c.fn->held_()[2]; const Value out10_10664 = c.fn->held_()[3];  Value c2_10665 = c[0]; 
for (Walk t5614(get(c2_10665, NM(466), SITE(3649))); t5614.next();) { Value i_10666 = t5614.now();
if (((less(get(i_10666, NM(78), SITE(3650)), b_10662, 0) && less(({ const Value t5615 = get(i_10666, NM(76), SITE(3651)); !t5615.none() ? t5615 : get(i_10666, NM(78), SITE(3652)); }), a2_10661, 3)) && (!truthy(kind4_10663) || equal(get(i_10666, NM(57), SITE(3653)), kind4_10663)))) {
(void)({ const Value t5616 = out10_10664; ({ const Value t5617[] = {i_10666}; invoke(t5616, NM(2), SITE(3654), t5617, uint32_t(1)); }); });
}
}
return undefined;
}
// function 20997
Value w482(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_10725 = c.fn->held_()[0]; const Value E2_10726 = c.fn->held_()[1]; const double e_10717 = num(c.fn->held_()[2]); const double lst_10720 = num(c.fn->held_()[3]); const double lat2_10700 = num(c.fn->held_()[4]);  const Value t5660 = listOf(c[0]); Value name_10739 = element(t5660, 0.0); Value col_10740 = element(t5660, 1.0); Value mag_10741 = element(t5660, 2.0); Value o_10742 = tail(t5660, 3); 
Value p_10743 = ({ const Value t5661[] = {o_10742}; call(orbit_10725, undefined, t5661, uint32_t(1)); }); double x_10744 = ({ Value t5662 = element(p_10743, 0.0); (num(t5662) - num(element(E2_10726, 0.0))); }); double y__10745 = ({ Value t5663 = element(p_10743, 1.0); (num(t5663) - num(element(E2_10726, 1.0))); }); Value z_10746 = element(p_10743, 2.0); double far7_10747 = Jhypot({x_10744, y__10745, num(z_10746)}); double l_10748 = std::atan2(y__10745, x_10744); double b_10749 = std::asin((num(z_10746) / far7_10747)); double pr_10750 = std::atan2(((std::sin(l_10748) * std::cos(e_10717)) - (std::tan(b_10749) * std::sin(e_10717))), std::cos(l_10748)); double pd_10751 = std::asin(((std::sin(b_10749) * std::cos(e_10717)) + ((std::cos(b_10749) * std::sin(e_10717)) * std::sin(l_10748))));
return ({ Obj* t5664 = object(4); t5664->put(NM(65), name_10739); t5664->put(NM(193), col_10740); t5664->put(NM(545), (equal(name_10739, TX(236)) ? mag_10741 : add(mag_10741, Value((5.0 * std::log10((num(element(p_10743, 3.0)) * far7_10747))))))); copyInto(t5664, ({ const Value t5665[] = {Value((lst_10720 - pr_10750)), Value(pd_10751), Value(lat2_10700)}; call(G.altaz_809, undefined, t5665, uint32_t(3)); })); Value{t5664}; });
}
// trip 21204
Value f488(Value o_10819, double m3_10820, Value acc_10821, double top3_10822) { 
Value k_10823 = get(o_10819, NM(565), SITE(3806));
if (truthy(({ const Value t5821 = ({ const Value t5820 = ({ const Value t5819 = ({ const Value t5818 = ({ const Value t5816 = ({ const Value t5814 = k_10823; !truthy(t5814) ? t5814 : Value(({ Value t5813 = get(k_10823, NM(7), SITE(3807)); equal(t5813, get(o_10819, NM(54), SITE(3808))); })); }); !truthy(t5816) ? t5816 : Value(({ Value t5815 = get(k_10823, NM(560), SITE(3809)); equal(t5815, get(o_10819, NM(556), SITE(3810))); })); }); !truthy(t5818) ? t5818 : Value(({ Value t5817 = get(k_10823, NM(201), SITE(3811)); equal(t5817, get(o_10819, NM(557), SITE(3812))); })); }); !truthy(t5819) ? t5819 : Value(equal(get(k_10823, NM(264), SITE(3813)), Value(m3_10820))); }); !truthy(t5820) ? t5820 : Value(equal(get(k_10823, NM(125), SITE(3814)), acc_10821)); }); !truthy(t5821) ? t5821 : Value(equal(get(k_10823, NM(13), SITE(3815)), Value(top3_10822))); }))) {
return get(k_10823, NM(566), SITE(3816));
}
Value C6_10824 = f485((({ Value t5822 = get(o_10819, NM(557), SITE(3819)); equal(t5822, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10819, NM(163), SITE(3817)), get(o_10819, NM(556), SITE(3818)), Value(0.0), Value(0.0)}) : o_10819), m3_10820, acc_10821, top3_10822, Value(2.0));
(void)({ const Value t5823 = made(SHAPE(79), {get(o_10819, NM(54), SITE(3820)), get(o_10819, NM(556), SITE(3821)), get(o_10819, NM(557), SITE(3822)), Value(m3_10820), acc_10821, Value(top3_10822), C6_10824}); set(o_10819, NM(565), t5823, SITE(3823)); t5823; });
return C6_10824;
}
// pool4 22439
Value f548(double px3_11329, double py2_11330, double rx_11331, double ry_11332, Value col_11333, double A3_11334, Value c2_11319) { Globals& G = *now_; 
if ((A3_11334 < 0.01)) {
return undefined;
}
(void)({ const Value t6843 = c2_11319; invoke(t6843, NM(35), SITE(4563), nullptr, uint32_t(0)); });
(void)({ const Value t6844 = c2_11319; ({ const Value t6845[] = {Value(px3_11329), Value(py2_11330)}; invoke(t6844, NM(200), SITE(4564), t6845, uint32_t(2)); }); });
(void)({ const Value t6846 = c2_11319; ({ const Value t6847[] = {Value(1.0), Value((ry_11332 / rx_11331))}; invoke(t6846, NM(175), SITE(4565), t6847, uint32_t(2)); }); });
Value g_11335 = ({ const Value t6848 = c2_11319; ({ const Value t6849[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_11331)}; invoke(t6848, NM(44), SITE(4566), t6849, uint32_t(6)); }); });
(void)({ const Value t6850 = g_11335; ({ const Value t6851[] = {Value(0.0), ({ const Value t6852[] = {col_11333, Value(A3_11334)}; call(G.rgba_927, undefined, t6852, uint32_t(2)); })}; invoke(t6850, NM(45), SITE(4567), t6851, uint32_t(2)); }); });
(void)({ const Value t6853 = g_11335; ({ const Value t6854[] = {Value(0.45), ({ const Value t6855[] = {col_11333, Value((A3_11334 * 0.42))}; call(G.rgba_927, undefined, t6855, uint32_t(2)); })}; invoke(t6853, NM(45), SITE(4568), t6854, uint32_t(2)); }); });
(void)({ const Value t6856 = g_11335; ({ const Value t6857[] = {Value(1.0), ({ const Value t6858[] = {col_11333, Value(0.0)}; call(G.rgba_927, undefined, t6858, uint32_t(2)); })}; invoke(t6856, NM(45), SITE(4569), t6857, uint32_t(2)); }); });
(void)({ const Value t6859 = g_11335; set(c2_11319, NM(27), t6859, SITE(4570)); t6859; });
(void)({ const Value t6860 = c2_11319; ({ const Value t6861[] = {Value((-rx_11331)), Value((-rx_11331)), Value((rx_11331 * 2.0)), Value((rx_11331 * 2.0))}; invoke(t6860, NM(46), SITE(4571), t6861, uint32_t(4)); }); });
(void)({ const Value t6862 = c2_11319; invoke(t6862, NM(40), SITE(4572), nullptr, uint32_t(0)); });
return undefined;
}
// function 22582
Value w553(const Call& c) { (void)c;   const Value c2_11385 = c.fn->held_()[0];  Value p_11403 = c[0]; Value i_11404 = c[1]; 
return ({ const Value t7109 = c2_11385; const Value t7110 = element(t7109, (truthy(i_11404) ? TX(116) : TX(117))); ({ const Value t7111[] = {element(p_11403, 0.0), element(p_11403, 1.0)}; call(t7110, t7109, t7111, uint32_t(2)); }); });
}
// rect 27662
Value f618(Value a2_11930, Value b_11931, double W9_11932, double H6_11933, Value col_11934, Value ink2_11935, Value area5_11918) { if (missing(ink2_11935)) ink2_11935 = Value(true); 
return ({ const Value t8455[] = {listed({listed({a2_11930, b_11931}), listed({add(a2_11930, Value(W9_11932)), b_11931}), listed({add(a2_11930, Value(W9_11932)), add(b_11931, Value(H6_11933))}), listed({a2_11930, add(b_11931, Value(H6_11933))})}), col_11934, ink2_11935}; call(area5_11918, undefined, t8455, uint32_t(3)); });
}
// carton 27703
Value w624(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value it_11925 = c.fn->held_()[2]; const Value tint4_11915 = c.fn->held_()[3]; const Value area5_11918 = c.fn->held_()[4]; const Value S37_11920 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7]; const Value line8_11916 = c.fn->held_()[8];   
(void)({ double t8501 = (num(x_11923) - 0.035); f618(Value(t8501), Value((num(y_11924) - 0.05)), 0.085, 0.13, it_11925, undefined, area5_11918); });
(void)({ double t8503 = (num(x_11923) - 0.035); double t8504 = (num(y_11924) - 0.01); f618(Value(t8503), Value(t8504), 0.085, 0.04, ({ const Value t8502[] = {TX(436)}; call(tint4_11915, undefined, t8502, uint32_t(1)); }), Value(false), area5_11918); });
(void)({ Value t8505 = add(x_11923, Value(0.02)); f621(t8505, add(y_11924, Value(0.08)), S37_11920, tint4_11915, c2_11912, w_11913, line8_11916); });
return undefined;
}
// harp 28005
Value w702(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
return ({ double t8863 = (num(x_11923) - 0.1); double t8864 = (num(y_11924) - 0.02); f618(Value(t8863), Value(t8864), 0.11, 0.045, ({ const Value t8862[] = {TX(491)}; call(tint4_11915, undefined, t8862, uint32_t(1)); }), undefined, area5_11918); });
}
// ear 28446
Value f723(Value e_12145, bool far7_12146, Value sg_12147, Value base11_12148, Value hcol_12030, double flick22_12040, double flick3_12039, Value face5_12078, Value ha_12072, bool step4_12018, double ph_12044, Value eat_12043, Box* c2_12004, bool near13_12020, Value al_12042, Value line8_12023, double lw_12022, double hs_12069) { Globals& G = *now_; if (missing(sg_12147)) sg_12147 = Value(1.0); if (missing(base11_12148)) base11_12148 = hcol_12030; 
const Value t9425 = listOf(e_12145); Value X_12149 = element(t9425, 0.0); Value Y_12150 = element(t9425, 1.0); Value l_12151 = element(t9425, 2.0); Value w_12152 = element(t9425, 3.0); Value a2_12153 = element(t9425, 4.0); Value t_12154 = element(t9425, 5.0);
(void)(a2_12153 = ({ Value t9430 = a2_12153; add(t9430, Value(({ double t9429 = ({ double t9428 = (((far7_12146 ? (-0.22) : 0.0) + ((far7_12146 ? flick22_12040 : flick3_12039) * 0.5)) - (((!equal(t_12154, TX(563)) && !equal(t_12154, TX(564))) && !truthy(face5_12078)) ? (num(ha_12072) * 0.8) : 0.0)); (t9428 + ((equal(t_12154, TX(563)) && !truthy(face5_12078)) ? ({ double t9427 = (-num(ha_12072)); (t9427 + (step4_12018 ? (0.22 * num(({ const Value t9426[] = {Value(((ph_12044 * G.TAU16_1086) * 2.0))}; call(G.sin3_1087, undefined, t9426, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t9429 + (truthy(eat_12043) ? 0.0 : 0.0)); }))); }));
double dx_12155 = (num(({ const Value t9431[] = {a2_12153}; call(G.cos3_1088, undefined, t9431, uint32_t(1)); })) * num(sg_12147)); Value dy_12156 = ({ const Value t9432[] = {a2_12153}; call(G.sin3_1087, undefined, t9432, uint32_t(1)); }); double nx_12157 = ((-num(dy_12156)) * num(w_12152)); double ny_12158 = (dx_12155 * num(w_12152));
(void)(X_12149 = ({ Value t9433 = X_12149; add(t9433, Value(((far7_12146 && !truthy(face5_12078)) ? 0.035 : 0.0))); }));
(void)({ const Value t9434 = c2_12004->v; invoke(t9434, NM(179), SITE(6154), nullptr, uint32_t(0)); });
if (equal(t_12154, TX(564))) {
{
(void)({ const Value t9435 = c2_12004->v; ({ const Value t9436[] = {({ Value t9437 = X_12149; add(t9437, Value(((dx_12155 * num(l_12151)) * 0.5))); }), add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.5))), w_12152, Value((num(l_12151) * 0.62)), Value((std::atan2(num(dy_12156), dx_12155) - (num(G.PI4_1096) / 2.0))), Value(0.0), Value(G.TAU16_1086)}; invoke(t9435, NM(180), SITE(6155), t9436, uint32_t(7)); }); });
}
} else {
if (equal(t_12154, TX(91))) {
(void)({ const Value t9438 = c2_12004->v; ({ const Value t9439[] = {({ Value t9440 = X_12149; add(t9440, Value(((dx_12155 * num(l_12151)) * 0.35))); }), add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.35))), Value((num(l_12151) * 0.62)), Value(0.0), Value(G.TAU16_1086)}; invoke(t9438, NM(195), SITE(6156), t9439, uint32_t(5)); }); });
} else {
{
(void)({ const Value t9441 = c2_12004->v; ({ const Value t9442[] = {Value((num(X_12149) - (nx_12157 * 0.7))), Value((num(Y_12150) - (ny_12158 * 0.7)))}; invoke(t9441, NM(186), SITE(6157), t9442, uint32_t(2)); }); });
(void)({ const Value t9443 = c2_12004->v; ({ const Value t9444[] = {Value(({ Value t9446 = ({ Value t9445 = X_12149; add(t9445, Value(((dx_12155 * num(l_12151)) * 0.5))); }); (num(t9446) - (nx_12157 * (equal(t_12154, TX(565)) ? 0.9 : 1.25))); })), Value(({ Value t9447 = add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.5))); (num(t9447) - (ny_12158 * (equal(t_12154, TX(565)) ? 0.9 : 1.25))); })), ({ Value t9448 = X_12149; add(t9448, Value((dx_12155 * num(l_12151)))); }), add(Y_12150, Value((num(dy_12156) * num(l_12151))))}; invoke(t9443, NM(242), SITE(6158), t9444, uint32_t(4)); }); });
(void)({ const Value t9449 = c2_12004->v; ({ const Value t9450[] = {({ Value t9452 = ({ Value t9451 = X_12149; add(t9451, Value(((dx_12155 * num(l_12151)) * 0.5))); }); add(t9452, Value((nx_12157 * (equal(t_12154, TX(565)) ? 0.9 : 1.25)))); }), ({ Value t9453 = add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.5))); add(t9453, Value((ny_12158 * (equal(t_12154, TX(565)) ? 0.9 : 1.25)))); }), add(X_12149, Value((nx_12157 * 0.7))), add(Y_12150, Value((ny_12158 * 0.7)))}; invoke(t9449, NM(242), SITE(6159), t9450, uint32_t(4)); }); });
(void)({ const Value t9454 = c2_12004->v; invoke(t9454, NM(184), SITE(6160), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t9457 = c2_12004->v; ({ const Value t9456 = (far7_12146 ? ({ const Value t9455[] = {base11_12148, TX(566), Value(0.28)}; call(G.blend3_1101, undefined, t9455, uint32_t(3)); }) : base11_12148); set(t9457, NM(27), t9456, SITE(6161)); t9456; }); });
(void)({ const Value t9458 = c2_12004->v; invoke(t9458, NM(181), SITE(6162), nullptr, uint32_t(0)); });
if (near13_12020) {
{
(void)({ Value t9460 = c2_12004->v; ({ const double t9459 = (num(al_12042) * 0.5); set(t9460, NM(30), Value(t9459), SITE(6163)); t9459; }); });
(void)({ const Value t9461 = line8_12023; set(c2_12004->v, NM(178), t9461, SITE(6164)); t9461; });
(void)({ const double t9462 = (lw_12022 / hs_12069); set(c2_12004->v, NM(182), Value(t9462), SITE(6165)); t9462; });
(void)({ const Value t9463 = c2_12004->v; invoke(t9463, NM(183), SITE(6166), nullptr, uint32_t(0)); });
(void)({ const Value t9464 = al_12042; set(c2_12004->v, NM(30), t9464, SITE(6167)); t9464; });
}
}
if (((near13_12020 && !far7_12146) && (equal(t_12154, TX(99)) || equal(t_12154, TX(565))))) {
{
(void)({ const Value t9465 = c2_12004->v; invoke(t9465, NM(179), SITE(6168), nullptr, uint32_t(0)); });
(void)({ const Value t9466 = c2_12004->v; ({ const Value t9467[] = {({ Value t9468 = X_12149; add(t9468, Value(((dx_12155 * num(l_12151)) * 0.18))); }), add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.18)))}; invoke(t9466, NM(186), SITE(6169), t9467, uint32_t(2)); }); });
(void)({ const Value t9469 = c2_12004->v; ({ const Value t9470[] = {add(({ Value t9471 = X_12149; add(t9471, Value(((dx_12155 * num(l_12151)) * 0.5))); }), Value((nx_12157 * 0.55))), add(add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.5))), Value((ny_12158 * 0.55))), ({ Value t9472 = X_12149; add(t9472, Value(((dx_12155 * num(l_12151)) * 0.84))); }), add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.84)))}; invoke(t9469, NM(242), SITE(6170), t9470, uint32_t(4)); }); });
(void)({ const Value t9473 = c2_12004->v; ({ const Value t9474[] = {Value((num(({ Value t9475 = X_12149; add(t9475, Value(((dx_12155 * num(l_12151)) * 0.5))); })) - (nx_12157 * 0.4))), Value((num(add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.5)))) - (ny_12158 * 0.4))), ({ Value t9476 = X_12149; add(t9476, Value(((dx_12155 * num(l_12151)) * 0.18))); }), add(Y_12150, Value(((num(dy_12156) * num(l_12151)) * 0.18)))}; invoke(t9473, NM(242), SITE(6171), t9474, uint32_t(4)); }); });
(void)({ Value t9479 = c2_12004->v; ({ const Value t9478 = ({ const Value t9477[] = {base11_12148, TX(567), Value(0.45)}; call(G.blend3_1101, undefined, t9477, uint32_t(3)); }); set(t9479, NM(27), t9478, SITE(6172)); t9478; }); });
(void)({ const Value t9480 = c2_12004->v; invoke(t9480, NM(181), SITE(6173), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fowl 29493
Value f755(Value c2_12364, Value name_12365, Value x_12366, Value y_12367, Value m0_12368, Value o_12369) { Globals& G = *now_; if (missing(o_12369)) o_12369 = Value(object()); 
Value q2_12370 = element(G.FOWL_1136, name_12365); double m3_12371 = (num(m0_12368) * num(({ const Value t10518 = get(o_12369, NM(163), SITE(6918)); truthy(t10518) ? t10518 : Value(1.0); }))); Value chick_12372 = ({ const bool t10520 = less(({ const Value t10519 = get(o_12369, NM(163), SITE(6919)); truthy(t10519) ? t10519 : Value(1.0); }), Value(0.5), 0); !t10520 ? Value(t10520) : get(q2_12370, NM(853), SITE(6920)); }); Value H6_12373 = ({ Value t10521 = element(get(q2_12370, NM(202), SITE(6921)), 1.0); add(t10521, element(get(q2_12370, NM(202), SITE(6922)), 2.0)); }); double px3_12374 = (num(H6_12373) * m3_12371); Value id_12375 = ({ const Value t10522[] = {o_12369}; call(G.seedOf_1127, undefined, t10522, uint32_t(1)); }); Value T5_12376 = ({ const Value t10523 = get(o_12369, NM(153), SITE(6923)); !t10523.none() ? t10523 : Value(0.0); }); bool fine_12377 = (px3_12374 > 9.0); bool near13_12378 = (px3_12374 > 17.0); bool close3_12379 = (px3_12374 > 34.0); double lw_12380 = (num(({ const Value t10524 = get(o_12369, NM(4), SITE(6924)); truthy(t10524) ? t10524 : Value(0.8); })) / m3_12371); Value line8_12381 = ({ const Value t10525 = get(o_12369, NM(49), SITE(6925)); truthy(t10525) ? t10525 : G.INK2_1133; }); Value w_12382 = ({ const Value t10526[] = {({ const Value t10527 = get(o_12369, NM(622), SITE(6926)); truthy(t10527) ? t10527 : Value(0.0); })}; call(G.clamp4_255, undefined, t10526, uint32_t(1)); }); Value fly3_12383 = ({ const Value t10528[] = {w_12382, Value(0.15), Value(0.8)}; call(G.ease_258, undefined, t10528, uint32_t(3)); }); bool step4_12384 = (({ Value t10529 = get(o_12369, NM(141), SITE(6927)); !equal(t10529, ({ 0.0; undefined; })); }) && less(w_12382, Value(0.3), 0)); Value sexy_12385 = ({ const Value t10530[] = {id_12375, Value(71.0)}; call(G.hash_259, undefined, t10530, uint32_t(2)); });
Value suit2_12386 = get(o_12369, NM(685), SITE(6928)); Value coat3_12387 = ({ const Value t10538 = ({ const Value t10533 = ({ const Value t10532 = ({ const bool t10531 = !truthy(suit2_12386); !t10531 ? Value(t10531) : get(o_12369, NM(317), SITE(6929)); }); !truthy(t10532) ? t10532 : Value(!truthy(chick_12372)); }); !truthy(t10533) ? t10533 : Value(!truthy(get(o_12369, NM(799), SITE(6930)))); }); !truthy(t10538) ? t10538 : ({ Value t10537 = get(q2_12370, NM(854), SITE(6931)); element(t10537, ({ const Value t10534[] = {Value(({ Value t10536 = ({ const Value t10535[] = {id_12375, Value(41.0)}; call(G.hash_259, undefined, t10535, uint32_t(2)); }); (num(t10536) * num(lengthOf(get(q2_12370, NM(854), SITE(6932)), SITE(6933)))); }))}; call(G.floor_1095, undefined, t10534, uint32_t(1)); })); }); }); Value C6_12388 = (truthy(chick_12372) ? listed({({ const Value t10539 = get(o_12369, NM(181), SITE(6934)); truthy(t10539) ? t10539 : TX(629); }), TX(630), TX(631), ({ const Value t10540 = get(o_12369, NM(181), SITE(6935)); truthy(t10540) ? t10540 : TX(629); })}) : (truthy(coat3_12387) ? ({ const Value t10541 = coat3_12387; ({ const Value t10542[] = {Value(function(w756, "", 1, {o_12369}, 2))}; invoke(t10541, NM(16), SITE(6936), t10542, uint32_t(1)); }); }) : (truthy(({ const Value t10549 = suit2_12386; truthy(t10549) ? t10549 : ({ const bool t10548 = less(lengthOf(get(q2_12370, NM(854), SITE(6944)), SITE(6945)), Value(1.0), 1); !t10548 ? Value(t10548) : get(o_12369, NM(181), SITE(6946)); }); })) ? listed({get(o_12369, NM(181), SITE(6937)), ({ const Value t10543[] = {get(o_12369, NM(181), SITE(6938)), TX(632), Value(0.22)}; call(G.blend3_1101, undefined, t10543, uint32_t(3)); }), ({ const Value t10544[] = {get(o_12369, NM(181), SITE(6939)), TX(632), Value(0.6)}; call(G.blend3_1101, undefined, t10544, uint32_t(3)); }), ({ const Value t10545 = get(o_12369, NM(584), SITE(6940)); truthy(t10545) ? t10545 : get(o_12369, NM(181), SITE(6941)); })}) : ({ const Value t10546 = element(get(q2_12370, NM(854), SITE(6942)), 0.0); ({ const Value t10547[] = {Value(function(w757, "", 1, {o_12369}, 2))}; invoke(t10546, NM(16), SITE(6943), t10547, uint32_t(1)); }); })))); Value base10_12390 = element(C6_12388, 0.0); Value back5_12391 = element(C6_12388, 1.0); Value tipc_12392 = element(C6_12388, 2.0); Value headc_12393 = element(C6_12388, 3.0); Value breast_12394 = ({ const Value t10550 = element(C6_12388, 4.0); truthy(t10550) ? t10550 : element(C6_12388, 0.0); }); Value out10_12395 = ({ const Value t10551[] = {base10_12390, TX(540), Value(0.8)}; call(G.blend3_1101, undefined, t10551, uint32_t(3)); });
const Value t10552 = listOf(get(q2_12370, NM(126), SITE(6947))); Value bx3_12396 = element(t10552, 0.0); Value by0_12397 = element(t10552, 1.0); Value a2_12398 = element(t10552, 2.0); Value b_12399 = element(t10552, 3.0); Value tilt0_12400 = element(t10552, 4.0); double crouch_12401 = (({ Value t10554 = ({ const Value t10553 = get(o_12369, NM(678), SITE(6948)); truthy(t10553) ? t10553 : Value(0.0); }); (num(t10554) * num(element(get(q2_12370, NM(587), SITE(6949)), 1.0))); }) * 0.5); Value flare_12402 = ({ const Value t10555 = get(o_12369, NM(855), SITE(6950)); truthy(t10555) ? t10555 : Value(0.0); }); double by3_12403 = ({ double t10558 = (num(by0_12397) - crouch_12401); (t10558 + (step4_12384 ? ((num(({ const Value t10556[] = {({ const Value t10557[] = {get(o_12369, NM(141), SITE(6951))}; call(G.sin3_1087, undefined, t10557, uint32_t(1)); })}; call(G.abs2_1091, undefined, t10556, uint32_t(1)); })) * 0.012) * num(H6_12373)) : 0.0)); }); Value tilt2_12404 = ({ Value t10564 = ({ Value t10561 = ({ const Value t10559[] = {tilt0_12400, Value((0.04 + (num(({ const Value t10560 = get(o_12369, NM(856), SITE(6952)); truthy(t10560) ? t10560 : Value(0.0); })) * 0.35))), fly3_12383}; call(G.mix3_256, undefined, t10559, uint32_t(3)); }); add(t10561, Value((num(flare_12402) * 0.85))); }); add(t10564, Value((truthy(({ const bool t10563 = step4_12384; !t10563 ? Value(t10563) : get(q2_12370, NM(857), SITE(6954)); })) ? (0.05 * num(({ const Value t10562[] = {get(o_12369, NM(141), SITE(6953))}; call(G.sin3_1087, undefined, t10562, uint32_t(1)); }))) : 0.0))); }); Value ct_12405 = ({ const Value t10565[] = {tilt2_12404}; call(G.cos3_1088, undefined, t10565, uint32_t(1)); }); Value st4_12406 = ({ const Value t10566[] = {tilt2_12404}; call(G.sin3_1087, undefined, t10566, uint32_t(1)); }); Value legs_12408 = ({ const Value t10567 = get(o_12369, NM(97), SITE(6955)); !t10567.none() ? t10567 : Value((less(w_12382, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_12409 = ({ const Value t10568[] = {({ const Value t10569 = get(o_12369, NM(804), SITE(6956)); truthy(t10569) ? t10569 : Value(0.0); })}; call(G.clamp4_255, undefined, t10568, uint32_t(1)); }); Value jerk_12410 = ((((near13_12378 && !step4_12384) && !truthy(eat_12409)) && !truthy(w_12382)) ? ({ const Value t10570[] = {id_12375, ({ const Value t10571[] = {Value(({ double t10572 = (num(T5_12376) * 0.9); (t10572 + (num(id_12375) * 0.3)); }))}; call(G.floor_1095, undefined, t10571, uint32_t(1)); }), Value(72.0)}; call(G.hash_259, undefined, t10570, uint32_t(3)); }) : Value(0.5)); double bob_12411 = (truthy(({ const bool t10577 = step4_12384; !t10577 ? Value(t10577) : get(q2_12370, NM(172), SITE(6958)); })) ? ({ double t10576 = (0.035 * num(H6_12373)); (t10576 * num(({ const Value t10573 = Value(function(w760, "", 1, {}, 2)); ({ const Value t10574[] = {Value(Jmod(({ Value t10575 = get(o_12369, NM(141), SITE(6957)); (num(t10575) / num(G.PI4_1096)); }), 1.0))}; call(t10573, undefined, t10574, uint32_t(1)); }); }))); }) : 0.0); double pick7_12412 = (truthy(eat_12409) ? (0.5 + (0.5 * num(({ const Value t10578[] = {add(Value((num(T5_12376) * 9.0)), id_12375)}; call(G.sin3_1087, undefined, t10578, uint32_t(1)); })))) : 0.0); Value preen_12413 = ((((near13_12378 && !step4_12384) && !truthy(eat_12409)) && !truthy(w_12382)) ? ({ const Value t10579[] = {T5_12376, id_12375, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1126, undefined, t10579, uint32_t(8)); }) : Value(0.0));
Value hx7_12414 = add(element(get(q2_12370, NM(202), SITE(6959)), 0.0), Value(bob_12411)); Value hy2_12415 = Value((num(element(get(q2_12370, NM(202), SITE(6960)), 1.0)) - crouch_12401)); Value ha_12416 = Value(((num(jerk_12410) - 0.5) * 0.3));
const Value t10581 = listOf(({ Value t10580 = element(get(q2_12370, NM(858), SITE(6961)), 0.0); f759(t10580, element(get(q2_12370, NM(858), SITE(6962)), 1.0), bx3_12396, ct_12405, st4_12406, by3_12403); })); Value fx2_12417 = element(t10581, 0.0); Value fy2_12418 = element(t10581, 1.0);
(void)(hx7_12414 = ({ const Value t10582[] = {hx7_12414, fx2_12417, fly3_12383}; call(G.mix3_256, undefined, t10582, uint32_t(3)); }));
(void)(hy2_12415 = ({ const Value t10583[] = {hy2_12415, fy2_12418, fly3_12383}; call(G.mix3_256, undefined, t10583, uint32_t(3)); }));
(void)(ha_12416 = ({ const Value t10584[] = {ha_12416, Value(({ double t10585 = (num(tilt2_12404) * 0.3); (t10585 + (truthy(flare_12402) ? ((-0.35) * num(flare_12402)) : 0.0)); })), fly3_12383}; call(G.mix3_256, undefined, t10584, uint32_t(3)); }));
if (truthy(eat_12409)) {
{
(void)(hx7_12414 = ({ const Value t10586[] = {hx7_12414, ({ Value t10588 = ({ Value t10587 = add(bx3_12396, Value((num(a2_12398) * 0.75))); add(t10587, Value((num(element(get(q2_12370, NM(859), SITE(6963)), 0.0)) * 0.4))); }); add(t10588, Value((0.1 * num(H6_12373)))); }), eat_12409}; call(G.mix3_256, undefined, t10586, uint32_t(3)); }));
(void)(hy2_12415 = ({ const Value t10589[] = {hy2_12415, Value(({ double t10591 = ({ double t10590 = (num(element(get(q2_12370, NM(859), SITE(6964)), 0.0)) * 0.8); (t10590 + (num(element(get(q2_12370, NM(202), SITE(6965)), 2.0)) * 0.6)); }); (t10591 + ((0.1 * num(H6_12373)) * (1.0 - pick7_12412))); })), eat_12409}; call(G.mix3_256, undefined, t10589, uint32_t(3)); }));
(void)(ha_12416 = ({ const Value t10592[] = {ha_12416, Value((-1.15)), eat_12409}; call(G.mix3_256, undefined, t10592, uint32_t(3)); }));
}
}
if (truthy(preen_12413)) {
{
(void)(hx7_12414 = ({ const Value t10593[] = {hx7_12414, add(bx3_12396, Value((num(a2_12398) * 0.15))), preen_12413}; call(G.mix3_256, undefined, t10593, uint32_t(3)); }));
(void)(hy2_12415 = ({ const Value t10594[] = {hy2_12415, Value((by3_12403 + (num(b_12399) * 1.35))), preen_12413}; call(G.mix3_256, undefined, t10594, uint32_t(3)); }));
(void)(ha_12416 = ({ const Value t10595[] = {ha_12416, Value((-0.7)), preen_12413}; call(G.mix3_256, undefined, t10595, uint32_t(3)); }));
}
}
double turned3_12419 = (less(preen_12413, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t10596 = c2_12364; invoke(t10596, NM(35), SITE(6966), nullptr, uint32_t(0)); });
(void)({ const Value t10597 = c2_12364; ({ const Value t10598[] = {x_12366, y_12367}; invoke(t10597, NM(200), SITE(6967), t10598, uint32_t(2)); }); });
if (truthy(get(o_12369, NM(189), SITE(6968)))) {
(void)({ const Value t10599 = c2_12364; ({ const Value t10600[] = {Value((-num(get(o_12369, NM(189), SITE(6969)))))}; invoke(t10599, NM(597), SITE(6970), t10600, uint32_t(1)); }); });
}
(void)({ const Value t10601 = c2_12364; ({ const Value t10602[] = {Value((num(({ const Value t10603 = get(o_12369, NM(144), SITE(6971)); truthy(t10603) ? t10603 : Value(1.0); })) * m3_12371)), Value((-m3_12371))}; invoke(t10601, NM(175), SITE(6972), t10602, uint32_t(2)); }); });
(void)({ const Value t10605 = ({ const Value t10604 = TX(91); set(c2_12364, NM(177), t10604, SITE(6973)); t10604; }); set(c2_12364, NM(176), t10605, SITE(6974)); t10605; });
Value al_12420 = get(c2_12364, NM(30), SITE(6975));
if (truthy(({ const bool t10606 = step4_12384; !t10606 ? Value(t10606) : get(q2_12370, NM(860), SITE(6976)); }))) {
(void)({ const Value t10607 = c2_12364; ({ const Value t10608[] = {Value(0.0), Value((0.035 * num(({ const Value t10609[] = {({ const Value t10610[] = {get(o_12369, NM(141), SITE(6977))}; call(G.sin3_1087, undefined, t10610, uint32_t(1)); })}; call(G.abs2_1091, undefined, t10609, uint32_t(1)); }))))}; invoke(t10607, NM(200), SITE(6978), t10608, uint32_t(2)); }); });
}
const Value t10611 = listOf(get(q2_12370, NM(587), SITE(6979))); Value lx2_12422 = element(t10611, 0.0); Value heel_12423 = element(t10611, 1.0); Value lt_12424 = element(t10611, 2.0); Value lcol_12425 = element(t10611, 3.0); double hipY_12426 = (num(by0_12397) - (num(b_12399) * 0.55)); Value LEG_12427 = (truthy(suit2_12386) ? get(suit2_12386, NM(818), SITE(6980)) : (truthy(chick_12372) ? TX(633) : f758(lcol_12425, o_12369)));
double L3_12429 = ((num(get(q2_12370, NM(188), SITE(6981))) / 2.0) * 0.9); Value f3_12430 = ({ const Value t10612 = get(o_12369, NM(861), SITE(6982)); truthy(t10612) ? t10612 : Value(0.0); }); Value amp_12431 = ({ const Value t10613 = get(o_12369, NM(503), SITE(6983)); !t10613.none() ? t10613 : Value(0.9); }); double rise_12432 = (less(({ const Value t10615[] = {f3_12430}; call(G.cos3_1088, undefined, t10615, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t10614[] = {f3_12430}; call(G.cos3_1088, undefined, t10614, uint32_t(1)); }))) * num(amp_12431))) : 1.0); Value ph1_12433 = ({ const Value t10616[] = {({ Value t10619 = ({ const Value t10617 = get(q2_12370, NM(862), SITE(6984)); truthy(t10617) ? t10617 : Value(0.1); }); add(t10619, Value((num(amp_12431) * (0.12 + (0.85 * num(({ const Value t10618[] = {f3_12430}; call(G.sin3_1087, undefined, t10618, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t10620[] = {f3_12430}; call(G.sin3_1087, undefined, t10620, uint32_t(1)); }))))), flare_12402}; call(G.mix3_256, undefined, t10616, uint32_t(3)); }); Value ph2_12434 = ({ const Value t10621[] = {Value(({ double t10624 = (num(({ const Value t10622 = get(q2_12370, NM(862), SITE(6985)); truthy(t10622) ? t10622 : Value(0.05); })) * 1.2); (t10624 + (num(amp_12431) * (0.05 + (0.95 * num(({ const Value t10623[] = {Value((num(f3_12430) - 0.75))}; call(G.sin3_1087, undefined, t10623, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t10625[] = {Value((num(f3_12430) - 0.9))}; call(G.sin3_1087, undefined, t10625, uint32_t(1)); }))))), flare_12402}; call(G.mix3_256, undefined, t10621, uint32_t(3)); }); Value S110_12435 = ({ double t10626 = (num(a2_12398) * 0.5); f759(Value(t10626), Value((num(b_12399) * 0.45)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value S210_12436 = ({ double t10627 = ((-num(a2_12398)) * 0.5); f759(Value(t10627), Value((num(b_12399) * 0.3)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value F6_12437 = ({ double t10628 = ((-num(a2_12398)) * 1.12); f759(Value(t10628), Value((num(b_12399) * 0.1)), bx3_12396, ct_12405, st4_12406, by3_12403); });


if (less(w_12382, Value(0.02), 1)) {
(void)f763(true, L3_12429, rise_12432, S110_12435, a2_12398, flare_12402, ph1_12433, ph2_12434, w_12382, b_12399, F6_12437, q2_12370, S210_12436, c2_12364, near13_12378, back5_12391, fine_12377, tipc_12392, lw_12380, al_12420, line8_12381, o_12369);
}
(void)f762(true, lx2_12422, bx3_12396, b_12399, H6_12373, legs_12408, q2_12370, a2_12398, heel_12423, by3_12403, hipY_12426, step4_12384, o_12369, crouch_12401, LEG_12427, c2_12364, lt_12424, chick_12372, m3_12371, fine_12377, ct_12405, st4_12406);
(void)f764(q2_12370, flare_12402, fly3_12383, a2_12398, b_12399, w_12382, tilt2_12404, c2_12364, name_12365, base10_12390, tipc_12392, back5_12391, near13_12378, lw_12380, bx3_12396, ct_12405, st4_12406, by3_12403, fine_12377, al_12420, line8_12381);
(void)f762(false, lx2_12422, bx3_12396, b_12399, H6_12373, legs_12408, q2_12370, a2_12398, heel_12423, by3_12403, hipY_12426, step4_12384, o_12369, crouch_12401, LEG_12427, c2_12364, lt_12424, chick_12372, m3_12371, fine_12377, ct_12405, st4_12406);
Value N1_12440 = ({ double t10629 = (num(a2_12398) * 0.62); f759(Value(t10629), Value((num(b_12399) * 0.28)), bx3_12396, ct_12405, st4_12406, by3_12403); }); double hr_12441 = ({ Value t10630 = element(get(q2_12370, NM(202), SITE(6986)), 2.0); (num(t10630) * (truthy(chick_12372) ? 1.25 : 1.0)); }); Value ends4_12442 = listed({Value((num(hx7_12414) - ((hr_12441 * 0.3) * turned3_12419))), Value((num(hy2_12415) - (hr_12441 * 0.35)))});
(void)({ const Value t10631 = c2_12364; invoke(t10631, NM(179), SITE(6987), nullptr, uint32_t(0)); });
(void)f767(a2_12398, b_12399, c2_12364, bx3_12396, ct_12405, st4_12406, by3_12403);
(void)f765(q2_12370, eat_12409, fly3_12383, N1_12440, ends4_12442, H6_12373, c2_12364, a2_12398, b_12399, bx3_12396, ct_12405, st4_12406, by3_12403);
(void)({ const Value t10632 = c2_12364; ({ const Value t10633[] = {add(hx7_12414, Value(hr_12441)), hy2_12415}; invoke(t10632, NM(186), SITE(6988), t10633, uint32_t(2)); }); });
(void)({ const Value t10634 = c2_12364; ({ const Value t10635[] = {hx7_12414, hy2_12415, Value(hr_12441), Value(0.0), Value(G.TAU16_1086)}; invoke(t10634, NM(195), SITE(6989), t10635, uint32_t(5)); }); });
(void)f761(2.0, fine_12377, al_12420, c2_12364, line8_12381, lw_12380);
(void)({ const Value t10636 = c2_12364; invoke(t10636, NM(179), SITE(6990), nullptr, uint32_t(0)); });
(void)f767(a2_12398, b_12399, c2_12364, bx3_12396, ct_12405, st4_12406, by3_12403);
(void)({ const Value t10637 = breast_12394; set(c2_12364, NM(27), t10637, SITE(6991)); t10637; });
(void)({ const Value t10638 = c2_12364; invoke(t10638, NM(181), SITE(6992), nullptr, uint32_t(0)); });
(void)({ const Value t10639 = c2_12364; invoke(t10639, NM(179), SITE(6993), nullptr, uint32_t(0)); });
(void)f765(q2_12370, eat_12409, fly3_12383, N1_12440, ends4_12442, H6_12373, c2_12364, a2_12398, b_12399, bx3_12396, ct_12405, st4_12406, by3_12403);
(void)({ const Value t10641 = (truthy(get(q2_12370, NM(710), SITE(6995))) ? headc_12393 : (truthy(({ const Value t10640 = get(q2_12370, NM(863), SITE(6994)); truthy(t10640) ? t10640 : element(C6_12388, 4.0); })) ? headc_12393 : base10_12390)); set(c2_12364, NM(27), t10641, SITE(6996)); t10641; });
(void)({ const Value t10642 = c2_12364; invoke(t10642, NM(181), SITE(6997), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10643 = get(q2_12370, NM(710), SITE(6998)); !truthy(t10643) ? t10643 : Value(fine_12377); }))) {
{
(void)({ const Value t10644 = c2_12364; invoke(t10644, NM(179), SITE(6999), nullptr, uint32_t(0)); });
Value p_12515 = ({ double t10645 = (num(a2_12398) * 0.72); f759(Value(t10645), Value((num(b_12399) * 0.5)), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const Value t10646 = c2_12364; ({ const Value t10647[] = {element(p_12515, 0.0), element(p_12515, 1.0), Value((num(b_12399) * 0.42)), Value((num(b_12399) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_1086)}; invoke(t10646, NM(180), SITE(7000), t10647, uint32_t(7)); }); });
(void)({ const Value t10649 = (truthy(get(q2_12370, NM(791), SITE(7001))) ? base10_12390 : ({ const Value t10648[] = {back5_12391, TX(634), Value(0.15)}; call(G.blend3_1101, undefined, t10648, uint32_t(3)); })); set(c2_12364, NM(27), t10649, SITE(7002)); t10649; });
(void)({ const Value t10650 = c2_12364; invoke(t10650, NM(181), SITE(7003), nullptr, uint32_t(0)); });
}
}
if (fine_12377) {
{
Value G17_12516 = ({ const Value t10651 = c2_12364; ({ const Value t10652[] = {Value(0.0), add(Value(by3_12403), b_12399), Value(0.0), Value((by3_12403 - num(b_12399)))}; invoke(t10651, NM(294), SITE(7004), t10652, uint32_t(4)); }); });
(void)({ const Value t10653 = G17_12516; ({ const Value t10654[] = {Value(0.0), TX(626)}; invoke(t10653, NM(45), SITE(7005), t10654, uint32_t(2)); }); });
(void)({ const Value t10655 = G17_12516; ({ const Value t10656[] = {Value(0.5), TX(557)}; invoke(t10655, NM(45), SITE(7006), t10656, uint32_t(2)); }); });
(void)({ const Value t10657 = G17_12516; ({ const Value t10658[] = {Value(1.0), TX(558)}; invoke(t10657, NM(45), SITE(7007), t10658, uint32_t(2)); }); });
(void)({ const Value t10659 = c2_12364; invoke(t10659, NM(179), SITE(7008), nullptr, uint32_t(0)); });
(void)f767(a2_12398, b_12399, c2_12364, bx3_12396, ct_12405, st4_12406, by3_12403);
(void)({ const Value t10660 = G17_12516; set(c2_12364, NM(27), t10660, SITE(7009)); t10660; });
(void)({ const Value t10661 = c2_12364; invoke(t10661, NM(181), SITE(7010), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10662 = get(q2_12370, NM(791), SITE(7011)); !truthy(t10662) ? t10662 : Value(!truthy(w_12382)); }))) {
{
(void)({ const Value t10663 = c2_12364; invoke(t10663, NM(179), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10664 = c2_12364; ({ const Value t10665[] = {add(element(N1_12440, 0.0), Value(0.05)), add(element(N1_12440, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_1086)}; invoke(t10664, NM(180), SITE(7013), t10665, uint32_t(7)); }); });
(void)({ const Value t10666 = f758(TX(635), o_12369); set(c2_12364, NM(27), t10666, SITE(7014)); t10666; });
(void)({ const Value t10667 = c2_12364; invoke(t10667, NM(181), SITE(7015), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_12382, Value(0.45), 0)) {
{
double k_12517 = (1.0 - (num(w_12382) / 0.45)); Value s1_12518 = ({ double t10668 = (num(a2_12398) * 0.55); f759(Value(t10668), Value((num(b_12399) * 0.35)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value e_12519 = ({ double t10669 = ((-num(a2_12398)) * 1.18); f759(Value(t10669), Value(((-num(b_12399)) * 0.02)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value lo_12520 = ({ double t10670 = ((-num(a2_12398)) * 0.1); f759(Value(t10670), Value(((-num(b_12399)) * 0.62)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value hi_12521 = ({ double t10671 = ((-num(a2_12398)) * 0.1); f759(Value(t10671), Value((num(b_12399) * 0.98)), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const double t10672 = (num(al_12420) * k_12517); set(c2_12364, NM(30), Value(t10672), SITE(7016)); t10672; });
(void)({ const Value t10673 = c2_12364; invoke(t10673, NM(179), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10674 = c2_12364; ({ Arr* t10675 = array(1); spread(t10675, s1_12518); const Value t10675r = invoke(t10674, NM(186), SITE(7018), t10675->a, uint32_t(t10675->n)); keep(t10675); t10675r; }); });
(void)({ const Value t10676[] = {c2_12364, element(hi_12521, 0.0), element(hi_12521, 1.0), e_12519}; call(G.curveTo_1137, undefined, t10676, uint32_t(4)); });
(void)({ const Value t10677[] = {c2_12364, element(lo_12520, 0.0), element(lo_12520, 1.0), s1_12518}; call(G.curveTo_1137, undefined, t10677, uint32_t(4)); });
(void)({ const Value t10678 = c2_12364; invoke(t10678, NM(184), SITE(7019), nullptr, uint32_t(0)); });
(void)({ const Value t10679 = back5_12391; set(c2_12364, NM(27), t10679, SITE(7020)); t10679; });
(void)({ const Value t10680 = c2_12364; invoke(t10680, NM(181), SITE(7021), nullptr, uint32_t(0)); });
if (fine_12377) {
{
(void)({ const Value t10681 = c2_12364; invoke(t10681, NM(35), SITE(7022), nullptr, uint32_t(0)); });
(void)({ const Value t10682 = c2_12364; invoke(t10682, NM(316), SITE(7023), nullptr, uint32_t(0)); });
Value d_12522 = f759(Value(((-num(a2_12398)) * 0.55)), Value(0.0), bx3_12396, ct_12405, st4_12406, by3_12403);
(void)({ const Value t10683 = c2_12364; invoke(t10683, NM(179), SITE(7024), nullptr, uint32_t(0)); });
(void)({ const Value t10684 = c2_12364; ({ Arr* t10685 = array(1); spread(t10685, d_12522); const Value t10685r = invoke(t10684, NM(186), SITE(7025), t10685->a, uint32_t(t10685->n)); keep(t10685); t10685r; }); });
(void)({ const Value t10686 = c2_12364; ({ Arr* t10687 = array(1); spread(t10687, ({ double t10688 = ((-num(a2_12398)) * 1.3); f759(Value(t10688), Value((num(b_12399) * 0.7)), bx3_12396, ct_12405, st4_12406, by3_12403); })); const Value t10687r = invoke(t10686, NM(185), SITE(7026), t10687->a, uint32_t(t10687->n)); keep(t10687); t10687r; }); });
(void)({ const Value t10689 = c2_12364; ({ Arr* t10690 = array(1); spread(t10690, ({ double t10691 = ((-num(a2_12398)) * 1.3); f759(Value(t10691), Value(((-num(b_12399)) * 0.7)), bx3_12396, ct_12405, st4_12406, by3_12403); })); const Value t10690r = invoke(t10689, NM(185), SITE(7027), t10690->a, uint32_t(t10690->n)); keep(t10690); t10690r; }); });
(void)({ const Value t10692 = c2_12364; invoke(t10692, NM(184), SITE(7028), nullptr, uint32_t(0)); });
(void)({ const Value t10693 = tipc_12392; set(c2_12364, NM(27), t10693, SITE(7029)); t10693; });
(void)({ const Value t10694 = c2_12364; invoke(t10694, NM(181), SITE(7030), nullptr, uint32_t(0)); });
if (near13_12378) {
{
(void)({ const Value t10695 = TX(636); set(c2_12364, NM(178), t10695, SITE(7031)); t10695; });
(void)({ const double t10696 = lw_12380; set(c2_12364, NM(182), Value(t10696), SITE(7032)); t10696; });
(void)({ const Value t10697 = c2_12364; invoke(t10697, NM(179), SITE(7033), nullptr, uint32_t(0)); });
for (Walk t10698(listed({Value(0.42), Value(0.12), Value((-0.16))})); t10698.next();) { Value v_12523 = t10698.now();
{
Value p_12524 = ({ double t10699 = (num(a2_12398) * 0.3); f759(Value(t10699), Value((num(b_12399) * num(v_12523))), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value r_12525 = ({ double t10700 = ((-num(a2_12398)) * 0.3); f759(Value(t10700), Value((num(b_12399) * (num(v_12523) - 0.12))), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value z_12526 = ({ double t10701 = ((-num(a2_12398)) * 1.05); f759(Value(t10701), Value((num(b_12399) * ((num(v_12523) * 0.25) - 0.02))), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const Value t10702 = c2_12364; ({ Arr* t10703 = array(1); spread(t10703, p_12524); const Value t10703r = invoke(t10702, NM(186), SITE(7034), t10703->a, uint32_t(t10703->n)); keep(t10703); t10703r; }); });
(void)({ const Value t10704[] = {c2_12364, element(r_12525, 0.0), element(r_12525, 1.0), z_12526}; call(G.curveTo_1137, undefined, t10704, uint32_t(4)); });
}
}
(void)({ const Value t10705 = c2_12364; invoke(t10705, NM(183), SITE(7035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10706 = c2_12364; invoke(t10706, NM(40), SITE(7036), nullptr, uint32_t(0)); });
(void)f761(0.9, fine_12377, al_12420, c2_12364, line8_12381, lw_12380);
}
}
(void)({ const Value t10707 = al_12420; set(c2_12364, NM(30), t10707, SITE(7037)); t10707; });
}
}
if (truthy(({ const Value t10708 = get(q2_12370, NM(864), SITE(7038)); !truthy(t10708) ? t10708 : Value(near13_12378); }))) {
{
(void)({ const Value t10709 = TX(637); set(c2_12364, NM(27), t10709, SITE(7039)); t10709; });
(void)({ const Value t10710 = c2_12364; invoke(t10710, NM(179), SITE(7040), nullptr, uint32_t(0)); });
{ double i_12527 = 0.0;
for (; (i_12527 < 34.0); (i_12527 = (i_12527 + 1.0))) {
{
Value p_12528 = ({ double t10714 = (num(a2_12398) * ((-0.85) + (1.5 * num(({ const Value t10712[] = {Value(3.0), Value(i_12527)}; call(G.hash_259, undefined, t10712, uint32_t(2)); }))))); f759(Value(t10714), Value((num(b_12399) * ((-0.7) + (1.4 * num(({ const Value t10713[] = {Value(4.0), Value(i_12527)}; call(G.hash_259, undefined, t10713, uint32_t(2)); })))))), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const Value t10715 = c2_12364; ({ const Value t10716[] = {add(element(p_12528, 0.0), Value(0.007)), element(p_12528, 1.0)}; invoke(t10715, NM(186), SITE(7041), t10716, uint32_t(2)); }); });
(void)({ const Value t10717 = c2_12364; ({ const Value t10718[] = {element(p_12528, 0.0), element(p_12528, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_1086)}; invoke(t10717, NM(195), SITE(7042), t10718, uint32_t(5)); }); });
}
} }
(void)({ const Value t10719 = c2_12364; invoke(t10719, NM(181), SITE(7043), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10721 = ({ const Value t10720 = get(q2_12370, NM(865), SITE(7044)); truthy(t10720) ? t10720 : get(q2_12370, NM(842), SITE(7045)); }); !truthy(t10721) ? t10721 : Value(near13_12378); }))) {
{
(void)({ const Value t10722 = TX(638); set(c2_12364, NM(178), t10722, SITE(7046)); t10722; });
(void)({ const double t10723 = 0.008; set(c2_12364, NM(182), Value(t10723), SITE(7047)); t10723; });
(void)({ const Value t10724 = c2_12364; invoke(t10724, NM(179), SITE(7048), nullptr, uint32_t(0)); });
{ double i_12529 = 0.0;
for (; (i_12529 < 12.0); (i_12529 = (i_12529 + 1.0))) {
{
Value p_12530 = ({ double t10728 = (num(a2_12398) * ((-0.6) + (1.1 * num(({ const Value t10726[] = {Value(3.0), Value(i_12529)}; call(G.hash_259, undefined, t10726, uint32_t(2)); }))))); f759(Value(t10728), Value((num(b_12399) * ((-0.3) + (0.8 * num(({ const Value t10727[] = {Value(4.0), Value(i_12529)}; call(G.hash_259, undefined, t10727, uint32_t(2)); })))))), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const Value t10729 = c2_12364; ({ const Value t10730[] = {element(p_12530, 0.0), element(p_12530, 1.0)}; invoke(t10729, NM(186), SITE(7049), t10730, uint32_t(2)); }); });
(void)({ const Value t10731 = c2_12364; ({ const Value t10732[] = {Value((num(element(p_12530, 0.0)) - 0.02)), Value((num(element(p_12530, 1.0)) - 0.004))}; invoke(t10731, NM(185), SITE(7050), t10732, uint32_t(2)); }); });
}
} }
(void)({ const Value t10733 = c2_12364; invoke(t10733, NM(183), SITE(7051), nullptr, uint32_t(0)); });
}
}
Value hd_12445 = ha_12416;
(void)({ const Value t10734 = c2_12364; invoke(t10734, NM(35), SITE(7052), nullptr, uint32_t(0)); });
(void)({ const Value t10735 = c2_12364; ({ const Value t10736[] = {hx7_12414, hy2_12415}; invoke(t10735, NM(200), SITE(7053), t10736, uint32_t(2)); }); });
(void)({ const Value t10737 = c2_12364; ({ const Value t10738[] = {Value(turned3_12419), Value(1.0)}; invoke(t10737, NM(175), SITE(7054), t10738, uint32_t(2)); }); });
(void)({ const Value t10739 = c2_12364; ({ const Value t10740[] = {hd_12445}; invoke(t10739, NM(597), SITE(7055), t10740, uint32_t(1)); }); });
const Value t10741 = listOf(get(q2_12370, NM(859), SITE(7056))); Value bl0_12446 = element(t10741, 0.0); Value bh_12447 = element(t10741, 1.0); Value bk_12448 = element(t10741, 2.0); Value bc_12449 = element(t10741, 3.0); Value bl_12450 = (truthy(chick_12372) ? Value((num(bl0_12446) * 1.4)) : bl0_12446); Value BC_12451 = (truthy(suit2_12386) ? ({ const Value t10742[] = {f758(bc_12449, o_12369), TX(639), Value(0.1)}; call(G.blend3_1101, undefined, t10742, uint32_t(3)); }) : (truthy(chick_12372) ? TX(640) : f758(bc_12449, o_12369))); double X02_12452 = (hr_12441 * 0.72);
(void)({ const Value t10743 = c2_12364; invoke(t10743, NM(179), SITE(7057), nullptr, uint32_t(0)); });
if (equal(bk_12448, TX(641))) {
{
(void)({ const Value t10744 = c2_12364; ({ const Value t10745[] = {Value(X02_12452), Value((num(bh_12447) * 0.7))}; invoke(t10744, NM(186), SITE(7058), t10745, uint32_t(2)); }); });
(void)({ const Value t10746 = c2_12364; ({ const Value t10747[] = {add(Value(X02_12452), bl_12450), Value(((-num(bh_12447)) * 0.15))}; invoke(t10746, NM(185), SITE(7059), t10747, uint32_t(2)); }); });
(void)({ const Value t10748 = c2_12364; ({ const Value t10749[] = {Value(X02_12452), Value(((-num(bh_12447)) * 0.7))}; invoke(t10748, NM(185), SITE(7060), t10749, uint32_t(2)); }); });
}
}
if (equal(bk_12448, TX(642))) {
{
(void)({ const Value t10750 = c2_12364; ({ const Value t10751[] = {Value(X02_12452), Value((num(bh_12447) * 0.5))}; invoke(t10750, NM(186), SITE(7061), t10751, uint32_t(2)); }); });
(void)({ const Value t10752 = c2_12364; ({ const Value t10753[] = {Value((X02_12452 + (num(bl_12450) * 0.8))), Value((num(bh_12447) * 0.55)), add(Value(X02_12452), bl_12450), Value(((-num(bh_12447)) * 0.35))}; invoke(t10752, NM(242), SITE(7062), t10753, uint32_t(4)); }); });
(void)({ const Value t10754 = c2_12364; ({ const Value t10755[] = {Value((X02_12452 + (num(bl_12450) * 0.8))), Value(((-num(bh_12447)) * 0.4))}; invoke(t10754, NM(185), SITE(7063), t10755, uint32_t(2)); }); });
(void)({ const Value t10756 = c2_12364; ({ const Value t10757[] = {Value((X02_12452 + (num(bl_12450) * 0.7))), Value(((-num(bh_12447)) * 0.7))}; invoke(t10756, NM(185), SITE(7064), t10757, uint32_t(2)); }); });
(void)({ const Value t10758 = c2_12364; ({ const Value t10759[] = {Value(X02_12452), Value(((-num(bh_12447)) * 0.5))}; invoke(t10758, NM(185), SITE(7065), t10759, uint32_t(2)); }); });
}
}
if (equal(bk_12448, TX(573))) {
{
(void)({ const Value t10760 = c2_12364; ({ const Value t10761[] = {Value((X02_12452 * 0.8)), Value((num(bh_12447) * 0.75))}; invoke(t10760, NM(186), SITE(7066), t10761, uint32_t(2)); }); });
(void)({ const Value t10762 = c2_12364; ({ const Value t10763[] = {Value((X02_12452 + (num(bl_12450) * 1.1))), Value((num(bh_12447) * 0.8)), Value((X02_12452 + (num(bl_12450) * 0.85))), Value(((-num(bh_12447)) * 0.95))}; invoke(t10762, NM(242), SITE(7067), t10763, uint32_t(4)); }); });
(void)({ const Value t10764 = c2_12364; ({ const Value t10765[] = {Value((X02_12452 + (num(bl_12450) * 0.5))), Value(((-num(bh_12447)) * 0.3))}; invoke(t10764, NM(185), SITE(7068), t10765, uint32_t(2)); }); });
(void)({ const Value t10766 = c2_12364; ({ const Value t10767[] = {Value((X02_12452 * 0.8)), Value(((-num(bh_12447)) * 0.6))}; invoke(t10766, NM(185), SITE(7069), t10767, uint32_t(2)); }); });
}
}
if (equal(bk_12448, TX(643))) {
{
(void)({ const Value t10768 = c2_12364; ({ const Value t10769[] = {Value(X02_12452), Value((num(bh_12447) * 0.6))}; invoke(t10768, NM(186), SITE(7070), t10769, uint32_t(2)); }); });
(void)({ const Value t10770 = c2_12364; ({ const Value t10771[] = {add(Value(X02_12452), bl_12450), Value(((-num(bh_12447)) * 0.3))}; invoke(t10770, NM(185), SITE(7071), t10771, uint32_t(2)); }); });
(void)({ const Value t10772 = c2_12364; ({ const Value t10773[] = {Value(X02_12452), Value(((-num(bh_12447)) * 0.6))}; invoke(t10772, NM(185), SITE(7072), t10773, uint32_t(2)); }); });
}
}
if (equal(bk_12448, TX(644))) {
{
(void)({ const Value t10774 = c2_12364; ({ const Value t10775[] = {Value((X02_12452 * 0.9)), Value((num(bh_12447) * 0.7))}; invoke(t10774, NM(186), SITE(7073), t10775, uint32_t(2)); }); });
(void)({ const Value t10776 = c2_12364; ({ const Value t10777[] = {Value((X02_12452 + (num(bl_12450) * 0.7))), Value((num(bh_12447) * 0.8)), add(Value(X02_12452), bl_12450), Value(((-num(bl_12450)) * 0.42))}; invoke(t10776, NM(242), SITE(7074), t10777, uint32_t(4)); }); });
(void)({ const Value t10778 = c2_12364; ({ const Value t10779[] = {Value((X02_12452 + (num(bl_12450) * 0.5))), Value(((-num(bh_12447)) * 0.4)), Value((X02_12452 * 0.9)), Value(((-num(bh_12447)) * 0.7))}; invoke(t10778, NM(242), SITE(7075), t10779, uint32_t(4)); }); });
}
}
if (equal(bk_12448, TX(194))) {
{
(void)({ const Value t10780 = c2_12364; ({ const Value t10781[] = {Value((X02_12452 * 0.85)), Value((num(bh_12447) * 0.75))}; invoke(t10780, NM(186), SITE(7076), t10781, uint32_t(2)); }); });
(void)({ const Value t10782 = c2_12364; ({ const Value t10783[] = {Value((X02_12452 + (num(bl_12450) * 0.4))), Value(((-num(bh_12447)) * 0.05)), add(Value(X02_12452), bl_12450), Value((num(bh_12447) * 0.02))}; invoke(t10782, NM(242), SITE(7077), t10783, uint32_t(4)); }); });
(void)({ const Value t10784 = c2_12364; ({ const Value t10785[] = {Value((X02_12452 + (num(bl_12450) * 1.12))), Value(((-num(bh_12447)) * 0.4)), Value((X02_12452 + (num(bl_12450) * 0.9))), Value(((-num(bh_12447)) * 0.5))}; invoke(t10784, NM(242), SITE(7078), t10785, uint32_t(4)); }); });
(void)({ const Value t10786 = c2_12364; ({ const Value t10787[] = {Value((X02_12452 * 0.85)), Value(((-num(bh_12447)) * 0.65))}; invoke(t10786, NM(185), SITE(7079), t10787, uint32_t(2)); }); });
}
}
if (equal(bk_12448, TX(645))) {
{
double d_12531 = (((-0.62) * (1.0 - num(fly3_12383))) - 0.18);
(void)({ const Value t10788 = c2_12364; ({ const Value t10789[] = {Value((d_12531 * (truthy(eat_12409) ? 0.3 : 1.0)))}; invoke(t10788, NM(597), SITE(7080), t10789, uint32_t(1)); }); });
(void)({ const Value t10790 = c2_12364; ({ const Value t10791[] = {Value((X02_12452 * 0.6)), Value((num(bh_12447) * 0.5))}; invoke(t10790, NM(186), SITE(7081), t10791, uint32_t(2)); }); });
(void)({ const Value t10792 = c2_12364; ({ const Value t10793[] = {add(Value(X02_12452), bl_12450), Value((num(bh_12447) * 0.1))}; invoke(t10792, NM(185), SITE(7082), t10793, uint32_t(2)); }); });
(void)({ const Value t10794 = c2_12364; ({ const Value t10795[] = {Value((X02_12452 + (num(bl_12450) * 1.02))), Value(((-num(bh_12447)) * 0.3))}; invoke(t10794, NM(185), SITE(7083), t10795, uint32_t(2)); }); });
(void)({ const Value t10796 = c2_12364; ({ const Value t10797[] = {Value((X02_12452 + (num(bl_12450) * 0.35))), Value(((-num(bh_12447)) * 1.5)), Value((X02_12452 * 0.4)), Value(((-num(bh_12447)) * 0.9))}; invoke(t10796, NM(242), SITE(7084), t10797, uint32_t(4)); }); });
}
}
(void)({ const Value t10798 = c2_12364; invoke(t10798, NM(184), SITE(7085), nullptr, uint32_t(0)); });
(void)f761(1.7, fine_12377, al_12420, c2_12364, line8_12381, lw_12380);
(void)({ const Value t10799 = BC_12451; set(c2_12364, NM(27), t10799, SITE(7086)); t10799; });
(void)({ const Value t10800 = c2_12364; invoke(t10800, NM(181), SITE(7087), nullptr, uint32_t(0)); });
if ((near13_12378 && !equal(bk_12448, TX(641)))) {
{
(void)({ const Value t10801 = c2_12364; invoke(t10801, NM(179), SITE(7088), nullptr, uint32_t(0)); });
(void)({ const Value t10802 = c2_12364; ({ const Value t10803[] = {Value(X02_12452), Value(((-num(bh_12447)) * 0.05))}; invoke(t10802, NM(186), SITE(7089), t10803, uint32_t(2)); }); });
if (equal(bk_12448, TX(644))) {
(void)({ const Value t10804 = c2_12364; ({ const Value t10805[] = {Value((X02_12452 + (num(bl_12450) * 0.6))), Value((num(bh_12447) * 0.15)), Value((X02_12452 + (num(bl_12450) * 0.95))), Value(((-num(bl_12450)) * 0.36))}; invoke(t10804, NM(242), SITE(7090), t10805, uint32_t(4)); }); });
} else {
(void)({ const Value t10806 = c2_12364; ({ const Value t10807[] = {Value((X02_12452 + (num(bl_12450) * 0.9))), Value(((-num(bh_12447)) * 0.2))}; invoke(t10806, NM(185), SITE(7091), t10807, uint32_t(2)); }); });
}
(void)({ const Value t10808 = TX(646); set(c2_12364, NM(178), t10808, SITE(7092)); t10808; });
(void)({ const double t10809 = (lw_12380 * 0.9); set(c2_12364, NM(182), Value(t10809), SITE(7093)); t10809; });
(void)({ const Value t10810 = c2_12364; invoke(t10810, NM(183), SITE(7094), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_12448, TX(642)) && near13_12378)) {
{
(void)({ const Value t10811 = c2_12364; invoke(t10811, NM(179), SITE(7095), nullptr, uint32_t(0)); });
(void)({ const Value t10812 = c2_12364; ({ const Value t10813[] = {Value((X02_12452 + (num(bl_12450) * 0.74))), Value(((-num(bh_12447)) * 0.4)), Value((num(bh_12447) * 0.22)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10812, NM(195), SITE(7096), t10813, uint32_t(5)); }); });
(void)({ const Value t10814 = f758(TX(647), o_12369); set(c2_12364, NM(27), t10814, SITE(7097)); t10814; });
(void)({ const Value t10815 = c2_12364; invoke(t10815, NM(181), SITE(7098), nullptr, uint32_t(0)); });
}
}
if (equal(bk_12448, TX(645))) {
(void)({ const Value t10816 = c2_12364; ({ const Value t10817[] = {Value(({ double t10818 = (-(((-0.62) * (1.0 - num(fly3_12383))) - 0.18)); (t10818 * (truthy(eat_12409) ? 0.3 : 1.0)); }))}; invoke(t10816, NM(597), SITE(7099), t10817, uint32_t(1)); }); });
}
(void)({ const Value t10819 = c2_12364; invoke(t10819, NM(179), SITE(7100), nullptr, uint32_t(0)); });
(void)({ const Value t10820 = c2_12364; ({ const Value t10821[] = {Value(((-hr_12441) * 0.05)), Value(0.0), Value((hr_12441 * 1.06)), Value((hr_12441 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10820, NM(180), SITE(7101), t10821, uint32_t(7)); }); });
(void)({ const Value t10822 = headc_12393; set(c2_12364, NM(27), t10822, SITE(7102)); t10822; });
(void)({ const Value t10823 = c2_12364; invoke(t10823, NM(181), SITE(7103), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10824 = get(q2_12370, NM(688), SITE(7104)); !truthy(t10824) ? t10824 : Value(near13_12378); }))) {
{
(void)({ const Value t10825 = c2_12364; invoke(t10825, NM(179), SITE(7105), nullptr, uint32_t(0)); });
(void)({ const Value t10826 = c2_12364; ({ const Value t10827[] = {Value((hr_12441 * 0.35)), Value(((-hr_12441) * 0.05)), Value((hr_12441 * 0.5)), Value((hr_12441 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10826, NM(180), SITE(7106), t10827, uint32_t(7)); }); });
(void)({ const Value t10828 = f758(TX(648), o_12369); set(c2_12364, NM(27), t10828, SITE(7107)); t10828; });
(void)({ const Value t10829 = c2_12364; invoke(t10829, NM(181), SITE(7108), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_12370, NM(108), SITE(7109)))) {
{
(void)({ const Value t10830 = c2_12364; invoke(t10830, NM(179), SITE(7110), nullptr, uint32_t(0)); });
(void)({ const Value t10831 = c2_12364; ({ const Value t10832[] = {Value((hr_12441 * 0.25)), Value((hr_12441 * 0.5)), Value((hr_12441 * 0.75)), Value((hr_12441 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10831, NM(180), SITE(7111), t10832, uint32_t(7)); }); });
(void)({ const Value t10833 = f758(get(q2_12370, NM(108), SITE(7112)), o_12369); set(c2_12364, NM(27), t10833, SITE(7113)); t10833; });
(void)({ const Value t10834 = c2_12364; invoke(t10834, NM(181), SITE(7114), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10836 = ({ const Value t10835 = get(q2_12370, NM(853), SITE(7115)); !truthy(t10835) ? t10835 : Value(!truthy(chick_12372)); }); !truthy(t10836) ? t10836 : Value(fine_12377); }))) {
{
bool rooster2_12532 = less(sexy_12385, Value(0.25), 0); double z_12533 = (rooster2_12532 ? 1.5 : 0.85);
(void)({ const Value t10837 = f758(TX(649), o_12369); set(c2_12364, NM(27), t10837, SITE(7116)); t10837; });
(void)({ const Value t10838 = c2_12364; invoke(t10838, NM(179), SITE(7117), nullptr, uint32_t(0)); });
for (Walk t10839(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10839.next();) { const Value t10840 = listOf(t10839.now()); Value X_12534 = element(t10840, 0.0); Value Y_12535 = element(t10840, 1.0); Value r_12536 = element(t10840, 2.0);
{
(void)({ const Value t10841 = c2_12364; ({ const Value t10842[] = {Value(({ double t10843 = (num(X_12534) * hr_12441); (t10843 + ((num(r_12536) * hr_12441) * z_12533)); })), Value(((num(Y_12535) * hr_12441) * (0.9 + (z_12533 * 0.1))))}; invoke(t10841, NM(186), SITE(7118), t10842, uint32_t(2)); }); });
(void)({ const Value t10844 = c2_12364; ({ const Value t10845[] = {Value((num(X_12534) * hr_12441)), Value(((num(Y_12535) * hr_12441) * (0.9 + (z_12533 * 0.1)))), Value(((num(r_12536) * hr_12441) * z_12533)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10844, NM(195), SITE(7119), t10845, uint32_t(5)); }); });
}
}
(void)({ const Value t10846 = c2_12364; ({ const Value t10847[] = {Value((hr_12441 * 0.85)), Value(((-hr_12441) * 0.85)), Value(((hr_12441 * 0.28) * z_12533)), Value(((hr_12441 * 0.45) * z_12533)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10846, NM(180), SITE(7120), t10847, uint32_t(7)); }); });
(void)({ const Value t10848 = c2_12364; invoke(t10848, NM(181), SITE(7121), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10849 = get(q2_12370, NM(866), SITE(7122)); !truthy(t10849) ? t10849 : Value(fine_12377); }))) {
{
(void)({ const Value t10850 = f758(TX(650), o_12369); set(c2_12364, NM(27), t10850, SITE(7123)); t10850; });
(void)({ const Value t10851 = c2_12364; invoke(t10851, NM(179), SITE(7124), nullptr, uint32_t(0)); });
(void)({ const Value t10852 = c2_12364; ({ const Value t10853[] = {Value((hr_12441 * 0.5)), Value(((-hr_12441) * 1.1)), Value((hr_12441 * 0.3)), Value((hr_12441 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_1086)}; invoke(t10852, NM(180), SITE(7125), t10853, uint32_t(7)); }); });
(void)({ const Value t10854 = c2_12364; invoke(t10854, NM(181), SITE(7126), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10855 = get(q2_12370, NM(603), SITE(7127)); !truthy(t10855) ? t10855 : Value(fine_12377); }))) {
{
(void)({ const Value t10856 = c2_12364; invoke(t10856, NM(179), SITE(7128), nullptr, uint32_t(0)); });
(void)({ const Value t10857 = c2_12364; ({ const Value t10858[] = {Value((hr_12441 * 0.3)), Value((hr_12441 * 0.85))}; invoke(t10857, NM(186), SITE(7129), t10858, uint32_t(2)); }); });
(void)({ const Value t10859 = c2_12364; ({ const Value t10860[] = {Value((-hr_12441)), Value((hr_12441 * 1.3)), Value(((-hr_12441) * 2.4)), Value((hr_12441 * (truthy(get(q2_12370, NM(865), SITE(7130))) ? 1.3 : 0.35)))}; invoke(t10859, NM(242), SITE(7131), t10860, uint32_t(4)); }); });
(void)({ const Value t10861 = c2_12364; ({ const Value t10862[] = {Value(((-hr_12441) * 1.2)), Value((hr_12441 * 0.5)), Value(((-hr_12441) * 0.6)), Value((hr_12441 * 0.3))}; invoke(t10861, NM(242), SITE(7132), t10862, uint32_t(4)); }); });
(void)({ const Value t10863 = c2_12364; invoke(t10863, NM(184), SITE(7133), nullptr, uint32_t(0)); });
(void)({ const Value t10864 = (truthy(get(q2_12370, NM(865), SITE(7134))) ? back5_12391 : tipc_12392); set(c2_12364, NM(27), t10864, SITE(7135)); t10864; });
(void)({ const Value t10865 = c2_12364; invoke(t10865, NM(181), SITE(7136), nullptr, uint32_t(0)); });
}
}
if (fine_12377) {
{
double X_12537 = (hr_12441 * 0.32); double Y_12538 = (hr_12441 * 0.18); Value r_12539 = ({ const Value t10866[] = {Value((hr_12441 * (truthy(chick_12372) ? 0.22 : 0.17))), Value((0.55 / m3_12371))}; call(G.max3_1090, undefined, t10866, uint32_t(2)); });
if (((Jmod(({ double t10867 = (num(T5_12376) * 0.31); (t10867 + (num(id_12375) * 0.211)); }), 1.0) < 0.025) && near13_12378)) {
{
(void)({ const Value t10868 = c2_12364; invoke(t10868, NM(179), SITE(7137), nullptr, uint32_t(0)); });
(void)({ const Value t10869 = c2_12364; ({ const Value t10870[] = {Value((X_12537 - num(r_12539))), Value(Y_12538)}; invoke(t10869, NM(186), SITE(7138), t10870, uint32_t(2)); }); });
(void)({ const Value t10871 = c2_12364; ({ const Value t10872[] = {add(Value(X_12537), r_12539), Value(Y_12538)}; invoke(t10871, NM(185), SITE(7139), t10872, uint32_t(2)); }); });
(void)({ const Value t10873 = out10_12395; set(c2_12364, NM(178), t10873, SITE(7140)); t10873; });
(void)({ const double t10874 = (num(r_12539) * 0.6); set(c2_12364, NM(182), Value(t10874), SITE(7141)); t10874; });
(void)({ const Value t10875 = c2_12364; invoke(t10875, NM(183), SITE(7142), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_12379) {
{
(void)({ const Value t10876 = c2_12364; invoke(t10876, NM(179), SITE(7143), nullptr, uint32_t(0)); });
(void)({ const Value t10877 = c2_12364; ({ const Value t10878[] = {Value(X_12537), Value(Y_12538), Value((num(r_12539) * 1.45)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10877, NM(195), SITE(7144), t10878, uint32_t(5)); }); });
(void)({ const Value t10880 = (truthy(({ const Value t10879 = get(q2_12370, NM(867), SITE(7145)); truthy(t10879) ? t10879 : get(q2_12370, NM(863), SITE(7146)); })) ? f758(TX(651), o_12369) : TX(652)); set(c2_12364, NM(27), t10880, SITE(7147)); t10880; });
(void)({ const Value t10881 = c2_12364; invoke(t10881, NM(181), SITE(7148), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10882 = c2_12364; invoke(t10882, NM(179), SITE(7149), nullptr, uint32_t(0)); });
(void)({ const Value t10883 = c2_12364; ({ const Value t10884[] = {Value(X_12537), Value(Y_12538), r_12539, Value(0.0), Value(G.TAU16_1086)}; invoke(t10883, NM(195), SITE(7150), t10884, uint32_t(5)); }); });
(void)({ const Value t10885 = TX(653); set(c2_12364, NM(27), t10885, SITE(7151)); t10885; });
(void)({ const Value t10886 = c2_12364; invoke(t10886, NM(181), SITE(7152), nullptr, uint32_t(0)); });
if (close3_12379) {
{
(void)({ const Value t10887 = c2_12364; invoke(t10887, NM(179), SITE(7153), nullptr, uint32_t(0)); });
(void)({ const Value t10888 = c2_12364; ({ const Value t10889[] = {Value((X_12537 + (num(r_12539) * 0.35))), Value((Y_12538 + (num(r_12539) * 0.35))), Value((num(r_12539) * 0.32)), Value(0.0), Value(G.TAU16_1086)}; invoke(t10888, NM(195), SITE(7154), t10889, uint32_t(5)); }); });
(void)({ const Value t10890 = TX(654); set(c2_12364, NM(27), t10890, SITE(7155)); t10890; });
(void)({ const Value t10891 = c2_12364; invoke(t10891, NM(181), SITE(7156), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_12386)) {
{
Value r_12540 = ({ const Value t10892[] = {Value((hr_12441 * 1.6)), Value((num(add(Value(X02_12452), bl_12450)) * 0.8))}; call(G.max3_1090, undefined, t10892, uint32_t(2)); });
(void)({ const Value t10893 = c2_12364; invoke(t10893, NM(179), SITE(7157), nullptr, uint32_t(0)); });
(void)({ const Value t10894 = c2_12364; ({ const Value t10895[] = {Value((num(bl_12450) * 0.3)), Value(0.0), r_12540, Value(0.0), Value(G.TAU16_1086)}; invoke(t10894, NM(195), SITE(7158), t10895, uint32_t(5)); }); });
(void)({ const Value t10896 = TX(615); set(c2_12364, NM(27), t10896, SITE(7159)); t10896; });
(void)({ const Value t10897 = c2_12364; invoke(t10897, NM(181), SITE(7160), nullptr, uint32_t(0)); });
(void)({ const Value t10898 = TX(420); set(c2_12364, NM(178), t10898, SITE(7161)); t10898; });
(void)({ const Value t10900 = ({ const Value t10899[] = {Value(0.01), Value((0.8 / m3_12371))}; call(G.max3_1090, undefined, t10899, uint32_t(2)); }); set(c2_12364, NM(182), t10900, SITE(7162)); t10900; });
(void)({ const Value t10901 = c2_12364; invoke(t10901, NM(183), SITE(7163), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10902 = c2_12364; invoke(t10902, NM(40), SITE(7164), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10903 = suit2_12386; !truthy(t10903) ? t10903 : Value(!truthy(w_12382)); }))) {
{
Value p_12541 = ({ double t10904 = ((-num(a2_12398)) * 0.4); f759(Value(t10904), Value((num(b_12399) * 0.9)), bx3_12396, ct_12405, st4_12406, by3_12403); }); Value r_12542 = ({ double t10905 = (num(a2_12398) * 0.15); f759(Value(t10905), Value((num(b_12399) * 1.0)), bx3_12396, ct_12405, st4_12406, by3_12403); });
(void)({ const Value t10906 = c2_12364; invoke(t10906, NM(179), SITE(7165), nullptr, uint32_t(0)); });
(void)({ const Value t10907 = c2_12364; ({ Arr* t10908 = array(1); spread(t10908, p_12541); const Value t10908r = invoke(t10907, NM(186), SITE(7166), t10908->a, uint32_t(t10908->n)); keep(t10908); t10908r; }); });
(void)({ const Value t10909 = c2_12364; ({ Arr* t10910 = array(1); spread(t10910, r_12542); const Value t10910r = invoke(t10909, NM(185), SITE(7167), t10910->a, uint32_t(t10910->n)); keep(t10910); t10910r; }); });
(void)({ const Value t10911 = get(suit2_12386, NM(168), SITE(7168)); set(c2_12364, NM(178), t10911, SITE(7169)); t10911; });
(void)({ const double t10912 = ((0.05 * num(H6_12373)) + 0.01); set(c2_12364, NM(182), Value(t10912), SITE(7170)); t10912; });
(void)({ const Value t10913 = c2_12364; invoke(t10913, NM(183), SITE(7171), nullptr, uint32_t(0)); });
}
}
if (less(w_12382, Value(0.02), 1)) {
(void)f763(false, L3_12429, rise_12432, S110_12435, a2_12398, flare_12402, ph1_12433, ph2_12434, w_12382, b_12399, F6_12437, q2_12370, S210_12436, c2_12364, near13_12378, back5_12391, fine_12377, tipc_12392, lw_12380, al_12420, line8_12381, o_12369);
}
(void)({ const Value t10914 = c2_12364; invoke(t10914, NM(40), SITE(7172), nullptr, uint32_t(0)); });
return undefined;
}
// face 30336
Value f785(Value c2_12664, Value K_12665, Value q2_12666, Value skin3_12667, Value base10_12668) { Globals& G = *now_; 
double e_12669 = (truthy(get(q2_12666, NM(823), SITE(7521))) ? 0.024 : 0.032);
(void)({ const Value t11644 = c2_12664; invoke(t11644, NM(179), SITE(7522), nullptr, uint32_t(0)); });
for (Walk t11645(listed({Value((-1.0)), Value(1.0)})); t11645.next();) { Value s2_12670 = t11645.now();
{
(void)({ const Value t11646 = c2_12664; ({ const Value t11647[] = {Value(((num(s2_12670) * (truthy(get(q2_12666, NM(823), SITE(7523))) ? 0.078 : 0.082)) + e_12669)), Value(0.085)}; invoke(t11646, NM(186), SITE(7524), t11647, uint32_t(2)); }); });
(void)({ const Value t11648 = c2_12664; ({ const Value t11649[] = {Value((num(s2_12670) * (truthy(get(q2_12666, NM(823), SITE(7525))) ? 0.078 : 0.082))), Value(0.085), Value((e_12669 * 0.8)), Value(e_12669), Value(0.0), Value(0.0), Value(G.TAU17_1138)}; invoke(t11648, NM(180), SITE(7526), t11649, uint32_t(7)); }); });
}
}
(void)({ const Value t11650 = K_12665; invoke(t11650, NM(48), SITE(7527), nullptr, uint32_t(0)); });
(void)({ const Value t11651 = K_12665; ({ const Value t11652[] = {(truthy(get(q2_12666, NM(823), SITE(7528))) ? ({ const Value t11653[] = {base10_12668, TX(679), Value(0.25)}; call(G.blend3_1101, undefined, t11653, uint32_t(3)); }) : ({ const Value t11654[] = {skin3_12667, base10_12668, Value(0.25)}; call(G.blend3_1101, undefined, t11654, uint32_t(3)); }))}; invoke(t11651, NM(181), SITE(7529), t11652, uint32_t(1)); }); });
if (truthy(get(q2_12666, NM(823), SITE(7530)))) {
{
(void)({ const Value t11655 = c2_12664; invoke(t11655, NM(179), SITE(7531), nullptr, uint32_t(0)); });
double n3_12671 = 22.0;
{ double i_12672 = 0.0;
for (; (i_12672 <= n3_12671); (i_12672 = (i_12672 + 1.0))) {
{
double a2_12673 = ({ double t11657 = (i_12672 / n3_12671); (t11657 * G.TAU17_1138); }); double k_12674 = (truthy(double(i32(i_12672) & i32(1.0))) ? 1.1 : 0.97); double low9_12675 = (less(({ const Value t11658[] = {Value(a2_12673)}; call(G.sin4_1139, undefined, t11658, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t11659 = c2_12664; const Value t11660 = element(t11659, (truthy(i_12672) ? TX(116) : TX(117))); ({ const Value t11661[] = {Value(((num(({ const Value t11662[] = {Value(a2_12673)}; call(G.cos4_1140, undefined, t11662, uint32_t(1)); })) * 0.096) * k_12674)), Value((0.072 + (((num(({ const Value t11663[] = {Value(a2_12673)}; call(G.sin4_1139, undefined, t11663, uint32_t(1)); })) * 0.1) * k_12674) * low9_12675)))}; call(t11660, t11659, t11661, uint32_t(2)); }); });
}
} }
(void)({ const Value t11664 = c2_12664; invoke(t11664, NM(184), SITE(7532), nullptr, uint32_t(0)); });
(void)({ const Value t11665 = K_12665; invoke(t11665, NM(48), SITE(7533), nullptr, uint32_t(0)); });
(void)({ const Value t11666 = K_12665; ({ const Value t11667[] = {({ const Value t11668[] = {base10_12668, TX(678), Value(0.2)}; call(G.blend3_1101, undefined, t11668, uint32_t(3)); })}; invoke(t11666, NM(181), SITE(7534), t11667, uint32_t(1)); }); });
}
}
(void)({ const Value t11669 = c2_12664; invoke(t11669, NM(179), SITE(7535), nullptr, uint32_t(0)); });
(void)({ const Value t11670 = c2_12664; ({ const Value t11671[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_1138)}; invoke(t11670, NM(180), SITE(7536), t11671, uint32_t(7)); }); });
if (!truthy(get(q2_12666, NM(823), SITE(7537)))) {
(void)({ const Value t11672 = K_12665; invoke(t11672, NM(48), SITE(7538), nullptr, uint32_t(0)); });
}
(void)({ const Value t11673 = K_12665; ({ const Value t11674[] = {base10_12668}; invoke(t11673, NM(181), SITE(7539), t11674, uint32_t(1)); }); });
(void)({ const Value t11675 = c2_12664; invoke(t11675, NM(179), SITE(7540), nullptr, uint32_t(0)); });
(void)({ const Value t11676[] = {c2_12664, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_1148, undefined, t11676, uint32_t(2)); });
(void)({ const Value t11677 = K_12665; ({ const Value t11678[] = {skin3_12667}; invoke(t11677, NM(181), SITE(7541), t11678, uint32_t(1)); }); });
(void)({ const Value t11679 = c2_12664; invoke(t11679, NM(179), SITE(7542), nullptr, uint32_t(0)); });
(void)({ const Value t11680 = c2_12664; ({ const Value t11681[] = {Value((-0.05)), Value(0.12)}; invoke(t11680, NM(186), SITE(7543), t11681, uint32_t(2)); }); });
(void)({ const Value t11682 = c2_12664; ({ const Value t11683[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t11682, NM(242), SITE(7544), t11683, uint32_t(4)); }); });
(void)({ const Value t11684 = c2_12664; ({ const Value t11685[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t11684, NM(242), SITE(7545), t11685, uint32_t(4)); }); });
(void)({ const Value t11686 = K_12665; ({ const Value t11687[] = {({ const Value t11688[] = {base10_12668, TX(540), Value(0.5)}; call(G.blend3_1101, undefined, t11688, uint32_t(3)); }), Value(0.011)}; invoke(t11686, NM(333), SITE(7546), t11687, uint32_t(2)); }); });
for (Walk t11689(listed({Value((-1.0)), Value(1.0)})); t11689.next();) { Value s2_12676 = t11689.now();
(void)({ const Value t11690 = K_12665; ({ const Value t11691[] = {Value((num(s2_12676) * 0.027)), Value(0.096), Value(0.0105), TX(668)}; invoke(t11690, NM(846), SITE(7547), t11691, uint32_t(4)); }); });
}
if (truthy(get(K_12665, NM(217), SITE(7548)))) {
{
(void)({ const Value t11692 = c2_12664; invoke(t11692, NM(179), SITE(7549), nullptr, uint32_t(0)); });
(void)({ const Value t11693 = c2_12664; ({ const Value t11694[] = {Value((-0.008)), Value(0.05)}; invoke(t11693, NM(186), SITE(7550), t11694, uint32_t(2)); }); });
(void)({ const Value t11695 = c2_12664; ({ const Value t11696[] = {Value((-0.004)), Value(0.044)}; invoke(t11695, NM(185), SITE(7551), t11696, uint32_t(2)); }); });
(void)({ const Value t11697 = c2_12664; ({ const Value t11698[] = {Value(0.008), Value(0.05)}; invoke(t11697, NM(186), SITE(7552), t11698, uint32_t(2)); }); });
(void)({ const Value t11699 = c2_12664; ({ const Value t11700[] = {Value(0.004), Value(0.044)}; invoke(t11699, NM(185), SITE(7553), t11700, uint32_t(2)); }); });
(void)({ const Value t11701 = K_12665; ({ const Value t11702[] = {TX(669), Value(0.006)}; invoke(t11701, NM(333), SITE(7554), t11702, uint32_t(2)); }); });
(void)({ const Value t11703 = c2_12664; invoke(t11703, NM(179), SITE(7555), nullptr, uint32_t(0)); });
(void)({ const Value t11704 = c2_12664; ({ const Value t11705[] = {Value((-0.024)), Value(0.024)}; invoke(t11704, NM(186), SITE(7556), t11705, uint32_t(2)); }); });
(void)({ const Value t11706 = c2_12664; ({ const Value t11707[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t11706, NM(242), SITE(7557), t11707, uint32_t(4)); }); });
(void)({ const Value t11708 = K_12665; ({ const Value t11709[] = {TX(670), Value(0.0055)}; invoke(t11708, NM(333), SITE(7558), t11709, uint32_t(2)); }); });
}
}
return undefined;
}
// function 30865
Value w801(const Call& c) { (void)c;     Value l_12841 = c[0]; 
return element(l_12841, 1.0);
}
// function 31938
Value w834(const Call& c) { (void)c;   const Value o2_13118 = c.fn->held_()[0]; const double k_13119 = num(c.fn->held_()[1]); const Value v_13117 = c.fn->held_()[2]; const Value n3_13101 = c.fn->held_()[3];  Value e_13120 = c[0]; 
return Value(({ double t13279 = ((num(element(o2_13118, e_13120)) * 0.62) * (1.0 - k_13119)); (t13279 + ({ double t13278 = (({ Value t13277 = element(v_13117, e_13120); (num(t13277) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_13120))); }) * k_13119); (t13278 * (0.86 + (0.1 * num(n3_13101)))); })); }));
}
// function 32985
Value w917(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_13595 = c.fn->held_()[0]; const Value K_13593 = c.fn->held_()[1]; const Value i_13594 = c.fn->held_()[2]; const bool m3_13598 = truthy(c.fn->held_()[3]); const Value x_13597 = c.fn->held_()[4];  Value p_13600 = c[0]; Value n3_13601 = c[1]; 
return ({ const Value t14081 = B13_13595; ({ const Value t14082[] = {({ const Value t14086 = ({ const Value t14083[] = {get(K_13593, NM(149), SITE(9099)), get(i_13594, NM(78), SITE(9100)), p_13600}; call(G.moneyAt_340, undefined, t14083, uint32_t(3)); }); !t14086.none() ? t14086 : ({ const Value t14084 = (m3_13598 ? Value((num(p_13600) * 1.9)) : p_13600); ({ const Value t14085[] = {Value(2.0)}; invoke(t14084, NM(194), SITE(9101), t14085, uint32_t(1)); }); }); }), x_13597, Value((4.55 - (num(n3_13601) * 0.72))), Value(0.62), ({ const Value t14087 = K_13593; ({ const Value t14088[] = {(truthy(n3_13601) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t14087, NM(262), SITE(9102), t14088, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t14081, NM(39), SITE(9103), t14082, uint32_t(7)); }); });
}
// function 33828
Value w974(const Call& c) { (void)c;     Value v_13877 = c[0]; 
return Value((num(v_13877) * 0.75));
}
// function 34331
Value w1018(const Call& c) { (void)c;     Value a2_14004 = c[0]; 
return ({ const Value t15460 = a2_14004; ({ const Value t15461[] = {TX(1063), Value(2.0)}; invoke(t15460, NM(962), SITE(9897), t15461, uint32_t(2)); }); });
}
// function 34960
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14231 = c[0]; 
Value s2_14232 = ({ const Value t16804 = S37_14231; ({ const Value t16805[] = {TX(13), TX(9)}; invoke(t16804, NM(959), SITE(10837), t16805, uint32_t(2)); }); }); Value a2_14233 = ({ const Value t16806 = S37_14231; ({ const Value t16807[] = {TX(991), s2_14232}; invoke(t16806, NM(960), SITE(10838), t16807, uint32_t(2)); }); });
(void)({ const Value t16808 = TX(971); set(a2_14233, NM(58), t16808, SITE(10839)); t16808; });
(void)({ const Value t16810 = ({ const Value t16809 = TX(874); set(a2_14233, NM(143), t16809, SITE(10840)); t16809; }); set(a2_14233, NM(486), t16810, SITE(10841)); t16810; });
(void)({ const Value t16813 = ({ const Value t16811 = S37_14231; ({ const Value t16812[] = {TX(526), TX(807), TX(1148)}; invoke(t16811, NM(959), SITE(10842), t16812, uint32_t(3)); }); }); set(a2_14233, NM(170), t16813, SITE(10843)); t16813; });
(void)(co_await Each{({ const Value t16814 = a2_14233; ({ const Value t16815[] = {get(S37_14231, NM(7), SITE(10844)), get(S37_14231, NM(138), SITE(10845)), made(SHAPE(230), {Value(1.0), Value(true)})}; invoke(t16814, NM(958), SITE(10846), t16815, uint32_t(3)); }); })});
if (truthy(({ const Value t16816 = S37_14231; ({ const Value t16817[] = {Value(0.5)}; invoke(t16816, NM(253), SITE(10847), t16817, uint32_t(1)); }); }))) {
{
Value b_14234 = ({ const Value t16818 = S37_14231; ({ const Value t16819[] = {TX(991), (equal(s2_14232, TX(13)) ? TX(9) : TX(13))}; invoke(t16818, NM(960), SITE(10848), t16819, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16820 = b_14234; ({ const Value t16821[] = {({ Value t16822 = get(S37_14231, NM(7), SITE(10849)); add(t16822, Value((num(get(a2_14233, NM(144), SITE(10850))) * 1.1))); }), get(S37_14231, NM(138), SITE(10851))}; invoke(t16820, NM(958), SITE(10852), t16821, uint32_t(2)); }); })});
(void)({ const double t16823 = (-num(get(a2_14233, NM(144), SITE(10853)))); set(b_14234, NM(144), Value(t16823), SITE(10854)); t16823; });
(void)(co_await Each{({ const Value t16824 = S37_14231; ({ const Value t16825[] = {({ const Value t16826 = a2_14233; ({ const Value t16827[] = {TX(874), Value(6.0)}; invoke(t16826, NM(962), SITE(10855), t16827, uint32_t(2)); }); }), ({ const Value t16828 = b_14234; ({ const Value t16829[] = {TX(67), Value(6.0)}; invoke(t16828, NM(962), SITE(10856), t16829, uint32_t(2)); }); })}; invoke(t16824, NM(299), SITE(10857), t16825, uint32_t(2)); }); })});
(void)({ const Value t16830 = S37_14231; ({ const Value t16831[] = {TX(1138), Value((-20.0)), b_14234}; invoke(t16830, NM(943), SITE(10858), t16831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16832 = b_14234; ({ const Value t16833[] = {TX(826), Value(2.0)}; invoke(t16832, NM(962), SITE(10859), t16833, uint32_t(2)); }); })});
(void)({ const Value t16834 = S37_14231; ({ const Value t16835[] = {({ const Value t16836 = b_14234; invoke(t16836, NM(964), SITE(10860), nullptr, uint32_t(0)); })}; invoke(t16834, NM(342), SITE(10861), t16835, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t16837 = a2_14233; ({ const Value t16838[] = {Value((equal(s2_14232, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(213), {Value(true), Value(1.0)})}; invoke(t16837, NM(964), SITE(10862), t16838, uint32_t(2)); }); })});
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35032
Value w1144(const Call& c) { (void)c;     Value a2_14255 = c[0]; 
return ({ const Value t16971 = a2_14255; ({ const Value t16972[] = {TX(768), Value(5.0), made(SHAPE(119), {TX(908)})}; invoke(t16971, NM(962), SITE(10959), t16972, uint32_t(3)); }); });
}
// function 35377
Value w1200(const Call& c) { (void)c;     Value q2_14373 = c[0]; 
return Value(({ const bool t17793 = true; set(q2_14373, NM(968), Value(t17793), SITE(11451)); t17793; }));
}
// function 35515
static Sleeper g1213(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14412 = c[0]; 
Value r_14413 = ({ const Value t18078 = S37_14412; ({ const Value t18079[] = {TX(1017), TX(13)}; invoke(t18078, NM(960), SITE(11649), t18079, uint32_t(2)); }); }); Value c2_14414 = ({ const Value t18080 = S37_14412; ({ const Value t18081[] = {TX(812), TX(13)}; invoke(t18080, NM(960), SITE(11650), t18081, uint32_t(2)); }); }); Value s2_14415 = ({ const Value t18082 = S37_14412; ({ const Value t18083[] = {TX(991), TX(13)}; invoke(t18082, NM(960), SITE(11651), t18083, uint32_t(2)); }); });
(void)({ const Value t18084 = TX(718); set(c2_14414, NM(58), t18084, SITE(11652)); t18084; });
(void)({ const Value t18085 = c2_14414; const Value t18087 = get(t18085, NM(7), SITE(11653)); const Value t18088 = add(t18087, Value(1.0)); set(t18085, NM(7), t18088, SITE(11654)); t18088; });
(void)(co_await Each{({ const Value t18089 = S37_14412; ({ const Value t18090[] = {({ const Value t18091 = r_14413; ({ const Value t18092[] = {Value((num(get(S37_14412, NM(7), SITE(11655))) - 1.2)), get(S37_14412, NM(138), SITE(11656))}; invoke(t18091, NM(958), SITE(11657), t18092, uint32_t(2)); }); }), ({ const Value t18093 = c2_14414; ({ const Value t18094[] = {add(get(S37_14412, NM(7), SITE(11658)), Value(1.2)), get(S37_14412, NM(138), SITE(11659))}; invoke(t18093, NM(958), SITE(11660), t18094, uint32_t(2)); }); }), ({ const Value t18095 = s2_14415; ({ const Value t18096[] = {add(get(S37_14412, NM(7), SITE(11661)), Value(2.1)), get(S37_14412, NM(138), SITE(11662))}; invoke(t18095, NM(958), SITE(11663), t18096, uint32_t(2)); }); })}; invoke(t18089, NM(299), SITE(11664), t18090, uint32_t(3)); }); })});
(void)({ const double t18097 = 1.0; set(r_14413, NM(144), Value(t18097), SITE(11665)); t18097; });
(void)({ const double t18099 = ({ const double t18098 = (-1.0); set(s2_14415, NM(144), Value(t18098), SITE(11666)); t18098; }); set(c2_14414, NM(144), Value(t18099), SITE(11667)); t18099; });
{ double i_14416 = 0.0;
for (; (i_14416 < 3.0); (i_14416 = (i_14416 + 1.0))) {
{
(void)({ const Value t18101 = S37_14412; ({ const Value t18102[] = {({ const Value t18103 = c2_14414; ({ const Value t18104[] = {TX(714), Value(9.0), made(SHAPE(119), {TX(718)})}; invoke(t18103, NM(962), SITE(11668), t18104, uint32_t(3)); }); })}; invoke(t18101, NM(342), SITE(11669), t18102, uint32_t(1)); }); });
(void)({ const Value t18105 = S37_14412; ({ const Value t18106[] = {({ const Value t18107 = s2_14415; ({ const Value t18108[] = {TX(1024), Value(9.0)}; invoke(t18107, NM(962), SITE(11670), t18108, uint32_t(2)); }); })}; invoke(t18105, NM(342), SITE(11671), t18106, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18109 = r_14413; ({ const Value t18110[] = {TX(831), Value(6.0), made(SHAPE(119), {TX(1098)})}; invoke(t18109, NM(962), SITE(11672), t18110, uint32_t(3)); }); })});
if ((i_14416 < 2.0)) {
{
Value p_14417 = ({ const Value t18111 = S37_14412; ({ const Value t18112[] = {TX(778), ({ const Value t18113 = S37_14412; ({ const Value t18114[] = {TX(13), TX(9)}; invoke(t18113, NM(959), SITE(11673), t18114, uint32_t(2)); }); })}; invoke(t18111, NM(960), SITE(11674), t18112, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18115 = p_14417; ({ const Value t18116[] = {add(get(S37_14412, NM(7), SITE(11675)), Value(0.1)), get(S37_14412, NM(138), SITE(11676)), made(SHAPE(208), {Value(1.8)})}; invoke(t18115, NM(958), SITE(11677), t18116, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18117 = p_14417; ({ const Value t18118[] = {TX(1063), Value(2.0), made(SHAPE(210), {Value(1.0)})}; invoke(t18117, NM(962), SITE(11678), t18118, uint32_t(3)); }); })});
(void)({ const Value t18119 = S37_14412; ({ const Value t18120[] = {TX(1156), Value((-16.0)), r_14413}; invoke(t18119, NM(943), SITE(11679), t18120, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18121 = S37_14412; ({ const Value t18122[] = {({ const Value t18123 = r_14413; ({ const Value t18124[] = {TX(1028), Value(2.4)}; invoke(t18123, NM(962), SITE(11680), t18124, uint32_t(2)); }); }), ({ const Value t18125 = c2_14414; ({ const Value t18126[] = {TX(1031), Value(2.0)}; invoke(t18125, NM(962), SITE(11681), t18126, uint32_t(2)); }); })}; invoke(t18121, NM(299), SITE(11682), t18122, uint32_t(2)); }); })});
(void)({ const Value t18127 = S37_14412; ({ const Value t18128[] = {({ const Value t18129 = p_14417; invoke(t18129, NM(964), SITE(11683), nullptr, uint32_t(0)); })}; invoke(t18127, NM(342), SITE(11684), t18128, uint32_t(1)); }); });
}
}
}
} }
(void)(co_await Each{({ const Value t18130 = S37_14412; ({ const Value t18131[] = {({ const Value t18132 = r_14413; ({ const Value t18133[] = {TX(910), Value(2.0)}; invoke(t18132, NM(962), SITE(11685), t18133, uint32_t(2)); }); }), ({ const Value t18134 = c2_14414; ({ const Value t18135[] = {TX(910), Value(2.0)}; invoke(t18134, NM(962), SITE(11686), t18135, uint32_t(2)); }); }), ({ const Value t18136 = s2_14415; ({ const Value t18137[] = {TX(1078), Value(2.0)}; invoke(t18136, NM(962), SITE(11687), t18137, uint32_t(2)); }); })}; invoke(t18130, NM(299), SITE(11688), t18131, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18138 = S37_14412; ({ const Value t18139[] = {({ const Value t18140 = r_14413; ({ const Value t18141[] = {Value((-1.0))}; invoke(t18140, NM(964), SITE(11689), t18141, uint32_t(1)); }); }), ({ const Value t18142 = c2_14414; ({ const Value t18143[] = {Value(1.0)}; invoke(t18142, NM(964), SITE(11690), t18143, uint32_t(1)); }); }), ({ const Value t18144 = s2_14415; ({ const Value t18145[] = {Value(1.0)}; invoke(t18144, NM(964), SITE(11691), t18145, uint32_t(1)); }); })}; invoke(t18138, NM(299), SITE(11692), t18139, uint32_t(3)); }); })});
co_return undefined;
}
Value w1213(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1213(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37423
static Sleeper g1422(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14969 = c.fn->held_()[0]; const Value i_14970 = c.fn->held_()[1]; const Value l_14968 = c.fn->held_()[2]; const Value S37_14967 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22004 = a2_14969; ({ const Value t22005[] = {Value(({ double t22006 = (num(get(G.WC_1321, NM(899), SITE(14285))) - 1.1); (t22006 - (num(i_14970) * 0.8)); })), Value(24.2), G.slow2_1360}; invoke(t22004, NM(958), SITE(14286), t22005, uint32_t(3)); }); })});
(void)({ const double t22007 = 1.0; set(a2_14969, NM(144), Value(t22007), SITE(14287)); t22007; });
while (truthy(({ const Value t22010 = ({ const Value t22008 = l_14968; ({ const Value t22009[] = {Value(0.0), i_14970}; invoke(t22008, NM(231), SITE(14288), t22009, uint32_t(2)); }); }); ({ const Value t22011[] = {Value(function(w1423, "", 1, {}, 2))}; invoke(t22010, NM(56), SITE(14289), t22011, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22012 = a2_14969; ({ const Value t22013[] = {({ const Value t22014 = S37_14967; ({ const Value t22015[] = {TX(69), TX(1045), TX(68), TX(776)}; invoke(t22014, NM(959), SITE(14290), t22015, uint32_t(4)); }); }), ({ const Value t22016 = S37_14967; ({ const Value t22017[] = {Value(2.0), Value(4.0)}; invoke(t22016, NM(145), SITE(14291), t22017, uint32_t(2)); }); })}; invoke(t22012, NM(962), SITE(14292), t22013, uint32_t(2)); }); })});
}
if (truthy(i_14970)) {
(void)(co_await Each{({ const Value t22018 = a2_14969; ({ const Value t22019[] = {Value((num(get(G.WC_1321, NM(899), SITE(14293))) - 1.1)), Value(24.2), G.slow2_1360}; invoke(t22018, NM(958), SITE(14294), t22019, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22020[] = {S37_14967, a2_14969, ({ const Value t22021 = S37_14967; ({ const Value t22022[] = {Value(9.0), Value(16.0)}; invoke(t22021, NM(145), SITE(14295), t22022, uint32_t(2)); }); })}; call(G.toilet_6524, undefined, t22020, uint32_t(3)); })});
(void)({ const bool t22023 = true; set(a2_14969, NM(898), Value(t22023), SITE(14296)); t22023; });
(void)(co_await Each{({ const Value t22024 = a2_14969; ({ const Value t22025[] = {({ Value t22026 = add(get(G.WC_1321, NM(899), SITE(14297)), Value(1.4)); add(t22026, Value((num(i_14970) * 0.2))); }), Value(23.7), G.slow2_1360}; invoke(t22024, NM(958), SITE(14298), t22025, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22027 = a2_14969; ({ const Value t22028[] = {Value(1.0), G.slow2_1360}; invoke(t22027, NM(964), SITE(14299), t22028, uint32_t(2)); }); })});
co_return undefined;
}
Value w1422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// next 43789
Value f1630() { Globals& G = *now_; 
Value q2_15979 = ({ const Value t25619 = G.queue_1485; invoke(t25619, NM(271), SITE(16958), nullptr, uint32_t(0)); });
if (truthy(({ const Value t25622 = q2_15979; !truthy(t25622) ? t25622 : Value(!truthy(({ const Value t25620 = G.kept3_1484; ({ const Value t25621[] = {get(q2_15979, NM(213), SITE(16959))}; invoke(t25620, NM(58), SITE(16960), t25621, uint32_t(1)); }); }))); }))) {
(void)({ const Value t25623 = q2_15979; ({ const Value t25624[] = {Value(true)}; invoke(t25623, NM(1072), SITE(16961), t25624, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_1485, SITE(16962)))) {
(void)({ const Value t25625[] = {G.next_6568, Value(60.0)}; call(global(NM(1073), SITE(16963)), undefined, t25625, uint32_t(2)); });
} else {
(void)(G.busy2_1489 = false);
}
return undefined;
}
Value w1630(const Call& c) { (void)c;  return Value(f1630()); }
// forget 51964
Value f1837() { Globals& G = *now_; 
for (Keys t30229(G.TOLD2_1712); t30229.next();) { Value k_18073 = t30229.now();
(void)eraseAt(G.TOLD2_1712, k_18073);
}
return undefined;
}
// function 55865
Value w1938(const Call& c) { (void)c;   const Value X_18727 = c.fn->held_()[0];  Value q2_18728 = c[0]; 
return Value((less(X_18727, get(q2_18728, NM(125), SITE(20637)), 3) && less(X_18727, get(q2_18728, NM(126), SITE(20638)), 0)));
}
// function 55908
Value w1944(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_18759 = c.fn->held_()[0]; const double s0_18760 = num(c.fn->held_()[1]); const Value c2_18683 = c.fn->held_()[2]; const Value PX_18684 = c.fn->held_()[3]; const Value PY_18685 = c.fn->held_()[4]; const Value H6_18693 = c.fn->held_()[5];  const Value t31631 = listOf(c[0]); Value x_18761 = element(t31631, 0.0); Value o_18762 = element(t31631, 1.0); Value i_18763 = c[1]; 
Value X_18764 = add(x_18761, Value((({ double t31633 = (num(x_18761) - num(get(m3_18759, NM(125), SITE(20663)))); (t31633 < (({ Value t31632 = get(m3_18759, NM(126), SITE(20664)); (num(t31632) - num(get(m3_18759, NM(125), SITE(20665)))); }) / 2.0)); }) ? (-s0_18760) : s0_18760))); Value z_18765 = add(Value(G.OURS_264), o_18762);
(void)({ const Value t31634 = c2_18683; const Value t31635 = element(t31634, (truthy(i_18763) ? TX(116) : TX(117))); ({ const Value t31636[] = {({ const Value t31637[] = {X_18764, z_18765}; call(PX_18684, undefined, t31637, uint32_t(2)); }), ({ const Value t31638[] = {({ const Value t31639[] = {X_18764}; call(H6_18693, undefined, t31639, uint32_t(1)); }), z_18765}; call(PY_18685, undefined, t31638, uint32_t(2)); })}; call(t31635, t31634, t31636, uint32_t(2)); }); });
return undefined;
}
// function 56133
Value w1982(const Call& c) { (void)c;     Value q2_18997 = c[0]; 
return Value(less(get(q2_18997, NM(207), SITE(20873)), Value(0.5), 2));
}
// done2 56140
Value f1991(Box* l_19008, Value c2_18882, Value PX_18883, Value X02_18896, Value dX_18898, Box* mid5_18922, Value Q5_18894, Value a2_19007, Value PY_18884, Value H6_18900, Value b_19006, Value css12_18886, Value mixc17_18887, Value L3_18888) { 
if (less(lengthOf(l_19008->v, SITE(20879)), Value(1.0), 1)) {
{
(void)({ const Value t32006 = c2_18882; invoke(t32006, NM(179), SITE(20880), nullptr, uint32_t(0)); });
(void)({ const Value t32007 = l_19008->v; ({ const Value t32008[] = {Value(function(w1992, "", 2, {c2_18882, PX_18883, X02_18896, dX_18898, Value(reinterpret_cast<uint64_t>(mid5_18922), 0), Q5_18894, a2_19007, PY_18884, H6_18900}, 2))}; invoke(t32007, NM(21), SITE(20881), t32008, uint32_t(1)); }); });
for (Walk t32009(({ const Value t32010 = l_19008->v; invoke(t32010, NM(221), SITE(20882), nullptr, uint32_t(0)); })); t32009.next();) { Value i_19014 = t32009.now();
(void)({ const Value t32011 = c2_18882; ({ const Value t32012[] = {({ const Value t32013[] = {add(X02_18896, Value((num(i_19014) * num(dX_18898)))), Value(({ double t32014 = f1993(element(Q5_18894, i_19014)); (t32014 + (num(b_19006) * f1990(i_19014, Q5_18894))); }))}; call(PX_18883, undefined, t32013, uint32_t(2)); }), ({ const Value t32015[] = {({ const Value t32016[] = {add(X02_18896, Value((num(i_19014) * num(dX_18898))))}; call(H6_18900, undefined, t32016, uint32_t(1)); }), Value(({ double t32017 = f1993(element(Q5_18894, i_19014)); (t32017 + (num(b_19006) * f1990(i_19014, Q5_18894))); }))}; call(PY_18884, undefined, t32015, uint32_t(2)); })}; invoke(t32011, NM(185), SITE(20883), t32012, uint32_t(2)); }); });
}
(void)({ const Value t32018 = c2_18882; invoke(t32018, NM(184), SITE(20884), nullptr, uint32_t(0)); });
(void)({ const Value t32020 = ({ const Value t32019[] = {f1963(listed({Value(62.0), Value(128.0), Value(86.0)}), mixc17_18887, L3_18888), Value(0.82)}; call(css12_18886, undefined, t32019, uint32_t(2)); }); set(c2_18882, NM(27), t32020, SITE(20885)); t32020; });
(void)({ const Value t32021 = c2_18882; invoke(t32021, NM(181), SITE(20886), nullptr, uint32_t(0)); });
}
}
(void)(l_19008->v = Value(array()));
return undefined;
}
// col 56719
Value f2039(Value x_19405, Value out10_19406, double o_19407, Value SL__19408, Value az_19229, Value angle_19223, double D10_19222) { Globals& G = *now_; if (missing(SL__19408)) SL__19408 = G.SL_1908; 
double da_19409 = ({ double t32835 = std::fabs((num(az_19229) - num(({ const Value t32834[] = {x_19405}; call(angle_19223, undefined, t32834, uint32_t(1)); })))); Jmod(t32835, G.TAU32_1877); });
if ((da_19409 > M_PI)) {
(void)(da_19409 = ({ double t32836 = G.TAU32_1877; (t32836 - da_19409); }));
}
Value i_19410 = ({ const Value t32837[] = {G.VA_1869, Value((da_19409 / D10_19222)), G.W4_1890}; call(G.near4_1889, undefined, t32837, uint32_t(3)); });
{ double v_19411 = 0.0;
for (; ({ double t32839 = v_19411; less(Value(t32839), G.NV_1880, 0); }); (v_19411 = (v_19411 + 1.0))) {
{
double l_19412 = 0.0; double a2_19413 = 0.0; double b_19414 = 0.0;
{ double k_19415 = 0.0;
for (; (k_19415 < 4.0); (k_19415 = (k_19415 + 1.0))) {
{
Value w_19416 = ({ Value t32841 = G.W4_1890; element(t32841, k_19415); });
if (!truthy(w_19416)) {
continue;
}
double j_19417 = (({ double t32843 = (num(add(Value(({ double t32842 = v_19411; (t32842 * num(G.NA_1881)); })), i_19410)) - 1.0); (t32843 + k_19415); }) * 3.0);
(void)(l_19412 = ({ double t32844 = l_19412; (t32844 + (num(w_19416) * num(element(SL__19408, j_19417)))); }));
(void)(a2_19413 = ({ double t32845 = a2_19413; (t32845 + (num(w_19416) * num(element(SL__19408, (j_19417 + 1.0))))); }));
(void)(b_19414 = ({ double t32846 = b_19414; (t32846 + (num(w_19416) * num(element(SL__19408, (j_19417 + 2.0))))); }));
}
} }
(void)({ double t32848 = (o_19407 + (v_19411 * 3.0)); ({ const double t32847 = l_19412; put(out10_19406, Value(t32848), Value(t32847)); t32847; }); });
(void)({ double t32850 = ((o_19407 + (v_19411 * 3.0)) + 1.0); ({ const double t32849 = a2_19413; put(out10_19406, Value(t32850), Value(t32849)); t32849; }); });
(void)({ double t32852 = ((o_19407 + (v_19411 * 3.0)) + 2.0); ({ const double t32851 = b_19414; put(out10_19406, Value(t32852), Value(t32851)); t32851; }); });
}
} }
return undefined;
}
// at15 62240
Value f2352(Value X_22142, Value u_22143, Box* PX_19791, double z_21990, Box* PY_19792, double m3_21991, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value world_19757, Box* yh_19788, Box* H0_19785) { 
return listed({f2357(X_22142, Value(z_21990), carX_19786, s2_19778, f3_19776, dz_19768), Value(({ double t40192 = f2358(Value(f2348(X_22142, world_19757)), Value(z_21990), yh_19788, H0_19785, f3_19776, dz_19768); (t40192 - (num(u_22143) * m3_21991)); }))});
}
// function 58556
Value w2405(const Call& c) { (void)c;   Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22349 = c[0]; 
return Value(((equal(get(i_22349, NM(57), SITE(25782)), TX(48)) && less(Value((num(get(i_22349, NM(78), SITE(25783))) - 260.0)), X12_19891->v, 0)) && less(add(get(i_22349, NM(76), SITE(25784)), Value(260.0)), X02_19890->v, 1)));
}
// to 67382
Value f2597(Value q2_23452, Value w_23453, double bare6_23450) { 
return ({ const Value t42498 = q2_23452; ({ const Value t42499[] = {Value(function(w2598, "", 2, {w_23453, Value(bare6_23450)}, 2))}; invoke(t42498, NM(16), SITE(27157), t42499, uint32_t(1)); }); });
}
// function 67918
Value w2656(const Call& c) { (void)c;   const double a2_23871 = num(c.fn->held_()[0]); const double w_23872 = num(c.fn->held_()[1]);  Value K2_23891 = c[0]; Value P16_23892 = c[1]; 
(void)({ const Value t43260 = P16_23892; ({ const Value t43261[] = {Value(14.0), Value(function(w2657, "", 1, {Value(a2_23871), Value(w_23872), K2_23891}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43260, NM(287), SITE(27643), t43261, uint32_t(4)); }); });
(void)({ const Value t43262 = P16_23892; ({ const Value t43263[] = {Value((a2_23871 + (w_23872 / 2.0))), Value(3.0), Value((w_23872 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t43262, NM(288), SITE(27644), t43263, uint32_t(5)); }); });
return undefined;
}
// function 68086
Value w2677(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_23975 = c.fn->held_()[0];  Value P15_23976 = c[0]; Value r_23977 = c[1]; Value i_23978 = c[2]; Value X_23979 = c[3]; Value Q5_23980 = c[4]; Value K2_23981 = c[5]; Value on13_23982 = c[6]; 
Value k_23983 = ({ const Value t43524[] = {Value(0.0)}; call(r_23977, undefined, t43524, uint32_t(1)); }); double s2_23984 = double(i32(num(i_23978)) & i32(1023.0));
if (less(k_23983, Value(0.74), 0)) {
{
(void)({ const Value t43525 = P15_23976; ({ const Value t43526[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t43527[] = {Value(1.0)}; call(r_23977, undefined, t43527, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t43525, NM(274), SITE(27771), t43526, uint32_t(3)); }); });
(void)({ const Value t43528 = P15_23976; ({ const Value t43529[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t43528, NM(274), SITE(27772), t43529, uint32_t(3)); }); });
(void)({ const Value t43530 = get(get(P15_23976, NM(1029), SITE(27773)), NM(159), SITE(27774)); invoke(t43530, NM(35), SITE(27775), nullptr, uint32_t(0)); });
(void)({ Value t43534 = ({ const Value t43531 = global(NM(51), SITE(27776)); ({ const Value t43532[] = {P15_23976, Value(object())}; invoke(t43531, NM(453), SITE(27777), t43532, uint32_t(2)); }); }); f2670(t43534, 19.5, s2_23984, less(({ const Value t43533[] = {Value(2.0)}; call(r_23977, undefined, t43533, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t43535 = get(get(P15_23976, NM(1029), SITE(27778)), NM(159), SITE(27779)); invoke(t43535, NM(40), SITE(27780), nullptr, uint32_t(0)); });
if (less(({ const Value t43536[] = {Value(3.0)}; call(r_23977, undefined, t43536, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t43537[] = {P15_23976, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t43538[] = {Value(4.0)}; call(r_23977, undefined, t43538, uint32_t(1)); }))))), Value(double(i32(s2_23984) & i32(15.0)))}; call(G.palm2_2022, undefined, t43537, uint32_t(5)); });
} else {
if (less(({ const Value t43539[] = {Value(3.0)}; call(r_23977, undefined, t43539, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t43540 = P15_23976; ({ const Value t43541[] = {Value(20.2), Value(0.0), Value(4.6), TX(91), Value(s2_23984)}; invoke(t43540, NM(290), SITE(27781), t43541, uint32_t(5)); }); });
}
}
{ double e_23985 = 0.0;
for (; (e_23985 < 3.0); (e_23985 = (e_23985 + 1.0))) {
if (less(({ const Value t43543[] = {Value((10.0 + e_23985))}; call(r_23977, undefined, t43543, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t43544 = P15_23976; ({ const Value t43545[] = {Value((3.2 + (e_23985 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t43546[] = {Value((14.0 + e_23985))}; call(r_23977, undefined, t43546, uint32_t(1)); }))))), TX(97), Value(e_23985)}; invoke(t43544, NM(290), SITE(27782), t43545, uint32_t(5)); }); });
}
} }
if (less(({ const Value t43547[] = {Value(7.0)}; call(r_23977, undefined, t43547, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t43548 = P15_23976; ({ const Value t43549[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_23976, NM(268), SITE(27783)), Value(1.0)}; invoke(t43548, NM(275), SITE(27784), t43549, uint32_t(3)); }); });
(void)({ const Value t43550 = P15_23976; ({ const Value t43551[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t43550, NM(112), SITE(27785), t43551, uint32_t(5)); }); });
(void)({ const Value t43552 = P15_23976; ({ const Value t43553[] = {TX(2022), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t43552, NM(39), SITE(27786), t43553, uint32_t(5)); }); });
}
}
if (less(({ const Value t43554[] = {K2_23981}; call(G.doyOf_467, undefined, t43554, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_23986 = 0.0;
for (; (e_23986 < 14.0); (e_23986 = (e_23986 + 1.0))) {
(void)({ const Value t43556 = P15_23976; ({ const Value t43557[] = {Value(e_23986), Value((3.1 + (less(({ const Value t43558[] = {Value(3.0)}; call(r_23977, undefined, t43558, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t43559 = G.HUES2_2229; element(t43559, Jmod(e_23986, 7.0)); })}; invoke(t43556, NM(286), SITE(27787), t43557, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_23983, Value(0.9), 0)) {
{
(void)({ const Value t43560 = P15_23976; ({ const Value t43561[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t43560, NM(112), SITE(27788), t43561, uint32_t(5)); }); });
(void)({ const Value t43562 = P15_23976; ({ const Value t43563[] = {({ const Value t43564 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t43565[] = {Value(function(w2678, "", 1, {}, 2))}; invoke(t43564, NM(16), SITE(27789), t43565, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t43562, NM(275), SITE(27790), t43563, uint32_t(3)); }); });
for (Walk t43566(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t43566.next();) { Value a2_23988 = t43566.now();
(void)({ const Value t43567 = P15_23976; ({ const Value t43568[] = {a2_23988, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t43567, NM(112), SITE(27791), t43568, uint32_t(5)); }); });
}
{ double e_23989 = 0.0;
for (; (e_23989 < 4.0); (e_23989 = (e_23989 + 1.0))) {
(void)({ const Value t43570 = P15_23976; ({ const Value t43571[] = {Value((2.0 + (e_23989 * 5.0))), Value(0.0), Value(1.2), TX(97), Value(e_23989)}; invoke(t43570, NM(290), SITE(27792), t43571, uint32_t(5)); }); });
} }
(void)({ const Value t43572[] = {P15_23976, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_23984) & i32(15.0)))}; call(G.palm2_2022, undefined, t43572, uint32_t(5)); });
(void)({ const Value t43573[] = {P15_23976, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_23984 + 4.0)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43573, uint32_t(5)); });
(void)({ const Value t43574 = P15_23976; ({ const Value t43575[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2250, Jmod(s2_23984, 5.0)), element(G.ROOFS3_2251, Jmod(s2_23984, 4.0)), Value(2.0), Value(0.5)}; invoke(t43574, NM(95), SITE(27793), t43575, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t43576 = P15_23976; ({ const Value t43577[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t43576, NM(112), SITE(27794), t43577, uint32_t(5)); }); });
(void)({ const Value t43578 = P15_23976; ({ const Value t43579[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t43578, NM(112), SITE(27795), t43579, uint32_t(6)); }); });
(void)({ const Value t43580 = P15_23976; ({ const Value t43581[] = {element(listed({TX(2023), TX(2024), TX(2025), TX(2026)}), double(i32(s2_23984) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t43580, NM(39), SITE(27796), t43581, uint32_t(5)); }); });
(void)({ const Value t43582 = P15_23976; ({ const Value t43583[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_459, Value(0.3)}; invoke(t43582, NM(288), SITE(27797), t43583, uint32_t(5)); }); });
(void)({ const Value t43584[] = {P15_23976, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_23984) & i32(15.0)))}; call(G.palm2_2022, undefined, t43584, uint32_t(5)); });
(void)({ const Value t43585[] = {P15_23976, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_23984 + 6.0)) & i32(15.0)))}; call(G.palm2_2022, undefined, t43585, uint32_t(5)); });
{ double e_23990 = 0.0;
for (; (e_23990 < 3.0); (e_23990 = (e_23990 + 1.0))) {
(void)({ const Value t43587 = P15_23976; ({ const Value t43588[] = {Value((17.0 + (e_23990 * 1.4))), Value(0.0), Value(1.0), TX(97), Value(e_23990)}; invoke(t43587, NM(290), SITE(27798), t43588, uint32_t(5)); }); });
} }
}
}
}
(void)({ L3_23975; undefined; });
(void)({ Q5_23980; undefined; });
(void)({ X_23979; undefined; });
return undefined;
}
// tarp 75631
Value w2813(const Call& c) { (void)c;     Value S37_24960 = c[0]; Value x_24961 = c[1]; Value w_24962 = c[2]; Value h4_24963 = c[3]; Value col_24964 = c[4]; Value t45704 = c[5]; if (t45704.undef()) t45704 = Value(object()); const Value t45705 = t45704; needObject(t45705); Value stripe_24965 = get(t45705, NM(621), SITE(29125)); Value t45706 = get(t45705, NM(444), SITE(29126)); if (t45706.undef()) t45706 = Value(0.25); Value slope2_24966 = t45706; 
const Value t45707 = S37_24960; needObject(t45707); Value P15_24967 = get(t45707, NM(677), SITE(29127)); Value mat5_24968 = get(t45707, NM(269), SITE(29128)); Value r_24969 = get(t45707, NM(157), SITE(29129));
(void)({ const Value t45708 = P15_24967; ({ const Value t45709[] = {listed({listed({listed({Value(((num(x_24961) - (num(w_24962) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_24961) - (num(w_24962) / 2.0)) + 0.1)), h4_24963})}), listed({listed({Value((num(add(x_24961, Value((num(w_24962) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_24961, Value((num(w_24962) / 2.0)))) - 0.1)), add(h4_24963, slope2_24966)})})}), get(S37_24960, NM(665), SITE(29130)), get(S37_24960, NM(587), SITE(29131))}; invoke(t45708, NM(275), SITE(29132), t45709, uint32_t(3)); }); });
Value top3_24970 = listed({listed({Value(((num(x_24961) - (num(w_24962) / 2.0)) - 0.3)), Value((num(h4_24963) - 0.16))}), listed({Value((num(x_24961) - (num(w_24962) / 2.0))), add(h4_24963, Value(0.12))}), listed({add(x_24961, Value((num(w_24962) * 0.1))), Value((num(add(h4_24963, Value((num(slope2_24966) * 0.6)))) - 0.05))}), listed({add(add(x_24961, Value((num(w_24962) / 2.0))), Value(0.1)), add(add(h4_24963, slope2_24966), Value(0.12))}), listed({add(add(x_24961, Value((num(w_24962) / 2.0))), Value(0.35)), Value((num(add(h4_24963, slope2_24966)) - 0.2))})}); Value low9_24971 = Value(array());
{ double e_24972 = 6.0;
for (; (e_24972 >= 0.0); (e_24972 = (e_24972 - 1.0))) {
(void)({ const Value t45711 = low9_24971; ({ const Value t45712[] = {listed({Value(({ double t45714 = ((num(x_24961) - (num(w_24962) / 2.0)) - 0.3); (t45714 + (({ Value t45713 = add(w_24962, Value(0.65)); (num(t45713) * e_24972); }) / 6.0)); })), Value(({ double t45718 = ({ double t45716 = ({ double t45715 = (num(h4_24963) - 0.18); (t45715 + (((num(slope2_24966) * e_24972) / 6.0) * 0.9)); }); (t45716 - (truthy(double(i32(e_24972) & i32(1.0))) ? 0.0 : 0.13)); }); (t45718 - (0.04 * num(({ const Value t45717[] = {Value((40.0 + e_24972))}; call(r_24969, undefined, t45717, uint32_t(1)); })))); }))})}; invoke(t45711, NM(2), SITE(29133), t45712, uint32_t(1)); }); });
} }
(void)({ const Value t45719 = P15_24967; ({ const Value t45720[] = {({ Arr* t45721 = array(2); spread(t45721, top3_24970); spread(t45721, low9_24971); Value{t45721}; }), ({ const Value t45722[] = {col_24964}; call(mat5_24968, undefined, t45722, uint32_t(1)); })}; invoke(t45719, NM(274), SITE(29134), t45720, uint32_t(2)); }); });
if (truthy(stripe_24965)) {
{ double e_24973 = 0.0;
for (; (e_24973 < 3.0); (e_24973 = (e_24973 + 1.0))) {
{
double a2_24974 = ({ double t45724 = (num(x_24961) - (num(w_24962) / 2.0)); (t45724 + (num(w_24962) * (0.08 + (e_24973 * 0.33)))); }); double b_24975 = (num(w_24962) * 0.15); Value y_24976 = add(h4_24963, Value((num(slope2_24966) * (0.08 + (e_24973 * 0.33)))));
(void)({ const Value t45725 = P15_24967; ({ const Value t45726[] = {listed({listed({Value(a2_24974), add(y_24976, Value(0.08))}), listed({Value((a2_24974 + b_24975)), add(y_24976, Value(0.1))}), listed({Value(((a2_24974 + b_24975) + 0.06)), Value((num(y_24976) - 0.24))}), listed({Value((a2_24974 - 0.04)), Value((num(y_24976) - 0.24))})}), ({ const Value t45727[] = {stripe_24965}; call(mat5_24968, undefined, t45727, uint32_t(1)); }), Value(false)}; invoke(t45725, NM(274), SITE(29135), t45726, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// lo 76630
Value f2846(double X_25193, Value PY_25177, Value land2_25175, Value n3_25162, Value K_25161, double dx2_25183, Value z2_25180) { 
return ({ const Value t46185[] = {({ Value t46189 = get(({ Value t46186 = get(land2_25175, NM(655), SITE(29422)); element(t46186, add(n3_25162, Value(1.0))); }), NM(202), SITE(29423)); element(t46189, ({ const Value t46187 = land2_25175; ({ const Value t46188[] = {add(n3_25162, Value(1.0)), get(K_25161, NM(201), SITE(29424)), Value(Jround((X_25193 / dx2_25183)))}; invoke(t46187, NM(1414), SITE(29425), t46188, uint32_t(3)); }); })); }), z2_25180}; call(PY_25177, undefined, t46185, uint32_t(2)); });
}
// function 77091
Value w2897(const Call& c) { (void)c;   const Value c2_25547 = c.fn->held_()[0];  Value p_25582 = c[0]; Value i_25583 = c[1]; 
return ({ const Value t46945 = c2_25547; const Value t46946 = element(t46945, (truthy(i_25583) ? TX(116) : TX(117))); ({ const Value t46947[] = {element(p_25582, 0.0), Value((num(element(p_25582, 1.0)) - 1.0))}; call(t46946, t46945, t46947, uint32_t(2)); }); });
}
// shops 81101
Value f3011(double a2_26685, double ww_26686, double n3_26687, Value i_26658, Value P15_26655, Value K_26654, Value L3_26661, Value mat5_26657) { Globals& G = *now_; 
{ double e_26688 = 0.0;
for (; (e_26688 < n3_26687); (e_26688 = (e_26688 + 1.0))) {
{
double x_26689 = (a2_26685 + ((ww_26686 * e_26688) / n3_26687)); Value q2_26690 = ({ Value t49421 = G.STRONG_2406; element(t49421, Jmod(double(i32(({ double t49420 = (num(i_26658) * 3.0); (t49420 + e_26688); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49422 = P15_26655; ({ const Value t49423[] = {Value((x_26689 + 0.1)), Value(0.0), Value(((ww_26686 / n3_26687) - 0.2)), Value(3.3), ({ const Value t49424 = K_26654; ({ const Value t49425[] = {({ const Value t49426 = K_26654; ({ const Value t49427[] = {({ const Value t49428 = L3_26661; ({ const Value t49429[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49428, NM(296), SITE(31190), t49429, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49432 = (0.8 * num(get(L3_26661, NM(223), SITE(31191)))); (t49432 * num(({ const Value t49430 = L3_26661; ({ const Value t49431[] = {Value(0.3), Value(0.6)}; invoke(t49430, NM(298), SITE(31192), t49431, uint32_t(2)); }); }))); }))}; invoke(t49426, NM(263), SITE(31193), t49427, uint32_t(3)); }); })}; invoke(t49424, NM(262), SITE(31194), t49425, uint32_t(1)); }); })}; invoke(t49422, NM(112), SITE(31195), t49423, uint32_t(5)); }); });
(void)({ const Value t49433 = P15_26655; ({ const Value t49434[] = {Value((x_26689 + 0.1)), Value(2.6), Value(((ww_26686 / n3_26687) - 0.2)), Value(0.8), ({ const Value t49435[] = {q2_26690}; call(mat5_26657, undefined, t49435, uint32_t(1)); })}; invoke(t49433, NM(112), SITE(31196), t49434, uint32_t(5)); }); });
if (less(get(P15_26655, NM(264), SITE(31197)), Value(4.0), 1)) {
(void)({ const Value t49436 = P15_26655; ({ const Value t49437[] = {({ Value t49439 = G.FIRMS_2626; element(t49439, Jmod(double(i32(({ double t49438 = (num(i_26658) * 7.0); (t49438 + (e_26688 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26689 + ((ww_26686 / n3_26687) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49440 = K_26654; ({ const Value t49441[] = {(less(({ Value t49443 = ({ Value t49442 = element(q2_26690, 0.0); add(t49442, element(q2_26690, 1.0)); }); add(t49443, element(q2_26690, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2601), Value(0.95)}; invoke(t49440, NM(262), SITE(31198), t49441, uint32_t(2)); }); })}; invoke(t49436, NM(39), SITE(31199), t49437, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 81185
Value w3021(const Call& c) { (void)c;   const Value r_26747 = c.fn->held_()[0];  Value a2_26757 = c[0]; 
return (equal(a2_26757, Value(1.0)) ? Value(0.5) : ({ const Value t49528[] = {a2_26757}; call(r_26747, undefined, t49528, uint32_t(1)); }));
}
// q2 83721
Value f3029(double n3_26813, Value sd_26795, double b_26797) { Globals& G = *now_; 
return ({ const Value t49718[] = {sd_26795, Value((3300.0 + n3_26813)), Value(b_26797)}; call(G.hash_259, undefined, t49718, uint32_t(3)); });
}
// function 86245
Value w3058(const Call& c) { (void)c;   const Value c2_27177 = c.fn->held_()[0]; const Value P15_27169 = c.fn->held_()[1]; const Value a2_27170 = c.fn->held_()[2]; const Value h4_27171 = c.fn->held_()[3];  const Value t50331 = listOf(c[0]); Value x_27186 = element(t50331, 0.0); Value y_27187 = element(t50331, 1.0); Value i_27188 = c[1]; 
return ({ const Value t50332 = c2_27177; const Value t50333 = element(t50332, (truthy(i_27188) ? TX(116) : TX(117))); ({ const Value t50334[] = {({ const Value t50335 = P15_27169; ({ const Value t50336[] = {add(a2_27170, Value((num(x_27186) * num(h4_27171))))}; invoke(t50335, NM(113), SITE(31774), t50336, uint32_t(1)); }); }), ({ const Value t50337 = P15_27169; ({ const Value t50338[] = {Value((num(y_27187) * num(h4_27171)))}; invoke(t50337, NM(270), SITE(31775), t50338, uint32_t(1)); }); })}; call(t50333, t50332, t50334, uint32_t(2)); }); });
}
// function 87779
Value w3118(const Call& c) { (void)c;     Value v_27735 = c[0]; 
return Value(((num(v_27735) * 0.6) + 70.0));
}
// function 90798
Value w3150(const Call& c) { (void)c;   const Value q2_27958 = c.fn->held_()[0];  Value o_28011 = c[0]; 
return Value(((!truthy(get(o_28011, NM(552), SITE(32970))) && ({ Value t52512 = get(o_28011, NM(78), SITE(32971)); less(t52512, Value((num(get(q2_27958, NM(125), SITE(32972))) - 260.0)), 1); })) && ({ Value t52513 = get(o_28011, NM(78), SITE(32973)); less(t52513, add(get(q2_27958, NM(126), SITE(32974)), Value(260.0)), 0); })));
}
// put 92332
Value w3176(const Call& c) { (void)c;   const Value U2_28146 = c.fn->held_()[0]; const double X_28148 = num(c.fn->held_()[1]); const double z_28149 = num(c.fn->held_()[2]);  Value k_28172 = c[0]; Value x_28173 = c[1]; Value dz_28174 = c[2]; Value w_28175 = c[3]; Value h4_28176 = c[4]; Value t52678 = c[5]; if (t52678.undef()) t52678 = Value(0.0); Value sd_28177 = t52678; 
return ({ const Value t52679 = U2_28146; ({ const Value t52680[] = {add(TX(2192), k_28172), add(Value(X_28148), x_28173), add(Value(z_28149), dz_28174), w_28175, h4_28176, sd_28177, Value(function(w3177, "", 1, {k_28172, w_28175, h4_28176, sd_28177}, 2))}; invoke(t52679, NM(976), SITE(33102), t52680, uint32_t(7)); }); });
}
// function 93097
Value w3267(const Call& c) { (void)c;   const double end_28714 = num(c.fn->held_()[0]);  Value p_28717 = c[0]; 
return listed({Value((num(element(p_28717, 0.0)) * end_28714)), element(p_28717, 1.0)});
}
// boats 93601
Value f3314(Value K_29044, Value Q5_29045) { Globals& G = *now_; 
if (truthy(get(K_29044, NM(1629), SITE(34382)))) {
return undefined;
}
for (Walk t54807(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t54807.next();) { const Value t54808 = listOf(t54807.now()); Value z_29046 = element(t54808, 0.0); Value v_29047 = element(t54808, 1.0); Value G17_29048 = element(t54808, 2.0);
{
const Value t54810 = listOf(({ const Value t54809[] = {K_29044, z_29046, Value(20.0)}; call(G.span3_2998, undefined, t54809, uint32_t(3)); })); Value x02_29049 = element(t54810, 0.0); Value x12_29050 = element(t54810, 1.0); double off3_29051 = (num(v_29047) * num(get(K_29044, NM(153), SITE(34383))));
{ Box* i_29052 = box(Value(std::floor(((num(x02_29049) - off3_29051) / num(G17_29048)))));
for (bool t54811 = false;; t54811 = true) { if (t54811) { i_29052 = box(i_29052->v); (i_29052->v = Value((num(i_29052->v) + 1.0)));
 } if (!({ Value t54812 = i_29052->v; less(t54812, Value(std::ceil(((num(x12_29050) - off3_29051) / num(G17_29048)))), 2); })) break;
{

if (less(f3315(0.0, Q5_29045, z_29046, i_29052), Value(0.7), 1)) {
continue;
}
double X_29054 = ((num(({ Value t54813 = i_29052->v; add(t54813, f3315(1.0, Q5_29045, z_29046, i_29052)); })) * num(G17_29048)) + off3_29051);
if ((less(Value(X_29054), add(({ const Value t54814 = Q5_29045; ({ const Value t54815[] = {z_29046}; invoke(t54814, NM(125), SITE(34384), t54815, uint32_t(1)); }); }), Value(14.0)), 0) || (X_29054 > (num(({ const Value t54816 = Q5_29045; ({ const Value t54817[] = {z_29046}; invoke(t54816, NM(126), SITE(34385), t54817, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_29055 = ({ Value t54818 = get(K_29044, NM(201), SITE(34386)); (num(t54818) / num(add(z_29046, get(K_29044, NM(313), SITE(34387))))); }); Value P15_29056 = ({ const Value t54819[] = {K_29044, ({ const Value t54820 = K_29044; ({ const Value t54821[] = {Value(X_29054), z_29046}; invoke(t54820, NM(322), SITE(34388), t54821, uint32_t(2)); }); }), ({ const Value t54822 = K_29044; ({ const Value t54823[] = {Value(({ double t54828 = ({ Value t54826 = ({ const Value t54824 = Q5_29045; ({ const Value t54825[] = {Value(X_29054)}; invoke(t54824, NM(391), SITE(34389), t54825, uint32_t(1)); }); }); (num(t54826) - G.DEEP2_3034); }); (t54828 + (0.06 * std::sin(num(({ double t54827 = (num(get(K_29044, NM(153), SITE(34390))) * 0.9); add(Value(t54827), i_29052->v); }))))); })), z_29046}; invoke(t54822, NM(323), SITE(34391), t54823, uint32_t(2)); }); }), Value(m3_29055), ({ const Value t54829 = K_29044; ({ const Value t54830[] = {get(K_29044, NM(49), SITE(34392)), Value(0.7)}; invoke(t54829, NM(262), SITE(34393), t54830, uint32_t(2)); }); }), Value(Jsign(num(v_29047)))}; call(G.pen5_2492, undefined, t54819, uint32_t(6)); }); bool big3_29058 = less(f3315(2.0, Q5_29045, z_29046, i_29052), Value(0.4), 0);
(void)({ const double t54831 = 0.8; set(get(K_29044, NM(159), SITE(34394)), NM(182), Value(t54831), SITE(34395)); t54831; });
if (big3_29058) {
{
(void)({ const Value t54832 = P15_29056; ({ const Value t54833[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3316(listed({Value(206.0), Value(208.0), Value(204.0)}), K_29044)}; invoke(t54832, NM(512), SITE(34396), t54833, uint32_t(2)); }); });
(void)({ const Value t54834 = P15_29056; ({ const Value t54835[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t54836 = K_29044; ({ const Value t54837[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K_29044, NM(191), SITE(34397)), NM(223), SITE(34398))))))}; invoke(t54836, NM(262), SITE(34399), t54837, uint32_t(2)); }); })}; invoke(t54834, NM(512), SITE(34400), t54835, uint32_t(2)); }); });
(void)({ const Value t54838 = P15_29056; ({ const Value t54839[] = {({ const Value t54840 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t54841[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t54840, NM(16), SITE(34401), t54841, uint32_t(1)); }); })}; invoke(t54838, NM(275), SITE(34402), t54839, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t54842 = P15_29056; ({ const Value t54843[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3316(({ const Value t54845 = ({ Value t54844 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t54844, double(i32(Jmod(num(i_29052->v), 3.0)) & i32(3.0))); }); truthy(t54845) ? t54845 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K_29044)}; invoke(t54842, NM(512), SITE(34403), t54843, uint32_t(2)); }); });
(void)({ const Value t54846 = P15_29056; ({ const Value t54847[] = {Value((-0.6)), Value(1.5), Value(0.24), f3316(listed({Value(180.0), Value(140.0), Value(110.0)}), K_29044)}; invoke(t54846, NM(261), SITE(34404), t54847, uint32_t(4)); }); });
(void)({ const Value t54848 = P15_29056; ({ const Value t54849[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3316(listed({Value(70.0), Value(90.0), Value(120.0)}), K_29044), Value(Jmax(1.4, (0.4 * m3_29055)))}; invoke(t54848, NM(275), SITE(34405), t54849, uint32_t(3)); }); });
}
}
(void)({ Value t54853 = get(K_29044, NM(159), SITE(34407)); ({ const Value t54852 = ({ const Value t54850 = K_29044; ({ const Value t54851[] = {G.WARM20_2941, Value(0.28)}; invoke(t54850, NM(262), SITE(34406), t54851, uint32_t(2)); }); }); set(t54853, NM(27), t54852, SITE(34408)); t54852; }); });
{ double e_29062 = 0.0;
for (; (e_29062 < 4.0); (e_29062 = (e_29062 + 1.0))) {
(void)({ const Value t54855 = get(K_29044, NM(159), SITE(34409)); ({ const Value t54856[] = {Value(({ Value t54859 = ({ const Value t54857 = P15_29056; ({ const Value t54858[] = {Value(0.0)}; invoke(t54857, NM(113), SITE(34410), t54858, uint32_t(1)); }); }); (num(t54859) - (((4.0 - e_29062) * m3_29055) * 0.6)); })), ({ const Value t54860 = P15_29056; ({ const Value t54861[] = {Value(((-0.5) - (e_29062 * 0.7)))}; invoke(t54860, NM(270), SITE(34411), t54861, uint32_t(1)); }); }), Value((((4.0 - e_29062) * m3_29055) * 1.2)), Value(1.0)}; invoke(t54855, NM(46), SITE(34412), t54856, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// cave 93744
Value f3328(Value K_29150, Value t_29151) { Globals& G = *now_; 
const Value t55105 = K_29150; needObject(t55105); Value c2_29152 = get(t55105, NM(159), SITE(34557)); Value PX_29153 = get(t55105, NM(322), SITE(34558)); Value PY_29154 = get(t55105, NM(323), SITE(34559)); Value world_29155 = get(t55105, NM(149), SITE(34560)); Value box10_29156 = get(t55105, NM(112), SITE(34561)); Value right_29157 = get(t55105, NM(326), SITE(34562)); Value bot_29158 = get(t55105, NM(320), SITE(34563)); Value X02_29159 = get(t55105, NM(147), SITE(34564)); Value X12_29160 = get(t55105, NM(148), SITE(34565)); double TZ2_29161 = 29.0;
(void)f3334(K_29150, t_29151);
for (Walk t55106(get(t_29151, NM(77), SITE(34566))); t55106.next();) { Value h4_29162 = t55106.now();
{
if ((({ Value t55107 = get(h4_29162, NM(126), SITE(34567)); less(t55107, Value((num(X02_29159) - 40.0)), 0); }) || ({ Value t55108 = get(h4_29162, NM(125), SITE(34568)); less(t55108, add(X12_29160, Value(40.0)), 1); }))) {
{
if (((({ Value t55109 = get(h4_29162, NM(125), SITE(34569)); (num(t55109) - num(get(K_29150, NM(78), SITE(34570)))); }) > 0.0) && (({ Value t55110 = get(h4_29162, NM(125), SITE(34571)); (num(t55110) - num(get(K_29150, NM(78), SITE(34572)))); }) < 900.0))) {
(void)(void)(({ const Value t55111[] = {world_29155, h4_29162}; call(G.hallPlace_3005, undefined, t55111, uint32_t(2)); })), f3333();
}
continue;
}
}
Value Q5_29163 = ({ const Value t55112[] = {world_29155, h4_29162}; call(G.hallPlace_3005, undefined, t55112, uint32_t(2)); });
Value l_29165 = Value(array());
(void)f3330(get(h4_29162, NM(125), SITE(34573)), 1.0, 0.0, l_29165, h4_29162, world_29155);
Value n3_29167 = lengthOf(l_29165, SITE(34574));
(void)f3330(get(h4_29162, NM(126), SITE(34575)), (-1.0), 1.0, l_29165, h4_29162, world_29155);
Value p_29168 = ({ const Value t55119 = ({ Arr* t55113 = array(2); spread(t55113, ({ const Value t55114 = l_29165; ({ const Value t55115[] = {Value(0.0), n3_29167}; invoke(t55114, NM(231), SITE(34576), t55115, uint32_t(2)); }); })); spread(t55113, ({ const Value t55118 = ({ const Value t55116 = l_29165; ({ const Value t55117[] = {n3_29167}; invoke(t55116, NM(231), SITE(34577), t55117, uint32_t(1)); }); }); invoke(t55118, NM(221), SITE(34578), nullptr, uint32_t(0)); })); Value{t55113}; }); ({ const Value t55120[] = {Value(function(w3331, "", 1, {PX_29153, Value(TZ2_29161), PY_29154}, 2))}; invoke(t55119, NM(16), SITE(34579), t55120, uint32_t(1)); }); });
(void)({ const Value t55121 = c2_29152; invoke(t55121, NM(35), SITE(34580), nullptr, uint32_t(0)); });
(void)({ const Value t55122 = c2_29152; invoke(t55122, NM(179), SITE(34581), nullptr, uint32_t(0)); });
(void)({ const Value t55123 = p_29168; ({ const Value t55124[] = {Value(function(w3332, "", 2, {c2_29152}, 2))}; invoke(t55123, NM(21), SITE(34582), t55124, uint32_t(1)); }); });
(void)({ const Value t55125 = c2_29152; invoke(t55125, NM(184), SITE(34583), nullptr, uint32_t(0)); });
(void)({ const Value t55126 = c2_29152; invoke(t55126, NM(316), SITE(34584), nullptr, uint32_t(0)); });
(void)f3294(K_29150, Q5_29163);
(void)({ const Value t55127 = c2_29152; invoke(t55127, NM(40), SITE(34585), nullptr, uint32_t(0)); });
for (Walk t55128(listed({listed({Value(1.0), n3_29167}), listed({n3_29167, Value((num(lengthOf(p_29168, SITE(34586))) - 1.0))})})); t55128.next();) { const Value t55129 = listOf(t55128.now()); Value a2_29179 = element(t55129, 0.0); Value b_29180 = element(t55129, 1.0);
{
(void)({ const Value t55130 = c2_29152; invoke(t55130, NM(179), SITE(34587), nullptr, uint32_t(0)); });
{ Value i_29181 = a2_29179;
for (; less(i_29181, b_29180, 0); (i_29181 = Value((num(i_29181) + 1.0)))) {
(void)({ const Value t55132 = c2_29152; ({ const Value t55133[] = {element(element(p_29168, i_29181), 0.0), element(element(p_29168, i_29181), 1.0)}; invoke(t55132, NM(185), SITE(34588), t55133, uint32_t(2)); }); });
} }
(void)({ const Value t55140 = ({ const Value t55134 = K_29150; ({ const Value t55135[] = {({ const Value t55136 = K_29150; ({ const Value t55137[] = {({ const Value t55138 = get(K_29150, NM(191), SITE(34589)); ({ const Value t55139[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t55138, NM(296), SITE(34590), t55139, uint32_t(1)); }); }), get(get(K_29150, NM(191), SITE(34591)), NM(79), SITE(34592)), Value(0.1)}; invoke(t55136, NM(263), SITE(34593), t55137, uint32_t(3)); }); }), Value(0.9)}; invoke(t55134, NM(262), SITE(34594), t55135, uint32_t(2)); }); }); set(c2_29152, NM(178), t55140, SITE(34595)); t55140; });
(void)({ const double t55141 = 2.4; set(c2_29152, NM(182), Value(t55141), SITE(34596)); t55141; });
(void)({ const Value t55142 = c2_29152; invoke(t55142, NM(183), SITE(34597), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ box10_29156; undefined; });
(void)({ right_29157; undefined; });
(void)({ bot_29158; undefined; });
return undefined;
}
Value w3328(const Call& c) { (void)c;  return Value(f3328(c[0], c[1])); }
// function 98915
Value w3611(const Call& c) { (void)c;     Value v_31321 = c[0]; 
return Value((num(v_31321) * 0.85));
}
// function 99280
Value w3656(const Call& c) { (void)c;     Value q2_31579 = c[0]; 
return Value(equal(({ Value t60531; t60531 = ({ const Value t60532 = q2_31579; if (t60532.none()) goto L60530; get(t60532, NM(121), SITE(37699)); }); L60530: t60531; }), TX(2290)));
}
// fieldAt 104673
Value f3822(Value sc_32884, Value X_32885, Value z_32886, Value side7_32887) { Globals& G = *now_; 
Value n3_32888 = ({ const Value t63769[] = {z_32886}; call(G.rowOf2_3471, undefined, t63769, uint32_t(1)); }); Value w_32889 = get(sc_32884, NM(4), SITE(39289)); Value RG_32890 = get(get(sc_32884, NM(79), SITE(39290)), NM(399), SITE(39291)); Value T5_32891 = ({ const Value t63770 = f3799(sc_32884, X_32885, z_32886, n3_32888, side7_32887); truthy(t63770) ? t63770 : f3818(sc_32884, X_32885, z_32886, side7_32887); });
if (truthy(T5_32891)) {
return T5_32891;
}
Value r_32892 = f3796(sc_32884, X_32885, n3_32888, side7_32887);
if (truthy(r_32892)) {
return made(SHAPE(596), {element(r_32892, 0.0), element(r_32892, 1.0), Value(1.0), element(r_32892, 2.0), element(r_32892, 3.0), ({ Value t63771 = add(Value(((Jround((num(element(r_32892, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_32888); add(t63771, Value((less(side7_32887, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_3466, n3_32888), Value(1000.0), 3)) {
return null;
}
double W9_32893 = ((num(element(G.Z4_3466, n3_32888)) * 0.42) + 26.0); double off3_32894 = (W9_32893 * num(({ const Value t63772[] = {get(w_32889, NM(136), SITE(39292)), Value(949.0), n3_32888}; call(G.hash_259, undefined, t63772, uint32_t(3)); }))); double i_32895 = std::floor(((num(X_32885) - off3_32894) / W9_32893)); double k_32896 = (i_32895 + (less(side7_32887, Value(0.0), 1) ? G.OTHER_3467 : 0.0)); double X02_32897 = ((i_32895 * W9_32893) + off3_32894); const Value t63775 = listOf(({ const Value t63773 = w_32889; ({ const Value t63774[] = {Value(X02_32897)}; invoke(t63773, NM(426), SITE(39293), t63774, uint32_t(1)); }); })); Value ka_32898 = element(t63775, 0.0); Value kb_32899 = element(t63775, 1.0); Value t_32900 = element(t63775, 2.0); Value R4_32901 = element(RG_32890, (less(({ const Value t63776[] = {get(w_32889, NM(136), SITE(39294)), Value(951.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63776, uint32_t(4)); }), t_32900, 0) ? kb_32899 : ka_32898)); Value l_32902 = get(R4_32901, NM(890), SITE(39295));
if ((!truthy(({ Value t63778; t63778 = ({ const Value t63779 = l_32902; if (t63779.none()) goto L63777; lengthOf(t63779, SITE(39296)); }); L63777: t63778; })) || ({ Value t63781 = ({ const Value t63780[] = {get(w_32889, NM(136), SITE(39297)), add(Value(950.0), n3_32888), Value(k_32896)}; call(G.hash_259, undefined, t63780, uint32_t(3)); }); less(t63781, get(R4_32901, NM(1446), SITE(39298)), 1); }))) {
return null;
}
if (({ double t63783 = (num(X_32885) - X02_32897); (t63783 > (W9_32893 * (less(({ const Value t63782[] = {get(w_32889, NM(136), SITE(39299)), Value(955.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63782, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_32903 = ({ const Value t63784 = sc_32884; ({ const Value t63785[] = {element(l_32902, double(i32(({ Value t63787 = ({ const Value t63786[] = {get(w_32889, NM(136), SITE(39300)), Value(952.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63786, uint32_t(4)); }); (num(t63787) * num(lengthOf(l_32902, SITE(39301)))); })) | i32(0.0)))}; invoke(t63784, NM(979), SITE(39302), t63785, uint32_t(1)); }); });
return (truthy(({ const Value t63795 = global(NM(174), SITE(39310)); ({ const Value t63796[] = {q2_32903}; invoke(t63795, NM(1501), SITE(39311), t63796, uint32_t(1)); }); })) ? made(SHAPE(597), {({ const Value t63788[] = {get(get(w_32889, NM(79), SITE(39303)), NM(50), SITE(39304)), ({ const Value t63789 = sc_32884; ({ const Value t63790[] = {q2_32903}; invoke(t63789, NM(375), SITE(39305), t63790, uint32_t(1)); }); }), ({ const Value t63791 = get(sc_32884, NM(358), SITE(39306)); !t63791.none() ? t63791 : Value(200.0); }), ({ const Value t63792[] = {get(w_32889, NM(136), SITE(39307)), Value(956.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63792, uint32_t(4)); }), ({ const Value t63793[] = {get(w_32889, NM(136), SITE(39308)), Value(957.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63793, uint32_t(4)); })}; call(G.mown_834, undefined, t63788, uint32_t(5)); }), Value(X02_32897), Value((X02_32897 + (W9_32893 * (less(({ const Value t63794[] = {get(w_32889, NM(136), SITE(39309)), Value(955.0), Value(k_32896), n3_32888}; call(G.hash_259, undefined, t63794, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_32896 + 50000.0) * 64.0)), n3_32888)}) : null);
}
// rims 104880
Value f3845(Value sc_33117, Value out10_33118, Value S03_33119, Value S110_33120, Value bri_33121) { Globals& G = *now_; 
Value w_33122 = get(sc_33117, NM(4), SITE(39470)); Value land2_33123 = get(sc_33117, NM(79), SITE(39471)); Value id_33124 = get(get(w_33122, NM(79), SITE(39472)), NM(50), SITE(39473)); bool dry6_33125 = (equal(id_33124, TX(35)) && !truthy(get(sc_33117, NM(350), SITE(39474)))); Value green4_33126 = element(made(SHAPE(600), {TX(97), TX(97)}), id_33124);
if ((!truthy(green4_33126) && !dry6_33125)) {
return undefined;
}
for (Walk t64101(bri_33121); t64101.next();) { Value b_33127 = t64101.now();
{
if (truthy(({ const Value t64104 = ({ const Value t64103 = ({ const Value t64102 = get(b_33127, NM(398), SITE(39475)); truthy(t64102) ? t64102 : Value(less(get(b_33127, NM(479), SITE(39476)), Value((dry6_33125 ? 6.0 : 14.0)), 0)); }); truthy(t64103) ? t64103 : Value(less(S110_33120, Value((num(get(b_33127, NM(78), SITE(39477))) - 130.0)), 0)); }); truthy(t64104) ? t64104 : Value(less(S03_33119, add(get(b_33127, NM(76), SITE(39478)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_33128 = (num(({ Value t64105 = get(b_33127, NM(78), SITE(39479)); add(t64105, get(b_33127, NM(76), SITE(39480))); })) / 2.0);
for (Walk t64106(listed({Value((-1.0)), Value(1.0)})); t64106.next();) { Value side7_33129 = t64106.now();
for (Walk t64107(listed({Value((-1.0)), Value(1.0)})); t64107.next();) { Value bank7_33130 = t64107.now();
{
double key7_33131 = double(i32(num(({ Value t64108 = add(Value((num(get(b_33127, NM(78), SITE(39481))) * 4.0)), side7_33129); add(t64108, Value((num(bank7_33130) * 2.0))); }))) | i32(0.0));
{ Box* i_33132 = box(Value(0.0)); double D10_33133 = 6.0;
for (bool t64110 = false;; t64110 = true) { if (t64110) { i_33132 = box(i_33132->v); (i_33132->v = Value((num(i_33132->v) + 1.0)));
(void)(D10_33133 = ({ double t64109 = D10_33133; (t64109 + (1.9 + (D10_33133 * 0.03))); }));
 } if (!(D10_33133 < 190.0)) break;
{
Value q2_33135 = ({ Value t64112 = f3846(0.0, key7_33131, i_33132); add(t64112, Value((0.35 * num(({ const Value t64111[] = {Value(key7_33131), Value(1841.0), Value((D10_33133 / 11.0))}; call(G.noise_260, undefined, t64111, uint32_t(3)); }))))); });
if (less(q2_33135, Value((dry6_33125 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_33136 = ({ double t64113 = (less(side7_33129, Value(0.0), 0) ? 36.0 : 49.0); (t64113 + D10_33133); }); Value c2_33137 = add(Value(mid5_33128), ({ const Value t64114 = land2_33123; ({ const Value t64115[] = {b_33127, Value(z_33136), side7_33129}; invoke(t64114, NM(683), SITE(39482), t64115, uint32_t(3)); }); })); double want_33138 = (0.3 + (1.4 * num(f3846(1.0, key7_33131, i_33132))));
Value X02_33139 = add(c2_33137, Value((num(bank7_33130) * (((num(get(b_33127, NM(59), SITE(39483))) * 0.5) + (z_33136 * 0.06)) + 60.0)))); Value X12_33140 = c2_33137;
if ((({ double t64117 = ({ Value t64116 = X02_33139; Jmax(num(t64116), num(X12_33140)); }); (t64117 < (num(S03_33119) - 15.0)); }) || ({ double t64119 = ({ Value t64118 = X02_33139; Jmin(num(t64118), num(X12_33140)); }); less(Value(t64119), add(S110_33120, Value(15.0)), 1); }))) {
continue;
}
{ double e_33149 = 0.0;
for (; (e_33149 < 10.0); (e_33149 = (e_33149 + 1.0))) {
{
double m3_33150 = (num(({ Value t64121 = X02_33139; add(t64121, X12_33140); })) / 2.0);
if (less(({ const Value t64122 = land2_33123; ({ const Value t64123[] = {Value(m3_33150), Value(z_33136), side7_33129}; invoke(t64122, NM(332), SITE(39484), t64123, uint32_t(3)); }); }), Value(want_33138), 0)) {
(void)(X02_33139 = Value(m3_33150));
} else {
(void)(X12_33140 = Value(m3_33150));
}
}
} }
double X_33141 = (num(({ Value t64124 = X02_33139; add(t64124, X12_33140); })) / 2.0);
{ double e_33151 = 0.0;
for (; (e_33151 < 9.0); (e_33151 = (e_33151 + 1.0))) {
{
Value p2_33152 = ({ const Value t64126 = sc_33117; ({ const Value t64127[] = {Value(X_33141), out10_33118}; invoke(t64126, NM(193), SITE(39485), t64127, uint32_t(2)); }); }); Value o2_33153 = ({ Value t64128 = (less(side7_33129, Value(0.0), 0) ? get(p2_33152, NM(1698), SITE(39486)) : get(p2_33152, NM(1699), SITE(39487))); add(t64128, Value(D10_33133)); }); double u_33154 = ({ double t64129 = X_33141; (t64129 + (num(bank7_33130) * 3.0)); });
if ((std::fabs(({ Value t64136 = ({ const Value t64130 = sc_33117; ({ const Value t64131[] = {({ const Value t64132 = sc_33117; ({ const Value t64133[] = {Value(u_33154), out10_33118}; invoke(t64132, NM(193), SITE(39488), t64133, uint32_t(2)); }); }), side7_33129, o2_33153, Value(u_33154)}; invoke(t64130, NM(1204), SITE(39489), t64131, uint32_t(4)); }); }); (num(t64136) - num(({ const Value t64134 = sc_33117; ({ const Value t64135[] = {p2_33152, side7_33129, o2_33153, Value(X_33141)}; invoke(t64134, NM(1204), SITE(39490), t64135, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_33141 = ({ double t64137 = X_33141; (t64137 + (num(bank7_33130) * 1.5)); }));
}
} }
if (((less(Value(X_33141), S03_33119, 0) || less(Value(X_33141), S110_33120, 3)) || ((({ double t64138 = X_33141; (t64138 > (num(get(b_33127, NM(78), SITE(39491))) - 3.0)); }) && ({ double t64139 = X_33141; less(Value(t64139), add(get(b_33127, NM(76), SITE(39492)), Value(3.0)), 0); })) && (D10_33133 < 9.0)))) {
continue;
}
Value p_33142 = ({ const Value t64140 = sc_33117; ({ const Value t64141[] = {Value(X_33141), out10_33118}; invoke(t64140, NM(193), SITE(39493), t64141, uint32_t(2)); }); }); Value o_33143 = ({ Value t64142 = (less(side7_33129, Value(0.0), 0) ? get(p_33142, NM(1698), SITE(39494)) : get(p_33142, NM(1699), SITE(39495))); add(t64142, Value(D10_33133)); }); Value h4_33144 = ({ const Value t64143 = sc_33117; ({ const Value t64144[] = {p_33142, side7_33129, o_33143, Value(X_33141)}; invoke(t64143, NM(1204), SITE(39496), t64144, uint32_t(4)); }); });
if (!equal(({ const Value t64145 = sc_33117; ({ const Value t64146[] = {Value(X_33141), Value(z_33136), h4_33144}; invoke(t64145, NM(1506), SITE(39497), t64146, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_33145 = ({ const Value t64147[] = {Value(((num(({ const Value t64148 = sc_33117; ({ const Value t64149[] = {({ const Value t64150 = sc_33117; ({ const Value t64151[] = {Value((X_33141 + 3.0)), out10_33118}; invoke(t64150, NM(193), SITE(39498), t64151, uint32_t(2)); }); }), side7_33129, o_33143, Value((X_33141 + 3.0))}; invoke(t64148, NM(1204), SITE(39499), t64149, uint32_t(4)); }); })) - num(h4_33144)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_255, undefined, t64147, uint32_t(3)); }); Value hd_33146 = ({ const Value t64152[] = {Value(((num(({ const Value t64153 = sc_33117; ({ const Value t64154[] = {p_33142, side7_33129, add(o_33143, Value(3.0)), Value(X_33141)}; invoke(t64153, NM(1204), SITE(39500), t64154, uint32_t(4)); }); })) - num(h4_33144)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_255, undefined, t64152, uint32_t(3)); }); bool stone3_33147 = (dry6_33125 || less(q2_33135, Value(0.34), 0));
{ Box* m3_33155 = box(Value(0.0)); double M7_33156 = (1.0 + double(i32((num(f3846(2.0, key7_33131, i_33132)) * 2.6)) | i32(0.0)));
for (bool t64155 = false;; t64155 = true) { if (t64155) { m3_33155 = box(m3_33155->v); (m3_33155->v = Value((num(m3_33155->v) + 1.0)));
 } if (!less(m3_33155->v, Value(M7_33156), 0)) break;
(void)({ double t64160 = X_33141; double t64161 = (stone3_33147 ? ({ double t64158 = (dry6_33125 ? (0.5 + ({ double t64156 = (1.1 * num(f3846(3.0, key7_33131, i_33132))); (t64156 * num(f3846(3.0, key7_33131, i_33132))); })) : (0.7 + ({ double t64157 = (2.0 * num(f3846(3.0, key7_33131, i_33132))); (t64157 * num(f3846(3.0, key7_33131, i_33132))); }))); (t64158 * (truthy(m3_33155->v) ? 0.6 : 1.0)); }) : ({ double t64159 = (0.8 + (1.1 * num(f3846(4.0, key7_33131, i_33132)))); (t64159 * (truthy(m3_33155->v) ? 0.7 : 1.0)); })); Value t64162 = Value(function(w3847, "", 1, {Value(key7_33131), Value(reinterpret_cast<uint64_t>(m3_33155), 0), Value(reinterpret_cast<uint64_t>(i_33132), 0)}, 2)); f3837(sc_33117, out10_33118, p_33142, side7_33129, o_33143, t64160, z_33136, h4_33144, hx7_33145, hd_33146, t64161, (stone3_33147 ? null : green4_33126), t64162, num(m3_33155->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// roof3 106080
bool f4018(Value T5_34255, Value sc_34256, Value L3_34257, Value i_34258, Value out10_34259, Value acc_34260) { Globals& G = *now_; 
Value k_34261 = ({ const Value t65987[] = {get(get(get(sc_34256, NM(4), SITE(40890)), NM(79), SITE(40891)), NM(50), SITE(40892)), i_34258}; call(G.kindOf_640, undefined, t65987, uint32_t(2)); }); Value S37_34262 = element(G.SLABS_605, k_34261); Value f3_34263 = (truthy(S37_34262) ? Value(function(w4019, "", 0, {T5_34255, sc_34256, L3_34257, i_34258, S37_34262}, 2)) : element(G.BUILD_3555, k_34261));
(void)({ Value t65989; t65989 = ({ const Value t65990 = G.BESIDE3_3558; const Value t65991 = element(t65990, k_34261); if (t65991.none()) goto L65988; ({ const Value t65992[] = {T5_34255, sc_34256, L3_34257, i_34258}; call(t65991, t65990, t65992, uint32_t(4)); }); }); L65988: t65989; });
if (equal(k_34261, TX(141))) {
{ Value s2_34267 = add(get(i_34258, NM(78), SITE(40893)), Value(17.0));
for (; ({ Value t65994 = s2_34267; less(t65994, add(get(i_34258, NM(78), SITE(40894)), Value(80.0)), 0); }); (void)(s2_34267 = add(s2_34267, Value(7.875)))) {
{ double o_34268 = 28.5;
for (; (o_34268 < 50.0); (void)(o_34268 = (o_34268 + 5.5))) {
{

(void)({ const Value t65996 = L3_34257; ({ const Value t65997[] = {({ Value t65998 = s2_34267; f4020(t65998, o_34268, T5_34255); }), ({ Value t65999 = s2_34267; f4020(t65999, (o_34268 + 5.5), T5_34255); }), ({ Value t66000 = add(s2_34267, Value(7.875)); f4020(t66000, (o_34268 + 5.5), T5_34255); }), ({ Value t66001 = add(s2_34267, Value(7.875)); f4020(t66001, o_34268, T5_34255); }), ({ const Value t66002 = sc_34256; ({ const Value t66003[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t66002, NM(309), SITE(40895), t66003, uint32_t(1)); }); }), Value(3.0)}; invoke(t65996, NM(1660), SITE(40896), t65997, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_34263)) {
return false;
}
Value y_34264 = ({ const Value t66004[] = {T5_34255, sc_34256, L3_34257, i_34258, acc_34260}; call(f3_34263, undefined, t66004, uint32_t(5)); }); const Value t66005 = T5_34255; needObject(t66005); Value a2_34265 = get(t66005, NM(125), SITE(40897)); Value m3_34266 = get(i_34258, NM(78), SITE(40898));
for (Walk t66006((truthy(S37_34262) ? listed({add(get(S37_34262, NM(125), SITE(40899)), Value(2.0)), Value((num(get(S37_34262, NM(126), SITE(40900))) - 2.0))}) : (equal(k_34261, TX(149)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_34261, TX(139)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_34261, TX(148)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t66006.next();) { Value s2_34272 = t66006.now();
for (Walk t66007((truthy(S37_34262) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t66007.next();) { Value o_34273 = t66007.now();
{
if ((equal(k_34261, TX(144)) && !truthy(s2_34272))) {
continue;
}
double h4_34274 = (num((truthy(S37_34262) ? ({ const Value t66008 = S37_34262; ({ const Value t66009[] = {o_34273}; invoke(t66008, NM(202), SITE(40901), t66009, uint32_t(1)); }); }) : (equal(k_34261, TX(149)) ? ({ const Value t66010 = G.FLYING_625; ({ const Value t66011[] = {o_34273}; invoke(t66010, NM(202), SITE(40902), t66011, uint32_t(1)); }); }) : (equal(k_34261, TX(148)) ? ({ const Value t66012 = G.FAMILY_627; ({ const Value t66013[] = {o_34273}; invoke(t66012, NM(202), SITE(40903), t66013, uint32_t(1)); }); }) : ({ const Value t66016 = y_34264; !t66016.none() ? t66016 : ({ const Value t66014 = G.SWEPT_641; ({ const Value t66015[] = {s2_34272, o_34273}; invoke(t66014, NM(202), SITE(40904), t66015, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_34261, TX(145))) {
(void)({ const Value t66017 = L3_34257; ({ const Value t66018[] = {({ const Value t66019[] = {add(add(m3_34266, s2_34272), Value(0.8)), Value((num(o_34273) - 0.3)), Value(h4_34274)}; call(a2_34265, undefined, t66019, uint32_t(3)); }), ({ const Value t66020[] = {add(add(m3_34266, s2_34272), Value(0.8)), add(o_34273, Value(0.3)), Value(h4_34274)}; call(a2_34265, undefined, t66020, uint32_t(3)); }), ({ const Value t66021[] = {Value((num(add(m3_34266, s2_34272)) - 0.8)), add(o_34273, Value(0.3)), Value(h4_34274)}; call(a2_34265, undefined, t66021, uint32_t(3)); }), ({ const Value t66022[] = {Value((num(add(m3_34266, s2_34272)) - 0.8)), Value((num(o_34273) - 0.3)), Value(h4_34274)}; call(a2_34265, undefined, t66022, uint32_t(3)); }), G.LAMP6_3551, Value(G.UNDER2_3552)}; invoke(t66017, NM(1660), SITE(40905), t66018, uint32_t(6)); }); });
}
(void)({ const Value t66023 = get(out10_34259, NM(287), SITE(40906)); ({ const Value t66024[] = {made(SHAPE(607), {({ const Value t66025[] = {add(m3_34266, s2_34272), o_34273, Value((h4_34274 - 0.08))}; call(a2_34265, undefined, t66025, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t66026[] = {add(m3_34266, s2_34272), o_34273, Value(0.06)}; call(a2_34265, undefined, t66026, uint32_t(3)); })})}; invoke(t66023, NM(2), SITE(40907), t66024, uint32_t(1)); }); });
}
}
}
return true;
}
// function 109865
Value w4192(const Call& c) { (void)c;     Value x_35578 = c[0]; Value y_35579 = c[1]; 
return Value((num(x_35578) - num(y_35579)));
}
// P15 110148
Value f4224(Value q2_35889, double x_35890, double y_35891, Value at15_35875, Value p_35874) { 
return ({ const Value t68421[] = {q2_35889, Value(x_35890), add(get(p_35874, NM(220), SITE(42051)), Value(y_35891))}; call(at15_35875, undefined, t68421, uint32_t(3)); });
}
// bf 112600
double f4305(Value y_36462, Box* B13_36434, Value o_36449, Value r4_36443, Value rise_36450, Value back5_36451) { Globals& G = *now_; 
return ({ double t69920 = (num(B13_36434->v) - num(o_36449)); (t69920 + (num(({ const Value t69919[] = {Value(((num(y_36462) - num(get(r4_36443, NM(256), SITE(43361)))) / num(rise_36450)))}; call(G.clamp4_255, undefined, t69919, uint32_t(1)); })) * num(back5_36451))); });
}
Value w4305(const Call& c) { (void)c; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36449 = c.fn->held_()[1]; const Value r4_36443 = c.fn->held_()[2]; const Value rise_36450 = c.fn->held_()[3]; const Value back5_36451 = c.fn->held_()[4]; return Value(f4305(c[0], B13_36434, o_36449, r4_36443, rise_36450, back5_36451)); }
// function 112658
Value w4324(const Call& c) { (void)c;   const Value q2_36541 = c.fn->held_()[0]; const double nl_36546 = num(c.fn->held_()[1]);  Value __36556 = c[0]; Value i_36557 = c[1]; 
return ({ Value t70016 = get(q2_36541, NM(256), SITE(43413)); add(t70016, Value(({ Value t70015 = get(q2_36541, NM(202), SITE(43414)); (num(t70015) * (truthy(({ const Value t70014 = get(q2_36541, NM(15), SITE(43415)); !truthy(t70014) ? t70014 : Value(less(get(q2_36541, NM(4), SITE(43416)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_36557)) / nl_36546)))) : (num(i_36557) / nl_36546))); }))); });
}
// at_ 112658
double f4328(Value y2_36564, Value p_36540, Value q2_36541) { Globals& G = *now_; 
Value g_36565 = ({ const Value t70018[] = {p_36540, ({ const Value t70019[] = {y2_36564, add(get(q2_36541, NM(256), SITE(43418)), Value(0.02)), Value((num(get(q2_36541, NM(257), SITE(43419))) - 0.02))}; call(G.clamp4_255, undefined, t70019, uint32_t(3)); })}; call(G.span5_3768, undefined, t70018, uint32_t(2)); });
return (truthy(g_36565) ? (({ Value t70020 = element(g_36565, 1.0); (num(t70020) - num(element(g_36565, 0.0))); }) / 2.0) : 0.0);
}
// top3 112880
Value f4370(Value s2_36807) { 
return (truthy(get(s2_36807, NM(278), SITE(43615))) ? get(get(s2_36807, NM(278), SITE(43608)), NM(257), SITE(43609)) : (truthy(get(s2_36807, NM(1206), SITE(43614))) ? Value(({ Value t70294 = get(s2_36807, NM(257), SITE(43610)); Jmax(num(t70294), num(get(get(s2_36807, NM(1206), SITE(43611)), NM(257), SITE(43612)))); })) : get(s2_36807, NM(257), SITE(43613))));
}
// sheet 113244
Value w4422(const Call& c) { (void)c;   const Value at15_37107 = c.fn->held_()[0]; const Value ex_37105 = c.fn->held_()[1]; const Value eb_37106 = c.fn->held_()[2];  Value x_37112 = c[0]; Value b_37113 = c[1]; 
return f4420(x_37112, Value(0.0), b_37113, ex_37105, eb_37106);
}
// function 114762
Value w4543(const Call& c) { (void)c;   const double f3_37877 = num(c.fn->held_()[0]);  Value v_37878 = c[0]; 
return Value((num(v_37878) * f3_37877));
}
// pt 115058
Value f4584(double t_38123, Value a2_38117, Value b_38118, Value sag_38119) { 
return listed({({ Value t72656 = element(a2_38117, 0.0); add(t72656, Value((({ Value t72655 = element(b_38118, 0.0); (num(t72655) - num(element(a2_38117, 0.0))); }) * t_38123))); }), Value(({ Value t72659 = ({ Value t72658 = element(a2_38117, 1.0); add(t72658, Value((({ Value t72657 = element(b_38118, 1.0); (num(t72657) - num(element(a2_38117, 1.0))); }) * t_38123))); }); (num(t72659) - (((4.0 * num(sag_38119)) * t_38123) * (1.0 - t_38123))); })), ({ Value t72661 = element(a2_38117, 2.0); add(t72661, Value((({ Value t72660 = element(b_38118, 2.0); (num(t72660) - num(element(a2_38117, 2.0))); }) * t_38123))); })});
}
// function 115217
Value w4607(const Call& c) { (void)c;   const Value near13_38266 = c.fn->held_()[0]; const Value hh_38265 = c.fn->held_()[1]; const double H6_38249 = num(c.fn->held_()[2]); const Value a0_38261 = c.fn->held_()[3]; const Value b0_38262 = c.fn->held_()[4];  Value p_38287 = c[0]; 
return Value((f4600(p_38287, hh_38265, H6_38249, a0_38261, b0_38262) - 0.3));
}
// function 115284
Value w4613(const Call& c) { (void)c;     const Value t72955 = listOf(c[0]); Value s3_38332 = element(t72955, 0.0); Value z_38333 = element(t72955, 1.0); Value size2_38334 = element(t72955, 2.0); Value paint4_38335 = element(t72955, 3.0); Value H6_38336 = element(t72955, 4.0); 
return made(SHAPE(665), {s3_38332, z_38333, size2_38334, paint4_38335, H6_38336});
}
// at15 118435
Value f4684(Value z_38736, double d_38737, Value y02_38731, Value y12_38732, Value trim__38666, Value two8_38651, Value body__38665, Value D10_38660, Value A3_38644, Value high4_38643, Value S37_38642) { 
Value o_38739 = f4685(0.6, y02_38731, y12_38732, z_38736, d_38737, trim__38666, two8_38651, body__38665, D10_38660, A3_38644, high4_38643, S37_38642);
return f4679((({ Value t73528 = lengthOf(({ const Value t73526 = o_38739; ({ const Value t73527[] = {Value(function(w4687, "", 1, {}, 2))}; invoke(t73526, NM(53), SITE(45800), t73527, uint32_t(1)); }); }), SITE(45801)); less(t73528, Value((num(lengthOf(o_38739, SITE(45802))) * 0.3)), 1); }) ? o_38739 : f4685(0.16, y02_38731, y12_38732, z_38736, d_38737, trim__38666, two8_38651, body__38665, D10_38660, A3_38644, high4_38643, S37_38642)), 2.0);
}
// fine 118644
Value w4721(const Call& c) { Globals& G = *now_; (void)c;   const double k_38909 = num(c.fn->held_()[0]); const double W9_38910 = num(c.fn->held_()[1]); const double H6_38911 = num(c.fn->held_()[2]); const Value top3_38914 = c.fn->held_()[3]; const Value d_38912 = c.fn->held_()[4];  Value x_38935 = c[0]; 
Value v_38936 = ({ const Value t73676[] = {Value(((num(x_38935) * k_38909) + 4.0)), Value(4.0), Value((W9_38910 - 6.0))}; call(G.clamp4_255, undefined, t73676, uint32_t(3)); }); double i_38937 = std::floor(num(v_38936));
return ({ const Value t73677[] = {f4722(i_38937, H6_38911, top3_38914, k_38909, d_38912, W9_38910), f4722((i_38937 + 1.0), H6_38911, top3_38914, k_38909, d_38912, W9_38910), Value((num(v_38936) - i_38937))}; call(G.mix3_256, undefined, t73677, uint32_t(3)); });
}
// function 119106
Value w4810(const Call& c) { (void)c;   const Value back0_39223 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1];  Value u_39410 = c[0]; 
return add(back0_39223, Value((num(u_39410) * (num(len2_38979) - num(back0_39223)))));
}
// wide 119129
Value w4819(const Call& c) { (void)c;   const Value X__39236 = c.fn->held_()[0]; const Value skin3_39237 = c.fn->held_()[1]; const Value W9_39212 = c.fn->held_()[2]; const Value E2_38967 = c.fn->held_()[3]; const Value len2_38979 = c.fn->held_()[4];  Value y_39432 = c[0]; 
return f4794(y_39432, ({ const Value t75010 = skin3_39237; ({ const Value t75011[] = {y_39432}; invoke(t75010, NM(596), SITE(46640), t75011, uint32_t(1)); }); }), W9_39212, E2_38967, len2_38979);
}
// function 119164
Value w4826(const Call& c) { (void)c;   const Value q2_39467 = c.fn->held_()[0]; const Value ring7_39225 = c.fn->held_()[1]; const Value nor_39228 = c.fn->held_()[2];  const Value t75026 = listOf(c[0]); Value a2_39472 = element(t75026, 0.0); Value b_39473 = element(t75026, 1.0); 
return made(SHAPE(671), {({ const Value t75027[] = {element(element(ring7_39225, a2_39472), b_39473)}; call(q2_39467, undefined, t75027, uint32_t(1)); }), ({ const Value t75028[] = {element(element(nor_39228, a2_39472), b_39473)}; call(q2_39467, undefined, t75028, uint32_t(1)); })});
}
// bump2 119624
Value w4908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40002 = c[0]; Value y02_40003 = c[1]; Value y12_40004 = c[2]; Value kind3_40005 = c[3]; Value w_40006 = c[4]; Value t75331 = c[5]; if (t75331.undef()) t75331 = Value((num(w_40006) - 3.0)); Value w0_40007 = t75331; Value t75332 = c[6]; if (t75332.undef()) t75332 = Value(0.0); Value b_40008 = t75332; 
Value d_40009 = ({ const Value t75333[] = {y02_40003, w0_40007, y12_40004, w_40006, Value(Jmin(4.0, ((num(y12_40004) - num(y02_40003)) / 3.0))), Value(0.0), b_40008}; call(G.pan2_4005, undefined, t75333, uint32_t(7)); }); const Value t75334 = listOf(element(G.COLB_4016, kind3_40005)); Value lo_40010 = element(t75334, 0.0); Value hi_40011 = element(t75334, 1.0);
if (!equal(kind3_40005, TX(1544))) {
(void)({ const Value t75335 = P15_40002; ({ const Value t75336[] = {d_40009, lo_40010}; invoke(t75335, NM(201), SITE(46770), t75336, uint32_t(2)); }); });
}
(void)({ const Value t75337 = P15_40002; ({ const Value t75338[] = {d_40009, y02_40003, add(y12_40004, b_40008), (equal(kind3_40005, TX(1523)) ? listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.35), TX(242), Value(0.1)}), listed({Value(0.55), hi_40011, Value(0.9)}), listed({Value(0.8), hi_40011, Value(0.2)}), listed({Value(1.0), TX(263), Value(0.8)})}) : listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.6), hi_40011, Value(0.0)}), listed({Value(1.0), hi_40011, Value((equal(kind3_40005, TX(1544)) ? 0.3 : 0.75))})}))}; invoke(t75337, NM(265), SITE(46771), t75338, uint32_t(4)); }); });
if (!equal(kind3_40005, TX(1544))) {
(void)({ const Value t75339 = P15_40002; ({ const Value t75340[] = {d_40009, Value((-num(w_40006))), w_40006, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.1), TX(242), Value(0.0)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t75339, NM(1868), SITE(46772), t75340, uint32_t(4)); }); });
}
(void)({ const Value t75341 = P15_40002; ({ const Value t75342[] = {d_40009, Value(0.45), TX(242), Value(0.5)}; invoke(t75341, NM(203), SITE(46773), t75342, uint32_t(4)); }); });
return undefined;
}
// plate5 119651
Value w4909(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40012 = c[0]; Value y_40013 = c[1]; Value t75343 = c[2]; if (t75343.undef()) t75343 = TX(2611); Value t_40014 = t75343; Value t75344 = c[3]; if (t75344.undef()) t75344 = Value(0.0); Value x_40015 = t75344; Value col_40016 = c[4]; 
const Value t75345 = listOf(element(G.plateOf_4021, t_40014)); Value w_40017 = element(t75345, 0.0); Value h4_40018 = element(t75345, 1.0);
(void)({ const Value t75346 = P15_40012; ({ const Value t75347[] = {x_40015, y_40013, w_40017, h4_40018}; invoke(t75346, NM(614), SITE(46774), t75347, uint32_t(4)); }); });
if (truthy(col_40016)) {
(void)({ const Value t75348 = P15_40012; ({ const Value t75349[] = {({ const Value t75350[] = {Value(((num(x_40015) - (num(w_40017) / 2.0)) + 0.6)), Value(((num(y_40013) - (num(h4_40018) / 2.0)) + 0.6)), Value((num(add(x_40015, Value((num(w_40017) / 2.0)))) - 0.6)), Value((num(add(y_40013, Value((num(h4_40018) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx2_4003, undefined, t75350, uint32_t(5)); }), col_40016}; invoke(t75348, NM(201), SITE(46775), t75349, uint32_t(2)); }); });
}
(void)({ const Value t75351 = P15_40012; ({ const Value t75352[] = {({ const Value t75353[] = {Value((num(x_40015) - (num(w_40017) / 2.0))), Value((num(y_40013) - (num(h4_40018) / 2.0))), add(x_40015, Value((num(w_40017) / 2.0))), add(y_40013, Value((num(h4_40018) / 2.0)))}; call(G.bx2_4003, undefined, t75353, uint32_t(4)); }), Value((num(y_40013) - (num(h4_40018) / 2.0))), add(y_40013, Value((num(h4_40018) / 2.0))), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t75351, NM(265), SITE(46776), t75352, uint32_t(4)); }); });
return undefined;
}
// S37 123698
double f4956(double v_40245, double s2_40240) { 
return (v_40245 * s2_40240);
}
// up6 139734
Value f5022(double d_40718, double h4_40719, Value Y_40708, double F6_40709) { 
return add(({ const Value t77161[] = {Value(d_40718)}; call(Y_40708, undefined, t77161, uint32_t(1)); }), Value(((h4_40719 * F6_40709) / d_40718)));
}
// function 142678
Value w5037(const Call& c) { (void)c;   const double s2_40844 = num(c.fn->held_()[0]);  const Value t77441 = listOf(c[0]); Value u_40851 = element(t77441, 0.0); Value v_40852 = element(t77441, 1.0); 
return listed({Value((num(u_40851) * s2_40844)), v_40852});
}
// function 147054
Value w5083(const Call& c) { (void)c;     Value v_41275 = c[0]; 
return Value(((num(v_41275) * 0.98) + 6.0));
}
// page4 158473
Value f5189(Value s2_41814, Value arg_41815, Box* own9_41648, Value K_41634, Box* ours3_41658, Box* cap4_41665, Box* sec7_41670, Box* par_41671, Box* ch2_41654, Box* go4_41655, Box* money2_41667, Box* stamp3_41647, Box* low9_41666, Box* HANDS2_41636, Box* ready7_41649, Box* cond2_41656, Box* round53_41668, Box* clamp54_41669, Box* needs2_41672, Box* GEAR2_41638, Box* die2_41653) { Globals& G = *now_; 
const Value t79328 = listOf(({ const Value t79326 = Value(toStr(arg_41815)); ({ const Value t79327[] = {TX(129)}; invoke(t79326, NM(20), SITE(49353), t79327, uint32_t(1)); }); })); Value id_41816 = element(t79328, 0.0); Value key7_41817 = element(t79328, 1.0); Value c2_41818 = ({ const Value t79329[] = {s2_41814, id_41816}; call(own9_41648->v, undefined, t79329, uint32_t(2)); });
if (!truthy(c2_41818)) {
return null;
}
Value base10_41819 = made(SHAPE(750), {TX(1213), Value(1.0), get(c2_41818, NM(140), SITE(49354)), ({ const Value t79330 = K_41634; ({ const Value t79331[] = {c2_41818}; invoke(t79330, NM(2033), SITE(49355), t79331, uint32_t(1)); }); }), listed({TX(223), get(c2_41818, NM(50), SITE(49356))}), TX(2895), ({ const Value t79332[] = {get(c2_41818, NM(140), SITE(49357))}; call(ours3_41658->v, undefined, t79332, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t79336 = get(c2_41818, NM(477), SITE(49358)); !truthy(t79336) ? t79336 : Value(equal(({ Value t79334; t79334 = ({ const Value t79335 = get(c2_41818, NM(1992), SITE(49359)); if (t79335.none()) goto L79333; get(t79335, NM(115), SITE(49360)); }); L79333: t79334; }), TX(2825))); }))) {
return f5200(s2_41814, c2_41818, base10_41819, stamp3_41647, ch2_41654, low9_41666, HANDS2_41636, sec7_41670, par_41671, round53_41668, money2_41667, clamp54_41669);
}
if (truthy(({ const Value t79340 = ({ const Value t79338 = ({ const Value t79337 = key7_41817; !truthy(t79337) ? t79337 : element(G.KITS_121, key7_41817); }); !truthy(t79338) ? t79338 : element(f5213(s2_41814), key7_41817); }); !truthy(t79340) ? t79340 : Value(({ Value t79339 = get(c2_41818, NM(140), SITE(49361)); equal(t79339, get(element(G.KITS_121, key7_41817), NM(6), SITE(49362))); })); }))) {
return f5194(s2_41814, c2_41818, key7_41817, base10_41819, ready7_41649, ch2_41654, cap4_41665, cond2_41656, ours3_41658, sec7_41670, par_41671, money2_41667, stamp3_41647, needs2_41672, K_41634, GEAR2_41638);
}
if (truthy(({ const Value t79342 = ({ const Value t79341 = key7_41817; !truthy(t79341) ? t79341 : element(G.DOOMED_122, key7_41817); }); !truthy(t79342) ? t79342 : Value(equal(f5221(s2_41814, c2_41818, die2_41653), key7_41817)); }))) {
return f5204(s2_41814, c2_41818, key7_41817, base10_41819, HANDS2_41636, ch2_41654, stamp3_41647);
}
if (truthy(({ const Value t79344 = ({ const Value t79343 = get(c2_41818, NM(86), SITE(49363)); !truthy(t79343) ? t79343 : get(c2_41818, NM(477), SITE(49364)); }); !truthy(t79344) ? t79344 : Value(!truthy(get(c2_41818, NM(2006), SITE(49365)))); }))) {
{
Value k_41823 = get(get(c2_41818, NM(477), SITE(49366)), NM(163), SITE(49367));
return ({ Obj* t79345 = object(4); copyInto(t79345, base10_41819); t79345->put(NM(39), glue({({ const Value t79346[] = {get(element(G.KITS_121, k_41823), NM(100), SITE(49368))}; call(cap4_41665->v, undefined, t79346, uint32_t(1)); }), TX(2898), ({ const Value t79347[] = {get(element(G.KITS_121, k_41823), NM(1236), SITE(49369))}; call(cap4_41665->v, undefined, t79347, uint32_t(1)); }), TX(2899)})); t79345->put(NM(1910), listed({listed({TX(2900), glue({({ const Value t79348[] = {({ const Value t79349[] = {get(element(G.KITS_121, k_41823), NM(6), SITE(49370))}; call(par_41671->v, undefined, t79349, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79348, uint32_t(1)); }), TX(2767)})}), listed({TX(2901), glue({({ const Value t79350[] = {({ const Value t79351[] = {get(c2_41818, NM(140), SITE(49371))}; call(par_41671->v, undefined, t79351, uint32_t(1)); })}; call(sec7_41670->v, undefined, t79350, uint32_t(1)); }), TX(2767)})})})); t79345->put(NM(2032), listed({made(SHAPE(751), {TX(2902), TX(2903), listed({({ const Value t79352[] = {TX(2904), listed({TX(2905), get(c2_41818, NM(50), SITE(49372))}), made(SHAPE(752), {Value(G.GASKETS_4995), Value(3.0), Value(1.0), glue({({ const Value t79353[] = {get(element(G.KITS_121, k_41823), NM(100), SITE(49373))}; call(cap4_41665->v, undefined, t79353, uint32_t(1)); }), TX(2906)}), (!truthy(f5210(s2_41814, c2_41818, stamp3_41647)) ? TX(2894) : (truthy(get(c2_41818, NM(2035), SITE(49375))) ? TX(2907) : (less(lengthOf(f5206(s2_41814), SITE(49374)), Value(1.0), 1) ? TX(2908) : TX(2))))})}; call(ch2_41654->v, undefined, t79352, uint32_t(3)); })})})})); Value{t79345}; });
}
}
Value l_41820 = ({ const Value t79356 = ({ const Value t79354 = global(NM(51), SITE(49376)); ({ const Value t79355[] = {G.KITS_121}; invoke(t79354, NM(468), SITE(49377), t79355, uint32_t(1)); }); }); ({ const Value t79357[] = {Value(function(w5190, "", 1, {c2_41818}, 2))}; invoke(t79356, NM(53), SITE(49378), t79357, uint32_t(1)); }); }); Value g_41821 = get(base10_41819, NM(2032), SITE(49379)); Value d_41822 = f5221(s2_41814, c2_41818, die2_41653);
for (Walk t79358(l_41820); t79358.next();) { Value k_41825 = t79358.now();
if (truthy(element(f5213(s2_41814), k_41825))) {
{
Value q2_41826 = element(G.KITS_121, k_41825); Value from3_41827 = ({ const Value t79363 = ({ const Value t79361 = ({ const Value t79359 = global(NM(51), SITE(49380)); ({ const Value t79360[] = {get(q2_41826, NM(130), SITE(49381))}; invoke(t79359, NM(1329), SITE(49382), t79360, uint32_t(1)); }); }); ({ const Value t79362[] = {Value(function(w5191, "", 1, {}, 2))}; invoke(t79361, NM(53), SITE(49383), t79362, uint32_t(1)); }); }); ({ const Value t79364[] = {Value(function(w5192, "", 1, {}, 2))}; invoke(t79363, NM(16), SITE(49384), t79364, uint32_t(1)); }); });
(void)({ const Value t79365 = g_41821; ({ const Value t79366[] = {made(SHAPE(751), {get(q2_41826, NM(65), SITE(49385)), get(q2_41826, NM(39), SITE(49386)), listed({({ const Value t79367[] = {TX(2909), listed({TX(1213), glue({get(c2_41818, NM(50), SITE(49387)), TX(129), k_41825})}), made(SHAPE(753), {glue({TX(2910), f5268(({ const Value t79368[] = {k_41825}; call(G.eveningsOf_4998, undefined, t79368, uint32_t(1)); })), TX(2911), ({ const Value t79369[] = {({ Value t79373 = ({ const Value t79370[] = {k_41825}; call(G.partsOf2_4997, undefined, t79370, uint32_t(1)); }); add(t79373, ({ const Value t79371 = global(NM(14), SITE(49388)); ({ Arr* t79372 = array(1); spread(t79372, from3_41827); const Value t79372r = invoke(t79371, NM(251), SITE(49389), t79372->a, uint32_t(t79372->n)); keep(t79372); t79372r; }); })); })}; call(money2_41667->v, undefined, t79369, uint32_t(1)); }), TX(2912), ({ const Value t79374[] = {({ Value t79378 = ({ const Value t79375[] = {k_41825}; call(G.partsOf2_4997, undefined, t79375, uint32_t(1)); }); add(t79378, ({ const Value t79376 = global(NM(14), SITE(49390)); ({ Arr* t79377 = array(1); spread(t79377, from3_41827); const Value t79377r = invoke(t79376, NM(250), SITE(49391), t79377->a, uint32_t(t79377->n)); keep(t79377); t79377r; }); })); })}; call(money2_41667->v, undefined, t79374, uint32_t(1)); }), TX(2884)})})}; call(go4_41655->v, undefined, t79367, uint32_t(3)); })})})}; invoke(t79365, NM(2), SITE(49392), t79366, uint32_t(1)); }); });
}
}
}
if (truthy(d_41822)) {
{
Value D10_41830 = element(G.DOOMED_122, d_41822); Value x_41831 = get(get(s2_41814, NM(2003), SITE(49393)), NM(2006), SITE(49394)); bool struck_41832 = (!!truthy(x_41831) && !equal(get(x_41831, NM(1527), SITE(49395)), TX(64)));
(void)({ const Value t79379 = g_41821; ({ const Value t79380[] = {made(SHAPE(754), {get(D10_41830, NM(65), SITE(49396)), Value(struck_41832), (struck_41832 ? TX(2913) : get(D10_41830, NM(546), SITE(49397))), listed({({ const Value t79381[] = {(struck_41832 ? TX(2914) : TX(2915)), listed({TX(1213), glue({get(c2_41818, NM(50), SITE(49398)), TX(129), d_41822})})}; call(go4_41655->v, undefined, t79381, uint32_t(2)); })})})}; invoke(t79379, NM(2), SITE(49399), t79380, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t79382 = l_41820; ({ const Value t79383[] = {Value(function(w5193, "", 1, {s2_41814}, 2))}; invoke(t79382, NM(56), SITE(49400), t79383, uint32_t(1)); }); }))) {
(void)({ const Value t79384 = g_41821; ({ const Value t79385[] = {made(SHAPE(751), {(truthy(({ const Value t79386 = f5213(s2_41814); !truthy(t79386) ? t79386 : lengthOf(g_41821, SITE(49401)); })) ? TX(2916) : TX(2917)), TX(2918), listed({({ const Value t79387[] = {TX(2919), listed({TX(2920), get(c2_41818, NM(50), SITE(49402))}), made(SHAPE(755), {Value(1.0), TX(2921)})}; call(ch2_41654->v, undefined, t79387, uint32_t(3)); })})})}; invoke(t79384, NM(2), SITE(49403), t79385, uint32_t(1)); }); });
}
return ({ Obj* t79388 = object(2); copyInto(t79388, base10_41819); t79388->put(NM(39), (truthy(lengthOf(g_41821, SITE(49404))) ? TX(2922) : TX(2923))); Value{t79388}; });
}
Value w5189(const Call& c) { (void)c; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_41634 = c.fn->held_()[1]; Box* ours3_41658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_41665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_41670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_41671 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_41654 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_41655 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_41667 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_41666 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_41636 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_41649 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_41656 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41668 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp54_41669 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_41672 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_41638 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_41653 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5189(c[0], c[1], own9_41648, K_41634, ours3_41658, cap4_41665, sec7_41670, par_41671, ch2_41654, go4_41655, money2_41667, stamp3_41647, low9_41666, HANDS2_41636, ready7_41649, cond2_41656, round53_41668, clamp54_41669, needs2_41672, GEAR2_41638, die2_41653)); }
// function 158098
Value w5229(const Call& c) { (void)c;   Box* bodily_41695 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_41919 = c[0]; 
return Value(!f5227(x_41919, FAULTS2_41637));
}
// function 160262
Value w5361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42354 = c[0]; 
return Value(equal(get(({ Value t80746 = G.CARS4_5039; element(t80746, get(c2_42354, NM(140), SITE(50639))); }), NM(57), SITE(50640)), TX(1327)));
}
// function 160575
Value w5410(const Call& c) { (void)c;   const Value n3_42510 = c.fn->held_()[0];  Value x_42511 = c[0]; 
return Value(equal(get(x_42511, NM(1540), SITE(51147)), n3_42510));
}
// function 162635
Value w5541(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42952 = c.fn->held_()[0]; const Value q2_42974 = c.fn->held_()[1];  Value r_42986 = c[0]; 
return ({ const Value t83443[] = {s2_42952, q2_42974, made(SHAPE(525), {r_42986})}; call(G.isThere_5247, undefined, t83443, uint32_t(3)); });
}
// function 163678
Value w5606(const Call& c) { (void)c;   const Value s2_43202 = c.fn->held_()[0];  Value p4_43246 = c[0]; 
return ({ const Value t84038 = p4_43246; ({ const Value t84039[] = {Value((truthy(get(s2_43202, NM(2248), SITE(53727))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5607, "", 1, {s2_43202}, 2)), Value((truthy(get(s2_43202, NM(2248), SITE(53728))) ? M_PI : 0.0))}; invoke(t84038, NM(457), SITE(53729), t84039, uint32_t(4)); }); });
}
// onStand 164295
Value f5671(Value p_43427, Value u_43428) { 
(void)({ const Value t84435 = p_43427; ({ const Value t84436[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t84435, NM(340), SITE(54008), t84436, uint32_t(3)); }); });
(void)({ const Value t84437 = p_43427; ({ const Value t84438[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(1730), Value(0.05)}; invoke(t84437, NM(284), SITE(54009), t84438, uint32_t(3)); }); });
(void)({ const Value t84439 = p_43427; ({ const Value t84440[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(1730), Value(0.055)}; invoke(t84439, NM(284), SITE(54010), t84440, uint32_t(3)); }); });
for (Walk t84441(listed({Value(0.02), Value(0.94)})); t84441.next();) { Value q2_43429 = t84441.now();
(void)({ const Value t84442 = p_43427; ({ const Value t84443[] = {q2_43429, Value(0.035), Value(0.035), TX(309)}; invoke(t84442, NM(142), SITE(54011), t84443, uint32_t(4)); }); });
}
(void)({ const Value t84444 = p_43427; ({ const Value t84445[] = {Value(0.42), Value(0.62), Value(function(w5672, "", 1, {u_43428}, 2))}; invoke(t84444, NM(457), SITE(54012), t84445, uint32_t(3)); }); });
return undefined;
}
// engine2 165542
Value f5781(Value c2_43808) { Globals& G = *now_; 
const Value t85285 = c2_43808; needObject(t85285); Value G17_43809 = get(t85285, NM(451), SITE(54461)); Value d_43810 = ({ const Value t85286[] = {G17_43809}; call(G.side5_5426, undefined, t85286, uint32_t(1)); }); double y02_43811 = (0.24 + G.DECK3_5382); Value clear2_43812 = add(({ Value t85287 = get(G17_43809, NM(2256), SITE(54462)); add(t85287, Value(G.DECK3_5382)); }), Value(0.12)); double far7_43813 = (Jmax((less(d_43810, Value(0.0), 1) ? ({ Value t85288 = get(G17_43809, NM(575), SITE(54463)); (num(t85288) - num(get(G17_43809, NM(1993), SITE(54464)))); }) : ({ Value t85289 = get(G17_43809, NM(1993), SITE(54465)); (num(t85289) - num(get(G17_43809, NM(577), SITE(54466)))); })), 0.5) + 0.62); Value mx_43814 = ({ Value t85290 = get(G17_43809, NM(1993), SITE(54467)); add(t85290, Value((num(d_43810) * far7_43813))); });
return made(SHAPE(891), {TX(1213), listed({({ Value t85291 = get(G17_43809, NM(1993), SITE(54468)); add(t85291, Value((num(d_43810) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2968), TX(1213)})}), ({ Arr* t85292 = array(3); spread(t85292, ({ const Value t85293[] = {Value(0.25), Value(2.7)}; call(G.hauled_5429, undefined, t85293, uint32_t(2)); })); t85292->push(listed({Value(3.07), TX(4022), Value((-2.0))})); t85292->push(listed({Value(3.1), TX(4020), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t85292}; }), Value(function(w5782, "at", 1, {Value(y02_43811), clear2_43812, G17_43809, d_43810, mx_43814}, 0))});
}
Value w5781(const Call& c) { (void)c;  return Value(f5781(c[0])); }
// function 167349
Value w5914(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44241 = c.fn->held_()[0];  Value p2_44243 = c[0]; 
if (equal(n3_44241, Value(0.0))) {
(void)({ const Value t86715 = p2_44243; ({ const Value t86716[] = {({ const Value t86717 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86718[] = {Value(function(w5915, "", 1, {}, 2))}; invoke(t86717, NM(16), SITE(55211), t86718, uint32_t(1)); }); }), TX(1754), G.INK14_5511, Value(0.004)}; invoke(t86715, NM(253), SITE(55212), t86716, uint32_t(4)); }); });
}
if (equal(n3_44241, Value(1.0))) {
{
(void)({ const Value t86719 = p2_44243; ({ const Value t86720[] = {Value(0.0), Value(0.0), Value(0.022), TX(1729), G.INK14_5511, Value(0.004)}; invoke(t86719, NM(142), SITE(55213), t86720, uint32_t(6)); }); });
(void)({ const Value t86721 = p2_44243; ({ const Value t86722[] = {Value(0.0), Value(0.0), Value(0.009), TX(4427), Value(0.0)}; invoke(t86721, NM(142), SITE(55214), t86722, uint32_t(5)); }); });
}
}
if (equal(n3_44241, Value(2.0))) {
{
(void)({ const Value t86723 = p2_44243; ({ const Value t86724[] = {Value(0.0), Value(0.0), Value(0.022), TX(1753), G.INK14_5511, Value(0.004)}; invoke(t86723, NM(142), SITE(55215), t86724, uint32_t(6)); }); });
(void)({ const Value t86725 = p2_44243; ({ const Value t86726[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4430), Value(0.007)}; invoke(t86725, NM(203), SITE(55216), t86726, uint32_t(3)); }); });
}
}
if (equal(n3_44241, Value(3.0))) {
{
(void)({ const Value t86727 = p2_44243; ({ const Value t86728[] = {Value(0.0), Value(0.0), Value(0.013), TX(4428), G.INK14_5511, Value(0.004)}; invoke(t86727, NM(142), SITE(55217), t86728, uint32_t(6)); }); });
for (Walk t86729(listed({Value((-1.0)), Value(1.0)})); t86729.next();) { Value d_44245 = t86729.now();
(void)({ const Value t86730 = p2_44243; ({ const Value t86731[] = {Value((num(d_44245) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4429), G.INK14_5511, Value(0.004)}; invoke(t86730, NM(246), SITE(55218), t86731, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 168168
Value w6015(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44536 = c.fn->held_()[0]; const Value end_44543 = c.fn->held_()[1]; const Value G17_44537 = c.fn->held_()[2];  Value t_44546 = c[0]; 
return listed({({ const Value t87335[] = {Value((num(get(P15_44536, NM(159), SITE(55576))) - 1.7)), Value((num(add(end_44543, get(G17_44537, NM(575), SITE(55577)))) / 2.0)), ({ const Value t87336[] = {t_44546, Value(3.4), Value(5.4)}; call(G.S19_5512, undefined, t87336, uint32_t(3)); })}; call(G.mix25_5507, undefined, t87335, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// mostly 168310
Value f6068(Value c2_44691, Value d_44692) { 
const Value t87599 = c2_44691; needObject(t87599); Value P15_44693 = get(t87599, NM(677), SITE(55779)); Value G17_44694 = get(t87599, NM(451), SITE(55780)); bool v_44695 = !equal(get(d_44692, NM(163), SITE(55781)), TX(1387)); Value X_44696 = add(get(P15_44693, NM(157), SITE(55782)), Value(0.15)); double len2_44697 = 11.2;
return made(SHAPE(929), {Value(len2_44697), (v_44695 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6069, "view", 1, {Value(v_44695), X_44696}, 2)), ({ Arr* t87600 = array(3); t87600->push(listed({Value(0.4), TX(2859), TX(4517)})); spread(t87600, (v_44695 ? listed({listed({Value(4.5), TX(2859), TX(4518)})}) : Value(array()))); t87600->push(listed({Value((v_44695 ? 8.0 : 5.0)), TX(2878), TX(4519)})); Value{t87600}; }), listed({listed({Value(3.6), TX(1055), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1055), Value(2.0), Value(0.6)})}), Value(function(w6070, "at", 1, {X_44696, Value(v_44695), d_44692, G17_44694}, 0))});
}
// at 168458
Value w6094(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44781 = c.fn->held_()[0]; const double D10_44786 = num(c.fn->held_()[1]); const double A3_44783 = num(c.fn->held_()[2]); const Value px3_44789 = c.fn->held_()[3]; const Value from3_44780 = c.fn->held_()[4]; const Value way3_44787 = c.fn->held_()[5]; const double B13_44784 = num(c.fn->held_()[6]); const double C6_44785 = num(c.fn->held_()[7]); const Value col_44782 = c.fn->held_()[8]; const Value drip2_44790 = c.fn->held_()[9]; const double dy_44791 = num(c.fn->held_()[10]);  Value t_44793 = c[0]; 
Value sheet10_44794 = Value(function(w6095, "sheet10", 1, {G17_44781, t_44793, Value(D10_44786), Value(A3_44783)}, 2));
if (less(t_44793, Value(A3_44783), 0)) {
{
Value n3_44808 = ({ const Value t87809[] = {Value((num(t_44793) / 0.82))}; call(G.clamp41_5555, undefined, t87809, uint32_t(1)); }); Value m4_44809 = ({ Value t87810 = listed({listed({Value(0.0), px3_44789, TX(4163)})}); f5674(t_44793, TX(2967), t87810, made(SHAPE(210), {Value((-1.0))})); });
(void)({ double t87813 = ({ double t87811 = (num(px3_44789) - 0.5); (t87811 + (0.1 * std::sin((num(t_44793) * 11.0)))); }); double t87814 = ({ double t87812 = (truthy(get(G17_44781, NM(92), SITE(55944))) ? 0.62 : (num(get(G17_44781, NM(454), SITE(55943))) * 0.8)); (t87812 + (0.05 * std::sin((num(t_44793) * 7.0)))); }); f5675(m4_44809, Value(t87813), Value(t87814), made(SHAPE(987), {Value(1.0), Value(0.12)})); });
return made(SHAPE(988), {made(SHAPE(989), {made(SHAPE(990), {from3_44780, Value(array()), made(SHAPE(991), {add(Value(0.25), n3_44808), Value(1.0)})})}), made(SHAPE(992), {null}), listed({sheet10_44794}), listed({m4_44809})});
}
}
if (less(t_44793, Value(D10_44786), 0)) {
{
Value q2_44810 = ({ Obj* t87815 = object(2); copyInto(t87815, ({ const Value t87816 = way3_44787; ({ const Value t87817[] = {t_44793}; invoke(t87816, NM(54), SITE(55945), t87817, uint32_t(1)); }); })); t87815->put(NM(152), t_44793); Value{t87815}; }); Value m4_44811 = f6090(TX(2967), q2_44810, t_44793, 0.0, made(SHAPE(993), {Value(1.0), TX(4496)})); Value go4_44812 = ({ const Value t87820 = ({ const Value t87818[] = {t_44793, Value((A3_44783 + 0.06)), Value((B13_44784 - 0.02))}; call(G.on7_5558, undefined, t87818, uint32_t(3)); }); truthy(t87820) ? t87820 : ({ const Value t87819[] = {t_44793, Value((C6_44785 + 0.06)), Value((D10_44786 - 0.04))}; call(G.on7_5558, undefined, t87819, uint32_t(3)); }); });
return made(SHAPE(994), {made(SHAPE(989), {made(SHAPE(990), {from3_44780, get(q2_44810, NM(878), SITE(55946)), made(SHAPE(991), {Value(2.0), Value(1.0)})})}), made(SHAPE(995), {Value(true), null}), listed({sheet10_44794}), listed({m4_44811}), listed({({ const Value t87821[] = {m4_44811, Value((num(get(G17_44781, NM(577), SITE(55947))) - 2.4)), Value(0.3), TX(4542)}; call(G.hose_5565, undefined, t87821, uint32_t(4)); })}), (truthy(go4_44812) ? ({ const Value t87822[] = {q2_44810, col_44782, Value(false)}; call(G.mist4_5564, undefined, t87822, uint32_t(3)); }) : null)});
}
}
double u_44795 = (num(t_44793) - D10_44786); Value run9_44796 = ({ const Value t87823[] = {Value(u_44795), Value(0.1), Value(1.0)}; call(G.S20_5557, undefined, t87823, uint32_t(3)); }); Value m3_44797 = ({ Value t87824 = listed({listed({Value(0.0), add(drip2_44790, Value(0.72)), TX(4015), made(SHAPE(119), {TX(875)})}), listed({Value(0.62), add(drip2_44790, Value(0.72)), TX(1092)})}); f5674(Value(u_44795), TX(2967), t87824, made(SHAPE(996), {Value((-1.0)), Value(0.0)})); });
if ((u_44795 < 0.55)) {
(void)f5675(m3_44797, add(drip2_44790, Value(0.2)), Value((dy_44791 + 0.12)), undefined);
}
Value deep4_44798 = glue({TX(94), ({ const Value t87826 = ({ const Value t87825[] = {col_44782}; call(G.rgb10_5562, undefined, t87825, uint32_t(1)); }); ({ const Value t87827[] = {Value(function(w6097, "", 1, {}, 2))}; invoke(t87826, NM(16), SITE(55948), t87827, uint32_t(1)); }); }), TX(4543)}); Value lit7_44799 = glue({TX(94), ({ const Value t87829 = ({ const Value t87828[] = {col_44782}; call(G.rgb10_5562, undefined, t87828, uint32_t(1)); }); ({ const Value t87830[] = {Value(function(w6098, "", 1, {}, 2))}; invoke(t87829, NM(16), SITE(55949), t87830, uint32_t(1)); }); }), TX(4544)});
return made(SHAPE(997), {made(SHAPE(989), {made(SHAPE(990), {from3_44780, null, made(SHAPE(991), {Value(2.0), Value(1.0)})})}), listed({sheet10_44794}), listed({m3_44797}), listed({Value(function(w6099, "", 1, {Value(dy_44791), run9_44796, G17_44781, drip2_44790, deep4_44798, lit7_44799}, 2))})});
}
// function 168699
Value w6140(const Call& c) { (void)c;   const Value c2_44980 = c.fn->held_()[0];  Value p2_45007 = c[0]; 
(void)({ const Value t88218 = p2_45007; ({ const Value t88219[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_44980, NM(949), SITE(56159)), TX(2969)) ? TX(1754) : TX(3919))}; invoke(t88218, NM(253), SITE(56160), t88219, uint32_t(2)); }); });
(void)({ const Value t88220 = p2_45007; ({ const Value t88221[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4587)}; invoke(t88220, NM(157), SITE(56161), t88221, uint32_t(5)); }); });
(void)({ const Value t88222 = p2_45007; ({ const Value t88223[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3937), Value(0.0)}; invoke(t88222, NM(157), SITE(56162), t88223, uint32_t(6)); }); });
(void)({ const Value t88224 = p2_45007; ({ const Value t88225[] = {TX(3918), Value(0.005), Value((-0.115)), Value(0.055), TX(4081)}; invoke(t88224, NM(152), SITE(56163), t88225, uint32_t(5)); }); });
return undefined;
}
// function 168947
Value w6199(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_45217 = c.fn->held_()[0]; const bool a2_45214 = truthy(c.fn->held_()[1]); const Value i1_45199 = c.fn->held_()[2]; const Value t_45213 = c.fn->held_()[3]; const Value i2_45200 = c.fn->held_()[4]; const Value H1_45201 = c.fn->held_()[5]; const Value H22_45205 = c.fn->held_()[6]; const Value c2_45197 = c.fn->held_()[7]; const Value G17_45198 = c.fn->held_()[8];  Value p_45224 = c[0]; 
return ({ const Value t88575 = h4_45217; ({ const Value t88576[] = {p_45224, (a2_45214 ? i1_45199 : (less(t_45213, Value(7.15), 0) ? i2_45200 : ({ 0.0; undefined; }))), made(SHAPE(1032), {Value((0.04 * std::sin((num(t_45213) * 4.0)))), (a2_45214 ? H1_45201 : H22_45205), Value(((a2_45214 && equal(get(c2_45197, NM(949), SITE(56360)), TX(2967))) && equal(i1_45199, ({ const Value t88577[] = {get(G17_45198, NM(140), SITE(56361))}; call(G.bodyOf_118, undefined, t88577, uint32_t(1)); }))))})}; invoke(t88575, NM(333), SITE(56362), t88576, uint32_t(3)); }); });
}
// dx 171593
double f6287(Value t_45614, double stop2_45609) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t89293[] = {Value((num(t_45614) / stop2_45609))}; call(G.clamp46_5678, undefined, t89293, uint32_t(1)); }))), 2.0));
}
// function 176050
Value w6342(const Call& c) { (void)c;   const double W9_45860 = num(c.fn->held_()[0]); const Value fat_45859 = c.fn->held_()[1]; const Value c2_45861 = c.fn->held_()[2]; const double lw_45862 = num(c.fn->held_()[3]); const Value f3_45854 = c.fn->held_()[4];  Value p3_45874 = c[0]; 
(void)({ const Value t89836 = p3_45874; ({ const Value t89837[] = {glue({TX(4775), Value(((-0.225) * W9_45860)), TX(4001), Value(((-0.27) * W9_45860)), TX(4776), Value(((-0.25) * W9_45860)), TX(4777), Value(((0.2 * W9_45860) + (0.1 * num(fat_45859)))), TX(1623), Value(((0.21 * W9_45860) + (0.13 * num(fat_45859)))), TX(4778), Value(((0.17 * W9_45860) + (0.06 * num(fat_45859)))), TX(4779), Value((0.15 * W9_45860)), TX(4780)}), c2_45861, Value(1.0), Value(lw_45862)}; invoke(t89836, NM(247), SITE(57347), t89837, uint32_t(4)); }); });
(void)({ const Value t89838 = p3_45874; ({ const Value t89839[] = {glue({TX(4775), Value(((-0.225) * W9_45860)), TX(4001), Value(((-0.27) * W9_45860)), TX(4776), Value(((-0.25) * W9_45860)), TX(4777), Value(((-0.12) * W9_45860)), TX(1623), Value(((-0.13) * W9_45860)), TX(4776), Value(((-0.09) * W9_45860)), TX(4781)}), TX(4782), Value(0.0)}; invoke(t89838, NM(247), SITE(57348), t89839, uint32_t(3)); }); });
if (!equal(get(f3_45854, NM(913), SITE(57349)), c2_45861)) {
(void)({ const Value t89840 = p3_45874; ({ const Value t89841[] = {glue({TX(4783), Value(((0.18 * W9_45860) + (0.08 * num(fat_45859)))), TX(4784), Value(((0.18 * W9_45860) + (0.06 * num(fat_45859)))), TX(4785), Value((0.15 * W9_45860)), TX(4786)}), get(f3_45854, NM(913), SITE(57350)), TX(4787), Value(0.003)}; invoke(t89840, NM(247), SITE(57351), t89841, uint32_t(4)); }); });
}
if (truthy(get(f3_45854, NM(2366), SITE(57352)))) {
(void)({ const Value t89842 = p3_45874; ({ const Value t89843[] = {listed({listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value((-0.3))}), listed({Value(0.02), Value((-0.95))})}), get(f3_45854, NM(2366), SITE(57353)), Value(0.022)}; invoke(t89842, NM(203), SITE(57354), t89843, uint32_t(3)); }); });
}
if (truthy(get(f3_45854, NM(700), SITE(57355)))) {
(void)({ const Value t89844 = p3_45874; ({ const Value t89845[] = {listed({listed({Value(0.075), Value(0.0)}), listed({Value(0.11), Value((-0.03))}), listed({Value(0.15), Value((-0.36))}), listed({Value(0.12), Value((-0.4))}), listed({Value(0.09), Value((-0.34))})}), get(f3_45854, NM(700), SITE(57356)), Value(1.0), Value(0.003)}; invoke(t89844, NM(253), SITE(57357), t89845, uint32_t(4)); }); });
}
return undefined;
}
// function 180352
Value w6403(const Call& c) { (void)c;   Box* id_46071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_46070 = c.fn->held_()[1]; const Value set8_46073 = c.fn->held_()[2]; const Value el2_46069 = c.fn->held_()[3];  Value e_46084 = c[0]; 
if (({ Value t90513 = get(e_46084, NM(2424), SITE(58042)); equal(t90513, id_46071->v); })) {
{
(void)(id_46071->v = null);
if (equal(key7_46070, TX(4894))) {
(void)f6404(Value(false));
}
(void)f6399(Value(0.0), key7_46070, el2_46069);
}
}
return undefined;
}
// tank 30
Value w6479(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_224;
}
// live 1962
Value w6719(const Call& c) { (void)c;   const Value U2_47046 = c.fn->held_()[0]; const Value oilT2_47039 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value clamp54_47037 = c.fn->held_()[4]; const Value num22_47044 = c.fn->held_()[5];  Value p_47346 = c[0]; Value S37_47347 = c[1]; Value D10_47348 = c[2]; Value v_47349 = c[3]; 
Value t_47350 = get(v_47349, NM(152), SITE(61736)); Value W9_47351 = TX(2710); Value dim15_47352 = TX(5473);
if (truthy(get(v_47349, NM(131), SITE(61737)))) {
{
(void)({ const Value t94456 = listed({listed({TX(5229), glue({Value(Jround(num(({ const Value t94446 = U2_47046; ({ const Value t94447[] = {TX(5044), ({ const Value t94448 = get(t_47350, NM(2391), SITE(61738)); !t94448.none() ? t94448 : Value(20.0); })}; invoke(t94446, NM(328), SITE(61739), t94447, uint32_t(2)); }); })))), TX(5135)}), ({ const Value t94449[] = {t_47350}; call(oilT2_47039, undefined, t94449, uint32_t(1)); })}), listed({TX(5237), glue({Value(Jround(num(({ const Value t94450 = U2_47046; ({ const Value t94451[] = {TX(5044), ({ const Value t94452 = get(t_47350, NM(2538), SITE(61740)); !t94452.none() ? t94452 : Value(20.0); })}; invoke(t94450, NM(328), SITE(61741), t94451, uint32_t(2)); }); })))), TX(5135)}), ({ const Value t94453[] = {t_47350}; call(water5_47040, undefined, t94453, uint32_t(1)); })}), listed({TX(5233), glue({Value(Jround((100.0 * num(({ const Value t94454[] = {t_47350, D10_47348}; call(fuel2_47041, undefined, t94454, uint32_t(2)); }))))), TX(4892)}), ({ const Value t94455[] = {t_47350, D10_47348}; call(fuel2_47041, undefined, t94455, uint32_t(2)); })})}); ({ const Value t94457[] = {Value(function(w6720, "", 2, {p_47346, dim15_47352, W9_47351, clamp54_47037}, 2))}; invoke(t94456, NM(21), SITE(61742), t94457, uint32_t(1)); }); });
(void)({ const Value t94458 = p_47346; ({ const Value t94459[] = {TX(5474), Value(115.5), Value((-32.0)), Value(7.0), dim15_47352, made(SHAPE(1178), {Value(32.0), Value(9.0)})}; invoke(t94458, NM(108), SITE(61743), t94459, uint32_t(6)); }); });
}
}
(void)({ const Value t94460 = p_47346; ({ const Value t94461[] = {get(v_47349, NM(38), SITE(61744)), Value(115.5), Value((-14.0)), Value(19.0), ({ const Value t94462 = v_47349; ({ const Value t94463[] = {W9_47351, TX(5475)}; invoke(t94462, NM(268), SITE(61745), t94463, uint32_t(2)); }); }), made(SHAPE(1179), {Value(0.74), Value(0.15), Value(0.35), Value(26.0)})}; invoke(t94460, NM(2580), SITE(61746), t94461, uint32_t(6)); }); });
(void)({ const Value t94464[] = {p_47346, get(v_47349, NM(940), SITE(61747)), Value(115.5), Value(27.0), Value(17.0), W9_47351, Value(32.0)}; call(num22_47044, undefined, t94464, uint32_t(7)); });
(void)({ const Value t94465 = p_47346; ({ const Value t94466[] = {get(v_47349, NM(2588), SITE(61748)), Value(115.5), Value(42.0), Value(7.0), dim15_47352, made(SHAPE(1167), {Value(1.0), Value(32.0)})}; invoke(t94465, NM(39), SITE(61749), t94466, uint32_t(6)); }); });
(void)({ const Value t94467 = p_47346; ({ const Value t94468[] = {Value(0.0), Value((-2.0)), ({ const Value t94469 = p_47346; ({ const Value t94470[] = {S37_47347, get(v_47349, NM(0), SITE(61750))}; invoke(t94469, NM(1421), SITE(61751), t94470, uint32_t(2)); }); }), TX(5280), Value(77.0), Value(5.0), ({ const Value t94471 = p_47346; ({ const Value t94472[] = {Value(0.0), Value((-4.0)), Value(0.0), Value(4.0), TX(342), TX(5476)}; invoke(t94471, NM(1103), SITE(61752), t94472, uint32_t(6)); }); }), Value(13.0)}; invoke(t94467, NM(593), SITE(61753), t94468, uint32_t(8)); }); });
(void)({ const Value t94473 = p_47346; ({ const Value t94474[] = {Value(0.0), Value((-2.0)), Value(7.4), TX(5477)}; invoke(t94473, NM(261), SITE(61754), t94474, uint32_t(4)); }); });
(void)({ const Value t94475 = p_47346; ({ const Value t94476[] = {Value(0.0), Value((-2.0)), Value(7.4), Value(1.0), TX(5478)}; invoke(t94475, NM(48), SITE(61755), t94476, uint32_t(5)); }); });
return undefined;
}
// function 2485
Value w6759(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value p_47638 = c.fn->held_()[2]; const Value N8_47643 = c.fn->held_()[3]; const Value l_47644 = c.fn->held_()[4]; const Value q2_47646 = c.fn->held_()[5]; const Value m3_47645 = c.fn->held_()[6];  const Value t95227 = listOf(c[0]); Value f3_47653 = element(t95227, 0.0); Value s2_47654 = element(t95227, 1.0); 
Value w_47655 = ({ const Value t95228[] = {add(s2_47654, Value((76.0 * num(({ const Value t95229[] = {f3_47653, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95229, uint32_t(3)); })))))}; call(clk2_47035, undefined, t95228, uint32_t(1)); });
(void)({ const Value t95230 = p_47638; ({ const Value t95231[] = {N8_47643, Value(2.4), add(l_47644, Value(((std::cos(num(w_47655)) * num(q2_47646)) * 0.7))), add(m3_47645, Value(((std::sin(num(w_47655)) * num(q2_47646)) * 0.7))), add(l_47644, Value((std::cos(num(w_47655)) * (num(q2_47646) - 3.0)))), add(m3_47645, Value((std::sin(num(w_47655)) * (num(q2_47646) - 3.0))))}; invoke(t95230, NM(49), SITE(62202), t95231, uint32_t(6)); }); });
return undefined;
}
// max 3006
Value w6801(const Call& c) { (void)c;     Value r_47965 = c[0]; 
return Value((std::ceil(((num(r_47965) * 1.1) / 1000.0)) * 1000.0));
}
// function 3233
Value w6823(const Call& c) { (void)c;   const Value p_48109 = c.fn->held_()[0];  const Value t96389 = listOf(c[0]); Value c2_48121 = element(t96389, 0.0); Value on13_48122 = element(t96389, 1.0); Value i_48123 = c[1]; 
return ({ const Value t96390 = p_48109; ({ const Value t96391[] = {Value(((-22.0) + (num(i_48123) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_48122) ? c2_48121 : TX(5544))}; invoke(t96390, NM(112), SITE(62860), t96391, uint32_t(6)); }); });
}
// back 3251
Value w6825(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_48127 = c[0]; Value S37_48128 = c[1]; Value D10_48129 = c[2]; 
Value W9_48130 = TX(5805); Value st4_48131 = made(SHAPE(1135), {Value(0.72), Value(0.14), Value(0.9)}); Value x_48132 = get(p_48127, NM(7), SITE(62861));
(void)({ const Value t96392 = p_48127; ({ const Value t96393[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t96394 = p_48127; ({ const Value t96395[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5466), TX(1636), TX(5284)}; invoke(t96394, NM(1103), SITE(62862), t96395, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t96392, NM(306), SITE(62863), t96393, uint32_t(5)); }); });
(void)({ const Value t96396 = p_48127; ({ const Value t96397[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5427), TX(5260), Value(1.2)}; invoke(t96396, NM(306), SITE(62864), t96397, uint32_t(5)); }); });
for (Walk t96398(listed({Value((-60.0)), Value(60.0)})); t96398.next();) { Value X_48133 = t96398.now();
{
(void)({ const Value t96399 = p_48127; ({ const Value t96400[] = {X_48133, Value(8.0), Value(60.0), TX(322), TX(5265)}; invoke(t96399, NM(726), SITE(62865), t96400, uint32_t(5)); }); });
(void)({ const Value t96401 = p_48127; ({ const Value t96402[] = {X_48133, Value(8.0), Value(61.0), Value(2.2), ({ const Value t96403 = p_48127; ({ const Value t96404[] = {X_48133, Value(8.0), Value(61.0)}; invoke(t96403, NM(1088), SITE(62866), t96404, uint32_t(3)); }); })}; invoke(t96401, NM(48), SITE(62867), t96402, uint32_t(5)); }); });
(void)({ const Value t96405 = p_48127; ({ const Value t96406[] = {X_48133, Value(8.0), Value(59.6), Value(0.7), TX(5260)}; invoke(t96405, NM(48), SITE(62868), t96406, uint32_t(5)); }); });
}
}
(void)({ const Value t96407 = p_48127; ({ const Value t96408[] = {S37_48128, Value(57.0), made(SHAPE(1161), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W9_48130, W9_48130, W9_48130}), TX(5806)})}; invoke(t96407, NM(2581), SITE(62869), t96408, uint32_t(3)); }); });
(void)({ const Value t96409 = p_48127; ({ const Value t96410[] = {S37_48128, get(S37_48128, NM(24), SITE(62870)), get(S37_48128, NM(250), SITE(62871)), Value(55.4), Value(3.2), TX(5807)}; invoke(t96409, NM(942), SITE(62872), t96410, uint32_t(6)); }); });
(void)({ const Value t96411 = p_48127; ({ const Value t96412[] = {S37_48128, Value(41.0), Value(11.0), W9_48130, made(SHAPE(1175), {st4_48131})}; invoke(t96411, NM(2582), SITE(62873), t96412, uint32_t(5)); }); });
(void)({ const Value t96413 = p_48127; ({ const Value t96414[] = {add(add(TX(5277), get(S37_48128, NM(2583), SITE(62874))), TX(2758)), Value((-60.0)), Value(47.5), Value(6.4), TX(5276), made(SHAPE(1165), {Value(44.0)})}; invoke(t96413, NM(108), SITE(62875), t96414, uint32_t(6)); }); });
(void)({ const Value t96415 = p_48127; ({ const Value t96416[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5294), TX(5337)}; invoke(t96415, NM(298), SITE(62876), t96416, uint32_t(7)); }); });
(void)({ const Value t96417[] = {p_48127, Value(60.0), Value(8.0), Value(57.0), f6673(D10_48129, TOP13_47057, bodyOf3_47047), made(SHAPE(1186), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t96418 = object(2); copyInto(t96418, st4_48131); t96418->put(NM(4), Value(0.64)); Value{t96418}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_47065, undefined, t96417, uint32_t(6)); });
(void)({ const Value t96419 = p_48127; ({ const Value t96420[] = {get(U2_47046, NM(145), SITE(62877)), Value(60.0), Value(45.0), Value(6.8), TX(5276)}; invoke(t96419, NM(108), SITE(62878), t96420, uint32_t(5)); }); });
(void)({ const Value t96421 = get(self, NM(1192), SITE(62879)); ({ const Value t96422[] = {Value(function(w6826, "", 2, {clk2_47035, p_48127, W9_48130, st4_48131}, 2))}; invoke(t96421, NM(21), SITE(62880), t96422, uint32_t(1)); }); });
(void)({ const Value t96423 = p_48127; ({ const Value t96424[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5265), TX(5609), Value(0.8)}; invoke(t96423, NM(112), SITE(62881), t96424, uint32_t(8)); }); });
return undefined;
}
// figs 4301
Value w6878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48408 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_48444 = c[0]; Value px3_48445 = c[1]; Value py2_48446 = c[2]; Box* h4_48447 = box(c[3]); Value color_48448 = c[4]; Value t97034 = c[5]; if (t97034.undef()) t97034 = Value(object()); Value st4_48449 = t97034; Value t97035 = c[6]; if (t97035.undef()) t97035 = Value(0.0); Value rot_48450 = t97035; 
if (truthy(({ const Value t97036 = self; ({ const Value t97037[] = {px3_48445, py2_48446}; invoke(t97036, NM(968), SITE(63256), t97037, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(546), SITE(63257)))) {
(void)({ const Value t97038 = self; ({ const Value t97039[] = {s2_48444, px3_48445, py2_48446}; invoke(t97038, NM(2045), SITE(63258), t97039, uint32_t(3)); }); });
}
(void)(s2_48444 = Value(toStr(s2_48444)));
Value x_48451 = get(self, NM(7), SITE(63259)); const Value t97040 = st4_48449; needObject(t97040); Value t97041 = get(t97040, NM(4), SITE(63260)); if (t97041.undef()) t97041 = Value(0.6); Value w_48452 = t97041; Value t97042 = get(t97040, NM(152), SITE(63261)); if (t97042.undef()) t97042 = Value(0.14); Value t_48453 = t97042; Value t97043 = get(t97040, NM(157), SITE(63262)); if (t97043.undef()) t97043 = Value(1.0); Value r_48454 = t97043; Value t97044 = get(t97040, NM(2557), SITE(63263)); if (t97044.undef()) t97044 = Value(0.0); Value sl_48455 = t97044; Value t97045 = get(t97040, NM(329), SITE(63264)); if (t97045.undef()) t97045 = Value(0.24); Value gap3_48456 = t97045; Value t97046 = get(t97040, NM(108), SITE(63265)); if (t97046.undef()) t97046 = TX(757); Value cap4_48457 = t97046; Value t97047 = get(t97040, NM(2432), SITE(63266)); if (t97047.undef()) t97047 = Value(0.0); Value fit4_48458 = t97047; Value t97048 = get(t97040, NM(1231), SITE(63267)); if (t97048.undef()) t97048 = Value(0.0); Value jit_48459 = t97048; Value t97049 = get(t97040, NM(300), SITE(63268)); if (t97049.undef()) t97049 = Value(0.0); Value al_48460 = t97049;
(void)(h4_48447->v = Value(({ Value t97050 = h4_48447->v; Jmax(num(t97050), (7.0 / num(get(self, NM(163), SITE(63269))))); })));
double G17_48462 = (num(gap3_48456) * num(h4_48447->v));
double total2_48463 = (-G17_48462);
for (Walk t97051(s2_48444); t97051.next();) { Value c2_48471 = t97051.now();
(void)(total2_48463 = ({ double t97052 = total2_48463; (t97052 + (f6879(c2_48471, t_48453, r_48454, w_48452, h4_48447) + G17_48462)); }));
}
double outer2_48464 = ({ double t97053 = total2_48463; (t97053 + (num(t_48453) * num(h4_48447->v))); }); double sx_48465 = (truthy(fit4_48458) ? Jmin(1.0, (num(fit4_48458) / outer2_48464)) : 1.0);
(void)({ const Value t97054 = x_48451; invoke(t97054, NM(35), SITE(63270), nullptr, uint32_t(0)); });
(void)({ const Value t97055 = x_48451; ({ const Value t97056[] = {px3_48445, py2_48446}; invoke(t97055, NM(200), SITE(63271), t97056, uint32_t(2)); }); });
if (truthy(rot_48450)) {
(void)({ const Value t97057 = x_48451; ({ const Value t97058[] = {rot_48450}; invoke(t97057, NM(597), SITE(63272), t97058, uint32_t(1)); }); });
}
if (truthy(sl_48455)) {
(void)({ const Value t97059 = x_48451; ({ const Value t97060[] = {Value(1.0), Value(0.0), Value((-num(sl_48455))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97059, NM(1533), SITE(63273), t97060, uint32_t(6)); }); });
}
(void)({ const Value t97061 = x_48451; ({ const Value t97062[] = {Value(sx_48465), Value(1.0)}; invoke(t97061, NM(175), SITE(63274), t97062, uint32_t(2)); }); });
double p_48466 = (truthy(al_48460) ? (less(al_48460, Value(0.0), 1) ? ({ double t97063 = (-total2_48463); (t97063 - ((num(t_48453) * num(h4_48447->v)) / 2.0)); }) : ((num(t_48453) * num(h4_48447->v)) / 2.0)) : ((-total2_48463) / 2.0));
double p0_48467 = p_48466;
(void)({ const Value t97064 = color_48448; set(x_48451, NM(178), t97064, SITE(63275)); t97064; });
(void)({ const double t97065 = (num(t_48453) * num(h4_48447->v)); set(x_48451, NM(182), Value(t97065), SITE(63276)); t97065; });
(void)({ const Value t97066 = cap4_48457; set(x_48451, NM(177), t97066, SITE(63277)); t97066; });
(void)({ const Value t97067 = ((less(r_48454, Value(0.5), 1) || equal(cap4_48457, TX(91))) ? TX(91) : TX(1443)); set(x_48451, NM(176), t97067, SITE(63278)); t97067; });
(void)({ const double t97068 = 3.0; set(x_48451, NM(2599), Value(t97068), SITE(63279)); t97068; });
(void)({ const Value t97069 = x_48451; invoke(t97069, NM(179), SITE(63280), nullptr, uint32_t(0)); });
double ih_48468 = ({ Value t97070 = h4_48447->v; (num(t97070) * (1.0 - num(t_48453))); }); double T5_48469 = ((-ih_48468) / 2.0);
for (Walk t97071(s2_48444); t97071.next();) { Value c2_48472 = t97071.now();
{
double cw_48473 = f6879(c2_48472, t_48453, r_48454, w_48452, h4_48447); double L3_48474 = ({ double t97072 = p_48466; (t97072 + ((equal(c2_48472, TX(4678)) && less(r_48454, Value(0.5), 1)) ? ((-cw_48473) * 0.12) : 0.0)); });
for (Walk t97073(({ const Value t97075 = element(G.GL_131, c2_48472); truthy(t97075) ? t97075 : Value(array()); })); t97073.next();) { const Value t97074 = listOf(t97073.now()); Value shut3_48475 = element(t97074, 0.0); Value q2_48476 = tail(t97074, 1);
{
double n3_48477 = (num(lengthOf(q2_48476, SITE(63281))) / 2.0);
(void)({ const Value t97076 = x_48451; ({ const Value t97077[] = {Value(f6880(0.0, L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)), Value(f6881(0.0, T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447))}; invoke(t97076, NM(186), SITE(63282), t97077, uint32_t(2)); }); });
{ double i_48482 = 1.0;
for (; (i_48482 < (n3_48477 - 1.0)); (i_48482 = (i_48482 + 1.0))) {
{
if (truthy(element(G.SHARP_132, c2_48472))) {
{
(void)({ const Value t97079 = x_48451; ({ const Value t97080[] = {Value(f6880(i_48482, L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)), Value(f6881(i_48482, T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447))}; invoke(t97079, NM(185), SITE(63283), t97080, uint32_t(2)); }); });
continue;
}
}
double a2_48483 = ({ double t97083 = ({ double t97081 = f6880(i_48482, L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447); (t97081 - f6880((i_48482 - 1.0), L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)); }); Jhypot(t97083, ({ double t97082 = f6881(i_48482, T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447); (t97082 - f6881((i_48482 - 1.0), T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447)); })); }); double b_48484 = ({ double t97086 = ({ double t97084 = f6880((i_48482 + 1.0), L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447); (t97084 - f6880(i_48482, L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)); }); Jhypot(t97086, ({ double t97085 = f6881((i_48482 + 1.0), T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447); (t97085 - f6881(i_48482, T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447)); })); }); bool sharp_48485 = (((equal(c2_48472, TX(5713)) && (i_48482 > 3.0)) || ((equal(c2_48472, TX(5713)) && (i_48482 == 3.0)) && less(r_48454, Value(0.5), 0))) || (equal(c2_48472, TX(5636)) && (i_48482 < 3.0)));
(void)({ const Value t97087 = x_48451; ({ const Value t97088[] = {Value(f6880(i_48482, L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)), Value(f6881(i_48482, T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447)), Value(f6880((i_48482 + 1.0), L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)), Value(f6881((i_48482 + 1.0), T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447)), Value((sharp_48485 ? 0.0 : (num(r_48454) * Jmin(Jmin(Jmin((cw_48473 * 0.5), (ih_48468 * 0.27)), (a2_48483 * 0.98)), (b_48484 * 0.98)))))}; invoke(t97087, NM(2600), SITE(63284), t97088, uint32_t(5)); }); });
}
} }
(void)({ const Value t97089 = x_48451; ({ const Value t97090[] = {Value(f6880((n3_48477 - 1.0), L3_48474, q2_48476, cw_48473, jit_48459, px3_48445, h4_48447)), Value(f6881((n3_48477 - 1.0), T5_48469, q2_48476, ih_48468, jit_48459, py2_48446, h4_48447))}; invoke(t97089, NM(185), SITE(63285), t97090, uint32_t(2)); }); });
if (truthy(shut3_48475)) {
(void)({ const Value t97091 = x_48451; invoke(t97091, NM(184), SITE(63286), nullptr, uint32_t(0)); });
}
}
}
(void)(p_48466 = (p_48466 + (cw_48473 + G17_48462)));
}
}
(void)({ const Value t97092 = x_48451; invoke(t97092, NM(183), SITE(63287), nullptr, uint32_t(0)); });
(void)({ Value t97094; t97094 = ({ const Value t97095 = _Pen_48408->v; const Value t97096 = get(t97095, NM(506), SITE(63288)); if (t97096.none()) goto L97093; ({ const Value t97097[] = {x_48451, s2_48444, Value((p0_48467 - ((num(t_48453) * num(h4_48447->v)) / 2.0))), Value(((-num(h4_48447->v)) / 2.0)), Value(outer2_48464), h4_48447->v}; call(t97096, t97095, t97097, uint32_t(6)); }); }); L97093: t97094; });
(void)({ const Value t97098 = x_48451; invoke(t97098, NM(40), SITE(63289), nullptr, uint32_t(0)); });
return Value((outer2_48464 * sx_48465));
}
// win 4502
Value w6895(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48604 = restArgs(c, 0); 
if (!truthy(get(self, NM(2179), SITE(63422)))) {
(void)({ const Value t97288 = self; ({ Arr* t97289 = array(1); spread(t97289, q2_48604); const Value t97289r = invoke(t97288, NM(112), SITE(63423), t97289->a, uint32_t(t97289->n)); keep(t97289); t97289r; }); });
}
return undefined;
}
// small 4732
Value w6921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48766 = c[0]; Value py2_48767 = c[1]; Value r_48768 = c[2]; Value a0_48769 = c[3]; Value a1_48770 = c[4]; Value t97599 = c[5]; if (t97599.undef()) t97599 = Value(object()); Value o_48771 = t97599; 
Value n3_48772 = ({ const Value t97600 = get(o_48771, NM(145), SITE(63641)); truthy(t97600) ? t97600 : Value(4.0); });
(void)({ const Value t97601 = self; ({ const Value t97602[] = {px3_48766, py2_48767, r_48768, ({ const Value t97603 = get(o_48771, NM(226), SITE(63642)); truthy(t97603) ? t97603 : TX(5261); })}; invoke(t97601, NM(261), SITE(63643), t97602, uint32_t(4)); }); });
(void)({ const Value t97604 = self; ({ Arr* t97605 = array(4); t97605->push(px3_48766); t97605->push(py2_48767); t97605->push(Value((num(r_48768) - num(({ const Value t97606 = get(o_48771, NM(2584), SITE(63644)); truthy(t97606) ? t97606 : Value(1.6); }))))); spread(t97605, ({ const Value t97607 = get(o_48771, NM(688), SITE(63645)); truthy(t97607) ? t97607 : listed({TX(5282), TX(5270)}); })); const Value t97605r = invoke(t97604, NM(726), SITE(63646), t97605->a, uint32_t(t97605->n)); keep(t97605); t97605r; }); });
{ double i_48773 = 0.0;
for (; less(Value(i_48773), n3_48772, 2); (i_48773 = (i_48773 + 1.0))) {
{
Value a2_48774 = ({ const Value t97609[] = {({ const Value t97610[] = {a0_48769, a1_48770, Value((i_48773 / num(n3_48772)))}; call(G.mix_129, undefined, t97610, uint32_t(3)); })}; call(G.clk_128, undefined, t97609, uint32_t(1)); }); double c2_48775 = std::cos(num(a2_48774)); double s2_48776 = std::sin(num(a2_48774)); double R4_48777 = ({ double t97612 = (num(r_48768) - num(({ const Value t97611 = get(o_48771, NM(2584), SITE(63647)); truthy(t97611) ? t97611 : Value(1.6); }))); (t97612 - (num(r_48768) * 0.07)); });
(void)({ const Value t97613 = self; ({ const Value t97614[] = {(truthy(({ const Value t97618 = get(o_48771, NM(87), SITE(63650)); !truthy(t97618) ? t97618 : Value(({ double t97617 = i_48773; (t97617 >= (num(n3_48772) - num(({ const Value t97616 = get(o_48771, NM(2604), SITE(63651)); !t97616.none() ? t97616 : Value(1.0); })))); })); })) ? get(o_48771, NM(87), SITE(63648)) : ({ const Value t97615 = get(o_48771, NM(268), SITE(63649)); truthy(t97615) ? t97615 : TX(5881); })), Value((truthy(Jmod(i_48773, 2.0)) ? (num(r_48768) * 0.035) : (num(r_48768) * 0.06))), add(px3_48766, Value((c2_48775 * R4_48777))), add(py2_48767, Value((s2_48776 * R4_48777))), add(px3_48766, Value(((c2_48775 * R4_48777) * 0.8))), add(py2_48767, Value(((s2_48776 * R4_48777) * 0.8)))}; invoke(t97613, NM(49), SITE(63652), t97614, uint32_t(6)); }); });
}
} }
if (truthy(get(o_48771, NM(65), SITE(63653)))) {
(void)({ const Value t97619 = self; ({ const Value t97620[] = {get(o_48771, NM(65), SITE(63654)), px3_48766, add(py2_48767, Value((num(r_48768) * num(({ const Value t97621 = get(o_48771, NM(1094), SITE(63655)); truthy(t97621) ? t97621 : Value(0.52); }))))), ({ const Value t97622 = get(o_48771, NM(2585), SITE(63656)); truthy(t97622) ? t97622 : Value((num(r_48768) * 0.34)); }), ({ const Value t97624 = ({ const Value t97623 = get(o_48771, NM(1550), SITE(63657)); truthy(t97623) ? t97623 : get(o_48771, NM(268), SITE(63658)); }); truthy(t97624) ? t97624 : TX(5266); }), made(SHAPE(123), {Value(6.6)})}; invoke(t97619, NM(108), SITE(63659), t97620, uint32_t(6)); }); });
}
return undefined;
}
// function 6301
Value w7074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49495 = c.fn->held_()[0]; const Value S37_49496 = c.fn->held_()[1];  Value i_49501 = c[0]; Value f3_49502 = c[1]; 
(void)({ const Value t99967 = self; ({ const Value t99968[] = {p_49495, Value((-1.0)), f3_49502, (({ double t99969 = (num(f3_49502) * num(get(S37_49496, NM(250), SITE(65142)))); less(Value(t99969), get(S37_49496, NM(24), SITE(65143)), 3); }) ? TX(6308) : TX(6309))}; invoke(t99967, NM(1636), SITE(65144), t99968, uint32_t(4)); }); });
return undefined;
}
// live 6474
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49596 = c[0]; Value S37_49597 = c[1]; Value D10_49598 = c[2]; Value v_49599 = c[3]; 
Value e_49600 = ({ const Value t100210 = self; ({ const Value t100211[] = {({ const Value t100212[] = {Value(({ Value t100213 = get(v_49599, NM(0), SITE(65313)); (num(t100213) / num(get(S37_49597, NM(250), SITE(65314)))); }))}; call(G.clamp2_127, undefined, t100212, uint32_t(1)); })}; invoke(t100210, NM(113), SITE(65315), t100211, uint32_t(1)); }); });
(void)({ const Value t100214 = p_49596; ({ const Value t100215[] = {Value((-139.0)), Value((-7.0)), add(e_49600, Value(139.0)), Value(20.0), ({ const Value t100216 = p_49596; ({ const Value t100217[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6355), TX(5925), TX(6356)}; invoke(t100216, NM(1103), SITE(65316), t100217, uint32_t(7)); }); })}; invoke(t100214, NM(244), SITE(65317), t100215, uint32_t(5)); }); });
(void)({ const Value t100218 = p_49596; ({ const Value t100219[] = {TX(6357), Value(1.4), e_49600, Value((-7.0)), e_49600, Value(13.0)}; invoke(t100218, NM(49), SITE(65318), t100219, uint32_t(6)); }); });
(void)({ const Value t100220 = p_49596; ({ const Value t100221[] = {get(v_49599, NM(38), SITE(65319)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t100222 = v_49599; ({ const Value t100223[] = {TX(6351), TX(6358)}; invoke(t100222, NM(268), SITE(65320), t100223, uint32_t(2)); }); }), ({ Obj* t100224 = object(2); copyInto(t100224, G.SANS_157); t100224->put(NM(2432), Value(20.0)); Value{t100224}; })}; invoke(t100220, NM(2580), SITE(65321), t100221, uint32_t(6)); }); });
(void)({ const Value t100225 = p_49596; ({ const Value t100226[] = {get(v_49599, NM(940), SITE(65322)), Value(15.5), Value(41.0), Value(17.0), TX(6351), ({ Obj* t100227 = object(2); copyInto(t100227, G.SANS_157); t100227->put(NM(2432), Value(52.0)); Value{t100227}; })}; invoke(t100225, NM(2580), SITE(65323), t100226, uint32_t(6)); }); });
(void)({ const Value t100228 = p_49596; ({ const Value t100229[] = {get(v_49599, NM(2588), SITE(65324)), Value(64.0), Value(47.0), Value(9.0), TX(6353), made(SHAPE(1165), {Value(34.0)})}; invoke(t100228, NM(39), SITE(65325), t100229, uint32_t(6)); }); });
return undefined;
}
// function 6573
Value w7112(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49643 = c.fn->held_()[0]; const Value S37_49641 = c.fn->held_()[1]; const Value p_49640 = c.fn->held_()[2];  Value i_49645 = c[0]; Value f4_49646 = c[1]; 
if (truthy(({ const Value t100364 = v_49643; ({ const Value t100365[] = {Value((num(f4_49646) * num(get(S37_49641, NM(250), SITE(65411)))))}; invoke(t100364, NM(224), SITE(65412), t100365, uint32_t(1)); }); }))) {
(void)({ const Value t100366 = self; ({ const Value t100367[] = {p_49640, f4_49646, (({ double t100368 = (num(f4_49646) * num(get(S37_49641, NM(250), SITE(65413)))); less(Value(t100368), get(S37_49641, NM(24), SITE(65414)), 3); }) ? TX(6376) : TX(6377))}; invoke(t100366, NM(1636), SITE(65415), t100367, uint32_t(3)); }); });
}
return undefined;
}
// function 7417
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50130 = c[0]; 
return ({ Value t101471 = G.SAYS_213; element(t101471, get(c2_50130, NM(163), SITE(66514))); });
}
// show 8385
Value w7305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50640 = c[0]; Value what_50641 = c[1]; Value x_50642 = c[2]; Value y_50643 = c[3]; Value h4_50644 = c[4]; Value col_50645 = c[5]; 
if (({ double t102644 = (num(h4_50644) * num(get(p_50640, NM(2622), SITE(67650)))); (t102644 < (G.LEAST2_188 * 0.98)); })) {
return undefined;
}
Value s2_50646 = (equal(what_50641, TX(5180)) ? ({ const Value t102645 = self; invoke(t102645, NM(2075), SITE(67651), nullptr, uint32_t(0)); }) : ({ const Value t102646 = self; invoke(t102646, NM(2641), SITE(67652), nullptr, uint32_t(0)); })); double w_50647 = (num(h4_50644) * 0.74); Value o_50648 = made(SHAPE(1230), {Value(0.06)});
if (equal(what_50641, TX(5180))) {
{
(void)({ const Value t102647 = p_50640; ({ const Value t102648[] = {({ const Value t102649 = s2_50646; ({ const Value t102650[] = {Value(0.0), Value((-2.0))}; invoke(t102649, NM(231), SITE(67653), t102650, uint32_t(2)); }); }), Value((num(x_50642) - (w_50647 * 0.3))), y_50643, h4_50644, col_50645, Value(0.0), ({ Obj* t102651 = object(2); copyInto(t102651, o_50648); t102651->put(NM(300), Value(1.0)); Value{t102651}; })}; invoke(t102647, NM(2587), SITE(67654), t102648, uint32_t(7)); }); });
(void)({ const Value t102652 = p_50640; ({ const Value t102653[] = {({ const Value t102654 = s2_50646; ({ const Value t102655[] = {Value((-2.0))}; invoke(t102654, NM(231), SITE(67655), t102655, uint32_t(1)); }); }), add(x_50642, Value((w_50647 * 0.3))), y_50643, h4_50644, col_50645, Value(0.0), ({ Obj* t102656 = object(2); copyInto(t102656, o_50648); t102656->put(NM(300), Value((-1.0))); Value{t102656}; })}; invoke(t102652, NM(2587), SITE(67656), t102653, uint32_t(7)); }); });
for (Walk t102657(listed({Value((-1.0)), Value(1.0)})); t102657.next();) { Value m3_50652 = t102657.now();
(void)({ const Value t102658 = p_50640; ({ const Value t102659[] = {x_50642, add(y_50643, Value(((num(m3_50652) * num(h4_50644)) * 0.2))), Value((num(h4_50644) * 0.08)), col_50645}; invoke(t102658, NM(261), SITE(67657), t102659, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t102662 = listOf(({ const Value t102660 = s2_50646; ({ const Value t102661[] = {TX(2884)}; invoke(t102660, NM(20), SITE(67658), t102661, uint32_t(1)); }); })); Value a2_50649 = element(t102662, 0.0); Value b_50650 = element(t102662, 1.0); double all6_50651 = (num(({ Value t102663 = lengthOf(a2_50649, SITE(67659)); add(t102663, Value((truthy(b_50650) ? 1.0 : 0.0))); })) * w_50647);
(void)({ const Value t102664 = p_50640; ({ const Value t102665[] = {a2_50649, Value(({ Value t102666 = add(x_50642, Value((all6_50651 / 2.0))); (num(t102666) - (truthy(b_50650) ? (w_50647 * 1.15) : 0.0)); })), y_50643, h4_50644, col_50645, Value(0.0), ({ Obj* t102667 = object(2); copyInto(t102667, o_50648); t102667->put(NM(300), Value(1.0)); Value{t102667}; })}; invoke(t102664, NM(2587), SITE(67660), t102665, uint32_t(7)); }); });
if (truthy(b_50650)) {
{
(void)({ const Value t102668 = p_50640; ({ const Value t102669[] = {b_50650, Value((num(add(x_50642, Value((all6_50651 / 2.0)))) - (w_50647 * 0.8))), y_50643, h4_50644, col_50645, Value(0.0), ({ Obj* t102670 = object(2); copyInto(t102670, o_50648); t102670->put(NM(300), Value((-1.0))); Value{t102670}; })}; invoke(t102668, NM(2587), SITE(67661), t102669, uint32_t(7)); }); });
(void)({ const Value t102671 = p_50640; ({ const Value t102672[] = {Value((num(add(x_50642, Value((all6_50651 / 2.0)))) - (w_50647 * 0.96))), add(y_50643, Value((num(h4_50644) * 0.45))), Value((num(h4_50644) * 0.09)), col_50645}; invoke(t102671, NM(261), SITE(67662), t102672, uint32_t(4)); }); });
}
}
return undefined;
}
// blend2 8913
Value w7388(const Call& c) { Globals& G = *now_; (void)c;     Value a2_50885 = c[0]; Value b_50886 = c[1]; Value t_50887 = c[2]; 
if ((equal(a2_50885, b_50886) || less(t_50887, Value(0.0), 2))) {
return a2_50885;
}
if (less(t_50887, Value(1.0), 3)) {
return b_50886;
}
Value o_50888 = made(SHAPE(1271), {(less(t_50887, Value(0.5), 0) ? get(a2_50885, NM(50), SITE(68264)) : get(b_50886, NM(50), SITE(68265))), get(a2_50885, NM(50), SITE(68266)), get(b_50886, NM(50), SITE(68267)), t_50887});
for (Walk t103364(G.FIELDS_268); t103364.next();) { Value k_50889 = t103364.now();
(void)({ const Value t103366 = ({ const Value t103365[] = {element(a2_50885, k_50889), element(b_50886, k_50889), t_50887}; call(G.mix3_256, undefined, t103365, uint32_t(3)); }); put(o_50888, k_50889, t103366); t103366; });
}
return o_50888;
}
// whirlUp 9400
Value w7430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51149 = c[0]; Value X_51150 = c[1]; Value v_51151 = c[2]; Value rate_51152 = c[3]; Value z_51153 = c[4]; Value wide4_51154 = c[5]; 
if ((less(lengthOf(get(self, NM(203), SITE(68712)), SITE(68713)), Value(44.0), 1) || !truthy(get(self, NM(1493), SITE(68714))))) {
return undefined;
}
Value R4_51155 = ({ Value t103910 = get(K_51149, NM(399), SITE(68715)); element(t103910, get(K_51149, NM(400), SITE(68716))); }); double many4_51156 = ({ double t103917 = ({ double t103915 = ({ Value t103914 = ({ const Value t103911 = get(R4_51155, NM(249), SITE(68717)); truthy(t103911) ? t103911 : Value(0.0); }); (num(t103914) * num(({ const Value t103912[] = {Value(({ double t103913 = (num(get(K_51149, NM(308), SITE(68718))) * 1.6); (t103913 + (0.16 * (1.0 - num(get(K_51149, NM(304), SITE(68719)))))); }))}; call(G.clamp4_255, undefined, t103912, uint32_t(1)); }))); }); (t103915 * (1.0 - num(get(K_51149, NM(357), SITE(68720))))); }); (t103917 * (1.0 - num(({ const Value t103916[] = {Value((num(get(get(K_51149, NM(150), SITE(68721)), NM(519), SITE(68722))) * 2.0))}; call(G.clamp4_255, undefined, t103916, uint32_t(1)); })))); });
if (truthy(({ const Value t103922 = ({ const bool t103918 = (many4_51156 < 0.04); t103918 ? Value(t103918) : get(get(K_51149, NM(150), SITE(68723)), NM(481), SITE(68724)); }); truthy(t103922) ? t103922 : Value(({ Value t103921 = call(G.rnd_315, undefined, nullptr, uint32_t(0)); less(t103921, Value(({ double t103920 = ((num(rate_51152) * many4_51156) * 0.016); (t103920 * num(({ const Value t103919[] = {Value((std::fabs(num(v_51151)) / 30.0))}; call(G.clamp4_255, undefined, t103919, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t103923 = get(self, NM(203), SITE(68725)); ({ const Value t103924[] = {made(SHAPE(1274), {X_51150, Value((0.1 + (0.35 * num(call(G.rnd_315, undefined, nullptr, uint32_t(0)))))), add(z_51153, Value((((num(call(G.rnd_315, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_51154)))), Value((num(v_51151) * (0.25 + (0.4 * num(call(G.rnd_315, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t103926 = (2.6 * num(call(G.rnd_315, undefined, nullptr, uint32_t(0)))); (t103926 * num(({ const Value t103925[] = {Value((std::fabs(num(v_51151)) / 30.0))}; call(G.clamp4_255, undefined, t103925, uint32_t(1)); }))); }))), Value((num(call(G.rnd_315, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_315, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_315, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_315, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t103923, NM(2), SITE(68726), t103924, uint32_t(1)); }); });
return undefined;
}
// ch 9645
Value w7463(const Call& c) { (void)c;     Value p_51355 = c[0]; 
return ({ const Value t104227 = Value((num(p_51355) * 1.1)); ({ const Value t104228[] = {Value(2.0)}; invoke(t104227, NM(194), SITE(68939), t104228, uint32_t(1)); }); });
}
// mirrored 9886
Value w7481(const Call& c) { (void)c;     Value t_51414 = c[0]; Value X_51415 = c[1]; Value W9_51416 = c[2]; 
return Value(((num(({ Value t104303 = get(t_51414, NM(125), SITE(69011)); add(t104303, get(t_51414, NM(126), SITE(69012))); })) - num(X_51415)) - num(W9_51416)));
}
// placeNear 9944
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value w_51434 = c[0]; Value a2_51435 = c[1]; Value b_51436 = c[2]; 
return ({ const Value t104327 = ({ const Value t104325 = w_51434; ({ const Value t104326[] = {Value((num(a2_51435) - G.APART_386)), add(b_51436, Value(G.APART_386))}; invoke(t104325, NM(75), SITE(69036), t104326, uint32_t(2)); }); }); ({ const Value t104328[] = {Value(function(w7488, "", 1, {a2_51435, b_51436}, 2))}; invoke(t104327, NM(56), SITE(69037), t104328, uint32_t(1)); }); });
}
// constructor 10164
Value w7492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104341 = construct(global(NM(422), SITE(69047)), nullptr, uint32_t(0)); set(self, NM(264), t104341, SITE(69048)); t104341; });
(void)({ const double t104342 = 0.0; set(self, NM(2479), Value(t104342), SITE(69049)); t104342; });
(void)({ const double t104343 = 0.0; set(self, NM(145), Value(t104343), SITE(69050)); t104343; });
return self;
}
// r 12662
Value w7638(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52113 = c.fn->held_()[0]; Box* i_52149 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_52153 = c[0]; 
return ({ const Value t105858[] = {get(get(K_52113, NM(149), SITE(70128)), NM(136), SITE(70129)), add(Value(1480.0), e_52153), i_52149->v}; call(G.hash_259, undefined, t105858, uint32_t(3)); });
}
// function 13022
Value w7668(const Call& c) { (void)c;     Value __52316 = c[0]; Value e_52317 = c[1]; 
return listed({Value((14.0 + (num(e_52317) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// promenade 13473
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value K_52484 = c[0]; Value l_52485 = c[1]; Value T5_52486 = c[2]; 
Value P15_52487 = f139(K_52484, made(SHAPE(38), {get(element(l_52485, 0.0), NM(7), SITE(70543)), get(element(l_52485, 0.0), NM(8), SITE(70544)), get(T5_52486, NM(264), SITE(70545)), ({ const Value t106596[] = {K_52484, get(T5_52486, NM(138), SITE(70546))}; call(G.matAt_578, undefined, t106596, uint32_t(2)); }), get(T5_52486, NM(268), SITE(70547)), get(T5_52486, NM(157), SITE(70548))}), undefined); double w_52488 = ({ double t106600 = ({ Value t106599 = get(({ const Value t106597 = l_52485; ({ const Value t106598[] = {Value((-1.0))}; invoke(t106597, NM(54), SITE(70549), t106598, uint32_t(1)); }); }), NM(7), SITE(70550)); (num(t106599) - num(get(element(l_52485, 0.0), NM(7), SITE(70551)))); }); (t106600 / num(get(T5_52486, NM(264), SITE(70552)))); });
(void)({ const Value t106601 = P15_52487; ({ const Value t106602[] = {({ Arr* t106603 = array(3); t106603->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_52488), Value(1.05)})})); t106603->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_52488), Value(0.6)})})); spread(t106603, ({ const Value t106604 = l_52485; ({ const Value t106605[] = {Value(function(w7704, "", 1, {l_52485, T5_52486}, 2))}; invoke(t106604, NM(16), SITE(70553), t106605, uint32_t(1)); }); })); Value{t106603}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t106601, NM(275), SITE(70554), t106602, uint32_t(3)); }); });
for (Walk t106606(l_52485); t106606.next();) { Value p_52492 = t106606.now();
{
if ((Jmod(num(get(p_52492, NM(140), SITE(70555))), 7.0) == 3.0)) {
{
double u_52493 = f7703(p_52492, l_52485, T5_52486);
(void)({ const Value t106607 = P15_52487; ({ const Value t106608[] = {listed({listed({listed({Value(u_52493), Value(0.0)}), listed({Value(u_52493), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106607, NM(275), SITE(70556), t106608, uint32_t(3)); }); });
(void)({ const Value t106609 = P15_52487; ({ const Value t106610[] = {Value((u_52493 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106609, NM(112), SITE(70557), t106610, uint32_t(5)); }); });
(void)({ const Value t106611 = P15_52487; ({ const Value t106612[] = {Value(u_52493), Value(4.8), Value(3.0), G.WARM4_459, Value(1.0), Value(0.4)}; invoke(t106611, NM(286), SITE(70558), t106612, uint32_t(6)); }); });
(void)({ const Value t106613 = P15_52487; ({ const Value t106614[] = {Value(u_52493), Value(4.7), Value(3.6), G.WARM4_459, Value(0.2), Value(0.4)}; invoke(t106613, NM(288), SITE(70559), t106614, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t106615 = (Jmod(num(get(p_52492, NM(140), SITE(70560))), 7.0) == 6.0); !t106615 ? Value(t106615) : Value(double(i32(num(get(T5_52486, NM(265), SITE(70561)))) & i32(1.0))); }))) {
(void)({ const Value t106616 = P15_52487; ({ const Value t106617[] = {Value(f7703(p_52492, l_52485, T5_52486)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_52492, NM(202), SITE(70562)))))), TX(91), Value(double(i32(num(({ Value t106618 = get(p_52492, NM(140), SITE(70563)); add(t106618, get(T5_52486, NM(265), SITE(70564))); }))) & i32(7.0)))}; invoke(t106616, NM(290), SITE(70565), t106617, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 14015
Value w7780(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_52807 = c.fn->held_()[0];   
return (truthy(get(S37_52807, NM(407), SITE(71106))) ? ({ const Value t107417[] = {S37_52807, Value((num(({ Value t107418 = get(S37_52807, NM(911), SITE(71103)); add(t107418, get(S37_52807, NM(912), SITE(71104))); })) / 2.0))}; call(G.slabTop_608, undefined, t107417, uint32_t(2)); }) : ({ const Value t107419[] = {S37_52807, get(S37_52807, NM(911), SITE(71105))}; call(G.slabTop_608, undefined, t107419, uint32_t(2)); }));
}
// function 14015
Value w7781(const Call& c) { Globals& G = *now_; (void)c;     Value x_52808 = c[0]; 
return ({ Value t107422 = ({ const Value t107420 = G.SWEPT_641; ({ const Value t107421[] = {x_52808, Value(19.4)}; invoke(t107420, NM(202), SITE(71107), t107421, uint32_t(2)); }); }); add(t107422, get(G.SWEPT_641, NM(226), SITE(71108))); });
}
// band7 14204
Value f7811(double lo_52967, double hi_52968, Value fill_52969, Value c2_52953, Value N8_52952, Value l_52951) { 
(void)({ const Value t107843 = c2_52953; invoke(t107843, NM(179), SITE(71378), nullptr, uint32_t(0)); });
{ double n3_52970 = 1.0;
for (; ({ double t107845 = n3_52970; (t107845 < (num(N8_52952) - 1.0)); }); (n3_52970 = (n3_52970 + 1.0))) {
(void)({ const Value t107846 = c2_52953; const Value t107847 = element(t107846, ((n3_52970 > 1.0) ? TX(116) : TX(117))); ({ const Value t107848[] = {element(element(l_52951, n3_52970), 0.0), element(element(l_52951, n3_52970), lo_52967)}; call(t107847, t107846, t107848, uint32_t(2)); }); });
} }
{ double n3_52971 = (num(N8_52952) - 2.0);
for (; (n3_52971 > 0.0); (n3_52971 = (n3_52971 - 1.0))) {
(void)({ const Value t107850 = c2_52953; ({ const Value t107851[] = {element(element(l_52951, n3_52971), 0.0), element(element(l_52951, n3_52971), hi_52968)}; invoke(t107850, NM(185), SITE(71379), t107851, uint32_t(2)); }); });
} }
(void)({ const Value t107852 = c2_52953; invoke(t107852, NM(184), SITE(71380), nullptr, uint32_t(0)); });
(void)({ const Value t107853 = fill_52969; set(c2_52953, NM(27), t107853, SITE(71381)); t107853; });
(void)({ const Value t107854 = c2_52953; invoke(t107854, NM(181), SITE(71382), nullptr, uint32_t(0)); });
return undefined;
}
// function 14812
Value w7867(const Call& c) { (void)c;   const Value c2_53225 = c.fn->held_()[0]; const Value X_53227 = c.fn->held_()[1]; const Value m3_53226 = c.fn->held_()[2]; const Value y_53228 = c.fn->held_()[3];  const Value t108587 = listOf(c[0]); Value a2_53234 = element(t108587, 0.0); Value b_53235 = element(t108587, 1.0); Value e_53236 = c[1]; 
return ({ const Value t108588 = c2_53225; const Value t108589 = element(t108588, (truthy(e_53236) ? TX(116) : TX(117))); ({ const Value t108590[] = {add(X_53227, Value((num(a2_53234) * num(m3_53226)))), Value((num(y_53228) - (num(b_53235) * num(m3_53226))))}; call(t108589, t108588, t108590, uint32_t(2)); }); });
}
// peakcable 14956
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value K_53315 = c[0]; Value i_53316 = c[1]; Value T5_53317 = c[2]; 
Value P15_53318 = f139(K_53315, T5_53317, made(SHAPE(210), {Value((less(({ const Value t108812 = T5_53317; ({ const Value t108813[] = {Value(1.0)}; invoke(t108812, NM(157), SITE(72008), t108813, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_53319 = (215.0 + (60.0 * num(({ const Value t108814 = T5_53317; ({ const Value t108815[] = {Value(2.0)}; invoke(t108814, NM(157), SITE(72009), t108815, uint32_t(1)); }); })))); double W9_53320 = 230.0; double peak3_53321 = 330.0; Value l_53324 = Value(array());
{ double a3_53342 = (peak3_53321 - W9_53320);
for (; (a3_53342 <= ((peak3_53321 + W9_53320) + 0.1)); (void)(a3_53342 = (a3_53342 + (W9_53320 / 20.0)))) {
(void)({ const Value t108817 = l_53324; ({ const Value t108818[] = {listed({Value(a3_53342), Value(f7878(Value(a3_53342), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318))})}; invoke(t108817, NM(2), SITE(72010), t108818, uint32_t(1)); }); });
} }
Value foot8_53325 = Value(array());
{ double a3_53343 = (peak3_53321 + W9_53320);
for (; (a3_53343 >= ((peak3_53321 - W9_53320) - 0.1)); (void)(a3_53343 = (a3_53343 - (W9_53320 / 6.0)))) {
(void)({ const Value t108820 = foot8_53325; ({ const Value t108821[] = {listed({Value(a3_53343), Value((f7877(Value(a3_53343), K_53315, i_53316, P15_53318) - 2.0))})}; invoke(t108820, NM(2), SITE(72011), t108821, uint32_t(1)); }); });
} }
(void)({ const Value t108822 = P15_53318; ({ const Value t108823[] = {({ Arr* t108824 = array(2); spread(t108824, l_53324); spread(t108824, foot8_53325); Value{t108824}; }), ({ const Value t108825 = K_53315; ({ const Value t108826[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t108825, NM(309), SITE(72012), t108826, uint32_t(2)); }); })}; invoke(t108822, NM(274), SITE(72013), t108823, uint32_t(2)); }); });
(void)({ const Value t108827 = P15_53318; ({ const Value t108828[] = {({ Arr* t108829 = array(5); t108829->push(listed({Value(peak3_53321), Value(f7878(Value(peak3_53321), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318))})); spread(t108829, ({ const Value t108830 = l_53324; ({ const Value t108831[] = {Value(function(w7879, "", 1, {Value(peak3_53321)}, 2))}; invoke(t108830, NM(53), SITE(72014), t108831, uint32_t(1)); }); })); t108829->push(listed({Value((peak3_53321 + W9_53320)), Value((f7877(Value((peak3_53321 + W9_53320)), K_53315, i_53316, P15_53318) - 1.0))})); t108829->push(listed({Value((peak3_53321 + 60.0)), Value((f7877(Value((peak3_53321 + 60.0)), K_53315, i_53316, P15_53318) - 1.0))})); t108829->push(listed({Value((peak3_53321 + 26.0)), Value((h4_53319 * 0.5))})); Value{t108829}; }), Value(0.16)}; invoke(t108827, NM(279), SITE(72015), t108828, uint32_t(2)); }); });
Value v_53326 = Value(array());
{ double e_53345 = 0.0;
for (; (e_53345 < 16.0); (e_53345 = (e_53345 + 1.0))) {
{
double a3_53346 = (peak3_53321 + (((num(({ const Value t108833 = T5_53317; ({ const Value t108834[] = {Value(3.0), Value(e_53345)}; invoke(t108833, NM(157), SITE(72016), t108834, uint32_t(2)); }); })) - 0.5) * W9_53320) * 1.5)); double b_53347 = ({ double t108837 = f7878(Value(a3_53346), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318); (t108837 * (0.35 + (0.6 * num(({ const Value t108835 = T5_53317; ({ const Value t108836[] = {Value(4.0), Value(e_53345)}; invoke(t108835, NM(157), SITE(72017), t108836, uint32_t(2)); }); }))))); });
if ((b_53347 > (f7877(Value(a3_53346), K_53315, i_53316, P15_53318) + 20.0))) {
(void)({ const Value t108838 = v_53326; ({ const Value t108839[] = {listed({listed({Value(a3_53346), Value(b_53347)}), listed({Value((a3_53346 + 2.0)), Value((b_53347 - 9.0))}), listed({Value((a3_53346 + (6.0 * (num(({ const Value t108840 = T5_53317; ({ const Value t108841[] = {Value(5.0), Value(e_53345)}; invoke(t108840, NM(157), SITE(72018), t108841, uint32_t(2)); }); })) - 0.3)))), Value((b_53347 - 20.0))})})}; invoke(t108838, NM(2), SITE(72019), t108839, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t108842 = P15_53318; ({ const Value t108843[] = {v_53326, ({ const Value t108844 = K_53315; ({ const Value t108845[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t108844, NM(262), SITE(72020), t108845, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_53318, NM(264), SITE(72021))))))}; invoke(t108842, NM(275), SITE(72022), t108843, uint32_t(3)); }); });
if (less(get(K_53315, NM(357), SITE(72023)), Value(0.3), 1)) {
(void)({ const Value t108846[] = {K_53315, P15_53318, ({ const Value t108847 = l_53324; ({ const Value t108848[] = {Value(function(w7880, "", 1, {K_53315, i_53316, P15_53318}, 2))}; invoke(t108847, NM(53), SITE(72024), t108848, uint32_t(1)); }); }), Value(function(w7881, "", 1, {T5_53317, K_53315, i_53316, P15_53318}, 2))}; call(G.cap_689, undefined, t108846, uint32_t(4)); });
}
Value green4_53328 = Value(function(w7883, "green4", 1, {Value(h4_53319), i_53316, K_53315, P15_53318, Value(peak3_53321), Value(W9_53320)}, 2));
(void)({ const Value t108849[] = {Value(function(w7887, "", 0, {P15_53318, green4_53328, foot8_53325, T5_53317, K_53315, Value(peak3_53321), Value(W9_53320), i_53316, Value(h4_53319)}, 2))}; call(G.hush_453, undefined, t108849, uint32_t(1)); });
{ double e_53371 = 0.0;
for (; (e_53371 < 22.0); (e_53371 = (e_53371 + 1.0))) {
{
double a3_53372 = ((peak3_53321 - W9_53320) + (((2.0 * W9_53320) * ({ double t108853 = e_53371; (t108853 + (0.8 * num(({ const Value t108851 = T5_53317; ({ const Value t108852[] = {Value(6.0), Value(e_53371)}; invoke(t108851, NM(157), SITE(72025), t108852, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t108854 = P15_53318; ({ const Value t108855[] = {Value(a3_53372), Value(({ double t108859 = (f7877(Value(a3_53372), K_53315, i_53316, P15_53318) - 0.5); (t108859 + ({ double t108858 = (f7882(Value(a3_53372), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) * 0.06); (t108858 * num(({ const Value t108856 = T5_53317; ({ const Value t108857[] = {Value(7.0), Value(e_53371)}; invoke(t108856, NM(157), SITE(72026), t108857, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t108860 = T5_53317; ({ const Value t108861[] = {Value(8.0), Value(e_53371)}; invoke(t108860, NM(157), SITE(72027), t108861, uint32_t(2)); }); }))))), TX(119), Value(e_53371)}; invoke(t108854, NM(290), SITE(72028), t108855, uint32_t(5)); }); });
}
} }
double mast4_53331 = 178.0; double top3_53332 = (h4_53319 - 1.0); Value a0_53333 = listed({Value(6.0), Value(8.0)}); Value a1_53334 = listed({Value(mast4_53331), Value((f7878(Value(mast4_53331), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) + 26.0))}); Value a2_53335 = listed({Value((peak3_53321 - 10.0)), Value((top3_53332 + 6.0))});
(void)({ const Value t108862 = P15_53318; ({ const Value t108863[] = {Value((peak3_53321 - 14.0)), Value((h4_53319 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t108862, NM(112), SITE(72029), t108863, uint32_t(5)); }); });
(void)({ const Value t108864 = P15_53318; ({ const Value t108865[] = {listed({listed({Value((peak3_53321 - 16.0)), Value((h4_53319 + 2.0))}), listed({Value((peak3_53321 - 14.0)), Value((h4_53319 + 7.0))}), listed({Value((peak3_53321 + 14.0)), Value((h4_53319 + 4.5))}), listed({Value((peak3_53321 + 17.0)), Value((h4_53319 + 1.5))})}), ({ const Value t108866 = P15_53318; ({ const Value t108867[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t108866, NM(278), SITE(72030), t108867, uint32_t(1)); }); })}; invoke(t108864, NM(274), SITE(72031), t108865, uint32_t(2)); }); });
(void)({ const Value t108868 = P15_53318; ({ const Value t108869[] = {Value((peak3_53321 - 10.0)), Value((h4_53319 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_53316, NM(136), SITE(72032)), made(SHAPE(454), {Value(1.0)})}; invoke(t108868, NM(283), SITE(72033), t108869, uint32_t(10)); }); });
(void)({ const Value t108870 = P15_53318; ({ const Value t108871[] = {listed({listed({Value((mast4_53331 - 4.0)), Value((f7878(Value(mast4_53331), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) - 4.0))}), listed({Value((mast4_53331 - 1.2)), element(a1_53334, 1.0)}), listed({Value((mast4_53331 + 1.2)), element(a1_53334, 1.0)}), listed({Value((mast4_53331 + 4.0)), Value((f7878(Value(mast4_53331), peak3_53321, W9_53320, h4_53319, i_53316, K_53315, P15_53318) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t108870, NM(274), SITE(72034), t108871, uint32_t(2)); }); });
(void)({ const Value t108872 = P15_53318; ({ const Value t108873[] = {listed({listed({listed({Value((mast4_53331 - 5.0)), element(a1_53334, 1.0)}), listed({Value((mast4_53331 + 5.0)), element(a1_53334, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_53318, NM(264), SITE(72035))))))}; invoke(t108872, NM(275), SITE(72036), t108873, uint32_t(3)); }); });
for (Walk t108874(listed({Value(0.0), Value(2.4)})); t108874.next();) { Value o_53378 = t108874.now();
{
Value q2_53379 = Value(array());
{ double e_53380 = 0.0;
for (; (e_53380 <= 26.0); (e_53380 = (e_53380 + 1.0))) {
{
const Value t108876 = listOf(f7891((e_53380 / 26.0), a0_53333, a1_53334, a2_53335)); Value a3_53381 = element(t108876, 0.0); Value b_53382 = element(t108876, 1.0);
(void)({ const Value t108877 = q2_53379; ({ const Value t108878[] = {listed({a3_53381, Value((num(b_53382) - num(o_53378)))})}; invoke(t108877, NM(2), SITE(72037), t108878, uint32_t(1)); }); });
}
} }
(void)({ const Value t108879 = P15_53318; ({ const Value t108880[] = {listed({q2_53379}), get(P15_53318, NM(268), SITE(72038)), Value(0.7)}; invoke(t108879, NM(275), SITE(72039), t108880, uint32_t(3)); }); });
}
}
double u_53338 = ((1.0 - std::cos(num(({ double t108881 = (num(get(K_53315, NM(153), SITE(72040))) / 42.0); add(Value(t108881), get(i_53316, NM(136), SITE(72041))); })))) / 2.0);
if (less(get(get(K_53315, NM(191), SITE(72042)), NM(377), SITE(72043)), Value((-5.0)), 1)) {
for (Walk t108882(listed({listed({Value(u_53338), Value(0.0)}), listed({Value((1.0 - u_53338)), Value(2.4)})})); t108882.next();) { const Value t108883 = listOf(t108882.now()); Value q2_53383 = element(t108883, 0.0); Value o_53384 = element(t108883, 1.0);
{
const Value t108884 = listOf(f7891((0.03 + (0.94 * num(q2_53383))), a0_53333, a1_53334, a2_53335)); Value a3_53385 = element(t108884, 0.0); Value b_53386 = element(t108884, 1.0); double s2_53387 = Jmax(1.0, (1.5 / num(get(P15_53318, NM(264), SITE(72044)))));
(void)({ const Value t108885 = P15_53318; ({ const Value t108886[] = {listed({listed({listed({a3_53385, Value((num(b_53386) - num(o_53384)))}), listed({a3_53385, Value(((num(b_53386) - num(o_53384)) - (3.4 * s2_53387)))})})}), get(P15_53318, NM(268), SITE(72045)), Value(0.8)}; invoke(t108885, NM(275), SITE(72046), t108886, uint32_t(3)); }); });
(void)({ const Value t108887 = P15_53318; ({ const Value t108888[] = {Value((num(a3_53385) - (3.0 * s2_53387))), Value(((num(b_53386) - num(o_53384)) - (6.4 * s2_53387))), Value((6.0 * s2_53387)), Value((3.2 * s2_53387)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t108887, NM(112), SITE(72047), t108888, uint32_t(5)); }); });
(void)({ Value t108891 = get(P15_53318, NM(159), SITE(72048)); ({ const Value t108890 = ({ const Value t108889[] = {K_53315, Value(0.8)}; call(G.css__690, undefined, t108889, uint32_t(2)); }); set(t108891, NM(27), t108890, SITE(72049)); t108890; }); });
(void)({ const Value t108892 = get(P15_53318, NM(159), SITE(72050)); ({ const Value t108893[] = {Value(({ Value t108898 = ({ const Value t108894 = P15_53318; ({ const Value t108895[] = {Value((num(a3_53385) - (2.5 * s2_53387)))}; invoke(t108894, NM(113), SITE(72051), t108895, uint32_t(1)); }); }); Jmin(num(t108898), num(({ const Value t108896 = P15_53318; ({ const Value t108897[] = {add(a3_53385, Value((2.5 * s2_53387)))}; invoke(t108896, NM(113), SITE(72052), t108897, uint32_t(1)); }); }))); })), ({ const Value t108899 = P15_53318; ({ const Value t108900[] = {Value(((num(b_53386) - num(o_53384)) - (3.7 * s2_53387)))}; invoke(t108899, NM(270), SITE(72053), t108900, uint32_t(1)); }); }), Value(((5.0 * s2_53387) * num(get(P15_53318, NM(264), SITE(72054))))), Value(((1.3 * s2_53387) * num(get(P15_53318, NM(264), SITE(72055)))))}; invoke(t108892, NM(46), SITE(72056), t108893, uint32_t(4)); }); });
}
}
}
(void)({ const Value t108901 = P15_53318; ({ const Value t108902[] = {Value((-20.0)), Value((f7877(Value((-20.0)), K_53315, i_53316, P15_53318) - 2.0)), Value(28.0), Value((11.0 - f7877(Value((-20.0)), K_53315, i_53316, P15_53318))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t108901, NM(112), SITE(72057), t108902, uint32_t(5)); }); });
(void)({ const Value t108903 = P15_53318; ({ const Value t108904[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t108905 = P15_53318; ({ const Value t108906[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t108905, NM(278), SITE(72058), t108906, uint32_t(1)); }); })}; invoke(t108903, NM(274), SITE(72059), t108904, uint32_t(2)); }); });
(void)({ const Value t108907 = P15_53318; ({ const Value t108908[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_53316, NM(136), SITE(72060)), Value(1.0)), made(SHAPE(454), {Value(1.0)})}; invoke(t108907, NM(283), SITE(72061), t108908, uint32_t(10)); }); });
(void)({ const Value t108909 = P15_53318; ({ const Value t108910[] = {Value(3.4), Value((f7877(Value(4.0), K_53315, i_53316, P15_53318) - 1.0)), Value(2.0), Value((3.0 - (f7877(Value(4.0), K_53315, i_53316, P15_53318) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t108909, NM(112), SITE(72062), t108910, uint32_t(5)); }); });
return undefined;
}
// wood4 14980
Value f7885(Value lo_53357, Value hi_53358, Value k_53359, Value green4_53328, Value i_53316, Value K_53315, Value P15_53318, double h4_53319, double peak3_53321, double W9_53320) { 
return Value(function(w7886, "", 1, {green4_53328, lo_53357, hi_53358, i_53316, k_53359, K_53315, P15_53318, Value(h4_53319), Value(peak3_53321), Value(W9_53320)}, 2));
}
// sawmill 15056
Value w7901(const Call& c) { Globals& G = *now_; (void)c;     Value K_53426 = c[0]; Value i_53427 = c[1]; Value T5_53428 = c[2]; 
const Value t109057 = K_53426; needObject(t109057); Value c2_53429 = get(t109057, NM(159), SITE(72156)); const Value t109058 = T5_53428; needObject(t109058); Value m3_53430 = get(t109058, NM(264), SITE(72157)); Value X_53431 = get(t109058, NM(113), SITE(72158)); Value y_53432 = get(t109058, NM(8), SITE(72159)); Value mat5_53433 = get(t109058, NM(269), SITE(72160));
(void)({ const Value t109059 = get(T5_53428, NM(49), SITE(72161)); set(c2_53429, NM(178), t109059, SITE(72162)); t109059; });
(void)({ const double t109060 = 0.8; set(c2_53429, NM(182), Value(t109060), SITE(72163)); t109060; });
(void)({ const Value t109061 = c2_53429; invoke(t109061, NM(179), SITE(72164), nullptr, uint32_t(0)); });
(void)({ const Value t109062 = c2_53429; ({ const Value t109063[] = {X_53431, Value((num(y_53432) - (5.0 * num(m3_53430)))), Value((24.0 * num(m3_53430))), Value((5.4 * num(m3_53430)))}; invoke(t109062, NM(244), SITE(72165), t109063, uint32_t(4)); }); });
(void)({ const Value t109065 = ({ const Value t109064[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_53433, undefined, t109064, uint32_t(1)); }); set(c2_53429, NM(27), t109065, SITE(72166)); t109065; });
(void)({ const Value t109066 = c2_53429; invoke(t109066, NM(181), SITE(72167), nullptr, uint32_t(0)); });
(void)({ const Value t109067 = c2_53429; invoke(t109067, NM(183), SITE(72168), nullptr, uint32_t(0)); });
(void)({ const Value t109068 = c2_53429; invoke(t109068, NM(179), SITE(72169), nullptr, uint32_t(0)); });
(void)({ const Value t109069 = c2_53429; ({ const Value t109070[] = {Value((num(X_53431) - num(m3_53430))), Value((num(y_53432) - (4.8 * num(m3_53430))))}; invoke(t109069, NM(186), SITE(72170), t109070, uint32_t(2)); }); });
(void)({ const Value t109071 = c2_53429; ({ const Value t109072[] = {add(X_53431, Value((2.0 * num(m3_53430)))), Value((num(y_53432) - (8.4 * num(m3_53430))))}; invoke(t109071, NM(185), SITE(72171), t109072, uint32_t(2)); }); });
(void)({ const Value t109073 = c2_53429; ({ const Value t109074[] = {add(X_53431, Value((22.0 * num(m3_53430)))), Value((num(y_53432) - (8.4 * num(m3_53430))))}; invoke(t109073, NM(185), SITE(72172), t109074, uint32_t(2)); }); });
(void)({ const Value t109075 = c2_53429; ({ const Value t109076[] = {add(X_53431, Value((25.0 * num(m3_53430)))), Value((num(y_53432) - (4.8 * num(m3_53430))))}; invoke(t109075, NM(185), SITE(72173), t109076, uint32_t(2)); }); });
(void)({ const Value t109077 = c2_53429; invoke(t109077, NM(184), SITE(72174), nullptr, uint32_t(0)); });
(void)({ const Value t109080 = (less(get(K_53426, NM(357), SITE(72175)), Value(0.3), 1) ? ({ const Value t109078[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53433, undefined, t109078, uint32_t(1)); }) : ({ const Value t109079[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_53433, undefined, t109079, uint32_t(1)); })); set(c2_53429, NM(27), t109080, SITE(72176)); t109080; });
(void)({ const Value t109081 = c2_53429; invoke(t109081, NM(181), SITE(72177), nullptr, uint32_t(0)); });
(void)({ const Value t109082 = c2_53429; invoke(t109082, NM(183), SITE(72178), nullptr, uint32_t(0)); });
(void)({ const Value t109084 = ({ const Value t109083[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_53433, undefined, t109083, uint32_t(1)); }); set(c2_53429, NM(27), t109084, SITE(72179)); t109084; });
(void)({ const Value t109085 = c2_53429; ({ const Value t109086[] = {add(X_53431, Value((3.0 * num(m3_53430)))), Value((num(y_53432) - (3.8 * num(m3_53430)))), Value((9.0 * num(m3_53430))), Value((4.0 * num(m3_53430)))}; invoke(t109085, NM(46), SITE(72180), t109086, uint32_t(4)); }); });
for (Walk t109087(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t109087.next();) { const Value t109088 = listOf(t109087.now()); Value a2_53434 = element(t109088, 0.0); Value n3_53435 = element(t109088, 1.0);
{ double b_53436 = 0.0;
for (; (b_53436 < 4.0); (b_53436 = (b_53436 + 1.0))) {
{ double e_53437 = 0.0;
for (; ({ double t109091 = e_53437; (t109091 < (num(n3_53435) - b_53436)); }); (e_53437 = (e_53437 + 1.0))) {
{
(void)({ const Value t109092 = c2_53429; invoke(t109092, NM(179), SITE(72181), nullptr, uint32_t(0)); });
(void)({ const Value t109093 = c2_53429; ({ const Value t109094[] = {add(X_53431, Value((num(add(a2_53434, Value((({ double t109095 = e_53437; (t109095 + (b_53436 / 2.0)); }) * 1.05)))) * num(m3_53430)))), Value((num(y_53432) - ((0.5 + (b_53436 * 0.9)) * num(m3_53430)))), Value((0.5 * num(m3_53430))), Value(0.0), Value(G.TAU11_674)}; invoke(t109093, NM(195), SITE(72182), t109094, uint32_t(5)); }); });
(void)({ const Value t109098 = ({ const Value t109096[] = {(truthy(double(i32(({ double t109097 = e_53437; (t109097 + b_53436); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_53433, undefined, t109096, uint32_t(1)); }); set(c2_53429, NM(27), t109098, SITE(72183)); t109098; });
(void)({ const Value t109099 = c2_53429; invoke(t109099, NM(181), SITE(72184), nullptr, uint32_t(0)); });
(void)({ const Value t109100 = c2_53429; invoke(t109100, NM(183), SITE(72185), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// fruit 17815
Value w8071(const Call& c) { (void)c;     Value kind3_54792 = c[0]; 
return Value(function(w8072, "", 3, {kind3_54792}, 2));
}
// function 18270
Value w8115(const Call& c) { (void)c;   const Value own9_55079 = c.fn->held_()[0];  Value q2_55082 = c[0]; 
return Value(!truthy(({ const Value t113932 = own9_55079; ({ const Value t113933[] = {q2_55082}; invoke(t113932, NM(305), SITE(75357), t113933, uint32_t(1)); }); })));
}
// function 18634
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value k_55172 = c.fn->held_()[0];  Value K_55173 = c[0]; Value i_55174 = c[1]; Value T5_55175 = c[2]; 
if ((!truthy(({ const Value t114150[] = {K_55173}; call(G.dug_767, undefined, t114150, uint32_t(1)); })) || less(({ const Value t114151[] = {K_55173, i_55174}; call(G.inPit_766, undefined, t114151, uint32_t(2)); }), Value(0.08), 0))) {
(void)({ const Value t114152 = G.sights3_714; const Value t114153 = element(t114152, k_55172); ({ const Value t114154[] = {K_55173, i_55174, T5_55175}; call(t114153, t114152, t114154, uint32_t(3)); }); });
} else {
if (less(({ const Value t114155[] = {K_55173, i_55174}; call(G.inPit_766, undefined, t114155, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t114156 = G.sights3_714; ({ Arr* t114157 = array(2); t114157->push(K_55173); spread(t114157, ({ const Value t114158[] = {K_55173, i_55174, T5_55175, Value((520.0 + (90.0 * num(({ const Value t114159 = T5_55175; ({ const Value t114160[] = {Value(40.0)}; invoke(t114159, NM(157), SITE(75518), t114160, uint32_t(1)); }); })))))}; call(G.move_764, undefined, t114158, uint32_t(4)); })); const Value t114157r = invoke(t114156, NM(2741), SITE(75519), t114157->a, uint32_t(t114157->n)); keep(t114157); t114157r; }); });
}
}
return undefined;
}
// scots 19943
Value w8246(const Call& c) { (void)c;     Value set8_55716 = c[0]; Value h4_55717 = c[1]; 
return ({ const Value t115562[] = {Value(6.0), Value(function(w8247, "", 1, {h4_55717}, 2))}; call(set8_55716, undefined, t115562, uint32_t(2)); });
}
// function 20299
Value w8261(const Call& c) { (void)c;   const Value r_55748 = c.fn->held_()[0]; const Value a2_55744 = c.fn->held_()[1]; const Value b_55745 = c.fn->held_()[2]; const Value c2_55746 = c.fn->held_()[3]; Box* n3_55747 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_55749 = c[0]; Value y_55750 = c[1]; 
return add(x_55749, Value(({ double t115589 = (num(y_55750) - num(x_55749)); (t115589 * num(f8260(a2_55744, b_55745, c2_55746, n3_55747))); })));
}
// function 21269
Value w8296(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_55865 = c.fn->held_()[0]; const Value brand_55866 = c.fn->held_()[1];  Value P15_55867 = c[0]; Value w_55868 = c[1]; Value h4_55869 = c[2]; 
(void)({ const Value t115724 = P15_55867; ({ const Value t115725[] = {({ const Value t115726[] = {Value((-4.0)), Value((-4.0)), add(w_55868, Value(4.0)), add(h4_55869, Value(4.0))}; call(G.bx_858, undefined, t115726, uint32_t(4)); }), q2_55865}; invoke(t115724, NM(201), SITE(76447), t115725, uint32_t(2)); }); });
(void)({ const Value t115727 = P15_55867; ({ const Value t115728[] = {({ const Value t115729[] = {Value((-4.0)), Value((-4.0)), add(w_55868, Value(4.0)), add(h4_55869, Value(4.0))}; call(G.bx_858, undefined, t115729, uint32_t(4)); }), Value(0.0), h4_55869, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.3), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t115727, NM(265), SITE(76448), t115728, uint32_t(4)); }); });
(void)({ const Value t115730 = P15_55867; ({ const Value t115731[] = {({ const Value t115732[] = {Value(0.0), Value((num(h4_55869) * 0.47)), w_55868, Value((num(h4_55869) * 0.56))}; call(G.bx_858, undefined, t115732, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t115730, NM(201), SITE(76449), t115731, uint32_t(3)); }); });
(void)({ const Value t115733 = P15_55867; ({ const Value t115734[] = {({ const Value t115735[] = {Value(0.6), Value(0.6), Value((num(w_55868) - 0.6)), Value((num(h4_55869) - 0.6))}; call(G.bx_858, undefined, t115735, uint32_t(4)); }), Value(1.2), TX(242), Value(0.5)}; invoke(t115733, NM(203), SITE(76450), t115734, uint32_t(4)); }); });
if (truthy(brand_55866)) {
{
(void)({ const Value t115736 = P15_55867; ({ const Value t115737[] = {({ const Value t115738[] = {Value((num(w_55868) * 0.1)), Value((num(h4_55869) * 0.64)), Value((num(w_55868) * 0.44)), Value((num(h4_55869) * 0.84))}; call(G.bx_858, undefined, t115738, uint32_t(4)); }), brand_55866}; invoke(t115736, NM(201), SITE(76451), t115737, uint32_t(2)); }); });
(void)({ const Value t115739 = P15_55867; ({ const Value t115740[] = {({ const Value t115741[] = {Value((num(w_55868) * 0.56)), Value((num(h4_55869) * 0.14)), Value((num(w_55868) * 0.9)), Value((num(h4_55869) * 0.2))}; call(G.bx_858, undefined, t115741, uint32_t(4)); }), brand_55866, Value(0.8)}; invoke(t115739, NM(201), SITE(76452), t115740, uint32_t(3)); }); });
(void)({ const Value t115742 = P15_55867; ({ const Value t115743[] = {({ const Value t115744[] = {Value((num(w_55868) * 0.56)), Value((num(h4_55869) * 0.26)), Value((num(w_55868) * 0.8)), Value((num(h4_55869) * 0.32))}; call(G.bx_858, undefined, t115744, uint32_t(4)); }), brand_55866, Value(0.8)}; invoke(t115742, NM(201), SITE(76453), t115743, uint32_t(3)); }); });
}
}
for (Walk t115745(listed({Value(0.27), Value(0.73)})); t115745.next();) { Value x_55870 = t115745.now();
(void)({ const Value t115746 = P15_55867; ({ const Value t115747[] = {glue({TX(260), Value((num(w_55868) * num(x_55870))), TX(6768), Value((num(w_55868) * num(x_55870))), TX(1), add(h4_55869, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t115746, NM(203), SITE(76454), t115747, uint32_t(4)); }); });
}
return undefined;
}
// near13 23856
double f8473(Value o_56569, Value M7_56542) { 
return (num(({ Value t117513 = get(o_56569, NM(59), SITE(78106)); add(t117513, get(M7_56542, NM(59), SITE(78107))); })) / 2.0);
}
// function 25453
Value w8606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t119578 = self; invoke(t119578, NM(1305), SITE(80233), nullptr, uint32_t(0)); });
}
// over 25654
Value w8632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_57457 = c[0]; 
return (truthy(({ const Value t119933 = get(self, NM(495), SITE(80597)); !truthy(t119933) ? t119933 : Value(less(out10_57457, Value(0.0), 1)); })) ? Value((num(({ const Value t119932[] = {get(self, NM(495), SITE(80596)), out10_57457}; call(G.oursAt_272, undefined, t119932, uint32_t(2)); })) / 3.7)) : out10_57457);
}
// tog 26919
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value t_57871 = c[0]; Value T5_57872 = c[1]; Value up6_57873 = c[2]; Value t121462 = c[3]; if (t121462.undef()) t121462 = Value(0.5); Value r_57874 = t121462; 
return Value(({ Value t121465 = ({ const Value t121463[] = {Value(Jmod(num(t_57871), num(T5_57872))), r_57874, add(r_57874, Value(0.6))}; call(G.ease2_1075, undefined, t121463, uint32_t(3)); }); (num(t121465) * (1.0 - num(({ const Value t121464[] = {Value(Jmod(num(t_57871), num(T5_57872))), add(add(r_57874, Value(0.6)), up6_57873), add(add(r_57874, Value(1.2)), up6_57873)}; call(G.ease2_1075, undefined, t121464, uint32_t(3)); })))); }));
}
// pee 27008
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value t_57933 = c[0]; 
return made(SHAPE(1422), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t121562[] = {t_57933, Value(7.0), Value(1.2)}; call(G.tog_1076, undefined, t121562, uint32_t(3)); })))))});
}
// paved 31158
Value w8873(const Call& c) { (void)c;     Value q2_58318 = c[0]; Value side7_58319 = c[1]; 
return (less(side7_58319, Value(0.0), 0) ? get(q2_58318, NM(362), SITE(82754)) : get(q2_58318, NM(1340), SITE(82755)));
}
// function 31255
Value w8888(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_58378 = c.fn->held_()[0]; const Value n3_58377 = c.fn->held_()[1]; const double m3_58379 = num(c.fn->held_()[2]);  Value __58386 = c[0]; Value i_58387 = c[1]; 
return ({ const Value t122328 = self; ({ const Value t122329[] = {Value(f8887(i_58387, n3_58377, m3_58379)), side7_58378}; invoke(t122328, NM(2383), SITE(82856), t122329, uint32_t(2)); }); });
}
// function 31362
Value w8910(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58494 = c[0]; 
return ({ const Value t122576 = ({ const Value t122574 = get(self, NM(1467), SITE(83018)); ({ const Value t122575[] = {element(q2_58494, 0.0)}; invoke(t122574, NM(58), SITE(83019), t122575, uint32_t(1)); }); }); !truthy(t122576) ? t122576 : Value(!truthy(element(q2_58494, 2.0))); });
}
// spot 31722
Value w8965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_58646 = c[0]; 
Value p_58647 = get(self, NM(253), SITE(83270)); Value l_58648 = ({ const Value t122879 = ({ const Value t122877 = get(p_58647, NM(903), SITE(83271)); ({ const Value t122878[] = {Value(function(w8966, "", 1, {}, 2))}; invoke(t122877, NM(53), SITE(83272), t122878, uint32_t(1)); }); }); ({ const Value t122880[] = {Value(function(w8967, "", 1, {}, 2))}; invoke(t122879, NM(16), SITE(83273), t122880, uint32_t(1)); }); });
if (truthy(get(p_58647, NM(451), SITE(83274)))) {
{ Value x_58652 = add(element(get(p_58647, NM(451), SITE(83275)), 0.0), Value(0.3));
for (; ({ Value t122882 = x_58652; less(t122882, element(get(p_58647, NM(451), SITE(83276)), 1.0), 0); }); (void)(x_58652 = add(x_58652, Value(0.9)))) {
(void)({ const Value t122883 = l_58648; ({ const Value t122884[] = {made(SHAPE(212), {x_58652, get(G.IN_1270, NM(386), SITE(83277)), TX(182)}), made(SHAPE(212), {x_58652, get(G.IN_1270, NM(576), SITE(83278)), TX(182)})}; invoke(t122883, NM(2), SITE(83279), t122884, uint32_t(2)); }); });
} }
}
Value f3_58649 = ({ const Value t122885 = l_58648; ({ const Value t122886[] = {Value(function(w8968, "", 1, {self}, 2))}; invoke(t122885, NM(53), SITE(83280), t122886, uint32_t(1)); }); });
return ({ const Value t122887 = S37_58646; ({ const Value t122888[] = {(truthy(lengthOf(f3_58649, SITE(83281))) ? f3_58649 : l_58648)}; invoke(t122887, NM(959), SITE(83282), t122888, uint32_t(1)); }); });
}
// try_ 33317
Value f9078(Value V4_59211, double far7_59212, double back5_59213, Value tightest_59214, Value g_59171, Value i_59172, Value solid3_59206) { Globals& G = *now_; 
Value rec_59215 = Value(array()); Value q2_59216 = ({ Value t125005 = element(G.YARD_1221, V4_59211); Value t125006 = get(i_59172, NM(78), SITE(84797)); f820(g_59171, t125005, t125006, solid3_59206, Value(far7_59212), back5_59213, tightest_59214, rec_59215, Value(less(get(g_59171, NM(893), SITE(84798)), Value(6.0), 1))); });
return (({ Value t125008 = get(q2_59216, NM(898), SITE(84799)); equal(t125008, ({ 0.0; undefined; })); }) ? null : ({ Obj* t125007 = object(5); copyInto(t125007, q2_59216); t125007->put(NM(203), rec_59215); t125007->put(NM(533), V4_59211); t125007->put(NM(2541), tightest_59214); t125007->put(NM(576), Value(back5_59213)); Value{t125007}; }));
}
// function 33465
Value w9093(const Call& c) { (void)c;   const Value K_59271 = c.fn->held_()[0]; const Value g_59273 = c.fn->held_()[1]; const Value z_59274 = c.fn->held_()[2];   
return ({ const Value t125093 = K_59271; ({ const Value t125094[] = {g_59273, z_59274}; invoke(t125093, NM(1509), SITE(84904), t125094, uint32_t(2)); }); });
}
// mix32 33601
Value w9101(const Call& c) { (void)c;     Value a2_59285 = c[0]; Value b_59286 = c[1]; Value u_59287 = c[2]; 
return ({ const Value t125129 = a2_59285; ({ const Value t125130[] = {Value(function(w9102, "", 2, {b_59286, u_59287}, 2))}; invoke(t125129, NM(16), SITE(84936), t125130, uint32_t(1)); }); });
}
// function 38213
static Sleeper g9187(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59547 = c[0]; 
Value o_59548 = ({ const Value t126357 = S37_59547; ({ const Value t126358[] = {TX(778)}; invoke(t126357, NM(960), SITE(85835), t126358, uint32_t(1)); }); }); Value k_59549 = ({ const Value t126359[] = {S37_59547}; call(G.breed_1369, undefined, t126359, uint32_t(1)); }); Value d_59550 = ({ const Value t126360 = S37_59547; ({ const Value t126361[] = {k_59549, o_59548}; invoke(t126360, NM(961), SITE(85836), t126361, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126362 = o_59548; ({ const Value t126363[] = {get(S37_59547, NM(7), SITE(85837)), get(S37_59547, NM(138), SITE(85838))}; invoke(t126362, NM(958), SITE(85839), t126363, uint32_t(2)); }); })});
(void)({ const bool t126364 = true; set(d_59550, NM(963), Value(t126364), SITE(85840)); t126364; });
(void)(co_await Each{({ const Value t126365 = o_59548; ({ const Value t126366[] = {TX(883), Value(2.2)}; invoke(t126365, NM(962), SITE(85841), t126366, uint32_t(2)); }); })});
(void)({ const bool t126367 = true; set(d_59550, NM(498), Value(t126367), SITE(85842)); t126367; });
(void)({ const bool t126368 = false; set(d_59550, NM(966), Value(t126368), SITE(85843)); t126368; });
double t_59551 = 90.0;
Value buy2_59552 = ({ const Value t126369 = S37_59547; ({ const Value t126370[] = {({ const Value t126371 = o_59548; ({ const Value t126372[] = {({ const Value t126373 = S37_59547; ({ const Value t126374[] = {Value(16.0), Value(40.0)}; invoke(t126373, NM(145), SITE(85844), t126374, uint32_t(2)); }); })}; invoke(t126371, NM(387), SITE(85845), t126372, uint32_t(1)); }); })}; invoke(t126369, NM(342), SITE(85846), t126370, uint32_t(1)); }); });
while (((t_59551 > 0.0) && !truthy(get(buy2_59552, NM(898), SITE(85847))))) {
{
Value s2_59553 = ({ const Value t126375 = S37_59547; ({ const Value t126376[] = {Value(2.0), Value(6.0)}; invoke(t126375, NM(145), SITE(85848), t126376, uint32_t(2)); }); });
(void)(t_59551 = (t_59551 - num(s2_59553)));
Value m3_59554 = ({ const Value t126377 = S37_59547; ({ const Value t126378[] = {TX(210), TX(6891), TX(2808), TX(4487), TX(2838), (truthy(({ const Value t126379 = S37_59547; ({ const Value t126380[] = {Value(0.3)}; invoke(t126379, NM(253), SITE(85849), t126380, uint32_t(1)); }); })) ? TX(6892) : TX(210))}; invoke(t126377, NM(959), SITE(85850), t126378, uint32_t(6)); }); });
(void)({ const bool t126381 = equal(m3_59554, TX(2808)); set(d_59550, NM(807), Value(t126381), SITE(85851)); t126381; });
(void)({ const double t126382 = (equal(m3_59554, TX(4487)) ? 1.0 : 0.0); set(d_59550, NM(804), Value(t126382), SITE(85852)); t126382; });
if (equal(m3_59554, TX(6891))) {
(void)({ const Value t126383[] = {S37_59547, d_59550}; call(G.bark_1370, undefined, t126383, uint32_t(2)); });
}
if (equal(m3_59554, TX(2838))) {
(void)({ const Value t126384 = S37_59547; ({ const Value t126385[] = {TX(1249), Value((-24.0)), d_59550}; invoke(t126384, NM(943), SITE(85853), t126385, uint32_t(3)); }); });
}
if (equal(m3_59554, TX(6892))) {
(void)({ const Value t126386 = S37_59547; ({ const Value t126387[] = {TX(6892), Value((-18.0)), d_59550}; invoke(t126386, NM(943), SITE(85854), t126387, uint32_t(3)); }); });
}
if (truthy(({ const Value t126388 = S37_59547; ({ const Value t126389[] = {Value(0.4)}; invoke(t126388, NM(253), SITE(85855), t126389, uint32_t(1)); }); }))) {
(void)({ const double t126390 = (-num(get(d_59550, NM(144), SITE(85856)))); set(d_59550, NM(144), Value(t126390), SITE(85857)); t126390; });
}
(void)(co_await Each{({ const Value t126391 = S37_59547; ({ const Value t126392[] = {s2_59553}; invoke(t126391, NM(894), SITE(85858), t126392, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t126393 = S37_59547; ({ const Value t126394[] = {Value(function(w9188, "", 0, {buy2_59552}, 2)), Value(60.0)}; invoke(t126393, NM(975), SITE(85859), t126394, uint32_t(2)); }); })});
(void)({ const bool t126395 = false; set(d_59550, NM(807), Value(t126395), SITE(85860)); t126395; });
(void)({ const double t126396 = 0.0; set(d_59550, NM(804), Value(t126396), SITE(85861)); t126396; });
(void)({ const double t126397 = 14.0; set(d_59550, NM(797), Value(t126397), SITE(85862)); t126397; });
(void)({ const Value t126398[] = {S37_59547, d_59550, Value((-20.0))}; call(G.bark_1370, undefined, t126398, uint32_t(3)); });
(void)({ const Value t126399 = S37_59547; ({ const Value t126400[] = {TX(6893), Value((-28.0)), d_59550, Value(1.2)}; invoke(t126399, NM(943), SITE(85863), t126400, uint32_t(4)); }); });
(void)({ const double t126401 = 1.0; set(o_59548, NM(166), Value(t126401), SITE(85864)); t126401; });
(void)(co_await Each{({ const Value t126402 = o_59548; ({ const Value t126403[] = {get(S37_59547, NM(7), SITE(85865)), get(S37_59547, NM(138), SITE(85866))}; invoke(t126402, NM(958), SITE(85867), t126403, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126404 = o_59548; ({ const Value t126405[] = {TX(883), Value(2.0)}; invoke(t126404, NM(962), SITE(85868), t126405, uint32_t(2)); }); })});
(void)({ const bool t126407 = ({ const bool t126406 = false; set(d_59550, NM(963), Value(t126406), SITE(85869)); t126406; }); set(d_59550, NM(498), Value(t126407), SITE(85870)); t126407; });
(void)({ const bool t126408 = true; set(d_59550, NM(966), Value(t126408), SITE(85871)); t126408; });
(void)(co_await Each{({ const Value t126409 = o_59548; invoke(t126409, NM(964), SITE(85872), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9187(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9187(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38637
Value w9220(const Call& c) { (void)c;   const Value S37_59641 = c.fn->held_()[0];  Value a2_59646 = c[0]; Value i_59647 = c[1]; 
return ({ const Value t127230 = a2_59646; ({ const Value t127231[] = {Value(({ Value t127232 = get(S37_59641, NM(7), SITE(86441)); (num(t127232) - (num(i_59647) * 0.5)); })), get(S37_59641, NM(138), SITE(86442))}; invoke(t127230, NM(958), SITE(86443), t127231, uint32_t(2)); }); });
}
// bike 41062
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value K_60711 = c[0]; Value a2_60712 = c[1]; Value x_60713 = c[2]; Value y_60714 = c[3]; Value m3_60715 = c[4]; Value t_60716 = c[5]; Value line8_60717 = c[6]; 
Value P15_60718 = ({ const Value t130149[] = {K_60711, a2_60712, x_60713, y_60714, m3_60715, line8_60717}; call(G.pen2_1427, undefined, t130149, uint32_t(6)); }); Value q2_60719 = ({ const Value t130150[] = {({ const Value t130151 = get(a2_60712, NM(170), SITE(88751)); truthy(t130151) ? t130151 : TX(1044); })}; call(t_60716, undefined, t130150, uint32_t(1)); });
for (Walk t130152(listed({Value((-0.52)), Value(0.52)})); t130152.next();) { Value u_60720 = t130152.now();
{
(void)({ const Value t130153 = get(P15_60718, NM(159), SITE(88752)); invoke(t130153, NM(179), SITE(88753), nullptr, uint32_t(0)); });
(void)({ const Value t130154 = get(P15_60718, NM(159), SITE(88754)); ({ const Value t130155[] = {({ const Value t130156 = P15_60718; ({ const Value t130157[] = {u_60720}; invoke(t130156, NM(113), SITE(88755), t130157, uint32_t(1)); }); }), ({ const Value t130158 = P15_60718; ({ const Value t130159[] = {Value(0.34)}; invoke(t130158, NM(270), SITE(88756), t130159, uint32_t(1)); }); }), Value((0.33 * num(m3_60715))), Value(0.0), Value(G.TAU19_1408)}; invoke(t130154, NM(195), SITE(88757), t130155, uint32_t(5)); }); });
(void)({ Value t130162 = get(P15_60718, NM(159), SITE(88758)); ({ const Value t130161 = ({ const Value t130160[] = {TX(84)}; call(t_60716, undefined, t130160, uint32_t(1)); }); set(t130162, NM(178), t130161, SITE(88759)); t130161; }); });
(void)({ Value t130165 = get(P15_60718, NM(159), SITE(88760)); ({ const Value t130164 = ({ const Value t130163[] = {Value(1.2), Value((0.04 * num(m3_60715)))}; call(G.max8_1404, undefined, t130163, uint32_t(2)); }); set(t130165, NM(182), t130164, SITE(88761)); t130164; }); });
(void)({ const Value t130166 = get(P15_60718, NM(159), SITE(88762)); invoke(t130166, NM(183), SITE(88763), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130167 = P15_60718; ({ const Value t130168[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_60719, Value(0.04)}; invoke(t130167, NM(49), SITE(88764), t130168, uint32_t(3)); }); });
(void)({ const Value t130169 = P15_60718; ({ const Value t130170[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_60719, Value(0.04)}; invoke(t130169, NM(49), SITE(88765), t130170, uint32_t(3)); }); });
(void)({ const Value t130171 = P15_60718; ({ const Value t130172[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_60719, Value(0.035)}; invoke(t130171, NM(49), SITE(88766), t130172, uint32_t(3)); }); });
(void)({ const Value t130173 = P15_60718; ({ const Value t130174[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_60719}; invoke(t130173, NM(49), SITE(88767), t130174, uint32_t(2)); }); });
(void)({ const Value t130175 = P15_60718; ({ const Value t130176[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t130177[] = {TX(84)}; call(t_60716, undefined, t130177, uint32_t(1)); }), Value(0.035)}; invoke(t130175, NM(49), SITE(88768), t130176, uint32_t(3)); }); });
if (truthy(get(a2_60712, NM(1008), SITE(88769)))) {
{
(void)({ const Value t130178 = P15_60718; ({ const Value t130179[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t130180[] = {TX(6973)}; call(t_60716, undefined, t130180, uint32_t(1)); })}; invoke(t130178, NM(112), SITE(88770), t130179, uint32_t(5)); }); });
(void)({ const Value t130181 = P15_60718; ({ const Value t130182[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t130183[] = {TX(6973)}; call(t_60716, undefined, t130183, uint32_t(1)); })}; invoke(t130181, NM(112), SITE(88771), t130182, uint32_t(5)); }); });
}
}
return undefined;
}
// function 42466
Value w9551(const Call& c) { (void)c;   const Value e_61084 = c.fn->held_()[0];  Value q2_61096 = c[0]; 
return ({ const bool t131252 = !truthy(element(q2_61096, 2.0)); t131252 ? Value(t131252) : ({ const Value t131249 = q2_61096; const Value t131250 = element(t131249, Value(2.0)); ({ const Value t131251[] = {e_61084}; call(t131250, t131249, t131251, uint32_t(1)); }); }); });
}
// see3 42524
Value f9556(double gap3_61146, Value v2_61147, Value L3_61148, Box* t_61144) { 
if (((gap3_61146 < ((-num(L3_61148)) - 0.8)) || less(v2_61147, Value(0.3), 0))) {
return undefined;
}
if ((gap3_61146 < 0.6)) {
{
(void)(t_61144->v = Value(0.0));
return undefined;
}
}
double q2_61149 = (gap3_61146 / num(v2_61147));
if (((((num(v2_61147) * num(v2_61147)) / (2.0 * gap3_61146)) > 6.5) || (q2_61149 < 0.8))) {
(void)(t_61144->v = Value(Jmin(num(t_61144->v), q2_61149)));
}
return undefined;
}
// function 47567
Value w9669(const Call& c) { (void)c;   const Value c2_61611 = c.fn->held_()[0];  Value n3_61612 = c[0]; 
return ({ const Value t132247[] = {({ const Value t132248 = c2_61611; ({ const Value t132249[] = {n3_61612, add(n3_61612, Value(2.0))}; invoke(t132248, NM(231), SITE(90224), t132249, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(90223)), undefined, t132247, uint32_t(2)); });
}
// function 49520
Value w9888(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_62178 = c.fn->held_()[0]; const Value g_62180 = c.fn->held_()[1];  Value x_62183 = c[0]; Value y_62184 = c[1]; 
(void)(x_62183 = Value((num(x_62183) * num(P15_62178))));
(void)(y_62184 = Value((num(y_62184) * num(P15_62178))));
double i_62185 = std::floor(num(x_62183)); double j_62186 = std::floor(num(y_62184)); double u_62187 = (num(x_62183) - i_62185); double v_62188 = (num(y_62184) - j_62186); double s2_62190 = (((u_62187 * u_62187) * u_62187) * ((u_62187 * ((u_62187 * 6.0) - 15.0)) + 10.0)); double t_62191 = (((v_62188 * v_62188) * v_62188) * ((v_62188 * ((v_62188 * 6.0) - 15.0)) + 10.0));
return ({ const Value t133369[] = {({ const Value t133370[] = {Value(f9889(0.0, 0.0, u_62187, v_62188, j_62186, P15_62178, i_62185, g_62180)), Value(f9889(1.0, 0.0, (u_62187 - 1.0), v_62188, j_62186, P15_62178, i_62185, g_62180)), Value(s2_62190)}; call(G.mix3_256, undefined, t133370, uint32_t(3)); }), ({ const Value t133371[] = {Value(f9889(0.0, 1.0, u_62187, (v_62188 - 1.0), j_62186, P15_62178, i_62185, g_62180)), Value(f9889(1.0, 1.0, (u_62187 - 1.0), (v_62188 - 1.0), j_62186, P15_62178, i_62185, g_62180)), Value(s2_62190)}; call(G.mix3_256, undefined, t133371, uint32_t(3)); }), Value(t_62191)}; call(G.mix3_256, undefined, t133369, uint32_t(3)); });
}
// ink 50989
Value w9981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_62911 = c[0]; 
const Value t134543 = get(q2_62911, NM(241), SITE(91242)); needObject(t134543); Value L3_62912 = get(t134543, NM(191), SITE(91243)); Value X_62913 = get(t134543, NM(113), SITE(91244)); Value t_62914 = get(t134543, NM(152), SITE(91245)); Value lay3_62915 = get(t134543, NM(1230), SITE(91246)); Value K_62916 = get(t134543, NM(1029), SITE(91247)); Value grim_62917 = get(t134543, NM(1238), SITE(91248)); Value haze2_62918 = get(t134543, NM(392), SITE(91249)); Value k_62919 = get(q2_62911, NM(881), SITE(91250)); Value el2_62920 = get(L3_62912, NM(349), SITE(91251)); const Value t134546 = listOf(({ const Value t134544 = L3_62912; ({ const Value t134545[] = {X_62913, Value((std::atan(num(t_62914)) / G.RAD4_1659)), lay3_62915}; invoke(t134544, NM(206), SITE(91252), t134545, uint32_t(3)); }); })); Value under14_62921 = element(t134546, 0.0); Value rim4_62922 = element(t134546, 1.0); Value sky2_62923 = ({ const Value t134547 = L3_62912; ({ const Value t134548[] = {X_62913, Value((std::atan(num(t_62914)) / G.RAD4_1659))}; invoke(t134547, NM(346), SITE(91253), t134548, uint32_t(2)); }); }); const Value t134549 = K_62916; needObject(t134549); Value mixc17_62924 = get(t134549, NM(263), SITE(91254)); double cover3_62925 = ({ Value t134555 = ({ const Value t134550 = get(get(K_62916, NM(150), SITE(91255)), NM(206), SITE(91256)); truthy(t134550) ? t134550 : Value(0.0); }); (num(t134555) * (1.0 - (0.5 * num(({ const Value t134551[] = {({ Value t134553; t134553 = ({ const Value t134554 = get(self, NM(120), SITE(91257)); if (t134554.none()) goto L134552; get(t134554, NM(125), SITE(91258)); }); L134552: t134553; })}; call(G.openOf_1655, undefined, t134551, uint32_t(1)); }))))); }); Value deck4_62926 = ({ const Value t134556[] = {Value(cover3_62925), Value(0.55), Value(1.0)}; call(G.ease_258, undefined, t134556, uint32_t(3)); });
(void)({ Value t134558 = get(self, NM(2946), SITE(91260)); ({ const Value t134557 = get(L3_62912, NM(145), SITE(91259)); set(t134558, NM(145), t134557, SITE(91261)); t134557; }); });
double sun_62927 = ({ double t134562 = ({ double t134561 = ({ Value t134560 = ({ const Value t134559[] = {el2_62920, Value(1.0), Value(15.0)}; call(G.ease_258, undefined, t134559, uint32_t(3)); }); (num(t134560) * (1.0 - num(get(L3_62912, NM(1185), SITE(91262))))); }); (t134561 * (1.0 - (0.62 * num(deck4_62926)))); }); (t134562 * (1.0 - (0.6 * num(grim_62917)))); }); double low9_62928 = ({ Value t134565 = ({ const Value t134563[] = {el2_62920, Value((-9.0)), Value((-2.0))}; call(G.ease_258, undefined, t134563, uint32_t(3)); }); (num(t134565) * (1.0 - num(({ const Value t134564[] = {el2_62920, Value(5.0), Value(16.0)}; call(G.ease_258, undefined, t134564, uint32_t(3)); })))); });
Value lit7_62929 = ({ const Value t134566[] = {rim4_62922, listed({Value(238.0), Value(240.0), Value(238.0)}), Value((num(get(k_62919, NM(357), SITE(91263))) * sun_62927))}; call(mixc17_62924, undefined, t134566, uint32_t(3)); }); Value shade8_62930 = ({ const Value t134567[] = {({ const Value t134568[] = {under14_62921, sky2_62923, Value(0.35)}; call(mixc17_62924, undefined, t134568, uint32_t(3)); }), listed({Value(86.0), Value(104.0), Value(124.0)}), Value(({ double t134569 = ((0.34 * num(get(L3_62912, NM(292), SITE(91264)))) * (1.0 - low9_62928)); (t134569 * (equal(k_62919, get(G.LOOK5_1673, NM(2956), SITE(91265))) ? 0.3 : 1.0)); }))}; call(mixc17_62924, undefined, t134567, uint32_t(3)); }); Value mid5_62931 = ({ const Value t134570[] = {under14_62921, lit7_62929, Value(0.52)}; call(mixc17_62924, undefined, t134570, uint32_t(3)); });
if ((less(get(L3_62912, NM(351), SITE(91266)), Value(0.0), 1) && !equal(k_62919, get(G.LOOK5_1673, NM(2956), SITE(91267))))) {
(void)(shade8_62930 = ({ const Value t134571[] = {shade8_62930, get(L3_62912, NM(79), SITE(91268)), Value((0.42 * num(get(L3_62912, NM(351), SITE(91269)))))}; call(mixc17_62924, undefined, t134571, uint32_t(3)); }));
}
if (less(grim_62917, Value(0.0), 1)) {
{
(void)(shade8_62930 = ({ const Value t134572[] = {shade8_62930, ({ const Value t134573[] = {get(L3_62912, NM(79), SITE(91270)), get(L3_62912, NM(13), SITE(91271)), Value(0.5)}; call(mixc17_62924, undefined, t134573, uint32_t(3)); }), Value((0.62 * num(grim_62917)))}; call(mixc17_62924, undefined, t134572, uint32_t(3)); }));
(void)(mid5_62931 = ({ const Value t134574[] = {mid5_62931, shade8_62930, Value((0.55 * num(grim_62917)))}; call(mixc17_62924, undefined, t134574, uint32_t(3)); }));
(void)(lit7_62929 = ({ const Value t134575[] = {lit7_62929, mid5_62931, Value((0.3 * num(grim_62917)))}; call(mixc17_62924, undefined, t134575, uint32_t(3)); }));
}
}
if (equal(get(q2_62911, NM(57), SITE(91272)), TX(1698))) {
{
(void)(shade8_62930 = listed({Value(84.0), Value(142.0), Value(204.0)}));
(void)(mid5_62931 = listed({Value(150.0), Value(204.0), Value(238.0)}));
(void)(lit7_62929 = listed({Value(232.0), Value(246.0), Value(252.0)}));
}
}
if (equal(get(q2_62911, NM(57), SITE(91273)), TX(1689))) {
{
Value base10_62944 = ({ const Value t134576[] = {({ const Value t134577[] = {get(L3_62912, NM(302), SITE(91274)), get(L3_62912, NM(362), SITE(91275)), Value((0.4 * (1.0 - num(({ const Value t134578[] = {el2_62920, Value((-2.0)), Value(5.0)}; call(G.ease_258, undefined, t134578, uint32_t(3)); })))))}; call(mixc17_62924, undefined, t134577, uint32_t(3)); }), listed({Value(222.0), Value(228.0), Value(234.0)}), Value((0.3 + (0.22 * num(get(L3_62912, NM(292), SITE(91276))))))}; call(mixc17_62924, undefined, t134576, uint32_t(3)); });
(void)(shade8_62930 = ({ const Value t134579[] = {base10_62944, get(L3_62912, NM(362), SITE(91277)), Value(0.35)}; call(mixc17_62924, undefined, t134579, uint32_t(3)); }));
(void)(mid5_62931 = base10_62944);
(void)(lit7_62929 = ({ const Value t134580[] = {base10_62944, rim4_62922, Value(0.3)}; call(mixc17_62924, undefined, t134580, uint32_t(3)); }));
}
}
if ((equal(k_62919, get(G.LOOK5_1673, NM(1702), SITE(91278))) && equal(lay3_62915, Value(0.0)))) {
{
double gone2_62945 = ({ Value t134583 = ({ const Value t134581[] = {Value((-num(el2_62920))), Value(0.3), Value(2.2)}; call(G.ease_258, undefined, t134581, uint32_t(3)); }); (num(t134583) * (1.0 - num(({ const Value t134582[] = {Value((-num(el2_62920))), Value(6.0), Value(10.0)}; call(G.ease_258, undefined, t134582, uint32_t(3)); })))); }); Value blue2_62946 = ({ const Value t134584[] = {({ const Value t134585[] = {sky2_62923, get(L3_62912, NM(13), SITE(91279)), Value(0.55)}; call(mixc17_62924, undefined, t134585, uint32_t(3)); }), listed({Value(46.0), Value(56.0), Value(76.0)}), Value(0.5)}; call(mixc17_62924, undefined, t134584, uint32_t(3)); });
if ((gone2_62945 > 0.0)) {
{
(void)(shade8_62930 = ({ const Value t134586[] = {shade8_62930, blue2_62946, Value((0.82 * gone2_62945))}; call(mixc17_62924, undefined, t134586, uint32_t(3)); }));
(void)(mid5_62931 = ({ const Value t134587[] = {mid5_62931, blue2_62946, Value((0.7 * gone2_62945))}; call(mixc17_62924, undefined, t134587, uint32_t(3)); }));
(void)(lit7_62929 = ({ const Value t134588[] = {lit7_62929, blue2_62946, Value((0.34 * gone2_62945))}; call(mixc17_62924, undefined, t134588, uint32_t(3)); }));
}
}
}
}
if (equal(k_62919, get(G.LOOK5_1673, NM(2957), SITE(91280)))) {
{
double dusk5_62947 = (low9_62928 * (1.0 - num(get(L3_62912, NM(351), SITE(91281)))));
(void)(shade8_62930 = ({ const Value t134589[] = {({ const Value t134590[] = {sky2_62923, get(L3_62912, NM(13), SITE(91282)), Value(0.5)}; call(mixc17_62924, undefined, t134590, uint32_t(3)); }), ({ const Value t134591[] = {listed({Value(84.0), Value(94.0), Value(108.0)}), listed({Value(42.0), Value(51.0), Value(64.0)}), Value(Jmax(num(grim_62917), num(({ const Value t134592[] = {({ const Value t134593 = get(get(K_62916, NM(150), SITE(91283)), NM(133), SITE(91284)); truthy(t134593) ? t134593 : Value(0.0); }), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t134592, uint32_t(3)); }))))}; call(mixc17_62924, undefined, t134591, uint32_t(3)); }), Value(({ double t134595 = ((0.84 * num(get(L3_62912, NM(292), SITE(91285)))) * (1.0 - (0.35 * dusk5_62947))); (t134595 * (1.0 - (0.55 * num(({ const Value t134594 = get(L3_62912, NM(272), SITE(91286)); truthy(t134594) ? t134594 : Value(0.0); }))))); }))}; call(mixc17_62924, undefined, t134589, uint32_t(3)); }));
if ((dusk5_62947 > 0.0)) {
(void)(shade8_62930 = ({ const Value t134596[] = {shade8_62930, ({ const Value t134597[] = {get(L3_62912, NM(13), SITE(91287)), listed({Value(44.0), Value(50.0), Value(66.0)}), Value(0.6)}; call(mixc17_62924, undefined, t134597, uint32_t(3)); }), Value((0.7 * dusk5_62947))}; call(mixc17_62924, undefined, t134596, uint32_t(3)); }));
}
if (less(get(L3_62912, NM(351), SITE(91288)), Value(0.0), 1)) {
(void)(shade8_62930 = ({ const Value t134598[] = {shade8_62930, get(L3_62912, NM(79), SITE(91289)), Value((0.5 * num(get(L3_62912, NM(351), SITE(91290)))))}; call(mixc17_62924, undefined, t134598, uint32_t(3)); }));
}
(void)(lit7_62929 = ({ const Value t134599[] = {rim4_62922, listed({Value(222.0), Value(227.0), Value(230.0)}), Value(((0.72 * num(get(L3_62912, NM(292), SITE(91291)))) * (1.0 - dusk5_62947)))}; call(mixc17_62924, undefined, t134599, uint32_t(3)); }));
(void)(mid5_62931 = ({ const Value t134600[] = {shade8_62930, lit7_62929, Value(0.36)}; call(mixc17_62924, undefined, t134600, uint32_t(3)); }));
if (less(grim_62917, Value(0.0), 1)) {
{
(void)(mid5_62931 = ({ const Value t134601[] = {mid5_62931, shade8_62930, Value((0.4 * num(grim_62917)))}; call(mixc17_62924, undefined, t134601, uint32_t(3)); }));
(void)(lit7_62929 = ({ const Value t134602[] = {lit7_62929, mid5_62931, Value((0.55 * num(grim_62917)))}; call(mixc17_62924, undefined, t134602, uint32_t(3)); }));
}
}
}
}
if (equal(k_62919, get(G.LOOK5_1673, NM(1207), SITE(91292)))) {
{
Value dark5_62948 = ({ const Value t134603[] = {({ const Value t134604[] = {sky2_62923, get(L3_62912, NM(13), SITE(91293)), Value(0.5)}; call(mixc17_62924, undefined, t134604, uint32_t(3)); }), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(((0.7 * num(get(L3_62912, NM(292), SITE(91294)))) * (1.0 - (0.5 * low9_62928))))}; call(mixc17_62924, undefined, t134603, uint32_t(3)); });
(void)(shade8_62930 = (less(get(L3_62912, NM(351), SITE(91297)), Value(0.0), 1) ? ({ const Value t134605[] = {dark5_62948, get(L3_62912, NM(79), SITE(91295)), Value((0.5 * num(get(L3_62912, NM(351), SITE(91296)))))}; call(mixc17_62924, undefined, t134605, uint32_t(3)); }) : dark5_62948));
(void)(mid5_62931 = ({ const Value t134606[] = {shade8_62930, sky2_62923, Value(0.42)}; call(mixc17_62924, undefined, t134606, uint32_t(3)); }));
(void)(lit7_62929 = ({ const Value t134607[] = {sky2_62923, rim4_62922, Value((0.25 * num(get(L3_62912, NM(292), SITE(91298)))))}; call(mixc17_62924, undefined, t134607, uint32_t(3)); }));
}
}
if ((less(haze2_62918, Value(0.0), 1) && !equal(get(q2_62911, NM(57), SITE(91299)), TX(1698)))) {
{
(void)(shade8_62930 = ({ const Value t134608[] = {shade8_62930, sky2_62923, haze2_62918}; call(mixc17_62924, undefined, t134608, uint32_t(3)); }));
(void)(mid5_62931 = ({ const Value t134609[] = {mid5_62931, sky2_62923, haze2_62918}; call(mixc17_62924, undefined, t134609, uint32_t(3)); }));
(void)(lit7_62929 = ({ const Value t134610[] = {lit7_62929, sky2_62923, Value((num(haze2_62918) * 0.8))}; call(mixc17_62924, undefined, t134610, uint32_t(3)); }));
}
}
Value T5_62932 = get(self, NM(2949), SITE(91300)); double crisp_62933 = (sun_62927 * (equal(k_62919, get(G.LOOK5_1673, NM(1702), SITE(91303))) ? 0.55 : (equal(k_62919, get(G.LOOK5_1673, NM(614), SITE(91302))) ? 0.7 : (equal(k_62919, get(G.LOOK5_1673, NM(1204), SITE(91301))) ? 0.45 : 0.0))));
{ double i_62949 = 0.0;
for (; (i_62949 < 256.0); (i_62949 = (i_62949 + 1.0))) {
{
double u_62950 = (i_62949 / 255.0);
(void)(u_62950 = ({ double t134614 = u_62950; (t134614 + ((({ Value t134613 = ({ const Value t134612[] = {Value(u_62950), Value(0.16), Value(0.72)}; call(G.ease_258, undefined, t134612, uint32_t(3)); }); (num(t134613) - u_62950); }) * 0.85) * crisp_62933)); }));
double a2_62951 = ((u_62950 < 0.5) ? (u_62950 * 2.0) : ((u_62950 * 2.0) - 1.0)); Value p_62952 = ((u_62950 < 0.5) ? shade8_62930 : mid5_62931); Value r_62953 = ((u_62950 < 0.5) ? mid5_62931 : lit7_62929);
{ double e2_62954 = 0.0;
for (; (e2_62954 < 3.0); (e2_62954 = (e2_62954 + 1.0))) {
(void)({ double t134620 = ({ double t134618 = (i_62949 * 3.0); (t134618 + e2_62954); }); ({ const Value t134619 = ({ Value t134617 = element(p_62952, e2_62954); add(t134617, Value((({ Value t134616 = element(r_62953, e2_62954); (num(t134616) - num(element(p_62952, e2_62954))); }) * a2_62951))); }); put(T5_62932, Value(t134620), t134619); t134619; }); });
} }
}
} }
Value o_62934 = ((less(get(L3_62912, NM(351), SITE(91308)), Value(0.6), 1) && less(get(L3_62912, NM(350), SITE(91309)), Value(0.05), 1)) ? get(get(K_62916, NM(346), SITE(91304)), NM(350), SITE(91305)) : get(get(K_62916, NM(346), SITE(91306)), NM(291), SITE(91307))); double e_62935 = Jmax((-0.12), num(get(o_62934, NM(349), SITE(91310)))); double d_62936 = ({ double t134622 = ({ Value t134621 = get(o_62934, NM(352), SITE(91311)); (num(t134621) - num(get(K_62916, NM(347), SITE(91312)))); }); (t134622 - num((truthy(get(get(K_62916, NM(151), SITE(91313)), NM(15), SITE(91314))) ? X_62913 : Value(std::atan(num(X_62913)))))); }); double up6_62937 = std::sin(e_62935); Value fire4_62938 = (truthy(get(L3_62912, NM(1242), SITE(91316))) ? element(get(L3_62912, NM(1242), SITE(91315)), lay3_62915) : Value(0.0));
double lx2_62939 = ((std::sin(d_62936) * std::cos(e_62935)) * 1.1); double ly2_62940 = ({ double t134625 = ((up6_62937 * 1.15) + (0.24 * (1.0 - num(fire4_62938)))); (t134625 - ({ double t134624 = (0.1 * num(fire4_62938)); (t134624 * (1.0 - num(({ const Value t134623[] = {el2_62920, Value((-1.0)), Value(3.0)}; call(G.ease_258, undefined, t134623, uint32_t(3)); })))); })); }); double lz_62941 = Jmax(0.22, (0.34 - (0.5 * std::cos(d_62936))));
double l_62942 = ({ const double t134626 = Jhypot({lx2_62939, ly2_62940, lz_62941}); truthy(t134626) ? t134626 : 1.0; }); double flat11_62943 = (1.0 - (0.5 * num(deck4_62926)));
(void)({ const Value t134635 = made(SHAPE(1601), {({ const Value t134627 = get(get(q2_62911, NM(241), SITE(91317)), NM(300), SITE(91318)); !t134627.none() ? t134627 : Value(0.4); }), Value((lx2_62939 / l_62942)), Value((ly2_62940 / l_62942)), Value((lz_62941 / l_62942)), Value(({ Value t134629 = get(k_62919, NM(124), SITE(91319)); (num(t134629) * num(({ const Value t134628[] = {Value(1.0), Value(0.55), fire4_62938}; call(G.mix3_256, undefined, t134628, uint32_t(3)); }))); })), Value(({ Value t134630 = get(k_62919, NM(1182), SITE(91320)); (num(t134630) - (0.1 * num(grim_62917))); })), Value(({ double t134633 = (num(get(k_62919, NM(671), SITE(91321))) * flat11_62943); (t134633 * num(({ const Value t134631[] = {Value(0.45), Value(1.0), Value(({ Value t134632 = get(L3_62912, NM(292), SITE(91322)); Jmax(num(t134632), num(get(L3_62912, NM(350), SITE(91323)))); }))}; call(G.mix3_256, undefined, t134631, uint32_t(3)); }))); })), Value(({ double t134634 = (num(get(k_62919, NM(226), SITE(91324))) * (0.3 + (0.7 * Jmax(0.0, std::cos(d_62936))))); (t134634 * (1.0 - num(deck4_62926))); }))}); set(self, NM(1777), t134635, SITE(91325)); t134635; });
return undefined;
}
// function 53346
Value w10147(const Call& c) { (void)c;   const Value R4_63829 = c.fn->held_()[0];  Value i_63882 = c[0]; 
return Value((num(element(get(R4_63829, NM(1421), SITE(93798)), i_63882)) - 0.1));
}
// function 53517
Value w10158(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_64044 = c.fn->held_()[0]; const Value world_64045 = c.fn->held_()[1]; const Value o_64056 = c.fn->held_()[2]; const Value z_64057 = c.fn->held_()[3]; const Value time_64048 = c.fn->held_()[4]; const Value c2_64038 = c.fn->held_()[5]; const Value x_64059 = c.fn->held_()[6]; const double m3_64058 = num(c.fn->held_()[7]); const double big3_64060 = num(c.fn->held_()[8]); const Value cloud2_64054 = c.fn->held_()[9]; const double a2_64061 = num(c.fn->held_()[10]);   
Value y_64062 = ({ const Value t137883[] = {({ const Value t137884 = world_64045; ({ const Value t137885[] = {get(o_64056, NM(78), SITE(94053))}; invoke(t137884, NM(42), SITE(94054), t137885, uint32_t(1)); }); }), z_64057}; call(PY_64044, undefined, t137883, uint32_t(2)); });
{ double j_64063 = 0.0;
for (; (j_64063 < 4.0); (j_64063 = (j_64063 + 1.0))) {
{
Value go4_64064 = ({ double t137890 = ({ double t137888 = (num(time_64048) * 2.0); (t137888 * (0.8 + (0.4 * num(({ const Value t137887[] = {Value(j_64063), Value(91.0)}; call(G.hash_259, undefined, t137887, uint32_t(2)); }))))); }); add(Value(t137890), ({ const Value t137889[] = {Value(j_64063), Value(92.0)}; call(G.hash_259, undefined, t137889, uint32_t(2)); })); }); Value u_64065 = ({ const Value t137891[] = {go4_64064}; call(G.frac2_1726, undefined, t137891, uint32_t(1)); }); Value w_64066 = ({ const Value t137892[] = {Value(j_64063), Value(93.0), Value(std::floor(num(go4_64064)))}; call(G.hash_259, undefined, t137892, uint32_t(3)); });
(void)({ double t137896 = (num(x_64059) - (({ Value t137893 = get(o_64056, NM(144), SITE(94055)); (num(t137893) * (0.6 + ((num(u_64065) * num(get(o_64056, NM(187), SITE(94056)))) * 0.16))); }) * m3_64058)); double t137897 = (num(y_64062) - ((({ double t137894 = (0.15 + (0.2 * num(w_64066))); (t137894 + ((0.4 + (0.6 * num(w_64066))) * num(u_64065))); }) * m3_64058) * big3_64060)); double t137898 = ((({ double t137895 = (0.55 + (0.5 * num(w_64066))); (t137895 + (num(add(Value(1.2), w_64066)) * num(u_64065))); }) * m3_64058) * big3_64060); double t137899 = (((0.5 + (0.8 * num(u_64065))) * m3_64058) * big3_64060); f1852(c2_64038, Value(t137896), Value(t137897), Value(t137898), Value(t137899), cloud2_64054, Value(((0.42 * (1.0 - num(u_64065))) * a2_64061))); });
}
} }
return undefined;
}
// clutch 54336
Value w10224(const Call& c) { (void)c;     Value p_64701 = c[0]; Value t138939 = c[1]; if (t138939.undef()) t138939 = Value(object()); Value s2_64702 = t138939; 
(void)({ const Value t138940 = p_64701; ({ const Value t138941[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_64702, NM(1309), SITE(94852))) ? TX(7157) : TX(4286))}; invoke(t138940, NM(246), SITE(94853), t138941, uint32_t(5)); }); });
(void)({ const Value t138942 = p_64701; ({ const Value t138943[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1719)}; invoke(t138942, NM(246), SITE(94854), t138943, uint32_t(5)); }); });
for (Walk t138944(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t138944.next();) { Value a2_64703 = t138944.now();
(void)({ const Value t138945 = p_64701; ({ const Value t138946[] = {Value(0.008), a2_64703, Value(0.007), TX(3919), Value(0.0)}; invoke(t138945, NM(142), SITE(94855), t138946, uint32_t(5)); }); });
}
return undefined;
}
// bench 54443
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value p_64747 = c[0]; Value t139117 = c[1]; if (t139117.undef()) t139117 = Value(object()); Value s2_64748 = t139117; 
(void)({ const Value t139118 = p_64747; ({ const Value t139119[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t139118, NM(340), SITE(94942), t139119, uint32_t(3)); }); });
for (Walk t139120(listed({Value(0.06), Value(1.46)})); t139120.next();) { Value a2_64749 = t139120.now();
(void)({ const Value t139121 = p_64747; ({ const Value t139122[] = {a2_64749, Value(0.0), Value(0.08), Value(0.8), G.OLD_1748}; invoke(t139121, NM(157), SITE(94943), t139122, uint32_t(5)); }); });
}
(void)({ const Value t139123 = p_64747; ({ const Value t139124[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(7176)}; invoke(t139123, NM(157), SITE(94944), t139124, uint32_t(5)); }); });
(void)({ const Value t139125 = p_64747; ({ const Value t139126[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t139127 = p_64747; ({ const Value t139128[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(7177)}), listed({Value(1.0), TX(4316)})}; invoke(t139127, NM(265), SITE(94945), t139128, uint32_t(6)); }); })}; invoke(t139125, NM(157), SITE(94946), t139126, uint32_t(5)); }); });
for (Walk t139129(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t139129.next();) { const Value t139130 = listOf(t139129.now()); Value a2_64750 = element(t139130, 0.0); Value b_64751 = element(t139130, 1.0);
(void)({ const Value t139131 = p_64747; ({ const Value t139132[] = {listed({listed({a2_64750, Value(0.868)}), listed({b_64751, Value(0.866)})}), TX(7178), Value(0.012)}; invoke(t139131, NM(203), SITE(94947), t139132, uint32_t(3)); }); });
}
(void)({ const Value t139133 = p_64747; ({ const Value t139134[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3916)}; invoke(t139133, NM(157), SITE(94948), t139134, uint32_t(5)); }); });
(void)({ const Value t139135 = p_64747; ({ const Value t139136[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK5_1750}; invoke(t139135, NM(142), SITE(94949), t139136, uint32_t(4)); }); });
return undefined;
}
// function 54727
Value w10277(const Call& c) { (void)c;     Value p2_64890 = c[0]; 
return ({ const Value t139601 = p2_64890; ({ const Value t139602[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(7289), Value(1.0), Value(0.01)}; invoke(t139601, NM(157), SITE(95214), t139602, uint32_t(7)); }); });
}
// function 54942
Value w10305(const Call& c) { (void)c;   const Value G17_64931 = c.fn->held_()[0]; const Value p_64930 = c.fn->held_()[1]; const Value hx7_64935 = c.fn->held_()[2]; const Value hy2_64936 = c.fn->held_()[3]; const double a2_64937 = num(c.fn->held_()[4]);  Value p2_64941 = c[0]; 
return ({ const Value t139708 = p2_64941; ({ const Value t139709[] = {Value(0.0), Value(0.0), Value(function(w10306, "", 1, {G17_64931, p_64930, hx7_64935, hy2_64936, Value(a2_64937)}, 2))}; invoke(t139708, NM(457), SITE(95265), t139709, uint32_t(3)); }); });
}
// pieces 55772
Value w10373(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65223 = c[0]; 
if (!truthy(lengthOf(get(self, NM(203), SITE(95667)), SITE(95668)))) {
return Value(array());
}
const Value t140301 = K_65223; needObject(t140301); Value box10_65224 = get(t140301, NM(112), SITE(95669)); Value right_65225 = get(t140301, NM(326), SITE(95670)); Value PX_65226 = get(t140301, NM(322), SITE(95671)); Value PY_65227 = get(t140301, NM(323), SITE(95672)); Value world_65228 = get(t140301, NM(149), SITE(95673)); Value f3_65229 = get(t140301, NM(201), SITE(95674)); Value dz_65230 = get(t140301, NM(313), SITE(95675)); Value css12_65231 = get(t140301, NM(262), SITE(95676)); Value mixc17_65232 = get(t140301, NM(263), SITE(95677)); Value L3_65233 = get(t140301, NM(191), SITE(95678)); Value c2_65234 = get(t140301, NM(159), SITE(95679)); Value WHITE34_65235 = get(t140301, NM(1064), SITE(95680)); Value BLACK22_65236 = get(t140301, NM(1065), SITE(95681)); Value H6_65237 = get(world_65228, NM(42), SITE(95682)); Value rows4_65238 = construct(global(NM(422), SITE(95683)), nullptr, uint32_t(0));
for (Walk t140302(get(self, NM(203), SITE(95684))); t140302.next();) { Value p_65239 = t140302.now();
{
double k_65240 = Jround((num(get(p_65239, NM(138), SITE(95685))) / 1.2));
(void)({ const Value t140310 = ({ const Value t140309 = ({ const Value t140303 = rows4_65238; ({ const Value t140304[] = {Value(k_65240)}; invoke(t140303, NM(196), SITE(95686), t140304, uint32_t(1)); }); }); truthy(t140309) ? t140309 : ({ const Value t140307 = ({ const Value t140305 = rows4_65238; ({ const Value t140306[] = {Value(k_65240), Value(array())}; invoke(t140305, NM(199), SITE(95687), t140306, uint32_t(2)); }); }); ({ const Value t140308[] = {Value(k_65240)}; invoke(t140307, NM(196), SITE(95688), t140308, uint32_t(1)); }); }); }); ({ const Value t140311[] = {p_65239}; invoke(t140310, NM(2), SITE(95689), t140311, uint32_t(1)); }); });
}
}
return ({ const Value t140313 = ({ Arr* t140312 = array(1); spread(t140312, rows4_65238); Value{t140312}; }); ({ const Value t140314[] = {Value(function(w10374, "", 1, {f3_65229, dz_65230, PX_65226, PY_65227, H6_65237, box10_65224, right_65225, c2_65234, css12_65231, mixc17_65232, K_65223, L3_65233, WHITE34_65235, BLACK22_65236}, 2))}; invoke(t140313, NM(16), SITE(95690), t140314, uint32_t(1)); }); });
}
// firm 57480
Value w10448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65622 = c[0]; Value z_65623 = c[1]; Value t141075 = c[2]; if (t141075.undef()) t141075 = Value(0.0); Value side7_65624 = t141075; 
Value id_65625 = add(add(Value((num(add(Value((Jround((num(X_65622) * 2.0)) * 1024.0)), z_65623)) * 3.0)), side7_65624), Value(1.0)); Value was_65626 = ({ const Value t141076 = get(self, NM(3033), SITE(96113)); ({ const Value t141077[] = {id_65625}; invoke(t141076, NM(196), SITE(96114), t141077, uint32_t(1)); }); });
if (!equal(was_65626, ({ 0.0; undefined; }))) {
return was_65626;
}
bool ok2_65627 = true;
if (less(get(get(self, NM(3033), SITE(96115)), NM(197), SITE(96116)), Value(3000.0), 1)) {
(void)({ const Value t141078 = get(self, NM(3033), SITE(96117)); invoke(t141078, NM(198), SITE(96118), nullptr, uint32_t(0)); });
}
for (Walk t141079(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t141079.next();) { const Value t141080 = listOf(t141079.now()); Value a2_65628 = element(t141080, 0.0); Value b_65629 = element(t141080, 1.0);
if (truthy(({ const bool t141086 = (ok2_65627 && less(add(z_65623, b_65629), Value(30.0), 1)); !t141086 ? Value(t141086) : ({ const bool t141085 = less(({ const Value t141081 = self; ({ const Value t141082[] = {add(X_65622, a2_65628), add(z_65623, b_65629), side7_65624}; invoke(t141081, NM(332), SITE(96119), t141082, uint32_t(3)); }); }), Value(0.6), 1); t141085 ? Value(t141085) : ({ const Value t141083 = get(self, NM(359), SITE(96120)); ({ const Value t141084[] = {add(X_65622, a2_65628), add(z_65623, b_65629)}; invoke(t141083, NM(519), SITE(96121), t141084, uint32_t(2)); }); }); }); }))) {
(void)(ok2_65627 = false);
}
}
(void)({ const Value t141087 = get(self, NM(3033), SITE(96122)); ({ const Value t141088[] = {id_65625, Value(ok2_65627)}; invoke(t141087, NM(199), SITE(96123), t141088, uint32_t(2)); }); });
return Value(ok2_65627);
}
// bush 57796
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65857 = c[0]; 
Value l_65858 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_65859 = (3.0 + Jmod(num(s2_65857), 3.0)); double p_65860 = (num(({ const Value t141542[] = {s2_65857, Value(7.0)}; call(G.hash_259, undefined, t141542, uint32_t(2)); })) * 0.8); double tilt2_65861 = ((num(({ const Value t141543[] = {s2_65857, Value(8.0)}; call(G.hash_259, undefined, t141543, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_65862 = 0.0;
for (; (i_65862 <= 16.0); (i_65862 = (i_65862 + 1.0))) {
{
double a2_65863 = (M_PI * (1.0 - (i_65862 / 16.0))); double r_65864 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_65859 * a2_65863) + p_65860))))) + (0.05 * (num(({ const Value t141545[] = {s2_65857, Value(i_65862)}; call(G.hash_259, undefined, t141545, uint32_t(2)); })) - 0.5)));
(void)({ const Value t141546 = l_65858; ({ const Value t141547[] = {listed({Value(((std::cos(a2_65863) * r_65864) * 0.66)), Value((((Jpow(std::sin(a2_65863), 0.7) * r_65864) * (0.92 + (tilt2_65861 * std::cos(a2_65863)))) + 0.02))})}; invoke(t141546, NM(2), SITE(96449), t141547, uint32_t(1)); }); });
}
} }
(void)({ const Value t141548 = l_65858; ({ const Value t141549[] = {listed({Value(0.5), Value(0.0)})}; invoke(t141548, NM(2), SITE(96450), t141549, uint32_t(1)); }); });
return l_65858;
}
// icefall 63084
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_66319 = c[0]; Value i_66320 = c[1]; Value T5_66321 = c[2]; 
Value g_66322 = ({ const Value t142644 = K_66319; ({ const Value t142645[] = {Value(0.34), get(T5_66321, NM(264), SITE(97057))}; invoke(t142644, NM(34), SITE(97058), t142645, uint32_t(2)); }); }); Value P15_66323 = f139(K_66319, T5_66321, made(SHAPE(1329), {g_66322, Value((less(({ const Value t142646 = T5_66321; ({ const Value t142647[] = {Value(1.0)}; invoke(t142646, NM(157), SITE(97059), t142647, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t142648 = K_66319; needObject(t142648); Value c2_66324 = get(t142648, NM(159), SITE(97060)); Value css12_66325 = get(t142648, NM(262), SITE(97061)); Value mixc17_66326 = get(t142648, NM(263), SITE(97062)); Value L3_66327 = get(t142648, NM(191), SITE(97063)); double w_66328 = 330.0; double h4_66329 = 190.0; Value ice_66330 = ({ const Value t142649 = L3_66327; ({ const Value t142650[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t142649, NM(296), SITE(97064), t142650, uint32_t(1)); }); }); Value snow2_66331 = ({ const Value t142651[] = {({ const Value t142652 = K_66319; ({ const Value t142653[] = {get(i_66320, NM(138), SITE(97065)), ({ const Value t142654 = K_66319; ({ const Value t142655[] = {({ const Value t142656 = L3_66327; ({ const Value t142657[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t142656, NM(296), SITE(97066), t142657, uint32_t(1)); }); }), Value(1.0)}; invoke(t142654, NM(309), SITE(97067), t142655, uint32_t(2)); }); })}; invoke(t142652, NM(312), SITE(97068), t142653, uint32_t(2)); }); })}; call(css12_66325, undefined, t142651, uint32_t(1)); }); Value firn_66332 = listed({listed({Value((-250.0)), Value((h4_66329 - 60.0))}), listed({Value((-196.0)), Value((h4_66329 + 40.0))}), listed({Value((-150.0)), Value((h4_66329 + 66.0))}), listed({Value((-104.0)), Value((h4_66329 + 118.0))}), listed({Value((-64.0)), Value((h4_66329 + 128.0))}), listed({Value((-22.0)), Value((h4_66329 + 172.0))}), listed({Value(16.0), Value((h4_66329 + 146.0))}), listed({Value(58.0), Value((h4_66329 + 134.0))}), listed({Value(104.0), Value((h4_66329 + 92.0))}), listed({Value(160.0), Value((h4_66329 + 70.0))}), listed({Value(214.0), Value((h4_66329 + 22.0))}), listed({Value(250.0), Value((h4_66329 - 60.0))})});
(void)({ const Value t142658 = P15_66323; ({ const Value t142659[] = {firn_66332, snow2_66331}; invoke(t142658, NM(274), SITE(97069), t142659, uint32_t(2)); }); });
(void)({ const Value t142660 = P15_66323; ({ const Value t142661[] = {listed({listed({Value((-22.0)), Value((h4_66329 + 172.0))}), listed({Value(16.0), Value((h4_66329 + 146.0))}), listed({Value(58.0), Value((h4_66329 + 134.0))}), listed({Value(104.0), Value((h4_66329 + 92.0))}), listed({Value(160.0), Value((h4_66329 + 70.0))}), listed({Value(214.0), Value((h4_66329 + 22.0))}), listed({Value(250.0), Value((h4_66329 - 60.0))}), listed({Value(60.0), Value((h4_66329 - 40.0))}), listed({Value(34.0), Value((h4_66329 + 60.0))}), listed({Value((-4.0)), Value((h4_66329 + 108.0))})}), Value(0.1)}; invoke(t142660, NM(279), SITE(97070), t142661, uint32_t(2)); }); });
for (Walk t142662(listed({Value((-1.0)), Value(1.0)})); t142662.next();) { Value d_66335 = t142662.now();
{
Value at15_66336 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_66329 + 4.0))}), listed({Value(150.0), Value(((h4_66329 + 46.0) + (30.0 * num(({ const Value t142663 = T5_66321; ({ const Value t142664[] = {Value(3.0), d_66335}; invoke(t142663, NM(157), SITE(97071), t142664, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_66329 + 14.0))}), listed({Value(236.0), Value((h4_66329 + (34.0 * num(({ const Value t142665 = T5_66321; ({ const Value t142666[] = {Value(4.0), d_66335}; invoke(t142665, NM(157), SITE(97072), t142666, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_66329 * 0.74))}), listed({Value(360.0), Value((h4_66329 * 0.56))}), listed({Value(430.0), Value((h4_66329 * 0.3))}), listed({Value(520.0), Value((h4_66329 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_66337 = Value(array());
(void)({ const Value t142667 = at15_66336; ({ const Value t142668[] = {Value(function(w10552, "", 2, {at15_66336, l_66337, d_66335, i_66320}, 2))}; invoke(t142667, NM(21), SITE(97073), t142668, uint32_t(1)); }); });
(void)({ const Value t142669 = P15_66323; ({ const Value t142670[] = {l_66337, ({ const Value t142671 = K_66319; ({ const Value t142672[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t142671, NM(309), SITE(97074), t142672, uint32_t(2)); }); })}; invoke(t142669, NM(274), SITE(97075), t142670, uint32_t(2)); }); });
Value top3_66338 = ({ const Value t142673 = l_66337; ({ const Value t142674[] = {Value(14.0), Value(34.0)}; invoke(t142673, NM(231), SITE(97076), t142674, uint32_t(2)); }); });
(void)({ const Value t142675 = P15_66323; ({ const Value t142676[] = {({ Arr* t142677 = array(4); spread(t142677, ({ const Value t142678 = top3_66338; ({ const Value t142679[] = {Value(function(w10553, "", 1, {}, 2))}; invoke(t142678, NM(16), SITE(97077), t142679, uint32_t(1)); }); })); t142677->push(listed({Value((num(d_66335) * 470.0)), Value((-30.0))})); t142677->push(listed({Value((num(d_66335) * (less(d_66335, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t142677->push(listed({Value((num(d_66335) * 176.0)), Value(100.0)})); Value{t142677}; }), Value(0.13)}; invoke(t142675, NM(279), SITE(97078), t142676, uint32_t(2)); }); });
Value cap4_66339 = ({ const Value t142680 = l_66337; ({ const Value t142681[] = {Value(16.0), Value(48.0)}; invoke(t142680, NM(231), SITE(97079), t142681, uint32_t(2)); }); }); double deep4_66340 = (12.0 + (52.0 * num(get(K_66319, NM(357), SITE(97080)))));
(void)({ const Value t142682 = P15_66323; ({ const Value t142683[] = {({ Arr* t142684 = array(2); spread(t142684, cap4_66339); spread(t142684, ({ const Value t142687 = ({ const Value t142686 = ({ const Value t142685 = cap4_66339; invoke(t142685, NM(231), SITE(97081), nullptr, uint32_t(0)); }); invoke(t142686, NM(221), SITE(97082), nullptr, uint32_t(0)); }); ({ const Value t142688[] = {Value(function(w10554, "", 2, {d_66335, i_66320, Value(deep4_66340), Value(h4_66329)}, 2))}; invoke(t142687, NM(16), SITE(97083), t142688, uint32_t(1)); }); })); Value{t142684}; }), snow2_66331, Value(false)}; invoke(t142682, NM(274), SITE(97084), t142683, uint32_t(3)); }); });
Value v_66341 = Value(array()); Value s__66342 = Value(array());
{ double e_66355 = 0.0;
for (; (e_66355 < 16.0); (e_66355 = (e_66355 + 1.0))) {
{
double x_66356 = (130.0 + (330.0 * num(({ const Value t142690[] = {get(i_66320, NM(136), SITE(97085)), Value(e_66355), add(d_66335, Value(3.0))}; call(G.hash_259, undefined, t142690, uint32_t(3)); })))); double y_66357 = ({ Value t142693 = ({ const Value t142691[] = {Value((h4_66329 * 0.95)), Value(26.0), Value(((x_66356 - 130.0) / 370.0))}; call(G.mix3_256, undefined, t142691, uint32_t(3)); }); (num(t142693) * (0.4 + (0.55 * num(({ const Value t142692[] = {get(i_66320, NM(136), SITE(97086)), Value(e_66355), add(d_66335, Value(4.0))}; call(G.hash_259, undefined, t142692, uint32_t(3)); }))))); });
(void)({ const Value t142694 = v_66341; ({ const Value t142695[] = {listed({listed({Value((num(d_66335) * x_66356)), Value(y_66357)}), listed({Value((num(d_66335) * (x_66356 + 7.0))), Value((y_66357 - 22.0))})})}; invoke(t142694, NM(2), SITE(97087), t142695, uint32_t(1)); }); });
if ((e_66355 < 11.0)) {
(void)({ const Value t142696 = s__66342; ({ const Value t142697[] = {listed({Value((num(d_66335) * x_66356)), Value(y_66357)})}; invoke(t142696, NM(2), SITE(97088), t142697, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142698 = P15_66323; ({ const Value t142699[] = {v_66341, ({ const Value t142700[] = {G.BLACK2_460, Value(0.3)}; call(css12_66325, undefined, t142700, uint32_t(2)); }), Value(0.8)}; invoke(t142698, NM(275), SITE(97089), t142699, uint32_t(3)); }); });
for (Walk t142701(s__66342); t142701.next();) { const Value t142702 = listOf(t142701.now()); Value x_66358 = element(t142702, 0.0); Value y_66359 = element(t142702, 1.0);
{
double k_66360 = ({ double t142704 = (0.7 + (0.9 * num(({ const Value t142703[] = {get(i_66320, NM(136), SITE(97090)), Value(double(i32(num(x_66358)) | i32(0.0)))}; call(G.hash_259, undefined, t142703, uint32_t(2)); })))); (t142704 * (1.0 + (0.8 * num(get(K_66319, NM(357), SITE(97091)))))); });
(void)({ const Value t142705 = P15_66323; ({ const Value t142706[] = {listed({listed({Value((num(x_66358) - ((num(d_66335) * 15.0) * k_66360))), add(y_66359, Value((11.0 * k_66360)))}), listed({Value((num(x_66358) - ((num(d_66335) * 2.0) * k_66360))), add(y_66359, Value((9.0 * k_66360)))}), listed({add(x_66358, Value(((num(d_66335) * 13.0) * k_66360))), Value((num(y_66359) - (3.0 * k_66360)))}), listed({add(x_66358, Value(((num(d_66335) * 7.0) * k_66360))), Value((num(y_66359) - (3.5 * k_66360)))}), listed({Value((num(x_66358) - ((num(d_66335) * 4.0) * k_66360))), add(y_66359, Value((4.0 * k_66360)))})}), snow2_66331, Value(false)}; invoke(t142705, NM(274), SITE(97092), t142706, uint32_t(3)); }); });
}
}
}
}
Value I2_66333 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_66329 + 6.0))}), listed({Value((-96.0)), Value((h4_66329 + 20.0))}), listed({Value((-50.0)), Value((h4_66329 + 31.0))}), listed({Value(10.0), Value((h4_66329 + 27.0))}), listed({Value(64.0), Value((h4_66329 + 33.0))}), listed({Value(104.0), Value((h4_66329 + 18.0))}), listed({Value(130.0), Value((h4_66329 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t142707 = P15_66323; ({ const Value t142708[] = {I2_66333}; invoke(t142707, NM(273), SITE(97093), t142708, uint32_t(1)); }); });
Value G17_66334 = ({ const Value t142709 = c2_66324; ({ const Value t142710[] = {Value(0.0), ({ const Value t142711 = P15_66323; ({ const Value t142712[] = {Value((h4_66329 + 20.0))}; invoke(t142711, NM(270), SITE(97094), t142712, uint32_t(1)); }); }), Value(0.0), ({ const Value t142713 = P15_66323; ({ const Value t142714[] = {Value((-8.0))}; invoke(t142713, NM(270), SITE(97095), t142714, uint32_t(1)); }); })}; invoke(t142709, NM(294), SITE(97096), t142710, uint32_t(4)); }); });
(void)({ const Value t142715 = G17_66334; ({ const Value t142716[] = {Value(0.0), ({ const Value t142717[] = {({ const Value t142718 = K_66319; ({ const Value t142719[] = {({ const Value t142720[] = {ice_66330, ({ const Value t142721 = get(L3_66327, NM(362), SITE(97097)); truthy(t142721) ? t142721 : get(L3_66327, NM(302), SITE(97098)); }), Value(0.28)}; call(mixc17_66326, undefined, t142720, uint32_t(3)); }), Value(0.8)}; invoke(t142718, NM(309), SITE(97099), t142719, uint32_t(2)); }); })}; call(css12_66325, undefined, t142717, uint32_t(1)); })}; invoke(t142715, NM(45), SITE(97100), t142716, uint32_t(2)); }); });
(void)({ const Value t142722 = G17_66334; ({ const Value t142723[] = {Value(0.6), ({ const Value t142724[] = {({ const Value t142725 = K_66319; ({ const Value t142726[] = {({ const Value t142727[] = {({ const Value t142728 = L3_66327; ({ const Value t142729[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t142728, NM(296), SITE(97101), t142729, uint32_t(1)); }); }), get(L3_66327, NM(302), SITE(97102)), Value(0.16)}; call(mixc17_66326, undefined, t142727, uint32_t(3)); }), Value(0.75)}; invoke(t142725, NM(309), SITE(97103), t142726, uint32_t(2)); }); })}; call(css12_66325, undefined, t142724, uint32_t(1)); })}; invoke(t142722, NM(45), SITE(97104), t142723, uint32_t(2)); }); });
(void)({ const Value t142730 = G17_66334; ({ const Value t142731[] = {Value(1.0), ({ const Value t142732[] = {({ const Value t142733 = K_66319; ({ const Value t142734[] = {({ const Value t142735 = L3_66327; ({ const Value t142736[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t142735, NM(296), SITE(97105), t142736, uint32_t(1)); }); }), Value(0.65)}; invoke(t142733, NM(309), SITE(97106), t142734, uint32_t(2)); }); })}; call(css12_66325, undefined, t142732, uint32_t(1)); })}; invoke(t142730, NM(45), SITE(97107), t142731, uint32_t(2)); }); });
(void)({ const Value t142737 = G17_66334; set(c2_66324, NM(27), t142737, SITE(97108)); t142737; });
(void)({ const Value t142738 = c2_66324; invoke(t142738, NM(181), SITE(97109), nullptr, uint32_t(0)); });
(void)({ const Value t142739 = get(P15_66323, NM(268), SITE(97110)); set(c2_66324, NM(178), t142739, SITE(97111)); t142739; });
(void)({ const double t142740 = 0.8; set(c2_66324, NM(182), Value(t142740), SITE(97112)); t142740; });
(void)({ const Value t142741 = c2_66324; invoke(t142741, NM(183), SITE(97113), nullptr, uint32_t(0)); });
{
Value l_66361 = Value(array()); double al_66362 = (1.0 - (0.75 * num(get(K_66319, NM(357), SITE(97114)))));
{ double e_66364 = 0.0;
for (; (e_66364 < 15.0); (e_66364 = (e_66364 + 1.0))) {
{
double b_66365 = (6.0 + (e_66364 * 13.4)); double u_66366 = (b_66365 / h4_66329); double W9_66367 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_66366) * M_PI) * 0.5)))) + 6.0);
{ double q2_66368 = 0.0;
for (; (q2_66368 < 4.0); (q2_66368 = (q2_66368 + 1.0))) {
{
double a2_66369 = ((-W9_66367) + (((2.0 * W9_66367) * ({ double t142745 = (q2_66368 + 0.2); (t142745 + (0.6 * num(({ const Value t142744[] = {get(i_66320, NM(136), SITE(97115)), Value(e_66364), Value(q2_66368)}; call(G.hash_259, undefined, t142744, uint32_t(3)); })))); })) / 4.0)); double s2_66370 = (W9_66367 * 0.2);
(void)({ const Value t142746 = l_66361; ({ const Value t142747[] = {listed({listed({Value((a2_66369 - s2_66370)), Value((b_66365 - 3.0))}), listed({Value(a2_66369), Value(((b_66365 + 3.0) + (3.0 * num(({ const Value t142748[] = {Value(e_66364), Value(q2_66368)}; call(G.hash_259, undefined, t142748, uint32_t(2)); })))))}), listed({Value((a2_66369 + s2_66370)), Value((b_66365 - 2.0))})})}; invoke(t142746, NM(2), SITE(97116), t142747, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t142749 = P15_66323; ({ const Value t142750[] = {l_66361, ({ const Value t142751[] = {({ const Value t142752 = L3_66327; ({ const Value t142753[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t142752, NM(296), SITE(97117), t142753, uint32_t(1)); }); }), Value((0.75 * al_66362))}; call(css12_66325, undefined, t142751, uint32_t(2)); }), Value(0.9)}; invoke(t142749, NM(275), SITE(97118), t142750, uint32_t(3)); }); });
Value m22_66363 = Value(array());
for (Walk t142754(listed({Value((-0.32)), Value(0.3)})); t142754.next();) { Value d_66371 = t142754.now();
(void)({ const Value t142755 = m22_66363; ({ const Value t142756[] = {listed({listed({Value((num(d_66371) * 60.0)), Value((h4_66329 + 20.0))}), listed({Value((num(d_66371) * 150.0)), Value(120.0)}), listed({Value((num(d_66371) * 170.0)), Value(60.0)}), listed({Value((num(d_66371) * 260.0)), Value(4.0)})})}; invoke(t142755, NM(2), SITE(97119), t142756, uint32_t(1)); }); });
}
(void)({ const Value t142757 = P15_66323; ({ const Value t142758[] = {m22_66363, ({ const Value t142759[] = {({ const Value t142760 = L3_66327; ({ const Value t142761[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t142760, NM(296), SITE(97120), t142761, uint32_t(1)); }); }), Value((0.7 * al_66362))}; call(css12_66325, undefined, t142759, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_66323, NM(264), SITE(97121))))))}; invoke(t142757, NM(275), SITE(97122), t142758, uint32_t(3)); }); });
}
(void)({ const Value t142762 = P15_66323; ({ const Value t142763[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t142764[] = {({ const Value t142765 = L3_66327; ({ const Value t142766[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t142765, NM(296), SITE(97123), t142766, uint32_t(1)); }); })}; call(css12_66325, undefined, t142764, uint32_t(1)); })}; invoke(t142762, NM(274), SITE(97124), t142763, uint32_t(2)); }); });
(void)({ const Value t142767[] = {K_66319, P15_66323, Value((w_66328 + 60.0)), Value(12.0), add(get(i_66320, NM(136), SITE(97125)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2027, undefined, t142767, uint32_t(6)); });
(void)({ const Value t142768 = P15_66323; ({ const Value t142769[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t142770[] = {({ const Value t142771[] = {get(L3_66327, NM(302), SITE(97126)), G.WHITE2_458, Value(0.4)}; call(mixc17_66326, undefined, t142771, uint32_t(3)); }), Value(0.8)}; call(css12_66325, undefined, t142770, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_66323, NM(264), SITE(97127))))))}; invoke(t142768, NM(275), SITE(97128), t142769, uint32_t(3)); }); });
return undefined;
}
// function 63239
Value w10562(const Call& c) { (void)c;   const Value a2_66429 = c.fn->held_()[0]; const double flat11_66432 = num(c.fn->held_()[1]);  Value q2_66442 = c[0]; 
return Value((({ Value t143028 = element(q2_66442, 0.0); less(t143028, add(a2_66429, Value((flat11_66432 * 0.4))), 1); }) && less(element(q2_66442, 1.0), Value((-15.0)), 1)));
}
// lemonstand 64583
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value K_67152 = c[0]; Value q2_67153 = c[1]; Value T5_67154 = c[2]; 
Value P15_67155 = f139(K_67152, T5_67154, undefined);
(void)({ const Value t144576[] = {P15_67155, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2114, undefined, t144576, uint32_t(5)); });
(void)({ const Value t144577[] = {P15_67155, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2115, undefined, t144577, uint32_t(6)); });
(void)({ const Value t144578[] = {P15_67155, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2115, undefined, t144578, uint32_t(6)); });
if (truthy(({ const Value t144579[] = {K_67152}; call(G.warm6_2109, undefined, t144579, uint32_t(1)); }))) {
(void)({ const Value t144580[] = {P15_67155, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2115, undefined, t144580, uint32_t(6)); });
}
(void)({ const Value t144581[] = {P15_67155, TX(7515), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2117, undefined, t144581, uint32_t(6)); });
if (truthy(({ const Value t144582[] = {K_67152}; call(G.out4_2108, undefined, t144582, uint32_t(1)); }))) {
{
(void)({ const Value t144583[] = {K_67152, q2_67153, Value((-2.9)), made(SHAPE(1654), {Value(1.0), Value(2.0), TX(6749)})}; call(G.one3_2111, undefined, t144583, uint32_t(4)); });
(void)({ const Value t144584[] = {K_67152, q2_67153, Value(3.1), made(SHAPE(214), {Value((-1.0)), TX(81)}), Value(1.0)}; call(G.one3_2111, undefined, t144584, uint32_t(5)); });
}
}
return undefined;
}
// room 67192
Value w10957(const Call& c) { Globals& G = *now_; (void)c;     Value i_68383 = c[0]; 
return (equal(({ const Value t147951[] = {TX(35), i_68383}; call(G.kindOf_640, undefined, t147951, uint32_t(2)); }), TX(145)) ? G.SWEPTROOM_2196 : made(SHAPE(1672), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(99)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}));
}
// range2 67267
Value w10972(const Call& c) { (void)c;     Value near__68439 = c[0]; Value far_2_68440 = c[1]; Value w_68441 = c[2]; 
return Value(function(w10973, "", 5, {near__68439, far_2_68440, w_68441}, 2));
}
// regions6 68906
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value R4_68806 = c[0]; Value plain11_68807 = c[1]; 
const Value t148623 = R4_68806; needObject(t148623); Value basin2_68808 = get(t148623, NM(3070), SITE(100748)); Value mojave_68809 = get(t148623, NM(1708), SITE(100749)); Value town2_68810 = get(t148623, NM(129), SITE(100750)); Value interstate_68811 = get(t148623, NM(3065), SITE(100751)); Value strip5_68812 = get(t148623, NM(1206), SITE(100752)); Value suburb_68813 = get(t148623, NM(1682), SITE(100753));
return made(SHAPE(1697), {({ Obj* t148624 = object(27); copyInto(t148624, interstate_68811); t148624->put(NM(65), TX(7875)); t148624->put(NM(448), Value(640.0)); t148624->put(NM(71), Value(9000.0)); t148624->put(NM(503), Value(30.0)); t148624->put(NM(423), listed({Value(700.0), Value(1100.0)})); t148624->put(NM(504), Value(3.0)); t148624->put(NM(250), Value(4.0)); t148624->put(NM(1107), Value(false)); t148624->put(NM(467), Value(12.0)); t148624->put(NM(1573), Value(3600.0)); t148624->put(NM(580), get(G.SHAPE3_2208, NM(415), SITE(100754))); t148624->put(NM(391), listed({Value(170.0), Value(142.0), Value(106.0)})); t148624->put(NM(890), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t148624->put(NM(116), Value(0.16)); t148624->put(NM(249), Value(0.3)); t148624->put(NM(1390), Value(0.0)); t148624->put(NM(217), listed({listed({TX(7691), Value(0.5), Value(1.0), Value(0.12)})})); t148624->put(NM(329), Value(900.0)); t148624->put(NM(484), Value(1500.0)); t148624->put(NM(629), TX(206)); t148624->put(NM(477), listed({listed({TX(65), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t148624->put(NM(934), Value(function(w11081, "species", 1, {}, 2))); t148624->put(NM(483), listed({listed({TX(7876), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7744), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(7877), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7676), Value(1700.0), Value(2700.0)}), listed({TX(7878), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(7876), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7743), Value(80.0), Value(110.0), Value(1.0)})})); t148624->put(NM(521), listed({listed({TX(6980), Value(3.0)}), listed({TX(6981), Value(1.6)}), listed({TX(7426), Value(1.0)}), listed({TX(6608), Value(1.0)})})); t148624->put(NM(92), listed({listed({TX(1898), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1885), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2281}), listed({TX(7652), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1071), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7879), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7880), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(7881), Value(1.0), Value(0.0), Value(0.0)})})); t148624->put(NM(1466), listed({listed({TX(7813), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2278})})); Value{t148624}; }), ({ Obj* t148625 = object(14); copyInto(t148625, strip5_68812); t148625->put(NM(65), TX(7882)); t148625->put(NM(474), TX(39)); t148625->put(NM(3088), Value(true)); t148625->put(NM(618), Value(false)); t148625->put(NM(2238), Value(false)); t148625->put(NM(448), Value(610.0)); t148625->put(NM(463), Value(0.9)); t148625->put(NM(485), listed({Value(350.0), Value(600.0)})); t148625->put(NM(61), Value(1.7)); t148625->put(NM(1573), Value(480.0)); t148625->put(NM(483), listed({listed({TX(7883), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6706), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7884), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(7885), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(7883), Value(63.0), Value(68.0), Value(1.0)})})); t148625->put(NM(92), listed({listed({TX(4671), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7732), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6616), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7734), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7735), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7736), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7737), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1900), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7652), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(714), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7411), Value(1.4), Value(0.0), Value(0.0)})})); t148625->put(NM(1466), listed({listed({TX(7739), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7738), Value(1.0), Value(0.0), Value(0.0)})})); Value{t148625}; }), ({ Obj* t148626 = object(53); t148626->put(NM(3041), Value(true)); copyInto(t148626, basin2_68808); t148626->put(NM(65), TX(7886)); t148626->put(NM(529), Value(0.2)); t148626->put(NM(508), Value(false)); t148626->put(NM(448), Value(G.RIM2_2267)); t148626->put(NM(71), Value(5200.0)); t148626->put(NM(503), Value(9.0)); t148626->put(NM(423), listed({Value(420.0), Value(640.0)})); t148626->put(NM(504), Value(2.0)); t148626->put(NM(250), Value(4.4)); t148626->put(NM(441), Value(60.0)); t148626->put(NM(442), Value(30.0)); t148626->put(NM(157), listed({Value(320.0), Value(1900.0)})); t148626->put(NM(463), Value(0.34)); t148626->put(NM(467), Value(16.0)); t148626->put(NM(301), Value(4.4)); t148626->put(NM(375), Value((-0.1))); t148626->put(NM(1502), Value(0.0)); t148626->put(NM(1569), TX(2029)); t148626->put(NM(580), get(G.SHAPE4_2275, NM(226), SITE(100755))); t148626->put(NM(496), Value(72.0)); t148626->put(NM(916), TX(404)); t148626->put(NM(489), Value(false)); t148626->put(NM(1444), Value(false)); t148626->put(NM(1459), Value(true)); t148626->put(NM(1107), Value(false)); t148626->put(NM(363), Value(false)); t148626->put(NM(449), Value(1500.0)); t148626->put(NM(447), made(SHAPE(1111), {Value(600.0)})); t148626->put(NM(1458), Value(3600.0)); t148626->put(NM(490), Value(true)); t148626->put(NM(699), Value(0.0)); t148626->put(NM(1381), listed({Value(128.0), Value(118.0), Value(92.0)})); t148626->put(NM(391), listed({Value(156.0), Value(142.0), Value(108.0)})); t148626->put(NM(890), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t148626->put(NM(1446), Value(0.0)); t148626->put(NM(364), listed({Value(206.0), Value(190.0), Value(160.0)})); t148626->put(NM(79), listed({Value(0.004), Value(60.0)})); t148626->put(NM(217), listed({listed({TX(1920), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7692), Value(0.3), Value(0.6), Value(0.05)})})); t148626->put(NM(249), Value(1.15)); t148626->put(NM(116), Value(0.0)); t148626->put(NM(1390), Value(0.0)); t148626->put(NM(1443), listed({Value(170.0), Value(160.0), Value(108.0)})); t148626->put(NM(477), Value(array())); t148626->put(NM(934), Value(function(w11082, "species", 3, {}, 2))); t148626->put(NM(521), ({ const Value t148627 = listed({listed({TX(7724), Value(0.0)}), listed({TX(7426), Value(2.0)}), listed({TX(7706), Value(1.6)}), listed({TX(6608), Value(2.0)}), listed({TX(6981), Value(0.6)}), listed({TX(6607), Value(1.4)})}); ({ const Value t148628[] = {Value(1.0)}; invoke(t148627, NM(231), SITE(100756), t148628, uint32_t(1)); }); })); t148626->put(NM(483), listed({listed({TX(7887), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7888), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7887), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7889), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(7887), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(7890), Value(42.0), Value(43.0), Value(1.0)})})); t148626->put(NM(485), listed({Value(900.0), Value(1500.0)})); t148626->put(NM(329), Value(1100.0)); t148626->put(NM(484), Value(1300.0)); t148626->put(NM(92), listed({listed({TX(7777), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2278}), listed({TX(7778), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7724), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2281}), listed({TX(714), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281}), listed({TX(7841), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281}), listed({TX(7411), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2278}), listed({TX(1900), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7685), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2279}), listed({TX(7881), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281}), listed({TX(7707), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281})})); t148626->put(NM(1466), listed({listed({TX(7734), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281})})); Value{t148626}; }), ({ Obj* t148629 = object(49); copyInto(t148629, mojave_68809); t148629->put(NM(65), TX(7891)); t148629->put(NM(529), Value(1.5)); t148629->put(NM(448), Value((G.RIVER_2268 + 5.4))); t148629->put(NM(71), Value(2400.0)); t148629->put(NM(503), Value(0.8)); t148629->put(NM(423), listed({Value(320.0), Value(460.0)})); t148629->put(NM(504), Value(1.6)); t148629->put(NM(250), Value(6.0)); t148629->put(NM(441), Value(50.0)); t148629->put(NM(442), Value(26.0)); t148629->put(NM(157), listed({Value(240.0), Value(1500.0)})); t148629->put(NM(463), Value(0.22)); t148629->put(NM(467), Value(20.0)); t148629->put(NM(301), Value(3.0)); t148629->put(NM(449), Value((G.RIVER_2268 + 4.5))); t148629->put(NM(375), Value((-0.5))); t148629->put(NM(447), made(SHAPE(1111), {Value(G.RIVER_2268)})); t148629->put(NM(365), G.BANK4_2276); t148629->put(NM(1569), TX(1991)); t148629->put(NM(580), get(G.SHAPE4_2275, NM(447), SITE(100757))); t148629->put(NM(496), Value(72.0)); t148629->put(NM(916), TX(404)); t148629->put(NM(489), Value(false)); t148629->put(NM(1107), Value(false)); t148629->put(NM(363), Value(false)); t148629->put(NM(490), Value(true)); t148629->put(NM(477), Value(array())); t148629->put(NM(198), listed({Value(50.0), Value(220.0)})); t148629->put(NM(1502), Value(0.0)); t148629->put(NM(1381), listed({Value(160.0), Value(100.0), Value(78.0)})); t148629->put(NM(1459), Value(true)); t148629->put(NM(329), Value(1000.0)); t148629->put(NM(484), Value(1500.0)); t148629->put(NM(391), listed({Value(178.0), Value(128.0), Value(98.0)})); t148629->put(NM(890), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t148629->put(NM(1446), Value(0.0)); t148629->put(NM(364), listed({Value(164.0), Value(96.0), Value(74.0)})); t148629->put(NM(79), listed({Value(0.01), Value(60.0)})); t148629->put(NM(217), listed({listed({TX(7691), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7693), Value(0.3), Value(0.7), Value(0.08)})})); t148629->put(NM(249), Value(0.5)); t148629->put(NM(116), Value(0.0)); t148629->put(NM(1390), Value(0.1)); t148629->put(NM(1443), listed({Value(170.0), Value(150.0), Value(96.0)})); t148629->put(NM(934), Value(function(w11083, "species", 1, {}, 2))); t148629->put(NM(521), listed({listed({TX(7426), Value(2.0)}), listed({TX(7706), Value(1.4)}), listed({TX(6607), Value(2.0)}), listed({TX(6608), Value(1.0)})})); t148629->put(NM(483), listed({listed({TX(7892), Value(110.0), Value(130.0)}), listed({TX(7893), Value(43.0), Value(44.0)}), listed({TX(7892), Value(110.0), Value(130.0)}), listed({TX(7893), Value(43.0), Value(44.0)})})); t148629->put(NM(92), listed({listed({TX(7894), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2278}), listed({TX(7704), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2278}), listed({TX(7723), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2281}), listed({TX(7764), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2278}), listed({TX(7718), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(714), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2281}), listed({TX(7703), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2280}), listed({TX(7685), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2279}), listed({TX(1900), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(871), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2282})})); t148629->put(NM(1466), listed({listed({TX(7724), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2281})})); Value{t148629}; })});
}
// function 69776
Value w11164(const Call& c) { Globals& G = *now_; (void)c;   const Value i_69306 = c.fn->held_()[0];  Value __69311 = c[0]; Value e_69312 = c[1]; 
return listed({Value(((-30.0) + (num(e_69312) * 12.0))), ({ Value t149880 = listed({TX(2139), TX(2047), TX(2141)}); element(t149880, Jmod(num(e_69312), 3.0)); }), ({ Value t149881 = G.PAINT_2306; element(t149881, Jmod(num(add(e_69312, get(i_69306, NM(136), SITE(101487)))), 7.0)); }), Value((truthy(double(i32(num(e_69312)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// marina 69833
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value K_69338 = c[0]; Value i_69339 = c[1]; Value T5_69340 = c[2]; 
Value o_69341 = ({ const Value t149957[] = {K_69338, i_69339, T5_69340, Value(0.0), Value(1.0)}; call(G.afloat2_2019, undefined, t149957, uint32_t(5)); });
if (!truthy(o_69341)) {
return undefined;
}
Value P15_69342 = ({ const Value t149958[] = {K_69338, get(o_69341, NM(561), SITE(101541)), made(SHAPE(850), {Value(Jmax(1.0, (2.6 / num(get(o_69341, NM(264), SITE(101542))))))})}; call(G.kit3_2296, undefined, t149958, uint32_t(3)); });
(void)({ const Value t149959 = P15_69342; ({ const Value t149960[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t149959, NM(112), SITE(101543), t149960, uint32_t(5)); }); });
{ double e_69343 = 0.0;
for (; (e_69343 < 3.0); (e_69343 = (e_69343 + 1.0))) {
{
double a2_69344 = ((-44.0) + (e_69343 * 19.0));
(void)({ const Value t149962 = P15_69342; ({ const Value t149963[] = {({ const Value t149964 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t149965[] = {Value(function(w11168, "", 1, {Value(a2_69344)}, 2))}; invoke(t149964, NM(16), SITE(101544), t149965, uint32_t(1)); }); }), get(P15_69342, NM(268), SITE(101545)), Value(1.0)}; invoke(t149962, NM(275), SITE(101546), t149963, uint32_t(3)); }); });
(void)({ const Value t149966 = P15_69342; ({ const Value t149967[] = {listed({listed({Value((a2_69344 - 1.0)), Value(4.0)}), listed({Value((a2_69344 + 8.4)), Value(5.2)}), listed({Value((a2_69344 + 17.8)), Value(4.0)}), listed({Value((a2_69344 + 17.8)), Value(3.6)}), listed({Value((a2_69344 - 1.0)), Value(3.6)})}), ({ const Value t149968 = P15_69342; ({ const Value t149969[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t149968, NM(278), SITE(101547), t149969, uint32_t(1)); }); })}; invoke(t149966, NM(274), SITE(101548), t149967, uint32_t(2)); }); });
{ double q2_69346 = 0.0;
for (; (q2_69346 < 3.0); (q2_69346 = (q2_69346 + 1.0))) {
{
double b_69347 = ((a2_69344 + 0.6) + (q2_69346 * 5.7)); double h4_69348 = (0.9 + (0.3 * num(({ const Value t149971[] = {get(i_69339, NM(136), SITE(101549)), Value(e_69343), Value(q2_69346)}; call(G.hash_259, undefined, t149971, uint32_t(3)); }))));
(void)({ const Value t149972 = P15_69342; ({ const Value t149973[] = {listed({listed({Value(b_69347), Value(0.1)}), listed({Value((b_69347 - 0.2)), Value(h4_69348)}), listed({Value((b_69347 + 3.4)), Value(h4_69348)}), listed({Value((b_69347 + 4.8)), Value(0.8)}), listed({Value((b_69347 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t149972, NM(274), SITE(101550), t149973, uint32_t(2)); }); });
(void)({ const Value t149974 = P15_69342; ({ const Value t149975[] = {listed({listed({Value((b_69347 + 0.9)), Value(h4_69348)}), listed({Value((b_69347 + 1.3)), Value((h4_69348 + 0.8))}), listed({Value((b_69347 + 2.8)), Value((h4_69348 + 0.7))}), listed({Value((b_69347 + 3.4)), Value(h4_69348)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t149974, NM(274), SITE(101551), t149975, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t149976 = P15_69342; ({ const Value t149977[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t149976, NM(112), SITE(101552), t149977, uint32_t(5)); }); });
(void)({ const Value t149978 = P15_69342; ({ const Value t149979[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t149978, NM(112), SITE(101553), t149979, uint32_t(5)); }); });
(void)({ const Value t149980 = P15_69342; ({ const Value t149981[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_69339, NM(136), SITE(101554)), made(SHAPE(459), {Value(0.9)})}; invoke(t149980, NM(283), SITE(101555), t149981, uint32_t(10)); }); });
(void)({ const Value t149982 = P15_69342; ({ const Value t149983[] = {TX(7927), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t149982, NM(39), SITE(101556), t149983, uint32_t(5)); }); });
{ double e_69349 = 0.0;
for (; (e_69349 < 6.0); (e_69349 = (e_69349 + 1.0))) {
(void)({ const Value t149985 = P15_69342; ({ const Value t149986[] = {Value((17.0 + (e_69349 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t149985, NM(286), SITE(101557), t149986, uint32_t(4)); }); });
} }
for (Walk t149987(listed({Value(36.0), Value(41.0)})); t149987.next();) { Value a2_69350 = t149987.now();
(void)({ const Value t149988 = P15_69342; ({ const Value t149989[] = {listed({listed({listed({a2_69350, Value(0.0)}), listed({a2_69350, Value(11.0)})}), listed({listed({a2_69350, Value(2.0)}), listed({add(a2_69350, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t149988, NM(275), SITE(101558), t149989, uint32_t(3)); }); });
}
(void)({ const Value t149990 = P15_69342; ({ const Value t149991[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t149990, NM(274), SITE(101559), t149991, uint32_t(2)); }); });
(void)({ const Value t149992 = P15_69342; ({ const Value t149993[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t149992, NM(274), SITE(101560), t149993, uint32_t(2)); }); });
(void)({ const Value t149994[] = {K_69338, P15_69342, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror_470, undefined, t149994, uint32_t(5)); });
(void)({ const double t149995 = 1.0; set(get(K_69338, NM(159), SITE(101561)), NM(30), Value(t149995), SITE(101562)); t149995; });
return undefined;
}
// lowjets 70802
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_69968 = c[0]; Value q2_69969 = c[1]; Value T5_69970 = c[2]; 
double w_69971 = 900.0; double t_69972 = Jmod(({ double t151660 = (num(get(K_69968, NM(153), SITE(102613))) * 150.0); (t151660 + (num(({ const Value t151658 = T5_69970; ({ const Value t151659[] = {Value(1.0)}; invoke(t151658, NM(157), SITE(102614), t151659, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_69973 = (less(({ const Value t151661 = T5_69970; ({ const Value t151662[] = {Value(2.0)}; invoke(t151661, NM(157), SITE(102615), t151662, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_69974 = 0.0;
for (; (e_69974 < 2.0); (e_69974 = (e_69974 + 1.0))) {
{
Value X_69975 = ({ Value t151664 = get(q2_69969, NM(78), SITE(102616)); add(t151664, Value((d_69973 * ((t_69972 - w_69971) - (e_69974 * 46.0))))); }); double a2_69976 = std::fabs((num(X_69975) - num(get(q2_69969, NM(78), SITE(102617)))));
if ((a2_69976 > w_69971)) {
continue;
}
const Value t151673 = listOf(listed({({ const Value t151665 = K_69968; ({ const Value t151666[] = {X_69975, get(q2_69969, NM(138), SITE(102618))}; invoke(t151665, NM(322), SITE(102619), t151666, uint32_t(2)); }); }), ({ const Value t151667 = K_69968; ({ const Value t151668[] = {({ Value t151672 = ({ Value t151671 = add(({ const Value t151669 = get(K_69968, NM(79), SITE(102620)); ({ const Value t151670[] = {X_69975, get(q2_69969, NM(138), SITE(102621))}; invoke(t151669, NM(54), SITE(102622), t151670, uint32_t(2)); }); }), Value(46.0)); add(t151671, Value((6.0 * std::sin((num(X_69975) / 160.0))))); }); add(t151672, Value((e_69974 * 7.0))); }), get(q2_69969, NM(138), SITE(102623))}; invoke(t151667, NM(323), SITE(102624), t151668, uint32_t(2)); }); })})); Value x_69977 = element(t151673, 0.0); Value y_69978 = element(t151673, 1.0); Value P15_69979 = ({ Value t151675 = ({ Obj* t151674 = object(3); copyInto(t151674, T5_69970); t151674->put(NM(7), x_69977); t151674->put(NM(8), y_69978); Value{t151674}; }); f139(K_69968, t151675, made(SHAPE(210), {Value(d_69973)})); });
(void)({ const Value t151676 = get(K_69968, NM(159), SITE(102625)); const Value t151678 = get(t151676, NM(30), SITE(102626)); const double t151679 = (num(t151678) * (1.0 - num(({ const Value t151680[] = {Value(a2_69976), Value((w_69971 * 0.8)), Value(w_69971)}; call(G.ease_258, undefined, t151680, uint32_t(3)); })))); set(t151676, NM(30), Value(t151679), SITE(102627)); t151679; });
(void)({ const Value t151681 = P15_69979; ({ const Value t151682[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t151681, NM(274), SITE(102628), t151682, uint32_t(2)); }); });
(void)({ const Value t151683 = P15_69979; ({ const Value t151684[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t151683, NM(274), SITE(102629), t151684, uint32_t(2)); }); });
(void)({ const Value t151685 = P15_69979; ({ const Value t151686[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t151685, NM(274), SITE(102630), t151686, uint32_t(3)); }); });
if (less(get(get(K_69968, NM(191), SITE(102631)), NM(223), SITE(102632)), Value(0.2), 1)) {
{
(void)({ const Value t151687 = P15_69979; ({ const Value t151688[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t151687, NM(286), SITE(102633), t151688, uint32_t(5)); }); });
(void)({ const Value t151689 = P15_69979; ({ const Value t151690[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t151689, NM(286), SITE(102634), t151690, uint32_t(5)); }); });
}
}
(void)({ const Value t151691 = get(K_69968, NM(159), SITE(102635)); const Value t151693 = get(t151691, NM(30), SITE(102636)); const double t151694 = (num(t151693) / Jmax(0.001, (1.0 - num(({ const Value t151695[] = {Value(a2_69976), Value((w_69971 * 0.8)), Value(w_69971)}; call(G.ease_258, undefined, t151695, uint32_t(3)); }))))); set(t151691, NM(30), Value(t151694), SITE(102637)); t151694; });
}
} }
return undefined;
}
// r 71785
Value w11385(const Call& c) { (void)c;   const Value d_70588 = c.fn->held_()[0];   
return Value((less(d_70588, Value(0.0), 1) ? 0.0 : 0.9));
}
// shirtOf 73674
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value K_71447 = c[0]; Value i_71448 = c[1]; 
return ({ Value t154996 = G.CLOTH3_2417; element(t154996, double(i32((num(({ const Value t154995[] = {i_71448, Value(501.0)}; call(G.hash_259, undefined, t154995, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// hippos 74640
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_72176 = c[0]; Value i_72177 = c[1]; Value T5_72178 = c[2]; 
if (!truthy(({ const Value t156994[] = {K_72176, i_72177, Value((-30.0)), Value(34.0)}; call(G.wide2_2436, undefined, t156994, uint32_t(4)); }))) {
return undefined;
}
Value y_72179 = ({ const Value t156995 = K_72176; ({ const Value t156996[] = {Value(G.RIVER2_2444), get(i_72177, NM(138), SITE(105813))}; invoke(t156995, NM(323), SITE(105814), t156996, uint32_t(2)); }); }); Value P15_72180 = ({ const Value t156997[] = {K_72176, get(T5_72178, NM(113), SITE(105815)), y_72179, get(T5_72178, NM(264), SITE(105816)), get(T5_72178, NM(49), SITE(105817))}; call(G.pen4_2144, undefined, t156997, uint32_t(5)); }); Value skin3_72181 = ({ const Value t156998 = T5_72178; ({ const Value t156999[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t156998, NM(269), SITE(105818), t156999, uint32_t(1)); }); }); Value rose_72182 = ({ const Value t157000 = T5_72178; ({ const Value t157001[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t157000, NM(269), SITE(105819), t157001, uint32_t(1)); }); });
{ double j_72183 = 0.0;
for (; (j_72183 < 8.0); (j_72183 = (j_72183 + 1.0))) {
{
double x_72184 = ({ double t157005 = ((-20.0) + (j_72183 * 5.2)); (t157005 + (2.0 * num(({ const Value t157003 = T5_72178; ({ const Value t157004[] = {Value((10.0 + j_72183))}; invoke(t157003, NM(157), SITE(105820), t157004, uint32_t(1)); }); })))); }); double t_72185 = ({ double t157008 = (num(get(K_72176, NM(153), SITE(105821))) * 0.11); (t157008 + (num(({ const Value t157006 = T5_72178; ({ const Value t157007[] = {Value((20.0 + j_72183))}; invoke(t157006, NM(157), SITE(105822), t157007, uint32_t(1)); }); })) * 9.0)); }); bool dive_72186 = (std::sin(t_72185) > 0.86); double d_72187 = (less(({ const Value t157009 = T5_72178; ({ const Value t157010[] = {Value((30.0 + j_72183))}; invoke(t157009, NM(157), SITE(105823), t157010, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_72188 = (std::sin(((t_72185 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t157011[] = {K_72176, ({ const Value t157012 = P15_72180; ({ const Value t157013[] = {Value(x_72184)}; invoke(t157012, NM(113), SITE(105824), t157013, uint32_t(1)); }); }), add(y_72179, Value(1.0)), Value((1.8 * num(get(T5_72178, NM(264), SITE(105825))))), Value(2.0)}; call(G.ripple_2442, undefined, t157011, uint32_t(5)); });
if (dive_72186) {
continue;
}
(void)({ const Value t157014 = P15_72180; ({ const Value t157015[] = {listed({listed({Value((x_72184 - (1.5 * d_72187))), Value(0.0)}), listed({Value((x_72184 - (1.2 * d_72187))), Value(0.45)}), listed({Value((x_72184 - (0.3 * d_72187))), Value(0.55)}), listed({Value((x_72184 + (0.4 * d_72187))), Value(0.34)}), listed({Value((x_72184 + (0.6 * d_72187))), Value(0.0)})}), skin3_72181}; invoke(t157014, NM(274), SITE(105826), t157015, uint32_t(2)); }); });
if (yawn_72188) {
{
(void)({ const Value t157016 = P15_72180; ({ const Value t157017[] = {listed({listed({Value((x_72184 + (0.5 * d_72187))), Value(0.1)}), listed({Value((x_72184 + (0.6 * d_72187))), Value(0.7)}), listed({Value((x_72184 + (1.4 * d_72187))), Value(1.5)}), listed({Value((x_72184 + (1.65 * d_72187))), Value(1.3)}), listed({Value((x_72184 + (1.1 * d_72187))), Value(0.5)}), listed({Value((x_72184 + (1.7 * d_72187))), Value(0.3)}), listed({Value((x_72184 + (1.6 * d_72187))), Value(0.0)})}), skin3_72181}; invoke(t157016, NM(274), SITE(105827), t157017, uint32_t(2)); }); });
(void)({ const Value t157018 = P15_72180; ({ const Value t157019[] = {listed({listed({Value((x_72184 + (0.8 * d_72187))), Value(0.45)}), listed({Value((x_72184 + (1.35 * d_72187))), Value(1.2)}), listed({Value((x_72184 + (1.1 * d_72187))), Value(0.5)}), listed({Value((x_72184 + (1.5 * d_72187))), Value(0.3)})}), rose_72182, Value(false)}; invoke(t157018, NM(274), SITE(105828), t157019, uint32_t(3)); }); });
}
} else {
(void)({ const Value t157020 = P15_72180; ({ const Value t157021[] = {listed({listed({Value((x_72184 + (0.5 * d_72187))), Value(0.0)}), listed({Value((x_72184 + (0.55 * d_72187))), Value(0.5)}), listed({Value((x_72184 + (0.7 * d_72187))), Value(0.62)}), listed({Value((x_72184 + (1.0 * d_72187))), Value(0.52)}), listed({Value((x_72184 + (1.6 * d_72187))), Value(0.42)}), listed({Value((x_72184 + (1.75 * d_72187))), Value(0.2)}), listed({Value((x_72184 + (1.7 * d_72187))), Value(0.0)})}), skin3_72181}; invoke(t157020, NM(274), SITE(105829), t157021, uint32_t(2)); }); });
}
(void)({ const Value t157022 = P15_72180; ({ const Value t157023[] = {Value((x_72184 + (0.62 * d_72187))), Value(0.64), Value(0.09), skin3_72181, Value(true)}; invoke(t157022, NM(261), SITE(105830), t157023, uint32_t(5)); }); });
if ((std::sin((t_72185 * 2.3)) > 0.9)) {
{
(void)({ Value t157027 = get(K_72176, NM(159), SITE(105832)); ({ const Value t157026 = ({ const Value t157024 = K_72176; ({ const Value t157025[] = {G.WHITE11_2403, Value(0.5)}; invoke(t157024, NM(262), SITE(105831), t157025, uint32_t(2)); }); }); set(t157027, NM(27), t157026, SITE(105833)); t157026; }); });
{ double e_72189 = 0.0;
for (; (e_72189 < 5.0); (e_72189 = (e_72189 + 1.0))) {
{
(void)({ const Value t157029 = get(K_72176, NM(159), SITE(105834)); invoke(t157029, NM(179), SITE(105835), nullptr, uint32_t(0)); });
(void)({ const Value t157030 = get(K_72176, NM(159), SITE(105836)); ({ const Value t157031[] = {({ const Value t157032 = P15_72180; ({ const Value t157033[] = {Value((x_72184 + ((1.7 + ({ double t157035 = (0.2 * e_72189); (t157035 * num(({ const Value t157034[] = {Value(j_72183), Value(e_72189)}; call(G.hash_259, undefined, t157034, uint32_t(2)); }))); })) * d_72187)))}; invoke(t157032, NM(113), SITE(105837), t157033, uint32_t(1)); }); }), ({ const Value t157036 = P15_72180; ({ const Value t157037[] = {Value((0.5 + (0.3 * e_72189)))}; invoke(t157036, NM(270), SITE(105838), t157037, uint32_t(1)); }); }), Value((0.16 * num(get(T5_72178, NM(264), SITE(105839))))), Value(0.0), Value(G.TAU38_2402)}; invoke(t157030, NM(195), SITE(105840), t157031, uint32_t(5)); }); });
(void)({ const Value t157038 = get(K_72176, NM(159), SITE(105841)); invoke(t157038, NM(181), SITE(105842), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t157039 = K_72176; ({ const Value t157040[] = {TX(8093), Value((num(get(i_72177, NM(78), SITE(105843))) - 14.6)), get(i_72177, NM(138), SITE(105844)), made(SHAPE(1011), {Value(1.0), Value((num(y_72179) - (0.5 * num(get(T5_72178, NM(264), SITE(105845))))))})}; invoke(t157039, NM(986), SITE(105846), t157040, uint32_t(4)); }); });
return undefined;
}
// ferry 74678
Value w11706(const Call& c) { Globals& G = *now_; (void)c;     Value K_72202 = c[0]; Value i_72203 = c[1]; Value T5_72204 = c[2]; 
if (!truthy(({ const Value t157078[] = {K_72202, i_72203, Value((-230.0)), Value(230.0)}; call(G.wide2_2436, undefined, t157078, uint32_t(4)); }))) {
return undefined;
}
double t_72205 = Jmod(num(({ double t157081 = (num(get(K_72202, NM(153), SITE(105890))) / 130.0); add(Value(t157081), ({ const Value t157079 = T5_72204; ({ const Value t157080[] = {Value(1.0)}; invoke(t157079, NM(157), SITE(105891), t157080, uint32_t(1)); }); })); })), 2.0); Value u_72206 = ({ const Value t157082[] = {Value(((t_72205 < 1.0) ? t_72205 : (2.0 - t_72205))), Value(0.06), Value(0.94)}; call(G.ease_258, undefined, t157082, uint32_t(3)); }); double a2_72207 = ((num(u_72206) - 0.5) * 380.0); Value y_72208 = ({ const Value t157083 = K_72202; ({ const Value t157084[] = {Value(G.RIVER2_2444), get(i_72203, NM(138), SITE(105892))}; invoke(t157083, NM(323), SITE(105893), t157084, uint32_t(2)); }); }); Value P15_72209 = ({ const Value t157085[] = {K_72202, ({ const Value t157086 = K_72202; ({ const Value t157087[] = {add(get(i_72203, NM(78), SITE(105894)), Value(a2_72207)), get(i_72203, NM(138), SITE(105895))}; invoke(t157086, NM(322), SITE(105896), t157087, uint32_t(2)); }); }), y_72208, get(T5_72204, NM(264), SITE(105897)), get(T5_72204, NM(49), SITE(105898))}; call(G.pen4_2144, undefined, t157085, uint32_t(5)); });
(void)({ const Value t157088[] = {K_72202, ({ const Value t157089 = P15_72209; ({ const Value t157090[] = {Value(0.0)}; invoke(t157089, NM(113), SITE(105899), t157090, uint32_t(1)); }); }), add(y_72208, Value(2.0)), Value((10.0 * num(get(T5_72204, NM(264), SITE(105900))))), Value(3.0)}; call(G.ripple_2442, undefined, t157088, uint32_t(5)); });
(void)({ const Value t157091 = P15_72209; ({ const Value t157092[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t157093 = T5_72204; ({ const Value t157094[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t157093, NM(269), SITE(105901), t157094, uint32_t(1)); }); })}; invoke(t157091, NM(274), SITE(105902), t157092, uint32_t(2)); }); });
for (Walk t157095(listed({listed({TX(1154), Value((-4.6)), TX(7897)}), listed({TX(1389), Value(2.2), TX(8123)})})); t157095.next();) { const Value t157096 = listOf(t157095.now()); Value k_72210 = element(t157096, 0.0); Value x_72211 = element(t157096, 1.0); Value c2_72212 = element(t157096, 2.0);
(void)({ const Value t157097 = K_72202; ({ const Value t157098[] = {made(SHAPE(1808), {k_72210, add(add(get(i_72203, NM(78), SITE(105903)), Value(a2_72207)), x_72211), Value(1.0), Value(0.0), Value(5.0), c2_72212, Value(0.0), Value(1.0), Value(true), (equal(k_72210, TX(1154)) ? TX(8127) : TX(8124))}), get(i_72203, NM(138), SITE(105904)), Value(function(w11707, "", 0, {}, 2))}; invoke(t157097, NM(1510), SITE(105905), t157098, uint32_t(3)); }); });
}
(void)({ const Value t157099 = P15_72209; ({ const Value t157100[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t157101 = T5_72204; ({ const Value t157102[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t157101, NM(269), SITE(105906), t157102, uint32_t(1)); }); })}; invoke(t157099, NM(112), SITE(105907), t157100, uint32_t(5)); }); });
(void)({ const Value t157103 = P15_72209; ({ const Value t157104[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157105 = T5_72204; ({ const Value t157106[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t157105, NM(269), SITE(105908), t157106, uint32_t(1)); }); })}; invoke(t157103, NM(112), SITE(105909), t157104, uint32_t(5)); }); });
(void)({ const Value t157107 = P15_72209; ({ const Value t157108[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t157109 = K_72202; ({ const Value t157110[] = {G.WARM12_2404, Value((0.85 * num(({ const Value t157111[] = {K_72202, get(i_72203, NM(136), SITE(105910))}; call(G.lamp4_2399, undefined, t157111, uint32_t(2)); }))))}; invoke(t157109, NM(262), SITE(105911), t157110, uint32_t(2)); }); }), Value(false)}; invoke(t157107, NM(112), SITE(105912), t157108, uint32_t(6)); }); });
(void)({ const Value t157112 = P15_72209; ({ const Value t157113[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T5_72204, NM(49), SITE(105913)), Value(0.9)}; invoke(t157112, NM(275), SITE(105914), t157113, uint32_t(3)); }); });
return undefined;
}
// mosque 74894
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K_72327 = c[0]; Value i_72328 = c[1]; Value T5_72329 = c[2]; 
if (!truthy(({ const Value t157517[] = {K_72327, i_72328, Value((-16.0)), Value(16.0)}; call(G.wide2_2436, undefined, t157517, uint32_t(4)); }))) {
return undefined;
}
Value P15_72330 = ({ const Value t157518[] = {K_72327, i_72328, T5_72329}; call(G.at6_2435, undefined, t157518, uint32_t(3)); }); Value w_72331 = ({ const Value t157519 = T5_72329; ({ const Value t157520[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t157519, NM(269), SITE(106216), t157520, uint32_t(1)); }); }); Value g_72332 = ({ const Value t157521 = T5_72329; ({ const Value t157522[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t157521, NM(269), SITE(106217), t157522, uint32_t(1)); }); }); Value lit7_72333 = ({ const Value t157523 = get(K_72327, NM(191), SITE(106218)); ({ const Value t157524[] = {({ const Value t157525[] = {get(i_72328, NM(136), SITE(106219)), Value(772.0)}; call(G.hash_259, undefined, t157525, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t157523, NM(131), SITE(106220), t157524, uint32_t(4)); }); });
(void)({ const Value t157526 = P15_72330; ({ const Value t157527[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_72331}; invoke(t157526, NM(112), SITE(106221), t157527, uint32_t(5)); }); });
(void)({ const Value t157528 = P15_72330; ({ const Value t157529[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_72332}; invoke(t157528, NM(112), SITE(106222), t157529, uint32_t(5)); }); });
{ double e_72335 = 0.0;
for (; (e_72335 < 5.0); (e_72335 = (e_72335 + 1.0))) {
{
double x_72336 = ((-8.0) + (e_72335 * 2.6));
(void)({ const Value t157531 = P15_72330; ({ const Value t157532[] = {listed({listed({Value(x_72336), Value(0.0)}), listed({Value(x_72336), Value(2.4)}), listed({Value((x_72336 + 0.7)), Value(3.4)}), listed({Value((x_72336 + 1.4)), Value(2.4)}), listed({Value((x_72336 + 1.4)), Value(0.0)})}), ({ const Value t157533 = T5_72329; ({ const Value t157534[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t157533, NM(269), SITE(106223), t157534, uint32_t(1)); }); })}; invoke(t157531, NM(274), SITE(106224), t157532, uint32_t(2)); }); });
if (less(lit7_72333, Value(0.02), 1)) {
(void)({ const Value t157535 = P15_72330; ({ const Value t157536[] = {listed({listed({Value(x_72336), Value(0.0)}), listed({Value(x_72336), Value(2.4)}), listed({Value((x_72336 + 0.7)), Value(3.4)}), listed({Value((x_72336 + 1.4)), Value(2.4)}), listed({Value((x_72336 + 1.4)), Value(0.0)})}), ({ const Value t157537 = K_72327; ({ const Value t157538[] = {G.WARM12_2404, Value((0.7 * num(lit7_72333)))}; invoke(t157537, NM(262), SITE(106225), t157538, uint32_t(2)); }); }), Value(false)}; invoke(t157535, NM(274), SITE(106226), t157536, uint32_t(3)); }); });
}
}
} }

(void)f11725((-2.0), 5.4, 2.9, P15_72330, g_72332);
(void)({ const Value t157539 = P15_72330; ({ const Value t157540[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_72331}; invoke(t157539, NM(112), SITE(106227), t157540, uint32_t(5)); }); });
(void)({ const Value t157541 = P15_72330; ({ const Value t157542[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_72332}; invoke(t157541, NM(112), SITE(106228), t157542, uint32_t(5)); }); });
(void)({ const Value t157543 = P15_72330; ({ const Value t157544[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_72332}; invoke(t157543, NM(112), SITE(106229), t157544, uint32_t(5)); }); });
(void)f11725(7.1, 13.4, 1.1, P15_72330, g_72332);
if (less(lit7_72333, Value(0.2), 1)) {
(void)({ const Value t157545 = P15_72330; ({ const Value t157546[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t157547 = K_72327; ({ const Value t157548[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_72333}; invoke(t157547, NM(262), SITE(106230), t157548, uint32_t(2)); }); })}; invoke(t157545, NM(261), SITE(106231), t157546, uint32_t(4)); }); });
}
{ double j_72343 = 0.0;
for (; (j_72343 < 4.0); (j_72343 = (j_72343 + 1.0))) {
(void)({ const Value t157550 = K_72327; ({ const Value t157551[] = {Value(({ double t157552 = (num(get(i_72328, NM(78), SITE(106232))) - 11.0); (t157552 - (j_72343 * 1.4)); })), Value((num(get(i_72328, NM(138), SITE(106233))) - 1.0)), ({ Obj* t157553 = object(5); copyInto(t157553, ({ const Value t157554 = K_72327; ({ const Value t157555[] = {Value(Jmod(num(({ Value t157556 = get(i_72328, NM(136), SITE(106234)); add(t157556, Value(j_72343)); })), 47.0))}; invoke(t157554, NM(378), SITE(106235), t157555, uint32_t(1)); }); })); t157553->put(NM(91), TX(455)); t157553->put(NM(97), TX(455)); t157553->put(NM(103), Value(1.0)); t157553->put(NM(104), TX(436)); Value{t157553}; })}; invoke(t157550, NM(156), SITE(106236), t157551, uint32_t(3)); }); });
} }
(void)({ Value t157557 = add(get(i_72328, NM(78), SITE(106237)), Value(12.0)); Value t157558 = get(i_72328, NM(138), SITE(106238)); Value t157559 = get(i_72328, NM(136), SITE(106239)); f2750(K_72327, TX(8155), t157557, t157558, Value(9.0), t157559, get(T5_72329, NM(269), SITE(106240)), undefined, undefined); });
return undefined;
}
// up6 75578
Value f11772(Value K2_72574, Value X_72575, Value z_72576, Value go4_72577) { 
const Value t158250 = K2_72574; needObject(t158250); Value c2_72578 = get(t158250, NM(159), SITE(106680)); double d_72579 = (less(z_72576, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158259 = ({ const Value t158251 = K2_72574; ({ const Value t158252[] = {({ const Value t158253 = get(K2_72574, NM(149), SITE(106681)); ({ const Value t158254[] = {X_72575}; invoke(t158253, NM(42), SITE(106682), t158254, uint32_t(1)); }); }), z_72576}; invoke(t158251, NM(323), SITE(106683), t158252, uint32_t(2)); }); }); (num(t158259) - num(({ const Value t158255 = K2_72574; ({ const Value t158256[] = {({ const Value t158257 = get(K2_72574, NM(79), SITE(106684)); ({ const Value t158258[] = {X_72575, z_72576}; invoke(t158257, NM(54), SITE(106685), t158258, uint32_t(2)); }); }), z_72576}; invoke(t158255, NM(323), SITE(106686), t158256, uint32_t(2)); }); }))); })));
if ((d_72579 > (-1.0))) {
return call(go4_72577, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t158260 = c2_72578; invoke(t158260, NM(35), SITE(106687), nullptr, uint32_t(0)); });
(void)({ const Value t158261 = c2_72578; ({ const Value t158262[] = {Value(0.0), Value(d_72579)}; invoke(t158261, NM(200), SITE(106688), t158262, uint32_t(2)); }); });
(void)call(go4_72577, undefined, nullptr, uint32_t(0));
(void)({ const Value t158263 = c2_72578; invoke(t158263, NM(40), SITE(106689), nullptr, uint32_t(0)); });
return undefined;
}
// kiosk 75878
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72695 = c[0]; 
const Value t158578 = S37_72695; needObject(t158578); Value P15_72696 = get(t158578, NM(677), SITE(106866)); Value mat5_72697 = get(t158578, NM(269), SITE(106867)); Value K_72698 = get(t158578, NM(1029), SITE(106868)); Value q2_72699 = ({ Value t158579 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t158579, double(i32(num(get(S37_72695, NM(140), SITE(106869)))) & i32(3.0))); }); double w_72700 = 2.3;
(void)({ const Value t158580 = P15_72696; ({ const Value t158581[] = {Value(((-w_72700) / 2.0)), Value(0.08), Value(w_72700), Value(2.3), ({ const Value t158582[] = {q2_72699}; call(mat5_72697, undefined, t158582, uint32_t(1)); })}; invoke(t158580, NM(112), SITE(106870), t158581, uint32_t(5)); }); });
(void)({ const Value t158583 = P15_72696; ({ const Value t158584[] = {Value((((-w_72700) / 2.0) + 0.25)), Value(1.0), Value((w_72700 - 0.5)), Value(0.85), ({ const Value t158585 = K_72698; ({ const Value t158586[] = {({ const Value t158587 = K_72698; ({ const Value t158588[] = {({ const Value t158589 = get(K_72698, NM(191), SITE(106871)); ({ const Value t158590[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t158589, NM(296), SITE(106872), t158590, uint32_t(1)); }); }), G.WARM13_2452, Value(({ double t158591 = (0.75 * num(get(S37_72695, NM(224), SITE(106873)))); (t158591 * (0.3 + (0.7 * num(get(S37_72695, NM(964), SITE(106874)))))); }))}; invoke(t158587, NM(263), SITE(106875), t158588, uint32_t(3)); }); })}; invoke(t158585, NM(262), SITE(106876), t158586, uint32_t(1)); }); })}; invoke(t158583, NM(112), SITE(106877), t158584, uint32_t(5)); }); });
(void)({ const Value t158592 = P15_72696; ({ const Value t158593[] = {listed({listed({Value((((-w_72700) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_72700) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_72700 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_72700 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t158594[] = {({ const Value t158595 = q2_72699; ({ const Value t158596[] = {Value(function(w11814, "", 1, {}, 2))}; invoke(t158595, NM(16), SITE(106878), t158596, uint32_t(1)); }); })}; call(mat5_72697, undefined, t158594, uint32_t(1)); })}; invoke(t158592, NM(274), SITE(106879), t158593, uint32_t(2)); }); });
(void)({ const Value t158597 = P15_72696; ({ const Value t158598[] = {Value((((-w_72700) / 2.0) - 0.1)), Value(2.36), Value((w_72700 + 0.2)), Value(0.5), ({ const Value t158599[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_72697, undefined, t158599, uint32_t(1)); })}; invoke(t158597, NM(112), SITE(106880), t158598, uint32_t(5)); }); });
(void)({ const Value t158600 = P15_72696; ({ const Value t158601[] = {(less(({ const Value t158602 = S37_72695; ({ const Value t158603[] = {Value(5.0)}; invoke(t158602, NM(157), SITE(106881), t158603, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8173) : TX(8174)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t158604 = K_72698; ({ const Value t158605[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t158604, NM(262), SITE(106882), t158605, uint32_t(2)); }); })}; invoke(t158600, NM(39), SITE(106883), t158601, uint32_t(5)); }); });
if (truthy(get(S37_72695, NM(34), SITE(106884)))) {
(void)({ const Value t158606 = P15_72696; ({ const Value t158607[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t158608[] = {S37_72695, Value(0.2)}; call(G.K__2462, undefined, t158608, uint32_t(2)); }), Value(0.7)}; invoke(t158606, NM(275), SITE(106885), t158607, uint32_t(3)); }); });
}
(void)({ const Value t158609 = S37_72695; ({ const Value t158610[] = {Value(function(w11815, "", 0, {K_72698, S37_72695}, 2))}; invoke(t158609, NM(1077), SITE(106886), t158610, uint32_t(1)); }); });
(void)({ const Value t158611[] = {S37_72695, Value(2.1), q2_72699, made(SHAPE(1177), {Value(1.1)})}; call(G.sunshade_6726, undefined, t158611, uint32_t(4)); });
(void)({ const Value t158612 = S37_72695; ({ const Value t158613[] = {Value(0.0), Value(1.8)}; invoke(t158612, NM(1581), SITE(106887), t158613, uint32_t(2)); }); });
return undefined;
}
// underlorry 78167
Value w11998(const Call& c) { Globals& G = *now_; (void)c;     Value K_73841 = c[0]; Value q2_73842 = c[1]; Value T5_73843 = c[2]; 
const Value t161735 = T5_73843; needObject(t161735); Value r_73844 = get(t161735, NM(157), SITE(108784)); Value m3_73845 = get(t161735, NM(264), SITE(108785)); Value P15_73846 = ({ const Value t161736[] = {K_73841, get(T5_73843, NM(7), SITE(108786)), get(T5_73843, NM(8), SITE(108787)), m3_73845, get(T5_73843, NM(268), SITE(108788))}; call(G.pen5_2492, undefined, t161736, uint32_t(5)); }); Value f3_73847 = get(T5_73843, NM(181), SITE(108789)); Value H6_73848 = (less(get(q2_73842, NM(138), SITE(108792)), Value(52.0), 0) ? get(get(K_73841, NM(149), SITE(108790)), NM(42), SITE(108791)) : Value(function(w11999, "", 1, {K_73841, q2_73842}, 2)));
(void)({ const Value t161737 = K_73841; ({ const Value t161738[] = {made(SHAPE(1831), {TX(2086), get(q2_73842, NM(140), SITE(108793)), get(q2_73842, NM(78), SITE(108794)), Value(1.0), Value(0.0), Value(8.3), ({ Value t161739 = listed({TX(8184), TX(8195), TX(8196), TX(8197)}); element(t161739, double(i32(num(get(q2_73842, NM(140), SITE(108795)))) & i32(3.0))); }), TX(8198), Value(0.0), Value(1.0), Value(true)}), get(q2_73842, NM(138), SITE(108796)), H6_73848}; invoke(t161737, NM(1510), SITE(108797), t161738, uint32_t(3)); }); });
double sw_73849 = (0.05 * std::sin((num(get(K_73841, NM(153), SITE(108798))) * 0.8)));
(void)({ const Value t161740 = P15_73846; ({ const Value t161741[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_73849)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_73849)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t161742[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_73847, undefined, t161742, uint32_t(1)); })}; invoke(t161740, NM(512), SITE(108799), t161741, uint32_t(2)); }); });
(void)({ const Value t161743 = P15_73846; ({ const Value t161744[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_73849), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t161745[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_73847, undefined, t161745, uint32_t(1)); })}; invoke(t161743, NM(512), SITE(108800), t161744, uint32_t(3)); }); });
(void)({ const Value t161746 = P15_73846; ({ const Value t161747[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t161748[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73847, undefined, t161748, uint32_t(1)); })}; invoke(t161746, NM(261), SITE(108801), t161747, uint32_t(4)); }); });
(void)({ const Value t161749 = P15_73846; ({ const Value t161750[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t161751[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_73847, undefined, t161751, uint32_t(1)); })}; invoke(t161749, NM(274), SITE(108802), t161750, uint32_t(2)); }); });
if (less(({ const Value t161752[] = {Value(1.0)}; call(r_73844, undefined, t161752, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161753 = K_73841; ({ const Value t161754[] = {Value((num(get(q2_73842, NM(78), SITE(108803))) - 5.6)), get(q2_73842, NM(138), SITE(108804)), ({ Obj* t161755 = object(3); copyInto(t161755, ({ const Value t161756 = K_73841; ({ const Value t161757[] = {get(q2_73842, NM(140), SITE(108805))}; invoke(t161756, NM(378), SITE(108806), t161757, uint32_t(1)); }); })); t161755->put(NM(143), TX(969)); t161755->put(NM(581), TX(1147)); Value{t161755}; })}; invoke(t161753, NM(156), SITE(108807), t161754, uint32_t(3)); }); });
}
return undefined;
}
// function 82008
Value w12268(const Call& c) { (void)c;   const Value c2_75822 = c.fn->held_()[0]; const Value T5_75817 = c.fn->held_()[1]; const Value K_75815 = c.fn->held_()[2]; const Value q2_75816 = c.fn->held_()[3];  const Value t167397 = listOf(c[0]); Value a2_75828 = element(t167397, 0.0); Value b_75829 = element(t167397, 1.0); Value k_75830 = element(t167397, 2.0); Value j_75831 = c[1]; 
(void)({ const Value t167398 = c2_75822; invoke(t167398, NM(35), SITE(112263), nullptr, uint32_t(0)); });
(void)({ const Value t167399 = c2_75822; ({ const Value t167400[] = {Value(0.0), Value(({ double t167401 = (-num(b_75829)); (t167401 * num(get(T5_75817, NM(264), SITE(112264)))); }))}; invoke(t167399, NM(200), SITE(112265), t167400, uint32_t(2)); }); });
(void)f12267(a2_75828, b_75829, k_75830, j_75831, K_75815, q2_75816);
(void)({ const Value t167402 = c2_75822; invoke(t167402, NM(40), SITE(112266), nullptr, uint32_t(0)); });
return undefined;
}
// rgb6 82170
Value w12284(const Call& c) { (void)c;     Value a2_75947 = c[0]; Value b_75948 = c[1]; Value t_75949 = c[2]; 
return ({ const Value t167723 = a2_75947; ({ const Value t167724[] = {Value(function(w12285, "", 2, {b_75948, t_75949}, 2))}; invoke(t167723, NM(16), SITE(112494), t167724, uint32_t(1)); }); });
}
// phsar 83837
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value K_76292 = c[0]; Value i_76293 = c[1]; Value T5_76294 = c[2]; 
Value P15_76295 = ({ const Value t168401[] = {K_76292, T5_76294, i_76293}; call(G.P03_2692, undefined, t168401, uint32_t(3)); }); Value mat5_76296 = ({ const Value t168402[] = {K_76292}; call(G.near6_2489, undefined, t168402, uint32_t(1)); }); const Value t168403 = K_76292; needObject(t168403); Value L3_76297 = get(t168403, NM(191), SITE(112847)); Value w_76298 = ({ const Value t168404[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_76296, undefined, t168404, uint32_t(1)); }); Value p_76299 = ({ const Value t168405[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_76296, undefined, t168405, uint32_t(1)); }); Value s2_76300 = ({ const Value t168406 = K_76292; ({ const Value t168407[] = {G.BLACK10_2454, Value(0.34)}; invoke(t168406, NM(262), SITE(112848), t168407, uint32_t(2)); }); });
(void)({ const Value t168408 = P15_76295; ({ const Value t168409[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_76298}; invoke(t168408, NM(112), SITE(112849), t168409, uint32_t(5)); }); });
(void)({ const Value t168410 = P15_76295; ({ const Value t168411[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_76299}; invoke(t168410, NM(112), SITE(112850), t168411, uint32_t(5)); }); });
{ double e_76302 = 0.0;
for (; (e_76302 < 20.0); (e_76302 = (e_76302 + 1.0))) {
{
double x_76303 = ((-30.8) + (e_76302 * 3.14));
if ((std::fabs((x_76303 + 1.0)) > 5.0)) {
{
(void)({ const Value t168413 = P15_76295; ({ const Value t168414[] = {Value(x_76303), Value(0.1), Value(2.2), Value(3.0), ({ const Value t168415 = K_76292; ({ const Value t168416[] = {({ const Value t168417 = K_76292; ({ const Value t168418[] = {({ const Value t168419 = L3_76297; ({ const Value t168420[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t168419, NM(296), SITE(112851), t168420, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_76297, NM(223), SITE(112852)))))}; invoke(t168417, NM(263), SITE(112853), t168418, uint32_t(3)); }); })}; invoke(t168415, NM(262), SITE(112854), t168416, uint32_t(1)); }); })}; invoke(t168413, NM(112), SITE(112855), t168414, uint32_t(5)); }); });
(void)({ const Value t168421 = P15_76295; ({ const Value t168422[] = {({ const Value t168423 = global(NM(174), SITE(112856)); ({ const Value t168424[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12410, "", 2, {Value(x_76303)}, 2))}; invoke(t168423, NM(130), SITE(112857), t168424, uint32_t(2)); }); }), s2_76300, Value(1.0)}; invoke(t168421, NM(275), SITE(112858), t168422, uint32_t(3)); }); });
}
}
}
} }
Value y_76301 = Value(7.0);
for (Walk t168425(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t168425.next();) { const Value t168426 = listOf(t168425.now()); Value a2_76306 = element(t168426, 0.0); Value h4_76307 = element(t168426, 1.0);
{
(void)({ const Value t168427 = P15_76295; ({ const Value t168428[] = {Value((-num(a2_76306))), y_76301, Value((2.0 * num(a2_76306))), h4_76307, w_76298}; invoke(t168427, NM(112), SITE(112859), t168428, uint32_t(5)); }); });
(void)({ const Value t168429 = P15_76295; ({ const Value t168430[] = {Value(((-num(a2_76306)) - 0.3)), Value((num(add(y_76301, h4_76307)) - 0.45)), Value(((2.0 * num(a2_76306)) + 0.6)), Value(0.5), p_76299}; invoke(t168429, NM(112), SITE(112860), t168430, uint32_t(5)); }); });
{ double e_76308 = 0.0;
for (; ({ double t168432 = e_76308; (t168432 < (num(a2_76306) * 0.9)); }); (e_76308 = (e_76308 + 1.0))) {
{
double x_76309 = ({ double t168435 = ((-num(a2_76306)) + 1.0); (t168435 + ({ double t168434 = ({ double t168433 = e_76308; (t168433 * ((2.0 * num(a2_76306)) - 2.0)); }); (t168434 / (num(a2_76306) * 0.9)); })); });
(void)({ const Value t168436 = P15_76295; ({ const Value t168437[] = {Value((x_76309 - 0.32)), add(y_76301, Value(0.5)), Value(0.64), Value((num(h4_76307) - 1.2)), ({ const Value t168438 = K_76292; ({ const Value t168439[] = {({ const Value t168440 = K_76292; ({ const Value t168441[] = {({ const Value t168442 = L3_76297; ({ const Value t168443[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t168442, NM(296), SITE(112861), t168443, uint32_t(1)); }); }), G.WARM13_2452, Value((0.65 * num(get(L3_76297, NM(223), SITE(112862)))))}; invoke(t168440, NM(263), SITE(112863), t168441, uint32_t(3)); }); })}; invoke(t168438, NM(262), SITE(112864), t168439, uint32_t(1)); }); }), Value(false)}; invoke(t168436, NM(112), SITE(112865), t168437, uint32_t(6)); }); });
}
} }
(void)(y_76301 = add(y_76301, h4_76307));
}
}
(void)({ const Value t168444 = P15_76295; ({ const Value t168445[] = {listed({listed({Value((-3.0)), y_76301}), listed({Value((-2.8)), add(y_76301, Value(2.4)), Value(0.0), add(y_76301, Value(3.0))}), listed({Value(2.8), add(y_76301, Value(2.4)), Value(3.0), y_76301})}), w_76298}; invoke(t168444, NM(512), SITE(112866), t168445, uint32_t(2)); }); });
(void)({ const Value t168446 = P15_76295; ({ const Value t168447[] = {listed({listed({listed({Value(0.0), add(y_76301, Value(2.8))}), listed({Value(0.0), add(y_76301, Value(5.6))})})}), p_76299, Value(1.6)}; invoke(t168446, NM(275), SITE(112867), t168447, uint32_t(3)); }); });
(void)({ const Value t168448 = P15_76295; ({ const Value t168449[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_76299}; invoke(t168448, NM(512), SITE(112868), t168449, uint32_t(2)); }); });
(void)({ const Value t168450 = P15_76295; ({ const Value t168451[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t168452 = K_76292; ({ const Value t168453[] = {({ const Value t168454 = K_76292; ({ const Value t168455[] = {({ const Value t168456 = L3_76297; ({ const Value t168457[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t168456, NM(296), SITE(112869), t168457, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_76297, NM(223), SITE(112870)))))}; invoke(t168454, NM(263), SITE(112871), t168455, uint32_t(3)); }); })}; invoke(t168452, NM(262), SITE(112872), t168453, uint32_t(1)); }); })}; invoke(t168450, NM(512), SITE(112873), t168451, uint32_t(2)); }); });
(void)({ const Value t168458 = P15_76295; ({ const Value t168459[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t168460[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_76296, undefined, t168460, uint32_t(1)); })}; invoke(t168458, NM(112), SITE(112874), t168459, uint32_t(5)); }); });
(void)({ const Value t168461 = P15_76295; ({ const Value t168462[] = {TX(8287), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t168463 = K_76292; ({ const Value t168464[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168463, NM(262), SITE(112875), t168464, uint32_t(1)); }); })}; invoke(t168461, NM(39), SITE(112876), t168462, uint32_t(5)); }); });
(void)({ const Value t168465 = P15_76295; ({ const Value t168466[] = {TX(8288), Value(2.4), Value(7.62), Value(0.8), ({ const Value t168467 = K_76292; ({ const Value t168468[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168467, NM(262), SITE(112877), t168468, uint32_t(1)); }); })}; invoke(t168465, NM(39), SITE(112878), t168466, uint32_t(5)); }); });
if (less(get(L3_76297, NM(223), SITE(112879)), Value(0.02), 1)) {
{
(void)({ const Value t168469[] = {K_76292, ({ const Value t168470 = P15_76295; ({ const Value t168471[] = {Value(0.0)}; invoke(t168470, NM(113), SITE(112880), t168471, uint32_t(1)); }); }), ({ const Value t168472 = P15_76295; ({ const Value t168473[] = {Value(3.0)}; invoke(t168472, NM(270), SITE(112881), t168473, uint32_t(1)); }); }), Value((16.0 * num(get(T5_76294, NM(264), SITE(112882))))), G.WARM13_2452, Value((0.22 * num(get(L3_76297, NM(223), SITE(112883)))))}; call(G.glow3_2493, undefined, t168469, uint32_t(6)); });
(void)({ const Value t168474[] = {K_76292, P15_76295, ({ const Value t168475 = global(NM(174), SITE(112884)); ({ const Value t168476[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12411, "", 2, {}, 2))}; invoke(t168475, NM(130), SITE(112885), t168476, uint32_t(2)); }); }), G.WARM13_2452, Value(1.0), Value(2.0)}; call(G.lampRow_2548, undefined, t168474, uint32_t(6)); });
}
}
{ double e_76312 = 0.0;
for (; (e_76312 < 9.0); (e_76312 = (e_76312 + 1.0))) {
{
double a2_76313 = ((-29.0) + (e_76312 * 6.4));
if ((std::fabs(a2_76313) < 6.0)) {
continue;
}
(void)({ const Value t168478 = P15_76295; ({ const Value t168479[] = {listed({listed({Value((a2_76313 - 2.4)), Value(2.3)}), listed({Value((a2_76313 - 1.8)), Value(3.0)}), listed({Value((a2_76313 + 1.8)), Value(3.0)}), listed({Value((a2_76313 + 2.4)), Value(2.3)})}), ({ const Value t168480[] = {({ Value t168482 = G.CLOTHS_2456; element(t168482, Jmod(num(({ double t168481 = (e_76312 * 3.0); add(Value(t168481), get(i_76293, NM(136), SITE(112886))); })), 10.0)); })}; call(mat5_76296, undefined, t168480, uint32_t(1)); })}; invoke(t168478, NM(274), SITE(112887), t168479, uint32_t(2)); }); });
(void)({ const Value t168483 = P15_76295; ({ const Value t168484[] = {Value((a2_76313 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t168485[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_76296, undefined, t168485, uint32_t(1)); })}; invoke(t168483, NM(112), SITE(112888), t168484, uint32_t(5)); }); });
{ double k_76314 = 0.0;
for (; (k_76314 < 4.0); (k_76314 = (k_76314 + 1.0))) {
(void)({ const Value t168487 = P15_76295; ({ const Value t168488[] = {Value(((a2_76313 - 1.5) + (k_76314 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t168489[] = {({ Value t168491 = G.FRUITS_2671; element(t168491, Jmod(({ double t168490 = k_76314; (t168490 + (e_76312 * 2.0)); }), 7.0)); })}; call(mat5_76296, undefined, t168489, uint32_t(1)); }), Value(false)}; invoke(t168487, NM(112), SITE(112889), t168488, uint32_t(6)); }); });
} }
if (less(({ const Value t168492[] = {get(i_76293, NM(136), SITE(112890)), Value(e_76312)}; call(G.hash_259, undefined, t168492, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t168493 = K_76292; ({ const Value t168494[] = {add(add(get(i_76293, NM(78), SITE(112891)), Value(a2_76313)), Value(0.4)), Value((num(get(i_76293, NM(138), SITE(112892))) - 0.6)), ({ Obj* t168495 = object(3); copyInto(t168495, ({ const Value t168496 = K_76292; ({ const Value t168497[] = {Value(double(i32(num(({ Value t168498 = get(i_76293, NM(136), SITE(112893)); add(t168498, Value(e_76312)); }))) & i32(4095.0)))}; invoke(t168496, NM(378), SITE(112894), t168497, uint32_t(1)); }); })); t168495->put(NM(144), Value((truthy(double(i32(e_76312) & i32(1.0))) ? 1.0 : (-1.0)))); t168495->put(NM(143), TX(70)); Value{t168495}; })}; invoke(t168493, NM(156), SITE(112895), t168494, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 83962
Value w12423(const Call& c) { (void)c;     Value e_76374 = c[0]; 
return Value(less(get(e_76374, NM(223), SITE(112972)), Value(0.5), 0));
}
// roadboards 86059
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_77135 = c[0]; Value i_77136 = c[1]; Value T5_77137 = c[2]; 
const Value t170713 = T5_77137; needObject(t170713); Value r_77138 = get(t170713, NM(157), SITE(114152)); Value P15_77139 = ({ const Value t170714[] = {K_77135, i_77136, T5_77137}; call(G.begin_2737, undefined, t170714, uint32_t(3)); }); Value mat5_77140 = ({ const Value t170715[] = {K_77135}; call(G.near6_2489, undefined, t170715, uint32_t(1)); }); const Value t170716 = K_77135; needObject(t170716); Value c2_77141 = get(t170716, NM(159), SITE(114153)); Value L3_77142 = get(t170716, NM(191), SITE(114154));
{ double j_77143 = 0.0;
for (; (j_77143 < 3.0); (j_77143 = (j_77143 + 1.0))) {
{
double a2_77144 = ((-22.0) + (j_77143 * 17.0)); double h4_77145 = (5.0 + (2.0 * num(({ const Value t170718[] = {Value(j_77143)}; call(r_77138, undefined, t170718, uint32_t(1)); })))); double k_77146 = Jmod(num(({ Value t170719 = get(i_77136, NM(136), SITE(114155)); add(t170719, Value((j_77143 * 3.0))); })), 9.0); Value back5_77147 = ({ const Value t170720[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_77146)}; call(mat5_77140, undefined, t170720, uint32_t(1)); });
(void)({ const Value t170721 = P15_77139; ({ const Value t170722[] = {listed({listed({listed({Value((a2_77144 + 2.5)), Value(0.0)}), listed({Value((a2_77144 + 2.5)), Value(h4_77145)})}), listed({listed({Value((a2_77144 + 10.5)), Value(0.0)}), listed({Value((a2_77144 + 10.5)), Value(h4_77145)})})}), ({ const Value t170723[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_77140, undefined, t170723, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_77139, NM(264), SITE(114156))))))}; invoke(t170721, NM(275), SITE(114157), t170722, uint32_t(3)); }); });
(void)({ const Value t170724 = P15_77139; ({ const Value t170725[] = {Value(a2_77144), Value(h4_77145), Value(13.0), Value(4.6), back5_77147}; invoke(t170724, NM(112), SITE(114158), t170725, uint32_t(5)); }); });
Value t_77148 = element(listed({listed({TX(8440), TX(8441)}), listed({TX(8442), TX(8443)}), listed({TX(8444), TX(8445)}), listed({TX(8429), TX(8446)}), listed({TX(8447), TX(8448)}), listed({TX(8449), TX(8450)}), listed({TX(8451), TX(8452)}), listed({TX(8453), TX(8454)}), listed({TX(8455), TX(8456)})}), k_77146); Value dark5_77149 = (truthy(({ const Value t170726 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t170727[] = {Value(k_77146)}; invoke(t170726, NM(305), SITE(114159), t170727, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t170728 = P15_77139; ({ const Value t170729[] = {element(t_77148, 0.0), Value((a2_77144 + 6.5)), Value((h4_77145 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_77148, 0.0), SITE(114160)))))), ({ const Value t170730 = K_77135; ({ const Value t170731[] = {dark5_77149, Value(0.97)}; invoke(t170730, NM(262), SITE(114161), t170731, uint32_t(2)); }); })}; invoke(t170728, NM(39), SITE(114162), t170729, uint32_t(5)); }); });
(void)({ const Value t170732 = P15_77139; ({ const Value t170733[] = {element(t_77148, 1.0), Value((a2_77144 + 6.5)), Value((h4_77145 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_77148, 1.0), SITE(114163)))))), ({ const Value t170734 = K_77135; ({ const Value t170735[] = {dark5_77149, Value(0.9)}; invoke(t170734, NM(262), SITE(114164), t170735, uint32_t(2)); }); })}; invoke(t170732, NM(39), SITE(114165), t170733, uint32_t(5)); }); });
if (less(get(L3_77142, NM(223), SITE(114166)), Value(0.02), 1)) {
{
(void)({ const Value t170738 = ({ const Value t170736 = K_77135; ({ const Value t170737[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_77142, NM(223), SITE(114167)))))}; invoke(t170736, NM(262), SITE(114168), t170737, uint32_t(2)); }); }); set(c2_77141, NM(27), t170738, SITE(114169)); t170738; });
(void)({ const Value t170739 = c2_77141; ({ const Value t170740[] = {({ const Value t170741 = P15_77139; ({ const Value t170742[] = {Value(a2_77144)}; invoke(t170741, NM(113), SITE(114170), t170742, uint32_t(1)); }); }), ({ const Value t170743 = P15_77139; ({ const Value t170744[] = {Value((h4_77145 + 4.6))}; invoke(t170743, NM(270), SITE(114171), t170744, uint32_t(1)); }); }), Value((13.0 * num(get(P15_77139, NM(264), SITE(114172))))), Value((4.6 * num(get(P15_77139, NM(264), SITE(114173)))))}; invoke(t170739, NM(46), SITE(114174), t170740, uint32_t(4)); }); });
}
}
(void)({ const Value t170745[] = {K_77135, P15_77139, listed({listed({Value((a2_77144 + 2.0)), Value((h4_77145 - 0.3))}), listed({Value((a2_77144 + 6.5)), Value((h4_77145 - 0.3))}), listed({Value((a2_77144 + 11.0)), Value((h4_77145 - 0.3))})}), G.WARM17_2727, Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t170745, uint32_t(6)); });
}
} }
return undefined;
}
// roosters 86827
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value K_77731 = c[0]; Value q2_77732 = c[1]; Value T5_77733 = c[2]; 
Value f3_77734 = get(T5_77733, NM(181), SITE(115274));
{ double j_77735 = 0.0;
for (; (j_77735 < 5.0); (j_77735 = (j_77735 + 1.0))) {
{
Value X_77736 = ({ Value t172440 = ({ Value t172438 = get(q2_77732, NM(78), SITE(115275)); add(t172438, Value(((num(({ const Value t172436 = T5_77733; ({ const Value t172437[] = {Value(j_77735)}; invoke(t172436, NM(157), SITE(115276), t172437, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t172440, Value((0.4 * std::sin(({ double t172439 = (num(get(K_77731, NM(153), SITE(115277))) * 0.7); (t172439 + (j_77735 * 2.0)); }))))); }); const Value t172442 = listOf(({ const Value t172441[] = {K_77731, X_77736, get(q2_77732, NM(138), SITE(115278))}; call(G.foot4_2539, undefined, t172441, uint32_t(3)); })); Value x_77737 = element(t172442, 0.0); Value y_77738 = element(t172442, 1.0); Value m3_77739 = element(t172442, 2.0); Value P15_77740 = ({ const Value t172443[] = {K_77731, x_77737, y_77738, m3_77739, get(T5_77733, NM(268), SITE(115279)), Value((less(({ const Value t172444 = T5_77733; ({ const Value t172445[] = {Value((10.0 + j_77735))}; invoke(t172444, NM(157), SITE(115280), t172445, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2492, undefined, t172443, uint32_t(6)); }); double k_77741 = (truthy(j_77735) ? 0.8 : 1.15); double peck_77742 = (truthy(({ const double t172447 = j_77735; !truthy(t172447) ? Value(t172447) : Value((std::sin(({ double t172446 = (num(get(K_77731, NM(153), SITE(115281))) * 2.2); (t172446 + j_77735); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t172448 = P15_77740; ({ const Value t172449[] = {listed({f12652(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_77741), f12652(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_77741)}), ({ const Value t172450[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_77734, undefined, t172450, uint32_t(1)); }), Value(1.0)}; invoke(t172448, NM(275), SITE(115282), t172449, uint32_t(3)); }); });
(void)({ const Value t172451 = P15_77740; ({ const Value t172452[] = {f12652(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_77742))}), listed({Value(0.26), Value((0.54 - peck_77742))}), listed({Value(0.36), Value((0.48 - peck_77742))}), listed({Value(0.28), Value((0.6 - peck_77742))}), listed({Value(0.14), Value((0.62 - peck_77742)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_77741), ({ const Value t172453[] = {(truthy(j_77735) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_77734, undefined, t172453, uint32_t(1)); }), Value(less(m3_77739, Value(5.0), 1))}; invoke(t172451, NM(512), SITE(115283), t172452, uint32_t(3)); }); });
if (!truthy(j_77735)) {
(void)({ const Value t172454 = P15_77740; ({ const Value t172455[] = {f12652(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_77741), ({ const Value t172456[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_77734, undefined, t172456, uint32_t(1)); })}; invoke(t172454, NM(512), SITE(115284), t172455, uint32_t(2)); }); });
}
(void)({ const Value t172457 = P15_77740; ({ const Value t172458[] = {listed({f12652(listed({listed({Value(0.2), Value((0.62 - peck_77742))}), listed({Value(0.28), Value((0.66 - peck_77742))})}), k_77741)}), ({ const Value t172459[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_77734, undefined, t172459, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_77739))))}; invoke(t172457, NM(275), SITE(115285), t172458, uint32_t(3)); }); });
}
} }
return undefined;
}
// gatorpond 86867
Value w12658(const Call& c) { Globals& G = *now_; (void)c;     Value K_77767 = c[0]; Value q2_77768 = c[1]; Value T5_77769 = c[2]; 
const Value t172533 = K_77767; needObject(t172533); Value c2_77770 = get(t172533, NM(159), SITE(115340)); Value css12_77771 = get(t172533, NM(262), SITE(115341)); Value L3_77772 = get(t172533, NM(191), SITE(115342));
(void)({ const Value t172534 = c2_77770; invoke(t172534, NM(179), SITE(115343), nullptr, uint32_t(0)); });
(void)({ const Value t172535 = c2_77770; ({ const Value t172536[] = {get(T5_77769, NM(7), SITE(115344)), get(T5_77769, NM(8), SITE(115345)), Value((11.0 * num(get(T5_77769, NM(264), SITE(115346))))), Value((1.3 * num(get(T5_77769, NM(264), SITE(115347))))), Value(0.0), Value(0.0), Value(G.TAU43_2725)}; invoke(t172535, NM(180), SITE(115348), t172536, uint32_t(7)); }); });
(void)({ const Value t172540 = ({ const Value t172537[] = {({ const Value t172538 = K_77767; ({ const Value t172539[] = {get(L3_77772, NM(302), SITE(115349)), get(L3_77772, NM(13), SITE(115350)), Value(0.3)}; invoke(t172538, NM(263), SITE(115351), t172539, uint32_t(3)); }); })}; call(css12_77771, undefined, t172537, uint32_t(1)); }); set(c2_77770, NM(27), t172540, SITE(115352)); t172540; });
(void)({ const Value t172541 = c2_77770; invoke(t172541, NM(181), SITE(115353), nullptr, uint32_t(0)); });
(void)({ const Value t172543 = ({ const Value t172542[] = {get(K_77767, NM(49), SITE(115354)), Value(0.4)}; call(css12_77771, undefined, t172542, uint32_t(2)); }); set(c2_77770, NM(178), t172543, SITE(115355)); t172543; });
(void)({ const Value t172544 = c2_77770; invoke(t172544, NM(183), SITE(115356), nullptr, uint32_t(0)); });
(void)({ const Value t172545 = K_77767; ({ const Value t172546[] = {TX(1100), Value((num(get(q2_77768, NM(78), SITE(115357))) - 5.0)), Value((num(get(q2_77768, NM(138), SITE(115358))) - 1.6)), made(SHAPE(1876), {Value(1.0), TX(8493), Value(0.9)})}; invoke(t172545, NM(986), SITE(115359), t172546, uint32_t(4)); }); });
Value P15_77773 = ({ const Value t172547[] = {K_77767, T5_77769}; call(G.small6_2738, undefined, t172547, uint32_t(2)); });
(void)({ const Value t172548 = P15_77773; ({ const Value t172549[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t172550 = T5_77769; ({ const Value t172551[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t172550, NM(181), SITE(115360), t172551, uint32_t(1)); }); }), Value(1.4)}; invoke(t172548, NM(275), SITE(115361), t172549, uint32_t(3)); }); });
(void)({ const Value t172552 = P15_77773; ({ const Value t172553[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t172554 = T5_77769; ({ const Value t172555[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t172554, NM(181), SITE(115362), t172555, uint32_t(1)); }); })}; invoke(t172552, NM(112), SITE(115363), t172553, uint32_t(5)); }); });
(void)({ const Value t172556 = P15_77773; ({ const Value t172557[] = {TX(8517), Value(9.0), Value(1.24), Value(0.23), ({ const Value t172558[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_77771, undefined, t172558, uint32_t(1)); })}; invoke(t172556, NM(39), SITE(115364), t172557, uint32_t(5)); }); });
(void)({ const Value t172559 = P15_77773; ({ const Value t172560[] = {TX(8518), Value(9.0), Value(0.92), Value(0.25), ({ const Value t172561[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css12_77771, undefined, t172561, uint32_t(1)); })}; invoke(t172559, NM(39), SITE(115365), t172560, uint32_t(5)); }); });
return undefined;
}
// function 87930
Value w12705(const Call& c) { (void)c;     Value x_77996 = c[0]; 
return listed({x_77996, Value(3.0)});
}
// s2 87958
Value f12708(double x_78031, double y_78032, double lean5_78027) { 
return listed({Value((x_78031 + (y_78032 * lean5_78027))), Value(y_78032)});
}
// function 88079
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value __78115 = c[0]; Value e_78116 = c[1]; 
double a2_78117 = ({ double t173433 = (num(e_78116) / 10.0); (t173433 * G.TAU44_2792); });
return listed({listed({Value(((-14.0) + (std::cos(a2_78117) * 1.3))), Value((2.0 + (std::sin(a2_78117) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_78117) * 1.65))), Value((2.0 + (std::sin(a2_78117) * 1.65)))})});
}
// function 88565
Value w12762(const Call& c) { (void)c;   const double H6_78438 = num(c.fn->held_()[0]);  Value __78445 = c[0]; Value e_78446 = c[1]; 
return listed({listed({Value((-num(f12759(((num(e_78446) * 5.0) + 5.0), H6_78438)))), Value(((num(e_78446) * 5.0) + 5.0))}), listed({f12759(((num(e_78446) * 5.0) + 5.0), H6_78438), Value(((num(e_78446) * 5.0) + 5.0))})});
}
// function 88620
Value w12775(const Call& c) { (void)c;     Value x_78497 = c[0]; 
return listed({listed({x_78497, Value(3.0)}), listed({x_78497, Value((less(x_78497, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 90732
Value w12964(const Call& c) { (void)c;      
return Value(0.0);
}
// dpr 91233
Value w13011(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177240[] = {({ const Value t177241 = get(global(NM(1150), SITE(118018)), NM(1151), SITE(118019)); truthy(t177241) ? t177241 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_255, undefined, t177240, uint32_t(3)); });
}
// step2 91234
Value w13012(const Call& c) { (void)c;     Value q2_79538 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_79538)) / std::log(1.22)) - 0.02))));
}
// function 91900
Value w13088(const Call& c) { (void)c;     Value p_79965 = c[0]; Value i_79966 = c[1]; 
return (equal(i_79966, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_79965);
}
// ground 94073
Value w13212(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80344 = c.fn->held_()[0]; const Value s2_80350 = c.fn->held_()[1]; const Value q2_80345 = c.fn->held_()[2]; const Value sum5_80349 = c.fn->held_()[3];  Value X_80364 = c[0]; 
return Value((num(({ const Value t178983 = w_80344; ({ const Value t178984[] = {({ const Value t178985[] = {Value(f13205(X_80364, sum5_80349)), get(q2_80345, NM(78), SITE(118980)), get(q2_80345, NM(76), SITE(118981))}; call(G.clamp4_255, undefined, t178985, uint32_t(3)); })}; invoke(t178983, NM(42), SITE(118982), t178984, uint32_t(1)); }); })) - 0.35));
}
// mixc 95203
Value w13263(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80562 = c[0]; Value b_80563 = c[1]; Value t_80564 = c[2]; 
return listed({({ const Value t179436[] = {element(a2_80562, 0.0), element(b_80563, 0.0), t_80564}; call(G.mix3_256, undefined, t179436, uint32_t(3)); }), ({ const Value t179437[] = {element(a2_80562, 1.0), element(b_80563, 1.0), t_80564}; call(G.mix3_256, undefined, t179437, uint32_t(3)); }), ({ const Value t179438[] = {element(a2_80562, 2.0), element(b_80563, 2.0), t_80564}; call(G.mix3_256, undefined, t179438, uint32_t(3)); })});
}
// lit6 97550
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value K_81590 = c[0]; Value q2_81591 = c[1]; Value t182132 = c[2]; if (t182132.undef()) t182132 = Value(1.0); Value on13_81592 = t182132; Value t182133 = c[3]; if (t182133.undef()) t182133 = Value(1.0); Value a2_81593 = t182133; 
const Value t182134 = K_81590; needObject(t182134); Value L3_81594 = get(t182134, NM(191), SITE(120791)); Value n3_81595 = ({ const Value t182135[] = {Value((num(({ const Value t182136[] = {K_81590}; call(G.eve3_3224, undefined, t182136, uint32_t(1)); })) * num(on13_81592)))}; call(G.clamp4_255, undefined, t182135, uint32_t(1)); });
return ({ const Value t182137 = K_81590; ({ const Value t182138[] = {({ const Value t182139 = K_81590; ({ const Value t182140[] = {({ const Value t182141 = K_81590; ({ const Value t182142[] = {({ const Value t182143 = L3_81594; ({ const Value t182144[] = {q2_81591}; invoke(t182143, NM(296), SITE(120792), t182144, uint32_t(1)); }); }), get(L3_81594, NM(79), SITE(120793)), Value(0.1)}; invoke(t182141, NM(263), SITE(120794), t182142, uint32_t(3)); }); }), ({ const Value t182145 = K_81590; ({ const Value t182146[] = {q2_81591, G.WHITE24_3204, Value(0.16)}; invoke(t182145, NM(263), SITE(120795), t182146, uint32_t(3)); }); }), n3_81595}; invoke(t182139, NM(263), SITE(120796), t182140, uint32_t(3)); }); }), a2_81593}; invoke(t182137, NM(262), SITE(120797), t182138, uint32_t(2)); }); });
}
// way 98353
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value time_81996 = c[0]; Value v_81997 = c[1]; Value len2_81998 = c[2]; Value t182896 = c[3]; if (t182896.undef()) t182896 = Value(0.0); Value off3_81999 = t182896; Value t182897 = c[4]; if (t182897.undef()) t182897 = Value(6.0); Value r_82000 = t182897; 
double u_82001 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_81996) * num(v_81997))), off3_81999)), num(len2_81998))), len2_81998)), num(len2_81998));
return listed({Value((u_82001 - (num(len2_81998) / 2.0))), ({ const Value t182898[] = {Value(u_82001), Value(0.0), len2_81998, r_82000}; call(G.fadeAt_3274, undefined, t182898, uint32_t(4)); })});
}
// shoji 99572
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value K_82219 = c[0]; Value P15_82220 = c[1]; Value a2_82221 = c[2]; Value b_82222 = c[3]; Value w_82223 = c[4]; Value h4_82224 = c[5]; Value n3_82225 = c[6]; Value s2_82226 = c[7]; Value wood4_82227 = c[8]; 
Value on13_82228 = ({ const Value t183152[] = {K_82219, ({ const Value t183153[] = {s2_82226, Value(3.0)}; call(G.hash_259, undefined, t183153, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3225, undefined, t183152, uint32_t(3)); });
(void)({ const Value t183154 = P15_82220; ({ const Value t183155[] = {a2_82221, b_82222, w_82223, h4_82224, ({ const Value t183156 = K_82219; ({ const Value t183157[] = {({ const Value t183158 = K_82219; ({ const Value t183159[] = {({ const Value t183160 = get(K_82219, NM(191), SITE(121248)); ({ const Value t183161[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t183160, NM(296), SITE(121249), t183161, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_82228)))}; invoke(t183158, NM(263), SITE(121250), t183159, uint32_t(3)); }); })}; invoke(t183156, NM(262), SITE(121251), t183157, uint32_t(1)); }); })}; invoke(t183154, NM(112), SITE(121252), t183155, uint32_t(5)); }); });
if (less(get(P15_82220, NM(264), SITE(121253)), Value(2.4), 0)) {
return undefined;
}
Value l_82229 = Value(array());
{ double e_82230 = 0.0;
for (; less(Value(e_82230), n3_82225, 2); (e_82230 = (e_82230 + 1.0))) {
(void)({ const Value t183163 = l_82229; ({ const Value t183164[] = {listed({listed({add(a2_82221, Value(((num(w_82223) * e_82230) / num(n3_82225)))), b_82222}), listed({add(a2_82221, Value(((num(w_82223) * e_82230) / num(n3_82225)))), add(b_82222, h4_82224)})})}; invoke(t183163, NM(2), SITE(121254), t183164, uint32_t(1)); }); });
} }
{ double e_82231 = 1.0;
for (; (e_82231 < 3.0); (e_82231 = (e_82231 + 1.0))) {
(void)({ const Value t183166 = l_82229; ({ const Value t183167[] = {listed({listed({a2_82221, add(b_82222, Value(((num(h4_82224) * e_82231) / 3.0)))}), listed({add(a2_82221, w_82223), add(b_82222, Value(((num(h4_82224) * e_82231) / 3.0)))})})}; invoke(t183166, NM(2), SITE(121255), t183167, uint32_t(1)); }); });
} }
(void)({ const Value t183168 = P15_82220; ({ const Value t183169[] = {l_82229, wood4_82227, Value(Jmax(0.7, (0.06 * num(get(P15_82220, NM(264), SITE(121256))))))}; invoke(t183168, NM(275), SITE(121257), t183169, uint32_t(3)); }); });
if (less(on13_82228, Value(0.1), 1)) {
(void)({ const Value t183170[] = {K_82219, P15_82220, a2_82221, b_82222, w_82223, h4_82224, G.WARM24_3205, Value((0.22 * num(on13_82228)))}; call(G.halo4_3229, undefined, t183170, uint32_t(8)); });
}
return undefined;
}
// H6 100666
Value f13606(Value X_82489, Value K_82475, Value z_82480) { 
return ({ const Value t183776 = K_82475; ({ const Value t183777[] = {add(({ const Value t183778 = get(K_82475, NM(79), SITE(121583)); ({ const Value t183779[] = {X_82489, z_82480}; invoke(t183778, NM(54), SITE(121584), t183779, uint32_t(2)); }); }), Value(1.3)), z_82480}; invoke(t183776, NM(323), SITE(121585), t183777, uint32_t(2)); }); });
}
// function 101026
Value w13639(const Call& c) { (void)c;   const Value d_82755 = c.fn->held_()[0];  Value q2_82759 = c[0]; 
return Value((less(d_82755, element(q2_82759, 0.0), 3) && less(d_82755, element(q2_82759, 1.0), 0)));
}
// anglers 102409
Value w13778(const Call& c) { Globals& G = *now_; (void)c;     Value K_83678 = c[0]; Value q2_83679 = c[1]; Value T5_83680 = c[2]; 
if ((less(({ const Value t187267 = get(K_83678, NM(79), SITE(123486)); ({ const Value t187268[] = {add(get(q2_83679, NM(78), SITE(123487)), Value(4.0)), Value(70.0)}; invoke(t187267, NM(54), SITE(123488), t187268, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t187269 = get(K_83678, NM(79), SITE(123489)); ({ const Value t187270[] = {add(get(q2_83679, NM(78), SITE(123490)), Value(4.0)), Value(96.0)}; invoke(t187269, NM(54), SITE(123491), t187270, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_83681 = (1.0 + double(i32((num(({ const Value t187271 = T5_83680; ({ const Value t187272[] = {Value(1.0)}; invoke(t187271, NM(157), SITE(123492), t187272, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_83682 = ({ const Value t187273[] = {K_83678, T5_83680}; call(G.at8_3370, undefined, t187273, uint32_t(2)); });
{ double j_83683 = 0.0;
for (; (j_83683 < n3_83681); (j_83683 = (j_83683 + 1.0))) {
{
(void)({ const Value t187275 = K_83678; ({ const Value t187276[] = {({ Value t187277 = get(q2_83679, NM(78), SITE(123493)); add(t187277, Value((j_83683 * 3.0))); }), get(q2_83679, NM(138), SITE(123494)), ({ Obj* t187278 = object(6); copyInto(t187278, ({ const Value t187279 = K_83678; ({ const Value t187280[] = {({ Value t187281 = get(q2_83679, NM(140), SITE(123495)); add(t187281, Value(j_83683)); })}; invoke(t187279, NM(378), SITE(123496), t187280, uint32_t(1)); }); })); t187278->put(NM(143), TX(969)); t187278->put(NM(581), TX(1033)); t187278->put(NM(144), Value(1.0)); t187278->put(NM(103), Value(2.0)); t187278->put(NM(104), TX(8865)); Value{t187278}; })}; invoke(t187275, NM(156), SITE(123497), t187276, uint32_t(3)); }); });
double w_83684 = (0.08 * std::sin(({ double t187282 = (num(get(K_83678, NM(153), SITE(123498))) * 0.9); (t187282 + j_83683); })));
(void)({ const Value t187283 = P15_83682; ({ const Value t187284[] = {listed({listed({Value(((j_83683 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_83683 * 3.0) + 1.6)), Value(2.6), Value(((j_83683 * 3.0) + 3.4)), Value((2.9 + w_83684))})}), null, get(T5_83680, NM(268), SITE(123499))}; invoke(t187283, NM(512), SITE(123500), t187284, uint32_t(3)); }); });
(void)({ const Value t187285 = P15_83682; ({ const Value t187286[] = {listed({listed({listed({Value(((j_83683 * 3.0) + 3.4)), Value((2.9 + w_83684))}), listed({Value(((j_83683 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_83680, NM(268), SITE(123501)), Value(0.5)}; invoke(t187285, NM(275), SITE(123502), t187286, uint32_t(3)); }); });
(void)({ const Value t187287 = P15_83682; ({ const Value t187288[] = {Value(((j_83683 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t187290 = ({ const Value t187289[] = {K_83678}; call(G.near6_2489, undefined, t187289, uint32_t(1)); }); ({ const Value t187291[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t187290, undefined, t187291, uint32_t(1)); }); })}; invoke(t187287, NM(112), SITE(123503), t187288, uint32_t(5)); }); });
}
} }
return undefined;
}
// tsunamisign 102519
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value K_83767 = c[0]; Value q2_83768 = c[1]; Value T5_83769 = c[2]; 
Value P15_83770 = ({ const Value t187490[] = {K_83767, T5_83769}; call(G.at8_3370, undefined, t187490, uint32_t(2)); }); Value f3_83771 = ({ const Value t187491[] = {K_83767}; call(G.near6_2489, undefined, t187491, uint32_t(1)); });
(void)({ const Value t187492[] = {K_83767, P15_83770, Value(0.0), Value(2.6)}; call(G.mast3_3379, undefined, t187492, uint32_t(4)); });
(void)({ const Value t187493 = P15_83770; ({ const Value t187494[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t187495[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_83771, undefined, t187495, uint32_t(1)); })}; invoke(t187493, NM(112), SITE(123616), t187494, uint32_t(5)); }); });
(void)({ const Value t187496 = P15_83770; ({ const Value t187497[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t187498[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83771, undefined, t187498, uint32_t(1)); }), Value(false)}; invoke(t187496, NM(274), SITE(123617), t187497, uint32_t(3)); }); });
(void)({ const Value t187499 = P15_83770; ({ const Value t187500[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t187501[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83771, undefined, t187501, uint32_t(1)); }), null}; invoke(t187499, NM(512), SITE(123618), t187500, uint32_t(3)); }); });
(void)({ const Value t187502 = P15_83770; ({ const Value t187503[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t187504[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83771, undefined, t187504, uint32_t(1)); }), Value(false)}; invoke(t187502, NM(261), SITE(123619), t187503, uint32_t(5)); }); });
(void)({ const Value t187505 = P15_83770; ({ const Value t187506[] = {TX(8867), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t187505, NM(39), SITE(123620), t187506, uint32_t(5)); }); });
(void)({ const Value t187507 = P15_83770; ({ const Value t187508[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t187509[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_83771, undefined, t187509, uint32_t(1)); })}; invoke(t187507, NM(112), SITE(123621), t187508, uint32_t(5)); }); });
(void)({ const Value t187510 = P15_83770; ({ const Value t187511[] = {TX(8867), Value(0.0), Value(1.32), Value(0.22), ({ const Value t187512[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_83771, undefined, t187512, uint32_t(1)); })}; invoke(t187510, NM(39), SITE(123622), t187511, uint32_t(5)); }); });
return undefined;
}
// snowman 102676
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value K_83893 = c[0]; Value q2_83894 = c[1]; Value T5_83895 = c[2]; 
Value P15_83896 = ({ const Value t187816[] = {K_83893, T5_83895}; call(G.at8_3370, undefined, t187816, uint32_t(2)); }); Value w_83897 = ({ const Value t187817 = K_83893; ({ const Value t187818[] = {({ const Value t187819 = K_83893; ({ const Value t187820[] = {({ const Value t187821 = get(K_83893, NM(191), SITE(123763)); ({ const Value t187822[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t187821, NM(296), SITE(123764), t187822, uint32_t(1)); }); }), get(get(K_83893, NM(191), SITE(123765)), NM(79), SITE(123766)), Value(0.1)}; invoke(t187819, NM(263), SITE(123767), t187820, uint32_t(3)); }); })}; invoke(t187817, NM(262), SITE(123768), t187818, uint32_t(1)); }); }); Value f3_83898 = ({ const Value t187823[] = {K_83893}; call(G.near6_2489, undefined, t187823, uint32_t(1)); });
if (less(get(K_83893, NM(357), SITE(123769)), Value(0.3), 0)) {
return ({ const Value t187824 = P15_83896; ({ const Value t187825[] = {Value(0.0), Value(0.12), Value(0.14), w_83897, Value(false)}; invoke(t187824, NM(261), SITE(123770), t187825, uint32_t(5)); }); });
}
(void)({ const Value t187826 = T5_83895; ({ const Value t187827[] = {get(T5_83895, NM(7), SITE(123771)), get(T5_83895, NM(8), SITE(123772)), Value(0.6)}; invoke(t187826, NM(340), SITE(123773), t187827, uint32_t(3)); }); });
(void)({ const Value t187828 = P15_83896; ({ const Value t187829[] = {Value(0.0), Value(0.42), Value(0.46), w_83897}; invoke(t187828, NM(261), SITE(123774), t187829, uint32_t(4)); }); });
(void)({ const Value t187830 = P15_83896; ({ const Value t187831[] = {Value(0.0), Value(1.08), Value(0.34), w_83897}; invoke(t187830, NM(261), SITE(123775), t187831, uint32_t(4)); }); });
(void)({ const Value t187832 = P15_83896; ({ const Value t187833[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t187834[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_83898, undefined, t187834, uint32_t(1)); })}; invoke(t187832, NM(112), SITE(123776), t187833, uint32_t(5)); }); });
(void)({ const Value t187835 = P15_83896; ({ const Value t187836[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t187837[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_83898, undefined, t187837, uint32_t(1)); }), Value(false)}; invoke(t187835, NM(261), SITE(123777), t187836, uint32_t(5)); }); });
(void)({ const Value t187838 = P15_83896; ({ const Value t187839[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t187840[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_83898, undefined, t187840, uint32_t(1)); }), Value(false)}; invoke(t187838, NM(261), SITE(123778), t187839, uint32_t(5)); }); });
(void)({ const Value t187841 = P15_83896; ({ const Value t187842[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t187843[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_83898, undefined, t187843, uint32_t(1)); }), Value(1.2)}; invoke(t187841, NM(275), SITE(123779), t187842, uint32_t(3)); }); });
if ((less(({ const Value t187844 = T5_83895; ({ const Value t187845[] = {Value(1.0)}; invoke(t187844, NM(157), SITE(123780), t187845, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_83893, NM(191), SITE(123781)), NM(292), SITE(123782)), Value(0.3), 1))) {
(void)({ const Value t187846 = K_83893; ({ const Value t187847[] = {add(get(q2_83894, NM(78), SITE(123783)), Value(1.3)), get(q2_83894, NM(138), SITE(123784)), ({ Obj* t187848 = object(5); copyInto(t187848, ({ const Value t187849 = K_83893; ({ const Value t187850[] = {get(q2_83894, NM(140), SITE(123785))}; invoke(t187849, NM(378), SITE(123786), t187850, uint32_t(1)); }); })); t187848->put(NM(163), Value(0.66)); t187848->put(NM(103), Value(3.0)); t187848->put(NM(104), TX(647)); t187848->put(NM(144), Value((-1.0))); Value{t187848}; })}; invoke(t187846, NM(156), SITE(123787), t187847, uint32_t(3)); }); });
}
return undefined;
}
// yen 102954
Value f13836(Value q2_84037) { 
return Value(toStr(Value(Jround((num(q2_84037) * 100.0)))));
}
// softly2 103240
Value w13870(const Call& c) { (void)c;     Value z_84165 = c[0]; Value f3_84166 = c[1]; 
if (less(z_84165, Value(100.0), 0)) {
return ({ const Value t188349[] = {Value(0.0)}; call(f3_84166, undefined, t188349, uint32_t(1)); });
}
double r_84167 = Jmin((num(z_84165) * 0.42), 520.0);
return Value((num(({ Value t188360 = ({ Value t188358 = ({ Value t188356 = ({ Value t188354 = ({ Value t188352 = ({ const Value t188350[] = {Value((-r_84167))}; call(f3_84166, undefined, t188350, uint32_t(1)); }); add(t188352, ({ const Value t188351[] = {Value(((-r_84167) * 0.6))}; call(f3_84166, undefined, t188351, uint32_t(1)); })); }); add(t188354, ({ const Value t188353[] = {Value(((-r_84167) * 0.2))}; call(f3_84166, undefined, t188353, uint32_t(1)); })); }); add(t188356, ({ const Value t188355[] = {Value((r_84167 * 0.2))}; call(f3_84166, undefined, t188355, uint32_t(1)); })); }); add(t188358, ({ const Value t188357[] = {Value((r_84167 * 0.6))}; call(f3_84166, undefined, t188357, uint32_t(1)); })); }); add(t188360, ({ const Value t188359[] = {Value(r_84167)}; call(f3_84166, undefined, t188359, uint32_t(1)); })); })) / 6.0));
}
// clip 104304
Value w13944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_84448 = c[0]; 
for (Walk t188862(({ Arr* t188863 = array(2); t188863->push(get(self, NM(121), SITE(124409))); spread(t188863, ({ const Value t188867 = ({ Value t188865; t188865 = ({ const Value t188866 = get(self, NM(2644), SITE(124410)); if (t188866.none()) goto L188864; invoke(t188866, NM(1329), SITE(124411), nullptr, uint32_t(0)); }); L188864: t188865; }); truthy(t188867) ? t188867 : Value(array()); })); Value{t188863}; })); t188862.next();) { Value c2_84449 = t188862.now();
if (truthy(on13_84448)) {
(void)({ const Value t188868 = Value(function(w13945, "", 0, {}, 2)); set(c2_84449, NM(316), t188868, SITE(124412)); t188868; });
} else {
(void)eraseName(c2_84449, NM(316));
}
}
return undefined;
}
// function 106275
Value w14068(const Call& c) { (void)c;   const Value at15_85087 = c.fn->held_()[0];  const Value t189876 = listOf(c[0]); Value x_85090 = element(t189876, 0.0); Value y_85091 = element(t189876, 1.0); Value dx_85092 = element(t189876, 2.0); Value dy_85093 = element(t189876, 3.0); Value r0_85094 = element(t189876, 4.0); Value r12_85095 = element(t189876, 5.0); Value col_85096 = element(t189876, 6.0); Value a2_85097 = element(t189876, 7.0); 
return ({ Arr* t189877 = array(6); spread(t189877, ({ const Value t189878[] = {x_85090, y_85091}; call(at15_85087, undefined, t189878, uint32_t(2)); })); spread(t189877, ({ const Value t189879[] = {add(x_85090, dx_85092), add(y_85091, dy_85093)}; call(at15_85087, undefined, t189879, uint32_t(2)); })); t189877->push(r0_85094); t189877->push(r12_85095); t189877->push(col_85096); t189877->push(a2_85097); Value{t189877}; });
}
// side7 106639
Value f14115(Value u0_85374, Value u1_85375, double y02_85376, double y12_85377, double w2_85378, Value c3_85379, double k_85380, double e_85381, Value L3_85341, double near13_85349, Value m3_85346, Value U2_85344, Value V4_85345) { if (missing(k_85380)) k_85380 = 3.0; if (missing(e_85381)) e_85381 = 0.0; 
return ({ const Value t190322 = L3_85341; ({ const Value t190323[] = {f14112(u0_85374, Value(y02_85376), Value((near13_85349 * (w2_85378 + e_85381))), m3_85346, U2_85344, V4_85345), f14112(u1_85375, Value(y02_85376), Value((near13_85349 * (w2_85378 + e_85381))), m3_85346, U2_85344, V4_85345), f14112(u1_85375, Value(y12_85377), Value((near13_85349 * (w2_85378 + e_85381))), m3_85346, U2_85344, V4_85345), f14112(u0_85374, Value(y12_85377), Value((near13_85349 * (w2_85378 + e_85381))), m3_85346, U2_85344, V4_85345), c3_85379, Value(k_85380)}; invoke(t190322, NM(1660), SITE(125322), t190323, uint32_t(6)); }); });
}
// build 108611
Value w14257(const Call& c) { Globals& G = *now_; (void)c;     Value K_86317 = c[0]; Value X_86318 = c[1]; Value near13_86319 = c[2]; Value s2_86320 = c[3]; 
Value n3_86321 = get(K_86317, NM(145), SITE(126078));
if (truthy(get(get(K_86317, NM(1810), SITE(126079)), NM(64), SITE(126080)))) {
{
(void)({ const Value t191935 = K_86317; ({ const Value t191936[] = {add(X_86318, Value(12.0)), Value(30.0)}; invoke(t191935, NM(54), SITE(126081), t191936, uint32_t(2)); }); });
(void)({ const Value t191937 = K_86317; ({ const Value t191938[] = {Value((num(X_86318) - 4.0)), add(X_86318, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t191937, NM(444), SITE(126082), t191938, uint32_t(7)); }); });
(void)({ const Value t191939 = K_86317; ({ const Value t191940[] = {Value((num(X_86318) - 4.0)), add(X_86318, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t191939, NM(444), SITE(126083), t191940, uint32_t(7)); }); });
(void)({ const Value t191941 = K_86317; ({ const Value t191942[] = {Value((num(X_86318) - 4.0)), add(X_86318, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t191941, NM(444), SITE(126084), t191942, uint32_t(7)); }); });
if (less(near13_86319, Value(0.3), 1)) {
{ double i_86322 = 0.0;
for (; ({ double t191944 = i_86322; (t191944 < (9.0 * num(near13_86319))); }); (i_86322 = (i_86322 + 1.0))) {
{
Value u_86323 = ({ const Value t191945 = K_86317; invoke(t191945, NM(157), SITE(126085), nullptr, uint32_t(0)); }); double d_86324 = (27.5 + (8.0 * num(u_86323)));
(void)({ const Value t191946 = K_86317; ({ const Value t191947[] = {add(X_86318, Value((25.0 * num(({ const Value t191948 = K_86317; invoke(t191948, NM(157), SITE(126086), nullptr, uint32_t(0)); }))))), Value(d_86324), Value((0.1 + ((4.9 * (d_86324 - 26.0)) / 10.0))), Value(1.0)}; invoke(t191946, NM(1692), SITE(126087), t191947, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_86320, Value(0.0), 0)) {
{
if (equal(n3_86321, Value((-1.0)))) {
{
(void)({ const Value t191949 = K_86317; ({ const Value t191950[] = {add(X_86318, Value(8.0)), Value(9.0)}; invoke(t191949, NM(54), SITE(126088), t191950, uint32_t(2)); }); });
(void)({ const Value t191951 = K_86317; ({ const Value t191952[] = {add(X_86318, Value(1.0)), add(X_86318, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3649, NM(1745), SITE(126089))}; invoke(t191951, NM(112), SITE(126090), t191952, uint32_t(7)); }); });
(void)({ const Value t191953 = K_86317; ({ const Value t191954[] = {add(X_86318, Value(5.0)), add(X_86318, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3649, NM(1745), SITE(126091))}; invoke(t191953, NM(112), SITE(126092), t191954, uint32_t(7)); }); });
(void)({ const Value t191955 = K_86317; ({ const Value t191956[] = {add(X_86318, Value(4.4)), add(X_86318, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t191955, NM(112), SITE(126093), t191956, uint32_t(7)); }); });
(void)({ const Value t191957 = K_86317; ({ const Value t191958[] = {add(X_86318, Value(4.7)), add(X_86318, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3649, NM(295), SITE(126094))}; invoke(t191957, NM(366), SITE(126095), t191958, uint32_t(6)); }); });
{ double i_86325 = 1.0;
for (; (i_86325 < 5.0); (i_86325 = (i_86325 + 1.0))) {
(void)({ const Value t191960 = K_86317; ({ const Value t191961[] = {Value((num(({ Value t191962 = add(X_86318, Value(4.7)); add(t191962, Value((i_86325 * 1.52))); })) - 0.05)), add(({ Value t191963 = add(X_86318, Value(4.7)); add(t191963, Value((i_86325 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3649, NM(1745), SITE(126096))}; invoke(t191960, NM(366), SITE(126097), t191961, uint32_t(6)); }); });
} }
(void)({ const Value t191964 = K_86317; ({ const Value t191965[] = {add(X_86318, Value(4.0)), add(X_86318, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t191966[] = {get(G.C2_3649, NM(223), SITE(126098)), Value(1.6)}; call(G.dim8_3648, undefined, t191966, uint32_t(2)); })}; invoke(t191964, NM(112), SITE(126099), t191965, uint32_t(7)); }); });
{ double i_86326 = 0.0;
for (; (i_86326 < 4.0); (i_86326 = (i_86326 + 1.0))) {
(void)({ const Value t191968 = K_86317; ({ const Value t191969[] = {({ Value t191970 = add(X_86318, Value(2.2)); add(t191970, Value((i_86326 * 3.8))); }), ({ Value t191971 = add(X_86318, Value(4.0)); add(t191971, Value((i_86326 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3649, NM(295), SITE(126100))}; invoke(t191968, NM(366), SITE(126101), t191969, uint32_t(6)); }); });
} }
(void)({ const Value t191972 = K_86317; ({ const Value t191973[] = {add(X_86318, Value(21.0)), Value(9.0)}; invoke(t191972, NM(1050), SITE(126102), t191973, uint32_t(2)); }); });
(void)({ const Value t191974 = K_86317; ({ const Value t191975[] = {X_86318, add(X_86318, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t191974, NM(1748), SITE(126103), t191975, uint32_t(4)); }); });
}
} else {
if (equal(n3_86321, Value(2.0))) {
{
(void)({ const Value t191976 = K_86317; ({ const Value t191977[] = {add(X_86318, Value(12.0)), Value(14.0)}; invoke(t191976, NM(54), SITE(126104), t191977, uint32_t(2)); }); });
Value a2_86327 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_86328 = 0.0;
for (; (i_86328 < 4.0); (i_86328 = (i_86328 + 1.0))) {
{
Value L3_86329 = element(a2_86327, i_86328); Value M7_86330 = element(a2_86327, (i_86328 + 1.0)); Value Q5_86331 = element(a2_86327, (8.0 - i_86328)); Value P15_86332 = element(a2_86327, (7.0 - i_86328));
(void)({ const Value t191979 = K_86317; ({ const Value t191980[] = {listed({listed({add(X_86318, element(L3_86329, 0.0)), element(L3_86329, 1.0), Value(14.0)}), listed({add(X_86318, element(Q5_86331, 0.0)), element(Q5_86331, 1.0), Value(14.0)}), listed({add(X_86318, element(P15_86332, 0.0)), element(P15_86332, 1.0), Value(14.0)}), listed({add(X_86318, element(M7_86330, 0.0)), element(M7_86330, 1.0), Value(14.0)})}), ({ const Value t191981[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_86328)))}; call(G.dim8_3648, undefined, t191981, uint32_t(2)); })}; invoke(t191979, NM(688), SITE(126105), t191980, uint32_t(2)); }); });
}
} }
(void)({ const Value t191982 = K_86317; ({ const Value t191983[] = {add(X_86318, Value(3.4)), add(X_86318, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t191982, NM(366), SITE(126106), t191983, uint32_t(6)); }); });
{ double i_86333 = 0.0;
for (; (i_86333 < 3.0); (i_86333 = (i_86333 + 1.0))) {
(void)({ const Value t191985 = K_86317; ({ const Value t191986[] = {({ Value t191987 = add(X_86318, Value(3.4)); add(t191987, Value((i_86333 * 1.6))); }), ({ Value t191988 = add(X_86318, Value(4.9)); add(t191988, Value((i_86333 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t191985, NM(366), SITE(126107), t191986, uint32_t(6)); }); });
} }
{ double i_86334 = 0.0;
for (; (i_86334 < 8.0); (i_86334 = (i_86334 + 1.0))) {
{
Value L3_86335 = element(a2_86327, i_86334); Value M7_86336 = element(a2_86327, (i_86334 + 1.0));
(void)({ const Value t191990 = K_86317; ({ const Value t191991[] = {listed({listed({add(X_86318, element(L3_86335, 0.0)), element(L3_86335, 1.0), Value(14.0)}), listed({add(X_86318, element(M7_86336, 0.0)), element(M7_86336, 1.0), Value(14.0)}), listed({add(X_86318, element(M7_86336, 0.0)), element(M7_86336, 1.0), Value(30.0)}), listed({add(X_86318, element(L3_86335, 0.0)), element(L3_86335, 1.0), Value(30.0)})}), ({ const Value t191992[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_86334)))}; call(G.dim8_3648, undefined, t191992, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191990, NM(688), SITE(126108), t191991, uint32_t(4)); }); });
}
} }
(void)({ const Value t191993 = K_86317; ({ const Value t191994[] = {add(X_86318, Value(9.0)), Value(12.0), ({ const Value t191995 = K_86317; ({ const Value t191996[] = {G.CARS2_3652}; invoke(t191995, NM(959), SITE(126109), t191996, uint32_t(1)); }); })}; invoke(t191993, NM(970), SITE(126110), t191994, uint32_t(3)); }); });
(void)({ const Value t191997 = K_86317; ({ const Value t191998[] = {X_86318, add(X_86318, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t191997, NM(1748), SITE(126111), t191998, uint32_t(4)); }); });
}
} else {
(void)({ const Value t191999[] = {K_86317, X_86318, near13_86319, s2_86320, made(SHAPE(1492), {Value(1.0)})}; call(G.fields_7086, undefined, t191999, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t192000[] = {K_86317, X_86318, near13_86319, s2_86320, made(SHAPE(1492), {Value(2.0)})}; call(G.fields_7086, undefined, t192000, uint32_t(5)); });
}
if ((Jmod(num(n3_86321), 2.0) == 0.0)) {
(void)({ const Value t192001 = K_86317; ({ const Value t192002[] = {Value((num(X_86318) - 2.6)), Value(3.0)}; invoke(t192001, NM(3181), SITE(126112), t192002, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86321), 3.0) == 1.0)) {
(void)({ const Value t192003 = K_86317; ({ const Value t192004[] = {add(X_86318, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192005 = K_86317; ({ const Value t192006[] = {listed({get(G.C2_3649, NM(1572), SITE(126113)), get(G.C2_3649, NM(24), SITE(126114)), get(G.C2_3649, NM(1751), SITE(126115))})}; invoke(t192005, NM(959), SITE(126116), t192006, uint32_t(1)); }); }), get(G.C2_3649, NM(357), SITE(126117))}; invoke(t192003, NM(3182), SITE(126118), t192004, uint32_t(5)); }); });
}
return undefined;
}
// function 110771
Value w14375(const Call& c) { (void)c;   Box* k_86901 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_86902 = c[0]; 
(void)(k_86901->v = made(SHAPE(2028), {get(K_86902, NM(303), SITE(127145)), get(K_86902, NM(306), SITE(127146)), get(K_86902, NM(1408), SITE(127147)), get(K_86902, NM(304), SITE(127148)), get(K_86902, NM(308), SITE(127149))}));
return Value(1.0);
}
// field 111009
Value w14421(const Call& c) { (void)c; Value self = c.self;  Box* _Moon_86924 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87111 = c[0]; Value t194014 = c[1]; if (t194014.undef()) t194014 = Value(24.0); Value n3_87112 = t194014; 
return Value(function(w14422, "MOUTH", 1, {Value(reinterpret_cast<uint64_t>(_Moon_86924), 0)}, 2));
}
// function 111122
Value w14449(const Call& c) { (void)c;   const double last4_87244 = num(c.fn->held_()[0]);  Value v_87249 = c[0]; 
return Value(less(v_87249, Value((last4_87244 - 30.0)), 0));
}
// function 111208
Value w14468(const Call& c) { (void)c;   const Value hits2_87378 = c.fn->held_()[0];  Value what_87379 = c[0]; Value e_87380 = c[1]; 
if ((!equal(what_87379, TX(2191)) && !equal(what_87379, TX(210)))) {
(void)({ const Value t194479 = hits2_87378; ({ const Value t194480[] = {listed({what_87379, e_87380})}; invoke(t194479, NM(2), SITE(127592), t194480, uint32_t(1)); }); });
}
return undefined;
}
// function 111538
Value w14577(const Call& c) { (void)c;   const Value o_87869 = c.fn->held_()[0]; const Value x_87875 = c.fn->held_()[1];  Value f3_87877 = c[0]; 
return add(add(({ const Value t195097[] = {f3_87877}; call(o_87869, undefined, t195097, uint32_t(1)); }), x_87875), Value(0.06));
}
// mesh 111972
Value w14642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88238 = c[0]; Value out10_88239 = c[1]; Value i_88240 = c[2]; 
Value V4_88241 = Value(array()); Value q2_88242 = get(self, NM(595), SITE(128534)); double a2_88243 = ({ Value t195662 = get(i_88240, NM(163), SITE(128535)); (num(t195662) * G.CHUNK_3743); }); double b_88244 = (a2_88243 + G.CHUNK_3743); Value D10_88245 = get(self, NM(900), SITE(128536)); Value put7_88248 = Value(function(w14645, "put7", 5, {D10_88245, V4_88241, self}, 2)); double H6_88249 = 6.2;
for (Walk t195663(({ const Value t195665 = ({ Arr* t195664 = array(1); spread(t195664, get(self, NM(3226), SITE(128537))); Value{t195664}; }); invoke(t195665, NM(221), SITE(128538), nullptr, uint32_t(0)); })); t195663.next();) { Value e_88274 = t195663.now();
if (f14647(get(e_88274, NM(113), SITE(128539)), a2_88243, b_88244)) {
{
Value f3_88275 = f14643(Value(({ Value t195666 = get(e_88274, NM(113), SITE(128540)); (num(t195666) - (num(get(e_88274, NM(813), SITE(128541))) / 2.0)); })), sc_88238, out10_88239); Value g_88276 = f14643(({ Value t195667 = get(e_88274, NM(113), SITE(128542)); add(t195667, Value((num(get(e_88274, NM(813), SITE(128543))) / 2.0))); }), sc_88238, out10_88239);
for (Walk t195668(listed({listed({Value(function(w14648, "", 0, {}, 2)), f3_88275, g_88276, Value((-1.0)), Value(1.0)}), listed({Value(function(w14649, "", 1, {}, 2)), g_88276, f3_88275, Value((-1.0)), Value(1.0)})})); t195668.next();) { const Value t195669 = listOf(t195668.now()); Value o_88278 = element(t195669, 0.0); Value x_88279 = element(t195669, 1.0); Value y_88280 = element(t195669, 2.0); Value m0_88281 = element(t195669, 3.0); Value m1_88282 = element(t195669, 4.0);
(void)({ const Value t195670[] = {get(e_88274, NM(213), SITE(128544)), f14644(x_88279, ({ const Value t195671[] = {x_88279}; call(o_88278, undefined, t195671, uint32_t(1)); }), Value(0.0), out10_88239), f14644(y_88280, ({ const Value t195672[] = {y_88280}; call(o_88278, undefined, t195672, uint32_t(1)); }), Value(0.0), out10_88239), f14644(y_88280, ({ const Value t195673[] = {y_88280}; call(o_88278, undefined, t195673, uint32_t(1)); }), Value(H6_88249), out10_88239), f14644(x_88279, ({ const Value t195674[] = {x_88279}; call(o_88278, undefined, t195674, uint32_t(1)); }), Value(H6_88249), out10_88239), Value(0.92), m0_88281, m1_88282}; call(put7_88248, undefined, t195670, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_88242, NM(57), SITE(128545)), TX(1511))) {
{ double x_88283 = (std::floor((num(get(q2_88242, NM(126), SITE(128546))) / 12.0)) - 1.0);
for (; ({ double t195676 = (x_88283 * 12.0); less(Value(t195676), get(q2_88242, NM(125), SITE(128547)), 3); }); (x_88283 = (x_88283 - 1.0))) {
{
double s2_88284 = (x_88283 * 12.0);
if (!f14647(Value(s2_88284), a2_88243, b_88244)) {
continue;
}
Value f3_88285 = f14643(Value(s2_88284), sc_88238, out10_88239); Value g_88286 = f14643(Value((s2_88284 + 12.0)), sc_88238, out10_88239); Value key7_88287 = add(TX(8963), Value(Jmod((Jmod(x_88283, 6.0) + 6.0), 6.0))); Value d_88288 = ({ const Value t195677 = D10_88245; ({ const Value t195678[] = {key7_88287}; invoke(t195677, NM(196), SITE(128548), t195678, uint32_t(1)); }); });
if (({ Value t195682 = ({ Value t195680; t195680 = ({ const Value t195681 = d_88288; if (t195681.none()) goto L195679; get(t195681, NM(7), SITE(128549)); }); L195679: t195680; }); equal(t195682, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t195683(listed({Value((-8.62)), add(get(f3_88285, NM(1714), SITE(128550)), Value(1.62))})); t195683.next();) { Value o_88289 = t195683.now();
(void)({ const Value t195684[] = {key7_88287, f14644(f3_88285, o_88289, add(Value(H6_88249), element(get(d_88288, NM(112), SITE(128551)), 1.0)), out10_88239), f14644(g_88286, o_88289, add(Value(H6_88249), element(get(d_88288, NM(112), SITE(128552)), 1.0)), out10_88239), f14644(g_88286, o_88289, add(Value(H6_88249), element(get(d_88288, NM(112), SITE(128553)), 3.0)), out10_88239), f14644(f3_88285, o_88289, add(Value(H6_88249), element(get(d_88288, NM(112), SITE(128554)), 3.0)), out10_88239)}; call(put7_88248, undefined, t195684, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t195685 = get(q2_88242, NM(1619), SITE(128555)); ({ const Value t195686[] = {Value(function(w14650, "", 2, {put7_88248, q2_88242, sc_88238, out10_88239, Value(a2_88243), Value(b_88244)}, 2))}; invoke(t195685, NM(21), SITE(128556), t195686, uint32_t(1)); }); });
if (equal(get(q2_88242, NM(57), SITE(128557)), TX(1852))) {
{
Value s2_88300 = (less(get(q2_88242, NM(114), SITE(128560)), Value(0.0), 1) ? Value((num(get(q2_88242, NM(125), SITE(128558))) - 9.3)) : add(get(q2_88242, NM(126), SITE(128559)), Value(9.3)));
if ((f14647(s2_88300, a2_88243, b_88244) && less(get(q2_88242, NM(114), SITE(128561)), Value(0.0), 1))) {
{
Value f3_88301 = f14643(s2_88300, sc_88238, out10_88239); double y_88302 = 7.35;
(void)({ const Value t195687[] = {TX(8964), f14644(f3_88301, Value((-6.5)), Value(y_88302), out10_88239), f14644(f3_88301, Value(1.6), Value(y_88302), out10_88239), f14644(f3_88301, Value(1.6), Value((y_88302 + 1.33)), out10_88239), f14644(f3_88301, Value((-6.5)), Value((y_88302 + 1.33)), out10_88239)}; call(put7_88248, undefined, t195687, uint32_t(5)); });
}
}
}
}
for (Walk t195688(get(self, NM(2264), SITE(128562))); t195688.next();) { Value w_88303 = t195688.now();
if (f14647(get(w_88303, NM(113), SITE(128563)), a2_88243, b_88244)) {
{
Value f3_88304 = f14643(get(w_88303, NM(113), SITE(128564)), sc_88238, out10_88239); Value d_88305 = ({ const Value t195689 = D10_88245; ({ const Value t195690[] = {get(w_88303, NM(213), SITE(128565))}; invoke(t195689, NM(196), SITE(128566), t195690, uint32_t(1)); }); });
if (({ Value t195694 = ({ Value t195692; t195692 = ({ const Value t195693 = d_88305; if (t195693.none()) goto L195691; get(t195693, NM(7), SITE(128567)); }); L195691: t195692; }); equal(t195694, ({ 0.0; undefined; })); })) {
continue;
}
const Value t195695 = listOf(f14644(f3_88304, Value((30.0 - num(get(w_88303, NM(138), SITE(128568))))), Value(0.0), out10_88239)); Value x_88306 = element(t195695, 0.0); Value z_88307 = element(t195695, 2.0); double y_88308 = ({ Value t195696 = get(f3_88304, NM(220), SITE(128569)); (num(t195696) - num(get(out10_88239, NM(8), SITE(128570)))); }); Value u_88309 = Value(function(w14652, "u", 1, {d_88305, self}, 2)); Value v_88310 = Value(function(w14653, "v", 1, {d_88305, self}, 2)); const Value t195697 = listOf(get(d_88305, NM(112), SITE(128571))); Value m0_88311 = element(t195697, 0.0); Value h0_88312 = element(t195697, 1.0); Value m1_88313 = element(t195697, 2.0); Value h1_88314 = element(t195697, 3.0);
for (Walk t195698(listed({listed({m0_88311, h0_88312}), listed({m1_88313, h0_88312}), listed({m1_88313, h1_88314}), listed({m0_88311, h0_88312}), listed({m1_88313, h1_88314}), listed({m0_88311, h1_88314})})); t195698.next();) { const Value t195699 = listOf(t195698.now()); Value m3_88317 = element(t195699, 0.0); Value h4_88318 = element(t195699, 1.0);
(void)({ const Value t195700 = V4_88241; ({ const Value t195701[] = {x_88306, add(Value(y_88308), h4_88318), z_88307, ({ const Value t195702[] = {m3_88317}; call(u_88309, undefined, t195702, uint32_t(1)); }), ({ const Value t195703[] = {h4_88318}; call(v_88310, undefined, t195703, uint32_t(1)); }), ({ const Value t195704 = m3_88317; truthy(t195704) ? t195704 : Value(0.001); }), Value(1.0)}; invoke(t195700, NM(2), SITE(128572), t195701, uint32_t(7)); }); });
}
}
}
}
return V4_88241;
}
// pieces2 112508
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value p_88407 = c[0]; 
(void)(p_88407 = ({ const Value t195885[] = {p_88407}; call(G.ccw_3782, undefined, t195885, uint32_t(1)); }));
return (truthy(({ const Value t195886[] = {p_88407}; call(G.convex_3783, undefined, t195886, uint32_t(1)); })) ? listed({p_88407}) : f4283(p_88407));
}
// function 113114
Value w14696(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_88477 = c.fn->held_()[0];  Value c2_88478 = c[0]; 
Value f3_88479 = f4249(get(c2_88478, NM(1791), SITE(128809)), H6_88477);
if ((!truthy(lengthOf(get(f3_88479, NM(203), SITE(128810)), SITE(128811))) || !truthy(({ const Value t196024 = get(f3_88479, NM(203), SITE(128812)); ({ const Value t196025[] = {Value(function(w14697, "", 1, {}, 2))}; invoke(t196024, NM(56), SITE(128813), t196025, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t196026 = get(get(c2_88478, NM(1791), SITE(128814)), NM(260), SITE(128815)); set(f3_88479, NM(260), t196026, SITE(128816)); t196026; });
(void)({ const Value t196027 = get(get(c2_88478, NM(1791), SITE(128817)), NM(252), SITE(128818)); set(f3_88479, NM(252), t196027, SITE(128819)); t196027; });
(void)({ const Value t196029 = ({ Value t196028 = get(c2_88478, NM(1204), SITE(128820)); f4389(t196028, c2_88478, f3_88479, G.sheet4_3804, H6_88477); }); set(f3_88479, NM(1444), t196029, SITE(128821)); t196029; });
if (truthy(({ const Value t196030 = get(f3_88479, NM(203), SITE(128822)); ({ const Value t196031[] = {Value(function(w14698, "", 1, {}, 2))}; invoke(t196030, NM(56), SITE(128823), t196031, uint32_t(1)); }); }))) {
{

(void)({ const Value t196034 = ({ const Value t196032 = get(f3_88479, NM(203), SITE(128824)); ({ const Value t196033[] = {Value(function(w14700, "", 1, {}, 2))}; invoke(t196032, NM(53), SITE(128825), t196033, uint32_t(1)); }); }); set(f3_88479, NM(203), t196034, SITE(128826)); t196034; });
if (!truthy(({ const Value t196035 = get(f3_88479, NM(203), SITE(128827)); ({ const Value t196036[] = {Value(function(w14701, "", 1, {}, 2))}; invoke(t196035, NM(56), SITE(128828), t196036, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t196038 = ({ Value t196037 = get(c2_88478, NM(1204), SITE(128829)); f4389(t196037, c2_88478, f3_88479, G.sheet4_3804, H6_88477); }); set(f3_88479, NM(1444), t196038, SITE(128830)); t196038; });
}
}
for (Walk t196039(get(f3_88479, NM(203), SITE(128831))); t196039.next();) { Value s2_88486 = t196039.now();
for (Walk t196040(listed({s2_88486, get(s2_88486, NM(278), SITE(128832)), get(s2_88486, NM(1206), SITE(128833))})); t196040.next();) { Value q2_88487 = t196040.now();
if (truthy(q2_88487)) {
(void)({ const Value t196041 = get(q2_88487, NM(159), SITE(128834)); set(q2_88487, NM(1794), t196041, SITE(128835)); t196041; });
}
}
}
return f3_88479;
}
// wallAt 113759
Value w14745(const Call& c) { (void)c;     Value c2_88549 = c[0]; Value u_88550 = c[1]; 
return Value(({ Value t196123 = ({ Value t196121 = get(c2_88549, NM(265), SITE(128887)); add(t196121, Value((0.28 * Jmin(1.0, (num(u_88550) / Jmax(0.02, num(get(c2_88549, NM(561), SITE(128888))))))))); }); Jmax(Jmax(num(t196123), (({ Value t196122 = get(c2_88549, NM(266), SITE(128889)); (num(t196122) - num(get(c2_88549, NM(201), SITE(128890)))); }) + 0.08)), 0.0); }));
}
// bit 113873
Value w14753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88586 = c[0]; Value x_88587 = c[1]; Value y_88588 = c[2]; Value vx_88589 = c[3]; Value vy_88590 = c[4]; Value a2_88591 = c[5]; Value b_88592 = c[6]; Value t196196 = c[7]; if (t196196.undef()) t196196 = Value(0.0); Value spin_88593 = t196196; 
Value s2_88594 = get(self, NM(840), SITE(128953)); double i_88595 = (num(get(self, NM(3227), SITE(128954))) * 11.0);
(void)({ const double t196198 = ({ Value t196197 = add(get(self, NM(3227), SITE(128955)), Value(1.0)); Jmod(num(t196197), G.NB_3839); }); set(self, NM(3227), Value(t196198), SITE(128956)); t196198; });
(void)({ const Value t196199 = x_88587; put(s2_88594, Value(i_88595), t196199); t196199; });
(void)({ const Value t196200 = y_88588; put(s2_88594, Value((i_88595 + 1.0)), t196200); t196200; });
(void)({ const Value t196201 = vx_88589; put(s2_88594, Value((i_88595 + 2.0)), t196201); t196201; });
(void)({ const Value t196202 = vy_88590; put(s2_88594, Value((i_88595 + 3.0)), t196202); t196202; });
(void)({ const double t196204 = ({ Value t196203 = call(G.rnd2_3833, undefined, nullptr, uint32_t(0)); (num(t196203) * G.TAU57_3828); }); put(s2_88594, Value((i_88595 + 4.0)), Value(t196204)); t196204; });
(void)({ const Value t196206 = ({ const Value t196205 = spin_88593; truthy(t196205) ? t196205 : Value((num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_88594, Value((i_88595 + 5.0)), t196206); t196206; });
(void)({ const Value t196207 = a2_88591; put(s2_88594, Value((i_88595 + 6.0)), t196207); t196207; });
(void)({ const Value t196208 = b_88592; put(s2_88594, Value((i_88595 + 7.0)), t196208); t196208; });
(void)({ const Value t196209 = type_88586; put(s2_88594, Value((i_88595 + 8.0)), t196209); t196209; });
(void)({ const double t196210 = 1.0; put(s2_88594, Value((i_88595 + 9.0)), Value(t196210)); t196210; });
(void)({ const double t196211 = 0.0; put(s2_88594, Value((i_88595 + 10.0)), Value(t196211)); t196211; });
{
Value Z6_88596 = get(self, NM(667), SITE(128957)); double j_88597 = ((i_88595 / 11.0) * 3.0); Value q2_88598 = ({ const Value t196212[] = {({ const Value t196214 = add(({ const Value t196213 = get(self, NM(1888), SITE(128958)); truthy(t196213) ? t196213 : Value(0.0); }), Value(1.0)); set(self, NM(1888), t196214, SITE(128959)); t196214; })}; call(G.aside2_3845, undefined, t196212, uint32_t(1)); });
(void)({ const Value t196215 = element(q2_88598, 0.0); put(Z6_88596, Value(j_88597), t196215); t196215; });
(void)({ const double t196218 = ({ Value t196217 = element(q2_88598, 1.0); (num(t196217) * num(({ const Value t196216 = element(G.WIDE11_3844, type_88586); truthy(t196216) ? t196216 : Value(1.0); }))); }); put(Z6_88596, Value((j_88597 + 1.0)), Value(t196218)); t196218; });
(void)({ const Value t196219 = element(q2_88598, 2.0); put(Z6_88596, Value((j_88597 + 2.0)), t196219); t196219; });
}
return Value(i_88595);
}
// stride 114305
Value w14769(const Call& c) { Globals& G = *now_; (void)c;     Value k_88698 = c[0]; 
return ({ const Value t196630 = element(made(SHAPE(2057), {Value(1.2), Value(1.3), Value(1.45)}), k_88698); truthy(t196630) ? t196630 : ({ const Value t196629 = ({ const Value t196628[] = {(equal(k_88698, TX(1142)) ? TX(1132) : k_88698), Value(false)}; call(G.STRIDE_1124, undefined, t196628, uint32_t(2)); }); truthy(t196629) ? t196629 : Value(1.4); }); });
}
// mild 115630
Value w14819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_88833 = c[0]; Value d_88834 = c[1]; Value h4_88835 = c[2]; 
Value m3_88836 = get(get(self, NM(4), SITE(129511)), NM(122), SITE(129512)); double k_88837 = (1.0 - num(({ const Value t196968[] = {Value(({ double t196970 = ((num(get(m3_88836, NM(78), SITE(129513))) - 60.0) - num(X_88833)); Jmax(Jmax(t196970, (({ double t196969 = (num(X_88833) - num(get(m3_88836, NM(78), SITE(129514)))); (t196969 - num(get(m3_88836, NM(76), SITE(129515)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_258, undefined, t196968, uint32_t(3)); })));
if ((k_88837 <= 0.0)) {
return h4_88835;
}
Value H6_88838 = ({ const Value t196971 = get(self, NM(4), SITE(129516)); ({ const Value t196972[] = {X_88833}; invoke(t196971, NM(42), SITE(129517), t196972, uint32_t(1)); }); });
if (truthy(({ Value t196974; t196974 = ({ const Value t196975 = get(get(self, NM(4), SITE(129518)), NM(1810), SITE(129519)); if (t196975.none()) goto L196973; get(t196975, NM(278), SITE(129520)); }); L196973: t196974; }))) {
return ({ const Value t196976[] = {h4_88835, Value((num(H6_88838) - 0.5)), Value((k_88837 * (1.0 - num(({ const Value t196977[] = {d_88834, Value(40.0), Value(90.0)}; call(G.ease_258, undefined, t196977, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t196976, uint32_t(3)); });
}
double r_88839 = ({ double t196978 = (Jmax(0.0, (num(d_88834) - 14.0)) * 0.045); (t196978 + (Jmax(0.0, (num(d_88834) - 130.0)) * 0.22)); });
return ({ const Value t196979[] = {h4_88835, ({ const Value t196980[] = {h4_88835, Value(((num(H6_88838) - r_88839) - 0.06)), add(H6_88838, Value(r_88839))}; call(G.clamp4_255, undefined, t196980, uint32_t(3)); }), Value(k_88837)}; call(G.mix3_256, undefined, t196979, uint32_t(3)); });
}
// wetAt 116007
Value w14869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89147 = c[0]; Value side7_89148 = c[1]; Value j_89149 = c[2]; 
double n3_89150 = (less(side7_89148, Value(0.0), 0) ? 0.0 : 1.0);
Value v_89151 = element(element(get(q2_89147, NM(4), SITE(129967)), n3_89150), j_89149);
if (({ Value t197576 = v_89151; !equal(t197576, ({ 0.0; undefined; })); })) {
return v_89151;
}
Value y_89152 = ({ const Value t197577 = self; ({ const Value t197578[] = {q2_89147, side7_89148, j_89149}; invoke(t197577, NM(3262), SITE(129968), t197578, uint32_t(3)); }); }); Value p_89153 = ({ const Value t197580 = q2_89147; Value t197579 = get(t197580, NM(253), SITE(129969)); if (!truthy(t197579)) { t197579 = ({ const Value t197581 = self; ({ const Value t197582[] = {get(q2_89147, NM(78), SITE(129971)), get(q2_89147, NM(964), SITE(129972))}; invoke(t197581, NM(193), SITE(129973), t197582, uint32_t(2)); }); }); set(t197580, NM(253), t197579, SITE(129970)); } t197579; }); Value z_89154 = ({ const Value t197583 = self; ({ const Value t197584[] = {p_89153, Value((num(side7_89148) * num(({ Value t197585 = (less(side7_89148, Value(0.0), 0) ? get(p_89153, NM(1698), SITE(129974)) : get(p_89153, NM(1699), SITE(129975))); add(t197585, element(get(q2_89147, NM(900), SITE(129976)), j_89149)); }))))}; invoke(t197583, NM(1707), SITE(129977), t197584, uint32_t(2)); }); });
(void)(v_89151 = (truthy(({ const Value t197591 = ({ const Value t197588 = get(p_89153, NM(1710), SITE(129980)); !truthy(t197588) ? t197588 : Value(less(element(get(q2_89147, NM(900), SITE(129981)), j_89149), Value(60.0), 0)); }); truthy(t197591) ? t197591 : Value((less(side7_89148, Value(0.0), 1) && !less(({ const Value t197589 = get(self, NM(79), SITE(129982)); ({ const Value t197590[] = {get(p_89153, NM(78), SITE(129983)), z_89154, Value(1.0)}; invoke(t197589, NM(332), SITE(129984), t197590, uint32_t(3)); }); }), Value(1.0), 1))); })) ? null : ({ const Value t197586 = self; ({ const Value t197587[] = {get(p_89153, NM(78), SITE(129978)), z_89154, y_89152, Value(true)}; invoke(t197586, NM(1506), SITE(129979), t197587, uint32_t(4)); }); })));
if (truthy(({ const bool t197593 = ((!equal(v_89151, null) && less(side7_89148, Value(0.0), 0)) && less(z_89154, Value(90.0), 0)); !t197593 ? Value(t197593) : ({ const Value t197592[] = {get(self, NM(4), SITE(129985)), get(p_89153, NM(78), SITE(129986))}; call(G.ditch_3927, undefined, t197592, uint32_t(2)); }); }))) {
(void)(v_89151 = null);
}
return ({ Value t197595 = element(get(q2_89147, NM(4), SITE(129987)), n3_89150); ({ const Value t197594 = v_89151; put(t197595, j_89149, t197594); t197594; }); });
}
// function 116297
Value w14924(const Call& c) { (void)c;     Value q2_89482 = c[0]; 
return get(q2_89482, NM(202), SITE(130793));
}
// function 117277
Value w15094(const Call& c) { (void)c;   const Value i_90286 = c.fn->held_()[0]; const bool sight_90314 = truthy(c.fn->held_()[1]); const Value q2_90309 = c.fn->held_()[2]; const Value ground5_90312 = c.fn->held_()[3]; const Value Q5_90313 = c.fn->held_()[4];  Value K_90380 = c[0]; 
if (!truthy(get(i_90286, NM(681), SITE(132541)))) {
{
if (sight_90314) { (void)({ const Value t200223 = K_90380; ({ const Value t200224[] = {q2_90309}; invoke(t200223, NM(976), SITE(132542), t200224, uint32_t(1)); }); });
 } else { if (truthy(get(i_90286, NM(3288), SITE(132543)))) { (void)({ const Value t200225 = K_90380; ({ const Value t200226[] = {q2_90309}; invoke(t200225, NM(1511), SITE(132544), t200226, uint32_t(1)); }); });
 } else { (void)({ const Value t200227 = K_90380; ({ const Value t200228[] = {q2_90309}; invoke(t200227, NM(1399), SITE(132545), t200228, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t200229 = ground5_90312; set(get(K_90380, NM(79), SITE(132546)), NM(448), t200229, SITE(132547)); t200229; });
{ Finally fin_200230([&] {
(void)({ Value t200232 = get(K_90380, NM(79), SITE(132548)); ({ const Value t200231 = ({ 0.0; undefined; }); set(t200232, NM(448), t200231, SITE(132549)); t200231; }); });
});
{
if (sight_90314) { (void)({ const Value t200233 = K_90380; ({ const Value t200234[] = {q2_90309}; invoke(t200233, NM(976), SITE(132550), t200234, uint32_t(1)); }); });
 } else { if (truthy(get(i_90286, NM(3288), SITE(132551)))) { (void)({ const Value t200235 = K_90380; ({ const Value t200236[] = {Q5_90313}; invoke(t200235, NM(1511), SITE(132552), t200236, uint32_t(1)); }); });
 } else { (void)({ const Value t200237 = K_90380; ({ const Value t200238[] = {Q5_90313}; invoke(t200237, NM(1399), SITE(132553), t200238, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// rise 117501
Value w15116(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_90599 = c.fn->held_()[0]; const Value out10_90591 = c.fn->held_()[1]; const double lat2_90598 = num(c.fn->held_()[2]); const Value sg_90597 = c.fn->held_()[3]; const Value i_90590 = c.fn->held_()[4];  Value X_90610 = c[0]; 
(void)(X_90610 = Value(Jround(num(X_90610))));
Value v_90611 = ({ const Value t200544 = hs_90599; ({ const Value t200545[] = {X_90610}; invoke(t200544, NM(196), SITE(132919), t200545, uint32_t(1)); }); });
if (({ Value t200546 = v_90611; equal(t200546, ({ 0.0; undefined; })); })) {
{
Value p_90612 = ({ const Value t200547 = self; ({ const Value t200548[] = {X_90610, out10_90591}; invoke(t200547, NM(193), SITE(132920), t200548, uint32_t(2)); }); }); double o_90613 = std::fabs(lat2_90598);
(void)(v_90611 = Value(({ Value t200560 = ({ const Value t200549 = self; ({ const Value t200550[] = {({ Obj* t200551 = object(2); copyInto(t200551, p_90612); t200551->put(NM(78), X_90610); Value{t200551}; }), sg_90597, Value(o_90613), ({ const Value t200552 = self; ({ const Value t200553[] = {p_90612, Value(lat2_90598)}; invoke(t200552, NM(1707), SITE(132921), t200553, uint32_t(2)); }); })}; invoke(t200549, NM(803), SITE(132922), t200550, uint32_t(4)); }); }); (num(t200560) - num(({ const Value t200554 = get(self, NM(3170), SITE(132923)); ({ const Value t200555[] = {({ Value t200559 = get(i_90590, NM(1841), SITE(132924)); add(t200559, Value(({ double t200558 = ({ double t200557 = ({ Value t200556 = X_90610; (num(t200556) - num(get(i_90590, NM(113), SITE(132925)))); }); (t200557 - (num(get(i_90590, NM(813), SITE(132926))) / 2.0)); }); (t200558 * (-num(sg_90597))); }))); }), get(i_90590, NM(138), SITE(132927))}; invoke(t200554, NM(54), SITE(132928), t200555, uint32_t(2)); }); }))); })));
(void)({ const Value t200561 = hs_90599; ({ const Value t200562[] = {X_90610, v_90611}; invoke(t200561, NM(199), SITE(132929), t200562, uint32_t(2)); }); });
}
}
return v_90611;
}
// function 118262
Value w15204(const Call& c) { (void)c;     Value __91106 = c[0]; Value i_91107 = c[1]; 
return Value(!truthy(double(i32(num(i_91107)) & i32(1.0))));
}
// wheel 118297
Value w15208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91123 = c[0]; Value r_91124 = c[1]; Value w_91125 = c[2]; 
double a2_91126 = (num(x_91123) - (num(w_91125) / 2.0)); Value b_91127 = add(x_91123, Value((num(w_91125) / 2.0))); double q2_91128 = Jmin(4.0, (num(w_91125) * 0.16)); Value d_91129 = glue({TX(260), Value(a2_91126), TX(1), Value(q2_91128), TX(261), Value(a2_91126), TX(2698), Value((a2_91126 + q2_91128)), TX(6781), Value((num(b_91127) - q2_91128)), TX(6769), b_91127, TX(2698), b_91127, TX(1), Value(q2_91128), TX(241), b_91127, TX(1), Value(((2.0 * num(r_91124)) - q2_91128)), TX(261), b_91127, TX(1), Value((2.0 * num(r_91124))), TX(231), Value((num(b_91127) - q2_91128)), TX(1), Value((2.0 * num(r_91124))), TX(241), Value((a2_91126 + q2_91128)), TX(1), Value((2.0 * num(r_91124))), TX(261), Value(a2_91126), TX(1), Value((2.0 * num(r_91124))), TX(231), Value(a2_91126), TX(1), Value(((2.0 * num(r_91124)) - q2_91128)), TX(262)});
(void)({ const Value t201812 = self; ({ const Value t201813[] = {d_91129, TX(2634)}; invoke(t201812, NM(126), SITE(134155), t201813, uint32_t(2)); }); });
{ double i_91130 = 1.0;
for (; (i_91130 < 5.0); (i_91130 = (i_91130 + 1.0))) {
(void)({ const Value t201815 = self; ({ const Value t201816[] = {glue({TX(260), ({ const Value t201817[] = {Value(a2_91126), b_91127, Value((i_91130 / 5.0))}; call(G.mix10_3983, undefined, t201817, uint32_t(3)); }), TX(9004), ({ const Value t201818[] = {Value(a2_91126), b_91127, Value((i_91130 / 5.0))}; call(G.mix10_3983, undefined, t201818, uint32_t(3)); }), TX(1), Value(((2.0 * num(r_91124)) - 2.0))}), Value(0.7), TX(242), Value(0.9)}; invoke(t201815, NM(569), SITE(134156), t201816, uint32_t(4)); }); });
} }
return undefined;
}
// back 120168
Value w15284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91374 = c[0]; 
(void)({ const Value t202430[] = {P15_91374, TX(9027)}; call(G.line5_4026, undefined, t202430, uint32_t(2)); });
(void)({ const Value t202431 = P15_91374; ({ const Value t202432[] = {({ const Value t202433[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4005, undefined, t202433, uint32_t(5)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t202431, NM(203), SITE(134350), t202432, uint32_t(4)); }); });
(void)({ const Value t202434 = P15_91374; ({ const Value t202435[] = {({ const Value t202436[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx2_4003, undefined, t202436, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t202434, NM(201), SITE(134351), t202435, uint32_t(3)); }); });
(void)({ const Value t202437[] = {P15_91374, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(9028), Value(true), Value(2.2)}; call(G.lam_7176, undefined, t202437, uint32_t(5)); });
(void)({ const Value t202438 = P15_91374; ({ const Value t202439[] = {TX(1522), ({ const Value t202440[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx2_4003, undefined, t202440, uint32_t(5)); })}; invoke(t202438, NM(286), SITE(134352), t202439, uint32_t(2)); }); });
(void)({ const Value t202441 = P15_91374; ({ const Value t202442[] = {({ const Value t202443[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx2_4003, undefined, t202443, uint32_t(5)); }), TX(9000)}; invoke(t202441, NM(126), SITE(134353), t202442, uint32_t(2)); }); });
return undefined;
}
// back 120216
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91380 = c[0]; 
(void)({ const Value t202468 = P15_91380; ({ const Value t202469[] = {TX(9053), Value(0.5), TX(2589), Value(0.7)}; invoke(t202468, NM(203), SITE(134363), t202469, uint32_t(4)); }); });
(void)({ const Value t202470[] = {P15_91380, TX(9054)}; call(G.line5_4026, undefined, t202470, uint32_t(2)); });
(void)({ const Value t202471 = P15_91380; ({ const Value t202472[] = {({ const Value t202473[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx2_4003, undefined, t202473, uint32_t(4)); }), TX(2594), Value(0.8)}; invoke(t202471, NM(201), SITE(134364), t202472, uint32_t(3)); }); });
(void)({ const Value t202474[] = {P15_91380, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(9055), Value(false), Value(4.0)}; call(G.lam_7176, undefined, t202474, uint32_t(5)); });
(void)({ const Value t202475 = P15_91380; ({ const Value t202476[] = {({ const Value t202477[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx2_4003, undefined, t202477, uint32_t(5)); }), TX(2594), Value(0.8)}; invoke(t202475, NM(201), SITE(134365), t202476, uint32_t(3)); }); });
(void)({ const Value t202478 = P15_91380; ({ const Value t202479[] = {TX(1522), ({ const Value t202480[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx2_4003, undefined, t202480, uint32_t(5)); })}; invoke(t202478, NM(286), SITE(134366), t202479, uint32_t(2)); }); });
(void)({ const Value t202481 = P15_91380; ({ const Value t202482[] = {({ const Value t202483[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov2_4004, undefined, t202483, uint32_t(4)); }), TX(46), Value(0.9)}; invoke(t202481, NM(126), SITE(134367), t202482, uint32_t(3)); }); });
return undefined;
}
// nose 121133
Value w15355(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91540 = c[0]; 
Value d_91541 = ({ const Value t203498[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx2_4003, undefined, t203498, uint32_t(5)); });
(void)({ const Value t203499[] = {P15_91540, d_91541, Value(74.0), Value(92.0)}; call(G.hole2_4028, undefined, t203499, uint32_t(4)); });
(void)({ const Value t203500[] = {P15_91540, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2616), Value(0.8), Value(1.2)}; call(G.slats_4027, undefined, t203500, uint32_t(9)); });
(void)({ const Value t203501 = P15_91540; ({ const Value t203502[] = {d_91541, Value(1.0), TX(2632), Value(0.7)}; invoke(t203501, NM(203), SITE(134649), t203502, uint32_t(4)); }); });
(void)({ const Value t203503 = P15_91540; ({ const Value t203504[] = {TX(212), ({ const Value t203505[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4003, undefined, t203505, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t203503, NM(286), SITE(134650), t203504, uint32_t(3)); }); });
(void)({ const Value t203506 = P15_91540; ({ const Value t203507[] = {({ const Value t203508[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4003, undefined, t203508, uint32_t(5)); }), Value(1.0), TX(2594), Value(0.9)}; invoke(t203506, NM(569), SITE(134651), t203507, uint32_t(4)); }); });
(void)({ const Value t203509 = P15_91540; ({ const Value t203510[] = {TX(1946), ({ const Value t203511[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx2_4003, undefined, t203511, uint32_t(5)); })}; invoke(t203509, NM(286), SITE(134652), t203510, uint32_t(2)); }); });
for (Walk t203512(listed({Value(70.0), Value(84.0), Value(97.0)})); t203512.next();) { Value y_91542 = t203512.now();
(void)({ const Value t203513 = P15_91540; ({ const Value t203514[] = {glue({TX(9117), y_91542, TX(9118), y_91542}), Value(3.0), TX(2594), Value(1.0)}; invoke(t203513, NM(203), SITE(134653), t203514, uint32_t(4)); }); });
}
for (Walk t203515(listed({Value(50.0), Value(26.0)})); t203515.next();) { Value x_91543 = t203515.now();
(void)({ const Value t203516 = P15_91540; ({ const Value t203517[] = {glue({TX(260), x_91543, TX(9119), x_91543, TX(9120)}), Value(3.2), TX(2594), Value(1.0)}; invoke(t203516, NM(569), SITE(134654), t203517, uint32_t(4)); }); });
}
for (Walk t203518(listed({Value(70.6), Value(84.6), Value(97.6)})); t203518.next();) { Value y_91544 = t203518.now();
(void)({ const Value t203519 = P15_91540; ({ const Value t203520[] = {glue({TX(9117), y_91544, TX(9118), y_91544}), Value(0.6), TX(2616), Value(0.6)}; invoke(t203519, NM(203), SITE(134655), t203520, uint32_t(4)); }); });
}
return undefined;
}
// face 121457
Value w15384(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91602 = c[0]; 
(void)({ const Value t203940 = P15_91602; ({ const Value t203941[] = {({ const Value t203942[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx2_4003, undefined, t203942, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t203940, NM(201), SITE(134777), t203941, uint32_t(3)); }); });
return undefined;
}
// lid 122316
Value w15444(const Call& c) { (void)c;     Value P15_91735 = c[0]; 
Value t_91736 = TX(9176);
(void)({ const Value t204675 = P15_91735; ({ const Value t204676[] = {t_91736, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t204675, NM(201), SITE(134987), t204676, uint32_t(2)); }); });
(void)({ const Value t204677 = P15_91735; ({ const Value t204678[] = {t_91736, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t204677, NM(265), SITE(134988), t204678, uint32_t(4)); }); });
return undefined;
}
// nose 122765
Value w15484(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91839 = c[0]; 
(void)({ const Value t205123 = P15_91839; ({ const Value t205124[] = {({ const Value t205125[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx2_4003, undefined, t205125, uint32_t(4)); }), TX(242), Value(0.3)}; invoke(t205123, NM(201), SITE(135129), t205124, uint32_t(3)); }); });
(void)f4943(P15_91839, made(SHAPE(2137), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2645), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2616), listed({Value(42.0), Value(106.0), TX(2616)}), ({ const Value t205126[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4088, undefined, t205126, uint32_t(5)); }), Value(1.0)}));
for (Walk t205127(listed({Value(30.0), Value(60.0), Value(90.0)})); t205127.next();) { Value x_91840 = t205127.now();
(void)({ const Value t205128 = P15_91839; ({ const Value t205129[] = {({ const Value t205130[] = {Value((num(x_91840) - 5.0)), Value(374.0), add(x_91840, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx2_4003, undefined, t205130, uint32_t(5)); }), TX(1525)}; invoke(t205128, NM(126), SITE(135130), t205129, uint32_t(2)); }); });
}
return undefined;
}
// function 122833
Value w15492(const Call& c) { (void)c;   const Value dx_91856 = c.fn->held_()[0]; const Value y_91857 = c.fn->held_()[1];  Value p_91863 = c[0]; 
return glue({add(element(p_91863, 0.0), dx_91856), TX(1), add(element(p_91863, 1.0), y_91857)});
}
// crowd2 123516
Value w15534(const Call& c) { (void)c;     Value P15_91997 = c[0]; Value l_91998 = c[1]; Value t206157 = c[2]; if (t206157.undef()) t206157 = Value(0.9); Value s2_91999 = t206157; 
return ({ const Value t206158 = l_91998; ({ const Value t206159[] = {Value(function(w15535, "", 1, {P15_91997, s2_91999}, 2))}; invoke(t206158, NM(21), SITE(135497), t206159, uint32_t(1)); }); });
}
// regolith 124033
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92096 = c[0]; Value w_92097 = c[1]; Value y_92098 = c[2]; Value h4_92099 = c[3]; 
Value d_92100 = glue({TX(260), Value((-num(w_92097))), TX(1), y_92098, TX(2610), Value(((-num(w_92097)) * 0.8)), TX(1), add(y_92098, Value((num(h4_92099) * 0.62))), TX(231), Value(((-num(w_92097)) * 0.42)), TX(1), add(y_92098, Value((num(h4_92099) * 0.8))), TX(231), Value(((-num(w_92097)) * 0.12)), TX(1), add(y_92098, h4_92099), TX(2610), Value((num(w_92097) * 0.2)), TX(1), add(y_92098, Value((num(h4_92099) * 1.02))), TX(231), Value((num(w_92097) * 0.52)), TX(1), add(y_92098, Value((num(h4_92099) * 0.78))), TX(231), Value((num(w_92097) * 0.7)), TX(1), add(y_92098, Value((num(h4_92099) * 0.52))), TX(2610), Value((num(w_92097) * 0.84)), TX(1), add(y_92098, Value((num(h4_92099) * 0.36))), TX(231), Value((num(w_92097) * 0.94)), TX(1), add(y_92098, Value((num(h4_92099) * 0.2))), TX(231), w_92097, TX(1), y_92098, TX(262)});
(void)({ const Value t206741 = P15_92096; ({ const Value t206742[] = {d_92100, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t206741, NM(201), SITE(135684), t206742, uint32_t(2)); }); });
(void)({ const Value t206743[] = {P15_92096, d_92100, Value(function(w15574, "", 0, {w_92097, y_92098, h4_92099, P15_92096}, 2))}; call(G.inside10_4010, undefined, t206743, uint32_t(3)); });
(void)({ const Value t206744 = P15_92096; ({ const Value t206745[] = {d_92100, y_92098, add(y_92098, h4_92099), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t206744, NM(265), SITE(135685), t206745, uint32_t(4)); }); });
return undefined;
}
// draw 129104
Value w15811(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93300 = c[0]; 
(void)({ const Value t216570 = P15_93300; ({ const Value t216571[] = {TX(11121), Value(1.6), TX(242), Value(1.0)}; invoke(t216570, NM(569), SITE(138991), t216571, uint32_t(4)); }); });
(void)({ const Value t216572 = P15_93300; ({ const Value t216573[] = {({ const Value t216574[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov3_4163, undefined, t216574, uint32_t(4)); }), TX(242)}; invoke(t216572, NM(126), SITE(138992), t216573, uint32_t(2)); }); });
(void)({ const Value t216575 = P15_93300; ({ const Value t216576[] = {({ const Value t216577[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov3_4163, undefined, t216577, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t216575, NM(596), SITE(138993), t216576, uint32_t(4)); }); });
(void)({ const Value t216578[] = {P15_93300, ({ const Value t216579[] = {TX(11122)}; call(G.run4_4162, undefined, t216579, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_4185, undefined, t216578, uint32_t(5)); });
(void)({ const Value t216580[] = {P15_93300, ({ const Value t216581[] = {TX(11123)}; call(G.run4_4162, undefined, t216581, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4185, undefined, t216580, uint32_t(5)); });
(void)({ const Value t216582 = P15_93300; ({ const Value t216583[] = {({ const Value t216584[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_4164, undefined, t216584, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216582, NM(126), SITE(138994), t216583, uint32_t(2)); }); });
(void)({ const Value t216585 = P15_93300; ({ const Value t216586[] = {({ const Value t216587[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov3_4163, undefined, t216587, uint32_t(3)); }), TX(46), Value(0.8)}; invoke(t216585, NM(126), SITE(138995), t216586, uint32_t(3)); }); });
(void)({ const Value t216588 = P15_93300; ({ const Value t216589[] = {({ const Value t216590[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_4164, undefined, t216590, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t216588, NM(126), SITE(138996), t216589, uint32_t(2)); }); });
(void)({ const Value t216591[] = {P15_93300, TX(11124), Value(5.4), TX(242), Value(0.1)}; call(G.tube6_4185, undefined, t216591, uint32_t(5)); });
return undefined;
}
// front 135703
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94997 = c[0]; 
(void)({ const Value t228221 = P15_94997; ({ const Value t228222[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t228221, NM(582), SITE(143426), t228222, uint32_t(3)); }); });
if (!truthy(get(get(P15_94997, NM(142), SITE(143427)), NM(1019), SITE(143428)))) {
{
Value W9_95006 = TX(13438);
(void)({ const Value t228223 = P15_94997; ({ const Value t228224[] = {W9_95006, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228223, NM(201), SITE(143429), t228224, uint32_t(2)); }); });
(void)({ const Value t228225 = P15_94997; ({ const Value t228226[] = {W9_95006, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228225, NM(265), SITE(143430), t228226, uint32_t(4)); }); });
(void)({ const Value t228227 = P15_94997; ({ const Value t228228[] = {TX(13437), TX(1544)}; invoke(t228227, NM(126), SITE(143431), t228228, uint32_t(2)); }); });
}
}
Value H6_94998 = ({ const Value t228229[] = {TX(13439)}; call(G.half2_4159, undefined, t228229, uint32_t(1)); });
(void)({ const Value t228230 = P15_94997; ({ const Value t228231[] = {H6_94998, TX(1544)}; invoke(t228230, NM(201), SITE(143432), t228231, uint32_t(2)); }); });
(void)({ const Value t228232 = P15_94997; ({ const Value t228233[] = {H6_94998, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228232, NM(265), SITE(143433), t228233, uint32_t(4)); }); });
Value B13_94999 = ({ const Value t228234[] = {TX(13440)}; call(G.half2_4159, undefined, t228234, uint32_t(1)); });
(void)({ const Value t228235 = P15_94997; ({ const Value t228236[] = {B13_94999, TX(1544)}; invoke(t228235, NM(201), SITE(143434), t228236, uint32_t(2)); }); });
(void)({ const Value t228237 = P15_94997; ({ const Value t228238[] = {B13_94999, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.14), TX(242), Value(0.08)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.46), TX(263), Value(0.02)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(0.64), TX(242), Value(0.1)}), listed({Value(0.8), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228237, NM(265), SITE(143435), t228238, uint32_t(4)); }); });
(void)({ const Value t228239 = P15_94997; ({ const Value t228240[] = {B13_94999, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.06), TX(242), Value(0.06)}), listed({Value(0.16), TX(263), Value(0.16)}), listed({Value(0.27), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(0.73), TX(242), Value(0.1)}), listed({Value(0.84), TX(263), Value(0.16)}), listed({Value(0.94), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.32)})})}; invoke(t228239, NM(1868), SITE(143436), t228240, uint32_t(4)); }); });
for (Walk t228241(listed({Value(1.0), Value((-1.0))})); t228241.next();) { Value s2_95007 = t228241.now();
(void)({ const Value t228242 = P15_94997; ({ const Value t228243[] = {({ const Value t228244[] = {glue({Value((num(s2_95007) * 58.0)), TX(13441), Value((num(s2_95007) * 64.0)), TX(13442), Value((num(s2_95007) * 58.0)), TX(13443), Value((num(s2_95007) * 50.0)), TX(13444), Value((num(s2_95007) * 43.0)), TX(13444), Value((num(s2_95007) * 48.0)), TX(13375)})}; call(G.shut_4161, undefined, t228244, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.13)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t228242, NM(265), SITE(143437), t228243, uint32_t(4)); }); });
}
(void)({ const Value t228245 = P15_94997; ({ const Value t228246[] = {({ const Value t228247[] = {TX(13445)}; call(G.run4_4162, undefined, t228247, uint32_t(1)); }), Value(0.45), TX(242), Value(0.45)}; invoke(t228245, NM(203), SITE(143438), t228246, uint32_t(4)); }); });
Value n3_95000 = ({ const Value t228248[] = {TX(13446)}; call(G.shut_4161, undefined, t228248, uint32_t(1)); });
(void)({ const Value t228249 = P15_94997; ({ const Value t228250[] = {n3_95000, TX(1517)}; invoke(t228249, NM(201), SITE(143439), t228250, uint32_t(2)); }); });
(void)({ const Value t228251 = P15_94997; ({ const Value t228252[] = {n3_95000, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.4), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t228251, NM(265), SITE(143440), t228252, uint32_t(4)); }); });
Value F6_95001 = ({ const Value t228253[] = {TX(13447)}; call(G.half2_4159, undefined, t228253, uint32_t(1)); }); Value g_95002 = ({ const Value t228254[] = {TX(13448)}; call(G.half2_4159, undefined, t228254, uint32_t(1)); });
(void)({ const Value t228255[] = {P15_94997, F6_95001, g_95002, Value(66.0), Value(96.0)}; call(G.pane5_4168, undefined, t228255, uint32_t(5)); });
(void)({ const Value t228256 = P15_94997; ({ const Value t228257[] = {({ const Value t228258[] = {TX(13449)}; call(G.shut_4161, undefined, t228258, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t228256, NM(265), SITE(143441), t228257, uint32_t(4)); }); });
(void)({ const Value t228259 = P15_94997; ({ const Value t228260[] = {({ const Value t228261[] = {TX(13450)}; call(G.run4_4162, undefined, t228261, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t228259, NM(203), SITE(143442), t228260, uint32_t(4)); }); });
(void)({ const Value t228262 = P15_94997; ({ const Value t228263[] = {({ const Value t228264[] = {TX(13451)}; call(G.run4_4162, undefined, t228264, uint32_t(1)); }), Value(0.3), TX(2616), Value(0.5)}; invoke(t228262, NM(203), SITE(143443), t228263, uint32_t(4)); }); });
{ double i_95008 = 0.0;
for (; (i_95008 < 5.0); (i_95008 = (i_95008 + 1.0))) {
{
double y_95009 = (57.6 + (i_95008 * 1.75)); double a2_95010 = (66.0 + (i_95008 * 0.6)); double b_95011 = (92.0 - (i_95008 * 1.7));
(void)({ const Value t228266 = P15_94997; ({ const Value t228267[] = {glue({TX(260), Value(a2_95010), TX(1), Value(y_95009), TX(241), Value(b_95011), TX(1), Value((y_95009 - 0.5))}), Value(0.8), TX(242), Value(0.62)}; invoke(t228266, NM(569), SITE(143444), t228267, uint32_t(4)); }); });
(void)({ const Value t228268 = P15_94997; ({ const Value t228269[] = {glue({TX(260), Value(a2_95010), TX(1), Value((y_95009 + 0.55)), TX(241), Value(b_95011), TX(1), Value((y_95009 + 0.05))}), Value(0.3), TX(263), Value(0.45)}; invoke(t228268, NM(569), SITE(143445), t228269, uint32_t(4)); }); });
}
} }
Value L3_95003 = ({ const Value t228270[] = {TX(13452)}; call(G.shut_4161, undefined, t228270, uint32_t(1)); });
(void)({ const Value t228271 = P15_94997; ({ const Value t228272[] = {L3_95003, TX(1544)}; invoke(t228271, NM(126), SITE(143446), t228272, uint32_t(2)); }); });
(void)({ const Value t228273 = P15_94997; ({ const Value t228274[] = {L3_95003, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(0.5), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t228273, NM(1869), SITE(143447), t228274, uint32_t(4)); }); });
(void)({ const Value t228275 = P15_94997; ({ const Value t228276[] = {({ const Value t228277[] = {TX(13453)}; call(G.shut_4161, undefined, t228277, uint32_t(1)); }), TX(242), Value(0.16)}; invoke(t228275, NM(126), SITE(143448), t228276, uint32_t(3)); }); });
for (Walk t228278(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t228278.next();) { const Value t228279 = listOf(t228278.now()); Value r_95012 = element(t228279, 0.0); Value c2_95013 = element(t228279, 1.0);
(void)({ const Value t228280 = P15_94997; ({ const Value t228281[] = {({ const Value t228282[] = {Value(86.0), Value(43.0), r_95012}; call(G.ov3_4163, undefined, t228282, uint32_t(3)); }), c2_95013}; invoke(t228280, NM(126), SITE(143449), t228281, uint32_t(2)); }); });
}
(void)({ const Value t228283 = P15_94997; ({ const Value t228284[] = {TX(212), ({ const Value t228285[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4163, undefined, t228285, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t228283, NM(286), SITE(143450), t228284, uint32_t(3)); }); });
(void)({ const Value t228286 = P15_94997; ({ const Value t228287[] = {({ const Value t228288[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4163, undefined, t228288, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228286, NM(1869), SITE(143451), t228287, uint32_t(4)); }); });
(void)({ const Value t228289 = P15_94997; ({ const Value t228290[] = {TX(13454), Value(0.25), TX(2616), Value(0.5)}; invoke(t228289, NM(569), SITE(143452), t228290, uint32_t(4)); }); });
(void)({ const Value t228291 = P15_94997; ({ const Value t228292[] = {TX(1946), ({ const Value t228293[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov3_4163, undefined, t228293, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t228291, NM(286), SITE(143453), t228292, uint32_t(3)); }); });
(void)({ const Value t228294 = P15_94997; ({ const Value t228295[] = {({ const Value t228296[] = {TX(13455)}; call(G.shut_4161, undefined, t228296, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228294, NM(1869), SITE(143454), t228295, uint32_t(4)); }); });
(void)({ const Value t228297 = P15_94997; ({ const Value t228298[] = {({ const Value t228299[] = {TX(13456)}; call(G.shut_4161, undefined, t228299, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228297, NM(1869), SITE(143455), t228298, uint32_t(4)); }); });
(void)({ const Value t228300 = P15_94997; ({ const Value t228301[] = {L3_95003, Value(0.5), TX(242), Value(0.7)}; invoke(t228300, NM(569), SITE(143456), t228301, uint32_t(4)); }); });
for (Walk t228302(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t228302.next();) { const Value t228303 = listOf(t228302.now()); Value x_95014 = element(t228303, 0.0); Value y_95015 = element(t228303, 1.0);
(void)({ const Value t228304 = P15_94997; ({ const Value t228305[] = {({ const Value t228306[] = {x_95014, y_95015, Value(0.5)}; call(G.ov3_4163, undefined, t228306, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t228304, NM(126), SITE(143457), t228305, uint32_t(3)); }); });
}
Value M7_95004 = ({ const Value t228307[] = {TX(13457)}; call(G.half2_4159, undefined, t228307, uint32_t(1)); });
(void)({ const Value t228308 = P15_94997; ({ const Value t228309[] = {M7_95004, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t228308, NM(201), SITE(143458), t228309, uint32_t(2)); }); });
(void)({ const Value t228310 = P15_94997; ({ const Value t228311[] = {M7_95004, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t228310, NM(265), SITE(143459), t228311, uint32_t(4)); }); });
(void)({ const Value t228312 = P15_94997; ({ const Value t228313[] = {TX(13458), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t228312, NM(569), SITE(143460), t228313, uint32_t(4)); }); });
(void)({ const Value t228314 = P15_94997; ({ const Value t228315[] = {({ const Value t228316[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4164, undefined, t228316, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228314, NM(201), SITE(143461), t228315, uint32_t(2)); }); });
(void)({ const Value t228317 = P15_94997; ({ const Value t228318[] = {({ const Value t228319[] = {TX(13459)}; call(G.half2_4159, undefined, t228319, uint32_t(1)); }), Value(0.5), TX(2589), Value(0.7)}; invoke(t228317, NM(203), SITE(143462), t228318, uint32_t(4)); }); });
Value S37_95005 = ({ const Value t228320[] = {TX(13460)}; call(G.half2_4159, undefined, t228320, uint32_t(1)); });
(void)({ const Value t228321 = P15_94997; ({ const Value t228322[] = {S37_95005, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228321, NM(201), SITE(143463), t228322, uint32_t(2)); }); });
(void)({ const Value t228323 = P15_94997; ({ const Value t228324[] = {S37_95005, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228323, NM(265), SITE(143464), t228324, uint32_t(4)); }); });
return undefined;
}
// draw 136389
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95381 = c[0]; Value L3_95382 = c[1]; Value X_95383 = c[2]; 
const Value t229435 = listOf(({ const Value t229434[] = {P15_95381, L3_95382, X_95383, made(SHAPE(2152), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4333, undefined, t229434, uint32_t(4)); })); Value x_95384 = element(t229435, 0.0); Value y_95385 = element(t229435, 1.0); Value d_95386 = ({ const Value t229436[] = {Value((num(x_95384) * 0.2)), Value(0.0), Value((num(x_95384) * 0.05)), Value((num(L3_95382) * 0.72)), Value(3.0)}; call(G.between4_4344, undefined, t229436, uint32_t(5)); });
(void)({ const Value t229437[] = {P15_95381, d_95386, Value(0.0), Value((num(L3_95382) * 0.72)), Value(0.16)}; call(G.raise_4336, undefined, t229437, uint32_t(5)); });
(void)({ const Value t229438[] = {P15_95381, ({ const Value t229439[] = {Value((num(x_95384) * 0.2)), Value(0.0), Value((num(x_95384) * 0.05)), Value((num(L3_95382) * 0.72)), Value(3.0)}; call(G.two7_4342, undefined, t229439, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4335, undefined, t229438, uint32_t(4)); });
(void)({ const Value t229440[] = {P15_95381, ({ const Value t229441[] = {Value((num(x_95384) * 0.24)), Value(0.0), Value((num(x_95384) * 0.08)), Value((num(L3_95382) * 0.72)), Value(3.0)}; call(G.two7_4342, undefined, t229441, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4332, undefined, t229440, uint32_t(4)); });
(void)({ const Value t229442[] = {P15_95381, Value((num(x_95384) * 1.0)), Value((num(x_95384) * 0.92)), Value(0.0), add(L3_95382, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2148), {Value(5.0)})}; call(G.wing2_4331, undefined, t229442, uint32_t(8)); });
(void)({ const Value t229443[] = {P15_95381, Value((num(x_95384) * 0.22)), Value((num(x_95384) * 0.08)), Value(0.0), Value((num(L3_95382) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2170), {Value(3.0), Value(24.0)})}; call(G.swell_4330, undefined, t229443, uint32_t(8)); });
(void)({ const Value t229444[] = {P15_95381, ({ const Value t229445[] = {Value((num(x_95384) * 0.7)), Value((num(L3_95382) * 0.04)), Value((num(x_95384) * 0.56)), Value((num(L3_95382) * 0.7)), Value(6.0)}; call(G.two7_4342, undefined, t229445, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4335, undefined, t229444, uint32_t(4)); });
(void)({ const Value t229446[] = {P15_95381, Value((num(x_95384) * 0.47)), Value((num(L3_95382) * 0.07)), Value((num(L3_95382) * 0.21)), Value((num(x_95384) * 0.115)), Value(9.0)}; call(G.slits_4338, undefined, t229446, uint32_t(6)); });
return undefined;
}
// clear 138821
Value w16411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232536 = get(self, NM(560), SITE(146170)); ({ const Value t232537[] = {Value(0.0)}; invoke(t232536, NM(181), SITE(146171), t232537, uint32_t(1)); }); });
(void)({ Value t232540 = get(self, NM(131), SITE(146173)); ({ const double t232539 = ({ const double t232538 = (-1.0); put(get(self, NM(131), SITE(146172)), Value(1.0), Value(t232538)); t232538; }); put(t232540, Value(0.0), Value(t232539)); t232539; }); });
(void)({ Value t232543 = get(self, NM(247), SITE(146175)); ({ const double t232542 = ({ const double t232541 = 0.0; put(get(self, NM(247), SITE(146174)), Value(1.0), Value(t232541)); t232541; }); put(t232543, Value(0.0), Value(t232542)); t232542; }); });
(void)({ const double t232544 = (-1000000000.0); set(self, NM(1307), Value(t232544), SITE(146176)); t232544; });
(void)({ const double t232545 = 0.0; set(self, NM(1888), Value(t232545), SITE(146177)); t232545; });
return undefined;
}
// wall5 139659
Value f16483(Value h4_97142, double lo_97143, Value hi_97144, double u0_97145, double u1_97146, double near13_97135, Value X_97129, Value Y_97130, Value x_97127, Value F6_97131, Value R4_97128) { Globals& G = *now_; if (missing(u0_97145)) u0_97145 = 0.0; if (missing(u1_97146)) u1_97146 = 1.0; 
double d1_97147 = f16481(element(h4_97142, 0.0), R4_97128); double d0_97148 = Jmax(near13_97135, f16481(element(h4_97142, 1.0), R4_97128));
if ((d1_97147 <= (d0_97148 + 0.2))) {
return undefined;
}
Value p_97149 = ({ const Value t233696[] = {Value(d0_97148), Value(d1_97147), Value(u0_97145)}; call(G.mix3_256, undefined, t233696, uint32_t(3)); }); Value q2_97150 = ({ const Value t233697[] = {Value(d0_97148), Value(d1_97147), Value(u1_97146)}; call(G.mix3_256, undefined, t233697, uint32_t(3)); }); Value Z6_97151 = ({ Value t233698 = f16482(element(h4_97142, 2.0), R4_97128); add(t233698, Value((num(element(h4_97142, 2.0)) * 6.4))); }); Value x02_97152 = ({ const Value t233699[] = {Z6_97151, p_97149}; call(X_97129, undefined, t233699, uint32_t(2)); }); Value x12_97153 = ({ const Value t233700[] = {Z6_97151, q2_97150}; call(X_97129, undefined, t233700, uint32_t(2)); }); Value y02_97154 = ({ const Value t233701[] = {p_97149}; call(Y_97130, undefined, t233701, uint32_t(1)); }); Value y12_97155 = ({ const Value t233702[] = {q2_97150}; call(Y_97130, undefined, t233702, uint32_t(1)); });
(void)({ const Value t233703 = x_97127; ({ const Value t233704[] = {x02_97152, add(y02_97154, Value(((lo_97143 * num(F6_97131)) / num(p_97149))))}; invoke(t233703, NM(186), SITE(147158), t233704, uint32_t(2)); }); });
(void)({ const Value t233705 = x_97127; ({ const Value t233706[] = {x12_97153, add(y12_97155, Value(((lo_97143 * num(F6_97131)) / num(q2_97150))))}; invoke(t233705, NM(185), SITE(147159), t233706, uint32_t(2)); }); });
(void)({ const Value t233707 = x_97127; ({ const Value t233708[] = {x12_97153, add(y12_97155, Value(((num(hi_97144) * num(F6_97131)) / num(q2_97150))))}; invoke(t233707, NM(185), SITE(147160), t233708, uint32_t(2)); }); });
(void)({ const Value t233709 = x_97127; ({ const Value t233710[] = {x02_97152, add(y02_97154, Value(((num(hi_97144) * num(F6_97131)) / num(p_97149))))}; invoke(t233709, NM(185), SITE(147161), t233710, uint32_t(2)); }); });
(void)({ const Value t233711 = x_97127; invoke(t233711, NM(184), SITE(147162), nullptr, uint32_t(0)); });
return undefined;
}
// pillar 141115
Value w16634(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97995 = get(self, NM(595), SITE(149031)); Value P15_97996 = get(self, NM(677), SITE(149032)); const Value t235960 = listOf(get(q2_97995, NM(208), SITE(149033))); Value uf_97997 = element(t235960, 0.0); Value vf_97998 = element(t235960, 1.0); const Value t235962 = listOf(({ const Value t235961 = get(q2_97995, NM(325), SITE(149034)); truthy(t235961) ? t235961 : listed({Value(9.0), Value(12.0)}); })); Value wf_97999 = element(t235962, 0.0); Value col_98000 = ({ const Value t235963 = get(q2_97995, NM(3473), SITE(149035)); truthy(t235963) ? t235963 : TX(242); }); double H6_98001 = (num(element(get(q2_97995, NM(13), SITE(149036)), 1.0)) - num(vf_97998)); Value fr_98002 = get(q2_97995, NM(297), SITE(149037)); Value base10_98003 = Value(function(w16635, "base10", 1, {uf_97997, self}, 2)); double grow3_98004 = (equal(get(q2_97995, NM(887), SITE(149038)), Value(0.0)) ? 0.0 : 1.7);
Value side7_98005 = Value(function(w16636, "side7", 1, {Value(H6_98001), base10_98003, vf_97998, self}, 2));
Value sh3_98006 = Value(function(w16638, "sh3", 2, {self}, 2)); Value ln_98007 = Value(function(w16641, "ln", 1, {self}, 2));
if (truthy(fr_98002)) {
{
(void)({ const Value t235964 = P15_97996; ({ const Value t235965[] = {({ const Value t235966[] = {({ const Value t235967[] = {Value(1.0), Value((-0.6))}; call(side7_98005, undefined, t235967, uint32_t(2)); }), ({ const Value t235968[] = {Value(1.0), element(fr_98002, 0.0)}; call(side7_98005, undefined, t235968, uint32_t(2)); })}; call(sh3_98006, undefined, t235966, uint32_t(2)); }), element(fr_98002, 1.0)}; invoke(t235964, NM(201), SITE(149039), t235965, uint32_t(2)); }); });
(void)({ const Value t235969 = P15_97996; ({ const Value t235970[] = {({ const Value t235971[] = {({ const Value t235972[] = {Value(1.0), element(fr_98002, 0.0)}; call(side7_98005, undefined, t235972, uint32_t(2)); })}; call(ln_98007, undefined, t235971, uint32_t(1)); }), Value(0.7), TX(242), Value(0.95)}; invoke(t235969, NM(203), SITE(149040), t235970, uint32_t(4)); }); });
}
}
Value body3_98008 = ({ const Value t235973[] = {({ const Value t235974[] = {Value(0.0), Value(0.0), Value(grow3_98004)}; call(side7_98005, undefined, t235974, uint32_t(3)); }), ({ const Value t235975[] = {Value(1.0)}; call(side7_98005, undefined, t235975, uint32_t(1)); })}; call(sh3_98006, undefined, t235973, uint32_t(2)); });
(void)({ const Value t235976 = P15_97996; ({ const Value t235977[] = {body3_98008, col_98000}; invoke(t235976, NM(201), SITE(149041), t235977, uint32_t(2)); }); });
(void)({ const Value t235978 = P15_97996; ({ const Value t235979[] = {({ const Value t235980[] = {({ const Value t235981[] = {Value(0.5)}; call(side7_98005, undefined, t235981, uint32_t(1)); }), ({ const Value t235982[] = {Value(1.0)}; call(side7_98005, undefined, t235982, uint32_t(1)); })}; call(sh3_98006, undefined, t235980, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t235978, NM(201), SITE(149042), t235979, uint32_t(3)); }); });
Value c2_98009 = get(P15_97996, NM(159), SITE(149043));
(void)({ const Value t235983 = c2_98009; invoke(t235983, NM(35), SITE(149044), nullptr, uint32_t(0)); });
(void)({ const Value t235984 = c2_98009; ({ const Value t235985[] = {({ const Value t235986[] = {body3_98008}; construct(global(NM(396), SITE(149045)), t235986, uint32_t(1)); })}; invoke(t235984, NM(316), SITE(149046), t235985, uint32_t(1)); }); });
if (!equal(get(q2_97995, NM(887), SITE(149047)), Value(0.0))) {
{
Value n3_98027 = add(vf_97998, Value(3.6)); double m3_98028 = (num(vf_97998) - 3.0);
(void)({ const Value t235987 = P15_97996; ({ const Value t235988[] = {body3_98008, Value(m3_98028), add(n3_98027, Value(4.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t235987, NM(265), SITE(149048), t235988, uint32_t(4)); }); });
(void)({ const Value t235989 = P15_97996; ({ const Value t235990[] = {glue({TX(260), Value(({ double t235991 = (num(uf_97997) - 6.0); (t235991 * num(get(self, NM(78), SITE(149049)))); })), TX(1), n3_98027, TX(241), Value(({ Value t235992 = add(add(uf_97997, wf_97999), Value(6.0)); (num(t235992) * num(get(self, NM(78), SITE(149050)))); })), TX(1), Value((num(n3_98027) - 0.5))}), Value(0.35), TX(242), Value(0.7)}; invoke(t235989, NM(203), SITE(149051), t235990, uint32_t(4)); }); });
}
}
(void)({ const Value t235993 = P15_97996; ({ const Value t235994[] = {({ const Value t235995[] = {({ const Value t235996[] = {Value(1.0)}; call(side7_98005, undefined, t235996, uint32_t(1)); })}; call(ln_98007, undefined, t235995, uint32_t(1)); }), Value((truthy(fr_98002) ? 1.0 : 1.8)), TX(242), Value(0.95)}; invoke(t235993, NM(203), SITE(149052), t235994, uint32_t(4)); }); });
if (!truthy(fr_98002)) {
(void)({ const Value t235997 = P15_97996; ({ const Value t235998[] = {({ const Value t235999[] = {({ const Value t236000[] = {Value(1.0), Value((-1.3))}; call(side7_98005, undefined, t236000, uint32_t(2)); })}; call(ln_98007, undefined, t235999, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t235997, NM(203), SITE(149053), t235998, uint32_t(4)); }); });
}
(void)({ const Value t236001 = c2_98009; invoke(t236001, NM(40), SITE(149054), nullptr, uint32_t(0)); });
(void)({ const Value t236002 = P15_97996; ({ const Value t236003[] = {({ const Value t236004[] = {({ const Value t236005[] = {Value(0.0), Value(0.0), Value(grow3_98004)}; call(side7_98005, undefined, t236005, uint32_t(3)); })}; call(ln_98007, undefined, t236004, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236002, NM(203), SITE(149055), t236003, uint32_t(4)); }); });
(void)({ const Value t236006 = P15_97996; ({ const Value t236007[] = {({ const Value t236008[] = {listed({element(({ const Value t236009[] = {Value(0.0), Value(0.0), Value(grow3_98004)}; call(side7_98005, undefined, t236009, uint32_t(3)); }), 0.0), element(({ const Value t236010[] = {Value(1.0)}; call(side7_98005, undefined, t236010, uint32_t(1)); }), 0.0)})}; call(ln_98007, undefined, t236008, uint32_t(1)); }), Value(0.45), TX(242), Value(0.85)}; invoke(t236006, NM(203), SITE(149056), t236007, uint32_t(4)); }); });
return undefined;
}
// door 142346
Value w16720(const Call& c) { (void)c;     Value D10_98312 = c[0]; 
(void)({ const Value t237567 = D10_98312; ({ const Value t237568[] = {TX(13838), Value(0.4), TX(242), Value(0.5)}; invoke(t237567, NM(203), SITE(149829), t237568, uint32_t(4)); }); });
Value I2_98313 = TX(13842);
(void)({ const Value t237569 = D10_98312; ({ const Value t237570[] = {I2_98313, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t237569, NM(201), SITE(149830), t237570, uint32_t(2)); }); });
(void)({ const Value t237571 = D10_98312; ({ const Value t237572[] = {I2_98313, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t237571, NM(265), SITE(149831), t237572, uint32_t(2)); }); });
(void)({ const Value t237573 = D10_98312; ({ const Value t237574[] = {I2_98313, Value(0.4), TX(242), Value(0.6)}; invoke(t237573, NM(48), SITE(149832), t237574, uint32_t(4)); }); });
(void)({ const Value t237575 = D10_98312; ({ const Value t237576[] = {({ const Value t237577 = D10_98312; ({ const Value t237578[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t237577, NM(112), SITE(149833), t237578, uint32_t(5)); }); }), TX(242)}; invoke(t237575, NM(201), SITE(149834), t237576, uint32_t(2)); }); });
(void)({ const Value t237579 = D10_98312; ({ const Value t237580[] = {({ const Value t237581 = D10_98312; ({ const Value t237582[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t237581, NM(112), SITE(149835), t237582, uint32_t(5)); }); }), TX(2616), Value(1.0), Value(1.4)}; invoke(t237579, NM(201), SITE(149836), t237580, uint32_t(4)); }); });
(void)({ const Value t237583 = D10_98312; ({ const Value t237584[] = {TX(13843), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t237583, NM(201), SITE(149837), t237584, uint32_t(4)); }); });
(void)({ const Value t237585 = D10_98312; ({ const Value t237586[] = {TX(13844), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t237585, NM(203), SITE(149838), t237586, uint32_t(5)); }); });
for (Walk t237587(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t237587.next();) { const Value t237588 = listOf(t237587.now()); Value x_98314 = element(t237588, 0.0); Value y_98315 = element(t237588, 1.0);
(void)({ const Value t237589 = D10_98312; ({ const Value t237590[] = {({ const Value t237591 = D10_98312; ({ const Value t237592[] = {x_98314, y_98315, add(x_98314, Value(3.6)), add(y_98315, Value(2.0)), Value(0.4)}; invoke(t237591, NM(112), SITE(149839), t237592, uint32_t(5)); }); }), TX(242), Value(0.9), Value(6.3)}; invoke(t237589, NM(201), SITE(149840), t237590, uint32_t(4)); }); });
}
(void)({ const Value t237593 = D10_98312; ({ const Value t237594[] = {TX(13845), TX(242), Value(0.8), Value(6.3)}; invoke(t237593, NM(201), SITE(149841), t237594, uint32_t(4)); }); });
(void)({ const Value t237595 = D10_98312; ({ const Value t237596[] = {TX(13846), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t237595, NM(201), SITE(149842), t237596, uint32_t(4)); }); });
(void)({ const Value t237597 = D10_98312; ({ const Value t237598[] = {TX(13846), Value(0.4), TX(242), Value(0.6), Value(3.0)}; invoke(t237597, NM(48), SITE(149843), t237598, uint32_t(5)); }); });
(void)({ const Value t237599 = D10_98312; ({ const Value t237600[] = {({ const Value t237601 = D10_98312; ({ const Value t237602[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t237601, NM(15), SITE(149844), t237602, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t237599, NM(201), SITE(149845), t237600, uint32_t(4)); }); });
return undefined;
}
// grab 143871
Value w16859(const Call& c) { Globals& G = *now_; (void)c;     Value o_98898 = c[0]; Value u_98899 = c[1]; Value d_98900 = c[2]; 
double s2_98901 = std::sin((num(({ const Value t239165[] = {Value((num(u_98899) / num(d_98900)))}; call(G.clamp19_4613, undefined, t239165, uint32_t(1)); })) * M_PI));
(void)({ const Value t239166[] = {o_98898, Value(G.STAND2_4635), Value((4.0 * s2_98901)), Value(4.0), TX(2194), TX(2194)}; call(G.pose2_4651, undefined, t239166, uint32_t(6)); });
(void)({ const Value t239168 = ({ const Value t239167[] = {Value(0.03), Value(0.42), Value(s2_98901)}; call(G.mix13_4614, undefined, t239167, uint32_t(3)); }); put(o_98898, Value(11.0), t239168); t239168; });
(void)({ const Value t239170 = ({ const Value t239169[] = {Value((-0.6)), Value(0.1), Value(s2_98901)}; call(G.mix13_4614, undefined, t239169, uint32_t(3)); }); put(o_98898, Value(12.0), t239170); t239170; });
return undefined;
}
// function 144939
Value w16939(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_99257 = c.fn->held_()[0];  Value q2_99260 = c[0]; 
(void)({ Value t240409 = get(self, NM(840), SITE(151900)); ({ const double t240408 = 0.0; put(t240409, add(i_99257, Value(9.0)), Value(t240408)); t240408; }); });
(void)({ const Value t240410 = TX(2714); set(q2_99260, NM(58), t240410, SITE(151901)); t240410; });
return undefined;
}
// camera 145293
Value w16956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99423 = c[0]; Value dt_99424 = c[1]; 
Value c2_99425 = get(self, NM(1376), SITE(152562)); Value g_99426 = get(self, NM(3231), SITE(152563)); Value k_99427 = get(self, NM(57), SITE(152564)); bool big3_99428 = (equal(k_99427, TX(1387)) || equal(k_99427, TX(144))); bool small11_99429 = (equal(k_99427, TX(1327)) || equal(k_99427, TX(3969))); Value d_99430 = get(self, NM(266), SITE(152565)); Value v_99431 = get(self, NM(187), SITE(152566)); Value ph_99432 = ({ const Value t241159 = get(t_99423, NM(1820), SITE(152567)); truthy(t241159) ? t241159 : Value(0.0); }); double m3_99433 = (truthy(({ const Value t241161 = get(self, NM(1692), SITE(152571)); !truthy(t241161) ? t241161 : Value(!truthy(get(get(self, NM(1692), SITE(152572)), NM(898), SITE(152573)))); })) ? ({ Value t241160 = get(get(self, NM(1692), SITE(152568)), NM(7), SITE(152569)); (num(t241160) - num(get(self, NM(575), SITE(152570)))); }) : 0.0);
Value zoom_99434 = Value(1.0); Value off3_99435 = Value(0.0); Value at15_99436 = Value(0.36); double fast_99437 = 2.6;
if (less(get(self, NM(448), SITE(152574)), Value(1.0), 1)) {
{
if (truthy(({ const Value t241163 = ({ const Value t241162 = get(self, NM(76), SITE(152575)); !truthy(t241162) ? t241162 : Value(less(ph_99432, Value(2.0), 0)); }); !truthy(t241163) ? t241163 : Value(less(get(self, NM(575), SITE(152576)), Value(3.0), 0)); }))) {
{
(void)(zoom_99434 = Value((big3_99428 ? 1.0 : (small11_99429 ? 1.8 : 1.35))));
(void)(at15_99436 = Value(0.6));
}
} else {
if ((equal(ph_99432, Value(2.0)) && less(get(self, NM(575), SITE(152577)), Value(14.0), 0))) {
{
Value f4_99439 = ({ const Value t241164[] = {Value((num(get(self, NM(575), SITE(152578))) / 14.0))}; call(G.clamp19_4613, undefined, t241164, uint32_t(1)); });
(void)(zoom_99434 = ({ const Value t241165[] = {Value((small11_99429 ? 1.8 : 1.35)), Value(1.0), f4_99439}; call(G.mix13_4614, undefined, t241165, uint32_t(3)); }));
(void)(at15_99436 = ({ const Value t241166[] = {Value(0.5), Value(0.36), f4_99439}; call(G.mix13_4614, undefined, t241166, uint32_t(3)); }));
(void)(fast_99437 = 4.0);
}
} else {
if (truthy(({ const Value t241168 = ({ const Value t241167 = get(self, NM(1837), SITE(152579)); !truthy(t241167) ? t241167 : Value(!truthy(get(get(self, NM(1837), SITE(152580)), NM(2165), SITE(152581)))); }); !truthy(t241168) ? t241168 : Value(less(v_99431, Value(3.0), 1)); }))) {
(void)(at15_99436 = Value(0.52));
} else {
if (truthy(({ const Value t241170 = get(self, NM(2058), SITE(152582)); !truthy(t241170) ? t241170 : ({ const double t241169 = m3_99433; truthy(t241169) ? Value(t241169) : Value(less(get(get(self, NM(2058), SITE(152583)), NM(152), SITE(152584)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_99434 = Value((big3_99428 ? 1.4 : 1.75)));
(void)(at15_99436 = Value(0.56));
(void)(off3_99435 = (truthy(m3_99433) ? ({ const Value t241171[] = {({ const Value t241172[] = {Value((num(d_99430) - 1.2)), Value(m3_99433), Value(0.55)}; call(G.mix13_4614, undefined, t241172, uint32_t(3)); }), Value((num(d_99430) - 14.0)), d_99430}; call(G.clamp19_4613, undefined, t241171, uint32_t(3)); }) : Value((num(d_99430) - 0.6))));
(void)(fast_99437 = (less(get(get(self, NM(2058), SITE(152585)), NM(152), SITE(152586)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_99433 < (num(d_99430) - 14.0))) {
(void)(zoom_99434 = Value(1.0));
}
if ((equal(k_99427, TX(1327)) && less(get(get(self, NM(2058), SITE(152587)), NM(152), SITE(152588)), Value(4.0), 0))) {
(void)(off3_99435 = Value((num(d_99430) - 0.3)));
}
}
} else {
if (truthy(m3_99433)) {
{
(void)(zoom_99434 = Value(((m3_99433 < (-14.0)) ? 1.0 : (big3_99428 ? 1.4 : 1.75))));
(void)(off3_99435 = ({ const Value t241173[] = {({ const Value t241174[] = {Value((({ Value t241175 = get(g_99426, NM(577), SITE(152589)); (num(t241175) - num(get(g_99426, NM(575), SITE(152590)))); }) / 2.0)), Value(m3_99433), Value(0.55)}; call(G.mix13_4614, undefined, t241174, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp19_4613, undefined, t241173, uint32_t(3)); }));
(void)(at15_99436 = Value(0.5));
}
} else {
if (truthy(get(self, NM(2935), SITE(152591)))) {
{
(void)(zoom_99434 = Value((big3_99428 ? 1.4 : 1.7)));
(void)(off3_99435 = Value((({ Value t241176 = get(g_99426, NM(577), SITE(152592)); (num(t241176) - num(get(g_99426, NM(575), SITE(152593)))); }) / 2.0)));
(void)(at15_99436 = Value(0.5));
}
} else {
if (truthy(({ const Value t241177 = get(self, NM(2171), SITE(152594)); !truthy(t241177) ? t241177 : Value(less(get(get(self, NM(2171), SITE(152595)), NM(152), SITE(152596)), Value(40.0), 0)); }))) {
{
(void)(zoom_99434 = Value(1.0));
(void)(off3_99435 = ({ double t241179 = ({ Value t241178 = get(g_99426, NM(577), SITE(152597)); (num(t241178) - num(get(g_99426, NM(575), SITE(152598)))); }); add(Value(t241179), get(get(self, NM(2171), SITE(152599)), NM(1483), SITE(152600))); }));
(void)(at15_99436 = Value(0.5));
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
double f3_99438 = (1.0 - std::exp(({ double t241180 = (-num(dt_99424)); (t241180 * fast_99437); })));
(void)({ const Value t241182 = ({ const Value t241181[] = {get(c2_99425, NM(1373), SITE(152601)), zoom_99434, Value(f3_99438)}; call(G.mix13_4614, undefined, t241181, uint32_t(3)); }); set(c2_99425, NM(1373), t241182, SITE(152602)); t241182; });
(void)({ const Value t241184 = ({ const Value t241183[] = {get(c2_99425, NM(54), SITE(152603)), at15_99436, Value(f3_99438)}; call(G.mix13_4614, undefined, t241183, uint32_t(3)); }); set(c2_99425, NM(54), t241184, SITE(152604)); t241184; });
(void)({ const Value t241186 = ({ const Value t241185[] = {get(c2_99425, NM(892), SITE(152605)), off3_99435, Value(f3_99438)}; call(G.mix13_4614, undefined, t241185, uint32_t(3)); }); set(c2_99425, NM(892), t241186, SITE(152606)); t241186; });
(void)({ const Value t241188 = ({ Value t241187 = get(self, NM(575), SITE(152607)); add(t241187, get(c2_99425, NM(892), SITE(152608))); }); set(c2_99425, NM(3510), t241188, SITE(152609)); t241188; });
(void)({ const double t241189 = Jmax(num(add(get(g_99426, NM(454), SITE(152610)), Value(0.5))), 2.2); set(c2_99425, NM(1042), Value(t241189), SITE(152611)); t241189; });
return undefined;
}
// T5 145866
Value f16979(Value p_99722, Value ox_99704, Value k_99706, Value y_99705, Box* m3_99715) { 
Value X_99723 = add(ox_99704, Value((num(element(p_99722, 0.0)) * num(k_99706)))); double Y_99724 = (num(y_99705) - (num(element(p_99722, 1.0)) * num(k_99706)));
return listed({({ double t241952 = ({ double t241951 = (num(element(m3_99715->v, 0.0)) * num(X_99723)); (t241951 + (num(element(m3_99715->v, 2.0)) * Y_99724)); }); add(Value(t241952), element(m3_99715->v, 4.0)); }), ({ double t241954 = ({ double t241953 = (num(element(m3_99715->v, 1.0)) * num(X_99723)); (t241953 + (num(element(m3_99715->v, 3.0)) * Y_99724)); }); add(Value(t241954), element(m3_99715->v, 5.0)); })});
}
Value w16979(const Call& c) { (void)c; const Value ox_99704 = c.fn->held_()[0]; const Value k_99706 = c.fn->held_()[1]; const Value y_99705 = c.fn->held_()[2]; Box* m3_99715 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f16979(c[0], ox_99704, k_99706, y_99705, m3_99715)); }
// function 145981
Value w16993(const Call& c) { (void)c;     Value h4_99814 = c[0]; 
return h4_99814;
}
// constructor 147090
Value w17067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_100412 = c[0]; 
(void)({ const Value t243588 = tour2_100412; set(self, NM(152), t243588, SITE(154753)); t243588; });
(void)({ const Value t243589 = null; set(self, NM(1421), t243589, SITE(154754)); t243589; });
(void)({ const double t243590 = 0.0; set(self, NM(163), Value(t243590), SITE(154755)); t243590; });
(void)({ const Value t243592 = ({ const Value t243591[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t243591, uint32_t(2)); }); set(self, NM(511), t243592, SITE(154756)); t243592; });
(void)({ const double t243593 = 0.0; set(self, NM(1307), Value(t243593), SITE(154757)); t243593; });
(void)({ const double t243594 = 0.0; set(self, NM(1592), Value(t243594), SITE(154758)); t243594; });
(void)({ const Value t243595 = construct(G.Cab_4579, nullptr, uint32_t(0)); set(self, NM(1486), t243595, SITE(154759)); t243595; });
(void)({ const Value t243596 = construct(G.Glass2_4591, nullptr, uint32_t(0)); set(self, NM(295), t243596, SITE(154760)); t243596; });
(void)({ const double t243597 = 0.0; set(self, NM(407), Value(t243597), SITE(154761)); t243597; });
return self;
}
// said 147840
Value w17138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100774 = c[0]; Value rival_100775 = c[1]; 
if (!truthy(rival_100775)) {
return Value(0.0);
}
(void)({ const Value t244954 = ({ const Value t244953[] = {Value(14.0)}; call(G.F_31, undefined, t244953, uint32_t(1)); }); set(x_100774, NM(26), t244954, SITE(156196)); t244954; });
return get(({ const Value t244955 = x_100774; ({ const Value t244956[] = {glue({TX(13984), get(rival_100775, NM(65), SITE(156197))})}; invoke(t244955, NM(28), SITE(156198), t244956, uint32_t(1)); }); }), NM(29), SITE(156199));
}
// function 148127
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100875 = c[0]; 
return Value(!truthy(({ const Value t245200 = G.GONE_4728; ({ const Value t245201[] = {get(c2_100875, NM(140), SITE(156433))}; invoke(t245200, NM(58), SITE(156434), t245201, uint32_t(1)); }); })));
}
// row4 148144
Value w17168(const Call& c) { (void)c;     Value cars6_100886 = c[0]; Value by3_100887 = c[1]; 
return ({ const Value t245214 = f5094(cars6_100886, by3_100887); ({ const Value t245215[] = {Value(function(w17169, "", 1, {}, 2))}; invoke(t245214, NM(500), SITE(156452), t245215, uint32_t(1)); }); });
}
// saw 148649
Value w17250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(2382), SITE(157139)))) {
return undefined;
}
Value c2_101078 = ({ Value t245883 = get(get(self, NM(3625), SITE(157140)), NM(1427), SITE(157141)); element(t245883, get(self, NM(140), SITE(157142))); }); Value car3_101079 = ({ const Value t245884 = self; invoke(t245884, NM(970), SITE(157143), nullptr, uint32_t(0)); });
(void)({ const Value t245885 = get(self, NM(2382), SITE(157144)); ({ const Value t245886[] = {car3_101079, get(car3_101079, NM(1939), SITE(157145)), get(car3_101079, NM(2375), SITE(157146)), get(({ Value t245887 = get(c2_101078, NM(1370), SITE(157147)); element(t245887, get(get(get(self, NM(3625), SITE(157148)), NM(3649), SITE(157149)), NM(1370), SITE(157150))); }), NM(1936), SITE(157151))}; invoke(t245885, NM(333), SITE(157152), t245886, uint32_t(4)); }); });
return undefined;
}
// play 149516
Value w17311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_101246 = c[0]; Value g_101247 = c[1]; Value t246718 = c[2]; if (t246718.undef()) t246718 = Value(object()); const Value t246719 = t246718; needObject(t246719); Value t246720 = get(t246719, NM(595), SITE(157919)); if (t246720.undef()) t246720 = Value(0.3); Value q2_101248 = t246720; Value t246721 = get(t246719, NM(894), SITE(157920)); if (t246721.undef()) t246721 = Value(0.0); Value wait_101249 = t246721; Value t246722 = get(t246719, NM(2673), SITE(157921)); if (t246722.undef()) t246722 = Value(false); Value soon2_101250 = t246722; Value t246723 = get(t246719, NM(3494), SITE(157922)); if (t246723.undef()) t246723 = Value(0.0); Value layers_101251 = t246723; Value t246724 = get(t246719, NM(92), SITE(157923)); if (t246724.undef()) t246724 = Value(false); Value small11_101252 = t246724; Value t246725 = get(t246719, NM(643), SITE(157924)); if (t246725.undef()) t246725 = Value(false); Value one9_101253 = t246725; Value t246726 = get(t246719, NM(3696), SITE(157925)); if (t246726.undef()) t246726 = Value(false); Value inHush_101254 = t246726; 
Value S37_101255 = ({ const Value t246727 = get(self, NM(3678), SITE(157926)); truthy(t246727) ? t246727 : Value(1.0); }); Value ask2_101256 = ({ const Value t246728 = listed({g_101247}); invoke(t246728, NM(681), SITE(157927), nullptr, uint32_t(0)); }); Value may_101257 = ({ const Value t246729 = ask2_101256; ({ const Value t246730[] = {Value(function(w17312, "", 1, {pri_101246, self}, 2))}; invoke(t246729, NM(53), SITE(157928), t246730, uint32_t(1)); }); });
(void)(g_101247 = ({ const Value t246733 = element(may_101257, double(i32(({ Value t246732 = ({ const Value t246731 = self; invoke(t246731, NM(1305), SITE(157929), nullptr, uint32_t(0)); }); (num(t246732) * num(lengthOf(may_101257, SITE(157930)))); })) | i32(0.0))); !t246733.none() ? t246733 : element(ask2_101256, 0.0); }));
Value c2_101258 = null; Value many4_101259 = undefined; Value want_101260 = undefined;
for (Walk t246734(({ const Value t246735[] = {(truthy(element(({ Value t246740 = G.KIND12_4783; element(t246740, g_101247); }), 4.0)) ? may_101257 : ({ Arr* t246736 = array(5); t246736->push(g_101247); spread(t246736, may_101257); t246736->push(({ Value t246737 = G.INSTEAD_4784; element(t246737, g_101247); })); t246736->push(({ const bool t246738 = less(pri_101246, Value(1.0), 1); !t246738 ? Value(t246738) : TX(14167); })); t246736->push(({ const bool t246739 = less(pri_101246, Value(1.0), 1); !t246739 ? Value(t246739) : TX(1078); })); Value{t246736}; }))}; construct(global(NM(482), SITE(157931)), t246735, uint32_t(1)); })); t246734.next();) { Value k_101265 = t246734.now();
{
if ((!truthy(k_101265) || !truthy(({ const Value t246741 = self; ({ const Value t246742[] = {k_101265, pri_101246}; invoke(t246741, NM(1632), SITE(157932), t246742, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_101246, Value(2.0), 1) && equal(k_101265, TX(1078))) && equal(element(ask2_101256, 0.0), TX(1090)))) {
continue;
}
(void)(g_101247 = k_101265);
(void)(many4_101259 = element(({ Value t246743 = G.KIND12_4783; element(t246743, g_101247); }), 3.0));
(void)(want_101260 = (!truthy(many4_101259) ? Value(0.0) : (truthy(({ const Value t246746 = one9_101253; truthy(t246746) ? t246746 : small11_101252; })) ? Value(1.0) : ({ const Value t246744[] = {Value(({ Value t246745 = add(S37_101255, Value(less(q2_101248, Value(0.62), 1))); (num(t246745) - double(less(q2_101248, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4791, undefined, t246744, uint32_t(3)); }))));
if (truthy((c2_101258 = ({ const Value t246747 = self; ({ const Value t246748[] = {g_101247, want_101260, many4_101259, (truthy(one9_101253) ? Value(1.0) : add(S37_101255, Value(1.0)))}; invoke(t246747, NM(959), SITE(157933), t246748, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_101258) && less(pri_101246, Value(2.0), 1)) && equal(element(ask2_101256, 0.0), TX(1090)))) {
(void)(c2_101258 = ({ const Value t246749 = self; ({ const Value t246750[] = {(g_101247 = TX(1090)), Value(0.0), (many4_101259 = Value(1.0)), Value(1.0)}; invoke(t246749, NM(959), SITE(157934), t246750, uint32_t(4)); }); }));
}
if (truthy(({ const bool t246753 = (!truthy(c2_101258) && less(pri_101246, Value(2.0), 1)); !t246753 ? Value(t246753) : ({ const Value t246751 = ask2_101256; ({ const Value t246752[] = {TX(1078)}; invoke(t246751, NM(305), SITE(157935), t246752, uint32_t(1)); }); }); }))) {
{
Value l_101266 = ({ Value t246755; t246755 = ({ const Value t246758 = ({ const Value t246756 = get(get(self, NM(1540), SITE(157936)), NM(3556), SITE(157937)); if (t246756.none()) goto L246754; ({ const Value t246757[] = {Value(function(w17313, "", 1, {S37_101255, self}, 2))}; invoke(t246756, NM(53), SITE(157938), t246757, uint32_t(1)); }); }); ({ const Value t246759[] = {Value(function(w17314, "", 2, {self}, 2))}; invoke(t246758, NM(68), SITE(157939), t246759, uint32_t(1)); }); }); L246754: t246755; });
if (truthy(({ Value t246761; t246761 = ({ const Value t246762 = l_101266; if (t246762.none()) goto L246760; lengthOf(t246762, SITE(157940)); }); L246760: t246761; }))) {
{
(void)(c2_101258 = element(l_101266, 0.0));
(void)(g_101247 = TX(1078));
(void)(many4_101259 = Value(1.0));
(void)(want_101260 = get(c2_101258, NM(197), SITE(157941)));
(void)({ Value t246764 = get(self, NM(2953), SITE(157943)); Value t246765 = get(c2_101258, NM(50), SITE(157944)); ({ const Value t246763 = get(self, NM(361), SITE(157942)); put(t246764, t246765, t246763); t246763; }); });
}
}
}
}
if (!truthy(c2_101258)) {
return ({ Value t246767; t246767 = ({ const Value t246768 = self; const Value t246769 = get(t246768, NM(1990), SITE(157945)); if (t246769.none()) goto L246766; ({ const Value t246770[] = {made(SHAPE(2348), {get(self, NM(152), SITE(157946)), get(self, NM(361), SITE(157947)), ({ const Value t246771 = ask2_101256; ({ const Value t246772[] = {TX(1498)}; invoke(t246771, NM(17), SITE(157948), t246772, uint32_t(1)); }); }), pri_101246})}; call(t246769, t246768, t246770, uint32_t(1)); }); }); L246766: t246767; });
}
Value late3_101261 = add(wait_101249, Value((truthy(soon2_101250) ? (0.2 + (0.15 * num(({ const Value t246773 = self; invoke(t246773, NM(1305), SITE(157949), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t246774 = self; invoke(t246774, NM(1305), SITE(157950), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t246775 = self; ({ const Value t246776[] = {c2_101258, pri_101246, late3_101261, q2_101248, ({ Obj* t246777 = object(3); t246777->put(NM(3696), inHush_101254); copyInto(t246777, ({ const Value t246781 = element(({ Value t246778 = G.KIND12_4783; element(t246778, g_101247); }), 4.0); !truthy(t246781) ? t246781 : ({ const Value t246779 = self; ({ const Value t246780[] = {c2_101258}; invoke(t246779, NM(1000), SITE(157951), t246780, uint32_t(1)); }); }); })); copyInto(t246777, ({ const bool t246786 = !truthy(element(({ Value t246782 = G.KIND12_4783; element(t246782, g_101247); }), 4.0)); !t246786 ? Value(t246786) : made(SHAPE(345), {Value((truthy(({ const bool t246785 = !truthy(many4_101259); t246785 ? Value(t246785) : small11_101252; })) ? (0.4 + (0.6 * num(({ const Value t246783 = self; invoke(t246783, NM(1305), SITE(157952), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t246784 = self; invoke(t246784, NM(1305), SITE(157953), nullptr, uint32_t(0)); }))))))}); })); Value{t246777}; })}; invoke(t246775, NM(3721), SITE(157954), t246776, uint32_t(5)); }); });
if (truthy(({ const Value t246788 = ({ const bool t246787 = !truthy(many4_101259); t246787 ? Value(t246787) : small11_101252; }); truthy(t246788) ? t246788 : one9_101253; }))) {
return undefined;
}
double more7_101262 = Jmin(2.0, num(({ Value t246790 = add(layers_101251, Value(((({ Value t246789 = want_101260; (num(t246789) - num(get(c2_101258, NM(197), SITE(157955)))); }) > 1.0) ? 1.0 : 0.0))); add(t246790, Value(((less(q2_101248, Value(0.8), 1) && less(S37_101255, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_101263 = Jsign(num(({ const Value t246792 = get(({ Value t246791 = get(self, NM(473), SITE(157956)); element(t246791, (num(lengthOf(get(self, NM(473), SITE(157957)), SITE(157958))) - 1.0)); }), NM(784), SITE(157959)); truthy(t246792) ? t246792 : Value(1.0); })));
{ double i_101270 = 0.0;
for (; (i_101270 < more7_101262); (i_101270 = (i_101270 + 1.0))) {
{
Value d_101271 = ({ const Value t246794 = self; ({ const Value t246795[] = {g_101247, want_101260, many4_101259}; invoke(t246794, NM(959), SITE(157960), t246795, uint32_t(3)); }); });
if (!truthy(d_101271)) {
break;
}
(void)(side7_101263 = (-side7_101263));
(void)({ const Value t246796 = self; ({ const Value t246797[] = {d_101271, pri_101246, ({ Value t246799 = add(late3_101261, Value(0.12)); add(t246799, Value((0.4 * num(({ const Value t246798 = self; invoke(t246798, NM(1305), SITE(157961), nullptr, uint32_t(0)); }))))); }), q2_101248, made(SHAPE(2349), {Value((0.4 + (0.4 * num(({ const Value t246800 = self; invoke(t246800, NM(1305), SITE(157962), nullptr, uint32_t(0)); }))))), Value(({ double t246802 = side7_101263; (t246802 * (0.3 + (0.5 * num(({ const Value t246801 = self; invoke(t246801, NM(1305), SITE(157963), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t246796, NM(3721), SITE(157964), t246797, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 149986
Value w17418(const Call& c) { Globals& G = *now_; (void)c;     Value e_101503 = c[0]; 
return Value(({ double t247821 = ({ double t247819 = ({ double t247817 = ({ Value t247814 = ({ const Value t247812[] = {e_101503, TX(6859), TX(6860)}; call(G.at13_4799, undefined, t247812, uint32_t(3)); }); (num(t247814) * num(({ Value t247813 = get(e_101503, NM(351), SITE(158831)); add(t247813, Value((0.7 * num(get(e_101503, NM(3763), SITE(158832)))))); }))); }); (t247817 * num(({ const Value t247815 = e_101503; ({ const Value t247816[] = {Value(80.0), Value(235.0)}; invoke(t247815, NM(421), SITE(158833), t247816, uint32_t(2)); }); }))); }); (t247819 * num(({ const Value t247818[] = {get(e_101503, NM(134), SITE(158834)), Value(10.0), Value(16.0)}; call(G.up3_4797, undefined, t247818, uint32_t(3)); }))); }); (t247821 * (truthy(({ const bool t247820 = equal(get(e_101503, NM(403), SITE(158835)), TX(6859)); t247820 ? Value(t247820) : get(e_101503, NM(1361), SITE(158836)); })) ? 1.0 : 0.0)); }));
}
// function 150027
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value e_101541 = c[0]; 
return Value((({ Value t248082 = ({ Value t248079 = ({ const Value t248077[] = {e_101541, TX(207), TX(61), TX(6560), TX(14214), TX(14215)}; call(G.at13_4799, undefined, t248077, uint32_t(6)); }); add(t248079, Value((0.4 * num(({ const Value t248078[] = {e_101541, TX(14212), TX(6636)}; call(G.at13_4799, undefined, t248078, uint32_t(3)); }))))); }); (num(t248082) * num(({ const Value t248080 = e_101541; ({ const Value t248081[] = {Value((-1.0)), Value(4.0)}; invoke(t248080, NM(404), SITE(158960), t248081, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150049
Value w17476(const Call& c) { (void)c;     Value e_101561 = c[0]; 
return Value((({ Value t248200 = ({ const Value t248197 = e_101561; ({ const Value t248198[] = {TX(8381), TX(214), TX(3416), TX(1943)}; invoke(t248197, NM(54), SITE(159019), t248198, uint32_t(4)); }); }); (num(t248200) * num(({ Value t248199 = get(e_101561, NM(351), SITE(159020)); add(t248199, Value((0.3 * num(get(e_101561, NM(3763), SITE(159021)))))); }))); }) * 0.8));
}
// function 150093
Value w17516(const Call& c) { Globals& G = *now_; (void)c;     Value e_101601 = c[0]; 
return Value(({ double t248530 = (({ double t248529 = ({ double t248526 = ({ double t248523 = ({ double t248521 = ({ double t248517 = ({ Value t248516 = ({ Value t248514 = ({ const Value t248510 = e_101601; ({ const Value t248511[] = {Value(1500.0)}; invoke(t248510, NM(217), SITE(159152), t248511, uint32_t(1)); }); }); add(t248514, Value((0.5 * num(({ const Value t248512 = e_101601; ({ const Value t248513[] = {TX(61)}; invoke(t248512, NM(54), SITE(159153), t248513, uint32_t(1)); }); }))))); }); (num(t248516) * (truthy(({ const Value t248515[] = {e_101601, TX(14203), TX(14200), TX(2138)}; call(G.at13_4799, undefined, t248515, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248517 * (((less(get(e_101601, NM(1978), SITE(159154)), Value(0.0), 1) || equal(get(e_101601, NM(79), SITE(159155)), TX(35))) || equal(get(e_101601, NM(79), SITE(159156)), TX(34))) ? 1.0 : 0.0)); }); (t248521 * num(({ Value t248520 = ({ const Value t248518[] = {e_101601, Value(9.0), Value(12.0)}; call(G.hours_4800, undefined, t248518, uint32_t(3)); }); add(t248520, ({ const Value t248519[] = {e_101601, Value(14.0), Value(19.0)}; call(G.hours_4800, undefined, t248519, uint32_t(3)); })); }))); }); (t248523 * num(({ const Value t248522[] = {get(e_101601, NM(134), SITE(159157)), Value(10.0), Value(15.0)}; call(G.up3_4797, undefined, t248522, uint32_t(3)); }))); }); (t248526 * num((equal(get(e_101601, NM(79), SITE(159159)), TX(34)) ? Value(1.0) : ({ const Value t248524 = e_101601; ({ const Value t248525[] = {Value(98.0), Value(290.0)}; invoke(t248524, NM(421), SITE(159158), t248525, uint32_t(2)); }); })))); }); (t248529 * num(({ const Value t248527 = e_101601; ({ const Value t248528[] = {Value(3.0), Value(10.0)}; invoke(t248527, NM(404), SITE(159160), t248528, uint32_t(2)); }); }))); }) * 0.4); (t248530 * double(less(get(e_101601, NM(202), SITE(159161)), Value(1500.0), 0))); }));
}
// function 150188
Value w17596(const Call& c) { Globals& G = *now_; (void)c;     Value e_101684 = c[0]; 
return ({ const Value t248925 = ({ const Value t248924[] = {Value(18.0), Value(22.0)}; call(G.run6_4816, undefined, t248924, uint32_t(2)); }); ({ const Value t248926[] = {e_101684}; call(t248925, undefined, t248926, uint32_t(1)); }); });
}
// function 150239
Value w17602(const Call& c) { (void)c;     Value e_101695 = c[0]; 
return Value((({ double t248954 = ({ Value t248951 = ({ const Value t248947 = e_101695; ({ const Value t248948[] = {TX(1943), TX(1890), TX(61), TX(14193)}; invoke(t248947, NM(54), SITE(159359), t248948, uint32_t(4)); }); }); (num(t248951) * num(({ const Value t248949 = e_101695; ({ const Value t248950[] = {Value((-3.0)), Value(3.0)}; invoke(t248949, NM(404), SITE(159360), t248950, uint32_t(2)); }); }))); }); (t248954 * num(({ const Value t248952 = e_101695; ({ const Value t248953[] = {Value(60.0), Value(190.0)}; invoke(t248952, NM(421), SITE(159361), t248953, uint32_t(2)); }); }))); }) * 1.3));
}
// function 150356
Value w17712(const Call& c) { (void)c;     Value e_101805 = c[0]; 
return Value((({ double t249726 = ({ Value t249723 = ({ Value t249720 = get(e_101805, NM(351), SITE(159777)); add(t249720, Value((0.6 * num(get(e_101805, NM(3763), SITE(159778)))))); }); (num(t249723) * num(({ const Value t249721 = e_101805; ({ const Value t249722[] = {TX(2130), TX(14205)}; invoke(t249721, NM(54), SITE(159779), t249722, uint32_t(2)); }); }))); }); (t249726 * num(({ const Value t249724 = e_101805; ({ const Value t249725[] = {Value(70.0), Value(215.0)}; invoke(t249724, NM(421), SITE(159780), t249725, uint32_t(2)); }); }))); }) * 1.2));
}
// ring7 150780
Value w17801(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_102026 = c.fn->held_()[0];  Value k_102044 = c[0]; Value wait_102045 = c[1]; Value rate_102046 = c[2]; Value L3_102047 = c[3]; 
return ({ const Value t250768 = get(self, NM(2023), SITE(160655)); ({ const Value t250769[] = {made(SHAPE(2367), {add(get(self, NM(152), SITE(160656)), wait_102045), Value(function(w17802, "do", 0, {k_102044, C6_102026, L3_102047, rate_102046, self}, 2))})}; invoke(t250768, NM(2), SITE(160657), t250769, uint32_t(1)); }); });
}
// duo 152729
Value w18057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_102970 = c[0]; Value t253872 = c[1]; if (t253872.undef()) t253872 = Value(1.0); Value chance_102971 = t253872; 
if ((less(lengthOf(({ const Value t253873 = global(NM(51), SITE(163500)); ({ const Value t253874[] = {get(self, NM(979), SITE(163501))}; invoke(t253873, NM(468), SITE(163502), t253874, uint32_t(1)); }); }), SITE(163503)), Value(2.0), 0) || less(({ const Value t253875 = self; invoke(t253875, NM(1305), SITE(163504), nullptr, uint32_t(0)); }), chance_102971, 1))) {
return Value(false);
}
Value o_102972 = get(self, NM(2237), SITE(163505)); Value H6_102973 = get(self, NM(1973), SITE(163506)); Value day17_102974 = ({ const Value t253876 = global(NM(540), SITE(163507)); invoke(t253876, NM(979), SITE(163508), nullptr, uint32_t(0)); }); Value n3_102975 = ({ const Value t253878 = ({ const Value t253877 = element(G.DUO_4866, moment2_102970); truthy(t253877) ? t253877 : Value(array()); }); ({ const Value t253879[] = {Value(function(w18058, "", 1, {o_102972, day17_102974, H6_102973, self}, 2))}; invoke(t253878, NM(53), SITE(163509), t253879, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_102975, SITE(163510)))) {
return Value(false);
}
Value k_102976 = element(n3_102975, std::floor(({ Value t253881 = ({ const Value t253880 = self; invoke(t253880, NM(1305), SITE(163511), nullptr, uint32_t(0)); }); (num(t253881) * num(lengthOf(n3_102975, SITE(163512)))); }))); Value seq_102977 = ({ const Value t253889 = ({ Arr* t253882 = array(2); spread(t253882, ({ const Value t253884 = ({ Value t253883 = get(get(self, NM(187), SITE(163513)), NM(158), SITE(163514)); element(t253883, add(TX(14316), k_102976)); }); ({ const Value t253885[] = {Value(function(w18059, "", 1, {}, 2))}; invoke(t253884, NM(16), SITE(163515), t253885, uint32_t(1)); }); })); spread(t253882, ({ const Value t253887 = ({ Value t253886 = element(get(self, NM(187), SITE(163516)), o_102972); element(t253886, add(TX(14316), k_102976)); }); ({ const Value t253888[] = {Value(function(w18060, "", 1, {o_102972}, 2))}; invoke(t253887, NM(16), SITE(163517), t253888, uint32_t(1)); }); })); Value{t253882}; }); ({ const Value t253890[] = {Value(function(w18061, "", 2, {}, 2))}; invoke(t253889, NM(68), SITE(163518), t253890, uint32_t(1)); }); });
if (truthy(({ const Value t253891 = seq_102977; ({ const Value t253892[] = {Value(function(w18062, "", 1, {self}, 2))}; invoke(t253891, NM(56), SITE(163519), t253892, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253893 = day17_102974; put(H6_102973, add(TX(14316), k_102976), t253893); t253893; });
(void)({ const Value t253894 = self; invoke(t253894, NM(682), SITE(163520), nullptr, uint32_t(0)); });
for (Walk t253895(seq_102977); t253895.next();) { const Value t253896 = listOf(t253895.now()); Value w_102985 = element(t253896, 0.0); Value c2_102986 = element(t253896, 1.0);
(void)({ const Value t253897 = self; ({ const Value t253898[] = {listed({Value(0.22), c2_102986}), Value(false), w_102985}; invoke(t253897, NM(932), SITE(163521), t253898, uint32_t(3)); }); });
}
return Value(true);
}
// setCar 152874
Value w18081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103031 = c[0]; Value car3_103032 = c[1]; 
if (!equal(i_103031, get(self, NM(140), SITE(163616)))) {
{
(void)({ const Value t254022 = Value(array()); set(self, NM(2268), t254022, SITE(163617)); t254022; });
(void)({ const Value t254023 = Value(array()); set(self, NM(1307), t254023, SITE(163618)); t254023; });
(void)({ const double t254024 = 0.0; set(self, NM(239), Value(t254024), SITE(163619)); t254024; });
(void)({ const Value t254025 = get(self, NM(803), SITE(163620)); invoke(t254025, NM(198), SITE(163621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t254026 = i_103031; set(self, NM(140), t254026, SITE(163622)); t254026; });
(void)({ const Value t254027 = car3_103032; set(self, NM(970), t254027, SITE(163623)); t254027; });
(void)({ const Value t254035 = ({ const Value t254034 = ({ Value t254029; t254029 = ({ const Value t254030 = car3_103032; if (t254030.none()) goto L254028; get(t254030, NM(2381), SITE(163624)); }); L254028: t254029; }); truthy(t254034) ? t254034 : ({ Value t254032; t254032 = ({ const Value t254033 = car3_103032; if (t254033.none()) goto L254031; get(t254033, NM(2000), SITE(163625)); }); L254031: t254032; }); }); set(self, NM(2174), t254035, SITE(163626)); t254035; });
(void)({ const Value t254036 = get(self, NM(2065), SITE(163627)); ({ const Value t254037[] = {i_103031, ({ Obj* t254038 = object(2); copyInto(t254038, car3_103032); t254038->put(NM(1468), null); Value{t254038}; })}; invoke(t254036, NM(2384), SITE(163628), t254037, uint32_t(2)); }); });
if (truthy(get(self, NM(78), SITE(163629)))) {
(void)({ const bool t254039 = true; set(get(self, NM(78), SITE(163630)), NM(2429), Value(t254039), SITE(163631)); t254039; });
}
Value d_103033 = get(self, NM(2174), SITE(163632));
if (truthy(d_103033)) {
{
(void)({ const Value t254042 = ({ const Value t254040 = get(d_103033, NM(1), SITE(163633)); ({ const Value t254041[] = {Value(function(w18082, "", 2, {d_103033}, 2))}; invoke(t254040, NM(16), SITE(163634), t254041, uint32_t(1)); }); }); set(self, NM(1916), t254042, SITE(163635)); t254042; });
(void)({ const Value t254047 = listed({Value((num(({ const Value t254043 = global(NM(14), SITE(163636)); ({ Arr* t254044 = array(1); spread(t254044, get(self, NM(1916), SITE(163637))); const Value t254044r = invoke(t254043, NM(250), SITE(163638), t254044->a, uint32_t(t254044->n)); keep(t254044); t254044r; }); })) * 1.12)), Value((num(({ const Value t254045 = global(NM(14), SITE(163639)); ({ Arr* t254046 = array(1); spread(t254046, get(d_103033, NM(1), SITE(163640))); const Value t254046r = invoke(t254045, NM(250), SITE(163641), t254046->a, uint32_t(t254046->n)); keep(t254046); t254046r; }); })) * 1.12))}); set(self, NM(13), t254047, SITE(163642)); t254047; });
}
}
return undefined;
}
// dark 154197
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(1029), SITE(165184))) ? less(get(get(self, NM(1029), SITE(165182)), NM(224), SITE(165183)), Value(0.3), 1) : true));
}
// back 154220
Value w18187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103592 = c[0]; Value b_103593 = c[1]; const Value t255876 = c[2]; needObject(t255876); Value ground5_103594 = get(t255876, NM(391), SITE(165204)); Box* yh_103595 = box(get(t255876, NM(656), SITE(165205))); Value k_103596 = get(t255876, NM(163), SITE(165206)); Value eye4_103597 = get(t255876, NM(846), SITE(165207)); Value t255877 = get(t255876, NM(54), SITE(165208)); if (t255877.undef()) t255877 = Value(0.36); Value at15_103598 = t255877; Value t255878 = get(t255876, NM(118), SITE(165209)); if (t255878.undef()) t255878 = k_103596; Value base10_103599 = t255878; 
Value h4_103600 = get(self, NM(150), SITE(165210)); Value w_103601 = get(self, NM(1164), SITE(165211));
if (!truthy(h4_103600)) {
return Value(false);
}
Value S37_103602 = ({ const Value t255879[] = {w_103601}; call(G.siteOf_3672, undefined, t255879, uint32_t(1)); }); bool strip5_103603 = !equal(get(self, NM(1206), SITE(165212)), Value(false)); Value foot8_103604 = ({ Value t255880 = yh_103595->v; add(t255880, Value((0.25 * num(k_103596)))); });
if (strip5_103603) {
(void)(yh_103595->v = Value(({ Value t255882 = ({ Value t255881 = get(b_103593, NM(8), SITE(165213)); add(t255881, Value(((num(foot8_103604) - num(get(b_103593, NM(8), SITE(165214)))) * 0.55))); }); Jmax(num(t255882), (num(foot8_103604) - ((equal(S37_103602, get(G.SITES_3663, NM(475), SITE(165215))) ? 0.9 : 1.2) * num(k_103596)))); })));
}
Value t_103605 = get(get(self, NM(3618), SITE(165216)), NM(132), SITE(165217)); Value sky2_103606 = ({ const Value t255883 = w_103601; ({ const Value t255884[] = {t_103605}; invoke(t255883, NM(346), SITE(165218), t255884, uint32_t(1)); }); }); double f3_103607 = (num(base10_103599) * G.D9_4892); double dz_103608 = Jmax((-8.0), ({ double t255885 = (f3_103607 / num(k_103596)); (t255885 - G.D9_4892); })); Value right_103609 = ({ Value t255886 = get(b_103593, NM(7), SITE(165219)); add(t255886, get(b_103593, NM(4), SITE(165220))); }); Value own9_103610 = add(eye4_103597, Value(((num(get(b_103593, NM(4), SITE(165221))) * num(at15_103598)) / num(k_103596)))); double up6_103611 = ((num(ground5_103594) - num(yh_103595->v)) / num(k_103596)); double wide4_103612 = ((num(get(b_103593, NM(4), SITE(165222))) / 2.0) / f3_103607); double lift6_103613 = (({ Value t255887 = yh_103595->v; (num(t255887) - num(get(b_103593, NM(8), SITE(165223)))); }) / f3_103607); double az_103614 = ({ Value t255890 = get(get(sky2_103606, NM(291), SITE(165224)), NM(352), SITE(165225)); (num(t255890) - (num(({ const Value t255888 = w_103601; ({ const Value t255889[] = {get(self, NM(78), SITE(165226))}; invoke(t255888, NM(437), SITE(165227), t255889, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_103615 = ({ const Value t255891 = get(self, NM(286), SITE(165228)); ({ const Value t255892[] = {made(SHAPE(2458), {Value(({ Value t255893 = get(get(sky2_103606, NM(291), SITE(165229)), NM(349), SITE(165230)); (num(t255893) / G.RAD10_4887); })), Value((az_103614 - ({ double t255894 = G.TAU67_4888; (t255894 * Jround((az_103614 / G.TAU67_4888))); }))), Value((-std::sin(num(get(get(sky2_103606, NM(291), SITE(165231)), NM(352), SITE(165232)))))), Value((less(get(get(sky2_103606, NM(350), SITE(165237)), NM(349), SITE(165238)), Value(0.0), 1) ? ({ Value t255896 = get(get(sky2_103606, NM(350), SITE(165233)), NM(224), SITE(165234)); (num(t255896) * num(({ const Value t255895[] = {get(get(sky2_103606, NM(350), SITE(165235)), NM(349), SITE(165236)), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t255895, uint32_t(3)); }))); }) : 0.0)), t_103605, get(w_103601, NM(136), SITE(165239)), get(h4_103600, NM(206), SITE(165240)), get(h4_103600, NM(392), SITE(165241)), get(h4_103600, NM(133), SITE(165242)), get(h4_103600, NM(209), SITE(165243)), get(h4_103600, NM(519), SITE(165244)), get(h4_103600, NM(204), SITE(165245)), get(h4_103600, NM(205), SITE(165246)), get(h4_103600, NM(329), SITE(165247)), ({ const Value t255897[] = {h4_103600}; call(G.heavyOf_1734, undefined, t255897, uint32_t(1)); }), get(h4_103600, NM(931), SITE(165248)), ({ const Value t255898 = get(h4_103600, NM(887), SITE(165249)); truthy(t255898) ? t255898 : Value(0.0); }), Value(wide4_103612), Value(lift6_103613), get(get(w_103601, NM(79), SITE(165250)), NM(241), SITE(165251))})}; invoke(t255891, NM(196), SITE(165252), t255892, uint32_t(1)); }); });
(void)({ const Value t255901 = ({ const Value t255900 = self; Value t255899 = get(t255900, NM(968), SITE(165253)); if (!truthy(t255899)) { t255899 = construct(G.Gone_398, nullptr, uint32_t(0)); set(t255900, NM(968), t255899, SITE(165254)); } t255899; }); ({ const Value t255902[] = {get(self, NM(153), SITE(165255))}; invoke(t255901, NM(533), SITE(165256), t255902, uint32_t(1)); }); });
Value V4_103616 = get(self, NM(347), SITE(165257));
(void)({ const Value t255903 = V4_103616; ({ const Value t255904[] = {h4_103600, L3_103615, get(self, NM(153), SITE(165258)), own9_103610}; invoke(t255903, NM(1225), SITE(165259), t255904, uint32_t(4)); }); });
Value PX_103617 = Value(function(w18188, "PX", 2, {b_103593, at15_103598, own9_103610, Value(f3_103607), Value(dz_103608)}, 2)); Value PY_103618 = Value(function(w18189, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_103595), 0), Value(up6_103611), Value(f3_103607), Value(dz_103608)}, 2)); Value cover3_103619 = ({ const Value t255905[] = {({ const Value t255906 = get(h4_103600, NM(887), SITE(165260)); truthy(t255906) ? t255906 : Value(0.0); })}; call(G.clamp4_255, undefined, t255905, uint32_t(1)); }); Value snow2_103620 = ({ const Value t255907[] = {get(L3_103615, NM(79), SITE(165261)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t255908 = (0.22 + (0.16 * num(get(L3_103615, NM(350), SITE(165262))))); (t255908 + (0.62 * num(get(L3_103615, NM(292), SITE(165263))))); }))}; call(G.mixc2_1876, undefined, t255907, uint32_t(3)); }); Value day17_103622 = get(L3_103615, NM(292), SITE(165264)); double lit7_103623 = ({ Value t255913 = ({ const Value t255909[] = {get(L3_103615, NM(377), SITE(165265)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1911, undefined, t255909, uint32_t(5)); }); Jmax(num(t255913), (truthy(({ const bool t255912 = strip5_103603; !t255912 ? Value(t255912) : get(S37_103602, NM(351), SITE(165268)); })) ? ({ Value t255911 = ({ const Value t255910[] = {Value((9.0 - num(get(L3_103615, NM(377), SITE(165266))))), Value(0.0), Value(8.0)}; call(G.ease_258, undefined, t255910, uint32_t(3)); }); (num(t255911) * (1.0 - (0.5 * num(get(L3_103615, NM(292), SITE(165267)))))); }) : 0.0)); }); double need3_103624 = ({ double t255916 = (num(({ const Value t255914[] = {get(h4_103600, NM(133), SITE(165269)), Value(0.3), Value(0.6)}; call(G.ease_258, undefined, t255914, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_103623, t255916), (num(({ const Value t255915[] = {get(h4_103600, NM(1185), SITE(165270)), Value(0.3), Value(0.7)}; call(G.ease_258, undefined, t255915, uint32_t(3)); })) * 0.6)); });
Value R4_103625 = ({ const Value t255920 = ({ Value t255918; t255918 = ({ const Value t255919 = get(get(w_103601, NM(79), SITE(165271)), NM(418), SITE(165272)); if (t255919.none()) goto L255917; element(t255919, get(h4_103600, NM(403), SITE(165273))); }); L255917: t255918; }); truthy(t255920) ? t255920 : Value(object()); }); Value g0_103626 = (equal(Value(kindOf(get(R4_103625, NM(391), SITE(165277)))), TX(125)) ? ({ const Value t255921 = R4_103625; ({ const Value t255922[] = {Value(Jmod(num(({ Value t255923 = get(w_103601, NM(376), SITE(165274)); add(t255923, Value((num(t_103605) / 24.0))); })), 365.0))}; invoke(t255921, NM(391), SITE(165275), t255922, uint32_t(1)); }); }) : get(R4_103625, NM(391), SITE(165276))); Value soil_103627 = f18190(({ const Value t255924 = L3_103615; ({ const Value t255925[] = {(truthy(({ const Value t255926 = global(NM(174), SITE(165278)); ({ const Value t255927[] = {g0_103626}; invoke(t255926, NM(1501), SITE(165279), t255927, uint32_t(1)); }); })) ? g0_103626 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t255924, NM(296), SITE(165280), t255925, uint32_t(1)); }); }), cover3_103619, snow2_103620); Value pale2_103628 = ({ const Value t255928[] = {get(L3_103615, NM(49), SITE(165281)), G.WHITE32_4889, Value((0.12 * num(day17_103622)))}; call(G.mixc2_1876, undefined, t255928, uint32_t(3)); }); Value line8_103629 = ({ const Value t255929[] = {({ const Value t255930[] = {soil_103627, ({ const Value t255931 = L3_103615; ({ const Value t255932[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t255931, NM(296), SITE(165282), t255932, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1876, undefined, t255930, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1876, undefined, t255929, uint32_t(3)); }); Value K_103630 = ({ const Value t255939 = made(SHAPE(2459), {c2_103592, b_103593, right_103609, ({ Value t255933 = get(b_103593, NM(8), SITE(165283)); add(t255933, get(b_103593, NM(202), SITE(165284))); }), get(self, NM(681), SITE(165285)), get(w_103601, NM(79), SITE(165286)), made(SHAPE(2460), {({ const Value t255934 = get(self, NM(187), SITE(165287)); truthy(t255934) ? t255934 : Value(0.0); }), t_103605, own9_103610}), own9_103610, Value(std::fabs(num(({ const Value t255935 = get(self, NM(187), SITE(165288)); truthy(t255935) ? t255935 : Value(0.0); })))), ({ const Value t255936 = get(self, NM(187), SITE(165289)); truthy(t255936) ? t255936 : Value(0.0); }), Value(f3_103607), k_103596, Value(dz_103608), PX_103617, PY_103618, Value(up6_103611), yh_103595->v, Value((num(own9_103610) - ((num(get(b_103593, NM(4), SITE(165290))) * num(at15_103598)) / num(k_103596)))), add(own9_103610, Value((({ Value t255937 = get(b_103593, NM(4), SITE(165291)); (num(t255937) * (1.0 - num(at15_103598))); }) / num(k_103596)))), L3_103615, line8_103629, pale2_103628, cover3_103619, h4_103600, get(self, NM(153), SITE(165292)), G.css2_1875, G.mixc2_1876, G.WHITE32_4889, G.LAMP7_4890, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t255938 = get(self, NM(187), SITE(165293)); truthy(t255938) ? t255938 : Value(0.0); }))) * 0.03)), own9_103610, get(get(w_103601, NM(79), SITE(165294)), NM(418), SITE(165295)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_103600, NM(204), SITE(165296))))) * 55.0)))), Value(need3_103624), Value(need3_103624)}); set(self, NM(1029), t255939, SITE(165297)); t255939; });
(void)({ const Value t255940 = global(NM(51), SITE(165298)); ({ const Value t255941[] = {K_103630, made(SHAPE(2461), {at15_103598, foot8_103604, S37_103602, snow2_103620, k_103596})}; invoke(t255940, NM(453), SITE(165299), t255941, uint32_t(2)); }); });
if (truthy(({ const bool t255942 = strip5_103603; !t255942 ? Value(t255942) : get(S37_103602, NM(278), SITE(165300)); }))) {
{
(void)({ const Value t255944 = ({ const Value t255943[] = {get(L3_103615, NM(13), SITE(165301))}; call(G.css2_1875, undefined, t255943, uint32_t(1)); }); set(c2_103592, NM(27), t255944, SITE(165302)); t255944; });
(void)({ const Value t255945 = c2_103592; ({ const Value t255946[] = {get(b_103593, NM(7), SITE(165303)), get(b_103593, NM(8), SITE(165304)), get(b_103593, NM(4), SITE(165305)), get(b_103593, NM(202), SITE(165306))}; invoke(t255945, NM(46), SITE(165307), t255946, uint32_t(4)); }); });
(void)({ const Value t255947 = self; ({ const Value t255948[] = {K_103630, ({ const Value t255949 = L3_103615; ({ const Value t255950[] = {get(S37_103602, NM(1468), SITE(165308))}; invoke(t255949, NM(296), SITE(165309), t255950, uint32_t(1)); }); }), Value(need3_103624), snow2_103620, soil_103627}; invoke(t255947, NM(1423), SITE(165310), t255948, uint32_t(5)); }); });
return K_103630;
}
}
if (strip5_103603) {
{
Value e_103638 = ({ const Value t255954 = ({ Value t255952; t255952 = ({ const Value t255953 = get(get(w_103601, NM(79), SITE(165311)), NM(1376), SITE(165312)); if (t255953.none()) goto L255951; get(t255953, NM(846), SITE(165313)); }); L255951: t255952; }); truthy(t255954) ? t255954 : Value(1.9); });
(void)({ Value t255956 = get(self, NM(681), SITE(165315)); ({ const Value t255955 = get(self, NM(153), SITE(165314)); set(t255956, NM(153), t255955, SITE(165316)); t255955; }); });
Value B13_103639 = ({ Obj* t255957 = object(2); copyInto(t255957, b_103593); t255957->put(NM(202), Value(((num(foot8_103604) - num(get(b_103593, NM(8), SITE(165317)))) + 3.0))); Value{t255957}; });
(void)({ Value t255962 = get(self, NM(681), SITE(165318)); f2075(c2_103592, B13_103639, t255962, made(SHAPE(2462), {add(get(self, NM(78), SITE(165319)), own9_103610), ({ const Value t255958 = get(self, NM(187), SITE(165320)); truthy(t255958) ? t255958 : Value(0.0); }), t_103605, get(self, NM(153), SITE(165321)), at15_103598, base10_103599, Value((-dz_103608)), Value(({ double t255961 = ({ Value t255960 = ({ Value t255959 = yh_103595->v; add(t255959, Value((num(base10_103599) * num(e_103638)))); }); (num(t255960) - num(get(b_103593, NM(8), SITE(165322)))); }); (t255961 / num(get(B13_103639, NM(202), SITE(165323)))); })), TX(1854), Value(0.0), Value((truthy(get(S37_103602, NM(593), SITE(165324))) ? 200.0 : 0.0))})); });
(void)({ const Value t255963 = V4_103616; ({ const Value t255964[] = {K_103630}; invoke(t255963, NM(346), SITE(165325), t255964, uint32_t(1)); }); });
Value as_103640 = ({ const Value t255965 = L3_103615; ({ const Value t255966[] = {({ const Value t255967 = get(S37_103602, NM(1468), SITE(165326)); truthy(t255967) ? t255967 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t255965, NM(296), SITE(165327), t255966, uint32_t(1)); }); });
(void)({ const Value t255968 = self; ({ const Value t255969[] = {K_103630, as_103640, Value(need3_103624), snow2_103620, soil_103627}; invoke(t255968, NM(1423), SITE(165328), t255969, uint32_t(5)); }); });
return K_103630;
}
}
(void)({ const Value t255971 = ({ const Value t255970[] = {get(L3_103615, NM(302), SITE(165329))}; call(G.css2_1875, undefined, t255970, uint32_t(1)); }); set(c2_103592, NM(27), t255971, SITE(165330)); t255971; });
(void)({ const Value t255972 = c2_103592; ({ const Value t255973[] = {get(b_103593, NM(7), SITE(165331)), Value((num(yh_103595->v) - 1.0)), get(b_103593, NM(4), SITE(165332)), Value((({ Value t255975 = ({ Value t255974 = get(b_103593, NM(8), SITE(165333)); add(t255974, get(b_103593, NM(202), SITE(165334))); }); (num(t255975) - num(yh_103595->v)); }) + 1.0))}; invoke(t255972, NM(46), SITE(165335), t255973, uint32_t(4)); }); });
(void)({ Value t255977 = get(b_103593, NM(7), SITE(165336)); Value t255978 = get(b_103593, NM(8), SITE(165337)); Value t255979 = get(b_103593, NM(4), SITE(165338)); f2060(c2_103592, L3_103615, t255977, t255978, t255979, (({ Value t255976 = yh_103595->v; (num(t255976) - num(get(b_103593, NM(8), SITE(165339)))); }) + 1.0), undefined); });
(void)({ const Value t255980 = self; ({ const Value t255981[] = {K_103630}; invoke(t255980, NM(2951), SITE(165340), t255981, uint32_t(1)); }); });
(void)({ const Value t255982 = V4_103616; ({ const Value t255983[] = {K_103630}; invoke(t255982, NM(346), SITE(165341), t255983, uint32_t(1)); }); });
Value tall2_103631 = ({ const Value t255985 = ({ Value t255984 = made(SHAPE(2463), {Value(3.4), Value(1.6)}); element(t255984, get(get(w_103601, NM(79), SITE(165342)), NM(50), SITE(165343))); }); truthy(t255985) ? t255985 : Value(1.0); }); double H6_103632 = ({ Value t255986 = yh_103595->v; (num(t255986) - num(get(b_103593, NM(8), SITE(165344)))); });
for (Walk t255987(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t255987.next();) { const Value t255988 = listOf(t255987.now()); Value e_103641 = element(t255988, 0.0); Value a2_103642 = element(t255988, 1.0); Value sp_103643 = element(t255988, 2.0); Value far7_103644 = element(t255988, 3.0);
{
double veil4_103645 = (1.0 - std::exp(({ double t255989 = ((-3.912) * (truthy(e_103641) ? 1500.0 : 9000.0)); (t255989 / num(get(h4_103600, NM(204), SITE(165345)))); }))); Value col_103646 = ({ const Value t255990[] = {soil_103627, get(L3_103615, NM(302), SITE(165346)), Value(Jmax(num(far7_103644), veil4_103645))}; call(G.mixc2_1876, undefined, t255990, uint32_t(3)); }); double seen2_103647 = (1.0 - num(({ const Value t255991[] = {Value(veil4_103645), Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t255991, uint32_t(3)); })));
if ((seen2_103647 < 0.02)) {
continue;
}
(void)({ const Value t255993 = ({ const Value t255992[] = {col_103646, Value(seen2_103647)}; call(G.css2_1875, undefined, t255992, uint32_t(2)); }); set(c2_103592, NM(27), t255993, SITE(165347)); t255993; });
(void)({ const Value t255994 = c2_103592; invoke(t255994, NM(179), SITE(165348), nullptr, uint32_t(0)); });
(void)({ const Value t255995 = c2_103592; ({ const Value t255996[] = {get(b_103593, NM(7), SITE(165349)), add(yh_103595->v, Value(1.0))}; invoke(t255995, NM(186), SITE(165350), t255996, uint32_t(2)); }); });
double sc_103648 = (60.0 * (truthy(e_103641) ? 0.8 : 1.0)); double off3_103649 = ((num(own9_103610) * num(sp_103643)) * sc_103648);
{ double x_103650 = ({ double t255998 = (num(get(b_103593, NM(7), SITE(165351))) - 8.0); (t255998 - Jmod((Jmod(num(add(get(b_103593, NM(7), SITE(165352)), Value(off3_103649))), 8.0) + 8.0), 8.0)); });
for (; ({ double t255999 = x_103650; less(Value(t255999), add(right_103609, Value(8.0)), 2); }); (void)(x_103650 = (x_103650 + 8.0))) {
{
double u_103651 = ((x_103650 + off3_103649) / sc_103648);
(void)({ const Value t256000 = c2_103592; ({ const Value t256001[] = {Value(x_103650), Value(({ Value t256007 = yh_103595->v; (num(t256007) - Jmin((H6_103632 * 0.7), ({ double t256006 = ({ double t256002 = (H6_103632 * num(a2_103642)); (t256002 * num((truthy(e_103641) ? Value(1.0) : tall2_103631))); }); (t256006 * ({ double t256005 = (0.75 + (0.5 * num(({ const Value t256003[] = {get(w_103601, NM(136), SITE(165353)), add(Value(1501.0), e_103641), Value((u_103651 * 0.5))}; call(G.noise_260, undefined, t256003, uint32_t(3)); })))); (t256005 + (0.25 * num(({ const Value t256004[] = {get(w_103601, NM(136), SITE(165354)), add(Value(1503.0), e_103641), Value((u_103651 * 1.7))}; call(G.noise_260, undefined, t256004, uint32_t(3)); })))); })); }))); }))}; invoke(t256000, NM(185), SITE(165355), t256001, uint32_t(2)); }); });
}
} }
(void)({ const Value t256008 = c2_103592; ({ const Value t256009[] = {right_103609, add(yh_103595->v, Value(1.0))}; invoke(t256008, NM(185), SITE(165356), t256009, uint32_t(2)); }); });
(void)({ const Value t256010 = c2_103592; invoke(t256010, NM(181), SITE(165357), nullptr, uint32_t(0)); });
}
}
{
Value q2_103652 = ({ const Value t256011 = c2_103592; ({ const Value t256012[] = {Value(0.0), yh_103595->v, Value(0.0), ground5_103594}; invoke(t256011, NM(294), SITE(165358), t256012, uint32_t(4)); }); });
(void)({ const Value t256013 = q2_103652; ({ const Value t256014[] = {Value(0.0), ({ const Value t256015[] = {({ const Value t256016[] = {soil_103627, get(L3_103615, NM(302), SITE(165359)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_103600, NM(204), SITE(165360)))))))))}; call(G.mixc2_1876, undefined, t256016, uint32_t(3)); })}; call(G.css2_1875, undefined, t256015, uint32_t(1)); })}; invoke(t256013, NM(45), SITE(165361), t256014, uint32_t(2)); }); });
(void)({ const Value t256017 = q2_103652; ({ const Value t256018[] = {Value(1.0), ({ const Value t256019[] = {soil_103627}; call(G.css2_1875, undefined, t256019, uint32_t(1)); })}; invoke(t256017, NM(45), SITE(165362), t256018, uint32_t(2)); }); });
(void)({ const Value t256020 = q2_103652; set(c2_103592, NM(27), t256020, SITE(165363)); t256020; });
(void)({ const Value t256021 = c2_103592; ({ const Value t256022[] = {get(b_103593, NM(7), SITE(165364)), yh_103595->v, get(b_103593, NM(4), SITE(165365)), Value(({ Value t256024 = ({ Value t256023 = get(b_103593, NM(8), SITE(165366)); add(t256023, get(b_103593, NM(202), SITE(165367))); }); (num(t256024) - num(yh_103595->v)); }))}; invoke(t256021, NM(46), SITE(165368), t256022, uint32_t(4)); }); });
}
(void)({ const Value t256025 = self; ({ const Value t256026[] = {K_103630, ({ const Value t256027 = L3_103615; ({ const Value t256028[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t256027, NM(296), SITE(165369), t256028, uint32_t(1)); }); }), Value(need3_103624), snow2_103620, soil_103627}; invoke(t256025, NM(1423), SITE(165370), t256026, uint32_t(5)); }); });
return K_103630;
}
// function 154642
Value w18242(const Call& c) { (void)c;     Value a2_104004 = c[0]; Value b_104005 = c[1]; 
return Value(({ Value t256738 = get(a2_104004, NM(142), SITE(165922)); (num(t256738) - num(get(b_104005, NM(142), SITE(165923)))); }));
}
// lies 154719
Value w18251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104067 = c[0]; Value S37_104068 = c[1]; 
Value M7_104069 = get(self, NM(3883), SITE(166042));
if (((!truthy(M7_104069) || !equal(get(M7_104069, NM(1810), SITE(166043)), S37_104068)) || ({ Value t256857 = get(M7_104069, NM(1665), SITE(166044)); !equal(t256857, get(self, NM(1665), SITE(166045))); }))) {
{
(void)(M7_104069 = ({ const Value t256858 = construct(global(NM(422), SITE(166046)), nullptr, uint32_t(0)); set(self, NM(3883), t256858, SITE(166047)); t256858; }));
(void)({ const Value t256859 = S37_104068; set(M7_104069, NM(1810), t256859, SITE(166048)); t256859; });
(void)({ Value t256861 = M7_104069; ({ const Value t256860 = get(self, NM(1665), SITE(166049)); set(t256861, NM(1665), t256860, SITE(166050)); t256860; }); });
}
}
Value l_104070 = ({ const Value t256862 = M7_104069; ({ const Value t256863[] = {n3_104067}; invoke(t256862, NM(196), SITE(166051), t256863, uint32_t(1)); }); });
if (!truthy(l_104070)) {
{
if (less(get(M7_104069, NM(197), SITE(166052)), Value(40.0), 1)) {
(void)({ const Value t256864 = M7_104069; invoke(t256864, NM(198), SITE(166053), nullptr, uint32_t(0)); });
}
(void)({ const Value t256865 = M7_104069; ({ const Value t256866[] = {n3_104067, (l_104070 = ({ const Value t256869 = ({ double t256867 = (num(n3_104067) * 50.0); double t256868 = ((num(n3_104067) * 50.0) + 50.0); f4132(S37_104068, Value(t256867), Value(t256868), get(self, NM(1665), SITE(166054))); }); ({ const Value t256870[] = {Value(function(w18252, "", 1, {n3_104067}, 2))}; invoke(t256869, NM(53), SITE(166055), t256870, uint32_t(1)); }); }))}; invoke(t256865, NM(199), SITE(166056), t256866, uint32_t(2)); }); });
}
}
return l_104070;
}
// function 155575
Value w18323(const Call& c) { (void)c;   const Value type_104435 = c.fn->held_()[0];  Value g2_104444 = c[0]; 
return Value(equal(element(g2_104444, 0.0), type_104435));
}
// function 155736
Value w18340(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_104475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at15_104472 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_104471 = c.fn->held_()[2];  Value e_104478 = c[0]; 
if (!truthy(get(self, NM(2901), SITE(167379)))) {
{
(void)(go4_104475->v = made(SHAPE(2488), {get(e_104478, NM(2424), SITE(167380)), get(e_104478, NM(2419), SITE(167381)), get(e_104478, NM(2420), SITE(167382))}));
return undefined;
}
}
if (truthy(at15_104472->v)) {
return undefined;
}
(void)(at15_104472->v = made(SHAPE(2489), {get(e_104478, NM(2424), SITE(167383)), get(e_104478, NM(2419), SITE(167384)), get(self, NM(3896), SITE(167385)), ({ const Value t258133[] = {e_104478}; call(G.fingerTime_46, undefined, t258133, uint32_t(1)); })}));
{ try {
(void)({ const Value t258135 = el2_104471; ({ const Value t258136[] = {get(e_104478, NM(2424), SITE(167386))}; invoke(t258135, NM(2425), SITE(167387), t258136, uint32_t(1)); }); });
}
 catch (Thrown& t258134) { (void)t258134; 
} }
return undefined;
}
// lefty 155822
Value w18354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1760), SITE(167464))) && !!truthy(get(self, NM(149), SITE(167465)))) && equal(get(get(get(self, NM(149), SITE(167466)), NM(79), SITE(167467)), NM(114), SITE(167468)), TX(13))) && !truthy(get(get(self, NM(149), SITE(167469)), NM(122), SITE(167470)))));
}
// resting 155837
Value w18356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t258213; t258213 = ({ const Value t258214 = get(self, NM(467), SITE(167486)); if (t258214.none()) goto L258212; get(t258214, NM(549), SITE(167487)); }); L258212: t258213; }), TX(42)));
}
// word 156144
Value w18379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_104615 = c[0]; 
(void)({ const Value t258763 = get(t_104615, NM(1904), SITE(168119)); set(self, NM(3923), t258763, SITE(168120)); t258763; });
Value g_104616 = ({ const Value t258764 = self; ({ const Value t258765[] = {Value(function(w18380, "", 1, {}, 2))}; invoke(t258764, NM(1488), SITE(168121), t258765, uint32_t(1)); }); });
return (truthy(({ Value t258770; t258770 = ({ const Value t258771 = g_104616; if (t258771.none()) goto L258769; get(t258771, NM(485), SITE(168123)); }); L258769: t258770; })) ? g_104616 : ({ const Value t258768 = ({ const Value t258766 = self; ({ const Value t258767[] = {t_104615}; invoke(t258766, NM(3924), SITE(168122), t258767, uint32_t(1)); }); }); truthy(t258768) ? t258768 : g_104616; }));
}
// function 156423
Value w18416(const Call& c) { (void)c;   const Value x_104680 = c.fn->held_()[0]; const Value X_104834 = c.fn->held_()[1]; const Value Y_104835 = c.fn->held_()[2];  const Value t259635 = listOf(c[0]); Value a2_104836 = element(t259635, 0.0); Value b_104837 = element(t259635, 1.0); Value k_104838 = c[1]; 
return (truthy(k_104838) ? ({ const Value t259636 = x_104680; ({ const Value t259637[] = {add(X_104834, a2_104836), add(Y_104835, b_104837)}; invoke(t259636, NM(185), SITE(169272), t259637, uint32_t(2)); }); }) : ({ const Value t259638 = x_104680; ({ const Value t259639[] = {add(X_104834, a2_104836), add(Y_104835, b_104837)}; invoke(t259638, NM(186), SITE(169273), t259639, uint32_t(2)); }); }));
}
// function 157128
Value w18494(const Call& c) { (void)c;     Value v_105145 = c[0]; 
return element(v_105145, 0.0);
}
// go 157140
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105148 = c[0]; 
(void)(n3_105148 = ({ const Value t260229[] = {n3_105148, Value(0.0), Value((G.PAGES_4961 - 1.0))}; call(G.clamp28_4957, undefined, t260229, uint32_t(3)); }));
if (((equal(get(self, NM(1982), SITE(169742)), Value(0.0)) && less(n3_105148, Value(0.0), 1)) && !equal(get(self, NM(1060), SITE(169743)), TX(3254)))) {
(void)({ const Value t260230 = self; invoke(t260230, NM(486), SITE(169744), nullptr, uint32_t(0)); });
}
(void)({ const Value t260231 = n3_105148; set(self, NM(1982), t260231, SITE(169745)); t260231; });
(void)({ const bool t260232 = true; set(self, NM(2782), Value(t260232), SITE(169746)); t260232; });
(void)({ const Value t260233 = self; invoke(t260233, NM(800), SITE(169747), nullptr, uint32_t(0)); });
return undefined;
}
// log 158662
Value w18617(const Call& c) { (void)c;     Value x_105515 = c[0]; Value k_105516 = c[1]; 
return (equal(k_105516, TX(1330)) ? TX(14740) : TX(14741));
}
// only 158957
Value w18709(const Call& c) { Globals& G = *now_; (void)c;     Value x_105595 = c[0]; 
return ({ const Value t261250 = ({ const Value t261249[] = {x_105595}; call(G.know_5006, undefined, t261249, uint32_t(1)); }); !truthy(t261250) ? t261250 : Value(equal(get(get(x_105595, NM(247), SITE(170715)), NM(3977), SITE(170716)), TX(3248))); });
}
// ask 159211
Value w18776(const Call& c) { (void)c;      
return listed({TX(15374), listed({listed({TX(2284), TX(15375), TX(15376)}), listed({TX(4815), TX(15377), TX(15378)})})});
}
// set 159328
Value w18809(const Call& c) { (void)c;     Value x_105701 = c[0]; 
return (truthy(({ const Value t261343 = listed({TX(3046), TX(2482)}); ({ const Value t261344[] = {get(get(get(x_105701, NM(78), SITE(170874)), NM(2060), SITE(170875)), NM(76), SITE(170876))}; invoke(t261343, NM(305), SITE(170877), t261344, uint32_t(1)); }); })) ? TX(15512) : TX(13906));
}
// r3 159686
Value w18874(const Call& c) { (void)c;     Value x_105764 = c[0]; 
return Value((Jround((num(x_105764) * 1000.0)) / 1000.0));
}
// bikey 159803
Value w18896(const Call& c) { Globals& G = *now_; (void)c;     Value i_105815 = c[0]; 
return Value(equal(({ const Value t261453[] = {i_105815}; call(G.kindOf7_5052, undefined, t261453, uint32_t(1)); }), TX(1327)));
}
// fuelPrice 160234
Value w19007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106021 = c[0]; Value land2_106022 = c[1]; 
Value d_106023 = ({ Value t261844 = ({ const Value t261838[] = {s2_106021}; call(G.stamp2_5142, undefined, t261838, uint32_t(1)); }); add(t261844, Value((num(({ const Value t261841 = ({ const Value t261839 = global(NM(51), SITE(171273)); ({ const Value t261840[] = {G.LAND2_5173}; invoke(t261839, NM(468), SITE(171274), t261840, uint32_t(1)); }); }); ({ const Value t261842[] = {({ const Value t261843[] = {land2_106022}; call(G.landOf3_5175, undefined, t261843, uint32_t(1)); })}; invoke(t261841, NM(382), SITE(171275), t261842, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t261845[] = {Value(({ Value t261849 = get(({ Value t261847 = G.LAND2_5173; element(t261847, ({ const Value t261846[] = {land2_106022}; call(G.landOf3_5175, undefined, t261846, uint32_t(1)); })); }), NM(467), SITE(171276)); (num(t261849) * ({ double t261848 = (1.0 + (0.05 * std::sin((num(d_106023) * 0.9)))); (t261848 + (0.03 * std::sin((num(d_106023) * 2.7)))); })); }))}; call(G.r2_5025, undefined, t261845, uint32_t(1)); });
}
// function 160452
Value w19017(const Call& c) { (void)c;     Value q2_106037 = c[0]; 
return Value((!equal(get(q2_106037, NM(163), SITE(171298)), TX(1327)) && !equal(get(q2_106037, NM(163), SITE(171299)), TX(3108))));
}
// function 160453
Value w19022(const Call& c) { (void)c;     Value q2_106042 = c[0]; 
return Value(less(get(q2_106042, NM(8), SITE(171304)), Value(2000.0), 0));
}
// sellerOf 160456
Value w19031(const Call& c) { Globals& G = *now_; (void)c;     Value line8_106051 = c[0]; 
return ({ const Value t261908 = ({ Value t261901; t261901 = ({ const Value t261907 = ({ const Value t261905 = ({ const Value t261904 = ({ const Value t261902 = global(NM(51), SITE(171317)); ({ const Value t261903[] = {G.SELLER_5195}; invoke(t261902, NM(1329), SITE(171318), t261903, uint32_t(1)); }); }); invoke(t261904, NM(681), SITE(171319), nullptr, uint32_t(0)); }); ({ const Value t261906[] = {Value(function(w19032, "", 1, {line8_106051}, 2))}; invoke(t261905, NM(380), SITE(171320), t261906, uint32_t(1)); }); }); if (t261907.none()) goto L261900; element(t261907, 1.0); }); L261900: t261901; }); !t261908.none() ? t261908 : Value(2.0); });
}
// function 160471
Value w19036(const Call& c) { (void)c;     Value x_106061 = c[0]; 
return Value(!equal(x_106061, TX(64)));
}
// ok 160638
Value w19096(const Call& c) { (void)c;     Value s2_106118 = c[0]; 
return ({ const Value t262014 = get(s2_106118, NM(1427), SITE(171412)); ({ const Value t262015[] = {Value(function(w19097, "", 1, {s2_106118}, 2))}; invoke(t262014, NM(56), SITE(171413), t262015, uint32_t(1)); }); });
}
// title 160640
Value w19105(const Call& c) { (void)c;      
return TX(15688);
}
// ok 160646
Value w19126(const Call& c) { (void)c;      
return Value(true);
}
// free2 160756
Value w19134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106148 = c[0]; 
(void)({ const Value t262065[] = {Value(((!truthy(get(s2_106148, NM(2111), SITE(171461))) && !truthy(get(s2_106148, NM(2070), SITE(171462)))) && !truthy(get(s2_106148, NM(510), SITE(171463))))), TX(15700)}; call(G.need2_5215, undefined, t262065, uint32_t(2)); });
return undefined;
}
// swap 161054
Value w19178(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106279 = c[0]; Value id_106280 = c[1]; Value k_106281 = c[2]; 
(void)({ const Value t262578[] = {s2_106279}; call(G.free2_5216, undefined, t262578, uint32_t(1)); });
Value c2_106282 = ({ const Value t262579[] = {s2_106279, id_106280}; call(G.own8_5143, undefined, t262579, uint32_t(2)); }); Value n3_106283 = ({ Value t262581; t262581 = ({ Value t262583 = ({ const Value t262582 = c2_106282; if (t262582.none()) goto L262580; get(t262582, NM(906), SITE(171843)); }); element(t262583, num(k_106281)); }); L262580: t262581; });
(void)({ const Value t262584[] = {n3_106283, TX(3007)}; call(G.need2_5215, undefined, t262584, uint32_t(2)); });
(void)({ Value t262586 = get(c2_106282, NM(906), SITE(171845)); double t262587 = num(k_106281); ({ const Value t262585 = get(c2_106282, NM(1755), SITE(171844)); put(t262586, Value(t262587), t262585); t262585; }); });
(void)({ const Value t262588 = n3_106283; set(c2_106282, NM(1755), t262588, SITE(171846)); t262588; });
return undefined;
}
// finalNote 161565
Value w19239(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106445 = c[0]; Value f3_106446 = c[1]; Value who4_106447 = c[2]; 
Value k_106448 = ({ Value t263280 = G.CARS4_5039; element(t263280, get(c2_106445, NM(140), SITE(172372))); }); Value best2_106449 = (less(get(k_106448, NM(671), SITE(172374)), Value(0.02), 1) ? get(k_106448, NM(1999), SITE(172373)) : Value(1.0));
if (truthy(get(c2_106445, NM(2000), SITE(172375)))) {
return (!equal(best2_106449, f3_106446) ? TX(15920) : (equal(f3_106446, Value(1.0)) ? TX(15921) : glue({TX(15922), ({ const Value t263281[] = {get(k_106448, NM(671), SITE(172376))}; call(G.sec5_5030, undefined, t263281, uint32_t(1)); }), TX(3331)})));
}
return (equal(who4_106447, TX(2963)) ? element(made(SHAPE(2558), {TX(15923), TX(15924), TX(15925)}), f3_106446) : element(made(SHAPE(2558), {glue({TX(15926), ({ const Value t263282[] = {get(c2_106445, NM(140), SITE(172377)), (equal(({ const Value t263283[] = {get(c2_106445, NM(140), SITE(172378))}; call(G.bodyOf_118, undefined, t263283, uint32_t(1)); }), Value(12.0)) ? TX(15927) : TX(15928)), TX(15929)}; call(G.by2_5056, undefined, t263282, uint32_t(3)); }), TX(15930)}), TX(15931), TX(15932)}), f3_106446));
}
// function 162719
Value w19323(const Call& c) { (void)c;   const Value s2_106601 = c.fn->held_()[0]; const Value x_106619 = c.fn->held_()[1];  Value r_106620 = c[0]; 
return f5438(s2_106601, get(x_106619, NM(163), SITE(172835)), r_106620);
}
// function 162823
Value w19386(const Call& c) { (void)c;   const Value s2_106731 = c.fn->held_()[0]; const Value c2_106734 = c.fn->held_()[1]; const Value j_106753 = c.fn->held_()[2];  Value h4_106755 = c[0]; 
return made(SHAPE(2610), {h4_106755, f5418(s2_106731, c2_106734, j_106753, h4_106755)});
}
// function 162829
Value w19393(const Call& c) { (void)c;   const Value now5_106765 = c.fn->held_()[0];  Value h4_106767 = c[0]; 
return Value(!equal(h4_106767, now5_106765));
}
// diary 162901
Value w19449(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106860 = c[0]; 
Value k_106861 = ({ const Value t264911 = G.TALE_5295; ({ const Value t264912[] = {s2_106860}; invoke(t264911, NM(1953), SITE(174041), t264912, uint32_t(1)); }); }); Value t_106862 = ({ const Value t264916 = ({ Value t264914; t264914 = ({ const Value t264915 = get(s2_106860, NM(2060), SITE(174042)); if (t264915.none()) goto L264913; get(t264915, NM(1395), SITE(174043)); }); L264913: t264914; }); truthy(t264916) ? t264916 : Value(array()); });
return made(SHAPE(2630), {TX(3701), TX(3736), TX(2), G.SCREENS_5288, get(s2_106860, NM(2112), SITE(174044)), ({ Arr* t264917 = array(2); spread(t264917, (truthy(lengthOf(k_106861, SITE(174046))) ? listed({made(SHAPE(2631), {Value(1.0), TX(16412), Value(toStr(lengthOf(k_106861, SITE(174045)))), k_106861, Value(array())})}) : Value(array()))); spread(t264917, (truthy(lengthOf(t_106862, SITE(174049))) ? listed({made(SHAPE(2631), {Value(1.0), TX(16413), Value(toStr(lengthOf(t_106862, SITE(174047)))), ({ const Value t264918 = t_106862; ({ const Value t264919[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t264918, NM(16), SITE(174048), t264919, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t264917}; })});
}
// constructor 162955
Value w19472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_106898 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_106899 = c[0]; 
(void)({ const Value t264962 = app_106899; set(self, NM(3625), t264962, SITE(174086)); t264962; });
(void)({ const Value t264963 = self; set(_Runs_106898->v, NM(979), t264963, SITE(174087)); t264963; });
(void)({ const Value t264964[] = {Value(function(w19473, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2406), SITE(174088)), undefined, t264964, uint32_t(2)); });
return self;
}
// word 163230
Value w19512(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107026 = c[0]; 
Value run9_107027 = get(self, NM(361), SITE(174644));
if ((!truthy(run9_107027) || !equal(get(t_107026, NM(1820), SITE(174645)), Value(1.0)))) {
return null;
}
Value d_107028 = (truthy(get(run9_107027, NM(2059), SITE(174647))) ? ({ const Value t265383 = self; ({ const Value t265384[] = {run9_107027}; invoke(t265383, NM(894), SITE(174646), t265384, uint32_t(1)); }); }) : Value(0.0)); bool on13_107029 = ({ Value t265385 = get(t_107026, NM(72), SITE(174648)); less(t265385, Value((-(equal(get(run9_107027, NM(290), SITE(174649)), TX(3418)) ? 0.4 : 0.5))), 3); });
return (on13_107029 ? TX(2901) : (((less(d_107028, Value((-0.6)), 0) && less(get(t_107026, NM(72), SITE(174653)), Value(0.0), 0)) && less(get(t_107026, NM(72), SITE(174654)), d_107028, 3)) ? glue({get(get(run9_107027, NM(2059), SITE(174650)), NM(65), SITE(174651)), TX(16449)}) : (equal(get(run9_107027, NM(290), SITE(174652)), TX(3418)) ? TX(5056) : TX(5057))));
}
// DECK 164521
Value w19659(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_5382);
}
// LIVE 164525
Value w19663(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_5415;
}
// reach5 164559
Value w19692(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107389 = c[0]; Value X_107390 = c[1]; Value Y_107391 = c[2]; Value both_107392 = c[3]; 
Value d_107393 = ({ const Value t266284 = get(m3_107389, NM(144), SITE(175592)); truthy(t266284) ? t266284 : Value(1.0); }); Value q2_107394 = listed({Value((num(Y_107391) - G.LIE_5361)), ({ const Value t266285[] = {Value(((num(d_107393) * (num(get(m3_107389, NM(7), SITE(175593))) - num(X_107390))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp36_5357, undefined, t266285, uint32_t(3)); })});
double n3_107395 = num(({ const Value t266286 = global(NM(14), SITE(175594)); ({ Arr* t266287 = array(1); spread(t266287, q2_107394); const Value t266287r = invoke(t266286, NM(1789), SITE(175595), t266287->a, uint32_t(t266287->n)); keep(t266287); t266287r; }); })); double f3_107396 = ((n3_107395 > 0.53) ? (0.53 / n3_107395) : 1.0);
(void)({ const Value t266289 = ({ Obj* t266288 = object(3); copyInto(t266288, get(m3_107389, NM(677), SITE(175596))); t266288->put(NM(120), listed({Value((num(element(q2_107394, 0.0)) * f3_107396)), Value((num(element(q2_107394, 1.0)) * f3_107396))})); copyInto(t266288, (truthy(both_107392) ? made(SHAPE(890), {listed({Value((num(element(q2_107394, 0.0)) * f3_107396)), Value(((num(element(q2_107394, 1.0)) * f3_107396) - 0.16))})}) : Value(0.0))); Value{t266288}; }); set(m3_107389, NM(677), t266289, SITE(175597)); t266289; });
return m3_107389;
}
// wood3 164570
Value w19697(const Call& c) { (void)c;     Value p_107402 = c[0]; Value y_107403 = c[1]; 
return ({ const Value t266296 = p_107402; ({ const Value t266297[] = {Value((-0.1)), y_107403, Value(0.14), Value(0.035), TX(4133)}; invoke(t266296, NM(157), SITE(175601), t266297, uint32_t(5)); }); });
}
// function 166149
Value w19910(const Call& c) { (void)c;     Value c2_107853 = c[0]; 
double u_107854 = (Jmod(num(get(c2_107853, NM(152), SITE(176404))), 27.0) / 5.0); const Value t267471 = c2_107853; needObject(t267471); Value P15_107855 = get(t267471, NM(677), SITE(176405)); Value V4_107856 = get(t267471, NM(560), SITE(176406)); Value X_107857 = get(t267471, NM(113), SITE(176407));
if (((u_107854 < 1.0) && !truthy(({ const Value t267472 = listed({TX(2054), TX(3398)}); ({ const Value t267473[] = {get(P15_107855, NM(969), SITE(176408))}; invoke(t267472, NM(305), SITE(176409), t267473, uint32_t(1)); }); })))) {
{
double L3_107858 = ({ Value t267474 = get(P15_107855, NM(326), SITE(176410)); (num(t267474) - num(get(P15_107855, NM(12), SITE(176411)))); });
(void)({ const Value t267475 = get(c2_107853, NM(7), SITE(176412)); invoke(t267475, NM(35), SITE(176413), nullptr, uint32_t(0)); });
(void)({ const Value t267476 = get(c2_107853, NM(7), SITE(176414)); invoke(t267476, NM(179), SITE(176415), nullptr, uint32_t(0)); });
Value z0_107859 = ({ const Value t267477[] = {Value(({ Value t267478 = element(get(P15_107855, NM(472), SITE(176416)), 0.0); (num(t267478) - (equal(get(P15_107855, NM(969), SITE(176417)), TX(1890)) ? 0.6 : 0.4)); }))}; call(X_107857, undefined, t267477, uint32_t(1)); }); Value bin_107860 = ({ const Value t267480 = get(get(P15_107855, NM(54), SITE(176418)), NM(3342), SITE(176419)); !truthy(t267480) ? t267480 : Value(Jmin(num(z0_107859), num(({ const Value t267479[] = {Value((num(get(get(get(P15_107855, NM(54), SITE(176420)), NM(3342), SITE(176421)), NM(7), SITE(176422))) - 0.04))}; call(X_107857, undefined, t267479, uint32_t(1)); })))); });
(void)({ const Value t267481 = get(c2_107853, NM(7), SITE(176423)); ({ const Value t267482[] = {Value(0.0), Value(0.0), ({ const Value t267483 = bin_107860; !t267483.none() ? t267483 : z0_107859; }), get(V4_107856, NM(118), SITE(176424))}; invoke(t267481, NM(244), SITE(176425), t267482, uint32_t(4)); }); });
if (truthy(({ const Value t267484 = bin_107860; !truthy(t267484) ? t267484 : Value(less(z0_107859, bin_107860, 1)); }))) {
(void)({ const Value t267485 = get(c2_107853, NM(7), SITE(176426)); ({ const Value t267486[] = {bin_107860, Value(0.0), Value((num(z0_107859) - num(bin_107860))), Value(({ Value t267487 = get(V4_107856, NM(118), SITE(176427)); (num(t267487) - (1.1 * num(get(V4_107856, NM(163), SITE(176428))))); }))}; invoke(t267485, NM(244), SITE(176429), t267486, uint32_t(4)); }); });
}
if (truthy(({ const Value t267488 = get(P15_107855, NM(2170), SITE(176430)); !truthy(t267488) ? t267488 : Value(!equal(get(P15_107855, NM(969), SITE(176431)), TX(1890))); }))) {
(void)({ const Value t267489 = get(c2_107853, NM(7), SITE(176432)); ({ const Value t267490[] = {({ const Value t267491[] = {add(element(get(P15_107855, NM(472), SITE(176433)), 1.0), Value(0.4))}; call(X_107857, undefined, t267491, uint32_t(1)); }), Value(0.0), Value(Jmax(0.0, ({ Value t267494 = ({ const Value t267492[] = {Value((num(get(P15_107855, NM(2170), SITE(176434))) - 0.12))}; call(X_107857, undefined, t267492, uint32_t(1)); }); (num(t267494) - num(({ const Value t267493[] = {add(element(get(P15_107855, NM(472), SITE(176435)), 1.0), Value(0.4))}; call(X_107857, undefined, t267493, uint32_t(1)); }))); }))), get(V4_107856, NM(118), SITE(176436))}; invoke(t267489, NM(244), SITE(176437), t267490, uint32_t(4)); }); });
}
(void)({ const Value t267495 = get(c2_107853, NM(7), SITE(176438)); invoke(t267495, NM(316), SITE(176439), nullptr, uint32_t(0)); });
(void)({ const Value t267496 = get(c2_107853, NM(253), SITE(176440)); ({ const Value t267497[] = {({ const Value t267498[] = {Value(0.0)}; call(X_107857, undefined, t267498, uint32_t(1)); }), Value(({ Value t267499 = get(V4_107856, NM(118), SITE(176441)); (num(t267499) - (0.55 * num(get(V4_107856, NM(163), SITE(176442))))); })), Value(function(w19911, "", 1, {c2_107853, P15_107855, Value(L3_107858), Value(u_107854)}, 2))}; invoke(t267496, NM(54), SITE(176443), t267497, uint32_t(3)); }); });
(void)({ const Value t267500 = TX(1541); set(get(c2_107853, NM(7), SITE(176444)), NM(27), t267500, SITE(176445)); t267500; });
(void)({ const Value t267501 = get(c2_107853, NM(7), SITE(176446)); invoke(t267501, NM(40), SITE(176447), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 166378
Value w19951(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107970 = c[0]; 
return ({ const Value t267789[] = {p3_107970, Value(0.14), TX(4158)}; call(G.spanner_1778, undefined, t267789, uint32_t(3)); });
}
// function 166957
Value w20004(const Call& c) { (void)c;     Value c2_108108 = c[0]; 
return ({ const Value t268238 = c2_108108; ({ const Value t268239[] = {TX(3863), Value(function(w20005, "", 1, {c2_108108}, 2))}; invoke(t268238, NM(2285), SITE(176981), t268239, uint32_t(2)); }); });
}
// function 166995
Value w20015(const Call& c) { (void)c;   const Value c2_108128 = c.fn->held_()[0];  Value p_108130 = c[0]; 
{ double n3_108133 = 1.0;
for (; (n3_108133 < 5.0); (n3_108133 = (n3_108133 + 1.0))) {
(void)({ const Value t268302 = p_108130; ({ const Value t268303[] = {listed({listed({Value(((-n3_108133) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_108133) * 0.055))})}), TX(16792), Value(0.003)}; invoke(t268302, NM(203), SITE(177058), t268303, uint32_t(3)); }); });
} }
double u_108131 = (0.5 + (0.5 * std::sin((num(get(c2_108128, NM(152), SITE(177059))) * 0.31)))); double y_108132 = ((-0.06) - (0.24 * u_108131));
(void)({ const Value t268304 = p_108130; ({ const Value t268305[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_108132)})}), TX(16793), Value(0.003)}; invoke(t268304, NM(203), SITE(177060), t268305, uint32_t(3)); }); });
(void)({ const Value t268306 = p_108130; ({ const Value t268307[] = {Value((-0.02)), Value(y_108132), Value(0.011), TX(16794), Value(0.0)}; invoke(t268306, NM(142), SITE(177061), t268307, uint32_t(5)); }); });
for (Walk t268308(listed({Value((-1.0)), Value(1.0)})); t268308.next();) { Value d_108134 = t268308.now();
{ double n3_108135 = 0.0;
for (; (n3_108135 < 3.0); (n3_108135 = (n3_108135 + 1.0))) {
(void)({ const Value t268310 = p_108130; ({ const Value t268311[] = {listed({listed({Value((-0.02)), Value(y_108132)}), listed({Value(((-0.02) + (num(d_108134) * 0.018))), Value(((y_108132 + 0.01) - (n3_108135 * 0.009)))})}), TX(16794), Value(0.003)}; invoke(t268310, NM(203), SITE(177062), t268311, uint32_t(3)); }); });
} }
}
return undefined;
}
// weeks2 167004
Value w20016(const Call& c) { (void)c;     Value q2_108136 = c[0]; Value s2_108137 = c[1]; Value L3_108138 = c[2]; 
return made(SHAPE(2674), {Value(Jmod((std::floor((((num(({ const Value t268312 = get(q2_108136, NM(1978), SITE(177063)); truthy(t268312) ? t268312 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_108137), 4.0)), Value(!(Jmod(num(s2_108137), 3.0) == 1.0))});
}
// function 169458
Value w20297(const Call& c) { (void)c;   const Value t0_108880 = c.fn->held_()[0];  Value q2_108881 = c[0]; 
return listed({add(t0_108880, q2_108881), TX(4018), Value((-9.0)), Value(0.3)});
}
// function 169552
Value w20324(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108961 = c[0]; 
const Value t270315 = c2_108961; needObject(t270315); Value P15_108962 = get(t270315, NM(677), SITE(178395)); Value k_108963 = ({ const Value t270316[] = {TX(1048), Value((num(get(P15_108962, NM(12), SITE(178396))) - 0.5))}; construct(G.Way2_5353, t270316, uint32_t(2)); }); Value h4_108964 = ({ const Value t270317[] = {TX(2969), get(P15_108962, NM(475), SITE(178397))}; construct(G.Way2_5353, t270317, uint32_t(2)); }); Value x_108965 = add(get(P15_108962, NM(2257), SITE(178398)), Value(0.45));
(void)({ const Value t270326 = ({ const Value t270324 = ({ const Value t270322 = ({ const Value t270320 = ({ const Value t270318 = k_108963; ({ const Value t270319[] = {add(x_108965, Value(0.25)), Value(1.1)}; invoke(t270318, NM(958), SITE(178399), t270319, uint32_t(2)); }); }); ({ const Value t270321[] = {Value((-1.0))}; invoke(t270320, NM(688), SITE(178400), t270321, uint32_t(1)); }); }); ({ const Value t270323[] = {TX(4163), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.34), Value(0.18)})})})}; invoke(t270322, NM(962), SITE(178401), t270323, uint32_t(3)); }); }); ({ const Value t270325[] = {get(P15_108962, NM(4066), SITE(178402)), Value(1.1), made(SHAPE(122), {TX(717), TX(3990)})}; invoke(t270324, NM(958), SITE(178403), t270325, uint32_t(3)); }); }); ({ const Value t270327[] = {Value(1.0)}; invoke(t270326, NM(688), SITE(178404), t270327, uint32_t(1)); }); });
Value t0_108966 = get(k_108963, NM(152), SITE(178405));
(void)({ const Value t270334 = ({ const Value t270332 = ({ const Value t270330 = ({ const Value t270328 = k_108963; ({ const Value t270329[] = {TX(4015), Value(3.2), made(SHAPE(2682), {TX(717), TX(3990), made(SHAPE(2720), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t270328, NM(962), SITE(178406), t270329, uint32_t(3)); }); }); ({ const Value t270331[] = {add(x_108965, Value(0.25)), Value(1.2), made(SHAPE(122), {TX(717), TX(3990)})}; invoke(t270330, NM(958), SITE(178407), t270331, uint32_t(3)); }); }); ({ const Value t270333[] = {Value((num(get(P15_108962, NM(12), SITE(178408))) - 0.5)), Value(1.2)}; invoke(t270332, NM(958), SITE(178409), t270333, uint32_t(2)); }); }); ({ const Value t270335[] = {Value(1.0)}; invoke(t270334, NM(76), SITE(178410), t270335, uint32_t(1)); }); });
(void)({ const Value t270342 = ({ const Value t270340 = ({ const Value t270338 = ({ const Value t270336 = h4_108964; ({ const Value t270337[] = {Value((num(t0_108966) - 0.4))}; invoke(t270336, NM(975), SITE(178411), t270337, uint32_t(1)); }); }); ({ const Value t270339[] = {Value((-1.0))}; invoke(t270338, NM(688), SITE(178412), t270339, uint32_t(1)); }); }); ({ const Value t270341[] = {TX(856), Value(3.8)}; invoke(t270340, NM(962), SITE(178413), t270341, uint32_t(2)); }); }); invoke(t270342, NM(76), SITE(178414), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {get(k_108963, NM(152), SITE(178415)), listed({listed({Value((num(t0_108966) - 0.2)), TX(1048), TX(16972)}), listed({add(t0_108966, Value(2.0)), TX(2969), TX(16973)})}), Value(array()), Value(function(w20325, "at", 1, {h4_108964, k_108963}, 2))});
}
// function 169668
Value w20363(const Call& c) { (void)c;     Value c2_109061 = c[0]; 
return Value(!looseEqual(get(c2_109061, NM(485), SITE(178596)), null));
}
// function 169811
Value w20386(const Call& c) { (void)c;     Value r_109091 = c[0]; 
if (!truthy(get(r_109091, NM(1251), SITE(178685)))) {
throw Thrown{get(r_109091, NM(2702), SITE(178686))};
}
return ({ const Value t270648 = r_109091; invoke(t270648, NM(1252), SITE(178687), nullptr, uint32_t(0)); });
}
// drop 170294
Value w20442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109272 = c[0]; Value t271211 = c[1]; if (t271211.undef()) t271211 = Value(0.06); Value s2_109273 = t271211; 
(void)({ const Value t271212 = get(self, NM(1392), SITE(179171)); ({ const Value t271213[] = {v_109272}; invoke(t271212, NM(527), SITE(179172), t271213, uint32_t(1)); }); });
if (truthy(({ const bool t271214 = !truthy(get(v_109272, NM(885), SITE(179173))); t271214 ? Value(t271214) : get(v_109272, NM(968), SITE(179174)); }))) {
return undefined;
}
Value a2_109274 = get(get(v_109272, NM(2068), SITE(179175)), NM(3724), SITE(179176));
{ try {
if (({ Value t271216 = get(v_109272, NM(130), SITE(179177)); less(t271216, add(a2_109274, Value(0.005)), 1); })) {
{
(void)({ const Value t271217 = null; set(get(v_109272, NM(885), SITE(179178)), NM(3754), t271217, SITE(179179)); t271217; });
(void)({ const Value t271218 = get(v_109272, NM(885), SITE(179180)); invoke(t271218, NM(984), SITE(179181), nullptr, uint32_t(0)); });
(void)({ const Value t271219 = get(v_109272, NM(265), SITE(179182)); invoke(t271219, NM(3661), SITE(179183), nullptr, uint32_t(0)); });
(void)({ const bool t271220 = true; set(v_109272, NM(968), Value(t271220), SITE(179184)); t271220; });
return undefined;
}
}
(void)({ const Value t271221 = get(get(v_109272, NM(265), SITE(179185)), NM(671), SITE(179186)); ({ const Value t271222[] = {a2_109274}; invoke(t271221, NM(3725), SITE(179187), t271222, uint32_t(1)); }); });
(void)({ const Value t271223 = get(get(v_109272, NM(265), SITE(179188)), NM(671), SITE(179189)); ({ const Value t271224[] = {get(v_109272, NM(503), SITE(179190)), a2_109274}; invoke(t271223, NM(3749), SITE(179191), t271224, uint32_t(2)); }); });
(void)({ const Value t271225 = get(get(v_109272, NM(265), SITE(179192)), NM(671), SITE(179193)); ({ const Value t271226[] = {Value(0.0), add(a2_109274, s2_109273)}; invoke(t271225, NM(3750), SITE(179194), t271226, uint32_t(2)); }); });
(void)({ const Value t271227 = get(v_109272, NM(885), SITE(179195)); ({ const Value t271228[] = {add(add(a2_109274, s2_109273), Value(0.02))}; invoke(t271227, NM(984), SITE(179196), t271228, uint32_t(1)); }); });
}
 catch (Thrown& t271215) { (void)t271215; 
} }
return undefined;
}
// function 170499
Value w20461(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t271491 = listOf(c[0]); Value t_109325 = element(t271491, 0.0); Value w_109326 = element(t271491, 1.0); Value when2_109327 = element(t271491, 2.0); 
return listed({t_109325, w_109326, (truthy(element(G.BY_5591, when2_109327)) ? when2_109327 : ({ Value t271494 = ({ const Value t271493 = get(self, NM(2692), SITE(179487)); Value t271492 = get(t271493, NM(2115), SITE(179485)); if (!truthy(t271492)) { t271492 = Value(object()); set(t271493, NM(2115), t271492, SITE(179486)); } t271492; }); f6214(t271494, w_109326, when2_109327, get(get(self, NM(187), SITE(179488)), NM(145), SITE(179489)), undefined); }))});
}
// function 170502
Value w20463(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_109330 = c[0]; 
return Value(({ Value t271496 = element(l_109330, 1.0); !equal(t271496, ({ const Value t271495[] = {get(self, NM(445), SITE(179490))}; call(G.HOST_5643, undefined, t271495, uint32_t(1)); })); }));
}
// has10 171245
Value f20605(Value f3_109730, Value car3_109727) { 
return ({ const Value t272931 = get(car3_109727, NM(1989), SITE(180919)); ({ const Value t272932[] = {Value(function(w20606, "", 1, {f3_109730}, 2))}; invoke(t272931, NM(56), SITE(180920), t272932, uint32_t(1)); }); });
}
// line7 171957
Value w20717(const Call& c) { (void)c;     Value s2_109993 = c[0]; Value l_109994 = c[1]; 
return ({ const Value t273572 = listed({get(s2_109993, NM(136), SITE(181436)), get(l_109994, NM(8), SITE(181437)), get(l_109994, NM(4), SITE(181438)), ({ const Value t273570 = get(l_109994, NM(152), SITE(181439)); ({ const Value t273571[] = {Value(0.0), Value(24.0)}; invoke(t273570, NM(231), SITE(181440), t273571, uint32_t(2)); }); })}); ({ const Value t273573[] = {TX(583)}; invoke(t273572, NM(17), SITE(181441), t273573, uint32_t(1)); }); });
}
// cloth3 172111
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value p_110106 = c[0]; Value u_110107 = c[1]; Value T5_110108 = c[2]; 
Value C6_110109 = TX(17155); Value xe_110110 = ({ const Value t273754[] = {Value(3.46), Value((-0.86)), u_110107}; call(G.mix34_5710, undefined, t273754, uint32_t(3)); }); double n3_110111 = 22.0; Value L3_110112 = Value(array());
if (less(u_110107, Value(0.985), 0)) {
{
double a0_110115 = (-0.8);
{ double i_110118 = 0.0;
for (; (i_110118 <= n3_110111); (i_110118 = (i_110118 + 1.0))) {
{
Value a2_110119 = ({ const Value t273756[] = {Value(a0_110115), xe_110110, Value((i_110118 / n3_110111))}; call(G.mix34_5710, undefined, t273756, uint32_t(3)); });
(void)({ const Value t273757 = L3_110112; ({ const Value t273758[] = {listed({a2_110119, ({ Value t273761 = add(({ const Value t273759[] = {({ const Value t273760[] = {a2_110119, Value((-0.72)), Value(3.36)}; call(G.clamp48_5709, undefined, t273760, uint32_t(3)); })}; call(G.topAt_5731, undefined, t273759, uint32_t(1)); }), Value(0.045)); add(t273761, Value(((i_110118 == n3_110111) ? (-0.03) : (0.012 * std::sin((num(a2_110119) * 7.0)))))); })})}; invoke(t273757, NM(2), SITE(181514), t273758, uint32_t(1)); }); });
}
} }
Value hand7_110116 = (less(u_110107, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_110107)))), Value(1.02)}) : null); Value low9_110117 = Value(array());
{ double i_110120 = n3_110111;
for (; (i_110120 >= 0.0); (i_110120 = (i_110120 - 1.0))) {
{
Value a2_110121 = ({ const Value t273763[] = {Value((a0_110115 - 0.04)), add(xe_110110, Value((0.07 * (1.0 - num(u_110107))))), Value((i_110120 / n3_110111))}; call(G.mix34_5710, undefined, t273763, uint32_t(3)); });
(void)({ const Value t273764 = low9_110117; ({ const Value t273765[] = {listed({a2_110121, Value(({ double t273766 = f20746(a2_110121, u_110107); (t273766 + ((less(u_110107, Value(0.0), 1) && (i_110120 > (n3_110111 - 3.0))) ? ((0.1 * ((i_110120 - n3_110111) + 3.0)) * num(u_110107)) : 0.0)); }))})}; invoke(t273764, NM(2), SITE(181515), t273765, uint32_t(1)); }); });
}
} }
(void)({ const Value t273767 = p_110106; ({ const Value t273768[] = {({ Arr* t273769 = array(3); spread(t273769, L3_110112); spread(t273769, low9_110117); spread(t273769, (truthy(hand7_110116) ? listed({listed({Value((-1.0)), Value(0.25)}), hand7_110116, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t273769}; }), ({ const Value t273770 = p_110106; ({ const Value t273771[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(17156)}), listed({Value(0.45), C6_110109}), listed({Value(1.0), TX(17157)})}; invoke(t273770, NM(265), SITE(181516), t273771, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t273767, NM(253), SITE(181517), t273768, uint32_t(4)); }); });
{ double i_110122 = 1.0;
for (; (i_110122 < 13.0); (i_110122 = (i_110122 + 1.0))) {
{
Value a2_110123 = ({ const Value t273773[] = {Value(a0_110115), xe_110110, Value((i_110122 / 13.0))}; call(G.mix34_5710, undefined, t273773, uint32_t(3)); }); Value y_110124 = ({ const Value t273774[] = {({ const Value t273775[] = {a2_110123, Value((-0.72)), Value(3.36)}; call(G.clamp48_5709, undefined, t273775, uint32_t(3)); })}; call(G.topAt_5731, undefined, t273774, uint32_t(1)); }); double w_110125 = (0.05 * std::sin((i_110122 * 2.7))); double e_110126 = (0.5 + (0.5 * std::sin((i_110122 * 4.1))));
(void)({ const Value t273776 = p_110106; ({ const Value t273777[] = {listed({listed({a2_110123, add(y_110124, Value(0.02))}), listed({add(a2_110123, Value(w_110125)), ({ const Value t273778[] = {y_110124, Value(0.2), Value(0.5)}; call(G.mix34_5710, undefined, t273778, uint32_t(3)); })}), listed({add(a2_110123, Value((w_110125 * 1.7))), Value((f20746(a2_110123, u_110107) + 0.02))})}), glue({TX(17158), Value((0.16 + (0.16 * e_110126))), TX(22)}), Value((0.018 + (0.014 * e_110126)))}; invoke(t273776, NM(203), SITE(181518), t273777, uint32_t(3)); }); });
(void)({ const Value t273779 = p_110106; ({ const Value t273780[] = {listed({listed({add(a2_110123, Value(0.05)), Value((num(y_110124) - 0.02))}), listed({add(add(a2_110123, Value(0.05)), Value(w_110125)), ({ const Value t273781[] = {y_110124, Value(0.2), Value(0.45)}; call(G.mix34_5710, undefined, t273781, uint32_t(3)); })})}), TX(17159), Value(0.02)}; invoke(t273779, NM(203), SITE(181519), t273780, uint32_t(3)); }); });
}
} }
(void)({ const Value t273782 = p_110106; ({ const Value t273783[] = {({ const Value t273784[] = {Value(a0_110115), xe_110110, Value(0.42)}; call(G.mix34_5710, undefined, t273784, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_110110) - a0_110115)) * 0.2))), Value(0.3), TX(17160), TX(17161), Value(0.0), Value(0.008)}; invoke(t273782, NM(157), SITE(181520), t273783, uint32_t(8)); }); });
if (truthy(hand7_110116)) {
for (Walk t273785(listed({Value(0.3), Value(0.6)})); t273785.next();) { Value q2_110127 = t273785.now();
(void)({ const Value t273786 = p_110106; ({ const Value t273787[] = {listed({listed({({ const Value t273788[] = {Value((-0.8)), element(hand7_110116, 0.0), q2_110127}; call(G.mix34_5710, undefined, t273788, uint32_t(3)); }), ({ const Value t273789[] = {Value(1.05), element(hand7_110116, 1.0), q2_110127}; call(G.mix34_5710, undefined, t273789, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_110127)))), Value(0.3)})}), TX(17162), Value(0.014)}; invoke(t273786, NM(203), SITE(181521), t273787, uint32_t(3)); }); });
}
}
}
}
if (less(u_110107, Value(0.03), 1)) {
{
double w_110128 = (0.16 + (0.36 * num(u_110107))); double h4_110129 = (0.1 + (0.3 * num(u_110107))); double x_110130 = (-0.93);
(void)({ const Value t273790 = get(p_110106, NM(7), SITE(181522)); invoke(t273790, NM(179), SITE(181523), nullptr, uint32_t(0)); });
(void)({ const Value t273791 = get(p_110106, NM(7), SITE(181524)); ({ const Value t273792[] = {Value((x_110130 - w_110128)), Value((-0.05))}; invoke(t273791, NM(186), SITE(181525), t273792, uint32_t(2)); }); });
{ double i_110131 = 0.0;
for (; (i_110131 <= 12.0); (i_110131 = (i_110131 + 1.0))) {
{
double e_110132 = (i_110131 / 12.0);
(void)({ const Value t273794 = get(p_110106, NM(7), SITE(181526)); ({ const Value t273795[] = {Value(((x_110130 - w_110128) + ((2.0 * w_110128) * e_110132))), Value(((-0.05) + ((Jpow(std::sin((e_110132 * M_PI)), 0.7) * h4_110129) * (1.0 + (0.16 * std::sin(((i_110131 * 2.3) + 1.0)))))))}; invoke(t273794, NM(185), SITE(181527), t273795, uint32_t(2)); }); });
}
} }
(void)({ const Value t273796 = get(p_110106, NM(7), SITE(181528)); invoke(t273796, NM(184), SITE(181529), nullptr, uint32_t(0)); });
(void)({ Value t273800 = get(p_110106, NM(7), SITE(181531)); ({ const Value t273799 = ({ const Value t273797 = p_110106; ({ const Value t273798[] = {Value(0.0), Value(h4_110129), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(17156)}), listed({Value(1.0), TX(17163)})}; invoke(t273797, NM(265), SITE(181530), t273798, uint32_t(6)); }); }); set(t273800, NM(27), t273799, SITE(181532)); t273799; }); });
(void)({ const Value t273801 = get(p_110106, NM(7), SITE(181533)); invoke(t273801, NM(181), SITE(181534), nullptr, uint32_t(0)); });
(void)({ const Value t273802 = p_110106; ({ const Value t273803[] = {Value(1.0), Value(0.012)}; invoke(t273802, NM(268), SITE(181535), t273803, uint32_t(2)); }); });
{ double i_110133 = 0.0;
for (; (i_110133 < 6.0); (i_110133 = (i_110133 + 1.0))) {
(void)({ const Value t273805 = p_110106; ({ const Value t273806[] = {listed({listed({Value(((x_110130 - (w_110128 * 0.8)) + ((i_110133 * w_110128) * 0.3))), Value(0.0)}), listed({Value(((x_110130 - (w_110128 * 0.6)) + ((i_110133 * w_110128) * 0.26))), Value((h4_110129 * (0.35 + (0.35 * Jpow(std::sin((i_110133 * 1.9)), 2.0)))))}), listed({Value(((x_110130 - (w_110128 * 0.3)) + ((i_110133 * w_110128) * 0.2))), Value((h4_110129 * 0.3))})}), TX(17164), Value(0.014)}; invoke(t273805, NM(203), SITE(181536), t273806, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// turning 172989
Value w20854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_110543 = get(self, NM(152), SITE(182377));
return ({ const bool t275046 = (equal(get(self, NM(131), SITE(182378)), TX(3097)) && !truthy(get(self, NM(361), SITE(182379)))); !t275046 ? Value(t275046) : ({ const Value t275045 = ({ const Value t275043 = G.TRY2_5735; ({ const Value t275044[] = {Value(function(w20855, "", 1, {t_110543}, 2))}; invoke(t275043, NM(56), SITE(182380), t275044, uint32_t(1)); }); }); truthy(t275045) ? t275045 : Value(less(t_110543, Value(G.START4_5736), 3)); }); });
}
// function 174057
Value w20997(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111188 = num(c.fn->held_()[0]); const double H6_111189 = num(c.fn->held_()[1]); const double r_111190 = num(c.fn->held_()[2]); const Value q2_111180 = c.fn->held_()[3]; const Value tip2_111187 = c.fn->held_()[4]; const Value arm3_111181 = c.fn->held_()[5];  Value p4_111195 = c[0]; 
return ({ const Value t276630 = p4_111195; ({ const Value t276631[] = {Value((-W9_111188)), Value(0.0), Value(function(w20998, "", 1, {Value(H6_111189), Value(W9_111188), Value(r_111190), q2_111180, tip2_111187, arm3_111181, self}, 2))}; invoke(t276630, NM(457), SITE(183681), t276631, uint32_t(3)); }); });
}
// function 174457
Value w21044(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_111418 = c.fn->held_()[0]; const Value lit7_111419 = c.fn->held_()[1];  Value p2_111420 = c[0]; 
if (!truthy(b_111418)) {
(void)({ const Value t277188 = p2_111420; ({ const Value t277189[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t277188, NM(340), SITE(184058), t277189, uint32_t(4)); }); });
}
(void)({ const Value t277190[] = {p2_111420, Value(0.215), made(SHAPE(284), {Value(toStr(get(get(self, NM(247), SITE(184059)), NM(3230), SITE(184060))))})}; call(G.trophy_5686, undefined, t277190, uint32_t(3)); });
if (less(lit7_111419, Value(0.02), 1)) {
(void)({ const Value t277191 = p2_111420; ({ const Value t277192[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_111419)))}; invoke(t277191, NM(239), SITE(184061), t277192, uint32_t(5)); }); });
}
return undefined;
}
// heardrival 174920
Value w21108(const Call& c) { (void)c;     Value q2_111687 = c[0]; 
return made(SHAPE(2811), {TX(752), Value(9.4), Value(8.0), listed({TX(3398), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4481), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4671), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(827), Value((-15.0)), Value(0.3)})}), Value(function(w21109, "live", 2, {q2_111687}, 2))});
}
// back 175200
Value w21154(const Call& c) { Globals& G = *now_; (void)c;     Value p_111809 = c[0]; Value w_111810 = c[1]; Value h4_111811 = c[2]; 
return ({ const Value t278113[] = {p_111809, w_111810, h4_111811, made(SHAPE(2823), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_5863, undefined, t278113, uint32_t(4)); });
}
// oil 175245
Value w21163(const Call& c) { (void)c;     Value q2_111829 = c[0]; 
return made(SHAPE(2808), {Value(10.2), Value(8.6), listed({TX(3417), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4455), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1088), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4598), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4477), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w21164, "live", 2, {q2_111829}, 2))});
}
// function 175623
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111992 = c[0]; 
(void)({ const Value t278699 = p2_111992; ({ const Value t278700[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7179), G.INK21_5837, Value(0.01)}; invoke(t278699, NM(157), SITE(184641), t278700, uint32_t(7)); }); });
{ Box* i_111993 = box(Value(0.0));
for (bool t278701 = false;; t278701 = true) { if (t278701) { i_111993 = box(i_111993->v); (i_111993->v = Value((num(i_111993->v) + 1.0)));
 } if (!less(i_111993->v, Value(7.0), 0)) break;
(void)({ const Value t278702 = p2_111992; ({ const Value t278703[] = {Value((0.14 + (num(i_111993->v) * 0.16))), Value(0.16), Value(function(w21229, "", 1, {Value(reinterpret_cast<uint64_t>(i_111993), 0)}, 2)), Value(0.0)}; invoke(t278702, NM(457), SITE(184642), t278703, uint32_t(4)); }); });
} }
return undefined;
}
// function 175886
Value w21276(const Call& c) { (void)c;   const Value E2_112113 = c.fn->held_()[0]; const Value t_112115 = c.fn->held_()[1];  Value p2_112122 = c[0]; 
return ({ const Value t279048 = E2_112113; ({ const Value t279049[] = {p2_112122, t_112115}; invoke(t279048, NM(510), SITE(184875), t279049, uint32_t(2)); }); });
}
// function 176236
Value w21295(const Call& c) { (void)c;   const Value a2_112226 = c.fn->held_()[0]; const Value h4_112229 = c.fn->held_()[1]; const Value b_112227 = c.fn->held_()[2]; const Value y_112228 = c.fn->held_()[3];  Value p2_112231 = c[0]; 
(void)({ const Value t279208 = TX(17829); set(get(p2_112231, NM(7), SITE(184938)), NM(178), t279208, SITE(184939)); t279208; });
(void)({ Value t279212 = get(p2_112231, NM(7), SITE(184941)); ({ const Value t279211 = ({ const Value t279209 = p2_112231; ({ const Value t279210[] = {Value(0.008)}; invoke(t279209, NM(4), SITE(184940), t279210, uint32_t(1)); }); }); set(t279212, NM(182), t279211, SITE(184942)); t279211; }); });
(void)({ const Value t279213 = get(p2_112231, NM(7), SITE(184943)); invoke(t279213, NM(179), SITE(184944), nullptr, uint32_t(0)); });
{ double x_112232 = (num(a2_112226) - num(h4_112229));
for (; less(Value(x_112232), b_112227, 0); (void)(x_112232 = (x_112232 + 0.11))) {
{
(void)({ const Value t279215 = get(p2_112231, NM(7), SITE(184945)); ({ const Value t279216[] = {Value(x_112232), y_112228}; invoke(t279215, NM(186), SITE(184946), t279216, uint32_t(2)); }); });
(void)({ const Value t279217 = get(p2_112231, NM(7), SITE(184947)); ({ const Value t279218[] = {add(Value(x_112232), h4_112229), add(y_112228, h4_112229)}; invoke(t279217, NM(185), SITE(184948), t279218, uint32_t(2)); }); });
(void)({ const Value t279219 = get(p2_112231, NM(7), SITE(184949)); ({ const Value t279220[] = {add(Value(x_112232), h4_112229), y_112228}; invoke(t279219, NM(186), SITE(184950), t279220, uint32_t(2)); }); });
(void)({ const Value t279221 = get(p2_112231, NM(7), SITE(184951)); ({ const Value t279222[] = {Value(x_112232), add(y_112228, h4_112229)}; invoke(t279221, NM(185), SITE(184952), t279222, uint32_t(2)); }); });
}
} }
(void)({ const Value t279223 = get(p2_112231, NM(7), SITE(184953)); invoke(t279223, NM(183), SITE(184954), nullptr, uint32_t(0)); });
return undefined;
}
// KITCHEN 176347
Value w21316(const Call& c) { (void)c;     Value t279403 = c[0]; if (t279403.undef()) t279403 = Value(object()); const Value t279404 = t279403; needObject(t279404); Value stop2_112337 = get(t279404, NM(984), SITE(185034)); Value morning_112338 = get(t279404, NM(4124), SITE(185035)); 
return made(SHAPE(2846), {(truthy(morning_112338) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_112338) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_112338) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_112337) ? listed({listed({Value(1.4), TX(4477), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4486), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4486), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4486), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4486), Value((-18.0)), Value(0.7)})})), Value(function(w21317, "back", 3, {morning_112338, stop2_112337}, 2)), Value(function(w21320, "live", 3, {stop2_112337, morning_112338}, 2)), (truthy(morning_112338) ? null : Value(function(w21323, "", 1, {}, 2)))});
}
// HALL4 176445
Value w21334(const Call& c) { (void)c;     Value kind3_112377 = c[0]; 
return made(SHAPE(1080), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4482), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w21335, "back", 4, {}, 2)), Value(function(w21338, "live", 3, {kind3_112377}, 2)), Value(function(w21339, "over", 1, {}, 2))});
}
// function 177108
Value w21453(const Call& c) { (void)c;     Value p2_112655 = c[0]; 
(void)({ const Value t280475 = p2_112655; ({ const Value t280476[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17131)}; invoke(t280475, NM(157), SITE(185512), t280476, uint32_t(5)); }); });
(void)({ const Value t280477 = p2_112655; ({ const Value t280478[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17131)}; invoke(t280477, NM(157), SITE(185513), t280478, uint32_t(5)); }); });
return undefined;
}
// over 177140
Value w21458(const Call& c) { (void)c;     Value p_112666 = c[0]; Value t_112667 = c[1]; Value q3_112668 = c[2]; 
if (truthy(({ const Value t280515 = ({ const Value t280509 = q3_112668; ({ const Value t280510[] = {TX(15396), TX(3047)}; invoke(t280509, NM(4125), SITE(185525), t280510, uint32_t(2)); }); }); !truthy(t280515) ? t280515 : Value(equal(({ Value t280512; t280512 = ({ const Value t280514 = ({ const Value t280513 = get(q3_112668, NM(328), SITE(185526)); if (t280513.none()) goto L280511; get(t280513, NM(201), SITE(185527)); }); if (t280514.none()) goto L280511; get(t280514, NM(473), SITE(185528)); }); L280511: t280512; }), TX(3047))); }))) {
{
(void)({ const Value t280516 = p_112666; ({ const Value t280517[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t280516, NM(239), SITE(185529), t280517, uint32_t(6)); }); });
(void)({ const Value t280518 = p_112666; ({ const Value t280519[] = {Value(6.95), Value(0.8), Value(0.07), TX(17376), Value(0.0)}; invoke(t280518, NM(142), SITE(185530), t280519, uint32_t(5)); }); });
}
}
(void)({ const Value t280520 = p_112666; ({ const Value t280521[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t280520, NM(239), SITE(185531), t280521, uint32_t(5)); }); });
return undefined;
}
// function 177264
Value w21476(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112712 = c[0]; 
return ({ const Value t280680[] = {p2_112712, Value(2.0)}; call(G.lying_1753, undefined, t280680, uint32_t(2)); });
}
// function 177724
Value w21559(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112979 = c[0]; 
(void)({ const Value t281326 = p2_112979; ({ const Value t281327[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17447), G.INK22_5892, Value(0.004)}; invoke(t281326, NM(246), SITE(185904), t281327, uint32_t(7)); }); });
(void)({ const Value t281328 = p2_112979; ({ const Value t281329[] = {TX(18197), TX(17447), G.INK22_5892, Value(0.004)}; invoke(t281328, NM(247), SITE(185905), t281329, uint32_t(4)); }); });
(void)({ const Value t281330 = p2_112979; ({ const Value t281331[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3803), Value(0.0)}; invoke(t281330, NM(157), SITE(185906), t281331, uint32_t(6)); }); });
return undefined;
}
// function 178031
Value w21628(const Call& c) { (void)c;     Value p3_113191 = c[0]; 
(void)({ const Value t281835 = p3_113191; ({ const Value t281836[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(17907), Value(0.006), Value(0.003)}; invoke(t281835, NM(157), SITE(186147), t281836, uint32_t(8)); }); });
(void)({ const Value t281837 = p3_113191; ({ const Value t281838[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(17907), Value(0.004), Value(0.003)}; invoke(t281837, NM(157), SITE(186148), t281838, uint32_t(8)); }); });
(void)({ const Value t281839 = p3_113191; ({ const Value t281840[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(17907), Value(0.003)}; invoke(t281839, NM(203), SITE(186149), t281840, uint32_t(3)); }); });
return undefined;
}
// subtract 178262
Value w21676(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113342 = c[0]; 
return ({ const Value t282171[] = {Value(0.56), Value(0.0), Value(function(w21677, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(786), Value((-8.0)), Value(0.5)})}), Value(function(w21678, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t282171, uint32_t(4)); });
}
// live 178303
Value w21687(const Call& c) { Globals& G = *now_; (void)c;     Value p_113371 = c[0]; Value t_113372 = c[1]; Value q3_113373 = c[2]; 
Value y_113374 = get(q3_113373, NM(220), SITE(186336));
(void)({ Value t282235 = ({ const Value t282232[] = {q3_113373, Value(1.25)}; call(G.pit2_5939, undefined, t282232, uint32_t(2)); }); f6337(p_113371, TX(2859), 0.62, t282235, 1.25, made(SHAPE(2936), {t_113372, TX(4771), ({ const Value t282233 = q3_113373; ({ const Value t282234[] = {TX(2859), t_113372}; invoke(t282233, NM(2356), SITE(186337), t282234, uint32_t(2)); }); }), ((Jmod(num(t_113372), 6.0) < 3.4) ? TX(2808) : TX(2)), Value((-0.8)), (less(t_113372, Value(5.0), 1) ? TX(4731) : TX(2))})); });
{ double i_113375 = 0.0;
for (; (i_113375 < 14.0); (i_113375 = (i_113375 + 1.0))) {
{
double u_113376 = Jmod(num(({ double t282238 = (num(t_113372) * 0.04); add(Value(t282238), ({ const Value t282237[] = {Value(i_113375), Value(5.0)}; call(G.hash_259, undefined, t282237, uint32_t(2)); })); })), 1.0);
(void)({ const Value t282239 = p_113371; ({ const Value t282240[] = {Value(({ double t282244 = (0.5 + (0.9 * num(({ const Value t282241[] = {Value(i_113375), Value(1.0)}; call(G.hash_259, undefined, t282241, uint32_t(2)); })))); (t282244 + (0.05 * num(({ const Value t282242[] = {Value(({ double t282243 = (num(t_113372) * 0.5); (t282243 + i_113375); }))}; call(G.sin11_5895, undefined, t282242, uint32_t(1)); })))); })), Value((num(y_113374) * u_113376)), Value(0.004), TX(18329), Value(0.0)}; invoke(t282239, NM(142), SITE(186338), t282240, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 180840
Value w22096(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285426 = G.host3_5989; ({ const Value t285427[] = {TX(2815), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285426, NM(2386), SITE(189589), t285427, uint32_t(2)); }); });
}
// function 180923
Value w22117(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285504 = G.tour_6259; ({ const Value t285505[] = {TX(1854), Value(({ Value t285506 = add(get(get(G.tour_6259, NM(199), SITE(189664)), NM(79), SITE(189665)), Value(1.0)); Jmod(num(t285506), num(lengthOf(G.LANDS6_4934, SITE(189666)))); }))}; invoke(t285504, NM(476), SITE(189667), t285505, uint32_t(2)); }); });
(void)({ const Value t285507 = G.tour_6259; invoke(t285507, NM(398), SITE(189668), nullptr, uint32_t(0)); });
(void)call(G.homeland_6172, undefined, nullptr, uint32_t(0));
(void)({ const Value t285508[] = {({ Value t285511 = add(({ Value t285509 = G.LANDS6_4934; element(t285509, get(get(G.tour_6259, NM(199), SITE(189669)), NM(79), SITE(189670))); }), TX(2845)); add(t285511, ({ Value t285510 = G.LINES6_4935; element(t285510, get(get(G.tour_6259, NM(199), SITE(189671)), NM(79), SITE(189672))); })); }), TX(2), Value(4000.0)}; call(G.say4_7485, undefined, t285508, uint32_t(3)); });
if (equal(G.sheet9_6210, TX(2870))) {
(void)f6414(TX(2870), Value(true));
}
return undefined;
}
// function 180966
Value w22132(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285535 = get(G.S36_6008, NM(1847), SITE(189688)); truthy(t285535) ? t285535 : f6421(TX(223), undefined); });
}
// showName 181237
Value w22162(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285689 = get(G.body2_5982, NM(18), SITE(189864)); ({ const Value t285690[] = {TX(13970)}; invoke(t285689, NM(240), SITE(189865), t285690, uint32_t(1)); }); });
(void)({ const Value t285691[] = {G.namedT_6203}; call(global(NM(1250), SITE(189866)), undefined, t285691, uint32_t(1)); });
(void)(G.namedT_6203 = ({ const Value t285692[] = {Value(function(w22163, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1073), SITE(189867)), undefined, t285692, uint32_t(2)); }));
return undefined;
}
// function 181464
Value w22268(const Call& c) { Globals& G = *now_; (void)c;     Value e_114305 = c[0]; 
Value k_114306 = get(get(get(e_114305, NM(3647), SITE(190428)), NM(80), SITE(190429)), NM(78), SITE(190430));
if (!truthy(k_114306)) {
return undefined;
}
Value v_114307 = ({ const Value t286281[] = {get(e_114305, NM(3647), SITE(190431))}; call(G.worth2_6256, undefined, t286281, uint32_t(1)); });
if (truthy(({ const Value t286282 = k_114306; ({ const Value t286283[] = {TX(19155)}; invoke(t286282, NM(379), SITE(190432), t286283, uint32_t(1)); }); }))) {
{
if (equal(k_114306, TX(18909))) {
(void)({ Value t286286 = G.tour_6259; ({ const Value t286285 = add(Value((std::floor((num(({ const Value t286284 = get(G.tour_6259, NM(132), SITE(190433)); truthy(t286284) ? t286284 : Value(0.0); })) / 24.0)) * 24.0)), v_114307); set(t286286, NM(132), t286285, SITE(190434)); t286285; }); });
} else {
(void)({ const Value t286287 = G.tour_6259; ({ const Value t286288[] = {({ const Value t286289 = k_114306; ({ const Value t286290[] = {Value(4.0)}; invoke(t286289, NM(231), SITE(190435), t286290, uint32_t(1)); }); }), v_114307}; invoke(t286287, NM(476), SITE(190436), t286288, uint32_t(2)); }); });
}
return call(G.labels_6257, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_114306, TX(5069))) {
{
(void)({ const Value t286291 = v_114307; set(G.S36_6008, NM(2398), t286291, SITE(190437)); t286291; });
(void)({ const Value t286292 = G.store4_4747; ({ const Value t286293[] = {TX(5069), v_114307}; invoke(t286292, NM(199), SITE(190438), t286293, uint32_t(2)); }); });
}
} else {
if (equal(k_114306, TX(41))) {
{
(void)({ const Value t286294 = G.store4_4747; ({ const Value t286295[] = {add(TX(14132), get(G.S36_6008, NM(140), SITE(190439))), ({ Obj* t286296 = object(2); copyInto(t286296, ({ const Value t286297 = G.store4_4747; ({ const Value t286298[] = {add(TX(14132), get(G.S36_6008, NM(140), SITE(190440))), Value(object())}; invoke(t286297, NM(196), SITE(190441), t286298, uint32_t(2)); }); })); t286296->put(NM(467), Value(Jmax(0.1, num(v_114307)))); Value{t286296}; })}; invoke(t286294, NM(199), SITE(190442), t286295, uint32_t(2)); }); });
(void)({ const double t286299 = Jmax(0.1, num(v_114307)); set(get(get(G.S36_6008, NM(970), SITE(190443)), NM(2193), SITE(190444)), NM(467), Value(t286299), SITE(190445)); t286299; });
(void)({ const Value t286300 = G.host3_5989; ({ const Value t286301[] = {TX(2815), made(SHAPE(1096), {Value(13.0), Value(Jmax(0.1, num(v_114307)))})}; invoke(t286300, NM(2386), SITE(190446), t286301, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t286302 = v_114307; put(get(G.S36_6008, NM(629), SITE(190447)), k_114306, t286302); t286302; });
(void)({ const Value t286303 = G.store4_4747; ({ const Value t286304[] = {TX(2458), get(G.S36_6008, NM(629), SITE(190448))}; invoke(t286303, NM(199), SITE(190449), t286304, uint32_t(2)); }); });
}
}
}
if (!equal(k_114306, TX(41))) {
(void)f6377();
}
(void)call(G.labels_6257, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182061
Value w22367(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6165, undefined, nullptr, uint32_t(0));
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f8, "clocks.js:202 ringed"},
{(const void*)f40, "townfolk.js:36 at15"},
{(const void*)f64, "flow.js:16 gust"},
{(const void*)f108, "mould.js:22 over22"},
{(const void*)w144, "germanykit.js:9 path"},
{(const void*)f187, "waterface.js:10 driftOf"},
{(const void*)w213, "germanyview.js:108 function"},
{(const void*)f218, "germanyview.js:113 at15"},
{(const void*)w230, "germanchurches.js:51 function"},
{(const void*)w341, "road.js:121 function"},
{(const void*)f384, "road.js:166 free4"},
{(const void*)w400, "road.js:26 function"},
{(const void*)f442, "road.js:182 across3"}, {(const void*)w442, "road.js:182 across3"},
{(const void*)w467, "road.js:217 function"},
{(const void*)w482, "road.js:239 function"},
{(const void*)f488, "roadlean.js:36 trip"},
{(const void*)f548, "roadcars.js:142 pool4"},
{(const void*)w553, "roadcars.js:171 function"},
{(const void*)f618, "figure.js:200 rect"},
{(const void*)w624, "figure.js:205 carton"},
{(const void*)w702, "figure.js:215 harp"},
{(const void*)f723, "fauna.js:157 ear"},
{(const void*)f755, "fauna.js:273 fowl"},
{(const void*)f785, "wildkin.js:79 face"},
{(const void*)w801, "roadbeasts.js:46 function"},
{(const void*)w834, "stationroom.js:73 function"},
{(const void*)w917, "roadstop.js:73 function"},
{(const void*)w974, "restplace.js:84 function"},
{(const void*)w1018, "stationlocal.js:70 function"},
{(const void*)g1132, "stationlocal.js:140 function"}, {(const void*)w1132, "stationlocal.js:140 function"},
{(const void*)w1144, "stationlocal.js:149 function"},
{(const void*)w1200, "stationwild.js:19 function"},
{(const void*)g1213, "stationwild.js:26 function"}, {(const void*)w1213, "stationwild.js:26 function"},
{(const void*)g1422, "stationmoonrest.js:30 function"}, {(const void*)w1422, "stationmoonrest.js:30 function"},
{(const void*)f1630, "bodylight.js:21 next"}, {(const void*)w1630, "bodylight.js:21 next"},
{(const void*)f1837, "weather.js:213 forget"},
{(const void*)w1938, "roadpaint.js:22 function"},
{(const void*)w1944, "roadpaint.js:30 function"},
{(const void*)w1982, "roadpaint.js:68 function"},
{(const void*)f1991, "roadpaint.js:73 done2"},
{(const void*)f2039, "light.js:105 col"},
{(const void*)f2352, "roadview.js:824 at15"},
{(const void*)w2405, "roadview.js:295 function"},
{(const void*)f2597, "nevadaland.js:35 to"},
{(const void*)w2656, "nevadaland.js:140 function"},
{(const void*)w2677, "nevadaland.js:174 function"},
{(const void*)w2813, "stalls.js:36 tarp"},
{(const void*)f2846, "asiaview.js:89 lo"},
{(const void*)w2897, "asiaview.js:163 function"},
{(const void*)f3011, "africaplaces.js:97 shops"},
{(const void*)w3021, "africaplaces.js:113 function"},
{(const void*)f3029, "asiabazaar.js:44 q2"},
{(const void*)w3058, "floridaview.js:217 function"},
{(const void*)w3118, "floridaplaces.js:116 function"},
{(const void*)w3150, "moonlock.js:46 function"},
{(const void*)w3176, "moontown.js:143 put"},
{(const void*)w3267, "mooncity.js:117 function"},
{(const void*)f3314, "mooncity.js:180 boats"},
{(const void*)f3328, "mooncity.js:191 cave"}, {(const void*)w3328, "mooncity.js:191 cave"},
{(const void*)w3611, "japantokyo.js:135 function"},
{(const void*)w3656, "japantokyo.js:197 function"},
{(const void*)f3822, "coarse.js:60 fieldAt"},
{(const void*)f3845, "gorge.js:21 rims"},
{(const void*)f4018, "roofs.js:118 roof3"},
{(const void*)w4192, "mend.js:20 function"},
{(const void*)f4224, "stakes.js:20 P15"},
{(const void*)f4305, "form3.js:144 bf"}, {(const void*)w4305, "form3.js:144 bf"},
{(const void*)w4324, "form3.js:158 function"},
{(const void*)f4328, "form3.js:158 at_"},
{(const void*)f4370, "form3.js:172 top3"},
{(const void*)w4422, "houses.js:28 sheet"},
{(const void*)w4543, "meet.js:82 function"},
{(const void*)f4584, "lines.js:17 pt"},
{(const void*)w4607, "tokyo.js:35 function"},
{(const void*)w4613, "skyline.js:14 function"},
{(const void*)f4684, "skin.js:26 at15"},
{(const void*)w4721, "solid.js:20 fine"},
{(const void*)w4810, "solid.js:78 function"},
{(const void*)w4819, "solid.js:80 wide"},
{(const void*)w4826, "solid.js:84 function"},
{(const void*)w4908, "traffic.js:36 bump2"},
{(const void*)w4909, "traffic.js:44 plate5"},
{(const void*)f4956, "traffic.js:593 S37"},
{(const void*)f5022, "rear.js:49 up6"},
{(const void*)w5037, "sides.js:10 function"},
{(const void*)w5083, "crash.js:143 function"},
{(const void*)f5189, "builder.js:107 page4"}, {(const void*)w5189, "builder.js:107 page4"},
{(const void*)w5229, "builder.js:21 function"},
{(const void*)w5361, "career.js:352 function"},
{(const void*)w5410, "career.js:466 function"},
{(const void*)w5541, "career.js:923 function"},
{(const void*)w5606, "shoprudy.js:31 function"},
{(const void*)f5671, "shopmarta.js:26 onStand"},
{(const void*)f5781, "shopollie.js:152 engine2"}, {(const void*)w5781, "shopollie.js:152 engine2"},
{(const void*)w5914, "shopshed.js:26 function"},
{(const void*)w6015, "shopshed.js:238 view"},
{(const void*)f6068, "shopshed.js:283 mostly"},
{(const void*)w6094, "shoppaint.js:31 at"},
{(const void*)w6140, "shopacts.js:48 function"},
{(const void*)w6199, "shopacts.js:152 function"},
{(const void*)f6287, "shopbig.js:23 dx"},
{(const void*)w6342, "storynear.js:73 function"},
{(const void*)w6403, "main.js:214 function"},
{(const void*)w6479, "clocks.js:1 tank"},
{(const void*)w6719, "dials2.js:110 live"},
{(const void*)w6759, "dials2.js:221 function"},
{(const void*)w6801, "dials2.js:332 max"},
{(const void*)w6823, "dials2.js:377 function"},
{(const void*)w6825, "dials2.js:381 back"},
{(const void*)w6878, "dials.js:45 figs"},
{(const void*)w6895, "dials.js:82 win"},
{(const void*)w6921, "dials.js:124 small"},
{(const void*)w7074, "dials.js:411 function"},
{(const void*)w7101, "dials.js:434 live"},
{(const void*)w7112, "dials.js:446 function"},
{(const void*)w7203, "clocks.js:47 function"},
{(const void*)w7305, "clocks.js:336 show"},
{(const void*)w7388, "roadshape.js:16 blend2"},
{(const void*)w7430, "motion.js:111 whirlUp"},
{(const void*)w7463, "peoples.js:19 ch"},
{(const void*)w7481, "built.js:28 mirrored"},
{(const void*)w7487, "townfolk.js:29 placeNear"},
{(const void*)w7492, "flow.js:20 constructor"},
{(const void*)w7638, "germanyview.js:89 r"},
{(const void*)w7668, "germanchurches.js:23 function"},
{(const void*)w7702, "germanydom.js:42 promenade"},
{(const void*)w7780, "pumproofs.js:40 function"},
{(const void*)w7781, "pumproofs.js:40 function"},
{(const void*)f7811, "germanystation.js:36 band7"},
{(const void*)w7867, "alpsview.js:41 function"},
{(const void*)w7876, "alpsview.js:59 peakcable"},
{(const void*)f7885, "alpsview.js:63 wood4"},
{(const void*)w7901, "alpsview.js:83 sawmill"},
{(const void*)w8071, "germanyland.js:26 fruit"},
{(const void*)w8115, "germanyland.js:109 function"},
{(const void*)w8140, "germanyland.js:178 function"},
{(const void*)w8246, "europe.js:24 scots"},
{(const void*)w8261, "road.js:7 function"},
{(const void*)w8296, "loads.js:20 function"},
{(const void*)f8473, "roadclose.js:62 near13"},
{(const void*)w8606, "traffic.js:19 function"},
{(const void*)w8632, "traffic.js:66 over"},
{(const void*)w8681, "figure.js:6 tog"},
{(const void*)w8723, "figure.js:52 pee"},
{(const void*)w8873, "roadside.js:13 paved"},
{(const void*)w8888, "roadside.js:48 function"},
{(const void*)w8910, "roadside.js:87 function"},
{(const void*)w8965, "stationroom.js:26 spot"},
{(const void*)f9078, "roadstop.js:158 try_"},
{(const void*)w9093, "roadstop.js:185 function"},
{(const void*)w9101, "restplace.js:33 mix32"},
{(const void*)g9187, "stationplays.js:87 function"}, {(const void*)w9187, "stationplays.js:87 function"},
{(const void*)w9220, "stationplays.js:107 function"},
{(const void*)w9489, "stationlife.js:264 bike"},
{(const void*)w9551, "roadherd.js:22 function"},
{(const void*)f9556, "roadherd.js:40 see3"},
{(const void*)w9669, "carart.js:1322 function"},
{(const void*)w9888, "cloudpaint.js:10 function"},
{(const void*)w9981, "clouds.js:160 ink"},
{(const void*)w10147, "weatherview.js:83 function"},
{(const void*)w10158, "weatherview.js:110 function"},
{(const void*)w10224, "shopthings.js:85 clutch"},
{(const void*)w10237, "shopthings.js:100 bench"},
{(const void*)w10277, "shopthings.js:134 function"},
{(const void*)w10305, "shopwrecks.js:67 function"},
{(const void*)w10373, "roaddust.js:55 pieces"},
{(const void*)w10448, "roadview.js:68 firm"},
{(const void*)w10480, "roadview.js:142 bush"},
{(const void*)w10551, "alpssights.js:62 icefall"},
{(const void*)w10562, "alpssights.js:80 function"},
{(const void*)w10725, "alpslittles.js:17 lemonstand"},
{(const void*)w10957, "nevadaview.js:344 room"},
{(const void*)w10972, "nevadaland.js:8 range2"},
{(const void*)w11080, "nevadathird.js:5 regions6"},
{(const void*)w11164, "nevadasights.js:81 function"},
{(const void*)w11167, "nevadasights.js:88 marina"},
{(const void*)w11273, "nevadalittles.js:44 lowjets"},
{(const void*)w11385, "nevadalittles.js:181 r"},
{(const void*)w11554, "africalittles.js:15 shirtOf"},
{(const void*)w11704, "africaview.js:50 hippos"},
{(const void*)w11706, "africaview.js:54 ferry"},
{(const void*)w11724, "africaview.js:67 mosque"},
{(const void*)f11772, "stalls.js:22 up6"},
{(const void*)w11813, "africamarket.js:27 kiosk"},
{(const void*)w11998, "asiaview.js:331 underlorry"},
{(const void*)w12268, "africaplaces.js:215 function"},
{(const void*)w12284, "africa.js:8 rgb6"},
{(const void*)w12409, "asiabazaar.js:66 phsar"},
{(const void*)w12423, "asiabazaar.js:82 function"},
{(const void*)w12573, "floridaview.js:202 roadboards"},
{(const void*)w12651, "floridaview.js:293 roosters"},
{(const void*)w12658, "floridaview.js:298 gatorpond"},
{(const void*)w12705, "floridaplaces.js:145 function"},
{(const void*)f12708, "floridaplaces.js:149 s2"},
{(const void*)w12720, "floridaplaces.js:161 function"},
{(const void*)w12762, "floridaplaces.js:206 function"},
{(const void*)w12775, "floridaplaces.js:211 function"},
{(const void*)w12964, "moonlock.js:28 function"},
{(const void*)w13011, "moonstamp.js:34 dpr"},
{(const void*)w13012, "moonstamp.js:35 step2"},
{(const void*)w13088, "moontown.js:61 function"},
{(const void*)w13212, "mooncity.js:242 ground"},
{(const void*)w13263, "moonlockview.js:118 mixc"},
{(const void*)w13458, "japankit.js:45 lit6"},
{(const void*)w13517, "japankit.js:189 way"},
{(const void*)w13571, "japantowns.js:6 shoji"},
{(const void*)f13606, "japanplaces.js:25 H6"},
{(const void*)w13639, "japanplaces.js:55 function"},
{(const void*)w13778, "japanlittles.js:112 anglers"},
{(const void*)w13790, "japanlittles.js:124 tsunamisign"},
{(const void*)w13811, "japanlittles.js:145 snowman"},
{(const void*)f13836, "japancars.js:44 yen"},
{(const void*)w13870, "japan.js:30 softly2"},
{(const void*)w13944, "stamps.js:39 clip"},
{(const void*)w14068, "steam.js:4 function"},
{(const void*)f14115, "rails.js:76 side7"},
{(const void*)w14257, "sites.js:171 build"},
{(const void*)w14375, "close.js:41 function"},
{(const void*)w14421, "moon.js:66 field"},
{(const void*)w14449, "moon.js:89 function"},
{(const void*)w14468, "moon.js:108 function"},
{(const void*)w14577, "moon.js:161 function"},
{(const void*)w14642, "moon.js:237 mesh"},
{(const void*)w14675, "form3.js:93 pieces2"},
{(const void*)w14696, "houses.js:8 function"},
{(const void*)w14745, "loose.js:27 wallAt"},
{(const void*)w14753, "loose.js:45 bit"},
{(const void*)w14769, "cast.js:44 stride"},
{(const void*)w14819, "scene.js:44 mild"},
{(const void*)w14869, "scene.js:135 wetAt"},
{(const void*)w14924, "scene.js:194 function"},
{(const void*)w15094, "scene.js:363 function"},
{(const void*)w15116, "scene.js:408 rise"},
{(const void*)w15204, "pen.js:40 function"},
{(const void*)w15208, "pen.js:44 wheel"},
{(const void*)w15284, "traffic.js:131 back"},
{(const void*)w15289, "traffic.js:137 back"},
{(const void*)w15355, "traffic.js:265 nose"},
{(const void*)w15384, "traffic.js:294 face"},
{(const void*)w15444, "traffic.js:420 lid"},
{(const void*)w15484, "traffic.js:477 nose"},
{(const void*)w15492, "traffic.js:494 function"},
{(const void*)w15534, "traffic.js:570 crowd2"},
{(const void*)w15573, "traffic.js:635 regolith"},
{(const void*)w15811, "young.js:761 draw"},
{(const void*)w16086, "groupc.js:99 front"},
{(const void*)w16146, "hoods.js:80 draw"},
{(const void*)w16411, "rubber.js:8 clear"},
{(const void*)f16483, "rear.js:39 wall5"},
{(const void*)w16634, "room.js:49 pillar"},
{(const void*)w16720, "cars3.js:32 door"},
{(const void*)w16859, "scene.js:140 grab"},
{(const void*)w16939, "scene.js:406 function"},
{(const void*)w16956, "scene.js:506 camera"},
{(const void*)f16979, "scene.js:606 T5"}, {(const void*)w16979, "scene.js:606 T5"},
{(const void*)w16993, "scene.js:623 function"},
{(const void*)w17067, "ride.js:9 constructor"},
{(const void*)w17138, "strip.js:88 said"},
{(const void*)w17157, "order.js:3 function"},
{(const void*)w17168, "order.js:15 row4"},
{(const void*)w17250, "garage.js:89 saw"},
{(const void*)w17311, "crowd.js:213 play"},
{(const void*)w17418, "surroundlife.js:52 function"},
{(const void*)w17456, "surroundlife.js:92 function"},
{(const void*)w17476, "surroundlife.js:113 function"},
{(const void*)w17516, "surroundlife.js:156 function"},
{(const void*)w17596, "surroundlife.js:212 function"},
{(const void*)w17602, "surround.js:36 function"},
{(const void*)w17712, "surround.js:151 function"},
{(const void*)w17801, "surround.js:253 ring7"},
{(const void*)w18057, "announcer.js:111 duo"},
{(const void*)w18081, "stage.js:24 setCar"},
{(const void*)w18182, "venue.js:65 dark"},
{(const void*)w18187, "venue.js:73 back"},
{(const void*)w18242, "venue.js:151 function"},
{(const void*)w18251, "venue.js:161 lies"},
{(const void*)w18323, "tour.js:25 function"},
{(const void*)w18340, "tour.js:53 function"},
{(const void*)w18354, "tour.js:70 lefty"},
{(const void*)w18356, "tour.js:76 resting"},
{(const void*)w18379, "tour.js:138 word"},
{(const void*)w18416, "tour.js:205 function"},
{(const void*)w18494, "hello.js:36 function"},
{(const void*)w18496, "hello.js:39 go"},
{(const void*)w18617, "story.js:81 log"},
{(const void*)w18709, "story.js:252 only"},
{(const void*)w18776, "story.js:359 ask"},
{(const void*)w18809, "story.js:418 set"},
{(const void*)w18874, "career.js:14 r3"},
{(const void*)w18896, "career.js:81 bikey"},
{(const void*)w19007, "career.js:340 fuelPrice"},
{(const void*)w19017, "career.js:406 function"},
{(const void*)w19022, "career.js:407 function"},
{(const void*)w19031, "career.js:410 sellerOf"},
{(const void*)w19036, "career.js:416 function"},
{(const void*)w19096, "career.js:497 ok"},
{(const void*)w19105, "career.js:499 title"},
{(const void*)w19126, "career.js:503 ok"},
{(const void*)w19134, "career.js:545 free2"},
{(const void*)w19178, "career.js:577 swap"},
{(const void*)w19239, "career.js:643 finalNote"},
{(const void*)w19323, "career.js:966 function"},
{(const void*)w19386, "career.js:1016 function"},
{(const void*)w19393, "career.js:1018 function"},
{(const void*)w19449, "career.js:1049 diary"},
{(const void*)w19472, "careerrun.js:18 constructor"},
{(const void*)w19512, "careerrun.js:97 word"},
{(const void*)w19659, "shopollie.js:1 DECK"},
{(const void*)w19663, "shopollie.js:1 LIVE"},
{(const void*)w19692, "shopunder.js:7 reach5"},
{(const void*)w19697, "shopunder.js:10 wood3"},
{(const void*)w19910, "shopdrive.js:59 function"},
{(const void*)w19951, "shophome.js:25 function"},
{(const void*)w20004, "shophome.js:95 function"},
{(const void*)w20015, "shophome.js:100 function"},
{(const void*)w20016, "shophome.js:102 weeks2"},
{(const void*)w20297, "shoplife.js:32 function"},
{(const void*)w20324, "shoplife.js:40 function"},
{(const void*)w20363, "shoplife.js:56 function"},
{(const void*)w20386, "shopvoice.js:40 function"},
{(const void*)w20442, "shopsound.js:55 drop"},
{(const void*)w20461, "shop.js:30 function"},
{(const void*)w20463, "shop.js:30 function"},
{(const void*)f20605, "shopdeal.js:16 has10"},
{(const void*)w20717, "shopfilm.js:57 line7"},
{(const void*)w20745, "firstplaces.js:47 cloth3"},
{(const void*)w20854, "firstevening.js:77 turning"},
{(const void*)w20997, "tin.js:110 function"},
{(const void*)w21044, "lastweek.js:92 function"},
{(const void*)w21108, "weekcard.js:97 heardrival"},
{(const void*)w21154, "weekcard.js:128 back"},
{(const void*)w21163, "weekcard.js:134 oil"},
{(const void*)w21228, "weekcard.js:178 function"},
{(const void*)w21276, "weekcard.js:214 function"},
{(const void*)w21295, "storyart.js:30 function"},
{(const void*)w21316, "storyart.js:51 KITCHEN"},
{(const void*)w21334, "storyart.js:67 HALL4"},
{(const void*)w21453, "storyart.js:131 function"},
{(const void*)w21458, "storyart.js:133 over"},
{(const void*)w21476, "storyart.js:141 function"},
{(const void*)w21559, "storyart.js:188 function"},
{(const void*)w21628, "storyart.js:211 function"},
{(const void*)w21676, "storyart.js:229 subtract"},
{(const void*)w21687, "storyart.js:231 live"},
{(const void*)w22096, "main.js:287 function"},
{(const void*)w22117, "main.js:299 function"},
{(const void*)w22132, "main.js:301 function"},
{(const void*)w22162, "main.js:341 showName"},
{(const void*)w22268, "main.js:427 function"},
{(const void*)w22367, "main.js:505 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
