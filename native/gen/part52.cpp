#include "game.hpp"
// at11 7325
double f27(double X2_6377, Value m4_6378, Value w_6343, Value side7_6347, bool front5_6360, Value q2_6351) { Globals& G = *now_; 
Value S37_6379 = ({ const Value t259 = w_6343; ({ const Value t260[] = {Value(X2_6377)}; invoke(t259, NM(87), SITE(194), t260, uint32_t(1)); }); }); double k2_6380 = (less(side7_6347, Value(0.0), 0) ? (num(({ const Value t261[] = {S37_6379}; call(G.farOf_43, undefined, t261, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t262[] = {S37_6379}; call(G.nearOf_42, undefined, t262, uint32_t(1)); }))));
return (front5_6360 ? (truthy(get(q2_6351, NM(71), SITE(195))) ? ((k2_6380 + 7.2) + (2.9 * num(m4_6378))) : Jmax((k2_6380 + 2.0), (27.4 - (3.2 * num(m4_6378))))) : ((k2_6380 + 1.5) + (4.2 * num(m4_6378))));
}
// h4 7805
Value f63(double u_6613, double t0_6605, Value H5_6592, Value memo2_6598) { 
double q2_6614 = Jmin(1.2, (u_6613 / t0_6605));
return ((q2_6614 < 0.5) ? add(H5_6592, Value((((num(get(memo2_6598, NM(100), SITE(442))) - num(H5_6592)) * q2_6614) * 2.0))) : ({ Value t561 = get(memo2_6598, NM(100), SITE(443)); add(t561, Value((({ Value t560 = get(memo2_6598, NM(169), SITE(444)); (num(t560) - num(get(memo2_6598, NM(100), SITE(445)))); }) * ((q2_6614 * 2.0) - 1.0)))); }));
}
// onto 8886
Value f133(Value x_7210, Value f3_7211) { Globals& G = *now_; 
if (!truthy(G.c_276)) {
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1541 = equal(get(G.c_276, NM(278), SITE(1010)), Value(true)); !t1541 ? Value(t1541) : get(x_7210, NM(278), SITE(1011)); }))) {
{
Value was2_7215 = G.c_276;
(void)(G.c_276 = x_7210);
(void)({ const Value t1542 = global(NM(282), SITE(1012)); ({ const Value t1543[] = {x_7210}; invoke(t1542, NM(283), SITE(1013), t1543, uint32_t(1)); }); });
{ Finally fin_1544([&] {
(void)({ const Value t1545 = global(NM(282), SITE(1014)); ({ const Value t1546[] = {x_7210}; invoke(t1545, NM(82), SITE(1015), t1546, uint32_t(1)); }); });
(void)(G.c_276 = was2_7215);
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
Value was_7212 = G.c_276; Value q2_7213 = listed({G.x0_277, G.y0_278, G.x1_279, G.y1_280, G.kx_284, G.ky_285}); Value l_7214 = ({ const Value t1547 = G.stack_286; ({ const Value t1548[] = {Value(0.0)}; invoke(t1547, NM(284), SITE(1016), t1548, uint32_t(1)); }); });
for (Walk t1549(G.NAMES_275); t1549.next();) { Value k_7216 = t1549.now();
(void)({ const Value t1550 = element(G.OWN2_306, k_7216); put(x_7210, k_7216, t1550); t1550; });
}
(void)(G.c_276 = x_7210);
(void)(G.x0_277 = (G.y0_278 = Value(1000000000.0)));
(void)(G.x1_279 = (G.y1_280 = Value((-1000000000.0))));
(void)(G.kx_284 = (G.ky_285 = Value(1.0)));
{ Finally fin_1551([&] {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
(void)(G.has_289 = false);
for (Walk t1552(G.NAMES_275); t1552.next();) { Value k_7217 = t1552.now();
(void)eraseAt(x_7210, k_7217);
}
(void)(G.c_276 = was_7212);
(void)({ const Value t1553 = q2_7213; const Value t1554 = listOf(t1553); G.x0_277 = element(t1554, 0.0); G.y0_278 = element(t1554, 1.0); G.x1_279 = element(t1554, 2.0); G.y1_280 = element(t1554, 3.0); G.kx_284 = element(t1554, 4.0); G.ky_285 = element(t1554, 5.0); t1553; });
(void)({ const double t1555 = 0.0; set(G.stack_286, NM(7), Value(t1555), SITE(1017)); t1555; });
(void)({ const Value t1556 = G.stack_286; ({ Arr* t1557 = array(1); spread(t1557, l_7214); const Value t1557r = invoke(t1556, NM(5), SITE(1018), t1557->a, uint32_t(t1557->n)); keep(t1557); t1557r; }); });
});
{
return call(f3_7211, undefined, nullptr, uint32_t(0));
}
}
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
// function 17173
Value w384(const Call& c) { (void)c;   const Value b_8841 = c.fn->held_()[0]; const Value a2_8840 = c.fn->held_()[1]; const Value kind4_8842 = c.fn->held_()[2]; const Value out7_8843 = c.fn->held_()[3];  Value c2_8844 = c[0]; 
for (Walk t4762(get(c2_8844, NM(413), SITE(3126))); t4762.next();) { Value i_8845 = t4762.now();
if (((less(get(i_8845, NM(81), SITE(3127)), b_8841, 0) && less(({ const Value t4763 = get(i_8845, NM(82), SITE(3128)); !t4763.none() ? t4763 : get(i_8845, NM(81), SITE(3129)); }), a2_8840, 3)) && (!truthy(kind4_8842) || equal(get(i_8845, NM(9), SITE(3130)), kind4_8842)))) {
(void)({ const Value t4764 = out7_8843; ({ const Value t4765[] = {i_8845}; invoke(t4764, NM(5), SITE(3131), t4765, uint32_t(1)); }); });
}
}
return undefined;
}
// ahead2 17178
Value f386(Value s2_8848, Value kind4_8849, Value max13_8850, Value list4_8313, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; if (missing(max13_8850)) max13_8850 = Value((200.0 * G.KM_515)); 
{ Value a2_8851 = s2_8848;
for (; ({ Value t4769 = a2_8851; less(t4769, add(s2_8848, max13_8850), 0); }); (void)(a2_8851 = ({ Value t4767 = a2_8851; add(t4767, Value((40.0 * G.KM_515))); }))) {
{
Value l_8852 = ({ const Value t4772 = ({ Value t4771 = a2_8851; f383(t4771, ({ Value t4770 = a2_8851; add(t4770, Value((40.0 * G.KM_515))); }), kind4_8849, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); }); ({ const Value t4773[] = {Value(function(w387, "", 1, {s2_8848}, 2))}; invoke(t4772, NM(326), SITE(3134), t4773, uint32_t(1)); }); });
if (truthy(l_8852)) {
return l_8852;
}
}
} }
return null;
}
Value w386(const Call& c) { (void)c; const Value list4_8313 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f386(c[0], c[1], c[2], list4_8313, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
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
// spraygun 22542
Value w566(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ Value t7273 = listed({listed({Value((num(x_9750) - 0.02)), Value((num(y_9751) - 0.09))}), listed({add(x_9750, Value(0.015)), add(y_9751, Value(0.015))})}); f495(t7273, 0.034, ({ const Value t7272[] = {TX(379)}; call(tint4_9742, undefined, t7272, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ double t7275 = (num(x_9750) - 0.035); Value t7276 = add(y_9751, Value(0.005)); f494(Value(t7275), t7276, 0.125, 0.034, ({ const Value t7274[] = {TX(377)}; call(tint4_9742, undefined, t7274, uint32_t(1)); }), undefined, area5_9745); });
(void)({ Value t7278 = listed({listed({add(x_9750, Value(0.09)), add(y_9751, Value(0.022))}), listed({add(x_9750, Value(0.115)), add(y_9751, Value(0.022))})}); f495(t7278, 0.046, ({ const Value t7277[] = {TX(400)}; call(tint4_9742, undefined, t7277, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7280 = listed({listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.035))}), listed({add(x_9750, Value(0.045)), add(y_9751, Value(0.06))})}); f495(t7280, 0.022, ({ const Value t7279[] = {TX(379)}; call(tint4_9742, undefined, t7279, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7281[] = {listed({listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.07)), add(y_9751, Value(0.058))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.1))}), listed({add(x_9750, Value(0.095)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.17))}), listed({Value((num(x_9750) - 0.005)), add(y_9751, Value(0.1))})}), it_9752}; call(area5_9745, undefined, t7281, uint32_t(2)); });
(void)({ double t7283 = (num(x_9750) - 0.01); Value t7284 = add(y_9751, Value(0.165)); f494(Value(t7283), t7284, 0.11, 0.016, ({ const Value t7282[] = {TX(63)}; call(tint4_9742, undefined, t7282, uint32_t(1)); }), Value(false), area5_9745); });
return undefined;
}
// function 25034
Value w664(const Call& c) { Globals& G = *now_; (void)c;   const Value fine_10507 = c.fn->held_()[0]; Box* A3_10521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10502 = c.fn->held_()[2]; Box* c2_10497 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base9_10505 = c.fn->held_()[4]; const Value close3_10508 = c.fn->held_()[5];   
if (truthy(fine_10507)) {
{
(void)({ Value t10359 = c2_10497->v; ({ const double t10358 = ({ Value t10357 = A3_10521->v; (num(t10357) * num(get(K_10502, NM(160), SITE(6614)))); }); set(t10359, NM(151), Value(t10358), SITE(6615)); t10358; }); });
(void)({ Value t10361 = c2_10497->v; ({ const Value t10360 = get(K_10502, NM(195), SITE(6616)); set(t10361, NM(131), t10360, SITE(6617)); t10360; }); });
(void)({ Value t10363 = c2_10497->v; ({ const double t10362 = (num(get(K_10502, NM(800), SITE(6618))) * 2.0); set(t10363, NM(135), Value(t10362), SITE(6619)); t10362; }); });
(void)({ const Value t10364 = c2_10497->v; ({ const Value t10365[] = {get(G.IG_764, NM(169), SITE(6620))}; invoke(t10364, NM(136), SITE(6621), t10365, uint32_t(1)); }); });
(void)({ Value t10367 = c2_10497->v; ({ const Value t10366 = A3_10521->v; set(t10367, NM(151), t10366, SITE(6622)); t10366; }); });
(void)({ Value t10370 = c2_10497->v; ({ const Value t10369 = ({ const Value t10368[] = {base9_10505, TX(575), Value(0.5)}; call(G.blend2_702, undefined, t10368, uint32_t(3)); }); set(t10370, NM(49), t10369, SITE(6623)); t10369; }); });
(void)({ const Value t10371 = c2_10497->v; ({ const Value t10372[] = {get(G.IG_764, NM(779), SITE(6624))}; invoke(t10371, NM(134), SITE(6625), t10372, uint32_t(1)); }); });
}
}
(void)({ const Value t10373 = base9_10505; set(c2_10497->v, NM(49), t10373, SITE(6626)); t10373; });
(void)({ const Value t10374 = c2_10497->v; ({ const Value t10375[] = {get(G.IG_764, NM(169), SITE(6627))}; invoke(t10374, NM(134), SITE(6628), t10375, uint32_t(1)); }); });
if (truthy(fine_10507)) {
{
(void)({ Value t10378 = c2_10497->v; ({ const Value t10377 = ({ const Value t10376[] = {base9_10505, TX(584), Value(0.5)}; call(G.blend2_702, undefined, t10376, uint32_t(3)); }); set(t10378, NM(49), t10377, SITE(6629)); t10377; }); });
(void)({ const Value t10379 = c2_10497->v; ({ const Value t10380[] = {get(G.IG_764, NM(807), SITE(6630))}; invoke(t10379, NM(134), SITE(6631), t10380, uint32_t(1)); }); });
(void)({ Value t10383 = c2_10497->v; ({ const Value t10382 = ({ const Value t10381[] = {base9_10505, TX(584), Value(0.24)}; call(G.blend2_702, undefined, t10381, uint32_t(3)); }); set(t10383, NM(49), t10382, SITE(6632)); t10382; }); });
(void)({ const Value t10384 = c2_10497->v; ({ const Value t10385[] = {get(G.IG_764, NM(808), SITE(6633))}; invoke(t10384, NM(134), SITE(6634), t10385, uint32_t(1)); }); });
Value g_10549 = ({ const Value t10386 = c2_10497->v; ({ const Value t10387[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t10386, NM(225), SITE(6635), t10387, uint32_t(4)); }); });
(void)({ const Value t10388 = g_10549; ({ const Value t10389[] = {Value(0.0), TX(585)}; invoke(t10388, NM(226), SITE(6636), t10389, uint32_t(2)); }); });
(void)({ const Value t10390 = g_10549; ({ const Value t10391[] = {Value(0.35), TX(482)}; invoke(t10390, NM(226), SITE(6637), t10391, uint32_t(2)); }); });
(void)({ const Value t10392 = g_10549; ({ const Value t10393[] = {Value(1.0), TX(586)}; invoke(t10392, NM(226), SITE(6638), t10393, uint32_t(2)); }); });
(void)({ const Value t10394 = g_10549; set(c2_10497->v, NM(49), t10394, SITE(6639)); t10394; });
(void)({ const Value t10395 = c2_10497->v; ({ const Value t10396[] = {get(G.IG_764, NM(169), SITE(6640))}; invoke(t10395, NM(134), SITE(6641), t10396, uint32_t(1)); }); });
}
}
if (truthy(close3_10508)) {
{
(void)({ const Value t10397 = c2_10497->v; invoke(t10397, NM(132), SITE(6642), nullptr, uint32_t(0)); });
{ double i_10550 = 0.0;
for (; (i_10550 < 46.0); (i_10550 = (i_10550 + 1.0))) {
{
double X_10551 = (0.16 - (0.5 * num(({ const Value t10399[] = {Value(i_10550), Value(3.0)}; call(G.hash_29, undefined, t10399, uint32_t(2)); })))); Value Y_10552 = ({ const Value t10400[] = {Value(0.07), Value((num(({ const Value t10401[] = {G.TOP2_760, Value(X_10551)}; call(G.at2_762, undefined, t10401, uint32_t(2)); })) - 0.035)), ({ const Value t10402[] = {Value(i_10550), Value(4.0)}; call(G.hash_29, undefined, t10402, uint32_t(2)); })}; call(G.mix_26, undefined, t10400, uint32_t(3)); });
(void)({ const Value t10403 = c2_10497->v; ({ const Value t10404[] = {Value(X_10551), Y_10552}; invoke(t10403, NM(139), SITE(6643), t10404, uint32_t(2)); }); });
(void)({ const Value t10405 = c2_10497->v; ({ const Value t10406[] = {Value((X_10551 - 0.008)), Value((num(Y_10552) - 0.002))}; invoke(t10405, NM(138), SITE(6644), t10406, uint32_t(2)); }); });
}
} }
(void)({ const Value t10407 = K_10502; ({ const Value t10408[] = {TX(587), Value(0.008)}; invoke(t10407, NM(271), SITE(6645), t10408, uint32_t(2)); }); });
}
}
return undefined;
}
// function 27533
Value w779(const Call& c) { (void)c;   const Value c2_11334 = c.fn->held_()[0]; const Value draw4_11356 = c.fn->held_()[1]; const Value B8_11357 = c.fn->held_()[2];   
(void)({ const Value t12414 = c2_11334; invoke(t12414, NM(54), SITE(8009), nullptr, uint32_t(0)); });
(void)({ const Value t12415[] = {B8_11357}; call(draw4_11356, undefined, t12415, uint32_t(1)); });
(void)({ const Value t12416 = c2_11334; invoke(t12416, NM(61), SITE(8010), nullptr, uint32_t(0)); });
return undefined;
}
// function 27583
Value w795(const Call& c) { (void)c;   const Value K_11332 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value r_11346 = c.fn->held_()[2];  Value B8_11396 = c[0]; 
return f817(K_11332, B8_11396, P14_11345, r_11346);
}
// function 28309
Value w880(const Call& c) { (void)c;     Value q2_11673 = c[0]; 
return get(q2_11673, NM(825), SITE(8726));
}
// function 28552
Value w915(const Call& c) { (void)c;   const Value S37_11740 = c.fn->held_()[0];  Value a2_11747 = c[0]; 
const Value t14225 = listOf(f914(S37_11740)); Value p_11748 = element(t14225, 0.0); Value q2_11749 = element(t14225, 1.0);
return ({ const Value t14226 = a2_11747; ({ const Value t14227[] = {p_11748, ({ const Value t14228 = S37_11740; ({ const Value t14229[] = {Value(5.0), Value(10.0)}; invoke(t14228, NM(86), SITE(9077), t14229, uint32_t(2)); }); }), made(SHAPE(92), {q2_11749})}; invoke(t14226, NM(890), SITE(9078), t14227, uint32_t(3)); }); });
}
// function 29050
static Sleeper g998(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11919 = c[0]; 
Value a2_11920 = ({ const Value t15313 = S37_11919; ({ const Value t15314[] = {TX(893), TX(35)}; invoke(t15313, NM(888), SITE(9835), t15314, uint32_t(2)); }); }); Value b_11921 = ({ const Value t15315 = S37_11919; ({ const Value t15316[] = {TX(893), TX(32)}; invoke(t15315, NM(888), SITE(9836), t15316, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15317 = S37_11919; ({ const Value t15318[] = {({ const Value t15319 = a2_11920; ({ const Value t15320[] = {Value((num(get(S37_11919, NM(0), SITE(9837))) - 0.75)), get(S37_11919, NM(74), SITE(9838))}; invoke(t15319, NM(886), SITE(9839), t15320, uint32_t(2)); }); }), ({ const Value t15321 = b_11921; ({ const Value t15322[] = {add(get(S37_11919, NM(0), SITE(9840)), Value(0.75)), get(S37_11919, NM(74), SITE(9841))}; invoke(t15321, NM(886), SITE(9842), t15322, uint32_t(2)); }); })}; invoke(t15317, NM(232), SITE(9843), t15318, uint32_t(2)); }); })});
(void)({ const double t15323 = 1.0; set(a2_11920, NM(85), Value(t15323), SITE(9844)); t15323; });
(void)({ const double t15324 = (-1.0); set(b_11921, NM(85), Value(t15324), SITE(9845)); t15324; });
{ double i_11922 = 0.0;
for (; (i_11922 < 2.0); (i_11922 = (i_11922 + 1.0))) {
(void)(co_await Each{({ const Value t15326 = S37_11919; ({ const Value t15327[] = {({ const Value t15328 = a2_11920; ({ const Value t15329[] = {TX(889), Value(3.4)}; invoke(t15328, NM(890), SITE(9846), t15329, uint32_t(2)); }); }), ({ const Value t15330 = b_11921; ({ const Value t15331[] = {TX(889), Value(3.4)}; invoke(t15330, NM(890), SITE(9847), t15331, uint32_t(2)); }); })}; invoke(t15326, NM(232), SITE(9848), t15327, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t15332 = a2_11920; ({ const Value t15333[] = {TX(900), Value(1.6), made(SHAPE(92), {TX(674)})}; invoke(t15332, NM(890), SITE(9849), t15333, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15334[] = {S37_11919, a2_11920, b_11921, ({ const Value t15335 = S37_11919; ({ const Value t15336[] = {Value(8.0), Value(14.0)}; invoke(t15335, NM(86), SITE(9850), t15336, uint32_t(2)); }); })}; call(G.chat_5348, undefined, t15334, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15337 = S37_11919; ({ const Value t15338[] = {({ const Value t15339 = a2_11920; ({ const Value t15340[] = {TX(889), Value(3.4)}; invoke(t15339, NM(890), SITE(9851), t15340, uint32_t(2)); }); }), ({ const Value t15341 = b_11921; ({ const Value t15342[] = {TX(889), Value(3.4)}; invoke(t15341, NM(890), SITE(9852), t15342, uint32_t(2)); }); })}; invoke(t15337, NM(232), SITE(9853), t15338, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15343 = S37_11919; ({ const Value t15344[] = {({ const Value t15345 = a2_11920; ({ const Value t15346[] = {Value((-1.0))}; invoke(t15345, NM(892), SITE(9854), t15346, uint32_t(1)); }); }), ({ const Value t15347 = b_11921; ({ const Value t15348[] = {Value(1.0)}; invoke(t15347, NM(892), SITE(9855), t15348, uint32_t(1)); }); })}; invoke(t15343, NM(232), SITE(9856), t15344, uint32_t(2)); }); })});
co_return undefined;
}
Value w998(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g998(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29071
static Sleeper g1005(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_11547 = c.fn->held_()[0]; Value S37_11933 = c[0]; 
Value l_11934 = ({ const Value t15387 = listed({Value(0.0), Value(1.0)}); ({ const Value t15388[] = {Value(function(w1006, "", 1, {S37_11933, KIMONO_11547}, 2))}; invoke(t15387, NM(41), SITE(9875), t15388, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15389 = S37_11933; ({ const Value t15390[] = {({ const Value t15391 = element(l_11934, 0.0); ({ const Value t15392[] = {add(get(S37_11933, NM(0), SITE(9876)), Value(0.5)), get(S37_11933, NM(74), SITE(9877))}; invoke(t15391, NM(886), SITE(9878), t15392, uint32_t(2)); }); }), ({ const Value t15393 = element(l_11934, 1.0); ({ const Value t15394[] = {Value((num(get(S37_11933, NM(0), SITE(9879))) - 0.5)), get(S37_11933, NM(74), SITE(9880))}; invoke(t15393, NM(886), SITE(9881), t15394, uint32_t(2)); }); })}; invoke(t15389, NM(232), SITE(9882), t15390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = element(l_11934, 0.0); ({ const Value t15396[] = {TX(603), Value(3.0)}; invoke(t15395, NM(890), SITE(9883), t15396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15397 = S37_11933; ({ const Value t15398[] = {({ const Value t15399 = element(l_11934, 0.0); ({ const Value t15400[] = {TX(972), Value(4.0)}; invoke(t15399, NM(890), SITE(9884), t15400, uint32_t(2)); }); }), ({ const Value t15401 = element(l_11934, 1.0); ({ const Value t15402[] = {TX(940), Value(4.0)}; invoke(t15401, NM(890), SITE(9885), t15402, uint32_t(2)); }); })}; invoke(t15397, NM(232), SITE(9886), t15398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15403[] = {S37_11933, element(l_11934, 0.0), element(l_11934, 1.0), Value(8.0)}; call(G.chat_5348, undefined, t15403, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15404 = S37_11933; ({ const Value t15405[] = {({ const Value t15406 = element(l_11934, 0.0); ({ const Value t15407[] = {Value(1.0)}; invoke(t15406, NM(892), SITE(9887), t15407, uint32_t(1)); }); }), ({ const Value t15408 = element(l_11934, 1.0); ({ const Value t15409[] = {Value(1.0)}; invoke(t15408, NM(892), SITE(9888), t15409, uint32_t(1)); }); })}; invoke(t15404, NM(232), SITE(9889), t15405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30370
Value w1160(const Call& c) { (void)c;   const Value b_12270 = c.fn->held_()[0]; const Value S37_12264 = c.fn->held_()[1];  Value q2_12274 = c[0]; Value i_12275 = c[1]; 
return ({ const Value t18196 = q2_12274; ({ const Value t18197[] = {({ Value t18198 = add(get(b_12270, NM(0), SITE(11805)), Value(0.7)); add(t18198, Value((num(i_12275) * 0.8))); }), get(S37_12264, NM(74), SITE(11806))}; invoke(t18196, NM(886), SITE(11807), t18197, uint32_t(2)); }); });
}
// function 31248
static Sleeper g1258(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12571 = c[0]; 
Value T4_12572 = ({ const Value t19928 = get(S37_12571, NM(839), SITE(12904)); ({ const Value t19929[] = {S37_12571, get(S37_12571, NM(0), SITE(12905))}; invoke(t19928, NM(926), SITE(12906), t19929, uint32_t(2)); }); });
if (!truthy(T4_12572)) {
co_return undefined;
}
Value a2_12573 = ({ const Value t19930 = S37_12571; ({ const Value t19931[] = {({ const Value t19932 = S37_12571; ({ const Value t19933[] = {TX(670), TX(867), TX(653), TX(699), TX(16)}; invoke(t19932, NM(887), SITE(12907), t19933, uint32_t(5)); }); }), ({ const Value t19934 = S37_12571; ({ const Value t19935[] = {TX(35), TX(32)}; invoke(t19934, NM(887), SITE(12908), t19935, uint32_t(2)); }); })}; invoke(t19930, NM(888), SITE(12909), t19931, uint32_t(2)); }); }); const Value t19937 = listOf(({ const Value t19936[] = {T4_12572}; call(G.seats_926, undefined, t19936, uint32_t(1)); })); Value q2_12574 = element(t19937, 0.0);
(void)({ const Value t19938 = ({ 0.0; undefined; }); set(a2_12573, NM(10), t19938, SITE(12910)); t19938; });
(void)(co_await Each{({ const Value t19939 = a2_12573; ({ const Value t19940[] = {element(q2_12574, 0.0), element(q2_12574, 1.0), G.slow_932}; invoke(t19939, NM(886), SITE(12911), t19940, uint32_t(3)); }); })});
(void)({ const Value t19941 = element(q2_12574, 2.0); set(a2_12573, NM(85), t19941, SITE(12912)); t19941; });
Value k_12575 = ({ const Value t19942 = S37_12571; ({ const Value t19943[] = {TX(1254), Value((num(get(T4_12572, NM(0), SITE(12913))) - 0.2)), Value((G.TZ_897 - 0.06)), made(SHAPE(193), {Value(0.77), ({ const Value t19944 = S37_12571; ({ const Value t19945[] = {TX(1255), TX(1256), TX(1228)}; invoke(t19944, NM(887), SITE(12914), t19945, uint32_t(3)); }); })})}; invoke(t19942, NM(895), SITE(12915), t19943, uint32_t(4)); }); });
(void)({ const Value t19947 = ({ const Value t19946 = TX(847); set(a2_12573, NM(84), t19946, SITE(12916)); t19946; }); set(a2_12573, NM(433), t19947, SITE(12917)); t19947; });
{ double i_12576 = 0.0;
for (; ({ double t19951 = i_12576; less(Value(t19951), ({ const Value t19949 = S37_12571; ({ const Value t19950[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t19949, NM(887), SITE(12918), t19950, uint32_t(3)); }); }), 0); }); (i_12576 = (i_12576 + 1.0))) {
{
Value p_12577 = ({ const Value t19952 = S37_12571; ({ const Value t19953[] = {TX(1149), TX(990), TX(847), TX(991), ((i_12576 > 3.0) ? TX(992) : TX(847))}; invoke(t19952, NM(887), SITE(12919), t19953, uint32_t(5)); }); });
(void)({ const bool t19954 = equal(p_12577, TX(990)); set(k_12575, NM(919), Value(t19954), SITE(12920)); t19954; });
(void)(co_await Each{({ const Value t19955 = a2_12573; ({ const Value t19956[] = {p_12577, (equal(p_12577, TX(992)) ? ({ const Value t19957 = S37_12571; ({ const Value t19958[] = {Value(10.0), Value(20.0)}; invoke(t19957, NM(86), SITE(12921), t19958, uint32_t(2)); }); }) : ({ const Value t19959 = S37_12571; ({ const Value t19960[] = {Value(4.0), Value(9.0)}; invoke(t19959, NM(86), SITE(12922), t19960, uint32_t(2)); }); })), made(SHAPE(95), {(equal(p_12577, TX(1149)) ? TX(657) : (equal(p_12577, TX(990)) ? TX(675) : (equal(p_12577, TX(991)) ? TX(46) : ({ 0.0; undefined; })))), get(k_12575, NM(121), SITE(12923))})}; invoke(t19955, NM(890), SITE(12924), t19956, uint32_t(3)); }); })});
(void)({ const bool t19961 = false; set(k_12575, NM(919), Value(t19961), SITE(12925)); t19961; });
}
} }
(void)({ const double t19962 = 0.0; set(a2_12573, NM(433), Value(t19962), SITE(12926)); t19962; });
(void)({ const bool t19963 = true; set(k_12575, NM(896), Value(t19963), SITE(12927)); t19963; });
(void)(co_await Each{({ const Value t19964 = a2_12573; ({ const Value t19965[] = {TX(711), Value(3.0)}; invoke(t19964, NM(890), SITE(12928), t19965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19966 = a2_12573; ({ const Value t19967[] = {Value(0.0), G.slow_932}; invoke(t19966, NM(892), SITE(12929), t19967, uint32_t(2)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 31665
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12702 = c[0]; Value a2_12703 = c[1]; Value b_12704 = c[2]; Value secs_12705 = c[3]; 
(void)({ const Value t20813 = a2_12703; ({ const Value t20814[] = {b_12704}; invoke(t20813, NM(351), SITE(13460), t20814, uint32_t(1)); }); });
(void)({ const Value t20815 = b_12704; ({ const Value t20816[] = {a2_12703}; invoke(t20815, NM(351), SITE(13461), t20816, uint32_t(1)); }); });
Value t_12706 = secs_12705; Value who4_12707 = Value(0.0);
while (less(t_12706, Value(0.0), 1)) {
{
Value s2_12708 = ({ const Value t20817 = S37_12702; ({ const Value t20818[] = {Value(2.0), Value(5.0)}; invoke(t20817, NM(86), SITE(13462), t20818, uint32_t(2)); }); });
(void)(t_12706 = Value((num(t_12706) - num(s2_12708))));
const Value t20819 = listOf((truthy(who4_12707) ? listed({a2_12703, b_12704}) : listed({b_12704, a2_12703}))); Value p_12709 = element(t20819, 0.0); Value q2_12710 = element(t20819, 1.0);
(void)(who4_12707 = Value(!truthy(who4_12707)));
(void)({ const Value t20820 = TX(45); set(p_12709, NM(84), t20820, SITE(13463)); t20820; });
(void)({ const Value t20823 = ({ const Value t20821 = S37_12702; ({ const Value t20822[] = {TX(47), TX(922), TX(743), TX(48)}; invoke(t20821, NM(887), SITE(13464), t20822, uint32_t(4)); }); }); set(q2_12710, NM(84), t20823, SITE(13465)); t20823; });
(void)({ const double t20825 = ({ const double t20824 = 0.0; set(q2_12710, NM(93), Value(t20824), SITE(13466)); t20824; }); set(p_12709, NM(93), Value(t20825), SITE(13467)); t20825; });
if (truthy(({ const Value t20826 = S37_12702; ({ const Value t20827[] = {Value(0.18)}; invoke(t20826, NM(571), SITE(13468), t20827, uint32_t(1)); }); }))) {
{
(void)({ const Value t20828 = TX(712); set(q2_12710, NM(84), t20828, SITE(13469)); t20828; });
(void)({ const Value t20829 = S37_12702; ({ const Value t20830[] = {(truthy(get(q2_12710, NM(108), SITE(13470))) ? TX(1015) : TX(713)), Value((-20.0)), q2_12710}; invoke(t20829, NM(870), SITE(13471), t20830, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t20831 = S37_12702; ({ const Value t20832[] = {s2_12708}; invoke(t20831, NM(822), SITE(13472), t20832, uint32_t(1)); }); })});
}
}
(void)({ const Value t20834 = ({ const Value t20833 = TX(48); set(b_12704, NM(84), t20833, SITE(13473)); t20833; }); set(a2_12703, NM(84), t20834, SITE(13474)); t20834; });
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 33566
Value w1409(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13047 = c.fn->held_()[0];  Value n3_13109 = c[0]; 
return Value((less(({ const Value t22549[] = {Value(({ Value t22550 = element(n3_13109, 0.0); (num(t22550) - num(get(a2_13047, NM(0), SITE(14610)))); }))}; call(G.abs6_955, undefined, t22549, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t22551[] = {Value(({ Value t22552 = element(n3_13109, 1.0); (num(t22552) - num(get(a2_13047, NM(74), SITE(14611)))); }))}; call(G.abs6_955, undefined, t22551, uint32_t(1)); }), Value(0.9), 0)));
}
// at11 40748
Value f1501(double i2_13922, Value loop2_13915, Value pts3_13914, Value n3_13916) { 
return (truthy(loop2_13915) ? element(pts3_13914, Jmod(num(add(Value(i2_13922), n3_13916)), num(n3_13916))) : element(pts3_13914, i2_13922));
}
// cut3 40749
Value f1502(Value a2_13923, Value b_13924, double r_13925) { 
double d_13926 = ({ const double t24438 = ({ double t24437 = ({ Value t24435 = get(b_13924, NM(0), SITE(16076)); (num(t24435) - num(get(a2_13923, NM(0), SITE(16077)))); }); Jhypot(t24437, ({ Value t24436 = get(b_13924, NM(33), SITE(16078)); (num(t24436) - num(get(a2_13923, NM(33), SITE(16079)))); })); }); truthy(t24438) ? t24438 : 1.0; }); double q2_13927 = (Jmin(r_13925, (d_13926 * 0.5)) / d_13926);
return listed({({ Value t24440 = get(a2_13923, NM(0), SITE(16080)); add(t24440, Value((({ Value t24439 = get(b_13924, NM(0), SITE(16081)); (num(t24439) - num(get(a2_13923, NM(0), SITE(16082)))); }) * q2_13927))); }), ({ Value t24442 = get(a2_13923, NM(33), SITE(16083)); add(t24442, Value((({ Value t24441 = get(b_13924, NM(33), SITE(16084)); (num(t24441) - num(get(a2_13923, NM(33), SITE(16085)))); }) * q2_13927))); })});
}
// function 40897
Value w1516(const Call& c) { (void)c;     Value t_14053 = c[0]; 
return ({ const Value t24667 = t_14053; invoke(t24667, NM(1025), SITE(16191), nullptr, uint32_t(0)); });
}
// lay2 42786
Value f1647(Value run10_14876, Value c2_14664) { 
if (less(lengthOf(run10_14876, SITE(17789)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t26972 = run10_14876; ({ const Value t26973[] = {Value(function(w1648, "", 2, {c2_14664}, 2))}; invoke(t26972, NM(12), SITE(17790), t26973, uint32_t(1)); }); });
{ Value i_14881 = lengthOf(run10_14876, SITE(17791));
for (; truthy(({ const double t26975 = num(i_14881); i_14881 = Value((t26975 - 1.0)); t26975; })); ) {
(void)({ const Value t26976 = c2_14664; ({ const Value t26977[] = {element(element(run10_14876, i_14881), 0.0), ({ Value t26978 = element(element(run10_14876, i_14881), 1.0); add(t26978, Value((0.25 * num(element(element(run10_14876, i_14881), 2.0))))); })}; invoke(t26976, NM(138), SITE(17792), t26977, uint32_t(2)); }); });
} }
(void)({ const Value t26979 = c2_14664; invoke(t26979, NM(137), SITE(17793), nullptr, uint32_t(0)); });
return undefined;
}
// mist 49109
Value f1859(Value K_16921, double n3_16922, Value z_16923, double a2_16924, Value Y_16925, double n__16926) { Globals& G = *now_; 
if ((!truthy(({ const Value t30395 = G.ROWS3_1373; ({ const Value t30396[] = {Value(n3_16922)}; invoke(t30395, NM(10), SITE(19608), t30396, uint32_t(1)); }); })) || (a2_16924 < 0.02))) {
return undefined;
}
const Value t30397 = K_16921; needObject(t30397); Value c2_16927 = get(t30397, NM(99), SITE(19609)); Value box10_16928 = get(t30397, NM(204), SITE(19610)); Value right_16929 = get(t30397, NM(264), SITE(19611)); Value s2_16930 = get(t30397, NM(81), SITE(19612)); Value f3_16931 = get(t30397, NM(154), SITE(19613)); Value dz_16932 = get(t30397, NM(249), SITE(19614)); Value world_16933 = get(t30397, NM(90), SITE(19615)); Value L2_16934 = get(t30397, NM(190), SITE(19616)); Value css11_16935 = get(t30397, NM(188), SITE(19617)); Value mixc12_16936 = get(t30397, NM(189), SITE(19618)); double m3_16937 = (num(f3_16931) / num(add(z_16923, dz_16932))); double w_16938 = (num(right_16929) - num(get(box10_16928, NM(0), SITE(19619))));
double y02_16939 = 0.0; double lo_16940 = 0.0;
{ double i_16946 = 0.0;
for (; (i_16946 < n__16926); (i_16946 = (i_16946 + 1.0))) {
(void)(y02_16939 = ({ double t30399 = y02_16939; (t30399 + (num(element(Y_16925, i_16946)) / n__16926)); }));
} }
{ double i_16947 = 0.0;
for (; (i_16947 < n__16926); (i_16947 = (i_16947 + 1.0))) {
(void)(lo_16940 = ({ double t30402 = lo_16940; (t30402 + ((Jmax(0.0, ({ Value t30401 = element(Y_16925, i_16947); (num(t30401) - y02_16939); })) * 2.0) / n__16926)); }));
} }
(void)(y02_16939 = ({ double t30403 = y02_16939; (t30403 + lo_16940); }));
double N8_16941 = 16.0; double top2_16942 = (y02_16939 - (23.0 * (0.5 + (0.5 * m3_16937)))); double low9_16943 = (y02_16939 + 30.0); Value col_16944 = ({ const Value t30404[] = {({ const Value t30405[] = {get(L2_16934, NM(238), SITE(19620)), get(L2_16934, NM(305), SITE(19621)), Value((0.55 * (1.0 - num(({ const Value t30406[] = {get(L2_16934, NM(290), SITE(19622)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t30406, uint32_t(3)); })))))}; call(mixc12_16936, undefined, t30405, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L2_16934, NM(223), SITE(19623))))))}; call(mixc12_16936, undefined, t30404, uint32_t(3)); }); Value g_16945 = ({ const Value t30407 = c2_16927; ({ const Value t30408[] = {Value(0.0), Value(top2_16942), Value(0.0), Value(low9_16943)}; invoke(t30407, NM(225), SITE(19624), t30408, uint32_t(4)); }); });
for (Walk t30409(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t30409.next();) { const Value t30410 = listOf(t30409.now()); Value u_16948 = element(t30410, 0.0); Value q2_16949 = element(t30410, 1.0);
(void)({ const Value t30411 = g_16945; ({ const Value t30412[] = {u_16948, ({ const Value t30413[] = {col_16944, Value((((0.5 * num(q2_16949)) * a2_16924) * ((n3_16922 == 4.0) ? 1.0 : ((n3_16922 == 6.0) ? 0.8 : 0.5))))}; call(css11_16935, undefined, t30413, uint32_t(2)); })}; invoke(t30411, NM(226), SITE(19625), t30412, uint32_t(2)); }); });
}
(void)({ const Value t30414 = g_16945; set(c2_16927, NM(49), t30414, SITE(19626)); t30414; });
for (Walk t30415(listed({Value(16.0), Value(10.0), Value(5.0)})); t30415.next();) { Value up6_16950 = t30415.now();
{
(void)({ const Value t30416 = c2_16927; invoke(t30416, NM(132), SITE(19627), nullptr, uint32_t(0)); });
{ double i_16952 = 0.0;
for (; (i_16952 <= N8_16941); (i_16952 = (i_16952 + 1.0))) {
{
Value X_16953 = add(s2_16930, Value(((((i_16952 / N8_16941) - 0.3) * w_16938) / m3_16937)));
(void)({ const Value t30418 = c2_16927; ({ const Value t30419[] = {({ Value t30420 = get(box10_16928, NM(0), SITE(19628)); add(t30420, Value(((w_16938 * i_16952) / N8_16941))); }), Value(({ double t30423 = y02_16939; (t30423 - ({ double t30422 = (num(up6_16950) * (0.5 + (0.5 * m3_16937))); (t30422 * (0.75 + (0.7 * num(({ const Value t30421[] = {get(world_16933, NM(72), SITE(19629)), Value((889.0 + n3_16922)), Value((num(X_16953) / (260.0 + (num(z_16923) * 0.4))))}; call(G.noise_30, undefined, t30421, uint32_t(3)); }))))); })); }))}; invoke(t30418, NM(138), SITE(19630), t30419, uint32_t(2)); }); });
}
} }
double y12_16951 = low9_16943;
(void)({ const Value t30424 = c2_16927; ({ const Value t30425[] = {right_16929, Value(y12_16951)}; invoke(t30424, NM(138), SITE(19631), t30425, uint32_t(2)); }); });
(void)({ const Value t30426 = c2_16927; ({ const Value t30427[] = {get(box10_16928, NM(0), SITE(19632)), Value(y12_16951)}; invoke(t30426, NM(138), SITE(19633), t30427, uint32_t(2)); }); });
(void)({ const Value t30428 = c2_16927; invoke(t30428, NM(134), SITE(19634), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glowOver 50695
Value f1891(double sun_17525, double all6_17526, Box* c2_17093, Value box10_17094, Box* right_17124, Box* w_17098, Box* sunX_17131, Box* L2_17146) { Globals& G = *now_; 
Value g_17527 = ({ const Value t32396 = c2_17093->v; ({ const Value t32397[] = {get(box10_17094, NM(0), SITE(21050)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32396, NM(225), SITE(21051), t32397, uint32_t(4)); }); });
{ double i_17528 = 0.0;
for (; (i_17528 <= 6.0); (i_17528 = (i_17528 + 1.0))) {
{
double u_17529 = (i_17528 / 6.0); double d_17530 = ({ double t32400 = (num(({ Value t32399 = get(box10_17094, NM(0), SITE(21052)); add(t32399, Value((num(w_17098->v) * u_17529))); })) - num(sunX_17131->v)); (t32400 / (num(w_17098->v) * 0.42)); }); double n3_17531 = (std::exp(((-d_17530) * d_17530)) * num(get(L2_17146->v, NM(1288), SITE(21053))));
(void)({ const Value t32401 = g_17527; ({ const Value t32402[] = {Value(u_17529), ({ const Value t32403[] = {({ const Value t32404[] = {({ const Value t32405 = L2_17146->v; ({ const Value t32406[] = {Value(u_17529)}; invoke(t32405, NM(317), SITE(21054), t32406, uint32_t(1)); }); }), get(L2_17146->v, NM(207), SITE(21055)), Value((0.7 * n3_17531))}; call(G.mixc_1313, undefined, t32404, uint32_t(3)); }), Value(((all6_17526 * num(get(L2_17146->v, NM(581), SITE(21056)))) + (sun_17525 * n3_17531)))}; call(G.css_1312, undefined, t32403, uint32_t(2)); })}; invoke(t32401, NM(226), SITE(21057), t32402, uint32_t(2)); }); });
}
} }
return g_17527;
}
// jag 52256
double f2006(Value X_18440, double e_18441, Value world_17095) { Globals& G = *now_; if (missing(e_18441)) e_18441 = 0.0; 
return ({ double t35109 = (0.55 * num(({ const Value t35107[] = {get(world_17095, NM(72), SITE(22610)), Value((985.0 + e_18441)), Value((num(X_18440) / 7.0))}; call(G.noise_30, undefined, t35107, uint32_t(3)); }))); (t35109 + (0.3 * num(({ const Value t35108[] = {get(world_17095, NM(72), SITE(22611)), Value((990.0 + e_18441)), Value((num(X_18440) / 2.3))}; call(G.noise_30, undefined, t35108, uint32_t(3)); })))); });
}
// function 52828
Value w2047(const Call& c) { (void)c;   const double X_18661 = num(c.fn->held_()[0]);  Value i_18676 = c[0]; 
return Value((((equal(get(i_18676, NM(9), SITE(22872)), TX(41)) || equal(get(i_18676, NM(9), SITE(22873)), TX(43))) && less(Value(X_18661), get(i_18676, NM(81), SITE(22874)), 1)) && less(Value(X_18661), get(i_18676, NM(82), SITE(22875)), 0)));
}
// function 53182
Value w2076(const Call& c) { (void)c;     Value v2_18866 = c[0]; 
return Value(double(i32(num(v2_18866)) | i32(0.0)));
}
// skip 53308
bool f2087(double X_18929, double z2_18930, Value world_17095, Value V3_17225, Box* X02_17221, double dX_17220, double M6_17223, Value bridges_17230, Box* tunnels_17231, bool town2_18912, Box* near11_17229, Box* stop2_17233) { Globals& G = *now_; if (missing(z2_18930)) z2_18930 = 0.0; 
if (truthy(({ const Value t36658 = ({ const bool t36655 = (z2_18930 > (num(f2144(X_18929, stop2_17233)) - 0.5)); t36655 ? Value(t36655) : ({ Value t36651; t36651 = ({ const Value t36652 = get(world_17095, NM(62), SITE(23493)); const Value t36653 = get(t36652, NM(853), SITE(23494)); if (t36653.none()) goto L36650; ({ const Value t36654[] = {world_17095, Value(X_18929)}; call(t36653, t36652, t36654, uint32_t(2)); }); }); L36650: t36651; }); }); truthy(t36658) ? t36658 : ({ const Value t36657 = get(get(world_17095, NM(62), SITE(23495)), NM(98), SITE(23496)); !truthy(t36657) ? t36657 : Value(less(element(V3_17225, ({ const Value t36656[] = {Value(Jround(((X_18929 - num(X02_17221->v)) / dX_17220))), Value(0.0), Value(M6_17223)}; call(G.clamp_25, undefined, t36656, uint32_t(3)); })), Value(0.3), 1)); }); }))) {
return true;
}
for (Walk t36659(bridges_17230); t36659.next();) { Value b2_18931 = t36659.now();
if (((X_18929 > (num(get(b2_18931, NM(81), SITE(23497))) - 1.0)) && less(Value(X_18929), add(get(b2_18931, NM(82), SITE(23498)), Value(1.0)), 0))) {
return true;
}
}
for (Walk t36660(tunnels_17231->v); t36660.next();) { Value t_18932 = t36660.now();
if (((X_18929 > (num(get(t_18932, NM(81), SITE(23499))) - 8.0)) && less(Value(X_18929), add(get(t_18932, NM(82), SITE(23500)), Value(8.0)), 0))) {
return true;
}
}
if (town2_18912) {
{
for (Walk t36661(near11_17229->v); t36661.next();) { Value i_18933 = t36661.now();
if ((equal(get(i_18933, NM(9), SITE(23501)), TX(182)) && (std::fabs((X_18929 - num(get(i_18933, NM(81), SITE(23502))))) < 4.0))) {
return true;
}
}
}
}
return false;
}
// unlit2 49882
bool f2104(Value o_19088) { 
return (equal(get(o_19088, NM(820), SITE(23519)), Value(1.0)) || equal(get(o_19088, NM(820), SITE(23520)), Value(true)));
}
// function 52391
Value w2177(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_17220 = num(c.fn->held_()[2]); const Value A3_17226 = c.fn->held_()[3]; Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17095 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_17224 = c.fn->held_()[8]; const Value V3_17225 = c.fn->held_()[9]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_19375 = c[0]; Value k2_19376 = c[1]; 
return ({ const Value t37046 = c2_17093->v; const Value t37047 = element(t37046, (truthy(k2_19376) ? TX(87) : TX(88))); ({ Arr* t37048 = array(1); spread(t37048, f2174(i_19375, X02_17221, dX_17220, A3_17226, seaNow_17211, world_17095, PX_17125, PY_17126, P14_17224, V3_17225, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t37048r = call(t37047, t37046, t37048->a, uint32_t(t37048->n)); keep(t37048); t37048r; }); });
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
// function 58217
Value w2308(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20162 = c.fn->held_()[0]; const Value P14_20163 = c.fn->held_()[1]; const double a2_20214 = num(c.fn->held_()[2]); const double H5_20210 = num(c.fn->held_()[3]); const double i_20166 = num(c.fn->held_()[4]); const Value on13_20215 = c.fn->held_()[5];  Value q2_20217 = c[0]; Value e_20218 = c[1]; 
return ({ const Value t38805[] = {K_20162, P14_20163, q2_20217, Value((a2_20214 + 0.57)), Value(((H5_20210 - 0.75) - (num(e_20218) * 0.9))), Value(0.86), ({ Value t38806 = G.NEON2_1566; element(t38806, element(G.COLS2_1598, (truthy(double(i32(i_20166) & i32(3.0))) ? double(i32((Jmod(i_20166, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20215}; call(G.neonText_1572, undefined, t38805, uint32_t(8)); });
}
// r 58805
Value f2344(double n3_20535, double s2_20525) { Globals& G = *now_; 
return ({ const Value t39337[] = {Value(s2_20525), Value(n3_20535)}; call(G.hash_29, undefined, t39337, uint32_t(2)); });
}
// function 58966
Value w2364(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]);  Value K2_20649 = c[0]; Value P15_20650 = c[1]; 
(void)({ const Value t39507 = P15_20650; ({ const Value t39508[] = {Value(14.0), Value(function(w2365, "", 1, {Value(a2_20629), Value(w_20630), K2_20649}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t39507, NM(218), SITE(25360), t39508, uint32_t(4)); }); });
(void)({ const Value t39509 = P15_20650; ({ const Value t39510[] = {Value((a2_20629 + (w_20630 / 2.0))), Value(3.0), Value((w_20630 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t39509, NM(219), SITE(25361), t39510, uint32_t(5)); }); });
return undefined;
}
// r 59888
Value f2401(double q2_20883, Value sd_20875, Box* j_20877) { Globals& G = *now_; 
return ({ const Value t40067[] = {sd_20875, Value((1750.0 + q2_20883)), j_20877->v}; call(G.hash_29, undefined, t40067, uint32_t(3)); });
}
// ride3 62875
Value f2407(Value K_20925, Value q2_20926, double dx_20927, Value d_20928, double v_20929, Value T4_20930, double e_20931) { if (missing(e_20931)) e_20931 = 0.0; 
Value X_20932 = add(get(q2_20926, NM(81), SITE(25736)), Value(dx_20927)); const Value t40173 = listOf(({ const Value t40171 = T4_20930; ({ const Value t40172[] = {X_20932}; invoke(t40171, NM(6), SITE(25737), t40172, uint32_t(1)); }); })); Value x_20933 = element(t40173, 0.0); Value y_20934 = element(t40173, 1.0); Value P14_20935 = ({ Value t40175 = ({ Obj* t40174 = object(3); copyInto(t40174, T4_20930); t40174->put(NM(0), x_20933); t40174->put(NM(33), y_20934); Value{t40174}; }); f89(K_20925, t40175, made(SHAPE(171), {d_20928})); });
(void)({ const Value t40176 = K_20925; ({ const Value t40177[] = {TX(1799), X_20932, get(q2_20926, NM(74), SITE(25738)), made(SHAPE(409), {d_20928, Value(((num(get(K_20925, NM(94), SITE(25739))) * ((v_20929 > 3.0) ? 8.0 : 3.4)) + e_20931)), ({ Value t40178 = listed({TX(1800), TX(960), TX(1801)}); element(t40178, Jmod(double(i32(num(add(get(q2_20926, NM(78), SITE(25740)), Value(e_20931)))) & i32(3.0)), 3.0)); }), TX(1802)})}; invoke(t40176, NM(914), SITE(25741), t40177, uint32_t(4)); }); });
(void)({ const Value t40179 = P14_20935; ({ const Value t40180[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_20930, NM(191), SITE(25742))))))}; invoke(t40179, NM(205), SITE(25743), t40180, uint32_t(3)); }); });
(void)({ const Value t40181 = P14_20935; ({ const Value t40182[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_20930, NM(191), SITE(25744))))))}; invoke(t40181, NM(205), SITE(25745), t40182, uint32_t(3)); }); });
(void)({ const Value t40183 = P14_20935; ({ const Value t40184[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_20930, NM(191), SITE(25746))))))}; invoke(t40183, NM(205), SITE(25747), t40184, uint32_t(3)); }); });
(void)({ const Value t40185 = P14_20935; ({ const Value t40186[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t40185, NM(207), SITE(25748), t40186, uint32_t(5)); }); });
(void)({ const Value t40187 = P14_20935; ({ const Value t40188[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_20931) & i32(1.0)))}; invoke(t40187, NM(203), SITE(25749), t40188, uint32_t(2)); }); });
return undefined;
}
// function 66111
Value w2482(const Call& c) { (void)c;   const double W6_21375 = num(c.fn->held_()[0]);  Value __21396 = c[0]; Value e_21397 = c[1]; 
return listed({listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(3.3)}), listed({Value(((W6_21375 * num(e_21397)) / 12.0)), Value(4.2)})});
}
// r 70107
Value f2650(double e_22826, Value sd_22812, Value z_22800, Box* i_22818) { Globals& G = *now_; 
return ({ const Value t44179[] = {sd_22812, add(add(Value(2340.0), z_22800), Value(e_22826)), i_22818->v}; call(G.hash_29, undefined, t44179, uint32_t(3)); });
}
// stamp 82085
Value f2873(Value key7_24835, Value w_24836, Value lo_24837, Value hi_24838, Value m3_24839, Value paint4_24840) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value q2_24841 = ({ const Value t48665[] = {Value((num(m3_24839) * num(call(G.dpr_2371, undefined, nullptr, uint32_t(0)))))}; call(G.step_2372, undefined, t48665, uint32_t(1)); }); Value id_24842 = ({ Value t48668 = add(key7_24835, TX(470)); add(t48668, ({ const Value t48666 = q2_24841; ({ const Value t48667[] = {Value(2.0)}; invoke(t48666, NM(145), SITE(30736), t48667, uint32_t(1)); }); })); });
Value S37_24843 = ({ const Value t48669 = G.kept5_2368; ({ const Value t48670[] = {id_24842}; invoke(t48669, NM(147), SITE(30737), t48670, uint32_t(1)); }); });
if (truthy(S37_24843)) {
{
(void)({ const Value t48671 = G.kept5_2368; ({ const Value t48672[] = {id_24842}; invoke(t48671, NM(471), SITE(30738), t48672, uint32_t(1)); }); });
(void)({ const Value t48673 = G.kept5_2368; ({ const Value t48674[] = {id_24842, S37_24843}; invoke(t48673, NM(150), SITE(30739), t48674, uint32_t(2)); }); });
return S37_24843;
}
}
double W6_24844 = Jmax(2.0, (std::ceil((num(w_24836) * num(q2_24841))) + 2.0)); double H5_24845 = Jmax(2.0, (std::ceil(((num(hi_24838) - num(lo_24837)) * num(q2_24841))) + 2.0));
(void)(S37_24843 = made(SHAPE(441), {f2874(0.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), f2874(1.0, W6_24844, H5_24845, q2_24841, lo_24837, paint4_24840), Value((W6_24844 / num(q2_24841))), add(Value(((H5_24845 - 1.0) / num(q2_24841))), lo_24837), Value((H5_24845 / num(q2_24841))), Value(((2.0 * W6_24844) * H5_24845))}));
({ const Value t48675 = G.stats_2370; const Value t48677 = get(t48675, NM(20), SITE(30740)); const double t48678 = (num(t48677) + 1.0); set(t48675, NM(20), Value(t48678), SITE(30741)); t48678; });
(void)({ const Value t48679 = G.kept5_2368; ({ const Value t48680[] = {id_24842, S37_24843}; invoke(t48679, NM(150), SITE(30742), t48680, uint32_t(2)); }); });
(void)(G.sum_2369 = ({ Value t48681 = G.sum_2369; add(t48681, get(S37_24843, NM(148), SITE(30743))); }));
for (Walk t48682(G.kept5_2368); t48682.next();) { const Value t48683 = listOf(t48682.now()); Value k_24850 = element(t48683, 0.0); Value o_24851 = element(t48683, 1.0);
{
if (({ Value t48684 = G.sum_2369; less(t48684, Value(G.LIM_2354), 0); })) {
break;
}
if (equal(o_24851, S37_24843)) {
break;
}
(void)({ const Value t48685 = G.kept5_2368; ({ const Value t48686[] = {k_24850}; invoke(t48685, NM(471), SITE(30744), t48686, uint32_t(1)); }); });
(void)(G.sum_2369 = Value(({ Value t48687 = G.sum_2369; (num(t48687) - num(get(o_24851, NM(148), SITE(30745)))); })));
}
}
return S37_24843;
}
// id 83157
double f2877(Value k_24886, Value Q_24873, Value i_24879) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t48754[] = {get(Q_24873, NM(72), SITE(30799)), add(Value(7950.0), k_24886), i_24879}; call(G.hash_29, undefined, t48754, uint32_t(3)); }))));
}
// columns 83359
Value f2902(Value K_25035, Value Q_25036, double z_25037, Value o_25038) { Globals& G = *now_; 
const Value t49044 = listOf(({ const Value t49043[] = {K_25035, Value(z_25037), Value(50.0)}; call(G.span3_2414, undefined, t49043, uint32_t(3)); })); Value x02_25039 = element(t49044, 0.0); Value x12_25040 = element(t49044, 1.0); double h4_25041 = Jround(num(({ const Value t49045 = Q_25036; ({ const Value t49046[] = {Value(z_25037)}; invoke(t49045, NM(38), SITE(31007), t49046, uint32_t(1)); }); })));
{ double i_25042 = std::floor((num(x02_25039) / num(get(o_25038, NM(1564), SITE(31008)))));
for (; ({ double t49048 = i_25042; (t49048 <= std::ceil((num(x12_25040) / num(get(o_25038, NM(1564), SITE(31009)))))); }); (i_25042 = (i_25042 + 1.0))) {
{
double X_25043 = ({ double t49051 = ({ double t49050 = (i_25042 + 0.5); (t49050 + (0.3 * (num(({ const Value t49049[] = {get(Q_25036, NM(72), SITE(31010)), Value(7150.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49049, uint32_t(4)); })) - 0.5))); }); (t49051 * num(get(o_25038, NM(1564), SITE(31011)))); });
if ((({ Value t49054 = ({ const Value t49052[] = {get(Q_25036, NM(72), SITE(31012)), Value(7151.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49052, uint32_t(4)); }); less(t49054, ({ const Value t49053 = get(o_25038, NM(14), SITE(31013)); !t49053.none() ? t49053 : Value(0.6); }), 1); }) || less(({ const Value t49055 = Q_25036; ({ const Value t49056[] = {Value(X_25043), Value(z_25037)}; invoke(t49055, NM(1560), SITE(31014), t49056, uint32_t(2)); }); }), Value((h4_25041 * 0.8)), 0))) {
continue;
}
Value D9_25044 = ({ double t49058 = double(i32((num(({ const Value t49057[] = {get(Q_25036, NM(72), SITE(31015)), Value(7152.0), Value(i_25042)}; call(G.hash_29, undefined, t49057, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2890(Q_25036, Value((z_25037 + 2.0)), t49058, made(SHAPE(447), {TX(1969), listed({Value(h4_25041), Value(h4_25041)})})); });
(void)f2892(K_25035, Q_25036, D9_25044, Value(X_25043), Value(z_25037), ({ const Value t49059 = Q_25036; ({ const Value t49060[] = {Value(X_25043)}; invoke(t49059, NM(336), SITE(31016), t49060, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// function 84982
Value w3089(const Call& c) { (void)c;   const Value cl_26165 = c.fn->held_()[0];  Value x_26175 = c[0]; Value e_26176 = c[1]; Value y_26177 = c[2]; 
return ({ const Value t51820 = ({ const Value t51819[] = {x_26175, e_26176, y_26177}; call(cl_26165, undefined, t51819, uint32_t(3)); }); ({ const Value t51821[] = {Value(function(w3090, "", 0, {e_26176}, 2))}; invoke(t51820, NM(41), SITE(32723), t51821, uint32_t(1)); }); });
}
// at11 85916
Value f3137(double z0_26646, double h0_26647, Value z1_26648, double h1_26649, Value col_26650, Value c2_26634, Value PX_26635, double a2_26640, Value PY_26636, double b_26641, Value K_26632) { 
(void)({ const Value t52815 = c2_26634; invoke(t52815, NM(132), SITE(33299), nullptr, uint32_t(0)); });
(void)({ const Value t52816 = c2_26634; ({ const Value t52817[] = {({ const Value t52818[] = {Value(a2_26640), Value(z0_26646)}; call(PX_26635, undefined, t52818, uint32_t(2)); }), ({ const Value t52819[] = {add(f3136(a2_26640, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52819, uint32_t(2)); })}; invoke(t52816, NM(139), SITE(33300), t52817, uint32_t(2)); }); });
(void)({ const Value t52820 = c2_26634; ({ const Value t52821[] = {({ const Value t52822[] = {Value(b_26641), Value(z0_26646)}; call(PX_26635, undefined, t52822, uint32_t(2)); }), ({ const Value t52823[] = {add(f3136(b_26641, K_26632), Value(h0_26647)), Value(z0_26646)}; call(PY_26636, undefined, t52823, uint32_t(2)); })}; invoke(t52820, NM(138), SITE(33301), t52821, uint32_t(2)); }); });
(void)({ const Value t52824 = c2_26634; ({ const Value t52825[] = {({ const Value t52826[] = {Value(b_26641), z1_26648}; call(PX_26635, undefined, t52826, uint32_t(2)); }), ({ const Value t52827[] = {add(f3136(b_26641, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52827, uint32_t(2)); })}; invoke(t52824, NM(138), SITE(33302), t52825, uint32_t(2)); }); });
(void)({ const Value t52828 = c2_26634; ({ const Value t52829[] = {({ const Value t52830[] = {Value(a2_26640), z1_26648}; call(PX_26635, undefined, t52830, uint32_t(2)); }), ({ const Value t52831[] = {add(f3136(a2_26640, K_26632), Value(h1_26649)), z1_26648}; call(PY_26636, undefined, t52831, uint32_t(2)); })}; invoke(t52828, NM(138), SITE(33303), t52829, uint32_t(2)); }); });
(void)({ const Value t52832 = c2_26634; invoke(t52832, NM(137), SITE(33304), nullptr, uint32_t(0)); });
(void)({ const Value t52833 = col_26650; set(c2_26634, NM(49), t52833, SITE(33305)); t52833; });
(void)({ const Value t52834 = c2_26634; invoke(t52834, NM(134), SITE(33306), nullptr, uint32_t(0)); });
return undefined;
}
// trail2 87256
Value f3190(Value K_27052, Value o_27053, Value x_27054, Value y_27055, Value m3_27056) { Globals& G = *now_; 
double v_27057 = std::fabs(num(({ const Value t53706 = get(o_27053, NM(141), SITE(33865)); truthy(t53706) ? t53706 : Value(0.0); })));
if (truthy(({ const Value t53708 = ({ const bool t53707 = (v_27057 < 4.0); t53707 ? Value(t53707) : get(o_27053, NM(820), SITE(33866)); }); truthy(t53708) ? t53708 : get(K_27052, NM(95), SITE(33867)); }))) {
return undefined;
}
Value X_27058 = get(o_27053, NM(81), SITE(33868)); Value roof4_27059 = ({ const Value t53709[] = {get(K_27052, NM(90), SITE(33869)), X_27058}; call(G.roofOver_2342, undefined, t53709, uint32_t(2)); });
if (truthy(({ const Value t53719 = ({ const Value t53716 = ({ const Value t53712 = roof4_27059; truthy(t53712) ? t53712 : ({ const Value t53710 = G.FLOATS_2526; ({ const Value t53711[] = {get(o_27053, NM(107), SITE(33870))}; invoke(t53710, NM(10), SITE(33871), t53711, uint32_t(1)); }); }); }); truthy(t53716) ? t53716 : get(({ Value t53715 = get(K_27052, NM(344), SITE(33872)); element(t53715, get(({ const Value t53713 = get(K_27052, NM(90), SITE(33873)); ({ const Value t53714[] = {X_27058}; invoke(t53713, NM(64), SITE(33874), t53714, uint32_t(1)); }); }), NM(67), SITE(33875))); }), NM(66), SITE(33876)); }); truthy(t53719) ? t53719 : ({ const Value t53717 = get(K_27052, NM(173), SITE(33877)); ({ const Value t53718[] = {Value(function(w3191, "", 1, {X_27058}, 2))}; invoke(t53717, NM(8), SITE(33878), t53718, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t53720 = K_27052; needObject(t53720); Value c2_27060 = get(t53720, NM(99), SITE(33879)); Value L2_27061 = get(t53720, NM(190), SITE(33880)); Value css11_27062 = get(t53720, NM(188), SITE(33881)); Value mixc12_27063 = get(t53720, NM(189), SITE(33882)); Value time_27064 = get(t53720, NM(94), SITE(33883)); Value len_27065 = ({ const Value t53721 = get(o_27053, NM(11), SITE(33884)); truthy(t53721) ? t53721 : Value(4.5); }); Value d_27066 = ({ const Value t53722 = get(o_27053, NM(85), SITE(33885)); truthy(t53722) ? t53722 : Value(1.0); }); double much2_27067 = ({ Value t53725 = ({ const Value t53723[] = {Value((v_27057 / 32.0))}; call(G.clamp_25, undefined, t53723, uint32_t(1)); }); (num(t53725) * (0.55 + (0.45 * num(({ const Value t53724[] = {get(get(K_27052, NM(90), SITE(33886)), NM(72), SITE(33887)), Value(3600.0), Value((num(X_27058) / 90.0))}; call(G.noise_30, undefined, t53724, uint32_t(3)); }))))); }); Value col_27068 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27069 = (Jsign(num(({ const Value t53726 = get(o_27053, NM(141), SITE(33888)); truthy(t53726) ? t53726 : Value(1.0); }))) * num(d_27066)); Value H5_27070 = get(get(K_27052, NM(90), SITE(33889)), NM(338), SITE(33890)); bool own8_27071 = !!truthy(get(o_27053, NM(1115), SITE(33891))); Value l_27072 = ({ const Value t53727[] = {get(K_27052, NM(90), SITE(33892)), (own8_27071 ? TX(1335) : ({ const Value t53728 = get(o_27053, NM(1), SITE(33893)); !t53728.none() ? t53728 : Value(5.0); })), Value((num(X_27058) - ((dir_27069 * num(len_27065)) * 0.36))), Value((dir_27069 * v_27057)), time_27064, made(SHAPE(497), {Value((own8_27071 ? 90.0 : 36.0)), Value((own8_27071 ? 40.0 : 22.0)), Value(function(w3192, "much", 1, {Value(v_27057), K_27052}, 2)), Value(function(w3193, "r", 2, {o_27053}, 2))})}; call(G.fly2_5614, undefined, t53727, uint32_t(6)); }); Value y02_27073 = ({ const Value t53729[] = {X_27058}; call(H5_27070, undefined, t53729, uint32_t(1)); });
(void)({ const Value t53730 = c2_27060; invoke(t53730, NM(132), SITE(33894), nullptr, uint32_t(0)); });
for (Walk t53731(l_27072); t53731.next();) { Value g_27078 = t53731.now();
{
const Value t53733 = listOf(({ const Value t53732[] = {g_27078, time_27064}; call(G.place3_2312, undefined, t53732, uint32_t(2)); })); Value gx_27079 = element(t53733, 0.0); Value gh_27080 = element(t53733, 1.0); double e_27081 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27078, NM(586), SITE(33895))))) * num(m3_27056)));
(void)({ const Value t53734 = c2_27060; ({ const Value t53735[] = {Value((num(add(x_27054, Value(((num(gx_27079) - num(X_27058)) * num(m3_27056))))) - (e_27081 / 2.0))), Value(((num(y_27055) - ((num(add(({ const Value t53736[] = {gx_27079}; call(H5_27070, undefined, t53736, uint32_t(1)); }), gh_27080)) - num(y02_27073)) * num(m3_27056))) - (e_27081 / 2.0))), Value((e_27081 * 1.3)), Value(e_27081)}; invoke(t53734, NM(227), SITE(33896), t53735, uint32_t(4)); }); });
}
}
(void)({ const Value t53741 = ({ const Value t53737[] = {({ const Value t53738[] = {({ const Value t53739 = L2_27061; ({ const Value t53740[] = {col_27068}; invoke(t53739, NM(229), SITE(33897), t53740, uint32_t(1)); }); }), G.WHITE22_2564, Value(0.1)}; call(mixc12_27063, undefined, t53738, uint32_t(3)); }), Value(0.8)}; call(css11_27062, undefined, t53737, uint32_t(2)); }); set(c2_27060, NM(49), t53741, SITE(33898)); t53741; });
(void)({ const Value t53742 = c2_27060; invoke(t53742, NM(134), SITE(33899), nullptr, uint32_t(0)); });
return undefined;
}
Value w3190(const Call& c) { (void)c;  return Value(f3190(c[0], c[1], c[2], c[3], c[4])); }
// W6 87393
Value f3203(double y_27153, double w0_27144, double w1_27145, Value h4_27146) { Globals& G = *now_; 
return ({ const Value t53914[] = {Value(w0_27144), Value(w1_27145), Value((y_27153 / num(h4_27146)))}; call(G.mix_26, undefined, t53914, uint32_t(3)); });
}
// planned 89291
Value f3270(Value K_27639, Value key7_27640) { Globals& G = *now_; 
if (!equal(get(G.PLAN_2698, NM(956), SITE(34599)), K_27639)) {
{
(void)(G.PLAN_2698 = Value(object()));
Value near11_27641 = f3271(K_27639, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1638), null);
(void)(G.PLAN_2698 = made(SHAPE(505), {K_27639, get(near11_27641, NM(892), SITE(34600)), get(({ Value t54872 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f3271(K_27639, t54872, TX(2063), get(near11_27641, NM(1417), SITE(34601))); }), NM(892), SITE(34602))}));
}
}
return element(G.PLAN_2698, key7_27640);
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
// function 92374
Value w3468(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29172 = c.fn->held_()[0]; const Value b_29173 = c.fn->held_()[1]; const Value world_29165 = c.fn->held_()[2];  Value X_29174 = c[0]; 
return Value(((less(X_29174, a2_29172, 1) && less(X_29174, b_29173, 0)) && less(({ const Value t59149[] = {get(world_29165, NM(72), SITE(36660)), Value(4811.0), Value((num(X_29174) / 260.0))}; call(G.noise_30, undefined, t59149, uint32_t(3)); }), Value((-0.05)), 1)));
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
// fan3 98287
Value f3633(Value l_30289, double k_30290, Value c2_30291, Value n3_30292, Value uv_30293, Value w_30294, Value V3_30094, Box* at11_30118) { Globals& G = *now_; 
{ double i_30295 = 1.0;
for (; ({ double t61401 = (i_30295 + 1.0); less(Value(t61401), lengthOf(l_30289, SITE(38295)), 0); }); (i_30295 = (i_30295 + 1.0))) {
for (Walk t61402(listed({element(l_30289, 0.0), element(l_30289, i_30295), element(l_30289, (i_30295 + 1.0))})); t61402.next();) { Value q2_30296 = t61402.now();
(void)({ const Value t61403 = V3_30094; ({ const Value t61404[] = {({ Arr* t61405 = array(1); spread(t61405, q2_30296); const Value t61405r = call(at11_30118->v, undefined, t61405->a, uint32_t(t61405->n)); keep(t61405); t61405r; }), (truthy(uv_30293) ? ({ Arr* t61406 = array(1); spread(t61406, q2_30296); const Value t61406r = call(uv_30293, undefined, t61406->a, uint32_t(t61406->n)); keep(t61406); t61406r; }) : G.NIL_3005), c2_30291, Value(k_30290), n3_30292, w_30294}; invoke(t61403, NM(421), SITE(38296), t61404, uint32_t(6)); }); });
}
} }
return undefined;
}
// deep4 98444
double f3676(Value p_30467, Value q2_30468) { 
return ({ double t61635 = f3675(p_30467, q2_30468); (t61635 + ({ double t61633 = (-f3675(p_30467, q2_30468)); double t61634 = ({ Value t61630 = f3674(p_30467, (num(({ Value t61629 = element(get(q2_30468, NM(0), SITE(38515)), 1.0); add(t61629, element(get(q2_30468, NM(0), SITE(38516)), 3.0)); })) / 2.0), q2_30468); (num(t61630) - num(f3672(q2_30468))); }); Jmax(Jmax(t61633, t61634), ({ Value t61632 = f3674(q2_30468, (num(({ Value t61631 = element(get(p_30467, NM(0), SITE(38517)), 1.0); add(t61631, element(get(p_30467, NM(0), SITE(38518)), 3.0)); })) / 2.0), p_30467); (num(t61632) - num(f3672(p_30467))); })); })); });
}
// at11 98734
Value f3704(Value x_30688, Value b_30689, Value X_30643, Value ex_30649, Value eb_30650, Value Z5_30644) { 
return listed({({ Value t61929 = add(X_30643, Value((num(element(ex_30649, 0.0)) * num(x_30688)))); add(t61929, Value((num(element(eb_30650, 0.0)) * num(b_30689)))); }), ({ Value t61930 = add(Z5_30644, Value((num(element(ex_30649, 1.0)) * num(x_30688)))); add(t61930, Value((num(element(eb_30650, 1.0)) * num(b_30689)))); })});
}
// T4 98823
double f3728(Value y_30816, Value c2_30808) { 
return ({ double t62065 = (num(get(c2_30808, NM(599), SITE(38885))) - num(y_30816)); (t62065 / ({ Value t62064 = get(c2_30808, NM(599), SITE(38886)); (num(t62064) - num(get(c2_30808, NM(598), SITE(38887)))); })); });
}
// col 99637
Value f3780(Value X_31127, Value cache2_31091, Value sc_31084, Value S03_31088, Value out7_31086) { 
Value p_31128 = ({ const Value t62705 = cache2_31091; ({ const Value t62706[] = {X_31127}; invoke(t62705, NM(147), SITE(39174), t62706, uint32_t(1)); }); });
if (!truthy(p_31128)) {
(void)({ const Value t62707 = cache2_31091; ({ const Value t62708[] = {X_31127, (p_31128 = ({ const Value t62709 = sc_31084; ({ const Value t62710[] = {add(S03_31088, X_31127), out7_31086}; invoke(t62709, NM(199), SITE(39175), t62710, uint32_t(2)); }); }))}; invoke(t62707, NM(150), SITE(39176), t62708, uint32_t(2)); }); });
}
return p_31128;
}
// function 102640
Value w4008(const Call& c) { (void)c;   const Value s2_32438 = c.fn->held_()[0]; const double N8_32423 = num(c.fn->held_()[1]);  const Value t64567 = listOf(c[0]); Value a2_32454 = element(t64567, 0.0); Value b_32455 = element(t64567, 1.0); 
return f4006(a2_32454, b_32455, s2_32438, N8_32423);
}
// function 103513
Value w4057(const Call& c) { Globals& G = *now_; (void)c;   const Value o_32636 = c.fn->held_()[0]; const Value P14_32633 = c.fn->held_()[1]; const Value v_32634 = c.fn->held_()[2]; const Value k_32638 = c.fn->held_()[3]; const Value side7_32635 = c.fn->held_()[4];   
if (!equal(get(o_32636, NM(512), SITE(40443)), Value(0.0))) {
(void)({ const Value t65052[] = {P14_32633, ({ const Value t65053 = get(o_32636, NM(0), SITE(40444)); !t65053.none() ? t65053 : Value((num(element(v_32634, 1.0)) * 0.5)); }), add(element(v_32634, 0.0), Value(9.0)), k_32638, Value(0.3)}; call(G.seat_3173, undefined, t65052, uint32_t(5)); });
}
(void)({ double t65059 = ({ double t65056 = (-num(({ const Value t65054[] = {P14_32633, made(SHAPE(594), {side7_32635})}; call(G.drv_3174, undefined, t65054, uint32_t(2)); }))); (t65056 * num(({ const Value t65055 = get(o_32636, NM(0), SITE(40445)); !t65055.none() ? t65055 : Value((num(element(v_32634, 1.0)) * 0.5)); }))); }); f4025(P14_32633, Value(t65059), ({ const Value t65058 = get(o_32636, NM(33), SITE(40446)); !t65058.none() ? t65058 : ({ const Value t65057[] = {element(v_32634, 0.0), element(v_32634, 2.0), Value(0.5)}; call(G.I_3160, undefined, t65057, uint32_t(3)); }); }), k_32638, 0.6); });
return undefined;
}
// S37 106865
double f4085(double v_32813, double s2_32808) { 
return (v_32813 * s2_32808);
}
// function 130723
Value w4176(const Call& c) { Globals& G = *now_; (void)c;   const Value mid6_33449 = c.fn->held_()[0]; const Value s2_33452 = c.fn->held_()[1]; const double y02_33454 = num(c.fn->held_()[2]);  const Value t67109 = listOf(c[0]); Value X_33468 = element(t67109, 0.0); Value Y_33469 = element(t67109, 1.0); Value i_33470 = c[1]; 
return listed({Value(({ double t67113 = ({ double t67110 = (num(X_33468) * 0.98); (t67110 + (num(mid6_33449) * 0.02)); }); (t67113 + ((num(({ const Value t67111[] = {Value(({ double t67112 = (num(i_33470) * 3.0); (t67112 + (num(element(s2_33452, 4.0)) * 40.0)); }))}; call(G.rand_3894, undefined, t67111, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t67114[] = {Value(y02_33454), Y_33469, Value((0.45 + (0.22 * num(({ const Value t67115[] = {Value(({ double t67116 = (num(i_33470) * 5.0); (t67116 + (num(element(s2_33452, 3.0)) * 30.0)); }))}; call(G.rand_3894, undefined, t67115, uint32_t(1)); })))))}; call(G.mix14_3889, undefined, t67114, uint32_t(3)); })});
}
// function 131693
Value w4208(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_33627 = c.fn->held_()[0]; const Value o_33629 = c.fn->held_()[1]; const Value i_33628 = c.fn->held_()[2];  Value m3_33644 = c[0]; 
(void)(G.WRECKS2_3942 = m3_33644);
if (truthy(get(el2_33627, NM(1746), SITE(41715)))) {
(void)({ const Value t67460 = ({ const Value t67459 = get(o_33629, NM(1599), SITE(41716)); truthy(t67459) ? t67459 : Value(function(w4209, "", 0, {el2_33627, i_33628, o_33629}, 2)); }); call(t67460, undefined, nullptr, uint32_t(0)); });
}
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
// function 140249
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_34477 = c.fn->held_()[0];  Value i_34483 = c[0]; 
return Value(less(get(element(G.CARS3_4143, i_34483), NM(1838), SITE(43670)), t_34477, 2));
}
// function 141984
Value w4527(const Call& c) { (void)c;     Value x_34837 = c[0]; 
return ({ const Value t71051 = regex(TX(3228), ""); ({ const Value t71052[] = {x_34837}; invoke(t71051, NM(186), SITE(45173), t71052, uint32_t(1)); }); });
}
// south 142148
Value w4548(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34895 = c.fn->held_()[0];   
Value c2_34903 = element(({ const Value t71339 = get(s2_34895, NM(1363), SITE(45478)); ({ const Value t71340[] = {Value(function(w4549, "", 1, {s2_34895}, 2))}; invoke(t71339, NM(4), SITE(45479), t71340, uint32_t(1)); }); }), 0.0);
(void)({ const Value t71341[] = {c2_34903, TX(3326)}; call(G.need2_4289, undefined, t71341, uint32_t(2)); });
(void)({ const Value t71342[] = {s2_34895, Value(G.SOUTH3_4184)}; call(G.cash_4292, undefined, t71342, uint32_t(2)); });
(void)f4379(s2_34895, Value((-G.SOUTH3_4184)), TX(17));
(void)({ const Value t71343[] = {s2_34895, Value(12.0)}; call(G.known2_4203, undefined, t71343, uint32_t(2)); });
Value q2_34904 = ({ const Value t71344[] = {s2_34895}; call(G.southern_4328, undefined, t71344, uint32_t(1)); });
double n3_34905 = 0.0; Value v_34906 = Value(0.0);
{ double k2_34908 = 0.0;
for (; (k2_34908 < 3.0); (k2_34908 = (k2_34908 + 1.0))) {
if (truthy(({ const Value t71346[] = {s2_34895, get(q2_34904, NM(571), SITE(45480))}; call(G.hit_4139, undefined, t71346, uint32_t(2)); }))) {
{
(n3_34905 = (n3_34905 + 1.0));
(void)(v_34906 = ({ Value t71350 = v_34906; add(t71350, ({ const Value t71347[] = {Value(({ Value t71349 = get(q2_34904, NM(828), SITE(45481)); (num(t71349) * num(({ const Value t71348[] = {s2_34895, Value(0.75), Value(1.25)}; call(G.between5_4138, undefined, t71348, uint32_t(3)); }))); }))}; call(G.round52_4133, undefined, t71347, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_34906)) {
{
(void)f4380(s2_34895, v_34906, TX(2791), Value(false));
(void)({ const Value t71351[] = {s2_34895, glue({({ const Value t71352[] = {({ Value t71353 = listed({TX(26), TX(3327), TX(3328), TX(3329)}); element(t71353, n3_34905); })}; call(G.cap2_4196, undefined, t71352, uint32_t(1)); }), TX(3330), ((n3_34905 > 1.0) ? TX(476) : TX(26)), TX(3331), ({ const Value t71354[] = {v_34906}; call(G.money_4132, undefined, t71354, uint32_t(1)); }), TX(3332)}), TX(2606)}; call(G.note_4199, undefined, t71351, uint32_t(3)); });
}
}
for (Walk t71355(get(c2_34903, NM(1801), SITE(45482))); t71355.next();) { Value x_34909 = t71355.now();
(void)({ const bool t71356 = true; set(x_34909, NM(1784), Value(t71356), SITE(45483)); t71356; });
}
(void)({ const Value t71357[] = {s2_34895, TX(3333)}; call(G.note_4199, undefined, t71357, uint32_t(2)); });
return undefined;
}
// function 144114
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35435 = truthy(c.fn->held_()[0]); const Value t_35437 = c.fn->held_()[1];  Value p2_35447 = c[0]; 
return (clu_35435 ? ({ const Value t72646[] = {p2_35447, made(SHAPE(761), {Value(less(t_35437, Value(2.6), 1))})}; call(G.clutch_3730, undefined, t72646, uint32_t(2)); }) : ({ const Value t72647[] = {p2_35447}; call(G.gears_3767, undefined, t72647, uint32_t(1)); }));
}
// hang 144522
Value f4749(Value id_35614, Value f3_35615, Value p_35565, Value X_35560, Value B8_35564, Value k_35559, Value P14_35557) { 
Value q3_35616 = f4748(id_35614, P14_35557);
if (truthy(q3_35616)) {
(void)({ const Value t72981 = p_35565; ({ const Value t72982[] = {({ const Value t72983[] = {get(q3_35616, NM(0), SITE(46573))}; call(X_35560, undefined, t72983, uint32_t(1)); }), Value((num(B8_35564) - (num(get(q3_35616, NM(33), SITE(46574))) * num(k_35559)))), f3_35615}; invoke(t72981, NM(6), SITE(46575), t72982, uint32_t(3)); }); });
}
return undefined;
}
// function 144560
Value w4756(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35634 = c[0]; 
(void)({ const Value t73036 = p2_35634; ({ const Value t73037[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3698)}; invoke(t73036, NM(97), SITE(46601), t73037, uint32_t(5)); }); });
(void)({ const Value t73038 = p2_35634; ({ const Value t73039[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3725)}; invoke(t73038, NM(97), SITE(46602), t73039, uint32_t(5)); }); });
(void)({ const Value t73040 = p2_35634; ({ const Value t73041[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3726), Value(0.0)}; invoke(t73040, NM(586), SITE(46603), t73041, uint32_t(6)); }); });
Value C3_35635 = TX(3727); Value q3_35636 = ({ const Value t73044 = ({ Value t73043 = G.SAID_4455; element(t73043, ({ const Value t73042 = get(s2_35558, NM(2063), SITE(46604)); !t73042.none() ? t73042 : Value(0.0); })); }); ({ const Value t73045[] = {TX(470)}; invoke(t73044, NM(45), SITE(46605), t73045, uint32_t(1)); }); });
(void)({ const Value t73046 = p2_35634; ({ const Value t73047[] = {element(q3_35636, 0.0), Value(0.43), Value(0.45), Value(0.095), C3_35635}; invoke(t73046, NM(93), SITE(46606), t73047, uint32_t(5)); }); });
(void)({ const Value t73048 = p2_35634; ({ const Value t73049[] = {element(q3_35636, 1.0), Value(0.43), Value(0.33), Value(0.095), C3_35635}; invoke(t73048, NM(93), SITE(46607), t73049, uint32_t(5)); }); });
(void)({ const Value t73050 = p2_35634; ({ const Value t73051[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3728), Value(0.008)}; invoke(t73050, NM(156), SITE(46608), t73051, uint32_t(3)); }); });
(void)({ const Value t73052 = p2_35634; ({ const Value t73053[] = {TX(3729), Value(0.2), Value(0.17), Value(0.06), TX(3730)}; invoke(t73052, NM(93), SITE(46609), t73053, uint32_t(5)); }); });
(void)({ const Value t73054 = p2_35634; ({ const Value t73055[] = {TX(3731), Value(0.2), Value(0.1), Value(0.06), TX(3730)}; invoke(t73054, NM(93), SITE(46610), t73055, uint32_t(5)); }); });
(void)({ const Value t73056 = p2_35634; ({ const Value t73057[] = {TX(3732), Value(0.2), Value(0.03), Value(0.06), TX(3730)}; invoke(t73056, NM(93), SITE(46611), t73057, uint32_t(5)); }); });
{ double n3_35637 = 0.0;
for (; ({ double t73060 = n3_35637; less(Value(t73060), ({ const Value t73059 = get(s2_35558, NM(2064), SITE(46612)); truthy(t73059) ? t73059 : Value(1.0); }), 0); }); (n3_35637 = (n3_35637 + 1.0))) {
{
double a2_35638 = ({ double t73061 = (0.46 + (n3_35637 * 0.035)); (t73061 + (double(i32((n3_35637 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_35637, 5.0) == 4.0)) {
(void)({ const Value t73062 = p2_35634; ({ const Value t73063[] = {listed({listed({Value((a2_35638 - 0.13)), Value(0.07)}), listed({Value((a2_35638 - 0.02)), Value(0.15)})}), C3_35635, Value(0.008)}; invoke(t73062, NM(156), SITE(46613), t73063, uint32_t(3)); }); });
} else {
(void)({ const Value t73064 = p2_35634; ({ const Value t73065[] = {listed({listed({Value(a2_35638), Value(0.06)}), listed({Value((a2_35638 + 0.004)), Value(0.16)})}), C3_35635, Value(0.008)}; invoke(t73064, NM(156), SITE(46614), t73065, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t73066 = p2_35634; ({ const Value t73067[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3733)}; invoke(t73066, NM(97), SITE(46615), t73067, uint32_t(5)); }); });
(void)({ const Value t73068 = p2_35634; ({ const Value t73069[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3734)}; invoke(t73068, NM(97), SITE(46616), t73069, uint32_t(5)); }); });
return undefined;
}
// dim6 144743
Value f4772(Value c2_35676, Value d_35670) { Globals& G = *now_; 
return ({ const Value t73192[] = {({ const Value t73193 = c2_35676; ({ const Value t73194[] = {Value(function(w4773, "", 1, {d_35670}, 2))}; invoke(t73193, NM(41), SITE(46669), t73194, uint32_t(1)); }); })}; call(G.css9_4466, undefined, t73192, uint32_t(1)); });
}
// view 147455
Value w4977(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value P14_36283 = c.fn->held_()[1];  Value t_36297 = c[0]; 
return (less(t_36297, Value(t1_36285), 0) ? listed({({ const Value t75147[] = {Value((num(get(P14_36283, NM(99), SITE(47680))) - 1.4)), Value((num(get(P14_36283, NM(99), SITE(47681))) - 0.3)), ({ const Value t75148[] = {t_36297, Value(2.0), Value(t1_36285)}; call(G.S19_4564, undefined, t75148, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75147, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_36283, NM(99), SITE(47682))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 147458
Value w4979(const Call& c) { (void)c;   const Value G14_36284 = c.fn->held_()[0]; const double dx_36299 = num(c.fn->held_()[1]);  Value m3_36302 = c[0]; Value n3_36303 = c[1]; 
(void)({ const double t75166 = (({ Value t75165 = get(G14_36284, NM(509), SITE(47694)); (num(t75165) - (truthy(n3_36303) ? 0.28 : 0.62)); }) + dx_36299); set(m3_36302, NM(0), Value(t75166), SITE(47695)); t75166; });
(void)({ const double t75167 = 1.0; set(m3_36302, NM(85), Value(t75167), SITE(47696)); t75167; });
(void)({ const double t75168 = (((dx_36299 / 0.42) * 1.0) + (num(n3_36303) * 1.3)); set(m3_36302, NM(79), Value(t75168), SITE(47697)); t75168; });
(void)({ const Value t75169 = made(SHAPE(800), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_36302, NM(601), t75169, SITE(47698)); t75169; });
(void)({ const double t75170 = 1.0; set(m3_36302, NM(606), Value(t75170), SITE(47699)); t75170; });
(void)({ const Value t75171 = TX(1128); set(m3_36302, NM(84), t75171, SITE(47700)); t75171; });
(void)({ const double t75172 = (truthy(n3_36303) ? 0.0 : 1.0); set(m3_36302, NM(74), Value(t75172), SITE(47701)); t75172; });
return undefined;
}
// found 147476
Value f4982(Value c2_36306, Value d_36307) { Globals& G = *now_; 
const Value t75178 = c2_36306; needObject(t75178); Value P14_36308 = get(t75178, NM(601), SITE(47706)); Value G14_36309 = get(t75178, NM(398), SITE(47707)); Value w_36310 = ({ const Value t75179[] = {G14_36309}; call(G.screen4_4582, undefined, t75179, uint32_t(1)); }); Value y_36311 = ({ const Value t75180[] = {TX(2701), add(get(get(get(P14_36308, NM(6), SITE(47708)), NM(2098), SITE(47709)), NM(0), SITE(47710)), Value(0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75180, uint32_t(3)); }); bool v_36312 = equal(get(d_36307, NM(107), SITE(47711)), TX(4091)); Value X_36313 = (equal(get(d_36307, NM(107), SITE(47715)), TX(4092)) ? add(get(G14_36309, NM(507), SITE(47712)), Value(0.75)) : Value(({ Value t75181 = add(element(w_36310, 0.0), Value(0.62)); Jmax(num(t75181), num(add(get(get(G14_36309, NM(330), SITE(47713)), NM(0), SITE(47714)), Value(0.1)))); })));
(void)({ const Value t75186 = ({ const Value t75184 = ({ const Value t75182 = y_36311; ({ const Value t75183[] = {TX(655), Value(1.5), made(SHAPE(92), {TX(606)})}; invoke(t75182, NM(890), SITE(47716), t75183, uint32_t(3)); }); }); ({ const Value t75185[] = {X_36313, Value(1.0), made(SHAPE(92), {TX(606)})}; invoke(t75184, NM(886), SITE(47717), t75185, uint32_t(3)); }); }); ({ const Value t75187[] = {Value((-1.0))}; invoke(t75186, NM(613), SITE(47718), t75187, uint32_t(1)); }); });
Value t0_36314 = get(y_36311, NM(93), SITE(47719));
(void)({ const Value t75192 = ({ const Value t75190 = ({ const Value t75188 = y_36311; ({ const Value t75189[] = {TX(3792), Value(0.9)}; invoke(t75188, NM(890), SITE(47720), t75189, uint32_t(2)); }); }); ({ const Value t75191[] = {TX(906), Value(40.0)}; invoke(t75190, NM(890), SITE(47721), t75191, uint32_t(2)); }); }); invoke(t75192, NM(82), SITE(47722), nullptr, uint32_t(0)); });
Value c1_36315 = add(t0_36314, Value(2.0)); Value c22_36316 = add(c1_36315, Value(3.4)); Value c3_36317 = add(c22_36316, Value(2.8)); Value len_36318 = add(c3_36317, Value(3.0)); Value l_36319 = ({ Value t75193 = made(SHAPE(802), {listed({TX(4093), TX(4094), TX(26), TX(4095)}), listed({TX(4096), TX(4097), TX(4098), TX(4099)}), listed({TX(4100), TX(4101), TX(4102), TX(4095)}), listed({TX(4103), TX(4104), TX(4105), TX(4095)})}); element(t75193, get(d_36307, NM(107), SITE(47723))); }); double hx7_36320 = (num(X_36313) - 0.39); double hy2_36321 = 1.24;
return made(SHAPE(795), {len_36318, listed({c1_36315, c22_36316, c3_36317}), Value(function(w4983, "view", 1, {c1_36315, c3_36317, P14_36308, c22_36316, Value(hx7_36320), Value(hy2_36321), d_36307, G14_36309}, 2)), Value(array()), ({ Arr* t75194 = array(2); t75194->push(listed({add(t0_36314, Value(0.8)), TX(674)})); spread(t75194, (v_36312 ? Value(array()) : listed({listed({add(c3_36317, Value(0.04)), TX(967)})}))); Value{t75194}; }), Value(function(w4984, "at", 1, {y_36311, t0_36314, w_36310, c3_36317, Value(v_36312), d_36307, G14_36309, Value(hx7_36320), Value(hy2_36321), l_36319, c22_36316}, 0))});
}
// function 147642
Value w5017(const Call& c) { (void)c;   const Value G14_36421 = c.fn->held_()[0];  Value q2_36438 = c[0]; 
return Value(function(w5018, "", 1, {G14_36421}, 2));
}
// function 148130
Value w5136(const Call& c) { Globals& G = *now_; (void)c;     Value n4_36875 = c[0]; 
return listed({Value((0.02 + (num(n4_36875) * G.NUT_4624))), TX(4210)});
}
// function 148317
Value w5188(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37047 = c.fn->held_()[0]; const Value hx7_37054 = c.fn->held_()[1]; const Value hy2_37053 = c.fn->held_()[2];  Value p_37055 = c[0]; 
if (truthy(({ const Value t76455[] = {t_37047, Value(0.75), Value(3.12)}; call(G.on8_4623, undefined, t76455, uint32_t(3)); }))) {
(void)({ const Value t76456 = p_37055; ({ const Value t76457[] = {Value((num(hx7_37054) - 0.02)), Value((num(hy2_37053) - 0.05)), Value(function(w5189, "", 1, {t_37047}, 2)), Value((less(t_37047, Value(2.1), 0) ? ({ double t76459 = (0.14 * std::sin((num(t_37047) * 16.0))); (t76459 * num(({ const Value t76458[] = {t_37047, Value(1.2), Value(1.4)}; call(G.S21_4622, undefined, t76458, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t76460[] = {t_37047, Value(2.05), Value(2.3)}; call(G.on8_4623, undefined, t76460, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_37047) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t76456, NM(404), SITE(48550), t76457, uint32_t(6)); }); });
}
return undefined;
}
// at 148356
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37088 = c.fn->held_()[0]; const Value mx_37091 = c.fn->held_()[1]; const Value d_37090 = c.fn->held_()[2]; const Value y_37093 = c.fn->held_()[3]; const bool gas_37092 = truthy(c.fn->held_()[4]);  Value t_37094 = c[0]; 
Value put5_37095 = ({ const Value t76526[] = {t_37094, Value(0.9), Value(1.6)}; call(G.S21_4622, undefined, t76526, uint32_t(3)); }); Value m3_37096 = ({ Value t76527 = get(c2_37088, NM(877), SITE(48585)); Value t76528 = listed({listed({Value(0.0), mx_37091, TX(3792)}), listed({Value(1.65), mx_37091, TX(1091), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), mx_37091, (equal(get(c2_37088, NM(877), SITE(48586)), TX(2705)) ? TX(797) : TX(3792))})}); f4697(t_37094, t76527, t76528, made(SHAPE(171), {Value((-num(d_37090)))})); }); Value hx7_37097 = ({ const Value t76529[] = {Value((num(mx_37091) - (num(d_37090) * 0.4))), Value((num(mx_37091) - (num(d_37090) * 0.54))), put5_37095}; call(G.mix26_4618, undefined, t76529, uint32_t(3)); }); Value hy2_37098 = ({ const Value t76530[] = {Value(1.34), Value((num(y_37093) - 0.12)), put5_37095}; call(G.mix26_4618, undefined, t76530, uint32_t(3)); });
if (less(t_37094, Value(1.65), 0)) {
(void)f4698(m3_37096, hx7_37097, hy2_37098, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37094, Value(3.2), 0)) {
{
(void)({ const Value t76531 = made(SHAPE(889), {Value(0.6)}); set(m3_37096, NM(601), t76531, SITE(48587)); t76531; });
(void)({ double t76533 = (num(mx_37091) - (num(d_37090) * 0.5)); f4698(m3_37096, Value(t76533), add(y_37093, Value((0.03 * num(({ const Value t76532[] = {t_37094, Value(1.72)}; call(G.swing2_4399, undefined, t76532, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76536 = ({ const Value t76534[] = {t_37094, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76534, uint32_t(3)); }); (num(t76536) * (1.0 - num(({ const Value t76535[] = {t_37094, Value(3.5), Value(3.85)}; call(G.S21_4622, undefined, t76535, uint32_t(3)); })))); }))}), listed({m3_37096}), listed({Value(function(w5203, "", 1, {t_37094, hx7_37097, hy2_37098, Value(gas_37092)}, 2))})});
}
// function 148794
Value w5238(const Call& c) { (void)c;   const Value visit3_37230 = c.fn->held_()[0]; const Value mem_37227 = c.fn->held_()[1];  Value id2_37236 = c[0]; 
return Value(((num(visit3_37230) - num(({ const Value t76763 = element(mem_37227, id2_37236); !t76763.none() ? t76763 : Value((-99.0)); }))) > 10.0));
}
// function 151045
Value w5293(const Call& c) { (void)c;   const Value l2_37523 = c.fn->held_()[0];  Value q2_37524 = c[0]; 
return Value(({ Value t77324 = get(q2_37524, NM(1), SITE(49164)); equal(t77324, get(l2_37523, NM(1), SITE(49165))); }));
}
// loadCar 156139
Value f5367(Value car3_37798) { Globals& G = *now_; 
Value t_37799 = get(G.host3_4947, NM(907), SITE(49578)); bool on13_37800 = ((({ Value t77804 = get(G.S36_4966, NM(2177), SITE(49579)); equal(t77804, get(G.S36_4966, NM(78), SITE(49580))); }) && less(get(t_37799, NM(2178), SITE(49581)), Value(0.0), 1)) && less(get(t_37799, NM(1780), SITE(49582)), Value(0.0), 1));
if (truthy(({ const bool t77806 = ({ Value t77805 = get(G.S36_4966, NM(2177), SITE(49583)); !equal(t77805, ({ 0.0; undefined; })); }); !t77806 ? Value(t77806) : get(t_37799, NM(2179), SITE(49584)); }))) {
(void)({ Value t77809 = get(G.S36_4966, NM(2176), SITE(49588)); Value t77810 = get(G.S36_4966, NM(2177), SITE(49589)); ({ const Value t77808 = listed({get(t_37799, NM(2179), SITE(49585)), ({ const Value t77807 = global(NM(486), SITE(49586)); invoke(t77807, NM(907), SITE(49587), nullptr, uint32_t(0)); })}); put(t77809, t77810, t77808); t77808; }); });
}
(void)f5371();
(void)({ const Value t77812 = ({ const Value t77811[] = {call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.toSim_3522, undefined, t77811, uint32_t(1)); }); ({ const Value t77813[] = {Value(function(w5368, "", 1, {}, 2))}; invoke(t77812, NM(12), SITE(49590), t77813, uint32_t(1)); }); });
(void)({ const Value t77814 = G.host3_4947; ({ const Value t77815[] = {TX(2863), made(SHAPE(943), {get(get(car3_37798, NM(1983), SITE(49591)), NM(716), SITE(49592)), get(get(car3_37798, NM(1983), SITE(49593)), NM(263), SITE(49594))})}; invoke(t77814, NM(2174), SITE(49595), t77815, uint32_t(2)); }); });
bool out7_37801 = equal(get(G.S36_4966, NM(988), SITE(49596)), TX(2607)); Value full_37802 = ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49600)))) ? ({ Obj* t77816 = object(2); copyInto(t77816, get(car3_37798, NM(1983), SITE(49597))); t77816->put(NM(414), ({ Value t77819 = G.S36_4966; ({ const Value t77818 = ({ const Value t77817[] = {car3_37798}; call(G.tankful_4982, undefined, t77817, uint32_t(1)); }); set(t77819, NM(2180), t77818, SITE(49598)); t77818; }); })); Value{t77816}; }) : get(car3_37798, NM(1983), SITE(49599)));
(void)({ const Value t77820 = G.host3_4947; ({ const Value t77821[] = {TX(4350), made(SHAPE(945), {get(G.S36_4966, NM(78), SITE(49601)), Value(equal(get(G.S36_4966, NM(988), SITE(49602)), TX(15))), ((out7_37801 && !truthy(get(G.S36_4966, NM(2158), SITE(49604)))) ? full_37802 : get(car3_37798, NM(1983), SITE(49603))), get(car3_37798, NM(1938), SITE(49605)), get(car3_37798, NM(2159), SITE(49606)), get(car3_37798, NM(1405), SITE(49607)), f5366(get(G.S36_4966, NM(78), SITE(49608)))})}; invoke(t77820, NM(2174), SITE(49609), t77821, uint32_t(2)); }); });
(void)({ const Value t77822 = G.host3_4947; ({ const Value t77823[] = {TX(2552), made(SHAPE(946), {Value(46.0), Value(double((equal(get(G.S36_4966, NM(988), SITE(49610)), TX(2058)) && !truthy(get(G.S36_4966, NM(2158), SITE(49611))))))})}; invoke(t77822, NM(2174), SITE(49612), t77823, uint32_t(2)); }); });
(void)({ const bool t77824 = false; set(G.S36_4966, NM(2181), Value(t77824), SITE(49613)); t77824; });
if (truthy(({ const bool t77829 = on13_37800; t77829 ? Value(t77829) : ({ const Value t77828 = ({ Value t77826; t77826 = ({ const Value t77827 = get(G.S36_4966, NM(2158), SITE(49614)); if (t77827.none()) goto L77825; get(t77827, NM(304), SITE(49615)); }); L77825: t77826; }); !truthy(t77828) ? t77828 : Value(!truthy(get(get(get(G.S36_4966, NM(2158), SITE(49616)), NM(304), SITE(49617)), NM(431), SITE(49618)))); }); }))) {
(void)({ const Value t77830 = G.host3_4947; ({ const Value t77831[] = {TX(2939), made(SHAPE(947), {Value(false)})}; invoke(t77830, NM(2174), SITE(49619), t77831, uint32_t(2)); }); });
} else {
if (({ Value t77832 = get(G.S36_4966, NM(2177), SITE(49620)); !equal(t77832, get(G.S36_4966, NM(78), SITE(49621))); })) {
(void)({ const Value t77833 = G.host3_4947; ({ const Value t77834[] = {TX(4351), made(SHAPE(55), {Value(false)})}; invoke(t77833, NM(2174), SITE(49622), t77834, uint32_t(2)); }); });
}
}
(void)({ Value t77836 = G.S36_4966; ({ const Value t77835 = get(G.S36_4966, NM(78), SITE(49623)); set(t77836, NM(2177), t77835, SITE(49624)); t77835; }); });
(void)({ Value t77839 = G.S36_4966; ({ const Value t77838 = ({ const Value t77837 = global(NM(997), SITE(49625)); invoke(t77837, NM(907), SITE(49626), nullptr, uint32_t(0)); }); set(t77839, NM(2182), t77838, SITE(49627)); t77838; }); });
(void)({ const Value t77841 = ({ const Value t77840 = G.runs3_5135; invoke(t77840, NM(2183), SITE(49628), nullptr, uint32_t(0)); }); ({ const Value t77842[] = {Value(function(w5369, "", 1, {}, 2))}; invoke(t77841, NM(12), SITE(49629), t77842, uint32_t(1)); }); });
Value w_37803 = (truthy(get(G.S36_4966, NM(2158), SITE(49635))) ? ({ const Value t77843 = G.runs3_5135; invoke(t77843, NM(1880), SITE(49630), nullptr, uint32_t(0)); }) : ({ const bool t77845 = equal(get(get(G.S36_4966, NM(2184), SITE(49631)), NM(2185), SITE(49632)), Value(2.0)); !t77845 ? Value(t77845) : ({ Value t77844 = get(G.S36_4966, NM(1880), SITE(49633)); element(t77844, get(G.S36_4966, NM(78), SITE(49634))); }); }));
if (truthy(w_37803)) {
(void)({ const Value t77846 = w_37803; ({ const Value t77847[] = {Value(function(w5370, "", 2, {}, 2))}; invoke(t77846, NM(12), SITE(49636), t77847, uint32_t(1)); }); });
}
return undefined;
}
// function 156153
Value w5369(const Call& c) { Globals& G = *now_; (void)c;     const Value t77851 = listOf(c[0]); Value k_37806 = element(t77851, 0.0); Value v_37807 = element(t77851, 1.0); 
return ({ const Value t77852 = G.host3_4947; ({ const Value t77853[] = {TX(2552), made(SHAPE(946), {k_37806, v_37807})}; invoke(t77852, NM(2174), SITE(49638), t77853, uint32_t(2)); }); });
}
// function 157605
Value w5410(const Call& c) { Globals& G = *now_; (void)c;     Value b_37921 = c[0]; 
bool on13_37922 = ({ double t78383 = num(get(get(b_37921, NM(2224), SITE(50244)), NM(2213), SITE(50245))); equal(Value(t78383), get(G.S36_4966, NM(2213), SITE(50246))); });
(void)({ const Value t78384 = get(b_37921, NM(43), SITE(50247)); ({ const Value t78385[] = {TX(2241), Value(on13_37922)}; invoke(t78384, NM(44), SITE(50248), t78385, uint32_t(2)); }); });
(void)({ const Value t78386 = b_37921; ({ const Value t78387[] = {TX(4452), Value(on13_37922)}; invoke(t78386, NM(2217), SITE(50249), t78387, uint32_t(2)); }); });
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
// function 1700
Value w5640(const Call& c) { (void)c;     Value c2_38855 = c[0]; 
return element(c2_38855, 0.0);
}
// Y 1903
Value w5668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double base9_39005 = num(c.fn->held_()[0]); const double H5_39006 = num(c.fn->held_()[1]);  Value v_39018 = c[0]; 
return Value((base9_39005 - (num(({ const Value t81627[] = {Value((num(v_39018) / num(get(self, NM(38), SITE(53341)))))}; call(G.clamp2_117, undefined, t81627, uint32_t(1)); })) * H5_39006)));
}
// max 3558
Value w5817(const Call& c) { (void)c;     Value r_40001 = c[0]; 
return Value((std::ceil(((num(r_40001) * 1.1) / 1000.0)) * 1000.0));
}
// back 6367
Value w6027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41279 = c[0]; Value S37_41280 = c[1]; Value D9_41281 = c[2]; 
(void)({ const Value t87367 = p_41279; ({ const Value t87368[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t87369 = p_41279; ({ const Value t87370[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5770), TX(5771), TX(5772)}; invoke(t87369, NM(1031), SITE(56868), t87370, uint32_t(7)); }); }), TX(5773), Value(1.4)}; invoke(t87367, NM(204), SITE(56869), t87368, uint32_t(8)); }); });

(void)f6028(Value((-62.0)), Value(4.0), Value(76.0), p_41279);
for (Walk t87371(get(self, NM(176), SITE(56870))); t87371.next();) { const Value t87372 = listOf(t87371.now()); Value x_41286 = element(t87372, 0.0); Value y_41287 = element(t87372, 1.0); Value r_41288 = element(t87372, 2.0);
(void)f6028(x_41286, y_41287, r_41288, p_41279);
}
(void)({ const Value t87373 = p_41279; ({ const Value t87374[] = {S37_41280, Value(72.0), made(SHAPE(1020), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5774), TX(5774), TX(5775)}), TX(5776)})}; invoke(t87373, NM(2431), SITE(56871), t87374, uint32_t(3)); }); });
(void)({ const Value t87375 = p_41279; ({ const Value t87376[] = {S37_41280, get(S37_41280, NM(1067), SITE(56872)), get(S37_41280, NM(252), SITE(56873)), Value(73.0), Value(2.6), TX(5776)}; invoke(t87375, NM(869), SITE(56874), t87376, uint32_t(6)); }); });
(void)({ const Value t87377 = p_41279; ({ const Value t87378[] = {S37_41280, Value(51.0), Value(13.0), TX(5774), made(SHAPE(1021), {G.TALL_187, TX(5345)})}; invoke(t87377, NM(2432), SITE(56875), t87378, uint32_t(5)); }); });
(void)({ const Value t87379 = p_41279; ({ const Value t87380[] = {add(TX(4910), get(S37_41280, NM(2433), SITE(56876))), Value((-62.0)), Value(34.0), Value(8.0), TX(5777)}; invoke(t87379, NM(565), SITE(56877), t87380, uint32_t(5)); }); });
for (Walk t87381(listed({listed({Value(0.0), TX(4869)}), listed({Value(1.0), TX(4867)}), listed({Value(5.0), TX(4912)})})); t87381.next();) { const Value t87382 = listOf(t87381.now()); Value i_41289 = element(t87382, 0.0); Value n3_41290 = element(t87382, 1.0);
(void)({ const Value t87383 = p_41279; ({ Arr* t87384 = array(4); spread(t87384, element(get(self, NM(176), SITE(56878)), i_41289)); t87384->push(Value((-120.0))); t87384->push(Value(120.0)); t87384->push(made(SHAPE(1051), {Value(4.0), n3_41290, TX(5774), TX(5778), Value(0.8), Value(7.6), Value(0.58)})); const Value t87384r = invoke(t87383, NM(1140), SITE(56879), t87384->a, uint32_t(t87384->n)); keep(t87384); t87384r; }); });
}
(void)({ const Value t87385 = p_41279; ({ const Value t87386[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3679), TX(5779)}; invoke(t87385, NM(204), SITE(56880), t87386, uint32_t(7)); }); });
return undefined;
}
// live 6573
Value w6052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41382 = c[0]; Value S37_41383 = c[1]; Value D9_41384 = c[2]; Value v_41385 = c[3]; 
Value x_41386 = get(p_41382, NM(0), SITE(57066));
if (truthy(get(v_41385, NM(171), SITE(57067)))) {
{
(void)({ const double t87693 = Jmod(num(({ Value t87692 = ({ const Value t87689 = get(D9_41384, NM(493), SITE(57068)); truthy(t87689) ? t87689 : Value(0.0); }); add(t87692, Value(({ Value t87691 = ({ const Value t87690[] = {Value((num(get(v_41385, NM(1739), SITE(57069))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp3_167, undefined, t87690, uint32_t(3)); }); (num(t87691) * num(get(v_41385, NM(2273), SITE(57070)))); }))); })), 1.0); set(D9_41384, NM(493), Value(t87693), SITE(57071)); t87693; });
{ double i_41388 = 0.0;
for (; (i_41388 < 4.0); (i_41388 = (i_41388 + 1.0))) {
{
double f3_41389 = Jpow((num(({ double t87695 = i_41388; add(Value(t87695), get(D9_41384, NM(493), SITE(57072))); })) / 4.0), 2.0); double y_41390 = ((-32.0) + (122.0 * f3_41389)); double h4_41391 = (2.0 + (15.0 * f3_41389));
(void)({ const Value t87696 = p_41382; ({ const Value t87697[] = {Value(((-0.6) - (2.0 * f3_41389))), Value(y_41390), Value((1.2 + (4.0 * f3_41389))), Value(Jmin(h4_41391, (89.0 - y_41390))), TX(5825)}; invoke(t87696, NM(227), SITE(57073), t87697, uint32_t(5)); }); });
}
} }
(void)({ const Value t87698 = p_41382; ({ const Value t87699[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(5817), TX(5821), Value(1.8)}; invoke(t87698, NM(242), SITE(57074), t87699, uint32_t(5)); }); });
(void)({ const Value t87700 = p_41382; ({ const Value t87701[] = {TX(5821), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t87700, NM(195), SITE(57075), t87701, uint32_t(6)); }); });
for (Walk t87702(listed({Value((-1.0)), Value(1.0)})); t87702.next();) { Value m3_41392 = t87702.now();
{
(void)({ const Value t87703 = p_41382; ({ const Value t87704[] = {Value(((num(m3_41392) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_41385, NM(93), SITE(57076)), NM(510), SITE(57077)), Value(0.05), 1) ? TX(5826) : TX(5821))}; invoke(t87703, NM(227), SITE(57078), t87704, uint32_t(5)); }); });
(void)({ const Value t87705 = p_41382; ({ const Value t87706[] = {Value(((num(m3_41392) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(5821)}; invoke(t87705, NM(227), SITE(57079), t87706, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t87707[] = {Value(26.0), Value(function(w6053, "", 2, {v_41385, S37_41383, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87707, uint32_t(2)); });
Value b_41387 = (truthy(get(v_41385, NM(186), SITE(57082))) ? Value(1.0) : (truthy(get(v_41385, NM(171), SITE(57081))) ? ({ const Value t87708[] = {({ const Value t87709[] = {get(v_41385, NM(93), SITE(57080)), D9_41384}; call(G.press_181, undefined, t87709, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87708, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t87710[] = {Value(14.0), Value(function(w6054, "", 2, {b_41387, p_41382, self}, 2))}; call(G.rowOf_198, undefined, t87710, uint32_t(2)); });
(void)({ const Value t87711 = p_41382; ({ const Value t87712[] = {get(v_41385, NM(2455), SITE(57083)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(4.0), Value(60.0)})}; invoke(t87711, NM(2438), SITE(57084), t87712, uint32_t(7)); }); });
(void)({ const Value t87713 = p_41382; ({ const Value t87714[] = {get(v_41385, NM(867), SITE(57085)), Value(30.0), Value((-69.0)), Value(27.0), TX(5827), TX(5828), made(SHAPE(1025), {Value(3.0), Value(58.0)})}; invoke(t87713, NM(2438), SITE(57086), t87714, uint32_t(7)); }); });
(void)({ const Value t87715 = p_41382; ({ const Value t87716[] = {get(v_41385, NM(2439), SITE(57087)), Value(75.0), Value((-60.0)), Value(8.4), TX(5822), made(SHAPE(1024), {Value(26.0)})}; invoke(t87715, NM(60), SITE(57088), t87716, uint32_t(6)); }); });
(void)({ const Value t87717 = p_41382; ({ const Value t87718[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(5829), TX(5818), Value(1.2)}; invoke(t87717, NM(204), SITE(57089), t87718, uint32_t(8)); }); });
(void)({ const Value t87719 = p_41382; ({ const Value t87720[] = {get(v_41385, NM(57), SITE(57090)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t87721 = v_41385; ({ const Value t87722[] = {TX(5827), TX(5830)}; invoke(t87721, NM(196), SITE(57091), t87722, uint32_t(2)); }); }), TX(5824), made(SHAPE(1024), {Value(28.0)})}; invoke(t87719, NM(2438), SITE(57092), t87720, uint32_t(7)); }); });
return undefined;
}
// back 6612
Value w6055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41397 = c[0]; Value S37_41398 = c[1]; 
(void)({ const Value t87730 = p_41397; ({ const Value t87731[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5016), TX(5541), Value(1.4)}; invoke(t87730, NM(242), SITE(57099), t87731, uint32_t(5)); }); });
(void)({ const Value t87732 = p_41397; ({ const Value t87733[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t87734 = p_41397; ({ const Value t87735[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5831), TX(5832)}; invoke(t87734, NM(1031), SITE(57100), t87735, uint32_t(6)); }); }), TX(5833)}; invoke(t87732, NM(242), SITE(57101), t87733, uint32_t(4)); }); });
for (Walk t87736(listed({Value((-1.0)), Value(1.0)})); t87736.next();) { Value m3_41401 = t87736.now();
(void)({ const Value t87737 = p_41397; ({ const Value t87738[] = {listed({Value((num(m3_41401) * 128.0)), Value((-80.0)), Value((num(m3_41401) * 104.0)), Value((-62.0)), Value((num(m3_41401) * 112.0)), Value(72.0), Value((num(m3_41401) * 118.0)), Value(90.0), Value((num(m3_41401) * 140.0)), Value(66.0)}), Value(0.0), TX(5834), TX(5835), Value(1.2)}; invoke(t87737, NM(242), SITE(57102), t87738, uint32_t(5)); }); });
}
(void)({ const Value t87739 = p_41397; ({ const Value t87740[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(5836), TX(5835), Value(1.2)}; invoke(t87739, NM(242), SITE(57103), t87740, uint32_t(5)); }); });
(void)({ const Value t87741 = p_41397; ({ const Value t87742[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(5837), TX(5835), Value(1.2)}; invoke(t87741, NM(242), SITE(57104), t87742, uint32_t(5)); }); });
(void)({ const Value t87743[] = {Value(40.0), Value(function(w6056, "", 2, {p_41397, S37_41398, self}, 2))}; call(G.rowOf_198, undefined, t87743, uint32_t(2)); });
double n3_41399 = ({ Value t87744 = get(S37_41398, NM(252), SITE(57105)); (num(t87744) / num(get(S37_41398, NM(2452), SITE(57106)))); }); Value e_41400 = ({ const Value t87745 = p_41397; ({ const Value t87746[] = {S37_41398, Value((192.0 / n3_41399)), Value(8.0)}; invoke(t87745, NM(268), SITE(57107), t87746, uint32_t(3)); }); });
{ Value i_41404 = Value(0.0);
for (; less(i_41404, Value(n3_41399), 2); (void)(i_41404 = add(i_41404, e_41400))) {
{
double f3_41405 = (num(i_41404) / n3_41399);
(void)({ const Value t87748 = p_41397; ({ const Value t87749[] = {Value(({ double t87751 = ({ Value t87750 = i_41404; (num(t87750) * num(get(S37_41398, NM(2452), SITE(57108)))); }); (t87751 / num(get(S37_41398, NM(2433), SITE(57109)))); })), ({ const Value t87752 = self; ({ const Value t87753[] = {Value(f3_41405)}; invoke(t87752, NM(76), SITE(57110), t87753, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t87755 = ({ Value t87754 = i_41404; (num(t87754) * num(get(S37_41398, NM(2452), SITE(57111)))); }); less(Value(t87755), get(S37_41398, NM(1067), SITE(57112)), 3); }) ? TX(5838) : TX(5839)), ({ Obj* t87756 = object(2); copyInto(t87756, G.SQUARE_192); t87756->put(NM(93), Value(0.12)); Value{t87756}; })}; invoke(t87748, NM(2430), SITE(57113), t87749, uint32_t(6)); }); });
}
} }
(void)({ const Value t87757 = p_41397; ({ const Value t87758[] = {add(TX(4794), get(S37_41398, NM(2433), SITE(57114))), Value(84.0), Value(21.0), Value(8.0), TX(5840)}; invoke(t87757, NM(565), SITE(57115), t87758, uint32_t(5)); }); });
return undefined;
}
// pos 6866
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_41518 = c[0]; Value r_41519 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t88104[] = {Value((num(r_41519) / num(get(S37_41518, NM(252), SITE(57360)))))}; call(G.clamp3_167, undefined, t88104, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// make 8980
Value w6200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_41998 = c[0]; Value kind3_41999 = c[1]; Value name_42000 = c[2]; Value i_42001 = c[3]; Value t89051 = c[4]; if (t89051.undef()) t89051 = Value(0.0); Value t_42002 = t89051; 
Value w_42003 = get(self, NM(32), SITE(58127)); Value sd_42004 = get(w_42003, NM(72), SITE(58128)); Value k_42006 = element(G.KIND2_312, kind3_41999); Value RG_42007 = get(get(w_42003, NM(62), SITE(58129)), NM(365), SITE(58130)); Value half5_42008 = ({ const Value t89052[] = {f6201(2.0, sd_42004, i_42001, t_42002), get(k_42006, NM(314), SITE(58131))}; call(G.pick_315, undefined, t89052, uint32_t(2)); }); Value near11_42009 = ({ const Value t89053[] = {f6201(3.0, sd_42004, i_42001, t_42002), get(k_42006, NM(173), SITE(58132))}; call(G.pick_315, undefined, t89053, uint32_t(2)); }); Value b_42010 = made(SHAPE(1102), {s2_41998, kind3_41999, k_42006, half5_42008, near11_42009, (truthy(get(k_42006, NM(304), SITE(58135))) ? add(near11_42009, ({ const Value t89054[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(263), SITE(58133))}; call(G.pick_315, undefined, t89054, uint32_t(2)); })) : Value((num(near11_42009) * num(({ const Value t89055[] = {f6201(4.0, sd_42004, i_42001, t_42002), get(k_42006, NM(305), SITE(58134))}; call(G.pick_315, undefined, t89055, uint32_t(2)); }))))), add(Value((num(i_42001) * 7.0)), t_42002), name_42000});
for (Walk t89056(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t89056.next();) { Value u_42012 = t89056.now();
{
Value R3_42013 = ({ const Value t89057 = w_42003; ({ const Value t89058[] = {add(s2_41998, Value((num(u_42012) * num(half5_42008))))}; invoke(t89057, NM(373), SITE(58136), t89058, uint32_t(1)); }); });
for (Walk t89059(listed({element(R3_42013, 0.0), element(R3_42013, 1.0)})); t89059.next();) { Value q2_42014 = t89059.now();
if (truthy(({ const bool t89063 = !equal(q2_42014, name_42000); !t89063 ? Value(t89063) : ({ const Value t89062 = ({ const Value t89061 = ({ const Value t89060 = get(element(RG_42007, q2_42014), NM(434), SITE(58137)); truthy(t89060) ? t89060 : get(element(RG_42007, q2_42014), NM(394), SITE(58138)); }); truthy(t89061) ? t89061 : get(element(RG_42007, q2_42014), NM(66), SITE(58139)); }); truthy(t89062) ? t89062 : get(element(RG_42007, q2_42014), NM(98), SITE(58140)); }); }))) {
return null;
}
}
}
}
for (Walk t89064(({ const Value t89065 = w_42003; ({ const Value t89066[] = {Value(((num(s2_41998) - (num(half5_42008) * 1.2)) - 300.0)), add(add(s2_41998, Value((num(half5_42008) * 1.2))), Value(300.0))}; invoke(t89065, NM(83), SITE(58141), t89066, uint32_t(2)); }); })); t89064.next();) { Value o_42015 = t89064.now();
{
Value a2_42016 = get(o_42015, NM(81), SITE(58142)); Value e_42017 = ({ const Value t89067 = get(o_42015, NM(82), SITE(58143)); !t89067.none() ? t89067 : get(o_42015, NM(81), SITE(58144)); });
if (equal(get(o_42015, NM(9), SITE(58145)), TX(159))) {
{
if (((equal(get(o_42015, NM(140), SITE(58146)), TX(167)) && !equal(kind3_41999, TX(2014))) || ((({ Value t89068 = get(o_42015, NM(74), SITE(58147)); less(t89068, Value((num(near11_42009) * 0.62)), 1); }) && ({ Value t89069 = get(o_42015, NM(74), SITE(58148)); less(t89069, Value((num(get(b_42010, NM(305), SITE(58149))) * 1.12)), 0); })) && ({ double t89070 = std::fabs((num(a2_42016) - num(s2_41998))); less(Value(t89070), add(half5_42008, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_42015, NM(9), SITE(58150)), TX(41)) || equal(get(o_42015, NM(9), SITE(58151)), TX(42))) || equal(get(o_42015, NM(9), SITE(58152)), TX(17))) || equal(get(o_42015, NM(9), SITE(58153)), TX(18))) || equal(get(o_42015, NM(9), SITE(58154)), TX(97))) || equal(get(o_42015, NM(9), SITE(58155)), TX(43))) && less(e_42017, Value(((num(s2_41998) - num(half5_42008)) - 60.0)), 1)) && less(a2_42016, add(add(s2_41998, half5_42008), Value(60.0)), 0)) && !(less(near11_42009, Value(2000.0), 1) && !equal(get(o_42015, NM(9), SITE(58156)), TX(97))))) {
return null;
}
}
}
}
{ double q2_42018 = 0.0;
for (; (q2_42018 < 4.0); (q2_42018 = (q2_42018 + 1.0)), (void)({ const Value t89071 = b_42010; const Value t89073 = get(t89071, NM(314), SITE(58157)); const double t89074 = (num(t89073) * 0.7); set(t89071, NM(314), Value(t89074), SITE(58158)); t89074; })) {
if (truthy(({ const Value t89076 = self; ({ const Value t89077[] = {b_42010, ({ const Value t89078[] = {f6201(5.0, sd_42004, i_42001, t_42002), get(k_42006, NM(423), SITE(58159))}; call(G.pick_315, undefined, t89078, uint32_t(2)); })}; invoke(t89076, NM(395), SITE(58160), t89077, uint32_t(2)); }); }))) {
return b_42010;
}
} }
return null;
}
// h4 9716
Value f6264(double q3_42434, Value world_42373, Box* i_42415, Value n3_42362) { Globals& G = *now_; 
return ({ const Value t90153[] = {get(world_42373, NM(72), SITE(58927)), Value((1400.0 + q3_42434)), i_42415->v, n3_42362}; call(G.hash_29, undefined, t90153, uint32_t(4)); });
}
// tri 9989
Value w6277(const Call& c) { (void)c;     Value P14_42497 = c[0]; Value a2_42498 = c[1]; Value b_42499 = c[2]; Value w_42500 = c[3]; Value h4_42501 = c[4]; Value q2_42502 = c[5]; Value t90242 = c[6]; if (t90242.undef()) t90242 = Value(0.5); Value ov3_42503 = t90242; 
return ({ const Value t90243 = P14_42497; ({ const Value t90244[] = {listed({listed({Value((num(a2_42498) - num(ov3_42503))), Value((num(b_42499) - 0.3))}), listed({add(a2_42498, Value((num(w_42500) / 2.0))), add(b_42499, h4_42501)}), listed({add(add(a2_42498, w_42500), ov3_42503), Value((num(b_42499) - 0.3))})}), ({ const Value t90245 = P14_42497; ({ const Value t90246[] = {q2_42502}; invoke(t90245, NM(209), SITE(59002), t90246, uint32_t(1)); }); })}; invoke(t90243, NM(203), SITE(59003), t90244, uint32_t(2)); }); });
}
// clock 9992
Value w6280(const Call& c) { (void)c;     Value P14_42517 = c[0]; Value a2_42518 = c[1]; Value b_42519 = c[2]; Value r_42520 = c[3]; 
(void)({ const Value t90253 = P14_42517; ({ const Value t90254[] = {a2_42518, b_42519, r_42520, listed({Value(228.0), Value(222.0), Value(200.0)})}; invoke(t90253, NM(207), SITE(59007), t90254, uint32_t(4)); }); });
(void)({ const Value t90255 = P14_42517; ({ const Value t90256[] = {listed({listed({listed({a2_42518, b_42519}), listed({a2_42518, add(b_42519, Value((num(r_42520) * 0.7)))})}), listed({listed({a2_42518, b_42519}), listed({add(a2_42518, Value((num(r_42520) * 0.5))), add(b_42519, Value((num(r_42520) * 0.2)))})})}), listed({Value(34.0), Value(36.0), Value(40.0)}), Value(1.0)}; invoke(t90255, NM(205), SITE(59008), t90256, uint32_t(3)); }); });
return undefined;
}
// q2 11200
Value f6372(Value l_43041, Value f3_43042, Value c2_43034, Value x_43028, Value m3_43030, Value y_43029) { 
(void)({ const Value t91637 = c2_43034; invoke(t91637, NM(132), SITE(59825), nullptr, uint32_t(0)); });
(void)({ const Value t91638 = l_43041; ({ const Value t91639[] = {Value(function(w6373, "", 2, {c2_43034, x_43028, m3_43030, y_43029}, 2))}; invoke(t91638, NM(12), SITE(59826), t91639, uint32_t(1)); }); });
(void)({ const Value t91640 = c2_43034; invoke(t91640, NM(137), SITE(59827), nullptr, uint32_t(0)); });
(void)({ const Value t91641 = f3_43042; set(c2_43034, NM(49), t91641, SITE(59828)); t91641; });
(void)({ const Value t91642 = c2_43034; invoke(t91642, NM(134), SITE(59829), nullptr, uint32_t(0)); });
(void)({ const Value t91643 = c2_43034; invoke(t91643, NM(136), SITE(59830), nullptr, uint32_t(0)); });
return undefined;
}
// function 11579
Value w6417(const Call& c) { (void)c;   const Value r_43279 = c.fn->held_()[0];  Value q2_43318 = c[0]; 
return Value(({ double t92389 = (num(element(q2_43318, 1.0)) - 10.0); (t92389 - (11.0 * num(({ const Value t92388[] = {Value(60.0), Value(Jround(num(element(q2_43318, 0.0))))}; call(r_43279, undefined, t92388, uint32_t(2)); })))); }));
}
// one2 15347
Value w6664(const Call& c) { (void)c;     Value K_45003 = c[0]; Value q2_45004 = c[1]; Value d_45005 = c[2]; Value o_45006 = c[3]; Value t97248 = c[4]; if (t97248.undef()) t97248 = Value(0.0); Value i_45007 = t97248; 
return ({ const Value t97249 = K_45003; ({ const Value t97250[] = {add(get(q2_45004, NM(81), SITE(63585)), d_45005), get(q2_45004, NM(74), SITE(63586)), ({ Obj* t97251 = object(2); copyInto(t97251, ({ const Value t97252 = K_45003; ({ const Value t97253[] = {add(Value((num(get(q2_45004, NM(78), SITE(63587))) * 3.0)), i_45007)}; invoke(t97252, NM(323), SITE(63588), t97253, uint32_t(1)); }); })); copyInto(t97251, o_45006); Value{t97251}; })}; invoke(t97249, NM(96), SITE(63589), t97250, uint32_t(3)); }); });
}
// canoes 15674
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_45214 = c[0]; Value q2_45215 = c[1]; Value T4_45216 = c[2]; 
Value P14_45217 = f89(K_45214, T4_45216, undefined);
{ double e_45218 = 0.0;
for (; (e_45218 < 4.0); (e_45218 = (e_45218 + 1.0))) {
{
double b_45219 = (0.5 + (e_45218 * 0.55));
(void)({ const Value t97770 = P14_45217; ({ const Value t97771[] = {listed({listed({Value((-3.6)), Value((b_45219 + 0.15))}), listed({Value((-3.0)), Value(b_45219)}), listed({Value(2.8), Value(b_45219)}), listed({Value(3.4), Value((b_45219 + 0.15))}), listed({Value(2.8), Value((b_45219 + 0.34))}), listed({Value((-3.0)), Value((b_45219 + 0.34))})}), ({ Value t97772 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t97772, e_45218); })}; invoke(t97770, NM(203), SITE(63901), t97771, uint32_t(2)); }); });
}
} }
(void)({ const Value t97773 = P14_45217; ({ const Value t97774[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P14_45217, NM(196), SITE(63902)), Value(1.3)}; invoke(t97773, NM(205), SITE(63903), t97774, uint32_t(3)); }); });
if (truthy(({ const Value t97777 = ({ const Value t97775[] = {K_45214}; call(G.out_496, undefined, t97775, uint32_t(1)); }); !truthy(t97777) ? t97777 : ({ const Value t97776[] = {K_45214}; call(G.warm2_497, undefined, t97776, uint32_t(1)); }); }))) {
{ double e_45220 = 0.0;
for (; (e_45220 < 3.0); (e_45220 = (e_45220 + 1.0))) {
(void)({ const Value t97779 = K_45214; ({ const Value t97780[] = {({ Value t97781 = add(get(q2_45215, NM(81), SITE(63904)), Value(4.6)); add(t97781, Value((e_45220 * 1.3))); }), get(q2_45215, NM(74), SITE(63905)), ({ Obj* t97782 = object(5); copyInto(t97782, ({ const Value t97783 = K_45214; ({ const Value t97784[] = {({ Value t97785 = get(q2_45215, NM(78), SITE(63906)); add(t97785, Value(e_45220)); })}; invoke(t97783, NM(323), SITE(63907), t97784, uint32_t(1)); }); })); t97782->put(NM(102), TX(6102)); t97782->put(NM(10), TX(915)); t97782->put(NM(85), Value((truthy(double(i32(e_45220) & i32(1.0))) ? (-1.0) : 1.0))); t97782->put(NM(107), Value(((e_45220 == 2.0) ? 0.7 : 1.0))); Value{t97782}; })}; invoke(t97779, NM(96), SITE(63908), t97780, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 15973
Value w6724(const Call& c) { (void)c;     Value __45401 = c[0]; Value e_45402 = c[1]; 
return listed({Value(((-7.0) + ((num(e_45402) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_45402) * 0.525)))))});
}
// box2 17649
Value w6777(const Call& c) { Globals& G = *now_; (void)c;     Value more7_45600 = c[0]; 
return ({ Obj* t98724 = object(9); t98724->put(NM(507), Value(1.5)); t98724->put(NM(508), Value((-12.1))); t98724->put(NM(401), Value(4.0)); t98724->put(NM(169), TX(6133)); t98724->put(NM(527), G.UNDER_567); t98724->put(NM(156), TX(6134)); t98724->put(NM(32), G.BOG_566); t98724->put(NM(509), listed({Value((-12.1)), Value(1.0)})); copyInto(t98724, more7_45600); Value{t98724}; });
}
// function 20073
Value w6978(const Call& c) { (void)c;     Value __46504 = c[0]; Value i_46505 = c[1]; 
return Value((Jmod(num(i_46505), 3.0) < 2.0));
}
// clear 21224
Value w7035(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47004 = c[0]; Value v_47005 = c[1]; 
Value l_47006 = get(self, NM(156), SITE(68999));
{ double i_47007 = (num(lengthOf(l_47006, SITE(69000))) - 1.0);
for (; (i_47007 >= 0.0); (i_47007 = (i_47007 - 1.0))) {
{
Value o_47008 = element(l_47006, i_47007); double d_47009 = (num(get(o_47008, NM(81), SITE(69001))) - num(s2_47004));
if (truthy(({ const Value t102860 = ({ const Value t102859 = ({ const bool t102858 = less(get(o_47008, NM(85), SITE(69002)), Value(0.0), 0); t102858 ? Value(t102858) : get(o_47008, NM(497), SITE(69003)); }); truthy(t102859) ? t102859 : Value(less(get(o_47008, NM(6), SITE(69004)), Value(0.4), 0)); }); truthy(t102860) ? t102860 : get(o_47008, NM(499), SITE(69005)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(522), SITE(69006)), NM(171), SITE(69007))) && (d_47009 > (G.SIGHT_646 + 20.0))) && less(v_47005, add(get(o_47008, NM(141), SITE(69008)), Value(2.0)), 1)) && ((d_47009 / (num(v_47005) - num(get(o_47008, NM(141), SITE(69009))))) < 6.0))) {
{
for (Walk t102861(l_47006); t102861.next();) { Value q2_47010 = t102861.now();
if (((((!equal(q2_47010, o_47008) && less(get(q2_47010, NM(85), SITE(69010)), Value(0.0), 1)) && less(get(q2_47010, NM(6), SITE(69011)), Value(0.5), 0)) && !truthy(get(q2_47010, NM(497), SITE(69012)))) && ({ double t102865 = std::fabs(({ Value t102862 = get(q2_47010, NM(81), SITE(69013)); (num(t102862) - num(get(o_47008, NM(81), SITE(69014)))); })); (t102865 < ({ double t102864 = ((num(({ Value t102863 = get(q2_47010, NM(11), SITE(69015)); add(t102863, get(o_47008, NM(11), SITE(69016))); })) / 2.0) + 12.0); (t102864 + ((num(v_47005) - num(get(o_47008, NM(141), SITE(69017)))) * 0.5)); })); }))) {
{
(void)({ const Value t102866 = l_47006; ({ const Value t102867[] = {Value(i_47007), Value(1.0)}; invoke(t102866, NM(284), SITE(69018), t102867, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t102868(l_47006); t102868.next();) { Value o_47011 = t102868.now();
{
(void)({ const double t102869 = 0.0; set(o_47011, NM(5), Value(t102869), SITE(69019)); t102869; });
if (truthy(({ const Value t102871 = ({ const bool t102870 = less(get(o_47011, NM(85), SITE(69020)), Value(0.0), 0); t102870 ? Value(t102870) : get(o_47011, NM(497), SITE(69021)); }); truthy(t102871) ? t102871 : Value(less(get(o_47011, NM(6), SITE(69022)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(892), SITE(69023)), Value(0.6), 1) || less(get(self, NM(2320), SITE(69024)), Value(7.0), 1))) {
{
if ((((less(get(o_47011, NM(81), SITE(69025)), s2_47004, 1) && less(get(self, NM(892), SITE(69026)), Value(0.6), 1)) && less(v_47005, get(o_47011, NM(141), SITE(69027)), 1)) && (({ double t102872 = (num(get(o_47011, NM(81), SITE(69028))) - num(s2_47004)); (t102872 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69029))))); }) < 6.0))) {
(void)({ const double t102873 = 5.0; set(o_47011, NM(5), Value(t102873), SITE(69030)); t102873; });
}
continue;
}
}
double d_47012 = (num(get(o_47011, NM(81), SITE(69031))) - num(s2_47004));
if ((((d_47012 > 0.0) && less(v_47005, get(o_47011, NM(141), SITE(69032)), 1)) && ((d_47012 / (num(v_47005) - num(get(o_47011, NM(141), SITE(69033))))) < 6.0))) {
(void)({ const double t102874 = 5.0; set(o_47011, NM(5), Value(t102874), SITE(69034)); t102874; });
} else {
if (((std::fabs(d_47012) < ((num(({ Value t102875 = get(o_47011, NM(11), SITE(69035)); add(t102875, get(self, NM(11), SITE(69036))); })) / 2.0) + 9.0)) && ({ Value t102876 = get(o_47011, NM(2406), SITE(69037)); equal(t102876, ({ 0.0; undefined; })); }))) {
(void)({ const double t102880 = (((((d_47012 > 0.0) || ({ Value t102877 = get(o_47011, NM(141), SITE(69038)); less(t102877, add(v_47005, Value(4.0)), 1); })) && ({ Value t102878 = get(o_47011, NM(565), SITE(69039)); less(t102878, add(v_47005, Value(3.0)), 1); })) && ({ Value t102879 = get(o_47011, NM(2169), SITE(69040)); less(t102879, Value((num(v_47005) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_47011, NM(5), Value(t102880), SITE(69041)); t102880; });
}
}
}
}
return undefined;
}
// drum 21745
Value w7100(const Call& c) { Globals& G = *now_; (void)c;     Value t_47137 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t103071[] = {Value(0.0), ({ const Value t103072[] = {Value((num(t_47137) * 13.0))}; call(G.sin2_668, undefined, t103072, uint32_t(1)); })}; call(G.max2_671, undefined, t103071, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t103073[] = {Value(0.0), ({ const Value t103074[] = {Value(((num(t_47137) * 13.0) + 2.4))}; call(G.sin2_668, undefined, t103074, uint32_t(1)); })}; call(G.max2_671, undefined, t103073, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t103075[] = {Value((num(t_47137) * 6.5))}; call(G.sin2_668, undefined, t103075, uint32_t(1)); }))))});
}
// function 25878
Value w7268(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47668 = c[0]; 
return ({ const Value t104027 = ({ const Value t104025 = get(self, NM(1404), SITE(69601)); ({ const Value t104026[] = {element(q2_47668, 0.0)}; invoke(t104025, NM(10), SITE(69602), t104026, uint32_t(1)); }); }); !truthy(t104027) ? t104027 : Value(!truthy(element(q2_47668, 2.0))); });
}
// verge_ 25909
Value w7275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47690 = c[0]; Value side7_47691 = c[1]; 
if (truthy(get(get(self, NM(32), SITE(69621)), NM(63), SITE(69622)))) {
return Value(0.2);
}
Value q2_47692 = ({ const Value t104055 = get(self, NM(32), SITE(69623)); ({ const Value t104056[] = {s2_47690}; invoke(t104055, NM(87), SITE(69624), t104056, uint32_t(1)); }); });
if (truthy(({ const Value t104057 = self; ({ const Value t104058[] = {Value(std::floor((num(s2_47690) / G.STEP3_789))), side7_47691}; invoke(t104057, NM(171), SITE(69625), t104058, uint32_t(2)); }); }))) {
return Value((num(({ const Value t104059[] = {q2_47692, side7_47691}; call(G.railOff_797, undefined, t104059, uint32_t(2)); })) - 0.2));
}
Value k_47693 = ({ const Value t104060 = self; ({ const Value t104061[] = {s2_47690, side7_47691}; invoke(t104060, NM(356), SITE(69626), t104061, uint32_t(2)); }); });
if ((equal(k_47693, TX(97)) || equal(k_47693, TX(182)))) {
{
for (Walk t104062(({ const Value t104063 = self; ({ const Value t104064[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104063, NM(1402), SITE(69627), t104064, uint32_t(3)); }); })); t104062.next();) { Value b_47695 = t104062.now();
if (truthy(get(b_47695, NM(524), SITE(69628)))) {
return Value(0.2);
}
}
return Value((G.KERB_795 - 0.2));
}
}
if (truthy(({ const Value t104066 = ({ const Value t104065 = k_47693; !truthy(t104065) ? t104065 : Value(!equal(k_47693, TX(6200))); }); !truthy(t104066) ? t104066 : Value(!equal(k_47693, TX(159))); }))) {
return Value(0.2);
}
for (Walk t104067(({ const Value t104068 = self; ({ const Value t104069[] = {s2_47690, add(s2_47690, Value(0.01)), side7_47691}; invoke(t104068, NM(1402), SITE(69629), t104069, uint32_t(3)); }); })); t104067.next();) { Value b_47696 = t104067.now();
if (truthy(get(b_47696, NM(524), SITE(69630)))) {
return Value(0.2);
}
}
double free4_47694 = (num(({ const Value t104070[] = {q2_47692, side7_47691}; call(G.postOff_798, undefined, t104070, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t104076 = less(side7_47691, Value(0.0), 0); !t104076 ? Value(t104076) : ({ Value t104072; t104072 = lengthOf(({ const Value t104073 = get(self, NM(62), SITE(69631)); const Value t104074 = get(t104073, NM(1321), SITE(69632)); if (t104074.none()) goto L104071; ({ const Value t104075[] = {Value((num(s2_47690) - 1.0)), add(s2_47690, Value(1.0))}; call(t104074, t104073, t104075, uint32_t(2)); }); }), SITE(69633)); L104071: t104072; }); })) ? Jmin(free4_47694, 1.8) : free4_47694));
}
// locked 26214
Value w7314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(839), SITE(69798)), NM(885), SITE(69799))) ? ({ const Value t104284 = ({ const Value t104283 = get(self, NM(839), SITE(69795)); invoke(t104283, NM(232), SITE(69796), nullptr, uint32_t(0)); }); ({ const Value t104285[] = {Value(function(w7315, "", 1, {}, 2))}; invoke(t104284, NM(4), SITE(69797), t104285, uint32_t(1)); }); }) : Value(array()));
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
Value w7542(const Call& c) { (void)c;     Value j_48541 = c[0]; 
return get(j_48541, NM(825), SITE(72730));
}
// function 32684
static Sleeper g7551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48561 = c[0]; 
Value a2_48562 = ({ const Value t108081 = S37_48561; ({ const Value t108082[] = {TX(925), TX(35)}; invoke(t108081, NM(888), SITE(72826), t108082, uint32_t(2)); }); }); Value b_48563 = ({ const Value t108083 = S37_48561; ({ const Value t108084[] = {({ const Value t108085 = S37_48561; ({ const Value t108086[] = {TX(702), TX(653), TX(699)}; invoke(t108085, NM(887), SITE(72827), t108086, uint32_t(3)); }); }), TX(32)}; invoke(t108083, NM(888), SITE(72828), t108084, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108087 = S37_48561; ({ const Value t108088[] = {({ const Value t108089 = a2_48562; ({ const Value t108090[] = {Value((num(get(S37_48561, NM(0), SITE(72829))) - 2.0)), get(S37_48561, NM(74), SITE(72830))}; invoke(t108089, NM(886), SITE(72831), t108090, uint32_t(2)); }); }), ({ const Value t108091 = b_48563; ({ const Value t108092[] = {add(get(S37_48561, NM(0), SITE(72832)), Value(2.0)), get(S37_48561, NM(74), SITE(72833))}; invoke(t108091, NM(886), SITE(72834), t108092, uint32_t(2)); }); })}; invoke(t108087, NM(232), SITE(72835), t108088, uint32_t(2)); }); })});
{ double i_48564 = 0.0;
for (; (i_48564 < 5.0); (i_48564 = (i_48564 + 1.0))) {
{
const Value t108094 = listOf((truthy(double(i32(i_48564) & i32(1.0))) ? listed({b_48563, a2_48562}) : listed({a2_48562, b_48563}))); Value p_48565 = element(t108094, 0.0); Value q2_48566 = element(t108094, 1.0);
(void)(co_await Each{({ const Value t108095 = p_48565; ({ const Value t108096[] = {TX(769), Value(1.0), made(SHAPE(171), {Value((equal(p_48565, a2_48562) ? 1.0 : (-1.0)))})}; invoke(t108095, NM(890), SITE(72836), t108096, uint32_t(3)); }); })});
Value s2_48567 = ({ const Value t108097 = S37_48561; ({ const Value t108098[] = {TX(926), get(p_48565, NM(0), SITE(72837)), get(S37_48561, NM(74), SITE(72838)), made(SHAPE(1301), {Value(true)})}; invoke(t108097, NM(895), SITE(72839), t108098, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t108099 = p_48565; ({ const Value t108100[] = {TX(916), Value(1.0)}; invoke(t108099, NM(890), SITE(72840), t108100, uint32_t(2)); }); })});
(void)({ const bool t108101 = false; set(s2_48567, NM(919), Value(t108101), SITE(72841)); t108101; });
double t_48568 = 0.0;
while ((t_48568 < 1.0)) {
{
(void)(t_48568 = ({ double t108102 = t_48568; (t108102 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t108106 = ({ Value t108105 = get(p_48565, NM(0), SITE(72842)); add(t108105, Value(({ double t108104 = ({ Value t108103 = get(q2_48566, NM(0), SITE(72843)); (num(t108103) - num(get(p_48565, NM(0), SITE(72844)))); }); (t108104 * t_48568); }))); }); set(s2_48567, NM(0), t108106, SITE(72845)); t108106; });
(void)({ const double t108109 = ({ double t108108 = (1.2 + ({ double t108107 = (1.4 * t_48568); (t108107 * (1.0 - t_48568)); })); (t108108 - (0.3 * t_48568)); }); set(s2_48567, NM(603), Value(t108109), SITE(72846)); t108109; });
}
}
(void)({ const bool t108110 = true; set(s2_48567, NM(896), Value(t108110), SITE(72847)); t108110; });
if (truthy(({ const Value t108111 = S37_48561; ({ const Value t108112[] = {Value(0.6)}; invoke(t108111, NM(571), SITE(72848), t108112, uint32_t(1)); }); }))) {
{
(void)({ const Value t108113 = S37_48561; ({ const Value t108114[] = {TX(939), Value((-18.0)), p_48565}; invoke(t108113, NM(870), SITE(72849), t108114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108115 = q2_48566; ({ const Value t108116[] = {(truthy(({ const Value t108117 = S37_48561; ({ const Value t108118[] = {Value(0.3)}; invoke(t108117, NM(571), SITE(72850), t108118, uint32_t(1)); }); })) ? TX(986) : TX(667)), Value(1.8)}; invoke(t108115, NM(890), SITE(72851), t108116, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t108119 = S37_48561; ({ const Value t108120[] = {({ const Value t108121 = a2_48562; ({ const Value t108122[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t108121, NM(892), SITE(72852), t108122, uint32_t(2)); }); }), ({ const Value t108123 = b_48563; ({ const Value t108124[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108123, NM(892), SITE(72853), t108124, uint32_t(2)); }); })}; invoke(t108119, NM(232), SITE(72854), t108120, uint32_t(2)); }); })});
co_return undefined;
}
Value w7551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at11 34547
Value f7722(Value q2_49144, Box* x_49114, Value x12_49104, Box* z_49115, Value z1_49105) { Globals& G = *now_; 
return ({ Value t110079 = x_49114->v; add(t110079, Value(({ double t110078 = (num(x12_49104) - num(x_49114->v)); (t110078 * num(({ const Value t110075[] = {Value(({ double t110077 = (num(q2_49144) - num(z_49115->v)); (t110077 / ({ const double t110076 = (num(z1_49105) - num(z_49115->v)); truthy(t110076) ? t110076 : 0.000001; })); }))}; call(G.clamp5_979, undefined, t110075, uint32_t(1)); }))); }))); });
}
// function 34570
Value w7730(const Call& c) { (void)c;   const Value P14_49153 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1];  Value K_49154 = c[0]; 
Value X_49155 = ({ Value t110098 = get(P14_49153, NM(81), SITE(74562)); add(t110098, get(a2_49152, NM(0), SITE(74563))); }); double m3_49156 = ({ Value t110100 = get(K_49154, NM(154), SITE(74564)); (num(t110100) / num(({ Value t110099 = get(a2_49152, NM(74), SITE(74565)); add(t110099, get(K_49154, NM(249), SITE(74566))); }))); });
return listed({get(a2_49152, NM(74), SITE(74567)), Value(function(w7731, "", 0, {K_49154, a2_49152, X_49155, Value(m3_49156)}, 2))});
}
// function 34572
Value w7731(const Call& c) { (void)c;   const Value K_49154 = c.fn->held_()[0]; const Value a2_49152 = c.fn->held_()[1]; const Value X_49155 = c.fn->held_()[2]; const double m3_49156 = num(c.fn->held_()[3]);   
return ({ Value t110109 = ({ const Value t110101 = K_49154; ({ const Value t110102[] = {X_49155, get(a2_49152, NM(74), SITE(74568))}; invoke(t110101, NM(260), SITE(74569), t110102, uint32_t(2)); }); }); f1412(K_49154, a2_49152, t110109, ({ const Value t110103 = K_49154; ({ const Value t110104[] = {({ Value t110108 = ({ const Value t110105 = get(K_49154, NM(90), SITE(74570)); ({ const Value t110106[] = {X_49155}; invoke(t110105, NM(338), SITE(74571), t110106, uint32_t(1)); }); }); add(t110108, ({ const Value t110107 = get(a2_49152, NM(603), SITE(74572)); truthy(t110107) ? t110107 : Value(0.0); })); }), get(a2_49152, NM(74), SITE(74573))}; invoke(t110103, NM(261), SITE(74574), t110104, uint32_t(2)); }); }), m3_49156); });
}
// tripod 34757
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value K_49275 = c[0]; Value a2_49276 = c[1]; Value x_49277 = c[2]; Value y_49278 = c[3]; Value m3_49279 = c[4]; Value t_49280 = c[5]; Value line8_49281 = c[6]; 
Value P14_49282 = ({ const Value t110330[] = {K_49275, a2_49276, x_49277, y_49278, m3_49279, line8_49281}; call(G.pen2_997, undefined, t110330, uint32_t(6)); });
for (Walk t110331(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t110331.next();) { Value q2_49283 = t110331.now();
(void)({ const Value t110332 = P14_49282; ({ const Value t110333[] = {listed({listed({q2_49283, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t110334[] = {TX(6282)}; call(t_49280, undefined, t110334, uint32_t(1)); }), Value(0.035)}; invoke(t110332, NM(195), SITE(74723), t110333, uint32_t(3)); }); });
}
(void)({ const Value t110335 = P14_49282; ({ const Value t110336[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t110337[] = {TX(6283)}; call(t_49280, undefined, t110337, uint32_t(1)); })}; invoke(t110335, NM(204), SITE(74724), t110336, uint32_t(5)); }); });
(void)({ const Value t110338 = P14_49282; ({ const Value t110339[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t110340[] = {TX(6284)}; call(t_49280, undefined, t110340, uint32_t(1)); })}; invoke(t110338, NM(204), SITE(74725), t110339, uint32_t(5)); }); });
return undefined;
}
// draw 37930
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value x_50203 = c[0]; Value w_50204 = c[1]; Value h4_50205 = c[2]; Value r_50206 = c[3]; 
Value g_50207 = ({ const Value t112194 = x_50203; ({ const Value t112195[] = {Value(0.0), Value(0.0), Value(0.0), h4_50205}; invoke(t112194, NM(225), SITE(76019), t112195, uint32_t(4)); }); });
(void)({ const Value t112196 = listed({listed({TX(6365), Value(0.0)}), listed({TX(6366), Value(0.35)}), listed({TX(6367), Value(0.6)}), listed({TX(5536), Value(0.8)}), listed({TX(6368), Value(1.0)})}); ({ const Value t112197[] = {Value(function(w7906, "", 1, {g_50207}, 2))}; invoke(t112196, NM(12), SITE(76020), t112197, uint32_t(1)); }); });
(void)({ const Value t112198 = g_50207; set(x_50203, NM(49), t112198, SITE(76021)); t112198; });
(void)({ const Value t112199 = x_50203; ({ const Value t112200[] = {Value(0.0), Value(0.0), w_50204, h4_50205}; invoke(t112199, NM(235), SITE(76022), t112200, uint32_t(4)); }); });
(void)({ const Value t112201[] = {x_50203, w_50204, h4_50205, Value(0.82), Value(0.1), TX(6369), r_50206}; call(G.hills_1069, undefined, t112201, uint32_t(7)); });
(void)({ const Value t112202[] = {x_50203, w_50204, h4_50205, Value(0.92), Value(0.08), TX(6370), r_50206}; call(G.hills_1069, undefined, t112202, uint32_t(7)); });
return undefined;
}
// function 41283
Value w7980(const Call& c) { (void)c;     Value q2_50460 = c[0]; 
return ({ const Value t112761[] = {q2_50460, Value(16.0)}; call(global(NM(1075), SITE(76320)), undefined, t112761, uint32_t(2)); });
}
// function 43410
Value w8065(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value w_50727 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value near11_50738 = c.fn->held_()[4]; const Value j_50725 = c.fn->held_()[5]; const Value line8_50736 = c.fn->held_()[6]; const double wide3_50819 = num(c.fn->held_()[7]); const Value free4_50737 = c.fn->held_()[8]; const Value N8_50730 = c.fn->held_()[9]; const Value out7_50726 = c.fn->held_()[10];  Value h4_50862 = c[0]; 
double X_50863 = (S03_50729 + ({ Value t113542 = ({ const Value t113541[] = {Value(0.0)}; call(h4_50862, undefined, t113541, uint32_t(1)); }); (num(t113542) * G.CELL7_1145); }));
if (!truthy(({ double t113543 = (X_50863 - 3.0); f8057(Value(t113543), Value((X_50863 + 3.0)), free4_50737, N8_50730); }))) {
return undefined;
}
Value Q_50864 = ({ const Value t113544 = w_50727; ({ const Value t113545[] = {Value(X_50863)}; invoke(t113544, NM(87), SITE(76826), t113545, uint32_t(1)); }); }); double e_50865 = (less(get(Q_50864, NM(480), SITE(76828)), Value(0.5), 1) ? ({ double t113546 = G.LANE_32; (t113546 * (num(get(Q_50864, NM(86), SITE(76827))) - 0.5)); }) : f8049(Value(X_50863), w_50727)); Value p_50866 = Value(array());
double o_50867 = (less(({ const Value t113547[] = {Value(1.0)}; call(h4_50862, undefined, t113547, uint32_t(1)); }), Value(0.7), 0) ? (f8048(Value(X_50863), w_50727) + 0.05) : (G.LANE_32 * 0.5));
double end_50868 = (less(({ const Value t113551[] = {Value(2.0)}; call(h4_50862, undefined, t113551, uint32_t(1)); }), Value(0.5), 0) ? (e_50865 - 0.05) : ({ double t113550 = o_50867; (t113550 + ({ double t113549 = (e_50865 - o_50867); (t113549 * (0.35 + (0.5 * num(({ const Value t113548[] = {Value(3.0)}; call(h4_50862, undefined, t113548, uint32_t(1)); }))))); })); }));
{ double k_50869 = 0.0;
for (; ((k_50869 < 14.0) && (o_50867 < end_50868)); (k_50869 = (k_50869 + 1.0))) {
{
(void)({ const Value t113553 = p_50866; ({ const Value t113554[] = {listed({Value(X_50863), ({ const Value t113555[] = {Value(o_50867), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113555, uint32_t(2)); })})}; invoke(t113553, NM(5), SITE(76829), t113554, uint32_t(1)); }); });
(void)(X_50863 = ({ double t113561 = X_50863; (t113561 + ((num(({ const Value t113556 = self; ({ const Value t113557[] = {Value(200.0), Value(({ double t113558 = (num(j_50725) * 16.0); (t113558 + k_50869); })), ({ const Value t113559[] = {Value((num(({ const Value t113560[] = {Value(4.0)}; call(h4_50862, undefined, t113560, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113559, uint32_t(1)); })}; invoke(t113556, NM(155), SITE(76830), t113557, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_50867 = ({ double t113567 = o_50867; (t113567 + (0.45 + (0.6 * num(({ const Value t113562 = self; ({ const Value t113563[] = {Value(201.0), Value(({ double t113564 = (num(j_50725) * 16.0); (t113564 + k_50869); })), ({ const Value t113565[] = {Value((num(({ const Value t113566[] = {Value(4.0)}; call(h4_50862, undefined, t113566, uint32_t(1)); })) * 999.0))}; call(G.floor4_1149, undefined, t113565, uint32_t(1)); })}; invoke(t113562, NM(155), SITE(76831), t113563, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t113568 = p_50866; ({ const Value t113569[] = {listed({Value(X_50863), ({ const Value t113570[] = {Value(o_50867), Value(end_50868), Value((f8049(Value(X_50863), w_50727) - 0.05))}; call(G.min9_1151, undefined, t113570, uint32_t(3)); })})}; invoke(t113568, NM(5), SITE(76832), t113569, uint32_t(1)); }); });
(void)({ double t113572 = (wide3_50819 * (0.8 + (0.5 * num(({ const Value t113571[] = {Value(5.0)}; call(h4_50862, undefined, t113571, uint32_t(1)); }))))); f8046(p_50866, Value(t113572), Value(0.46), made(SHAPE(1377), {Value(1.0)}), out7_50726); });
return undefined;
}
// snowman 47120
Value w8294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52299 = c[0]; Value P14_52300 = c[1]; Value r_52301 = c[2]; Value thumb_52302 = c[3]; 
Value w_52303 = get(c2_52299, NM(135), SITE(78942));
(void)({ const Value t116889 = ({ const Value t116888[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_52300, undefined, t116888, uint32_t(1)); }); set(c2_52299, NM(49), t116889, SITE(78943)); t116889; });
for (Walk t116890(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t116890.next();) { const Value t116891 = listOf(t116890.now()); Value y_52304 = element(t116891, 0.0); Value R3_52305 = element(t116891, 1.0);
{
(void)({ const Value t116892 = c2_52299; invoke(t116892, NM(132), SITE(78944), nullptr, uint32_t(0)); });
(void)({ const Value t116893 = c2_52299; ({ const Value t116894[] = {Value(0.0), y_52304, R3_52305, Value(0.0), Value(G.TAU26_1287)}; invoke(t116893, NM(146), SITE(78945), t116894, uint32_t(5)); }); });
(void)({ const Value t116895 = c2_52299; invoke(t116895, NM(134), SITE(78946), nullptr, uint32_t(0)); });
(void)({ const double t116896 = (num(w_52303) * 0.7); set(c2_52299, NM(135), Value(t116896), SITE(78947)); t116896; });
(void)({ const Value t116897 = c2_52299; invoke(t116897, NM(136), SITE(78948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116899 = ({ const Value t116898[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_52300, undefined, t116898, uint32_t(1)); }); set(c2_52299, NM(49), t116899, SITE(78949)); t116899; });
(void)({ const Value t116900 = c2_52299; invoke(t116900, NM(132), SITE(78950), nullptr, uint32_t(0)); });
(void)({ const Value t116901 = c2_52299; ({ const Value t116902[] = {Value(0.2), Value(1.74)}; invoke(t116901, NM(139), SITE(78951), t116902, uint32_t(2)); }); });
(void)({ const Value t116903 = c2_52299; ({ const Value t116904[] = {Value(0.52), Value(1.68)}; invoke(t116903, NM(138), SITE(78952), t116904, uint32_t(2)); }); });
(void)({ const Value t116905 = c2_52299; ({ const Value t116906[] = {Value(0.21), Value(1.64)}; invoke(t116905, NM(138), SITE(78953), t116906, uint32_t(2)); }); });
(void)({ const Value t116907 = c2_52299; invoke(t116907, NM(134), SITE(78954), nullptr, uint32_t(0)); });
(void)({ const Value t116909 = ({ const Value t116908[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_52300, undefined, t116908, uint32_t(1)); }); set(c2_52299, NM(49), t116909, SITE(78955)); t116909; });
(void)({ const Value t116910 = c2_52299; invoke(t116910, NM(132), SITE(78956), nullptr, uint32_t(0)); });
(void)({ const Value t116911 = c2_52299; ({ const Value t116912[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116911, NM(146), SITE(78957), t116912, uint32_t(5)); }); });
for (Walk t116913(listed({Value(1.05), Value(1.25)})); t116913.next();) { Value y_52306 = t116913.now();
{
(void)({ const Value t116914 = c2_52299; ({ const Value t116915[] = {Value(0.34), y_52306}; invoke(t116914, NM(139), SITE(78958), t116915, uint32_t(2)); }); });
(void)({ const Value t116916 = c2_52299; ({ const Value t116917[] = {Value(0.32), y_52306, Value(0.035), Value(0.0), Value(G.TAU26_1287)}; invoke(t116916, NM(146), SITE(78959), t116917, uint32_t(5)); }); });
}
}
(void)({ const Value t116918 = c2_52299; invoke(t116918, NM(134), SITE(78960), nullptr, uint32_t(0)); });
if (less(r_52301, Value(0.6), 0)) {
{
(void)({ const Value t116919 = c2_52299; ({ const Value t116920[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t116919, NM(235), SITE(78961), t116920, uint32_t(4)); }); });
(void)({ const Value t116921 = c2_52299; ({ const Value t116922[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t116921, NM(235), SITE(78962), t116922, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116924 = ({ const Value t116923[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_52300, undefined, t116923, uint32_t(1)); }); set(c2_52299, NM(49), t116924, SITE(78963)); t116924; });
(void)({ const Value t116925 = c2_52299; invoke(t116925, NM(132), SITE(78964), nullptr, uint32_t(0)); });
(void)({ const Value t116926 = c2_52299; ({ const Value t116927[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t116926, NM(146), SITE(78965), t116927, uint32_t(5)); }); });
(void)({ const Value t116928 = c2_52299; invoke(t116928, NM(134), SITE(78966), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116930 = ({ const Value t116929[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_52300, undefined, t116929, uint32_t(1)); }); set(c2_52299, NM(131), t116930, SITE(78967)); t116930; });
(void)({ const double t116931 = Jmax(0.05, num(w_52303)); set(c2_52299, NM(135), Value(t116931), SITE(78968)); t116931; });
(void)({ const Value t116932 = c2_52299; invoke(t116932, NM(132), SITE(78969), nullptr, uint32_t(0)); });
(void)({ const Value t116933 = c2_52299; ({ const Value t116934[] = {Value((-0.3)), Value(1.3)}; invoke(t116933, NM(139), SITE(78970), t116934, uint32_t(2)); }); });
(void)({ const Value t116935 = c2_52299; ({ const Value t116936[] = {Value((-0.75)), Value(1.05)}; invoke(t116935, NM(138), SITE(78971), t116936, uint32_t(2)); }); });
if (truthy(thumb_52302)) {
{
(void)({ const Value t116937 = c2_52299; ({ const Value t116938[] = {Value(0.3), Value(1.28)}; invoke(t116937, NM(139), SITE(78972), t116938, uint32_t(2)); }); });
(void)({ const Value t116939 = c2_52299; ({ const Value t116940[] = {Value(0.8), Value(1.36)}; invoke(t116939, NM(138), SITE(78973), t116940, uint32_t(2)); }); });
(void)({ const Value t116941 = c2_52299; ({ const Value t116942[] = {Value(0.84), Value(1.58)}; invoke(t116941, NM(138), SITE(78974), t116942, uint32_t(2)); }); });
(void)({ const Value t116943 = c2_52299; ({ const Value t116944[] = {Value(0.8), Value(1.36)}; invoke(t116943, NM(139), SITE(78975), t116944, uint32_t(2)); }); });
(void)({ const Value t116945 = c2_52299; ({ const Value t116946[] = {Value(0.96), Value(1.36)}; invoke(t116945, NM(138), SITE(78976), t116946, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t116947 = c2_52299; ({ const Value t116948[] = {Value(0.3), Value(1.28)}; invoke(t116947, NM(139), SITE(78977), t116948, uint32_t(2)); }); });
(void)({ const Value t116949 = c2_52299; ({ const Value t116950[] = {Value(0.72), Value(1.5)}; invoke(t116949, NM(138), SITE(78978), t116950, uint32_t(2)); }); });
}
}
(void)({ const Value t116951 = c2_52299; invoke(t116951, NM(136), SITE(78979), nullptr, uint32_t(0)); });
return undefined;
}
// some2 47833
double f8356(Value X_52744, Value world_52700) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t117987[] = {get(world_52700, NM(72), SITE(79901)), Value(2116.0), Value(Jround(num(X_52744)))}; call(G.hash_29, undefined, t117987, uint32_t(3)); }))));
}
Value w8356(const Call& c) { (void)c; const Value world_52700 = c.fn->held_()[0]; return Value(f8356(c[0], world_52700)); }
// open 49398
Value w8452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53625 = c[0]; Value z_53626 = c[1]; 
Value seen2_53627 = ({ const Value t119481 = get(self, NM(302), SITE(81044)); ({ const Value t119482[] = {X_53625, z_53626}; invoke(t119481, NM(288), SITE(81045), t119482, uint32_t(2)); }); });
if (less(seen2_53627, Value(1.0), 0)) {
return seen2_53627;
}
(void)({ const Value t119483 = self; ({ const Value t119484[] = {X_53625, Value(1000000000.0), Value(0.0)}; invoke(t119483, NM(311), SITE(81046), t119484, uint32_t(3)); }); });
for (Walk t119485(get(self, NM(149), SITE(81047))); t119485.next();) { Value i_53628 = t119485.now();
if ((less(z_53626, get(i_53628, NM(74), SITE(81048)), 0) && ({ double t119487 = std::fabs((num(X_53625) - num(get(i_53628, NM(81), SITE(81049))))); (t119487 < ({ double t119486 = (equal(get(i_53628, NM(140), SITE(81050)), TX(167)) ? 230.0 : 45.0); (t119486 + (num(z_53626) * 0.42)); })); }))) {
return Value((((equal(get(i_53628, NM(140), SITE(81051)), TX(167)) || equal(get(i_53628, NM(140), SITE(81052)), TX(6452))) || equal(get(i_53628, NM(140), SITE(81053)), TX(6453))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// row 49454
Value w8455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_53672 = c[0]; Value f3_53673 = c[1]; Value i_53674 = c[2]; 
Value r_53675 = element(get(self, NM(573), SITE(81122)), n3_53672); double q2_53676 = double(i32(num(i_53674)) & i32(1023.0));
if (!equal(element(get(r_53675, NM(78), SITE(81123)), q2_53676), i_53674)) {
{
const Value t119617 = listOf(({ const Value t119614 = self; ({ const Value t119615[] = {Value((({ double t119616 = (num(i_53674) * G.STEP7_1381); (t119616 * num(element(G.Z3_1380, n3_53672))); }) / num(f3_53673))), element(G.Z3_1380, n3_53672), add(Value(700.0), n3_53672)}; invoke(t119614, NM(338), SITE(81124), t119615, uint32_t(3)); }); })); Value h4_53677 = element(t119617, 0.0); Value s2_53678 = element(t119617, 1.0);
(void)({ const Value t119618 = i_53674; put(get(r_53675, NM(78), SITE(81125)), Value(q2_53676), t119618); t119618; });
(void)({ const Value t119619 = h4_53677; put(get(r_53675, NM(155), SITE(81126)), Value(q2_53676), t119619); t119619; });
(void)({ const Value t119620 = s2_53678; put(get(r_53675, NM(434), SITE(81127)), Value(q2_53676), t119620); t119620; });
}
}
return Value(q2_53676);
}
// firBig 49579
Value w8466(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53758 = c[0]; 
Value l_53759 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_53760 = Value(array()); double n3_53761 = (8.0 + double(i32((num(({ const Value t119769[] = {s2_53758, Value(1.0)}; call(G.hash_29, undefined, t119769, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_53762 = (0.17 + (0.06 * num(({ const Value t119770[] = {s2_53758, Value(2.0)}; call(G.hash_29, undefined, t119770, uint32_t(2)); }))));
(void)({ const Value t119771 = Value(array()); set(l_53759, NM(201), t119771, SITE(81242)); t119771; });
{ double i_53768 = 0.0;
for (; (i_53768 < n3_53761); (i_53768 = (i_53768 + 1.0))) {
{
const Value t119773 = listOf(f8467(i_53768, 3.0, n3_53761, w_53762, s2_53758)); Value q2_53769 = element(t119773, 0.0); Value y_53770 = element(t119773, 1.0); double g_53771 = (0.93 / n3_53761);
(void)({ const Value t119774 = l_53759; ({ const Value t119775[] = {listed({Value(((-num(q2_53769)) * 0.9)), add(y_53770, Value(0.012))}), listed({Value((-num(q2_53769))), Value((num(y_53770) - 0.006))}), listed({Value(((-num(q2_53769)) * 0.62)), add(y_53770, Value((g_53771 * 0.34)))}), listed({Value(((-num(q2_53769)) * 0.44)), add(y_53770, Value((g_53771 * 0.62)))})}; invoke(t119774, NM(5), SITE(81243), t119775, uint32_t(4)); }); });
if (truthy(i_53768)) {
(void)({ const Value t119776 = get(l_53759, NM(201), SITE(81244)); ({ const Value t119777[] = {listed({listed({Value(((-num(q2_53769)) * 0.98)), add(y_53770, Value(0.002))}), listed({Value(((-num(q2_53769)) * 0.6)), add(y_53770, Value((g_53771 * 0.36)))}), listed({Value(((-num(q2_53769)) * 0.12)), add(y_53770, Value((g_53771 * 0.5)))}), listed({Value(((-num(q2_53769)) * 0.3)), add(y_53770, Value((g_53771 * 0.16)))})})}; invoke(t119776, NM(5), SITE(81245), t119777, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119778 = l_53759; ({ const Value t119779[] = {listed({Value(0.0), Value(1.0)})}; invoke(t119778, NM(5), SITE(81246), t119779, uint32_t(1)); }); });
{ double i_53772 = (n3_53761 - 1.0);
for (; (i_53772 >= 0.0); (i_53772 = (i_53772 - 1.0))) {
{
const Value t119781 = listOf(f8467(i_53772, 4.0, n3_53761, w_53762, s2_53758)); Value q2_53773 = element(t119781, 0.0); Value y_53774 = element(t119781, 1.0); double g_53775 = (0.93 / n3_53761);
(void)({ const Value t119782 = l_53759; ({ const Value t119783[] = {listed({Value((num(q2_53773) * 0.44)), add(y_53774, Value((g_53775 * 0.62)))}), listed({Value((num(q2_53773) * 0.62)), add(y_53774, Value((g_53775 * 0.34)))}), listed({q2_53773, Value((num(y_53774) - 0.006))}), listed({Value((num(q2_53773) * 0.9)), add(y_53774, Value(0.012))})}; invoke(t119782, NM(5), SITE(81247), t119783, uint32_t(4)); }); });
if (truthy(i_53772)) {
(void)({ const Value t119784 = get(l_53759, NM(201), SITE(81248)); ({ const Value t119785[] = {listed({listed({Value((num(q2_53773) * 0.98)), add(y_53774, Value(0.002))}), listed({Value((num(q2_53773) * 0.6)), add(y_53774, Value((g_53775 * 0.36)))}), listed({Value((num(q2_53773) * 0.06)), add(y_53774, Value((g_53775 * 0.5)))}), listed({Value((num(q2_53773) * 0.34)), add(y_53774, Value((g_53775 * 0.16)))})})}; invoke(t119784, NM(5), SITE(81249), t119785, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119786 = l_53759; ({ const Value t119787[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t119786, NM(5), SITE(81250), t119787, uint32_t(2)); }); });
(void)({ const Value t119788 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_53759, NM(185), t119788, SITE(81251)); t119788; });
(void)({ R3_53760; undefined; });
return l_53759;
}
// function 53895
Value w8518(const Call& c) { (void)c;     const Value t120325 = listOf(c[0]); Value x_54058 = element(t120325, 0.0); Value y_54059 = element(t120325, 1.0); 
return listed({x_54058, y_54059});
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
// jags 55048
Value w8629(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54747 = c[0]; Value k_54748 = c[1]; Value X_54749 = c[2]; Value z_54750 = c[3]; 
return Value(({ double t122320 = (Jmax(0.0, num(({ const Value t122318[] = {sd_54747, add(Value(1664.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.055)))}; call(G.noise_30, undefined, t122318, uint32_t(3)); }))) * 1.5); (t122320 + (0.5 * num(({ const Value t122319[] = {sd_54747, add(Value(1666.0), k_54748), Value((num(X_54749) / (num(z_54750) * 0.02)))}; call(G.noise_30, undefined, t122319, uint32_t(3)); })))); }));
}
// bathing 55798
Value w8718(const Call& c) { Globals& G = *now_; (void)c;     Value K_55104 = c[0]; Value q2_55105 = c[1]; Value T4_55106 = c[2]; 
if ((!less(get(get(K_55104, NM(91), SITE(83141)), NM(70), SITE(83142)), Value(20.0), 1) || !truthy(({ const Value t122919[] = {K_55104}; call(G.out3_1533, undefined, t122919, uint32_t(1)); })))) {
return undefined;
}
Value P14_55107 = f89(K_55104, T4_55106, undefined);
(void)({ const Value t122920 = P14_55107; ({ const Value t122921[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t122920, NM(204), SITE(83143), t122921, uint32_t(5)); }); });
{ double e_55108 = 0.0;
for (; (e_55108 < 4.0); (e_55108 = (e_55108 + 1.0))) {
{
(void)({ const Value t122923 = P14_55107; ({ const Value t122924[] = {Value(((-4.6) + (e_55108 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t122925 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t122925, e_55108); }), Value(false)}; invoke(t122923, NM(204), SITE(83144), t122924, uint32_t(6)); }); });
if (less(({ const Value t122926 = T4_55106; ({ const Value t122927[] = {Value(e_55108)}; invoke(t122926, NM(97), SITE(83145), t122927, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_55109 = (truthy(double(i32(e_55108) & i32(1.0))) ? 1.0 : (-1.0)); double a2_55110 = ((-3.6) + (e_55108 * 2.2)); Value col_55111 = ({ Value t122928 = listed({TX(6077), TX(6583), TX(6584), TX(6585)}); element(t122928, e_55108); });
(void)({ const Value t122929 = K_55104; ({ const Value t122930[] = {add(get(q2_55105, NM(81), SITE(83146)), Value(a2_55110)), get(q2_55105, NM(74), SITE(83147)), ({ Obj* t122931 = object(6); copyInto(t122931, ({ const Value t122932 = K_55104; ({ const Value t122933[] = {({ Value t122934 = get(q2_55105, NM(78), SITE(83148)); add(t122934, Value(e_55108)); })}; invoke(t122932, NM(323), SITE(83149), t122933, uint32_t(1)); }); })); t122931->put(NM(84), TX(847)); t122931->put(NM(102), (truthy(Jmod(e_55108, 3.0)) ? col_55111 : TX(290))); t122931->put(NM(103), TX(290)); t122931->put(NM(105), TX(290)); t122931->put(NM(85), Value(d_55109)); Value{t122931}; })}; invoke(t122929, NM(96), SITE(83150), t122930, uint32_t(3)); }); });
if ((Jmod(e_55108, 3.0) == 0.0)) {
(void)({ const Value t122935 = P14_55107; ({ const Value t122936[] = {Value(Jmin((a2_55110 - (d_55109 * 0.11)), (a2_55110 + (d_55109 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t122937 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t122937, e_55108); }), Value(false)}; invoke(t122935, NM(204), SITE(83151), t122936, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t122938[] = {P14_55107, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1537, undefined, t122938, uint32_t(5)); });
return undefined;
}
// skirack 56124
Value w8751(const Call& c) { Globals& G = *now_; (void)c;     Value K_55293 = c[0]; Value q2_55294 = c[1]; Value T4_55295 = c[2]; 
if (!truthy(({ const Value t123380[] = {K_55293}; call(G.snowy3_1535, undefined, t123380, uint32_t(1)); }))) {
return undefined;
}
Value P14_55296 = f89(K_55293, T4_55295, undefined);
(void)({ const Value t123381 = P14_55296; ({ const Value t123382[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t123381, NM(205), SITE(83432), t123382, uint32_t(3)); }); });
{ double e_55297 = 0.0;
for (; (e_55297 < 11.0); (e_55297 = (e_55297 + 1.0))) {
(void)({ const Value t123384 = P14_55296; ({ const Value t123385[] = {listed({listed({listed({Value(((-2.7) + (e_55297 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_55297 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_55297 * 0.5))), Value(1.85)})})}), ({ Value t123386 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t123386, double(i32(e_55297) & i32(3.0))); }), Value(1.6)}; invoke(t123384, NM(205), SITE(83433), t123385, uint32_t(3)); }); });
} }
if (truthy(({ const Value t123387[] = {K_55293}; call(G.out3_1533, undefined, t123387, uint32_t(1)); }))) {
(void)({ const Value t123388[] = {K_55293, q2_55294, Value(4.0), made(SHAPE(1177), {Value((-1.0)), TX(611), Value(3.0), TX(6077)})}; call(G.one3_1536, undefined, t123388, uint32_t(4)); });
}
return undefined;
}
// species 56354
Value w8769(const Call& c) { (void)c;     Value r_55333 = c[0]; Value d_55334 = c[1]; Value H5_55335 = c[2]; 
return (less(r_55333, Value(0.55), 0) ? listed({TX(1629), Value(9.0), Value(18.0)}) : (less(r_55333, Value(0.74), 0) ? listed({TX(90), Value(7.0), Value(15.0)}) : (less(r_55333, Value(0.88), 0) ? listed({TX(6576), Value(0.9), Value(2.0)}) : listed({TX(95), Value(0.8), Value(2.6)}))));
}
// coyote 57842
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value K_56022 = c[0]; Value q2_56023 = c[1]; Value T4_56024 = c[2]; 
Value howls_56025 = ({ const Value t125461[] = {K_56022, ({ const Value t125462 = T4_56024; ({ const Value t125463[] = {Value(5.0)}; invoke(t125462, NM(97), SITE(84703), t125463, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1600, undefined, t125461, uint32_t(4)); });
(void)({ const Value t125464[] = {K_56022, howls_56025, Value(function(w8897, "", 0, {K_56022, q2_56023, T4_56024}, 2))}; call(G.shown_1601, undefined, t125464, uint32_t(3)); });
double span6_56026 = 70.0; double t_56027 = Jmod(num(({ double t125467 = (num(get(K_56022, NM(94), SITE(84704))) * 0.055); add(Value(t125467), ({ const Value t125465 = T4_56024; ({ const Value t125466[] = {Value(1.0)}; invoke(t125465, NM(97), SITE(84705), t125466, uint32_t(1)); }); })); })), 1.0); double go4_56028 = ((t_56027 < 0.4) ? ((t_56027 / 0.4) * 0.5) : ((t_56027 < 0.55) ? 0.5 : (0.5 + (((t_56027 - 0.55) / 0.45) * 0.5)))); bool on13_56029 = ((t_56027 < 0.4) || (t_56027 > 0.55)); double dir_56030 = (less(({ const Value t125468 = T4_56024; ({ const Value t125469[] = {Value(2.0)}; invoke(t125468, NM(97), SITE(84706), t125469, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_56031 = add(get(q2_56023, NM(81), SITE(84707)), Value(((dir_56030 * (go4_56028 - 0.5)) * span6_56026)));
(void)({ const Value t125470[] = {K_56022, Value((1.0 - num(howls_56025))), Value(function(w8898, "", 0, {K_56022, X_56031, q2_56023, Value(dir_56030), Value(on13_56029), Value(go4_56028), Value(span6_56026)}, 2))}; call(G.shown_1601, undefined, t125470, uint32_t(3)); });
return undefined;
}
// function 57844
Value w8897(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56022 = c.fn->held_()[0]; const Value q2_56023 = c.fn->held_()[1]; const Value T4_56024 = c.fn->held_()[2];   
return ({ const Value t125471 = G.littles3_1613; ({ const Value t125472[] = {K_56022, q2_56023, T4_56024}; invoke(t125471, NM(2773), SITE(84708), t125472, uint32_t(3)); }); });
}
// function 60459
Value w9111(const Call& c) { (void)c;   const Value c2_56958 = c.fn->held_()[0]; const Value P14_56957 = c.fn->held_()[1];  Value p_56964 = c[0]; 
return ({ const Value t127369 = c2_56958; ({ const Value t127370[] = {({ const Value t127371 = P14_56957; ({ const Value t127372[] = {element(p_56964, 0.0)}; invoke(t127371, NM(76), SITE(85842), t127372, uint32_t(1)); }); }), ({ const Value t127373 = P14_56957; ({ const Value t127374[] = {element(p_56964, 1.0)}; invoke(t127373, NM(198), SITE(85843), t127374, uint32_t(1)); }); })}; invoke(t127369, NM(138), SITE(85844), t127370, uint32_t(2)); }); });
}
// function 60740
Value w9133(const Call& c) { (void)c;   const Value K_57124 = c.fn->held_()[0]; const Value i_57125 = c.fn->held_()[1];  Value X_57131 = c[0]; 
return ({ const Value t127846 = get(K_57124, NM(62), SITE(86140)); ({ const Value t127847[] = {X_57131, Value((num(get(i_57125, NM(74), SITE(86141))) - 1.0))}; invoke(t127846, NM(6), SITE(86142), t127847, uint32_t(2)); }); });
}
// function 60957
Value w9153(const Call& c) { (void)c;     Value v_57246 = c[0]; 
return Value((num(v_57246) * 0.72));
}
// balloons 62003
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value K_57927 = c[0]; Value q2_57928 = c[1]; Value T4_57929 = c[2]; 
Value h0_57930 = get(K_57927, NM(68), SITE(87491)); double calm2_57931 = ({ double t129996 = ({ Value t129992 = ({ const Value t129990[] = {h0_57930, Value(5.0), Value(5.6)}; call(G.ease_28, undefined, t129990, uint32_t(3)); }); (num(t129992) * (1.0 - num(({ const Value t129991[] = {h0_57930, Value(10.0), Value(11.0)}; call(G.ease_28, undefined, t129991, uint32_t(3)); })))); }); (t129996 + ({ Value t129995 = ({ const Value t129993[] = {h0_57930, Value(16.4), Value(17.2)}; call(G.ease_28, undefined, t129993, uint32_t(3)); }); (num(t129995) * (1.0 - num(({ const Value t129994[] = {h0_57930, Value(20.0), Value(20.8)}; call(G.ease_28, undefined, t129994, uint32_t(3)); })))); })); });
if ((calm2_57931 < 0.03)) {
return undefined;
}
(void)({ const Value t129997 = get(K_57927, NM(99), SITE(87492)); const Value t129999 = get(t129997, NM(151), SITE(87493)); const double t130000 = (num(t129999) * calm2_57931); set(t129997, NM(151), Value(t130000), SITE(87494)); t130000; });
Value P14_57932 = f89(K_57927, T4_57929, undefined); Value t_57933 = get(K_57927, NM(94), SITE(87495));
{ Box* e_57934 = box(Value(0.0));
for (bool t130001 = false;; t130001 = true) { if (t130001) { e_57934 = box(e_57934->v); (e_57934->v = Value((num(e_57934->v) + 1.0)));
 } if (!less(e_57934->v, Value(6.0), 0)) break;
{
double a2_57936 = ({ double t130003 = ((-110.0) + (220.0 * num(f9271(1.0, q2_57928, e_57934)))); (t130003 + (9.0 * std::sin(num(({ double t130002 = (num(t_57933) * 0.03); add(Value(t130002), e_57934->v); }))))); }); double b_57937 = ({ double t130005 = (22.0 + (70.0 * num(f9271(2.0, q2_57928, e_57934)))); (t130005 + (3.0 * std::sin(({ double t130004 = (num(t_57933) * 0.08); (t130004 + (num(e_57934->v) * 2.0)); })))); }); double r_57938 = (7.6 + (2.0 * num(f9271(3.0, q2_57928, e_57934)))); Value c1_57939 = ({ Value t130006 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t130006, e_57934->v); }); Value c2_57940 = ({ Value t130007 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t130007, Jmod(num(e_57934->v), 3.0)); });
Value L2_57941 = Value(array());
{ double k_57944 = 0.0;
for (; (k_57944 <= 14.0); (k_57944 = (k_57944 + 1.0))) {
{
double u_57945 = ((-0.62) + (((M_PI + 1.24) * k_57944) / 14.0));
(void)({ const Value t130009 = L2_57941; ({ const Value t130010[] = {listed({Value((a2_57936 + (r_57938 * std::cos(u_57945)))), Value((b_57937 + ((r_57938 * 1.04) * std::sin(u_57945))))})}; invoke(t130009, NM(5), SITE(87496), t130010, uint32_t(1)); }); });
}
} }
(void)({ const Value t130011 = L2_57941; ({ const Value t130012[] = {listed({Value((a2_57936 - (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))})}; invoke(t130011, NM(5), SITE(87497), t130012, uint32_t(2)); }); });
(void)({ const Value t130013 = P14_57932; ({ const Value t130014[] = {L2_57941, c1_57939}; invoke(t130013, NM(203), SITE(87498), t130014, uint32_t(2)); }); });
(void)({ const Value t130015 = P14_57932; ({ const Value t130016[] = {listed({listed({Value((a2_57936 - (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.36))), Value((b_57937 + (r_57938 * 0.96)))}), listed({Value((a2_57936 + (r_57938 * 0.44))), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.08))), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - (r_57938 * 0.44))), Value(b_57937)})}), c2_57940, Value(false)}; invoke(t130015, NM(203), SITE(87499), t130016, uint32_t(3)); }); });
(void)({ const Value t130017 = P14_57932; ({ const Value t130018[] = {listed({listed({Value((a2_57936 + (r_57938 * 0.4))), Value((b_57937 + (r_57938 * 0.9)))}), listed({Value((a2_57936 + r_57938)), Value(b_57937)}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value((b_57937 - (r_57938 * 0.6)))}), listed({Value((a2_57936 + (r_57938 * 0.16))), Value((b_57937 - (r_57938 * 1.28)))}), listed({Value((a2_57936 + (r_57938 * 0.7))), Value(b_57937)})}), Value(0.16)}; invoke(t130017, NM(210), SITE(87500), t130018, uint32_t(2)); }); });
(void)({ const Value t130019 = P14_57932; ({ const Value t130020[] = {listed({listed({listed({Value((a2_57936 - 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 - 0.6)), Value((b_57937 - (r_57938 * 1.7)))})}), listed({listed({Value((a2_57936 + 0.8)), Value((b_57937 - (r_57938 * 1.26)))}), listed({Value((a2_57936 + 0.6)), Value((b_57937 - (r_57938 * 1.7)))})})}), get(P14_57932, NM(196), SITE(87501)), Value(0.7)}; invoke(t130019, NM(205), SITE(87502), t130020, uint32_t(3)); }); });
(void)({ const Value t130021 = P14_57932; ({ const Value t130022[] = {Value((a2_57936 - 0.8)), Value(((b_57937 - (r_57938 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t130021, NM(204), SITE(87503), t130022, uint32_t(5)); }); });
double on13_57942 = (Jmax(0.0, (std::sin(({ double t130023 = (num(t_57933) * 0.5); (t130023 + (num(e_57934->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on13_57942 > 0.02)) {
(void)({ const Value t130024 = P14_57932; ({ const Value t130025[] = {Value(a2_57936), Value((b_57937 - (r_57938 * 1.1))), Value((r_57938 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on13_57942) * (0.4 + (0.6 * num(get(get(K_57927, NM(190), SITE(87504)), NM(179), SITE(87505)))))))}; invoke(t130024, NM(219), SITE(87506), t130025, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// conjurer 62072
Value w9277(const Call& c) { Globals& G = *now_; (void)c;     Value K_57971 = c[0]; Value q2_57972 = c[1]; Value T4_57973 = c[2]; 
if (less(get(get(K_57971, NM(91), SITE(87552)), NM(69), SITE(87553)), Value(0.3), 1)) {
return undefined;
}
Value P14_57974 = f89(K_57971, T4_57973, undefined); double t_57975 = (num(get(K_57971, NM(94), SITE(87554))) * 2.2);
(void)({ const Value t130081 = P14_57974; ({ const Value t130082[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t130081, NM(204), SITE(87555), t130082, uint32_t(5)); }); });
(void)({ const Value t130083[] = {K_57971, q2_57972, Value((-1.1)), made(SHAPE(1521), {Value(1.0), TX(7038), TX(7038), Value(2.0), TX(7039), TX(608)})}; call(G.one4_1743, undefined, t130083, uint32_t(4)); });
{ double e_57976 = 0.0;
for (; (e_57976 < 4.0); (e_57976 = (e_57976 + 1.0))) {
{
double u_57977 = Jmod(((t_57975 / 4.0) + (e_57976 / 4.0)), 1.0);
(void)({ const Value t130085 = P14_57974; ({ const Value t130086[] = {Value(((-0.5) + (1.1 * u_57977))), Value((1.3 + ((3.4 * u_57977) * (1.0 - u_57977)))), Value(0.1), ({ Value t130087 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t130087, e_57976); }), Value(false)}; invoke(t130085, NM(207), SITE(87556), t130086, uint32_t(5)); }); });
}
} }
{ double e_57978 = 0.0;
for (; (e_57978 < 5.0); (e_57978 = (e_57978 + 1.0))) {
(void)({ const Value t130089[] = {K_57971, q2_57972, Value((2.0 + (e_57978 * 0.8))), made(SHAPE(1522), {Value((-1.0)), Value(((e_57978 == 1.0) ? 0.7 : 1.0)), ((e_57978 == 3.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((2.0 + e_57978))}; call(G.one4_1743, undefined, t130089, uint32_t(5)); });
} }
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
// termites 64810
Value w9561(const Call& c) { Globals& G = *now_; (void)c;     Value K_59415 = c[0]; Value q2_59416 = c[1]; Value T4_59417 = c[2]; 
Value P14_59418 = ({ const Value t133240[] = {K_59415, q2_59416, T4_59417}; call(G.straight2_1836, undefined, t133240, uint32_t(3)); }); Value n3_59419 = ({ const Value t133241[] = {T4_59417, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_1837, undefined, t133241, uint32_t(4)); });
{ double j_59420 = 0.0;
for (; less(Value(j_59420), n3_59419, 0); (j_59420 = (j_59420 + 1.0))) {
{
double x_59421 = (j_59420 * 3.4); double h4_59422 = (1.3 + (1.7 * num(({ const Value t133243 = T4_59417; ({ const Value t133244[] = {Value((3.0 + j_59420))}; invoke(t133243, NM(97), SITE(89349), t133244, uint32_t(1)); }); })))); Value l_59423 = Value(array()); Value r_59424 = Value(array());
{ double e_59425 = 0.0;
for (; (e_59425 <= 6.0); (e_59425 = (e_59425 + 1.0))) {
{
double u_59426 = (e_59425 / 6.0); double w_59427 = (((Jpow((1.0 - u_59426), 0.7) * h4_59422) * 0.36) + 0.05);
(void)({ const Value t133246 = l_59423; ({ const Value t133247[] = {listed({Value(((x_59421 - (w_59427 * (0.85 + (0.3 * num(({ const Value t133248 = T4_59417; ({ const Value t133249[] = {Value(({ double t133250 = (10.0 + (j_59420 * 9.0)); (t133250 + e_59425); }))}; invoke(t133248, NM(97), SITE(89350), t133249, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133246, NM(5), SITE(89351), t133247, uint32_t(1)); }); });
(void)({ const Value t133251 = r_59424; ({ const Value t133252[] = {listed({Value(((x_59421 + (w_59427 * (0.85 + (0.3 * num(({ const Value t133253 = T4_59417; ({ const Value t133254[] = {Value(({ double t133255 = (40.0 + (j_59420 * 9.0)); (t133255 + e_59425); }))}; invoke(t133253, NM(97), SITE(89352), t133254, uint32_t(1)); }); })))))) + (u_59426 * 0.14))), Value((u_59426 * h4_59422))})}; invoke(t133251, NM(942), SITE(89353), t133252, uint32_t(1)); }); });
}
} }
(void)({ const Value t133256 = T4_59417; ({ const Value t133257[] = {({ const Value t133258 = P14_59418; ({ const Value t133259[] = {Value(x_59421)}; invoke(t133258, NM(76), SITE(89354), t133259, uint32_t(1)); }); }), ({ const Value t133260 = P14_59418; ({ const Value t133261[] = {Value(0.0)}; invoke(t133260, NM(198), SITE(89355), t133261, uint32_t(1)); }); }), Value(0.9)}; invoke(t133256, NM(281), SITE(89356), t133257, uint32_t(3)); }); });
(void)({ const Value t133262 = P14_59418; ({ const Value t133263[] = {({ Arr* t133264 = array(2); spread(t133264, l_59423); spread(t133264, r_59424); Value{t133264}; }), ({ const Value t133265 = T4_59417; ({ const Value t133266[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t133265, NM(134), SITE(89357), t133266, uint32_t(1)); }); })}; invoke(t133262, NM(203), SITE(89358), t133263, uint32_t(2)); }); });
(void)({ const Value t133267 = P14_59418; ({ const Value t133268[] = {({ Arr* t133269 = array(3); t133269->push(listed({Value((x_59421 + 0.1)), Value((h4_59422 * 0.98))})); spread(t133269, ({ const Value t133270 = r_59424; ({ const Value t133271[] = {Value(0.0), Value(7.0)}; invoke(t133270, NM(187), SITE(89359), t133271, uint32_t(2)); }); })); t133269->push(listed({Value((x_59421 + 0.1)), Value(0.0)})); Value{t133269}; }), ({ const Value t133272 = K_59415; ({ const Value t133273[] = {G.BLACK8_1826, Value(0.15)}; invoke(t133272, NM(188), SITE(89360), t133273, uint32_t(2)); }); }), Value(false)}; invoke(t133267, NM(203), SITE(89361), t133268, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 66488
Value f9728(Value q2_60343, Value K_60329, Value T4_60332) { 
return ({ const Value t136126 = K_60329; ({ const Value t136127[] = {({ const Value t136128 = T4_60332; ({ const Value t136129[] = {q2_60343}; invoke(t136128, NM(601), SITE(91256), t136129, uint32_t(1)); }); })}; invoke(t136126, NM(188), SITE(91257), t136127, uint32_t(1)); }); });
}
// spices 66999
Value w9807(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60591 = c[0]; 
const Value t136806 = S37_60591; needObject(t136806); Value P14_60592 = get(t136806, NM(601), SITE(91672)); Value mat5_60593 = get(t136806, NM(197), SITE(91673));
(void)({ const Value t136807[] = {S37_60591, Value(0.0), Value(3.8), Value(2.1), ({ const Value t136808 = S37_60591; ({ const Value t136809[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136808, NM(887), SITE(91674), t136809, uint32_t(2)); }); }), made(SHAPE(1617), {(truthy(double(i32(num(get(S37_60591, NM(78), SITE(91675)))) & i32(1.0))) ? G.WHITE11_1876 : ({ 0.0; undefined; }))})}; call(G.tarp_5524, undefined, t136807, uint32_t(6)); });
(void)({ const Value t136810[] = {S37_60591, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_1884, undefined, t136810, uint32_t(4)); });
(void)({ const Value t136811 = S37_60591; ({ const Value t136812[] = {Value(function(w9808, "", 0, {S37_60591, P14_60592, mat5_60593}, 2))}; invoke(t136811, NM(1003), SITE(91676), t136812, uint32_t(1)); }); });
(void)({ const Value t136813[] = {S37_60591, Value(0.4)}; call(G.seller_1893, undefined, t136813, uint32_t(2)); });
(void)({ const Value t136814[] = {S37_60591, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_1894, undefined, t136814, uint32_t(2)); });
(void)({ const Value t136815 = S37_60591; ({ const Value t136816[] = {Value(0.2), Value(1.95)}; invoke(t136815, NM(1509), SITE(91677), t136816, uint32_t(2)); }); });
return undefined;
}
// turned 67356
Value w9854(const Call& c) { (void)c;     Value l_60764 = c[0]; 
double a2_60765 = 0.0;
{ double i_60766 = 0.0;
for (; ({ double t137259 = i_60766; less(Value(t137259), lengthOf(l_60764, SITE(91956)), 0); }); (i_60766 = (i_60766 + 1.0))) {
{
Value p_60767 = element(l_60764, i_60766); Value q2_60768 = element(l_60764, ({ double t137260 = (i_60766 + 1.0); Jmod(t137260, num(lengthOf(l_60764, SITE(91957)))); }));
(void)(a2_60765 = ({ double t137264 = a2_60765; (t137264 + ({ double t137263 = ({ Value t137261 = element(p_60767, 0.0); (num(t137261) * num(element(q2_60768, 1.0))); }); (t137263 - ({ Value t137262 = element(q2_60768, 0.0); (num(t137262) * num(element(p_60767, 1.0))); })); })); }));
}
} }
return ((a2_60765 < 0.0) ? ({ const Value t137266 = ({ const Value t137265 = l_60764; invoke(t137265, NM(187), SITE(91958), nullptr, uint32_t(0)); }); invoke(t137266, NM(177), SITE(91959), nullptr, uint32_t(0)); }) : l_60764);
}
// kilns 68410
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value K_61119 = c[0]; Value i_61120 = c[1]; Value T4_61121 = c[2]; 
const Value t138015 = T4_61121; needObject(t138015); Value r_61122 = get(t138015, NM(97), SITE(92377)); Value P14_61123 = ({ const Value t138016[] = {K_61119, get(T4_61121, NM(76), SITE(92378)), add(get(T4_61121, NM(33), SITE(92379)), Value(1.0)), get(T4_61121, NM(191), SITE(92380)), get(T4_61121, NM(195), SITE(92381))}; call(G.pen4_1916, undefined, t138016, uint32_t(5)); }); const Value t138017 = K_61119; needObject(t138017); Value c2_61124 = get(t138017, NM(99), SITE(92382)); Value time_61125 = get(t138017, NM(94), SITE(92383)); double n3_61126 = (3.0 + double(i32((num(({ const Value t138018[] = {Value(1.0)}; call(r_61122, undefined, t138018, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t138019 = 0.9; set(c2_61124, NM(135), Value(t138019), SITE(92384)); t138019; });
(void)({ const Value t138020 = P14_61123; ({ const Value t138021[] = {Value((((-n3_61126) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t138022 = T4_61121; ({ const Value t138023[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t138022, NM(197), SITE(92385), t138023, uint32_t(1)); }); })}; invoke(t138020, NM(204), SITE(92386), t138021, uint32_t(5)); }); });
(void)({ const Value t138024 = P14_61123; ({ const Value t138025[] = {listed({listed({Value((((-n3_61126) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_61126) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_61126) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t138026 = T4_61121; ({ const Value t138027[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t138026, NM(197), SITE(92387), t138027, uint32_t(1)); }); })}; invoke(t138024, NM(203), SITE(92388), t138025, uint32_t(2)); }); });
{ double j_61127 = 0.0;
for (; (j_61127 < n3_61126); (j_61127 = (j_61127 + 1.0))) {
{
double a2_61128 = (((j_61127 - (n3_61126 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t138029 = P14_61123; ({ const Value t138030[] = {listed({listed({Value((a2_61128 - 4.0)), Value(0.0)}), listed({Value((a2_61128 - 4.6)), Value(6.0), Value((a2_61128 - 1.0)), Value(10.6)}), listed({Value((a2_61128 - 0.9)), Value(12.0)}), listed({Value((a2_61128 + 0.9)), Value(12.0)}), listed({Value((a2_61128 + 1.0)), Value(10.6)}), listed({Value((a2_61128 + 4.6)), Value(6.0), Value((a2_61128 + 4.0)), Value(0.0)})}), ({ const Value t138031 = T4_61121; ({ const Value t138032[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t138031, NM(197), SITE(92389), t138032, uint32_t(1)); }); })}; invoke(t138029, NM(456), SITE(92390), t138030, uint32_t(2)); }); });
(void)({ const Value t138033 = P14_61123; ({ const Value t138034[] = {listed({listed({Value((a2_61128 - 1.0)), Value(0.0)}), listed({Value((a2_61128 - 1.0)), Value(2.2), Value(a2_61128), Value(2.3)}), listed({Value((a2_61128 + 1.0)), Value(2.2), Value((a2_61128 + 1.0)), Value(0.0)})}), ({ const Value t138035 = K_61119; ({ const Value t138036[] = {({ const Value t138037 = K_61119; ({ const Value t138038[] = {({ const Value t138039 = get(K_61119, NM(190), SITE(92391)); ({ const Value t138040[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t138039, NM(229), SITE(92392), t138040, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_61127, 2.0)) ? (0.9 * num(get(get(K_61119, NM(190), SITE(92393)), NM(179), SITE(92394)))) : 0.0))}; invoke(t138037, NM(189), SITE(92395), t138038, uint32_t(3)); }); })}; invoke(t138035, NM(188), SITE(92396), t138036, uint32_t(1)); }); })}; invoke(t138033, NM(456), SITE(92397), t138034, uint32_t(2)); }); });
if (less(get(T4_61121, NM(191), SITE(92398)), Value(1.6), 1)) {
(void)({ const Value t138041 = P14_61123; ({ const Value t138042[] = {({ const Value t138043 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t138044[] = {Value(function(w9908, "", 1, {Value(a2_61128)}, 2))}; invoke(t138043, NM(41), SITE(92399), t138044, uint32_t(1)); }); }), ({ const Value t138045 = K_61119; ({ const Value t138046[] = {G.BLACK10_1908, Value(0.22)}; invoke(t138045, NM(188), SITE(92400), t138046, uint32_t(2)); }); }), Value(0.7)}; invoke(t138041, NM(205), SITE(92401), t138042, uint32_t(3)); }); });
}
if ((Jmod(j_61127, 2.0) == 0.0)) {
{ double e_61130 = 0.0;
for (; (e_61130 < 6.0); (e_61130 = (e_61130 + 1.0))) {
{
Value u_61131 = ({ double t138048 = e_61130; f45(time_61125, 0.06, t138048, Value(6.0), Value((j_61127 * 0.2))); });
(void)({ Value t138056 = ({ const Value t138049 = P14_61123; ({ const Value t138050[] = {Value((a2_61128 + (num(u_61131) * 14.0)))}; invoke(t138049, NM(76), SITE(92402), t138050, uint32_t(1)); }); }); Value t138057 = ({ const Value t138051 = P14_61123; ({ const Value t138052[] = {Value((12.5 + (num(u_61131) * 13.0)))}; invoke(t138051, NM(198), SITE(92403), t138052, uint32_t(1)); }); }); double t138058 = ({ double t138053 = (0.7 + (num(u_61131) * 3.0)); (t138053 * num(get(T4_61121, NM(191), SITE(92404)))); }); Value t138059 = ({ const Value t138054 = K_61119; ({ const Value t138055[] = {get(get(K_61119, NM(190), SITE(92405)), NM(238), SITE(92406)), get(get(K_61119, NM(190), SITE(92407)), NM(195), SITE(92408)), Value(0.25)}; invoke(t138054, NM(189), SITE(92409), t138055, uint32_t(3)); }); }); double t138060 = (0.4 * (1.0 - num(u_61131))); f52(c2_61124, t138056, t138057, t138058, t138059, Value(t138060), Value(e_61130)); });
}
} }
}
if (truthy(({ const bool t138061 = less(get(get(K_61119, NM(190), SITE(92410)), NM(179), SITE(92411)), Value(0.01), 1); !t138061 ? Value(t138061) : Value(Jmod(j_61127, 2.0)); }))) {
(void)({ const Value t138062[] = {K_61119, ({ const Value t138063 = P14_61123; ({ const Value t138064[] = {Value(a2_61128)}; invoke(t138063, NM(76), SITE(92412), t138064, uint32_t(1)); }); }), ({ const Value t138065 = P14_61123; ({ const Value t138066[] = {Value(1.0)}; invoke(t138065, NM(198), SITE(92413), t138066, uint32_t(1)); }); }), Value((5.0 * num(get(T4_61121, NM(191), SITE(92414))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K_61119, NM(190), SITE(92415)), NM(179), SITE(92416)))))}; call(G.glow2_1917, undefined, t138062, uint32_t(6)); });
}
}
} }
return undefined;
}
// squid 68719
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K_61338 = c[0]; Value i_61339 = c[1]; Value T4_61340 = c[2]; 
const Value t138793 = K_61338; needObject(t138793); Value c2_61341 = get(t138793, NM(99), SITE(92874)); Value css11_61342 = get(t138793, NM(188), SITE(92875)); Value L2_61343 = get(t138793, NM(190), SITE(92876)); const Value t138794 = T4_61340; needObject(t138794); Value r_61344 = get(t138794, NM(97), SITE(92877)); Value y_61345 = ({ const Value t138795 = K_61338; ({ const Value t138796[] = {Value(0.0), get(i_61339, NM(74), SITE(92878))}; invoke(t138795, NM(261), SITE(92879), t138796, uint32_t(2)); }); }); double n3_61346 = 6.0;
{ double j_61347 = 0.0;
for (; (j_61347 < n3_61346); (j_61347 = (j_61347 + 1.0))) {
{
Value x_61348 = ({ Value t138801 = get(T4_61340, NM(76), SITE(92880)); add(t138801, Value(({ double t138800 = ({ double t138799 = ((j_61347 - (n3_61346 / 2.0)) * 240.0); (t138799 + (160.0 * num(({ const Value t138798[] = {Value(j_61347)}; call(r_61344, undefined, t138798, uint32_t(1)); })))); }); (t138800 * num(get(T4_61340, NM(191), SITE(92881)))); }))); });
if (less(get(L2_61343, NM(179), SITE(92882)), Value(0.9), 0)) {
{
(void)({ const Value t138804 = ({ const Value t138802 = T4_61340; ({ const Value t138803[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t138802, NM(197), SITE(92883), t138803, uint32_t(1)); }); }); set(c2_61341, NM(49), t138804, SITE(92884)); t138804; });
(void)({ const Value t138805 = c2_61341; ({ const Value t138806[] = {Value((num(x_61348) - 2.4)), Value((num(y_61345) - 1.6)), Value(4.8), Value(1.8)}; invoke(t138805, NM(235), SITE(92885), t138806, uint32_t(4)); }); });
(void)({ const Value t138807 = c2_61341; ({ const Value t138808[] = {Value((num(x_61348) - 1.0)), Value((num(y_61345) - 3.4)), Value(1.0), Value(2.0)}; invoke(t138807, NM(235), SITE(92886), t138808, uint32_t(4)); }); });
}
}
if (less(get(L2_61343, NM(179), SITE(92887)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t138809[] = {K_61338, x_61348, Value((num(y_61345) - 2.0)), Value(30.0), (less(({ const Value t138810[] = {Value((10.0 + j_61347))}; call(r_61344, undefined, t138810, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_61343, NM(179), SITE(92888)))))}; call(G.glow2_1917, undefined, t138809, uint32_t(6)); });
(void)({ const Value t138812 = ({ const Value t138811[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_61343, NM(179), SITE(92889))}; call(css11_61342, undefined, t138811, uint32_t(2)); }); set(c2_61341, NM(49), t138812, SITE(92890)); t138812; });
(void)({ const Value t138813 = c2_61341; ({ const Value t138814[] = {Value((num(x_61348) - 1.8)), Value((num(y_61345) - 2.4)), Value(3.6), Value(1.8)}; invoke(t138813, NM(235), SITE(92891), t138814, uint32_t(4)); }); });
(void)({ const Value t138816 = ({ const Value t138815[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_61343, NM(179), SITE(92892)))))}; call(css11_61342, undefined, t138815, uint32_t(2)); }); set(c2_61341, NM(49), t138816, SITE(92893)); t138816; });
(void)({ const Value t138817 = c2_61341; ({ const Value t138818[] = {Value((num(x_61348) - 0.8)), add(y_61345, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t138817, NM(235), SITE(92894), t138818, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 71002
Value w10067(const Call& c) { (void)c;     Value __62451 = c[0]; Value e_62452 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_62452) * 1.54))), Value(4.0)})});
}
// function 71109
Value w10078(const Call& c) { (void)c;   Box* a2_62533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_62535 = num(c.fn->held_()[1]); const double up6_62536 = num(c.fn->held_()[2]);  Value __62540 = c[0]; Value e_62541 = c[1]; 
return listed({listed({({ Value t142307 = add(a2_62533->v, Value(0.3)); add(t142307, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t142308 = add(a2_62533->v, Value(0.3)); add(t142308, Value(((num(e_62541) * (w_62535 - 0.6)) / 5.0))); }), Value(up6_62536)})});
}
// tentsouk 72408
Value w10172(const Call& c) { Globals& G = *now_; (void)c;     Value K_63239 = c[0]; Value i_63240 = c[1]; Value T4_63241 = c[2]; 
const Value t144197 = T4_63241; needObject(t144197); Value r_63242 = get(t144197, NM(97), SITE(96234)); Value P14_63243 = ({ const Value t144198[] = {K_63239, T4_63241}; call(G.P02_2024, undefined, t144198, uint32_t(2)); });
{ double y_63244 = 1.0;
for (; (y_63244 >= 0.0); (y_63244 = (y_63244 - 1.0))) {
{ double e_63245 = 0.0;
for (; (e_63245 < 8.0); (e_63245 = (e_63245 + 1.0))) {
{
double a2_63246 = ({ double t144201 = ((-30.0) + (e_63245 * 7.6)); (t144201 + (y_63244 * 3.0)); }); double b_63247 = (y_63244 * 1.4); Value q2_63248 = ({ Value t144204 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t144204, Jmod(num(({ double t144203 = ({ double t144202 = (e_63245 * 3.0); (t144202 + y_63244); }); add(Value(t144203), get(i_63240, NM(72), SITE(96235))); })), 4.0)); });
(void)({ const Value t144205 = P14_63243; ({ const Value t144206[] = {listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 1.4)), Value((b_63247 + 2.0)), Value((a2_63246 + 2.8)), Value((b_63247 + 3.2))}), listed({Value((a2_63246 + 4.2)), Value((b_63247 + 2.0)), Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))})}), ({ const Value t144207 = T4_63241; ({ const Value t144208[] = {q2_63248}; invoke(t144207, NM(197), SITE(96236), t144208, uint32_t(1)); }); })}; invoke(t144205, NM(456), SITE(96237), t144206, uint32_t(2)); }); });
(void)({ const Value t144209 = P14_63243; ({ const Value t144210[] = {listed({listed({listed({Value(a2_63246), Value((b_63247 + 1.6))}), listed({Value((a2_63246 - 0.5)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 5.6)), Value((b_63247 + 1.6))}), listed({Value((a2_63246 + 6.1)), Value(b_63247)})}), listed({listed({Value((a2_63246 + 2.8)), Value(b_63247)}), listed({Value((a2_63246 + 2.8)), Value((b_63247 + 3.0))})})}), ({ const Value t144211 = T4_63241; ({ const Value t144212[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t144211, NM(197), SITE(96238), t144212, uint32_t(1)); }); }), Value(0.9)}; invoke(t144209, NM(205), SITE(96239), t144210, uint32_t(3)); }); });
if (!truthy(y_63244)) {
{ double k_63249 = 0.0;
for (; (k_63249 < 6.0); (k_63249 = (k_63249 + 1.0))) {
(void)({ const Value t144214 = P14_63243; ({ const Value t144215[] = {Value(((a2_63246 + 0.6) + (k_63249 * 0.8))), Value(0.26), Value(0.3), ({ const Value t144216 = T4_63241; ({ const Value t144217[] = {({ Value t144219 = listed({listed({Value(112.0), Value(140.0), Value(72.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t144219, Jmod(({ double t144218 = e_63245; (t144218 + double(i32(k_63249) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t144216, NM(197), SITE(96240), t144217, uint32_t(1)); }); }), Value(less(get(T4_63241, NM(191), SITE(96241)), Value(3.0), 1))}; invoke(t144214, NM(207), SITE(96242), t144215, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t144220[] = {K_63239, ({ const Value t144221[] = {K_63239, get(i_63240, NM(72), SITE(96243))}; call(G.day10_1819, undefined, t144221, uint32_t(2)); }), Value(function(w10173, "", 0, {K_63239, i_63240}, 2))}; call(G.show_1821, undefined, t144220, uint32_t(3)); });
(void)({ r_63242; undefined; });
return undefined;
}
// function 72813
Value w10212(const Call& c) { (void)c;   const Value q2_63523 = c.fn->held_()[0]; const Value K_63522 = c.fn->held_()[1];  Value X_63529 = c[0]; 
return (less(get(q2_63523, NM(74), SITE(96816)), Value(52.0), 0) ? ({ const Value t145148 = get(K_63522, NM(90), SITE(96811)); ({ const Value t145149[] = {X_63529}; invoke(t145148, NM(338), SITE(96812), t145149, uint32_t(1)); }); }) : ({ const Value t145150 = get(K_63522, NM(62), SITE(96813)); ({ const Value t145151[] = {X_63529, get(q2_63523, NM(74), SITE(96814))}; invoke(t145150, NM(6), SITE(96815), t145151, uint32_t(2)); }); }));
}
// function 74866
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64180 = c.fn->held_()[0]; const Value X_64176 = c.fn->held_()[1];  Value q2_64188 = c[0]; 
return ({ const Value t146605[] = {({ const Value t146606[] = {sd_64180, Value(610.0), Value((num(add(X_64176, q2_64188)) / 1700.0))}; call(G.noise_30, undefined, t146606, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_28, undefined, t146605, uint32_t(3)); });
}
// add4 75890
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value name_64392 = c[0]; Value q2_64393 = c[1]; Value can5_64394 = c[2]; 
for (Walk t146910(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t146910.next();) { Value k_64395 = t146910.now();
if (equal(Value(kindOf(element(q2_64393, k_64395))), TX(86))) {
(void)({ const Value t146912 = ({ const Value t146911[] = {element(q2_64393, k_64395)}; call(G.P26_2145, undefined, t146911, uint32_t(1)); }); put(q2_64393, k_64395, t146912); t146912; });
}
}
(void)({ const Value t146914 = G.CARS_574; const Value t146915 = name_64392; Value t146913 = element(t146914, t146915); if (!truthy(t146913)) { t146913 = q2_64393; put(t146914, t146915, t146913); } t146913; });
(void)({ const Value t146917 = G.CAN_606; const Value t146918 = name_64392; Value t146916 = element(t146917, t146918); if (!truthy(t146916)) { t146916 = can5_64394; put(t146917, t146918, t146916); } t146916; });
return undefined;
}
// function 76191
Value w10466(const Call& c) { (void)c;     Value __64410 = c[0]; Value s2_64411 = c[1]; 
return ({ const Value t146931 = global(NM(126), SITE(97809)); ({ const Value t146932[] = {made(SHAPE(9), {Value(15.0)}), Value(function(w10467, "", 2, {s2_64411}, 2))}; invoke(t146931, NM(127), SITE(97810), t146932, uint32_t(2)); }); });
}
// q2 76281
Value f10471(Value z_64455, Value x_64456, Value h4_64457, Value K_64441, Value i_64442) { 
return listed({({ const Value t147105 = K_64441; ({ const Value t147106[] = {add(get(i_64442, NM(81), SITE(97905)), x_64456), z_64455}; invoke(t147105, NM(260), SITE(97906), t147106, uint32_t(2)); }); }), ({ const Value t147107 = K_64441; ({ const Value t147108[] = {h4_64457, z_64455}; invoke(t147107, NM(261), SITE(97907), t147108, uint32_t(2)); }); })});
}
// balloons 76886
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value K_64861 = c[0]; Value i_64862 = c[1]; Value T4_64863 = c[2]; 
const Value t148505 = K_64861; needObject(t148505); Value c2_64864 = get(t148505, NM(99), SITE(98746)); Value time_64865 = get(t148505, NM(94), SITE(98747)); Value L2_64866 = get(t148505, NM(190), SITE(98748)); double a2_64867 = ({ double t148509 = ({ Value t148508 = ({ const Value t148506[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98749)), NM(93), SITE(98750))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t148506, uint32_t(3)); }); (num(t148508) * (1.0 - num(({ const Value t148507[] = {Value(Jmod(num(get(get(K_64861, NM(92), SITE(98751)), NM(93), SITE(98752))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t148507, uint32_t(3)); })))); }); (t148509 * ((less(get(get(K_64861, NM(91), SITE(98753)), NM(285), SITE(98754)), Value(7.0), 0) && less(get(get(K_64861, NM(91), SITE(98755)), NM(69), SITE(98756)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_64867 < 0.02)) {
return undefined;
}
(void)({ const Value t148510 = c2_64864; invoke(t148510, NM(54), SITE(98757), nullptr, uint32_t(0)); });
(void)({ const double t148511 = a2_64867; set(c2_64864, NM(151), Value(t148511), SITE(98758)); t148511; });
{ Box* j_64868 = box(Value(0.0));
for (bool t148512 = false;; t148512 = true) { if (t148512) { j_64868 = box(j_64868->v); (j_64868->v = Value((num(j_64868->v) + 1.0)));
 } if (!less(j_64868->v, Value(4.0), 0)) break;
{
double z_64870 = ({ Value t148513 = get(i_64862, NM(74), SITE(98759)); (num(t148513) * (0.8 + (0.6 * num(f10520(1.0, i_64862, j_64868))))); }); double m3_64871 = ({ Value t148514 = get(K_64861, NM(154), SITE(98760)); (num(t148514) / num(add(Value(z_64870), get(K_64861, NM(249), SITE(98761))))); }); Value P14_64872 = ({ const Value t148515[] = {K_64861, ({ const Value t148516 = K_64861; ({ const Value t148517[] = {({ Value t148519 = ({ Value t148518 = get(i_64862, NM(81), SITE(98762)); add(t148518, Value(((num(j_64868->v) - 1.5) * 90.0))); }); add(t148519, Value((40.0 * num(f10520(2.0, i_64862, j_64868))))); }), Value(z_64870)}; invoke(t148516, NM(260), SITE(98763), t148517, uint32_t(2)); }); }), Value(({ Value t148527 = add(get(get(K_64861, NM(204), SITE(98764)), NM(33), SITE(98765)), Value(116.0)); Jmax(num(t148527), ({ Value t148526 = ({ const Value t148520 = K_64861; ({ const Value t148521[] = {({ const Value t148522 = get(K_64861, NM(90), SITE(98766)); ({ const Value t148523[] = {get(i_64862, NM(81), SITE(98767))}; invoke(t148522, NM(338), SITE(98768), t148523, uint32_t(1)); }); }), Value(z_64870)}; invoke(t148520, NM(261), SITE(98769), t148521, uint32_t(2)); }); }); (num(t148526) - (({ double t148525 = (20.0 + (60.0 * num(f10520(3.0, i_64862, j_64868)))); (t148525 + (4.0 * std::sin(num(({ double t148524 = (num(time_64865) * 0.05); add(Value(t148524), j_64868->v); }))))); }) * m3_64871)); })); })), Value((Jmax(m3_64871, 0.5) * 1.2)), get(T4_64863, NM(195), SITE(98770))}; call(G.pen4_1916, undefined, t148515, uint32_t(5)); }); Value cols_64873 = listed({({ Value t148529 = G.SHADE_2149; element(t148529, Jmod(num(({ Value t148528 = j_64868->v; add(t148528, get(i_64862, NM(72), SITE(98771))); })), 6.0)); }), ({ Value t148531 = G.SHADE_2149; element(t148531, Jmod(num(({ double t148530 = ((num(j_64868->v) * 2.0) + 3.0); add(Value(t148530), get(i_64862, NM(72), SITE(98772))); })), 6.0)); })});
(void)({ const double t148532 = 0.8; set(c2_64864, NM(135), Value(t148532), SITE(98773)); t148532; });
{ double e_64876 = 0.0;
for (; (e_64876 < 6.0); (e_64876 = (e_64876 + 1.0))) {
{

(void)({ const Value t148534 = P14_64872; ({ const Value t148535[] = {listed({listed({Value((f10521(e_64876) * 0.16)), Value(0.0)}), listed({Value(f10521(e_64876)), Value(6.0), Value(f10521(e_64876)), Value(12.0)}), listed({Value(f10521(e_64876)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(20.0), Value(f10521((e_64876 + 1.0))), Value(12.0)}), listed({Value(f10521((e_64876 + 1.0))), Value(6.0), Value((f10521((e_64876 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t148536 = T4_64863; ({ const Value t148537[] = {element(cols_64873, double(i32(e_64876) & i32(1.0)))}; invoke(t148536, NM(197), SITE(98774), t148537, uint32_t(1)); }); }), Value(false)}; invoke(t148534, NM(456), SITE(98775), t148535, uint32_t(3)); }); });
}
} }
(void)({ const Value t148538 = P14_64872; ({ const Value t148539[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t148538, NM(456), SITE(98776), t148539, uint32_t(2)); }); });
(void)({ const Value t148540 = P14_64872; ({ const Value t148541[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t148542 = T4_64863; ({ const Value t148543[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148542, NM(197), SITE(98777), t148543, uint32_t(1)); }); })}; invoke(t148540, NM(204), SITE(98778), t148541, uint32_t(5)); }); });
(void)({ const Value t148544 = P14_64872; ({ const Value t148545[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t148544, NM(205), SITE(98779), t148545, uint32_t(1)); }); });
double fire4_64874 = ((std::sin(({ double t148546 = (num(time_64865) * 0.7); (t148546 + (num(j_64868->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_64874)) {
(void)({ const Value t148547[] = {K_64861, ({ const Value t148548 = P14_64872; ({ const Value t148549[] = {Value(0.0)}; invoke(t148548, NM(76), SITE(98780), t148549, uint32_t(1)); }); }), ({ const Value t148550 = P14_64872; ({ const Value t148551[] = {Value(3.0)}; invoke(t148550, NM(198), SITE(98781), t148551, uint32_t(1)); }); }), Value((12.0 * num(get(P14_64872, NM(191), SITE(98782))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_64866, NM(179), SITE(98783))))))}; call(G.glow2_1917, undefined, t148547, uint32_t(6)); });
}
}
} }
(void)({ const Value t148552 = c2_64864; invoke(t148552, NM(61), SITE(98784), nullptr, uint32_t(0)); });
return undefined;
}
// g 76895
double f10521(double u_64878) { 
return (std::sin((((u_64878 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// body 78147
Value w10632(const Call& c) { (void)c;     Value K_65617 = c[0]; Value P14_65618 = c[1]; Value a2_65619 = c[2]; Value b_65620 = c[3]; Value c1_65621 = c[4]; Value c2_65622 = c[5]; Value t150697 = c[6]; if (t150697.undef()) t150697 = Value(1.0); Value seated_65623 = t150697; 
(void)({ const Value t150698 = P14_65618; ({ const Value t150699[] = {Value((num(a2_65619) - 0.2)), b_65620, Value(0.4), Value((truthy(seated_65623) ? 0.58 : 0.8)), c1_65621, Value(false)}; invoke(t150698, NM(204), SITE(100192), t150699, uint32_t(6)); }); });
(void)({ const Value t150700 = P14_65618; ({ const Value t150701[] = {a2_65619, add(b_65620, Value((truthy(seated_65623) ? 0.74 : 0.98))), Value(0.15), c2_65622, Value(false)}; invoke(t150700, NM(207), SITE(100193), t150701, uint32_t(5)); }); });
return undefined;
}
// flat5 78225
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value X_65700 = c[0]; Value z_65701 = c[1]; Value base9_65702 = c[2]; Value k_65703 = c[3]; Value sd_65704 = c[4]; 
Value n3_65705 = ({ const Value t150810[] = {sd_65704, k_65703, X_65700, z_65701}; call(G.roll3_2228, undefined, t150810, uint32_t(4)); });
return Value(({ double t150813 = ({ double t150811 = (num(base9_65702) - 0.8); (t150811 + ((Jmin(num(z_65701), 1400.0) * 0.0008) * num(n3_65705))); }); (t150813 + (less(z_65701, Value(1500.0), 1) ? (3.0 + ({ double t150812 = (0.0009 * num(z_65701)); (t150812 * num(add(Value(1.0), n3_65705))); })) : 0.0)); }));
}
// rows_ 78759
Value w10652(const Call& c) { (void)c;     Value P14_65727 = c[0]; Value a2_65728 = c[1]; Value b_65729 = c[2]; Value n3_65730 = c[3]; Value y02_65731 = c[4]; Value y12_65732 = c[5]; 
return ({ const Value t150855 = global(NM(126), SITE(100242)); ({ const Value t150856[] = {made(SHAPE(9), {add(n3_65730, Value(1.0))}), Value(function(w10653, "", 2, {a2_65728, b_65729, n3_65730, y02_65731, y12_65732}, 2))}; invoke(t150855, NM(127), SITE(100243), t150856, uint32_t(2)); }); });
}
// function 78932
Value w10668(const Call& c) { (void)c;     Value __65858 = c[0]; Value e_65859 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_65859), 4.0) * 5.5))), Value(((num(e_65859) * 3.4) + 2.0))});
}
// ring5 79785
Value f10750(double k_66459, double R3_66448, double H5_66449) { 
return listed({({ const Value t153311 = global(NM(126), SITE(101541)); ({ const Value t153312[] = {made(SHAPE(9), {Value(49.0)}), Value(function(w10751, "", 2, {Value(k_66459), Value(R3_66448), Value(H5_66449)}, 2))}; invoke(t153311, NM(127), SITE(101542), t153312, uint32_t(2)); }); })});
}
// function 80043
Value w10780(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66657 = num(c.fn->held_()[0]); const double r_66654 = num(c.fn->held_()[1]); const double h4_66655 = num(c.fn->held_()[2]); const double d_66646 = num(c.fn->held_()[3]);  Value __66659 = c[0]; Value e_66660 = c[1]; 
double a2_66661 = ({ double t153884 = (num(e_66660) / 18.0); (t153884 * G.TAU40_2208); });
return listed({Value(f10779((cx_66657 + (std::cos(a2_66661) * r_66654)), d_66646)), Value((h4_66655 + ((std::sin(a2_66661) * r_66654) * 0.4)))});
}
// function 80153
Value w10792(const Call& c) { (void)c;   const double n3_66730 = num(c.fn->held_()[0]); const Value K_66726 = c.fn->held_()[1]; const Value q2_66727 = c.fn->held_()[2]; const double dir_66729 = num(c.fn->held_()[3]); const Value u_66731 = c.fn->held_()[4]; const Value T4_66728 = c.fn->held_()[5];   
{ double e_66733 = 0.0;
for (; (e_66733 < n3_66730); (e_66733 = (e_66733 + 1.0))) {
(void)({ Value t154132 = ({ Value t154128 = get(q2_66727, NM(81), SITE(101993)); add(t154128, Value((dir_66729 * (num(u_66731) - (e_66733 * 3.6))))); }); Value t154133 = ({ Value t154129 = get(q2_66727, NM(74), SITE(101994)); add(t154129, Value((double(i32(e_66733) & i32(1.0)) * 1.2))); }); Value t154134 = ({ Value t154130 = get(q2_66727, NM(78), SITE(101995)); add(t154130, Value(e_66733)); }); f2837(K_66726, t154132, t154133, t154134, dir_66729, ({ double t154131 = (num(u_66731) * 1.3); (t154131 + e_66733); }), T4_66728, false); });
} }
return undefined;
}
// blackbear 80180
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value K_66747 = c[0]; Value q2_66748 = c[1]; Value T4_66749 = c[2]; 
double dir_66750 = (less(({ const Value t154174 = T4_66749; ({ const Value t154175[] = {Value(1.0)}; invoke(t154174, NM(97), SITE(102028), t154175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t154177 = listOf(({ const Value t154176[] = {K_66747, T4_66749, Value(0.7), Value(26.0)}; call(G.pace3_2260, undefined, t154176, uint32_t(4)); })); Value u_66751 = element(t154177, 0.0); Value a2_66752 = element(t154177, 1.0); Value f3_66753 = get(T4_66749, NM(134), SITE(102029));
(void)({ const Value t154178[] = {K_66747, a2_66752, Value(function(w10796, "", 0, {K_66747, q2_66748, Value(dir_66750), u_66751, T4_66749, f3_66753}, 2))}; call(G.faded2_2261, undefined, t154178, uint32_t(3)); });
return undefined;
}
// L2 82201
double f10973(double u_67346, Value w_67337) { 
return ({ double t155240 = ((-num(w_67337)) / 2.0); (t155240 + ((num(w_67337) * 0.5) * Jpow(u_67346, 2.2))); });
}
// furnace 82315
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67424 = c[0]; Value w_67425 = c[1]; Value h4_67426 = c[2]; Value sd_67427 = c[3]; 
Value st4_67428 = listed({Value(104.0), Value(100.0), Value(98.0)});
(void)({ const Value t155367 = B8_67424; ({ const Value t155368[] = {listed({listed({Value(((-num(w_67425)) * 0.3)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value(((-num(w_67425)) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.14)), h4_67426}), listed({Value((num(w_67425) * 0.16)), Value((num(h4_67426) * 0.7))}), listed({Value((num(w_67425) * 0.34)), Value((num(h4_67426) * 0.5))}), listed({Value((num(w_67425) * 0.3)), Value(0.0)})}), st4_67428}; invoke(t155367, NM(203), SITE(102775), t155368, uint32_t(2)); }); });
(void)({ const Value t155369 = B8_67424; ({ const Value t155370[] = {Value(((-num(w_67425)) * 0.34)), Value(0.0), Value((num(w_67425) * 0.68)), Value((num(h4_67426) * 0.7)), Value(0.4)}; invoke(t155369, NM(40), SITE(102776), t155370, uint32_t(5)); }); });
(void)({ const Value t155371 = B8_67424; ({ const Value t155372[] = {Value(((-num(w_67425)) * 0.2)), Value((num(h4_67426) * 0.08)), Value((num(w_67425) * 0.4)), Value((num(h4_67426) * 0.1)), ({ const Value t155373[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value(0.95)}; call(G.css2_2355, undefined, t155373, uint32_t(2)); }), Value(0.0)}; invoke(t155371, NM(204), SITE(102777), t155372, uint32_t(6)); }); });
(void)({ const Value t155374 = B8_67424; ({ const Value t155375[] = {Value(0.0), Value((num(h4_67426) * 0.13)), Value((num(w_67425) * 0.7)), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.7)}; invoke(t155374, NM(280), SITE(102778), t155375, uint32_t(5)); }); });
{ double i_67429 = 0.0;
for (; (i_67429 < 4.0); (i_67429 = (i_67429 + 1.0))) {
(void)({ const Value t155377 = B8_67424; ({ const Value t155378[] = {listed({listed({Value(((-num(w_67425)) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))}), listed({Value((num(w_67425) * 0.33)), Value((num(h4_67426) * (0.26 + (0.07 * i_67429))))})}), null, Value(0.0), Value(0.5)}; invoke(t155377, NM(195), SITE(102779), t155378, uint32_t(4)); }); });
} }
(void)({ const Value t155379 = B8_67424; ({ const Value t155380[] = {listed({listed({Value(((-num(w_67425)) * 0.5)), Value(0.0)}), listed({Value(((-num(w_67425)) * 0.5)), Value((num(h4_67426) * 0.8))}), listed({Value(((-num(w_67425)) * 0.14)), Value((num(h4_67426) * 0.9))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155379, NM(195), SITE(102780), t155380, uint32_t(3)); }); });
(void)({ const Value t155381 = B8_67424; ({ const Value t155382[] = {listed({listed({Value((num(w_67425) * 0.5)), Value(0.0)}), listed({Value((num(w_67425) * 0.5)), Value((num(h4_67426) * 0.66))}), listed({Value((num(w_67425) * 0.2)), Value((num(h4_67426) * 0.74))})}), listed({Value(128.0), Value(132.0), Value(136.0)}), Value(1.6)}; invoke(t155381, NM(195), SITE(102781), t155382, uint32_t(3)); }); });
(void)({ const Value t155383 = B8_67424; ({ const Value t155384[] = {Value((num(w_67425) * 0.26)), Value(0.0), Value((num(w_67425) * 0.26)), Value((num(h4_67426) * 0.3)), element(G.STONE3_2364, 3.0)}; invoke(t155383, NM(204), SITE(102782), t155384, uint32_t(5)); }); });
(void)({ const Value t155385 = B8_67424; ({ const Value t155386[] = {Value((num(w_67425) * 0.28)), Value((num(w_67425) * 0.5)), Value(1.0), Value((num(h4_67426) * 0.28)), Value(3.0), Value(4.0), Value(0.6), Value(0.5), sd_67427, Value(0.8)}; invoke(t155385, NM(1568), SITE(102783), t155386, uint32_t(10)); }); });
(void)({ const Value t155387 = B8_67424; ({ const Value t155388[] = {listed({listed({Value(((-num(w_67425)) * 0.14)), h4_67426}), listed({Value(((-num(w_67425)) * 0.14)), add(h4_67426, Value(9.0))})}), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.5)}; invoke(t155387, NM(195), SITE(102784), t155388, uint32_t(3)); }); });
return undefined;
}
// r 82576
Value f11015(double i_67639, Value sd_67626, Box* s2_67629) { Globals& G = *now_; 
return ({ const Value t155821[] = {add(sd_67626, Value((num(s2_67629->v) * 11.0))), Value(63.0), Value(i_67639)}; call(G.hash_29, undefined, t155821, uint32_t(3)); });
}
// function 82749
Value w11037(const Call& c) { (void)c;     Value p_67718 = c[0]; Value i_67719 = c[1]; 
return (equal(i_67719, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_67718);
}
// function 84633
Value w11150(const Call& c) { (void)c;   const Value K_68094 = c.fn->held_()[0];  Value h4_68096 = c[0]; 
return Value((({ Value t156846 = get(K_68094, NM(88), SITE(103606)); less(t156846, add(get(h4_68096, NM(100), SITE(103607)), Value(14.0)), 1); }) && ({ Value t156847 = get(K_68094, NM(89), SITE(103608)); less(t156847, Value((num(get(h4_68096, NM(169), SITE(103609))) - 14.0)), 0); })));
}
// function 86351
Value w11239(const Call& c) { (void)c;   const Value K_68451 = c.fn->held_()[0]; const Value i_68452 = c.fn->held_()[1];  Value q2_68479 = c[0]; 
return ({ const Value t157862 = get(K_68451, NM(62), SITE(104180)); ({ const Value t157863[] = {q2_68479, Value((num(get(i_68452, NM(74), SITE(104181))) - 6.0))}; invoke(t157862, NM(6), SITE(104182), t157863, uint32_t(2)); }); });
}
// snow 88090
Value w11371(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 88297
Value w11378(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_69275 = c.fn->held_()[0]; const Value K_69272 = c.fn->held_()[1]; const Value P14_69278 = c.fn->held_()[2];  Value t_69279 = c[0]; Value a2_69280 = c[1]; Value b_69281 = c[2]; Value h4_69282 = c[3]; Value col_69283 = c[4]; Value t159932 = c[5]; if (t159932.undef()) t159932 = TX(34); Value al_69284 = t159932; Value t159933 = c[6]; if (t159933.undef()) t159933 = Value(700.0); Value w_69285 = t159933; 
if (((num(h4_69282) * num(m3_69275)) < 3.2)) {
return undefined;
}
const Value t159934 = K_69272; needObject(t159934); Value c2_69286 = get(t159934, NM(99), SITE(105400));
(void)({ const Value t159936 = ({ const Value t159935[] = {Value((num(h4_69282) * num(m3_69275))), w_69285}; call(G.JF_2629, undefined, t159935, uint32_t(2)); }); set(c2_69286, NM(48), t159936, SITE(105401)); t159936; });
(void)({ const Value t159937 = al_69284; set(c2_69286, NM(52), t159937, SITE(105402)); t159937; });
(void)({ const Value t159938 = col_69283; set(c2_69286, NM(49), t159938, SITE(105403)); t159938; });
(void)({ const Value t159939 = c2_69286; ({ const Value t159940[] = {t_69279, ({ const Value t159941 = P14_69278; ({ const Value t159942[] = {a2_69280}; invoke(t159941, NM(76), SITE(105404), t159942, uint32_t(1)); }); }), ({ const Value t159943 = P14_69278; ({ const Value t159944[] = {b_69281}; invoke(t159943, NM(198), SITE(105405), t159944, uint32_t(1)); }); })}; invoke(t159939, NM(53), SITE(105406), t159940, uint32_t(3)); }); });
(void)({ const Value t159945 = TX(35); set(c2_69286, NM(52), t159945, SITE(105407)); t159945; });
return undefined;
}
// cover2 89240
Value w11479(const Call& c) { Globals& G = *now_; (void)c;     Value K_69811 = c[0]; Value kind3_69812 = c[1]; Value x_69813 = c[2]; Value y_69814 = c[3]; Value w_69815 = c[4]; Value h4_69816 = c[5]; Value cw_69817 = c[6]; Value ch2_69818 = c[7]; Value al_69819 = c[8]; Value t160860 = c[9]; if (t160860.undef()) t160860 = Value(0.0); Value seed2_69820 = t160860; 
if (((less(al_69819, Value((0.02 + (0.1 * num(({ const Value t160861[] = {K_69811}; call(G.eve3_2639, undefined, t160861, uint32_t(1)); }))))), 0) || less(w_69815, Value(1.0), 0)) || less(h4_69816, Value(1.0), 0))) {
return undefined;
}
const Value t160862 = K_69811; needObject(t160862); Value c2_69821 = get(t160862, NM(99), SITE(105853)); double want_69822 = (num(cw_69817) * 2.4); double px3_69823 = ((want_69822 > 22.0) ? 28.0 : ((want_69822 > 10.0) ? 14.0 : ((want_69822 > 5.0) ? 7.0 : 4.0))); Value t_69824 = ({ const Value t160863[] = {K_69811, kind3_69812, Value(px3_69823)}; call(G.tex_2704, undefined, t160863, uint32_t(3)); });
if (!truthy(t_69824)) {
return undefined;
}
double sx_69825 = (num(cw_69817) / px3_69823); double sy_69826 = (num(ch2_69818) / px3_69823); double ox_69827 = (num(({ const Value t160864[] = {Value((num(seed2_69820) * 5.0)), Value(16.0)}; call(G.mod2_2693, undefined, t160864, uint32_t(2)); })) * px3_69823); double oy_69828 = (num(({ const Value t160865[] = {Value((num(seed2_69820) * 11.0)), Value(32.0)}; call(G.mod2_2693, undefined, t160865, uint32_t(2)); })) * px3_69823);
(void)({ const Value t160866 = c2_69821; invoke(t160866, NM(54), SITE(105854), nullptr, uint32_t(0)); });
(void)({ const Value t160867 = c2_69821; const Value t160869 = get(t160867, NM(151), SITE(105855)); const double t160870 = (num(t160869) * num(al_69819)); set(t160867, NM(151), Value(t160870), SITE(105856)); t160870; });
(void)({ const Value t160871 = c2_69821; ({ const Value t160872[] = {x_69813, y_69814}; invoke(t160871, NM(153), SITE(105857), t160872, uint32_t(2)); }); });
(void)({ const Value t160873 = c2_69821; ({ const Value t160874[] = {Value(sx_69825), Value(sy_69826)}; invoke(t160873, NM(128), SITE(105858), t160874, uint32_t(2)); }); });
(void)({ const Value t160875 = c2_69821; ({ const Value t160876[] = {Value((-ox_69827)), Value((-oy_69828))}; invoke(t160875, NM(153), SITE(105859), t160876, uint32_t(2)); }); });
(void)({ const Value t160877 = t_69824; set(c2_69821, NM(49), t160877, SITE(105860)); t160877; });
(void)({ const Value t160878 = c2_69821; ({ const Value t160879[] = {Value(ox_69827), Value(oy_69828), Value((num(w_69815) / sx_69825)), Value((num(h4_69816) / sy_69826))}; invoke(t160878, NM(235), SITE(105861), t160879, uint32_t(4)); }); });
(void)({ const Value t160880 = c2_69821; invoke(t160880, NM(61), SITE(105862), nullptr, uint32_t(0)); });
return undefined;
}
// fishharbour 91899
Value w11586(const Call& c) { Globals& G = *now_; (void)c;     Value K_70530 = c[0]; Value i_70531 = c[1]; Value T4_70532 = c[2]; 
Value y02_70533 = ({ const Value t162525 = K_70530; ({ const Value t162526[] = {Value(0.0), get(i_70531, NM(74), SITE(106675))}; invoke(t162525, NM(261), SITE(106676), t162526, uint32_t(2)); }); }); Value P14_70534 = ({ const Value t162527[] = {K_70530, get(T4_70532, NM(76), SITE(106677)), y02_70533, get(T4_70532, NM(191), SITE(106678)), get(T4_70532, NM(195), SITE(106679))}; call(G.pen5_2630, undefined, t162527, uint32_t(5)); }); Value f3_70535 = ({ const Value t162528[] = {K_70530}; call(G.near6_1913, undefined, t162528, uint32_t(1)); }); Value s2_70536 = get(i_70531, NM(72), SITE(106680));
(void)({ const Value t162529 = P14_70534; ({ const Value t162530[] = {Value((-60.0)), Value((-0.6)), Value(120.0), Value(3.0), ({ const Value t162531[] = {listed({Value(178.0), Value(174.0), Value(162.0)})}; call(f3_70535, undefined, t162531, uint32_t(1)); })}; invoke(t162529, NM(204), SITE(106681), t162530, uint32_t(5)); }); });
{ double e_70537 = 0.0;
for (; (e_70537 < 24.0); (e_70537 = (e_70537 + 1.0))) {
(void)({ const Value t162533[] = {P14_70534, Value((((-60.0) + (e_70537 * 2.6)) - 2.0)), Value(((-0.2) + (0.5 * double(i32(e_70537) & i32(1.0))))), ({ const Value t162534[] = {listed({Value(164.0), Value(162.0), Value(152.0)})}; call(f3_70535, undefined, t162534, uint32_t(1)); })}; call(G.tetra_2764, undefined, t162533, uint32_t(4)); });
} }
(void)({ const Value t162535 = P14_70534; ({ const Value t162536[] = {Value(48.0), Value(2.2), Value(2.2), Value(6.0), ({ const Value t162537[] = {listed({Value(226.0), Value(70.0), Value(56.0)})}; call(f3_70535, undefined, t162537, uint32_t(1)); })}; invoke(t162535, NM(204), SITE(106682), t162536, uint32_t(5)); }); });
(void)({ const Value t162538 = P14_70534; ({ const Value t162539[] = {Value(49.1), Value(8.6), Value(0.8), ({ const Value t162540 = K_70530; ({ const Value t162541[] = {({ const Value t162542 = K_70530; ({ const Value t162543[] = {({ const Value t162544 = get(K_70530, NM(190), SITE(106683)); ({ const Value t162545[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t162544, NM(229), SITE(106684), t162545, uint32_t(1)); }); }), G.RED12_2623, Value(({ Value t162547 = ({ const Value t162546[] = {K_70530}; call(G.eve3_2639, undefined, t162546, uint32_t(1)); }); (num(t162547) * ((std::sin((num(get(K_70530, NM(94), SITE(106685))) * 1.4)) > 0.2) ? 1.0 : 0.1)); }))}; invoke(t162542, NM(189), SITE(106686), t162543, uint32_t(3)); }); })}; invoke(t162540, NM(188), SITE(106687), t162541, uint32_t(1)); }); })}; invoke(t162538, NM(207), SITE(106688), t162539, uint32_t(4)); }); });
if ((less(({ const Value t162548[] = {K_70530}; call(G.eve3_2639, undefined, t162548, uint32_t(1)); }), Value(0.1), 1) && (std::sin((num(get(K_70530, NM(94), SITE(106689))) * 1.4)) > 0.2))) {
(void)({ const Value t162549[] = {K_70530, ({ const Value t162550 = P14_70534; ({ const Value t162551[] = {Value(49.0)}; invoke(t162550, NM(76), SITE(106690), t162551, uint32_t(1)); }); }), ({ const Value t162552 = P14_70534; ({ const Value t162553[] = {Value(8.6)}; invoke(t162552, NM(198), SITE(106691), t162553, uint32_t(1)); }); }), Value((8.0 * num(get(P14_70534, NM(191), SITE(106692))))), G.RED12_2623, Value(0.5)}; call(G.glow2_1917, undefined, t162549, uint32_t(6)); });
}
{ double e_70538 = 0.0;
for (; (e_70538 < 6.0); (e_70538 = (e_70538 + 1.0))) {
{
double z_70539 = ({ double t162555 = (num(get(i_70531, NM(74), SITE(106693))) - 7.0); (t162555 - (2.0 * double(i32(e_70538) & i32(1.0)))); }); double m3_70540 = ({ Value t162556 = get(K_70530, NM(154), SITE(106694)); (num(t162556) / num(add(Value(z_70539), get(K_70530, NM(249), SITE(106695))))); }); Value Q_70541 = ({ const Value t162557[] = {K_70530, ({ const Value t162558 = K_70530; ({ const Value t162559[] = {Value(({ double t162563 = ({ double t162560 = (num(get(i_70531, NM(81), SITE(106696))) - 36.0); (t162560 + (e_70538 * 13.0)); }); (t162563 + (3.0 * num(({ const Value t162561 = T4_70532; ({ const Value t162562[] = {Value(e_70538)}; invoke(t162561, NM(97), SITE(106697), t162562, uint32_t(1)); }); })))); })), Value(z_70539)}; invoke(t162558, NM(260), SITE(106698), t162559, uint32_t(2)); }); }), Value(({ Value t162567 = ({ const Value t162564 = K_70530; ({ const Value t162565[] = {Value(0.0), Value(z_70539)}; invoke(t162564, NM(261), SITE(106699), t162565, uint32_t(2)); }); }); (num(t162567) - ((0.1 * std::sin(({ double t162566 = (num(get(K_70530, NM(94), SITE(106700))) * 0.8); (t162566 + e_70538); }))) * m3_70540)); })), Value(m3_70540), get(T4_70532, NM(195), SITE(106701)), Value((truthy(double(i32(e_70538) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2630, undefined, t162557, uint32_t(6)); });
(void)({ const Value t162568[] = {K_70530, Q_70541, add(Value(e_70538), s2_70536), f3_70535}; call(G.boat3_2763, undefined, t162568, uint32_t(4)); });
}
} }
(void)({ const Value t162569 = P14_70534; ({ const Value t162570[] = {listed({listed({listed({Value((-50.0)), Value(2.0)}), listed({Value((-50.0)), Value(10.0)}), listed({Value((-44.0)), Value(13.0)})})}), ({ const Value t162571[] = {listed({Value(210.0), Value(150.0), Value(50.0)})}; call(f3_70535, undefined, t162571, uint32_t(1)); }), Value(1.8)}; invoke(t162569, NM(205), SITE(106702), t162570, uint32_t(3)); }); });
return undefined;
}
// honestystall 92674
Value w11661(const Call& c) { Globals& G = *now_; (void)c;     Value K_71004 = c[0]; Value q2_71005 = c[1]; Value T4_71006 = c[2]; 
Value P14_71007 = ({ const Value t163860[] = {K_71004, T4_71006}; call(G.at7_2782, undefined, t163860, uint32_t(2)); }); Value f3_71008 = ({ const Value t163861[] = {K_71004}; call(G.near6_1913, undefined, t163861, uint32_t(1)); }); Value d_71009 = ({ const Value t163862[] = {K_71004}; call(G.dayOf2_2627, undefined, t163862, uint32_t(1)); }); Value G14_71010 = ((less(d_71009, Value(100.0), 0) || less(d_71009, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_71009, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t163863 = T4_71006; ({ const Value t163864[] = {get(T4_71006, NM(0), SITE(107372)), get(T4_71006, NM(33), SITE(107373)), Value(1.4)}; invoke(t163863, NM(281), SITE(107374), t163864, uint32_t(3)); }); });
(void)({ const Value t163865 = P14_71007; ({ const Value t163866[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t163867[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_71008, undefined, t163867, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_71007, NM(191), SITE(107375))))))}; invoke(t163865, NM(205), SITE(107376), t163866, uint32_t(3)); }); });
for (Walk t163868(listed({Value(0.5), Value(1.05)})); t163868.next();) { Value y_71011 = t163868.now();
{
(void)({ const Value t163869 = P14_71007; ({ const Value t163870[] = {Value((-1.3)), y_71011, Value(2.6), Value(0.07), ({ const Value t163871[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_71008, undefined, t163871, uint32_t(1)); })}; invoke(t163869, NM(204), SITE(107377), t163870, uint32_t(5)); }); });
{ double e_71012 = 0.0;
for (; (e_71012 < 8.0); (e_71012 = (e_71012 + 1.0))) {
(void)({ const Value t163873 = P14_71007; ({ const Value t163874[] = {({ const Value t163875[] = {({ Value t163876 = get(q2_71005, NM(78), SITE(107378)); add(t163876, Value(e_71012)); }), Value(((-1.1) + (e_71012 * 0.32))), add(y_71011, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_1930, undefined, t163875, uint32_t(7)); }), ({ const Value t163877[] = {element(G14_71010, Jmod(({ double t163878 = e_71012; (t163878 + (less(y_71011, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_71008, undefined, t163877, uint32_t(1)); }), Value(false)}; invoke(t163873, NM(203), SITE(107379), t163874, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t163879 = P14_71007; ({ const Value t163880[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t163881[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_71008, undefined, t163881, uint32_t(1)); })}; invoke(t163879, NM(203), SITE(107380), t163880, uint32_t(2)); }); });
(void)({ const Value t163882 = P14_71007; ({ const Value t163883[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t163884[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_71008, undefined, t163884, uint32_t(1)); })}; invoke(t163882, NM(204), SITE(107381), t163883, uint32_t(5)); }); });
(void)({ const Value t163885 = P14_71007; ({ const Value t163886[] = {TX(7852), Value(0.0), Value(1.51), Value(0.2), ({ const Value t163887[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_71008, undefined, t163887, uint32_t(1)); })}; invoke(t163885, NM(60), SITE(107382), t163886, uint32_t(5)); }); });
(void)({ const Value t163888 = P14_71007; ({ const Value t163889[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t163890[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_71008, undefined, t163890, uint32_t(1)); })}; invoke(t163888, NM(204), SITE(107383), t163889, uint32_t(5)); }); });
return undefined;
}
// foxshrine 93410
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value K_71565 = c[0]; Value q2_71566 = c[1]; Value T4_71567 = c[2]; 
Value P14_71568 = ({ const Value t165544[] = {K_71565, T4_71567}; call(G.at7_2782, undefined, t165544, uint32_t(2)); });
(void)({ const Value t165545 = T4_71567; ({ const Value t165546[] = {get(T4_71567, NM(0), SITE(108358)), get(T4_71567, NM(33), SITE(108359)), Value(1.6)}; invoke(t165545, NM(281), SITE(108360), t165546, uint32_t(3)); }); });
{ double e_71570 = 3.0;
for (; (e_71570 >= 0.0); (e_71570 = (e_71570 - 1.0))) {
(void)({ const Value t165548[] = {K_71565, P14_71568, Value(((-0.9) + (e_71570 * 0.62))), Value((2.5 - (e_71570 * 0.14))), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t165548, uint32_t(6)); });
} }
(void)({ const Value t165549[] = {K_71565, P14_71568, Value(2.6), Value(1.0)}; call(G.foxes_2769, undefined, t165549, uint32_t(4)); });
Value f3_71569 = ({ const Value t165550[] = {K_71565}; call(G.near6_1913, undefined, t165550, uint32_t(1)); });
(void)({ const Value t165551 = P14_71568; ({ const Value t165552[] = {Value(1.9), Value(0.0), Value(1.4), Value(1.0), ({ const Value t165553[] = {listed({Value(160.0), Value(156.0), Value(146.0)})}; call(f3_71569, undefined, t165553, uint32_t(1)); })}; invoke(t165551, NM(204), SITE(108361), t165552, uint32_t(5)); }); });
(void)({ const Value t165554 = P14_71568; ({ const Value t165555[] = {Value(2.1), Value(1.0), Value(1.0), Value(0.8), ({ const Value t165556[] = {listed({Value(196.0), Value(60.0), Value(44.0)})}; call(f3_71569, undefined, t165556, uint32_t(1)); })}; invoke(t165554, NM(204), SITE(108362), t165555, uint32_t(5)); }); });
(void)({ const Value t165557 = P14_71568; ({ const Value t165558[] = {listed({listed({Value(1.7), Value(1.75)}), listed({Value(2.6), Value(2.4)}), listed({Value(3.5), Value(1.75)})}), ({ const Value t165559[] = {listed({Value(96.0), Value(100.0), Value(102.0)})}; call(f3_71569, undefined, t165559, uint32_t(1)); })}; invoke(t165557, NM(203), SITE(108363), t165558, uint32_t(2)); }); });
return undefined;
}
// roof 93724
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_71733 = c[0]; Value i_71734 = c[1]; Value B8_71735 = c[2]; Value T4_71736 = c[3]; Value box10_71737 = c[4]; 
Value P14_71738 = ({ const Value t165986[] = {K_71733, ({ const Value t165987 = B8_71735; ({ const Value t165988[] = {Value(0.0)}; invoke(t165987, NM(76), SITE(108594), t165988, uint32_t(1)); }); }), ({ const Value t165989 = B8_71735; ({ const Value t165990[] = {Value(0.0)}; invoke(t165989, NM(198), SITE(108595), t165990, uint32_t(1)); }); }), get(B8_71735, NM(191), SITE(108596)), get(T4_71736, NM(196), SITE(108597))}; call(G.pen5_2630, undefined, t165986, uint32_t(5)); }); Value F6_71739 = ({ const Value t165991[] = {Value(22.0)}; call(box10_71737, undefined, t165991, uint32_t(1)); }); double y_71740 = 4.9; const Value t165992 = K_71733; needObject(t165992); Value c2_71742 = get(t165992, NM(99), SITE(108598)); Value L2_71743 = get(t165992, NM(190), SITE(108599)); Value acc_71744 = f11773(get(T4_71736, NM(833), SITE(108600)), K_71733, T4_71736);
(void)({ const Value t165993 = c2_71742; invoke(t165993, NM(132), SITE(108601), nullptr, uint32_t(0)); });
(void)({ const Value t165994 = c2_71742; ({ const Value t165995[] = {({ const Value t165996 = B8_71735; ({ const Value t165997[] = {Value((-13.0))}; invoke(t165996, NM(76), SITE(108602), t165997, uint32_t(1)); }); }), ({ const Value t165998 = B8_71735; ({ const Value t165999[] = {Value(y_71740)}; invoke(t165998, NM(198), SITE(108603), t165999, uint32_t(1)); }); })}; invoke(t165994, NM(139), SITE(108604), t165995, uint32_t(2)); }); });
(void)({ const Value t166000 = c2_71742; ({ const Value t166001[] = {({ const Value t166002 = B8_71735; ({ const Value t166003[] = {Value(13.0)}; invoke(t166002, NM(76), SITE(108605), t166003, uint32_t(1)); }); }), ({ const Value t166004 = B8_71735; ({ const Value t166005[] = {Value(y_71740)}; invoke(t166004, NM(198), SITE(108606), t166005, uint32_t(1)); }); })}; invoke(t166000, NM(138), SITE(108607), t166001, uint32_t(2)); }); });
(void)({ const Value t166006 = c2_71742; ({ const Value t166007[] = {({ const Value t166008 = F6_71739; ({ const Value t166009[] = {Value(13.0)}; invoke(t166008, NM(76), SITE(108608), t166009, uint32_t(1)); }); }), ({ const Value t166010 = F6_71739; ({ const Value t166011[] = {Value(y_71740)}; invoke(t166010, NM(198), SITE(108609), t166011, uint32_t(1)); }); })}; invoke(t166006, NM(138), SITE(108610), t166007, uint32_t(2)); }); });
(void)({ const Value t166012 = c2_71742; ({ const Value t166013[] = {({ const Value t166014 = F6_71739; ({ const Value t166015[] = {Value((-13.0))}; invoke(t166014, NM(76), SITE(108611), t166015, uint32_t(1)); }); }), ({ const Value t166016 = F6_71739; ({ const Value t166017[] = {Value(y_71740)}; invoke(t166016, NM(198), SITE(108612), t166017, uint32_t(1)); }); })}; invoke(t166012, NM(138), SITE(108613), t166013, uint32_t(2)); }); });
(void)({ const Value t166018 = c2_71742; invoke(t166018, NM(137), SITE(108614), nullptr, uint32_t(0)); });
(void)({ const Value t166026 = ({ const Value t166019 = K_71733; ({ const Value t166020[] = {({ const Value t166021 = K_71733; ({ const Value t166022[] = {({ const Value t166023 = T4_71736; ({ const Value t166024[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t166023, NM(601), SITE(108615), t166024, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t166025[] = {K_71733}; call(G.eve3_2639, undefined, t166025, uint32_t(1)); }))))}; invoke(t166021, NM(189), SITE(108616), t166022, uint32_t(3)); }); })}; invoke(t166019, NM(188), SITE(108617), t166020, uint32_t(1)); }); }); set(c2_71742, NM(49), t166026, SITE(108618)); t166026; });
(void)({ const Value t166027 = c2_71742; invoke(t166027, NM(134), SITE(108619), nullptr, uint32_t(0)); });
(void)({ const Value t166028 = P14_71738; ({ const Value t166029[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(1.1), f11773(listed({Value(240.0), Value(240.0), Value(236.0)}), K_71733, T4_71736)}; invoke(t166028, NM(204), SITE(108620), t166029, uint32_t(5)); }); });
(void)({ const Value t166030 = P14_71738; ({ const Value t166031[] = {Value((-13.4)), Value((y_71740 - 0.05)), Value(26.8), Value(0.34), acc_71744, Value(false)}; invoke(t166030, NM(204), SITE(108621), t166031, uint32_t(6)); }); });
for (Walk t166032(listed({listed({Value((-8.0)), TX(7939), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(7940), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(7941), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t166032.next();) { const Value t166033 = listOf(t166032.now()); Value a2_71746 = element(t166033, 0.0); Value t_71747 = element(t166033, 1.0); Value q2_71748 = element(t166033, 2.0);
(void)({ const Value t166034 = P14_71738; ({ const Value t166035[] = {t_71747, a2_71746, Value((y_71740 + 0.42)), Value(0.46), ({ const Value t166036 = K_71733; ({ const Value t166037[] = {(less(({ const Value t166042[] = {K_71733}; call(G.eve3_2639, undefined, t166042, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t166038 = K_71733; ({ const Value t166039[] = {q2_71748, G.WHITE23_2619, Value(0.1)}; invoke(t166038, NM(189), SITE(108622), t166039, uint32_t(3)); }); }) : ({ const Value t166040 = L2_71743; ({ const Value t166041[] = {q2_71748}; invoke(t166040, NM(229), SITE(108623), t166041, uint32_t(1)); }); })), Value(0.96)}; invoke(t166036, NM(188), SITE(108624), t166037, uint32_t(2)); }); })}; invoke(t166034, NM(60), SITE(108625), t166035, uint32_t(5)); }); });
}
if (less(({ const Value t166043[] = {K_71733}; call(G.eve3_2639, undefined, t166043, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t166048 = ({ const Value t166044 = K_71733; ({ const Value t166045[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t166046[] = {({ const Value t166047[] = {K_71733}; call(G.eve3_2639, undefined, t166047, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t166046, uint32_t(3)); }))))}; invoke(t166044, NM(188), SITE(108626), t166045, uint32_t(2)); }); }); set(c2_71742, NM(49), t166048, SITE(108627)); t166048; });
{ double e_71749 = (-11.0);
for (; (e_71749 <= 11.0); (void)(e_71749 = (e_71749 + 3.2))) {
(void)({ const Value t166050 = c2_71742; ({ const Value t166051[] = {({ const Value t166052 = B8_71735; ({ const Value t166053[] = {Value(e_71749)}; invoke(t166052, NM(76), SITE(108628), t166053, uint32_t(1)); }); }), ({ const Value t166054 = B8_71735; ({ const Value t166055[] = {Value((y_71740 - 0.12))}; invoke(t166054, NM(198), SITE(108629), t166055, uint32_t(1)); }); }), Value((1.7 * num(get(B8_71735, NM(191), SITE(108630))))), Value(1.7)}; invoke(t166050, NM(235), SITE(108631), t166051, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// get 94762
Value w11840(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_71959 = c[0]; 
Value q2_71960 = ({ const Value t166334 = get(self, NM(2428), SITE(108766)); ({ const Value t166335[] = {j_71959}; invoke(t166334, NM(147), SITE(108767), t166335, uint32_t(1)); }); });
if (!truthy(q2_71960)) {
{
(void)(q2_71960 = listed({Value(0.0), Value(0.0)}));
double m3_71961 = (num(j_71959) * 10.0);
if (less(Value((m3_71961 + 260.0)), get(self, NM(86), SITE(108768)), 1)) {
(void)({ const Value t166336 = self; ({ const Value t166337[] = {Value((m3_71961 + 300.0))}; invoke(t166336, NM(1389), SITE(108769), t166337, uint32_t(1)); }); });
}
{ double e_71962 = (-240.0);
for (; (e_71962 <= 240.0); (void)(e_71962 = (e_71962 + 2.0))) {
{
if (((m3_71961 + e_71962) < 0.0)) {
continue;
}
double k_71963 = ({ Value t166340 = ({ Value t166339 = get(self, NM(956), SITE(108770)); element(t166339, (m3_71961 + e_71962)); }); (num(t166340) * (1.0 - (std::fabs(e_71962) / 270.0))); });
(void)({ Value t166342 = q2_71960; ({ const double t166341 = Jmax(num(element(q2_71960, 0.0)), (-k_71963)); put(t166342, Value(0.0), Value(t166341)); t166341; }); });
(void)({ Value t166344 = q2_71960; ({ const double t166343 = Jmax(num(element(q2_71960, 1.0)), k_71963); put(t166344, Value(1.0), Value(t166343)); t166343; }); });
}
} }
if (less(get(get(self, NM(2428), SITE(108771)), NM(148), SITE(108772)), Value(4000.0), 1)) {
(void)({ const Value t166345 = get(self, NM(2428), SITE(108773)); invoke(t166345, NM(149), SITE(108774), nullptr, uint32_t(0)); });
}
(void)({ const Value t166346 = get(self, NM(2428), SITE(108775)); ({ const Value t166347[] = {j_71959, q2_71960}; invoke(t166346, NM(150), SITE(108776), t166347, uint32_t(2)); }); });
}
}
return q2_71960;
}
// B7 95875
Value w11939(const Call& c) { Globals& G = *now_; (void)c;     Value v_72477 = c[0]; 
return ({ const Value t167123[] = {Value(0.0), ({ const Value t167124[] = {Value(255.0), Value(Jround(num(v_72477)))}; call(G.min10_2909, undefined, t167124, uint32_t(2)); })}; call(G.max10_2910, undefined, t167123, uint32_t(2)); });
}
// constructor 96285
Value w11967(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_72579 = c[0]; Value stamps_72580 = c[1]; 
(void)({ const Value t167268 = gl_72579; set(self, NM(278), t167268, SITE(109490)); t167268; });
(void)({ const Value t167269 = stamps_72580; set(self, NM(92), t167269, SITE(109491)); t167269; });
(void)({ const Value t167272 = ({ const Value t167270 = gl_72579; ({ const Value t167271[] = {Value(G.S13_2947), Value(G.S13_2947)}; invoke(t167270, NM(1283), SITE(109492), t167271, uint32_t(2)); }); }); set(self, NM(1283), t167272, SITE(109493)); t167272; });
(void)({ const Value t167273 = construct(global(NM(369), SITE(109494)), nullptr, uint32_t(0)); set(self, NM(1573), t167273, SITE(109495)); t167273; });
(void)({ const Value t167274 = call(G.sheet2_2950, undefined, nullptr, uint32_t(0)); set(self, NM(99), t167274, SITE(109496)); t167274; });
(void)({ const Value t167276 = ({ const Value t167275[] = {Value((24.0 * 60000.0))}; construct(global(NM(1669), SITE(109497)), t167275, uint32_t(1)); }); set(self, NM(169), t167276, SITE(109498)); t167276; });
(void)({ const Value t167278 = ({ const Value t167277[] = {get(self, NM(169), SITE(109499))}; construct(global(NM(485), SITE(109500)), t167277, uint32_t(1)); }); set(self, NM(154), t167278, SITE(109501)); t167278; });
(void)({ const Value t167280 = ({ const Value t167279[] = {get(self, NM(169), SITE(109502))}; construct(global(NM(1144), SITE(109503)), t167279, uint32_t(1)); }); set(self, NM(818), t167280, SITE(109504)); t167280; });
return self;
}
// function 96898
Value w12099(const Call& c) { (void)c;   const Value r0_73194 = c.fn->held_()[0];  Value f3_73213 = c[0]; 
return add(f12090(f3_73213), Value(0.06));
}
// belt 97144
Value w12163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73566 = c[0]; Value h4_73567 = c[1]; Value Q_73568 = c[2]; Value l_73569 = c[3]; const Value t168797 = c[4]; needObject(t168797); Value z_73570 = get(t168797, NM(74), SITE(110449)); Value H5_73571 = get(t168797, NM(176), SITE(110450)); Value a2_73572 = c[5]; Value b_73573 = c[6]; 
const Value t168798 = k_73566; needObject(t168798); Value L2_73574 = get(t168798, NM(190), SITE(110451)); Value F6_73575 = get(t168798, NM(247), SITE(110452)); Value pt_73576 = get(t168798, NM(2903), SITE(110453)); Value band5_73577 = get(t168798, NM(537), SITE(110454)); Value fine_73578 = get(t168798, NM(801), SITE(110455)); Value o_73579 = Value(function(w12164, "o", 1, {Q_73568, z_73570, self}, 2)); Value m3_73580 = ({ const Value t168799 = l_73569; ({ const Value t168800[] = {Value(function(w12165, "", 1, {h4_73567}, 2))}; invoke(t168799, NM(4), SITE(110456), t168800, uint32_t(1)); }); });
if ((!truthy(fine_73578) || less(lengthOf(m3_73580, SITE(110457)), Value(2.0), 0))) {
return undefined;
}
for (Walk t168801(listed({Value((-0.7)), Value(0.7)})); t168801.next();) { Value e_73583 = t168801.now();
(void)({ const Value t168802[] = {m3_73580, Value(function(w12166, "", 1, {o_73579, e_73583}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12167, "", 1, {o_73579, e_73583}, 2)), add(H5_73571, Value(0.3)), (((num(e_73583) * num(get(Q_73568, NM(77), SITE(110458)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(2911), SITE(110459))}; call(band5_73577, undefined, t168802, uint32_t(7)); });
}
(void)({ const Value t168803[] = {m3_73580, Value(function(w12168, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), Value(function(w12169, "", 1, {o_73579}, 2)), add(H5_73571, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(2911), SITE(110460))}; call(band5_73577, undefined, t168803, uint32_t(7)); });
(void)({ const Value t168804[] = {m3_73580, Value(function(w12170, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), Value(function(w12171, "", 1, {o_73579}, 2)), Value((num(H5_73571) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(2911), SITE(110461))}; call(band5_73577, undefined, t168804, uint32_t(7)); });
{ double s2_73590 = (std::ceil((num(a2_73572) / 9.0)) * 9.0);
for (; less(Value(s2_73590), b_73573, 0); (void)(s2_73590 = (s2_73590 + 9.0))) {
if ((({ double t168806 = s2_73590; less(Value(t168806), add(get(h4_73567, NM(100), SITE(110462)), Value(20.0)), 1); }) && ({ double t168807 = s2_73590; (t168807 < (num(get(h4_73567, NM(169), SITE(110463))) - 20.0)); }))) {
{
Value f3_73591 = ({ const Value t168808[] = {Value(s2_73590)}; call(F6_73575, undefined, t168808, uint32_t(1)); }); Value g_73592 = ({ const Value t168809[] = {Value((s2_73590 + 1.4))}; call(F6_73575, undefined, t168809, uint32_t(1)); }); Value e_73593 = ({ const Value t168810[] = {Value((s2_73590 - 1.4))}; call(F6_73575, undefined, t168810, uint32_t(1)); }); Value q2_73594 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t168811(listed({g_73592, e_73593})); t168811.next();) { Value x_73595 = t168811.now();
(void)({ const Value t168812 = L2_73574; ({ const Value t168813[] = {({ const Value t168814[] = {x_73595, Value((num(({ const Value t168815[] = {x_73595}; call(o_73579, undefined, t168815, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_73576, undefined, t168814, uint32_t(3)); }), ({ const Value t168816[] = {x_73595, add(({ const Value t168817[] = {x_73595}; call(o_73579, undefined, t168817, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_73576, undefined, t168816, uint32_t(3)); }), ({ const Value t168818[] = {f3_73591, add(({ const Value t168819[] = {f3_73591}; call(o_73579, undefined, t168819, uint32_t(1)); }), Value(0.1)), H5_73571}; call(pt_73576, undefined, t168818, uint32_t(3)); }), ({ const Value t168820[] = {f3_73591, Value((num(({ const Value t168821[] = {f3_73591}; call(o_73579, undefined, t168821, uint32_t(1)); })) - 0.1)), H5_73571}; call(pt_73576, undefined, t168820, uint32_t(3)); }), q2_73594, get(self, NM(2911), SITE(110464))}; invoke(t168812, NM(1588), SITE(110465), t168813, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 97162
Value w12181(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0]; const Value e_73612 = c.fn->held_()[1];  Value f3_73615 = c[0]; 
return add(({ const Value t168861[] = {f3_73615}; call(o_73604, undefined, t168861, uint32_t(1)); }), e_73612);
}
// canopy 98872
Value w12321(const Call& c) { Globals& G = *now_; (void)c;      
return G.canopy2_3099;
}
// constructor 99389
Value w12353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169901 = ({ const Value t169900[] = {Value((G.NS2_3055 * 9.0))}; construct(global(NM(485), SITE(111402)), t169900, uint32_t(1)); }); set(self, NM(616), t169901, SITE(111403)); t169901; });
(void)({ const Value t169903 = ({ const Value t169902[] = {Value((G.NK_3056 * 6.0))}; construct(global(NM(485), SITE(111404)), t169902, uint32_t(1)); }); set(self, NM(956), t169903, SITE(111405)); t169903; });
(void)({ const Value t169905 = ({ const Value t169904[] = {Value((G.NB_3057 * 11.0))}; construct(global(NM(485), SITE(111406)), t169904, uint32_t(1)); }); set(self, NM(766), t169905, SITE(111407)); t169905; });
(void)({ const Value t169907 = ({ const Value t169906[] = {Value((G.NB_3057 * 3.0))}; construct(global(NM(485), SITE(111408)), t169906, uint32_t(1)); }); set(self, NM(585), t169907, SITE(111409)); t169907; });
(void)({ const Value t169909 = ({ const Value t169908[] = {Value((G.NM3_3058 * 4.0))}; construct(global(NM(485), SITE(111410)), t169908, uint32_t(1)); }); set(self, NM(1122), t169909, SITE(111411)); t169909; });
(void)({ const double t169910 = 0.0; set(self, NM(29), Value(t169910), SITE(111412)); t169910; });
(void)({ const double t169913 = ({ const double t169912 = ({ const double t169911 = 0.0; set(self, NM(2922), Value(t169911), SITE(111413)); t169911; }); set(self, NM(2923), Value(t169912), SITE(111414)); t169912; }); set(self, NM(2924), Value(t169913), SITE(111415)); t169913; });
(void)({ const Value t169915 = ({ const Value t169914[] = {Value(12.0)}; construct(global(NM(485), SITE(111416)), t169914, uint32_t(1)); }); set(self, NM(2532), t169915, SITE(111417)); t169915; });
(void)({ const double t169916 = (-0.5); set(self, NM(237), Value(t169916), SITE(111418)); t169916; });
(void)({ const double t169917 = 0.0; set(self, NM(193), Value(t169917), SITE(111419)); t169917; });
return self;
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
// C3 100573
Value w12478(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_74933 = c.fn->held_()[0]; const Value out7_74927 = c.fn->held_()[1];  Value X_74939 = c[0]; 
Value p_74940 = ({ const Value t171419 = cols_74933; ({ const Value t171420[] = {X_74939}; invoke(t171419, NM(147), SITE(112585), t171420, uint32_t(1)); }); });
if (!truthy(p_74940)) {
(void)({ const Value t171421 = cols_74933; ({ const Value t171422[] = {X_74939, (p_74940 = ({ const Value t171423 = self; ({ const Value t171424[] = {X_74939, out7_74927}; invoke(t171423, NM(199), SITE(112586), t171424, uint32_t(2)); }); }))}; invoke(t171421, NM(150), SITE(112587), t171422, uint32_t(2)); }); });
}
return p_74940;
}
// tend 101388
Value w12591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_75686 = c[0]; Value tex2_75687 = c[1]; Value all6_75688 = c[2]; 
Value q2_75689 = get(self, NM(1593), SITE(114170));
if (!truthy(q2_75689)) {
return undefined;
}
(void)({ const Value t172831 = tex2_75687; set(self, NM(1283), t172831, SITE(114171)); t172831; });
Value A3_75690 = ({ const Value t172832 = tex2_75687; ({ const Value t172833[] = {get(q2_75689, NM(1), SITE(114172))}; invoke(t172832, NM(147), SITE(114173), t172833, uint32_t(1)); }); }); Value g_75691 = get(gl_75686, NM(192), SITE(114174));
if (!truthy(A3_75690)) {
return undefined;
}
if (!truthy(get(self, NM(1345), SITE(114175)))) {
{
(void)({ const Value t172835 = self; Value t172834 = get(t172835, NM(1629), SITE(114176)); if (!truthy(t172834)) { t172834 = Value(array()); set(t172835, NM(1629), t172834, SITE(114177)); } t172834; });
Value i_75693 = ({ const Value t172836 = get(self, NM(1629), SITE(114178)); ({ const Value t172837[] = {Value(function(w12592, "", 1, {self}, 2))}; invoke(t172836, NM(475), SITE(114179), t172837, uint32_t(1)); }); });
Value t_75694 = (less(i_75693, Value(0.0), 0) ? null : element(get(self, NM(1629), SITE(114180)), i_75693));
if (((!truthy(t_75694) || ({ Value t172838 = get(t_75694, NM(32), SITE(114181)); !equal(t172838, get(A3_75690, NM(32), SITE(114182))); })) || ({ Value t172839 = get(t_75694, NM(155), SITE(114183)); !equal(t172839, get(A3_75690, NM(155), SITE(114184))); }))) {
{
if (truthy(t_75694)) {
{
(void)({ const Value t172840 = gl_75686; ({ const Value t172841[] = {t_75694}; invoke(t172840, NM(896), SITE(114185), t172841, uint32_t(1)); }); });
(void)({ const Value t172842 = get(self, NM(1629), SITE(114186)); ({ const Value t172843[] = {i_75693, Value(1.0)}; invoke(t172842, NM(284), SITE(114187), t172843, uint32_t(2)); }); });
}
}
(void)({ const Value t172844 = get(self, NM(1629), SITE(114188)); ({ const Value t172845[] = {(t_75694 = ({ const Value t172846 = gl_75686; ({ const Value t172847[] = {get(A3_75690, NM(32), SITE(114189)), get(A3_75690, NM(155), SITE(114190))}; invoke(t172846, NM(1461), SITE(114191), t172847, uint32_t(2)); }); }))}; invoke(t172844, NM(5), SITE(114192), t172845, uint32_t(1)); }); });
}
}
(void)({ const Value t172848 = t_75694; set(q2_75689, NM(93), t172848, SITE(114193)); t172848; });
}
}
Value n3_75692 = (truthy(({ const Value t172849 = all6_75688; truthy(t172849) ? t172849 : Value(!truthy(element(get(self, NM(107), SITE(114195)), 0.0))); })) ? get(A3_75690, NM(155), SITE(114194)) : Value(128.0));
(void)({ const Value t172850 = g_75691; ({ const Value t172851[] = {get(g_75691, NM(2973), SITE(114196)), get(get(q2_75689, NM(93), SITE(114197)), NM(154), SITE(114198))}; invoke(t172850, NM(2974), SITE(114199), t172851, uint32_t(2)); }); });
(void)({ const Value t172852 = g_75691; ({ const Value t172853[] = {Value(0.0), Value(0.0), get(A3_75690, NM(32), SITE(114200)), get(A3_75690, NM(155), SITE(114201))}; invoke(t172852, NM(2975), SITE(114202), t172853, uint32_t(4)); }); });
(void)({ const Value t172854 = g_75691; ({ const Value t172855[] = {get(g_75691, NM(2976), SITE(114203))}; invoke(t172854, NM(1676), SITE(114204), t172855, uint32_t(1)); }); });
(void)({ const Value t172856 = g_75691; ({ const Value t172857[] = {Value(0.0), get(self, NM(1345), SITE(114205)), get(A3_75690, NM(32), SITE(114206)), n3_75692}; invoke(t172856, NM(2977), SITE(114207), t172857, uint32_t(4)); }); });
(void)({ const Value t172858 = g_75691; ({ const Value t172859[] = {get(g_75691, NM(1675), SITE(114208))}; invoke(t172858, NM(2978), SITE(114209), t172859, uint32_t(1)); }); });
(void)({ const Value t172860 = g_75691; ({ const Value t172861[] = {get(g_75691, NM(2979), SITE(114210))}; invoke(t172860, NM(2978), SITE(114211), t172861, uint32_t(1)); }); });
(void)({ const Value t172862 = gl_75686; ({ const Value t172863[] = {A3_75690, Value(0.0)}; invoke(t172862, NM(887), SITE(114212), t172863, uint32_t(2)); }); });
(void)({ const Value t172864 = gl_75686; ({ const Value t172865[] = {TX(7997), made(SHAPE(1855), {Value(0.0)})}; invoke(t172864, NM(568), SITE(114213), t172865, uint32_t(2)); }); });
(void)({ const Value t172866 = g_75691; ({ const Value t172867[] = {get(get(gl_75686, NM(1588), SITE(114214)), NM(141), SITE(114215))}; invoke(t172866, NM(2980), SITE(114216), t172867, uint32_t(1)); }); });
(void)({ const Value t172868 = g_75691; ({ const Value t172869[] = {get(g_75691, NM(2981), SITE(114217)), Value(0.0), Value(4.0)}; invoke(t172868, NM(2982), SITE(114218), t172869, uint32_t(3)); }); });
(void)({ const Value t172870 = g_75691; ({ const Value t172871[] = {get(g_75691, NM(2976), SITE(114219))}; invoke(t172870, NM(2978), SITE(114220), t172871, uint32_t(1)); }); });
(void)({ const Value t172872 = g_75691; ({ const Value t172873[] = {get(g_75691, NM(2973), SITE(114221)), null}; invoke(t172872, NM(2974), SITE(114222), t172873, uint32_t(2)); }); });
(void)({ const Value t172874 = g_75691; ({ const Value t172875[] = {null}; invoke(t172874, NM(2980), SITE(114223), t172875, uint32_t(1)); }); });
(void)({ const Value t172876 = self; const Value t172878 = get(t172876, NM(1345), SITE(114224)); const Value t172879 = add(t172878, n3_75692); set(t172876, NM(1345), t172879, SITE(114225)); t172879; });
if (({ Value t172880 = get(self, NM(1345), SITE(114226)); less(t172880, get(A3_75690, NM(155), SITE(114227)), 3); })) {
{
(void)({ const Value t172881 = null; set(self, NM(1593), t172881, SITE(114228)); t172881; });
(void)({ const Value t172882 = self; ({ const Value t172883[] = {q2_75689}; invoke(t172882, NM(1003), SITE(114229), t172883, uint32_t(1)); }); });
}
}
return undefined;
}
// face 104579
Value w12799(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76337 = c[0]; 
(void)({ const Value t175408 = P14_76337; ({ const Value t175409[] = {({ const Value t175410[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3162, undefined, t175410, uint32_t(4)); }), TX(2349), Value(0.85)}; invoke(t175408, NM(154), SITE(115219), t175409, uint32_t(3)); }); });
return undefined;
}
// nose 105355
Value w12858(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76456 = c[0]; 
(void)({ const Value t176057 = P14_76456; ({ const Value t176058[] = {({ const Value t176059[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3162, undefined, t176059, uint32_t(4)); }), TX(1408), Value(0.3)}; invoke(t176057, NM(154), SITE(115397), t176058, uint32_t(3)); }); });
(void)({ const Value t176060[] = {P14_76456, Value(100.0), Value(312.0), TX(1410)}; call(G.tops_3241, undefined, t176060, uint32_t(4)); });
(void)f4072(P14_76456, made(SHAPE(1870), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w12859, "lamps", 1, {}, 0))}));
(void)({ const Value t176061 = P14_76456; ({ const Value t176062[] = {({ const Value t176063[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_3164, undefined, t176063, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t176061, NM(156), SITE(115398), t176062, uint32_t(4)); }); });
(void)({ const Value t176064 = P14_76456; ({ const Value t176065[] = {({ const Value t176066[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3162, undefined, t176066, uint32_t(5)); }), TX(1410), Value(0.9)}; invoke(t176064, NM(154), SITE(115399), t176065, uint32_t(3)); }); });
return undefined;
}
// lamps 105358
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76457 = c[0]; 
(void)({ Value t176068 = ({ const Value t176067[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3161, undefined, t176067, uint32_t(4)); }); f4036(P15_76457, t176068, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t176069 = P15_76457; ({ const Value t176070[] = {TX(1711), ({ const Value t176071[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3161, undefined, t176071, uint32_t(4)); })}; invoke(t176069, NM(217), SITE(115400), t176070, uint32_t(2)); }); });
(void)({ const Value t176072 = P15_76457; ({ const Value t176073[] = {({ const Value t176074[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3163, undefined, t176074, uint32_t(3)); }), TX(1408)}; invoke(t176072, NM(169), SITE(115401), t176073, uint32_t(2)); }); });
(void)f4048(P15_76457, 76.0, 60.0, 4.0);
return undefined;
}
// first 105886
Value w12900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76569 = c[0]; 
(void)({ const Value t176600[] = {P14_76569, Value(118.0), Value(118.0), TX(2318)}; call(G.deck2_3246, undefined, t176600, uint32_t(4)); });
Value O2_76570 = TX(8203);
(void)({ const Value t176601 = P14_76569; ({ const Value t176602[] = {O2_76570, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t176601, NM(154), SITE(115573), t176602, uint32_t(2)); }); });
(void)({ const Value t176603[] = {P14_76569, O2_76570, Value(function(w12901, "", 0, {P14_76569, O2_76570}, 2))}; call(G.inside7_3169, undefined, t176603, uint32_t(3)); });
return undefined;
}
// nose 107562
Value w13026(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76899 = c[0]; 
(void)({ const Value t178670[] = {P14_76899, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3284, undefined, t178670, uint32_t(5)); });
(void)({ const Value t178671[] = {P14_76899, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3281, undefined, t178671, uint32_t(5)); });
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
// bonnet 109795
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77449 = c[0]; 
Value d_77450 = ({ const Value t183065[] = {TX(9213)}; call(G.s_3291, undefined, t183065, uint32_t(1)); });
(void)({ const Value t183066 = P14_77449; ({ const Value t183067[] = {d_77450}; invoke(t183066, NM(154), SITE(117760), t183067, uint32_t(1)); }); });
(void)({ const Value t183068 = P14_77449; ({ const Value t183069[] = {d_77450, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t183068, NM(192), SITE(117761), t183069, uint32_t(4)); }); });
(void)({ const Value t183070 = P14_77449; ({ const Value t183071[] = {({ const Value t183072[] = {TX(9214)}; call(G.s_3291, undefined, t183072, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183070, NM(156), SITE(117762), t183071, uint32_t(4)); }); });
(void)({ const Value t183073 = P14_77449; ({ const Value t183074[] = {({ const Value t183075[] = {TX(9215)}; call(G.s_3291, undefined, t183075, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183073, NM(156), SITE(117763), t183074, uint32_t(4)); }); });
(void)({ const Value t183076 = P14_77449; ({ const Value t183077[] = {({ const Value t183078[] = {TX(9216)}; call(G.s_3291, undefined, t183078, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183076, NM(156), SITE(117764), t183077, uint32_t(4)); }); });
(void)({ const Value t183079 = P14_77449; ({ const Value t183080[] = {({ const Value t183081[] = {TX(9217)}; call(G.s_3291, undefined, t183081, uint32_t(1)); }), Value(0.8), TX(1408), Value(1.0)}; invoke(t183079, NM(156), SITE(117765), t183080, uint32_t(4)); }); });
return undefined;
}
// D9 109932
double f13124(Value p_77499, Value q2_77500) { 
return ({ const double t183364 = ({ double t183363 = ({ Value t183361 = element(p_77499, 0.0); (num(t183361) - num(element(q2_77500, 0.0))); }); Jhypot(t183363, ({ Value t183362 = element(p_77499, 1.0); (num(t183362) - num(element(q2_77500, 1.0))); })); }); truthy(t183364) ? t183364 : 0.000001; });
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
// dash 113350
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78314 = c[0]; 
(void)({ const Value t189853 = P14_78314; ({ const Value t189854[] = {TX(10514), listed({Value(62.0), Value(64.0), Value(65.0)})}; invoke(t189853, NM(154), SITE(120124), t189854, uint32_t(2)); }); });
(void)({ const Value t189855 = P14_78314; ({ const Value t189856[] = {TX(10515), Value((-28.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.7)})})}; invoke(t189855, NM(192), SITE(120125), t189856, uint32_t(4)); }); });
(void)({ const Value t189857 = P14_78314; ({ const Value t189858[] = {TX(10516), TX(1408)}; invoke(t189857, NM(154), SITE(120126), t189858, uint32_t(2)); }); });
(void)({ const Value t189859 = P14_78314; ({ const Value t189860[] = {TX(10517), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.7)}; invoke(t189859, NM(156), SITE(120127), t189860, uint32_t(4)); }); });
(void)({ const Value t189861[] = {P14_78314, Value(31.0), Value((-28.0)), Value(11.0), Value(7.6), Value(4.0)}; call(G.slats2_3397, undefined, t189861, uint32_t(6)); });
Value M6_78315 = TX(10518);
(void)({ const Value t189862 = P14_78314; ({ const Value t189863[] = {M6_78315, listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t189862, NM(154), SITE(120128), t189863, uint32_t(2)); }); });
(void)({ const Value t189864 = P14_78314; ({ const Value t189865[] = {M6_78315, Value((-51.0)), Value((-22.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(133.0)}), Value(0.5)})})}; invoke(t189864, NM(192), SITE(120129), t189865, uint32_t(4)); }); });
(void)({ const Value t189866 = P14_78314; ({ const Value t189867[] = {M6_78315, Value(0.4), TX(1408), Value(0.7)}; invoke(t189866, NM(156), SITE(120130), t189867, uint32_t(4)); }); });
(void)({ const Value t189868[] = {P14_78314, Value((-49.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189868, uint32_t(6)); });
(void)({ const Value t189869[] = {P14_78314, Value((-36.4)), Value((-26.4)), Value(11.4), Value(5.6), Value(4.0)}; call(G.slats2_3397, undefined, t189869, uint32_t(6)); });
(void)({ const Value t189870 = P14_78314; ({ const Value t189871[] = {({ const Value t189872[] = {Value((-42.9)), Value((-26.4)), Value(1.4), Value(5.4), Value(0.4)}; call(G.box6_3371, undefined, t189872, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t189870, NM(154), SITE(120131), t189871, uint32_t(3)); }); });
(void)({ const Value t189873 = P14_78314; ({ const Value t189874[] = {({ const Value t189875[] = {Value((-42.0)), Value((-34.4)), Value(22.0), Value(5.6), Value(0.5)}; call(G.box6_3371, undefined, t189875, uint32_t(5)); }), TX(1408)}; invoke(t189873, NM(154), SITE(120132), t189874, uint32_t(2)); }); });
(void)({ const Value t189876 = P14_78314; ({ const Value t189877[] = {({ const Value t189878[] = {Value((-42.0)), Value((-33.6)), Value(10.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189878, uint32_t(5)); }), listed({Value(82.0), Value(116.0), Value(98.0)})}; invoke(t189876, NM(154), SITE(120133), t189877, uint32_t(2)); }); });
(void)({ const Value t189879 = P14_78314; ({ const Value t189880[] = {({ const Value t189881[] = {Value((-42.0)), Value((-41.4)), Value(22.0), Value(6.4), Value(0.5)}; call(G.box6_3371, undefined, t189881, uint32_t(5)); }), TX(1408)}; invoke(t189879, NM(154), SITE(120134), t189880, uint32_t(2)); }); });
(void)({ const Value t189882 = P14_78314; ({ const Value t189883[] = {TX(10519), Value(0.5), TX(2318), Value(0.8)}; invoke(t189882, NM(156), SITE(120135), t189883, uint32_t(4)); }); });
(void)({ const Value t189884 = P14_78314; ({ const Value t189885[] = {({ const Value t189886[] = {Value((-27.4)), Value((-25.6)), Value(1.4)}; call(G.ell_3370, undefined, t189886, uint32_t(3)); }), TX(22)}; invoke(t189884, NM(154), SITE(120136), t189885, uint32_t(2)); }); });
for (Walk t189887(listed({Value((-31.0)), Value((-37.0)), Value((-43.0))})); t189887.next();) { Value y_78316 = t189887.now();
{
(void)({ const Value t189888 = P14_78314; ({ const Value t189889[] = {({ const Value t189890[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189890, uint32_t(3)); }), TX(1408)}; invoke(t189888, NM(154), SITE(120137), t189889, uint32_t(2)); }); });
(void)({ const Value t189891 = P14_78314; ({ const Value t189892[] = {({ const Value t189893[] = {Value((-27.6)), y_78316, Value(2.2)}; call(G.ell_3370, undefined, t189893, uint32_t(3)); }), Value(0.4), TX(2318), Value(0.9)}; invoke(t189891, NM(156), SITE(120138), t189892, uint32_t(4)); }); });
(void)({ const Value t189894 = P14_78314; ({ const Value t189895[] = {glue({TX(10520), y_78316, TX(10521)}), Value(0.5), TX(1551), Value(0.9)}; invoke(t189894, NM(156), SITE(120139), t189895, uint32_t(4)); }); });
}
}
(void)({ const Value t189896[] = {P14_78314, Value((-73.0)), Value((-27.6)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_3397, undefined, t189896, uint32_t(6)); });
(void)({ const Value t189897 = P14_78314; ({ const Value t189898[] = {TX(10522), Value(0.5), TX(1408), Value(0.6)}; invoke(t189897, NM(156), SITE(120140), t189898, uint32_t(4)); }); });
(void)({ const Value t189899 = P14_78314; ({ const Value t189900[] = {TX(10523), TX(1408), Value(0.6)}; invoke(t189899, NM(154), SITE(120141), t189900, uint32_t(3)); }); });
(void)({ const Value t189901[] = {P14_78314, Value((-51.0)), Value(20.0)}; call(G.mirror7_3376, undefined, t189901, uint32_t(3)); });
return undefined;
}
// t 113906
Value f13304(Value q2_78463, Value r_78464, Value s3_78465, double z_78466) { 
if ((!truthy(q2_78463) || !truthy(s3_78465))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_78467 = ({ const double t190818 = ({ double t190817 = ({ Value t190815 = element(r_78464, 0.0); (num(t190815) - num(element(q2_78463, 0.0))); }); Jhypot(t190817, ({ Value t190816 = element(r_78464, 1.0); (num(t190816) - num(element(q2_78463, 1.0))); })); }); truthy(t190818) ? t190818 : 1.0; }); double l2_78468 = ({ const double t190822 = ({ double t190821 = ({ Value t190819 = element(s3_78465, 0.0); (num(t190819) - num(element(r_78464, 0.0))); }); Jhypot(t190821, ({ Value t190820 = element(s3_78465, 1.0); (num(t190820) - num(element(r_78464, 1.0))); })); }); truthy(t190822) ? t190822 : 1.0; }); double k_78469 = ((z_78466 / 3.0) / (l1_78467 + l2_78468));
return listed({Value((({ Value t190823 = element(s3_78465, 0.0); (num(t190823) - num(element(q2_78463, 0.0))); }) * k_78469)), Value((({ Value t190824 = element(s3_78465, 1.0); (num(t190824) - num(element(q2_78463, 1.0))); }) * k_78469))});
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
// bonnet 114236
Value w13335(const Call& c) { (void)c;     Value P14_78616 = c[0]; 
Value d_78617 = TX(10821);
(void)({ const Value t191405 = P14_78616; ({ const Value t191406[] = {d_78617, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t191405, NM(192), SITE(120737), t191406, uint32_t(4)); }); });
(void)({ const Value t191407 = P14_78616; ({ const Value t191408[] = {TX(10822), Value(0.4), TX(2299), Value(0.4)}; invoke(t191407, NM(156), SITE(120738), t191408, uint32_t(4)); }); });
(void)({ const Value t191409 = P14_78616; ({ const Value t191410[] = {TX(10823), Value(0.4), TX(2299), Value(0.4)}; invoke(t191409, NM(156), SITE(120739), t191410, uint32_t(4)); }); });
(void)({ const Value t191411 = P14_78616; ({ const Value t191412[] = {TX(10824), Value(0.7), TX(1408), Value(0.9)}; invoke(t191411, NM(156), SITE(120740), t191412, uint32_t(4)); }); });
(void)({ const Value t191413 = P14_78616; ({ const Value t191414[] = {TX(10825), Value(0.7), TX(1408), Value(0.9)}; invoke(t191413, NM(156), SITE(120741), t191414, uint32_t(4)); }); });
return undefined;
}
// function 118627
Value w13488(const Call& c) { (void)c;     Value v_79675 = c[0]; 
return Value(Jmin(255.0, num(add(v_79675, Value(60.0)))));
}
// draw 119423
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80001 = c[0]; Value L2_80002 = c[1]; Value X_80003 = c[2]; 
Value q2_80004 = ({ const Value t200831[] = {Value((num(L2_80002) * 0.5))}; call(X_80003, undefined, t200831, uint32_t(1)); });
(void)({ const Value t200832[] = {P14_80001, Value((num(q2_80004) * 0.72)), Value((num(L2_80002) * 0.3)), Value((num(L2_80002) * 0.62)), Value((num(q2_80004) * 0.15)), Value(7.0)}; call(G.slits_3487, undefined, t200832, uint32_t(6)); });
(void)({ const Value t200833 = P14_80001; ({ const Value t200834[] = {({ const Value t200835[] = {Value(((-num(q2_80004)) * 0.34)), Value((num(L2_80002) * 0.46)), Value((num(q2_80004) * 0.34)), Value((num(L2_80002) * 0.6)), Value(3.0)}; call(G.box7_3488, undefined, t200835, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t200833, NM(154), SITE(124178), t200834, uint32_t(3)); }); });
(void)({ const Value t200836 = P14_80001; ({ const Value t200837[] = {glue({TX(2295), ({ const Value t200838[] = {Value((-num(q2_80004)))}; call(G.N5_3479, undefined, t200838, uint32_t(1)); }), TX(25), ({ const Value t200839[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200839, uint32_t(1)); }), TX(2296), ({ const Value t200840[] = {q2_80004}; call(G.N5_3479, undefined, t200840, uint32_t(1)); }), TX(25), ({ const Value t200841[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200841, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200836, NM(156), SITE(124179), t200837, uint32_t(4)); }); });
(void)({ const Value t200842 = P14_80001; ({ const Value t200843[] = {glue({TX(2295), ({ const Value t200844[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200844, uint32_t(1)); }), TX(8003), ({ const Value t200845[] = {Value((num(q2_80004) * 0.46))}; call(G.N5_3479, undefined, t200845, uint32_t(1)); }), TX(25), ({ const Value t200846[] = {Value((num(L2_80002) * 0.8))}; call(G.N5_3479, undefined, t200846, uint32_t(1)); })}), Value(0.6), TX(1408), Value(0.8)}; invoke(t200842, NM(1709), SITE(124180), t200843, uint32_t(4)); }); });
for (Walk t200847(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t200847.next();) { const Value t200848 = listOf(t200847.now()); Value x_80005 = element(t200848, 0.0); Value y_80006 = element(t200848, 1.0);
(void)({ const Value t200849 = P14_80001; ({ const Value t200850[] = {({ const Value t200851[] = {Value(((num(q2_80004) * num(x_80005)) - 1.5)), Value(((num(L2_80002) * num(y_80006)) - 1.5)), Value(((num(q2_80004) * num(x_80005)) + 1.5)), Value(((num(L2_80002) * num(y_80006)) + 1.5)), Value(1.4)}; call(G.box7_3488, undefined, t200851, uint32_t(5)); }), TX(1407)}; invoke(t200849, NM(169), SITE(124181), t200850, uint32_t(2)); }); });
}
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
// done 120345
Value w13635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80406 = c[0]; Value t202055 = c[1]; if (t202055.undef()) t202055 = Value(260.0); Value far6_80407 = t202055; 
{ double k_80408 = std::floor(((num(s2_80406) - 30.0) / 100.0));
for (; ({ double t202057 = k_80408; (t202057 < std::floor((num(add(s2_80406, far6_80407)) / 100.0))); }); (k_80408 = (k_80408 + 1.0))) {
{
Value q2_80409 = ({ const Value t202058 = get(self, NM(173), SITE(124928)); ({ const Value t202059[] = {Value(k_80408)}; invoke(t202058, NM(147), SITE(124929), t202059, uint32_t(1)); }); });
if (!truthy(q2_80409)) {
return Value(false);
}
double n3_80410 = 0.0;
for (Walk t202060(get(q2_80409, NM(413), SITE(124930))); t202060.next();) { Value i_80411 = t202060.now();
if (!equal(i_80411, ({ 0.0; undefined; }))) {
(n3_80410 = (n3_80410 + 1.0));
}
}
if (({ double t202062 = n3_80410; less(Value(t202062), ({ const Value t202061 = get(q2_80409, NM(86), SITE(124931)); truthy(t202061) ? t202061 : Value(0.0); }), 0); })) {
return Value(false);
}
}
} }
return Value(true);
}
// draw 121960
Value w13782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81397 = c[0]; 
Value g_81398 = get(gl_81397, NM(192), SITE(126939));
if (!truthy(get(self, NM(86), SITE(126940)))) {
return undefined;
}
(void)({ const Value t204423 = g_81398; ({ const Value t204424[] = {Value(false)}; invoke(t204423, NM(1677), SITE(126941), t204424, uint32_t(1)); }); });
(void)({ const Value t204425 = gl_81397; ({ const Value t204426[] = {TX(2291)}; invoke(t204425, NM(568), SITE(126942), t204426, uint32_t(1)); }); });
(void)({ const Value t204427 = g_81398; ({ const Value t204428[] = {element(get(get(get(get(gl_81397, NM(571), SITE(126943)), NM(59), SITE(126944)), NM(818), SITE(126945)), NM(6), SITE(126946)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t204427, NM(1678), SITE(126947), t204428, uint32_t(4)); }); });
(void)({ const Value t204429 = gl_81397; ({ const Value t204430[] = {TX(2291), get(self, NM(100), SITE(126948)), get(self, NM(86), SITE(126949))}; invoke(t204429, NM(757), SITE(126950), t204430, uint32_t(3)); }); });
(void)({ const Value t204431 = g_81398; ({ const Value t204432[] = {Value(true)}; invoke(t204431, NM(1677), SITE(126951), t204432, uint32_t(1)); }); });
return undefined;
}
// function 122261
Value w13810(const Call& c) { (void)c;     Value a2_81591 = c[0]; Value b_81592 = c[1]; 
return Value(({ Value t205296 = get(b_81592, NM(81), SITE(127736)); (num(t205296) - num(get(a2_81591, NM(81), SITE(127737)))); }));
}
// function 122393
Value w13827(const Call& c) { (void)c;   const double gust2_81569 = num(c.fn->held_()[0]); const Value here3_81539 = c.fn->held_()[1]; const Value fwd_81567 = c.fn->held_()[2]; const Value rgt_81568 = c.fn->held_()[3];  Value i_81628 = c[0]; 
return Value(((-gust2_81569) * ({ double t205383 = ({ Value t205380 = ({ const Value t205379 = get(here3_81539, NM(237), SITE(127806)); truthy(t205379) ? t205379 : Value(0.0); }); (num(t205380) * num(element(fwd_81567, i_81628))); }); (t205383 + ({ Value t205382 = ({ const Value t205381 = get(here3_81539, NM(77), SITE(127807)); truthy(t205381) ? t205381 : Value(0.0); }); (num(t205382) * num(element(rgt_81568, i_81628))); })); })));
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
// lamps_ 122657
Value w13847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_81774 = c[0]; Value s2_81775 = c[1]; Value st4_81776 = c[2]; Value dt_81777 = c[3]; const Value t205744 = c[4]; needObject(t205744); Value me_81778 = get(t205744, NM(815), SITE(128157)); Value side7_81779 = get(t205744, NM(77), SITE(128158)); Value gr_81780 = get(t205744, NM(3077), SITE(128159)); 
Value e_81781 = get(self, NM(772), SITE(128160)); Value own8_81782 = get(get(self, NM(947), SITE(128161)), NM(815), SITE(128162)); Value all6_81783 = get(get(self, NM(947), SITE(128163)), NM(156), SITE(128164));
const Value t205752 = listOf((truthy(own8_81782) ? f13851(own8_81782, e_81781) : listed({listed({Value(({ Value t205747 = ({ Value t205746 = ({ Value t205745 = get(me_81778, NM(0), SITE(128165)); add(t205745, Value((std::sin(num(get(me_81778, NM(100), SITE(128166)))) * 2.1))); }); add(t205746, Value((std::cos(num(get(me_81778, NM(100), SITE(128167)))) * num(side7_81779)))); }); (num(t205747) - num(element(e_81781, 0.0))); })), Value(({ Value t205748 = add(get(me_81778, NM(33), SITE(128168)), Value(0.66)); (num(t205748) - num(element(e_81781, 1.0))); })), Value(({ double t205751 = ({ double t205750 = ({ Value t205749 = get(me_81778, NM(74), SITE(128169)); (num(t205749) - (std::cos(num(get(me_81778, NM(100), SITE(128170)))) * 2.1)); }); (t205750 + (std::sin(num(get(me_81778, NM(100), SITE(128171)))) * num(side7_81779))); }); (t205751 - num(element(e_81781, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_81778, NM(100), SITE(128172))))), gr_81780, Value((-std::cos(num(get(me_81778, NM(100), SITE(128173))))))})}))); Value at11_81786 = element(t205752, 0.0); Value to_81787 = element(t205752, 1.0); Value out7_81788 = made(SHAPE(1962), {({ const Value t205753 = at11_81786; ({ const Value t205754[] = {Value(0.0), Value(3.0)}; invoke(t205753, NM(187), SITE(128174), t205754, uint32_t(2)); }); }), to_81787, listed({get(K_81774, NM(1134), SITE(128175)), get(K_81774, NM(1338), SITE(128176)), Value((0.9 * num(get(K_81774, NM(1294), SITE(128177))))), element(at11_81786, 3.0)}), Value(0.0), ({ const Value t205756 = self; Value t205755 = get(t205756, NM(3118), SITE(128178)); if (!truthy(t205755)) { t205755 = ({ const Value t205757[] = {Value(16.0)}; construct(global(NM(485), SITE(128180)), t205757, uint32_t(1)); }); set(t205756, NM(3118), t205755, SITE(128179)); } t205755; }), ({ const Value t205759 = self; Value t205758 = get(t205759, NM(2241), SITE(128181)); if (!truthy(t205758)) { t205758 = ({ const Value t205760[] = {Value(16.0)}; construct(global(NM(485), SITE(128183)), t205760, uint32_t(1)); }); set(t205759, NM(2241), t205758, SITE(128182)); } t205758; })});
Value near11_81789 = Value(array());
for (Walk t205761(all6_81783); t205761.next();) { Value q2_81800 = t205761.now();
if (truthy(({ const Value t205764 = ({ const Value t205763 = ({ const bool t205762 = equal(get(q2_81800, NM(86), SITE(128184)), Value(0.0)); !t205762 ? Value(t205762) : get(q2_81800, NM(80), SITE(128185)); }); !truthy(t205763) ? t205763 : Value(less(get(q2_81800, NM(755), SITE(128186)), Value(260.0), 0)); }); !truthy(t205764) ? t205764 : get(get(self, NM(947), SITE(128187)), NM(206), SITE(128188)); }))) {
{
Value lit6_81801 = ({ const Value t205765 = get(self, NM(947), SITE(128189)); ({ const Value t205766[] = {get(q2_81800, NM(80), SITE(128190)), self, K_81774, get(K_81774, NM(190), SITE(128191))}; invoke(t205765, NM(206), SITE(128192), t205766, uint32_t(4)); }); });
if ((less(lit6_81801, Value(0.05), 1) || less(get(get(q2_81800, NM(80), SITE(128193)), NM(3119), SITE(128194)), Value(0.02), 1))) {
(void)({ const Value t205767 = near11_81789; ({ const Value t205768[] = {listed({Value(({ double t205769 = std::fabs((num(get(q2_81800, NM(755), SITE(128195))) - 12.0)); (t205769 + (less(get(get(q2_81800, NM(80), SITE(128196)), NM(85), SITE(128197)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_81800, lit6_81801})}; invoke(t205767, NM(5), SITE(128198), t205768, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t205770 = near11_81789; ({ const Value t205771[] = {Value(function(w13852, "", 2, {}, 2))}; invoke(t205770, NM(21), SITE(128199), t205771, uint32_t(1)); }); });
double n3_81790 = 0.0;
double go4_81791 = Jmin(1.0, (num(dt_81777) * 4.0));
(void)({ const Value t205772 = near11_81789; ({ const Value t205773[] = {Value(function(w13853, "", 2, {st4_81776, Value(go4_81791)}, 2))}; invoke(t205772, NM(12), SITE(128200), t205773, uint32_t(1)); }); });
(void)({ const Value t205774 = near11_81789; ({ const Value t205775[] = {Value(function(w13854, "", 2, {}, 2))}; invoke(t205774, NM(21), SITE(128201), t205775, uint32_t(1)); }); });
for (Walk t205776(({ const Value t205778 = near11_81789; ({ const Value t205779[] = {Value(0.0), Value(4.0)}; invoke(t205778, NM(187), SITE(128202), t205779, uint32_t(2)); }); })); t205776.next();) { const Value t205777 = listOf(t205776.now()); Value q2_81809 = element(t205777, 1.0);
{
if (less(get(get(q2_81809, NM(80), SITE(128203)), NM(3119), SITE(128204)), Value(0.02), 0)) {
continue;
}
const Value t205780 = listOf(f13851(q2_81809, e_81781)); Value a2_81810 = element(t205780, 0.0); Value t_81811 = element(t205780, 1.0);
(void)({ const Value t205781 = element(out7_81788, TX(12659)); ({ const Value t205782[] = {a2_81810, Value((n3_81790 * 4.0))}; invoke(t205781, NM(150), SITE(128205), t205782, uint32_t(2)); }); });
(void)({ const Value t205783 = element(out7_81788, TX(12660)); ({ const Value t205784[] = {({ Arr* t205785 = array(2); spread(t205785, t_81811); t205785->push(get(get(q2_81809, NM(80), SITE(128206)), NM(3119), SITE(128207))); Value{t205785}; }), Value((n3_81790 * 4.0))}; invoke(t205783, NM(150), SITE(128208), t205784, uint32_t(2)); }); });
(n3_81790 = (n3_81790 + 1.0));
}
}
(void)({ const double t205786 = n3_81790; set(out7_81788, NM(3115), Value(t205786), SITE(128209)); t205786; });
return out7_81788;
}
// a2 123129
Value f13908(double f3_82059) { Globals& G = *now_; 
return ({ const Value t206213[] = {({ const Value t206214[] = {Value((-140.0)), Value(140.0), ({ const Value t206215[] = {Value(f3_82059)}; call(G.clamp11_3597, undefined, t206215, uint32_t(1)); })}; call(G.mix8_3598, undefined, t206214, uint32_t(3)); })}; call(G.rad_3599, undefined, t206213, uint32_t(1)); });
}
// clock 123343
Value w13934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_82151 = Jmod((Jmod(num(get(self, NM(68), SITE(128737))), 24.0) + 24.0), 24.0); double m3_82152 = std::floor(Jmod((h4_82151 * 60.0), 60.0));
return glue({Value(std::floor(h4_82151)), ({ const Value t206390 = Value(toStr(Value(m3_82152))); ({ const Value t206391[] = {Value(2.0), TX(33)}; invoke(t206390, NM(955), SITE(128738), t206391, uint32_t(2)); }); })});
}
// mixed 123368
Value f13938(Value day17_82169, Value night10_82170, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
Value q2_82171 = ({ const Value t206525[] = {({ const Value t206526[] = {day17_82169}; call(G.rgb5_3601, undefined, t206526, uint32_t(1)); })}; call(tone3_82160, undefined, t206525, uint32_t(1)); });
if ((!truthy(night10_82170) || less(glow3_82161, Value(0.02), 0))) {
return q2_82171;
}
Value n3_82172 = ({ const Value t206527[] = {night10_82170}; call(G.rgb5_3601, undefined, t206527, uint32_t(1)); });
return ({ const Value t206528 = q2_82171; ({ const Value t206529[] = {Value(function(w13939, "", 2, {n3_82172, glow3_82161}, 2))}; invoke(t206528, NM(41), SITE(128880), t206529, uint32_t(1)); }); });
}
// also 124502
Value w14052(const Call& c) { (void)c;     Value P14_82767 = c[0]; Value near11_82768 = c[1]; Value far6_82769 = c[2]; 
(void)({ const Value t208133 = P14_82767; ({ const Value t208134[] = {({ const Value t208135 = far6_82769; ({ const Value t208136[] = {TX(12833)}; invoke(t208135, NM(571), SITE(129926), t208136, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t208133, NM(154), SITE(129927), t208134, uint32_t(2)); }); });
(void)({ const Value t208137 = P14_82767; ({ const Value t208138[] = {({ const Value t208139 = far6_82769; ({ const Value t208140[] = {TX(12834)}; invoke(t208139, NM(571), SITE(129928), t208140, uint32_t(1)); }); }), TX(1408)}; invoke(t208137, NM(154), SITE(129929), t208138, uint32_t(2)); }); });
{ double y_82770 = (-26.4);
for (; (y_82770 > (-33.0)); (void)(y_82770 = (y_82770 - 1.8))) {
(void)({ const Value t208142 = P14_82767; ({ const Value t208143[] = {({ const Value t208144 = far6_82769; ({ const Value t208145[] = {listed({listed({Value(69.0), Value(y_82770)}), listed({Value(76.2), Value((y_82770 - 0.4))})}), Value(false)}; invoke(t208144, NM(571), SITE(129930), t208145, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208142, NM(156), SITE(129931), t208143, uint32_t(4)); }); });
} }
return undefined;
}
// door 124962
Value w14085(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82866 = c[0]; 
(void)({ const Value t208712 = D9_82866; ({ const Value t208713[] = {({ const Value t208714 = D9_82866; ({ const Value t208715[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208714, NM(40), SITE(130204), t208715, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t208712, NM(154), SITE(130205), t208713, uint32_t(4)); }); });
(void)({ const Value t208716 = D9_82866; ({ const Value t208717[] = {({ const Value t208718 = D9_82866; ({ const Value t208719[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t208718, NM(40), SITE(130206), t208719, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.25)})}), Value(2.0)}; invoke(t208716, NM(192), SITE(130207), t208717, uint32_t(3)); }); });
(void)({ const Value t208720 = D9_82866; ({ const Value t208721[] = {({ const Value t208722 = D9_82866; ({ const Value t208723[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t208722, NM(40), SITE(130208), t208723, uint32_t(4)); }); }), G.BLACK20_3654, Value(1.0), Value(2.0)}; invoke(t208720, NM(154), SITE(130209), t208721, uint32_t(4)); }); });
for (Walk t208724(listed({Value(8.8), Value(10.6), Value(12.4)})); t208724.next();) { Value h4_82867 = t208724.now();
(void)({ const Value t208725 = D9_82866; ({ const Value t208726[] = {listed({listed({Value(6.4), h4_82867}), listed({Value(13.6), h4_82867})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t208725, NM(156), SITE(130210), t208726, uint32_t(5)); }); });
}
(void)({ const Value t208727 = D9_82866; ({ const Value t208728[] = {({ const Value t208729 = D9_82866; ({ const Value t208730[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t208729, NM(40), SITE(130211), t208730, uint32_t(4)); }); }), TX(2336)}; invoke(t208727, NM(154), SITE(130212), t208728, uint32_t(2)); }); });
(void)({ const Value t208731 = D9_82866; ({ const Value t208732[] = {({ const Value t208733 = D9_82866; ({ const Value t208734[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t208733, NM(40), SITE(130213), t208734, uint32_t(4)); }); }), TX(1408)}; invoke(t208731, NM(154), SITE(130214), t208732, uint32_t(2)); }); });
(void)({ const Value t208735 = D9_82866; ({ const Value t208736[] = {({ const Value t208737 = D9_82866; ({ const Value t208738[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t208737, NM(204), SITE(130215), t208738, uint32_t(5)); }); }), TX(1407), Value(0.9), Value(1.2)}; invoke(t208735, NM(154), SITE(130216), t208736, uint32_t(4)); }); });
(void)({ const Value t208739 = D9_82866; ({ const Value t208740[] = {TX(12916), G.BLACK20_3654, Value(1.0), Value(5.0)}; invoke(t208739, NM(154), SITE(130217), t208740, uint32_t(4)); }); });
(void)({ const Value t208741 = D9_82866; ({ const Value t208742[] = {TX(12917), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t208741, NM(156), SITE(130218), t208742, uint32_t(5)); }); });
(void)({ const Value t208743 = D9_82866; ({ const Value t208744[] = {({ const Value t208745 = D9_82866; ({ const Value t208746[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t208745, NM(204), SITE(130219), t208746, uint32_t(5)); }); }), TX(1408), Value(0.85), Value(5.4)}; invoke(t208743, NM(154), SITE(130220), t208744, uint32_t(4)); }); });
(void)({ const Value t208747 = D9_82866; ({ const Value t208748[] = {TX(12918), Value(0.4), TX(1408), Value(0.6)}; invoke(t208747, NM(156), SITE(130221), t208748, uint32_t(4)); }); });
(void)({ const Value t208749[] = {D9_82866, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_3655, undefined, t208749, uint32_t(4)); });
return undefined;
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
// ease9 127507
Value w14406(const Call& c) { (void)c;     Value x_83809 = c[0]; 
return Value((less(x_83809, Value(0.0), 2) ? 0.0 : (less(x_83809, Value(1.0), 3) ? 1.0 : ({ double t211341 = (num(x_83809) * num(x_83809)); (t211341 * (3.0 - (2.0 * num(x_83809)))); }))));
}
// flatDrop 128365
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value i_84044 = c[0]; Value at11_84045 = c[1]; 
Value w_84046 = ({ Value t211873 = get(element(G.ART_1119, i_84044), NM(552), SITE(132135)); element(t211873, (truthy(at11_84045) ? (num(lengthOf(get(element(G.ART_1119, i_84044), NM(552), SITE(132136)), SITE(132137))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t211874 = get(w_84046, NM(97), SITE(132138)); (num(t211874) - num(get(w_84046, NM(182), SITE(132139)))); }) - 0.045)));
}
// function 130896
Value w14640(const Call& c) { (void)c;   const Value now3_85344 = c.fn->held_()[0];  Value t_85345 = c[0]; 
return Value(((num(now3_85344) - num(t_85345)) < 60000.0));
}
// three 131109
Value w14664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t216164; t216164 = ({ const Value t216165 = get(self, NM(3275), SITE(135989)); if (t216165.none()) goto L216163; get(t216165, NM(2236), SITE(135990)); }); L216163: t216164; })));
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
// hush 132939
Value w14865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t218607(({ Arr* t218608 = array(1); spread(t218608, get(self, NM(1323), SITE(138464))); Value{t218608}; })); t218607.next();) { Value v_86088 = t218607.now();
(void)({ const Value t218609 = self; ({ const Value t218610[] = {v_86088, Value(0.15)}; invoke(t218609, NM(881), SITE(138465), t218610, uint32_t(2)); }); });
}
(void)({ const Value t218611 = Value(array()); set(self, NM(418), t218611, SITE(138466)); t218611; });
if (truthy(get(self, NM(540), SITE(138467)))) {
{
(void)({ const Value t218612 = self; ({ const Value t218613[] = {get(self, NM(540), SITE(138468)), Value(0.0), Value(0.15), Value(true)}; invoke(t218612, NM(952), SITE(138469), t218613, uint32_t(4)); }); });
(void)({ const Value t218614 = null; set(self, NM(540), t218614, SITE(138470)); t218614; });
}
}
for (Keys t218615(get(self, NM(465), SITE(138471))); t218615.next();) { Value k_86089 = t218615.now();
if (truthy(get(element(get(self, NM(465), SITE(138472)), k_86089), NM(169), SITE(138473)))) {
{
(void)({ const Value t218616 = self; ({ const Value t218617[] = {get(element(get(self, NM(465), SITE(138474)), k_86089), NM(169), SITE(138475)), Value(0.0), Value(0.15), Value(true)}; invoke(t218616, NM(952), SITE(138476), t218617, uint32_t(4)); }); });
(void)({ const Value t218618 = null; set(element(get(self, NM(465), SITE(138477)), k_86089), NM(169), t218618, SITE(138478)); t218618; });
}
}
}
return undefined;
}
// function 133298
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_86261 = c[0]; 
return Value(({ double t219477 = ({ double t219475 = ({ Value t219472 = ({ const Value t219468 = e_86261; ({ const Value t219469[] = {TX(13503)}; invoke(t219468, NM(6), SITE(139116), t219469, uint32_t(1)); }); }); (num(t219472) * num(({ Value t219471 = ({ Value t219470 = get(e_86261, NM(292), SITE(139117)); add(t219470, Value((0.7 * num(get(e_86261, NM(3415), SITE(139118)))))); }); add(t219471, Value((0.15 * num(get(e_86261, NM(223), SITE(139119)))))); }))); }); (t219475 * num(({ const Value t219473 = e_86261; ({ const Value t219474[] = {Value(62.0), Value(270.0)}; invoke(t219473, NM(368), SITE(139120), t219474, uint32_t(2)); }); }))); }); (t219477 * num(({ const Value t219476[] = {get(e_86261, NM(70), SITE(139121)), Value(16.0), Value(21.0)}; call(G.up3_3973, undefined, t219476, uint32_t(3)); }))); }));
}
// function 133328
Value w14983(const Call& c) { Globals& G = *now_; (void)c;     Value e_86290 = c[0]; 
return Value((({ double t219665 = ({ Value t219662 = ({ Value t219659 = ({ const Value t219657[] = {e_86290, TX(1760), TX(13508), TX(7215), TX(13511)}; call(G.at9_3975, undefined, t219657, uint32_t(5)); }); add(t219659, Value((0.5 * num(({ const Value t219658[] = {e_86290, TX(13509), TX(97)}; call(G.at9_3975, undefined, t219658, uint32_t(3)); }))))); }); (num(t219662) * num(({ const Value t219660 = e_86290; ({ const Value t219661[] = {Value((-1.0)), Value(4.0)}; invoke(t219660, NM(350), SITE(139204), t219661, uint32_t(2)); }); }))); }); (t219665 * num(({ const Value t219663 = e_86290; ({ const Value t219664[] = {Value(235.0), Value(95.0)}; invoke(t219663, NM(368), SITE(139205), t219664, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133475
Value w15113(const Call& c) { (void)c;     Value e_86423 = c[0]; 
return Value(1.0);
}
// function 133666
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value e_86567 = c[0]; 
return Value(({ double t221419 = ({ double t221416 = ({ Value t221414 = ({ const Value t221411 = e_86567; ({ const Value t221412[] = {Value(140.0), Value(300.0)}; invoke(t221411, NM(368), SITE(140085), t221412, uint32_t(2)); }); }); (num(t221414) * num(({ Value t221413 = get(e_86567, NM(292), SITE(140086)); add(t221413, Value((0.7 * num(get(e_86567, NM(3415), SITE(140087)))))); }))); }); (t221416 * num(({ const Value t221415[] = {get(e_86567, NM(70), SITE(140088)), Value(12.0), Value(18.0)}; call(G.up4_3995, undefined, t221415, uint32_t(3)); }))); }); (t221419 * num(({ const Value t221417 = e_86567; ({ const Value t221418[] = {TX(13493), TX(97), TX(177), TX(1684)}; invoke(t221417, NM(6), SITE(140089), t221418, uint32_t(4)); }); }))); }));
}
// wave 133771
Value w15282(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_86607 = c.fn->held_()[0];  Value p_86623 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t221711[] = {({ const Value t221712[] = {Value(77.0), Value(3.0), Value((num(get(S37_86607, NM(93), SITE(140293))) / num(p_86623)))}; call(G.noise_30, undefined, t221712, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_3995, undefined, t221711, uint32_t(3)); })))));
}
// function 134403
Value w15357(const Call& c) { (void)c;     Value v_86919 = c[0]; 
return made(SHAPE(2114), {get(get(v_86919, NM(571), SITE(141356)), NM(141), SITE(141357)), get(get(v_86919, NM(571), SITE(141358)), NM(3443), SITE(141359))});
}
// function 135218
Value w15443(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_87275 = c[0]; 
return Value(({ Value t224141 = get(element(get(self, NM(3459), SITE(142665)), q2_87275), NM(62), SITE(142666)); equal(t224141, get(self, NM(62), SITE(142667))); }));
}
// idle 135863
Value w15541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_87614 = restArgs(c, 0); 
if (truthy(({ const Value t225073 = ({ const bool t225066 = (!truthy(get(self, NM(1765), SITE(143483))) || !truthy(get(get(self, NM(150), SITE(143484)), NM(2193), SITE(143485)))); t225066 ? Value(t225066) : ({ const Value t225065 = self; invoke(t225065, NM(891), SITE(143486), nullptr, uint32_t(0)); }); }); truthy(t225073) ? t225073 : Value(({ double t225072 = ({ Value t225068 = ({ const Value t225067 = global(NM(997), SITE(143487)); invoke(t225067, NM(907), SITE(143488), nullptr, uint32_t(0)); }); (num(t225068) - num(get(self, NM(1971), SITE(143489)))); }); (t225072 < ({ double t225071 = (num(({ Value t225069 = G.IDLE2_4037; element(t225069, get(get(self, NM(150), SITE(143490)), NM(2193), SITE(143491))); })) * 1000.0); (t225071 * (0.7 + (num(({ const Value t225070 = self; invoke(t225070, NM(1274), SITE(143492), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t225078 = ({ const Value t225074 = groups_87614; ({ const Value t225075[] = {TX(47)}; invoke(t225074, NM(241), SITE(143493), t225075, uint32_t(1)); }); }); !truthy(t225078) ? t225078 : ({ const Value t225076 = self; ({ const Value t225077[] = {TX(47), Value(0.3)}; invoke(t225076, NM(3511), SITE(143494), t225077, uint32_t(2)); }); }); }))) {
return undefined;
}
Value g_87615 = ({ const Value t225079 = groups_87614; ({ const Value t225080[] = {Value(function(w15542, "", 1, {self}, 2))}; invoke(t225079, NM(4), SITE(143495), t225080, uint32_t(1)); }); });
if (truthy(lengthOf(g_87615, SITE(143496)))) {
{
Value k_87617 = element(g_87615, std::floor(({ Value t225082 = ({ const Value t225081 = self; invoke(t225081, NM(1274), SITE(143497), nullptr, uint32_t(0)); }); (num(t225082) * num(lengthOf(g_87615, SITE(143498)))); }))); Value who4_87618 = ({ const Value t225083 = self; ({ const Value t225084[] = {k_87617}; invoke(t225083, NM(3510), SITE(143499), t225084, uint32_t(1)); }); }); Value c2_87619 = ({ const Value t225085 = self; ({ const Value t225086[] = {who4_87618, k_87617}; invoke(t225085, NM(887), SITE(143500), t225086, uint32_t(2)); }); });
if (truthy(c2_87619)) {
(void)({ const Value t225087 = self; ({ const Value t225088[] = {listed({c2_87619}), Value(false), who4_87618}; invoke(t225087, NM(857), SITE(143501), t225088, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t225090 = ({ const Value t225089 = global(NM(997), SITE(143502)); invoke(t225089, NM(907), SITE(143503), nullptr, uint32_t(0)); }); set(self, NM(1971), t225090, SITE(143504)); t225090; });
}
return undefined;
}
// says 136208
Value w15572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87738 = c[0]; Value w_87739 = c[1]; 
Value T4_87740 = get(self, NM(2193), SITE(143933));
if (truthy(T4_87740)) {
(void)({ Value t225452 = get(T4_87740, NM(81), SITE(143934)); Value t225453 = ({ const Value t225446 = get(self, NM(141), SITE(143935)); ({ const Value t225447[] = {get(get(self, NM(1621), SITE(143936)), NM(0), SITE(143937))}; invoke(t225446, NM(76), SITE(143938), t225447, uint32_t(1)); }); }); double t225454 = ({ Value t225448 = get(get(self, NM(141), SITE(143939)), NM(33), SITE(143940)); (num(t225448) - (1.92 * num(get(get(self, NM(141), SITE(143941)), NM(107), SITE(143942))))); }); f4234(x_87738, t225452, t225453, t225454, w_87739, ({ Value t225451 = ({ const Value t225449[] = {Value((num(get(T4_87740, NM(93), SITE(143943))) * 4.0))}; call(G.clamp22_4044, undefined, t225449, uint32_t(1)); }); (num(t225451) * num(({ const Value t225450[] = {Value(((3.4 - num(get(T4_87740, NM(93), SITE(143944)))) * 6.0))}; call(G.clamp22_4044, undefined, t225450, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// blower 136807
Value w15609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88002 = c[0]; 
const Value t226221 = get(self, NM(141), SITE(144486)); needObject(t226221); Value k_88003 = get(t226221, NM(107), SITE(144487)); Value X_88004 = get(t226221, NM(76), SITE(144488)); Value g_88005 = get(get(self, NM(141), SITE(144489)), NM(33), SITE(144490)); Value A3_88006 = ({ Value t226222 = G.ART_1119; element(t226222, get(self, NM(78), SITE(144491))); });
if (equal(get(get(self, NM(2108), SITE(144492)), NM(9), SITE(144493)), TX(7982))) {
return undefined;
}
Value l_88007 = ({ Value t226224 = ({ const Value t226223[] = {get(A3_88006, NM(507), SITE(144494))}; call(X_88004, undefined, t226223, uint32_t(1)); }); add(t226224, Value((0.84 * num(k_88003)))); }); double y_88008 = (num(g_88005) - (0.66 * num(k_88003))); double R3_88009 = (0.47 * num(k_88003)); double D9_88010 = (0.42 * num(k_88003)); Value b_88011 = ({ const Value t226225[] = {Value((num(get(self, NM(465), SITE(144495))) * 1.5))}; call(G.clamp22_4044, undefined, t226225, uint32_t(1)); });
(void)({ Value t226226 = add(l_88007, Value((D9_88010 * 0.5))); double t226227 = (0.42 * num(k_88003)); double t226228 = Jmax(2.0, (0.06 * num(k_88003))); f1825(x_88002, t226226, g_88005, Value(t226227), Value(t226228), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ const Value t226229 = G.DARK9_4051; set(x_88002, NM(131), t226229, SITE(144496)); t226229; });
(void)({ const double t226230 = Jmax(1.4, (0.05 * num(k_88003))); set(x_88002, NM(135), Value(t226230), SITE(144497)); t226230; });
(void)({ const Value t226231 = x_88002; invoke(t226231, NM(132), SITE(144498), nullptr, uint32_t(0)); });
(void)({ const Value t226232 = x_88002; ({ const Value t226233[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226232, NM(139), SITE(144499), t226233, uint32_t(2)); }); });
(void)({ const Value t226234 = x_88002; ({ const Value t226235[] = {add(l_88007, Value((0.02 * num(k_88003)))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226234, NM(138), SITE(144500), t226235, uint32_t(2)); }); });
(void)({ const Value t226236 = x_88002; ({ const Value t226237[] = {add(l_88007, Value((D9_88010 * 0.55))), Value(y_88008)}; invoke(t226236, NM(139), SITE(144501), t226237, uint32_t(2)); }); });
(void)({ const Value t226238 = x_88002; ({ const Value t226239[] = {add(l_88007, Value((D9_88010 * 1.05))), Value((num(g_88005) - (0.07 * num(k_88003))))}; invoke(t226238, NM(138), SITE(144502), t226239, uint32_t(2)); }); });
(void)({ const Value t226240 = x_88002; invoke(t226240, NM(136), SITE(144503), nullptr, uint32_t(0)); });
(void)({ const Value t226241 = G.INK8_4047; set(x_88002, NM(49), t226241, SITE(144504)); t226241; });
for (Walk t226242(listed({add(l_88007, Value((0.02 * num(k_88003)))), add(l_88007, Value((D9_88010 * 1.05)))})); t226242.next();) { Value q2_88014 = t226242.now();
{
(void)({ const Value t226243 = x_88002; invoke(t226243, NM(132), SITE(144505), nullptr, uint32_t(0)); });
(void)({ const Value t226244 = x_88002; ({ const Value t226245[] = {q2_88014, Value((num(g_88005) - (0.06 * num(k_88003)))), Value((0.055 * num(k_88003))), Value(0.0), Value(G.TAU63_4045)}; invoke(t226244, NM(146), SITE(144506), t226245, uint32_t(5)); }); });
(void)({ const Value t226246 = x_88002; invoke(t226246, NM(134), SITE(144507), nullptr, uint32_t(0)); });
}
}
Value G14_88012 = ({ const Value t226247 = x_88002; ({ const Value t226248[] = {Value(0.0), Value((y_88008 - R3_88009)), Value(0.0), Value((y_88008 + R3_88009))}; invoke(t226247, NM(225), SITE(144508), t226248, uint32_t(4)); }); });
(void)({ const Value t226249 = G14_88012; ({ const Value t226250[] = {Value(0.0), TX(13667)}; invoke(t226249, NM(226), SITE(144509), t226250, uint32_t(2)); }); });
(void)({ const Value t226251 = G14_88012; ({ const Value t226252[] = {Value(0.3), TX(13668)}; invoke(t226251, NM(226), SITE(144510), t226252, uint32_t(2)); }); });
(void)({ const Value t226253 = G14_88012; ({ const Value t226254[] = {Value(1.0), TX(13669)}; invoke(t226253, NM(226), SITE(144511), t226254, uint32_t(2)); }); });
(void)({ const Value t226255 = G14_88012; set(x_88002, NM(49), t226255, SITE(144512)); t226255; });
(void)({ const Value t226256 = G.INK8_4047; set(x_88002, NM(131), t226256, SITE(144513)); t226256; });
(void)({ const double t226257 = 1.0; set(x_88002, NM(135), Value(t226257), SITE(144514)); t226257; });
(void)({ const Value t226258 = x_88002; invoke(t226258, NM(132), SITE(144515), nullptr, uint32_t(0)); });
(void)({ const Value t226259 = x_88002; ({ const Value t226260[] = {l_88007, Value((y_88008 - R3_88009))}; invoke(t226259, NM(139), SITE(144516), t226260, uint32_t(2)); }); });
(void)({ const Value t226261 = x_88002; ({ const Value t226262[] = {add(l_88007, Value(D9_88010)), Value((y_88008 - (R3_88009 * 0.94)))}; invoke(t226261, NM(138), SITE(144517), t226262, uint32_t(2)); }); });
(void)({ const Value t226263 = x_88002; ({ const Value t226264[] = {add(l_88007, Value(D9_88010)), Value(y_88008), Value((0.1 * num(k_88003))), Value((R3_88009 * 0.94)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t226263, NM(133), SITE(144518), t226264, uint32_t(7)); }); });
(void)({ const Value t226265 = x_88002; ({ const Value t226266[] = {l_88007, Value((y_88008 + R3_88009))}; invoke(t226265, NM(138), SITE(144519), t226266, uint32_t(2)); }); });
(void)({ const Value t226267 = x_88002; invoke(t226267, NM(137), SITE(144520), nullptr, uint32_t(0)); });
(void)({ const Value t226268 = x_88002; invoke(t226268, NM(134), SITE(144521), nullptr, uint32_t(0)); });
(void)({ const Value t226269 = x_88002; invoke(t226269, NM(136), SITE(144522), nullptr, uint32_t(0)); });
(void)({ const Value t226270 = TX(1468); set(x_88002, NM(49), t226270, SITE(144523)); t226270; });
(void)({ const Value t226271 = x_88002; ({ const Value t226272[] = {add(l_88007, Value((D9_88010 * 0.42))), Value((y_88008 - (R3_88009 * 0.97))), Value(Jmax(1.5, (0.05 * num(k_88003)))), Value((R3_88009 * 1.94))}; invoke(t226271, NM(235), SITE(144524), t226272, uint32_t(4)); }); });
(void)({ const Value t226273 = x_88002; invoke(t226273, NM(132), SITE(144525), nullptr, uint32_t(0)); });
(void)({ const Value t226274 = x_88002; ({ const Value t226275[] = {l_88007, Value(y_88008), Value((0.13 * num(k_88003))), Value(R3_88009), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226274, NM(133), SITE(144526), t226275, uint32_t(7)); }); });
(void)({ const Value t226276 = TX(5466); set(x_88002, NM(49), t226276, SITE(144527)); t226276; });
(void)({ const Value t226277 = x_88002; invoke(t226277, NM(134), SITE(144528), nullptr, uint32_t(0)); });
(void)({ const Value t226278 = x_88002; invoke(t226278, NM(136), SITE(144529), nullptr, uint32_t(0)); });
(void)({ const Value t226279 = x_88002; invoke(t226279, NM(54), SITE(144530), nullptr, uint32_t(0)); });
(void)({ const Value t226280 = x_88002; invoke(t226280, NM(132), SITE(144531), nullptr, uint32_t(0)); });
(void)({ const Value t226281 = x_88002; ({ const Value t226282[] = {l_88007, Value(y_88008), Value((0.125 * num(k_88003))), Value((R3_88009 * 0.96)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226281, NM(133), SITE(144532), t226282, uint32_t(7)); }); });
(void)({ const Value t226283 = x_88002; invoke(t226283, NM(254), SITE(144533), nullptr, uint32_t(0)); });
Value whole2_88013 = ({ const Value t226284[] = {Value(((num(get(self, NM(465), SITE(144534))) - 0.1) / 0.34))}; call(G.clamp22_4044, undefined, t226284, uint32_t(1)); });
(void)({ const Value t226285 = glue({TX(13670), Value((1.0 - num(whole2_88013))), TX(74)}); set(x_88002, NM(131), t226285, SITE(144535)); t226285; });
(void)({ const double t226286 = Jmax(2.0, (0.09 * num(k_88003))); set(x_88002, NM(135), Value(t226286), SITE(144536)); t226286; });
(void)({ const Value t226287 = x_88002; invoke(t226287, NM(132), SITE(144537), nullptr, uint32_t(0)); });
if (less(whole2_88013, Value(1.0), 0)) {
{ double n3_88015 = 0.0;
for (; (n3_88015 < 5.0); (n3_88015 = (n3_88015 + 1.0))) {
{
Value u_88016 = ({ Value t226290 = get(self, NM(2016), SITE(144538)); add(t226290, Value((({ double t226289 = n3_88015; (t226289 * G.TAU63_4045); }) / 5.0))); });
(void)({ const Value t226291 = x_88002; ({ const Value t226292[] = {l_88007, Value(y_88008)}; invoke(t226291, NM(139), SITE(144539), t226292, uint32_t(2)); }); });
(void)({ const Value t226293 = x_88002; ({ const Value t226294[] = {add(l_88007, Value(((std::cos(num(u_88016)) * 0.12) * num(k_88003)))), Value((y_88008 + ((std::sin(num(u_88016)) * R3_88009) * 0.9)))}; invoke(t226293, NM(138), SITE(144540), t226294, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t226295 = x_88002; invoke(t226295, NM(136), SITE(144541), nullptr, uint32_t(0)); });
if (truthy(whole2_88013)) {
{
(void)({ const Value t226296 = glue({TX(13670), Value((0.3 * num(whole2_88013))), TX(74)}); set(x_88002, NM(49), t226296, SITE(144542)); t226296; });
(void)({ const Value t226297 = x_88002; ({ const Value t226298[] = {Value((num(l_88007) - R3_88009)), Value((y_88008 - R3_88009)), Value((2.0 * R3_88009)), Value((2.0 * R3_88009))}; invoke(t226297, NM(235), SITE(144543), t226298, uint32_t(4)); }); });
}
}
(void)({ const Value t226299 = x_88002; invoke(t226299, NM(61), SITE(144544), nullptr, uint32_t(0)); });
(void)({ const Value t226300 = TX(13671); set(x_88002, NM(131), t226300, SITE(144545)); t226300; });
(void)({ const double t226301 = 0.7; set(x_88002, NM(135), Value(t226301), SITE(144546)); t226301; });
(void)({ const Value t226302 = x_88002; invoke(t226302, NM(132), SITE(144547), nullptr, uint32_t(0)); });
for (Walk t226303(listed({Value(0.4), Value(0.72), Value(1.0)})); t226303.next();) { Value q2_88017 = t226303.now();
{
(void)({ const Value t226304 = x_88002; ({ const Value t226305[] = {add(l_88007, Value(((0.13 * num(k_88003)) * num(q2_88017)))), Value(y_88008)}; invoke(t226304, NM(139), SITE(144548), t226305, uint32_t(2)); }); });
(void)({ const Value t226306 = x_88002; ({ const Value t226307[] = {l_88007, Value(y_88008), Value(((0.13 * num(k_88003)) * num(q2_88017))), Value((R3_88009 * num(q2_88017))), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t226306, NM(133), SITE(144549), t226307, uint32_t(7)); }); });
}
}
(void)({ const Value t226308 = x_88002; invoke(t226308, NM(136), SITE(144550), nullptr, uint32_t(0)); });
(void)({ const Value t226309 = TX(13672); set(x_88002, NM(131), t226309, SITE(144551)); t226309; });
(void)({ const double t226310 = Jmax(1.1, (0.028 * num(k_88003))); set(x_88002, NM(135), Value(t226310), SITE(144552)); t226310; });
for (Walk t226311(listed({listed({Value((-0.45)), Value(0.34)}), listed({Value(0.12), Value(0.28)})})); t226311.next();) { const Value t226312 = listOf(t226311.now()); Value q2_88018 = element(t226312, 0.0); Value L2_88019 = element(t226312, 1.0);
{
double y02_88020 = (y_88008 + (num(q2_88018) * R3_88009)); double T4_88021 = ({ Value t226313 = get(self, NM(3512), SITE(144553)); (num(t226313) * (less(q2_88018, Value(0.0), 0) ? 1.0 : 1.19)); });
(void)({ const Value t226314 = x_88002; invoke(t226314, NM(132), SITE(144554), nullptr, uint32_t(0)); });
(void)({ const Value t226315 = x_88002; ({ const Value t226316[] = {Value((num(l_88007) - (0.1 * num(k_88003)))), Value(y02_88020)}; invoke(t226315, NM(139), SITE(144555), t226316, uint32_t(2)); }); });
{ double n3_88022 = 1.0;
for (; (n3_88022 <= 5.0); (n3_88022 = (n3_88022 + 1.0))) {
{
double f3_88023 = (n3_88022 / 5.0); Value flow2_88024 = ({ const Value t226318[] = {Value((num(b_88011) * 2.4))}; call(G.clamp22_4044, undefined, t226318, uint32_t(1)); });
(void)({ const Value t226319 = x_88002; ({ const Value t226320[] = {Value(({ double t226321 = (num(l_88007) - (0.1 * num(k_88003))); (t226321 - (((num(L2_88019) * num(k_88003)) * f3_88023) * num(flow2_88024))); })), Value(({ double t226324 = (y02_88020 + ({ double t226322 = ((num(L2_88019) * num(k_88003)) * f3_88023); (t226322 * (1.0 - num(flow2_88024))); })); (t226324 + ((((({ double t226323 = std::sin(((T4_88021 - (f3_88023 * 5.0)) + (num(q2_88018) * 4.0))); (t226323 + (0.55 * std::sin(num(add(Value(((T4_88021 * 1.73) - (f3_88023 * 8.0))), q2_88018))))); }) * 0.028) * num(k_88003)) * f3_88023) * num(flow2_88024))); }))}; invoke(t226319, NM(138), SITE(144556), t226320, uint32_t(2)); }); });
}
} }
(void)({ const Value t226325 = x_88002; invoke(t226325, NM(136), SITE(144557), nullptr, uint32_t(0)); });
}
}
if (less(b_88011, Value(0.05), 1)) {
{
(void)({ const Value t226326 = TX(70); set(x_88002, NM(130), t226326, SITE(144558)); t226326; });
Value hair_88025 = listed({Value(array()), Value(array()), Value(array())});
(void)({ Value t226327 = get(self, NM(896), SITE(144559)); f48(t226327, 30.0, 1.15, 611.0, Value(function(w15610, "", 3, {b_88011, l_88007, k_88003, Value(y_88008), Value(R3_88009), hair_88025}, 2))); });
(void)({ const Value t226328 = hair_88025; ({ const Value t226329[] = {Value(function(w15611, "", 2, {b_88011, x_88002, k_88003}, 2))}; invoke(t226328, NM(12), SITE(144560), t226329, uint32_t(1)); }); });
(void)({ const Value t226330 = TX(647); set(x_88002, NM(130), t226330, SITE(144561)); t226330; });
}
}
return undefined;
}
// baseOf2 139805
Value w15874(const Call& c) { Globals& G = *now_; (void)c;     Value i_89026 = c[0]; 
Value c2_89027 = element(G.CARS3_4143, i_89026);
return made(SHAPE(2224), {get(c2_89027, NM(1805), SITE(147661)), get(c2_89027, NM(204), SITE(147662)), get(c2_89027, NM(1879), SITE(147663)), get(c2_89027, NM(1807), SITE(147664)), get(c2_89027, NM(1878), SITE(147665))});
}
// work 140668
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89325 = c[0]; Value id_89326 = c[1]; Value what_89327 = c[2]; Value who4_89328 = c[3]; 
(void)({ const Value t229960[] = {s2_89325}; call(G.free2_4290, undefined, t229960, uint32_t(1)); });
Value c2_89329 = ({ const Value t229961[] = {s2_89325, id_89326}; call(G.own7_4226, undefined, t229961, uint32_t(2)); });
(void)({ const Value t229962[] = {c2_89329, TX(13912)}; call(G.need2_4289, undefined, t229962, uint32_t(2)); });
Value q2_89330 = f4456(s2_89325, c2_89329, what_89327, who4_89328);
(void)({ const Value t229963[] = {Value(!truthy(get(q2_89330, NM(820), SITE(148181)))), get(q2_89330, NM(820), SITE(148182))}; call(G.need2_4289, undefined, t229963, uint32_t(2)); });
(void)({ double t229964 = (-num(get(q2_89330, NM(500), SITE(148183)))); f4379(s2_89325, Value(t229964), (equal(who4_89328, TX(2701)) ? TX(2742) : TX(2755))); });
if (equal(who4_89328, TX(2701))) {
{
(void)({ const Value t229965 = made(SHAPE(620), {what_89327, get(q2_89330, NM(1849), SITE(148184)), get(q2_89330, NM(884), SITE(148185))}); set(c2_89329, NM(1804), t229965, SITE(148186)); t229965; });
(void)({ const Value t229966 = G.A2_4293; ({ const Value t229967[] = {s2_89325, id_89326}; invoke(t229966, NM(1869), SITE(148187), t229967, uint32_t(2)); }); });
return undefined;
}
}
Value t_89331 = f4458(s2_89325, c2_89329, what_89327, get(q2_89330, NM(884), SITE(148188)), who4_89328);
if (truthy(get(q2_89330, NM(1853), SITE(148189)))) {
{
(void)({ const Value t229970 = ({ Value t229969 = ({ const Value t229968[] = {s2_89325}; call(G.stamp2_4225, undefined, t229968, uint32_t(1)); }); add(t229969, get(q2_89330, NM(1853), SITE(148190))); }); set(c2_89329, NM(892), t229970, SITE(148191)); t229970; });
(void)({ const Value t229971 = listed({who4_89328, get(c2_89329, NM(892), SITE(148192))}); set(c2_89329, NM(6), t229971, SITE(148193)); t229971; });
(void)({ const Value t229973 = glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148194)), TX(13913), ({ const Value t229972[] = {get(c2_89329, NM(78), SITE(148195))}; call(G.the_4153, undefined, t229972, uint32_t(1)); }), TX(13914), t_89331}); set(c2_89329, NM(1765), t229973, SITE(148196)); t229973; });
(void)({ const Value t229974[] = {s2_89325, glue({({ const Value t229975[] = {get(c2_89329, NM(78), SITE(148197))}; call(G.The_4154, undefined, t229975, uint32_t(1)); }), TX(13915), get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148198)), TX(2582), (truthy(element(G.JOBS_4283, what_89327)) ? get(element(G.JOBS_4283, what_89327), NM(18), SITE(148199)) : get(element(G.FAULTS_4159, what_89327), NM(18), SITE(148200))), TX(2677), ({ const Value t229976[] = {get(q2_89330, NM(500), SITE(148201))}; call(G.money_4132, undefined, t229976, uint32_t(1)); }), TX(2621)})}; call(G.note_4199, undefined, t229974, uint32_t(2)); });
}
} else {
(void)({ const Value t229977[] = {s2_89325, glue({get(element(G.HANDS_4167, who4_89328), NM(18), SITE(148202)), TX(13916), ({ const Value t229978[] = {get(q2_89330, NM(500), SITE(148203))}; call(G.money_4132, undefined, t229978, uint32_t(1)); }), TX(2582), t_89331})}; call(G.note_4199, undefined, t229977, uint32_t(2)); });
}
return undefined;
}
// between 141224
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89495 = c[0]; Value k_89496 = c[1]; 
Value e_89497 = get(s2_89495, NM(1899), SITE(148774));
Value c2_89498 = ({ const Value t230762[] = {s2_89495}; call(G.carOf_4303, undefined, t230762, uint32_t(1)); }); Value p_89499 = ({ const Value t230763[] = {s2_89495, get(e_89497, NM(1967), SITE(148775))}; call(G.person5_4230, undefined, t230763, uint32_t(2)); }); bool ear_89500 = (equal(k_89496, TX(2249)) && less(({ const Value t230764 = get(c2_89498, NM(1863), SITE(148776)); truthy(t230764) ? t230764 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t230765[] = {({ const Value t230768 = ({ const Value t230767 = ({ const Value t230766 = e_89497; !truthy(t230766) ? t230766 : Value(equal(get(e_89497, NM(1681), SITE(148777)), TX(3061))); }); !truthy(t230767) ? t230767 : get(e_89497, NM(1286), SITE(148778)); }); !truthy(t230768) ? t230768 : Value(!truthy((ear_89500 ? get(e_89497, NM(1915), SITE(148779)) : get(e_89497, NM(1791), SITE(148780))))); }), TX(14061)}; call(G.need2_4289, undefined, t230765, uint32_t(2)); });
if (!ear_89500) {
(void)({ const Value t230769 = k_89496; set(e_89497, NM(1791), t230769, SITE(148781)); t230769; });
}
if (equal(k_89496, TX(14062))) {
(void)({ const bool t230770 = true; set(e_89497, NM(1979), Value(t230770), SITE(148782)); t230770; });
}
if (equal(k_89496, TX(2249))) {
{
for (Walk t230771(get(c2_89498, NM(1801), SITE(148783))); t230771.next();) { Value x_89501 = t230771.now();
{
(void)({ const bool t230772 = true; set(x_89501, NM(1784), Value(t230772), SITE(148784)); t230772; });
if (less(({ const Value t230773 = get(c2_89498, NM(1863), SITE(148785)); truthy(t230773) ? t230773 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t230774 = true; set(x_89501, NM(1763), Value(t230774), SITE(148786)); t230774; });
}
}
}
(void)({ const bool t230775 = true; set(e_89497, NM(1915), Value(t230775), SITE(148787)); t230775; });
}
}
if (equal(k_89496, TX(4661))) {
(void)({ const bool t230776 = true; set(e_89497, NM(1978), Value(t230776), SITE(148788)); t230776; });
}
if (equal(k_89496, TX(13238))) {
(void)({ const Value t230782 = glue({({ const Value t230777[] = {s2_89495, get(e_89497, NM(1967), SITE(148789))}; call(G.nameOf_4231, undefined, t230777, uint32_t(2)); }), TX(14063), ({ const Value t230778[] = {Value(({ Value t230781 = ({ Value t230780 = get(({ Value t230779 = G.T3_4148; element(t230779, get(p_89499, NM(78), SITE(148790))); }), NM(1774), SITE(148791)); element(t230780, get(e_89497, NM(1300), SITE(148792))); }); (num(t230781) * num(get(p_89499, NM(820), SITE(148793)))); }))}; call(G.sec4_4134, undefined, t230778, uint32_t(1)); }), TX(14064), (less(get(p_89499, NM(1438), SITE(148795)), Value(0.06), 0) ? TX(4410) : (less(get(p_89499, NM(1438), SITE(148794)), Value(0.1), 0) ? TX(14065) : TX(4411))), TX(2621)}); set(e_89497, NM(1980), t230782, SITE(148796)); t230782; });
}
return undefined;
}
// function 142445
Value w16275(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_89804 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value k_89768 = c.fn->held_()[2]; const bool away3_89770 = truthy(c.fn->held_()[3]);  Value h4_89805 = c[0]; 
return ({ const Value t231920[] = {({ Value t231921 = element(made(SHAPE(2296), {TX(14386), TX(14387), TX(14388)}), f3_89804); add(t231921, (equal(h4_89805, TX(2701)) ? TX(26) : TX(14389))); }), listed({TX(4246), get(c2_89767, NM(1), SITE(149994)), f3_89804, h4_89805}), made(SHAPE(642), {({ const Value t231922[] = {get(c2_89767, NM(78), SITE(149995)), h4_89805}; call(G.finalPrice_4296, undefined, t231922, uint32_t(2)); }), Value((equal(h4_89805, TX(2701)) ? 1.0 : 0.0)), (truthy(({ const Value t231925 = ({ const Value t231924 = get(c2_89767, NM(1812), SITE(149997)); !truthy(t231924) ? t231924 : Value(equal(get(k_89768, NM(1811), SITE(149998)), f3_89804)); }); !truthy(t231925) ? t231925 : get(k_89768, NM(590), SITE(149999)); })) ? glue({TX(14390), ({ const Value t231923[] = {get(k_89768, NM(590), SITE(149996))}; call(G.sec4_4134, undefined, t231923, uint32_t(1)); }), TX(3153)}) : TX(14391)), (truthy(({ const bool t231926 = away3_89770; t231926 ? Value(t231926) : get(c2_89767, NM(1804), SITE(150000)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231920, uint32_t(3)); });
}
// function 142476
Value w16303(const Call& c) { Globals& G = *now_; (void)c;     Value f3_89853 = c[0]; 
return get(element(G.FAULTS_4159, f3_89853), NM(18), SITE(150212));
}
// slip 142765
Value w16369(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90015 = c[0]; Value t_90016 = c[1]; 
const Value t232561 = get(self, NM(3283), SITE(150839)); needObject(t232561); Value S37_90017 = get(t232561, NM(616), SITE(150840)); Value r_90018 = get(S37_90017, NM(2158), SITE(150841)); Value run9_90019 = get(r_90018, NM(304), SITE(150842)); Value res_90020 = ({ const Value t232562 = self; ({ const Value t232563[] = {t_90016}; invoke(t232562, NM(2210), SITE(150843), t232563, uint32_t(1)); }); }); Value o_90021 = ({ const Value t232564 = self; ({ const Value t232565[] = {res_90020}; invoke(t232564, NM(1905), SITE(150844), t232565, uint32_t(1)); }); }); Value th_90022 = get(run9_90019, NM(1968), SITE(150845)); Value y_90023 = ({ const Value t232567 = ({ const Value t232566 = get(run9_90019, NM(1920), SITE(150846)); !truthy(t232566) ? t232566 : Value(!truthy(get(run9_90019, NM(59), SITE(150847)))); }); !truthy(t232567) ? t232567 : get(run9_90019, NM(1921), SITE(150848)); }); Value w_90024 = ({ const Value t232570 = o_90021; !truthy(t232570) ? t232570 : ({ Value t232569 = ({ Value t232568 = G.WHY_4354; element(t232568, get(o_90021, NM(1922), SITE(150849))); }); element(t232569, (truthy(get(o_90021, NM(231), SITE(150850))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_90018, NM(2201), SITE(150851)))) {
(void)({ const Value t232571 = self; ({ const Value t232572[] = {r_90018, res_90020}; invoke(t232571, NM(390), SITE(150852), t232572, uint32_t(2)); }); });
}
(void)({ const Value t232620 = glue({TX(4381), (truthy(o_90021) ? (truthy(get(o_90021, NM(231), SITE(150854))) ? TX(3225) : glue({({ const Value t232573[] = {get(th_90022, NM(18), SITE(150853))}; call(G.h2_4352, undefined, t232573, uint32_t(1)); }), TX(14526)})) : (looseEqual(get(res_90020, NM(1919), SITE(150858)), null) ? TX(4368) : (less(get(res_90020, NM(1438), SITE(150857)), Value(0.0), 0) ? glue({({ const Value t232574[] = {get(res_90020, NM(1919), SITE(150855))}; call(G.f_4351, undefined, t232574, uint32_t(1)); }), TX(14527)}) : ({ const Value t232575[] = {get(res_90020, NM(1919), SITE(150856))}; call(G.f_4351, undefined, t232575, uint32_t(1)); })))), TX(14528), (truthy(o_90021) ? glue({TX(14529), w_90024, (truthy(({ const Value t232577 = regex(TX(14530), ""); ({ const Value t232578[] = {w_90024}; invoke(t232577, NM(186), SITE(150860), t232578, uint32_t(1)); }); })) ? glue({TX(183), ({ const Value t232576[] = {get(o_90021, NM(1923), SITE(150859))}; call(G.f_4351, undefined, t232576, uint32_t(1)); }), TX(2638)}) : TX(26)), TX(14531)}) : TX(26)), (truthy(({ const Value t232582 = get(get(S37_90017, NM(2184), SITE(150864)), NM(1017), SITE(150865)); !truthy(t232582) ? t232582 : Value((!looseEqual(get(res_90020, NM(1919), SITE(150866)), null) || less(get(res_90020, NM(1438), SITE(150867)), Value(0.0), 0))); })) ? ({ const Value t232580 = glue({TX(14532), ({ const Value t232579[] = {get(res_90020, NM(1438), SITE(150861)), Value(equal(get(run9_90019, NM(221), SITE(150862)), TX(3079)))}; call(G.startWord_4355, undefined, t232579, uint32_t(2)); }), TX(4446)}); ({ const Value t232581[] = {regex(TX(14533), ""), TX(26)}; invoke(t232580, NM(1497), SITE(150863), t232581, uint32_t(2)); }); }) : TX(26)), TX(14534), (truthy(th_90022) ? glue({TX(14535), ({ const Value t232583[] = {get(th_90022, NM(18), SITE(150868))}; call(G.h2_4352, undefined, t232583, uint32_t(1)); }), TX(14536)}) : TX(26)), TX(14537), (truthy(y_90023) ? ({ Value t232588 = ({ const Value t232584 = get(run9_90019, NM(1921), SITE(150869)); ({ const Value t232585[] = {Value(2.0)}; invoke(t232584, NM(145), SITE(150870), t232585, uint32_t(1)); }); }); f16371(TX(14106), t232588, ({ const Value t232586 = get(th_90022, NM(1921), SITE(150871)); ({ const Value t232587[] = {Value(2.0)}; invoke(t232586, NM(145), SITE(150872), t232587, uint32_t(1)); }); }), th_90022); }) : TX(26)), (truthy(({ const Value t232605 = ({ const Value t232602 = th_90022; !truthy(t232602) ? t232602 : Value(!truthy(y_90023)); }); !truthy(t232605) ? t232605 : Value((std::fabs(num(({ const Value t232603 = self; ({ const Value t232604[] = {run9_90019}; invoke(t232603, NM(822), SITE(150879), t232604, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t232601 = (less(({ const Value t232593 = self; ({ const Value t232594[] = {run9_90019}; invoke(t232593, NM(822), SITE(150875), t232594, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t232591 = ({ const Value t232589 = self; ({ const Value t232590[] = {run9_90019}; invoke(t232589, NM(822), SITE(150873), t232590, uint32_t(1)); }); }); ({ const Value t232592[] = {Value(2.0)}; invoke(t232591, NM(145), SITE(150874), t232592, uint32_t(1)); }); }) : TX(3155)); f16371(TX(14235), t232601, (less(({ const Value t232599 = self; ({ const Value t232600[] = {run9_90019}; invoke(t232599, NM(822), SITE(150878), t232600, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t232597 = Value((-num(({ const Value t232595 = self; ({ const Value t232596[] = {run9_90019}; invoke(t232595, NM(822), SITE(150876), t232596, uint32_t(1)); }); })))); ({ const Value t232598[] = {Value(2.0)}; invoke(t232597, NM(145), SITE(150877), t232598, uint32_t(1)); }); }) : TX(3155)), th_90022); }) : TX(26)), ({ Value t232610 = (truthy(({ const Value t232607 = get(res_90020, NM(1438), SITE(150881)); truthy(t232607) ? t232607 : Value(!looseEqual(get(res_90020, NM(1919), SITE(150882)), null)); })) ? ({ const Value t232606[] = {get(res_90020, NM(1438), SITE(150880))}; call(G.f_4351, undefined, t232606, uint32_t(1)); }) : TX(3155)); f16371(TX(14104), t232610, ({ const Value t232609 = th_90022; !truthy(t232609) ? t232609 : ({ const Value t232608[] = {get(th_90022, NM(1438), SITE(150883))}; call(G.f_4351, undefined, t232608, uint32_t(1)); }); }), th_90022); }), ({ Value t232614 = glue({TX(13347), ({ const Value t232611[] = {get(res_90020, NM(1919), SITE(150884))}; call(G.f_4351, undefined, t232611, uint32_t(1)); }), TX(14538)}); f16371(TX(14105), t232614, ({ const Value t232613 = th_90022; !truthy(t232613) ? t232613 : glue({TX(13347), ({ const Value t232612[] = {get(th_90022, NM(1919), SITE(150885))}; call(G.f_4351, undefined, t232612, uint32_t(1)); }), TX(14538)}); }), th_90022); }), (truthy(y_90023) ? ({ Value t232617 = ({ Value t232615 = get(res_90020, NM(1919), SITE(150886)); f16370(t232615, get(run9_90019, NM(1921), SITE(150887))); }); f16371(TX(14539), t232617, ({ Value t232616 = get(th_90022, NM(1919), SITE(150888)); f16370(t232616, get(th_90022, NM(1921), SITE(150889))); }), th_90022); }) : TX(26)), (truthy(({ const bool t232619 = !truthy(th_90022); !t232619 ? Value(t232619) : element(get(get(S37_90017, NM(304), SITE(150892)), NM(2200), SITE(150893)), 0.0); })) ? f16371(TX(14540), ({ const Value t232618[] = {element(element(get(get(S37_90017, NM(304), SITE(150890)), NM(2200), SITE(150891)), 0.0), 0.0)}; call(G.f_4351, undefined, t232618, uint32_t(1)); }), undefined, th_90022) : TX(26)), TX(14541)}); set(el2_90015, NM(2214), t232620, SITE(150894)); t232620; });
(void)({ const bool t232621 = false; set(el2_90015, NM(919), Value(t232621), SITE(150895)); t232621; });
(void)({ const bool t232622 = true; set(get(S37_90017, NM(304), SITE(150896)), NM(295), Value(t232622), SITE(150897)); t232622; });
return undefined;
}
// function 143514
Value w16444(const Call& c) { (void)c;   const Value q2_90145 = c.fn->held_()[0]; const Value x_90137 = c.fn->held_()[1]; const Value v_90141 = c.fn->held_()[2]; const Value sc_90140 = c.fn->held_()[3]; const Value k_90142 = c.fn->held_()[4];  Value p_90146 = c[0]; Value n3_90147 = c[1]; 
return ({ const Value t232950 = ({ const Value t232943 = n3_90147; !truthy(t232943) ? t232943 : Value(less(n3_90147, Value((num(lengthOf(q2_90145, SITE(151272))) - 1.0)), 0)); }); !truthy(t232950) ? t232950 : ({ const Value t232944 = x_90137; ({ const Value t232945[] = {({ const Value t232946 = v_90141; ({ const Value t232947[] = {({ Value t232948 = element(p_90146, 0.0); add(t232948, get(sc_90140, NM(297), SITE(151273))); })}; invoke(t232946, NM(76), SITE(151274), t232947, uint32_t(1)); }); }), Value(({ Value t232949 = get(v_90141, NM(33), SITE(151275)); (num(t232949) - ((num(element(p_90146, 1.0)) - 0.035) * num(k_90142))); }))}; invoke(t232944, NM(138), SITE(151276), t232945, uint32_t(2)); }); }); });
}
// cover 143568
Value w16448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90174 = c[0]; Value V3_90175 = c[1]; const Value t233017 = c[2]; needObject(t233017); Value t233018 = get(t233017, NM(86), SITE(151340)); if (t233018.undef()) t233018 = Value(1.0); Value n3_90176 = t233018; Value paper2_90177 = get(t233017, NM(666), SITE(151341)); 
Value A3_90178 = ({ Value t233019 = G.ART_1119; element(t233019, get(self, NM(78), SITE(151342))); }); Value G14_90179 = get(self, NM(192), SITE(151343)); Value P14_90180 = ({ const Value t233020[] = {get(self, NM(78), SITE(151344))}; call(G.panes2_1121, undefined, t233020, uint32_t(1)); }); Value k_90181 = get(V3_90175, NM(107), SITE(151345)); Value tape2_90182 = (truthy(paper2_90177) ? TX(14562) : TX(14563)); Value p_90183 = ({ const Value t233021[] = {x_90174, k_90181}; construct(G.Pen4_3708, t233021, uint32_t(2)); });
(void)({ const Value t233022 = x_90174; invoke(t233022, NM(54), SITE(151346), nullptr, uint32_t(0)); });
(void)({ const Value t233023 = x_90174; ({ const Value t233024[] = {({ const Value t233025 = V3_90175; ({ const Value t233026[] = {get(get(self, NM(1153), SITE(151347)), NM(297), SITE(151348))}; invoke(t233025, NM(76), SITE(151349), t233026, uint32_t(1)); }); }), get(V3_90175, NM(33), SITE(151350))}; invoke(t233023, NM(153), SITE(151351), t233024, uint32_t(2)); }); });

(void)({ const Value t233027 = x_90174; ({ const Value t233028[] = {Value(1.0), Value((-1.0))}; invoke(t233027, NM(128), SITE(151352), t233028, uint32_t(2)); }); });
(void)({ const Value t233029 = x_90174; ({ const Value t233030[] = {k_90181, k_90181}; invoke(t233029, NM(128), SITE(151353), t233030, uint32_t(2)); }); });
if (truthy(P14_90180)) {
{
Value B8_90195 = get(P14_90180, NM(204), SITE(151354)); Value big3_90196 = ({ const Value t233031 = B8_90195; ({ const Value t233032[] = {Value(function(w16450, "", 3, {B8_90195}, 2)), Value(0.0)}; invoke(t233031, NM(473), SITE(151355), t233032, uint32_t(2)); }); });
(void)({ const Value t233033 = x_90174; invoke(t233033, NM(54), SITE(151356), nullptr, uint32_t(0)); });
(void)({ const Value t233034 = x_90174; ({ const Value t233035[] = {Value(0.01), Value(0.01)}; invoke(t233034, NM(128), SITE(151357), t233035, uint32_t(2)); }); });
(void)({ const Value t233036 = x_90174; ({ const Value t233037[] = {get(P14_90180, NM(202), SITE(151358))}; invoke(t233036, NM(254), SITE(151359), t233037, uint32_t(1)); }); });
(void)({ const Value t233038 = x_90174; ({ const Value t233039[] = {Value(100.0), Value(100.0)}; invoke(t233038, NM(128), SITE(151360), t233039, uint32_t(2)); }); });
(void)({ const Value t233040 = B8_90195; ({ const Value t233041[] = {Value(function(w16451, "", 2, {n3_90176, B8_90195, big3_90196, paper2_90177, p_90183}, 2))}; invoke(t233040, NM(12), SITE(151361), t233041, uint32_t(1)); }); });
(void)({ const Value t233042 = x_90174; invoke(t233042, NM(61), SITE(151362), nullptr, uint32_t(0)); });
if (less(n3_90176, Value(0.3), 1)) {
{
(void)({ const Value t233043 = x_90174; invoke(t233043, NM(54), SITE(151363), nullptr, uint32_t(0)); });
(void)({ const Value t233044 = x_90174; const Value t233046 = get(t233044, NM(151), SITE(151364)); const double t233047 = (num(t233046) * Jmin(1.0, ((num(n3_90176) * 1.4) - 0.4))); set(t233044, NM(151), Value(t233047), SITE(151365)); t233047; });
(void)({ const Value t233048 = x_90174; ({ const Value t233049[] = {Value(0.01), Value(0.01)}; invoke(t233048, NM(128), SITE(151366), t233049, uint32_t(2)); }); });
(void)({ const Value t233050 = tape2_90182; set(x_90174, NM(131), t233050, SITE(151367)); t233050; });
(void)({ const double t233051 = Jmax(3.0, (120.0 / num(k_90181))); set(x_90174, NM(135), Value(t233051), SITE(151368)); t233051; });
(void)({ const Value t233052 = x_90174; ({ const Value t233053[] = {get(P14_90180, NM(202), SITE(151369))}; invoke(t233052, NM(136), SITE(151370), t233053, uint32_t(1)); }); });
(void)({ const Value t233054 = x_90174; invoke(t233054, NM(61), SITE(151371), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233055 = !truthy(P14_90180); t233055 ? Value(t233055) : get(G14_90179, NM(1140), SITE(151372)); }))) {
{
double w_90207 = Jmin(0.3, (num(get(G14_90179, NM(11), SITE(151373))) * 0.16)); double a2_90208 = (num(get(G14_90179, NM(1805), SITE(151374))) - w_90207); double b_90209 = Jmax(0.24, num(get(G14_90179, NM(503), SITE(151375)))); double h4_90210 = Jmax(0.24, (num(get(G14_90179, NM(401), SITE(151376))) * 0.34));
if (less(n3_90176, Value(0.4), 1)) {
{
(void)({ const Value t233056 = p_90183; ({ const Value t233057[] = {listed({listed({Value(a2_90208), Value(b_90209)}), listed({Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + 0.02))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value((b_90209 + h4_90210))}), listed({Value((a2_90208 + 0.02)), Value(((b_90209 + h4_90210) + 0.02))})}), (truthy(paper2_90177) ? TX(14564) : TX(14565)), TX(14566), Value(0.008)}; invoke(t233056, NM(571), SITE(151377), t233057, uint32_t(4)); }); });
(void)({ const Value t233058 = x_90174; invoke(t233058, NM(54), SITE(151378), nullptr, uint32_t(0)); });
(void)({ const Value t233059 = x_90174; invoke(t233059, NM(132), SITE(151379), nullptr, uint32_t(0)); });
(void)({ const Value t233060 = x_90174; ({ const Value t233061[] = {Value(a2_90208), Value(b_90209), Value((2.0 * w_90207)), Value(h4_90210)}; invoke(t233060, NM(227), SITE(151380), t233061, uint32_t(4)); }); });
(void)({ const Value t233062 = x_90174; invoke(t233062, NM(254), SITE(151381), nullptr, uint32_t(0)); });
if (truthy(paper2_90177)) {
{
(void)f16449(Value(a2_90208), Value(b_90209), Value((a2_90208 + (2.0 * w_90207))), Value((b_90209 + h4_90210)), null, Value(0.0), paper2_90177, p_90183);
(void)({ const Value t233063 = p_90183; ({ const Value t233064[] = {Value((a2_90208 + 0.02)), Value((b_90209 + (h4_90210 * 0.42))), Value(((2.0 * w_90207) - 0.04)), Value((h4_90210 * 0.44)), TX(14564), Value(0.0)}; invoke(t233063, NM(97), SITE(151382), t233064, uint32_t(6)); }); });
(void)({ const Value t233065 = p_90183; ({ const Value t233066[] = {TX(14567), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.66))), Value((w_90207 * 0.3)), TX(13115)}; invoke(t233065, NM(93), SITE(151383), t233066, uint32_t(5)); }); });
(void)({ const Value t233067 = p_90183; ({ const Value t233068[] = {TX(14568), Value((a2_90208 + w_90207)), Value((b_90209 + (h4_90210 * 0.46))), Value((w_90207 * 0.27)), TX(13115)}; invoke(t233067, NM(93), SITE(151384), t233068, uint32_t(5)); }); });
}
}
(void)({ const Value t233069 = x_90174; invoke(t233069, NM(61), SITE(151385), nullptr, uint32_t(0)); });
for (Walk t233070(listed({listed({Value(a2_90208), Value((b_90209 + h4_90210))}), listed({Value(((a2_90208 + (2.0 * w_90207)) - 0.03)), Value(((b_90209 + h4_90210) - 0.02))})})); t233070.next();) { Value q2_90211 = t233070.now();
(void)({ const Value t233071 = p_90183; ({ const Value t233072[] = {element(q2_90211, 0.0), element(q2_90211, 1.0), Value(function(w16453, "", 1, {tape2_90182}, 2)), Value(0.7)}; invoke(t233071, NM(404), SITE(151386), t233072, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t233073 = get(A3_90178, NM(552), SITE(151387)); ({ const Value t233074[] = {Value(function(w16454, "", 2, {n3_90176, p_90183, paper2_90177}, 2))}; invoke(t233073, NM(12), SITE(151388), t233074, uint32_t(1)); }); });
(void)({ const Value t233075 = x_90174; invoke(t233075, NM(61), SITE(151389), nullptr, uint32_t(0)); });
return undefined;
}
// function 145046
Value w16650(const Call& c) { Globals& G = *now_; (void)c;   const Value y_90685 = c.fn->held_()[0]; const Value H5_90687 = c.fn->held_()[1]; const Value i_90684 = c.fn->held_()[2]; const Value G14_90683 = c.fn->held_()[3]; const Value x_90686 = c.fn->held_()[4]; const Value t_90688 = c.fn->held_()[5]; const Value pull2_90689 = c.fn->held_()[6]; const Value d_90691 = c.fn->held_()[7]; const Value s2_90690 = c.fn->held_()[8];  Value p_90692 = c[0]; 
Value h4_90693 = add(add(y_90685, H5_90687), Value(0.3)); const Value t234239 = listOf(({ const Value t234237[] = {({ const Value t234238 = i_90684; !t234238.none() ? t234238 : get(G14_90683, NM(78), SITE(152284)); })}; call(G.engineSize_3728, undefined, t234237, uint32_t(1)); })); Value W6_90694 = element(t234239, 0.0);
(void)({ const Value t234240 = p_90692; ({ const Value t234241[] = {x_90686, Value(G.BEAM2_4435), Value(function(w16651, "", 1, {i_90684, h4_90693, t_90688, pull2_90689, d_90691}, 2))}; invoke(t234240, NM(404), SITE(152285), t234241, uint32_t(3)); }); });
if (equal(i_90684, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t234242(listed({Value((-1.0)), Value(1.0)})); t234242.next();) { Value q2_90696 = t234242.now();
(void)({ const Value t234243[] = {p_90692, listed({x_90686, Value((num(h4_90693) - 0.02))}), listed({add(x_90686, Value(((num(q2_90696) * num(W6_90694)) * 0.28))), Value((num(add(y_90685, H5_90687)) - 0.02))})}; call(G.chain_3735, undefined, t234243, uint32_t(3)); });
}
(void)({ const Value t234244 = p_90692; ({ const Value t234245[] = {x_90686, y_90685, Value(function(w16652, "", 1, {i_90684, s2_90690}, 2)), ({ const Value t234246 = get(s2_90690, NM(2077), SITE(152286)); truthy(t234246) ? t234246 : Value(0.0); })}; invoke(t234244, NM(404), SITE(152287), t234245, uint32_t(4)); }); });
return undefined;
}
// helmet 146033
Value w16824(const Call& c) { (void)c;     Value p_90999 = c[0]; Value t235182 = c[1]; if (t235182.undef()) t235182 = TX(14833); Value c2_91000 = t235182; 
(void)({ const Value t235183 = p_90999; ({ const Value t235184[] = {TX(14834), ({ const Value t235185 = p_90999; ({ const Value t235186[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(3754)}), listed({Value(1.0), c2_91000})}; invoke(t235185, NM(192), SITE(152962), t235186, uint32_t(6)); }); })}; invoke(t235183, NM(755), SITE(152963), t235184, uint32_t(2)); }); });
(void)({ const Value t235187 = p_90999; ({ const Value t235188[] = {TX(14835), TX(14782)}; invoke(t235187, NM(755), SITE(152964), t235188, uint32_t(2)); }); });
(void)({ const Value t235189 = p_90999; ({ const Value t235190[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3606), Value(0.014)}; invoke(t235189, NM(156), SITE(152965), t235190, uint32_t(3)); }); });
return undefined;
}
// at 146656
Value w16883(const Call& c) { Globals& G = *now_; (void)c;   const Value g_91145 = c.fn->held_()[0]; const Value t0_91147 = c.fn->held_()[1]; const Value t1_91148 = c.fn->held_()[2]; const double x_91144 = num(c.fn->held_()[3]); const Value P14_91143 = c.fn->held_()[4]; const Value h4_91146 = c.fn->held_()[5];  Value t_91149 = c[0]; 
Value m3_91150 = ({ const Value t235577 = g_91145; ({ const Value t235578[] = {t_91149}; invoke(t235577, NM(6), SITE(153284), t235578, uint32_t(1)); }); }); Value run9_91151 = ({ const Value t235579[] = {t_91149, add(t0_91147, Value(5.9)), add(t0_91147, Value(10.0))}; call(G.on5_4517, undefined, t235579, uint32_t(3)); }); Value a2_91152 = (less(t_91149, t0_91147, 0) ? (truthy(m3_91150) ? add(get(m3_91150, NM(0), SITE(153285)), Value(0.86)) : Value((-99.0))) : Value((less(t_91149, t1_91148, 0) ? (Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153286)), Value(0.42)))) + 0.86) : (truthy(m3_91150) ? (num(get(m3_91150, NM(0), SITE(153287))) - 0.86) : (-99.0)))));
return made(SHAPE(2359), {({ const Value t235580 = h4_91146; ({ const Value t235581[] = {t_91149}; invoke(t235580, NM(6), SITE(153288), t235581, uint32_t(1)); }); }), listed({m3_91150}), made(SHAPE(179), {run9_91151}), (less(a2_91152, Value((-90.0)), 1) ? listed({Value(function(w16884, "", 1, {a2_91152, t_91149, run9_91151, t1_91148}, 2))}) : Value(array()))});
}
// state 147119
Value w16974(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// function 147167
Value w16979(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91388 = c[0]; 
return ({ const Value t236341[] = {p2_91388, Value(0.8)}; call(G.shadesOn_4571, undefined, t236341, uint32_t(2)); });
}
// ghost 147427
Value w17033(const Call& c) { (void)c;     Value d_91534 = c[0]; Value G14_91535 = c[1]; Value t236672 = c[2]; if (t236672.undef()) t236672 = Value(0.0); Value pitch_91536 = t236672; Value t236673 = c[3]; if (t236673.undef()) t236673 = Value(0.0); Value dx_91537 = t236673; Value t236674 = c[4]; if (t236674.undef()) t236674 = Value(0.0); Value j_91538 = t236674; Value t236675 = c[5]; if (t236675.undef()) t236675 = Value(object()); Value o_91539 = t236675; 
return Value(function(w17034, "", 1, {d_91534, o_91539, dx_91537, G14_91535, pitch_91536, j_91538}, 2));
}
// at 148958
Value w17144(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91839 = c.fn->held_()[0]; const Value t0_91840 = c.fn->held_()[1];  Value t_91841 = c[0]; 
return made(SHAPE(2395), {({ const Value t237213 = w_91839; ({ const Value t237214[] = {t_91841}; invoke(t237213, NM(6), SITE(154339), t237214, uint32_t(1)); }); }), made(SHAPE(880), {Value(({ double t237218 = ({ Value t237217 = ({ const Value t237215[] = {t_91841, Value(0.0), Value(0.6)}; call(G.S23_4649, undefined, t237215, uint32_t(3)); }); (num(t237217) * (1.0 - num(({ const Value t237216[] = {t_91841, Value((num(get(w_91839, NM(93), SITE(154340))) - 1.2)), Value((num(get(w_91839, NM(93), SITE(154341))) - 0.5))}; call(G.S23_4649, undefined, t237216, uint32_t(3)); })))); }); (t237218 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_91841) - num(t0_91840)) - 2.7)) * 6.0))))); }))})});
}
// function 149090
Value w17184(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91958 = c[0]; 
const Value t237556 = c2_91958; needObject(t237556); Value P14_91959 = get(t237556, NM(601), SITE(154595)); Value G14_91960 = get(t237556, NM(398), SITE(154596)); double d_91961 = (truthy(get(G14_91960, NM(525), SITE(154597))) ? (-1.0) : 1.0); double x_91962 = (truthy(get(G14_91960, NM(525), SITE(154601))) ? (num(get(G14_91960, NM(1805), SITE(154598))) - 0.55) : ({ double t237557 = (num(get(G14_91960, NM(507), SITE(154599))) - 0.15); Jmin(t237557, num(add(get(G14_91960, NM(1805), SITE(154600)), Value(0.62)))); })); Value w_91963 = ({ const Value t237558[] = {TX(2707), get(P14_91959, NM(420), SITE(154602))}; construct(G.Way2_4405, t237558, uint32_t(2)); });
(void)({ const Value t237561 = ({ const Value t237559 = w_91963; ({ const Value t237560[] = {Value(x_91962)}; invoke(t237559, NM(886), SITE(154603), t237560, uint32_t(1)); }); }); ({ const Value t237562[] = {Value((-d_91961))}; invoke(t237561, NM(613), SITE(154604), t237562, uint32_t(1)); }); });
Value t0_91964 = get(w_91963, NM(93), SITE(154605));
(void)({ const Value t237569 = ({ const Value t237567 = ({ const Value t237565 = ({ const Value t237563 = w_91963; ({ const Value t237564[] = {TX(4075), Value(4.0), made(SHAPE(95), {TX(4244), TX(3782)})}; invoke(t237563, NM(890), SITE(154606), t237564, uint32_t(3)); }); }); ({ const Value t237566[] = {TX(48), Value(1.6)}; invoke(t237565, NM(890), SITE(154607), t237566, uint32_t(2)); }); }); ({ const Value t237568[] = {get(P14_91959, NM(420), SITE(154608))}; invoke(t237567, NM(886), SITE(154609), t237568, uint32_t(1)); }); }); invoke(t237569, NM(82), SITE(154610), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91963, NM(93), SITE(154611)), listed({listed({add(t0_91964, Value(3.0)), TX(2707), TX(15057)})}), Value(array()), Value(function(w17185, "at", 1, {w_91963, Value(x_91962), Value(d_91961), G14_91960, t0_91964}, 2))});
}
// function 149169
Value w17205(const Call& c) { (void)c;     Value q2_92028 = c[0]; Value n3_92029 = c[1]; 
return Value((Jmod(num(n3_92029), 3.0) < 2.0));
}
// db4 149523
Value w17259(const Call& c) { (void)c;     Value v_92138 = c[0]; 
return Value(Jpow(10.0, (num(v_92138) / 20.0)));
}
// layer 150312
Value f17369(Value n3_92462, Value a2_92441, Value live3_92451, Value run9_92430, bool marta_92440, Value c2_92452) { 
if (!truthy(get(a2_92441, NM(2108), SITE(156437)))) {
{
for (Keys t239477(live3_92451); t239477.next();) { Value id_92463 = t239477.now();
if ((equal(element(element(live3_92451, id_92463), 0.0), n3_92462) && !truthy(({ const Value t239479 = ({ const Value t239478 = run9_92430; !truthy(t239478) ? t239478 : Value(marta_92440); }); !truthy(t239479) ? t239479 : Value(equal(id_92463, TX(15100))); })))) {
(void)({ const Value t239480 = element(live3_92451, id_92463); const Value t239481 = element(t239480, Value(1.0)); ({ const Value t239482[] = {c2_92452}; call(t239481, t239480, t239482, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 150537
Value w17407(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p3_92598 = c[0]; 
return ({ const Value t239716[] = {p3_92598, made(SHAPE(2436), {t_92580, Value((Jmod(num(t_92580), 9.0) > 7.0)), Value(0.3)})}; call(G.dog2_3758, undefined, t239716, uint32_t(2)); });
}
// function 150848
Value w17472(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_92745 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_92746 = c[0]; 
(void)({ const Value t240146 = p2_92746; ({ const Value t240147[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t240148 = listed({TX(3851), TX(2398), TX(3852), TX(3561)}); element(t240148, n3_92745->v); }), G.INK15_4707, Value(0.01)}; invoke(t240146, NM(97), SITE(157107), t240147, uint32_t(7)); }); });
(void)({ const Value t240149 = p2_92746; ({ const Value t240150[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(3828), Value(0.0)}; invoke(t240149, NM(97), SITE(157108), t240150, uint32_t(6)); }); });
return undefined;
}
// leads 150963
Value w17498(const Call& c) { (void)c;     Value who4_92808 = c[0]; Value G14_92809 = c[1]; Value t_92810 = c[2]; Value dx_92811 = c[3]; 
return made(SHAPE(2449), {who4_92808, add(Value((num(get(get(G14_92809, NM(330), SITE(157185)), NM(0), SITE(157186))) - 0.25)), dx_92811), Value(1.0), TX(48), t_92810, Value(1.0), Value(1.0), Value((num(dx_92811) / 0.42)), made(SHAPE(566), {listed({Value(0.4), Value(((-0.12) + (equal(get(G14_92809, NM(9), SITE(157187)), TX(1209)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G14_92809, NM(9), SITE(157188)), TX(1209)) ? 0.0 : (-0.3))))}), Value((equal(get(G14_92809, NM(9), SITE(157189)), TX(1209)) ? 0.12 : 0.6))})});
}
// all 152136
Value w17658(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93389 = c[0]; 
return Value((num(({ Value t241706 = ({ const Value t241702 = G.bank5_4808; ({ const Value t241703[] = {c2_93389, Value(0.0)}; invoke(t241702, NM(353), SITE(158060), t241703, uint32_t(2)); }); }); add(t241706, ({ const Value t241704 = G.bank5_4808; ({ const Value t241705[] = {c2_93389, Value(3.0)}; invoke(t241704, NM(353), SITE(158061), t241705, uint32_t(2)); }); })); })) / 2.0));
}
// function 152141
Value w17661(const Call& c) { Globals& G = *now_; (void)c;   const Value w_93392 = c.fn->held_()[0];  Value p3_93399 = c[0]; 
return ({ const Value t241722[] = {p3_93399, made(SHAPE(2467), {get(w_93392, NM(967), SITE(158081)), Value(({ double t241724 = ({ Value t241723 = get(w_93392, NM(76), SITE(158082)); (num(t241723) - num(get(w_93392, NM(88), SITE(158083)))); }); (t241724 / num(get(G.TRUCK2_4806, NM(97), SITE(158084)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_4807, undefined, t241722, uint32_t(2)); });
}
// mug 152945
Value w17743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242909 = self; needObject(t242909); Value x_93804 = get(t242909, NM(0), SITE(159203)); Value L2_93805 = get(t242909, NM(190), SITE(159204)); Value low9_93806 = get(t242909, NM(423), SITE(159205)); Value w_93807 = get(t242909, NM(32), SITE(159206)); Value T4_93808 = get(t242909, NM(798), SITE(159207)); double X_93809 = (truthy(low9_93806) ? (num(w_93807) * 0.955) : (num(w_93807) * 0.125)); Value Y_93810 = ({ Value t242910 = get(L2_93805, NM(798), SITE(159208)); add(t242910, Value((truthy(low9_93806) ? 26.0 : 34.0))); }); double k_93811 = (num(get(L2_93805, NM(107), SITE(159209))) * 0.92); Value p_93812 = ({ const Value t242911[] = {x_93804, Value(k_93811)}; construct(G.Pen5_4812, t242911, uint32_t(2)); }); double H5_93813 = (truthy(low9_93806) ? 1.0 : (-1.0));
(void)({ Value t242912 = add(Y_93810, Value(2.0)); f1825(x_93804, Value((X_93809 + 5.0)), t242912, Value((0.075 * k_93811)), Value((0.03 * k_93811)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t242913 = p_93812; ({ const Value t242914[] = {Value(X_93809), Y_93810, Value(function(w17744, "", 1, {low9_93806, Value(H5_93813)}, 2))}; invoke(t242913, NM(6), SITE(159210), t242914, uint32_t(3)); }); });
{ double n3_93816 = 0.0;
for (; (n3_93816 < 5.0); (n3_93816 = (n3_93816 + 1.0))) {
{
Value u_93817 = f45(T4_93808, 0.16, n3_93816, Value(5.0), undefined);
(void)({ double t242919 = ({ double t242917 = (X_93809 + (4.0 * std::sin(({ double t242916 = (num(u_93817) * 5.0); (t242916 + n3_93816); })))); (t242917 + (3.0 * num(u_93817))); }); double t242920 = ({ double t242918 = (num(Y_93810) - (0.1 * k_93811)); (t242918 - (num(u_93817) * 34.0)); }); double t242921 = (3.0 + (8.0 * num(u_93817))); Value t242922 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t242923 = (0.15 * std::sin((num(u_93817) * M_PI))); f52(x_93804, Value(t242919), Value(t242920), t242921, t242922, Value(t242923), Value(n3_93816)); });
}
} }
return undefined;
}
// draw 153900
Value w17888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(160075)))) {
(void)({ const Value t244233 = self; invoke(t244233, NM(3750), SITE(160076), nullptr, uint32_t(0)); });
}
const Value t244234 = self; needObject(t244234); Value x_94357 = get(t244234, NM(0), SITE(160077)); Value k_94358 = get(t244234, NM(107), SITE(160078)); Value P14_94359 = get(t244234, NM(601), SITE(160079)); Value t_94360 = get(t244234, NM(93), SITE(160080)); Value p_94361 = ({ const Value t244235[] = {x_94357, k_94358}; construct(G.Pen7_4862, t244235, uint32_t(2)); }); Value live3_94362 = get(self, NM(891), SITE(160081)); Value arm3_94363 = (truthy(live3_94362) ? ({ const Value t244236 = self; invoke(t244236, NM(967), SITE(160082), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t244237 = true; set(p_94361, NM(801), Value(t244237), SITE(160083)); t244237; });
(void)({ const Value t244238 = x_94357; ({ const Value t244239[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t244238, NM(1008), SITE(160084), t244239, uint32_t(6)); }); });
(void)({ const Value t244240 = TX(98); set(x_94357, NM(273), t244240, SITE(160085)); t244240; });
(void)({ const Value t244241 = self; ({ const Value t244242[] = {x_94357}; invoke(t244241, NM(1747), SITE(160086), t244242, uint32_t(1)); }); });
(void)({ const Value t244243 = x_94357; ({ const Value t244244[] = {get(self, NM(799), SITE(160087)), Value(0.0), Value(0.0)}; invoke(t244243, NM(152), SITE(160088), t244244, uint32_t(3)); }); });
(void)({ const Value t244245 = p_94361; ({ const Value t244246[] = {Value(0.0), get(self, NM(598), SITE(160089)), Value(function(w17889, "", 1, {P14_94359, live3_94362, t_94360, arm3_94363, self}, 2))}; invoke(t244245, NM(6), SITE(160090), t244246, uint32_t(3)); }); });
(void)({ const Value t244247 = TX(1722); set(x_94357, NM(273), t244247, SITE(160091)); t244247; });
(void)({ const Value t244248 = x_94357; ({ const Value t244249[] = {get(self, NM(233), SITE(160092)), Value(0.0), Value(0.0)}; invoke(t244248, NM(152), SITE(160093), t244249, uint32_t(3)); }); });
(void)({ const Value t244250 = TX(98); set(x_94357, NM(273), t244250, SITE(160094)); t244250; });
return undefined;
}
// live 154492
Value w17980(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94680 = c.fn->held_()[0]; const double a2_94684 = num(c.fn->held_()[1]); const Value b_94685 = c.fn->held_()[2]; const Value la_94681 = c.fn->held_()[3];  Value p_94691 = c[0]; Value t_94692 = c[1]; 
(void)({ const Value t244998[] = {p_94691, get(q2_94680, NM(815), SITE(160414)), Value(a2_94684)}; call(G.auto_4900, undefined, t244998, uint32_t(3)); });
(void)({ const Value t244999[] = {p_94691, get(q2_94680, NM(3004), SITE(160415)), b_94685}; call(G.auto_4900, undefined, t244999, uint32_t(3)); });
double u_94693 = (less(t_94692, Value(3.2), 0) ? (-1.0) : (less(t_94692, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_94692, Value(1.8), 0)) {
(void)({ const Value t245000[] = {p_94691, t_94692, get(q2_94680, NM(1), SITE(160416)), listed({listed({Value(0.0), add(la_94681, Value(2.9))}), listed({Value(1.8), add(la_94681, Value(1.7))})})}; call(G.walk3_4897, undefined, t245000, uint32_t(4)); });
} else {
(void)({ const Value t245001[] = {p_94691, add(la_94681, Value(1.7)), get(q2_94680, NM(1), SITE(160417)), ({ Obj* t245002 = object(4); t245002->put(NM(93), t_94692); t245002->put(NM(85), Value(u_94693)); t245002->put(NM(84), (less(t_94692, Value(4.6), 0) ? TX(743) : TX(452))); copyInto(t245002, (less(t_94692, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(842), {listed({({ const Value t245003[] = {Value(0.1), Value(0.52), ({ const Value t245004[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245004, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245003, uint32_t(3)); }), ({ const Value t245005[] = {Value((-0.4)), Value((-0.02)), ({ const Value t245006[] = {t_94692, Value(4.6), Value(5.0)}; call(G.st3_4843, undefined, t245006, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245005, uint32_t(3)); })})})}) : Value(0.0))); Value{t245002}; })}; call(G.man2_4896, undefined, t245001, uint32_t(4)); });
}
return undefined;
}
// box 154792
Value w18025(const Call& c) { (void)c;     Value q2_94813 = c[0]; 
return made(SHAPE(2501), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(450), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3647), Value((-10.0)), Value(0.2)})}), Value(function(w18026, "back", 3, {}, 2)), Value(function(w18030, "live", 2, {}, 2))});
}
// function 154859
Value w18040(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94845 = c[0]; 
(void)({ const Value t245455 = p2_94845; ({ const Value t245456[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t245455, NM(281), SITE(160593), t245456, uint32_t(3)); }); });
(void)({ const Value t245457 = p2_94845; ({ const Value t245458[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(2429)}; invoke(t245457, NM(571), SITE(160594), t245458, uint32_t(2)); }); });
(void)({ const Value t245459 = p2_94845; ({ const Value t245460[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(3754), G.INK21_4886, Value(0.02)}; invoke(t245459, NM(97), SITE(160595), t245460, uint32_t(7)); }); });
(void)({ const Value t245461 = p2_94845; ({ const Value t245462[] = {Value(0.12), Value(0.1), Value(0.05), TX(3561)}; invoke(t245461, NM(80), SITE(160596), t245462, uint32_t(4)); }); });
(void)({ const Value t245463 = p2_94845; ({ const Value t245464[] = {Value(0.26), Value(0.08), Value(0.03), TX(2404)}; invoke(t245463, NM(80), SITE(160597), t245464, uint32_t(4)); }); });
(void)({ const Value t245465 = p2_94845; ({ const Value t245466[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(2428), Value(0.025)}; invoke(t245465, NM(156), SITE(160598), t245466, uint32_t(3)); }); });
(void)({ const Value t245467 = p2_94845; ({ const Value t245468[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3561)}; invoke(t245467, NM(97), SITE(160599), t245468, uint32_t(5)); }); });
return undefined;
}
// back 154950
Value w18054(const Call& c) { Globals& G = *now_; (void)c;     Value p_94875 = c[0]; Value w_94876 = c[1]; Value h4_94877 = c[2]; 
(void)({ const Value t245576[] = {p_94875, Value((-0.1)), add(w_94876, Value(0.2)), h4_94877, TX(15796), TX(15797), Value(0.11), Value(0.34)}; call(G.block5_4908, undefined, t245576, uint32_t(8)); });
(void)({ const Value t245577 = p_94875; ({ const Value t245578[] = {Value((-0.1)), Value(0.0), add(w_94876, Value(0.2)), Value(0.42), TX(14968), Value(0.0)}; invoke(t245577, NM(97), SITE(160637), t245578, uint32_t(6)); }); });
for (Walk t245579(listed({Value(2.3), Value(4.6), Value(6.9)})); t245579.next();) { Value a2_94878 = t245579.now();
{
(void)({ const Value t245580 = p_94875; ({ const Value t245581[] = {Value((num(a2_94878) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(3828)}; invoke(t245580, NM(97), SITE(160638), t245581, uint32_t(5)); }); });
{ double i_94879 = 0.0;
for (; (i_94879 < 3.0); (i_94879 = (i_94879 + 1.0))) {
(void)({ const Value t245583 = p_94875; ({ const Value t245584[] = {add(a2_94878, Value((i_94879 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t245585 = p_94875; ({ const Value t245586[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(15798)}), listed({Value(1.0), TX(2491)})}; invoke(t245585, NM(192), SITE(160639), t245586, uint32_t(6)); }); }), G.INK21_4886}; invoke(t245583, NM(97), SITE(160640), t245584, uint32_t(6)); }); });
} }
{ Box* i_94880 = box(Value(0.0));
for (bool t245587 = false;; t245587 = true) { if (t245587) { i_94880 = box(i_94880->v); (i_94880->v = Value((num(i_94880->v) + 1.0)));
 } if (!less(i_94880->v, Value(4.0), 0)) break;
(void)({ const Value t245588 = p_94875; ({ const Value t245589[] = {({ Value t245590 = add(a2_94878, Value(0.14)); add(t245590, Value((num(i_94880->v) * 0.42))); }), Value(1.36), Value(function(w18055, "", 1, {Value(reinterpret_cast<uint64_t>(i_94880), 0), a2_94878}, 2))}; invoke(t245588, NM(404), SITE(160641), t245589, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245591 = p_94875; ({ const Value t245592[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(15799), G.INK21_4886}; invoke(t245591, NM(97), SITE(160642), t245592, uint32_t(6)); }); });
(void)({ const Value t245593 = p_94875; ({ const Value t245594[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245593, NM(97), SITE(160643), t245594, uint32_t(6)); }); });
(void)({ const Value t245595 = p_94875; ({ const Value t245596[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(15800), G.INK21_4886}; invoke(t245595, NM(97), SITE(160644), t245596, uint32_t(6)); }); });
(void)({ const Value t245597 = p_94875; ({ const Value t245598[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_4886, Value(0.02)}; invoke(t245597, NM(156), SITE(160645), t245598, uint32_t(3)); }); });
(void)({ const Value t245599[] = {p_94875, w_94876, TX(15801), Value(0.3)}; call(G.tarmac2_4907, undefined, t245599, uint32_t(4)); });
(void)({ const Value t245600 = p_94875; ({ const Value t245601[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(15802), Value(0.04)}; invoke(t245600, NM(146), SITE(160646), t245601, uint32_t(7)); }); });
return undefined;
}
// function 154986
Value w18059(const Call& c) { (void)c;     Value p2_94900 = c[0]; 
(void)({ const Value t245640 = p2_94900; ({ const Value t245641[] = {Value(0.1), Value(0.7), Value(0.5)}; invoke(t245640, NM(281), SITE(160651), t245641, uint32_t(3)); }); });
for (Walk t245642(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t245642.next();) { Value a2_94901 = t245642.now();
(void)({ const Value t245643 = p2_94900; ({ const Value t245644[] = {Value((num(a2_94901) - 0.05)), Value(0.0), Value(0.12), Value(0.09), TX(15815)}; invoke(t245643, NM(97), SITE(160652), t245644, uint32_t(5)); }); });
}
(void)({ const Value t245645 = p2_94900; ({ const Value t245646[] = {Value((-0.58)), Value(0.09), Value(1.2), Value(0.04), TX(14947)}; invoke(t245645, NM(97), SITE(160653), t245646, uint32_t(5)); }); });
(void)({ const Value t245647 = p2_94900; ({ const Value t245648[] = {Value(0.0), Value(0.13), Value(function(w18060, "", 1, {}, 2)), Value(0.0), Value(1.5)}; invoke(t245647, NM(404), SITE(160654), t245648, uint32_t(5)); }); });
return undefined;
}
// count 155270
Value w18110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246019 = get(self, NM(204), SITE(160805)); ({ const bool t246018 = !truthy(get(self, NM(891), SITE(160804))); set(t246019, NM(2250), Value(t246018), SITE(160806)); t246018; }); });
return undefined;
}
// hold 155279
Value w18112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t246026 = ({ const Value t246024 = ({ const Value t246023 = get(self, NM(755), SITE(160812)); !truthy(t246023) ? t246023 : get(get(self, NM(204), SITE(160813)), NM(1746), SITE(160814)); }); !truthy(t246024) ? t246024 : get(get(self, NM(99), SITE(160815)), NM(3272), SITE(160816)); }); !truthy(t246026) ? t246026 : Value((!truthy(get(self, NM(799), SITE(160817))) || ({ Value t246025 = get(self, NM(32), SITE(160818)); !equal(t246025, get(get(self, NM(99), SITE(160819)), NM(3272), SITE(160820))); }))); }))) {
{
(void)({ const Value t246027 = get(get(self, NM(99), SITE(160821)), NM(3272), SITE(160822)); set(self, NM(32), t246027, SITE(160823)); t246027; });
(void)({ const Value t246028 = global(NM(1081), SITE(160824)); set(self, NM(2306), t246028, SITE(160825)); t246028; });
(void)({ const Value t246029 = null; set(self, NM(799), t246029, SITE(160826)); t246029; });
(void)({ const Value t246030 = self; invoke(t246030, NM(271), SITE(160827), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 155319
Value w18121(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_95061 = c[0]; 
Value a2_95062 = ({ const Value t246100 = self; invoke(t246100, NM(967), SITE(160922), nullptr, uint32_t(0)); });
if (truthy(a2_95062)) {
(void)({ const Value t246101 = self; ({ const Value t246102[] = {p2_95061, a2_95062}; invoke(t246101, NM(174), SITE(160923), t246102, uint32_t(2)); }); });
}
return undefined;
}
// function 155952
Value w18291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95397 = c[0]; 
return ({ const Value t247342 = self; ({ const Value t247343[] = {g_95397}; invoke(t247342, NM(204), SITE(162243), t247343, uint32_t(1)); }); });
}
// function 157172
Value w18442(const Call& c) { Globals& G = *now_; (void)c;     Value k_95551 = c[0]; 
return ({ const Value t248216 = ({ const Value t248213 = ({ const bool t248210 = !equal(get(G.S36_4966, NM(288), SITE(163065)), TX(2058)); t248210 ? Value(t248210) : get(G.flat8_5081, NM(2223), SITE(163066)); }); truthy(t248213) ? t248213 : ({ const Value t248211 = get(G.body2_4940, NM(43), SITE(163067)); ({ const Value t248212[] = {TX(4360)}; invoke(t248211, NM(2207), SITE(163068), t248212, uint32_t(1)); }); }); }); truthy(t248216) ? t248216 : Value(!truthy(({ const Value t248214 = listed({TX(4662), TX(2568), TX(4686), TX(795)}); ({ const Value t248215[] = {k_95551}; invoke(t248214, NM(241), SITE(163069), t248215, uint32_t(1)); }); }))); });
}
// rules 157237
Value w18466(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_95581 = ({ const Value t248321[] = {get(G.S36_4966, NM(395), SITE(163176)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.changed_3520, undefined, t248321, uint32_t(2)); }); Value fr_95582 = get(({ Value t248322 = G.LEVELS3_3519; element(t248322, get(G.S36_4966, NM(395), SITE(163177))); }), NM(445), SITE(163178));
return glue({TX(16301), (truthy(get(G.S36_4966, NM(2158), SITE(163179))) ? TX(4628) : TX(26)), TX(13420), ({ const Value t248323[] = {get(G.S36_4966, NM(395), SITE(163180)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248323, uint32_t(2)); }), TX(2582), (truthy(lengthOf(m3_95581, SITE(163181))) ? TX(16302) : TX(16303)), TX(4446), ({ const Value t248326 = ({ const Value t248324 = G.GROUPS_3517; ({ const Value t248325[] = {Value(function(w18467, "", 1, {fr_95582, m3_95581}, 2))}; invoke(t248324, NM(41), SITE(163182), t248325, uint32_t(1)); }); }); ({ const Value t248327[] = {TX(26)}; invoke(t248326, NM(42), SITE(163183), t248327, uint32_t(1)); }); })});
}
// function 157264
Value w18482(const Call& c) { Globals& G = *now_; (void)c;     Value k_95607 = c[0]; 
return ({ const Value t248458[] = {add(TX(16429), k_95607), (equal(k_95607, TX(1092)) ? TX(16430) : TX(16431)), listed({listed({Value(0.0), TX(16277)}), listed({Value((truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16278)})}), Value((truthy(({ const Value t248459[] = {k_95607}; call(G.lively_74, undefined, t248459, uint32_t(1)); })) ? (truthy(call(G.calmer_73, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_95607, TX(1092)) ? TX(16432) : TX(16433))}; call(G.ask_5098, undefined, t248458, uint32_t(5)); });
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
return ({ const Value t248940 = ({ const Value t248939 = get(G.pad_5152, NM(171), SITE(163754)); !truthy(t248939) ? t248939 : ({ const Value t248937 = G.pad_5152; ({ const Value t248938[] = {get(get(G.pad_5152, NM(41), SITE(163755)), NM(414), SITE(163756))}; invoke(t248937, NM(18), SITE(163757), t248938, uint32_t(1)); }); }); }); truthy(t248940) ? t248940 : TX(4587); });
}
// controls 157787
Value w18582(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2566), {get(get(G.S36_4966, NM(2222), SITE(163777)), NM(37), SITE(163778)), get(get(G.S36_4966, NM(2222), SITE(163779)), NM(173), SITE(163780)), ({ const Value t248970 = get(G.S36_4966, NM(2229), SITE(163781)); truthy(t248970) ? t248970 : Value(Jmax(1.0, num(get(get(G.S36_4966, NM(2184), SITE(163782)), NM(204), SITE(163783))))); }), (truthy(get(G.pad_5152, NM(171), SITE(163798))) ? made(SHAPE(2567), {({ const Value t248971 = G.pad_5152; ({ const Value t248972[] = {get(get(G.pad_5152, NM(41), SITE(163784)), NM(1803), SITE(163785))}; invoke(t248971, NM(18), SITE(163786), t248972, uint32_t(1)); }); }), ({ const Value t248973 = G.pad_5152; ({ const Value t248974[] = {get(get(G.pad_5152, NM(41), SITE(163787)), NM(510), SITE(163788))}; invoke(t248973, NM(18), SITE(163789), t248974, uint32_t(1)); }); }), ({ const Value t248975 = G.pad_5152; ({ const Value t248976[] = {get(get(G.pad_5152, NM(41), SITE(163790)), NM(1751), SITE(163791))}; invoke(t248975, NM(18), SITE(163792), t248976, uint32_t(1)); }); }), ({ const Value t248977 = G.pad_5152; ({ const Value t248978[] = {get(get(G.pad_5152, NM(41), SITE(163793)), NM(603), SITE(163794))}; invoke(t248977, NM(18), SITE(163795), t248978, uint32_t(1)); }); })}) : (truthy(get(({ const Value t248979[] = {TX(16554)}; call(global(NM(3741), SITE(163796)), undefined, t248979, uint32_t(1)); }), NM(2223), SITE(163797))) ? made(SHAPE(2567), {TX(16537), TX(7118), TX(2409), TX(6215)}) : null))});
}
// page 158006
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value d_95752 = c[0]; 
if (!truthy(get(G.S36_4966, NM(2198), SITE(163955)))) {
return undefined;
}
if (truthy(({ const Value t249208 = G.sheet8_5089; !truthy(t249208) ? t249208 : Value(!equal(G.sheet8_5089, TX(4433))); }))) {
{
Value k_95753 = ({ const Value t249209 = call(G.pages_5125, undefined, nullptr, uint32_t(0)); ({ const Value t249210[] = {Value(function(w18661, "", 1, {}, 2))}; invoke(t249209, NM(41), SITE(163956), t249210, uint32_t(1)); }); });
(void)f5406(element(k_95753, ({ Value t249214 = ({ Value t249213 = add(({ const Value t249211 = k_95753; ({ const Value t249212[] = {G.sheet8_5089}; invoke(t249211, NM(328), SITE(163957), t249212, uint32_t(1)); }); }), d_95752); add(t249213, lengthOf(k_95753, SITE(163958))); }); Jmod(num(t249214), num(lengthOf(k_95753, SITE(163959)))); })), Value(true));
(void)({ const Value t249215[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249215, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5089)) {
{
Value v_95755 = ({ const Value t249219 = ({ Arr* t249216 = array(1); spread(t249216, ({ const Value t249217 = global(NM(30), SITE(163960)); ({ const Value t249218[] = {TX(16637)}; invoke(t249217, NM(2234), SITE(163961), t249218, uint32_t(1)); }); })); Value{t249216}; }); ({ const Value t249220[] = {Value(function(w18662, "", 1, {}, 2))}; invoke(t249219, NM(41), SITE(163962), t249220, uint32_t(1)); }); });
(void)f5414(element(v_95755, ({ Value t249224 = ({ Value t249223 = add(({ const Value t249221 = v_95755; ({ const Value t249222[] = {(truthy(get(G.S36_4966, NM(2158), SITE(163964))) ? TX(4414) : get(G.S36_4966, NM(288), SITE(163963)))}; invoke(t249221, NM(328), SITE(163965), t249222, uint32_t(1)); }); }), d_95752); add(t249223, lengthOf(v_95755, SITE(163966))); }); Jmod(num(t249224), num(lengthOf(v_95755, SITE(163967)))); })));
(void)({ const Value t249225[] = {null}; call(G.point_5143, undefined, t249225, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f27, "townfolk.js:33 at11"},
{(const void*)f63, "shadows.js:28 h4"},
{(const void*)f133, "form.js:58 onto"},
{(const void*)w248, "road.js:10 function"},
{(const void*)f260, "road.js:71 level_"},
{(const void*)w289, "road.js:138 function"},
{(const void*)w384, "road.js:208 function"},
{(const void*)f386, "road.js:209 ahead2"}, {(const void*)w386, "road.js:209 ahead2"},
{(const void*)f427, "roadcars.js:91 drawVehicle"},
{(const void*)f455, "massif.js:22 X"},
{(const void*)w566, "figure.js:199 spraygun"},
{(const void*)w664, "wildkin.js:100 function"},
{(const void*)w779, "restplace.js:36 function"},
{(const void*)w795, "restplace.js:45 function"},
{(const void*)w880, "stationlocal.js:80 function"},
{(const void*)w915, "stationlocal.js:109 function"},
{(const void*)g998, "stationlocal.js:158 function"}, {(const void*)w998, "stationlocal.js:158 function"},
{(const void*)g1005, "stationlocal.js:160 function"}, {(const void*)w1005, "stationlocal.js:160 function"},
{(const void*)w1160, "stationwild.js:64 function"},
{(const void*)g1258, "stationmoonrest.js:22 function"}, {(const void*)w1258, "stationmoonrest.js:22 function"},
{(const void*)g1303, "stationplays.js:25 chat"}, {(const void*)w1303, "stationplays.js:25 chat"},
{(const void*)w1305, "stationplays.js:33 function"},
{(const void*)w1346, "stationmoon.js:25 function"},
{(const void*)w1348, "stationmoon.js:25 function"},
{(const void*)w1409, "stationway.js:58 function"},
{(const void*)f1501, "carart.js:1192 at11"},
{(const void*)f1502, "carart.js:1193 cut3"},
{(const void*)w1516, "carart.js:1233 function"},
{(const void*)f1647, "roadcut.js:48 lay2"},
{(const void*)f1859, "lightview.js:9 mist"},
{(const void*)f1891, "roadview.js:306 glowOver"},
{(const void*)f2006, "roadview.js:503 jag"},
{(const void*)w2047, "roadview.js:593 function"},
{(const void*)w2076, "roadview.js:644 function"},
{(const void*)f2087, "roadview.js:677 skip"},
{(const void*)f2104, "roadview.js:159 unlit2"},
{(const void*)w2177, "roadview.js:524 function"},
{(const void*)f2292, "nevadaview.js:139 googie"},
{(const void*)w2308, "nevadaview.js:323 function"},
{(const void*)f2344, "nevadaland.js:104 r"},
{(const void*)w2364, "nevadaland.js:136 function"},
{(const void*)f2401, "nevadacanyon.js:51 r"},
{(const void*)f2407, "nevadalittles.js:192 ride3"},
{(const void*)w2482, "africaview.js:91 function"},
{(const void*)f2650, "asiaplaces.js:71 r"},
{(const void*)f2873, "moonstamp.js:36 stamp"},
{(const void*)f2877, "moontown.js:138 id"},
{(const void*)f2902, "mooncity.js:39 columns"},
{(const void*)w3089, "moonsky.js:16 function"},
{(const void*)f3137, "moonlockview.js:95 at11"},
{(const void*)f3190, "dreamview.js:54 trail2"}, {(const void*)w3190, "dreamview.js:54 trail2"},
{(const void*)f3203, "dreamview.js:96 W6"},
{(const void*)f3270, "japantokyo.js:44 planned"},
{(const void*)f3285, "japantokyo.js:75 slimtower"},
{(const void*)w3316, "japantokyo.js:137 function"},
{(const void*)f3371, "japantokyo.js:218 H5"},
{(const void*)w3386, "japantowns.js:16 function"},
{(const void*)f3390, "japantowns.js:22 gate2"},
{(const void*)f3409, "japansights.js:18 store3"},
{(const void*)w3468, "japanroad.js:17 function"},
{(const void*)f3575, "form3.js:44 depth"},
{(const void*)f3633, "form3.js:104 fan3"},
{(const void*)f3676, "form3.js:156 deep4"},
{(const void*)f3704, "houses.js:21 at11"},
{(const void*)f3728, "houses.js:43 T4"},
{(const void*)f3780, "meet.js:16 col"},
{(const void*)w4008, "solid.js:115 function"},
{(const void*)w4057, "traffic.js:156 function"},
{(const void*)f4085, "traffic.js:590 S37"},
{(const void*)w4176, "crash.js:130 function"},
{(const void*)w4208, "garage.js:14 function"},
{(const void*)w4321, "builder.js:40 engine"},
{(const void*)w4374, "career.js:74 function"},
{(const void*)w4433, "career.js:383 function"},
{(const void*)w4527, "career.js:772 function"},
{(const void*)w4548, "career.js:816 south"},
{(const void*)w4705, "shopunder.js:19 function"},
{(const void*)f4749, "shopollie.js:64 hang"},
{(const void*)w4756, "shopollie.js:67 function"},
{(const void*)f4772, "shopollie.js:89 dim6"},
{(const void*)w4977, "shopshed.js:164 view"},
{(const void*)w4979, "shopshed.js:165 function"},
{(const void*)f4982, "shopshed.js:169 found"},
{(const void*)w5017, "shopshed.js:219 function"},
{(const void*)w5136, "shopacts.js:18 function"},
{(const void*)w5188, "shopacts.js:84 function"},
{(const void*)w5202, "shopacts.js:103 at"},
{(const void*)w5238, "shoplines.js:39 function"},
{(const void*)w5293, "shopdeal.js:112 function"},
{(const void*)f5367, "main.js:62 loadCar"},
{(const void*)w5369, "main.js:68 function"},
{(const void*)w5410, "main.js:372 function"},
{(const void*)w5483, "report.js:41 function"},
{(const void*)w5494, "beat.js:6 at"},
{(const void*)w5640, "draw.js:160 function"},
{(const void*)w5668, "draw.js:213 Y"},
{(const void*)w5817, "dials2.js:323 max"},
{(const void*)w6027, "dials.js:339 back"},
{(const void*)w6052, "dials.js:367 live"},
{(const void*)w6055, "dials.js:371 back"},
{(const void*)w6088, "dials.js:404 pos"},
{(const void*)w6200, "water.js:51 make"},
{(const void*)f6264, "germanyview.js:92 h4"},
{(const void*)w6277, "germanchurches.js:6 tri"},
{(const void*)w6280, "germanchurches.js:7 clock"},
{(const void*)f6372, "alpsview.js:33 q2"},
{(const void*)w6417, "alpsview.js:82 function"},
{(const void*)w6664, "germanylittles.js:4 one2"},
{(const void*)w6697, "germanylittles.js:63 canoes"},
{(const void*)w6724, "germanylittles.js:103 function"},
{(const void*)w6777, "roadcars.js:8 box2"},
{(const void*)w6978, "roadhand.js:51 function"},
{(const void*)w7035, "traffic.js:169 clear"},
{(const void*)w7100, "figure.js:64 drum"},
{(const void*)w7268, "roadside.js:87 function"},
{(const void*)w7275, "roadside.js:96 verge_"},
{(const void*)w7314, "stationroom.js:23 locked"},
{(const void*)w7446, "stationlocal.js:37 function"},
{(const void*)w7528, "stationplays.js:101 function"},
{(const void*)w7542, "stationplays.js:106 function"},
{(const void*)g7551, "stationplays.js:112 function"}, {(const void*)w7551, "stationplays.js:112 function"},
{(const void*)f7722, "stationlife.js:206 at11"},
{(const void*)w7730, "stationlife.js:213 function"},
{(const void*)w7731, "stationlife.js:213 function"},
{(const void*)w7760, "stationlife.js:249 tripod"},
{(const void*)w7905, "paint.js:79 draw"},
{(const void*)w7980, "carart.js:1332 function"},
{(const void*)w8065, "roadage.js:116 function"},
{(const void*)w8294, "wild.js:98 snowman"},
{(const void*)f8356, "weatherview.js:83 some2"}, {(const void*)w8356, "weatherview.js:83 some2"},
{(const void*)w8452, "roadview.js:55 open"},
{(const void*)w8455, "roadview.js:76 row"},
{(const void*)w8466, "roadview.js:96 firBig"},
{(const void*)w8518, "alpssights.js:24 function"},
{(const void*)w8603, "alpsvillage.js:49 foot3"},
{(const void*)w8627, "alpsland.js:5 swisslake"},
{(const void*)w8629, "alpsland.js:8 jags"},
{(const void*)w8718, "alpslittles.js:31 bathing"},
{(const void*)w8751, "alpslittles.js:85 skirack"},
{(const void*)w8769, "alps.js:49 species"},
{(const void*)w8896, "nevadaview.js:266 coyote"},
{(const void*)w8897, "nevadaview.js:266 function"},
{(const void*)w9111, "nevadasights.js:47 function"},
{(const void*)w9133, "nevadasights.js:75 function"},
{(const void*)w9153, "nevadasights.js:96 function"},
{(const void*)w9270, "nevadalittles.js:74 balloons"},
{(const void*)w9277, "nevadalittles.js:83 conjurer"},
{(const void*)w9511, "africaplants.js:32 quiver"},
{(const void*)w9528, "africalittles.js:4 straight2"},
{(const void*)w9561, "africalittles.js:42 termites"},
{(const void*)f9728, "africaview.js:160 mat5"},
{(const void*)w9807, "africamarket.js:40 spices"},
{(const void*)w9854, "asiaview.js:33 turned"},
{(const void*)w9907, "asiaview.js:231 kilns"},
{(const void*)w9926, "asiaview.js:279 squid"},
{(const void*)w10067, "asiaplaces.js:199 function"},
{(const void*)w10078, "asiaplaces.js:208 function"},
{(const void*)w10172, "africaplaces.js:152 tentsouk"},
{(const void*)w10212, "africaplaces.js:201 function"},
{(const void*)w10392, "asia.js:18 function"},
{(const void*)w10459, "floridaview.js:46 add4"},
{(const void*)w10466, "floridaview.js:114 function"},
{(const void*)f10471, "floridaview.js:138 q2"},
{(const void*)w10519, "floridaview.js:196 balloons"},
{(const void*)f10521, "floridaview.js:196 g"},
{(const void*)w10632, "floridaplaces.js:17 body"},
{(const void*)w10646, "floridaplaces.js:41 flat5"},
{(const void*)w10652, "floridaplaces.js:142 rows_"},
{(const void*)w10668, "floridaplaces.js:158 function"},
{(const void*)f10750, "floridaplaces.js:238 ring5"},
{(const void*)w10780, "floridaplaces.js:272 function"},
{(const void*)w10792, "floridaplaces.js:284 function"},
{(const void*)w10795, "floridaplaces.js:290 blackbear"},
{(const void*)f10973, "moonstamp.js:60 L2"},
{(const void*)w10986, "moonstamp.js:73 furnace"},
{(const void*)f11015, "moontown.js:39 r"},
{(const void*)w11037, "moontown.js:60 function"},
{(const void*)w11150, "mooncity.js:196 function"},
{(const void*)w11239, "moonsights.js:34 function"},
{(const void*)w11371, "dream.js:26 snow"},
{(const void*)w11378, "japankit.js:10 function"},
{(const void*)w11479, "japantokyo.js:29 cover2"},
{(const void*)w11586, "japanplaces.js:61 fishharbour"},
{(const void*)w11661, "japanlittles.js:57 honestystall"},
{(const void*)w11743, "japanlittles.js:135 foxshrine"},
{(const void*)w11772, "japancars.js:39 roof"},
{(const void*)w11840, "track.js:20 get"},
{(const void*)w11939, "mend.js:4 B7"},
{(const void*)w11967, "close.js:7 constructor"},
{(const void*)w12099, "moon.js:102 function"},
{(const void*)w12163, "moon.js:145 belt"},
{(const void*)w12181, "moon.js:146 function"},
{(const void*)w12321, "meet.js:1 canopy"},
{(const void*)w12353, "loose.js:40 constructor"},
{(const void*)w12405, "scene.js:70 function"},
{(const void*)w12432, "scene.js:84 function"},
{(const void*)w12466, "scene.js:114 function"},
{(const void*)f12476, "scene.js:125 dim6"},
{(const void*)w12478, "scene.js:125 C3"},
{(const void*)w12591, "sky.js:37 tend"},
{(const void*)w12799, "traffic.js:288 face"},
{(const void*)w12858, "traffic.js:406 nose"},
{(const void*)w12859, "traffic.js:406 lamps"},
{(const void*)w12900, "traffic.js:470 first"},
{(const void*)w13026, "traffic.js:667 nose"},
{(const void*)w13079, "eight.js:324 front"},
{(const void*)w13112, "v12.js:42 front"},
{(const void*)w13113, "v12.js:68 bonnet"},
{(const void*)f13124, "young.js:7 D9"},
{(const void*)w13230, "young.js:743 front"},
{(const void*)w13282, "street.js:357 dash"},
{(const void*)f13304, "icons.js:3 t"},
{(const void*)w13329, "icons.js:58 rear"},
{(const void*)w13335, "icons.js:159 bonnet"},
{(const void*)w13488, "groupc.js:5 function"},
{(const void*)w13536, "hoods.js:50 draw"},
{(const void*)w13584, "fleet.js:5 function"},
{(const void*)w13625, "mirror.js:21 function"},
{(const void*)w13635, "mirror.js:41 done"},
{(const void*)w13782, "fall.js:38 draw"},
{(const void*)w13810, "view.js:47 function"},
{(const void*)w13827, "view.js:68 function"},
{(const void*)w13840, "view.js:93 stir"},
{(const void*)w13847, "view.js:112 lamps_"},
{(const void*)f13908, "clocks.js:156 a2"},
{(const void*)w13934, "clocks.js:229 clock"},
{(const void*)f13938, "clocks.js:236 mixed"},
{(const void*)w14052, "eight.js:19 also"},
{(const void*)w14085, "icons.js:66 door"},
{(const void*)w14286, "shopthings.js:91 hoistHook"},
{(const void*)w14350, "shopwrecks.js:6 hex9"},
{(const void*)w14382, "shopwrecks.js:96 key"},
{(const void*)w14406, "scene.js:15 ease9"},
{(const void*)w14474, "scene.js:261 flatDrop"},
{(const void*)w14640, "ride.js:16 function"},
{(const void*)w14664, "strip.js:18 three"},
{(const void*)f14677, "strip.js:41 X"}, {(const void*)w14677, "strip.js:41 X"},
{(const void*)f14684, "strip.js:73 side7"},
{(const void*)w14733, "garage.js:15 h"},
{(const void*)w14764, "garage.js:65 function"},
{(const void*)w14865, "crowd.js:251 hush"},
{(const void*)w14954, "surroundlife.js:63 function"},
{(const void*)w14983, "surroundlife.js:93 function"},
{(const void*)w15113, "surroundlife.js:210 function"},
{(const void*)w15252, "surround.js:162 function"},
{(const void*)w15282, "surround.js:186 wave"},
{(const void*)w15357, "station.js:37 function"},
{(const void*)w15443, "station.js:206 function"},
{(const void*)w15541, "announcer.js:76 idle"},
{(const void*)w15572, "stage.js:72 says"},
{(const void*)w15609, "stage.js:146 blower"},
{(const void*)w15874, "career.js:193 baseOf2"},
{(const void*)w16074, "career.js:526 work"},
{(const void*)w16122, "career.js:586 between"},
{(const void*)w16275, "career.js:929 function"},
{(const void*)w16303, "career.js:947 function"},
{(const void*)w16369, "careerrun.js:92 slip"},
{(const void*)w16444, "shopcar.js:11 function"},
{(const void*)w16448, "shopcar.js:26 cover"},
{(const void*)w16650, "shopollie.js:148 function"},
{(const void*)w16824, "shophome.js:37 helmet"},
{(const void*)w16883, "shophome.js:130 at"},
{(const void*)w16974, "shopshed.js:66 state"},
{(const void*)w16979, "shopshed.js:72 function"},
{(const void*)w17033, "shopshed.js:154 ghost"},
{(const void*)w17144, "shoplife.js:30 at"},
{(const void*)w17184, "shoplife.js:43 function"},
{(const void*)w17205, "shoplife.js:49 function"},
{(const void*)w17259, "shopsound.js:5 db4"},
{(const void*)f17369, "shop.js:83 layer"},
{(const void*)w17407, "shop.js:114 function"},
{(const void*)w17472, "shopdeal.js:42 function"},
{(const void*)w17498, "shopdeal.js:81 leads"},
{(const void*)w17658, "firstplaces.js:155 all"},
{(const void*)w17661, "firstplaces.js:158 function"},
{(const void*)w17743, "firstevening.js:161 mug"},
{(const void*)w17888, "lastweek.js:80 draw"},
{(const void*)w17980, "weekcard.js:107 live"},
{(const void*)w18025, "weekcard.js:138 box"},
{(const void*)w18040, "weekcard.js:144 function"},
{(const void*)w18054, "weekcard.js:157 back"},
{(const void*)w18059, "weekcard.js:163 function"},
{(const void*)w18110, "weekcard.js:194 count"},
{(const void*)w18112, "weekcard.js:198 hold"},
{(const void*)w18121, "weekcard.js:207 function"},
{(const void*)w18291, "careerview.js:240 function"},
{(const void*)w18442, "main.js:271 function"},
{(const void*)w18466, "main.js:297 rules"},
{(const void*)w18482, "main.js:306 function"},
{(const void*)w18558, "main.js:378 function"},
{(const void*)w18567, "main.js:393 key"},
{(const void*)w18582, "main.js:407 controls"},
{(const void*)w18660, "main.js:434 page"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
