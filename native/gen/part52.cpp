#include "game.hpp"
// h4 7805
Value f63(double u_6613, double t0_6605, Value H5_6592, Value memo2_6598) { 
double q2_6614 = Jmin(1.2, (u_6613 / t0_6605));
return ((q2_6614 < 0.5) ? add(H5_6592, Value((((num(get(memo2_6598, NM(100), SITE(442))) - num(H5_6592)) * q2_6614) * 2.0))) : ({ Value t561 = get(memo2_6598, NM(100), SITE(443)); add(t561, Value((({ Value t560 = get(memo2_6598, NM(169), SITE(444)); (num(t560) - num(get(memo2_6598, NM(100), SITE(445)))); }) * ((q2_6614 * 2.0) - 1.0)))); }));
}
// lamps 8313
Value w113(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const Value c2_6864 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value n3_7011 = c[0]; Value at11_7012 = c[1]; Value t1070 = c[2]; if (t1070.undef()) t1070 = Value(1.5); Value r_7013 = t1070; Value t1071 = c[3]; if (t1071.undef()) t1071 = G.WARM3_262; Value q2_7014 = t1071; Value t1072 = c[4]; if (t1072.undef()) t1072 = Value(0.4); Value p_7015 = t1072; 
Value v_7016 = ({ const Value t1073 = L2_6867; ({ const Value t1074[] = {p_7015, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1073, NM(171), SITE(698), t1074, uint32_t(4)); }); }); Value l_7017 = Value(array());
{ double k_7018 = 0.0;
for (; less(Value(k_7018), n3_7011, 0); (k_7018 = (k_7018 + 1.0))) {
{
const Value t1077 = listOf(({ const Value t1076[] = {Value(k_7018)}; call(at11_7012, undefined, t1076, uint32_t(1)); })); Value a2_7019 = element(t1077, 0.0); Value b_7020 = element(t1077, 1.0); Value al_7021 = element(t1077, 2.0); double e_7022 = Jround((num(({ const Value t1078[] = {Value((num(v_7016) * num(al_7021)))}; call(G.clamp_25, undefined, t1078, uint32_t(1)); })) * 20.0));
if (truthy(e_7022)) {
(void)({ const Value t1082 = ({ const Value t1080 = l_7017; const Value t1081 = Value(e_7022); Value t1079 = element(t1080, t1081); if (!truthy(t1079)) { t1079 = Value(array()); put(t1080, t1081, t1079); } t1079; }); ({ const Value t1083[] = {Value(({ Value t1084 = f90(a2_7019, x_6871, ox_6881, m3_6869, dir_6870); (num(t1084) - (num(r_7013) / 2.0)); })), Value(({ double t1085 = f91(b_7020, y_6872, m3_6869); (t1085 - (num(r_7013) / 2.0)); }))}; invoke(t1082, NM(5), SITE(699), t1083, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1086 = l_7017; ({ const Value t1087[] = {Value(function(w114, "", 2, {c2_6864, r_7013, css11_6865, q2_7014}, 2))}; invoke(t1086, NM(12), SITE(700), t1087, uint32_t(1)); }); });
return undefined;
}
// function 16550
Value w248(const Call& c) { (void)c;     Value i_8244 = c[0]; 
return Value(less(get(i_8244, NM(81), SITE(2421)), Value(4000.0), 1));
}
// level_ 16666
double f260(Value a2_8401, Value b_8402, Box* REG_8253) { 
return (truthy(({ const Value t4239 = f310(a2_8401, TX(174), REG_8253); truthy(t4239) ? t4239 : f310(b_8402, TX(174), REG_8253); })) ? 0.0 : 0.012);
}
// function 16873
Value w289(const Call& c) { (void)c;   const Value was_8368 = c.fn->held_()[0];  Value q2_8550 = c[0]; 
return Value(!truthy(({ const Value t4389 = was_8368; ({ const Value t4390[] = {element(q2_8550, 0.0)}; invoke(t4389, NM(241), SITE(2799), t4390, uint32_t(1)); }); })));
}
// owns 16633
Value f350(Value c2_8722, Value what_8723, Box* owners_8277, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
return ({ const Value t4609 = ({ const Value t4605 = G.MANY3_246; ({ const Value t4606[] = {what_8723}; invoke(t4605, NM(10), SITE(2972), t4606, uint32_t(1)); }); }); truthy(t4609) ? t4609 : Value(({ Value t4608 = ({ Value t4607 = get(c2_8722, NM(327), SITE(2973)); f348(t4607, f340(what_8723), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254); }); equal(t4608, get(c2_8722, NM(78), SITE(2974))); })); });
}
// arm3 17568
Value f416(double dx_9078, Value R3_9053, Value jac_9057, Value sk_9056, Value T4_9049, Value c2_9047, bool big3_9060, Value ink_9050, double w_9051) { Globals& G = *now_; 
const Value t5228 = listOf(({ const Value t5227[] = {listed({add(element(get(R3_9053, NM(519), SITE(3432)), 0.0), Value(dx_9078)), Value((num(element(get(R3_9053, NM(519), SITE(3433)), 1.0)) - 0.05))}), get(R3_9053, NM(522), SITE(3434)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_557, undefined, t5227, uint32_t(5)); })); Value a2_9079 = element(t5228, 0.0); Value e_9080 = element(t5228, 1.0); Value h4_9081 = element(t5228, 2.0);
(void)f413(listed({a2_9079, e_9080}), 0.09, jac_9057, c2_9047, big3_9060, ink_9050, w_9051);
(void)({ Value t5229 = listed({e_9080, h4_9081}); f413(t5229, 0.075, (truthy(get(R3_9053, NM(240), SITE(3435))) ? sk_9056 : jac_9057), c2_9047, big3_9060, ink_9050, w_9051); });
(void)({ const Value t5231 = (truthy(get(R3_9053, NM(240), SITE(3436))) ? sk_9056 : ({ const Value t5230[] = {TX(234)}; call(T4_9049, undefined, t5230, uint32_t(1)); })); set(c2_9047, NM(49), t5231, SITE(3437)); t5231; });
(void)({ const Value t5232 = c2_9047; invoke(t5232, NM(132), SITE(3438), nullptr, uint32_t(0)); });
(void)({ const Value t5233 = c2_9047; ({ const Value t5234[] = {element(h4_9081, 0.0), element(h4_9081, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_534)}; invoke(t5233, NM(146), SITE(3439), t5234, uint32_t(5)); }); });
(void)({ const Value t5235 = c2_9047; invoke(t5235, NM(134), SITE(3440), nullptr, uint32_t(0)); });
return undefined;
}
// drawVehicle 17839
Value f427(Value c2_9146, Value o_9147, Value X_9148, Value Y_9149, double m3_9150, Value H5_9151) { Globals& G = *now_; 
Value tone3_9152 = get(o_9147, NM(179), SITE(3472)); Value list4_9153 = ({ Value t5299 = get(o_9147, NM(107), SITE(3473)); Value t5300 = get(o_9147, NM(525), SITE(3474)); Value t5301 = get(o_9147, NM(81), SITE(3475)); f420(t5299, t5300, t5301, get(o_9147, NM(85), SITE(3476)), H5_9151); }); Value roll4_9154 = ({ const Value t5302 = get(o_9147, NM(516), SITE(3477)); truthy(t5302) ? t5302 : Value(0.0); }); bool big3_9155 = (m3_9150 > 7.0);
(void)({ const Value t5303 = c2_9146; invoke(t5303, NM(54), SITE(3478), nullptr, uint32_t(0)); });
(void)({ const Value t5305 = ({ const Value t5304 = TX(70); set(c2_9146, NM(130), t5304, SITE(3479)); t5304; }); set(c2_9146, NM(129), t5305, SITE(3480)); t5305; });
{ double n3_9156 = (num(lengthOf(list4_9153, SITE(3481))) - 1.0);
for (; (n3_9156 >= 0.0); (n3_9156 = (n3_9156 - 1.0))) {
{
if ((({ Value t5307 = get(o_9147, NM(259), SITE(3482)); !equal(t5307, ({ 0.0; undefined; })); }) && ({ Value t5308 = get(o_9147, NM(259), SITE(3483)); !equal(t5308, Value(n3_9156)); }))) {
continue;
}
const Value t5309 = element(list4_9153, n3_9156); needObject(t5309); Value q2_9157 = get(t5309, NM(524), SITE(3484)); Value x02_9158 = get(t5309, NM(76), SITE(3485)); Value h4_9159 = get(t5309, NM(155), SITE(3486)); Value a2_9160 = get(t5309, NM(100), SITE(3487)); double w_9161 = (num(({ const Value t5310 = get(o_9147, NM(32), SITE(3488)); truthy(t5310) ? t5310 : Value(1.1); })) / m3_9150); Value pin_9162 = (truthy(n3_9156) ? get(get(element(list4_9153, 0.0), NM(524), SITE(3489)), NM(409), SITE(3490)) : null);
(void)({ const Value t5311 = c2_9146; invoke(t5311, NM(54), SITE(3491), nullptr, uint32_t(0)); });
(void)({ const Value t5312 = c2_9146; ({ const Value t5313[] = {({ const Value t5314[] = {x02_9158}; call(X_9148, undefined, t5314, uint32_t(1)); }), ({ const Value t5315[] = {h4_9159}; call(Y_9149, undefined, t5315, uint32_t(1)); })}; invoke(t5312, NM(153), SITE(3492), t5313, uint32_t(2)); }); });
(void)({ const Value t5316 = c2_9146; ({ const Value t5317[] = {Value((-num(a2_9160)))}; invoke(t5316, NM(526), SITE(3493), t5317, uint32_t(1)); }); });
(void)({ const Value t5318 = c2_9146; ({ const Value t5319[] = {Value((num(get(o_9147, NM(85), SITE(3494))) * m3_9150)), Value((-m3_9150))}; invoke(t5318, NM(128), SITE(3495), t5319, uint32_t(2)); }); });
(void)({ const Value t5320 = get(o_9147, NM(195), SITE(3496)); set(c2_9146, NM(131), t5320, SITE(3497)); t5320; });
(void)({ const double t5321 = w_9161; set(c2_9146, NM(135), Value(t5321), SITE(3498)); t5321; });
Value al_9163 = get(c2_9146, NM(151), SITE(3499));
Value night_2_9165 = ({ const Value t5322 = get(o_9147, NM(248), SITE(3500)); truthy(t5322) ? t5322 : Value(function(w429, "", 1, {}, 2)); }); Value low9_9166 = ({ const Value t5324 = get(o_9147, NM(161), SITE(3501)); truthy(t5324) ? t5324 : ({ const Value t5323[] = {TX(236)}; call(night_2_9165, undefined, t5323, uint32_t(1)); }); }); Value rub2_9167 = ({ const Value t5325[] = {TX(237)}; call(night_2_9165, undefined, t5325, uint32_t(1)); }); Value side7_9168 = ({ const Value t5326 = c2_9146; ({ const Value t5327[] = {Value(0.0), ({ const Value t5328 = get(q2_9157, NM(401), SITE(3502)); truthy(t5328) ? t5328 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5326, NM(225), SITE(3503), t5327, uint32_t(4)); }); });
(void)({ const Value t5329 = side7_9168; ({ const Value t5330[] = {Value(0.0), get(o_9147, NM(195), SITE(3504))}; invoke(t5329, NM(226), SITE(3505), t5330, uint32_t(2)); }); });
(void)({ const Value t5331 = side7_9168; ({ const Value t5332[] = {Value(0.45), get(o_9147, NM(195), SITE(3506))}; invoke(t5331, NM(226), SITE(3507), t5332, uint32_t(2)); }); });
(void)({ const Value t5333 = side7_9168; ({ const Value t5334[] = {Value(0.85), low9_9166}; invoke(t5333, NM(226), SITE(3508), t5334, uint32_t(2)); }); });
(void)({ const Value t5335 = side7_9168; ({ const Value t5336[] = {Value(1.0), low9_9166}; invoke(t5335, NM(226), SITE(3509), t5336, uint32_t(2)); }); });
(void)({ pin_9162; undefined; });
(void)({ const Value t5337 = low9_9166; set(c2_9146, NM(131), t5337, SITE(3510)); t5337; });
(void)f428(get(q2_9157, NM(527), SITE(3511)), tone3_9152, 0.7, 0.7, c2_9146, al_9163, w_9161);
Value metal_9169 = ({ const Value t5338 = get(o_9147, NM(528), SITE(3512)); truthy(t5338) ? t5338 : get(o_9147, NM(195), SITE(3513)); });
if ((m3_9150 > 4.0)) {
{
(void)f403(c2_9146, q2_9157, night_2_9165, get(o_9147, NM(107), SITE(3514)));
(void)({ const Value t5339 = low9_9166; set(c2_9146, NM(131), t5339, SITE(3515)); t5339; });
}
}
if (truthy(get(q2_9157, NM(506), SITE(3516)))) {
{
for (Walk t5340(get(q2_9157, NM(506), SITE(3517))); t5340.next();) { const Value t5341 = listOf(t5340.now()); Value p_9177 = element(t5341, 0.0); Value col_9178 = element(t5341, 1.0); Value back4_9179 = element(t5341, 2.0);
if (truthy(back4_9179)) {
{
(void)({ const Value t5343 = ({ const Value t5342[] = {col_9178}; call(night_2_9165, undefined, t5342, uint32_t(1)); }); set(c2_9146, NM(49), t5343, SITE(3518)); t5343; });
(void)({ const Value t5344 = c2_9146; ({ const Value t5345[] = {p_9177}; invoke(t5344, NM(134), SITE(3519), t5345, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5346(get(q2_9157, NM(32), SITE(3520))); t5346.next();) { const Value t5347 = listOf(t5346.now()); Value x_9180 = element(t5347, 0.0); Value r_9181 = element(t5347, 1.0);
{
(void)f404(c2_9146, o_9147, q2_9157, x_9180, r_9181, Value(m3_9150), Value(w_9161), night_2_9165, metal_9169, roll4_9154);
(void)({ const Value t5348 = rub2_9167; set(c2_9146, NM(131), t5348, SITE(3521)); t5348; });
(void)({ const double t5349 = (num(al_9163) * 0.7); set(c2_9146, NM(151), Value(t5349), SITE(3522)); t5349; });
(void)({ const double t5350 = (w_9161 * 0.7); set(c2_9146, NM(135), Value(t5350), SITE(3523)); t5350; });
if ((!truthy(get(q2_9157, NM(313), SITE(3524))) && big3_9155)) {
{
(void)({ const Value t5351 = c2_9146; invoke(t5351, NM(132), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5352 = c2_9146; ({ const Value t5353[] = {x_9180, r_9181, r_9181, Value(0.0), Value(G.TAU12_561)}; invoke(t5352, NM(146), SITE(3526), t5353, uint32_t(5)); }); });
(void)({ const Value t5354 = c2_9146; invoke(t5354, NM(136), SITE(3527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5355 = al_9163; set(c2_9146, NM(151), t5355, SITE(3528)); t5355; });
}
}
if (((m3_9150 > 5.0) && !truthy(n3_9156))) {
(void)f409(c2_9146, o_9147, q2_9157, m3_9150, night_2_9165, Value(true));
}
if (truthy(({ const Value t5356 = get(q2_9157, NM(529), SITE(3529)); !truthy(t5356) ? t5356 : Value((m3_9150 > 4.0)); }))) {
(void)({ const Value t5357 = get(q2_9157, NM(529), SITE(3530)); ({ const Value t5358[] = {Value(function(w430, "", 2, {c2_9146, o_9147, Value(m3_9150), Value(w_9161), night_2_9165}, 2))}; invoke(t5357, NM(12), SITE(3531), t5358, uint32_t(1)); }); });
}
if (truthy(({ const Value t5361 = get(q2_9157, NM(92), SITE(3532)); truthy(t5361) ? t5361 : ({ const bool t5360 = !truthy(n3_9156); !t5360 ? Value(t5360) : ({ Value t5359 = G.POSTS_560; element(t5359, get(o_9147, NM(107), SITE(3533))); }); }); }))) {
(void)({ Value t5364 = ({ const Value t5363 = get(q2_9157, NM(92), SITE(3534)); truthy(t5363) ? t5363 : ({ Value t5362 = G.POSTS_560; element(t5362, get(o_9147, NM(107), SITE(3535))); }); }); f417(c2_9146, t5364, night_2_9165, get(o_9147, NM(134), SITE(3536)), Value(w_9161)); });
}
(void)({ const Value t5365 = side7_9168; set(c2_9146, NM(131), t5365, SITE(3537)); t5365; });
(void)({ Value t5367 = get(q2_9157, NM(169), SITE(3538)); f428(t5367, (truthy(n3_9156) ? ({ const Value t5366 = get(o_9147, NM(530), SITE(3539)); truthy(t5366) ? t5366 : get(o_9147, NM(134), SITE(3540)); }) : get(o_9147, NM(134), SITE(3541))), MISSING, MISSING, c2_9146, al_9163, w_9161); });
if (truthy(get(q2_9157, NM(506), SITE(3542)))) {
{
for (Walk t5368(get(q2_9157, NM(506), SITE(3543))); t5368.next();) { const Value t5369 = listOf(t5368.now()); Value p_9184 = element(t5369, 0.0); Value col_9185 = element(t5369, 1.0); Value back4_9186 = element(t5369, 2.0);
if (!truthy(back4_9186)) {
{
(void)({ const Value t5371 = ({ const Value t5370[] = {col_9185}; call(night_2_9165, undefined, t5370, uint32_t(1)); }); set(c2_9146, NM(49), t5371, SITE(3544)); t5371; });
(void)({ const Value t5372 = c2_9146; ({ const Value t5373[] = {p_9184}; invoke(t5372, NM(134), SITE(3545), t5373, uint32_t(1)); }); });
if ((m3_9150 > 6.0)) {
{
(void)({ const Value t5374 = low9_9166; set(c2_9146, NM(131), t5374, SITE(3546)); t5374; });
(void)({ const double t5375 = (num(al_9163) * 0.6); set(c2_9146, NM(151), Value(t5375), SITE(3547)); t5375; });
(void)({ const double t5376 = (w_9161 * 0.7); set(c2_9146, NM(135), Value(t5376), SITE(3548)); t5376; });
(void)({ const Value t5377 = c2_9146; ({ const Value t5378[] = {p_9184}; invoke(t5377, NM(136), SITE(3549), t5378, uint32_t(1)); }); });
(void)({ const Value t5379 = al_9163; set(c2_9146, NM(151), t5379, SITE(3550)); t5379; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5381 = ({ const Value t5380 = get(o_9147, NM(287), SITE(3551)); !truthy(t5380) ? t5380 : get(q2_9157, NM(169), SITE(3552)); }); !truthy(t5381) ? t5381 : Value((m3_9150 > 4.0)); }))) {
{
Value T4_9187 = ({ const Value t5382 = get(q2_9157, NM(401), SITE(3553)); truthy(t5382) ? t5382 : Value(1.5); }); bool box10_9188 = less(T4_9187, Value(2.6), 1); Value g_9189 = ({ const Value t5383 = c2_9146; ({ const Value t5384[] = {Value(0.0), T4_9187, Value(0.0), Value(0.25)}; invoke(t5383, NM(225), SITE(3554), t5384, uint32_t(4)); }); });
for (Walk t5385((box10_9188 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5385.next();) { const Value t5386 = listOf(t5385.now()); Value t_9190 = element(t5386, 0.0); Value a3_9191 = element(t5386, 1.0);
(void)({ const Value t5387 = g_9189; ({ const Value t5388[] = {t_9190, glue({TX(73), get(o_9147, NM(287), SITE(3555)), TX(25), a3_9191, TX(74)})}; invoke(t5387, NM(226), SITE(3556), t5388, uint32_t(2)); }); });
}
for (Walk t5389((box10_9188 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5389.next();) { const Value t5390 = listOf(t5389.now()); Value t_9192 = element(t5390, 0.0); Value a3_9193 = element(t5390, 1.0);
(void)({ const Value t5391 = g_9189; ({ const Value t5392[] = {t_9192, glue({TX(238), a3_9193, TX(74)})}; invoke(t5391, NM(226), SITE(3557), t5392, uint32_t(2)); }); });
}
(void)({ const Value t5393 = g_9189; set(c2_9146, NM(49), t5393, SITE(3558)); t5393; });
(void)({ const Value t5394 = c2_9146; ({ const Value t5395[] = {get(q2_9157, NM(169), SITE(3559))}; invoke(t5394, NM(134), SITE(3560), t5395, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5397 = ({ const Value t5396 = get(o_9147, NM(531), SITE(3561)); !truthy(t5396) ? t5396 : get(q2_9157, NM(169), SITE(3562)); }); !truthy(t5397) ? t5397 : Value((m3_9150 > 4.0)); }))) {
for (Walk t5398((truthy(n3_9156) ? ({ const Value t5399 = get(o_9147, NM(532), SITE(3563)); truthy(t5399) ? t5399 : get(o_9147, NM(531), SITE(3564)); }) : get(o_9147, NM(531), SITE(3565)))); t5398.next();) { Value l_9194 = t5398.now();
(void)({ Value t5401 = get(q2_9157, NM(169), SITE(3566)); double t5402 = ({ Value t5400 = get(l_9194, NM(0), SITE(3567)); (num(t5400) * num((truthy(get(l_9194, NM(287), SITE(3569))) ? Value(1.0) : get(o_9147, NM(85), SITE(3568))))); }); Value t5403 = get(l_9194, NM(33), SITE(3570)); Value t5404 = get(l_9194, NM(99), SITE(3571)); f402(c2_9146, t5401, (w_9161 * 1.5), Value(t5402), t5403, t5404, (num(al_9163) * num(get(l_9194, NM(107), SITE(3572))))); });
}
}
(void)({ const Value t5405 = side7_9168; set(c2_9146, NM(131), t5405, SITE(3573)); t5405; });
if (truthy(({ const Value t5406 = get(o_9147, NM(531), SITE(3574)); !truthy(t5406) ? t5406 : Value((m3_9150 > 4.0)); }))) {
(void)f428(get(q2_9157, NM(169), SITE(3575)), null, 0.8, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5407 = get(o_9147, NM(533), SITE(3576)); !truthy(t5407) ? t5407 : Value(!truthy(n3_9156)); }))) {
(void)f433(c2_9146, o_9147, q2_9157, al_9163, w_9161);
}
if (truthy(({ const Value t5408 = get(q2_9157, NM(534), SITE(3577)); !truthy(t5408) ? t5408 : Value(!truthy(get(q2_9157, NM(240), SITE(3578)))); }))) {
(void)f428(get(q2_9157, NM(534), SITE(3579)), tone3_9152, 0.8, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(get(q2_9157, NM(535), SITE(3580)))) {
{
(void)({ const Value t5409 = c2_9146; invoke(t5409, NM(54), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5410 = c2_9146; ({ const Value t5411[] = {get(q2_9157, NM(169), SITE(3582))}; invoke(t5410, NM(254), SITE(3583), t5411, uint32_t(1)); }); });
(void)({ const Value t5413 = ({ const Value t5412 = get(o_9147, NM(530), SITE(3584)); truthy(t5412) ? t5412 : metal_9169; }); set(c2_9146, NM(49), t5413, SITE(3585)); t5413; });
(void)({ const double t5414 = (num(al_9163) * 0.8); set(c2_9146, NM(151), Value(t5414), SITE(3586)); t5414; });
(void)({ const Value t5415 = c2_9146; ({ const Value t5416[] = {get(q2_9157, NM(535), SITE(3587))}; invoke(t5415, NM(134), SITE(3588), t5416, uint32_t(1)); }); });
if (truthy(get(q2_9157, NM(536), SITE(3589)))) {
{
(void)({ const Value t5417 = metal_9169; set(c2_9146, NM(49), t5417, SITE(3590)); t5417; });
(void)({ const double t5418 = (num(al_9163) * 0.4); set(c2_9146, NM(151), Value(t5418), SITE(3591)); t5418; });
(void)({ const Value t5419 = c2_9146; ({ const Value t5420[] = {get(q2_9157, NM(536), SITE(3592))}; invoke(t5419, NM(134), SITE(3593), t5420, uint32_t(1)); }); });
}
}
(void)({ const Value t5421 = c2_9146; invoke(t5421, NM(61), SITE(3594), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9157, NM(537), SITE(3595)))) {
{
(void)({ const Value t5422 = c2_9146; invoke(t5422, NM(54), SITE(3596), nullptr, uint32_t(0)); });
if (truthy(get(q2_9157, NM(169), SITE(3597)))) {
(void)({ const Value t5423 = c2_9146; ({ const Value t5424[] = {get(q2_9157, NM(169), SITE(3598))}; invoke(t5423, NM(254), SITE(3599), t5424, uint32_t(1)); }); });
}
(void)({ const Value t5426 = ({ const Value t5425 = get(o_9147, NM(537), SITE(3600)); truthy(t5425) ? t5425 : metal_9169; }); set(c2_9146, NM(49), t5426, SITE(3601)); t5426; });
(void)({ const double t5427 = (num(al_9163) * (truthy(get(o_9147, NM(537), SITE(3602))) ? 1.0 : 0.35)); set(c2_9146, NM(151), Value(t5427), SITE(3603)); t5427; });
(void)({ const Value t5428 = c2_9146; ({ const Value t5429[] = {get(q2_9157, NM(537), SITE(3604))}; invoke(t5428, NM(134), SITE(3605), t5429, uint32_t(1)); }); });
(void)({ const Value t5430 = c2_9146; invoke(t5430, NM(61), SITE(3606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5435 = ({ const Value t5432 = get(q2_9157, NM(538), SITE(3607)); !truthy(t5432) ? t5432 : Value(!({ Value t5431 = get(o_9147, NM(107), SITE(3608)); isIn(t5431, G.RIDER_558); })); }); !truthy(t5435) ? t5435 : Value(!truthy(({ const Value t5433 = G.FOLK_581; ({ const Value t5434[] = {get(o_9147, NM(107), SITE(3609))}; invoke(t5433, NM(10), SITE(3610), t5434, uint32_t(1)); }); }))); }))) {
(void)({ Value t5437 = get(q2_9157, NM(538), SITE(3611)); f428(t5437, ({ const Value t5436 = get(o_9147, NM(530), SITE(3612)); truthy(t5436) ? t5436 : tone3_9152; }), 0.9, MISSING, c2_9146, al_9163, w_9161); });
}
if (truthy(({ const Value t5438 = get(q2_9157, NM(534), SITE(3613)); !truthy(t5438) ? t5438 : get(q2_9157, NM(240), SITE(3614)); }))) {
(void)f428(get(q2_9157, NM(534), SITE(3615)), tone3_9152, 0.6, MISSING, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5439 = get(q2_9157, NM(192), SITE(3616)); !truthy(t5439) ? t5439 : Value((m3_9150 > 4.0)); }))) {
{
(void)({ const Value t5441 = ({ const Value t5440 = get(o_9147, NM(228), SITE(3617)); truthy(t5440) ? t5440 : TX(239); }); set(c2_9146, NM(49), t5441, SITE(3618)); t5441; });
(void)({ const Value t5442 = c2_9146; ({ const Value t5443[] = {get(q2_9157, NM(192), SITE(3619))}; invoke(t5442, NM(134), SITE(3620), t5443, uint32_t(1)); }); });
if (truthy(({ const bool t5444 = !truthy(n3_9156); !t5444 ? Value(t5444) : get(q2_9157, NM(169), SITE(3621)); }))) {
(void)f409(c2_9146, o_9147, q2_9157, m3_9150, night_2_9165, undefined);
}
if (truthy(get(o_9147, NM(287), SITE(3622)))) {
{
Value T4_9195 = ({ const Value t5445 = get(q2_9157, NM(401), SITE(3623)); truthy(t5445) ? t5445 : Value(1.5); }); Value g_9196 = ({ const Value t5446 = c2_9146; ({ const Value t5447[] = {Value(0.0), T4_9195, Value(0.0), Value((num(T4_9195) * 0.45))}; invoke(t5446, NM(225), SITE(3624), t5447, uint32_t(4)); }); });
(void)({ const Value t5448 = g_9196; ({ const Value t5449[] = {Value(0.0), glue({TX(73), get(o_9147, NM(287), SITE(3625)), TX(240)})}; invoke(t5448, NM(226), SITE(3626), t5449, uint32_t(2)); }); });
(void)({ const Value t5450 = g_9196; ({ const Value t5451[] = {Value(1.0), glue({TX(73), get(o_9147, NM(287), SITE(3627)), TX(241)})}; invoke(t5450, NM(226), SITE(3628), t5451, uint32_t(2)); }); });
(void)({ const Value t5452 = g_9196; set(c2_9146, NM(49), t5452, SITE(3629)); t5452; });
(void)({ const Value t5453 = c2_9146; ({ const Value t5454[] = {get(q2_9157, NM(192), SITE(3630))}; invoke(t5453, NM(134), SITE(3631), t5454, uint32_t(1)); }); });
}
}
}
}
if ((m3_9150 > 8.0)) {
{
(void)f406(c2_9146, q2_9157, night_2_9165, o_9147);
if (!truthy(n3_9156)) {
(void)({ Value t5455 = get(o_9147, NM(107), SITE(3632)); Value t5456 = get(o_9147, NM(134), SITE(3633)); f407(c2_9146, t5455, night_2_9165, t5456, w_9161, equal(q2_9157, G.CAB_565)); });
}
}
}
if ((!truthy(n3_9156) && ({ Value t5457 = get(o_9147, NM(107), SITE(3634)); isIn(t5457, G.RIDER_558); }))) {
(void)f412(c2_9146, o_9147, night_2_9165, low9_9166, w_9161, m3_9150);
}
if (truthy(({ const Value t5458 = get(q2_9157, NM(156), SITE(3635)); !truthy(t5458) ? t5458 : Value((m3_9150 > 5.0)); }))) {
(void)f428(get(q2_9157, NM(156), SITE(3636)), null, 0.7, 0.5, c2_9146, al_9163, w_9161);
}
if (truthy(({ const Value t5463 = ({ const Value t5461 = ({ const bool t5459 = !truthy(n3_9156); !t5459 ? Value(t5459) : get(o_9147, NM(539), SITE(3637)); }); !truthy(t5461) ? t5461 : ({ const Value t5460 = get(q2_9157, NM(540), SITE(3638)); truthy(t5460) ? t5460 : get(q2_9157, NM(209), SITE(3639)); }); }); !truthy(t5463) ? t5463 : ({ Value t5462 = G.LOADS_580; element(t5462, get(o_9147, NM(539), SITE(3640))); }); }))) {
{
(void)({ const Value t5464 = c2_9146; invoke(t5464, NM(132), SITE(3641), nullptr, uint32_t(0)); });
Value R3_9197 = ({ const Value t5465 = get(q2_9157, NM(540), SITE(3642)); truthy(t5465) ? t5465 : get(q2_9157, NM(209), SITE(3643)); }); Value solid3_9198 = ({ const Value t5466 = G.LOADS_580; const Value t5467 = element(t5466, get(o_9147, NM(539), SITE(3644))); ({ const Value t5468[] = {c2_9146, element(R3_9197, 0.0), element(R3_9197, 1.0), ({ const Value t5469 = element(R3_9197, 2.0); !t5469.none() ? t5469 : get(q2_9157, NM(401), SITE(3645)); })}; call(t5467, t5466, t5468, uint32_t(4)); }); });
if (truthy(solid3_9198)) {
{
(void)({ const Value t5470 = (equal(get(o_9147, NM(539), SITE(3646)), TX(243)) ? TX(242) : tone3_9152); set(c2_9146, NM(49), t5470, SITE(3647)); t5470; });
(void)({ const Value t5471 = c2_9146; invoke(t5471, NM(134), SITE(3648), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5472 = (w_9161 * 0.85); set(c2_9146, NM(135), Value(t5472), SITE(3649)); t5472; });
(void)({ const Value t5473 = get(o_9147, NM(195), SITE(3650)); set(c2_9146, NM(131), t5473, SITE(3651)); t5473; });
(void)({ const double t5474 = (num(al_9163) * 0.9); set(c2_9146, NM(151), Value(t5474), SITE(3652)); t5474; });
(void)({ const Value t5475 = c2_9146; invoke(t5475, NM(136), SITE(3653), nullptr, uint32_t(0)); });
(void)({ const Value t5476 = al_9163; set(c2_9146, NM(151), t5476, SITE(3654)); t5476; });
}
}
double px3_9170 = (1.0 / m3_9150);
if (truthy(({ const Value t5480 = ({ const Value t5479 = ({ const Value t5477 = get(o_9147, NM(206), SITE(3655)); !truthy(t5477) ? t5477 : Value((m3_9150 > 5.0)); }); !truthy(t5479) ? t5479 : Value((({ Value t5478 = get(q2_9157, NM(507), SITE(3656)); (num(t5478) - num(get(q2_9157, NM(508), SITE(3657)))); }) > 6.4)); }); !truthy(t5480) ? t5480 : Value(!truthy(get(q2_9157, NM(313), SITE(3658)))); }))) {
{ Value e_9204 = add(get(q2_9157, NM(508), SITE(3659)), Value(1.1)); double k_9205 = Jround(((({ Value t5482 = get(q2_9157, NM(507), SITE(3660)); (num(t5482) - num(get(q2_9157, NM(508), SITE(3661)))); }) - 2.2) / 2.9)); double j_9206 = 0.0;
for (; (j_9206 <= k_9205); (j_9206 = (j_9206 + 1.0))) {
(void)f431(add(e_9204, Value((({ double t5484 = j_9206; (t5484 * (({ Value t5483 = get(q2_9157, NM(507), SITE(3662)); (num(t5483) - num(get(q2_9157, NM(508), SITE(3663)))); }) - 2.2)); }) / k_9205))), Value(1.02), TX(244), 1.8, 1.4, c2_9146, px3_9170);
} }
}
if (truthy(({ const Value t5486 = get(q2_9157, NM(509), SITE(3664)); !truthy(t5486) ? t5486 : Value(({ double t5485 = n3_9156; (t5485 == (num(lengthOf(list4_9153, SITE(3665))) - 1.0)); })); }))) {
{
if (truthy(get(o_9147, NM(510), SITE(3666)))) {
(void)({ Value t5487 = element(get(q2_9157, NM(509), SITE(3667)), 0.0); f426(c2_9146, t5487, element(get(q2_9157, NM(509), SITE(3668)), 1.0), Jmax(0.3, (8.5 / m3_9150)), TX(245)); });
}
if (truthy(({ const Value t5491 = ({ const Value t5488 = get(o_9147, NM(510), SITE(3669)); truthy(t5488) ? t5488 : get(o_9147, NM(206), SITE(3670)); }); truthy(t5491) ? t5491 : Value(!truthy(({ const bool t5490 = (m3_9150 > 8.0); !t5490 ? Value(t5490) : ({ const Value t5489[] = {q2_9157}; call(G.glazed_552, undefined, t5489, uint32_t(1)); }); }))); }))) {
(void)({ Value t5492 = add(element(get(q2_9157, NM(509), SITE(3671)), 0.0), Value(px3_9170)); Value t5493 = element(get(q2_9157, NM(509), SITE(3672)), 1.0); Value t5494 = (truthy(get(o_9147, NM(510), SITE(3674))) ? TX(246) : (truthy(get(o_9147, NM(206), SITE(3673))) ? TX(247) : TX(248))); double t5495 = (truthy(get(o_9147, NM(510), SITE(3675))) ? 2.8 : 2.0); f431(t5492, t5493, t5494, t5495, Jmax((truthy(get(o_9147, NM(510), SITE(3676))) ? 3.4 : 2.0), (0.16 * m3_9150)), c2_9146, px3_9170); });
}
if (truthy(get(o_9147, NM(541), SITE(3677)))) {
{
Value y_9207 = ({ Value t5498 = element(get(q2_9157, NM(509), SITE(3678)), 1.0); add(t5498, Value((truthy(({ const Value t5497 = get(q2_9157, NM(169), SITE(3679)); !truthy(t5497) ? t5497 : ({ const Value t5496[] = {q2_9157}; call(G.glazed_552, undefined, t5496, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f426(c2_9146, element(get(q2_9157, NM(509), SITE(3680)), 0.0), y_9207, Jmax(0.22, (6.0 / m3_9150)), TX(249));
(void)f431(add(element(get(q2_9157, NM(509), SITE(3681)), 0.0), Value(px3_9170)), y_9207, TX(250), 3.0, 2.8, c2_9146, px3_9170);
}
}
if (truthy(get(o_9147, NM(542), SITE(3682)))) {
(void)({ Value t5499 = add(element(get(q2_9157, NM(509), SITE(3683)), 0.0), Value((px3_9170 * 0.6))); double t5500 = Jmax(0.45, (num(element(get(q2_9157, NM(509), SITE(3684)), 1.0)) - 0.28)); f431(t5499, Value(t5500), get(o_9147, NM(542), SITE(3685)), 1.6, 2.4, c2_9146, px3_9170); });
}
}
}
if (truthy(({ const bool t5501 = !truthy(n3_9156); !t5501 ? Value(t5501) : get(q2_9157, NM(217), SITE(3686)); }))) {
{
if (truthy(get(o_9147, NM(543), SITE(3687)))) {
(void)({ Value t5502 = element(get(q2_9157, NM(217), SITE(3688)), 0.0); f426(c2_9146, t5502, element(get(q2_9157, NM(217), SITE(3689)), 1.0), Jmax(0.55, (13.0 / m3_9150)), TX(251)); });
}
if (truthy(({ const Value t5503 = get(o_9147, NM(206), SITE(3690)); truthy(t5503) ? t5503 : get(o_9147, NM(543), SITE(3691)); }))) {
(void)({ Value t5504 = element(get(q2_9157, NM(217), SITE(3692)), 0.0); Value t5505 = element(get(q2_9157, NM(217), SITE(3693)), 1.0); Value t5506 = (truthy(get(o_9147, NM(543), SITE(3694))) ? TX(252) : TX(253)); double t5507 = (truthy(get(o_9147, NM(543), SITE(3695))) ? 4.0 : 2.6); f431(t5504, t5505, t5506, t5507, (truthy(get(o_9147, NM(543), SITE(3696))) ? 4.0 : 2.8), c2_9146, px3_9170); });
}
if (truthy(get(o_9147, NM(541), SITE(3697)))) {
{
(void)({ double t5508 = (num(element(get(q2_9157, NM(217), SITE(3698)), 0.0)) - 0.12); f426(c2_9146, Value(t5508), Value((num(element(get(q2_9157, NM(217), SITE(3699)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9150)), TX(249)); });
(void)({ double t5509 = (num(element(get(q2_9157, NM(217), SITE(3700)), 0.0)) - 0.12); f431(Value(t5509), Value((num(element(get(q2_9157, NM(217), SITE(3701)), 1.0)) - 0.14)), TX(250), 3.0, 2.8, c2_9146, px3_9170); });
}
}
if (truthy(get(q2_9157, NM(544), SITE(3702)))) {
(void)({ Value t5510 = element(get(q2_9157, NM(544), SITE(3703)), 0.0); Value t5511 = element(get(q2_9157, NM(544), SITE(3704)), 1.0); f431(t5510, t5511, ((Jmod((num(get(o_9147, NM(94), SITE(3705))) * 2.0), 1.0) < 0.4) ? TX(254) : TX(255)), 3.2, 2.6, c2_9146, px3_9170); });
}
}
}
(void)({ const Value t5512 = c2_9146; invoke(t5512, NM(61), SITE(3706), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5513 = c2_9146; invoke(t5513, NM(61), SITE(3707), nullptr, uint32_t(0)); });
return undefined;
}
// X 21363
Value f455(double i_9436, Value x02_9396, double SP_9397) { 
return add(x02_9396, Value((i_9436 * SP_9397)));
}
// headload 22619
Value w585(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value S37_9747 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3];   
(void)({ const Value t7372[] = {listed({listed({Value((num(element(S37_9747, 0.0)) - 0.26)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.32)), add(element(S37_9747, 1.0), Value(0.34))}), listed({add(element(S37_9747, 0.0), Value(0.24)), add(element(S37_9747, 1.0), Value(0.52))}), listed({Value((num(element(S37_9747, 0.0)) - 0.18)), add(element(S37_9747, 1.0), Value(0.52))})}), ({ const Value t7373[] = {TX(419)}; call(tint4_9742, undefined, t7373, uint32_t(1)); })}; call(area5_9745, undefined, t7372, uint32_t(2)); });
{ double i_9804 = 0.0;
for (; (i_9804 < 4.0); (i_9804 = (i_9804 + 1.0))) {
(void)({ const Value t7375[] = {Value(({ double t7376 = (num(element(S37_9747, 0.0)) - 0.15); (t7376 + (i_9804 * 0.12)); })), add(element(S37_9747, 1.0), Value(0.55)), Value(0.07), ({ const Value t7377[] = {({ Value t7378 = listed({TX(330), TX(420), TX(412), TX(330)}); element(t7378, i_9804); })}; call(tint4_9742, undefined, t7377, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7375, uint32_t(5)); });
} }
return undefined;
}
// face 24910
Value f658(Value c2_10484, Value K_10485, Value q2_10486, Value skin2_10487, Value base9_10488) { Globals& G = *now_; 
double e_10489 = (truthy(get(q2_10486, NM(747), SITE(6487))) ? 0.024 : 0.032);
(void)({ const Value t10101 = c2_10484; invoke(t10101, NM(132), SITE(6488), nullptr, uint32_t(0)); });
for (Walk t10102(listed({Value((-1.0)), Value(1.0)})); t10102.next();) { Value s2_10490 = t10102.now();
{
(void)({ const Value t10103 = c2_10484; ({ const Value t10104[] = {Value(((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6489))) ? 0.078 : 0.082)) + e_10489)), Value(0.085)}; invoke(t10103, NM(139), SITE(6490), t10104, uint32_t(2)); }); });
(void)({ const Value t10105 = c2_10484; ({ const Value t10106[] = {Value((num(s2_10490) * (truthy(get(q2_10486, NM(747), SITE(6491))) ? 0.078 : 0.082))), Value(0.085), Value((e_10489 * 0.8)), Value(e_10489), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10105, NM(133), SITE(6492), t10106, uint32_t(7)); }); });
}
}
(void)({ const Value t10107 = K_10485; invoke(t10107, NM(306), SITE(6493), nullptr, uint32_t(0)); });
(void)({ const Value t10108 = K_10485; ({ const Value t10109[] = {(truthy(get(q2_10486, NM(747), SITE(6494))) ? ({ const Value t10110[] = {base9_10488, TX(568), Value(0.25)}; call(G.blend2_702, undefined, t10110, uint32_t(3)); }) : ({ const Value t10111[] = {skin2_10487, base9_10488, Value(0.25)}; call(G.blend2_702, undefined, t10111, uint32_t(3)); }))}; invoke(t10108, NM(134), SITE(6495), t10109, uint32_t(1)); }); });
if (truthy(get(q2_10486, NM(747), SITE(6496)))) {
{
(void)({ const Value t10112 = c2_10484; invoke(t10112, NM(132), SITE(6497), nullptr, uint32_t(0)); });
double n3_10491 = 22.0;
{ double i_10492 = 0.0;
for (; (i_10492 <= n3_10491); (i_10492 = (i_10492 + 1.0))) {
{
double a2_10493 = ({ double t10114 = (i_10492 / n3_10491); (t10114 * G.TAU16_739); }); double k_10494 = (truthy(double(i32(i_10492) & i32(1.0))) ? 1.1 : 0.97); double low9_10495 = (less(({ const Value t10115[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10115, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10116 = c2_10484; const Value t10117 = element(t10116, (truthy(i_10492) ? TX(87) : TX(88))); ({ const Value t10118[] = {Value(((num(({ const Value t10119[] = {Value(a2_10493)}; call(G.cos4_741, undefined, t10119, uint32_t(1)); })) * 0.096) * k_10494)), Value((0.072 + (((num(({ const Value t10120[] = {Value(a2_10493)}; call(G.sin4_740, undefined, t10120, uint32_t(1)); })) * 0.1) * k_10494) * low9_10495)))}; call(t10117, t10116, t10118, uint32_t(2)); }); });
}
} }
(void)({ const Value t10121 = c2_10484; invoke(t10121, NM(137), SITE(6498), nullptr, uint32_t(0)); });
(void)({ const Value t10122 = K_10485; invoke(t10122, NM(306), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10123 = K_10485; ({ const Value t10124[] = {({ const Value t10125[] = {base9_10488, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10125, uint32_t(3)); })}; invoke(t10123, NM(134), SITE(6500), t10124, uint32_t(1)); }); });
}
}
(void)({ const Value t10126 = c2_10484; invoke(t10126, NM(132), SITE(6501), nullptr, uint32_t(0)); });
(void)({ const Value t10127 = c2_10484; ({ const Value t10128[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_739)}; invoke(t10127, NM(133), SITE(6502), t10128, uint32_t(7)); }); });
if (!truthy(get(q2_10486, NM(747), SITE(6503)))) {
(void)({ const Value t10129 = K_10485; invoke(t10129, NM(306), SITE(6504), nullptr, uint32_t(0)); });
}
(void)({ const Value t10130 = K_10485; ({ const Value t10131[] = {base9_10488}; invoke(t10130, NM(134), SITE(6505), t10131, uint32_t(1)); }); });
(void)({ const Value t10132 = c2_10484; invoke(t10132, NM(132), SITE(6506), nullptr, uint32_t(0)); });
(void)({ const Value t10133[] = {c2_10484, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_749, undefined, t10133, uint32_t(2)); });
(void)({ const Value t10134 = K_10485; ({ const Value t10135[] = {skin2_10487}; invoke(t10134, NM(134), SITE(6507), t10135, uint32_t(1)); }); });
(void)({ const Value t10136 = c2_10484; invoke(t10136, NM(132), SITE(6508), nullptr, uint32_t(0)); });
(void)({ const Value t10137 = c2_10484; ({ const Value t10138[] = {Value((-0.05)), Value(0.12)}; invoke(t10137, NM(139), SITE(6509), t10138, uint32_t(2)); }); });
(void)({ const Value t10139 = c2_10484; ({ const Value t10140[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10139, NM(322), SITE(6510), t10140, uint32_t(4)); }); });
(void)({ const Value t10141 = c2_10484; ({ const Value t10142[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10141, NM(322), SITE(6511), t10142, uint32_t(4)); }); });
(void)({ const Value t10143 = K_10485; ({ const Value t10144[] = {({ const Value t10145[] = {base9_10488, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10145, uint32_t(3)); }), Value(0.011)}; invoke(t10143, NM(271), SITE(6512), t10144, uint32_t(2)); }); });
for (Walk t10146(listed({Value((-1.0)), Value(1.0)})); t10146.next();) { Value s2_10496 = t10146.now();
(void)({ const Value t10147 = K_10485; ({ const Value t10148[] = {Value((num(s2_10496) * 0.027)), Value(0.096), Value(0.0105), TX(557)}; invoke(t10147, NM(772), SITE(6513), t10148, uint32_t(4)); }); });
}
if (truthy(get(K_10485, NM(173), SITE(6514)))) {
{
(void)({ const Value t10149 = c2_10484; invoke(t10149, NM(132), SITE(6515), nullptr, uint32_t(0)); });
(void)({ const Value t10150 = c2_10484; ({ const Value t10151[] = {Value((-0.008)), Value(0.05)}; invoke(t10150, NM(139), SITE(6516), t10151, uint32_t(2)); }); });
(void)({ const Value t10152 = c2_10484; ({ const Value t10153[] = {Value((-0.004)), Value(0.044)}; invoke(t10152, NM(138), SITE(6517), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_10484; ({ const Value t10155[] = {Value(0.008), Value(0.05)}; invoke(t10154, NM(139), SITE(6518), t10155, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_10484; ({ const Value t10157[] = {Value(0.004), Value(0.044)}; invoke(t10156, NM(138), SITE(6519), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = K_10485; ({ const Value t10159[] = {TX(558), Value(0.006)}; invoke(t10158, NM(271), SITE(6520), t10159, uint32_t(2)); }); });
(void)({ const Value t10160 = c2_10484; invoke(t10160, NM(132), SITE(6521), nullptr, uint32_t(0)); });
(void)({ const Value t10161 = c2_10484; ({ const Value t10162[] = {Value((-0.024)), Value(0.024)}; invoke(t10161, NM(139), SITE(6522), t10162, uint32_t(2)); }); });
(void)({ const Value t10163 = c2_10484; ({ const Value t10164[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10163, NM(322), SITE(6523), t10164, uint32_t(4)); }); });
(void)({ const Value t10165 = K_10485; ({ const Value t10166[] = {TX(559), Value(0.0055)}; invoke(t10165, NM(271), SITE(6524), t10166, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27583
Value w795(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value B8_11396 = c[0]; 
return f817(K_11332, B8_11396, P14_11345, r_11346);
}
// function 27594
Value w802(const Call& c) { (void)c;   const Value name_11406 = c.fn->held_()[0]; const Value X_11410 = c.fn->held_()[1]; const Value h4_11409 = c.fn->held_()[2]; const Value q2_11405 = c.fn->held_()[3]; const Value i_11333 = c.fn->held_()[4];  Value K2_11412 = c[0]; Value B8_11413 = c[1]; 
return f803(K2_11412, B8_11413, name_11406, X_11410, h4_11409, add(q2_11405, ({ const Value t12537 = get(i_11333, NM(72), SITE(8060)); truthy(t12537) ? t12537 : Value(0.0); })));
}
// function 28309
Value w880(const Call& c) { (void)c;     Value q2_11673 = c[0]; 
return get(q2_11673, NM(825), SITE(8726));
}
// function 30192
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12219 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t17811 = S37_12219; ({ const Value t17812[] = {Value(6.0)}; invoke(t17811, NM(822), SITE(11528), t17812, uint32_t(1)); }); })});
if (truthy(get(get(S37_12219, NM(839), SITE(11529)), NM(392), SITE(11530)))) {
(void)({ const Value t17813 = get(get(S37_12219, NM(839), SITE(11531)), NM(392), SITE(11532)); ({ const Value t17814[] = {Value(9.0)}; invoke(t17813, NM(921), SITE(11533), t17814, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t17815[] = {S37_12219, Value(2.0)}; call(G.panic_5332, undefined, t17815, uint32_t(2)); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30738
Value w1202(const Call& c) { (void)c;   const Value S37_12387 = c.fn->held_()[0];  Value dx_12389 = c[0]; Value i_12390 = c[1]; 
Value a2_12391 = ({ const Value t18869 = S37_12387; ({ const Value t18870[] = {({ const Value t18871 = S37_12387; ({ const Value t18872[] = {TX(16), TX(652), TX(652)}; invoke(t18871, NM(887), SITE(12197), t18872, uint32_t(3)); }); }), TX(35)}; invoke(t18869, NM(888), SITE(12198), t18870, uint32_t(2)); }); });
(void)({ const Value t18873 = a2_12391; const Value t18875 = get(t18873, NM(0), SITE(12199)); const double t18876 = (num(t18875) - (num(i_12390) * 0.8)); set(t18873, NM(0), Value(t18876), SITE(12200)); t18876; });
(void)({ const Value t18877 = add(get(S37_12387, NM(0), SITE(12201)), dx_12389); set(a2_12391, NM(479), t18877, SITE(12202)); t18877; });
return a2_12391;
}
// function 30795
static Sleeper g1211(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12417 = c[0]; 
Value o_12418 = ({ const Value t18991 = S37_12417; ({ const Value t18992[] = {TX(665), TX(35)}; invoke(t18991, NM(888), SITE(12276), t18992, uint32_t(2)); }); }); Value d_12419 = ({ const Value t18993 = S37_12417; ({ const Value t18994[] = {({ const Value t18995[] = {S37_12417}; call(G.breed_941, undefined, t18995, uint32_t(1)); }), o_12418, made(SHAPE(172), {Value(false)})}; invoke(t18993, NM(889), SITE(12277), t18994, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18996 = o_12418; ({ const Value t18997[] = {Value((num(get(S37_12417, NM(0), SITE(12278))) - 2.0)), get(S37_12417, NM(74), SITE(12279))}; invoke(t18996, NM(886), SITE(12280), t18997, uint32_t(2)); }); })});
(void)({ const bool t18998 = true; set(d_12419, NM(891), Value(t18998), SITE(12281)); t18998; });
(void)({ const Value t18999 = TX(743); set(o_12418, NM(84), t18999, SITE(12282)); t18999; });
{ double i_12420 = 0.0;
for (; (i_12420 < 4.0); (i_12420 = (i_12420 + 1.0))) {
{
(void)(co_await Each{({ const Value t19001 = d_12419; ({ const Value t19002[] = {({ Value t19005 = get(S37_12417, NM(0), SITE(12283)); add(t19005, ({ const Value t19003 = S37_12417; ({ const Value t19004[] = {Value((-3.0)), Value(4.0)}; invoke(t19003, NM(86), SITE(12284), t19004, uint32_t(2)); }); })); }), ({ Value t19008 = get(S37_12417, NM(74), SITE(12285)); add(t19008, ({ const Value t19006 = S37_12417; ({ const Value t19007[] = {Value((-0.3)), Value(0.3)}; invoke(t19006, NM(86), SITE(12286), t19007, uint32_t(2)); }); })); }), made(SHAPE(169), {({ const Value t19009 = S37_12417; ({ const Value t19010[] = {Value(2.5), Value(5.0)}; invoke(t19009, NM(86), SITE(12287), t19010, uint32_t(2)); }); })})}; invoke(t19001, NM(886), SITE(12288), t19002, uint32_t(3)); }); })});
if (truthy(({ const Value t19011 = S37_12417; ({ const Value t19012[] = {Value(0.5)}; invoke(t19011, NM(571), SITE(12289), t19012, uint32_t(1)); }); }))) {
(void)({ const Value t19013[] = {S37_12417, d_12419, Value((-17.0))}; call(G.bark_942, undefined, t19013, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19014[] = {S37_12417, d_12419, Value(1.0)}; call(G.sniff_5342, undefined, t19014, uint32_t(3)); })});
(void)({ const bool t19015 = true; set(d_12419, NM(891), Value(t19015), SITE(12290)); t19015; });
}
} }
(void)({ const Value t19016 = S37_12417; ({ const Value t19017[] = {TX(1203), Value((-20.0)), o_12418}; invoke(t19016, NM(870), SITE(12291), t19017, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19018 = o_12418; ({ const Value t19019[] = {TX(770), Value(1.4)}; invoke(t19018, NM(890), SITE(12292), t19019, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19020 = d_12419; ({ const Value t19021[] = {add(get(o_12418, NM(0), SITE(12293)), Value(0.7)), Value((num(get(S37_12417, NM(74), SITE(12294))) - 0.1)), made(SHAPE(169), {Value(5.0)})}; invoke(t19020, NM(886), SITE(12295), t19021, uint32_t(3)); }); })});
(void)({ const bool t19022 = false; set(d_12419, NM(891), Value(t19022), SITE(12296)); t19022; });
(void)(co_await Each{({ const Value t19023 = o_12418; ({ const Value t19024[] = {TX(1097), Value(1.4)}; invoke(t19023, NM(890), SITE(12297), t19024, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19025 = o_12418; ({ const Value t19026[] = {Value((-1.0))}; invoke(t19025, NM(892), SITE(12298), t19026, uint32_t(1)); }); })});
co_return undefined;
}
Value w1211(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1211(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31700
Value w1305(const Call& c) { (void)c;   const Value S37_12711 = c.fn->held_()[0]; const Value t0_12723 = c.fn->held_()[1]; const Value T4_12722 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_12711, NM(93), SITE(13543))) - num(t0_12723))), T4_12722, 1));
}
// function 33116
Value w1346(const Call& c) { (void)c;     Value a2_12856 = c[0]; 
return ({ const Value t21797 = ({ 0.0; undefined; }); set(a2_12856, NM(10), t21797, SITE(14087)); t21797; });
}
// function 33118
Value w1348(const Call& c) { (void)c;     Value a2_12859 = c[0]; 
return Value(({ const double t21801 = 1.0; set(a2_12859, NM(85), Value(t21801), SITE(14091)); t21801; }));
}
// at11 40748
Value f1501(double i2_13922, Value loop2_13915, Value pts3_13914, Value n3_13916) { 
return (truthy(loop2_13915) ? element(pts3_13914, Jmod(num(add(Value(i2_13922), n3_13916)), num(n3_13916))) : element(pts3_13914, i2_13922));
}
// function 40897
Value w1516(const Call& c) { (void)c;     Value t_14053 = c[0]; 
return ({ const Value t24667 = t_14053; invoke(t24667, NM(1025), SITE(16191), nullptr, uint32_t(0)); });
}
// holes2 43838
Value f1705(double w_15295, Value a2_15296, Value b_15297, Value smear_15259, Value A_2_15277) { Globals& G = *now_; 
Value l_15298 = Value(array());
if (less(smear_15259, Value(5.0), 0)) {
{
{ double j_15299 = std::floor((num(a2_15296) / G.CELL7_1145));
for (; less(Value(({ double t27658 = j_15299; (t27658 * G.CELL7_1145); })), b_15297, 0); (j_15299 = (j_15299 + 1.0))) {
for (Walk t27659(({ const Value t27660 = A_2_15277; ({ const Value t27661[] = {Value(j_15299), Value(w_15295)}; invoke(t27660, NM(1126), SITE(18308), t27661, uint32_t(2)); }); })); t27659.next();) { Value g_15300 = t27659.now();
if ((less(element(g_15300, 1.0), a2_15296, 1) && less(element(g_15300, 0.0), b_15297, 0))) {
(void)({ const Value t27662 = l_15298; ({ const Value t27663[] = {g_15300}; invoke(t27662, NM(5), SITE(18309), t27663, uint32_t(1)); }); });
}
}
} }
}
}
return l_15298;
}
// heaps 44249
Value w1766(const Call& c) { Globals& G = *now_; (void)c;     Value W6_15583 = c[0]; Value o_15584 = c[1]; Value seed2_15585 = c[2]; Value ph_15586 = c[3]; const Value t28046 = c[4]; needObject(t28046); Value t28047 = get(t28046, NM(161), SITE(18575)); if (t28047.undef()) t28047 = Value(0.06); Value foot7_15587 = t28047; Value t28048 = get(t28046, NM(605), SITE(18576)); if (t28048.undef()) t28048 = Value(1.0); Value flat9_15588 = t28048; Value t28049 = get(t28046, NM(19), SITE(18577)); if (t28049.undef()) t28049 = Value(0.5); Value rough_15589 = t28049; Value t28050 = get(t28046, NM(59), SITE(18578)); if (t28050.undef()) t28050 = Value(0.3); Value soft9_15590 = t28050; Value t28051 = get(t28046, NM(801), SITE(18579)); if (t28051.undef()) t28051 = Value(2.2); Value fine_15591 = t28051; Value t28052 = get(t28046, NM(1135), SITE(18580)); if (t28052.undef()) t28052 = Value(0.1); Value wisp_15592 = t28052; Value t28053 = get(t28046, NM(179), SITE(18581)); if (t28053.undef()) t28053 = Value(0.55); Value dark4_15593 = t28053; Value t28054 = get(t28046, NM(401), SITE(18582)); if (t28054.undef()) t28054 = Value(1.0); Value high4_15594 = t28054; Value t28055 = get(t28046, NM(1136), SITE(18583)); if (t28055.undef()) t28055 = Value(0.3); Value melt_15595 = t28055; Value t28056 = get(t28046, NM(1137), SITE(18584)); if (t28056.undef()) t28056 = Value(0.1); Value fray_15596 = t28056; Value t28057 = get(t28046, NM(1051), SITE(18585)); if (t28057.undef()) t28057 = Value(1.0); Value bump3_15597 = t28057; Value t28058 = get(t28046, NM(1138), SITE(18586)); if (t28058.undef()) t28058 = Value(0.05); Value knit_15598 = t28058; 
Value ox_15599 = ({ const Value t28059[] = {seed2_15585, Value(1.0)}; call(G.hash_29, undefined, t28059, uint32_t(2)); }); Value oy_15600 = ({ Value t28061 = ({ const Value t28060[] = {seed2_15585, Value(2.0)}; call(G.hash_29, undefined, t28060, uint32_t(2)); }); add(t28061, Value((num(ph_15586) * 0.012))); }); Value near11_15601 = Value(array());
Box* row7_15602 = box(Value((-1.0)));
return Value(function(w1767, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15602), 0), near11_15601, o_15584, flat9_15588, ox_15599, oy_15600, knit_15598, melt_15595, foot7_15587, fine_15591, rough_15589, wisp_15592, fray_15596, soft9_15590, bump3_15597, dark4_15593, high4_15594}, 2));
}
// clean 44919
Value f1780(Value w_15897, Value h4_15898, Value was_15899, Value wasg_15900) { Globals& G = *now_; 
Value t_15901 = call(G.now2_1217, undefined, nullptr, uint32_t(0));
if (truthy(was_15899)) {
(void)f1779(was_15899, wasg_15900);
}
double at11_15902 = (-1.0);
{ double i_15905 = 0.0;
for (; ({ double t28478 = i_15905; less(Value(t28478), lengthOf(G.old_1215, SITE(18639)), 0); }); (i_15905 = (i_15905 + 1.0))) {
{
Value q2_15906 = ({ Value t28479 = G.old_1215; element(t28479, i_15905); });
if (({ double t28480 = (num(t_15901) - num(get(q2_15906, NM(6), SITE(18640)))); (t28480 < G.REST_1212); })) {
break;
}
if ((((at11_15902 < 0.0) && equal(get(get(q2_15906, NM(642), SITE(18641)), NM(51), SITE(18642)), w_15897)) && equal(get(get(q2_15906, NM(642), SITE(18643)), NM(338), SITE(18644)), h4_15898))) {
(void)(at11_15902 = i_15905);
}
}
} }
Value hit2_15903 = ((at11_15902 >= 0.0) ? element(({ const Value t28481 = G.old_1215; ({ const Value t28482[] = {Value(at11_15902), Value(1.0)}; invoke(t28481, NM(284), SITE(18645), t28482, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t28486 = lengthOf(G.old_1215, SITE(18646)); !truthy(t28486) ? t28486 : Value((({ double t28483 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18647)))); (t28483 > G.LONG3_1213); }) || (({ Value t28484 = G.held3_1216; less(t28484, Value(G.MOST5_1214), 1); }) && ({ double t28485 = (num(t_15901) - num(get(element(G.old_1215, 0.0), NM(6), SITE(18648)))); (t28485 > G.REST_1212); })))); }))) {
(void)({ const Value t28487[] = {({ const Value t28488 = G.old_1215; invoke(t28488, NM(200), SITE(18649), nullptr, uint32_t(0)); })}; call(G.wipe_1219, undefined, t28487, uint32_t(1)); });
}
if (truthy(hit2_15903)) {
{
(void)(G.held3_1216 = Value(({ Value t28490 = G.held3_1216; (num(t28490) - num(({ const Value t28489[] = {hit2_15903}; call(G.size_1218, undefined, t28489, uint32_t(1)); }))); })));
return hit2_15903;
}
}
Value can5_15904 = ({ const Value t28491 = global(NM(30), SITE(18650)); ({ const Value t28492[] = {TX(303)}; invoke(t28491, NM(591), SITE(18651), t28492, uint32_t(1)); }); });
(void)({ const Value t28493 = w_15897; set(can5_15904, NM(51), t28493, SITE(18652)); t28493; });
(void)({ const Value t28494 = h4_15898; set(can5_15904, NM(338), t28494, SITE(18653)); t28494; });
return made(SHAPE(307), {can5_15904, ({ const Value t28495 = can5_15904; ({ const Value t28496[] = {TX(304)}; invoke(t28495, NM(592), SITE(18654), t28496, uint32_t(1)); }); })});
}
// alone 45753
double f1795(Value r_16243, Value X_16244, Value u_16245, Value near11_16220, Value f3_16194, Value dz_16195, Value H5_16202, Value st4_16197, Value stay_16208, Value S03_16209, Value carX_16201, Value a2_16203, Value STILL_16211, Value da_16210) { Globals& G = *now_; 
if ((equal(r_16243, near11_16220) || !truthy(near11_16220))) {
return 1.0;
}
Value N8_16246 = f1791(near11_16220, MISSING, stay_16208, STILL_16211, da_16210, dz_16195, H5_16202); double M6_16247 = (num(f3_16194) / num(add(get(N8_16246, NM(585), SITE(19081)), dz_16195))); Value G14_16248 = get(near11_16220, NM(267), SITE(19082)); Value d_16249 = ({ Value t29254 = ({ Value t29252 = element(get(H5_16202, NM(1197), SITE(19083)), 0.0); add(t29252, Value(({ double t29251 = (({ Value t29250 = get(st4_16197, NM(93), SITE(19084)); (num(t29250) * num(get(near11_16220, NM(74), SITE(19085)))); }) * 0.4); (t29251 * (truthy(stay_16208) ? 0.12 : 1.0)); }))); }); add(t29254, Value((num(G14_16248) * num(({ const Value t29253[] = {get(H5_16202, NM(72), SITE(19086)), add(Value(3100.0), get(near11_16220, NM(1192), SITE(19087)))}; call(G.hash_29, undefined, t29253, uint32_t(2)); }))))); }); double mid6_16250 = Jround((({ Value t29255 = add(add(S03_16209, get(N8_16246, NM(80), SITE(19088))), d_16249); (num(t29255) - ((num(carX_16201) - num(X_16244)) / M6_16247)); }) / num(G14_16248)));
double k_16251 = 1.0;
{ Box* i_16252 = box(Value((mid6_16250 - 1.0)));
for (bool t29256 = false;; t29256 = true) { if (t29256) { i_16252 = box(i_16252->v); (i_16252->v = Value((num(i_16252->v) + 1.0)));
 } if (!less(i_16252->v, Value((mid6_16250 + 1.0)), 2)) break;
{
double die2_16254 = ({ Value t29257 = f1796(0.0, H5_16202, near11_16220, i_16252, N8_16246); (num(t29257) / num(get(near11_16220, NM(14), SITE(19089)))); });
if ((die2_16254 > 1.0)) {
continue;
}
Value on13_16255 = ({ const Value t29258[] = {Value((((num(get(a2_16203, NM(1181), SITE(19090))) * 1.12) - die2_16254) / 0.16))}; call(G.clamp_25, undefined, t29258, uint32_t(1)); }); Value x_16256 = add(carX_16201, Value((({ double t29260 = ((({ double t29259 = (num(i_16252->v) * num(G14_16248)); (t29259 + (((num(f1796(1.0, H5_16202, near11_16220, i_16252, N8_16246)) - 0.5) * num(G14_16248)) * 0.42)); }) - num(d_16249)) - num(S03_16209)); (t29260 - num(get(N8_16246, NM(80), SITE(19091)))); }) * M6_16247))); double half5_16257 = ({ double t29264 = ((num(({ const Value t29261[] = {element(get(near11_16220, NM(32), SITE(19092)), 0.0), element(get(near11_16220, NM(32), SITE(19093)), 1.0), Value(Jpow(num(f1796(2.0, H5_16202, near11_16220, i_16252, N8_16246)), 1.5))}; call(G.mix_26, undefined, t29261, uint32_t(3)); })) * M6_16247) * 0.78); (t29264 + (({ double t29263 = (num(({ const Value t29262[] = {element(get(r_16243, NM(32), SITE(19094)), 0.0), element(get(r_16243, NM(32), SITE(19095)), 1.0), Value(Jpow(num(u_16245), 1.5))}; call(G.mix_26, undefined, t29262, uint32_t(3)); })) * num(f3_16194)); (t29263 / num(add(get(r_16243, NM(74), SITE(19096)), dz_16195))); }) * 0.6)); });
(void)(k_16251 = ({ double t29265 = k_16251; (t29265 * (1.0 - (num(on13_16255) * std::exp((-Jpow(((num(X_16244) - num(x_16256)) / half5_16257), 6.0)))))); }));
}
} }
return k_16251;
}
// tarOf 50742
Value f1896(Box* frost_17176, Box* L2_17146, Box* snowy7_17175, Box* white2_17140) { Globals& G = *now_; 
return ({ const Value t32481[] = {f2110(({ const Value t32482 = L2_17146->v; ({ const Value t32483[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t32482, NM(229), SITE(21112), t32483, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(21113)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(21114)))))))}; call(G.mixc_1313, undefined, t32481, uint32_t(3)); });
}
// bed3 52746
double f2044(double y_18630, double X_18631, Box* PY_17126, Value world_17095, double TZ2_18598, Value a2_18599, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106) { Globals& G = *now_; 
return f2095(Value(({ double t35559 = ({ double t35557 = ((f2045(Value(X_18631), world_17095, a2_18599) - 7.0) + (y_18630 * 1.15)); (t35557 + (1.9 * num(({ const Value t35556[] = {get(world_17095, NM(72), SITE(22831)), Value(680.0), Value(((X_18631 / 60.0) + (y_18630 * 0.13)))}; call(G.noise_30, undefined, t35556, uint32_t(3)); })))); }); (t35559 + (0.5 * num(({ const Value t35558[] = {get(world_17095, NM(72), SITE(22832)), Value((684.0 + y_18630)), Value((X_18631 / 11.0))}; call(G.noise_30, undefined, t35558, uint32_t(3)); })))); })), Value(TZ2_18598), yh_17122, H0_17119, f3_17114, dz_17106);
}
// function 52828
Value w2047(const Call& c) { (void)c;   const double X_18661 = num(c.fn->held_()[0]);  Value i_18676 = c[0]; 
return Value((((equal(get(i_18676, NM(9), SITE(22872)), TX(41)) || equal(get(i_18676, NM(9), SITE(22873)), TX(43))) && less(Value(X_18661), get(i_18676, NM(81), SITE(22874)), 1)) && less(Value(X_18661), get(i_18676, NM(82), SITE(22875)), 0)));
}
// function 53182
Value w2076(const Call& c) { (void)c;     Value v2_18866 = c[0]; 
return Value(double(i32(num(v2_18866)) | i32(0.0)));
}
// unlit2 49882
bool f2104(Value o_19088) { 
return (equal(get(o_19088, NM(820), SITE(23519)), Value(1.0)) || equal(get(o_19088, NM(820), SITE(23520)), Value(true)));
}
// little 50437
Value w2160(const Call& c) { (void)c;   Box* rests_17097 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT7_17149 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_17096 = c.fn->held_()[29]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_17094 = c.fn->held_()[36]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* note2_17191 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* mo_17100 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* need3_17154 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_17133 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[89].b);  Value q2_19272 = c[0]; 
return f1983(q2_19272, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
}
// googie 57146
Value f2292(Value K_20097, Value P14_20098, double a2_20099, Value o_20100) { Globals& G = *now_; 
const Value t38419 = K_20097; needObject(t38419); Value c2_20101 = get(t38419, NM(99), SITE(24716)); Value L2_20102 = get(t38419, NM(190), SITE(24717)); Value mat5_20103 = ({ const Value t38420[] = {K_20097}; call(G.near5_1567, undefined, t38420, uint32_t(1)); }); Value n3_20104 = ({ Value t38421 = G.COLS2_1598; element(t38421, Jmod(num(get(o_20100, NM(72), SITE(24718))), 6.0)); }); Value n22_20105 = ({ Value t38422 = G.COLS2_1598; element(t38422, Jmod(num(add(get(o_20100, NM(72), SITE(24719)), Value(3.0))), 6.0)); }); Value on13_20106 = ({ const Value t38423[] = {K_20097, get(o_20100, NM(72), SITE(24720))}; call(G.flick_1573, undefined, t38423, uint32_t(2)); }); Value H5_20107 = ({ const Value t38424 = get(o_20100, NM(155), SITE(24721)); truthy(t38424) ? t38424 : Value(13.0); }); Value panel_20108 = ({ const Value t38425[] = {({ Value t38426 = listed({listed({Value(52.0), Value(116.0), Value(118.0)}), listed({Value(168.0), Value(62.0), Value(50.0)}), listed({Value(44.0), Value(76.0), Value(116.0)}), listed({Value(196.0), Value(138.0), Value(58.0)})}); element(t38426, double(i32(num(get(o_20100, NM(72), SITE(24722)))) & i32(3.0))); })}; call(mat5_20103, undefined, t38425, uint32_t(1)); }); Value cream_20109 = ({ const Value t38427[] = {listed({Value(226.0), Value(214.0), Value(184.0)})}; call(mat5_20103, undefined, t38427, uint32_t(1)); });
(void)({ const Value t38428 = P14_20098; ({ const Value t38429[] = {Value((a2_20099 - 1.3)), Value(0.0), Value(0.34), Value((num(H5_20107) - 1.0)), ({ const Value t38430[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20103, undefined, t38430, uint32_t(1)); })}; invoke(t38428, NM(204), SITE(24723), t38429, uint32_t(5)); }); });
(void)({ const Value t38431 = P14_20098; ({ const Value t38432[] = {Value((a2_20099 + 1.0)), Value(0.0), Value(0.34), add(H5_20107, Value(0.6)), ({ const Value t38433[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_20103, undefined, t38433, uint32_t(1)); })}; invoke(t38431, NM(204), SITE(24724), t38432, uint32_t(5)); }); });
(void)({ const Value t38434[] = {K_20097, ({ const Value t38435 = P14_20098; ({ const Value t38436[] = {Value(a2_20099)}; invoke(t38435, NM(76), SITE(24725), t38436, uint32_t(1)); }); }), ({ const Value t38437 = P14_20098; ({ const Value t38438[] = {Value((num(H5_20107) - 2.6))}; invoke(t38437, NM(198), SITE(24726), t38438, uint32_t(1)); }); }), Value((11.0 * num(get(P14_20098, NM(191), SITE(24727))))), element(G.NEON2_1566, n3_20104), Value(((0.34 * num(get(L2_20102, NM(179), SITE(24728)))) * num(on13_20106)))}; call(G.glow_1570, undefined, t38434, uint32_t(6)); });
(void)({ const Value t38439 = P14_20098; ({ const Value t38440[] = {listed({listed({Value((a2_20099 - 5.2)), Value((num(H5_20107) - 1.5))}), listed({Value((a2_20099 - 4.4)), Value((num(H5_20107) - 0.1))}), listed({Value((a2_20099 + 4.6)), add(H5_20107, Value(1.1))}), listed({Value((a2_20099 + 5.6)), Value((num(H5_20107) - 0.2))}), listed({Value((a2_20099 + 4.9)), Value((num(H5_20107) - 1.5))}), listed({Value((a2_20099 - 1.0)), Value((num(H5_20107) - 2.9))})}), panel_20108}; invoke(t38439, NM(203), SITE(24729), t38440, uint32_t(2)); }); });
(void)({ const Value t38441[] = {K_20097, P14_20098, get(o_20100, NM(18), SITE(24730)), Value((a2_20099 + 0.1)), Value((num(H5_20107) - 1.15)), Value((1.35 * Jmin(1.0, (9.0 / num(lengthOf(get(o_20100, NM(18), SITE(24731)), SITE(24732))))))), get(G.NEON2_1566, NM(300), SITE(24733)), on13_20106}; call(G.neonText_1572, undefined, t38441, uint32_t(8)); });
(void)({ const Value t38442 = P14_20098; ({ const Value t38443[] = {Value((a2_20099 - 3.6)), Value((num(H5_20107) - 5.4)), Value(7.2), Value(2.3), cream_20109}; invoke(t38442, NM(204), SITE(24734), t38443, uint32_t(5)); }); });
(void)({ const Value t38444[] = {K_20097, P14_20098, ({ const Value t38445 = get(o_20100, NM(1476), SITE(24735)); truthy(t38445) ? t38445 : TX(1743); }), Value(a2_20099), Value((num(H5_20107) - 4.95)), Value(1.7), element(G.NEON2_1566, n3_20104), on13_20106}; call(G.neonText_1572, undefined, t38444, uint32_t(8)); });
(void)({ const Value t38446 = P14_20098; ({ const Value t38447[] = {Value((a2_20099 - 2.6)), Value((num(H5_20107) - 7.0)), Value(5.2), Value(1.2), ({ const Value t38448[] = {listed({Value(60.0), Value(58.0), Value(62.0)})}; call(mat5_20103, undefined, t38448, uint32_t(1)); })}; invoke(t38446, NM(204), SITE(24736), t38447, uint32_t(5)); }); });
(void)({ const Value t38449[] = {K_20097, P14_20098, ({ const Value t38451 = get(o_20100, NM(1477), SITE(24737)); truthy(t38451) ? t38451 : ({ Value t38450 = listed({TX(1744), TX(1745), TX(1746), TX(1747)}); element(t38450, Jmod(num(get(o_20100, NM(72), SITE(24738))), 4.0)); }); }), Value(a2_20099), Value((num(H5_20107) - 6.7)), Value(0.8), element(G.NEON2_1566, n22_20105)}; call(G.neonText_1572, undefined, t38449, uint32_t(7)); });
Value A3_20110 = listed({listed({Value((a2_20099 + 5.6)), Value((num(H5_20107) - 1.2))}), listed({Value((a2_20099 + 6.6)), Value((num(H5_20107) - 3.6))}), listed({Value((a2_20099 + 5.2)), Value((num(H5_20107) - 6.6))}), listed({Value((a2_20099 + 1.4)), Value((num(H5_20107) - 8.6))}), listed({Value((a2_20099 - 3.0)), Value((num(H5_20107) - 9.4))})});
(void)({ const Value t38452[] = {K_20097, P14_20098, listed({A3_20110}), get(G.NEON2_1566, NM(864), SITE(24739)), Value(1.5)}; call(G.tube3_1571, undefined, t38452, uint32_t(5)); });
(void)({ const Value t38453[] = {K_20097, P14_20098, listed({listed({listed({Value((a2_20099 - 1.6)), Value((num(H5_20107) - 8.4))}), listed({Value((a2_20099 - 3.2)), Value((num(H5_20107) - 9.4))}), listed({Value((a2_20099 - 1.8)), Value((num(H5_20107) - 10.4))})})}), get(G.NEON2_1566, NM(864), SITE(24740)), Value(1.5)}; call(G.tube3_1571, undefined, t38453, uint32_t(5)); });
if ((less(get(L2_20102, NM(179), SITE(24741)), Value(0.01), 1) && less(get(P14_20098, NM(191), SITE(24742)), Value(3.0), 1))) {
{ double e_20113 = 0.0;
for (; (e_20113 < 12.0); (e_20113 = (e_20113 + 1.0))) {
{
double u_20114 = ((e_20113 / 11.0) * 3.999); double q2_20115 = double(i32(u_20114) | i32(0.0)); Value x_20116 = ({ const Value t38455[] = {element(element(A3_20110, q2_20115), 0.0), element(element(A3_20110, (q2_20115 + 1.0)), 0.0), Value((u_20114 - q2_20115))}; call(G.mix_26, undefined, t38455, uint32_t(3)); }); Value y_20117 = ({ const Value t38456[] = {element(element(A3_20110, q2_20115), 1.0), element(element(A3_20110, (q2_20115 + 1.0)), 1.0), Value((u_20114 - q2_20115))}; call(G.mix_26, undefined, t38456, uint32_t(3)); });
if ((Jmod(({ double t38457 = e_20113; (t38457 + std::floor((num(get(K_20097, NM(94), SITE(24743))) * 7.0))); }), 3.0) == 0.0)) {
{
(void)({ const Value t38460 = ({ const Value t38458 = K_20097; ({ const Value t38459[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), get(L2_20102, NM(179), SITE(24744))}; invoke(t38458, NM(188), SITE(24745), t38459, uint32_t(2)); }); }); set(c2_20101, NM(49), t38460, SITE(24746)); t38460; });
(void)({ const Value t38461 = c2_20101; ({ const Value t38462[] = {Value((num(({ const Value t38463 = P14_20098; ({ const Value t38464[] = {x_20116}; invoke(t38463, NM(76), SITE(24747), t38464, uint32_t(1)); }); })) - 1.1)), Value((num(({ const Value t38465 = P14_20098; ({ const Value t38466[] = {y_20117}; invoke(t38465, NM(198), SITE(24748), t38466, uint32_t(1)); }); })) - 1.1)), Value(2.2), Value(2.2)}; invoke(t38461, NM(235), SITE(24749), t38462, uint32_t(4)); }); });
}
}
}
} }
}
Value S37_20111 = Value(array()); double S210_20112 = 1.5;
{ double e_20118 = 0.0;
for (; (e_20118 < 8.0); (e_20118 = (e_20118 + 1.0))) {
{
double t_20119 = (({ double t38468 = (e_20118 / 8.0); (t38468 * G.TAU31_1561); }) + 0.2); double r_20120 = (truthy(double(i32(e_20118) & i32(1.0))) ? 0.8 : S210_20112);
(void)({ const Value t38469 = S37_20111; ({ const Value t38470[] = {listed({listed({Value((a2_20099 + 1.2)), add(H5_20107, Value(2.4))}), listed({Value(((a2_20099 + 1.2) + (std::cos(t_20119) * r_20120))), add(add(H5_20107, Value(2.4)), Value((std::sin(t_20119) * r_20120)))})})}; invoke(t38469, NM(5), SITE(24750), t38470, uint32_t(1)); }); });
}
} }
(void)({ const Value t38471[] = {K_20097, P14_20098, S37_20111, get(G.NEON2_1566, NM(864), SITE(24751)), Value(1.2), Value((0.5 + (0.5 * ((std::sin(num(({ double t38472 = (num(get(K_20097, NM(94), SITE(24752))) * 2.2); add(Value(t38472), get(o_20100, NM(72), SITE(24753))); }))) > (-0.4)) ? 1.0 : 0.3))))}; call(G.tube3_1571, undefined, t38471, uint32_t(6)); });
return undefined;
}
// r 58805
Value f2344(double n3_20535, double s2_20525) { Globals& G = *now_; 
return ({ const Value t39337[] = {Value(s2_20525), Value(n3_20535)}; call(G.hash_29, undefined, t39337, uint32_t(2)); });
}
// r 59888
Value f2401(double q2_20883, Value sd_20875, Box* j_20877) { Globals& G = *now_; 
return ({ const Value t40067[] = {sd_20875, Value((1750.0 + q2_20883)), j_20877->v}; call(G.hash_29, undefined, t40067, uint32_t(3)); });
}
// function 66111
Value w2482(const Call& c) { (void)c;   const double W6_21375 = num(c.fn->held_()[0]);  Value __21396 = c[0]; Value e_21397 = c[1]; 
return listed({listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(3.3)}), listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(4.2)})});
}
// r 67717
Value f2567(Value e_22066, Value sd_22055, Value n3_22041, Box* i_22059) { Globals& G = *now_; 
return ({ const Value t42565[] = {sd_22055, add(Value((1920.0 + (num(n3_22041) * 20.0))), e_22066), i_22059->v}; call(G.hash_29, undefined, t42565, uint32_t(3)); });
}
Value w2567(const Call& c) { (void)c; const Value sd_22055 = c.fn->held_()[0]; const Value n3_22041 = c.fn->held_()[1]; Box* i_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2567(c[0], sd_22055, n3_22041, i_22059)); }
// r 70107
Value f2650(double e_22826, Value sd_22812, Value z_22800, Box* i_22818) { Globals& G = *now_; 
return ({ const Value t44179[] = {sd_22812, add(add(Value(2340.0), z_22800), Value(e_22826)), i_22818->v}; call(G.hash_29, undefined, t44179, uint32_t(3)); });
}
// shops 70331
Value f2669(double a2_22981, double w_22982, double h4_22983, double i_22954, Value P14_22951, Value K_22950, Value L2_22957, bool big3_22960, double X_22956) { Globals& G = *now_; if (missing(h4_22983)) h4_22983 = 3.4; 
double n3_22984 = Jmax(2.0, double(i32((w_22982 / 4.6)) | i32(0.0)));
{ double e_22985 = 0.0;
for (; (e_22985 < n3_22984); (e_22985 = (e_22985 + 1.0))) {
{
double x_22986 = (a2_22981 + ((w_22982 * e_22985) / n3_22984)); double ww_22987 = ((w_22982 / n3_22984) - 0.15); Value q2_22988 = ({ Value t44662 = G.NEON3_1911; element(t44662, ({ Value t44661 = G.COLS3_1912; element(t44661, Jmod(double(i32((i_22954 + e_22985)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t44663 = P14_22951; ({ const Value t44664[] = {Value(x_22986), Value(0.0), Value(ww_22987), Value(h4_22983), ({ const Value t44665 = K_22950; ({ const Value t44666[] = {({ const Value t44667 = K_22950; ({ const Value t44668[] = {({ const Value t44669 = L2_22957; ({ const Value t44670[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t44669, NM(229), SITE(28427), t44670, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t44673 = (0.8 * num(get(L2_22957, NM(179), SITE(28428)))); (t44673 * num(({ const Value t44671 = L2_22957; ({ const Value t44672[] = {Value(0.3), Value(0.6)}; invoke(t44671, NM(231), SITE(28429), t44672, uint32_t(2)); }); }))); }))}; invoke(t44667, NM(189), SITE(28430), t44668, uint32_t(3)); }); })}; invoke(t44665, NM(188), SITE(28431), t44666, uint32_t(1)); }); })}; invoke(t44663, NM(204), SITE(28432), t44664, uint32_t(5)); }); });
(void)({ const Value t44674 = P14_22951; ({ const Value t44675[] = {Value(x_22986), Value((h4_22983 - 0.75)), Value(ww_22987), Value(0.75), ({ const Value t44676 = K_22950; ({ const Value t44677[] = {({ const Value t44678 = K_22950; ({ const Value t44679[] = {({ const Value t44680 = L2_22957; ({ const Value t44681[] = {({ const Value t44682 = K_22950; ({ const Value t44683[] = {q2_22988, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t44682, NM(189), SITE(28433), t44683, uint32_t(3)); }); })}; invoke(t44680, NM(229), SITE(28434), t44681, uint32_t(1)); }); }), q2_22988, Value((0.55 * num(get(L2_22957, NM(179), SITE(28435)))))}; invoke(t44678, NM(189), SITE(28436), t44679, uint32_t(3)); }); })}; invoke(t44676, NM(188), SITE(28437), t44677, uint32_t(1)); }); })}; invoke(t44674, NM(204), SITE(28438), t44675, uint32_t(5)); }); });
if (big3_22960) {
{
(void)({ const Value t44684 = P14_22951; ({ const Value t44685[] = {({ Value t44686 = listed({TX(1864), TX(630), TX(1865), TX(1866), TX(1867), TX(1868), TX(1869), TX(1870)}); element(t44686, Jmod(double(i32(((i_22954 * 3.0) + e_22985)) & i32(255.0)), 8.0)); }), Value((x_22986 + (ww_22987 / 2.0))), Value((h4_22983 - 0.58)), Value(0.44), ({ const Value t44687 = K_22950; ({ const Value t44688[] = {G.WHITE13_1982, Value(0.95)}; invoke(t44687, NM(188), SITE(28439), t44688, uint32_t(2)); }); })}; invoke(t44684, NM(60), SITE(28440), t44685, uint32_t(5)); }); });
if (less(({ const Value t44689[] = {Value(i_22954), Value(e_22985), Value(4.0)}; call(G.hash_29, undefined, t44689, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t44690 = K_22950; ({ const Value t44691[] = {Value(((X_22956 + x_22986) + (ww_22987 * 0.5))), Value(60.0), ({ Obj* t44692 = object(3); copyInto(t44692, ({ const Value t44693 = K_22950; ({ const Value t44694[] = {Value(((i_22954 * 5.0) + e_22985))}; invoke(t44693, NM(323), SITE(28441), t44694, uint32_t(1)); }); })); t44692->put(NM(84), (less(({ const Value t44695[] = {Value(i_22954), Value(e_22985), Value(5.0)}; call(G.hash_29, undefined, t44695, uint32_t(3)); }), Value(0.4), 0) ? TX(46) : TX(48))); t44692->put(NM(85), Value((truthy(double(i32(e_22985) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t44692}; })}; invoke(t44690, NM(96), SITE(28442), t44691, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// R3 71738
Value f2693(Value q2_23192, Value world_23186, Value K_23173) { 
return (equal(Value(kindOf(get(q2_23192, NM(1537), SITE(28674)))), TX(96)) ? ({ const Value t45018 = q2_23192; ({ const Value t45019[] = {Value(Jmod(num(({ Value t45020 = get(world_23186, NM(320), SITE(28669)); add(t45020, Value((num(get(get(K_23173, NM(92), SITE(28670)), NM(93), SITE(28671))) / 24.0))); })), 365.0))}; invoke(t45018, NM(1537), SITE(28672), t45019, uint32_t(1)); }); }) : ({ const Value t45021 = get(q2_23192, NM(1537), SITE(28673)); truthy(t45021) ? t45021 : Value(100000.0); }));
}
// fronts11 77801
Value f2773(Value K_23959) { Globals& G = *now_; 
const Value t46557 = K_23959; needObject(t46557); Value world_23960 = get(t46557, NM(90), SITE(29563)); Value right_23961 = get(t46557, NM(264), SITE(29564)); Value box10_23962 = get(t46557, NM(204), SITE(29565)); Value PX_23963 = get(t46557, NM(260), SITE(29566)); Value PY_23964 = get(t46557, NM(261), SITE(29567)); Value f3_23965 = get(t46557, NM(154), SITE(29568)); Value dz_23966 = get(t46557, NM(249), SITE(29569)); Value s2_23967 = get(t46557, NM(81), SITE(29570)); Value around_23968 = get(t46557, NM(173), SITE(29571)); Value clearOf_23969 = get(t46557, NM(269), SITE(29572)); Value c2_23970 = get(t46557, NM(99), SITE(29573)); double z_23971 = 60.0; double m3_23972 = (num(f3_23965) / num(add(Value(z_23971), dz_23966))); Value mat5_23973 = ({ const Value t46558[] = {K_23959}; call(G.near6_1913, undefined, t46558, uint32_t(1)); }); Value ink_23974 = ({ const Value t46559 = K_23959; ({ const Value t46560[] = {get(K_23959, NM(195), SITE(29574)), Value(0.7)}; invoke(t46559, NM(188), SITE(29575), t46560, uint32_t(2)); }); }); Value wide3_23976 = made(SHAPE(432), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t46561[] = {K_23959, TX(97)}; call(G.either_2177, undefined, t46561, uint32_t(2)); }))) {
{
if ((({ Value t46563 = ({ Value t46562 = get(K_23959, NM(344), SITE(29576)); element(t46562, get(K_23959, NM(345), SITE(29577))); }); equal(t46563, get(get(get(world_23960, NM(62), SITE(29578)), NM(365), SITE(29579)), NM(1544), SITE(29580))); }) || ({ Value t46565 = ({ Value t46564 = get(K_23959, NM(344), SITE(29581)); element(t46564, get(K_23959, NM(347), SITE(29582))); }); equal(t46565, get(get(get(world_23960, NM(62), SITE(29583)), NM(365), SITE(29584)), NM(1544), SITE(29585))); }))) {
(void)f2775(18.0, true, G.hotel2_5595, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
if ((({ Value t46567 = ({ Value t46566 = get(K_23959, NM(344), SITE(29586)); element(t46566, get(K_23959, NM(345), SITE(29587))); }); equal(t46567, get(get(get(world_23960, NM(62), SITE(29588)), NM(365), SITE(29589)), NM(66), SITE(29590))); }) || ({ Value t46569 = ({ Value t46568 = get(K_23959, NM(344), SITE(29591)); element(t46568, get(K_23959, NM(347), SITE(29592))); }); equal(t46569, get(get(get(world_23960, NM(62), SITE(29593)), NM(365), SITE(29594)), NM(66), SITE(29595))); }))) {
(void)f2775(12.5, false, G.conch_5596, s2_23967, PX_23963, z_23971, box10_23962, m3_23972, right_23961, world_23960, around_23968, c2_23970, ink_23974, clearOf_23969, wide3_23976, K_23959, PY_23964, mat5_23973);
}
}
}
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// id 83157
double f2877(Value k_24886, Value Q_24873, Value i_24879) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t48754[] = {get(Q_24873, NM(72), SITE(30799)), add(Value(7950.0), k_24886), i_24879}; call(G.hash_29, undefined, t48754, uint32_t(3)); }))));
}
// function 84982
Value w3089(const Call& c) { (void)c;   const Value cl_26165 = c.fn->held_()[0];  Value x_26175 = c[0]; Value e_26176 = c[1]; Value y_26177 = c[2]; 
return ({ const Value t51820 = ({ const Value t51819[] = {x_26175, e_26176, y_26177}; call(cl_26165, undefined, t51819, uint32_t(3)); }); ({ const Value t51821[] = {Value(function(w3090, "", 0, {e_26176}, 2))}; invoke(t51820, NM(41), SITE(32723), t51821, uint32_t(1)); }); });
}
// stands 86011
Value f3144(Value K_26704, Value w_26705) { Globals& G = *now_; 
double m3_26706 = ({ Value t52934 = get(K_26704, NM(154), SITE(33356)); (num(t52934) / num(({ Value t52933 = get(w_26705, NM(74), SITE(33357)); add(t52933, get(K_26704, NM(249), SITE(33358))); }))); }); Value x_26707 = ({ const Value t52935 = K_26704; ({ const Value t52936[] = {get(w_26705, NM(76), SITE(33359)), get(w_26705, NM(74), SITE(33360))}; invoke(t52935, NM(260), SITE(33361), t52936, uint32_t(2)); }); });
if ((less(x_26707, Value((num(get(get(K_26704, NM(204), SITE(33362)), NM(0), SITE(33363))) - 20.0)), 0) || less(x_26707, add(get(K_26704, NM(264), SITE(33364)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_26705, NM(610), SITE(33365)))) {
(void)({ Value t52943 = ({ const Value t52937 = K_26704; ({ const Value t52938[] = {add(({ const Value t52939 = get(K_26704, NM(90), SITE(33366)); ({ const Value t52940[] = {get(w_26705, NM(76), SITE(33367))}; invoke(t52939, NM(338), SITE(33368), t52940, uint32_t(1)); }); }), Value(0.22)), get(w_26705, NM(74), SITE(33369))}; invoke(t52937, NM(261), SITE(33370), t52938, uint32_t(2)); }); }); f3172(K_26704, x_26707, t52943, m3_26706, made(SHAPE(489), {get(w_26705, NM(1), SITE(33371)), get(w_26705, NM(85), SITE(33372)), get(w_26705, NM(84), SITE(33373)), ({ const Value t52941 = K_26704; ({ const Value t52942[] = {G.BLACK16_2485, Value(0.55)}; invoke(t52941, NM(188), SITE(33374), t52942, uint32_t(2)); }); }), Value(function(w3145, "tone", 1, {K_26704}, 2))})); });
} else {
(void)({ Value t52945 = get(w_26705, NM(76), SITE(33375)); Value t52946 = get(w_26705, NM(74), SITE(33376)); f2919(K_26704, t52945, t52946, ({ Obj* t52944 = object(7); copyInto(t52944, f2916(get(w_26705, NM(1), SITE(33377)))); copyInto(t52944, (truthy(get(w_26705, NM(1589), SITE(33378))) ? made(SHAPE(490), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t52944, (truthy(get(w_26705, NM(520), SITE(33379))) ? made(SHAPE(491), {Value(4.0), TX(2047), TX(1314)}) : Value(0.0))); t52944->put(NM(85), get(w_26705, NM(85), SITE(33380))); t52944->put(NM(84), get(w_26705, NM(84), SITE(33381))); t52944->put(NM(1), Value(Jmod(num(get(w_26705, NM(1), SITE(33382))), 97.0))); t52944->put(NM(1024), Value(0.8)); Value{t52944}; }), 0.22); });
}
return undefined;
}
// W6 87393
Value f3203(double y_27153, double w0_27144, double w1_27145, Value h4_27146) { Globals& G = *now_; 
return ({ const Value t53914[] = {Value(w0_27144), Value(w1_27145), Value((y_27153 / num(h4_27146)))}; call(G.mix_26, undefined, t53914, uint32_t(3)); });
}
// slimtower 89457
Value f3285(Value K_27799, double X_27800, double D9_27801) { Globals& G = *now_; if (missing(D9_27801)) D9_27801 = 2500.0; 
const Value t55193 = K_27799; needObject(t55193); Value L2_27802 = get(t55193, NM(190), SITE(34835)); Value mixc12_27803 = get(t55193, NM(189), SITE(34836)); Value css11_27804 = get(t55193, NM(188), SITE(34837)); Value tone3_27805 = get(t55193, NM(248), SITE(34838)); Value c2_27806 = get(t55193, NM(99), SITE(34839)); double m3_27807 = ({ Value t55194 = get(K_27799, NM(154), SITE(34840)); (num(t55194) / num(add(Value(D9_27801), get(K_27799, NM(249), SITE(34841))))); }); Value x_27808 = ({ const Value t55195 = K_27799; ({ const Value t55196[] = {Value(X_27800), Value(D9_27801)}; invoke(t55195, NM(260), SITE(34842), t55196, uint32_t(2)); }); });
if ((less(x_27808, Value((num(get(get(K_27799, NM(204), SITE(34843)), NM(0), SITE(34844))) - (60.0 * m3_27807))), 0) || less(x_27808, add(get(K_27799, NM(264), SITE(34845)), Value((60.0 * m3_27807))), 1))) {
return undefined;
}
Value n3_27809 = ({ const Value t55197[] = {K_27799}; call(G.eve3_2639, undefined, t55197, uint32_t(1)); }); Value P14_27810 = ({ const Value t55198[] = {K_27799, x_27808, ({ const Value t55199 = K_27799; ({ const Value t55200[] = {Value((num(({ const Value t55201 = get(K_27799, NM(90), SITE(34846)); ({ const Value t55202[] = {Value(X_27800)}; invoke(t55201, NM(338), SITE(34847), t55202, uint32_t(1)); }); })) - 4.0)), Value(D9_27801)}; invoke(t55199, NM(261), SITE(34848), t55200, uint32_t(2)); }); }), Value(m3_27807), TX(1427)}; call(G.pen5_2630, undefined, t55198, uint32_t(5)); }); double day17_27811 = double(i32(std::floor(num(({ Value t55203 = get(get(K_27799, NM(90), SITE(34849)), NM(320), SITE(34850)); add(t55203, Value((num(get(get(K_27799, NM(92), SITE(34851)), NM(93), SITE(34852))) / 24.0))); })))) & i32(1.0)); Value col_27812 = (truthy(day17_27811) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_27813 = ({ const Value t55204[] = {({ const Value t55205[] = {({ const Value t55206[] = {Value(D9_27801), ({ const Value t55207 = L2_27802; ({ const Value t55208[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t55207, NM(229), SITE(34853), t55208, uint32_t(1)); }); })}; call(tone3_27805, undefined, t55206, uint32_t(2)); }), get(L2_27802, NM(62), SITE(34854)), Value((0.34 * (1.0 - num(get(L2_27802, NM(223), SITE(34855))))))}; call(mixc12_27803, undefined, t55205, uint32_t(3)); }), col_27812, Value((0.62 * num(n3_27809)))}; call(mixc12_27803, undefined, t55204, uint32_t(3)); }); Value sx_27815 = get(get(get(K_27799, NM(287), SITE(34856)), NM(222), SITE(34857)), NM(293), SITE(34858)); Value l_27816 = Value(array());
if (less(n3_27809, Value(0.05), 1)) {
(void)({ const Value t55209[] = {K_27799, x_27808, ({ const Value t55210 = P14_27810; ({ const Value t55211[] = {Value(330.0)}; invoke(t55210, NM(198), SITE(34859), t55211, uint32_t(1)); }); }), Value((230.0 * m3_27807)), col_27812, Value((0.26 * num(n3_27809)))}; call(G.glow2_1917, undefined, t55209, uint32_t(6)); });
}
{ double h4_27821 = 0.0;
for (; (h4_27821 <= 497.0); (void)(h4_27821 = (h4_27821 + 41.4))) {
(void)({ const Value t55213 = l_27816; ({ const Value t55214[] = {listed({Value((-num(f3286(h4_27821)))), Value(h4_27821)})}; invoke(t55213, NM(5), SITE(34860), t55214, uint32_t(1)); }); });
} }
{ double h4_27822 = 497.0;
for (; (h4_27822 >= (-1.0)); (void)(h4_27822 = (h4_27822 - 41.4))) {
(void)({ const Value t55216 = l_27816; ({ const Value t55217[] = {listed({f3286(Jmax(0.0, h4_27822)), Value(h4_27822)})}; invoke(t55216, NM(5), SITE(34861), t55217, uint32_t(1)); }); });
} }
Value g_27817 = ({ const Value t55218 = c2_27806; ({ const Value t55219[] = {Value((num(x_27808) - (26.0 * m3_27807))), Value(0.0), add(x_27808, Value((26.0 * m3_27807))), Value(0.0)}; invoke(t55218, NM(225), SITE(34862), t55219, uint32_t(4)); }); }); double s2_27818 = std::sin((num(sx_27815) - (num(({ const Value t55220 = get(K_27799, NM(90), SITE(34863)); ({ const Value t55221[] = {get(K_27799, NM(81), SITE(34864))}; invoke(t55220, NM(384), SITE(34865), t55221, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t55222 = g_27817; ({ const Value t55223[] = {Value(((s2_27818 > 0.0) ? 1.0 : 0.0)), ({ const Value t55224[] = {({ const Value t55225[] = {body3_27813, G.WHITE23_2619, Value((0.24 * num(get(L2_27802, NM(223), SITE(34866)))))}; call(mixc12_27803, undefined, t55225, uint32_t(3)); })}; call(css11_27804, undefined, t55224, uint32_t(1)); })}; invoke(t55222, NM(226), SITE(34867), t55223, uint32_t(2)); }); });
(void)({ const Value t55226 = g_27817; ({ const Value t55227[] = {Value(((s2_27818 > 0.0) ? 0.0 : 1.0)), ({ const Value t55228[] = {({ const Value t55229[] = {body3_27813, get(L2_27802, NM(62), SITE(34868)), Value(0.34)}; call(mixc12_27803, undefined, t55229, uint32_t(3)); })}; call(css11_27804, undefined, t55228, uint32_t(1)); })}; invoke(t55226, NM(226), SITE(34869), t55227, uint32_t(2)); }); });
(void)({ const Value t55230 = P14_27810; ({ const Value t55231[] = {l_27816, g_27817, Value(false)}; invoke(t55230, NM(203), SITE(34870), t55231, uint32_t(3)); }); });
Value net4_27819 = Value(array());
{ double h4_27823 = 6.0;
for (; (h4_27823 < 490.0); (void)(h4_27823 = (h4_27823 + 24.0))) {
{
Value a2_27824 = f3286(h4_27823); Value b_27825 = f3286((h4_27823 + 24.0));
(void)({ const Value t55233 = net4_27819; ({ const Value t55234[] = {listed({listed({Value((-num(a2_27824))), Value(h4_27823)}), listed({Value((num(a2_27824) * 0.1)), Value((h4_27823 + 24.0))})}), listed({listed({Value(((-num(a2_27824)) * 0.1)), Value(h4_27823)}), listed({b_27825, Value((h4_27823 + 24.0))})}), listed({listed({a2_27824, Value(h4_27823)}), listed({Value(((-num(a2_27824)) * 0.1)), Value((h4_27823 + 24.0))})}), listed({listed({Value((num(a2_27824) * 0.1)), Value(h4_27823)}), listed({Value((-num(b_27825))), Value((h4_27823 + 24.0))})})}; invoke(t55233, NM(5), SITE(34871), t55234, uint32_t(4)); }); });
}
} }
(void)({ const Value t55235 = P14_27810; ({ const Value t55236[] = {net4_27819, ({ const Value t55237[] = {({ const Value t55238[] = {body3_27813, get(L2_27802, NM(62), SITE(34872)), Value(0.4)}; call(mixc12_27803, undefined, t55238, uint32_t(3)); }), Value(0.5)}; call(css11_27804, undefined, t55237, uint32_t(2)); }), Value(0.55)}; invoke(t55235, NM(205), SITE(34873), t55236, uint32_t(3)); }); });
(void)({ const Value t55239 = P14_27810; ({ const Value t55240[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t55241[] = {({ const Value t55242[] = {body3_27813, G.WHITE23_2619, Value((0.3 * num(get(L2_27802, NM(223), SITE(34874)))))}; call(mixc12_27803, undefined, t55242, uint32_t(3)); })}; call(css11_27804, undefined, t55241, uint32_t(1)); }), Value(false)}; invoke(t55239, NM(203), SITE(34875), t55240, uint32_t(3)); }); });
(void)({ const Value t55243 = P14_27810; ({ const Value t55244[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t55245[] = {({ const Value t55246[] = {body3_27813, G.WHITE23_2619, Value((0.3 * num(get(L2_27802, NM(223), SITE(34876)))))}; call(mixc12_27803, undefined, t55246, uint32_t(3)); })}; call(css11_27804, undefined, t55245, uint32_t(1)); }), Value(false)}; invoke(t55243, NM(203), SITE(34877), t55244, uint32_t(3)); }); });
(void)({ const Value t55247 = P14_27810; ({ const Value t55248[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t55249[] = {({ const Value t55250[] = {({ const Value t55251[] = {({ const Value t55252 = L2_27802; ({ const Value t55253[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t55252, NM(229), SITE(34878), t55253, uint32_t(1)); }); }), get(L2_27802, NM(238), SITE(34879)), Value(0.4)}; call(mixc12_27803, undefined, t55251, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_27809}; call(mixc12_27803, undefined, t55250, uint32_t(3)); })}; call(css11_27804, undefined, t55249, uint32_t(1)); }), Value(false)}; invoke(t55247, NM(204), SITE(34880), t55248, uint32_t(6)); }); });
(void)({ const Value t55254 = P14_27810; ({ const Value t55255[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t55256[] = {({ const Value t55257[] = {body3_27813, get(L2_27802, NM(62), SITE(34881)), Value(0.1)}; call(mixc12_27803, undefined, t55257, uint32_t(3)); })}; call(css11_27804, undefined, t55256, uint32_t(1)); }), Value(false)}; invoke(t55254, NM(203), SITE(34882), t55255, uint32_t(3)); }); });
if (less(n3_27809, Value(0.05), 1)) {
for (Walk t55258(listed({Value(634.0), Value(497.0)})); t55258.next();) { Value h4_27826 = t55258.now();
{
(void)({ const Value t55260 = ({ const Value t55259[] = {G.WHITE23_2619, Value((num(n3_27809) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_27799, NM(94), SITE(34883))) * 2.0)), 2.0)))))}; call(css11_27804, undefined, t55259, uint32_t(2)); }); set(c2_27806, NM(49), t55260, SITE(34884)); t55260; });
(void)({ const Value t55261 = c2_27806; ({ const Value t55262[] = {Value((num(x_27808) - 0.9)), Value((num(({ const Value t55263 = P14_27810; ({ const Value t55264[] = {h4_27826}; invoke(t55263, NM(198), SITE(34885), t55264, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t55261, NM(235), SITE(34886), t55262, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 89718
Value w3316(const Call& c) { (void)c;     Value v_28030 = c[0]; 
return Value((num(v_28030) * 0.68));
}
// oldshop_ 89733
Value f3320(Value K_28035, Value P14_28036, Value a2_28037, Value w_28038, Value s2_28039, Value X_28040) { Globals& G = *now_; 
const Value t55865 = K_28035; needObject(t55865); Value L2_28041 = get(t55865, NM(190), SITE(35101)); Value f3_28042 = ({ const Value t55866[] = {K_28035}; call(G.near6_1913, undefined, t55866, uint32_t(1)); }); bool two6_28044 = less(f3321(1.0, s2_28039), Value(0.75), 0); double y_28045 = (two6_28044 ? 5.6 : 3.1); Value wood4_28046 = ({ const Value t55867[] = {({ Value t55868 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t55868, double(i32((num(f3321(2.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55867, uint32_t(1)); }); Value tile_28047 = ({ const Value t55869[] = {({ Value t55870 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t55870, double(i32((num(f3321(3.0, s2_28039)) * 3.0)) | i32(0.0))); })}; call(f3_28042, undefined, t55869, uint32_t(1)); });
(void)({ const Value t55871 = P14_28036; ({ const Value t55872[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(y_28045), ({ const Value t55873[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_28042, undefined, t55873, uint32_t(1)); })}; invoke(t55871, NM(204), SITE(35102), t55872, uint32_t(5)); }); });
(void)({ const Value t55874 = P14_28036; ({ const Value t55875[] = {add(a2_28037, Value(0.2)), Value(0.0), Value((num(w_28038) - 0.4)), Value(0.5), wood4_28046}; invoke(t55874, NM(204), SITE(35103), t55875, uint32_t(5)); }); });
(void)({ Value t55876 = add(a2_28037, Value(0.3)); double t55877 = (num(w_28038) - 0.6); f3290(K_28035, P14_28036, t55876, t55877, 2.9, s2_28039, X_28040, made(SHAPE(137), {Value((num(f3321(4.0, s2_28039)) * 0.8))})); });
if (two6_28044) {
{
(void)({ const Value t55878 = P14_28036; ({ const Value t55879[] = {listed({listed({Value((num(a2_28037) - 0.2)), Value(2.95)}), listed({add(a2_28037, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_28037, w_28038)) - 0.3)), Value(3.6)}), listed({add(add(a2_28037, w_28038), Value(0.2)), Value(2.95)})}), tile_28047}; invoke(t55878, NM(203), SITE(35104), t55879, uint32_t(2)); }); });
(void)({ const Value t55880 = P14_28036; ({ const Value t55881[] = {add(a2_28037, Value(0.8)), Value(4.0), Value((num(w_28038) - 1.6)), Value(1.2), ({ const Value t55882 = K_28035; ({ const Value t55883[] = {({ const Value t55884 = K_28035; ({ const Value t55885[] = {({ const Value t55886 = L2_28041; ({ const Value t55887[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t55886, NM(229), SITE(35105), t55887, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t55888[] = {K_28035, f3321(5.0, s2_28039), Value(0.3)}; call(G.windows2_2640, undefined, t55888, uint32_t(3)); }))))}; invoke(t55884, NM(189), SITE(35106), t55885, uint32_t(3)); }); })}; invoke(t55882, NM(188), SITE(35107), t55883, uint32_t(1)); }); })}; invoke(t55880, NM(204), SITE(35108), t55881, uint32_t(5)); }); });
(void)({ const Value t55889 = P14_28036; ({ const Value t55890[] = {({ Arr* t55891 = array(1); spread(t55891, ({ const Value t55892 = global(NM(126), SITE(35109)); ({ const Value t55893[] = {made(SHAPE(9), {Value(Jmax(4.0, double(i32((num(w_28038) * 1.6)) | i32(0.0))))}), Value(function(w3322, "", 3, {a2_28037, w_28038}, 2))}; invoke(t55892, NM(127), SITE(35110), t55893, uint32_t(2)); }); })); Value{t55891}; }), wood4_28046, Value(1.0)}; invoke(t55889, NM(205), SITE(35111), t55890, uint32_t(3)); }); });
}
}
(void)({ const Value t55894[] = {K_28035, P14_28036, add(a2_28037, Value((num(w_28038) / 2.0))), Value((num(w_28038) - 0.4)), Value(y_28045), Value((two6_28044 ? 2.0 : 1.9)), tile_28047, made(SHAPE(518), {(less(f3321(6.0, s2_28039), Value(0.4), 0) ? TX(145) : TX(140)), Value(0.7), Value(0.5)})}; call(G.roof2_2648, undefined, t55894, uint32_t(8)); });
return undefined;
}
Value w3320(const Call& c) { (void)c;  return Value(f3320(c[0], c[1], c[2], c[3], c[4], c[5])); }
// H5 90288
Value f3371(Value X_28429, Value world_28422) { 
return ({ const Value t56939 = world_28422; ({ const Value t56940[] = {X_28429}; invoke(t56939, NM(338), SITE(35625), t56940, uint32_t(1)); }); });
}
// function 90438
Value w3386(const Call& c) { (void)c;   const double x_28485 = num(c.fn->held_()[0]); const double w_28486 = num(c.fn->held_()[1]);  Value y_28494 = c[0]; 
return listed({listed({Value((x_28485 - (w_28486 * 0.165))), y_28494}), listed({Value((x_28485 + (w_28486 * 0.165))), y_28494})});
}
// gate2 90484
Value f3390(Value K_28521, Value P14_28522, double x_28523, double w_28524, Value o_28525) { Globals& G = *now_; if (missing(o_28525)) o_28525 = Value(object()); 
Value f3_28526 = ({ const Value t57125[] = {K_28521}; call(G.near6_1913, undefined, t57125, uint32_t(1)); }); Value red_28527 = get(o_28525, NM(1067), SITE(35745)); double h4_28528 = (w_28524 * 0.34); Value s2_28529 = ({ const Value t57126 = get(o_28525, NM(81), SITE(35746)); truthy(t57126) ? t57126 : Value(2.0); }); Value wood4_28530 = ({ const Value t57127[] = {(truthy(red_28527) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28526, undefined, t57127, uint32_t(1)); }); Value tile_28531 = ({ const Value t57128[] = {({ const Value t57131 = get(o_28525, NM(1614), SITE(35747)); truthy(t57131) ? t57131 : ({ Value t57130 = G.TILE5_2731; element(t57130, ({ const Value t57129[] = {s2_28529, Value(3.0)}; call(G.mod2_2693, undefined, t57129, uint32_t(2)); })); }); })}; call(f3_28526, undefined, t57128, uint32_t(1)); });
(void)({ const Value t57132 = P14_28522; ({ const Value t57133[] = {Value(((x_28523 - (w_28524 / 2.0)) - 0.8)), Value(0.0), Value((w_28524 + 1.6)), Value(0.4), ({ const Value t57134[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_28526, undefined, t57134, uint32_t(1)); })}; invoke(t57132, NM(204), SITE(35748), t57133, uint32_t(5)); }); });
for (Walk t57135(listed({Value((-1.0)), Value(1.0)})); t57135.next();) { Value d_28533 = t57135.now();
{
(void)({ const Value t57136 = P14_28522; ({ const Value t57137[] = {Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - (w_28524 * 0.15))), Value(0.4), Value((w_28524 * 0.3)), Value(h4_28528), ({ const Value t57138[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_28526, undefined, t57138, uint32_t(1)); })}; invoke(t57136, NM(204), SITE(35749), t57137, uint32_t(5)); }); });
if (less(get(P14_28522, NM(191), SITE(35750)), Value(4.0), 1)) {
{
(void)({ const Value t57139 = P14_28522; ({ const Value t57140[] = {listed({listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 1.0)), Value((h4_28528 * 0.6))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) - 0.3)), Value((h4_28528 * 0.86))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 0.5)), Value((h4_28528 * 0.8))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 1.0)), Value((h4_28528 * 0.5))}), listed({Value(((x_28523 + ((num(d_28533) * w_28524) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t57141[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_28526, undefined, t57141, uint32_t(1)); }), Value(false)}; invoke(t57139, NM(203), SITE(35751), t57140, uint32_t(3)); }); });
(void)({ const Value t57142 = P14_28522; ({ const Value t57143[] = {({ const Value t57144 = global(NM(126), SITE(35752)); ({ const Value t57145[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3391, "", 2, {Value(x_28523), d_28533, Value(w_28524), Value(h4_28528)}, 2))}; invoke(t57144, NM(127), SITE(35753), t57145, uint32_t(2)); }); }), wood4_28530, Value(1.0)}; invoke(t57142, NM(205), SITE(35754), t57143, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t57146 = P14_28522; ({ const Value t57147[] = {({ const Value t57148 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t57149[] = {Value(function(w3392, "", 1, {Value(x_28523), Value(w_28524), Value(h4_28528)}, 2))}; invoke(t57148, NM(41), SITE(35755), t57149, uint32_t(1)); }); }), wood4_28530, Value(Jmax(1.6, (0.55 * num(get(P14_28522, NM(191), SITE(35756))))))}; invoke(t57146, NM(205), SITE(35757), t57147, uint32_t(3)); }); });
(void)({ const Value t57150 = P14_28522; ({ const Value t57151[] = {Value(((x_28523 - (w_28524 / 2.0)) - 0.3)), Value((h4_28528 * 0.92)), Value((w_28524 + 0.6)), Value(0.5), wood4_28530}; invoke(t57150, NM(204), SITE(35758), t57151, uint32_t(5)); }); });
(void)({ const Value t57152[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.98)), Value((h4_28528 + 0.4)), Value(0.6), red_28527}; call(G.brackets_2740, undefined, t57152, uint32_t(7)); });
(void)({ const Value t57153[] = {K_28521, P14_28522, Value(x_28523), Value(w_28524), Value((h4_28528 + 0.95)), Value((w_28524 * 0.1)), tile_28531, made(SHAPE(526), {TX(145), Value((w_28524 * 0.1)), Value((w_28524 * 0.02))})}; call(G.roof2_2648, undefined, t57153, uint32_t(8)); });
double y_28532 = ((h4_28528 + 0.95) + (w_28524 * 0.09));
(void)({ const Value t57154 = P14_28522; ({ const Value t57155[] = {Value((x_28523 - (w_28524 * 0.43))), Value(y_28532), Value((w_28524 * 0.86)), Value((w_28524 * 0.13)), ({ const Value t57156[] = {G.PLASTER3_2733}; call(f3_28526, undefined, t57156, uint32_t(1)); })}; invoke(t57154, NM(204), SITE(35759), t57155, uint32_t(5)); }); });
(void)({ const Value t57157 = P14_28522; ({ const Value t57158[] = {({ const Value t57159 = global(NM(126), SITE(35760)); ({ const Value t57160[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3393, "", 2, {Value(x_28523), Value(w_28524), Value(y_28532)}, 2))}; invoke(t57159, NM(127), SITE(35761), t57160, uint32_t(2)); }); }), wood4_28530, Value(Jmax(1.2, (0.34 * num(get(P14_28522, NM(191), SITE(35762))))))}; invoke(t57157, NM(205), SITE(35763), t57158, uint32_t(3)); }); });
(void)({ const Value t57161 = P14_28522; ({ const Value t57162[] = {Value((x_28523 - (w_28524 * 0.5))), Value((y_28532 - 0.1)), Value(w_28524), Value(0.3), wood4_28530, Value(false)}; invoke(t57161, NM(204), SITE(35764), t57162, uint32_t(6)); }); });
(void)({ const Value t57163 = P14_28522; ({ const Value t57164[] = {listed({listed({listed({Value((x_28523 - (w_28524 * 0.5))), Value((y_28532 + 0.9))}), listed({Value((x_28523 + (w_28524 * 0.5))), Value((y_28532 + 0.9))})})}), wood4_28530, Value(1.0)}; invoke(t57163, NM(205), SITE(35765), t57164, uint32_t(3)); }); });
if (truthy(get(o_28525, NM(18), SITE(35766)))) {
{
(void)({ const Value t57165 = P14_28522; ({ const Value t57166[] = {Value((x_28523 - 1.3)), Value((y_28532 + 0.4)), Value(2.6), Value(1.1), ({ const Value t57167[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_28526, undefined, t57167, uint32_t(1)); })}; invoke(t57165, NM(204), SITE(35767), t57166, uint32_t(5)); }); });
(void)({ const Value t57168 = P14_28522; ({ const Value t57169[] = {get(o_28525, NM(18), SITE(35768)), Value(x_28523), Value((y_28532 + 0.66)), Value((less(lengthOf(get(o_28525, NM(18), SITE(35769)), SITE(35770)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t57170 = K_28521; ({ const Value t57171[] = {({ const Value t57172 = get(K_28521, NM(190), SITE(35771)); ({ const Value t57173[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t57172, NM(229), SITE(35772), t57173, uint32_t(1)); }); })}; invoke(t57170, NM(188), SITE(35773), t57171, uint32_t(1)); }); })}; invoke(t57168, NM(60), SITE(35774), t57169, uint32_t(5)); }); });
}
}
(void)({ const Value t57174[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.86)), Value(((y_28532 + (w_28524 * 0.13)) - 0.1)), Value(0.7), red_28527}; call(G.brackets_2740, undefined, t57174, uint32_t(7)); });
(void)({ const Value t57175[] = {K_28521, P14_28522, Value(x_28523), Value((w_28524 * 0.86)), Value(((y_28532 + (w_28524 * 0.13)) + 0.5)), Value((w_28524 * 0.26)), tile_28531, made(SHAPE(527), {Value((w_28524 * 0.13)), Value((w_28524 * 0.035))})}; call(G.roof2_2648, undefined, t57175, uint32_t(8)); });
if (truthy(get(o_28525, NM(1616), SITE(35775)))) {
(void)({ const Value t57176[] = {K_28521, P14_28522, Value(x_28523), Value((h4_28528 * 0.62)), Value((w_28524 * 0.29)), Value((w_28524 * 0.34)), get(o_28525, NM(1616), SITE(35776)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_2652, undefined, t57176, uint32_t(9)); });
}
return undefined;
}
// store3 90712
Value f3409(Value K_28649, Value P14_28650, double a2_28651, double w_28652, Value s2_28653, Value X_28654, Value z_28655) { Globals& G = *now_; 
Value f3_28656 = ({ const Value t57468[] = {K_28649}; call(G.near6_1913, undefined, t57468, uint32_t(1)); }); const Value t57469 = K_28649; needObject(t57469); Value L2_28657 = get(t57469, NM(190), SITE(35864)); Value c2_28658 = get(t57469, NM(99), SITE(35865)); const Value t57472 = listOf(({ Value t57471 = G.KONBINI_2750; element(t57471, ({ const Value t57470[] = {s2_28653, Value(4.0)}; call(G.mod2_2693, undefined, t57470, uint32_t(2)); })); })); Value name_28659 = element(t57472, 0.0); Value st4_28660 = element(t57472, 1.0); double h4_28661 = 3.7; Value n3_28662 = ({ const Value t57473[] = {K_28649}; call(G.eve3_2639, undefined, t57473, uint32_t(1)); }); double on13_28663 = (0.25 + (0.75 * num(n3_28662)));
(void)({ const Value t57474 = P14_28650; ({ const Value t57475[] = {Value(a2_28651), Value(0.0), Value(w_28652), Value(h4_28661), ({ const Value t57476[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_28656, undefined, t57476, uint32_t(1)); })}; invoke(t57474, NM(204), SITE(35866), t57475, uint32_t(5)); }); });
if (less(n3_28662, Value(0.03), 1)) {
{
(void)({ const Value t57477 = c2_28658; invoke(t57477, NM(54), SITE(35867), nullptr, uint32_t(0)); });
(void)({ const Value t57478 = c2_28658; ({ const Value t57479[] = {({ const Value t57480 = P14_28650; ({ const Value t57481[] = {Value((a2_28651 + (w_28652 / 2.0)))}; invoke(t57480, NM(76), SITE(35868), t57481, uint32_t(1)); }); }), ({ const Value t57482 = P14_28650; ({ const Value t57483[] = {Value(0.0)}; invoke(t57482, NM(198), SITE(35869), t57483, uint32_t(1)); }); })}; invoke(t57478, NM(153), SITE(35870), t57479, uint32_t(2)); }); });
(void)({ const Value t57484 = c2_28658; ({ const Value t57485[] = {Value(1.0), Value(0.2)}; invoke(t57484, NM(128), SITE(35871), t57485, uint32_t(2)); }); });
(void)({ const Value t57486[] = {K_28649, Value(0.0), Value(0.0), Value(((w_28652 * 0.75) * num(get(P14_28650, NM(191), SITE(35872))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_28662)))}; call(G.glow2_1917, undefined, t57486, uint32_t(6)); });
(void)({ const Value t57487 = c2_28658; invoke(t57487, NM(61), SITE(35873), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57488 = P14_28650; ({ const Value t57489[] = {Value((a2_28651 + 0.3)), Value(0.1), Value((w_28652 - 0.6)), Value(2.5), ({ const Value t57490 = K_28649; ({ const Value t57491[] = {({ const Value t57492 = K_28649; ({ const Value t57493[] = {({ const Value t57494 = K_28649; ({ const Value t57495[] = {({ const Value t57496 = L2_28657; ({ const Value t57497[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t57496, NM(229), SITE(35874), t57497, uint32_t(1)); }); }), get(L2_28657, NM(238), SITE(35875)), Value(0.2)}; invoke(t57494, NM(189), SITE(35876), t57495, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_28662))))}; invoke(t57492, NM(189), SITE(35877), t57493, uint32_t(3)); }); })}; invoke(t57490, NM(188), SITE(35878), t57491, uint32_t(1)); }); })}; invoke(t57488, NM(204), SITE(35879), t57489, uint32_t(5)); }); });
if (less(get(P14_28650, NM(191), SITE(35880)), Value(4.0), 1)) {
{
{ double e_28665 = 0.0;
for (; (e_28665 < 26.0); (e_28665 = (e_28665 + 1.0))) {
{
double x_28666 = ((a2_28651 + 0.6) + ((Jmod(e_28665, 13.0) * (w_28652 - 1.2)) / 13.0)); double y_28667 = (0.5 + (0.62 * double(i32((e_28665 / 13.0)) | i32(0.0))));
(void)({ const Value t57499 = P14_28650; ({ const Value t57500[] = {Value(x_28666), Value(y_28667), Value((((w_28652 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t57501 = K_28649; ({ const Value t57502[] = {({ const Value t57503 = K_28649; ({ const Value t57504[] = {({ const Value t57505 = L2_28657; ({ const Value t57506[] = {({ Value t57507 = G.BAND_2626; element(t57507, Jmod(double(i32(num(add(Value((e_28665 * 5.0)), s2_28653))) & i32(255.0)), 9.0)); })}; invoke(t57505, NM(229), SITE(35881), t57506, uint32_t(1)); }); }), ({ Value t57508 = G.BAND_2626; element(t57508, Jmod(double(i32(num(add(Value((e_28665 * 5.0)), s2_28653))) & i32(255.0)), 9.0)); }), n3_28662}; invoke(t57503, NM(189), SITE(35882), t57504, uint32_t(3)); }); }), Value(0.75)}; invoke(t57501, NM(188), SITE(35883), t57502, uint32_t(2)); }); }), Value(false)}; invoke(t57499, NM(204), SITE(35884), t57500, uint32_t(6)); }); });
}
} }
{ double e_28668 = 0.0;
for (; (e_28668 < 5.0); (e_28668 = (e_28668 + 1.0))) {
(void)({ const Value t57510 = P14_28650; ({ const Value t57511[] = {Value((a2_28651 + (w_28652 * (0.06 + (0.13 * e_28668))))), Value(1.7), Value((w_28652 * 0.1)), Value(0.74), ({ const Value t57512 = K_28649; ({ const Value t57513[] = {({ const Value t57514 = K_28649; ({ const Value t57515[] = {({ const Value t57516 = L2_28657; ({ const Value t57517[] = {({ Value t57518 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t57518, Jmod(double(i32(num(add(Value(e_28668), s2_28653))) & i32(7.0)), 5.0)); })}; invoke(t57516, NM(229), SITE(35885), t57517, uint32_t(1)); }); }), G.WHITE23_2619, Value((0.4 * num(n3_28662)))}; invoke(t57514, NM(189), SITE(35886), t57515, uint32_t(3)); }); })}; invoke(t57512, NM(188), SITE(35887), t57513, uint32_t(1)); }); }), Value(false)}; invoke(t57510, NM(204), SITE(35888), t57511, uint32_t(6)); }); });
} }
(void)({ const Value t57519 = P14_28650; ({ const Value t57520[] = {({ const Value t57521 = global(NM(126), SITE(35889)); ({ const Value t57522[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3410, "", 2, {Value(a2_28651), Value(w_28652)}, 2))}; invoke(t57521, NM(127), SITE(35890), t57522, uint32_t(2)); }); }), ({ const Value t57523[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_28656, undefined, t57523, uint32_t(1)); }), Value(1.0)}; invoke(t57519, NM(205), SITE(35891), t57520, uint32_t(3)); }); });
}
}
(void)({ const Value t57524 = P14_28650; ({ const Value t57525[] = {Value((a2_28651 + (w_28652 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t57526 = K_28649; ({ const Value t57527[] = {({ const Value t57528 = K_28649; ({ const Value t57529[] = {({ const Value t57530 = L2_28657; ({ const Value t57531[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t57530, NM(229), SITE(35892), t57531, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_28662))))}; invoke(t57528, NM(189), SITE(35893), t57529, uint32_t(3)); }); })}; invoke(t57526, NM(188), SITE(35894), t57527, uint32_t(1)); }); }), Value(true)}; invoke(t57524, NM(204), SITE(35895), t57525, uint32_t(6)); }); });
double bh_28664 = 0.98;
(void)({ const Value t57532 = st4_28660; ({ const Value t57533[] = {Value(function(w3411, "", 2, {P14_28650, Value(a2_28651), Value(h4_28661), Value(bh_28664), Value(w_28652), K_28649, Value(on13_28663)}, 2))}; invoke(t57532, NM(12), SITE(35896), t57533, uint32_t(1)); }); });
(void)({ const Value t57534 = P14_28650; ({ const Value t57535[] = {Value((a2_28651 + (w_28652 * 0.1))), Value((h4_28661 - 1.02)), Value((w_28652 * 0.4)), Value(0.94), ({ const Value t57536[] = {K_28649, element(st4_28660, 1.0), Value(on13_28663)}; call(G.lit4_2641, undefined, t57536, uint32_t(3)); }), Value(false)}; invoke(t57534, NM(204), SITE(35897), t57535, uint32_t(6)); }); });
(void)({ const Value t57537 = P14_28650; ({ const Value t57538[] = {name_28659, Value((a2_28651 + (w_28652 * 0.3))), Value((h4_28661 - 0.84)), Value(0.7), ({ const Value t57539 = K_28649; ({ const Value t57540[] = {element(st4_28660, 0.0), Value(0.98)}; invoke(t57539, NM(188), SITE(35898), t57540, uint32_t(2)); }); })}; invoke(t57537, NM(60), SITE(35899), t57538, uint32_t(5)); }); });
(void)({ const Value t57541[] = {K_28649, P14_28650, Value(a2_28651), Value((h4_28661 - 1.0)), Value(w_28652), Value(1.0), element(st4_28660, 0.0), Value(0.5)}; call(G.halo4_2644, undefined, t57541, uint32_t(8)); });
(void)({ const Value t57542 = P14_28650; ({ const Value t57543[] = {Value((a2_28651 - 0.1)), Value((h4_28661 - 0.06)), Value((w_28652 + 0.2)), Value(0.16), ({ const Value t57544[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_28656, undefined, t57544, uint32_t(1)); })}; invoke(t57542, NM(204), SITE(35900), t57543, uint32_t(5)); }); });
{ double e_28673 = 0.0;
for (; (e_28673 < 4.0); (e_28673 = (e_28673 + 1.0))) {
(void)({ const Value t57546 = P14_28650; ({ const Value t57547[] = {Value(((a2_28651 + 0.5) + (e_28673 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t57548[] = {({ Value t57549 = listed({listed({Value(70.0), Value(130.0), Value(90.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t57549, e_28673); })}; call(f3_28656, undefined, t57548, uint32_t(1)); }), Value(true)}; invoke(t57546, NM(204), SITE(35901), t57547, uint32_t(6)); }); });
} }
(void)f3298(K_28649, P14_28650, Value((a2_28651 - 1.2)), s2_28653, MISSING);
if (!equal(z_28655, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t57550[] = {s2_28653, Value(5.0)}; call(G.hash_29, undefined, t57550, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t57551[] = {K_28649, add(add(X_28654, Value(a2_28651)), Value((w_28652 * 0.86))), Value((num(z_28655) - 0.4)), Value(1.0), s2_28653, Value(1.4), made(SHAPE(532), {TX(46)})}; call(G.crowd_2745, undefined, t57551, uint32_t(7)); });
}
if (less(({ const Value t57552[] = {s2_28653, Value(6.0)}; call(G.hash_29, undefined, t57552, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_28649, NM(1453), SITE(35902)))) { (void)({ const Value t57553 = P14_28650; ({ const Value t57554[] = {listed({listed({listed({Value((a2_28651 + 3.4)), Value(0.34)}), listed({Value((a2_28651 + 3.8)), Value(0.9)}), listed({Value((a2_28651 + 4.4)), Value(0.9)}), listed({Value((a2_28651 + 4.7)), Value(0.34)})})}), ({ const Value t57555[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_28656, undefined, t57555, uint32_t(1)); }), Value(1.2)}; invoke(t57553, NM(205), SITE(35903), t57554, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// face4 96149
Value f3555(Value s0_29846, Value s1_29847, double y02_29848, double y12_29849, Value c3_29850, double f3_29851, Value L2_29790, Value a2_29794, Value F6_29830) { 
return ({ const Value t60373 = L2_29790; ({ const Value t60374[] = {({ const Value t60375[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60375, uint32_t(3)); }), ({ const Value t60376[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y02_29848)}; call(a2_29794, undefined, t60376, uint32_t(3)); }), ({ const Value t60377[] = {s0_29846, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60377, uint32_t(3)); }), ({ const Value t60378[] = {s1_29847, Value((num(F6_29830) - f3_29851)), Value(y12_29849)}; call(a2_29794, undefined, t60378, uint32_t(3)); }), c3_29850, Value(3.0)}; invoke(t60373, NM(1588), SITE(37248), t60374, uint32_t(6)); }); });
}
// function 97808
Value w3571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s2_29973 = c[0]; 
return Value((((({ Value t60718 = ({ const Value t60717[] = {get(q2_29962, NM(297), SITE(37653)), get(q2_29962, NM(597), SITE(37654)), Value((num(get(s2_29973, NM(297), SITE(37655))) - 0.3)), add(get(s2_29973, NM(597), SITE(37656)), Value(0.3))}; call(G.cross2_2987, undefined, t60717, uint32_t(4)); }); less(t60718, Value((0.55 * num(get(q2_29962, NM(32), SITE(37657))))), 1); }) && ({ Value t60719 = get(q2_29962, NM(598), SITE(37658)); less(t60719, add((truthy(get(s2_29973, NM(209), SITE(37662))) ? get(get(s2_29973, NM(209), SITE(37659)), NM(599), SITE(37660)) : get(s2_29973, NM(599), SITE(37661))), Value(0.45)), 0); })) && ({ Value t60720 = get(q2_29962, NM(598), SITE(37663)); less(t60720, Value((num(get(s2_29973, NM(598), SITE(37664))) - 0.3)), 1); })) && !truthy(get(s2_29973, NM(542), SITE(37665)))));
}
// depth 97882
Value f3575(Value s2_29995, Value H5_29996) { Globals& G = *now_; 
const Value t60726 = s2_29995; needObject(t60726); Value w_29997 = get(t60726, NM(32), SITE(37672)); Value h4_29998 = get(t60726, NM(155), SITE(37673)); Value r_29999 = get(t60726, NM(209), SITE(37674)); bool apex_30000 = (({ Value t60727 = get(s2_29995, NM(38), SITE(37675)); less(t60727, Value((0.3 * num(get(s2_29995, NM(423), SITE(37676))))), 0); }) && less(lengthOf(get(s2_29995, NM(571), SITE(37677)), SITE(37678)), Value(4.0), 1));
Value dome3_30001 = ({ const Value t60734 = ({ const Value t60731 = ({ const Value t60730 = ({ const Value t60728 = r_29999; !truthy(t60728) ? t60728 : get(r_29999, NM(40), SITE(37679)); }); !truthy(t60730) ? t60730 : Value(({ Value t60729 = get(r_29999, NM(155), SITE(37680)); less(t60729, Value((0.62 * num(get(r_29999, NM(32), SITE(37681))))), 0); })); }); !truthy(t60731) ? t60731 : Value(less(h4_29998, Value((1.4 * num(w_29997))), 1)); }); !truthy(t60734) ? t60734 : Value(({ Value t60733 = ({ const Value t60732[] = {Value((num(get(r_29999, NM(32), SITE(37682))) - num(w_29997)))}; call(G.abs10_2978, undefined, t60732, uint32_t(1)); }); less(t60733, Value((0.25 * num(w_29997))), 0); })); });
bool cone5_30002 = ((((((!truthy(r_29999) && !truthy(get(s2_29995, NM(1175), SITE(37683)))) && less(w_29997, Value(11.0), 0)) && less(h4_29998, Value((0.85 * num(w_29997))), 1)) && ({ Value t60735 = get(s2_29995, NM(38), SITE(37684)); less(t60735, Value((0.2 * num(w_29997))), 0); })) && less(lengthOf(get(s2_29995, NM(571), SITE(37685)), SITE(37686)), Value(9.0), 0)) && less(get(s2_29995, NM(134), SITE(37687)), Value(0.62), 0));
(void)({ const Value t60752 = (truthy(({ const Value t60751 = ({ const Value t60739 = ({ const Value t60737 = ({ const Value t60736 = get(s2_29995, NM(215), SITE(37688)); truthy(t60736) ? t60736 : dome3_30001; }); truthy(t60737) ? t60737 : Value(cone5_30002); }); truthy(t60739) ? t60739 : Value(((({ Value t60738 = get(H5_29996, NM(40), SITE(37689)); !equal(t60738, ({ 0.0; undefined; })); }) && less(h4_29998, get(H5_29996, NM(40), SITE(37690)), 3)) && less(w_29997, Value(200.0), 0))); }); truthy(t60751) ? t60751 : ({ const Value t60750 = ({ const Value t60748 = ({ const Value t60747 = ({ const Value t60741 = ({ const bool t60740 = !less(get(H5_29996, NM(40), SITE(37691)), h4_29998, 1); !t60740 ? Value(t60740) : get(s2_29995, NM(40), SITE(37692)); }); !truthy(t60741) ? t60741 : Value(!equal(get(s2_29995, NM(1640), SITE(37693)), TX(2240))); }); !truthy(t60747) ? t60747 : Value(({ Value t60746 = ({ const Value t60742[] = {Value(({ Value t60745 = ({ Value t60743 = get(s2_29995, NM(297), SITE(37694)); add(t60743, get(s2_29995, NM(597), SITE(37695))); }); (num(t60745) - (2.0 * num(({ const Value t60744[] = {get(s2_29995, NM(571), SITE(37696))}; call(G.middle_2991, undefined, t60744, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60742, uint32_t(1)); }); less(t60746, Value((0.12 * num(w_29997))), 0); })); }); !truthy(t60748) ? t60748 : Value(!((equal(get(s2_29995, NM(1640), SITE(37697)), TX(48)) && less(w_29997, Value(14.0), 1)) && less(w_29997, Value((1.5 * num(h4_29998))), 1))); }); !truthy(t60750) ? t60750 : Value(({ Value t60749 = get(s2_29995, NM(38), SITE(37698)); less(t60749, Value((num(get(s2_29995, NM(423), SITE(37699))) * 1.05)), 0); })); }); })) ? TX(1711) : TX(2242)); set(s2_29995, NM(9), t60752, SITE(37700)); t60752; });
if (truthy(({ const bool t60755 = equal(get(s2_29995, NM(1640), SITE(37701)), TX(48)); !t60755 ? Value(t60755) : ({ const Value t60754 = get(H5_29996, NM(1644), SITE(37702)); truthy(t60754) ? t60754 : Value((((({ Value t60753 = get(s2_29995, NM(38), SITE(37703)); less(t60753, Value((1.03 * num(get(s2_29995, NM(423), SITE(37704))))), 1); }) && less(w_29997, Value((2.6 * num(h4_29998))), 1)) && less(w_29997, Value(5.0), 1)) && !truthy(r_29999))); }); }))) {
{
(void)({ const Value t60756 = TX(2243); set(s2_29995, NM(9), t60756, SITE(37705)); t60756; });
(void)({ const Value t60759 = ({ const Value t60758 = get(H5_29996, NM(827), SITE(37706)); truthy(t60758) ? t60758 : ({ const Value t60757[] = {Value((0.2 * num(w_29997))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t60757, uint32_t(3)); }); }); set(s2_29995, NM(827), t60759, SITE(37707)); t60759; });
return undefined;
}
}
if (truthy(({ const bool t60770 = (!truthy(r_29999) && equal(get(s2_29995, NM(1640), SITE(37708)), TX(48))); !t60770 ? Value(t60770) : ({ const Value t60769 = ({ const Value t60767 = ({ const Value t60761 = ({ const Value t60760 = get(H5_29996, NM(1310), SITE(37709)); !truthy(t60760) ? t60760 : Value(less(h4_29998, get(H5_29996, NM(1310), SITE(37710)), 3)); }); !truthy(t60761) ? t60761 : Value(less(w_29997, Value(24.0), 1)); }); truthy(t60767) ? t60767 : ({ const Value t60766 = ({ const Value t60764 = ({ const Value t60763 = ({ const Value t60762[] = {get(s2_29995, NM(99), SITE(37711))}; call(G.green3_2985, undefined, t60762, uint32_t(1)); }); !truthy(t60763) ? t60763 : Value(less(w_29997, Value(30.0), 1)); }); !truthy(t60764) ? t60764 : Value(less(h4_29998, Value(4.0), 1)); }); !truthy(t60766) ? t60766 : Value(({ Value t60765 = get(s2_29995, NM(38), SITE(37712)); less(t60765, Value((0.93 * num(get(s2_29995, NM(423), SITE(37713))))), 0); })); }); }); truthy(t60769) ? t60769 : Value((((less(w_29997, Value(14.0), 1) && less(get(s2_29995, NM(134), SITE(37714)), Value(0.56), 0)) && ({ Value t60768 = get(s2_29995, NM(38), SITE(37715)); less(t60768, Value((0.12 * num(w_29997))), 0); })) && less(lengthOf(get(s2_29995, NM(571), SITE(37716)), SITE(37717)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t60771 = TX(2244); set(s2_29995, NM(9), t60771, SITE(37718)); t60771; });
(void)({ const Value t60774 = ({ const Value t60773 = get(H5_29996, NM(827), SITE(37719)); truthy(t60773) ? t60773 : ({ const Value t60772[] = {Value((((less(get(s2_29995, NM(134), SITE(37720)), Value(0.56), 0) || (less(get(s2_29995, NM(134), SITE(37721)), Value(0.64), 0) && less(lengthOf(get(s2_29995, NM(571), SITE(37722)), SITE(37723)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_29997))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t60772, uint32_t(3)); }); }); set(s2_29995, NM(827), t60774, SITE(37724)); t60774; });
return undefined;
}
}
if (equal(get(s2_29995, NM(9), SITE(37725)), TX(1711))) {
(void)({ const Value t60775 = w_29997; set(s2_29995, NM(827), t60775, SITE(37726)); t60775; });
} else {
if (equal(get(s2_29995, NM(1640), SITE(37727)), TX(2240))) {
(void)({ const Value t60777 = ({ const Value t60776 = get(H5_29996, NM(542), SITE(37728)); truthy(t60776) ? t60776 : Value(0.3); }); set(s2_29995, NM(827), t60777, SITE(37729)); t60777; });
} else {
if (equal(get(s2_29995, NM(1640), SITE(37730)), TX(1634))) {
(void)({ const Value t60778 = w_29997; set(s2_29995, NM(827), t60778, SITE(37731)); t60778; });
} else {
if (truthy(r_29999)) {
{
Value rise_30003 = get(r_29999, NM(155), SITE(37732));
if (truthy(({ const Value t60785 = ({ const Value t60779 = get(r_29999, NM(40), SITE(37733)); !truthy(t60779) ? t60779 : Value(less(get(r_29999, NM(32), SITE(37734)), Value(26.0), 0)); }); !truthy(t60785) ? t60785 : Value(({ Value t60784 = ({ const Value t60780[] = {Value(({ Value t60783 = ({ Value t60781 = get(r_29999, NM(297), SITE(37735)); add(t60781, get(r_29999, NM(597), SITE(37736))); }); (num(t60783) - (2.0 * num(({ const Value t60782[] = {get(r_29999, NM(571), SITE(37737))}; call(G.middle_2991, undefined, t60782, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60780, uint32_t(1)); }); less(t60784, Value((0.1 * num(get(r_29999, NM(32), SITE(37738))))), 0); })); }))) { (void)({ const Value t60786 = TX(1711); set(r_29999, NM(9), t60786, SITE(37739)); t60786; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t60796 = ({ const bool t60790 = ((({ Value t60787 = get(r_29999, NM(155), SITE(37740)); less(t60787, Value((0.9 * num(get(r_29999, NM(32), SITE(37741))))), 1); }) && less(get(r_29999, NM(32), SITE(37742)), Value(26.0), 0)) && ({ Value t60788 = get(r_29999, NM(38), SITE(37743)); less(t60788, Value((0.9 * num(get(r_29999, NM(423), SITE(37744))))), 0); })); !t60790 ? Value(t60790) : ({ const Value t60789[] = {r_29999}; call(G.taper2_2990, undefined, t60789, uint32_t(1)); }); }); !truthy(t60796) ? t60796 : Value(({ Value t60795 = ({ const Value t60791[] = {Value(({ Value t60794 = ({ Value t60792 = get(r_29999, NM(297), SITE(37745)); add(t60792, get(r_29999, NM(597), SITE(37746))); }); (num(t60794) - (2.0 * num(({ const Value t60793[] = {get(r_29999, NM(571), SITE(37747))}; call(G.middle_2991, undefined, t60793, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60791, uint32_t(1)); }); less(t60795, Value((0.1 * num(get(r_29999, NM(32), SITE(37748))))), 0); })); }))) {
(void)({ const Value t60797 = TX(1711); set(r_29999, NM(9), t60797, SITE(37749)); t60797; });
}
(void)({ const Value t60800 = ((equal(get(r_29999, NM(9), SITE(37750)), TX(1711)) || (({ Value t60799 = get(r_29999, NM(38), SITE(37751)); less(t60799, Value((0.24 * num(get(r_29999, NM(423), SITE(37752))))), 0); }) && (less(w_29997, Value(9.0), 0) || less(h4_29998, Value((1.3 * num(w_29997))), 1)))) ? w_29997 : ({ const Value t60798[] = {Value((2.35 * num(rise_30003))), Value(Jmin(4.2, num(w_29997))), Value(Jmax(6.0, Jmin((1.15 * num(w_29997)), 30.0)))}; call(G.clamp_25, undefined, t60798, uint32_t(3)); })); set(s2_29995, NM(827), t60800, SITE(37753)); t60800; });
}
} else {
if (apex_30000) {
(void)({ const Value t60802 = ({ const Value t60801[] = {Value((1.35 * num(w_29997))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t60801, uint32_t(3)); }); set(s2_29995, NM(827), t60802, SITE(37754)); t60802; });
} else {
(void)({ const Value t60805 = (less(h4_29998, Value((1.35 * num(w_29997))), 1) ? ({ const Value t60803[] = {w_29997, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t60803, uint32_t(3)); }) : ({ const Value t60804[] = {Value((0.62 * num(w_29997))), Value(1.6), Value((less(w_29997, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t60804, uint32_t(3)); })); set(s2_29995, NM(827), t60805, SITE(37755)); t60805; });
}
}
}
}
}
if (truthy(({ const Value t60808 = ({ const Value t60807 = ({ const Value t60806 = get(H5_29996, NM(1511), SITE(37756)); !truthy(t60806) ? t60806 : Value(equal(get(s2_29995, NM(1640), SITE(37757)), TX(48))); }); !truthy(t60807) ? t60807 : Value(equal(get(s2_29995, NM(9), SITE(37758)), TX(2242))); }); !truthy(t60808) ? t60808 : Value(less(w_29997, Value(2.2), 1)); }))) {
(void)({ const double t60810 = ({ Value t60809 = get(s2_29995, NM(827), SITE(37759)); Jmax(num(t60809), num(get(H5_29996, NM(1511), SITE(37760)))); }); set(s2_29995, NM(827), Value(t60810), SITE(37761)); t60810; });
}
if (truthy(get(H5_29996, NM(98), SITE(37762)))) {
(void)({ const double t60812 = ({ Value t60811 = get(s2_29995, NM(827), SITE(37763)); Jmin(num(t60811), num(get(H5_29996, NM(98), SITE(37764)))); }); set(s2_29995, NM(827), Value(t60812), SITE(37765)); t60812; });
}
if (truthy(({ const Value t60813 = get(H5_29996, NM(827), SITE(37766)); !truthy(t60813) ? t60813 : Value(!(equal(get(s2_29995, NM(1640), SITE(37767)), TX(2240)) && less(get(H5_29996, NM(827), SITE(37768)), Value(5.0), 1))); }))) {
(void)({ const Value t60814 = get(H5_29996, NM(827), SITE(37769)); set(s2_29995, NM(827), t60814, SITE(37770)); t60814; });
}
return undefined;
}
// at_ 98257
double f3625(Value y2_30255, Value p_30231, Value q2_30232) { Globals& G = *now_; 
Value g_30256 = ({ const Value t61385[] = {p_30231, ({ const Value t61386[] = {y2_30255, add(get(q2_30232, NM(598), SITE(38287)), Value(0.02)), Value((num(get(q2_30232, NM(599), SITE(38288))) - 0.02))}; call(G.clamp_25, undefined, t61386, uint32_t(3)); })}; call(G.span5_2980, undefined, t61385, uint32_t(2)); });
return (truthy(g_30256) ? (({ Value t61387 = element(g_30256, 1.0); (num(t61387) - num(element(g_30256, 0.0))); }) / 2.0) : 0.0);
}
// at11 98734
Value f3704(Value x_30688, Value b_30689, Value X_30643, Value ex_30649, Value eb_30650, Value Z5_30644) { 
return listed({({ Value t61929 = add(X_30643, Value((num(element(ex_30649, 0.0)) * num(x_30688)))); add(t61929, Value((num(element(eb_30650, 0.0)) * num(b_30689)))); }), ({ Value t61930 = add(Z5_30644, Value((num(element(ex_30649, 1.0)) * num(x_30688)))); add(t61930, Value((num(element(eb_30650, 1.0)) * num(b_30689)))); })});
}
// T4 98823
double f3728(Value y_30816, Value c2_30808) { 
return ({ double t62065 = (num(get(c2_30808, NM(599), SITE(38885))) - num(y_30816)); (t62065 / ({ Value t62064 = get(c2_30808, NM(599), SITE(38886)); (num(t62064) - num(get(c2_30808, NM(598), SITE(38887)))); })); });
}
// function 101749
Value w3813(const Call& c) { (void)c;   const double reach5_31389 = num(c.fn->held_()[0]); const Value plan8_31380 = c.fn->held_()[1]; const Value from3_31382 = c.fn->held_()[2]; const Value len_31381 = c.fn->held_()[3];  Value dir_31400 = c[0]; 
Value l_31401 = Value(array());
{ double d_31402 = 0.0;
for (; (d_31402 < reach5_31389); (void)(d_31402 = (d_31402 + 0.5))) {
(void)({ const Value t63037 = l_31401; ({ const Value t63038[] = {Value(std::fabs(({ Value t63043 = ({ const Value t63039[] = {({ Value t63040 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63040, Value((num(dir_31400) * (d_31402 + 0.5)))); })}; call(plan8_31380, undefined, t63039, uint32_t(1)); }); (num(t63043) - num(({ const Value t63041[] = {({ Value t63042 = (less(dir_31400, Value(0.0), 1) ? from3_31382 : len_31381); add(t63042, Value((num(dir_31400) * d_31402))); })}; call(plan8_31380, undefined, t63041, uint32_t(1)); }))); })))}; invoke(t63037, NM(5), SITE(39418), t63038, uint32_t(1)); }); });
} }
return l_31401;
}
// rear 102059
Value w3888(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const Value glass3_31744 = c.fn->held_()[1]; const double h4_31738 = num(c.fn->held_()[2]); const double W6_31741 = num(c.fn->held_()[3]); const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31751 = c[0]; 
(void)({ const Value t63475 = P14_31751; ({ const Value t63476[] = {f3883(undefined, sec6_31742)}; invoke(t63475, NM(154), SITE(39664), t63476, uint32_t(1)); }); });
if (!truthy(box10_31740)) {
{
(void)({ const Value t63477 = P14_31751; ({ const Value t63478[] = {glass3_31744, TX(1408)}; invoke(t63477, NM(154), SITE(39665), t63478, uint32_t(2)); }); });
}
} else {
(void)({ const Value t63479 = P14_31751; ({ const Value t63480[] = {glue({TX(2298), Value((h4_31738 - 6.0))}), Value(0.8), TX(2299), Value(0.7)}; invoke(t63479, NM(156), SITE(39666), t63480, uint32_t(4)); }); });
}
(void)({ const Value t63481 = P14_31751; ({ const Value t63482[] = {TX(23), glue({TX(2295), Value((W6_31741 * 0.72)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.2)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.2)), TX(2297)})}; invoke(t63481, NM(217), SITE(39667), t63482, uint32_t(2)); }); });
(void)({ const Value t63483 = P14_31751; ({ const Value t63484[] = {glue({TX(2295), Value(((-W6_31741) * 0.9)), TX(25), Value((low9_31745 * 0.34)), TX(2300), Value((W6_31741 * 1.8)), TX(2301), Value((low9_31745 * 0.12)), TX(2300), Value(((-W6_31741) * 1.8)), TX(2297)}), TX(1400)}; invoke(t63483, NM(154), SITE(39668), t63484, uint32_t(2)); }); });
(void)({ const Value t63485 = P14_31751; ({ const Value t63486[] = {Value(0.0), Value((low9_31745 * 0.52)), Value(50.0), Value(11.0)}; invoke(t63485, NM(542), SITE(39669), t63486, uint32_t(4)); }); });
(void)({ const Value t63487 = P14_31751; ({ const Value t63488[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2303), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63487, NM(154), SITE(39670), t63488, uint32_t(2)); }); });
return undefined;
}
// function 102640
Value w4008(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const double N8_32423 = num(c.fn->held_()[1]);  const Value t64567 = listOf(c[0]); Value a2_32454 = element(t64567, 0.0); Value b_32455 = element(t64567, 1.0); 
return f4006(a2_32454, b_32455, s2_32438, N8_32423);
}
// S37 106865
double f4085(double v_32813, double s2_32808) { 
return (v_32813 * s2_32808);
}
// ringed 123231
Value f4117(Value p_32999, double x_33000, double y_33001, double r_33002, double f3_33003, Value c2_33004, Value hot3_33005) { Globals& G = *now_; 
Value a2_33006 = ({ const Value t65979[] = {Value((-130.0))}; call(G.rad_3599, undefined, t65979, uint32_t(1)); }); Value b_33007 = ({ const Value t65980[] = {Value(130.0)}; call(G.rad_3599, undefined, t65980, uint32_t(1)); }); Value q2_33008 = ({ const Value t65981[] = {({ const Value t65982[] = {Value((-130.0)), Value(130.0), ({ const Value t65983[] = {Value(f3_33003)}; call(G.clamp11_3597, undefined, t65983, uint32_t(1)); })}; call(G.mix8_3598, undefined, t65982, uint32_t(3)); })}; call(G.rad_3599, undefined, t65981, uint32_t(1)); });
(void)({ const Value t65984 = p_32999; ({ const Value t65985[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), TX(2368), a2_33006, b_33007}; invoke(t65984, NM(306), SITE(40894), t65985, uint32_t(7)); }); });
if ((f3_33003 > 0.003)) {
(void)({ const Value t65986 = p_32999; ({ const Value t65987[] = {Value(x_33000), Value(y_33001), Value((r_33002 - 0.35)), Value(0.55), c2_33004, a2_33006, q2_33008}; invoke(t65986, NM(306), SITE(40895), t65987, uint32_t(7)); }); });
}
double C3_33009 = std::cos(num(q2_33008)); double s2_33010 = std::sin(num(q2_33008));
(void)({ const Value t65988 = p_32999; ({ const Value t65989[] = {hot3_33005, Value(0.5), Value((x_33000 + (C3_33009 * (r_33002 - 1.7)))), Value((y_33001 + (s2_33010 * (r_33002 - 1.7)))), Value((x_33000 + (C3_33009 * r_33002))), Value((y_33001 + (s2_33010 * r_33002)))}; invoke(t65988, NM(195), SITE(40896), t65989, uint32_t(6)); }); });
return undefined;
}
// engine 139162
Value w4321(const Call& c) { (void)c;   const Value free4_33862 = c.fn->held_()[0]; Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33833 = c.fn->held_()[2]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_33832 = c.fn->held_()[4]; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_33839 = c.fn->held_()[13]; Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_34123 = c[0]; Value id_34124 = c[1]; Value k_34125 = c[2]; Value from3_34126 = c[3]; 
(void)({ const Value t68370[] = {s2_34123}; call(free4_33862, undefined, t68370, uint32_t(1)); });
Value c2_34127 = ({ const Value t68371[] = {s2_34123, id_34124}; call(own8_33837->v, undefined, t68371, uint32_t(2)); }); Value q2_34128 = f4318(s2_34123, c2_34127, k_34125, need3_33833, stamp3_33836); const Value t68374 = listOf(({ const Value t68372 = Value(toStr(from3_34126)); ({ const Value t68373[] = {TX(102)}; invoke(t68372, NM(45), SITE(42626), t68373, uint32_t(1)); }); })); Value w_34129 = element(t68374, 0.0); Value donor_34130 = element(t68374, 1.0); Value f3_34131 = element(get(q2_34128, NM(127), SITE(42627)), w_34129);
(void)({ const Value t68375[] = {f3_34131, TX(2736)}; call(need3_33833, undefined, t68375, uint32_t(2)); });
(void)({ const Value t68376[] = {Value(less(lengthOf(f4292(s2_34123), SITE(42628)), Value(2.0), 0)), TX(2737)}; call(need3_33833, undefined, t68376, uint32_t(2)); });
Value e_34132 = made(SHAPE(650), {Value(({ const Value t68377 = s2_34123; const double t68379 = num(get(t68377, NM(1), SITE(42629))); const double t68380 = (t68379 + 1.0); set(t68377, NM(1), Value(t68380), SITE(42630)); t68379; })), k_34125, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_34129, TX(1335))) {
{
Value d_34133 = ({ const Value t68381[] = {s2_34123, donor_34130}; call(own8_33837->v, undefined, t68381, uint32_t(2)); });
(void)({ const Value t68382[] = {({ const Value t68393 = ({ const Value t68388 = ({ const Value t68387 = ({ const Value t68385 = ({ const Value t68383 = f4296(s2_34123, d_34133, stamp3_33836); !truthy(t68383) ? t68383 : Value(!equal(d_34133, c2_34127)); }); !truthy(t68385) ? t68385 : Value(({ Value t68384 = get(d_34133, NM(78), SITE(42631)); equal(t68384, get(q2_34128, NM(1780), SITE(42632))); })); }); !truthy(t68387) ? t68387 : ({ const Value t68386[] = {s2_34123, d_34133}; call(ready6_33838->v, undefined, t68386, uint32_t(2)); }); }); !truthy(t68388) ? t68388 : Value(!truthy(get(d_34133, NM(1850), SITE(42633)))); }); !truthy(t68393) ? t68393 : Value(({ Value t68392 = ({ Value t68390; t68390 = ({ const Value t68391 = get(s2_34123, NM(1851), SITE(42634)); if (t68391.none()) goto L68389; get(t68391, NM(171), SITE(42635)); }); L68389: t68390; }); !equal(t68392, get(d_34133, NM(1), SITE(42636))); })); }), TX(2738)}; call(need3_33833, undefined, t68382, uint32_t(2)); });
(void)({ const Value t68394[] = {s2_34123}; call(evening2_33832, undefined, t68394, uint32_t(1)); });
Value mine4_34134 = Value(function(w4322, "mine4", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2));
(void)({ const Value t68395 = global(NM(2), SITE(42637)); ({ const Value t68396[] = {e_34132, made(SHAPE(651), {Value(Jround(num(get(d_34133, NM(1780), SITE(42638))))), Value(Jround(num(get(d_34133, NM(1810), SITE(42639))))), get(d_34133, NM(1463), SITE(42640)), get(d_34133, NM(1809), SITE(42641)), ({ const Value t68397 = get(d_34133, NM(1801), SITE(42642)); ({ const Value t68398[] = {mine4_34134}; invoke(t68397, NM(4), SITE(42643), t68398, uint32_t(1)); }); }), Value(1.0)})}; invoke(t68395, NM(400), SITE(42644), t68396, uint32_t(2)); }); });
(void)({ const Value t68401 = ({ const Value t68399 = get(d_34133, NM(1801), SITE(42645)); ({ const Value t68400[] = {Value(function(w4323, "", 1, {mine4_34134, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68399, NM(4), SITE(42646), t68400, uint32_t(1)); }); }); set(d_34133, NM(1801), t68401, SITE(42647)); t68401; });
(void)({ const Value t68402 = global(NM(2), SITE(42648)); ({ const Value t68403[] = {d_34133, made(SHAPE(652), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t68402, NM(400), SITE(42649), t68403, uint32_t(2)); }); });
(void)({ const Value t68406 = ({ const Value t68404 = get(s2_34123, NM(1825), SITE(42650)); ({ const Value t68405[] = {Value(function(w4324, "", 1, {d_34133}, 2))}; invoke(t68404, NM(4), SITE(42651), t68405, uint32_t(1)); }); }); set(s2_34123, NM(1825), t68406, SITE(42652)); t68406; });
(void)({ const Value t68407[] = {s2_34123, TX(2701), get(d_34133, NM(78), SITE(42653)), TX(2739), listed({TX(1091)}), Value(3.0)}; call(show3_33865->v, undefined, t68407, uint32_t(6)); });
(void)({ const Value t68408[] = {s2_34123, glue({TX(2740), ({ const Value t68409[] = {get(d_34133, NM(78), SITE(42654))}; call(the2_33848->v, undefined, t68409, uint32_t(1)); }), TX(2741)})}; call(note2_33829->v, undefined, t68408, uint32_t(2)); });
}
} else {
{
(void)({ const Value t68410[] = {s2_34123, get(f3_34131, NM(452), SITE(42655))}; call(cash3_33831->v, undefined, t68410, uint32_t(2)); });
(void)({ const Value t68411[] = {s2_34123, Value((-num(get(f3_34131, NM(452), SITE(42656))))), TX(2742)}; call(pay2_33830->v, undefined, t68411, uint32_t(3)); });
const Value t68412 = listOf(get(f3_34131, NM(1806), SITE(42657))); Value l_34138 = element(t68412, 0.0); Value h4_34139 = element(t68412, 1.0);
(void)({ const double t68414 = Jround(num(({ const Value t68413[] = {s2_34123, l_34138, h4_34139}; call(between6_33840->v, undefined, t68413, uint32_t(3)); }))); set(e_34132, NM(1806), Value(t68414), SITE(42658)); t68414; });
if (truthy(get(f3_34131, NM(1867), SITE(42659)))) {
(void)({ const double t68415 = 0.0; set(e_34132, NM(1463), Value(t68415), SITE(42660)); t68415; });
} else {
{
(void)({ const double t68416 = 1.0; set(e_34132, NM(376), Value(t68416), SITE(42661)); t68416; });
(void)({ const double t68418 = Jround(num(({ const Value t68417[] = {s2_34123, Value(35.0), Value(90.0)}; call(between6_33840->v, undefined, t68417, uint32_t(3)); }))); set(e_34132, NM(1807), Value(t68418), SITE(42662)); t68418; });
Value can5_34140 = ({ const Value t68420 = ({ const Value t68419[] = {get(q2_34128, NM(897), SITE(42663))}; call(canHave2_33864->v, undefined, t68419, uint32_t(1)); }); ({ const Value t68421[] = {Value(function(w4325, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t68420, NM(4), SITE(42664), t68421, uint32_t(1)); }); });
if (truthy(({ const Value t68422[] = {s2_34123, Value(0.4)}; call(hit2_33839, undefined, t68422, uint32_t(2)); }))) {
(void)({ const Value t68423 = get(e_34132, NM(1801), SITE(42665)); ({ const Value t68424[] = {made(SHAPE(622), {({ const Value t68425[] = {s2_34123, can5_34140}; call(pick7_33841->v, undefined, t68425, uint32_t(2)); }), Value(false)})}; invoke(t68423, NM(5), SITE(42666), t68424, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68426[] = {s2_34123, (truthy(get(f3_34131, NM(1867), SITE(42671))) ? glue({({ const Value t68427[] = {get(q2_34128, NM(112), SITE(42667))}; call(cap3_33854->v, undefined, t68427, uint32_t(1)); }), TX(2743), ({ const Value t68428[] = {get(f3_34131, NM(452), SITE(42668))}; call(money2_33856->v, undefined, t68428, uint32_t(1)); }), TX(2744)}) : glue({({ const Value t68429[] = {get(q2_34128, NM(112), SITE(42669))}; call(cap3_33854->v, undefined, t68429, uint32_t(1)); }), TX(2745), ({ const Value t68430[] = {get(f3_34131, NM(452), SITE(42670))}; call(money2_33856->v, undefined, t68430, uint32_t(1)); }), TX(2746)}))}; call(note2_33829->v, undefined, t68426, uint32_t(2)); });
}
}
(void)f4294(s2_34123, TX(2559), e_34132);
return undefined;
}
// function 139630
Value w4374(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34252 = c[0]; 
return ({ const Value t68794[] = {get(c2_34252, NM(78), SITE(43007))}; call(G.kitOf_163, undefined, t68794, uint32_t(1)); });
}
// newCareer 139731
Value w4376(const Call& c) { Globals& G = *now_; (void)c;     Value t68795 = c[0]; if (t68795.undef()) t68795 = Value(1.0); Value seed2_34254 = t68795; Value t68796 = c[1]; if (t68796.undef()) t68796 = Value(object()); const Value t68797 = t68796; needObject(t68797); Value t68798 = get(t68797, NM(395), SITE(43009)); if (t68798.undef()) t68798 = Value(2.0); Value level2_34255 = t68798; Value t68799 = get(t68797, NM(18), SITE(43010)); if (t68799.undef()) t68799 = TX(26); Value name_34256 = t68799; Value t68800 = get(t68797, NM(1193), SITE(43011)); if (t68800.undef()) t68800 = TX(2782); Value begin4_34257 = t68800; Value t68801 = get(t68797, NM(900), SITE(43012)); if (t68801.undef()) t68801 = ({ const Value t68802 = element(made(SHAPE(664), {Value(3600.0), Value(8000.0)}), begin4_34257); truthy(t68802) ? t68802 : Value(5000.0); }); Value start3_34258 = t68801; Value t68803 = get(t68797, NM(1763), SITE(43013)); if (t68803.undef()) t68803 = Value(5.0); Value fame_34259 = t68803; 
Value s2_34260 = made(SHAPE(665), {Value(G.VERSION_4125), seed2_34254, Value(double(i32((num(seed2_34254) * 2654435761.0)) | i32(0.0))), name_34256, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_34258, fame_34259, Value(25.0), level2_34255, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(666), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t68804(({ const Value t68806 = global(NM(2), SITE(43014)); ({ const Value t68807[] = {G.RIVALS_4186}; invoke(t68806, NM(3), SITE(43015), t68807, uint32_t(1)); }); })); t68804.next();) { const Value t68805 = listOf(t68804.now()); Value id_34264 = element(t68805, 0.0); Value r_34265 = element(t68805, 1.0);
(void)({ Value t68809 = get(s2_34260, NM(1841), SITE(43017)); ({ const Value t68808 = made(SHAPE(667), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r_34265, NM(1882), SITE(43016)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t68809, id_34264, t68808); t68808; }); });
}
Value f3_34261 = ({ const Value t68810[] = {s2_34260, G.FIRST4_4189}; call(G.shuffle_4140, undefined, t68810, uint32_t(2)); }); Value l_34262 = ({ const Value t68811[] = {s2_34260, G.LAST_4190}; call(G.shuffle_4140, undefined, t68811, uint32_t(2)); });
Box* n3_34263 = box(Value(0.0));
for (Walk t68812(({ const Value t68813 = global(NM(2), SITE(43018)); ({ const Value t68814[] = {G.CLASSES_4169}; invoke(t68813, NM(415), SITE(43019), t68814, uint32_t(1)); }); })); t68812.next();) { Value c2_34266 = t68812.now();
(void)({ Value t68818 = get(s2_34260, NM(1835), SITE(43022)); ({ const Value t68817 = ({ const Value t68815 = global(NM(126), SITE(43020)); ({ const Value t68816[] = {made(SHAPE(9), {Value(14.0)}), Value(function(w4377, "", 2, {c2_34266, Value(reinterpret_cast<uint64_t>(n3_34263), 0), f3_34261, l_34262, s2_34260}, 2))}; invoke(t68815, NM(127), SITE(43021), t68816, uint32_t(2)); }); }); put(t68818, c2_34266, t68817); t68817; }); });
}
(void)({ const Value t68821 = ({ const Value t68819 = global(NM(2), SITE(43023)); ({ const Value t68820[] = {G.CLASSES_4169}; invoke(t68819, NM(415), SITE(43024), t68820, uint32_t(1)); }); }); ({ const Value t68822[] = {Value(function(w4378, "", 1, {s2_34260}, 2))}; invoke(t68821, NM(12), SITE(43025), t68822, uint32_t(1)); }); });
(void)({ const Value t68823 = listed({f4429(s2_34260, Value(19.0), undefined), f4429(s2_34260, Value(14.0), undefined), f4429(s2_34260, Value(22.0), Value(0.2)), f4429(s2_34260, Value(9.0), Value(0.15)), f4429(s2_34260, Value(61.0), undefined)}); set(s2_34260, NM(1654), t68823, SITE(43026)); t68823; });
if (equal(begin4_34257, TX(2783))) {
{
Value c2_34272 = f4381(s2_34260, Value(19.0), Value(0.75));
(void)({ const Value t68824 = global(NM(2), SITE(43027)); ({ const Value t68825[] = {c2_34272, made(SHAPE(668), {Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(669), {TX(2784), Value(64.0)}), listed({made(SHAPE(622), {TX(744), Value(false)})})})}; invoke(t68824, NM(400), SITE(43028), t68825, uint32_t(2)); }); });
(void)({ const Value t68826 = get(s2_34260, NM(1363), SITE(43029)); ({ const Value t68827[] = {c2_34272}; invoke(t68826, NM(5), SITE(43030), t68827, uint32_t(1)); }); });
}
}
if (equal(begin4_34257, TX(2785))) {
(void)({ const Value t68828 = made(SHAPE(670), {Value(3400.0), Value(3000.0)}); set(s2_34260, NM(1851), t68828, SITE(43031)); t68828; });
}
(void)f4431(s2_34260);
(void)({ const Value t68829[] = {s2_34260, (equal(begin4_34257, TX(2783)) ? TX(2786) : (equal(begin4_34257, TX(2785)) ? TX(2787) : ({ const Value t68830[] = {s2_34260, TX(191), listed({TX(2788), TX(2789), TX(2790)})}; call(G.say2_4141, undefined, t68830, uint32_t(3)); })))}; call(G.note_4199, undefined, t68829, uint32_t(2)); });
return s2_34260;
}
// function 140249
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value i_34483 = c[0]; 
return Value(less(get(element(G.CARS3_4143, i_34483), NM(1838), SITE(43670)), t_34477, 2));
}
// function 141984
Value w4527(const Call& c) { (void)c;     Value x_34837 = c[0]; 
return ({ const Value t71051 = regex(TX(3228), ""); ({ const Value t71052[] = {x_34837}; invoke(t71051, NM(186), SITE(45173), t71052, uint32_t(1)); }); });
}
// function 144114
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35435 = truthy(c.fn->held_()[0]); const Value t_35437 = c.fn->held_()[1];  Value p2_35447 = c[0]; 
return (clu_35435 ? ({ const Value t72646[] = {p2_35447, made(SHAPE(761), {Value(less(t_35437, Value(2.6), 1))})}; call(G.clutch_3730, undefined, t72646, uint32_t(2)); }) : ({ const Value t72647[] = {p2_35447}; call(G.gears_3767, undefined, t72647, uint32_t(1)); }));
}
// pipe3 144162
Value f4718(Value c2_35481) { Globals& G = *now_; 
const Value t72705 = c2_35481; needObject(t72705); Value G14_35482 = get(t72705, NM(398), SITE(46428)); Value up6_35483 = ({ const Value t72706[] = {G14_35482}; call(G.heightFor_4416, undefined, t72706, uint32_t(1)); }); double X_35484 = ({ Value t72708 = add(get(G14_35482, NM(509), SITE(46429)), Value(0.5)); Jmax(num(t72708), (({ Value t72707 = get(get(G14_35482, NM(508), SITE(46430)), NM(0), SITE(46431)); (num(t72707) - num(get(get(G14_35482, NM(508), SITE(46432)), NM(97), SITE(46433)))); }) - 0.02)); }); double y02_35485 = (num(add(up6_35483, get(G14_35482, NM(503), SITE(46434)))) - 0.08); double d_35486 = 1.0; double x_35487 = (X_35484 + 0.86); double fl_35488 = (num(get(G14_35482, NM(509), SITE(46435))) - 0.5); Value HITS_35489 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(758), {TX(3641), listed({Value((X_35484 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t72709 = get(c2_35481, NM(1322), SITE(46436)); truthy(t72709) ? t72709 : get(c2_35481, NM(877), SITE(46437)); }), TX(3641)})}), ({ Arr* t72710 = array(3); spread(t72710, ({ const Value t72711[] = {HITS_35489, TX(3646)}; call(G.cue_4404, undefined, t72711, uint32_t(2)); })); t72710->push(listed({Value(1.08), TX(3647)})); spread(t72710, ({ const Value t72712[] = {({ const Value t72713[] = {Value(2.95), Value(4.8)}; call(G.backs2_4400, undefined, t72713, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t72712, uint32_t(2)); })); Value{t72710}; }), Value(function(w4719, "at", 1, {c2_35481, Value(x_35487), Value(d_35486), Value(y02_35485), Value(X_35484), HITS_35489, up6_35483, Value(fl_35488)}, 0))});
}
// function 144461
Value w4741(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1]; const Value X_35560 = c.fn->held_()[2]; const Value P14_35557 = c.fn->held_()[3];  Value p2_35586 = c[0]; 
double L2_35587 = (num(w_35562) / num(k_35559));
(void)({ const Value t72941 = p2_35586; ({ const Value t72942[] = {Value(0.0), Value(0.0), Value(L2_35587), Value(0.2), TX(3686)}; invoke(t72941, NM(97), SITE(46554), t72942, uint32_t(5)); }); });
(void)({ const Value t72943 = p2_35586; ({ const Value t72944[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L2_35587), Value(0.02)})}), TX(3687), Value(0.012)}; invoke(t72943, NM(156), SITE(46555), t72944, uint32_t(3)); }); });
{ double a2_35588 = (Jmod((num(({ const Value t72946[] = {get(P14_35557, NM(99), SITE(46556))}; call(X_35560, undefined, t72946, uint32_t(1)); })) / num(k_35559)), 1.5) - 1.5);
for (; (a2_35588 < L2_35587); (void)(a2_35588 = (a2_35588 + 1.5))) {
{
(void)({ const Value t72947 = p2_35586; ({ const Value t72948[] = {Value((a2_35588 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3688)}; invoke(t72947, NM(97), SITE(46557), t72948, uint32_t(5)); }); });
(void)({ const Value t72949 = p2_35586; ({ const Value t72950[] = {listed({listed({Value((a2_35588 + 0.16)), Value((-0.4))}), listed({Value((a2_35588 + 0.52)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72949, NM(156), SITE(46558), t72950, uint32_t(3)); }); });
(void)({ const Value t72951 = p2_35586; ({ const Value t72952[] = {listed({listed({Value((a2_35588 + 0.02)), Value((-0.4))}), listed({Value((a2_35588 - 0.34)), Value(0.02)})}), TX(3688), Value(0.07)}; invoke(t72951, NM(156), SITE(46559), t72952, uint32_t(3)); }); });
}
} }
return undefined;
}
// hang 144522
Value f4749(Value id_35614, Value f3_35615, Value p_35565, Value X_35560, Value B8_35564, Value k_35559, Value P14_35557) { 
Value q3_35616 = f4748(id_35614, P14_35557);
if (truthy(q3_35616)) {
(void)({ const Value t72981 = p_35565; ({ const Value t72982[] = {({ const Value t72983[] = {get(q3_35616, NM(0), SITE(46573))}; call(X_35560, undefined, t72983, uint32_t(1)); }), Value((num(B8_35564) - (num(get(q3_35616, NM(33), SITE(46574))) * num(k_35559)))), f3_35615}; invoke(t72981, NM(6), SITE(46575), t72982, uint32_t(3)); }); });
}
return undefined;
}
// dim6 144743
Value f4772(Value c2_35676, Value d_35670) { Globals& G = *now_; 
return ({ const Value t73192[] = {({ const Value t73193 = c2_35676; ({ const Value t73194[] = {Value(function(w4773, "", 1, {d_35670}, 2))}; invoke(t73193, NM(41), SITE(46669), t73194, uint32_t(1)); }); })}; call(G.css9_4466, undefined, t73192, uint32_t(1)); });
}
// put5 145322
Value f4812(Value id_35825, double x_35826, double y_35827, Value on13_35828, Value more7_35829, Value W6_35822) { if (missing(more7_35829)) more7_35829 = Value(object()); 
return ({ const Value t73483 = W6_35822; ({ const Value t73484[] = {({ Obj* t73485 = object(7); t73485->put(NM(1), id_35825); t73485->put(NM(0), Value(x_35826)); t73485->put(NM(33), Value(y_35827)); t73485->put(NM(32), element(get(more7_35829, NM(148), SITE(46831)), 0.0)); t73485->put(NM(155), element(get(more7_35829, NM(148), SITE(46832)), 1.0)); t73485->put(NM(171), on13_35828); copyInto(t73485, more7_35829); Value{t73485}; })}; invoke(t73483, NM(5), SITE(46833), t73484, uint32_t(1)); }); });
}
// function 145478
Value w4835(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35916 = c[0]; 
(void)({ const Value t73799 = p2_35916; ({ const Value t73800[] = {Value(0.18), Value(0.26), Value(0.5)}; invoke(t73799, NM(281), SITE(47013), t73800, uint32_t(3)); }); });
(void)({ const Value t73801 = p2_35916; ({ const Value t73802[] = {TX(3833), ({ const Value t73803 = p2_35916; ({ const Value t73804[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), listed({Value(0.0), ({ const Value t73805[] = {TX(3834)}; call(dim6_35845, undefined, t73805, uint32_t(1)); })}), listed({Value(0.4), ({ const Value t73806[] = {TX(3835)}; call(dim6_35845, undefined, t73806, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t73807[] = {TX(3691)}; call(dim6_35845, undefined, t73807, uint32_t(1)); })})}; invoke(t73803, NM(192), SITE(47014), t73804, uint32_t(7)); }); })}; invoke(t73801, NM(755), SITE(47015), t73802, uint32_t(2)); }); });
(void)({ const Value t73808 = p2_35916; ({ const Value t73809[] = {Value(0.07), Value(0.64), Value(0.22), Value(0.06), ({ const Value t73810[] = {TX(2464)}; call(dim6_35845, undefined, t73810, uint32_t(1)); })}; invoke(t73808, NM(97), SITE(47016), t73809, uint32_t(5)); }); });
return undefined;
}
// extras3 146564
Value f4916(Value c2_36122, Value where_36123, Value at11_36124) { Globals& G = *now_; 
const Value t74622 = c2_36122; needObject(t74622); Value p_36125 = get(t74622, NM(571), SITE(47416)); Value P14_36126 = get(t74622, NM(601), SITE(47417)); Value V3_36127 = get(t74622, NM(2067), SITE(47418)); Value X_36128 = get(t74622, NM(76), SITE(47419)); Value s2_36129 = get(t74622, NM(81), SITE(47420)); Value t_36130 = get(t74622, NM(93), SITE(47421)); Value k_36131 = get(V3_36127, NM(107), SITE(47422));
if (truthy(get(P14_36126, NM(892), SITE(47423)))) {
return undefined;
}
if (equal(where_36123, TX(1059))) {
{
if (truthy(get(s2_36129, NM(2091), SITE(47424)))) {
(void)({ const Value t74623[] = {add(get(P14_36126, NM(99), SITE(47425)), Value(0.56)), Value(1.06), Value(function(w4917, "", 1, {}, 2))}; call(at11_36124, undefined, t74623, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2092), SITE(47426)))) {
(void)({ const Value t74624[] = {add(get(get(get(P14_36126, NM(6), SITE(47427)), NM(2043), SITE(47428)), NM(0), SITE(47429)), Value(1.0)), Value(0.5), Value(function(w4919, "", 1, {}, 2))}; call(at11_36124, undefined, t74624, uint32_t(3)); });
}
if (truthy(get(s2_36129, NM(2085), SITE(47430)))) {
(void)({ const Value t74625[] = {Value((num(get(P14_36126, NM(99), SITE(47431))) - 0.4)), Value((G.HIGH7_4520 - 0.02)), Value(function(w4921, "", 1, {t_36130}, 2))}; call(at11_36124, undefined, t74625, uint32_t(3)); });
}
}
}
if (equal(where_36123, TX(645))) {
{
if (truthy(get(s2_36129, NM(1653), SITE(47432)))) {
(void)({ const Value t74626 = p_36125; ({ const Value t74627[] = {({ const Value t74628[] = {Value((num(get(P14_36126, NM(156), SITE(47433))) - 0.2))}; call(X_36128, undefined, t74628, uint32_t(1)); }), Value(({ Value t74629 = get(V3_36127, NM(33), SITE(47434)); (num(t74629) - (0.04 * num(k_36131))); })), Value(function(w4923, "", 1, {}, 2))}; invoke(t74626, NM(6), SITE(47435), t74627, uint32_t(3)); }); });
}
if (truthy(({ const Value t74630 = get(s2_36129, NM(2093), SITE(47436)); !truthy(t74630) ? t74630 : Value(!truthy(get(c2_36122, NM(304), SITE(47437)))); }))) {
{
double u_36143 = Jmod((num(t_36130) * 0.02), 1.0); Value a2_36144 = ({ const Value t74631[] = {Value((num(get(P14_36126, NM(37), SITE(47438))) - 0.3)), add(get(P14_36126, NM(264), SITE(47439)), Value(0.3)), Value(u_36143)}; call(G.mix23_4512, undefined, t74631, uint32_t(3)); });
(void)({ const Value t74632 = p_36125; ({ const Value t74633[] = {({ const Value t74634[] = {a2_36144}; call(X_36128, undefined, t74634, uint32_t(1)); }), get(V3_36127, NM(33), SITE(47440)), Value(function(w4924, "", 1, {t_36130}, 2))}; invoke(t74632, NM(6), SITE(47441), t74633, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t74635 = get(s2_36129, NM(2094), SITE(47442)); !truthy(t74635) ? t74635 : Value(!truthy(get(c2_36122, NM(304), SITE(47443)))); }))) {
(void)({ const Value t74636 = p_36125; ({ const Value t74637[] = {({ const Value t74638[] = {add(get(get(get(P14_36126, NM(6), SITE(47444)), NM(1414), SITE(47445)), NM(0), SITE(47446)), Value(0.8))}; call(X_36128, undefined, t74638, uint32_t(1)); }), Value(({ Value t74639 = get(V3_36127, NM(799), SITE(47447)); (num(t74639) - (num(get(P14_36126, NM(38), SITE(47448))) * num(k_36131))); })), Value(function(w4925, "", 1, {t_36130}, 2))}; invoke(t74636, NM(6), SITE(47449), t74637, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w4916(const Call& c) { (void)c;  return Value(f4916(c[0], c[1], c[2])); }
// function 146586
Value w4922(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36140 = c[0]; 
(void)({ const Value t74666 = p3_36140; ({ const Value t74667[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4038), Value(0.008)}; invoke(t74666, NM(156), SITE(47462), t74667, uint32_t(3)); }); });
(void)({ const Value t74668 = p3_36140; ({ const Value t74669[] = {TX(4039), TX(4038)}; invoke(t74668, NM(755), SITE(47463), t74669, uint32_t(2)); }); });
(void)({ const Value t74670 = p3_36140; ({ const Value t74671[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4040), Value(0.0)}; invoke(t74670, NM(80), SITE(47464), t74671, uint32_t(5)); }); });
(void)({ const Value t74672 = p3_36140; ({ const Value t74673[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74672, NM(571), SITE(47465), t74673, uint32_t(3)); }); });
(void)({ const Value t74674 = p3_36140; ({ const Value t74675[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4040), Value(0.0)}; invoke(t74674, NM(571), SITE(47466), t74675, uint32_t(3)); }); });
if ((Jmod(num(t_36130), 6.0) < 0.2)) {
for (Walk t74676(listed({Value((-0.008)), Value(0.008)})); t74676.next();) { Value d_36141 = t74676.now();
(void)({ const Value t74677 = p3_36140; ({ const Value t74678[] = {d_36141, Value((-0.168)), Value(0.004), TX(3888), Value(0.0)}; invoke(t74677, NM(80), SITE(47467), t74678, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147642
Value w5017(const Call& c) { (void)c;   const Value G14_36421 = c.fn->held_()[0];  Value q2_36438 = c[0]; 
return Value(function(w5018, "", 1, {G14_36421}, 2));
}
// function 148130
Value w5136(const Call& c) { Globals& G = *now_; (void)c;     Value n4_36875 = c[0]; 
return listed({Value((0.02 + (num(n4_36875) * G.NUT_4624))), TX(4210)});
}
// function 148364
Value w5204(const Call& c) { (void)c;   const bool gas_37092 = truthy(c.fn->held_()[0]);  Value p2_37100 = c[0]; 
if (gas_37092) {
{
(void)({ const Value t76539 = p2_37100; ({ const Value t76540[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t76541 = p2_37100; ({ const Value t76542[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76541, NM(192), SITE(48589), t76542, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t76539, NM(97), SITE(48590), t76540, uint32_t(7)); }); });
(void)({ const Value t76543 = p2_37100; ({ const Value t76544[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3547)}; invoke(t76543, NM(97), SITE(48591), t76544, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t76545 = p2_37100; ({ const Value t76546[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(2397), Value(1.0), Value(0.015)}; invoke(t76545, NM(97), SITE(48592), t76546, uint32_t(7)); }); });
(void)({ const Value t76547 = p2_37100; ({ const Value t76548[] = {Value(0.03), Value(0.005), Value(0.03), TX(319)}; invoke(t76547, NM(80), SITE(48593), t76548, uint32_t(4)); }); });
(void)({ const Value t76549 = p2_37100; ({ const Value t76550[] = {TX(4231), Value(0.0), TX(3685), Value(0.014)}; invoke(t76549, NM(755), SITE(48594), t76550, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148794
Value w5238(const Call& c) { (void)c;   const Value visit3_37230 = c.fn->held_()[0]; const Value mem_37227 = c.fn->held_()[1];  Value id2_37236 = c[0]; 
return Value(((num(visit3_37230) - num(({ const Value t76763 = element(mem_37227, id2_37236); !t76763.none() ? t76763 : Value((-99.0)); }))) > 10.0));
}
// at 150934
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_37413 = c.fn->held_()[0]; const Value y_37406 = c.fn->held_()[1]; const Value back4_37409 = c.fn->held_()[2]; const Value a2_37403 = c.fn->held_()[3]; const Value q2_37402 = c.fn->held_()[4]; const Value kick_37408 = c.fn->held_()[5]; const Value c2_37398 = c.fn->held_()[6]; const Value G14_37401 = c.fn->held_()[7]; const Value d_37399 = c.fn->held_()[8]; const Value A3_37410 = c.fn->held_()[9]; const Value B8_37411 = c.fn->held_()[10]; const Value f3_37404 = c.fn->held_()[11];  Value t_37417 = c[0]; 
Value m3_37418 = (less(t_37417, D9_37413, 0) ? ({ const Value t77090 = y_37406; ({ const Value t77091[] = {Value(Jmin(num(t_37417), num(back4_37409)))}; invoke(t77090, NM(6), SITE(48974), t77091, uint32_t(1)); }); }) : made(SHAPE(831), {TX(2701), a2_37403, Value(1.0), (less(t_37417, add(D9_37413, Value(1.7)), 0) ? TX(922) : TX(969)), Value((num(t_37417) - num(D9_37413)))})); Value s2_37419 = ({ Obj* t77092 = object(7); t77092->put(NM(877), get(q2_37402, NM(877), SITE(48975))); t77092->put(NM(0), add(a2_37403, Value(1.0))); t77092->put(NM(85), Value((-1.0))); t77092->put(NM(84), (truthy(({ const Value t77093[] = {t_37417, add(kick_37408, Value(0.2)), add(kick_37408, Value(2.6))}; call(G.on10_4709, undefined, t77093, uint32_t(3)); })) ? get(q2_37402, NM(2140), SITE(48976)) : get(q2_37402, NM(433), SITE(48977)))); t77092->put(NM(93), t_37417); copyInto(t77092, (truthy(get(q2_37402, NM(474), SITE(48980))) ? made(SHAPE(95), {get(q2_37402, NM(474), SITE(48978)), get(q2_37402, NM(121), SITE(48979))}) : Value(0.0))); copyInto(t77092, (truthy(get(q2_37402, NM(631), SITE(48981))) ? made(SHAPE(247), {Value(1.0)}) : Value(0.0))); Value{t77092}; }); Value o_37420 = ({ const Value t77094[] = {q2_37402, c2_37398, t_37417, kick_37408}; call(G.props_4717, undefined, t77094, uint32_t(4)); }); Value z_37421 = ({ const Value t77095[] = {G14_37401, get(d_37399, NM(191), SITE(48982)), t_37417}; call(G.see2_4722, undefined, t77095, uint32_t(3)); });
if (truthy(({ const Value t77097 = ({ const Value t77096[] = {t_37417, A3_37410, D9_37413}; call(G.on10_4709, undefined, t77096, uint32_t(3)); }); !truthy(t77097) ? t77097 : m3_37418; }))) {
(void)({ const double t77098 = 1.0; set(m3_37418, NM(896), Value(t77098), SITE(48983)); t77098; });
}
return made(SHAPE(913), {made(SHAPE(914), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_37417) - num(kick_37408))) * 0.06))))}), ({ Arr* t77099 = array(3); spread(t77099, get(o_37420, NM(2050), SITE(48984))); t77099->push(s2_37419); spread(t77099, (truthy(({ const Value t77100 = m3_37418; !truthy(t77100) ? t77100 : Value(!truthy(get(m3_37418, NM(896), SITE(48985)))); })) ? listed({m3_37418}) : Value(array()))); Value{t77099}; }), get(o_37420, NM(508), SITE(48986)), get(z_37421, NM(423), SITE(48987)), ({ Arr* t77101 = array(3); spread(t77101, get(z_37421, NM(454), SITE(48988))); spread(t77101, (truthy(({ const Value t77102[] = {t_37417, A3_37410, B8_37411}; call(G.on10_4709, undefined, t77102, uint32_t(3)); })) ? listed({Value(function(w5270, "", 1, {f3_37404, d_37399}, 2))}) : Value(array()))); spread(t77101, get(o_37420, NM(330), SITE(48989))); Value{t77101}; })});
}
// function 151045
Value w5293(const Call& c) { (void)c;   const Value l2_37523 = c.fn->held_()[0];  Value q2_37524 = c[0]; 
return Value(({ Value t77324 = get(q2_37524, NM(1), SITE(49164)); equal(t77324, get(l2_37523, NM(1), SITE(49165))); }));
}
// function 156153
Value w5369(const Call& c) { Globals& G = *now_; (void)c;     const Value t77851 = listOf(c[0]); Value k_37806 = element(t77851, 0.0); Value v_37807 = element(t77851, 1.0); 
return ({ const Value t77852 = G.host3_4947; ({ const Value t77853[] = {TX(2552), made(SHAPE(946), {k_37806, v_37807})}; invoke(t77852, NM(2174), SITE(49638), t77853, uint32_t(2)); }); });
}
// turn 111
Value w5471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38060 = c[0]; 
(void)({ const bool t79417 = (!!truthy(on13_38060) && !!truthy(get(self, NM(1204), SITE(51396)))); set(self, NM(171), Value(t79417), SITE(51397)); t79417; });
{ try {
(void)({ Value t79420; t79420 = ({ const Value t79421 = get(self, NM(1866), SITE(51398)); if (t79421.none()) goto L79419; ({ const Value t79422[] = {made(SHAPE(509), {Value(!!truthy(on13_38060))})}; invoke(t79421, NM(2300), SITE(51399), t79422, uint32_t(1)); }); }); L79419: t79420; });
}
 catch (Thrown& t79418) { (void)t79418; 
} }
if (!truthy(get(self, NM(171), SITE(51400)))) {
{
(void)({ const double t79423 = 0.0; set(get(self, NM(573), SITE(51401)), NM(7), Value(t79423), SITE(51402)); t79423; });
(void)({ const Value t79424 = self; invoke(t79424, NM(149), SITE(51403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 233
Value w5483(const Call& c) { (void)c;     Value a2_38103 = c[0]; Value b_38104 = c[1]; 
return add(a2_38103, b_38104);
}
// at 280
Value w5494(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t79678 = get(G.TICK_13, NM(2272), SITE(51658)); !t79678.none() ? t79678 : ({ const Value t79677 = global(NM(997), SITE(51659)); invoke(t79677, NM(907), SITE(51660), nullptr, uint32_t(0)); }); });
}
// known 499
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value land_38221 = c[0]; 
if (truthy(get(land_38221, NM(2356), SITE(51795)))) {
return undefined;
}
(void)({ const bool t79860 = true; set(land_38221, NM(2356), Value(t79860), SITE(51796)); t79860; });
for (Walk t79861(({ const Value t79863 = global(NM(2), SITE(51797)); ({ const Value t79864[] = {({ const Value t79866 = ({ Value t79865 = G.TOWNS_51; element(t79865, get(land_38221, NM(1), SITE(51798))); }); truthy(t79866) ? t79866 : Value(object()); })}; invoke(t79863, NM(3), SITE(51799), t79864, uint32_t(1)); }); })); t79861.next();) { const Value t79862 = listOf(t79861.now()); Value id_38222 = element(t79862, 0.0); Value q2_38223 = element(t79862, 1.0);
{
Value R3_38224 = ({ Value t79868; t79868 = ({ const Value t79869 = get(land_38221, NM(365), SITE(51800)); if (t79869.none()) goto L79867; element(t79869, id_38222); }); L79867: t79868; });
if (!truthy(R3_38224)) {
continue;
}
(void)({ const Value t79871 = R3_38224; Value t79870 = get(t79871, NM(26), SITE(51801)); if (t79870.none()) { t79870 = get(q2_38223, NM(26), SITE(51803)); set(t79871, NM(26), t79870, SITE(51802)); } t79870; });
if (truthy(({ const Value t79872 = get(q2_38223, NM(2357), SITE(51804)); !truthy(t79872) ? t79872 : Value(!truthy(get(R3_38224, NM(380), SITE(51805)))); }))) {
(void)({ const Value t79874 = R3_38224; Value t79873 = get(t79874, NM(2357), SITE(51806)); if (t79873.none()) { t79873 = get(q2_38223, NM(2357), SITE(51808)); set(t79874, NM(2357), t79873, SITE(51807)); } t79873; });
}
}
}
return undefined;
}
// open 884
Value w5555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38400 = c[0]; Value X_38401 = c[1]; 
for (Walk t80287(get(K_38400, NM(173), SITE(52129))); t80287.next();) { Value i_38402 = t80287.now();
if ((equal(get(i_38402, NM(9), SITE(52136)), TX(17)) ? (std::fabs((num(X_38401) - num(get(i_38402, NM(81), SITE(52130))))) < 170.0) : ((((({ Value t80288 = get(i_38402, NM(82), SITE(52131)); !equal(t80288, ({ 0.0; undefined; })); }) && !equal(get(i_38402, NM(9), SITE(52132)), TX(163))) && !equal(get(i_38402, NM(9), SITE(52133)), TX(159))) && less(X_38401, Value((num(get(i_38402, NM(81), SITE(52134))) - 14.0)), 1)) && less(X_38401, add(get(i_38402, NM(82), SITE(52135)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// tail 1081
Value w5568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38606 = c[0]; Value x_38607 = c[1]; Value y_38608 = c[2]; Value k_38609 = c[3]; Value len_38610 = c[4]; Value dark4_38611 = c[5]; 
if (!truthy(get(self, NM(956), SITE(52404)))) {
return undefined;
}
const Value t80617 = get(self, NM(956), SITE(52405)); needObject(t80617); Value css11_38612 = get(t80617, NM(188), SITE(52406)); Value RED18_38613 = get(t80617, NM(1295), SITE(52407));
double n3_38614 = ({ double t80618 = (num(get(self, NM(5), SITE(52408))) * 0.6); (t80618 + (num(get(get(self, NM(296), SITE(52409)), NM(0), SITE(52410))) * 0.7)); }); double l_38615 = ({ double t80622 = ({ double t80621 = (({ Value t80619 = get(self, NM(1427), SITE(52411)); (num(t80619) * std::fabs(num(get(self, NM(141), SITE(52412))))); }) * num(k_38609)); (t80621 * ((0.1 * num(({ const Value t80620[] = {Value(std::fabs(num(get(self, NM(141), SITE(52413))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t80620, uint32_t(3)); }))) + (0.55 * n3_38614))); }); (t80622 * (truthy(dark4_38611) ? 1.0 : 0.55)); });
if (((l_38615 < 4.0) || less(get(self, NM(141), SITE(52414)), Value(1.0), 0))) {
return undefined;
}
Value g_38616 = ({ const Value t80623 = c2_38606; ({ const Value t80624[] = {Value((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609)))), Value(0.0), Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value(0.0)}; invoke(t80623, NM(225), SITE(52415), t80624, uint32_t(4)); }); });
(void)({ const Value t80625 = g_38616; ({ const Value t80626[] = {Value(0.0), ({ const Value t80627[] = {RED18_38613, Value((truthy(dark4_38611) ? 0.7 : 0.38))}; call(css11_38612, undefined, t80627, uint32_t(2)); })}; invoke(t80625, NM(226), SITE(52416), t80626, uint32_t(2)); }); });
(void)({ const Value t80628 = g_38616; ({ const Value t80629[] = {Value(1.0), ({ const Value t80630[] = {RED18_38613, Value(0.0)}; call(css11_38612, undefined, t80630, uint32_t(2)); })}; invoke(t80628, NM(226), SITE(52417), t80629, uint32_t(2)); }); });
(void)({ const Value t80631 = g_38616; set(c2_38606, NM(49), t80631, SITE(52418)); t80631; });
(void)({ const Value t80632 = c2_38606; ({ const Value t80633[] = {Value(((num(x_38607) - ((num(len_38610) * 0.49) * num(k_38609))) - l_38615)), Value((num(y_38608) - (0.8 * num(k_38609)))), Value(l_38615), Value(1.8)}; invoke(t80632, NM(235), SITE(52419), t80633, uint32_t(4)); }); });
return undefined;
}
// function 1557
Value w5609(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_38751 = c.fn->held_()[0];  Value c2_38752 = c[0]; 
return Value(!truthy(({ const Value t81089 = ({ const bool t81085 = equal(element(c2_38752, 0.0), TX(4690)); !t81085 ? Value(t81085) : ({ const Value t81083 = G.DRY_91; ({ const Value t81084[] = {get(car3_38751, NM(78), SITE(52899))}; invoke(t81083, NM(10), SITE(52900), t81084, uint32_t(1)); }); }); }); truthy(t81089) ? t81089 : ({ const bool t81088 = equal(element(c2_38752, 0.0), TX(4692)); !t81088 ? Value(t81088) : ({ const Value t81086 = G.AIR_90; ({ const Value t81087[] = {get(car3_38751, NM(78), SITE(52901))}; invoke(t81086, NM(10), SITE(52902), t81087, uint32_t(1)); }); }); }); })));
}
// function 1700
Value w5640(const Call& c) { (void)c;     Value c2_38855 = c[0]; 
return element(c2_38855, 0.0);
}
// function 1756
Value w5651(const Call& c) { (void)c;   const double cols_38911 = num(c.fn->held_()[0]); const Value cw_38915 = c.fn->held_()[1]; const double y02_38922 = num(c.fn->held_()[2]); const double ch2_38920 = num(c.fn->held_()[3]);  Value i_38924 = c[0]; 
return listed({Value(({ double t81423 = Jmod(num(i_38924), cols_38911); (t81423 * num(add(cw_38915, Value(14.0)))); })), Value((y02_38922 + (double(i32((num(i_38924) / cols_38911)) | i32(0.0)) * ch2_38920)))});
}
// Y 1903
Value w5668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_39005 = num(c.fn->held_()[0]); const double H5_39006 = num(c.fn->held_()[1]);  Value v_39018 = c[0]; 
return Value((base9_39005 - (num(({ const Value t81627[] = {Value((num(v_39018) / num(get(self, NM(38), SITE(53341)))))}; call(G.clamp2_117, undefined, t81627, uint32_t(1)); })) * H5_39006)));
}
// function 1952
Value w5677(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H5_39036 = num(c.fn->held_()[0]); const Value b_39042 = c.fn->held_()[1]; const Value w_39033 = c.fn->held_()[2]; const Value X_39037 = c.fn->held_()[3]; const Value hi_39038 = c.fn->held_()[4];  Value n3_39046 = c[0]; Value k_39047 = c[1]; 
double y02_39048 = (H5_39036 * num(add(k_39047, Value(1.0)))); Value Y_39049 = Value(function(w5678, "Y", 1, {Value(y02_39048), k_39047, Value(H5_39036), self}, 2));
(void)({ const Value t81688 = get(G.C_113, NM(195), SITE(53410)); set(b_39042, NM(49), t81688, SITE(53411)); t81688; });
(void)({ const Value t81689 = b_39042; ({ const Value t81690[] = {Value(0.0), Value(y02_39048), w_39033, Value(1.0)}; invoke(t81689, NM(235), SITE(53412), t81690, uint32_t(4)); }); });


if (truthy(get(self, NM(2167), SITE(53413)))) {
(void)({ Value t81691 = get(self, NM(2416), SITE(53414)); Value t81692 = f5681(get(self, NM(2416), SITE(53415)), k_39047); f5679(t81691, t81692, TX(4739), 1.2, listed({Value(3.0), Value(3.0)}), b_39042, X_39037, Y_39049); });
}
Value ys_39052 = f5681(hi_39038, k_39047);
(void)({ Value t81693 = (truthy(k_39047) ? get(G.C_113, NM(867), SITE(53416)) : get(G.C_113, NM(1469), SITE(53417))); f5679(hi_39038, ys_39052, t81693, 2.0, Value(array()), b_39042, X_39037, Y_39049); });
Box* m3_39053 = box(Value(0.0));
(void)({ const Value t81694 = ys_39052; ({ const Value t81695[] = {Value(function(w5683, "", 2, {ys_39052, Value(reinterpret_cast<uint64_t>(m3_39053), 0)}, 2))}; invoke(t81694, NM(12), SITE(53418), t81695, uint32_t(1)); }); });
(void)({ const Value t81696[] = {b_39042, n3_39046, Value(0.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(12.5)}; call(G.label_132, undefined, t81696, uint32_t(5)); });
(void)({ const Value t81697[] = {b_39042, glue({({ const Value t81698 = G.U_107; ({ const Value t81699[] = {(truthy(k_39047) ? TX(4212) : TX(4351)), element(ys_39052, m3_39053->v)}; invoke(t81698, NM(81), SITE(53419), t81699, uint32_t(2)); }); }), TX(3110), Value((Jround((num(({ Value t81700 = get(hi_39038, NM(28), SITE(53420)); element(t81700, m3_39053->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H5_39036 * num(k_39047)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(53421)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81697, uint32_t(8)); });
return undefined;
}
// back 2741
Value w5747(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39484 = c[0]; Value S37_39485 = c[1]; Value D9_39486 = c[2]; 
Value W6_39487 = TX(5045); Value st4_39488 = made(SHAPE(995), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t82801 = p_39484; ({ const Value t82802[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t82803 = p_39484; ({ const Value t82804[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5046), TX(5047), TX(5048)}; invoke(t82803, NM(1031), SITE(54084), t82804, uint32_t(7)); }); }), TX(5049), Value(1.4)}; invoke(t82801, NM(242), SITE(54085), t82802, uint32_t(5)); }); });
for (Walk t82805(listed({Value((-96.0)), Value(40.0)})); t82805.next();) { Value X_39495 = t82805.now();
{
(void)({ const Value t82806 = p_39484; ({ const Value t82807[] = {f5748(X_39495, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5050)}; invoke(t82806, NM(242), SITE(54086), t82807, uint32_t(3)); }); });
(void)({ const Value t82808 = p_39484; ({ const Value t82809[] = {f5748(X_39495, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t82810 = p_39484; ({ const Value t82811[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(2477), TX(4959)}; invoke(t82810, NM(1031), SITE(54087), t82811, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82808, NM(242), SITE(54088), t82809, uint32_t(5)); }); });
}
}
(void)({ const Value t82812 = p_39484; ({ const Value t82813[] = {f5748(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5050)}; invoke(t82812, NM(242), SITE(54089), t82813, uint32_t(3)); }); });
(void)({ const Value t82814 = p_39484; ({ const Value t82815[] = {f5748(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t82816 = p_39484; ({ const Value t82817[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(2477), TX(4959)}; invoke(t82816, NM(1031), SITE(54090), t82817, uint32_t(6)); }); }), TX(4778), Value(1.0)}; invoke(t82814, NM(242), SITE(54091), t82815, uint32_t(5)); }); });
(void)({ const Value t82818[] = {p_39484, Value((-96.0)), Value((-6.0)), Value(57.0), Value(f5694(D9_39486)), made(SHAPE(1043), {Value((-132.0)), Value(132.0), Value(8.4), st4_39488, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_39138, undefined, t82818, uint32_t(6)); });
(void)({ const Value t82819 = p_39484; ({ const Value t82820[] = {get(U2_39121, NM(86), SITE(54092)), Value((-96.0)), Value((-26.0)), Value(7.4), W6_39487}; invoke(t82819, NM(565), SITE(54093), t82820, uint32_t(5)); }); });
(void)({ const Value t82821 = p_39484; ({ const Value t82822[] = {S37_39485, Value(57.0), made(SHAPE(1020), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W6_39487, W6_39487, W6_39487}), TX(5051)})}; invoke(t82821, NM(2431), SITE(54094), t82822, uint32_t(3)); }); });
(void)({ const Value t82823 = p_39484; ({ const Value t82824[] = {S37_39485, get(S37_39485, NM(1067), SITE(54095)), get(S37_39485, NM(252), SITE(54096)), Value(58.4), Value(3.0), TX(5052)}; invoke(t82823, NM(869), SITE(54097), t82824, uint32_t(6)); }); });
(void)({ const Value t82825 = p_39484; ({ const Value t82826[] = {S37_39485, Value(41.0), Value(10.4), W6_39487, made(SHAPE(1021), {st4_39488, TX(5053)})}; invoke(t82825, NM(2432), SITE(54098), t82826, uint32_t(5)); }); });
(void)({ const Value t82827 = p_39484; ({ const Value t82828[] = {add(TX(5054), get(S37_39485, NM(2433), SITE(54099))), Value(40.0), Value((-26.0)), Value(7.0), W6_39487, made(SHAPE(1024), {Value(48.0)})}; invoke(t82827, NM(565), SITE(54100), t82828, uint32_t(6)); }); });
(void)({ const Value t82829 = get(self, NM(1121), SITE(54101)); ({ const Value t82830[] = {Value(function(w5749, "", 2, {clk2_39110, p_39484, W6_39487}, 2))}; invoke(t82829, NM(12), SITE(54102), t82830, uint32_t(1)); }); });
{ double i_39504 = 0.0;
for (; (i_39504 < 4.0); (i_39504 = (i_39504 + 1.0))) {
{
(void)({ const Value t82832 = p_39484; ({ const Value t82833[] = {Value(((-158.0) + (i_39504 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_39504 < 2.0) ? TX(5055) : TX(5056)), TX(5057), Value(0.8)}; invoke(t82832, NM(204), SITE(54103), t82833, uint32_t(8)); }); });
if ((i_39504 < 2.0)) {
(void)({ const Value t82834 = p_39484; ({ const Value t82835[] = {Value(((-155.4) + (i_39504 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_39504) ? TX(197) : TX(5058))}; invoke(t82834, NM(204), SITE(54104), t82835, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 2768
Value w5750(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value clamp50_39112 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value U2_39121 = c.fn->held_()[6];  Value p_39505 = c[0]; Value S37_39506 = c[1]; Value D9_39507 = c[2]; Value v_39508 = c[3]; 
Value t_39509 = get(v_39508, NM(93), SITE(54107)); Value N8_39510 = TX(5059); Value hub2_39511 = TX(5060);
(void)({ const Value t82846 = listed({({ const Value t82843[] = {t_39509, D9_39507}; call(fuel2_39116, undefined, t82843, uint32_t(2)); }), ({ const Value t82844[] = {t_39509}; call(water5_39115, undefined, t82844, uint32_t(1)); }), ({ const Value t82845[] = {t_39509}; call(oilP2_39113, undefined, t82845, uint32_t(1)); })}); ({ const Value t82847[] = {Value(function(w5751, "", 2, {p_39505, clk2_39110, clamp50_39112, N8_39510, hub2_39511, self}, 2))}; invoke(t82846, NM(12), SITE(54108), t82847, uint32_t(1)); }); });
(void)f5693(p_39505, get(v_39508, NM(867), SITE(54109)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82850 = get(v_39508, NM(57), SITE(54110)); f5693(p_39505, t82850, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t82848 = v_39508; ({ const Value t82849[] = {TX(4776), TX(4796)}; invoke(t82848, NM(196), SITE(54111), t82849, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82851(listed({listed({Value((-96.0)), ({ const Value t82853[] = {Value(((-132.0) + (264.0 * num(f5698(v_39508, f5694(D9_39507), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82853, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t82854 = p_39505; ({ const Value t82855[] = {S37_39506, get(v_39508, NM(28), SITE(54112))}; invoke(t82854, NM(1353), SITE(54113), t82855, uint32_t(2)); }); })})})); t82851.next();) { const Value t82852 = listOf(t82851.now()); Value X_39516 = element(t82852, 0.0); Value w_39517 = element(t82852, 1.0);
{
(void)({ const Value t82856 = p_39505; ({ const Value t82857[] = {X_39516, Value((-6.0)), w_39517, TX(4797), Value(52.0), Value(3.8), N8_39510, Value(8.0)}; invoke(t82856, NM(522), SITE(54114), t82857, uint32_t(8)); }); });
(void)({ const Value t82858 = p_39505; ({ const Value t82859[] = {X_39516, Value((-6.0)), Value(7.4), hub2_39511}; invoke(t82858, NM(207), SITE(54115), t82859, uint32_t(4)); }); });
(void)({ const Value t82860 = p_39505; ({ const Value t82861[] = {X_39516, Value((-6.0)), Value(7.4), Value(1.0), TX(5061)}; invoke(t82860, NM(306), SITE(54116), t82861, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3416
Value w5805(const Call& c) { (void)c;   const Value p_39916 = c.fn->held_()[0]; const Value v_39919 = c.fn->held_()[1]; const Value on13_39924 = c.fn->held_()[2];  const Value t83857 = listOf(c[0]); Value x_39925 = element(t83857, 0.0); Value y_39926 = element(t83857, 1.0); Value c2_39927 = element(t83857, 2.0); Value i_39928 = c[1]; 
(void)({ const Value t83858 = p_39916; ({ const Value t83859[] = {x_39925, y_39926, Value(8.6), TX(4241)}; invoke(t83858, NM(207), SITE(54697), t83859, uint32_t(4)); }); });
(void)({ const Value t83860 = p_39916; ({ const Value t83861[] = {x_39925, y_39926, Value(7.0), c2_39927, ({ const Value t83862 = get(v_39919, NM(186), SITE(54698)); truthy(t83862) ? t83862 : element(on13_39924, i_39928); }), TX(5242)}; invoke(t83860, NM(217), SITE(54699), t83861, uint32_t(6)); }); });
return undefined;
}
// max 3558
Value w5817(const Call& c) { (void)c;     Value r_40001 = c[0]; 
return Value((std::ceil(((num(r_40001) * 1.1) / 1000.0)) * 1000.0));
}
// function 3938
Value w5856(const Call& c) { (void)c;   const Value p_40247 = c.fn->held_()[0];  const Value t84665 = listOf(c[0]); Value c2_40258 = element(t84665, 0.0); Value on13_40259 = element(t84665, 1.0); Value i_40260 = c[1]; 
(void)({ const Value t84666 = p_40247; ({ const Value t84667[] = {Value((-6.0)), Value(((-64.0) + (num(i_40260) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_40259) ? c2_40258 : TX(234))}; invoke(t84666, NM(204), SITE(55157), t84667, uint32_t(6)); }); });
return undefined;
}
// block 5296
Value w5945(const Call& c) { (void)c;     Value p_40825 = c[0]; Value S37_40826 = c[1]; Value col_40827 = c[2]; 
{ double i_40828 = 0.0;
for (; (i_40828 < 22.0); (i_40828 = (i_40828 + 1.0))) {
{
Value a2_40829 = add(({ const Value t85790 = p_40825; ({ const Value t85791[] = {S37_40826, Value((({ Value t85792 = get(S37_40826, NM(252), SITE(55880)); (num(t85792) * i_40828); }) / 22.0))}; invoke(t85790, NM(1353), SITE(55881), t85791, uint32_t(2)); }); }), Value(0.012)); double b_40830 = (num(({ const Value t85793 = p_40825; ({ const Value t85794[] = {S37_40826, Value((({ Value t85795 = get(S37_40826, NM(252), SITE(55882)); (num(t85795) * (i_40828 + 1.0)); }) / 22.0))}; invoke(t85793, NM(1353), SITE(55883), t85794, uint32_t(2)); }); })) - 0.012); Value c2_40831 = ({ const Value t85796[] = {Value(i_40828), Value((({ Value t85797 = get(S37_40826, NM(252), SITE(55884)); (num(t85797) * (i_40828 + 0.5)); }) / 22.0))}; call(col_40827, undefined, t85796, uint32_t(2)); });
if (!truthy(c2_40831)) {
continue;
}
Value q2_40832 = listed({Value(std::cos(num(a2_40829))), Value(std::sin(num(a2_40829))), Value(std::cos(b_40830)), Value(std::sin(b_40830))});
(void)({ const Value t85798 = p_40825; ({ const Value t85799[] = {listed({Value((num(element(q2_40832, 0.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 104.0))), Value((num(element(q2_40832, 0.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 1.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 128.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 128.0))), Value((num(element(q2_40832, 2.0)) * 104.0)), Value((50.0 + (num(element(q2_40832, 3.0)) * 104.0)))})}; invoke(t85798, NM(202), SITE(55885), t85799, uint32_t(1)); }); });
(void)({ const Value t85800 = c2_40831; set(get(p_40825, NM(0), SITE(55886)), NM(49), t85800, SITE(55887)); t85800; });
(void)({ const Value t85801 = get(p_40825, NM(0), SITE(55888)); invoke(t85801, NM(134), SITE(55889), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// back 6545
Value w6046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41355 = c[0]; Value S37_41356 = c[1]; Value D9_41357 = c[2]; 
(void)({ const Value t87634 = p_41355; ({ const Value t87635[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5812), TX(5813), Value(1.4)}; invoke(t87634, NM(242), SITE(57033), t87635, uint32_t(5)); }); });
(void)({ const Value t87636 = p_41355; ({ const Value t87637[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5814), TX(5815)}; invoke(t87636, NM(204), SITE(57034), t87637, uint32_t(7)); }); });
(void)({ const Value t87638 = p_41355; ({ const Value t87639[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t87640 = p_41355; ({ const Value t87641[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5816), TX(5817)}; invoke(t87640, NM(1031), SITE(57035), t87641, uint32_t(6)); }); }), TX(3765)}; invoke(t87638, NM(242), SITE(57036), t87639, uint32_t(4)); }); });
(void)({ const Value t87642 = get(p_41355, NM(0), SITE(57037)); invoke(t87642, NM(54), SITE(57038), nullptr, uint32_t(0)); });
(void)({ const Value t87643 = get(p_41355, NM(0), SITE(57039)); invoke(t87643, NM(254), SITE(57040), nullptr, uint32_t(0)); });
for (Walk t87644(listed({Value((-1.0)), Value(1.0)})); t87644.next();) { Value m3_41360 = t87644.now();
(void)({ const Value t87645 = p_41355; ({ const Value t87646[] = {TX(5818), Value(1.4), Value((num(m3_41360) * 12.0)), Value((-32.0)), Value((num(m3_41360) * 66.0)), Value(92.0)}; invoke(t87645, NM(195), SITE(57041), t87646, uint32_t(6)); }); });
}
(void)({ const Value t87647 = p_41355; ({ const Value t87648[] = {TX(5819), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t87647, NM(195), SITE(57042), t87648, uint32_t(6)); }); });
(void)({ const Value t87649 = get(p_41355, NM(0), SITE(57043)); invoke(t87649, NM(61), SITE(57044), nullptr, uint32_t(0)); });
(void)({ const Value t87650[] = {Value(26.0), Value(function(w6047, "", 2, {p_41355, S37_41356, self}, 2))}; call(G.rowOf_198, undefined, t87650, uint32_t(2)); });
(void)({ const Value t87651[] = {Value(14.0), Value(function(w6048, "", 2, {p_41355, self}, 2))}; call(G.rowOf_198, undefined, t87651, uint32_t(2)); });
double n3_41358 = ({ Value t87652 = get(S37_41356, NM(252), SITE(57045)); (num(t87652) / num(get(S37_41356, NM(2452), SITE(57046)))); }); double e_41359 = Jmax(num(({ const Value t87653 = p_41355; ({ const Value t87654[] = {S37_41356, Value((108.0 / n3_41358)), Value(9.0), Value(0.75)}; invoke(t87653, NM(268), SITE(57047), t87654, uint32_t(4)); }); })), 1.0);
{ double i_41365 = 0.0;
for (; (i_41365 <= n3_41358); (void)(i_41365 = (i_41365 + e_41359))) {
(void)({ const Value t87656 = p_41355; ({ const Value t87657[] = {Value(({ double t87659 = ({ double t87658 = i_41365; (t87658 * num(get(S37_41356, NM(2452), SITE(57048)))); }); (t87659 / num(get(S37_41356, NM(2433), SITE(57049)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_41365 / n3_41358)))) - 13.0)), Value((79.0 - (98.0 * (i_41365 / n3_41358)))), Value(9.0), (({ double t87661 = ({ double t87660 = i_41365; (t87660 * num(get(S37_41356, NM(2452), SITE(57050)))); }); less(Value(t87661), get(S37_41356, NM(1067), SITE(57051)), 3); }) ? TX(5820) : TX(5821)), ({ Obj* t87662 = object(2); copyInto(t87662, G.SQUARE_192); t87662->put(NM(234), Value(1.0)); Value{t87662}; })}; invoke(t87656, NM(2430), SITE(57052), t87657, uint32_t(6)); }); });
} }
(void)({ const Value t87663 = p_41355; ({ const Value t87664[] = {({ const Value t87665[] = {D9_41357}; call(G.two_183, undefined, t87665, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5822), made(SHAPE(1024), {Value(32.0)})}; invoke(t87663, NM(565), SITE(57053), t87664, uint32_t(6)); }); });
return undefined;
}
// pos 6866
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41518 = c[0]; Value r_41519 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t88104[] = {Value((num(r_41519) / num(get(S37_41518, NM(252), SITE(57360)))))}; call(G.clamp3_167, undefined, t88104, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// still2 9205
Value w6219(const Call& c) { Globals& G = *now_; (void)c;     Value K_42100 = c[0]; Value H5_42101 = c[1]; Value far6_42102 = c[2]; Value own8_42103 = c[3]; 
return ({ Value t89263 = ({ const Value t89258 = K_42100; ({ const Value t89259[] = {H5_42101, far6_42102}; invoke(t89258, NM(261), SITE(58331), t89259, uint32_t(2)); }); }); double t89264 = (0.58 - (0.5 * num(({ const Value t89260[] = {K_42100}; call(G.roughOf_323, undefined, t89260, uint32_t(1)); })))); f142(K_42100, H5_42101, far6_42102, t89263, t89264, ({ const Value t89261 = get(K_42100, NM(190), SITE(58332)); ({ const Value t89262[] = {own8_42103}; invoke(t89261, NM(229), SITE(58333), t89262, uint32_t(1)); }); }), Value(90.0)); });
}
// h4 9716
Value f6264(double q3_42434, Value world_42373, Box* i_42415, Value n3_42362) { Globals& G = *now_; 
return ({ const Value t90153[] = {get(world_42373, NM(72), SITE(58927)), Value((1400.0 + q3_42434)), i_42415->v, n3_42362}; call(G.hash_29, undefined, t90153, uint32_t(4)); });
}
// function 11579
Value w6417(const Call& c) { (void)c;   const Value r_43279 = c.fn->held_()[0];  Value q2_43318 = c[0]; 
return Value(({ double t92389 = (num(element(q2_43318, 1.0)) - 10.0); (t92389 - (11.0 * num(({ const Value t92388[] = {Value(60.0), Value(Jround(num(element(q2_43318, 0.0))))}; call(r_43279, undefined, t92388, uint32_t(2)); })))); }));
}
// bigbridge 13115
Value w6497(const Call& c) { Globals& G = *now_; (void)c;     Value K_43996 = c[0]; Value i_43997 = c[1]; Value T4_43998 = c[2]; 
Value P14_43999 = f89(K_43996, T4_43998, made(SHAPE(171), {Value((less(({ const Value t94573 = T4_43998; ({ const Value t94574[] = {Value(1.0)}; invoke(t94573, NM(97), SITE(61957), t94574, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_44000 = 54.0; Value col_44001 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t94575 = P14_43999; ({ const Value t94576[] = {listed({listed({Value((-520.0)), Value((D9_44000 - 12.0))}), listed({Value((-162.0)), Value(D9_44000)}), listed({Value(162.0), Value(D9_44000)}), listed({Value(520.0), Value((D9_44000 - 14.0))}), listed({Value(520.0), Value((D9_44000 - 17.0))}), listed({Value(162.0), Value((D9_44000 - 4.0))}), listed({Value((-162.0)), Value((D9_44000 - 4.0))}), listed({Value((-520.0)), Value((D9_44000 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t94575, NM(203), SITE(61958), t94576, uint32_t(2)); }); });
{ double e_44002 = 0.0;
for (; (e_44002 < 9.0); (e_44002 = (e_44002 + 1.0))) {
for (Walk t94578(listed({Value((-1.0)), Value(1.0)})); t94578.next();) { Value d_44003 = t94578.now();
if ((e_44002 > 1.0)) {
(void)({ const Value t94579 = P14_43999; ({ const Value t94580[] = {Value(((num(d_44003) * (170.0 + (e_44002 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_44000 - 5.0) - (e_44002 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t94579, NM(204), SITE(61959), t94580, uint32_t(6)); }); });
}
}
} }
for (Walk t94581(listed({Value((-162.0)), Value(162.0)})); t94581.next();) { Value a2_44004 = t94581.now();
{
(void)({ const Value t94582 = P14_43999; ({ const Value t94583[] = {listed({listed({Value((num(a2_44004) - 9.0)), Value((-8.0))}), listed({Value((num(a2_44004) - 7.0)), Value(D9_44000)}), listed({Value((num(a2_44004) - 2.0)), Value(100.0)}), listed({Value((num(a2_44004) - 1.6)), Value(135.0)}), listed({add(a2_44004, Value(1.6)), Value(135.0)}), listed({add(a2_44004, Value(2.0)), Value(100.0)}), listed({add(a2_44004, Value(7.0)), Value(D9_44000)}), listed({add(a2_44004, Value(9.0)), Value((-8.0))}), listed({add(a2_44004, Value(5.0)), Value((-8.0))}), listed({add(a2_44004, Value(3.6)), Value(D9_44000)}), listed({a2_44004, Value(96.0)}), listed({Value((num(a2_44004) - 3.6)), Value(D9_44000)}), listed({Value((num(a2_44004) - 5.0)), Value((-8.0))})}), col_44001}; invoke(t94582, NM(203), SITE(61960), t94583, uint32_t(2)); }); });
Value l_44005 = Value(array());
{ double e_44006 = 1.0;
for (; (e_44006 < 9.0); (e_44006 = (e_44006 + 1.0))) {
for (Walk t94585(listed({Value((-1.0)), Value(1.0)})); t94585.next();) { Value d_44007 = t94585.now();
(void)({ const Value t94586 = l_44005; ({ const Value t94587[] = {listed({listed({a2_44004, Value((132.0 - (e_44006 * 3.0)))}), listed({add(a2_44004, Value(((num(d_44007) * e_44006) * 18.0))), Value(D9_44000)})})}; invoke(t94586, NM(5), SITE(61961), t94587, uint32_t(1)); }); });
}
} }
(void)({ const Value t94588 = P14_43999; ({ const Value t94589[] = {l_44005, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t94588, NM(205), SITE(61962), t94589, uint32_t(3)); }); });
(void)({ const Value t94590 = P14_43999; ({ const Value t94591[] = {a2_44004, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t94590, NM(217), SITE(61963), t94591, uint32_t(4)); }); });
for (Walk t94592(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t94592.next();) { Value u_44008 = t94592.now();
(void)({ const Value t94593 = P14_43999; ({ const Value t94594[] = {a2_44004, u_44008, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t94593, NM(217), SITE(61964), t94594, uint32_t(5)); }); });
}
}
}
{ double e_44009 = (-8.0);
for (; (e_44009 < 9.0); (e_44009 = (e_44009 + 1.0))) {
{
Value x_44010 = ({ const Value t94596[] = {K_43996, Value(1040.0), Value((17.0 + Jmod(e_44009, 3.0))), ({ const Value t94597[] = {get(i_43997, NM(72), SITE(61965)), Value((e_44009 + 20.0))}; call(G.hash_29, undefined, t94597, uint32_t(2)); }), Value((truthy(double(i32(e_44009) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t94596, uint32_t(5)); });
(void)({ const Value t94598 = P14_43999; ({ const Value t94599[] = {x_44010, Value((D9_44000 - (Jmax(0.0, (std::fabs(num(x_44010)) - 162.0)) * 0.036))), Value((less(({ const Value t94600[] = {get(i_43997, NM(72), SITE(61966)), Value((e_44009 + 40.0))}; call(G.hash_29, undefined, t94600, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t94601[] = {get(i_43997, NM(72), SITE(61967)), Value((e_44009 + 40.0))}; call(G.hash_29, undefined, t94601, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t94602 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t94602, Jmod((e_44009 + 9.0), 3.0)); }), Value(false)}; invoke(t94598, NM(204), SITE(61968), t94599, uint32_t(6)); }); });
(void)({ const Value t94603 = P14_43999; ({ const Value t94604[] = {x_44010, Value(((D9_44000 + 2.0) - (Jmax(0.0, (std::fabs(num(x_44010)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_261, Value(0.8), Value(0.6)}; invoke(t94603, NM(217), SITE(61969), t94604, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 13842
Value w6543(const Call& c) { Globals& G = *now_; (void)c;     Value K_44412 = c[0]; Value i_44413 = c[1]; Value T4_44414 = c[2]; 
if (less(({ const Value t95888 = get(K_44412, NM(62), SITE(62735)); ({ const Value t95889[] = {get(i_44413, NM(81), SITE(62736)), get(i_44413, NM(74), SITE(62737))}; invoke(t95888, NM(6), SITE(62738), t95889, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_44415 = f89(K_44412, T4_44414, made(SHAPE(1143), {({ const Value t95890 = K_44412; ({ const Value t95891[] = {Value(0.8), get(T4_44414, NM(191), SITE(62739))}; invoke(t95890, NM(349), SITE(62740), t95891, uint32_t(2)); }); })})); Value w_44416 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_44417 = ({ const Value t95892 = get(K_44412, NM(190), SITE(62741)); ({ const Value t95893[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t95892, NM(171), SITE(62742), t95893, uint32_t(4)); }); });
(void)({ const Value t95894 = P14_44415; ({ const Value t95895[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t95894, NM(204), SITE(62743), t95895, uint32_t(5)); }); });
(void)({ const Value t95896 = P14_44415; ({ const Value t95897[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t95896, NM(204), SITE(62744), t95897, uint32_t(5)); }); });
(void)({ const Value t95898 = P14_44415; ({ const Value t95899[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t95898, NM(204), SITE(62745), t95899, uint32_t(5)); }); });
(void)({ const Value t95900 = P14_44415; ({ const Value t95901[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_44416, Value(5.4)}; invoke(t95900, NM(215), SITE(62746), t95901, uint32_t(6)); }); });
(void)({ const Value t95902 = P14_44415; ({ const Value t95903[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t95902, NM(204), SITE(62747), t95903, uint32_t(5)); }); });
(void)({ const Value t95904 = P14_44415; ({ const Value t95905[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t95906 = K_44412; ({ const Value t95907[] = {({ const Value t95908 = K_44412; ({ const Value t95909[] = {({ const Value t95910 = get(K_44412, NM(190), SITE(62748)); ({ const Value t95911[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t95910, NM(229), SITE(62749), t95911, uint32_t(1)); }); }), G.WARM3_262, on13_44417}; invoke(t95908, NM(189), SITE(62750), t95909, uint32_t(3)); }); })}; invoke(t95906, NM(188), SITE(62751), t95907, uint32_t(1)); }); })}; invoke(t95904, NM(204), SITE(62752), t95905, uint32_t(5)); }); });
(void)({ const Value t95912 = P14_44415; ({ const Value t95913[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t95912, NM(203), SITE(62753), t95913, uint32_t(2)); }); });
(void)({ const Value t95914 = P14_44415; ({ const Value t95915[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_266, Value(1.0)}; invoke(t95914, NM(123), SITE(62754), t95915, uint32_t(8)); }); });
(void)({ const Value t95916 = P14_44415; ({ const Value t95917[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_44413, NM(72), SITE(62755))}; invoke(t95916, NM(214), SITE(62756), t95917, uint32_t(9)); }); });
if (less(on13_44417, Value(0.02), 1)) {
{
Value a2_44418 = ({ double t95919 = (({ Value t95918 = get(K_44412, NM(94), SITE(62757)); (num(t95918) * G.TAU6_260); }) / 12.0); add(Value(t95919), get(i_44413, NM(72), SITE(62758))); });
for (Walk t95920(listed({Value(0.0), Value(M_PI)})); t95920.next();) { Value q2_44419 = t95920.now();
{
double u_44420 = std::cos(num(add(a2_44418, q2_44419))); double len_44421 = ((150.0 * std::fabs(u_44420)) + 6.0); Value x_44422 = ({ const Value t95921 = P14_44415; ({ const Value t95922[] = {Value(7.7)}; invoke(t95921, NM(76), SITE(62759), t95922, uint32_t(1)); }); }); Value y_44423 = ({ const Value t95923 = P14_44415; ({ const Value t95924[] = {Value(29.4)}; invoke(t95923, NM(198), SITE(62760), t95924, uint32_t(1)); }); }); Value g_44424 = ({ const Value t95925 = get(K_44412, NM(99), SITE(62761)); ({ const Value t95926[] = {x_44422, Value(0.0), add(x_44422, Value((Jsign(u_44420) * len_44421))), Value(0.0)}; invoke(t95925, NM(225), SITE(62762), t95926, uint32_t(4)); }); });
(void)({ const Value t95927 = g_44424; ({ const Value t95928[] = {Value(0.0), ({ const Value t95929 = K_44412; ({ const Value t95930[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_44417)))}; invoke(t95929, NM(188), SITE(62763), t95930, uint32_t(2)); }); })}; invoke(t95927, NM(226), SITE(62764), t95928, uint32_t(2)); }); });
(void)({ const Value t95931 = g_44424; ({ const Value t95932[] = {Value(1.0), ({ const Value t95933 = K_44412; ({ const Value t95934[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t95933, NM(188), SITE(62765), t95934, uint32_t(2)); }); })}; invoke(t95931, NM(226), SITE(62766), t95932, uint32_t(2)); }); });
(void)({ const Value t95935 = g_44424; set(get(K_44412, NM(99), SITE(62767)), NM(49), t95935, SITE(62768)); t95935; });
(void)({ const Value t95936 = get(K_44412, NM(99), SITE(62769)); invoke(t95936, NM(132), SITE(62770), nullptr, uint32_t(0)); });
(void)({ const Value t95937 = get(K_44412, NM(99), SITE(62771)); ({ const Value t95938[] = {x_44422, y_44423}; invoke(t95937, NM(139), SITE(62772), t95938, uint32_t(2)); }); });
(void)({ const Value t95939 = get(K_44412, NM(99), SITE(62773)); ({ const Value t95940[] = {add(x_44422, Value((Jsign(u_44420) * len_44421))), Value((num(y_44423) - 5.0))}; invoke(t95939, NM(138), SITE(62774), t95940, uint32_t(2)); }); });
(void)({ const Value t95941 = get(K_44412, NM(99), SITE(62775)); ({ const Value t95942[] = {add(x_44422, Value((Jsign(u_44420) * len_44421))), add(y_44423, Value(5.0))}; invoke(t95941, NM(138), SITE(62776), t95942, uint32_t(2)); }); });
(void)({ const Value t95943 = get(K_44412, NM(99), SITE(62777)); invoke(t95943, NM(134), SITE(62778), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t95944 = P14_44415; ({ const Value t95945[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t95944, NM(219), SITE(62779), t95945, uint32_t(6)); }); });
}
}
return undefined;
}
// function 15973
Value w6724(const Call& c) { (void)c;     Value __45401 = c[0]; Value e_45402 = c[1]; 
return listed({Value(((-7.0) + ((num(e_45402) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_45402) * 0.525)))))});
}
// function 19100
Value w6877(const Call& c) { (void)c;   const Value S37_45968 = c.fn->held_()[0]; const Value T4_45965 = c.fn->held_()[1];  Value o_45976 = c[0]; 
return ({ const Value t99822 = ({ const Value t99819 = ({ const Value t99816 = get(o_45976, NM(870), SITE(65532)); !truthy(t99816) ? t99816 : Value(!truthy(get(o_45976, NM(497), SITE(65533)))); }); !truthy(t99819) ? t99819 : Value(!truthy(({ const Value t99817 = S37_45968; ({ const Value t99818[] = {o_45976}; invoke(t99817, NM(10), SITE(65534), t99818, uint32_t(1)); }); }))); }); !truthy(t99822) ? t99822 : Value(({ double t99821 = std::fabs(({ Value t99820 = get(o_45976, NM(81), SITE(65535)); (num(t99820) - num(get(T4_45965, NM(81), SITE(65536)))); })); (t99821 < f6876(o_45976)); })); });
}
// function 19132
Value w6889(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out7_45995 = c.fn->held_()[0]; const Value t_45996 = c.fn->held_()[1];  Value q2_46010 = c[0]; 
if (less(get(q2_46010, NM(86), SITE(65595)), Value(0.0), 1)) {
{
({ const Value t99891 = q2_46010; const Value t99893 = get(t99891, NM(86), SITE(65596)); const double t99894 = (num(t99893) - 1.0); set(t99891, NM(86), Value(t99894), SITE(65597)); t99894; });
(void)({ const Value t99895 = out7_45995; ({ const Value t99896[] = {made(SHAPE(1197), {get(q2_46010, NM(1), SITE(65598)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99895, NM(5), SITE(65599), t99896, uint32_t(1)); }); });
}
}
if ((((num(t_45996) - num(get(q2_46010, NM(93), SITE(65600)))) < 0.7) && less(t_45996, get(q2_46010, NM(93), SITE(65601)), 3))) {
return Value(true);
}
(void)({ const Value t99897 = get(self, NM(445), SITE(65602)); ({ const Value t99898[] = {get(q2_46010, NM(1), SITE(65603))}; invoke(t99897, NM(5), SITE(65604), t99898, uint32_t(1)); }); });
return Value(false);
}
// find 19717
Value w6941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46297 = c[0]; Value t_46298 = c[1]; Value me_46299 = c[2]; Value W6_46300 = c[3]; Value t100569 = c[4]; if (t100569.undef()) t100569 = ({ const Value t100570 = self; ({ const Value t100571[] = {o_46297, t_46298, me_46299, W6_46300}; invoke(t100570, NM(83), SITE(66355), t100571, uint32_t(4)); }); }); Value list4_46301 = t100569; 
Value E2_46302 = ({ const Value t100572 = self; ({ const Value t100573[] = {o_46297, W6_46300}; invoke(t100572, NM(1125), SITE(66356), t100573, uint32_t(2)); }); }); Value h4_46303 = ({ const Value t100574[] = {o_46297}; call(G.halfOf_635, undefined, t100574, uint32_t(1)); }); Value z0_46304 = ({ const Value t100575 = self; ({ const Value t100576[] = {o_46297}; invoke(t100575, NM(74), SITE(66357), t100576, uint32_t(1)); }); }); Value lo_46305 = add(add(get(E2_46302, NM(1023), SITE(66358)), h4_46303), Value(0.05)); double hi_46306 = ((num(get(E2_46302, NM(587), SITE(66359))) - num(h4_46303)) - 0.05);
if (less(Value(hi_46306), lo_46305, 0)) {
return null;
}
for (Walk t100577(listed({Value(G.GAP_636), Value(G.TIGHT_637)})); t100577.next();) { Value gap3_46307 = t100577.now();
{
Box* best2_46308 = box(null);
Value at11_46309 = Value(function(w6942, "at11", 2, {lo_46305, Value(hi_46306), o_46297, z0_46304, h4_46303, list4_46301, gap3_46307, E2_46302, me_46299, Value(reinterpret_cast<uint64_t>(best2_46308), 0), self}, 2));
{ double l_46315 = 0.0;
for (; ({ double t100579 = l_46315; (t100579 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66360)), NM(86), SITE(66361)), Value(0.02))))); }); (l_46315 = (l_46315 + 1.0))) {
(void)({ const Value t100580[] = {Value(({ double t100582 = G.OURS_33; (t100582 + ({ double t100581 = G.LANE_32; (t100581 * l_46315); })); })), Value(0.0)}; call(at11_46309, undefined, t100580, uint32_t(2)); });
} }
{ double l_46316 = 0.0;
for (; ({ double t100584 = l_46316; (t100584 < std::floor(num(add(get(get(E2_46302, NM(524), SITE(66362)), NM(191), SITE(66363)), Value(0.02))))); }); (l_46316 = (l_46316 + 1.0))) {
(void)({ const Value t100585[] = {({ Value t100588 = ({ const Value t100586[] = {get(E2_46302, NM(524), SITE(66364))}; call(G.base_39, undefined, t100586, uint32_t(1)); }); add(t100588, Value(({ double t100587 = G.LANE_32; (t100587 * l_46316); }))); }), Value(0.0)}; call(at11_46309, undefined, t100585, uint32_t(2)); });
} }
(void)({ const Value t100589[] = {z0_46304, Value(0.0)}; call(at11_46309, undefined, t100589, uint32_t(2)); });
(void)({ const Value t100590[] = {lo_46305, Value(0.2)}; call(at11_46309, undefined, t100590, uint32_t(2)); });
(void)({ const Value t100591[] = {Value(hi_46306), Value(0.2)}; call(at11_46309, undefined, t100591, uint32_t(2)); });
for (Walk t100592(list4_46301); t100592.next();) { Value e_46317 = t100592.now();
{
(void)({ const Value t100593[] = {Value(((num(get(e_46317, NM(100), SITE(66365))) - num(h4_46303)) - num(gap3_46307))), Value(0.12)}; call(at11_46309, undefined, t100593, uint32_t(2)); });
(void)({ const Value t100594[] = {add(add(get(e_46317, NM(169), SITE(66366)), h4_46303), gap3_46307), Value(0.12)}; call(at11_46309, undefined, t100594, uint32_t(2)); });
}
}
if (truthy(best2_46308->v)) {
return best2_46308->v;
}
}
}
return null;
}
// out 19863
Value w6962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_46398 = c[0]; Value t100796 = c[1]; if (t100796.undef()) t100796 = get(get(self, NM(798), SITE(66536)), NM(442), SITE(66537)); Value q2_46399 = t100796; 
double e_46400 = ({ Value t100797 = get(q2_46399, NM(1128), SITE(66538)); (num(t100797) / G.LANE_32); }); double n3_46401 = (num(get(q2_46399, NM(86), SITE(66539))) - 1.0);
return (less(y_46398, Value(n3_46401), 2) ? y_46398 : Value((less(y_46398, Value(((n3_46401 + 1.0) + e_46400)), 3) ? (num(y_46398) - e_46400) : (num(add(y_46398, Value((e_46400 * n3_46401)))) / (1.0 + e_46400)))));
}
// function 20073
Value w6978(const Call& c) { (void)c;     Value __46504 = c[0]; Value i_46505 = c[1]; 
return Value((Jmod(num(i_46505), 3.0) < 2.0));
}
// pace 20476
Value w7004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46678 = c[0]; 
return (truthy(get(p_46678, NM(66), SITE(67493))) ? get(get(get(self, NM(798), SITE(67481)), NM(867), SITE(67482)), NM(66), SITE(67483)) : ({ const Value t101686 = ({ const Value t101685 = ({ const bool t101683 = !equal(get(p_46678, NM(385), SITE(67484)), TX(161)); !t101683 ? Value(t101683) : get(({ Value t101682 = get(get(get(self, NM(32), SITE(67485)), NM(62), SITE(67486)), NM(365), SITE(67487)); element(t101682, get(p_46678, NM(348), SITE(67488))); }), NM(455), SITE(67489)); }); truthy(t101685) ? t101685 : ({ Value t101684 = get(get(self, NM(798), SITE(67490)), NM(867), SITE(67491)); element(t101684, get(p_46678, NM(385), SITE(67492))); }); }); truthy(t101686) ? t101686 : Value(25.0); }));
}
// steer 20613
Value w7019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46755 = c[0]; Value to_46756 = c[1]; Value on13_46757 = c[2]; Value dt_46758 = c[3]; Value rate_46759 = c[4]; Value sharp_46760 = c[5]; 
double d_46761 = (truthy(on13_46757) ? (num(to_46756) - num(get(o_46755, NM(6), SITE(67730)))) : 0.0); double acc_46762 = (equal(sharp_46760, Value(2.0)) ? 14.0 : (truthy(sharp_46760) ? 3.4 : 1.2)); Value u_46763 = ({ const Value t101911[] = {Value((Jsign(d_46761) * Jmin(((equal(sharp_46760, Value(2.0)) ? 14.0 : 7.0) * std::fabs(d_46761)), std::sqrt(((1.7 * acc_46762) * std::fabs(d_46761)))))), Value((-num(rate_46759))), rate_46759}; call(G.clamp_25, undefined, t101911, uint32_t(3)); }); Value V3_46764 = ({ const Value t101912 = get(o_46755, NM(2597), SITE(67731)); truthy(t101912) ? t101912 : Value(0.0); }); double a2_46765 = ((acc_46762 * (((std::fabs(num(u_46763)) < std::fabs(num(V3_46764))) || ((num(u_46763) * num(V3_46764)) < 0.0)) ? 1.7 : 1.0)) * num(dt_46758));
(void)({ const Value t101914 = add(V3_46764, ({ const Value t101913[] = {Value((num(u_46763) - num(V3_46764))), Value((-a2_46765)), Value(a2_46765)}; call(G.clamp_25, undefined, t101913, uint32_t(3)); })); set(o_46755, NM(2597), t101914, SITE(67732)); t101914; });
Value n3_46766 = ({ Value t101915 = get(o_46755, NM(6), SITE(67733)); add(t101915, Value((num(get(o_46755, NM(2597), SITE(67734))) * num(dt_46758)))); });
if (truthy(({ const Value t101916 = on13_46757; !truthy(t101916) ? t101916 : Value((((num(to_46756) - num(n3_46766)) * d_46761) <= 0.0)); }))) {
{
(void)({ const Value t101917 = to_46756; set(o_46755, NM(6), t101917, SITE(67735)); t101917; });
(void)({ const double t101918 = ((std::fabs(num(get(o_46755, NM(2597), SITE(67737)))) < 0.3) ? 0.0 : (num(get(o_46755, NM(2597), SITE(67736))) * 0.5)); set(o_46755, NM(2597), Value(t101918), SITE(67738)); t101918; });
}
} else {
(void)({ const Value t101919 = n3_46766; set(o_46755, NM(6), t101919, SITE(67739)); t101919; });
}
return undefined;
}
// juggle 21811
Value w7145(const Call& c) { Globals& G = *now_; (void)c;     Value t_47184 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t103144[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103144, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t103145[] = {Value((num(t_47184) * 9.0))}; call(G.sin2_668, undefined, t103145, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 25878
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47668 = c[0]; 
return ({ const Value t104027 = ({ const Value t104025 = get(self, NM(1404), SITE(69601)); ({ const Value t104026[] = {element(q2_47668, 0.0)}; invoke(t104025, NM(10), SITE(69602), t104026, uint32_t(1)); }); }); !truthy(t104027) ? t104027 : Value(!truthy(element(q2_47668, 2.0))); });
}
// function 26086
Value w7293(const Call& c) { (void)c;   const double mid6_47743 = num(c.fn->held_()[0]);  Value t_47759 = c[0]; 
return ({ Obj* t104210 = object(2); copyInto(t104210, t_47759); t104210->put(NM(204), ({ Obj* t104211 = object(3); copyInto(t104211, get(t_47759, NM(204), SITE(69742))); t104211->put(NM(0), Value(((2.0 * mid6_47743) - num(get(get(t_47759, NM(204), SITE(69743)), NM(0), SITE(69744)))))); t104211->put(NM(81), Value((-num(get(get(t_47759, NM(204), SITE(69745)), NM(81), SITE(69746)))))); Value{t104211}; })); Value{t104210}; });
}
// put 27357
Value w7398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48112 = c[0]; Value U2_48113 = c[1]; Value go4_48114 = c[2]; Value v_48115 = c[3]; Value i_48116 = c[4]; Value things20_48117 = c[5]; Value dt_48118 = c[6]; 
double m3_48119 = (less(get(g_48112, NM(821), SITE(71020)), Value(7.0), 1) ? (-0.19) : (-0.05)); Value o_48120 = made(SHAPE(1296), {get(g_48112, NM(81), SITE(71021)), get(g_48112, NM(820), SITE(71022)), get(g_48112, NM(819), SITE(71023)), ({ 0.0; undefined; }), get(g_48112, NM(11), SITE(71024)), ({ const Value t105619[] = {g_48112}; call(G.width_827, undefined, t105619, uint32_t(1)); })});
(void)({ Value t105623 = get(g_48112, NM(11), SITE(71025)); Value t105624 = ({ 0.0; undefined; }); f684(o_48120, U2_48113, go4_48114, v_48115, t105623, t105624, ({ Value t105621; t105621 = ({ const Value t105622 = get(g_48112, NM(335), SITE(71026)); if (t105622.none()) goto L105620; get(t105622, NM(2440), SITE(71027)); }); L105620: t105621; })); });
Value b_48121 = ({ const Value t105625[] = {o_48120, get(i_48116, NM(81), SITE(71028))}; call(G.bodyOf2_841, undefined, t105625, uint32_t(2)); });
for (Walk t105626(things20_48117); t105626.next();) { Value t_48122 = t105626.now();
for (Walk t105627((truthy(get(t_48122, NM(59), SITE(71029))) ? listed({Value(m3_48119), Value((-0.24))}) : listed({Value(0.01), Value((-0.05))}))); t105627.next();) { Value e_48123 = t105627.now();
if ((f683(b_48121, get(t_48122, NM(204), SITE(71030)), e_48123, undefined) && !({ Value t105628 = get(g_48112, NM(204), SITE(71031)); f683(t105628, get(t_48122, NM(204), SITE(71032)), e_48123, undefined); }))) {
{
if (truthy(get(t_48122, NM(100), SITE(71033)))) {
(void)({ Value t105630; t105630 = ({ const Value t105631 = self; const Value t105632 = get(t105631, NM(2096), SITE(71034)); if (t105632.none()) goto L105629; ({ const Value t105633[] = {get(t_48122, NM(100), SITE(71035)), Value((30.0 - num(({ const Value t105634[] = {Value(({ Value t105635 = get(g_48112, NM(81), SITE(71036)); (num(t105635) - num(get(i_48116, NM(81), SITE(71037)))); })), get(g_48112, NM(820), SITE(71038))}; call(G.lat_821, undefined, t105634, uint32_t(2)); })))), dt_48118, Value(true)}; call(t105632, t105631, t105633, uint32_t(4)); }); }); L105629: t105630; });
}
return Value(false);
}
}
}
}
(void)({ const Value t105636 = get(o_48120, NM(81), SITE(71039)); set(g_48112, NM(81), t105636, SITE(71040)); t105636; });
(void)({ const Value t105637 = get(o_48120, NM(818), SITE(71041)); set(g_48112, NM(820), t105637, SITE(71042)); t105637; });
(void)({ const Value t105638 = get(o_48120, NM(819), SITE(71043)); set(g_48112, NM(819), t105638, SITE(71044)); t105638; });
(void)({ const Value t105639 = g_48112; const Value t105641 = get(t105639, NM(516), SITE(71045)); const Value t105642 = add(t105641, go4_48114); set(t105639, NM(516), t105642, SITE(71046)); t105642; });
(void)({ const Value t105643 = b_48121; set(g_48112, NM(204), t105643, SITE(71047)); t105643; });
return Value(true);
}
// function 27968
Value w7446(const Call& c) { (void)c;     Value a2_48274 = c[0]; 
(void)({ const double t106269 = 0.0; set(a2_48274, NM(433), Value(t106269), SITE(71528)); t106269; });
(void)({ const Value t106270 = TX(48); set(a2_48274, NM(84), t106270, SITE(71529)); t106270; });
return undefined;
}
// function 32522
Value w7528(const Call& c) { (void)c;   const Value S37_48500 = c.fn->held_()[0];  Value a2_48505 = c[0]; Value i_48506 = c[1]; 
return ({ const Value t107776 = a2_48505; ({ const Value t107777[] = {Value(({ Value t107778 = get(S37_48500, NM(0), SITE(72604)); (num(t107778) - (num(i_48506) * 0.5)); })), get(S37_48500, NM(74), SITE(72605))}; invoke(t107776, NM(886), SITE(72606), t107777, uint32_t(2)); }); });
}
// function 32613
Value w7541(const Call& c) { (void)c;   const Value q2_48532 = c.fn->held_()[0]; const Value S37_48523 = c.fn->held_()[1];   
return ({ const Value t107952 = ({ const Value t107951 = ({ const Value t107949 = q2_48532; ({ const Value t107950[] = {Value(function(w7542, "", 1, {}, 2))}; invoke(t107949, NM(268), SITE(72725), t107950, uint32_t(1)); }); }); truthy(t107951) ? t107951 : get(get(S37_48523, NM(907), SITE(72726)), NM(753), SITE(72727)); }); truthy(t107952) ? t107952 : Value(less(get(get(S37_48523, NM(907), SITE(72728)), NM(915), SITE(72729)), Value(0.6), 1)); });
}
// function 32613
Value w7542(const Call& c) { (void)c;     Value j_48541 = c[0]; 
return get(j_48541, NM(825), SITE(72730));
}
// bag 34845
Value w7776(const Call& c) { Globals& G = *now_; (void)c;     Value K_49414 = c[0]; Value a2_49415 = c[1]; Value x_49416 = c[2]; Value y_49417 = c[3]; Value m3_49418 = c[4]; Value t_49419 = c[5]; Value line8_49420 = c[6]; 
return ({ const Value t110489 = ({ const Value t110488[] = {K_49414, a2_49415, x_49416, y_49417, m3_49418, line8_49420}; call(G.pen2_997, undefined, t110488, uint32_t(6)); }); ({ const Value t110490[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t110491[] = {({ const Value t110492 = get(a2_49415, NM(121), SITE(74787)); truthy(t110492) ? t110492 : TX(344); })}; call(t_49419, undefined, t110491, uint32_t(1)); })}; invoke(t110489, NM(204), SITE(74788), t110490, uint32_t(5)); }); });
}
// herdsman 36487
Value w7873(const Call& c) { (void)c;     Value m3_50040 = c[0]; Value K_50041 = c[1]; 
return ({ Obj* t111932 = object(6); copyInto(t111932, ({ const Value t111933 = K_50041; ({ const Value t111934[] = {get(m3_50040, NM(351), SITE(75891))}; invoke(t111933, NM(323), SITE(75892), t111934, uint32_t(1)); }); })); t111932->put(NM(10), TX(915)); t111932->put(NM(115), Value(2.0)); t111932->put(NM(116), TX(1834)); t111932->put(NM(85), Value(1.0)); t111932->put(NM(79), (truthy(get(m3_50040, NM(171), SITE(75894))) ? Value(((num(get(m3_50040, NM(191), SITE(75893))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t111932}; });
}
// function 41283
Value w7980(const Call& c) { (void)c;     Value q2_50460 = c[0]; 
return ({ const Value t112761[] = {q2_50460, Value(16.0)}; call(global(NM(1075), SITE(76320)), undefined, t112761, uint32_t(2)); });
}
// sc 44566
Value w8136(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51334 = c[0]; Value seed2_51335 = c[1]; Value ph_51336 = c[2]; 
Value r_51337 = ({ const Value t114280[] = {seed2_51335, Value(14.0)}; call(G.dice4_1202, undefined, t114280, uint32_t(2)); }); Value l_51338 = Value(array()); double n3_51339 = std::ceil((num(W6_51334) * 1.8)); Value slope2_51340 = ({ const Value t114281[] = {Value((-0.05)), Value(0.05)}; call(r_51337, undefined, t114281, uint32_t(2)); }); Value gap3_51341 = ({ const Value t114282[] = {Value(0.2), Value(0.9)}; call(r_51337, undefined, t114282, uint32_t(2)); });
{ double i_51342 = 0.0;
for (; (i_51342 < n3_51339); (i_51342 = (i_51342 + 1.0))) {
{
double u_51343 = (num(({ double t114285 = i_51342; add(Value(t114285), ({ const Value t114284[] = {Value(0.05), Value(0.95)}; call(r_51337, undefined, t114284, uint32_t(2)); })); })) / n3_51339); double e_51344 = Jpow(std::sin((M_PI * u_51343)), 0.7);
if (((std::fabs((u_51343 - num(gap3_51341))) < 0.05) && less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_51345 = ({ double t114287 = (0.3 + ((num(slope2_51340) * (u_51343 - 0.5)) * num(W6_51334))); add(Value(t114287), ({ const Value t114286[] = {Value((-0.07)), Value(0.1)}; call(r_51337, undefined, t114286, uint32_t(2)); })); });
(void)({ const Value t114288 = l_51338; ({ const Value t114289[] = {listed({Value((num(W6_51334) * (0.09 + (0.82 * u_51343)))), y_51345, Value((num(({ const Value t114290[] = {Value(0.3), Value(0.9)}; call(r_51337, undefined, t114290, uint32_t(2)); })) * (0.3 + (0.7 * e_51344)))), ({ const Value t114291[] = {Value(0.0), Value(0.1)}; call(r_51337, undefined, t114291, uint32_t(2)); })})}; invoke(t114288, NM(5), SITE(76991), t114289, uint32_t(1)); }); });
if (less(call(r_51337, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t114292 = l_51338; ({ const Value t114293[] = {listed({Value((num(W6_51334) * (0.12 + (0.76 * u_51343)))), add(y_51345, ({ const Value t114294[] = {Value(0.04), Value(0.2)}; call(r_51337, undefined, t114294, uint32_t(2)); })), Value((num(({ const Value t114295[] = {Value(0.2), Value(0.5)}; call(r_51337, undefined, t114295, uint32_t(2)); })) * e_51344)), ({ const Value t114296[] = {Value(0.02), Value(0.12)}; call(r_51337, undefined, t114296, uint32_t(2)); })})}; invoke(t114292, NM(5), SITE(76992), t114293, uint32_t(1)); }); });
}
}
} }
return ({ const Value t114297[] = {W6_51334, l_51338, seed2_51335, ph_51336, made(SHAPE(1394), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_5407, undefined, t114297, uint32_t(5)); });
}
// con 44676
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51497 = c[0]; Value seed2_51498 = c[1]; Value ph_51499 = c[2]; 
Value r_51500 = ({ const Value t114475[] = {seed2_51498, Value(22.0)}; call(G.dice4_1202, undefined, t114475, uint32_t(2)); }); Value a2_51501 = ({ const Value t114476[] = {Value((-0.13)), Value(0.13)}; call(r_51500, undefined, t114476, uint32_t(2)); }); Value w_51502 = ({ const Value t114477[] = {Value(0.05), Value(0.13)}; call(r_51500, undefined, t114477, uint32_t(2)); }); Value s2_51503 = ({ const Value t114478[] = {Value(0.0), Value(9.0)}; call(r_51500, undefined, t114478, uint32_t(2)); }); Value old2_51504 = ({ const Value t114479[] = {Value(0.3), Value(1.0)}; call(r_51500, undefined, t114479, uint32_t(2)); });
return Value(function(w8148, "", 2, {W6_51497, a2_51501, s2_51503, w_51502, ph_51499, old2_51504}, 2));
}
// function 44740
Value w8160(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51601 = c.fn->held_()[0]; const Value s1_51602 = c.fn->held_()[1]; const Value ph_51595 = c.fn->held_()[2]; const double ca_51598 = num(c.fn->held_()[3]); const double sa_51599 = num(c.fn->held_()[4]); const Value k_51600 = c.fn->held_()[5]; const Value s2_51594 = c.fn->held_()[6];  Value U2_51603 = c[0]; Value Z5_51604 = c[1]; Value lod_51605 = c[2]; 
Value m3_51606 = ({ const Value t114577[] = {add(Value((num(U2_51603) * 0.12)), s0_51601), ({ Value t114578 = add(Value((num(Z5_51604) * 0.12)), s1_51602); add(t114578, Value((num(ph_51595) * 0.003))); })}; call(G.fb_1196, undefined, t114577, uint32_t(2)); }); Value n3_51607 = ({ const Value t114579[] = {add(Value((num(U2_51603) * 0.5)), s1_51602), Value((num(Z5_51604) * 0.5))}; call(G.fb_1196, undefined, t114579, uint32_t(2)); }); double X_51608 = (({ double t114582 = ({ double t114581 = ({ double t114580 = (num(U2_51603) * ca_51598); (t114580 + (num(Z5_51604) * sa_51599)); }); (t114581 + (0.16 * num(m3_51606))); }); (t114582 + (0.06 * num(n3_51607))); }) * num(k_51600)); double Y_51609 = (({ double t114584 = (({ double t114583 = ((-num(U2_51603)) * sa_51599); (t114583 + (num(Z5_51604) * ca_51598)); }) * 0.62); (t114584 + (0.16 * num(m3_51606))); }) * num(k_51600));
double best2_51610 = 0.0; double foot7_51611 = 9.0;
double i_51612 = std::floor(X_51608); double j_51613 = std::floor(Y_51609);
{ double e_51615 = (-1.0);
for (; (e_51615 < 2.0); (e_51615 = (e_51615 + 1.0))) {
{ double q2_51616 = (-1.0);
for (; (q2_51616 < 2.0); (q2_51616 = (q2_51616 + 1.0))) {
{
double cx_51617 = ({ double t114588 = ((i_51612 + q2_51616) + 0.5); (t114588 + (0.62 * (num(({ const Value t114587[] = {s2_51594, Value(41.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114587, uint32_t(4)); })) - 0.5))); }); double cy_51618 = ({ double t114590 = ((j_51613 + e_51615) + 0.5); (t114590 + (0.62 * (num(({ const Value t114589[] = {s2_51594, Value(42.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114589, uint32_t(4)); })) - 0.5))); }); double R3_51619 = (0.46 + (0.22 * num(({ const Value t114591[] = {s2_51594, Value(43.0), Value((i_51612 + q2_51616)), Value((j_51613 + e_51615))}; call(G.hash_29, undefined, t114591, uint32_t(4)); })))); double d_51620 = ((Jpow((X_51608 - cx_51617), 2.0) + Jpow((Y_51609 - cy_51618), 2.0)) / (R3_51619 * R3_51619));
if ((d_51620 < foot7_51611)) {
(void)(foot7_51611 = d_51620);
}
double h4_51621 = (1.0 - d_51620);
if ((h4_51621 > 0.0)) {
(void)(best2_51610 = Jmax(best2_51610, (R3_51619 * std::sqrt(h4_51621))));
}
}
} }
} }
Value thick_51614 = ({ const Value t114592[] = {({ Value t114594 = ({ const Value t114593[] = {add(Value((num(U2_51603) * 0.1)), s1_51602), add(Value((num(Z5_51604) * 0.1)), s0_51601)}; call(G.fb_1196, undefined, t114593, uint32_t(2)); }); add(t114594, Value((0.3 * num(n3_51607)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t114592, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114595[] = {Value((num(thick_51614) * (0.86 + (0.2 * num(m3_51606)))))}; call(G.clamp_25, undefined, t114595, uint32_t(1)); }));
(void)(G.H2_1199 = Value((((0.42 * best2_51610) * num(lod_51605)) * num(thick_51614))));
(void)(G.O_1200 = ({ const Value t114596[] = {Value(({ double t114599 = ({ double t114598 = (0.3 + ((0.42 * num(({ const Value t114597[] = {Value(foot7_51611), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t114597, uint32_t(3)); }))) * num(lod_51605))); (t114598 - (0.16 * best2_51610)); }); (t114599 + (0.3 * num(m3_51606))); }))}; call(G.clamp_25, undefined, t114596, uint32_t(1)); }));
return undefined;
}
// some2 47833
double f8356(Value X_52744, Value world_52700) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t117987[] = {get(world_52700, NM(72), SITE(79901)), Value(2116.0), Value(Jround(num(X_52744)))}; call(G.hash_29, undefined, t117987, uint32_t(3)); }))));
}
Value w8356(const Call& c) { (void)c; const Value world_52700 = c.fn->held_()[0]; return Value(f8356(c[0], world_52700)); }
// function 53895
Value w8518(const Call& c) { (void)c;     const Value t120325 = listOf(c[0]); Value x_54058 = element(t120325, 0.0); Value y_54059 = element(t120325, 1.0); 
return listed({x_54058, y_54059});
}
// function 54608
Value w8567(const Call& c) { (void)c;   const double a2_54492 = num(c.fn->held_()[0]); const double W6_54493 = num(c.fn->held_()[1]); Box* e_54491 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_54494 = c[0]; 
return listed({listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) - 3.0))}), listed({Value((a2_54492 + ((W6_54493 * num(add(q2_54494, Value(0.5)))) / 4.0))), Value(((num(e_54491->v) * 13.0) + 9.0))})});
}
// foot3 54856
Value w8603(const Call& c) { Globals& G = *now_; (void)c;     Value K_54636 = c[0]; Value i_54637 = c[1]; 
double z_54638 = 66.0; Value sd_54639 = get(i_54637, NM(72), SITE(82537)); Value P14_54640 = ({ const Value t121960[] = {K_54636, get(i_54637, NM(81), SITE(82538)), Value(z_54638), sd_54639}; call(G.at3_1466, undefined, t121960, uint32_t(4)); });
if (truthy(({ const Value t121961[] = {K_54636}; call(G.snowy_1467, undefined, t121961, uint32_t(1)); }))) {
{
(void)({ const Value t121962 = P14_54640; ({ const Value t121963[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t121962, NM(204), SITE(82539), t121963, uint32_t(5)); }); });
(void)({ const Value t121964 = P14_54640; ({ const Value t121965[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t121966 = P14_54640; ({ const Value t121967[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t121966, NM(209), SITE(82540), t121967, uint32_t(1)); }); })}; invoke(t121964, NM(203), SITE(82541), t121965, uint32_t(2)); }); });
(void)({ const Value t121968 = P14_54640; ({ const Value t121969[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t121970 = K_54636; ({ const Value t121971[] = {({ const Value t121972 = K_54636; ({ const Value t121973[] = {({ const Value t121974 = get(K_54636, NM(190), SITE(82542)); ({ const Value t121975[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t121974, NM(229), SITE(82543), t121975, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121976 = get(K_54636, NM(190), SITE(82544)); ({ const Value t121977[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t121976, NM(171), SITE(82545), t121977, uint32_t(4)); }); }))))}; invoke(t121972, NM(189), SITE(82546), t121973, uint32_t(3)); }); })}; invoke(t121970, NM(188), SITE(82547), t121971, uint32_t(1)); }); })}; invoke(t121968, NM(204), SITE(82548), t121969, uint32_t(5)); }); });
(void)({ const Value t121978 = P14_54640; ({ const Value t121979[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED5_1461}; invoke(t121978, NM(204), SITE(82549), t121979, uint32_t(5)); }); });
(void)({ const Value t121980 = P14_54640; ({ const Value t121981[] = {TX(6457), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t121980, NM(60), SITE(82550), t121981, uint32_t(4)); }); });
(void)({ const Value t121982 = P14_54640; ({ const Value t121983[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t121982, NM(203), SITE(82551), t121983, uint32_t(2)); }); });
(void)({ const Value t121984 = P14_54640; ({ const Value t121985[] = {({ Arr* t121986 = array(2); t121986->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t121986, ({ const Value t121987 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t121988[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121987, NM(41), SITE(82552), t121988, uint32_t(1)); }); })); Value{t121986}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t121984, NM(205), SITE(82553), t121985, uint32_t(3)); }); });
if (truthy(({ const Value t121990 = ({ const Value t121989[] = {K_54636}; call(G.out2_1468, undefined, t121989, uint32_t(1)); }); !truthy(t121990) ? t121990 : Value(less(get(get(K_54636, NM(190), SITE(82554)), NM(321), SITE(82555)), Value((-3.0)), 1)); }))) {
{
{ double e_54645 = 0.0;
for (; (e_54645 < 6.0); (e_54645 = (e_54645 + 1.0))) {
{
double u_54646 = Jmod(({ double t121994 = ((num(get(K_54636, NM(94), SITE(82556))) * 0.6) / 26.0); (t121994 + (({ double t121993 = e_54645; (t121993 + (0.7 * num(({ const Value t121992[] = {sd_54639, Value(e_54645), Value(41.0)}; call(G.hash_29, undefined, t121992, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_54647 = ((-20.0) + (26.0 * u_54646)); double y_54648 = (0.5 + (2.1 * u_54646)); double w_54649 = (1.1 * num(get(P14_54640, NM(191), SITE(82557))));
(void)({ const Value t121995[] = {K_54636, ({ const Value t121996 = P14_54640; ({ const Value t121997[] = {Value(x_54647)}; invoke(t121996, NM(76), SITE(82558), t121997, uint32_t(1)); }); }), ({ const Value t121998 = P14_54640; ({ const Value t121999[] = {Value(y_54648)}; invoke(t121998, NM(198), SITE(82559), t121999, uint32_t(1)); }); }), Value(w_54649), Value(0.0), ({ const Value t122000 = K_54636; ({ const Value t122001[] = {({ const Value t122002 = get(K_54636, NM(190), SITE(82560)); ({ const Value t122003[] = {({ const Value t122004[] = {({ Value t122005 = G.SUITS_1464; element(t122005, Jmod(num(add(Value((e_54645 * 2.0)), sd_54639)), 9.0)); })}; call(G.hex3_1482, undefined, t122004, uint32_t(1)); })}; invoke(t122002, NM(229), SITE(82561), t122003, uint32_t(1)); }); })}; invoke(t122000, NM(188), SITE(82562), t122001, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t121995, uint32_t(6)); });
}
} }
Value g_54644 = ({ const Value t122006[] = {K_54636, Value(9.0), Value(0.8), Value((num(f8604(1.0, sd_54639)) * 2.0))}; call(G.toFro_269, undefined, t122006, uint32_t(4)); });
{ double e_54650 = 0.0;
for (; (e_54650 < 6.0); (e_54650 = (e_54650 + 1.0))) {
{
double x_54651 = ({ Value t122009 = add(Value(20.0), get(g_54644, NM(0), SITE(82563))); (num(t122009) - (({ Value t122008 = get(g_54644, NM(85), SITE(82564)); (num(t122008) * e_54650); }) * 1.9)); });
(void)({ const Value t122010[] = {K_54636, ({ const Value t122011 = P14_54640; ({ const Value t122012[] = {Value(x_54651)}; invoke(t122011, NM(76), SITE(82565), t122012, uint32_t(1)); }); }), ({ const Value t122013 = P14_54640; ({ const Value t122014[] = {Value((-0.3))}; invoke(t122013, NM(198), SITE(82566), t122014, uint32_t(1)); }); }), Value(({ double t122015 = (truthy(e_54650) ? 1.12 : 1.76); (t122015 * num(get(P14_54640, NM(191), SITE(82567)))); })), Value((0.5 * std::sin(({ double t122016 = (num(get(K_54636, NM(94), SITE(82568))) * 1.4); (t122016 + e_54650); })))), ({ const Value t122017 = K_54636; ({ const Value t122018[] = {({ const Value t122019 = get(K_54636, NM(190), SITE(82569)); ({ const Value t122020[] = {(truthy(e_54650) ? ({ const Value t122021[] = {({ Value t122022 = G.SUITS_1464; element(t122022, Jmod(num(add(Value(e_54650), sd_54639)), 9.0)); })}; call(G.hex3_1482, undefined, t122021, uint32_t(1)); }) : G.RED5_1461)}; invoke(t122019, NM(229), SITE(82570), t122020, uint32_t(1)); }); })}; invoke(t122017, NM(188), SITE(82571), t122018, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t122010, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t122023 = P14_54640; ({ const Value t122024[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t122023, NM(215), SITE(82572), t122024, uint32_t(5)); }); });
(void)({ const Value t122025 = P14_54640; ({ const Value t122026[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t122025, NM(206), SITE(82573), t122026, uint32_t(6)); }); });
(void)({ const Value t122027 = P14_54640; ({ const Value t122028[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t122027, NM(207), SITE(82574), t122028, uint32_t(4)); }); });
if ((less(get(get(K_54636, NM(91), SITE(82575)), NM(70), SITE(82576)), Value((-1.5)), 0) && (less(get(get(K_54636, NM(190), SITE(82577)), NM(179), SITE(82578)), Value(0.2), 1) || less(f8604(2.0, sd_54639), Value(0.4), 0)))) {
{ double e_54652 = 0.0;
for (; (e_54652 < 16.0); (e_54652 = (e_54652 + 1.0))) {
{
Value u_54653 = ({ Value t122030 = get(K_54636, NM(94), SITE(82579)); f45(t122030, 0.32, e_54652, Value(16.0), sd_54639); });
(void)({ Value t122039 = get(K_54636, NM(99), SITE(82580)); Value t122040 = ({ const Value t122031 = P14_54640; ({ const Value t122032[] = {Value((37.0 - (13.0 * num(u_54653))))}; invoke(t122031, NM(76), SITE(82581), t122032, uint32_t(1)); }); }); Value t122041 = ({ const Value t122033 = P14_54640; ({ const Value t122034[] = {Value(({ double t122035 = (2.6 + (5.2 * num(u_54653))); (t122035 - ((5.4 * num(u_54653)) * num(u_54653))); }))}; invoke(t122033, NM(198), SITE(82582), t122034, uint32_t(1)); }); }); double t122042 = ({ double t122036 = (0.5 + (2.6 * num(u_54653))); (t122036 * num(get(P14_54640, NM(191), SITE(82583)))); }); Value t122043 = ({ const Value t122037 = K_54636; ({ const Value t122038[] = {get(get(K_54636, NM(190), SITE(82584)), NM(238), SITE(82585)), G.WHITE2_261, Value(0.5)}; invoke(t122037, NM(189), SITE(82586), t122038, uint32_t(3)); }); }); double t122044 = (0.3 * (1.0 - num(u_54653))); f52(t122039, t122040, t122041, t122042, t122043, Value(t122044), Value(e_54652)); });
}
} }
}
for (Walk t122045(listed({Value(27.0), Value(31.6)})); t122045.next();) { Value a2_54654 = t122045.now();
{
(void)({ const Value t122046 = P14_54640; ({ const Value t122047[] = {listed({listed({listed({a2_54654, Value(0.9)}), listed({add(a2_54654, Value(3.6)), Value(0.9)})}), listed({listed({a2_54654, Value(0.0)}), listed({a2_54654, Value(0.9)})}), listed({listed({add(a2_54654, Value(3.6)), Value(0.0)}), listed({add(a2_54654, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t122046, NM(205), SITE(82587), t122047, uint32_t(3)); }); });
(void)({ const Value t122048 = P14_54640; ({ const Value t122049[] = {({ const Value t122050 = global(NM(126), SITE(82588)); ({ const Value t122051[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w8606, "", 2, {a2_54654}, 2))}; invoke(t122050, NM(127), SITE(82589), t122051, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t122048, NM(205), SITE(82590), t122049, uint32_t(3)); }); });
(void)({ const Value t122052 = P14_54640; ({ const Value t122053[] = {({ const Value t122054 = global(NM(126), SITE(82591)); ({ const Value t122055[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w8607, "", 2, {a2_54654}, 2))}; invoke(t122054, NM(127), SITE(82592), t122055, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t122052, NM(205), SITE(82593), t122053, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t122056 = P14_54640; ({ const Value t122057[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t122056, NM(204), SITE(82594), t122057, uint32_t(5)); }); });
(void)({ const Value t122058 = P14_54640; ({ const Value t122059[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t122060 = P14_54640; ({ const Value t122061[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t122060, NM(209), SITE(82595), t122061, uint32_t(1)); }); })}; invoke(t122058, NM(203), SITE(82596), t122059, uint32_t(2)); }); });
(void)({ const Value t122062 = P14_54640; ({ const Value t122063[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t122064 = K_54636; ({ const Value t122065[] = {({ const Value t122066 = K_54636; ({ const Value t122067[] = {({ const Value t122068 = get(K_54636, NM(190), SITE(82597)); ({ const Value t122069[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t122068, NM(229), SITE(82598), t122069, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t122070 = get(K_54636, NM(190), SITE(82599)); ({ const Value t122071[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t122070, NM(171), SITE(82600), t122071, uint32_t(4)); }); }))))}; invoke(t122066, NM(189), SITE(82601), t122067, uint32_t(3)); }); })}; invoke(t122064, NM(188), SITE(82602), t122065, uint32_t(1)); }); })}; invoke(t122062, NM(204), SITE(82603), t122063, uint32_t(5)); }); });
(void)({ const Value t122072 = P14_54640; ({ const Value t122073[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t122072, NM(204), SITE(82604), t122073, uint32_t(5)); }); });
(void)({ const Value t122074 = P14_54640; ({ const Value t122075[] = {TX(6458), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t122074, NM(60), SITE(82605), t122075, uint32_t(4)); }); });
(void)({ const Value t122076 = P14_54640; ({ const Value t122077[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t122076, NM(203), SITE(82606), t122077, uint32_t(2)); }); });
(void)({ const Value t122078 = P14_54640; ({ const Value t122079[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_54640, NM(196), SITE(82607)), Value(1.0)}; invoke(t122078, NM(205), SITE(82608), t122079, uint32_t(3)); }); });
(void)({ const Value t122080 = P14_54640; ({ const Value t122081[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t122080, NM(205), SITE(82609), t122081, uint32_t(3)); }); });
for (Walk t122082(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t122082.next();) { const Value t122083 = listOf(t122082.now()); Value b_54659 = element(t122083, 0.0); Value d_54660 = element(t122083, 1.0);
(void)({ const Value t122084 = P14_54640; ({ const Value t122085[] = {listed({listed({Value(14.0), b_54659}), listed({Value(14.0), add(b_54659, Value(0.36))}), listed({Value((14.0 + (num(d_54660) * 1.5))), add(b_54659, Value(0.36))}), listed({Value((14.0 + (num(d_54660) * 1.8))), add(b_54659, Value(0.18))}), listed({Value((14.0 + (num(d_54660) * 1.5))), b_54659})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t122084, NM(203), SITE(82610), t122085, uint32_t(2)); }); });
}
if (truthy(({ const Value t122086[] = {K_54636}; call(G.out2_1468, undefined, t122086, uint32_t(1)); }))) {
{ double e_54661 = 0.0;
for (; (e_54661 < 8.0); (e_54661 = (e_54661 + 1.0))) {
{
Value v_54662 = ({ const Value t122088[] = {K_54636, Value(13.0), Value(1.25), Value((num(f8604((e_54661 + 30.0), sd_54639)) * 2.0))}; call(G.toFro_269, undefined, t122088, uint32_t(4)); }); Value x_54663 = ({ double t122089 = ((-16.0) + (e_54661 * 6.0)); add(Value(t122089), (truthy(Jmod(e_54661, 3.0)) ? get(v_54662, NM(0), SITE(82611)) : Value(0.0))); });
(void)({ const Value t122090 = K_54636; ({ const Value t122091[] = {add(get(i_54637, NM(81), SITE(82612)), x_54663), Value((z_54638 - 1.0)), ({ Obj* t122092 = object(6); copyInto(t122092, ({ const Value t122093 = K_54636; ({ const Value t122094[] = {Value(double(i32(num(add(sd_54639, Value((e_54661 * 3.0))))) & i32(4095.0)))}; invoke(t122093, NM(323), SITE(82613), t122094, uint32_t(1)); }); })); t122092->put(NM(85), get(v_54662, NM(85), SITE(82614))); t122092->put(NM(79), (truthy(Jmod(e_54661, 3.0)) ? Value(((num(get(v_54662, NM(1204), SITE(82615))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t122092->put(NM(10), ((Jmod(e_54661, 3.0) == 1.0) ? TX(602) : ({ 0.0; undefined; }))); t122092->put(NM(119), (truthy(double(i32(e_54661) & i32(1.0))) ? ({ Value t122095 = G.SUITS_1464; element(t122095, Jmod(e_54661, 9.0)); }) : ({ 0.0; undefined; }))); t122092->put(NM(115), Value(((Jmod(e_54661, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t122092}; })}; invoke(t122090, NM(96), SITE(82616), t122091, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// swisslake 55047
Value w8627(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54743 = c[0]; Value X_54744 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t122316[] = {sd_54743, Value(1422.0), Value((num(X_54744) / 3000.0))}; call(G.noise_30, undefined, t122316, uint32_t(3)); })))));
}
// eisstock 56071
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value K_55262 = c[0]; Value q2_55263 = c[1]; Value T4_55264 = c[2]; 
if ((!truthy(({ const Value t123281[] = {K_55262}; call(G.snowy3_1535, undefined, t123281, uint32_t(1)); })) || !truthy(({ const Value t123282[] = {K_55262}; call(G.out3_1533, undefined, t123282, uint32_t(1)); })))) {
return undefined;
}
Value P14_55265 = f89(K_55262, T4_55264, undefined); double u_55266 = Jmod(num(get(K_55262, NM(94), SITE(83366))), 8.0);
(void)({ const Value t123283 = P14_55265; ({ const Value t123284[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t123285 = K_55262; ({ const Value t123286[] = {({ const Value t123287 = K_55262; ({ const Value t123288[] = {get(get(K_55262, NM(190), SITE(83367)), NM(238), SITE(83368)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_55262, NM(190), SITE(83369)), NM(223), SITE(83370))))))}; invoke(t123287, NM(189), SITE(83371), t123288, uint32_t(3)); }); })}; invoke(t123285, NM(188), SITE(83372), t123286, uint32_t(1)); }); })}; invoke(t123283, NM(204), SITE(83373), t123284, uint32_t(5)); }); });

(void)f8747(6.0, P14_55265);
(void)f8747(7.1, P14_55265);
(void)f8747(((-7.0) + (11.6 * num(({ const Value t123289[] = {Value(u_55266), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t123289, uint32_t(3)); })))), P14_55265);
{ double e_55269 = 0.0;
for (; (e_55269 < 2.0); (e_55269 = (e_55269 + 1.0))) {
(void)({ const Value t123291[] = {K_55262, q2_55263, Value(((-8.0) + (e_55269 * (-1.2)))), made(SHAPE(1452), {Value(1.0), (truthy(({ const double t123292 = e_55269; truthy(t123292) ? Value(t123292) : Value((u_55266 > 1.4)); })) ? TX(48) : TX(608)), Value(3.0), TX(6609)}), Value(e_55269)}; call(G.one3_1536, undefined, t123291, uint32_t(5)); });
} }
{ double e_55270 = 0.0;
for (; (e_55270 < 3.0); (e_55270 = (e_55270 + 1.0))) {
(void)({ const Value t123294[] = {K_55262, q2_55263, Value((8.4 + e_55270)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6610), ((e_55270 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55270 + 3.0))}; call(G.one3_1536, undefined, t123294, uint32_t(5)); });
} }
return undefined;
}
// species 56354
Value w8769(const Call& c) { (void)c;     Value r_55333 = c[0]; Value d_55334 = c[1]; Value H5_55335 = c[2]; 
return (less(r_55333, Value(0.55), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55333, Value(0.74), 0) ? listed({TX(90), Value(7.0), Value(15.0)}) : (less(r_55333, Value(0.88), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// disc 56600
Value w8796(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55405 = c.fn->held_()[0]; const Value X_55406 = c.fn->held_()[1]; const Value Y_55407 = c.fn->held_()[2]; const Value m3_55402 = c.fn->held_()[3]; const Value ink_55403 = c.fn->held_()[4]; const Value x_55400 = c.fn->held_()[5]; const Value dir_55404 = c.fn->held_()[6]; const Value y_55401 = c.fn->held_()[7];  Value a2_55426 = c[0]; Value b_55427 = c[1]; Value r_55428 = c[2]; Value f3_55429 = c[3]; Value s2_55430 = c[4]; 
(void)({ const Value t123658 = c2_55405; invoke(t123658, NM(132), SITE(83591), nullptr, uint32_t(0)); });
(void)({ const Value t123659 = c2_55405; ({ const Value t123660[] = {f8791(a2_55426, x_55400, m3_55402, dir_55404), Value(f8792(b_55427, y_55401, m3_55402)), Value((num(r_55428) * num(m3_55402))), Value(0.0), Value(G.TAU31_1561)}; invoke(t123659, NM(146), SITE(83592), t123660, uint32_t(5)); }); });
if (truthy(f3_55429)) {
{
(void)({ const Value t123661 = f3_55429; set(c2_55405, NM(49), t123661, SITE(83593)); t123661; });
(void)({ const Value t123662 = c2_55405; invoke(t123662, NM(134), SITE(83594), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_55430)) {
{
(void)({ const Value t123663 = ink_55403; set(c2_55405, NM(131), t123663, SITE(83595)); t123663; });
(void)({ const Value t123664 = c2_55405; invoke(t123664, NM(136), SITE(83596), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 57844
Value w8897(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value q2_56023 = c.fn->held_()[1]; const Value T4_56024 = c.fn->held_()[2];   
return ({ const Value t125471 = G.littles3_1613; ({ const Value t125472[] = {K_56022, q2_56023, T4_56024}; invoke(t125471, NM(2773), SITE(84708), t125472, uint32_t(3)); }); });
}
// roadrunner 57854
Value w8900(const Call& c) { Globals& G = *now_; (void)c;     Value K_56037 = c[0]; Value q2_56038 = c[1]; Value T4_56039 = c[2]; 
double span6_56040 = 60.0; double u_56041 = Jmod(num(({ double t125484 = (num(get(K_56037, NM(94), SITE(84716))) * 0.08); add(Value(t125484), ({ const Value t125482 = T4_56039; ({ const Value t125483[] = {Value(1.0)}; invoke(t125482, NM(97), SITE(84717), t125483, uint32_t(1)); }); })); })), 2.0); double a2_56042 = ((u_56041 < 1.0) ? u_56041 : (2.0 - u_56041)); double s2_56043 = ({ double t125487 = (num(({ const Value t125485[] = {Value(a2_56042), Value(0.1), Value(0.38)}; call(G.ease_28, undefined, t125485, uint32_t(3)); })) * 0.5); (t125487 + (num(({ const Value t125486[] = {Value(a2_56042), Value(0.6), Value(0.9)}; call(G.ease_28, undefined, t125486, uint32_t(3)); })) * 0.5)); }); bool run9_56044 = (((a2_56042 > 0.1) && (a2_56042 < 0.38)) || ((a2_56042 > 0.6) && (a2_56042 < 0.9))); double dir_56045 = ((u_56041 < 1.0) ? 1.0 : (-1.0)); Value X_56046 = add(get(q2_56038, NM(81), SITE(84718)), Value(((s2_56043 - 0.5) * span6_56040)));
(void)({ const Value t125488 = K_56037; ({ const Value t125489[] = {TX(758), X_56046, get(q2_56038, NM(74), SITE(84719)), made(SHAPE(383), {Value(dir_56045), (run9_56044 ? Value((((s2_56043 * span6_56040) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(6699), Value(0.0)})}; invoke(t125488, NM(914), SITE(84720), t125489, uint32_t(4)); }); });
if ((run9_56044 && less(get(get(K_56037, NM(91), SITE(84721)), NM(463), SITE(84722)), Value(0.2), 0))) {
(void)({ const Value t125490 = K_56037; ({ const Value t125491[] = {Value((num(X_56046) - (dir_56045 * 0.4))), get(get(K_56037, NM(90), SITE(84723)), NM(338), SITE(84724)), get(q2_56038, NM(74), SITE(84725)), Value(dir_56045), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t125490, NM(634), SITE(84726), t125491, uint32_t(9)); }); });
}
return undefined;
}
// function 60740
Value w9133(const Call& c) { (void)c;   const Value K_57124 = c.fn->held_()[0]; const Value i_57125 = c.fn->held_()[1];  Value X_57131 = c[0]; 
return ({ const Value t127846 = get(K_57124, NM(62), SITE(86140)); ({ const Value t127847[] = {X_57131, Value((num(get(i_57125, NM(74), SITE(86141))) - 1.0))}; invoke(t127846, NM(6), SITE(86142), t127847, uint32_t(2)); }); });
}
// framing 60744
Value w9134(const Call& c) { Globals& G = *now_; (void)c;     Value K_57132 = c[0]; Value i_57133 = c[1]; Value T4_57134 = c[2]; 
Value P14_57135 = ({ const Value t127848[] = {K_57132, T4_57134}; call(G.kit3_1717, undefined, t127848, uint32_t(2)); }); Value w_57136 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_57137 = 0.0;
for (; (h4_57137 < 2.0); (h4_57137 = (h4_57137 + 1.0))) {
{
double a2_57138 = ((-22.0) + (h4_57137 * 24.0)); Value l_57139 = Value(array()); bool done2_57140 = ({ double t127850 = h4_57137; (t127850 == Jmod(num(get(i_57133, NM(72), SITE(86143))), 2.0)); });
if (done2_57140) {
{
(void)({ const Value t127851 = P14_57135; ({ const Value t127852[] = {Value(a2_57138), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t127851, NM(204), SITE(86144), t127852, uint32_t(5)); }); });
(void)({ const Value t127853 = P14_57135; ({ const Value t127854[] = {Value((a2_57138 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t127853, NM(214), SITE(86145), t127854, uint32_t(10)); }); });
(void)({ const Value t127855 = P14_57135; ({ const Value t127856[] = {Value((a2_57138 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t127855, NM(204), SITE(86146), t127856, uint32_t(5)); }); });
(void)({ const Value t127857 = P14_57135; ({ const Value t127858[] = {TX(6993), Value((a2_57138 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t127857, NM(60), SITE(86147), t127858, uint32_t(5)); }); });
}
} else {
{
{ double e_57142 = 0.0;
for (; (e_57142 <= 12.0); (e_57142 = (e_57142 + 1.0))) {
(void)({ const Value t127860 = l_57139; ({ const Value t127861[] = {listed({listed({Value((a2_57138 + (e_57142 * 1.4))), Value(0.0)}), listed({Value((a2_57138 + (e_57142 * 1.4))), Value(5.8)})})}; invoke(t127860, NM(5), SITE(86148), t127861, uint32_t(1)); }); });
} }
(void)({ const Value t127862 = l_57139; ({ const Value t127863[] = {listed({listed({Value(a2_57138), Value(2.9)}), listed({Value((a2_57138 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_57138), Value(5.8)}), listed({Value((a2_57138 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_57138), Value(0.0)}), listed({Value((a2_57138 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_57138 + 15.4)), Value(2.9)}), listed({Value((a2_57138 + 17.0)), Value(0.0)})})}; invoke(t127862, NM(5), SITE(86149), t127863, uint32_t(4)); }); });
(void)({ const Value t127864 = P14_57135; ({ const Value t127865[] = {l_57139, w_57136, Value(Jmax(1.1, (0.14 * num(get(P14_57135, NM(191), SITE(86150))))))}; invoke(t127864, NM(205), SITE(86151), t127865, uint32_t(3)); }); });
}
}
Value t_57141 = Value(array());
{ double e_57143 = 0.0;
for (; (e_57143 <= 6.0); (e_57143 = (e_57143 + 1.0))) {
(void)({ const Value t127867 = t_57141; ({ const Value t127868[] = {listed({listed({Value((a2_57138 + (e_57143 * 1.4))), Value(5.8)}), listed({Value((a2_57138 + 8.5)), Value(9.2)}), listed({Value(((a2_57138 + 17.0) - (e_57143 * 1.4))), Value(5.8)})})}; invoke(t127867, NM(5), SITE(86152), t127868, uint32_t(1)); }); });
} }
(void)({ const Value t127869 = P14_57135; ({ const Value t127870[] = {t_57141, w_57136, Value(Jmax(1.0, (0.12 * num(get(P14_57135, NM(191), SITE(86153))))))}; invoke(t127869, NM(205), SITE(86154), t127870, uint32_t(3)); }); });
}
} }
(void)({ const Value t127871 = P14_57135; ({ const Value t127872[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_57136}; invoke(t127871, NM(204), SITE(86155), t127872, uint32_t(5)); }); });
(void)({ const Value t127873 = P14_57135; ({ const Value t127874[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_57136}; invoke(t127873, NM(204), SITE(86156), t127874, uint32_t(5)); }); });
(void)({ const Value t127875 = P14_57135; ({ const Value t127876[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t127875, NM(204), SITE(86157), t127876, uint32_t(5)); }); });
(void)({ const Value t127877[] = {K_57132, i_57133, Value((num(get(i_57133, NM(74), SITE(86158))) - 1.0)), listed({listed({Value((-10.0)), TX(1267), element(G.PAINT_1727, 2.0)}), listed({Value(20.0), TX(1267), element(G.PAINT_1727, 0.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t127877, uint32_t(4)); });
(void)({ const Value t127878[] = {K_57132, i_57133, Value((num(get(i_57133, NM(74), SITE(86159))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6608), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1172), {TX(608), Value(3.0), TX(6608), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1496), {TX(6994), Value(3.0), TX(6995), Value(1.0)})})})}; call(G.people3_1723, undefined, t127878, uint32_t(4)); });
return undefined;
}
// function 60793
Value w9139(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57155 = c.fn->held_()[0]; const Value T4_57157 = c.fn->held_()[1]; const Value i_57156 = c.fn->held_()[2];   
Value P14_57158 = ({ const Value t127936[] = {K_57155, T4_57157}; call(G.kit3_1717, undefined, t127936, uint32_t(2)); });
(void)({ const Value t127937 = P14_57158; ({ const Value t127938[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t127937, NM(203), SITE(86199), t127938, uint32_t(2)); }); });
(void)({ const Value t127939 = P14_57158; ({ const Value t127940[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t127941 = P14_57158; ({ const Value t127942[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t127941, NM(209), SITE(86200), t127942, uint32_t(1)); }); })}; invoke(t127939, NM(203), SITE(86201), t127940, uint32_t(2)); }); });
(void)({ const Value t127943 = P14_57158; ({ const Value t127944[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t127945 = K_57155; ({ const Value t127946[] = {({ const Value t127947 = K_57155; ({ const Value t127948[] = {({ const Value t127949 = get(K_57155, NM(190), SITE(86202)); ({ const Value t127950[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t127949, NM(229), SITE(86203), t127950, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t127951 = get(K_57155, NM(190), SITE(86204)); ({ const Value t127952[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t127951, NM(171), SITE(86205), t127952, uint32_t(4)); }); }))))}; invoke(t127947, NM(189), SITE(86206), t127948, uint32_t(3)); }); })}; invoke(t127945, NM(188), SITE(86207), t127946, uint32_t(1)); }); })}; invoke(t127943, NM(203), SITE(86208), t127944, uint32_t(2)); }); });
(void)({ const Value t127953 = P14_57158; ({ const Value t127954[] = {({ const Value t127955 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t127956[] = {Value(function(w9140, "", 1, {}, 2))}; invoke(t127955, NM(41), SITE(86209), t127956, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t127953, NM(205), SITE(86210), t127954, uint32_t(3)); }); });
(void)({ const Value t127957 = P14_57158; ({ const Value t127958[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t127957, NM(203), SITE(86211), t127958, uint32_t(2)); }); });
(void)({ const Value t127959 = P14_57158; ({ const Value t127960[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t127959, NM(205), SITE(86212), t127960, uint32_t(3)); }); });
(void)({ const Value t127961 = P14_57158; ({ const Value t127962[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_57156, NM(72), SITE(86213))}; invoke(t127961, NM(214), SITE(86214), t127962, uint32_t(9)); }); });
for (Walk t127963(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t127963.next();) { Value a2_57160 = t127963.now();
(void)({ const Value t127964[] = {P14_57158, a2_57160, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_57160)) & i32(15.0)))}; call(G.palm_1452, undefined, t127964, uint32_t(5)); });
}
return undefined;
}
// function 60957
Value w9153(const Call& c) { (void)c;     Value v_57246 = c[0]; 
return Value((num(v_57246) * 0.72));
}
// minetown 61340
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value K_57469 = c[0]; Value i_57470 = c[1]; Value T4_57471 = c[2]; 
Value g_57472 = ({ const Value t128856 = K_57469; ({ const Value t128857[] = {Value(1.0), get(T4_57471, NM(191), SITE(86762))}; invoke(t128856, NM(349), SITE(86763), t128857, uint32_t(2)); }); }); Value P14_57473 = ({ const Value t128858[] = {K_57469, T4_57471, made(SHAPE(1148), {g_57472, Value((less(({ const Value t128859 = T4_57471; ({ const Value t128860[] = {Value(1.0)}; invoke(t128859, NM(97), SITE(86764), t128860, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128858, uint32_t(3)); }); Value s2_57474 = get(i_57470, NM(72), SITE(86765));
(void)({ const Value t128861 = P14_57473; ({ const Value t128862[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t128863 = K_57469; ({ const Value t128864[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t128863, NM(245), SITE(86766), t128864, uint32_t(2)); }); })}; invoke(t128861, NM(203), SITE(86767), t128862, uint32_t(2)); }); });

{ double q2_57477 = 3.0;
for (; (q2_57477 >= 0.0); (q2_57477 = (q2_57477 - 1.0))) {
{ double e_57478 = 0.0;
for (; ({ double t128867 = e_57478; (t128867 < (8.0 - q2_57477)); }); (e_57478 = (e_57478 + 1.0))) {
{
double a2_57479 = ({ double t128870 = ({ double t128868 = ((-56.0) + (e_57478 * 14.0)); (t128868 + (q2_57477 * 7.0)); }); (t128870 + (5.0 * num(({ const Value t128869[] = {s2_57474, Value(e_57478), Value(q2_57477)}; call(G.hash_29, undefined, t128869, uint32_t(3)); })))); }); double b_57480 = ((({ double t128872 = ({ Value t128871 = f9189(a2_57479); Jmin(num(t128871), num(f9189((a2_57479 + 8.0)))); }); (t128872 * (q2_57477 + 0.2)); }) / 3.6) - 1.0); double w_57481 = (7.0 + (2.4 * num(({ const Value t128873[] = {s2_57474, Value(e_57478), Value((q2_57477 + 5.0))}; call(G.hash_29, undefined, t128873, uint32_t(3)); })))); Value c2_57482 = ({ Value t128875 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t128875, double(i32((num(({ const Value t128874[] = {s2_57474, Value(e_57478), Value((q2_57477 + 9.0))}; call(G.hash_29, undefined, t128874, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t128876 = P14_57473; ({ const Value t128877[] = {Value(a2_57479), Value((b_57480 - 2.0)), Value(w_57481), Value(5.6), Value(2.2), c2_57482, ({ Value t128879 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t128879, double(i32((num(({ const Value t128878[] = {s2_57474, Value(e_57478), Value((q2_57477 + 11.0))}; call(G.hash_29, undefined, t128878, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t128876, NM(213), SITE(86768), t128877, uint32_t(8)); }); });
(void)({ const Value t128880 = P14_57473; ({ const Value t128881[] = {Value((a2_57479 + 1.0)), Value((b_57480 + 0.8)), Value(2.0), Value(1.0), Value((w_57481 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t128882 = add(s2_57474, Value(e_57478)); add(t128882, Value((q2_57477 * 9.0))); })}; invoke(t128880, NM(214), SITE(86769), t128881, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t128883 = P14_57473; ({ const Value t128884[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t128883, NM(205), SITE(86770), t128884, uint32_t(3)); }); });
(void)({ const Value t128885 = P14_57473; ({ const Value t128886[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t128885, NM(204), SITE(86771), t128886, uint32_t(5)); }); });
(void)({ const Value t128887 = P14_57473; ({ const Value t128888[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t128887, NM(204), SITE(86772), t128888, uint32_t(5)); }); });
(void)({ const Value t128889 = P14_57473; ({ const Value t128890[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_57474, Value(object())}; invoke(t128889, NM(214), SITE(86773), t128890, uint32_t(10)); }); });
(void)({ const Value t128891 = P14_57473; ({ const Value t128892[] = {TX(7006), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t128891, NM(60), SITE(86774), t128892, uint32_t(5)); }); });
(void)({ const Value t128893 = P14_57473; ({ const Value t128894[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128893, NM(204), SITE(86775), t128894, uint32_t(5)); }); });
(void)({ const Value t128895 = P14_57473; ({ const Value t128896[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t128895, NM(204), SITE(86776), t128896, uint32_t(5)); }); });
(void)({ const Value t128897 = P14_57473; ({ const Value t128898[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t128897, NM(203), SITE(86777), t128898, uint32_t(2)); }); });
return undefined;
}
// saltphoto 61763
Value w9244(const Call& c) { Globals& G = *now_; (void)c;     Value K_57790 = c[0]; Value q2_57791 = c[1]; Value T4_57792 = c[2]; 
(void)({ const Value t129666[] = {K_57790, q2_57791, Value((-2.6)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129666, uint32_t(4)); });
(void)({ const Value t129667[] = {K_57790, q2_57791, Value(1.0), made(SHAPE(1164), {TX(940), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t129667, uint32_t(5)); });
(void)({ const Value t129668[] = {K_57790, q2_57791, Value(2.6), made(SHAPE(2), {((std::sin(num(({ double t129669 = (num(get(K_57790, NM(94), SITE(87276))) * 0.4); add(Value(t129669), get(q2_57791, NM(78), SITE(87277))); }))) > 0.4) ? TX(940) : TX(48)), Value((-1.0))}), Value(2.0)}; call(G.one4_1743, undefined, t129668, uint32_t(5)); });
(void)({ const Value t129670[] = {K_57790, q2_57791, Value(9.0), TX(1913), Value(4.8), ({ Value t129671 = G.PAINT2_1747; element(t129671, Jmod(std::fabs(num(get(q2_57791, NM(78), SITE(87278)))), 7.0)); }), Value((-1.0))}; call(G.lying_1748, undefined, t129670, uint32_t(7)); });
return undefined;
}
// quiver 64404
Value w9511(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132929[] = {Value(5.0), G.quiver_1814}; call(G.set5_1792, undefined, t132929, uint32_t(2)); });
}
// straight2 64670
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value K_59286 = c[0]; Value q2_59287 = c[1]; Value T4_59288 = c[2]; 
return ({ const Value t133074[] = {K_59286, get(T4_59288, NM(0), SITE(89236)), get(T4_59288, NM(33), SITE(89237)), get(T4_59288, NM(191), SITE(89238)), get(T4_59288, NM(196), SITE(89239))}; call(G.pen3_1569, undefined, t133074, uint32_t(5)); });
}
// buffalos 64774
Value w9554(const Call& c) { Globals& G = *now_; (void)c;     Value K_59381 = c[0]; Value q2_59382 = c[1]; Value T4_59383 = c[2]; 
(void)f2459(K_59381, q2_59382, T4_59383, TX(1087), ({ const Value t133166[] = {T4_59383, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133166, uint32_t(4)); }), 24.0, undefined);
{ double j_59384 = 0.0;
for (; (j_59384 < 2.0); (j_59384 = (j_59384 + 1.0))) {
(void)({ const Value t133168 = K_59381; ({ const Value t133169[] = {TX(7171), Value(({ double t133170 = (num(get(q2_59382, NM(81), SITE(89294))) - 3.0); (t133170 + (j_59384 * 6.0)); })), Value((num(get(q2_59382, NM(74), SITE(89295))) - 1.5)), made(SHAPE(1565), {Value((truthy(j_59384) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t133168, NM(914), SITE(89296), t133169, uint32_t(4)); }); });
} }
return undefined;
}
// waterhole 65465
Value w9655(const Call& c) { Globals& G = *now_; (void)c;     Value K_59906 = c[0]; Value i_59907 = c[1]; Value T4_59908 = c[2]; 
if (!truthy(({ const Value t134617[] = {K_59906, i_59907, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134617, uint32_t(4)); }))) {
return undefined;
}
const Value t134618 = K_59906; needObject(t134618); Value c2_59909 = get(t134618, NM(99), SITE(90213)); Value y_59910 = add(({ const Value t134619 = get(K_59906, NM(62), SITE(90214)); ({ const Value t134620[] = {get(i_59907, NM(81), SITE(90215)), get(i_59907, NM(74), SITE(90216))}; invoke(t134619, NM(6), SITE(90217), t134620, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t134621 = c2_59909; invoke(t134621, NM(132), SITE(90218), nullptr, uint32_t(0)); });
(void)({ const Value t134622 = c2_59909; ({ const Value t134623[] = {get(T4_59908, NM(76), SITE(90219)), ({ const Value t134624 = K_59906; ({ const Value t134625[] = {y_59910, get(i_59907, NM(74), SITE(90220))}; invoke(t134624, NM(261), SITE(90221), t134625, uint32_t(2)); }); }), Value((40.0 * num(get(T4_59908, NM(191), SITE(90222))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t134622, NM(133), SITE(90223), t134623, uint32_t(7)); }); });
(void)({ const Value t134632 = ({ const Value t134626 = K_59906; ({ const Value t134627[] = {({ const Value t134628 = K_59906; ({ const Value t134629[] = {get(i_59907, NM(74), SITE(90224)), ({ const Value t134630 = get(K_59906, NM(190), SITE(90225)); ({ const Value t134631[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t134630, NM(229), SITE(90226), t134631, uint32_t(1)); }); })}; invoke(t134628, NM(248), SITE(90227), t134629, uint32_t(2)); }); }), Value(0.75)}; invoke(t134626, NM(188), SITE(90228), t134627, uint32_t(2)); }); }); set(c2_59909, NM(49), t134632, SITE(90229)); t134632; });
(void)({ const Value t134633 = c2_59909; invoke(t134633, NM(134), SITE(90230), nullptr, uint32_t(0)); });
(void)({ const Value t134634[] = {K_59906, i_59907, Value((-26.0)), Value(26.0), Value((num(get(i_59907, NM(74), SITE(90231))) - 6.0)), add(get(i_59907, NM(74), SITE(90232)), Value(9.0)), y_59910}; call(G.flatWater_1862, undefined, t134634, uint32_t(7)); });
(void)({ const Value t134635[] = {K_59906, Value(({ Value t134636 = get(T4_59908, NM(76), SITE(90233)); (num(t134636) - (14.0 * num(get(T4_59908, NM(191), SITE(90234))))); })), ({ const Value t134637 = K_59906; ({ const Value t134638[] = {y_59910, get(i_59907, NM(74), SITE(90235))}; invoke(t134637, NM(261), SITE(90236), t134638, uint32_t(2)); }); }), Value((3.0 * num(get(T4_59908, NM(191), SITE(90237)))))}; call(G.ripple_1863, undefined, t134635, uint32_t(4)); });
Value late_59911 = ({ const Value t134639 = get(K_59906, NM(190), SITE(90238)); ({ const Value t134640[] = {({ const Value t134641 = T4_59908; ({ const Value t134642[] = {Value(7.0)}; invoke(t134641, NM(97), SITE(90239), t134642, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t134639, NM(171), SITE(90240), t134640, uint32_t(4)); }); });
(void)({ const Value t134643[] = {K_59906, late_59911, Value(function(w9658, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134643, uint32_t(3)); });
(void)({ const Value t134644[] = {K_59906, Value((1.0 - num(late_59911))), Value(function(w9659, "", 0, {T4_59908, K_59906, i_59907}, 2))}; call(G.show_1821, undefined, t134644, uint32_t(3)); });
return undefined;
}
// function 65571
Value w9671(const Call& c) { (void)c;   const Value K_59969 = c.fn->held_()[0]; const Value k_59973 = c.fn->held_()[1]; const Value i_59970 = c.fn->held_()[2];   
{ double j_59974 = 0.0;
for (; (j_59974 < 5.0); (j_59974 = (j_59974 + 1.0))) {
(void)({ const Value t134864 = K_59969; ({ const Value t134865[] = {k_59973, Value(({ double t134867 = (num(get(i_59970, NM(81), SITE(90402))) - 9.5); (t134867 + ({ double t134866 = j_59974; (t134866 * (equal(k_59973, TX(1218)) ? 1.5 : 2.6)); })); })), Value((num(get(i_59970, NM(74), SITE(90403))) - 1.0)), made(SHAPE(1601), {Value((truthy(double(i32(j_59974) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t134868 = (num(get(K_59969, NM(94), SITE(90404))) * 0.3); (t134868 + (j_59974 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7220), TX(7220), ({ Value t134869 = get(K_59969, NM(94), SITE(90405)); add(t134869, Value(j_59974)); }), Value(double(i32(j_59974) & i32(3.0)))})}; invoke(t134864, NM(914), SITE(90406), t134865, uint32_t(4)); }); });
} }
return undefined;
}
// market 65739
Value w9689(const Call& c) { Globals& G = *now_; (void)c;     Value K_60077 = c[0]; Value i_60078 = c[1]; Value T4_60079 = c[2]; 
if (!truthy(({ const Value t135251[] = {K_60077, i_60078, Value((-26.0)), Value(26.0)}; call(G.wide2_1857, undefined, t135251, uint32_t(4)); }))) {
return undefined;
}
Value wood4_60080 = ({ const Value t135252 = T4_60079; ({ const Value t135253[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t135252, NM(197), SITE(90694), t135253, uint32_t(1)); }); }); Value on13_60081 = ({ const Value t135254[] = {K_60077, get(i_60078, NM(72), SITE(90695)), Value((-2.0))}; call(G.day10_1819, undefined, t135254, uint32_t(3)); }); Value nite_60082 = ({ const Value t135255[] = {K_60077, get(i_60078, NM(72), SITE(90696))}; call(G.lamp3_1820, undefined, t135255, uint32_t(2)); });
for (Walk t135256(listed({Value((-23.0)), Value(24.0)})); t135256.next();) { Value a2_60083 = t135256.now();
(void)({ Value t135257 = add(get(i_60078, NM(81), SITE(90697)), a2_60083); Value t135258 = add(get(i_60078, NM(74), SITE(90698)), Value(1.0)); Value t135259 = add(get(i_60078, NM(72), SITE(90699)), a2_60083); f2458(K_60077, TX(1836), t135257, t135258, Value(8.0), t135259, get(T4_60079, NM(197), SITE(90700)), undefined, undefined); });
}
{ Box* e_60084 = box(Value(0.0));
for (bool t135260 = false;; t135260 = true) { if (t135260) { e_60084 = box(e_60084->v); (e_60084->v = Value((num(e_60084->v) + 1.0)));
 } if (!less(e_60084->v, Value(7.0), 0)) break;
{
Value P14_60085 = ({ const Value t135261[] = {K_60077, i_60078, T4_60079, Value(((-18.0) + (num(e_60084->v) * 5.6)))}; call(G.at5_1856, undefined, t135261, uint32_t(4)); }); double h4_60086 = (2.0 + (0.5 * num(({ const Value t135262 = T4_60079; ({ const Value t135263[] = {e_60084->v}; invoke(t135262, NM(97), SITE(90701), t135263, uint32_t(1)); }); })))); Value cl_60087 = ({ Value t135265 = G.STRONG_1827; element(t135265, Jmod(num(({ Value t135264 = get(i_60078, NM(72), SITE(90702)); add(t135264, Value((num(e_60084->v) * 4.0))); })), 9.0)); });
(void)({ const Value t135266 = P14_60085; ({ const Value t135267[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_60086)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_60086 + 0.2))})})}), wood4_60080, Value(Jmax(1.1, (0.08 * num(get(P14_60085, NM(191), SITE(90703))))))}; invoke(t135266, NM(205), SITE(90704), t135267, uint32_t(3)); }); });
if (truthy(double(i32(num(e_60084->v)) & i32(1.0)))) {
{
Value l_60088 = listed({listed({Value((-2.6)), Value((h4_60086 - 0.1))}), listed({Value(0.0), Value((h4_60086 + 0.9))}), listed({Value(2.7), Value((h4_60086 + 0.1))})});
{ double q2_60089 = 6.0;
for (; (q2_60089 >= 0.0); (q2_60089 = (q2_60089 - 1.0))) {
(void)({ const Value t135269 = l_60088; ({ const Value t135270[] = {listed({Value(((-2.6) + (q2_60089 * 0.88))), Value(((h4_60086 - 0.3) + (truthy(double(i32(q2_60089) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t135269, NM(5), SITE(90705), t135270, uint32_t(1)); }); });
} }
(void)({ const Value t135271 = P14_60085; ({ const Value t135272[] = {l_60088, ({ const Value t135273 = T4_60079; ({ const Value t135274[] = {cl_60087}; invoke(t135273, NM(197), SITE(90706), t135274, uint32_t(1)); }); })}; invoke(t135271, NM(203), SITE(90707), t135272, uint32_t(2)); }); });
}
} else {
(void)({ const Value t135275 = P14_60085; ({ const Value t135276[] = {listed({listed({Value((-2.5)), Value((h4_60086 - 0.15))}), listed({Value((-2.3)), Value((h4_60086 + 0.15))}), listed({Value(2.4), Value((h4_60086 + 0.35))}), listed({Value(2.6), Value(h4_60086)})}), ({ const Value t135277 = T4_60079; ({ const Value t135278[] = {cl_60087}; invoke(t135277, NM(197), SITE(90708), t135278, uint32_t(1)); }); })}; invoke(t135275, NM(203), SITE(90709), t135276, uint32_t(2)); }); });
}
(void)({ const Value t135279[] = {K_60077, on13_60081, Value(function(w9690, "", 0, {P14_60085, wood4_60080, T4_60079, Value(reinterpret_cast<uint64_t>(e_60084), 0)}, 2))}; call(G.show_1821, undefined, t135279, uint32_t(3)); });
if (less(nite_60082, Value(0.01), 1)) {
{
(void)({ const Value t135280 = P14_60085; ({ const Value t135281[] = {Value(0.0), Value((h4_60086 - 0.3)), Value(0.09), ({ const Value t135282 = K_60077; ({ const Value t135283[] = {G.WARM9_1825, Value((0.95 * num(nite_60082)))}; invoke(t135282, NM(188), SITE(90710), t135283, uint32_t(2)); }); })}; invoke(t135280, NM(207), SITE(90711), t135281, uint32_t(4)); }); });
(void)({ const Value t135284[] = {K_60077, ({ const Value t135285 = P14_60085; ({ const Value t135286[] = {Value(0.0)}; invoke(t135285, NM(76), SITE(90712), t135286, uint32_t(1)); }); }), ({ const Value t135287 = P14_60085; ({ const Value t135288[] = {Value((h4_60086 - 0.4))}; invoke(t135287, NM(198), SITE(90713), t135288, uint32_t(1)); }); }), Value((2.4 * num(get(P14_60085, NM(191), SITE(90714))))), G.WARM9_1825, Value((0.4 * num(nite_60082)))}; call(G.glow_1570, undefined, t135284, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t135289[] = {K_60077, on13_60081, Value(function(w9691, "", 0, {K_60077, i_60078}, 2))}; call(G.show_1821, undefined, t135289, uint32_t(3)); });
return undefined;
}
// mat5 66488
Value f9728(Value q2_60343, Value K_60329, Value T4_60332) { 
return ({ const Value t136126 = K_60329; ({ const Value t136127[] = {({ const Value t136128 = T4_60332; ({ const Value t136129[] = {q2_60343}; invoke(t136128, NM(601), SITE(91256), t136129, uint32_t(1)); }); })}; invoke(t136126, NM(188), SITE(91257), t136127, uint32_t(1)); }); });
}
// plastic 66799
Value w9778(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60491 = c[0]; 
const Value t136481 = S37_60491; needObject(t136481); Value P14_60492 = get(t136481, NM(601), SITE(91475)); Value mat5_60493 = get(t136481, NM(197), SITE(91476)); Value r_60494 = get(t136481, NM(97), SITE(91477));
(void)({ const Value t136482 = S37_60491; ({ const Value t136483[] = {Value(function(w9779, "", 0, {r_60494, S37_60491, P14_60492, mat5_60493}, 2))}; invoke(t136482, NM(1003), SITE(91478), t136483, uint32_t(1)); }); });
(void)({ const Value t136484 = P14_60492; ({ const Value t136485[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_60491, NM(583), SITE(91479)), get(S37_60491, NM(781), SITE(91480))}; invoke(t136484, NM(205), SITE(91481), t136485, uint32_t(3)); }); });
(void)({ const Value t136486[] = {S37_60491, Value(0.2)}; call(G.seller_1893, undefined, t136486, uint32_t(2)); });
(void)({ const Value t136487[] = {S37_60491, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136487, uint32_t(2)); });
return undefined;
}
// stick3 67365
Value w9856(const Call& c) { (void)c;     Value x02_60770 = c[0]; Value y02_60771 = c[1]; Value x12_60772 = c[2]; Value y12_60773 = c[3]; Value w0_60774 = c[4]; Value t137271 = c[5]; if (t137271.undef()) t137271 = w0_60774; Value w1_60775 = t137271; 
double d_60776 = ({ const double t137273 = ({ double t137272 = (num(x12_60772) - num(x02_60770)); Jhypot(t137272, (num(y12_60773) - num(y02_60771))); }); truthy(t137273) ? t137273 : 1.0; }); double a2_60777 = ((-(num(y12_60773) - num(y02_60771))) / d_60776); double b_60778 = ((num(x12_60772) - num(x02_60770)) / d_60776);
return listed({listed({add(x02_60770, Value((a2_60777 * num(w0_60774)))), add(y02_60771, Value((b_60778 * num(w0_60774))))}), listed({add(x12_60772, Value((a2_60777 * num(w1_60775)))), add(y12_60773, Value((b_60778 * num(w1_60775))))}), listed({Value((num(x12_60772) - (a2_60777 * num(w1_60775)))), Value((num(y12_60773) - (b_60778 * num(w1_60775))))}), listed({Value((num(x02_60770) - (a2_60777 * num(w0_60774)))), Value((num(y02_60771) - (b_60778 * num(w0_60774))))})});
}
// stall 68952
Value w9946(const Call& c) { Globals& G = *now_; (void)c;     Value K_61508 = c[0]; Value q2_61509 = c[1]; Value T4_61510 = c[2]; 
const Value t139317 = T4_61510; needObject(t139317); Value r_61511 = get(t139317, NM(97), SITE(93201)); Value m3_61512 = get(t139317, NM(191), SITE(93202)); Value P14_61513 = ({ const Value t139318[] = {K_61508, get(T4_61510, NM(0), SITE(93203)), get(T4_61510, NM(33), SITE(93204)), m3_61512, get(T4_61510, NM(196), SITE(93205))}; call(G.pen4_1916, undefined, t139318, uint32_t(5)); }); Value f3_61514 = get(T4_61510, NM(134), SITE(93206)); const Value t139319 = K_61508; needObject(t139319); Value L2_61515 = get(t139319, NM(190), SITE(93207)); Value blue2_61516 = (less(({ const Value t139320[] = {Value(1.0)}; call(r_61511, undefined, t139320, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(70.0), Value(122.0), Value(160.0)}) : listed({Value(196.0), Value(92.0), Value(66.0)}));
(void)({ const Value t139321 = T4_61510; ({ const Value t139322[] = {get(T4_61510, NM(0), SITE(93208)), get(T4_61510, NM(33), SITE(93209)), Value(2.0)}; invoke(t139321, NM(281), SITE(93210), t139322, uint32_t(3)); }); });
(void)({ const double t139323 = 0.9; set(get(K_61508, NM(99), SITE(93211)), NM(135), Value(t139323), SITE(93212)); t139323; });
(void)({ const Value t139324 = P14_61513; ({ const Value t139325[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.45)})})}), ({ const Value t139326[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_61514, undefined, t139326, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61512))))}; invoke(t139324, NM(205), SITE(93213), t139325, uint32_t(3)); }); });
(void)({ const Value t139327[] = {K_61508, P14_61513, Value((-2.2)), Value(4.4), Value(2.3), ({ const Value t139328[] = {blue2_61516}; call(f3_61514, undefined, t139328, uint32_t(1)); })}; call(G.tarp2_1970, undefined, t139327, uint32_t(6)); });
(void)({ const Value t139329 = K_61508; ({ const Value t139330[] = {add(get(q2_61509, NM(81), SITE(93214)), Value(0.4)), add(get(q2_61509, NM(74), SITE(93215)), Value(0.4)), ({ Obj* t139331 = object(3); copyInto(t139331, ({ const Value t139332 = K_61508; ({ const Value t139333[] = {get(q2_61509, NM(78), SITE(93216))}; invoke(t139332, NM(323), SITE(93217), t139333, uint32_t(1)); }); })); t139331->put(NM(84), TX(48)); t139331->put(NM(85), Value((-1.0))); Value{t139331}; })}; invoke(t139329, NM(96), SITE(93218), t139330, uint32_t(3)); }); });
(void)({ const Value t139334[] = {K_61508, ({ const Value t139335 = K_61508; ({ const Value t139336[] = {add(get(q2_61509, NM(81), SITE(93219)), Value(0.4)), add(get(q2_61509, NM(74), SITE(93220)), Value(0.4))}; invoke(t139335, NM(260), SITE(93221), t139336, uint32_t(2)); }); }), get(T4_61510, NM(33), SITE(93222)), m3_61512, Value(1.74), Value(0.27)}; call(G.cone4_1957, undefined, t139334, uint32_t(6)); });
(void)({ const Value t139337 = P14_61513; ({ const Value t139338[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(0.75), ({ const Value t139339[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; call(f3_61514, undefined, t139339, uint32_t(1)); })}; invoke(t139337, NM(204), SITE(93223), t139338, uint32_t(5)); }); });
{ double j_61517 = 0.0;
for (; (j_61517 < 4.0); (j_61517 = (j_61517 + 1.0))) {
for (Walk t139341(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.27), Value(0.15)}), listed({Value(0.18), Value(0.3)})})); t139341.next();) { const Value t139342 = listOf(t139341.now()); Value a2_61518 = element(t139342, 0.0); Value b_61519 = element(t139342, 1.0);
(void)({ const Value t139343 = P14_61513; ({ const Value t139344[] = {add(Value(((-1.55) + (j_61517 * 0.8))), a2_61518), add(Value(0.84), b_61519), Value(0.1), ({ const Value t139345[] = {({ Value t139347 = G.FRUIT3_1968; element(t139347, Jmod(num(({ double t139346 = j_61517; add(Value(t139346), get(q2_61509, NM(78), SITE(93224))); })), 5.0)); })}; call(f3_61514, undefined, t139345, uint32_t(1)); }), Value(less(m3_61512, Value(14.0), 1))}; invoke(t139343, NM(207), SITE(93225), t139344, uint32_t(5)); }); });
}
} }
if (less(({ const Value t139348[] = {Value(2.0)}; call(r_61511, undefined, t139348, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_61520 = 0.0;
for (; (e_61520 < 5.0); (e_61520 = (e_61520 + 1.0))) {
(void)({ const Value t139350 = P14_61513; ({ const Value t139351[] = {Value(((-2.7) + (e_61520 * 0.2))), Value((0.16 + (double(i32(e_61520) & i32(1.0)) * 0.2))), Value(0.15), ({ const Value t139352[] = {listed({Value(116.0), Value(152.0), Value(84.0)})}; call(f3_61514, undefined, t139352, uint32_t(1)); }), Value(less(m3_61512, Value(14.0), 1))}; invoke(t139350, NM(207), SITE(93226), t139351, uint32_t(5)); }); });
} }
}
if (less(get(L2_61515, NM(179), SITE(93227)), Value(0.01), 1)) {
(void)({ const Value t139353[] = {K_61508, P14_61513, listed({listed({Value((-0.6)), Value(2.0)}), listed({Value(0.9), Value(2.05)})}), G.WARM11_1907, Value(1.0), Value(1.8)}; call(G.lampRow_1966, undefined, t139353, uint32_t(6)); });
}
if (less(({ const Value t139354[] = {Value(3.0)}; call(r_61511, undefined, t139354, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139355[] = {K_61508, add(get(q2_61509, NM(81), SITE(93228)), Value(3.6)), get(q2_61509, NM(74), SITE(93229)), get(q2_61509, NM(78), SITE(93230))}; call(G.scoot_1973, undefined, t139355, uint32_t(4)); });
}
return undefined;
}
// fallen 69313
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_61791 = c[0]; Value q2_61792 = c[1]; Value T4_61793 = c[2]; 
Value P14_61794 = ({ const Value t140110[] = {K_61791, get(T4_61793, NM(0), SITE(93784)), get(T4_61793, NM(33), SITE(93785)), get(T4_61793, NM(191), SITE(93786)), get(T4_61793, NM(196), SITE(93787))}; call(G.pen4_1916, undefined, t140110, uint32_t(5)); }); Value f3_61795 = get(T4_61793, NM(134), SITE(93788));
(void)({ const Value t140111 = T4_61793; ({ const Value t140112[] = {get(T4_61793, NM(0), SITE(93789)), get(T4_61793, NM(33), SITE(93790)), Value(3.0)}; invoke(t140111, NM(281), SITE(93791), t140112, uint32_t(3)); }); });
(void)({ const double t140113 = 0.9; set(get(K_61791, NM(99), SITE(93792)), NM(135), Value(t140113), SITE(93793)); t140113; });
(void)({ const Value t140114 = P14_61794; ({ const Value t140115[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t140116[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140116, uint32_t(1)); })}; invoke(t140114, NM(456), SITE(93794), t140115, uint32_t(2)); }); });
(void)({ const Value t140117 = P14_61794; ({ const Value t140118[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t140119[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_61795, undefined, t140119, uint32_t(1)); }), Value(true)}; invoke(t140117, NM(207), SITE(93795), t140118, uint32_t(5)); }); });
(void)({ const Value t140120 = P14_61794; ({ const Value t140121[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t140120, NM(207), SITE(93796), t140121, uint32_t(5)); }); });
(void)({ const Value t140122 = P14_61794; ({ const Value t140123[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t140124[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140124, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_61793, NM(191), SITE(93797))))))}; invoke(t140122, NM(205), SITE(93798), t140123, uint32_t(3)); }); });
(void)({ const Value t140125 = P14_61794; ({ const Value t140126[] = {({ const Value t140127[] = {get(q2_61792, NM(78), SITE(93799)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_1930, undefined, t140127, uint32_t(7)); }), ({ const Value t140128[] = {listed({Value(78.0), Value(112.0), Value(56.0)})}; call(f3_61795, undefined, t140128, uint32_t(1)); })}; invoke(t140125, NM(203), SITE(93800), t140126, uint32_t(2)); }); });
(void)({ const Value t140129 = P14_61794; ({ const Value t140130[] = {({ const Value t140131[] = {add(get(q2_61792, NM(78), SITE(93801)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_1930, undefined, t140131, uint32_t(7)); }), ({ const Value t140132[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; call(f3_61795, undefined, t140132, uint32_t(1)); })}; invoke(t140129, NM(203), SITE(93802), t140130, uint32_t(2)); }); });
for (Walk t140133(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t140133.next();) { Value a2_61796 = t140133.now();
{
(void)({ const Value t140134 = P14_61794; ({ const Value t140135[] = {listed({listed({listed({a2_61796, Value(0.4)}), listed({add(a2_61796, Value(0.1)), Value(0.7)})})}), ({ const Value t140136[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140136, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93803))))))}; invoke(t140134, NM(205), SITE(93804), t140135, uint32_t(3)); }); });
(void)({ const Value t140137 = P14_61794; ({ const Value t140138[] = {listed({listed({listed({add(a2_61796, Value(0.07)), Value(0.68)}), listed({add(a2_61796, Value(0.11)), Value(0.72)})})}), ({ const Value t140139[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_61795, undefined, t140139, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93805))))))}; invoke(t140137, NM(205), SITE(93806), t140138, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71002
Value w10067(const Call& c) { (void)c;     Value __62451 = c[0]; Value e_62452 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(4.0)})});
}
// function 71218
Value w10088(const Call& c) { (void)c;   const Value q2_62611 = c.fn->held_()[0]; const Value K_62610 = c.fn->held_()[1];  Value X_62612 = c[0]; 
return (less(get(q2_62611, NM(74), SITE(95247)), Value(52.0), 0) ? ({ const Value t142514 = get(K_62610, NM(90), SITE(95242)); ({ const Value t142515[] = {X_62612}; invoke(t142514, NM(338), SITE(95243), t142515, uint32_t(1)); }); }) : ({ const Value t142516 = get(K_62610, NM(62), SITE(95244)); ({ const Value t142517[] = {X_62612, get(q2_62611, NM(74), SITE(95245))}; invoke(t142516, NM(6), SITE(95246), t142517, uint32_t(2)); }); }));
}
// tasting 72093
Value w10142(const Call& c) { Globals& G = *now_; (void)c;     Value K_63007 = c[0]; Value i_63008 = c[1]; Value T4_63009 = c[2]; 
const Value t143447 = T4_63009; needObject(t143447); Value r_63010 = get(t143447, NM(97), SITE(95813)); Value P14_63011 = ({ const Value t143448[] = {K_63007, T4_63009, ({ const Value t143449[] = {T4_63009}; call(G.flip_2027, undefined, t143449, uint32_t(1)); })}; call(G.P02_2024, undefined, t143448, uint32_t(3)); }); Value st4_63012 = ({ const Value t143450 = T4_63009; ({ const Value t143451[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t143450, NM(197), SITE(95814), t143451, uint32_t(1)); }); });
(void)({ const Value t143452 = P14_63011; ({ const Value t143453[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_63012}; invoke(t143452, NM(204), SITE(95815), t143453, uint32_t(5)); }); });
(void)({ const Value t143454 = P14_63011; ({ const Value t143455[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t143456 = T4_63009; ({ const Value t143457[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t143456, NM(197), SITE(95816), t143457, uint32_t(1)); }); })}; invoke(t143454, NM(204), SITE(95817), t143455, uint32_t(5)); }); });
{ double e_63013 = 0.0;
for (; (e_63013 < 7.0); (e_63013 = (e_63013 + 1.0))) {
(void)({ const Value t143459 = P14_63011; ({ const Value t143460[] = {Value(((-2.4) + (e_63013 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t143461[] = {K_63007, Value((0.2 + (0.1 * e_63013)))}; call(G.pane3_1915, undefined, t143461, uint32_t(2)); })}; invoke(t143459, NM(204), SITE(95818), t143460, uint32_t(5)); }); });
} }
(void)({ const Value t143462 = P14_63011; ({ const Value t143463[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t143464 = T4_63009; ({ const Value t143465[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t143464, NM(197), SITE(95819), t143465, uint32_t(1)); }); })}; invoke(t143462, NM(204), SITE(95820), t143463, uint32_t(5)); }); });
{ double e_63014 = 0.0;
for (; (e_63014 < 6.0); (e_63014 = (e_63014 + 1.0))) {
{
(void)({ const Value t143467 = P14_63011; ({ const Value t143468[] = {Value(((-15.6) + (e_63014 * 1.3))), Value(0.6), Value(0.6), ({ const Value t143469 = T4_63009; ({ const Value t143470[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t143469, NM(197), SITE(95821), t143470, uint32_t(1)); }); })}; invoke(t143467, NM(207), SITE(95822), t143468, uint32_t(4)); }); });
if ((e_63014 < 5.0)) {
(void)({ const Value t143471 = P14_63011; ({ const Value t143472[] = {Value(((-14.95) + (e_63014 * 1.3))), Value(1.66), Value(0.6), ({ const Value t143473 = T4_63009; ({ const Value t143474[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t143473, NM(197), SITE(95823), t143474, uint32_t(1)); }); })}; invoke(t143471, NM(207), SITE(95824), t143472, uint32_t(4)); }); });
}
}
} }
{ double e_63015 = 0.0;
for (; (e_63015 < 3.0); (e_63015 = (e_63015 + 1.0))) {
{
double a2_63016 = (20.0 + (e_63015 * 4.0));
(void)({ const Value t143476 = P14_63011; ({ const Value t143477[] = {listed({listed({listed({Value(a2_63016), Value(0.0)}), listed({Value(a2_63016), Value(2.4)})})}), ({ const Value t143478 = T4_63009; ({ const Value t143479[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t143478, NM(197), SITE(95825), t143479, uint32_t(1)); }); }), Value(1.1)}; invoke(t143476, NM(205), SITE(95826), t143477, uint32_t(3)); }); });
(void)({ const Value t143480 = P14_63011; ({ const Value t143481[] = {listed({listed({Value((a2_63016 - 1.5)), Value(2.1)}), listed({Value(a2_63016), Value(2.8)}), listed({Value((a2_63016 + 1.5)), Value(2.1)})}), ({ const Value t143482 = T4_63009; ({ const Value t143483[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t143482, NM(197), SITE(95827), t143483, uint32_t(1)); }); })}; invoke(t143480, NM(203), SITE(95828), t143481, uint32_t(2)); }); });
if (less(({ const Value t143484[] = {K_63007, ({ Value t143485 = get(i_63008, NM(72), SITE(95829)); add(t143485, Value(e_63015)); })}; call(G.day10_1819, undefined, t143484, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t143486 = K_63007; ({ const Value t143487[] = {({ Value t143488 = get(i_63008, NM(81), SITE(95830)); add(t143488, Value((num(get(P14_63011, NM(85), SITE(95831))) * (a2_63016 - 0.8)))); }), Value((num(get(i_63008, NM(74), SITE(95832))) - 0.5)), ({ Obj* t143489 = object(5); copyInto(t143489, ({ const Value t143490 = K_63007; ({ const Value t143491[] = {({ Value t143492 = get(i_63008, NM(72), SITE(95833)); add(t143492, Value(e_63015)); })}; invoke(t143490, NM(323), SITE(95834), t143491, uint32_t(1)); }); })); t143489->put(NM(84), TX(847)); t143489->put(NM(512), TX(1025)); t143489->put(NM(85), get(P14_63011, NM(85), SITE(95835))); t143489->put(NM(10), TX(606)); Value{t143489}; })}; invoke(t143486, NM(96), SITE(95836), t143487, uint32_t(3)); }); });
if (less(({ const Value t143493[] = {Value((e_63015 + 5.0))}; call(r_63010, undefined, t143493, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t143494 = K_63007; ({ const Value t143495[] = {({ Value t143496 = get(i_63008, NM(81), SITE(95837)); add(t143496, Value((num(get(P14_63011, NM(85), SITE(95838))) * (a2_63016 + 0.9)))); }), Value((num(get(i_63008, NM(74), SITE(95839))) - 0.5)), ({ Obj* t143497 = object(4); copyInto(t143497, ({ const Value t143498 = K_63007; ({ const Value t143499[] = {add(({ Value t143500 = get(i_63008, NM(72), SITE(95840)); add(t143500, Value(e_63015)); }), Value(4.0))}; invoke(t143498, NM(323), SITE(95841), t143499, uint32_t(1)); }); })); t143497->put(NM(84), TX(847)); t143497->put(NM(512), TX(1025)); t143497->put(NM(85), Value((-num(get(P14_63011, NM(85), SITE(95842)))))); Value{t143497}; })}; invoke(t143494, NM(96), SITE(95843), t143495, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// hills2 73077
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value X_63770 = c[0]; Value z_63771 = c[1]; Value base9_63772 = c[2]; Value k_63773 = c[3]; Value sd_63774 = c[4]; 
Value n3_63775 = ({ const Value t145685[] = {sd_63774, k_63773, X_63770, z_63771}; call(G.roll2_2067, undefined, t145685, uint32_t(4)); }); double off3_63776 = Jmax(0.0, (num(z_63771) - 45.0));
return Value((num(({ Value t145692 = ({ Value t145689 = add(base9_63772, Value(((num(({ const Value t145686[] = {Value(off3_63776), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t145686, uint32_t(3)); })) * 7.0) * num(n3_63775)))); add(t145689, Value(({ Value t145688 = ({ const Value t145687[] = {z_63771, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t145687, uint32_t(3)); }); (num(t145688) * (16.0 + (74.0 * num(add(n3_63775, Value(0.2)))))); }))); }); add(t145692, Value(({ Value t145691 = ({ const Value t145690[] = {z_63771, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t145690, uint32_t(3)); }); (num(t145691) * (120.0 + (330.0 * num(n3_63775)))); }))); })) - 1.2));
}
// function 74475
Value w10326(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_63925 = c.fn->held_()[0]; const Value S37_63924 = c.fn->held_()[1]; const Value mat5_63926 = c.fn->held_()[2];   
(void)({ const Value t145983 = P14_63925; ({ const Value t145984[] = {({ const Value t145985 = global(NM(126), SITE(97298)); ({ const Value t145986[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10327, "", 2, {S37_63924}, 2))}; invoke(t145985, NM(127), SITE(97299), t145986, uint32_t(2)); }); }), ({ const Value t145987[] = {listed({Value(158.0), Value(160.0), Value(84.0)})}; call(mat5_63926, undefined, t145987, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_63924, NM(191), SITE(97300))))))}; invoke(t145983, NM(205), SITE(97301), t145984, uint32_t(3)); }); });
(void)({ const Value t145988 = P14_63925; ({ const Value t145989[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t145990[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_63926, undefined, t145990, uint32_t(1)); })}; invoke(t145988, NM(204), SITE(97302), t145989, uint32_t(5)); }); });
(void)({ const Value t145991 = S37_63924; ({ const Value t145992[] = {Value((-1.3)), made(SHAPE(1616), {Value(0.1), TX(608), Value(1.0)})}; invoke(t145991, NM(96), SITE(97303), t145992, uint32_t(2)); }); });
(void)({ const Value t145993[] = {S37_63924, Value(2.6), Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.sit_2091, undefined, t145993, uint32_t(4)); });
return undefined;
}
// bread 74485
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63932 = c[0]; 
const Value t145995 = S37_63932; needObject(t145995); Value P14_63933 = get(t145995, NM(601), SITE(97305)); Value mat5_63934 = get(t145995, NM(197), SITE(97306)); Value K_63935 = get(t145995, NM(956), SITE(97307)); Value q2_63936 = ({ Value t145996 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t145996, Jmod(num(get(S37_63932, NM(78), SITE(97308))), 3.0)); });
(void)({ const Value t145997[] = {S37_63932, Value(0.0), Value(1.7), q2_63936}; call(G.cart_2095, undefined, t145997, uint32_t(4)); });
(void)({ const Value t145998 = P14_63933; ({ const Value t145999[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t146000 = K_63935; ({ const Value t146001[] = {({ const Value t146002 = K_63935; ({ const Value t146003[] = {({ const Value t146004 = get(K_63935, NM(190), SITE(97309)); ({ const Value t146005[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t146004, NM(229), SITE(97310), t146005, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t146006 = (0.75 * num(get(S37_63932, NM(180), SITE(97311)))); (t146006 * num(get(S37_63932, NM(892), SITE(97312)))); }))}; invoke(t146002, NM(189), SITE(97313), t146003, uint32_t(3)); }); }), Value(0.75)}; invoke(t146000, NM(188), SITE(97314), t146001, uint32_t(2)); }); })}; invoke(t145998, NM(204), SITE(97315), t145999, uint32_t(5)); }); });
(void)({ const Value t146007 = P14_63933; ({ const Value t146008[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t146009[] = {q2_63936}; call(mat5_63934, undefined, t146009, uint32_t(1)); })}; invoke(t146007, NM(204), SITE(97316), t146008, uint32_t(5)); }); });
(void)({ const Value t146010 = P14_63933; ({ const Value t146011[] = {(truthy(get(S37_63932, NM(2818), SITE(97317))) ? TX(7356) : TX(7357)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t146012 = K_63935; ({ const Value t146013[] = {G.WHITE11_1876, Value(0.95)}; invoke(t146012, NM(188), SITE(97318), t146013, uint32_t(2)); }); })}; invoke(t146010, NM(60), SITE(97319), t146011, uint32_t(5)); }); });
(void)({ const Value t146014 = S37_63932; ({ const Value t146015[] = {Value(function(w10329, "", 0, {P14_63933, mat5_63934, S37_63932}, 2))}; invoke(t146014, NM(1003), SITE(97320), t146015, uint32_t(1)); }); });
(void)({ const Value t146016[] = {S37_63932, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_2093, undefined, t146016, uint32_t(2)); });
(void)({ const Value t146017 = S37_63932; ({ const Value t146018[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t146017, NM(1509), SITE(97321), t146018, uint32_t(3)); }); });
return undefined;
}
// flat4 74843
Value w10386(const Call& c) { Globals& G = *now_; (void)c;     Value X_64144 = c[0]; Value z_64145 = c[1]; Value base9_64146 = c[2]; Value k_64147 = c[3]; Value sd_64148 = c[4]; 
Value n3_64149 = ({ const Value t146560[] = {sd_64148, k_64147, X_64144, Value(((num(z_64145) * 0.42) + 230.0)), Value(((num(z_64145) * 0.15) + 70.0)), Value(((num(z_64145) * 0.05) + 22.0))}; call(G.N3_2123, undefined, t146560, uint32_t(6)); }); double low9_64150 = ({ double t146561 = (num(base9_64146) - 0.9); (t146561 + ((Jmin(num(z_64145), 900.0) * 0.0012) * num(n3_64149))); });
if (less(z_64145, Value(3000.0), 0)) {
return Value(low9_64150);
}
Value on13_64151 = ({ const Value t146562[] = {({ const Value t146563[] = {sd_64148, add(k_64147, Value(160.0)), Value((num(X_64144) / 13000.0))}; call(G.noise_30, undefined, t146563, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_28, undefined, t146562, uint32_t(3)); }); Value r_64152 = ({ const Value t146564[] = {sd_64148, add(k_64147, Value(100.0)), X_64144, Value(((num(z_64145) * 0.3) + 900.0))}; call(G.ridge4_2124, undefined, t146564, uint32_t(4)); });
return Value((low9_64150 + ({ double t146566 = (num(on13_64151) * (less(z_64145, Value(5000.0), 0) ? 60.0 : (less(z_64145, Value(9000.0), 0) ? 190.0 : (less(z_64145, Value(20000.0), 0) ? 520.0 : 980.0)))); (t146566 * ({ double t146565 = (0.25 + ((0.6 * num(r_64152)) * num(r_64152))); (t146565 + (0.3 * num(n3_64149))); })); })));
}
// function 74866
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64180 = c.fn->held_()[0]; const Value X_64176 = c.fn->held_()[1];  Value q2_64188 = c[0]; 
return ({ const Value t146605[] = {({ const Value t146606[] = {sd_64180, Value(610.0), Value((num(add(X_64176, q2_64188)) / 1700.0))}; call(G.noise_30, undefined, t146606, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t146605, uint32_t(3)); });
}
// mangrove 75818
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64349 = c[0]; 
Value m3_64350 = Value(array());
{ double i_64352 = 0.0;
for (; (i_64352 < 7.0); (i_64352 = (i_64352 + 1.0))) {
{
double u_64353 = (((i_64352 / 6.0) * 2.0) - 1.0);
(void)({ const Value t146828 = m3_64350; ({ const Value t146829[] = {({ const Value t146830[] = {Value(({ double t146831 = (num(s2_64349) * 7.0); (t146831 + i_64352); })), Value((u_64353 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_64353 * u_64353)))) + (0.06 * num(({ const Value t146832[] = {s2_64349, Value(i_64352)}; call(G.hash_29, undefined, t146832, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_1930, undefined, t146830, uint32_t(7)); })}; invoke(t146828, NM(5), SITE(97782), t146829, uint32_t(1)); }); });
}
} }
(void)({ const Value t146833 = m3_64350; ({ const Value t146834[] = {({ const Value t146835[] = {Value((num(s2_64349) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_1930, undefined, t146835, uint32_t(7)); })}; invoke(t146833, NM(5), SITE(97783), t146834, uint32_t(1)); }); });
{ double i_64354 = 0.0;
for (; (i_64354 < 9.0); (i_64354 = (i_64354 + 1.0))) {
{
double x_64355 = ((((i_64354 / 8.0) * 2.0) - 1.0) * 0.6); double k_64356 = (0.06 * (num(({ const Value t146837[] = {s2_64349, Value(i_64354), Value(2.0)}; call(G.hash_29, undefined, t146837, uint32_t(3)); })) - 0.5));
(void)({ const Value t146838 = m3_64350; ({ const Value t146839[] = {listed({listed({Value((x_64355 * 0.7)), Value(0.5)}), listed({Value(((x_64355 * 0.95) + k_64356)), Value(0.24)}), listed({Value(((x_64355 * 1.05) + k_64356)), Value(0.0)}), listed({Value((((x_64355 * 1.05) + k_64356) + 0.022)), Value(0.0)}), listed({Value((((x_64355 * 0.95) + k_64356) + 0.024)), Value(0.25)}), listed({Value(((x_64355 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t146838, NM(5), SITE(97784), t146839, uint32_t(1)); }); });
}
} }
Value g_64351 = ({ const Value t146840[] = {m3_64350}; call(G.many3_1926, undefined, t146840, uint32_t(1)); });
(void)({ const double t146841 = 12.0; set(g_64351, NM(1392), Value(t146841), SITE(97785)); t146841; });
(void)({ const Value t146842 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_64351, NM(305), t146842, SITE(97786)); t146842; });
return g_64351;
}
// function 76191
Value w10466(const Call& c) { (void)c;     Value __64410 = c[0]; Value s2_64411 = c[1]; 
return ({ const Value t146931 = global(NM(126), SITE(97809)); ({ const Value t146932[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10467, "", 2, {s2_64411}, 2))}; invoke(t146931, NM(127), SITE(97810), t146932, uint32_t(2)); }); });
}
// q2 76281
Value f10471(Value z_64455, Value x_64456, Value h4_64457, Value K_64441, Value i_64442) { 
return listed({({ const Value t147105 = K_64441; ({ const Value t147106[] = {add(get(i_64442, NM(81), SITE(97905)), x_64456), z_64455}; invoke(t147105, NM(260), SITE(97906), t147106, uint32_t(2)); }); }), ({ const Value t147107 = K_64441; ({ const Value t147108[] = {h4_64457, z_64455}; invoke(t147107, NM(261), SITE(97907), t147108, uint32_t(2)); }); })});
}
// g 76895
double f10521(double u_64878) { 
return (std::sin((((u_64878 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// guardtower 77167
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value K_65042 = c[0]; Value q2_65043 = c[1]; Value T4_65044 = c[2]; 
const Value t149077 = T4_65044; needObject(t149077); Value r_65045 = get(t149077, NM(97), SITE(99078)); Value m3_65046 = get(t149077, NM(191), SITE(99079)); Value P14_65047 = ({ const Value t149078[] = {K_65042, T4_65044}; call(G.small5_2154, undefined, t149078, uint32_t(2)); }); Value f3_65048 = get(T4_65044, NM(134), SITE(99080)); Value a2_65049 = ({ Value t149080 = G.SHADE_2149; element(t149080, double(i32((num(({ const Value t149079[] = {Value(1.0)}; call(r_65045, undefined, t149079, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_65050 = ({ Value t149082 = G.PASTEL_2146; element(t149082, double(i32((num(({ const Value t149081[] = {Value(2.0)}; call(r_65045, undefined, t149081, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_65051 = (less(get(get(K_65042, NM(190), SITE(99081)), NM(179), SITE(99082)), Value(0.4), 0) && less(get(get(K_65042, NM(91), SITE(99083)), NM(69), SITE(99084)), Value(0.4), 0));
(void)({ const Value t149083 = T4_65044; ({ const Value t149084[] = {get(T4_65044, NM(0), SITE(99085)), get(T4_65044, NM(33), SITE(99086)), Value(2.4)}; invoke(t149083, NM(281), SITE(99087), t149084, uint32_t(3)); }); });
(void)({ const Value t149085 = P14_65047; ({ const Value t149086[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t149087[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_65048, undefined, t149087, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_65046))))}; invoke(t149085, NM(205), SITE(99088), t149086, uint32_t(3)); }); });
(void)({ const Value t149088 = P14_65047; ({ const Value t149089[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t149090[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_65048, undefined, t149090, uint32_t(1)); })}; invoke(t149088, NM(204), SITE(99089), t149089, uint32_t(5)); }); });
(void)({ const Value t149091 = P14_65047; ({ const Value t149092[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t149093[] = {b_65050}; call(f3_65048, undefined, t149093, uint32_t(1)); })}; invoke(t149091, NM(204), SITE(99090), t149092, uint32_t(5)); }); });
{ double e_65052 = 0.0;
for (; (e_65052 < 3.0); (e_65052 = (e_65052 + 1.0))) {
(void)({ const Value t149095 = P14_65047; ({ const Value t149096[] = {Value(((-1.3) + (e_65052 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t149097[] = {a2_65049}; call(f3_65048, undefined, t149097, uint32_t(1)); }), Value(false)}; invoke(t149095, NM(204), SITE(99091), t149096, uint32_t(6)); }); });
} }
(void)({ const Value t149098 = P14_65047; ({ const Value t149099[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t149100 = K_65042; ({ const Value t149101[] = {({ const Value t149102 = K_65042; ({ const Value t149103[] = {({ const Value t149104 = get(K_65042, NM(190), SITE(99092)); ({ const Value t149105[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t149104, NM(229), SITE(99093), t149105, uint32_t(1)); }); }), get(get(K_65042, NM(190), SITE(99094)), NM(62), SITE(99095)), Value(0.3)}; invoke(t149102, NM(189), SITE(99096), t149103, uint32_t(3)); }); })}; invoke(t149100, NM(188), SITE(99097), t149101, uint32_t(1)); }); }), Value(true)}; invoke(t149098, NM(204), SITE(99098), t149099, uint32_t(6)); }); });
if (less(({ const Value t149106[] = {Value(3.0)}; call(r_65045, undefined, t149106, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t149107 = P14_65047; ({ const Value t149108[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t149109[] = {a2_65049}; call(f3_65048, undefined, t149109, uint32_t(1)); })}; invoke(t149107, NM(203), SITE(99099), t149108, uint32_t(2)); }); });
 } else { (void)({ const Value t149110 = P14_65047; ({ const Value t149111[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t149112[] = {a2_65049}; call(f3_65048, undefined, t149112, uint32_t(1)); })}; invoke(t149110, NM(203), SITE(99100), t149111, uint32_t(2)); }); });
 }
(void)({ const Value t149113 = P14_65047; ({ const Value t149114[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_65044, NM(196), SITE(99101))}; invoke(t149113, NM(205), SITE(99102), t149114, uint32_t(2)); }); });
(void)({ const Value t149115 = P14_65047; ({ const Value t149116[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_65042, NM(94), SITE(99103))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t149117[] = {(less(({ const Value t149118[] = {Value(4.0)}; call(r_65045, undefined, t149118, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(92.0), Value(150.0), Value(96.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_65048, undefined, t149117, uint32_t(1)); }), Value(false)}; invoke(t149115, NM(203), SITE(99104), t149116, uint32_t(3)); }); });
if (day_2_65051) {
{
const Value t149123 = listOf(listed({({ const Value t149119 = P14_65047; ({ const Value t149120[] = {Value(1.7)}; invoke(t149119, NM(76), SITE(99105), t149120, uint32_t(1)); }); }), ({ const Value t149121 = P14_65047; ({ const Value t149122[] = {Value(1.8)}; invoke(t149121, NM(198), SITE(99106), t149122, uint32_t(1)); }); })})); Value x_65053 = element(t149123, 0.0); Value y_65054 = element(t149123, 1.0);
(void)({ x_65053; undefined; });
(void)({ y_65054; undefined; });
(void)({ const Value t149124 = P14_65047; ({ const Value t149125[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t149126[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_65048, undefined, t149126, uint32_t(1)); }), Value(false)}; invoke(t149124, NM(204), SITE(99107), t149125, uint32_t(6)); }); });
(void)({ const Value t149127 = P14_65047; ({ const Value t149128[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t149129[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_65048, undefined, t149129, uint32_t(1)); }), Value(false)}; invoke(t149127, NM(207), SITE(99108), t149128, uint32_t(5)); }); });
}
}
(void)({ const Value t149130 = P14_65047; ({ const Value t149131[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t149132[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_65048, undefined, t149132, uint32_t(1)); })}; invoke(t149130, NM(203), SITE(99109), t149131, uint32_t(2)); }); });
return undefined;
}
// whitebirds 77533
Value w10580(const Call& c) { (void)c;     Value K_65342 = c[0]; Value q2_65343 = c[1]; Value T4_65344 = c[2]; 
double n3_65345 = (5.0 + double(i32((num(({ const Value t149916 = T4_65344; ({ const Value t149917[] = {Value(1.0)}; invoke(t149916, NM(97), SITE(99639), t149917, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_65346 = 0.0;
for (; (j_65346 < n3_65345); (j_65346 = (j_65346 + 1.0))) {
(void)({ const Value t149919 = K_65342; ({ const Value t149920[] = {(less(({ const Value t149921 = T4_65344; ({ const Value t149922[] = {Value((40.0 + j_65346))}; invoke(t149921, NM(97), SITE(99640), t149922, uint32_t(1)); }); }), Value(0.7), 0) ? TX(7284) : TX(546)), ({ Value t149925 = get(q2_65343, NM(81), SITE(99641)); add(t149925, Value(((num(({ const Value t149923 = T4_65344; ({ const Value t149924[] = {Value((3.0 + j_65346))}; invoke(t149923, NM(97), SITE(99642), t149924, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t149928 = get(q2_65343, NM(74), SITE(99643)); (num(t149928) - (3.0 * num(({ const Value t149926 = T4_65344; ({ const Value t149927[] = {Value((14.0 + j_65346))}; invoke(t149926, NM(97), SITE(99644), t149927, uint32_t(1)); }); })))); })), made(SHAPE(1474), {Value((less(({ const Value t149929 = T4_65344; ({ const Value t149930[] = {Value((24.0 + j_65346))}; invoke(t149929, NM(97), SITE(99645), t149930, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7539)})}; invoke(t149919, NM(914), SITE(99646), t149920, uint32_t(4)); }); });
} }
return undefined;
}
// tortoise 77615
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_65421 = c[0]; Value q2_65422 = c[1]; Value T4_65423 = c[2]; 
const Value t150130 = listOf(({ const Value t150129[] = {get(K_65421, NM(94), SITE(99792)), Value(0.06), Value(3.0)}; call(G.turn_2186, undefined, t150129, uint32_t(3)); })); Value at11_65424 = element(t150130, 0.0); Value dir_65425 = element(t150130, 1.0);
(void)({ const Value t150131 = K_65421; ({ const Value t150132[] = {TX(1001), add(get(q2_65422, NM(81), SITE(99793)), at11_65424), get(q2_65422, NM(74), SITE(99794)), made(SHAPE(1669), {dir_65425, TX(291), Value(1.7)})}; invoke(t150131, NM(914), SITE(99795), t150132, uint32_t(4)); }); });
return undefined;
}
// PT3 78111
Value w10622(const Call& c) { Globals& G = *now_; (void)c;     Value K_65571 = c[0]; Value i_65572 = c[1]; Value T4_65573 = c[2]; Value t150614 = c[3]; if (t150614.undef()) t150614 = Value(1.0); Value dir_65574 = t150614; 
(void)({ const double t150615 = 0.9; set(get(K_65571, NM(99), SITE(100132)), NM(135), Value(t150615), SITE(100133)); t150615; });
return ({ const Value t150616[] = {K_65571, get(T4_65573, NM(76), SITE(100134)), add(({ const Value t150617 = K_65571; ({ const Value t150618[] = {({ const Value t150619 = get(K_65571, NM(90), SITE(100135)); ({ const Value t150620[] = {get(i_65572, NM(81), SITE(100136))}; invoke(t150619, NM(338), SITE(100137), t150620, uint32_t(1)); }); }), get(i_65572, NM(74), SITE(100138))}; invoke(t150617, NM(261), SITE(100139), t150618, uint32_t(2)); }); }), Value(2.0)), get(T4_65573, NM(191), SITE(100140)), get(T4_65573, NM(195), SITE(100141)), dir_65574}; call(G.pen4_1916, undefined, t150616, uint32_t(6)); });
}
// function 78759
Value w10653(const Call& c) { (void)c;   const Value a2_65728 = c.fn->held_()[0]; const Value b_65729 = c.fn->held_()[1]; const Value n3_65730 = c.fn->held_()[2]; const Value y02_65731 = c.fn->held_()[3]; const Value y12_65732 = c.fn->held_()[4];  Value __65733 = c[0]; Value e_65734 = c[1]; 
return listed({listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y02_65731}), listed({add(a2_65728, Value((((num(b_65729) - num(a2_65728)) * num(e_65734)) / num(n3_65730)))), y12_65732})});
}
// function 78932
Value w10668(const Call& c) { (void)c;     Value __65858 = c[0]; Value e_65859 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_65859), 4.0) * 5.5))), Value(((num(e_65859) * 3.4) + 2.0))});
}
// ring5 79785
Value f10750(double k_66459, double R3_66448, double H5_66449) { 
return listed({({ const Value t153311 = global(NM(126), SITE(101541)); ({ const Value t153312[] = {made(SHAPE(9), {Value(49.0)}), Value(function(w10751, "", 2, {Value(k_66459), Value(R3_66448), Value(H5_66449)}, 2))}; invoke(t153311, NM(127), SITE(101542), t153312, uint32_t(2)); }); })});
}
// key 80607
Value w10841(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66928 = c[0]; Value k_66929 = c[1]; Value X_66930 = c[2]; Value z_66931 = c[3]; Value share6_66932 = c[4]; 
return Value((num(({ Value t154618 = ({ const Value t154616[] = {sd_66928, add(k_66929, Value(200.0)), Value((num(X_66930) / ((num(z_66931) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t154616, uint32_t(3)); }); add(t154618, Value((0.35 * num(({ const Value t154617[] = {sd_66928, add(k_66929, Value(240.0)), Value((num(X_66930) / ((num(z_66931) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t154617, uint32_t(3)); }))))); })) - num(share6_66932)));
}
// function 81476
Value w10896(const Call& c) { Globals& G = *now_; (void)c;   const Value k_67022 = c.fn->held_()[0]; const Value f3_67023 = c.fn->held_()[1]; const Value memo2_67011 = c.fn->held_()[2];  Value K_67024 = c[0]; Value q2_67025 = c[1]; Value T4_67026 = c[2]; 
if (truthy(({ const Value t154700 = ({ const bool t154699 = (less(get(q2_67025, NM(74), SITE(102356)), Value(58.0), 1) && !truthy(({ const Value t154694 = get(G.florida_2307, NM(1401), SITE(102357)); ({ const Value t154695[] = {k_67022}; invoke(t154694, NM(10), SITE(102358), t154695, uint32_t(1)); }); }))); !t154699 ? Value(t154699) : ({ const Value t154698 = get(({ Value t154696 = get(K_67024, NM(344), SITE(102359)); element(t154696, get(K_67024, NM(345), SITE(102360))); }), NM(2826), SITE(102361)); truthy(t154698) ? t154698 : get(({ Value t154697 = get(K_67024, NM(344), SITE(102362)); element(t154697, get(K_67024, NM(347), SITE(102363))); }), NM(2826), SITE(102364)); }); }); !truthy(t154700) ? t154700 : Value(!truthy(f10894(K_67024, q2_67025, memo2_67011))); }))) {
return undefined;
}
(void)({ const Value t154701[] = {K_67024, q2_67025, T4_67026}; call(f3_67023, undefined, t154701, uint32_t(3)); });
return undefined;
}
// function 81855
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67123 = c[0]; const Value t154841 = c[1]; needObject(t154841); Value put5_67124 = get(t154841, NM(421), SITE(102488)); Value seed2_67125 = get(t154841, NM(72), SITE(102489)); 
Value q2_67126 = ({ const Value t154842[] = {seed2_67125, Value(7004.0), get(c2_67123, NM(1), SITE(102490))}; call(G.hash_29, undefined, t154842, uint32_t(3)); }); Value what_67127 = (less(q2_67126, get(G.RARE_2337, NM(2003), SITE(102493)), 0) ? TX(7680) : (less(q2_67126, ({ Value t154843 = get(G.RARE_2337, NM(2003), SITE(102491)); add(t154843, get(G.RARE_2337, NM(2828), SITE(102492))); }), 0) ? TX(75) : TX(26)));
if (truthy(({ const Value t154844 = what_67127; !truthy(t154844) ? t154844 : Value(less(get(c2_67123, NM(190), SITE(102494)), Value(6000.0), 1)); }))) {
(void)({ const Value t154845[] = {TX(159), Value(({ Value t154848 = get(c2_67123, NM(190), SITE(102495)); (num(t154848) * num(({ const Value t154846[] = {Value(0.34), Value(0.66), ({ const Value t154847[] = {seed2_67125, Value(7005.0), get(c2_67123, NM(1), SITE(102496))}; call(G.hash_29, undefined, t154847, uint32_t(3)); })}; call(G.mix_26, undefined, t154846, uint32_t(3)); }))); })), made(SHAPE(1687), {what_67127, Value(Jround(num((equal(what_67127, TX(7680)) ? ({ const Value t154849[] = {Value(300.0), Value(400.0), ({ const Value t154850[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102497))}; call(G.hash_29, undefined, t154850, uint32_t(3)); })}; call(G.mix_26, undefined, t154849, uint32_t(3)); }) : ({ const Value t154851[] = {Value(900.0), Value(1300.0), ({ const Value t154852[] = {seed2_67125, Value(7006.0), get(c2_67123, NM(1), SITE(102498))}; call(G.hash_29, undefined, t154852, uint32_t(3)); })}; call(G.mix_26, undefined, t154851, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t154853[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102499))}; call(G.hash_29, undefined, t154853, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154845, uint32_t(3)); });
}
if ((equal(what_67127, TX(75)) && less(({ const Value t154854[] = {seed2_67125, Value(7008.0), get(c2_67123, NM(1), SITE(102500))}; call(G.hash_29, undefined, t154854, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t154855[] = {TX(159), ({ Value t154859 = add(get(({ const Value t154856 = get(c2_67123, NM(413), SITE(102501)); ({ const Value t154857[] = {Value((-1.0))}; invoke(t154856, NM(6), SITE(102502), t154857, uint32_t(1)); }); }), NM(0), SITE(102503)), Value(150.0)); add(t154859, Value((200.0 * num(({ const Value t154858[] = {seed2_67125, Value(7009.0), get(c2_67123, NM(1), SITE(102504))}; call(G.hash_29, undefined, t154858, uint32_t(3)); }))))); }), made(SHAPE(1687), {TX(7681), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t154860[] = {seed2_67125, Value(7007.0), get(c2_67123, NM(1), SITE(102505))}; call(G.hash_29, undefined, t154860, uint32_t(3)); }))))), TX(26), Value(true)})}; call(put5_67124, undefined, t154855, uint32_t(3)); });
}
return undefined;
}
// L2 82201
double f10973(double u_67346, Value w_67337) { 
return ({ double t155240 = ((-num(w_67337)) / 2.0); (t155240 + ((num(w_67337) * 0.5) * Jpow(u_67346, 2.2))); });
}
// r 82576
Value f11015(double i_67639, Value sd_67626, Box* s2_67629) { Globals& G = *now_; 
return ({ const Value t155821[] = {add(sd_67626, Value((num(s2_67629->v) * 11.0))), Value(63.0), Value(i_67639)}; call(G.hash_29, undefined, t155821, uint32_t(3)); });
}
// function 82749
Value w11037(const Call& c) { (void)c;     Value p_67718 = c[0]; Value i_67719 = c[1]; 
return (equal(i_67719, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_67718);
}
// easel 82775
Value w11040(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67727 = c[0]; 
(void)({ const Value t156063 = B8_67727; ({ const Value t156064[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST_2397, Value(0.05)}; invoke(t156063, NM(195), SITE(103046), t156064, uint32_t(3)); }); });
(void)({ const Value t156065 = B8_67727; ({ const Value t156066[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE17_2377, Value(0.4)}; invoke(t156065, NM(204), SITE(103047), t156066, uint32_t(6)); }); });
(void)({ const Value t156067 = B8_67727; ({ const Value t156068[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t156067, NM(204), SITE(103048), t156068, uint32_t(6)); }); });
(void)({ const Value t156069 = B8_67727; ({ const Value t156070[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t156069, NM(204), SITE(103049), t156070, uint32_t(6)); }); });
(void)({ const Value t156071 = B8_67727; ({ const Value t156072[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t156071, NM(207), SITE(103050), t156072, uint32_t(4)); }); });
return undefined;
}
// function 84633
Value w11150(const Call& c) { (void)c;   const Value K_68094 = c.fn->held_()[0];  Value h4_68096 = c[0]; 
return Value((({ Value t156846 = get(K_68094, NM(88), SITE(103606)); less(t156846, add(get(h4_68096, NM(100), SITE(103607)), Value(14.0)), 1); }) && ({ Value t156847 = get(K_68094, NM(89), SITE(103608)); less(t156847, Value((num(get(h4_68096, NM(169), SITE(103609))) - 14.0)), 0); })));
}
// function 86351
Value w11239(const Call& c) { (void)c;   const Value K_68451 = c.fn->held_()[0]; const Value i_68452 = c.fn->held_()[1];  Value q2_68479 = c[0]; 
return ({ const Value t157862 = get(K_68451, NM(62), SITE(104180)); ({ const Value t157863[] = {q2_68479, Value((num(get(i_68452, NM(74), SITE(104181))) - 6.0))}; invoke(t157862, NM(6), SITE(104182), t157863, uint32_t(2)); }); });
}
// golfer 87757
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_69088 = c[0]; Value q2_69089 = c[1]; Value T4_69090 = c[2]; 
const Value t159511 = K_69088; needObject(t159511); Value c2_69091 = get(t159511, NM(99), SITE(105139)); Value time_69092 = get(t159511, NM(94), SITE(105140)); double C3_69093 = 17.0; double u_69094 = Jmod(num(add(time_69092, Value((40.0 * num(({ const Value t159512 = q2_69089; ({ const Value t159513[] = {Value(1.0)}; invoke(t159512, NM(97), SITE(105141), t159513, uint32_t(1)); }); })))))), C3_69093); Value a2_69095 = ((u_69094 < 1.6) ? Value(2.6) : ((u_69094 < 1.9) ? ({ const Value t159514[] = {Value(2.6), Value((-1.0)), Value(((u_69094 - 1.6) / 0.3))}; call(G.mix_26, undefined, t159514, uint32_t(3)); }) : ((u_69094 < 4.0) ? Value((-1.0)) : ({ const Value t159515[] = {Value((-1.0)), Value(2.6), ({ const Value t159516[] = {Value(u_69094), Value(12.0), Value(14.0)}; call(G.ease_28, undefined, t159516, uint32_t(3)); })}; call(G.mix_26, undefined, t159515, uint32_t(3)); })))); double dir_69096 = (less(({ const Value t159517 = q2_69089; ({ const Value t159518[] = {Value(2.0)}; invoke(t159517, NM(97), SITE(105142), t159518, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t159519[] = {K_69088, get(q2_69089, NM(81), SITE(105143)), get(q2_69089, NM(74), SITE(105144)), made(SHAPE(1661), {Value(dir_69096), TX(1321), listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_69095) - 1.2)))))})})}; call(G.who_2584, undefined, t159519, uint32_t(4)); });
Value P14_69097 = ({ const Value t159520[] = {K_69088, get(T4_69090, NM(0), SITE(105145)), get(T4_69090, NM(33), SITE(105146)), get(T4_69090, NM(191), SITE(105147)), get(T4_69090, NM(196), SITE(105148)), Value(dir_69096)}; call(G.pen4_1916, undefined, t159520, uint32_t(6)); }); Value h4_69098 = listed({Value((0.42 * std::cos((num(a2_69095) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_69095) - 1.2)))))}); Value e_69099 = (less(a2_69095, Value(0.0), 1) ? listed({Value((num(element(h4_69098, 0.0)) - 1.0)), add(element(h4_69098, 1.0), Value(0.5))}) : (((u_69094 < 1.9) || (u_69094 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_69098, 0.0), Value(0.9)), add(element(h4_69098, 1.0), Value(0.6))})));
(void)({ const Value t159521 = P14_69097; ({ const Value t159522[] = {listed({listed({h4_69098, (((u_69094 > 14.0) || (u_69094 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_69099)})}), null, Value(1.0)}; invoke(t159521, NM(205), SITE(105149), t159522, uint32_t(3)); }); });
(void)({ const Value t159525 = ({ const Value t159523 = K_69088; ({ const Value t159524[] = {G.WHITE22_2564, Value(0.95)}; invoke(t159523, NM(188), SITE(105150), t159524, uint32_t(2)); }); }); set(c2_69091, NM(49), t159525, SITE(105151)); t159525; });
if (((u_69094 < 1.8) || (u_69094 > 13.4))) {
(void)({ const Value t159526 = c2_69091; ({ const Value t159527[] = {Value((num(({ const Value t159528 = P14_69097; ({ const Value t159529[] = {Value(0.72)}; invoke(t159528, NM(76), SITE(105152), t159529, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159530 = P14_69097; ({ const Value t159531[] = {Value(0.1)}; invoke(t159530, NM(198), SITE(105153), t159531, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159526, NM(235), SITE(105154), t159527, uint32_t(4)); }); });
} else {
{
double t_69100 = (u_69094 - 1.8); double x_69101 = (0.7 + (11.0 * t_69100)); double y_69102 = ((9.0 * t_69100) - ((0.81 * t_69100) * t_69100));
if ((y_69102 > 0.0)) {
(void)({ const Value t159532 = c2_69091; ({ const Value t159533[] = {Value((num(({ const Value t159534 = P14_69097; ({ const Value t159535[] = {Value(x_69101)}; invoke(t159534, NM(76), SITE(105155), t159535, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t159536 = P14_69097; ({ const Value t159537[] = {Value(y_69102)}; invoke(t159536, NM(198), SITE(105156), t159537, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t159532, NM(235), SITE(105157), t159533, uint32_t(4)); }); });
}
}
}
(void)({ const Value t159538 = P14_69097; ({ const Value t159539[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(2.6)})})}), null, Value(1.0)}; invoke(t159538, NM(205), SITE(105158), t159539, uint32_t(3)); }); });
(void)({ const Value t159540 = P14_69097; ({ const Value t159541[] = {listed({listed({Value(24.0), Value(2.6)}), listed({Value(25.4), Value(2.2)}), listed({Value(24.0), Value(1.8)})}), ({ const Value t159542 = T4_69090; ({ const Value t159543[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t159542, NM(134), SITE(105159), t159543, uint32_t(1)); }); })}; invoke(t159540, NM(203), SITE(105160), t159541, uint32_t(2)); }); });
return undefined;
}
// snow 88090
Value w11371(const Call& c) { (void)c;      
return Value(9000.0);
}
// onsenhotel 91847
Value w11582(const Call& c) { Globals& G = *now_; (void)c;     Value K_70499 = c[0]; Value i_70500 = c[1]; Value T4_70501 = c[2]; 
Value P14_70502 = ({ const Value t162410[] = {K_70499, T4_70501}; call(G.at6_2743, undefined, t162410, uint32_t(2)); }); Value f3_70503 = ({ const Value t162411[] = {K_70499}; call(G.near6_1913, undefined, t162411, uint32_t(1)); }); Value s2_70504 = get(i_70500, NM(72), SITE(106613)); const Value t162412 = K_70499; needObject(t162412); Value L2_70505 = get(t162412, NM(190), SITE(106614)); double fl_70506 = (7.0 + double(i32((num(({ const Value t162413 = T4_70501; ({ const Value t162414[] = {Value(1.0)}; invoke(t162413, NM(97), SITE(106615), t162414, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double h4_70507 = (fl_70506 * 3.2);
(void)({ const Value t162415 = P14_70502; ({ const Value t162416[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(h4_70507), ({ const Value t162417[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; call(f3_70503, undefined, t162417, uint32_t(1)); })}; invoke(t162415, NM(204), SITE(106616), t162416, uint32_t(5)); }); });
{ double e_70508 = 1.0;
for (; (e_70508 < fl_70506); (e_70508 = (e_70508 + 1.0))) {
{
(void)({ const Value t162419 = P14_70502; ({ const Value t162420[] = {Value((-17.3)), Value(((e_70508 * 3.2) + 0.2)), Value(34.6), Value(0.9), ({ const Value t162421[] = {listed({Value(206.0), Value(192.0), Value(168.0)})}; call(f3_70503, undefined, t162421, uint32_t(1)); }), Value(false)}; invoke(t162419, NM(204), SITE(106617), t162420, uint32_t(6)); }); });
}
} }
(void)({ const Value t162422[] = {K_70499, P14_70502, Value((-16.6)), Value(3.6), Value(33.2), Value((h4_70507 - 4.4)), Value(11.0), Value((fl_70506 - 1.0)), s2_70504, made(SHAPE(512), {Value(0.78), Value(0.44), Value(0.8)})}; call(G.panes4_2646, undefined, t162422, uint32_t(10)); });
(void)({ const Value t162423[] = {K_70499, P14_70502, Value(0.0), Value(34.0), Value(h4_70507), Value(2.6), ({ const Value t162424[] = {({ Value t162426 = G.TILE5_2731; element(t162426, ({ const Value t162425[] = {s2_70504, Value(3.0)}; call(G.mod2_2693, undefined, t162425, uint32_t(2)); })); })}; call(f3_70503, undefined, t162424, uint32_t(1)); }), made(SHAPE(1763), {Value(1.2), TX(145)})}; call(G.roof2_2648, undefined, t162423, uint32_t(8)); });
(void)({ const Value t162427[] = {K_70499, P14_70502, Value((-8.0)), Value((h4_70507 - 2.9)), Value(16.0), Value(2.6), ({ Value t162429 = listed({TX(7822), TX(7823), TX(7824), TX(7825)}); element(t162429, ({ const Value t162428[] = {s2_70504, Value(4.0)}; call(G.mod2_2693, undefined, t162428, uint32_t(2)); })); }), listed({Value(250.0), Value(246.0), Value(236.0)}), made(SHAPE(511), {listed({Value(150.0), Value(40.0), Value(40.0)}), Value(0.9)})}; call(G.plate2_2645, undefined, t162427, uint32_t(9)); });
(void)({ const Value t162430 = P14_70502; ({ const Value t162431[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(3.6), ({ const Value t162432 = K_70499; ({ const Value t162433[] = {({ const Value t162434 = K_70499; ({ const Value t162435[] = {({ const Value t162436 = L2_70505; ({ const Value t162437[] = {listed({Value(120.0), Value(100.0), Value(82.0)})}; invoke(t162436, NM(229), SITE(106618), t162437, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.2 + (0.65 * num(({ const Value t162438[] = {K_70499}; call(G.eve3_2639, undefined, t162438, uint32_t(1)); })))))}; invoke(t162434, NM(189), SITE(106619), t162435, uint32_t(3)); }); })}; invoke(t162432, NM(188), SITE(106620), t162433, uint32_t(1)); }); })}; invoke(t162430, NM(204), SITE(106621), t162431, uint32_t(5)); }); });
(void)({ const Value t162439 = P14_70502; ({ const Value t162440[] = {listed({listed({Value((-8.0)), Value(3.2)}), listed({Value((-7.0)), Value(4.4)}), listed({Value(7.0), Value(4.4)}), listed({Value(8.0), Value(3.2)})}), ({ const Value t162441[] = {element(G.TILE5_2731, 0.0)}; call(f3_70503, undefined, t162441, uint32_t(1)); })}; invoke(t162439, NM(203), SITE(106622), t162440, uint32_t(2)); }); });
(void)({ const Value t162442 = P14_70502; ({ const Value t162443[] = {listed({listed({listed({Value((-6.6)), Value(0.0)}), listed({Value((-6.6)), Value(3.2)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.2)})})}), ({ const Value t162444[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70503, undefined, t162444, uint32_t(1)); }), Value(2.0)}; invoke(t162442, NM(205), SITE(106623), t162443, uint32_t(3)); }); });
(void)({ const Value t162445[] = {K_70499, P14_70502, Value(13.0), Value((h4_70507 + 2.0)), Value(1.8), Value(12.0), Value(0.7), s2_70504}; call(G.steam_2688, undefined, t162445, uint32_t(8)); });
(void)({ const Value t162446[] = {K_70499, P14_70502, listed({listed({Value((-20.0)), Value(8.0), TX(2111)}), listed({Value(20.0), Value(7.0), TX(2150)}), listed({Value((-23.0)), Value(6.0), TX(2111)})}), s2_70504}; call(G.trees_2748, undefined, t162446, uint32_t(4)); });
(void)({ const Value t162447[] = {K_70499, Value((num(get(i_70500, NM(81), SITE(106624))) - 11.0)), Value((num(get(i_70500, NM(74), SITE(106625))) - 3.4)), TX(1707), Value(1.0), s2_70504}; call(G.park3_2746, undefined, t162447, uint32_t(6)); });
(void)({ const Value t162448 = K_70499; ({ const Value t162449[] = {add(get(i_70500, NM(81), SITE(106626)), Value(3.0)), Value((num(get(i_70500, NM(74), SITE(106627))) - 0.6)), ({ Obj* t162450 = object(3); copyInto(t162450, ({ const Value t162451 = K_70499; ({ const Value t162452[] = {s2_70504}; invoke(t162451, NM(323), SITE(106628), t162452, uint32_t(1)); }); })); t162450->put(NM(102), TX(7826)); t162450->put(NM(103), TX(7826)); Value{t162450}; })}; invoke(t162448, NM(96), SITE(106629), t162449, uint32_t(3)); }); });
return undefined;
}
// tetra 92253
Value w11617(const Call& c) { (void)c;     Value P14_70768 = c[0]; Value a2_70769 = c[1]; Value b_70770 = c[2]; Value q2_70771 = c[3]; Value t163328 = c[4]; if (t163328.undef()) t163328 = Value(1.0); Value k_70772 = t163328; 
(void)({ const Value t163329 = P14_70768; ({ const Value t163330[] = {listed({listed({Value((num(a2_70769) - (1.0 * num(k_70772)))), b_70770}), listed({Value((num(a2_70769) - (0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.28 * num(k_70772)))), add(b_70770, Value((1.6 * num(k_70772))))}), listed({add(a2_70769, Value((0.25 * num(k_70772)))), add(b_70770, Value((0.8 * num(k_70772))))}), listed({add(a2_70769, Value((0.55 * num(k_70772)))), add(b_70770, Value((0.15 * num(k_70772))))}), listed({add(a2_70769, Value((1.0 * num(k_70772)))), b_70770}), listed({add(a2_70769, Value((0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))}), listed({a2_70769, add(b_70770, Value((0.1 * num(k_70772))))}), listed({Value((num(a2_70769) - (0.8 * num(k_70772)))), Value((num(b_70770) - (0.4 * num(k_70772))))})}), q2_70771}; invoke(t163329, NM(203), SITE(107084), t163330, uint32_t(2)); }); });
return undefined;
}
// foxes 92291
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value K_70818 = c[0]; Value P14_70819 = c[1]; Value x_70820 = c[2]; Value d_70821 = c[3]; 
for (Walk t163412(listed({Value((-1.0)), Value(1.0)})); t163412.next();) { Value e_70822 = t163412.now();
{
Value a2_70823 = add(x_70820, Value((num(e_70822) * 1.5))); Value f3_70824 = ({ const Value t163414 = ({ const Value t163413[] = {K_70818}; call(G.near6_1913, undefined, t163413, uint32_t(1)); }); ({ const Value t163415[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t163414, undefined, t163415, uint32_t(1)); }); });
(void)({ const Value t163416 = P14_70819; ({ const Value t163417[] = {Value((num(a2_70823) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t163419 = ({ const Value t163418[] = {K_70818}; call(G.near6_1913, undefined, t163418, uint32_t(1)); }); ({ const Value t163420[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t163419, undefined, t163420, uint32_t(1)); }); })}; invoke(t163416, NM(204), SITE(107124), t163417, uint32_t(5)); }); });
(void)({ const Value t163421 = P14_70819; ({ const Value t163422[] = {listed({listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(0.9)}), listed({Value((num(a2_70823) - ((0.5 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({Value((num(a2_70823) - ((0.3 * num(e_70822)) * num(d_70821)))), Value(1.9)}), listed({Value((num(a2_70823) - ((0.16 * num(e_70822)) * num(d_70821)))), Value(1.5)}), listed({a2_70823, Value(1.7)}), listed({add(a2_70823, Value(((0.06 * num(e_70822)) * num(d_70821)))), Value(2.05)}), listed({add(a2_70823, Value(((0.14 * num(e_70822)) * num(d_70821)))), Value(1.94)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(2.04)}), listed({add(a2_70823, Value(((0.4 * num(e_70822)) * num(d_70821)))), Value(1.76)}), listed({add(a2_70823, Value(((0.2 * num(e_70822)) * num(d_70821)))), Value(1.6)}), listed({add(a2_70823, Value(((0.24 * num(e_70822)) * num(d_70821)))), Value(0.9)})}), f3_70824}; invoke(t163421, NM(203), SITE(107125), t163422, uint32_t(2)); }); });
(void)({ const Value t163423 = P14_70819; ({ const Value t163424[] = {Value((num(a2_70823) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t163426 = ({ const Value t163425[] = {K_70818}; call(G.near6_1913, undefined, t163425, uint32_t(1)); }); ({ const Value t163427[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t163426, undefined, t163427, uint32_t(1)); }); }), Value(false)}; invoke(t163423, NM(204), SITE(107126), t163424, uint32_t(6)); }); });
}
}
return undefined;
}
// pilgrims 92924
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value K_71197 = c[0]; Value q2_71198 = c[1]; Value T4_71199 = c[2]; 
(void)({ const Value t164443[] = {K_71197, q2_71198, T4_71199, Value((2.0 + double(i32((num(({ const Value t164444 = T4_71199; ({ const Value t164445[] = {Value(3.0)}; invoke(t164444, NM(97), SITE(107720), t164445, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w11687, "", 4, {K_71197, q2_71198, T4_71199}, 2))}; call(G.walkers3_2786, undefined, t164443, uint32_t(7)); });
return undefined;
}
// buskers 93140
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value K_71362 = c[0]; Value q2_71363 = c[1]; Value T4_71364 = c[2]; 
Value P14_71365 = ({ const Value t164966[] = {K_71362, T4_71364}; call(G.at7_2782, undefined, t164966, uint32_t(2)); }); Value f3_71366 = ({ const Value t164967[] = {K_71362}; call(G.near6_1913, undefined, t164967, uint32_t(1)); });
(void)({ const Value t164968 = T4_71364; ({ const Value t164969[] = {get(T4_71364, NM(0), SITE(108020)), get(T4_71364, NM(33), SITE(108021)), Value(1.2)}; invoke(t164968, NM(281), SITE(108022), t164969, uint32_t(3)); }); });
(void)({ const Value t164970 = K_71362; ({ const Value t164971[] = {get(q2_71363, NM(81), SITE(108023)), get(q2_71363, NM(74), SITE(108024)), ({ Obj* t164972 = object(3); copyInto(t164972, ({ const Value t164973 = K_71362; ({ const Value t164974[] = {get(q2_71363, NM(78), SITE(108025))}; invoke(t164973, NM(323), SITE(108026), t164974, uint32_t(1)); }); })); t164972->put(NM(84), TX(638)); t164972->put(NM(85), Value(1.0)); Value{t164972}; })}; invoke(t164970, NM(96), SITE(108027), t164971, uint32_t(3)); }); });
(void)({ const Value t164975 = P14_71365; ({ const Value t164976[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t164977[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_71366, undefined, t164977, uint32_t(1)); })}; invoke(t164975, NM(456), SITE(108028), t164976, uint32_t(2)); }); });
(void)({ const Value t164978 = P14_71365; ({ const Value t164979[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t164980[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_71366, undefined, t164980, uint32_t(1)); }), Value(1.4)}; invoke(t164978, NM(205), SITE(108029), t164979, uint32_t(3)); }); });
(void)({ const Value t164981 = P14_71365; ({ const Value t164982[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t164983[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_71366, undefined, t164983, uint32_t(1)); })}; invoke(t164981, NM(204), SITE(108030), t164982, uint32_t(5)); }); });
(void)({ const Value t164984 = P14_71365; ({ const Value t164985[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t164986[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_71366, undefined, t164986, uint32_t(1)); }), Value(0.9)}; invoke(t164984, NM(205), SITE(108031), t164985, uint32_t(3)); }); });
(void)({ const Value t164987[] = {K_71362, Value((num(get(q2_71363, NM(81), SITE(108032))) - 2.4)), Value((num(get(q2_71363, NM(74), SITE(108033))) - 0.2)), Value(3.0), get(q2_71363, NM(78), SITE(108034)), Value(2.0), made(SHAPE(171), {Value(1.0)})}; call(G.crowd_2745, undefined, t164987, uint32_t(7)); });
return undefined;
}
// drummers 93198
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value K_71400 = c[0]; Value q2_71401 = c[1]; Value T4_71402 = c[2]; 
Value f3_71403 = ({ const Value t165102[] = {K_71400}; call(G.near6_1913, undefined, t165102, uint32_t(1)); }); Value P14_71404 = ({ const Value t165103[] = {K_71400, T4_71402}; call(G.at7_2782, undefined, t165103, uint32_t(2)); });
(void)({ const Value t165104 = T4_71402; ({ const Value t165105[] = {get(T4_71402, NM(0), SITE(108124)), get(T4_71402, NM(33), SITE(108125)), Value(4.0)}; invoke(t165104, NM(281), SITE(108126), t165105, uint32_t(3)); }); });
{ double e_71405 = 0.0;
for (; (e_71405 < 3.0); (e_71405 = (e_71405 + 1.0))) {
{
double a2_71406 = ((e_71405 - 1.0) * 2.6); bool big3_71407 = (e_71405 == 1.0); double r_71408 = (big3_71407 ? 0.75 : 0.5); double hit2_71409 = Jpow(Jmax(0.0, std::sin(({ double t165107 = (num(get(K_71400, NM(94), SITE(108127))) * 8.4); (t165107 + (e_71405 * 2.1)); }))), 6.0);
(void)({ const Value t165108 = P14_71404; ({ const Value t165109[] = {listed({listed({listed({Value((a2_71406 - 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})}), listed({listed({Value((a2_71406 + 0.5)), Value(0.0)}), listed({Value(a2_71406), Value((r_71408 + 0.5))})})}), ({ const Value t165110[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_71403, undefined, t165110, uint32_t(1)); }), Value(1.6)}; invoke(t165108, NM(205), SITE(108128), t165109, uint32_t(3)); }); });
(void)({ const Value t165111 = P14_71404; ({ const Value t165112[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value(r_71408), ({ const Value t165113[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_71403, undefined, t165113, uint32_t(1)); })}; invoke(t165111, NM(207), SITE(108129), t165112, uint32_t(4)); }); });
(void)({ const Value t165114 = P14_71404; ({ const Value t165115[] = {Value(a2_71406), Value((r_71408 + 0.6)), Value((r_71408 * 0.86)), ({ const Value t165116[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_71403, undefined, t165116, uint32_t(1)); }), Value(false)}; invoke(t165114, NM(207), SITE(108130), t165115, uint32_t(5)); }); });
(void)({ const Value t165117 = K_71400; ({ const Value t165118[] = {Value(((num(add(get(q2_71401, NM(81), SITE(108131)), Value(a2_71406))) - r_71408) - 0.5)), get(q2_71401, NM(74), SITE(108132)), ({ Obj* t165119 = object(5); copyInto(t165119, ({ const Value t165120 = K_71400; ({ const Value t165121[] = {({ Value t165122 = get(q2_71401, NM(78), SITE(108133)); add(t165122, Value(e_71405)); })}; invoke(t165120, NM(323), SITE(108134), t165121, uint32_t(1)); }); })); t165119->put(NM(102), TX(7873)); t165119->put(NM(103), TX(68)); t165119->put(NM(85), Value(1.0)); t165119->put(NM(84), TX(638)); Value{t165119}; })}; invoke(t165117, NM(96), SITE(108135), t165118, uint32_t(3)); }); });
(void)({ const Value t165123 = P14_71404; ({ const Value t165124[] = {listed({listed({listed({Value(((a2_71406 - r_71408) - 0.1)), Value(1.2)}), listed({Value((a2_71406 - 0.2)), Value(((r_71408 + 0.75) + (0.5 * (1.0 - hit2_71409))))})})}), ({ const Value t165125[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_71403, undefined, t165125, uint32_t(1)); }), Value(1.4)}; invoke(t165123, NM(205), SITE(108136), t165124, uint32_t(3)); }); });
}
} }
(void)({ const Value t165126[] = {K_71400, add(get(q2_71401, NM(81), SITE(108137)), Value(6.0)), get(q2_71401, NM(74), SITE(108138)), Value(5.0), get(q2_71401, NM(78), SITE(108139)), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; call(G.crowd_2745, undefined, t165126, uint32_t(7)); });
return undefined;
}
// function 95225
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_72120 = c.fn->held_()[0]; const double n3_72122 = num(c.fn->held_()[1]); const double z_72121 = num(c.fn->held_()[2]); const Value q2_72119 = c.fn->held_()[3]; const double high4_72124 = num(c.fn->held_()[4]); const double k_72125 = num(c.fn->held_()[5]);  Value K_72128 = c[0]; 
(void)eraseName(c2_72120, NM(254));
Value land_72129 = get(K_72128, NM(62), SITE(109060)); Value keep4_72130 = get(land_72129, NM(866), SITE(109061)); Value slot_72131 = element(get(K_72128, NM(1333), SITE(109062)), n3_72122); double i0_72132 = Jround((num(get(K_72128, NM(81), SITE(109063))) / num(slot_72131))); Value id_72133 = ({ const Value t166658[] = {Value(512.0)}; construct(global(NM(1104), SITE(109064)), t166658, uint32_t(1)); }); Value v_72134 = ({ const Value t166660 = ({ const Value t166659[] = {Value(512.0)}; construct(global(NM(126), SITE(109065)), t166659, uint32_t(1)); }); ({ const Value t166661[] = {null}; invoke(t166660, NM(134), SITE(109066), t166661, uint32_t(1)); }); });
{ double i_72138 = (i0_72132 - 256.0);
for (; (i_72138 < (i0_72132 + 256.0)); (i_72138 = (i_72138 + 1.0))) {
(void)({ double t166664 = double(i32(i_72138) & i32(511.0)); ({ const double t166663 = i_72138; put(id_72133, Value(t166664), Value(t166663)); t166663; }); });
} }
Value H5_72135 = ({ const Value t166665 = land_72129; ({ const Value t166666[] = {get(K_72128, NM(81), SITE(109067)), Value(z_72121)}; invoke(t166665, NM(6), SITE(109068), t166666, uint32_t(2)); }); });
(void)({ const Value t166667 = made(SHAPE(372), {get(K_72128, NM(81), SITE(109069)), H5_72135, get(q2_72119, NM(18), SITE(109070)), Value(high4_72124), Value((num(add(get(q2_72119, NM(887), SITE(109071)), Value(0.5))) / 4.0)), get(q2_72119, NM(327), SITE(109072))}); put(v_72134, Value(double(i32(i0_72132) & i32(511.0))), t166667); t166667; });
(void)({ const Value t166670 = ({ const Value t166668 = get(K_72128, NM(585), SITE(109073)); ({ const Value t166669[] = {Value(function(w11881, "", 0, {id_72133, v_72134}, 2))}; invoke(t166668, NM(41), SITE(109074), t166669, uint32_t(1)); }); }); set(land_72129, NM(866), t166670, SITE(109075)); t166670; });
Value x_72136 = ({ const Value t166671 = K_72128; ({ const Value t166672[] = {get(K_72128, NM(81), SITE(109076)), Value(z_72121)}; invoke(t166671, NM(260), SITE(109077), t166672, uint32_t(2)); }); }); Value y_72137 = add(({ const Value t166673 = K_72128; ({ const Value t166674[] = {H5_72135, Value(z_72121)}; invoke(t166673, NM(261), SITE(109078), t166674, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t166675 = c2_72120; ({ const Value t166676[] = {Value(k_72125), Value(0.0), Value(0.0), Value(k_72125), Value(({ double t166677 = (G.TREE_2873 / 2.0); (t166677 - (num(x_72136) * k_72125)); })), Value(({ double t166678 = (G.TREE_2873 * 0.97); (t166678 - (num(y_72137) * k_72125)); }))}; invoke(t166675, NM(1008), SITE(109079), t166676, uint32_t(6)); }); });
{ Finally fin_166679([&] {
(void)({ const Value t166680 = keep4_72130; set(land_72129, NM(866), t166680, SITE(109080)); t166680; });
});
{
(void)({ const Value t166681 = K_72128; ({ const Value t166682[] = {Value(n3_72122), Value(z_72121)}; invoke(t166681, NM(859), SITE(109081), t166682, uint32_t(2)); }); });
}
}
return Value(1.0);
}
// B7 95875
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value v_72477 = c[0]; 
return ({ const Value t167123[] = {Value(0.0), ({ const Value t167124[] = {Value(255.0), Value(Jround(num(v_72477)))}; call(G.min10_2909, undefined, t167124, uint32_t(2)); })}; call(G.max10_2910, undefined, t167123, uint32_t(2)); });
}
// function 96898
Value w12099(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73213 = c[0]; 
return add(f12090(f3_73213), Value(0.06));
}
// bar3 96939
Value f12105(double d0_73262, double d1_73263, double x02_73264, Value x12_73265, Value col_73266, double y_73267, Value F6_73179, Value g_73239, Value L2_73178, Value pt_73180) { 
Value p_73268 = ({ const Value t168445[] = {add(g_73239, Value(d0_73262))}; call(F6_73179, undefined, t168445, uint32_t(1)); }); Value r_73269 = ({ const Value t168446[] = {add(g_73239, Value(d1_73263))}; call(F6_73179, undefined, t168446, uint32_t(1)); });
(void)({ const Value t168447 = L2_73178; ({ const Value t168448[] = {({ const Value t168449[] = {p_73268, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168449, uint32_t(3)); }), ({ const Value t168450[] = {p_73268, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168450, uint32_t(3)); }), ({ const Value t168451[] = {r_73269, x12_73265, Value(y_73267)}; call(pt_73180, undefined, t168451, uint32_t(3)); }), ({ const Value t168452[] = {r_73269, Value(x02_73264), Value(y_73267)}; call(pt_73180, undefined, t168452, uint32_t(3)); }), col_73266, Value(18.0)}; invoke(t168447, NM(1588), SITE(110208), t168448, uint32_t(6)); }); });
return undefined;
}
// lp 97020
Value f12125(Value a3_73385, Value b2_73386, Value t_73387) { Globals& G = *now_; 
return listed({({ const Value t168579[] = {element(a3_73385, 0.0), element(b2_73386, 0.0), t_73387}; call(G.mix_26, undefined, t168579, uint32_t(3)); }), ({ const Value t168580[] = {element(a3_73385, 1.0), element(b2_73386, 1.0), t_73387}; call(G.mix_26, undefined, t168580, uint32_t(3)); }), ({ const Value t168581[] = {element(a3_73385, 2.0), element(b2_73386, 2.0), t_73387}; call(G.mix_26, undefined, t168581, uint32_t(3)); })});
}
// function 97162
Value w12181(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73615 = c[0]; 
return add(({ const Value t168861[] = {f3_73615}; call(o_73604, undefined, t168861, uint32_t(1)); }), e_73612);
}
// canopy 98872
Value w12321(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3099;
}
// mild 100106
Value w12381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74467 = c[0]; Value d_74468 = c[1]; Value h4_74469 = c[2]; 
Value m3_74470 = get(get(self, NM(32), SITE(111719)), NM(63), SITE(111720)); double k_74471 = (1.0 - num(({ const Value t170410[] = {Value(({ double t170412 = ((num(get(m3_74470, NM(81), SITE(111721))) - 60.0) - num(X_74467)); Jmax(Jmax(t170412, (({ double t170411 = (num(X_74467) - num(get(m3_74470, NM(81), SITE(111722)))); (t170411 - num(get(m3_74470, NM(82), SITE(111723)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_28, undefined, t170410, uint32_t(3)); })));
if ((k_74471 <= 0.0)) {
return h4_74469;
}
Value H5_74472 = ({ const Value t170413 = get(self, NM(32), SITE(111724)); ({ const Value t170414[] = {X_74467}; invoke(t170413, NM(338), SITE(111725), t170414, uint32_t(1)); }); }); double r_74473 = ({ double t170415 = (Jmax(0.0, (num(d_74468) - 14.0)) * 0.045); (t170415 + (Jmax(0.0, (num(d_74468) - 130.0)) * 0.22)); });
return ({ const Value t170416[] = {h4_74469, ({ const Value t170417[] = {h4_74469, Value(((num(H5_74472) - r_74473) - 0.06)), add(H5_74472, Value(r_74473))}; call(G.clamp_25, undefined, t170417, uint32_t(3)); }), Value(k_74471)}; call(G.mix_26, undefined, t170416, uint32_t(3)); });
}
// left 100112
Value w12382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74474 = c[0]; Value z_74475 = c[1]; 
Value h4_74476 = ({ const Value t170418 = self; ({ const Value t170419[] = {X_74474, z_74475}; invoke(t170418, NM(2935), SITE(111726), t170419, uint32_t(2)); }); });
return (truthy(get(get(self, NM(32), SITE(111728)), NM(63), SITE(111729))) ? ({ const Value t170420 = self; ({ const Value t170421[] = {X_74474, Value((num(z_74475) - 30.0)), h4_74476}; invoke(t170420, NM(2936), SITE(111727), t170421, uint32_t(3)); }); }) : h4_74476);
}
// function 100235
Value w12405(const Call& c) { (void)c;     Value i_74633 = c[0]; 
return Value(equal(get(i_74633, NM(9), SITE(112076)), TX(42)));
}
// function 100353
Value w12432(const Call& c) { (void)c;     Value v_74734 = c[0]; Value i2_74735 = c[1]; 
return add(v_74734, Value((num(i2_74735) * 7.0)));
}
// function 100526
Value w12466(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_74899 = c[0]; 
return Value((({ Value t171291 = X_74897->v; less(t171291, get(t_74899, NM(81), SITE(112475)), 1); }) && ({ Value t171292 = X_74897->v; less(t171292, get(t_74899, NM(82), SITE(112476)), 0); })));
}
// dim6 100573
Value f12476(Value c2_74936, double k_74937) { 
return ({ const Value t171417 = c2_74936; ({ const Value t171418[] = {Value(function(w12477, "", 1, {Value(k_74937)}, 2))}; invoke(t171417, NM(41), SITE(112584), t171418, uint32_t(1)); }); });
}
// back3 101019
Value w12547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75395 = c[0]; Value out7_75396 = c[1]; Value H5_75397 = c[2]; Value solid3_75398 = c[3]; 
Value c2_75399 = get(i_75395, NM(1653), SITE(113570)); Value V3_75400 = Value(array()); Value S37_75401 = Value(array()); Value sg_75402 = get(i_75395, NM(77), SITE(113571)); double lat2_75403 = (num(sg_75402) * (num(get(i_75395, NM(74), SITE(113572))) - 30.0)); Value hs_75404 = construct(global(NM(369), SITE(113573)), nullptr, uint32_t(0)); Value rise_75405 = Value(function(w12548, "rise", 1, {hs_75404, out7_75396, Value(lat2_75403), sg_75402, i_75395, self}, 2)); Value r0_75406 = ({ const Value t172258[] = {get(i_75395, NM(76), SITE(113574))}; call(rise_75405, undefined, t172258, uint32_t(1)); }); Value r12_75407 = ({ const Value t172259[] = {({ Value t172260 = get(i_75395, NM(76), SITE(113575)); add(t172260, get(i_75395, NM(736), SITE(113576))); })}; call(rise_75405, undefined, t172259, uint32_t(1)); }); bool level2_75408 = ((std::fabs((num(r12_75407) - num(r0_75406))) < 0.8) && (std::fabs((num(({ const Value t172261[] = {({ Value t172262 = get(i_75395, NM(76), SITE(113577)); add(t172262, Value((num(get(i_75395, NM(736), SITE(113578))) / 2.0))); })}; call(rise_75405, undefined, t172261, uint32_t(1)); })) - num(r0_75406))) < 0.8)); double n3_75409 = (level2_75408 ? std::ceil((num(get(i_75395, NM(736), SITE(113579))) / 50.0)) : std::ceil((num(get(i_75395, NM(736), SITE(113580))) / 10.0))); Value up6_75410 = (level2_75408 ? Value(function(w12549, "", 0, {r0_75406}, 2)) : rise_75405); double Y02_75411 = (num(H5_75397) - num(get(out7_75396, NM(33), SITE(113581)))); Value u_75412 = Value(function(w12550, "u", 1, {c2_75399}, 2)); Value at11_75413 = Value(function(w12551, "at11", 2, {out7_75396, Value(Y02_75411), up6_75410, self}, 2));
if (!truthy(solid3_75398)) {
{
{ double j_75433 = 0.0;
for (; (j_75433 < n3_75409); (j_75433 = (j_75433 + 1.0))) {
{
double ma_75434 = ({ double t172265 = ((-num(get(i_75395, NM(736), SITE(113582)))) / 2.0); (t172265 + (({ Value t172264 = get(i_75395, NM(736), SITE(113583)); (num(t172264) * j_75433); }) / n3_75409)); }); double mb_75435 = ({ double t172267 = ((-num(get(i_75395, NM(736), SITE(113584)))) / 2.0); (t172267 + (({ Value t172266 = get(i_75395, NM(736), SITE(113585)); (num(t172266) * (j_75433 + 1.0)); }) / n3_75409)); });
(void)({ Value t172274 = ({ const Value t172268[] = {({ Value t172270 = get(i_75395, NM(76), SITE(113586)); add(t172270, Value((({ Value t172269 = get(i_75395, NM(736), SITE(113587)); (num(t172269) * j_75433); }) / n3_75409))); }), Value(lat2_75403)}; call(at11_75413, undefined, t172268, uint32_t(2)); }); Value t172275 = ({ const Value t172271[] = {({ Value t172273 = get(i_75395, NM(76), SITE(113588)); add(t172273, Value((({ Value t172272 = get(i_75395, NM(736), SITE(113589)); (num(t172272) * (j_75433 + 1.0)); }) / n3_75409))); }), Value(lat2_75403)}; call(at11_75413, undefined, t172271, uint32_t(2)); }); Value t172276 = get(c2_75399, NM(598), SITE(113590)); Value t172277 = get(c2_75399, NM(599), SITE(113591)); double t172278 = f12550(Value((less(sg_75402, Value(0.0), 0) ? ma_75434 : (-ma_75434))), c2_75399); f12552(V3_75400, t172274, t172275, t172276, t172277, t172278, f12550(Value((less(sg_75402, Value(0.0), 0) ? mb_75435 : (-mb_75435))), c2_75399), c2_75399); });
}
} }
for (Walk t172279(({ const Value t172281 = get(c2_75399, NM(310), SITE(113592)); truthy(t172281) ? t172281 : Value(array()); })); t172279.next();) { const Value t172280 = listOf(t172279.now()); Value m3_75436 = element(t172280, 0.0); Value h4_75437 = element(t172280, 1.0); Value s2_75438 = element(t172280, 3.0);
{
if ((((num(s2_75438) * (-num(sg_75402))) < 0.0) || less(h4_75437, Value(5.0), 0))) {
continue;
}
double X_75439 = ({ Value t172283 = ({ Value t172282 = get(i_75395, NM(76), SITE(113593)); add(t172282, Value((num(get(i_75395, NM(736), SITE(113594))) / 2.0))); }); (num(t172283) - (num(sg_75402) * num(m3_75436))); }); double deep4_75440 = Jmin(24.0, (6.0 + (num(h4_75437) * 0.4)));
if ((less(Value(X_75439), get(i_75395, NM(76), SITE(113595)), 0) || less(Value(X_75439), ({ Value t172284 = get(i_75395, NM(76), SITE(113596)); add(t172284, get(i_75395, NM(736), SITE(113597))); }), 1))) {
continue;
}
(void)({ Value t172288 = ({ const Value t172285[] = {Value(X_75439), Value(lat2_75403)}; call(at11_75413, undefined, t172285, uint32_t(2)); }); Value t172289 = ({ const Value t172286[] = {Value(X_75439), Value((lat2_75403 + (num(sg_75402) * deep4_75440)))}; call(at11_75413, undefined, t172286, uint32_t(2)); }); double t172290 = Jmax(num(get(c2_75399, NM(598), SITE(113598))), (-3.0)); double t172291 = ({ Value t172287 = get(c2_75399, NM(599), SITE(113599)); Jmin(num(t172287), num(add(h4_75437, Value(0.4)))); }); double t172292 = f12550(add(m3_75436, Value((num(s2_75438) * 0.3))), c2_75399); f12552(S37_75401, t172288, t172289, Value(t172290), Value(t172291), t172292, f12550(add(m3_75436, Value(((num(s2_75438) * deep4_75440) * 0.7))), c2_75399), c2_75399); });
}
}
(void)({ const Value t172296 = ({ const Value t172293 = get(self, NM(278), SITE(113600)); ({ const Value t172294[] = {TX(2248), ({ const Value t172295[] = {V3_75400}; construct(global(NM(485), SITE(113601)), t172295, uint32_t(1)); })}; invoke(t172293, NM(1659), SITE(113602), t172294, uint32_t(2)); }); }); set(i_75395, NM(191), t172296, SITE(113603)); t172296; });
if (truthy(lengthOf(S37_75401, SITE(113604)))) {
(void)({ const Value t172300 = ({ const Value t172297 = get(self, NM(278), SITE(113605)); ({ const Value t172298[] = {TX(2248), ({ const Value t172299[] = {S37_75401}; construct(global(NM(485), SITE(113606)), t172299, uint32_t(1)); })}; invoke(t172297, NM(1659), SITE(113607), t172298, uint32_t(2)); }); }); set(i_75395, NM(213), t172300, SITE(113608)); t172300; });
}
(void)({ const bool t172301 = true; set(i_75395, NM(2957), Value(t172301), SITE(113609)); t172301; });
}
}
if ((less(get(i_75395, NM(74), SITE(113610)), Value(260.0), 0) && !truthy(solid3_75398))) {
(void)({ const Value t172302 = self; ({ const Value t172303[] = {i_75395, Value(function(w12553, "", 2, {at11_75413, i_75395, sg_75402, Value(lat2_75403)}, 2)), Value((num(get(i_75395, NM(736), SITE(113611))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_75412}; invoke(t172302, NM(2958), SITE(113612), t172303, uint32_t(6)); }); });
}
return undefined;
}
// gb 101662
Value w12624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75835 = c[0]; Value y02_75836 = c[1]; Value y12_75837 = c[2]; Value stops2_75838 = c[3]; 
(void)({ const Value t173265 = self; ({ const Value t173266[] = {element(({ const Value t173267[] = {d_75835}; call(G.path3_3142, undefined, t173267, uint32_t(1)); }), 1.0), ({ const Value t173268 = get(self, NM(99), SITE(114576)); ({ const Value t173269[] = {Value(0.0), y02_75836, Value(0.0), y12_75837}; invoke(t173268, NM(225), SITE(114577), t173269, uint32_t(4)); }); }), stops2_75838}; invoke(t173265, NM(2995), SITE(114578), t173266, uint32_t(3)); }); });
return undefined;
}
// nose 104167
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76266 = c[0]; 
(void)({ Value t174896 = ({ const Value t174895[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3161, undefined, t174895, uint32_t(4)); }); f4036(P14_76266, t174896, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t174897 = P14_76266; ({ const Value t174898[] = {TX(1711), ({ const Value t174899[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3161, undefined, t174899, uint32_t(4)); })}; invoke(t174897, NM(217), SITE(115072), t174898, uint32_t(2)); }); });
Value d_76267 = ({ const Value t174900[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174900, uint32_t(7)); });
(void)({ const Value t174901[] = {P14_76266, d_76267, Value(72.0), Value(86.0)}; call(G.hole2_3187, undefined, t174901, uint32_t(4)); });
(void)({ const Value t174902[] = {P14_76266, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2336), Value(0.7), Value(1.6)}; call(G.slats_3186, undefined, t174902, uint32_t(9)); });
(void)({ const Value t174903 = P14_76266; ({ const Value t174904[] = {({ const Value t174905[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3163, undefined, t174905, uint32_t(4)); }), TX(1408)}; invoke(t174903, NM(169), SITE(115073), t174904, uint32_t(2)); }); });
(void)f4048(P14_76266, 66.0, 42.0, 3.8);
return undefined;
}
// face 104579
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76337 = c[0]; 
(void)({ const Value t175408 = P14_76337; ({ const Value t175409[] = {({ const Value t175410[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175410, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175408, NM(154), SITE(115219), t175409, uint32_t(3)); }); });
return undefined;
}
// back 105647
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76515 = c[0]; 
(void)f4059(P14_76515, 117.0, 114.0, 364.0, made(SHAPE(1867), {listed({Value(92.0)}), Value(4.0), Value(30.0)}));
(void)({ const Value t176366[] = {P14_76515, ({ const Value t176367[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176367, uint32_t(5)); }), Value(function(w12880, "", 0, {P14_76515}, 2))}; call(G.inside7_3169, undefined, t176366, uint32_t(3)); });
(void)({ const Value t176368 = P14_76515; ({ const Value t176369[] = {({ const Value t176370[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0), Value(4.0)}; call(G.bx_3162, undefined, t176370, uint32_t(5)); }), Value(2.4), TX(1407), Value(0.9)}; invoke(t176368, NM(156), SITE(115500), t176369, uint32_t(4)); }); });
(void)({ const Value t176371 = P14_76515; ({ const Value t176372[] = {TX(8194), Value(1.4), TX(1408), Value(0.7)}; invoke(t176371, NM(156), SITE(115501), t176372, uint32_t(4)); }); });
{ double x_76523 = 10.0;
for (; (x_76523 < 120.0); (void)(x_76523 = (x_76523 + 20.0))) {
(void)({ const Value t176374 = P14_76515; ({ const Value t176375[] = {({ const Value t176376[] = {Value(x_76523), Value(368.0), Value(2.6)}; call(G.ov_3163, undefined, t176376, uint32_t(3)); }), TX(1410)}; invoke(t176374, NM(169), SITE(115502), t176375, uint32_t(2)); }); });
} }
{ double y_76524 = 122.0;
for (; (y_76524 < 360.0); (void)(y_76524 = (y_76524 + 20.0))) {
(void)({ const Value t176378 = P14_76515; ({ const Value t176379[] = {({ const Value t176380[] = {Value(120.6), Value(y_76524), Value(2.2)}; call(G.ov_3163, undefined, t176380, uint32_t(3)); }), TX(1410)}; invoke(t176378, NM(169), SITE(115503), t176379, uint32_t(2)); }); });
} }
Value d_76516 = ({ const Value t176381[] = {Value((-122.0)), Value(62.0), Value(122.0), Value(108.0), Value(3.0)}; call(G.bx_3162, undefined, t176381, uint32_t(5)); });
(void)({ const Value t176382 = P14_76515; ({ const Value t176383[] = {d_76516, TX(1407)}; invoke(t176382, NM(154), SITE(115504), t176383, uint32_t(2)); }); });
(void)({ const Value t176384 = P14_76515; ({ const Value t176385[] = {d_76516, Value(62.0), Value(108.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(0.55), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t176384, NM(192), SITE(115505), t176385, uint32_t(4)); }); });
for (Walk t176386(listed({Value(58.0), Value(80.0), Value(102.0)})); t176386.next();) { Value x_76525 = t176386.now();
(void)f4035(P14_76515, (equal(x_76525, Value(58.0)) ? TX(2329) : (equal(x_76525, Value(80.0)) ? TX(1711) : TX(23))), x_76525, 86.0, 8.4, TX(2304), undefined);
}
{ double x_76526 = 10.0;
for (; (x_76526 < 120.0); (void)(x_76526 = (x_76526 + 16.0))) {
(void)({ const Value t176388 = P14_76515; ({ const Value t176389[] = {({ const Value t176390[] = {Value(x_76526), Value(67.0), Value(2.4)}; call(G.ov_3163, undefined, t176390, uint32_t(3)); }), TX(22)}; invoke(t176388, NM(169), SITE(115506), t176389, uint32_t(2)); }); });
} }
(void)({ const Value t176391 = P14_76515; ({ const Value t176392[] = {Value(0.0), Value(86.0), Value(44.0), Value(22.0)}; invoke(t176391, NM(542), SITE(115507), t176392, uint32_t(4)); }); });
(void)({ const Value t176393 = P14_76515; ({ const Value t176394[] = {({ const Value t176395[] = {Value((-21.4)), Value(75.6), Value(21.4), Value(96.4), Value(1.0)}; call(G.bx_3162, undefined, t176395, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t176393, NM(154), SITE(115508), t176394, uint32_t(2)); }); });
Value m3_76517 = ({ const Value t176396[] = {listed({Value(72.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(14.0), Value(1.0)}), listed({Value(120.0), Value(62.0), Value(1.0)}), listed({Value(72.0), Value(62.0), Value(1.0)})}; call(G.pp_3161, undefined, t176396, uint32_t(4)); });
(void)({ const Value t176397 = P14_76515; ({ const Value t176398[] = {m3_76517, listed({Value(150.0), Value(30.0), Value(34.0)})}; invoke(t176397, NM(169), SITE(115509), t176398, uint32_t(2)); }); });
(void)({ const Value t176399 = P14_76515; ({ const Value t176400[] = {m3_76517, Value(14.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176399, NM(1710), SITE(115510), t176400, uint32_t(4)); }); });
(void)({ const Value t176401 = P14_76515; ({ const Value t176402[] = {TX(8195), Value(1.4), TX(1407), Value(0.7)}; invoke(t176401, NM(1709), SITE(115511), t176402, uint32_t(4)); }); });
return undefined;
}
// slim 105985
Value w12911(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76592 = c[0]; Value x_76593 = c[1]; Value y_76594 = c[2]; Value t176735 = c[3]; if (t176735.undef()) t176735 = Value(34.0); Value r_76595 = t176735; Value t176736 = c[4]; if (t176736.undef()) t176736 = TX(2338); Value col_76596 = t176736; 
(void)({ const Value t176737 = P14_76592; ({ const Value t176738[] = {({ const Value t176739[] = {Value((num(x_76593) - 2.2)), y_76594, add(x_76593, Value(2.2)), add(y_76594, Value((2.0 * num(r_76595)))), Value(2.0)}; call(G.bx_3162, undefined, t176739, uint32_t(5)); }), col_76596}; invoke(t176737, NM(154), SITE(115613), t176738, uint32_t(2)); }); });
return undefined;
}
// bonnet 107886
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76985 = c[0]; 
Value d_76986 = ({ const Value t179107[] = {TX(8414)}; call(G.s_3291, undefined, t179107, uint32_t(1)); });
(void)({ const Value t179108 = P14_76985; ({ const Value t179109[] = {d_76986}; invoke(t179108, NM(154), SITE(116387), t179109, uint32_t(1)); }); });
(void)({ const Value t179110 = P14_76985; ({ const Value t179111[] = {d_76986, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400), Value(0.6)}), listed({Value(0.6), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179110, NM(192), SITE(116388), t179111, uint32_t(4)); }); });
(void)({ const Value t179112 = P14_76985; ({ const Value t179113[] = {({ const Value t179114[] = {TX(8415)}; call(G.s_3291, undefined, t179114, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179112, NM(156), SITE(116389), t179113, uint32_t(4)); }); });
(void)({ const Value t179115 = P14_76985; ({ const Value t179116[] = {({ const Value t179117[] = {TX(8416)}; call(G.s_3291, undefined, t179117, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t179115, NM(156), SITE(116390), t179116, uint32_t(4)); }); });
return undefined;
}
// front 108561
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77129 = c[0]; 
Value B8_77130 = ({ const Value t180539[] = {G.S46_3306, TX(8755)}; call(G.hull4_3293, undefined, t180539, uint32_t(2)); });
(void)({ const Value t180540 = P14_77129; ({ const Value t180541[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t180540, NM(513), SITE(116872), t180541, uint32_t(3)); }); });
(void)({ const Value t180542 = P14_77129; ({ const Value t180543[] = {({ const Value t180544[] = {TX(8756)}; call(G.m_3292, undefined, t180544, uint32_t(1)); }), TX(1408)}; invoke(t180542, NM(154), SITE(116873), t180543, uint32_t(2)); }); });
(void)({ const Value t180545 = P14_77129; ({ const Value t180546[] = {B8_77130}; invoke(t180545, NM(154), SITE(116874), t180546, uint32_t(1)); }); });
(void)({ const Value t180547[] = {P14_77129, B8_77130, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t180547, uint32_t(6)); });
(void)({ const Value t180548[] = {P14_77129, B8_77130, Value(115.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180548, uint32_t(6)); });
(void)({ const Value t180549 = P14_77129; ({ const Value t180550[] = {({ const Value t180551[] = {TX(8757)}; call(G.m_3292, undefined, t180551, uint32_t(1)); }), TX(1408)}; invoke(t180549, NM(154), SITE(116875), t180550, uint32_t(2)); }); });
(void)({ const Value t180552 = P14_77129; ({ const Value t180553[] = {({ const Value t180554[] = {TX(8758)}; call(G.m_3292, undefined, t180554, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180552, NM(192), SITE(116876), t180553, uint32_t(4)); }); });
(void)({ const Value t180555 = P14_77129; ({ const Value t180556[] = {({ const Value t180557[] = {TX(8759)}; call(G.m_3292, undefined, t180557, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t180555, NM(154), SITE(116877), t180556, uint32_t(3)); }); });
(void)({ const Value t180558 = P14_77129; ({ const Value t180559[] = {({ const Value t180560[] = {TX(8760)}; call(G.s_3291, undefined, t180560, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t180558, NM(1709), SITE(116878), t180559, uint32_t(4)); }); });
(void)({ const Value t180561 = P14_77129; ({ const Value t180562[] = {({ const Value t180563[] = {TX(8761)}; call(G.s_3291, undefined, t180563, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180561, NM(156), SITE(116879), t180562, uint32_t(4)); }); });
(void)({ const Value t180564 = P14_77129; ({ const Value t180565[] = {({ const Value t180566[] = {TX(8762)}; call(G.s_3291, undefined, t180566, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180564, NM(156), SITE(116880), t180565, uint32_t(4)); }); });
Value K_77131 = ({ const Value t180567[] = {TX(8763)}; call(G.m_3292, undefined, t180567, uint32_t(1)); });
(void)({ const Value t180568 = P14_77129; ({ const Value t180569[] = {K_77131, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.08)}), listed({Value(0.35), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t180568, NM(192), SITE(116881), t180569, uint32_t(4)); }); });
(void)({ const Value t180570 = P14_77129; ({ const Value t180571[] = {({ const Value t180572[] = {TX(8764)}; call(G.s_3291, undefined, t180572, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180570, NM(156), SITE(116882), t180571, uint32_t(4)); }); });
(void)({ const Value t180573 = P14_77129; ({ const Value t180574[] = {({ const Value t180575[] = {TX(8765)}; call(G.s_3291, undefined, t180575, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180573, NM(156), SITE(116883), t180574, uint32_t(4)); }); });
(void)({ const Value t180576 = P14_77129; ({ const Value t180577[] = {({ const Value t180578[] = {TX(8766)}; call(G.s_3291, undefined, t180578, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t180576, NM(1710), SITE(116884), t180577, uint32_t(4)); }); });
(void)({ const Value t180579 = P14_77129; ({ const Value t180580[] = {({ const Value t180581[] = {TX(8767)}; call(G.s_3291, undefined, t180581, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.45)}; invoke(t180579, NM(1709), SITE(116885), t180580, uint32_t(4)); }); });
(void)({ const Value t180582 = P14_77129; ({ const Value t180583[] = {({ const Value t180584[] = {TX(8768)}; call(G.s_3291, undefined, t180584, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180582, NM(1710), SITE(116886), t180583, uint32_t(4)); }); });
Value L2_77132 = TX(8769);
(void)({ const Value t180585 = P14_77129; ({ const Value t180586[] = {({ const Value t180587[] = {L2_77132}; call(G.s_3291, undefined, t180587, uint32_t(1)); }), TX(1408)}; invoke(t180585, NM(169), SITE(116887), t180586, uint32_t(2)); }); });
(void)({ const Value t180588 = P14_77129; ({ const Value t180589[] = {({ const Value t180590[] = {TX(8770)}; call(G.s_3291, undefined, t180590, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t180588, NM(169), SITE(116888), t180589, uint32_t(2)); }); });
(void)({ const Value t180591 = P14_77129; ({ const Value t180592[] = {({ const Value t180593[] = {TX(8770)}; call(G.s_3291, undefined, t180593, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t180591, NM(1710), SITE(116889), t180592, uint32_t(4)); }); });
(void)({ const Value t180594 = P14_77129; ({ const Value t180595[] = {({ const Value t180596[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3294, undefined, t180596, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t180594, NM(169), SITE(116890), t180595, uint32_t(2)); }); });
(void)({ const Value t180597 = P14_77129; ({ const Value t180598[] = {({ const Value t180599[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3294, undefined, t180599, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t180597, NM(1709), SITE(116891), t180598, uint32_t(4)); }); });
(void)({ const Value t180600 = P14_77129; ({ const Value t180601[] = {TX(166), ({ const Value t180602[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180602, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t180600, NM(217), SITE(116892), t180601, uint32_t(3)); }); });
(void)({ const Value t180603 = P14_77129; ({ const Value t180604[] = {({ const Value t180605[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180605, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t180603, NM(1710), SITE(116893), t180604, uint32_t(4)); }); });
for (Walk t180606(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t180606.next();) { const Value t180607 = listOf(t180606.now()); Value x_77137 = element(t180607, 0.0); Value y_77138 = element(t180607, 1.0); Value r_77139 = element(t180607, 2.0);
{
(void)({ const Value t180608 = P14_77129; ({ const Value t180609[] = {({ const Value t180610[] = {glue({Value((num(x_77137) - num(r_77139))), TX(25), Value((num(y_77138) - 2.6)), TX(8391), add(x_77137, r_77139), TX(25), Value((num(y_77138) - 2.0)), TX(8391), Value((num(add(x_77137, r_77139)) - 0.3)), TX(25), add(y_77138, Value(1.6)), TX(183), x_77137, TX(25), Value((num(add(y_77138, r_77139)) - 0.4)), TX(183), Value(((num(x_77137) - num(r_77139)) + 0.4)), TX(25), add(y_77138, Value(0.8)), TX(8696)})}; call(G.s_3291, undefined, t180610, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t180608, NM(169), SITE(116894), t180609, uint32_t(2)); }); });
(void)({ const Value t180611 = P14_77129; ({ const Value t180612[] = {TX(166), ({ const Value t180613[] = {glue({Value(((num(x_77137) - num(r_77139)) + 1.2)), TX(25), Value((num(y_77138) - 1.8)), TX(8391), Value((num(add(x_77137, r_77139)) - 1.2)), TX(25), Value((num(y_77138) - 1.4)), TX(8391), Value((num(add(x_77137, r_77139)) - 1.4)), TX(25), add(y_77138, Value(1.0)), TX(183), x_77137, TX(25), Value((num(add(y_77138, r_77139)) - 1.5)), TX(183), Value(((num(x_77137) - num(r_77139)) + 1.5)), TX(25), add(y_77138, Value(0.4)), TX(8696)})}; call(G.s_3291, undefined, t180613, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t180611, NM(217), SITE(116895), t180612, uint32_t(3)); }); });
(void)({ const Value t180614 = P14_77129; ({ const Value t180615[] = {glue({TX(2295), x_77137, TX(25), Value((num(y_77138) - 2.0)), TX(8771), add(y_77138, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180614, NM(1709), SITE(116896), t180615, uint32_t(4)); }); });
}
}
(void)({ const Value t180616 = P14_77129; ({ const Value t180617[] = {TX(1711), ({ const Value t180618[] = {TX(8772)}; call(G.s_3291, undefined, t180618, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t180616, NM(217), SITE(116897), t180617, uint32_t(3)); }); });
(void)({ const Value t180619 = P14_77129; ({ const Value t180620[] = {TX(8000), ({ const Value t180621[] = {TX(8773)}; call(G.s_3291, undefined, t180621, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t180619, NM(217), SITE(116898), t180620, uint32_t(3)); }); });
(void)({ const Value t180622 = P14_77129; ({ const Value t180623[] = {({ const Value t180624[] = {L2_77132}; call(G.s_3291, undefined, t180624, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t180622, NM(1709), SITE(116899), t180623, uint32_t(4)); }); });
Value M6_77133 = TX(8774);
(void)({ const Value t180625 = P14_77129; ({ const Value t180626[] = {({ const Value t180627[] = {M6_77133}; call(G.s_3291, undefined, t180627, uint32_t(1)); }), TX(1408)}; invoke(t180625, NM(169), SITE(116900), t180626, uint32_t(2)); }); });
(void)({ const Value t180628 = P14_77129; ({ const Value t180629[] = {({ const Value t180630[] = {M6_77133}; call(G.s_3291, undefined, t180630, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t180628, NM(1710), SITE(116901), t180629, uint32_t(4)); }); });
(void)({ const Value t180631 = P14_77129; ({ const Value t180632[] = {({ const Value t180633[] = {M6_77133}; call(G.s_3291, undefined, t180633, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t180631, NM(1709), SITE(116902), t180632, uint32_t(4)); }); });
(void)({ const Value t180634 = P14_77129; ({ const Value t180635[] = {({ const Value t180636[] = {TX(8775)}; call(G.s_3291, undefined, t180636, uint32_t(1)); }), Value(1.1), TX(1400), Value(0.8)}; invoke(t180634, NM(1709), SITE(116903), t180635, uint32_t(4)); }); });
{ double y_77140 = 26.0;
for (; (y_77140 < 46.0); (void)(y_77140 = (y_77140 + 2.0))) {
(void)({ const Value t180638 = P14_77129; ({ const Value t180639[] = {glue({TX(2295), ({ const Value t180640[] = {Value((46.0 + ((y_77140 - 26.0) * 0.36)))}; call(G.n2_3289, undefined, t180640, uint32_t(1)); }), TX(25), Value(y_77140), TX(2296), ({ const Value t180641[] = {Value((80.0 + Jmin(7.0, ((y_77140 - 26.0) * 0.5))))}; call(G.n2_3289, undefined, t180641, uint32_t(1)); }), TX(25), ({ const Value t180642[] = {Value((y_77140 + 2.2))}; call(G.n2_3289, undefined, t180642, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t180638, NM(1709), SITE(116904), t180639, uint32_t(4)); }); });
} }
{ double x_77141 = 48.0;
for (; (x_77141 < 84.0); (void)(x_77141 = (x_77141 + 2.6))) {
(void)({ const Value t180644 = P14_77129; ({ const Value t180645[] = {glue({TX(2295), Value(x_77141), TX(25), ({ const Value t180646[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_77141)) * 0.9)))}; call(G.n2_3289, undefined, t180646, uint32_t(1)); }), TX(2296), ({ const Value t180647[] = {Value((x_77141 + 1.0))}; call(G.n2_3289, undefined, t180647, uint32_t(1)); }), TX(25), ({ const Value t180648[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_77141)) * 2.0)))}; call(G.n2_3289, undefined, t180648, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t180644, NM(1709), SITE(116905), t180645, uint32_t(4)); }); });
} }
for (Walk t180649(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t180649.next();) { const Value t180650 = listOf(t180649.now()); Value a2_77142 = element(t180650, 0.0); Value b_77143 = element(t180650, 1.0); Value c2_77144 = element(t180650, 2.0); Value d_77145 = element(t180650, 3.0);
{
(void)({ const Value t180651 = P14_77129; ({ const Value t180652[] = {({ const Value t180653[] = {glue({a2_77142, TX(25), b_77143, TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180654 = (num(b_77143) * 0.25); (t180654 + (num(d_77145) * 0.75)); }) - 0.2)), TX(183), c2_77144, TX(25), d_77145, TX(8391), Value((num(c2_77144) - 0.3)), TX(25), Value((num(d_77145) - 2.4)), TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180655 = (num(b_77143) * 0.25); (t180655 + (num(d_77145) * 0.75)); }) - 2.6)), TX(183), Value((num(a2_77142) - 0.9)), TX(25), Value((num(b_77143) - 2.2)), TX(8392)})}; call(G.s_3291, undefined, t180653, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t180651, NM(169), SITE(116906), t180652, uint32_t(2)); }); });
(void)({ const Value t180656 = P14_77129; ({ const Value t180657[] = {({ const Value t180658[] = {glue({a2_77142, TX(25), b_77143, TX(8391), Value((num(add(a2_77142, c2_77144)) / 2.0)), TX(25), Value((({ double t180659 = (num(b_77143) * 0.25); (t180659 + (num(d_77145) * 0.75)); }) - 0.2)), TX(183), c2_77144, TX(25), d_77145, TX(1380)})}; call(G.s_3291, undefined, t180658, uint32_t(1)); }), Value(0.55), TX(1407), Value(0.85)}; invoke(t180656, NM(1709), SITE(116907), t180657, uint32_t(4)); }); });
}
}
Value F6_77134 = ({ const Value t180660[] = {TX(8776)}; call(G.m_3292, undefined, t180660, uint32_t(1)); }); Value I2_77135 = ({ const Value t180661[] = {TX(8777)}; call(G.m_3292, undefined, t180661, uint32_t(1)); });
(void)({ const Value t180662 = P14_77129; ({ const Value t180663[] = {F6_77134, TX(1407)}; invoke(t180662, NM(154), SITE(116908), t180663, uint32_t(2)); }); });
(void)({ const Value t180664 = P14_77129; ({ const Value t180665[] = {F6_77134, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1551), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t180664, NM(192), SITE(116909), t180665, uint32_t(4)); }); });
(void)({ const Value t180666 = P14_77129; ({ const Value t180667[] = {F6_77134, Value(0.4), TX(2299), Value(0.8)}; invoke(t180666, NM(156), SITE(116910), t180667, uint32_t(4)); }); });
(void)({ const Value t180668 = P14_77129; ({ const Value t180669[] = {I2_77135, TX(1408)}; invoke(t180668, NM(154), SITE(116911), t180669, uint32_t(2)); }); });
(void)({ const Value t180670 = P14_77129; ({ const Value t180671[] = {I2_77135, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1408)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180670, NM(192), SITE(116912), t180671, uint32_t(4)); }); });
for (Walk t180672(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t180672.next();) { Value y_77146 = t180672.now();
(void)({ const Value t180673 = P14_77129; ({ const Value t180674[] = {glue({TX(2295), ({ const Value t180675[] = {Value((-(38.0 + ((num(y_77146) - 22.0) * 0.23))))}; call(G.n2_3289, undefined, t180675, uint32_t(1)); }), TX(25), y_77146, TX(8427), ({ const Value t180676[] = {Value((38.0 + ((num(y_77146) - 22.0) * 0.23)))}; call(G.n2_3289, undefined, t180676, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t180673, NM(156), SITE(116913), t180674, uint32_t(4)); }); });
}
(void)({ const Value t180677 = P14_77129; ({ const Value t180678[] = {({ const Value t180679[] = {TX(8778)}; call(G.m_3292, undefined, t180679, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t180677, NM(154), SITE(116914), t180678, uint32_t(2)); }); });
(void)({ const Value t180680 = P14_77129; ({ const Value t180681[] = {({ const Value t180682[] = {TX(8778)}; call(G.m_3292, undefined, t180682, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t180680, NM(192), SITE(116915), t180681, uint32_t(4)); }); });
for (Walk t180683(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t180683.next();) { const Value t180684 = listOf(t180683.now()); Value y_77147 = element(t180684, 0.0); Value w_77148 = element(t180684, 1.0);
{
(void)({ const Value t180685 = P14_77129; ({ const Value t180686[] = {glue({TX(2295), Value((-num(w_77148))), TX(25), y_77147, TX(8427), w_77148}), Value(0.9), TX(1407), Value(1.0)}; invoke(t180685, NM(156), SITE(116916), t180686, uint32_t(4)); }); });
(void)({ const Value t180687 = P14_77129; ({ const Value t180688[] = {glue({TX(2295), Value((-num(w_77148))), TX(25), Value((num(y_77147) - 0.55)), TX(8427), w_77148}), Value(0.35), TX(1408), Value(0.7)}; invoke(t180687, NM(156), SITE(116917), t180688, uint32_t(4)); }); });
}
}
for (Walk t180689(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t180689.next();) { const Value t180690 = listOf(t180689.now()); Value a2_77149 = element(t180690, 0.0); Value b_77150 = element(t180690, 1.0);
for (Walk t180691(listed({Value(7.2), Value(21.8), Value(36.2)})); t180691.next();) { Value x_77151 = t180691.now();
{

(void)({ const Value t180692 = P14_77129; ({ const Value t180693[] = {glue({TX(2295), f13080(a2_77149, x_77151), TX(25), a2_77149, TX(2296), f13080(b_77150, x_77151), TX(25), b_77150}), Value(0.75), TX(1407), Value(0.95)}; invoke(t180692, NM(1709), SITE(116918), t180693, uint32_t(4)); }); });
(void)({ const Value t180694 = P14_77129; ({ const Value t180695[] = {glue({TX(2295), add(f13080(a2_77149, x_77151), Value(0.5)), TX(25), a2_77149, TX(2296), add(f13080(b_77150, x_77151), Value(0.5)), TX(25), b_77150}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180694, NM(1709), SITE(116919), t180695, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180696 = P14_77129; ({ const Value t180697[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t180696, NM(542), SITE(116920), t180697, uint32_t(4)); }); });
(void)({ const Value t180698[] = {P14_77129, B8_77130, Value(12.0), Value(24.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180698, uint32_t(6)); });
Value U2_77136 = ({ const Value t180699[] = {TX(8779)}; call(G.m_3292, undefined, t180699, uint32_t(1)); });
(void)({ const Value t180700 = P14_77129; ({ const Value t180701[] = {U2_77136, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t180700, NM(154), SITE(116921), t180701, uint32_t(2)); }); });
(void)({ const Value t180702 = P14_77129; ({ const Value t180703[] = {U2_77136, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t180702, NM(192), SITE(116922), t180703, uint32_t(4)); }); });
(void)({ const Value t180704 = P14_77129; ({ const Value t180705[] = {({ const Value t180706[] = {TX(8780)}; call(G.s_3291, undefined, t180706, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t180704, NM(156), SITE(116923), t180705, uint32_t(4)); }); });
for (Walk t180707(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t180707.next();) { const Value t180708 = listOf(t180707.now()); Value x_77154 = element(t180708, 0.0); Value y_77155 = element(t180708, 1.0);
(void)({ const Value t180709 = P14_77129; ({ const Value t180710[] = {({ const Value t180711[] = {x_77154, y_77155, Value(0.9)}; call(G.ring3_3294, undefined, t180711, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180709, NM(1709), SITE(116924), t180710, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 109294
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77310 = c[0]; 
Value T4_77311 = ({ const Value t182090[] = {TX(9027)}; call(G.s_3291, undefined, t182090, uint32_t(1)); }); Value G14_77312 = ({ const Value t182091[] = {TX(9028)}; call(G.s_3291, undefined, t182091, uint32_t(1)); });
for (Walk t182092(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t182092.next();) { const Value t182093 = listOf(t182092.now()); Value a2_77314 = element(t182093, 0.0); Value b_77315 = element(t182093, 1.0); Value c2_77316 = element(t182093, 2.0); Value d_77317 = element(t182093, 3.0); Value w_77318 = element(t182093, 4.0);
{
(void)({ const Value t182094 = P14_77310; ({ const Value t182095[] = {glue({TX(2295), a2_77314, TX(25), b_77315, TX(2296), c2_77316, TX(25), d_77317}), w_77318, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t182094, NM(1709), SITE(117420), t182095, uint32_t(4)); }); });
(void)({ const Value t182096 = P14_77310; ({ const Value t182097[] = {glue({TX(2295), a2_77314, TX(25), add(b_77315, Value((num(w_77318) * 0.25))), TX(2296), c2_77316, TX(25), add(d_77317, Value((num(w_77318) * 0.25)))}), Value((num(w_77318) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t182096, NM(1709), SITE(117421), t182097, uint32_t(4)); }); });
}
}
(void)({ const Value t182098 = P14_77310; ({ const Value t182099[] = {G14_77312, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182098, NM(169), SITE(117422), t182099, uint32_t(2)); }); });
(void)({ const Value t182100 = P14_77310; ({ const Value t182101[] = {T4_77311, TX(2338)}; invoke(t182100, NM(169), SITE(117423), t182101, uint32_t(2)); }); });
(void)({ const Value t182102 = P14_77310; ({ const Value t182103[] = {T4_77311, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t182102, NM(1710), SITE(117424), t182103, uint32_t(4)); }); });
for (Walk t182104(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t182104.next();) { Value x_77319 = t182104.now();
(void)({ const Value t182105 = P14_77310; ({ const Value t182106[] = {glue({TX(2295), x_77319, TX(9029)}), Value(0.6), TX(1408), Value(0.85)}; invoke(t182105, NM(1709), SITE(117425), t182106, uint32_t(4)); }); });
}
(void)({ const Value t182107 = P14_77310; ({ const Value t182108[] = {({ const Value t182109[] = {TX(9030)}; call(G.s_3291, undefined, t182109, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t182107, NM(1709), SITE(117426), t182108, uint32_t(4)); }); });
Value N8_77313 = ({ const Value t182110[] = {TX(9031)}; call(G.m_3292, undefined, t182110, uint32_t(1)); });
(void)({ const Value t182111 = P14_77310; ({ const Value t182112[] = {N8_77313}; invoke(t182111, NM(154), SITE(117427), t182112, uint32_t(1)); }); });
(void)({ const Value t182113 = P14_77310; ({ const Value t182114[] = {N8_77313, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.6), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t182113, NM(192), SITE(117428), t182114, uint32_t(4)); }); });
(void)({ const Value t182115 = P14_77310; ({ const Value t182116[] = {N8_77313, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.45)}), listed({Value(0.25), TX(1621), Value(0.04)}), listed({Value(0.5), TX(1339), Value(0.12)}), listed({Value(0.75), TX(1621), Value(0.04)}), listed({Value(1.0), TX(1621), Value(0.45)})})}; invoke(t182115, NM(1708), SITE(117429), t182116, uint32_t(4)); }); });
(void)({ const Value t182117 = P14_77310; ({ const Value t182118[] = {({ const Value t182119[] = {TX(9032)}; call(G.s_3291, undefined, t182119, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.6)}; invoke(t182117, NM(156), SITE(117430), t182118, uint32_t(4)); }); });
(void)({ const Value t182120 = P14_77310; ({ const Value t182121[] = {TX(9033), Value(0.5), TX(1408), Value(0.9)}; invoke(t182120, NM(156), SITE(117431), t182121, uint32_t(4)); }); });
return undefined;
}
// front 109724
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77431 = c[0]; 
Value B8_77432 = ({ const Value t182910[] = {G.S42_3308, TX(9175)}; call(G.hull4_3293, undefined, t182910, uint32_t(2)); });
(void)({ const Value t182911 = P14_77431; ({ const Value t182912[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t182911, NM(513), SITE(117707), t182912, uint32_t(3)); }); });
(void)({ const Value t182913 = P14_77431; ({ const Value t182914[] = {({ const Value t182915[] = {TX(9176)}; call(G.m_3292, undefined, t182915, uint32_t(1)); }), TX(1408)}; invoke(t182913, NM(154), SITE(117708), t182914, uint32_t(2)); }); });
(void)({ const Value t182916 = P14_77431; ({ const Value t182917[] = {B8_77432}; invoke(t182916, NM(154), SITE(117709), t182917, uint32_t(1)); }); });
(void)({ const Value t182918[] = {P14_77431, B8_77432, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3296, undefined, t182918, uint32_t(6)); });
(void)({ const Value t182919 = P14_77431; ({ const Value t182920[] = {({ const Value t182921[] = {TX(9177)}; call(G.s_3291, undefined, t182921, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182919, NM(1709), SITE(117710), t182920, uint32_t(4)); }); });
(void)({ const Value t182922 = P14_77431; ({ const Value t182923[] = {({ const Value t182924[] = {TX(9178)}; call(G.m_3292, undefined, t182924, uint32_t(1)); }), TX(1408)}; invoke(t182922, NM(154), SITE(117711), t182923, uint32_t(2)); }); });
(void)({ const Value t182925 = P14_77431; ({ const Value t182926[] = {({ const Value t182927[] = {TX(9179)}; call(G.m_3292, undefined, t182927, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t182925, NM(192), SITE(117712), t182926, uint32_t(4)); }); });
(void)({ const Value t182928 = P14_77431; ({ const Value t182929[] = {({ const Value t182930[] = {TX(9180)}; call(G.s_3291, undefined, t182930, uint32_t(1)); }), TX(1408), Value(0.65)}; invoke(t182928, NM(154), SITE(117713), t182929, uint32_t(3)); }); });
(void)({ const Value t182931 = P14_77431; ({ const Value t182932[] = {({ const Value t182933[] = {TX(9181)}; call(G.s_3291, undefined, t182933, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182931, NM(156), SITE(117714), t182932, uint32_t(4)); }); });
(void)({ const Value t182934 = P14_77431; ({ const Value t182935[] = {({ const Value t182936[] = {TX(9182)}; call(G.s_3291, undefined, t182936, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182934, NM(156), SITE(117715), t182935, uint32_t(4)); }); });
(void)({ const Value t182937 = P14_77431; ({ const Value t182938[] = {({ const Value t182939[] = {TX(9183)}; call(G.s_3291, undefined, t182939, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182937, NM(1709), SITE(117716), t182938, uint32_t(4)); }); });
Value R3_77433 = ({ const Value t182940[] = {TX(9184)}; call(G.s_3291, undefined, t182940, uint32_t(1)); });
(void)({ const Value t182941 = P14_77431; ({ const Value t182942[] = {({ const Value t182943[] = {TX(9185)}; call(G.s_3291, undefined, t182943, uint32_t(1)); }), Value(1.4), TX(1400), Value(1.0)}; invoke(t182941, NM(1709), SITE(117717), t182942, uint32_t(4)); }); });
(void)({ const Value t182944 = P14_77431; ({ const Value t182945[] = {R3_77433}; invoke(t182944, NM(169), SITE(117718), t182945, uint32_t(1)); }); });
(void)({ const Value t182946 = P14_77431; ({ const Value t182947[] = {R3_77433, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182946, NM(1710), SITE(117719), t182947, uint32_t(4)); }); });
(void)({ const Value t182948 = P14_77431; ({ const Value t182949[] = {R3_77433, Value(0.35), TX(2299), Value(0.6)}; invoke(t182948, NM(1709), SITE(117720), t182949, uint32_t(4)); }); });
Value K_77434 = ({ const Value t182950[] = {TX(9186)}; call(G.m_3292, undefined, t182950, uint32_t(1)); });
(void)({ const Value t182951 = P14_77431; ({ const Value t182952[] = {K_77434, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.35), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t182951, NM(192), SITE(117721), t182952, uint32_t(4)); }); });
(void)({ const Value t182953 = P14_77431; ({ const Value t182954[] = {({ const Value t182955[] = {TX(9187)}; call(G.s_3291, undefined, t182955, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t182953, NM(1710), SITE(117722), t182954, uint32_t(4)); }); });
(void)({ const Value t182956 = P14_77431; ({ const Value t182957[] = {({ const Value t182958[] = {TX(9188)}; call(G.s_3291, undefined, t182958, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t182956, NM(1709), SITE(117723), t182957, uint32_t(4)); }); });
(void)({ const Value t182959 = P14_77431; ({ const Value t182960[] = {({ const Value t182961[] = {TX(9189)}; call(G.s_3291, undefined, t182961, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t182959, NM(156), SITE(117724), t182960, uint32_t(4)); }); });
(void)({ const Value t182962 = P14_77431; ({ const Value t182963[] = {TX(9190), Value(0.45), TX(2299), Value(0.75)}; invoke(t182962, NM(1709), SITE(117725), t182963, uint32_t(4)); }); });
(void)({ const Value t182964 = P14_77431; ({ const Value t182965[] = {({ const Value t182966[] = {TX(9191)}; call(G.s_3291, undefined, t182966, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t182964, NM(1709), SITE(117726), t182965, uint32_t(4)); }); });
(void)({ const Value t182967 = P14_77431; ({ const Value t182968[] = {({ const Value t182969[] = {TX(9192)}; call(G.s_3291, undefined, t182969, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t182967, NM(1710), SITE(117727), t182968, uint32_t(4)); }); });
(void)({ const Value t182970 = P14_77431; ({ const Value t182971[] = {({ const Value t182972[] = {TX(9193)}; call(G.m_3292, undefined, t182972, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t182970, NM(192), SITE(117728), t182971, uint32_t(4)); }); });
Value A3_77435 = ({ const Value t182973[] = {TX(9194)}; call(G.s_3291, undefined, t182973, uint32_t(1)); });
(void)({ const Value t182974 = P14_77431; ({ const Value t182975[] = {A3_77435, TX(1408)}; invoke(t182974, NM(169), SITE(117729), t182975, uint32_t(2)); }); });
(void)({ const Value t182976 = P14_77431; ({ const Value t182977[] = {A3_77435, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t182976, NM(1710), SITE(117730), t182977, uint32_t(4)); }); });
(void)({ const Value t182978 = P14_77431; ({ const Value t182979[] = {A3_77435, Value(0.4), TX(2299), Value(0.7)}; invoke(t182978, NM(1709), SITE(117731), t182979, uint32_t(4)); }); });
Value L2_77436 = ({ const Value t182980[] = {TX(9195)}; call(G.s_3291, undefined, t182980, uint32_t(1)); });
(void)({ const Value t182981 = P14_77431; ({ const Value t182982[] = {L2_77436, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t182981, NM(169), SITE(117732), t182982, uint32_t(2)); }); });
(void)({ const Value t182983 = P14_77431; ({ const Value t182984[] = {L2_77436, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t182983, NM(1710), SITE(117733), t182984, uint32_t(4)); }); });
(void)({ const Value t182985 = P14_77431; ({ const Value t182986[] = {({ const Value t182987[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3294, undefined, t182987, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t182985, NM(169), SITE(117734), t182986, uint32_t(2)); }); });
(void)({ const Value t182988 = P14_77431; ({ const Value t182989[] = {TX(166), ({ const Value t182990[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3294, undefined, t182990, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t182988, NM(217), SITE(117735), t182989, uint32_t(3)); }); });
(void)({ const Value t182991 = P14_77431; ({ const Value t182992[] = {({ const Value t182993[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3294, undefined, t182993, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t182991, NM(1709), SITE(117736), t182992, uint32_t(4)); }); });
{ double q2_77442 = 0.0;
for (; (q2_77442 < 3.0); (q2_77442 = (q2_77442 + 1.0))) {
(void)({ const Value t182995 = P14_77431; ({ const Value t182996[] = {({ const Value t182997[] = {Value((80.6 + (q2_77442 * 0.5))), Value((75.4 - (q2_77442 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box4_3295, undefined, t182997, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t182995, NM(169), SITE(117737), t182996, uint32_t(2)); }); });
} }
(void)({ const Value t182998 = P14_77431; ({ const Value t182999[] = {TX(1711), ({ const Value t183000[] = {TX(9196)}; call(G.s_3291, undefined, t183000, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t182998, NM(217), SITE(117738), t182999, uint32_t(3)); }); });
(void)({ const Value t183001 = P14_77431; ({ const Value t183002[] = {TX(8000), ({ const Value t183003[] = {TX(9197)}; call(G.s_3291, undefined, t183003, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t183001, NM(217), SITE(117739), t183002, uint32_t(3)); }); });
(void)({ const Value t183004 = P14_77431; ({ const Value t183005[] = {L2_77436, Value(0.5), TX(2299), Value(0.9)}; invoke(t183004, NM(1709), SITE(117740), t183005, uint32_t(4)); }); });
Value M6_77437 = ({ const Value t183006[] = {TX(9198)}; call(G.m_3292, undefined, t183006, uint32_t(1)); });
(void)({ const Value t183007 = P14_77431; ({ const Value t183008[] = {M6_77437, TX(1408)}; invoke(t183007, NM(154), SITE(117741), t183008, uint32_t(2)); }); });
(void)({ const Value t183009 = P14_77431; ({ const Value t183010[] = {M6_77437, Value(0.5), TX(2299), Value(0.8)}; invoke(t183009, NM(156), SITE(117742), t183010, uint32_t(4)); }); });
Value N8_77438 = ({ const Value t183011[] = {TX(9199)}; call(G.m_3292, undefined, t183011, uint32_t(1)); });
(void)({ const Value t183012 = P14_77431; ({ const Value t183013[] = {N8_77438, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t183012, NM(154), SITE(117743), t183013, uint32_t(2)); }); });
{ double y_77443 = 26.2; double q2_77444 = 0.0;
for (; (y_77443 < 47.4); (void)(y_77443 = (y_77443 + 1.2)), (q2_77444 = (q2_77444 + 1.0))) {
{ double x_77445 = (Jmod(q2_77444, 2.0) * 1.1);
for (; (x_77445 < 60.0); (void)(x_77445 = (x_77445 + 2.2))) {
if ((x_77445 < 0.1)) {
(void)({ const Value t183016 = P14_77431; ({ const Value t183017[] = {glue({TX(9200), Value(y_77443), TX(2316), Value((y_77443 + 0.5)), TX(9201), Value(y_77443), TX(2316), Value((y_77443 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183016, NM(154), SITE(117744), t183017, uint32_t(3)); }); });
} else {
if (({ double t183018 = x_77445; (t183018 < ((y_77443 < 32.0) ? (42.0 + ((y_77443 - 25.4) * 1.6)) : (52.6 + ((y_77443 - 32.0) * 0.52)))); })) {
(void)({ const Value t183019 = P14_77431; ({ const Value t183020[] = {glue({TX(2295), Value((x_77445 - 0.9)), TX(25), Value(y_77443), TX(2296), Value(x_77445), TX(25), Value((y_77443 + 0.5)), TX(2296), Value((x_77445 + 0.9)), TX(25), Value(y_77443), TX(2296), Value(x_77445), TX(25), Value((y_77443 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183019, NM(169), SITE(117745), t183020, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t183021 = P14_77431; ({ const Value t183022[] = {({ const Value t183023[] = {TX(9202)}; call(G.s_3291, undefined, t183023, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t183021, NM(156), SITE(117746), t183022, uint32_t(4)); }); });
Value T4_77439 = ({ const Value t183024[] = {TX(9203)}; call(G.s_3291, undefined, t183024, uint32_t(1)); });
(void)({ const Value t183025 = P14_77431; ({ const Value t183026[] = {T4_77439, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183025, NM(169), SITE(117747), t183026, uint32_t(2)); }); });
(void)({ const Value t183027 = P14_77431; ({ const Value t183028[] = {T4_77439, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t183027, NM(1710), SITE(117748), t183028, uint32_t(4)); }); });
(void)({ const Value t183029 = P14_77431; ({ const Value t183030[] = {({ const Value t183031[] = {TX(9204)}; call(G.s_3291, undefined, t183031, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183029, NM(1709), SITE(117749), t183030, uint32_t(4)); }); });
{ double y_77446 = 27.0; double q2_77447 = 0.0;
for (; (y_77446 < 46.6); (void)(y_77446 = (y_77446 + 1.2)), (q2_77447 = (q2_77447 + 1.0))) {
{ double x_77448 = (58.0 + (Jmod(q2_77447, 2.0) * 1.1));
for (; (x_77448 < 74.0); (void)(x_77448 = (x_77448 + 2.2))) {
if ((({ double t183034 = x_77448; (t183034 > (57.6 + ((y_77446 - 27.0) * 0.42))); }) && ({ double t183035 = x_77448; (t183035 < (66.6 + ((y_77446 - 26.0) * 0.44))); }))) {
(void)({ const Value t183036 = P14_77431; ({ const Value t183037[] = {glue({TX(2295), Value((x_77448 - 0.9)), TX(25), Value(y_77446), TX(2296), Value(x_77448), TX(25), Value((y_77446 + 0.5)), TX(2296), Value((x_77448 + 0.9)), TX(25), Value(y_77446), TX(2296), Value(x_77448), TX(25), Value((y_77446 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183036, NM(169), SITE(117750), t183037, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t183038 = P14_77431; ({ const Value t183039[] = {({ const Value t183040[] = {TX(9205)}; call(G.s_3291, undefined, t183040, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t183038, NM(169), SITE(117751), t183039, uint32_t(2)); }); });
(void)({ const Value t183041[] = {P14_77431, ({ const Value t183042[] = {TX(9206)}; call(G.m_3292, undefined, t183042, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t183041, uint32_t(6)); });
(void)({ const Value t183043 = P14_77431; ({ const Value t183044[] = {({ const Value t183045[] = {TX(9207)}; call(G.s_3291, undefined, t183045, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.45)}; invoke(t183043, NM(156), SITE(117752), t183044, uint32_t(4)); }); });
(void)({ const Value t183046 = P14_77431; ({ const Value t183047[] = {({ const Value t183048[] = {TX(9208)}; call(G.s_3291, undefined, t183048, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t183046, NM(1710), SITE(117753), t183047, uint32_t(4)); }); });
Value Y_77440 = ({ const Value t183049[] = {TX(9209)}; call(G.m_3292, undefined, t183049, uint32_t(1)); });
(void)({ const Value t183050 = P14_77431; ({ const Value t183051[] = {Y_77440}; invoke(t183050, NM(154), SITE(117754), t183051, uint32_t(1)); }); });
(void)({ const Value t183052 = P14_77431; ({ const Value t183053[] = {Y_77440, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.3)}), listed({Value(0.36), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t183052, NM(192), SITE(117755), t183053, uint32_t(4)); }); });
(void)({ const Value t183054 = P14_77431; ({ const Value t183055[] = {({ const Value t183056[] = {TX(9210)}; call(G.s_3291, undefined, t183056, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183054, NM(156), SITE(117756), t183055, uint32_t(4)); }); });
Value W6_77441 = ({ const Value t183057[] = {TX(9211)}; call(G.s_3291, undefined, t183057, uint32_t(1)); });
(void)({ const Value t183058 = P14_77431; ({ const Value t183059[] = {W6_77441, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t183058, NM(169), SITE(117757), t183059, uint32_t(2)); }); });
(void)({ const Value t183060 = P14_77431; ({ const Value t183061[] = {W6_77441, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183060, NM(1710), SITE(117758), t183061, uint32_t(4)); }); });
(void)({ const Value t183062 = P14_77431; ({ const Value t183063[] = {({ const Value t183064[] = {TX(9212)}; call(G.s_3291, undefined, t183064, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t183062, NM(1709), SITE(117759), t183063, uint32_t(4)); }); });
return undefined;
}
// D9 109932
double f13124(Value p_77499, Value q2_77500) { 
return ({ const double t183364 = ({ double t183363 = ({ Value t183361 = element(p_77499, 0.0); (num(t183361) - num(element(q2_77500, 0.0))); }); Jhypot(t183363, ({ Value t183362 = element(p_77499, 1.0); (num(t183362) - num(element(q2_77500, 1.0))); })); }); truthy(t183364) ? t183364 : 0.000001; });
}
// dash 111659
Value w13209(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77928 = c[0]; 
(void)({ const Value t186977[] = {P14_77928, Value(1.0), Value((-48.0)), Value((-56.0)), Value(104.0), Value(112.0), TX(2304)}; call(G.pillars_3332, undefined, t186977, uint32_t(7)); });
(void)({ const Value t186978 = P14_77928; ({ const Value t186979[] = {({ const Value t186980[] = {TX(9921)}; call(G.shut_3318, undefined, t186980, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186978, NM(154), SITE(119056), t186979, uint32_t(2)); }); });
(void)({ const Value t186981 = P14_77928; ({ const Value t186982[] = {TX(9922), Value(0.4), TX(2318), Value(0.5)}; invoke(t186981, NM(156), SITE(119057), t186982, uint32_t(4)); }); });
(void)({ const Value t186983 = P14_77928; ({ const Value t186984[] = {({ const Value t186985[] = {TX(9923)}; call(G.shut_3318, undefined, t186985, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t186983, NM(192), SITE(119058), t186984, uint32_t(4)); }); });

(void)f13210(({ const Value t186986[] = {TX(9924)}; call(G.shut_3318, undefined, t186986, uint32_t(1)); }), (-46.0), (-16.0), P14_77928);
(void)f13210(({ const Value t186987[] = {TX(9925)}; call(G.shut_3318, undefined, t186987, uint32_t(1)); }), (-60.0), (-23.0), P14_77928);
for (Walk t186988(listed({listed({TX(9926), Value(0.0)}), listed({TX(9927), Value(0.0)}), listed({TX(9928), Value(0.0)}), listed({TX(9929), Value(0.0)}), listed({TX(9930), Value(0.0)})})); t186988.next();) { const Value t186989 = listOf(t186988.now()); Value d_77934 = element(t186989, 0.0); Value y_77935 = element(t186989, 1.0);
(void)({ const Value t186990 = P14_77928; ({ const Value t186991[] = {d_77934, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t186990, NM(156), SITE(119059), t186991, uint32_t(4)); }); });
}

(void)f13211(Value((-8.4)), (-27.2), 11.2, Value(90.0), P14_77928);
(void)f13211(Value(12.6), (-27.2), 10.2, Value(200.0), P14_77928);
(void)f13211(Value((-25.8)), (-22.8), 4.4, Value(130.0), P14_77928);
(void)f13211(Value((-25.8)), (-32.6), 4.4, Value(60.0), P14_77928);
(void)f13211(Value(27.0), (-22.8), 3.8, Value(110.0), P14_77928);
(void)f13211(Value(27.0), (-31.6), 3.8, Value(70.0), P14_77928);
for (Walk t186992(listed({Value(42.4), Value(52.0), Value(61.6)})); t186992.next();) { Value x_77940 = t186992.now();
(void)f13211(x_77940, (-31.0), 4.4, undefined, P14_77928);
}
{ double x_77941 = 40.0;
for (; (x_77941 < 68.0); (void)(x_77941 = (x_77941 + 4.0))) {
{
(void)({ const Value t186994 = P14_77928; ({ const Value t186995[] = {glue({TX(2295), Value(x_77941), TX(9931)}), Value(1.2), TX(1407), Value(1.0)}; invoke(t186994, NM(156), SITE(119060), t186995, uint32_t(4)); }); });
(void)({ const Value t186996 = P14_77928; ({ const Value t186997[] = {({ const Value t186998[] = {Value(x_77941), Value((-46.4)), Value(1.0)}; call(G.ov2_3320, undefined, t186998, uint32_t(3)); }), TX(1407)}; invoke(t186996, NM(154), SITE(119061), t186997, uint32_t(2)); }); });
}
} }
(void)({ const Value t186999 = P14_77928; ({ const Value t187000[] = {({ const Value t187001[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187001, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t186999, NM(154), SITE(119062), t187000, uint32_t(2)); }); });
(void)({ const Value t187002 = P14_77928; ({ const Value t187003[] = {({ const Value t187004[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_3320, undefined, t187004, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t187002, NM(154), SITE(119063), t187003, uint32_t(2)); }); });
(void)({ const Value t187005[] = {P14_77928, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187005, uint32_t(7)); });
(void)({ const Value t187006[] = {P14_77928, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_3329, undefined, t187006, uint32_t(7)); });
return undefined;
}
// front 112216
Value w13230(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78032 = c[0]; 
(void)({ const Value t188004 = P14_78032; ({ const Value t188005[] = {({ const Value t188006[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188006, uint32_t(4)); }), TX(2317)}; invoke(t188004, NM(154), SITE(119391), t188005, uint32_t(2)); }); });
(void)({ const Value t188007 = P14_78032; ({ const Value t188008[] = {({ const Value t188009[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188009, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t188007, NM(192), SITE(119392), t188008, uint32_t(4)); }); });
(void)({ const Value t188010 = P14_78032; ({ const Value t188011[] = {({ const Value t188012[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_3320, undefined, t188012, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t188010, NM(156), SITE(119393), t188011, uint32_t(4)); }); });
(void)({ const Value t188013[] = {P14_78032, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t188013, uint32_t(2)); });
(void)({ const Value t188014[] = {P14_78032, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188014, uint32_t(3)); });
(void)({ const Value t188015[] = {P14_78032, ({ const Value t188016[] = {TX(10113)}; call(G.half2_3316, undefined, t188016, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_3336, undefined, t188015, uint32_t(4)); });
Value t_78033 = ({ const Value t188017[] = {TX(10114)}; call(G.half2_3316, undefined, t188017, uint32_t(1)); });
(void)({ const Value t188018 = P14_78032; ({ const Value t188019[] = {t_78033}; invoke(t188018, NM(154), SITE(119394), t188019, uint32_t(1)); }); });
(void)({ const Value t188020 = P14_78032; ({ const Value t188021[] = {t_78033, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188020, NM(192), SITE(119395), t188021, uint32_t(4)); }); });
(void)({ const Value t188022 = P14_78032; ({ const Value t188023[] = {t_78033, Value(0.4), TX(2299), Value(0.7)}; invoke(t188022, NM(156), SITE(119396), t188023, uint32_t(4)); }); });
(void)({ const Value t188024[] = {P14_78032, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_3335, undefined, t188024, uint32_t(2)); });
(void)({ const Value t188025[] = {P14_78032, Value(138.0), Value(1.0)}; call(G.hat2_3338, undefined, t188025, uint32_t(3)); });
(void)({ const Value t188026 = P14_78032; ({ const Value t188027[] = {({ const Value t188028[] = {TX(10115)}; call(G.half2_3316, undefined, t188028, uint32_t(1)); }), TX(1408)}; invoke(t188026, NM(154), SITE(119397), t188027, uint32_t(2)); }); });
Value b_78034 = ({ const Value t188029[] = {TX(10116)}; call(G.half2_3316, undefined, t188029, uint32_t(1)); });
(void)({ const Value t188030 = P14_78032; ({ const Value t188031[] = {b_78034}; invoke(t188030, NM(154), SITE(119398), t188031, uint32_t(1)); }); });
(void)({ const Value t188032 = P14_78032; ({ const Value t188033[] = {b_78034, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t188032, NM(192), SITE(119399), t188033, uint32_t(4)); }); });
(void)({ const Value t188034 = P14_78032; ({ const Value t188035[] = {b_78034, Value(0.4), TX(1408), Value(0.6)}; invoke(t188034, NM(156), SITE(119400), t188035, uint32_t(4)); }); });
for (Walk t188036(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t188036.next();) { Value x_78038 = t188036.now();
{
(void)({ const Value t188037 = P14_78032; ({ const Value t188038[] = {glue({TX(2295), x_78038, TX(10117), x_78038, TX(10118), Value((num(x_78038) * 0.8)), TX(10119)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t188037, NM(156), SITE(119401), t188038, uint32_t(4)); }); });
(void)({ const Value t188039 = P14_78032; ({ const Value t188040[] = {glue({TX(2295), Value((num(x_78038) - 0.6)), TX(10117), Value((num(x_78038) - 0.6)), TX(10118), Value(((num(x_78038) * 0.8) - 0.6)), TX(10119)}), Value(0.8), TX(1551), Value(0.25)}; invoke(t188039, NM(156), SITE(119402), t188040, uint32_t(4)); }); });
}
}
(void)({ const Value t188041 = P14_78032; ({ const Value t188042[] = {({ const Value t188043[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188043, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188041, NM(154), SITE(119403), t188042, uint32_t(2)); }); });
{ double y_78039 = 45.0;
for (; (y_78039 < 69.0); (void)(y_78039 = (y_78039 + 2.2))) {
(void)({ const Value t188045 = P14_78032; ({ const Value t188046[] = {glue({TX(10016), ({ const Value t188047[] = {Value(y_78039)}; call(G.R_3312, undefined, t188047, uint32_t(1)); }), TX(10017)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t188045, NM(156), SITE(119404), t188046, uint32_t(4)); }); });
} }
(void)({ const Value t188048 = P14_78032; ({ const Value t188049[] = {({ const Value t188050[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box5_3321, undefined, t188050, uint32_t(5)); }), Value(0.45), TX(1408), Value(0.8)}; invoke(t188048, NM(156), SITE(119405), t188049, uint32_t(4)); }); });
Value c2_78035 = ({ const Value t188051[] = {TX(10120)}; call(G.shut_3318, undefined, t188051, uint32_t(1)); });
(void)({ const Value t188052 = P14_78032; ({ const Value t188053[] = {c2_78035}; invoke(t188052, NM(169), SITE(119406), t188053, uint32_t(1)); }); });
(void)({ const Value t188054 = P14_78032; ({ const Value t188055[] = {c2_78035, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t188054, NM(1710), SITE(119407), t188055, uint32_t(4)); }); });
(void)({ const Value t188056 = P14_78032; ({ const Value t188057[] = {c2_78035, Value(0.4), TX(2299), Value(0.7)}; invoke(t188056, NM(1709), SITE(119408), t188057, uint32_t(4)); }); });
(void)({ const Value t188058[] = {P14_78032, ({ const Value t188059[] = {TX(10098)}; call(G.run4_3319, undefined, t188059, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_3343, undefined, t188058, uint32_t(5)); });
(void)({ const Value t188060 = P14_78032; ({ const Value t188061[] = {TX(10097), Value(1.2), TX(1408), Value(1.0)}; invoke(t188060, NM(1709), SITE(119409), t188061, uint32_t(4)); }); });
(void)({ const Value t188062 = P14_78032; ({ const Value t188063[] = {({ const Value t188064[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188064, uint32_t(4)); }), TX(1408)}; invoke(t188062, NM(169), SITE(119410), t188063, uint32_t(2)); }); });
(void)({ const Value t188065 = P14_78032; ({ const Value t188066[] = {({ const Value t188067[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_3320, undefined, t188067, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t188065, NM(1710), SITE(119411), t188066, uint32_t(4)); }); });
(void)({ const Value t188068[] = {P14_78032, TX(10121), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t188068, uint32_t(5)); });
(void)({ const Value t188069[] = {P14_78032, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t188069, uint32_t(3)); });
for (Walk t188070(listed({listed({TX(10122), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(10123), Value(3.8), TX(1407)})})); t188070.next();) { const Value t188071 = listOf(t188070.now()); Value d_78040 = element(t188071, 0.0); Value w_78041 = element(t188071, 1.0); Value q2_78042 = element(t188071, 2.0);
{
(void)({ const Value t188072 = P14_78032; ({ const Value t188073[] = {d_78040, add(w_78041, Value(0.5)), TX(1408), Value(0.7)}; invoke(t188072, NM(1709), SITE(119412), t188073, uint32_t(4)); }); });
(void)({ const Value t188074 = P14_78032; ({ const Value t188075[] = {d_78040, w_78041, q2_78042, Value(1.0)}; invoke(t188074, NM(1709), SITE(119413), t188075, uint32_t(4)); }); });
(void)({ const Value t188076 = P14_78032; ({ const Value t188077[] = {d_78040, Value((num(w_78041) * 0.25)), TX(1551), Value(0.4)}; invoke(t188076, NM(1709), SITE(119414), t188077, uint32_t(4)); }); });
}
}
(void)({ const Value t188078[] = {P14_78032, Value(30.0), Value(12.0)}; call(G.tread_3342, undefined, t188078, uint32_t(3)); });
(void)({ const Value t188079 = P14_78032; ({ const Value t188080[] = {TX(10124), Value(0.9), TX(2317), Value(0.9)}; invoke(t188079, NM(1709), SITE(119415), t188080, uint32_t(4)); }); });
(void)({ const Value t188081 = P14_78032; ({ const Value t188082[] = {({ const Value t188083[] = {TX(10125)}; call(G.shut_3318, undefined, t188083, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t188081, NM(169), SITE(119416), t188082, uint32_t(2)); }); });
(void)({ const Value t188084 = P14_78032; ({ const Value t188085[] = {({ const Value t188086[] = {TX(10126)}; call(G.shut_3318, undefined, t188086, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t188084, NM(169), SITE(119417), t188085, uint32_t(2)); }); });
(void)({ const Value t188087 = P14_78032; ({ const Value t188088[] = {({ const Value t188089[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_3320, undefined, t188089, uint32_t(3)); }), TX(2317)}; invoke(t188087, NM(169), SITE(119418), t188088, uint32_t(2)); }); });
Value g_78036 = ({ const Value t188090[] = {TX(10127)}; call(G.half2_3316, undefined, t188090, uint32_t(1)); });
(void)({ const Value t188091 = P14_78032; ({ const Value t188092[] = {g_78036}; invoke(t188091, NM(154), SITE(119419), t188092, uint32_t(1)); }); });
(void)({ const Value t188093 = P14_78032; ({ const Value t188094[] = {g_78036, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188093, NM(192), SITE(119420), t188094, uint32_t(4)); }); });
(void)({ const Value t188095 = P14_78032; ({ const Value t188096[] = {g_78036, Value(0.4), TX(2299), Value(0.8)}; invoke(t188095, NM(156), SITE(119421), t188096, uint32_t(4)); }); });
(void)({ const Value t188097 = P14_78032; ({ const Value t188098[] = {TX(10128), Value(1.3), TX(1408), Value(1.0)}; invoke(t188097, NM(1709), SITE(119422), t188098, uint32_t(4)); }); });
(void)({ const Value t188099 = P14_78032; ({ const Value t188100[] = {({ const Value t188101[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_3320, undefined, t188101, uint32_t(4)); }), TX(1408)}; invoke(t188099, NM(169), SITE(119423), t188100, uint32_t(2)); }); });
(void)({ const Value t188102 = P14_78032; ({ const Value t188103[] = {TX(1711), ({ const Value t188104[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_3320, undefined, t188104, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t188102, NM(217), SITE(119424), t188103, uint32_t(3)); }); });
(void)({ const Value t188105 = P14_78032; ({ const Value t188106[] = {({ const Value t188107[] = {TX(10129)}; call(G.half2_3316, undefined, t188107, uint32_t(1)); }), TX(1408)}; invoke(t188105, NM(154), SITE(119425), t188106, uint32_t(2)); }); });
Value f3_78037 = ({ const Value t188108[] = {TX(10130)}; call(G.half2_3316, undefined, t188108, uint32_t(1)); });
(void)({ const Value t188109 = P14_78032; ({ const Value t188110[] = {f3_78037}; invoke(t188109, NM(154), SITE(119426), t188110, uint32_t(1)); }); });
(void)({ const Value t188111 = P14_78032; ({ const Value t188112[] = {f3_78037, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188111, NM(192), SITE(119427), t188112, uint32_t(4)); }); });
(void)({ const Value t188113 = P14_78032; ({ const Value t188114[] = {f3_78037, Value(0.45), TX(2299), Value(0.75)}; invoke(t188113, NM(156), SITE(119428), t188114, uint32_t(4)); }); });
(void)({ const Value t188115 = P14_78032; ({ const Value t188116[] = {TX(166), ({ const Value t188117[] = {TX(10131)}; call(G.shut_3318, undefined, t188117, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t188115, NM(217), SITE(119429), t188116, uint32_t(3)); }); });
(void)({ const Value t188118 = P14_78032; ({ const Value t188119[] = {({ const Value t188120[] = {TX(10131)}; call(G.shut_3318, undefined, t188120, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t188118, NM(1710), SITE(119430), t188119, uint32_t(4)); }); });
(void)({ const Value t188121 = P14_78032; ({ const Value t188122[] = {({ const Value t188123[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_3320, undefined, t188123, uint32_t(3)); }), Value(0.35), TX(2304), Value(0.55)}; invoke(t188121, NM(1709), SITE(119431), t188122, uint32_t(4)); }); });
(void)({ const Value t188124 = P14_78032; ({ const Value t188125[] = {TX(8000), ({ const Value t188126[] = {TX(10132)}; call(G.shut_3318, undefined, t188126, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t188124, NM(217), SITE(119432), t188125, uint32_t(3)); }); });
return undefined;
}
// rear 114035
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78589 = c[0]; 
(void)({ const Value t191015 = P14_78589; ({ const Value t191016[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t191015, NM(513), SITE(120590), t191016, uint32_t(3)); }); });
(void)({ const Value t191017 = P14_78589; ({ const Value t191018[] = {TX(10729), TX(1408)}; invoke(t191017, NM(154), SITE(120591), t191018, uint32_t(2)); }); });
(void)({ const Value t191019 = P14_78589; ({ const Value t191020[] = {TX(10730), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t191019, NM(154), SITE(120592), t191020, uint32_t(2)); }); });
(void)({ const Value t191021[] = {P14_78589, ({ const Value t191022[] = {G.S31_3419}; call(G.hull5_3400, undefined, t191022, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3404, undefined, t191021, uint32_t(4)); });
(void)({ const Value t191023[] = {P14_78589, ({ const Value t191024[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3400, undefined, t191024, uint32_t(1)); }), ({ const Value t191025[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3400, undefined, t191025, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3405, undefined, t191023, uint32_t(6)); });
(void)({ const Value t191026 = P14_78589; ({ const Value t191027[] = {({ const Value t191028[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3400, undefined, t191028, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.6), TX(1430), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191026, NM(192), SITE(120593), t191027, uint32_t(4)); }); });
(void)({ const Value t191029 = P14_78589; ({ const Value t191030[] = {TX(10731), Value(0.8), TX(2299), Value(0.95)}; invoke(t191029, NM(156), SITE(120594), t191030, uint32_t(4)); }); });
(void)({ const Value t191031 = P14_78589; ({ const Value t191032[] = {TX(10732), Value(0.5), TX(2299), Value(0.75)}; invoke(t191031, NM(1709), SITE(120595), t191032, uint32_t(4)); }); });
(void)({ const Value t191033 = P14_78589; ({ const Value t191034[] = {TX(10733), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.7), TX(1400), Value(0.55)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t191033, NM(192), SITE(120596), t191034, uint32_t(4)); }); });
(void)({ const Value t191035 = P14_78589; ({ const Value t191036[] = {TX(10734), Value(0.5), TX(2299), Value(0.6)}; invoke(t191035, NM(156), SITE(120597), t191036, uint32_t(4)); }); });
(void)({ const Value t191037 = P14_78589; ({ const Value t191038[] = {({ const Value t191039[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3402, undefined, t191039, uint32_t(5)); }), TX(1408)}; invoke(t191037, NM(154), SITE(120598), t191038, uint32_t(2)); }); });
(void)({ const Value t191040 = P14_78589; ({ const Value t191041[] = {({ const Value t191042[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3403, undefined, t191042, uint32_t(3)); }), TX(2336)}; invoke(t191040, NM(154), SITE(120599), t191041, uint32_t(2)); }); });
(void)({ const Value t191043 = P14_78589; ({ const Value t191044[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t191043, NM(542), SITE(120600), t191044, uint32_t(4)); }); });
(void)({ const Value t191045 = P14_78589; ({ const Value t191046[] = {TX(10735), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t191045, NM(169), SITE(120601), t191046, uint32_t(2)); }); });
(void)({ const Value t191047 = P14_78589; ({ const Value t191048[] = {TX(1711), TX(10736)}; invoke(t191047, NM(217), SITE(120602), t191048, uint32_t(2)); }); });
(void)({ const Value t191049 = P14_78589; ({ const Value t191050[] = {TX(23), TX(10737)}; invoke(t191049, NM(217), SITE(120603), t191050, uint32_t(2)); }); });
(void)({ const Value t191051 = P14_78589; ({ const Value t191052[] = {TX(10738), TX(22)}; invoke(t191051, NM(169), SITE(120604), t191052, uint32_t(2)); }); });
(void)({ const Value t191053 = P14_78589; ({ const Value t191054[] = {TX(23), TX(10739)}; invoke(t191053, NM(217), SITE(120605), t191054, uint32_t(2)); }); });
(void)({ const Value t191055 = P14_78589; ({ const Value t191056[] = {TX(2329), TX(10740)}; invoke(t191055, NM(217), SITE(120606), t191056, uint32_t(2)); }); });
for (Walk t191057(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t191057.next();) { Value y_78590 = t191057.now();
(void)({ const Value t191058 = P14_78589; ({ const Value t191059[] = {glue({TX(10741), y_78590, TX(10742), y_78590}), Value(0.25), TX(1408), Value(0.3)}; invoke(t191058, NM(1709), SITE(120607), t191059, uint32_t(4)); }); });
}
(void)({ const Value t191060 = P14_78589; ({ const Value t191061[] = {TX(10743), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t191060, NM(1710), SITE(120608), t191061, uint32_t(4)); }); });
(void)({ const Value t191062 = P14_78589; ({ const Value t191063[] = {TX(10744), Value(0.4), TX(2299), Value(0.6)}; invoke(t191062, NM(1709), SITE(120609), t191063, uint32_t(4)); }); });
(void)({ const Value t191064 = P14_78589; ({ const Value t191065[] = {TX(10745), Value(1.0), TX(2299), Value(0.95)}; invoke(t191064, NM(156), SITE(120610), t191065, uint32_t(4)); }); });
(void)({ const Value t191066 = P14_78589; ({ const Value t191067[] = {({ const Value t191068[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3400, undefined, t191068, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t191066, NM(192), SITE(120611), t191067, uint32_t(4)); }); });
(void)({ const Value t191069 = P14_78589; ({ const Value t191070[] = {({ const Value t191071[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3400, undefined, t191071, uint32_t(1)); }), TX(1408)}; invoke(t191069, NM(154), SITE(120612), t191070, uint32_t(2)); }); });
(void)({ const Value t191072 = P14_78589; ({ const Value t191073[] = {({ const Value t191074[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3400, undefined, t191074, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(1.0), TX(1621), Value(0.2)})})}; invoke(t191072, NM(192), SITE(120613), t191073, uint32_t(4)); }); });
(void)({ const Value t191075 = P14_78589; ({ const Value t191076[] = {({ const Value t191077[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3402, undefined, t191077, uint32_t(5)); }), TX(1408)}; invoke(t191075, NM(154), SITE(120614), t191076, uint32_t(2)); }); });
(void)({ const Value t191078 = P14_78589; ({ const Value t191079[] = {({ const Value t191080[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191080, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t191078, NM(169), SITE(120615), t191079, uint32_t(3)); }); });
(void)({ const Value t191081 = P14_78589; ({ const Value t191082[] = {({ const Value t191083[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3402, undefined, t191083, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.6)}; invoke(t191081, NM(1709), SITE(120616), t191082, uint32_t(4)); }); });
(void)({ const Value t191084 = P14_78589; ({ const Value t191085[] = {({ const Value t191086[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3400, undefined, t191086, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1400), Value(0.7)}), listed({Value(0.6), TX(1430), Value(0.9)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t191084, NM(192), SITE(120617), t191085, uint32_t(4)); }); });
(void)({ const Value t191087 = P14_78589; ({ const Value t191088[] = {TX(10746), Value(0.4), TX(2299), Value(0.5)}; invoke(t191087, NM(156), SITE(120618), t191088, uint32_t(4)); }); });
(void)({ const Value t191089 = P14_78589; ({ const Value t191090[] = {TX(10747), TX(1408)}; invoke(t191089, NM(154), SITE(120619), t191090, uint32_t(2)); }); });
(void)({ const Value t191091 = P14_78589; ({ const Value t191092[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191091, NM(709), SITE(120620), t191092, uint32_t(5)); }); });
(void)({ const Value t191093 = P14_78589; ({ const Value t191094[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t191093, NM(709), SITE(120621), t191094, uint32_t(5)); }); });
(void)({ const Value t191095 = P14_78589; ({ const Value t191096[] = {TX(10748), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191095, NM(1710), SITE(120622), t191096, uint32_t(4)); }); });
(void)({ const Value t191097 = P14_78589; ({ const Value t191098[] = {({ const Value t191099[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3400, undefined, t191099, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t191097, NM(192), SITE(120623), t191098, uint32_t(4)); }); });
if (!truthy(get(get(P14_78589, NM(80), SITE(120624)), NM(946), SITE(120625)))) {
{
(void)({ const Value t191100 = P14_78589; ({ const Value t191101[] = {TX(10749), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), TX(1430)})})}; invoke(t191100, NM(1710), SITE(120626), t191101, uint32_t(4)); }); });
(void)({ const Value t191102 = P14_78589; ({ const Value t191103[] = {({ const Value t191104[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3400, undefined, t191104, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.45), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191102, NM(192), SITE(120627), t191103, uint32_t(4)); }); });
(void)({ const Value t191105 = P14_78589; ({ const Value t191106[] = {TX(10750), Value(0.35), TX(1339), Value(0.6)}; invoke(t191105, NM(156), SITE(120628), t191106, uint32_t(4)); }); });
(void)({ const Value t191107 = P14_78589; ({ const Value t191108[] = {TX(10751), Value(0.4), TX(2299), Value(0.8)}; invoke(t191107, NM(156), SITE(120629), t191108, uint32_t(4)); }); });
}
}
return undefined;
}
// function 118627
Value w13488(const Call& c) { (void)c;     Value v_79675 = c[0]; 
return Value(Jmin(255.0, num(add(v_79675, Value(60.0)))));
}
// draw 119449
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80018 = c[0]; Value L2_80019 = c[1]; Value X_80020 = c[2]; 
const Value t200882 = listOf(({ const Value t200881[] = {P14_80018, L2_80019, X_80020, made(SHAPE(1895), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200881, uint32_t(4)); })); Value x_80021 = element(t200882, 0.0); Value y_80022 = element(t200882, 1.0);
(void)({ const Value t200883[] = {P14_80018, ({ const Value t200884[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.between4_3493, undefined, t200884, uint32_t(4)); }), Value(0.0), y_80022, Value(0.07)}; call(G.raise_3486, undefined, t200883, uint32_t(5)); });
(void)({ const Value t200885[] = {P14_80018, ({ const Value t200886[] = {Value((num(x_80021) * 0.66)), Value(0.0), Value((num(x_80021) * 0.44)), y_80022}; call(G.two5_3491, undefined, t200886, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200885, uint32_t(3)); });
(void)({ const Value t200887[] = {P14_80018, Value((num(x_80021) * 0.34)), Value((num(L2_80019) * 0.38))}; call(G.jets_3490, undefined, t200887, uint32_t(3)); });
return undefined;
}
// function 119840
Value w13584(const Call& c) { (void)c;   const Value q2_80253 = c.fn->held_()[0];  Value i_80254 = c[0]; 
return ({ const Value t201479[] = {({ const Value t201480 = element(q2_80253, 1.0); ({ const Value t201481[] = {i_80254, add(i_80254, Value(2.0))}; invoke(t201480, NM(187), SITE(124272), t201481, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(124271)), undefined, t201479, uint32_t(2)); });
}
// function 120199
Value w13625(const Call& c) { (void)c;   const Value now3_80361 = c.fn->held_()[0];  const Value t201858 = listOf(c[0]); Value q2_80363 = element(t201858, 1.0); 
return ({ const Value t201859 = get(q2_80363, NM(506), SITE(124745)); !truthy(t201859) ? t201859 : Value(((num(now3_80361) - num(get(q2_80363, NM(1094), SITE(124746)))) > 4000.0)); });
}
// quad 120879
Value f13706(Value a2_80789, Value b_80790, Value c2_80791, Value d_80792, Value col_80793, double k_80794, Box* n3_80787, Value v_80786) { 
if (({ Value t202874 = add(n3_80787->v, Value(54.0)); less(t202874, lengthOf(v_80786, SITE(125582)), 1); })) {
return undefined;
}
for (Walk t202875(listed({a2_80789, b_80790, c2_80791, a2_80789, c2_80791, d_80792})); t202875.next();) { Value p_80795 = t202875.now();
{
(void)({ double t202878 = ({ const double t202876 = num(n3_80787->v); n3_80787->v = Value((t202876 + 1.0)); t202876; }); ({ const Value t202877 = element(p_80795, 0.0); put(v_80786, Value(t202878), t202877); t202877; }); });
(void)({ double t202881 = ({ const double t202879 = num(n3_80787->v); n3_80787->v = Value((t202879 + 1.0)); t202879; }); ({ const Value t202880 = element(p_80795, 1.0); put(v_80786, Value(t202881), t202880); t202880; }); });
(void)({ double t202884 = ({ const double t202882 = num(n3_80787->v); n3_80787->v = Value((t202882 + 1.0)); t202882; }); ({ const Value t202883 = element(p_80795, 2.0); put(v_80786, Value(t202884), t202883); t202883; }); });
(void)({ const double t202886 = 0.0; put(v_80786, Value(({ const double t202885 = num(n3_80787->v); n3_80787->v = Value((t202885 + 1.0)); t202885; })), Value(t202886)); t202886; });
(void)({ const double t202888 = 0.0; put(v_80786, Value(({ const double t202887 = num(n3_80787->v); n3_80787->v = Value((t202887 + 1.0)); t202887; })), Value(t202888)); t202888; });
(void)({ double t202891 = ({ const double t202889 = num(n3_80787->v); n3_80787->v = Value((t202889 + 1.0)); t202889; }); ({ const double t202890 = (num(element(col_80793, 0.0)) / 255.0); put(v_80786, Value(t202891), Value(t202890)); t202890; }); });
(void)({ double t202894 = ({ const double t202892 = num(n3_80787->v); n3_80787->v = Value((t202892 + 1.0)); t202892; }); ({ const double t202893 = (num(element(col_80793, 1.0)) / 255.0); put(v_80786, Value(t202894), Value(t202893)); t202893; }); });
(void)({ double t202897 = ({ const double t202895 = num(n3_80787->v); n3_80787->v = Value((t202895 + 1.0)); t202895; }); ({ const double t202896 = (num(element(col_80793, 2.0)) / 255.0); put(v_80786, Value(t202897), Value(t202896)); t202896; }); });
(void)({ const double t202899 = k_80794; put(v_80786, Value(({ const double t202898 = num(n3_80787->v); n3_80787->v = Value((t202898 + 1.0)); t202898; })), Value(t202899)); t202899; });
}
}
return undefined;
}
// outline 121065
Value w13718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80904 = c[0]; Value l_80905 = c[1]; 
Value S37_80906 = ({ const Value t203116 = self; Value t203115 = get(t203116, NM(81), SITE(125738)); if (!truthy(t203115)) { t203115 = ({ const Value t203117[] = {Value((54.0 * G.MOST12_3540))}; construct(global(NM(485), SITE(125740)), t203117, uint32_t(1)); }); set(t203116, NM(81), t203115, SITE(125739)); } t203115; });
double j_80907 = 0.0;
for (Walk t203118(l_80905); t203118.next();) { Value p_80908 = t203118.now();
{
if (((less(get(p_80908, NM(305), SITE(125741)), Value(160.0), 1) || less(get(p_80908, NM(305), SITE(125742)), Value(1.4), 0)) || ({ Value t203119 = get(p_80908, NM(154), SITE(125743)); equal(t203119, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_80909 = ({ Value t203120 = add(get(p_80908, NM(154), SITE(125744)), Value(0.02)); (num(t203120) / G.COLS4_3539); }); double u1_80910 = ({ Value t203121 = add(get(p_80908, NM(154), SITE(125745)), Value(0.98)); (num(t203121) / G.COLS4_3539); });
for (Walk t203122(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t203122.next();) { const Value t203123 = listOf(t203122.now()); Value u_80911 = element(t203123, 0.0); Value v_80912 = element(t203123, 1.0);
{
(void)({ double t203126 = ({ const double t203124 = j_80907; j_80907 = (t203124 + 1.0); t203124; }); ({ const Value t203125 = get(p_80908, NM(0), SITE(125746)); put(S37_80906, Value(t203126), t203125); t203125; }); });
(void)({ double t203129 = ({ const double t203127 = j_80907; j_80907 = (t203127 + 1.0); t203127; }); ({ const Value t203128 = get(p_80908, NM(33), SITE(125747)); put(S37_80906, Value(t203129), t203128); t203128; }); });
(void)({ double t203132 = ({ const double t203130 = j_80907; j_80907 = (t203130 + 1.0); t203130; }); ({ const Value t203131 = get(p_80908, NM(32), SITE(125748)); put(S37_80906, Value(t203132), t203131); t203131; }); });
(void)({ double t203136 = ({ const double t203134 = j_80907; j_80907 = (t203134 + 1.0); t203134; }); ({ const double t203135 = (({ double t203133 = (truthy(u_80911) ? 1.0 : 0.0); (t203133 == (less(get(p_80908, NM(953), SITE(125749)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_80910 : u0_80909); put(S37_80906, Value(t203136), Value(t203135)); t203135; }); });
(void)({ double t203141 = ({ const double t203139 = j_80907; j_80907 = (t203139 + 1.0); t203139; }); ({ const double t203140 = ({ Value t203138 = ({ Value t203137 = get(p_80908, NM(86), SITE(125750)); add(t203137, Value((truthy(v_80912) ? 0.96 : 0.0))); }); (num(t203138) / G.KINDS_203); }); put(S37_80906, Value(t203141), Value(t203140)); t203140; }); });
(void)({ double t203145 = ({ const double t203143 = j_80907; j_80907 = (t203143 + 1.0); t203143; }); ({ const double t203144 = ({ double t203142 = (num(u_80911) - 0.5); (t203142 * G.WIDE9_3538); }); put(S37_80906, Value(t203145), Value(t203144)); t203144; }); });
(void)({ double t203149 = ({ const double t203147 = j_80907; j_80907 = (t203147 + 1.0); t203147; }); ({ const double t203148 = (truthy(v_80912) ? 0.0 : ({ double t203146 = G.HIGH2_3537; (t203146 * (1.0 - (5.0 / G.H4_3536))); })); put(S37_80906, Value(t203149), Value(t203148)); t203148; }); });
(void)({ const double t203151 = 0.0; put(S37_80906, Value(({ const double t203150 = j_80907; j_80907 = (t203150 + 1.0); t203150; })), Value(t203151)); t203151; });
(void)({ const double t203153 = 0.0; put(S37_80906, Value(({ const double t203152 = j_80907; j_80907 = (t203152 + 1.0); t203152; })), Value(t203153)); t203153; });
}
}
}
}
(void)({ const double t203154 = j_80907; set(self, NM(3032), Value(t203154), SITE(125751)); t203154; });
(void)({ const Value t203156 = ({ Arr* t203155 = array(1); spread(t203155, get(A3_80904, NM(772), SITE(125752))); Value{t203155}; }); set(self, NM(3033), t203156, SITE(125753)); t203156; });
return undefined;
}
// function 122261
Value w13810(const Call& c) { (void)c;     Value a2_81591 = c[0]; Value b_81592 = c[1]; 
return Value(({ Value t205296 = get(b_81592, NM(81), SITE(127736)); (num(t205296) - num(get(a2_81591, NM(81), SITE(127737)))); }));
}
// function 122527
Value w13839(const Call& c) { (void)c;   const Value v_81674 = c.fn->held_()[0];  Value q2_81690 = c[0]; 
return ({ const Value t205544 = ({ const Value t205542 = ({ const Value t205540 = get(q2_81690, NM(80), SITE(127946)); !truthy(t205540) ? t205540 : Value(less(get(q2_81690, NM(755), SITE(127947)), Value(90.0), 0)); }); !truthy(t205542) ? t205542 : Value(less(({ const Value t205541 = get(get(q2_81690, NM(80), SITE(127948)), NM(85), SITE(127949)); !t205541.none() ? t205541 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t205544) ? t205544 : Value((std::fabs((num(({ const Value t205543 = get(get(q2_81690, NM(80), SITE(127950)), NM(141), SITE(127951)); truthy(t205543) ? t205543 : Value(0.0); })) - num(v_81674))) < (std::fabs(num(v_81674)) * 0.28))); });
}
// stir 122557
Value w13840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81692 = c[0]; Value L2_81693 = c[1]; Value st4_81694 = c[2]; Value s2_81695 = c[3]; Value side7_81696 = c[4]; Value wind_81697 = c[5]; Value time_81698 = c[6]; 
Value C3_81699 = get(self, NM(2674), SITE(127952)); Value T4_81700 = get(self, NM(1405), SITE(127953)); Value W6_81701 = get(self, NM(32), SITE(127954)); Value here3_81702 = get(K_81692, NM(91), SITE(127955)); Value O2_81703 = get(self, NM(947), SITE(127956)); Value D9_81704 = ({ const Value t205545[] = {W6_81701}; call(G.dustOf_1141, undefined, t205545, uint32_t(1)); });
(void)({ const Value t205546 = C3_81699; ({ const Value t205547[] = {self}; invoke(t205546, NM(1193), SITE(127957), t205547, uint32_t(1)); }); });
(void)({ const Value t205548 = D9_81704; ({ const Value t205549[] = {K_81692, get(O2_81703, NM(798), SITE(127958)), made(SHAPE(361), {s2_81695, ({ const Value t205550 = get(st4_81694, NM(141), SITE(127959)); truthy(t205550) ? t205550 : Value(0.0); }), Value((30.0 - num(side7_81696))), ({ const Value t205551 = get(st4_81694, NM(11), SITE(127960)); truthy(t205551) ? t205551 : Value(4.5); }), Value(less(({ const Value t205552 = get(st4_81694, NM(820), SITE(127961)); truthy(t205552) ? t205552 : Value(0.0); }), Value(0.4), 1)), get(K_81692, NM(300), SITE(127962))})}; invoke(t205548, NM(370), SITE(127963), t205549, uint32_t(3)); }); });
for (Walk t205553(get(D9_81704, NM(156), SITE(127964))); t205553.next();) { Value p_81709 = t205553.now();
{
if (equal(get(p_81709, NM(9), SITE(127965)), TX(747))) {
continue;
}
Value q2_81710 = ({ const Value t205554 = T4_81700; ({ const Value t205555[] = {get(p_81709, NM(76), SITE(127966)), Value(object())}; invoke(t205554, NM(6), SITE(127967), t205555, uint32_t(2)); }); }); double l_81711 = (30.0 - num(get(p_81709, NM(74), SITE(127968)))); Value x_81712 = ({ Value t205556 = get(q2_81710, NM(0), SITE(127969)); add(t205556, Value((std::cos(num(get(q2_81710, NM(100), SITE(127970)))) * l_81711))); }); Value z_81713 = ({ Value t205557 = get(q2_81710, NM(74), SITE(127971)); add(t205557, Value((std::sin(num(get(q2_81710, NM(100), SITE(127972)))) * l_81711))); }); double u_81714 = ({ Value t205558 = get(p_81709, NM(93), SITE(127973)); (num(t205558) / num(get(p_81709, NM(82), SITE(127974)))); });
if (truthy(get(p_81709, NM(1127), SITE(127975)))) {
(void)({ const Value t205559 = C3_81699; ({ const Value t205560[] = {x_81712, ({ Value t205561 = get(q2_81710, NM(33), SITE(127976)); add(t205561, get(p_81709, NM(155), SITE(127977))); }), z_81713, Value(Jmax(0.03, (num(get(p_81709, NM(97), SITE(127978))) * 1.5))), ({ const Value t205562 = K_81692; ({ const Value t205563[] = {get(p_81709, NM(199), SITE(127979)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t205562, NM(189), SITE(127980), t205563, uint32_t(3)); }); }), Value(0.95)}; invoke(t205559, NM(675), SITE(127981), t205560, uint32_t(6)); }); });
} else {
(void)({ const Value t205564 = C3_81699; ({ const Value t205565[] = {x_81712, ({ Value t205567 = ({ Value t205566 = get(q2_81710, NM(33), SITE(127982)); add(t205566, get(p_81709, NM(155), SITE(127983))); }); add(t205567, Value((num(get(p_81709, NM(97), SITE(127984))) * 0.4))); }), z_81713, Value((num(get(p_81709, NM(97), SITE(127985))) * 1.1)), get(p_81709, NM(199), SITE(127986)), Value((({ Value t205568 = get(p_81709, NM(107), SITE(127987)); (num(t205568) * Jmin(1.0, (num(get(p_81709, NM(93), SITE(127988))) * 14.0))); }) * Jpow((1.0 - u_81714), 1.3)))}; invoke(t205564, NM(675), SITE(127989), t205565, uint32_t(6)); }); });
}
}
}
for (Walk t205569(({ const Value t205571 = get(st4_81694, NM(3094), SITE(127990)); truthy(t205571) ? t205571 : Value(array()); })); t205569.next();) { const Value t205570 = listOf(t205569.now()); Value w_81715 = element(t205570, 0.0); Value q2_81716 = element(t205570, 1.0);
{
(void)({ const Value t205572 = w_81715; ({ const Value t205573[] = {self, q2_81716, L2_81693}; invoke(t205572, NM(220), SITE(127991), t205573, uint32_t(3)); }); });
(void)({ const Value t205574 = w_81715; ({ const Value t205575[] = {self, q2_81716, L2_81693}; invoke(t205574, NM(879), SITE(127992), t205575, uint32_t(3)); }); });
}
}
double wet6_81705 = ({ Value t205580 = ({ const Value t205576[] = {({ const Value t205577 = get(here3_81702, NM(463), SITE(127993)); truthy(t205577) ? t205577 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t205576, uint32_t(3)); }); (num(t205580) * (1.0 - num(({ const Value t205578[] = {({ const Value t205579 = get(here3_81702, NM(2699), SITE(127994)); truthy(t205579) ? t205579 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t205578, uint32_t(3)); })))); }); Value snow2_81706 = ({ const Value t205581[] = {({ const Value t205582 = get(here3_81702, NM(2699), SITE(127995)); truthy(t205582) ? t205582 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t205581, uint32_t(3)); }); Value sand3_81707 = ({ const Value t205583 = get(here3_81702, NM(634), SITE(127996)); truthy(t205583) ? t205583 : Value(0.0); }); double much2_81708 = (truthy(({ const Value t205584 = get(here3_81702, NM(427), SITE(127997)); truthy(t205584) ? t205584 : get(here3_81702, NM(209), SITE(127998)); })) ? (0.2 * wet6_81705) : Jmax(Jmax(wet6_81705, num(snow2_81706)), (0.7 * num(sand3_81707))));
if ((much2_81708 > 0.04)) {
{
Value col_81717 = ((less(snow2_81706, Value(wet6_81705), 3) && less(snow2_81706, sand3_81707, 3)) ? ({ const Value t205585 = K_81692; ({ const Value t205586[] = {get(L2_81693, NM(238), SITE(127999)), ({ const Value t205587 = L2_81693; ({ const Value t205588[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t205587, NM(229), SITE(128000), t205588, uint32_t(1)); }); }), Value(0.6)}; invoke(t205585, NM(189), SITE(128001), t205586, uint32_t(3)); }); }) : (less(sand3_81707, Value(wet6_81705), 1) ? ({ const Value t205589 = L2_81693; ({ const Value t205590[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t205589, NM(229), SITE(128002), t205590, uint32_t(1)); }); }) : ({ const Value t205591 = K_81692; ({ const Value t205592[] = {get(L2_81693, NM(238), SITE(128003)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L2_81693, NM(223), SITE(128004))))))}; invoke(t205591, NM(189), SITE(128005), t205592, uint32_t(3)); }); })));
for (Walk t205593((truthy(get(O2_81703, NM(815), SITE(128009))) ? ({ Arr* t205594 = array(2); spread(t205594, get(O2_81703, NM(156), SITE(128006))); t205594->push(get(O2_81703, NM(815), SITE(128007))); Value{t205594}; }) : get(O2_81703, NM(156), SITE(128008)))); t205593.next();) { Value q2_81718 = t205593.now();
{
Value o_81719 = get(q2_81718, NM(80), SITE(128010)); Value v_81720 = (truthy(o_81719) ? Value(({ Value t205595 = get(o_81719, NM(141), SITE(128011)); (num(t205595) * num(get(o_81719, NM(85), SITE(128012)))); })) : ({ const Value t205596 = get(st4_81694, NM(141), SITE(128013)); truthy(t205596) ? t205596 : Value(0.0); }));
if (truthy(({ const bool t205600 = (((std::fabs(num(v_81720)) < 6.0) || less(get(q2_81718, NM(755), SITE(128014)), Value(190.0), 1)) || less(get(q2_81718, NM(755), SITE(128015)), Value((-30.0)), 0)); t205600 ? Value(t205600) : ({ Value t205598; t205598 = ({ const Value t205599 = o_81719; if (t205599.none()) goto L205597; get(t205599, NM(497), SITE(128016)); }); L205597: t205598; }); }))) {
continue;
}
Value big3_81721 = ({ const Value t205601 = o_81719; !truthy(t205601) ? t205601 : Value(less(get(get(q2_81718, NM(571), SITE(128017)), NM(155), SITE(128018)), Value(2.3), 1)); });
(void)({ const Value t205602 = C3_81699; ({ const Value t205603[] = {Value(0.0), listed({get(q2_81718, NM(0), SITE(128019)), get(q2_81718, NM(33), SITE(128020)), get(q2_81718, NM(74), SITE(128021))}), listed({Value((std::sin(num(get(({ const Value t205604 = T4_81700; ({ const Value t205605[] = {add(s2_81695, get(q2_81718, NM(755), SITE(128022))), Value(object())}; invoke(t205604, NM(6), SITE(128023), t205605, uint32_t(2)); }); }), NM(100), SITE(128024)))) * num(v_81720))), Value(0.0), Value(((-std::cos(num(get(({ const Value t205606 = T4_81700; ({ const Value t205607[] = {add(s2_81695, get(q2_81718, NM(755), SITE(128025))), Value(object())}; invoke(t205606, NM(6), SITE(128026), t205607, uint32_t(2)); }); }), NM(100), SITE(128027))))) * num(v_81720)))}), made(SHAPE(1960), {get(get(q2_81718, NM(571), SITE(128028)), NM(11), SITE(128029)), get(get(q2_81718, NM(571), SITE(128030)), NM(32), SITE(128031)), Value(({ double t205609 = (much2_81708 * num(({ const Value t205608[] = {Value(std::fabs(num(v_81720))), Value(7.0), Value(26.0)}; call(G.ease_28, undefined, t205608, uint32_t(3)); }))); (t205609 * (truthy(o_81719) ? 1.0 : 0.55)); })), col_81717, time_81698, wind_81697, Value((truthy(big3_81721) ? 2.1 : (truthy(o_81719) ? 0.85 : 0.5))), Value((truthy(o_81719) ? ({ double t205610 = Jmod(double(i32(num(get(o_81719, NM(1), SITE(128032)))) | i32(0.0)), 97.0); (t205610 + (num(get(q2_81718, NM(86), SITE(128033))) * 7.0)); }) : 3.0))})}; invoke(t205602, NM(1427), SITE(128034), t205603, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t205611 = C3_81699; ({ const Value t205612[] = {get(self, NM(278), SITE(128035))}; invoke(t205611, NM(271), SITE(128036), t205612, uint32_t(1)); }); });
return undefined;
}
// on 123042
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value p_82022 = c[0]; Value v_82023 = c[1]; Value t_82024 = c[2]; 
Value I2_82025 = TX(12693); double n3_82027 = 38.0;
{ double i_82029 = 0.0;
for (; (i_82029 < n3_82027); (i_82029 = (i_82029 + 1.0))) {
(void)({ const Value t206142[] = {p_82022, Value(0.0), Value(4.2), Value((({ double t206144 = (i_82029 / n3_82027); (t206144 >= ({ Value t206143 = get(v_82023, NM(1067), SITE(128506)); (num(t206143) / num(get(v_82023, NM(252), SITE(128507)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f13900((i_82029 / n3_82027)), Value(0.012)), Value((num(f13900(((i_82029 + 1.0) / n3_82027))) - 0.012)), (({ double t206146 = (i_82029 / n3_82027); (t206146 < ({ Value t206145 = get(v_82023, NM(28), SITE(128508)); (num(t206145) / num(get(v_82023, NM(252), SITE(128509)))); })); }) ? I2_82025 : TX(12694))}; call(G.wedge_3624, undefined, t206142, uint32_t(8)); });
} }
{ double i_82030 = 0.0;
for (; ({ double t206148 = i_82030; (t206148 <= (num(get(v_82023, NM(252), SITE(128510))) / 1000.0)); }); (void)(i_82030 = (i_82030 + 2.0))) {
{
Value g_82031 = f13900(({ double t206149 = (i_82030 * 1000.0); (t206149 / num(get(v_82023, NM(252), SITE(128511)))); }));
(void)({ const Value t206150 = p_82022; ({ const Value t206151[] = {Value(i_82030), Value((std::cos(num(g_82031)) * 5.9)), Value((3.8 + (std::sin(num(g_82031)) * 5.7))), Value(1.1), I2_82025}; invoke(t206150, NM(2380), SITE(128512), t206151, uint32_t(5)); }); });
}
} }
(void)({ const Value t206152 = p_82022; ({ const Value t206153[] = {get(v_82023, NM(867), SITE(128513)), Value(0.0), Value(1.4), Value(2.4), I2_82025, Value(0.0), made(SHAPE(1087), {Value(0.06)})}; invoke(t206152, NM(2438), SITE(128514), t206153, uint32_t(7)); }); });
(void)({ const Value t206154 = p_82022; ({ const Value t206155[] = {get(G.U_107, NM(86), SITE(128515)), Value(0.0), Value(3.6), Value(1.05), I2_82025}; invoke(t206154, NM(3037), SITE(128516), t206155, uint32_t(5)); }); });
(void)({ const Value t206156 = p_82022; ({ const Value t206157[] = {TX(12662), Value((-8.8)), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206156, NM(1465), SITE(128517), t206157, uint32_t(5)); }); });
(void)({ const Value t206158 = p_82022; ({ const Value t206159[] = {Value(Jround(num(get(v_82023, NM(1439), SITE(128518))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206158, NM(2438), SITE(128519), t206159, uint32_t(6)); }); });
(void)({ const Value t206160 = p_82022; ({ const Value t206161[] = {TX(12663), Value(6.0), Value((-4.6)), Value(1.5), I2_82025}; invoke(t206160, NM(1465), SITE(128520), t206161, uint32_t(5)); }); });
(void)({ const Value t206162 = p_82022; ({ const Value t206163[] = {Value(Jround(num(get(v_82023, NM(2179), SITE(128521))))), Value(8.6), Value((-4.6)), Value(1.3), I2_82025, Value(0.0)}; invoke(t206162, NM(2438), SITE(128522), t206163, uint32_t(6)); }); });
return undefined;
}
// a2 123129
Value f13908(double f3_82059) { Globals& G = *now_; 
return ({ const Value t206213[] = {({ const Value t206214[] = {Value((-140.0)), Value(140.0), ({ const Value t206215[] = {Value(f3_82059)}; call(G.clamp11_3597, undefined, t206215, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206214, uint32_t(3)); })}; call(G.rad_3599, undefined, t206213, uint32_t(1)); });
}
// function 123247
Value w13915(const Call& c) { (void)c;     Value c2_82082 = c[0]; 
return ({ Arr* t206261 = array(4); t206261->push(get(c2_82082, NM(0), SITE(128595))); t206261->push(get(c2_82082, NM(33), SITE(128596))); t206261->push((truthy(get(c2_82082, NM(843), SITE(128598))) ? Value(1.4) : get(c2_82082, NM(97), SITE(128597)))); spread(t206261, (truthy(get(c2_82082, NM(843), SITE(128600))) ? listed({Value(0.0), Value(360.0)}) : get(c2_82082, NM(100), SITE(128599)))); Value{t206261}; });
}
// hoistHook 126537
Value w14286(const Call& c) { (void)c;     Value arm3_83371 = c[0]; Value out7_83372 = c[1]; 
return listed({Value(((-num(add(Value(0.2), out7_83372))) * std::cos(num(arm3_83371)))), Value((1.42 + (num(add(Value(0.2), out7_83372)) * std::sin(num(arm3_83371)))))});
}
// hex9 126951
Value w14350(const Call& c) { (void)c;     Value r_83563 = c[0]; Value t210889 = c[1]; if (t210889.undef()) t210889 = Value(6.0); Value n3_83564 = t210889; 
return ({ const Value t210890 = global(NM(126), SITE(131589)); ({ const Value t210891[] = {made(SHAPE(9), {n3_83564}), Value(function(w14351, "", 2, {n3_83564, r_83563}, 2))}; invoke(t210890, NM(127), SITE(131590), t210891, uint32_t(2)); }); });
}
// key 127235
Value w14382(const Call& c) { (void)c;      
return TX(13206);
}
// function 127244
Value w14385(const Call& c) { (void)c;   const double L2_83671 = num(c.fn->held_()[0]); const Value R3_83669 = c.fn->held_()[1];  Value p2_83673 = c[0]; 
{ double a2_83674 = (-0.2);
for (; (a2_83674 < L2_83671); (void)(a2_83674 = (a2_83674 + 0.5))) {
(void)({ const Value t211103 = p2_83673; ({ const Value t211104[] = {Value(a2_83674), Value((0.3 + (num(call(R3_83669, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(13214), Value(0.0)}; invoke(t211103, NM(80), SITE(131718), t211104, uint32_t(5)); }); });
} }
(void)({ const Value t211105 = p2_83673; ({ const Value t211106[] = {Value(0.0), Value(0.0), Value(L2_83671), Value(0.42), TX(13215), Value(0.0)}; invoke(t211105, NM(97), SITE(131719), t211106, uint32_t(6)); }); });
(void)({ const Value t211107 = p2_83673; ({ const Value t211108[] = {Value(0.0), Value(0.1), Value(L2_83671), Value(0.24), TX(2464), Value(0.0)}; invoke(t211107, NM(97), SITE(131720), t211108, uint32_t(6)); }); });
(void)({ const Value t211109 = p2_83673; ({ const Value t211110[] = {Value(0.0), Value(0.16), Value(L2_83671), Value(0.03), TX(2404), Value(0.0)}; invoke(t211109, NM(97), SITE(131721), t211110, uint32_t(6)); }); });
(void)({ const Value t211111 = p2_83673; ({ const Value t211112[] = {Value((L2_83671 * 0.3)), Value(0.3), Value(function(w14386, "", 1, {}, 2))}; invoke(t211111, NM(404), SITE(131722), t211112, uint32_t(3)); }); });
(void)({ const Value t211113 = p2_83673; ({ const Value t211114[] = {Value((L2_83671 - 1.0)), Value(0.3), Value(function(w14387, "", 1, {}, 2))}; invoke(t211113, NM(404), SITE(131723), t211114, uint32_t(3)); }); });
for (Walk t211115(listed({Value(0.4), Value((L2_83671 * 0.55)), Value((L2_83671 - 0.3))})); t211115.next();) { Value a2_83678 = t211115.now();
(void)({ const Value t211116 = p2_83673; ({ const Value t211117[] = {a2_83678, Value(0.3), Value(function(w14388, "", 1, {}, 2))}; invoke(t211116, NM(404), SITE(131724), t211117, uint32_t(3)); }); });
}
return undefined;
}
// ease9 127507
Value w14406(const Call& c) { (void)c;     Value x_83809 = c[0]; 
return Value((less(x_83809, Value(0.0), 2) ? 0.0 : (less(x_83809, Value(1.0), 3) ? 1.0 : ({ double t211341 = (num(x_83809) * num(x_83809)); (t211341 * (3.0 - (2.0 * num(x_83809)))); }))));
}
// blend 127995
Value w14457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_83962 = c[0]; 
(void)(f3_83962 = ({ const Value t211785[] = {f3_83962}; call(G.ease9_3812, undefined, t211785, uint32_t(1)); }));
Value s2_83963 = get(self, NM(81), SITE(132082)); Value o_83964 = get(self, NM(80), SITE(132083)); Value n3_83965 = get(self, NM(86), SITE(132084));
if (less(f3_83962, Value(1.0), 3)) {
(void)({ const Value t211786 = s2_83963; ({ const Value t211787[] = {n3_83965}; invoke(t211786, NM(150), SITE(132085), t211787, uint32_t(1)); }); });
} else {
{
{ double i_83966 = 0.0;
for (; ({ double t211789 = i_83966; (t211789 < G.N7_3842); }); (i_83966 = (i_83966 + 1.0))) {
(void)({ double t211794 = i_83966; ({ const Value t211793 = ({ Value t211792 = element(o_83964, i_83966); add(t211792, Value(({ double t211791 = ({ Value t211790 = element(n3_83965, i_83966); (num(t211790) - num(element(o_83964, i_83966))); }); (t211791 * num(f3_83962)); }))); }); put(s2_83963, Value(t211794), t211793); t211793; }); });
} }
(void)({ double t211796 = G.N7_3842; ({ const Value t211795 = (less(f3_83962, Value(0.5), 1) ? element(n3_83965, G.N7_3842) : Value(0.0)); put(s2_83963, Value(t211796), t211795); t211795; }); });
}
}
return undefined;
}
// function 130896
Value w14640(const Call& c) { (void)c;   const Value now3_85344 = c.fn->held_()[0];  Value t_85345 = c[0]; 
return Value(((num(now3_85344) - num(t_85345)) < 60000.0));
}
// three 131109
Value w14664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t216164; t216164 = ({ const Value t216165 = get(self, NM(3275), SITE(135989)); if (t216165.none()) goto L216163; get(t216165, NM(2236), SITE(135990)); }); L216163: t216164; })));
}
// draw 131196
Value w14674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85488 = c[0]; Value rival_85489 = c[1]; Value dt_85490 = c[2]; 
(void)({ const Value t216294 = get(self, NM(81), SITE(136139)); ({ const Value t216295[] = {Value(!truthy(({ Value t216297; t216297 = ({ const Value t216298 = get(self, NM(1441), SITE(136140)); if (t216298.none()) goto L216296; get(t216298, NM(1690), SITE(136141)); }); L216296: t216297; })))}; invoke(t216294, NM(2274), SITE(136142), t216295, uint32_t(1)); }); });
{ Finally fin_216299([&] {
(void)({ const Value t216300 = get(self, NM(81), SITE(136143)); invoke(t216300, NM(82), SITE(136144), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t216301 = self; ({ const Value t216302[] = {t_85488, rival_85489, dt_85490}; invoke(t216301, NM(229), SITE(136145), t216302, uint32_t(3)); }); });
}
}
return undefined;
}
// X 131227
double f14677(Value m3_85542, double eye3_85524, double k_85523) { 
return ((num(m3_85542) - eye3_85524) * k_85523);
}
Value w14677(const Call& c) { (void)c; const double eye3_85524 = num(c.fn->held_()[0]); const double k_85523 = num(c.fn->held_()[1]); return Value(f14677(c[0], eye3_85524, k_85523)); }
// side7 131449
Value f14684(Value n3_85600) { 
return ({ Value t216743; t216743 = ({ const Value t216746 = ({ const Value t216744 = global(NM(30), SITE(136632)); ({ const Value t216745[] = {n3_85600}; invoke(t216744, NM(2232), SITE(136633), t216745, uint32_t(1)); }); }); if (t216746.none()) goto L216742; invoke(t216746, NM(36), SITE(136634), nullptr, uint32_t(0)); }); L216742: t216743; });
}
// h 131709
Value w14733(const Call& c) { (void)c;     Value s2_85696 = c[0]; 
return ({ const Value t216996 = Value(toStr(s2_85696)); ({ const Value t216997[] = {regex(TX(13321), "g"), Value(function(w14734, "", 1, {}, 2))}; invoke(t216996, NM(1497), SITE(136840), t216997, uint32_t(2)); }); });
}
// function 131894
Value w14764(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217292 = self; invoke(t217292, NM(3314), SITE(137160), nullptr, uint32_t(0)); });
}
// moods 132793
Value w14832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85979 = c[0]; Value dt_85980 = c[1]; Value ph_85981 = c[2]; 

(void)({ const Value t218262 = ({ Value t218260 = get(self, NM(3332), SITE(138136)); double t218261 = (0.15 + (0.15 * num(get(self, NM(3344), SITE(138137))))); f14833(t218260, t218261, (equal(ph_85981, Value(G.RUN2_3953)) ? 14.0 : 7.0), dt_85980); }); set(self, NM(3332), t218262, SITE(138138)); t218262; });
if (truthy(({ const Value t218264 = ({ const Value t218263 = get(self, NM(3333), SITE(138139)); !truthy(t218263) ? t218263 : Value(!equal(ph_85981, Value(G.TREE3_3952))); }); !truthy(t218264) ? t218264 : Value(!equal(ph_85981, Value(G.READY_3951))); }))) {
(void)({ const double t218265 = 0.0; set(self, NM(3333), Value(t218265), SITE(138140)); t218265; });
}
if (truthy(({ const Value t218269 = ({ const Value t218266 = get(self, NM(3333), SITE(138141)); !truthy(t218266) ? t218266 : Value(equal(ph_85981, Value(G.READY_3951))); }); !truthy(t218269) ? t218269 : Value((({ Value t218268 = get(self, NM(93), SITE(138142)); (num(t218268) - num(({ const Value t218267 = get(self, NM(3345), SITE(138143)); truthy(t218267) ? t218267 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t218270 = 0.0; set(self, NM(3333), Value(t218270), SITE(138144)); t218270; });
}
if (truthy(get(self, NM(1999), SITE(138145)))) {
{
(void)({ const Value t218272 = add(({ const Value t218271 = get(self, NM(3334), SITE(138146)); truthy(t218271) ? t218271 : Value(0.0); }), dt_85980); set(self, NM(3334), t218272, SITE(138147)); t218272; });
(void)({ const Value t218273 = self; const Value t218275 = get(t218273, NM(1416), SITE(138148)); const double t218276 = (num(t218275) - num(dt_85980)); set(t218273, NM(1416), Value(t218276), SITE(138149)); t218276; });
if (less(get(self, NM(1416), SITE(138150)), Value(0.0), 2)) {
(void)({ const double t218278 = Jmax(0.0, ({ Value t218277 = get(self, NM(1999), SITE(138151)); (num(t218277) - (num(dt_85980) / 5.0)); })); set(self, NM(1999), Value(t218278), SITE(138152)); t218278; });
}
}
}
return undefined;
}
// decode 133066
Value w14881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86136 = c[0]; 
return ({ const Value t218791 = ({ const Value t218789 = ({ const Value t218787 = self; ({ const Value t218788[] = {id_86136}; invoke(t218787, NM(1213), SITE(138646), t218788, uint32_t(1)); }); }); ({ const Value t218790[] = {Value(function(w14882, "", 1, {self}, 2))}; invoke(t218789, NM(1224), SITE(138647), t218790, uint32_t(1)); }); }); ({ const Value t218792[] = {Value(function(w14884, "", 0, {}, 2))}; invoke(t218791, NM(2311), SITE(138648), t218792, uint32_t(1)); }); });
}
// function 133339
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value e_86300 = c[0]; 
return Value((({ Value t219720 = ({ const Value t219717[] = {e_86300, TX(7215), TX(13511), TX(97), TX(1760), TX(13513), TX(13509), TX(13515), TX(13516)}; call(G.at9_3975, undefined, t219717, uint32_t(9)); }); (num(t219720) * num(({ const Value t219718 = e_86300; ({ const Value t219719[] = {Value((-3.0)), Value(2.0)}; invoke(t219718, NM(350), SITE(139237), t219719, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133381
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value e_86338 = c[0]; 
return Value((({ Value t219987 = ({ Value t219985 = ({ const Value t219983[] = {e_86338, TX(13529), TX(1842), TX(13524), TX(13530)}; call(G.at9_3975, undefined, t219983, uint32_t(5)); }); add(t219985, Value((equal(get(e_86338, NM(62), SITE(139360)), TX(13528)) ? (0.5 * num(({ const Value t219984[] = {e_86338, TX(7380), TX(7431), TX(1842), TX(13517)}; call(G.at9_3975, undefined, t219984, uint32_t(5)); }))) : 0.0))); }); (num(t219987) * num(({ const Value t219986[] = {e_86338, Value(1.6), Value(3.5)}; call(G.airy_3980, undefined, t219986, uint32_t(3)); }))); }) * 0.8));
}
// function 133475
Value w15113(const Call& c) { (void)c;     Value e_86423 = c[0]; 
return Value(1.0);
}
// function 133591
Value w15177(const Call& c) { (void)c;     Value e_86492 = c[0]; 
return Value(({ double t220909 = ({ double t220908 = ({ Value t220905 = ({ const Value t220901 = e_86492; ({ const Value t220902[] = {TX(77), TX(7219), TX(1654), TX(168), TX(1760), TX(1573), TX(97)}; invoke(t220901, NM(6), SITE(139801), t220902, uint32_t(7)); }); }); (num(t220905) * (truthy(({ const Value t220903 = e_86492; ({ const Value t220904[] = {TX(1569)}; invoke(t220903, NM(6), SITE(139802), t220904, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t220908 * num(({ const Value t220906 = e_86492; ({ const Value t220907[] = {Value((-3.0)), Value(2.0)}; invoke(t220906, NM(350), SITE(139803), t220907, uint32_t(2)); }); }))); }); (t220909 * (truthy(get(e_86492, NM(2879), SITE(139804))) ? 0.5 : 1.4)); }));
}
// wave 133771
Value w15282(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value p_86623 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t221711[] = {({ const Value t221712[] = {Value(77.0), Value(3.0), Value((num(get(S37_86607, NM(93), SITE(140293))) / num(p_86623)))}; call(G.noise_30, undefined, t221712, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_3995, undefined, t221711, uint32_t(3)); })))));
}
// function 134403
Value w15357(const Call& c) { (void)c;     Value v_86919 = c[0]; 
return made(SHAPE(2114), {get(get(v_86919, NM(571), SITE(141356)), NM(141), SITE(141357)), get(get(v_86919, NM(571), SITE(141358)), NM(3443), SITE(141359))});
}
// live 134932
Value w15425(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t223676 = ({ const Value t223675 = self; invoke(t223675, NM(3380), SITE(142172), nullptr, uint32_t(0)); }); !truthy(t223676) ? t223676 : Value((equal(get(get(get(self, NM(155), SITE(142173)), NM(3375), SITE(142174)), NM(494), SITE(142175)), TX(13484)) || !!truthy(get(get(self, NM(155), SITE(142176)), NM(3478), SITE(142177))))); });
}
// function 135218
Value w15443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87275 = c[0]; 
return Value(({ Value t224141 = get(element(get(self, NM(3459), SITE(142665)), q2_87275), NM(62), SITE(142666)); equal(t224141, get(self, NM(62), SITE(142667))); }));
}
// blower 136807
Value w15609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88002 = c[0]; 
const Value t226223 = get(self, NM(141), SITE(144486)); needObject(t226223); Value k_88003 = get(t226223, NM(107), SITE(144487)); Value X_88004 = get(t226223, NM(76), SITE(144488)); Value g_88005 = get(get(self, NM(141), SITE(144489)), NM(33), SITE(144490)); Value A3_88006 = ({ Value t226224 = G.ART_1119; element(t226224, get(self, NM(78), SITE(144491))); });
if (equal(get(get(self, NM(2108), SITE(144492)), NM(9), SITE(144493)), TX(7982))) {
return undefined;
}
Value l_88007 = ({ Value t226226 = ({ const Value t226225[] = {get(A3_88006, NM(507), SITE(144494))}; call(X_88004, undefined, t226225, uint32_t(1)); }); add(t226226, Value((0.84 * num(k_88003)))); }); double y_88008 = (num(g_88005) - (0.66 * num(k_88003))); double R3_88009 = (0.47 * num(k_88003)); double D9_88010 = (0.42 * num(k_88003)); Value b_88011 = ({ const Value t226227[] = {Value((num(get(self, NM(465), SITE(144495))) * 1.5))}; call(G.clamp22_4044, undefined, t226227, uint32_t(1)); });
(void)({ Value t226228 = add(l_88007, Value((D9_88010 * 0.5))); double t226229 = (0.42 * num(k_88003)); double t226230 = Jmax(2.0, (0.06 * num(k_88003))); f1825(x_88002, t226228, g_88005, Value(t226229), Value(t226230), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t226231 = G.DARK9_4051; set(x_88002, NM(131), t226231, SITE(144496)); t226231; });
(void)({ const double t226232 = Jmax(1.4, (0.05 * num(k_88003))); set(x_88002, NM(135), Value(t226232), SITE(144497)); t226232; });
(void)({ const Value t226233 = x_88002; invoke(t226233, NM(132), SITE(144498), nullptr, uint32_t(0)); });
(void)({ const Value t226234 = x_88002; ({ const Value t226235[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226234, NM(139), SITE(144499), t226235, uint32_t(2)); }); });
(void)({ const Value t226236 = x_88002; ({ const Value t226237[] = {add(l_88007, Value((0.02 * num(k_88003)))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226236, NM(138), SITE(144500), t226237, uint32_t(2)); }); });
(void)({ const Value t226238 = x_88002; ({ const Value t226239[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226238, NM(139), SITE(144501), t226239, uint32_t(2)); }); });
(void)({ const Value t226240 = x_88002; ({ const Value t226241[] = {add(l_88007, Value((D9_88010 * 1.05))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226240, NM(138), SITE(144502), t226241, uint32_t(2)); }); });
(void)({ const Value t226242 = x_88002; invoke(t226242, NM(136), SITE(144503), nullptr, uint32_t(0)); });
(void)({ const Value t226243 = G.INK8_4047; set(x_88002, NM(49), t226243, SITE(144504)); t226243; });
for (Walk t226244(listed({add(l_88007, Value((0.02 * num(k_88003)))), add(l_88007, Value((D9_88010 * 1.05)))})); t226244.next();) { Value q2_88014 = t226244.now();
{
(void)({ const Value t226245 = x_88002; invoke(t226245, NM(132), SITE(144505), nullptr, uint32_t(0)); });
(void)({ const Value t226246 = x_88002; ({ const Value t226247[] = {q2_88014, Value((num(g_88005) - (0.06 * num(k_88003)))), Value((0.055 * num(k_88003))), Value(0.0), Value(G.TAU63_4045)}; invoke(t226246, NM(146), SITE(144506), t226247, uint32_t(5)); }); });
(void)({ const Value t226248 = x_88002; invoke(t226248, NM(134), SITE(144507), nullptr, uint32_t(0)); });
}
}
Value G14_88012 = ({ const Value t226249 = x_88002; ({ const Value t226250[] = {Value(0.0), Value((y_88008 - R3_88009)), Value(0.0), Value((y_88008 + R3_88009))}; invoke(t226249, NM(225), SITE(144508), t226250, uint32_t(4)); }); });
(void)({ const Value t226251 = G14_88012; ({ const Value t226252[] = {Value(0.0), TX(13667)}; invoke(t226251, NM(226), SITE(144509), t226252, uint32_t(2)); }); });
(void)({ const Value t226253 = G14_88012; ({ const Value t226254[] = {Value(0.3), TX(13668)}; invoke(t226253, NM(226), SITE(144510), t226254, uint32_t(2)); }); });
(void)({ const Value t226255 = G14_88012; ({ const Value t226256[] = {Value(1.0), TX(13669)}; invoke(t226255, NM(226), SITE(144511), t226256, uint32_t(2)); }); });
(void)({ const Value t226257 = G14_88012; set(x_88002, NM(49), t226257, SITE(144512)); t226257; });
(void)({ const Value t226258 = G.INK8_4047; set(x_88002, NM(131), t226258, SITE(144513)); t226258; });
(void)({ const double t226259 = 1.0; set(x_88002, NM(135), Value(t226259), SITE(144514)); t226259; });
(void)({ const Value t226260 = x_88002; invoke(t226260, NM(132), SITE(144515), nullptr, uint32_t(0)); });
(void)({ const Value t226261 = x_88002; ({ const Value t226262[] = {l_88007, Value((y_88008 - R3_88009))}; invoke(t226261, NM(139), SITE(144516), t226262, uint32_t(2)); }); });
(void)({ const Value t226263 = x_88002; ({ const Value t226264[] = {add(l_88007, Value(D9_88010)), Value((y_88008 - (R3_88009 * 0.94)))}; invoke(t226263, NM(138), SITE(144517), t226264, uint32_t(2)); }); });
(void)({ const Value t226265 = x_88002; ({ const Value t226266[] = {add(l_88007, Value(D9_88010)), Value(y_88008), Value((0.1 * num(k_88003))), Value((R3_88009 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t226265, NM(133), SITE(144518), t226266, uint32_t(7)); }); });
(void)({ const Value t226267 = x_88002; ({ const Value t226268[] = {l_88007, Value((y_88008 + R3_88009))}; invoke(t226267, NM(138), SITE(144519), t226268, uint32_t(2)); }); });
(void)({ const Value t226269 = x_88002; invoke(t226269, NM(137), SITE(144520), nullptr, uint32_t(0)); });
(void)({ const Value t226270 = x_88002; invoke(t226270, NM(134), SITE(144521), nullptr, uint32_t(0)); });
(void)({ const Value t226271 = x_88002; invoke(t226271, NM(136), SITE(144522), nullptr, uint32_t(0)); });
(void)({ const Value t226272 = TX(1468); set(x_88002, NM(49), t226272, SITE(144523)); t226272; });
(void)({ const Value t226273 = x_88002; ({ const Value t226274[] = {add(l_88007, Value((D9_88010 * 0.42))), Value((y_88008 - (R3_88009 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_88003)))), Value((R3_88009 * 1.94))}; invoke(t226273, NM(235), SITE(144524), t226274, uint32_t(4)); }); });
(void)({ const Value t226275 = x_88002; invoke(t226275, NM(132), SITE(144525), nullptr, uint32_t(0)); });
(void)({ const Value t226276 = x_88002; ({ const Value t226277[] = {l_88007, Value(y_88008), Value((0.13 * num(k_88003))), Value(R3_88009), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226276, NM(133), SITE(144526), t226277, uint32_t(7)); }); });
(void)({ const Value t226278 = TX(5466); set(x_88002, NM(49), t226278, SITE(144527)); t226278; });
(void)({ const Value t226279 = x_88002; invoke(t226279, NM(134), SITE(144528), nullptr, uint32_t(0)); });
(void)({ const Value t226280 = x_88002; invoke(t226280, NM(136), SITE(144529), nullptr, uint32_t(0)); });
(void)({ const Value t226281 = x_88002; invoke(t226281, NM(54), SITE(144530), nullptr, uint32_t(0)); });
(void)({ const Value t226282 = x_88002; invoke(t226282, NM(132), SITE(144531), nullptr, uint32_t(0)); });
(void)({ const Value t226283 = x_88002; ({ const Value t226284[] = {l_88007, Value(y_88008), Value((0.125 * num(k_88003))), Value((R3_88009 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226283, NM(133), SITE(144532), t226284, uint32_t(7)); }); });
(void)({ const Value t226285 = x_88002; invoke(t226285, NM(254), SITE(144533), nullptr, uint32_t(0)); });
Value whole2_88013 = ({ const Value t226286[] = {Value(((num(get(self, NM(465), SITE(144534))) - 0.1) / 0.34))}; call(G.clamp22_4044, undefined, t226286, uint32_t(1)); });
(void)({ const Value t226287 = glue({TX(13670), Value((1.0 - num(whole2_88013))), TX(74)}); set(x_88002, NM(131), t226287, SITE(144535)); t226287; });
(void)({ const double t226288 = Jmax(2.0, (0.09 * num(k_88003))); set(x_88002, NM(135), Value(t226288), SITE(144536)); t226288; });
(void)({ const Value t226289 = x_88002; invoke(t226289, NM(132), SITE(144537), nullptr, uint32_t(0)); });
if (less(whole2_88013, Value(1.0), 0)) {
{ double n3_88015 = 0.0;
for (; (n3_88015 < 5.0); (n3_88015 = (n3_88015 + 1.0))) {
{
Value u_88016 = ({ Value t226292 = get(self, NM(2016), SITE(144538)); add(t226292, Value((({ double t226291 = n3_88015; (t226291 * G.TAU63_4045); }) / 5.0))); });
(void)({ const Value t226293 = x_88002; ({ const Value t226294[] = {l_88007, Value(y_88008)}; invoke(t226293, NM(139), SITE(144539), t226294, uint32_t(2)); }); });
(void)({ const Value t226295 = x_88002; ({ const Value t226296[] = {add(l_88007, Value(((std::cos(num(u_88016)) * 0.12) * num(k_88003)))), Value((y_88008 + ((std::sin(num(u_88016)) * R3_88009) * 0.9)))}; invoke(t226295, NM(138), SITE(144540), t226296, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t226297 = x_88002; invoke(t226297, NM(136), SITE(144541), nullptr, uint32_t(0)); });
if (truthy(whole2_88013)) {
{
(void)({ const Value t226298 = glue({TX(13670), Value((0.3 * num(whole2_88013))), TX(74)}); set(x_88002, NM(49), t226298, SITE(144542)); t226298; });
(void)({ const Value t226299 = x_88002; ({ const Value t226300[] = {Value((num(l_88007) - R3_88009)), Value((y_88008 - R3_88009)), Value((2.0 * R3_88009)), Value((2.0 * R3_88009))}; invoke(t226299, NM(235), SITE(144543), t226300, uint32_t(4)); }); });
}
}
(void)({ const Value t226301 = x_88002; invoke(t226301, NM(61), SITE(144544), nullptr, uint32_t(0)); });
(void)({ const Value t226302 = TX(13671); set(x_88002, NM(131), t226302, SITE(144545)); t226302; });
(void)({ const double t226303 = 0.7; set(x_88002, NM(135), Value(t226303), SITE(144546)); t226303; });
(void)({ const Value t226304 = x_88002; invoke(t226304, NM(132), SITE(144547), nullptr, uint32_t(0)); });
for (Walk t226305(listed({Value(0.4), Value(0.72), Value(1.0)})); t226305.next();) { Value q2_88017 = t226305.now();
{
(void)({ const Value t226306 = x_88002; ({ const Value t226307[] = {add(l_88007, Value(((0.13 * num(k_88003)) * num(q2_88017)))), Value(y_88008)}; invoke(t226306, NM(139), SITE(144548), t226307, uint32_t(2)); }); });
(void)({ const Value t226308 = x_88002; ({ const Value t226309[] = {l_88007, Value(y_88008), Value(((0.13 * num(k_88003)) * num(q2_88017))), Value((R3_88009 * num(q2_88017))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226308, NM(133), SITE(144549), t226309, uint32_t(7)); }); });
}
}
(void)({ const Value t226310 = x_88002; invoke(t226310, NM(136), SITE(144550), nullptr, uint32_t(0)); });
(void)({ const Value t226311 = TX(13672); set(x_88002, NM(131), t226311, SITE(144551)); t226311; });
(void)({ const double t226312 = Jmax(1.1, (0.028 * num(k_88003))); set(x_88002, NM(135), Value(t226312), SITE(144552)); t226312; });
for (Walk t226313(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t226313.next();) { const Value t226314 = listOf(t226313.now()); Value q2_88018 = element(t226314, 0.0); Value L2_88019 = element(t226314, 1.0);
{
double y02_88020 = (y_88008 + (num(q2_88018) * R3_88009)); double T4_88021 = ({ Value t226315 = get(self, NM(3512), SITE(144553)); (num(t226315) * (less(q2_88018, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t226316 = x_88002; invoke(t226316, NM(132), SITE(144554), nullptr, uint32_t(0)); });
(void)({ const Value t226317 = x_88002; ({ const Value t226318[] = {Value((num(l_88007) - (0.1 * num(k_88003)))), Value(y02_88020)}; invoke(t226317, NM(139), SITE(144555), t226318, uint32_t(2)); }); });
{ double n3_88022 = 1.0;
for (; (n3_88022 <= 5.0); (n3_88022 = (n3_88022 + 1.0))) {
{
double f3_88023 = (n3_88022 / 5.0); Value flow2_88024 = ({ const Value t226320[] = {Value((num(b_88011) * 2.4))}; call(G.clamp22_4044, undefined, t226320, uint32_t(1)); });
(void)({ const Value t226321 = x_88002; ({ const Value t226322[] = {Value(({ double t226323 = (num(l_88007) - (0.1 * num(k_88003))); (t226323 - (((num(L2_88019) * num(k_88003)) * f3_88023) * num(flow2_88024))); })), Value(({ double t226326 = (y02_88020 + ({ double t226324 = ((num(L2_88019) * num(k_88003)) * f3_88023); (t226324 * (1.0 - num(flow2_88024))); })); (t226326 + ((((({ double t226325 = std::sin(((T4_88021 - (f3_88023 * 5.0)) + (num(q2_88018) * 4.0))); (t226325 + (0.55 * std::sin(num(add(Value(((T4_88021 * 1.73) - (f3_88023 * 8.0))), q2_88018))))); }) * 0.028) * num(k_88003)) * f3_88023) * num(flow2_88024))); }))}; invoke(t226321, NM(138), SITE(144556), t226322, uint32_t(2)); }); });
}
} }
(void)({ const Value t226327 = x_88002; invoke(t226327, NM(136), SITE(144557), nullptr, uint32_t(0)); });
}
}
if (less(b_88011, Value(0.05), 1)) {
{
(void)({ const Value t226328 = TX(70); set(x_88002, NM(130), t226328, SITE(144558)); t226328; });
Value hair_88025 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t226329 = get(self, NM(896), SITE(144559)); f48(t226329, 30.0, 1.15, 611.0, Value(function(w15610, "", 3, {b_88011, l_88007, k_88003, Value(y_88008), Value(R3_88009), hair_88025}, 2))); });
(void)({ const Value t226330 = hair_88025; ({ const Value t226331[] = {Value(function(w15611, "", 2, {b_88011, x_88002, k_88003}, 2))}; invoke(t226330, NM(12), SITE(144560), t226331, uint32_t(1)); }); });
(void)({ const Value t226332 = TX(647); set(x_88002, NM(130), t226332, SITE(144561)); t226332; });
}
}
return undefined;
}
// baseOf2 139805
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value i_89026 = c[0]; 
Value c2_89027 = element(G.CARS3_4143, i_89026);
return made(SHAPE(2224), {get(c2_89027, NM(1805), SITE(147661)), get(c2_89027, NM(204), SITE(147662)), get(c2_89027, NM(1879), SITE(147663)), get(c2_89027, NM(1807), SITE(147664)), get(c2_89027, NM(1878), SITE(147665))});
}
// coatFor 139821
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_89037 = c[0]; Value i_89038 = c[1]; Value id_89039 = c[2]; 
Value q2_89040 = ({ const Value t229293[] = {seed2_89037, id_89039, Value(1.0)}; call(G.die_4210, undefined, t229293, uint32_t(3)); }); Value r_89041 = ({ const Value t229294[] = {seed2_89037, id_89039, Value(2.0)}; call(G.die_4210, undefined, t229294, uint32_t(3)); }); Value l_89042 = ({ const Value t229298 = ({ Value t229296; t229296 = ({ const Value t229297 = element(G.PAINTS_1068, i_89038); if (t229297.none()) goto L229295; lengthOf(t229297, SITE(147670)); }); L229295: t229296; }); truthy(t229298) ? t229298 : Value(1.0); });
return (less(q2_89040, Value(0.86), 0) ? Value(std::floor(({ double t229299 = (((num(r_89041) * num(r_89041)) * 0.55) * num(l_89042)); (t229299 + ((num(r_89041) * 0.45) * num(l_89042))); }))) : (less(q2_89040, Value(0.97), 0) ? get(({ Value t229300 = G.PLAIN3_1072; element(t229300, std::floor((num(r_89041) * num(lengthOf(G.PLAIN3_1072, SITE(147671)))))); }), NM(99), SITE(147672)) : (less(r_89041, Value(0.7), 0) ? TX(2578) : TX(13797))));
}
// briefing 142293
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89611 = c[0]; Value r_89612 = c[1]; 
return (equal(get(r_89612, NM(988), SITE(149026)), TX(3081)) ? TX(14097) : (equal(get(r_89612, NM(9), SITE(149025)), TX(3009)) ? glue({TX(14098), ({ const Value t230991[] = {get(get(s2_89611, NM(1899), SITE(149012)), NM(723), SITE(149013)), Value(3.0)}; call(G.sec4_4134, undefined, t230991, uint32_t(2)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149024)), TX(2934)) ? TX(14099) : (truthy(get(r_89612, NM(59), SITE(149023))) ? TX(14100) : (truthy(get(r_89612, NM(1920), SITE(149022))) ? glue({TX(14101), ({ const Value t230992[] = {get(r_89612, NM(1921), SITE(149014))}; call(G.sec4_4134, undefined, t230992, uint32_t(1)); }), TX(2621)}) : (equal(get(r_89612, NM(9), SITE(149021)), TX(3020)) ? (truthy(get(get(get(s2_89611, NM(1899), SITE(149018)), NM(192), SITE(149019)), NM(775), SITE(149020))) ? TX(14102) : glue({({ const Value t230993[] = {get(get(get(s2_89611, NM(1899), SITE(149015)), NM(192), SITE(149016)), NM(1934), SITE(149017))}; call(G.money_4132, undefined, t230993, uint32_t(1)); }), TX(14103)})) : TX(14100)))))));
}
// function 142476
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89853 = c[0]; 
return get(element(G.FAULTS_4159, f3_89853), NM(18), SITE(150212));
}
// at 144025
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90358 = c[0]; 
Value m3_90359 = ({ Value t233437 = get(self, NM(877), SITE(151723)); Value t233438 = get(self, NM(107), SITE(151724)); f4697(t_90358, t233437, t233438, get(get(self, NM(80), SITE(151725)), NM(799), SITE(151726))); });
if (truthy(get(m3_90359, NM(896), SITE(151727)))) {
return null;
}
if (truthy(({ const Value t233440 = get(m3_90359, NM(10), SITE(151728)); !truthy(t233440) ? t233440 : Value(({ Value t233439 = get(m3_90359, NM(79), SITE(151729)); !equal(t233439, ({ 0.0; undefined; })); })); }))) {
(void)({ const double t233441 = 1.0; set(m3_90359, NM(606), Value(t233441), SITE(151730)); t233441; });
}
return m3_90359;
}
// cups 144645
Value w16580(const Call& c) { (void)c;     Value p_90473 = c[0]; Value V3_90474 = c[1]; Value P14_90475 = c[2]; Value s2_90476 = c[3]; 
Value n3_90477 = ({ const Value t233750 = get(s2_90476, NM(2926), SITE(151888)); !t233750.none() ? t233750 : Value(2.0); }); Value q2_90478 = ({ const Value t233751 = listed({listed({TX(3655), Value(0.68), Value(0.205)}), listed({TX(3652), Value(0.16), Value((-0.01))}), listed({TX(3650), Value(1.04), Value(0.735)}), listed({TX(3656), Value(0.76), Value(0.65)}), listed({TX(3651), Value(0.3), Value(0.5)})}); ({ const Value t233752[] = {Value(0.0), n3_90477}; invoke(t233751, NM(187), SITE(151889), t233752, uint32_t(2)); }); });
for (Walk t233753(q2_90478); t233753.next();) { const Value t233754 = listOf(t233753.now()); Value id_90479 = element(t233754, 0.0); Value a2_90480 = element(t233754, 1.0); Value b_90481 = element(t233754, 2.0);
{
Value t_90482 = element(get(P14_90475, NM(6), SITE(151890)), id_90479);
if (truthy(t_90482)) {
(void)({ const Value t233755 = p_90473; ({ const Value t233756[] = {({ const Value t233757 = V3_90474; ({ const Value t233758[] = {add(get(t_90482, NM(0), SITE(151891)), a2_90480)}; invoke(t233757, NM(76), SITE(151892), t233758, uint32_t(1)); }); }), Value(({ Value t233760 = get(V3_90474, NM(799), SITE(151893)); (num(t233760) - ({ Value t233759 = add(get(t_90482, NM(33), SITE(151894)), b_90481); (num(t233759) * num(get(V3_90474, NM(107), SITE(151895)))); })); })), Value(function(w16581, "", 1, {q2_90478, id_90479}, 2))}; invoke(t233755, NM(6), SITE(151896), t233756, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 145131
Value w16667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90727 = c[0]; 
(void)({ const Value t234313 = p2_90727; ({ const Value t234314[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_4438}; invoke(t234313, NM(80), SITE(152327), t234314, uint32_t(4)); }); });
(void)({ const Value t234315 = p2_90727; ({ const Value t234316[] = {Value(0.0), Value(0.0), Value(0.02), TX(3974), Value(0.0)}; invoke(t234315, NM(80), SITE(152328), t234316, uint32_t(5)); }); });
(void)({ const Value t234317 = p2_90727; ({ const Value t234318[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_4438, Value(0.005)}; invoke(t234317, NM(156), SITE(152329), t234318, uint32_t(3)); }); });
return undefined;
}
// function 146648
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91142 = c[0]; 
const Value t235544 = c2_91142; needObject(t235544); Value P14_91143 = get(t235544, NM(601), SITE(153263)); double x_91144 = (num(get(P14_91143, NM(420), SITE(153264))) - 0.9); Value g_91145 = ({ const Value t235545[] = {TX(4050), ({ const Value t235546[] = {P14_91143}; call(G.door3_4555, undefined, t235546, uint32_t(1)); })}; construct(G.Way2_4405, t235545, uint32_t(2)); }); Value h4_91146 = ({ const Value t235547[] = {TX(2701), get(P14_91143, NM(420), SITE(153265))}; construct(G.Way2_4405, t235547, uint32_t(2)); });
(void)({ const Value t235550 = ({ const Value t235548 = g_91145; ({ const Value t235549[] = {Value(Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153266)), Value(0.42))))), Value(0.8), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t235548, NM(886), SITE(153267), t235549, uint32_t(3)); }); }); ({ const Value t235551[] = {Value(1.0)}; invoke(t235550, NM(613), SITE(153268), t235551, uint32_t(1)); }); });
Value t0_91147 = get(g_91145, NM(93), SITE(153269));
(void)({ const Value t235558 = ({ const Value t235556 = ({ const Value t235554 = ({ const Value t235552 = g_91145; ({ const Value t235553[] = {TX(45), Value(3.0)}; invoke(t235552, NM(890), SITE(153270), t235553, uint32_t(2)); }); }); ({ const Value t235555[] = {TX(743), Value(3.4)}; invoke(t235554, NM(890), SITE(153271), t235555, uint32_t(2)); }); }); ({ const Value t235557[] = {TX(643), Value(1.6)}; invoke(t235556, NM(890), SITE(153272), t235557, uint32_t(2)); }); }); ({ const Value t235559[] = {TX(797), Value(1.6)}; invoke(t235558, NM(890), SITE(153273), t235559, uint32_t(2)); }); });
Value t1_91148 = get(g_91145, NM(93), SITE(153274));
(void)({ const Value t235563 = ({ const Value t235560 = g_91145; ({ const Value t235561[] = {({ const Value t235562[] = {P14_91143}; call(G.door3_4555, undefined, t235562, uint32_t(1)); }), Value(1.0), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t235560, NM(886), SITE(153275), t235561, uint32_t(3)); }); }); ({ const Value t235564[] = {Value(1.0)}; invoke(t235563, NM(82), SITE(153276), t235564, uint32_t(1)); }); });
(void)({ const Value t235577 = ({ const Value t235575 = ({ const Value t235573 = ({ const Value t235571 = ({ const Value t235569 = ({ const Value t235567 = ({ const Value t235565 = h4_91146; ({ const Value t235566[] = {Value((num(t0_91147) - 0.2))}; invoke(t235565, NM(903), SITE(153277), t235566, uint32_t(1)); }); }); ({ const Value t235568[] = {Value((-1.0))}; invoke(t235567, NM(613), SITE(153278), t235568, uint32_t(1)); }); }); ({ const Value t235570[] = {TX(922), Value(3.0)}; invoke(t235569, NM(890), SITE(153279), t235570, uint32_t(2)); }); }); ({ const Value t235572[] = {TX(166), Value(1.6)}; invoke(t235571, NM(890), SITE(153280), t235572, uint32_t(2)); }); }); ({ const Value t235574[] = {TX(908), Value(1.8)}; invoke(t235573, NM(890), SITE(153281), t235574, uint32_t(2)); }); }); ({ const Value t235576[] = {TX(743), Value(2.4)}; invoke(t235575, NM(890), SITE(153282), t235576, uint32_t(2)); }); }); invoke(t235577, NM(82), SITE(153283), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235578[] = {g_91145, h4_91146}; call(G.longest_4406, undefined, t235578, uint32_t(2)); }), listed({listed({add(t0_91147, Value(0.3)), TX(4050), TX(14882)}), listed({add(t0_91147, Value(6.8)), TX(4050), TX(14883)})}), listed({listed({add(t0_91147, Value(5.9)), TX(14884), Value(0.0), Value(0.2), add(t0_91147, Value(10.0))})}), Value(function(w16883, "at", 1, {g_91145, t0_91147, t1_91148, Value(x_91144), P14_91143, h4_91146}, 0))});
}
// state 147119
Value w16974(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147167
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91388 = c[0]; 
return ({ const Value t236343[] = {p2_91388, Value(0.8)}; call(G.shadesOn_4571, undefined, t236343, uint32_t(2)); });
}
// function 148882
Value w17115(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91760 = c[0]; 
const Value t237045 = c2_91760; needObject(t237045); Value P14_91761 = get(t237045, NM(601), SITE(154185)); Value G14_91762 = get(t237045, NM(398), SITE(154186)); double a2_91763 = (({ Value t237046 = get(P14_91761, NM(99), SITE(154187)); (num(t237046) - (num(get(G14_91762, NM(11), SITE(154188))) / 2.0)); }) - 0.15); Value b_91764 = add(({ Value t237047 = get(P14_91761, NM(99), SITE(154189)); add(t237047, Value((num(get(G14_91762, NM(11), SITE(154190))) / 2.0))); }), Value(0.55)); Value w_91765 = ({ const Value t237048[] = {TX(2705), get(P14_91761, NM(420), SITE(154191))}; construct(G.Way2_4405, t237048, uint32_t(2)); });
(void)({ const Value t237053 = ({ const Value t237051 = ({ const Value t237049 = w_91765; ({ const Value t237050[] = {Value((a2_91763 - 0.3))}; invoke(t237049, NM(886), SITE(154192), t237050, uint32_t(1)); }); }); ({ const Value t237052[] = {Value(1.0)}; invoke(t237051, NM(613), SITE(154193), t237052, uint32_t(1)); }); }); ({ const Value t237054[] = {TX(770), Value(1.0)}; invoke(t237053, NM(890), SITE(154194), t237054, uint32_t(2)); }); });
Value t0_91766 = get(w_91765, NM(93), SITE(154195)); double slide3_91767 = Jmax(2.6, ((num(b_91764) - a2_91763) / 1.45)); Value t1_91768 = add(t0_91766, Value(slide3_91767)); Value t2_91769 = add(t1_91768, Value(2.6)); Value t3_91770 = add(t2_91769, Value(slide3_91767));
return made(SHAPE(2385), {({ Value t237055 = add(t3_91770, Value(2.0)); add(t237055, Value((std::fabs(((a2_91763 - 0.3) - num(get(P14_91761, NM(420), SITE(154196))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_91768, Value(0.4)), TX(2705), TX(15030)})}), listed({listed({add(t0_91766, Value(0.1)), TX(3649), Value(0.0), Value(0.35), Value((num(t1_91768) - 0.1))}), listed({add(t2_91769, Value(0.1)), TX(3649), Value(0.0), Value(0.6), Value((num(t3_91770) - 0.1))})}), Value(function(w17116, "at", 1, {t0_91766, w_91765, Value(a2_91763), t2_91769, t1_91768, t3_91770, b_91764, P14_91761}, 0))});
}
// function 148894
Value w17124(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91782 = c[0]; 
Value w_91783 = ({ const Value t237072[] = {TX(2705), get(get(c2_91782, NM(601), SITE(154207)), NM(420), SITE(154208))}; construct(G.Way2_4405, t237072, uint32_t(2)); });
(void)({ const Value t237079 = ({ const Value t237077 = ({ const Value t237075 = ({ const Value t237073 = w_91783; ({ const Value t237074[] = {Value(1.0)}; invoke(t237073, NM(613), SITE(154209), t237074, uint32_t(1)); }); }); ({ const Value t237076[] = {TX(716), Value(6.4), made(SHAPE(92), {TX(46)})}; invoke(t237075, NM(890), SITE(154210), t237076, uint32_t(3)); }); }); ({ const Value t237078[] = {TX(773), Value(1.6)}; invoke(t237077, NM(890), SITE(154211), t237078, uint32_t(2)); }); }); invoke(t237079, NM(82), SITE(154212), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91783, NM(93), SITE(154213)), listed({listed({Value(1.2), TX(2705), TX(46)})}), Value(array()), Value(function(w17125, "at", 1, {w_91783}, 2))});
}
// function 149130
Value w17194(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91993 = c[0]; 
const Value t237631 = c2_91993; needObject(t237631); Value P14_91994 = get(t237631, NM(601), SITE(154662)); Value x_91995 = add(get(get(get(P14_91994, NM(6), SITE(154663)), NM(2894), SITE(154664)), NM(0), SITE(154665)), Value(0.62)); Value w_91996 = ({ const Value t237632[] = {TX(2707), get(P14_91994, NM(420), SITE(154666)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237632, uint32_t(3)); });
(void)({ const Value t237635 = ({ const Value t237633 = w_91996; ({ const Value t237634[] = {x_91995, Value(1.1)}; invoke(t237633, NM(886), SITE(154667), t237634, uint32_t(2)); }); }); ({ const Value t237636[] = {Value((-1.0))}; invoke(t237635, NM(613), SITE(154668), t237636, uint32_t(1)); }); });
Value t0_91997 = get(w_91996, NM(93), SITE(154669));
(void)({ const Value t237641 = ({ const Value t237639 = ({ const Value t237637 = w_91996; ({ const Value t237638[] = {TX(638), Value(3.2), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t237637, NM(890), SITE(154670), t237638, uint32_t(3)); }); }); ({ const Value t237640[] = {get(P14_91994, NM(420), SITE(154671)), Value(1.1)}; invoke(t237639, NM(886), SITE(154672), t237640, uint32_t(2)); }); }); invoke(t237641, NM(82), SITE(154673), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91996, NM(93), SITE(154674)), listed({listed({add(t0_91997, Value(1.4)), TX(2707), TX(15059)})}), listed({listed({t0_91997, TX(1187), Value(0.0), Value(0.75), add(t0_91997, Value(3.2))})}), Value(function(w17195, "at", 1, {w_91996, t0_91997, x_91995}, 2))});
}
// function 149169
Value w17205(const Call& c) { (void)c;     Value q2_92028 = c[0]; Value n3_92029 = c[1]; 
return Value((Jmod(num(n3_92029), 3.0) < 2.0));
}
// part 149350
Value w17243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92075 = c[0]; 
return ({ const Value t237817 = get(self, NM(891), SITE(154830)); const Value t237818 = k_92075; Value t237816 = element(t237817, t237818); if (!truthy(t237816)) { t237816 = ({ const Value t237819 = self; ({ const Value t237820[] = {get(self, NM(41), SITE(154831)), element(get(get(self, NM(41), SITE(154832)), NM(506), SITE(154833)), k_92075), k_92075}; invoke(t237819, NM(1011), SITE(154834), t237820, uint32_t(3)); }); }); put(t237817, t237818, t237816); } t237816; });
}
// function 149464
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value x_92126 = c.fn->held_()[0]; Box* kind3_92125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value c2_92128 = ({ const Value t237994 = x_92126; invoke(t237994, NM(3500), SITE(154979), nullptr, uint32_t(0)); }); Value h4_92129 = ({ Value t237995 = kind3_92125->v; f5245(t237995, get(x_92126, NM(3497), SITE(154980)), undefined); }); Value b_92130 = ({ const Value t237996 = x_92126; ({ const Value t237997[] = {Value(2.0), lengthOf(element(h4_92129, 0.0), SITE(154981)), get(x_92126, NM(3497), SITE(154982))}; invoke(t237996, NM(3498), SITE(154983), t237997, uint32_t(3)); }); });
(void)({ const Value t237998 = h4_92129; ({ const Value t237999[] = {Value(function(w17254, "", 2, {b_92130}, 2))}; invoke(t237998, NM(12), SITE(154984), t237999, uint32_t(1)); }); });
(void)({ const bool t238000 = false; set(c2_92128, NM(3501), Value(t238000), SITE(154985)); t238000; });
(void)({ const Value t238001 = b_92130; set(c2_92128, NM(1626), t238001, SITE(154986)); t238001; });
Value l_92131 = ({ const Value t238002 = x_92126; invoke(t238002, NM(3395), SITE(154987), nullptr, uint32_t(0)); });
(void)({ const Value t238003 = TX(13483); set(l_92131, NM(67), t238003, SITE(154988)); t238003; });
(void)({ const double t238004 = 160.0; set(get(l_92131, NM(3396), SITE(154989)), NM(470), Value(t238004), SITE(154990)); t238004; });
(void)({ const Value t238005 = l_92131; ({ const Value t238006[] = {c2_92128}; invoke(t238005, NM(3386), SITE(154991), t238006, uint32_t(1)); }); });
(void)({ const Value t238007 = c2_92128; ({ const Value t238008[] = {get(self, NM(557), SITE(154992))}; invoke(t238007, NM(3386), SITE(154993), t238008, uint32_t(1)); }); });
return l_92131;
}
// db4 149523
Value w17259(const Call& c) { (void)c;     Value v_92138 = c[0]; 
return Value(Jpow(10.0, (num(v_92138) / 20.0)));
}
// where 150120
Value w17328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92336 = c[0]; 
return (truthy(({ Value t238832; t238832 = ({ const Value t238833 = get(self, NM(141), SITE(155803)); if (t238833.none()) goto L238831; get(t238833, NM(2031), SITE(155804)); }); L238831: t238832; })) ? Value((1.0 - num(({ const Value t238829 = q2_92336; !t238829.none() ? t238829 : Value(0.5); })))) : ({ const Value t238830 = q2_92336; !t238830.none() ? t238830 : Value(0.5); }));
}
// function 150537
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p3_92598 = c[0]; 
return ({ const Value t239718[] = {p3_92598, made(SHAPE(2436), {t_92580, Value((Jmod(num(t_92580), 9.0) > 7.0)), Value(0.3)})}; call(G.dog2_3758, undefined, t239718, uint32_t(2)); });
}
// into 150630
Value w17433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_92636 = c[0]; 
(void)({ const Value t239873 = room7_92636; set(get(get(self, NM(331), SITE(156839)), NM(2341), SITE(156840)), NM(392), t239873, SITE(156841)); t239873; });
(void)({ const Value t239874 = get(self, NM(331), SITE(156842)); invoke(t239874, NM(54), SITE(156843), nullptr, uint32_t(0)); });
(void)({ Value t239876; t239876 = ({ const Value t239880 = ({ const Value t239877 = get(get(self, NM(204), SITE(156844)), NM(3734), SITE(156845)); if (t239877.none()) goto L239875; const Value t239878 = get(t239877, NM(2234), SITE(156846)); if (t239878.none()) goto L239875; ({ const Value t239879[] = {TX(15118)}; call(t239878, t239877, t239879, uint32_t(1)); }); }); ({ const Value t239881[] = {Value(function(w17434, "", 1, {room7_92636}, 2))}; invoke(t239880, NM(12), SITE(156847), t239881, uint32_t(1)); }); }); L239875: t239876; });
return undefined;
}
// wet5 151503
Value w17583(const Call& c) { Globals& G = *now_; (void)c;     Value p_93004 = c[0]; Value b_93005 = c[1]; Value top2_93006 = c[2]; Value c0_93007 = c[3]; Value c1_93008 = c[4]; Value R3_93009 = c[5]; Value t240743 = c[6]; if (t240743.undef()) t240743 = Value(9.0); Value n3_93010 = t240743; 
(void)({ const Value t240744 = p_93004; ({ const Value t240745[] = {element(b_93005, 0.0), Value(G.DEEP5_4766), Value(({ Value t240746 = element(b_93005, 1.0); (num(t240746) - num(element(b_93005, 0.0))); })), Value((num(top2_93006) - G.DEEP5_4766)), ({ const Value t240747 = p_93004; ({ const Value t240748[] = {Value(0.0), top2_93006, Value(0.0), Value(G.DEEP5_4766), listed({Value(0.0), c0_93007}), listed({Value(1.0), c1_93008})}; invoke(t240747, NM(192), SITE(157564), t240748, uint32_t(6)); }); }), Value(0.0)}; invoke(t240744, NM(97), SITE(157565), t240745, uint32_t(6)); }); });
{ double i_93011 = 0.0;
for (; ({ double t240751 = i_93011; (t240751 < (({ Value t240750 = element(b_93005, 1.0); (num(t240750) - num(element(b_93005, 0.0))); }) * num(n3_93010))); }); (i_93011 = (i_93011 + 1.0))) {
{
double y_93012 = (num(top2_93006) - ({ Value t240752 = call(R3_93009, undefined, nullptr, uint32_t(0)); (num(t240752) * (num(top2_93006) - G.DEEP5_4766)); })); double s2_93013 = (0.5 + ((num(top2_93006) - y_93012) * 0.5));
(void)({ const Value t240753 = p_93004; ({ const Value t240754[] = {({ const Value t240755[] = {element(b_93005, 0.0), element(b_93005, 1.0), call(R3_93009, undefined, nullptr, uint32_t(0))}; call(G.mix31_4760, undefined, t240755, uint32_t(3)); }), Value(y_93012), Value(((0.03 + (0.05 * num(call(R3_93009, undefined, nullptr, uint32_t(0))))) * s2_93013)), Value((0.012 * s2_93013)), (less(call(R3_93009, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15203) : TX(15204)), Value(0.0)}; invoke(t240753, NM(586), SITE(157566), t240754, uint32_t(6)); }); });
}
} }
return undefined;
}
// on 151935
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93291 = c[0]; Value n3_93292 = c[1]; 
return Value(({ Value t241375 = ({ const Value t241373[] = {get(c2_93291, NM(93), SITE(157865)), element(G.LOTS3_4796, n3_93292), add(element(G.LOTS3_4796, n3_93292), Value(0.16))}; call(G.st_4762, undefined, t241373, uint32_t(3)); }); (num(t241375) * (0.8 + (0.2 * num(({ const Value t241374[] = {get(c2_93291, NM(93), SITE(157866)), add(element(G.LOTS3_4796, n3_93292), Value(0.1)), add(element(G.LOTS3_4796, n3_93292), Value(1.3))}; call(G.st_4762, undefined, t241374, uint32_t(3)); }))))); }));
}
// step 152419
Value w17699(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93480 = c[0]; 
(void)({ const Value t242074 = self; const Value t242076 = get(t242074, NM(798), SITE(158395)); const Value t242077 = add(t242076, dt_93480); set(t242074, NM(798), t242077, SITE(158396)); t242077; });
Value id_93481 = get(self, NM(171), SITE(158397)); Value was_93482 = get(self, NM(93), SITE(158398));
if (truthy(id_93481)) {
{
Value t_93486 = add(get(self, NM(93), SITE(158399)), dt_93480);
if (equal(id_93481, TX(2783))) {
{
(void)({ const Value t242078 = self; invoke(t242078, NM(1780), SITE(158400), nullptr, uint32_t(0)); });
Value live3_93488 = ({ const Value t242080 = get(self, NM(1805), SITE(158401)); !truthy(t242080) ? t242080 : ({ const Value t242079 = get(get(self, NM(3283), SITE(158402)), NM(900), SITE(158403)); invoke(t242079, NM(1969), SITE(158404), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(304), SITE(158405)))) {
(void)({ const Value t242081 = self; const Value t242083 = get(t242081, NM(1997), SITE(158406)); const Value t242084 = add(t242083, dt_93480); set(t242081, NM(1997), t242084, SITE(158407)); t242084; });
} else {
if (truthy((truthy(live3_93488) ? ({ const Value t242085 = get(get(self, NM(3283), SITE(158408)), NM(900), SITE(158409)); invoke(t242085, NM(1423), SITE(158410), nullptr, uint32_t(0)); }) : Value(({ Value t242086 = t_93486; less(t242086, Value((G.START3_4786 + 0.45)), 1); }))))) {
{
(void)({ const bool t242087 = true; set(self, NM(304), Value(t242087), SITE(158411)); t242087; });
(void)({ const double t242088 = 0.0; set(self, NM(1997), Value(t242088), SITE(158412)); t242088; });
(void)({ const double t242090 = ({ Value t242089 = t_93486; Jmax(num(t242089), G.START3_4786); }); set(self, NM(3739), Value(t242090), SITE(158413)); t242090; });
(void)({ const Value t242092 = (t_93486 = Value(({ Value t242091 = t_93486; Jmax(num(t242091), G.START3_4786); }))); set(self, NM(93), t242092, SITE(158414)); t242092; });
}
} else {
if (truthy(({ const Value t242095 = ({ const Value t242094 = live3_93488; !truthy(t242094) ? t242094 : Value(({ Value t242093 = t_93486; less(t242093, Value((G.START3_4786 + 0.42)), 1); })); }); !truthy(t242095) ? t242095 : Value(less(get(self, NM(1416), SITE(158415)), Value(3.0), 0)); }))) {
{
(void)({ const Value t242096 = self; const Value t242098 = get(t242096, NM(1416), SITE(158416)); const Value t242099 = add(t242098, dt_93480); set(t242096, NM(1416), t242099, SITE(158417)); t242099; });
(void)(t_93486 = Value((G.START3_4786 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t242100 = t_93486; set(self, NM(93), t242100, SITE(158418)); t242100; });
Value snd_93487 = get(get(self, NM(3283), SITE(158419)), NM(870), SITE(158420));
while ((({ Value t242101 = get(self, NM(3372), SITE(158421)); less(t242101, lengthOf(element(G.CUES_4828, id_93481), SITE(158422)), 0); }) && ({ Value t242104 = element(({ Value t242102 = element(G.CUES_4828, id_93481); element(t242102, get(self, NM(3372), SITE(158423))); }), 0.0); less(t242104, ({ Value t242103 = t_93486; add(t242103, Value(G.AHEAD2_4677)); }), 2); }))) {
{
const Value t242110 = listOf(({ Value t242109 = element(G.CUES_4828, id_93481); element(t242109, ({ const Value t242105 = self; const double t242107 = num(get(t242105, NM(3372), SITE(158424))); const double t242108 = (t242107 + 1.0); set(t242105, NM(3372), Value(t242108), SITE(158425)); t242107; })); })); Value at11_93489 = element(t242110, 0.0); Value k_93490 = element(t242110, 1.0); Value dB_93491 = element(t242110, 2.0); Value side7_93492 = element(t242110, 3.0); Value behind6_93493 = element(t242110, 4.0);
if (truthy(snd_93487)) {
{
(void)({ const Value t242111 = (truthy(behind6_93493) ? TX(2669) : TX(3797)); set(snd_93487, NM(392), t242111, SITE(158426)); t242111; });
(void)({ const Value t242112 = snd_93487; ({ const Value t242113[] = {k_93490, dB_93491, side7_93492, Value(function(w17700, "", 0, {at11_93489, self}, 2)), null, made(SHAPE(2472), {behind6_93493})}; invoke(t242112, NM(857), SITE(158427), t242113, uint32_t(6)); }); });
}
}
}
}
if (({ bool t242115 = less(was_93482, element(G.END_4824, id_93481), 0); !(t242115 == ({ Value t242114 = t_93486; less(t242114, element(G.END_4824, id_93481), 0); })); })) {
(void)({ const Value t242116 = self; invoke(t242116, NM(1844), SITE(158428), nullptr, uint32_t(0)); });
}
}
}
for (Walk t242117(listed({TX(2783), TX(2782), TX(2785)})); t242117.next();) { Value k_93494 = t242117.now();
{
Value a2_93495 = ({ const Value t242118 = element(get(self, NM(3342), SITE(158429)), k_93494); truthy(t242118) ? t242118 : Value(0.0); }); double to_93496 = (equal(k_93494, id_93481) ? 1.0 : 0.0);
(void)({ Value t242121 = get(self, NM(3342), SITE(158430)); ({ const Value t242120 = ((std::fabs((to_93496 - num(a2_93495))) < 0.004) ? Value(to_93496) : add(a2_93495, Value(({ double t242119 = (to_93496 - num(a2_93495)); (t242119 * (1.0 - std::exp(((-num(dt_93480)) * 7.0)))); })))); put(t242121, k_93494, t242120); t242120; }); });
}
}
Value c2_93483 = get(self, NM(1305), SITE(158431)); Value g_93484 = ({ const Value t242122 = self; invoke(t242122, NM(1432), SITE(158432), nullptr, uint32_t(0)); }); double q2_93485 = (1.0 - std::exp(((-num(dt_93480)) * 3.4)));
for (Keys t242123(g_93484); t242123.next();) { Value k_93497 = t242123.now();
(void)({ const Value t242127 = ((std::fabs(({ Value t242126 = element(g_93484, k_93497); (num(t242126) - num(element(c2_93483, k_93497))); })) < 0.0008) ? element(g_93484, k_93497) : ({ Value t242125 = element(c2_93483, k_93497); add(t242125, Value((({ Value t242124 = element(g_93484, k_93497); (num(t242124) - num(element(c2_93483, k_93497))); }) * q2_93485))); })); put(c2_93483, k_93497, t242127); t242127; });
}
(void)({ Value t242130 = get(self, NM(1094), SITE(158435)); ({ const double t242129 = Jmin(1.0, num(({ Value t242128 = get(get(self, NM(1094), SITE(158433)), NM(557), SITE(158434)); add(t242128, Value((num(dt_93480) / 0.45))); }))); set(t242130, NM(557), Value(t242129), SITE(158436)); t242129; }); });
(void)({ const Value t242131 = self; invoke(t242131, NM(3746), SITE(158437), nullptr, uint32_t(0)); });
return undefined;
}
// heap 152993
Value w17753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_93838 = c[0]; 
const Value t242996 = self; needObject(t242996); Value L2_93839 = get(t242996, NM(190), SITE(159253)); Value w_93840 = get(t242996, NM(32), SITE(159254)); Value low9_93841 = get(t242996, NM(423), SITE(159255)); Value k_93842 = get(L2_93839, NM(107), SITE(159256));
if (truthy(low9_93841)) {
return listed({Value(({ double t242997 = (num(w_93840) / 2.0); (t242997 + (((num(s2_93838) - 2.0) * 0.168) * num(k_93842))); })), add(({ Value t243003 = ({ Value t242999 = get(L2_93839, NM(798), SITE(159257)); add(t242999, Value(({ double t242998 = (0.036 * num(k_93842)); (t242998 * G.F5_4819); }))); }); add(t243003, Value((0.5 * ({ double t243002 = ({ Value t243000 = get(L2_93839, NM(38), SITE(159258)); (num(t243000) - num(get(L2_93839, NM(798), SITE(159259)))); }); (t243002 - ({ double t243001 = (0.066 * num(k_93842)); (t243001 * G.F5_4819); })); })))); }), Value(4.0))});
}
bool back4_93843 = less(s2_93838, Value(3.0), 0);
return (back4_93843 ? listed({Value(({ double t243004 = (num(w_93840) * 0.585); (t243004 + (((num(s2_93838) - 1.0) * 0.16) * num(k_93842))); })), add(({ Value t243006 = get(L2_93839, NM(798), SITE(159260)); add(t243006, Value(({ double t243005 = (0.045 * num(k_93842)); (t243005 * G.F5_4819); }))); }), Value(6.0))}) : listed({Value(({ double t243007 = (num(w_93840) * 0.585); (t243007 + (((num(s2_93838) - 3.5) * 0.16) * num(k_93842))); })), ({ Value t243011 = add(({ Value t243009 = get(L2_93839, NM(798), SITE(159261)); add(t243009, Value(({ double t243008 = (0.045 * num(k_93842)); (t243008 * G.F5_4819); }))); }), Value(8.0)); add(t243011, Value(({ double t243010 = (0.078 * num(k_93842)); (t243010 * G.F5_4819); }))); })}));
}
// function 153057
Value w17772(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]);  Value p_93897 = c[0]; 
(void)({ const Value t243118 = p_93897; ({ const Value t243119[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(15498), Value(0.0062)}; invoke(t243118, NM(586), SITE(159301), t243119, uint32_t(7)); }); });
(void)({ const Value t243120 = p_93897; ({ const Value t243121[] = {Value((((-w_93858) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(15499), Value(0.004)}; invoke(t243120, NM(586), SITE(159302), t243121, uint32_t(7)); }); });
return undefined;
}
// constructor 153666
Value w17856(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_94178 = c[0]; 
(void)({ const Value t243833[] = {app_94178, TX(15589), listed({TX(4234), TX(674), TX(4120), TX(4115), TX(965), TX(4341), TX(772), TX(4090)})}; superCall(self, c.fn, t243833, uint32_t(3), fresh); });
(void)({ const Value t243834 = get(self, NM(204), SITE(159838)); ({ const Value t243835[] = {TX(15389), TX(15590)}; invoke(t243834, NM(2217), SITE(159839), t243835, uint32_t(2)); }); });
return self;
}
// function 154310
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94609 = c[0]; 
(void)({ const Value t244846 = p3_94609; ({ const Value t244847[] = {Value(0.0), Value(0.07), Value(0.065), TX(15168), G.INK21_4886}; invoke(t244846, NM(80), SITE(160348), t244847, uint32_t(5)); }); });
(void)({ const Value t244848 = p3_94609; ({ const Value t244849[] = {Value(0.0), Value(0.07), Value(0.05), TX(4107), Value(0.0)}; invoke(t244848, NM(80), SITE(160349), t244849, uint32_t(5)); }); });
(void)({ const Value t244850 = p3_94609; ({ const Value t244851[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(15712)}; invoke(t244850, NM(97), SITE(160350), t244851, uint32_t(5)); }); });
(void)({ const Value t244852 = p3_94609; ({ const Value t244853[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_4886, Value(0.008)}; invoke(t244852, NM(156), SITE(160351), t244853, uint32_t(3)); }); });
return undefined;
}
// function 154711
Value w18013(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94780 = c[0]; 
(void)({ const Value t245259[] = {p3_94780, made(SHAPE(787), {TX(15748)})}; call(G.drum_3747, undefined, t245259, uint32_t(2)); });
(void)({ const Value t245260 = p3_94780; ({ const Value t245261[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15749), G.INK21_4886, Value(0.01)}; invoke(t245260, NM(97), SITE(160527), t245261, uint32_t(7)); }); });
(void)({ const Value t245262 = p3_94780; ({ const Value t245263[] = {TX(15750), TX(13003), G.INK21_4886, Value(0.008)}; invoke(t245262, NM(755), SITE(160528), t245263, uint32_t(4)); }); });
(void)({ const Value t245264 = p3_94780; ({ const Value t245265[] = {Value(0.255), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245264, NM(80), SITE(160529), t245265, uint32_t(5)); }); });
(void)({ const Value t245266 = p3_94780; ({ const Value t245267[] = {Value(0.325), Value(0.465), Value(0.011), TX(15694), Value(0.0)}; invoke(t245266, NM(80), SITE(160530), t245267, uint32_t(5)); }); });
(void)({ const Value t245268 = p3_94780; ({ const Value t245269[] = {Value(0.29), Value(0.37), Value(0.014), TX(2477), Value(0.0)}; invoke(t245268, NM(80), SITE(160531), t245269, uint32_t(5)); }); });
return undefined;
}
// function 154778
Value w18022(const Call& c) { (void)c;     Value p2_94809 = c[0]; 
(void)({ const Value t245333 = p2_94809; ({ const Value t245334[] = {TX(15757), TX(13046), Value(0.0)}; invoke(t245333, NM(755), SITE(160553), t245334, uint32_t(3)); }); });
{ double i_94810 = 0.0;
for (; (i_94810 < 7.0); (i_94810 = (i_94810 + 1.0))) {
(void)({ const Value t245336 = p2_94809; ({ const Value t245337[] = {listed({listed({Value(((-0.13) + (i_94810 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_94810 * 0.043))), Value(0.028)})}), TX(15756), Value(0.009)}; invoke(t245336, NM(156), SITE(160554), t245337, uint32_t(3)); }); });
} }
return undefined;
}
// function 154905
Value w18049(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94862 = c[0]; 
(void)({ const Value t245537 = p3_94862; ({ const Value t245538[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4193), G.INK21_4886, Value(0.02)}; invoke(t245537, NM(97), SITE(160620), t245538, uint32_t(7)); }); });
(void)({ const Value t245539 = p3_94862; ({ const Value t245540[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(15793), G.INK21_4886}; invoke(t245539, NM(97), SITE(160621), t245540, uint32_t(6)); }); });
return undefined;
}
// count 155270
Value w18110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246021 = get(self, NM(204), SITE(160805)); ({ const bool t246020 = !truthy(get(self, NM(891), SITE(160804))); set(t246021, NM(2250), Value(t246020), SITE(160806)); t246020; }); });
return undefined;
}
// function 155319
Value w18121(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_95061 = c[0]; 
Value a2_95062 = ({ const Value t246102 = self; invoke(t246102, NM(967), SITE(160922), nullptr, uint32_t(0)); });
if (truthy(a2_95062)) {
(void)({ const Value t246103 = self; ({ const Value t246104[] = {p2_95061, a2_95062}; invoke(t246103, NM(174), SITE(160923), t246104, uint32_t(2)); }); });
}
return undefined;
}
// function 155952
Value w18291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95397 = c[0]; 
return ({ const Value t247344 = self; ({ const Value t247345[] = {g_95397}; invoke(t247344, NM(204), SITE(162243), t247345, uint32_t(1)); }); });
}
// tick 156187
Value w18322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t247573 = !truthy(get(self, NM(2524), SITE(162477))); t247573 ? Value(t247573) : get(global(NM(30), SITE(162478)), NM(919), SITE(162479)); }))) {
return undefined;
}
Value t_95445 = get(G.host3_4947, NM(907), SITE(162480)); Value still11_95446 = ({ const bool t247575 = ((!less(get(t_95445, NM(2178), SITE(162481)), Value(0.0), 1) && !(std::fabs(num(get(t_95445, NM(1739), SITE(162482)))) > 1.0)) && !truthy(get(G.S36_4966, NM(2158), SITE(162483)))); !t247575 ? Value(t247575) : get(({ const Value t247574[] = {TX(16140)}; call(G.__4939, undefined, t247574, uint32_t(1)); }), NM(919), SITE(162484)); });
if (truthy(({ const Value t247578 = still11_95446; !truthy(t247578) ? t247578 : Value(less(({ const Value t247577 = add(({ const Value t247576 = get(self, NM(726), SITE(162485)); truthy(t247576) ? t247576 : Value(0.0); }), Value(1.0)); set(self, NM(726), t247577, SITE(162486)); t247577; }), Value(2.0), 1)); }))) {
{
(void)f5371();
(void)({ const Value t247579 = global(NM(2296), SITE(162487)); invoke(t247579, NM(3774), SITE(162488), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still11_95446)) {
{
(void)({ const double t247580 = 0.0; set(self, NM(726), Value(t247580), SITE(162489)); t247580; });
if (truthy(({ const Value t247582 = ({ const bool t247581 = !truthy(get(self, NM(2201), SITE(162490))); !t247581 ? Value(t247581) : get(G.S36_4966, NM(2198), SITE(162491)); }); !truthy(t247582) ? t247582 : Value(!(std::fabs(num(get(t_95445, NM(1739), SITE(162492)))) > 1.0)); }))) {
{
(void)({ const bool t247583 = true; set(self, NM(2201), Value(t247583), SITE(162493)); t247583; });
(void)({ const Value t247584[] = {TX(16141), TX(2606), Value(5000.0)}; call(G.say3_6156, undefined, t247584, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// padPart 157272
Value w18490(const Call& c) { (void)c;     const Value t248484 = listOf(c[0]); Value n3_95615 = element(t248484, 0.0); Value x_95616 = element(t248484, 1.0); Value y_95617 = element(t248484, 2.0); Value i_95618 = c[1]; Value side7_95619 = c[2]; 
Value c2_95620 = add(TX(555), n3_95615); bool r_95621 = equal(side7_95619, TX(32)); double ly2_95622 = ((-229.0) + ((19.0 + (42.0 * num(i_95618))) * 1.875)); double ex_95623 = (r_95621 ? 330.0 : 0.0); double bend3_95624 = (r_95621 ? (312.0 - (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)) : (18.0 + (num((less(i_95618, Value(3.0), 1) ? Value((7.0 - num(i_95618))) : i_95618)) * 5.0)));
return glue({TX(16449), Value(ex_95623), TX(25), Value(ly2_95622), TX(183), Value(bend3_95624), TX(25), Value(ly2_95622), TX(183), x_95616, TX(25), y_95617, TX(16450), x_95616, TX(16451), y_95617, TX(16452)});
}
// function 157633
Value w18558(const Call& c) { (void)c;     Value e_95695 = c[0]; 
if (truthy(get(get(get(e_95695, NM(3299), SITE(163738)), NM(2224), SITE(163739)), NM(886), SITE(163740)))) {
(void)f5414(get(get(get(e_95695, NM(3299), SITE(163741)), NM(2224), SITE(163742)), NM(886), SITE(163743)));
}
return undefined;
}
// key 157706
Value w18567(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248942 = ({ const Value t248941 = get(G.pad_5152, NM(171), SITE(163754)); !truthy(t248941) ? t248941 : ({ const Value t248939 = G.pad_5152; ({ const Value t248940[] = {get(get(G.pad_5152, NM(41), SITE(163755)), NM(414), SITE(163756))}; invoke(t248939, NM(18), SITE(163757), t248940, uint32_t(1)); }); }); }); truthy(t248942) ? t248942 : TX(4587); });
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f63, "shadows.js:28 h4"},
{(const void*)w113, "germanykit.js:31 lamps"},
{(const void*)w248, "road.js:10 function"},
{(const void*)f260, "road.js:71 level_"},
{(const void*)w289, "road.js:138 function"},
{(const void*)f350, "road.js:52 owns"},
{(const void*)f416, "roadfine.js:67 arm3"},
{(const void*)f427, "roadcars.js:91 drawVehicle"},
{(const void*)f455, "massif.js:22 X"},
{(const void*)w585, "figure.js:200 headload"},
{(const void*)f658, "wildkin.js:79 face"},
{(const void*)w795, "restplace.js:45 function"},
{(const void*)w802, "restplace.js:50 function"},
{(const void*)w880, "stationlocal.js:80 function"},
{(const void*)g1135, "stationwild.js:58 function"}, {(const void*)w1135, "stationwild.js:58 function"},
{(const void*)w1202, "stationrest.js:58 function"},
{(const void*)g1211, "stationrest.js:61 function"}, {(const void*)w1211, "stationrest.js:61 function"},
{(const void*)w1305, "stationplays.js:33 function"},
{(const void*)w1346, "stationmoon.js:25 function"},
{(const void*)w1348, "stationmoon.js:25 function"},
{(const void*)f1501, "carart.js:1192 at11"},
{(const void*)w1516, "carart.js:1233 function"},
{(const void*)f1705, "roadpaint.js:60 holes2"},
{(const void*)w1766, "cloudpaint.js:28 heaps"},
{(const void*)f1780, "leaf.js:8 clean"},
{(const void*)f1795, "clouds.js:193 alone"},
{(const void*)f1896, "roadview.js:314 tarOf"},
{(const void*)f2044, "roadview.js:581 bed3"},
{(const void*)w2047, "roadview.js:593 function"},
{(const void*)w2076, "roadview.js:644 function"},
{(const void*)f2104, "roadview.js:159 unlit2"},
{(const void*)w2160, "roadview.js:267 little"},
{(const void*)f2292, "nevadaview.js:139 googie"},
{(const void*)f2344, "nevadaland.js:104 r"},
{(const void*)f2401, "nevadacanyon.js:51 r"},
{(const void*)w2482, "africaview.js:91 function"},
{(const void*)f2567, "asiaview.js:109 r"}, {(const void*)w2567, "asiaview.js:109 r"},
{(const void*)f2650, "asiaplaces.js:71 r"},
{(const void*)f2669, "asiaplaces.js:112 shops"},
{(const void*)f2693, "africaplaces.js:41 R3"},
{(const void*)f2773, "floridaview.js:312 fronts11"}, {(const void*)w2773, "floridaview.js:312 fronts11"},
{(const void*)f2877, "moontown.js:138 id"},
{(const void*)w3089, "moonsky.js:16 function"},
{(const void*)f3144, "moonlockview.js:108 stands"},
{(const void*)f3203, "dreamview.js:96 W6"},
{(const void*)f3285, "japantokyo.js:75 slimtower"},
{(const void*)w3316, "japantokyo.js:137 function"},
{(const void*)f3320, "japantokyo.js:141 oldshop_"}, {(const void*)w3320, "japantokyo.js:141 oldshop_"},
{(const void*)f3371, "japantokyo.js:218 H5"},
{(const void*)w3386, "japantowns.js:16 function"},
{(const void*)f3390, "japantowns.js:22 gate2"},
{(const void*)f3409, "japansights.js:18 store3"},
{(const void*)f3555, "stop.js:34 face4"},
{(const void*)w3571, "form3.js:29 function"},
{(const void*)f3575, "form3.js:44 depth"},
{(const void*)f3625, "form3.js:137 at_"},
{(const void*)f3704, "houses.js:21 at11"},
{(const void*)f3728, "houses.js:43 T4"},
{(const void*)w3813, "skin.js:10 function"},
{(const void*)w3888, "solid.js:23 rear"},
{(const void*)w4008, "solid.js:115 function"},
{(const void*)f4085, "traffic.js:590 S37"},
{(const void*)f4117, "clocks.js:203 ringed"},
{(const void*)w4321, "builder.js:40 engine"},
{(const void*)w4374, "career.js:74 function"},
{(const void*)w4376, "career.js:165 newCareer"},
{(const void*)w4433, "career.js:383 function"},
{(const void*)w4527, "career.js:772 function"},
{(const void*)w4705, "shopunder.js:19 function"},
{(const void*)f4718, "shopunder.js:35 pipe3"},
{(const void*)w4741, "shopollie.js:56 function"},
{(const void*)f4749, "shopollie.js:64 hang"},
{(const void*)f4772, "shopollie.js:89 dim6"},
{(const void*)f4812, "shopdrive.js:18 put5"},
{(const void*)w4835, "shopdrive.js:39 function"},
{(const void*)f4916, "shophome.js:107 extras3"}, {(const void*)w4916, "shophome.js:107 extras3"},
{(const void*)w4922, "shophome.js:111 function"},
{(const void*)w5017, "shopshed.js:219 function"},
{(const void*)w5136, "shopacts.js:18 function"},
{(const void*)w5204, "shopacts.js:105 function"},
{(const void*)w5238, "shoplines.js:39 function"},
{(const void*)w5269, "shopdeal.js:66 at"},
{(const void*)w5293, "shopdeal.js:112 function"},
{(const void*)w5369, "main.js:68 function"},
{(const void*)w5471, "report.js:22 turn"},
{(const void*)w5483, "report.js:41 function"},
{(const void*)w5494, "beat.js:6 at"},
{(const void*)w5527, "roadshape.js:43 known"},
{(const void*)w5555, "motion.js:95 open"},
{(const void*)w5568, "motion.js:138 tail"},
{(const void*)w5609, "draw.js:100 function"},
{(const void*)w5640, "draw.js:160 function"},
{(const void*)w5651, "draw.js:173 function"},
{(const void*)w5668, "draw.js:213 Y"},
{(const void*)w5677, "draw.js:231 function"},
{(const void*)w5747, "dials2.js:144 back"},
{(const void*)w5750, "dials2.js:152 live"},
{(const void*)w5805, "dials2.js:294 function"},
{(const void*)w5817, "dials2.js:323 max"},
{(const void*)w5856, "dials2.js:405 function"},
{(const void*)w5945, "dials.js:152 block"},
{(const void*)w6046, "dials.js:363 back"},
{(const void*)w6088, "dials.js:404 pos"},
{(const void*)w6219, "waterface.js:29 still2"},
{(const void*)f6264, "germanyview.js:92 h4"},
{(const void*)w6417, "alpsview.js:82 function"},
{(const void*)w6497, "germanysights.js:64 bigbridge"},
{(const void*)w6543, "germanysights.js:139 function"},
{(const void*)w6724, "germanylittles.js:103 function"},
{(const void*)w6877, "roadfast.js:77 function"},
{(const void*)w6889, "roadfast.js:83 function"},
{(const void*)w6941, "roadroom.js:34 find"},
{(const void*)w6962, "roadhand.js:15 out"},
{(const void*)w6978, "roadhand.js:51 function"},
{(const void*)w7004, "traffic.js:19 pace"},
{(const void*)w7019, "traffic.js:51 steer"},
{(const void*)w7145, "figure.js:109 juggle"},
{(const void*)w7268, "roadside.js:87 function"},
{(const void*)w7293, "roadyard.js:64 function"},
{(const void*)w7398, "roadstop.js:177 put"},
{(const void*)w7446, "stationlocal.js:37 function"},
{(const void*)w7528, "stationplays.js:101 function"},
{(const void*)w7541, "stationplays.js:106 function"},
{(const void*)w7542, "stationplays.js:106 function"},
{(const void*)w7776, "stationlife.js:256 bag"},
{(const void*)w7873, "roadherd.js:69 herdsman"},
{(const void*)w7980, "carart.js:1332 function"},
{(const void*)w8136, "cloudpaint.js:123 sc"},
{(const void*)w8147, "cloudpaint.js:153 con"},
{(const void*)w8160, "cloudpaint.js:169 function"},
{(const void*)f8356, "weatherview.js:83 some2"}, {(const void*)w8356, "weatherview.js:83 some2"},
{(const void*)w8518, "alpssights.js:24 function"},
{(const void*)w8567, "alpssights.js:102 function"},
{(const void*)w8603, "alpsvillage.js:49 foot3"},
{(const void*)w8627, "alpsland.js:5 swisslake"},
{(const void*)w8746, "alpslittles.js:77 eisstock"},
{(const void*)w8769, "alps.js:49 species"},
{(const void*)w8796, "nevadaview.js:15 disc"},
{(const void*)w8897, "nevadaview.js:266 function"},
{(const void*)w8900, "nevadaview.js:268 roadrunner"},
{(const void*)w9133, "nevadasights.js:75 function"},
{(const void*)w9134, "nevadasights.js:77 framing"},
{(const void*)w9139, "nevadasights.js:81 function"},
{(const void*)w9153, "nevadasights.js:96 function"},
{(const void*)w9188, "nevadasights.js:137 minetown"},
{(const void*)w9244, "nevadalittles.js:34 saltphoto"},
{(const void*)w9511, "africaplants.js:32 quiver"},
{(const void*)w9528, "africalittles.js:4 straight2"},
{(const void*)w9554, "africalittles.js:37 buffalos"},
{(const void*)w9655, "africaview.js:29 waterhole"},
{(const void*)w9671, "africaview.js:38 function"},
{(const void*)w9689, "africaview.js:57 market"},
{(const void*)f9728, "africaview.js:160 mat5"},
{(const void*)w9778, "africamarket.js:19 plastic"},
{(const void*)w9856, "asiaview.js:34 stick3"},
{(const void*)w9946, "asiaview.js:304 stall"},
{(const void*)w9974, "asiaview.js:350 fallen"},
{(const void*)w10067, "asiaplaces.js:199 function"},
{(const void*)w10088, "asiaplaces.js:218 function"},
{(const void*)w10142, "africaplaces.js:118 tasting"},
{(const void*)w10254, "africa.js:22 hills2"},
{(const void*)w10326, "asiabazaar.js:23 function"},
{(const void*)w10328, "asiabazaar.js:25 bread"},
{(const void*)w10386, "asia.js:9 flat4"},
{(const void*)w10392, "asia.js:18 function"},
{(const void*)w10442, "floridaview.js:25 mangrove"},
{(const void*)w10466, "floridaview.js:114 function"},
{(const void*)f10471, "floridaview.js:138 q2"},
{(const void*)f10521, "floridaview.js:196 g"},
{(const void*)w10540, "floridaview.js:224 guardtower"},
{(const void*)w10580, "floridaview.js:264 whitebirds"},
{(const void*)w10593, "floridaview.js:278 tortoise"},
{(const void*)w10622, "floridaplaces.js:7 PT3"},
{(const void*)w10653, "floridaplaces.js:142 function"},
{(const void*)w10668, "floridaplaces.js:158 function"},
{(const void*)f10750, "floridaplaces.js:238 ring5"},
{(const void*)w10841, "florida.js:9 key"},
{(const void*)w10896, "florida.js:153 function"},
{(const void*)w10926, "moonplace.js:24 function"},
{(const void*)f10973, "moonstamp.js:60 L2"},
{(const void*)f11015, "moontown.js:39 r"},
{(const void*)w11037, "moontown.js:60 function"},
{(const void*)w11040, "moontown.js:63 easel"},
{(const void*)w11150, "mooncity.js:196 function"},
{(const void*)w11239, "moonsights.js:34 function"},
{(const void*)w11338, "dreamview.js:141 golfer"},
{(const void*)w11371, "dream.js:26 snow"},
{(const void*)w11582, "japanplaces.js:55 onsenhotel"},
{(const void*)w11617, "japanplaces.js:93 tetra"},
{(const void*)w11623, "japanplaces.js:100 foxes"},
{(const void*)w11686, "japanlittles.js:80 pilgrims"},
{(const void*)w11712, "japanlittles.js:104 buskers"},
{(const void*)w11719, "japanlittles.js:110 drummers"},
{(const void*)w11880, "stamps.js:50 function"},
{(const void*)w11939, "mend.js:4 B7"},
{(const void*)w12099, "moon.js:102 function"},
{(const void*)f12105, "moon.js:107 bar3"},
{(const void*)f12125, "moon.js:121 lp"},
{(const void*)w12181, "moon.js:146 function"},
{(const void*)w12321, "meet.js:1 canopy"},
{(const void*)w12381, "scene.js:31 mild"},
{(const void*)w12382, "scene.js:32 left"},
{(const void*)w12405, "scene.js:70 function"},
{(const void*)w12432, "scene.js:84 function"},
{(const void*)w12466, "scene.js:114 function"},
{(const void*)f12476, "scene.js:125 dim6"},
{(const void*)w12547, "scene.js:212 back3"},
{(const void*)w12624, "pen.js:25 gb"},
{(const void*)w12766, "traffic.js:250 nose"},
{(const void*)w12799, "traffic.js:288 face"},
{(const void*)w12879, "traffic.js:435 back"},
{(const void*)w12911, "traffic.js:489 slim"},
{(const void*)w13058, "eight.js:79 bonnet"},
{(const void*)w13079, "eight.js:324 front"},
{(const void*)w13100, "eight.js:560 bonnet"},
{(const void*)w13112, "v12.js:42 front"},
{(const void*)f13124, "young.js:7 D9"},
{(const void*)w13209, "young.js:590 dash"},
{(const void*)w13230, "young.js:743 front"},
{(const void*)w13329, "icons.js:58 rear"},
{(const void*)w13488, "groupc.js:5 function"},
{(const void*)w13539, "hoods.js:55 draw"},
{(const void*)w13584, "fleet.js:5 function"},
{(const void*)w13625, "mirror.js:21 function"},
{(const void*)f13706, "moonview.js:89 quad"},
{(const void*)w13718, "folk.js:21 outline"},
{(const void*)w13810, "view.js:47 function"},
{(const void*)w13839, "view.js:88 function"},
{(const void*)w13840, "view.js:93 stir"},
{(const void*)w13899, "clocks.js:115 on"},
{(const void*)f13908, "clocks.js:156 a2"},
{(const void*)w13915, "clocks.js:207 function"},
{(const void*)w14286, "shopthings.js:91 hoistHook"},
{(const void*)w14350, "shopwrecks.js:6 hex9"},
{(const void*)w14382, "shopwrecks.js:96 key"},
{(const void*)w14385, "shopwrecks.js:99 function"},
{(const void*)w14406, "scene.js:15 ease9"},
{(const void*)w14457, "scene.js:181 blend"},
{(const void*)w14640, "ride.js:16 function"},
{(const void*)w14664, "strip.js:18 three"},
{(const void*)w14674, "strip.js:35 draw"},
{(const void*)f14677, "strip.js:41 X"}, {(const void*)w14677, "strip.js:41 X"},
{(const void*)f14684, "strip.js:73 side7"},
{(const void*)w14733, "garage.js:15 h"},
{(const void*)w14764, "garage.js:65 function"},
{(const void*)w14832, "crowd.js:202 moods"},
{(const void*)w14881, "crowd.js:278 decode"},
{(const void*)w14993, "surroundlife.js:103 function"},
{(const void*)w15031, "surroundlife.js:144 function"},
{(const void*)w15113, "surroundlife.js:210 function"},
{(const void*)w15177, "surround.js:87 function"},
{(const void*)w15282, "surround.js:186 wave"},
{(const void*)w15357, "station.js:37 function"},
{(const void*)w15425, "station.js:159 live"},
{(const void*)w15443, "station.js:206 function"},
{(const void*)w15609, "stage.js:146 blower"},
{(const void*)w15874, "career.js:193 baseOf2"},
{(const void*)w15878, "career.js:200 coatFor"},
{(const void*)w16180, "career.js:857 briefing"},
{(const void*)w16303, "career.js:947 function"},
{(const void*)w16508, "shopway.js:26 at"},
{(const void*)w16580, "shopollie.js:77 cups"},
{(const void*)w16667, "shopollie.js:178 function"},
{(const void*)w16882, "shophome.js:130 function"},
{(const void*)w16974, "shopshed.js:66 state"},
{(const void*)w16979, "shopshed.js:72 function"},
{(const void*)w17115, "shoplife.js:23 function"},
{(const void*)w17124, "shoplife.js:24 function"},
{(const void*)w17194, "shoplife.js:46 function"},
{(const void*)w17205, "shoplife.js:49 function"},
{(const void*)w17243, "shopvoice.js:44 part"},
{(const void*)w17253, "shopvoice.js:68 function"},
{(const void*)w17259, "shopsound.js:5 db4"},
{(const void*)w17328, "shop.js:45 where"},
{(const void*)w17407, "shop.js:114 function"},
{(const void*)w17433, "shopview.js:30 into"},
{(const void*)w17583, "firstplaces.js:16 wet5"},
{(const void*)w17636, "firstplaces.js:118 on"},
{(const void*)w17699, "firstevening.js:65 step"},
{(const void*)w17753, "firstevening.js:170 heap"},
{(const void*)w17772, "firstevening.js:179 function"},
{(const void*)w17856, "lastweek.js:24 constructor"},
{(const void*)w17942, "weekcard.js:81 function"},
{(const void*)w18013, "weekcard.js:128 function"},
{(const void*)w18022, "weekcard.js:136 function"},
{(const void*)w18049, "weekcard.js:150 function"},
{(const void*)w18110, "weekcard.js:194 count"},
{(const void*)w18121, "weekcard.js:207 function"},
{(const void*)w18291, "careerview.js:240 function"},
{(const void*)w18322, "main.js:78 tick"},
{(const void*)w18490, "main.js:311 padPart"},
{(const void*)w18558, "main.js:378 function"},
{(const void*)w18567, "main.js:393 key"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
