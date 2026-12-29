#include "game.hpp"
// function 7845
Value w67(const Call& c) { (void)c;     Value a2_6667 = c[0]; Value b_6668 = c[1]; 
return Value(({ const double t604 = ({ Value t602 = element(a2_6667, 0.0); (num(t602) - num(element(b_6668, 0.0))); }); truthy(t604) ? t604 : ({ Value t603 = element(a2_6667, 1.0); (num(t603) - num(element(b_6668, 1.0))); }); }));
}
// function 9926
Value w173(const Call& c) { (void)c;   const Value d_7633 = c.fn->held_()[0];  Value v_7657 = c[0]; 
return Value((num(v_7657) * (truthy(d_7633) ? 0.8 : 0.98)));
}
// down5 16650
Value f254(Value x2_8412, Value Hb_8349, Box* peak3_8355, Box* top2_8356, Value run9_8408) { Globals& G = *now_; 
return add(Hb_8349, Value(({ double t4227 = (num(peak3_8355->v) - num(Hb_8349)); (t4227 * num(({ const Value t4224[] = {Value(({ double t4226 = (num(({ Value t4225 = top2_8356->v; add(t4225, element(run9_8408, 1.0)); })) - num(x2_8412)); (t4226 / num(element(run9_8408, 1.0))); }))}; call(G.clamp_25, undefined, t4224, uint32_t(1)); }))); })));
}
// ok2 16633
Value f346(Value q2_8743, Value p_8741) { 
return ({ const Value t4595 = p_8741; ({ const Value t4596[] = {Value(function(w347, "", 1, {q2_8743}, 2))}; invoke(t4595, NM(268), SITE(2967), t4596, uint32_t(1)); }); });
}
Value w346(const Call& c) { (void)c; const Value p_8741 = c.fn->held_()[0]; return Value(f346(c[0], p_8741)); }
// drawVehicle 17843
Value f427(Value c2_9171, Value o_9172, Value X_9173, Value Y_9174, double m3_9175, Value H5_9176) { Globals& G = *now_; 
Value tone3_9177 = get(o_9172, NM(179), SITE(3472)); Value list4_9178 = ({ Value t5299 = get(o_9172, NM(107), SITE(3473)); Value t5300 = get(o_9172, NM(525), SITE(3474)); Value t5301 = get(o_9172, NM(81), SITE(3475)); f420(t5299, t5300, t5301, get(o_9172, NM(85), SITE(3476)), H5_9176); }); Value roll4_9179 = ({ const Value t5302 = get(o_9172, NM(516), SITE(3477)); truthy(t5302) ? t5302 : Value(0.0); }); bool big3_9180 = (m3_9175 > 7.0);
(void)({ const Value t5303 = c2_9171; invoke(t5303, NM(54), SITE(3478), nullptr, uint32_t(0)); });
(void)({ const Value t5305 = ({ const Value t5304 = TX(70); set(c2_9171, NM(130), t5304, SITE(3479)); t5304; }); set(c2_9171, NM(129), t5305, SITE(3480)); t5305; });
{ double n3_9181 = (num(lengthOf(list4_9178, SITE(3481))) - 1.0);
for (; (n3_9181 >= 0.0); (n3_9181 = (n3_9181 - 1.0))) {
{
if ((({ Value t5307 = get(o_9172, NM(259), SITE(3482)); !equal(t5307, ({ 0.0; undefined; })); }) && ({ Value t5308 = get(o_9172, NM(259), SITE(3483)); !equal(t5308, Value(n3_9181)); }))) {
continue;
}
const Value t5309 = element(list4_9178, n3_9181); needObject(t5309); Value q2_9182 = get(t5309, NM(524), SITE(3484)); Value x02_9183 = get(t5309, NM(76), SITE(3485)); Value h4_9184 = get(t5309, NM(155), SITE(3486)); Value a2_9185 = get(t5309, NM(100), SITE(3487)); double w_9186 = (num(({ const Value t5310 = get(o_9172, NM(32), SITE(3488)); truthy(t5310) ? t5310 : Value(1.1); })) / m3_9175); Value pin_9187 = (truthy(n3_9181) ? get(get(element(list4_9178, 0.0), NM(524), SITE(3489)), NM(409), SITE(3490)) : null);
(void)({ const Value t5311 = c2_9171; invoke(t5311, NM(54), SITE(3491), nullptr, uint32_t(0)); });
(void)({ const Value t5312 = c2_9171; ({ const Value t5313[] = {({ const Value t5314[] = {x02_9183}; call(X_9173, undefined, t5314, uint32_t(1)); }), ({ const Value t5315[] = {h4_9184}; call(Y_9174, undefined, t5315, uint32_t(1)); })}; invoke(t5312, NM(153), SITE(3492), t5313, uint32_t(2)); }); });
(void)({ const Value t5316 = c2_9171; ({ const Value t5317[] = {Value((-num(a2_9185)))}; invoke(t5316, NM(526), SITE(3493), t5317, uint32_t(1)); }); });
(void)({ const Value t5318 = c2_9171; ({ const Value t5319[] = {Value((num(get(o_9172, NM(85), SITE(3494))) * m3_9175)), Value((-m3_9175))}; invoke(t5318, NM(128), SITE(3495), t5319, uint32_t(2)); }); });
(void)({ const Value t5320 = get(o_9172, NM(195), SITE(3496)); set(c2_9171, NM(131), t5320, SITE(3497)); t5320; });
(void)({ const double t5321 = w_9186; set(c2_9171, NM(135), Value(t5321), SITE(3498)); t5321; });
Value al_9188 = get(c2_9171, NM(151), SITE(3499));
Value night_2_9190 = ({ const Value t5322 = get(o_9172, NM(248), SITE(3500)); truthy(t5322) ? t5322 : Value(function(w429, "", 1, {}, 2)); }); Value low9_9191 = ({ const Value t5324 = get(o_9172, NM(161), SITE(3501)); truthy(t5324) ? t5324 : ({ const Value t5323[] = {TX(236)}; call(night_2_9190, undefined, t5323, uint32_t(1)); }); }); Value rub2_9192 = ({ const Value t5325[] = {TX(237)}; call(night_2_9190, undefined, t5325, uint32_t(1)); }); Value side7_9193 = ({ const Value t5326 = c2_9171; ({ const Value t5327[] = {Value(0.0), ({ const Value t5328 = get(q2_9182, NM(401), SITE(3502)); truthy(t5328) ? t5328 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5326, NM(225), SITE(3503), t5327, uint32_t(4)); }); });
(void)({ const Value t5329 = side7_9193; ({ const Value t5330[] = {Value(0.0), get(o_9172, NM(195), SITE(3504))}; invoke(t5329, NM(226), SITE(3505), t5330, uint32_t(2)); }); });
(void)({ const Value t5331 = side7_9193; ({ const Value t5332[] = {Value(0.45), get(o_9172, NM(195), SITE(3506))}; invoke(t5331, NM(226), SITE(3507), t5332, uint32_t(2)); }); });
(void)({ const Value t5333 = side7_9193; ({ const Value t5334[] = {Value(0.85), low9_9191}; invoke(t5333, NM(226), SITE(3508), t5334, uint32_t(2)); }); });
(void)({ const Value t5335 = side7_9193; ({ const Value t5336[] = {Value(1.0), low9_9191}; invoke(t5335, NM(226), SITE(3509), t5336, uint32_t(2)); }); });
(void)({ pin_9187; undefined; });
(void)({ const Value t5337 = low9_9191; set(c2_9171, NM(131), t5337, SITE(3510)); t5337; });
(void)f428(get(q2_9182, NM(527), SITE(3511)), tone3_9177, 0.7, 0.7, c2_9171, al_9188, w_9186);
Value metal_9194 = ({ const Value t5338 = get(o_9172, NM(528), SITE(3512)); truthy(t5338) ? t5338 : get(o_9172, NM(195), SITE(3513)); });
if ((m3_9175 > 4.0)) {
{
(void)f403(c2_9171, q2_9182, night_2_9190, get(o_9172, NM(107), SITE(3514)));
(void)({ const Value t5339 = low9_9191; set(c2_9171, NM(131), t5339, SITE(3515)); t5339; });
}
}
if (truthy(get(q2_9182, NM(506), SITE(3516)))) {
{
for (Walk t5340(get(q2_9182, NM(506), SITE(3517))); t5340.next();) { const Value t5341 = listOf(t5340.now()); Value p_9202 = element(t5341, 0.0); Value col_9203 = element(t5341, 1.0); Value back4_9204 = element(t5341, 2.0);
if (truthy(back4_9204)) {
{
(void)({ const Value t5343 = ({ const Value t5342[] = {col_9203}; call(night_2_9190, undefined, t5342, uint32_t(1)); }); set(c2_9171, NM(49), t5343, SITE(3518)); t5343; });
(void)({ const Value t5344 = c2_9171; ({ const Value t5345[] = {p_9202}; invoke(t5344, NM(134), SITE(3519), t5345, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5346(get(q2_9182, NM(32), SITE(3520))); t5346.next();) { const Value t5347 = listOf(t5346.now()); Value x_9205 = element(t5347, 0.0); Value r_9206 = element(t5347, 1.0);
{
(void)f404(c2_9171, o_9172, q2_9182, x_9205, r_9206, Value(m3_9175), Value(w_9186), night_2_9190, metal_9194, roll4_9179);
(void)({ const Value t5348 = rub2_9192; set(c2_9171, NM(131), t5348, SITE(3521)); t5348; });
(void)({ const double t5349 = (num(al_9188) * 0.7); set(c2_9171, NM(151), Value(t5349), SITE(3522)); t5349; });
(void)({ const double t5350 = (w_9186 * 0.7); set(c2_9171, NM(135), Value(t5350), SITE(3523)); t5350; });
if ((!truthy(get(q2_9182, NM(313), SITE(3524))) && big3_9180)) {
{
(void)({ const Value t5351 = c2_9171; invoke(t5351, NM(132), SITE(3525), nullptr, uint32_t(0)); });
(void)({ const Value t5352 = c2_9171; ({ const Value t5353[] = {x_9205, r_9206, r_9206, Value(0.0), Value(G.TAU12_561)}; invoke(t5352, NM(146), SITE(3526), t5353, uint32_t(5)); }); });
(void)({ const Value t5354 = c2_9171; invoke(t5354, NM(136), SITE(3527), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5355 = al_9188; set(c2_9171, NM(151), t5355, SITE(3528)); t5355; });
}
}
if (((m3_9175 > 5.0) && !truthy(n3_9181))) {
(void)f409(c2_9171, o_9172, q2_9182, m3_9175, night_2_9190, Value(true));
}
if (truthy(({ const Value t5356 = get(q2_9182, NM(529), SITE(3529)); !truthy(t5356) ? t5356 : Value((m3_9175 > 4.0)); }))) {
(void)({ const Value t5357 = get(q2_9182, NM(529), SITE(3530)); ({ const Value t5358[] = {Value(function(w430, "", 2, {c2_9171, o_9172, Value(m3_9175), Value(w_9186), night_2_9190}, 2))}; invoke(t5357, NM(12), SITE(3531), t5358, uint32_t(1)); }); });
}
if (truthy(({ const Value t5361 = get(q2_9182, NM(92), SITE(3532)); truthy(t5361) ? t5361 : ({ const bool t5360 = !truthy(n3_9181); !t5360 ? Value(t5360) : ({ Value t5359 = G.POSTS_560; element(t5359, get(o_9172, NM(107), SITE(3533))); }); }); }))) {
(void)({ Value t5364 = ({ const Value t5363 = get(q2_9182, NM(92), SITE(3534)); truthy(t5363) ? t5363 : ({ Value t5362 = G.POSTS_560; element(t5362, get(o_9172, NM(107), SITE(3535))); }); }); f417(c2_9171, t5364, night_2_9190, get(o_9172, NM(134), SITE(3536)), Value(w_9186)); });
}
(void)({ const Value t5365 = side7_9193; set(c2_9171, NM(131), t5365, SITE(3537)); t5365; });
(void)({ Value t5367 = get(q2_9182, NM(169), SITE(3538)); f428(t5367, (truthy(n3_9181) ? ({ const Value t5366 = get(o_9172, NM(530), SITE(3539)); truthy(t5366) ? t5366 : get(o_9172, NM(134), SITE(3540)); }) : get(o_9172, NM(134), SITE(3541))), MISSING, MISSING, c2_9171, al_9188, w_9186); });
if (truthy(get(q2_9182, NM(506), SITE(3542)))) {
{
for (Walk t5368(get(q2_9182, NM(506), SITE(3543))); t5368.next();) { const Value t5369 = listOf(t5368.now()); Value p_9209 = element(t5369, 0.0); Value col_9210 = element(t5369, 1.0); Value back4_9211 = element(t5369, 2.0);
if (!truthy(back4_9211)) {
{
(void)({ const Value t5371 = ({ const Value t5370[] = {col_9210}; call(night_2_9190, undefined, t5370, uint32_t(1)); }); set(c2_9171, NM(49), t5371, SITE(3544)); t5371; });
(void)({ const Value t5372 = c2_9171; ({ const Value t5373[] = {p_9209}; invoke(t5372, NM(134), SITE(3545), t5373, uint32_t(1)); }); });
if ((m3_9175 > 6.0)) {
{
(void)({ const Value t5374 = low9_9191; set(c2_9171, NM(131), t5374, SITE(3546)); t5374; });
(void)({ const double t5375 = (num(al_9188) * 0.6); set(c2_9171, NM(151), Value(t5375), SITE(3547)); t5375; });
(void)({ const double t5376 = (w_9186 * 0.7); set(c2_9171, NM(135), Value(t5376), SITE(3548)); t5376; });
(void)({ const Value t5377 = c2_9171; ({ const Value t5378[] = {p_9209}; invoke(t5377, NM(136), SITE(3549), t5378, uint32_t(1)); }); });
(void)({ const Value t5379 = al_9188; set(c2_9171, NM(151), t5379, SITE(3550)); t5379; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5381 = ({ const Value t5380 = get(o_9172, NM(287), SITE(3551)); !truthy(t5380) ? t5380 : get(q2_9182, NM(169), SITE(3552)); }); !truthy(t5381) ? t5381 : Value((m3_9175 > 4.0)); }))) {
{
Value T4_9212 = ({ const Value t5382 = get(q2_9182, NM(401), SITE(3553)); truthy(t5382) ? t5382 : Value(1.5); }); bool box10_9213 = less(T4_9212, Value(2.6), 1); Value g_9214 = ({ const Value t5383 = c2_9171; ({ const Value t5384[] = {Value(0.0), T4_9212, Value(0.0), Value(0.25)}; invoke(t5383, NM(225), SITE(3554), t5384, uint32_t(4)); }); });
for (Walk t5385((box10_9213 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5385.next();) { const Value t5386 = listOf(t5385.now()); Value t_9215 = element(t5386, 0.0); Value a3_9216 = element(t5386, 1.0);
(void)({ const Value t5387 = g_9214; ({ const Value t5388[] = {t_9215, glue({TX(73), get(o_9172, NM(287), SITE(3555)), TX(25), a3_9216, TX(74)})}; invoke(t5387, NM(226), SITE(3556), t5388, uint32_t(2)); }); });
}
for (Walk t5389((box10_9213 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5389.next();) { const Value t5390 = listOf(t5389.now()); Value t_9217 = element(t5390, 0.0); Value a3_9218 = element(t5390, 1.0);
(void)({ const Value t5391 = g_9214; ({ const Value t5392[] = {t_9217, glue({TX(238), a3_9218, TX(74)})}; invoke(t5391, NM(226), SITE(3557), t5392, uint32_t(2)); }); });
}
(void)({ const Value t5393 = g_9214; set(c2_9171, NM(49), t5393, SITE(3558)); t5393; });
(void)({ const Value t5394 = c2_9171; ({ const Value t5395[] = {get(q2_9182, NM(169), SITE(3559))}; invoke(t5394, NM(134), SITE(3560), t5395, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5397 = ({ const Value t5396 = get(o_9172, NM(531), SITE(3561)); !truthy(t5396) ? t5396 : get(q2_9182, NM(169), SITE(3562)); }); !truthy(t5397) ? t5397 : Value((m3_9175 > 4.0)); }))) {
for (Walk t5398((truthy(n3_9181) ? ({ const Value t5399 = get(o_9172, NM(532), SITE(3563)); truthy(t5399) ? t5399 : get(o_9172, NM(531), SITE(3564)); }) : get(o_9172, NM(531), SITE(3565)))); t5398.next();) { Value l_9219 = t5398.now();
(void)({ Value t5401 = get(q2_9182, NM(169), SITE(3566)); double t5402 = ({ Value t5400 = get(l_9219, NM(0), SITE(3567)); (num(t5400) * num((truthy(get(l_9219, NM(287), SITE(3569))) ? Value(1.0) : get(o_9172, NM(85), SITE(3568))))); }); Value t5403 = get(l_9219, NM(33), SITE(3570)); Value t5404 = get(l_9219, NM(99), SITE(3571)); f402(c2_9171, t5401, (w_9186 * 1.5), Value(t5402), t5403, t5404, (num(al_9188) * num(get(l_9219, NM(107), SITE(3572))))); });
}
}
(void)({ const Value t5405 = side7_9193; set(c2_9171, NM(131), t5405, SITE(3573)); t5405; });
if (truthy(({ const Value t5406 = get(o_9172, NM(531), SITE(3574)); !truthy(t5406) ? t5406 : Value((m3_9175 > 4.0)); }))) {
(void)f428(get(q2_9182, NM(169), SITE(3575)), null, 0.8, MISSING, c2_9171, al_9188, w_9186);
}
if (truthy(({ const Value t5407 = get(o_9172, NM(533), SITE(3576)); !truthy(t5407) ? t5407 : Value(!truthy(n3_9181)); }))) {
(void)f433(c2_9171, o_9172, q2_9182, al_9188, w_9186);
}
if (truthy(({ const Value t5408 = get(q2_9182, NM(534), SITE(3577)); !truthy(t5408) ? t5408 : Value(!truthy(get(q2_9182, NM(240), SITE(3578)))); }))) {
(void)f428(get(q2_9182, NM(534), SITE(3579)), tone3_9177, 0.8, MISSING, c2_9171, al_9188, w_9186);
}
if (truthy(get(q2_9182, NM(535), SITE(3580)))) {
{
(void)({ const Value t5409 = c2_9171; invoke(t5409, NM(54), SITE(3581), nullptr, uint32_t(0)); });
(void)({ const Value t5410 = c2_9171; ({ const Value t5411[] = {get(q2_9182, NM(169), SITE(3582))}; invoke(t5410, NM(254), SITE(3583), t5411, uint32_t(1)); }); });
(void)({ const Value t5413 = ({ const Value t5412 = get(o_9172, NM(530), SITE(3584)); truthy(t5412) ? t5412 : metal_9194; }); set(c2_9171, NM(49), t5413, SITE(3585)); t5413; });
(void)({ const double t5414 = (num(al_9188) * 0.8); set(c2_9171, NM(151), Value(t5414), SITE(3586)); t5414; });
(void)({ const Value t5415 = c2_9171; ({ const Value t5416[] = {get(q2_9182, NM(535), SITE(3587))}; invoke(t5415, NM(134), SITE(3588), t5416, uint32_t(1)); }); });
if (truthy(get(q2_9182, NM(536), SITE(3589)))) {
{
(void)({ const Value t5417 = metal_9194; set(c2_9171, NM(49), t5417, SITE(3590)); t5417; });
(void)({ const double t5418 = (num(al_9188) * 0.4); set(c2_9171, NM(151), Value(t5418), SITE(3591)); t5418; });
(void)({ const Value t5419 = c2_9171; ({ const Value t5420[] = {get(q2_9182, NM(536), SITE(3592))}; invoke(t5419, NM(134), SITE(3593), t5420, uint32_t(1)); }); });
}
}
(void)({ const Value t5421 = c2_9171; invoke(t5421, NM(61), SITE(3594), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9182, NM(537), SITE(3595)))) {
{
(void)({ const Value t5422 = c2_9171; invoke(t5422, NM(54), SITE(3596), nullptr, uint32_t(0)); });
if (truthy(get(q2_9182, NM(169), SITE(3597)))) {
(void)({ const Value t5423 = c2_9171; ({ const Value t5424[] = {get(q2_9182, NM(169), SITE(3598))}; invoke(t5423, NM(254), SITE(3599), t5424, uint32_t(1)); }); });
}
(void)({ const Value t5426 = ({ const Value t5425 = get(o_9172, NM(537), SITE(3600)); truthy(t5425) ? t5425 : metal_9194; }); set(c2_9171, NM(49), t5426, SITE(3601)); t5426; });
(void)({ const double t5427 = (num(al_9188) * (truthy(get(o_9172, NM(537), SITE(3602))) ? 1.0 : 0.35)); set(c2_9171, NM(151), Value(t5427), SITE(3603)); t5427; });
(void)({ const Value t5428 = c2_9171; ({ const Value t5429[] = {get(q2_9182, NM(537), SITE(3604))}; invoke(t5428, NM(134), SITE(3605), t5429, uint32_t(1)); }); });
(void)({ const Value t5430 = c2_9171; invoke(t5430, NM(61), SITE(3606), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5435 = ({ const Value t5432 = get(q2_9182, NM(538), SITE(3607)); !truthy(t5432) ? t5432 : Value(!({ Value t5431 = get(o_9172, NM(107), SITE(3608)); isIn(t5431, G.RIDER_558); })); }); !truthy(t5435) ? t5435 : Value(!truthy(({ const Value t5433 = G.FOLK_581; ({ const Value t5434[] = {get(o_9172, NM(107), SITE(3609))}; invoke(t5433, NM(10), SITE(3610), t5434, uint32_t(1)); }); }))); }))) {
(void)({ Value t5437 = get(q2_9182, NM(538), SITE(3611)); f428(t5437, ({ const Value t5436 = get(o_9172, NM(530), SITE(3612)); truthy(t5436) ? t5436 : tone3_9177; }), 0.9, MISSING, c2_9171, al_9188, w_9186); });
}
if (truthy(({ const Value t5438 = get(q2_9182, NM(534), SITE(3613)); !truthy(t5438) ? t5438 : get(q2_9182, NM(240), SITE(3614)); }))) {
(void)f428(get(q2_9182, NM(534), SITE(3615)), tone3_9177, 0.6, MISSING, c2_9171, al_9188, w_9186);
}
if (truthy(({ const Value t5439 = get(q2_9182, NM(192), SITE(3616)); !truthy(t5439) ? t5439 : Value((m3_9175 > 4.0)); }))) {
{
(void)({ const Value t5441 = ({ const Value t5440 = get(o_9172, NM(228), SITE(3617)); truthy(t5440) ? t5440 : TX(239); }); set(c2_9171, NM(49), t5441, SITE(3618)); t5441; });
(void)({ const Value t5442 = c2_9171; ({ const Value t5443[] = {get(q2_9182, NM(192), SITE(3619))}; invoke(t5442, NM(134), SITE(3620), t5443, uint32_t(1)); }); });
if (truthy(({ const bool t5444 = !truthy(n3_9181); !t5444 ? Value(t5444) : get(q2_9182, NM(169), SITE(3621)); }))) {
(void)f409(c2_9171, o_9172, q2_9182, m3_9175, night_2_9190, undefined);
}
if (truthy(get(o_9172, NM(287), SITE(3622)))) {
{
Value T4_9220 = ({ const Value t5445 = get(q2_9182, NM(401), SITE(3623)); truthy(t5445) ? t5445 : Value(1.5); }); Value g_9221 = ({ const Value t5446 = c2_9171; ({ const Value t5447[] = {Value(0.0), T4_9220, Value(0.0), Value((num(T4_9220) * 0.45))}; invoke(t5446, NM(225), SITE(3624), t5447, uint32_t(4)); }); });
(void)({ const Value t5448 = g_9221; ({ const Value t5449[] = {Value(0.0), glue({TX(73), get(o_9172, NM(287), SITE(3625)), TX(240)})}; invoke(t5448, NM(226), SITE(3626), t5449, uint32_t(2)); }); });
(void)({ const Value t5450 = g_9221; ({ const Value t5451[] = {Value(1.0), glue({TX(73), get(o_9172, NM(287), SITE(3627)), TX(241)})}; invoke(t5450, NM(226), SITE(3628), t5451, uint32_t(2)); }); });
(void)({ const Value t5452 = g_9221; set(c2_9171, NM(49), t5452, SITE(3629)); t5452; });
(void)({ const Value t5453 = c2_9171; ({ const Value t5454[] = {get(q2_9182, NM(192), SITE(3630))}; invoke(t5453, NM(134), SITE(3631), t5454, uint32_t(1)); }); });
}
}
}
}
if ((m3_9175 > 8.0)) {
{
(void)f406(c2_9171, q2_9182, night_2_9190, o_9172);
if (!truthy(n3_9181)) {
(void)({ Value t5455 = get(o_9172, NM(107), SITE(3632)); Value t5456 = get(o_9172, NM(134), SITE(3633)); f407(c2_9171, t5455, night_2_9190, t5456, w_9186, equal(q2_9182, G.CAB_565)); });
}
}
}
if ((!truthy(n3_9181) && ({ Value t5457 = get(o_9172, NM(107), SITE(3634)); isIn(t5457, G.RIDER_558); }))) {
(void)f412(c2_9171, o_9172, night_2_9190, low9_9191, w_9186, m3_9175);
}
if (truthy(({ const Value t5458 = get(q2_9182, NM(156), SITE(3635)); !truthy(t5458) ? t5458 : Value((m3_9175 > 5.0)); }))) {
(void)f428(get(q2_9182, NM(156), SITE(3636)), null, 0.7, 0.5, c2_9171, al_9188, w_9186);
}
if (truthy(({ const Value t5463 = ({ const Value t5461 = ({ const bool t5459 = !truthy(n3_9181); !t5459 ? Value(t5459) : get(o_9172, NM(539), SITE(3637)); }); !truthy(t5461) ? t5461 : ({ const Value t5460 = get(q2_9182, NM(540), SITE(3638)); truthy(t5460) ? t5460 : get(q2_9182, NM(209), SITE(3639)); }); }); !truthy(t5463) ? t5463 : ({ Value t5462 = G.LOADS_580; element(t5462, get(o_9172, NM(539), SITE(3640))); }); }))) {
{
(void)({ const Value t5464 = c2_9171; invoke(t5464, NM(132), SITE(3641), nullptr, uint32_t(0)); });
Value R3_9222 = ({ const Value t5465 = get(q2_9182, NM(540), SITE(3642)); truthy(t5465) ? t5465 : get(q2_9182, NM(209), SITE(3643)); }); Value solid3_9223 = ({ const Value t5466 = G.LOADS_580; const Value t5467 = element(t5466, get(o_9172, NM(539), SITE(3644))); ({ const Value t5468[] = {c2_9171, element(R3_9222, 0.0), element(R3_9222, 1.0), ({ const Value t5469 = element(R3_9222, 2.0); !t5469.none() ? t5469 : get(q2_9182, NM(401), SITE(3645)); })}; call(t5467, t5466, t5468, uint32_t(4)); }); });
if (truthy(solid3_9223)) {
{
(void)({ const Value t5470 = (equal(get(o_9172, NM(539), SITE(3646)), TX(243)) ? TX(242) : tone3_9177); set(c2_9171, NM(49), t5470, SITE(3647)); t5470; });
(void)({ const Value t5471 = c2_9171; invoke(t5471, NM(134), SITE(3648), nullptr, uint32_t(0)); });
}
}
(void)({ const double t5472 = (w_9186 * 0.85); set(c2_9171, NM(135), Value(t5472), SITE(3649)); t5472; });
(void)({ const Value t5473 = get(o_9172, NM(195), SITE(3650)); set(c2_9171, NM(131), t5473, SITE(3651)); t5473; });
(void)({ const double t5474 = (num(al_9188) * 0.9); set(c2_9171, NM(151), Value(t5474), SITE(3652)); t5474; });
(void)({ const Value t5475 = c2_9171; invoke(t5475, NM(136), SITE(3653), nullptr, uint32_t(0)); });
(void)({ const Value t5476 = al_9188; set(c2_9171, NM(151), t5476, SITE(3654)); t5476; });
}
}
double px3_9195 = (1.0 / m3_9175);
if (truthy(({ const Value t5480 = ({ const Value t5479 = ({ const Value t5477 = get(o_9172, NM(206), SITE(3655)); !truthy(t5477) ? t5477 : Value((m3_9175 > 5.0)); }); !truthy(t5479) ? t5479 : Value((({ Value t5478 = get(q2_9182, NM(507), SITE(3656)); (num(t5478) - num(get(q2_9182, NM(508), SITE(3657)))); }) > 6.4)); }); !truthy(t5480) ? t5480 : Value(!truthy(get(q2_9182, NM(313), SITE(3658)))); }))) {
{ Value e_9229 = add(get(q2_9182, NM(508), SITE(3659)), Value(1.1)); double k_9230 = Jround(((({ Value t5482 = get(q2_9182, NM(507), SITE(3660)); (num(t5482) - num(get(q2_9182, NM(508), SITE(3661)))); }) - 2.2) / 2.9)); double j_9231 = 0.0;
for (; (j_9231 <= k_9230); (j_9231 = (j_9231 + 1.0))) {
(void)f431(add(e_9229, Value((({ double t5484 = j_9231; (t5484 * (({ Value t5483 = get(q2_9182, NM(507), SITE(3662)); (num(t5483) - num(get(q2_9182, NM(508), SITE(3663)))); }) - 2.2)); }) / k_9230))), Value(1.02), TX(244), 1.8, 1.4, c2_9171, px3_9195);
} }
}
if (truthy(({ const Value t5486 = get(q2_9182, NM(509), SITE(3664)); !truthy(t5486) ? t5486 : Value(({ double t5485 = n3_9181; (t5485 == (num(lengthOf(list4_9178, SITE(3665))) - 1.0)); })); }))) {
{
if (truthy(get(o_9172, NM(510), SITE(3666)))) {
(void)({ Value t5487 = element(get(q2_9182, NM(509), SITE(3667)), 0.0); f426(c2_9171, t5487, element(get(q2_9182, NM(509), SITE(3668)), 1.0), Jmax(0.3, (8.5 / m3_9175)), TX(245)); });
}
if (truthy(({ const Value t5491 = ({ const Value t5488 = get(o_9172, NM(510), SITE(3669)); truthy(t5488) ? t5488 : get(o_9172, NM(206), SITE(3670)); }); truthy(t5491) ? t5491 : Value(!truthy(({ const bool t5490 = (m3_9175 > 8.0); !t5490 ? Value(t5490) : ({ const Value t5489[] = {q2_9182}; call(G.glazed_552, undefined, t5489, uint32_t(1)); }); }))); }))) {
(void)({ Value t5492 = add(element(get(q2_9182, NM(509), SITE(3671)), 0.0), Value(px3_9195)); Value t5493 = element(get(q2_9182, NM(509), SITE(3672)), 1.0); Value t5494 = (truthy(get(o_9172, NM(510), SITE(3674))) ? TX(246) : (truthy(get(o_9172, NM(206), SITE(3673))) ? TX(247) : TX(248))); double t5495 = (truthy(get(o_9172, NM(510), SITE(3675))) ? 2.8 : 2.0); f431(t5492, t5493, t5494, t5495, Jmax((truthy(get(o_9172, NM(510), SITE(3676))) ? 3.4 : 2.0), (0.16 * m3_9175)), c2_9171, px3_9195); });
}
if (truthy(get(o_9172, NM(541), SITE(3677)))) {
{
Value y_9232 = ({ Value t5498 = element(get(q2_9182, NM(509), SITE(3678)), 1.0); add(t5498, Value((truthy(({ const Value t5497 = get(q2_9182, NM(169), SITE(3679)); !truthy(t5497) ? t5497 : ({ const Value t5496[] = {q2_9182}; call(G.glazed_552, undefined, t5496, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f426(c2_9171, element(get(q2_9182, NM(509), SITE(3680)), 0.0), y_9232, Jmax(0.22, (6.0 / m3_9175)), TX(249));
(void)f431(add(element(get(q2_9182, NM(509), SITE(3681)), 0.0), Value(px3_9195)), y_9232, TX(250), 3.0, 2.8, c2_9171, px3_9195);
}
}
if (truthy(get(o_9172, NM(542), SITE(3682)))) {
(void)({ Value t5499 = add(element(get(q2_9182, NM(509), SITE(3683)), 0.0), Value((px3_9195 * 0.6))); double t5500 = Jmax(0.45, (num(element(get(q2_9182, NM(509), SITE(3684)), 1.0)) - 0.28)); f431(t5499, Value(t5500), get(o_9172, NM(542), SITE(3685)), 1.6, 2.4, c2_9171, px3_9195); });
}
}
}
if (truthy(({ const bool t5501 = !truthy(n3_9181); !t5501 ? Value(t5501) : get(q2_9182, NM(217), SITE(3686)); }))) {
{
if (truthy(get(o_9172, NM(543), SITE(3687)))) {
(void)({ Value t5502 = element(get(q2_9182, NM(217), SITE(3688)), 0.0); f426(c2_9171, t5502, element(get(q2_9182, NM(217), SITE(3689)), 1.0), Jmax(0.55, (13.0 / m3_9175)), TX(251)); });
}
if (truthy(({ const Value t5503 = get(o_9172, NM(206), SITE(3690)); truthy(t5503) ? t5503 : get(o_9172, NM(543), SITE(3691)); }))) {
(void)({ Value t5504 = element(get(q2_9182, NM(217), SITE(3692)), 0.0); Value t5505 = element(get(q2_9182, NM(217), SITE(3693)), 1.0); Value t5506 = (truthy(get(o_9172, NM(543), SITE(3694))) ? TX(252) : TX(253)); double t5507 = (truthy(get(o_9172, NM(543), SITE(3695))) ? 4.0 : 2.6); f431(t5504, t5505, t5506, t5507, (truthy(get(o_9172, NM(543), SITE(3696))) ? 4.0 : 2.8), c2_9171, px3_9195); });
}
if (truthy(get(o_9172, NM(541), SITE(3697)))) {
{
(void)({ double t5508 = (num(element(get(q2_9182, NM(217), SITE(3698)), 0.0)) - 0.12); f426(c2_9171, Value(t5508), Value((num(element(get(q2_9182, NM(217), SITE(3699)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_9175)), TX(249)); });
(void)({ double t5509 = (num(element(get(q2_9182, NM(217), SITE(3700)), 0.0)) - 0.12); f431(Value(t5509), Value((num(element(get(q2_9182, NM(217), SITE(3701)), 1.0)) - 0.14)), TX(250), 3.0, 2.8, c2_9171, px3_9195); });
}
}
if (truthy(get(q2_9182, NM(544), SITE(3702)))) {
(void)({ Value t5510 = element(get(q2_9182, NM(544), SITE(3703)), 0.0); Value t5511 = element(get(q2_9182, NM(544), SITE(3704)), 1.0); f431(t5510, t5511, ((Jmod((num(get(o_9172, NM(94), SITE(3705))) * 2.0), 1.0) < 0.4) ? TX(254) : TX(255)), 3.2, 2.6, c2_9171, px3_9195); });
}
}
}
(void)({ const Value t5512 = c2_9171; invoke(t5512, NM(61), SITE(3706), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5513 = c2_9171; invoke(t5513, NM(61), SITE(3707), nullptr, uint32_t(0)); });
return undefined;
}
// function 21960
Value w479(const Call& c) { (void)c;   const Value c2_9615 = c.fn->held_()[0];  Value q2_9704 = c[0]; Value i_9705 = c[1]; 
return ({ const Value t6666 = c2_9615; const Value t6667 = element(t6666, (truthy(i_9705) ? TX(87) : TX(88))); ({ const Value t6668[] = {element(q2_9704, 0.0), element(q2_9704, 1.0)}; call(t6667, t6666, t6668, uint32_t(2)); }); });
}
// binoc 22359
Value w515(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ double t7058 = (num(y_9776) - 0.02); f494(x_9775, Value(t7058), 0.12, 0.06, ({ const Value t7057[] = {TX(63)}; call(tint4_9767, undefined, t7057, uint32_t(1)); }), undefined, area5_9770); });
}
// hose 22394
Value w525(const Call& c) { Globals& G = *now_; (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value w_9765 = c.fn->held_()[4]; const Value time_9774 = c.fn->held_()[5]; const Value line8_9768 = c.fn->held_()[6];   
(void)({ Value t7091 = listed({listed({Value((num(x_9775) - 0.4)), Value(0.02)}), listed({Value((num(x_9775) - 0.2)), Value((num(y_9776) - 0.4))}), listed({x_9775, y_9776}), listed({add(x_9775, Value(0.1)), add(y_9776, Value(0.04))})}); f495(t7091, 0.035, ({ const Value t7090[] = {TX(355)}; call(tint4_9767, undefined, t7090, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7093 = ({ const Value t7092[] = {TX(329)}; call(tint4_9767, undefined, t7092, uint32_t(1)); }); set(c2_9764, NM(131), t7093, SITE(4819)); t7093; });
(void)({ const Value t7095 = ({ const Value t7094[] = {Value(0.02), Value((0.9 * num(w_9765)))}; call(G.max2_671, undefined, t7094, uint32_t(2)); }); set(c2_9764, NM(135), t7095, SITE(4820)); t7095; });
(void)({ const Value t7096 = c2_9764; invoke(t7096, NM(132), SITE(4821), nullptr, uint32_t(0)); });
{ double i_9803 = 0.0;
for (; (i_9803 < 6.0); (i_9803 = (i_9803 + 1.0))) {
{
Value u_9804 = f45(time_9774, 2.2, i_9803, Value(6.0), undefined); Value X_9805 = ({ Value t7098 = add(x_9775, Value(0.12)); add(t7098, Value((num(u_9804) * 1.3))); }); double Y_9806 = ({ Value t7100 = ({ Value t7099 = add(y_9776, Value(0.05)); add(t7099, Value((num(u_9804) * 0.25))); }); (num(t7100) - ((num(u_9804) * num(u_9804)) * 0.8)); });
(void)({ const Value t7101 = c2_9764; ({ const Value t7102[] = {X_9805, Value(Y_9806)}; invoke(t7101, NM(139), SITE(4822), t7102, uint32_t(2)); }); });
(void)({ const Value t7103 = c2_9764; ({ const Value t7104[] = {add(X_9805, Value(0.1)), Value((Y_9806 - 0.02))}; invoke(t7103, NM(138), SITE(4823), t7104, uint32_t(2)); }); });
}
} }
(void)({ const Value t7105 = c2_9764; invoke(t7105, NM(136), SITE(4824), nullptr, uint32_t(0)); });
return undefined;
}
// fixed 26060
Value f687(Value kind3_10845, Value mid6_10846, Value land_10847) { Globals& G = *now_; 
if (equal(kind3_10845, TX(18))) {
return Value(array());
}
Value l_10848 = listed({made(SHAPE(80), {({ const Value t11159[] = {mid6_10846, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_828, undefined, t11159, uint32_t(4)); }), Value(true)})});
for (Walk t11160((equal(land_10847, TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_10847, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11160.next();) { Value x_10849 = t11160.now();
(void)({ const Value t11161 = l_10848; ({ const Value t11162[] = {made(SHAPE(80), {({ const Value t11163[] = {add(mid6_10846, x_10849), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_828, undefined, t11163, uint32_t(4)); }), Value(true)})}; invoke(t11161, NM(5), SITE(7185), t11162, uint32_t(1)); }); });
}
return l_10848;
}
// empty 26498
Value f710(double light4_10983, Value heap5_10944, Value c2_10902, Value G14_10915, Value css11_10903, Value I2_10918, Value T4_10896, Value n3_10908) { if (missing(light4_10983)) light4_10983 = 1.0; 
return ({ const Value t11721 = heap5_10944; ({ const Value t11722[] = {Value(function(w711, "", 2, {c2_10902, G14_10915, Value(light4_10983), css11_10903, I2_10918, T4_10896, n3_10908}, 2))}; invoke(t11721, NM(12), SITE(7508), t11722, uint32_t(1)); }); });
}
// function 28873
Value w971(const Call& c) { (void)c;   const Value S37_11879 = c.fn->held_()[0];  Value a2_11885 = c[0]; Value i_11886 = c[1]; 
return ({ const Value t14934 = a2_11885; ({ const Value t14935[] = {Value(({ Value t14936 = add(get(S37_11879, NM(0), SITE(9577)), Value(1.2)); (num(t14936) - (num(i_11886) * 0.8)); })), get(S37_11879, NM(74), SITE(9578))}; invoke(t14934, NM(886), SITE(9579), t14935, uint32_t(2)); }); });
}
// function 29291
static Sleeper g1037(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12024 = c[0]; 
Value a2_12025 = ({ const Value t15875 = S37_12024; ({ const Value t15876[] = {({ Obj* t15877 = object(3); copyInto(t15877, ({ const Value t15878 = S37_12024; ({ const Value t15879[] = {TX(699)}; invoke(t15878, NM(877), SITE(10161), t15879, uint32_t(1)); }); })); t15877->put(NM(102), TX(818)); t15877->put(NM(103), TX(1099)); Value{t15877}; }), TX(35)}; invoke(t15875, NM(888), SITE(10162), t15876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15880 = a2_12025; ({ const Value t15881[] = {get(S37_12024, NM(0), SITE(10163)), get(S37_12024, NM(74), SITE(10164))}; invoke(t15880, NM(886), SITE(10165), t15881, uint32_t(2)); }); })});
Value l_12026 = ({ const Value t15882[] = {S37_12024, listed({TX(925), TX(867), TX(702)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_923, undefined, t15882, uint32_t(5)); });
(void)({ const Value t15883 = S37_12024; ({ const Value t15884[] = {({ const Value t15885 = a2_12025; ({ const Value t15886[] = {TX(1100), Value(16.0), made(SHAPE(92), {TX(1101)})}; invoke(t15885, NM(890), SITE(10166), t15886, uint32_t(3)); }); })}; invoke(t15883, NM(283), SITE(10167), t15884, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15887 = S37_12024; ({ Arr* t15888 = array(1); spread(t15888, ({ const Value t15889 = l_12026; ({ const Value t15890[] = {Value(function(w1038, "", 2, {S37_12024}, 2))}; invoke(t15889, NM(41), SITE(10168), t15890, uint32_t(1)); }); })); const Value t15888r = invoke(t15887, NM(232), SITE(10169), t15888->a, uint32_t(t15888->n)); keep(t15888); t15888r; }); })});
(void)({ const Value t15891 = l_12026; ({ const Value t15892[] = {Value(function(w1039, "", 1, {}, 2))}; invoke(t15891, NM(12), SITE(10170), t15892, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15893 = S37_12024; ({ Arr* t15894 = array(1); spread(t15894, ({ const Value t15895 = l_12026; ({ const Value t15896[] = {Value(function(w1040, "", 1, {S37_12024}, 2))}; invoke(t15895, NM(41), SITE(10171), t15896, uint32_t(1)); }); })); const Value t15894r = invoke(t15893, NM(232), SITE(10172), t15894->a, uint32_t(t15894->n)); keep(t15894); t15894r; }); })});
(void)({ const Value t15897 = ({ 0.0; undefined; }); set(a2_12025, NM(10), t15897, SITE(10173)); t15897; });
(void)({ const Value t15898 = S37_12024; ({ const Value t15899[] = {TX(1101), get(S37_12024, NM(0), SITE(10174)), get(S37_12024, NM(74), SITE(10175))}; invoke(t15898, NM(895), SITE(10176), t15899, uint32_t(3)); }); });
(void)({ const Value t15900 = S37_12024; ({ const Value t15901[] = {TX(948), Value((-20.0)), a2_12025}; invoke(t15900, NM(870), SITE(10177), t15901, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15902 = S37_12024; ({ Arr* t15903 = array(2); t15903->push(({ const Value t15904 = a2_12025; ({ const Value t15905[] = {TX(907), Value(2.0)}; invoke(t15904, NM(890), SITE(10178), t15905, uint32_t(2)); }); })); spread(t15903, ({ const Value t15906 = l_12026; ({ const Value t15907[] = {Value(function(w1041, "", 1, {}, 2))}; invoke(t15906, NM(41), SITE(10179), t15907, uint32_t(1)); }); })); const Value t15903r = invoke(t15902, NM(232), SITE(10180), t15903->a, uint32_t(t15903->n)); keep(t15903); t15903r; }); })});
(void)({ const Value t15908 = S37_12024; ({ const Value t15909[] = {TX(939), Value((-16.0)), element(l_12026, 0.0)}; invoke(t15908, NM(870), SITE(10181), t15909, uint32_t(3)); }); });
(void)({ const Value t15912 = ({ const Value t15910 = get(S37_12024, NM(156), SITE(10182)); ({ const Value t15911[] = {Value(function(w1042, "", 1, {}, 2))}; invoke(t15910, NM(4), SITE(10183), t15911, uint32_t(1)); }); }); ({ const Value t15913[] = {Value(function(w1043, "", 1, {}, 2))}; invoke(t15912, NM(12), SITE(10184), t15913, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15914 = a2_12025; ({ const Value t15915[] = {TX(889), Value(2.4)}; invoke(t15914, NM(890), SITE(10185), t15915, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15916 = S37_12024; ({ Arr* t15917 = array(2); t15917->push(({ const Value t15918 = a2_12025; ({ const Value t15919[] = {Value((-1.0))}; invoke(t15918, NM(892), SITE(10186), t15919, uint32_t(1)); }); })); spread(t15917, ({ const Value t15920 = l_12026; ({ const Value t15921[] = {Value(function(w1044, "", 1, {}, 2))}; invoke(t15920, NM(41), SITE(10187), t15921, uint32_t(1)); }); })); const Value t15917r = invoke(t15916, NM(232), SITE(10188), t15917->a, uint32_t(t15917->n)); keep(t15917); t15917r; }); })});
co_return undefined;
}
Value w1037(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1037(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30022
Value w1111(const Call& c) { (void)c;   const Value S37_12208 = c.fn->held_()[0]; const Value s2_12209 = c.fn->held_()[1];  Value a2_12215 = c[0]; Value i_12216 = c[1]; 
return ({ const Value t17494 = a2_12215; ({ const Value t17495[] = {({ Value t17496 = get(S37_12208, NM(0), SITE(11284)); add(t17496, Value((num(s2_12209) * (num(i_12216) * 0.9)))); }), get(S37_12208, NM(74), SITE(11285))}; invoke(t17494, NM(886), SITE(11286), t17495, uint32_t(2)); }); });
}
// function 30817
static Sleeper g1212(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12446 = c[0]; 
Value a2_12447 = ({ const Value t19027 = S37_12446; ({ const Value t19028[] = {TX(867), TX(35)}; invoke(t19027, NM(888), SITE(12299), t19028, uint32_t(2)); }); }); Value b_12448 = ({ const Value t19029 = S37_12446; ({ const Value t19030[] = {TX(653), TX(35)}; invoke(t19029, NM(888), SITE(12300), t19030, uint32_t(2)); }); });
(void)({ const Value t19031 = b_12448; const Value t19033 = get(t19031, NM(0), SITE(12301)); const double t19034 = (num(t19033) - 0.9); set(t19031, NM(0), Value(t19034), SITE(12302)); t19034; });
Value p_12449 = ({ const Value t19035 = S37_12446; ({ const Value t19036[] = {TX(1204), add(get(a2_12447, NM(0), SITE(12303)), Value(0.8)), Value((num(get(S37_12446, NM(74), SITE(12304))) - 0.03))}; invoke(t19035, NM(895), SITE(12305), t19036, uint32_t(3)); }); });
(void)({ const Value t19037 = S37_12446; ({ const Value t19038[] = {TX(1205), Value((-21.0)), p_12449}; invoke(t19037, NM(870), SITE(12306), t19038, uint32_t(3)); }); });
(void)({ const Value t19039 = S37_12446; ({ const Value t19040[] = {({ const Value t19041 = Value(function(w1213, "", 0, {a2_12447, p_12449}, 0)); call(t19041, undefined, nullptr, uint32_t(0)); })}; invoke(t19039, NM(283), SITE(12307), t19040, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19042 = S37_12446; ({ const Value t19043[] = {({ const Value t19044 = a2_12447; ({ const Value t19045[] = {get(S37_12446, NM(0), SITE(12308)), get(S37_12446, NM(74), SITE(12309)), made(SHAPE(169), {Value(0.9)})}; invoke(t19044, NM(886), SITE(12310), t19045, uint32_t(3)); }); }), ({ const Value t19046 = b_12448; ({ const Value t19047[] = {Value((num(get(S37_12446, NM(0), SITE(12311))) - 1.0)), get(S37_12446, NM(74), SITE(12312)), made(SHAPE(169), {Value(0.9)})}; invoke(t19046, NM(886), SITE(12313), t19047, uint32_t(3)); }); })}; invoke(t19042, NM(232), SITE(12314), t19043, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19048 = S37_12446; ({ const Value t19049[] = {({ const Value t19050 = a2_12447; ({ const Value t19051[] = {TX(166), Value(5.0)}; invoke(t19050, NM(890), SITE(12315), t19051, uint32_t(2)); }); }), ({ const Value t19052 = b_12448; ({ const Value t19053[] = {TX(1206), Value(5.0)}; invoke(t19052, NM(890), SITE(12316), t19053, uint32_t(2)); }); })}; invoke(t19048, NM(232), SITE(12317), t19049, uint32_t(2)); }); })});
(void)({ const Value t19054 = S37_12446; ({ const Value t19055[] = {TX(1205), Value((-24.0)), p_12449}; invoke(t19054, NM(870), SITE(12318), t19055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19056 = b_12448; ({ const Value t19057[] = {TX(1206), Value(9.0)}; invoke(t19056, NM(890), SITE(12319), t19057, uint32_t(2)); }); })});
if (truthy(({ const Value t19058 = S37_12446; ({ const Value t19059[] = {Value(0.5)}; invoke(t19058, NM(571), SITE(12320), t19059, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19060 = b_12448; ({ const Value t19061[] = {TX(954), Value(5.0)}; invoke(t19060, NM(890), SITE(12321), t19061, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19062 = S37_12446; ({ const Value t19063[] = {({ const Value t19064 = a2_12447; ({ const Value t19065[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19064, NM(892), SITE(12322), t19065, uint32_t(2)); }); }), ({ const Value t19066 = b_12448; ({ const Value t19067[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t19066, NM(892), SITE(12323), t19067, uint32_t(2)); }); })}; invoke(t19062, NM(232), SITE(12324), t19063, uint32_t(2)); }); })});
co_return undefined;
}
Value w1212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31723
Value w1306(const Call& c) { (void)c;   const Value more7_12743 = c.fn->held_()[0];   
return ({ const Value t20936 = more7_12743; ({ const Value t20937[] = {Value(function(w1307, "", 1, {}, 2))}; invoke(t20936, NM(268), SITE(13544), t20937, uint32_t(1)); }); });
}
// function 33298
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12957 = c.fn->held_()[0]; const Value b_12959 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22226 = S37_12957; ({ const Value t22227[] = {Value(1.6)}; invoke(t22226, NM(822), SITE(14383), t22227, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22228 = b_12959; ({ const Value t22229[] = {Value((-1.0))}; invoke(t22228, NM(892), SITE(14384), t22229, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33542
Value w1405(const Call& c) { (void)c;   const Value last3_13092 = c.fn->held_()[0];  Value q2_13118 = c[0]; 
return Value(((num(q2_13118) * num(last3_13092)) > 0.0));
}
// function 42589
Value w1622(const Call& c) { (void)c;   const Value c2_14689 = c.fn->held_()[0]; const Value Yb_14729 = c.fn->held_()[1];  Value p_14732 = c[0]; Value i_14733 = c[1]; 
return ({ const Value t26847 = c2_14689; const Value t26848 = element(t26847, (truthy(i_14733) ? TX(87) : TX(88))); ({ const Value t26849[] = {element(p_14732, 0.0), ({ const Value t26850[] = {p_14732}; call(Yb_14729, undefined, t26850, uint32_t(1)); })}; call(t26848, t26847, t26849, uint32_t(2)); }); });
}
// heap5 42818
double f1649(Value X_14913, Value sd_14710) { Globals& G = *now_; 
return ({ double t26986 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t26984[] = {sd_14710, Value(1080.0), Value((num(X_14913) / 4.3))}; call(G.noise_30, undefined, t26984, uint32_t(3)); }))))); (t26986 + (0.16 * Jmax(0.0, num(({ const Value t26985[] = {sd_14710, Value(1081.0), Value((num(X_14913) / 1.3))}; call(G.noise_30, undefined, t26985, uint32_t(3)); }))))); });
}
// function 43909
Value w1712(const Call& c) { (void)c;   const Value M6_15288 = c.fn->held_()[0]; const Value f3_15373 = c.fn->held_()[1];  Value q2_15374 = c[0]; Value i_15375 = c[1]; 
return ({ const bool t27731 = less(i_15375, M6_15288, 2); !t27731 ? Value(t27731) : ({ const Value t27730[] = {q2_15374}; call(f3_15373, undefined, t27730, uint32_t(1)); }); });
}
// h4 45324
double f1788(double a2_16199, double b_16200, Value seed2_16188, Value r_16189, double i_16190, Box* n3_16194) { Globals& G = *now_; 
return (a2_16199 + ((b_16200 - a2_16199) * num(({ const Value t29127[] = {seed2_16188, add(Value(3260.0), get(r_16189, NM(1192), SITE(18936))), Value(i_16190), (n3_16194->v = Value((num(n3_16194->v) + 1.0)))}; call(G.hash_29, undefined, t29127, uint32_t(4)); }))));
}
// h4 45910
Value f1806(double q3_16457, Value H5_16424, Box* i_16446, Value z_16423) { Globals& G = *now_; 
return ({ const Value t29472[] = {get(H5_16424, NM(72), SITE(19263)), Value((3400.0 + q3_16457)), i_16446->v, z_16423}; call(G.hash_29, undefined, t29472, uint32_t(4)); });
}
// function 47555
Value w1827(const Call& c) { (void)c;     Value p_16593 = c[0]; 
return element(p_16593, 1.0);
}
// headland 50879
Value f1909(double n3_17685, Value z_17686, double dx_17687, double i0_17688, double N8_17689, Value x02_17690, Box* B8_17271, Box* Y_17270, Value RIM3_17274, Box* RG_17132, Box* ra_17166, Box* rb_17167, Value world_17120, Box* c2_17118, Box* SP_17213, Box* airy2_17209, Box* time_17133, Box* L2_17171, Box* f3_17139, Box* dz_17131, Box* tone3_17211, Box* rock2_17205, Value J4_17272, Box* ground4_17204, Value st4_17121, Box* here3_17142) { 
double m3_17691 = (num(f3_17139->v) / num(add(z_17686, dz_17131->v))); Value r_17692 = f2114(z_17686, rock2_17205->v, ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142);
double a2_17693 = (-1.0);
{ double i_17713 = 0.0;
for (; (i_17713 <= N8_17689); (i_17713 = (i_17713 + 1.0))) {
{
bool on13_17714 = (((i_17713 < N8_17689) && (({ Value t32673 = element(B8_17271->v, i_17713); (num(t32673) - num(element(Y_17270->v, i_17713))); }) > 3.0)) && !truthy(element(J4_17272, i_17713)));
if ((on13_17714 && (a2_17693 < 0.0))) {
(void)(a2_17693 = i_17713);
}
if ((!on13_17714 && (a2_17693 >= 0.0))) {
{
(void)({ double t32674 = a2_17693; f1910(t32674, (i_17713 - 1.0), m3_17691, B8_17271, Y_17270, RIM3_17274, RG_17132, ra_17166, rb_17167, world_17120, n3_17685, i0_17688, c2_17118, x02_17690, SP_17213, r_17692, z_17686, airy2_17209, time_17133, L2_17171, st4_17121, here3_17142); });
(void)(a2_17693 = (-1.0));
}
}
}
} }
return undefined;
}
// r 51086
Value f1926(double n3_17821, Value world_17120, Box* i_17805) { Globals& G = *now_; 
return ({ const Value t33131[] = {get(world_17120, NM(72), SITE(21435)), Value((940.0 + n3_17821)), i_17805->v}; call(G.hash_29, undefined, t33131, uint32_t(3)); });
}
// see3 51341
Value f1945(Value T5_17969) { Globals& G = *now_; 
return ({ const Value t33521[] = {Value(((num(T5_17969) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t33521, uint32_t(1)); });
}
// function 53197
Value w2076(const Call& c) { (void)c;     Value v2_18891 = c[0]; 
return Value(double(i32(num(v2_18891)) | i32(0.0)));
}
// near32 49899
Value f2107(Value key7_19116, Box* now3_17193, Box* RG_17132, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* doy_17160) { Globals& G = *now_; 
return ({ const Value t36707[] = {f2106(element(element(RG_17132->v, ra_17166->v), key7_19116), doy_17160), f2106(element(element(RG_17132->v, rb_17167->v), key7_19116), doy_17160), rt_17168->v}; call(G.mixc_1313, undefined, t36707, uint32_t(3)); });
}
// draw 50433
Value w2155(const Call& c) { (void)c;   const Value b_19285 = c.fn->held_()[0]; Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17119 = c.fn->held_()[9]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17120 = c.fn->held_()[11]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17121 = c.fn->held_()[13]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f143(f2116(keep4_17222, big3_17215, turn4_17135, sunX_17156, view10_17152, along3_17319, inTunnel_17228, c2_17118, box10_17119, right_17149, world_17120, land_17136, st4_17121, s2_17141, v_17128, vel_17127, f3_17139, k_17138, dz_17131, PX_17150, PY_17151, H0_17144, yh_17147, bot_17148, X02_17246, X12_17247, L2_17171, line8_17207, pale2_17206, white2_17165, here3_17142, time_17133, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, tone3_17211, across2_17280, airy2_17209, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, near11_17254, clearOf_17261, kit__17218), b_19285);
}
// feet3 53714
Value f2211(Value v_19622, Value st4_19569) { 
return (equal(get(st4_19569, NM(830), SITE(24045)), TX(640)) ? add(Value(Jround((num(v_19622) * 3.281))), TX(1694)) : add(v_19622, TX(1586)));
}
// all6 57117
Value f2288(double d_20106, Value c2_20088, Value top2_20098, Value low9_20099) { if (missing(d_20106)) d_20106 = 0.0; 
(void)({ const Value t38403 = c2_20088; invoke(t38403, NM(132), SITE(24711), nullptr, uint32_t(0)); });
(void)({ const Value t38404 = top2_20098; ({ const Value t38405[] = {Value(function(w2289, "", 2, {c2_20088, Value(d_20106)}, 2))}; invoke(t38404, NM(12), SITE(24712), t38405, uint32_t(1)); }); });
{ double i_20109 = (num(lengthOf(low9_20099, SITE(24713))) - 1.0);
for (; (i_20109 >= 0.0); (i_20109 = (i_20109 - 1.0))) {
(void)({ const Value t38407 = c2_20088; ({ const Value t38408[] = {element(element(low9_20099, i_20109), 0.0), element(element(low9_20099, i_20109), 1.0)}; invoke(t38407, NM(138), SITE(24714), t38408, uint32_t(2)); }); });
} }
(void)({ const Value t38409 = c2_20088; invoke(t38409, NM(137), SITE(24715), nullptr, uint32_t(0)); });
return undefined;
}
// function 66142
Value w2487(const Call& c) { (void)c;   const double X_21444 = num(c.fn->held_()[0]);  Value q2_21449 = c[0]; 
return Value(((equal(get(q2_21449, NM(9), SITE(26445)), TX(97)) && less(Value(X_21444), add(get(q2_21449, NM(81), SITE(26446)), Value(120.0)), 1)) && (X_21444 < (num(get(q2_21449, NM(82), SITE(26447))) - 140.0))));
}
// lo 67581
Value f2552(double X_21983, Value PY_21967, Value land_21965, Value n3_21952, Value K_21951, double dx2_21973, Value z2_21970) { 
return ({ const Value t42388[] = {({ Value t42392 = get(({ Value t42389 = get(land_21965, NM(573), SITE(27148)); element(t42389, add(n3_21952, Value(1.0))); }), NM(155), SITE(27149)); element(t42392, ({ const Value t42390 = land_21965; ({ const Value t42391[] = {add(n3_21952, Value(1.0)), get(K_21951, NM(154), SITE(27150)), Value(Jround((X_21983 / dx2_21973)))}; invoke(t42390, NM(1345), SITE(27151), t42391, uint32_t(3)); }); })); }), z2_21970}; call(PY_21967, undefined, t42388, uint32_t(2)); });
}
// function 67604
Value w2558(const Call& c) { (void)c;   const Value c2_21960 = c.fn->held_()[0];   
return ({ const Value t42411 = c2_21960; invoke(t42411, NM(134), SITE(27160), nullptr, uint32_t(0)); });
}
// r 67965
Value f2593(double n3_22290, Value sd_22231, Value q2_22284, Box* e_22285) { Globals& G = *now_; 
return ({ const Value t42978[] = {sd_22231, Value((1930.0 + n3_22290)), element(q2_22284, 3.0), e_22285->v}; call(G.hash_29, undefined, t42978, uint32_t(4)); });
}
// thicket 75963
Value f2740(Value K_23609, Value n3_23610, Value z_23611, Value i0_23612, Value N8_23613, Value x02_23614, Value dx_23615, Value SP_23616, Value Y_23617) { Globals& G = *now_; 
const Value t45875 = K_23609; needObject(t45875); Value c2_23618 = get(t45875, NM(99), SITE(29091)); Value css11_23619 = get(t45875, NM(188), SITE(29092)); Value L2_23620 = get(t45875, NM(190), SITE(29093)); Value PY_23621 = get(t45875, NM(261), SITE(29094)); Value land_23622 = get(t45875, NM(62), SITE(29095)); Value world_23623 = get(t45875, NM(90), SITE(29096)); Value f3_23624 = get(t45875, NM(154), SITE(29097)); Value dz_23625 = get(t45875, NM(249), SITE(29098)); double m3_23626 = (num(f3_23624) / num(add(z_23611, dz_23625))); Value q2_23627 = element(get(land_23622, NM(573), SITE(29099)), n3_23610); Value base9_23628 = ({ const Value t45876[] = {Value(0.0), z_23611}; call(PY_23621, undefined, t45876, uint32_t(2)); }); Value col_23629 = ({ const Value t45877 = K_23609; ({ const Value t45878[] = {z_23611, ({ const Value t45879 = L2_23620; ({ const Value t45880[] = {listed({Value(72.0), Value(104.0), Value(62.0)})}; invoke(t45879, NM(229), SITE(29100), t45880, uint32_t(1)); }); })}; invoke(t45877, NM(248), SITE(29101), t45878, uint32_t(2)); }); }); Value foot_2_23630 = ({ const Value t45881 = K_23609; ({ const Value t45882[] = {z_23611, ({ const Value t45883 = K_23609; ({ const Value t45884[] = {({ const Value t45885 = L2_23620; ({ const Value t45886[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t45885, NM(229), SITE(29102), t45886, uint32_t(1)); }); }), G.BLACK13_2144, Value(0.2)}; invoke(t45883, NM(189), SITE(29103), t45884, uint32_t(3)); }); })}; invoke(t45881, NM(248), SITE(29104), t45882, uint32_t(2)); }); });
Box* l_23631 = box(Value(array()));

{ double i_23634 = 0.0;
for (; less(Value(i_23634), N8_23613, 0); (i_23634 = (i_23634 + 1.0))) {
{
Value h4_23635 = ({ Value t45890 = get(q2_23627, NM(155), SITE(29105)); element(t45890, ({ const Value t45888 = land_23622; ({ const Value t45889[] = {n3_23610, f3_23624, add(i0_23612, Value(i_23634))}; invoke(t45888, NM(1345), SITE(29106), t45889, uint32_t(3)); }); })); }); double X_23636 = (num(add(i0_23612, Value(i_23634))) * num(dx_23615));
if ((less(h4_23635, Value(0.2), 1) && less(({ Value t45893 = ({ const Value t45891[] = {K_23609, Value(X_23636), TX(1900)}; call(G.share3_2178, undefined, t45891, uint32_t(3)); }); add(t45893, ({ const Value t45892[] = {K_23609, Value(X_23636), TX(1901)}; call(G.share3_2178, undefined, t45892, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t45894 = l_23631->v; ({ const Value t45895[] = {listed({add(x02_23614, Value((i_23634 * num(SP_23616)))), ({ const Value t45896[] = {add(h4_23635, Value(({ Value t45900 = element(G.WALL2_2179, z_23611); (num(t45900) * ({ double t45899 = (0.55 + (0.5 * num(({ const Value t45897[] = {get(world_23623, NM(72), SITE(29107)), add(Value(1640.0), n3_23610), Value((num(add(i0_23612, Value(i_23634))) / 5.0))}; call(G.noise_30, undefined, t45897, uint32_t(3)); })))); (t45899 + (0.22 * num(({ const Value t45898[] = {get(world_23623, NM(72), SITE(29108)), Value(1641.0), add(i0_23612, Value(i_23634)), n3_23610}; call(G.hash_29, undefined, t45898, uint32_t(4)); })))); })); }))), z_23611}; call(PY_23621, undefined, t45896, uint32_t(2)); })})}; invoke(t45894, NM(5), SITE(29109), t45895, uint32_t(1)); }); });
} else {
(void)f2741(l_23631, c2_23618, base9_23628, css11_23619, col_23629, K_23609, L2_23620, z_23611, foot_2_23630, m3_23626);
}
}
} }
(void)f2741(l_23631, c2_23618, base9_23628, css11_23619, col_23629, K_23609, L2_23620, z_23611, foot_2_23630, m3_23626);
return undefined;
}
// function 83994
Value w2977(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25487 = c.fn->held_()[0]; const double z_25489 = num(c.fn->held_()[1]); const Value Q_25488 = c.fn->held_()[2]; const Value U2_25490 = c.fn->held_()[3];   
const Value t50043 = K_25487; needObject(t50043); Value c2_25491 = get(t50043, NM(99), SITE(31635)); const Value t50045 = listOf(({ const Value t50044[] = {K_25487, Value(z_25489), Value(3.0)}; call(G.span3_2414, undefined, t50044, uint32_t(3)); })); Value x02_25492 = element(t50045, 0.0); Value x12_25493 = element(t50045, 1.0); double a2_25494 = Jmax(num(x02_25492), num(({ const Value t50046 = Q_25488; ({ const Value t50047[] = {Value(z_25489)}; invoke(t50046, NM(100), SITE(31636), t50047, uint32_t(1)); }); }))); double b_25495 = Jmin(num(x12_25493), num(({ const Value t50048 = Q_25488; ({ const Value t50049[] = {Value(z_25489)}; invoke(t50048, NM(169), SITE(31637), t50049, uint32_t(1)); }); })));
if ((b_25495 <= a2_25494)) {
return undefined;
}
(void)({ const Value t50050 = c2_25491; invoke(t50050, NM(132), SITE(31638), nullptr, uint32_t(0)); });
{ double X_25496 = (std::ceil((a2_25494 / 2.4)) * 2.4);
for (; (X_25496 < b_25495); (void)(X_25496 = (X_25496 + 2.4))) {
{
(void)({ const Value t50052 = c2_25491; ({ const Value t50053[] = {({ const Value t50054 = K_25487; ({ const Value t50055[] = {Value(X_25496), Value(z_25489)}; invoke(t50054, NM(260), SITE(31639), t50055, uint32_t(2)); }); }), ({ const Value t50056 = K_25487; ({ const Value t50057[] = {add(({ const Value t50058 = Q_25488; ({ const Value t50059[] = {Value(X_25496)}; invoke(t50058, NM(336), SITE(31640), t50059, uint32_t(1)); }); }), Value(0.3)), Value(z_25489)}; invoke(t50056, NM(261), SITE(31641), t50057, uint32_t(2)); }); })}; invoke(t50052, NM(139), SITE(31642), t50053, uint32_t(2)); }); });
(void)({ const Value t50060 = c2_25491; ({ const Value t50061[] = {({ const Value t50062 = K_25487; ({ const Value t50063[] = {Value(X_25496), Value(z_25489)}; invoke(t50062, NM(260), SITE(31643), t50063, uint32_t(2)); }); }), ({ const Value t50064 = K_25487; ({ const Value t50065[] = {add(({ const Value t50066 = Q_25488; ({ const Value t50067[] = {Value(X_25496)}; invoke(t50066, NM(336), SITE(31644), t50067, uint32_t(1)); }); }), Value(1.4)), Value(z_25489)}; invoke(t50064, NM(261), SITE(31645), t50065, uint32_t(2)); }); })}; invoke(t50060, NM(138), SITE(31646), t50061, uint32_t(2)); }); });
}
} }
for (Walk t50068(listed({Value(0.85), Value(1.4)})); t50068.next();) { Value h4_25497 = t50068.now();
{
(void)({ const Value t50069 = c2_25491; ({ const Value t50070[] = {({ const Value t50071 = K_25487; ({ const Value t50072[] = {Value(a2_25494), Value(z_25489)}; invoke(t50071, NM(260), SITE(31647), t50072, uint32_t(2)); }); }), ({ const Value t50073 = K_25487; ({ const Value t50074[] = {add(({ const Value t50075 = Q_25488; ({ const Value t50076[] = {Value(a2_25494)}; invoke(t50075, NM(336), SITE(31648), t50076, uint32_t(1)); }); }), h4_25497), Value(z_25489)}; invoke(t50073, NM(261), SITE(31649), t50074, uint32_t(2)); }); })}; invoke(t50069, NM(139), SITE(31650), t50070, uint32_t(2)); }); });
{ double X_25498 = (std::ceil((a2_25494 / 12.0)) * 12.0);
for (; (X_25498 < b_25495); (void)(X_25498 = (X_25498 + 12.0))) {
(void)({ const Value t50078 = c2_25491; ({ const Value t50079[] = {({ const Value t50080 = K_25487; ({ const Value t50081[] = {Value(X_25498), Value(z_25489)}; invoke(t50080, NM(260), SITE(31651), t50081, uint32_t(2)); }); }), ({ const Value t50082 = K_25487; ({ const Value t50083[] = {add(({ const Value t50084 = Q_25488; ({ const Value t50085[] = {Value(X_25498)}; invoke(t50084, NM(336), SITE(31652), t50085, uint32_t(1)); }); }), h4_25497), Value(z_25489)}; invoke(t50082, NM(261), SITE(31653), t50083, uint32_t(2)); }); })}; invoke(t50078, NM(138), SITE(31654), t50079, uint32_t(2)); }); });
} }
(void)({ const Value t50086 = c2_25491; ({ const Value t50087[] = {({ const Value t50088 = K_25487; ({ const Value t50089[] = {Value(b_25495), Value(z_25489)}; invoke(t50088, NM(260), SITE(31655), t50089, uint32_t(2)); }); }), ({ const Value t50090 = K_25487; ({ const Value t50091[] = {add(({ const Value t50092 = Q_25488; ({ const Value t50093[] = {Value(b_25495)}; invoke(t50092, NM(336), SITE(31656), t50093, uint32_t(1)); }); }), h4_25497), Value(z_25489)}; invoke(t50090, NM(261), SITE(31657), t50091, uint32_t(2)); }); })}; invoke(t50086, NM(138), SITE(31658), t50087, uint32_t(2)); }); });
}
}
(void)({ const Value t50098 = ({ const Value t50094 = K_25487; ({ const Value t50095[] = {({ const Value t50096 = U2_25490; ({ const Value t50097[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t50096, NM(601), SITE(31659), t50097, uint32_t(1)); }); }), Value(0.85)}; invoke(t50094, NM(188), SITE(31660), t50095, uint32_t(2)); }); }); set(c2_25491, NM(131), t50098, SITE(31661)); t50098; });
(void)({ const double t50099 = 1.0; set(c2_25491, NM(135), Value(t50099), SITE(31662)); t50099; });
(void)({ const Value t50100 = c2_25491; invoke(t50100, NM(136), SITE(31663), nullptr, uint32_t(0)); });
return undefined;
}
// rock2 84233
Value f3006(double z_25676, double u_25677, Value K_25639, Value Q_25640, Value mixc12_25644, Value fog_25656, Value day17_25651) { 
return ({ Value t50619 = ({ const Value t50617[] = {f3001(u_25677, mixc12_25644, day17_25651), fog_25656, Value((u_25677 * 0.4))}; call(mixc12_25644, undefined, t50617, uint32_t(3)); }); f2906(K_25639, Q_25640, Value(z_25676), t50619, ({ const Value t50618[] = {f3002(u_25677, mixc12_25644, day17_25651), fog_25656, Value((u_25677 * 0.3))}; call(mixc12_25644, undefined, t50618, uint32_t(3)); })); });
}
// r 84896
Value f3063(double n3_26124, Value Q_26113, Box* i_26118) { Globals& G = *now_; 
return ({ const Value t51697[] = {get(Q_26113, NM(72), SITE(32632)), Value((7800.0 + n3_26124)), i_26118->v}; call(G.hash_29, undefined, t51697, uint32_t(3)); });
}
// function 84997
Value w3090(const Call& c) { Globals& G = *now_; (void)c;   const Value e_26201 = c.fn->held_()[0];   
return ({ const Value t51822[] = {Value(std::tan(({ Value t51824 = ({ const Value t51823[] = {e_26201, Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t51823, uint32_t(3)); }); (num(t51824) * G.RAD8_2460); })))}; call(G.space_2464, undefined, t51822, uint32_t(1)); });
}
// function 88813
Value w3231(const Call& c) { (void)c;   const Value c2_27293 = c.fn->held_()[0]; const Value x_27304 = c.fn->held_()[1]; const double u_27305 = num(c.fn->held_()[2]); const Value far6_27300 = c.fn->held_()[3]; const Value base9_27308 = c.fn->held_()[4];  Value r_27342 = c[0]; Value i_27343 = c[1]; 
return ({ const Value t54313 = c2_27293; const Value t54314 = element(t54313, (truthy(i_27343) ? TX(87) : TX(88))); ({ const Value t54315[] = {add(x_27304, Value((num(r_27342) * u_27305))), Value((f3227((f3228(r_27342, far6_27300) - 380.0), base9_27308, u_27305) - 0.3))}; call(t54314, t54313, t54315, uint32_t(2)); }); });
}
// wob 88964
double f3244(Value i_27464, Value sd_27439, Value n3_27422, Value i0_27424, Value dx_27427, Value z_27423) { Globals& G = *now_; 
return (0.35 * num(({ const Value t54531[] = {sd_27439, add(Value(3510.0), n3_27422), Value(({ double t54532 = (num(add(i0_27424, i_27464)) * num(dx_27427)); (t54532 / (30.0 + (num(z_27423) * 0.1))); }))}; call(G.noise_30, undefined, t54531, uint32_t(3)); })));
}
// cornershrine 89763
Value f3323(Value K_28078, Value P14_28079, double a2_28080, double w_28081, double s2_28082) { Globals& G = *now_; 
Value f3_28083 = ({ const Value t55898[] = {K_28078}; call(G.near6_1913, undefined, t55898, uint32_t(1)); }); const Value t55899 = K_28078; needObject(t55899); Value L2_28084 = get(t55899, NM(190), SITE(35112));
(void)({ const Value t55900 = P14_28079; ({ const Value t55901[] = {Value(a2_28080), Value(0.0), Value(w_28081), Value(0.25), ({ const Value t55902[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_28083, undefined, t55902, uint32_t(1)); })}; invoke(t55900, NM(204), SITE(35113), t55901, uint32_t(5)); }); });
(void)({ const Value t55903[] = {K_28078, P14_28079, Value(((a2_28080 + w_28081) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t55904[] = {Value(s2_28082), Value(1.0)}; call(G.hash_29, undefined, t55904, uint32_t(2)); }))))), TX(2103), ({ const Value t55905[] = {Value(s2_28082), Value(6.0)}; call(G.mod2_2693, undefined, t55905, uint32_t(2)); })}; call(G.grow2_2680, undefined, t55903, uint32_t(6)); });
(void)({ const Value t55906 = P14_28079; ({ const Value t55907[] = {Value((a2_28080 + (w_28081 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t55908[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_28083, undefined, t55908, uint32_t(1)); })}; invoke(t55906, NM(204), SITE(35114), t55907, uint32_t(5)); }); });
(void)({ const Value t55909 = P14_28079; ({ const Value t55910[] = {Value(((a2_28080 + (w_28081 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t55911 = K_28078; ({ const Value t55912[] = {({ const Value t55913 = K_28078; ({ const Value t55914[] = {({ const Value t55915 = L2_28084; ({ const Value t55916[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t55915, NM(229), SITE(35115), t55916, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t55917[] = {K_28078}; call(G.eve3_2639, undefined, t55917, uint32_t(1)); }))))}; invoke(t55913, NM(189), SITE(35116), t55914, uint32_t(3)); }); })}; invoke(t55911, NM(188), SITE(35117), t55912, uint32_t(1)); }); })}; invoke(t55909, NM(204), SITE(35118), t55910, uint32_t(5)); }); });
(void)({ const Value t55918[] = {K_28078, P14_28079, Value(((a2_28080 + (w_28081 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t55919[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_28083, undefined, t55919, uint32_t(1)); }), made(SHAPE(519), {Value(0.8)})}; call(G.roof2_2648, undefined, t55918, uint32_t(8)); });
(void)({ const Value t55920[] = {K_28078, P14_28079, Value((a2_28080 + (w_28081 * 0.3))), Value(3.6), G.VERM_2624, made(SHAPE(43), {TX(2104)})}; call(G.torii_2650, undefined, t55920, uint32_t(6)); });
for (Walk t55921(listed({Value(1.2), Value((w_28081 * 0.56))})); t55921.next();) { Value d_28085 = t55921.now();
{
(void)({ const Value t55922 = P14_28079; ({ const Value t55923[] = {Value((num(add(Value(a2_28080), d_28085)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t55924[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_28083, undefined, t55924, uint32_t(1)); })}; invoke(t55922, NM(204), SITE(35119), t55923, uint32_t(5)); }); });
(void)({ const Value t55925 = P14_28079; ({ const Value t55926[] = {listed({listed({Value((num(add(Value(a2_28080), d_28085)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_28080), d_28085)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_28080), d_28085)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_28080), d_28085), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_28080), d_28085), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_28080), d_28085), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_28080), d_28085), Value(0.26)), Value(1.0)})}), ({ const Value t55927[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_28083, undefined, t55927, uint32_t(1)); })}; invoke(t55925, NM(203), SITE(35120), t55926, uint32_t(2)); }); });
}
}
{ double e_28086 = 0.0;
for (; (e_28086 < 5.0); (e_28086 = (e_28086 + 1.0))) {
(void)({ const Value t55929[] = {K_28078, P14_28079, Value(((a2_28080 + 0.8) + ((e_28086 * (w_28081 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_28086) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_2652, undefined, t55929, uint32_t(8)); });
} }
(void)({ const Value t55930 = P14_28079; ({ const Value t55931[] = {listed({listed({listed({Value(a2_28080), Value(0.0)}), listed({Value(a2_28080), Value(1.1)}), listed({Value((a2_28080 + (w_28081 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_28080 + w_28081)), Value(0.0)}), listed({Value((a2_28080 + w_28081)), Value(1.1)})})}), ({ const Value t55932[] = {G.VERM_2624}; call(f3_28083, undefined, t55932, uint32_t(1)); }), Value(1.4)}; invoke(t55930, NM(205), SITE(35121), t55931, uint32_t(3)); }); });
return undefined;
}
// wall4 89951
double f3342(Value X_28204, double H5_28164, Value a0_28187, Value b0_28188) { 
return ((f3339(X_28204, H5_28164, a0_28187, b0_28188) < 5.2) ? 0.0 : (f3339(X_28204, H5_28164, a0_28187, b0_28188) - 1.6));
}
Value w3342(const Call& c) { (void)c; const double H5_28164 = num(c.fn->held_()[0]); const Value a0_28187 = c.fn->held_()[1]; const Value b0_28188 = c.fn->held_()[2]; return Value(f3342(c[0], H5_28164, a0_28187, b0_28188)); }
// function 90335
Value w3376(const Call& c) { (void)c;   const Value q2_28479 = c.fn->held_()[0];  Value e_28480 = c[0]; 
return ({ const Value t56968 = q2_28479; ({ const Value t56969[] = {e_28480}; invoke(t56968, NM(241), SITE(35639), t56969, uint32_t(1)); }); });
}
// r 91368
Value f3456(double n3_29117, Value s2_29110) { Globals& G = *now_; 
return ({ const Value t58951[] = {s2_29110, Value(n3_29117), Value(85.0)}; call(G.hash_29, undefined, t58951, uint32_t(3)); });
}
// r 93616
Value f3481(double n3_29322, double id_29317) { Globals& G = *now_; 
return ({ const Value t59514[] = {Value(id_29317), Value(n3_29322), Value(91.0)}; call(G.hash_29, undefined, t59514, uint32_t(3)); });
}
// fill 94935
Value w3502(const Call& c) { (void)c; Value self = c.self;  const Value own8_29367 = c.fn->held_()[0]; Box* told4_29371 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_29363 = c.fn->held_()[3]; const Value Y_29364 = c.fn->held_()[4]; const Value out7_29366 = c.fn->held_()[5]; Box* n3_29372 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_29448 = c[0]; Value r_29449 = c[1]; 
(void)({ const Value t59645 = get(own8_29367, NM(134), SITE(36949)); ({ const Value t59646[] = {self, argumentsOf(c)}; invoke(t59645, NM(1624), SITE(36950), t59646, uint32_t(2)); }); });
if (truthy(({ const Value t59647 = q2_29448; !truthy(t59647) ? t59647 : Value(equal(Value(kindOf(q2_29448)), TX(193))); }))) {
return undefined;
}
if (truthy(told4_29371->v)) {
return undefined;
}
(void)(told4_29371->v = Value(true));
for (Walk t59648(subs_29369->v); t59648.next();) { Value l_29450 = t59648.now();
(void)f3490(l_29450, self, X_29363, Y_29364, out7_29366, n3_29372);
}
return undefined;
}
// function 96110
Value w3550(const Call& c) { Globals& G = *now_; (void)c;   const Value i_29749 = c.fn->held_()[0]; const Value sc_29747 = c.fn->held_()[1]; const Value out7_29751 = c.fn->held_()[2];  Value s2_29793 = c[0]; 
Value z_29794 = ({ double t60173 = ({ Value t60171 = ({ const Value t60169[] = {i_29749, s2_29793}; call(G.tar4_2935, undefined, t60169, uint32_t(2)); }); (num(t60171) - num(({ const Value t60170[] = {Value((num(s2_29793) - num(get(i_29749, NM(81), SITE(37183)))))}; call(G.tarmac_823, undefined, t60170, uint32_t(1)); }))); }); add(Value(t60173), ({ const Value t60172[] = {Value((num(s2_29793) - num(get(i_29749, NM(81), SITE(37184)))))}; call(G.verge_824, undefined, t60172, uint32_t(1)); })); });
return (less(z_29794, add(f3546(s2_29793, sc_29747, out7_29751), Value(0.3)), 0) ? null : Value((num(z_29794) - 0.35)));
}
// function 96253
Value w3559(const Call& c) { (void)c;     Value q2_29930 = c[0]; 
return Value(equal(Value(kindOf(element(q2_29930, 0.0))), TX(86)));
}
// depth 97897
Value f3575(Value s2_30020, Value H5_30021) { Globals& G = *now_; 
const Value t60726 = s2_30020; needObject(t60726); Value w_30022 = get(t60726, NM(32), SITE(37672)); Value h4_30023 = get(t60726, NM(155), SITE(37673)); Value r_30024 = get(t60726, NM(209), SITE(37674)); bool apex_30025 = (({ Value t60727 = get(s2_30020, NM(38), SITE(37675)); less(t60727, Value((0.3 * num(get(s2_30020, NM(423), SITE(37676))))), 0); }) && less(lengthOf(get(s2_30020, NM(571), SITE(37677)), SITE(37678)), Value(4.0), 1));
Value dome3_30026 = ({ const Value t60734 = ({ const Value t60731 = ({ const Value t60730 = ({ const Value t60728 = r_30024; !truthy(t60728) ? t60728 : get(r_30024, NM(40), SITE(37679)); }); !truthy(t60730) ? t60730 : Value(({ Value t60729 = get(r_30024, NM(155), SITE(37680)); less(t60729, Value((0.62 * num(get(r_30024, NM(32), SITE(37681))))), 0); })); }); !truthy(t60731) ? t60731 : Value(less(h4_30023, Value((1.4 * num(w_30022))), 1)); }); !truthy(t60734) ? t60734 : Value(({ Value t60733 = ({ const Value t60732[] = {Value((num(get(r_30024, NM(32), SITE(37682))) - num(w_30022)))}; call(G.abs10_2978, undefined, t60732, uint32_t(1)); }); less(t60733, Value((0.25 * num(w_30022))), 0); })); });
bool cone5_30027 = ((((((!truthy(r_30024) && !truthy(get(s2_30020, NM(1175), SITE(37683)))) && less(w_30022, Value(11.0), 0)) && less(h4_30023, Value((0.85 * num(w_30022))), 1)) && ({ Value t60735 = get(s2_30020, NM(38), SITE(37684)); less(t60735, Value((0.2 * num(w_30022))), 0); })) && less(lengthOf(get(s2_30020, NM(571), SITE(37685)), SITE(37686)), Value(9.0), 0)) && less(get(s2_30020, NM(134), SITE(37687)), Value(0.62), 0));
(void)({ const Value t60752 = (truthy(({ const Value t60751 = ({ const Value t60739 = ({ const Value t60737 = ({ const Value t60736 = get(s2_30020, NM(215), SITE(37688)); truthy(t60736) ? t60736 : dome3_30026; }); truthy(t60737) ? t60737 : Value(cone5_30027); }); truthy(t60739) ? t60739 : Value(((({ Value t60738 = get(H5_30021, NM(40), SITE(37689)); !equal(t60738, ({ 0.0; undefined; })); }) && less(h4_30023, get(H5_30021, NM(40), SITE(37690)), 3)) && less(w_30022, Value(200.0), 0))); }); truthy(t60751) ? t60751 : ({ const Value t60750 = ({ const Value t60748 = ({ const Value t60747 = ({ const Value t60741 = ({ const bool t60740 = !less(get(H5_30021, NM(40), SITE(37691)), h4_30023, 1); !t60740 ? Value(t60740) : get(s2_30020, NM(40), SITE(37692)); }); !truthy(t60741) ? t60741 : Value(!equal(get(s2_30020, NM(1640), SITE(37693)), TX(2240))); }); !truthy(t60747) ? t60747 : Value(({ Value t60746 = ({ const Value t60742[] = {Value(({ Value t60745 = ({ Value t60743 = get(s2_30020, NM(297), SITE(37694)); add(t60743, get(s2_30020, NM(597), SITE(37695))); }); (num(t60745) - (2.0 * num(({ const Value t60744[] = {get(s2_30020, NM(571), SITE(37696))}; call(G.middle_2991, undefined, t60744, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60742, uint32_t(1)); }); less(t60746, Value((0.12 * num(w_30022))), 0); })); }); !truthy(t60748) ? t60748 : Value(!((equal(get(s2_30020, NM(1640), SITE(37697)), TX(48)) && less(w_30022, Value(14.0), 1)) && less(w_30022, Value((1.5 * num(h4_30023))), 1))); }); !truthy(t60750) ? t60750 : Value(({ Value t60749 = get(s2_30020, NM(38), SITE(37698)); less(t60749, Value((num(get(s2_30020, NM(423), SITE(37699))) * 1.05)), 0); })); }); })) ? TX(1711) : TX(2242)); set(s2_30020, NM(9), t60752, SITE(37700)); t60752; });
if (truthy(({ const bool t60755 = equal(get(s2_30020, NM(1640), SITE(37701)), TX(48)); !t60755 ? Value(t60755) : ({ const Value t60754 = get(H5_30021, NM(1644), SITE(37702)); truthy(t60754) ? t60754 : Value((((({ Value t60753 = get(s2_30020, NM(38), SITE(37703)); less(t60753, Value((1.03 * num(get(s2_30020, NM(423), SITE(37704))))), 1); }) && less(w_30022, Value((2.6 * num(h4_30023))), 1)) && less(w_30022, Value(5.0), 1)) && !truthy(r_30024))); }); }))) {
{
(void)({ const Value t60756 = TX(2243); set(s2_30020, NM(9), t60756, SITE(37705)); t60756; });
(void)({ const Value t60759 = ({ const Value t60758 = get(H5_30021, NM(827), SITE(37706)); truthy(t60758) ? t60758 : ({ const Value t60757[] = {Value((0.2 * num(w_30022))), Value(1.5), Value(34.0)}; call(G.clamp_25, undefined, t60757, uint32_t(3)); }); }); set(s2_30020, NM(827), t60759, SITE(37707)); t60759; });
return undefined;
}
}
if (truthy(({ const bool t60770 = (!truthy(r_30024) && equal(get(s2_30020, NM(1640), SITE(37708)), TX(48))); !t60770 ? Value(t60770) : ({ const Value t60769 = ({ const Value t60767 = ({ const Value t60761 = ({ const Value t60760 = get(H5_30021, NM(1310), SITE(37709)); !truthy(t60760) ? t60760 : Value(less(h4_30023, get(H5_30021, NM(1310), SITE(37710)), 3)); }); !truthy(t60761) ? t60761 : Value(less(w_30022, Value(24.0), 1)); }); truthy(t60767) ? t60767 : ({ const Value t60766 = ({ const Value t60764 = ({ const Value t60763 = ({ const Value t60762[] = {get(s2_30020, NM(99), SITE(37711))}; call(G.green3_2985, undefined, t60762, uint32_t(1)); }); !truthy(t60763) ? t60763 : Value(less(w_30022, Value(30.0), 1)); }); !truthy(t60764) ? t60764 : Value(less(h4_30023, Value(4.0), 1)); }); !truthy(t60766) ? t60766 : Value(({ Value t60765 = get(s2_30020, NM(38), SITE(37712)); less(t60765, Value((0.93 * num(get(s2_30020, NM(423), SITE(37713))))), 0); })); }); }); truthy(t60769) ? t60769 : Value((((less(w_30022, Value(14.0), 1) && less(get(s2_30020, NM(134), SITE(37714)), Value(0.56), 0)) && ({ Value t60768 = get(s2_30020, NM(38), SITE(37715)); less(t60768, Value((0.12 * num(w_30022))), 0); })) && less(lengthOf(get(s2_30020, NM(571), SITE(37716)), SITE(37717)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t60771 = TX(2244); set(s2_30020, NM(9), t60771, SITE(37718)); t60771; });
(void)({ const Value t60774 = ({ const Value t60773 = get(H5_30021, NM(827), SITE(37719)); truthy(t60773) ? t60773 : ({ const Value t60772[] = {Value((((less(get(s2_30020, NM(134), SITE(37720)), Value(0.56), 0) || (less(get(s2_30020, NM(134), SITE(37721)), Value(0.64), 0) && less(lengthOf(get(s2_30020, NM(571), SITE(37722)), SITE(37723)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_30022))), Value(10.0), Value(260.0)}; call(G.clamp_25, undefined, t60772, uint32_t(3)); }); }); set(s2_30020, NM(827), t60774, SITE(37724)); t60774; });
return undefined;
}
}
if (equal(get(s2_30020, NM(9), SITE(37725)), TX(1711))) {
(void)({ const Value t60775 = w_30022; set(s2_30020, NM(827), t60775, SITE(37726)); t60775; });
} else {
if (equal(get(s2_30020, NM(1640), SITE(37727)), TX(2240))) {
(void)({ const Value t60777 = ({ const Value t60776 = get(H5_30021, NM(542), SITE(37728)); truthy(t60776) ? t60776 : Value(0.3); }); set(s2_30020, NM(827), t60777, SITE(37729)); t60777; });
} else {
if (equal(get(s2_30020, NM(1640), SITE(37730)), TX(1634))) {
(void)({ const Value t60778 = w_30022; set(s2_30020, NM(827), t60778, SITE(37731)); t60778; });
} else {
if (truthy(r_30024)) {
{
Value rise_30028 = get(r_30024, NM(155), SITE(37732));
if (truthy(({ const Value t60785 = ({ const Value t60779 = get(r_30024, NM(40), SITE(37733)); !truthy(t60779) ? t60779 : Value(less(get(r_30024, NM(32), SITE(37734)), Value(26.0), 0)); }); !truthy(t60785) ? t60785 : Value(({ Value t60784 = ({ const Value t60780[] = {Value(({ Value t60783 = ({ Value t60781 = get(r_30024, NM(297), SITE(37735)); add(t60781, get(r_30024, NM(597), SITE(37736))); }); (num(t60783) - (2.0 * num(({ const Value t60782[] = {get(r_30024, NM(571), SITE(37737))}; call(G.middle_2991, undefined, t60782, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60780, uint32_t(1)); }); less(t60784, Value((0.1 * num(get(r_30024, NM(32), SITE(37738))))), 0); })); }))) { (void)({ const Value t60786 = TX(1711); set(r_30024, NM(9), t60786, SITE(37739)); t60786; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t60796 = ({ const bool t60790 = ((({ Value t60787 = get(r_30024, NM(155), SITE(37740)); less(t60787, Value((0.9 * num(get(r_30024, NM(32), SITE(37741))))), 1); }) && less(get(r_30024, NM(32), SITE(37742)), Value(26.0), 0)) && ({ Value t60788 = get(r_30024, NM(38), SITE(37743)); less(t60788, Value((0.9 * num(get(r_30024, NM(423), SITE(37744))))), 0); })); !t60790 ? Value(t60790) : ({ const Value t60789[] = {r_30024}; call(G.taper2_2990, undefined, t60789, uint32_t(1)); }); }); !truthy(t60796) ? t60796 : Value(({ Value t60795 = ({ const Value t60791[] = {Value(({ Value t60794 = ({ Value t60792 = get(r_30024, NM(297), SITE(37745)); add(t60792, get(r_30024, NM(597), SITE(37746))); }); (num(t60794) - (2.0 * num(({ const Value t60793[] = {get(r_30024, NM(571), SITE(37747))}; call(G.middle_2991, undefined, t60793, uint32_t(1)); })))); }))}; call(G.abs10_2978, undefined, t60791, uint32_t(1)); }); less(t60795, Value((0.1 * num(get(r_30024, NM(32), SITE(37748))))), 0); })); }))) {
(void)({ const Value t60797 = TX(1711); set(r_30024, NM(9), t60797, SITE(37749)); t60797; });
}
(void)({ const Value t60800 = ((equal(get(r_30024, NM(9), SITE(37750)), TX(1711)) || (({ Value t60799 = get(r_30024, NM(38), SITE(37751)); less(t60799, Value((0.24 * num(get(r_30024, NM(423), SITE(37752))))), 0); }) && (less(w_30022, Value(9.0), 0) || less(h4_30023, Value((1.3 * num(w_30022))), 1)))) ? w_30022 : ({ const Value t60798[] = {Value((2.35 * num(rise_30028))), Value(Jmin(4.2, num(w_30022))), Value(Jmax(6.0, Jmin((1.15 * num(w_30022)), 30.0)))}; call(G.clamp_25, undefined, t60798, uint32_t(3)); })); set(s2_30020, NM(827), t60800, SITE(37753)); t60800; });
}
} else {
if (apex_30025) {
(void)({ const Value t60802 = ({ const Value t60801[] = {Value((1.35 * num(w_30022))), Value(3.0), Value(40.0)}; call(G.clamp_25, undefined, t60801, uint32_t(3)); }); set(s2_30020, NM(827), t60802, SITE(37754)); t60802; });
} else {
(void)({ const Value t60805 = (less(h4_30023, Value((1.35 * num(w_30022))), 1) ? ({ const Value t60803[] = {w_30022, Value(0.4), Value(55.0)}; call(G.clamp_25, undefined, t60803, uint32_t(3)); }) : ({ const Value t60804[] = {Value((0.62 * num(w_30022))), Value(1.6), Value((less(w_30022, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp_25, undefined, t60804, uint32_t(3)); })); set(s2_30020, NM(827), t60805, SITE(37755)); t60805; });
}
}
}
}
}
if (truthy(({ const Value t60808 = ({ const Value t60807 = ({ const Value t60806 = get(H5_30021, NM(1511), SITE(37756)); !truthy(t60806) ? t60806 : Value(equal(get(s2_30020, NM(1640), SITE(37757)), TX(48))); }); !truthy(t60807) ? t60807 : Value(equal(get(s2_30020, NM(9), SITE(37758)), TX(2242))); }); !truthy(t60808) ? t60808 : Value(less(w_30022, Value(2.2), 1)); }))) {
(void)({ const double t60810 = ({ Value t60809 = get(s2_30020, NM(827), SITE(37759)); Jmax(num(t60809), num(get(H5_30021, NM(1511), SITE(37760)))); }); set(s2_30020, NM(827), Value(t60810), SITE(37761)); t60810; });
}
if (truthy(get(H5_30021, NM(98), SITE(37762)))) {
(void)({ const double t60812 = ({ Value t60811 = get(s2_30020, NM(827), SITE(37763)); Jmin(num(t60811), num(get(H5_30021, NM(98), SITE(37764)))); }); set(s2_30020, NM(827), Value(t60812), SITE(37765)); t60812; });
}
if (truthy(({ const Value t60813 = get(H5_30021, NM(827), SITE(37766)); !truthy(t60813) ? t60813 : Value(!(equal(get(s2_30020, NM(1640), SITE(37767)), TX(2240)) && less(get(H5_30021, NM(827), SITE(37768)), Value(5.0), 1))); }))) {
(void)({ const Value t60814 = get(H5_30021, NM(827), SITE(37769)); set(s2_30020, NM(827), t60814, SITE(37770)); t60814; });
}
return undefined;
}
// push 97962
Value f3580(Value s2_30061, Value x_30062, double d_30063) { 
(void)({ const Value t60873 = ({ const Value t60871 = get(s2_30061, NM(571), SITE(37833)); ({ const Value t60872[] = {Value(function(w3581, "", 1, {x_30062, Value(d_30063)}, 2))}; invoke(t60871, NM(41), SITE(37834), t60872, uint32_t(1)); }); }); set(s2_30061, NM(571), t60873, SITE(37835)); t60873; });
return undefined;
}
// ring5 98265
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30137 = c.fn->held_()[0]; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_30144 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_30145 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_30119 = c.fn->held_()[5]; Box* at11_30143 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_30242 = c[0]; Value y02_30243 = c[1]; Value y12_30244 = c[2]; Value c2_30245 = c[3]; 
double N8_30246 = 12.0; double x_30247 = (num(({ Value t61340 = get(s2_30137, NM(297), SITE(38256)); add(t61340, get(s2_30137, NM(597), SITE(38257))); })) / 2.0); Value z_30248 = add(B8_30149->v, Value((num(D9_30150->v) / 2.0)));
{ double e_30249 = 0.0;
for (; (e_30249 < N8_30246); (e_30249 = (e_30249 + 1.0))) {
{
double a2_30250 = ((e_30249 / N8_30246) * 6.2832); double b_30251 = (((e_30249 + 1.0) / N8_30246) * 6.2832); Value n3_30253 = f3630(Value(std::sin(((a2_30250 + b_30251) / 2.0))), 0.0, (-std::cos(((a2_30250 + b_30251) / 2.0))), ex_30144, eb_30145);
(void)({ Value t61342 = listed({f3618(a2_30250, y02_30243, x_30247, w_30242, z_30248), f3618(b_30251, y02_30243, x_30247, w_30242, z_30248), f3618(b_30251, y12_30244, x_30247, w_30242, z_30248), f3618(a2_30250, y12_30244, x_30247, w_30242, z_30248)}); f3633(t61342, G.PLAIN4_3004, c2_30245, n3_30253, undefined, undefined, V3_30119, at11_30143); });
}
} }
return undefined;
}
// function 101955
Value w3855(const Call& c) { (void)c;   const Value q2_31665 = c.fn->held_()[0];  Value x_31668 = c[0]; 
return Value((Jround((num(x_31668) - num(element(get(q2_31665, NM(0), SITE(39567)), 0.0)))) * 4.0));
}
// function 102355
Value w3933(const Call& c) { (void)c;   const double z_32076 = num(c.fn->held_()[0]); const double y_32077 = num(c.fn->held_()[1]);  Value a2_32078 = c[0]; 
return Value(({ double t64307 = ({ double t64306 = (z_32076 - num(get(a2_32078, NM(0), SITE(40114)))); Jhypot(t64306, (y_32077 - num(get(a2_32078, NM(97), SITE(40115))))); }); less(Value(t64307), add(get(a2_32078, NM(97), SITE(40116)), Value(5.0)), 0); }));
}
// f3 102423
Value w3950(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value p_32150 = c[0]; 
return ({ double t64426 = (-num(element(p_32150, 0.0))); f3916(Value(t64426), element(p_32150, 1.0), Value(1.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// function 102552
Value w3987(const Call& c) { (void)c;     Value p_32335 = c[0]; Value q2_32336 = c[1]; 
return (({ Value t64521 = get(q2_32336, NM(0), SITE(40195)); less(t64521, get(p_32335, NM(0), SITE(40196)), 1); }) ? q2_32336 : p_32335);
}
// function 139398
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34148 = c.fn->held_()[0];  Value k2_34150 = c[0]; 
return Value(({ Value t68354 = get(element(G.DOOMED_162, k2_34150), NM(31), SITE(42596)); equal(t68354, get(c2_34148, NM(78), SITE(42597))); }));
}
// engine 139481
Value w4333(const Call& c) { (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* ready6_33891 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_33885 = c.fn->held_()[4]; Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show3_33918 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_33901 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33893 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_33917 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_33892 = c.fn->held_()[13]; Box* pick7_33894 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_34176 = c[0]; Value id_34177 = c[1]; Value k_34178 = c[2]; Value from3_34179 = c[3]; 
(void)({ const Value t68408[] = {s2_34176}; call(free4_33915, undefined, t68408, uint32_t(1)); });
Value c2_34180 = ({ const Value t68409[] = {s2_34176, id_34177}; call(own8_33890->v, undefined, t68409, uint32_t(2)); }); Value q2_34181 = f4330(s2_34176, c2_34180, k_34178, need3_33886, stamp3_33889); const Value t68412 = listOf(({ const Value t68410 = Value(toStr(from3_34179)); ({ const Value t68411[] = {TX(102)}; invoke(t68410, NM(45), SITE(42643), t68411, uint32_t(1)); }); })); Value w_34182 = element(t68412, 0.0); Value donor_34183 = element(t68412, 1.0); Value f3_34184 = element(get(q2_34181, NM(127), SITE(42644)), w_34182);
(void)({ const Value t68413[] = {f3_34184, TX(2739)}; call(need3_33886, undefined, t68413, uint32_t(2)); });
(void)({ const Value t68414[] = {Value(less(lengthOf(f4304(s2_34176), SITE(42645)), Value(2.0), 0)), TX(2740)}; call(need3_33886, undefined, t68414, uint32_t(2)); });
Value e_34185 = made(SHAPE(652), {Value(({ const Value t68415 = s2_34176; const double t68417 = num(get(t68415, NM(1), SITE(42646))); const double t68418 = (t68417 + 1.0); set(t68415, NM(1), Value(t68418), SITE(42647)); t68417; })), k_34178, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_34182, TX(1335))) {
{
Value d_34186 = ({ const Value t68419[] = {s2_34176, donor_34183}; call(own8_33890->v, undefined, t68419, uint32_t(2)); });
(void)({ const Value t68420[] = {({ const Value t68431 = ({ const Value t68426 = ({ const Value t68425 = ({ const Value t68423 = ({ const Value t68421 = f4308(s2_34176, d_34186, stamp3_33889); !truthy(t68421) ? t68421 : Value(!equal(d_34186, c2_34180)); }); !truthy(t68423) ? t68423 : Value(({ Value t68422 = get(d_34186, NM(78), SITE(42648)); equal(t68422, get(q2_34181, NM(1780), SITE(42649))); })); }); !truthy(t68425) ? t68425 : ({ const Value t68424[] = {s2_34176, d_34186}; call(ready6_33891->v, undefined, t68424, uint32_t(2)); }); }); !truthy(t68426) ? t68426 : Value(!truthy(get(d_34186, NM(1850), SITE(42650)))); }); !truthy(t68431) ? t68431 : Value(({ Value t68430 = ({ Value t68428; t68428 = ({ const Value t68429 = get(s2_34176, NM(1851), SITE(42651)); if (t68429.none()) goto L68427; get(t68429, NM(171), SITE(42652)); }); L68427: t68428; }); !equal(t68430, get(d_34186, NM(1), SITE(42653))); })); }), TX(2741)}; call(need3_33886, undefined, t68420, uint32_t(2)); });
(void)({ const Value t68432[] = {s2_34176}; call(evening2_33885, undefined, t68432, uint32_t(1)); });
Value mine4_34187 = Value(function(w4334, "mine4", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2));
(void)({ const Value t68433 = global(NM(2), SITE(42654)); ({ const Value t68434[] = {e_34185, made(SHAPE(653), {Value(Jround(num(get(d_34186, NM(1780), SITE(42655))))), Value(Jround(num(get(d_34186, NM(1810), SITE(42656))))), get(d_34186, NM(1463), SITE(42657)), get(d_34186, NM(1809), SITE(42658)), ({ const Value t68435 = get(d_34186, NM(1801), SITE(42659)); ({ const Value t68436[] = {mine4_34187}; invoke(t68435, NM(4), SITE(42660), t68436, uint32_t(1)); }); }), Value(1.0)})}; invoke(t68433, NM(400), SITE(42661), t68434, uint32_t(2)); }); });
(void)({ const Value t68439 = ({ const Value t68437 = get(d_34186, NM(1801), SITE(42662)); ({ const Value t68438[] = {Value(function(w4335, "", 1, {mine4_34187, Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t68437, NM(4), SITE(42663), t68438, uint32_t(1)); }); }); set(d_34186, NM(1801), t68439, SITE(42664)); t68439; });
(void)({ const Value t68440 = global(NM(2), SITE(42665)); ({ const Value t68441[] = {d_34186, made(SHAPE(654), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t68440, NM(400), SITE(42666), t68441, uint32_t(2)); }); });
(void)({ const Value t68444 = ({ const Value t68442 = get(s2_34176, NM(1825), SITE(42667)); ({ const Value t68443[] = {Value(function(w4336, "", 1, {d_34186}, 2))}; invoke(t68442, NM(4), SITE(42668), t68443, uint32_t(1)); }); }); set(s2_34176, NM(1825), t68444, SITE(42669)); t68444; });
(void)({ const Value t68445[] = {s2_34176, TX(2704), get(d_34186, NM(78), SITE(42670)), TX(2742), listed({TX(1091)}), Value(3.0)}; call(show3_33918->v, undefined, t68445, uint32_t(6)); });
(void)({ const Value t68446[] = {s2_34176, glue({TX(2743), ({ const Value t68447[] = {get(d_34186, NM(78), SITE(42671))}; call(the2_33901->v, undefined, t68447, uint32_t(1)); }), TX(2744)})}; call(note2_33882->v, undefined, t68446, uint32_t(2)); });
}
} else {
{
(void)({ const Value t68448[] = {s2_34176, get(f3_34184, NM(452), SITE(42672))}; call(cash3_33884->v, undefined, t68448, uint32_t(2)); });
(void)({ const Value t68449[] = {s2_34176, Value((-num(get(f3_34184, NM(452), SITE(42673))))), TX(2745)}; call(pay2_33883->v, undefined, t68449, uint32_t(3)); });
const Value t68450 = listOf(get(f3_34184, NM(1806), SITE(42674))); Value l_34191 = element(t68450, 0.0); Value h4_34192 = element(t68450, 1.0);
(void)({ const double t68452 = Jround(num(({ const Value t68451[] = {s2_34176, l_34191, h4_34192}; call(between6_33893->v, undefined, t68451, uint32_t(3)); }))); set(e_34185, NM(1806), Value(t68452), SITE(42675)); t68452; });
if (truthy(get(f3_34184, NM(1867), SITE(42676)))) {
(void)({ const double t68453 = 0.0; set(e_34185, NM(1463), Value(t68453), SITE(42677)); t68453; });
} else {
{
(void)({ const double t68454 = 1.0; set(e_34185, NM(376), Value(t68454), SITE(42678)); t68454; });
(void)({ const double t68456 = Jround(num(({ const Value t68455[] = {s2_34176, Value(35.0), Value(90.0)}; call(between6_33893->v, undefined, t68455, uint32_t(3)); }))); set(e_34185, NM(1807), Value(t68456), SITE(42679)); t68456; });
Value can5_34193 = ({ const Value t68458 = ({ const Value t68457[] = {get(q2_34181, NM(897), SITE(42680))}; call(canHave2_33917->v, undefined, t68457, uint32_t(1)); }); ({ const Value t68459[] = {Value(function(w4337, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33879), 0)}, 2))}; invoke(t68458, NM(4), SITE(42681), t68459, uint32_t(1)); }); });
if (truthy(({ const Value t68460[] = {s2_34176, Value(0.4)}; call(hit2_33892, undefined, t68460, uint32_t(2)); }))) {
(void)({ const Value t68461 = get(e_34185, NM(1801), SITE(42682)); ({ const Value t68462[] = {made(SHAPE(624), {({ const Value t68463[] = {s2_34176, can5_34193}; call(pick7_33894->v, undefined, t68463, uint32_t(2)); }), Value(false)})}; invoke(t68461, NM(5), SITE(42683), t68462, uint32_t(1)); }); });
}
}
}
(void)({ const Value t68464[] = {s2_34176, (truthy(get(f3_34184, NM(1867), SITE(42688))) ? glue({({ const Value t68465[] = {get(q2_34181, NM(112), SITE(42684))}; call(cap3_33907->v, undefined, t68465, uint32_t(1)); }), TX(2746), ({ const Value t68466[] = {get(f3_34184, NM(452), SITE(42685))}; call(money2_33909->v, undefined, t68466, uint32_t(1)); }), TX(2747)}) : glue({({ const Value t68467[] = {get(q2_34181, NM(112), SITE(42686))}; call(cap3_33907->v, undefined, t68467, uint32_t(1)); }), TX(2748), ({ const Value t68468[] = {get(f3_34184, NM(452), SITE(42687))}; call(money2_33909->v, undefined, t68468, uint32_t(1)); }), TX(2749)}))}; call(note2_33882->v, undefined, t68464, uint32_t(2)); });
}
}
(void)f4306(s2_34176, TX(2562), e_34185);
return undefined;
}
// ok 139679
Value w4362(const Call& c) { (void)c;      
return Value(true);
}
// function 141786
Value w4495(const Call& c) { (void)c;     Value x_34706 = c[0]; 
return get(x_34706, NM(86), SITE(44282));
}
// function 141827
Value w4505(const Call& c) { (void)c;   const Value e_34719 = c.fn->held_()[0];  Value k3_34727 = c[0]; 
return Value(({ Value t70332 = element(get(e_34719, NM(1969), SITE(44327)), k3_34727); !equal(t70332, get(e_34719, NM(1967), SITE(44328))); }));
}
// function 142313
Value w4540(const Call& c) { (void)c;     Value x_34893 = c[0]; 
return ({ const Value t71091 = regex(TX(3231), ""); ({ const Value t71092[] = {x_34893}; invoke(t71091, NM(186), SITE(45191), t71092, uint32_t(1)); }); });
}
// without3 142522
Value f4563(Value s2_34968) { Globals& G = *now_; 
Value swap3_34969 = Value(function(w4564, "swap3", 1, {}, 2)); Value e_34970 = get(s2_34968, NM(1899), SITE(45503));
(void)({ const Value t71400 = get(s2_34968, NM(1363), SITE(45504)); ({ const Value t71401[] = {swap3_34969}; invoke(t71400, NM(12), SITE(45505), t71401, uint32_t(1)); }); });
(void)f4564(get(s2_34968, NM(1890), SITE(45506)));
(void)({ const Value t71404 = ({ const Value t71402 = get(s2_34968, NM(1654), SITE(45507)); ({ const Value t71403[] = {Value(function(w4565, "", 1, {}, 2))}; invoke(t71402, NM(4), SITE(45508), t71403, uint32_t(1)); }); }); set(s2_34968, NM(1654), t71404, SITE(45509)); t71404; });
(void)({ const Value t71408 = ({ const Value t71406 = ({ const Value t71405 = get(s2_34968, NM(1896), SITE(45510)); truthy(t71405) ? t71405 : Value(array()); }); ({ const Value t71407[] = {Value(function(w4566, "", 1, {}, 2))}; invoke(t71406, NM(4), SITE(45511), t71407, uint32_t(1)); }); }); set(s2_34968, NM(1896), t71408, SITE(45512)); t71408; });
(void)({ const Value t71412 = ({ const Value t71410 = ({ const Value t71409 = get(s2_34968, NM(385), SITE(45513)); truthy(t71409) ? t71409 : Value(array()); }); ({ const Value t71411[] = {Value(function(w4567, "", 1, {}, 2))}; invoke(t71410, NM(4), SITE(45514), t71411, uint32_t(1)); }); }); set(s2_34968, NM(385), t71412, SITE(45515)); t71412; });
if (truthy(({ const Value t71419 = ({ const Value t71413 = e_34970; !truthy(t71413) ? t71413 : Value(equal(get(e_34970, NM(9), SITE(45516)), TX(2937))); }); !truthy(t71419) ? t71419 : ({ const Value t71418 = ({ const Value t71414 = G.GONE_3922; ({ const Value t71415[] = {get(e_34970, NM(878), SITE(45517))}; invoke(t71414, NM(10), SITE(45518), t71415, uint32_t(1)); }); }); truthy(t71418) ? t71418 : ({ const Value t71416 = G.GONE_3922; ({ const Value t71417[] = {get(e_34970, NM(1976), SITE(45519))}; invoke(t71416, NM(10), SITE(45520), t71417, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t71420 = 5.0; set(e_34970, NM(878), Value(t71420), SITE(45521)); t71420; });
(void)({ const double t71421 = 23.0; set(e_34970, NM(1976), Value(t71421), SITE(45522)); t71421; });
(void)({ const Value t71424 = ({ const Value t71422 = get(e_34970, NM(1969), SITE(45523)); ({ const Value t71423[] = {Value(function(w4568, "", 1, {}, 2))}; invoke(t71422, NM(41), SITE(45524), t71423, uint32_t(1)); }); }); set(e_34970, NM(1969), t71424, SITE(45525)); t71424; });
}
}
return s2_34968;
}
// still6 144097
Value f4695(Value x_35411, Value V3_35412, Value P14_35413, Value s2_35414, Value stage2_35415) { Globals& G = *now_; 
(void)({ const Value t72519 = stage2_35415; ({ const Value t72520[] = {x_35411, get(V3_35412, NM(32), SITE(46296)), get(V3_35412, NM(155), SITE(46297))}; invoke(t72519, NM(392), SITE(46298), t72520, uint32_t(3)); }); });
const Value t72521 = V3_35412; needObject(t72521); Value k_35416 = get(t72521, NM(107), SITE(46299)); Value X_35417 = get(t72521, NM(76), SITE(46300)); Value B8_35418 = get(V3_35412, NM(799), SITE(46301)); Value p_35419 = ({ const Value t72522[] = {x_35411, k_35416}; construct(G.Pen4_3714, t72522, uint32_t(2)); });
(void)({ const Value t72523 = p_35419; ({ const Value t72524[] = {({ const Value t72525[] = {get(P14_35413, NM(99), SITE(46302))}; call(X_35417, undefined, t72525, uint32_t(1)); }), get(V3_35412, NM(33), SITE(46303)), Value(function(w4697, "", 1, {V3_35412, k_35416}, 2))}; invoke(t72523, NM(6), SITE(46304), t72524, uint32_t(3)); }); });
(void)f4696(TX(3498), Value(function(w4698, "", 1, {P14_35413}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
(void)f4696(TX(3615), Value(function(w4699, "", 1, {P14_35413}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
(void)f4696(TX(3616), Value(function(w4700, "", 1, {s2_35414}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
(void)f4696(TX(3617), Value(function(w4701, "", 1, {s2_35414}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
(void)f4696(TX(48), Value(function(w4703, "", 1, {s2_35414}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
(void)f4696(TX(3618), Value(function(w4704, "", 1, {}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
if (less(get(s2_35414, NM(2042), SITE(46305)), Value(0.99), 1)) {
(void)f4696(TX(48), Value(function(w4705, "", 1, {}, 2)), P14_35413, p_35419, X_35417, B8_35418, k_35416);
}
return undefined;
}
Value w4695(const Call& c) { (void)c;  return Value(f4695(c[0], c[1], c[2], c[3], c[4])); }
// function 144112
Value w4699(const Call& c) { (void)c;   const Value P14_35413 = c.fn->held_()[0];  Value p2_35429 = c[0]; 
return ({ const Value t72539 = p2_35429; ({ const Value t72540[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_35413, NM(6), SITE(46322)), NM(503), SITE(46323)), NM(32), SITE(46324)), Value(0.1)), Value(0.05), TX(3621)}; invoke(t72539, NM(97), SITE(46325), t72540, uint32_t(5)); }); });
}
// function 144577
Value w4748(const Call& c) { (void)c;     Value q2_35607 = c[0]; 
return listed({get(q2_35607, NM(1), SITE(46501)), q2_35607});
}
// function 144828
Value w4756(const Call& c) { (void)c;   const Value f3_35654 = c.fn->held_()[0]; const double rot_35655 = num(c.fn->held_()[1]); const double sc_35656 = num(c.fn->held_()[2]);  Value p2_35657 = c[0]; 
return ({ const Value t73003 = p2_35657; ({ const Value t73004[] = {Value(0.0), Value(0.0), f3_35654, Value(rot_35655), Value(sc_35656)}; invoke(t73003, NM(404), SITE(46583), t73004, uint32_t(5)); }); });
}
// function 144855
Value w4765(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35611 = c.fn->held_()[0];  Value p2_35674 = c[0]; 
(void)({ const Value t73040 = p2_35674; ({ const Value t73041[] = {Value((-0.03)), Value((-0.03)), Value(1.26), Value(0.72), TX(3708)}; invoke(t73040, NM(97), SITE(46602), t73041, uint32_t(5)); }); });
{ double r_35675 = 0.0;
for (; (r_35675 < 4.0); (r_35675 = (r_35675 + 1.0))) {
{ double c2_35676 = 0.0;
for (; (c2_35676 < 6.0); (c2_35676 = (c2_35676 + 1.0))) {
{
double n3_35677 = ({ double t73044 = (r_35675 * 6.0); (t73044 + c2_35676); }); double a2_35678 = (0.01 + (c2_35676 * 0.198)); double b_35679 = (0.5 - (r_35675 * 0.163)); bool out7_35680 = equal(Value(n3_35677), ({ const Value t73045 = get(s2_35611, NM(425), SITE(46603)); !t73045.none() ? t73045 : Value(9.0); }));
(void)({ const Value t73046 = p2_35674; ({ const Value t73047[] = {Value(a2_35678), Value(b_35679), Value(0.186), Value(0.15), ({ const Value t73048 = p2_35674; ({ const Value t73049[] = {Value(0.0), Value(b_35679), Value(0.0), Value((b_35679 + 0.15)), listed({Value(0.0), TX(3709)}), listed({Value(1.0), TX(3710)})}; invoke(t73048, NM(192), SITE(46604), t73049, uint32_t(6)); }); })}; invoke(t73046, NM(97), SITE(46605), t73047, uint32_t(5)); }); });
(void)({ const Value t73050 = p2_35674; ({ const Value t73051[] = {Value((a2_35678 + 0.025)), Value((b_35679 + 0.075)), Value(0.136), Value(0.048), TX(3711), TX(3712), Value(0.005)}; invoke(t73050, NM(97), SITE(46606), t73051, uint32_t(7)); }); });
(void)({ const Value t73052 = p2_35674; ({ const Value t73053[] = {element(G.LABEL_4474, n3_35677), Value((a2_35678 + 0.093)), Value((b_35679 + 0.087)), Value((less(lengthOf(element(G.LABEL_4474, n3_35677), SITE(46607)), Value(8.0), 1) ? 0.024 : 0.031)), TX(3713)}; invoke(t73052, NM(93), SITE(46608), t73053, uint32_t(5)); }); });
(void)({ const Value t73054 = p2_35674; ({ const Value t73055[] = {Value((a2_35678 + 0.093)), Value((b_35679 + 0.035)), Value(0.012), G.BRASS_4456}; invoke(t73054, NM(80), SITE(46609), t73055, uint32_t(4)); }); });
if (out7_35680) {
{
(void)({ const Value t73056 = p2_35674; ({ const Value t73057[] = {Value((a2_35678 - 0.006)), Value((b_35679 - 0.012)), Value(0.198), Value(0.03), TX(3714)}; invoke(t73056, NM(97), SITE(46610), t73057, uint32_t(5)); }); });
(void)({ const Value t73058 = p2_35674; ({ const Value t73059[] = {Value(a2_35678), Value((b_35679 + 0.138)), Value(0.186), Value(0.02), TX(3715), Value(0.0)}; invoke(t73058, NM(97), SITE(46611), t73059, uint32_t(6)); }); });
}
}
}
} }
} }
return undefined;
}
// function 144897
Value w4770(const Call& c) { (void)c;     Value p3_35693 = c[0]; 
(void)({ const Value t73110 = p3_35693; ({ const Value t73111[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(3706)}; invoke(t73110, NM(97), SITE(46635), t73111, uint32_t(5)); }); });
(void)({ const Value t73112 = p3_35693; ({ const Value t73113[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(3738), Value(0.0)}; invoke(t73112, NM(97), SITE(46636), t73113, uint32_t(6)); }); });
Value c2_35694 = TX(3739);
(void)({ const Value t73114 = p3_35693; ({ const Value t73115[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(3740), Value(0.0)}; invoke(t73114, NM(97), SITE(46637), t73115, uint32_t(6)); }); });
(void)({ const Value t73116 = p3_35693; ({ const Value t73117[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_35694, Value(0.014)}; invoke(t73116, NM(156), SITE(46638), t73117, uint32_t(3)); }); });
(void)({ const Value t73118 = p3_35693; ({ const Value t73119[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_35694, Value(0.012)}; invoke(t73118, NM(156), SITE(46639), t73119, uint32_t(3)); }); });
for (Walk t73120(listed({Value((-0.09)), Value(0.09)})); t73120.next();) { Value a2_35695 = t73120.now();
(void)({ const Value t73121 = p3_35693; ({ const Value t73122[] = {listed({listed({a2_35695, Value((-0.11))}), listed({a2_35695, Value((-0.17))})}), c2_35694, Value(0.006)}; invoke(t73121, NM(156), SITE(46640), t73122, uint32_t(3)); }); });
}
(void)({ const Value t73123 = p3_35693; ({ const Value t73124[] = {TX(3741), c2_35694, Value(0.0)}; invoke(t73123, NM(755), SITE(46641), t73124, uint32_t(3)); }); });
(void)({ const Value t73125 = p3_35693; ({ const Value t73126[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_35694, Value(0.008)}; invoke(t73125, NM(80), SITE(46642), t73126, uint32_t(6)); }); });
(void)({ const Value t73127 = p3_35693; ({ const Value t73128[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_35694, Value(0.0)}; invoke(t73127, NM(80), SITE(46643), t73128, uint32_t(5)); }); });
(void)({ const Value t73129 = p3_35693; ({ const Value t73130[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(3742), Value(0.02)}; invoke(t73129, NM(156), SITE(46644), t73130, uint32_t(3)); }); });
(void)({ const Value t73131 = p3_35693; ({ const Value t73132[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(3742), Value(0.0)}; invoke(t73131, NM(80), SITE(46645), t73132, uint32_t(5)); }); });
return undefined;
}
// function 144955
Value w4781(const Call& c) { (void)c;   const Value s2_35611 = c.fn->held_()[0];  Value p2_35714 = c[0]; 
(void)({ const Value t73193 = p2_35714; ({ const Value t73194[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t73193, NM(281), SITE(46673), t73194, uint32_t(3)); }); });
{ double r_35715 = 0.0;
for (; (r_35715 < 5.0); (r_35715 = (r_35715 + 1.0))) {
{ double c2_35716 = 0.0;
for (; ({ double t73197 = c2_35716; (t73197 < (6.0 - double(i32(r_35715) & i32(1.0)))); }); (c2_35716 = (c2_35716 + 1.0))) {
if (({ double t73200 = ({ double t73198 = (r_35715 * 6.0); (t73198 + c2_35716); }); (t73200 < (28.0 - num(({ const Value t73199 = get(s2_35611, NM(1937), SITE(46674)); truthy(t73199) ? t73199 : Value(0.0); })))); })) {
(void)({ const Value t73201 = p2_35714; ({ const Value t73202[] = {Value(({ double t73203 = (0.07 + (c2_35716 * 0.122)); (t73203 + (truthy(double(i32(r_35715) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r_35715 * 0.105))), Value(0.058), ({ Value t73205 = listed({TX(3765), TX(3766), TX(3767)}); element(t73205, Jmod(({ double t73204 = r_35715; (t73204 + c2_35716); }), 3.0)); }), TX(3768), Value(0.014)}; invoke(t73201, NM(80), SITE(46675), t73202, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 145307
Value w4798(const Call& c) { (void)c;     Value p2_35777 = c[0]; 
(void)({ const Value t73339 = p2_35777; ({ const Value t73340[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(3787)}; invoke(t73339, NM(97), SITE(46759), t73340, uint32_t(5)); }); });
(void)({ const Value t73341 = p2_35777; ({ const Value t73342[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(3788), Value(0.006)}; invoke(t73341, NM(156), SITE(46760), t73342, uint32_t(3)); }); });
(void)({ const Value t73343 = p2_35777; ({ const Value t73344[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(3781), Value(0.0)}; invoke(t73343, NM(97), SITE(46761), t73344, uint32_t(6)); }); });
(void)({ const Value t73345 = p2_35777; ({ const Value t73346[] = {TX(3789), Value(0.11), Value(0.02), Value(0.017), TX(3713)}; invoke(t73345, NM(93), SITE(46762), t73346, uint32_t(5)); }); });
return undefined;
}
// function 145326
Value w4805(const Call& c) { (void)c;     Value p2_35788 = c[0]; 
return ({ const Value t73361 = p2_35788; ({ const Value t73362[] = {Value(0.98), Value(0.735), Value(function(w4806, "", 1, {}, 2))}; invoke(t73361, NM(404), SITE(46770), t73362, uint32_t(3)); }); });
}
// function 147713
Value w4974(const Call& c) { (void)c;     Value p2_36316 = c[0]; 
return f4152(p2_36316, undefined);
}
// function 147811
Value w4998(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36372 = c.fn->held_()[0];  Value p2_36379 = c[0]; 
(void)({ const Value t75250 = p2_36379; ({ const Value t75251[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4110), G.INK14_4581, Value(0.004)}; invoke(t75250, NM(97), SITE(47756), t75251, uint32_t(7)); }); });
(void)({ const Value t75252 = l_36372; ({ const Value t75253[] = {Value(function(w4999, "", 2, {p2_36379}, 2))}; invoke(t75252, NM(12), SITE(47757), t75253, uint32_t(1)); }); });
(void)({ const Value t75254 = p2_36379; ({ const Value t75255[] = {Value(0.095), Value(0.05), Value(0.02), TX(3856), G.INK14_4581, Value(0.004)}; invoke(t75254, NM(80), SITE(47758), t75255, uint32_t(6)); }); });
return undefined;
}
// function 148556
Value w5179(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37027 = c.fn->held_()[0];  Value p2_37033 = c[0]; 
return ({ const Value t76382[] = {p2_37033, made(SHAPE(770), {Value(less(t_37027, Value(1.4), 1))})}; call(G.pan2_3771, undefined, t76382, uint32_t(2)); });
}
// rust 151057
Value f5266(Value p_37384, Value G14_37385, Value much2_37386) { Globals& G = *now_; 
Value q2_37387 = ({ const Value t76945[] = {({ const Value t76946[] = {get(G14_37385, NM(78), SITE(48832))}; call(G.bodyOf_158, undefined, t76946, uint32_t(1)); })}; call(G.archOf_1120, undefined, t76945, uint32_t(1)); }); Value cx_37388 = ({ Value t76951 = get(get(G14_37385, NM(508), SITE(48833)), NM(0), SITE(48834)); add(t76951, ({ const Value t76950 = ({ Value t76948; t76948 = ({ const Value t76949 = q2_37387; if (t76949.none()) goto L76947; get(t76949, NM(193), SITE(48835)); }); L76947: t76948; }); truthy(t76950) ? t76950 : Value(0.0); })); }); Value cy_37389 = ({ Value t76957 = ({ const Value t76952 = get(get(G14_37385, NM(508), SITE(48836)), NM(33), SITE(48837)); !t76952.none() ? t76952 : get(get(G14_37385, NM(508), SITE(48838)), NM(97), SITE(48839)); }); add(t76957, ({ const Value t76956 = ({ Value t76954; t76954 = ({ const Value t76955 = q2_37387; if (t76955.none()) goto L76953; get(t76955, NM(194), SITE(48840)); }); L76953: t76954; }); truthy(t76956) ? t76956 : Value(0.0); })); }); Value R3_37390 = ({ const Value t76961 = ({ Value t76959; t76959 = ({ const Value t76960 = q2_37387; if (t76960.none()) goto L76958; get(t76960, NM(97), SITE(48841)); }); L76958: t76959; }); truthy(t76961) ? t76961 : add(get(get(G14_37385, NM(508), SITE(48842)), NM(97), SITE(48843)), Value(0.05)); }); double n1_37391 = (2.0 + Jround((num(much2_37386) * 3.0))); Value x02_37392 = add(({ Value t76962 = get(get(G14_37385, NM(508), SITE(48844)), NM(0), SITE(48845)); add(t76962, get(get(G14_37385, NM(508), SITE(48846)), NM(97), SITE(48847))); }), Value(0.2)); double x12_37393 = (({ Value t76963 = get(get(G14_37385, NM(330), SITE(48848)), NM(0), SITE(48849)); (num(t76963) - num(get(get(G14_37385, NM(330), SITE(48850)), NM(97), SITE(48851)))); }) - 0.2); Value at11_37394 = (truthy(q2_37387) ? Value(function(w5267, "", 2, {cx_37388, cy_37389}, 2)) : Value(function(w5268, "", 2, {x02_37392, Value(x12_37393), G14_37385, R3_37390}, 2)));
{ Box* n3_37399 = box(Value(0.0));
for (bool t76964 = false;; t76964 = true) { if (t76964) { n3_37399 = box(n3_37399->v); (n3_37399->v = Value((num(n3_37399->v) + 1.0)));
 } if (!less(n3_37399->v, Value(n1_37391), 0)) break;
{
Value mid6_37400 = ({ Value t76965 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t76965, n3_37399->v); }); double half5_37401 = (0.09 + ({ double t76966 = (0.11 * num(much2_37386)); (t76966 * (1.0 - (0.13 * num(n3_37399->v)))); })); double deep4_37402 = ({ double t76967 = (0.022 + (0.034 * num(much2_37386))); (t76967 * (1.0 - (0.12 * num(n3_37399->v)))); }); double N8_37403 = 14.0;
(void)({ const Value t76968 = p_37384; ({ const Value t76969[] = {f5269(1.0, N8_37403, n3_37399, at11_37394, mid6_37400, half5_37401, R3_37390, deep4_37402), TX(4259), Value(0.0)}; invoke(t76968, NM(571), SITE(48852), t76969, uint32_t(3)); }); });
(void)({ const Value t76970 = p_37384; ({ const Value t76971[] = {f5269(0.66, N8_37403, n3_37399, at11_37394, mid6_37400, half5_37401, R3_37390, deep4_37402), TX(4260), Value(0.0)}; invoke(t76970, NM(571), SITE(48853), t76971, uint32_t(3)); }); });
(void)({ const Value t76972 = p_37384; ({ const Value t76973[] = {f5269(0.3, N8_37403, n3_37399, at11_37394, mid6_37400, half5_37401, R3_37390, deep4_37402), TX(4261), Value(0.0)}; invoke(t76972, NM(571), SITE(48854), t76973, uint32_t(3)); }); });
{ double m3_37411 = 0.0;
for (; (m3_37411 < 4.0); (m3_37411 = (m3_37411 + 1.0))) {
{
const Value t76977 = listOf(({ const Value t76975[] = {add(mid6_37400, Value((((m3_37411 - 1.5) * half5_37401) * 0.62))), add(R3_37390, Value((deep4_37402 * (1.25 + (0.5 * Jmod(num(({ double t76976 = (m3_37411 * 5.0); add(Value(t76976), n3_37399->v); })), 3.0))))))}; call(at11_37394, undefined, t76975, uint32_t(2)); })); Value x_37412 = element(t76977, 0.0); Value y_37413 = element(t76977, 1.0); double r_37414 = (0.005 + (0.0035 * Jmod(num(({ double t76978 = m3_37411; add(Value(t76978), n3_37399->v); })), 3.0)));
(void)({ const Value t76979 = p_37384; ({ const Value t76980[] = {x_37412, y_37413, Value(r_37414), TX(4262), Value(0.0)}; invoke(t76979, NM(80), SITE(48855), t76980, uint32_t(5)); }); });
(void)({ const Value t76981 = p_37384; ({ const Value t76982[] = {Value((num(x_37412) - (r_37414 * 0.25))), add(y_37413, Value((r_37414 * 0.3))), Value((r_37414 * 0.6)), TX(4263), Value(0.0)}; invoke(t76981, NM(80), SITE(48856), t76982, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 151104
Value w5271(const Call& c) { (void)c;     Value q2_37423 = c[0]; 
return ({ const Value t77056 = ({ Arr* t77053 = array(1); spread(t77053, ({ const Value t77054 = Value(toStr(q2_37423)); ({ const Value t77055[] = {regex(TX(4273), "g")}; invoke(t77054, NM(2138), SITE(48942), t77055, uint32_t(1)); }); })); Value{t77053}; }); ({ const Value t77057[] = {Value(function(w5272, "", 1, {}, 2))}; invoke(t77056, NM(41), SITE(48943), t77057, uint32_t(1)); }); });
}
// function 151107
Value w5276(const Call& c) { (void)c;     Value a3_37436 = c[0]; Value b2_37437 = c[1]; 
return Value(({ Value t77071 = element(a3_37436, 1.0); (num(t77071) - num(element(b2_37437, 1.0))); }));
}
// add9 153479
Value f5368(Value m3_37806, Value k_37807, Value P14_37783, Box* t_37799) { 
(void)({ const Value t77717 = get(P14_37783, NM(494), SITE(49463)); ({ const Value t77718[] = {listed({t_37799->v, m3_37806})}; invoke(t77717, NM(5), SITE(49464), t77718, uint32_t(1)); }); });
(void)({ const Value t77719 = get(P14_37783, NM(1982), SITE(49465)); ({ const Value t77720[] = {listed({t_37799->v, k_37807, Value((equal(k_37807, TX(932)) ? 0.0 : (equal(k_37807, TX(654)) ? (-5.0) : 4.0))), Value((equal(k_37807, TX(654)) ? 0.5 : 0.75))})}; invoke(t77719, NM(5), SITE(49466), t77720, uint32_t(1)); }); });
return undefined;
}
// sets 156546
Value f5385() { Globals& G = *now_; 
(void)({ Value t77915 = G.strip3_4976; ({ const Value t77914 = get(get(G.S36_4984, NM(2184), SITE(49682)), NM(2186), SITE(49683)); set(t77915, NM(2186), t77914, SITE(49684)); t77914; }); });
Value mic_37864 = (truthy(({ const bool t77921 = G.afoot_4991; t77921 ? Value(t77921) : ({ const bool t77920 = equal(get(G.S36_4984, NM(692), SITE(49686)), Value(2.0)); !t77920 ? Value(t77920) : ({ Value t77917; t77917 = ({ const Value t77919 = ({ Value t77918 = G.ART_1119; element(t77918, get(G.S36_4984, NM(78), SITE(49687))); }); if (t77919.none()) goto L77916; get(t77919, NM(2187), SITE(49688)); }); L77916: t77917; }); }); })) ? Value(0.0) : get(G.S36_4984, NM(692), SITE(49685)));
(void)({ const Value t77922 = G.voice2_4688; ({ const Value t77923[] = {made(SHAPE(950), {get(get(G.S36_4984, NM(557), SITE(49689)), NM(331), SITE(49690)), Value((num(get(G.S36_4984, NM(2189), SITE(49691))) / 0.9))})}; invoke(t77922, NM(150), SITE(49692), t77923, uint32_t(1)); }); });
(void)({ const Value t77924 = G.station4_4968; ({ const Value t77925[] = {made(SHAPE(951), {get(get(G.S36_4984, NM(557), SITE(49693)), NM(2190), SITE(49694)), get(get(G.S36_4984, NM(557), SITE(49695)), NM(90), SITE(49696)), Value((num(get(G.S36_4984, NM(2189), SITE(49697))) / 0.9)), mic_37864})}; invoke(t77924, NM(150), SITE(49698), t77925, uint32_t(1)); }); });
(void)({ const Value t77926 = G.radio2_4969; ({ const Value t77927[] = {made(SHAPE(952), {get(get(G.S36_4984, NM(557), SITE(49699)), NM(2191), SITE(49700)), Value((num(get(G.S36_4984, NM(2189), SITE(49701))) / 0.9)), (truthy(({ const bool t77932 = equal(mic_37864, Value(2.0)); !t77932 ? Value(t77932) : ({ Value t77929; t77929 = ({ const Value t77931 = ({ Value t77930 = G.ART_1119; element(t77930, get(G.S36_4984, NM(78), SITE(49702))); }); if (t77931.none()) goto L77928; get(t77931, NM(425), SITE(49703)); }); L77928: t77929; }); })) ? Value(3.0) : mic_37864)})}; invoke(t77926, NM(150), SITE(49704), t77927, uint32_t(1)); }); });
(void)({ const Value t77933 = G.stand6_4967; ({ const Value t77934[] = {made(SHAPE(953), {Value((({ Value t77935 = get(get(G.S36_4984, NM(557), SITE(49705)), NM(2192), SITE(49706)); (num(t77935) * num(get(G.S36_4984, NM(2189), SITE(49707)))); }) / 0.9)), get(get(G.S36_4984, NM(2193), SITE(49708)), NM(2192), SITE(49709)), mic_37864})}; invoke(t77933, NM(150), SITE(49710), t77934, uint32_t(1)); }); });
(void)({ Value t77937 = G.pa_4966; ({ const bool t77936 = equal(get(get(G.S36_4984, NM(557), SITE(49711)), NM(2194), SITE(49712)), Value(0.0)); set(t77937, NM(820), Value(t77936), SITE(49713)); t77936; }); });
(void)({ const Value t77946 = ({ Arr* t77938 = array(24); spread(t77938, ({ const Value t77939[] = {call(G.ruled_5031, undefined, nullptr, uint32_t(0))}; call(G.toSim_3526, undefined, t77939, uint32_t(1)); })); spread(t77938, (truthy(({ const bool t77940 = equal(get(G.S36_4984, NM(988), SITE(49714)), TX(2610)); !t77940 ? Value(t77940) : get(G.S36_4984, NM(395), SITE(49715)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t77938->push(listed({Value(39.0), get(G.S36_4984, NM(1664), SITE(49716))})); t77938->push(listed({Value(26.0), get(get(G.S36_4984, NM(557), SITE(49717)), NM(1115), SITE(49718))})); t77938->push(listed({Value(27.0), get(get(G.S36_4984, NM(557), SITE(49719)), NM(2195), SITE(49720))})); t77938->push(listed({Value(15.0), get(get(G.S36_4984, NM(557), SITE(49721)), NM(1682), SITE(49722))})); t77938->push(listed({Value(18.0), get(get(G.S36_4984, NM(557), SITE(49723)), NM(1824), SITE(49724))})); t77938->push(listed({Value(25.0), Value(((equal(get(G.S36_4984, NM(988), SITE(49727)), TX(2058)) || G.airless_4992) ? 0.0 : ({ Value t77941 = get(get(G.S36_4984, NM(557), SITE(49725)), NM(237), SITE(49726)); (num(t77941) * num(G.thin_4993)); })))})); t77938->push(listed({Value(45.0), (equal(get(G.S36_4984, NM(988), SITE(49730)), TX(2058)) ? Value(0.0) : get(get(G.S36_4984, NM(557), SITE(49728)), NM(385), SITE(49729)))})); t77938->push(listed({Value(84.0), Value(equal(get(G.S36_4984, NM(988), SITE(49731)), TX(2058)))})); t77938->push(listed({Value(85.0), get(get(G.S36_4984, NM(557), SITE(49732)), NM(385), SITE(49733))})); t77938->push(listed({Value(80.0), get(get(G.S36_4984, NM(557), SITE(49734)), NM(57), SITE(49735))})); t77938->push(listed({Value(81.0), get(get(G.S36_4984, NM(557), SITE(49736)), NM(57), SITE(49737))})); t77938->push(listed({Value(82.0), get(get(G.S36_4984, NM(557), SITE(49738)), NM(753), SITE(49739))})); t77938->push(listed({Value(98.0), (equal(get(G.S36_4984, NM(988), SITE(49742)), TX(2058)) ? Value(0.0) : get(get(G.S36_4984, NM(557), SITE(49740)), NM(90), SITE(49741)))})); t77938->push(listed({Value(79.0), Value((G.airless_4992 ? 0.0 : ({ Value t77942 = get(get(G.S36_4984, NM(557), SITE(49743)), NM(390), SITE(49744)); (num(t77942) * num(G.thin_4993)); })))})); t77938->push(listed({Value(87.0), Value(G.aside4_4990)})); t77938->push(listed({Value(78.0), get(get(G.S36_4984, NM(557), SITE(49745)), NM(2016), SITE(49746))})); t77938->push(listed({Value(21.0), (truthy(({ const Value t77944 = ({ const Value t77943 = call(G.racing_5001, undefined, nullptr, uint32_t(0)); !truthy(t77943) ? t77943 : get(get(G.S36_4984, NM(2193), SITE(49749)), NM(2192), SITE(49750)); }); !truthy(t77944) ? t77944 : Value(!truthy(get(G.stand6_4967, NM(1765), SITE(49751)))); })) ? get(get(G.S36_4984, NM(557), SITE(49747)), NM(2192), SITE(49748)) : Value(0.0))})); t77938->push(listed({Value(22.0), (truthy(call(G.racing_5001, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_4984, NM(557), SITE(49752)), NM(2194), SITE(49753)) : Value(0.0))})); t77938->push(listed({Value(4.0), (truthy(({ const bool t77945 = G.afoot_4991; t77945 ? Value(t77945) : get(G.host3_4965, NM(1747), SITE(49755)); })) ? Value(0.0) : get(G.S36_4984, NM(692), SITE(49754)))})); t77938->push(listed({Value(5.0), get(G.S36_4984, NM(2189), SITE(49756))})); t77938->push(listed({Value(2.0), Value((truthy(get(G.S36_4984, NM(2181), SITE(49757))) ? 1.0 : 0.0))})); t77938->push(listed({Value(12.0), get(get(get(G.S36_4984, NM(898), SITE(49758)), NM(1983), SITE(49759)), NM(1918), SITE(49760))})); Value{t77938}; }); ({ const Value t77947[] = {Value(function(w5386, "", 1, {}, 2))}; invoke(t77946, NM(12), SITE(49761), t77947, uint32_t(1)); }); });
return undefined;
}
Value w5385(const Call& c) { (void)c;  return Value(f5385()); }
// hushed 156559
Value f5387() { Globals& G = *now_; 
Value own8_37867 = get(get(G.S36_4984, NM(557), SITE(49764)), NM(1115), SITE(49765));
{ Box* n3_37868 = box(Value(1.0));
for (bool t77954 = false;; t77954 = true) { if (t77954) { n3_37868 = box(n3_37868->v); (n3_37868->v = Value((num(n3_37868->v) + 1.0)));
 } if (!less(n3_37868->v, Value(6.0), 0)) break;
(void)({ const Value t77955[] = {Value(function(w5388, "", 0, {own8_37867, Value(reinterpret_cast<uint64_t>(n3_37868), 0)}, 2)), Value((num(n3_37868->v) * 22.0))}; call(global(NM(999), SITE(49766)), undefined, t77955, uint32_t(2)); });
} }
(void)({ const Value t77956[] = {G.sets_6172, Value(140.0)}; call(global(NM(999), SITE(49767)), undefined, t77956, uint32_t(2)); });
return undefined;
}
// endTrial 156564
Value f5389(Value stop2_37869) { Globals& G = *now_; 
if (!truthy(G.trial_5005)) {
return undefined;
}
(void)({ const Value t77960[] = {G.trial_5005}; call(global(NM(2196), SITE(49769)), undefined, t77960, uint32_t(1)); });
(void)(G.trial_5005 = Value(0.0));
(void)({ const Value t77961 = G.host3_4965; ({ const Value t77962[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t77961, NM(2174), SITE(49770), t77962, uint32_t(2)); }); });
(void)({ const Value t77963 = G.host3_4965; ({ const Value t77964[] = {TX(4356), made(SHAPE(954), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t77963, NM(2174), SITE(49771), t77964, uint32_t(2)); }); });
if (truthy(stop2_37869)) {
(void)({ const Value t77965 = G.host3_4965; ({ const Value t77966[] = {TX(4354), made(SHAPE(55), {Value(false)})}; invoke(t77965, NM(2174), SITE(49772), t77966, uint32_t(2)); }); });
}
return undefined;
}
// setLevel 157514
Value f5416(Value n3_37967, Value all6_37968) { Globals& G = *now_; 
if (truthy(get(G.S36_4984, NM(2158), SITE(50156)))) {
return undefined;
}
Value l_37969 = element(G.LEVELS3_3523, n3_37967); Value keep4_37970 = (truthy(all6_37968) ? Value(object()) : ({ const Value t78326 = global(NM(2), SITE(50157)); ({ const Value t78327[] = {({ const Value t78328 = get(l_37969, NM(445), SITE(50158)); ({ const Value t78329[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t78328, NM(41), SITE(50159), t78329, uint32_t(1)); }); })}; invoke(t78326, NM(1053), SITE(50160), t78327, uint32_t(1)); }); }));
(void)({ const Value t78330 = n3_37967; set(G.S36_4984, NM(395), t78330, SITE(50161)); t78330; });
(void)({ Value t78333 = G.S36_4984; ({ const Value t78332 = ({ Obj* t78331 = object(2); copyInto(t78331, get(l_37969, NM(150), SITE(50162))); copyInto(t78331, keep4_37970); Value{t78331}; }); set(t78333, NM(2184), t78332, SITE(50163)); t78332; }); });
(void)({ const double t78334 = 0.0; set(G.S36_4984, NM(2228), Value(t78334), SITE(50164)); t78334; });
(void)({ const Value t78335 = G.store4_3941; ({ const Value t78336[] = {TX(4435), Value(0.0)}; invoke(t78335, NM(150), SITE(50165), t78336, uint32_t(2)); }); });
(void)f5413(undefined);
return undefined;
}
Value w5416(const Call& c) { (void)c;  return Value(f5416(c[0], c[1])); }
// function 80
Value w5474(const Call& c) { (void)c;     Value q2_38114 = c[0]; 
return ({ const Value t79437 = ({ const Value t79434 = ({ Value t79429; t79429 = ({ const Value t79430 = q2_38114; if (t79430.none()) goto L79428; get(t79430, NM(1458), SITE(51399)); }); L79428: t79429; }); truthy(t79434) ? t79434 : ({ Value t79432; t79432 = ({ const Value t79433 = q2_38114; if (t79433.none()) goto L79431; get(t79433, NM(2314), SITE(51400)); }); L79431: t79432; }); }); truthy(t79437) ? t79437 : (equal(Value(kindOf(q2_38114)), TX(193)) ? ({ const Value t79435 = global(NM(2315), SITE(51401)); ({ const Value t79436[] = {q2_38114}; invoke(t79435, NM(2316), SITE(51402), t79436, uint32_t(1)); }); }) : Value(toStr(q2_38114))); });
}
// function 95
Value w5481(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t79461 = self; invoke(t79461, NM(195), SITE(51423), nullptr, uint32_t(0)); });
(void)({ const Value t79462 = self; ({ const Value t79463[] = {Value(true)}; invoke(t79462, NM(2174), SITE(51424), t79463, uint32_t(1)); }); });
return undefined;
}
// step 384
Value w5521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_38226 = c[0]; Value dt_38227 = c[1]; 
if (truthy(({ Value t79810; t79810 = ({ const Value t79811 = q2_38226; if (t79811.none()) goto L79809; get(t79811, NM(2356), SITE(51769)); }); L79809: t79810; }))) {
(void)({ const Value t79812 = self; ({ const Value t79813[] = {get(q2_38226, NM(2356), SITE(51770))}; invoke(t79812, NM(935), SITE(51771), t79813, uint32_t(1)); }); });
}
if (less(get(self, NM(37), SITE(51772)), Value(0.0), 1)) {
{
(void)({ const Value t79814 = self; const Value t79816 = get(t79814, NM(37), SITE(51773)); const double t79817 = (num(t79816) - num(dt_38227)); set(t79814, NM(37), Value(t79817), SITE(51774)); t79817; });
if (truthy(({ Value t79819; t79819 = ({ const Value t79820 = q2_38226; if (t79820.none()) goto L79818; get(t79820, NM(506), SITE(51775)); }); L79818: t79819; }))) {
(void)({ const double t79821 = 0.0; set(self, NM(37), Value(t79821), SITE(51776)); t79821; });
} else {
return made(SHAPE(983), {Value(true), Value(0.0), get(self, NM(2356), SITE(51777)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t79823 = ({ const bool t79822 = !truthy(q2_38226); t79822 ? Value(t79822) : get(q2_38226, NM(171), SITE(51778)); }); truthy(t79823) ? t79823 : Value(!truthy(get(q2_38226, NM(506), SITE(51779)))); }))) {
{
if (truthy(({ const Value t79824 = get(self, NM(93), SITE(51780)); truthy(t79824) ? t79824 : get(self, NM(107), SITE(51781)); }))) {
(void)({ const Value t79825 = self; invoke(t79825, NM(820), SITE(51782), nullptr, uint32_t(0)); });
}
return made(SHAPE(983), {Value(false), Value((truthy(({ Value t79827; t79827 = ({ const Value t79828 = q2_38226; if (t79828.none()) goto L79826; get(t79828, NM(171), SITE(51783)); }); L79826: t79827; })) ? 1.0 : 0.0)), TX(26), Value(false), Value(false)});
}
}
(void)({ const Value t79829 = self; const Value t79831 = get(t79829, NM(93), SITE(51784)); const Value t79832 = add(t79831, dt_38227); set(t79829, NM(93), t79832, SITE(51785)); t79832; });
Value l_38228 = get(q2_38226, NM(506), SITE(51786)); double k_38229 = ({ Value t79837 = ({ const Value t79833 = l_38228; ({ const Value t79834[] = {Value(function(w5522, "", 2, {}, 2)), Value(0.0)}; invoke(t79833, NM(473), SITE(51787), t79834, uint32_t(2)); }); }); (num(t79837) / num(({ const Value t79835 = l_38228; ({ const Value t79836[] = {Value(function(w5523, "", 2, {}, 2)), Value(0.0)}; invoke(t79835, NM(473), SITE(51788), t79836, uint32_t(2)); }); }))); });
if (less(Value(k_38229), add(get(self, NM(107), SITE(51789)), Value(0.0001)), 1)) {
{
(void)({ const double t79838 = Jmin(1.0, k_38229); set(self, NM(107), Value(t79838), SITE(51790)); t79838; });
(void)({ const double t79839 = 0.0; set(self, NM(497), Value(t79839), SITE(51791)); t79839; });
}
} else {
(void)({ const Value t79840 = self; const Value t79842 = get(t79840, NM(497), SITE(51792)); const Value t79843 = add(t79842, dt_38227); set(t79840, NM(497), t79843, SITE(51793)); t79843; });
}
Value i_38230 = ({ const Value t79844 = l_38228; ({ const Value t79845[] = {Value(function(w5524, "", 1, {}, 2))}; invoke(t79844, NM(475), SITE(51794), t79845, uint32_t(1)); }); });
if (less(i_38230, Value(0.0), 0)) {
(void)(i_38230 = Value((num(lengthOf(l_38228, SITE(51795))) - 1.0)));
}
(void)({ const double t79848 = ({ Value t79847 = get(self, NM(1476), SITE(51796)); Jmax(num(t79847), ({ Value t79846 = i_38230; Jmin(num(t79846), (num(lengthOf(l_38228, SITE(51797))) - 1.0)); })); }); set(self, NM(1476), Value(t79848), SITE(51798)); t79848; });
(void)({ const Value t79853 = ({ const Value t79852 = ({ Value t79850; t79850 = ({ const Value t79851 = element(l_38228, get(self, NM(1476), SITE(51799))); if (t79851.none()) goto L79849; element(t79851, 0.0); }); L79849: t79850; }); truthy(t79852) ? t79852 : TX(26); }); set(self, NM(60), t79853, SITE(51800)); t79853; });
if ((({ Value t79854 = get(self, NM(93), SITE(51801)); less(t79854, Value(G.LATE_18), 1); }) && less(get(self, NM(107), SITE(51802)), Value(0.999), 0))) {
(void)({ const bool t79855 = true; set(self, NM(1003), Value(t79855), SITE(51803)); t79855; });
}
return made(SHAPE(984), {get(self, NM(1003), SITE(51804)), get(self, NM(107), SITE(51805)), get(self, NM(60), SITE(51806)), Value(false), Value(true), Value(({ Value t79856 = get(self, NM(497), SITE(51807)); less(t79856, Value(G.GIVE_UP_19), 1); }))});
}
// constructor 1572
Value w5628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38831 = c[0]; 
(void)({ const Value t81167 = ({ const Value t81166[] = {el2_38831}; construct(G.Surface_129, t81166, uint32_t(1)); }); set(self, NM(81), t81167, SITE(52948)); t81167; });
(void)({ const Value t81168 = Value(object()); set(self, NM(2409), t81168, SITE(52949)); t81168; });
(void)({ const Value t81169 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81169, SITE(52950)); t81169; });
return self;
}
// classics 2053
Value w5706(const Call& c) { (void)c;     const Value t81841 = c[0]; needObject(t81841); Value clk2_39174 = get(t81841, NM(2420), SITE(53520)); Value mix39_39175 = get(t81841, NM(557), SITE(53521)); Value clamp50_39176 = get(t81841, NM(1448), SITE(53522)); Value oilP2_39177 = get(t81841, NM(2421), SITE(53523)); Value oilT2_39178 = get(t81841, NM(2179), SITE(53524)); Value water5_39179 = get(t81841, NM(1439), SITE(53525)); Value fuel2_39180 = get(t81841, NM(414), SITE(53526)); Value press3_39181 = get(t81841, NM(1978), SITE(53527)); Value volt2_39182 = get(t81841, NM(2422), SITE(53528)); Value num22_39183 = get(t81841, NM(2423), SITE(53529)); Value TAU84_39184 = get(t81841, NM(2424), SITE(53530)); Value U2_39185 = get(t81841, NM(824), SITE(53531)); 
Value DIN3_39186 = made(SHAPE(997), {Value(0.56), Value(0.13), Value(0.9)}); Value SANS3_39187 = made(SHAPE(997), {Value(0.6), Value(0.15), Value(1.0)}); Value TALL9_39188 = made(SHAPE(997), {Value(0.48), Value(0.16), Value(0.8)}); Value LEAN4_39189 = ({ Obj* t81842 = object(2); copyInto(t81842, SANS3_39187); t81842->put(NM(2425), Value(0.14)); Value{t81842}; }); Value ITAL_39190 = made(SHAPE(997), {Value(0.56), Value(0.12), Value(0.95)}); Value SOFT7_39191 = made(SHAPE(998), {Value(0.6), Value(0.13), Value(1.0), TX(70)}); Value WIDE12_39192 = made(SHAPE(997), {Value(0.74), Value(0.13), Value(0.5)}); Value LEAN0_39193 = made(SHAPE(999), {Value(0.52), Value(0.14), Value(0.9), Value(0.2)});


Value W0_39197 = TX(4752); double PI42_39198 = (M_PI / 4.0);

Value figured_39202 = Value(function(w5713, "figured", 6, {SANS3_39187, clk2_39174, mix39_39175, U2_39185}, 2));

return listed({made(SHAPE(1000), {Value(1.5), TX(2987), TX(4753), made(SHAPE(1001), {Value((-69.0)), Value(27.0), Value(58.0), Value((-128.0)), Value(128.0)}), Value(function(w5716, "back", 3, {DIN3_39186, U2_39185, figured_39202, LEAN0_39193}, 0)), Value(function(w5717, "live", 4, {fuel2_39180, oilP2_39177, water5_39179, num22_39183, clk2_39174, SOFT7_39191, clamp50_39176, U2_39185}, 0))}), made(SHAPE(1002), {Value(1.56), TX(2987), TX(4754), Value(function(w5719, "max", 1, {}, 2)), made(SHAPE(1003), {Value((-56.0)), Value(0.0), Value(86.0), Value((-140.0)), Value(118.0), Value(function(w5720, "bend", 1, {}, 2))}), Value(function(w5721, "back", 3, {LEAN4_39189}, 0)), Value(function(w5722, "live", 4, {clamp50_39176, press3_39181, U2_39185, oilT2_39178, oilP2_39177, water5_39179}, 0))}), made(SHAPE(1004), {Value(1.62), TX(2987), TX(4753), made(SHAPE(1001), {Value(90.0), Value((-14.0)), Value(58.0), Value((-126.0)), Value(126.0)}), TX(4755), Value(function(w5724, "back", 3, {DIN3_39186, U2_39185, clk2_39174, figured_39202, LEAN0_39193}, 0)), Value(function(w5725, "live", 4, {fuel2_39180, water5_39179, DIN3_39186, num22_39183, U2_39185, clk2_39174, clamp50_39176}, 0))}), made(SHAPE(1005), {Value(1.46), TX(2987), TX(4756), TX(4753), Value(function(w5726, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-40.0)), Value(0.0), Value(84.0), Value((-140.0)), Value(128.0)}), listed({listed({Value(72.0), Value((-63.0))}), listed({Value(118.0), Value((-46.0))}), listed({Value(96.0), Value((-5.0))}), listed({Value(71.0), Value(47.0)}), listed({Value(118.0), Value(37.0)})}), Value(function(w5727, "back", 2, {ITAL_39190}, 0)), Value(function(w5729, "live", 4, {oilT2_39178, water5_39179, fuel2_39180, oilP2_39177, volt2_39182, ITAL_39190}, 0))}), made(SHAPE(1000), {Value(1.5), TX(2987), TX(4754), made(SHAPE(1001), {Value((-68.0)), Value((-12.0)), Value(62.0), Value((-132.0)), Value(118.0)}), Value(function(w5731, "back", 3, {TALL9_39188, U2_39185, figured_39202, LEAN0_39193}, 0)), Value(function(w5733, "live", 4, {press3_39181, oilP2_39177, water5_39179, fuel2_39180, clamp50_39176, TALL9_39188, num22_39183, clk2_39174, U2_39185}, 0))}), made(SHAPE(1006), {Value(1.66), TX(2987), TX(4753), made(SHAPE(1001), {Value(0.0), Value((-8.0)), Value(70.0), Value((-135.0)), Value(120.0)}), listed({listed({Value((-101.0)), Value((-38.0))}), listed({Value((-101.0)), Value(12.0)}), listed({Value((-139.0)), Value((-38.0))}), listed({Value((-139.0)), Value(12.0)}), listed({Value(101.0), Value((-38.0))}), listed({Value(139.0), Value((-38.0))})}), Value(function(w5735, "back", 3, {ITAL_39190}, 0)), Value(function(w5737, "live", 4, {water5_39179, oilP2_39177, fuel2_39180, oilT2_39178, volt2_39182, num22_39183, ITAL_39190}, 0))}), made(SHAPE(1007), {Value(1.44), TX(2987), TX(4753), Value(1000.0), made(SHAPE(1001), {Value((-34.0)), Value((-14.0)), Value(66.0), Value((-118.0)), Value(118.0)}), Value(function(w5739, "back", 2, {SOFT7_39191, clk2_39174}, 0)), Value(function(w5740, "live", 4, {fuel2_39180, clk2_39174, clamp50_39176, volt2_39182, SOFT7_39191}, 0))}), made(SHAPE(1008), {Value(1.62), TX(2987), TX(4757), made(SHAPE(1001), {Value(60.0), Value((-14.0)), Value(55.0), Value((-112.0)), Value(112.0)}), listed({Value((-135.0)), Value(135.0)}), Value(function(w5741, "back", 3, {DIN3_39186, U2_39185, clk2_39174, figured_39202, LEAN0_39193}, 0)), Value(function(w5742, "live", 4, {fuel2_39180, water5_39179, clk2_39174, clamp50_39176, num22_39183, DIN3_39186, U2_39185}, 0))}), made(SHAPE(1009), {Value(1.62), TX(2987), TX(4754), made(SHAPE(1001), {Value(97.0), Value((-38.0)), Value(52.0), Value((-124.0)), Value(124.0)}), listed({listed({Value((-62.0)), TX(4758)}), listed({Value(0.0), TX(4759)}), listed({Value(62.0), TX(4760)})}), Value(function(w5743, "back", 3, {SANS3_39187, U2_39185, clk2_39174, figured_39202, LEAN0_39193}, 0)), Value(function(w5745, "live", 4, {clk2_39174, clamp50_39176, water5_39179, fuel2_39180, oilP2_39177, oilT2_39178, volt2_39182, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1002), {Value(1.5), TX(2987), TX(2798), Value(function(w5747, "max", 0, {}, 2)), made(SHAPE(1001), {Value(0.0), Value((-2.0)), Value(78.0), Value((-220.0)), Value(88.0)}), Value(function(w5748, "back", 3, {TAU84_39184}, 0)), Value(function(w5749, "live", 4, {U2_39185, oilT2_39178, water5_39179, fuel2_39180, clamp50_39176, num22_39183}, 0))}), made(SHAPE(1010), {Value(1.56), TX(2987), TX(4754), Value(1000.0), made(SHAPE(1001), {Value(0.0), Value((-34.0)), Value(58.0), Value((-128.0)), Value(128.0)}), TX(4761), Value(function(w5751, "back", 3, {SANS3_39187, U2_39185, clk2_39174, figured_39202, LEAN0_39193}, 0)), Value(function(w5752, "live", 4, {clk2_39174, clamp50_39176, fuel2_39180, water5_39179, oilP2_39177, volt2_39182, U2_39185, num22_39183, SANS3_39187}, 0))}), made(SHAPE(1011), {Value(1.6), TX(2987), TX(4753), Value(1000.0), made(SHAPE(1001), {Value((-89.0)), Value((-4.0)), Value(58.0), Value((-126.0)), Value(126.0)}), Value(113.0), Value(function(w5753, "back", 3, {LEAN4_39189, U2_39185, clk2_39174, figured_39202, LEAN0_39193}, 0)), Value(function(w5755, "live", 4, {clk2_39174, clamp50_39176, water5_39179, fuel2_39180, LEAN4_39189, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1012), {Value(1.96), TX(2987), TX(4753), Value(function(w5756, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-110.0)), Value(2.0), Value(64.0), Value((-125.0)), Value(125.0)}), listed({listed({Value(110.0), Value((-44.0)), TX(4762)}), listed({Value(154.0), Value((-44.0)), TX(4763)}), listed({Value(110.0), Value(22.0), TX(3549)}), listed({Value(154.0), Value(22.0), TX(4764)})}), Value(function(w5757, "back", 3, {TALL9_39188, TAU84_39184, U2_39185, figured_39202, LEAN0_39193}, 0)), Value(function(w5758, "live", 4, {fuel2_39180, water5_39179, oilP2_39177, clamp50_39176, TAU84_39184, clk2_39174, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.9), TX(2987), TX(4754), Value(100.0), Value(function(w5760, "max", 1, {}, 2)), made(SHAPE(1001), {Value(40.0), Value((-6.0)), Value(56.0), Value((-132.0)), Value(132.0)}), listed({listed({Value(139.0), Value((-56.0)), TX(4762)}), listed({Value(139.0), Value((-6.0)), TX(4765)}), listed({Value(139.0), Value(44.0), TX(3549)})}), Value(function(w5761, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5764, "live", 4, {fuel2_39180, water5_39179, oilP2_39177, clk2_39174, clamp50_39176, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1014), {Value(1.5), TX(2987), TX(4753), Value(function(w5766, "max", 0, {}, 2)), Value(100.0), made(SHAPE(1001), {Value(70.0), Value((-30.0)), Value(60.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-116.0)), Value(76.0), TX(4766)}), listed({Value((-62.0)), Value(76.0), TX(3549)}), listed({Value(62.0), Value(76.0), TX(4762)}), listed({Value(116.0), Value(76.0), TX(4767)})}), Value(function(w5767, "back", 3, {DIN3_39186, U2_39185, TAU84_39184, figured_39202, LEAN0_39193}, 0)), Value(function(w5768, "live", 4, {water5_39179, oilP2_39177, fuel2_39180, TAU84_39184, clk2_39174, SOFT7_39191, clamp50_39176, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.86), TX(2987), TX(4757), Value(1000.0), Value(function(w5770, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-98.0)), Value(6.0), Value(58.0), Value((-126.0)), Value(126.0)}), listed({listed({Value(125.0), Value((-30.0)), TX(4763), TX(913), TX(1748)}), listed({Value(125.0), Value(48.0), TX(4762), TX(1750), TX(2394)})}), Value(function(w5771, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5772, "live", 4, {water5_39179, fuel2_39180, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(2.0), TX(2987), TX(4757), Value(1000.0), Value(function(w5775, "max", 0, {}, 2)), made(SHAPE(1001), {Value(104.0), Value((-8.0)), Value(58.0), Value((-122.0)), Value(122.0)}), listed({listed({Value((-164.0)), Value(14.0), TX(1750), TX(2394), TX(4762)}), listed({Value((-112.0)), Value(4.0), TX(913), TX(1748), TX(4763)})}), Value(function(w5776, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5777, "live", 4, {fuel2_39180, water5_39179, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1015), {Value(1.46), TX(1823), listed({TX(4768), Value(9.0)}), TX(4757), Value(1000.0), made(SHAPE(1001), {Value(38.0), Value(0.0), Value(82.0), Value((-128.0)), Value(128.0)}), Value(function(w5780, "back", 3, {DIN3_39186, clk2_39174}, 0)), Value(function(w5782, "live", 4, {num22_39183, U2_39185, DIN3_39186, fuel2_39180, water5_39179, clamp50_39176, clk2_39174}, 0))}), made(SHAPE(1016), {Value(1.8), TX(2987), TX(4757), Value(1000.0), Value(function(w5784, "max", 0, {}, 2)), made(SHAPE(1001), {Value(0.0), Value((-8.0)), Value(66.0), Value((-128.0)), Value(128.0)}), listed({Value((-122.0)), Value(8.0), Value(43.0)}), listed({Value(122.0), Value(8.0), Value(43.0)}), Value(function(w5785, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5787, "live", 4, {water5_39179, fuel2_39180, oilP2_39177, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1017), {Value(1.5), TX(2987), TX(2798), Value(1000.0), Value(function(w5790, "max", 0, {}, 2)), made(SHAPE(1001), {Value(0.0), Value((-2.0)), Value(86.0), Value((-140.0)), Value(140.0)}), Value(function(w5791, "back", 3, {LEAN4_39189}, 0)), Value(function(w5792, "live", 4, {water5_39179, fuel2_39180, clamp50_39176, LEAN4_39189, num22_39183, U2_39185}, 0))}), made(SHAPE(1017), {Value(1.7), TX(2987), TX(4753), Value(1000.0), Value(function(w5794, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-48.0)), Value(0.0), Value(82.0), Value((-140.0)), Value(130.0)}), Value(function(w5795, "back", 3, {clk2_39174, SANS3_39187, U2_39185}, 0)), Value(function(w5796, "live", 4, {SANS3_39187, clk2_39174, clamp50_39176}, 0))}), made(SHAPE(1018), {Value(1.68), TX(2987), TX(4757), Value(1000.0), Value(function(w5797, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-76.0)), Value((-12.0)), Value(64.0), Value((-134.0)), Value(134.0)}), listed({Value(78.0), Value((-12.0)), Value(62.0)}), listed({Value(0.0), Value(72.0), Value(196.0), Value(27.0)}), Value(function(w5798, "back", 3, {figured_39202, U2_39185}, 0)), Value(function(w5799, "live", 4, {fuel2_39180, clamp50_39176, water5_39179, clk2_39174, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.9), TX(2987), TX(4757), Value(1000.0), Value(function(w5801, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-66.0)), Value(6.0), Value(54.0), Value((-128.0)), Value(126.0)}), listed({listed({Value((-139.0)), Value(30.0)}), listed({Value(139.0), Value(30.0)}), listed({Value((-17.0)), Value((-66.0))}), listed({Value(17.0), Value((-66.0))})}), Value(function(w5802, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5804, "live", 4, {oilT2_39178, volt2_39182, water5_39179, fuel2_39180, clk2_39174, clamp50_39176, SANS3_39187, U2_39185}, 0))}), made(SHAPE(1016), {Value(1.76), TX(2987), TX(4753), Value(1000.0), Value(function(w5806, "max", 0, {}, 2)), made(SHAPE(1001), {Value(0.0), Value((-4.0)), Value(70.0), Value((-162.0)), Value(118.0)}), listed({Value((-120.0)), Value(14.0), Value(46.0)}), listed({Value(126.0), Value(10.0), Value(48.0)}), Value(function(w5807, "back", 3, {SANS3_39187, figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5808, "live", 4, {clk2_39174, clamp50_39176, fuel2_39180, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.94), TX(2987), TX(4757), Value(1000.0), Value(function(w5810, "max", 1, {}, 2)), made(SHAPE(1001), {Value(58.0), Value(2.0), Value(55.0), Value((-132.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value(6.0)}), listed({Value(146.0), Value(6.0)})}), Value(function(w5811, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5812, "live", 4, {water5_39179, fuel2_39180, oilP2_39177, volt2_39182, clk2_39174, clamp50_39176, press3_39181, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1019), {Value(1.82), TX(2987), TX(4753), Value(1000.0), Value(function(w5815, "max", 1, {}, 2)), made(SHAPE(1001), {Value(76.0), Value(2.0), Value(82.0), Value((-180.0)), Value(90.0)}), listed({listed({Value((-44.0)), Value((-20.0)), TX(4769), TX(4770)}), listed({Value((-44.0)), Value(12.0), TX(4771), TX(4766)}), listed({Value((-44.0)), Value(44.0), TX(4772), TX(3549)})}), Value(function(w5816, "back", 3, {U2_39185, clk2_39174, SANS3_39187}, 0)), Value(function(w5818, "live", 4, {water5_39179, clamp50_39176, clk2_39174}, 0))}), made(SHAPE(1017), {Value(1.74), TX(2987), TX(4753), Value(1000.0), Value(function(w5820, "max", 0, {}, 2)), made(SHAPE(1001), {Value((-66.0)), Value((-2.0)), Value(82.0), Value((-135.0)), Value(135.0)}), Value(function(w5821, "back", 3, {clk2_39174, SANS3_39187, U2_39185}, 0)), Value(function(w5823, "live", 4, {clk2_39174, clamp50_39176}, 0))}), made(SHAPE(1013), {Value(1.92), TX(2987), TX(4757), Value(100.0), Value(function(w5825, "max", 0, {}, 2)), made(SHAPE(1001), {Value(58.0), Value(4.0), Value(55.0), Value((-125.0)), Value(125.0)}), listed({listed({Value((-146.0)), Value((-28.0)), TX(3549), TX(3751), TX(4773), Value(26.0)}), listed({Value((-146.0)), Value(40.0), TX(4766), TX(3751), TX(4774), Value(26.0)}), listed({Value(146.0), Value((-28.0)), TX(3549), TX(33), TX(4775), Value(26.0)}), listed({Value(146.0), Value(40.0), TX(4776), TX(33), TX(4316), Value(26.0)}), listed({Value(0.0), Value(64.0), TX(26), TX(1750), TX(2394), Value(19.0)})}), Value(function(w5826, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5828, "live", 4, {oilT2_39178, water5_39179, oilP2_39177, clamp50_39176, press3_39181, fuel2_39180, clk2_39174, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.98), TX(2987), TX(4757), Value(100.0), Value(function(w5831, "max", 1, {}, 2)), made(SHAPE(1001), {Value(57.0), Value(14.0), Value(53.0), Value((-118.0)), Value(118.0)}), listed({listed({Value((-146.0)), Value((-34.0)), TX(4760), TX(4775), TX(4777), Value(25.0)}), listed({Value((-146.0)), Value(32.0), TX(3549), TX(3751), TX(4773), Value(25.0)}), listed({Value(0.0), Value((-48.0)), TX(26), TX(33), TX(4775), Value(20.0)}), listed({Value(146.0), Value((-34.0)), TX(4766), TX(3751), TX(4774), Value(25.0)}), listed({Value(146.0), Value(32.0), TX(4762), TX(1750), TX(2394), Value(25.0)})}), Value(function(w5832, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5834, "live", 4, {volt2_39182, oilT2_39178, oilP2_39177, water5_39179, fuel2_39180, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1012), {Value(1.98), TX(2987), TX(4757), Value(function(w5837, "max", 0, {}, 2)), made(SHAPE(1001), {Value(74.0), Value(8.0), Value(50.0), Value(90.0), Value(360.0)}), listed({listed({Value(0.0), Value((-22.0)), TX(2808), TX(1686)}), listed({Value((-25.6)), Value(51.0), TX(2393), TX(4778)}), listed({Value(0.0), Value(51.0), TX(17), TX(4316)}), listed({Value(25.6), Value(51.0), TX(4765), TX(4774)}), listed({Value(150.0), Value((-23.0)), TX(4779), TX(4775)}), listed({Value(150.0), Value(37.0), TX(4780), TX(4781)})}), Value(function(w5838, "back", 3, {clk2_39174, U2_39185}, 0)), Value(function(w5841, "live", 4, {clamp50_39176, volt2_39182, fuel2_39180, water5_39179, clk2_39174, SANS3_39187, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.92), TX(2987), TX(4757), Value(1000.0), Value(function(w5843, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-58.0)), Value(6.0), Value(56.0), Value((-140.0)), Value(116.0)}), listed({listed({Value((-146.0)), Value((-26.0)), TX(3549), TX(33), TX(4775)}), listed({Value((-146.0)), Value(40.0), TX(4760), TX(4775), TX(4777)}), listed({Value(146.0), Value((-26.0)), TX(4763), TX(913), TX(1748)}), listed({Value(146.0), Value(40.0), TX(4762), TX(1750), TX(2394)})}), Value(function(w5844, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5845, "live", 4, {oilP2_39177, volt2_39182, water5_39179, fuel2_39180, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.9), TX(2987), TX(4757), Value(1000.0), Value(function(w5848, "max", 1, {}, 2)), made(SHAPE(1001), {Value(54.0), Value(12.0), Value(52.0), Value((-112.0)), Value(112.0)}), listed({listed({Value((-104.0)), Value(64.0), Value(1.0), TX(1750), TX(2394)}), listed({Value(104.0), Value(64.0), Value((-1.0)), TX(913), TX(1748)})}), Value(function(w5849, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5851, "live", 4, {fuel2_39180, water5_39179, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1012), {Value(1.72), TX(2987), TX(4757), Value(function(w5854, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-60.0)), Value(8.0), Value(58.0), Value((-146.0)), Value(146.0)}), listed({listed({Value((-138.0)), Value(34.0), TX(1750), TX(2394)}), listed({Value(138.0), Value(34.0), TX(913), TX(1748)}), listed({Value(0.0), Value((-52.0)), TX(33), TX(4782)})}), Value(function(w5855, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5857, "live", 4, {fuel2_39180, water5_39179, oilP2_39177, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.86), TX(2987), TX(4757), Value(100.0), Value(function(w5860, "max", 1, {}, 2)), made(SHAPE(1001), {Value(56.0), Value((-6.0)), Value(56.0), Value((-126.0)), Value(126.0)}), listed({listed({Value((-136.0)), Value(50.0)}), listed({Value(136.0), Value(50.0)})}), Value(function(w5861, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5863, "live", 4, {water5_39179, fuel2_39180, clk2_39174, clamp50_39176, SANS3_39187, U2_39185}, 0))}), made(SHAPE(1020), {Value(1.72), TX(2987), TX(4757), Value(100.0), made(SHAPE(1001), {Value(60.0), Value((-4.0)), Value(54.0), Value((-106.0)), Value(126.0)}), listed({listed({Value((-133.0)), Value((-40.0))}), listed({Value((-133.0)), Value(28.0)}), listed({Value(133.0), Value((-40.0))}), listed({Value(133.0), Value(28.0)})}), Value(function(w5866, "back", 3, {figured_39202, U2_39185, clk2_39174}, 0)), Value(function(w5868, "live", 4, {oilP2_39177, fuel2_39180, oilT2_39178, water5_39179, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1013), {Value(1.9), TX(2987), TX(4754), Value(1000.0), Value(function(w5871, "max", 1, {}, 2)), made(SHAPE(1001), {Value((-67.0)), Value(6.0), Value(58.0), Value((-139.0)), Value(113.0)}), listed({listed({Value((-180.0)), Value((-38.0)), Value(1.0), TX(4783), TX(4775), TX(2393)}), listed({Value((-180.0)), Value(37.0), Value(1.0), TX(4784), TX(4785), TX(4786)}), listed({Value(180.0), Value((-38.0)), Value((-1.0)), TX(4785), TX(33), TX(3549)}), listed({Value(180.0), Value(37.0), Value((-1.0)), TX(2394), TX(1750), TX(4762)})}), Value(function(w5872, "back", 3, {clk2_39174}, 0)), Value(function(w5874, "live", 4, {volt2_39182, water5_39179, oilP2_39177, fuel2_39180, clk2_39174, clamp50_39176, U2_39185, SOFT7_39191}, 0))}), made(SHAPE(1013), {Value(1.86), TX(2987), TX(4757), Value(1000.0), Value(function(w5877, "max", 1, {}, 2)), made(SHAPE(1001), {Value(62.0), Value(14.0), Value(57.0), Value((-110.0)), Value(110.0)}), listed({listed({Value((-150.0)), Value(30.0), Value(1.0), TX(1750), TX(2394), TX(4762)}), listed({Value(150.0), Value(30.0), Value((-1.0)), TX(913), TX(1748), TX(4763)})}), Value(function(w5878, "back", 3, {clk2_39174, figured_39202, U2_39185}, 0)), Value(function(w5880, "live", 4, {fuel2_39180, water5_39179, clk2_39174, clamp50_39176, SANS3_39187, SOFT7_39191, U2_39185}, 0))}), made(SHAPE(1007), {Value(1.58), TX(2987), TX(4753), Value(1000.0), made(SHAPE(1001), {Value(72.0), Value(8.0), Value(52.0), Value((-132.0)), Value(132.0)}), Value(function(w5883, "back", 3, {figured_39202, SOFT7_39191, U2_39185, Value(PI42_39198)}, 0)), Value(function(w5884, "live", 4, {clamp50_39176, fuel2_39180, W0_39197, SOFT7_39191, clk2_39174, U2_39185}, 0))})});
}
// max 3381
Value w5815(const Call& c) { (void)c;     Value r_39955 = c[0]; 
return Value((std::ceil(((num(r_39955) * 1.1) / 1000.0)) * 1000.0));
}
// pos 6344
Value w6037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41331 = c[0]; Value r_41332 = c[1]; 
Value f3_41333 = ({ const Value t87399[] = {Value((num(r_41332) / num(get(S37_41331, NM(252), SITE(56883)))))}; call(G.clamp3_167, undefined, t87399, uint32_t(1)); });
return listed({add(({ const Value t87400 = self; ({ const Value t87401[] = {f3_41333}; invoke(t87400, NM(76), SITE(56884), t87401, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t87402 = self; ({ const Value t87403[] = {f3_41333}; invoke(t87402, NM(198), SITE(56885), t87403, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// live 6387
Value w6043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41355 = c[0]; Value S37_41356 = c[1]; Value D9_41357 = c[2]; Value v_41358 = c[3]; 
Value t_41359 = get(v_41358, NM(93), SITE(56921)); Value q2_41360 = Value(function(w6044, "q2", 2, {p_41355, self}, 2));
(void)({ const Value t87450[] = {Value(0.0), ({ const Value t87451[] = {t_41359}; call(G.oilP_177, undefined, t87451, uint32_t(1)); })}; call(q2_41360, undefined, t87450, uint32_t(2)); });
(void)({ const Value t87452[] = {Value(1.0), ({ const Value t87453[] = {t_41359}; call(G.water_179, undefined, t87453, uint32_t(1)); })}; call(q2_41360, undefined, t87452, uint32_t(2)); });
(void)({ const Value t87454[] = {Value(5.0), ({ const Value t87455[] = {t_41359, D9_41357}; call(G.fuel_180, undefined, t87455, uint32_t(2)); })}; call(q2_41360, undefined, t87454, uint32_t(2)); });
if (truthy(get(v_41358, NM(171), SITE(56922)))) {
(void)({ const Value t87456 = p_41355; ({ const Value t87457[] = {Value(124.0), Value((-14.0)), Value(4.0), (truthy(get(t_41359, NM(2178), SITE(56923))) ? TX(5794) : TX(5787))}; invoke(t87456, NM(207), SITE(56924), t87457, uint32_t(4)); }); });
}
(void)({ const Value t87458 = p_41355; ({ const Value t87459[] = {get(v_41358, NM(57), SITE(56925)), Value(53.0), Value(0.0), Value(25.0), ({ const Value t87460 = v_41358; ({ const Value t87461[] = {TX(5785), TX(4905)}; invoke(t87460, NM(196), SITE(56926), t87461, uint32_t(2)); }); }), ({ Obj* t87462 = object(2); copyInto(t87462, G.SANS_189); t87462->put(NM(2402), Value(28.0)); Value{t87462}; })}; invoke(t87458, NM(2432), SITE(56927), t87459, uint32_t(6)); }); });
(void)({ const Value t87463 = p_41355; ({ const Value t87464[] = {get(v_41358, NM(867), SITE(56928)), Value(102.0), Value(40.0), Value(22.0), TX(5785), ({ Obj* t87465 = object(2); copyInto(t87465, G.SANS_189); t87465->put(NM(2402), Value(54.0)); Value{t87465}; })}; invoke(t87463, NM(2432), SITE(56929), t87464, uint32_t(6)); }); });
(void)({ const Value t87466 = p_41355; ({ const Value t87467[] = {get(v_41358, NM(2441), SITE(56930)), Value(102.0), Value(61.0), Value(8.6), TX(5788), made(SHAPE(1026), {Value(44.0)})}; invoke(t87466, NM(60), SITE(56931), t87467, uint32_t(6)); }); });
(void)({ const Value t87468 = p_41355; ({ const Value t87469[] = {Value((-62.0)), Value(4.0), ({ const Value t87470 = p_41355; ({ const Value t87471[] = {S37_41356, get(v_41358, NM(28), SITE(56932))}; invoke(t87470, NM(1353), SITE(56933), t87471, uint32_t(2)); }); }), TX(4808), Value(67.0), Value(6.0), TX(5251), Value(13.0)}; invoke(t87468, NM(522), SITE(56934), t87469, uint32_t(8)); }); });
(void)({ const Value t87472 = p_41355; ({ const Value t87473[] = {Value((-62.0)), Value(4.0), Value(12.0), TX(5795)}; invoke(t87472, NM(207), SITE(56935), t87473, uint32_t(4)); }); });
(void)({ const Value t87474 = p_41355; ({ const Value t87475[] = {Value((-62.0)), Value(4.0), Value(12.0), Value(1.0), TX(5790)}; invoke(t87474, NM(306), SITE(56936), t87475, uint32_t(5)); }); });
return undefined;
}
// X 6822
Value w6095(const Call& c) { (void)c;     Value f3_41558 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_41558))));
}
// lineTo 8696
Value w6185(const Call& c) { Globals& G = *now_; (void)c;     Value x_41976 = c[0]; Value y_41977 = c[1]; 
(void)({ const Value t88998[] = {x_41976, y_41977}; call(G.see_287, undefined, t88998, uint32_t(2)); });
(void)f128(x_41976, y_41977);
return undefined;
}
// shores 9050
Value w6225(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_42118 = c[0]; Value X_42119 = c[1]; Value t89220 = c[2]; if (t89220.undef()) t89220 = Value(false); Value on13_42120 = t89220; 
double u_42121 = ({ double t89221 = (num(X_42119) - num(get(b_42118, NM(81), SITE(58276)))); (t89221 / num(get(b_42118, NM(314), SITE(58277)))); }); double a2_42122 = Jmin(1.0, std::fabs(u_42121));
if (((a2_42122 >= 1.0) && !truthy(on13_42120))) {
return null;
}
Value sd_42123 = get(get(self, NM(32), SITE(58278)), NM(72), SITE(58279)); double n3_42124 = double(i32(num(get(b_42118, NM(78), SITE(58280)))) & i32(65535.0));
if (truthy(get(get(b_42118, NM(107), SITE(58281)), NM(304), SITE(58282)))) {
{
double away3_42129 = (1.0 + (4.5 * Jpow(num(({ const Value t89222[] = {Value(a2_42122), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t89222, uint32_t(3)); })), 2.0))); double bend3_42130 = (truthy(get(get(b_42118, NM(107), SITE(58285)), NM(410), SITE(58286))) ? 1.0 : ({ double t89225 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t89223[] = {sd_42123, Value((2640.0 + n3_42124)), Value((num(X_42119) / (num(get(b_42118, NM(173), SITE(58283))) * 1.9)))}; call(G.noise_30, undefined, t89223, uint32_t(3)); }))))); (t89225 + (0.05 * num(({ const Value t89224[] = {sd_42123, Value((2641.0 + n3_42124)), Value((num(X_42119) / (num(get(b_42118, NM(173), SITE(58284))) * 0.5)))}; call(G.noise_30, undefined, t89224, uint32_t(3)); })))); })); double z_42131 = ((num(get(b_42118, NM(173), SITE(58287))) * away3_42129) * bend3_42130);
return listed({Value(z_42131), Value((z_42131 + ({ double t89230 = ({ double t89228 = ({ Value t89226 = get(b_42118, NM(305), SITE(58288)); (num(t89226) - num(get(b_42118, NM(173), SITE(58289)))); }); (t89228 * (truthy(get(get(b_42118, NM(107), SITE(58291)), NM(410), SITE(58292))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t89227[] = {sd_42123, Value((2642.0 + n3_42124)), Value((num(X_42119) / (num(get(b_42118, NM(173), SITE(58290))) * 0.8)))}; call(G.noise_30, undefined, t89227, uint32_t(3)); })))))); }); (t89230 * (1.0 - num(({ const Value t89229[] = {Value(a2_42122), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t89229, uint32_t(3)); })))); })))});
}
}
double v_42125 = (truthy(get(get(b_42118, NM(107), SITE(58293)), NM(410), SITE(58294))) ? (1.0 - num(({ const Value t89231[] = {Value(a2_42122), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t89231, uint32_t(3)); }))) : Jpow((1.0 - (a2_42122 * a2_42122)), 0.42)); double s1_42126 = (90.0 + (num(get(b_42118, NM(173), SITE(58295))) * 0.5)); double p_42127 = (v_42125 * num(({ const Value t89232[] = {Value(({ double t89235 = (0.86 + (0.14 * num(({ const Value t89233[] = {sd_42123, Value((2643.0 + n3_42124)), Value((num(X_42119) / s1_42126))}; call(G.noise_30, undefined, t89233, uint32_t(3)); })))); (t89235 - (0.05 * std::fabs(num(({ const Value t89234[] = {sd_42123, Value((2645.0 + n3_42124)), Value(((num(X_42119) / s1_42126) * 3.3))}; call(G.noise_30, undefined, t89234, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp_25, undefined, t89232, uint32_t(3)); }))); double q2_42128 = (v_42125 * num(({ const Value t89236[] = {Value(({ double t89239 = (0.8 + (0.24 * num(({ const Value t89237[] = {sd_42123, Value((2644.0 + n3_42124)), Value((num(X_42119) / (s1_42126 * 1.3)))}; call(G.noise_30, undefined, t89237, uint32_t(3)); })))); (t89239 + (0.07 * num(({ const Value t89238[] = {sd_42123, Value((2646.0 + n3_42124)), Value(((num(X_42119) / s1_42126) * 3.1))}; call(G.noise_30, undefined, t89238, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp_25, undefined, t89236, uint32_t(3)); })));
return listed({Value(({ Value t89241 = get(b_42118, NM(523), SITE(58296)); (num(t89241) * std::exp(({ double t89240 = (-num(get(b_42118, NM(65), SITE(58297)))); (t89240 * (truthy(get(get(b_42118, NM(107), SITE(58298)), NM(410), SITE(58299))) ? v_42125 : p_42127)); }))); })), Value(({ Value t89243 = get(b_42118, NM(523), SITE(58300)); (num(t89243) * std::exp(({ Value t89242 = get(b_42118, NM(65), SITE(58301)); (num(t89242) * (truthy(get(get(b_42118, NM(107), SITE(58302)), NM(410), SITE(58303))) ? v_42125 : q2_42128)); }))); }))});
}
// r 9709
Value w6274(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42425 = c.fn->held_()[0]; Box* i_42460 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_42464 = c[0]; 
return ({ const Value t90194[] = {get(get(K_42425, NM(90), SITE(58950)), NM(72), SITE(58951)), add(Value(1480.0), e_42464), i_42460->v}; call(G.hash_29, undefined, t90194, uint32_t(3)); });
}
// function 13981
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value K_44555 = c[0]; Value i_44556 = c[1]; Value T4_44557 = c[2]; 
Value P14_44558 = f89(K_44555, T4_44557, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t96244 = T4_44557; ({ const Value t96245[] = {Value(1.0)}; invoke(t96244, NM(97), SITE(62961), t96245, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_44559 = (less(({ const Value t96246 = T4_44557; ({ const Value t96247[] = {Value(2.0)}; invoke(t96246, NM(97), SITE(62962), t96247, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_264 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t96248(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t96250 = T4_44557; ({ const Value t96251[] = {Value(3.0)}; invoke(t96250, NM(97), SITE(62963), t96251, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t96252 = T4_44557; ({ const Value t96253[] = {Value(4.0)}; invoke(t96252, NM(97), SITE(62964), t96253, uint32_t(1)); }); }))))), Value(5.6)})})); t96248.next();) { const Value t96249 = listOf(t96248.now()); Value a2_44560 = element(t96249, 0.0); Value h4_44561 = element(t96249, 1.0); Value w_44562 = element(t96249, 2.0);
{
(void)({ const Value t96254 = P14_44558; ({ const Value t96255[] = {Value((num(a2_44560) - (num(w_44562) / 2.0))), Value(0.0), w_44562, h4_44561, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_44562) * 0.62))}; invoke(t96254, NM(215), SITE(62965), t96255, uint32_t(6)); }); });
(void)({ const Value t96256 = P14_44558; ({ const Value t96257[] = {Value((num(a2_44560) - (num(w_44562) * 0.33))), Value((num(h4_44561) - 3.0)), Value((num(w_44562) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t96256, NM(204), SITE(62966), t96257, uint32_t(6)); }); });
(void)({ const Value t96258 = P14_44558; ({ const Value t96259[] = {a2_44560, add(h4_44561, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96258, NM(217), SITE(62967), t96259, uint32_t(6)); }); });
}
}
(void)({ const Value t96260 = P14_44558; ({ const Value t96261[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t96262 = T4_44557; ({ const Value t96263[] = {Value(4.0)}; invoke(t96262, NM(97), SITE(62968), t96263, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t96260, NM(220), SITE(62969), t96261, uint32_t(7)); }); });
for (Walk t96264(listed({Value(30.0), Value(38.0)})); t96264.next();) { Value a2_44563 = t96264.now();
{
(void)({ const Value t96265 = P14_44558; ({ const Value t96266[] = {a2_44563, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t96265, NM(215), SITE(62970), t96266, uint32_t(5)); }); });
(void)({ const Value t96267 = P14_44558; ({ const Value t96268[] = {add(a2_44563, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t96267, NM(208), SITE(62971), t96268, uint32_t(5)); }); });
}
}
{ double e_44564 = 0.0;
for (; (e_44564 < 6.0); (e_44564 = (e_44564 + 1.0))) {
{
double a2_44565 = ((-62.0) + (e_44564 * 11.4));
(void)({ const Value t96270 = P14_44558; ({ const Value t96271[] = {listed({listed({Value(a2_44565), Value(9.6)}), listed({Value(a2_44565), Value(15.0)}), listed({Value((a2_44565 + 11.4)), Value(9.6)})}), ({ const Value t96272 = P14_44558; ({ const Value t96273[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t96272, NM(209), SITE(62972), t96273, uint32_t(1)); }); })}; invoke(t96270, NM(203), SITE(62973), t96271, uint32_t(2)); }); });
(void)({ const Value t96274 = P14_44558; ({ const Value t96275[] = {Value((a2_44565 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t96274, NM(204), SITE(62974), t96275, uint32_t(6)); }); });
}
} }
(void)({ const Value t96276 = P14_44558; ({ const Value t96277[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_44559}; invoke(t96276, NM(204), SITE(62975), t96277, uint32_t(5)); }); });
(void)({ const Value t96278 = P14_44558; ({ const Value t96279[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_44556, NM(72), SITE(62976)), made(SHAPE(1112), {Value(0.95)})}; invoke(t96278, NM(214), SITE(62977), t96279, uint32_t(10)); }); });
(void)({ const Value t96280 = P14_44558; ({ const Value t96281[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t96280, NM(204), SITE(62978), t96281, uint32_t(5)); }); });
(void)({ const Value t96282 = P14_44558; ({ const Value t96283[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_44559}; invoke(t96282, NM(204), SITE(62979), t96283, uint32_t(5)); }); });
(void)({ const Value t96284 = P14_44558; ({ const Value t96285[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t96284, NM(204), SITE(62980), t96285, uint32_t(5)); }); });
(void)({ const Value t96286 = P14_44558; ({ const Value t96287[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_44556, NM(72), SITE(62981)), Value(2.0))}; invoke(t96286, NM(214), SITE(62982), t96287, uint32_t(9)); }); });
(void)({ const Value t96288 = P14_44558; ({ const Value t96289[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_44557, NM(191), SITE(62983))))))}; invoke(t96288, NM(205), SITE(62984), t96289, uint32_t(3)); }); });
(void)({ const Value t96290 = P14_44558; ({ const Value t96291[] = {({ const Value t96292 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t96293[] = {Value(function(w6569, "", 1, {}, 2))}; invoke(t96292, NM(41), SITE(62985), t96293, uint32_t(1)); }); }), get(P14_44558, NM(196), SITE(62986)), Value(0.6)}; invoke(t96290, NM(205), SITE(62987), t96291, uint32_t(3)); }); });
for (Walk t96294(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t96294.next();) { Value a2_44567 = t96294.now();
(void)({ const Value t96295 = P14_44558; ({ const Value t96296[] = {a2_44567, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t96295, NM(217), SITE(62988), t96296, uint32_t(5)); }); });
}
return undefined;
}
// mind 18468
Value w6833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45790 = c[0]; Value odd3_45791 = c[1]; Value back4_45792 = c[2]; Value town2_45793 = c[3]; 
if (truthy(({ const Value t99150 = ({ const Value t99147 = get(get(self, NM(798), SITE(64790)), NM(2508), SITE(64791)); truthy(t99147) ? t99147 : ({ const Value t99146 = odd3_45791; !truthy(t99146) ? t99146 : get(get(self, NM(798), SITE(64792)), NM(1993), SITE(64793)); }); }); !truthy(t99150) ? t99150 : Value(!truthy(({ const Value t99148 = G.SILENT_594; ({ const Value t99149[] = {get(o_45790, NM(107), SITE(64794))}; invoke(t99148, NM(10), SITE(64795), t99149, uint32_t(1)); }); }))); }))) {
return ({ const Value t99151 = self; ({ const Value t99152[] = {o_45790, odd3_45791}; invoke(t99151, NM(843), SITE(64796), t99152, uint32_t(2)); }); });
}
Value q2_45794 = get(self, NM(1121), SITE(64797)); double p_45795 = ({ double t99154 = ({ Value t99153 = (truthy(odd3_45791) ? get(q2_45794, NM(2509), SITE(64798)) : get(q2_45794, NM(600), SITE(64799))); (num(t99153) * (less(get(o_45790, NM(85), SITE(64800)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t99154 * (truthy(town2_45793) ? 0.5 : 1.0)); });
(void)({ const double t99155 = 0.0; set(o_45790, NM(2510), Value(t99155), SITE(64801)); t99155; });
Value r_45796 = ({ const Value t99156 = self; invoke(t99156, NM(1274), SITE(64802), nullptr, uint32_t(0)); });
if (({ Value t99158 = ({ const Value t99157 = self; invoke(t99157, NM(1274), SITE(64803), nullptr, uint32_t(0)); }); less(t99158, Value((truthy(odd3_45791) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t99160 = (0.7 + (0.5 * num(({ const Value t99159 = self; invoke(t99159, NM(1274), SITE(64804), nullptr, uint32_t(0)); })))); set(o_45790, NM(180), Value(t99160), SITE(64805)); t99160; });
}
if ((less(r_45796, Value(p_45795), 1) || ({ Value t99161 = get(get(self, NM(798), SITE(64806)), NM(94), SITE(64807)); less(t99161, get(self, NM(1971), SITE(64808)), 0); }))) {
return undefined;
}
Value how_45797 = ({ const Value t99162[] = {get(q2_45794, NM(2501), SITE(64809)), ({ const Value t99163 = self; invoke(t99163, NM(1274), SITE(64810), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t99162, uint32_t(2)); });
if (truthy(({ const Value t99167 = ({ const Value t99165 = back4_45792; !truthy(t99165) ? t99165 : Value(({ Value t99164 = how_45797; equal(t99164, Value(G.TAP_598)); })); }); !truthy(t99167) ? t99167 : Value(less(({ const Value t99166 = self; invoke(t99166, NM(1274), SITE(64811), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_45797 = Value(G.SHORT_599));
}
if (truthy(({ const Value t99168 = self; ({ const Value t99169[] = {o_45790, how_45797, (truthy(odd3_45791) ? (truthy(back4_45792) ? TX(6157) : TX(6158)) : TX(48))}; invoke(t99168, NM(2497), SITE(64812), t99169, uint32_t(3)); }); }))) {
{
(void)({ const double t99170 = 1.0; set(o_45790, NM(2510), Value(t99170), SITE(64813)); t99170; });
(void)({ const Value t99175 = ({ Value t99174 = get(get(self, NM(798), SITE(64814)), NM(94), SITE(64815)); add(t99174, ({ Arr* t99171 = array(2); spread(t99171, ({ const Value t99172 = get(q2_45794, NM(433), SITE(64816)); truthy(t99172) ? t99172 : listed({Value(15.0), Value(90.0)}); })); t99171->push(Value(Jpow(num(({ const Value t99173 = self; invoke(t99173, NM(1274), SITE(64817), nullptr, uint32_t(0)); })), 2.2))); const Value t99171r = call(G.mix_26, undefined, t99171->a, uint32_t(t99171->n)); keep(t99171); t99171r; })); }); set(self, NM(1971), t99175, SITE(64818)); t99175; });
}
}
return undefined;
}
// function 19333
Value w6920(const Call& c) { (void)c;   const double u_46173 = num(c.fn->held_()[0]);  Value o2_46181 = c[0]; 
(void)({ const double t100194 = Jmax(num(get(o2_46181, NM(565), SITE(65938))), u_46173); set(o2_46181, NM(565), Value(t100194), SITE(65939)); t100194; });
return undefined;
}
// meet 19658
Value w6950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46312 = c[0]; Value q2_46313 = c[1]; Value W6_46314 = c[2]; Value t100552 = c[3]; if (t100552.undef()) t100552 = Value(1.2); Value pad2_46315 = t100552; 
double d_46316 = ({ Value t100553 = get(q2_46313, NM(81), SITE(66322)); (num(t100553) - num(get(o_46312, NM(81), SITE(66323)))); }); double u_46317 = ({ double t100556 = ({ Value t100554 = get(q2_46313, NM(141), SITE(66324)); (num(t100554) * num(get(q2_46313, NM(85), SITE(66325)))); }); (t100556 - ({ Value t100555 = get(o_46312, NM(141), SITE(66326)); (num(t100555) * num(get(o_46312, NM(85), SITE(66327)))); })); }); Value L2_46318 = add(Value((num(({ Value t100557 = get(q2_46313, NM(11), SITE(66328)); add(t100557, get(o_46312, NM(11), SITE(66329))); })) / 2.0)), pad2_46315);
if ((std::fabs(u_46317) < 0.05)) {
return (less(Value(std::fabs(d_46316)), L2_46318, 0) ? listed({Value(0.0), W6_46314}) : null);
}
Value a2_46319 = Value((((-num(L2_46318)) - d_46316) / u_46317)); Value b_46320 = Value(((num(L2_46318) - d_46316) / u_46317));
if (({ Value t100558 = a2_46319; less(t100558, b_46320, 1); })) {
(void)({ const Value t100559 = listed({b_46320, a2_46319}); const Value t100560 = listOf(t100559); a2_46319 = element(t100560, 0.0); b_46320 = element(t100560, 1.0); t100559; });
}
return ((less(b_46320, Value(0.0), 0) || less(a2_46319, W6_46314, 1)) ? null : listed({Value(Jmax(0.0, num(a2_46319))), Value(Jmin(num(W6_46314), num(b_46320)))}));
}
// function 20499
Value w7024(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_46754 = c[0]; 
return ({ const bool t101791 = !truthy(element(e_46754, 4.0)); t101791 ? Value(t101791) : ({ const Value t101788 = e_46754; const Value t101789 = element(t101788, Value(4.0)); ({ const Value t101790[] = {get(self, NM(907), SITE(67572))}; call(t101789, t101788, t101790, uint32_t(1)); }); }); });
}
// room 20502
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46755 = c[0]; 
Value E2_46756 = get(self, NM(253), SITE(67573));
if (!truthy(E2_46756)) {
return Value((-9.0));
}
bool me_46757 = equal(o_46755, self); Value X_46758 = (me_46757 ? get(self, NM(81), SITE(67574)) : get(o_46755, NM(81), SITE(67575))); Value dir_46759 = (me_46757 ? Value(1.0) : get(o_46755, NM(85), SITE(67576))); double v_46760 = ((num(({ const Value t101792 = get(o_46755, NM(141), SITE(67577)); truthy(t101792) ? t101792 : Value(0.0); })) * num(dir_46759)) * 0.6);
double free4_46761 = 9.0;
{ double k_46763 = 0.0;
for (; (k_46763 < 4.0); (k_46763 = (k_46763 + 1.0))) {
(void)(free4_46761 = ({ double t101796 = free4_46761; Jmin(t101796, num(({ const Value t101794 = E2_46756; ({ const Value t101795[] = {add(X_46758, Value((k_46763 * v_46760))), dir_46759}; invoke(t101794, NM(1109), SITE(67578), t101795, uint32_t(2)); }); }))); }));
} }
Value q2_46762 = ({ const Value t101797 = get(self, NM(32), SITE(67579)); ({ const Value t101798[] = {X_46758}; invoke(t101797, NM(87), SITE(67580), t101798, uint32_t(1)); }); });
return Value(((-Jmax(0.0, ({ Value t101800 = ({ Value t101799 = add(Value(1.9), (less(dir_46759, Value(0.0), 1) ? get(q2_46762, NM(1127), SITE(67581)) : get(q2_46762, NM(305), SITE(67582)))); add(t101799, Value(free4_46761)); }); (num(t101800) - (equal(get(o_46755, NM(107), SITE(67584)), TX(1826)) ? 0.3 : (truthy(get(o_46755, NM(562), SITE(67583))) ? 1.27 : 0.95))); }))) / (me_46757 ? 2.4 : 3.7)));
}
// third 20845
Value w7041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46901 = c[0]; Value v_46902 = c[1]; 
bool over18_46903 = less(get(self, NM(892), SITE(68150)), Value(1.6), 1);
bool slow4_46904 = false; bool block6_46905 = false;
for (Walk t102220(get(self, NM(156), SITE(68151))); t102220.next();) { Value q2_46906 = t102220.now();
{
if (truthy(({ const bool t102221 = less(get(q2_46906, NM(85), SITE(68152)), Value(0.0), 0); t102221 ? Value(t102221) : get(q2_46906, NM(497), SITE(68153)); }))) {
continue;
}
double d_46907 = (num(get(q2_46906, NM(81), SITE(68154))) - num(s2_46901)); double g_46908 = (std::fabs(d_46907) - (num(({ Value t102222 = get(q2_46906, NM(11), SITE(68155)); add(t102222, get(self, NM(11), SITE(68156))); })) / 2.0)); double dv2_46909 = ((d_46907 > 0.0) ? (num(v_46902) - num(get(q2_46906, NM(141), SITE(68157)))) : (num(get(q2_46906, NM(141), SITE(68158))) - num(v_46902)));
if (((less(get(q2_46906, NM(6), SITE(68159)), Value(0.5), 1) && less(get(q2_46906, NM(6), SITE(68160)), Value(1.5), 0)) || equal(get(q2_46906, NM(493), SITE(68161)), Value(1.0)))) {
{
if (((((d_46907 > 0.0) && (dv2_46909 > 0.4)) && (g_46908 < Jmax(13.0, (dv2_46909 * 2.8)))) || (less(get(self, NM(892), SITE(68162)), Value(1.2), 1) && (g_46908 < (3.0 + ((d_46907 < 0.0) ? (0.06 * num(v_46902)) : 0.0)))))) {
(void)(slow4_46904 = true);
}
}
}
if ((less(get(q2_46906, NM(6), SITE(68163)), Value(1.45), 1) || equal(get(q2_46906, NM(493), SITE(68164)), Value(2.0)))) {
{
if ((over18_46903 ? (((d_46907 > 0.0) && (dv2_46909 > 0.0)) && ((g_46908 / dv2_46909) < 1.2)) : ((g_46908 < 2.5) || ((dv2_46909 > 0.0) && ((g_46908 / dv2_46909) < ((d_46907 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block6_46905 = true);
}
}
}
}
}
return Value(((slow4_46904 && !block6_46905) ? 2.0 : 1.0));
}
// head 21776
Value w7132(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.36)}), G.E_682, Value(0.0)});
}
// board 21837
Value w7172(const Call& c) { (void)c;     Value t_47264 = c[0]; 
return made(SHAPE(566), {listed({Value(0.05), Value((-0.3))}), listed({Value(0.1), Value(0.1)}), Value((-0.05))});
}
// gun 21839
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value t_47265 = c[0]; 
return made(SHAPE(1241), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t103233[] = {Value((num(t_47265) * 60.0))}; call(G.sin2_668, undefined, t103233, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t103234[] = {Value((num(t_47265) * 70.0))}; call(G.sin2_668, undefined, t103234, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// verge 25939
Value w7295(const Call& c) { Globals& G = *now_; (void)c;     Value d_47768 = c[0]; 
return ({ const Value t104153[] = {d_47768, Value(G.SIDE2_817)}; call(G.edge_822, undefined, t104153, uint32_t(2)); });
}
// ease3 26155
Value w7321(const Call& c) { Globals& G = *now_; (void)c;     Value x_47845 = c[0]; Value a2_47846 = c[1]; Value b_47847 = c[2]; 
(void)(x_47845 = ({ const Value t104306[] = {Value(({ double t104307 = (num(x_47845) - num(a2_47846)); (t104307 / (num(b_47847) - num(a2_47846))); }))}; call(G.clamp4_863, undefined, t104306, uint32_t(1)); }));
return Value(({ double t104309 = ({ Value t104308 = x_47845; (num(t104308) * num(x_47845)); }); (t104309 * (3.0 - (2.0 * num(x_47845)))); }));
}
// behind 27381
Value w7414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48193 = c[0]; Value i_48194 = c[1]; Value things20_48195 = c[2]; Value m3_48196 = c[3]; 
Value b_48197 = ({ const Value t105706 = self; ({ const Value t105707[] = {g_48193, i_48194, m3_48196}; invoke(t105706, NM(525), SITE(71092), t105707, uint32_t(3)); }); });
return Value(!truthy(({ const Value t105708 = things20_48195; ({ const Value t105709[] = {Value(function(w7415, "", 1, {b_48197}, 2))}; invoke(t105708, NM(8), SITE(71093), t105709, uint32_t(1)); }); })));
}
// function 27780
static Sleeper g7433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_48257 = c.fn->held_()[0]; const Value kind3_48256 = c.fn->held_()[1]; Value S37_48258 = c[0]; 
Value n3_48259 = (equal(Value(kindOf(get(o_48257, NM(86), SITE(71225)))), TX(96)) ? ({ const Value t105847 = o_48257; ({ const Value t105848[] = {S37_48258}; invoke(t105847, NM(86), SITE(71223), t105848, uint32_t(1)); }); }) : ({ const Value t105849 = get(o_48257, NM(86), SITE(71224)); truthy(t105849) ? t105849 : Value(1.0); })); Value s2_48260 = ({ const Value t105850 = S37_48258; ({ const Value t105851[] = {Value((-1.0)), Value(1.0)}; invoke(t105850, NM(887), SITE(71226), t105851, uint32_t(2)); }); }); const Value t105852 = listOf(get(S37_48258, NM(288), SITE(71227))); Value a2_48261 = element(t105852, 0.0); Value b_48262 = element(t105852, 1.0); Value l_48263 = Value(array());
{ double i_48267 = 0.0;
for (; less(Value(i_48267), n3_48259, 0); (i_48267 = (i_48267 + 1.0))) {
{
Value c2_48268 = ({ const Value t105854 = S37_48258; ({ const Value t105855[] = {(truthy(({ const Value t105858 = global(NM(126), SITE(71229)); ({ const Value t105859[] = {kind3_48256}; invoke(t105858, NM(1505), SITE(71230), t105859, uint32_t(1)); }); })) ? ({ const Value t105856 = S37_48258; ({ const Value t105857[] = {kind3_48256}; invoke(t105856, NM(887), SITE(71228), t105857, uint32_t(1)); }); }) : kind3_48256), null, ({ Obj* t105860 = object(5); t105860->put(NM(0), (less(s2_48260, Value(0.0), 1) ? Value(({ double t105863 = (num(a2_48261) - 1.0); (t105863 - ({ double t105862 = i_48267; (t105862 * num(({ const Value t105861 = get(o_48257, NM(267), SITE(71231)); truthy(t105861) ? t105861 : Value(1.2); }))); })); })) : ({ Value t105866 = add(b_48262, Value(1.0)); add(t105866, Value(({ double t105865 = i_48267; (t105865 * num(({ const Value t105864 = get(o_48257, NM(267), SITE(71232)); truthy(t105864) ? t105864 : Value(1.2); }))); }))); }))); t105860->put(NM(74), ({ Value t105869 = get(S37_48258, NM(74), SITE(71233)); add(t105869, ({ const Value t105867 = S37_48258; ({ const Value t105868[] = {Value((-0.25)), Value(0.25)}; invoke(t105867, NM(86), SITE(71234), t105868, uint32_t(2)); }); })); })); t105860->put(NM(107), Value(({ Value t105873 = ({ const Value t105870 = S37_48258; ({ const Value t105871[] = {Value(0.9), Value(1.1)}; invoke(t105870, NM(86), SITE(71235), t105871, uint32_t(2)); }); }); (num(t105873) * (truthy(({ const double t105872 = i_48267; !truthy(t105872) ? Value(t105872) : get(o_48257, NM(803), SITE(71236)); })) ? 0.6 : 1.0)); }))); copyInto(t105860, ({ const Value t105876 = get(o_48257, NM(199), SITE(71237)); !truthy(t105876) ? t105876 : made(SHAPE(474), {({ const Value t105874 = S37_48258; ({ const Value t105875[] = {get(o_48257, NM(199), SITE(71238))}; invoke(t105874, NM(887), SITE(71239), t105875, uint32_t(1)); }); })}); })); copyInto(t105860, ({ const Value t105877 = get(o_48257, NM(723), SITE(71240)); !truthy(t105877) ? t105877 : made(SHAPE(1299), {get(o_48257, NM(723), SITE(71241))}); })); Value{t105860}; })}; invoke(t105854, NM(889), SITE(71242), t105855, uint32_t(3)); }); });
(void)({ const Value t105878 = s2_48260; set(c2_48268, NM(85), t105878, SITE(71243)); t105878; });
(void)({ const Value t105879 = l_48263; ({ const Value t105880[] = {c2_48268}; invoke(t105879, NM(5), SITE(71244), t105880, uint32_t(1)); }); });
}
} }
Value v_48264 = ({ const Value t105881 = get(o_48257, NM(141), SITE(71245)); truthy(t105881) ? t105881 : Value(0.8); }); double gap3_48265 = ({ Value t105885 = ({ const Value t105882 = get(o_48257, NM(267), SITE(71246)); truthy(t105882) ? t105882 : Value(1.1); }); Jmax(num(t105885), ((2.0 * num(({ const Value t105883 = S37_48258; ({ const Value t105884[] = {element(l_48263, 0.0)}; invoke(t105883, NM(314), SITE(71247), t105884, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t105886 = l_48263; ({ const Value t105887[] = {Value(function(w7434, "", 2, {s2_48260, a2_48261, Value(gap3_48265), b_48262}, 2))}; invoke(t105886, NM(12), SITE(71248), t105887, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t105888 = S37_48258; ({ Arr* t105889 = array(1); spread(t105889, ({ const Value t105890 = l_48263; ({ const Value t105891[] = {Value(function(w7435, "", 2, {S37_48258, s2_48260, Value(gap3_48265), v_48264}, 2))}; invoke(t105890, NM(41), SITE(71249), t105891, uint32_t(1)); }); })); const Value t105889r = invoke(t105888, NM(232), SITE(71250), t105889->a, uint32_t(t105889->n)); keep(t105889); t105889r; }); })});
if (truthy(get(o_48257, NM(870), SITE(71251)))) {
(void)({ const Value t105892 = S37_48258; ({ const Value t105893[] = {({ const Value t105894 = S37_48258; ({ const Value t105895[] = {get(o_48257, NM(870), SITE(71252))}; invoke(t105894, NM(887), SITE(71253), t105895, uint32_t(1)); }); }), ({ const Value t105896 = get(o_48257, NM(871), SITE(71254)); truthy(t105896) ? t105896 : Value((-20.0)); }), element(l_48263, 0.0)}; invoke(t105892, NM(870), SITE(71255), t105893, uint32_t(3)); }); });
}
{ double r_48273 = 0.0;
for (; ({ double t105899 = r_48273; less(Value(t105899), ({ const Value t105898 = get(o_48257, NM(882), SITE(71256)); truthy(t105898) ? t105898 : Value(3.0); }), 0); }); (r_48273 = (r_48273 + 1.0))) {
{
(void)(co_await Each{({ const Value t105900 = S37_48258; ({ Arr* t105901 = array(1); spread(t105901, ({ const Value t105902 = l_48263; ({ const Value t105903[] = {Value(function(w7436, "", 1, {S37_48258, v_48264}, 2))}; invoke(t105902, NM(41), SITE(71257), t105903, uint32_t(1)); }); })); const Value t105901r = invoke(t105900, NM(232), SITE(71258), t105901->a, uint32_t(t105901->n)); keep(t105901); t105901r; }); })});
if (truthy(({ const bool t105904 = less(get(get(S37_48258, NM(907), SITE(71259)), NM(915), SITE(71260)), Value(0.5), 1); t105904 ? Value(t105904) : get(get(S37_48258, NM(907), SITE(71261)), NM(753), SITE(71262)); }))) {
{
if (truthy(get(o_48257, NM(870), SITE(71263)))) {
(void)({ const Value t105905 = S37_48258; ({ const Value t105906[] = {({ const Value t105907 = S37_48258; ({ const Value t105908[] = {get(o_48257, NM(870), SITE(71264))}; invoke(t105907, NM(887), SITE(71265), t105908, uint32_t(1)); }); }), ({ const Value t105909 = get(o_48257, NM(871), SITE(71266)); truthy(t105909) ? t105909 : Value((-18.0)); }), element(l_48263, 0.0)}; invoke(t105905, NM(870), SITE(71267), t105906, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_48266 = ({ const bool t105910 = less(get(get(S37_48258, NM(907), SITE(71268)), NM(915), SITE(71269)), Value(0.5), 1); t105910 ? Value(t105910) : get(get(S37_48258, NM(907), SITE(71270)), NM(753), SITE(71271)); });
(void)(co_await Each{({ const Value t105911 = S37_48258; ({ Arr* t105912 = array(1); spread(t105912, ({ const Value t105913 = l_48263; ({ const Value t105914[] = {Value(function(w7438, "", 2, {S37_48258, s2_48260, scared_48266, v_48264}, 2))}; invoke(t105913, NM(41), SITE(71272), t105914, uint32_t(1)); }); })); const Value t105912r = invoke(t105911, NM(232), SITE(71273), t105912->a, uint32_t(t105912->n)); keep(t105912); t105912r; }); })});
co_return undefined;
}
Value w7433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30466
static Sleeper g7473(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48365 = c.fn->held_()[0]; Value S37_48366 = c[0]; 
Value T4_48367 = ({ const Value t106384 = get(S37_48366, NM(839), SITE(71612)); ({ const Value t106385[] = {S37_48366, get(S37_48366, NM(0), SITE(71613))}; invoke(t106384, NM(926), SITE(71614), t106385, uint32_t(2)); }); });
if (!truthy(T4_48367)) {
co_return undefined;
}
Value n3_48368 = (truthy(get(o_48365, NM(86), SITE(71618))) ? ({ const Value t106386 = S37_48366; ({ const Value t106387[] = {get(o_48365, NM(86), SITE(71615))}; invoke(t106386, NM(887), SITE(71616), t106387, uint32_t(1)); }); }) : ({ const Value t106388 = S37_48366; ({ const Value t106389[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t106388, NM(887), SITE(71617), t106389, uint32_t(5)); }); })); Value from3_48369 = ({ const Value t106392 = get(o_48365, NM(127), SITE(71619)); truthy(t106392) ? t106392 : ({ const Value t106390 = S37_48366; ({ const Value t106391[] = {TX(35), TX(32)}; invoke(t106390, NM(887), SITE(71620), t106391, uint32_t(2)); }); }); }); Value Q_48370 = ({ const Value t106393[] = {T4_48367}; call(G.seats_926, undefined, t106393, uint32_t(1)); }); Value l_48371 = ({ const Value t106394 = global(NM(126), SITE(71621)); ({ const Value t106395[] = {made(SHAPE(9), {n3_48368}), Value(function(w7474, "", 2, {S37_48366, o_48365, from3_48369}, 2))}; invoke(t106394, NM(127), SITE(71622), t106395, uint32_t(2)); }); });
if (truthy(({ const Value t106396 = S37_48366; ({ const Value t106397[] = {Value(0.7)}; invoke(t106396, NM(571), SITE(71623), t106397, uint32_t(1)); }); }))) {
{
(void)({ const double t106398 = 1.0; set(element(l_48371, 0.0), NM(117), Value(t106398), SITE(71624)); t106398; });
(void)({ const Value t106399 = TX(364); set(element(l_48371, 0.0), NM(118), t106399, SITE(71625)); t106399; });
}
}
(void)(co_await Each{({ const Value t106400 = S37_48366; ({ Arr* t106401 = array(1); spread(t106401, ({ const Value t106402 = l_48371; ({ const Value t106403[] = {Value(function(w7475, "", 2, {Q_48370}, 2))}; invoke(t106402, NM(41), SITE(71626), t106403, uint32_t(1)); }); })); const Value t106401r = invoke(t106400, NM(232), SITE(71627), t106401->a, uint32_t(t106401->n)); keep(t106401); t106401r; }); })});
Value food_48372 = listed({({ const Value t106404 = S37_48366; ({ const Value t106405[] = {(truthy(get(o_48365, NM(2630), SITE(71628))) ? TX(1281) : TX(308)), add(get(T4_48367, NM(0), SITE(71629)), Value(0.1)), Value((G.TZ_897 - 0.05)), made(SHAPE(193), {Value(0.77), ({ const Value t106406 = S37_48366; ({ const Value t106407[] = {TX(364), TX(810), TX(942)}; invoke(t106406, NM(887), SITE(71630), t106407, uint32_t(3)); }); })})}; invoke(t106404, NM(895), SITE(71631), t106405, uint32_t(4)); }); })});
(void)({ const double t106408 = 0.0; set(element(l_48371, 0.0), NM(117), Value(t106408), SITE(71632)); t106408; });
(void)({ const double t106409 = 0.0; set(element(l_48371, 0.0), NM(433), Value(t106409), SITE(71633)); t106409; });
(void)(co_await Each{({ const Value t106410 = element(l_48371, 0.0); ({ const Value t106411[] = {TX(166), Value(2.0)}; invoke(t106410, NM(890), SITE(71634), t106411, uint32_t(2)); }); })});
(void)({ const Value t106412 = l_48371; ({ const Value t106413[] = {Value(function(w7477, "", 1, {}, 2))}; invoke(t106412, NM(12), SITE(71635), t106413, uint32_t(1)); }); });
(void)({ const Value t106414 = food_48372; ({ const Value t106415[] = {({ const Value t106416 = S37_48366; ({ const Value t106417[] = {({ const Value t106418 = S37_48366; ({ const Value t106419[] = {TX(675), TX(813)}; invoke(t106418, NM(887), SITE(71636), t106419, uint32_t(2)); }); }), Value((num(get(T4_48367, NM(0), SITE(71637))) - 0.3)), Value((G.TZ_897 - 0.07)), made(SHAPE(235), {Value(0.77)})}; invoke(t106416, NM(895), SITE(71638), t106417, uint32_t(4)); }); })}; invoke(t106414, NM(5), SITE(71639), t106415, uint32_t(1)); }); });
Value eat_48373 = ({ const Value t106422 = ({ const Value t106421 = get(o_48365, NM(931), SITE(71640)); truthy(t106421) ? t106421 : ({ Value t106420 = G.FARE_927; element(t106420, get(get(S37_48366, NM(907), SITE(71641)), NM(62), SITE(71642))); }); }); truthy(t106422) ? t106422 : get(G.FARE_927, NM(511), SITE(71643)); });
{ double r_48381 = 0.0;
for (; ({ double t106427 = r_48381; less(Value(t106427), ({ const Value t106424 = S37_48366; ({ const Value t106425[] = {({ const Value t106426 = get(o_48365, NM(930), SITE(71644)); truthy(t106426) ? t106426 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t106424, NM(887), SITE(71645), t106425, uint32_t(1)); }); }), 0); }); (r_48381 = (r_48381 + 1.0))) {
{
(void)(co_await Each{({ const Value t106428 = S37_48366; ({ Arr* t106429 = array(1); spread(t106429, ({ const Value t106430 = l_48371; ({ const Value t106431[] = {Value(function(w7478, "", 1, {S37_48366, eat_48373}, 2))}; invoke(t106430, NM(41), SITE(71646), t106431, uint32_t(1)); }); })); const Value t106429r = invoke(t106428, NM(232), SITE(71647), t106429->a, uint32_t(t106429->n)); keep(t106429); t106429r; }); })});
if (truthy(({ const bool t106434 = less(n3_48368, Value(1.0), 1); !t106434 ? Value(t106434) : ({ const Value t106432 = S37_48366; ({ const Value t106433[] = {Value(0.3)}; invoke(t106432, NM(571), SITE(71648), t106433, uint32_t(1)); }); }); }))) {
(void)({ const Value t106435 = S37_48366; ({ const Value t106436[] = {({ const Value t106437 = S37_48366; ({ const Value t106438[] = {TX(713), TX(1015)}; invoke(t106437, NM(887), SITE(71649), t106438, uint32_t(2)); }); }), Value((-23.0)), element(l_48371, 0.0)}; invoke(t106435, NM(870), SITE(71650), t106436, uint32_t(3)); }); });
}
if (truthy(({ const Value t106439 = S37_48366; ({ const Value t106440[] = {Value(0.08)}; invoke(t106439, NM(571), SITE(71651), t106440, uint32_t(1)); }); }))) {
(void)({ const Value t106441 = S37_48366; ({ const Value t106442[] = {TX(917), Value((-25.0)), element(l_48371, 0.0)}; invoke(t106441, NM(870), SITE(71652), t106442, uint32_t(3)); }); });
}
if (truthy(({ const Value t106445 = get(o_48365, NM(932), SITE(71653)); !truthy(t106445) ? t106445 : ({ const Value t106443 = S37_48366; ({ const Value t106444[] = {Value(0.45)}; invoke(t106443, NM(571), SITE(71654), t106444, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106446 = o_48365; ({ const Value t106447[] = {S37_48366, l_48371, T4_48367}; invoke(t106446, NM(932), SITE(71655), t106447, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t106448 = 0.0; set(element(l_48371, 0.0), NM(433), Value(t106448), SITE(71656)); t106448; });
(void)(co_await Each{({ const Value t106449 = element(l_48371, 0.0); ({ const Value t106450[] = {TX(166), Value(2.4)}; invoke(t106449, NM(890), SITE(71657), t106450, uint32_t(2)); }); })});
if (less(n3_48368, Value(1.0), 1)) {
(void)({ Value t106453 = element(l_48371, 0.0); ({ const Value t106452 = ({ const Value t106451 = TX(847); set(element(l_48371, 0.0), NM(84), t106451, SITE(71658)); t106451; }); set(t106453, NM(433), t106452, SITE(71659)); t106452; }); });
}
(void)({ const Value t106454 = food_48372; ({ const Value t106455[] = {Value(function(w7479, "", 1, {}, 2))}; invoke(t106454, NM(12), SITE(71660), t106455, uint32_t(1)); }); });
Value w_48374 = element(l_48371, (num(n3_48368) - 1.0));
(void)({ const double t106456 = 0.0; set(w_48374, NM(433), Value(t106456), SITE(71661)); t106456; });
(void)({ const Value t106457 = TX(48); set(w_48374, NM(84), t106457, SITE(71662)); t106457; });
if (truthy(({ const Value t106458 = S37_48366; ({ const Value t106459[] = {Value(0.65)}; invoke(t106458, NM(571), SITE(71663), t106459, uint32_t(1)); }); }))) {
{
(void)({ const Value t106460 = TX(674); set(w_48374, NM(10), t106460, SITE(71664)); t106460; });
(void)(co_await Each{({ const Value t106461 = w_48374; ({ const Value t106462[] = {Value(G.BIN_900), get(G.Z_938, NM(310), SITE(71665))}; invoke(t106461, NM(886), SITE(71666), t106462, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106463 = w_48374; ({ const Value t106464[] = {TX(916), Value(1.2), made(SHAPE(92), {TX(674)})}; invoke(t106463, NM(890), SITE(71667), t106464, uint32_t(3)); }); })});
(void)({ const Value t106465 = S37_48366; ({ const Value t106466[] = {({ const Value t106467 = S37_48366; ({ const Value t106468[] = {TX(4092), TX(4092), TX(6230)}; invoke(t106467, NM(887), SITE(71668), t106468, uint32_t(3)); }); }), Value((-24.0)), w_48374}; invoke(t106465, NM(870), SITE(71669), t106466, uint32_t(3)); }); });
(void)({ const Value t106469 = ({ 0.0; undefined; }); set(w_48374, NM(10), t106469, SITE(71670)); t106469; });
}
}
(void)({ const Value t106470 = l_48371; ({ const Value t106471[] = {Value(function(w7480, "", 1, {}, 2))}; invoke(t106470, NM(12), SITE(71671), t106471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106472 = S37_48366; ({ Arr* t106473 = array(1); spread(t106473, ({ const Value t106474 = l_48371; ({ const Value t106475[] = {Value(function(w7481, "", 1, {from3_48369}, 2))}; invoke(t106474, NM(41), SITE(71672), t106475, uint32_t(1)); }); })); const Value t106473r = invoke(t106472, NM(232), SITE(71673), t106473->a, uint32_t(t106473->n)); keep(t106473); t106473r; }); })});
co_return undefined;
}
Value w7473(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7473(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32344
static Sleeper g7524(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_48522 = c.fn->held_()[0]; const Value S37_48518 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t107438 = d_48522; ({ const Value t107439[] = {add(element(get(S37_48518, NM(288), SITE(72382)), 1.0), Value(3.0)), get(S37_48518, NM(74), SITE(72383)), made(SHAPE(169), {Value(2.0)})}; invoke(t107438, NM(886), SITE(72384), t107439, uint32_t(3)); }); })});
(void)({ const bool t107440 = true; set(d_48522, NM(896), Value(t107440), SITE(72385)); t107440; });
co_return undefined;
}
Value w7524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32867
static Sleeper g7583(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48676 = c[0]; 
(void)({ const Value t108503 = S37_48676; ({ const Value t108504[] = {TX(920), get(S37_48676, NM(0), SITE(73116)), add(get(S37_48676, NM(74), SITE(73117)), Value(0.05)), made(SHAPE(177), {TX(6253)})}; invoke(t108503, NM(895), SITE(73118), t108504, uint32_t(4)); }); });
Value a2_48677 = ({ const Value t108505 = S37_48676; ({ const Value t108506[] = {TX(665), TX(35)}; invoke(t108505, NM(888), SITE(73119), t108506, uint32_t(2)); }); }); Value b_48678 = ({ const Value t108507 = S37_48676; ({ const Value t108508[] = {TX(665), TX(35)}; invoke(t108507, NM(888), SITE(73120), t108508, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108509 = S37_48676; ({ const Value t108510[] = {({ const Value t108511 = a2_48677; ({ const Value t108512[] = {Value((num(get(S37_48676, NM(0), SITE(73121))) - 0.7)), get(S37_48676, NM(74), SITE(73122))}; invoke(t108511, NM(886), SITE(73123), t108512, uint32_t(2)); }); }), ({ const Value t108513 = b_48678; ({ const Value t108514[] = {add(get(S37_48676, NM(0), SITE(73124)), Value(0.9)), get(S37_48676, NM(74), SITE(73125))}; invoke(t108513, NM(886), SITE(73126), t108514, uint32_t(2)); }); })}; invoke(t108509, NM(232), SITE(73127), t108510, uint32_t(2)); }); })});
(void)({ const Value t108516 = ({ const Value t108515 = TX(1199); set(b_48678, NM(433), t108515, SITE(73128)); t108515; }); set(a2_48677, NM(433), t108516, SITE(73129)); t108516; });
(void)({ const double t108517 = (-1.0); set(b_48678, NM(85), Value(t108517), SITE(73130)); t108517; });
(void)(co_await Each{({ const Value t108518 = S37_48676; ({ const Value t108519[] = {({ const Value t108520 = a2_48677; ({ const Value t108521[] = {TX(1199), ({ const Value t108522 = S37_48676; ({ const Value t108523[] = {Value(20.0), Value(45.0)}; invoke(t108522, NM(86), SITE(73131), t108523, uint32_t(2)); }); })}; invoke(t108520, NM(890), SITE(73132), t108521, uint32_t(2)); }); }), ({ const Value t108524 = b_48678; ({ const Value t108525[] = {TX(1199), Value(20.0)}; invoke(t108524, NM(890), SITE(73133), t108525, uint32_t(2)); }); })}; invoke(t108518, NM(232), SITE(73134), t108519, uint32_t(2)); }); })});
(void)({ const double t108526 = 0.0; set(a2_48677, NM(433), Value(t108526), SITE(73135)); t108526; });
(void)(co_await Each{({ const Value t108527 = a2_48677; ({ const Value t108528[] = {TX(1130), Value(1.4)}; invoke(t108527, NM(890), SITE(73136), t108528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108529 = a2_48677; ({ const Value t108530[] = {TX(452), Value(3.0)}; invoke(t108529, NM(890), SITE(73137), t108530, uint32_t(2)); }); })});
(void)({ const double t108531 = 0.0; set(b_48678, NM(433), Value(t108531), SITE(73138)); t108531; });
(void)(co_await Each{({ const Value t108532 = S37_48676; ({ const Value t108533[] = {({ const Value t108534 = a2_48677; ({ const Value t108535[] = {Value(1.0)}; invoke(t108534, NM(892), SITE(73139), t108535, uint32_t(1)); }); }), ({ const Value t108536 = b_48678; ({ const Value t108537[] = {Value(1.0)}; invoke(t108536, NM(892), SITE(73140), t108537, uint32_t(1)); }); })}; invoke(t108532, NM(232), SITE(73141), t108533, uint32_t(2)); }); })});
co_return undefined;
}
Value w7583(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7583(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 34024
static Sleeper g7641(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t109220 = c[0]; if (t109220.undef()) t109220 = Value(object()); Value o_48898 = t109220; 
Value g_48899 = ({ const Value t109221 = get(get(self, NM(839), SITE(73714)), NM(1370), SITE(73715)); ({ const Value t109222[] = {({ Obj* t109223 = object(3); t109223->put(NM(474), Value(true)); t109223->put(NM(493), TX(1089)); copyInto(t109223, o_48898); Value{t109223}; })}; invoke(t109221, NM(2622), SITE(73716), t109222, uint32_t(1)); }); });
if (!truthy(g_48899)) {
co_return null;
}
(void)({ const Value t109224 = get(self, NM(1363), SITE(73717)); ({ const Value t109225[] = {g_48899}; invoke(t109224, NM(5), SITE(73718), t109225, uint32_t(1)); }); });
(void)({ const Value t109226 = self; set(g_48899, NM(2108), t109226, SITE(73719)); t109226; });
(void)(co_await Each{({ const Value t109227 = self; ({ const Value t109228[] = {Value(function(w7642, "", 0, {g_48899}, 2)), Value(75.0)}; invoke(t109227, NM(903), SITE(73720), t109228, uint32_t(2)); }); })});
if (less(get(g_48899, NM(93), SITE(73721)), Value(0.0), 0)) {
{
(void)({ const bool t109229 = false; set(g_48899, NM(474), Value(t109229), SITE(73722)); t109229; });
co_return null;
}
}
(void)(co_await Each{({ const Value t109230 = self; ({ const Value t109231[] = {Value(0.8)}; invoke(t109230, NM(822), SITE(73723), t109231, uint32_t(1)); }); })});
co_return ({ const Value t109232 = self; ({ const Value t109233[] = {g_48899}; invoke(t109232, NM(2643), SITE(73724), t109233, uint32_t(1)); }); });
}
Value w7641(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7641(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at11 34588
Value w7748(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_49226 = c.fn->held_()[0]; const Value K_49224 = c.fn->held_()[1]; const Value out7_49225 = c.fn->held_()[2];  Value a2_49228 = c[0]; 
if (truthy(({ const Value t110198 = ({ const Value t110196 = ({ const Value t110195 = get(a2_49228, NM(919), SITE(74638)); truthy(t110195) ? t110195 : get(a2_49228, NM(896), SITE(74639)); }); truthy(t110196) ? t110196 : get(a2_49228, NM(404), SITE(74640)); }); truthy(t110198) ? t110198 : ({ const Value t110197 = get(a2_49228, NM(945), SITE(74641)); !truthy(t110197) ? t110197 : Value(less(get(a2_49228, NM(74), SITE(74642)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_49229 = ({ Value t110199 = get(P14_49226, NM(81), SITE(74643)); add(t110199, get(a2_49228, NM(0), SITE(74644))); }); double m3_49230 = ({ Value t110201 = get(K_49224, NM(154), SITE(74645)); (num(t110201) / num(({ Value t110200 = get(a2_49228, NM(74), SITE(74646)); add(t110200, get(K_49224, NM(249), SITE(74647))); }))); }); Value x_49231 = ({ const Value t110202 = K_49224; ({ const Value t110203[] = {X_49229, get(a2_49228, NM(74), SITE(74648))}; invoke(t110202, NM(260), SITE(74649), t110203, uint32_t(2)); }); }); Value y_49232 = ({ const Value t110204 = K_49224; ({ const Value t110205[] = {({ Value t110209 = ({ const Value t110206 = get(K_49224, NM(90), SITE(74650)); ({ const Value t110207[] = {X_49229}; invoke(t110206, NM(338), SITE(74651), t110207, uint32_t(1)); }); }); add(t110209, ({ const Value t110208 = get(a2_49228, NM(603), SITE(74652)); truthy(t110208) ? t110208 : Value(0.0); })); }), get(a2_49228, NM(74), SITE(74653))}; invoke(t110204, NM(261), SITE(74654), t110205, uint32_t(2)); }); });
if ((less(x_49231, Value(({ double t110211 = (num(get(get(K_49224, NM(204), SITE(74655)), NM(0), SITE(74656))) - 60.0); (t110211 - (num(({ const Value t110210 = get(a2_49228, NM(263), SITE(74657)); truthy(t110210) ? t110210 : Value(0.0); })) * m3_49230)); })), 0) || less(x_49231, ({ Value t110213 = add(get(K_49224, NM(264), SITE(74658)), Value(60.0)); add(t110213, Value((num(({ const Value t110212 = get(a2_49228, NM(263), SITE(74659)); truthy(t110212) ? t110212 : Value(0.0); })) * m3_49230))); }), 1))) {
return undefined;
}
(void)({ const Value t110214 = out7_49225; ({ const Value t110215[] = {listed({Value(({ Value t110217 = get(a2_49228, NM(74), SITE(74660)); (num(t110217) - num(({ const Value t110216 = get(a2_49228, NM(2410), SITE(74661)); truthy(t110216) ? t110216 : Value(0.0); }))); })), Value(function(w7749, "", 0, {K_49224, a2_49228, x_49231, y_49232, Value(m3_49230), self}, 2))})}; invoke(t110214, NM(5), SITE(74662), t110215, uint32_t(1)); }); });
return undefined;
}
// ice 35104
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value K_49806 = c[0]; Value a2_49807 = c[1]; Value x_49808 = c[2]; Value y_49809 = c[3]; Value m3_49810 = c[4]; 
return ({ const Value t111014 = ({ const Value t111013[] = {K_49806, a2_49807, x_49808, y_49809, m3_49810}; call(G.pen2_997, undefined, t111013, uint32_t(5)); }); ({ const Value t111015[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t111016 = K_49806; ({ const Value t111017[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t111016, NM(188), SITE(75067), t111017, uint32_t(2)); }); }), Value(false)}; invoke(t111014, NM(204), SITE(75068), t111015, uint32_t(6)); }); });
}
// step 35144
Value w7834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49812 = c[0]; 
double dt_49813 = (({ Value t111030 = get(self, NM(94), SITE(75081)); equal(t111030, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t111029 = get(st4_49812, NM(94), SITE(75079)); (num(t111029) - num(get(self, NM(94), SITE(75080)))); })); bool jump_49814 = (((({ Value t111031 = get(self, NM(94), SITE(75082)); equal(t111031, ({ 0.0; undefined; })); }) || (dt_49813 < 0.0)) || (dt_49813 > 2.0)) || ({ double t111034 = std::fabs(({ double t111033 = ({ Value t111032 = get(st4_49812, NM(81), SITE(75083)); (num(t111032) - num(get(self, NM(81), SITE(75084)))); }); (t111033 - (num(get(st4_49812, NM(141), SITE(75085))) * dt_49813)); })); (t111034 > (60.0 + std::fabs(num(get(st4_49812, NM(141), SITE(75086)))))); }));
(void)({ const Value t111035 = get(st4_49812, NM(94), SITE(75087)); set(self, NM(94), t111035, SITE(75088)); t111035; });
(void)({ const Value t111036 = get(st4_49812, NM(81), SITE(75089)); set(self, NM(81), t111036, SITE(75090)); t111036; });
if (jump_49814) {
{
(void)({ const double t111037 = 0.0; set(get(self, NM(156), SITE(75091)), NM(7), Value(t111037), SITE(75092)); t111037; });
(void)({ const double t111039 = Jmod(std::fabs(({ double t111038 = (Jround(num(get(st4_49812, NM(81), SITE(75093)))) * 13.0); (t111038 + Jround(num(get(st4_49812, NM(94), SITE(75094))))); })), 1000000.0); set(self, NM(86), Value(t111039), SITE(75095)); t111039; });
(void)({ const double t111041 = (4.0 * num(({ const Value t111040 = self; invoke(t111040, NM(1274), SITE(75096), nullptr, uint32_t(0)); }))); set(self, NM(822), Value(t111041), SITE(75097)); t111041; });
if (less(({ const Value t111042 = self; invoke(t111042, NM(1274), SITE(75098), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t111043 = self; ({ const Value t111044[] = {st4_49812, Value(true)}; invoke(t111043, NM(2620), SITE(75099), t111044, uint32_t(2)); }); });
}
}
}
(void)({ const Value t111045 = self; const Value t111047 = get(t111045, NM(822), SITE(75100)); const double t111048 = (num(t111047) - num(({ const Value t111049[] = {Value(dt_49813), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111049, uint32_t(3)); }))); set(t111045, NM(822), Value(t111048), SITE(75101)); t111048; });
if (less(get(self, NM(822), SITE(75102)), Value(0.0), 0)) {
{
(void)({ const Value t111052 = ({ const Value t111050[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t111051 = self; invoke(t111051, NM(1274), SITE(75103), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix_26, undefined, t111050, uint32_t(3)); }); set(self, NM(822), t111052, SITE(75104)); t111052; });
(void)({ const Value t111053 = self; ({ const Value t111054[] = {st4_49812, Value(false)}; invoke(t111053, NM(2620), SITE(75105), t111054, uint32_t(2)); }); });
}
}
{ double i_49815 = (num(lengthOf(get(self, NM(156), SITE(75106)), SITE(75107))) - 1.0);
for (; (i_49815 >= 0.0); (i_49815 = (i_49815 - 1.0))) {
{
Value g_49816 = ({ Value t111056 = get(self, NM(156), SITE(75108)); element(t111056, i_49815); });
(void)({ const Value t111057 = g_49816; const Value t111059 = get(t111057, NM(93), SITE(75109)); const Value t111060 = add(t111059, ({ const Value t111061[] = {Value(dt_49813), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111061, uint32_t(3)); })); set(t111057, NM(93), t111060, SITE(75110)); t111060; });
double blow3_49817 = (equal(get(get(g_49816, NM(956), SITE(75112)), NM(957), SITE(75113)), TX(6326)) ? 0.0 : ((-num(({ const Value t111062 = get(st4_49812, NM(237), SITE(75111)); truthy(t111062) ? t111062 : Value(0.0); }))) / 0.72));
if (less(get(g_49816, NM(93), SITE(75114)), Value(150.0), 1)) {
(void)({ const Value t111063 = g_49816; const Value t111065 = get(t111063, NM(141), SITE(75115)); const double t111066 = (num(t111065) * (1.0 + (0.02 * num(({ const Value t111067[] = {Value(dt_49813), Value(0.0), Value(2.0)}; call(G.clamp_25, undefined, t111067, uint32_t(3)); }))))); set(t111063, NM(141), Value(t111066), SITE(75116)); t111066; });
}
if (truthy(get(get(g_49816, NM(956), SITE(75117)), NM(959), SITE(75118)))) {
{
double c2_49819 = ((({ Value t111068 = get(g_49816, NM(93), SITE(75119)); less(t111068, get(g_49816, NM(404), SITE(75120)), 1); }) && ({ Value t111069 = get(g_49816, NM(93), SITE(75121)); less(t111069, get(g_49816, NM(892), SITE(75122)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t111070 = g_49816; const Value t111072 = get(t111070, NM(99), SITE(75123)); const Value t111073 = add(t111072, ({ const Value t111074[] = {Value((c2_49819 - num(get(g_49816, NM(99), SITE(75124))))), Value(((-dt_49813) * 0.5)), Value((dt_49813 * 0.5))}; call(G.clamp_25, undefined, t111074, uint32_t(3)); })); set(t111070, NM(99), t111073, SITE(75125)); t111073; });
(void)({ const Value t111075 = g_49816; const Value t111077 = get(t111075, NM(76), SITE(75126)); const Value t111078 = add(t111077, Value(((({ double t111080 = ({ Value t111079 = get(g_49816, NM(141), SITE(75127)); (num(t111079) * num(get(g_49816, NM(85), SITE(75128)))); }); (t111080 * (1.0 - num(get(g_49816, NM(99), SITE(75129))))); }) + blow3_49817) * dt_49813))); set(t111075, NM(76), t111078, SITE(75130)); t111078; });
(void)({ const Value t111081 = g_49816; const Value t111083 = get(t111081, NM(100), SITE(75131)); const Value t111084 = add(t111083, Value(({ double t111087 = ({ double t111086 = ({ double t111085 = (num(get(g_49816, NM(99), SITE(75132))) * dt_49813); (t111085 * num(get(g_49816, NM(141), SITE(75133)))); }); (t111086 / num(get(g_49816, NM(65), SITE(75134)))); }); (t111087 * num(get(g_49816, NM(505), SITE(75135)))); }))); set(t111081, NM(100), t111084, SITE(75136)); t111084; });
}
} else {
(void)({ const Value t111088 = g_49816; const Value t111090 = get(t111088, NM(76), SITE(75137)); const Value t111091 = add(t111090, Value((({ double t111095 = (({ Value t111092 = get(g_49816, NM(141), SITE(75138)); (num(t111092) * num(get(g_49816, NM(85), SITE(75139)))); }) + blow3_49817); (t111095 + (truthy(get(get(g_49816, NM(956), SITE(75144)), NM(335), SITE(75145))) ? (4.0 * std::sin(num(({ double t111094 = ({ Value t111093 = get(g_49816, NM(93), SITE(75140)); (num(t111093) * num(get(get(g_49816, NM(956), SITE(75141)), NM(335), SITE(75142)))); }); add(Value(t111094), get(g_49816, NM(2363), SITE(75143))); })))) : 0.0)); }) * dt_49813))); set(t111088, NM(76), t111091, SITE(75146)); t111091; });
}
double x_49818 = ({ double t111097 = ({ Value t111096 = get(g_49816, NM(76), SITE(75147)); (num(t111096) - num(get(st4_49812, NM(81), SITE(75148)))); }); (t111097 / num(get(g_49816, NM(74), SITE(75149)))); });
(void)({ const Value t111098 = g_49816; const Value t111100 = get(t111098, NM(176), SITE(75150)); const Value t111101 = add(t111100, Value((num(get(g_49816, NM(614), SITE(75151))) * dt_49813))); set(t111098, NM(176), t111101, SITE(75152)); t111101; });
if (less(get(g_49816, NM(614), SITE(75153)), Value(0.4), 1)) {
(void)({ const Value t111102 = g_49816; const Value t111104 = get(t111102, NM(614), SITE(75154)); const double t111105 = (num(t111104) - (dt_49813 * 0.25)); set(t111102, NM(614), Value(t111105), SITE(75155)); t111105; });
}
if ((less(Value(x_49818), add(({ Value t111107 = get(st4_49812, NM(264), SITE(75156)); add(t111107, Value(({ Value t111106 = get(g_49816, NM(705), SITE(75157)); (num(t111106) / num(get(g_49816, NM(74), SITE(75158)))); }))); }), Value(1.2)), 1) || (x_49818 < (({ double t111109 = (-num(get(st4_49812, NM(37), SITE(75159)))); (t111109 - ({ Value t111108 = get(g_49816, NM(705), SITE(75160)); (num(t111108) / num(get(g_49816, NM(74), SITE(75161)))); })); }) - 1.2)))) {
(void)({ const Value t111110 = get(self, NM(156), SITE(75162)); ({ const Value t111111[] = {Value(i_49815), Value(1.0)}; invoke(t111110, NM(284), SITE(75163), t111111, uint32_t(2)); }); });
}
}
} }
return self;
}
// tint2 36241
Value w7858(const Call& c) { (void)c;     Value q2_49955 = c[0]; Value f3_49956 = c[1]; Value t111675 = c[2]; if (t111675.undef()) t111675 = Value(object()); Value o_49957 = t111675; 
Value n3_49958 = ({ const Value t111676 = get(o_49957, NM(281), SITE(75575)); !t111676.none() ? t111676 : Value(1.0); }); Value C3_49960 = ({ const Value t111677 = get(o_49957, NM(199), SITE(75576)); truthy(t111677) ? t111677 : get(q2_49955, NM(199), SITE(75577)); });
return made(SHAPE(1349), {f7859(get(C3_49960, NM(154), SITE(75578)), MISSING, f3_49956, n3_49958), f7859(get(C3_49960, NM(154), SITE(75579)), 0.74, f3_49956, n3_49958), f7859(get(C3_49960, NM(755), SITE(75580)), MISSING, f3_49956, n3_49958), f7859(get(C3_49960, NM(156), SITE(75581)), MISSING, f3_49956, n3_49958), f7859(get(C3_49960, NM(156), SITE(75582)), 0.74, f3_49956, n3_49958), f7859(get(C3_49960, NM(155), SITE(75583)), MISSING, f3_49956, n3_49958), f7859(({ const Value t111678 = get(q2_49955, NM(240), SITE(75584)); truthy(t111678) ? t111678 : get(C3_49960, NM(156), SITE(75585)); }), MISSING, f3_49956, n3_49958), f7859(({ const Value t111679 = get(q2_49955, NM(240), SITE(75586)); truthy(t111679) ? t111679 : get(C3_49960, NM(156), SITE(75587)); }), 0.74, f3_49956, n3_49958), get(o_49957, NM(195), SITE(75588))});
}
// knobs 41151
Value w7968(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50461 = c[0]; Value R3_50462 = c[1]; 
double n3_50463 = Jround(((G.TAU21_1091 * num(R3_50462)) / 4.6)); double b_50464 = (num(R3_50462) - 1.5);
Box* l_50465 = box(element(G.TREAD_1116, R3_50462));
if (!truthy(l_50465->v)) {
{
(void)(l_50465->v = ({ Value t112659 = G.TREAD_1116; ({ const Value t112658 = Value(array()); put(t112659, R3_50462, t112658); t112658; }); }));
{ double i_50466 = 0.0;
for (; (i_50466 < n3_50463); (i_50466 = (i_50466 + 1.0))) {
{
double t_50467 = (({ double t112661 = i_50466; (t112661 * G.TAU21_1091); }) / n3_50463);
(void)f7969(Value(b_50464), (-1.45), l_50465, t_50467, R3_50462);
(void)f7969(R3_50462, (-1.15), l_50465, t_50467, R3_50462);
(void)f7969(R3_50462, 1.15, l_50465, t_50467, R3_50462);
(void)f7969(Value(b_50464), 1.45, l_50465, t_50467, R3_50462);
}
} }
}
}
(void)({ const Value t112662 = l_50465->v; ({ const Value t112663[] = {Value(function(w7970, "", 2, {c2_50461}, 2))}; invoke(t112662, NM(12), SITE(76239), t112663, uint32_t(1)); }); });
(void)({ const Value t112664 = c2_50461; invoke(t112664, NM(137), SITE(76240), nullptr, uint32_t(0)); });
return undefined;
}
// h4 43268
Value w8044(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_50752 = c.fn->held_()[0];  Value e_50758 = c[0]; 
return ({ const Value t113298 = self; ({ const Value t113299[] = {add(Value(40.0), e_50758), get(k_50752, NM(78), SITE(76746))}; invoke(t113298, NM(155), SITE(76747), t113299, uint32_t(2)); }); });
}
// tow 44477
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51323 = c[0]; Value seed2_51324 = c[1]; Value r_51325 = c[2]; 
Value l_51326 = Value(array()); double foot7_51327 = 0.06; Value look7_51328 = call(r_51325, undefined, nullptr, uint32_t(0)); bool slim2_51329 = less(look7_51328, Value(0.3), 0); bool fat_51330 = less(look7_51328, Value(0.68), 1); Value big3_51331 = ({ const Value t114206[] = {Value(0.68), Value(0.88)}; call(r_51325, undefined, t114206, uint32_t(2)); }); double x_51332 = (num(W6_51323) * num(({ const Value t114207[] = {Value(0.42), Value(0.58)}; call(r_51325, undefined, t114207, uint32_t(2)); })));
(void)({ const Value t114208[] = {l_51326, r_51325, Value((num(W6_51323) * num(({ const Value t114209[] = {Value(0.05), Value(0.14)}; call(r_51325, undefined, t114209, uint32_t(2)); })))), Value((num(W6_51323) * num(({ const Value t114210[] = {Value(0.84), Value(0.95)}; call(r_51325, undefined, t114210, uint32_t(2)); })))), Value(foot7_51327), ({ const Value t114211[] = {Value(0.07), Value(0.13)}; call(r_51325, undefined, t114211, uint32_t(2)); }), Value(std::ceil((num(W6_51323) * 10.0)))}; call(G.bank2_1206, undefined, t114208, uint32_t(7)); });
(void)({ double t114216 = (num(W6_51323) * num((slim2_51329 ? ({ const Value t114212[] = {Value(0.15), Value(0.19)}; call(r_51325, undefined, t114212, uint32_t(2)); }) : (fat_51330 ? ({ const Value t114213[] = {Value(0.27), Value(0.33)}; call(r_51325, undefined, t114213, uint32_t(2)); }) : ({ const Value t114214[] = {Value(0.2), Value(0.26)}; call(r_51325, undefined, t114214, uint32_t(2)); }))))); double t114217 = (slim2_51329 ? 2.0 : (fat_51330 ? (4.0 + double(i32((num(call(r_51325, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1771(l_51326, r_51325, x_51332, foot7_51327, big3_51331, t114216, t114217, ({ const Value t114215[] = {Value((-0.22)), Value(0.03)}; call(r_51325, undefined, t114215, uint32_t(2)); }), W6_51323, MISSING); });
return listed({l_51326, made(SHAPE(1392), {Value(3.0), Value(7.0), Value(foot7_51327), Value(1.0)}), made(SHAPE(1393), {Value(foot7_51327), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// openOf 44954
Value w8188(const Call& c) { (void)c;     Value a2_51785 = c[0]; 
if (!truthy(a2_51785)) {
return Value(0.0);
}
Value heaps2_51786 = ({ Value t114783 = ({ Value t114782 = ({ Value t114781 = ({ Value t114780 = ({ Value t114779 = ({ double t114778 = (0.55 * num(get(a2_51785, NM(1183), SITE(77046)))); add(Value(t114778), get(a2_51785, NM(1184), SITE(77047))); }); add(t114779, Value((0.8 * num(get(a2_51785, NM(1961), SITE(77048)))))); }); add(t114780, Value((0.6 * num(get(a2_51785, NM(1181), SITE(77049)))))); }); add(t114781, Value((0.4 * num(get(a2_51785, NM(2666), SITE(77050)))))); }); add(t114782, Value((0.3 * num(get(a2_51785, NM(2667), SITE(77051)))))); }); add(t114783, Value((0.25 * num(get(a2_51785, NM(2668), SITE(77052)))))); }); Value shut3_51787 = ({ Value t114789 = ({ Value t114788 = ({ Value t114787 = ({ Value t114786 = ({ Value t114785 = ({ Value t114784 = get(a2_51785, NM(92), SITE(77053)); add(t114784, get(a2_51785, NM(2026), SITE(77054))); }); add(t114785, get(a2_51785, NM(1152), SITE(77055))); }); add(t114786, Value((0.8 * num(get(a2_51785, NM(537), SITE(77056)))))); }); add(t114787, Value((0.7 * num(get(a2_51785, NM(1153), SITE(77057)))))); }); add(t114788, Value((0.5 * num(get(a2_51785, NM(1189), SITE(77058)))))); }); add(t114789, get(a2_51785, NM(2669), SITE(77059))); });
return Value((num(heaps2_51786) / num(add(add(heaps2_51786, Value((1.2 * num(shut3_51787)))), Value(0.12)))));
}
// twisters 46327
Value w8241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52061 = c[0]; Value o_52062 = c[1]; 
Value q2_52063 = get(self, NM(2691), SITE(78107));
bool on13_52064 = less(get(o_52062, NM(1307), SITE(78108)), Value(0.4), 1); Value r_52065 = get(self, NM(1274), SITE(78109));
if (!truthy(q2_52063)) {
{
if (truthy(({ const Value t115826 = ({ const bool t115821 = !on13_52064; t115821 ? Value(t115821) : get(o_52062, NM(427), SITE(78110)); }); truthy(t115826) ? t115826 : Value((({ const Value t115822 = self; const Value t115824 = get(t115822, NM(2692), SITE(78111)); const double t115825 = (num(t115824) - num(dt_52061)); set(t115822, NM(2692), Value(t115825), SITE(78112)); t115825; }) > 0.0)); }))) {
return undefined;
}
bool near11_52069 = less(call(r_52065, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_52070 = (near11_52069 ? ({ double t115827 = (210.0 + (160.0 * num(call(r_52065, undefined, nullptr, uint32_t(0))))); (t115827 + (3.0 * num(get(self, NM(141), SITE(78113))))); }) : ({ double t115828 = (480.0 + (700.0 * num(call(r_52065, undefined, nullptr, uint32_t(0))))); (t115828 + (5.0 * num(get(self, NM(141), SITE(78114))))); }));
(void)(q2_52063 = ({ const Value t115831 = made(SHAPE(1415), {Value(0.0), Value(z_52070), ({ Value t115830 = ({ Value t115829 = get(self, NM(81), SITE(78115)); add(t115829, Value(((0.14 + (0.16 * num(call(r_52065, undefined, nullptr, uint32_t(0))))) * z_52070))); }); add(t115830, Value((num(get(self, NM(141), SITE(78116))) * 1.5))); }), Value((near11_52069 ? (9.0 + (9.0 * num(call(r_52065, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_52065, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_52065, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_52065, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_52065, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_52065, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2691), t115831, SITE(78117)); t115831; }));
}
}
(void)({ const Value t115832 = q2_52063; const Value t115834 = get(t115832, NM(93), SITE(78118)); const Value t115835 = add(t115834, dt_52061); set(t115832, NM(93), t115835, SITE(78119)); t115835; });
double back4_52066 = ({ Value t115836 = get(self, NM(81), SITE(78120)); (num(t115836) - num(get(q2_52063, NM(76), SITE(78121)))); });
if ((((!on13_52064 || (back4_52066 > (num(get(q2_52063, NM(74), SITE(78122))) * 0.75))) || (back4_52066 < ((-num(get(q2_52063, NM(74), SITE(78123)))) * 1.6))) && (({ Value t115837 = get(q2_52063, NM(839), SITE(78124)); (num(t115837) - num(get(q2_52063, NM(93), SITE(78125)))); }) > 9.0))) {
(void)({ Value t115839 = q2_52063; ({ const Value t115838 = add(get(q2_52063, NM(93), SITE(78126)), Value(9.0)); set(t115839, NM(839), t115838, SITE(78127)); t115838; }); });
}
Value n3_52067 = ({ const Value t115840[] = {get(self, NM(72), SITE(78128)), Value(121.0), ({ double t115841 = (num(get(q2_52063, NM(93), SITE(78129))) / 14.0); add(Value(t115841), get(q2_52063, NM(72), SITE(78130))); })}; call(G.noise_30, undefined, t115840, uint32_t(3)); }); Value n22_52068 = ({ const Value t115842[] = {get(self, NM(72), SITE(78131)), Value(122.0), ({ double t115843 = (num(get(q2_52063, NM(93), SITE(78132))) / 9.0); add(Value(t115843), get(q2_52063, NM(72), SITE(78133))); })}; call(G.noise_30, undefined, t115842, uint32_t(3)); });
(void)({ const Value t115844 = q2_52063; const Value t115846 = get(t115844, NM(76), SITE(78134)); const Value t115847 = add(t115846, Value((num(({ double t115855 = ({ double t115849 = ({ double t115848 = (num(get(self, NM(141), SITE(78135))) * 0.85); (t115848 + (4.0 * num(get(q2_52063, NM(85), SITE(78136))))); }); (t115849 + (9.0 * num(n3_52067))); }); add(Value(t115855), ({ const Value t115850[] = {Value((({ double t115854 = ({ Value t115853 = ({ Value t115852 = get(self, NM(81), SITE(78137)); add(t115852, Value(({ Value t115851 = get(q2_52063, NM(74), SITE(78138)); (num(t115851) * (0.1 + (0.2 * num(n22_52068)))); }))); }); (num(t115853) - num(get(q2_52063, NM(76), SITE(78139)))); }); (t115854 / num(get(q2_52063, NM(74), SITE(78140)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(141), SITE(78141)))))), Value((7.0 + (0.3 * num(get(self, NM(141), SITE(78142))))))}; call(G.clamp_25, undefined, t115850, uint32_t(3)); })); })) * num(dt_52061)))); set(t115844, NM(76), t115847, SITE(78143)); t115847; });
(void)({ Value t115859 = q2_52063; ({ const Value t115858 = ({ const Value t115856[] = {({ Value t115857 = get(q2_52063, NM(74), SITE(78144)); add(t115857, Value(((7.0 * num(n22_52068)) * num(dt_52061)))); }), Value(170.0), Value(1500.0)}; call(G.clamp_25, undefined, t115856, uint32_t(3)); }); set(t115859, NM(74), t115858, SITE(78145)); t115858; }); });
(void)({ Value t115864 = q2_52063; ({ const double t115863 = ({ Value t115862 = ({ const Value t115860[] = {get(q2_52063, NM(93), SITE(78146)), Value(1.0), Value(11.0)}; call(G.ease_28, undefined, t115860, uint32_t(3)); }); (num(t115862) * (1.0 - num(({ const Value t115861[] = {get(q2_52063, NM(93), SITE(78147)), Value((num(get(q2_52063, NM(839), SITE(78148))) - 9.0)), get(q2_52063, NM(839), SITE(78149))}; call(G.ease_28, undefined, t115861, uint32_t(3)); })))); }); set(t115864, NM(818), Value(t115863), SITE(78150)); t115863; }); });
(void)({ Value t115867 = q2_52063; ({ const Value t115866 = ({ const Value t115865[] = {get(q2_52063, NM(93), SITE(78151)), Value((num(get(q2_52063, NM(839), SITE(78152))) - 26.0)), Value((num(get(q2_52063, NM(839), SITE(78153))) - 4.0))}; call(G.ease_28, undefined, t115865, uint32_t(3)); }); set(t115867, NM(313), t115866, SITE(78154)); t115866; }); });
(void)({ Value t115876 = q2_52063; ({ const Value t115875 = ({ Value t115874 = ({ const Value t115868 = get(q2_52063, NM(1705), SITE(78155)); truthy(t115868) ? t115868 : Value(0.0); }); add(t115874, Value(({ double t115873 = ({ double t115872 = ({ double t115870 = (num(n3_52067) * 0.9); (t115870 + ({ double t115869 = (0.5 * num(get(q2_52063, NM(85), SITE(78156)))); (t115869 * num(get(q2_52063, NM(607), SITE(78157)))); })); }); (t115872 - num(({ const Value t115871 = get(q2_52063, NM(1705), SITE(78158)); truthy(t115871) ? t115871 : Value(0.0); }))); }); (t115873 * (1.0 - std::exp(((-num(dt_52061)) / 3.0)))); }))); }); set(t115876, NM(1705), t115875, SITE(78159)); t115875; }); });
if (({ Value t115877 = get(q2_52063, NM(93), SITE(78160)); less(t115877, get(q2_52063, NM(839), SITE(78161)), 1); })) {
{
(void)({ const Value t115878 = null; set(self, NM(2691), t115878, SITE(78162)); t115878; });
(void)({ const double t115879 = (9.0 + (26.0 * num(call(r_52065, undefined, nullptr, uint32_t(0))))); set(self, NM(2692), Value(t115879), SITE(78163)); t115879; });
}
}
return undefined;
}
// tell 46447
Value w8248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_52126 = c[0]; Value t116011 = c[1]; if (t116011.undef()) t116011 = Value(object()); const Value t116012 = t116011; needObject(t116012); Value t116013 = get(t116012, NM(209), SITE(78290)); if (t116013.undef()) t116013 = Value(0.0); Value roof4_52127 = t116013; Value t116014 = get(t116012, NM(2708), SITE(78291)); if (t116014.undef()) t116014 = Value(false); Value easy2_52128 = t116014; Value volume_52129 = get(t116012, NM(2188), SITE(78292)); Value t116015 = get(t116012, NM(2026), SITE(78293)); if (t116015.undef()) t116015 = null; Value as_52130 = t116015; 
Value o_52131 = ({ const Value t116016 = as_52130; truthy(t116016) ? t116016 : get(self, NM(1276), SITE(78294)); });
if (!truthy(o_52131)) {
return undefined;
}
Value L2_52132 = listed({listed({Value(90.0), ({ const Value t116017 = get(o_52131, NM(2700), SITE(78295)); truthy(t116017) ? t116017 : Value(0.0); }), Value(0.01)}), listed({Value(91.0), ({ const Value t116018 = get(o_52131, NM(2680), SITE(78296)); truthy(t116018) ? t116018 : Value(0.0); }), Value(0.01)}), listed({Value(92.0), ({ const Value t116019 = (truthy(as_52130) ? get(as_52130, NM(2517), SITE(78297)) : get(self, NM(2703), SITE(78298))); truthy(t116019) ? t116019 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t116022 = ({ const Value t116020 = get(o_52131, NM(69), SITE(78299)); truthy(t116020) ? t116020 : Value(0.0); }); (num(t116022) * (1.0 - num(({ const Value t116021 = get(o_52131, NM(856), SITE(78300)); truthy(t116021) ? t116021 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t116023 = get(o_52131, NM(1260), SITE(78301)); truthy(t116023) ? t116023 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t116024 = get(o_52131, NM(163), SITE(78302)); truthy(t116024) ? t116024 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t116025 = get(o_52131, NM(77), SITE(78303)); truthy(t116025) ? t116025 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t116026[] = {Value(({ Value t116030 = ({ const Value t116027 = get(o_52131, NM(1261), SITE(78304)); truthy(t116027) ? t116027 : Value(0.0); }); (num(t116030) * num(({ const Value t116028[] = {Value((num(({ const Value t116029 = get(o_52131, NM(285), SITE(78305)); truthy(t116029) ? t116029 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp_25, undefined, t116028, uint32_t(3)); }))); }))}; call(G.clamp_25, undefined, t116026, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_52131, NM(427), SITE(78306))) ? Value(1.0) : roof4_52127), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_52128) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_52130) ? Value(0.0) : ({ const Value t116031 = self; invoke(t116031, NM(2707), SITE(78307), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t116034 = ({ const Value t116032 = get(o_52131, NM(69), SITE(78308)); truthy(t116032) ? t116032 : Value(0.0); }); (num(t116034) * num(({ const Value t116033 = get(o_52131, NM(856), SITE(78309)); truthy(t116033) ? t116033 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(240), SITE(78311))) ? Value(0.0) : ({ const Value t116035 = get(o_52131, NM(285), SITE(78310)); truthy(t116035) ? t116035 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_52130) ? Value(0.0) : ({ const Value t116036 = get(self, NM(2171), SITE(78312)); truthy(t116036) ? t116036 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_52130) ? Value(0.0) : ({ const Value t116037 = get(self, NM(2706), SITE(78313)); truthy(t116037) ? t116037 : Value(0.0); })), Value(0.04)})});
if (truthy(as_52130)) {
(void)({ const Value t116038 = L2_52132; ({ const Value t116039[] = {listed({Value(102.0), ({ const Value t116040 = get(as_52130, NM(515), SITE(78314)); truthy(t116040) ? t116040 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t116041 = get(as_52130, NM(465), SITE(78315)); !t116041.none() ? t116041 : Value(20.0); }), Value(0.5)})}; invoke(t116038, NM(5), SITE(78316), t116039, uint32_t(2)); }); });
}
if (!equal(volume_52129, ({ 0.0; undefined; }))) {
(void)({ const Value t116042 = L2_52132; ({ const Value t116043[] = {listed({Value(98.0), volume_52129, Value(0.01)})}; invoke(t116042, NM(5), SITE(78317), t116043, uint32_t(1)); }); });
}
for (Walk t116044(L2_52132); t116044.next();) { const Value t116045 = listOf(t116044.now()); Value k_52133 = element(t116045, 0.0); Value v_52134 = element(t116045, 1.0); Value e_52135 = element(t116045, 2.0);
if (((({ Value t116046 = element(G.TOLD_1280, k_52133); equal(t116046, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD_1280, k_52133)) - num(v_52134)))), e_52135, 3)) || (equal(v_52134, Value(0.0)) && !equal(element(G.TOLD_1280, k_52133), Value(0.0))))) {
{
(void)({ const Value t116047 = v_52134; put(G.TOLD_1280, k_52133, t116047); t116047; });
(void)({ const Value t116048[] = {k_52133, Value(num(({ const Value t116049 = v_52134; ({ const Value t116050[] = {Value(3.0)}; invoke(t116049, NM(145), SITE(78318), t116050, uint32_t(1)); }); })))}; call(send2_52126, undefined, t116048, uint32_t(2)); });
}
}
}
return undefined;
}
// when 46545
Value w8256(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52143 = c[0]; 
return ({ const Value t116062[] = {get(q2_52143, NM(92), SITE(78335)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t116062, uint32_t(3)); });
}
// parasol 46833
Value w8284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52273 = c[0]; Value e_52274 = c[1]; Value c2_52275 = c[2]; Value P14_52276 = c[3]; Value t_52277 = c[4]; 
(void)({ const Value t116493 = c2_52275; ({ const Value t116494[] = {Value(((num(t_52277) * num(get(e_52274, NM(505), SITE(78682)))) * 0.6))}; invoke(t116493, NM(526), SITE(78683), t116494, uint32_t(1)); }); });
(void)({ const Value t116495 = c2_52275; const Value t116497 = get(t116495, NM(135), SITE(78684)); const double t116498 = (num(t116497) * 1.5); set(t116495, NM(135), Value(t116498), SITE(78685)); t116498; });
(void)({ const Value t116499 = c2_52275; invoke(t116499, NM(132), SITE(78686), nullptr, uint32_t(0)); });
(void)({ const Value t116500 = c2_52275; ({ const Value t116501[] = {Value(0.0), Value(0.4)}; invoke(t116500, NM(139), SITE(78687), t116501, uint32_t(2)); }); });
(void)({ const Value t116502 = c2_52275; ({ const Value t116503[] = {Value(0.0), Value((-1.7))}; invoke(t116502, NM(138), SITE(78688), t116503, uint32_t(2)); }); });
(void)({ const Value t116504 = c2_52275; invoke(t116504, NM(136), SITE(78689), nullptr, uint32_t(0)); });
(void)({ const Value t116505[] = {c2_52275, Value(1.25), Value(0.55)}; call(G.awning_1291, undefined, t116505, uint32_t(3)); });
(void)({ const Value t116507 = ({ const Value t116506[] = {(less(get(e_52274, NM(958), SITE(78690)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52276, undefined, t116506, uint32_t(1)); }); set(c2_52275, NM(49), t116507, SITE(78691)); t116507; });
(void)({ const Value t116508 = c2_52275; invoke(t116508, NM(134), SITE(78692), nullptr, uint32_t(0)); });
(void)({ const Value t116509 = c2_52275; invoke(t116509, NM(136), SITE(78693), nullptr, uint32_t(0)); });
return undefined;
}
// shape11 47475
Value f8338(double a2_52572, double b_52573, double al_52574, Value col_52575, Value c2_52506, double N8_52526, Value hs_52527, double m3_52514, Value K_52504, Value q2_52505, Value time_52511, Value z_52513, double slim2_52520, double H5_52516, double tip2_52519, Value G14_52515) { 
Value l_52576 = f8334((-1.0), a2_52572, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515); Value r_52577 = f8334(1.0, b_52573, hs_52527, m3_52514, K_52504, q2_52505, time_52511, z_52513, slim2_52520, H5_52516, tip2_52519, G14_52515);
(void)({ const Value t117554 = c2_52506; invoke(t117554, NM(132), SITE(79497), nullptr, uint32_t(0)); });
(void)({ const Value t117555 = l_52576; ({ const Value t117556[] = {Value(function(w8339, "", 2, {c2_52506}, 2))}; invoke(t117555, NM(12), SITE(79498), t117556, uint32_t(1)); }); });
{ double i_52580 = N8_52526;
for (; (i_52580 >= 0.0); (i_52580 = (i_52580 - 1.0))) {
(void)({ const Value t117558 = c2_52506; ({ const Value t117559[] = {element(element(r_52577, i_52580), 0.0), element(element(r_52577, i_52580), 1.0)}; invoke(t117558, NM(138), SITE(79499), t117559, uint32_t(2)); }); });
} }
(void)({ const Value t117560 = c2_52506; invoke(t117560, NM(137), SITE(79500), nullptr, uint32_t(0)); });
(void)({ const double t117561 = al_52574; set(c2_52506, NM(151), Value(t117561), SITE(79501)); t117561; });
(void)({ const Value t117562 = col_52575; set(c2_52506, NM(49), t117562, SITE(79502)); t117562; });
(void)({ const Value t117563 = c2_52506; invoke(t117563, NM(134), SITE(79503), nullptr, uint32_t(0)); });
return undefined;
}
// fronts 47741
Value w8360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52711 = c[0]; 
const Value t117798 = K_52711; needObject(t117798); Value c2_52712 = get(t117798, NM(99), SITE(79745)); Value box10_52713 = get(t117798, NM(204), SITE(79746)); Value right_52714 = get(t117798, NM(264), SITE(79747)); Value f3_52715 = get(t117798, NM(154), SITE(79748)); Value s2_52716 = get(t117798, NM(81), SITE(79749)); Value st4_52717 = get(t117798, NM(92), SITE(79750)); Value css11_52718 = get(t117798, NM(188), SITE(79751)); Value mixc12_52719 = get(t117798, NM(189), SITE(79752)); Value L2_52720 = get(t117798, NM(190), SITE(79753)); Value yh_52721 = get(t117798, NM(574), SITE(79754)); Value here3_52722 = get(t117798, NM(91), SITE(79755)); double z_52723 = 9000.0; double clear_52724 = std::exp(((-6000.0) / num(get(here3_52722, NM(157), SITE(79756)))));
if ((clear_52724 < 0.04)) {
return undefined;
}
double dX_52725 = 300.0; double W6_52726 = ((dX_52725 * num(f3_52715)) / z_52723); Value dark4_52727 = ({ const Value t117799[] = {({ const Value t117800[] = {get(L2_52720, NM(38), SITE(79757)), get(L2_52720, NM(62), SITE(79758)), Value(0.55)}; call(mixc12_52719, undefined, t117800, uint32_t(3)); }), get(L2_52720, NM(238), SITE(79759)), Value(0.1)}; call(mixc12_52719, undefined, t117799, uint32_t(3)); }); Value low9_52728 = ({ const Value t117801[] = {get(L2_52720, NM(238), SITE(79760)), get(L2_52720, NM(62), SITE(79761)), Value(0.4)}; call(mixc12_52719, undefined, t117801, uint32_t(3)); }); Value own8_52729 = get(here3_52722, NM(69), SITE(79762)); double top2_52730 = ({ Value t117802 = get(box10_52713, NM(33), SITE(79763)); Jmax(num(t117802), (num(yh_52721) - 210.0)); });
bool any2_52731 = false;
Value l_52732 = Value(array()); Value c0_52733 = ({ const Value t117803 = K_52711; ({ const Value t117804[] = {s2_52716, Value(1000000000.0)}; invoke(t117803, NM(260), SITE(79764), t117804, uint32_t(2)); }); }); double i0_52734 = std::floor((num(add(s2_52716, Value(((((num(get(box10_52713, NM(0), SITE(79765))) - 60.0) - num(c0_52733)) * z_52723) / num(f3_52715))))) / dX_52725)); double many4_52735 = (std::ceil((((num(right_52714) - num(get(box10_52713, NM(0), SITE(79766)))) + 120.0) / W6_52726)) + 1.0);
{ double j_52743 = 0.0;
for (; (j_52743 < many4_52735); (j_52743 = (j_52743 + 1.0))) {
{
double X_52744 = ((i0_52734 + j_52743) * dX_52725); Value x_52745 = add(c0_52733, Value((((X_52744 - num(s2_52716)) * num(f3_52715)) / z_52723))); double u_52746 = (X_52744 / 400.0); double i_52747 = std::floor(u_52746); Value a2_52748 = ({ const Value t117806 = self; ({ const Value t117807[] = {Value((i_52747 * 400.0)), get(st4_52717, NM(93), SITE(79767))}; invoke(t117806, NM(2731), SITE(79768), t117807, uint32_t(2)); }); }); Value b_52749 = ({ const Value t117808 = self; ({ const Value t117809[] = {Value(((i_52747 * 400.0) + 400.0)), get(st4_52717, NM(93), SITE(79769))}; invoke(t117808, NM(2731), SITE(79770), t117809, uint32_t(2)); }); }); double q3_52750 = (u_52746 - i_52747); Value r_52751 = ({ const Value t117810[] = {element(a2_52748, 0.0), element(b_52749, 0.0), Value(q3_52750)}; call(G.mix_26, undefined, t117810, uint32_t(3)); }); double v_52752 = ({ double t117812 = (num(({ const Value t117811[] = {r_52751, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t117811, uint32_t(3)); })) * clear_52724); (t117812 * (1.0 - (0.6 * num(own8_52729)))); });
if ((v_52752 > 0.02)) {
(void)(any2_52731 = true);
}
(void)({ const Value t117813 = l_52732; ({ const Value t117814[] = {x_52745, Value((v_52752 * (0.72 + (0.28 * num(({ const Value t117815[] = {Value(7.0), Value(3.0), Value((X_52744 / 800.0))}; call(G.noise_30, undefined, t117815, uint32_t(3)); }))))))}; invoke(t117813, NM(5), SITE(79771), t117814, uint32_t(2)); }); });
}
} }
if (!any2_52731) {
return undefined;
}
if (!G.DOM9_1297) {
return undefined;
}
double n3_52736 = (num(lengthOf(l_52732, SITE(79772))) / 2.0); double H5_52737 = 48.0; Value q2_52738 = ({ const Value t117817 = self; Value t117816 = get(t117817, NM(2732), SITE(79773)); if (!truthy(t117816)) { t117816 = ({ const Value t117818 = global(NM(30), SITE(79775)); ({ const Value t117819[] = {TX(303)}; invoke(t117818, NM(591), SITE(79776), t117819, uint32_t(1)); }); }); set(t117817, NM(2732), t117816, SITE(79774)); } t117816; });
if ((!equal(get(q2_52738, NM(51), SITE(79777)), Value(n3_52736)) || !equal(get(q2_52738, NM(338), SITE(79778)), Value(H5_52737)))) {
{
(void)({ const double t117820 = n3_52736; set(q2_52738, NM(51), Value(t117820), SITE(79779)); t117820; });
(void)({ const double t117821 = H5_52737; set(q2_52738, NM(338), Value(t117821), SITE(79780)); t117821; });
}
}
Value d_52739 = ({ const Value t117822 = q2_52738; ({ const Value t117823[] = {TX(304)}; invoke(t117822, NM(592), SITE(79781), t117823, uint32_t(1)); }); }); Value e_52740 = ({ const Value t117824 = d_52739; ({ const Value t117825[] = {Value(0.0), Value(0.0), Value(0.0), Value(H5_52737)}; invoke(t117824, NM(225), SITE(79782), t117825, uint32_t(4)); }); });
(void)({ const Value t117826 = d_52739; ({ const Value t117827[] = {Value(0.0), Value(0.0), Value(n3_52736), Value(H5_52737)}; invoke(t117826, NM(1687), SITE(79783), t117827, uint32_t(4)); }); });
Value hang_52741 = ({ const Value t117828[] = {Value(({ double t117829 = ((top2_52730 + 20.0) - num(get(box10_52713, NM(33), SITE(79784)))); (t117829 / (num(yh_52721) - num(get(box10_52713, NM(33), SITE(79785))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t117828, uint32_t(3)); });
(void)({ const Value t117830 = e_52740; ({ const Value t117831[] = {Value(0.0), ({ const Value t117832[] = {dark4_52727, Value(0.0)}; call(css11_52718, undefined, t117832, uint32_t(2)); })}; invoke(t117830, NM(226), SITE(79786), t117831, uint32_t(2)); }); });
(void)({ const Value t117833 = e_52740; ({ const Value t117834[] = {hang_52741, ({ const Value t117835[] = {dark4_52727, Value(0.0)}; call(css11_52718, undefined, t117835, uint32_t(2)); })}; invoke(t117833, NM(226), SITE(79787), t117834, uint32_t(2)); }); });
(void)({ const Value t117836 = e_52740; ({ const Value t117837[] = {add(hang_52741, Value(0.3)), ({ const Value t117838[] = {dark4_52727, Value(0.5)}; call(css11_52718, undefined, t117838, uint32_t(2)); })}; invoke(t117836, NM(226), SITE(79788), t117837, uint32_t(2)); }); });
(void)({ const Value t117839 = e_52740; ({ const Value t117840[] = {Value(0.84), ({ const Value t117841[] = {dark4_52727, Value(0.62)}; call(css11_52718, undefined, t117841, uint32_t(2)); })}; invoke(t117839, NM(226), SITE(79789), t117840, uint32_t(2)); }); });
(void)({ const Value t117842 = e_52740; ({ const Value t117843[] = {Value(1.0), ({ const Value t117844[] = {low9_52728, Value(0.5)}; call(css11_52718, undefined, t117844, uint32_t(2)); })}; invoke(t117842, NM(226), SITE(79790), t117843, uint32_t(2)); }); });
(void)({ const Value t117845 = e_52740; set(d_52739, NM(49), t117845, SITE(79791)); t117845; });
{ double i_52753 = 0.0;
for (; (i_52753 < n3_52736); (i_52753 = (i_52753 + 1.0))) {
if (less(element(l_52732, ((i_52753 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t117847 = Jmin(1.0, num(element(l_52732, ((i_52753 * 2.0) + 1.0)))); set(d_52739, NM(151), Value(t117847), SITE(79792)); t117847; });
(void)({ const Value t117848 = d_52739; ({ const Value t117849[] = {Value(i_52753), Value(0.0), Value(1.0), Value(H5_52737)}; invoke(t117848, NM(235), SITE(79793), t117849, uint32_t(4)); }); });
}
}
} }
(void)({ const double t117850 = 1.0; set(d_52739, NM(151), Value(t117850), SITE(79794)); t117850; });
(void)({ const Value t117851 = c2_52712; invoke(t117851, NM(54), SITE(79795), nullptr, uint32_t(0)); });
Value lean5_52742 = ({ const Value t117852[] = {Value(((-num(get(here3_52722, NM(237), SITE(79796)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t117852, uint32_t(3)); });
(void)({ const Value t117853 = c2_52712; ({ const Value t117854[] = {Value(1.0), Value(0.0), Value((-num(lean5_52742))), Value(1.0), Value((num(lean5_52742) * num(yh_52721))), Value(0.0)}; invoke(t117853, NM(1462), SITE(79797), t117854, uint32_t(6)); }); });
(void)({ const Value t117855 = c2_52712; ({ const Value t117856[] = {q2_52738, element(l_52732, 0.0), get(box10_52713, NM(33), SITE(79798)), Value((n3_52736 * W6_52726)), Value((num(yh_52721) - num(get(box10_52713, NM(33), SITE(79799)))))}; invoke(t117855, NM(152), SITE(79800), t117856, uint32_t(5)); }); });
(void)({ const Value t117857 = c2_52712; invoke(t117857, NM(61), SITE(79801), nullptr, uint32_t(0)); });
return undefined;
}
// function 48528
Value w8421(const Call& c) { (void)c;     Value r_53529 = c[0]; 
return element(r_53529, 0.0);
}
// function 54339
Value w8563(const Call& c) { Globals& G = *now_; (void)c;   const Value hill_54382 = c.fn->held_()[0]; const Value i_54377 = c.fn->held_()[1]; const Value ups_54381 = c.fn->held_()[2];  const Value t121191 = listOf(c[0]); Value a2_54384 = element(t121191, 0.0); Value b_54385 = element(t121191, 1.0); Value e_54386 = c[1]; 
(void)({ const Value t121192 = hill_54382; ({ const Value t121193[] = {listed({a2_54384, add(b_54385, Value((6.0 * (num(({ const Value t121194[] = {get(i_54377, NM(72), SITE(82034)), add(Value(30.0), e_54386)}; call(G.hash_29, undefined, t121194, uint32_t(2)); })) - 0.5))))})}; invoke(t121192, NM(5), SITE(82035), t121193, uint32_t(1)); }); });
Value n3_54387 = element(ups_54381, add(e_54386, Value(1.0)));
if (truthy(n3_54387)) {
for (Walk t121195(listed({Value(0.33), Value(0.67)})); t121195.next();) { Value u_54388 = t121195.now();
(void)({ const Value t121196 = hill_54382; ({ const Value t121197[] = {listed({({ const Value t121198[] = {a2_54384, element(n3_54387, 0.0), u_54388}; call(G.mix_26, undefined, t121198, uint32_t(3)); }), ({ Value t121202 = ({ const Value t121199[] = {b_54385, element(n3_54387, 1.0), u_54388}; call(G.mix_26, undefined, t121199, uint32_t(3)); }); add(t121202, Value(({ double t121201 = (less(e_54386, Value(3.0), 1) ? 16.0 : 5.0); (t121201 * (num(({ const Value t121200[] = {get(i_54377, NM(72), SITE(82036)), add(Value(50.0), e_54386), Value(double(i32((num(u_54388) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t121200, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t121196, NM(5), SITE(82037), t121197, uint32_t(1)); }); });
}
}
return undefined;
}
// has 54700
Value w8600(const Call& c) { (void)c;     Value R3_54627 = c[0]; 
return get(R3_54627, NM(1470), SITE(82454));
}
// swisslake 55062
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54808 = c[0]; Value X_54809 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t122376[] = {sd_54808, Value(1422.0), Value((num(X_54809) / 3000.0))}; call(G.noise_30, undefined, t122376, uint32_t(3)); })))));
}
// function 55634
Value w8706(const Call& c) { Globals& G = *now_; (void)c;     Value e_55061 = c[0]; 
return ({ const Value t122784 = ({ const Value t122783[] = {e_55061}; call(G.open3_1519, undefined, t122783, uint32_t(1)); }); !truthy(t122784) ? t122784 : Value(less(get(get(e_55061, NM(91), SITE(83068)), NM(338), SITE(83069)), Value(1450.0), 1)); });
}
// cowfight 55933
Value w8743(const Call& c) { Globals& G = *now_; (void)c;     Value K_55236 = c[0]; Value q2_55237 = c[1]; Value T4_55238 = c[2]; 
if (!truthy(({ const Value t123147[] = {K_55236}; call(G.out3_1533, undefined, t123147, uint32_t(1)); }))) {
return undefined;
}
Value P14_55239 = f89(K_55236, T4_55238, undefined); double u_55240 = (0.5 * std::sin((num(get(K_55236, NM(94), SITE(83283))) * 0.5)));
(void)({ const Value t123148 = K_55236; ({ const Value t123149[] = {TX(433), Value(((num(get(q2_55237, NM(81), SITE(83284))) - 1.2) + u_55240)), get(q2_55237, NM(74), SITE(83285)), made(SHAPE(383), {Value(1.0), Value((num(get(K_55236, NM(94), SITE(83286))) * 0.8)), TX(6604), get(K_55236, NM(94), SITE(83287))})}; invoke(t123148, NM(914), SITE(83288), t123149, uint32_t(4)); }); });
(void)({ const Value t123150 = K_55236; ({ const Value t123151[] = {TX(433), add(add(get(q2_55237, NM(81), SITE(83289)), Value(1.9)), Value(u_55240)), get(q2_55237, NM(74), SITE(83290)), made(SHAPE(383), {Value((-1.0)), Value((num(get(K_55236, NM(94), SITE(83291))) * 0.8)), TX(6605), get(K_55236, NM(94), SITE(83292))})}; invoke(t123150, NM(914), SITE(83293), t123151, uint32_t(4)); }); });
(void)({ const Value t123152 = P14_55239; ({ const Value t123153[] = {({ Arr* t123154 = array(3); t123154->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t123154->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t123154, ({ const Value t123155 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t123156[] = {Value(function(w8744, "", 1, {}, 2))}; invoke(t123155, NM(41), SITE(83294), t123156, uint32_t(1)); }); })); Value{t123154}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t123152, NM(205), SITE(83295), t123153, uint32_t(3)); }); });
{ double e_55242 = 0.0;
for (; (e_55242 < 10.0); (e_55242 = (e_55242 + 1.0))) {
(void)({ const Value t123158[] = {K_55236, q2_55237, Value(((e_55242 < 5.0) ? ((-10.4) + (e_55242 * 1.1)) : (1.0 + (e_55242 * 1.05)))), made(SHAPE(1447), {Value(((e_55242 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_55242, 4.0) == 0.0) ? 2.0 : 0.0)), TX(6606)}), Value(e_55242)}; call(G.one3_1536, undefined, t123158, uint32_t(5)); });
} }
return undefined;
}
// eisstock 56086
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value K_55327 = c[0]; Value q2_55328 = c[1]; Value T4_55329 = c[2]; 
if ((!truthy(({ const Value t123341[] = {K_55327}; call(G.snowy3_1535, undefined, t123341, uint32_t(1)); })) || !truthy(({ const Value t123342[] = {K_55327}; call(G.out3_1533, undefined, t123342, uint32_t(1)); })))) {
return undefined;
}
Value P14_55330 = f89(K_55327, T4_55329, undefined); double u_55331 = Jmod(num(get(K_55327, NM(94), SITE(83409))), 8.0);
(void)({ const Value t123343 = P14_55330; ({ const Value t123344[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t123345 = K_55327; ({ const Value t123346[] = {({ const Value t123347 = K_55327; ({ const Value t123348[] = {get(get(K_55327, NM(190), SITE(83410)), NM(238), SITE(83411)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_55327, NM(190), SITE(83412)), NM(223), SITE(83413))))))}; invoke(t123347, NM(189), SITE(83414), t123348, uint32_t(3)); }); })}; invoke(t123345, NM(188), SITE(83415), t123346, uint32_t(1)); }); })}; invoke(t123343, NM(204), SITE(83416), t123344, uint32_t(5)); }); });

(void)f8761(6.0, P14_55330);
(void)f8761(7.1, P14_55330);
(void)f8761(((-7.0) + (11.6 * num(({ const Value t123349[] = {Value(u_55331), Value(0.8), Value(4.0)}; call(G.ease_28, undefined, t123349, uint32_t(3)); })))), P14_55330);
{ double e_55334 = 0.0;
for (; (e_55334 < 2.0); (e_55334 = (e_55334 + 1.0))) {
(void)({ const Value t123351[] = {K_55327, q2_55328, Value(((-8.0) + (e_55334 * (-1.2)))), made(SHAPE(1454), {Value(1.0), (truthy(({ const double t123352 = e_55334; truthy(t123352) ? Value(t123352) : Value((u_55331 > 1.4)); })) ? TX(48) : TX(608)), Value(3.0), TX(6620)}), Value(e_55334)}; call(G.one3_1536, undefined, t123351, uint32_t(5)); });
} }
{ double e_55335 = 0.0;
for (; (e_55335 < 3.0); (e_55335 = (e_55335 + 1.0))) {
(void)({ const Value t123354[] = {K_55327, q2_55328, Value((8.4 + e_55335)), made(SHAPE(1449), {Value((-1.0)), Value(3.0), TX(6621), ((e_55335 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55335 + 3.0))}; call(G.one3_1536, undefined, t123354, uint32_t(5)); });
} }
return undefined;
}
// function 57730
Value w8889(const Call& c) { (void)c;   const Value K_55968 = c.fn->held_()[0]; const Value i_55969 = c.fn->held_()[1];  Value X_55977 = c[0]; 
return ({ const Value t125233 = get(K_55968, NM(62), SITE(84522)); ({ const Value t125234[] = {X_55977, Value((num(get(i_55969, NM(74), SITE(84523))) - 2.0))}; invoke(t125233, NM(6), SITE(84524), t125234, uint32_t(2)); }); });
}
// function 59198
Value w9032(const Call& c) { Globals& G = *now_; (void)c;     const Value t126665 = listOf(c[0]); Value k_56646 = element(t126665, 0.0); Value f3_56647 = element(t126665, 1.0); 
return listed({k_56646, (truthy(({ const Value t126668 = G.FLOAT2_1675; ({ const Value t126669[] = {k_56646}; invoke(t126668, NM(241), SITE(85460), t126669, uint32_t(1)); }); })) ? f3_56647 : ({ const Value t126666 = global(NM(2), SITE(85458)); ({ const Value t126667[] = {Value(function(w9033, "", 3, {f3_56647}, 2)), made(SHAPE(757), {f3_56647})}; invoke(t126666, NM(400), SITE(85459), t126667, uint32_t(2)); }); }))});
}
// slotgate 60510
Value w9129(const Call& c) { Globals& G = *now_; (void)c;     Value K_57054 = c[0]; Value i_57055 = c[1]; Value T4_57056 = c[2]; 
Value P14_57057 = ({ const Value t127467[] = {K_57054, T4_57056, made(SHAPE(171), {Value((less(({ const Value t127468 = T4_57056; ({ const Value t127469[] = {Value(1.0)}; invoke(t127468, NM(97), SITE(85900), t127469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127467, uint32_t(3)); }); Value s2_57058 = get(i_57055, NM(72), SITE(85901)); Value top2_57059 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_57060 = 0.0;
for (; (e_57060 <= 26.0); (e_57060 = (e_57060 + 1.0))) {
{
double u_57061 = (e_57060 / 26.0);
(void)({ const Value t127471 = top2_57059; ({ const Value t127472[] = {listed({Value(((-62.0) + (124.0 * u_57061))), Value(({ double t127479 = ({ double t127477 = ({ double t127475 = ({ double t127473 = (11.0 + (3.0 * std::sin(num(add(Value((u_57061 * 7.0)), s2_57058))))); (t127473 + (2.4 * std::sin(((u_57061 * 17.0) + (num(s2_57058) * 2.0))))); }); (t127475 * num(({ const Value t127474[] = {Value(u_57061), Value(0.0), Value(0.16)}; call(G.ease_28, undefined, t127474, uint32_t(3)); }))); }); (t127477 * (1.0 - num(({ const Value t127476[] = {Value(u_57061), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t127476, uint32_t(3)); })))); }); (t127479 + (1.1 * num(({ const Value t127478[] = {s2_57058, Value(e_57060)}; call(G.hash_29, undefined, t127478, uint32_t(2)); })))); }))})}; invoke(t127471, NM(5), SITE(85902), t127472, uint32_t(1)); }); });
}
} }
(void)({ const Value t127480 = top2_57059; ({ const Value t127481[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t127480, NM(5), SITE(85903), t127481, uint32_t(1)); }); });
(void)({ const Value t127482[] = {K_57054, P14_57057, top2_57059, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_1729, undefined, t127482, uint32_t(6)); });
(void)({ const Value t127483 = get(K_57054, NM(99), SITE(85904)); invoke(t127483, NM(54), SITE(85905), nullptr, uint32_t(0)); });
(void)({ const Value t127484 = P14_57057; ({ const Value t127485[] = {({ const Value t127486 = top2_57059; ({ const Value t127487[] = {Value(function(w9130, "", 1, {}, 2))}; invoke(t127486, NM(41), SITE(85906), t127487, uint32_t(1)); }); })}; invoke(t127484, NM(202), SITE(85907), t127485, uint32_t(1)); }); });
(void)({ const Value t127488 = get(K_57054, NM(99), SITE(85908)); invoke(t127488, NM(254), SITE(85909), nullptr, uint32_t(0)); });
(void)({ const Value t127489 = P14_57057; ({ const Value t127490[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t127489, NM(203), SITE(85910), t127490, uint32_t(3)); }); });
(void)({ const Value t127491 = P14_57057; ({ const Value t127492[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t127493 = K_57054; ({ const Value t127494[] = {({ const Value t127495 = get(K_57054, NM(190), SITE(85911)); ({ const Value t127496[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t127495, NM(229), SITE(85912), t127496, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K_57054, NM(190), SITE(85913)), NM(223), SITE(85914))))))}; invoke(t127493, NM(188), SITE(85915), t127494, uint32_t(2)); }); }), Value(false)}; invoke(t127491, NM(203), SITE(85916), t127492, uint32_t(3)); }); });
(void)({ const Value t127497 = get(K_57054, NM(99), SITE(85917)); invoke(t127497, NM(61), SITE(85918), nullptr, uint32_t(0)); });
(void)({ const Value t127498[] = {K_57054, i_57055, Value((num(get(i_57055, NM(74), SITE(85919))) - 1.0)), listed({listed({Value((-17.0)), TX(1267), TX(6741)}), listed({Value((-24.0)), TX(1267), TX(6741)}), listed({Value(16.0), TX(6059), TX(6983)})})}; call(G.cars2_1724, undefined, t127498, uint32_t(4)); });
(void)({ const Value t127499[] = {K_57054, i_57055, Value((num(get(i_57055, NM(74), SITE(85920))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1493), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(175), {Value(1.0), TX(60)})}), listed({Value(2.6), made(SHAPE(1492), {TX(940), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(171), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1494), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_1723, undefined, t127499, uint32_t(4)); });
(void)({ const Value t127500 = P14_57057; ({ const Value t127501[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t127500, NM(204), SITE(85921), t127501, uint32_t(5)); }); });
(void)({ const Value t127502 = P14_57057; ({ const Value t127503[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t127502, NM(204), SITE(85922), t127503, uint32_t(5)); }); });
(void)({ const Value t127504 = P14_57057; ({ const Value t127505[] = {TX(6984), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t127504, NM(60), SITE(85923), t127505, uint32_t(4)); }); });
return undefined;
}
// localcasino 60784
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_57209 = c[0]; Value i_57210 = c[1]; Value T4_57211 = c[2]; 
(void)({ const Value t127939[] = {K_57209, i_57210, Value(function(w9150, "", 0, {K_57209, T4_57211, i_57210}, 2))}; call(G.rooted_1726, undefined, t127939, uint32_t(3)); });
(void)({ const Value t127940[] = {K_57209, i_57210, Value(Jmax(53.0, (num(get(i_57210, NM(74), SITE(86203))) - 5.0))), ({ const Value t127941 = global(NM(126), SITE(86204)); ({ const Value t127942[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9151, "", 2, {i_57210}, 2))}; invoke(t127941, NM(127), SITE(86205), t127942, uint32_t(2)); }); })}; call(G.cars2_1724, undefined, t127940, uint32_t(4)); });
return undefined;
}
// function 61293
Value w9194(const Call& c) { (void)c;     Value a2_57492 = c[0]; 
return listed({listed({Value((num(a2_57492) - 18.0)), Value((53.0 - ((num(a2_57492) - 10.0) * 0.3)))}), listed({a2_57492, Value((-6.0))})});
}
// loghill 61464
Value w9212(const Call& c) { Globals& G = *now_; (void)c;     Value K_57603 = c[0]; Value i_57604 = c[1]; Value T4_57605 = c[2]; 
Value P14_57606 = ({ const Value t129134[] = {K_57603, T4_57605, made(SHAPE(171), {Value((less(({ const Value t129135 = T4_57605; ({ const Value t129136[] = {Value(1.0)}; invoke(t129135, NM(97), SITE(86912), t129136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129134, uint32_t(3)); }); Value s2_57607 = get(i_57604, NM(72), SITE(86913));
(void)({ const Value t129137 = P14_57606; ({ const Value t129138[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t129139 = K_57603; ({ const Value t129140[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t129139, NM(245), SITE(86914), t129140, uint32_t(2)); }); })}; invoke(t129137, NM(203), SITE(86915), t129138, uint32_t(2)); }); });
(void)({ const Value t129141 = P14_57606; ({ const Value t129142[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t129141, NM(203), SITE(86916), t129142, uint32_t(3)); }); });
{ double e_57608 = 0.0;
for (; (e_57608 < 13.0); (e_57608 = (e_57608 + 1.0))) {
{
double a2_57609 = ({ double t129145 = ((-26.0) + (e_57608 * 4.4)); (t129145 + (2.0 * num(({ const Value t129144[] = {s2_57607, Value(e_57608)}; call(G.hash_29, undefined, t129144, uint32_t(2)); })))); }); double b_57610 = ((6.4 - (std::fabs(a2_57609) * 0.19)) * num(({ const Value t129146[] = {s2_57607, Value(e_57608), Value(1.0)}; call(G.hash_29, undefined, t129146, uint32_t(3)); }))); double len_57611 = (2.0 + (5.0 * num(({ const Value t129147[] = {s2_57607, Value(e_57608), Value(2.0)}; call(G.hash_29, undefined, t129147, uint32_t(3)); })))); double t_57612 = (0.7 + (0.5 * num(({ const Value t129148[] = {s2_57607, Value(e_57608), Value(3.0)}; call(G.hash_29, undefined, t129148, uint32_t(3)); })))); double u_57613 = (0.3 * (num(({ const Value t129149[] = {s2_57607, Value(e_57608), Value(4.0)}; call(G.hash_29, undefined, t129149, uint32_t(3)); })) - 0.5));
(void)({ const Value t129150 = P14_57606; ({ const Value t129151[] = {Value(a2_57609), Value((b_57610 + (t_57612 / 2.0))), Value((a2_57609 + len_57611)), Value(((b_57610 + (t_57612 / 2.0)) + (u_57613 * len_57611))), Value(t_57612), ({ Value t129152 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t129152, Jmod(e_57608, 3.0)); })}; invoke(t129150, NM(206), SITE(86917), t129151, uint32_t(6)); }); });
(void)({ const Value t129153 = P14_57606; ({ const Value t129154[] = {Value(a2_57609), Value((b_57610 + (t_57612 / 2.0))), Value((t_57612 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t129153, NM(207), SITE(86918), t129154, uint32_t(4)); }); });
(void)({ const Value t129155 = P14_57606; ({ const Value t129156[] = {Value(a2_57609), Value((b_57610 + (t_57612 / 2.0))), Value((t_57612 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t129155, NM(207), SITE(86919), t129156, uint32_t(5)); }); });
}
} }
(void)({ const Value t129157[] = {K_57603, i_57604, Value((num(get(i_57604, NM(74), SITE(86920))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(198), {TX(607), Value(1.0)})})})}; call(G.people3_1723, undefined, t129157, uint32_t(4)); });
return undefined;
}
// grainbins 61547
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value K_57662 = c[0]; Value i_57663 = c[1]; Value T4_57664 = c[2]; 
Value P14_57665 = ({ const Value t129296[] = {K_57662, T4_57664, made(SHAPE(171), {Value((less(({ const Value t129297 = T4_57664; ({ const Value t129298[] = {Value(1.0)}; invoke(t129297, NM(97), SITE(87009), t129298, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129296, uint32_t(3)); }); Value q2_57666 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_57667 = 0.0;
for (; (e_57667 < 4.0); (e_57667 = (e_57667 + 1.0))) {
{
double a2_57668 = ((-20.0) + (e_57667 * 8.6)); double w_57669 = 7.6; Value h4_57670 = ({ Value t129300 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t129300, e_57667); });
(void)({ const Value t129301 = P14_57665; ({ const Value t129302[] = {Value(a2_57668), Value((-0.5)), Value(w_57669), h4_57670, q2_57666}; invoke(t129301, NM(215), SITE(87010), t129302, uint32_t(5)); }); });
(void)({ const Value t129303 = P14_57665; ({ const Value t129304[] = {({ const Value t129305 = global(NM(126), SITE(87011)); ({ const Value t129306[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w9222, "", 2, {Value(a2_57668), h4_57670, Value(w_57669)}, 2))}; invoke(t129305, NM(127), SITE(87012), t129306, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t129303, NM(205), SITE(87013), t129304, uint32_t(3)); }); });
(void)({ const Value t129307 = P14_57665; ({ const Value t129308[] = {listed({listed({Value((a2_57668 - 0.2)), Value((num(h4_57670) - 0.5))}), listed({Value((a2_57668 + (w_57669 * 0.42))), add(h4_57670, Value(2.6))}), listed({Value((a2_57668 + (w_57669 * 0.58))), add(h4_57670, Value(2.6))}), listed({Value(((a2_57668 + w_57669) + 0.2)), Value((num(h4_57670) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t129307, NM(203), SITE(87014), t129308, uint32_t(2)); }); });
}
} }
(void)({ const Value t129309 = P14_57665; ({ const Value t129310[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t129309, NM(204), SITE(87015), t129310, uint32_t(5)); }); });
(void)({ const Value t129311 = P14_57665; ({ const Value t129312[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t129311, NM(205), SITE(87016), t129312, uint32_t(3)); }); });
(void)({ const Value t129313 = P14_57665; ({ const Value t129314[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t129313, NM(217), SITE(87017), t129314, uint32_t(4)); }); });
(void)({ const Value t129315 = P14_57665; ({ const Value t129316[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t129315, NM(204), SITE(87018), t129316, uint32_t(5)); }); });
(void)({ const Value t129317 = P14_57665; ({ const Value t129318[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t129319 = P14_57665; ({ const Value t129320[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t129319, NM(209), SITE(87019), t129320, uint32_t(1)); }); })}; invoke(t129317, NM(203), SITE(87020), t129318, uint32_t(2)); }); });
(void)({ const Value t129321 = K_57662; ({ const Value t129322[] = {made(SHAPE(1137), {TX(6667), Value((num(get(i_57663, NM(81), SITE(87021))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1739), Value(0.0), Value(1.0)}), Value((num(get(i_57663, NM(74), SITE(87022))) - 1.0)), Value(function(w9223, "", 1, {K_57662, i_57663}, 2))}; invoke(t129321, NM(1442), SITE(87023), t129322, uint32_t(3)); }); });
return undefined;
}
// orecarts 62557
Value w9345(const Call& c) { (void)c;     Value K_58314 = c[0]; Value q2_58315 = c[1]; Value T4_58316 = c[2]; 
Value P14_58317 = f89(K_58314, T4_58316, undefined);
(void)({ const Value t130854 = P14_58317; ({ const Value t130855[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t130854, NM(205), SITE(88018), t130855, uint32_t(3)); }); });
{ double e_58318 = 0.0;
for (; (e_58318 < 3.0); (e_58318 = (e_58318 + 1.0))) {
{
double a2_58319 = ((-2.8) + (e_58318 * 2.3));
(void)({ const Value t130857 = P14_58317; ({ const Value t130858[] = {listed({listed({Value((a2_58319 - 0.9)), Value(0.5)}), listed({Value((a2_58319 - 1.0)), Value(1.4)}), listed({Value((a2_58319 + 1.0)), Value(1.4)}), listed({Value((a2_58319 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t130857, NM(203), SITE(88019), t130858, uint32_t(2)); }); });
(void)({ const Value t130859 = P14_58317; ({ const Value t130860[] = {listed({listed({Value((a2_58319 - 0.9)), Value(1.4)}), listed({Value((a2_58319 - 0.3)), Value(1.8)}), listed({Value((a2_58319 + 0.5)), Value(1.7)}), listed({Value((a2_58319 + 0.9)), Value(1.4)})}), ({ Value t130861 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t130861, e_58318); })}; invoke(t130859, NM(203), SITE(88020), t130860, uint32_t(2)); }); });
for (Walk t130862(listed({Value((-0.5)), Value(0.5)})); t130862.next();) { Value b_58320 = t130862.now();
(void)({ const Value t130863 = P14_58317; ({ const Value t130864[] = {add(Value(a2_58319), b_58320), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t130863, NM(207), SITE(88021), t130864, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// lightball 63009
Value w9399(const Call& c) { Globals& G = *now_; (void)c;     Value K_58637 = c[0]; Value i_58638 = c[1]; Value T4_58639 = c[2]; 
Value P14_58640 = ({ const Value t131621[] = {K_58637, T4_58639}; call(G.kit4_1759, undefined, t131621, uint32_t(2)); }); Value c2_58641 = get(K_58637, NM(99), SITE(88510)); double R3_58642 = 78.0; double h4_58643 = 34.0; Value d_58644 = get(get(K_58637, NM(190), SITE(88511)), NM(179), SITE(88512)); Value L2_58645 = get(K_58637, NM(190), SITE(88513)); Value x_58646 = ({ const Value t131622 = P14_58640; ({ const Value t131623[] = {Value(0.0)}; invoke(t131622, NM(76), SITE(88514), t131623, uint32_t(1)); }); }); Value y_58647 = ({ const Value t131624 = P14_58640; ({ const Value t131625[] = {Value(h4_58643)}; invoke(t131624, NM(198), SITE(88515), t131625, uint32_t(1)); }); }); double r_58648 = (R3_58642 * num(get(P14_58640, NM(191), SITE(88516)))); double lum2_58649 = (0.5 + (0.5 * num(d_58644))); double u_58650 = ({ double t131626 = (num(get(K_58637, NM(94), SITE(88517))) / 14.0); (t131626 + Jmod(num(get(i_58638, NM(72), SITE(88518))), 5.0)); }); double e0_58651 = std::floor(u_58650); Value f3_58652 = ({ const Value t131627[] = {Value((u_58650 - e0_58651)), Value(0.78), Value(1.0)}; call(G.ease_28, undefined, t131627, uint32_t(3)); });
(void)({ const Value t131628 = P14_58640; ({ const Value t131629[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t131628, NM(204), SITE(88519), t131629, uint32_t(5)); }); });
(void)({ const Value t131630 = P14_58640; ({ const Value t131631[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_58638, NM(72), SITE(88520)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t131630, NM(214), SITE(88521), t131631, uint32_t(10)); }); });
if (less(d_58644, Value(0.02), 1)) {
(void)({ const Value t131632[] = {K_58637, x_58646, Value((num(y_58647) - (r_58648 * 0.1))), Value((r_58648 * 1.9)), ({ const Value t131633[] = {K_58637, Value(Jmod(num(get(i_58638, NM(72), SITE(88522))), 7.0)), Value(14.0)}; call(G.hue_1652, undefined, t131633, uint32_t(3)); }), Value((0.3 * num(d_58644)))}; call(G.glow_1570, undefined, t131632, uint32_t(6)); });
}
(void)({ const Value t131634 = c2_58641; invoke(t131634, NM(54), SITE(88523), nullptr, uint32_t(0)); });
(void)({ const Value t131635 = c2_58641; invoke(t131635, NM(132), SITE(88524), nullptr, uint32_t(0)); });
(void)({ const Value t131636 = c2_58641; ({ const Value t131637[] = {Value(((num(x_58646) - r_58648) - 2.0)), Value(((num(y_58647) - r_58648) - 2.0)), Value(((2.0 * r_58648) + 4.0)), Value(((r_58648 + 2.0) + (32.0 * num(get(P14_58640, NM(191), SITE(88525))))))}; invoke(t131636, NM(227), SITE(88526), t131637, uint32_t(4)); }); });
(void)({ const Value t131638 = c2_58641; invoke(t131638, NM(254), SITE(88527), nullptr, uint32_t(0)); });
(void)({ const Value t131639 = c2_58641; invoke(t131639, NM(132), SITE(88528), nullptr, uint32_t(0)); });
(void)({ const Value t131640 = c2_58641; ({ const Value t131641[] = {x_58646, y_58647, Value(r_58648), Value(0.0), Value(G.TAU6_260)}; invoke(t131640, NM(146), SITE(88529), t131641, uint32_t(5)); }); });
(void)({ const Value t131650 = ({ const Value t131642 = K_58637; ({ const Value t131643[] = {({ const Value t131644 = K_58637; ({ const Value t131645[] = {({ const Value t131646 = K_58637; ({ const Value t131647[] = {get(i_58638, NM(74), SITE(88530)), ({ const Value t131648 = L2_58645; ({ const Value t131649[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t131648, NM(229), SITE(88531), t131649, uint32_t(1)); }); })}; invoke(t131646, NM(248), SITE(88532), t131647, uint32_t(2)); }); }), get(L2_58645, NM(238), SITE(88533)), Value(0.1)}; invoke(t131644, NM(189), SITE(88534), t131645, uint32_t(3)); }); })}; invoke(t131642, NM(188), SITE(88535), t131643, uint32_t(1)); }); }); set(c2_58641, NM(49), t131650, SITE(88536)); t131650; });
(void)({ const Value t131651 = c2_58641; invoke(t131651, NM(134), SITE(88537), nullptr, uint32_t(0)); });
(void)({ const Value t131652 = c2_58641; invoke(t131652, NM(254), SITE(88538), nullptr, uint32_t(0)); });
(void)({ const Value t131653 = TX(70); set(c2_58641, NM(129), t131653, SITE(88539)); t131653; });
for (Walk t131654((less(f3_58652, Value(0.0), 1) ? listed({listed({Value(e0_58651), Value(1.0)}), listed({Value((e0_58651 + 1.0)), f3_58652})}) : listed({listed({Value(e0_58651), Value(1.0)})}))); t131654.next();) { const Value t131655 = listOf(t131654.now()); Value k_58692 = element(t131655, 0.0); Value al_58693 = element(t131655, 1.0);
{
(void)({ const double t131656 = (num(al_58693) * lum2_58649); set(c2_58641, NM(151), Value(t131656), SITE(88540)); t131656; });
(void)f9400(Jmod((Jmod(num(k_58692), 6.0) + 6.0), 6.0), K_58637, c2_58641, x_58646, r_58648, y_58647, i_58638, L2_58645, d_58644);
}
}
(void)({ const double t131657 = 1.0; set(c2_58641, NM(151), Value(t131657), SITE(88541)); t131657; });
Value g_58654 = ({ const Value t131658 = c2_58641; ({ const Value t131659[] = {Value((num(x_58646) - (r_58648 * 0.3))), Value((num(y_58647) - (r_58648 * 0.35))), Value((r_58648 * 0.2)), x_58646, y_58647, Value(r_58648)}; invoke(t131658, NM(236), SITE(88542), t131659, uint32_t(6)); }); });
(void)({ const Value t131660 = g_58654; ({ const Value t131661[] = {Value(0.0), ({ const Value t131662 = K_58637; ({ const Value t131663[] = {G.WHITE2_261, Value((0.1 * num(get(L2_58645, NM(223), SITE(88543)))))}; invoke(t131662, NM(188), SITE(88544), t131663, uint32_t(2)); }); })}; invoke(t131660, NM(226), SITE(88545), t131661, uint32_t(2)); }); });
(void)({ const Value t131664 = g_58654; ({ const Value t131665[] = {Value(0.7), ({ const Value t131666 = K_58637; ({ const Value t131667[] = {G.BLACK2_263, Value(0.0)}; invoke(t131666, NM(188), SITE(88546), t131667, uint32_t(2)); }); })}; invoke(t131664, NM(226), SITE(88547), t131665, uint32_t(2)); }); });
(void)({ const Value t131668 = g_58654; ({ const Value t131669[] = {Value(1.0), ({ const Value t131670 = K_58637; ({ const Value t131671[] = {G.BLACK2_263, Value(0.42)}; invoke(t131670, NM(188), SITE(88548), t131671, uint32_t(2)); }); })}; invoke(t131668, NM(226), SITE(88549), t131669, uint32_t(2)); }); });
(void)({ const Value t131672 = g_58654; set(c2_58641, NM(49), t131672, SITE(88550)); t131672; });
(void)({ const Value t131673 = c2_58641; ({ const Value t131674[] = {Value((num(x_58646) - r_58648)), Value((num(y_58647) - r_58648)), Value((2.0 * r_58648)), Value((2.0 * r_58648))}; invoke(t131673, NM(235), SITE(88551), t131674, uint32_t(4)); }); });
if ((r_58648 > 60.0)) {
{
(void)({ const Value t131677 = ({ const Value t131675 = K_58637; ({ const Value t131676[] = {G.BLACK2_263, Value(0.16)}; invoke(t131675, NM(188), SITE(88552), t131676, uint32_t(2)); }); }); set(c2_58641, NM(131), t131677, SITE(88553)); t131677; });
(void)({ const double t131678 = 0.7; set(c2_58641, NM(135), Value(t131678), SITE(88554)); t131678; });
(void)({ const Value t131679 = c2_58641; invoke(t131679, NM(132), SITE(88555), nullptr, uint32_t(0)); });
{ double e_58694 = 1.0;
for (; (e_58694 < 6.0); (e_58694 = (e_58694 + 1.0))) {
{
(void)({ const Value t131681 = c2_58641; ({ const Value t131682[] = {add(x_58646, Value((r_58648 * std::cos((e_58694 * 0.52))))), y_58647}; invoke(t131681, NM(139), SITE(88556), t131682, uint32_t(2)); }); });
(void)({ const Value t131683 = c2_58641; ({ const Value t131684[] = {x_58646, y_58647, Value(std::fabs((r_58648 * std::cos((e_58694 * 0.52))))), Value(r_58648), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t131683, NM(133), SITE(88557), t131684, uint32_t(7)); }); });
}
} }
{ double e_58695 = (-4.0);
for (; (e_58695 < 5.0); (e_58695 = (e_58695 + 1.0))) {
{
double q2_58696 = (std::sqrt((1.0 - Jpow((e_58695 / 5.0), 2.0))) * r_58648);
(void)({ const Value t131686 = c2_58641; ({ const Value t131687[] = {Value((num(x_58646) - q2_58696)), Value((num(y_58647) - ((e_58695 / 5.0) * r_58648)))}; invoke(t131686, NM(139), SITE(88558), t131687, uint32_t(2)); }); });
(void)({ const Value t131688 = c2_58641; ({ const Value t131689[] = {add(x_58646, Value(q2_58696)), Value((num(y_58647) - ((e_58695 / 5.0) * r_58648)))}; invoke(t131688, NM(138), SITE(88559), t131689, uint32_t(2)); }); });
}
} }
(void)({ const Value t131690 = c2_58641; invoke(t131690, NM(136), SITE(88560), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t131691 = c2_58641; invoke(t131691, NM(61), SITE(88561), nullptr, uint32_t(0)); });
(void)({ const Value t131692 = c2_58641; invoke(t131692, NM(132), SITE(88562), nullptr, uint32_t(0)); });
(void)({ const Value t131693 = c2_58641; ({ const Value t131694[] = {x_58646, y_58647, Value(r_58648), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t131693, NM(146), SITE(88563), t131694, uint32_t(5)); }); });
(void)({ const Value t131699 = ({ const Value t131695 = K_58637; ({ const Value t131696[] = {({ const Value t131697 = K_58637; ({ const Value t131698[] = {get(L2_58645, NM(62), SITE(88564)), get(L2_58645, NM(238), SITE(88565)), Value(0.4)}; invoke(t131697, NM(189), SITE(88566), t131698, uint32_t(3)); }); }), Value(0.7)}; invoke(t131695, NM(188), SITE(88567), t131696, uint32_t(2)); }); }); set(c2_58641, NM(131), t131699, SITE(88568)); t131699; });
(void)({ const double t131700 = 1.0; set(c2_58641, NM(135), Value(t131700), SITE(88569)); t131700; });
(void)({ const Value t131701 = c2_58641; invoke(t131701, NM(136), SITE(88570), nullptr, uint32_t(0)); });
for (Walk t131702(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t131702.next();) { Value a2_58697 = t131702.now();
(void)({ const Value t131703[] = {P14_58640, a2_58697, Value(0.0), Value((11.0 + double(i32(num(a2_58697)) & i32(3.0)))), Value(double(i32(num(a2_58697)) & i32(15.0)))}; call(G.palm_1452, undefined, t131703, uint32_t(5)); });
}
return undefined;
}
// function 63505
Value w9439(const Call& c) { (void)c;     Value v_58943 = c[0]; 
return Value((num(v_58943) * 0.7));
}
// h4 64298
Value f9483(double n4_59145, Value s2_59140) { Globals& G = *now_; 
return ({ const Value t132836[] = {s2_59140, Value(n4_59145)}; call(G.hash_29, undefined, t132836, uint32_t(2)); });
}
// function 65493
Value w9673(const Call& c) { (void)c;   const Value T4_59973 = c.fn->held_()[0]; const Value K_59971 = c.fn->held_()[1]; const Value i_59972 = c.fn->held_()[2];   
return f9670(listed({listed({TX(1022), Value((-27.0)), Value(1.0)}), listed({TX(1134), Value((-22.0)), Value(1.0)}), listed({TX(1329), Value(22.0), Value((-1.0))}), listed({TX(1329), Value(25.0), Value((-1.0))}), listed({TX(1329), Value(29.0), Value((-1.0))}), listed({TX(7193), Value(12.0), Value((-1.0))}), listed({TX(7193), Value(14.5), Value((-1.0))}), listed({TX(1328), Value(36.0), Value((-1.0))}), listed({TX(7192), Value((-13.0)), Value(1.0)}), listed({TX(7192), Value((-10.0)), Value(1.0)}), listed({TX(854), Value(3.0), Value(1.0)}), listed({TX(856), Value((-38.0)), Value(1.0)})}), T4_59973, K_59971, i_59972);
}
// tea 65815
Value w9709(const Call& c) { Globals& G = *now_; (void)c;     Value K_60183 = c[0]; Value i_60184 = c[1]; Value T4_60185 = c[2]; 
const Value t135438 = K_60183; needObject(t135438); Value c2_60186 = get(t135438, NM(99), SITE(90826)); Value PX_60187 = get(t135438, NM(260), SITE(90827)); Value PY_60188 = get(t135438, NM(261), SITE(90828)); Value L2_60189 = get(t135438, NM(190), SITE(90829)); Value m3_60190 = get(T4_60185, NM(191), SITE(90830)); double W6_60191 = 70.0; Value y02_60192 = ({ const Value t135439 = get(K_60183, NM(62), SITE(90831)); ({ const Value t135440[] = {get(i_60184, NM(81), SITE(90832)), get(i_60184, NM(74), SITE(90833))}; invoke(t135439, NM(6), SITE(90834), t135440, uint32_t(2)); }); });
if (!truthy(({ const Value t135441[] = {K_60183, i_60184, Value((-90.0)), Value(90.0)}; call(G.wide2_1857, undefined, t135441, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t135442 = c2_60186; invoke(t135442, NM(132), SITE(90835), nullptr, uint32_t(0)); });
{ double e_60193 = 0.0;
for (; (e_60193 <= 24.0); (e_60193 = (e_60193 + 1.0))) {
{
double a2_60194 = (((e_60193 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135444 = c2_60186; const Value t135445 = element(t135444, (truthy(e_60193) ? TX(87) : TX(88))); ({ const Value t135446[] = {({ Value t135447 = get(T4_60185, NM(76), SITE(90836)); add(t135447, Value(((a2_60194 * W6_60191) * num(m3_60190)))); }), Value(({ Value t135451 = ({ const Value t135448[] = {({ const Value t135449 = get(K_60183, NM(62), SITE(90837)); ({ const Value t135450[] = {add(get(i_60184, NM(81), SITE(90838)), Value((a2_60194 * W6_60191))), get(i_60184, NM(74), SITE(90839))}; invoke(t135449, NM(6), SITE(90840), t135450, uint32_t(2)); }); }), get(i_60184, NM(74), SITE(90841))}; call(PY_60188, undefined, t135448, uint32_t(2)); }); (num(t135451) - ((13.0 * (1.0 - (a2_60194 * a2_60194))) * num(m3_60190))); }))}; call(t135445, t135444, t135446, uint32_t(2)); }); });
}
} }
{ double e_60195 = 24.0;
for (; (e_60195 >= 0.0); (e_60195 = (e_60195 - 1.0))) {
{
double a2_60196 = (((e_60195 / 24.0) * 2.0) - 1.0);
(void)({ const Value t135453 = c2_60186; ({ const Value t135454[] = {({ Value t135455 = get(T4_60185, NM(76), SITE(90842)); add(t135455, Value(((a2_60196 * W6_60191) * num(m3_60190)))); }), ({ Value t135459 = ({ const Value t135456[] = {({ const Value t135457 = get(K_60183, NM(62), SITE(90843)); ({ const Value t135458[] = {add(get(i_60184, NM(81), SITE(90844)), Value((a2_60196 * W6_60191))), get(i_60184, NM(74), SITE(90845))}; invoke(t135457, NM(6), SITE(90846), t135458, uint32_t(2)); }); }), get(i_60184, NM(74), SITE(90847))}; call(PY_60188, undefined, t135456, uint32_t(2)); }); add(t135459, Value((3.0 * num(m3_60190)))); })}; invoke(t135453, NM(138), SITE(90848), t135454, uint32_t(2)); }); });
}
} }
(void)({ const Value t135460 = c2_60186; invoke(t135460, NM(137), SITE(90849), nullptr, uint32_t(0)); });
(void)({ const Value t135463 = ({ const Value t135461 = T4_60185; ({ const Value t135462[] = {listed({Value(92.0), Value(140.0), Value(66.0)})}; invoke(t135461, NM(197), SITE(90850), t135462, uint32_t(1)); }); }); set(c2_60186, NM(49), t135463, SITE(90851)); t135463; });
(void)({ const Value t135464 = c2_60186; invoke(t135464, NM(134), SITE(90852), nullptr, uint32_t(0)); });
(void)({ const Value t135465 = c2_60186; invoke(t135465, NM(54), SITE(90853), nullptr, uint32_t(0)); });
(void)({ const Value t135466 = c2_60186; invoke(t135466, NM(254), SITE(90854), nullptr, uint32_t(0)); });
(void)({ const Value t135469 = ({ const Value t135467 = K_60183; ({ const Value t135468[] = {G.BLACK8_1826, Value(0.22)}; invoke(t135467, NM(188), SITE(90855), t135468, uint32_t(2)); }); }); set(c2_60186, NM(131), t135469, SITE(90856)); t135469; });
(void)({ const double t135470 = Jmax(0.7, (0.5 * num(m3_60190))); set(c2_60186, NM(135), Value(t135470), SITE(90857)); t135470; });
(void)({ const Value t135471 = c2_60186; invoke(t135471, NM(132), SITE(90858), nullptr, uint32_t(0)); });
{ double r_60197 = 0.0;
for (; (r_60197 < 9.0); (r_60197 = (r_60197 + 1.0))) {
{ double e_60198 = 0.0;
for (; (e_60198 <= 24.0); (e_60198 = (e_60198 + 1.0))) {
{
double a2_60199 = (((e_60198 / 24.0) * 2.0) - 1.0); double h4_60200 = (((13.0 * (1.0 - (a2_60199 * a2_60199))) * (1.0 - (r_60197 / 9.0))) - 1.0);
(void)({ const Value t135474 = c2_60186; const Value t135475 = element(t135474, (truthy(e_60198) ? TX(87) : TX(88))); ({ const Value t135476[] = {({ Value t135477 = get(T4_60185, NM(76), SITE(90859)); add(t135477, Value(((a2_60199 * W6_60191) * num(m3_60190)))); }), Value(({ Value t135481 = ({ const Value t135478[] = {({ const Value t135479 = get(K_60183, NM(62), SITE(90860)); ({ const Value t135480[] = {add(get(i_60184, NM(81), SITE(90861)), Value((a2_60199 * W6_60191))), get(i_60184, NM(74), SITE(90862))}; invoke(t135479, NM(6), SITE(90863), t135480, uint32_t(2)); }); }), get(i_60184, NM(74), SITE(90864))}; call(PY_60188, undefined, t135478, uint32_t(2)); }); (num(t135481) - (h4_60200 * num(m3_60190))); }))}; call(t135475, t135474, t135476, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t135482 = c2_60186; invoke(t135482, NM(136), SITE(90865), nullptr, uint32_t(0)); });
(void)({ const Value t135483 = c2_60186; invoke(t135483, NM(61), SITE(90866), nullptr, uint32_t(0)); });
(void)({ listed({L2_60189, y02_60192}); undefined; });
(void)({ const Value t135484[] = {K_60183, ({ const Value t135485[] = {K_60183, get(i_60184, NM(72), SITE(90867)), Value(0.8)}; call(G.day10_1819, undefined, t135485, uint32_t(3)); }), Value(function(w9710, "", 0, {K_60183, T4_60185, Value(W6_60191), m3_60190, PY_60188, i_60184}, 2))}; call(G.show_1821, undefined, t135484, uint32_t(3)); });
return undefined;
}
// goats 66875
Value w9801(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60594 = c[0]; 
const Value t136632 = S37_60594; needObject(t136632); Value P14_60595 = get(t136632, NM(601), SITE(91573)); Value mat5_60596 = get(t136632, NM(197), SITE(91574)); Value K_60597 = get(t136632, NM(956), SITE(91575));
if (less(({ const Value t136633 = S37_60594; ({ const Value t136634[] = {Value(1.0)}; invoke(t136633, NM(97), SITE(91576), t136634, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t136635 = (num(get(S37_60594, NM(76), SITE(91577))) - 0.4); Value t136636 = add(get(S37_60594, NM(74), SITE(91578)), Value(1.6)); f2458(K_60597, TX(1894), Value(t136635), t136636, Value(4.6), Value(double(i32(num(get(S37_60594, NM(78), SITE(91579)))) & i32(15.0))), mat5_60596, undefined, undefined); });
} else {
(void)({ const Value t136637[] = {S37_60594, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5546, undefined, t136637, uint32_t(5)); });
}
(void)({ const Value t136638 = S37_60594; ({ const Value t136639[] = {Value(function(w9802, "", 0, {K_60597, S37_60594, P14_60595, mat5_60596}, 2))}; invoke(t136638, NM(1003), SITE(91580), t136639, uint32_t(1)); }); });
(void)({ const Value t136640[] = {S37_60594, listed({Value((-2.8))})}; call(G.buyers_1894, undefined, t136640, uint32_t(2)); });
return undefined;
}
// fern 67507
Value w9881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60946 = c[0]; 
Value m3_60947 = Value(array());
{ double i_60948 = 0.0;
for (; (i_60948 < 9.0); (i_60948 = (i_60948 + 1.0))) {
{
Value a2_60949 = ({ Value t137492 = ({ const Value t137490[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_60948 / 8.0))}; call(G.mix_26, undefined, t137490, uint32_t(3)); }); add(t137492, Value((0.1 * (num(({ const Value t137491[] = {s2_60946, Value(i_60948)}; call(G.hash_29, undefined, t137491, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t137493 = m3_60947; ({ const Value t137494[] = {({ const Value t137495[] = {Value(0.0), Value(0.04), a2_60949, Value((0.72 + (0.3 * num(({ const Value t137496[] = {s2_60946, Value(i_60948), Value(2.0)}; call(G.hash_29, undefined, t137496, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_60949)))) + 0.04)), Value(0.1)}; call(G.frond_1931, undefined, t137495, uint32_t(6)); })}; invoke(t137493, NM(5), SITE(92043), t137494, uint32_t(1)); }); });
}
} }
return ({ const Value t137497[] = {m3_60947}; call(G.many3_1926, undefined, t137497, uint32_t(1)); });
}
// function 68563
Value w9928(const Call& c) { (void)c;   Box* j_61271 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_61274 = c[0]; 
return Value(function(w9929, "", 2, {q2_61274, Value(reinterpret_cast<uint64_t>(j_61271), 0)}, 2));
}
// caverock 70607
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62193 = c[0]; Value i_62194 = c[1]; Value T4_62195 = c[2]; 
const Value t141071 = T4_62195; needObject(t141071); Value r_62196 = get(t141071, NM(97), SITE(94423)); Value P14_62197 = ({ const Value t141072[] = {K_62193, T4_62195, Value((less(({ const Value t141073[] = {Value(1.0)}; call(r_62196, undefined, t141073, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_1986, undefined, t141072, uint32_t(4)); }); const Value t141074 = K_62193; needObject(t141074); Value c2_62198 = get(t141074, NM(99), SITE(94424)); double W6_62199 = (17.0 + (5.0 * num(({ const Value t141075[] = {Value(2.0)}; call(r_62196, undefined, t141075, uint32_t(1)); })))); double H5_62200 = (20.0 + (9.0 * num(({ const Value t141076[] = {Value(3.0)}; call(r_62196, undefined, t141076, uint32_t(1)); })))); Value st4_62201 = ({ const Value t141077 = T4_62195; ({ const Value t141078[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t141077, NM(197), SITE(94425), t141078, uint32_t(1)); }); }); Value dk_62202 = ({ const Value t141079 = T4_62195; ({ const Value t141080[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t141079, NM(197), SITE(94426), t141080, uint32_t(1)); }); }); Value leaf4_62203 = ({ const Value t141081 = T4_62195; ({ const Value t141082[] = {listed({Value(72.0), Value(104.0), Value(56.0)})}; invoke(t141081, NM(197), SITE(94427), t141082, uint32_t(1)); }); }); Value leaf22_62204 = ({ const Value t141083 = T4_62195; ({ const Value t141084[] = {listed({Value(90.0), Value(122.0), Value(62.0)})}; invoke(t141083, NM(197), SITE(94428), t141084, uint32_t(1)); }); }); Value l_62205 = listed({listed({Value(((-W6_62199) - 2.0)), Value((-1.0))})});
{ double e_62209 = 0.0;
for (; (e_62209 <= 14.0); (e_62209 = (e_62209 + 1.0))) {
{
double u_62210 = (((e_62209 / 14.0) * 2.0) - 1.0); double h4_62211 = ((H5_62200 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62210), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t141086[] = {Value((20.0 + e_62209))}; call(r_62196, undefined, t141086, uint32_t(1)); })) - 0.5))));
(void)({ const Value t141087 = l_62205; ({ const Value t141088[] = {listed({Value((u_62210 * W6_62199)), Value(Jmax(0.4, h4_62211))})}; invoke(t141087, NM(5), SITE(94429), t141088, uint32_t(1)); }); });
}
} }
(void)({ const Value t141089 = l_62205; ({ const Value t141090[] = {listed({Value((W6_62199 + 2.0)), Value((-1.0))})}; invoke(t141089, NM(5), SITE(94430), t141090, uint32_t(1)); }); });
(void)({ const Value t141091 = P14_62197; ({ const Value t141092[] = {l_62205, st4_62201}; invoke(t141091, NM(203), SITE(94431), t141092, uint32_t(2)); }); });
{ double e_62212 = 0.0;
for (; (e_62212 < 7.0); (e_62212 = (e_62212 + 1.0))) {
{
double a2_62213 = (((num(({ const Value t141094[] = {Value((40.0 + e_62212))}; call(r_62196, undefined, t141094, uint32_t(1)); })) - 0.5) * 1.6) * W6_62199); double b_62214 = (H5_62200 * (0.35 + (0.5 * num(({ const Value t141095[] = {Value((50.0 + e_62212))}; call(r_62196, undefined, t141095, uint32_t(1)); })))));
(void)({ const Value t141096 = P14_62197; ({ const Value t141097[] = {listed({listed({Value(a2_62213), Value(b_62214)}), listed({Value((a2_62213 + 1.4)), Value((b_62214 + 1.0))}), listed({Value((a2_62213 + 2.0)), Value((b_62214 - 3.0))}), listed({Value((a2_62213 + 1.2)), Value((b_62214 - 6.4))}), listed({Value((a2_62213 + 0.3)), Value((b_62214 - 4.0))})}), dk_62202, Value(false)}; invoke(t141096, NM(203), SITE(94432), t141097, uint32_t(3)); }); });
}
} }
(void)({ const Value t141098 = P14_62197; ({ const Value t141099[] = {({ const Value t141100 = global(NM(126), SITE(94433)); ({ const Value t141101[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w10043, "", 2, {r_62196, Value(W6_62199), Value(H5_62200)}, 2))}; invoke(t141100, NM(127), SITE(94434), t141101, uint32_t(2)); }); }), ({ const Value t141102[] = {K_62193, Value(0.32)}; call(G.shade5_1987, undefined, t141102, uint32_t(2)); }), Value(0.9)}; invoke(t141098, NM(205), SITE(94435), t141099, uint32_t(3)); }); });
{ double e_62219 = 0.0;
for (; (e_62219 < 11.0); (e_62219 = (e_62219 + 1.0))) {
{
double u_62220 = (((e_62219 / 10.0) * 2.0) - 1.0); double h4_62221 = (H5_62200 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_62220), 3.4))), 0.6));
(void)({ const Value t141104 = P14_62197; ({ const Value t141105[] = {({ const Value t141106[] = {({ Value t141107 = get(i_62194, NM(72), SITE(94436)); add(t141107, Value(e_62219)); }), Value((u_62220 * W6_62199)), Value(Jmax(1.4, (h4_62221 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t141108[] = {Value((100.0 + e_62219))}; call(r_62196, undefined, t141108, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t141109[] = {Value((112.0 + e_62219))}; call(r_62196, undefined, t141109, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141106, uint32_t(7)); }), (truthy(double(i32(e_62219) & i32(1.0))) ? leaf4_62203 : leaf22_62204)}; invoke(t141104, NM(203), SITE(94437), t141105, uint32_t(2)); }); });
}
} }
double cy_62206 = 5.4;
(void)({ const Value t141110 = P14_62197; ({ const Value t141111[] = {listed({listed({Value((-4.4)), Value(cy_62206)}), listed({Value((-5.0)), Value((cy_62206 + 4.6)), Value((-1.6)), Value((cy_62206 + 6.0))}), listed({Value(1.4), Value((cy_62206 + 6.8)), Value(3.6), Value((cy_62206 + 4.0))}), listed({Value(4.6), Value((cy_62206 + 2.0)), Value(3.8), Value(cy_62206)})}), ({ const Value t141112 = K_62193; ({ const Value t141113[] = {({ const Value t141114 = K_62193; ({ const Value t141115[] = {G.BLACK11_1984, get(get(K_62193, NM(190), SITE(94438)), NM(62), SITE(94439)), Value(0.4)}; invoke(t141114, NM(189), SITE(94440), t141115, uint32_t(3)); }); }), Value(0.92)}; invoke(t141112, NM(188), SITE(94441), t141113, uint32_t(2)); }); })}; invoke(t141110, NM(456), SITE(94442), t141111, uint32_t(2)); }); });
{ double e_62222 = 0.0;
for (; (e_62222 < 5.0); (e_62222 = (e_62222 + 1.0))) {
(void)({ const Value t141117 = P14_62197; ({ const Value t141118[] = {listed({listed({Value(((-3.0) + (e_62222 * 1.4))), Value(((cy_62206 + 5.6) - (0.3 * std::fabs((e_62222 - 2.0)))))}), listed({Value(((-2.7) + (e_62222 * 1.4))), add(Value((cy_62206 + 3.8)), ({ const Value t141119[] = {Value((130.0 + e_62222))}; call(r_62196, undefined, t141119, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_62222 * 1.4))), Value(((cy_62206 + 5.6) - (0.3 * std::fabs((e_62222 - 2.0)))))})}), st4_62201, Value(false)}; invoke(t141117, NM(203), SITE(94443), t141118, uint32_t(3)); }); });
} }
Value gold_62207 = ({ const Value t141120 = T4_62195; ({ const Value t141121[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t141120, NM(197), SITE(94444), t141121, uint32_t(1)); }); });
(void)({ const Value t141122 = P14_62197; ({ const Value t141123[] = {listed({listed({Value((-1.4)), Value(cy_62206)}), listed({Value((-1.5)), Value((cy_62206 + 0.6)), Value((-0.6)), Value((cy_62206 + 0.7))}), listed({Value((-0.8)), Value((cy_62206 + 1.7)), Value((-0.3)), Value((cy_62206 + 1.9))}), listed({Value((-0.4)), Value((cy_62206 + 2.5)), Value(0.0), Value((cy_62206 + 2.8))}), listed({Value(0.4), Value((cy_62206 + 2.5)), Value(0.3), Value((cy_62206 + 1.9))}), listed({Value(0.8), Value((cy_62206 + 1.7)), Value(0.6), Value((cy_62206 + 0.7))}), listed({Value(1.5), Value((cy_62206 + 0.6)), Value(1.4), Value(cy_62206)})}), gold_62207}; invoke(t141122, NM(456), SITE(94445), t141123, uint32_t(2)); }); });
if (less(get(get(K_62193, NM(190), SITE(94446)), NM(179), SITE(94447)), Value(0.01), 1)) {
{
(void)({ const Value t141124[] = {K_62193, ({ const Value t141125 = P14_62197; ({ const Value t141126[] = {Value(0.0)}; invoke(t141125, NM(76), SITE(94448), t141126, uint32_t(1)); }); }), ({ const Value t141127 = P14_62197; ({ const Value t141128[] = {Value((cy_62206 + 1.6))}; invoke(t141127, NM(198), SITE(94449), t141128, uint32_t(1)); }); }), Value((5.0 * num(get(T4_62195, NM(191), SITE(94450))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_62193, NM(190), SITE(94451)), NM(179), SITE(94452)))))}; call(G.glow2_1917, undefined, t141124, uint32_t(6)); });
(void)({ const Value t141129[] = {K_62193, P14_62197, listed({listed({Value((-3.0)), Value((cy_62206 + 0.5))}), listed({Value(3.0), Value((cy_62206 + 0.5))})}), G.WARM12_1983, Value(1.0), Value(1.2)}; call(G.lampRow_1966, undefined, t141129, uint32_t(6)); });
}
}
(void)({ const Value t141130 = P14_62197; ({ const Value t141131[] = {listed({listed({Value(3.6), Value((cy_62206 + 0.1))}), listed({Value((-4.6)), Value((cy_62206 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t141132 = T4_62195; ({ const Value t141133[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t141132, NM(197), SITE(94453), t141133, uint32_t(1)); }); })}; invoke(t141130, NM(203), SITE(94454), t141131, uint32_t(2)); }); });
(void)({ const Value t141134 = P14_62197; ({ const Value t141135[] = {({ Arr* t141136 = array(2); t141136->push(listed({listed({Value((-4.6)), Value((cy_62206 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t141136, ({ const Value t141137 = global(NM(126), SITE(94455)); ({ const Value t141138[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10044, "", 2, {Value(cy_62206)}, 2))}; invoke(t141137, NM(127), SITE(94456), t141138, uint32_t(2)); }); })); Value{t141136}; }), ({ const Value t141139 = T4_62195; ({ const Value t141140[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t141139, NM(197), SITE(94457), t141140, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_62195, NM(191), SITE(94458))))))}; invoke(t141134, NM(205), SITE(94459), t141135, uint32_t(3)); }); });
Value f3_62208 = Value(array());
{ double e_62225 = 0.0;
for (; (e_62225 <= 8.0); (e_62225 = (e_62225 + 1.0))) {
(void)({ const Value t141142 = f3_62208; ({ const Value t141143[] = {listed({Value((4.0 + (e_62225 * 1.1))), Value(({ double t141144 = ((cy_62206 + 4.0) - (e_62225 * 0.55)); (t141144 - (0.7 * std::sin(((e_62225 / 8.0) * M_PI)))); }))})}; invoke(t141142, NM(5), SITE(94460), t141143, uint32_t(1)); }); });
} }
(void)({ const Value t141145 = P14_62197; ({ const Value t141146[] = {listed({f3_62208}), get(T4_62195, NM(195), SITE(94461)), Value(0.7)}; invoke(t141145, NM(205), SITE(94462), t141146, uint32_t(3)); }); });
(void)({ const Value t141147 = f3_62208; ({ const Value t141148[] = {Value(function(w10045, "", 2, {P14_62197, K_62193, T4_62195}, 2))}; invoke(t141147, NM(12), SITE(94463), t141148, uint32_t(1)); }); });
if ((less(get(T4_62195, NM(191), SITE(94464)), Value(3.0), 1) && less(get(get(K_62193, NM(190), SITE(94465)), NM(179), SITE(94466)), Value(0.7), 0))) {
{
(void)({ const Value t141149 = K_62193; ({ const Value t141150[] = {Value(({ Value t141151 = get(i_62194, NM(81), SITE(94467)); (num(t141151) - (num(get(P14_62197, NM(85), SITE(94468))) * 13.5)); })), Value((num(get(i_62194, NM(74), SITE(94469))) - 1.6)), ({ Obj* t141152 = object(3); copyInto(t141152, ({ const Value t141153 = K_62193; ({ const Value t141154[] = {get(i_62194, NM(72), SITE(94470))}; invoke(t141153, NM(323), SITE(94471), t141154, uint32_t(1)); }); })); t141152->put(NM(85), get(P14_62197, NM(85), SITE(94472))); t141152->put(NM(10), TX(607)); Value{t141152}; })}; invoke(t141149, NM(96), SITE(94473), t141150, uint32_t(3)); }); });
(void)({ const Value t141155 = K_62193; ({ const Value t141156[] = {Value(({ Value t141157 = get(i_62194, NM(81), SITE(94474)); (num(t141157) - (num(get(P14_62197, NM(85), SITE(94475))) * 14.6)); })), Value((num(get(i_62194, NM(74), SITE(94476))) - 1.6)), ({ Obj* t141158 = object(3); copyInto(t141158, ({ const Value t141159 = K_62193; ({ const Value t141160[] = {add(get(i_62194, NM(72), SITE(94477)), Value(3.0))}; invoke(t141159, NM(323), SITE(94478), t141160, uint32_t(1)); }); })); t141158->put(NM(85), get(P14_62197, NM(85), SITE(94479))); t141158->put(NM(107), Value(0.64)); Value{t141158}; })}; invoke(t141155, NM(96), SITE(94480), t141156, uint32_t(3)); }); });
}
}
(void)({ c2_62198; undefined; });
return undefined;
}
// function 71682
Value w10143(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_62991 = c.fn->held_()[0];  Value j_62995 = c[0]; 
return Value(less(({ const Value t143397[] = {sd_62991, Value(2510.0), j_62995}; call(G.hash_29, undefined, t143397, uint32_t(3)); }), Value(0.9), 0));
}
// dry 73114
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value d_63884 = c[0]; 
return Value((0.34 * (num(({ const Value t145792[] = {d_63884}; call(G.green2_2058, undefined, t145792, uint32_t(1)); })) - 0.72)));
}
// snowline 74236
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value d_63922 = c[0]; 
return Value(((less(d_63922, Value(150.0), 1) && less(d_63922, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t145804[] = {Value(std::fabs((num(d_63922) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t145804, uint32_t(3)); })))) : 9000.0));
}
// wood 74864
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value X_64218 = c[0]; Value z_64219 = c[1]; Value base9_64220 = c[2]; Value k_64221 = c[3]; Value sd_64222 = c[4]; 
Value n3_64223 = ({ const Value t146627[] = {sd_64222, k_64221, X_64218, Value(((num(z_64219) * 0.42) + 200.0)), Value(((num(z_64219) * 0.15) + 60.0)), Value(((num(z_64219) * 0.05) + 20.0))}; call(G.N3_2123, undefined, t146627, uint32_t(6)); }); double off3_64224 = Jmax(0.0, (num(z_64219) - 40.0)); Value r_64225 = ({ const Value t146628[] = {sd_64222, add(k_64221, Value(100.0)), X_64218, Value(((num(z_64219) * 0.3) + 260.0))}; call(G.ridge4_2124, undefined, t146628, uint32_t(4)); });
return add(base9_64220, Value((less(z_64219, Value(60.0), 0) ? 0.0 : ({ double t146632 = ((Jmin(off3_64224, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_64223)))); (t146632 + ({ double t146631 = ((Jmin(num(z_64219), 9000.0) * 0.034) * num(({ const Value t146629[] = {z_64219, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t146629, uint32_t(3)); }))); (t146631 * ({ double t146630 = (0.2 + ((0.9 * num(r_64225)) * num(r_64225))); (t146630 + (0.7 * num(n3_64223))); })); })); }))));
}
// P26 75719
Value w10441(const Call& c) { (void)c;     Value t_64321 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(342)))), TX(24)) ? t_64321 : ({ const Value t146753[] = {t_64321}; construct(global(NM(342), SITE(97743)), t146753, uint32_t(1)); }));
}
// slashpine 75787
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64386 = c[0]; 
Value bark2_64387 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_64388 = listed({bark2_64387}); double n3_64389 = 8.0;
{ double i_64391 = 0.0;
for (; (i_64391 < n3_64389); (i_64391 = (i_64391 + 1.0))) {
{
double u_64392 = (i_64391 / (n3_64389 - 1.0)); double y_64393 = (0.58 + (0.38 * u_64392)); double d_64394 = (truthy(double(i32(i_64391) & i32(1.0))) ? 1.0 : (-1.0)); double w_64395 = ((0.17 - (0.11 * u_64392)) * (0.6 + (0.6 * num(({ const Value t146832[] = {s2_64386, Value(i_64391)}; call(G.hash_29, undefined, t146832, uint32_t(2)); })))));
(void)({ const Value t146833 = m3_64388; ({ const Value t146834[] = {({ const Value t146835[] = {Value(0.0), Value((y_64393 - 0.03)), Value(((d_64394 * w_64395) * 0.8)), Value((y_64393 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_1927, undefined, t146835, uint32_t(6)); })}; invoke(t146833, NM(5), SITE(97806), t146834, uint32_t(1)); }); });
(void)({ const Value t146836 = m3_64388; ({ const Value t146837[] = {({ const Value t146838[] = {Value(({ double t146839 = (num(s2_64386) * 17.0); (t146839 + i_64391); })), Value((d_64394 * w_64395)), Value((y_64393 + 0.03)), Value((0.085 - (0.03 * u_64392))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146838, uint32_t(7)); })}; invoke(t146836, NM(5), SITE(97807), t146837, uint32_t(1)); }); });
}
} }
(void)({ const Value t146840 = m3_64388; ({ const Value t146841[] = {({ const Value t146842[] = {Value((num(s2_64386) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t146842, uint32_t(7)); })}; invoke(t146840, NM(5), SITE(97808), t146841, uint32_t(1)); }); });
Value g_64390 = ({ const Value t146843[] = {m3_64388}; call(G.many3_1926, undefined, t146843, uint32_t(1)); });
(void)({ const Value t146844 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_64390, NM(185), t146844, SITE(97809)); t146844; });
(void)({ const double t146845 = 16.0; set(g_64390, NM(1392), Value(t146845), SITE(97810)); t146845; });
(void)({ const Value t146846 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_64390, NM(305), t146846, SITE(97811)); t146846; });
return g_64390;
}
// palmetto 75860
Value w10458(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64427 = c[0]; 
Value m3_64428 = Value(array());
{ double i_64429 = 0.0;
for (; (i_64429 < 6.0); (i_64429 = (i_64429 + 1.0))) {
{
Value a2_64430 = ({ Value t146917 = ({ const Value t146915[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_64429 / 5.0))}; call(G.mix_26, undefined, t146915, uint32_t(3)); }); add(t146917, Value((0.2 * (num(({ const Value t146916[] = {s2_64427, Value(i_64429)}; call(G.hash_29, undefined, t146916, uint32_t(2)); })) - 0.5)))); }); double L2_64431 = (0.5 + (0.24 * num(({ const Value t146918[] = {s2_64427, Value(i_64429), Value(2.0)}; call(G.hash_29, undefined, t146918, uint32_t(3)); })))); double x_64432 = ((std::cos(num(a2_64430)) * L2_64431) * 0.9); double y_64433 = (std::sin(num(a2_64430)) * L2_64431); Value fan3_64434 = listed({listed({Value((x_64432 * 0.9)), Value((y_64433 * 0.9))})});
(void)({ const Value t146919 = m3_64428; ({ const Value t146920[] = {({ const Value t146921[] = {Value(0.0), Value(0.0), Value(x_64432), Value(y_64433), Value(0.012), Value(0.008)}; call(G.stick3_1927, undefined, t146921, uint32_t(6)); })}; invoke(t146919, NM(5), SITE(97833), t146920, uint32_t(1)); }); });
{ double e_64435 = 0.0;
for (; (e_64435 <= 8.0); (e_64435 = (e_64435 + 1.0))) {
{
Value b_64436 = add(a2_64430, Value(((e_64435 - 4.0) * 0.32))); double r_64437 = (truthy(double(i32(e_64435) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t146923 = fan3_64434; ({ const Value t146924[] = {listed({Value((x_64432 + (std::cos(num(b_64436)) * r_64437))), Value(Jmax(0.01, (y_64433 + ((std::sin(num(b_64436)) * r_64437) * 0.9))))})}; invoke(t146923, NM(5), SITE(97834), t146924, uint32_t(1)); }); });
}
} }
(void)({ const Value t146925 = m3_64428; ({ const Value t146926[] = {fan3_64434}; invoke(t146925, NM(5), SITE(97835), t146926, uint32_t(1)); }); });
}
} }
return ({ const Value t146927[] = {m3_64428}; call(G.many3_1926, undefined, t146927, uint32_t(1)); });
}
// slashpine 75894
Value w10465(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146957[] = {Value(6.0), ({ const Value t146958[] = {G.slashpine_2163}; call(G.mid3_1941, undefined, t146958, uint32_t(1)); })}; call(G.set6_1924, undefined, t146957, uint32_t(2)); });
}
// g 76910
double f10535(double u_64943) { 
return (std::sin((((u_64943 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 77100
Value w10547(const Call& c) { (void)c;     Value x_65077 = c[0]; 
return listed({listed({x_65077, Value(0.4)}), listed({x_65077, Value(6.9)})});
}
// icecream 77334
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_65242 = c[0]; Value q2_65243 = c[1]; Value T4_65244 = c[2]; 
(void)({ const Value t149477[] = {K_65242, made(SHAPE(1137), {TX(696), get(q2_65243, NM(81), SITE(99328)), Value(1.0), Value(0.0), Value(5.4), TX(7529), Value(0.0), Value(1.0)}), Value((num(get(q2_65243, NM(74), SITE(99329))) - 1.2)), (less(get(q2_65243, NM(74), SITE(99332)), Value(52.0), 0) ? get(get(K_65242, NM(90), SITE(99330)), NM(338), SITE(99331)) : Value(function(w10568, "", 1, {K_65242, q2_65243}, 2)))}; call(G.park_2157, undefined, t149477, uint32_t(4)); });
double n3_65245 = (2.0 + double(i32((num(({ const Value t149478 = T4_65244; ({ const Value t149479[] = {Value(1.0)}; invoke(t149478, NM(97), SITE(99333), t149479, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_65247 = 0.0;
for (; (j_65247 < n3_65245); (j_65247 = (j_65247 + 1.0))) {
(void)({ const Value t149481 = K_65242; ({ const Value t149482[] = {Value(({ double t149483 = (num(get(q2_65243, NM(81), SITE(99334))) - 1.6); (t149483 - (j_65247 * 0.9)); })), add(get(q2_65243, NM(74), SITE(99335)), Value(0.8)), ({ Obj* t149484 = object(3); copyInto(t149484, ({ const Value t149485 = K_65242; ({ const Value t149486[] = {({ Value t149487 = get(q2_65243, NM(78), SITE(99336)); add(t149487, Value((j_65247 * 3.0))); })}; invoke(t149485, NM(323), SITE(99337), t149486, uint32_t(1)); }); })); t149484->put(NM(107), Value((truthy(double(i32(j_65247) & i32(1.0))) ? 0.68 : 1.0))); t149484->put(NM(85), Value(1.0)); Value{t149484}; })}; invoke(t149481, NM(96), SITE(99338), t149482, uint32_t(3)); }); });
} }
if (less(get(get(K_65242, NM(190), SITE(99339)), NM(179), SITE(99340)), Value(0.02), 1)) {
{
Value P14_65248 = ({ const Value t149488[] = {K_65242, T4_65244}; call(G.small5_2154, undefined, t149488, uint32_t(2)); });
(void)({ const Value t149489[] = {K_65242, P14_65248, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_1911, NM(775), SITE(99341)), Value(1.2)}; call(G.tube4_1918, undefined, t149489, uint32_t(5)); });
}
}
return undefined;
}
// pinkbird 77400
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65302 = c[0]; Value q2_65303 = c[1]; Value T4_65304 = c[2]; 
Value P14_65305 = ({ const Value t149630[] = {K_65302, T4_65304}; call(G.small5_2154, undefined, t149630, uint32_t(2)); });
for (Walk t149631(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t149631.next();) { const Value t149632 = listOf(t149631.now()); Value a2_65306 = element(t149632, 0.0); Value d_65307 = element(t149632, 1.0);
{
(void)({ const Value t149633 = P14_65305; ({ const Value t149634[] = {listed({listed({listed({a2_65306, Value(0.0)}), listed({a2_65306, Value(0.55)})}), listed({listed({add(a2_65306, Value((0.08 * num(d_65307)))), Value(0.0)}), listed({add(a2_65306, Value((0.08 * num(d_65307)))), Value(0.55)})})}), get(T4_65304, NM(196), SITE(99452)), Value(0.9)}; invoke(t149633, NM(205), SITE(99453), t149634, uint32_t(3)); }); });
(void)({ const Value t149635 = P14_65305; ({ const Value t149636[] = {listed({listed({Value((num(a2_65306) - (0.36 * num(d_65307)))), Value(0.72)}), listed({Value((num(a2_65306) - (0.1 * num(d_65307)))), Value(0.45), add(a2_65306, Value((0.2 * num(d_65307)))), Value(0.58)}), listed({add(a2_65306, Value((0.32 * num(d_65307)))), Value(0.8), add(a2_65306, Value((0.16 * num(d_65307)))), Value(0.98)}), listed({add(a2_65306, Value((0.06 * num(d_65307)))), Value(1.14), add(a2_65306, Value((0.24 * num(d_65307)))), Value(1.16)}), listed({add(a2_65306, Value((0.4 * num(d_65307)))), Value(1.12), add(a2_65306, Value((0.36 * num(d_65307)))), Value(0.98)}), listed({add(a2_65306, Value((0.3 * num(d_65307)))), Value(1.28), add(a2_65306, Value((0.12 * num(d_65307)))), Value(1.24)}), listed({Value((num(a2_65306) - (0.04 * num(d_65307)))), Value(1.12), add(a2_65306, Value((0.1 * num(d_65307)))), Value(0.9)}), listed({a2_65306, Value(0.84), Value((num(a2_65306) - (0.36 * num(d_65307)))), Value(0.72)})}), ({ const Value t149637 = T4_65304; ({ const Value t149638[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t149637, NM(134), SITE(99454), t149638, uint32_t(1)); }); })}; invoke(t149635, NM(456), SITE(99455), t149636, uint32_t(2)); }); });
}
}
return undefined;
}
// flats 77464
Value w10584(const Call& c) { Globals& G = *now_; (void)c;     Value K_65347 = c[0]; Value q2_65348 = c[1]; Value T4_65349 = c[2]; 
Value z_65350 = get(q2_65348, NM(74), SITE(99554)); double m3_65351 = ({ Value t149777 = get(K_65347, NM(154), SITE(99555)); (num(t149777) / num(add(z_65350, get(K_65347, NM(249), SITE(99556))))); }); Value P14_65352 = ({ const Value t149778[] = {K_65347, ({ const Value t149779 = K_65347; ({ const Value t149780[] = {({ Value t149781 = get(q2_65348, NM(81), SITE(99557)); add(t149781, Value((3.0 * std::sin((num(get(K_65347, NM(94), SITE(99558))) * 0.04))))); }), z_65350}; invoke(t149779, NM(260), SITE(99559), t149780, uint32_t(2)); }); }), ({ const Value t149782 = K_65347; ({ const Value t149783[] = {Value(0.0), z_65350}; invoke(t149782, NM(261), SITE(99560), t149783, uint32_t(2)); }); }), Value(m3_65351), get(T4_65349, NM(196), SITE(99561))}; call(G.pen4_1916, undefined, t149778, uint32_t(5)); }); Value f3_65353 = get(T4_65349, NM(134), SITE(99562));
(void)({ const Value t149784[] = {K_65347, P14_65352, Value(0.0), Value(5.6), ({ const Value t149785[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_65353, undefined, t149785, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t149784, uint32_t(6)); });
(void)({ const Value t149786 = P14_65352; ({ const Value t149787[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_65349, NM(196), SITE(99563)), Value(1.0)}; invoke(t149786, NM(205), SITE(99564), t149787, uint32_t(3)); }); });

(void)f10585((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_65352, f3_65353, m3_65351);
(void)f10585(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_65352, f3_65353, m3_65351);
(void)({ const Value t149788 = P14_65352; ({ const Value t149789[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t149790 = K_65347; ({ const Value t149791[] = {get(K_65347, NM(195), SITE(99565)), Value(0.7)}; invoke(t149790, NM(188), SITE(99566), t149791, uint32_t(2)); }); }), Value(0.8)}; invoke(t149788, NM(205), SITE(99567), t149789, uint32_t(3)); }); });
return undefined;
}
// function 79740
Value w10756(const Call& c) { (void)c;     Value __66478 = c[0]; Value e_66479 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_66479)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_66479) * 8.0)))}), listed({Value((truthy(double(i32(num(e_66479)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_66479) * 8.0)))})});
}
// shellpickers 80044
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66699 = c[0]; Value q2_66700 = c[1]; Value T4_66701 = c[2]; 
(void)({ const Value t153878 = K_66699; ({ const Value t153879[] = {get(q2_66700, NM(81), SITE(101858)), get(q2_66700, NM(74), SITE(101859)), ({ Obj* t153880 = object(5); copyInto(t153880, ({ const Value t153881 = K_66699; ({ const Value t153882[] = {get(q2_66700, NM(78), SITE(101860))}; invoke(t153881, NM(323), SITE(101861), t153882, uint32_t(1)); }); })); t153880->put(NM(84), TX(608)); t153880->put(NM(85), Value(1.0)); t153880->put(NM(115), Value(1.0)); t153880->put(NM(116), TX(7354)); Value{t153880}; })}; invoke(t153878, NM(96), SITE(101862), t153879, uint32_t(3)); }); });
(void)({ const Value t153883 = K_66699; ({ const Value t153884[] = {add(get(q2_66700, NM(81), SITE(101863)), Value(2.4)), add(get(q2_66700, NM(74), SITE(101864)), Value(1.0)), ({ Obj* t153885 = object(3); copyInto(t153885, ({ const Value t153886 = K_66699; ({ const Value t153887[] = {add(get(q2_66700, NM(78), SITE(101865)), Value(1.0))}; invoke(t153886, NM(323), SITE(101866), t153887, uint32_t(1)); }); })); t153885->put(NM(85), Value((-1.0))); t153885->put(NM(84), TX(940)); Value{t153885}; })}; invoke(t153883, NM(96), SITE(101867), t153884, uint32_t(3)); }); });
(void)({ const Value t153888 = K_66699; ({ const Value t153889[] = {add(get(q2_66700, NM(81), SITE(101868)), Value(4.0)), get(q2_66700, NM(74), SITE(101869)), ({ Obj* t153890 = object(4); copyInto(t153890, ({ const Value t153891 = K_66699; ({ const Value t153892[] = {add(get(q2_66700, NM(78), SITE(101870)), Value(2.0))}; invoke(t153891, NM(323), SITE(101871), t153892, uint32_t(1)); }); })); t153890->put(NM(107), Value(0.6)); t153890->put(NM(84), TX(608)); t153890->put(NM(85), Value((-1.0))); Value{t153890}; })}; invoke(t153888, NM(96), SITE(101872), t153889, uint32_t(3)); }); });
Value P14_66702 = ({ const Value t153893[] = {K_66699, T4_66701}; call(G.S0_2259, undefined, t153893, uint32_t(2)); }); Value f3_66703 = get(T4_66701, NM(134), SITE(101873));
(void)({ const Value t153894 = P14_66702; ({ const Value t153895[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t153896[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_66703, undefined, t153896, uint32_t(1)); })}; invoke(t153894, NM(203), SITE(101874), t153895, uint32_t(2)); }); });
{ double e_66704 = 0.0;
for (; (e_66704 < 8.0); (e_66704 = (e_66704 + 1.0))) {
(void)({ const Value t153898 = P14_66702; ({ const Value t153899[] = {Value(({ double t153902 = ((-3.0) + (e_66704 * 0.5)); (t153902 + (num(({ const Value t153900 = T4_66701; ({ const Value t153901[] = {Value(e_66704)}; invoke(t153900, NM(97), SITE(101875), t153901, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t153903[] = {(truthy(double(i32(e_66704) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_66703, undefined, t153903, uint32_t(1)); }), Value(false)}; invoke(t153898, NM(207), SITE(101876), t153899, uint32_t(5)); }); });
} }
return undefined;
}
// species 81107
Value w10886(const Call& c) { (void)c;     Value r_67054 = c[0]; 
return (less(r_67054, Value(0.74), 0) ? listed({TX(7604), Value(13.0), Value(26.0)}) : (less(r_67054, Value(0.88), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : listed({TX(7636), Value(1.2), Value(2.2)})));
}
// tank 82318
Value w10999(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67477 = c[0]; Value w_67478 = c[1]; Value h4_67479 = c[2]; Value sd_67480 = c[3]; 
double n3_67481 = (2.0 + Jmod(num(sd_67480), 2.0)); double W6_67482 = (num(w_67478) / n3_67481);
{ double i_67483 = 0.0;
for (; (i_67483 < n3_67481); (i_67483 = (i_67483 + 1.0))) {
{
double x_67484 = ({ double t155411 = ((-num(w_67478)) / 2.0); (t155411 + (W6_67482 * (i_67483 + 0.5))); }); double H5_67485 = (num(h4_67479) * (0.7 + (0.3 * num(({ const Value t155412[] = {sd_67480, Value(i_67483)}; call(G.hash_29, undefined, t155412, uint32_t(2)); }))))); Value q2_67486 = ({ Value t155413 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t155413, Jmod(num(add(sd_67480, Value(i_67483))), 3.0)); }); double R3_67487 = (W6_67482 * 0.44);
(void)({ const Value t155414 = B8_67477; ({ const Value t155415[] = {listed({listed({Value((x_67484 - R3_67487)), Value(0.0)}), listed({Value((x_67484 - R3_67487)), Value((H5_67485 - (R3_67487 * 0.5)))}), listed({Value((x_67484 - R3_67487)), Value(H5_67485), Value(x_67484), Value(H5_67485)}), listed({Value((x_67484 + R3_67487)), Value(H5_67485), Value((x_67484 + R3_67487)), Value((H5_67485 - (R3_67487 * 0.5)))}), listed({Value((x_67484 + R3_67487)), Value(0.0)})}), q2_67486}; invoke(t155414, NM(203), SITE(102812), t155415, uint32_t(2)); }); });
(void)({ const Value t155416 = B8_67477; ({ const Value t155417[] = {Value((x_67484 - R3_67487)), Value(0.0), Value((2.0 * R3_67487)), Value((H5_67485 - (R3_67487 * 0.3))), Value(0.4)}; invoke(t155416, NM(40), SITE(102813), t155417, uint32_t(5)); }); });
{ double y_67488 = (H5_67485 * 0.2);
for (; (y_67488 < (H5_67485 * 0.9)); (void)(y_67488 = (y_67488 + (H5_67485 * 0.22)))) {
(void)({ const Value t155419 = B8_67477; ({ const Value t155420[] = {listed({listed({Value((x_67484 - R3_67487)), Value(y_67488)}), listed({Value((x_67484 + R3_67487)), Value(y_67488)})}), null, Value(0.0), Value(0.5)}; invoke(t155419, NM(195), SITE(102814), t155420, uint32_t(4)); }); });
} }
(void)({ const Value t155421 = B8_67477; ({ const Value t155422[] = {listed({listed({Value(((x_67484 + R3_67487) + 0.6)), Value(0.0)}), listed({Value(((x_67484 + R3_67487) + 0.6)), Value((H5_67485 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t155421, NM(195), SITE(102815), t155422, uint32_t(3)); }); });
(void)({ const Value t155423 = B8_67477; ({ const Value t155424[] = {Value((x_67484 - (R3_67487 * 0.7))), Value((H5_67485 * 0.52)), Value((R3_67487 * 1.4)), Value((H5_67485 * 0.07)), (truthy(Jmod(num(sd_67480), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t155423, NM(204), SITE(102816), t155424, uint32_t(6)); }); });
}
} }
(void)({ const Value t155425 = B8_67477; ({ const Value t155426[] = {listed({listed({Value(((-num(w_67478)) / 2.0)), Value((num(h4_67479) * 0.3))}), listed({Value((num(w_67478) / 2.0)), Value((num(h4_67479) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t155425, NM(195), SITE(102817), t155426, uint32_t(3)); }); });
return undefined;
}
// BENCH 83723
Value w11139(const Call& c) { (void)c;     Value B8_68091 = c[0]; 
(void)({ const Value t156768 = B8_68091; ({ const Value t156769[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156768, NM(204), SITE(103548), t156769, uint32_t(5)); }); });
(void)({ const Value t156770 = B8_68091; ({ const Value t156771[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t156770, NM(204), SITE(103549), t156771, uint32_t(5)); }); });
(void)({ const Value t156772 = B8_68091; ({ const Value t156773[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156772, NM(195), SITE(103550), t156773, uint32_t(3)); }); });
(void)({ const Value t156774 = B8_68091; ({ const Value t156775[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t156774, NM(195), SITE(103551), t156775, uint32_t(3)); }); });
return undefined;
}
// function 87060
Value w11301(const Call& c) { (void)c;   const Value s2_68853 = c.fn->held_()[0];  Value h4_68857 = c[0]; 
return Value((({ double t158826 = (num(s2_68853) - 170.0); less(Value(t158826), get(h4_68857, NM(100), SITE(104733)), 1); }) && ({ Value t158827 = add(s2_68853, Value(170.0)); less(t158827, get(h4_68857, NM(169), SITE(104734)), 0); })));
}
// observatory 87615
Value w11337(const Call& c) { Globals& G = *now_; (void)c;     Value K_69034 = c[0]; Value i_69035 = c[1]; Value T4_69036 = c[2]; 
Value P14_69037 = ({ const Value t159304[] = {K_69034, i_69035, T4_69036}; call(G.begin2_2574, undefined, t159304, uint32_t(3)); }); Value mat5_69038 = ({ const Value t159305[] = {K_69034, T4_69036}; call(G.matOf_2591, undefined, t159305, uint32_t(2)); }); const Value t159306 = K_69034; needObject(t159306); Value L2_69039 = get(t159306, NM(190), SITE(105031)); Value c2_69040 = get(t159306, NM(99), SITE(105032)); double a2_69041 = (0.75 + (0.15 * std::sin(num(({ double t159307 = (num(get(K_69034, NM(94), SITE(105033))) * 0.02); add(Value(t159307), get(i_69035, NM(72), SITE(105034))); })))));
(void)({ const Value t159308 = P14_69037; ({ const Value t159309[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t159310[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_69038, undefined, t159310, uint32_t(1)); })}; invoke(t159308, NM(204), SITE(105035), t159309, uint32_t(5)); }); });
(void)({ const Value t159311 = P14_69037; ({ const Value t159312[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t159313[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_69038, undefined, t159313, uint32_t(1)); })}; invoke(t159311, NM(456), SITE(105036), t159312, uint32_t(2)); }); });
(void)({ const Value t159314 = P14_69037; ({ const Value t159315[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t159316[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_69038, undefined, t159316, uint32_t(1)); })}; invoke(t159314, NM(203), SITE(105037), t159315, uint32_t(2)); }); });
double u_69042 = std::cos(a2_69041); double v_69043 = std::sin(a2_69041);
(void)({ const Value t159317 = P14_69037; ({ const Value t159318[] = {listed({f11338((-2.0), (-1.4), u_69042, v_69043), f11338(13.0, (-1.4), u_69042, v_69043), f11338(13.0, 1.4, u_69042, v_69043), f11338((-2.0), 1.4, u_69042, v_69043)}), ({ const Value t159319[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_69038, undefined, t159319, uint32_t(1)); })}; invoke(t159317, NM(203), SITE(105038), t159318, uint32_t(2)); }); });
(void)({ const Value t159320 = P14_69037; ({ const Value t159321[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t159322[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_69038, undefined, t159322, uint32_t(1)); })}; invoke(t159320, NM(204), SITE(105039), t159321, uint32_t(5)); }); });
{ double e_69047 = 0.0;
for (; (e_69047 < 5.0); (e_69047 = (e_69047 + 1.0))) {
{
(void)({ const Value t159326 = ({ const Value t159324[] = {K_69034, ({ const Value t159325[] = {get(i_69035, NM(72), SITE(105040)), Value(e_69047)}; call(G.hash_29, undefined, t159325, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_1915, undefined, t159324, uint32_t(3)); }); set(c2_69040, NM(49), t159326, SITE(105041)); t159326; });
(void)({ const Value t159327 = c2_69040; ({ const Value t159328[] = {({ const Value t159329 = P14_69037; ({ const Value t159330[] = {Value(((-13.0) + (e_69047 * 5.4)))}; invoke(t159329, NM(76), SITE(105042), t159330, uint32_t(1)); }); }), ({ const Value t159331 = P14_69037; ({ const Value t159332[] = {Value(6.4)}; invoke(t159331, NM(198), SITE(105043), t159332, uint32_t(1)); }); }), Value((2.0 * num(get(P14_69037, NM(191), SITE(105044))))), Value((2.0 * num(get(P14_69037, NM(191), SITE(105045)))))}; invoke(t159327, NM(235), SITE(105046), t159328, uint32_t(4)); }); });
}
} }
(void)({ const Value t159333 = P14_69037; ({ const Value t159334[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t159333, NM(205), SITE(105047), t159334, uint32_t(3)); }); });
(void)({ Value t159337 = ({ const Value t159335[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_69038, undefined, t159335, uint32_t(1)); }); f3200(K_69034, P14_69037, 40.0, Value(9.0), Value(5.0), Value(1.1), t159337, ({ const Value t159336[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_69038, undefined, t159336, uint32_t(1)); })); });
(void)({ L2_69039; undefined; });
return undefined;
}
// mare 88047
Value w11377(const Call& c) { Globals& G = *now_; (void)c;     Value X_69282 = c[0]; Value z_69283 = c[1]; Value base9_69284 = c[2]; Value k_69285 = c[3]; Value sd_69286 = c[4]; 
Value n3_69287 = ({ const Value t159903[] = {sd_69286, k_69285, X_69282, Value(((num(z_69283) * 0.42) + 230.0)), Value(((num(z_69283) * 0.15) + 70.0)), Value(((num(z_69283) * 0.05) + 22.0))}; call(G.N33_2603, undefined, t159903, uint32_t(6)); }); double low9_69288 = (9.5 * num(({ const Value t159904[] = {z_69283, Value(64.0), Value(190.0)}; call(G.ease_28, undefined, t159904, uint32_t(3)); })));
return Value(({ double t159912 = ({ double t159906 = ({ double t159905 = ((num(base9_69284) - 0.4) - low9_69288); (t159905 + (Jmin(3.5, (num(z_69283) * 0.012)) * num(n3_69287))); }); (t159906 + (less(z_69283, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_69287, Value(0.1)))) * num(z_69283)) * 0.012) : 0.0)); }); (t159912 + (less(z_69283, Value(5000.0), 1) ? ({ double t159911 = (620.0 * num(({ const Value t159907[] = {({ const Value t159908[] = {({ Value t159910 = ({ const Value t159909[] = {sd_69286, add(k_69285, Value(300.0)), Value((num(X_69282) / (num(z_69283) * 0.3)))}; call(G.noise_30, undefined, t159909, uint32_t(3)); }); add(t159910, Value((0.4 * num(n3_69287)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_28, undefined, t159908, uint32_t(3)); })}; call(G.S11_2604, undefined, t159907, uint32_t(1)); }))); (t159911 * (less(z_69283, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// function 89836
Value w11508(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69958 = c.fn->held_()[0]; const Value P14_69959 = c.fn->held_()[1]; const Value G14_69962 = c.fn->held_()[2]; const double w_69968 = num(c.fn->held_()[3]); const double n3_69965 = num(c.fn->held_()[4]); const Value X_69963 = c.fn->held_()[5];   
return ({ const Value t161028[] = {K_69958, P14_69959, Value(0.0), Value((num(G14_69962) * w_69968)), Value((n3_69965 + 1.0)), X_69963, f11507(1.0, n3_69965)}; call(G.pencil_2716, undefined, t161028, uint32_t(7)); });
}
// zengarden 92091
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value K_70720 = c[0]; Value i_70721 = c[1]; Value T4_70722 = c[2]; 
Value P14_70723 = ({ const Value t163038[] = {K_70720, T4_70722}; call(G.at6_2743, undefined, t163038, uint32_t(2)); }); Value f3_70724 = ({ const Value t163039[] = {K_70720}; call(G.near6_1913, undefined, t163039, uint32_t(1)); }); Value s2_70725 = get(i_70721, NM(72), SITE(106967));
(void)({ const Value t163040 = P14_70723; ({ const Value t163041[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t163042[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70724, undefined, t163042, uint32_t(1)); })}; invoke(t163040, NM(204), SITE(106968), t163041, uint32_t(5)); }); });
(void)({ const Value t163043 = P14_70723; ({ const Value t163044[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t163045[] = {element(G.TILE5_2731, 0.0)}; call(f3_70724, undefined, t163045, uint32_t(1)); })}; invoke(t163043, NM(203), SITE(106969), t163044, uint32_t(2)); }); });
(void)({ const Value t163046[] = {K_70720, P14_70723, listed({listed({Value((-13.0)), Value(7.0), TX(2150)}), listed({Value((-4.0)), Value(8.0), TX(2111)}), listed({Value(9.0), Value(7.0), TX(2170)}), listed({Value(14.0), Value(9.0), TX(2111)})}), s2_70725}; call(G.trees_2748, undefined, t163046, uint32_t(4)); });
(void)({ const Value t163047 = P14_70723; ({ const Value t163048[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t163049[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_70724, undefined, t163049, uint32_t(1)); })}; invoke(t163047, NM(204), SITE(106970), t163048, uint32_t(5)); }); });
(void)({ const Value t163050 = P14_70723; ({ const Value t163051[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t163052[] = {element(G.TILE5_2731, 0.0)}; call(f3_70724, undefined, t163052, uint32_t(1)); })}; invoke(t163050, NM(203), SITE(106971), t163051, uint32_t(2)); }); });
(void)({ const Value t163053 = P14_70723; ({ const Value t163054[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t163055[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_70724, undefined, t163055, uint32_t(1)); })}; invoke(t163053, NM(203), SITE(106972), t163054, uint32_t(2)); }); });
Value l_70726 = Value(array());
{ double e_70727 = 1.0;
for (; (e_70727 < 8.0); (e_70727 = (e_70727 + 1.0))) {
(void)({ const Value t163057 = l_70726; ({ const Value t163058[] = {listed({listed({Value(((-15.0) - (e_70727 * 0.31))), Value((0.3 - (e_70727 * 0.19)))}), listed({Value((15.0 + (e_70727 * 0.31))), Value((0.3 - (e_70727 * 0.19)))})})}; invoke(t163057, NM(5), SITE(106973), t163058, uint32_t(1)); }); });
} }
(void)({ const Value t163059 = P14_70723; ({ const Value t163060[] = {l_70726, ({ const Value t163061[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_70724, undefined, t163061, uint32_t(1)); }), Value(0.8)}; invoke(t163059, NM(205), SITE(106974), t163060, uint32_t(3)); }); });
for (Walk t163062(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t163062.next();) { const Value t163063 = listOf(t163062.now()); Value a2_70728 = element(t163063, 0.0); Value b_70729 = element(t163063, 1.0); Value r_70730 = element(t163063, 2.0);
{
(void)({ const Value t163064 = P14_70723; ({ const Value t163065[] = {({ const Value t163066[] = {s2_70725, a2_70728, Value((num(b_70729) - 0.2)), Value((num(r_70730) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_1930, undefined, t163066, uint32_t(7)); }), ({ const Value t163067[] = {listed({Value(104.0), Value(124.0), Value(70.0)})}; call(f3_70724, undefined, t163067, uint32_t(1)); }), Value(false)}; invoke(t163064, NM(203), SITE(106975), t163065, uint32_t(3)); }); });
(void)({ const Value t163068 = P14_70723; ({ const Value t163069[] = {({ const Value t163070[] = {add(s2_70725, a2_70728), a2_70728, add(b_70729, Value((num(r_70730) * 0.4))), r_70730, Value((num(r_70730) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_1930, undefined, t163070, uint32_t(7)); }), ({ const Value t163071[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_70724, undefined, t163071, uint32_t(1)); })}; invoke(t163068, NM(203), SITE(106976), t163069, uint32_t(2)); }); });
}
}
return undefined;
}
// eve4 93978
Value w11803(const Call& c) { (void)c;     Value e_71852 = c[0]; 
return Value(less(get(e_71852, NM(179), SITE(108707)), Value(0.3), 1));
}
// city3 93997
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value X_71883 = c[0]; Value z_71884 = c[1]; Value base9_71885 = c[2]; Value k_71886 = c[3]; Value sd_71887 = c[4]; 
return Value(({ double t166180 = (num(base9_71885) - 0.5); (t166180 + (less(z_71884, Value(9000.0), 1) ? (260.0 * num(({ const Value t166179[] = {sd_71887, add(k_71886, Value(100.0)), X_71883, Value((num(z_71884) * 0.3))}; call(G.ribs2_2832, undefined, t166179, uint32_t(4)); }))) : 0.0)); }));
}
// function 95350
Value w11898(const Call& c) { (void)c; Value self = c.self;    Value a2_72211 = c[0]; Value b_72212 = c[1]; 
Value out7_72213 = Value(array());
(void)({ const Value t166756 = self; ({ const Value t166757[] = {Value((num(add(a2_72211, b_72212)) / 2.0)), Value(function(w11899, "", 1, {a2_72211, b_72212, out7_72213}, 2)), Value(1100.0), Value(4.0)}; invoke(t166756, NM(2875), SITE(109135), t166757, uint32_t(4)); }); });
return out7_72213;
}
// function 95618
Value w11917(const Call& c) { (void)c;   const Value c2_72274 = c.fn->held_()[0];  Value i_72282 = c[0]; 
return ({ const Value t166884 = get(c2_72274, NM(2884), SITE(109233)); ({ const Value t166885[] = {i_72282, Value(4.6)}; invoke(t166884, NM(1459), SITE(109234), t166885, uint32_t(2)); }); });
}
// function 96756
Value w12058(const Call& c) { (void)c;   const Value P14_73035 = c.fn->held_()[0]; Box* j_73038 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_73041 = c[0]; 
return element(({ Value t168067 = ({ const Value t168066[] = {f3_73041}; call(P14_73035, undefined, t168066, uint32_t(1)); }); element(t168067, j_73038->v); }), 1.0);
}
// D9 97051
Value f12143(Value v_73480) { 
return listed({element(v_73480, 0.0), Value((num(element(v_73480, 1.0)) - 7.0)), element(v_73480, 2.0)});
}
// belt 97159
Value w12177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73631 = c[0]; Value h4_73632 = c[1]; Value Q_73633 = c[2]; Value l_73634 = c[3]; const Value t168857 = c[4]; needObject(t168857); Value z_73635 = get(t168857, NM(74), SITE(110492)); Value H5_73636 = get(t168857, NM(176), SITE(110493)); Value a2_73637 = c[5]; Value b_73638 = c[6]; 
const Value t168858 = k_73631; needObject(t168858); Value L2_73639 = get(t168858, NM(190), SITE(110494)); Value F6_73640 = get(t168858, NM(247), SITE(110495)); Value pt_73641 = get(t168858, NM(2905), SITE(110496)); Value band5_73642 = get(t168858, NM(537), SITE(110497)); Value fine_73643 = get(t168858, NM(801), SITE(110498)); Value o_73644 = Value(function(w12178, "o", 1, {Q_73633, z_73635, self}, 2)); Value m3_73645 = ({ const Value t168859 = l_73634; ({ const Value t168860[] = {Value(function(w12179, "", 1, {h4_73632}, 2))}; invoke(t168859, NM(4), SITE(110499), t168860, uint32_t(1)); }); });
if ((!truthy(fine_73643) || less(lengthOf(m3_73645, SITE(110500)), Value(2.0), 0))) {
return undefined;
}
for (Walk t168861(listed({Value((-0.7)), Value(0.7)})); t168861.next();) { Value e_73648 = t168861.now();
(void)({ const Value t168862[] = {m3_73645, Value(function(w12180, "", 1, {o_73644, e_73648}, 2)), Value((num(H5_73636) - 0.3)), Value(function(w12181, "", 1, {o_73644, e_73648}, 2)), add(H5_73636, Value(0.3)), (((num(e_73648) * num(get(Q_73633, NM(77), SITE(110501)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2913), SITE(110502))}; call(band5_73642, undefined, t168862, uint32_t(7)); });
}
(void)({ const Value t168863[] = {m3_73645, Value(function(w12182, "", 1, {o_73644}, 2)), add(H5_73636, Value(0.1)), Value(function(w12183, "", 1, {o_73644}, 2)), add(H5_73636, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2913), SITE(110503))}; call(band5_73642, undefined, t168863, uint32_t(7)); });
(void)({ const Value t168864[] = {m3_73645, Value(function(w12184, "", 1, {o_73644}, 2)), Value((num(H5_73636) - 0.3)), Value(function(w12185, "", 1, {o_73644}, 2)), Value((num(H5_73636) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2913), SITE(110504))}; call(band5_73642, undefined, t168864, uint32_t(7)); });
{ double s2_73655 = (std::ceil((num(a2_73637) / 9.0)) * 9.0);
for (; less(Value(s2_73655), b_73638, 0); (void)(s2_73655 = (s2_73655 + 9.0))) {
if ((({ double t168866 = s2_73655; less(Value(t168866), add(get(h4_73632, NM(100), SITE(110505)), Value(20.0)), 1); }) && ({ double t168867 = s2_73655; (t168867 < (num(get(h4_73632, NM(169), SITE(110506))) - 20.0)); }))) {
{
Value f3_73656 = ({ const Value t168868[] = {Value(s2_73655)}; call(F6_73640, undefined, t168868, uint32_t(1)); }); Value g_73657 = ({ const Value t168869[] = {Value((s2_73655 + 1.4))}; call(F6_73640, undefined, t168869, uint32_t(1)); }); Value e_73658 = ({ const Value t168870[] = {Value((s2_73655 - 1.4))}; call(F6_73640, undefined, t168870, uint32_t(1)); }); Value q2_73659 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t168871(listed({g_73657, e_73658})); t168871.next();) { Value x_73660 = t168871.now();
(void)({ const Value t168872 = L2_73639; ({ const Value t168873[] = {({ const Value t168874[] = {x_73660, Value((num(({ const Value t168875[] = {x_73660}; call(o_73644, undefined, t168875, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_73641, undefined, t168874, uint32_t(3)); }), ({ const Value t168876[] = {x_73660, add(({ const Value t168877[] = {x_73660}; call(o_73644, undefined, t168877, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_73641, undefined, t168876, uint32_t(3)); }), ({ const Value t168878[] = {f3_73656, add(({ const Value t168879[] = {f3_73656}; call(o_73644, undefined, t168879, uint32_t(1)); }), Value(0.1)), H5_73636}; call(pt_73641, undefined, t168878, uint32_t(3)); }), ({ const Value t168880[] = {f3_73656, Value((num(({ const Value t168881[] = {f3_73656}; call(o_73644, undefined, t168881, uint32_t(1)); })) - 0.1)), H5_73636}; call(pt_73641, undefined, t168880, uint32_t(3)); }), q2_73659, get(self, NM(2913), SITE(110507))}; invoke(t168872, NM(1588), SITE(110508), t168873, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// pack 97518
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_73980 = get(self, NM(83), SITE(110946)); const Value t169350 = self; needObject(t169350); Value SW_73981 = get(t169350, NM(2916), SITE(110947)); Value SH3_73982 = get(t169350, NM(2917), SITE(110948));
double k_73983 = 1.0;
for (Walk t169351(l_73980); t169351.next();) { Value d_73984 = t169351.now();
(void)({ const Value t169353 = d_73984; Value t169352 = get(t169353, NM(2169), SITE(110949)); if (t169352.none()) { t169352 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_73984, NM(74), SITE(110951))) - 26.0))))); set(t169353, NM(2169), t169352, SITE(110950)); } t169352; });
}
{ double n3_73985 = 0.0;
for (; (n3_73985 < 40.0); (n3_73985 = (n3_73985 + 1.0))) {
{
for (Walk t169355(l_73980); t169355.next();) { Value d_73990 = t169355.now();
{
(void)({ const double t169361 = Jmax(0.35, ({ double t169360 = ({ Value t169356 = get(d_73990, NM(2169), SITE(110952)); (num(t169356) * k_73983); }); Jmin(t169360, (1000.0 / ({ double t169359 = ({ Value t169357 = element(get(d_73990, NM(204), SITE(110953)), 2.0); (num(t169357) - num(element(get(d_73990, NM(204), SITE(110954)), 0.0))); }); Jmax(t169359, ({ Value t169358 = element(get(d_73990, NM(204), SITE(110955)), 3.0); (num(t169358) - num(element(get(d_73990, NM(204), SITE(110956)), 1.0))); })); }))); })); set(d_73990, NM(524), Value(t169361), SITE(110957)); t169361; });
(void)({ const double t169364 = Jmax(4.0, std::ceil(({ double t169363 = ({ Value t169362 = element(get(d_73990, NM(204), SITE(110958)), 2.0); (num(t169362) - num(element(get(d_73990, NM(204), SITE(110959)), 0.0))); }); (t169363 * num(get(d_73990, NM(524), SITE(110960)))); }))); set(d_73990, NM(736), Value(t169364), SITE(110961)); t169364; });
(void)({ const double t169367 = Jmax(4.0, std::ceil(({ double t169366 = ({ Value t169365 = element(get(d_73990, NM(204), SITE(110962)), 3.0); (num(t169365) - num(element(get(d_73990, NM(204), SITE(110963)), 1.0))); }); (t169366 * num(get(d_73990, NM(524), SITE(110964)))); }))); set(d_73990, NM(176), Value(t169367), SITE(110965)); t169367; });
}
}
(void)({ const Value t169368 = l_73980; ({ const Value t169369[] = {Value(function(w12255, "", 2, {}, 2))}; invoke(t169368, NM(21), SITE(110966), t169369, uint32_t(1)); }); });
Value x_73986 = Value(G.PAD3_2959); double y_73987 = G.PAD3_2959; double row7_73988 = 0.0; bool ok2_73989 = true;
for (Walk t169370(l_73980); t169370.next();) { Value d_73993 = t169370.now();
{
if (less(({ Value t169372 = ({ Value t169371 = x_73986; add(t169371, get(d_73993, NM(736), SITE(110967))); }); add(t169372, Value(G.PAD3_2959)); }), SW_73981, 1)) {
{
(void)(x_73986 = Value(G.PAD3_2959));
(void)(y_73987 = ({ double t169374 = y_73987; (t169374 + ({ double t169373 = row7_73988; (t169373 + G.PAD3_2959); })); }));
(void)(row7_73988 = 0.0);
}
}
if (less(({ Value t169376 = ({ double t169375 = y_73987; add(Value(t169375), get(d_73993, NM(176), SITE(110968))); }); add(t169376, Value(G.PAD3_2959)); }), SH3_73982, 1)) {
{
(void)(ok2_73989 = false);
break;
}
}
(void)({ const Value t169377 = x_73986; set(d_73993, NM(0), t169377, SITE(110969)); t169377; });
(void)({ const double t169378 = y_73987; set(d_73993, NM(33), Value(t169378), SITE(110970)); t169378; });
(void)(x_73986 = ({ Value t169380 = x_73986; add(t169380, ({ Value t169379 = get(d_73993, NM(736), SITE(110971)); add(t169379, Value(G.PAD3_2959)); })); }));
(void)(row7_73988 = ({ double t169381 = row7_73988; Jmax(t169381, num(get(d_73993, NM(176), SITE(110972)))); }));
}
}
if (ok2_73989) {
{
(void)({ const double t169384 = Jmin(num(SH3_73982), (std::ceil((({ double t169383 = ({ double t169382 = y_73987; (t169382 + row7_73988); }); (t169383 + G.PAD3_2959); }) / 64.0)) * 64.0)); set(self, NM(2917), Value(t169384), SITE(110973)); t169384; });
return undefined;
}
}
(void)(k_73983 = (k_73983 * 0.93));
}
} }
return undefined;
}
// function 100076
Value w12390(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_74516 = c.fn->held_()[0];   
double w_74522 = 96.0; Value c2_74523 = ({ const Value t170411 = global(NM(30), SITE(111694)); ({ const Value t170412[] = {TX(303)}; invoke(t170411, NM(591), SITE(111695), t170412, uint32_t(1)); }); });
(void)({ const double t170413 = (G.FANS_3017 * w_74522); set(c2_74523, NM(51), Value(t170413), SITE(111696)); t170413; });
(void)({ const double t170414 = ((G.FRAMES_3018 * 2.0) * w_74522); set(c2_74523, NM(338), Value(t170414), SITE(111697)); t170414; });
(void)({ Value t170417 = ({ const Value t170415 = c2_74523; ({ const Value t170416[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t170415, NM(592), SITE(111698), t170416, uint32_t(2)); }); }); f3746(t170417, w_74522, Value(function(w12391, "", 1, {}, 2))); });
Value t_74524 = ({ const Value t170418 = gl_74516; ({ const Value t170419[] = {get(c2_74523, NM(51), SITE(111699)), get(c2_74523, NM(338), SITE(111700))}; invoke(t170418, NM(1283), SITE(111701), t170419, uint32_t(2)); }); });
(void)({ const Value t170420 = gl_74516; ({ const Value t170421[] = {t_74524, c2_74523}; invoke(t170420, NM(134), SITE(111702), t170421, uint32_t(2)); }); });
return t_74524;
}
// soft7 101251
Value w12595(const Call& c) { (void)c;     Value u_75696 = c[0]; 
(void)(u_75696 = Value(Jmax(0.0, Jmin(1.0, num(u_75696)))));
return Value(({ double t172740 = ({ Value t172739 = u_75696; (num(t172739) * num(u_75696)); }); (t172740 * (3.0 - (2.0 * num(u_75696)))); }));
}
// map 101558
Value f12614(Value e_75819, Value yaw_75799) { Globals& G = *now_; 
return listed({({ const Value t173221[] = {Value((num(yaw_75799) - num(get(e_75819, NM(100), SITE(114551)))))}; call(G.wrap_3129, undefined, t173221, uint32_t(1)); }), Value(0.0), Value(({ Value t173222 = get(e_75819, NM(247), SITE(114552)); (num(t173222) / num(get(e_75819, NM(736), SITE(114553)))); })), Value(({ Value t173223 = get(e_75819, NM(247), SITE(114554)); (num(t173223) / num(get(e_75819, NM(176), SITE(114555)))); }))});
}
// back 103158
Value w12705(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76146 = c[0]; 
(void)({ const Value t173825[] = {P14_76146, TX(8041)}; call(G.line5_3185, undefined, t173825, uint32_t(2)); });
(void)({ const Value t173826 = P14_76146; ({ const Value t173827[] = {({ const Value t173828[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173828, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173826, NM(154), SITE(114801), t173827, uint32_t(3)); }); });
(void)({ const Value t173829 = P14_76146; ({ const Value t173830[] = {({ const Value t173831[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173831, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173829, NM(154), SITE(114802), t173830, uint32_t(3)); }); });
(void)({ const Value t173832 = P14_76146; ({ const Value t173833[] = {({ const Value t173834[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3162, undefined, t173834, uint32_t(4)); }), TX(2304), Value(0.85)}; invoke(t173832, NM(154), SITE(114803), t173833, uint32_t(3)); }); });
(void)({ const Value t173835[] = {P14_76146, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8042), Value(true), Value(2.2)}; call(G.lam_5900, undefined, t173835, uint32_t(5)); });
(void)({ const Value t173836 = P14_76146; ({ const Value t173837[] = {TX(1405), ({ const Value t173838[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173838, uint32_t(5)); })}; invoke(t173836, NM(217), SITE(114804), t173837, uint32_t(2)); }); });
(void)({ const Value t173839 = P14_76146; ({ const Value t173840[] = {({ const Value t173841[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173841, uint32_t(5)); }), TX(8035)}; invoke(t173839, NM(169), SITE(114805), t173840, uint32_t(2)); }); });
return undefined;
}
// back 103806
Value w12754(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76269 = c[0]; 
for (Walk t174472(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t174472.next();) { const Value t174473 = listOf(t174472.now()); Value y_76270 = element(t174473, 0.0); Value x_76271 = element(t174473, 1.0);
(void)({ const Value t174474 = P14_76269; ({ const Value t174475[] = {({ const Value t174476[] = {Value((num(x_76271) - 4.0)), y_76270, add(x_76271, Value(3.0)), add(y_76270, Value(6.0)), Value(1.4)}; call(G.bx_3162, undefined, t174476, uint32_t(5)); }), TX(2304), Value(0.8)}; invoke(t174474, NM(169), SITE(114986), t174475, uint32_t(3)); }); });
}
(void)({ const Value t174477 = P14_76269; ({ const Value t174478[] = {TX(8095), Value(0.9), TX(2299), Value(0.9)}; invoke(t174477, NM(156), SITE(114987), t174478, uint32_t(4)); }); });
(void)({ const Value t174479 = P14_76269; ({ const Value t174480[] = {TX(8096), Value(0.6), TX(2299), Value(0.7)}; invoke(t174479, NM(1709), SITE(114988), t174480, uint32_t(4)); }); });
(void)({ const Value t174481[] = {P14_76269, ({ const Value t174482[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174482, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3204, undefined, t174481, uint32_t(5)); });
(void)({ const Value t174483 = P14_76269; ({ const Value t174484[] = {({ const Value t174485[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3161, undefined, t174485, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t174483, NM(1710), SITE(114989), t174484, uint32_t(4)); }); });
(void)({ const Value t174486[] = {P14_76269, Value(36.0), Value(57.0), TX(2304), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_5903, undefined, t174486, uint32_t(7)); });
(void)({ const Value t174487[] = {P14_76269, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8083), Value(true), Value(1.6)}; call(G.lam_5900, undefined, t174487, uint32_t(5)); });
(void)({ const Value t174488 = P14_76269; ({ const Value t174489[] = {({ const Value t174490[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3162, undefined, t174490, uint32_t(5)); }), TX(2304)}; invoke(t174488, NM(154), SITE(114990), t174489, uint32_t(2)); }); });
(void)({ const Value t174491 = P14_76269; ({ const Value t174492[] = {({ const Value t174493[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3162, undefined, t174493, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t174491, NM(154), SITE(114991), t174492, uint32_t(3)); }); });
(void)({ const Value t174494[] = {P14_76269, Value(96.0), TX(1685), Value((-31.0))}; call(G.plate3_5904, undefined, t174494, uint32_t(4)); });
(void)({ const Value t174495[] = {P14_76269, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3206, undefined, t174495, uint32_t(6)); });
(void)({ const Value t174496 = P14_76269; ({ const Value t174497[] = {TX(1405), ({ const Value t174498[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3162, undefined, t174498, uint32_t(5)); })}; invoke(t174496, NM(217), SITE(114992), t174497, uint32_t(2)); }); });
(void)({ const Value t174499[] = {P14_76269, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174499, uint32_t(4)); });
return undefined;
}
// back 105021
Value w12850(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76476 = c[0]; 
(void)({ const Value t175856 = P14_76476; ({ const Value t175857[] = {({ const Value t175858[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx_3162, undefined, t175858, uint32_t(5)); }), Value(3.0), TX(2304), Value(0.9)}; invoke(t175856, NM(156), SITE(115359), t175857, uint32_t(4)); }); });
(void)f4059(P14_76476, 119.0, 128.0, 386.0, made(SHAPE(1869), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t175859(listed({Value(368.0)})); t175859.next();) { Value y_76477 = t175859.now();
(void)({ const Value t175860 = P14_76476; ({ const Value t175861[] = {({ const Value t175862[] = {Value(30.0), y_76477, Value(90.0), add(y_76477, Value(8.0)), Value(1.5)}; call(G.bx_3162, undefined, t175862, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t175860, NM(169), SITE(115360), t175861, uint32_t(3)); }); });
}
(void)f4060(P14_76476, 118.0, undefined);
(void)({ const Value t175863[] = {P14_76476, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_3240, undefined, t175863, uint32_t(4)); });
(void)({ const Value t175864[] = {P14_76476, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_3239, undefined, t175864, uint32_t(4)); });
(void)({ const Value t175865[] = {P14_76476, Value(120.0), Value(392.6)}; call(G.tops_3241, undefined, t175865, uint32_t(3)); });
return undefined;
}
// function 106129
Value w12936(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76683 = c.fn->held_()[0];   
(void)({ const Value t176978 = P14_76683; ({ const Value t176979[] = {({ const Value t176980[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3162, undefined, t176980, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t176978, NM(154), SITE(115712), t176979, uint32_t(3)); }); });
(void)f4025(P14_76683, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// arm 106387
Value w12952(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76732 = c[0]; Value s2_76733 = c[1]; Value e_76734 = c[2]; Value h4_76735 = c[3]; Value col_76736 = c[4]; Value t177251 = c[5]; if (t177251.undef()) t177251 = Value(10.0); Value w_76737 = t177251; Value t177252 = c[6]; if (t177252.undef()) t177252 = TX(2304); Value glove_76738 = t177252; 
(void)({ const Value t177253 = P14_76732; ({ const Value t177254[] = {glue({TX(2295), element(s2_76733, 0.0), TX(25), element(s2_76733, 1.0), TX(2296), element(e_76734, 0.0), TX(25), element(e_76734, 1.0), TX(2296), element(h4_76735, 0.0), TX(25), element(h4_76735, 1.0)}), w_76737, col_76736, Value(1.0)}; invoke(t177253, NM(1709), SITE(115803), t177254, uint32_t(4)); }); });
(void)({ const Value t177255 = P14_76732; ({ const Value t177256[] = {glue({TX(2295), ({ Value t177257 = element(s2_76733, 0.0); add(t177257, Value((num(w_76737) * 0.2))); }), TX(25), Value((num(element(s2_76733, 1.0)) - 1.0)), TX(2296), ({ Value t177258 = element(e_76734, 0.0); add(t177258, Value((num(w_76737) * 0.2))); }), TX(25), Value((num(element(e_76734, 1.0)) - 1.0)), TX(2296), element(h4_76735, 0.0), TX(25), Value(({ Value t177259 = element(h4_76735, 1.0); (num(t177259) - (num(w_76737) * 0.3)); }))}), Value((num(w_76737) * 0.3)), TX(1408), Value(0.22)}; invoke(t177255, NM(1709), SITE(115804), t177256, uint32_t(4)); }); });
(void)({ const Value t177260 = P14_76732; ({ const Value t177261[] = {({ const Value t177262[] = {element(h4_76735, 0.0), element(h4_76735, 1.0), Value((num(w_76737) * 0.5)), Value((num(w_76737) * 0.46))}; call(G.ov_3163, undefined, t177262, uint32_t(4)); }), glove_76738}; invoke(t177260, NM(169), SITE(115805), t177261, uint32_t(2)); }); });
return undefined;
}
// first 106719
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76803 = c[0]; Value back4_76804 = c[1]; 
Value r_76805 = ({ const Value t177764[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3161, undefined, t177764, uint32_t(6)); });
(void)({ const Value t177765 = P14_76803; ({ const Value t177766[] = {({ const Value t177767[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3161, undefined, t177767, uint32_t(4)); }), (truthy(back4_76804) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t177765, NM(154), SITE(115985), t177766, uint32_t(3)); }); });
if (truthy(back4_76804)) {
{
(void)({ const Value t177768 = P14_76803; ({ const Value t177769[] = {({ const Value t177770[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177770, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t177768, NM(154), SITE(115986), t177769, uint32_t(2)); }); });
(void)({ const Value t177771 = P14_76803; ({ const Value t177772[] = {({ const Value t177773[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177773, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t177771, NM(192), SITE(115987), t177772, uint32_t(4)); }); });
(void)({ const Value t177774[] = {P14_76803, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3275, undefined, t177774, uint32_t(2)); });
(void)({ const Value t177775 = P14_76803; ({ const Value t177776[] = {({ const Value t177777[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177777, uint32_t(4)); }), TX(2349)}; invoke(t177775, NM(154), SITE(115988), t177776, uint32_t(2)); }); });
(void)({ const Value t177778 = P14_76803; ({ const Value t177779[] = {({ const Value t177780[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177780, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t177778, NM(192), SITE(115989), t177779, uint32_t(4)); }); });
{ double x_76806 = 0.0;
for (; (x_76806 < 60.0); (void)(x_76806 = (x_76806 + 12.0))) {
(void)({ const Value t177782 = P14_76803; ({ const Value t177783[] = {glue({TX(2295), Value(x_76806), TX(8291), Value(x_76806), TX(8292)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t177782, NM(1709), SITE(115990), t177783, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t177784 = P14_76803; ({ const Value t177785[] = {({ const Value t177786[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3162, undefined, t177786, uint32_t(5)); }), TX(1407)}; invoke(t177784, NM(169), SITE(115991), t177785, uint32_t(2)); }); });
(void)({ const Value t177787 = P14_76803; ({ const Value t177788[] = {TX(8293), Value(0.9), TX(1408), Value(0.45)}; invoke(t177787, NM(1709), SITE(115992), t177788, uint32_t(4)); }); });
(void)({ const Value t177789 = P14_76803; ({ const Value t177790[] = {r_76805, TX(1430)}; invoke(t177789, NM(154), SITE(115993), t177790, uint32_t(2)); }); });
(void)({ const Value t177791 = P14_76803; ({ const Value t177792[] = {r_76805, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177791, NM(192), SITE(115994), t177792, uint32_t(4)); }); });
(void)({ const Value t177793 = P14_76803; ({ const Value t177794[] = {r_76805, Value(0.6), TX(2299), Value(0.7)}; invoke(t177793, NM(156), SITE(115995), t177794, uint32_t(4)); }); });
{ double x_76807 = 0.0;
for (; (x_76807 < 62.0); (void)(x_76807 = (x_76807 + 9.0))) {
(void)({ const Value t177796 = P14_76803; ({ const Value t177797[] = {glue({TX(2295), Value(x_76807), TX(8294), Value((x_76807 + 4.5)), TX(8295), Value((((x_76807 + 9.0) > 63.0) ? 63.0 : (x_76807 + 9.0))), TX(8296)}), Value(1.2), TX(2349), Value(1.0)}; invoke(t177796, NM(1709), SITE(115996), t177797, uint32_t(4)); }); });
} }
(void)({ const Value t177798 = P14_76803; ({ const Value t177799[] = {({ const Value t177800[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3162, undefined, t177800, uint32_t(5)); }), TX(2349)}; invoke(t177798, NM(154), SITE(115997), t177799, uint32_t(2)); }); });
(void)({ const Value t177801 = P14_76803; ({ const Value t177802[] = {({ const Value t177803[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3162, undefined, t177803, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t177801, NM(154), SITE(115998), t177802, uint32_t(2)); }); });
(void)({ const Value t177804 = P14_76803; ({ const Value t177805[] = {({ const Value t177806[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3162, undefined, t177806, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t177804, NM(154), SITE(115999), t177805, uint32_t(3)); }); });
if (!truthy(back4_76804)) {
(void)({ const Value t177807[] = {P14_76803, Value(24.0), Value(12.0)}; call(G.tyre_3263, undefined, t177807, uint32_t(3)); });
}
return undefined;
}
// function 107756
Value w13061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_76998 = c.fn->held_()[0];   
Value p_76999 = ({ const Value t178875[] = {t_76998}; call(G.pts2_3290, undefined, t178875, uint32_t(1)); }); Value q2_77000 = ({ const Value t178879 = ({ const Value t178878 = ({ const Value t178876 = p_76999; ({ const Value t178877[] = {Value(function(w13062, "", 1, {}, 2))}; invoke(t178876, NM(4), SITE(116328), t178877, uint32_t(1)); }); }); invoke(t178878, NM(177), SITE(116329), nullptr, uint32_t(0)); }); ({ const Value t178880[] = {Value(function(w13063, "", 1, {}, 2))}; invoke(t178879, NM(41), SITE(116330), t178880, uint32_t(1)); }); });
return f4092(({ Arr* t178881 = array(2); spread(t178881, p_76999); spread(t178881, q2_77000); Value{t178881}; }), Value(true));
}
// function 107760
Value w13065(const Call& c) { (void)c;     const Value t178889 = listOf(c[0]); Value x_77005 = element(t178889, 0.0); Value y_77006 = element(t178889, 1.0); 
return glue({x_77005, TX(25), y_77006});
}
// front 109739
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77496 = c[0]; 
Value B8_77497 = ({ const Value t182970[] = {G.S42_3308, TX(9186)}; call(G.hull4_3293, undefined, t182970, uint32_t(2)); });
(void)({ const Value t182971 = P14_77496; ({ const Value t182972[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t182971, NM(513), SITE(117750), t182972, uint32_t(3)); }); });
(void)({ const Value t182973 = P14_77496; ({ const Value t182974[] = {({ const Value t182975[] = {TX(9187)}; call(G.m_3292, undefined, t182975, uint32_t(1)); }), TX(1408)}; invoke(t182973, NM(154), SITE(117751), t182974, uint32_t(2)); }); });
(void)({ const Value t182976 = P14_77496; ({ const Value t182977[] = {B8_77497}; invoke(t182976, NM(154), SITE(117752), t182977, uint32_t(1)); }); });
(void)({ const Value t182978[] = {P14_77496, B8_77497, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round10_3296, undefined, t182978, uint32_t(6)); });
(void)({ const Value t182979 = P14_77496; ({ const Value t182980[] = {({ const Value t182981[] = {TX(9188)}; call(G.s_3291, undefined, t182981, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182979, NM(1709), SITE(117753), t182980, uint32_t(4)); }); });
(void)({ const Value t182982 = P14_77496; ({ const Value t182983[] = {({ const Value t182984[] = {TX(9189)}; call(G.m_3292, undefined, t182984, uint32_t(1)); }), TX(1408)}; invoke(t182982, NM(154), SITE(117754), t182983, uint32_t(2)); }); });
(void)({ const Value t182985 = P14_77496; ({ const Value t182986[] = {({ const Value t182987[] = {TX(9190)}; call(G.m_3292, undefined, t182987, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t182985, NM(192), SITE(117755), t182986, uint32_t(4)); }); });
(void)({ const Value t182988 = P14_77496; ({ const Value t182989[] = {({ const Value t182990[] = {TX(9191)}; call(G.s_3291, undefined, t182990, uint32_t(1)); }), TX(1408), Value(0.65)}; invoke(t182988, NM(154), SITE(117756), t182989, uint32_t(3)); }); });
(void)({ const Value t182991 = P14_77496; ({ const Value t182992[] = {({ const Value t182993[] = {TX(9192)}; call(G.s_3291, undefined, t182993, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182991, NM(156), SITE(117757), t182992, uint32_t(4)); }); });
(void)({ const Value t182994 = P14_77496; ({ const Value t182995[] = {({ const Value t182996[] = {TX(9193)}; call(G.s_3291, undefined, t182996, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t182994, NM(156), SITE(117758), t182995, uint32_t(4)); }); });
(void)({ const Value t182997 = P14_77496; ({ const Value t182998[] = {({ const Value t182999[] = {TX(9194)}; call(G.s_3291, undefined, t182999, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t182997, NM(1709), SITE(117759), t182998, uint32_t(4)); }); });
Value R3_77498 = ({ const Value t183000[] = {TX(9195)}; call(G.s_3291, undefined, t183000, uint32_t(1)); });
(void)({ const Value t183001 = P14_77496; ({ const Value t183002[] = {({ const Value t183003[] = {TX(9196)}; call(G.s_3291, undefined, t183003, uint32_t(1)); }), Value(1.4), TX(1400), Value(1.0)}; invoke(t183001, NM(1709), SITE(117760), t183002, uint32_t(4)); }); });
(void)({ const Value t183004 = P14_77496; ({ const Value t183005[] = {R3_77498}; invoke(t183004, NM(169), SITE(117761), t183005, uint32_t(1)); }); });
(void)({ const Value t183006 = P14_77496; ({ const Value t183007[] = {R3_77498, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t183006, NM(1710), SITE(117762), t183007, uint32_t(4)); }); });
(void)({ const Value t183008 = P14_77496; ({ const Value t183009[] = {R3_77498, Value(0.35), TX(2299), Value(0.6)}; invoke(t183008, NM(1709), SITE(117763), t183009, uint32_t(4)); }); });
Value K_77499 = ({ const Value t183010[] = {TX(9197)}; call(G.m_3292, undefined, t183010, uint32_t(1)); });
(void)({ const Value t183011 = P14_77496; ({ const Value t183012[] = {K_77499, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(0.35), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t183011, NM(192), SITE(117764), t183012, uint32_t(4)); }); });
(void)({ const Value t183013 = P14_77496; ({ const Value t183014[] = {({ const Value t183015[] = {TX(9198)}; call(G.s_3291, undefined, t183015, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.04)}), listed({Value(0.6), TX(1400), Value(0.34)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t183013, NM(1710), SITE(117765), t183014, uint32_t(4)); }); });
(void)({ const Value t183016 = P14_77496; ({ const Value t183017[] = {({ const Value t183018[] = {TX(9199)}; call(G.s_3291, undefined, t183018, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.4)}; invoke(t183016, NM(1709), SITE(117766), t183017, uint32_t(4)); }); });
(void)({ const Value t183019 = P14_77496; ({ const Value t183020[] = {({ const Value t183021[] = {TX(9200)}; call(G.s_3291, undefined, t183021, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t183019, NM(156), SITE(117767), t183020, uint32_t(4)); }); });
(void)({ const Value t183022 = P14_77496; ({ const Value t183023[] = {TX(9201), Value(0.45), TX(2299), Value(0.75)}; invoke(t183022, NM(1709), SITE(117768), t183023, uint32_t(4)); }); });
(void)({ const Value t183024 = P14_77496; ({ const Value t183025[] = {({ const Value t183026[] = {TX(9202)}; call(G.s_3291, undefined, t183026, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t183024, NM(1709), SITE(117769), t183025, uint32_t(4)); }); });
(void)({ const Value t183027 = P14_77496; ({ const Value t183028[] = {({ const Value t183029[] = {TX(9203)}; call(G.s_3291, undefined, t183029, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t183027, NM(1710), SITE(117770), t183028, uint32_t(4)); }); });
(void)({ const Value t183030 = P14_77496; ({ const Value t183031[] = {({ const Value t183032[] = {TX(9204)}; call(G.m_3292, undefined, t183032, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.02)})})}; invoke(t183030, NM(192), SITE(117771), t183031, uint32_t(4)); }); });
Value A3_77500 = ({ const Value t183033[] = {TX(9205)}; call(G.s_3291, undefined, t183033, uint32_t(1)); });
(void)({ const Value t183034 = P14_77496; ({ const Value t183035[] = {A3_77500, TX(1408)}; invoke(t183034, NM(169), SITE(117772), t183035, uint32_t(2)); }); });
(void)({ const Value t183036 = P14_77496; ({ const Value t183037[] = {A3_77500, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t183036, NM(1710), SITE(117773), t183037, uint32_t(4)); }); });
(void)({ const Value t183038 = P14_77496; ({ const Value t183039[] = {A3_77500, Value(0.4), TX(2299), Value(0.7)}; invoke(t183038, NM(1709), SITE(117774), t183039, uint32_t(4)); }); });
Value L2_77501 = ({ const Value t183040[] = {TX(9206)}; call(G.s_3291, undefined, t183040, uint32_t(1)); });
(void)({ const Value t183041 = P14_77496; ({ const Value t183042[] = {L2_77501, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t183041, NM(169), SITE(117775), t183042, uint32_t(2)); }); });
(void)({ const Value t183043 = P14_77496; ({ const Value t183044[] = {L2_77501, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t183043, NM(1710), SITE(117776), t183044, uint32_t(4)); }); });
(void)({ const Value t183045 = P14_77496; ({ const Value t183046[] = {({ const Value t183047[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring3_3294, undefined, t183047, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t183045, NM(169), SITE(117777), t183046, uint32_t(2)); }); });
(void)({ const Value t183048 = P14_77496; ({ const Value t183049[] = {TX(166), ({ const Value t183050[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring3_3294, undefined, t183050, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t183048, NM(217), SITE(117778), t183049, uint32_t(3)); }); });
(void)({ const Value t183051 = P14_77496; ({ const Value t183052[] = {({ const Value t183053[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring3_3294, undefined, t183053, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t183051, NM(1709), SITE(117779), t183052, uint32_t(4)); }); });
{ double q2_77507 = 0.0;
for (; (q2_77507 < 3.0); (q2_77507 = (q2_77507 + 1.0))) {
(void)({ const Value t183055 = P14_77496; ({ const Value t183056[] = {({ const Value t183057[] = {Value((80.6 + (q2_77507 * 0.5))), Value((75.4 - (q2_77507 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box4_3295, undefined, t183057, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t183055, NM(169), SITE(117780), t183056, uint32_t(2)); }); });
} }
(void)({ const Value t183058 = P14_77496; ({ const Value t183059[] = {TX(1711), ({ const Value t183060[] = {TX(9207)}; call(G.s_3291, undefined, t183060, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t183058, NM(217), SITE(117781), t183059, uint32_t(3)); }); });
(void)({ const Value t183061 = P14_77496; ({ const Value t183062[] = {TX(8011), ({ const Value t183063[] = {TX(9208)}; call(G.s_3291, undefined, t183063, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t183061, NM(217), SITE(117782), t183062, uint32_t(3)); }); });
(void)({ const Value t183064 = P14_77496; ({ const Value t183065[] = {L2_77501, Value(0.5), TX(2299), Value(0.9)}; invoke(t183064, NM(1709), SITE(117783), t183065, uint32_t(4)); }); });
Value M6_77502 = ({ const Value t183066[] = {TX(9209)}; call(G.m_3292, undefined, t183066, uint32_t(1)); });
(void)({ const Value t183067 = P14_77496; ({ const Value t183068[] = {M6_77502, TX(1408)}; invoke(t183067, NM(154), SITE(117784), t183068, uint32_t(2)); }); });
(void)({ const Value t183069 = P14_77496; ({ const Value t183070[] = {M6_77502, Value(0.5), TX(2299), Value(0.8)}; invoke(t183069, NM(156), SITE(117785), t183070, uint32_t(4)); }); });
Value N8_77503 = ({ const Value t183071[] = {TX(9210)}; call(G.m_3292, undefined, t183071, uint32_t(1)); });
(void)({ const Value t183072 = P14_77496; ({ const Value t183073[] = {N8_77503, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t183072, NM(154), SITE(117786), t183073, uint32_t(2)); }); });
{ double y_77508 = 26.2; double q2_77509 = 0.0;
for (; (y_77508 < 47.4); (void)(y_77508 = (y_77508 + 1.2)), (q2_77509 = (q2_77509 + 1.0))) {
{ double x_77510 = (Jmod(q2_77509, 2.0) * 1.1);
for (; (x_77510 < 60.0); (void)(x_77510 = (x_77510 + 2.2))) {
if ((x_77510 < 0.1)) {
(void)({ const Value t183076 = P14_77496; ({ const Value t183077[] = {glue({TX(9211), Value(y_77508), TX(2316), Value((y_77508 + 0.5)), TX(9212), Value(y_77508), TX(2316), Value((y_77508 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183076, NM(154), SITE(117787), t183077, uint32_t(3)); }); });
} else {
if (({ double t183078 = x_77510; (t183078 < ((y_77508 < 32.0) ? (42.0 + ((y_77508 - 25.4) * 1.6)) : (52.6 + ((y_77508 - 32.0) * 0.52)))); })) {
(void)({ const Value t183079 = P14_77496; ({ const Value t183080[] = {glue({TX(2295), Value((x_77510 - 0.9)), TX(25), Value(y_77508), TX(2296), Value(x_77510), TX(25), Value((y_77508 + 0.5)), TX(2296), Value((x_77510 + 0.9)), TX(25), Value(y_77508), TX(2296), Value(x_77510), TX(25), Value((y_77508 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183079, NM(169), SITE(117788), t183080, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t183081 = P14_77496; ({ const Value t183082[] = {({ const Value t183083[] = {TX(9213)}; call(G.s_3291, undefined, t183083, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t183081, NM(156), SITE(117789), t183082, uint32_t(4)); }); });
Value T4_77504 = ({ const Value t183084[] = {TX(9214)}; call(G.s_3291, undefined, t183084, uint32_t(1)); });
(void)({ const Value t183085 = P14_77496; ({ const Value t183086[] = {T4_77504, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183085, NM(169), SITE(117790), t183086, uint32_t(2)); }); });
(void)({ const Value t183087 = P14_77496; ({ const Value t183088[] = {T4_77504, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t183087, NM(1710), SITE(117791), t183088, uint32_t(4)); }); });
(void)({ const Value t183089 = P14_77496; ({ const Value t183090[] = {({ const Value t183091[] = {TX(9215)}; call(G.s_3291, undefined, t183091, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t183089, NM(1709), SITE(117792), t183090, uint32_t(4)); }); });
{ double y_77511 = 27.0; double q2_77512 = 0.0;
for (; (y_77511 < 46.6); (void)(y_77511 = (y_77511 + 1.2)), (q2_77512 = (q2_77512 + 1.0))) {
{ double x_77513 = (58.0 + (Jmod(q2_77512, 2.0) * 1.1));
for (; (x_77513 < 74.0); (void)(x_77513 = (x_77513 + 2.2))) {
if ((({ double t183094 = x_77513; (t183094 > (57.6 + ((y_77511 - 27.0) * 0.42))); }) && ({ double t183095 = x_77513; (t183095 < (66.6 + ((y_77511 - 26.0) * 0.44))); }))) {
(void)({ const Value t183096 = P14_77496; ({ const Value t183097[] = {glue({TX(2295), Value((x_77513 - 0.9)), TX(25), Value(y_77511), TX(2296), Value(x_77513), TX(25), Value((y_77511 + 0.5)), TX(2296), Value((x_77513 + 0.9)), TX(25), Value(y_77511), TX(2296), Value(x_77513), TX(25), Value((y_77511 - 0.5)), TX(2297)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t183096, NM(169), SITE(117793), t183097, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t183098 = P14_77496; ({ const Value t183099[] = {({ const Value t183100[] = {TX(9216)}; call(G.s_3291, undefined, t183100, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t183098, NM(169), SITE(117794), t183099, uint32_t(2)); }); });
(void)({ const Value t183101[] = {P14_77496, ({ const Value t183102[] = {TX(9217)}; call(G.m_3292, undefined, t183102, uint32_t(1)); }), Value(46.0), Value(53.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t183101, uint32_t(6)); });
(void)({ const Value t183103 = P14_77496; ({ const Value t183104[] = {({ const Value t183105[] = {TX(9218)}; call(G.s_3291, undefined, t183105, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.45)}; invoke(t183103, NM(156), SITE(117795), t183104, uint32_t(4)); }); });
(void)({ const Value t183106 = P14_77496; ({ const Value t183107[] = {({ const Value t183108[] = {TX(9219)}; call(G.s_3291, undefined, t183108, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t183106, NM(1710), SITE(117796), t183107, uint32_t(4)); }); });
Value Y_77505 = ({ const Value t183109[] = {TX(9220)}; call(G.m_3292, undefined, t183109, uint32_t(1)); });
(void)({ const Value t183110 = P14_77496; ({ const Value t183111[] = {Y_77505}; invoke(t183110, NM(154), SITE(117797), t183111, uint32_t(1)); }); });
(void)({ const Value t183112 = P14_77496; ({ const Value t183113[] = {Y_77505, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.3)}), listed({Value(0.36), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t183112, NM(192), SITE(117798), t183113, uint32_t(4)); }); });
(void)({ const Value t183114 = P14_77496; ({ const Value t183115[] = {({ const Value t183116[] = {TX(9221)}; call(G.s_3291, undefined, t183116, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t183114, NM(156), SITE(117799), t183115, uint32_t(4)); }); });
Value W6_77506 = ({ const Value t183117[] = {TX(9222)}; call(G.s_3291, undefined, t183117, uint32_t(1)); });
(void)({ const Value t183118 = P14_77496; ({ const Value t183119[] = {W6_77506, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t183118, NM(169), SITE(117800), t183119, uint32_t(2)); }); });
(void)({ const Value t183120 = P14_77496; ({ const Value t183121[] = {W6_77506, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t183120, NM(1710), SITE(117801), t183121, uint32_t(4)); }); });
(void)({ const Value t183122 = P14_77496; ({ const Value t183123[] = {({ const Value t183124[] = {TX(9223)}; call(G.s_3291, undefined, t183124, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t183122, NM(1709), SITE(117802), t183123, uint32_t(4)); }); });
return undefined;
}
// dash 112005
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78057 = c[0]; 
(void)({ const Value t187642 = P14_78057; ({ const Value t187643[] = {({ const Value t187644[] = {TX(10048)}; call(G.run4_3319, undefined, t187644, uint32_t(1)); }), Value(2.0), TX(1408), Value(1.0)}; invoke(t187642, NM(1709), SITE(119295), t187643, uint32_t(4)); }); });
Value m3_78058 = ({ const Value t187645[] = {TX(10049)}; call(G.shut_3318, undefined, t187645, uint32_t(1)); });
(void)({ const Value t187646 = P14_78057; ({ const Value t187647[] = {m3_78058, TX(1408)}; invoke(t187646, NM(169), SITE(119296), t187647, uint32_t(2)); }); });
(void)({ const Value t187648 = P14_78057; ({ const Value t187649[] = {({ const Value t187650[] = {TX(10050)}; call(G.shut_3318, undefined, t187650, uint32_t(1)); }), Value((-21.0)), Value((-8.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t187648, NM(1710), SITE(119297), t187649, uint32_t(4)); }); });
(void)({ const Value t187651 = P14_78057; ({ const Value t187652[] = {({ const Value t187653[] = {TX(10051)}; call(G.shut_3318, undefined, t187653, uint32_t(1)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t187651, NM(169), SITE(119298), t187652, uint32_t(2)); }); });
Value w_78059 = ({ const Value t187654[] = {TX(10052)}; call(G.shut_3318, undefined, t187654, uint32_t(1)); });
(void)({ const Value t187655 = P14_78057; ({ const Value t187656[] = {w_78059}; invoke(t187655, NM(169), SITE(119299), t187656, uint32_t(1)); }); });
(void)({ const Value t187657 = P14_78057; ({ const Value t187658[] = {w_78059, Value((-66.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.6), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187657, NM(1710), SITE(119300), t187658, uint32_t(4)); }); });
(void)({ const Value t187659 = P14_78057; ({ const Value t187660[] = {w_78059, Value(0.45), TX(2299), Value(0.7)}; invoke(t187659, NM(1709), SITE(119301), t187660, uint32_t(4)); }); });
Value h4_78060 = ({ const Value t187661[] = {TX(10053)}; call(G.half2_3316, undefined, t187661, uint32_t(1)); });
(void)({ const Value t187662 = P14_78057; ({ const Value t187663[] = {h4_78060, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t187662, NM(154), SITE(119302), t187663, uint32_t(2)); }); });
(void)({ const Value t187664 = P14_78057; ({ const Value t187665[] = {h4_78060, Value((-39.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187664, NM(192), SITE(119303), t187665, uint32_t(4)); }); });
(void)({ const Value t187666 = P14_78057; ({ const Value t187667[] = {h4_78060, Value(0.4), TX(1408), Value(0.8)}; invoke(t187666, NM(156), SITE(119304), t187667, uint32_t(4)); }); });
(void)({ const Value t187668 = P14_78057; ({ const Value t187669[] = {({ const Value t187670[] = {TX(10054)}; call(G.half2_3316, undefined, t187670, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t187668, NM(154), SITE(119305), t187669, uint32_t(2)); }); });
for (Walk t187671(listed({listed({Value(14.6), Value((-21.0)), TX(2336)}), listed({Value((-14.6)), Value((-21.0)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(15.6), Value((-25.0)), TX(1410)}), listed({Value((-15.6)), Value((-25.0)), TX(1410)})})); t187671.next();) { const Value t187672 = listOf(t187671.now()); Value x_78063 = element(t187672, 0.0); Value y2_78064 = element(t187672, 1.0); Value q2_78065 = element(t187672, 2.0);
(void)({ const Value t187673 = P14_78057; ({ const Value t187674[] = {({ const Value t187675[] = {x_78063, y2_78064, Value(0.8)}; call(G.ov2_3320, undefined, t187675, uint32_t(3)); }), q2_78065, Value(0.75)}; invoke(t187673, NM(154), SITE(119306), t187674, uint32_t(3)); }); });
}
(void)({ const Value t187676 = P14_78057; ({ const Value t187677[] = {({ const Value t187678[] = {Value((-22.0)), Value((-74.0)), Value(44.0), Value(30.0)}; call(G.box5_3321, undefined, t187678, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t187676, NM(154), SITE(119307), t187677, uint32_t(2)); }); });
Value y_78061 = ({ const Value t187679[] = {TX(10055)}; call(G.half2_3316, undefined, t187679, uint32_t(1)); });
(void)({ const Value t187680 = P14_78057; ({ const Value t187681[] = {y_78061, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t187680, NM(154), SITE(119308), t187681, uint32_t(2)); }); });
(void)({ const Value t187682 = P14_78057; ({ const Value t187683[] = {y_78061, Value((-56.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t187682, NM(192), SITE(119309), t187683, uint32_t(4)); }); });
(void)({ const Value t187684 = P14_78057; ({ const Value t187685[] = {y_78061, Value(0.45), TX(1408), Value(0.8)}; invoke(t187684, NM(156), SITE(119310), t187685, uint32_t(4)); }); });
(void)({ const Value t187686 = P14_78057; ({ const Value t187687[] = {({ const Value t187688[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3320, undefined, t187688, uint32_t(3)); }), listed({Value(176.0), Value(134.0), Value(52.0)})}; invoke(t187686, NM(169), SITE(119311), t187687, uint32_t(2)); }); });
(void)({ const Value t187689 = P14_78057; ({ const Value t187690[] = {({ const Value t187691[] = {Value(16.0), Value((-44.4)), Value(4.0)}; call(G.ov2_3320, undefined, t187691, uint32_t(3)); }), Value((-49.0)), Value((-40.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187689, NM(1710), SITE(119312), t187690, uint32_t(4)); }); });
(void)({ const Value t187692 = P14_78057; ({ const Value t187693[] = {({ const Value t187694[] = {Value(16.0), Value((-44.4)), Value(2.0)}; call(G.ov2_3320, undefined, t187694, uint32_t(3)); }), listed({Value(40.0), Value(70.0), Value(130.0)})}; invoke(t187692, NM(169), SITE(119313), t187693, uint32_t(2)); }); });
(void)({ const Value t187695 = P14_78057; ({ const Value t187696[] = {({ const Value t187697[] = {Value(0.0), Value((-47.0)), Value(3.0)}; call(G.ov2_3320, undefined, t187697, uint32_t(3)); }), TX(2317)}; invoke(t187695, NM(154), SITE(119314), t187696, uint32_t(2)); }); });
(void)({ const Value t187698 = P14_78057; ({ const Value t187699[] = {({ const Value t187700[] = {Value(0.0), Value((-47.0)), Value(2.0)}; call(G.ov2_3320, undefined, t187700, uint32_t(3)); }), TX(1408)}; invoke(t187698, NM(154), SITE(119315), t187699, uint32_t(2)); }); });
Value t_78062 = ({ const Value t187701[] = {TX(10056)}; call(G.half2_3316, undefined, t187701, uint32_t(1)); });
(void)({ const Value t187702 = P14_78057; ({ const Value t187703[] = {t_78062}; invoke(t187702, NM(154), SITE(119316), t187703, uint32_t(1)); }); });
(void)({ const Value t187704 = P14_78057; ({ const Value t187705[] = {t_78062, Value((-72.0)), Value((-58.0)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187704, NM(192), SITE(119317), t187705, uint32_t(4)); }); });
(void)({ const Value t187706 = P14_78057; ({ const Value t187707[] = {t_78062, Value(0.45), TX(2299), Value(0.7)}; invoke(t187706, NM(156), SITE(119318), t187707, uint32_t(4)); }); });
return undefined;
}
// draw 113245
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78349 = c[0]; 
(void)({ const Value t189721 = P14_78349; ({ const Value t189722[] = {({ const Value t189723[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3370, undefined, t189723, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t189721, NM(156), SITE(120087), t189722, uint32_t(4)); }); });
(void)({ const Value t189724 = P14_78349; ({ const Value t189725[] = {({ const Value t189726[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3370, undefined, t189726, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t189724, NM(156), SITE(120088), t189725, uint32_t(4)); }); });
(void)({ const Value t189727 = P14_78349; ({ const Value t189728[] = {({ const Value t189729[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3370, undefined, t189729, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t189727, NM(156), SITE(120089), t189728, uint32_t(4)); }); });
for (Walk t189730(listed({Value(10.0), Value(170.0), Value(270.0)})); t189730.next();) { Value a2_78350 = t189730.now();
{
double c2_78351 = std::cos(((num(a2_78350) * M_PI) / 180.0)); double s2_78352 = std::sin(((num(a2_78350) * M_PI) / 180.0));
Value S37_78354 = glue({TX(2295), f13291(Value(3.0), 2.2, c2_78351, s2_78352), TX(2296), f13291(Value(17.8), 2.7, c2_78351, s2_78352), TX(2296), f13291(Value(17.8), (-2.7), c2_78351, s2_78352), TX(2296), f13291(Value(3.0), (-2.2), c2_78351, s2_78352), TX(2297)});
(void)({ const Value t189731 = P14_78349; ({ const Value t189732[] = {S37_78354, TX(2336)}; invoke(t189731, NM(154), SITE(120090), t189732, uint32_t(2)); }); });
(void)({ const Value t189733 = P14_78349; ({ const Value t189734[] = {S37_78354, Value(0.35), TX(2299), Value(0.5)}; invoke(t189733, NM(156), SITE(120091), t189734, uint32_t(4)); }); });
(void)({ const Value t189735 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t189736[] = {Value(function(w13292, "", 1, {P14_78349, Value(c2_78351), Value(s2_78352)}, 2))}; invoke(t189735, NM(12), SITE(120092), t189736, uint32_t(1)); }); });
}
}
(void)({ const Value t189737 = P14_78349; ({ const Value t189738[] = {({ const Value t189739[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189739, uint32_t(3)); }), TX(2336)}; invoke(t189737, NM(154), SITE(120093), t189738, uint32_t(2)); }); });
(void)({ const Value t189740 = P14_78349; ({ const Value t189741[] = {({ const Value t189742[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3370, undefined, t189742, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t189740, NM(156), SITE(120094), t189741, uint32_t(4)); }); });
(void)({ const Value t189743 = P14_78349; ({ const Value t189744[] = {({ const Value t189745[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3370, undefined, t189745, uint32_t(3)); }), TX(1408)}; invoke(t189743, NM(154), SITE(120095), t189744, uint32_t(2)); }); });
(void)({ const Value t189746 = P14_78349; ({ const Value t189747[] = {({ const Value t189748[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3370, undefined, t189748, uint32_t(3)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t189746, NM(156), SITE(120096), t189747, uint32_t(4)); }); });
return undefined;
}
// el 113938
Value w13325(const Call& c) { (void)c;     Value x_78551 = c[0]; Value y_78552 = c[1]; Value a2_78553 = c[2]; Value t190901 = c[3]; if (t190901.undef()) t190901 = a2_78553; Value b_78554 = t190901; 
return glue({TX(2295), Value((num(x_78551) - num(a2_78553))), TX(25), y_78552, TX(8018), a2_78553, TX(25), b_78554, TX(6193), Value((2.0 * num(a2_78553))), TX(8019), a2_78553, TX(25), b_78554, TX(6193), Value(((-2.0) * num(a2_78553))), TX(8020)});
}
// draw 115321
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78891 = c[0]; 
Value d_78892 = TX(11199);
(void)({ const Value t193310 = P14_78891; ({ const Value t193311[] = {d_78892, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t193310, NM(154), SITE(121489), t193311, uint32_t(2)); }); });
(void)({ const Value t193312 = P14_78891; ({ const Value t193313[] = {d_78892, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t193312, NM(192), SITE(121490), t193313, uint32_t(4)); }); });
(void)({ const Value t193314 = P14_78891; ({ const Value t193315[] = {d_78892, Value(0.45), TX(1408), Value(0.85)}; invoke(t193314, NM(156), SITE(121491), t193315, uint32_t(4)); }); });
(void)({ const Value t193316 = P14_78891; ({ const Value t193317[] = {TX(11200), Value(0.35), TX(1408), Value(0.7)}; invoke(t193316, NM(156), SITE(121492), t193317, uint32_t(4)); }); });
(void)({ const Value t193318[] = {P14_78891, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3413, undefined, t193318, uint32_t(5)); });
(void)({ const Value t193319 = P14_78891; ({ const Value t193320[] = {({ const Value t193321[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193321, uint32_t(3)); }), TX(1408)}; invoke(t193319, NM(154), SITE(121493), t193320, uint32_t(2)); }); });
(void)({ const Value t193322 = P14_78891; ({ const Value t193323[] = {({ const Value t193324[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3403, undefined, t193324, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t193322, NM(156), SITE(121494), t193323, uint32_t(4)); }); });
return undefined;
}
// front 118725
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79760 = c[0]; 
Value T4_79761 = ({ const Value t199578[] = {P14_79760}; call(G.top_3469, undefined, t199578, uint32_t(1)); }); Value S37_79762 = get(get(P14_79760, NM(80), SITE(123801)), NM(1025), SITE(123802));
(void)({ const Value t199579 = P14_79760; ({ const Value t199580[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t199579, NM(513), SITE(123803), t199580, uint32_t(3)); }); });
if (!truthy(get(get(P14_79760, NM(80), SITE(123804)), NM(946), SITE(123805)))) {
{
(void)({ const Value t199581 = P14_79760; ({ const Value t199582[] = {TX(12400), T4_79761}; invoke(t199581, NM(169), SITE(123806), t199582, uint32_t(2)); }); });
Value W6_79770 = TX(12401);
(void)({ const Value t199583 = P14_79760; ({ const Value t199584[] = {W6_79770, TX(1430)}; invoke(t199583, NM(154), SITE(123807), t199584, uint32_t(2)); }); });
(void)({ const Value t199585 = P14_79760; ({ const Value t199586[] = {W6_79770, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t199585, NM(192), SITE(123808), t199586, uint32_t(4)); }); });
}
}
Value H5_79763 = ({ const Value t199587[] = {TX(12402)}; call(G.half2_3316, undefined, t199587, uint32_t(1)); });
(void)({ const Value t199588 = P14_79760; ({ const Value t199589[] = {H5_79763, T4_79761}; invoke(t199588, NM(154), SITE(123809), t199589, uint32_t(2)); }); });
(void)({ const Value t199590 = P14_79760; ({ const Value t199591[] = {H5_79763, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t199590, NM(192), SITE(123810), t199591, uint32_t(4)); }); });
(void)({ const Value t199592 = P14_79760; ({ const Value t199593[] = {({ const Value t199594[] = {TX(12403)}; call(G.shut_3318, undefined, t199594, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t199592, NM(169), SITE(123811), t199593, uint32_t(2)); }); });
for (Walk t199595(listed({Value(66.0), Value(72.0), Value(78.0)})); t199595.next();) { Value x_79771 = t199595.now();
(void)({ const Value t199596 = P14_79760; ({ const Value t199597[] = {glue({TX(2295), x_79771, TX(12404)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t199596, NM(1709), SITE(123812), t199597, uint32_t(4)); }); });
}
Value B8_79764 = ({ const Value t199598[] = {TX(12405)}; call(G.half2_3316, undefined, t199598, uint32_t(1)); });
(void)({ const Value t199599 = P14_79760; ({ const Value t199600[] = {B8_79764, T4_79761}; invoke(t199599, NM(154), SITE(123813), t199600, uint32_t(2)); }); });
(void)({ const Value t199601 = P14_79760; ({ const Value t199602[] = {B8_79764, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.02)}), listed({Value(0.62), TX(1551), Value(0.12)}), listed({Value(0.66), TX(1408), Value(0.12)}), listed({Value(0.8), TX(1408), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t199601, NM(192), SITE(123814), t199602, uint32_t(4)); }); });
(void)({ const Value t199603 = P14_79760; ({ const Value t199604[] = {B8_79764, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.07), TX(1408), Value(0.05)}), listed({Value(0.2), TX(1551), Value(0.05)}), listed({Value(0.36), TX(1408), Value(0.07)}), listed({Value(0.5), TX(1551), Value(0.05)}), listed({Value(0.64), TX(1408), Value(0.07)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(0.93), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199603, NM(1708), SITE(123815), t199604, uint32_t(4)); }); });
Value F6_79765 = ({ const Value t199605[] = {TX(12406)}; call(G.half2_3316, undefined, t199605, uint32_t(1)); }); Value g_79766 = ({ const Value t199606[] = {TX(12407)}; call(G.half2_3316, undefined, t199606, uint32_t(1)); });
(void)({ const Value t199607[] = {P14_79760, F6_79765, g_79766, Value(64.0), Value(94.0)}; call(G.pane5_3325, undefined, t199607, uint32_t(5)); });
(void)({ const Value t199608 = P14_79760; ({ const Value t199609[] = {({ const Value t199610[] = {TX(12408)}; call(G.shut_3318, undefined, t199610, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1551), Value(0.03)}), listed({Value(1.0), TX(1551), Value(0.13)})})}; invoke(t199608, NM(192), SITE(123816), t199609, uint32_t(4)); }); });
(void)({ const Value t199611 = P14_79760; ({ const Value t199612[] = {({ const Value t199613[] = {TX(12409)}; call(G.run4_3319, undefined, t199613, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t199611, NM(156), SITE(123817), t199612, uint32_t(4)); }); });
(void)({ const Value t199614 = P14_79760; ({ const Value t199615[] = {({ const Value t199616[] = {TX(12410)}; call(G.run4_3319, undefined, t199616, uint32_t(1)); }), Value(0.3), TX(2318), Value(0.5)}; invoke(t199614, NM(156), SITE(123818), t199615, uint32_t(4)); }); });
(void)({ const Value t199617 = P14_79760; ({ const Value t199618[] = {({ const Value t199619[] = {TX(12411)}; call(G.half2_3316, undefined, t199619, uint32_t(1)); }), T4_79761}; invoke(t199617, NM(154), SITE(123819), t199618, uint32_t(2)); }); });
(void)({ const Value t199620 = P14_79760; ({ const Value t199621[] = {({ const Value t199622[] = {TX(12411)}; call(G.half2_3316, undefined, t199622, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199620, NM(192), SITE(123820), t199621, uint32_t(4)); }); });
(void)({ const Value t199623 = P14_79760; ({ const Value t199624[] = {({ const Value t199625[] = {TX(12412)}; call(G.shut_3318, undefined, t199625, uint32_t(1)); }), TX(1408), Value(0.82)}; invoke(t199623, NM(169), SITE(123821), t199624, uint32_t(3)); }); });
for (Walk t199626(listed({Value(1.0), Value((-1.0))})); t199626.next();) { Value s2_79772 = t199626.now();
{
(void)({ const Value t199627 = P14_79760; ({ const Value t199628[] = {({ const Value t199629[] = {glue({Value((num(s2_79772) * 58.0)), TX(12413), Value((num(s2_79772) * 66.0)), TX(12414), Value((num(s2_79772) * 60.0)), TX(12415), Value((num(s2_79772) * 58.0)), TX(12416), Value((num(s2_79772) * 50.0)), TX(12416), Value((num(s2_79772) * 50.0)), TX(12417)})}; call(G.shut_3318, undefined, t199629, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t199627, NM(192), SITE(123822), t199628, uint32_t(4)); }); });
}
}
(void)({ const Value t199630 = P14_79760; ({ const Value t199631[] = {({ const Value t199632[] = {TX(12418)}; call(G.run4_3319, undefined, t199632, uint32_t(1)); }), Value(0.45), TX(1408), Value(0.4)}; invoke(t199630, NM(156), SITE(123823), t199631, uint32_t(4)); }); });
Value C3_79767 = ({ const Value t199633[] = {TX(12419)}; call(G.shut_3318, undefined, t199633, uint32_t(1)); });
(void)({ const Value t199634 = P14_79760; ({ const Value t199635[] = {C3_79767, TX(1430)}; invoke(t199634, NM(169), SITE(123824), t199635, uint32_t(2)); }); });
(void)({ const Value t199636 = P14_79760; ({ const Value t199637[] = {C3_79767, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.4), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t199636, NM(1710), SITE(123825), t199637, uint32_t(4)); }); });
if (truthy(S37_79762)) {
{
(void)({ const Value t199638 = P14_79760; ({ const Value t199639[] = {({ const Value t199640[] = {TX(12420)}; call(G.run4_3319, undefined, t199640, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199638, NM(1709), SITE(123826), t199639, uint32_t(3)); }); });
(void)({ const Value t199641 = P14_79760; ({ const Value t199642[] = {({ const Value t199643[] = {TX(12421)}; call(G.run4_3319, undefined, t199643, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t199641, NM(1709), SITE(123827), t199642, uint32_t(3)); }); });
(void)({ const Value t199644 = P14_79760; ({ const Value t199645[] = {({ const Value t199646[] = {TX(12422)}; call(G.run4_3319, undefined, t199646, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t199644, NM(1709), SITE(123828), t199645, uint32_t(3)); }); });
}
}
Value K_79768 = ({ const Value t199647[] = {TX(12423)}; call(G.shut_3318, undefined, t199647, uint32_t(1)); });
(void)({ const Value t199648 = P14_79760; ({ const Value t199649[] = {K_79768, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t199648, NM(169), SITE(123829), t199649, uint32_t(2)); }); });
(void)({ const Value t199650 = P14_79760; ({ const Value t199651[] = {K_79768, Value(0.5), TX(2299), Value(0.7)}; invoke(t199650, NM(1709), SITE(123830), t199651, uint32_t(4)); }); });
(void)({ const Value t199652 = P14_79760; ({ const Value t199653[] = {K_79768, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1551), Value(0.12)}), listed({Value(0.5), TX(1551), Value(0.0)})})}; invoke(t199652, NM(1710), SITE(123831), t199653, uint32_t(4)); }); });
Value L2_79769 = ({ const Value t199654[] = {TX(12424)}; call(G.shut_3318, undefined, t199654, uint32_t(1)); });
(void)({ const Value t199655 = P14_79760; ({ const Value t199656[] = {L2_79769, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t199655, NM(169), SITE(123832), t199656, uint32_t(2)); }); });
(void)({ const Value t199657 = P14_79760; ({ const Value t199658[] = {L2_79769, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199657, NM(1710), SITE(123833), t199658, uint32_t(4)); }); });
for (Walk t199659(listed({Value(71.8), Value(87.0)})); t199659.next();) { Value x_79773 = t199659.now();
{
(void)({ const Value t199660 = P14_79760; ({ const Value t199661[] = {({ const Value t199662[] = {x_79773, Value(39.0), Value(7.0)}; call(G.ov2_3320, undefined, t199662, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t199660, NM(169), SITE(123834), t199661, uint32_t(2)); }); });
(void)({ const Value t199663 = P14_79760; ({ const Value t199664[] = {({ const Value t199665[] = {x_79773, Value(39.0), Value(6.4)}; call(G.ov2_3320, undefined, t199665, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t199663, NM(169), SITE(123835), t199664, uint32_t(2)); }); });
(void)({ const Value t199666 = P14_79760; ({ const Value t199667[] = {TX(166), ({ const Value t199668[] = {x_79773, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199668, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t199666, NM(217), SITE(123836), t199667, uint32_t(3)); }); });
(void)({ const Value t199669 = P14_79760; ({ const Value t199670[] = {({ const Value t199671[] = {x_79773, Value(39.0), Value(5.9)}; call(G.ov2_3320, undefined, t199671, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t199669, NM(1710), SITE(123837), t199670, uint32_t(4)); }); });
(void)({ const Value t199672 = P14_79760; ({ const Value t199673[] = {glue({TX(2295), Value((num(x_79773) - 3.0)), TX(12425), x_79773, TX(12426), add(x_79773, Value(3.0)), TX(12427)}), Value(0.25), TX(2318), Value(0.5)}; invoke(t199672, NM(1709), SITE(123838), t199673, uint32_t(4)); }); });
}
}
(void)({ const Value t199674 = P14_79760; ({ const Value t199675[] = {TX(1711), ({ const Value t199676[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box5_3321, undefined, t199676, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t199674, NM(217), SITE(123839), t199675, uint32_t(3)); }); });
(void)({ const Value t199677 = P14_79760; ({ const Value t199678[] = {({ const Value t199679[] = {TX(12428)}; call(G.shut_3318, undefined, t199679, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t199677, NM(1710), SITE(123840), t199678, uint32_t(4)); }); });
(void)({ const Value t199680 = P14_79760; ({ const Value t199681[] = {L2_79769, Value(0.5), TX(1408), Value(0.85)}; invoke(t199680, NM(1709), SITE(123841), t199681, uint32_t(4)); }); });
(void)({ const Value t199682 = P14_79760; ({ const Value t199683[] = {({ const Value t199684[] = {TX(12429)}; call(G.half2_3316, undefined, t199684, uint32_t(1)); }), T4_79761}; invoke(t199682, NM(154), SITE(123842), t199683, uint32_t(2)); }); });
(void)({ const Value t199685 = P14_79760; ({ const Value t199686[] = {({ const Value t199687[] = {TX(12430)}; call(G.half2_3316, undefined, t199687, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t199685, NM(192), SITE(123843), t199686, uint32_t(4)); }); });
(void)({ const Value t199688 = P14_79760; ({ const Value t199689[] = {({ const Value t199690[] = {TX(12431)}; call(G.half2_3316, undefined, t199690, uint32_t(1)); }), TX(1408)}; invoke(t199688, NM(154), SITE(123844), t199689, uint32_t(2)); }); });
(void)({ const Value t199691 = P14_79760; ({ const Value t199692[] = {({ const Value t199693[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_3320, undefined, t199693, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t199691, NM(154), SITE(123845), t199692, uint32_t(2)); }); });
(void)({ const Value t199694 = P14_79760; ({ const Value t199695[] = {({ const Value t199696[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_3320, undefined, t199696, uint32_t(4)); }), TX(1408)}; invoke(t199694, NM(154), SITE(123846), t199695, uint32_t(2)); }); });
return undefined;
}
// front 119150
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79872 = c[0]; 
(void)({ const Value t200328 = P14_79872; ({ const Value t200329[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t200328, NM(513), SITE(124071), t200329, uint32_t(3)); }); });
if (!truthy(get(get(P14_79872, NM(80), SITE(124072)), NM(946), SITE(124073)))) {
{
(void)({ const Value t200330 = P14_79872; ({ const Value t200331[] = {({ const Value t200332[] = {TX(12538)}; call(G.run4_3319, undefined, t200332, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t200330, NM(156), SITE(124074), t200331, uint32_t(4)); }); });
(void)({ const Value t200333 = P14_79872; ({ const Value t200334[] = {({ const Value t200335[] = {TX(12539)}; call(G.run4_3319, undefined, t200335, uint32_t(1)); }), Value(0.9), TX(1551), Value(0.75)}; invoke(t200333, NM(156), SITE(124075), t200334, uint32_t(4)); }); });
}
}
Value B8_79873 = ({ const Value t200336[] = {G.E44_3475}; call(G.half2_3316, undefined, t200336, uint32_t(1)); });
(void)({ const Value t200337 = P14_79872; ({ const Value t200338[] = {B8_79873, TX(1430)}; invoke(t200337, NM(154), SITE(124076), t200338, uint32_t(2)); }); });
(void)({ const Value t200339 = P14_79872; ({ const Value t200340[] = {B8_79873, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200339, NM(192), SITE(124077), t200340, uint32_t(4)); }); });
(void)({ const Value t200341 = P14_79872; ({ const Value t200342[] = {B8_79873, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.2), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t200341, NM(1708), SITE(124078), t200342, uint32_t(4)); }); });
(void)({ const Value t200343 = P14_79872; ({ const Value t200344[] = {({ const Value t200345[] = {TX(12557)}; call(G.half2_3316, undefined, t200345, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t200343, NM(154), SITE(124079), t200344, uint32_t(2)); }); });
if (!truthy(get(get(P14_79872, NM(80), SITE(124080)), NM(514), SITE(124081)))) {
{
(void)({ const Value t200346 = P14_79872; ({ const Value t200347[] = {({ const Value t200348[] = {TX(12558)}; call(G.half2_3316, undefined, t200348, uint32_t(1)); }), listed({Value(116.0), Value(134.0), Value(158.0)})}; invoke(t200346, NM(154), SITE(124082), t200347, uint32_t(2)); }); });
Value H5_79878 = ({ const Value t200349[] = {TX(12559)}; call(G.half2_3316, undefined, t200349, uint32_t(1)); });
(void)({ const Value t200350 = P14_79872; ({ const Value t200351[] = {H5_79878, listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200350, NM(154), SITE(124083), t200351, uint32_t(2)); }); });
(void)({ const Value t200352 = P14_79872; ({ const Value t200353[] = {H5_79878, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200352, NM(192), SITE(124084), t200353, uint32_t(4)); }); });
(void)({ const Value t200354 = P14_79872; ({ const Value t200355[] = {({ const Value t200356[] = {TX(12560)}; call(G.half2_3316, undefined, t200356, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t200354, NM(154), SITE(124085), t200355, uint32_t(2)); }); });
(void)({ const Value t200357 = P14_79872; ({ const Value t200358[] = {({ const Value t200359[] = {TX(12561)}; call(G.half2_3316, undefined, t200359, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t200357, NM(154), SITE(124086), t200358, uint32_t(2)); }); });
(void)({ const Value t200360 = P14_79872; ({ const Value t200361[] = {({ const Value t200362[] = {TX(12561)}; call(G.half2_3316, undefined, t200362, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200360, NM(192), SITE(124087), t200361, uint32_t(4)); }); });
(void)({ const Value t200363 = P14_79872; ({ const Value t200364[] = {({ const Value t200365[] = {TX(12562)}; call(G.half2_3316, undefined, t200365, uint32_t(1)); }), listed({Value(32.0), Value(45.0), Value(74.0)})}; invoke(t200363, NM(154), SITE(124088), t200364, uint32_t(2)); }); });
(void)({ const Value t200366 = P14_79872; ({ const Value t200367[] = {({ const Value t200368[] = {TX(12562)}; call(G.half2_3316, undefined, t200368, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200366, NM(192), SITE(124089), t200367, uint32_t(4)); }); });
}
}
Value W6_79874 = ({ const Value t200369[] = {TX(12563)}; call(G.half2_3316, undefined, t200369, uint32_t(1)); });
(void)({ const Value t200370 = P14_79872; ({ const Value t200371[] = {W6_79874, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t200370, NM(154), SITE(124090), t200371, uint32_t(3)); }); });
(void)({ const Value t200372 = P14_79872; ({ const Value t200373[] = {W6_79874, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t200372, NM(192), SITE(124091), t200373, uint32_t(4)); }); });
(void)({ const Value t200374 = P14_79872; ({ const Value t200375[] = {({ const Value t200376[] = {TX(12564)}; call(G.run4_3319, undefined, t200376, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t200374, NM(156), SITE(124092), t200375, uint32_t(4)); }); });
for (Walk t200377(listed({Value(1.0), Value((-1.0))})); t200377.next();) { Value s2_79879 = t200377.now();
{
(void)({ const Value t200378 = P14_79872; ({ const Value t200379[] = {glue({TX(2295), Value((num(s2_79879) * 27.0)), TX(8133), Value((num(s2_79879) * 31.0)), TX(11089)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200378, NM(156), SITE(124093), t200379, uint32_t(4)); }); });
(void)({ const Value t200380 = P14_79872; ({ const Value t200381[] = {({ const Value t200382[] = {Value((num(s2_79879) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200382, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t200380, NM(154), SITE(124094), t200381, uint32_t(2)); }); });
(void)({ const Value t200383 = P14_79872; ({ const Value t200384[] = {({ const Value t200385[] = {Value((num(s2_79879) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200385, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t200383, NM(192), SITE(124095), t200384, uint32_t(4)); }); });
(void)({ const Value t200386 = P14_79872; ({ const Value t200387[] = {({ const Value t200388[] = {Value((num(s2_79879) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov2_3320, undefined, t200388, uint32_t(4)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t200386, NM(156), SITE(124096), t200387, uint32_t(4)); }); });
}
}
for (Walk t200389(listed({Value(1.0), Value((-1.0))})); t200389.next();) { Value s2_79880 = t200389.now();
{
(void)({ const Value t200390[] = {P14_79872, Value((num(s2_79880) * 24.0)), Value(45.0), Value((num(s2_79880) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod_3477, undefined, t200390, uint32_t(6)); });
(void)({ const Value t200391[] = {P14_79872, Value((num(s2_79880) * 22.0)), Value(18.0), Value((num(s2_79880) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod_3477, undefined, t200391, uint32_t(6)); });
(void)({ const Value t200392[] = {P14_79872, Value((num(s2_79880) * 24.0)), Value(27.0), Value((num(s2_79880) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod_3477, undefined, t200392, uint32_t(6)); });
(void)({ const Value t200393[] = {P14_79872, Value((num(s2_79880) * 24.0)), Value(34.0), Value((num(s2_79880) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod_3477, undefined, t200393, uint32_t(6)); });
}
}
Value N8_79875 = ({ const Value t200394[] = {TX(12565)}; call(G.half2_3316, undefined, t200394, uint32_t(1)); });
(void)({ const Value t200395 = P14_79872; ({ const Value t200396[] = {N8_79875, TX(1430)}; invoke(t200395, NM(154), SITE(124097), t200396, uint32_t(2)); }); });
(void)({ const Value t200397 = P14_79872; ({ const Value t200398[] = {N8_79875, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.4), TX(1408), Value(0.08)}), listed({Value(0.7), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200397, NM(192), SITE(124098), t200398, uint32_t(4)); }); });
(void)({ const Value t200399 = P14_79872; ({ const Value t200400[] = {N8_79875, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.16), TX(1408), Value(0.1)}), listed({Value(0.32), TX(1551), Value(0.14)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(0.68), TX(1551), Value(0.14)}), listed({Value(0.84), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.4)})})}; invoke(t200399, NM(1708), SITE(124099), t200400, uint32_t(4)); }); });
(void)({ const Value t200401 = P14_79872; ({ const Value t200402[] = {N8_79875, Value(0.3), TX(1408), Value(0.5)}; invoke(t200401, NM(156), SITE(124100), t200402, uint32_t(4)); }); });
(void)({ const Value t200403 = P14_79872; ({ const Value t200404[] = {({ const Value t200405[] = {TX(12566)}; call(G.half2_3316, undefined, t200405, uint32_t(1)); }), ({ const Value t200406[] = {P14_79872}; call(G.T44_3476, undefined, t200406, uint32_t(1)); })}; invoke(t200403, NM(154), SITE(124101), t200404, uint32_t(2)); }); });
(void)({ const Value t200407 = P14_79872; ({ const Value t200408[] = {({ const Value t200409[] = {TX(12567)}; call(G.half2_3316, undefined, t200409, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t200407, NM(154), SITE(124102), t200408, uint32_t(2)); }); });
Value L2_79876 = ({ const Value t200410[] = {TX(12568)}; call(G.half2_3316, undefined, t200410, uint32_t(1)); });
(void)({ const Value t200411 = P14_79872; ({ const Value t200412[] = {L2_79876, ({ const Value t200413[] = {P14_79872}; call(G.T44_3476, undefined, t200413, uint32_t(1)); })}; invoke(t200411, NM(154), SITE(124103), t200412, uint32_t(2)); }); });
(void)({ const Value t200414 = P14_79872; ({ const Value t200415[] = {L2_79876, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t200414, NM(192), SITE(124104), t200415, uint32_t(4)); }); });
(void)({ const Value t200416 = P14_79872; ({ const Value t200417[] = {L2_79876, Value(0.3), TX(1408), Value(0.5)}; invoke(t200416, NM(156), SITE(124105), t200417, uint32_t(4)); }); });
Value M6_79877 = ({ const Value t200418[] = {TX(12569)}; call(G.half2_3316, undefined, t200418, uint32_t(1)); });
(void)({ const Value t200419 = P14_79872; ({ const Value t200420[] = {M6_79877, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t200419, NM(154), SITE(124106), t200420, uint32_t(2)); }); });
(void)({ const Value t200421 = P14_79872; ({ const Value t200422[] = {M6_79877, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(1.0)})})}; invoke(t200421, NM(192), SITE(124107), t200422, uint32_t(4)); }); });
{ double x_79881 = (-18.0);
for (; (x_79881 <= 18.0); (void)(x_79881 = (x_79881 + 3.0))) {
(void)({ const Value t200424 = P14_79872; ({ const Value t200425[] = {glue({TX(2295), Value(x_79881), TX(12570)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t200424, NM(156), SITE(124108), t200425, uint32_t(4)); }); });
} }
(void)({ const Value t200426 = P14_79872; ({ const Value t200427[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t200426, NM(513), SITE(124109), t200427, uint32_t(3)); }); });
(void)({ const Value t200428 = P14_79872; ({ const Value t200429[] = {({ const Value t200430[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box5_3321, undefined, t200430, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t200428, NM(1710), SITE(124110), t200429, uint32_t(4)); }); });
{ double y_79882 = 5.0;
for (; (y_79882 < 58.0); (void)(y_79882 = (y_79882 + 4.2))) {
for (Walk t200432(listed({Value(67.6), Value(76.0)})); t200432.next();) { Value x_79883 = t200432.now();
(void)({ const Value t200433 = P14_79872; ({ const Value t200434[] = {glue({TX(2295), x_79883, TX(25), Value(y_79882), TX(12556)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t200433, NM(1709), SITE(124111), t200434, uint32_t(4)); }); });
}
} }
return undefined;
}
// jets 119314
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79973 = c[0]; Value x_79974 = c[1]; Value y_79975 = c[2]; 
return ({ const Value t200677 = P14_79973; ({ const Value t200678[] = {({ const Value t200679[] = {Value((num(x_79974) - 1.4)), Value((num(y_79975) - 0.8)), add(x_79974, Value(1.4)), add(y_79975, Value(0.8)), Value(0.5)}; call(G.box7_3488, undefined, t200679, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t200677, NM(169), SITE(124190), t200678, uint32_t(3)); }); });
}
// draw 119346
Value w13538(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80005 = c[0]; Value L2_80006 = c[1]; Value X_80007 = c[2]; 
const Value t200735 = listOf(({ const Value t200734[] = {P14_80005, L2_80006, X_80007, made(SHAPE(1897), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200734, uint32_t(4)); })); Value x_80008 = element(t200735, 0.0); Value y_80009 = element(t200735, 1.0);
(void)({ const Value t200736[] = {P14_80005, ({ const Value t200737[] = {Value((num(x_80008) * 0.74)), Value(0.0), Value((num(x_80008) * 0.3)), y_80009}; call(G.between4_3493, undefined, t200737, uint32_t(4)); }), Value(0.0), y_80009, Value(0.1)}; call(G.raise_3486, undefined, t200736, uint32_t(5)); });
(void)({ const Value t200738[] = {P14_80005, ({ const Value t200739[] = {Value((num(x_80008) * 0.74)), Value(0.0), Value((num(x_80008) * 0.3)), y_80009}; call(G.two5_3491, undefined, t200739, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t200738, uint32_t(4)); });
(void)({ const Value t200740[] = {P14_80005, ({ const Value t200741[] = {Value((num(x_80008) * 1.34)), Value(0.0), Value((num(x_80008) * 1.22)), Value((num(y_80009) - 8.0)), Value(3.0)}; call(G.two5_3491, undefined, t200741, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_3485, undefined, t200740, uint32_t(4)); });
(void)({ const Value t200742[] = {P14_80005, Value((num(x_80008) * 1.62)), Value((num(x_80008) * 1.6)), Value(0.0), add(L2_80006, Value(20.0)), Value(5.0), Value(26.0), made(SHAPE(1894), {Value(3.0)})}; call(G.wing_3481, undefined, t200742, uint32_t(8)); });
(void)({ const Value t200743 = P14_80005; ({ const Value t200744[] = {glue({TX(2295), ({ const Value t200745[] = {Value((num(x_80008) * 0.3))}; call(G.N5_3479, undefined, t200745, uint32_t(1)); }), TX(25), ({ const Value t200746[] = {add(y_80009, Value(11.0))}; call(G.N5_3479, undefined, t200746, uint32_t(1)); }), TX(2296), ({ const Value t200747[] = {Value((num(x_80008) * 0.92))}; call(G.N5_3479, undefined, t200747, uint32_t(1)); }), TX(25), ({ const Value t200748[] = {add(y_80009, Value(5.0))}; call(G.N5_3479, undefined, t200748, uint32_t(1)); }), TX(2296), ({ const Value t200749[] = {Value((num(x_80008) * 0.86))}; call(G.N5_3479, undefined, t200749, uint32_t(1)); }), TX(25), ({ const Value t200750[] = {add(y_80009, Value(9.0))}; call(G.N5_3479, undefined, t200750, uint32_t(1)); }), TX(2296), ({ const Value t200751[] = {Value((num(x_80008) * 0.34))}; call(G.N5_3479, undefined, t200751, uint32_t(1)); }), TX(25), ({ const Value t200752[] = {add(y_80009, Value(15.0))}; call(G.N5_3479, undefined, t200752, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200743, NM(169), SITE(124204), t200744, uint32_t(3)); }); });
return undefined;
}
// q2 119625
Value f13574(Value d_80195, Value c2_80196, Value a2_80197, Value P14_80186) { 
return ({ const Value t201272 = P14_80186; ({ const Value t201273[] = {d_80195, c2_80196, a2_80197}; invoke(t201272, NM(169), SITE(124270), t201273, uint32_t(3)); }); });
}
// paintSky 120224
Value w13641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80434 = c[0]; 
Value k_80435 = ({ const Value t201921 = get(self, NM(603), SITE(124792)); truthy(t201921) ? t201921 : get(self, NM(107), SITE(124793)); });
if (truthy(k_80435)) {
(void)({ const Value t201922 = k_80435; ({ const Value t201923[] = {made(SHAPE(481), {q2_80434})}; invoke(t201922, NM(2302), SITE(124794), t201923, uint32_t(1)); }); });
} else {
(void)({ const Value t201924 = get(self, NM(191), SITE(124795)); ({ const Value t201925[] = {q2_80434}; invoke(t201924, NM(3018), SITE(124796), t201925, uint32_t(1)); }); });
}
return undefined;
}
// constructor 120468
Value w13664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_80495 = c[0]; 
(void)({ const Value t202169 = gl_80495; set(self, NM(278), t202169, SITE(125007)); t202169; });
(void)({ const Value t202170 = construct(global(NM(369), SITE(125008)), nullptr, uint32_t(0)); set(self, NM(524), t202170, SITE(125009)); t202170; });
(void)({ const Value t202171 = Value(array()); set(self, NM(445), t202171, SITE(125010)); t202171; });
(void)({ const Value t202176 = ({ const Value t202174 = ({ const Value t202172 = global(NM(30), SITE(125011)); ({ const Value t202173[] = {TX(303)}; invoke(t202172, NM(591), SITE(125012), t202173, uint32_t(1)); }); }); ({ const Value t202175[] = {TX(304)}; invoke(t202174, NM(592), SITE(125013), t202175, uint32_t(1)); }); }); set(self, NM(99), t202176, SITE(125014)); t202176; });
(void)({ const Value t202178 = ({ const Value t202177[] = {Value(30.0)}; construct(global(NM(485), SITE(125015)), t202177, uint32_t(1)); }); set(self, NM(755), t202178, SITE(125016)); t202178; });
(void)({ const double t202179 = 0.0; set(self, NM(86), Value(t202179), SITE(125017)); t202179; });
return self;
}
// spotOf 121242
Value w13740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81041 = c[0]; 
bool far6_81042 = less(get(a2_81041, NM(74), SITE(125983)), Value(22.7), 1);
if (equal(get(get(self, NM(6), SITE(125984)), NM(9), SITE(125985)), TX(18))) {
return (far6_81042 ? listed({get(a2_81041, NM(0), SITE(125986)), get(a2_81041, NM(74), SITE(125987))}) : listed({get(a2_81041, NM(0), SITE(125988)), Value((30.0 - num(get(a2_81041, NM(74), SITE(125989)))))}));
}
return (far6_81042 ? listed({Value((-num(get(a2_81041, NM(0), SITE(125990))))), ({ const Value t203412[] = {Value((G.SHOP2_2933 - 0.35)), add(get(a2_81041, NM(74), SITE(125991)), Value(2.9))}; call(G.min11_3550, undefined, t203412, uint32_t(2)); })}) : listed({get(a2_81041, NM(0), SITE(125992)), Value((30.0 - num(get(a2_81041, NM(74), SITE(125993)))))}));
}
// settle 122171
Value w13816(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t204735 = c[0]; if (t204735.undef()) t204735 = Value(9000.0); Value ms_81559 = t204735; 
Value t_81560 = ({ const Value t204736 = global(NM(997), SITE(127148)); invoke(t204736, NM(907), SITE(127149), nullptr, uint32_t(0)); }); Value M6_81561 = get(self, NM(1698), SITE(127150));
do {
{
(void)({ const Value t204737 = M6_81561; ({ const Value t204738[] = {Value(1000000000.0), Value(200.0)}; invoke(t204737, NM(370), SITE(127151), t204738, uint32_t(2)); }); });
}
} while (truthy(({ const Value t204741 = ({ const Value t204739 = get(M6_81561, NM(1577), SITE(127152)); truthy(t204739) ? t204739 : lengthOf(get(M6_81561, NM(524), SITE(127153)), SITE(127154)); }); !truthy(t204741) ? t204741 : Value(less(Value((num(({ const Value t204740 = global(NM(997), SITE(127155)); invoke(t204740, NM(907), SITE(127156), nullptr, uint32_t(0)); })) - num(t_81560))), ms_81559, 0)); })));
return undefined;
}
// function 123116
Value w13917(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82099 = c.fn->held_()[0];  const Value t206241 = listOf(c[0]); Value n3_82102 = element(t206241, 0.0); Value f3_82103 = element(t206241, 1.0); Value i_82104 = c[1]; 
(void)({ const Value t206242 = p_82099; ({ const Value t206243[] = {n3_82102, Value((-7.4)), Value(((-2.6) + (num(i_82104) * 2.6))), Value(1.1), TX(12707), TX(35)}; invoke(t206242, NM(3039), SITE(128578), t206243, uint32_t(6)); }); });
(void)({ const Value t206244[] = {p_82099, Value((-0.8)), Value(((-3.0) + (num(i_82104) * 2.6))), Value(8.2), Value(0.9), f3_82103, element(listed({TX(12708), TX(12709), TX(12710)}), i_82104)}; call(G.bar_3624, undefined, t206244, uint32_t(7)); });
return undefined;
}
// a2 123180
Value f13923(double f3_82126) { Globals& G = *now_; 
return ({ const Value t206286[] = {({ const Value t206287[] = {Value((-140.0)), Value(140.0), ({ const Value t206288[] = {Value(f3_82126)}; call(G.clamp11_3601, undefined, t206288, uint32_t(1)); })}; call(G.mix8_3602, undefined, t206287, uint32_t(3)); })}; call(G.rad_3603, undefined, t206286, uint32_t(1)); });
}
// mix9 123812
Value w13984(const Call& c) { (void)c;     Value a2_82492 = c[0]; Value b_82493 = c[1]; Value t_82494 = c[2]; 
return add(a2_82492, Value(((num(b_82493) - num(a2_82492)) * num(t_82494))));
}
// door 124364
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82799 = c[0]; 
Value L2_82800 = TX(12811);
(void)({ const Value t207979 = D9_82799; ({ const Value t207980[] = {L2_82800, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207979, NM(154), SITE(129874), t207980, uint32_t(2)); }); });
(void)({ const Value t207981 = D9_82799; ({ const Value t207982[] = {L2_82800, listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t207981, NM(192), SITE(129875), t207982, uint32_t(2)); }); });
(void)({ const Value t207983 = D9_82799; ({ const Value t207984[] = {TX(12812), Value(0.5), TX(1408), Value(0.8)}; invoke(t207983, NM(156), SITE(129876), t207984, uint32_t(4)); }); });
(void)({ const Value t207985 = D9_82799; ({ const Value t207986[] = {TX(12813), Value(0.45), TX(1408), Value(0.7)}; invoke(t207985, NM(156), SITE(129877), t207986, uint32_t(4)); }); });
Value I2_82801 = TX(12814);
(void)({ const Value t207987 = D9_82799; ({ const Value t207988[] = {I2_82801, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t207987, NM(154), SITE(129878), t207988, uint32_t(2)); }); });
(void)({ const Value t207989 = D9_82799; ({ const Value t207990[] = {I2_82801, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t207989, NM(192), SITE(129879), t207990, uint32_t(2)); }); });
(void)({ const Value t207991 = D9_82799; ({ const Value t207992[] = {I2_82801, Value(0.4), TX(1408), Value(0.7)}; invoke(t207991, NM(306), SITE(129880), t207992, uint32_t(4)); }); });
(void)({ const Value t207993[] = {D9_82799, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3654, undefined, t207993, uint32_t(4)); });
(void)({ const Value t207994 = D9_82799; ({ const Value t207995[] = {({ const Value t207996 = D9_82799; ({ const Value t207997[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207996, NM(40), SITE(129881), t207997, uint32_t(3)); }); }), TX(1408)}; invoke(t207994, NM(154), SITE(129882), t207995, uint32_t(2)); }); });
(void)({ const Value t207998 = D9_82799; ({ const Value t207999[] = {({ const Value t208000 = D9_82799; ({ const Value t208001[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t208000, NM(40), SITE(129883), t208001, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t207998, NM(306), SITE(129884), t207999, uint32_t(4)); }); });
(void)({ const Value t208002 = D9_82799; ({ const Value t208003[] = {TX(12815), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t208002, NM(154), SITE(129885), t208003, uint32_t(4)); }); });
(void)({ const Value t208004 = D9_82799; ({ const Value t208005[] = {TX(12816), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t208004, NM(156), SITE(129886), t208005, uint32_t(5)); }); });
(void)({ const Value t208006[] = {D9_82799, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3653, undefined, t208006, uint32_t(5)); });
return undefined;
}
// door 124580
Value w14069(const Call& c) { (void)c;     Value D9_82839 = c[0]; 
(void)({ const Value t208237 = D9_82839; ({ const Value t208238[] = {TX(12853), Value(0.4), TX(1408), Value(0.7)}; invoke(t208237, NM(156), SITE(129992), t208238, uint32_t(4)); }); });
(void)({ const Value t208239 = D9_82839; ({ const Value t208240[] = {TX(12854), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t208239, NM(154), SITE(129993), t208240, uint32_t(2)); }); });
(void)({ const Value t208241 = D9_82839; ({ const Value t208242[] = {TX(12854), listed({listed({Value(0.0), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t208241, NM(192), SITE(129994), t208242, uint32_t(2)); }); });
(void)({ const Value t208243 = D9_82839; ({ const Value t208244[] = {TX(12854), Value(0.4), TX(1408), Value(0.75)}; invoke(t208243, NM(306), SITE(129995), t208244, uint32_t(4)); }); });
(void)({ const Value t208245 = D9_82839; ({ const Value t208246[] = {TX(12855), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t208245, NM(154), SITE(129996), t208246, uint32_t(4)); }); });
(void)({ const Value t208247 = D9_82839; ({ const Value t208248[] = {TX(12856), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t208247, NM(154), SITE(129997), t208248, uint32_t(4)); }); });
(void)({ const Value t208249 = D9_82839; ({ const Value t208250[] = {TX(12857), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t208249, NM(156), SITE(129998), t208250, uint32_t(5)); }); });
(void)({ const Value t208251 = D9_82839; ({ const Value t208252[] = {TX(12858), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t208251, NM(156), SITE(129999), t208252, uint32_t(5)); }); });
(void)({ const Value t208253 = D9_82839; ({ const Value t208254[] = {({ const Value t208255 = D9_82839; ({ const Value t208256[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t208255, NM(40), SITE(130000), t208256, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t208253, NM(154), SITE(130001), t208254, uint32_t(2)); }); });
for (Walk t208257(listed({Value(2.0), Value(3.6)})); t208257.next();) { Value r_82840 = t208257.now();
(void)({ const Value t208258 = D9_82839; ({ const Value t208259[] = {({ const Value t208260 = D9_82839; ({ const Value t208261[] = {Value(15.0), Value(24.6), r_82840}; invoke(t208260, NM(40), SITE(130002), t208261, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t208258, NM(306), SITE(130003), t208259, uint32_t(4)); }); });
}
(void)({ const Value t208262 = D9_82839; ({ const Value t208263[] = {TX(12859), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208262, NM(154), SITE(130004), t208263, uint32_t(2)); }); });
(void)({ const Value t208264 = D9_82839; ({ const Value t208265[] = {TX(12859), Value(0.35), TX(1408), Value(0.8)}; invoke(t208264, NM(306), SITE(130005), t208265, uint32_t(4)); }); });
return undefined;
}
// door 125287
Value w14113(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82979 = c[0]; 
(void)({ const Value t209130 = D9_82979; ({ const Value t209131[] = {TX(12754), Value(0.5), TX(1408), Value(0.7)}; invoke(t209130, NM(156), SITE(130418), t209131, uint32_t(4)); }); });
{ double k_82981 = (-20.0);
for (; (k_82981 < 80.0); (void)(k_82981 = (k_82981 + 3.0))) {
{
(void)({ const Value t209133 = D9_82979; ({ const Value t209134[] = {listed({listed({Value(k_82981), Value(6.0)}), listed({Value((k_82981 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209133, NM(156), SITE(130419), t209134, uint32_t(4)); }); });
(void)({ const Value t209135 = D9_82979; ({ const Value t209136[] = {listed({listed({Value((k_82981 + 24.0)), Value(6.0)}), listed({Value(k_82981), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t209135, NM(156), SITE(130420), t209136, uint32_t(4)); }); });
}
} }
Value I2_82980 = TX(12980);
(void)({ const Value t209137 = D9_82979; ({ const Value t209138[] = {I2_82980, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t209137, NM(154), SITE(130421), t209138, uint32_t(2)); }); });
(void)({ const Value t209139 = D9_82979; ({ const Value t209140[] = {I2_82980, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t209139, NM(306), SITE(130422), t209140, uint32_t(4)); }); });
(void)({ const Value t209141 = D9_82979; ({ const Value t209142[] = {TX(12981), Value(0.7), TX(1408), Value(1.0), Value(3.0)}; invoke(t209141, NM(156), SITE(130423), t209142, uint32_t(5)); }); });
(void)({ const Value t209143 = D9_82979; ({ const Value t209144[] = {TX(12982), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t209143, NM(156), SITE(130424), t209144, uint32_t(5)); }); });
(void)({ const Value t209145[] = {D9_82979, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_3666, undefined, t209145, uint32_t(6)); });
(void)({ const Value t209146 = D9_82979; ({ const Value t209147[] = {TX(12983), Value(0.4), TX(1408), Value(0.8)}; invoke(t209146, NM(156), SITE(130425), t209147, uint32_t(4)); }); });
for (Walk t209148(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t209148.next();) { const Value t209149 = listOf(t209148.now()); Value b_82982 = element(t209149, 0.0); Value h4_82983 = element(t209149, 1.0);
(void)({ const Value t209150 = D9_82979; ({ const Value t209151[] = {({ const Value t209152 = D9_82979; ({ const Value t209153[] = {b_82982, h4_82983, Value(0.8)}; invoke(t209152, NM(40), SITE(130426), t209153, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t209150, NM(154), SITE(130427), t209151, uint32_t(3)); }); });
}
return undefined;
}
// door 125387
Value w14119(const Call& c) { (void)c;     Value D9_82998 = c[0]; 
(void)({ const Value t209247 = D9_82998; ({ const Value t209248[] = {TX(12838), Value(0.4), TX(1408), Value(0.8)}; invoke(t209247, NM(156), SITE(130471), t209248, uint32_t(4)); }); });
{ double b_82999 = 4.0;
for (; (b_82999 < 60.0); (void)(b_82999 = (b_82999 + 6.0))) {
(void)({ const Value t209250 = D9_82998; ({ const Value t209251[] = {({ const Value t209252 = D9_82998; ({ const Value t209253[] = {Value(b_82999), Value(1.7), Value(0.5)}; invoke(t209252, NM(40), SITE(130472), t209253, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t209250, NM(154), SITE(130473), t209251, uint32_t(2)); }); });
} }
(void)({ const Value t209254 = D9_82998; ({ const Value t209255[] = {({ const Value t209256 = D9_82998; ({ const Value t209257[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209256, NM(204), SITE(130474), t209257, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t209254, NM(154), SITE(130475), t209255, uint32_t(2)); }); });
(void)({ const Value t209258 = D9_82998; ({ const Value t209259[] = {({ const Value t209260 = D9_82998; ({ const Value t209261[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209260, NM(204), SITE(130476), t209261, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t209258, NM(306), SITE(130477), t209259, uint32_t(4)); }); });
(void)({ const Value t209262 = D9_82998; ({ const Value t209263[] = {({ const Value t209264 = D9_82998; ({ const Value t209265[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t209264, NM(204), SITE(130478), t209265, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209262, NM(154), SITE(130479), t209263, uint32_t(2)); }); });
(void)({ const Value t209266 = D9_82998; ({ const Value t209267[] = {TX(12996), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t209266, NM(156), SITE(130480), t209267, uint32_t(5)); }); });
(void)({ const Value t209268 = D9_82998; ({ const Value t209269[] = {TX(12995), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209268, NM(306), SITE(130481), t209269, uint32_t(4)); }); });
return undefined;
}
// function 125691
Value w14155(const Call& c) { (void)c;   const double u_83150 = num(c.fn->held_()[0]);  Value v_83151 = c[0]; 
return Value((num(v_83151) - u_83150));
}
// ease 126104
Value w14219(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease7_3709;
}
// function 126411
Value w14289(const Call& c) { (void)c;   const Value s2_83397 = c.fn->held_()[0]; const Value R3_83398 = c.fn->held_()[1];  Value p2_83400 = c[0]; 
return ({ const Value t210164 = p2_83400; ({ const Value t210165[] = {({ const Value t210166 = get(s2_83397, NM(207), SITE(131217)); !t210166.none() ? t210166 : Value(1.0); }), Value(function(w14290, "", 0, {p2_83400, R3_83398, s2_83397}, 2))}; invoke(t210164, NM(952), SITE(131218), t210165, uint32_t(2)); }); });
}
// bottles 126665
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value p_83470 = c[0]; 
(void)({ const Value t210413 = p_83470; ({ const Value t210414[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t210413, NM(281), SITE(131340), t210414, uint32_t(3)); }); });
for (Walk t210415(listed({listed({Value((-0.13)), Value(1.3), TX(2401)}), listed({Value(0.12), Value(1.12), TX(3535)})})); t210415.next();) { const Value t210416 = listOf(t210415.now()); Value a2_83471 = element(t210416, 0.0); Value h4_83472 = element(t210416, 1.0); Value c2_83473 = element(t210416, 2.0);
{
(void)({ const Value t210417 = p_83470; ({ const Value t210418[] = {Value((num(a2_83471) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_83472) - 0.25)), ({ const Value t210419 = p_83470; ({ const Value t210420[] = {Value((num(a2_83471) - 0.1)), Value(0.0), add(a2_83471, Value(0.1)), Value(0.0), listed({Value(0.0), TX(13054)}), listed({Value(0.35), c2_83473}), listed({Value(1.0), TX(13055)})}; invoke(t210419, NM(192), SITE(131341), t210420, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t210417, NM(97), SITE(131342), t210418, uint32_t(7)); }); });
(void)({ const Value t210421 = p_83470; ({ const Value t210422[] = {Value((num(a2_83471) - 0.03)), Value((num(h4_83472) - 0.15)), Value(0.06), Value(0.1), TX(3550)}; invoke(t210421, NM(97), SITE(131343), t210422, uint32_t(5)); }); });
(void)({ const Value t210423 = p_83470; ({ const Value t210424[] = {add(a2_83471, Value(0.05)), Value((num(h4_83472) - 0.08)), Value(0.035), TX(319)}; invoke(t210423, NM(80), SITE(131344), t210424, uint32_t(4)); }); });
}
}
(void)({ const Value t210425 = p_83470; ({ const Value t210426[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5202), Value(0.04)}; invoke(t210425, NM(215), SITE(131345), t210426, uint32_t(3)); }); });
(void)({ const Value t210427 = p_83470; ({ const Value t210428[] = {Value(0.24), Value(0.1), Value(0.1), TX(197)}; invoke(t210427, NM(80), SITE(131346), t210428, uint32_t(4)); }); });
(void)({ const Value t210429 = p_83470; ({ const Value t210430[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(2402), Value(0.02)}; invoke(t210429, NM(156), SITE(131347), t210430, uint32_t(3)); }); });
(void)({ const Value t210431 = p_83470; ({ const Value t210432[] = {TX(13056), Value(0.0), G.RED16_3721, Value(0.018)}; invoke(t210431, NM(755), SITE(131348), t210432, uint32_t(4)); }); });
(void)({ const Value t210433 = p_83470; ({ const Value t210434[] = {TX(13057), Value(0.0), TX(3688), Value(0.018)}; invoke(t210433, NM(755), SITE(131349), t210434, uint32_t(4)); }); });
return undefined;
}
// mug 126714
Value w14316(const Call& c) { Globals& G = *now_; (void)c;     Value p_83491 = c[0]; Value t210498 = c[1]; if (t210498.undef()) t210498 = Value(object()); Value s2_83492 = t210498; 
(void)({ const Value t210499 = p_83491; ({ const Value t210500[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t210501 = get(s2_83492, NM(99), SITE(131381)); truthy(t210501) ? t210501 : TX(3568); }), Value(1.0), Value(0.008)}; invoke(t210499, NM(97), SITE(131382), t210500, uint32_t(7)); }); });
if (!equal(get(s2_83492, NM(2126), SITE(131383)), Value(0.0))) {
(void)({ const Value t210502 = p_83491; ({ const Value t210503[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210504 = get(s2_83492, NM(99), SITE(131384)); truthy(t210504) ? t210504 : TX(3568); }), Value(0.014)}; invoke(t210502, NM(146), SITE(131385), t210503, uint32_t(7)); }); });
}
if (truthy(get(s2_83492, NM(254), SITE(131386)))) {
{
(void)({ const Value t210505 = p_83491; ({ const Value t210506[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210507 = get(s2_83492, NM(99), SITE(131387)); truthy(t210507) ? t210507 : TX(3568); }), Value(0.014)}; invoke(t210505, NM(146), SITE(131388), t210506, uint32_t(7)); }); });
for (Walk t210508(listed({Value(0.017), Value(0.08)})); t210508.next();) { Value y_83493 = t210508.now();
{
(void)({ const Value t210509 = p_83491; ({ const Value t210510[] = {listed({listed({Value((-0.043)), y_83493}), listed({Value(0.05), y_83493})}), TX(1562), Value(0.011)}; invoke(t210509, NM(156), SITE(131389), t210510, uint32_t(3)); }); });
(void)({ const Value t210511 = p_83491; ({ const Value t210512[] = {listed({listed({Value((-0.042)), add(y_83493, Value(0.002))}), listed({Value(0.05), add(y_83493, Value(0.002))})}), TX(3469), Value(0.005)}; invoke(t210511, NM(156), SITE(131390), t210512, uint32_t(3)); }); });
(void)({ const Value t210513 = p_83491; ({ const Value t210514[] = {Value((-0.014)), Value((num(y_83493) - 0.008)), Value(0.028), Value(0.016), TX(2431), Value(0.8)}; invoke(t210513, NM(97), SITE(131391), t210514, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_83492, NM(2036), SITE(131392)))) {
(void)({ const Value t210515 = p_83491; ({ const Value t210516[] = {TX(7131), Value(0.0), Value(0.035), Value(0.03), G.RED16_3721}; invoke(t210515, NM(93), SITE(131393), t210516, uint32_t(5)); }); });
}
return undefined;
}
// function 126931
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83598 = c[0]; 
return ({ const Value t210860[] = {p2_83598, Value(0.14), TX(3469)}; call(G.spanner_3748, undefined, t210860, uint32_t(3)); });
}
// spud 127028
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value p_83644 = c[0]; Value t210994 = c[1]; if (t210994.undef()) t210994 = Value(0.05); Value r_83645 = t210994; Value done2_83646 = c[2]; 
(void)({ const Value t210995 = p_83644; ({ const Value t210996[] = {Value(0.0), Value(0.0), Value((num(r_83645) * 1.25)), r_83645, (truthy(done2_83646) ? TX(13175) : G.SPUD_3784), G.INK6_3779, Value(0.004)}; invoke(t210995, NM(586), SITE(131657), t210996, uint32_t(7)); }); });
for (Walk t210997(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t210997.next();) { const Value t210998 = listOf(t210997.now()); Value a2_83647 = element(t210998, 0.0); Value b_83648 = element(t210998, 1.0);
(void)({ const Value t210999 = p_83644; ({ const Value t211000[] = {Value((num(a2_83647) * num(r_83645))), Value((num(b_83648) * num(r_83645))), Value((num(r_83645) * 0.1)), (truthy(done2_83646) ? TX(5904) : TX(13176)), Value(0.0)}; invoke(t210999, NM(80), SITE(131658), t211000, uint32_t(5)); }); });
}
return undefined;
}
// plan 127195
Value w14384(const Call& c) { (void)c;     Value i_83675 = c[0]; Value wide4_83676 = c[1]; Value G14_83677 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), get(G14_83677, NM(99), SITE(131689)), Value((num(get(G14_83677, NM(99), SITE(131690))) - 2.3)), add(get(G14_83677, NM(99), SITE(131691)), Value(2.3)), add(get(G14_83677, NM(99), SITE(131692)), Value(2.6)), add(get(G14_83677, NM(99), SITE(131693)), Value(0.5))});
}
// wall 129292
Value w14551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84504 = c[0]; Value v_84505 = c[1]; Value p_84506 = c[2]; 
Value k_84507 = get(v_84505, NM(107), SITE(133599)); Value y_84508 = get(v_84505, NM(33), SITE(133600)); Value c2_84509 = get(self, NM(2003), SITE(133601)); bool soft9_84510 = (equal(get(self, NM(9), SITE(133602)), TX(1209)) || equal(get(self, NM(9), SITE(133603)), TX(3600))); Value push_84511 = (truthy(c2_84509) ? get(c2_84509, NM(192), SITE(133604)) : Value(0.0)); double deep4_84512 = (soft9_84510 ? 2.6 : 3.7); double most_84513 = (soft9_84510 ? 0.9 : 0.55); double squeeze2_84514 = Jmin(num(push_84511), (deep4_84512 * most_84513)); double slide3_84515 = (num(push_84511) - squeeze2_84514); Value X02_84516 = add(p_84506, Value((num(push_84511) * num(k_84507)))); Value X12_84517 = add(p_84506, Value(((deep4_84512 + slide3_84515) * num(k_84507)))); Value Tn_84518 = ({ const Value t213608 = get(self, NM(248), SITE(133605)); truthy(t213608) ? t213608 : Value(function(w14552, "", 1, {}, 2)); });
(void)({ const double t213609 = 1.0; set(x_84504, NM(135), Value(t213609), SITE(133606)); t213609; });
(void)({ const Value t213610 = x_84504; invoke(t213610, NM(54), SITE(133607), nullptr, uint32_t(0)); });
if (soft9_84510) {
{
double h4_84520 = (1.25 * num(k_84507)); double after_84521 = (truthy(c2_84509) ? ({ Value t213611 = get(c2_84509, NM(93), SITE(133608)); (num(t213611) - num(get(c2_84509, NM(798), SITE(133609)))); }) : 0.0); double dent_84522 = (truthy(c2_84509) ? ((num(add(push_84511, Value((0.25 * num(({ const Value t213612[] = {Value((num(get(c2_84509, NM(141), SITE(133610))) / 15.0))}; call(G.clamp18_3816, undefined, t213612, uint32_t(1)); })))))) * num(k_84507)) * ((after_84521 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_84521) * 2.2))))) : 0.0); double wob_84523 = (truthy(c2_84509) ? ((({ double t213613 = std::sin((num(get(c2_84509, NM(93), SITE(133611))) * 21.0)); (t213613 * std::exp(((-num(get(c2_84509, NM(93), SITE(133612)))) * 2.4))); }) * 0.07) * num(k_84507)) : 0.0);
(void)({ const Value t213615 = ({ const Value t213614[] = {TX(3622)}; call(Tn_84518, undefined, t213614, uint32_t(1)); }); set(x_84504, NM(49), t213615, SITE(133613)); t213615; });
(void)({ const Value t213617 = ({ const Value t213616 = get(self, NM(3241), SITE(133614)); truthy(t213616) ? t213616 : G.EDGE2_3854; }); set(x_84504, NM(131), t213617, SITE(133615)); t213617; });
(void)({ const double t213618 = 1.2; set(x_84504, NM(135), Value(t213618), SITE(133616)); t213618; });
(void)({ const Value t213619 = x_84504; invoke(t213619, NM(132), SITE(133617), nullptr, uint32_t(0)); });
(void)({ const Value t213620 = x_84504; ({ const Value t213621[] = {p_84506, y_84508}; invoke(t213620, NM(139), SITE(133618), t213621, uint32_t(2)); }); });
(void)({ const Value t213622 = x_84504; ({ const Value t213623[] = {Value(({ Value t213624 = add(p_84506, Value((dent_84522 * 0.7))); (num(t213624) - (0.1 * num(k_84507))); })), Value((num(y_84508) - (h4_84520 * 0.25))), add(p_84506, Value(dent_84522)), Value((num(y_84508) - (h4_84520 * 0.4))), add(p_84506, Value((dent_84522 * 0.85))), Value((num(y_84508) - (h4_84520 * 0.62)))}; invoke(t213622, NM(334), SITE(133619), t213623, uint32_t(6)); }); });
(void)({ const Value t213625 = x_84504; ({ const Value t213626[] = {add(p_84506, Value((dent_84522 * 0.2))), Value(((num(y_84508) - (h4_84520 * 1.04)) - wob_84523)), add(add(p_84506, Value((0.3 * num(k_84507)))), Value((dent_84522 * 0.1))), Value(((num(y_84508) - h4_84520) - wob_84523))}; invoke(t213625, NM(322), SITE(133620), t213626, uint32_t(4)); }); });
(void)({ const Value t213627 = x_84504; ({ const Value t213628[] = {add(p_84506, Value((deep4_84512 * num(k_84507)))), Value(((num(y_84508) - h4_84520) + wob_84523))}; invoke(t213627, NM(138), SITE(133621), t213628, uint32_t(2)); }); });
(void)({ const Value t213629 = x_84504; ({ const Value t213630[] = {add(p_84506, Value((deep4_84512 * num(k_84507)))), y_84508}; invoke(t213629, NM(138), SITE(133622), t213630, uint32_t(2)); }); });
(void)({ const Value t213631 = x_84504; invoke(t213631, NM(137), SITE(133623), nullptr, uint32_t(0)); });
(void)({ const Value t213632 = x_84504; invoke(t213632, NM(134), SITE(133624), nullptr, uint32_t(0)); });
(void)({ const Value t213633 = x_84504; invoke(t213633, NM(136), SITE(133625), nullptr, uint32_t(0)); });
(void)({ const double t213634 = 0.45; set(x_84504, NM(151), Value(t213634), SITE(133626)); t213634; });
(void)({ const Value t213635 = x_84504; invoke(t213635, NM(132), SITE(133627), nullptr, uint32_t(0)); });
{ double n3_84524 = 1.0;
for (; (n3_84524 < 4.0); (n3_84524 = (n3_84524 + 1.0))) {
{
Value q2_84525 = ({ Value t213638 = add(p_84506, Value((({ double t213637 = (deep4_84512 * num(k_84507)); (t213637 * n3_84524); }) / 4.0))); add(t213638, Value((dent_84522 * (1.0 - (n3_84524 / 4.0))))); });
(void)({ const Value t213639 = x_84504; ({ const Value t213640[] = {q2_84525, y_84508}; invoke(t213639, NM(139), SITE(133628), t213640, uint32_t(2)); }); });
(void)({ const Value t213641 = x_84504; ({ const Value t213642[] = {add(add(q2_84525, Value((0.05 * num(k_84507)))), Value(wob_84523)), Value((num(y_84508) - (h4_84520 * 0.5))), q2_84525, Value(((num(y_84508) - h4_84520) + (wob_84523 * 0.5)))}; invoke(t213641, NM(322), SITE(133629), t213642, uint32_t(4)); }); });
}
} }
(void)({ const Value t213643 = x_84504; invoke(t213643, NM(136), SITE(133630), nullptr, uint32_t(0)); });
}
} else {
{
double rows2_84526 = 6.0; double cw_84527 = ((num(X12_84517) - num(X02_84516)) / rows2_84526); double th_84528 = (0.205 * num(k_84507)); double bulge_84529 = (1.0 + ((0.25 * squeeze2_84514) / (deep4_84512 * most_84513))); Value ink_84530 = ({ const Value t213644 = get(self, NM(3241), SITE(133631)); truthy(t213644) ? t213644 : G.EDGE2_3854; }); Value PAINT3_84531 = listed({({ const Value t213645[] = {TX(13257)}; call(Tn_84518, undefined, t213645, uint32_t(1)); }), ({ const Value t213646[] = {TX(3622)}; call(Tn_84518, undefined, t213646, uint32_t(1)); })}); Value BLACK22_84532 = listed({({ const Value t213647[] = {TX(204)}; call(Tn_84518, undefined, t213647, uint32_t(1)); }), ({ const Value t213648[] = {TX(2516)}; call(Tn_84518, undefined, t213648, uint32_t(1)); }), ({ const Value t213649[] = {TX(5610)}; call(Tn_84518, undefined, t213649, uint32_t(1)); })});

(void)({ const Value t213650 = ink_84530; set(x_84504, NM(131), t213650, SITE(133632)); t213650; });
(void)({ const double t213651 = (less(k_84507, Value(17.0), 1) ? 0.9 : 0.6); set(x_84504, NM(135), Value(t213651), SITE(133633)); t213651; });
{ double r_84538 = 0.0;
for (; (r_84538 < rows2_84526); (r_84538 = (r_84538 + 1.0))) {
{ double n3_84539 = 0.0;
for (; (n3_84539 < 5.0); (n3_84539 = (n3_84539 + 1.0))) {
{
if (truthy(({ double t213654 = r_84538; f14553(t213654, n3_84539, c2_84509); }))) {
continue;
}
double s2_84540 = (truthy(c2_84509) ? (((std::sin(({ double t213655 = (r_84538 * 2.1); (t213655 + (n3_84539 * 1.7)); })) * 0.05) * squeeze2_84514) * num(k_84507)) : 0.0); Value a2_84541 = add(add(add(X02_84516, Value((r_84538 * cw_84527))), Value(s2_84540)), Value(0.5)); double b_84542 = (num(y_84508) - (((n3_84539 + 1.0) * th_84528) * bulge_84529)); double w_84543 = Jmax(2.0, (cw_84527 - 1.0)); double h4_84544 = Jmax(1.0, (th_84528 * bulge_84529));
if ((less(a2_84541, get(v_84505, NM(32), SITE(133634)), 1) || less(add(a2_84541, Value(w_84543)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t213657 = (truthy(r_84538) ? element(BLACK22_84532, Jmod(({ double t213656 = (r_84538 * 5.0); (t213656 + (n3_84539 * 7.0)); }), 3.0)) : element(PAINT3_84531, double(i32(n3_84539) & i32(1.0)))); set(x_84504, NM(49), t213657, SITE(133635)); t213657; });
(void)({ const Value t213658 = x_84504; invoke(t213658, NM(132), SITE(133636), nullptr, uint32_t(0)); });
if (less(k_84507, Value(12.0), 1)) {
(void)({ const Value t213659 = x_84504; ({ const Value t213660[] = {a2_84541, Value((b_84542 + 0.4)), Value(w_84543), Value((h4_84544 - 0.6)), Value((h4_84544 * 0.42))}; invoke(t213659, NM(1468), SITE(133637), t213660, uint32_t(5)); }); });
} else {
(void)({ const Value t213661 = x_84504; ({ const Value t213662[] = {a2_84541, Value(b_84542), Value(w_84543), Value((h4_84544 - 0.5))}; invoke(t213661, NM(227), SITE(133638), t213662, uint32_t(4)); }); });
}
(void)({ const Value t213663 = x_84504; invoke(t213663, NM(134), SITE(133639), nullptr, uint32_t(0)); });
(void)({ const Value t213664 = x_84504; invoke(t213664, NM(136), SITE(133640), nullptr, uint32_t(0)); });
if (less(k_84507, Value(17.0), 1)) {
{
(void)({ const Value t213665 = (truthy(r_84538) ? TX(13258) : TX(13259)); set(x_84504, NM(49), t213665, SITE(133641)); t213665; });
(void)({ const Value t213666 = x_84504; ({ const Value t213667[] = {add(a2_84541, Value((h4_84544 * 0.4))), Value((b_84542 + (h4_84544 * 0.18))), Value((w_84543 - (h4_84544 * 0.8))), Value(Jmax(0.7, (h4_84544 * 0.12)))}; invoke(t213666, NM(235), SITE(133642), t213667, uint32_t(4)); }); });
(void)({ const Value t213668 = (truthy(r_84538) ? TX(13012) : TX(3845)); set(x_84504, NM(131), t213668, SITE(133643)); t213668; });
(void)({ const Value t213669 = x_84504; invoke(t213669, NM(132), SITE(133644), nullptr, uint32_t(0)); });
{ double q2_84545 = 1.0;
for (; (q2_84545 < 7.0); (q2_84545 = (q2_84545 + 1.0))) {
{
Value u_84546 = add(a2_84541, Value(((w_84543 * q2_84545) / 7.0)));
(void)({ const Value t213671 = x_84504; ({ const Value t213672[] = {u_84546, Value((b_84542 + (h4_84544 * 0.3)))}; invoke(t213671, NM(139), SITE(133645), t213672, uint32_t(2)); }); });
(void)({ const Value t213673 = x_84504; ({ const Value t213674[] = {add(u_84546, Value((((truthy(double(i32(q2_84545) & i32(1.0))) ? 1.0 : (-1.0)) * h4_84544) * 0.12))), Value((b_84542 + (h4_84544 * 0.72)))}; invoke(t213673, NM(138), SITE(133646), t213674, uint32_t(2)); }); });
}
} }
(void)({ const Value t213675 = x_84504; invoke(t213675, NM(136), SITE(133647), nullptr, uint32_t(0)); });
(void)({ const Value t213676 = ink_84530; set(x_84504, NM(131), t213676, SITE(133648)); t213676; });
}
}
}
} }
} }
double bend3_84534 = (truthy(c2_84509) ? (num(({ const Value t213677[] = {({ Value t213678 = get(c2_84509, NM(1738), SITE(133649)); add(t213678, Value((num(push_84511) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp18_3816, undefined, t213677, uint32_t(3)); })) * num(k_84507)) : 0.0);
(void)({ const Value t213680 = ({ const Value t213679 = TX(70); set(x_84504, NM(130), t213679, SITE(133650)); t213679; }); set(x_84504, NM(129), t213680, SITE(133651)); t213680; });
for (Walk t213681(listed({listed({ink_84530, Value(Jmax(3.0, (0.085 * num(k_84507))))}), listed({({ const Value t213683[] = {TX(3606)}; call(Tn_84518, undefined, t213683, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_84507))))})})); t213681.next();) { const Value t213682 = listOf(t213681.now()); Value col_84548 = element(t213682, 0.0); Value lw_84549 = element(t213682, 1.0);
{
(void)({ const Value t213684 = col_84548; set(x_84504, NM(131), t213684, SITE(133652)); t213684; });
(void)({ const Value t213685 = lw_84549; set(x_84504, NM(135), t213685, SITE(133653)); t213685; });
(void)({ const Value t213686 = x_84504; invoke(t213686, NM(132), SITE(133654), nullptr, uint32_t(0)); });
(void)({ const Value t213687 = x_84504; ({ const Value t213688[] = {Value((num(X02_84516) - (0.01 * num(k_84507)))), y_84508}; invoke(t213687, NM(139), SITE(133655), t213688, uint32_t(2)); }); });
(void)({ const Value t213689 = x_84504; ({ const Value t213690[] = {Value(f14554(4.0, X02_84516, k_84507, bend3_84534)), Value((num(y_84508) - (1.12 * num(k_84507))))}; invoke(t213689, NM(138), SITE(133656), t213690, uint32_t(2)); }); });
(void)({ const Value t213691 = x_84504; invoke(t213691, NM(136), SITE(133657), nullptr, uint32_t(0)); });
}
}
for (Walk t213692(listed({listed({ink_84530, Value(Jmax(3.0, (0.075 * num(k_84507))))}), listed({({ const Value t213694[] = {TX(13260)}; call(Tn_84518, undefined, t213694, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_84507))))})})); t213692.next();) { const Value t213693 = listOf(t213692.now()); Value col_84550 = element(t213693, 0.0); Value lw_84551 = element(t213693, 1.0);
{
(void)({ const Value t213695 = col_84550; set(x_84504, NM(131), t213695, SITE(133658)); t213695; });
(void)({ const Value t213696 = lw_84551; set(x_84504, NM(135), t213696, SITE(133659)); t213696; });
(void)({ const Value t213697 = x_84504; invoke(t213697, NM(132), SITE(133660), nullptr, uint32_t(0)); });
{ double i_84552 = 0.0;
for (; (i_84552 < 6.0); (void)(i_84552 = (i_84552 + 2.0))) {
{
double q2_84553 = ({ double t213699 = f14554(i_84552, X02_84516, k_84507, bend3_84534); (t213699 - (0.04 * num(k_84507))); }); double b_84554 = (num(y_84508) - (num(({ Value t213700 = G.RAILS_3884; element(t213700, i_84552); })) * num(k_84507))); double s2_84555 = (0.145 * num(k_84507));
(void)({ const Value t213701 = x_84504; ({ const Value t213702[] = {Value(q2_84553), Value((b_84554 + s2_84555))}; invoke(t213701, NM(139), SITE(133661), t213702, uint32_t(2)); }); });
(void)({ const Value t213703 = x_84504; ({ const Value t213704[] = {Value((q2_84553 - (0.075 * num(k_84507)))), Value((b_84554 + (s2_84555 * 0.55)))}; invoke(t213703, NM(138), SITE(133662), t213704, uint32_t(2)); }); });
(void)({ const Value t213705 = x_84504; ({ const Value t213706[] = {Value(q2_84553), Value(b_84554)}; invoke(t213705, NM(138), SITE(133663), t213706, uint32_t(2)); }); });
(void)({ const Value t213707 = x_84504; ({ const Value t213708[] = {Value((q2_84553 - (0.075 * num(k_84507)))), Value((b_84554 - (s2_84555 * 0.55)))}; invoke(t213707, NM(138), SITE(133664), t213708, uint32_t(2)); }); });
(void)({ const Value t213709 = x_84504; ({ const Value t213710[] = {Value(q2_84553), Value((b_84554 - s2_84555))}; invoke(t213709, NM(138), SITE(133665), t213710, uint32_t(2)); }); });
}
} }
(void)({ const Value t213711 = x_84504; invoke(t213711, NM(136), SITE(133666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213712 = TX(647); set(x_84504, NM(130), t213712, SITE(133667)); t213712; });
(void)({ const Value t213713 = ink_84530; set(x_84504, NM(131), t213713, SITE(133668)); t213713; });
(void)({ const double t213714 = 1.1; set(x_84504, NM(135), Value(t213714), SITE(133669)); t213714; });
(void)({ const Value t213716 = ({ const Value t213715[] = {TX(1538)}; call(Tn_84518, undefined, t213715, uint32_t(1)); }); set(x_84504, NM(49), t213716, SITE(133670)); t213716; });
(void)({ const Value t213717 = x_84504; invoke(t213717, NM(132), SITE(133671), nullptr, uint32_t(0)); });
(void)({ const Value t213718 = x_84504; ({ const Value t213719[] = {X12_84517, y_84508}; invoke(t213718, NM(139), SITE(133672), t213719, uint32_t(2)); }); });
(void)({ const Value t213720 = x_84504; ({ const Value t213721[] = {add(X12_84517, Value((0.08 * num(k_84507)))), Value((num(y_84508) - (1.05 * num(k_84507))))}; invoke(t213720, NM(138), SITE(133673), t213721, uint32_t(2)); }); });
(void)({ const Value t213722 = x_84504; ({ const Value t213723[] = {add(X12_84517, Value((0.52 * num(k_84507)))), Value((num(y_84508) - (1.05 * num(k_84507))))}; invoke(t213722, NM(138), SITE(133674), t213723, uint32_t(2)); }); });
(void)({ const Value t213724 = x_84504; ({ const Value t213725[] = {add(X12_84517, Value((0.6 * num(k_84507)))), y_84508}; invoke(t213724, NM(138), SITE(133675), t213725, uint32_t(2)); }); });
(void)({ const Value t213726 = x_84504; invoke(t213726, NM(137), SITE(133676), nullptr, uint32_t(0)); });
(void)({ const Value t213727 = x_84504; invoke(t213727, NM(134), SITE(133677), nullptr, uint32_t(0)); });
(void)({ const Value t213728 = x_84504; invoke(t213728, NM(136), SITE(133678), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t213729 = x_84504; invoke(t213729, NM(61), SITE(133679), nullptr, uint32_t(0)); });
return undefined;
}
// car 129463
Value w14556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84582 = c[0]; Value v_84583 = c[1]; Value look7_84584 = c[2]; 
if (!truthy(get(self, NM(2929), SITE(133761)))) {
return undefined;
}
Value g_84585 = get(self, NM(2929), SITE(133762)); Value k_84586 = get(v_84583, NM(107), SITE(133763)); Value p_84587 = get(self, NM(2271), SITE(133764)); Value c2_84588 = get(self, NM(2003), SITE(133765)); bool on13_84589 = less(get(self, NM(395), SITE(133766)), Value(0.0), 1); Value ox_84590 = ({ const Value t213830 = v_84583; ({ const Value t213831[] = {get(self, NM(297), SITE(133767))}; invoke(t213830, NM(76), SITE(133768), t213831, uint32_t(1)); }); }); Value y_84591 = get(v_84583, NM(33), SITE(133769)); Value t_84592 = get(self, NM(907), SITE(133770)); Value o_84593 = get(self, NM(2159), SITE(133771));
(void)({ const Value t213832 = x_84582; invoke(t213832, NM(54), SITE(133772), nullptr, uint32_t(0)); });
if (on13_84589) {
{
if (less(get(p_84587, NM(1058), SITE(133773)), Value(0.002), 1)) {
(void)f14557(Value(0.0), Value((-num(get(p_84587, NM(1058), SITE(133774))))), x_84582, ox_84590, k_84586, y_84591);
}
if (less(get(p_84587, NM(614), SITE(133775)), Value(0.002), 1)) {
(void)({ Value t213834 = ({ Value t213833 = get(g_84585, NM(330), SITE(133776)); add(t213833, Value((num(get(g_84585, NM(2933), SITE(133777))) * 0.3))); }); f14557(t213834, get(p_84587, NM(614), SITE(133778)), x_84582, ox_84590, k_84586, y_84591); });
}
if (truthy(({ const Value t213835 = get(self, NM(1961), SITE(133779)); !truthy(t213835) ? t213835 : get(get(self, NM(1961), SITE(133780)), NM(603), SITE(133781)); }))) {
(void)({ Value t213836 = get(g_84585, NM(330), SITE(133782)); f14557(t213836, Value((num(get(get(self, NM(1961), SITE(133783)), NM(603), SITE(133784))) * 0.13)), x_84582, ox_84590, k_84586, y_84591); });
}
if (truthy(({ const Value t213837 = c2_84588; !truthy(t213837) ? t213837 : get(c2_84588, NM(2694), SITE(133785)); }))) {
{
(void)({ const Value t213838 = x_84582; ({ const Value t213839[] = {Value(0.0), y_84591}; invoke(t213838, NM(153), SITE(133786), t213839, uint32_t(2)); }); });
(void)({ const Value t213840 = x_84582; ({ const Value t213841[] = {Value(1.0), ({ const Value t213842[] = {Value(1.0), Value(0.42), get(c2_84588, NM(2694), SITE(133787))}; call(G.mix13_3817, undefined, t213842, uint32_t(3)); })}; invoke(t213840, NM(128), SITE(133788), t213841, uint32_t(2)); }); });
(void)({ const Value t213843 = x_84582; ({ const Value t213844[] = {Value(0.0), Value((-num(y_84591)))}; invoke(t213843, NM(153), SITE(133789), t213844, uint32_t(2)); }); });
}
}
}
}
double small9_84595 = ((((std::fabs(num(get(p_84587, NM(2078), SITE(133792)))) * num(k_84586)) < 0.35) && (std::fabs(num(get(p_84587, NM(2078), SITE(133793)))) > 0.0001)) ? (Jsign(num(get(p_84587, NM(2078), SITE(133790)))) * 0.35) : ((num(get(p_84587, NM(2078), SITE(133791))) * num(k_84586)) * 0.5)); double dy_84596 = (on13_84589 ? ((num(({ Value t213847 = ({ Value t213845 = get(p_84587, NM(3176), SITE(133794)); add(t213845, get(p_84587, NM(787), SITE(133795))); }); add(t213847, ({ const Value t213846 = get(self, NM(3242), SITE(133796)); truthy(t213846) ? t213846 : Value(0.0); })); })) * num(k_84586)) + small9_84595) : 0.0);
(void)({ const double t213849 = (truthy(get(self, NM(1939), SITE(133802))) ? (truthy(get(get(self, NM(1939), SITE(133800)), NM(6), SITE(133801))) ? (num(lengthOf(get(({ Value t213848 = G.ART_1119; element(t213848, get(self, NM(78), SITE(133797))); }), NM(552), SITE(133798)), SITE(133799))) - 1.0) : 0.0) : (-1.0)); set(o_84593, NM(605), Value(t213849), SITE(133803)); t213849; });
(void)({ const double t213851 = (truthy(({ const Value t213850 = get(self, NM(1939), SITE(133805)); !truthy(t213850) ? t213850 : Value(on13_84589); })) ? (num(get(p_84587, NM(3177), SITE(133804))) * 0.5) : 0.0); set(o_84593, NM(1086), Value(t213851), SITE(133806)); t213851; });
(void)({ const Value t213857 = (!on13_84589 ? Value(0.0) : (truthy(c2_84588) ? Value((num(get(p_84587, NM(143), SITE(133807))) * 0.5)) : ({ Value t213856 = ({ Value t213853 = get(p_84587, NM(143), SITE(133808)); add(t213853, Value(({ Value t213852 = get(p_84587, NM(2078), SITE(133809)); (num(t213852) / num(get(self, NM(1087), SITE(133810)))); }))); }); add(t213856, Value((truthy(get(self, NM(1939), SITE(133815))) ? ({ double t213855 = ({ double t213854 = (truthy(get(get(self, NM(1939), SITE(133811)), NM(6), SITE(133812))) ? (-1.0) : 1.0); (t213854 * num(get(p_84587, NM(3177), SITE(133813)))); }); (t213855 / num(get(self, NM(1087), SITE(133814)))); }) : 0.0))); }))); set(o_84593, NM(143), t213857, SITE(133816)); t213857; });
(void)({ const Value t213858 = get(p_84587, NM(516), SITE(133817)); set(o_84593, NM(516), t213858, SITE(133818)); t213858; });
(void)({ const Value t213859 = get(p_84587, NM(445), SITE(133819)); set(o_84593, NM(1092), t213859, SITE(133820)); t213859; });
(void)({ const Value t213860 = get(self, NM(1091), SITE(133821)); set(o_84593, NM(1091), t213860, SITE(133822)); t213860; });
if (less(get(self, NM(1091), SITE(133823)), Value(0.0), 1)) {
(void)({ const Value t213861 = o_84593; const Value t213863 = get(t213861, NM(143), SITE(133824)); const double t213864 = (num(t213863) - 0.055); set(t213861, NM(143), Value(t213864), SITE(133825)); t213864; });
}
(void)({ const Value t213865 = get(p_84587, NM(1072), SITE(133826)); set(o_84593, NM(1072), t213865, SITE(133827)); t213865; });
(void)({ const bool t213866 = less(get(t_84592, NM(510), SITE(133828)), Value(0.05), 1); set(o_84593, NM(510), Value(t213866), SITE(133829)); t213866; });
if (equal(get(self, NM(9), SITE(133830)), TX(7993))) {
{
(void)({ const Value t213867 = get(p_84587, NM(895), SITE(133831)); set(o_84593, NM(895), t213867, SITE(133832)); t213867; });
(void)({ const Value t213870 = (truthy(c2_84588) ? Value(0.0) : ({ const Value t213868[] = {Value(((num(({ const Value t213869 = get(t_84592, NM(28), SITE(133833)); truthy(t213869) ? t213869 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3816, undefined, t213868, uint32_t(1)); })); set(o_84593, NM(505), t213870, SITE(133834)); t213870; });
(void)({ const Value t213871 = get(self, NM(971), SITE(133835)); set(o_84593, NM(971), t213871, SITE(133836)); t213871; });
}
}
(void)({ const Value t213873 = ({ const Value t213872[] = {get(self, NM(877), SITE(133837))}; call(G.worn_1078, undefined, t213872, uint32_t(1)); }); set(o_84593, NM(229), t213873, SITE(133838)); t213873; });
(void)({ const Value t213874 = null; set(o_84593, NM(248), t213874, SITE(133839)); t213874; });
if (truthy(look7_84584)) {
(void)({ const Value t213875 = global(NM(2), SITE(133840)); ({ const Value t213876[] = {o_84593, look7_84584}; invoke(t213875, NM(400), SITE(133841), t213876, uint32_t(2)); }); });
}
if (({ Value t213877 = get(o_84593, NM(433), SITE(133842)); !equal(t213877, ({ 0.0; undefined; })); })) {
{
Value w_84599 = ({ const Value t213878 = get(o_84593, NM(1096), SITE(133843)); truthy(t213878) ? t213878 : Value(0.0); });
(void)({ const Value t213879 = (truthy(get(self, NM(1962), SITE(133845))) ? w_84599 : get(o_84593, NM(433), SITE(133844))); set(o_84593, NM(1095), t213879, SITE(133846)); t213879; });
if (equal(get(self, NM(1962), SITE(133847)), Value(1.0))) {
(void)({ const Value t213880 = get(o_84593, NM(433), SITE(133848)); set(o_84593, NM(1096), t213880, SITE(133849)); t213880; });
}
}
}
(void)({ const Value t213883 = (truthy(get(o_84593, NM(248), SITE(133855))) ? ({ const Value t213881 = o_84593; ({ const Value t213882[] = {get(get(o_84593, NM(229), SITE(133850)), NM(99), SITE(133851))}; invoke(t213881, NM(248), SITE(133852), t213882, uint32_t(1)); }); }) : get(get(o_84593, NM(229), SITE(133853)), NM(99), SITE(133854))); set(self, NM(990), t213883, SITE(133856)); t213883; });
(void)({ const Value t213884 = get(o_84593, NM(248), SITE(133857)); set(self, NM(248), t213884, SITE(133858)); t213884; });
(void)({ const Value t213886 = ({ const Value t213885 = look7_84584; !truthy(t213885) ? t213885 : get(look7_84584, NM(195), SITE(133859)); }); set(self, NM(3241), t213886, SITE(133860)); t213886; });
if (truthy(get(self, NM(218), SITE(133861)))) {
{
Value q2_84600 = get(self, NM(218), SITE(133862));
(void)({ const bool t213887 = less(get(q2_84600, NM(510), SITE(133863)), Value(0.05), 1); set(o_84593, NM(510), Value(t213887), SITE(133864)); t213887; });
(void)({ const bool t213888 = (less(get(q2_84600, NM(423), SITE(133865)), Value(0.05), 1) || less(get(q2_84600, NM(401), SITE(133866)), Value(0.05), 1)); set(o_84593, NM(26), Value(t213888), SITE(133867)); t213888; });
}
}
if (((((!truthy(c2_84588) || less(get(c2_84588, NM(154), SITE(133868)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(133869)), TX(1209))) || equal(get(self, NM(9), SITE(133870)), TX(7993))) || equal(get(self, NM(9), SITE(133871)), TX(3600)))) {
{
Value out7_84601 = ({ Value t213889 = G.OUT2_3891; element(t213889, get(self, NM(877), SITE(133872))); });
if (truthy(({ const Value t213891 = out7_84601; !truthy(t213891) ? t213891 : Value(!truthy(({ const Value t213890 = look7_84584; !truthy(t213890) ? t213890 : Value(isIn(TX(13262), look7_84584)); }))); }))) {
(void)({ const Value t213892 = self; ({ const Value t213893[] = {x_84582, out7_84601, ox_84590, Value((num(y_84591) - dy_84596)), k_84586, o_84593}; invoke(t213892, NM(3243), SITE(133873), t213893, uint32_t(6)); }); });
}
(void)({ Value t213894 = get(self, NM(78), SITE(133874)); f1558(x_84582, t213894, ox_84590, Value((num(y_84591) - dy_84596)), k_84586, o_84593); });
}
} else {
(void)({ const Value t213895 = self; ({ const Value t213896[] = {x_84582, ox_84590, y_84591, k_84586, c2_84588, o_84593}; invoke(t213895, NM(1412), SITE(133875), t213896, uint32_t(6)); }); });
}
(void)({ const Value t213897 = x_84582; invoke(t213897, NM(61), SITE(133876), nullptr, uint32_t(0)); });
if (on13_84589) {
{
(void)({ const Value t213898 = x_84582; invoke(t213898, NM(54), SITE(133877), nullptr, uint32_t(0)); });
(void)({ const Value t213899 = self; ({ const Value t213900[] = {x_84582, v_84583, ox_84590, y_84591, k_84586}; invoke(t213899, NM(3244), SITE(133878), t213900, uint32_t(5)); }); });
(void)({ const Value t213901 = x_84582; invoke(t213901, NM(61), SITE(133879), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rest 130938
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85412 = c[0]; 
(void)({ const Value t215873 = self; invoke(t215873, NM(730), SITE(135623), nullptr, uint32_t(0)); });
(void)({ const double t215874 = 0.0; set(self, NM(107), Value(t215874), SITE(135624)); t215874; });
(void)({ const bool t215875 = false; set(self, NM(1878), Value(t215875), SITE(135625)); t215875; });
(void)({ const Value t215877 = add(({ const Value t215876 = get(self, NM(1748), SITE(135626)); truthy(t215876) ? t215876 : Value(0.0); }), dt_85412); set(self, NM(1748), t215877, SITE(135627)); t215877; });
return Value((({ Value t215878 = get(self, NM(1748), SITE(135628)); less(t215878, Value(G.KEEP5_3908), 0); }) && !truthy(get(self, NM(1993), SITE(135629)))));
}
// constructor 131143
Value w14675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_85508 = c[0]; 
(void)({ const Value t216216 = ({ const Value t216215[] = {el2_85508}; construct(G.Surface_129, t216215, uint32_t(1)); }); set(self, NM(81), t216216, SITE(136024)); t216216; });
(void)({ Value t216219 = get(self, NM(81), SITE(136025)); ({ const Value t216218 = ({ const Value t216217[] = {Value(3.0), Value(1.4), Value(2.2)}; construct(G.Pace_121, t216217, uint32_t(3)); }); set(t216219, NM(455), t216218, SITE(136026)); t216218; }); });
(void)({ const Value t216220 = construct(G.Scene3_3893, nullptr, uint32_t(0)); set(self, NM(2108), t216220, SITE(136027)); t216220; });
(void)({ const Value t216221 = construct(G.Motion_88, nullptr, uint32_t(0)); set(self, NM(1302), t216221, SITE(136028)); t216221; });
(void)({ const double t216222 = 0.0; set(self, NM(2078), Value(t216222), SITE(136029)); t216222; });
(void)({ const double t216223 = 0.0; set(self, NM(513), Value(t216223), SITE(136030)); t216223; });
(void)({ const Value t216224 = construct(G.Helper_3039, nullptr, uint32_t(0)); set(self, NM(1683), t216224, SITE(136031)); t216224; });
(void)({ const Value t216225 = made(SHAPE(2034), {Value(function(w14676, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(288), t216225, SITE(136032)); t216225; });
(void)({ const double t216226 = 0.0; set(self, NM(772), Value(t216226), SITE(136033)); t216226; });
return self;
}
// tree 131571
Value w14707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85700 = c[0]; Value l_85701 = c[1]; Value r_85702 = c[2]; Value y_85703 = c[3]; Value H5_85704 = c[4]; Value t_85705 = c[5]; Value rival_85706 = c[6]; Value pos_85707 = c[7]; 
double W6_85708 = Jround((num(H5_85704) * 0.37)); bool up6_85709 = (equal(get(t_85705, NM(1681), SITE(136753)), Value(0.0)) && ({ Value t216899 = get(t_85705, NM(2258), SITE(136754)); !equal(t216899, ({ 0.0; undefined; })); })); double L2_85710 = ({ double t216903 = (num(r_85702) - W6_85708); f3749(x_85700, t216903, y_85703, H5_85704, made(SHAPE(2053), {({ const Value t216900[] = {pos_85707, get(t_85705, NM(1681), SITE(136755)), get(t_85705, NM(1679), SITE(136756))}; call(G.beams2_3036, undefined, t216900, uint32_t(3)); }), (truthy(rival_85706) ? ({ const Value t216901[] = {get(rival_85706, NM(1680), SITE(136757)), get(t_85705, NM(1681), SITE(136758))}; call(G.beams2_3036, undefined, t216901, uint32_t(2)); }) : null), ({ const Value t216902 = get(t_85705, NM(221), SITE(136759)); truthy(t216902) ? t216902 : Value(0.0); }), get(self, NM(1664), SITE(136760)), Value(up6_85709)})); });
(void)({ L2_85710; undefined; });
if ((up6_85709 && equal(get(self, NM(2186), SITE(136761)), Value(2.0)))) {
(void)({ Value t216906 = add(l_85701, Value(142.0)); f3752(x_85700, t216906, ({ Value t216905 = add(y_85703, Value(24.0)); add(t216905, Value((truthy(get(({ const Value t216904 = self; invoke(t216904, NM(230), SITE(136762), nullptr, uint32_t(0)); }), NM(1862), SITE(136763))) ? 58.0 : 0.0))); }), 132.0, pos_85707); });
}
return undefined;
}
// function 131664
Value w14743(const Call& c) { (void)c;   const Value id_85754 = c.fn->held_()[0];  Value p_85756 = c[0]; 
return Value(!equal(get(p_85756, NM(1), SITE(136860)), id_85754));
}
// tidy 131853
Value f14763(Value side7_85793) { 
for (Keys t217171(side7_85793); t217171.next();) { Value d_85810 = t217171.now();
{
(void)({ const Value t217172 = element(side7_85793, d_85810); invoke(t217172, NM(2239), SITE(137024), nullptr, uint32_t(0)); });
(void)eraseAt(side7_85793, d_85810);
}
}
return undefined;
}
// add 132172
Value w14808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85934 = c[0]; Value v_85935 = c[1]; Value most_85936 = c[2]; 
while ((less(lengthOf(get(self, NM(156), SITE(137485)), SITE(137486)), most_85936, 0) && less(t_85934, Value(({ Value t217589 = lengthOf(get(self, NM(156), SITE(137487)), SITE(137488)); (num(t217589) / num(get(self, NM(1651), SITE(137489)))); })), 3))) {
{
double w_85937 = ({ Value t217590 = lengthOf(get(self, NM(156), SITE(137490)), SITE(137491)); (num(t217590) / num(get(self, NM(1651), SITE(137492)))); }); double f3_85938 = (((equal(get(self, NM(93), SITE(137495)), null) || less(t_85934, get(self, NM(93), SITE(137496)), 2)) || less(get(self, NM(93), SITE(137497)), Value(w_85937), 1)) ? 1.0 : ({ double t217591 = (w_85937 - num(get(self, NM(93), SITE(137493)))); (t217591 / (num(t_85934) - num(get(self, NM(93), SITE(137494))))); }));
(void)({ const Value t217592 = get(self, NM(156), SITE(137498)); ({ const Value t217593[] = {Value(num(({ const Value t217595 = (equal(get(self, NM(93), SITE(137501)), null) ? v_85935 : ({ Value t217594 = get(self, NM(141), SITE(137499)); add(t217594, Value(((num(v_85935) - num(get(self, NM(141), SITE(137500)))) * f3_85938))); })); ({ const Value t217596[] = {get(self, NM(2457), SITE(137502))}; invoke(t217595, NM(145), SITE(137503), t217596, uint32_t(1)); }); })))}; invoke(t217592, NM(5), SITE(137504), t217593, uint32_t(1)); }); });
}
}
(void)({ const Value t217597 = t_85934; set(self, NM(93), t217597, SITE(137505)); t217597; });
(void)({ const Value t217598 = v_85935; set(self, NM(141), t217598, SITE(137506)); t217598; });
return undefined;
}
// quiet 133003
Value w14882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_86156 = c[0]; Value s2_86157 = c[1]; Value t218683 = c[2]; if (t218683.undef()) t218683 = Value(0.0); Value older_86158 = t218683; 
for (Walk t218684(({ Arr* t218685 = array(1); spread(t218685, get(self, NM(1323), SITE(138521))); Value{t218685}; })); t218684.next();) { Value v_86159 = t218684.now();
if (((less(get(v_86159, NM(3361), SITE(138522)), below2_86156, 2) && less(Value(({ Value t218686 = get(self, NM(93), SITE(138523)); (num(t218686) - num(get(v_86159, NM(127), SITE(138524)))); })), older_86158, 3)) && (!equal(get(v_86159, NM(1960), SITE(138525)), TX(13474)) || less(below2_86156, Value(2.0), 1)))) {
(void)({ const Value t218687 = self; ({ const Value t218688[] = {v_86159, s2_86157}; invoke(t218687, NM(881), SITE(138526), t218688, uint32_t(2)); }); });
}
}
(void)({ const Value t218691 = ({ const Value t218689 = get(self, NM(418), SITE(138527)); ({ const Value t218690[] = {Value(function(w14883, "", 1, {below2_86156}, 2))}; invoke(t218689, NM(4), SITE(138528), t218690, uint32_t(1)); }); }); set(self, NM(418), t218691, SITE(138529)); t218691; });
return undefined;
}
// function 133386
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_86353 = c[0]; 
return Value(({ double t219694 = ({ Value t219691 = ({ const Value t219688[] = {e_86353, TX(13520), TX(1760), TX(13521)}; call(G.at9_3983, undefined, t219688, uint32_t(4)); }); (num(t219691) * num(({ const Value t219689 = e_86353; ({ const Value t219690[] = {Value((-2.0)), Value(3.0)}; invoke(t219689, NM(350), SITE(139246), t219690, uint32_t(2)); }); }))); }); (t219694 * num((equal(get(e_86353, NM(348), SITE(139248)), TX(13521)) ? Value(0.7) : ({ const Value t219692 = e_86353; ({ const Value t219693[] = {Value(275.0), Value(105.0)}; invoke(t219692, NM(368), SITE(139247), t219693, uint32_t(2)); }); })))); }));
}
// function 133409
Value w15014(const Call& c) { Globals& G = *now_; (void)c;     Value e_86375 = c[0]; 
return Value((({ Value t219816 = ({ Value t219813 = ({ const Value t219811[] = {e_86375, TX(1760)}; call(G.at9_3983, undefined, t219811, uint32_t(2)); }); add(t219813, Value((0.5 * num(({ const Value t219812[] = {e_86375, TX(13523), TX(13525), TX(13527), TX(13521)}; call(G.at9_3983, undefined, t219812, uint32_t(5)); }))))); }); (num(t219816) * num(({ Value t219815 = ({ Value t219814 = get(e_86375, NM(223), SITE(139307)); add(t219814, get(e_86375, NM(3417), SITE(139308))); }); add(t219815, get(e_86375, NM(3416), SITE(139309))); }))); }) * 0.6));
}
// function 133443
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value e_86406 = c[0]; 
return Value((({ double t220031 = ({ Value t220028 = ({ const Value t220025[] = {e_86406, TX(13537), TX(162), TX(13535), TX(1879), TX(13536)}; call(G.at9_3983, undefined, t220025, uint32_t(6)); }); (num(t220028) * num(({ const Value t220026 = e_86406; ({ const Value t220027[] = {Value((-2.0)), Value(3.0)}; invoke(t220026, NM(350), SITE(139411), t220027, uint32_t(2)); }); }))); }); (t220031 * num(({ const Value t220029 = e_86406; ({ const Value t220030[] = {Value(112.0), Value(206.0)}; invoke(t220029, NM(368), SITE(139412), t220030, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133506
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value e_86463 = c[0]; 
return Value(({ double t220465 = ({ double t220462 = ({ double t220459 = ({ Value t220457 = ({ const Value t220453 = e_86463; ({ const Value t220454[] = {Value(186.0), Value(276.0)}; invoke(t220453, NM(368), SITE(139604), t220454, uint32_t(2)); }); }); (num(t220457) * num(({ const Value t220455 = e_86463; ({ const Value t220456[] = {Value(14.0), Value(28.0)}; invoke(t220455, NM(350), SITE(139605), t220456, uint32_t(2)); }); }))); }); (t220459 * num(({ const Value t220458[] = {get(e_86463, NM(70), SITE(139606)), Value(17.0), Value(22.0)}; call(G.up3_3981, undefined, t220458, uint32_t(3)); }))); }); (t220462 * num(({ const Value t220460 = e_86463; ({ const Value t220461[] = {TX(191), TX(13502), TX(13498), TX(1654)}; invoke(t220460, NM(6), SITE(139607), t220461, uint32_t(4)); }); }))); }); (t220465 * (0.4 + (0.6 * num(({ const Value t220463 = e_86463; ({ const Value t220464[] = {Value(37.0)}; invoke(t220463, NM(24), SITE(139608), t220464, uint32_t(1)); }); }))))); }));
}
// function 133694
Value w15230(const Call& c) { (void)c;     Value e_86599 = c[0]; 
return Value((({ Value t221190 = ({ const Value t221186 = e_86599; ({ const Value t221187[] = {TX(13183), TX(168), TX(97), TX(7391)}; invoke(t221186, NM(6), SITE(139985), t221187, uint32_t(4)); }); }); (num(t221190) * num(({ Value t221189 = ({ Value t221188 = get(e_86599, NM(3416), SITE(139986)); add(t221188, get(e_86599, NM(3417), SITE(139987))); }); add(t221189, Value((0.25 * num(get(e_86599, NM(223), SITE(139988)))))); }))); }) * 0.35));
}
// function 133704
Value w15238(const Call& c) { (void)c;     Value e_86607 = c[0]; 
return Value((({ Value t221245 = ({ Value t221242 = ({ const Value t221238 = e_86607; ({ const Value t221239[] = {TX(185), TX(44)}; invoke(t221238, NM(6), SITE(140015), t221239, uint32_t(2)); }); }); add(t221242, Value((0.45 * num(({ const Value t221240 = e_86607; ({ const Value t221241[] = {TX(1617), TX(13183)}; invoke(t221240, NM(6), SITE(140016), t221241, uint32_t(2)); }); }))))); }); (num(t221245) * num(({ const Value t221243 = e_86607; ({ const Value t221244[] = {Value(6.0), Value(14.0)}; invoke(t221243, NM(350), SITE(140017), t221244, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133713
Value w15247(const Call& c) { (void)c;     Value e_86616 = c[0]; 
return Value((({ double t221319 = ({ Value t221317 = ({ const Value t221315 = e_86616; ({ const Value t221316[] = {TX(97)}; invoke(t221315, NM(6), SITE(140056), t221316, uint32_t(1)); }); }); (num(t221317) * double(!equal(get(e_86616, NM(348), SITE(140057)), TX(13538)))); }); (t221319 * num(({ Value t221318 = get(e_86616, NM(223), SITE(140058)); add(t221318, get(e_86616, NM(3417), SITE(140059))); }))); }) * 0.8));
}
// function 133720
Value w15253(const Call& c) { (void)c;     Value e_86622 = c[0]; 
return Value((({ double t221358 = ({ Value t221355 = ({ const Value t221350 = e_86622; ({ const Value t221351[] = {TX(97), TX(1904), TX(185)}; invoke(t221350, NM(6), SITE(140076), t221351, uint32_t(3)); }); }); (num(t221355) * num(({ Value t221354 = ({ const Value t221352 = e_86622; ({ const Value t221353[] = {Value((-4.0)), Value(1.0)}; invoke(t221352, NM(350), SITE(140077), t221353, uint32_t(2)); }); }); add(t221354, Value((0.12 * num(get(e_86622, NM(292), SITE(140078)))))); }))); }); (t221358 * num(add(Value(0.3), ({ const Value t221356 = e_86622; ({ const Value t221357[] = {Value(40.0), Value(220.0)}; invoke(t221356, NM(368), SITE(140079), t221357, uint32_t(2)); }); })))); }) * 1.1));
}
// function 133989
Value w15321(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_86774 = c[0]; 
return Value(!truthy(({ const Value t222121 = get(self, NM(757), SITE(140669)); ({ const Value t222122[] = {Value(function(w15322, "", 1, {g_86774}, 2))}; invoke(t222121, NM(8), SITE(140670), t222122, uint32_t(1)); }); })));
}
// function 134144
Value w15344(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86862 = c[0]; 
return ({ const Value t222422 = ({ Value t222419 = G.CHURCH2_4012; element(t222419, get(i_86862, NM(140), SITE(140956))); }); !truthy(t222422) ? t222422 : Value((({ double t222421 = ({ Value t222420 = get(i_86862, NM(81), SITE(140957)); (num(t222420) - num(get(self, NM(1680), SITE(140958)))); }); Jhypot(t222421, num(get(i_86862, NM(74), SITE(140959)))); }) < 2400.0)); });
}
// function 134323
Value w15359(const Call& c) { (void)c;     Value d_86941 = c[0]; 
return ({ const Value t222733 = get(d_86941, NM(1), SITE(141260)); ({ const Value t222734[] = {TX(13591)}; invoke(t222733, NM(325), SITE(141261), t222734, uint32_t(1)); }); });
}
// function 134730
Value w15406(const Call& c) { (void)c;     Value p_87117 = c[0]; 
return Value((!equal(get(p_87117, NM(1960), SITE(141864)), TX(190)) || equal(get(p_87117, NM(107), SITE(141865)), TX(13613))));
}
// function 134908
Value w15427(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_87190 = c.fn->held_()[0]; const Value c2_87189 = c.fn->held_()[1]; const Value l_87188 = c.fn->held_()[2]; const Value top2_87187 = c.fn->held_()[3]; const Value dB_87186 = c.fn->held_()[4];  Value buf2_87191 = c[0]; 
if (truthy(({ const Value t223626 = ({ const bool t223625 = !truthy(buf2_87191); t223625 ? Value(t223625) : get(b_87190, NM(1993), SITE(142106)); }); truthy(t223626) ? t223626 : Value(!equal(c2_87189, get(self, NM(3377), SITE(142107)))); }))) {
return undefined;
}
Value s2_87192 = ({ const Value t223627 = c2_87189; invoke(t223627, NM(3401), SITE(142108), nullptr, uint32_t(0)); }); Value f3_87193 = ({ const Value t223628 = c2_87189; invoke(t223628, NM(3397), SITE(142109), nullptr, uint32_t(0)); }); Value g_87194 = ({ const Value t223629 = c2_87189; invoke(t223629, NM(3396), SITE(142110), nullptr, uint32_t(0)); }); const Value t223632 = listOf(({ const Value t223631 = get(({ Value t223630 = get(self, NM(3329), SITE(142111)); element(t223630, element(l_87188, 0.0)); }), NM(905), SITE(142112)); truthy(t223631) ? t223631 : listed({Value(0.0), get(buf2_87191, NM(3405), SITE(142113))}); })); Value u_87195 = element(t223632, 0.0); Value v_87196 = element(t223632, 1.0);
(void)({ const Value t223633 = buf2_87191; set(s2_87192, NM(1626), t223633, SITE(142114)); t223633; });
(void)({ const bool t223634 = true; set(s2_87192, NM(905), Value(t223634), SITE(142115)); t223634; });
(void)({ const Value t223635 = u_87195; set(s2_87192, NM(3410), t223635, SITE(142116)); t223635; });
(void)({ const Value t223636 = v_87196; set(s2_87192, NM(3411), t223636, SITE(142117)); t223636; });
(void)({ const Value t223637 = TX(13494); set(f3_87193, NM(67), t223637, SITE(142118)); t223637; });
(void)({ const Value t223638 = top2_87187; set(get(f3_87193, NM(3398), SITE(142119)), NM(470), t223638, SITE(142120)); t223638; });
(void)({ const double t223639 = 0.5; set(get(f3_87193, NM(1121), SITE(142121)), NM(470), Value(t223639), SITE(142122)); t223639; });
(void)({ const double t223640 = 0.0; set(get(g_87194, NM(590), SITE(142123)), NM(470), Value(t223640), SITE(142124)); t223640; });
(void)({ const Value t223641 = get(g_87194, NM(590), SITE(142125)); ({ const Value t223642[] = {Value(({ double t223645 = (({ Value t223644 = ({ const Value t223643[] = {add(dB_87186, Value(20.0))}; call(G.db2_4016, undefined, t223643, uint32_t(1)); }); (num(t223644) * num(get(self, NM(90), SITE(142126)))); }) / 0.8); (t223645 * num(get(self, NM(2188), SITE(142127)))); })), get(c2_87189, NM(3378), SITE(142128)), Value(0.5)}; invoke(t223641, NM(3380), SITE(142129), t223642, uint32_t(3)); }); });
(void)({ const Value t223646 = s2_87192; ({ const Value t223647[] = {f3_87193}; invoke(t223646, NM(3388), SITE(142130), t223647, uint32_t(1)); }); });
(void)({ const Value t223648 = f3_87193; ({ const Value t223649[] = {g_87194}; invoke(t223648, NM(3388), SITE(142131), t223649, uint32_t(1)); }); });
(void)({ const Value t223650 = g_87194; ({ const Value t223651[] = {get(c2_87189, NM(3386), SITE(142132))}; invoke(t223650, NM(3388), SITE(142133), t223651, uint32_t(1)); }); });
(void)({ const Value t223652 = Value(function(w15428, "", 0, {s2_87192, f3_87193, g_87194}, 2)); set(s2_87192, NM(3408), t223652, SITE(142134)); t223652; });
(void)({ const Value t223653 = s2_87192; ({ const Value t223654[] = {Value(0.0), u_87195}; invoke(t223653, NM(900), SITE(142135), t223654, uint32_t(2)); }); });
(void)({ const Value t223655 = s2_87192; set(b_87190, NM(814), t223655, SITE(142136)); t223655; });
(void)({ const Value t223656 = g_87194; set(b_87190, NM(590), t223656, SITE(142137)); t223656; });
return undefined;
}
// endBed 135270
Value w15460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87331 = c[0]; Value s2_87332 = c[1]; 
Value b_87333 = element(get(self, NM(253), SITE(142668)), k_87331);
(void)eraseAt(get(self, NM(253), SITE(142669)), k_87331);
if (!truthy(b_87333)) {
return undefined;
}
(void)({ const bool t224165 = true; set(b_87333, NM(1993), Value(t224165), SITE(142670)); t224165; });
if (truthy(get(b_87333, NM(590), SITE(142671)))) {
{ try {
Value a2_87334 = get(get(self, NM(3377), SITE(142672)), NM(3378), SITE(142673));
(void)({ const Value t224167 = get(get(b_87333, NM(590), SITE(142674)), NM(590), SITE(142675)); ({ const Value t224168[] = {Value(0.0), a2_87334, Value((num(s2_87332) / 3.0))}; invoke(t224167, NM(3380), SITE(142676), t224168, uint32_t(3)); }); });
(void)({ const Value t224169 = get(b_87333, NM(814), SITE(142677)); ({ const Value t224170[] = {add(a2_87334, Value((num(s2_87332) * 1.6)))}; invoke(t224169, NM(912), SITE(142678), t224170, uint32_t(1)); }); });
}
 catch (Thrown& t224166) { (void)t224166; 
} }
}
return undefined;
}
// function 135298
Value w15463(const Call& c) { (void)c;   const Value b_87338 = c.fn->held_()[0];  Value q2_87349 = c[0]; 
return Value(({ Value t224228 = element(q2_87349, 0.0); equal(t224228, get(b_87338, NM(107), SITE(142736))); }));
}
// gain2 135421
Value f15477(Value c2_87395) { 
Value g2_87429 = ({ const Value t224422 = c2_87395; invoke(t224422, NM(3396), SITE(142879), nullptr, uint32_t(0)); });
(void)({ const double t224423 = 0.0; set(get(g2_87429, NM(590), SITE(142880)), NM(470), Value(t224423), SITE(142881)); t224423; });
return g2_87429;
}
// step 135624
Value w15500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_87502 = c[0]; 
if (!equal(on13_87502, Value(!!truthy(get(self, NM(171), SITE(143132)))))) {
{
(void)({ const Value t224672 = on13_87502; set(self, NM(171), t224672, SITE(143133)); t224672; });
(void)({ const Value t224673 = self; ({ const Value t224674[] = {Value((truthy(on13_87502) ? 0.5 : 0.12))}; invoke(t224673, NM(335), SITE(143134), t224674, uint32_t(1)); }); });
(void)({ const Value t224676 = ({ const Value t224675 = self; invoke(t224675, NM(2459), SITE(143135), nullptr, uint32_t(0)); }); set(self, NM(37), t224676, SITE(143136)); t224676; });
}
}
Value ok2_87503 = ({ const Value t224678 = ({ const Value t224677 = get(get(self, NM(155), SITE(143137)), NM(3377), SITE(143138)); !truthy(t224677) ? t224677 : Value(equal(get(get(get(self, NM(155), SITE(143139)), NM(3377), SITE(143140)), NM(494), SITE(143141)), TX(13496))); }); !truthy(t224678) ? t224678 : Value(less(get(self, NM(395), SITE(143142)), Value(0.0), 1)); });
if (truthy(({ const Value t224682 = get(self, NM(907), SITE(143143)); !truthy(t224682) ? t224682 : Value(((!truthy(ok2_87503) || ({ Value t224679 = get(get(self, NM(907), SITE(143144)), NM(3377), SITE(143145)); !equal(t224679, get(get(self, NM(155), SITE(143146)), NM(3377), SITE(143147))); })) || (!truthy(on13_87502) && (({ Value t224681 = ({ const Value t224680 = self; invoke(t224680, NM(2459), SITE(143148), nullptr, uint32_t(0)); }); (num(t224681) - num(get(self, NM(37), SITE(143149)))); }) > 6.0)))); }))) {
return ({ const Value t224683 = self; invoke(t224683, NM(912), SITE(143150), nullptr, uint32_t(0)); });
}
if (((!truthy(on13_87502) || !truthy(ok2_87503)) || ({ Value t224685 = ({ const Value t224684 = self; invoke(t224684, NM(2459), SITE(143151), nullptr, uint32_t(0)); }); less(t224685, get(self, NM(1520), SITE(143152)), 0); }))) {
{
if (truthy(on13_87502)) {
return undefined;
}
(void)({ const double t224689 = ({ Value t224688 = ({ const Value t224686 = get(self, NM(37), SITE(143153)); !t224686.none() ? t224686 : Value(0.0); }); Jmin(num(t224688), num(({ const Value t224687 = self; invoke(t224687, NM(2459), SITE(143154), nullptr, uint32_t(0)); }))); }); set(self, NM(37), Value(t224689), SITE(143155)); t224689; });
return undefined;
}
}
(void)({ const Value t224691 = ({ const Value t224690 = self; invoke(t224690, NM(2459), SITE(143156), nullptr, uint32_t(0)); }); set(self, NM(37), t224691, SITE(143157)); t224691; });
if (!truthy(get(self, NM(83), SITE(143158)))) {
{
(void)({ const Value t224692 = self; invoke(t224692, NM(539), SITE(143159), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_87504 = ({ const Value t224693 = self; invoke(t224693, NM(465), SITE(143160), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(907), SITE(143167))) ? ({ Value t224694 = get(a2_87504, NM(6), SITE(143161)); less(t224694, Value((num(get(get(a2_87504, NM(524), SITE(143162)), NM(81), SITE(143163))) - 3.0)), 0); }) : ({ Value t224695 = get(a2_87504, NM(524), SITE(143164)); !equal(t224695, get(get(self, NM(907), SITE(143165)), NM(524), SITE(143166))); }))) {
(void)({ const Value t224696 = self; ({ const Value t224697[] = {get(a2_87504, NM(524), SITE(143168))}; invoke(t224696, NM(857), SITE(143169), t224697, uint32_t(1)); }); });
}
return undefined;
}
// function 135952
Value w15565(const Call& c) { (void)c;     Value x_87707 = c[0]; 
return (equal(Value(kindOf(x_87707)), TX(86)) ? add(TX(13178), x_87707) : x_87707);
}
// air 137640
Value w15689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_88492 = c[0]; 
double q2_88493 = (num(v_88492) / Jmax(6.0, num(({ const Value t227399 = get(self, NM(3532), SITE(145552)); truthy(t227399) ? t227399 : Value(20.0); }))));
return Value(({ double t227402 = ({ double t227401 = Jmin(num(get(self, NM(3529), SITE(145553))), 0.35); (t227401 * num(({ const Value t227400[] = {Value((num(v_88492) / 6.0))}; call(G.clamp23_4089, undefined, t227400, uint32_t(1)); }))); }); (t227402 + (Jmax(0.0, (num(get(self, NM(3529), SITE(145554))) - 0.35)) * Jmin(1.2, (q2_88493 * q2_88493)))); }));
}
// edgeOf3 140039
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value id_89165 = c[0]; Value m3_89166 = c[1]; Value s2_89167 = c[2]; 
return Value(({ double t229651 = ({ double t229649 = (num(element(G.EDGE3_4205, id_89165)) - 0.08); (t229649 + (0.07 * num(({ const Value t229648 = get(m3_89166, NM(2008), SITE(147946)); truthy(t229648) ? t229648 : Value(0.0); })))); }); (t229651 + (0.02 * Jmin(6.0, num(({ const Value t229650 = get(get(s2_89167, NM(1815), SITE(147947)), NM(1507), SITE(147948)); truthy(t229650) ? t229650 : Value(0.0); }))))); }));
}
// function 140123
Value w15912(const Call& c) { Globals& G = *now_; (void)c;   const Value part_89191 = c.fn->held_()[0];  Value m3_89192 = c[0]; Value x_89193 = c[1]; 
return (equal(get(({ Value t229693 = G.FAULTS_4177; element(t229693, get(x_89193, NM(154), SITE(147980))); }), NM(1693), SITE(147981)), part_89191) ? Value((num(m3_89192) * ({ Value t229692 = get(({ Value t229690 = G.FAULTS_4177; element(t229690, get(x_89193, NM(154), SITE(147977))); }), NM(1880), SITE(147978)); Jpow(num(t229692), num(({ const Value t229691 = get(x_89193, NM(192), SITE(147979)); !t229691.none() ? t229691 : Value(1.0); }))); }))) : m3_89192);
}
// title 140698
Value w16013(const Call& c) { (void)c;      
return TX(13876);
}
// function 143702
Value w16446(const Call& c) { (void)c;   const Value c2_90248 = c.fn->held_()[0];  Value p_90249 = c[0]; 
return ({ const Value t233167 = p_90249; ({ const Value t233168[] = {Value(0.19), Value(0.19), Value(function(w16447, "", 1, {c2_90248}, 2))}; invoke(t233167, NM(404), SITE(151361), t233168, uint32_t(3)); }); });
}
// function 143950
Value w16494(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90383 = c.fn->held_()[0]; const Value i_90382 = c.fn->held_()[1]; const Value w_90381 = c.fn->held_()[2]; const Value paper2_90345 = c.fn->held_()[3];  Value p2_90384 = c[0]; 
(void)({ const Value t233526 = get(p2_90384, NM(0), SITE(151725)); invoke(t233526, NM(132), SITE(151726), nullptr, uint32_t(0)); });
{ double q2_90385 = 0.0;
for (; (q2_90385 <= 22.0); (q2_90385 = (q2_90385 + 1.0))) {
{
double e_90386 = ({ double t233528 = (q2_90385 / 22.0); (t233528 * num(G.TAU67_4399)); }); double m3_90387 = (num(r_90383) * ({ double t233529 = (1.0 + (0.022 * std::sin(num(add(Value((q2_90385 * 5.1)), i_90382))))); (t233529 + (truthy(double(i32(q2_90385) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t233530 = get(p2_90384, NM(0), SITE(151727)); ({ const Value t233531[] = {Value((std::cos(e_90386) * m3_90387)), Value(Jmax(((-num(get(w_90381, NM(97), SITE(151728)))) + 0.004), (std::sin(e_90386) * m3_90387)))}; invoke(t233530, NM(138), SITE(151729), t233531, uint32_t(2)); }); });
}
} }
(void)({ const Value t233532 = get(p2_90384, NM(0), SITE(151730)); invoke(t233532, NM(137), SITE(151731), nullptr, uint32_t(0)); });
(void)({ Value t233536 = get(p2_90384, NM(0), SITE(151733)); ({ const Value t233535 = ({ const Value t233533 = p2_90384; ({ Arr* t233534 = array(5); t233534->push(Value((-num(r_90383)))); t233534->push(r_90383); t233534->push(r_90383); t233534->push(Value((-num(r_90383)))); spread(t233534, (truthy(paper2_90345) ? listed({listed({Value(0.0), TX(14619)}), listed({Value(0.35), TX(197)}), listed({Value(1.0), TX(14620)})}) : listed({listed({Value(0.0), TX(5350)}), listed({Value(0.6), TX(4193)}), listed({Value(1.0), TX(1538)})}))); const Value t233534r = invoke(t233533, NM(192), SITE(151732), t233534->a, uint32_t(t233534->n)); keep(t233534); t233534r; }); }); set(t233536, NM(49), t233535, SITE(151734)); t233535; }); });
(void)({ const Value t233537 = get(p2_90384, NM(0), SITE(151735)); invoke(t233537, NM(134), SITE(151736), nullptr, uint32_t(0)); });
(void)({ const Value t233538 = p2_90384; ({ const Value t233539[] = {Value(1.0), Value(0.008)}; invoke(t233538, NM(196), SITE(151737), t233539, uint32_t(2)); }); });
{ double q2_90388 = 0.0;
for (; (q2_90388 < 7.0); (q2_90388 = (q2_90388 + 1.0))) {
{
Value e_90389 = add(Value((q2_90388 * 0.9)), i_90382);
(void)({ const Value t233541 = p2_90384; ({ const Value t233542[] = {listed({listed({Value(((std::cos(num(e_90389)) * num(r_90383)) * 0.25)), Value(((std::sin(num(e_90389)) * num(r_90383)) * 0.25))}), listed({Value(((std::cos(num(add(e_90389, Value(0.25)))) * num(r_90383)) * 0.82)), Value(((std::sin(num(add(e_90389, Value(0.25)))) * num(r_90383)) * 0.82))})}), (truthy(paper2_90345) ? TX(14621) : TX(14622)), Value(0.009)}; invoke(t233541, NM(156), SITE(151738), t233542, uint32_t(3)); }); });
}
} }
return undefined;
}
// go 144322
Value w16543(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90520 = c[0]; Value t233831 = c[1]; if (t233831.undef()) t233831 = Value(1.15); Value v_90521 = t233831; Value t233832 = c[2]; if (t233832.undef()) t233832 = Value(object()); Value o_90522 = t233832; 
if ((std::fabs((num(x_90520) - num(get(self, NM(0), SITE(152021))))) > 0.03)) {
{
(void)({ const Value t233833 = get(self, NM(107), SITE(152022)); ({ const Value t233834[] = {listed({get(self, NM(93), SITE(152023)), get(self, NM(0), SITE(152024)), TX(48), o_90522})}; invoke(t233833, NM(5), SITE(152025), t233834, uint32_t(1)); }); });
(void)({ const Value t233835 = self; const Value t233837 = get(t233835, NM(93), SITE(152026)); const Value t233838 = add(t233837, Value((std::fabs((num(x_90520) - num(get(self, NM(0), SITE(152027))))) / num(v_90521)))); set(t233835, NM(93), t233838, SITE(152028)); t233838; });
(void)({ const Value t233839 = (truthy(get(o_90522, NM(508), SITE(152031))) ? get(self, NM(85), SITE(152029)) : Value(Jsign((num(x_90520) - num(get(self, NM(0), SITE(152030))))))); set(self, NM(85), t233839, SITE(152032)); t233839; });
(void)({ const Value t233840 = x_90520; set(self, NM(0), t233840, SITE(152033)); t233840; });
}
}
return self;
}
// host 144372
Value w16567(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4447;
}
// kettle 144374
Value w16569(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4466;
}
// mixc10 145058
Value w16636(const Call& c) { (void)c;     Value a2_90698 = c[0]; Value b_90699 = c[1]; Value u_90700 = c[2]; 
return ({ const Value t234320 = a2_90698; ({ const Value t234321[] = {Value(function(w16637, "", 2, {b_90699, u_90700}, 2))}; invoke(t234320, NM(41), SITE(152296), t234321, uint32_t(1)); }); });
}
// function 145187
Value w16663(const Call& c) { (void)c;     Value c2_90763 = c[0]; 
if (!equal(get(get(c2_90763, NM(81), SITE(152429)), NM(2071), SITE(152430)), TX(3663))) {
return undefined;
}
(void)({ const Value t234463 = c2_90763; ({ const Value t234464[] = {TX(3663), Value(function(w16664, "", 1, {c2_90763}, 2))}; invoke(t234463, NM(2073), SITE(152431), t234464, uint32_t(2)); }); });
return undefined;
}
// at 145466
Value w16710(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90902 = c.fn->held_()[0]; const Value t0_90903 = c.fn->held_()[1]; const Value P14_90901 = c.fn->held_()[2];  Value t_90904 = c[0]; 
return made(SHAPE(2344), {({ const Value t234768 = w_90902; ({ const Value t234769[] = {t_90904}; invoke(t234768, NM(6), SITE(152679), t234769, uint32_t(1)); }); }), made(SHAPE(2339), {({ const Value t234772 = ({ const Value t234770[] = {t_90904, Value(0.4), Value(4.4)}; call(G.on4_4446, undefined, t234770, uint32_t(3)); }); truthy(t234772) ? t234772 : ({ const Value t234771[] = {t_90904, add(t0_90903, Value(2.8)), add(t0_90903, Value(4.2))}; call(G.on4_4446, undefined, t234771, uint32_t(3)); }); })}), (truthy(({ const Value t234773[] = {t_90904, t0_90903, add(t0_90903, Value(2.6))}; call(G.on4_4446, undefined, t234773, uint32_t(3)); })) ? listed({Value(function(w16711, "", 1, {P14_90901}, 2))}) : Value(array()))});
}
// at 145508
Value w16724(const Call& c) { (void)c;   const Value w_90929 = c.fn->held_()[0]; const Value t0_90930 = c.fn->held_()[1]; const Value t1_90933 = c.fn->held_()[2];  Value t_90936 = c[0]; 
Value m3_90937 = ({ const Value t234862 = w_90929; ({ const Value t234863[] = {t_90936}; invoke(t234862, NM(6), SITE(152750), t234863, uint32_t(1)); }); });
return made(SHAPE(2347), {m3_90937, (truthy(({ const Value t234867 = ({ const Value t234865 = ({ const Value t234864 = m3_90937; !truthy(t234864) ? t234864 : Value(less(t_90936, t0_90930, 1)); }); !truthy(t234865) ? t234865 : Value(less(t_90936, t1_90933, 0)); }); !truthy(t234867) ? t234867 : Value(({ Value t234866 = get(m3_90937, NM(79), SITE(152751)); equal(t234866, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w16725, "", 1, {m3_90937, t_90936, t0_90930, t1_90933}, 2))}) : Value(array()))});
}
// cold2 146236
Value w16846(const Call& c) { Globals& G = *now_; (void)c;     Value p_91124 = c[0]; Value t_91125 = c[1]; Value t235387 = c[2]; if (t235387.undef()) t235387 = Value(object()); Value s2_91126 = t235387; 
(void)({ const Value t235388 = p_91124; ({ const Value t235389[] = {Value(0.28), Value(0.34), Value(0.5)}; invoke(t235388, NM(281), SITE(153185), t235389, uint32_t(3)); }); });
(void)({ const Value t235390 = p_91124; ({ const Value t235391[] = {Value(0.0), Value(0.03), Value(0.55), Value(1.21), ({ const Value t235392 = p_91124; ({ const Value t235393[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), listed({Value(0.0), TX(14832)}), listed({Value(0.35), TX(14833)}), listed({Value(1.0), TX(14834)})}; invoke(t235392, NM(192), SITE(153186), t235393, uint32_t(7)); }); }), Value(1.0), Value(0.035)}; invoke(t235390, NM(97), SITE(153187), t235391, uint32_t(7)); }); });
(void)({ const Value t235394 = p_91124; ({ const Value t235395[] = {listed({listed({Value(0.01), Value(0.86)}), listed({Value(0.54), Value(0.86)})}), G.INK13_4532, Value(0.01)}; invoke(t235394, NM(156), SITE(153188), t235395, uint32_t(3)); }); });
for (Walk t235396(listed({Value(0.62), Value(0.92)})); t235396.next();) { Value y_91127 = t235396.now();
(void)({ const Value t235397 = p_91124; ({ const Value t235398[] = {Value(0.05), y_91127, Value(0.025), Value(0.16), TX(3944), Value(1.0), Value(0.01)}; invoke(t235397, NM(97), SITE(153189), t235398, uint32_t(7)); }); });
}
if (truthy(get(s2_91126, NM(425), SITE(153190)))) {
{
(void)({ const Value t235399 = p_91124; ({ const Value t235400[] = {Value(0.03), Value(0.06), Value(0.49), Value(0.78), TX(14835), Value(1.0), Value(0.01)}; invoke(t235399, NM(97), SITE(153191), t235400, uint32_t(7)); }); });
(void)({ const Value t235401 = p_91124; ({ const Value t235402[] = {Value(0.27), Value(0.45), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t235401, NM(280), SITE(153192), t235402, uint32_t(5)); }); });
for (Walk t235403(listed({Value(0.3), Value(0.55)})); t235403.next();) { Value y_91128 = t235403.now();
(void)({ const Value t235404 = p_91124; ({ const Value t235405[] = {listed({listed({Value(0.04), y_91128}), listed({Value(0.51), y_91128})}), TX(3757), Value(0.008)}; invoke(t235404, NM(156), SITE(153193), t235405, uint32_t(3)); }); });
}
(void)({ const Value t235406 = p_91124; ({ const Value t235407[] = {Value(0.1), Value(0.3), Value(0.06), Value(0.16), TX(3535)}; invoke(t235406, NM(97), SITE(153194), t235407, uint32_t(5)); }); });
(void)({ const Value t235408 = p_91124; ({ const Value t235409[] = {Value(0.2), Value(0.3), Value(0.05), Value(0.12), TX(14836)}; invoke(t235408, NM(97), SITE(153195), t235409, uint32_t(5)); }); });
(void)({ const Value t235410 = p_91124; ({ const Value t235411[] = {Value(0.36), Value(0.55), Value(function(w16847, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t235410, NM(404), SITE(153196), t235411, uint32_t(5)); }); });
(void)({ const Value t235412 = p_91124; ({ const Value t235413[] = {Value(0.12), Value(0.55), Value(0.13), Value(0.07), TX(3891)}; invoke(t235412, NM(97), SITE(153197), t235413, uint32_t(5)); }); });
(void)({ const Value t235414 = p_91124; ({ const Value t235415[] = {Value((-0.045)), Value(0.05), Value(0.05), Value(0.8), TX(14837), Value(1.0), Value(0.01)}; invoke(t235414, NM(97), SITE(153198), t235415, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t235416 = p_91124; ({ const Value t235417[] = {Value(0.12), Value(0.56), Value(0.3), Value(0.22), TX(4044), TX(3479), Value(0.0), Value(0.004)}; invoke(t235416, NM(97), SITE(153199), t235417, uint32_t(8)); }); });
(void)({ const Value t235418 = listed({TX(14838), TX(7697), TX(14839), TX(14840)}); ({ const Value t235419[] = {Value(function(w16848, "", 2, {p_91124}, 2))}; invoke(t235418, NM(12), SITE(153200), t235419, uint32_t(1)); }); });
(void)({ const Value t235420 = p_91124; ({ const Value t235421[] = {listed({listed({Value(0.14), Value(0.745)}), listed({Value(0.21), Value(0.745)})}), TX(3959), Value(0.005)}; invoke(t235420, NM(156), SITE(153201), t235421, uint32_t(3)); }); });
(void)({ const Value t235422 = p_91124; ({ const Value t235423[] = {Value(0.27), Value(0.775), Value(0.014), TX(3609)}; invoke(t235422, NM(80), SITE(153202), t235423, uint32_t(4)); }); });
(void)({ const Value t235424 = listed({listed({TX(2505), Value(0.36), Value(1.12), TX(2393)}), listed({TX(3609), Value(0.3), Value(1.06), TX(4775)}), listed({TX(3950), Value(0.42), Value(1.02), TX(1380)})}); ({ const Value t235425[] = {Value(function(w16849, "", 1, {p_91124}, 2))}; invoke(t235424, NM(12), SITE(153203), t235425, uint32_t(1)); }); });
(void)({ const Value t235426 = p_91124; ({ const Value t235427[] = {Value(0.1), Value(0.22), Value(0.16), Value(0.11), TX(14841), TX(3891), Value(0.0), Value(0.012)}; invoke(t235426, NM(97), SITE(153204), t235427, uint32_t(8)); }); });
(void)({ const Value t235428 = p_91124; ({ const Value t235429[] = {Value(15.0), Value(0.15), Value(0.235), Value(0.024), made(SHAPE(792), {Value(1.0)})}; invoke(t235428, NM(898), SITE(153205), t235429, uint32_t(5)); }); });
(void)({ const Value t235430 = p_91124; ({ const Value t235431[] = {Value(0.18), Value(0.335), Value(0.012), TX(14842)}; invoke(t235430, NM(80), SITE(153206), t235431, uint32_t(4)); }); });
return undefined;
}
// function 146717
Value w16874(const Call& c) { (void)c;   const Value d_91187 = c.fn->held_()[0];  Value p3_91206 = c[0]; 
(void)({ const Value t235711 = p3_91206; ({ const Value t235712[] = {TX(14897), f16869(listed({Value(110.0), Value(100.0), Value(54.0)}), d_91187)}; invoke(t235711, NM(755), SITE(153346), t235712, uint32_t(2)); }); });
(void)({ const Value t235713 = p3_91206; ({ const Value t235714[] = {Value(0.064), Value(0.015), Value(0.014), f16869(listed({Value(140.0), Value(140.0), Value(90.0)}), d_91187), Value(0.0)}; invoke(t235713, NM(80), SITE(153347), t235714, uint32_t(5)); }); });
(void)({ const Value t235715 = p3_91206; ({ const Value t235716[] = {TX(2509), Value(0.0), Value(0.008), Value(0.035), TX(3891)}; invoke(t235715, NM(93), SITE(153348), t235716, uint32_t(5)); }); });
return undefined;
}
// function 146737
Value w16878(const Call& c) { (void)c;   const Value f3_91215 = c.fn->held_()[0];  Value c2_91216 = c[0]; 
if (truthy(get(get(c2_91216, NM(601), SITE(153351)), NM(892), SITE(153352)))) {
(void)({ const Value t235720[] = {c2_91216}; call(f3_91215, undefined, t235720, uint32_t(1)); });
}
return undefined;
}
// function 146828
Value w16907(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91274 = c[0]; 
Value q2_91275 = get(get(get(c2_91274, NM(601), SITE(153508)), NM(6), SITE(153509)), NM(3688), SITE(153510));
if (!truthy(q2_91275)) {
return undefined;
}
(void)({ const Value t235866 = get(c2_91274, NM(571), SITE(153511)); ({ const Value t235867[] = {({ const Value t235868 = c2_91274; ({ const Value t235869[] = {add(get(q2_91275, NM(0), SITE(153512)), Value(1.28))}; invoke(t235868, NM(76), SITE(153513), t235869, uint32_t(1)); }); }), Value(({ Value t235871 = get(get(c2_91274, NM(2067), SITE(153514)), NM(799), SITE(153515)); (num(t235871) - ({ double t235870 = (G.HIGH7_4538 - 0.02); (t235870 * num(get(get(c2_91274, NM(2067), SITE(153516)), NM(107), SITE(153517)))); })); })), Value(function(w16908, "", 1, {c2_91274}, 2))}; invoke(t235866, NM(6), SITE(153518), t235867, uint32_t(3)); }); });
return undefined;
}
// function 147019
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91350 = c[0]; 
const Value t236081 = c2_91350; needObject(t236081); Value P14_91351 = get(t236081, NM(601), SITE(153665)); Value w_91352 = ({ const Value t236082[] = {TX(2704), get(P14_91351, NM(420), SITE(153666))}; construct(G.Way2_4423, t236082, uint32_t(2)); });
(void)({ const Value t236097 = ({ const Value t236095 = ({ const Value t236093 = ({ const Value t236091 = ({ const Value t236089 = ({ const Value t236087 = ({ const Value t236085 = ({ const Value t236083 = w_91352; ({ const Value t236084[] = {Value(1.0)}; invoke(t236083, NM(613), SITE(153667), t236084, uint32_t(1)); }); }); ({ const Value t236086[] = {TX(906), Value(3.4), made(SHAPE(95), {TX(4029), TX(3781)})}; invoke(t236085, NM(890), SITE(153668), t236086, uint32_t(3)); }); }); ({ const Value t236088[] = {TX(969), Value(1.6)}; invoke(t236087, NM(890), SITE(153669), t236088, uint32_t(2)); }); }); ({ const Value t236090[] = {TX(906), Value(2.6), made(SHAPE(2368), {TX(4029), TX(3781), made(SHAPE(819), {Value(0.6)})})}; invoke(t236089, NM(890), SITE(153670), t236090, uint32_t(3)); }); }); ({ const Value t236092[] = {TX(907), Value(1.4)}; invoke(t236091, NM(890), SITE(153671), t236092, uint32_t(2)); }); }); ({ const Value t236094[] = {TX(906), Value(2.4), made(SHAPE(95), {TX(4029), TX(3781)})}; invoke(t236093, NM(890), SITE(153672), t236094, uint32_t(3)); }); }); ({ const Value t236096[] = {TX(797), Value(1.4)}; invoke(t236095, NM(890), SITE(153673), t236096, uint32_t(2)); }); }); invoke(t236097, NM(82), SITE(153674), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91352, NM(93), SITE(153675)), Value(array()), Value(array()), Value(function(w16934, "at", 1, {w_91352, P14_91351}, 2))});
}
// view 147647
Value w17051(const Call& c) { Globals& G = *now_; (void)c;   const double a2_91671 = num(c.fn->held_()[0]);  Value t_91677 = c[0]; 
return listed({Value((a2_91671 + 0.9)), Value(1.15), ({ const Value t237037[] = {Value(1.35), Value(1.6), ({ const Value t237038[] = {t_91677, Value(0.0), Value(5.0)}; call(G.S19_4582, undefined, t237038, uint32_t(3)); })}; call(G.mix25_4577, undefined, t237037, uint32_t(3)); })});
}
// function 149212
Value w17163(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91950 = c[0]; 
Value w_91951 = ({ const Value t237481[] = {TX(2708), get(get(c2_91950, NM(601), SITE(154527)), NM(420), SITE(154528))}; construct(G.Way2_4423, t237481, uint32_t(2)); });
(void)({ const Value t237488 = ({ const Value t237486 = ({ const Value t237484 = ({ const Value t237482 = w_91951; ({ const Value t237483[] = {Value(1.0)}; invoke(t237482, NM(613), SITE(154529), t237483, uint32_t(1)); }); }); ({ const Value t237485[] = {TX(716), Value(6.4), made(SHAPE(92), {TX(46)})}; invoke(t237484, NM(890), SITE(154530), t237485, uint32_t(3)); }); }); ({ const Value t237487[] = {TX(773), Value(1.6)}; invoke(t237486, NM(890), SITE(154531), t237487, uint32_t(2)); }); }); invoke(t237488, NM(82), SITE(154532), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91951, NM(93), SITE(154533)), listed({listed({Value(1.2), TX(2708), TX(46)})}), Value(array()), Value(function(w17164, "at", 1, {w_91951}, 2))});
}
// function 149271
Value w17182(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92002 = c[0]; 
const Value t237607 = c2_92002; needObject(t237607); Value P14_92003 = get(t237607, NM(601), SITE(154640)); Value G14_92004 = get(t237607, NM(398), SITE(154641)); double d_92005 = (truthy(get(G14_92004, NM(525), SITE(154642))) ? (-1.0) : 1.0); double x_92006 = (truthy(get(G14_92004, NM(525), SITE(154647))) ? ({ double t237608 = (num(get(G14_92004, NM(1805), SITE(154643))) - 0.55); Jmax(t237608, num(get(P14_92003, NM(420), SITE(154644)))); }) : ({ double t237609 = (num(get(G14_92004, NM(507), SITE(154645))) - 0.15); Jmin(t237609, num(add(get(G14_92004, NM(1805), SITE(154646)), Value(0.62)))); })); Value w_92007 = ({ const Value t237610[] = {TX(2708), get(P14_92003, NM(420), SITE(154648))}; construct(G.Way2_4423, t237610, uint32_t(2)); });
(void)({ const Value t237613 = ({ const Value t237611 = w_92007; ({ const Value t237612[] = {Value(x_92006)}; invoke(t237611, NM(886), SITE(154649), t237612, uint32_t(1)); }); }); ({ const Value t237614[] = {Value((-d_92005))}; invoke(t237613, NM(613), SITE(154650), t237614, uint32_t(1)); }); });
Value t0_92008 = get(w_92007, NM(93), SITE(154651));
(void)({ const Value t237623 = ({ const Value t237621 = ({ const Value t237619 = ({ const Value t237617 = ({ const Value t237615 = w_92007; ({ const Value t237616[] = {TX(1091), Value(2.6), made(SHAPE(795), {made(SHAPE(891), {Value(0.62)})})}; invoke(t237615, NM(890), SITE(154652), t237616, uint32_t(3)); }); }); ({ const Value t237618[] = {TX(907), Value(1.8), made(SHAPE(795), {made(SHAPE(891), {Value(0.1)})})}; invoke(t237617, NM(890), SITE(154653), t237618, uint32_t(3)); }); }); ({ const Value t237620[] = {TX(969), Value(1.8)}; invoke(t237619, NM(890), SITE(154654), t237620, uint32_t(2)); }); }); ({ const Value t237622[] = {get(P14_92003, NM(420), SITE(154655))}; invoke(t237621, NM(886), SITE(154656), t237622, uint32_t(1)); }); }); invoke(t237623, NM(82), SITE(154657), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92007, NM(93), SITE(154658)), listed({listed({add(t0_92008, Value(2.9)), TX(2708), TX(15079)})}), listed({listed({add(t0_92008, Value(2.7)), TX(3650), Value(0.0), Value(0.6)})}), Value(function(w17183, "at", 1, {w_92007, t0_92008}, 2))});
}
// function 149503
Value w17256(const Call& c) { (void)c;     Value c2_92207 = c[0]; 
return Value(!looseEqual(get(c2_92207, NM(431), SITE(155057)), null));
}
// function 149505
Value w17258(const Call& c) { (void)c;      
return Value(1.0);
}
// function 150499
Value w17385(const Call& c) { Globals& G = *now_; (void)c;   const Value l_92528 = c.fn->held_()[0]; const Value V3_92527 = c.fn->held_()[1];  Value m3_92533 = c[0]; Value n3_92534 = c[1]; 
return ({ const Value t239389 = l_92528; ({ const Value t239390[] = {made(SHAPE(2342), {add(TX(1971), n3_92534), ({ const Value t239391 = V3_92527; ({ const Value t239392[] = {Value((num(m3_92533) - 0.6))}; invoke(t239391, NM(76), SITE(156273), t239392, uint32_t(1)); }); }), Value(({ Value t239394 = get(V3_92527, NM(799), SITE(156274)); (num(t239394) - ({ double t239393 = (G.HIGH4_4389 - 0.25); (t239393 * num(get(V3_92527, NM(107), SITE(156275)))); })); })), Value((1.2 * num(get(V3_92527, NM(107), SITE(156276))))), Value((0.25 * num(get(V3_92527, NM(107), SITE(156277)))))})}; invoke(t239389, NM(5), SITE(156278), t239390, uint32_t(1)); }); });
}
// layout 150560
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_92560 = c[0]; Value h4_92561 = c[1]; 
if (truthy(({ const Value t239491 = ({ const Value t239490 = get(self, NM(418), SITE(156364)); !truthy(t239490) ? t239490 : Value(equal(get(self, NM(800), SITE(156365)), w_92560)); }); !truthy(t239491) ? t239491 : Value(equal(get(self, NM(3720), SITE(156366)), h4_92561)); }))) {
return undefined;
}
(void)({ const Value t239492 = w_92560; set(self, NM(800), t239492, SITE(156367)); t239492; });
(void)({ const Value t239493 = h4_92561; set(self, NM(3720), t239493, SITE(156368)); t239493; });
(void)({ const Value t239494 = Value(object()); set(self, NM(3712), t239494, SITE(156369)); t239494; });
(void)({ const Value t239495 = global(NM(2), SITE(156370)); ({ const Value t239496[] = {get(self, NM(1305), SITE(156371)), made(SHAPE(515), {w_92560, h4_92561})}; invoke(t239495, NM(400), SITE(156372), t239496, uint32_t(2)); }); });
if (equal(get(get(self, NM(1305), SITE(156373)), NM(74), SITE(156374)), Value(1.0))) {
(void)({ const Value t239497 = global(NM(2), SITE(156375)); ({ const Value t239498[] = {get(self, NM(1305), SITE(156376)), made(SHAPE(70), {Value((num(w_92560) / 2.0)), Value((num(h4_92561) / 2.0))})}; invoke(t239497, NM(400), SITE(156377), t239498, uint32_t(2)); }); });
}
Value i_92562 = get(get(self, NM(524), SITE(156378)), NM(78), SITE(156379)); Value A3_92563 = element(G.ART_1119, i_92562);
if (equal(get(self, NM(392), SITE(156380)), TX(2710))) {
{
(void)({ const Value t239499 = get(self, NM(1546), SITE(156381)); ({ const Value t239500[] = {i_92562, ({ const Value t239501 = get(get(self, NM(524), SITE(156382)), NM(3180), SITE(156383)); truthy(t239501) ? t239501 : Value(object()); }), w_92560, h4_92561}; invoke(t239499, NM(421), SITE(156384), t239500, uint32_t(4)); }); });
(void)({ const Value t239502 = get(self, NM(1546), SITE(156385)); ({ const Value t239503[] = {({ const Value t239505 = self; Value t239504 = get(t239505, NM(319), SITE(156386)); if (!truthy(t239504)) { t239504 = ({ const Value t239508 = ({ const Value t239506 = global(NM(30), SITE(156388)); ({ const Value t239507[] = {TX(303)}; invoke(t239506, NM(591), SITE(156389), t239507, uint32_t(1)); }); }); ({ const Value t239509[] = {TX(304)}; invoke(t239508, NM(592), SITE(156390), t239509, uint32_t(1)); }); }); set(t239505, NM(319), t239504, SITE(156387)); } t239504; }), w_92560, h4_92561}; invoke(t239502, NM(392), SITE(156391), t239503, uint32_t(3)); }); });
Value v_92574 = get(get(self, NM(1546), SITE(156392)), NM(141), SITE(156393));
(void)({ const Value t239510 = made(SHAPE(2431), {get(v_92574, NM(76), SITE(156394)), get(v_92574, NM(33), SITE(156395)), get(v_92574, NM(107), SITE(156396)), w_92560, h4_92561, get(get(self, NM(1546), SITE(156397)), NM(799), SITE(156398)), get(get(self, NM(1546), SITE(156399)), NM(508), SITE(156400)), get(get(self, NM(1546), SITE(156401)), NM(1027), SITE(156402))}); set(self, NM(2067), t239510, SITE(156403)); t239510; });
(void)({ const Value t239512 = ({ Value t239511 = get(self, NM(2067), SITE(156404)); f4690(i_92562, t239511, get(self, NM(1546), SITE(156405))); }); set(self, NM(418), t239512, SITE(156406)); t239512; });
(void)({ Value t239514 = get(self, NM(418), SITE(156408)); ({ const Value t239513 = add(get(A3_92563, NM(507), SITE(156407)), Value(0.4)); set(t239514, NM(3695), t239513, SITE(156409)); t239513; }); });
(void)({ Value t239516 = get(self, NM(2067), SITE(156411)); ({ const double t239515 = (num(get(v_92574, NM(107), SITE(156410))) * 0.1); set(t239516, NM(423), Value(t239515), SITE(156412)); t239515; }); });
return undefined;
}
}
Value R3_92564 = ({ const Value t239518 = ({ Value t239517 = G.PLACE3_4623; element(t239517, get(self, NM(392), SITE(156413))); }); truthy(t239518) ? t239518 : G.shoprudy_exports_4376; }); Value D9_92565 = ({ const Value t239519 = get(R3_92564, NM(3721), SITE(156414)); truthy(t239519) ? t239519 : listed({Value(1.72), Value(2.36), Value(G.TOP8_4710)}); }); double c2_92566 = (num(({ Value t239520 = get(A3_92563, NM(509), SITE(156415)); add(t239520, get(A3_92563, NM(507), SITE(156416))); })) / 2.0); double half5_92567 = Jmax(1.95, (num(lengthOf(A3_92563, SITE(156417))) / 2.0)); Value need3_92568 = ({ Value t239521 = add(Value(((2.0 * half5_92567) + 0.42)), element(D9_92565, 0.0)); add(t239521, element(D9_92565, 1.0)); }); double k_92569 = ({ double t239522 = (num(w_92560) / num(need3_92568)); Jmin(t239522, (num(h4_92561) / num(element(D9_92565, 2.0)))); }); double y_92570 = Jround((num(h4_92561) - ({ double t239523 = (num(get(R3_92564, NM(3722), SITE(156418))) * k_92569); Jmin(t239523, (num(h4_92561) * 0.36)); }))); double wide4_92571 = ((num(w_92560) / k_92569) - num(need3_92568)); double l_92572 = (((c2_92566 - half5_92567) - 0.22) - num(element(D9_92565, 0.0))); double cx_92573 = (((Jmin(0.5, 0.36) * wide4_92571) * k_92569) - (l_92572 * k_92569));
(void)({ const Value t239524 = made(SHAPE(2432), {Value(function(w17399, "X", 1, {Value(cx_92573), Value(k_92569)}, 2)), Value(y_92570), Value(k_92569), w_92560, h4_92561, Value((y_92570 - (0.42 * k_92569))), Value((y_92570 - (0.42 * k_92569))), Value(cx_92573), Value((0.2 * k_92569))}); set(self, NM(2067), t239524, SITE(156419)); t239524; });
(void)({ const Value t239527 = ({ const Value t239525 = R3_92564; ({ const Value t239526[] = {i_92562, Value(wide4_92571), get(self, NM(398), SITE(156420)), get(self, NM(524), SITE(156421))}; invoke(t239525, NM(418), SITE(156422), t239526, uint32_t(4)); }); }); set(self, NM(418), t239527, SITE(156423)); t239527; });
(void)({ const double t239528 = ((-cx_92573) / k_92569); set(get(self, NM(418), SITE(156424)), NM(37), Value(t239528), SITE(156425)); t239528; });
(void)({ Value t239530 = get(self, NM(418), SITE(156426)); ({ const double t239529 = ((num(w_92560) - cx_92573) / k_92569); set(t239530, NM(264), Value(t239529), SITE(156427)); t239529; }); });
(void)({ const Value t239532 = get(self, NM(418), SITE(156430)); Value t239531 = get(t239532, NM(420), SITE(156428)); if (t239531.none()) { t239531 = Value((num(get(get(self, NM(418), SITE(156431)), NM(156), SITE(156432))) - 0.34)); set(t239532, NM(420), t239531, SITE(156429)); } t239531; });
return undefined;
}
// function 150685
Value w17417(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92657 = c[0]; 
for (Walk t239908(get(G14_92605, NM(2039), SITE(156767))); t239908.next();) { Value m3_92658 = t239908.now();
(void)({ const Value t239909 = p2_92657; ({ const Value t239910[] = {m3_92658, Value(0.0), Value(function(w17418, "", 1, {Value(up6_92613), G14_92605}, 2))}; invoke(t239909, NM(404), SITE(156768), t239910, uint32_t(3)); }); });
}
return undefined;
}
// function 150956
Value w17475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_92806 = c.fn->held_()[0];  Value r_92807 = c[0]; 
return glue({TX(15164), r_92807, TX(13407), Value(equal(r_92807, now3_92806)), TX(13425), (truthy(({ const Value t240300 = get(self, NM(945), SITE(157177)); !truthy(t240300) ? t240300 : Value(!equal(r_92807, get(self, NM(945), SITE(157178)))); })) ? TX(13426) : TX(26)), TX(15165), element(G.ROOM12_4711, r_92807), TX(4410), element(G.SHORT2_4712, r_92807), TX(4448)});
}
// leave 151018
Value w17493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(331), SITE(157304)), NM(167), SITE(157305)), null)) {
(void)({ Value t240442; t240442 = ({ const Value t240443 = get(self, NM(3285), SITE(157306)); const Value t240444 = get(t240443, NM(1971), SITE(157307)); if (t240444.none()) goto L240441; call(t240444, t240443, nullptr, uint32_t(0)); }); L240441: t240442; });
}
if (truthy(get(get(self, NM(331), SITE(157308)), NM(304), SITE(157309)))) {
(void)({ const Value t240445 = get(self, NM(331), SITE(157310)); invoke(t240445, NM(1600), SITE(157311), nullptr, uint32_t(0)); });
}
(void)({ const Value t240446 = null; set(get(self, NM(331), SITE(157312)), NM(167), t240446, SITE(157313)); t240446; });
(void)({ const Value t240447 = get(self, NM(870), SITE(157314)); invoke(t240447, NM(3705), SITE(157315), nullptr, uint32_t(0)); });
return undefined;
}
// see2 151243
Value w17532(const Call& c) { (void)c;     Value G14_92967 = c[0]; Value m3_92968 = c[1]; Value t_92969 = c[2]; Value u_92970 = c[3]; 
return made(SHAPE(2451), {listed({Value(function(w17533, "", 1, {G14_92967, m3_92968, u_92970}, 2))}), listed({Value(function(w17534, "", 1, {G14_92967, m3_92968, t_92969}, 2))})});
}
// play 151564
Value w17575(const Call& c) { (void)c;   const Value d_93063 = c.fn->held_()[0];  Value c2_93066 = c[0]; 
return f5321(c2_93066, d_93063);
}
// function 152107
Value w17652(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_93349 = num(c.fn->held_()[0]); const Value car3_93345 = c.fn->held_()[1]; const double door4_93351 = num(c.fn->held_()[2]); const bool sat_93352 = truthy(c.fn->held_()[3]); const Value c2_93341 = c.fn->held_()[4];  Value x_93353 = c[0]; Value k_93354 = c[1]; 
double f3_93355 = Jmax(1.0, (52.0 / num(k_93354))); double K_93356 = (num(k_93354) * f3_93355);
(void)({ const Value t241570 = x_93353; ({ const Value t241571[] = {Value(0.0), Value(((-jolt_93349) * num(k_93354)))}; invoke(t241570, NM(153), SITE(158063), t241571, uint32_t(2)); }); });
(void)({ const Value t241572 = x_93353; ({ const Value t241573[] = {Value((1.0 / f3_93355)), Value((1.0 / f3_93355))}; invoke(t241572, NM(128), SITE(158064), t241573, uint32_t(2)); }); });
(void)({ const Value t241574 = car3_93345; ({ const Value t241575[] = {x_93353, made(SHAPE(2034), {Value(function(w17653, "X", 1, {Value(K_93356)}, 2)), Value(0.0), Value(K_93356), Value((60.0 * K_93356)), Value((12.0 * K_93356))}), made(SHAPE(2468), {({ const Value t241576[] = {Value(door4_93351)}; call(G.clamp45_4777, undefined, t241576, uint32_t(1)); }), Value(sat_93352), get(c2_93341, NM(171), SITE(158065))})}; invoke(t241574, NM(271), SITE(158066), t241575, uint32_t(3)); }); });
return undefined;
}
// lit6 152154
double f17656(double a2_93375, Value y_93376) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_93375 - 0.7), 2.0) / 14.0) + (Jpow((num(y_93376) - 1.4), 2.0) / 7.0))))));
}
// show 152654
Value w17730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93638 = c[0]; 
Value s2_93639 = get(self, NM(1094), SITE(158583));
if (equal(get(s2_93639, NM(897), SITE(158584)), p_93638)) {
return undefined;
}
(void)({ const Value t242364 = (less(get(s2_93639, NM(557), SITE(158587)), Value(0.5), 1) ? get(s2_93639, NM(897), SITE(158585)) : get(s2_93639, NM(359), SITE(158586))); set(s2_93639, NM(359), t242364, SITE(158588)); t242364; });
(void)({ const Value t242365 = get(self, NM(3745), SITE(158589)); set(s2_93639, NM(3746), t242365, SITE(158590)); t242365; });
(void)({ const Value t242366 = p_93638; set(s2_93639, NM(897), t242366, SITE(158591)); t242366; });
(void)({ const double t242367 = (truthy(get(self, NM(497), SITE(158592))) ? 1.0 : 0.0); set(s2_93639, NM(557), Value(t242367), SITE(158593)); t242367; });
(void)({ const Value t242368 = null; set(self, NM(3745), t242368, SITE(158594)); t242368; });
return undefined;
}
// heap 153312
Value w17792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94006 = c[0]; 
const Value t243400 = self; needObject(t243400); Value L2_94007 = get(t243400, NM(190), SITE(159570)); Value w_94008 = get(t243400, NM(32), SITE(159571)); Value low9_94009 = get(t243400, NM(423), SITE(159572)); Value k_94010 = get(L2_94007, NM(107), SITE(159573));
if (truthy(low9_94009)) {
return listed({Value(({ double t243401 = (num(w_94008) / 2.0); (t243401 + (((num(s2_94006) - 2.0) * 0.168) * num(k_94010))); })), add(({ Value t243407 = ({ Value t243403 = get(L2_94007, NM(798), SITE(159574)); add(t243403, Value(({ double t243402 = (0.036 * num(k_94010)); (t243402 * G.F5_4837); }))); }); add(t243407, Value((0.5 * ({ double t243406 = ({ Value t243404 = get(L2_94007, NM(38), SITE(159575)); (num(t243404) - num(get(L2_94007, NM(798), SITE(159576)))); }); (t243406 - ({ double t243405 = (0.066 * num(k_94010)); (t243405 * G.F5_4837); })); })))); }), Value(4.0))});
}
bool back4_94011 = less(s2_94006, Value(3.0), 0);
return (back4_94011 ? listed({Value(({ double t243408 = (num(w_94008) * 0.585); (t243408 + (((num(s2_94006) - 1.0) * 0.16) * num(k_94010))); })), add(({ Value t243410 = get(L2_94007, NM(798), SITE(159577)); add(t243410, Value(({ double t243409 = (0.045 * num(k_94010)); (t243409 * G.F5_4837); }))); }), Value(6.0))}) : listed({Value(({ double t243411 = (num(w_94008) * 0.585); (t243411 + (((num(s2_94006) - 3.5) * 0.16) * num(k_94010))); })), ({ Value t243415 = add(({ Value t243413 = get(L2_94007, NM(798), SITE(159578)); add(t243413, Value(({ double t243412 = (0.045 * num(k_94010)); (t243412 * G.F5_4837); }))); }), Value(8.0)); add(t243415, Value(({ double t243414 = (0.078 * num(k_94010)); (t243414 * G.F5_4837); }))); })}));
}
// function 153360
Value w17806(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_94058 = c[0]; 
return ({ const Value t243502 = self; ({ const Value t243503[] = {p3_94058, Value(true)}; invoke(t243502, NM(451), SITE(159609), t243503, uint32_t(2)); }); });
}
// function 154259
Value w17933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_94543 = c.fn->held_()[0]; const Value lit6_94544 = c.fn->held_()[1];  Value p2_94545 = c[0]; 
if (!truthy(b_94543)) {
(void)({ const Value t244699 = p2_94545; ({ const Value t244700[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t244699, NM(281), SITE(160449), t244700, uint32_t(4)); }); });
}
(void)({ const Value t244701[] = {p2_94545, Value(0.215), made(SHAPE(246), {Value(toStr(get(get(self, NM(755), SITE(160450)), NM(2928), SITE(160451))))})}; call(G.trophy_4756, undefined, t244701, uint32_t(3)); });
if (less(lit6_94544, Value(0.02), 1)) {
(void)({ const Value t244702 = p2_94545; ({ const Value t244703[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_94544)))}; invoke(t244702, NM(280), SITE(160452), t244703, uint32_t(5)); }); });
}
return undefined;
}
// film 155207
Value w18083(const Call& c) { (void)c;     Value q2_95017 = c[0]; 
return made(SHAPE(2524), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4123), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1113), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1113), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4114), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18084, "back", 3, {}, 2)), Value(function(w18086, "live", 2, {}, 2))});
}
// function 155452
Value w18122(const Call& c) { (void)c;   const Value draw4_95112 = c.fn->held_()[0];  Value p3_95133 = c[0]; 
return ({ const Value t246258[] = {p3_95133}; call(draw4_95112, undefined, t246258, uint32_t(1)); });
}
// function 156183
Value w18285(const Call& c) { (void)c;     Value c2_95462 = c[0]; 
return get(c2_95462, NM(1852), SITE(162299));
}
// function 156212
Value w18295(const Call& c) { (void)c;   const Value b_95485 = c.fn->held_()[0];  const Value t247567 = listOf(c[0]); Value v_95486 = element(t247567, 0.0); Value n3_95487 = element(t247567, 1.0); 
return glue({TX(16075), v_95486, TX(4447), (equal(v_95486, b_95485) ? TX(2241) : TX(26)), TX(13407), Value(equal(v_95486, b_95485)), TX(4410), n3_95487, TX(4448)});
}
// cycMic 157426
Value w18476(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t248600 = G.S36_4984; ({ const double t248599 = Jmod(num(add(get(G.S36_4984, NM(692), SITE(163363)), Value(1.0))), 3.0); set(t248600, NM(692), Value(t248599), SITE(163364)); t248599; }); });
(void)({ const Value t248601 = G.store4_3941; ({ const Value t248602[] = {TX(975), get(G.S36_4984, NM(692), SITE(163365))}; invoke(t248601, NM(150), SITE(163366), t248602, uint32_t(2)); }); });
(void)f5385();
(void)f5422();
(void)call(G.showEar_5087, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157648
Value w18541(const Call& c) { (void)c;     const Value t248991 = listOf(c[0]); Value n3_95811 = element(t248991, 0.0); Value i_95812 = element(t248991, 1.0); 
return glue({TX(4402), n3_95811, TX(4405), ({ const Value t248998 = ({ const Value t248996 = ({ const Value t248994 = ({ const Value t248992 = listed({listed({TX(4518), i_95812, TX(1356)}), listed({TX(4519), i_95812, TX(4406)}), listed({TX(4516), add(i_95812, Value(1.0)), TX(1356)}), listed({TX(4517), add(i_95812, Value(1.0)), TX(4406)})}); ({ const Value t248993[] = {Value(function(w18542, "", 1, {}, 2))}; invoke(t248992, NM(41), SITE(163772), t248993, uint32_t(1)); }); }); ({ const Value t248995[] = {Value(function(w18543, "", 1, {}, 2))}; invoke(t248994, NM(4), SITE(163773), t248995, uint32_t(1)); }); }); ({ const Value t248997[] = {Value(function(w18544, "", 1, {}, 2))}; invoke(t248996, NM(41), SITE(163774), t248997, uint32_t(1)); }); }); ({ const Value t248999[] = {TX(2680)}; invoke(t248998, NM(42), SITE(163775), t248999, uint32_t(1)); }); }), TX(4408)});
}
// lower 158526
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value t_95964 = c[0]; Value am_95965 = c[1]; 
return (truthy(am_95965) ? (less(get(t_95964, NM(57), SITE(164378)), Value(0.0), 1) ? TX(16695) : TX(16696)) : (equal(get(t_95964, NM(57), SITE(164382)), Value(1.0)) ? TX(16695) : ((less(get(t_95964, NM(57), SITE(164379)), Value(1.0), 0) && !truthy(({ const Value t249733 = G.BIKE_5035; ({ const Value t249734[] = {get(G.S36_4984, NM(78), SITE(164380))}; invoke(t249733, NM(241), SITE(164381), t249734, uint32_t(1)); }); }))) ? TX(16696) : TX(16589))));
}
// chips 158943
Value w18722(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2573), {get(G.CHIP_125, NM(247), SITE(164419)), (equal(get(G.S36_4984, NM(988), SITE(164422)), TX(15)) ? get(G.strip3_4976, NM(1441), SITE(164420)) : get(G.tour_5152, NM(1441), SITE(164421))), ({ Value t249770; t249770 = ({ const Value t249771 = (equal(get(G.S36_4984, NM(988), SITE(164425)), TX(15)) ? get(G.strip3_4976, NM(1441), SITE(164423)) : get(G.tour_5152, NM(1441), SITE(164424))); if (t249771.none()) goto L249769; get(t249771, NM(1353), SITE(164426)); }); L249769: t249770; }), ({ const Value t249772 = Value(function(w18723, "", 1, {}, 2)); ({ const Value t249773[] = {(equal(get(G.S36_4984, NM(988), SITE(164427)), TX(15)) ? G.strip3_4976 : G.tour_5152)}; call(t249772, undefined, t249773, uint32_t(1)); }); })});
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)w67, "shadows.js:40 function"},
{(const void*)w173, "germanyview.js:122 function"},
{(const void*)f254, "road.js:63 down5"},
{(const void*)f346, "road.js:50 ok2"}, {(const void*)w346, "road.js:50 ok2"},
{(const void*)f427, "roadcars.js:91 drawVehicle"},
{(const void*)w479, "figure.js:153 function"},
{(const void*)w515, "figure.js:193 binoc"},
{(const void*)w525, "figure.js:195 hose"},
{(const void*)f687, "roadyard.js:53 fixed"},
{(const void*)f710, "stationroom.js:83 empty"},
{(const void*)w971, "stationlocal.js:137 function"},
{(const void*)g1037, "stationwild.js:19 function"}, {(const void*)w1037, "stationwild.js:19 function"},
{(const void*)w1111, "stationwild.js:54 function"},
{(const void*)g1212, "stationrest.js:62 function"}, {(const void*)w1212, "stationrest.js:62 function"},
{(const void*)w1306, "stationplays.js:36 function"},
{(const void*)g1379, "stationmoon.js:34 function"}, {(const void*)w1379, "stationmoon.js:34 function"},
{(const void*)w1405, "stationway.js:57 function"},
{(const void*)w1622, "roadcut.js:17 function"},
{(const void*)f1649, "roadcut.js:50 heap5"},
{(const void*)w1712, "roadpaint.js:64 function"},
{(const void*)f1788, "clouds.js:100 h4"},
{(const void*)f1806, "clouds.js:248 h4"},
{(const void*)w1827, "weatherview.js:22 function"},
{(const void*)f1909, "roadview.js:333 headland"},
{(const void*)f1926, "roadview.js:358 r"},
{(const void*)f1945, "roadview.js:403 see3"},
{(const void*)w2076, "roadview.js:644 function"},
{(const void*)f2107, "roadview.js:160 near32"},
{(const void*)w2155, "roadview.js:261 draw"},
{(const void*)f2211, "roadview.js:734 feet3"},
{(const void*)f2288, "nevadaview.js:128 all6"},
{(const void*)w2487, "africaview.js:97 function"},
{(const void*)f2552, "asiaview.js:81 lo"},
{(const void*)w2558, "asiaview.js:86 function"},
{(const void*)f2593, "asiaview.js:142 r"},
{(const void*)f2740, "floridaview.js:71 thicket"},
{(const void*)w2977, "mooncity.js:125 function"},
{(const void*)f3006, "mooncity.js:151 rock2"},
{(const void*)f3063, "mooncity.js:231 r"},
{(const void*)w3090, "moonsky.js:16 function"},
{(const void*)w3231, "japankit.js:130 function"},
{(const void*)f3244, "japankit.js:156 wob"},
{(const void*)f3323, "japantokyo.js:143 cornershrine"},
{(const void*)f3342, "japantokyo.js:173 wall4"}, {(const void*)w3342, "japantokyo.js:173 wall4"},
{(const void*)w3376, "japantokyo.js:223 function"},
{(const void*)f3456, "japanplaces.js:9 r"},
{(const void*)f3481, "japancars.js:22 r"},
{(const void*)w3502, "mould.js:19 fill"},
{(const void*)w3550, "stop.js:20 function"},
{(const void*)w3559, "stop.js:55 function"},
{(const void*)f3575, "form3.js:44 depth"},
{(const void*)f3580, "form3.js:62 push"},
{(const void*)w3617, "form3.js:135 ring5"},
{(const void*)w3855, "skin.js:37 function"},
{(const void*)w3933, "solid.js:62 function"},
{(const void*)w3950, "solid.js:70 f3"},
{(const void*)w3987, "solid.js:94 function"},
{(const void*)w4320, "builder.js:16 function"},
{(const void*)w4333, "builder.js:40 engine"},
{(const void*)w4362, "builder.js:69 ok"},
{(const void*)w4495, "career.js:653 function"},
{(const void*)w4505, "career.js:664 function"},
{(const void*)w4540, "career.js:774 function"},
{(const void*)f4563, "career.js:823 without3"},
{(const void*)f4695, "shopmarta.js:15 still6"}, {(const void*)w4695, "shopmarta.js:15 still6"},
{(const void*)w4699, "shopmarta.js:19 function"},
{(const void*)w4748, "shopollie.js:20 function"},
{(const void*)w4756, "shopollie.js:62 function"},
{(const void*)w4765, "shopollie.js:66 function"},
{(const void*)w4770, "shopollie.js:68 function"},
{(const void*)w4781, "shopollie.js:72 function"},
{(const void*)w4798, "shopollie.js:129 function"},
{(const void*)w4805, "shopollie.js:132 function"},
{(const void*)w4974, "shopshed.js:138 function"},
{(const void*)w4998, "shopshed.js:173 function"},
{(const void*)w5179, "shopacts.js:56 function"},
{(const void*)f5266, "shopdeal.js:8 rust"},
{(const void*)w5271, "shopdeal.js:26 function"},
{(const void*)w5276, "shopdeal.js:27 function"},
{(const void*)f5368, "tin.js:23 add9"},
{(const void*)f5385, "main.js:87 sets"}, {(const void*)w5385, "main.js:87 sets"},
{(const void*)f5387, "main.js:90 hushed"},
{(const void*)f5389, "main.js:91 endTrial"},
{(const void*)f5416, "main.js:277 setLevel"}, {(const void*)w5416, "main.js:277 setLevel"},
{(const void*)w5474, "report.js:16 function"},
{(const void*)w5481, "report.js:18 function"},
{(const void*)w5521, "ready.js:16 step"},
{(const void*)w5628, "draw.js:107 constructor"},
{(const void*)w5706, "dials2.js:3 classics"},
{(const void*)w5815, "dials2.js:284 max"},
{(const void*)w6037, "dials.js:335 pos"},
{(const void*)w6043, "dials.js:343 live"},
{(const void*)w6095, "dials.js:398 X"},
{(const void*)w6185, "form.js:38 lineTo"},
{(const void*)w6225, "water.js:66 shores"},
{(const void*)w6274, "germanyview.js:89 r"},
{(const void*)w6568, "germanysights.js:169 function"},
{(const void*)w6833, "roadhorn.js:44 mind"},
{(const void*)w6920, "roadclose.js:48 function"},
{(const void*)w6950, "roadroom.js:18 meet"},
{(const void*)w7024, "traffic.js:24 function"},
{(const void*)w7025, "traffic.js:26 room"},
{(const void*)w7041, "traffic.js:89 third"},
{(const void*)w7132, "figure.js:82 head"},
{(const void*)w7172, "figure.js:122 board"},
{(const void*)w7173, "figure.js:124 gun"},
{(const void*)w7295, "roadyard.js:14 verge"},
{(const void*)w7321, "stationroom.js:5 ease3"},
{(const void*)w7414, "roadstop.js:180 behind"},
{(const void*)g7433, "stationlocal.js:7 function"}, {(const void*)w7433, "stationlocal.js:7 function"},
{(const void*)g7473, "stationrest.js:28 function"}, {(const void*)w7473, "stationrest.js:28 function"},
{(const void*)g7524, "stationplays.js:90 function"}, {(const void*)w7524, "stationplays.js:90 function"},
{(const void*)g7583, "stationplays.js:124 function"}, {(const void*)w7583, "stationplays.js:124 function"},
{(const void*)g7641, "stationlife.js:104 car"}, {(const void*)w7641, "stationlife.js:104 car"},
{(const void*)w7748, "stationlife.js:217 at11"},
{(const void*)w7831, "stationlife.js:260 ice"},
{(const void*)w7834, "roadsky.js:34 step"},
{(const void*)w7858, "africabeasts.js:121 tint2"},
{(const void*)w7968, "carart.js:1293 knobs"},
{(const void*)w8044, "roadage.js:74 h4"},
{(const void*)w8143, "cloudpaint.js:90 tow"},
{(const void*)w8188, "skylight.js:6 openOf"},
{(const void*)w8241, "weather.js:111 twisters"},
{(const void*)w8248, "weather.js:148 tell"},
{(const void*)w8256, "wild.js:14 when"},
{(const void*)w8284, "wild.js:69 parasol"},
{(const void*)f8338, "wild.js:152 shape11"},
{(const void*)w8360, "weatherview.js:67 fronts"},
{(const void*)w8421, "light.js:47 function"},
{(const void*)w8563, "alpssights.js:71 function"},
{(const void*)w8600, "alpsvillage.js:16 has"},
{(const void*)w8641, "alpsland.js:5 swisslake"},
{(const void*)w8706, "alpsregions.js:41 function"},
{(const void*)w8743, "alpslittles.js:49 cowfight"},
{(const void*)w8760, "alpslittles.js:77 eisstock"},
{(const void*)w8889, "nevadaview.js:233 function"},
{(const void*)w9032, "nevadaland.js:178 function"},
{(const void*)w9129, "nevadasights.js:51 slotgate"},
{(const void*)w9149, "nevadasights.js:79 localcasino"},
{(const void*)w9194, "nevadasights.js:130 function"},
{(const void*)w9212, "nevadasights.js:150 loghill"},
{(const void*)w9221, "nevadasights.js:159 grainbins"},
{(const void*)w9345, "nevadalittles.js:142 orecarts"},
{(const void*)w9399, "nevadacity.js:30 lightball"},
{(const void*)w9439, "nevadacity.js:114 function"},
{(const void*)f9483, "africaplants.js:18 h4"},
{(const void*)w9673, "africaview.js:29 function"},
{(const void*)w9709, "africaview.js:61 tea"},
{(const void*)w9801, "africamarket.js:25 goats"},
{(const void*)w9881, "asiaview.js:49 fern"},
{(const void*)w9928, "asiaview.js:250 function"},
{(const void*)w10042, "asiaplaces.js:157 caverock"},
{(const void*)w10143, "africaplaces.js:24 function"},
{(const void*)w10279, "africa.js:33 dry"},
{(const void*)w10314, "africa.js:169 snowline"},
{(const void*)w10401, "asia.js:11 wood"},
{(const void*)w10441, "floridaview.js:9 P26"},
{(const void*)w10453, "floridaview.js:22 slashpine"},
{(const void*)w10458, "floridaview.js:27 palmetto"},
{(const void*)w10465, "floridaview.js:31 slashpine"},
{(const void*)f10535, "floridaview.js:196 g"},
{(const void*)w10547, "floridaview.js:211 function"},
{(const void*)w10567, "floridaview.js:238 icecream"},
{(const void*)w10578, "floridaview.js:246 pinkbird"},
{(const void*)w10584, "floridaview.js:254 flats"},
{(const void*)w10756, "floridaplaces.js:231 function"},
{(const void*)w10791, "floridaplaces.js:270 shellpickers"},
{(const void*)w10886, "florida.js:75 species"},
{(const void*)w10999, "moonstamp.js:72 tank"},
{(const void*)w11139, "mooncity.js:88 BENCH"},
{(const void*)w11301, "moonrest.js:48 function"},
{(const void*)w11337, "dreamview.js:117 observatory"},
{(const void*)w11377, "dream.js:8 mare"},
{(const void*)w11508, "japantokyo.js:152 function"},
{(const void*)w11618, "japanplaces.js:76 zengarden"},
{(const void*)w11803, "japan.js:4 eve4"},
{(const void*)w11813, "japan.js:11 city3"},
{(const void*)w11898, "stamps.js:69 function"},
{(const void*)w11917, "rails.js:19 function"},
{(const void*)w12058, "moon.js:65 function"},
{(const void*)f12143, "moon.js:123 D9"},
{(const void*)w12177, "moon.js:145 belt"},
{(const void*)w12254, "moon.js:201 pack"},
{(const void*)w12390, "scene.js:25 function"},
{(const void*)w12595, "sky.js:7 soft7"},
{(const void*)f12614, "sky.js:62 map"},
{(const void*)w12705, "traffic.js:96 back"},
{(const void*)w12754, "traffic.js:196 back"},
{(const void*)w12850, "traffic.js:357 back"},
{(const void*)w12936, "traffic.js:504 function"},
{(const void*)w12952, "traffic.js:535 arm"},
{(const void*)w12969, "traffic.js:571 first"},
{(const void*)w13061, "eight.js:13 function"},
{(const void*)w13065, "eight.js:15 function"},
{(const void*)w13126, "v12.js:42 front"},
{(const void*)w13236, "young.js:682 dash"},
{(const void*)w13290, "street.js:316 draw"},
{(const void*)w13325, "icons.js:7 el"},
{(const void*)w13385, "icons.js:578 draw"},
{(const void*)w13507, "groupc.js:34 front"},
{(const void*)w13517, "groupc.js:170 front"},
{(const void*)w13532, "hoods.js:20 jets"},
{(const void*)w13538, "hoods.js:31 draw"},
{(const void*)f13574, "hoods.js:80 q2"},
{(const void*)w13641, "mirror.js:22 paintSky"},
{(const void*)w13664, "herd.js:8 constructor"},
{(const void*)w13740, "yard.js:15 spotOf"},
{(const void*)w13816, "view.js:24 settle"},
{(const void*)w13917, "clocks.js:122 function"},
{(const void*)f13923, "clocks.js:156 a2"},
{(const void*)w13984, "room.js:9 mix9"},
{(const void*)w14056, "street.js:30 door"},
{(const void*)w14069, "eight.js:30 door"},
{(const void*)w14113, "cars2.js:21 door"},
{(const void*)w14119, "cars2.js:52 door"},
{(const void*)w14155, "cab.js:46 function"},
{(const void*)w14219, "shopthings.js:1 ease"},
{(const void*)w14289, "shopthings.js:54 function"},
{(const void*)w14310, "shopthings.js:97 bottles"},
{(const void*)w14316, "shopthings.js:104 mug"},
{(const void*)w14345, "shopthings.js:130 function"},
{(const void*)w14371, "shopwrecks.js:9 spud"},
{(const void*)w14384, "shopwrecks.js:72 plan"},
{(const void*)w14551, "scene.js:520 wall"},
{(const void*)w14556, "scene.js:544 car"},
{(const void*)w14653, "ride.js:11 rest"},
{(const void*)w14675, "strip.js:12 constructor"},
{(const void*)w14707, "strip.js:87 tree"},
{(const void*)w14743, "profile.js:17 function"},
{(const void*)f14763, "garage.js:37 tidy"},
{(const void*)w14808, "rival.js:18 add"},
{(const void*)w14882, "crowd.js:250 quiet"},
{(const void*)w14992, "surroundlife.js:83 function"},
{(const void*)w15014, "surroundlife.js:105 function"},
{(const void*)w15045, "surroundlife.js:138 function"},
{(const void*)w15102, "surroundlife.js:199 function"},
{(const void*)w15230, "surround.js:122 function"},
{(const void*)w15238, "surround.js:131 function"},
{(const void*)w15247, "surround.js:140 function"},
{(const void*)w15253, "surround.js:147 function"},
{(const void*)w15321, "surround.js:222 function"},
{(const void*)w15344, "surround.js:252 function"},
{(const void*)w15359, "surround.js:286 function"},
{(const void*)w15406, "station.js:100 function"},
{(const void*)w15427, "station.js:142 function"},
{(const void*)w15460, "station.js:204 endBed"},
{(const void*)w15463, "station.js:207 function"},
{(const void*)f15477, "station.js:226 gain2"},
{(const void*)w15500, "radio.js:40 step"},
{(const void*)w15565, "announcer.js:85 function"},
{(const void*)w15689, "roadaid.js:13 air"},
{(const void*)w15895, "career.js:156 edgeOf3"},
{(const void*)w15912, "career.js:192 function"},
{(const void*)w16013, "career.js:449 title"},
{(const void*)w16446, "shoprudy.js:65 function"},
{(const void*)w16494, "shopcar.js:35 function"},
{(const void*)w16543, "shopway.js:23 go"},
{(const void*)w16567, "shopollie.js:1 host"},
{(const void*)w16569, "shopollie.js:1 kettle"},
{(const void*)w16636, "shopollie.js:87 mixc10"},
{(const void*)w16663, "shopollie.js:109 function"},
{(const void*)w16710, "shopollie.js:180 at"},
{(const void*)w16724, "shopollie.js:183 at"},
{(const void*)w16846, "shophome.js:27 cold2"},
{(const void*)w16874, "shophome.js:81 function"},
{(const void*)w16878, "shophome.js:85 function"},
{(const void*)w16907, "shophome.js:100 function"},
{(const void*)w16933, "shophome.js:134 function"},
{(const void*)w17051, "shopshed.js:109 view"},
{(const void*)w17163, "shoplife.js:24 function"},
{(const void*)w17182, "shoplife.js:30 function"},
{(const void*)w17256, "shoplife.js:56 function"},
{(const void*)w17258, "shoplife.js:56 function"},
{(const void*)w17385, "shop.js:57 function"},
{(const void*)w17398, "shop.js:67 layout"},
{(const void*)w17417, "shop.js:92 function"},
{(const void*)w17475, "shopview.js:31 function"},
{(const void*)w17493, "shopview.js:51 leave"},
{(const void*)w17532, "shopdeal.js:60 see2"},
{(const void*)w17575, "shopbig.js:62 play"},
{(const void*)w17652, "firstplaces.js:80 function"},
{(const void*)f17656, "firstplaces.js:91 lit6"},
{(const void*)w17730, "firstevening.js:50 show"},
{(const void*)w17792, "firstevening.js:170 heap"},
{(const void*)w17806, "firstevening.js:177 function"},
{(const void*)w17933, "lastweek.js:92 function"},
{(const void*)w18083, "weekcard.js:148 film"},
{(const void*)w18122, "weekcard.js:175 function"},
{(const void*)w18285, "careerview.js:191 function"},
{(const void*)w18295, "careerview.js:203 function"},
{(const void*)w18476, "main.js:265 cycMic"},
{(const void*)w18541, "main.js:331 function"},
{(const void*)w18715, "main.js:478 lower"},
{(const void*)w18722, "main.js:578 chips"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
