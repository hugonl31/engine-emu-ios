#include "game.hpp"
// function 10979
Value w114(const Call& c) { (void)c;     Value q2_8459 = c[0]; Value a2_8460 = c[1]; 
return Value(!!truthy(get(element(a2_8460, 0.0), NM(247), SITE(824))));
}
// panes 11275
Value w158(const Call& c) { Globals& G = *now_; (void)c;   const double m3_8610 = num(c.fn->held_()[0]); const Value X_8616 = c.fn->held_()[1]; const Value dir_8611 = c.fn->held_()[2]; const Value Y_8617 = c.fn->held_()[3]; const Value c2_8605 = c.fn->held_()[4]; const Value css12_8606 = c.fn->held_()[5]; const Value mixc17_8607 = c.fn->held_()[6]; const Value L3_8608 = c.fn->held_()[7]; const Value col_8621 = c.fn->held_()[8]; const Value x_8612 = c.fn->held_()[9]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_8613 = num(c.fn->held_()[11]); const Value mat5_8615 = c.fn->held_()[12];  Value a2_8700 = c[0]; Value b_8701 = c[1]; Value nx_8702 = c[2]; Value ny_8703 = c[3]; Value dx_8704 = c[4]; Value dy_8705 = c[5]; Value w_8706 = c[6]; Value h4_8707 = c[7]; Value t1469 = c[8]; if (t1469.undef()) t1469 = Value(1.0); Value seed2_8708 = t1469; Value t1470 = c[9]; if (t1470.undef()) t1470 = Value(object()); Value q2_8709 = t1470; 
if (((m3_8610 * num(w_8706)) < 0.34)) {
return undefined;
}
bool big4_8710 = ((num(nx_8702) * num(ny_8703)) > 14.0); double G17_8711 = (big4_8710 ? 7.0 : (num(nx_8702) * num(ny_8703))); double W9_8712 = Jmax(0.9, (num(w_8706) * m3_8610)); double H6_8713 = Jmax(0.9, (num(h4_8707) * m3_8610)); Value at15_8714 = Value(array());
{ double e_8715 = 0.0;
for (; ({ double t1472 = e_8715; (t1472 < (num(nx_8702) * num(ny_8703))); }); (e_8715 = (e_8715 + 1.0))) {
if ((!truthy(get(q2_8709, NM(61), SITE(987))) || ({ Value t1474 = ({ const Value t1473[] = {seed2_8708, Value(500.0), Value(e_8715)}; call(G.hash_260, undefined, t1473, uint32_t(3)); }); less(t1474, get(q2_8709, NM(61), SITE(988)), 0); }))) {
(void)({ const Value t1475 = at15_8714; ({ const Value t1476[] = {listed({f141(({ Value t1477 = add(a2_8700, Value((Jmod(e_8715, num(nx_8702)) * num(dx_8704)))); add(t1477, (less(dir_8611, Value(0.0), 0) ? w_8706 : Value(0.0))); }), x_8612, ox_8622, m3_8610, dir_8611), Value(f142(add(add(b_8701, Value((double(i32((e_8715 / num(nx_8702))) | i32(0.0)) * num(dy_8705)))), h4_8707), y_8613, m3_8610)), Value((big4_8710 ? double(i32((num(({ const Value t1478[] = {seed2_8708, Value(501.0), Value(e_8715)}; call(G.hash_260, undefined, t1478, uint32_t(3)); })) * G17_8711)) | i32(0.0)) : e_8715))})}; invoke(t1475, NM(2), SITE(989), t1476, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at15_8714, SITE(990)))) {
return undefined;
}
(void)({ const Value t1479 = c2_8605; invoke(t1479, NM(186), SITE(991), nullptr, uint32_t(0)); });
for (Walk t1480(at15_8714); t1480.next();) { const Value t1481 = listOf(t1480.now()); Value u_8716 = element(t1481, 0.0); Value v_8717 = element(t1481, 1.0);
(void)({ const Value t1482 = c2_8605; ({ const Value t1483[] = {u_8716, v_8717, Value(W9_8712), Value(H6_8713)}; invoke(t1482, NM(250), SITE(992), t1483, uint32_t(4)); }); });
}
(void)({ const Value t1489 = ({ const Value t1484[] = {({ const Value t1485[] = {({ const Value t1486 = L3_8608; ({ const Value t1487[] = {({ const Value t1488 = get(q2_8709, NM(301), SITE(993)); truthy(t1488) ? t1488 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t1486, NM(302), SITE(994), t1487, uint32_t(1)); }); }), get(L3_8608, NM(79), SITE(995)), Value(0.3)}; call(mixc17_8607, undefined, t1485, uint32_t(3)); })}; call(css12_8606, undefined, t1484, uint32_t(1)); }); set(c2_8605, NM(27), t1489, SITE(996)); t1489; });
(void)({ const Value t1490 = c2_8605; invoke(t1490, NM(188), SITE(997), nullptr, uint32_t(0)); });
if (truthy(({ const Value t1491 = get(q2_8709, NM(303), SITE(998)); !truthy(t1491) ? t1491 : Value(((m3_8610 * num(w_8706)) > 5.0)); }))) {
{
(void)({ const Value t1492 = f143(get(q2_8709, NM(303), SITE(999)), mat5_8615); set(c2_8605, NM(185), t1492, SITE(1000)); t1492; });
(void)({ const double t1493 = Jmax(0.7, (0.09 * m3_8610)); set(c2_8605, NM(189), Value(t1493), SITE(1001)); t1493; });
(void)({ const Value t1494 = c2_8605; invoke(t1494, NM(190), SITE(1002), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_8608, NM(230), SITE(1003)), Value(0.01), 0)) {
return undefined;
}
{ double g_8718 = 0.0;
for (; (g_8718 < G17_8711); (g_8718 = (g_8718 + 1.0))) {
{
Value on13_8719 = (truthy(get(q2_8709, NM(305), SITE(1006))) ? ({ const Value t1496 = L3_8608; ({ const Value t1497[] = {({ const Value t1498[] = {seed2_8708, Value(502.0)}; call(G.hash_260, undefined, t1498, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t1496, NM(81), SITE(1004), t1497, uint32_t(4)); }); }) : ({ const Value t1499 = L3_8608; ({ const Value t1500[] = {({ const Value t1501[] = {seed2_8708, Value(503.0), Value(g_8718)}; call(G.hash_260, undefined, t1501, uint32_t(3)); }), ({ const Value t1502[] = {seed2_8708, Value(504.0), Value(g_8718)}; call(G.hash_260, undefined, t1502, uint32_t(3)); })}; invoke(t1499, NM(304), SITE(1005), t1500, uint32_t(2)); }); }));
if (less(on13_8719, Value(0.02), 0)) {
continue;
}
(void)({ const Value t1503 = c2_8605; invoke(t1503, NM(186), SITE(1007), nullptr, uint32_t(0)); });
for (Walk t1504(at15_8714); t1504.next();) { const Value t1505 = listOf(t1504.now()); Value u_8720 = element(t1505, 0.0); Value v_8721 = element(t1505, 1.0); Value e_8722 = element(t1505, 2.0);
if (equal(e_8722, Value(g_8718))) {
(void)({ const Value t1506 = c2_8605; ({ const Value t1507[] = {u_8720, v_8721, Value(W9_8712), Value(H6_8713)}; invoke(t1506, NM(250), SITE(1008), t1507, uint32_t(4)); }); });
}
}
(void)({ const Value t1511 = ({ const Value t1508[] = {({ const Value t1509 = get(q2_8709, NM(247), SITE(1009)); truthy(t1509) ? t1509 : G.WARM4_479; }), Value((num(({ const Value t1510 = get(q2_8709, NM(306), SITE(1010)); truthy(t1510) ? t1510 : Value(0.9); })) * num(on13_8719)))}; call(css12_8606, undefined, t1508, uint32_t(2)); }); set(c2_8605, NM(27), t1511, SITE(1011)); t1511; });
(void)({ const Value t1512 = c2_8605; invoke(t1512, NM(188), SITE(1012), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// done2 14725
Value f261(Value f3_9646, Value c2_9625, Value wall5_9632, Value fl_9631, Value css12_9626) { 
(void)({ const Value t3493 = c2_9625; invoke(t3493, NM(191), SITE(2266), nullptr, uint32_t(0)); });
(void)({ const Value t3494 = f3_9646; set(c2_9625, NM(27), t3494, SITE(2267)); t3494; });
(void)({ const Value t3495 = c2_9625; invoke(t3495, NM(188), SITE(2268), nullptr, uint32_t(0)); });
if ((equal(f3_9646, wall5_9632) && less(fl_9631, Value(0.01), 1))) {
{
(void)({ const Value t3497 = ({ const Value t3496[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.46 * num(fl_9631)))}; call(css12_9626, undefined, t3496, uint32_t(2)); }); set(c2_9625, NM(27), t3497, SITE(2269)); t3497; });
(void)({ const Value t3498 = c2_9625; invoke(t3498, NM(188), SITE(2270), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t3499 = c2_9625; invoke(t3499, NM(190), SITE(2271), nullptr, uint32_t(0)); });
return undefined;
}
// function 18239
Value w291(const Call& c) { (void)c;     Value R5_9936 = c[0]; 
return Value((truthy(get(R5_9936, NM(407), SITE(2651))) ? 1.0 : 0.0));
}
// trend 20478
Value w329(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_10284 = c.fn->held_()[0]; const Value Ha_10214 = c.fn->held_()[1]; const double a2_10286 = num(c.fn->held_()[2]); const Value Hb_10215 = c.fn->held_()[3]; const Value L3_10213 = c.fn->held_()[4]; const double b_10287 = num(c.fn->held_()[5]);  Value x2_10289 = c[0]; 
return ({ Value t5060 = add(V5_10284, Value(({ double t5057 = (num(Ha_10214) - num(V5_10284)); (t5057 * (1.0 - num(({ const Value t5056[] = {x2_10289, Value(0.0), Value(a2_10286)}; call(G.ease_259, undefined, t5056, uint32_t(3)); })))); }))); add(t5060, Value(({ double t5059 = (num(Hb_10215) - num(V5_10284)); (t5059 * (1.0 - num(({ const Value t5058[] = {Value((num(L3_10213) - num(x2_10289))), Value(0.0), Value(b_10287)}; call(G.ease_259, undefined, t5058, uint32_t(3)); })))); }))); });
}
// function 22429
Value w522(const Call& c) { (void)c;   const double x02_11187 = num(c.fn->held_()[0]); const double s2_11186 = num(c.fn->held_()[1]); const Value high4_11188 = c.fn->held_()[2];  Value l_11202 = c[0]; 
return ({ const Value t6219 = l_11202; ({ const Value t6220[] = {Value(function(w523, "", 1, {Value(x02_11187), Value(s2_11186), high4_11188}, 2))}; invoke(t6219, NM(16), SITE(3992), t6220, uint32_t(1)); }); });
}
// function 25936
Value w576(const Call& c) { (void)c;     Value t_11764 = c[0]; 
return ({ const Value t7252 = t_11764; invoke(t7252, NM(615), SITE(4613), nullptr, uint32_t(0)); });
}
// kits 26722
Value f655(Value L3_12232, Value lv_12057, bool tiny_12068, Value o_12049, double fin2_12059, double fin_12058, bool bare6_12060, double W9_12069, Value ink2_12063, Value ctx_12044, Value P16_12061, Value fill_12064, Value base10_12072, Value d_12051, Value tone3_12062, Value p_12052, Value inked2_12099, double u_12070, Value grey2_12083, Value edge5_12077, Value sun_12066, Value lum2_12065, Value topL_12075, Value footL_12076, Value rgb11_12082, Value night11_12097) { Globals& G = *now_; 
if (!truthy(L3_12232)) {
return undefined;
}
for (Walk t8397(L3_12232); t8397.next();) { Value q2_12233 = t8397.now();
{
if (truthy(({ const Value t8401 = ({ const bool t8399 = less(get(q2_12233, NM(702), SITE(5462)), lv_12057, 1); t8399 ? Value(t8399) : ({ const bool t8398 = tiny_12068; !t8398 ? Value(t8398) : get(q2_12233, NM(702), SITE(5463)); }); }); truthy(t8401) ? t8401 : ({ const Value t8400 = get(o_12049, NM(703), SITE(5464)); !truthy(t8400) ? t8400 : get(q2_12233, NM(446), SITE(5465)); }); }))) {
continue;
}
double al_12234 = (equal(get(q2_12233, NM(702), SITE(5467)), Value(2.0)) ? fin2_12059 : (truthy(get(q2_12233, NM(702), SITE(5466))) ? fin_12058 : 1.0));
if ((al_12234 <= 0.0)) {
continue;
}
if (bare6_12060) {
{
(void)f629(Value((W9_12069 * 0.8)), Value(0.8), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8402 = ink2_12063; set(ctx_12044, NM(185), t8402, SITE(5468)); t8402; });
(void)({ const Value t8403 = ctx_12044; ({ const Value t8404[] = {get(q2_12233, NM(259), SITE(5469))}; invoke(t8403, NM(190), SITE(5470), t8404, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_12233, NM(4), SITE(5471)))) {
{
if (!truthy(P16_12061)) {
{
if (!truthy(({ const Value t8405 = regex(TX(476), ""); ({ const Value t8406[] = {get(q2_12233, NM(647), SITE(5472))}; invoke(t8405, NM(88), SITE(5473), t8406, uint32_t(1)); }); }))) {
(void)f630(get(q2_12233, NM(259), SITE(5474)), fill_12064, Value((W9_12069 * 0.7)), Value((0.6 * al_12234)), base10_12072, ctx_12044, P16_12061, grey2_12083, edge5_12077, ink2_12063, u_12070);
}
continue;
}
}
if (equal(get(q2_12233, NM(647), SITE(5475)), TX(396))) {
{
(void)f645(get(q2_12233, NM(259), SITE(5476)), (W9_12069 * 0.8), (0.9 * al_12234), undefined, P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082);
continue;
}
}
if (equal(get(q2_12233, NM(647), SITE(5477)), TX(306))) {
{
(void)({ const double t8407 = (num(base10_12072) * al_12234); set(ctx_12044, NM(30), Value(t8407), SITE(5478)); t8407; });
(void)({ const Value t8408 = TX(477); set(ctx_12044, NM(27), t8408, SITE(5479)); t8408; });
(void)({ const Value t8409 = ctx_12044; ({ const Value t8410[] = {get(q2_12233, NM(259), SITE(5480))}; invoke(t8409, NM(188), SITE(5481), t8410, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t8412 = ({ const bool t8411 = equal(element(get(q2_12233, NM(647), SITE(5482)), 0.0), TX(478)); !t8411 ? Value(t8411) : get(o_12049, NM(589), SITE(5483)); }); !truthy(t8412) ? t8412 : get(d_12051, NM(247), SITE(5484)); }))) {
{
(void)({ const Value t8413 = ctx_12044; invoke(t8413, NM(35), SITE(5485), nullptr, uint32_t(0)); });
(void)({ const Value t8414 = base10_12072; set(ctx_12044, NM(30), t8414, SITE(5486)); t8414; });
(void)({ const Value t8418 = ({ const Value t8415[] = {({ const Value t8416 = get(q2_12233, NM(647), SITE(5487)); ({ const Value t8417[] = {Value(1.0)}; invoke(t8416, NM(237), SITE(5488), t8417, uint32_t(1)); }); })}; call(tone3_12062, undefined, t8415, uint32_t(1)); }); set(ctx_12044, NM(27), t8418, SITE(5489)); t8418; });
(void)({ const Value t8419 = ctx_12044; ({ const Value t8420[] = {get(q2_12233, NM(259), SITE(5490))}; invoke(t8419, NM(188), SITE(5491), t8420, uint32_t(1)); }); });
(void)({ const Value t8421 = ctx_12044; ({ const Value t8422[] = {get(q2_12233, NM(259), SITE(5492))}; invoke(t8421, NM(322), SITE(5493), t8422, uint32_t(1)); }); });
Value m3_12239 = ({ Value t8423 = get(p_12052, NM(585), SITE(5494)); f542(t8423, d_12051, Jmin(3.0, (1500.0 / num(get(d_12051, NM(59), SITE(5495))))), undefined, MISSING); });
if (truthy(m3_12239)) {
(void)f641(m3_12239, 1.0, ctx_12044, base10_12072, o_12049, P16_12061, sun_12066, lum2_12065);
}
(void)({ const Value t8424 = ctx_12044; invoke(t8424, NM(40), SITE(5496), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_12233, NM(647), SITE(5497)), 0.0), TX(478))) {
{
(void)({ Value t8428 = get(q2_12233, NM(259), SITE(5498)); f645(t8428, (W9_12069 * 0.5), (0.35 * al_12234), ({ const Value t8425[] = {({ const Value t8426 = get(q2_12233, NM(647), SITE(5499)); ({ const Value t8427[] = {Value(1.0)}; invoke(t8426, NM(237), SITE(5500), t8427, uint32_t(1)); }); })}; call(tone3_12062, undefined, t8425, uint32_t(1)); }), P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082); });
continue;
}
}
if (equal(get(q2_12233, NM(647), SITE(5501)), TX(479))) {
{
if (truthy(get(P16_12061, NM(484), SITE(5502)))) {
(void)({ Value t8430 = get(q2_12233, NM(259), SITE(5503)); f645(t8430, (W9_12069 * 0.8), (0.9 * al_12234), ({ const Value t8429[] = {get(P16_12061, NM(484), SITE(5504))}; call(tone3_12062, undefined, t8429, uint32_t(1)); }), P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082); });
}
continue;
}
}
if (equal(get(q2_12233, NM(647), SITE(5505)), TX(480))) {
{
(void)({ Value t8433 = get(q2_12233, NM(259), SITE(5506)); f645(t8433, (W9_12069 * 0.8), (0.9 * al_12234), ({ const Value t8431[] = {({ const Value t8432 = get(P16_12061, NM(615), SITE(5507)); truthy(t8432) ? t8432 : TX(481); })}; call(tone3_12062, undefined, t8431, uint32_t(1)); }), P16_12061, fill_12064, base10_12072, ctx_12044, o_12049, lv_12057, d_12051, edge5_12077, grey2_12083, ink2_12063, u_12070, sun_12066, lum2_12065, topL_12075, footL_12076, rgb11_12082); });
continue;
}
}
(void)({ const double t8435 = ({ double t8434 = (num(base10_12072) * al_12234); (t8434 * (equal(get(q2_12233, NM(647), SITE(5508)), TX(482)) ? 0.62 : 1.0)); }); set(ctx_12044, NM(30), Value(t8435), SITE(5509)); t8435; });
(void)({ const Value t8436 = f653(get(q2_12233, NM(647), SITE(5510)), q2_12233, night11_12097, ctx_12044, tone3_12062); set(ctx_12044, NM(27), t8436, SITE(5511)); t8436; });
(void)({ const Value t8437 = ctx_12044; ({ const Value t8438[] = {get(q2_12233, NM(259), SITE(5512))}; invoke(t8437, NM(188), SITE(5513), t8438, uint32_t(1)); }); });
(void)({ double t8439 = (W9_12069 * (equal(get(q2_12233, NM(702), SITE(5514)), Value(2.0)) ? 0.5 : 0.65)); f629(Value(t8439), Value(((equal(get(q2_12233, NM(702), SITE(5515)), Value(2.0)) ? 0.6 : 0.8) * al_12234)), u_12070, ctx_12044, base10_12072); });
(void)({ const Value t8442 = (truthy(({ const Value t8440 = regex(TX(484), ""); ({ const Value t8441[] = {get(q2_12233, NM(647), SITE(5516))}; invoke(t8440, NM(88), SITE(5517), t8441, uint32_t(1)); }); })) ? inked2_12099 : TX(483)); set(ctx_12044, NM(185), t8442, SITE(5518)); t8442; });
(void)({ const Value t8443 = ctx_12044; ({ const Value t8444[] = {get(q2_12233, NM(259), SITE(5519))}; invoke(t8443, NM(190), SITE(5520), t8444, uint32_t(1)); }); });
continue;
}
}
double px4_12235 = (num(get(q2_12233, NM(4), SITE(5521))) * u_12070); Value dark5_12236 = ({ const Value t8445 = regex(TX(484), ""); ({ const Value t8446[] = {get(q2_12233, NM(647), SITE(5522))}; invoke(t8445, NM(88), SITE(5523), t8446, uint32_t(1)); }); }); Value T5_12237 = ({ const Value t8456 = ({ Value t8448; t8448 = ({ const Value t8450 = ({ Value t8449 = G.STUFF_974; element(t8449, get(q2_12233, NM(647), SITE(5524))); }); if (t8450.none()) goto L8447; element(t8450, 1.0); }); L8447: t8448; }); truthy(t8456) ? t8456 : (equal(get(q2_12233, NM(647), SITE(5531)), TX(396)) ? (truthy(P16_12061) ? listed({({ const Value t8451[] = {get(P16_12061, NM(167), SITE(5525)), TX(453), Value(0.55)}; call(G.mix4_994, undefined, t8451, uint32_t(3)); }), ({ const Value t8452[] = {get(P16_12061, NM(167), SITE(5526)), TX(453), Value(0.12)}; call(G.mix4_994, undefined, t8452, uint32_t(3)); }), ({ const Value t8453[] = {get(P16_12061, NM(167), SITE(5527)), TX(400), Value(0.4)}; call(G.mix4_994, undefined, t8453, uint32_t(3)); })}) : null) : listed({({ const Value t8454[] = {get(q2_12233, NM(647), SITE(5528)), TX(453), Value(0.5)}; call(G.mix4_994, undefined, t8454, uint32_t(3)); }), get(q2_12233, NM(647), SITE(5529)), ({ const Value t8455[] = {get(q2_12233, NM(647), SITE(5530)), TX(400), Value(0.45)}; call(G.mix4_994, undefined, t8455, uint32_t(3)); })})); });
(void)({ const Value t8457 = (truthy(get(q2_12233, NM(15), SITE(5532))) ? TX(109) : TX(338)); set(ctx_12044, NM(184), t8457, SITE(5533)); t8457; });
(void)({ const double t8458 = (num(base10_12072) * al_12234); set(ctx_12044, NM(30), Value(t8458), SITE(5534)); t8458; });
if (!truthy(P16_12061)) {
{
if ((px4_12235 > 2.2)) {
{
(void)({ const Value t8459 = ink2_12063; set(ctx_12044, NM(185), t8459, SITE(5535)); t8459; });
(void)({ const Value t8460 = get(q2_12233, NM(4), SITE(5536)); set(ctx_12044, NM(189), t8460, SITE(5537)); t8460; });
(void)({ const Value t8461 = ctx_12044; ({ const Value t8462[] = {get(q2_12233, NM(259), SITE(5538))}; invoke(t8461, NM(190), SITE(5539), t8462, uint32_t(1)); }); });
(void)({ const Value t8463 = fill_12064; set(ctx_12044, NM(185), t8463, SITE(5540)); t8463; });
(void)({ const double t8464 = (num(get(q2_12233, NM(4), SITE(5541))) - (1.2 / u_12070)); set(ctx_12044, NM(189), Value(t8464), SITE(5542)); t8464; });
(void)({ const Value t8465 = ctx_12044; ({ const Value t8466[] = {get(q2_12233, NM(259), SITE(5543))}; invoke(t8465, NM(190), SITE(5544), t8466, uint32_t(1)); }); });
}
} else {
{
(void)f629(Value(0.8), Value((0.6 * al_12234)), u_12070, ctx_12044, base10_12072);
(void)({ const Value t8467 = ink2_12063; set(ctx_12044, NM(185), t8467, SITE(5545)); t8467; });
(void)({ const Value t8468 = ctx_12044; ({ const Value t8469[] = {get(q2_12233, NM(259), SITE(5546))}; invoke(t8468, NM(190), SITE(5547), t8469, uint32_t(1)); }); });
}
}
(void)({ const Value t8470 = TX(109); set(ctx_12044, NM(184), t8470, SITE(5548)); t8470; });
continue;
}
}
if ((px4_12235 < 1.7)) {
{
(void)({ const Value t8472 = ({ const Value t8471[] = {element(T5_12237, 1.0)}; call(tone3_12062, undefined, t8471, uint32_t(1)); }); set(ctx_12044, NM(185), t8472, SITE(5549)); t8472; });
(void)({ const double t8473 = Jmax(num(get(q2_12233, NM(4), SITE(5550))), (0.55 / u_12070)); set(ctx_12044, NM(189), Value(t8473), SITE(5551)); t8473; });
(void)({ const Value t8474 = ctx_12044; ({ const Value t8475[] = {get(q2_12233, NM(259), SITE(5552))}; invoke(t8474, NM(190), SITE(5553), t8475, uint32_t(1)); }); });
(void)({ const Value t8476 = TX(109); set(ctx_12044, NM(184), t8476, SITE(5554)); t8476; });
continue;
}
}
(void)({ const Value t8478 = (truthy(dark5_12236) ? inked2_12099 : ({ const Value t8477[] = {TX(450)}; call(tone3_12062, undefined, t8477, uint32_t(1)); })); set(ctx_12044, NM(185), t8478, SITE(5555)); t8478; });
(void)({ const Value t8479 = add(get(q2_12233, NM(4), SITE(5556)), Value(Jmin(0.5, (0.9 / u_12070)))); set(ctx_12044, NM(189), t8479, SITE(5557)); t8479; });
(void)({ const Value t8480 = ctx_12044; ({ const Value t8481[] = {get(q2_12233, NM(259), SITE(5558))}; invoke(t8480, NM(190), SITE(5559), t8481, uint32_t(1)); }); });
(void)({ const Value t8483 = ({ const Value t8482[] = {element(T5_12237, 0.0)}; call(tone3_12062, undefined, t8482, uint32_t(1)); }); set(ctx_12044, NM(185), t8483, SITE(5560)); t8483; });
(void)({ const Value t8484 = get(q2_12233, NM(4), SITE(5561)); set(ctx_12044, NM(189), t8484, SITE(5562)); t8484; });
(void)({ const Value t8485 = ctx_12044; ({ const Value t8486[] = {get(q2_12233, NM(259), SITE(5563))}; invoke(t8485, NM(190), SITE(5564), t8486, uint32_t(1)); }); });
double h4_12238 = (num(get(q2_12233, NM(4), SITE(5565))) * 0.13);
(void)({ const Value t8487 = ctx_12044; invoke(t8487, NM(35), SITE(5566), nullptr, uint32_t(0)); });
(void)({ const Value t8488 = ctx_12044; ({ const Value t8489[] = {Value((num(element(get(q2_12233, NM(153), SITE(5567)), 0.0)) * h4_12238)), Value((num(element(get(q2_12233, NM(153), SITE(5568)), 1.0)) * h4_12238))}; invoke(t8488, NM(207), SITE(5569), t8489, uint32_t(2)); }); });
(void)({ const Value t8491 = ({ const Value t8490[] = {element(T5_12237, 1.0)}; call(tone3_12062, undefined, t8490, uint32_t(1)); }); set(ctx_12044, NM(185), t8491, SITE(5570)); t8491; });
(void)({ const double t8492 = (num(get(q2_12233, NM(4), SITE(5571))) * 0.66); set(ctx_12044, NM(189), Value(t8492), SITE(5572)); t8492; });
(void)({ const Value t8493 = ctx_12044; ({ const Value t8494[] = {get(q2_12233, NM(259), SITE(5573))}; invoke(t8493, NM(190), SITE(5574), t8494, uint32_t(1)); }); });
if ((px4_12235 > 3.0)) {
{
(void)({ const Value t8495 = ctx_12044; ({ const Value t8496[] = {Value(((num(element(get(q2_12233, NM(153), SITE(5575)), 0.0)) * h4_12238) * 0.7)), Value(((num(element(get(q2_12233, NM(153), SITE(5576)), 1.0)) * h4_12238) * 0.7))}; invoke(t8495, NM(207), SITE(5577), t8496, uint32_t(2)); }); });
(void)({ const Value t8498 = ({ const Value t8497[] = {element(T5_12237, 2.0)}; call(tone3_12062, undefined, t8497, uint32_t(1)); }); set(ctx_12044, NM(185), t8498, SITE(5578)); t8498; });
(void)({ const double t8499 = (num(get(q2_12233, NM(4), SITE(5579))) * 0.24); set(ctx_12044, NM(189), Value(t8499), SITE(5580)); t8499; });
(void)({ const Value t8500 = ctx_12044; ({ const Value t8501[] = {get(q2_12233, NM(259), SITE(5581))}; invoke(t8500, NM(190), SITE(5582), t8501, uint32_t(1)); }); });
}
}
(void)({ const Value t8502 = ctx_12044; invoke(t8502, NM(40), SITE(5583), nullptr, uint32_t(0)); });
(void)({ const Value t8503 = TX(109); set(ctx_12044, NM(184), t8503, SITE(5584)); t8503; });
}
}
return undefined;
}
// on13 28186
Value f709(Value w2_12640, Value o_12641) { if (missing(o_12641)) o_12641 = Value(0.0); 
Value x_12642 = (less(lengthOf(w2_12640, SITE(6460)), Value(1.0), 1) ? ({ const Value t9789 = w2_12640; ({ const Value t9790[] = {Value(function(w710, "", 1, {o_12641}, 2))}; invoke(t9789, NM(16), SITE(6459), t9790, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t9794 = ({ Value t9792; t9792 = ({ const Value t9793 = element(w2_12640, 0.0); if (t9793.none()) goto L9791; element(t9793, 0.0); }); L9791: t9792; }); !t9794.none() ? t9794 : Value(0.0); }), o_12641)) - 0.6)), add(add(({ const Value t9798 = ({ Value t9796; t9796 = ({ const Value t9797 = element(w2_12640, 0.0); if (t9797.none()) goto L9795; element(t9797, 0.0); }); L9795: t9796; }); !t9798.none() ? t9798 : Value(0.0); }), o_12641), Value(0.6))}));
return listed({({ const Value t9799 = global(NM(14), SITE(6461)); ({ Arr* t9800 = array(1); spread(t9800, x_12642); const Value t9800r = invoke(t9799, NM(257), SITE(6462), t9800->a, uint32_t(t9800->n)); keep(t9800); t9800r; }); }), ({ const Value t9801 = global(NM(14), SITE(6463)); ({ Arr* t9802 = array(1); spread(t9802, x_12642); const Value t9802r = invoke(t9801, NM(256), SITE(6464), t9802->a, uint32_t(t9802->n)); keep(t9802); t9802r; }); })});
}
// wrench 34079
Value w852(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
return ({ Value t11997 = listed({listed({Value((num(x_13370) - 0.02)), Value((num(y_13371) - 0.03))}), listed({add(x_13370, Value(0.2)), add(y_13371, Value(0.1))})}); f797(t11997, 0.045, ({ const Value t11996[] = {TX(742)}; call(tint4_13362, undefined, t11996, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
}
// fowl 35676
Value f933(Value c2_13811, Value name_13812, Value x_13813, Value y_13814, Value m0_13815, Value o_13816) { Globals& G = *now_; if (missing(o_13816)) o_13816 = Value(object()); 
Value q2_13817 = element(G.FOWL_1282, name_13812); double m3_13818 = (num(m0_13815) * num(({ const Value t13798 = get(o_13816, NM(87), SITE(9154)); truthy(t13798) ? t13798 : Value(1.0); }))); Value chick_13819 = ({ const bool t13800 = less(({ const Value t13799 = get(o_13816, NM(87), SITE(9155)); truthy(t13799) ? t13799 : Value(1.0); }), Value(0.5), 0); !t13800 ? Value(t13800) : get(q2_13817, NM(964), SITE(9156)); }); Value H6_13820 = ({ Value t13801 = element(get(q2_13817, NM(209), SITE(9157)), 1.0); add(t13801, element(get(q2_13817, NM(209), SITE(9158)), 2.0)); }); double px3_13821 = (num(H6_13820) * m3_13818); Value id_13822 = ({ const Value t13802[] = {o_13816}; call(G.seedOf_1273, undefined, t13802, uint32_t(1)); }); Value T5_13823 = ({ const Value t13803 = get(o_13816, NM(161), SITE(9159)); !t13803.none() ? t13803 : Value(0.0); }); bool fine_13824 = (px3_13821 > 9.0); bool near13_13825 = (px3_13821 > 17.0); bool close3_13826 = (px3_13821 > 34.0); double lw_13827 = (num(({ const Value t13804 = get(o_13816, NM(4), SITE(9160)); truthy(t13804) ? t13804 : Value(0.8); })) / m3_13818); Value line9_13828 = ({ const Value t13805 = get(o_13816, NM(49), SITE(9161)); truthy(t13805) ? t13805 : G.INK3_1279; }); Value w_13829 = ({ const Value t13806[] = {({ const Value t13807 = get(o_13816, NM(666), SITE(9162)); truthy(t13807) ? t13807 : Value(0.0); })}; call(G.clamp4_256, undefined, t13806, uint32_t(1)); }); Value fly3_13830 = ({ const Value t13808[] = {w_13829, Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t13808, uint32_t(3)); }); bool step4_13831 = (({ Value t13809 = get(o_13816, NM(149), SITE(9163)); !equal(t13809, ({ 0.0; undefined; })); }) && less(w_13829, Value(0.3), 0)); Value sexy_13832 = ({ const Value t13810[] = {id_13822, Value(71.0)}; call(G.hash_260, undefined, t13810, uint32_t(2)); });
Value suit2_13833 = get(o_13816, NM(801), SITE(9164)); Value coat3_13834 = ({ const Value t13818 = ({ const Value t13813 = ({ const Value t13812 = ({ const bool t13811 = !truthy(suit2_13833); !t13811 ? Value(t13811) : get(o_13816, NM(323), SITE(9165)); }); !truthy(t13812) ? t13812 : Value(!truthy(chick_13819)); }); !truthy(t13813) ? t13813 : Value(!truthy(get(o_13816, NM(914), SITE(9166)))); }); !truthy(t13818) ? t13818 : ({ Value t13817 = get(q2_13817, NM(965), SITE(9167)); element(t13817, ({ const Value t13814[] = {Value(({ Value t13816 = ({ const Value t13815[] = {id_13822, Value(41.0)}; call(G.hash_260, undefined, t13815, uint32_t(2)); }); (num(t13816) * num(lengthOf(get(q2_13817, NM(965), SITE(9168)), SITE(9169)))); }))}; call(G.floor_1241, undefined, t13814, uint32_t(1)); })); }); }); Value C6_13835 = (truthy(chick_13819) ? listed({({ const Value t13819 = get(o_13816, NM(188), SITE(9170)); truthy(t13819) ? t13819 : TX(879); }), TX(880), TX(881), ({ const Value t13820 = get(o_13816, NM(188), SITE(9171)); truthy(t13820) ? t13820 : TX(879); })}) : (truthy(coat3_13834) ? ({ const Value t13821 = coat3_13834; ({ const Value t13822[] = {Value(function(w934, "", 1, {o_13816}, 2))}; invoke(t13821, NM(16), SITE(9172), t13822, uint32_t(1)); }); }) : (truthy(({ const Value t13829 = suit2_13833; truthy(t13829) ? t13829 : ({ const bool t13828 = less(lengthOf(get(q2_13817, NM(965), SITE(9180)), SITE(9181)), Value(1.0), 1); !t13828 ? Value(t13828) : get(o_13816, NM(188), SITE(9182)); }); })) ? listed({get(o_13816, NM(188), SITE(9173)), ({ const Value t13823[] = {get(o_13816, NM(188), SITE(9174)), TX(882), Value(0.22)}; call(G.blend3_1247, undefined, t13823, uint32_t(3)); }), ({ const Value t13824[] = {get(o_13816, NM(188), SITE(9175)), TX(882), Value(0.6)}; call(G.blend3_1247, undefined, t13824, uint32_t(3)); }), ({ const Value t13825 = get(o_13816, NM(671), SITE(9176)); truthy(t13825) ? t13825 : get(o_13816, NM(188), SITE(9177)); })}) : ({ const Value t13826 = element(get(q2_13817, NM(965), SITE(9178)), 0.0); ({ const Value t13827[] = {Value(function(w935, "", 1, {o_13816}, 2))}; invoke(t13826, NM(16), SITE(9179), t13827, uint32_t(1)); }); })))); Value base10_13837 = element(C6_13835, 0.0); Value back5_13838 = element(C6_13835, 1.0); Value tipc_13839 = element(C6_13835, 2.0); Value headc_13840 = element(C6_13835, 3.0); Value breast_13841 = ({ const Value t13830 = element(C6_13835, 4.0); truthy(t13830) ? t13830 : element(C6_13835, 0.0); }); Value out10_13842 = ({ const Value t13831[] = {base10_13837, TX(792), Value(0.8)}; call(G.blend3_1247, undefined, t13831, uint32_t(3)); });
const Value t13832 = listOf(get(q2_13817, NM(135), SITE(9183))); Value bx3_13843 = element(t13832, 0.0); Value by0_13844 = element(t13832, 1.0); Value a2_13845 = element(t13832, 2.0); Value b_13846 = element(t13832, 3.0); Value tilt0_13847 = element(t13832, 4.0); double crouch_13848 = (({ Value t13834 = ({ const Value t13833 = get(o_13816, NM(798), SITE(9184)); truthy(t13833) ? t13833 : Value(0.0); }); (num(t13834) * num(element(get(q2_13817, NM(683), SITE(9185)), 1.0))); }) * 0.5); Value flare_13849 = ({ const Value t13835 = get(o_13816, NM(966), SITE(9186)); truthy(t13835) ? t13835 : Value(0.0); }); double by3_13850 = ({ double t13838 = (num(by0_13844) - crouch_13848); (t13838 + (step4_13831 ? ((num(({ const Value t13836[] = {({ const Value t13837[] = {get(o_13816, NM(149), SITE(9187))}; call(G.sin3_1233, undefined, t13837, uint32_t(1)); })}; call(G.abs2_1237, undefined, t13836, uint32_t(1)); })) * 0.012) * num(H6_13820)) : 0.0)); }); Value tilt2_13851 = ({ Value t13844 = ({ Value t13841 = ({ const Value t13839[] = {tilt0_13847, Value((0.04 + (num(({ const Value t13840 = get(o_13816, NM(967), SITE(9188)); truthy(t13840) ? t13840 : Value(0.0); })) * 0.35))), fly3_13830}; call(G.mix3_257, undefined, t13839, uint32_t(3)); }); add(t13841, Value((num(flare_13849) * 0.85))); }); add(t13844, Value((truthy(({ const bool t13843 = step4_13831; !t13843 ? Value(t13843) : get(q2_13817, NM(968), SITE(9190)); })) ? (0.05 * num(({ const Value t13842[] = {get(o_13816, NM(149), SITE(9189))}; call(G.sin3_1233, undefined, t13842, uint32_t(1)); }))) : 0.0))); }); Value ct_13852 = ({ const Value t13845[] = {tilt2_13851}; call(G.cos3_1234, undefined, t13845, uint32_t(1)); }); Value st4_13853 = ({ const Value t13846[] = {tilt2_13851}; call(G.sin3_1233, undefined, t13846, uint32_t(1)); }); Value legs_13855 = ({ const Value t13847 = get(o_13816, NM(107), SITE(9191)); !t13847.none() ? t13847 : Value((less(w_13829, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_13856 = ({ const Value t13848[] = {({ const Value t13849 = get(o_13816, NM(919), SITE(9192)); truthy(t13849) ? t13849 : Value(0.0); })}; call(G.clamp4_256, undefined, t13848, uint32_t(1)); }); Value jerk_13857 = ((((near13_13825 && !step4_13831) && !truthy(eat_13856)) && !truthy(w_13829)) ? ({ const Value t13850[] = {id_13822, ({ const Value t13851[] = {Value(({ double t13852 = (num(T5_13823) * 0.9); (t13852 + (num(id_13822) * 0.3)); }))}; call(G.floor_1241, undefined, t13851, uint32_t(1)); }), Value(72.0)}; call(G.hash_260, undefined, t13850, uint32_t(3)); }) : Value(0.5)); double bob_13858 = (truthy(({ const bool t13857 = step4_13831; !t13857 ? Value(t13857) : get(q2_13817, NM(179), SITE(9194)); })) ? ({ double t13856 = (0.035 * num(H6_13820)); (t13856 * num(({ const Value t13853 = Value(function(w938, "", 1, {}, 2)); ({ const Value t13854[] = {Value(Jmod(({ Value t13855 = get(o_13816, NM(149), SITE(9193)); (num(t13855) / num(G.PI4_1242)); }), 1.0))}; call(t13853, undefined, t13854, uint32_t(1)); }); }))); }) : 0.0); double pick6_13859 = (truthy(eat_13856) ? (0.5 + (0.5 * num(({ const Value t13858[] = {add(Value((num(T5_13823) * 9.0)), id_13822)}; call(G.sin3_1233, undefined, t13858, uint32_t(1)); })))) : 0.0); Value preen_13860 = ((((near13_13825 && !step4_13831) && !truthy(eat_13856)) && !truthy(w_13829)) ? ({ const Value t13859[] = {T5_13823, id_13822, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1272, undefined, t13859, uint32_t(8)); }) : Value(0.0));
Value hx7_13861 = add(element(get(q2_13817, NM(209), SITE(9195)), 0.0), Value(bob_13858)); Value hy2_13862 = Value((num(element(get(q2_13817, NM(209), SITE(9196)), 1.0)) - crouch_13848)); Value ha_13863 = Value(((num(jerk_13857) - 0.5) * 0.3));
const Value t13861 = listOf(({ Value t13860 = element(get(q2_13817, NM(969), SITE(9197)), 0.0); f937(t13860, element(get(q2_13817, NM(969), SITE(9198)), 1.0), bx3_13843, ct_13852, st4_13853, by3_13850); })); Value fx2_13864 = element(t13861, 0.0); Value fy2_13865 = element(t13861, 1.0);
(void)(hx7_13861 = ({ const Value t13862[] = {hx7_13861, fx2_13864, fly3_13830}; call(G.mix3_257, undefined, t13862, uint32_t(3)); }));
(void)(hy2_13862 = ({ const Value t13863[] = {hy2_13862, fy2_13865, fly3_13830}; call(G.mix3_257, undefined, t13863, uint32_t(3)); }));
(void)(ha_13863 = ({ const Value t13864[] = {ha_13863, Value(({ double t13865 = (num(tilt2_13851) * 0.3); (t13865 + (truthy(flare_13849) ? ((-0.35) * num(flare_13849)) : 0.0)); })), fly3_13830}; call(G.mix3_257, undefined, t13864, uint32_t(3)); }));
if (truthy(eat_13856)) {
{
(void)(hx7_13861 = ({ const Value t13866[] = {hx7_13861, ({ Value t13868 = ({ Value t13867 = add(bx3_13843, Value((num(a2_13845) * 0.75))); add(t13867, Value((num(element(get(q2_13817, NM(970), SITE(9199)), 0.0)) * 0.4))); }); add(t13868, Value((0.1 * num(H6_13820)))); }), eat_13856}; call(G.mix3_257, undefined, t13866, uint32_t(3)); }));
(void)(hy2_13862 = ({ const Value t13869[] = {hy2_13862, Value(({ double t13871 = ({ double t13870 = (num(element(get(q2_13817, NM(970), SITE(9200)), 0.0)) * 0.8); (t13870 + (num(element(get(q2_13817, NM(209), SITE(9201)), 2.0)) * 0.6)); }); (t13871 + ((0.1 * num(H6_13820)) * (1.0 - pick6_13859))); })), eat_13856}; call(G.mix3_257, undefined, t13869, uint32_t(3)); }));
(void)(ha_13863 = ({ const Value t13872[] = {ha_13863, Value((-1.15)), eat_13856}; call(G.mix3_257, undefined, t13872, uint32_t(3)); }));
}
}
if (truthy(preen_13860)) {
{
(void)(hx7_13861 = ({ const Value t13873[] = {hx7_13861, add(bx3_13843, Value((num(a2_13845) * 0.15))), preen_13860}; call(G.mix3_257, undefined, t13873, uint32_t(3)); }));
(void)(hy2_13862 = ({ const Value t13874[] = {hy2_13862, Value((by3_13850 + (num(b_13846) * 1.35))), preen_13860}; call(G.mix3_257, undefined, t13874, uint32_t(3)); }));
(void)(ha_13863 = ({ const Value t13875[] = {ha_13863, Value((-0.7)), preen_13860}; call(G.mix3_257, undefined, t13875, uint32_t(3)); }));
}
}
double turned3_13866 = (less(preen_13860, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t13876 = c2_13811; invoke(t13876, NM(35), SITE(9202), nullptr, uint32_t(0)); });
(void)({ const Value t13877 = c2_13811; ({ const Value t13878[] = {x_13813, y_13814}; invoke(t13877, NM(207), SITE(9203), t13878, uint32_t(2)); }); });
if (truthy(get(o_13816, NM(196), SITE(9204)))) {
(void)({ const Value t13879 = c2_13811; ({ const Value t13880[] = {Value((-num(get(o_13816, NM(196), SITE(9205)))))}; invoke(t13879, NM(654), SITE(9206), t13880, uint32_t(1)); }); });
}
(void)({ const Value t13881 = c2_13811; ({ const Value t13882[] = {Value((num(({ const Value t13883 = get(o_13816, NM(152), SITE(9207)); truthy(t13883) ? t13883 : Value(1.0); })) * m3_13818)), Value((-m3_13818))}; invoke(t13881, NM(182), SITE(9208), t13882, uint32_t(2)); }); });
(void)({ const Value t13885 = ({ const Value t13884 = TX(109); set(c2_13811, NM(184), t13884, SITE(9209)); t13884; }); set(c2_13811, NM(183), t13885, SITE(9210)); t13885; });
Value al_13867 = get(c2_13811, NM(30), SITE(9211));
if (truthy(({ const bool t13886 = step4_13831; !t13886 ? Value(t13886) : get(q2_13817, NM(971), SITE(9212)); }))) {
(void)({ const Value t13887 = c2_13811; ({ const Value t13888[] = {Value(0.0), Value((0.035 * num(({ const Value t13889[] = {({ const Value t13890[] = {get(o_13816, NM(149), SITE(9213))}; call(G.sin3_1233, undefined, t13890, uint32_t(1)); })}; call(G.abs2_1237, undefined, t13889, uint32_t(1)); }))))}; invoke(t13887, NM(207), SITE(9214), t13888, uint32_t(2)); }); });
}
const Value t13891 = listOf(get(q2_13817, NM(683), SITE(9215))); Value lx2_13869 = element(t13891, 0.0); Value heel_13870 = element(t13891, 1.0); Value lt_13871 = element(t13891, 2.0); Value lcol_13872 = element(t13891, 3.0); double hipY_13873 = (num(by0_13844) - (num(b_13846) * 0.55)); Value LEG_13874 = (truthy(suit2_13833) ? get(suit2_13833, NM(681), SITE(9216)) : (truthy(chick_13819) ? TX(883) : f936(lcol_13872, o_13816)));
double L3_13876 = ((num(get(q2_13817, NM(195), SITE(9217))) / 2.0) * 0.9); Value f3_13877 = ({ const Value t13892 = get(o_13816, NM(972), SITE(9218)); truthy(t13892) ? t13892 : Value(0.0); }); Value amp_13878 = ({ const Value t13893 = get(o_13816, NM(509), SITE(9219)); !t13893.none() ? t13893 : Value(0.9); }); double rise_13879 = (less(({ const Value t13895[] = {f3_13877}; call(G.cos3_1234, undefined, t13895, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t13894[] = {f3_13877}; call(G.cos3_1234, undefined, t13894, uint32_t(1)); }))) * num(amp_13878))) : 1.0); Value ph1_13880 = ({ const Value t13896[] = {({ Value t13899 = ({ const Value t13897 = get(q2_13817, NM(973), SITE(9220)); truthy(t13897) ? t13897 : Value(0.1); }); add(t13899, Value((num(amp_13878) * (0.12 + (0.85 * num(({ const Value t13898[] = {f3_13877}; call(G.sin3_1233, undefined, t13898, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t13900[] = {f3_13877}; call(G.sin3_1233, undefined, t13900, uint32_t(1)); }))))), flare_13849}; call(G.mix3_257, undefined, t13896, uint32_t(3)); }); Value ph2_13881 = ({ const Value t13901[] = {Value(({ double t13904 = (num(({ const Value t13902 = get(q2_13817, NM(973), SITE(9221)); truthy(t13902) ? t13902 : Value(0.05); })) * 1.2); (t13904 + (num(amp_13878) * (0.05 + (0.95 * num(({ const Value t13903[] = {Value((num(f3_13877) - 0.75))}; call(G.sin3_1233, undefined, t13903, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t13905[] = {Value((num(f3_13877) - 0.9))}; call(G.sin3_1233, undefined, t13905, uint32_t(1)); }))))), flare_13849}; call(G.mix3_257, undefined, t13901, uint32_t(3)); }); Value S110_13882 = ({ double t13906 = (num(a2_13845) * 0.5); f937(Value(t13906), Value((num(b_13846) * 0.45)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value S210_13883 = ({ double t13907 = ((-num(a2_13845)) * 0.5); f937(Value(t13907), Value((num(b_13846) * 0.3)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value F7_13884 = ({ double t13908 = ((-num(a2_13845)) * 1.12); f937(Value(t13908), Value((num(b_13846) * 0.1)), bx3_13843, ct_13852, st4_13853, by3_13850); });


if (less(w_13829, Value(0.02), 1)) {
(void)f941(true, L3_13876, rise_13879, S110_13882, a2_13845, flare_13849, ph1_13880, ph2_13881, w_13829, b_13846, F7_13884, q2_13817, S210_13883, c2_13811, near13_13825, back5_13838, fine_13824, tipc_13839, lw_13827, al_13867, line9_13828, o_13816);
}
(void)f940(true, lx2_13869, bx3_13843, b_13846, H6_13820, legs_13855, q2_13817, a2_13845, heel_13870, by3_13850, hipY_13873, step4_13831, o_13816, crouch_13848, LEG_13874, c2_13811, lt_13871, chick_13819, m3_13818, fine_13824, ct_13852, st4_13853);
(void)f942(q2_13817, flare_13849, fly3_13830, a2_13845, b_13846, w_13829, tilt2_13851, c2_13811, name_13812, base10_13837, tipc_13839, back5_13838, near13_13825, lw_13827, bx3_13843, ct_13852, st4_13853, by3_13850, fine_13824, al_13867, line9_13828);
(void)f940(false, lx2_13869, bx3_13843, b_13846, H6_13820, legs_13855, q2_13817, a2_13845, heel_13870, by3_13850, hipY_13873, step4_13831, o_13816, crouch_13848, LEG_13874, c2_13811, lt_13871, chick_13819, m3_13818, fine_13824, ct_13852, st4_13853);
Value N1_13887 = ({ double t13909 = (num(a2_13845) * 0.62); f937(Value(t13909), Value((num(b_13846) * 0.28)), bx3_13843, ct_13852, st4_13853, by3_13850); }); double hr_13888 = ({ Value t13910 = element(get(q2_13817, NM(209), SITE(9222)), 2.0); (num(t13910) * (truthy(chick_13819) ? 1.25 : 1.0)); }); Value ends4_13889 = listed({Value((num(hx7_13861) - ((hr_13888 * 0.3) * turned3_13866))), Value((num(hy2_13862) - (hr_13888 * 0.35)))});
(void)({ const Value t13911 = c2_13811; invoke(t13911, NM(186), SITE(9223), nullptr, uint32_t(0)); });
(void)f945(a2_13845, b_13846, c2_13811, bx3_13843, ct_13852, st4_13853, by3_13850);
(void)f943(q2_13817, eat_13856, fly3_13830, N1_13887, ends4_13889, H6_13820, c2_13811, a2_13845, b_13846, bx3_13843, ct_13852, st4_13853, by3_13850);
(void)({ const Value t13912 = c2_13811; ({ const Value t13913[] = {add(hx7_13861, Value(hr_13888)), hy2_13862}; invoke(t13912, NM(193), SITE(9224), t13913, uint32_t(2)); }); });
(void)({ const Value t13914 = c2_13811; ({ const Value t13915[] = {hx7_13861, hy2_13862, Value(hr_13888), Value(0.0), Value(G.TAU17_1232)}; invoke(t13914, NM(202), SITE(9225), t13915, uint32_t(5)); }); });
(void)f939(2.0, fine_13824, al_13867, c2_13811, line9_13828, lw_13827);
(void)({ const Value t13916 = c2_13811; invoke(t13916, NM(186), SITE(9226), nullptr, uint32_t(0)); });
(void)f945(a2_13845, b_13846, c2_13811, bx3_13843, ct_13852, st4_13853, by3_13850);
(void)({ const Value t13917 = breast_13841; set(c2_13811, NM(27), t13917, SITE(9227)); t13917; });
(void)({ const Value t13918 = c2_13811; invoke(t13918, NM(188), SITE(9228), nullptr, uint32_t(0)); });
(void)({ const Value t13919 = c2_13811; invoke(t13919, NM(186), SITE(9229), nullptr, uint32_t(0)); });
(void)f943(q2_13817, eat_13856, fly3_13830, N1_13887, ends4_13889, H6_13820, c2_13811, a2_13845, b_13846, bx3_13843, ct_13852, st4_13853, by3_13850);
(void)({ const Value t13921 = (truthy(get(q2_13817, NM(825), SITE(9231))) ? headc_13840 : (truthy(({ const Value t13920 = get(q2_13817, NM(974), SITE(9230)); truthy(t13920) ? t13920 : element(C6_13835, 4.0); })) ? headc_13840 : base10_13837)); set(c2_13811, NM(27), t13921, SITE(9232)); t13921; });
(void)({ const Value t13922 = c2_13811; invoke(t13922, NM(188), SITE(9233), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13923 = get(q2_13817, NM(825), SITE(9234)); !truthy(t13923) ? t13923 : Value(fine_13824); }))) {
{
(void)({ const Value t13924 = c2_13811; invoke(t13924, NM(186), SITE(9235), nullptr, uint32_t(0)); });
Value p_13962 = ({ double t13925 = (num(a2_13845) * 0.72); f937(Value(t13925), Value((num(b_13846) * 0.5)), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const Value t13926 = c2_13811; ({ const Value t13927[] = {element(p_13962, 0.0), element(p_13962, 1.0), Value((num(b_13846) * 0.42)), Value((num(b_13846) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1232)}; invoke(t13926, NM(187), SITE(9236), t13927, uint32_t(7)); }); });
(void)({ const Value t13929 = (truthy(get(q2_13817, NM(906), SITE(9237))) ? base10_13837 : ({ const Value t13928[] = {back5_13838, TX(884), Value(0.15)}; call(G.blend3_1247, undefined, t13928, uint32_t(3)); })); set(c2_13811, NM(27), t13929, SITE(9238)); t13929; });
(void)({ const Value t13930 = c2_13811; invoke(t13930, NM(188), SITE(9239), nullptr, uint32_t(0)); });
}
}
if (fine_13824) {
{
Value G17_13963 = ({ const Value t13931 = c2_13811; ({ const Value t13932[] = {Value(0.0), add(Value(by3_13850), b_13846), Value(0.0), Value((by3_13850 - num(b_13846)))}; invoke(t13931, NM(300), SITE(9240), t13932, uint32_t(4)); }); });
(void)({ const Value t13933 = G17_13963; ({ const Value t13934[] = {Value(0.0), TX(876)}; invoke(t13933, NM(45), SITE(9241), t13934, uint32_t(2)); }); });
(void)({ const Value t13935 = G17_13963; ({ const Value t13936[] = {Value(0.5), TX(809)}; invoke(t13935, NM(45), SITE(9242), t13936, uint32_t(2)); }); });
(void)({ const Value t13937 = G17_13963; ({ const Value t13938[] = {Value(1.0), TX(810)}; invoke(t13937, NM(45), SITE(9243), t13938, uint32_t(2)); }); });
(void)({ const Value t13939 = c2_13811; invoke(t13939, NM(186), SITE(9244), nullptr, uint32_t(0)); });
(void)f945(a2_13845, b_13846, c2_13811, bx3_13843, ct_13852, st4_13853, by3_13850);
(void)({ const Value t13940 = G17_13963; set(c2_13811, NM(27), t13940, SITE(9245)); t13940; });
(void)({ const Value t13941 = c2_13811; invoke(t13941, NM(188), SITE(9246), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13942 = get(q2_13817, NM(906), SITE(9247)); !truthy(t13942) ? t13942 : Value(!truthy(w_13829)); }))) {
{
(void)({ const Value t13943 = c2_13811; invoke(t13943, NM(186), SITE(9248), nullptr, uint32_t(0)); });
(void)({ const Value t13944 = c2_13811; ({ const Value t13945[] = {add(element(N1_13887, 0.0), Value(0.05)), add(element(N1_13887, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1232)}; invoke(t13944, NM(187), SITE(9249), t13945, uint32_t(7)); }); });
(void)({ const Value t13946 = f936(TX(885), o_13816); set(c2_13811, NM(27), t13946, SITE(9250)); t13946; });
(void)({ const Value t13947 = c2_13811; invoke(t13947, NM(188), SITE(9251), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_13829, Value(0.45), 0)) {
{
double k_13964 = (1.0 - (num(w_13829) / 0.45)); Value s1_13965 = ({ double t13948 = (num(a2_13845) * 0.55); f937(Value(t13948), Value((num(b_13846) * 0.35)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value e_13966 = ({ double t13949 = ((-num(a2_13845)) * 1.18); f937(Value(t13949), Value(((-num(b_13846)) * 0.02)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value lo_13967 = ({ double t13950 = ((-num(a2_13845)) * 0.1); f937(Value(t13950), Value(((-num(b_13846)) * 0.62)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value hi_13968 = ({ double t13951 = ((-num(a2_13845)) * 0.1); f937(Value(t13951), Value((num(b_13846) * 0.98)), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const double t13952 = (num(al_13867) * k_13964); set(c2_13811, NM(30), Value(t13952), SITE(9252)); t13952; });
(void)({ const Value t13953 = c2_13811; invoke(t13953, NM(186), SITE(9253), nullptr, uint32_t(0)); });
(void)({ const Value t13954 = c2_13811; ({ Arr* t13955 = array(1); spread(t13955, s1_13965); const Value t13955r = invoke(t13954, NM(193), SITE(9254), t13955->a, uint32_t(t13955->n)); keep(t13955); t13955r; }); });
(void)({ const Value t13956[] = {c2_13811, element(hi_13968, 0.0), element(hi_13968, 1.0), e_13966}; call(G.curveTo_1283, undefined, t13956, uint32_t(4)); });
(void)({ const Value t13957[] = {c2_13811, element(lo_13967, 0.0), element(lo_13967, 1.0), s1_13965}; call(G.curveTo_1283, undefined, t13957, uint32_t(4)); });
(void)({ const Value t13958 = c2_13811; invoke(t13958, NM(191), SITE(9255), nullptr, uint32_t(0)); });
(void)({ const Value t13959 = back5_13838; set(c2_13811, NM(27), t13959, SITE(9256)); t13959; });
(void)({ const Value t13960 = c2_13811; invoke(t13960, NM(188), SITE(9257), nullptr, uint32_t(0)); });
if (fine_13824) {
{
(void)({ const Value t13961 = c2_13811; invoke(t13961, NM(35), SITE(9258), nullptr, uint32_t(0)); });
(void)({ const Value t13962 = c2_13811; invoke(t13962, NM(322), SITE(9259), nullptr, uint32_t(0)); });
Value d_13969 = f937(Value(((-num(a2_13845)) * 0.55)), Value(0.0), bx3_13843, ct_13852, st4_13853, by3_13850);
(void)({ const Value t13963 = c2_13811; invoke(t13963, NM(186), SITE(9260), nullptr, uint32_t(0)); });
(void)({ const Value t13964 = c2_13811; ({ Arr* t13965 = array(1); spread(t13965, d_13969); const Value t13965r = invoke(t13964, NM(193), SITE(9261), t13965->a, uint32_t(t13965->n)); keep(t13965); t13965r; }); });
(void)({ const Value t13966 = c2_13811; ({ Arr* t13967 = array(1); spread(t13967, ({ double t13968 = ((-num(a2_13845)) * 1.3); f937(Value(t13968), Value((num(b_13846) * 0.7)), bx3_13843, ct_13852, st4_13853, by3_13850); })); const Value t13967r = invoke(t13966, NM(192), SITE(9262), t13967->a, uint32_t(t13967->n)); keep(t13967); t13967r; }); });
(void)({ const Value t13969 = c2_13811; ({ Arr* t13970 = array(1); spread(t13970, ({ double t13971 = ((-num(a2_13845)) * 1.3); f937(Value(t13971), Value(((-num(b_13846)) * 0.7)), bx3_13843, ct_13852, st4_13853, by3_13850); })); const Value t13970r = invoke(t13969, NM(192), SITE(9263), t13970->a, uint32_t(t13970->n)); keep(t13970); t13970r; }); });
(void)({ const Value t13972 = c2_13811; invoke(t13972, NM(191), SITE(9264), nullptr, uint32_t(0)); });
(void)({ const Value t13973 = tipc_13839; set(c2_13811, NM(27), t13973, SITE(9265)); t13973; });
(void)({ const Value t13974 = c2_13811; invoke(t13974, NM(188), SITE(9266), nullptr, uint32_t(0)); });
if (near13_13825) {
{
(void)({ const Value t13975 = TX(886); set(c2_13811, NM(185), t13975, SITE(9267)); t13975; });
(void)({ const double t13976 = lw_13827; set(c2_13811, NM(189), Value(t13976), SITE(9268)); t13976; });
(void)({ const Value t13977 = c2_13811; invoke(t13977, NM(186), SITE(9269), nullptr, uint32_t(0)); });
for (Walk t13978(listed({Value(0.42), Value(0.12), Value((-0.16))})); t13978.next();) { Value v_13970 = t13978.now();
{
Value p_13971 = ({ double t13979 = (num(a2_13845) * 0.3); f937(Value(t13979), Value((num(b_13846) * num(v_13970))), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value r_13972 = ({ double t13980 = ((-num(a2_13845)) * 0.3); f937(Value(t13980), Value((num(b_13846) * (num(v_13970) - 0.12))), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value z_13973 = ({ double t13981 = ((-num(a2_13845)) * 1.05); f937(Value(t13981), Value((num(b_13846) * ((num(v_13970) * 0.25) - 0.02))), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const Value t13982 = c2_13811; ({ Arr* t13983 = array(1); spread(t13983, p_13971); const Value t13983r = invoke(t13982, NM(193), SITE(9270), t13983->a, uint32_t(t13983->n)); keep(t13983); t13983r; }); });
(void)({ const Value t13984[] = {c2_13811, element(r_13972, 0.0), element(r_13972, 1.0), z_13973}; call(G.curveTo_1283, undefined, t13984, uint32_t(4)); });
}
}
(void)({ const Value t13985 = c2_13811; invoke(t13985, NM(190), SITE(9271), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13986 = c2_13811; invoke(t13986, NM(40), SITE(9272), nullptr, uint32_t(0)); });
(void)f939(0.9, fine_13824, al_13867, c2_13811, line9_13828, lw_13827);
}
}
(void)({ const Value t13987 = al_13867; set(c2_13811, NM(30), t13987, SITE(9273)); t13987; });
}
}
if (truthy(({ const Value t13988 = get(q2_13817, NM(975), SITE(9274)); !truthy(t13988) ? t13988 : Value(near13_13825); }))) {
{
(void)({ const Value t13989 = TX(887); set(c2_13811, NM(27), t13989, SITE(9275)); t13989; });
(void)({ const Value t13990 = c2_13811; invoke(t13990, NM(186), SITE(9276), nullptr, uint32_t(0)); });
{ double i_13974 = 0.0;
for (; (i_13974 < 34.0); (i_13974 = (i_13974 + 1.0))) {
{
Value p_13975 = ({ double t13994 = (num(a2_13845) * ((-0.85) + (1.5 * num(({ const Value t13992[] = {Value(3.0), Value(i_13974)}; call(G.hash_260, undefined, t13992, uint32_t(2)); }))))); f937(Value(t13994), Value((num(b_13846) * ((-0.7) + (1.4 * num(({ const Value t13993[] = {Value(4.0), Value(i_13974)}; call(G.hash_260, undefined, t13993, uint32_t(2)); })))))), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const Value t13995 = c2_13811; ({ const Value t13996[] = {add(element(p_13975, 0.0), Value(0.007)), element(p_13975, 1.0)}; invoke(t13995, NM(193), SITE(9277), t13996, uint32_t(2)); }); });
(void)({ const Value t13997 = c2_13811; ({ const Value t13998[] = {element(p_13975, 0.0), element(p_13975, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1232)}; invoke(t13997, NM(202), SITE(9278), t13998, uint32_t(5)); }); });
}
} }
(void)({ const Value t13999 = c2_13811; invoke(t13999, NM(188), SITE(9279), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14001 = ({ const Value t14000 = get(q2_13817, NM(976), SITE(9280)); truthy(t14000) ? t14000 : get(q2_13817, NM(954), SITE(9281)); }); !truthy(t14001) ? t14001 : Value(near13_13825); }))) {
{
(void)({ const Value t14002 = TX(888); set(c2_13811, NM(185), t14002, SITE(9282)); t14002; });
(void)({ const double t14003 = 0.008; set(c2_13811, NM(189), Value(t14003), SITE(9283)); t14003; });
(void)({ const Value t14004 = c2_13811; invoke(t14004, NM(186), SITE(9284), nullptr, uint32_t(0)); });
{ double i_13976 = 0.0;
for (; (i_13976 < 12.0); (i_13976 = (i_13976 + 1.0))) {
{
Value p_13977 = ({ double t14008 = (num(a2_13845) * ((-0.6) + (1.1 * num(({ const Value t14006[] = {Value(3.0), Value(i_13976)}; call(G.hash_260, undefined, t14006, uint32_t(2)); }))))); f937(Value(t14008), Value((num(b_13846) * ((-0.3) + (0.8 * num(({ const Value t14007[] = {Value(4.0), Value(i_13976)}; call(G.hash_260, undefined, t14007, uint32_t(2)); })))))), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const Value t14009 = c2_13811; ({ const Value t14010[] = {element(p_13977, 0.0), element(p_13977, 1.0)}; invoke(t14009, NM(193), SITE(9285), t14010, uint32_t(2)); }); });
(void)({ const Value t14011 = c2_13811; ({ const Value t14012[] = {Value((num(element(p_13977, 0.0)) - 0.02)), Value((num(element(p_13977, 1.0)) - 0.004))}; invoke(t14011, NM(192), SITE(9286), t14012, uint32_t(2)); }); });
}
} }
(void)({ const Value t14013 = c2_13811; invoke(t14013, NM(190), SITE(9287), nullptr, uint32_t(0)); });
}
}
Value hd_13892 = ha_13863;
(void)({ const Value t14014 = c2_13811; invoke(t14014, NM(35), SITE(9288), nullptr, uint32_t(0)); });
(void)({ const Value t14015 = c2_13811; ({ const Value t14016[] = {hx7_13861, hy2_13862}; invoke(t14015, NM(207), SITE(9289), t14016, uint32_t(2)); }); });
(void)({ const Value t14017 = c2_13811; ({ const Value t14018[] = {Value(turned3_13866), Value(1.0)}; invoke(t14017, NM(182), SITE(9290), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_13811; ({ const Value t14020[] = {hd_13892}; invoke(t14019, NM(654), SITE(9291), t14020, uint32_t(1)); }); });
const Value t14021 = listOf(get(q2_13817, NM(970), SITE(9292))); Value bl0_13893 = element(t14021, 0.0); Value bh_13894 = element(t14021, 1.0); Value bk_13895 = element(t14021, 2.0); Value bc_13896 = element(t14021, 3.0); Value bl_13897 = (truthy(chick_13819) ? Value((num(bl0_13893) * 1.4)) : bl0_13893); Value BC_13898 = (truthy(suit2_13833) ? ({ const Value t14022[] = {f936(bc_13896, o_13816), TX(403), Value(0.1)}; call(G.blend3_1247, undefined, t14022, uint32_t(3)); }) : (truthy(chick_13819) ? TX(889) : f936(bc_13896, o_13816))); double X02_13899 = (hr_13888 * 0.72);
(void)({ const Value t14023 = c2_13811; invoke(t14023, NM(186), SITE(9293), nullptr, uint32_t(0)); });
if (equal(bk_13895, TX(890))) {
{
(void)({ const Value t14024 = c2_13811; ({ const Value t14025[] = {Value(X02_13899), Value((num(bh_13894) * 0.7))}; invoke(t14024, NM(193), SITE(9294), t14025, uint32_t(2)); }); });
(void)({ const Value t14026 = c2_13811; ({ const Value t14027[] = {add(Value(X02_13899), bl_13897), Value(((-num(bh_13894)) * 0.15))}; invoke(t14026, NM(192), SITE(9295), t14027, uint32_t(2)); }); });
(void)({ const Value t14028 = c2_13811; ({ const Value t14029[] = {Value(X02_13899), Value(((-num(bh_13894)) * 0.7))}; invoke(t14028, NM(192), SITE(9296), t14029, uint32_t(2)); }); });
}
}
if (equal(bk_13895, TX(891))) {
{
(void)({ const Value t14030 = c2_13811; ({ const Value t14031[] = {Value(X02_13899), Value((num(bh_13894) * 0.5))}; invoke(t14030, NM(193), SITE(9297), t14031, uint32_t(2)); }); });
(void)({ const Value t14032 = c2_13811; ({ const Value t14033[] = {Value((X02_13899 + (num(bl_13897) * 0.8))), Value((num(bh_13894) * 0.55)), add(Value(X02_13899), bl_13897), Value(((-num(bh_13894)) * 0.35))}; invoke(t14032, NM(248), SITE(9298), t14033, uint32_t(4)); }); });
(void)({ const Value t14034 = c2_13811; ({ const Value t14035[] = {Value((X02_13899 + (num(bl_13897) * 0.8))), Value(((-num(bh_13894)) * 0.4))}; invoke(t14034, NM(192), SITE(9299), t14035, uint32_t(2)); }); });
(void)({ const Value t14036 = c2_13811; ({ const Value t14037[] = {Value((X02_13899 + (num(bl_13897) * 0.7))), Value(((-num(bh_13894)) * 0.7))}; invoke(t14036, NM(192), SITE(9300), t14037, uint32_t(2)); }); });
(void)({ const Value t14038 = c2_13811; ({ const Value t14039[] = {Value(X02_13899), Value(((-num(bh_13894)) * 0.5))}; invoke(t14038, NM(192), SITE(9301), t14039, uint32_t(2)); }); });
}
}
if (equal(bk_13895, TX(825))) {
{
(void)({ const Value t14040 = c2_13811; ({ const Value t14041[] = {Value((X02_13899 * 0.8)), Value((num(bh_13894) * 0.75))}; invoke(t14040, NM(193), SITE(9302), t14041, uint32_t(2)); }); });
(void)({ const Value t14042 = c2_13811; ({ const Value t14043[] = {Value((X02_13899 + (num(bl_13897) * 1.1))), Value((num(bh_13894) * 0.8)), Value((X02_13899 + (num(bl_13897) * 0.85))), Value(((-num(bh_13894)) * 0.95))}; invoke(t14042, NM(248), SITE(9303), t14043, uint32_t(4)); }); });
(void)({ const Value t14044 = c2_13811; ({ const Value t14045[] = {Value((X02_13899 + (num(bl_13897) * 0.5))), Value(((-num(bh_13894)) * 0.3))}; invoke(t14044, NM(192), SITE(9304), t14045, uint32_t(2)); }); });
(void)({ const Value t14046 = c2_13811; ({ const Value t14047[] = {Value((X02_13899 * 0.8)), Value(((-num(bh_13894)) * 0.6))}; invoke(t14046, NM(192), SITE(9305), t14047, uint32_t(2)); }); });
}
}
if (equal(bk_13895, TX(892))) {
{
(void)({ const Value t14048 = c2_13811; ({ const Value t14049[] = {Value(X02_13899), Value((num(bh_13894) * 0.6))}; invoke(t14048, NM(193), SITE(9306), t14049, uint32_t(2)); }); });
(void)({ const Value t14050 = c2_13811; ({ const Value t14051[] = {add(Value(X02_13899), bl_13897), Value(((-num(bh_13894)) * 0.3))}; invoke(t14050, NM(192), SITE(9307), t14051, uint32_t(2)); }); });
(void)({ const Value t14052 = c2_13811; ({ const Value t14053[] = {Value(X02_13899), Value(((-num(bh_13894)) * 0.6))}; invoke(t14052, NM(192), SITE(9308), t14053, uint32_t(2)); }); });
}
}
if (equal(bk_13895, TX(893))) {
{
(void)({ const Value t14054 = c2_13811; ({ const Value t14055[] = {Value((X02_13899 * 0.9)), Value((num(bh_13894) * 0.7))}; invoke(t14054, NM(193), SITE(9309), t14055, uint32_t(2)); }); });
(void)({ const Value t14056 = c2_13811; ({ const Value t14057[] = {Value((X02_13899 + (num(bl_13897) * 0.7))), Value((num(bh_13894) * 0.8)), add(Value(X02_13899), bl_13897), Value(((-num(bl_13897)) * 0.42))}; invoke(t14056, NM(248), SITE(9310), t14057, uint32_t(4)); }); });
(void)({ const Value t14058 = c2_13811; ({ const Value t14059[] = {Value((X02_13899 + (num(bl_13897) * 0.5))), Value(((-num(bh_13894)) * 0.4)), Value((X02_13899 * 0.9)), Value(((-num(bh_13894)) * 0.7))}; invoke(t14058, NM(248), SITE(9311), t14059, uint32_t(4)); }); });
}
}
if (equal(bk_13895, TX(212))) {
{
(void)({ const Value t14060 = c2_13811; ({ const Value t14061[] = {Value((X02_13899 * 0.85)), Value((num(bh_13894) * 0.75))}; invoke(t14060, NM(193), SITE(9312), t14061, uint32_t(2)); }); });
(void)({ const Value t14062 = c2_13811; ({ const Value t14063[] = {Value((X02_13899 + (num(bl_13897) * 0.4))), Value(((-num(bh_13894)) * 0.05)), add(Value(X02_13899), bl_13897), Value((num(bh_13894) * 0.02))}; invoke(t14062, NM(248), SITE(9313), t14063, uint32_t(4)); }); });
(void)({ const Value t14064 = c2_13811; ({ const Value t14065[] = {Value((X02_13899 + (num(bl_13897) * 1.12))), Value(((-num(bh_13894)) * 0.4)), Value((X02_13899 + (num(bl_13897) * 0.9))), Value(((-num(bh_13894)) * 0.5))}; invoke(t14064, NM(248), SITE(9314), t14065, uint32_t(4)); }); });
(void)({ const Value t14066 = c2_13811; ({ const Value t14067[] = {Value((X02_13899 * 0.85)), Value(((-num(bh_13894)) * 0.65))}; invoke(t14066, NM(192), SITE(9315), t14067, uint32_t(2)); }); });
}
}
if (equal(bk_13895, TX(894))) {
{
double d_13978 = (((-0.62) * (1.0 - num(fly3_13830))) - 0.18);
(void)({ const Value t14068 = c2_13811; ({ const Value t14069[] = {Value((d_13978 * (truthy(eat_13856) ? 0.3 : 1.0)))}; invoke(t14068, NM(654), SITE(9316), t14069, uint32_t(1)); }); });
(void)({ const Value t14070 = c2_13811; ({ const Value t14071[] = {Value((X02_13899 * 0.6)), Value((num(bh_13894) * 0.5))}; invoke(t14070, NM(193), SITE(9317), t14071, uint32_t(2)); }); });
(void)({ const Value t14072 = c2_13811; ({ const Value t14073[] = {add(Value(X02_13899), bl_13897), Value((num(bh_13894) * 0.1))}; invoke(t14072, NM(192), SITE(9318), t14073, uint32_t(2)); }); });
(void)({ const Value t14074 = c2_13811; ({ const Value t14075[] = {Value((X02_13899 + (num(bl_13897) * 1.02))), Value(((-num(bh_13894)) * 0.3))}; invoke(t14074, NM(192), SITE(9319), t14075, uint32_t(2)); }); });
(void)({ const Value t14076 = c2_13811; ({ const Value t14077[] = {Value((X02_13899 + (num(bl_13897) * 0.35))), Value(((-num(bh_13894)) * 1.5)), Value((X02_13899 * 0.4)), Value(((-num(bh_13894)) * 0.9))}; invoke(t14076, NM(248), SITE(9320), t14077, uint32_t(4)); }); });
}
}
(void)({ const Value t14078 = c2_13811; invoke(t14078, NM(191), SITE(9321), nullptr, uint32_t(0)); });
(void)f939(1.7, fine_13824, al_13867, c2_13811, line9_13828, lw_13827);
(void)({ const Value t14079 = BC_13898; set(c2_13811, NM(27), t14079, SITE(9322)); t14079; });
(void)({ const Value t14080 = c2_13811; invoke(t14080, NM(188), SITE(9323), nullptr, uint32_t(0)); });
if ((near13_13825 && !equal(bk_13895, TX(890)))) {
{
(void)({ const Value t14081 = c2_13811; invoke(t14081, NM(186), SITE(9324), nullptr, uint32_t(0)); });
(void)({ const Value t14082 = c2_13811; ({ const Value t14083[] = {Value(X02_13899), Value(((-num(bh_13894)) * 0.05))}; invoke(t14082, NM(193), SITE(9325), t14083, uint32_t(2)); }); });
if (equal(bk_13895, TX(893))) {
(void)({ const Value t14084 = c2_13811; ({ const Value t14085[] = {Value((X02_13899 + (num(bl_13897) * 0.6))), Value((num(bh_13894) * 0.15)), Value((X02_13899 + (num(bl_13897) * 0.95))), Value(((-num(bl_13897)) * 0.36))}; invoke(t14084, NM(248), SITE(9326), t14085, uint32_t(4)); }); });
} else {
(void)({ const Value t14086 = c2_13811; ({ const Value t14087[] = {Value((X02_13899 + (num(bl_13897) * 0.9))), Value(((-num(bh_13894)) * 0.2))}; invoke(t14086, NM(192), SITE(9327), t14087, uint32_t(2)); }); });
}
(void)({ const Value t14088 = TX(895); set(c2_13811, NM(185), t14088, SITE(9328)); t14088; });
(void)({ const double t14089 = (lw_13827 * 0.9); set(c2_13811, NM(189), Value(t14089), SITE(9329)); t14089; });
(void)({ const Value t14090 = c2_13811; invoke(t14090, NM(190), SITE(9330), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_13895, TX(891)) && near13_13825)) {
{
(void)({ const Value t14091 = c2_13811; invoke(t14091, NM(186), SITE(9331), nullptr, uint32_t(0)); });
(void)({ const Value t14092 = c2_13811; ({ const Value t14093[] = {Value((X02_13899 + (num(bl_13897) * 0.74))), Value(((-num(bh_13894)) * 0.4)), Value((num(bh_13894) * 0.22)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14092, NM(202), SITE(9332), t14093, uint32_t(5)); }); });
(void)({ const Value t14094 = f936(TX(896), o_13816); set(c2_13811, NM(27), t14094, SITE(9333)); t14094; });
(void)({ const Value t14095 = c2_13811; invoke(t14095, NM(188), SITE(9334), nullptr, uint32_t(0)); });
}
}
if (equal(bk_13895, TX(894))) {
(void)({ const Value t14096 = c2_13811; ({ const Value t14097[] = {Value(({ double t14098 = (-(((-0.62) * (1.0 - num(fly3_13830))) - 0.18)); (t14098 * (truthy(eat_13856) ? 0.3 : 1.0)); }))}; invoke(t14096, NM(654), SITE(9335), t14097, uint32_t(1)); }); });
}
(void)({ const Value t14099 = c2_13811; invoke(t14099, NM(186), SITE(9336), nullptr, uint32_t(0)); });
(void)({ const Value t14100 = c2_13811; ({ const Value t14101[] = {Value(((-hr_13888) * 0.05)), Value(0.0), Value((hr_13888 * 1.06)), Value((hr_13888 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t14100, NM(187), SITE(9337), t14101, uint32_t(7)); }); });
(void)({ const Value t14102 = headc_13840; set(c2_13811, NM(27), t14102, SITE(9338)); t14102; });
(void)({ const Value t14103 = c2_13811; invoke(t14103, NM(188), SITE(9339), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14104 = get(q2_13817, NM(804), SITE(9340)); !truthy(t14104) ? t14104 : Value(near13_13825); }))) {
{
(void)({ const Value t14105 = c2_13811; invoke(t14105, NM(186), SITE(9341), nullptr, uint32_t(0)); });
(void)({ const Value t14106 = c2_13811; ({ const Value t14107[] = {Value((hr_13888 * 0.35)), Value(((-hr_13888) * 0.05)), Value((hr_13888 * 0.5)), Value((hr_13888 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t14106, NM(187), SITE(9342), t14107, uint32_t(7)); }); });
(void)({ const Value t14108 = f936(TX(897), o_13816); set(c2_13811, NM(27), t14108, SITE(9343)); t14108; });
(void)({ const Value t14109 = c2_13811; invoke(t14109, NM(188), SITE(9344), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13817, NM(118), SITE(9345)))) {
{
(void)({ const Value t14110 = c2_13811; invoke(t14110, NM(186), SITE(9346), nullptr, uint32_t(0)); });
(void)({ const Value t14111 = c2_13811; ({ const Value t14112[] = {Value((hr_13888 * 0.25)), Value((hr_13888 * 0.5)), Value((hr_13888 * 0.75)), Value((hr_13888 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14111, NM(187), SITE(9347), t14112, uint32_t(7)); }); });
(void)({ const Value t14113 = f936(get(q2_13817, NM(118), SITE(9348)), o_13816); set(c2_13811, NM(27), t14113, SITE(9349)); t14113; });
(void)({ const Value t14114 = c2_13811; invoke(t14114, NM(188), SITE(9350), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14116 = ({ const Value t14115 = get(q2_13817, NM(964), SITE(9351)); !truthy(t14115) ? t14115 : Value(!truthy(chick_13819)); }); !truthy(t14116) ? t14116 : Value(fine_13824); }))) {
{
bool rooster2_13979 = less(sexy_13832, Value(0.25), 0); double z_13980 = (rooster2_13979 ? 1.5 : 0.85);
(void)({ const Value t14117 = f936(TX(898), o_13816); set(c2_13811, NM(27), t14117, SITE(9352)); t14117; });
(void)({ const Value t14118 = c2_13811; invoke(t14118, NM(186), SITE(9353), nullptr, uint32_t(0)); });
for (Walk t14119(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t14119.next();) { const Value t14120 = listOf(t14119.now()); Value X_13981 = element(t14120, 0.0); Value Y_13982 = element(t14120, 1.0); Value r_13983 = element(t14120, 2.0);
{
(void)({ const Value t14121 = c2_13811; ({ const Value t14122[] = {Value(({ double t14123 = (num(X_13981) * hr_13888); (t14123 + ((num(r_13983) * hr_13888) * z_13980)); })), Value(((num(Y_13982) * hr_13888) * (0.9 + (z_13980 * 0.1))))}; invoke(t14121, NM(193), SITE(9354), t14122, uint32_t(2)); }); });
(void)({ const Value t14124 = c2_13811; ({ const Value t14125[] = {Value((num(X_13981) * hr_13888)), Value(((num(Y_13982) * hr_13888) * (0.9 + (z_13980 * 0.1)))), Value(((num(r_13983) * hr_13888) * z_13980)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14124, NM(202), SITE(9355), t14125, uint32_t(5)); }); });
}
}
(void)({ const Value t14126 = c2_13811; ({ const Value t14127[] = {Value((hr_13888 * 0.85)), Value(((-hr_13888) * 0.85)), Value(((hr_13888 * 0.28) * z_13980)), Value(((hr_13888 * 0.45) * z_13980)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t14126, NM(187), SITE(9356), t14127, uint32_t(7)); }); });
(void)({ const Value t14128 = c2_13811; invoke(t14128, NM(188), SITE(9357), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14129 = get(q2_13817, NM(977), SITE(9358)); !truthy(t14129) ? t14129 : Value(fine_13824); }))) {
{
(void)({ const Value t14130 = f936(TX(899), o_13816); set(c2_13811, NM(27), t14130, SITE(9359)); t14130; });
(void)({ const Value t14131 = c2_13811; invoke(t14131, NM(186), SITE(9360), nullptr, uint32_t(0)); });
(void)({ const Value t14132 = c2_13811; ({ const Value t14133[] = {Value((hr_13888 * 0.5)), Value(((-hr_13888) * 1.1)), Value((hr_13888 * 0.3)), Value((hr_13888 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1232)}; invoke(t14132, NM(187), SITE(9361), t14133, uint32_t(7)); }); });
(void)({ const Value t14134 = c2_13811; invoke(t14134, NM(188), SITE(9362), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14135 = get(q2_13817, NM(736), SITE(9363)); !truthy(t14135) ? t14135 : Value(fine_13824); }))) {
{
(void)({ const Value t14136 = c2_13811; invoke(t14136, NM(186), SITE(9364), nullptr, uint32_t(0)); });
(void)({ const Value t14137 = c2_13811; ({ const Value t14138[] = {Value((hr_13888 * 0.3)), Value((hr_13888 * 0.85))}; invoke(t14137, NM(193), SITE(9365), t14138, uint32_t(2)); }); });
(void)({ const Value t14139 = c2_13811; ({ const Value t14140[] = {Value((-hr_13888)), Value((hr_13888 * 1.3)), Value(((-hr_13888) * 2.4)), Value((hr_13888 * (truthy(get(q2_13817, NM(976), SITE(9366))) ? 1.3 : 0.35)))}; invoke(t14139, NM(248), SITE(9367), t14140, uint32_t(4)); }); });
(void)({ const Value t14141 = c2_13811; ({ const Value t14142[] = {Value(((-hr_13888) * 1.2)), Value((hr_13888 * 0.5)), Value(((-hr_13888) * 0.6)), Value((hr_13888 * 0.3))}; invoke(t14141, NM(248), SITE(9368), t14142, uint32_t(4)); }); });
(void)({ const Value t14143 = c2_13811; invoke(t14143, NM(191), SITE(9369), nullptr, uint32_t(0)); });
(void)({ const Value t14144 = (truthy(get(q2_13817, NM(976), SITE(9370))) ? back5_13838 : tipc_13839); set(c2_13811, NM(27), t14144, SITE(9371)); t14144; });
(void)({ const Value t14145 = c2_13811; invoke(t14145, NM(188), SITE(9372), nullptr, uint32_t(0)); });
}
}
if (fine_13824) {
{
double X_13984 = (hr_13888 * 0.32); double Y_13985 = (hr_13888 * 0.18); Value r_13986 = ({ const Value t14146[] = {Value((hr_13888 * (truthy(chick_13819) ? 0.22 : 0.17))), Value((0.55 / m3_13818))}; call(G.max3_1236, undefined, t14146, uint32_t(2)); });
if (((Jmod(({ double t14147 = (num(T5_13823) * 0.31); (t14147 + (num(id_13822) * 0.211)); }), 1.0) < 0.025) && near13_13825)) {
{
(void)({ const Value t14148 = c2_13811; invoke(t14148, NM(186), SITE(9373), nullptr, uint32_t(0)); });
(void)({ const Value t14149 = c2_13811; ({ const Value t14150[] = {Value((X_13984 - num(r_13986))), Value(Y_13985)}; invoke(t14149, NM(193), SITE(9374), t14150, uint32_t(2)); }); });
(void)({ const Value t14151 = c2_13811; ({ const Value t14152[] = {add(Value(X_13984), r_13986), Value(Y_13985)}; invoke(t14151, NM(192), SITE(9375), t14152, uint32_t(2)); }); });
(void)({ const Value t14153 = out10_13842; set(c2_13811, NM(185), t14153, SITE(9376)); t14153; });
(void)({ const double t14154 = (num(r_13986) * 0.6); set(c2_13811, NM(189), Value(t14154), SITE(9377)); t14154; });
(void)({ const Value t14155 = c2_13811; invoke(t14155, NM(190), SITE(9378), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_13826) {
{
(void)({ const Value t14156 = c2_13811; invoke(t14156, NM(186), SITE(9379), nullptr, uint32_t(0)); });
(void)({ const Value t14157 = c2_13811; ({ const Value t14158[] = {Value(X_13984), Value(Y_13985), Value((num(r_13986) * 1.45)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14157, NM(202), SITE(9380), t14158, uint32_t(5)); }); });
(void)({ const Value t14160 = (truthy(({ const Value t14159 = get(q2_13817, NM(978), SITE(9381)); truthy(t14159) ? t14159 : get(q2_13817, NM(974), SITE(9382)); })) ? f936(TX(900), o_13816) : TX(901)); set(c2_13811, NM(27), t14160, SITE(9383)); t14160; });
(void)({ const Value t14161 = c2_13811; invoke(t14161, NM(188), SITE(9384), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14162 = c2_13811; invoke(t14162, NM(186), SITE(9385), nullptr, uint32_t(0)); });
(void)({ const Value t14163 = c2_13811; ({ const Value t14164[] = {Value(X_13984), Value(Y_13985), r_13986, Value(0.0), Value(G.TAU17_1232)}; invoke(t14163, NM(202), SITE(9386), t14164, uint32_t(5)); }); });
(void)({ const Value t14165 = TX(902); set(c2_13811, NM(27), t14165, SITE(9387)); t14165; });
(void)({ const Value t14166 = c2_13811; invoke(t14166, NM(188), SITE(9388), nullptr, uint32_t(0)); });
if (close3_13826) {
{
(void)({ const Value t14167 = c2_13811; invoke(t14167, NM(186), SITE(9389), nullptr, uint32_t(0)); });
(void)({ const Value t14168 = c2_13811; ({ const Value t14169[] = {Value((X_13984 + (num(r_13986) * 0.35))), Value((Y_13985 + (num(r_13986) * 0.35))), Value((num(r_13986) * 0.32)), Value(0.0), Value(G.TAU17_1232)}; invoke(t14168, NM(202), SITE(9390), t14169, uint32_t(5)); }); });
(void)({ const Value t14170 = TX(903); set(c2_13811, NM(27), t14170, SITE(9391)); t14170; });
(void)({ const Value t14171 = c2_13811; invoke(t14171, NM(188), SITE(9392), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_13833)) {
{
Value r_13987 = ({ const Value t14172[] = {Value((hr_13888 * 1.6)), Value((num(add(Value(X02_13899), bl_13897)) * 0.8))}; call(G.max3_1236, undefined, t14172, uint32_t(2)); });
(void)({ const Value t14173 = c2_13811; invoke(t14173, NM(186), SITE(9393), nullptr, uint32_t(0)); });
(void)({ const Value t14174 = c2_13811; ({ const Value t14175[] = {Value((num(bl_13897) * 0.3)), Value(0.0), r_13987, Value(0.0), Value(G.TAU17_1232)}; invoke(t14174, NM(202), SITE(9394), t14175, uint32_t(5)); }); });
(void)({ const Value t14176 = TX(865); set(c2_13811, NM(27), t14176, SITE(9395)); t14176; });
(void)({ const Value t14177 = c2_13811; invoke(t14177, NM(188), SITE(9396), nullptr, uint32_t(0)); });
(void)({ const Value t14178 = TX(673); set(c2_13811, NM(185), t14178, SITE(9397)); t14178; });
(void)({ const Value t14180 = ({ const Value t14179[] = {Value(0.01), Value((0.8 / m3_13818))}; call(G.max3_1236, undefined, t14179, uint32_t(2)); }); set(c2_13811, NM(189), t14180, SITE(9398)); t14180; });
(void)({ const Value t14181 = c2_13811; invoke(t14181, NM(190), SITE(9399), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14182 = c2_13811; invoke(t14182, NM(40), SITE(9400), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14183 = suit2_13833; !truthy(t14183) ? t14183 : Value(!truthy(w_13829)); }))) {
{
Value p_13988 = ({ double t14184 = ((-num(a2_13845)) * 0.4); f937(Value(t14184), Value((num(b_13846) * 0.9)), bx3_13843, ct_13852, st4_13853, by3_13850); }); Value r_13989 = ({ double t14185 = (num(a2_13845) * 0.15); f937(Value(t14185), Value((num(b_13846) * 1.0)), bx3_13843, ct_13852, st4_13853, by3_13850); });
(void)({ const Value t14186 = c2_13811; invoke(t14186, NM(186), SITE(9401), nullptr, uint32_t(0)); });
(void)({ const Value t14187 = c2_13811; ({ Arr* t14188 = array(1); spread(t14188, p_13988); const Value t14188r = invoke(t14187, NM(193), SITE(9402), t14188->a, uint32_t(t14188->n)); keep(t14188); t14188r; }); });
(void)({ const Value t14189 = c2_13811; ({ Arr* t14190 = array(1); spread(t14190, r_13989); const Value t14190r = invoke(t14189, NM(192), SITE(9403), t14190->a, uint32_t(t14190->n)); keep(t14190); t14190r; }); });
(void)({ const Value t14191 = get(suit2_13833, NM(175), SITE(9404)); set(c2_13811, NM(185), t14191, SITE(9405)); t14191; });
(void)({ const double t14192 = ((0.05 * num(H6_13820)) + 0.01); set(c2_13811, NM(189), Value(t14192), SITE(9406)); t14192; });
(void)({ const Value t14193 = c2_13811; invoke(t14193, NM(190), SITE(9407), nullptr, uint32_t(0)); });
}
}
if (less(w_13829, Value(0.02), 1)) {
(void)f941(false, L3_13876, rise_13879, S110_13882, a2_13845, flare_13849, ph1_13880, ph2_13881, w_13829, b_13846, F7_13884, q2_13817, S210_13883, c2_13811, near13_13825, back5_13838, fine_13824, tipc_13839, lw_13827, al_13867, line9_13828, o_13816);
}
(void)({ const Value t14194 = c2_13811; invoke(t14194, NM(40), SITE(9408), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 35678
Value f936(Value v_13902, Value o_13816) { 
return (truthy(get(o_13816, NM(323), SITE(9413))) ? ({ const Value t14199 = o_13816; ({ const Value t14200[] = {v_13902}; invoke(t14199, NM(323), SITE(9412), t14200, uint32_t(1)); }); }) : v_13902);
}
// function 36170
Value w947(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_13998 = c.fn->held_()[0];  Value h4_14007 = c[0]; 
return ({ const Value t14550[] = {base10_13998, h4_14007, Value(0.75)}; call(G.blend3_1247, undefined, t14550, uint32_t(3)); });
}
// set8 37663
Value f999(Value q2_14468, Value me_14470, Value mid5_14461) { Globals& G = *now_; 
(void)({ const Value t16018 = get(q2_14468, NM(78), SITE(10468)); set(me_14470, NM(7), t16018, SITE(10469)); t16018; });
(void)({ const Value t16020 = ({ const Value t16019[] = {Value((num(get(q2_14468, NM(78), SITE(10470))) - num(mid5_14461))), get(q2_14468, NM(573), SITE(10471))}; call(G.lat_1372, undefined, t16019, uint32_t(2)); }); set(me_14470, NM(8), t16020, SITE(10472)); t16020; });
Value a2_14477 = ({ Value t16024 = get(q2_14468, NM(770), SITE(10473)); add(t16024, (({ Value t16023 = ({ const Value t16022[] = {Value((num(get(q2_14468, NM(78), SITE(10476))) - num(mid5_14461)))}; call(G.abs4_1359, undefined, t16022, uint32_t(1)); }); less(t16023, Value((num(get(G.STOP_832, NM(80), SITE(10477))) - 2.0)), 1); }) ? ({ const Value t16021[] = {Value((num(get(q2_14468, NM(78), SITE(10474))) - num(mid5_14461))), get(q2_14468, NM(573), SITE(10475))}; call(G.slope_1376, undefined, t16021, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t16026 = ({ const Value t16025[] = {a2_14477}; call(G.cos5_1361, undefined, t16025, uint32_t(1)); }); set(me_14470, NM(167), t16026, SITE(10478)); t16026; });
(void)({ const Value t16028 = ({ const Value t16027[] = {a2_14477}; call(G.sin5_1360, undefined, t16027, uint32_t(1)); }); set(me_14470, NM(78), t16028, SITE(10479)); t16028; });
return undefined;
}
// empty 38173
Value f1023(double light5_14623, Value heap5_14584, Value c2_14542, Value G17_14555, Value css12_14543, Value I2_14558, Value T5_14536, Value n3_14548) { if (missing(light5_14623)) light5_14623 = 1.0; 
return ({ const Value t16583 = heap5_14584; ({ const Value t16584[] = {Value(function(w1024, "", 2, {c2_14542, G17_14555, Value(light5_14623), css12_14543, I2_14558, T5_14536, n3_14548}, 2))}; invoke(t16583, NM(21), SITE(10791), t16584, uint32_t(1)); }); });
}
// restCard 39855
Value f1136(Value K_15211, Value i_15212, Value level2_15213) { Globals& G = *now_; 
const Value t17700 = K_15211; needObject(t17700); Value c2_15214 = get(t17700, NM(167), SITE(11558)); Value world_15215 = get(t17700, NM(157), SITE(11559)); Value css12_15216 = get(t17700, NM(268), SITE(11560)); Value mixc17_15217 = get(t17700, NM(269), SITE(11561)); Value L3_15218 = get(t17700, NM(198), SITE(11562)); Value line9_15219 = get(t17700, NM(49), SITE(11563)); Value ink2_15220 = ({ const Value t17701[] = {({ const Value t17702[] = {line9_15219, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_15217, undefined, t17702, uint32_t(3)); }), Value(0.9)}; call(css12_15216, undefined, t17701, uint32_t(2)); }); Value look7_15221 = ({ Obj* t17703 = object(3); copyInto(t17703, ({ const Value t17704[] = {world_15215, i_15212}; call(G.lookOf3_1476, undefined, t17704, uint32_t(2)); })); t17703->put(NM(278), get(K_15211, NM(363), SITE(11564))); t17703->put(NM(1039), ({ const Value t17705[] = {get(L3_15218, NM(79), SITE(11565)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t17706 = (0.2 + (0.16 * num(get(L3_15218, NM(356), SITE(11566))))); (t17706 + (0.64 * num(get(L3_15218, NM(298), SITE(11567))))); }))}; call(mixc17_15217, undefined, t17705, uint32_t(3)); })); Value{t17703}; }); Value n3_15222 = get(L3_15218, NM(230), SITE(11568));
(void)({ const Value t17707 = c2_15214; invoke(t17707, NM(35), SITE(11569), nullptr, uint32_t(0)); });
(void)({ const Value t17709 = ({ const Value t17708 = get(look7_15221, NM(478), SITE(11570)); truthy(t17708) ? t17708 : G.house_6630; }); ({ const Value t17710[] = {K_15211, ({ const Value t17711 = f1066(K_15211, i_15212, ink2_15220, level2_15213); ({ const Value t17712[] = {get(G.WC_1467, NM(146), SITE(11571))}; call(t17711, undefined, t17712, uint32_t(1)); }); }), look7_15221, ({ const Value t17713[] = {K_15211}; call(G.paintOf2_1479, undefined, t17713, uint32_t(1)); }), Value(function(w1137, "", 0, {css12_15216, n3_15222}, 2)), i_15212, G.WC_1467}; call(t17709, undefined, t17710, uint32_t(7)); }); });
(void)({ const Value t17714 = c2_15214; invoke(t17714, NM(40), SITE(11572), nullptr, uint32_t(0)); });
return undefined;
}
// function 40616
static Sleeper g1218(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15491 = c[0]; 
Value o_15492 = ({ const Value t18947 = S37_15491; ({ const Value t18948[] = {TX(1100), TX(13)}; invoke(t18947, NM(1067), SITE(12272), t18948, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18949 = o_15492; ({ const Value t18950[] = {Value((num(get(S37_15491, NM(7), SITE(12273))) - 2.0)), get(S37_15491, NM(146), SITE(12274))}; invoke(t18949, NM(1065), SITE(12275), t18950, uint32_t(2)); }); })});
(void)({ const double t18951 = 1.0; set(o_15492, NM(152), Value(t18951), SITE(12276)); t18951; });
Value c2_15493 = ({ const Value t18952 = S37_15491; ({ const Value t18953[] = {TX(890), add(get(S37_15491, NM(7), SITE(12277)), Value(1.4)), get(S37_15491, NM(146), SITE(12278))}; invoke(t18952, NM(688), SITE(12279), t18953, uint32_t(3)); }); });
{ double i_15494 = 0.0;
for (; (i_15494 < 3.0); (i_15494 = (i_15494 + 1.0))) {
{
(void)(co_await Each{({ const Value t18955 = o_15492; ({ const Value t18956[] = {TX(1308), Value(3.0), made(SHAPE(140), {TX(1021)})}; invoke(t18955, NM(1069), SITE(12280), t18956, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18957 = o_15492; ({ const Value t18958[] = {TX(1284), Value(1.2), made(SHAPE(140), {TX(1021)})}; invoke(t18957, NM(1069), SITE(12281), t18958, uint32_t(3)); }); })});
if ((i_15494 == 2.0)) {
{
(void)({ const Value t18959 = S37_15491; ({ const Value t18960[] = {TX(1130), Value((-20.0)), o_15492}; invoke(t18959, NM(1051), SITE(12282), t18960, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18961 = o_15492; ({ const Value t18962[] = {TX(1130), Value(2.0)}; invoke(t18961, NM(1069), SITE(12283), t18962, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t18963 = o_15492; ({ const Value t18964[] = {TX(1276), Value(1.3)}; invoke(t18963, NM(1069), SITE(12284), t18964, uint32_t(2)); }); })});
}
}
} }
(void)({ const bool t18965 = true; set(c2_15493, NM(1073), Value(t18965), SITE(12285)); t18965; });
(void)(co_await Each{({ const Value t18966 = o_15492; ({ const Value t18967[] = {Value((-1.0))}; invoke(t18966, NM(585), SITE(12286), t18967, uint32_t(1)); }); })});
co_return undefined;
}
Value w1218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41325
Value w1336(const Call& c) { (void)c;   const Value S37_15733 = c.fn->held_()[0]; const Value p_15738 = c.fn->held_()[1]; const Value d_15739 = c.fn->held_()[2];  Value a2_15740 = c[0]; Value i_15741 = c[1]; 
return ({ const Value t20512 = Value(function(w1337, "", 0, {S37_15733, i_15741, a2_15740, p_15738, d_15739}, 0)); call(t20512, undefined, nullptr, uint32_t(0)); });
}
// function 41552
Value w1372(const Call& c) { (void)c;   const Value S37_15809 = c.fn->held_()[0];  Value b_15812 = c[0]; Value i_15813 = c[1]; 
return ({ const Value t21059 = b_15812; ({ const Value t21060[] = {({ Value t21061 = add(get(S37_15809, NM(7), SITE(13676)), Value(1.5)); add(t21061, Value((num(i_15813) * 0.7))); }), get(S37_15809, NM(146), SITE(13677))}; invoke(t21059, NM(1065), SITE(13678), t21060, uint32_t(2)); }); });
}
// function 41880
Value w1411(const Call& c) { (void)c;   const Value S37_15899 = c.fn->held_()[0];  Value r_15910 = c[0]; 
return ({ const Value t21770 = r_15910; ({ const Value t21771[] = {Value((num(element(get(S37_15899, NM(353), SITE(14183)), 0.0)) - 2.0)), get(r_15910, NM(146), SITE(14184)), made(SHAPE(229), {Value(3.6)})}; invoke(t21770, NM(1065), SITE(14185), t21771, uint32_t(3)); }); });
}
// function 45247
static Sleeper g1655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16618 = c[0]; 
Value a2_16619 = ({ const Value t26530 = S37_16618; ({ const Value t26531[] = {TX(1020), TX(13)}; invoke(t26530, NM(1067), SITE(17318), t26531, uint32_t(2)); }); }); Value t_16620 = ({ const Value t26532 = S37_16618; ({ const Value t26533[] = {TX(1666), add(get(S37_16618, NM(7), SITE(17319)), Value(0.9)), get(S37_16618, NM(146), SITE(17320))}; invoke(t26532, NM(688), SITE(17321), t26533, uint32_t(3)); }); }); Value u_16621 = ({ const Value t26534 = S37_16618; ({ const Value t26535[] = {TX(1666), add(get(S37_16618, NM(7), SITE(17322)), Value(1.25)), add(get(S37_16618, NM(146), SITE(17323)), Value(0.02)), made(SHAPE(238), {TX(1667)})}; invoke(t26534, NM(688), SITE(17324), t26535, uint32_t(4)); }); });
(void)({ const bool t26537 = ({ const bool t26536 = true; set(u_16621, NM(1096), Value(t26536), SITE(17325)); t26536; }); set(t_16620, NM(1096), Value(t26537), SITE(17326)); t26537; });
(void)({ const Value t26538 = TX(78); set(a2_16619, NM(58), t26538, SITE(17327)); t26538; });
(void)({ const Value t26539 = TX(1279); set(a2_16619, NM(492), t26539, SITE(17328)); t26539; });
(void)(co_await Each{({ const Value t26540 = a2_16619; ({ const Value t26541[] = {add(get(S37_16618, NM(7), SITE(17329)), Value(0.4)), get(S37_16618, NM(146), SITE(17330)), ({ Obj* t26542 = object(2); copyInto(t26542, G.slow3_1524); t26542->put(NM(677), Value(true)); Value{t26542}; })}; invoke(t26540, NM(1065), SITE(17331), t26541, uint32_t(3)); }); })});
(void)({ const double t26543 = 0.0; set(a2_16619, NM(492), Value(t26543), SITE(17332)); t26543; });
(void)({ const Value t26544 = ({ 0.0; undefined; }); set(a2_16619, NM(58), t26544, SITE(17333)); t26544; });
(void)(co_await Each{({ const Value t26545 = a2_16619; ({ const Value t26546[] = {TX(1128), Value(1.6)}; invoke(t26545, NM(1069), SITE(17334), t26546, uint32_t(2)); }); })});
(void)({ const bool t26548 = ({ const bool t26547 = false; set(u_16621, NM(1096), Value(t26547), SITE(17335)); t26547; }); set(t_16620, NM(1096), Value(t26548), SITE(17336)); t26548; });
Value b_16622 = ({ const Value t26549 = S37_16618; ({ const Value t26550[] = {TX(1013), TX(9)}; invoke(t26549, NM(1067), SITE(17337), t26550, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26551 = b_16622; ({ const Value t26552[] = {add(get(S37_16618, NM(7), SITE(17338)), Value(1.9)), get(S37_16618, NM(146), SITE(17339)), G.slow3_1524}; invoke(t26551, NM(1065), SITE(17340), t26552, uint32_t(3)); }); })});
(void)({ const double t26553 = (-1.0); set(b_16622, NM(152), Value(t26553), SITE(17341)); t26553; });
(void)(co_await Each{({ const Value t26554 = S37_16618; ({ const Value t26555[] = {({ const Value t26556 = a2_16619; ({ const Value t26557[] = {TX(230), Value(4.0)}; invoke(t26556, NM(1069), SITE(17342), t26557, uint32_t(2)); }); }), ({ const Value t26558 = b_16622; ({ const Value t26559[] = {TX(1129), Value(5.0)}; invoke(t26558, NM(1069), SITE(17343), t26559, uint32_t(2)); }); })}; invoke(t26554, NM(305), SITE(17344), t26555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26560 = S37_16618; ({ const Value t26561[] = {({ const Value t26562 = a2_16619; ({ const Value t26563[] = {TX(1270), Value(4.0), made(SHAPE(140), {TX(1033)})}; invoke(t26562, NM(1069), SITE(17345), t26563, uint32_t(3)); }); }), ({ const Value t26564 = b_16622; ({ const Value t26565[] = {TX(1155), Value(2.0)}; invoke(t26564, NM(1069), SITE(17346), t26565, uint32_t(2)); }); })}; invoke(t26560, NM(305), SITE(17347), t26561, uint32_t(2)); }); })});
(void)({ const bool t26567 = ({ const bool t26566 = true; set(u_16621, NM(1073), Value(t26566), SITE(17348)); t26566; }); set(t_16620, NM(1073), Value(t26567), SITE(17349)); t26567; });
(void)({ const Value t26568 = TX(78); set(b_16622, NM(58), t26568, SITE(17350)); t26568; });
(void)({ const Value t26569 = TX(1279); set(b_16622, NM(492), t26569, SITE(17351)); t26569; });
(void)(co_await Each{({ const Value t26570 = S37_16618; ({ const Value t26571[] = {({ const Value t26572 = b_16622; ({ const Value t26573[] = {Value(1.0), ({ Obj* t26574 = object(2); copyInto(t26574, G.slow3_1524); t26574->put(NM(677), Value(true)); Value{t26574}; })}; invoke(t26572, NM(585), SITE(17352), t26573, uint32_t(2)); }); }), ({ const Value t26575 = a2_16619; ({ const Value t26576[] = {Value((-1.0)), G.slow3_1524}; invoke(t26575, NM(585), SITE(17353), t26576, uint32_t(2)); }); })}; invoke(t26570, NM(305), SITE(17354), t26571, uint32_t(2)); }); })});
co_return undefined;
}
Value w1655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45343
static Sleeper g1671(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16659 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t26789 = a2_16659; ({ const Value t26790[] = {TX(1308), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26789, NM(1069), SITE(17490), t26790, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26791 = a2_16659; ({ const Value t26792[] = {Value((-1.0)), G.slow3_1524}; invoke(t26791, NM(585), SITE(17491), t26792, uint32_t(2)); }); })});
co_return undefined;
}
Value w1671(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1671(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45357
Value w1676(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16666 = c[0]; 
return ({ const Value t26828 = a2_16666; ({ const Value t26829[] = {Value(0.0), G.slow3_1524}; invoke(t26828, NM(585), SITE(17510), t26829, uint32_t(2)); }); });
}
// function 46945
Value w1749(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_16938 = c.fn->held_()[0];  Value x2_16945 = c[0]; 
return ({ const Value t27835[] = {Value((1.5 - (num(({ const Value t27836[] = {Value((num(get(a2_16938, NM(7), SITE(18253))) - num(x2_16945)))}; call(G.abs7_1551, undefined, t27836, uint32_t(1)); })) / 6.0)))}; call(G.clamp7_1555, undefined, t27835, uint32_t(1)); });
}
// fly 47544
Value f1754(Value K_16969, Value g_16970) { Globals& G = *now_; 
const Value t27887 = K_16969; needObject(t27887); Value c2_16971 = get(t27887, NM(167), SITE(18301)); Value PX_16972 = get(t27887, NM(328), SITE(18302)); Value PY_16973 = get(t27887, NM(329), SITE(18303)); Value css12_16974 = get(t27887, NM(268), SITE(18304)); Value mixc17_16975 = get(t27887, NM(269), SITE(18305)); Value L3_16976 = get(t27887, NM(198), SITE(18306)); Value f3_16977 = get(t27887, NM(208), SITE(18307)); Value dz_16978 = get(t27887, NM(319), SITE(18308)); Value time_16979 = get(t27887, NM(161), SITE(18309)); Value q2_16980 = get(g_16970, NM(1133), SITE(18310)); double m3_16981 = (num(f3_16977) / num(add(get(g_16970, NM(146), SITE(18311)), dz_16978))); double air_16982 = (1.0 - std::exp(({ double t27888 = ((-3.912) * num(get(g_16970, NM(146), SITE(18312)))); (t27888 / num(get(get(K_16969, NM(158), SITE(18313)), NM(211), SITE(18314)))); }))); Value col_16983 = Value(function(w1755, "col", 1, {css12_16974, mixc17_16975, L3_16976, Value(air_16982)}, 2));
if (truthy(get(q2_16980, NM(1134), SITE(18315)))) {
{
{ double i_16988 = 0.0;
for (; ({ double t27890 = i_16988; less(Value(t27890), get(g_16970, NM(153), SITE(18316)), 0); }); (i_16988 = (i_16988 + 1.0))) {
{
Value a2_16989 = ({ Value t27891 = get(g_16970, NM(134), SITE(18317)); add(t27891, Value((i_16988 * 2.1))); }); Value x_16990 = ({ const Value t27892[] = {({ Value t27894 = f1756(i_16988, g_16970, q2_16980); add(t27894, Value(({ double t27893 = (std::cos(num(a2_16989)) * num(get(g_16970, NM(129), SITE(18318)))); (t27893 * num(get(g_16970, NM(167), SITE(18319)))); }))); }), get(g_16970, NM(146), SITE(18320))}; call(PX_16972, undefined, t27892, uint32_t(2)); }); Value y_16991 = ({ const Value t27895[] = {({ Value t27899 = get(g_16970, NM(227), SITE(18321)); add(t27899, Value((({ double t27898 = (num(({ const Value t27896[] = {get(g_16970, NM(50), SITE(18322)), Value(i_16988), Value(2.0)}; call(G.hash_260, undefined, t27896, uint32_t(3)); })) - 0.5); (t27898 * num(({ const Value t27897 = get(q2_16980, NM(490), SITE(18323)); truthy(t27897) ? t27897 : Value(0.0); }))); }) * 0.3))); }), get(g_16970, NM(146), SITE(18324))}; call(PY_16973, undefined, t27895, uint32_t(2)); }); Value dir_16992 = (less(get(g_16970, NM(167), SITE(18328)), Value(0.5), 1) ? Value(({ double t27900 = ((((-std::sin(num(a2_16989))) * num(get(g_16970, NM(689), SITE(18325)))) >= 0.0) ? 1.0 : (-1.0)); (t27900 * (less(get(g_16970, NM(152), SITE(18326)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_16970, NM(152), SITE(18327)));
(void)({ const Value t27901 = G.CRAFT_1581; const Value t27902 = element(t27901, get(q2_16980, NM(1134), SITE(18329))); ({ const Value t27903[] = {c2_16971, x_16990, y_16991, Value(m3_16981), dir_16992, made(SHAPE(331), {add(time_16979, Value(i_16988)), col_16983, ({ const Value t27904[] = {({ const Value t27905[] = {({ const Value t27906[] = {get(K_16969, NM(49), SITE(18330)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_16975, undefined, t27906, uint32_t(3)); }), get(L3_16976, NM(308), SITE(18331)), Value((air_16982 * 0.8))}; call(mixc17_16975, undefined, t27905, uint32_t(3)); }), Value(0.9)}; call(css12_16974, undefined, t27904, uint32_t(2)); }), get(L3_16976, NM(230), SITE(18332)), Value((num(get(g_16970, NM(167), SITE(18333))) * std::fabs(std::cos(num(a2_16989))))), ({ const Value t27907[] = {get(g_16970, NM(50), SITE(18334)), Value(i_16988), Value(3.0)}; call(G.hash_260, undefined, t27907, uint32_t(3)); }), css12_16974})}; call(t27902, t27901, t27903, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t27908 = c2_16971; invoke(t27908, NM(186), SITE(18335), nullptr, uint32_t(0)); });
double R5_16985 = ({ double t27909 = (num(get(q2_16980, NM(165), SITE(18336))) * m3_16981); (t27909 * (less(get(g_16970, NM(146), SITE(18337)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_16993 = 0.0;
for (; ({ double t27911 = i_16993; less(Value(t27911), get(g_16970, NM(153), SITE(18338)), 0); }); (i_16993 = (i_16993 + 1.0))) {
{
Value x_16994 = undefined; Value y_16995 = undefined; double bank7_16996 = 0.0; Value way3_16997 = get(g_16970, NM(152), SITE(18339));
Value h1_16998 = ({ const Value t27912[] = {get(g_16970, NM(50), SITE(18340)), Value(i_16993)}; call(G.hash_260, undefined, t27912, uint32_t(2)); }); Value h22_16999 = ({ const Value t27913[] = {get(g_16970, NM(50), SITE(18341)), Value(i_16993), Value(2.0)}; call(G.hash_260, undefined, t27913, uint32_t(3)); }); Value t_17000 = ({ Value t27914 = get(g_16970, NM(160), SITE(18342)); add(t27914, Value((num(h22_16999) * 9.0))); });
if (truthy(({ const Value t27915 = get(q2_16980, NM(973), SITE(18343)); truthy(t27915) ? t27915 : get(q2_16980, NM(49), SITE(18344)); }))) {
{
double e_17003 = double(i32((i_16993 + 1.0)) >> (u32(1.0) & 31)); double s2_17004 = (truthy(double(i32(i_16993) & i32(1.0))) ? 1.0 : (-1.0)); double far7_17005 = (truthy(get(q2_16980, NM(49), SITE(18345))) ? i_16993 : e_17003);
(void)(x_16994 = ({ const Value t27916[] = {Value(({ Value t27919 = get(g_16970, NM(122), SITE(18346)); (num(t27919) - ({ double t27918 = ({ double t27917 = ((num(get(g_16970, NM(152), SITE(18347))) * far7_17005) * 2.1); (t27917 * num(get(q2_16980, NM(165), SITE(18348)))); }); (t27918 * (truthy(get(q2_16980, NM(49), SITE(18349))) ? 1.3 : 1.25)); })); })), get(g_16970, NM(146), SITE(18350))}; call(PX_16972, undefined, t27916, uint32_t(2)); }));
(void)(y_16995 = ({ const Value t27920[] = {({ Value t27924 = get(g_16970, NM(227), SITE(18351)); add(t27924, Value((truthy(get(q2_16980, NM(49), SITE(18353))) ? (0.5 * std::sin(({ double t27921 = (num(time_16979) * 0.9); (t27921 - (i_16993 * 0.5)); }))) : ({ double t27923 = ((((s2_17004 * e_17003) * 0.42) * num(get(q2_16980, NM(165), SITE(18352)))) * 1.6); (t27923 + (0.25 * std::sin(({ double t27922 = (num(time_16979) * 0.8); (t27922 + i_16993); })))); })))); }), get(g_16970, NM(146), SITE(18354))}; call(PY_16973, undefined, t27920, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_16980, NM(1136), SITE(18355)))) {
{
Value a2_17006 = ({ Value t27925 = get(g_16970, NM(134), SITE(18356)); add(t27925, Value((num(h1_16998) * 6.0))); });
(void)(x_16994 = ({ const Value t27926[] = {({ Value t27930 = ({ double t27928 = ({ Value t27927 = f1756(i_16993, g_16970, q2_16980); (num(t27927) * (less(get(g_16970, NM(153), SITE(18357)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t27928), (less(get(g_16970, NM(153), SITE(18359)), Value(1.0), 1) ? Value(0.0) : get(g_16970, NM(122), SITE(18358)))); }); add(t27930, Value(({ double t27929 = (std::cos(num(a2_17006)) * num(get(g_16970, NM(129), SITE(18360)))); (t27929 * num(get(g_16970, NM(167), SITE(18361)))); }))); }), get(g_16970, NM(146), SITE(18362))}; call(PX_16972, undefined, t27926, uint32_t(2)); }));
(void)(y_16995 = ({ const Value t27931[] = {({ Value t27934 = ({ Value t27932 = get(g_16970, NM(227), SITE(18363)); add(t27932, Value((i_16993 * 5.0))); }); add(t27934, Value(({ double t27933 = ((std::sin(num(a2_17006)) * num(get(g_16970, NM(129), SITE(18364)))) * 0.16); (t27933 * num(get(g_16970, NM(167), SITE(18365)))); }))); }), get(g_16970, NM(146), SITE(18366))}; call(PY_16973, undefined, t27931, uint32_t(2)); }));
(void)(bank7_16996 = (((-std::sin(num(a2_17006))) * num(get(g_16970, NM(167), SITE(18367)))) * 0.9));
(void)(way3_16997 = ({ const Value t27935[] = {get(g_16970, NM(152), SITE(18368)), Value(({ const double t27936 = ((-std::sin(num(a2_17006))) * num(get(g_16970, NM(689), SITE(18369)))); truthy(t27936) ? t27936 : 0.01; })), get(g_16970, NM(167), SITE(18370))}; call(G.mix3_257, undefined, t27935, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_16980, NM(213), SITE(18371)))) {
{
double a2_17007 = (num(h1_16998) * 6.28); double r_17008 = ({ double t27937 = (std::sqrt(num(h22_16999)) * num(get(q2_16980, NM(490), SITE(18372)))); (t27937 * (1.0 + (0.3 * std::sin((num(get(g_16970, NM(160), SITE(18373))) * 0.5))))); });
(void)(x_16994 = ({ const Value t27938[] = {({ Value t27939 = get(g_16970, NM(122), SITE(18374)); add(t27939, Value(((std::cos((a2_17007 + (num(get(g_16970, NM(160), SITE(18375))) * 0.15))) * r_17008) * 1.5))); }), get(g_16970, NM(146), SITE(18376))}; call(PX_16972, undefined, t27938, uint32_t(2)); }));
(void)(y_16995 = ({ const Value t27940[] = {({ Value t27944 = ({ Value t27941 = get(g_16970, NM(227), SITE(18377)); add(t27941, Value(((std::sin((a2_17007 + (num(get(g_16970, NM(160), SITE(18378))) * 0.15))) * r_17008) * 0.35))); }); add(t27944, Value(({ Value t27943 = get(q2_16980, NM(179), SITE(18379)); (num(t27943) * std::sin(({ double t27942 = (num(get(g_16970, NM(160), SITE(18380))) * 0.6); (t27942 + ((std::cos((a2_17007 + (num(get(g_16970, NM(160), SITE(18381))) * 0.15))) * r_17008) * 0.05)); }))); }))); }), get(g_16970, NM(146), SITE(18382))}; call(PY_16973, undefined, t27940, uint32_t(2)); }));
}
} else {
{
(void)(x_16994 = ({ const Value t27945[] = {({ Value t27946 = f1756(i_16993, g_16970, q2_16980); add(t27946, Value((3.0 * std::sin((num(t_17000) * 0.7))))); }), get(g_16970, NM(146), SITE(18383))}; call(PX_16972, undefined, t27945, uint32_t(2)); }));
(void)(y_16995 = ({ const Value t27947[] = {({ Value t27953 = ({ Value t27950 = get(g_16970, NM(227), SITE(18384)); add(t27950, Value((({ double t27949 = (num(({ const Value t27948[] = {get(g_16970, NM(50), SITE(18385)), Value(i_16993), Value(3.0)}; call(G.hash_260, undefined, t27948, uint32_t(3)); })) - 0.5); (t27949 * num(get(q2_16980, NM(490), SITE(18386)))); }) * 0.35))); }); add(t27953, Value(({ Value t27952 = get(q2_16980, NM(179), SITE(18387)); (num(t27952) * std::sin(((num(t_17000) * num(({ const Value t27951 = get(q2_16980, NM(396), SITE(18388)); truthy(t27951) ? t27951 : Value(0.5); }))) * 1.7))); }))); }), get(g_16970, NM(146), SITE(18389))}; call(PY_16973, undefined, t27947, uint32_t(2)); }));
(void)(bank7_16996 = (truthy(get(q2_16980, NM(396), SITE(18391))) ? (0.5 * std::cos(((num(t_17000) * num(get(q2_16980, NM(396), SITE(18390)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_17001 = (less(get(q2_16980, NM(1137), SITE(18395)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_16980, NM(1137), SITE(18394)), Value(0.0), 2) ? Value(1.0) : ({ const Value t27954[] = {Value(std::sin(({ double t27955 = (num(t_17000) * 0.8); (t27955 + (num(h1_16998) * 6.0)); }))), Value(((num(get(q2_16980, NM(1137), SITE(18392))) * 2.0) - 1.18)), Value(((num(get(q2_16980, NM(1137), SITE(18393))) * 2.0) - 0.82))}; call(G.ease_259, undefined, t27954, uint32_t(3)); }))); bool glide_17002 = less(beats2_17001, Value(0.5), 0);
if ((R5_16985 < 1.6)) {
{
(void)({ const Value t27956 = c2_16971; ({ const Value t27957[] = {Value((num(x_16994) - R5_16985)), Value(({ Value t27958 = y_16995; (num(t27958) - (glide_17002 ? 0.0 : ((std::sin((num(t_17000) * num(get(q2_16980, NM(972), SITE(18396))))) * R5_16985) * 0.5))); }))}; invoke(t27956, NM(193), SITE(18397), t27957, uint32_t(2)); }); });
(void)({ const Value t27959 = c2_16971; ({ const Value t27960[] = {x_16994, y_16995}; invoke(t27959, NM(192), SITE(18398), t27960, uint32_t(2)); }); });
(void)({ const Value t27961 = c2_16971; ({ const Value t27962[] = {add(x_16994, Value(R5_16985)), Value(({ Value t27963 = y_16995; (num(t27963) - (glide_17002 ? 0.0 : ((std::sin((num(t_17000) * num(get(q2_16980, NM(972), SITE(18399))))) * R5_16985) * 0.5))); }))}; invoke(t27961, NM(192), SITE(18400), t27962, uint32_t(2)); }); });
}
} else {
(void)({ Value t27965 = x_16994; Value t27966 = y_16995; double t27967 = (num(t_17000) * num(({ const Value t27964 = get(q2_16980, NM(972), SITE(18401)); truthy(t27964) ? t27964 : Value(16.0); }))); double t27968 = bank7_16996; Value t27969 = get(q2_16980, NM(666), SITE(18402)); Value t27970 = way3_16997; f982(c2_16971, t27965, t27966, Value(R5_16985), Value(t27967), beats2_17001, Value(t27968), t27969, t27970, get(q2_16980, NM(1138), SITE(18403))); });
}
}
} }
(void)({ const Value t27972 = ({ const Value t27971 = f1755(get(q2_16980, NM(200), SITE(18404)), css12_16974, mixc17_16975, L3_16976, air_16982); set(c2_16971, NM(27), t27971, SITE(18405)); t27971; }); set(c2_16971, NM(185), t27972, SITE(18406)); t27972; });
if ((R5_16985 > 3.0)) {
(void)({ const Value t27973 = c2_16971; invoke(t27973, NM(188), SITE(18407), nullptr, uint32_t(0)); });
}
(void)({ const Value t27976 = ((R5_16985 > 3.0) ? ({ const Value t27974[] = {Value((R5_16985 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_256, undefined, t27974, uint32_t(3)); }) : ({ const Value t27975[] = {Value((R5_16985 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_256, undefined, t27975, uint32_t(3)); })); set(c2_16971, NM(189), t27976, SITE(18408)); t27976; });
(void)({ const Value t27978 = ({ const Value t27977 = TX(109); set(c2_16971, NM(183), t27977, SITE(18409)); t27977; }); set(c2_16971, NM(184), t27978, SITE(18410)); t27978; });
(void)({ const Value t27979 = c2_16971; invoke(t27979, NM(190), SITE(18411), nullptr, uint32_t(0)); });
(void)({ const Value t27980 = TX(338); set(c2_16971, NM(184), t27980, SITE(18412)); t27980; });
(void)({ const Value t27981 = TX(1686); set(c2_16971, NM(183), t27981, SITE(18413)); t27981; });
return undefined;
}
// box10 49803
static Sleeper g1796(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const double n3_17342 = num(c.fn->held_()[0]); const Value h4_17331 = c.fn->held_()[1]; const Value w_17330 = c.fn->held_()[2]; const Value S37_17344 = c.fn->held_()[3]; const Value Z6_17345 = c.fn->held_()[4]; Value rad2_17404 = c[0]; 
Value a2_17405 = ({ const Value t28842[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19098)), t28842, uint32_t(1)); }); Value q2_17406 = ({ const Value t28843[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19099)), t28843, uint32_t(1)); }); Value B13_17407 = ({ const Value t28844[] = {Value(n3_17342)}; construct(global(NM(544), SITE(19100)), t28844, uint32_t(1)); });
{ double j_17410 = 0.0;
for (; less(Value(j_17410), h4_17331, 0); (j_17410 = (j_17410 + 1.0))) {
{
Value s3_17411 = Value(0.0); double t2_17412 = 0.0;
double o_17413 = (j_17410 * num(w_17330));
{ double i_17414 = (-num(rad2_17404));
for (; less(Value(i_17414), w_17330, 0); (i_17414 = (i_17414 + 1.0))) {
{
if ((less(add(Value(i_17414), rad2_17404), w_17330, 0) && less(element(S37_17344, add(Value((o_17413 + i_17414)), rad2_17404)), Value(0.0), 1))) {
{
(void)(s3_17411 = ({ Value t28847 = s3_17411; add(t28847, element(Z6_17345, add(Value((o_17413 + i_17414)), rad2_17404))); }));
(t2_17412 = (t2_17412 + 1.0));
}
}
if (((((i_17414 - num(rad2_17404)) - 1.0) >= 0.0) && less(element(S37_17344, (((o_17413 + i_17414) - num(rad2_17404)) - 1.0)), Value(0.0), 1))) {
{
(void)(s3_17411 = Value(({ Value t28848 = s3_17411; (num(t28848) - num(element(Z6_17345, (((o_17413 + i_17414) - num(rad2_17404)) - 1.0)))); })));
(t2_17412 = (t2_17412 - 1.0));
}
}
if ((i_17414 >= 0.0)) {
{
(void)({ double t28850 = (o_17413 + i_17414); ({ const Value t28849 = s3_17411; put(a2_17405, Value(t28850), t28849); t28849; }); });
(void)({ double t28852 = (o_17413 + i_17414); ({ const double t28851 = t2_17412; put(q2_17406, Value(t28852), Value(t28851)); t28851; }); });
}
}
}
} }
if ((Jmod(j_17410, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17330) * 0.5))});
}
}
} }
Value s2_17408 = ({ const Value t28853[] = {w_17330}; construct(global(NM(544), SITE(19101)), t28853, uint32_t(1)); }); Value t_17409 = ({ const Value t28854[] = {w_17330}; construct(global(NM(544), SITE(19102)), t28854, uint32_t(1)); });
{ double j_17415 = (-num(rad2_17404));
for (; less(Value(j_17415), h4_17331, 0); (j_17415 = (j_17415 + 1.0))) {
{
double add10_17416 = (num(add(Value(j_17415), rad2_17404)) * num(w_17330)); double off3_17417 = (((j_17415 - num(rad2_17404)) - 1.0) * num(w_17330)); double to2_17418 = (j_17415 * num(w_17330));
if (less(add(Value(j_17415), rad2_17404), h4_17331, 0)) {
{ double i_17419 = 0.0;
for (; less(Value(i_17419), w_17330, 0); (i_17419 = (i_17419 + 1.0))) {
{
(void)({ const Value t28857 = s2_17408; const Value t28858 = Value(i_17419); const Value t28859 = element(t28857, t28858); const Value t28860 = add(t28859, element(a2_17405, (add10_17416 + i_17419))); put(t28857, t28858, t28860); t28860; });
(void)({ const Value t28861 = t_17409; const Value t28862 = Value(i_17419); const Value t28863 = element(t28861, t28862); const Value t28864 = add(t28863, element(q2_17406, (add10_17416 + i_17419))); put(t28861, t28862, t28864); t28864; });
}
} }
}
if ((((j_17415 - num(rad2_17404)) - 1.0) >= 0.0)) {
{ double i_17420 = 0.0;
for (; less(Value(i_17420), w_17330, 0); (i_17420 = (i_17420 + 1.0))) {
{
(void)({ const Value t28866 = s2_17408; const Value t28867 = Value(i_17420); const Value t28868 = element(t28866, t28867); const double t28869 = (num(t28868) - num(element(a2_17405, (off3_17417 + i_17420)))); put(t28866, t28867, Value(t28869)); t28869; });
(void)({ const Value t28870 = t_17409; const Value t28871 = Value(i_17420); const Value t28872 = element(t28870, t28871); const double t28873 = (num(t28872) - num(element(q2_17406, (off3_17417 + i_17420)))); put(t28870, t28871, Value(t28873)); t28873; });
}
} }
}
if ((j_17415 >= 0.0)) {
{ double i_17421 = 0.0;
for (; less(Value(i_17421), w_17330, 0); (i_17421 = (i_17421 + 1.0))) {
(void)({ double t28877 = (to2_17418 + i_17421); ({ const double t28876 = (less(element(t_17409, i_17421), Value(0.5), 1) ? ({ Value t28875 = element(s2_17408, i_17421); (num(t28875) / num(element(t_17409, i_17421))); }) : 0.0); put(B13_17407, Value(t28877), Value(t28876)); t28876; }); });
} }
}
if ((Jmod(j_17415, 8.0) == 7.0)) {
(void)(co_await Rest{Value((num(w_17330) * 0.4))});
}
}
} }
co_return B13_17407;
}
Value w1796(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1796(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 53280
Value w1861(const Call& c) { (void)c;   const double top3_18316 = num(c.fn->held_()[0]);  Value p_18321 = c[0]; 
return Value(less(element(p_18321, 1.0), Value((top3_18316 - 0.14)), 1));
}
// weatherOn 53284
Value f1863(Value world_18324, Value here3_18325, Value L3_18326, Value time_18327, Value s2_18328) { Globals& G = *now_; 
Value W9_18329 = get(world_18324, NM(442), SITE(19936));
if ((!truthy(get(world_18324, NM(527), SITE(19937))) || !truthy(({ Value t30403; t30403 = ({ const Value t30404 = W9_18329; if (t30404.none()) goto L30402; get(t30404, NM(1314), SITE(19938)); }); L30402: t30403; })))) {
return null;
}
Value q2_18330 = ({ const Value t30405 = G.views_1771; ({ const Value t30406[] = {world_18324}; invoke(t30405, NM(203), SITE(19939), t30406, uint32_t(1)); }); });
if (!truthy(q2_18330)) {
(void)({ const Value t30407 = G.views_1771; ({ const Value t30408[] = {world_18324, (q2_18330 = ({ const Value t30409[] = {world_18324}; construct(G.View_1774, t30409, uint32_t(1)); }))}; invoke(t30407, NM(206), SITE(19940), t30408, uint32_t(2)); }); });
}
(void)({ const Value t30410 = q2_18330; ({ const Value t30411[] = {here3_18325, L3_18326, time_18327, s2_18328}; invoke(t30410, NM(1227), SITE(19941), t30411, uint32_t(4)); }); });
return q2_18330;
}
// function 55822
Value w1927(const Call& c) { (void)c;   const Value c2_18686 = c.fn->held_()[0];  Value p_18799 = c[0]; Value x_18800 = c[1]; Value y_18801 = c[2]; Value k_18802 = c[3]; 
if (equal(get(p_18799, NM(87), SITE(20436)), TX(116))) {
(void)f1926(p_18799, x_18800, y_18801, k_18802, 0.0, c2_18686);
}
return undefined;
}
// function 56432
Value w1986(const Call& c) { (void)c;   const Value loose3_19098 = c.fn->held_()[0]; const Value S37_19081 = c.fn->held_()[1];  Value q2_19173 = c[0]; 
return Value((less(get(q2_19173, NM(214), SITE(20924)), Value(0.3), 1) && !truthy(f1982(q2_19173, S37_19081))));
}
// function 56441
Value w1995(const Call& c) { Globals& G = *now_; (void)c;   Box* l_19182 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19183 = c[0]; 
return ({ Value t32096 = ({ const Value t32094[] = {q2_19183}; call(G.base_271, undefined, t32094, uint32_t(1)); }); add(t32096, Value(({ double t32095 = G.LANE_264; (t32095 * (num(l_19182->v) - 0.5)); }))); });
}
// function 56494
Value w2021(const Call& c) { (void)c;   const Value z0_19235 = c.fn->held_()[0]; const Value Q6_19074 = c.fn->held_()[1]; const Value c2_19062 = c.fn->held_()[2]; const Value PX_19063 = c.fn->held_()[3]; const Value X02_19076 = c.fn->held_()[4]; const Value dX_19078 = c.fn->held_()[5]; const Value PY_19064 = c.fn->held_()[6]; const Value P16_19079 = c.fn->held_()[7]; const double a2_19237 = num(c.fn->held_()[8]);  Value i_19241 = c[0]; Value n3_19242 = c[1]; 
Value z_19243 = ({ const Value t32154[] = {element(Q6_19074, i_19241)}; call(z0_19235, undefined, t32154, uint32_t(1)); });
(void)({ const Value t32155 = c2_19062; const Value t32156 = element(t32155, (truthy(n3_19242) ? TX(134) : TX(135))); ({ const Value t32157[] = {({ const Value t32158[] = {add(X02_19076, Value((num(i_19241) * num(dX_19078)))), z_19243}; call(PX_19063, undefined, t32158, uint32_t(2)); }), ({ const Value t32159[] = {add(element(P16_19079, i_19241), Value(a2_19237)), z_19243}; call(PY_19064, undefined, t32159, uint32_t(2)); })}; call(t32156, t32155, t32157, uint32_t(2)); }); });
return undefined;
}
// put7 57113
Value f2057(Value o_19642, Value M7_19643, double grey2_19489, Value land2_19513, Value dusty2_19491, Value share__19498) { Globals& G = *now_; 
double g_19644 = (num(({ Value t32988 = ({ Value t32987 = element(o_19642, 0.0); add(t32987, element(o_19642, 1.0)); }); add(t32988, element(o_19642, 2.0)); })) / 3.0); double r_19645 = ({ Value t32990 = ({ const Value t32989[] = {element(o_19642, 0.0), Value(g_19644), Value(grey2_19489)}; call(G.mix3_257, undefined, t32989, uint32_t(3)); }); (num(t32990) * num(element(M7_19643, 0.0))); }); double e_19646 = ({ Value t32992 = ({ const Value t32991[] = {element(o_19642, 1.0), Value(g_19644), Value(grey2_19489)}; call(G.mix3_257, undefined, t32991, uint32_t(3)); }); (num(t32992) * num(element(M7_19643, 1.0))); }); double b_19647 = ({ Value t32994 = ({ const Value t32993[] = {element(o_19642, 2.0), Value(g_19644), Value(grey2_19489)}; call(G.mix3_257, undefined, t32993, uint32_t(3)); }); (num(t32994) * num(element(M7_19643, 2.0))); });
return listed({({ const Value t32995[] = {element(land2_19513, 0.0), (truthy(dusty2_19491) ? ({ const Value t32996[] = {Value(r_19645), Value((g_19644 * 0.8)), Value((num(dusty2_19491) * 0.5))}; call(G.mix3_257, undefined, t32996, uint32_t(3)); }) : Value(r_19645)), share__19498}; call(G.mix3_257, undefined, t32995, uint32_t(3)); }), ({ const Value t32997[] = {element(land2_19513, 1.0), (truthy(dusty2_19491) ? ({ const Value t32998[] = {Value(e_19646), Value((g_19644 * 0.62)), Value((num(dusty2_19491) * 0.5))}; call(G.mix3_257, undefined, t32998, uint32_t(3)); }) : Value(e_19646)), share__19498}; call(G.mix3_257, undefined, t32997, uint32_t(3)); }), ({ const Value t32999[] = {element(land2_19513, 2.0), (truthy(dusty2_19491) ? ({ const Value t33000[] = {Value(b_19647), Value((g_19644 * 0.4)), Value((num(dusty2_19491) * 0.5))}; call(G.mix3_257, undefined, t33000, uint32_t(3)); }) : Value(b_19647)), share__19498}; call(G.mix3_257, undefined, t32999, uint32_t(3)); })});
}
// deg 58619
double f2085(Value Y2_20211, Box* yh_19968, Box* f3_19956) { Globals& G = *now_; 
return ({ double t34882 = std::atan(((num(yh_19968->v) - num(Y2_20211)) / num(f3_19956->v))); (t34882 / G.RAD7_1979); });
}
Value w2085(const Call& c) { (void)c; Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2085(c[0], yh_19968, f3_19956)); }
// climb 62226
double f2343(double z_22131, Box* PY_19972, Value world_19937, Value X3_22125, Value H02_22126, Box* PX_19971, Value X_22123, Box* yh_19968, Box* H0_19965, Box* f3_19956, Box* dz_19948, Box* carX_19966, Box* s2_19958) { 
return ({ double t39776 = ({ double t39774 = f2366(({ const Value t39772 = world_19937; ({ const Value t39773[] = {X3_22125}; invoke(t39772, NM(42), SITE(25403), t39773, uint32_t(1)); }); }), Value(z_22131), yh_19968, H0_19965, f3_19956, dz_19948); (t39774 - f2366(H02_22126, Value(z_22131), yh_19968, H0_19965, f3_19956, dz_19948)); }); std::atan2(t39776, ({ Value t39775 = f2365(X3_22125, Value(z_22131), carX_19966, s2_19958, f3_19956, dz_19948); (num(t39775) - num(f2365(X_22123, Value(z_22131), carX_19966, s2_19958, f3_19956, dz_19948))); })); });
}
// function 62356
Value w2353(const Call& c) { (void)c;     Value v2_22199 = c[0]; 
return Value((num(v2_22199) * 0.97));
}
// asphaltOf 58940
Value w2435(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_20024 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t40650[] = {f2382(({ const Value t40651 = L3_19992->v; ({ const Value t40652[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t40651, NM(302), SITE(25897), t40652, uint32_t(1)); }); }), Value(0.3), snowy7_20024, white2_19986), get(L3_19992->v, NM(49), SITE(25898)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19992->v, NM(357), SITE(25899)))))))}; call(G.mixc2_1916, undefined, t40650, uint32_t(3)); });
}
// open11 59027
Value f2438(Value k2_22617, Box* land2_19953, Box* n3_22590, Box* f3_19956, double i0_22593, Value R5_22596, Value lv_22614) { 
Value q2_22618 = ({ const Value t40668 = land2_19953->v; ({ const Value t40669[] = {n3_22590->v, f3_19956->v, add(Value(i0_22593), k2_22617)}; invoke(t40668, NM(1420), SITE(25913), t40669, uint32_t(3)); }); });
return ({ const Value t40671 = element(get(R5_22596, NM(493), SITE(25914)), q2_22618); !truthy(t40671) ? t40671 : Value(({ Value t40670 = element(get(R5_22596, NM(209), SITE(25915)), q2_22618); less(t40670, add(lv_22614, Value(0.1)), 0); })); });
}
Value w2438(const Call& c) { (void)c; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22593 = num(c.fn->held_()[3]); const Value R5_22596 = c.fn->held_()[4]; const Value lv_22614 = c.fn->held_()[5]; return Value(f2438(c[0], land2_19953, n3_22590, f3_19956, i0_22593, R5_22596, lv_22614)); }
// function 61401
Value w2459(const Call& c) { (void)c;     Value a2_22755 = c[0]; Value b_22756 = c[1]; 
return add(a2_22755, b_22756);
}
// rigTrailer 65988
bool f2547(Value K_23205, Value o_23206, Value z_23207, Value H6_23208) { Globals& G = *now_; 
Value q2_23209 = ({ Value t41653 = G.RIG_2207; element(t41653, get(o_23206, NM(87), SITE(26662))); });
if (!truthy(q2_23209)) {
return false;
}
(void)f2545(K_23205, o_23206, z_23207, H6_23208, 1.0, Value(function(w2548, "", 3, {o_23206, q2_23209, K_23205, z_23207}, 2)));
return true;
}
Value w2547(const Call& c) { (void)c;  return Value(f2547(c[0], c[1], c[2], c[3])); }
// y 67784
Value f2618(Value X_23722, Value zz_23723, Value K_23697, Value land2_23705) { 
return ({ const Value t42766 = K_23697; ({ const Value t42767[] = {(less(zz_23723, Value(60.0), 0) ? ({ const Value t42768 = get(K_23697, NM(157), SITE(27325)); ({ const Value t42769[] = {X_23722}; invoke(t42768, NM(42), SITE(27326), t42769, uint32_t(1)); }); }) : ({ const Value t42770 = land2_23705; ({ const Value t42771[] = {X_23722, zz_23723}; invoke(t42770, NM(54), SITE(27327), t42771, uint32_t(2)); }); })), zz_23723}; invoke(t42766, NM(329), SITE(27328), t42767, uint32_t(2)); }); });
}
// function 73043
Value w2736(const Call& c) { (void)c;   const Value X_24537 = c.fn->held_()[0];  Value q3_24538 = c[0]; 
return Value(((equal(get(q3_24538, NM(57), SITE(28412)), TX(222)) && less(get(q3_24538, NM(146), SITE(28413)), Value(100.0), 0)) && (std::fabs((num(get(q3_24538, NM(78), SITE(28414))) - num(X_24537))) < 50.0)));
}
// function 76539
Value w2849(const Call& c) { (void)c;   const double X_25329 = num(c.fn->held_()[0]);  Value q2_25333 = c[0]; 
return Value(((equal(get(q2_25333, NM(57), SITE(29412)), TX(79)) && less(Value(X_25329), add(get(q2_25333, NM(78), SITE(29413)), Value(30.0)), 1)) && (X_25329 < (num(get(q2_25333, NM(76), SITE(29414))) - 40.0))));
}
// kind3 79364
double f2945(double X_26136, Value sd_26128) { Globals& G = *now_; 
return (less(({ const Value t47981[] = {sd_26128, Value(2320.0), Value((X_26136 / 1900.0))}; call(G.noise_261, undefined, t47981, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// railway 79784
Value f2975(Value K_26428, Value t_26429) { Globals& G = *now_; 
const Value t48592 = K_26428; needObject(t48592); Value c2_26430 = get(t48592, NM(167), SITE(30754)); Value L3_26431 = get(t48592, NM(198), SITE(30755)); Value css12_26432 = get(t48592, NM(268), SITE(30756)); Value world_26433 = get(t48592, NM(157), SITE(30757)); Value PX_26434 = get(t48592, NM(328), SITE(30758)); Value PY_26435 = get(t48592, NM(329), SITE(30759)); Value f3_26436 = get(t48592, NM(208), SITE(30760)); Value dz_26437 = get(t48592, NM(319), SITE(30761)); Value time_26438 = get(t48592, NM(161), SITE(30762)); double z_26439 = 57.0; double m3_26440 = (num(f3_26436) / num(add(Value(z_26439), dz_26437))); Value a2_26441 = add(get(t_26429, NM(78), SITE(30763)), Value(170.0)); double b_26442 = (num(get(t_26429, NM(76), SITE(30764))) - 190.0); double len2_26443 = (b_26442 - num(a2_26441)); Value mat5_26444 = ({ const Value t48593[] = {K_26428}; call(G.near6_2529, undefined, t48593, uint32_t(1)); }); Value ink2_26445 = ({ const Value t48594 = K_26428; ({ const Value t48595[] = {get(K_26428, NM(49), SITE(30765)), Value(0.7)}; invoke(t48594, NM(268), SITE(30766), t48595, uint32_t(2)); }); }); Value con_26446 = ({ const Value t48596[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_26444, undefined, t48596, uint32_t(1)); }); Value dk_26447 = ({ const Value t48597[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_26444, undefined, t48597, uint32_t(1)); }); double x02_26449 = Jmax(num(a2_26441), (num(get(K_26428, NM(155), SITE(30767))) - 40.0)); double x12_26450 = Jmin(b_26442, num(add(get(K_26428, NM(156), SITE(30768)), Value(40.0))));
if ((x12_26450 < x02_26449)) {
return undefined;
}
(void)({ const double t48598 = 0.9; set(c2_26430, NM(189), Value(t48598), SITE(30769)); t48598; });
{ double i_26458 = std::ceil(((x02_26449 - 30.0) / 30.0));
for (; (i_26458 <= ((x12_26450 + 30.0) / 30.0)); (i_26458 = (i_26458 + 1.0))) {
{
double X_26459 = (i_26458 * 30.0);
if ((less(Value(X_26459), a2_26441, 0) || (X_26459 > b_26442))) {
continue;
}
Value P16_26460 = ({ const Value t48600[] = {K_26428, ({ const Value t48601[] = {Value(X_26459), Value(z_26439)}; call(PX_26434, undefined, t48601, uint32_t(2)); }), add(({ const Value t48602[] = {({ const Value t48603 = world_26433; ({ const Value t48604[] = {Value(X_26459)}; invoke(t48603, NM(42), SITE(30770), t48604, uint32_t(1)); }); }), Value(z_26439)}; call(PY_26435, undefined, t48602, uint32_t(2)); }), Value(1.0)), Value(m3_26440), ink2_26445}; call(G.pen5_2532, undefined, t48600, uint32_t(5)); });
(void)({ const Value t48605 = P16_26460; ({ const Value t48606[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2630 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2630 - 1.6))}), listed({Value(2.6), Value((G.DECK_2630 - 1.6))}), listed({Value(0.8), Value((G.DECK_2630 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_26446}; invoke(t48605, NM(280), SITE(30771), t48606, uint32_t(2)); }); });
if (less(({ const Value t48607[] = {get(world_26433, NM(144), SITE(30772)), Value(2470.0), Value(i_26458)}; call(G.hash_260, undefined, t48607, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48608 = P16_26460; ({ const Value t48609[] = {({ const Value t48610[] = {Value(double(i32(i_26458) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2546, undefined, t48610, uint32_t(7)); }), ({ const Value t48611[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_26444, undefined, t48611, uint32_t(1)); }), Value(false)}; invoke(t48608, NM(280), SITE(30773), t48609, uint32_t(3)); }); });
}
}
} }
double n3_26451 = 4.0; double car3_26452 = 21.6; double cycle_26453 = (2.0 * ((len2_26443 / 14.0) + 26.0)); double way3_26454 = ((len2_26443 - 90.0) / 14.0);
for (Walk t48612(listed({Value(0.0), Value(1.0)})); t48612.next();) { Value k2_26461 = t48612.now();
{
double u_26462 = Jmod((Jmod(num(add(time_26438, Value(((num(k2_26461) * cycle_26453) * 0.47)))), cycle_26453) + cycle_26453), cycle_26453); double half6_26463 = (cycle_26453 / 2.0); double v_26464 = ((u_26462 < half6_26463) ? u_26462 : (u_26462 - half6_26463)); double dir_26465 = ((u_26462 < half6_26463) ? 1.0 : (-1.0)); Value p_26466 = ({ const Value t48613[] = {Value(v_26464), Value(13.0), Value((13.0 + way3_26454))}; call(G.ease_259, undefined, t48613, uint32_t(3)); }); Value X_26467 = ({ Value t48614 = add(a2_26441, Value(45.0)); add(t48614, Value((num(((dir_26465 > 0.0) ? p_26466 : Value((1.0 - num(p_26466))))) * (len2_26443 - 90.0)))); }); Value q2_26468 = (truthy(k2_26461) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_26469 = 0.0;
for (; (e_26469 < n3_26451); (e_26469 = (e_26469 + 1.0))) {
{
Value Xc_26470 = add(X_26467, Value(((dir_26465 * (1.5 - e_26469)) * (car3_26452 + 0.5)))); Value x_26471 = ({ const Value t48616[] = {Xc_26470, Value(z_26439)}; call(PX_26434, undefined, t48616, uint32_t(2)); });
if ((less(x_26471, Value((num(get(get(K_26428, NM(84), SITE(30774)), NM(7), SITE(30775))) - (car3_26452 * m3_26440))), 0) || less(x_26471, add(get(K_26428, NM(332), SITE(30776)), Value((car3_26452 * m3_26440))), 1))) {
continue;
}
Value P16_26472 = ({ const Value t48617[] = {K_26428, x_26471, Value(({ double t48618 = f2976(Xc_26470, PY_26435, world_26433, z_26439, m3_26440); (t48618 - ((0.5 + (num(k2_26461) * 0.2)) * m3_26440)); })), Value(m3_26440), ink2_26445, Value(dir_26465)}; call(G.pen5_2532, undefined, t48617, uint32_t(6)); });
(void)({ const Value t48619 = P16_26472; ({ const Value t48620[] = {Value(((-car3_26452) / 2.0)), Value(0.3), Value(car3_26452), Value(3.1), ({ const Value t48621[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_26444, undefined, t48621, uint32_t(1)); })}; invoke(t48619, NM(84), SITE(30777), t48620, uint32_t(5)); }); });
(void)({ const Value t48622 = P16_26472; ({ const Value t48623[] = {Value(((-car3_26452) / 2.0)), Value(0.5), Value(car3_26452), Value(0.5), ({ const Value t48624[] = {q2_26468}; call(mat5_26444, undefined, t48624, uint32_t(1)); }), Value(false)}; invoke(t48622, NM(84), SITE(30778), t48623, uint32_t(6)); }); });
if (!truthy(e_26469)) {
(void)({ const Value t48625 = P16_26472; ({ const Value t48626[] = {listed({listed({Value(((car3_26452 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_26452 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_26452 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_26452 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t48627[] = {q2_26468}; call(mat5_26444, undefined, t48627, uint32_t(1)); })}; invoke(t48625, NM(280), SITE(30779), t48626, uint32_t(2)); }); });
}
Value w_26473 = ({ const Value t48628 = K_26428; ({ const Value t48629[] = {({ const Value t48630 = K_26428; ({ const Value t48631[] = {({ const Value t48632 = L3_26431; ({ const Value t48633[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t48632, NM(302), SITE(30780), t48633, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_26431, NM(230), SITE(30781)))))}; invoke(t48630, NM(269), SITE(30782), t48631, uint32_t(3)); }); })}; invoke(t48628, NM(268), SITE(30783), t48629, uint32_t(1)); }); });
(void)({ const Value t48634 = c2_26430; invoke(t48634, NM(186), SITE(30784), nullptr, uint32_t(0)); });
{ double j_26474 = 0.0;
for (; (j_26474 < 7.0); (j_26474 = (j_26474 + 1.0))) {
(void)({ const Value t48636 = c2_26430; ({ const Value t48637[] = {Value((num(({ const Value t48638 = P16_26472; ({ const Value t48639[] = {Value(((((-car3_26452) / 2.0) + 1.0) + (j_26474 * 2.9)))}; invoke(t48638, NM(122), SITE(30785), t48639, uint32_t(1)); }); })) - ((dir_26465 < 0.0) ? (2.1 * m3_26440) : 0.0))), ({ const Value t48640 = P16_26472; ({ const Value t48641[] = {Value(2.8)}; invoke(t48640, NM(276), SITE(30786), t48641, uint32_t(1)); }); }), Value((2.1 * m3_26440)), Value((1.35 * m3_26440))}; invoke(t48636, NM(250), SITE(30787), t48637, uint32_t(4)); }); });
} }
(void)({ const Value t48642 = w_26473; set(c2_26430, NM(27), t48642, SITE(30788)); t48642; });
(void)({ const Value t48643 = c2_26430; invoke(t48643, NM(188), SITE(30789), nullptr, uint32_t(0)); });
if ((less(get(L3_26431, NM(230), SITE(30790)), Value(0.01), 1) && !truthy(e_26469))) {
(void)({ const Value t48644[] = {K_26428, ({ const Value t48645 = P16_26472; ({ const Value t48646[] = {Value((car3_26452 / 2.0))}; invoke(t48645, NM(122), SITE(30791), t48646, uint32_t(1)); }); }), ({ const Value t48647 = P16_26472; ({ const Value t48648[] = {Value(1.0)}; invoke(t48647, NM(276), SITE(30792), t48648, uint32_t(1)); }); }), Value((3.0 * m3_26440)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_26431, NM(230), SITE(30793)))))}; call(G.glow3_2533, undefined, t48644, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t48649 = c2_26430; invoke(t48649, NM(186), SITE(30794), nullptr, uint32_t(0)); });
Value l_26455 = Value(array());
{ double X_26475 = x02_26449;
for (; (X_26475 < x12_26450); (void)(X_26475 = (X_26475 + 12.0))) {
(void)({ const Value t48651 = l_26455; ({ const Value t48652[] = {Value(X_26475)}; invoke(t48651, NM(2), SITE(30795), t48652, uint32_t(1)); }); });
} }
(void)({ const Value t48653 = l_26455; ({ const Value t48654[] = {Value(x12_26450)}; invoke(t48653, NM(2), SITE(30796), t48654, uint32_t(1)); }); });
(void)({ const Value t48655 = l_26455; ({ const Value t48656[] = {Value(function(w2977, "", 2, {c2_26430, PX_26434, Value(z_26439), Value(m3_26440), PY_26435, world_26433}, 2))}; invoke(t48655, NM(21), SITE(30797), t48656, uint32_t(1)); }); });
for (Walk t48657(({ const Value t48659 = ({ const Value t48658 = l_26455; invoke(t48658, NM(237), SITE(30798), nullptr, uint32_t(0)); }); invoke(t48659, NM(228), SITE(30799), nullptr, uint32_t(0)); })); t48657.next();) { Value X_26478 = t48657.now();
(void)({ const Value t48660 = c2_26430; ({ const Value t48661[] = {({ const Value t48662[] = {X_26478, Value(z_26439)}; call(PX_26434, undefined, t48662, uint32_t(2)); }), Value((f2976(X_26478, PY_26435, world_26433, z_26439, m3_26440) + (1.7 * m3_26440)))}; invoke(t48660, NM(192), SITE(30800), t48661, uint32_t(2)); }); });
}
(void)({ const Value t48663 = c2_26430; invoke(t48663, NM(191), SITE(30801), nullptr, uint32_t(0)); });
(void)({ const Value t48664 = con_26446; set(c2_26430, NM(27), t48664, SITE(30802)); t48664; });
(void)({ const Value t48665 = c2_26430; invoke(t48665, NM(188), SITE(30803), nullptr, uint32_t(0)); });
(void)({ const Value t48666 = ink2_26445; set(c2_26430, NM(185), t48666, SITE(30804)); t48666; });
(void)({ const Value t48667 = c2_26430; invoke(t48667, NM(190), SITE(30805), nullptr, uint32_t(0)); });
(void)({ const Value t48668 = c2_26430; invoke(t48668, NM(186), SITE(30806), nullptr, uint32_t(0)); });
(void)({ const Value t48669 = l_26455; ({ const Value t48670[] = {Value(function(w2978, "", 2, {c2_26430, PX_26434, Value(z_26439), Value(m3_26440), PY_26435, world_26433}, 2))}; invoke(t48669, NM(21), SITE(30807), t48670, uint32_t(1)); }); });
(void)({ const Value t48672 = ({ const Value t48671[] = {K_26428, Value(0.3)}; call(G.shade5_2609, undefined, t48671, uint32_t(2)); }); set(c2_26430, NM(185), t48672, SITE(30808)); t48672; });
(void)({ const Value t48673 = c2_26430; invoke(t48673, NM(190), SITE(30809), nullptr, uint32_t(0)); });
double k_26456 = Jmax(2.0, (Jround((len2_26443 / 1100.0)) + 1.0));
{ double i_26481 = 0.0;
for (; (i_26481 < k_26456); (i_26481 = (i_26481 + 1.0))) {
{
Value X_26482 = ({ Value t48676 = add(a2_26441, Value((G.STOPS_2631 / 2.0))); add(t48676, Value((({ double t48675 = (len2_26443 - G.STOPS_2631); (t48675 * i_26481); }) / (k_26456 - 1.0)))); }); Value x_26483 = ({ const Value t48677[] = {X_26482, Value(z_26439)}; call(PX_26434, undefined, t48677, uint32_t(2)); }); double h4_26484 = (G.STOPS_2631 / 2.0);
if ((less(x_26483, Value((num(get(get(K_26428, NM(84), SITE(30810)), NM(7), SITE(30811))) - (h4_26484 * m3_26440))), 0) || less(x_26483, add(get(K_26428, NM(332), SITE(30812)), Value((h4_26484 * m3_26440))), 1))) {
continue;
}
Value P16_26485 = ({ const Value t48678[] = {K_26428, x_26483, ({ const Value t48679[] = {({ const Value t48680 = world_26433; ({ const Value t48681[] = {X_26482}; invoke(t48680, NM(42), SITE(30813), t48681, uint32_t(1)); }); }), Value(z_26439)}; call(PY_26435, undefined, t48679, uint32_t(2)); }), Value(m3_26440), ink2_26445}; call(G.pen5_2532, undefined, t48678, uint32_t(5)); }); double D10_26486 = G.DECK_2630;
(void)({ const Value t48682 = P16_26485; ({ const Value t48683[] = {Value((-h4_26484)), Value((D10_26486 - 1.8)), Value(G.STOPS_2631), Value(3.0), ({ const Value t48684[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_26444, undefined, t48684, uint32_t(1)); })}; invoke(t48682, NM(84), SITE(30814), t48683, uint32_t(5)); }); });
(void)({ const Value t48685 = P16_26485; ({ const Value t48686[] = {listed({listed({Value(((-h4_26484) - 1.0)), Value((D10_26486 + 5.4))}), listed({Value(((-h4_26484) * 0.5)), Value((D10_26486 + 7.6)), Value(0.0), Value((D10_26486 + 7.6))}), listed({Value((h4_26484 * 0.5)), Value((D10_26486 + 7.6)), Value((h4_26484 + 1.0)), Value((D10_26486 + 5.4))}), listed({Value((h4_26484 * 0.5)), Value((D10_26486 + 6.7)), Value(0.0), Value((D10_26486 + 6.7))}), listed({Value(((-h4_26484) * 0.5)), Value((D10_26486 + 6.7)), Value(((-h4_26484) - 1.0)), Value((D10_26486 + 5.4))})}), ({ const Value t48687[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_26444, undefined, t48687, uint32_t(1)); })}; invoke(t48685, NM(518), SITE(30815), t48686, uint32_t(2)); }); });
(void)({ const Value t48688 = P16_26485; ({ const Value t48689[] = {({ const Value t48690 = global(NM(181), SITE(30816)); ({ const Value t48691[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w2979, "", 2, {Value(h4_26484), Value(D10_26486)}, 2))}; invoke(t48690, NM(139), SITE(30817), t48691, uint32_t(2)); }); }), ({ const Value t48692[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_26444, undefined, t48692, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_26440)))}; invoke(t48688, NM(281), SITE(30818), t48689, uint32_t(3)); }); });
(void)({ const Value t48693 = P16_26485; ({ const Value t48694[] = {Value((-6.0)), Value((D10_26486 - 0.9)), Value(12.0), Value(1.4), ({ const Value t48695[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_26444, undefined, t48695, uint32_t(1)); })}; invoke(t48693, NM(84), SITE(30819), t48694, uint32_t(5)); }); });
(void)({ const Value t48696 = P16_26485; ({ const Value t48697[] = {({ Value t48699 = listed({TX(2107), TX(2108), TX(2109), TX(2110), TX(2111)}); element(t48699, Jmod(({ double t48698 = i_26481; (t48698 + std::floor((num(get(t_26429, NM(78), SITE(30820))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D10_26486 - 0.62)), Value(0.85), ({ const Value t48700[] = {G.WHITE14_2604, Value(0.95)}; call(css12_26432, undefined, t48700, uint32_t(2)); })}; invoke(t48696, NM(39), SITE(30821), t48697, uint32_t(5)); }); });
for (Walk t48701(listed({Value((-1.0)), Value(1.0)})); t48701.next();) { Value d_26489 = t48701.now();
{
(void)({ const Value t48702 = P16_26485; ({ const Value t48703[] = {listed({listed({Value(((num(d_26489) * h4_26484) * 0.72)), Value((D10_26486 - 1.8))}), listed({Value((num(d_26489) * ((h4_26484 * 0.72) + 2.4))), Value((D10_26486 - 1.8))}), listed({Value((num(d_26489) * ((h4_26484 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_26489) * ((h4_26484 * 0.72) - 12.4))), Value(0.0)})}), dk_26447}; invoke(t48702, NM(280), SITE(30822), t48703, uint32_t(2)); }); });
}
}
if (less(get(L3_26431, NM(230), SITE(30823)), Value(0.01), 1)) {
(void)({ const Value t48704[] = {K_26428, P16_26485, ({ const Value t48705 = global(NM(181), SITE(30824)); ({ const Value t48706[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w2980, "", 2, {Value(h4_26484), Value(D10_26486)}, 2))}; invoke(t48705, NM(139), SITE(30825), t48706, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2588, undefined, t48704, uint32_t(6)); });
}
{ double e_26492 = 0.0;
for (; (e_26492 < 5.0); (e_26492 = (e_26492 + 1.0))) {
if (less(({ const Value t48708[] = {Value(i_26481), Value(e_26492), Value(double(i32(num(get(t_26429, NM(78), SITE(30826)))) | i32(0.0)))}; call(G.hash_260, undefined, t48708, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t48709 = P16_26485; ({ const Value t48710[] = {listed({listed({listed({Value((((-h4_26484) + 8.0) + (e_26492 * 10.0))), Value((D10_26486 + 1.2))}), listed({Value((((-h4_26484) + 8.0) + (e_26492 * 10.0))), Value((D10_26486 + 2.4))})})}), ({ const Value t48711[] = {({ Value t48712 = G.FRUIT3_2590; element(t48712, e_26492); })}; call(mat5_26444, undefined, t48711, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_26440)))}; invoke(t48709, NM(281), SITE(30827), t48710, uint32_t(3)); }); });
(void)({ const Value t48713 = P16_26485; ({ const Value t48714[] = {Value((((-h4_26484) + 8.0) + (e_26492 * 10.0))), Value((D10_26486 + 2.6)), Value(0.14), ({ const Value t48715[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_26444, undefined, t48715, uint32_t(1)); }), Value(false)}; invoke(t48713, NM(267), SITE(30828), t48714, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// function 81047
Value w2988(const Call& c) { (void)c;     Value q2_26537 = c[0]; 
return ({ const Value t48817 = get(q2_26537, NM(1614), SITE(30911)); truthy(t48817) ? t48817 : Value(0.0); });
}
// out10 85437
bool f3048(double X_27109, Value gone2_27104, double G17_27098) { 
return (std::fabs((X_27109 - num(gone2_27104))) < (G17_27098 * 1.2));
}
// hanging 92766
Value f3200(Value K_28438, Value Q6_28439, double z_28440, Value o_28441) { Globals& G = *now_; 
const Value t52944 = listOf(({ const Value t52943[] = {K_28438, Value(z_28440), Value(40.0)}; call(G.span3_3038, undefined, t52943, uint32_t(3)); })); Value x02_28442 = element(t52944, 0.0); Value x12_28443 = element(t52944, 1.0); double m3_28444 = ({ Value t52945 = get(K_28438, NM(208), SITE(33286)); (num(t52945) / num(add(Value(z_28440), get(K_28438, NM(319), SITE(33287))))); }); Value see3_28445 = add(({ const Value t52946[] = {K_28438, Value(z_28440)}; call(G.up2_3051, undefined, t52946, uint32_t(2)); }), Value(5.0));
{ Box* i_28446 = box(Value(std::floor((num(x02_28442) / num(get(o_28441, NM(1641), SITE(33288)))))));
for (bool t52947 = false;; t52947 = true) { if (t52947) { i_28446 = box(i_28446->v); (i_28446->v = Value((num(i_28446->v) + 1.0)));
 } if (!({ Value t52948 = i_28446->v; less(t52948, Value(std::ceil((num(x12_28443) / num(get(o_28441, NM(1641), SITE(33289)))))), 2); })) break;
{

if (({ Value t52950 = f3201(0.0, Q6_28439, z_28440, i_28446); less(t52950, ({ const Value t52949 = get(o_28441, NM(61), SITE(33290)); !t52949.none() ? t52949 : Value(0.4); }), 1); })) {
continue;
}
double X_28448 = ({ Value t52952 = ({ Value t52951 = add(i_28446->v, Value(0.5)); add(t52951, Value((0.3 * (num(f3201(1.0, Q6_28439, z_28440, i_28446)) - 0.5)))); }); (num(t52952) * num(get(o_28441, NM(1641), SITE(33291)))); }); Value R5_28449 = ({ const Value t52953 = Q6_28439; ({ const Value t52954[] = {Value(X_28448), Value(z_28440)}; invoke(t52953, NM(284), SITE(33292), t52954, uint32_t(2)); }); }); Value D10_28450 = ({ double t52957 = double(i32((num(f3201(2.0, Q6_28439, z_28440, i_28446)) * 5.0)) | i32(0.0)); f3191(Q6_28439, Value((z_28440 + 1.0)), t52957, ({ Obj* t52955 = object(2); copyInto(t52955, o_28441); t52955->put(NM(57), ({ const Value t52956 = get(o_28441, NM(57), SITE(33293)); truthy(t52956) ? t52956 : TX(2203); })); Value{t52955}; })); });
if ((((less(R5_28449, ({ Value t52959 = get(D10_28450, NM(209), SITE(33294)); add(t52959, ({ const Value t52958 = get(o_28441, NM(504), SITE(33295)); !t52958.none() ? t52958 : Value(34.0); })); }), 0) || less(Value(((num(R5_28449) - num(get(D10_28450, NM(209), SITE(33296)))) - 8.0)), see3_28445, 1)) || less(Value(X_28448), add(({ const Value t52960 = Q6_28439; ({ const Value t52961[] = {Value(z_28440)}; invoke(t52960, NM(134), SITE(33297), t52961, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_28448 > (num(({ const Value t52962 = Q6_28439; ({ const Value t52963[] = {Value(z_28440)}; invoke(t52962, NM(135), SITE(33298), t52963, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t52964[] = {K_28438, glue({get(D10_28450, NM(57), SITE(33299)), TX(50), get(D10_28450, NM(4), SITE(33300)), TX(50), get(D10_28450, NM(209), SITE(33301)), TX(50), get(D10_28450, NM(1638), SITE(33302))}), Value((num(get(D10_28450, NM(4), SITE(33303))) * 1.5)), Value(((-num(get(D10_28450, NM(209), SITE(33304)))) - 24.0)), Value(9.0), ({ const Value t52965 = K_28438; ({ const Value t52966[] = {Value(X_28448), Value(z_28440)}; invoke(t52965, NM(328), SITE(33305), t52966, uint32_t(2)); }); }), ({ const Value t52967 = K_28438; ({ const Value t52968[] = {add(add(add(({ const Value t52969 = Q6_28439; ({ const Value t52970[] = {Value(X_28448)}; invoke(t52969, NM(397), SITE(33306), t52970, uint32_t(1)); }); }), R5_28449), Value(5.0)), Value((z_28440 * 0.015))), Value(z_28440)}; invoke(t52967, NM(329), SITE(33307), t52968, uint32_t(2)); }); }), Value(m3_28444), Value(function(w3202, "", 1, {D10_28450}, 2))}; call(G.lay_6923, undefined, t52964, uint32_t(9)); });
}
} }
return undefined;
}
// function 93174
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_28714 = c.fn->held_()[0]; const Value z_28735 = c.fn->held_()[1]; Box* i_28740 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_28741 = c[0]; 
return ({ const Value t53681[] = {get(Q6_28714, NM(144), SITE(33786)), ({ Value t53682 = add(Value(7400.0), n3_28741); add(t53682, Value((double(i32(num(z_28735)) | i32(0.0)) * 3.0))); }), i_28740->v}; call(G.hash_260, undefined, t53681, uint32_t(3)); });
}
// function 93322
Value w3259(const Call& c) { (void)c;   const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; const double S37_28729 = num(c.fn->held_()[2]); const Value st4_28715 = c.fn->held_()[3];   
return f3226(K_28713, Q6_28714, 41.4, 1.3, 8.0, (0.55 * S37_28729), 3.0, st4_28715);
}
// r 93336
Value f3268(double n4_28844, Value Q6_28830, Value key7_28835, Box* i_28839) { Globals& G = *now_; 
return ({ const Value t53895[] = {add(get(Q6_28830, NM(144), SITE(33891)), key7_28835), Value((7380.0 + n4_28844)), i_28839->v}; call(G.hash_260, undefined, t53895, uint32_t(3)); });
}
// at15 94112
Value f3348(Value X_29375, double z_29376, Value c2_29365, Value PX_29366, Value PY_29367, Value world_29368) { 
return ({ const Value t55392 = c2_29365; ({ const Value t55393[] = {({ const Value t55394[] = {X_29375, Value(z_29376)}; call(PX_29366, undefined, t55394, uint32_t(2)); }), ({ const Value t55395[] = {add(({ const Value t55396 = world_29368; ({ const Value t55397[] = {X_29375}; invoke(t55396, NM(42), SITE(34766), t55397, uint32_t(1)); }); }), Value(((z_29376 > 28.0) ? 0.06 : 0.0))), Value(z_29376)}; call(PY_29367, undefined, t55395, uint32_t(2)); })}; invoke(t55392, NM(192), SITE(34767), t55393, uint32_t(2)); }); });
}
// function 94299
Value w3367(const Call& c) { (void)c;   const double X_29513 = num(c.fn->held_()[0]);  Value q2_29522 = c[0]; 
return Value(((equal(get(q2_29522, NM(57), SITE(34940)), TX(41)) && (std::fabs((X_29513 - num(get(q2_29522, NM(78), SITE(34941))))) < 200.0)) || (equal(get(q2_29522, NM(57), SITE(34942)), TX(42)) && (std::fabs((X_29513 - num(get(q2_29522, NM(78), SITE(34943))))) < 120.0))));
}
// function 94302
Value w3368(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29512 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_29507 = c.fn->held_()[1];  Value B13_29523 = c[0]; 
return ({ const Value t55636 = G.TOWER2_2998; ({ const Value t55637[] = {B13_29523, Value(2.0), Value(1.4), Value(f3366(6.0, i_29512, Q6_29507))}; invoke(t55636, NM(1660), SITE(34944), t55637, uint32_t(4)); }); });
}
// function 94321
Value w3374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29531 = c.fn->held_()[0]; Box* X_29539 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q6_29538 = c.fn->held_()[2];   
return ({ const Value t55676[] = {K_29531, X_29539->v, Value(37.3), made(SHAPE(521), {({ const Value t55678 = ({ Value t55677 = made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55677, get(Q6_29538, NM(57), SITE(34975))); }); truthy(t55678) ? t55678 : G.WARM20_2981; })})}; call(G.lampPost_3067, undefined, t55676, uint32_t(4)); });
}
// el2 96546
Value f3482(double k_30411, double ox_30412, double oy_30413, Value c2_30335, Value l_30393) { Globals& G = *now_; if (missing(ox_30412)) ox_30412 = 0.0; if (missing(oy_30413)) oy_30413 = 0.0; 
(void)({ const Value t57538 = c2_30335; invoke(t57538, NM(186), SITE(36078), nullptr, uint32_t(0)); });
for (Walk t57539(l_30393); t57539.next();) { const Value t57540 = listOf(t57539.now()); Value x_30414 = element(t57540, 0.0); Value y_30415 = element(t57540, 1.0); Value rx_30416 = element(t57540, 2.0); Value ry_30417 = element(t57540, 3.0);
{
(void)({ const Value t57541 = c2_30335; ({ const Value t57542[] = {({ Value t57543 = add(x_30414, Value((ox_30412 * num(rx_30416)))); add(t57543, Value((num(rx_30416) * k_30411))); }), add(y_30415, Value((oy_30413 * num(ry_30417))))}; invoke(t57541, NM(193), SITE(36079), t57542, uint32_t(2)); }); });
(void)({ const Value t57544 = c2_30335; ({ const Value t57545[] = {add(x_30414, Value((ox_30412 * num(rx_30416)))), add(y_30415, Value((oy_30413 * num(ry_30417)))), Value((num(rx_30416) * k_30411)), Value((num(ry_30417) * k_30411)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t57544, NM(187), SITE(36080), t57545, uint32_t(7)); }); });
}
}
return undefined;
}
// function 96615
Value w3488(const Call& c) { (void)c;     Value R6_30468 = c[0]; 
return Value((!truthy(get(R6_30468, NM(138), SITE(36135))) ? 1.0 : 0.0));
}
// function 96653
Value w3491(const Call& c) { (void)c;   const Value X_30483 = c.fn->held_()[0];  Value b_30499 = c[0]; 
return Value(((equal(get(b_30499, NM(57), SITE(36174)), TX(83)) && less(X_30483, Value((num(get(b_30499, NM(78), SITE(36175))) - 3.0)), 1)) && less(X_30483, add(get(b_30499, NM(76), SITE(36176)), Value(3.0)), 0)));
}
// X2 98452
Value f3556(double X_30972, Value K_30904, Value z_30906, Value p0_30944, Value z2_30940) { 
return ({ Value t58687 = get(K_30904, NM(78), SITE(36794)); add(t58687, Value(({ double t58686 = ({ double t58685 = (num(({ const Value t58683 = K_30904; ({ const Value t58684[] = {Value(X_30972), z_30906}; invoke(t58683, NM(328), SITE(36795), t58684, uint32_t(2)); }); })) - num(p0_30944)); (t58685 * num(add(z2_30940, get(K_30904, NM(319), SITE(36796))))); }); (t58686 / num(get(K_30904, NM(208), SITE(36797)))); }))); });
}
// function 98997
Value w3599(const Call& c) { (void)c;   const Value K_31308 = c.fn->held_()[0];  Value __31339 = c[0]; Value e_31340 = c[1]; 
return Value(Jmod(num(add(e_31340, Value(std::floor((num(get(K_31308, NM(161), SITE(37269))) * 3.0))))), 3.0));
}
// function 99306
Value w3631(const Call& c) { (void)c;     Value v_31544 = c[0]; 
return Value((num(v_31544) * 0.82));
}
// function 99912
Value w3699(const Call& c) { (void)c;   const double x_31969 = num(c.fn->held_()[0]); const double w_31970 = num(c.fn->held_()[1]); const double h4_31974 = num(c.fn->held_()[2]);  Value u_31982 = c[0]; 
return listed({listed({Value((x_31969 + (num(u_31982) * w_31970))), Value(0.4)}), listed({Value((x_31969 + (num(u_31982) * w_31970))), Value((0.4 + h4_31974))})});
}
// school2 100453
Value f3739(Value K_32298, Value i_32299, Value T5_32300) { Globals& G = *now_; 
Value P16_32301 = ({ const Value t62037[] = {K_32298, T5_32300}; call(G.at7_3368, undefined, t62037, uint32_t(2)); }); Value f3_32302 = ({ const Value t62038[] = {K_32298}; call(G.near6_2529, undefined, t62038, uint32_t(1)); }); const Value t62039 = K_32298; needObject(t62039); Value L3_32303 = get(t62039, NM(198), SITE(38403)); Value s2_32304 = get(i_32299, NM(144), SITE(38404));
(void)({ const Value t62040 = P16_32301; ({ const Value t62041[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t62042[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_32302, undefined, t62042, uint32_t(1)); })}; invoke(t62040, NM(84), SITE(38405), t62041, uint32_t(5)); }); });
(void)({ const Value t62043[] = {K_32298, P16_32301, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_32304, made(SHAPE(558), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3268, undefined, t62043, uint32_t(10)); });
for (Walk t62044(listed({Value(3.7), Value(7.4), Value(11.1)})); t62044.next();) { Value y_32306 = t62044.now();
(void)({ const Value t62045 = P16_32301; ({ const Value t62046[] = {Value((-26.2)), y_32306, Value(40.4), Value(0.3), ({ const Value t62047[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_32302, undefined, t62047, uint32_t(1)); }), Value(false)}; invoke(t62045, NM(84), SITE(38406), t62046, uint32_t(6)); }); });
}
(void)({ const Value t62048 = P16_32301; ({ const Value t62049[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t62050[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_32302, undefined, t62050, uint32_t(1)); })}; invoke(t62048, NM(84), SITE(38407), t62049, uint32_t(5)); }); });
(void)({ const Value t62051 = P16_32301; ({ const Value t62052[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t62053 = K_32298; ({ const Value t62054[] = {({ const Value t62055 = K_32298; ({ const Value t62056[] = {({ const Value t62057 = L3_32303; ({ const Value t62058[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t62057, NM(302), SITE(38408), t62058, uint32_t(1)); }); }), G.WHITE24_3241, Value(0.3)}; invoke(t62055, NM(269), SITE(38409), t62056, uint32_t(3)); }); })}; invoke(t62053, NM(268), SITE(38410), t62054, uint32_t(1)); }); })}; invoke(t62051, NM(267), SITE(38411), t62052, uint32_t(4)); }); });
Value h4_32305 = ({ const Value t62059[] = {K_32298}; call(G.hourOf_3250, undefined, t62059, uint32_t(1)); });
(void)({ const Value t62060 = P16_32301; ({ const Value t62061[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62062 = (num(h4_32305) / 12.0); (t62062 * G.TAU53_3240); })) * 0.5))), Value((12.8 + (std::cos(({ double t62063 = (num(h4_32305) / 12.0); (t62063 * G.TAU53_3240); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t62064 = Jmod(num(h4_32305), 1.0); (t62064 * G.TAU53_3240); })) * 0.8))), Value((12.8 + (std::cos(({ double t62065 = Jmod(num(h4_32305), 1.0); (t62065 * G.TAU53_3240); })) * 0.8)))})})}), ({ const Value t62066[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_32302, undefined, t62066, uint32_t(1)); }), Value(1.2)}; invoke(t62060, NM(281), SITE(38412), t62061, uint32_t(3)); }); });
(void)({ const Value t62067 = P16_32301; ({ const Value t62068[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t62069[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_32302, undefined, t62069, uint32_t(1)); })}; invoke(t62067, NM(518), SITE(38413), t62068, uint32_t(2)); }); });
(void)({ const Value t62070 = P16_32301; ({ const Value t62071[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t62072[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_32302, undefined, t62072, uint32_t(1)); })}; invoke(t62070, NM(84), SITE(38414), t62071, uint32_t(5)); }); });
(void)({ const Value t62073[] = {K_32298, P16_32301, listed({listed({Value((-31.0)), Value(7.0), TX(1718)}), listed({Value((-27.0)), Value(6.4), TX(1718)}), listed({Value((-20.0)), Value(6.8), TX(1718)}), listed({Value((-13.0)), Value(6.2), TX(1718)}), listed({Value(2.0), Value(6.6), TX(1718)}), listed({Value(9.0), Value(6.4), TX(1718)})}), s2_32304}; call(G.trees_3373, undefined, t62073, uint32_t(4)); });
(void)({ const Value t62074 = P16_32301; ({ const Value t62075[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t62076[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_32302, undefined, t62076, uint32_t(1)); })}; invoke(t62074, NM(84), SITE(38415), t62075, uint32_t(5)); }); });
if (((less(h4_32305, Value(8.0), 1) && less(h4_32305, Value(16.5), 0)) && less(get(get(K_32298, NM(158), SITE(38416)), NM(141), SITE(38417)), Value(0.1), 0))) {
(void)({ const Value t62077[] = {K_32298, add(get(i_32299, NM(78), SITE(38418)), Value(8.0)), Value((num(get(i_32299, NM(146), SITE(38419))) - 3.0)), Value(6.0), s2_32304, Value(20.0), made(SHAPE(588), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_32304)) & i32(1.0))) ? TX(2426) : TX(1347)), TX(2427), TX(2428)})}; call(G.crowd_3370, undefined, t62077, uint32_t(7)); });
}
return undefined;
}
Value w3739(const Call& c) { (void)c;  return Value(f3739(c[0], c[1], c[2])); }
// r 103020
Value f3788(double n3_32743, double id_32738) { Globals& G = *now_; 
return ({ const Value t63436[] = {Value(id_32738), Value(n3_32743), Value(91.0)}; call(G.hash_260, undefined, t63436, uint32_t(3)); });
}
// function 104698
Value w3796(const Call& c) { (void)c;   const double n3_32809 = num(c.fn->held_()[0]); const Value top3_32806 = c.fn->held_()[1];  Value __32818 = c[0]; Value i_32819 = c[1]; 
double v_32820 = 1000000000.0;
{ Value e_32821 = i_32819;
for (; ({ Value t63510 = e_32821; less(t63510, add(i_32819, Value(n3_32809)), 0); }); (e_32821 = Value((num(e_32821) + 1.0)))) {
(void)(v_32820 = ({ double t63512 = v_32820; Jmin(t63512, num(element(top3_32806, ({ Value t63511 = e_32821; Jmin(num(t63511), (num(lengthOf(top3_32806, SITE(39175))) - 1.0)); })))); }));
} }
return Value(v_32820);
}
// land2 104974
Value f3835(Value a2_33126, Value b_33127, Value sc_33075, Value out10_33077, Value q2_33100, Value v_33112, Value side7_33091, double X_33096) { 
return ({ const Value t63872 = sc_33075; ({ const Value t63873[] = {out10_33077, ({ Value t63876 = ({ Value t63875 = get(q2_33100, NM(7), SITE(39358)); add(t63875, Value(({ Value t63874 = get(q2_33100, NM(167), SITE(39359)); (num(t63874) * num(add(v_33112, Value((num(side7_33091) * num(b_33127)))))); }))); }); add(t63876, Value((num(get(q2_33100, NM(153), SITE(39360))) * num(a2_33126)))); }), Value(({ Value t63879 = ({ Value t63878 = get(q2_33100, NM(146), SITE(39361)); add(t63878, Value(({ Value t63877 = get(q2_33100, NM(153), SITE(39362)); (num(t63877) * num(add(v_33112, Value((num(side7_33091) * num(b_33127)))))); }))); }); (num(t63879) - (num(get(q2_33100, NM(167), SITE(39363))) * num(a2_33126))); })), add(Value(X_33096), a2_33126)}; invoke(t63872, NM(455), SITE(39364), t63873, uint32_t(4)); }); });
}
// function 105261
Value w3873(const Call& c) { (void)c;   Box* s2_33510 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33527 = c[0]; 
return Value((({ Value t64531 = s2_33510->v; less(t64531, Value((num(get(q2_33527, NM(78), SITE(39734))) - 4.0)), 1); }) && ({ Value t64532 = s2_33510->v; less(t64532, add(get(q2_33527, NM(76), SITE(39735)), Value(4.0)), 0); })));
}
// patch3 105687
Value f3937(Value sc_33993, Value L3_33994, Value l_33995, Value side7_33996, Value o_33997, double j_33998) { 
Value W9_33999 = get(o_33997, NM(927), SITE(40310)); Value K_34000 = ({ const Value t65346 = l_33995; ({ const Value t65347[] = {Value(function(w3938, "", 1, {}, 2))}; invoke(t65346, NM(16), SITE(40311), t65347, uint32_t(1)); }); }); Value wet7_34001 = ({ const Value t65348 = l_33995; ({ const Value t65349[] = {Value(function(w3939, "", 2, {}, 2)), Value(0.0)}; invoke(t65348, NM(475), SITE(40312), t65349, uint32_t(2)); }); });
if (equal(wet7_34001, Value(4.0))) {
{
(void)f3934(L3_33994, l_33995, 1.0, Value(function(w3940, "", 0, {o_33997}, 2)), W9_33999, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_34001)) {
{
(void)f3989(sc_33993, L3_33994, l_33995, side7_33996, o_33997);
return undefined;
}
}
(void)f3941(sc_33993, L3_33994, l_33995, K_34000, side7_33996, o_33997, j_33998);
return undefined;
}
// function 105688
Value w3939(const Call& c) { (void)c;     Value n3_34003 = c[0]; Value e_34004 = c[1]; 
return add(n3_34003, Value((!equal(get(e_34004, NM(525), SITE(40314)), null) ? 1.0 : 0.0)));
}
// function 105717
Value w3949(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0]; const Value tiled2_34026 = c.fn->held_()[1]; const double j_34011 = num(c.fn->held_()[2]); const Value c2_34024 = c.fn->held_()[3];  Value e_34031 = c[0]; 
return ({ const Value t65479[] = {({ const Value t65480 = sc_34005; ({ const Value t65481[] = {f3946(e_34031, tiled2_34026, j_34011, c2_34024), Value(0.6)}; invoke(t65480, NM(315), SITE(40459), t65481, uint32_t(2)); }); }), get(get(e_34031, NM(1133), SITE(40460)), NM(663), SITE(40461))}; call(G.dim3_3555, undefined, t65479, uint32_t(2)); });
}
// pumps2 106212
bool f4019(Value T5_34344, Value L3_34345, Value k_34346, Value dock_34347, double n3_34348) { Globals& G = *now_; 
const Value t65901 = T5_34344; needObject(t65901); Value box10_34349 = get(t65901, NM(84), SITE(40856)); Value a2_34350 = get(t65901, NM(134), SITE(40857)); Value q2_34351 = element(G.OLDPUMP_626, k_34346);
if (equal(k_34346, TX(998))) {
{
for (Walk t65902(listed({listed({Value((-0.42)), Value(0.0)}), listed({Value(0.42), Value(1.0)})})); t65902.next();) { const Value t65903 = listOf(t65902.now()); Value u_34360 = element(t65903, 0.0); Value e_34361 = element(t65903, 1.0);
{
Value s2_34362 = add(dock_34347, u_34360); double h4_34363 = (1.1 + (1.05 * (0.35 + (0.5 * num(({ const Value t65904[] = {Value(n3_34348), e_34361, Value(7.0)}; call(G.hash_260, undefined, t65904, uint32_t(3)); }))))));
(void)({ double t65905 = G.P14_3586; f4017(L3_34345, a2_34350, s2_34362, t65905, 0.33, 0.15, 1.06, element(G.DRUMS_627, e_34361), 3.0, Value(1.0), MISSING); });
(void)({ double t65906 = G.P14_3586; Value t65907 = (truthy(e_34361) ? listed({Value(214.0), Value(200.0), Value(120.0)}) : listed({Value(214.0), Value(120.0), Value(84.0)})); f4017(L3_34345, a2_34350, s2_34362, t65906, 0.15, 1.06, h4_34363, t65907, G.UNDER2_3589, undefined, MISSING); });
(void)({ double t65908 = G.P14_3586; f4017(L3_34345, a2_34350, s2_34362, t65908, 0.15, h4_34363, 2.2, listed({Value(198.0), Value(208.0), Value(202.0)}), 3.0, undefined, MISSING); });
(void)({ double t65909 = G.P14_3586; f4017(L3_34345, a2_34350, s2_34362, t65909, 0.2, 2.2, 2.28, listed({Value(96.0), Value(90.0), Value(84.0)}), 3.0, Value(1.0), MISSING); });
}
}
return true;
}
}
if (!truthy(q2_34351)) {
return false;
}
const Value t65910 = listOf(q2_34351); Value b_34352 = element(t65910, 0.0); Value c2_34353 = element(t65910, 1.0); double x02_34354 = (num(dock_34347) - 0.36); Value x12_34355 = add(dock_34347, Value(0.36)); double u0_34356 = (num(dock_34347) - 0.2); Value u1_34357 = add(dock_34347, Value(0.2)); double o0_34358 = (G.P14_3586 - 0.25); double o1_34359 = (G.P14_3586 + 0.25);
(void)({ const Value t65911[] = {Value(x02_34354), x12_34355, Value(o0_34358), Value(o1_34359), Value(0.15), Value(1.4), b_34352}; call(box10_34349, undefined, t65911, uint32_t(7)); });
(void)({ const Value t65912[] = {Value((num(dock_34347) - 0.375)), add(dock_34347, Value(0.375)), Value((G.P14_3586 - 0.265)), Value((G.P14_3586 + 0.265)), Value(0.5), Value(0.8), c2_34353}; call(box10_34349, undefined, t65912, uint32_t(7)); });
(void)({ const Value t65913 = L3_34345; ({ const Value t65914[] = {({ const Value t65915[] = {Value(x02_34354), Value(o0_34358), Value(1.4)}; call(a2_34350, undefined, t65915, uint32_t(3)); }), ({ const Value t65916[] = {Value(x02_34354), Value(o1_34359), Value(1.4)}; call(a2_34350, undefined, t65916, uint32_t(3)); }), ({ const Value t65917[] = {Value(u0_34356), Value((G.P14_3586 + 0.16)), Value(1.68)}; call(a2_34350, undefined, t65917, uint32_t(3)); }), ({ const Value t65918[] = {Value(u0_34356), Value((G.P14_3586 - 0.16)), Value(1.68)}; call(a2_34350, undefined, t65918, uint32_t(3)); }), ({ const Value t65919[] = {b_34352, Value(0.92)}; call(G.dim4_3587, undefined, t65919, uint32_t(2)); }), Value(3.0)}; invoke(t65913, NM(1665), SITE(40858), t65914, uint32_t(6)); }); });
(void)({ const Value t65920 = L3_34345; ({ const Value t65921[] = {({ const Value t65922[] = {x12_34355, Value(o1_34359), Value(1.4)}; call(a2_34350, undefined, t65922, uint32_t(3)); }), ({ const Value t65923[] = {x12_34355, Value(o0_34358), Value(1.4)}; call(a2_34350, undefined, t65923, uint32_t(3)); }), ({ const Value t65924[] = {u1_34357, Value((G.P14_3586 - 0.16)), Value(1.68)}; call(a2_34350, undefined, t65924, uint32_t(3)); }), ({ const Value t65925[] = {u1_34357, Value((G.P14_3586 + 0.16)), Value(1.68)}; call(a2_34350, undefined, t65925, uint32_t(3)); }), ({ const Value t65926[] = {b_34352, Value(0.75)}; call(G.dim4_3587, undefined, t65926, uint32_t(2)); }), Value(3.0)}; invoke(t65920, NM(1665), SITE(40859), t65921, uint32_t(6)); }); });
(void)({ const Value t65927 = L3_34345; ({ const Value t65928[] = {({ const Value t65929[] = {x12_34355, Value(o0_34358), Value(1.4)}; call(a2_34350, undefined, t65929, uint32_t(3)); }), ({ const Value t65930[] = {Value(x02_34354), Value(o0_34358), Value(1.4)}; call(a2_34350, undefined, t65930, uint32_t(3)); }), ({ const Value t65931[] = {Value(u0_34356), Value((G.P14_3586 - 0.16)), Value(1.68)}; call(a2_34350, undefined, t65931, uint32_t(3)); }), ({ const Value t65932[] = {u1_34357, Value((G.P14_3586 - 0.16)), Value(1.68)}; call(a2_34350, undefined, t65932, uint32_t(3)); }), ({ const Value t65933[] = {b_34352, Value(0.85)}; call(G.dim4_3587, undefined, t65933, uint32_t(2)); }), Value(3.0)}; invoke(t65927, NM(1665), SITE(40860), t65928, uint32_t(6)); }); });
(void)({ const Value t65934 = L3_34345; ({ const Value t65935[] = {({ const Value t65936[] = {Value(x02_34354), Value(o1_34359), Value(1.4)}; call(a2_34350, undefined, t65936, uint32_t(3)); }), ({ const Value t65937[] = {x12_34355, Value(o1_34359), Value(1.4)}; call(a2_34350, undefined, t65937, uint32_t(3)); }), ({ const Value t65938[] = {u1_34357, Value((G.P14_3586 + 0.16)), Value(1.68)}; call(a2_34350, undefined, t65938, uint32_t(3)); }), ({ const Value t65939[] = {Value(u0_34356), Value((G.P14_3586 + 0.16)), Value(1.68)}; call(a2_34350, undefined, t65939, uint32_t(3)); }), ({ const Value t65940[] = {b_34352, Value(0.95)}; call(G.dim4_3587, undefined, t65940, uint32_t(2)); }), Value(3.0)}; invoke(t65934, NM(1665), SITE(40861), t65935, uint32_t(6)); }); });
for (Walk t65941(listed({Value((-1.0)), Value(1.0)})); t65941.next();) { Value e_34364 = t65941.now();
{

(void)f4022((-0.2), 1.0, 0.4, 0.34, 0.262, listed({Value(238.0), Value(236.0), Value(226.0)}), e_34364, a2_34350, dock_34347, L3_34345);
(void)f4022((-0.012), 1.15, 0.024, 0.15, 0.268, listed({Value(70.0), Value(66.0), Value(64.0)}), e_34364, a2_34350, dock_34347, L3_34345);
(void)f4022(0.22, 0.84, 0.1, 0.3, 0.262, listed({Value(52.0), Value(54.0), Value(58.0)}), e_34364, a2_34350, dock_34347, L3_34345);
(void)f4022(0.24, 0.92, 0.05, 0.34, 0.28, listed({Value(150.0), Value(154.0), Value(156.0)}), e_34364, a2_34350, dock_34347, L3_34345);
Value H6_34367 = listed({listed({Value(0.41), Value(1.36)}), listed({Value(0.43), Value(0.68)}), listed({Value(0.36), Value(0.485)}), listed({Value(0.27), Value(0.52)}), listed({Value(0.265), Value(0.92)})});
{ double n4_34381 = 1.0;
for (; ({ double t65943 = n4_34381; less(Value(t65943), lengthOf(H6_34367, SITE(40862)), 0); }); (n4_34381 = (n4_34381 + 1.0))) {
{
const Value t65944 = listOf(element(H6_34367, (n4_34381 - 1.0))); Value p_34382 = element(t65944, 0.0); Value r_34383 = element(t65944, 1.0); const Value t65945 = listOf(element(H6_34367, n4_34381)); Value t_34384 = element(t65945, 0.0); Value w_34385 = element(t65945, 1.0); double g_34386 = ({ double t65946 = (num(t_34384) - num(p_34382)); Jhypot(t65946, (num(w_34385) - num(r_34383))); }); double u_34387 = (((num(w_34385) - num(r_34383)) / g_34386) * 0.02); double v_34388 = (((-(num(t_34384) - num(p_34382))) / g_34386) * 0.02);
(void)({ Value t65947 = listed({listed({Value((num(p_34382) - u_34387)), Value((num(r_34383) - v_34388))}), listed({add(p_34382, Value(u_34387)), add(r_34383, Value(v_34388))}), listed({add(t_34384, Value(u_34387)), add(w_34385, Value(v_34388))}), listed({Value((num(t_34384) - u_34387)), Value((num(w_34385) - v_34388))})}); f4020(t65947, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34364, a2_34350, dock_34347, L3_34345); });
(void)({ Value t65948 = listed({listed({add(p_34382, Value(u_34387)), add(r_34383, Value(v_34388))}), listed({Value((num(p_34382) - u_34387)), Value((num(r_34383) - v_34388))}), listed({Value((num(t_34384) - u_34387)), Value((num(w_34385) - v_34388))}), listed({add(t_34384, Value(u_34387)), add(w_34385, Value(v_34388))})}); f4020(t65948, 0.31, listed({Value(34.0), Value(36.0), Value(38.0)}), e_34364, a2_34350, dock_34347, L3_34345); });
}
} }
}
}
(void)({ double t65949 = G.P14_3586; Value t65950 = listed({Value(246.0), Value(236.0), Value(208.0)}); f4017(L3_34345, a2_34350, dock_34347, t65949, 0.11, 1.68, 1.86, t65950, G.UNDER2_3589, Value(0.0), 0.23); });
(void)({ double t65951 = G.P14_3586; Value t65952 = listed({Value(250.0), Value(242.0), Value(218.0)}); f4017(L3_34345, a2_34350, dock_34347, t65951, 0.23, 1.86, 2.08, t65952, G.UNDER2_3589, Value(1.0), 0.1); });
return true;
}
// dk 107581
Value f4115(Value v_35206, double f3_35207) { 
return ({ const Value t67328 = v_35206; ({ const Value t67329[] = {Value(function(w4116, "", 1, {Value(f3_35207)}, 2))}; invoke(t67328, NM(16), SITE(41569), t67329, uint32_t(1)); }); });
}
// function 109998
Value w4177(const Call& c) { (void)c;   const Value L3_35361 = c.fn->held_()[0]; const Value out10_35360 = c.fn->held_()[1];  Value i_35615 = c[0]; Value X_35616 = c[1]; Value h4_35617 = c[2]; 
if (less(({ const Value t67882[] = {Value(0.0)}; call(h4_35617, undefined, t67882, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67887 = add(L3_35361, Value((9.0 * num(({ const Value t67883[] = {Value(1.0)}; call(h4_35617, undefined, t67883, uint32_t(1)); }))))); double t67888 = (1.5 + (3.0 * num(({ const Value t67884[] = {Value(2.0)}; call(h4_35617, undefined, t67884, uint32_t(1)); })))); double t67889 = (0.3 + (0.6 * num(({ const Value t67885[] = {Value(3.0)}; call(h4_35617, undefined, t67885, uint32_t(1)); })))); f4138(X_35616, t67887, t67888, t67889, (less(({ const Value t67886[] = {Value(4.0)}; call(h4_35617, undefined, t67886, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_35360); });
}
{ double k_35618 = 0.0;
for (; (k_35618 < 2.0); (k_35618 = (k_35618 + 1.0))) {
if (less(({ const Value t67891[] = {Value(5.0), Value(k_35618)}; call(h4_35617, undefined, t67891, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67894 = add(X_35616, Value((5.0 * num(({ const Value t67892[] = {Value(6.0), Value(k_35618)}; call(h4_35617, undefined, t67892, uint32_t(2)); }))))); Value t67895 = add(L3_35361, Value((9.6 * num(({ const Value t67893[] = {Value(7.0), Value(k_35618)}; call(h4_35617, undefined, t67893, uint32_t(2)); }))))); f4138(t67894, t67895, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_35360); });
}
} }
return undefined;
}
// look 110055
Value w4183(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35635 = c.fn->held_()[0];   
return made(SHAPE(622), {({ const Value t67984 = get(({ const Value t67983[] = {w_35635}; call(G.siteOf_3712, undefined, t67983, uint32_t(1)); }), NM(323), SITE(41818)); truthy(t67984) ? t67984 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// under7 110200
double f4207(Value v_35794, double d_35795, double across3_35796) { Globals& G = *now_; 
double W9_35797 = ((2.0 * G.ROWS6_3727) + 1.0); double u_35798 = Jmax(0.0, ({ double t68129 = ((2.0 * G.FEET2_3725) - 0.001); Jmin(t68129, ({ double t68128 = (d_35795 / G.STEP10_3726); (t68128 + G.FEET2_3725); })); })); double q2_35799 = Jmax(0.0, ({ double t68131 = ((2.0 * G.ROWS6_3727) - 0.001); Jmin(t68131, ({ double t68130 = (across3_35796 / G.APART3_3728); (t68130 + G.ROWS6_3727); })); })); double i_35800 = std::floor(u_35798); double j_35801 = std::floor(q2_35799); double a2_35802 = (u_35798 - i_35800); double b_35803 = (q2_35799 - j_35801); Value F7_35804 = get(v_35794, NM(1766), SITE(41866)); double n3_35805 = ((i_35800 * W9_35797) + j_35801);
return ({ double t68134 = (({ double t68132 = (num(element(F7_35804, n3_35805)) * (1.0 - b_35803)); (t68132 + (num(element(F7_35804, (n3_35805 + 1.0))) * b_35803)); }) * (1.0 - a2_35802)); (t68134 + (({ double t68133 = (num(element(F7_35804, (n3_35805 + W9_35797))) * (1.0 - b_35803)); (t68133 + (num(element(F7_35804, ((n3_35805 + W9_35797) + 1.0))) * b_35803)); }) * a2_35802)); });
}
// function 112897
Value w4330(const Call& c) { (void)c;     Value v_36692 = c[0]; 
return element(v_36692, 1.0);
}
// function 112897
Value w4333(const Call& c) { (void)c;     Value a2_36696 = c[0]; Value b_36697 = c[1]; 
return Value((num(a2_36696) - num(b_36697)));
}
// function 114299
Value w4484(const Call& c) { (void)c;   const Value X_37604 = c.fn->held_()[0]; const Value d_37605 = c.fn->held_()[1]; const double e_37609 = num(c.fn->held_()[2]);  const Value t71306 = listOf(c[0]); Value a2_37612 = element(t71306, 0.0); Value y_37613 = element(t71306, 1.0); 
return listed({add(X_37604, a2_37612), y_37613, Value((num(d_37605) - e_37609))});
}
// aside3 114379
Value f4489(Value c2_37653, Value V5_37654, Value F7_37655, Value week2_37656) { Globals& G = *now_; 
Value key7_37657 = add(F7_37655, week2_37656);
Value l_37658 = ({ const Value t71403 = G.kept9_3895; ({ const Value t71404[] = {key7_37657}; invoke(t71403, NM(203), SITE(44545), t71404, uint32_t(1)); }); });
if (!truthy(l_37658)) {
{
if (less(get(G.kept9_3895, NM(204), SITE(44546)), Value(6.0), 1)) {
(void)({ const Value t71405 = G.kept9_3895; invoke(t71405, NM(205), SITE(44547), nullptr, uint32_t(0)); });
}
(void)(l_37658 = Value(array()));
for (Walk t71406(f4478(made(SHAPE(650), {F7_37655}), week2_37656)); t71406.next();) { Value q2_37659 = t71406.now();
{
Value K_37660 = ({ const Value t71407[] = {Value(std::floor(({ Value t71408 = add(get(q2_37659, NM(122), SITE(44548)), Value(5.0)); (num(t71408) / G.G11_3687); }))), Value((-1.0)), made(SHAPE(651), {Value(0.0)})}; construct(G.Kit_3697, t71407, uint32_t(3)); });
(void)({ const Value t71409 = q2_37659; ({ const Value t71410[] = {K_37660, q2_37659}; invoke(t71409, NM(482), SITE(44549), t71410, uint32_t(2)); }); });
(void)({ const Value t71411 = get(K_37660, NM(208), SITE(44550)); ({ const Value t71412[] = {Value(function(w4490, "", 2, {}, 2))}; invoke(t71411, NM(21), SITE(44551), t71412, uint32_t(1)); }); });
(void)({ const Value t71413 = l_37658; ({ const Value t71414[] = {made(SHAPE(652), {get(q2_37659, NM(122), SITE(44552)), get(q2_37659, NM(253), SITE(44553)), ({ const Value t71415 = get(K_37660, NM(208), SITE(44554)); ({ const Value t71416[] = {Value(function(w4491, "", 2, {}, 2))}; invoke(t71415, NM(68), SITE(44555), t71416, uint32_t(1)); }); })})}; invoke(t71413, NM(2), SITE(44556), t71414, uint32_t(1)); }); });
}
}
(void)({ const Value t71417 = l_37658; ({ const Value t71418[] = {Value(function(w4492, "", 2, {}, 2))}; invoke(t71417, NM(68), SITE(44557), t71418, uint32_t(1)); }); });
(void)({ const Value t71419 = G.kept9_3895; ({ const Value t71420[] = {key7_37657, l_37658}; invoke(t71419, NM(206), SITE(44558), t71420, uint32_t(2)); }); });
}
}
for (Walk t71421(l_37658); t71421.next();) { Value q2_37667 = t71421.now();
{
Value x02_37668 = ({ const Value t71422 = V5_37654; ({ const Value t71423[] = {get(q2_37667, NM(122), SITE(44559))}; invoke(t71422, NM(122), SITE(44560), t71423, uint32_t(1)); }); });
if ((less(x02_37668, add(get(V5_37654, NM(332), SITE(44561)), Value(20.0)), 1) || less(x02_37668, Value(({ Value t71424 = get(V5_37654, NM(12), SITE(44562)); (num(t71424) - (9.0 * num(get(V5_37654, NM(270), SITE(44563))))); })), 0))) {
continue;
}

Value col_37672 = TX(2);
for (Walk t71425(get(q2_37667, NM(208), SITE(44564))); t71425.next();) { Value f3_37678 = t71425.now();
{
Value p_37679 = get(f3_37678, NM(259), SITE(44565)); Value k_37680 = ({ const Value t71426 = V5_37654; ({ const Value t71427[] = {get(f3_37678, NM(167), SITE(44566)), Value((less(get(q2_37667, NM(253), SITE(44567)), Value(8.0), 1) ? 0.12 : 0.0))}; invoke(t71426, NM(318), SITE(44568), t71427, uint32_t(2)); }); });
if (!equal(k_37680, col_37672)) {
{
if (truthy(col_37672)) {
(void)({ const Value t71428 = c2_37653; invoke(t71428, NM(188), SITE(44569), nullptr, uint32_t(0)); });
}
(void)({ const Value t71429 = (col_37672 = k_37680); set(c2_37653, NM(27), t71429, SITE(44570)); t71429; });
(void)({ const Value t71430 = c2_37653; invoke(t71430, NM(186), SITE(44571), nullptr, uint32_t(0)); });
}
}
if (truthy(get(f3_37678, NM(150), SITE(44572)))) {
{
double r_37681 = ({ double t71433 = ({ double t71432 = (({ Value t71431 = element(element(p_37679, 1.0), 0.0); (num(t71431) - num(element(element(p_37679, 0.0), 0.0))); }) / 2.0); (t71432 * num(get(V5_37654, NM(270), SITE(44573)))); }); (t71433 * f4493(get(f3_37678, NM(253), SITE(44574)))); }); Value x_37682 = ({ double t71435 = (num(({ Value t71434 = element(element(p_37679, 0.0), 0.0); add(t71434, element(element(p_37679, 1.0), 0.0)); })) / 2.0); f4495(Value(t71435), get(f3_37678, NM(253), SITE(44575)), V5_37654, q2_37667); }); double y_37683 = ({ double t71437 = (num(({ Value t71436 = element(element(p_37679, 0.0), 1.0); add(t71436, element(element(p_37679, 2.0), 1.0)); })) / 2.0); f4494(Value(t71437), get(f3_37678, NM(253), SITE(44576)), V5_37654); });
(void)({ const Value t71438 = c2_37653; ({ const Value t71439[] = {add(x_37682, Value(r_37681)), Value(y_37683)}; invoke(t71438, NM(193), SITE(44577), t71439, uint32_t(2)); }); });
(void)({ const Value t71440 = c2_37653; ({ const Value t71441[] = {x_37682, Value(y_37683), Value(r_37681), Value(0.0), Value((M_PI * 2.0))}; invoke(t71440, NM(202), SITE(44578), t71441, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t71442 = p_37679; ({ const Value t71443[] = {Value(function(w4496, "", 2, {c2_37653, V5_37654, q2_37667}, 2))}; invoke(t71442, NM(21), SITE(44579), t71443, uint32_t(1)); }); });
(void)({ const Value t71444 = c2_37653; invoke(t71444, NM(191), SITE(44580), nullptr, uint32_t(0)); });
}
}
if (truthy(col_37672)) {
(void)({ const Value t71445 = c2_37653; invoke(t71445, NM(188), SITE(44581), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// height 114679
Value f4505(Value X_37743, Value H0_37738, Value w_37734, Value m3_37735) { Globals& G = *now_; 
Value u_37744 = f4504(X_37743, m3_37735);
return (less(u_37744, Value(0.0), 2) ? H0_37738 : ({ const Value t71624[] = {H0_37738, ({ const Value t71625 = w_37734; ({ const Value t71626[] = {X_37743}; invoke(t71625, NM(42), SITE(44721), t71626, uint32_t(1)); }); }), u_37744}; call(G.mix3_257, undefined, t71624, uint32_t(3)); }));
}
Value w4505(const Call& c) { (void)c; const Value H0_37738 = c.fn->held_()[0]; const Value w_37734 = c.fn->held_()[1]; const Value m3_37735 = c.fn->held_()[2]; return Value(f4505(c[0], H0_37738, w_37734, m3_37735)); }
// W9 115607
Value f4650(Value p_38637, Value z_38638, Value S03_38581) { 
return listed({Value((num(({ double t73139 = Jmod(num(S03_38581), 4000.0); add(Value(t73139), get(p_38637, NM(78), SITE(45602))); })) - num(S03_38581))), z_38638});
}
// function 118857
Value w4722(const Call& c) { (void)c;   const Value k_39035 = c.fn->held_()[0];  Value h4_39038 = c[0]; 
return Value((((-num(h4_39038)) * 100.0) * num(k_39035)));
}
// function 119137
Value w4763(const Call& c) { (void)c;   const double n3_39255 = num(c.fn->held_()[0]); Box* a2_39256 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_39275 = c[0]; Value i_39276 = c[1]; 
double r_39277 = Jmin(Jmin(9.0, num(i_39276)), (n3_39255 - num(i_39276)));
double s2_39278 = 0.0; double g_39279 = 0.0;
{ double e_39280 = (-r_39277);
for (; (e_39280 <= r_39277); (e_39280 = (e_39280 + 1.0))) {
{
double q2_39281 = ((r_39277 + 1.0) - std::fabs(e_39280));
(void)(s2_39278 = ({ double t74655 = s2_39278; (t74655 + (q2_39281 * num(({ Value t74654 = a2_39256->v; element(t74654, add(i_39276, Value(e_39280))); })))); }));
(void)(g_39279 = (g_39279 + q2_39281));
}
} }
return Value(({ double t74656 = s2_39278; (t74656 / g_39279); }));
}
// digs 122207
Value f4943(Value P16_40252, double back5_40253) { Globals& G = *now_; 
{
Value t_40257 = ({ const Value t75744[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx2_4044, undefined, t75744, uint32_t(5)); });
(void)({ const Value t75745 = P16_40252; ({ const Value t75746[] = {t_40257, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75745, NM(135), SITE(46963), t75746, uint32_t(2)); }); });
{ double y_40258 = 122.0;
for (; (y_40258 < 190.0); (void)(y_40258 = (y_40258 + 10.0))) {
(void)({ const Value t75748 = P16_40252; ({ const Value t75749[] = {glue({TX(2623), Value(y_40258), TX(2624), Value(y_40258)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75748, NM(574), SITE(46964), t75749, uint32_t(4)); }); });
} }
}
(void)({ const Value t75750 = P16_40252; ({ const Value t75751[] = {({ const Value t75752[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx2_4044, undefined, t75752, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75750, NM(208), SITE(46965), t75751, uint32_t(2)); }); });
(void)({ const Value t75753 = P16_40252; ({ const Value t75754[] = {({ const Value t75755[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx2_4044, undefined, t75755, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75753, NM(208), SITE(46966), t75754, uint32_t(2)); }); });
Value b_40254 = (truthy(back5_40253) ? ({ const Value t75756[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx2_4044, undefined, t75756, uint32_t(5)); }) : ({ const Value t75757[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx2_4044, undefined, t75757, uint32_t(5)); }));
(void)({ const Value t75758 = P16_40252; ({ const Value t75759[] = {b_40254, TX(404)}; invoke(t75758, NM(208), SITE(46967), t75759, uint32_t(2)); }); });
(void)({ const Value t75760 = P16_40252; ({ const Value t75761[] = {b_40254, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t75760, NM(271), SITE(46968), t75761, uint32_t(4)); }); });
(void)({ const Value t75762 = P16_40252; ({ const Value t75763[] = {b_40254, Value(0.7), TX(2593), Value(0.7)}; invoke(t75762, NM(210), SITE(46969), t75763, uint32_t(4)); }); });
double x_40255 = (truthy(back5_40253) ? (-1.0) : 1.0); Value c2_40256 = ({ const Value t75764[] = {Value(Jmin((x_40255 * 16.0), (x_40255 * 92.0))), Value(236.0), Value(Jmax((x_40255 * 16.0), (x_40255 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx2_4044, undefined, t75764, uint32_t(5)); });
(void)({ const Value t75765 = P16_40252; ({ const Value t75766[] = {c2_40256, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75765, NM(208), SITE(46970), t75766, uint32_t(2)); }); });
(void)({ const Value t75767[] = {P16_40252, ({ const Value t75768[] = {Value(Jmin((x_40255 * 22.0), (x_40255 * 86.0))), Value(242.0), Value(Jmax((x_40255 * 22.0), (x_40255 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx2_4044, undefined, t75768, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_4087, undefined, t75767, uint32_t(5)); });
if (truthy(back5_40253)) {
{
(void)({ const Value t75769[] = {P16_40252, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_4107, undefined, t75769, uint32_t(6)); });
(void)({ const Value t75770 = P16_40252; ({ const Value t75771[] = {({ const Value t75772[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx2_4044, undefined, t75772, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75770, NM(208), SITE(46971), t75771, uint32_t(3)); }); });
}
} else {
{
Value a2_40259 = TX(2625);
(void)({ const Value t75773 = P16_40252; ({ const Value t75774[] = {a2_40259, TX(404)}; invoke(t75773, NM(208), SITE(46972), t75774, uint32_t(2)); }); });
(void)({ const Value t75775 = P16_40252; ({ const Value t75776[] = {a2_40259, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t75775, NM(271), SITE(46973), t75776, uint32_t(4)); }); });
(void)({ const Value t75777 = P16_40252; ({ const Value t75778[] = {a2_40259, Value(0.6), TX(2593), Value(0.6)}; invoke(t75777, NM(210), SITE(46974), t75778, uint32_t(4)); }); });
(void)({ const Value t75779 = P16_40252; ({ const Value t75780[] = {TX(2626), Value(5.0), TX(2619), Value(1.0)}; invoke(t75779, NM(210), SITE(46975), t75780, uint32_t(4)); }); });
Value k_40260 = ({ const Value t75781[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_4043, undefined, t75781, uint32_t(4)); });
(void)({ const Value t75782 = P16_40252; ({ const Value t75783[] = {k_40260, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75782, NM(208), SITE(46976), t75783, uint32_t(2)); }); });
(void)({ const Value t75784 = P16_40252; ({ const Value t75785[] = {k_40260, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t75784, NM(271), SITE(46977), t75785, uint32_t(4)); }); });
{ double i_40261 = 0.0;
for (; (i_40261 < 5.0); (i_40261 = (i_40261 + 1.0))) {
(void)({ const Value t75787 = P16_40252; ({ const Value t75788[] = {({ const Value t75789[] = {listed({Value(((-58.0) + (i_40261 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_40261 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_40261 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_40261 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_4043, undefined, t75789, uint32_t(4)); }), TX(2619)}; invoke(t75787, NM(208), SITE(46978), t75788, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// over19 136973
Value f4970(Value P16_40441, Value place9_40442) { Globals& G = *now_; 
Value w_40443 = ({ Value t76339; t76339 = ({ const Value t76340 = element(G.OUT2_1870, place9_40442); if (t76340.none()) goto L76338; element(t76340, 0.0); }); L76338: t76339; });
if (equal(w_40443, TX(2135))) {
{
Value top3_40444 = TX(2669);
(void)({ const Value t76341 = P16_40441; ({ const Value t76342[] = {add(top3_40444, TX(2670)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t76341, NM(271), SITE(47218), t76342, uint32_t(4)); }); });
(void)({ const Value t76343 = P16_40441; ({ const Value t76344[] = {top3_40444, Value(0.35), TX(260), Value(0.9)}; invoke(t76343, NM(210), SITE(47219), t76344, uint32_t(4)); }); });
(void)({ const Value t76345 = P16_40441; ({ const Value t76346[] = {TX(2671), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t76345, NM(210), SITE(47220), t76346, uint32_t(4)); }); });
}
}
if (equal(w_40443, TX(2672))) {
{
(void)({ const Value t76347 = P16_40441; ({ const Value t76348[] = {TX(2673), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t76347, NM(208), SITE(47221), t76348, uint32_t(2)); }); });
{ double q2_40446 = (-2.0);
for (; (q2_40446 <= 2.0); (q2_40446 = (q2_40446 + 1.0))) {
{
double a2_40447 = (q2_40446 * 0.7); double X_40448 = (30.0 + (std::sin(a2_40447) * 34.0)); double Y_40449 = ((-13.0) + (std::cos(a2_40447) * 34.0)); double S37_40450 = std::sin(a2_40447); double C6_40451 = std::cos(a2_40447);
(void)({ const Value t76350 = P16_40441; ({ const Value t76351[] = {glue({TX(278), f4971(12.0, (-6.4), S37_40450, C6_40451), TX(259), f4971(34.0, (-6.4), S37_40450, C6_40451), TX(259), f4971(34.0, 6.4, S37_40450, C6_40451), TX(259), f4971(12.0, 6.4, S37_40450, C6_40451), TX(280)}), TX(2619)}; invoke(t76350, NM(208), SITE(47222), t76351, uint32_t(2)); }); });
{ double e_40455 = 14.0;
for (; (e_40455 < 34.0); (void)(e_40455 = (e_40455 + 2.4))) {
(void)({ const Value t76353 = P16_40441; ({ const Value t76354[] = {glue({TX(278), f4971(e_40455, (-6.6), S37_40450, C6_40451), TX(259), f4971(e_40455, 6.6, S37_40450, C6_40451)}), Value(0.8), TX(260), Value(0.6)}; invoke(t76353, NM(210), SITE(47223), t76354, uint32_t(4)); }); });
} }
(void)({ const Value t76355 = P16_40441; ({ const Value t76356[] = {glue({TX(278), f4971(33.0, (-6.0), S37_40450, C6_40451), TX(259), f4971(43.0, (-7.6), S37_40450, C6_40451), TX(259), f4971(43.0, 7.6, S37_40450, C6_40451), TX(259), f4971(33.0, 6.0, S37_40450, C6_40451), TX(280)}), TX(2620)}; invoke(t76355, NM(208), SITE(47224), t76356, uint32_t(2)); }); });
(void)({ const Value t76357 = P16_40441; ({ const Value t76358[] = {glue({TX(278), f4971(33.0, (-6.0), S37_40450, C6_40451), TX(259), f4971(43.0, (-7.6), S37_40450, C6_40451), TX(259), f4971(43.0, 7.6, S37_40450, C6_40451), TX(259), f4971(33.0, 6.0, S37_40450, C6_40451), TX(280)}), Value(0.4), TX(260), Value(0.8)}; invoke(t76357, NM(210), SITE(47225), t76358, uint32_t(4)); }); });
(void)({ X_40448; undefined; });
(void)({ Y_40449; undefined; });
}
} }

(void)f4972(14.6, TX(260), P16_40441);
(void)f4972(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P16_40441);
(void)f4972(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P16_40441);
{ double q2_40458 = 0.0;
for (; (q2_40458 < 12.0); (q2_40458 = (q2_40458 + 1.0))) {
{
double a2_40459 = (({ double t76360 = q2_40458; (t76360 * G.TAU58_4392); }) / 12.0); double u_40460 = (30.0 + (std::sin(a2_40459) * 11.4)); double v_40461 = ((-13.0) + (std::cos(a2_40459) * 11.4));
(void)({ const Value t76361 = P16_40441; ({ const Value t76362[] = {glue({TX(278), Value((u_40460 - 0.6)), TX(1), Value(v_40461), TX(2674), Value((u_40460 + 0.6)), TX(1), Value(v_40461), TX(2674), Value((u_40460 - 0.6)), TX(1), Value(v_40461), TX(280)}), TX(2636)}; invoke(t76361, NM(208), SITE(47226), t76362, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_40443, TX(2675))) {
{
(void)({ const Value t76363 = P16_40441; ({ const Value t76364[] = {TX(2676), TX(260), Value(0.9)}; invoke(t76363, NM(208), SITE(47227), t76364, uint32_t(3)); }); });
(void)({ const Value t76365 = P16_40441; ({ const Value t76366[] = {TX(2677), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t76365, NM(271), SITE(47228), t76366, uint32_t(4)); }); });
double far7_40462 = 0.46; Value ring7_40463 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t76367(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t76367.next();) { const Value t76368 = listOf(t76367.now()); Value x_40464 = element(t76368, 0.0); Value d_40465 = element(t76368, 1.0);
{
Value at15_40466 = Value(function(w4973, "at15", 2, {x_40464, d_40465}, 2));
{ double n3_40473 = (less(d_40465, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_40473 >= 0.0); (n3_40473 = (n3_40473 - 1.0))) {
{
double k_40474 = (1.0 / (1.0 + ((n3_40473 + 0.4) * 0.2))); double X_40475 = (num(add(x_40464, Value((num(d_40465) * 8.6)))) * k_40474); double Y_40476 = ((-9.6) * k_40474);
(void)({ const Value t76370 = P16_40441; ({ const Value t76371[] = {glue({TX(278), Value((X_40475 - ((num(d_40465) * 2.8) * k_40474))), TX(1), Value((Y_40476 - (2.8 * k_40474))), TX(259), Value(X_40475), TX(1), Value(Y_40476), TX(259), Value((X_40475 + ((num(d_40465) * 1.4) * k_40474))), TX(1), Value((Y_40476 + (2.2 * k_40474)))}), Value((2.6 * k_40474)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t76370, NM(210), SITE(47229), t76371, uint32_t(4)); }); });
(void)({ const Value t76372 = P16_40441; ({ const Value t76373[] = {glue({TX(278), Value((X_40475 + ((num(d_40465) * 0.2) * k_40474))), TX(1), Value((Y_40476 + (2.3 * k_40474))), TX(259), Value((X_40475 + ((num(d_40465) * 2.7) * k_40474))), TX(1), Value((Y_40476 + (1.7 * k_40474))), TX(259), Value((X_40475 + ((num(d_40465) * 2.4) * k_40474))), TX(1), Value((Y_40476 + (2.9 * k_40474))), TX(259), Value((X_40475 + ((num(d_40465) * 0.5) * k_40474))), TX(1), Value((Y_40476 + (3.1 * k_40474))), TX(280)}), TX(260)}; invoke(t76372, NM(208), SITE(47230), t76373, uint32_t(2)); }); });
}
} }
{
Value l_40477 = listed({({ const Value t76374[] = {Value((-7.0)), Value((-7.0)), Value(far7_40462)}; call(at15_40466, undefined, t76374, uint32_t(3)); }), ({ const Value t76375[] = {Value(7.0), Value((-7.0)), Value(far7_40462)}; call(at15_40466, undefined, t76375, uint32_t(3)); }), ({ const Value t76376[] = {Value((-7.0)), Value((-7.0))}; call(at15_40466, undefined, t76376, uint32_t(2)); }), ({ const Value t76377[] = {Value(7.0), Value((-7.0))}; call(at15_40466, undefined, t76377, uint32_t(2)); })}); Value xs_40478 = ({ const Value t76378 = l_40477; ({ const Value t76379[] = {Value(function(w4975, "", 1, {}, 2))}; invoke(t76378, NM(16), SITE(47231), t76379, uint32_t(1)); }); }); double a2_40479 = num(({ const Value t76380 = global(NM(14), SITE(47232)); ({ Arr* t76381 = array(1); spread(t76381, xs_40478); const Value t76381r = invoke(t76380, NM(257), SITE(47233), t76381->a, uint32_t(t76381->n)); keep(t76381); t76381r; }); })); double b_40480 = num(({ const Value t76382 = global(NM(14), SITE(47234)); ({ Arr* t76383 = array(1); spread(t76383, xs_40478); const Value t76383r = invoke(t76382, NM(256), SITE(47235), t76383->a, uint32_t(t76383->n)); keep(t76383); t76383r; }); })); Value hi_40481 = (({ Value t76384 = element(element(l_40477, 0.0), 0.0); less(t76384, element(element(l_40477, 1.0), 0.0), 0); }) ? listed({element(l_40477, 0.0), element(l_40477, 1.0)}) : listed({element(l_40477, 1.0), element(l_40477, 0.0)}));
(void)({ const Value t76385 = P16_40441; ({ const Value t76386[] = {glue({TX(278), Value(a2_40479), TX(2678), f4974((less(element(element(hi_40481, 0.0), 0.0), Value((a2_40479 + 0.01)), 2) ? element(hi_40481, 0.0) : listed({Value(a2_40479), Value((-9.0))}))), TX(259), f4974(element(hi_40481, 0.0)), TX(259), f4974(element(hi_40481, 1.0)), TX(259), f4974((less(element(element(hi_40481, 1.0), 0.0), Value((b_40480 - 0.01)), 3) ? element(hi_40481, 1.0) : listed({Value(b_40480), Value((-9.0))}))), TX(259), Value(b_40480), TX(2679)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t76385, NM(208), SITE(47236), t76386, uint32_t(2)); }); });
}
{ double j_40483 = 0.0;
for (; (j_40483 < 7.0); (j_40483 = (j_40483 + 1.0))) {
{
const Value t76388 = listOf(listed({element(ring7_40463, j_40483), element(ring7_40463, (j_40483 + 1.0))})); Value a2_40484 = element(t76388, 0.0); Value b_40485 = element(t76388, 1.0); double top3_40486 = ({ double t76391 = (num(({ Value t76389 = element(a2_40484, 1.0); add(t76389, element(b_40485, 1.0)); })) / 2.0); (t76391 - (num(({ Value t76390 = element(a2_40484, 0.0); add(t76390, element(b_40485, 0.0)); })) * 0.18)); });
(void)({ const Value t76392 = P16_40441; ({ const Value t76393[] = {glue({TX(278), f4974(({ Arr* t76394 = array(1); spread(t76394, a2_40484); const Value t76394r = call(at15_40466, undefined, t76394->a, uint32_t(t76394->n)); keep(t76394); t76394r; })), TX(259), f4974(({ Arr* t76395 = array(1); spread(t76395, b_40485); const Value t76395r = call(at15_40466, undefined, t76395->a, uint32_t(t76395->n)); keep(t76395); t76395r; })), TX(259), f4974(({ Arr* t76396 = array(2); spread(t76396, b_40485); t76396->push(Value(far7_40462)); const Value t76396r = call(at15_40466, undefined, t76396->a, uint32_t(t76396->n)); keep(t76396); t76396r; })), TX(259), f4974(({ Arr* t76397 = array(2); spread(t76397, a2_40484); t76397->push(Value(far7_40462)); const Value t76397r = call(at15_40466, undefined, t76397->a, uint32_t(t76397->n)); keep(t76397); t76397r; })), TX(280)}), ({ const Value t76398 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t76399[] = {Value(function(w4976, "", 1, {Value(top3_40486)}, 2))}; invoke(t76398, NM(16), SITE(47237), t76399, uint32_t(1)); }); })}; invoke(t76392, NM(208), SITE(47238), t76393, uint32_t(2)); }); });
}
} }
Value f3_40468 = add(add(TX(278), ({ const Value t76402 = ({ const Value t76400 = ring7_40463; ({ const Value t76401[] = {Value(function(w4977, "", 1, {at15_40466}, 2))}; invoke(t76400, NM(16), SITE(47239), t76401, uint32_t(1)); }); }); ({ const Value t76403[] = {TX(259)}; invoke(t76402, NM(17), SITE(47240), t76403, uint32_t(1)); }); })), TX(280));
(void)({ const Value t76404 = P16_40441; ({ const Value t76405[] = {f3_40468, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t76404, NM(271), SITE(47241), t76405, uint32_t(4)); }); });
(void)({ const Value t76406 = P16_40441; ({ const Value t76407[] = {f3_40468, Value(0.35), TX(260), Value(0.9)}; invoke(t76406, NM(210), SITE(47242), t76407, uint32_t(4)); }); });
for (Walk t76408(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t76408.next();) { Value q2_40489 = t76408.now();
{
const Value t76410 = listOf(({ Arr* t76409 = array(1); spread(t76409, q2_40489); const Value t76409r = call(at15_40466, undefined, t76409->a, uint32_t(t76409->n)); keep(t76409); t76409r; })); Value X_40490 = element(t76410, 0.0); Value Y_40491 = element(t76410, 1.0);
(void)({ const Value t76411 = P16_40441; ({ const Value t76412[] = {glue({TX(278), Value((num(X_40490) - 0.4)), TX(1), Y_40491, TX(2680), add(X_40490, Value(0.4)), TX(1), Y_40491, TX(2680), Value((num(X_40490) - 0.4)), TX(1), Y_40491, TX(280)}), TX(2636)}; invoke(t76411, NM(208), SITE(47243), t76412, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// function 147193
Value w5078(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_41344 = c.fn->held_()[0]; const Value s2_41347 = c.fn->held_()[1]; const double y02_41349 = num(c.fn->held_()[2]);  const Value t78149 = listOf(c[0]); Value X_41363 = element(t78149, 0.0); Value Y_41364 = element(t78149, 1.0); Value i_41365 = c[1]; 
return listed({Value(({ double t78153 = ({ double t78150 = (num(X_41363) * 0.98); (t78150 + (num(mid5_41344) * 0.02)); }); (t78153 + ((num(({ const Value t78151[] = {Value(({ double t78152 = (num(i_41365) * 3.0); (t78152 + (num(element(s2_41347, 4.0)) * 40.0)); }))}; call(G.rand_4745, undefined, t78151, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t78154[] = {Value(y02_41349), Y_41364, Value((0.45 + (0.22 * num(({ const Value t78155[] = {Value(({ double t78156 = (num(i_41365) * 5.0); (t78156 + (num(element(s2_41347, 3.0)) * 30.0)); }))}; call(G.rand_4745, undefined, t78155, uint32_t(1)); })))))}; call(G.mix14_4740, undefined, t78154, uint32_t(3)); })});
}
// function 158427
Value w5237(const Call& c) { (void)c;   const Value c2_42100 = c.fn->held_()[0];  Value g_42102 = c[0]; 
return Value(({ Value t79620 = get(g_42102, NM(1075), SITE(49692)); !equal(t79620, get(c2_42100, NM(50), SITE(49693))); }));
}
// step 158506
Value w5252(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41812 = c.fn->held_()[6]; Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_41838 = c.fn->held_()[8]; const Value hit3_41828 = c.fn->held_()[9]; const Value did_41876 = c.fn->held_()[10]; Box* HANDS2_41814 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show4_41854 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp54_41847 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_41846 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap4_41843 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_41837 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_41853 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known5_41823 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_41855 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_42142 = c[0]; Value id_42143 = c[1]; Value step4_42144 = c[2]; Value who3_42145 = c[3]; 
(void)({ const Value t79748[] = {s2_42142}; call(free4_41851, undefined, t79748, uint32_t(1)); });
Value c2_42146 = ({ const Value t79749[] = {s2_42142, id_42143}; call(own9_41826->v, undefined, t79749, uint32_t(2)); }); Value x_42147 = ({ const Value t79753 = ({ Value t79751; t79751 = ({ const Value t79752 = c2_42146; if (t79752.none()) goto L79750; get(t79752, NM(483), SITE(49791)); }); L79750: t79751; }); !truthy(t79753) ? t79753 : f5217(c2_42146); });
(void)({ const Value t79754[] = {({ const Value t79761 = ({ const Value t79757 = x_42147; !truthy(t79757) ? t79757 : Value(({ Value t79756 = get(c2_42146, NM(585), SITE(49792)); less(t79756, ({ const Value t79755[] = {s2_42142}; call(stamp3_41825->v, undefined, t79755, uint32_t(1)); }), 2); })); }); !truthy(t79761) ? t79761 : Value(equal(({ Value t79759; t79759 = ({ const Value t79760 = get(c2_42146, NM(1997), SITE(49793)); if (t79760.none()) goto L79758; get(t79760, NM(124), SITE(49794)); }); L79758: t79759; }), TX(2829))); }), TX(2898)}; call(need3_41822, undefined, t79754, uint32_t(2)); });
(void)({ const Value t79762[] = {Value(!truthy(get(get(c2_42146, NM(1997), SITE(49795)), NM(12), SITE(49796)))), TX(3013)}; call(need3_41822, undefined, t79762, uint32_t(2)); });
(void)({ const Value t79763[] = {Value(equal(get(x_42147, NM(50), SITE(49797)), step4_42144)), TX(3014)}; call(need3_41822, undefined, t79763, uint32_t(2)); });
if (equal(who3_42145, TX(2955))) {
{
(void)({ const Value t79764[] = {get(x_42147, NM(677), SITE(49798)), TX(3015)}; call(need3_41822, undefined, t79764, uint32_t(2)); });
Value p2_42152 = ({ const Value t79765 = get(get(x_42147, NM(677), SITE(49799)), NM(513), SITE(49800)); truthy(t79765) ? t79765 : Value(0.0); }); Value n3_42153 = ({ const Value t79766 = get(get(x_42147, NM(677), SITE(49801)), NM(2038), SITE(49802)); truthy(t79766) ? t79766 : Value(0.0); });
if (truthy(n3_42153)) {
{
(void)({ const Value t79767[] = {Value(less(get(s2_42142, NM(2038), SITE(49803)), Value(0.0), 1)), TX(3012)}; call(need3_41822, undefined, t79767, uint32_t(2)); });
(void)({ const Value t79768[] = {s2_42142, p2_42152}; call(cash3_41820->v, undefined, t79768, uint32_t(2)); });
if (truthy(p2_42152)) {
(void)({ const Value t79769[] = {s2_42142, Value((-num(p2_42152))), TX(3006)}; call(pay2_41819->v, undefined, t79769, uint32_t(3)); });
}
(void)({ const bool t79770 = true; set(get(c2_42146, NM(483), SITE(49804)), NM(677), Value(t79770), SITE(49805)); t79770; });
(void)({ const Value t79771 = global(NM(51), SITE(49806)); ({ const Value t79772[] = {get(c2_42146, NM(1997), SITE(49807)), made(SHAPE(771), {step4_42144, n3_42153, f5229(s2_42142, c2_42146, ({ Obj* t79773 = object(2); copyInto(t79773, x_42147); t79773->put(NM(2038), n3_42153); Value{t79773}; }), TX(2967), clamp54_41847, HANDS2_41814)})}; invoke(t79771, NM(459), SITE(49808), t79772, uint32_t(2)); }); });
(void)({ const Value t79774 = get(K_41812, NM(2057), SITE(49809)); ({ const Value t79775[] = {s2_42142, id_42143}; invoke(t79774, NM(2058), SITE(49810), t79775, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t79776 = true; set(get(c2_42146, NM(483), SITE(49811)), NM(677), Value(t79776), SITE(49812)); t79776; });
(void)({ const Value t79777 = get(get(c2_42146, NM(483), SITE(49813)), NM(1007), SITE(49814)); ({ const Value t79778[] = {get(x_42147, NM(50), SITE(49815))}; invoke(t79777, NM(2), SITE(49816), t79778, uint32_t(1)); }); });
(void)({ const Value t79779[] = {s2_42142, glue({({ const Value t79780[] = {get(c2_42146, NM(148), SITE(49817))}; call(The2_41838, undefined, t79780, uint32_t(1)); }), TX(3016)})}; call(note2_41818->v, undefined, t79779, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t79781[] = {({ const Value t79782 = f5232(x_42147); ({ const Value t79783[] = {who3_42145}; invoke(t79782, NM(311), SITE(49818), t79783, uint32_t(1)); }); }), TX(3017)}; call(need3_41822, undefined, t79781, uint32_t(2)); });
Value p_42148 = f5230(x_42147, who3_42145, round53_41846, HANDS2_41814); Value q2_42149 = f5229(s2_42142, c2_42146, x_42147, who3_42145, clamp54_41847, HANDS2_41814);
(void)({ const Value t79784[] = {s2_42142, p_42148}; call(cash3_41820->v, undefined, t79784, uint32_t(2)); });
if (equal(get(x_42147, NM(50), SITE(49819)), TX(78))) {
(void)({ const bool t79785 = false; set(get(c2_42146, NM(483), SITE(49820)), NM(677), Value(t79785), SITE(49821)); t79785; });
}
if (equal(who3_42145, TX(2967))) {
{
(void)({ const Value t79786[] = {Value(less(get(s2_42142, NM(2038), SITE(49822)), Value(0.0), 1)), TX(3012)}; call(need3_41822, undefined, t79786, uint32_t(2)); });
if (truthy(p_42148)) {
(void)({ const Value t79787[] = {s2_42142, Value((-num(p_42148))), TX(3006)}; call(pay2_41819->v, undefined, t79787, uint32_t(3)); });
}
(void)({ const Value t79788 = global(NM(51), SITE(49823)); ({ const Value t79789[] = {get(c2_42146, NM(1997), SITE(49824)), made(SHAPE(771), {step4_42144, get(x_42147, NM(2038), SITE(49825)), q2_42149})}; invoke(t79788, NM(459), SITE(49826), t79789, uint32_t(2)); }); });
(void)({ const Value t79790 = get(K_41812, NM(2057), SITE(49827)); ({ const Value t79791[] = {s2_42142, id_42143}; invoke(t79790, NM(2058), SITE(49828), t79791, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t79792[] = {s2_42142, Value((-num(p_42148))), TX(3018)}; call(pay2_41819->v, undefined, t79792, uint32_t(3)); });
Value bad_42150 = ({ const Value t79793[] = {s2_42142, q2_42149}; call(hit3_41828, undefined, t79793, uint32_t(2)); }); Value t_42151 = f5168(s2_42142, c2_42146, step4_42144, bad_42150, who3_42145, FAULTS2_41815, cap4_41843, the2_41837, canHave2_41853, bodily_41873, known5_41823, stamp3_41825, sponsorOffers2_41855, OWNED2_41872);
(void)({ const Value t79795 = add(({ const Value t79794[] = {s2_42142}; call(stamp3_41825->v, undefined, t79794, uint32_t(1)); }), Value(1.0)); set(c2_42146, NM(585), t79795, SITE(49829)); t79795; });
(void)({ const Value t79796 = listed({who3_42145, get(c2_42146, NM(585), SITE(49830))}); set(c2_42146, NM(54), t79796, SITE(49831)); t79796; });
(void)({ const Value t79797 = glue({get(element(HANDS2_41814->v, who3_42145), NM(65), SITE(49832)), TX(3019), t_42151}); set(c2_42146, NM(1960), t79797, SITE(49833)); t79797; });
(void)({ const Value t79798[] = {s2_42142, who3_42145, (truthy(get(c2_42146, NM(483), SITE(49838))) ? get(({ Value t79799 = G.KITS_122; element(t79799, get(get(c2_42146, NM(483), SITE(49834)), NM(87), SITE(49835))); }), NM(6), SITE(49836)) : get(c2_42146, NM(148), SITE(49837))), get(x_42147, NM(65), SITE(49839)), get(x_42147, NM(719), SITE(49840)), Value(({ Value t79800 = get(x_42147, NM(2038), SITE(49841)); (num(t79800) * G.HOURS3_5046); })), bad_42150}; call(show4_41854->v, undefined, t79798, uint32_t(7)); });
return undefined;
}
// function 162099
Value w5462(const Call& c) { (void)c;     Value __42849 = c[0]; Value k3_42850 = c[1]; 
return k3_42850;
}
// function 162883
Value w5534(const Call& c) { (void)c;   const Value car3_43126 = c.fn->held_()[0];  Value l_43129 = c[0]; 
return f5533(get(l_43129, NM(1075), SITE(53179)));
}
// function 164085
Value w5654(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43503 = c[0]; 
return ({ const Value t84246[] = {p3_43503, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1732), TX(2)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3939), TX(2)})})}; call(G.tins_1830, undefined, t84246, uint32_t(2)); });
}
// function 164864
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43661 = c.fn->held_()[0]; const double v_43660 = num(c.fn->held_()[1]);  Value p2_43667 = c[0]; 
(void)({ const Value t84561 = p2_43667; ({ const Value t84562[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t84561, NM(346), SITE(54107), t84562, uint32_t(3)); }); });
(void)({ const Value t84563[] = {p2_43667, Value(Jmax(0.14, (num(y_43661) - 0.035))), Value((0.4 + (0.4 * v_43660)))}; call(G.jack_1797, undefined, t84563, uint32_t(3)); });
(void)({ const Value t84564[] = {p2_43667, Value(Jmax(0.14, (num(y_43661) - 0.035)))}; call(G.wood3_5415, undefined, t84564, uint32_t(2)); });
return undefined;
}
// function 164952
Value w5715(const Call& c) { (void)c;     Value q2_43754 = c[0]; 
return Value((less(element(q2_43754, 0.0), Value(7.94), 0) || less(element(q2_43754, 0.0), Value(8.5), 1)));
}
// put7 166596
Value f5839(Value id_44202, double x_44203, double y_44204, Value on13_44205, Value more8_44206, Value W9_44198) { Globals& G = *now_; 
const Value t86034 = listOf(({ const Value t86033 = ({ const Value t86032 = ({ Value t86025; t86025 = ({ const Value t86026 = more8_44206; if (t86026.none()) goto L86024; get(t86026, NM(204), SITE(54848)); }); L86024: t86025; }); truthy(t86032) ? t86032 : ({ Value t86031 = G.SIZE6_5513; element(t86031, ({ const Value t86030 = ({ Value t86028; t86028 = ({ const Value t86029 = more8_44206; if (t86029.none()) goto L86027; get(t86029, NM(2246), SITE(54849)); }); L86027: t86028; }); truthy(t86030) ? t86030 : id_44202; })); }); }); truthy(t86033) ? t86033 : listed({Value(0.3), Value(0.3)}); })); Value w_44207 = element(t86034, 0.0); Value h5_44208 = element(t86034, 1.0);
(void)({ const Value t86035 = W9_44198; ({ const Value t86036[] = {({ Obj* t86037 = object(7); t86037->put(NM(50), id_44202); t86037->put(NM(7), Value(x_44203)); t86037->put(NM(8), Value(y_44204)); t86037->put(NM(4), w_44207); t86037->put(NM(209), h5_44208); t86037->put(NM(81), on13_44205); copyInto(t86037, more8_44206); Value{t86037}; })}; invoke(t86035, NM(2), SITE(54850), t86036, uint32_t(1)); }); });
return undefined;
}
// leaves4 168423
Value f6012(Value c2_44687, Value d_44688) { 
const Value t87307 = c2_44687; needObject(t87307); Value P16_44689 = get(t87307, NM(797), SITE(55581)); Value G17_44690 = get(t87307, NM(457), SITE(55582)); Value X_44691 = add(get(G17_44690, NM(720), SITE(55583)), Value(0.42)); double t0_44692 = 5.0; double t1_44693 = 5.55; double len2_44694 = 15.0; double x02_44695 = (num(get(G17_44690, NM(669), SITE(55584))) - 0.3); double mid5_44696 = (num(add(add(Value((num(get(G17_44690, NM(669), SITE(55585))) - 1.2)), X_44691), Value(1.1))) / 2.0);
return made(SHAPE(938), {Value(len2_44694), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len2_44694 - 0.1)), Value(function(w6013, "view", 1, {Value(mid5_44696), G17_44690}, 2)), listed({listed({Value(1.4), TX(2863), TX(4482)}), listed({Value(9.4), TX(2863), TX(4483)})}), listed({listed({Value(0.8), TX(4484), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4484), Value(0.0), Value(0.3)}), listed({Value((t0_44692 - 0.5)), TX(4485), Value(4.0), Value(0.4), Value((t0_44692 - 0.2))}), listed({Value(t0_44692), TX(361), Value(5.0), Value(0.3)}), listed({Value(t1_44693), TX(4486), Value(4.0), Value(0.7)}), listed({Value((t1_44693 + 0.02)), TX(4021), Value(2.0), Value(0.7)})}), Value(function(w6014, "at", 1, {Value(t0_44692), Value(t1_44693), X_44691, d_44688, G17_44690, Value(x02_44695)}, 0))});
}
Value w6012(const Call& c) { (void)c;  return Value(f6012(c[0], c[1])); }
// view 168625
Value w6081(const Call& c) { Globals& G = *now_; (void)c;   const double c1_44893 = num(c.fn->held_()[0]); const double c22_44894 = num(c.fn->held_()[1]); const Value v_44889 = c.fn->held_()[2]; const Value m3_44891 = c.fn->held_()[3]; const Value G17_44888 = c.fn->held_()[4]; const Value P16_44887 = c.fn->held_()[5];  Value t_44898 = c[0]; 
return (truthy(({ const Value t87680[] = {t_44898, Value(c1_44893), Value(c22_44894)}; call(G.on6_5563, undefined, t87680, uint32_t(3)); })) ? (truthy(v_44889) ? listed({add(element(m3_44891, 0.0), Value(0.05)), element(m3_44891, 1.0), Value(5.2)}) : listed({add(get(G17_44888, NM(167), SITE(55844)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P16_44887, NM(167), SITE(55845)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 168777
Value w6110(const Call& c) { (void)c;   const Value X_45025 = c.fn->held_()[0]; const double py2_45026 = num(c.fn->held_()[1]); const Value hot3_45024 = c.fn->held_()[2]; const Value G17_45001 = c.fn->held_()[3];  Value p_45031 = c[0]; 
return f6112(p_45031, X_45025, py2_45026, hot3_45024, G17_45001);
}
// function 168907
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45081 = c.fn->held_()[0]; const Value n3_45082 = c.fn->held_()[1]; const Value ox_45103 = c.fn->held_()[2]; const Value hx7_45085 = c.fn->held_()[3]; const Value r_45087 = c.fn->held_()[4]; const Value c2_45080 = c.fn->held_()[5];  Value p2_45118 = c[0]; 
return ({ const Value t88104[] = {p2_45118, get(G17_45081, NM(148), SITE(56120)), n3_45082, Value(((-(num(ox_45103) - num(hx7_45085))) / num(r_45087))), get(c2_45080, NM(1163), SITE(56121))}; call(G.wheel4_1791, undefined, t88104, uint32_t(5)); });
}
// at 169263
Value w6218(const Call& c) { (void)c;   const Value a2_45442 = c.fn->held_()[0]; const Value c2_45439 = c.fn->held_()[1];  Value t_45445 = c[0]; 
return (less(t_45445, Value(4.0), 0) ? ({ const Value t88669 = a2_45442; ({ const Value t88670[] = {t_45445}; invoke(t88669, NM(54), SITE(56436), t88670, uint32_t(1)); }); }) : (less(t_45445, Value(5.4), 0) ? ({ const Value t88671 = a2_45442; ({ const Value t88672[] = {Value(Jmax(0.0, (0.85 * (1.0 - ((num(t_45445) - 4.0) / 1.4)))))}; invoke(t88671, NM(54), SITE(56437), t88672, uint32_t(1)); }); }) : made(SHAPE(1033), {made(SHAPE(1034), {Value((less(t_45445, Value(5.6), 1) ? (0.008 * std::sin((num(t_45445) * 66.0))) : 0.0)), Value(less(t_45445, Value(6.2), 1))}), listed({({ Value t88673 = get(c2_45439, NM(700), SITE(56438)); Value t88674 = listed({listed({Value(5.4), add(element(get(a2_45442, NM(353), SITE(56439)), 0.0), Value(0.3)), TX(365)}), listed({Value(6.8), add(element(get(a2_45442, NM(353), SITE(56440)), 0.0), Value(0.3)), TX(1155)})}); f5680(t_45445, t88673, t88674, made(SHAPE(231), {Value((-1.0))})); })}), (less(t_45445, Value(6.0), 1) ? made(SHAPE(814), {Value((num(t_45445) - 6.0))}) : null)})));
}
// function 171549
Value w6248(const Call& c) { (void)c;     Value l_45608 = c[0]; 
return ({ const Value t88960 = global(NM(14), SITE(56648)); ({ Arr* t88961 = array(1); spread(t88961, ({ const Value t88962 = l_45608; ({ const Value t88963[] = {Value(function(w6249, "", 1, {}, 2))}; invoke(t88962, NM(16), SITE(56649), t88963, uint32_t(1)); }); })); const Value t88961r = invoke(t88960, NM(257), SITE(56650), t88961->a, uint32_t(t88961->n)); keep(t88961); t88961r; }); });
}
// function 171883
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45806 = num(c.fn->held_()[0]); const bool open11_45831 = truthy(c.fn->held_()[1]); const bool first3_45804 = truthy(c.fn->held_()[2]);  Value p2_45834 = c[0]; 
return ({ const Value t89352[] = {p2_45834, Value(h4_45806), made(SHAPE(1067), {Value(open11_45831), (first3_45804 ? TX(4680) : TX(4681))})}; call(G.trophy_5736, undefined, t89352, uint32_t(3)); });
}
// function 171906
Value w6312(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45860 = c.fn->held_()[0]; const double B13_45857 = num(c.fn->held_()[1]); const Value a2_45854 = c.fn->held_()[2];  Value p_45864 = c[0]; 
double u_45865 = ((num(t_45860) - B13_45857) - 0.5);
if (truthy(({ const Value t89377[] = {Value(u_45865), Value(0.0), Value(1.2)}; call(G.on11_5733, undefined, t89377, uint32_t(3)); }))) {
{ double n3_45866 = 0.0;
for (; (n3_45866 < 6.0); (n3_45866 = (n3_45866 + 1.0))) {
(void)({ const Value t89379 = p_45864; ({ const Value t89380[] = {({ Value t89381 = add(a2_45854, Value(0.6)); add(t89381, Value((((n3_45866 - 2.5) * 0.05) * (1.0 + (u_45865 * 2.0))))); }), Value(((1.2 + (u_45865 * 0.12)) + (0.02 * Jmod(n3_45866, 3.0)))), Value((0.02 + (0.03 * u_45865))), glue({TX(4685), Value((0.35 * (1.0 - (u_45865 / 1.2)))), TX(22)}), Value(0.0)}; invoke(t89379, NM(150), SITE(56975), t89380, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 179783
Value w6367(const Call& c) { (void)c;   const Value l_46115 = c.fn->held_()[0];   
return ({ const Value t89983 = l_46115; const Value t89984 = element(t89983, get(global(NM(2376), SITE(57438)), NM(2377), SITE(57439))); call(t89984, t89983, nullptr, uint32_t(0)); });
}
// PANELS 23
Value w6478(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_216;
}
// plan 538
Value w6540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t92463 = get(self, NM(78), SITE(60178)); needObject(t92463); Value w_46608 = get(t92463, NM(4), SITE(60179)); Value h4_46609 = get(t92463, NM(209), SITE(60180)); double cols3_46610 = Jmax(1.0, Jmin(4.0, std::floor((num(w_46608) / 158.0)))); Value items_46611 = ({ const Value t92464 = get(self, NM(271), SITE(60181)); ({ const Value t92465[] = {Value(function(w6541, "", 1, {}, 2))}; invoke(t92464, NM(506), SITE(60182), t92465, uint32_t(1)); }); });
Value total2_46612 = ({ const Value t92466 = items_46611; ({ const Value t92467[] = {Value(function(w6543, "", 2, {}, 2)), Value(0.0)}; invoke(t92466, NM(475), SITE(60183), t92467, uint32_t(2)); }); });
Box* row7_46613 = box(Value(Jmin(40.0, (num(h4_46609) / (num(total2_46612) / cols3_46610))))); Value out10_46614 = undefined;
{ for (; less(row7_46613->v, Value(22.0), 1); (void)(row7_46613->v = Value((num(row7_46613->v) - 0.5)))) {
{
double fit4_46620 = (num(h4_46609) / num(row7_46613->v));
double col_46621 = 0.0; double y_46622 = 0.0;
(void)(out10_46614 = Value(array()));
for (Walk t92469(items_46611); t92469.next();) { Value it_46623 = t92469.now();
{
double k_46624 = (truthy(get(it_46623, NM(153), SITE(60184))) ? 0.72 : 1.0);
if ((({ double t92470 = (y_46622 + k_46624); (t92470 + (truthy(get(it_46623, NM(153), SITE(60185))) ? 1.0 : 0.0)); }) > (fit4_46620 + 0.02))) {
{
(col_46621 = (col_46621 + 1.0));
(void)(y_46622 = 0.0);
}
}
if ((col_46621 >= cols3_46610)) {
break;
}
(void)({ const Value t92471 = out10_46614; ({ const Value t92472[] = {({ Obj* t92473 = object(3); copyInto(t92473, it_46623); t92473->put(NM(200), Value(col_46621)); t92473->put(NM(8), Value(({ double t92474 = y_46622; (t92474 * num(row7_46613->v)); }))); Value{t92473}; })}; invoke(t92471, NM(2), SITE(60186), t92472, uint32_t(1)); }); });
(void)(y_46622 = (y_46622 + k_46624));
}
}
if (({ Value t92475 = lengthOf(out10_46614, SITE(60187)); equal(t92475, lengthOf(items_46611, SITE(60188))); })) {
break;
}
}
} }
if (({ Value t92479 = ({ Value t92477; t92477 = ({ const Value t92478 = out10_46614; if (t92478.none()) goto L92476; lengthOf(t92478, SITE(60189)); }); L92476: t92477; }); !equal(t92479, lengthOf(items_46611, SITE(60190))); })) {
{
Value l_46625 = ({ const Value t92480 = items_46611; ({ const Value t92481[] = {Value(function(w6544, "", 1, {}, 2))}; invoke(t92480, NM(53), SITE(60191), t92481, uint32_t(1)); }); });
double n3_46626 = Jmax(1.0, std::floor((num(w_46608) / 112.0))); double room8_46627 = (n3_46626 * Jmax(1.0, std::floor((num(h4_46609) / 19.0))));
if (less(lengthOf(l_46625, SITE(60192)), Value(room8_46627), 1)) {
{
Value twice_46630 = ({ const Value t92484 = ({ const Value t92482 = l_46625; ({ const Value t92483[] = {Value(function(w6545, "", 1, {self}, 2))}; invoke(t92482, NM(53), SITE(60193), t92483, uint32_t(1)); }); }); ({ const Value t92485[] = {Value(0.0), Value((num(lengthOf(l_46625, SITE(60194))) - room8_46627))}; invoke(t92484, NM(237), SITE(60195), t92485, uint32_t(2)); }); });
(void)(l_46625 = ({ const Value t92488 = ({ const Value t92486 = l_46625; ({ const Value t92487[] = {Value(function(w6546, "", 1, {twice_46630}, 2))}; invoke(t92486, NM(53), SITE(60196), t92487, uint32_t(1)); }); }); ({ const Value t92489[] = {Value(0.0), Value(room8_46627)}; invoke(t92488, NM(237), SITE(60197), t92489, uint32_t(2)); }); }));
}
}
double rows4_46628 = std::ceil((num(lengthOf(l_46625, SITE(60198))) / n3_46626));
(void)(row7_46613->v = Value((num(h4_46609) / rows4_46628)));
return made(SHAPE(1132), {Value(n3_46626), Value((num(w_46608) / n3_46626)), row7_46613->v, ({ const Value t92490 = l_46625; ({ const Value t92491[] = {Value(function(w6547, "", 2, {Value(rows4_46628), Value(reinterpret_cast<uint64_t>(row7_46613), 0)}, 2))}; invoke(t92490, NM(16), SITE(60199), t92491, uint32_t(1)); }); })});
}
}
return made(SHAPE(1132), {Value(cols3_46610), Value((num(w_46608) / cols3_46610)), row7_46613->v, out10_46614});
}
// figure 866
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value x_46796 = c[0]; const Value t92871 = listOf(c[1]); Value name_46797 = element(t92871, 0.0); Value text_46798 = element(t92871, 1.0); Value unit3_46799 = element(t92871, 2.0); Value c2_46800 = element(t92871, 3.0); Value most2_46801 = element(t92871, 4.0); Value l_46802 = c[2]; Value y_46803 = c[3]; Value t92872 = c[4]; if (t92872.undef()) t92872 = Value(19.0); Value fz_46804 = t92872; Value t92873 = c[5]; if (t92873.undef()) t92873 = TX(5195); Value grey2_46805 = t92873; 
(void)({ const Value t92874[] = {x_46796, name_46797, l_46802, Value(((num(y_46803) - (num(fz_46804) * 0.8)) - 3.5)), Value(12.0), grey2_46805}; call(G.label_55, undefined, t92874, uint32_t(6)); });
(void)({ const Value t92876 = ({ const Value t92875[] = {fz_46804, Value(600.0)}; call(G.F_31, undefined, t92875, uint32_t(2)); }); set(x_46796, NM(26), t92876, SITE(60518)); t92876; });
Value n3_46806 = get(({ const Value t92877 = x_46796; ({ const Value t92878[] = {TX(10)}; invoke(t92877, NM(28), SITE(60519), t92878, uint32_t(1)); }); }), NM(29), SITE(60520)); Value W9_46807 = ({ const Value t92881 = ({ Arr* t92879 = array(1); spread(t92879, Value(toStr(({ const Value t92880 = most2_46801; !t92880.none() ? t92880 : text_46798; })))); Value{t92879}; }); ({ const Value t92882[] = {Value(function(w6591, "", 2, {n3_46806, x_46796}, 2)), Value(0.0)}; invoke(t92881, NM(475), SITE(60521), t92882, uint32_t(2)); }); });
(void)({ Value t92885 = add(l_46802, W9_46807); Value t92886 = ({ const Value t92883[] = {fz_46804, Value(600.0)}; call(G.F_31, undefined, t92883, uint32_t(2)); }); f4(x_46796, text_46798, t92885, y_46803, t92886, ({ const Value t92884 = c2_46800; truthy(t92884) ? t92884 : get(G.C_30, NM(39), SITE(60522)); }), undefined); });
if (truthy(unit3_46799)) {
(void)({ const Value t92887[] = {x_46796, unit3_46799, add(add(l_46802, W9_46807), Value(3.0)), y_46803, Value(11.5), grey2_46805}; call(G.label_55, undefined, t92887, uint32_t(6)); });
}
return undefined;
}
// still 904
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46838 = c[0]; 
return Value((equal(c2_46838, get(G.C_30, NM(576), SITE(60563))) ? (1.0 - (num(get(G.EYE_105, NM(81), SITE(60562))) * 0.3)) : 1.0));
}
// worn4 975
Value w6620(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__46894 = c.fn->held_()[0]; const Value x_46898 = c.fn->held_()[1]; const Value grey2_46885 = c.fn->held_()[2]; const Value G17_46881 = c.fn->held_()[3];  Value l_46908 = c[0]; Value y_46909 = c[1]; 
Value X_46910 = l_46908;
for (Walk t93136(worn__46894); t93136.next();) { const Value t93137 = listOf(t93136.now()); Value n3_46911 = element(t93137, 0.0); Value q2_46912 = element(t93137, 1.0);
{
(void)({ const Value t93138 = self; ({ const Value t93139[] = {x_46898, n3_46911, X_46910, y_46909, q2_46912, grey2_46885, get(G17_46881, NM(2545), SITE(60810))}; invoke(t93138, NM(2411), SITE(60811), t93139, uint32_t(7)); }); });
(void)(X_46910 = ({ Value t93140 = X_46910; add(t93140, Value((truthy(get(G17_46881, NM(2545), SITE(60812))) ? 40.0 : 50.0))); }));
}
}
return undefined;
}
// clear 1202
Value w6644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t93427(({ Arr* t93428 = array(4); spread(t93428, get(self, NM(474), SITE(61052))); t93428->push(TX(1558)); t93428->push(TX(308)); t93428->push(TX(5131)); Value{t93428}; })); t93427.next();) { Value k_47074 = t93427.now();
(void)({ Value t93431 = get(self, NM(2554), SITE(61055)); ({ const Value t93430 = ({ const Value t93429[] = {get(self, NM(153), SITE(61053))}; construct(global(NM(544), SITE(61054)), t93429, uint32_t(1)); }); put(t93431, k_47074, t93430); t93430; }); });
}
(void)({ const double t93432 = 0.0; set(self, NM(148), Value(t93432), SITE(61056)); t93432; });
return undefined;
}
// function 1334
Value w6665(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_47157 = c.fn->held_()[0]; const Value h4_47154 = c.fn->held_()[1]; const double foot8_47155 = num(c.fn->held_()[2]); const Value w_47153 = c.fn->held_()[3]; const double H6_47156 = num(c.fn->held_()[4]); const Value hi_47158 = c.fn->held_()[5]; const Value best2_47159 = c.fn->held_()[6];  Value b_47163 = c[0]; 
double step4_47164 = (less(get(get(self, NM(1075), SITE(61258)), NM(1924), SITE(61259)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1075), SITE(61256)), NM(1924), SITE(61257)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1075), SITE(61254)), NM(1924), SITE(61255)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_47165 = step4_47164;
for (; ({ double t93651 = r_47165; less(Value(t93651), get(self, NM(2556), SITE(61260)), 0); }); (void)(r_47165 = (r_47165 + step4_47164))) {
{
(void)({ const Value t93652 = TX(445); set(b_47163, NM(27), t93652, SITE(61261)); t93652; });
(void)({ const Value t93653 = b_47163; ({ const Value t93654[] = {({ const Value t93655[] = {Value(r_47165)}; call(X_47157, undefined, t93655, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47154) - foot8_47155))}; invoke(t93653, NM(46), SITE(61262), t93654, uint32_t(4)); }); });
bool edge5_47166 = ({ Value t93657 = ({ const Value t93656[] = {Value(r_47165)}; call(X_47157, undefined, t93656, uint32_t(1)); }); less(t93657, Value((num(w_47153) - 14.0)), 1); });
(void)({ const Value t93658[] = {b_47163, add(({ const Value t93659 = Value((r_47165 / 1000.0)); invoke(t93659, NM(1131), SITE(61263), nullptr, uint32_t(0)); }), TX(2473)), (edge5_47166 ? Value((num(w_47153) - 1.0)) : ({ const Value t93660[] = {Value(r_47165)}; call(X_47157, undefined, t93660, uint32_t(1)); })), Value((num(h4_47154) - 3.0)), Value(11.0), get(G.C_30, NM(285), SITE(61264)), (edge5_47166 ? TX(9) : TX(11))}; call(G.label_55, undefined, t93658, uint32_t(7)); });
}
} }
(void)({ const Value t93661 = TX(5226); set(b_47163, NM(27), t93661, SITE(61265)); t93661; });
(void)({ const Value t93662 = b_47163; ({ const Value t93663[] = {({ const Value t93664[] = {get(get(self, NM(1075), SITE(61266)), NM(1924), SITE(61267))}; call(X_47157, undefined, t93664, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47154) - foot8_47155))}; invoke(t93662, NM(46), SITE(61268), t93663, uint32_t(4)); }); });
(void)({ const Value t93665 = listed({TX(2758), TX(2761)}); ({ const Value t93666[] = {Value(function(w6666, "", 2, {Value(H6_47156), b_47163, w_47153, X_47157, hi_47158, best2_47159, self}, 2))}; invoke(t93665, NM(21), SITE(61269), t93666, uint32_t(1)); }); });
return undefined;
}
// pick6 1486
Value f6690(Value e_47313, Value t_47314, double n3_47299, Value skip_47295, Value from3_47298) { 
Value l2_47315 = Value(array());
{ double i_47316 = 0.0;
for (; (i_47316 <= n3_47299); (i_47316 = (i_47316 + 1.0))) {
if (((!truthy(({ const Value t93828 = skip_47295; !truthy(t93828) ? t93828 : Value((i_47316 == n3_47299)); })) && less(Value((i_47316 * 10.0)), from3_47298, 3)) && (less(Value((i_47316 * 10.0)), t_47314, 2) ? (Jmod(((i_47316 * 10.0) - num(from3_47298)), num(e_47313)) == 0.0) : (({ double t93829 = ((i_47316 * 10.0) - num(t_47314)); Jmod(t93829, (2.0 * num(e_47313))); }) == 0.0)))) {
(void)({ const Value t93830 = l2_47315; ({ const Value t93831[] = {Value(i_47316)}; invoke(t93830, NM(2), SITE(61393), t93831, uint32_t(1)); }); });
}
} }
return l2_47315;
}
// back 2655
Value w6781(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_47931 = c[0]; Value S37_47932 = c[1]; Value D10_47933 = c[2]; 
Value W9_47934 = TX(4183); Value st4_47935 = made(SHAPE(1189), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R5_47936 = TX(5674);
(void)({ const Value t95531 = p_47931; ({ const Value t95532[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t95533 = p_47931; ({ const Value t95534[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5675), TX(5472), TX(493)}; invoke(t95533, NM(622), SITE(62391), t95534, uint32_t(7)); }); }), TX(5676), Value(1.2)}; invoke(t95531, NM(312), SITE(62392), t95532, uint32_t(5)); }); });
(void)({ const Value t95535 = p_47931; ({ const Value t95536[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5677), TX(512), Value(1.4)}; invoke(t95535, NM(312), SITE(62393), t95536, uint32_t(5)); }); });
for (Walk t95537(listed({Value((-1.0)), Value(1.0)})); t95537.next();) { Value k_47937 = t95537.now();
{
Value T5_47938 = listed({Value((num(k_47937) * 66.0)), Value((-58.0)), Value((num(k_47937) * 104.0)), Value((-46.0)), Value((num(k_47937) * 166.0)), Value(24.0), Value((num(k_47937) * 166.0)), Value(46.0), Value((num(k_47937) * 126.0)), Value(66.0), Value((num(k_47937) * 66.0)), Value(72.0), Value((num(k_47937) * 10.0)), Value(60.0), Value((num(k_47937) * 4.0)), Value(6.0), Value((num(k_47937) * 10.0)), Value((-46.0))});
(void)({ const Value t95538 = p_47931; ({ const Value t95539[] = {T5_47938, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5658), TX(552), Value(5.0)}; invoke(t95538, NM(312), SITE(62394), t95539, uint32_t(5)); }); });
(void)({ const Value t95540 = p_47931; ({ const Value t95541[] = {T5_47938, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5658), TX(515), Value(2.0)}; invoke(t95540, NM(312), SITE(62395), t95541, uint32_t(5)); }); });
(void)({ const Value t95542 = p_47931; ({ const Value t95543[] = {Value((num(k_47937) * 66.0)), Value(6.0), Value(58.0), TX(5266)}; invoke(t95542, NM(267), SITE(62396), t95543, uint32_t(4)); }); });
(void)({ const Value t95544 = p_47931; ({ const Value t95545[] = {Value((num(k_47937) * 66.0)), Value(6.0), Value(55.4), TX(572), TX(5677)}; invoke(t95544, NM(841), SITE(62397), t95545, uint32_t(5)); }); });
(void)({ const Value t95546 = p_47931; ({ const Value t95547[] = {Value((num(k_47937) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R5_47936}; invoke(t95546, NM(48), SITE(62398), t95547, uint32_t(5)); }); });
}
}
(void)({ const Value t95548 = p_47931; ({ const Value t95549[] = {S37_47932, Value(53.0), made(SHAPE(1165), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_47934, W9_47934, W9_47934}), TX(5678)})}; invoke(t95548, NM(2585), SITE(62399), t95549, uint32_t(3)); }); });
(void)({ const Value t95550 = p_47931; ({ const Value t95551[] = {S37_47932, get(S37_47932, NM(24), SITE(62400)), get(S37_47932, NM(256), SITE(62401)), Value(51.4), Value(4.0), TX(5679)}; invoke(t95550, NM(1050), SITE(62402), t95551, uint32_t(6)); }); });
(void)({ const Value t95552 = p_47931; ({ const Value t95553[] = {S37_47932, Value(37.0), Value(9.6), W9_47934, made(SHAPE(1166), {st4_47935, TX(5296)})}; invoke(t95552, NM(2586), SITE(62403), t95553, uint32_t(5)); }); });
(void)({ const Value t95554 = p_47931; ({ const Value t95555[] = {add(TX(5332), get(S37_47932, NM(2587), SITE(62404))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5680), made(SHAPE(1169), {Value(46.0)})}; invoke(t95554, NM(118), SITE(62405), t95555, uint32_t(6)); }); });
(void)({ const Value t95556[] = {p_47931, Value(66.0), Value(6.0), Value(53.0), f6682(D10_47933, TOP13_47250, bodyOf3_47240), made(SHAPE(1191), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t95557 = object(2); copyInto(t95557, st4_47935); t95557->put(NM(4), Value(0.62)); Value{t95557}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_47258, undefined, t95556, uint32_t(6)); });
(void)({ const Value t95558 = p_47931; ({ const Value t95559[] = {get(U2_47239, NM(153), SITE(62406)), Value(66.0), Value((-14.0)), Value(6.2), TX(5680)}; invoke(t95558, NM(118), SITE(62407), t95559, uint32_t(5)); }); });
for (Walk t95560(listed({Value((-1.0)), Value(1.0)})); t95560.next();) { Value k_47939 = t95560.now();
(void)({ const Value t95561 = p_47931; ({ const Value t95562[] = {Value(((num(k_47939) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5628), TX(5681), Value(0.8)}; invoke(t95561, NM(304), SITE(62408), t95562, uint32_t(8)); }); });
}
(void)({ const Value t95563 = get(self, NM(1194), SITE(62409)); ({ const Value t95564[] = {Value(function(w6782, "", 2, {clk2_47228, p_47931, W9_47934}, 2))}; invoke(t95563, NM(21), SITE(62410), t95564, uint32_t(1)); }); });
return undefined;
}
// back 2893
Value w6800(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value SANS3_47242 = c.fn->held_()[1]; const Value U2_47239 = c.fn->held_()[2];  Value p_48086 = c[0]; Value S37_48087 = c[1]; Value D10_48088 = c[2]; 
Value W9_48089 = TX(5735);
(void)({ const Value t95898 = p_48086; ({ const Value t95899[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t95900 = p_48086; ({ const Value t95901[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5736), TX(5733), TX(5290)}; invoke(t95900, NM(622), SITE(62601), t95901, uint32_t(7)); }); }), TX(5737), Value(1.2)}; invoke(t95898, NM(84), SITE(62602), t95899, uint32_t(8)); }); });
(void)({ const Value t95902 = p_48086; ({ const Value t95903[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t95904 = p_48086; ({ const Value t95905[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5738), TX(5739), TX(5740)}; invoke(t95904, NM(622), SITE(62603), t95905, uint32_t(7)); }); }), TX(5741), Value(0.6)}; invoke(t95902, NM(84), SITE(62604), t95903, uint32_t(8)); }); });
{ double x_48095 = (-160.0);
for (; (x_48095 < 170.0); (void)(x_48095 = (x_48095 + 20.0))) {
{
(void)({ const Value t95907 = p_48086; ({ const Value t95908[] = {Value(x_48095), Value(89.0), Value(2.2), TX(4191)}; invoke(t95907, NM(267), SITE(62605), t95908, uint32_t(4)); }); });
(void)({ const Value t95909 = p_48086; ({ const Value t95910[] = {Value((x_48095 - 0.5)), Value(88.4), Value(1.1), TX(1735)}; invoke(t95909, NM(267), SITE(62606), t95910, uint32_t(4)); }); });
}
} }
for (Walk t95911(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t95911.next();) { const Value t95912 = listOf(t95911.now()); Value a2_48096 = element(t95912, 0.0); Value b_48097 = element(t95912, 1.0);
(void)({ const Value t95913 = p_48086; ({ const Value t95914[] = {a2_48096, b_48097, Value(3.8), Value((num(a2_48096) - num(b_48097)))}; invoke(t95913, NM(2596), SITE(62607), t95914, uint32_t(4)); }); });
}
(void)({ const Value t95915 = p_48086; ({ const Value t95916[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t95917 = p_48086; ({ const Value t95918[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5742), TX(502)}; invoke(t95917, NM(622), SITE(62608), t95918, uint32_t(6)); }); })}; invoke(t95915, NM(267), SITE(62609), t95916, uint32_t(4)); }); });
(void)({ const Value t95919 = p_48086; ({ const Value t95920[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5300)}; invoke(t95919, NM(267), SITE(62610), t95920, uint32_t(4)); }); });
(void)({ const Value t95921 = p_48086; ({ const Value t95922[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5743), TX(5597)}; invoke(t95921, NM(841), SITE(62611), t95922, uint32_t(5)); }); });
(void)({ const Value t95923 = p_48086; ({ const Value t95924[] = {S37_48087, get(S37_48087, NM(24), SITE(62612)), get(S37_48087, NM(256), SITE(62613)), Value(84.0), Value(5.0), TX(5712)}; invoke(t95923, NM(1050), SITE(62614), t95924, uint32_t(6)); }); });
(void)({ const Value t95925 = p_48086; ({ const Value t95926[] = {S37_48087, Value(84.0), made(SHAPE(1192), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_48089, W9_48089, TX(5744)}), Value(5.0), TX(5543)})}; invoke(t95925, NM(2585), SITE(62615), t95926, uint32_t(3)); }); });
(void)({ const Value t95927 = p_48086; ({ const Value t95928[] = {S37_48087, Value(57.0), Value(17.0), W9_48089, made(SHAPE(1166), {made(SHAPE(1139), {Value(0.54), Value(0.15), Value(1.0)}), TX(5641)})}; invoke(t95927, NM(2586), SITE(62616), t95928, uint32_t(5)); }); });
(void)({ const Value t95929 = p_48086; ({ const Value t95930[] = {add(TX(5332), get(S37_48087, NM(2587), SITE(62617))), Value((-66.0)), Value(34.0), Value(7.0), TX(5744), made(SHAPE(1169), {Value(54.0)})}; invoke(t95929, NM(118), SITE(62618), t95930, uint32_t(6)); }); });
(void)({ const Value t95931 = p_48086; ({ const Value t95932[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t95933 = p_48086; ({ const Value t95934[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5742), TX(502)}; invoke(t95933, NM(622), SITE(62619), t95934, uint32_t(6)); }); })}; invoke(t95931, NM(267), SITE(62620), t95932, uint32_t(4)); }); });
(void)({ const Value t95935 = p_48086; ({ const Value t95936[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5300)}; invoke(t95935, NM(267), SITE(62621), t95936, uint32_t(4)); }); });
(void)({ const Value t95937 = p_48086; ({ const Value t95938[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5743), TX(5597)}; invoke(t95937, NM(841), SITE(62622), t95938, uint32_t(5)); }); });
{ double k_48098 = 0.0;
for (; (k_48098 <= 20.0); (k_48098 = (k_48098 + 1.0))) {
{
Value w_48099 = ({ const Value t95940[] = {Value(((-120.0) + (12.0 * k_48098)))}; call(clk2_47228, undefined, t95940, uint32_t(1)); }); double c2_48100 = std::cos(num(w_48099)); double s2_48101 = std::sin(num(w_48099)); bool b_48102 = (Jmod(k_48098, 5.0) == 0.0);
(void)({ const Value t95941 = p_48086; ({ const Value t95942[] = {((k_48098 > 12.0) ? TX(5712) : W9_48089), Value((b_48102 ? 2.8 : 1.2)), Value((98.0 + (c2_48100 * 48.0))), Value(((-22.0) + (s2_48101 * 48.0))), Value((98.0 + (c2_48100 * (b_48102 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_48101 * (b_48102 ? 39.0 : 43.0))))}; invoke(t95941, NM(49), SITE(62623), t95942, uint32_t(6)); }); });
if ((Jmod(k_48098, 10.0) == 0.0)) {
(void)({ const Value t95943 = p_48086; ({ const Value t95944[] = {Value(toStr(Value((k_48098 / 10.0)))), Value((98.0 + (c2_48100 * 26.0))), Value(((-22.0) + (s2_48101 * 26.0))), Value(13.0), W9_48089, ({ Obj* t95945 = object(2); copyInto(t95945, SANS3_47242); t95945->put(NM(2435), Value(20.0)); Value{t95945}; })}; invoke(t95943, NM(2584), SITE(62624), t95944, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95946 = p_48086; ({ const Value t95947[] = {TX(3120), Value(98.0), Value(6.0), Value(7.0), TX(5744)}; invoke(t95946, NM(118), SITE(62625), t95947, uint32_t(5)); }); });
(void)f6801(TX(5745), 7.0, (-86.0), 54.0, p_48086);
(void)f6801(TX(5239), 124.0, (-86.0), 30.0, p_48086);
(void)({ const Value t95948 = p_48086; ({ const Value t95949[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5746), TX(5747), Value(1.4)}; invoke(t95948, NM(84), SITE(62626), t95949, uint32_t(8)); }); });
(void)({ const Value t95950 = p_48086; ({ const Value t95951[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5746), TX(5747), Value(1.4)}; invoke(t95950, NM(84), SITE(62627), t95951, uint32_t(8)); }); });
(void)({ const Value t95952 = p_48086; ({ const Value t95953[] = {get(U2_47239, NM(153), SITE(62628)), Value(113.0), Value(66.0), Value(6.0), TX(5748), made(SHAPE(1177), {Value(5.0), Value(18.0)})}; invoke(t95952, NM(118), SITE(62629), t95953, uint32_t(6)); }); });
return undefined;
}
// function 3488
Value w6858(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_48472 = c.fn->held_()[1]; const Value W9_48475 = c.fn->held_()[2]; const Value st4_48476 = c.fn->held_()[3];  const Value t96819 = listOf(c[0]); Value X_48487 = element(t96819, 0.0); Value y_48488 = element(t96819, 1.0); Value d_48489 = element(t96819, 2.0); Value a2_48490 = element(t96819, 3.0); Value b_48491 = element(t96819, 4.0); Value n3_48492 = element(t96819, 5.0); Value i_48493 = c[1]; 
{ double k_48494 = 0.0;
for (; (k_48494 <= 8.0); (k_48494 = (k_48494 + 1.0))) {
{
Value w_48495 = ({ const Value t96821[] = {Value((num(d_48489) * ((-6.0) + (12.0 * k_48494))))}; call(clk2_47228, undefined, t96821, uint32_t(1)); }); double c2_48496 = std::cos(num(w_48495)); double s2_48497 = std::sin(num(w_48495)); bool e_48498 = ((k_48494 == 0.0) || (k_48494 == 8.0));
(void)({ const Value t96822 = p_48472; ({ const Value t96823[] = {((truthy(i_48493) ? (k_48494 == 0.0) : (k_48494 == 8.0)) ? TX(5853) : W9_48475), Value((e_48498 ? 2.0 : (truthy(Jmod(k_48494, 4.0)) ? 0.8 : 1.6))), add(X_48487, Value((c2_48496 * 30.0))), add(y_48488, Value((s2_48497 * 30.0))), add(X_48487, Value((c2_48496 * ((e_48498 || (k_48494 == 4.0)) ? 24.0 : 27.0)))), add(y_48488, Value((s2_48497 * ((e_48498 || (k_48494 == 4.0)) ? 24.0 : 27.0))))}; invoke(t96822, NM(49), SITE(63125), t96823, uint32_t(6)); }); });
}
} }
(void)({ const Value t96824 = p_48472; ({ const Value t96825[] = {b_48491, add(X_48487, Value((num(d_48489) * (-1.0)))), Value((num(y_48488) - 36.0)), Value(6.4), W9_48475, st4_48476}; invoke(t96824, NM(2584), SITE(63126), t96825, uint32_t(6)); }); });
(void)({ const Value t96826 = p_48472; ({ const Value t96827[] = {a2_48490, add(X_48487, Value((num(d_48489) * 36.0))), add(y_48488, Value(1.0)), Value(6.4), W9_48475, st4_48476}; invoke(t96826, NM(2584), SITE(63127), t96827, uint32_t(6)); }); });
(void)({ const Value t96828 = p_48472; ({ const Value t96829[] = {n3_48492, X_48487, add(y_48488, Value(16.0)), Value(5.8), TX(5815), made(SHAPE(1169), {Value(28.0)})}; invoke(t96828, NM(118), SITE(63128), t96829, uint32_t(6)); }); });
return undefined;
}
// disc 4460
Value w6899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48765 = c[0]; Value py2_48766 = c[1]; Value r_48767 = c[2]; Value c2_48768 = c[3]; 
if (truthy(({ const Value t97309 = self; ({ const Value t97310[] = {px3_48765, py2_48766}; invoke(t97309, NM(1073), SITE(63434), t97310, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48769 = get(self, NM(7), SITE(63435));
(void)({ const Value t97311 = c2_48768; set(x_48769, NM(27), t97311, SITE(63436)); t97311; });
(void)({ const Value t97312 = x_48769; invoke(t97312, NM(186), SITE(63437), nullptr, uint32_t(0)); });
(void)({ const Value t97313 = x_48769; ({ const Value t97314[] = {px3_48765, py2_48766, r_48767, Value(0.0), Value(G.TAU2_127)}; invoke(t97313, NM(202), SITE(63438), t97314, uint32_t(5)); }); });
(void)({ const Value t97315 = x_48769; invoke(t97315, NM(188), SITE(63439), nullptr, uint32_t(0)); });
return undefined;
}
// live 5071
Value w6983(const Call& c) { Globals& G = *now_; (void)c;     Value p_49159 = c[0]; Value S37_49160 = c[1]; Value D10_49161 = c[2]; Value v_49162 = c[3]; 
Value t_49163 = get(v_49162, NM(160), SITE(64018));
(void)({ const Value t98178 = p_49159; ({ const Value t98179[] = {get(v_49162, NM(38), SITE(64019)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t98180 = v_49162; ({ const Value t98181[] = {TX(5965), TX(5968)}; invoke(t98180, NM(274), SITE(64020), t98181, uint32_t(2)); }); }), ({ Obj* t98182 = object(2); copyInto(t98182, G.SQUARE_161); t98182->put(NM(2435), Value(29.0)); Value{t98182}; })}; invoke(t98178, NM(2584), SITE(64021), t98179, uint32_t(6)); }); });
(void)({ const Value t98183 = p_49159; ({ const Value t98184[] = {Value(0.0), Value(0.0), ({ const Value t98185 = p_49159; ({ const Value t98186[] = {S37_49160, get(v_49162, NM(0), SITE(64022))}; invoke(t98185, NM(1428), SITE(64023), t98186, uint32_t(2)); }); }), TX(5286), Value(81.0), Value(6.4), TX(400), Value(20.0)}; invoke(t98183, NM(685), SITE(64024), t98184, uint32_t(8)); }); });
(void)({ const Value t98187 = p_49159; ({ const Value t98188[] = {Value(0.0), Value(0.0), Value(13.0), TX(5276)}; invoke(t98187, NM(267), SITE(64025), t98188, uint32_t(4)); }); });
(void)({ const Value t98189 = p_49159; ({ const Value t98190[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(5404)}; invoke(t98189, NM(48), SITE(64026), t98190, uint32_t(5)); }); });
(void)({ const Value t98191[] = {p_49159, get(v_49162, NM(1048), SITE(64027)), Value(118.0), Value(2.0), Value(24.0), TX(5969), Value(28.0)}; call(G.num2_165, undefined, t98191, uint32_t(7)); });
(void)({ const Value t98192 = p_49159; ({ const Value t98193[] = {get(v_49162, NM(2592), SITE(64028)), Value(118.0), Value(19.0), Value(8.0), TX(5967)}; invoke(t98192, NM(39), SITE(64029), t98193, uint32_t(5)); }); });
for (Walk t98194(listed({listed({Value((-18.0)), ({ const Value t98196[] = {t_49163}; call(G.oilT_147, undefined, t98196, uint32_t(1)); }), Value(less(get(t_49163, NM(2394), SITE(64030)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t98197[] = {t_49163}; call(G.water_148, undefined, t98197, uint32_t(1)); }), Value(less(get(t_49163, NM(2542), SITE(64031)), Value(108.0), 1))})})); t98194.next();) { const Value t98195 = listOf(t98194.now()); Value y_49164 = element(t98195, 0.0); Value f3_49165 = element(t98195, 1.0); Value hot3_49166 = element(t98195, 2.0);
{ double i_49167 = 0.0;
for (; (i_49167 < 7.0); (i_49167 = (i_49167 + 1.0))) {
(void)({ const Value t98199 = p_49159; ({ const Value t98200[] = {Value(((-133.0) + (i_49167 * 4.6))), Value((num(y_49164) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_49167 / 7.0)), f3_49165, 0) ? (truthy(hot3_49166) ? TX(5245) : TX(5970)) : TX(5971))}; invoke(t98199, NM(250), SITE(64032), t98200, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5173
Value w6991(const Call& c) { Globals& G = *now_; (void)c;     Value p_49209 = c[0]; Value S37_49210 = c[1]; Value D10_49211 = c[2]; Value v_49212 = c[3]; 
Value x_49213 = get(p_49209, NM(7), SITE(64121));
(void)({ const Value t98333 = x_49213; invoke(t98333, NM(35), SITE(64122), nullptr, uint32_t(0)); });
(void)({ const Value t98334 = x_49213; invoke(t98334, NM(186), SITE(64123), nullptr, uint32_t(0)); });
(void)({ const Value t98335 = x_49213; ({ const Value t98336[] = {Value((-168.0)), Value((-60.0)), Value(336.0), Value(120.0)}; invoke(t98335, NM(250), SITE(64124), t98336, uint32_t(4)); }); });
(void)({ const Value t98337 = x_49213; ({ const Value t98338[] = {Value(0.0), Value(0.0), Value(100.5), Value(0.0), Value(G.TAU2_127), Value(true)}; invoke(t98337, NM(202), SITE(64125), t98338, uint32_t(6)); }); });
(void)({ const Value t98339 = x_49213; invoke(t98339, NM(322), SITE(64126), nullptr, uint32_t(0)); });
for (Walk t98340(listed({listed({Value((-1.0)), ({ const Value t98342[] = {get(v_49212, NM(160), SITE(64127))}; call(G.oilT_147, undefined, t98342, uint32_t(1)); })}), listed({Value(1.0), Value((1.0 - ({ Value t98343 = get(v_49212, NM(1909), SITE(64128)); (num(t98343) / num(get(get(D10_49211, NM(1075), SITE(64129)), NM(2383), SITE(64130)))); })))})})); t98340.next();) { const Value t98341 = listOf(t98340.now()); Value m3_49214 = element(t98341, 0.0); Value f3_49215 = element(t98341, 1.0);
(void)({ const Value t98344 = p_49209; ({ const Value t98345[] = {Value((num(m3_49214) * 89.0)), Value(5.0), ({ const Value t98346[] = {Value((less(m3_49214, Value(0.0), 0) ? (232.0 + (76.0 * num(({ const Value t98347[] = {f3_49215}; call(G.clamp2_128, undefined, t98347, uint32_t(1)); })))) : (128.0 - (76.0 * (1.0 - num(({ const Value t98348[] = {f3_49215}; call(G.clamp2_128, undefined, t98348, uint32_t(1)); })))))))}; call(G.clk_129, undefined, t98346, uint32_t(1)); }), TX(5315), Value(50.0), Value(3.6), TX(5997), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t98344, NM(685), SITE(64131), t98345, uint32_t(9)); }); });
}
(void)({ const Value t98349 = x_49213; invoke(t98349, NM(40), SITE(64132), nullptr, uint32_t(0)); });
(void)({ const Value t98350 = p_49209; ({ const Value t98351[] = {get(v_49212, NM(38), SITE(64133)), Value((-18.0)), Value(63.5), Value(18.0), ({ const Value t98352 = v_49212; ({ const Value t98353[] = {TX(5998), TX(5999)}; invoke(t98352, NM(274), SITE(64134), t98353, uint32_t(2)); }); }), TX(6000), made(SHAPE(1169), {Value(18.0)})}; invoke(t98350, NM(2591), SITE(64135), t98351, uint32_t(7)); }); });
(void)({ const Value t98354 = p_49209; ({ const Value t98355[] = {get(v_49212, NM(1048), SITE(64136)), Value(12.0), Value(60.0), Value(14.0), TX(5998), TX(6000), made(SHAPE(1170), {Value(3.0), Value(32.0)})}; invoke(t98354, NM(2591), SITE(64137), t98355, uint32_t(7)); }); });
(void)({ const Value t98356 = p_49209; ({ const Value t98357[] = {get(v_49212, NM(2592), SITE(64138)), Value(12.0), Value(72.4), Value(6.4), TX(6001), made(SHAPE(1171), {Value(1.0), Value(32.0)})}; invoke(t98356, NM(39), SITE(64139), t98357, uint32_t(6)); }); });
(void)({ const Value t98358 = p_49209; ({ const Value t98359[] = {Value(0.0), Value(0.0), ({ const Value t98360 = p_49209; ({ const Value t98361[] = {S37_49210, get(v_49212, NM(0), SITE(64140))}; invoke(t98360, NM(1428), SITE(64141), t98361, uint32_t(2)); }); }), TX(5315), Value(85.0), Value(5.0), TX(5997), Value(0.0)}; invoke(t98358, NM(685), SITE(64142), t98359, uint32_t(8)); }); });
(void)({ const Value t98362 = p_49209; ({ const Value t98363[] = {Value(0.0), Value(0.0), Value(17.0), TX(5292)}; invoke(t98362, NM(267), SITE(64143), t98363, uint32_t(4)); }); });
(void)({ const Value t98364 = p_49209; ({ const Value t98365[] = {Value(0.0), Value(0.0), Value(17.0), Value(1.2), TX(5434)}; invoke(t98364, NM(48), SITE(64144), t98365, uint32_t(5)); }); });
return undefined;
}
// back 5515
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49335 = c[0]; Value S37_49336 = c[1]; 
Value x_49337 = get(p_49335, NM(7), SITE(64461));
(void)({ const Value t98878 = p_49335; ({ const Value t98879[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t98880 = p_49335; ({ const Value t98881[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6106), TX(6107), TX(6108)}; invoke(t98880, NM(622), SITE(64462), t98881, uint32_t(7)); }); })}; invoke(t98878, NM(84), SITE(64463), t98879, uint32_t(6)); }); });
for (Walk t98882(listed({Value((-1.0)), Value(1.0)})); t98882.next();) { Value m3_49340 = t98882.now();
{
(void)({ const Value t98883 = p_49335; ({ const Value t98884[] = {Value(((num(m3_49340) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5733), TX(5632)}; invoke(t98883, NM(84), SITE(64464), t98884, uint32_t(7)); }); });
(void)({ const Value t98885 = p_49335; ({ const Value t98886[] = {Value((num(m3_49340) * 74.0)), Value((-84.0)), Value(4.6), m3_49340}; invoke(t98885, NM(2596), SITE(64465), t98886, uint32_t(4)); }); });
}
}
(void)({ const Value t98887 = p_49335; ({ const Value t98888[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6109)}; invoke(t98887, NM(312), SITE(64466), t98888, uint32_t(3)); }); });
(void)({ const Value t98889 = p_49335; ({ const Value t98890[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6110), TX(5265), Value(1.4)}; invoke(t98889, NM(312), SITE(64467), t98890, uint32_t(5)); }); });
(void)({ const Value t98891 = p_49335; ({ const Value t98892[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4100)}; invoke(t98891, NM(2594), SITE(64468), t98892, uint32_t(5)); }); });
for (Walk t98893(listed({listed({Value((-88.0)), TX(6111)}), listed({Value(88.0), TX(6112)})})); t98893.next();) { const Value t98894 = listOf(t98893.now()); Value px3_49341 = element(t98894, 0.0); Value n4_49342 = element(t98894, 1.0);
{
(void)({ const Value t98895 = p_49335; ({ const Value t98896[] = {px3_49341, Value((-36.0)), Value(11.5), TX(5265)}; invoke(t98895, NM(267), SITE(64469), t98896, uint32_t(4)); }); });
{ double i_49343 = 0.0;
for (; (i_49343 < 14.0); (i_49343 = (i_49343 + 1.0))) {
{
double a2_49344 = (({ double t98898 = i_49343; (t98898 * G.TAU2_127); }) / 14.0);
(void)({ const Value t98899 = p_49335; ({ const Value t98900[] = {TX(5324), Value(1.6), add(px3_49341, Value((std::cos(a2_49344) * 7.0))), Value(((-36.0) + (std::sin(a2_49344) * 7.0))), add(px3_49341, Value((std::cos(a2_49344) * 10.8))), Value(((-36.0) + (std::sin(a2_49344) * 10.8)))}; invoke(t98899, NM(49), SITE(64470), t98900, uint32_t(6)); }); });
}
} }
(void)({ const Value t98901 = p_49335; ({ const Value t98902[] = {px3_49341, Value((-36.0)), Value(7.0), TX(5615)}; invoke(t98901, NM(267), SITE(64471), t98902, uint32_t(4)); }); });
(void)({ const Value t98903 = p_49335; ({ const Value t98904[] = {n4_49342, px3_49341, Value((-15.0)), Value(8.0), TX(6113), made(SHAPE(144), {Value(6.8)})}; invoke(t98903, NM(118), SITE(64472), t98904, uint32_t(6)); }); });
}
}
if (!truthy(get(p_49335, NM(1800), SITE(64473)))) {
{
(void)({ const Value t98905 = p_49335; ({ const Value t98906[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5300), TX(5596), Value(1.2)}; invoke(t98905, NM(84), SITE(64474), t98906, uint32_t(8)); }); });
(void)({ const Value t98907 = p_49335; ({ const Value t98908[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t98909 = p_49335; ({ const Value t98910[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6114), TX(6115)}; invoke(t98909, NM(622), SITE(64475), t98910, uint32_t(6)); }); })}; invoke(t98907, NM(84), SITE(64476), t98908, uint32_t(6)); }); });
}
}
(void)({ const Value t98911 = p_49335; ({ const Value t98912[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5300), TX(5596), Value(1.2)}; invoke(t98911, NM(84), SITE(64477), t98912, uint32_t(8)); }); });
(void)({ const Value t98913 = p_49335; ({ const Value t98914[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t98915 = p_49335; ({ const Value t98916[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6114), TX(6115)}; invoke(t98915, NM(622), SITE(64478), t98916, uint32_t(6)); }); })}; invoke(t98913, NM(84), SITE(64479), t98914, uint32_t(6)); }); });
{ double i_49345 = 0.0;
for (; (i_49345 < 40.0); (i_49345 = (i_49345 + 1.0))) {
(void)({ const Value t98918 = p_49335; ({ const Value t98919[] = {({ const Value t98920 = self; ({ const Value t98921[] = {Value((i_49345 / 40.0))}; invoke(t98920, NM(122), SITE(64480), t98921, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t98922 = self; ({ const Value t98923[] = {Value((i_49345 / 40.0))}; invoke(t98922, NM(668), SITE(64481), t98923, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t98924 = self; ({ const Value t98925[] = {Value((i_49345 / 40.0))}; invoke(t98924, NM(668), SITE(64482), t98925, uint32_t(1)); }); })))), TX(6115)}; invoke(t98918, NM(250), SITE(64483), t98919, uint32_t(5)); }); });
} }
double n3_49338 = ({ Value t98926 = get(S37_49336, NM(256), SITE(64484)); (num(t98926) / num(get(S37_49336, NM(2607), SITE(64485)))); }); Value e_49339 = ({ const Value t98927 = p_49335; ({ const Value t98928[] = {S37_49336, Value((196.0 / n3_49338)), Value(9.6), Value(1.0)}; invoke(t98927, NM(336), SITE(64486), t98928, uint32_t(4)); }); });
{ Value i_49346 = Value(0.0);
for (; less(i_49346, Value(n3_49338), 2); (void)(i_49346 = add(i_49346, e_49339))) {
(void)({ const Value t98930 = p_49335; ({ const Value t98931[] = {Value(toStr(Value(({ double t98933 = ({ Value t98932 = i_49346; (num(t98932) * num(get(S37_49336, NM(2607), SITE(64487)))); }); (t98933 / num(get(S37_49336, NM(2587), SITE(64488)))); })))), ({ const Value t98934[] = {({ const Value t98935 = self; ({ const Value t98936[] = {Value((num(i_49346) / n3_49338))}; invoke(t98935, NM(122), SITE(64489), t98936, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_128, undefined, t98934, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6116), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98930, NM(39), SITE(64490), t98931, uint32_t(6)); }); });
} }
if (({ Value t98937 = get(p_49335, NM(87), SITE(64491)); less(t98937, Value(G.SMALL_176), 3); })) {
{ Value q2_49347 = ({ const Value t98939 = self; ({ const Value t98940[] = {Value(({ Value t98941 = get(S37_49336, NM(24), SITE(64492)); (num(t98941) / num(get(S37_49336, NM(256), SITE(64493)))); }))}; invoke(t98939, NM(122), SITE(64494), t98940, uint32_t(1)); }); });
for (; less(q2_49347, Value(97.0), 0); (void)(q2_49347 = add(q2_49347, Value(5.0)))) {
(void)({ const Value t98942 = p_49335; ({ const Value t98943[] = {q2_49347, Value(47.4), Value(3.0), Value(2.4), TX(6116)}; invoke(t98942, NM(250), SITE(64495), t98943, uint32_t(5)); }); });
} }
}
(void)({ const Value t98944 = p_49335; ({ const Value t98945[] = {add(add(TX(5283), get(S37_49336, NM(2587), SITE(64496))), TX(6027)), Value(0.0), Value(69.6), Value(7.4), TX(6116), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98944, NM(118), SITE(64497), t98945, uint32_t(6)); }); });
if (!truthy(get(p_49335, NM(2183), SITE(64498)))) {
(void)({ const Value t98946 = p_49335; ({ const Value t98947[] = {get(G.U_21, NM(153), SITE(64499)), Value(53.0), Value((-21.4)), Value(7.0), TX(6116), made(SHAPE(1226), {TX(9), Value(700.0), Value(21.0)})}; invoke(t98946, NM(39), SITE(64500), t98947, uint32_t(6)); }); });
}
return undefined;
}
// live 6517
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49807 = c[0]; Value S37_49808 = c[1]; Value D10_49809 = c[2]; Value v_49810 = c[3]; 
Value x_49811 = get(p_49807, NM(7), SITE(65396));
(void)({ const Value t100333 = x_49811; invoke(t100333, NM(35), SITE(65397), nullptr, uint32_t(0)); });
(void)({ const Value t100334 = x_49811; invoke(t100334, NM(186), SITE(65398), nullptr, uint32_t(0)); });
(void)({ const Value t100335 = x_49811; ({ const Value t100336[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t100335, NM(250), SITE(65399), t100336, uint32_t(4)); }); });
(void)({ const Value t100337 = x_49811; invoke(t100337, NM(322), SITE(65400), nullptr, uint32_t(0)); });
(void)({ const Value t100338 = p_49807; ({ const Value t100339[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t100340 = p_49807; ({ const Value t100341[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6368), TX(5615), TX(6369), TX(5615), TX(6368)}; invoke(t100340, NM(622), SITE(65401), t100341, uint32_t(9)); }); })}; invoke(t100338, NM(250), SITE(65402), t100339, uint32_t(5)); }); });
{ double q2_49812 = 0.0;
for (; ({ double t100344 = q2_49812; less(Value(t100344), add(get(S37_49808, NM(256), SITE(65404)), Value(1.0)), 2); }); (void)(q2_49812 = ({ double t100342 = q2_49812; (t100342 + (num(get(S37_49808, NM(2607), SITE(65403))) / 5.0)); }))) {
{
const Value t100347 = listOf(({ const Value t100345 = self; ({ const Value t100346[] = {S37_49808, Value(q2_49812), get(v_49810, NM(0), SITE(65405))}; invoke(t100345, NM(276), SITE(65406), t100346, uint32_t(3)); }); })); Value a2_49813 = element(t100347, 0.0); Value y_49814 = element(t100347, 1.0);
if ((std::fabs(num(a2_49813)) > 1.4)) {
continue;
}
double c2_49815 = std::cos(num(a2_49813)); bool b_49816 = (Jmod(Jround(({ double t100348 = q2_49812; (t100348 / (num(get(S37_49808, NM(2607), SITE(65407))) / 5.0)); })), 5.0) == 0.0); bool red_49817 = ({ double t100349 = q2_49812; (t100349 >= (num(get(S37_49808, NM(24), SITE(65408))) - 1.0)); });
(void)({ const double t100350 = (0.25 + (0.75 * c2_49815)); set(x_49811, NM(30), Value(t100350), SITE(65409)); t100350; });
(void)({ const Value t100351 = p_49807; ({ const Value t100352[] = {Value((-83.0)), Value((num(y_49814) - (1.4 * c2_49815))), Value((b_49816 ? 22.0 : 11.0)), Value((2.8 * c2_49815)), (red_49817 ? TX(5605) : TX(6366))}; invoke(t100351, NM(250), SITE(65410), t100352, uint32_t(5)); }); });
if ((b_49816 && (((c2_49815 * 34.0) * num(get(p_49807, NM(87), SITE(65411)))) > 9.0))) {
{
(void)({ const Value t100353 = x_49811; invoke(t100353, NM(35), SITE(65412), nullptr, uint32_t(0)); });
(void)({ const Value t100354 = x_49811; ({ const Value t100355[] = {Value((-16.0)), y_49814}; invoke(t100354, NM(207), SITE(65413), t100355, uint32_t(2)); }); });
(void)({ const Value t100356 = x_49811; ({ const Value t100357[] = {Value(1.0), Value(c2_49815)}; invoke(t100356, NM(182), SITE(65414), t100357, uint32_t(2)); }); });
(void)({ const Value t100358 = p_49807; ({ const Value t100359[] = {Value(({ double t100360 = q2_49812; (t100360 / num(get(S37_49808, NM(2587), SITE(65415)))); })), Value(0.0), Value(0.0), Value(34.0), (red_49817 ? TX(6367) : TX(6366)), ({ Obj* t100361 = object(2); copyInto(t100361, G.SANS_158); t100361->put(NM(2435), Value(46.0)); Value{t100361}; })}; invoke(t100358, NM(2584), SITE(65416), t100359, uint32_t(6)); }); });
(void)({ const Value t100362 = x_49811; invoke(t100362, NM(40), SITE(65417), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t100363 = 1.0; set(x_49811, NM(30), Value(t100363), SITE(65418)); t100363; });
(void)({ const Value t100364 = x_49811; invoke(t100364, NM(40), SITE(65419), nullptr, uint32_t(0)); });
(void)({ const Value t100365 = p_49807; ({ const Value t100366[] = {TX(5493), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t100365, NM(49), SITE(65420), t100366, uint32_t(6)); }); });
(void)({ const Value t100367 = p_49807; ({ const Value t100368[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5493)}; invoke(t100367, NM(312), SITE(65421), t100368, uint32_t(3)); }); });
(void)({ const Value t100369 = p_49807; ({ const Value t100370[] = {get(v_49810, NM(38), SITE(65422)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t100371 = v_49810; ({ const Value t100372[] = {TX(6366), TX(6365)}; invoke(t100371, NM(274), SITE(65423), t100372, uint32_t(2)); }); }), ({ Obj* t100373 = object(2); copyInto(t100373, G.SANS_158); t100373->put(NM(2435), Value(40.0)); Value{t100373}; })}; invoke(t100369, NM(2584), SITE(65424), t100370, uint32_t(6)); }); });
(void)({ const Value t100374 = p_49807; ({ const Value t100375[] = {get(v_49810, NM(1048), SITE(65425)), Value(73.0), Value((-2.0)), Value(20.0), TX(6366), ({ Obj* t100376 = object(2); copyInto(t100376, G.SANS_158); t100376->put(NM(2435), Value(52.0)); Value{t100376}; })}; invoke(t100374, NM(2584), SITE(65426), t100375, uint32_t(6)); }); });
(void)({ const Value t100377 = p_49807; ({ const Value t100378[] = {get(v_49810, NM(2592), SITE(65427)), Value(73.0), Value(18.0), Value(8.6), TX(5876), made(SHAPE(1169), {Value(50.0)})}; invoke(t100377, NM(39), SITE(65428), t100378, uint32_t(6)); }); });
return undefined;
}
// on 7697
Value w7232(const Call& c) { Globals& G = *now_; (void)c;     Value p_50411 = c[0]; Value v_50412 = c[1]; Value t_50413 = c[2]; Value c2_50414 = c[3]; Value D10_50415 = c[4]; 

(void)f7233(v_50412, p_50411);
if (truthy(get(D10_50415, NM(133), SITE(66706)))) {
return undefined;
}
double q2_50418 = ({ Value t101705 = get(v_50412, NM(0), SITE(66707)); (num(t101705) / num(get(v_50412, NM(256), SITE(66708)))); }); double R5_50419 = 9.2;
(void)({ const Value t101706 = p_50411; ({ const Value t101707[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(6485)}; invoke(t101706, NM(48), SITE(66709), t101707, uint32_t(5)); }); });
(void)({ const Value t101708[] = {p_50411, Value(0.0), Value(0.0), Value((R5_50419 - 0.9)), Value(R5_50419), f7235(({ Value t101709 = get(v_50412, NM(24), SITE(66710)); (num(t101709) / num(get(v_50412, NM(256), SITE(66711)))); })), f7235(1.0), TX(5629)}; call(G.wedge_209, undefined, t101708, uint32_t(8)); });
{ double i_50429 = 0.0;
for (; ({ double t101711 = i_50429; (t101711 <= (num(get(v_50412, NM(256), SITE(66712))) / 500.0)); }); (i_50429 = (i_50429 + 1.0))) {
{
Value g2_50430 = f7235(({ double t101712 = (i_50429 * 500.0); (t101712 / num(get(v_50412, NM(256), SITE(66713)))); })); double C7_50431 = std::cos(num(g2_50430)); double s3_50432 = std::sin(num(g2_50430)); bool b_50433 = (Jmod(i_50429, 2.0) == 0.0);
(void)({ const Value t101713 = p_50411; ({ const Value t101714[] = {(({ double t101715 = (i_50429 * 500.0); less(Value(t101715), get(v_50412, NM(24), SITE(66714)), 3); }) ? TX(6466) : TX(5957)), Value((b_50433 ? 0.32 : 0.18)), Value((C7_50431 * R5_50419)), Value((s3_50432 * R5_50419)), Value((C7_50431 * (R5_50419 - (b_50433 ? 1.3 : 0.9)))), Value((s3_50432 * (R5_50419 - (b_50433 ? 1.3 : 0.9))))}; invoke(t101713, NM(49), SITE(66715), t101714, uint32_t(6)); }); });
if (b_50433) {
(void)({ const Value t101716 = p_50411; ({ const Value t101717[] = {Value((i_50429 / 2.0)), Value((C7_50431 * 6.8)), Value((s3_50432 * 6.8)), Value(1.35), (({ double t101718 = (i_50429 * 500.0); less(Value(t101718), get(v_50412, NM(24), SITE(66716)), 3); }) ? TX(6466) : TX(5957)), G.LEAN_195}; invoke(t101716, NM(2510), SITE(66717), t101717, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101719 = p_50411; ({ const Value t101720[] = {get(v_50412, NM(38), SITE(66718)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t101721 = get(v_50412, NM(0), SITE(66719)); less(t101721, get(v_50412, NM(24), SITE(66720)), 1); }) ? TX(5954) : TX(400)), G.LEAN_195}; invoke(t101719, NM(2510), SITE(66721), t101720, uint32_t(6)); }); });
(void)({ const Value t101722 = p_50411; ({ const Value t101723[] = {get(v_50412, NM(1048), SITE(66722)), Value(0.0), Value(3.2), Value(2.2), TX(400), G.LEAN_195}; invoke(t101722, NM(2510), SITE(66723), t101723, uint32_t(6)); }); });
(void)({ const Value t101724 = p_50411; ({ const Value t101725[] = {get(G.U_21, NM(153), SITE(66724)), Value(0.0), Value(5.7), Value(1.0), TX(1768)}; invoke(t101724, NM(2628), SITE(66725), t101725, uint32_t(5)); }); });
Value g_50420 = f7235(q2_50418); double C6_50421 = std::cos(num(g_50420)); double s2_50422 = std::sin(num(g_50420));
(void)({ const Value t101726 = p_50411; ({ const Value t101727[] = {TX(5403), Value(0.5), Value((C6_50421 * 4.6)), Value((s2_50422 * 4.6)), Value((C6_50421 * 8.9)), Value((s2_50422 * 8.9))}; invoke(t101726, NM(49), SITE(66726), t101727, uint32_t(6)); }); });
return undefined;
}
// shell 8453
Value w7324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t102786; t102786 = ({ const Value t102788 = ({ const Value t102787 = get(global(NM(697), SITE(67771)), NM(2650), SITE(67772)); if (t102787.none()) goto L102785; get(t102787, NM(2651), SITE(67773)); }); if (t102788.none()) goto L102785; get(t102788, NM(1995), SITE(67774)); }); L102785: t102786; });
}
// function 8690
Value w7366(const Call& c) { (void)c;     Value a2_50948 = c[0]; Value b_50949 = c[1]; 
return Value((num(a2_50948) - num(b_50949)));
}
// function 8791
Value w7378(const Call& c) { (void)c;     Value a2_50992 = c[0]; const Value t103281 = listOf(c[1]); Value g_50993 = element(t103281, 2.0); 
return add(a2_50992, g_50993);
}
// dots 9711
Value w7464(const Call& c) { (void)c;     Value n3_51542 = c[0]; Value by3_51543 = c[1]; 
Value s2_51544 = Value(toStr(Value(Jround(num(n3_51542)))));
return (less(lengthOf(s2_51544, SITE(68986)), Value(3.0), 1) ? ({ Value t104286 = add(({ const Value t104282 = s2_51544; ({ const Value t104283[] = {Value(0.0), Value((num(lengthOf(s2_51544, SITE(68982))) - 3.0))}; invoke(t104282, NM(237), SITE(68983), t104283, uint32_t(2)); }); }), by3_51543); add(t104286, ({ const Value t104284 = s2_51544; ({ const Value t104285[] = {Value((num(lengthOf(s2_51544, SITE(68984))) - 3.0))}; invoke(t104284, NM(237), SITE(68985), t104285, uint32_t(1)); }); })); }) : s2_51544);
}
// doyOf 11433
Value w7551(const Call& c) { (void)c;     Value K_51822 = c[0]; 
return Value(Jmod(num(({ Value t104655 = get(get(K_51822, NM(157), SITE(69239)), NM(382), SITE(69240)); add(t104655, Value((num(get(get(K_51822, NM(159), SITE(69241)), NM(160), SITE(69242))) / 24.0))); })), 365.0));
}
// river 12691
Value w7637(const Call& c) { (void)c;     Value K_52272 = c[0]; 
return ({ const Value t105719 = get(({ Value t105717 = get(K_52272, NM(405), SITE(70023)); element(t105717, get(K_52272, NM(406), SITE(70024))); }), NM(453), SITE(70025)); truthy(t105719) ? t105719 : get(({ Value t105718 = get(K_52272, NM(405), SITE(70026)); element(t105718, get(K_52272, NM(408), SITE(70027))); }), NM(453), SITE(70028)); });
}
// mat5 13398
Value f7707(Value q2_52647, Value a2_52648, Value base10_52644, Value made4_52645, Value mixc17_52642, Value K_52637, Value T5_52638, Value L3_52640, Value css12_52641, Value v_52643, Value c2_52639) { Globals& G = *now_; 
if (!truthy(get(q2_52647, NM(1041), SITE(70539)))) {
return ({ const Value t106594[] = {q2_52647, a2_52648}; call(base10_52644, undefined, t106594, uint32_t(2)); });
}
Value key7_52649 = ({ const Value t106595 = q2_52647; invoke(t106595, NM(17), SITE(70540), nullptr, uint32_t(0)); });
Box* g_52650 = box(({ const Value t106596 = made4_52645; ({ const Value t106597[] = {key7_52649}; invoke(t106596, NM(203), SITE(70541), t106597, uint32_t(1)); }); }));
if (!truthy(g_52650->v)) {
{
double k_52651 = ({ Value t106598 = element(q2_52647, 0.0); (num(t106598) / num(element(G.STONE_596, 0.0))); }); Value b_52652 = ({ const Value t106599[] = {({ const Value t106600 = K_52637; ({ const Value t106601[] = {get(T5_52638, NM(146), SITE(70542)), ({ const Value t106602 = L3_52640; ({ const Value t106603[] = {q2_52647}; invoke(t106602, NM(302), SITE(70543), t106603, uint32_t(1)); }); })}; invoke(t106600, NM(318), SITE(70544), t106601, uint32_t(2)); }); }), get(L3_52640, NM(79), SITE(70545)), Value((0.5 * (1.0 - num(get(L3_52640, NM(298), SITE(70546))))))}; call(mixc17_52642, undefined, t106599, uint32_t(3)); });
(void)(g_52650->v = ({ const Value t106604 = c2_52639; ({ const Value t106605[] = {Value(0.0), get(T5_52638, NM(8), SITE(70547)), Value(0.0), Value(({ Value t106606 = get(T5_52638, NM(8), SITE(70548)); (num(t106606) - (160.0 * num(get(T5_52638, NM(270), SITE(70549))))); }))}; invoke(t106604, NM(300), SITE(70550), t106605, uint32_t(4)); }); }));
(void)f7708(0.0, 0.86, listed({Value(236.0), Value(196.0), Value(128.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)f7708(0.16, 0.66, listed({Value(224.0), Value(190.0), Value(130.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)f7708(0.3, 0.5, listed({Value(206.0), Value(184.0), Value(138.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)f7708(0.42, 0.62, listed({Value(204.0), Value(192.0), Value(152.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)f7708(0.62, 0.56, listed({Value(196.0), Value(188.0), Value(152.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)f7708(1.0, 0.34, listed({Value(170.0), Value(168.0), Value(142.0)}), g_52650, css12_52641, mixc17_52642, b_52652, k_52651, v_52643);
(void)({ const Value t106607 = made4_52645; ({ const Value t106608[] = {key7_52649, g_52650->v}; invoke(t106607, NM(206), SITE(70551), t106608, uint32_t(2)); }); });
}
}
return g_52650->v;
}
Value w7707(const Call& c) { (void)c; const Value base10_52644 = c.fn->held_()[0]; const Value made4_52645 = c.fn->held_()[1]; const Value mixc17_52642 = c.fn->held_()[2]; const Value K_52637 = c.fn->held_()[3]; const Value T5_52638 = c.fn->held_()[4]; const Value L3_52640 = c.fn->held_()[5]; const Value css12_52641 = c.fn->held_()[6]; const Value v_52643 = c.fn->held_()[7]; const Value c2_52639 = c.fn->held_()[8]; return Value(f7707(c[0], c[1], base10_52644, made4_52645, mixc17_52642, K_52637, T5_52638, L3_52640, css12_52641, v_52643, c2_52639)); }
// function 14397
Value w7843(const Call& c) { (void)c;     Value __53262 = c[0]; Value e_53263 = c[1]; 
return listed({listed({Value(({ double t108229 = ((-8.6) + (num(e_53263) * 0.76)); (t108229 + (0.14 * Jmod(num(e_53263), 3.0))); })), Value((truthy(double(i32(num(e_53263)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t108230 = ((-8.55) + (num(e_53263) * 0.76)); (t108230 + (0.1 * Jmod(num(e_53263), 4.0))); })), Value((truthy(double(i32(num(e_53263)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// function 15907
Value w7959(const Call& c) { (void)c;   const Value K_53955 = c.fn->held_()[0]; const Value q2_53956 = c.fn->held_()[1]; const Value P16_53958 = c.fn->held_()[2]; const Value T5_53957 = c.fn->held_()[3];  Value k_53959 = c[0]; Value j_53960 = c[1]; 
return ({ const Value t110200 = K_53955; ({ const Value t110201[] = {made(SHAPE(462), {k_53959, Value((num(({ Value t110202 = get(q2_53956, NM(78), SITE(73001)); add(t110202, Value((num(j_53960) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P16_53958, Jmod(num(add(j_53960, Value(double(i32(num(get(q2_53956, NM(148), SITE(73002)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_53956, NM(146), SITE(73003)), get(T5_53957, NM(1476), SITE(73004))}; invoke(t110200, NM(1515), SITE(73005), t110201, uint32_t(3)); }); });
}
// settlement 16709
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value K_54280 = c[0]; Value i_54281 = c[1]; Value T5_54282 = c[2]; 
double n3_54283 = (4.0 + double(i32((num(({ const Value t111225 = T5_54282; ({ const Value t111226[] = {Value(1.0)}; invoke(t111225, NM(165), SITE(73754), t111226, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_54284 = double(i32((num(({ const Value t111227 = T5_54282; ({ const Value t111228[] = {Value(2.0)}; invoke(t111227, NM(165), SITE(73755), t111228, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_54285 = 0.0;
for (; (e_54285 < n3_54283); (e_54285 = (e_54285 + 1.0))) {
{
Value P16_54286 = f140(K_54280, T5_54282, made(SHAPE(1327), {Value(((e_54285 - (n3_54283 / 2.0)) * 16.5)), Value(1.0)})); Value s2_54287 = ({ Value t111230 = get(i_54281, NM(144), SITE(73756)); add(t111230, Value((e_54285 * 7.0))); }); Value wall5_54288 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_54284);
(void)({ const Value t111231 = P16_54286; ({ const Value t111232[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_54288, G.TILE_483, Value(1.6)}; invoke(t111231, NM(105), SITE(73757), t111232, uint32_t(8)); }); });
(void)({ const Value t111233 = P16_54286; ({ const Value t111234[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_54284) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_54288)}; invoke(t111233, NM(280), SITE(73758), t111234, uint32_t(2)); }); });
(void)({ const Value t111235 = P16_54286; ({ const Value t111236[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_54287, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t111235, NM(289), SITE(73759), t111236, uint32_t(10)); }); });
(void)({ const Value t111237 = P16_54286; ({ const Value t111238[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_54287, Value(1.0))}; invoke(t111237, NM(289), SITE(73760), t111238, uint32_t(9)); }); });
(void)({ const Value t111239 = P16_54286; ({ const Value t111240[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t111239, NM(84), SITE(73761), t111240, uint32_t(5)); }); });
(void)({ const Value t111241 = P16_54286; ({ const Value t111242[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t111241, NM(84), SITE(73762), t111242, uint32_t(5)); }); });
if ((less(({ const Value t111243[] = {s2_54287, Value(3.0)}; call(G.hash_260, undefined, t111243, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_54280, NM(278), SITE(73763))))) {
(void)({ const Value t111244 = P16_54286; ({ const Value t111245[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t111246[] = {get(get(K_54280, NM(158), SITE(73764)), NM(142), SITE(73765)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t111246, uint32_t(3)); })))), Value(5.0)}; invoke(t111244, NM(295), SITE(73766), t111245, uint32_t(7)); }); });
}
if (less(get(T5_54282, NM(270), SITE(73767)), Value(1.6), 1)) {
(void)({ const Value t111247 = P16_54286; ({ const Value t111248[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t111247, NM(280), SITE(73768), t111248, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// altfarm 16927
Value w8010(const Call& c) { (void)c;     Value K_54405 = c[0]; Value i_54406 = c[1]; Value T5_54407 = c[2]; 
Value P16_54408 = f140(K_54405, T5_54407, made(SHAPE(1329), {Value(0.2), Value((less(({ const Value t111590 = T5_54407; ({ const Value t111591[] = {Value(5.0)}; invoke(t111590, NM(165), SITE(73962), t111591, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_54409 = 12.4; double H6_54410 = 3.1; double H22_54411 = 6.2; Value reed3_54412 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_54413 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t111592 = P16_54408; ({ const Value t111593[] = {Value((w_54409 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_54410 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_54412, Value(4.0)}; invoke(t111592, NM(105), SITE(73963), t111593, uint32_t(8)); }); });
(void)({ const Value t111594 = P16_54408; ({ const Value t111595[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_54406, NM(144), SITE(73964)), made(SHAPE(31), {white2_54413})}; invoke(t111594, NM(289), SITE(73965), t111595, uint32_t(10)); }); });
(void)({ const Value t111596 = P16_54408; ({ const Value t111597[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_54411)}), listed({Value((w_54409 / 2.0)), Value(13.4)}), listed({Value(w_54409), Value(H22_54411)}), listed({Value(w_54409), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t111596, NM(280), SITE(73966), t111597, uint32_t(2)); }); });
Value l_54414 = Value(array());
{ double e_54415 = 0.0;
for (; (e_54415 <= 8.0); (e_54415 = (e_54415 + 1.0))) {
{
double a2_54416 = ((e_54415 * w_54409) / 8.0); double top3_54417 = (H22_54411 + ((1.0 - (std::fabs((a2_54416 - (w_54409 / 2.0))) / (w_54409 / 2.0))) * 7.2));
(void)({ const Value t111599 = l_54414; ({ const Value t111600[] = {listed({listed({Value(a2_54416), Value(0.0)}), listed({Value(a2_54416), Value(top3_54417)})})}; invoke(t111599, NM(2), SITE(73967), t111600, uint32_t(1)); }); });
}
} }
for (Walk t111601(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_54410), Value(4.2), Value(5.2), Value(H22_54411), Value(7.8), Value(9.4), Value(11.0)})); t111601.next();) { Value b_54418 = t111601.now();
{
double q2_54419 = (less(b_54418, Value(H22_54411), 1) ? ((((num(b_54418) - H22_54411) / 7.2) * w_54409) / 2.0) : 0.0);
(void)({ const Value t111602 = l_54414; ({ const Value t111603[] = {listed({listed({Value(q2_54419), b_54418}), listed({Value((w_54409 - q2_54419)), b_54418})})}; invoke(t111602, NM(2), SITE(73968), t111603, uint32_t(1)); }); });
}
}
(void)({ const Value t111604 = P16_54408; ({ const Value t111605[] = {l_54414, white2_54413, Value(Jmax(0.8, (0.2 * num(get(T5_54407, NM(270), SITE(73969))))))}; invoke(t111604, NM(281), SITE(73970), t111605, uint32_t(3)); }); });
(void)({ const Value t111606 = P16_54408; ({ const Value t111607[] = {listed({listed({Value((-0.7)), Value((H22_54411 - 0.8))}), listed({Value((w_54409 / 2.0)), Value(13.4)}), listed({Value((w_54409 + 0.7)), Value((H22_54411 - 0.8))}), listed({Value((w_54409 + 0.8)), Value((H22_54411 - 0.2))}), listed({Value((w_54409 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_54411 - 0.2))})}), ({ const Value t111608 = P16_54408; ({ const Value t111609[] = {reed3_54412}; invoke(t111608, NM(284), SITE(73971), t111609, uint32_t(1)); }); })}; invoke(t111606, NM(280), SITE(73972), t111607, uint32_t(2)); }); });
(void)({ const Value t111610 = P16_54408; ({ const Value t111611[] = {listed({listed({listed({Value((w_54409 / 2.0)), Value(14.2)}), listed({Value(((w_54409 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_54409 / 2.0)), Value(14.2)}), listed({Value(((w_54409 / 2.0) + 1.1)), Value(15.4)})})}), white2_54413, Value(Jmax(1.0, (0.2 * num(get(T5_54407, NM(270), SITE(73973))))))}; invoke(t111610, NM(281), SITE(73974), t111611, uint32_t(3)); }); });
(void)({ const Value t111612 = P16_54408; ({ const Value t111613[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_54406, NM(144), SITE(73975)), Value(1.0)), made(SHAPE(31), {white2_54413})}; invoke(t111612, NM(289), SITE(73976), t111613, uint32_t(10)); }); });
(void)({ const Value t111614 = P16_54408; ({ const Value t111615[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_54406, NM(144), SITE(73977)), Value(2.0)), made(SHAPE(31), {white2_54413})}; invoke(t111614, NM(289), SITE(73978), t111615, uint32_t(10)); }); });
(void)({ const Value t111616 = P16_54408; ({ const Value t111617[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t111616, NM(84), SITE(73979), t111617, uint32_t(5)); }); });
(void)({ const Value t111618 = P16_54408; ({ const Value t111619[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_54413}; invoke(t111618, NM(84), SITE(73980), t111619, uint32_t(5)); }); });
(void)({ const Value t111620 = P16_54408; ({ const Value t111621[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_54413}; invoke(t111620, NM(84), SITE(73981), t111621, uint32_t(5)); }); });
(void)({ const Value t111622 = P16_54408; ({ const Value t111623[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_54413}; invoke(t111622, NM(280), SITE(73982), t111623, uint32_t(2)); }); });
if (less(get(T5_54407, NM(270), SITE(73983)), Value(1.2), 1)) {
(void)({ const Value t111624 = P16_54408; ({ const Value t111625[] = {({ const Value t111626 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t111627[] = {Value(function(w8011, "", 1, {}, 2))}; invoke(t111626, NM(16), SITE(73984), t111627, uint32_t(1)); }); }), white2_54413, Value(1.0)}; invoke(t111624, NM(281), SITE(73985), t111625, uint32_t(3)); }); });
}
(void)({ const Value t111628 = P16_54408; ({ const Value t111629[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(109), Value(Jmod(num(get(i_54406, NM(144), SITE(73986))), 5.0))}; invoke(t111628, NM(296), SITE(73987), t111629, uint32_t(5)); }); });
(void)({ const Value t111630 = P16_54408; ({ const Value t111631[] = {Value(37.0), Value(0.0), Value(12.0), TX(109), Value(Jmod(num(get(i_54406, NM(144), SITE(73988))), 7.0))}; invoke(t111630, NM(296), SITE(73989), t111631, uint32_t(5)); }); });
return undefined;
}
// logistics 17560
Value w8050(const Call& c) { Globals& G = *now_; (void)c;     Value K_54762 = c[0]; Value i_54763 = c[1]; Value T5_54764 = c[2]; 
Value P16_54765 = f140(K_54762, T5_54764, made(SHAPE(1297), {Value(1.0)})); double W9_54766 = 96.0; Value q2_54767 = ({ Value t112743 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t112743, double(i32((num(({ const Value t112741 = T5_54764; ({ const Value t112742[] = {Value(1.0)}; invoke(t112741, NM(165), SITE(74654), t112742, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112744 = P16_54765; ({ const Value t112745[] = {Value((-W9_54766)), Value((-0.4)), Value((W9_54766 * 2.0)), Value(12.6), q2_54767}; invoke(t112744, NM(84), SITE(74655), t112745, uint32_t(5)); }); });
(void)({ const Value t112746 = P16_54765; ({ const Value t112747[] = {Value((-W9_54766)), Value(10.4), Value((W9_54766 * 2.0)), Value(1.8), ({ Value t112750 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t112750, double(i32((num(({ const Value t112748 = T5_54764; ({ const Value t112749[] = {Value(2.0)}; invoke(t112748, NM(165), SITE(74656), t112749, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t112746, NM(84), SITE(74657), t112747, uint32_t(6)); }); });
(void)({ const Value t112751 = P16_54765; ({ const Value t112752[] = {({ const Value t112753 = global(NM(181), SITE(74658)); ({ const Value t112754[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w8051, "", 2, {Value(W9_54766)}, 2))}; invoke(t112753, NM(139), SITE(74659), t112754, uint32_t(2)); }); }), ({ const Value t112755 = K_54762; ({ const Value t112756[] = {G.BLACK2_480, Value(0.12)}; invoke(t112755, NM(268), SITE(74660), t112756, uint32_t(2)); }); }), Value(0.6)}; invoke(t112751, NM(281), SITE(74661), t112752, uint32_t(3)); }); });
(void)({ const Value t112757 = P16_54765; ({ const Value t112758[] = {Value((W9_54766 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t112757, NM(84), SITE(74662), t112758, uint32_t(5)); }); });
(void)({ const Value t112759 = P16_54765; ({ const Value t112760[] = {Value((W9_54766 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_54763, NM(144), SITE(74663))}; invoke(t112759, NM(289), SITE(74664), t112760, uint32_t(9)); }); });
{ double e_54771 = 0.0;
for (; (e_54771 < 17.0); (e_54771 = (e_54771 + 1.0))) {
{
double a2_54772 = (((-W9_54766) + 5.0) + (e_54771 * 9.6)); Value open11_54773 = ({ const Value t112762 = T5_54764; ({ const Value t112763[] = {Value(3.0), Value(e_54771)}; invoke(t112762, NM(165), SITE(74665), t112763, uint32_t(2)); }); });
(void)({ const Value t112764 = P16_54765; ({ const Value t112765[] = {Value(a2_54772), Value(0.9), Value(3.4), Value(3.4), (less(open11_54773, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t112764, NM(84), SITE(74666), t112765, uint32_t(5)); }); });
if (less(({ const Value t112766 = T5_54764; ({ const Value t112767[] = {Value(4.0), Value(e_54771)}; invoke(t112766, NM(165), SITE(74667), t112767, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t112768 = P16_54765; ({ const Value t112769[] = {Value((a2_54772 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t112772 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t112772, double(i32((num(({ const Value t112770 = T5_54764; ({ const Value t112771[] = {Value(5.0), Value(e_54771)}; invoke(t112770, NM(165), SITE(74668), t112771, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t112768, NM(84), SITE(74669), t112769, uint32_t(5)); }); });
(void)({ const Value t112773 = P16_54765; ({ const Value t112774[] = {listed({listed({listed({Value((a2_54772 + 0.4)), Value(0.1)}), listed({Value((a2_54772 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_54772 + 3.0)), Value(0.1)}), listed({Value((a2_54772 + 3.0)), Value(1.0)})})}), get(P16_54765, NM(274), SITE(74670)), Value(1.0)}; invoke(t112773, NM(281), SITE(74671), t112774, uint32_t(3)); }); });
}
}
(void)({ const Value t112775 = P16_54765; ({ const Value t112776[] = {Value((a2_54772 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t112775, NM(292), SITE(74672), t112776, uint32_t(5)); }); });
}
} }
Value x_54768 = ({ const Value t112777[] = {K_54762, Value(70.0), Value(3.0), Value((num(({ const Value t112778 = T5_54764; ({ const Value t112779[] = {Value(6.0)}; invoke(t112778, NM(165), SITE(74673), t112779, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t112777, uint32_t(4)); });
(void)({ const Value t112780 = P16_54765; ({ const Value t112781[] = {Value((num(get(x_54768, NM(7), SITE(74674))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t112780, NM(84), SITE(74675), t112781, uint32_t(5)); }); });
(void)({ const Value t112782 = P16_54765; ({ const Value t112783[] = {(less(get(x_54768, NM(152), SITE(74678)), Value(0.0), 1) ? add(get(x_54768, NM(7), SITE(74676)), Value(6.3)) : Value((num(get(x_54768, NM(7), SITE(74677))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t112782, NM(84), SITE(74679), t112783, uint32_t(5)); }); });
return undefined;
}
// function 21322
Value w8307(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56057 = c.fn->held_()[0]; const Value l_56059 = c.fn->held_()[1];  Value q2_56060 = c[0]; 
return Value((!equal(q2_56060, o_56057) && equal(({ const Value t115787[] = {q2_56060}; call(G.carried_874, undefined, t115787, uint32_t(1)); }), l_56059)));
}
// hills 22932
Value w8361(const Call& c) { (void)c;     Value x_56251 = c[0]; Value w_56252 = c[1]; Value h4_56253 = c[2]; Value y_56254 = c[3]; Value a2_56255 = c[4]; Value col_56256 = c[5]; Value r_56257 = c[6]; 
(void)({ const Value t116113 = col_56256; set(x_56251, NM(27), t116113, SITE(76620)); t116113; });
(void)({ const Value t116114 = x_56251; invoke(t116114, NM(186), SITE(76621), nullptr, uint32_t(0)); });
(void)({ const Value t116115 = x_56251; ({ const Value t116116[] = {Value(0.0), h4_56253}; invoke(t116115, NM(193), SITE(76622), t116116, uint32_t(2)); }); });
{ double i_56258 = 0.0;
for (; (i_56258 <= 24.0); (i_56258 = (i_56258 + 1.0))) {
(void)({ const Value t116118 = x_56251; ({ const Value t116119[] = {Value(((num(w_56252) * i_56258) / 24.0)), Value(({ double t116121 = (num(h4_56253) * num(y_56254)); (t116121 + ({ double t116120 = (num(a2_56255) * num(h4_56253)); (t116120 * (num(call(r_56257, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t116118, NM(192), SITE(76623), t116119, uint32_t(2)); }); });
} }
(void)({ const Value t116122 = x_56251; ({ const Value t116123[] = {w_56252, h4_56253}; invoke(t116122, NM(192), SITE(76624), t116123, uint32_t(2)); }); });
(void)({ const Value t116124 = x_56251; invoke(t116124, NM(188), SITE(76625), nullptr, uint32_t(0)); });
return undefined;
}
// draw 22971
Value w8364(const Call& c) { (void)c;     Value x_56284 = c[0]; Value w_56285 = c[1]; Value h4_56286 = c[2]; Value r_56287 = c[3]; 
double W9_56288 = 160.0; double H6_56289 = Jround(((160.0 * num(h4_56286)) / num(w_56285))); Value o_56290 = ({ const Value t116162 = x_56284; ({ const Value t116163[] = {Value(W9_56288), Value(H6_56289)}; invoke(t116162, NM(794), SITE(76645), t116163, uint32_t(2)); }); }); Value q2_56291 = ({ const Value t116164 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t116165[] = {Value(function(w8365, "", 0, {r_56287}, 2))}; invoke(t116164, NM(16), SITE(76646), t116165, uint32_t(1)); }); });
{ double j_56293 = 0.0;
for (; (j_56293 < H6_56289); (j_56293 = (j_56293 + 1.0))) {
{ double i_56294 = 0.0;
for (; (i_56294 < W9_56288); (i_56294 = (i_56294 + 1.0))) {
{
double u_56295 = (i_56294 / 26.0); double v_56296 = (j_56293 / 26.0);
for (Walk t116168(q2_56291); t116168.next();) { const Value t116169 = listOf(t116168.now()); Value a2_56300 = element(t116169, 0.0); Value b_56301 = element(t116169, 1.0); Value c3_56302 = element(t116169, 2.0); Value d_56303 = element(t116169, 3.0);
{
double U2_56304 = ({ double t116170 = u_56295; (t116170 + (0.8 * std::sin(num(add(Value(((v_56296 * num(c3_56302)) * 1.4)), a2_56300))))); });
(void)(v_56296 = ({ double t116171 = v_56296; (t116171 + (0.8 * std::sin(num(add(Value(((u_56295 * num(d_56303)) * 1.4)), b_56301))))); }));
(void)(u_56295 = U2_56304);
}
}
double t_56297 = ({ double t116172 = (u_56295 * 0.55); (t116172 + (v_56296 * 0.4)); }); double k_56298 = (({ double t116173 = (j_56293 * W9_56288); (t116173 + i_56294); }) * 4.0); double dark5_56299 = (0.62 + (0.2 * std::sin(v_56296)));
(void)({ const double t116174 = ((255.0 * dark5_56299) * (0.36 + (0.34 * std::cos((6.283 * t_56297))))); put(get(o_56290, NM(591), SITE(76647)), Value(k_56298), Value(t116174)); t116174; });
(void)({ const double t116175 = ((255.0 * dark5_56299) * (0.36 + (0.34 * std::cos((6.283 * (t_56297 + 0.33)))))); put(get(o_56290, NM(591), SITE(76648)), Value((k_56298 + 1.0)), Value(t116175)); t116175; });
(void)({ const double t116176 = ((255.0 * dark5_56299) * (0.45 + (0.36 * std::cos((6.283 * (t_56297 + 0.62)))))); put(get(o_56290, NM(591), SITE(76649)), Value((k_56298 + 2.0)), Value(t116176)); t116176; });
(void)({ const double t116177 = 255.0; put(get(o_56290, NM(591), SITE(76650)), Value((k_56298 + 3.0)), Value(t116177)); t116177; });
}
} }
} }
Value c2_56292 = ({ const Value t116178 = global(NM(5), SITE(76651)); ({ const Value t116179[] = {TX(19)}; invoke(t116178, NM(41), SITE(76652), t116179, uint32_t(1)); }); });
(void)({ const double t116180 = W9_56288; set(c2_56292, NM(29), Value(t116180), SITE(76653)); t116180; });
(void)({ const double t116181 = H6_56289; set(c2_56292, NM(42), Value(t116181), SITE(76654)); t116181; });
(void)({ const Value t116184 = ({ const Value t116182 = c2_56292; ({ const Value t116183[] = {TX(20)}; invoke(t116182, NM(43), SITE(76655), t116183, uint32_t(1)); }); }); ({ const Value t116185[] = {o_56290, Value(0.0), Value(0.0)}; invoke(t116184, NM(597), SITE(76656), t116185, uint32_t(3)); }); });
(void)({ const Value t116186 = TX(452); set(x_56284, NM(693), t116186, SITE(76657)); t116186; });
(void)({ const Value t116187 = x_56284; ({ const Value t116188[] = {c2_56292, Value(0.0), Value(0.0), w_56285, h4_56286}; invoke(t116187, NM(47), SITE(76658), t116188, uint32_t(5)); }); });
return undefined;
}
// classOf 28799
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value o_56770 = c[0]; 
return ({ const Value t117144 = ({ Value t117143 = G.CLASS_1073; element(t117143, get(o_56770, NM(87), SITE(77147))); }); truthy(t117144) ? t117144 : (less(get(o_56770, NM(59), SITE(77149)), Value(9.0), 1) ? TX(1632) : (less(get(o_56770, NM(59), SITE(77148)), Value(2.6), 0) ? TX(1572) : TX(2613))); });
}
// soon2 28993
Value w8535(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_56854 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_56859 = c[0]; Value f3_56860 = c[1]; 
return ({ const Value t117441 = get(self, NM(2027), SITE(77475)); ({ const Value t117442[] = {made(SHAPE(1390), {o_56859, Value(({ double t117444 = (0.45 + (1.3 * num(({ const Value t117443 = self; invoke(t117443, NM(1308), SITE(77476), nullptr, uint32_t(0)); })))); (t117444 + (num(n3_56854->v) * 0.5)); })), f3_56860})}; invoke(t117441, NM(2), SITE(77477), t117442, uint32_t(1)); }); });
}
// function 29002
Value w8536(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_56865 = c[0]; 
return ({ const Value t117445 = self; ({ const Value t117446[] = {q2_56865, Value(G.TAP_1078), TX(6906)}; invoke(t117445, NM(2755), SITE(77478), t117446, uint32_t(3)); }); });
}
// function 29700
Value w8592(const Call& c) { (void)c;   const Value T5_57068 = c.fn->held_()[0];  Value a2_57089 = c[0]; Value b2_57090 = c[1]; 
return Value(({ double t118085 = std::fabs(({ Value t118083 = get(b2_57090, NM(78), SITE(78140)); (num(t118083) - num(get(T5_57068, NM(78), SITE(78141)))); })); (t118085 - std::fabs(({ Value t118084 = get(a2_57089, NM(78), SITE(78142)); (num(t118084) - num(get(T5_57068, NM(78), SITE(78143)))); }))); }));
}
// ahead 29868
Value w8609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57167 = c[0]; Value s2_57168 = c[1]; Value v_57169 = c[2]; Value st4_57170 = c[3]; Value open11_57171 = c[4]; Value time_57172 = c[5]; 
Value T5_57173 = get(self, NM(566), SITE(78383)); Value l_57174 = get(T5_57173, NM(210), SITE(78384));
Value hit3_57175 = null; double gap3_57176 = 0.0; double half6_57177 = 0.0;
for (Walk t118289(l_57174); t118289.next();) { Value o_57181 = t118289.now();
if ((((less(get(o_57181, NM(152), SITE(78385)), Value(0.0), 1) && !truthy(get(o_57181, NM(557), SITE(78386)))) && less(get(o_57181, NM(54), SITE(78387)), Value(0.7), 0)) && less(v_57169, add(get(o_57181, NM(194), SITE(78388)), Value(0.6)), 1))) {
{
double h4_57182 = (num(({ Value t118290 = get(o_57181, NM(59), SITE(78389)); add(t118290, get(T5_57173, NM(59), SITE(78390))); })) / 2.0); double g_57183 = ((num(get(o_57181, NM(78), SITE(78391))) - num(s2_57168)) - h4_57182);
if ((((g_57183 > ((-2.0) * h4_57182)) && (g_57183 < Jmax(16.0, ((num(v_57169) - num(get(o_57181, NM(194), SITE(78392)))) * 4.0)))) && (!truthy(hit3_57175) || (g_57183 < gap3_57176)))) {
{
(void)(hit3_57175 = o_57181);
(void)(gap3_57176 = g_57183);
(void)(half6_57177 = h4_57182);
}
}
}
}
}
if (truthy(get(self, NM(1186), SITE(78393)))) {
{
Value c2_57184 = get(self, NM(1186), SITE(78394)); Value o_57185 = get(c2_57184, NM(150), SITE(78395));
if (truthy(({ const bool t118297 = ((!truthy(({ const Value t118291 = l_57174; ({ const Value t118292[] = {o_57185}; invoke(t118291, NM(311), SITE(78396), t118292, uint32_t(1)); }); })) || ({ Value t118293 = get(o_57185, NM(78), SITE(78397)); less(t118293, Value((num(s2_57168) - 25.0)), 0); })) || less(time_57172, add(get(c2_57184, NM(1178), SITE(78398)), Value(3.0)), 1)); t118297 ? Value(t118297) : ({ const Value t118296 = get(c2_57184, NM(1005), SITE(78399)); !truthy(t118296) ? t118296 : Value(!truthy(({ const Value t118294 = l_57174; ({ const Value t118295[] = {get(c2_57184, NM(1005), SITE(78400))}; invoke(t118294, NM(311), SITE(78401), t118295, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t118298 = null; set(self, NM(1186), t118298, SITE(78402)); t118298; });
(void)({ const Value t118299 = ({ 0.0; undefined; }); set(o_57185, NM(2812), t118299, SITE(78403)); t118299; });
if (truthy(get(c2_57184, NM(2546), SITE(78404)))) {
(void)({ const double t118300 = 0.0; set(get(c2_57184, NM(2546), SITE(78405)), NM(2813), Value(t118300), SITE(78406)); t118300; });
}
}
} else {
{
double r_57186 = (num(get(c2_57184, NM(1178), SITE(78407))) - num(time_57172)); double d_57187 = ({ double t118302 = (num(get(o_57185, NM(78), SITE(78408))) - num(s2_57168)); (t118302 - (num(({ Value t118301 = get(o_57185, NM(59), SITE(78409)); add(t118301, get(T5_57173, NM(59), SITE(78410))); })) / 2.0)); });
if ((r_57186 > 0.8)) {
{
(void)({ const Value t118305 = ({ const Value t118303[] = {Value(((d_57187 / r_57186) - num(v_57169))), Value((num(get(c2_57184, NM(194), SITE(78411))) * 0.72)), Value(({ Value t118304 = get(c2_57184, NM(13), SITE(78412)); Jmin(num(t118304), (num(get(c2_57184, NM(194), SITE(78413))) * 1.25)); }))}; call(G.clamp4_256, undefined, t118303, uint32_t(3)); }); set(o_57185, NM(2812), t118305, SITE(78414)); t118305; });
if (truthy(get(c2_57184, NM(2546), SITE(78415)))) {
(void)({ Value t118308 = get(c2_57184, NM(2546), SITE(78418)); ({ const Value t118307 = ({ Value t118306 = get(o_57185, NM(2812), SITE(78416)); add(t118306, get(c2_57184, NM(2814), SITE(78417))); }); set(t118308, NM(2812), t118307, SITE(78419)); t118307; }); });
}
}
}
}
}
if (truthy(get(self, NM(1186), SITE(78420)))) {
return undefined;
}
}
}
double rel_57178 = (truthy(hit3_57175) ? (num(v_57169) - num(get(hit3_57175, NM(194), SITE(78421)))) : 0.0); Value tail3_57179 = (truthy(hit3_57175) ? ({ const Value t118309 = self; ({ const Value t118310[] = {Value(gap3_57176), Value(half6_57177), Value(rel_57178)}; invoke(t118309, NM(669), SITE(78422), t118310, uint32_t(3)); }); }) : Value(0.0)); Value busy3_57180 = ({ const Value t118311 = hit3_57175; !truthy(t118311) ? t118311 : Value(((gap3_57176 < (rel_57178 * 3.6)) || less(get(T5_57173, NM(585), SITE(78423)), Value(0.1), 1))); });
if (truthy(busy3_57180)) {
{
Value due2_57188 = ({ const Value t118317 = ({ const Value t118316 = ({ const Value t118315 = ({ const Value t118314 = ({ const Value t118313 = ({ const Value t118312 = open11_57171; !truthy(t118312) ? t118312 : Value(less(get(self, NM(531), SITE(78424)), Value(0.0), 0)); }); !truthy(t118313) ? t118313 : Value(equal(get(T5_57173, NM(568), SITE(78425)), Value(1.0))); }); !truthy(t118314) ? t118314 : Value(less(get(T5_57173, NM(585), SITE(78426)), Value(0.6), 0)); }); !truthy(t118315) ? t118315 : Value((rel_57178 > 2.5)); }); !truthy(t118316) ? t118316 : Value(less(tail3_57179, Value(9.0), 0)); }); !truthy(t118317) ? t118317 : Value(less(tail3_57179, Value(1.0), 1)); });
if (truthy(due2_57188)) {
{
Value p_57189 = ({ const Value t118318 = get(T5_57173, NM(120), SITE(78427)); ({ const Value t118319[] = {add(s2_57168, Value(60.0))}; invoke(t118318, NM(54), SITE(78428), t118319, uint32_t(1)); }); }); bool three_57190 = less(({ const Value t118320 = self; invoke(t118320, NM(1308), SITE(78429), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t118321 = self; ({ const Value t118322[] = {s2_57168, v_57169, st4_57170, hit3_57175, tail3_57179, Value(three_57190)}; invoke(t118321, NM(1532), SITE(78430), t118322, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_57189; undefined; });
}
}
{ double i_57191 = (num(lengthOf(l_57174, SITE(78431))) - 1.0);
for (; (i_57191 >= 0.0); (i_57191 = (i_57191 - 1.0))) {
{
Value o_57192 = element(l_57174, i_57191); double d_57193 = (num(get(o_57192, NM(78), SITE(78432))) - num(s2_57168));
if ((((((less(get(o_57192, NM(152), SITE(78433)), Value(0.0), 0) && !truthy(get(o_57192, NM(557), SITE(78434)))) && !truthy(get(o_57192, NM(175), SITE(78435)))) && !truthy(get(o_57192, NM(746), SITE(78436)))) && (d_57193 > ({ double t118324 = G.FAR_1133; (t118324 + (num(v_57169) * 0.3)); }))) && ({ double t118325 = (d_57193 / num(add(v_57169, get(o_57192, NM(194), SITE(78437))))); less(Value(t118325), add(tail3_57179, Value(1.6)), 0); }))) {
(void)({ const Value t118326 = l_57174; ({ const Value t118327[] = {Value(i_57191), Value(1.0)}; invoke(t118326, NM(349), SITE(78438), t118327, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t118333 = ({ const Value t118330 = ({ const Value t118329 = ({ const Value t118328 = open11_57171; !truthy(t118328) ? t118328 : Value(less(get(self, NM(1472), SITE(78439)), Value(0.0), 0)); }); !truthy(t118329) ? t118329 : Value(less(get(T5_57173, NM(585), SITE(78440)), Value(0.1), 0)); }); !truthy(t118330) ? t118330 : Value(less(get(T5_57173, NM(585), SITE(78441)), Value((-0.1)), 1)); }); !truthy(t118333) ? t118333 : Value(!truthy(({ const Value t118331 = l_57174; ({ const Value t118332[] = {Value(function(w8610, "", 1, {s2_57168, v_57169}, 2))}; invoke(t118331, NM(56), SITE(78442), t118332, uint32_t(1)); }); }))); }))) {
(void)({ const Value t118334 = self; ({ const Value t118335[] = {s2_57168, v_57169, st4_57170}; invoke(t118334, NM(2815), SITE(78443), t118335, uint32_t(3)); }); });
}
}
return undefined;
}
// back 30052
Value w8627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_57282 = c[0]; Value tm_57283 = c[1]; 
if (equal(M7_57282, get(self, NM(566), SITE(78657)))) {
{
(void)({ const Value t118559 = made(SHAPE(1409), {Value(0.0), Value(true), Value((less(tm_57283, Value(2.2), 0) && less(get(M7_57282, NM(585), SITE(78658)), Value(0.4), 1)))}); set(self, NM(2803), t118559, SITE(78659)); t118559; });
if ((less(get(M7_57282, NM(585), SITE(78660)), Value(0.5), 1) && !truthy(get(self, NM(2819), SITE(78661))))) {
{
(void)({ const bool t118560 = true; set(self, NM(2819), Value(t118560), SITE(78662)); t118560; });
({ const Value t118561 = get(self, NM(1890), SITE(78663)); const Value t118563 = get(t118561, NM(657), SITE(78664)); const double t118564 = (num(t118563) + 1.0); set(t118561, NM(657), Value(t118564), SITE(78665)); t118564; });
}
}
if (less(get(M7_57282, NM(585), SITE(78666)), Value(0.1), 0)) {
(void)({ const bool t118565 = false; set(self, NM(2819), Value(t118565), SITE(78667)); t118565; });
}
}
} else {
{
(void)({ const double t118566 = 0.0; set(M7_57282, NM(553), Value(t118566), SITE(78668)); t118566; });
(void)({ const double t118567 = 0.0; set(M7_57282, NM(2375), Value(t118567), SITE(78669)); t118567; });
(void)({ const double t118568 = 0.0; set(M7_57282, NM(2074), Value(t118568), SITE(78670)); t118568; });
(void)({ const double t118569 = 0.4; set(M7_57282, NM(2804), Value(t118569), SITE(78671)); t118569; });
(void)({ const bool t118570 = true; set(M7_57282, NM(1164), Value(t118570), SITE(78672)); t118570; });
}
}
return undefined;
}
// at 31419
Value w8745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57969 = c[0]; 
return (less(get(o_57969, NM(152), SITE(80511)), Value(0.0), 1) ? get(o_57969, NM(54), SITE(80507)) : ({ Value t120353 = get(o_57969, NM(54), SITE(80508)); add(t120353, get(get(o_57969, NM(730), SITE(80509)), NM(270), SITE(80510))); }));
}
// lean 31801
Value w8784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58153 = c[0]; Value to2_58154 = c[1]; 
for (Walk t120972(get(self, NM(210), SITE(81128))); t120972.next();) { Value q2_58155 = t120972.now();
if ((({ Value t120973 = get(q2_58155, NM(152), SITE(81129)); !equal(t120973, get(o_58153, NM(152), SITE(81130))); }) && !truthy(get(q2_58155, NM(557), SITE(81131))))) {
{
double d_58156 = ({ double t120977 = ({ double t120975 = ({ Value t120974 = get(q2_58155, NM(78), SITE(81132)); (num(t120974) - num(get(o_58153, NM(78), SITE(81133)))); }); (t120975 * num(get(o_58153, NM(152), SITE(81134)))); }); (t120977 - (num(({ Value t120976 = get(q2_58155, NM(59), SITE(81135)); add(t120976, get(o_58153, NM(59), SITE(81136))); })) / 2.0)); });
if (((d_58156 < (({ double t120978 = (-num(get(q2_58155, NM(59), SITE(81137)))); (t120978 - num(get(o_58153, NM(59), SITE(81138)))); }) - 2.0)) || (d_58156 > ((num(({ Value t120979 = get(q2_58155, NM(194), SITE(81139)); add(t120979, get(o_58153, NM(194), SITE(81140))); })) * 2.4) + 6.0)))) {
continue;
}
double y_58157 = ({ double t120990 = ({ double t120989 = (({ double t120988 = ({ double t120986 = std::fabs(({ Value t120984 = ({ const Value t120980 = get(self, NM(4), SITE(81141)); ({ const Value t120981[] = {get(q2_58155, NM(78), SITE(81142)), get(q2_58155, NM(54), SITE(81143)), get(q2_58155, NM(152), SITE(81144))}; invoke(t120980, NM(146), SITE(81145), t120981, uint32_t(3)); }); }); (num(t120984) - num(({ const Value t120982 = get(self, NM(4), SITE(81146)); ({ const Value t120983[] = {get(o_58153, NM(78), SITE(81147)), Value(0.0), get(o_58153, NM(152), SITE(81148))}; invoke(t120982, NM(146), SITE(81149), t120983, uint32_t(3)); }); }))); })); (t120986 - num(({ const Value t120985[] = {q2_58155}; call(G.halfOf_1155, undefined, t120985, uint32_t(1)); }))); }); (t120988 - num(({ const Value t120987[] = {o_58153}; call(G.halfOf_1155, undefined, t120987, uint32_t(1)); }))); }) - 0.35); (t120989 - (less(get(o_58153, NM(59), SITE(81150)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t120990 - (less(get(q2_58155, NM(59), SITE(81151)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_58154 = Value(({ Value t120993 = to2_58154; Jmin(num(t120993), ((y_58157 / 3.7) - num(({ const Value t120991 = self; ({ const Value t120992[] = {q2_58155}; invoke(t120991, NM(2292), SITE(81152), t120992, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_58154)));
}
// night 31839
Value w8789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t121020 = c[0]; if (t121020.undef()) t121020 = Value(21.0); Value t_58182 = t121020; 
double h4_58183 = Jmod(num(add(t_58182, Value(24.0))), 24.0);
return ((h4_58183 > 12.0) ? ((h4_58183 < 21.0) ? Value(0.7) : ({ const Value t121021[] = {Value(0.7), Value(0.5), ({ const Value t121022[] = {Value(((h4_58183 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121022, uint32_t(3)); })}; call(G.mix3_257, undefined, t121021, uint32_t(3)); })) : ((h4_58183 < 1.0) ? ({ const Value t121023[] = {Value(0.5), Value(0.45), Value(h4_58183)}; call(G.mix3_257, undefined, t121023, uint32_t(3)); }) : ((h4_58183 < 4.0) ? Value(0.45) : ({ const Value t121024[] = {Value(0.45), Value(0.75), ({ const Value t121025[] = {Value(((h4_58183 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t121025, uint32_t(3)); })}; call(G.mix3_257, undefined, t121024, uint32_t(3)); }))));
}
// function 32651
Value w8824(const Call& c) { (void)c;   const Value o_58479 = c.fn->held_()[0];  Value x_58518 = c[0]; 
return Value(((((less(get(x_58518, NM(152), SITE(82884)), Value(0.0), 1) && !truthy(get(x_58518, NM(557), SITE(82885)))) && less(get(x_58518, NM(54), SITE(82886)), Value(0.4), 1)) && (({ Value t122394 = get(o_58479, NM(78), SITE(82887)); (num(t122394) - num(get(x_58518, NM(78), SITE(82888)))); }) > (-8.0))) && ({ double t122397 = ({ Value t122395 = get(o_58479, NM(78), SITE(82889)); (num(t122395) - num(get(x_58518, NM(78), SITE(82890)))); }); (t122397 < (60.0 + (num(({ Value t122396 = get(o_58479, NM(194), SITE(82891)); add(t122396, get(x_58518, NM(194), SITE(82892))); })) * 5.0))); })));
}
// phone 33116
Value w8844(const Call& c) { Globals& G = *now_; (void)c;     Value t_58609 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t122572[] = {Value((num(t_58609) * 7.0))}; call(G.sin2_1211, undefined, t122572, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// sitsip 33180
Value w8871(const Call& c) { Globals& G = *now_; (void)c;     Value t_58649 = c[0]; 
Value u_58650 = ({ const Value t122640[] = {t_58649, Value(5.0), Value(2.4)}; call(G.tog_1222, undefined, t122640, uint32_t(3)); });
return made(SHAPE(1452), {Value(0.47), Value(0.03), ({ const Value t122641[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_58650}; call(G.mid2_1223, undefined, t122641, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_58650)))});
}
// pee 33191
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value t_58658 = c[0]; 
return made(SHAPE(1442), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t122652[] = {t_58658, Value(7.0), Value(1.2)}; call(G.tog_1222, undefined, t122652, uint32_t(3)); })))))});
}
// shut 37392
Value w9038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_59073 = c[0]; Value side7_59074 = c[1]; Value t123342 = c[2]; if (t123342.undef()) t123342 = Value(0.0); Value r_59075 = t123342; 
Value w_59076 = get(self, NM(4), SITE(83370)); Value l_59077 = ({ const Value t123343 = w_59076; ({ const Value t123344[] = {Value((({ double t123345 = (num(X_59073) - num(r_59075)); (t123345 - num(get(G.STOP_832, NM(139), SITE(83371)))); }) - 60.0)), add(({ Value t123346 = add(X_59073, r_59075); add(t123346, get(G.STOP_832, NM(139), SITE(83372))); }), Value(60.0))}; invoke(t123343, NM(75), SITE(83373), t123344, uint32_t(2)); }); });
for (Walk t123347(l_59077); t123347.next();) { Value i_59079 = t123347.now();
{
Value k_59080 = get(i_59079, NM(57), SITE(83374));
if (((((equal(k_59080, TX(83)) || equal(k_59080, TX(48))) || equal(k_59080, TX(49))) || equal(k_59080, TX(666))) || equal(k_59080, TX(994)))) {
{
if ((({ Value t123348 = add(X_59073, r_59075); less(t123348, get(i_59079, NM(78), SITE(83375)), 1); }) && ({ double t123349 = (num(X_59073) - num(r_59075)); less(Value(t123349), get(i_59079, NM(76), SITE(83376)), 0); }))) {
return k_59080;
}
}
} else {
if (equal(k_59080, TX(79))) {
{
if ((({ Value t123350 = add(X_59073, r_59075); less(t123350, get(i_59079, NM(78), SITE(83377)), 1); }) && ({ double t123352 = (num(X_59073) - num(r_59075)); less(Value(t123352), ({ const Value t123351 = get(i_59079, NM(76), SITE(83378)); !t123351.none() ? t123351 : get(i_59079, NM(78), SITE(83379)); }), 0); }))) {
return k_59080;
}
}
} else {
if ((equal(k_59080, TX(41)) || equal(k_59080, TX(42)))) {
{
if (truthy((less(side7_59074, Value(0.0), 1) ? Value(({ double t123353 = std::fabs((num(X_59073) - num(get(i_59079, NM(78), SITE(83380))))); less(Value(t123353), add(add(get(G.STOP_832, NM(139), SITE(83381)), Value(45.0)), r_59075), 0); })) : ({ const Value t123355 = get(i_59079, NM(516), SITE(83382)); !truthy(t123355) ? t123355 : Value(({ double t123354 = std::fabs((num(X_59073) - num(get(i_59079, NM(78), SITE(83383))))); less(Value(t123354), add(Value(60.0), r_59075), 0); })); })))) {
return k_59080;
}
}
} else {
if (equal(k_59080, TX(248))) {
{
if (({ double t123356 = std::fabs((num(X_59073) - num(get(i_59079, NM(78), SITE(83384))))); less(Value(t123356), add(Value(30.0), r_59075), 0); })) {
return k_59080;
}
}
}
}
}
}
}
}
Value C6_59078 = get(w_59076, NM(1433), SITE(83385));
if (truthy(({ Value t123358; t123358 = ({ const Value t123359 = C6_59078; if (t123359.none()) goto L123357; get(t123359, NM(978), SITE(83386)); }); L123357: t123358; }))) {
{
double n3_59081 = std::floor((num(X_59073) / 6000.0));
{ double j_59082 = (n3_59081 - 1.0);
for (; (j_59082 <= (n3_59081 + 1.0)); (j_59082 = (j_59082 + 1.0))) {
{
Value q2_59083 = ({ const Value t123361 = C6_59078; ({ const Value t123362[] = {Value(j_59082)}; invoke(t123361, NM(978), SITE(83387), t123362, uint32_t(1)); }); });
if (truthy(({ const Value t123364 = q2_59083; !truthy(t123364) ? t123364 : Value(({ double t123363 = std::fabs((num(get(q2_59083, NM(78), SITE(83388))) - num(X_59073))); less(Value(t123363), add(Value(34.0), r_59075), 0); })); }))) {
return TX(6957);
}
}
} }
}
}
if (truthy(({ const Value t123365 = lengthOf(l_59077, SITE(83389)); !truthy(t123365) ? t123365 : Value(equal(r_59075, Value(0.0))); }))) {
{
for (Walk t123366(l_59077); t123366.next();) { Value i_59084 = t123366.now();
if ((((equal(get(i_59084, NM(57), SITE(83390)), TX(222)) && less(side7_59074, Value(0.0), 0)) && less(get(i_59084, NM(146), SITE(83391)), Value(130.0), 0)) && (std::fabs((num(get(i_59084, NM(78), SITE(83392))) - num(X_59073))) < 26.0))) {
return TX(222);
}
}
}
}
return TX(2);
}
// at15 38690
Value f9169(double u_59640, double v_59641, Value x_59636, Value d_59637, double a2_59638) { 
return listed({add(x_59636, Value((num(d_59637) * (u_59640 + (a2_59638 * v_59641))))), Value((0.26 + v_59641))});
}
// on13 39588
Value f9241(Value g_59896) { 
(void)({ const bool t126117 = true; set(g_59896, NM(1073), Value(t126117), SITE(85399)); t126117; });
(void)({ const bool t126120 = ({ const bool t126119 = ({ const bool t126118 = false; set(g_59896, NM(724), Value(t126118), SITE(85400)); t126118; }); set(g_59896, NM(1316), Value(t126119), SITE(85401)); t126119; }); set(g_59896, NM(535), Value(t126120), SITE(85402)); t126120; });
return undefined;
}
// function 44912
Value w9390(const Call& c) { (void)c;     Value j_60407 = c[0]; 
return get(j_60407, NM(1007), SITE(87139));
}
// vac 46722
Value w9532(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(581), SITE(88694)), NM(79), SITE(88695)), TX(82)) && !truthy(get(get(self, NM(581), SITE(88696)), NM(527), SITE(88697)))));
}
// function 46905
Value w9579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_61035 = c[0]; 
return ({ const Value t130726 = self; ({ const Value t130727[] = {a2_61035}; invoke(t130726, NM(767), SITE(89058), t130727, uint32_t(1)); }); });
}
// at15 46923
Value w9585(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P16_61046 = c.fn->held_()[0]; const Value K_61044 = c.fn->held_()[1]; const Value out10_61045 = c.fn->held_()[2];  Value a2_61048 = c[0]; 
if (truthy(({ const Value t130773 = ({ const Value t130771 = ({ const Value t130770 = get(a2_61048, NM(1096), SITE(89100)); truthy(t130770) ? t130770 : get(a2_61048, NM(1073), SITE(89101)); }); truthy(t130771) ? t130771 : get(a2_61048, NM(463), SITE(89102)); }); truthy(t130773) ? t130773 : ({ const Value t130772 = get(a2_61048, NM(1122), SITE(89103)); !truthy(t130772) ? t130772 : Value(less(get(a2_61048, NM(146), SITE(89104)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_61049 = ({ Value t130774 = get(P16_61046, NM(78), SITE(89105)); add(t130774, get(a2_61048, NM(7), SITE(89106))); }); double m3_61050 = ({ Value t130776 = get(K_61044, NM(208), SITE(89107)); (num(t130776) / num(({ Value t130775 = get(a2_61048, NM(146), SITE(89108)); add(t130775, get(K_61044, NM(319), SITE(89109))); }))); }); Value x_61051 = ({ const Value t130777 = K_61044; ({ const Value t130778[] = {X_61049, get(a2_61048, NM(146), SITE(89110))}; invoke(t130777, NM(328), SITE(89111), t130778, uint32_t(2)); }); }); Value y_61052 = ({ const Value t130779 = K_61044; ({ const Value t130780[] = {({ Value t130784 = ({ const Value t130781 = get(K_61044, NM(157), SITE(89112)); ({ const Value t130782[] = {X_61049}; invoke(t130781, NM(42), SITE(89113), t130782, uint32_t(1)); }); }); add(t130784, ({ const Value t130783 = get(a2_61048, NM(668), SITE(89114)); truthy(t130783) ? t130783 : Value(0.0); })); }), get(a2_61048, NM(146), SITE(89115))}; invoke(t130779, NM(329), SITE(89116), t130780, uint32_t(2)); }); });
if ((less(x_61051, Value(({ double t130786 = (num(get(get(K_61044, NM(84), SITE(89117)), NM(7), SITE(89118))) - 60.0); (t130786 - (num(({ const Value t130785 = get(a2_61048, NM(331), SITE(89119)); truthy(t130785) ? t130785 : Value(0.0); })) * m3_61050)); })), 0) || less(x_61051, ({ Value t130788 = add(get(K_61044, NM(332), SITE(89120)), Value(60.0)); add(t130788, Value((num(({ const Value t130787 = get(a2_61048, NM(331), SITE(89121)); truthy(t130787) ? t130787 : Value(0.0); })) * m3_61050))); }), 1))) {
return undefined;
}
(void)({ const Value t130789 = out10_61045; ({ const Value t130790[] = {listed({Value(({ Value t130792 = get(a2_61048, NM(146), SITE(89122)); (num(t130792) - num(({ const Value t130791 = get(a2_61048, NM(2540), SITE(89123)); truthy(t130791) ? t130791 : Value(0.0); }))); })), Value(function(w9586, "", 0, {K_61044, a2_61048, x_61051, y_61052, Value(m3_61050), self}, 2))})}; invoke(t130789, NM(2), SITE(89124), t130790, uint32_t(1)); }); });
return undefined;
}
// ladder 47217
Value w9640(const Call& c) { Globals& G = *now_; (void)c;     Value K_61394 = c[0]; Value a2_61395 = c[1]; Value x_61396 = c[2]; Value y_61397 = c[3]; Value m3_61398 = c[4]; Value t_61399 = c[5]; 
Value P16_61400 = ({ const Value t131197[] = {K_61394, a2_61395, x_61396, y_61397, m3_61398}; call(G.pen2_1573, undefined, t131197, uint32_t(5)); }); Value q2_61401 = ({ const Value t131198[] = {TX(1406)}; call(t_61399, undefined, t131198, uint32_t(1)); });
(void)({ const Value t131199 = P16_61400; ({ const Value t131200[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_61401, Value(0.05)}; invoke(t131199, NM(49), SITE(89313), t131200, uint32_t(3)); }); });
(void)({ const Value t131201 = P16_61400; ({ const Value t131202[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_61401, Value(0.05)}; invoke(t131201, NM(49), SITE(89314), t131202, uint32_t(3)); }); });
{ double i_61402 = 1.0;
for (; (i_61402 < 10.0); (i_61402 = (i_61402 + 1.0))) {
(void)({ const Value t131204 = P16_61400; ({ const Value t131205[] = {listed({listed({Value(((-0.5) + (i_61402 * 0.06))), Value((i_61402 * 0.32))}), listed({Value(((-0.2) + (i_61402 * 0.055))), Value((i_61402 * 0.32))})}), q2_61401}; invoke(t131204, NM(49), SITE(89315), t131205, uint32_t(2)); }); });
} }
return undefined;
}
// foot2 48221
Value w9694(const Call& c) { (void)c;     Value u_61769 = c[0]; Value duty_61770 = c[1]; Value reach8_61771 = c[2]; Value up6_61772 = c[3]; 
(void)(u_61769 = Value(({ Value t132249 = u_61769; (num(t132249) - std::floor(num(u_61769))); })));
if (less(u_61769, duty_61770, 0)) {
return listed({Value((num(reach8_61771) * (1.0 - ((2.0 * num(u_61769)) / num(duty_61770))))), Value(0.0)});
}
double t_61773 = ({ double t132250 = (num(u_61769) - num(duty_61770)); (t132250 / (1.0 - num(duty_61770))); }); double e_61774 = ((t_61773 * t_61773) * (3.0 - (2.0 * t_61773)));
return listed({Value((num(reach8_61771) * ((2.0 * e_61774) - 1.0))), Value((num(up6_61772) * std::sin((M_PI * t_61773))))});
}
// net 49003
Value w9729(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1867;
}
// times 49150
Value w9799(const Call& c) { (void)c;     Value c2_61928 = c[0]; Value k_61929 = c[1]; 
return listed({Value((num(element(c2_61928, 0.0)) * num(k_61929))), Value((num(element(c2_61928, 1.0)) * num(k_61929))), Value((num(element(c2_61928, 2.0)) * num(k_61929)))});
}
// ageOf 49634
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value w_62469 = c[0]; 
Value a2_62470 = ({ const Value t133560 = G.own5_1637; ({ const Value t133561[] = {w_62469}; invoke(t133560, NM(203), SITE(90821), t133561, uint32_t(1)); }); });
if (!truthy(a2_62470)) {
(void)({ const Value t133562 = G.own5_1637; ({ const Value t133563[] = {w_62469, (a2_62470 = ({ const Value t133564[] = {w_62469}; construct(G.Age_1636, t133564, uint32_t(1)); }))}; invoke(t133562, NM(206), SITE(90822), t133563, uint32_t(2)); }); });
}
return a2_62470;
}
// function 52832
Value w10115(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_63705 = c.fn->held_()[0]; const double side7_63723 = num(c.fn->held_()[1]); const Value st4_63713 = c.fn->held_()[2]; const Value P16_63710 = c.fn->held_()[3]; const bool white2_63720 = truthy(c.fn->held_()[4]); const Value snow2_63721 = c.fn->held_()[5];   
(void)({ const Value t136734 = c2_63705; ({ const Value t136735[] = {Value(((side7_63723 * num(({ const Value t136736[] = {st4_63713, Value(0.3), Value(0.42)}; call(G.ease_259, undefined, t136736, uint32_t(3)); }))) * 1.45))}; invoke(t136734, NM(654), SITE(92980), t136735, uint32_t(1)); }); });
(void)({ const Value t136737 = self; ({ const Value t136738[] = {c2_63705, ({ const Value t136739[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P16_63710, undefined, t136739, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t136737, NM(3005), SITE(92981), t136738, uint32_t(4)); }); });
if (white2_63720) {
{
(void)({ const Value t136740 = snow2_63721; set(c2_63705, NM(27), t136740, SITE(92982)); t136740; });
(void)({ const Value t136741 = c2_63705; ({ const Value t136742[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t136741, NM(46), SITE(92983), t136742, uint32_t(4)); }); });
}
}
return undefined;
}
// xAt 53150
Value f10140(Value h4_63920, Value K_63888, Value q2_63889, Value time_63895, Value z_63897) { Globals& G = *now_; 
return ({ const Value t137296 = K_63888; ({ const Value t137297[] = {({ Value t137307 = ({ Value t137303 = ({ Value t137298 = get(q2_63889, NM(122), SITE(93472)); add(t137298, Value(((num(get(q2_63889, NM(1865), SITE(93473))) * num(h4_63920)) * 0.55))); }); add(t137303, Value(({ double t137302 = (22.0 * num(({ const Value t137299[] = {Value(7.0), Value(1.0), Value(({ double t137300 = (num(h4_63920) / 120.0); (t137300 + (num(time_63895) * 0.16)); }))}; call(G.noise_261, undefined, t137299, uint32_t(3)); }))); (t137302 * num(({ const Value t137301[] = {h4_63920, Value(0.0), Value(80.0)}; call(G.ease_259, undefined, t137301, uint32_t(3)); }))); }))); }); add(t137307, Value(({ double t137306 = (6.0 * std::sin(({ double t137304 = (num(h4_63920) / 38.0); (t137304 - (num(time_63895) * 1.3)); }))); (t137306 * num(({ const Value t137305[] = {h4_63920, Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t137305, uint32_t(3)); }))); }))); }), z_63897}; invoke(t137296, NM(328), SITE(93474), t137297, uint32_t(2)); }); });
}
// bend 53354
Value w10158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_64007 = c[0]; Value i_64008 = c[1]; Value name_64009 = c[2]; 
Value W9_64010 = get(self, NM(927), SITE(93598));
if ((!truthy(get(W9_64010, NM(2988), SITE(93599))) || !truthy(get(self, NM(2343), SITE(93600))))) {
return Value(0.0);
}
double d_64011 = (truthy(get(self, NM(1420), SITE(93605))) ? ({ Value t137465 = ({ double t137464 = ({ double t137463 = (num(x_64007) - num(get(self, NM(624), SITE(93601)))); (t137463 / num(get(self, NM(1420), SITE(93602)))); }); add(Value(t137464), get(self, NM(78), SITE(93603))); }); (num(t137465) - num(get(W9_64010, NM(78), SITE(93604)))); }) : 0.0); Value own9_64012 = ({ const Value t137466[] = {Value((num(i_64008) * 0.618034))}; call(G.frac2_1765, undefined, t137466, uint32_t(1)); }); double u_64013 = ({ Value t137470 = get(W9_64010, NM(1311), SITE(93606)); (num(t137470) * (1.0 + ({ Value t137469 = get(W9_64010, NM(1829), SITE(93607)); (num(t137469) * num(({ const Value t137467 = W9_64010; ({ const Value t137468[] = {Value((d_64011 * num(get(self, NM(922), SITE(93608)))))}; invoke(t137467, NM(2988), SITE(93609), t137468, uint32_t(1)); }); }))); }))); }); double q2_64014 = ((0.0006 * u_64013) * u_64013); double l_64015 = (q2_64014 / (1.0 + (3.6 * q2_64014))); Value soft_2_64016 = ({ const Value t137471 = element(G.STIFF_1770, name_64009); !t137471.none() ? t137471 : Value(0.8); }); double t_64017 = ({ double t137473 = ({ Value t137472 = get(self, NM(161), SITE(93610)); (num(t137472) * (less(soft_2_64016, Value(0.52), 0) ? 2.8 : 1.7)); }); (t137473 * (0.85 + (0.3 * num(own9_64012)))); });
if (((q2_64014 * num(soft_2_64016)) < 0.0004)) {
return Value(0.0);
}
return Value(({ double t137476 = ({ double t137474 = (l_64015 * num(soft_2_64016)); (t137474 * num(get(self, NM(2976), SITE(93611)))); }); (t137476 * ({ double t137475 = (1.0 + ((0.42 - (0.6 * l_64015)) * std::sin((t_64017 + (num(i_64008) * 2.4))))); (t137475 + (0.06 * std::sin(((t_64017 * 2.3) + (num(i_64008) * 5.1))))); })); }));
}
// from3 53928
double f10205(Value z_64552, Value K_64531, Value box10_64532, Value c0_64541, Value dz_64534, Value f3_64533) { 
return (num(({ Value t138444 = get(K_64531, NM(78), SITE(94510)); add(t138444, Value((({ double t138443 = (num(get(box10_64532, NM(7), SITE(94511))) - num(c0_64541)); (t138443 * num(add(z_64552, dz_64534))); }) / num(f3_64533)))); })) - 3.0);
}
// sack 55343
Value w10362(const Call& c) { Globals& G = *now_; (void)c;     Value p_65353 = c[0]; Value t140161 = c[1]; if (t140161.undef()) t140161 = Value(0.55); Value h4_65354 = t140161; 
(void)({ const Value t140162 = p_65353; ({ const Value t140163[] = {glue({TX(278), Value(((-num(h4_65354)) * 0.36)), TX(7384), Value(((-num(h4_65354)) * 0.46)), TX(249), Value((num(h4_65354) * 0.5)), TX(249), Value(((-num(h4_65354)) * 0.22)), TX(249), Value((num(h4_65354) * 0.82)), TX(1990), Value(((-num(h4_65354)) * 0.28)), TX(249), h4_65354, TX(1987), Value((num(h4_65354) * 0.28)), TX(1990), Value((num(h4_65354) * 0.22)), TX(249), Value((num(h4_65354) * 0.82)), TX(479), Value((num(h4_65354) * 0.46)), TX(249), Value((num(h4_65354) * 0.5)), TX(249), Value((num(h4_65354) * 0.36)), TX(6941)}), TX(7385), G.INK5_1848, Value(0.01)}; invoke(t140162, NM(253), SITE(95562), t140163, uint32_t(4)); }); });
{ double n3_65355 = 0.0;
for (; (n3_65355 < 5.0); (n3_65355 = (n3_65355 + 1.0))) {
(void)({ const Value t140165 = p_65353; ({ const Value t140166[] = {listed({listed({Value(((-num(h4_65354)) * 0.34)), Value((num(h4_65354) * (0.12 + (n3_65355 * 0.15))))}), listed({Value((num(h4_65354) * 0.34)), Value((num(h4_65354) * (0.1 + (n3_65355 * 0.15))))})}), TX(7386), Value(0.007)}; invoke(t140165, NM(210), SITE(95563), t140166, uint32_t(3)); }); });
} }
(void)({ const Value t140167 = p_65353; ({ const Value t140168[] = {TX(7387), Value(0.0), Value((num(h4_65354) * 0.34)), Value((num(h4_65354) * 0.18)), TX(7388)}; invoke(t140167, NM(160), SITE(95564), t140168, uint32_t(5)); }); });
for (Walk t140169(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t140169.next();) { const Value t140170 = listOf(t140169.now()); Value a2_65356 = element(t140170, 0.0); Value b_65357 = element(t140170, 1.0);
(void)({ const Value t140171 = p_65353; ({ const Value t140172[] = {Value((num(a2_65356) * num(h4_65354))), Value((num(b_65357) * num(h4_65354))), Value(function(w10363, "", 1, {h4_65354}, 2))}; invoke(t140171, NM(463), SITE(95565), t140172, uint32_t(3)); }); });
}
return undefined;
}
// function 56020
Value w10400(const Call& c) { (void)c;     Value v_65532 = c[0]; Value i_65533 = c[1]; 
return Value(Jmin(255.0, (num(v_65532) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_65533)))));
}
// path2 56072
Value w10410(const Call& c) { (void)c;     Value K_65586 = c[0]; Value R5_65587 = c[1]; Value z_65588 = c[2]; Value on13_65589 = c[3]; Value t140641 = c[4]; if (t140641.undef()) t140641 = Value(0.0); Value up6_65590 = t140641; 
const Value t140642 = K_65586; needObject(t140642); Value c2_65591 = get(t140642, NM(167), SITE(95931)); Value PX_65592 = get(t140642, NM(328), SITE(95932)); Value PY_65593 = get(t140642, NM(329), SITE(95933));
bool pen7_65594 = false;
{ double i_65595 = 0.0;
for (; ({ double t140644 = i_65595; less(Value(t140644), get(R5_65587, NM(1341), SITE(95934)), 2); }); (i_65595 = (i_65595 + 1.0))) {
{
if (truthy(({ const Value t140646 = on13_65589; !truthy(t140646) ? t140646 : Value(!truthy(({ const Value t140645[] = {Value(i_65595)}; call(on13_65589, undefined, t140645, uint32_t(1)); }))); }))) {
{
(void)(pen7_65594 = false);
continue;
}
}
Value X_65596 = ({ Value t140648 = get(R5_65587, NM(155), SITE(95935)); add(t140648, Value(({ double t140647 = i_65595; (t140647 * num(get(R5_65587, NM(1339), SITE(95936)))); }))); }); Value q2_65597 = (equal(Value(kindOf(z_65588)), TX(1856)) ? z_65588 : ({ const Value t140649[] = {Value(i_65595)}; call(z_65588, undefined, t140649, uint32_t(1)); })); Value x_65598 = ({ const Value t140650[] = {X_65596, q2_65597}; call(PX_65592, undefined, t140650, uint32_t(2)); }); Value y_65599 = ({ const Value t140651[] = {add(({ Value t140652 = get(R5_65587, NM(797), SITE(95937)); element(t140652, i_65595); }), up6_65590), q2_65597}; call(PY_65593, undefined, t140651, uint32_t(2)); });
if (pen7_65594) { (void)({ const Value t140653 = c2_65591; ({ const Value t140654[] = {x_65598, y_65599}; invoke(t140653, NM(192), SITE(95938), t140654, uint32_t(2)); }); });
 } else { (void)({ const Value t140655 = c2_65591; ({ const Value t140656[] = {x_65598, y_65599}; invoke(t140655, NM(193), SITE(95939), t140656, uint32_t(2)); }); });
 }
(void)(pen7_65594 = true);
}
} }
return undefined;
}
// function 56837
Value w10437(const Call& c) { (void)c;     Value r_65741 = c[0]; 
return element(r_65741, 0.0);
}
// constructor 57344
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t141020 = construct(global(NM(428), SITE(96088)), nullptr, uint32_t(0)); set(self, NM(270), t141020, SITE(96089)); t141020; });
(void)({ const Value t141021 = construct(global(NM(488), SITE(96090)), nullptr, uint32_t(0)); set(self, NM(2127), t141021, SITE(96091)); t141021; });
(void)({ const double t141022 = 0.0; set(self, NM(3037), Value(t141022), SITE(96092)); t141022; });
(void)({ const double t141023 = 0.0; set(self, NM(153), Value(t141023), SITE(96093)); t141023; });
(void)({ const Value t141024 = Value(array()); set(self, NM(2549), t141024, SITE(96094)); t141024; });
(void)({ const double t141025 = 0.0; set(self, NM(253), Value(t141025), SITE(96095)); t141025; });
(void)({ const double t141027 = ({ const double t141026 = 0.0; set(self, NM(360), Value(t141026), SITE(96096)); t141026; }); set(self, NM(67), Value(t141027), SITE(96097)); t141027; });
return self;
}
// dodges 58316
Value w10544(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t142093 = G.fine__2045; !equal(t142093, ({ 0.0; undefined; })); })) {
return G.fine__2045;
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return (G.fine__2045 = Value(true));
}
{ try {
Value e_66328 = ({ const Value t142095 = global(NM(5), SITE(96767)); ({ const Value t142096[] = {TX(19)}; invoke(t142095, NM(41), SITE(96768), t142096, uint32_t(1)); }); });
(void)({ const double t142098 = ({ const double t142097 = 512.0; set(e_66328, NM(42), Value(t142097), SITE(96769)); t142097; }); set(e_66328, NM(29), Value(t142098), SITE(96770)); t142098; });
Value x_66329 = ({ const Value t142099 = e_66328; ({ const Value t142100[] = {TX(20)}; invoke(t142099, NM(43), SITE(96771), t142100, uint32_t(1)); }); }); Value g_66330 = ({ const Value t142101 = x_66329; ({ const Value t142102[] = {Value(0.0), Value(0.0), Value(512.0), Value(0.0)}; invoke(t142101, NM(300), SITE(96772), t142102, uint32_t(4)); }); });
(void)({ const Value t142103 = g_66330; ({ const Value t142104[] = {Value(0.0), TX(403)}; invoke(t142103, NM(45), SITE(96773), t142104, uint32_t(2)); }); });
(void)({ const Value t142105 = g_66330; ({ const Value t142106[] = {Value(0.5), TX(403)}; invoke(t142105, NM(45), SITE(96774), t142106, uint32_t(2)); }); });
(void)({ const Value t142107 = g_66330; ({ const Value t142108[] = {Value(0.5), TX(15)}; invoke(t142107, NM(45), SITE(96775), t142108, uint32_t(2)); }); });
(void)({ const Value t142109 = g_66330; ({ const Value t142110[] = {Value(1.0), TX(15)}; invoke(t142109, NM(45), SITE(96776), t142110, uint32_t(2)); }); });
(void)({ const Value t142111 = TX(7412); set(x_66329, NM(27), t142111, SITE(96777)); t142111; });
(void)({ const Value t142112 = x_66329; ({ const Value t142113[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142112, NM(46), SITE(96778), t142113, uint32_t(4)); }); });
(void)({ const Value t142114 = TX(1964); set(x_66329, NM(243), t142114, SITE(96779)); t142114; });
(void)({ const Value t142115 = g_66330; set(x_66329, NM(27), t142115, SITE(96780)); t142115; });
(void)({ const Value t142116 = x_66329; ({ const Value t142117[] = {Value(0.0), Value(0.0), Value(512.0), Value(512.0)}; invoke(t142116, NM(46), SITE(96781), t142117, uint32_t(4)); }); });
Value a2_66331 = element(get(({ const Value t142118 = x_66329; ({ const Value t142119[] = {Value(100.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142118, NM(596), SITE(96782), t142119, uint32_t(4)); }); }), NM(591), SITE(96783)), 0.0); Value b_66332 = element(get(({ const Value t142120 = x_66329; ({ const Value t142121[] = {Value(400.0), Value(100.0), Value(1.0), Value(1.0)}; invoke(t142120, NM(596), SITE(96784), t142121, uint32_t(4)); }); }), NM(591), SITE(96785)), 0.0);
(void)(G.fine__2045 = Value(((std::fabs((num(a2_66331) - 120.0)) < 5.0) && (std::fabs((num(b_66332) - 60.0)) < 3.0))));
(void)({ const double t142123 = ({ const double t142122 = 0.0; set(e_66328, NM(42), Value(t142122), SITE(96786)); t142122; }); set(e_66328, NM(29), Value(t142123), SITE(96787)); t142123; });
}
 catch (Thrown& t142094) { (void)t142094; 
(void)(G.fine__2045 = Value(false));
} }
return G.fine__2045;
}
// board3 64872
Value w10757(const Call& c) { (void)c;     Value P16_67469 = c[0]; Value t_67470 = c[1]; Value a2_67471 = c[2]; Value b_67472 = c[3]; Value size2_67473 = c[4]; Value q2_67474 = c[5]; Value post2_67475 = c[6]; 
double w_67476 = (((num(lengthOf(t_67470, SITE(98482))) * num(size2_67473)) * 0.62) + 0.5);
if (!equal(post2_67475, ({ 0.0; undefined; }))) {
(void)({ const Value t144840 = P16_67469; ({ const Value t144841[] = {listed({listed({listed({Value((num(a2_67471) - (w_67476 * 0.4))), post2_67475}), listed({Value((num(a2_67471) - (w_67476 * 0.4))), b_67472})}), listed({listed({add(a2_67471, Value((w_67476 * 0.4))), post2_67475}), listed({add(a2_67471, Value((w_67476 * 0.4))), b_67472})})}), get(P16_67469, NM(274), SITE(98483)), Value(Jmax(1.0, (0.07 * num(get(P16_67469, NM(270), SITE(98484))))))}; invoke(t144840, NM(281), SITE(98485), t144841, uint32_t(3)); }); });
}
(void)({ const Value t144842 = P16_67469; ({ const Value t144843[] = {Value((num(a2_67471) - (w_67476 / 2.0))), b_67472, Value(w_67476), Value((num(size2_67473) * 1.3)), q2_67474}; invoke(t144842, NM(84), SITE(98486), t144843, uint32_t(5)); }); });
(void)({ const Value t144844 = P16_67469; ({ const Value t144845[] = {t_67470, a2_67471, add(b_67472, Value((num(size2_67473) * 0.32))), size2_67473, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t144844, NM(39), SITE(98487), t144845, uint32_t(5)); }); });
return undefined;
}
// loads 65628
Value w10824(const Call& c) { (void)c;     Value k_67788 = c[0]; Value e_67789 = c[1]; 
return element((less(get(e_67789, NM(363), SITE(98873)), Value(0.3), 1) ? made(SHAPE(1676), {listed({listed({listed({TX(971), Value(5.0)}), listed({TX(78), Value(4.0)}), listed({TX(7572), Value(1.0)}), listed({TX(589), Value((truthy(get(e_67789, NM(1441), SITE(98871))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(971), Value(4.0)}), listed({TX(78), Value(4.0)}), listed({TX(7572), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(971), Value(5.0)}), listed({TX(78), Value(1.0)}), listed({TX(7572), Value(0.6)}), listed({TX(589), Value((truthy(get(e_67789, NM(1441), SITE(98872))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(971), Value(4.0)}), listed({TX(7572), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(971), Value(4.0)}), listed({TX(7572), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(971), Value(3.0)}), listed({TX(78), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(971), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(971), Value(1.0)}), listed({TX(78), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(971), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1677), {listed({listed({listed({TX(2664), Value(4.0)}), listed({TX(78), Value(3.0)}), listed({TX(7573), Value(0.6)}), listed({TX(7574), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2664), Value(3.0)}), listed({TX(78), Value(3.0)}), listed({TX(7573), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2664), Value(3.0)}), listed({TX(78), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2664), Value(1.0)}), listed({TX(7574), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7574), Value(1.0)}), listed({TX(2664), Value(1.0)}), listed({TX(7573), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2664), Value(1.0)}), listed({TX(7574), Value(1.0)}), listed({TX(7573), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2664), Value(1.0)})}), Value(0.12)})})), k_67788);
}
// trailerRibs 65982
Value w10878(const Call& c) { (void)c;     Value a2_68018 = c[0]; Value b_68019 = c[1]; Value n3_68020 = c[2]; Value y02_68021 = c[3]; Value y12_68022 = c[4]; 
return ({ const Value t145978 = ({ const Value t145976 = global(NM(181), SITE(99111)); ({ const Value t145977[] = {made(SHAPE(12), {n3_68020}), Value(function(w10879, "", 2, {a2_68018, b_68019, n3_68020, y02_68021, y12_68022}, 2))}; invoke(t145976, NM(139), SITE(99112), t145977, uint32_t(2)); }); }); ({ const Value t145979[] = {TX(2)}; invoke(t145978, NM(17), SITE(99113), t145979, uint32_t(1)); }); });
}
// function 66669
Value w10906(const Call& c) { (void)c;     Value a2_68229 = c[0]; 
return listed({listed({a2_68229, Value(0.0)}), listed({a2_68229, Value(2.6)})});
}
// function 70978
Value w11287(const Call& c) { (void)c;   const Value q2_70194 = c.fn->held_()[0]; const Value K_70193 = c.fn->held_()[1];  Value X_70201 = c[0]; 
return (less(get(q2_70194, NM(146), SITE(102656)), Value(52.0), 0) ? ({ const Value t151734 = get(K_70193, NM(157), SITE(102651)); ({ const Value t151735[] = {X_70201}; invoke(t151734, NM(42), SITE(102652), t151735, uint32_t(1)); }); }) : ({ const Value t151736 = get(K_70193, NM(79), SITE(102653)); ({ const Value t151737[] = {X_70201, get(q2_70194, NM(146), SITE(102654))}; invoke(t151736, NM(54), SITE(102655), t151737, uint32_t(2)); }); }));
}
// h4 70999
Value f11294(double j_70233, Value q2_70225, Box* e_70230) { Globals& G = *now_; 
return ({ const Value t151777[] = {get(q2_70225, NM(148), SITE(102685)), e_70230->v, Value((j_70233 + 60.0))}; call(G.hash_260, undefined, t151777, uint32_t(3)); });
}
// balewagon 71956
Value w11401(const Call& c) { Globals& G = *now_; (void)c;     Value K_70814 = c[0]; Value q2_70815 = c[1]; Value T5_70816 = c[2]; 
Value g_70817 = ({ const Value t153197[] = {K_70814, Value(120.0), Value(2.4), Value((num(({ const Value t153198 = T5_70816; ({ const Value t153199[] = {Value(1.0)}; invoke(t153198, NM(165), SITE(103567), t153199, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_486, undefined, t153197, uint32_t(4)); }); Value d_70818 = ({ const Value t153200 = get(g_70817, NM(152), SITE(103568)); truthy(t153200) ? t153200 : Value(1.0); }); Value X_70819 = ({ Value t153201 = get(q2_70815, NM(78), SITE(103569)); add(t153201, get(g_70817, NM(7), SITE(103570))); }); const Value t153204 = listOf(({ const Value t153202 = T5_70816; ({ const Value t153203[] = {Value((num(X_70819) - (6.6 * num(d_70818))))}; invoke(t153202, NM(54), SITE(103571), t153203, uint32_t(1)); }); })); Value x_70820 = element(t153204, 0.0); Value y_70821 = element(t153204, 1.0); Value P16_70822 = ({ Value t153206 = ({ Obj* t153205 = object(3); copyInto(t153205, T5_70816); t153205->put(NM(7), x_70820); t153205->put(NM(8), y_70821); Value{t153205}; }); f140(K_70814, t153206, made(SHAPE(231), {d_70818})); });
(void)({ const Value t153207 = K_70814; ({ const Value t153208[] = {made(SHAPE(422), {TX(1898), X_70819, d_70818, Value(2.4), Value(5.0), TX(1902), get(g_70817, NM(7), SITE(103572))}), get(q2_70815, NM(146), SITE(103573)), Value(function(w11402, "", 1, {K_70814, q2_70815}, 2))}; invoke(t153207, NM(1515), SITE(103574), t153208, uint32_t(3)); }); });
(void)({ const Value t153209 = P16_70822; ({ const Value t153210[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t153209, NM(84), SITE(103575), t153210, uint32_t(5)); }); });
(void)({ const Value t153211 = P16_70822; ({ const Value t153212[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P16_70822, NM(274), SITE(103576)), Value(1.4)}; invoke(t153211, NM(281), SITE(103577), t153212, uint32_t(3)); }); });
for (Walk t153213(listed({Value((-2.2)), Value(1.8)})); t153213.next();) { Value a2_70824 = t153213.now();
(void)({ const Value t153214 = P16_70822; ({ const Value t153215[] = {a2_70824, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t153214, NM(267), SITE(103578), t153215, uint32_t(4)); }); });
}
{ double r_70825 = 0.0;
for (; (r_70825 < 3.0); (r_70825 = (r_70825 + 1.0))) {
{ double e_70826 = 0.0;
for (; (e_70826 < 5.0); (e_70826 = (e_70826 + 1.0))) {
(void)({ const Value t153218 = P16_70822; ({ const Value t153219[] = {Value(((-3.2) + (e_70826 * 1.28))), Value((1.0 + (r_70825 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t153220 = r_70825; (t153220 + e_70826); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t153218, NM(84), SITE(103579), t153219, uint32_t(5)); }); });
} }
} }
return undefined;
}
// h4 73515
Value f11517(double n4_71487, Value s2_71480) { Globals& G = *now_; 
return ({ const Value t154885[] = {s2_71480, Value(n4_71487)}; call(G.hash_260, undefined, t154885, uint32_t(2)); });
}
// protea 73697
Value w11569(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155138[] = {Value(5.0), G.protea_2434}; call(G.set6_2411, undefined, t155138, uint32_t(2)); });
}
// mosque 75209
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value K_72661 = c[0]; Value i_72662 = c[1]; Value T5_72663 = c[2]; 
if (!truthy(({ const Value t157810[] = {K_72661, i_72662, Value((-16.0)), Value(16.0)}; call(G.wide2_2476, undefined, t157810, uint32_t(4)); }))) {
return undefined;
}
Value P16_72664 = ({ const Value t157811[] = {K_72661, i_72662, T5_72663}; call(G.at6_2475, undefined, t157811, uint32_t(3)); }); Value w_72665 = ({ const Value t157812 = T5_72663; ({ const Value t157813[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t157812, NM(275), SITE(106415), t157813, uint32_t(1)); }); }); Value g_72666 = ({ const Value t157814 = T5_72663; ({ const Value t157815[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t157814, NM(275), SITE(106416), t157815, uint32_t(1)); }); }); Value lit7_72667 = ({ const Value t157816 = get(K_72661, NM(198), SITE(106417)); ({ const Value t157817[] = {({ const Value t157818[] = {get(i_72662, NM(144), SITE(106418)), Value(772.0)}; call(G.hash_260, undefined, t157818, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t157816, NM(81), SITE(106419), t157817, uint32_t(4)); }); });
(void)({ const Value t157819 = P16_72664; ({ const Value t157820[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_72665}; invoke(t157819, NM(84), SITE(106420), t157820, uint32_t(5)); }); });
(void)({ const Value t157821 = P16_72664; ({ const Value t157822[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_72666}; invoke(t157821, NM(84), SITE(106421), t157822, uint32_t(5)); }); });
{ double e_72669 = 0.0;
for (; (e_72669 < 5.0); (e_72669 = (e_72669 + 1.0))) {
{
double x_72670 = ((-8.0) + (e_72669 * 2.6));
(void)({ const Value t157824 = P16_72664; ({ const Value t157825[] = {listed({listed({Value(x_72670), Value(0.0)}), listed({Value(x_72670), Value(2.4)}), listed({Value((x_72670 + 0.7)), Value(3.4)}), listed({Value((x_72670 + 1.4)), Value(2.4)}), listed({Value((x_72670 + 1.4)), Value(0.0)})}), ({ const Value t157826 = T5_72663; ({ const Value t157827[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t157826, NM(275), SITE(106422), t157827, uint32_t(1)); }); })}; invoke(t157824, NM(280), SITE(106423), t157825, uint32_t(2)); }); });
if (less(lit7_72667, Value(0.02), 1)) {
(void)({ const Value t157828 = P16_72664; ({ const Value t157829[] = {listed({listed({Value(x_72670), Value(0.0)}), listed({Value(x_72670), Value(2.4)}), listed({Value((x_72670 + 0.7)), Value(3.4)}), listed({Value((x_72670 + 1.4)), Value(2.4)}), listed({Value((x_72670 + 1.4)), Value(0.0)})}), ({ const Value t157830 = K_72661; ({ const Value t157831[] = {G.WARM12_2444, Value((0.7 * num(lit7_72667)))}; invoke(t157830, NM(268), SITE(106424), t157831, uint32_t(2)); }); }), Value(false)}; invoke(t157828, NM(280), SITE(106425), t157829, uint32_t(3)); }); });
}
}
} }

(void)f11759((-2.0), 5.4, 2.9, P16_72664, g_72666);
(void)({ const Value t157832 = P16_72664; ({ const Value t157833[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_72665}; invoke(t157832, NM(84), SITE(106426), t157833, uint32_t(5)); }); });
(void)({ const Value t157834 = P16_72664; ({ const Value t157835[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_72666}; invoke(t157834, NM(84), SITE(106427), t157835, uint32_t(5)); }); });
(void)({ const Value t157836 = P16_72664; ({ const Value t157837[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_72666}; invoke(t157836, NM(84), SITE(106428), t157837, uint32_t(5)); }); });
(void)f11759(7.1, 13.4, 1.1, P16_72664, g_72666);
if (less(lit7_72667, Value(0.2), 1)) {
(void)({ const Value t157838 = P16_72664; ({ const Value t157839[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t157840 = K_72661; ({ const Value t157841[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_72667}; invoke(t157840, NM(268), SITE(106429), t157841, uint32_t(2)); }); })}; invoke(t157838, NM(267), SITE(106430), t157839, uint32_t(4)); }); });
}
{ double j_72677 = 0.0;
for (; (j_72677 < 4.0); (j_72677 = (j_72677 + 1.0))) {
(void)({ const Value t157843 = K_72661; ({ const Value t157844[] = {Value(({ double t157845 = (num(get(i_72662, NM(78), SITE(106431))) - 11.0); (t157845 - (j_72677 * 1.4)); })), Value((num(get(i_72662, NM(146), SITE(106432))) - 1.0)), ({ Obj* t157846 = object(5); copyInto(t157846, ({ const Value t157847 = K_72661; ({ const Value t157848[] = {Value(Jmod(num(({ Value t157849 = get(i_72662, NM(144), SITE(106433)); add(t157849, Value(j_72677)); })), 47.0))}; invoke(t157847, NM(384), SITE(106434), t157848, uint32_t(1)); }); })); t157846->put(NM(101), TX(707)); t157846->put(NM(107), TX(707)); t157846->put(NM(113), Value(1.0)); t157846->put(NM(114), TX(689)); Value{t157846}; })}; invoke(t157843, NM(164), SITE(106435), t157844, uint32_t(3)); }); });
} }
(void)({ Value t157850 = add(get(i_72662, NM(78), SITE(106436)), Value(12.0)); Value t157851 = get(i_72662, NM(146), SITE(106437)); Value t157852 = get(i_72662, NM(144), SITE(106438)); f2758(K_72661, TX(8176), t157850, t157851, Value(9.0), t157852, get(T5_72663, NM(275), SITE(106439)), undefined, undefined); });
return undefined;
}
// room 75722
Value w11777(const Call& c) { Globals& G = *now_; (void)c;     Value i_72789 = c[0]; 
return ({ const Value t158172 = ({ Value t158171 = made(SHAPE(1822), {made(SHAPE(1823), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(117)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1678), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(117)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t158171, ({ const Value t158170[] = {i_72789}; call(G.look2_2488, undefined, t158170, uint32_t(1)); })); }); truthy(t158172) ? t158172 : made(SHAPE(1823), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(117)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 75910
Value w11816(const Call& c) { (void)c;   const Value heap5_72938 = c.fn->held_()[0]; const Value land2_72932 = c.fn->held_()[1]; const Value k_72934 = c.fn->held_()[2];   
return ({ const Value t158612 = ({ const Value t158608 = ({ const Value t158603 = heap5_72938; !truthy(t158603) ? t158603 : Value(!truthy(({ Value t158600; t158600 = ({ const Value t158601 = get(land2_72932, NM(1470), SITE(106903)); if (t158601.none()) goto L158599; ({ const Value t158602[] = {k_72934}; invoke(t158601, NM(58), SITE(106904), t158602, uint32_t(1)); }); }); L158599: t158600; }))); }); !truthy(t158608) ? t158608 : Value(!truthy(({ Value t158605; t158605 = ({ const Value t158606 = get(land2_72932, NM(1466), SITE(106905)); if (t158606.none()) goto L158604; ({ const Value t158607[] = {k_72934}; invoke(t158606, NM(58), SITE(106906), t158607, uint32_t(1)); }); }); L158604: t158605; }))); }); !truthy(t158612) ? t158612 : Value(!truthy(({ Value t158610; t158610 = ({ const Value t158611 = get(land2_72932, NM(1533), SITE(106907)); if (t158611.none()) goto L158609; element(t158611, k_72934); }); L158609: t158610; }))); });
}
// shopAt 77490
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value K_73478 = c[0]; Value X_73479 = c[1]; Value i_73480 = c[2]; 
return ({ const Value t159901[] = {({ const Value t159903 = ({ const Value t159902[] = {get(K_73478, NM(157), SITE(107591)), X_73479, TX(2074)}; call(G.wordAt_362, undefined, t159902, uint32_t(3)); }); truthy(t159903) ? t159903 : listed({TX(8200)}); }), i_73480}; call(G.pickOf_364, undefined, t159901, uint32_t(2)); });
}
// stool 78270
Value w12018(const Call& c) { (void)c;     Value P16_74057 = c[0]; Value a2_74058 = c[1]; Value q2_74059 = c[2]; 
(void)({ const Value t161659 = P16_74057; ({ const Value t161660[] = {listed({listed({Value((num(a2_74058) - 0.16)), Value(0.0)}), listed({Value((num(a2_74058) - 0.12)), Value(0.34)}), listed({add(a2_74058, Value(0.12)), Value(0.34)}), listed({add(a2_74058, Value(0.16)), Value(0.0)})}), q2_74059, Value(false)}; invoke(t161659, NM(280), SITE(108733), t161660, uint32_t(3)); }); });
(void)({ const Value t161661 = P16_74057; ({ const Value t161662[] = {Value((num(a2_74058) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_74059, Value(false)}; invoke(t161661, NM(84), SITE(108734), t161662, uint32_t(6)); }); });
return undefined;
}
// fishdry 78728
Value w12056(const Call& c) { Globals& G = *now_; (void)c;     Value K_74415 = c[0]; Value q2_74416 = c[1]; Value T5_74417 = c[2]; 
Value P16_74418 = ({ const Value t162660[] = {K_74415, get(T5_74417, NM(7), SITE(109469)), get(T5_74417, NM(8), SITE(109470)), get(T5_74417, NM(270), SITE(109471)), get(T5_74417, NM(274), SITE(109472))}; call(G.pen5_2532, undefined, t162660, uint32_t(5)); }); Value f3_74419 = get(T5_74417, NM(188), SITE(109473));
(void)({ const double t162661 = 0.9; set(get(K_74415, NM(167), SITE(109474)), NM(189), Value(t162661), SITE(109475)); t162661; });
{ double j_74420 = 0.0;
for (; (j_74420 < 3.0); (j_74420 = (j_74420 + 1.0))) {
{
double a2_74421 = ((-4.0) + (j_74420 * 2.8)); Value l_74422 = Value(array());
(void)({ const Value t162663 = P16_74418; ({ const Value t162664[] = {listed({listed({Value(a2_74421), Value(0.7)}), listed({Value((a2_74421 + 0.3)), Value(1.05)}), listed({Value((a2_74421 + 2.5)), Value(1.05)}), listed({Value((a2_74421 + 2.3)), Value(0.7)})}), ({ const Value t162665[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_74419, undefined, t162665, uint32_t(1)); })}; invoke(t162663, NM(280), SITE(109476), t162664, uint32_t(2)); }); });
(void)({ const Value t162666 = P16_74418; ({ const Value t162667[] = {listed({listed({listed({Value((a2_74421 + 0.1)), Value(0.0)}), listed({Value((a2_74421 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_74421 + 2.2)), Value(0.0)}), listed({Value((a2_74421 + 2.2)), Value(0.7)})})})}; invoke(t162666, NM(281), SITE(109477), t162667, uint32_t(1)); }); });
{ double e_74423 = 0.0;
for (; (e_74423 < 8.0); (e_74423 = (e_74423 + 1.0))) {
(void)({ const Value t162669 = l_74422; ({ const Value t162670[] = {listed({listed({Value(((a2_74421 + 0.3) + (e_74423 * 0.26))), Value(0.78)}), listed({Value(((a2_74421 + 0.42) + (e_74423 * 0.26))), Value(0.96)})})}; invoke(t162669, NM(2), SITE(109478), t162670, uint32_t(1)); }); });
} }
(void)({ const Value t162671 = P16_74418; ({ const Value t162672[] = {l_74422, ({ const Value t162673[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_74419, undefined, t162673, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T5_74417, NM(270), SITE(109479))))))}; invoke(t162671, NM(281), SITE(109480), t162672, uint32_t(3)); }); });
}
} }
(void)({ const Value t162674[] = {K_74415, add(get(q2_74416, NM(78), SITE(109481)), Value(5.0)), get(q2_74416, NM(146), SITE(109482)), get(q2_74416, NM(148), SITE(109483)), made(SHAPE(4), {TX(968), Value((-1.0))})}; call(G.farmer_2581, undefined, t162674, uint32_t(5)); });
return undefined;
}
// toddy 79218
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74564 = c[0]; 
double b_74565 = ((num(({ const Value t163073[] = {s2_74564, Value(1.0)}; call(G.hash_260, undefined, t163073, uint32_t(2)); })) - 0.5) * 0.06); Value bark2_74566 = listed({listed({Value((-0.022)), Value(0.0)}), listed({Value(((-0.012) + b_74565)), Value(0.4)}), listed({Value(((-0.013) + b_74565)), Value(0.84)}), listed({Value((0.013 + b_74565)), Value(0.84)}), listed({Value((0.012 + b_74565)), Value(0.4)}), listed({Value(0.024), Value(0.0)})}); Value m3_74567 = listed({bark2_74566, ({ const Value t163074[] = {s2_74564, Value(b_74565), Value(0.87), Value(0.13)}; call(G.fan_2612, undefined, t163074, uint32_t(4)); }), ({ const Value t163075[] = {add(s2_74564, Value(3.0)), Value((b_74565 - 0.05)), Value(0.83), Value(0.08), Value(11.0)}; call(G.fan_2612, undefined, t163075, uint32_t(5)); }), ({ const Value t163076[] = {add(s2_74564, Value(5.0)), Value((b_74565 + 0.055)), Value(0.84), Value(0.08), Value(11.0)}; call(G.fan_2612, undefined, t163076, uint32_t(5)); })}); Value g_74568 = ({ const Value t163077[] = {m3_74567}; call(G.many3_2542, undefined, t163077, uint32_t(1)); });
(void)({ const Value t163078 = bark2_74566; set(g_74568, NM(236), t163078, SITE(109758)); t163078; });
(void)({ const double t163079 = 13.0; set(g_74568, NM(1462), Value(t163079), SITE(109759)); t163079; });
(void)({ const Value t163080 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value(((-0.01) + b_74565)), Value(0.74)}), listed({Value(((-0.12) + b_74565)), Value(0.8)}), listed({Value(((-0.11) + b_74565)), Value(0.92)}), listed({Value(b_74565), Value(1.0)}), listed({Value((0.11 + b_74565)), Value(0.92)}), listed({Value((0.12 + b_74565)), Value(0.8)}), listed({Value((0.012 + b_74565)), Value(0.74)}), listed({Value(0.016), Value(0.0)})}); set(g_74568, NM(368), t163080, SITE(109760)); t163080; });
return g_74568;
}
// hillvilla 80187
Value w12128(const Call& c) { Globals& G = *now_; (void)c;     Value K_74889 = c[0]; Value i_74890 = c[1]; Value T5_74891 = c[2]; 
const Value t164028 = T5_74891; needObject(t164028); Value r_74892 = get(t164028, NM(165), SITE(110271)); double k_74893 = double(i32((num(({ const Value t164029[] = {Value(1.0)}; call(r_74892, undefined, t164029, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P16_74894 = ({ const Value t164030[] = {K_74889, T5_74891, Value((less(({ const Value t164031[] = {Value(2.0)}; call(r_74892, undefined, t164031, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2608, undefined, t164030, uint32_t(4)); }); const Value t164032 = K_74889; needObject(t164032); Value c2_74895 = get(t164032, NM(167), SITE(110272)); Value wall5_74896 = ({ const Value t164033 = T5_74891; ({ const Value t164034[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_74893)}; invoke(t164033, NM(275), SITE(110273), t164034, uint32_t(1)); }); }); Value beam2_74897 = ({ const Value t164035 = T5_74891; ({ const Value t164036[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t164035, NM(275), SITE(110274), t164036, uint32_t(1)); }); }); Value roof5_74898 = ({ const Value t164037 = T5_74891; ({ const Value t164038[] = {({ Value t164040 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t164040, double(i32((num(({ const Value t164039[] = {Value(3.0)}; call(r_74892, undefined, t164039, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164037, NM(275), SITE(110275), t164038, uint32_t(1)); }); }); Value stone3_74899 = ({ const Value t164041 = T5_74891; ({ const Value t164042[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164041, NM(275), SITE(110276), t164042, uint32_t(1)); }); });
(void)({ const Value t164043 = P16_74894; ({ const Value t164044[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_74899}; invoke(t164043, NM(84), SITE(110277), t164044, uint32_t(5)); }); });

(void)({ const Value t164045 = P16_74894; ({ const Value t164046[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_74893 == 2.0) ? stone3_74899 : wall5_74896)}; invoke(t164045, NM(84), SITE(110278), t164046, uint32_t(5)); }); });
(void)({ const Value t164047 = P16_74894; ({ const Value t164048[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_74898}; invoke(t164047, NM(280), SITE(110279), t164048, uint32_t(2)); }); });
{ double e_74905 = 0.0;
for (; (e_74905 < 7.0); (e_74905 = (e_74905 + 1.0))) {
if (!(e_74905 == 3.0)) {
(void)({ const Value t164050 = P16_74894; ({ const Value t164051[] = {Value(((-10.0) + (e_74905 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t164052[] = {K_74889, ({ const Value t164053[] = {Value((10.0 + e_74905))}; call(r_74892, undefined, t164053, uint32_t(1)); })}; call(G.pane3_2531, undefined, t164052, uint32_t(2)); })}; invoke(t164050, NM(84), SITE(110280), t164051, uint32_t(5)); }); });
}
} }
(void)({ const Value t164054 = P16_74894; ({ const Value t164055[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_74897}; invoke(t164054, NM(84), SITE(110281), t164055, uint32_t(5)); }); });
for (Walk t164056(listed({Value((-7.0)), Value(8.0)})); t164056.next();) { Value a2_74906 = t164056.now();
{
(void)({ const Value t164057 = P16_74894; ({ const Value t164058[] = {a2_74906, Value(7.6), Value(1.2), Value(3.0), stone3_74899}; invoke(t164057, NM(84), SITE(110282), t164058, uint32_t(5)); }); });
{ double e_74907 = 0.0;
for (; (e_74907 < 4.0); (e_74907 = (e_74907 + 1.0))) {
{
Value u_74908 = ({ Value t164060 = get(K_74889, NM(161), SITE(110283)); f62(t164060, 0.09, e_74907, Value(4.0), undefined); });
if (({ bool t164062 = less(a2_74906, Value(0.0), 1); (t164062 == less(({ const Value t164061[] = {Value(5.0)}; call(r_74892, undefined, t164061, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t164071 = ({ const Value t164063 = P16_74894; ({ const Value t164064[] = {({ Value t164065 = add(a2_74906, Value(0.6)); add(t164065, Value(((4.0 * num(u_74908)) * num(u_74908)))); })}; invoke(t164063, NM(122), SITE(110284), t164064, uint32_t(1)); }); }); Value t164072 = ({ const Value t164066 = P16_74894; ({ const Value t164067[] = {Value((10.9 + (5.0 * num(u_74908))))}; invoke(t164066, NM(276), SITE(110285), t164067, uint32_t(1)); }); }); double t164073 = ({ double t164068 = (0.35 + (1.4 * num(u_74908))); (t164068 * num(get(T5_74891, NM(270), SITE(110286)))); }); Value t164074 = ({ const Value t164069 = K_74889; ({ const Value t164070[] = {get(get(K_74889, NM(198), SITE(110287)), NM(308), SITE(110288)), G.WHITE14_2604, Value(0.3)}; invoke(t164069, NM(269), SITE(110289), t164070, uint32_t(3)); }); }); double t164075 = (0.34 * (1.0 - num(u_74908))); f70(c2_74895, t164071, t164072, t164073, t164074, Value(t164075), Value(e_74907)); });
}
}
} }
}
}
(void)f12129(((-6.4) + (1.5 * num(({ const Value t164076[] = {Value(6.0)}; call(r_74892, undefined, t164076, uint32_t(1)); })))), 3.0, ((k_74893 == 1.0) ? 0.7 : 3.4), 3.4, P16_74894, wall5_74896, k_74893, beam2_74897, T5_74891, roof5_74898, K_74889, r_74892);
if (!(k_74893 == 1.0)) {
(void)f12129((6.0 - (2.0 * num(({ const Value t164077[] = {Value(7.0)}; call(r_74892, undefined, t164077, uint32_t(1)); })))), 2.4, 3.6, 2.8, P16_74894, wall5_74896, k_74893, beam2_74897, T5_74891, roof5_74898, K_74889, r_74892);
} else {
{
(void)({ const Value t164078 = P16_74894; ({ const Value t164079[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_74897}; invoke(t164078, NM(84), SITE(110290), t164079, uint32_t(5)); }); });
(void)({ const Value t164080 = P16_74894; ({ const Value t164081[] = {({ const Value t164082 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t164083[] = {Value(function(w12130, "", 1, {}, 2))}; invoke(t164082, NM(16), SITE(110291), t164083, uint32_t(1)); }); }), beam2_74897, Value(Jmax(1.0, (0.2 * num(get(T5_74891, NM(270), SITE(110292))))))}; invoke(t164080, NM(281), SITE(110293), t164081, uint32_t(3)); }); });
}
}
{ double e_74910 = 0.0;
for (; (e_74910 < 8.0); (e_74910 = (e_74910 + 1.0))) {
(void)({ const Value t164085 = P16_74894; ({ const Value t164086[] = {({ const Value t164087[] = {({ Value t164088 = get(i_74890, NM(144), SITE(110294)); add(t164088, Value(e_74910)); }), Value(((-15.5) + (e_74910 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2546, undefined, t164087, uint32_t(7)); }), ({ const Value t164089 = T5_74891; ({ const Value t164090[] = {({ Value t164091 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t164091, Jmod(e_74910, 4.0)); })}; invoke(t164089, NM(275), SITE(110295), t164090, uint32_t(1)); }); }), Value(false)}; invoke(t164085, NM(280), SITE(110296), t164086, uint32_t(3)); }); });
} }
if (less(get(get(K_74889, NM(198), SITE(110297)), NM(230), SITE(110298)), Value(0.01), 1)) {
(void)({ const Value t164092[] = {K_74889, P16_74894, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2605, Value(1.0), Value(2.4)}; call(G.lampRow_2588, undefined, t164092, uint32_t(6)); });
}
return undefined;
}
// function 81654
Value w12235(const Call& c) { (void)c;     Value __75697 = c[0]; Value e_75698 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75698) * 2.0)))}), listed({Value((134.0 - (num(e_75698) * 13.0))), Value(15.0)})});
}
// clothes 83899
Value w12409(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76518 = c[0]; 
const Value t168433 = S37_76518; needObject(t168433); Value P16_76519 = get(t168433, NM(797), SITE(112881));
(void)({ const Value t168434 = P16_76519; ({ const Value t168435[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t168436 = S37_76518; ({ const Value t168437[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t168436, NM(275), SITE(112882), t168437, uint32_t(1)); }); }), get(S37_76518, NM(683), SITE(112883))}; invoke(t168434, NM(281), SITE(112884), t168435, uint32_t(3)); }); });
(void)({ const Value t168438 = S37_76518; ({ const Value t168439[] = {Value(function(w12410, "", 0, {S37_76518}, 2))}; invoke(t168438, NM(589), SITE(112885), t168439, uint32_t(1)); }); });
(void)({ const Value t168440[] = {S37_76518, Value(2.6)}; call(G.seller2_2714, undefined, t168440, uint32_t(2)); });
(void)({ const Value t168441[] = {S37_76518, listed({Value((-0.8))})}; call(G.buyers2_2715, undefined, t168441, uint32_t(2)); });
(void)({ const Value t168442 = S37_76518; ({ const Value t168443[] = {Value(0.0), Value(2.25)}; invoke(t168442, NM(1586), SITE(112886), t168443, uint32_t(2)); }); });
return undefined;
}
// function 83929
Value w12414(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76529 = c.fn->held_()[0]; const Value P16_76530 = c.fn->held_()[1]; const Value mat5_76531 = c.fn->held_()[2]; const Value r_76532 = c.fn->held_()[3];   
{ double e_76533 = 0.0;
for (; (e_76533 < 7.0); (e_76533 = (e_76533 + 1.0))) {
{
double x_76534 = ((-1.8) + (e_76533 * 0.6)); double h4_76535 = (0.34 + (0.3 * double(i32(e_76533) & i32(1.0)))); Value q2_76536 = ({ Value t168482 = listed({listed({Value(230.0), Value(170.0), Value(52.0)}), listed({Value(222.0), Value(118.0), Value(156.0)}), listed({Value(240.0), Value(234.0), Value(214.0)}), listed({Value(196.0), Value(62.0), Value(74.0)}), listed({Value(206.0), Value(140.0), Value(200.0)})}); element(t168482, Jmod(double(i32(num(({ double t168481 = e_76533; add(Value(t168481), get(S37_76529, NM(148), SITE(112905))); }))) & i32(31.0)), 5.0)); });
(void)({ const Value t168483 = P16_76530; ({ const Value t168484[] = {listed({listed({Value((x_76534 - 0.17)), Value((h4_76535 - 0.34))}), listed({Value((x_76534 - 0.22)), Value(h4_76535)}), listed({Value((x_76534 + 0.22)), Value(h4_76535)}), listed({Value((x_76534 + 0.17)), Value((h4_76535 - 0.34))})}), ({ const Value t168485[] = {({ Value t168487 = G.PLASTIC_2495; element(t168487, Jmod(double(i32(num(({ double t168486 = e_76533; add(Value(t168486), get(S37_76529, NM(148), SITE(112906))); }))) & i32(31.0)), 6.0)); })}; call(mat5_76531, undefined, t168485, uint32_t(1)); })}; invoke(t168483, NM(280), SITE(112907), t168484, uint32_t(2)); }); });
(void)({ const Value t168488 = P16_76530; ({ const Value t168489[] = {({ const Value t168490[] = {Value(({ double t168491 = (e_76533 * 3.0); (t168491 + double(i32(num(get(S37_76529, NM(148), SITE(112908)))) & i32(255.0))); })), Value(x_76534), Value((h4_76535 + 0.22)), Value(0.27), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t168490, uint32_t(7)); }), ({ const Value t168492[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(mat5_76531, undefined, t168492, uint32_t(1)); }), Value(false)}; invoke(t168488, NM(280), SITE(112909), t168489, uint32_t(3)); }); });
{ double k_76537 = 0.0;
for (; (k_76537 < 6.0); (k_76537 = (k_76537 + 1.0))) {
(void)({ const Value t168494 = P16_76530; ({ const Value t168495[] = {Value(((x_76534 - 0.2) + (0.4 * num(({ const Value t168496[] = {Value(({ double t168497 = (20.0 + (e_76533 * 6.0)); (t168497 + k_76537); }))}; call(r_76532, undefined, t168496, uint32_t(1)); }))))), Value(((h4_76535 + 0.18) + (0.28 * num(({ const Value t168498[] = {Value(({ double t168499 = (21.0 + (e_76533 * 5.0)); (t168499 + k_76537); }))}; call(r_76532, undefined, t168498, uint32_t(1)); }))))), Value(0.085), ({ const Value t168500[] = {q2_76536}; call(mat5_76531, undefined, t168500, uint32_t(1)); }), Value(false)}; invoke(t168494, NM(267), SITE(112910), t168495, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// phsar 84103
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value K_76626 = c[0]; Value i_76627 = c[1]; Value T5_76628 = c[2]; 
Value P16_76629 = ({ const Value t168694[] = {K_76626, T5_76628, i_76627}; call(G.P03_2732, undefined, t168694, uint32_t(3)); }); Value mat5_76630 = ({ const Value t168695[] = {K_76626}; call(G.near6_2529, undefined, t168695, uint32_t(1)); }); const Value t168696 = K_76626; needObject(t168696); Value L3_76631 = get(t168696, NM(198), SITE(113046)); Value w_76632 = ({ const Value t168697[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_76630, undefined, t168697, uint32_t(1)); }); Value p_76633 = ({ const Value t168698[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_76630, undefined, t168698, uint32_t(1)); }); Value s2_76634 = ({ const Value t168699 = K_76626; ({ const Value t168700[] = {G.BLACK10_2494, Value(0.34)}; invoke(t168699, NM(268), SITE(113047), t168700, uint32_t(2)); }); });
(void)({ const Value t168701 = P16_76629; ({ const Value t168702[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_76632}; invoke(t168701, NM(84), SITE(113048), t168702, uint32_t(5)); }); });
(void)({ const Value t168703 = P16_76629; ({ const Value t168704[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_76633}; invoke(t168703, NM(84), SITE(113049), t168704, uint32_t(5)); }); });
{ double e_76636 = 0.0;
for (; (e_76636 < 20.0); (e_76636 = (e_76636 + 1.0))) {
{
double x_76637 = ((-30.8) + (e_76636 * 3.14));
if ((std::fabs((x_76637 + 1.0)) > 5.0)) {
{
(void)({ const Value t168706 = P16_76629; ({ const Value t168707[] = {Value(x_76637), Value(0.1), Value(2.2), Value(3.0), ({ const Value t168708 = K_76626; ({ const Value t168709[] = {({ const Value t168710 = K_76626; ({ const Value t168711[] = {({ const Value t168712 = L3_76631; ({ const Value t168713[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t168712, NM(302), SITE(113050), t168713, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_76631, NM(230), SITE(113051)))))}; invoke(t168710, NM(269), SITE(113052), t168711, uint32_t(3)); }); })}; invoke(t168708, NM(268), SITE(113053), t168709, uint32_t(1)); }); })}; invoke(t168706, NM(84), SITE(113054), t168707, uint32_t(5)); }); });
(void)({ const Value t168714 = P16_76629; ({ const Value t168715[] = {({ const Value t168716 = global(NM(181), SITE(113055)); ({ const Value t168717[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w12444, "", 2, {Value(x_76637)}, 2))}; invoke(t168716, NM(139), SITE(113056), t168717, uint32_t(2)); }); }), s2_76634, Value(1.0)}; invoke(t168714, NM(281), SITE(113057), t168715, uint32_t(3)); }); });
}
}
}
} }
Value y_76635 = Value(7.0);
for (Walk t168718(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t168718.next();) { const Value t168719 = listOf(t168718.now()); Value a2_76640 = element(t168719, 0.0); Value h4_76641 = element(t168719, 1.0);
{
(void)({ const Value t168720 = P16_76629; ({ const Value t168721[] = {Value((-num(a2_76640))), y_76635, Value((2.0 * num(a2_76640))), h4_76641, w_76632}; invoke(t168720, NM(84), SITE(113058), t168721, uint32_t(5)); }); });
(void)({ const Value t168722 = P16_76629; ({ const Value t168723[] = {Value(((-num(a2_76640)) - 0.3)), Value((num(add(y_76635, h4_76641)) - 0.45)), Value(((2.0 * num(a2_76640)) + 0.6)), Value(0.5), p_76633}; invoke(t168722, NM(84), SITE(113059), t168723, uint32_t(5)); }); });
{ double e_76642 = 0.0;
for (; ({ double t168725 = e_76642; (t168725 < (num(a2_76640) * 0.9)); }); (e_76642 = (e_76642 + 1.0))) {
{
double x_76643 = ({ double t168728 = ((-num(a2_76640)) + 1.0); (t168728 + ({ double t168727 = ({ double t168726 = e_76642; (t168726 * ((2.0 * num(a2_76640)) - 2.0)); }); (t168727 / (num(a2_76640) * 0.9)); })); });
(void)({ const Value t168729 = P16_76629; ({ const Value t168730[] = {Value((x_76643 - 0.32)), add(y_76635, Value(0.5)), Value(0.64), Value((num(h4_76641) - 1.2)), ({ const Value t168731 = K_76626; ({ const Value t168732[] = {({ const Value t168733 = K_76626; ({ const Value t168734[] = {({ const Value t168735 = L3_76631; ({ const Value t168736[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t168735, NM(302), SITE(113060), t168736, uint32_t(1)); }); }), G.WARM13_2492, Value((0.65 * num(get(L3_76631, NM(230), SITE(113061)))))}; invoke(t168733, NM(269), SITE(113062), t168734, uint32_t(3)); }); })}; invoke(t168731, NM(268), SITE(113063), t168732, uint32_t(1)); }); }), Value(false)}; invoke(t168729, NM(84), SITE(113064), t168730, uint32_t(6)); }); });
}
} }
(void)(y_76635 = add(y_76635, h4_76641));
}
}
(void)({ const Value t168737 = P16_76629; ({ const Value t168738[] = {listed({listed({Value((-3.0)), y_76635}), listed({Value((-2.8)), add(y_76635, Value(2.4)), Value(0.0), add(y_76635, Value(3.0))}), listed({Value(2.8), add(y_76635, Value(2.4)), Value(3.0), y_76635})}), w_76632}; invoke(t168737, NM(518), SITE(113065), t168738, uint32_t(2)); }); });
(void)({ const Value t168739 = P16_76629; ({ const Value t168740[] = {listed({listed({listed({Value(0.0), add(y_76635, Value(2.8))}), listed({Value(0.0), add(y_76635, Value(5.6))})})}), p_76633, Value(1.6)}; invoke(t168739, NM(281), SITE(113066), t168740, uint32_t(3)); }); });
(void)({ const Value t168741 = P16_76629; ({ const Value t168742[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_76633}; invoke(t168741, NM(518), SITE(113067), t168742, uint32_t(2)); }); });
(void)({ const Value t168743 = P16_76629; ({ const Value t168744[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t168745 = K_76626; ({ const Value t168746[] = {({ const Value t168747 = K_76626; ({ const Value t168748[] = {({ const Value t168749 = L3_76631; ({ const Value t168750[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t168749, NM(302), SITE(113068), t168750, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_76631, NM(230), SITE(113069)))))}; invoke(t168747, NM(269), SITE(113070), t168748, uint32_t(3)); }); })}; invoke(t168745, NM(268), SITE(113071), t168746, uint32_t(1)); }); })}; invoke(t168743, NM(518), SITE(113072), t168744, uint32_t(2)); }); });
(void)({ const Value t168751 = P16_76629; ({ const Value t168752[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t168753[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_76630, undefined, t168753, uint32_t(1)); })}; invoke(t168751, NM(84), SITE(113073), t168752, uint32_t(5)); }); });
(void)({ const Value t168754 = P16_76629; ({ const Value t168755[] = {TX(8308), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t168756 = K_76626; ({ const Value t168757[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168756, NM(268), SITE(113074), t168757, uint32_t(1)); }); })}; invoke(t168754, NM(39), SITE(113075), t168755, uint32_t(5)); }); });
(void)({ const Value t168758 = P16_76629; ({ const Value t168759[] = {TX(8309), Value(2.4), Value(7.62), Value(0.8), ({ const Value t168760 = K_76626; ({ const Value t168761[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t168760, NM(268), SITE(113076), t168761, uint32_t(1)); }); })}; invoke(t168758, NM(39), SITE(113077), t168759, uint32_t(5)); }); });
if (less(get(L3_76631, NM(230), SITE(113078)), Value(0.02), 1)) {
{
(void)({ const Value t168762[] = {K_76626, ({ const Value t168763 = P16_76629; ({ const Value t168764[] = {Value(0.0)}; invoke(t168763, NM(122), SITE(113079), t168764, uint32_t(1)); }); }), ({ const Value t168765 = P16_76629; ({ const Value t168766[] = {Value(3.0)}; invoke(t168765, NM(276), SITE(113080), t168766, uint32_t(1)); }); }), Value((16.0 * num(get(T5_76628, NM(270), SITE(113081))))), G.WARM13_2492, Value((0.22 * num(get(L3_76631, NM(230), SITE(113082)))))}; call(G.glow3_2533, undefined, t168762, uint32_t(6)); });
(void)({ const Value t168767[] = {K_76626, P16_76629, ({ const Value t168768 = global(NM(181), SITE(113083)); ({ const Value t168769[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12445, "", 2, {}, 2))}; invoke(t168768, NM(139), SITE(113084), t168769, uint32_t(2)); }); }), G.WARM13_2492, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t168767, uint32_t(6)); });
}
}
{ double e_76646 = 0.0;
for (; (e_76646 < 9.0); (e_76646 = (e_76646 + 1.0))) {
{
double a2_76647 = ((-29.0) + (e_76646 * 6.4));
if ((std::fabs(a2_76647) < 6.0)) {
continue;
}
(void)({ const Value t168771 = P16_76629; ({ const Value t168772[] = {listed({listed({Value((a2_76647 - 2.4)), Value(2.3)}), listed({Value((a2_76647 - 1.8)), Value(3.0)}), listed({Value((a2_76647 + 1.8)), Value(3.0)}), listed({Value((a2_76647 + 2.4)), Value(2.3)})}), ({ const Value t168773[] = {({ Value t168775 = G.CLOTHS_2496; element(t168775, Jmod(num(({ double t168774 = (e_76646 * 3.0); add(Value(t168774), get(i_76627, NM(144), SITE(113085))); })), 10.0)); })}; call(mat5_76630, undefined, t168773, uint32_t(1)); })}; invoke(t168771, NM(280), SITE(113086), t168772, uint32_t(2)); }); });
(void)({ const Value t168776 = P16_76629; ({ const Value t168777[] = {Value((a2_76647 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t168778[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_76630, undefined, t168778, uint32_t(1)); })}; invoke(t168776, NM(84), SITE(113087), t168777, uint32_t(5)); }); });
{ double k_76648 = 0.0;
for (; (k_76648 < 4.0); (k_76648 = (k_76648 + 1.0))) {
(void)({ const Value t168780 = P16_76629; ({ const Value t168781[] = {Value(((a2_76647 - 1.5) + (k_76648 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t168782[] = {({ Value t168784 = G.FRUITS_2711; element(t168784, Jmod(({ double t168783 = k_76648; (t168783 + (e_76646 * 2.0)); }), 7.0)); })}; call(mat5_76630, undefined, t168782, uint32_t(1)); }), Value(false)}; invoke(t168780, NM(84), SITE(113088), t168781, uint32_t(6)); }); });
} }
if (less(({ const Value t168785[] = {get(i_76627, NM(144), SITE(113089)), Value(e_76646)}; call(G.hash_260, undefined, t168785, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t168786 = K_76626; ({ const Value t168787[] = {add(add(get(i_76627, NM(78), SITE(113090)), Value(a2_76647)), Value(0.4)), Value((num(get(i_76627, NM(146), SITE(113091))) - 0.6)), ({ Obj* t168788 = object(3); copyInto(t168788, ({ const Value t168789 = K_76626; ({ const Value t168790[] = {Value(double(i32(num(({ Value t168791 = get(i_76627, NM(144), SITE(113092)); add(t168791, Value(e_76646)); }))) & i32(4095.0)))}; invoke(t168789, NM(384), SITE(113093), t168790, uint32_t(1)); }); })); t168788->put(NM(152), Value((truthy(double(i32(e_76646) & i32(1.0))) ? 1.0 : (-1.0)))); t168788->put(NM(151), TX(88)); Value{t168788}; })}; invoke(t168786, NM(164), SITE(113094), t168787, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// delta 84278
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value X_76777 = c[0]; Value z_76778 = c[1]; Value base10_76779 = c[2]; Value k_76780 = c[3]; Value sd_76781 = c[4]; Value w_76782 = c[5]; 
Value q2_76783 = ({ const Value t169024[] = {sd_76781, add(Value(1440.0), k_76780), Value((num(X_76777) / ((num(z_76778) * 0.22) + 90.0)))}; call(G.noise_261, undefined, t169024, uint32_t(3)); }); double up6_76784 = Jmax(0.0, (num(base10_76779) - 9.5)); double W9_76785 = (G.WATER2_2744 + up6_76784);
if (((up6_76784 > 1.0) && less(z_76778, Value(60.0), 1))) {
return Value(({ double t169025 = (num(base10_76779) - 2.0); (t169025 + (0.4 * num(q2_76783))); }));
}
if (less(z_76778, Value(60.0), 0)) {
return Value(({ double t169026 = Jmax((W9_76785 + 1.9), (num(base10_76779) - 1.6)); (t169026 + (0.3 * num(q2_76783))); }));
}
if (less(z_76778, Value(80.0), 0)) {
return Value(((W9_76785 + 1.7) + (0.4 * num(q2_76783))));
}
if (less(z_76778, Value(120.0), 0)) {
return Value((W9_76785 + (less(({ const Value t169027[] = {sd_76781, Value(1450.0), Value((num(X_76777) / 500.0))}; call(G.noise_261, undefined, t169027, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_76783))) : (-3.0))));
}
if (less(z_76778, Value(200.0), 0)) {
return Value((W9_76785 - 4.0));
}
if (less(z_76778, Value(300.0), 0)) {
return Value((less(({ const Value t169028[] = {w_76782, X_76777}; call(G.far2_562, undefined, t169028, uint32_t(2)); }), Value(262.0), 0) ? ((W9_76785 + 1.4) + (0.6 * num(q2_76783))) : (W9_76785 - 4.0)));
}
return Value(({ double t169030 = ((W9_76785 + 2.0) + (num(q2_76783) * 0.8)); (t169030 + ({ double t169029 = (Jmax(0.0, (num(z_76778) - 6000.0)) * 0.0014); (t169029 * num(add(Value(1.0), q2_76783))); })); }));
}
// function 85305
Value w12545(const Call& c) { (void)c;     Value c2_76979 = c[0]; Value a2_76980 = c[1]; Value b_76981 = c[2]; Value y_76982 = c[3]; 
(void)({ const Value t169332 = c2_76979; ({ const Value t169333[] = {Value((num(a2_76980) - 0.3)), add(y_76982, Value(0.14))}; invoke(t169332, NM(193), SITE(113351), t169333, uint32_t(2)); }); });
(void)({ const Value t169334 = c2_76979; ({ const Value t169335[] = {Value((num(add(a2_76980, b_76981)) / 2.0)), add(y_76982, Value(0.3)), add(b_76981, Value(0.5)), add(y_76982, Value(0.22))}; invoke(t169334, NM(248), SITE(113352), t169335, uint32_t(4)); }); });
(void)({ const Value t169336 = c2_76979; ({ const Value t169337[] = {Value((num(add(a2_76980, b_76981)) / 2.0)), add(y_76982, Value(0.1)), Value((num(a2_76980) - 0.3)), add(y_76982, Value(0.14))}; invoke(t169336, NM(248), SITE(113353), t169337, uint32_t(4)); }); });
return Value(true);
}
// function 85908
Value w12571(const Call& c) { (void)c;     Value y_77206 = c[0]; 
return listed({listed({Value((-17.0)), y_77206}), listed({Value((-13.0)), add(y_77206, Value(4.0))})});
}
// deerherd 86982
Value w12671(const Call& c) { (void)c;     Value K_77968 = c[0]; Value q2_77969 = c[1]; Value T5_77970 = c[2]; 
{ double j_77971 = 0.0;
for (; (j_77971 < 3.0); (j_77971 = (j_77971 + 1.0))) {
(void)({ const Value t172426 = K_77968; ({ const Value t172427[] = {TX(1927), ({ Value t172428 = get(q2_77969, NM(78), SITE(115258)); add(t172428, Value((j_77971 * 4.0))); }), ({ Value t172429 = get(q2_77969, NM(146), SITE(115259)); add(t172429, Value((j_77971 * 2.0))); }), made(SHAPE(1884), {Value((less(({ const Value t172430 = T5_77970; ({ const Value t172431[] = {Value((4.0 + j_77971))}; invoke(t172430, NM(165), SITE(115260), t172431, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172432 = (num(get(K_77968, NM(161), SITE(115261))) * 0.3); (t172432 + (j_77971 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(8520)})}; invoke(t172426, NM(1090), SITE(115262), t172427, uint32_t(4)); }); });
} }
return undefined;
}
// grandhotel 88491
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value K_78531 = c[0]; Value i_78532 = c[1]; Value T5_78533 = c[2]; 
Value P16_78534 = ({ const Value t173999[] = {K_78531, i_78532, T5_78533}; call(G.PT3_2842, undefined, t173999, uint32_t(3)); }); const Value t174000 = T5_78533; needObject(t174000); Value mat5_78535 = get(t174000, NM(275), SITE(116182)); Value wall5_78536 = ({ const Value t174001[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_78535, undefined, t174001, uint32_t(1)); }); Value tile_78537 = ({ const Value t174002[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_78535, undefined, t174002, uint32_t(1)); }); Value terra_78538 = ({ const Value t174003[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_78535, undefined, t174003, uint32_t(1)); }); Value dk_78539 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t174004 = P16_78534; ({ const Value t174005[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall5_78536}; invoke(t174004, NM(84), SITE(116183), t174005, uint32_t(5)); }); });
(void)({ const Value t174006 = P16_78534; ({ const Value t174007[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_78537}; invoke(t174006, NM(280), SITE(116184), t174007, uint32_t(2)); }); });
(void)({ const Value t174008[] = {K_78531, P16_78534, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_78539, Value(double(i32(num(get(i_78532, NM(144), SITE(116185)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2850, undefined, t174008, uint32_t(12)); });
{ double e_78540 = 0.0;
for (; (e_78540 < 17.0); (e_78540 = (e_78540 + 1.0))) {
{
double x_78541 = ((-40.0) + (e_78540 * 5.0));
if ((std::fabs(x_78541) < 7.0)) {
continue;
}
(void)({ const Value t174010 = P16_78534; ({ const Value t174011[] = {listed({listed({Value((x_78541 - 1.6)), Value(0.2)}), listed({Value((x_78541 - 1.6)), Value(2.6)}), listed({Value((x_78541 - 1.5)), Value(4.2), Value(x_78541), Value(4.3)}), listed({Value((x_78541 + 1.5)), Value(4.2), Value((x_78541 + 1.6)), Value(2.6)}), listed({Value((x_78541 + 1.6)), Value(0.2)})}), ({ const Value t174012 = K_78531; ({ const Value t174013[] = {({ const Value t174014 = K_78531; ({ const Value t174015[] = {({ const Value t174016 = get(K_78531, NM(198), SITE(116186)); ({ const Value t174017[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t174016, NM(302), SITE(116187), t174017, uint32_t(1)); }); }), G.WARM18_2834, Value((0.6 * num(get(get(K_78531, NM(198), SITE(116188)), NM(230), SITE(116189)))))}; invoke(t174014, NM(269), SITE(116190), t174015, uint32_t(3)); }); })}; invoke(t174012, NM(268), SITE(116191), t174013, uint32_t(1)); }); })}; invoke(t174010, NM(518), SITE(116192), t174011, uint32_t(2)); }); });
}
} }
(void)({ const Value t174018 = P16_78534; ({ const Value t174019[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_78538, Value(false)}; invoke(t174018, NM(84), SITE(116193), t174019, uint32_t(6)); }); });
(void)({ const Value t174020 = P16_78534; ({ const Value t174021[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall5_78536}; invoke(t174020, NM(84), SITE(116194), t174021, uint32_t(5)); }); });
(void)({ const Value t174022 = P16_78534; ({ const Value t174023[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_78538}; invoke(t174022, NM(518), SITE(116195), t174023, uint32_t(2)); }); });
(void)({ const Value t174024 = P16_78534; ({ const Value t174025[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t174026 = K_78531; ({ const Value t174027[] = {({ const Value t174028 = K_78531; ({ const Value t174029[] = {({ const Value t174030 = get(K_78531, NM(198), SITE(116196)); ({ const Value t174031[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t174030, NM(302), SITE(116197), t174031, uint32_t(1)); }); }), G.WARM18_2834, Value((0.75 * num(get(get(K_78531, NM(198), SITE(116198)), NM(230), SITE(116199)))))}; invoke(t174028, NM(269), SITE(116200), t174029, uint32_t(3)); }); })}; invoke(t174026, NM(268), SITE(116201), t174027, uint32_t(1)); }); })}; invoke(t174024, NM(518), SITE(116202), t174025, uint32_t(2)); }); });
(void)({ const Value t174032 = P16_78534; ({ const Value t174033[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_78537}; invoke(t174032, NM(518), SITE(116203), t174033, uint32_t(2)); }); });
(void)({ const Value t174034 = P16_78534; ({ const Value t174035[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall5_78536}; invoke(t174034, NM(84), SITE(116204), t174035, uint32_t(5)); }); });
(void)({ const Value t174036 = P16_78534; ({ const Value t174037[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_78537}; invoke(t174036, NM(280), SITE(116205), t174037, uint32_t(2)); }); });
for (Walk t174038(listed({Value((-1.0)), Value(1.0)})); t174038.next();) { Value d_78542 = t174038.now();
{
double x_78543 = (num(d_78542) * 17.0);
(void)({ const Value t174039 = P16_78534; ({ const Value t174040[] = {Value((x_78543 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall5_78536}; invoke(t174039, NM(84), SITE(116206), t174040, uint32_t(5)); }); });
(void)({ const Value t174041 = P16_78534; ({ const Value t174042[] = {Value((x_78543 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t174043[] = {K_78531, Value(0.1)}; call(G.dark2_2843, undefined, t174043, uint32_t(2)); }), Value(false)}; invoke(t174041, NM(84), SITE(116207), t174042, uint32_t(6)); }); });
{ double e_78544 = 0.0;
for (; (e_78544 < 5.0); (e_78544 = (e_78544 + 1.0))) {
(void)({ const Value t174045 = P16_78534; ({ const Value t174046[] = {Value((x_78543 - 0.8)), Value((6.0 + (e_78544 * 5.6))), Value(1.6), Value(2.6), ({ const Value t174047[] = {K_78531, ({ const Value t174048[] = {get(i_78532, NM(144), SITE(116208)), Value(e_78544), d_78542}; call(G.hash_260, undefined, t174048, uint32_t(3)); })}; call(G.pane3_2531, undefined, t174047, uint32_t(2)); }), Value(false)}; invoke(t174045, NM(84), SITE(116209), t174046, uint32_t(6)); }); });
} }
(void)({ const Value t174049 = P16_78534; ({ const Value t174050[] = {Value((x_78543 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_78538}; invoke(t174049, NM(84), SITE(116210), t174050, uint32_t(5)); }); });
(void)({ const Value t174051 = P16_78534; ({ const Value t174052[] = {listed({listed({Value((x_78543 - 1.8)), Value(34.4)}), listed({Value((x_78543 - 1.8)), Value(36.0)}), listed({Value(x_78543), Value(38.0), Value((x_78543 + 1.8)), Value(36.0)}), listed({Value((x_78543 + 1.8)), Value(34.4)})}), ({ const Value t174053[] = {K_78531, Value(0.3)}; call(G.pane3_2531, undefined, t174053, uint32_t(2)); })}; invoke(t174051, NM(518), SITE(116211), t174052, uint32_t(2)); }); });
(void)({ const Value t174054 = P16_78534; ({ const Value t174055[] = {listed({listed({Value((x_78543 - 3.8)), Value(38.0)}), listed({Value((x_78543 - 1.6)), Value(43.0)}), listed({Value(x_78543), Value(48.6)}), listed({Value((x_78543 + 1.6)), Value(43.0)}), listed({Value((x_78543 + 3.8)), Value(38.0)})}), tile_78537}; invoke(t174054, NM(280), SITE(116212), t174055, uint32_t(2)); }); });
(void)({ const Value t174056 = P16_78534; ({ const Value t174057[] = {listed({listed({listed({Value(x_78543), Value(48.6)}), listed({Value(x_78543), Value(50.6)})})}), ({ const Value t174058[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_78535, undefined, t174058, uint32_t(1)); }), Value(1.1)}; invoke(t174056, NM(281), SITE(116213), t174057, uint32_t(3)); }); });
}
}
if (less(get(get(K_78531, NM(198), SITE(116214)), NM(230), SITE(116215)), Value(0.01), 1)) {
for (Walk t174059(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t174059.next();) { Value x_78545 = t174059.now();
(void)({ const Value t174060[] = {K_78531, ({ const Value t174061 = P16_78534; ({ const Value t174062[] = {x_78545}; invoke(t174061, NM(122), SITE(116216), t174062, uint32_t(1)); }); }), ({ const Value t174063 = P16_78534; ({ const Value t174064[] = {Value(34.0)}; invoke(t174063, NM(276), SITE(116217), t174064, uint32_t(1)); }); }), Value((13.0 * num(get(P16_78534, NM(270), SITE(116218))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_78531, NM(198), SITE(116219)), NM(230), SITE(116220)))))}; call(G.glow3_2533, undefined, t174060, uint32_t(6)); });
}
}
for (Walk t174065(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t174065.next();) { Value x_78546 = t174065.now();
(void)({ double t174068 = double(i32(num(add(get(i_78532, NM(144), SITE(116221)), x_78546))) & i32(1023.0)); Value t174069 = ({ const Value t174066 = T5_78533; ({ const Value t174067[] = {G.LEAF2_2837}; invoke(t174066, NM(275), SITE(116222), t174067, uint32_t(1)); }); }); f3062(K_78531, P16_78534, x_78546, Value(12.0), Value(t174068), t174069, (truthy(double(i32(num(x_78546)) & i32(4.0))) ? TX(2141) : TX(2151))); });
}
(void)({ const Value t174070[] = {K_78531, P16_78534, ({ const Value t174071 = global(NM(181), SITE(116223)); ({ const Value t174072[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12767, "", 2, {}, 2))}; invoke(t174071, NM(139), SITE(116224), t174072, uint32_t(2)); }); }), G.WARM18_2834, Value(1.0), Value(2.0)}; call(G.lampRow_2588, undefined, t174070, uint32_t(6)); });
return undefined;
}
// edge5 88732
Value f12787(double k_78710, double e_78711, Value sd_78695, Value i_78685, double zn_78694, double zf_78693) { Globals& G = *now_; 
double g2_78712 = ((e_78711 / 48.0) * G.TAU44_2832); double q2_78713 = (k_78710 * (1.0 + (0.12 * num(({ const Value t174647[] = {sd_78695, Value((1780.0 + double(i32(num(get(i_78685, NM(144), SITE(116528)))) & i32(63.0)))), Value((((std::cos(g2_78712) * 1.6) + 5.0) + std::sin(g2_78712)))}; call(G.noise_261, undefined, t174647, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_78712) * 46.0) * q2_78713)), ({ const Value t174648[] = {Value(zn_78694), Value(zf_78693), ({ const Value t174649[] = {Value((0.5 + ((0.5 * std::sin(g2_78712)) * q2_78713))), Value((-0.03)), Value(1.05)}; call(G.clamp4_256, undefined, t174649, uint32_t(3)); })}; call(G.mix3_257, undefined, t174648, uint32_t(3)); })});
}
// harvesters 89030
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K_78931 = c[0]; Value i_78932 = c[1]; Value T5_78933 = c[2]; 
Value P16_78934 = ({ const Value t175292[] = {K_78931, T5_78933}; call(G.P04_2841, undefined, t175292, uint32_t(2)); }); const Value t175293 = T5_78933; needObject(t175293); Value mat5_78935 = get(t175293, NM(275), SITE(116853)); Value r_78936 = get(t175293, NM(165), SITE(116854));
(void)({ const Value t175294 = P16_78934; ({ const Value t175295[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t175296[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_78935, undefined, t175296, uint32_t(1)); })}; invoke(t175294, NM(84), SITE(116855), t175295, uint32_t(5)); }); });
(void)({ const Value t175297 = P16_78934; ({ const Value t175298[] = {listed({({ const Value t175299 = global(NM(181), SITE(116856)); ({ const Value t175300[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12818, "", 2, {}, 2))}; invoke(t175299, NM(139), SITE(116857), t175300, uint32_t(2)); }); })}), ({ const Value t175301[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_78935, undefined, t175301, uint32_t(1)); }), Value(1.4)}; invoke(t175297, NM(281), SITE(116858), t175298, uint32_t(3)); }); });
(void)({ const Value t175302 = P16_78934; ({ const Value t175303[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t175304[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_78935, undefined, t175304, uint32_t(1)); }), Value(false)}; invoke(t175302, NM(280), SITE(116859), t175303, uint32_t(3)); }); });
double u_78937 = (8.0 + (5.0 * std::sin((num(get(K_78931, NM(161), SITE(116860))) * 0.05))));
(void)({ const Value t175305 = P16_78934; ({ const Value t175306[] = {Value((u_78937 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t175307[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78935, undefined, t175307, uint32_t(1)); })}; invoke(t175305, NM(84), SITE(116861), t175306, uint32_t(5)); }); });
(void)({ const Value t175308 = P16_78934; ({ const Value t175309[] = {Value((u_78937 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t175310[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_78935, undefined, t175310, uint32_t(1)); })}; invoke(t175308, NM(84), SITE(116862), t175309, uint32_t(5)); }); });
(void)({ const Value t175311 = P16_78934; ({ const Value t175312[] = {Value((u_78937 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t175313[] = {K_78931, Value(0.3)}; call(G.glass_2849, undefined, t175313, uint32_t(2)); })}; invoke(t175311, NM(84), SITE(116863), t175312, uint32_t(5)); }); });
(void)({ const Value t175314 = P16_78934; ({ const Value t175315[] = {listed({listed({Value((u_78937 + 4.0)), Value(0.6)}), listed({Value((u_78937 + 6.6)), Value(0.1)}), listed({Value((u_78937 + 6.2)), Value(2.6)}), listed({Value((u_78937 + 4.0)), Value(3.2)})}), ({ const Value t175316[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78935, undefined, t175316, uint32_t(1)); })}; invoke(t175314, NM(280), SITE(116864), t175315, uint32_t(2)); }); });
(void)({ const Value t175317 = P16_78934; ({ const Value t175318[] = {listed({listed({listed({Value((u_78937 - 3.6)), Value(3.0)}), listed({Value((u_78937 - 9.0)), Value(5.4)})})}), ({ const Value t175319[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_78935, undefined, t175319, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P16_78934, NM(270), SITE(116865))))))}; invoke(t175317, NM(281), SITE(116866), t175318, uint32_t(3)); }); });
(void)({ const Value t175320 = P16_78934; ({ const Value t175321[] = {Value((u_78937 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t175322[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_78935, undefined, t175322, uint32_t(1)); })}; invoke(t175320, NM(84), SITE(116867), t175321, uint32_t(5)); }); });
Value s2_78938 = ({ const bool t175325 = less(({ const Value t175323[] = {K_78931}; call(G.season2_2845, undefined, t175323, uint32_t(1)); }), Value(0.2), 1); !t175325 ? Value(t175325) : ({ const Value t175324[] = {K_78931}; call(G.day13_2846, undefined, t175324, uint32_t(1)); }); });
for (Walk t175326(listed({listed({Value((u_78937 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_78937 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t175326.next();) { const Value t175327 = listOf(t175326.now()); Value a2_78941 = element(t175327, 0.0); Value q2_78942 = element(t175327, 1.0);
{
(void)({ const Value t175328 = P16_78934; ({ const Value t175329[] = {Value((num(a2_78941) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t175330[] = {q2_78942}; call(mat5_78935, undefined, t175330, uint32_t(1)); })}; invoke(t175328, NM(84), SITE(116868), t175329, uint32_t(5)); }); });
(void)({ const Value t175331 = P16_78934; ({ const Value t175332[] = {listed({listed({Value((num(a2_78941) - 3.8)), Value(3.5)}), listed({a2_78941, Value(4.4)}), listed({add(a2_78941, Value(3.8)), Value(3.5)})}), ({ const Value t175333[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_78935, undefined, t175333, uint32_t(1)); })}; invoke(t175331, NM(280), SITE(116869), t175332, uint32_t(2)); }); });
for (Walk t175334(listed({Value((-2.0)), Value(2.0)})); t175334.next();) { Value x_78943 = t175334.now();
(void)({ const Value t175335 = P16_78934; ({ const Value t175336[] = {add(a2_78941, x_78943), Value(0.8), Value(0.8), ({ const Value t175337[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_78935, undefined, t175337, uint32_t(1)); })}; invoke(t175335, NM(267), SITE(116870), t175336, uint32_t(4)); }); });
}
}
}
if (truthy(s2_78938)) {
{
{ double e_78944 = 0.0;
for (; (e_78944 < 8.0); (e_78944 = (e_78944 + 1.0))) {
{
Value v_78945 = ({ Value t175339 = get(K_78931, NM(161), SITE(116871)); f62(t175339, 1.6, e_78944, Value(8.0), undefined); });
(void)({ const Value t175340 = P16_78934; ({ const Value t175341[] = {Value(((u_78937 - 9.0) - (num(v_78945) * 2.0))), Value((5.4 - ((num(v_78945) * num(v_78945)) * 1.6))), Value(0.12), ({ const Value t175342[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_78935, undefined, t175342, uint32_t(1)); }), Value(false)}; invoke(t175340, NM(267), SITE(116872), t175341, uint32_t(5)); }); });
}
} }
{ double e_78946 = 0.0;
for (; (e_78946 < 4.0); (e_78946 = (e_78946 + 1.0))) {
(void)({ Value t175353 = get(K_78931, NM(167), SITE(116873)); Value t175354 = ({ const Value t175344 = P16_78934; ({ const Value t175345[] = {Value(((u_78937 + 2.0) - (e_78946 * 3.0)))}; invoke(t175344, NM(122), SITE(116874), t175345, uint32_t(1)); }); }); Value t175355 = ({ const Value t175346 = P16_78934; ({ const Value t175347[] = {Value((1.6 + (e_78946 * 0.4)))}; invoke(t175346, NM(276), SITE(116875), t175347, uint32_t(1)); }); }); double t175356 = ({ double t175348 = (1.4 + (0.5 * e_78946)); (t175348 * num(get(P16_78934, NM(270), SITE(116876)))); }); Value t175357 = ({ const Value t175349 = K_78931; ({ const Value t175350[] = {({ const Value t175351 = get(K_78931, NM(198), SITE(116877)); ({ const Value t175352[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t175351, NM(302), SITE(116878), t175352, uint32_t(1)); }); }), get(get(K_78931, NM(198), SITE(116879)), NM(308), SITE(116880)), Value(0.3)}; invoke(t175349, NM(269), SITE(116881), t175350, uint32_t(3)); }); }); f70(t175353, t175354, t175355, t175356, t175357, Value(0.16), Value(e_78946)); });
} }
}
}
{ double e_78947 = 0.0;
for (; (e_78947 < 7.0); (e_78947 = (e_78947 + 1.0))) {
(void)({ const Value t175359 = K_78931; ({ const Value t175360[] = {TX(8226), Value(({ double t175363 = ({ double t175361 = (num(get(i_78932, NM(78), SITE(116882))) - 30.0); (t175361 + (e_78947 * 4.4)); }); (t175363 + (2.0 * num(({ const Value t175362[] = {Value(e_78947)}; call(r_78936, undefined, t175362, uint32_t(1)); })))); })), Value(({ Value t175365 = get(i_78932, NM(146), SITE(116883)); (num(t175365) - (2.0 * num(({ const Value t175364[] = {Value((e_78947 + 9.0))}; call(r_78936, undefined, t175364, uint32_t(1)); })))); })), made(SHAPE(1689), {Value((less(({ const Value t175366[] = {Value((e_78947 + 20.0))}; call(r_78936, undefined, t175366, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8529)})}; invoke(t175359, NM(1090), SITE(116884), t175360, uint32_t(4)); }); });
} }
(void)({ const Value t175367 = K_78931; ({ const Value t175368[] = {made(SHAPE(462), {TX(1898), Value((num(add(get(i_78932, NM(78), SITE(116885)), Value(u_78937))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1338), Value(0.0), Value(1.0), Value(!truthy(s2_78938))}), Value((num(get(i_78932, NM(146), SITE(116886))) - 1.0)), Value(function(w12819, "", 1, {K_78931, i_78932}, 2))}; invoke(t175367, NM(1515), SITE(116887), t175368, uint32_t(3)); }); });
return undefined;
}
// function 89586
Value w12880(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79327 = c.fn->held_()[0]; const Value q2_79328 = c.fn->held_()[1]; const double dir_79330 = num(c.fn->held_()[2]); const Value u_79331 = c.fn->held_()[3]; const Value T5_79329 = c.fn->held_()[4]; const Value f3_79333 = c.fn->held_()[5];   
const Value t176576 = listOf(({ const Value t176574[] = {K_79327, ({ Value t176575 = get(q2_79328, NM(78), SITE(117566)); add(t176575, Value((dir_79330 * num(u_79331)))); }), get(q2_79328, NM(146), SITE(117567))}; call(G.foot4_2579, undefined, t176574, uint32_t(3)); })); Value x_79334 = element(t176576, 0.0); Value y_79335 = element(t176576, 1.0); Value m3_79336 = element(t176576, 2.0); Value P16_79337 = ({ const Value t176577[] = {K_79327, x_79334, y_79335, m3_79336, get(T5_79329, NM(274), SITE(117568)), Value(dir_79330)}; call(G.pen5_2532, undefined, t176577, uint32_t(6)); }); Value c0_79338 = ({ const Value t176578[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_79333, undefined, t176578, uint32_t(1)); }); double w_79339 = (num(u_79331) * 3.4);
(void)({ const double t176579 = 0.9; set(get(K_79327, NM(167), SITE(117569)), NM(189), Value(t176579), SITE(117570)); t176579; });
for (Walk t176580(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t176580.next();) { const Value t176581 = listOf(t176580.now()); Value a__79340 = element(t176581, 0.0); Value ph_79341 = element(t176581, 1.0); Value far7_79342 = element(t176581, 2.0);
{
double s2_79343 = (0.16 * std::sin(num(add(Value(w_79339), ph_79341))));
(void)({ const Value t176582 = P16_79337; ({ const Value t176583[] = {listed({listed({listed({a__79340, Value(0.5)}), listed({add(a__79340, Value(s2_79343)), Value(0.06)}), listed({add(add(a__79340, Value(s2_79343)), Value(0.1)), Value(0.04)})})}), (truthy(far7_79342) ? ({ const Value t176584[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_79333, undefined, t176584, uint32_t(1)); }) : c0_79338), Value(Jmax(2.0, (0.22 * num(m3_79336))))}; invoke(t176582, NM(281), SITE(117571), t176583, uint32_t(3)); }); });
}
}
(void)({ const Value t176585 = P16_79337; ({ const Value t176586[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_79338}; invoke(t176585, NM(518), SITE(117572), t176586, uint32_t(2)); }); });
(void)({ const Value t176587 = P16_79337; ({ const Value t176588[] = {Value(0.82), Value(0.8), Value(0.2), c0_79338}; invoke(t176587, NM(267), SITE(117573), t176588, uint32_t(4)); }); });
(void)({ const Value t176589 = P16_79337; ({ const Value t176590[] = {Value(0.74), Value(0.98), Value(0.07), c0_79338, Value(false)}; invoke(t176589, NM(267), SITE(117574), t176590, uint32_t(5)); }); });
(void)({ const Value t176591 = P16_79337; ({ const Value t176592[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t176593[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_79333, undefined, t176593, uint32_t(1)); })}; invoke(t176591, NM(280), SITE(117575), t176592, uint32_t(2)); }); });
return undefined;
}
// warm11 90012
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value e_79502 = c[0]; 
return ({ const Value t177014 = ({ const Value t177013[] = {e_79502}; call(G.fair3_2918, undefined, t177013, uint32_t(1)); }); !truthy(t177014) ? t177014 : Value(less(get(get(e_79502, NM(158), SITE(117825)), NM(142), SITE(117826)), Value(19.0), 1)); });
}
// species 90296
Value w12947(const Call& c) { (void)c;     Value r_79560 = c[0]; 
return (less(r_79560, Value(0.4), 0) ? listed({TX(2140), Value(7.0), Value(12.0)}) : (less(r_79560, Value(0.6), 0) ? listed({TX(2142), Value(8.0), Value(12.0)}) : (less(r_79560, Value(0.8), 0) ? listed({TX(2187), Value(2.0), Value(4.0)}) : listed({TX(2151), Value(5.0), Value(9.0)}))));
}
// dpr 91499
Value w13045(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t177533[] = {({ const Value t177534 = get(global(NM(697), SITE(118217)), NM(698), SITE(118218)); truthy(t177534) ? t177534 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_256, undefined, t177533, uint32_t(3)); });
}
// r 91705
Value f13069(double q2_79992, Value sd_79985, Box* i_79987) { Globals& G = *now_; 
return ({ const Value t177753[] = {sd_79985, Value((9.0 + q2_79992)), i_79987->v}; call(G.hash_260, undefined, t177753, uint32_t(3)); });
}
// crates 91772
Value w13074(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80029 = c[0]; Value w_80030 = c[1]; Value h4_80031 = c[2]; Value sd_80032 = c[3]; 
double W9_80033 = 6.1; double H6_80034 = 2.6;
{ double x_80035 = ((-num(w_80030)) / 2.0); double i_80036 = 0.0;
for (; ({ double t177835 = x_80035; (t177835 < ((num(w_80030) / 2.0) - W9_80033)); }); (void)(x_80035 = (x_80035 + (W9_80033 + 0.3))), (i_80036 = (i_80036 + 1.0))) {
{
double n3_80037 = (1.0 + std::floor(((num(({ const Value t177836[] = {sd_80032, Value(i_80036)}; call(G.hash_260, undefined, t177836, uint32_t(2)); })) * num(h4_80031)) / H6_80034)));
{ double j_80038 = 0.0;
for (; (j_80038 < n3_80037); (j_80038 = (j_80038 + 1.0))) {
{
Value q2_80039 = ({ Value t177839 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t177839, double(i32((num(({ const Value t177838[] = {sd_80032, Value(i_80036), Value(j_80038)}; call(G.hash_260, undefined, t177838, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t177840 = B13_80029; ({ const Value t177841[] = {Value(x_80035), Value((j_80038 * H6_80034)), Value(W9_80033), Value((H6_80034 - 0.1)), q2_80039}; invoke(t177840, NM(84), SITE(118340), t177841, uint32_t(5)); }); });
{ double e_80040 = 1.0;
for (; (e_80040 < 5.0); (e_80040 = (e_80040 + 1.0))) {
(void)({ const Value t177843 = B13_80029; ({ const Value t177844[] = {listed({listed({Value(({ double t177845 = x_80035; (t177845 + ((e_80040 * W9_80033) / 5.0)); })), Value(((j_80038 * H6_80034) + 0.3))}), listed({Value(({ double t177846 = x_80035; (t177846 + ((e_80040 * W9_80033) / 5.0)); })), Value((((j_80038 * H6_80034) + H6_80034) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t177843, NM(49), SITE(118341), t177844, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// catch 92315
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80391 = c[0]; 
if ((!truthy(get(E2_80391, NM(298), SITE(118698))) || less(get(E2_80391, NM(1070), SITE(118699)), Value(0.3), 0))) {
return undefined;
}
double T5_80392 = 2.6; Value b_80393 = ({ const Value t178657[] = {({ Value t178660 = get(E2_80391, NM(160), SITE(118700)); add(t178660, Value((num(({ const Value t178658 = E2_80391; ({ const Value t178659[] = {Value(5.0)}; invoke(t178658, NM(165), SITE(118701), t178659, uint32_t(1)); }); })) * 9.0))); }), Value(T5_80392)}; call(G.flight2_3023, undefined, t178657, uint32_t(2)); }); double left_80394 = double(i32(num(get(b_80393, NM(153), SITE(118702)))) & i32(1.0)); Value u_80395 = (truthy(left_80394) ? Value((1.0 - num(get(b_80393, NM(573), SITE(118703))))) : get(b_80393, NM(573), SITE(118704)));
(void)({ const Value t178661[] = {E2_80391, Value(1.0), Value((-2.6)), made(SHAPE(4), {(truthy(left_80394) ? TX(378) : TX(1284)), Value(1.0)})}; call(G.kid2_3027, undefined, t178661, uint32_t(4)); });
(void)({ const Value t178662[] = {E2_80391, Value(2.0), Value(2.6), made(SHAPE(4), {(truthy(left_80394) ? TX(1284) : TX(378)), Value((-1.0))})}; call(G.kid2_3027, undefined, t178662, uint32_t(4)); });
(void)({ const Value t178663[] = {E2_80391, ({ const Value t178664[] = {Value((-2.3)), Value(2.3), u_80395}; call(G.mix3_257, undefined, t178664, uint32_t(3)); }), add(Value(1.2), get(b_80393, NM(209), SITE(118705))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3026, undefined, t178663, uint32_t(5)); });
return undefined;
}
// sketch 92541
Value w13169(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80494 = c[0]; 
(void)({ const Value t178959 = E2_80494; ({ const Value t178960[] = {TX(8695), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178959, NM(482), SITE(118933), t178960, uint32_t(5)); }); });
if (less(get(E2_80494, NM(1070), SITE(118934)), Value(0.3), 1)) {
{
(void)({ const Value t178961 = get(E2_80494, NM(797), SITE(118935)); ({ const Value t178962[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t178963 = E2_80494; ({ const Value t178964[] = {G.POST2_3021}; invoke(t178963, NM(200), SITE(118936), t178964, uint32_t(1)); }); }), Value(true)}; invoke(t178961, NM(84), SITE(118937), t178962, uint32_t(6)); }); });
(void)({ const Value t178965 = E2_80494; ({ const Value t178966[] = {Value(1.0), Value((-1.05)), made(SHAPE(1904), {TX(1270), Value(1.0), Value(0.0)})}; invoke(t178965, NM(700), SITE(118938), t178966, uint32_t(3)); }); });
}
}
return undefined;
}
// top 92709
Value w13191(const Call& c) { (void)c;   const Value h4_80554 = c.fn->held_()[0];  Value z_80561 = c[0]; 
return Value(({ Value t179042 = get(h4_80554, NM(460), SITE(118988)); (num(t179042) * (1.0 - (0.28 * Jpow((num(z_80561) / num(get(h4_80554, NM(166), SITE(118989)))), 2.0)))); }));
}
// may 92709
Value w13192(const Call& c) { (void)c;   const Value h4_80554 = c.fn->held_()[0]; const Value w_80553 = c.fn->held_()[1];  Value X_80562 = c[0]; Value z_80563 = c[1]; 
return Value((f3173(h4_80554, X_80562, z_80563, get(w_80553, NM(144), SITE(118990))) - 10.0));
}
// function 96266
Value w13365(const Call& c) { (void)c;   const Value h4_81335 = c.fn->held_()[0]; const Value p_81337 = c.fn->held_()[1];  const Value t181138 = listOf(c[0]); Value x_81340 = element(t181138, 0.0); Value y_81341 = element(t181138, 1.0); Value i_81342 = c[1]; 
return listed({x_81340, add(y_81341, Value((num(h4_81335) * (0.86 + (0.14 * std::sin(({ double t181139 = (M_PI * num(i_81342)); (t181139 / (num(lengthOf(p_81337, SITE(120197))) - 1.0)); })))))))});
}
// luggage 97264
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value K_81752 = c[0]; Value q2_81753 = c[1]; Value T5_81754 = c[2]; 
const Value t182155 = listOf(({ const Value t182151[] = {({ Value t182154 = get(K_81752, NM(161), SITE(120865)); add(t182154, Value((90.0 * num(({ const Value t182152 = q2_81753; ({ const Value t182153[] = {Value(1.0)}; invoke(t182152, NM(165), SITE(120866), t182153, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_3198, undefined, t182151, uint32_t(3)); })); Value u_81755 = element(t182155, 0.0); Value dir_81756 = element(t182155, 1.0); Value X_81757 = add(get(q2_81753, NM(78), SITE(120867)), u_81755); Value x_81758 = ({ const Value t182156 = K_81752; ({ const Value t182157[] = {X_81757, get(q2_81753, NM(146), SITE(120868))}; invoke(t182156, NM(328), SITE(120869), t182157, uint32_t(2)); }); }); Value y_81759 = add(({ const Value t182158 = K_81752; ({ const Value t182159[] = {({ const Value t182160 = get(K_81752, NM(157), SITE(120870)); ({ const Value t182161[] = {X_81757}; invoke(t182160, NM(42), SITE(120871), t182161, uint32_t(1)); }); }), get(q2_81753, NM(146), SITE(120872))}; invoke(t182158, NM(329), SITE(120873), t182159, uint32_t(2)); }); }), Value(1.0)); Value P16_81760 = ({ const Value t182162[] = {K_81752, x_81758, y_81759, get(T5_81754, NM(270), SITE(120874)), get(T5_81754, NM(274), SITE(120875)), dir_81756}; call(G.pen5_2532, undefined, t182162, uint32_t(6)); }); Value f3_81761 = get(T5_81754, NM(188), SITE(120876));
(void)({ const double t182163 = 0.9; set(get(K_81752, NM(167), SITE(120877)), NM(189), Value(t182163), SITE(120878)); t182163; });
(void)({ const Value t182164 = T5_81754; ({ const Value t182165[] = {x_81758, y_81759, Value(1.6)}; invoke(t182164, NM(346), SITE(120879), t182165, uint32_t(3)); }); });
{ double e_81762 = 0.0;
for (; (e_81762 < 3.0); (e_81762 = (e_81762 + 1.0))) {
{
double a2_81763 = ((-e_81762) * 1.7);
(void)({ const Value t182167 = P16_81760; ({ const Value t182168[] = {Value((a2_81763 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t182169[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_81761, undefined, t182169, uint32_t(1)); })}; invoke(t182167, NM(84), SITE(120880), t182168, uint32_t(5)); }); });
(void)({ const Value t182170 = P16_81760; ({ const Value t182171[] = {Value((a2_81763 - 0.4)), Value(0.18), Value(0.16), ({ const Value t182172[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81761, undefined, t182172, uint32_t(1)); }), Value(true)}; invoke(t182170, NM(267), SITE(120881), t182171, uint32_t(5)); }); });
(void)({ const Value t182173 = P16_81760; ({ const Value t182174[] = {Value((a2_81763 + 0.4)), Value(0.18), Value(0.16), ({ const Value t182175[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_81761, undefined, t182175, uint32_t(1)); }), Value(true)}; invoke(t182173, NM(267), SITE(120882), t182174, uint32_t(5)); }); });
(void)({ const Value t182176 = P16_81760; ({ const Value t182177[] = {Value((a2_81763 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t182178[] = {({ Value t182180 = G.HUE2_3204; element(t182180, double(i32(num(({ Value t182179 = get(q2_81753, NM(148), SITE(120883)); add(t182179, Value(e_81762)); }))) & i32(3.0))); })}; call(f3_81761, undefined, t182178, uint32_t(1)); })}; invoke(t182176, NM(84), SITE(120884), t182177, uint32_t(5)); }); });
(void)({ const Value t182181 = P16_81760; ({ const Value t182182[] = {Value((a2_81763 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t182183[] = {({ Value t182185 = G.HUE2_3204; element(t182185, double(i32(num(add(({ Value t182184 = get(q2_81753, NM(148), SITE(120885)); add(t182184, Value(e_81762)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_81761, undefined, t182183, uint32_t(1)); })}; invoke(t182181, NM(84), SITE(120886), t182182, uint32_t(5)); }); });
}
} }
(void)({ const Value t182186[] = {K_81752, add(X_81757, Value((num(dir_81756) * 1.7))), get(q2_81753, NM(146), SITE(120887)), made(SHAPE(1960), {dir_81756, Value((num(u_81755) * 4.6)), Value(((num(get(q2_81753, NM(148), SITE(120888))) * 7.0) + 3.0))})}; call(G.who_3205, undefined, t182186, uint32_t(4)); });
return undefined;
}
// twigs 97991
Value w13520(const Call& c) { (void)c;     Value wide4_82154 = c[0]; Value low9_82155 = c[1]; Value rise_82156 = c[2]; 
return Value(function(w13521, "", 1, {rise_82156, wide4_82154, low9_82155}, 2));
}
// passhouse 101624
Value w13707(const Call& c) { Globals& G = *now_; (void)c;     Value K_83356 = c[0]; Value i_83357 = c[1]; Value T5_83358 = c[2]; 
Value P16_83359 = ({ const Value t185675[] = {K_83356, T5_83358}; call(G.at7_3368, undefined, t185675, uint32_t(2)); }); Value f3_83360 = ({ const Value t185676[] = {K_83356}; call(G.near6_2529, undefined, t185676, uint32_t(1)); }); Value s2_83361 = get(i_83357, NM(144), SITE(122596));
(void)({ const Value t185677 = P16_83359; ({ const Value t185678[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.6), ({ const Value t185679[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_83360, undefined, t185679, uint32_t(1)); })}; invoke(t185677, NM(84), SITE(122597), t185678, uint32_t(5)); }); });
(void)({ const Value t185680[] = {K_83356, P16_83359, Value((-8.4)), Value(0.6), Value(6.4), Value(2.0), ({ const Value t185681[] = {element(G.WOOD4_3357, 1.0)}; call(f3_83360, undefined, t185681, uint32_t(1)); }), s2_83361}; call(G.lattice2_3361, undefined, t185680, uint32_t(8)); });
(void)({ const Value t185682 = P16_83359; ({ const Value t185683[] = {Value((-0.6)), Value(0.0), Value(3.0), Value(2.5), ({ const Value t185684 = K_83356; ({ const Value t185685[] = {({ const Value t185686 = K_83356; ({ const Value t185687[] = {({ const Value t185688 = get(K_83356, NM(198), SITE(122598)); ({ const Value t185689[] = {listed({Value(92.0), Value(72.0), Value(58.0)})}; invoke(t185688, NM(302), SITE(122599), t185689, uint32_t(1)); }); }), G.WARM24_3242, Value((0.8 * num(({ const Value t185690[] = {K_83356}; call(G.eve3_3261, undefined, t185690, uint32_t(1)); }))))}; invoke(t185686, NM(269), SITE(122600), t185687, uint32_t(3)); }); })}; invoke(t185684, NM(268), SITE(122601), t185685, uint32_t(1)); }); })}; invoke(t185682, NM(84), SITE(122602), t185683, uint32_t(5)); }); });
(void)({ const Value t185691[] = {K_83356, P16_83359, Value((-0.8)), Value(2.7), Value(3.4), Value(0.9), listed({Value(150.0), Value(48.0), Value(44.0)}), TX(2365)}; call(G.noren_3275, undefined, t185691, uint32_t(8)); });
(void)({ const Value t185692 = P16_83359; ({ const Value t185693[] = {Value(3.4), Value(0.3), Value(5.0), Value(2.2), ({ const Value t185694 = K_83356; ({ const Value t185695[] = {({ const Value t185696 = K_83356; ({ const Value t185697[] = {({ const Value t185698 = get(K_83356, NM(198), SITE(122603)); ({ const Value t185699[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; invoke(t185698, NM(302), SITE(122604), t185699, uint32_t(1)); }); }), G.WARM24_3242, Value((0.3 + (0.5 * num(({ const Value t185700[] = {K_83356}; call(G.eve3_3261, undefined, t185700, uint32_t(1)); })))))}; invoke(t185696, NM(269), SITE(122605), t185697, uint32_t(3)); }); })}; invoke(t185694, NM(268), SITE(122606), t185695, uint32_t(1)); }); })}; invoke(t185692, NM(84), SITE(122607), t185693, uint32_t(5)); }); });
(void)({ const Value t185701[] = {K_83356, P16_83359, Value(0.0), Value(18.0), Value(3.5), Value(3.6), ({ const Value t185702[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(f3_83360, undefined, t185702, uint32_t(1)); }), made(SHAPE(1971), {Value(1.3), Value(1.0)})}; call(G.roof2_3270, undefined, t185701, uint32_t(8)); });
(void)({ const Value t185703[] = {K_83356, P16_83359, Value((-5.4)), Value(3.7), Value(10.8), Value(1.1), TX(8821), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(556), {Value(0.6), listed({Value(246.0), Value(232.0), Value(196.0)})})}; call(G.plate4_3267, undefined, t185703, uint32_t(9)); });
(void)f3601(K_83356, P16_83359, Value(9.6), s2_83361, MISSING);
(void)f3601(K_83356, P16_83359, Value(10.8), add(s2_83361, Value(1.0)), MISSING);
{ double e_83362 = 0.0;
for (; (e_83362 < 3.0); (e_83362 = (e_83362 + 1.0))) {
(void)({ double t185707 = ((-10.6) - (e_83362 * 1.3)); Value t185708 = ({ Value t185705 = listed({listed({Value(196.0), Value(50.0), Value(50.0)}), listed({Value(250.0), Value(246.0), Value(236.0)}), listed({Value(60.0), Value(120.0), Value(70.0)})}); element(t185705, e_83362); }); f3742(K_83356, P16_83359, t185707, 2.9, t185708, ({ Value t185706 = listed({TX(8822), TX(8823), TX(8824)}); element(t185706, e_83362); }), undefined); });
} }
(void)({ const Value t185709 = P16_83359; ({ const Value t185710[] = {Value(14.0), Value(0.0), Value(0.9), Value(2.6), ({ const Value t185711[] = {listed({Value(180.0), Value(176.0), Value(164.0)})}; call(f3_83360, undefined, t185711, uint32_t(1)); })}; invoke(t185709, NM(84), SITE(122608), t185710, uint32_t(5)); }); });
(void)({ const Value t185712[] = {K_83356, P16_83359, TX(8825), Value(14.45), Value(2.4), Value(0.6), ({ const Value t185713[] = {listed({Value(50.0), Value(46.0), Value(42.0)})}; call(f3_83360, undefined, t185713, uint32_t(1)); })}; call(G.down2_3260, undefined, t185712, uint32_t(7)); });
if ((less(({ const Value t185714[] = {K_83356}; call(G.hourOf_3250, undefined, t185714, uint32_t(1)); }), Value(8.0), 1) && less(({ const Value t185715[] = {K_83356}; call(G.hourOf_3250, undefined, t185715, uint32_t(1)); }), Value(18.0), 0))) {
(void)({ const Value t185716[] = {K_83356, add(get(i_83357, NM(78), SITE(122609)), Value(5.0)), Value((num(get(i_83357, NM(146), SITE(122610))) - 0.7)), Value(3.0), s2_83361, Value(9.0), made(SHAPE(1349), {TX(1214), TX(1278)})}; call(G.crowd_3370, undefined, t185716, uint32_t(7)); });
}
{ double e_83363 = 0.0;
for (; (e_83363 < 3.0); (e_83363 = (e_83363 + 1.0))) {
if (less(({ const Value t185718 = T5_83358; ({ const Value t185719[] = {Value(e_83363)}; invoke(t185718, NM(165), SITE(122611), t185719, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185720[] = {K_83356, Value(({ double t185721 = (num(get(i_83357, NM(78), SITE(122612))) - 12.0); (t185721 - (e_83363 * 5.4)); })), Value((num(get(i_83357, NM(146), SITE(122613))) - 2.0)), ({ Value t185722 = listed({TX(2341), TX(2344), TX(2342)}); element(t185722, e_83363); }), Value(1.0), add(s2_83361, Value(e_83363))}; call(G.park3_3371, undefined, t185720, uint32_t(6)); });
}
} }
(void)({ const Value t185723[] = {K_83356, P16_83359, Value(5.0), Value(6.6), Value(0.8), Value(5.0), Value(0.5), s2_83361}; call(G.steam_3310, undefined, t185723, uint32_t(8)); });
return undefined;
}
// fire3 101702
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K_83413 = c[0]; Value P16_83414 = c[1]; Value a2_83415 = c[2]; Value s2_83416 = c[3]; 
Value n3_83417 = ({ const Value t185822[] = {Value(double(i32(num(s2_83416)) & i32(63.0))), Value(5.0), Value((num(get(K_83413, NM(161), SITE(122657))) * 4.0))}; call(G.noise_261, undefined, t185822, uint32_t(3)); });
Value n22_83418 = ({ const Value t185823[] = {Value(double(i32(num(s2_83416)) & i32(63.0))), Value(9.0), Value((num(get(K_83413, NM(161), SITE(122658))) * 5.0))}; call(G.noise_261, undefined, t185823, uint32_t(3)); }); double t_83419 = (0.06 * num(({ const Value t185824[] = {Value(double(i32(num(s2_83416)) & i32(63.0))), Value(2.0), Value((num(get(K_83413, NM(161), SITE(122659))) * 3.0))}; call(G.noise_261, undefined, t185824, uint32_t(3)); })));
(void)({ const Value t185825 = P16_83414; ({ const Value t185826[] = {listed({listed({Value((num(a2_83415) - 0.3)), Value(0.1)}), listed({Value((num(a2_83415) - 0.44)), Value(0.34), Value((num(a2_83415) - 0.2)), Value((0.56 + (0.12 * num(n22_83418))))}), listed({Value((num(a2_83415) - 0.2)), Value(0.4), Value((num(a2_83415) - 0.08)), Value(0.44)}), listed({Value((num(a2_83415) - 0.08)), Value(0.7), add(add(a2_83415, Value(0.04)), Value(t_83419)), Value((0.9 + (0.2 * num(n3_83417))))}), listed({add(a2_83415, Value(0.06)), Value(0.6), add(a2_83415, Value(0.16)), Value(0.46)}), listed({add(a2_83415, Value(0.24)), Value(0.5), add(a2_83415, Value(0.24)), Value((0.66 - (0.1 * num(n22_83418))))}), listed({add(a2_83415, Value(0.44)), Value(0.4), add(a2_83415, Value(0.3)), Value(0.1)})}), ({ const Value t185827 = K_83413; ({ const Value t185828[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t185827, NM(268), SITE(122660), t185828, uint32_t(2)); }); }), Value(false)}; invoke(t185825, NM(518), SITE(122661), t185826, uint32_t(3)); }); });
(void)({ const Value t185829 = P16_83414; ({ const Value t185830[] = {listed({listed({Value((num(a2_83415) - 0.16)), Value(0.1)}), listed({Value((num(a2_83415) - 0.22)), Value(0.3), Value((num(a2_83415) - 0.02)), Value((0.5 + (0.1 * num(n3_83417))))}), listed({add(a2_83415, Value(0.2)), Value(0.32), add(a2_83415, Value(0.16)), Value(0.1)})}), ({ const Value t185831 = K_83413; ({ const Value t185832[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t185831, NM(268), SITE(122662), t185832, uint32_t(2)); }); }), Value(false)}; invoke(t185829, NM(518), SITE(122663), t185830, uint32_t(3)); }); });
(void)({ const Value t185833 = P16_83414; ({ const Value t185834[] = {listed({listed({listed({Value((num(a2_83415) - 0.5)), Value(0.05)}), listed({add(a2_83415, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_83415) - 0.5)), Value(0.16)}), listed({add(a2_83415, Value(0.5)), Value(0.05)})})}), ({ const Value t185836 = ({ const Value t185835[] = {K_83413}; call(G.near6_2529, undefined, t185835, uint32_t(1)); }); ({ const Value t185837[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t185836, undefined, t185837, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P16_83414, NM(270), SITE(122664))))))}; invoke(t185833, NM(281), SITE(122665), t185834, uint32_t(3)); }); });
(void)({ const Value t185838[] = {K_83413, ({ const Value t185839 = P16_83414; ({ const Value t185840[] = {a2_83415}; invoke(t185839, NM(122), SITE(122666), t185840, uint32_t(1)); }); }), ({ const Value t185841 = P16_83414; ({ const Value t185842[] = {Value(0.5)}; invoke(t185841, NM(276), SITE(122667), t185842, uint32_t(1)); }); }), Value(({ double t185843 = (3.0 + (0.5 * num(n3_83417))); (t185843 * num(get(P16_83414, NM(270), SITE(122668)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t185844[] = {K_83413}; call(G.eve3_3261, undefined, t185844, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t185838, uint32_t(6)); });
return undefined;
}
// policebox 102454
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K_83898 = c[0]; Value q2_83899 = c[1]; Value T5_83900 = c[2]; 
Value P16_83901 = ({ const Value t187134[] = {K_83898, T5_83900}; call(G.at8_3407, undefined, t187134, uint32_t(2)); }); Value f3_83902 = ({ const Value t187135[] = {K_83898}; call(G.near6_2529, undefined, t187135, uint32_t(1)); }); const Value t187136 = K_83898; needObject(t187136); Value L3_83903 = get(t187136, NM(198), SITE(123422));
(void)({ const Value t187137 = T5_83900; ({ const Value t187138[] = {get(T5_83900, NM(7), SITE(123423)), get(T5_83900, NM(8), SITE(123424)), Value(2.2)}; invoke(t187137, NM(346), SITE(123425), t187138, uint32_t(3)); }); });
(void)({ const Value t187139 = P16_83901; ({ const Value t187140[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t187141[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_83902, undefined, t187141, uint32_t(1)); })}; invoke(t187139, NM(84), SITE(123426), t187140, uint32_t(5)); }); });
(void)({ const Value t187142 = P16_83901; ({ const Value t187143[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187144 = K_83898; ({ const Value t187145[] = {({ const Value t187146 = K_83898; ({ const Value t187147[] = {({ const Value t187148 = L3_83903; ({ const Value t187149[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187148, NM(302), SITE(123427), t187149, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187150[] = {K_83898}; call(G.eve3_3261, undefined, t187150, uint32_t(1)); })))))}; invoke(t187146, NM(269), SITE(123428), t187147, uint32_t(3)); }); })}; invoke(t187144, NM(268), SITE(123429), t187145, uint32_t(1)); }); })}; invoke(t187142, NM(84), SITE(123430), t187143, uint32_t(5)); }); });
(void)({ const Value t187151 = P16_83901; ({ const Value t187152[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t187153 = K_83898; ({ const Value t187154[] = {({ const Value t187155 = K_83898; ({ const Value t187156[] = {({ const Value t187157 = L3_83903; ({ const Value t187158[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t187157, NM(302), SITE(123431), t187158, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t187159[] = {K_83898}; call(G.eve3_3261, undefined, t187159, uint32_t(1)); })))))}; invoke(t187155, NM(269), SITE(123432), t187156, uint32_t(3)); }); })}; invoke(t187153, NM(268), SITE(123433), t187154, uint32_t(1)); }); })}; invoke(t187151, NM(84), SITE(123434), t187152, uint32_t(5)); }); });
(void)({ const Value t187160 = P16_83901; ({ const Value t187161[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t187162[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_83902, undefined, t187162, uint32_t(1)); })}; invoke(t187160, NM(84), SITE(123435), t187161, uint32_t(5)); }); });
(void)({ const Value t187163 = P16_83901; ({ const Value t187164[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t187165[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_83902, undefined, t187165, uint32_t(1)); })}; invoke(t187163, NM(84), SITE(123436), t187164, uint32_t(5)); }); });
(void)({ const Value t187166 = P16_83901; ({ const Value t187167[] = {TX(8865), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t187168[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_83902, undefined, t187168, uint32_t(1)); })}; invoke(t187166, NM(39), SITE(123437), t187167, uint32_t(5)); }); });
(void)({ const Value t187169 = P16_83901; ({ const Value t187170[] = {TX(8866), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t187171[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_83902, undefined, t187171, uint32_t(1)); })}; invoke(t187169, NM(39), SITE(123438), t187170, uint32_t(5)); }); });
(void)({ const Value t187172 = P16_83901; ({ const Value t187173[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t187174 = K_83898; ({ const Value t187175[] = {({ const Value t187176 = K_83898; ({ const Value t187177[] = {({ const Value t187178 = L3_83903; ({ const Value t187179[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t187178, NM(302), SITE(123439), t187179, uint32_t(1)); }); }), G.RED16_3245, Value((0.4 + (0.6 * num(({ const Value t187180[] = {K_83898}; call(G.eve3_3261, undefined, t187180, uint32_t(1)); })))))}; invoke(t187176, NM(269), SITE(123440), t187177, uint32_t(3)); }); })}; invoke(t187174, NM(268), SITE(123441), t187175, uint32_t(1)); }); })}; invoke(t187172, NM(267), SITE(123442), t187173, uint32_t(4)); }); });
(void)({ const Value t187181[] = {K_83898, ({ const Value t187182 = P16_83901; ({ const Value t187183[] = {Value(0.2)}; invoke(t187182, NM(122), SITE(123443), t187183, uint32_t(1)); }); }), ({ const Value t187184 = P16_83901; ({ const Value t187185[] = {Value(2.66)}; invoke(t187184, NM(276), SITE(123444), t187185, uint32_t(1)); }); }), Value((1.6 * num(get(P16_83901, NM(270), SITE(123445))))), G.RED16_3245, Value((0.15 + (0.5 * num(({ const Value t187186[] = {K_83898}; call(G.eve3_3261, undefined, t187186, uint32_t(1)); })))))}; call(G.glow3_2533, undefined, t187181, uint32_t(6)); });
if (less(({ const Value t187187[] = {K_83898}; call(G.hourOf_3250, undefined, t187187, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t187188 = K_83898; ({ const Value t187189[] = {Value((num(get(q2_83899, NM(78), SITE(123446))) - 1.1)), Value((num(get(q2_83899, NM(146), SITE(123447))) - 0.3)), ({ Obj* t187190 = object(5); copyInto(t187190, ({ const Value t187191 = K_83898; ({ const Value t187192[] = {get(q2_83899, NM(148), SITE(123448))}; invoke(t187191, NM(384), SITE(123449), t187192, uint32_t(1)); }); })); t187190->put(NM(101), TX(8867)); t187190->put(NM(107), TX(8868)); t187190->put(NM(113), Value(1.0)); t187190->put(NM(114), TX(8868)); Value{t187190}; })}; invoke(t187188, NM(164), SITE(123450), t187189, uint32_t(3)); }); });
}
(void)({ const Value t187193 = P16_83901; ({ const Value t187194[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t187195[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_83902, undefined, t187195, uint32_t(1)); })}; invoke(t187193, NM(84), SITE(123451), t187194, uint32_t(5)); }); });
return undefined;
}
// S13 103215
Value w13875(const Call& c) { (void)c;     Value w_84388 = c[0]; Value d_84389 = c[1]; Value h4_84390 = c[2]; Value at15_84391 = c[3]; Value m3_84392 = restArgs(c, 4); 
return made(SHAPE(1851), {listed({w_84388, d_84389, h4_84390}), at15_84391, m3_84392});
}
// lake3 103442
Value w13900(const Call& c) { Globals& G = *now_; (void)c;     Value X_84472 = c[0]; Value z_84473 = c[1]; Value base10_84474 = c[2]; Value k_84475 = c[3]; Value sd_84476 = c[4]; 
Value n3_84477 = ({ const Value t188612[] = {sd_84476, k_84475, X_84472, Value(((num(z_84473) * 0.42) + 230.0)), Value(((num(z_84473) * 0.15) + 70.0)), Value(((num(z_84473) * 0.05) + 22.0))}; call(G.N34_3456, undefined, t188612, uint32_t(6)); }); double S37_84478 = (84.0 + (16.0 * num(({ const Value t188613[] = {sd_84476, Value(620.0), Value((num(X_84472) / 700.0))}; call(G.noise_261, undefined, t188613, uint32_t(3)); }))));
if (less(z_84473, Value(S37_84478), 0)) {
return ({ Value t188616 = ({ const Value t188614[] = {Value((num(base10_84474) - 0.6)), Value(0.7), ({ const Value t188615[] = {z_84473, Value(66.0), Value((S37_84478 + 4.0))}; call(G.ease_259, undefined, t188615, uint32_t(3)); })}; call(G.mix3_257, undefined, t188614, uint32_t(3)); }); add(t188616, Value((0.2 * num(n3_84477)))); });
}
if (less(z_84473, Value(1500.0), 0)) {
{
double cape2_84479 = (less(z_84473, Value(400.0), 1) ? (num(({ const Value t188617[] = {sd_84476, add(k_84475, Value(200.0)), Value((num(X_84472) / ((num(z_84473) * 0.5) + 420.0)))}; call(G.noise_261, undefined, t188617, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_84479 > 0.0) ? (((1.0 - std::exp(((-cape2_84479) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_84477)))) : (-8.0)));
}
}
return Value(({ double t188620 = (14.0 + ({ double t188619 = (less(z_84473, Value(3000.0), 1) ? 150.0 : 90.0); (t188619 * num(({ const Value t188618[] = {sd_84476, add(k_84475, Value(100.0)), X_84472, Value(((num(z_84473) * 0.3) + 300.0))}; call(G.ribs2_3458, undefined, t188618, uint32_t(4)); }))); })); (t188620 + (less(z_84473, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// lead 104183
Value w13933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84564 = c[0]; 
if (({ Value t188758 = get(get(self, NM(4), SITE(124298)), NM(469), SITE(124299)); !equal(t188758, ({ 0.0; undefined; })); })) {
return listed({get(get(self, NM(4), SITE(124300)), NM(469), SITE(124301)), Value(0.0), Value(0.0), Value(0.0)});
}
double h4_84565 = ({ double t188759 = std::floor((num(s2_84564) / G.HOME2_3488)); (t188759 * G.HOME2_3488); }); Value F7_84566 = get(self, NM(317), SITE(124302));
double i_84567 = std::floor(({ double t188760 = (num(s2_84564) - h4_84565); (t188760 / G.LEAD4_3487); })); Value q2_84568 = undefined;
while (((i_84567 > 0.0) && !truthy(({ const Value t188761 = F7_84566; ({ const Value t188762[] = {Value((h4_84565 + ({ double t188763 = i_84567; (t188763 * G.LEAD4_3487); })))}; invoke(t188761, NM(58), SITE(124303), t188762, uint32_t(1)); }); })))) {
(i_84567 = (i_84567 - 1.0));
}
(void)(q2_84568 = ({ const Value t188764 = F7_84566; ({ const Value t188765[] = {Value((h4_84565 + ({ double t188766 = i_84567; (t188766 * G.LEAD4_3487); })))}; invoke(t188764, NM(203), SITE(124304), t188765, uint32_t(1)); }); }));
if (!truthy(q2_84568)) {
{
(void)(q2_84568 = ({ const Value t188767 = self; ({ const Value t188768[] = {listed({({ const Value t188769 = self; ({ const Value t188770[] = {Value((h4_84565 - 48000.0))}; invoke(t188769, NM(3165), SITE(124305), t188770, uint32_t(1)); }); }), Value(0.0), Value(0.0), Value(0.0)}), Value((h4_84565 - 48000.0)), Value(h4_84565)}; invoke(t188767, NM(149), SITE(124306), t188768, uint32_t(3)); }); }));
(void)({ Value t188773 = q2_84568; ({ const double t188772 = ({ const double t188771 = 0.0; put(q2_84568, Value(3.0), Value(t188771)); t188771; }); put(t188773, Value(2.0), Value(t188772)); t188772; }); });
(void)({ const Value t188774 = F7_84566; ({ const Value t188775[] = {Value(h4_84565), q2_84568}; invoke(t188774, NM(206), SITE(124307), t188775, uint32_t(2)); }); });
}
}
{ double e2_84570 = (h4_84565 + ({ double t188778 = i_84567; (t188778 * G.LEAD4_3487); }));
for (; less(Value(({ double t188779 = e2_84570; (t188779 + G.LEAD4_3487); })), s2_84564, 2); (void)(e2_84570 = ({ double t188776 = e2_84570; (t188776 + G.LEAD4_3487); }))) {
(void)({ const Value t188780 = F7_84566; ({ const Value t188781[] = {Value(({ double t188782 = e2_84570; (t188782 + G.LEAD4_3487); })), (q2_84568 = ({ const Value t188783 = self; ({ const Value t188784[] = {q2_84568, Value(e2_84570), Value(({ double t188785 = e2_84570; (t188785 + G.LEAD4_3487); }))}; invoke(t188783, NM(149), SITE(124308), t188784, uint32_t(3)); }); }))}; invoke(t188780, NM(206), SITE(124309), t188781, uint32_t(2)); }); });
} }
double e_84569 = (h4_84565 + ({ double t188787 = std::floor(({ double t188786 = (num(s2_84564) - h4_84565); (t188786 / G.LEAD4_3487); })); (t188787 * G.LEAD4_3487); }));
return ({ const Value t188788 = self; ({ const Value t188789[] = {q2_84568, Value(e_84569), s2_84564}; invoke(t188788, NM(149), SITE(124310), t188789, uint32_t(3)); }); });
}
// function 104459
Value w13972(const Call& c) { (void)c;   Box* text_84699 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_84755 = truthy(c.fn->held_()[1]); const Value own9_84754 = c.fn->held_()[2]; const Value n3_84757 = c.fn->held_()[3]; const Value out10_84695 = c.fn->held_()[4];  Value t3_84758 = c[0]; Value x_84759 = c[1]; Value y_84760 = c[2]; Value a2_84761 = restArgs(c, 3); 
(void)(text_84699->v = Value(true));
if (!left_84755) {
{
(void)({ const Value t189113 = element(own9_84754, n3_84757); ({ Arr* t189114 = array(5); t189114->push(out10_84695); t189114->push(t3_84758); t189114->push(x_84759); t189114->push(y_84760); spread(t189114, a2_84761); const Value t189114r = invoke(t189113, NM(242), SITE(124577), t189114->a, uint32_t(t189114->n)); keep(t189114); t189114r; }); });
return undefined;
}
}
Value M7_84762 = ({ const Value t189115 = out10_84695; invoke(t189115, NM(251), SITE(124578), nullptr, uint32_t(0)); }); double wide4_84763 = ({ Value t189119 = get(({ const Value t189116 = out10_84695; ({ const Value t189117[] = {t3_84758}; invoke(t189116, NM(28), SITE(124579), t189117, uint32_t(1)); }); }), NM(29), SITE(124580)); Jmin(num(t189119), num(({ const Value t189118 = element(a2_84761, 0.0); !t189118.none() ? t189118 : Value(1000000000.0); }))); }); Value al_84764 = get(out10_84695, NM(31), SITE(124581)); Value cx_84765 = add(x_84759, Value((equal(al_84764, TX(11)) ? 0.0 : ((equal(al_84764, TX(9)) || equal(al_84764, TX(273))) ? ((-wide4_84763) / 2.0) : (wide4_84763 / 2.0))))); Value X_84766 = ({ double t189121 = ({ double t189120 = (num(get(M7_84762, NM(134), SITE(124582))) * num(cx_84765)); (t189120 + (num(get(M7_84762, NM(167), SITE(124583))) * num(y_84760))); }); add(Value(t189121), get(M7_84762, NM(252), SITE(124584))); });
(void)({ const Value t189122 = out10_84695; ({ const Value t189123[] = {Value((-num(get(M7_84762, NM(134), SITE(124585))))), get(M7_84762, NM(135), SITE(124586)), Value((-num(get(M7_84762, NM(167), SITE(124587))))), get(M7_84762, NM(253), SITE(124588)), Value(({ double t189124 = (2.0 * num(X_84766)); (t189124 - num(get(M7_84762, NM(252), SITE(124589)))); })), get(M7_84762, NM(208), SITE(124590))}; invoke(t189122, NM(572), SITE(124591), t189123, uint32_t(6)); }); });
(void)({ const Value t189125 = element(own9_84754, n3_84757); ({ Arr* t189126 = array(5); t189126->push(out10_84695); t189126->push(t3_84758); t189126->push(x_84759); t189126->push(y_84760); spread(t189126, a2_84761); const Value t189126r = invoke(t189125, NM(242), SITE(124592), t189126->a, uint32_t(t189126->n)); keep(t189126); t189126r; }); });
(void)({ const Value t189127 = out10_84695; ({ const Value t189128[] = {M7_84762}; invoke(t189127, NM(572), SITE(124593), t189128, uint32_t(1)); }); });
return undefined;
}
// function 104761
Value w13999(const Call& c) { (void)c; Value self = c.self;    Value a2_84868 = c[0]; Value b_84869 = c[1]; 
Value out10_84870 = Value(array());
(void)({ const Value t189330 = self; ({ const Value t189331[] = {Value((num(add(a2_84868, b_84869)) / 2.0)), Value(function(w14000, "", 1, {a2_84868, b_84869, out10_84870}, 2)), Value(1100.0), Value(4.0)}; invoke(t189330, NM(1842), SITE(124779), t189331, uint32_t(4)); }); });
return out10_84870;
}
// function 108735
Value w14289(const Call& c) { (void)c;   const Value K_86486 = c.fn->held_()[0]; const Value bam_86491 = c.fn->held_()[1];  Value X_86598 = c[0]; Value i_86599 = c[1]; Value h4_86600 = c[2]; 
Value c2_86601 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_86602 = add(X_86598, Value(1.9));
(void)f14272(X_86598, 0.22, 1.5, 0.04, K_86486, bam_86491);
{ double e_86603 = 0.0;
for (; (e_86603 < 4.0); (e_86603 = (e_86603 + 1.0))) {
{
Value u_86604 = add(X_86598, Value((e_86603 * 0.475))); double y_86605 = (0.12 + (0.06 * std::sin((num(u_86604) * 2.1))));
(void)({ const Value t192088 = K_86486; ({ const Value t192089[] = {listed({listed({u_86604, Value(y_86605), Value((0.2 + (0.05 * double(i32(e_86603) & i32(1.0)))))}), listed({add(u_86604, Value(0.475)), Value((y_86605 + 0.02)), Value((0.25 - (0.05 * double(i32(e_86603) & i32(1.0)))))}), listed({add(u_86604, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_86603) & i32(1.0)))))}), listed({u_86604, Value(1.2), Value((0.2 + (0.05 * double(i32(e_86603) & i32(1.0)))))})}), element(c2_86601, Jmod(({ double t192090 = (num(i_86599) * 4.0); (t192090 + e_86603); }), 4.0))}; invoke(t192088, NM(804), SITE(126224), t192089, uint32_t(2)); }); });
}
} }
(void)({ const Value t192091 = K_86486; ({ const Value t192092[] = {X_86598, E2_86602, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t192091, NM(372), SITE(126225), t192092, uint32_t(6)); }); });
return undefined;
}
// idOf2 110010
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value w_86943 = c[0]; 
return (truthy(({ Value t193443 = G.SITES_3703; element(t193443, ({ Value t193441; t193441 = ({ const Value t193442 = w_86943; if (t193442.none()) goto L193440; get(t193442, NM(1812), SITE(126944)); }); L193440: t193441; })); })) ? get(w_86943, NM(1812), SITE(126941)) : ({ const Value t193439 = ({ Value t193438 = G.LANDS3_3704; element(t193438, ({ Value t193436; t193436 = get(({ const Value t193437 = w_86943; if (t193437.none()) goto L193435; get(t193437, NM(79), SITE(126942)); }), NM(50), SITE(126943)); L193435: t193436; })); }); truthy(t193439) ? t193439 : TX(3420); }));
}
// plain 111107
Value w14438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87315 = c[0]; 
if (truthy(get(t_87315, NM(77), SITE(127454)))) {
return t_87315;
}
Value q2_87316 = ({ const Value t194099 = ({ const Value t194098 = self; Value t194097 = get(t194098, NM(110), SITE(127455)); if (!truthy(t194097)) { t194097 = construct(global(NM(3213), SITE(127457)), nullptr, uint32_t(0)); set(t194098, NM(110), t194097, SITE(127456)); } t194097; }); ({ const Value t194100[] = {t_87315}; invoke(t194099, NM(203), SITE(127458), t194100, uint32_t(1)); }); });
if (!truthy(q2_87316)) {
(void)({ const Value t194101 = get(self, NM(110), SITE(127459)); ({ const Value t194102[] = {t_87315, (q2_87316 = ({ const Value t194103 = global(NM(51), SITE(127460)); ({ const Value t194104[] = {({ const Value t194105 = global(NM(51), SITE(127461)); ({ const Value t194106[] = {t_87315}; invoke(t194105, NM(1527), SITE(127462), t194106, uint32_t(1)); }); }), made(SHAPE(2038), {Value(array()), Value(Jmod(Jround(num(get(t_87315, NM(78), SITE(127463)))), 3.0))})}; invoke(t194103, NM(459), SITE(127464), t194104, uint32_t(2)); }); }))}; invoke(t194101, NM(206), SITE(127465), t194102, uint32_t(2)); }); });
}
return q2_87316;
}
// roof 111142
Value w14443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_87344 = c[0]; Value f3_87345 = c[1]; Value lat2_87346 = c[2]; 
Value w_87347 = get(self, NM(4), SITE(127498)); Value s2_87348 = get(f3_87345, NM(78), SITE(127499)); double d_87349 = ({ double t194145 = (num(s2_87348) - num(get(h4_87344, NM(134), SITE(127500)))); Jmin(t194145, (num(get(h4_87344, NM(135), SITE(127501))) - num(s2_87348))); }); Value L3_87350 = Value(function(w14444, "L3", 1, {w_87347, h4_87344, s2_87348, f3_87345, self}, 2)); double a2_87351 = std::fabs(num(lat2_87346));
Value R5_87352 = ((a2_87351 > 60.0) ? ({ const Value t194146[] = {lat2_87346}; call(L3_87350, undefined, t194146, uint32_t(1)); }) : ({ const Value t194147[] = {({ const Value t194149 = ({ const Value t194148[] = {w_87347, h4_87344, Value((-1.0))}; call(G.place32_3080, undefined, t194148, uint32_t(3)); }); ({ const Value t194150[] = {s2_87348, Value(30.0)}; invoke(t194149, NM(284), SITE(127502), t194150, uint32_t(2)); }); }), ({ const Value t194151[] = {lat2_87346}; call(L3_87350, undefined, t194151, uint32_t(1)); }), ({ const Value t194152[] = {Value(a2_87351), Value(4.0), Value(60.0)}; call(G.ease_259, undefined, t194152, uint32_t(3)); })}; call(G.mix3_257, undefined, t194147, uint32_t(3)); }));
(void)(R5_87352 = Value(({ Value t194156 = R5_87352; Jmax(Jmax(num(t194156), ({ double t194155 = (11.5 * (1.0 - num(({ const Value t194153[] = {Value(a2_87351), Value(24.0), Value(80.0)}; call(G.ease_259, undefined, t194153, uint32_t(3)); })))); (t194155 + ((a2_87351 < 80.0) ? (1.6 * num(({ const Value t194154[] = {get(h4_87344, NM(144), SITE(127503)), Value(71.0), Value(((num(lat2_87346) / 9.0) + d_87349))}; call(G.noise_261, undefined, t194154, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R5_87352;
}
// stale 111898
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_88399 = c[0]; 
return Value((std::fabs(({ Value t195585 = ({ const Value t195581 = get(i_88399, NM(153), SITE(128340)); !t195581.none() ? t195581 : Value(0.0); }); (num(t195585) - num(({ const Value t195584 = ({ const Value t195582 = self; ({ const Value t195583[] = {get(i_88399, NM(122), SITE(128341))}; invoke(t195582, NM(3226), SITE(128342), t195583, uint32_t(1)); }); }); !t195584.none() ? t195584 : Value(0.0); }))); })) > 0.05));
}
// function 111977
Value w14657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q6_88426 = c.fn->held_()[0]; const Value D10_88420 = c.fn->held_()[1]; const Value side7_88425 = c.fn->held_()[2];  Value what_88427 = c[0]; Value e_88428 = c[1]; 
if (truthy(({ const Value t195686 = ({ const bool t195685 = !equal(what_88427, TX(2200)); t195685 ? Value(t195685) : get(e_88428, NM(922), SITE(128487)); }); truthy(t195686) ? t195686 : Value(less(get(e_88428, NM(146), SITE(128488)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_88429 = ({ const Value t195687 = Q6_88426; ({ const Value t195688[] = {get(e_88428, NM(122), SITE(128489))}; invoke(t195687, NM(78), SITE(128490), t195688, uint32_t(1)); }); }); double k_88430 = std::floor((num(s2_88429) / G.CHUNK_3783));
Value d_88431 = ({ const Value t195689 = D10_88420; ({ const Value t195690[] = {get(e_88428, NM(220), SITE(128491))}; invoke(t195689, NM(203), SITE(128492), t195690, uint32_t(1)); }); });
if (!truthy(d_88431)) {
(void)({ const Value t195691 = D10_88420; ({ const Value t195692[] = {get(e_88428, NM(220), SITE(128493)), (d_88431 = made(SHAPE(2050), {get(e_88428, NM(220), SITE(128494)), get(e_88428, NM(4), SITE(128495)), get(e_88428, NM(612), SITE(128496)), get(e_88428, NM(613), SITE(128497)), get(e_88428, NM(146), SITE(128498)), get(e_88428, NM(302), SITE(128499)), element(({ const Value t195693 = get(e_88428, NM(220), SITE(128500)); ({ const Value t195694[] = {TX(50)}; invoke(t195693, NM(20), SITE(128501), t195694, uint32_t(1)); }); }), 0.0)}))}; invoke(t195691, NM(206), SITE(128502), t195692, uint32_t(2)); }); });
}
(void)({ Value t195697 = d_88431; ({ const double t195696 = ({ Value t195695 = get(d_88431, NM(146), SITE(128503)); Jmin(num(t195695), num(get(e_88428, NM(146), SITE(128504)))); }); set(t195697, NM(146), Value(t195696), SITE(128505)); t195696; }); });
Value l_88432 = ({ const Value t195698 = get(self, NM(700), SITE(128506)); ({ const Value t195699[] = {Value(k_88430)}; invoke(t195698, NM(203), SITE(128507), t195699, uint32_t(1)); }); });
if (!truthy(l_88432)) {
(void)({ const Value t195700 = get(self, NM(700), SITE(128508)); ({ const Value t195701[] = {Value(k_88430), (l_88432 = Value(array()))}; invoke(t195700, NM(206), SITE(128509), t195701, uint32_t(2)); }); });
}
(void)({ const Value t195702 = l_88432; ({ const Value t195703[] = {made(SHAPE(2051), {d_88431, s2_88429, get(e_88428, NM(146), SITE(128510)), get(e_88428, NM(209), SITE(128511)), side7_88425, get(e_88428, NM(1130), SITE(128512))})}; invoke(t195702, NM(2), SITE(128513), t195703, uint32_t(1)); }); });
return undefined;
}
// span22 112283
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value p_88694 = c[0]; Value x_88695 = c[1]; 
return ({ const Value t196039[] = {({ const Value t196040 = p_88694; ({ const Value t196041[] = {Value(function(w14702, "", 1, {}, 2))}; invoke(t196040, NM(16), SITE(128820), t196041, uint32_t(1)); }); }), x_88695}; call(G.span5_3808, undefined, t196039, uint32_t(2)); });
}
// function 113367
Value w14745(const Call& c) { (void)c;     Value s2_88843 = c[0]; 
return Value(!f14744(s2_88843));
}
// lineAt 116201
Value w14911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89467 = c[0]; Value D10_89468 = c[1]; 
double k_89469 = std::floor((num(s2_89467) / G.PIECE_3969));
for (Walk t197809(listed({Value(k_89469), Value((k_89469 - 1.0))})); t197809.next();) { Value a2_89470 = t197809.now();
{
if ((less(a2_89470, Value(k_89469), 0) && ((num(s2_89467) - (k_89469 * G.PIECE_3969)) > 0.001))) {
break;
}
if (!equal(({ const Value t197810 = self; ({ const Value t197811[] = {a2_89470}; invoke(t197810, NM(3268), SITE(130135), t197811, uint32_t(1)); }); }), D10_89468)) {
continue;
}
for (Walk t197812(({ const Value t197813 = self; ({ const Value t197814[] = {a2_89470}; invoke(t197813, NM(3270), SITE(130136), t197814, uint32_t(1)); }); })); t197812.next();) { Value q2_89471 = t197812.now();
if ((std::fabs((num(get(q2_89471, NM(78), SITE(130137))) - num(s2_89467))) < 1e-9)) {
return q2_89471;
}
}
}
}
return null;
}
// function 116537
Value w14971(const Call& c) { (void)c;     Value q2_89844 = c[0]; 
return get(q2_89844, NM(209), SITE(131007));
}
// function 116557
Value w14973(const Call& c) { (void)c;   const Value J4_89763 = c.fn->held_()[0];  Value q2_89853 = c[0]; Value j_89854 = c[1]; 
return ({ const bool t198799 = less(j_89854, J4_89763, 3); !t198799 ? Value(t198799) : get(get(q2_89853, NM(1133), SITE(131008)), NM(317), SITE(131009)); });
}
// grown 116819
Value w15023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90041 = c[0]; 
Value q2_90042 = get(self, NM(82), SITE(131198));
if (truthy(({ const Value t198967 = q2_90042; !truthy(t198967) ? t198967 : Value(!equal(get(q2_90042, NM(87), SITE(131199)), k_90041)); }))) {
{
(void)({ const Value t198968 = self; ({ const Value t198969[] = {get(q2_90042, NM(730), SITE(131200))}; invoke(t198968, NM(504), SITE(131201), t198969, uint32_t(1)); }); });
(void)(q2_90042 = null);
}
}
(void)({ const Value t198970 = null; set(self, NM(82), t198970, SITE(131202)); t198970; });
if (!truthy(q2_90042)) {
{
Value e_90043 = ({ const Value t198971 = self; ({ const Value t198972[] = {k_90041}; invoke(t198971, NM(3287), SITE(131203), t198972, uint32_t(1)); }); });
if ((!truthy(e_90043) || !truthy(lengthOf(get(get(self, NM(159), SITE(131204)), NM(3166), SITE(131205)), SITE(131206))))) {
return e_90043;
}
(void)(q2_90042 = made(SHAPE(2080), {k_90041, e_90043}));
}
}
(void)({ const Value t198973 = get(self, NM(159), SITE(131207)); ({ const Value t198974[] = {Value(4.0)}; invoke(t198973, NM(1459), SITE(131208), t198974, uint32_t(1)); }); });
if (!truthy(lengthOf(get(get(self, NM(159), SITE(131209)), NM(3166), SITE(131210)), SITE(131211)))) {
return get(q2_90042, NM(730), SITE(131212));
}
(void)({ const Value t198975 = q2_90042; set(self, NM(82), t198975, SITE(131213)); t198975; });
return null;
}
// growing 116836
Value w15024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_90044 = c[0]; 
if ((!truthy(({ const Value t198976 = self; ({ const Value t198977[] = {Value((2.0 * num(k_90044)))}; invoke(t198976, NM(1720), SITE(131214), t198977, uint32_t(1)); }); })) && !truthy(({ const Value t198978 = self; ({ const Value t198979[] = {Value(((2.0 * num(k_90044)) + 1.0))}; invoke(t198978, NM(1720), SITE(131215), t198979, uint32_t(1)); }); })))) {
return ({ const Value t198980 = self; ({ const Value t198981[] = {k_90044}; invoke(t198980, NM(3288), SITE(131216), t198981, uint32_t(1)); }); });
}
Value g_90045 = get(self, NM(3289), SITE(131217));
if ((!truthy(g_90045) || !equal(get(g_90045, NM(87), SITE(131218)), k_90044))) {
{
Value out10_90046 = ({ const Value t198982 = self; ({ const Value t198983[] = {k_90044}; invoke(t198982, NM(1476), SITE(131219), t198983, uint32_t(1)); }); });
(void)({ const Value t198984 = self; ({ const Value t198985[] = {out10_90046, Value((num(k_90044) * G.WOOD6_3973))}; invoke(t198984, NM(3285), SITE(131220), t198985, uint32_t(2)); }); });
(void)({ const Value t198986 = made(SHAPE(2081), {k_90044, out10_90046}); set(self, NM(3289), t198986, SITE(131221)); t198986; });
return null;
}
}
(void)({ const Value t198987 = null; set(self, NM(3289), t198987, SITE(131222)); t198987; });
(void)({ const Value t198988 = self; ({ const Value t198989[] = {get(g_90045, NM(585), SITE(131223)), Value(((num(k_90044) * G.WOOD6_3973) + 100.0))}; invoke(t198988, NM(3285), SITE(131224), t198989, uint32_t(2)); }); });
return ({ const Value t198990 = self; ({ const Value t198991[] = {get(g_90045, NM(585), SITE(131225))}; invoke(t198990, NM(3286), SITE(131226), t198991, uint32_t(1)); }); });
}
// function 117514
Value w15140(const Call& c) { (void)c;   const Value feet4_90733 = c.fn->held_()[0];  Value m4_90751 = c[0]; 
return element(feet4_90733, m4_90751);
}
// ring7 117899
Value w15186(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_91170 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_91168 = c.fn->held_()[1];  Value map_91176 = c[0]; Value a3_91177 = c[1]; Value b_91178 = c[2]; Value make6_91179 = c[3]; Value first3_91180 = c[4]; 
if (!truthy(first3_91180)) {
{
for (Walk t201144(map_91176); t201144.next();) { const Value t201145 = listOf(t201144.now()); Value k_91181 = element(t201145, 0.0); Value q2_91182 = element(t201145, 1.0);
if ((less(k_91181, Value((num(a3_91177) - 1.0)), 0) || less(k_91181, add(b_91178, Value(1.0)), 1))) {
{
(void)({ const Value t201146 = self; ({ const Value t201147[] = {q2_91182}; invoke(t201146, NM(504), SITE(133398), t201147, uint32_t(1)); }); });
(void)({ const Value t201148 = map_91176; ({ const Value t201149[] = {k_91181}; invoke(t201148, NM(533), SITE(133399), t201149, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_91183 = a3_91177;
for (; (less(k_91183, b_91178, 2) && less(n3_91170->v, most2_91168, 0)); (k_91183 = Value((num(k_91183) + 1.0)))) {
{
Value q2_91184 = ({ const Value t201151 = map_91176; ({ const Value t201152[] = {k_91183}; invoke(t201151, NM(203), SITE(133400), t201152, uint32_t(1)); }); });
if ((!truthy(q2_91184) || ((std::fabs(({ Value t201153 = get(q2_91184, NM(363), SITE(133401)); (num(t201153) - num(get(self, NM(363), SITE(133402)))); })) > 0.2) && less(n3_91170->v, Value(1.0), 0)))) {
{
Value e2_91185 = ({ const Value t201154[] = {k_91183}; call(make6_91179, undefined, t201154, uint32_t(1)); });
if (!truthy(e2_91185)) {
{
(n3_91170->v = Value((num(n3_91170->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t201155 = get(self, NM(363), SITE(133403)); set(e2_91185, NM(363), t201155, SITE(133404)); t201155; });
(void)({ const Value t201156 = k_91183; set(e2_91185, NM(87), t201156, SITE(133405)); t201156; });
if (truthy(q2_91184)) {
(void)({ const Value t201157 = self; ({ const Value t201158[] = {q2_91184}; invoke(t201157, NM(504), SITE(133406), t201158, uint32_t(1)); }); });
}
(void)({ const Value t201159 = map_91176; ({ const Value t201160[] = {k_91183, e2_91185}; invoke(t201159, NM(206), SITE(133407), t201160, uint32_t(2)); }); });
(n3_91170->v = Value((num(n3_91170->v) + 1.0)));
}
}
}
} }
return undefined;
}
// raw 118501
Value f15247(Value c2_91462) { 
return glue({TX(2494), ({ const Value t202059 = c2_91462; ({ const Value t202060[] = {Value(function(w15248, "", 1, {}, 2))}; invoke(t202059, NM(16), SITE(134335), t202060, uint32_t(1)); }); }), TX(22)});
}
// nose 120776
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91822 = c[0]; 
(void)({ const Value t203120 = P16_91822; ({ const Value t203121[] = {({ const Value t203122[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx2_4044, undefined, t203122, uint32_t(4)); }), TX(260), Value(0.28)}; invoke(t203120, NM(208), SITE(134695), t203121, uint32_t(3)); }); });
Value c2_91823 = ({ const Value t203123[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4043, undefined, t203123, uint32_t(8)); });
(void)({ const Value t203124 = P16_91822; ({ const Value t203125[] = {c2_91823, TX(404)}; invoke(t203124, NM(208), SITE(134696), t203125, uint32_t(2)); }); });
(void)({ const Value t203126 = P16_91822; ({ const Value t203127[] = {c2_91823, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_4052, Value(0.5)}), listed({Value(0.3), G.SH_4052, Value(0.0)})})}; invoke(t203126, NM(271), SITE(134697), t203127, uint32_t(4)); }); });
(void)({ const Value t203128 = P16_91822; ({ const Value t203129[] = {c2_91823, Value(0.6), TX(2593), Value(0.6)}; invoke(t203128, NM(210), SITE(134698), t203129, uint32_t(4)); }); });
Value a2_91824 = ({ const Value t203130[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4046, undefined, t203130, uint32_t(7)); });
(void)({ const Value t203131 = P16_91822; ({ const Value t203132[] = {a2_91824, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(373)}), listed({Value(0.14), TX(404)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t203131, NM(271), SITE(134699), t203132, uint32_t(4)); }); });
(void)({ const Value t203133 = P16_91822; ({ const Value t203134[] = {({ const Value t203135[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_4046, undefined, t203135, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(1.0), TX(260), Value(0.25)})})}; invoke(t203133, NM(271), SITE(134700), t203134, uint32_t(4)); }); });
(void)({ const Value t203136 = P16_91822; ({ const Value t203137[] = {a2_91824, Value(0.5), TX(2593), Value(0.5)}; invoke(t203136, NM(210), SITE(134701), t203137, uint32_t(4)); }); });
(void)({ const Value t203138[] = {P16_91822, ({ const Value t203139[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx2_4044, undefined, t203139, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_4087, undefined, t203138, uint32_t(5)); });
(void)f4931(P16_91822, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t203140 = P16_91822; ({ const Value t203141[] = {({ const Value t203142[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203142, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203140, NM(271), SITE(134702), t203141, uint32_t(4)); }); });
(void)({ const Value t203143[] = {P16_91822, Value(90.0)}; call(G.vanface_4097, undefined, t203143, uint32_t(2)); });
(void)({ const Value t203144[] = {P16_91822, ({ const Value t203145[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203145, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4069, undefined, t203144, uint32_t(4)); });
(void)({ const Value t203146[] = {P16_91822, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2620), Value(0.8), Value(1.6)}; call(G.slats_4068, undefined, t203146, uint32_t(9)); });
(void)({ const Value t203147[] = {P16_91822, Value(38.0), Value(70.0), TX(2598), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7278, undefined, t203147, uint32_t(7)); });
(void)({ const Value t203148[] = {P16_91822, Value(56.0), TX(2614)}; call(G.plate5_7279, undefined, t203148, uint32_t(3)); });
(void)({ const Value t203149 = P16_91822; ({ const Value t203150[] = {({ const Value t203151[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx2_4044, undefined, t203151, uint32_t(5)); }), TX(382)}; invoke(t203149, NM(135), SITE(134703), t203150, uint32_t(2)); }); });
return undefined;
}
// LOG 121992
Value w15451(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92018 = c[0]; Value x_92019 = c[1]; Value y_92020 = c[2]; Value r_92021 = c[3]; Value i_92022 = c[4]; 
Value c2_92023 = ({ Value t204504 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t204504, Jmod(num(i_92022), 3.0)); });
(void)({ const Value t204505 = P16_92018; ({ const Value t204506[] = {({ const Value t204507[] = {x_92019, y_92020, r_92021}; call(G.ov2_4045, undefined, t204507, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t204505, NM(208), SITE(135076), t204506, uint32_t(2)); }); });
(void)({ const Value t204508 = P16_92018; ({ const Value t204509[] = {({ const Value t204510[] = {x_92019, y_92020, Value((num(r_92021) * 0.86))}; call(G.ov2_4045, undefined, t204510, uint32_t(3)); }), c2_92023}; invoke(t204508, NM(208), SITE(135077), t204509, uint32_t(2)); }); });
for (Walk t204511(listed({Value(0.64), Value(0.42), Value(0.22)})); t204511.next();) { Value q2_92024 = t204511.now();
(void)({ const Value t204512 = P16_92018; ({ const Value t204513[] = {({ const Value t204514[] = {add(x_92019, Value((num(r_92021) * 0.06))), Value((num(y_92020) - (num(r_92021) * 0.05))), Value((num(r_92021) * num(q2_92024)))}; call(G.ov2_4045, undefined, t204514, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t204512, NM(210), SITE(135078), t204513, uint32_t(4)); }); });
}
(void)({ const Value t204515 = P16_92018; ({ const Value t204516[] = {glue({TX(278), ({ const Value t204517[] = {x_92019}; call(G.N4_4041, undefined, t204517, uint32_t(1)); }), TX(1), ({ const Value t204518[] = {y_92020}; call(G.N4_4041, undefined, t204518, uint32_t(1)); }), TX(259), ({ const Value t204519[] = {add(x_92019, Value(({ double t204520 = (num(r_92021) * 0.7); (t204520 * std::cos((num(i_92022) * 2.1))); })))}; call(G.N4_4041, undefined, t204519, uint32_t(1)); }), TX(1), ({ const Value t204521[] = {add(y_92020, Value(({ double t204522 = (num(r_92021) * 0.7); (t204522 * std::sin((num(i_92022) * 2.1))); })))}; call(G.N4_4041, undefined, t204521, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t204515, NM(210), SITE(135079), t204516, uint32_t(4)); }); });
(void)({ const Value t204523 = P16_92018; ({ const Value t204524[] = {({ const Value t204525[] = {x_92019, y_92020, r_92021}; call(G.ov2_4045, undefined, t204525, uint32_t(3)); }), Value((num(y_92020) - num(r_92021))), add(y_92020, r_92021), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)})})}; invoke(t204523, NM(271), SITE(135080), t204524, uint32_t(4)); }); });
return undefined;
}
// lamps 122709
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value P17_92152 = c[0]; 
(void)({ const Value t205217 = P17_92152; ({ const Value t205218[] = {({ const Value t205219[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx2_4044, undefined, t205219, uint32_t(5)); }), TX(2598)}; invoke(t205217, NM(135), SITE(135303), t205218, uint32_t(2)); }); });
for (Walk t205220(listed({Value(82.0), Value(103.0)})); t205220.next();) { Value x_92153 = t205220.now();
(void)f4912(P17_92152, TX(230), x_92153, 105.0, 8.6, TX(380), undefined);
}
(void)({ const Value t205221 = P17_92152; ({ const Value t205222[] = {TX(1954), ({ const Value t205223[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx2_4044, undefined, t205223, uint32_t(5)); })}; invoke(t205221, NM(292), SITE(135304), t205222, uint32_t(2)); }); });
return undefined;
}
// back 124670
Value w15652(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92543 = c[0]; 
Value d_92544 = ({ const Value t207480[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx2_4044, undefined, t207480, uint32_t(5)); });
(void)({ const Value t207481 = P16_92543; ({ const Value t207482[] = {d_92544, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t207481, NM(208), SITE(136079), t207482, uint32_t(2)); }); });
(void)({ const Value t207483 = P16_92543; ({ const Value t207484[] = {d_92544, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t207483, NM(271), SITE(136080), t207484, uint32_t(4)); }); });
{ double x_92545 = 12.0;
for (; (x_92545 < 120.0); (void)(x_92545 = (x_92545 + 18.0))) {
(void)({ const Value t207486 = P16_92543; ({ const Value t207487[] = {glue({TX(278), Value(x_92545), TX(9354), Value(x_92545), TX(9355)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t207486, NM(574), SITE(136081), t207487, uint32_t(4)); }); });
} }
for (Walk t207488(listed({Value(186.0), Value(250.0)})); t207488.next();) { Value y_92546 = t207488.now();
(void)({ const Value t207489 = P16_92543; ({ const Value t207490[] = {({ const Value t207491[] = {Value((-120.0)), y_92546, Value(120.0), add(y_92546, Value(9.0))}; call(G.bx2_4044, undefined, t207491, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t207489, NM(208), SITE(136082), t207490, uint32_t(2)); }); });
}
(void)({ const Value t207492 = P16_92543; ({ const Value t207493[] = {d_92544, Value(0.9), TX(260), Value(0.8)}; invoke(t207492, NM(210), SITE(136083), t207493, uint32_t(4)); }); });
(void)({ const Value t207494 = P16_92543; ({ const Value t207495[] = {({ const Value t207496[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx2_4044, undefined, t207496, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t207494, NM(208), SITE(136084), t207495, uint32_t(2)); }); });
(void)({ const Value t207497 = P16_92543; ({ const Value t207498[] = {({ const Value t207499[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov2_4045, undefined, t207499, uint32_t(4)); }), TX(2620)}; invoke(t207497, NM(208), SITE(136085), t207498, uint32_t(2)); }); });
(void)({ const Value t207500 = P16_92543; ({ const Value t207501[] = {({ const Value t207502[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx2_4044, undefined, t207502, uint32_t(4)); }), TX(260)}; invoke(t207500, NM(208), SITE(136086), t207501, uint32_t(2)); }); });
(void)({ const Value t207503[] = {P16_92543, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4168, undefined, t207503, uint32_t(5)); });
(void)({ const Value t207504[] = {P16_92543, Value(120.0), Value(92.0)}; call(G.moontail_4166, undefined, t207504, uint32_t(3)); });
return undefined;
}
// v 125459
Value f15694(Value q2_92727, Value x_92721, Value z_92723, Value y_92722) { Globals& G = *now_; 
return ({ const Value t209050[] = {add(({ const Value t209055 = ({ const Value t209053 = ({ const Value t209051 = q2_92727; ({ const Value t209052[] = {TX(249)}; invoke(t209051, NM(20), SITE(136615), t209052, uint32_t(1)); }); }); ({ const Value t209054[] = {Value(function(w15695, "", 1, {x_92721, z_92723, y_92722}, 2))}; invoke(t209053, NM(16), SITE(136616), t209054, uint32_t(1)); }); }); ({ const Value t209056[] = {TX(249)}; invoke(t209055, NM(17), SITE(136617), t209056, uint32_t(1)); }); }), TX(9710))}; call(G.s_4175, undefined, t209050, uint32_t(1)); });
}
// bonnet 126326
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92943 = c[0]; 
Value T5_92944 = ({ const Value t210814[] = {TX(10037)}; call(G.s_4175, undefined, t210814, uint32_t(1)); }); Value G17_92945 = ({ const Value t210815[] = {TX(10038)}; call(G.s_4175, undefined, t210815, uint32_t(1)); });
for (Walk t210816(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t210816.next();) { const Value t210817 = listOf(t210816.now()); Value a2_92947 = element(t210817, 0.0); Value b_92948 = element(t210817, 1.0); Value c2_92949 = element(t210817, 2.0); Value d_92950 = element(t210817, 3.0); Value w_92951 = element(t210817, 4.0);
{
(void)({ const Value t210818 = P16_92943; ({ const Value t210819[] = {glue({TX(278), a2_92947, TX(1), b_92948, TX(259), c2_92949, TX(1), d_92950}), w_92951, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t210818, NM(574), SITE(137234), t210819, uint32_t(4)); }); });
(void)({ const Value t210820 = P16_92943; ({ const Value t210821[] = {glue({TX(278), a2_92947, TX(1), add(b_92948, Value((num(w_92951) * 0.25))), TX(259), c2_92949, TX(1), add(d_92950, Value((num(w_92951) * 0.25)))}), Value((num(w_92951) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t210820, NM(574), SITE(137235), t210821, uint32_t(4)); }); });
}
}
(void)({ const Value t210822 = P16_92943; ({ const Value t210823[] = {G17_92945, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t210822, NM(135), SITE(137236), t210823, uint32_t(2)); }); });
(void)({ const Value t210824 = P16_92943; ({ const Value t210825[] = {T5_92944, TX(2638)}; invoke(t210824, NM(135), SITE(137237), t210825, uint32_t(2)); }); });
(void)({ const Value t210826 = P16_92943; ({ const Value t210827[] = {T5_92944, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t210826, NM(1871), SITE(137238), t210827, uint32_t(4)); }); });
for (Walk t210828(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t210828.next();) { Value x_92952 = t210828.now();
(void)({ const Value t210829 = P16_92943; ({ const Value t210830[] = {glue({TX(278), x_92952, TX(10039)}), Value(0.6), TX(260), Value(0.85)}; invoke(t210829, NM(574), SITE(137239), t210830, uint32_t(4)); }); });
}
(void)({ const Value t210831 = P16_92943; ({ const Value t210832[] = {({ const Value t210833[] = {TX(10040)}; call(G.s_4175, undefined, t210833, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t210831, NM(574), SITE(137240), t210832, uint32_t(4)); }); });
Value N8_92946 = ({ const Value t210834[] = {TX(10041)}; call(G.m_4176, undefined, t210834, uint32_t(1)); });
(void)({ const Value t210835 = P16_92943; ({ const Value t210836[] = {N8_92946}; invoke(t210835, NM(208), SITE(137241), t210836, uint32_t(1)); }); });
(void)({ const Value t210837 = P16_92943; ({ const Value t210838[] = {N8_92946, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(0.6), TX(307), Value(0.08)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t210837, NM(271), SITE(137242), t210838, uint32_t(4)); }); });
(void)({ const Value t210839 = P16_92943; ({ const Value t210840[] = {N8_92946, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1867), Value(0.45)}), listed({Value(0.25), TX(1867), Value(0.04)}), listed({Value(0.5), TX(307), Value(0.12)}), listed({Value(0.75), TX(1867), Value(0.04)}), listed({Value(1.0), TX(1867), Value(0.45)})})}; invoke(t210839, NM(1870), SITE(137243), t210840, uint32_t(4)); }); });
(void)({ const Value t210841 = P16_92943; ({ const Value t210842[] = {({ const Value t210843[] = {TX(10042)}; call(G.s_4175, undefined, t210843, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.6)}; invoke(t210841, NM(210), SITE(137244), t210842, uint32_t(4)); }); });
(void)({ const Value t210844 = P16_92943; ({ const Value t210845[] = {TX(10043), Value(0.5), TX(260), Value(0.9)}; invoke(t210844, NM(210), SITE(137245), t210845, uint32_t(4)); }); });
return undefined;
}
// function 126937
Value w15740(const Call& c) { (void)c;     Value t_93115 = c[0]; 
Value c2_93116 = ({ const Value t211993 = t_93115; ({ const Value t211994[] = {TX(350)}; invoke(t211993, NM(618), SITE(137646), t211994, uint32_t(1)); }); }); const Value t212001 = listOf(({ const Value t211999 = ({ const Value t211997 = ({ const Value t211995 = t_93115; ({ const Value t211996[] = {TX(350), TX(2)}; invoke(t211995, NM(1575), SITE(137647), t211996, uint32_t(2)); }); }); ({ const Value t211998[] = {TX(1)}; invoke(t211997, NM(20), SITE(137648), t211998, uint32_t(1)); }); }); ({ const Value t212000[] = {global(NM(601), SITE(137649))}; invoke(t211999, NM(16), SITE(137650), t212000, uint32_t(1)); }); })); Value x_93117 = element(t212001, 0.0); Value y_93118 = element(t212001, 1.0);
return listed({x_93117, y_93118, c2_93116});
}
// front 129929
Value w15882(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93846 = c[0]; 
Value D10_93847 = ({ const Value t217730[] = {G.F21_4268}; call(G.sym_4251, undefined, t217730, uint32_t(1)); });
(void)({ const Value t217731 = P16_93846; ({ const Value t217732[] = {Value(76.6), Value(31.75), Value(22.5)}; invoke(t217731, NM(723), SITE(139617), t217732, uint32_t(3)); }); });
(void)({ const Value t217733 = P16_93846; ({ const Value t217734[] = {D10_93847}; invoke(t217733, NM(208), SITE(139618), t217734, uint32_t(1)); }); });
(void)({ const Value t217735[] = {P16_93846, D10_93847, Value(89.6), Value(19.0), Value(144.2)}; call(G.round13_4255, undefined, t217735, uint32_t(5)); });
Value W9_93848 = TX(11339);
(void)({ const Value t217736[] = {P16_93846, W9_93848, TX(11340), Value(95.0), Value(136.0)}; call(G.pane7_4258, undefined, t217736, uint32_t(5)); });
(void)({ const Value t217737 = P16_93846; ({ const Value t217738[] = {TX(11341), Value(0.9), TX(260), Value(1.0)}; invoke(t217737, NM(210), SITE(139619), t217738, uint32_t(4)); }); });
(void)({ const Value t217739 = P16_93846; ({ const Value t217740[] = {TX(11342), Value(0.9), TX(260), Value(1.0)}; invoke(t217739, NM(210), SITE(139620), t217740, uint32_t(4)); }); });
Value N8_93849 = TX(11343);
(void)({ const Value t217741 = P16_93846; ({ const Value t217742[] = {N8_93849, Value(70.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.4), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.16)})})}; invoke(t217741, NM(271), SITE(139621), t217742, uint32_t(4)); }); });
(void)({ const Value t217743 = P16_93846; ({ const Value t217744[] = {TX(11344), Value(0.5), TX(2593), Value(0.85)}; invoke(t217743, NM(574), SITE(139622), t217744, uint32_t(4)); }); });
(void)({ const Value t217745 = P16_93846; ({ const Value t217746[] = {TX(11345), Value(1.6), TX(373), Value(0.28)}; invoke(t217745, NM(574), SITE(139623), t217746, uint32_t(4)); }); });
Value G17_93850 = TX(11346);
(void)({ const Value t217747 = P16_93846; ({ const Value t217748[] = {G17_93850, TX(260)}; invoke(t217747, NM(208), SITE(139624), t217748, uint32_t(2)); }); });
{ double x_93854 = (-36.0);
for (; (x_93854 <= 36.0); (void)(x_93854 = (x_93854 + 4.0))) {
(void)({ const Value t217750 = P16_93846; ({ const Value t217751[] = {glue({TX(278), Value((x_93854 - 2.0)), TX(11347), Value((x_93854 - 2.0)), TX(11348)}), Value(0.35), TX(2620), Value(0.5)}; invoke(t217750, NM(210), SITE(139625), t217751, uint32_t(4)); }); });
} }
(void)({ const Value t217752 = P16_93846; ({ const Value t217753[] = {TX(11349), Value(0.9), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217752, NM(210), SITE(139626), t217753, uint32_t(4)); }); });
(void)({ const Value t217754 = P16_93846; ({ const Value t217755[] = {G17_93850, Value(0.5), TX(2593), Value(0.8)}; invoke(t217754, NM(210), SITE(139627), t217755, uint32_t(4)); }); });
(void)({ const Value t217756 = P16_93846; ({ const Value t217757[] = {({ const Value t217758[] = {Value(0.0), Value(65.2), Value(6.6)}; call(G.ell_4253, undefined, t217758, uint32_t(3)); }), TX(260)}; invoke(t217756, NM(208), SITE(139628), t217757, uint32_t(2)); }); });
(void)({ const Value t217759 = P16_93846; ({ const Value t217760[] = {({ const Value t217761[] = {Value(0.0), Value(65.2), Value(5.9)}; call(G.ell_4253, undefined, t217761, uint32_t(3)); }), TX(2620), Value(0.9)}; invoke(t217759, NM(208), SITE(139629), t217760, uint32_t(3)); }); });
(void)({ const Value t217762 = P16_93846; ({ const Value t217763[] = {({ const Value t217764[] = {Value(0.0), Value(65.2), Value(4.9)}; call(G.ell_4253, undefined, t217764, uint32_t(3)); }), TX(260), Value(0.7)}; invoke(t217762, NM(208), SITE(139630), t217763, uint32_t(3)); }); });
(void)({ const Value t217765 = P16_93846; ({ const Value t217766[] = {({ const Value t217767[] = {Value(0.0), Value(65.2), Value(5.8)}; call(G.ell_4253, undefined, t217767, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.9)}; invoke(t217765, NM(210), SITE(139631), t217766, uint32_t(4)); }); });
Value L3_93851 = TX(11350);
(void)({ const Value t217768 = P16_93846; ({ const Value t217769[] = {L3_93851, TX(260)}; invoke(t217768, NM(135), SITE(139632), t217769, uint32_t(2)); }); });
(void)({ const Value t217770 = P16_93846; ({ const Value t217771[] = {TX(11351), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t217770, NM(135), SITE(139633), t217771, uint32_t(2)); }); });
(void)({ const Value t217772 = P16_93846; ({ const Value t217773[] = {TX(1954), TX(11352), TX(382)}; invoke(t217772, NM(292), SITE(139634), t217773, uint32_t(3)); }); });
(void)({ const Value t217774 = P16_93846; ({ const Value t217775[] = {({ const Value t217776[] = {Value(64.4), Value(68.2), Value(5.0)}; call(G.ell_4253, undefined, t217776, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217774, NM(135), SITE(139635), t217775, uint32_t(2)); }); });
(void)({ const Value t217777 = P16_93846; ({ const Value t217778[] = {TX(230), ({ const Value t217779[] = {Value(64.4), Value(68.4), Value(3.8)}; call(G.ell_4253, undefined, t217779, uint32_t(3)); }), listed({Value(150.0), Value(162.0), Value(170.0)})}; invoke(t217777, NM(292), SITE(139636), t217778, uint32_t(3)); }); });
(void)({ const Value t217780 = P16_93846; ({ const Value t217781[] = {({ const Value t217782[] = {Value(51.0), Value(66.8), Value(3.6)}; call(G.ell_4253, undefined, t217782, uint32_t(3)); }), listed({Value(24.0), Value(28.0), Value(32.0)})}; invoke(t217780, NM(135), SITE(139637), t217781, uint32_t(2)); }); });
(void)({ const Value t217783 = P16_93846; ({ const Value t217784[] = {({ const Value t217785[] = {Value(51.0), Value(66.8), Value(2.7)}; call(G.ell_4253, undefined, t217785, uint32_t(3)); }), listed({Value(128.0), Value(140.0), Value(148.0)})}; invoke(t217783, NM(135), SITE(139638), t217784, uint32_t(2)); }); });
(void)({ const Value t217786 = P16_93846; ({ const Value t217787[] = {TX(9024), TX(11353), listed({Value(206.0), Value(212.0), Value(208.0)})}; invoke(t217786, NM(292), SITE(139639), t217787, uint32_t(3)); }); });
(void)({ const Value t217788 = P16_93846; ({ const Value t217789[] = {TX(11354), listed({Value(46.0), Value(52.0), Value(57.0)})}; invoke(t217788, NM(135), SITE(139640), t217789, uint32_t(2)); }); });
(void)({ const Value t217790 = P16_93846; ({ const Value t217791[] = {TX(11355), Value(0.8), listed({Value(186.0), Value(24.0), Value(28.0)}), Value(1.0)}; invoke(t217790, NM(574), SITE(139641), t217791, uint32_t(4)); }); });
(void)({ const Value t217792 = P16_93846; ({ const Value t217793[] = {L3_93851, Value(0.5), TX(2593), Value(0.8)}; invoke(t217792, NM(574), SITE(139642), t217793, uint32_t(4)); }); });
Value M7_93852 = TX(11356);
(void)({ const Value t217794 = P16_93846; ({ const Value t217795[] = {M7_93852, TX(260)}; invoke(t217794, NM(208), SITE(139643), t217795, uint32_t(2)); }); });
{ double r_93855 = 0.0;
for (; (r_93855 < 4.0); (r_93855 = (r_93855 + 1.0))) {
{ double x_93856 = ((-36.0) + (Jmod(r_93855, 2.0) * 2.0));
for (; (x_93856 <= 36.0); (void)(x_93856 = (x_93856 + 4.0))) {
if (({ double t217798 = std::fabs(x_93856); (t217798 < (34.0 + (r_93855 * 1.6))); })) {
(void)({ const Value t217799 = P16_93846; ({ const Value t217800[] = {glue({TX(278), Value((x_93856 - 1.6)), TX(1), Value((30.4 + (r_93855 * 3.0))), TX(11357)}), Value(0.35), TX(2620), Value(0.5)}; invoke(t217799, NM(210), SITE(139644), t217800, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t217801 = P16_93846; ({ const Value t217802[] = {M7_93852, Value(0.5), TX(2593), Value(0.7)}; invoke(t217801, NM(210), SITE(139645), t217802, uint32_t(4)); }); });
Value F7_93853 = TX(11358);
(void)({ const Value t217803 = P16_93846; ({ const Value t217804[] = {F7_93853, TX(260)}; invoke(t217803, NM(135), SITE(139646), t217804, uint32_t(2)); }); });
for (Walk t217805(listed({listed({Value(38.6), Value(53.0), Value(78.8)}), listed({Value(34.0), Value(48.0), Value(77.6)}), listed({Value(29.8), Value(45.0), Value(76.2)})})); t217805.next();) { const Value t217806 = listOf(t217805.now()); Value y_93857 = element(t217806, 0.0); Value x_93858 = element(t217806, 1.0); Value q2_93859 = element(t217806, 2.0);
{
(void)({ const Value t217807 = P16_93846; ({ const Value t217808[] = {glue({TX(278), q2_93859, TX(1), add(y_93857, Value(0.6)), TX(11359), add(y_93857, Value(0.4)), TX(11360), Value((num(y_93857) - 0.4)), TX(249), x_93858, TX(1), Value((num(y_93857) - 1.6)), TX(11361), Value((num(y_93857) - 1.6)), TX(11362), Value((num(y_93857) - 1.8)), TX(249), Value((num(q2_93859) - 0.5)), TX(1), Value((num(y_93857) - 1.4)), TX(280)}), TX(2598)}; invoke(t217807, NM(135), SITE(139647), t217808, uint32_t(2)); }); });
(void)({ const Value t217809 = P16_93846; ({ const Value t217810[] = {glue({TX(278), Value((num(q2_93859) - 0.2)), TX(1), add(y_93857, Value(0.5)), TX(11359), add(y_93857, Value(0.3)), TX(11360), Value((num(y_93857) - 0.5)), TX(249), x_93858, TX(1), Value((num(y_93857) - 1.6))}), Value(0.5), TX(2620), Value(0.8)}; invoke(t217809, NM(574), SITE(139648), t217810, uint32_t(4)); }); });
}
}
(void)({ const Value t217811 = P16_93846; ({ const Value t217812[] = {F7_93853, Value(0.45), TX(2593), Value(0.6)}; invoke(t217811, NM(574), SITE(139649), t217812, uint32_t(4)); }); });
(void)({ const Value t217813 = P16_93846; ({ const Value t217814[] = {TX(11363), Value(44.0), Value(54.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t217813, NM(271), SITE(139650), t217814, uint32_t(4)); }); });
(void)({ const Value t217815 = P16_93846; ({ const Value t217816[] = {Value(0.0), Value(49.4), Value(31.0), Value(14.0)}; invoke(t217815, NM(635), SITE(139651), t217816, uint32_t(4)); }); });
(void)({ const Value t217817 = P16_93846; ({ const Value t217818[] = {TX(11364), TX(260)}; invoke(t217817, NM(208), SITE(139652), t217818, uint32_t(2)); }); });
(void)({ const Value t217819 = P16_93846; ({ const Value t217820[] = {TX(11365), Value(0.4), TX(2593), Value(0.5)}; invoke(t217819, NM(574), SITE(139653), t217820, uint32_t(4)); }); });
(void)({ const Value t217821 = P16_93846; ({ const Value t217822[] = {TX(11366), Value(0.4), TX(2593), Value(0.35)}; invoke(t217821, NM(574), SITE(139654), t217822, uint32_t(4)); }); });
return undefined;
}
// draw 136628
Value w16200(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95809 = c[0]; Value L3_95810 = c[1]; Value X_95811 = c[2]; 
Value q2_95812 = ({ const Value t229650[] = {Value((num(L3_95810) * 0.5))}; call(X_95811, undefined, t229650, uint32_t(1)); }); Value y_95813 = ({ const Value t229651 = get(get(P16_95809, NM(150), SITE(143967)), NM(694), SITE(143968)); truthy(t229651) ? t229651 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t229652 = P16_95809; ({ const Value t229653[] = {({ const Value t229654[] = {Value(((-num(q2_95812)) * 0.13)), Value((num(L3_95810) * 0.02)), Value((num(q2_95812) * 0.13)), Value((num(L3_95810) * 0.97)), Value(0.0)}; call(G.box8_4380, undefined, t229654, uint32_t(5)); }), y_95813}; invoke(t229652, NM(208), SITE(143969), t229653, uint32_t(2)); }); });
(void)({ const Value t229655 = P16_95809; ({ const Value t229656[] = {({ const Value t229657[] = {Value(((-num(q2_95812)) * 0.48)), Value((num(L3_95810) * 0.6)), Value((num(q2_95812) * 0.48)), Value((num(L3_95810) * 0.84)), Value((num(q2_95812) * 0.44))}; call(G.box8_4380, undefined, t229657, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t229655, NM(208), SITE(143970), t229656, uint32_t(2)); }); });
(void)({ const Value t229658 = P16_95809; ({ const Value t229659[] = {({ const Value t229660[] = {Value(((-num(q2_95812)) * 0.07)), Value((num(L3_95810) * 0.2)), Value((num(q2_95812) * 0.07)), Value((num(L3_95810) * 0.235)), Value(1.0)}; call(G.box8_4380, undefined, t229660, uint32_t(5)); }), TX(260)}; invoke(t229658, NM(208), SITE(143971), t229659, uint32_t(2)); }); });
(void)({ const Value t229661 = P16_95809; ({ const Value t229662[] = {glue({TX(278), ({ const Value t229663[] = {Value(((-num(q2_95812)) * 0.9))}; call(G.N5_4370, undefined, t229663, uint32_t(1)); }), TX(1), ({ const Value t229664[] = {Value((num(L3_95810) * 0.34))}; call(G.N5_4370, undefined, t229664, uint32_t(1)); }), TX(259), ({ const Value t229665[] = {Value((num(q2_95812) * 0.9))}; call(G.N5_4370, undefined, t229665, uint32_t(1)); }), TX(1), ({ const Value t229666[] = {Value((num(L3_95810) * 0.34))}; call(G.N5_4370, undefined, t229666, uint32_t(1)); })}), Value(0.4), TX(260), Value(0.5)}; invoke(t229661, NM(210), SITE(143972), t229662, uint32_t(4)); }); });
return undefined;
}
// function 136779
Value w16214(const Call& c) { (void)c;   const Value s2_95884 = c.fn->held_()[0];  Value i_95885 = c[0]; 
return ({ const Value t229812[] = {({ const Value t229813 = s2_95884; ({ const Value t229814[] = {i_95885, add(i_95885, Value(2.0))}; invoke(t229813, NM(237), SITE(143995), t229814, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(143994)), undefined, t229812, uint32_t(2)); });
}
// function 136828
Value w16229(const Call& c) { (void)c;     Value v_95926 = c[0]; 
return Value(Jround((num(v_95926) * 20.0)));
}
// function 136845
Value w16237(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_95949 = c.fn->held_()[0];  Value a2_95952 = c[0]; Value p_95953 = c[1]; 
return ({ const Value t229959[] = {a2_95952, p_95953, Value((1.0 / num(m3_95949)))}; call(G.add9_4393, undefined, t229959, uint32_t(3)); });
}
// function 136934
Value w16264(const Call& c) { Globals& G = *now_; (void)c;   const double n3_96063 = num(c.fn->held_()[0]); const Value r0_96061 = c.fn->held_()[1]; const Value r12_96062 = c.fn->held_()[2];  Value __96076 = c[0]; Value i_96077 = c[1]; 
double u_96078 = (num(i_96077) / n3_96063); double b_96079 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_96078 * 1.15) + 0.02)))), 0.7)) * ((u_96078 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t230112[] = {Value((56.0 - (8.0 * u_96078))), Value(143.4), Value(Jmax(145.4, b_96079)), add(r0_96061, Value(((num(r12_96062) - num(r0_96061)) * u_96078))), Value(0.5)}; call(G.rounded_4401, undefined, t230112, uint32_t(5)); });
}
// car 137273
Value w16302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96217 = c[0]; 
(void)({ const Value t230449 = ({ const Value t230448 = self; Value t230447 = get(t230448, NM(1434), SITE(144526)); if (!truthy(t230447)) { t230447 = Value(array()); set(t230448, NM(1434), t230447, SITE(144527)); } t230447; }); ({ const Value t230450[] = {q2_96217}; invoke(t230449, NM(2), SITE(144528), t230450, uint32_t(1)); }); });
return undefined;
}
// stopWay 137637
Value w16337(const Call& c) { (void)c;     Value d_96307 = c[0]; Value chute2_96308 = c[1]; Value t230830 = c[2]; if (t230830.undef()) t230830 = Value(1.0); Value more8_96309 = t230830; Value t230831 = c[3]; if (t230831.undef()) t230831 = Value(1.0); Value hold4_96310 = t230831; 
double v0_96311 = (num(get(d_96307, NM(1941), SITE(144894))) / 3.6); double way3_96312 = (Jmax(5.0, (less(more8_96309, Value(1.03), 1) ? ({ double t230832 = ((num(get(d_96307, NM(1942), SITE(144895))) * num(more8_96309)) - (0.45 * v0_96311)); (t230832 * (0.8 + (0.2 * num(more8_96309)))); }) : (({ double t230833 = (num(get(d_96307, NM(1942), SITE(144896))) - 10.0); (t230833 - ((truthy(chute2_96308) ? 1.2 : 0.4) * v0_96311)); }) / 1.2))) / Jmin(1.0, num(hold4_96310)));
return Value(function(w16338, "", 1, {Value(way3_96312), chute2_96308, Value(v0_96311)}, 2));
}
// next 139057
Value w16455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97087 = c[0]; Value i_97088 = c[1]; 
double j_97089 = (num(i_97088) * G.RP_4485); Value P16_97090 = get(self, NM(797), SITE(146408));
return ({ const Value t232666 = self; ({ const Value t232667[] = {a2_97087, element(P16_97090, (j_97089 + 3.0)), element(P16_97090, (j_97089 + 4.0)), element(P16_97090, (j_97089 + 5.0))}; invoke(t232666, NM(482), SITE(146409), t232667, uint32_t(4)); }); });
}
// edge 141345
Value w16668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98342 = c[0]; 
Value q2_98343 = get(self, NM(730), SITE(149274)); const Value t236006 = listOf(get(q2_98343, NM(215), SITE(149275))); Value uf_98344 = element(t236006, 0.0); Value vf_98345 = element(t236006, 1.0); const Value t236007 = listOf(get(q2_98343, NM(13), SITE(149276))); Value ut_98346 = element(t236007, 0.0); Value vt_98347 = element(t236007, 1.0); const Value t236009 = listOf(({ const Value t236008 = get(q2_98343, NM(331), SITE(149277)); truthy(t236008) ? t236008 : listed({Value(9.0), Value(12.0)}); })); Value wf_98348 = element(t236009, 0.0); Value wt_98349 = element(t236009, 1.0); double m3_98350 = ({ double t236010 = (num(add(vt_98347, Value(4.0))) - num(vf_98345)); (t236010 / (num(vt_98347) - num(vf_98345))); }); Value up6_98351 = listed({({ Value t236014 = ({ const Value t236011[] = {add(uf_98344, Value((num(wf_98348) / 2.0))), add(ut_98346, Value((num(wt_98349) / 2.0))), Value(m3_98350)}; call(G.mix11_4585, undefined, t236011, uint32_t(3)); }); add(t236014, Value(({ double t236013 = ({ double t236012 = (90.0 - num(vt_98347)); (t236012 * (num(ut_98346) - num(uf_98344))); }); (t236013 / (num(vt_98347) - num(vf_98345))); }))); }), Value(94.0)});
return (equal(kind3_98342, TX(1457)) ? listed({up6_98351, listed({add(uf_98344, Value((num(wf_98348) / 2.0))), vf_98345}), listed({add(uf_98344, Value((num(wf_98348) / 2.0))), Value((-120.0))})}) : ({ Arr* t236015 = array(5); t236015->push(up6_98351); t236015->push(listed({add(uf_98344, Value((num(wf_98348) / 2.0))), vf_98345})); t236015->push(listed({add(uf_98344, Value((num(wf_98348) / 2.0))), ({ const Value t236016 = self; ({ const Value t236017[] = {add(uf_98344, Value((num(wf_98348) / 2.0)))}; invoke(t236016, NM(13), SITE(149278), t236017, uint32_t(1)); }); })})); spread(t236015, ({ const Value t236019 = ({ const Value t236018[] = {get(self, NM(922), SITE(149279))}; call(G.list3_4586, undefined, t236018, uint32_t(1)); }); ({ const Value t236020[] = {Value(function(w16669, "", 1, {uf_98344}, 2))}; invoke(t236019, NM(53), SITE(149280), t236020, uint32_t(1)); }); })); t236015->push(listed({element(({ const Value t236022 = ({ const Value t236021[] = {get(self, NM(922), SITE(149281))}; call(G.list3_4586, undefined, t236021, uint32_t(1)); }); ({ const Value t236023[] = {Value((-1.0))}; invoke(t236022, NM(54), SITE(149282), t236023, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t236015}; }));
}
// step 143797
Value w16863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99106 = c[0]; Value dt_99107 = c[1]; Value wind_99108 = c[2]; 
bool on13_99109 = less(get(t_99106, NM(2393), SITE(151138)), Value(0.0), 1); double want_99110 = (on13_99109 ? ({ double t238992 = (0.75 * num(({ const Value t238990[] = {Value(((num(get(t_99106, NM(3511), SITE(151139))) - 430.0) / 420.0))}; call(G.clamp18_4652, undefined, t238990, uint32_t(1)); }))); (t238992 + (0.25 * num(({ const Value t238991[] = {Value(((num(get(t_99106, NM(2542), SITE(151140))) - 70.0) / 40.0))}; call(G.clamp18_4652, undefined, t238991, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t238993 = self; const Value t238995 = get(t238993, NM(97), SITE(151141)); const Value t238996 = add(t238995, Value(({ double t238997 = (want_99110 - num(get(self, NM(97), SITE(151142)))); (t238997 * Jmin(1.0, (num(dt_99107) / (less(Value(want_99110), get(self, NM(97), SITE(151143)), 1) ? 5.0 : 22.0)))); }))); set(t238993, NM(97), t238996, SITE(151144)); t238996; });
(void)({ const Value t238998 = self; const Value t239000 = get(t238998, NM(307), SITE(151145)); const Value t239001 = add(t239000, Value(({ double t239002 = (num(wind_99108) - num(get(self, NM(307), SITE(151146)))); (t239002 * Jmin(1.0, (num(dt_99107) * 2.0))); }))); set(t238998, NM(307), t239001, SITE(151147)); t239001; });
(void)({ const Value t239003 = self; const Value t239005 = get(t239003, NM(161), SITE(151148)); const Value t239006 = add(t239005, dt_99107); set(t239003, NM(161), t239006, SITE(151149)); t239006; });
for (Walk t239007(get(self, NM(210), SITE(151150))); t239007.next();) { Value q2_99111 = t239007.now();
(void)({ const Value t239008 = q2_99111; const Value t239010 = get(t239008, NM(1176), SITE(151151)); const Value t239011 = add(t239010, Value((num(dt_99107) * (1.0 + (num(get(self, NM(307), SITE(151152))) * 0.12))))); set(t239008, NM(1176), t239011, SITE(151153)); t239011; });
}
if (truthy(({ const Value t239012 = get(self, NM(210), SITE(151154)); ({ const Value t239013[] = {Value(function(w16864, "", 1, {}, 2))}; invoke(t239012, NM(56), SITE(151155), t239013, uint32_t(1)); }); }))) {
(void)({ const Value t239016 = ({ const Value t239014 = get(self, NM(210), SITE(151156)); ({ const Value t239015[] = {Value(function(w16865, "", 1, {}, 2))}; invoke(t239014, NM(53), SITE(151157), t239015, uint32_t(1)); }); }); set(self, NM(210), t239016, SITE(151158)); t239016; });
}
if (((({ const Value t239017 = self; const Value t239019 = get(t239017, NM(1004), SITE(151159)); const double t239020 = (num(t239019) - num(dt_99107)); set(t239017, NM(1004), Value(t239020), SITE(151160)); t239020; }) <= 0.0) && less(get(self, NM(97), SITE(151161)), Value(0.12), 1))) {
{
Value R5_99114 = get(global(NM(14), SITE(151162)), NM(1309), SITE(151163)); Value h4_99115 = get(self, NM(97), SITE(151164));
if (less(lengthOf(get(self, NM(210), SITE(151165)), SITE(151166)), Value(5.0), 0)) {
(void)({ const Value t239021 = get(self, NM(210), SITE(151167)); ({ const Value t239022[] = {made(SHAPE(2254), {Value(((num(call(R5_99114, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t239024 = (0.13 + ({ double t239023 = (0.22 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))); (t239023 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))); })); (t239024 + (0.06 * num(h4_99115))); })), Value(({ double t239025 = (0.28 + (0.42 * num(call(R5_99114, undefined, nullptr, uint32_t(0))))); (t239025 * (0.6 + (0.5 * num(h4_99115)))); })), Value((0.45 + (0.6 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t239026 = double(i32(num(add(get(self, NM(153), SITE(151168)), Value(7717.0)))) | i32(0.0)); set(self, NM(153), Value(t239026), SITE(151169)); t239026; }))})}; invoke(t239021, NM(2), SITE(151170), t239022, uint32_t(1)); }); });
}
(void)({ const double t239029 = ({ double t239028 = (0.15 + ({ double t239027 = (0.8 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))); (t239027 * num(call(R5_99114, undefined, nullptr, uint32_t(0)))); })); (t239028 / num(add(Value(0.4), h4_99115))); }); set(self, NM(1004), Value(t239029), SITE(151171)); t239029; });
}
}
return undefined;
}
// marshal 145064
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99538 = c[0]; 
Value a2_99539 = ({ const Value t240138[] = {TX(2711), x_99538, Value(1.0)}; construct(G.Actor2_4706, t240138, uint32_t(3)); });
(void)({ const Value t240139 = get(self, NM(168), SITE(152014)); ({ const Value t240140[] = {a2_99539}; invoke(t240139, NM(2), SITE(152015), t240140, uint32_t(1)); }); });
return a2_99539;
}
// extras 145973
Value w17009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100019 = c[0]; Value v_100020 = c[1]; Value ox_100021 = c[2]; Value y_100022 = c[3]; Value k_100023 = c[4]; 
Value g_100024 = get(self, NM(3238), SITE(153374)); Value p_100025 = get(self, NM(2478), SITE(153375)); Value c2_100026 = get(self, NM(2062), SITE(153376)); Value d_100027 = get(self, NM(1008), SITE(153377)); Value t_100028 = get(self, NM(581), SITE(153378)); Value kind3_100029 = get(self, NM(57), SITE(153379));
(void)({ const Value t241773 = ({ const Value t241772 = TX(109); set(x_100019, NM(184), t241772, SITE(153380)); t241772; }); set(x_100019, NM(183), t241773, SITE(153381)); t241773; });
if (truthy(({ const bool t241774 = less(get(self, NM(3535), SITE(153382)), Value(0.02), 1); !t241774 ? Value(t241774) : get(self, NM(1002), SITE(153383)); }))) {
(void)({ const Value t241775 = self; ({ const Value t241776[] = {x_100019, ox_100021, y_100022, k_100023}; invoke(t241775, NM(3595), SITE(153384), t241776, uint32_t(4)); }); });
}
if (truthy(({ const bool t241777 = less(get(self, NM(1321), SITE(153385)), Value(0.02), 1); !t241777 ? Value(t241777) : get(self, NM(1002), SITE(153386)); }))) {
(void)({ const Value t241778 = self; ({ const Value t241779[] = {x_100019, ox_100021, y_100022, k_100023}; invoke(t241778, NM(829), SITE(153387), t241779, uint32_t(4)); }); });
}
if (truthy(({ const Value t241783 = ({ const Value t241782 = ({ const Value t241781 = ({ const Value t241780 = c2_100026; !truthy(t241780) ? t241780 : Value(less(get(c2_100026, NM(1909), SITE(153388)), Value(45.0), 1)); }); !truthy(t241781) ? t241781 : get(c2_100026, NM(3033), SITE(153389)); }); !truthy(t241782) ? t241782 : d_100027; }); !truthy(t241783) ? t241783 : Value(!equal(kind3_100029, TX(162))); }))) {
{
Value s2_100032 = get(c2_100026, NM(144), SITE(153390)); Value X_100033 = add(ox_100021, Value(((num(element(d_100027, 1.0)) - 0.02) * num(k_100023)))); double Y_100034 = (num(y_100022) - ((num(get(g_100024, NM(460), SITE(153391))) * 0.8) * num(k_100023))); double r_100035 = (0.3 * num(k_100023));
(void)({ const Value t241784 = get(G.C_30, NM(576), SITE(153392)); set(x_100019, NM(185), t241784, SITE(153393)); t241784; });
(void)({ const double t241785 = 0.7; set(x_100019, NM(30), Value(t241785), SITE(153394)); t241785; });
(void)({ const double t241786 = 0.7; set(x_100019, NM(189), Value(t241786), SITE(153395)); t241786; });
(void)({ const Value t241787 = x_100019; invoke(t241787, NM(186), SITE(153396), nullptr, uint32_t(0)); });
{ double i_100036 = 0.0;
for (; (i_100036 < 6.0); (i_100036 = (i_100036 + 1.0))) {
{
double a2_100037 = ({ double t241789 = (i_100036 * 1.05); (t241789 + (num(element(s2_100032, i_100036)) * 0.4)); }); double q2_100038 = (r_100035 * (0.55 + (0.45 * std::fabs(num(element(s2_100032, Jmod((i_100036 + 2.0), 6.0)))))));
(void)({ const Value t241790 = x_100019; ({ const Value t241791[] = {X_100033, Value(Y_100034)}; invoke(t241790, NM(193), SITE(153397), t241791, uint32_t(2)); }); });
(void)({ const Value t241792 = x_100019; ({ const Value t241793[] = {add(X_100033, Value(((std::cos(a2_100037) * q2_100038) * 0.5))), Value((Y_100034 + ((std::sin(a2_100037) * q2_100038) * 0.32)))}; invoke(t241792, NM(192), SITE(153398), t241793, uint32_t(2)); }); });
(void)({ const Value t241794 = x_100019; ({ const Value t241795[] = {add(X_100033, Value((std::cos((a2_100037 + 0.25)) * q2_100038))), Value((Y_100034 + ((std::sin((a2_100037 + 0.25)) * q2_100038) * 0.55)))}; invoke(t241794, NM(192), SITE(153399), t241795, uint32_t(2)); }); });
}
} }
(void)({ const Value t241796 = x_100019; invoke(t241796, NM(190), SITE(153400), nullptr, uint32_t(0)); });
(void)({ const double t241797 = 1.0; set(x_100019, NM(30), Value(t241797), SITE(153401)); t241797; });
}
}
if (truthy(({ const Value t241799 = ({ const Value t241798 = get(self, NM(84), SITE(153402)); !truthy(t241798) ? t241798 : Value(equal(get(get(self, NM(84), SITE(153403)), NM(1161), SITE(153404)), Value(2.0))); }); !truthy(t241799) ? t241799 : Value(!truthy(get(get(self, NM(84), SITE(153405)), NM(3556), SITE(153406)))); }))) {
{
Value b_100039 = get(self, NM(84), SITE(153407)); Value drop4_100040 = ({ const Value t241800[] = {Value((num(get(b_100039, NM(160), SITE(153408))) / 0.15))}; call(G.clamp19_4666, undefined, t241800, uint32_t(1)); }); double a0_100041 = ({ Value t241801 = get(self, NM(705), SITE(153409)); (num(t241801) * (equal(get(self, NM(1927), SITE(153410)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_100042 = add(ox_100021, Value(((num(get(self, NM(705), SITE(153411))) * 0.12) * num(k_100023)))); double y12_100043 = (num(y_100022) - (0.28 * num(k_100023))); Value x2_100044 = add(ox_100021, Value(((a0_100041 - 0.15) * num(k_100023)))); double y2_100045 = (num(y_100022) - (num(({ const Value t241802[] = {Value(0.3), get(b_100039, NM(8), SITE(153412)), drop4_100040}; call(G.mix13_4667, undefined, t241802, uint32_t(3)); })) * num(k_100023)));
(void)({ const Value t241803 = TX(338); set(x_100019, NM(184), t241803, SITE(153413)); t241803; });
for (Walk t241804(listed({listed({TX(13897), Value(0.1)}), listed({TX(13898), Value(0.07)})})); t241804.next();) { const Value t241805 = listOf(t241804.now()); Value col_100046 = element(t241805, 0.0); Value w_100047 = element(t241805, 1.0);
{
(void)({ const Value t241806 = col_100046; set(x_100019, NM(185), t241806, SITE(153414)); t241806; });
(void)({ const double t241808 = ({ double t241807 = (less(w_100047, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t241807, (num(w_100047) * num(k_100023))); }); set(x_100019, NM(189), Value(t241808), SITE(153415)); t241808; });
(void)({ const Value t241809 = x_100019; invoke(t241809, NM(186), SITE(153416), nullptr, uint32_t(0)); });
(void)({ const Value t241810 = x_100019; ({ const Value t241811[] = {x12_100042, Value(y12_100043)}; invoke(t241810, NM(193), SITE(153417), t241811, uint32_t(2)); }); });
(void)({ const Value t241812 = x_100019; ({ const Value t241813[] = {x2_100044, Value(y2_100045)}; invoke(t241812, NM(192), SITE(153418), t241813, uint32_t(2)); }); });
(void)({ const Value t241814 = x_100019; invoke(t241814, NM(190), SITE(153419), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241815 = TX(13899); set(x_100019, NM(185), t241815, SITE(153420)); t241815; });
(void)({ const double t241816 = Jmax(1.0, (0.02 * num(k_100023))); set(x_100019, NM(189), Value(t241816), SITE(153421)); t241816; });
(void)({ const Value t241817 = x_100019; invoke(t241817, NM(186), SITE(153422), nullptr, uint32_t(0)); });
(void)({ const Value t241818 = x_100019; ({ const Value t241819[] = {x12_100042, Value((y12_100043 - (0.015 * num(k_100023))))}; invoke(t241818, NM(193), SITE(153423), t241819, uint32_t(2)); }); });
(void)({ const Value t241820 = x_100019; ({ const Value t241821[] = {x2_100044, Value((y2_100045 - (0.015 * num(k_100023))))}; invoke(t241820, NM(192), SITE(153424), t241821, uint32_t(2)); }); });
(void)({ const Value t241822 = x_100019; invoke(t241822, NM(190), SITE(153425), nullptr, uint32_t(0)); });
(void)({ const Value t241823 = TX(7011); set(x_100019, NM(27), t241823, SITE(153426)); t241823; });
(void)({ const Value t241824 = x_100019; invoke(t241824, NM(186), SITE(153427), nullptr, uint32_t(0)); });
(void)({ const Value t241825 = x_100019; ({ const Value t241826[] = {x2_100044, Value(y2_100045), Value(Jmax(1.6, (0.06 * num(k_100023)))), Value(0.0), Value(G.TAU62_4661)}; invoke(t241825, NM(202), SITE(153428), t241826, uint32_t(5)); }); });
(void)({ const Value t241827 = x_100019; invoke(t241827, NM(188), SITE(153429), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t241833 = ({ const Value t241830 = ({ const bool t241828 = ((less(get(self, NM(454), SITE(153430)), Value(1.0), 1) && !truthy(c2_100026)) && !equal(kind3_100029, TX(162))); !t241828 ? Value(t241828) : get(self, NM(76), SITE(153431)); }); !truthy(t241830) ? t241830 : Value(less(({ const Value t241829 = get(t_100028, NM(1822), SITE(153432)); truthy(t241829) ? t241829 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t241833) ? t241833 : Value(less(({ Value t241832 = get(self, NM(194), SITE(153433)); add(t241832, Value(std::fabs(num(({ const Value t241831 = get(t_100028, NM(271), SITE(153434)); truthy(t241831) ? t241831 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_100048 = ({ const Value t241834[] = {Value(({ double t241839 = ({ Value t241838 = ({ const Value t241835 = get(t_100028, NM(271), SITE(153435)); truthy(t241835) ? t241835 : Value(0.0); }); (num(t241838) * num(({ const Value t241837 = ({ const Value t241836 = get(get(self, NM(167), SITE(153436)), NM(3581), SITE(153437)); truthy(t241836) ? t241836 : element(G.CG_4735, kind3_100029); }); truthy(t241837) ? t241837 : Value(0.52); }))); }); (t241839 / num(get(self, NM(705), SITE(153438)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4666, undefined, t241834, uint32_t(3)); }); double st4_100049 = (truthy(get(get(self, NM(167), SITE(153445)), NM(135), SITE(153446))) ? (1.0 - ({ Value t241840 = get(get(self, NM(167), SITE(153439)), NM(135), SITE(153440)); (num(t241840) / num(get(self, NM(705), SITE(153441)))); })) : (equal(kind3_100029, TX(9001)) ? 0.64 : (equal(get(self, NM(1927), SITE(153444)), Value(1.0)) ? 0.39 : (truthy(({ const Value t241841 = G.REAR_4676; ({ const Value t241842[] = {get(self, NM(148), SITE(153442))}; invoke(t241841, NM(58), SITE(153443), t241842, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R5_100050 = ({ const Value t241843[] = {add(Value(st4_100049), move3_100048)}; call(G.clamp19_4666, undefined, t241843, uint32_t(1)); });
(void)({ const double t241844 = 2.0; set(x_100019, NM(189), Value(t241844), SITE(153447)); t241844; });
(void)({ const Value t241845 = TX(338); set(x_100019, NM(184), t241845, SITE(153448)); t241845; });
{ double i_100051 = 0.0;
for (; (i_100051 < 2.0); (i_100051 = (i_100051 + 1.0))) {
{
Value q2_100052 = (truthy(i_100051) ? Value((1.0 - num(R5_100050))) : R5_100050); Value s2_100053 = ({ Value t241847 = get(self, NM(763), SITE(153449)); element(t241847, i_100051); }); Value m3_100054 = add(ox_100021, Value((num((truthy(i_100051) ? get(g_100024, NM(392), SITE(153450)) : get(g_100024, NM(731), SITE(153451)))) * num(k_100023)))); double L3_100055 = ((num(q2_100052) * 0.8) * Jmax(num(k_100023), 11.0));
if (less(q2_100052, Value(0.02), 0)) {
continue;
}
(void)({ const Value t241848 = (equal(s2_100053, Value(2.0)) ? get(G.C_30, NM(24), SITE(153452)) : (equal(s2_100053, Value(1.0)) ? get(G.C_30, NM(32), SITE(153453)) : TX(13900))); set(x_100019, NM(185), t241848, SITE(153454)); t241848; });
(void)({ const Value t241849 = x_100019; invoke(t241849, NM(186), SITE(153455), nullptr, uint32_t(0)); });
(void)({ const Value t241850 = x_100019; ({ const Value t241851[] = {Value((num(m3_100054) - (L3_100055 * 0.5))), add(y_100022, Value(1.0))}; invoke(t241850, NM(193), SITE(153456), t241851, uint32_t(2)); }); });
(void)({ const Value t241852 = x_100019; ({ const Value t241853[] = {add(m3_100054, Value((L3_100055 * 0.5))), add(y_100022, Value(1.0))}; invoke(t241852, NM(192), SITE(153457), t241853, uint32_t(2)); }); });
(void)({ const Value t241854 = x_100019; invoke(t241854, NM(190), SITE(153458), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241855 = TX(109); set(x_100019, NM(184), t241855, SITE(153459)); t241855; });
}
}
double f3_100030 = ({ Value t241856 = get(self, NM(229), SITE(153460)); Jmax(num(t241856), num(get(self, NM(3538), SITE(153461)))); }); Value n3_100031 = (less(get(t_100028, NM(2131), SITE(153463)), Value(0.05), 1) ? get(t_100028, NM(2131), SITE(153462)) : Value(0.0));
if (truthy(({ const bool t241857 = (f3_100030 > 0.05); t241857 ? Value(t241857) : n3_100031; }))) {
{ double j_100056 = 0.0;
for (; ({ double t241859 = j_100056; less(Value(t241859), lengthOf(get(g_100024, NM(1789), SITE(153464)), SITE(153465)), 0); }); (j_100056 = (j_100056 + 1.0))) {
{
if ((less(lengthOf(get(g_100024, NM(1789), SITE(153466)), SITE(153467)), Value(4.0), 1) && less(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_100057 = ({ Value t241860 = get(g_100024, NM(1789), SITE(153468)); element(t241860, j_100056); }); double L3_100058 = ({ double t241862 = (({ double t241861 = ((f3_100030 * 0.55) + (num(n3_100031) * 0.7)); (t241861 * (0.7 + (0.5 * num(call(G.rnd2_3873, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_100023), 12.0)); (t241862 * (less(lengthOf(get(g_100024, NM(1789), SITE(153469)), SITE(153470)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_100059 = Jmax(1.2, (0.05 * num(k_100023)));
(void)({ const Value t241863 = x_100019; invoke(t241863, NM(35), SITE(153471), nullptr, uint32_t(0)); });
(void)({ const Value t241864 = self; ({ const Value t241865[] = {get(q2_100057, NM(7), SITE(153472)), get(q2_100057, NM(8), SITE(153473))}; invoke(t241864, NM(1074), SITE(153474), t241865, uint32_t(2)); }); });
(void)({ const Value t241866 = x_100019; ({ const Value t241867[] = {add(ox_100021, Value((num(get(self, NM(1883), SITE(153475))) * num(k_100023)))), Value((num(y_100022) - (num(get(self, NM(3512), SITE(153476))) * num(k_100023))))}; invoke(t241866, NM(207), SITE(153477), t241867, uint32_t(2)); }); });
if (equal(kind3_100029, TX(1632))) {
(void)({ const Value t241868 = x_100019; ({ const Value t241869[] = {Value((M_PI / 2.0))}; invoke(t241868, NM(654), SITE(153478), t241869, uint32_t(1)); }); });
}
{ double i_100060 = 0.0;
for (; (i_100060 < 2.0); (i_100060 = (i_100060 + 1.0))) {
{
double l_100061 = (L3_100058 * (truthy(i_100060) ? 0.55 : 1.0));
(void)({ const Value t241871 = (truthy(n3_100031) ? (truthy(i_100060) ? TX(13901) : get(G.C_30, NM(1048), SITE(153479))) : (truthy(i_100060) ? TX(419) : ((f3_100030 > 0.6) ? get(G.C_30, NM(1547), SITE(153480)) : get(G.C_30, NM(32), SITE(153481))))); set(x_100019, NM(185), t241871, SITE(153482)); t241871; });
(void)({ const double t241872 = (truthy(i_100060) ? 1.0 : 1.3); set(x_100019, NM(189), Value(t241872), SITE(153483)); t241872; });
(void)({ const Value t241873 = x_100019; invoke(t241873, NM(186), SITE(153484), nullptr, uint32_t(0)); });
(void)({ const Value t241874 = x_100019; ({ const Value t241875[] = {Value((-1.0)), Value((-W9_100059))}; invoke(t241874, NM(193), SITE(153485), t241875, uint32_t(2)); }); });
(void)({ const Value t241876 = x_100019; ({ const Value t241877[] = {Value(((-l_100061) * 0.55)), Value(((-W9_100059) * 1.8)), Value((-l_100061)), Value((num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * W9_100059))}; invoke(t241876, NM(248), SITE(153486), t241877, uint32_t(4)); }); });
(void)({ const Value t241878 = x_100019; ({ const Value t241879[] = {Value(((-l_100061) * 0.55)), Value((W9_100059 * 1.8)), Value((-1.0)), Value(W9_100059)}; invoke(t241878, NM(248), SITE(153487), t241879, uint32_t(4)); }); });
(void)({ const Value t241880 = x_100019; invoke(t241880, NM(190), SITE(153488), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241881 = x_100019; invoke(t241881, NM(40), SITE(153489), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(454), SITE(153490)), Value(1.0), 1) && !truthy(c2_100026)) && !truthy(get(self, NM(1017), SITE(153491))))) {
(void)({ const Value t241882 = self; ({ const Value t241883[] = {x_100019, ox_100021, y_100022, k_100023}; invoke(t241882, NM(542), SITE(153492), t241883, uint32_t(4)); }); });
}
return undefined;
}
// under 147461
Value w17123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100838 = c[0]; Value t_100839 = c[1]; Value r_100840 = c[2]; Value b_100841 = c[3]; 
return ({ const Value t243819 = get(self, NM(2474), SITE(155187)); !truthy(t243819) ? t243819 : ({ const Value t243817 = ({ Arr* t243814 = array(2); spread(t243814, ({ const Value t243815 = get(get(self, NM(1491), SITE(155188)), NM(954), SITE(155189)); truthy(t243815) ? t243815 : Value(array()); })); spread(t243814, ({ const Value t243816 = get(get(self, NM(1491), SITE(155190)), NM(3509), SITE(155191)); truthy(t243816) ? t243816 : Value(array()); })); Value{t243814}; }); ({ const Value t243818[] = {Value(function(w17124, "", 1, {l_100838, r_100840, t_100839, b_100841}, 2))}; invoke(t243817, NM(56), SITE(155192), t243818, uint32_t(1)); }); }); });
}
// right 147483
Value w17131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t243845; t243845 = ({ const Value t243848 = ({ const Value t243847 = ({ Value t243846 = G.ENDS2_4389; element(t243846, get(self, NM(1075), SITE(155208))); }); if (t243847.none()) goto L243844; get(t243847, NM(1491), SITE(155209)); }); if (t243848.none()) goto L243844; get(t243848, NM(123), SITE(155210)); }); L243844: t243845; }), TX(9)));
}
// function 148718
Value w17263(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101363 = c.fn->held_()[0];  Value p_101387 = c[0]; Value n3_101388 = c[1]; 
return glue({TX(14085), n3_101388, TX(14086), ({ const Value t245751[] = {get(p_101387, NM(153), SITE(157173))}; call(G.h_4805, undefined, t245751, uint32_t(1)); }), TX(14062), Value(equal(p_101387, ({ const Value t245752[] = {i_101363}; call(G.worn_943, undefined, t245752, uint32_t(1)); }))), TX(14063), (equal(p_101387, ({ const Value t245753[] = {i_101363}; call(G.worn_943, undefined, t245753, uint32_t(1)); })) ? TX(2507) : TX(2)), TX(4879), ({ const Value t245754[] = {p_101387}; call(G.chip3_4807, undefined, t245754, uint32_t(1)); }), TX(4922)});
}
// function 149648
Value w17341(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_101594 = c.fn->held_()[0];   
if (truthy(({ const Value t246740 = n3_101594; const double t246742 = num(get(t246740, NM(2150), SITE(158130))); const double t246743 = (t246742 + 1.0); set(t246740, NM(2150), Value(t246743), SITE(158131)); t246742; }))) {
return undefined;
}
(void)({ const Value t246744 = self; ({ const Value t246745[] = {Value(0.3)}; invoke(t246744, NM(3452), SITE(158132), t246745, uint32_t(1)); }); });
(void)({ const Value t246746 = self; ({ const Value t246747[] = {Value(0.35), Value(1.0), TX(14152), made(SHAPE(2342), {add(Value(0.5), ({ const Value t246748 = self; invoke(t246748, NM(1308), SITE(158133), nullptr, uint32_t(0)); }))})}; invoke(t246746, NM(3707), SITE(158134), t246747, uint32_t(4)); }); });
(void)({ const Value t246749 = self; ({ const Value t246750[] = {Value(0.75), Value(1.0), listed({TX(1130), TX(1567), TX(14137), TX(1130)}), made(SHAPE(2340), {Value(0.35)})}; invoke(t246749, NM(3707), SITE(158135), t246750, uint32_t(4)); }); });
return undefined;
}
// work 150180
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value e_101836 = c[0]; 
return Value(({ double t247576 = (equal(get(e_101836, NM(1983), SITE(158946)), Value(6.0)) ? (0.35 * num(({ const Value t247569[] = {e_101836, Value(8.0), Value(13.0)}; call(G.hours_4850, undefined, t247569, uint32_t(3)); }))) : ({ Value t247574 = ({ const Value t247570[] = {e_101836}; call(G.week_4851, undefined, t247570, uint32_t(1)); }); (num(t247574) * num(({ Value t247573 = ({ const Value t247571[] = {e_101836, Value(7.2), Value(11.9)}; call(G.hours_4850, undefined, t247571, uint32_t(3)); }); add(t247573, ({ const Value t247572[] = {e_101836, Value(13.0), Value(16.9)}; call(G.hours_4850, undefined, t247572, uint32_t(3)); })); }))); })); (t247576 * num(({ const Value t247575[] = {get(e_101836, NM(297), SITE(158947)), Value(0.0), Value(4.0)}; call(G.up3_4847, undefined, t247575, uint32_t(3)); }))); }));
}
// function 150289
Value w17513(const Call& c) { (void)c;     Value e_101938 = c[0]; 
return Value((({ Value t248298 = ({ const Value t248295 = e_101938; ({ const Value t248296[] = {TX(8402), TX(232), TX(3419), TX(1951)}; invoke(t248295, NM(54), SITE(159303), t248296, uint32_t(4)); }); }); (num(t248298) * num(({ Value t248297 = get(e_101938, NM(357), SITE(159304)); add(t248297, Value((0.3 * num(get(e_101938, NM(3775), SITE(159305)))))); }))); }) * 0.8));
}
// function 150375
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value e_102017 = c[0]; 
return Value(({ Value t248885 = ({ const Value t248881[] = {e_102017}; call(G.big2_4858, undefined, t248881, uint32_t(1)); }); (num(t248885) * ({ double t248884 = ({ double t248883 = ({ double t248882 = (0.35 * num(get(e_102017, NM(357), SITE(159571)))); (t248882 + (0.9 * num(get(e_102017, NM(298), SITE(159572))))); }); (t248883 + (0.8 * num(get(e_102017, NM(3775), SITE(159573))))); }); (t248884 + (0.5 * num(get(e_102017, NM(3774), SITE(159574))))); })); }));
}
// function 150533
Value w17690(const Call& c) { (void)c;     Value e_102123 = c[0]; 
return Value(({ Value t249443 = ({ const Value t249439 = e_102123; ({ const Value t249440[] = {TX(1899), TX(232), TX(79), TX(1999), TX(8162)}; invoke(t249439, NM(54), SITE(159848), t249440, uint32_t(5)); }); }); (num(t249443) * ({ double t249442 = ({ double t249441 = (num(get(e_102123, NM(3774), SITE(159849))) * 2.0); (t249441 + (num(get(e_102123, NM(3775), SITE(159850))) * 1.8)); }); (t249442 + (0.25 * num(get(e_102123, NM(298), SITE(159851))))); })); }));
}
// function 150556
Value w17712(const Call& c) { (void)c;     Value e_102145 = c[0]; 
return Value((({ double t249576 = ({ Value t249575 = ({ Value t249572 = get(e_102145, NM(357), SITE(159924)); add(t249572, Value((0.6 * num(get(e_102145, NM(3775), SITE(159925)))))); }); (num(t249575) * num(({ const Value t249573 = e_102145; ({ const Value t249574[] = {TX(8402), TX(232), TX(3419), TX(79)}; invoke(t249573, NM(54), SITE(159926), t249574, uint32_t(4)); }); }))); }); (t249576 * double(less(get(e_102145, NM(142), SITE(159927)), Value(18.0), 1))); }) * 1.4));
}
// stop 151343
Value w17870(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_102550 = c[0]; Value s2_102551 = c[1]; 
return ({ const Value t251324 = self; ({ const Value t251325[] = {v_102550, s2_102551}; invoke(t251324, NM(1060), SITE(161402), t251325, uint32_t(2)); }); });
}
// function 151474
Value w17886(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_102621 = c[0]; 
return ({ const Value t251623 = self; ({ const Value t251624[] = {k2_102621}; invoke(t251623, NM(2892), SITE(161659), t251624, uint32_t(1)); }); });
}
// C6 151557
Value w17895(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102667 = c[0]; Value w_102668 = c[1]; Value t251811 = c[2]; if (t251811.undef()) t251811 = Value((-9.0)); Value d_102669 = t251811; Value t251812 = c[3]; if (t251812.undef()) t251812 = Value(object()); Value o_102670 = t251812; 
return ({ const Value t251813 = self; ({ const Value t251814[] = {k_102667, w_102668, d_102669, ({ Obj* t251815 = object(3); t251815->put(NM(2173), TX(256)); t251815->put(NM(899), Value((-0.15))); copyInto(t251815, o_102670); Value{t251815}; })}; invoke(t251813, NM(3733), SITE(161833), t251814, uint32_t(4)); }); });
}
// on13 152750
Value w18026(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn6_103162 = c.fn->held_()[0];   
return Value(equal(turn6_103162, get(self, NM(396), SITE(163463))));
}
// take3 152753
static Sleeper g18028(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_103163 = c.fn->held_()[0]; Box* first3_103165 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_103170 = c[0]; Value file2_103171 = c[1]; Value clips2_103172 = c[2]; Value rate_103173 = c[3]; 
Value raw_103174 = (co_await Wait{({ const Value t253504 = ({ const Value t253503[] = {f18027(file2_103171)}; call(global(NM(1247), SITE(163465)), undefined, t253503, uint32_t(1)); }); ({ const Value t253505[] = {Value(function(w18029, "", 1, {file2_103171}, 2))}; invoke(t253504, NM(1258), SITE(163466), t253505, uint32_t(1)); }); })});
if (!truthy(call(on13_103163, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_103175 = Value(object());
if (truthy(first3_103165->v)) {
(void)({ const Value t253506 = Value(object()); set(self, NM(194), t253506, SITE(163467)); t253506; });
}
Value g_103176 = ({ const Value t253508 = get(self, NM(194), SITE(163468)); const Value t253509 = who3_103170; Value t253507 = element(t253508, t253509); if (!truthy(t253507)) { t253507 = Value(object()); put(t253508, t253509, t253507); } t253507; });
for (Walk t253510(clips2_103172); t253510.next();) { const Value t253511 = listOf(t253510.now()); Value id_103178 = element(t253511, 0.0); const Value t253512 = listOf(element(t253511, 1.0)); Value s2_103179 = element(t253512, 0.0); Value len2_103180 = element(t253512, 1.0); Value t253513 = element(t253512, 2.0); if (t253513.undef()) t253513 = Value(1.0); Value rank_103181 = t253513; Value t253514 = element(t253512, 3.0); if (t253514.undef()) t253514 = TX(2472); Value mood_103182 = t253514; Value t253515 = element(t253512, 4.0); if (t253515.undef()) t253515 = Value(0.2); Value wild3_103183 = t253515; Value t253516 = element(t253512, 5.0); if (t253516.undef()) t253516 = Value(0.0); Value part2_103184 = t253516;
{
Value dot3_103185 = ({ const Value t253517 = id_103178; ({ const Value t253518[] = {TX(2888)}; invoke(t253517, NM(586), SITE(163469), t253518, uint32_t(1)); }); }); Value grp_103186 = (less(dot3_103185, Value(0.0), 1) ? ({ const Value t253519 = id_103178; ({ const Value t253520[] = {Value(0.0), dot3_103185}; invoke(t253519, NM(237), SITE(163470), t253520, uint32_t(2)); }); }) : id_103178);
(void)({ Value t253522 = add(add(who3_103170, TX(147)), id_103178); ({ const Value t253521 = listed({s2_103179, len2_103180}); put(map_103175, t253522, t253521); t253521; }); });
(void)({ const Value t253526 = ({ const Value t253524 = g_103176; const Value t253525 = grp_103186; Value t253523 = element(t253524, t253525); if (!truthy(t253523)) { t253523 = Value(array()); put(t253524, t253525, t253523); } t253523; }); ({ const Value t253527[] = {made(SHAPE(2431), {add(add(who3_103170, TX(147)), id_103178), id_103178, len2_103180, mood_103182, wild3_103183, rank_103181, Value(!truthy(part2_103184))})}; invoke(t253526, NM(2), SITE(163471), t253527, uint32_t(1)); }); });
}
}
(void)({ const Value t253528 = get(self, NM(209), SITE(163472)); ({ const Value t253529[] = {TX(14278), made(SHAPE(2432), {get(raw_103174, NM(3865), SITE(163473)), map_103175, rate_103173, first3_103165->v})}; invoke(t253528, NM(2389), SITE(163474), t253529, uint32_t(2)); }); });
(void)(first3_103165->v = Value(false));
co_return undefined;
}
Value w18028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152785
Value w18036(const Call& c) { (void)c;      
return null;
}
// function 152828
Value w18050(const Call& c) { (void)c;     Value a2_103242 = c[0]; const Value t253651 = listOf(c[1]); Value c2_103243 = element(t253651, 1.0); 
return add(a2_103242, element(c2_103243, 1.0));
}
// function 152973
Value w18098(const Call& c) { (void)c;     Value x_103358 = c[0]; Value y_103359 = c[1]; 
return Value((({ Value t254002 = get(element(x_103358, 1.0), NM(65), SITE(163809)); less(t254002, get(element(y_103359, 1.0), NM(65), SITE(163810)), 0); }) ? (-1.0) : 1.0));
}
// function 153013
Value w18109(const Call& c) { (void)c;     Value x_103394 = c[0]; 
return (equal(Value(kindOf(x_103394)), TX(130)) ? add(TX(7319), x_103394) : x_103394);
}
// line9 153684
Value f18155(Value l_103661, Value n3_103662, Value c2_103663, double lw_103664, Value x_103629, Value P16_103644) { 
(void)({ const Value t254937 = c2_103663; set(x_103629, NM(185), t254937, SITE(164623)); t254937; });
(void)({ const double t254938 = lw_103664; set(x_103629, NM(189), Value(t254938), SITE(164624)); t254938; });
(void)({ const Value t254939 = TX(109); set(x_103629, NM(183), t254939, SITE(164625)); t254939; });
(void)({ const Value t254940 = x_103629; invoke(t254940, NM(186), SITE(164626), nullptr, uint32_t(0)); });
bool on13_103665 = false;
for (Walk t254941(l_103661); t254941.next();) { const Value t254942 = listOf(t254941.now()); Value r_103666 = element(t254942, 0.0); Value q2_103667 = element(t254942, 1.0);
{
Value p_103668 = ({ const Value t254943[] = {r_103666, (truthy(n3_103662) ? Value(f18154(q2_103667, r_103666)) : q2_103667), n3_103662}; call(P16_103644, undefined, t254943, uint32_t(3)); });
if (on13_103665) { (void)({ const Value t254944 = x_103629; ({ Arr* t254945 = array(1); spread(t254945, p_103668); const Value t254945r = invoke(t254944, NM(192), SITE(164627), t254945->a, uint32_t(t254945->n)); keep(t254945); t254945r; }); });
 } else { (void)({ const Value t254946 = x_103629; ({ Arr* t254947 = array(1); spread(t254947, p_103668); const Value t254947r = invoke(t254946, NM(193), SITE(164628), t254947->a, uint32_t(t254947->n)); keep(t254947); t254947r; }); });
 }
(void)(on13_103665 = true);
}
}
(void)({ const Value t254948 = x_103629; invoke(t254948, NM(190), SITE(164629), nullptr, uint32_t(0)); });
return undefined;
}
// function 153943
Value w18172(const Call& c) { (void)c;   const Value x_103739 = c.fn->held_()[0]; const Value a3_103769 = c.fn->held_()[1]; const double y2_103770 = num(c.fn->held_()[2]); const Value k_103741 = c.fn->held_()[3]; const double shake_103748 = num(c.fn->held_()[4]);   
(void)({ const Value t255234 = x_103739; invoke(t255234, NM(186), SITE(164871), nullptr, uint32_t(0)); });
(void)({ const Value t255235 = x_103739; ({ const Value t255236[] = {a3_103769, Value((y2_103770 - (0.12 * num(k_103741))))}; invoke(t255235, NM(193), SITE(164872), t255236, uint32_t(2)); }); });
(void)({ const Value t255237 = x_103739; ({ const Value t255238[] = {add(a3_103769, Value(shake_103748)), Value((-9.0))}; invoke(t255237, NM(192), SITE(164873), t255238, uint32_t(2)); }); });
return undefined;
}
// back 154460
Value w18224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103969 = c[0]; Value b_103970 = c[1]; const Value t255974 = c[2]; needObject(t255974); Value ground5_103971 = get(t255974, NM(397), SITE(165488)); Box* yh_103972 = box(get(t255974, NM(779), SITE(165489))); Value k_103973 = get(t255974, NM(87), SITE(165490)); Value eye4_103974 = get(t255974, NM(957), SITE(165491)); Value t255975 = get(t255974, NM(54), SITE(165492)); if (t255975.undef()) t255975 = Value(0.36); Value at15_103975 = t255975; Value t255976 = get(t255974, NM(127), SITE(165493)); if (t255976.undef()) t255976 = k_103973; Value base10_103976 = t255976; 
Value h4_103977 = get(self, NM(158), SITE(165494)); Value w_103978 = get(self, NM(713), SITE(165495));
if (!truthy(h4_103977)) {
return Value(false);
}
Value S37_103979 = ({ const Value t255977[] = {w_103978}; call(G.siteOf_3712, undefined, t255977, uint32_t(1)); }); bool strip5_103980 = !equal(get(self, NM(1208), SITE(165496)), Value(false)); Value foot8_103981 = ({ Value t255978 = yh_103972->v; add(t255978, Value((0.25 * num(k_103973)))); });
if (strip5_103980) {
(void)(yh_103972->v = Value(({ Value t255980 = ({ Value t255979 = get(b_103970, NM(8), SITE(165497)); add(t255979, Value(((num(foot8_103981) - num(get(b_103970, NM(8), SITE(165498)))) * 0.55))); }); Jmax(num(t255980), (num(foot8_103981) - ((equal(S37_103979, get(G.SITES_3703, NM(481), SITE(165499))) ? 0.9 : 1.2) * num(k_103973)))); })));
}
Value t_103982 = get(get(self, NM(3630), SITE(165500)), NM(140), SITE(165501)); Value sky2_103983 = ({ const Value t255981 = w_103978; ({ const Value t255982[] = {t_103982}; invoke(t255981, NM(352), SITE(165502), t255982, uint32_t(1)); }); }); double f3_103984 = (num(base10_103976) * G.D9_4942); double dz_103985 = Jmax((-8.0), ({ double t255983 = (f3_103984 / num(k_103973)); (t255983 - G.D9_4942); })); Value right_103986 = ({ Value t255984 = get(b_103970, NM(7), SITE(165503)); add(t255984, get(b_103970, NM(4), SITE(165504))); }); Value own9_103987 = add(eye4_103974, Value(((num(get(b_103970, NM(4), SITE(165505))) * num(at15_103975)) / num(k_103973)))); double up6_103988 = ((num(ground5_103971) - num(yh_103972->v)) / num(k_103973)); double wide4_103989 = ((num(get(b_103970, NM(4), SITE(165506))) / 2.0) / f3_103984); double lift6_103990 = (({ Value t255985 = yh_103972->v; (num(t255985) - num(get(b_103970, NM(8), SITE(165507)))); }) / f3_103984); double az_103991 = ({ Value t255988 = get(get(sky2_103983, NM(297), SITE(165508)), NM(358), SITE(165509)); (num(t255988) - (num(({ const Value t255986 = w_103978; ({ const Value t255987[] = {get(self, NM(78), SITE(165510))}; invoke(t255986, NM(443), SITE(165511), t255987, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_103992 = ({ const Value t255989 = get(self, NM(292), SITE(165512)); ({ const Value t255990[] = {made(SHAPE(2461), {Value(({ Value t255991 = get(get(sky2_103983, NM(297), SITE(165513)), NM(355), SITE(165514)); (num(t255991) / G.RAD10_4937); })), Value((az_103991 - ({ double t255992 = G.TAU66_4938; (t255992 * Jround((az_103991 / G.TAU66_4938))); }))), Value((-std::sin(num(get(get(sky2_103983, NM(297), SITE(165515)), NM(358), SITE(165516)))))), Value((less(get(get(sky2_103983, NM(356), SITE(165521)), NM(355), SITE(165522)), Value(0.0), 1) ? ({ Value t255994 = get(get(sky2_103983, NM(356), SITE(165517)), NM(231), SITE(165518)); (num(t255994) * num(({ const Value t255993[] = {get(get(sky2_103983, NM(356), SITE(165519)), NM(355), SITE(165520)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t255993, uint32_t(3)); }))); }) : 0.0)), t_103982, get(w_103978, NM(144), SITE(165523)), get(h4_103977, NM(213), SITE(165524)), get(h4_103977, NM(398), SITE(165525)), get(h4_103977, NM(141), SITE(165526)), get(h4_103977, NM(216), SITE(165527)), get(h4_103977, NM(525), SITE(165528)), get(h4_103977, NM(211), SITE(165529)), get(h4_103977, NM(212), SITE(165530)), get(h4_103977, NM(335), SITE(165531)), ({ const Value t255995[] = {h4_103977}; call(G.heavyOf_1773, undefined, t255995, uint32_t(1)); }), get(h4_103977, NM(1039), SITE(165532)), ({ const Value t255996 = get(h4_103977, NM(998), SITE(165533)); truthy(t255996) ? t255996 : Value(0.0); }), Value(wide4_103989), Value(lift6_103990), get(get(w_103978, NM(79), SITE(165534)), NM(247), SITE(165535))})}; invoke(t255989, NM(203), SITE(165536), t255990, uint32_t(1)); }); });
(void)({ const Value t255999 = ({ const Value t255998 = self; Value t255997 = get(t255998, NM(1073), SITE(165537)); if (!truthy(t255997)) { t255997 = construct(G.Gone_418, nullptr, uint32_t(0)); set(t255998, NM(1073), t255997, SITE(165538)); } t255997; }); ({ const Value t256000[] = {get(self, NM(161), SITE(165539))}; invoke(t255999, NM(80), SITE(165540), t256000, uint32_t(1)); }); });
Value V5_103993 = get(self, NM(353), SITE(165541));
(void)({ const Value t256001 = V5_103993; ({ const Value t256002[] = {h4_103977, L3_103992, get(self, NM(161), SITE(165542)), own9_103987}; invoke(t256001, NM(1227), SITE(165543), t256002, uint32_t(4)); }); });
Value PX_103994 = Value(function(w18225, "PX", 2, {b_103970, at15_103975, own9_103987, Value(f3_103984), Value(dz_103985)}, 2)); Value PY_103995 = Value(function(w18226, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_103972), 0), Value(up6_103988), Value(f3_103984), Value(dz_103985)}, 2)); Value cover3_103996 = ({ const Value t256003[] = {({ const Value t256004 = get(h4_103977, NM(998), SITE(165544)); truthy(t256004) ? t256004 : Value(0.0); })}; call(G.clamp4_256, undefined, t256003, uint32_t(1)); }); Value snow2_103997 = ({ const Value t256005[] = {get(L3_103992, NM(79), SITE(165545)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t256006 = (0.22 + (0.16 * num(get(L3_103992, NM(356), SITE(165546))))); (t256006 + (0.62 * num(get(L3_103992, NM(298), SITE(165547))))); }))}; call(G.mixc2_1916, undefined, t256005, uint32_t(3)); }); Value day17_103999 = get(L3_103992, NM(298), SITE(165548)); double lit7_104000 = ({ Value t256011 = ({ const Value t256007[] = {get(L3_103992, NM(383), SITE(165549)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1951, undefined, t256007, uint32_t(5)); }); Jmax(num(t256011), (truthy(({ const bool t256010 = strip5_103980; !t256010 ? Value(t256010) : get(S37_103979, NM(357), SITE(165552)); })) ? ({ Value t256009 = ({ const Value t256008[] = {Value((9.0 - num(get(L3_103992, NM(383), SITE(165550))))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t256008, uint32_t(3)); }); (num(t256009) * (1.0 - (0.5 * num(get(L3_103992, NM(298), SITE(165551)))))); }) : 0.0)); }); double need3_104001 = ({ double t256014 = (num(({ const Value t256012[] = {get(h4_103977, NM(141), SITE(165553)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t256012, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_104000, t256014), (num(({ const Value t256013[] = {get(h4_103977, NM(1187), SITE(165554)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t256013, uint32_t(3)); })) * 0.6)); });
Value R5_104002 = ({ const Value t256018 = ({ Value t256016; t256016 = ({ const Value t256017 = get(get(w_103978, NM(79), SITE(165555)), NM(424), SITE(165556)); if (t256017.none()) goto L256015; element(t256017, get(h4_103977, NM(409), SITE(165557))); }); L256015: t256016; }); truthy(t256018) ? t256018 : Value(object()); }); Value g0_104003 = (equal(Value(kindOf(get(R5_104002, NM(397), SITE(165561)))), TX(143)) ? ({ const Value t256019 = R5_104002; ({ const Value t256020[] = {Value(Jmod(num(({ Value t256021 = get(w_103978, NM(382), SITE(165558)); add(t256021, Value((num(t_103982) / 24.0))); })), 365.0))}; invoke(t256019, NM(397), SITE(165559), t256020, uint32_t(1)); }); }) : get(R5_104002, NM(397), SITE(165560))); Value soil_104004 = f18227(({ const Value t256022 = L3_103992; ({ const Value t256023[] = {(truthy(({ const Value t256024 = global(NM(181), SITE(165562)); ({ const Value t256025[] = {g0_104003}; invoke(t256024, NM(1506), SITE(165563), t256025, uint32_t(1)); }); })) ? g0_104003 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t256022, NM(302), SITE(165564), t256023, uint32_t(1)); }); }), cover3_103996, snow2_103997); Value pale2_104005 = ({ const Value t256026[] = {get(L3_103992, NM(49), SITE(165565)), G.WHITE32_4939, Value((0.12 * num(day17_103999)))}; call(G.mixc2_1916, undefined, t256026, uint32_t(3)); }); Value line9_104006 = ({ const Value t256027[] = {({ const Value t256028[] = {soil_104004, ({ const Value t256029 = L3_103992; ({ const Value t256030[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t256029, NM(302), SITE(165566), t256030, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1916, undefined, t256028, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1916, undefined, t256027, uint32_t(3)); }); Value K_104007 = ({ const Value t256037 = made(SHAPE(2462), {c2_103969, b_103970, right_103986, ({ Value t256031 = get(b_103970, NM(8), SITE(165567)); add(t256031, get(b_103970, NM(209), SITE(165568))); }), get(self, NM(577), SITE(165569)), get(w_103978, NM(79), SITE(165570)), made(SHAPE(2463), {({ const Value t256032 = get(self, NM(194), SITE(165571)); truthy(t256032) ? t256032 : Value(0.0); }), t_103982, own9_103987}), own9_103987, Value(std::fabs(num(({ const Value t256033 = get(self, NM(194), SITE(165572)); truthy(t256033) ? t256033 : Value(0.0); })))), ({ const Value t256034 = get(self, NM(194), SITE(165573)); truthy(t256034) ? t256034 : Value(0.0); }), Value(f3_103984), k_103973, Value(dz_103985), PX_103994, PY_103995, Value(up6_103988), yh_103972->v, Value((num(own9_103987) - ((num(get(b_103970, NM(4), SITE(165574))) * num(at15_103975)) / num(k_103973)))), add(own9_103987, Value((({ Value t256035 = get(b_103970, NM(4), SITE(165575)); (num(t256035) * (1.0 - num(at15_103975))); }) / num(k_103973)))), L3_103992, line9_104006, pale2_104005, cover3_103996, h4_103977, get(self, NM(161), SITE(165576)), G.css2_1915, G.mixc2_1916, G.WHITE32_4939, G.LAMP7_4940, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t256036 = get(self, NM(194), SITE(165577)); truthy(t256036) ? t256036 : Value(0.0); }))) * 0.03)), own9_103987, get(get(w_103978, NM(79), SITE(165578)), NM(424), SITE(165579)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_103977, NM(211), SITE(165580))))) * 55.0)))), Value(need3_104001), Value(need3_104001)}); set(self, NM(1133), t256037, SITE(165581)); t256037; });
(void)({ const Value t256038 = global(NM(51), SITE(165582)); ({ const Value t256039[] = {K_104007, made(SHAPE(2464), {at15_103975, foot8_103981, S37_103979, snow2_103997, k_103973})}; invoke(t256038, NM(459), SITE(165583), t256039, uint32_t(2)); }); });
if (truthy(({ const bool t256040 = strip5_103980; !t256040 ? Value(t256040) : get(S37_103979, NM(284), SITE(165584)); }))) {
{
(void)({ const Value t256042 = ({ const Value t256041[] = {get(L3_103992, NM(13), SITE(165585))}; call(G.css2_1915, undefined, t256041, uint32_t(1)); }); set(c2_103969, NM(27), t256042, SITE(165586)); t256042; });
(void)({ const Value t256043 = c2_103969; ({ const Value t256044[] = {get(b_103970, NM(7), SITE(165587)), get(b_103970, NM(8), SITE(165588)), get(b_103970, NM(4), SITE(165589)), get(b_103970, NM(209), SITE(165590))}; invoke(t256043, NM(46), SITE(165591), t256044, uint32_t(4)); }); });
(void)({ const Value t256045 = self; ({ const Value t256046[] = {K_104007, ({ const Value t256047 = L3_103992; ({ const Value t256048[] = {get(S37_103979, NM(1474), SITE(165592))}; invoke(t256047, NM(302), SITE(165593), t256048, uint32_t(1)); }); }), Value(need3_104001), snow2_103997, soil_104004}; invoke(t256045, NM(1430), SITE(165594), t256046, uint32_t(5)); }); });
return K_104007;
}
}
if (strip5_103980) {
{
Value e_104015 = ({ const Value t256052 = ({ Value t256050; t256050 = ({ const Value t256051 = get(get(w_103978, NM(79), SITE(165595)), NM(1383), SITE(165596)); if (t256051.none()) goto L256049; get(t256051, NM(957), SITE(165597)); }); L256049: t256050; }); truthy(t256052) ? t256052 : Value(1.9); });
(void)({ Value t256054 = get(self, NM(577), SITE(165599)); ({ const Value t256053 = get(self, NM(161), SITE(165598)); set(t256054, NM(161), t256053, SITE(165600)); t256053; }); });
Value B13_104016 = ({ Obj* t256055 = object(2); copyInto(t256055, b_103970); t256055->put(NM(209), Value(((num(foot8_103981) - num(get(b_103970, NM(8), SITE(165601)))) + 3.0))); Value{t256055}; });
(void)({ Value t256060 = get(self, NM(577), SITE(165602)); f2083(c2_103969, B13_104016, t256060, made(SHAPE(2465), {add(get(self, NM(78), SITE(165603)), own9_103987), ({ const Value t256056 = get(self, NM(194), SITE(165604)); truthy(t256056) ? t256056 : Value(0.0); }), t_103982, get(self, NM(161), SITE(165605)), at15_103975, base10_103976, Value((-dz_103985)), Value(({ double t256059 = ({ Value t256058 = ({ Value t256057 = yh_103972->v; add(t256057, Value((num(base10_103976) * num(e_104015)))); }); (num(t256058) - num(get(b_103970, NM(8), SITE(165606)))); }); (t256059 / num(get(B13_104016, NM(209), SITE(165607)))); })), TX(1864), Value(0.0), Value((truthy(get(S37_103979, NM(685), SITE(165608))) ? 200.0 : 0.0))})); });
(void)({ const Value t256061 = V5_103993; ({ const Value t256062[] = {K_104007}; invoke(t256061, NM(352), SITE(165609), t256062, uint32_t(1)); }); });
Value as_104017 = ({ const Value t256063 = L3_103992; ({ const Value t256064[] = {({ const Value t256065 = get(S37_103979, NM(1474), SITE(165610)); truthy(t256065) ? t256065 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256063, NM(302), SITE(165611), t256064, uint32_t(1)); }); });
(void)({ const Value t256066 = self; ({ const Value t256067[] = {K_104007, as_104017, Value(need3_104001), snow2_103997, soil_104004}; invoke(t256066, NM(1430), SITE(165612), t256067, uint32_t(5)); }); });
return K_104007;
}
}
(void)({ const Value t256069 = ({ const Value t256068[] = {get(L3_103992, NM(308), SITE(165613))}; call(G.css2_1915, undefined, t256068, uint32_t(1)); }); set(c2_103969, NM(27), t256069, SITE(165614)); t256069; });
(void)({ const Value t256070 = c2_103969; ({ const Value t256071[] = {get(b_103970, NM(7), SITE(165615)), Value((num(yh_103972->v) - 1.0)), get(b_103970, NM(4), SITE(165616)), Value((({ Value t256073 = ({ Value t256072 = get(b_103970, NM(8), SITE(165617)); add(t256072, get(b_103970, NM(209), SITE(165618))); }); (num(t256073) - num(yh_103972->v)); }) + 1.0))}; invoke(t256070, NM(46), SITE(165619), t256071, uint32_t(4)); }); });
(void)({ Value t256075 = get(b_103970, NM(7), SITE(165620)); Value t256076 = get(b_103970, NM(8), SITE(165621)); Value t256077 = get(b_103970, NM(4), SITE(165622)); f2068(c2_103969, L3_103992, t256075, t256076, t256077, (({ Value t256074 = yh_103972->v; (num(t256074) - num(get(b_103970, NM(8), SITE(165623)))); }) + 1.0), undefined); });
(void)({ const Value t256078 = self; ({ const Value t256079[] = {K_104007}; invoke(t256078, NM(2956), SITE(165624), t256079, uint32_t(1)); }); });
(void)({ const Value t256080 = V5_103993; ({ const Value t256081[] = {K_104007}; invoke(t256080, NM(352), SITE(165625), t256081, uint32_t(1)); }); });
Value tall2_104008 = ({ const Value t256083 = ({ Value t256082 = made(SHAPE(2466), {Value(3.4), Value(1.6)}); element(t256082, get(get(w_103978, NM(79), SITE(165626)), NM(50), SITE(165627))); }); truthy(t256083) ? t256083 : Value(1.0); }); double H6_104009 = ({ Value t256084 = yh_103972->v; (num(t256084) - num(get(b_103970, NM(8), SITE(165628)))); });
for (Walk t256085(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t256085.next();) { const Value t256086 = listOf(t256085.now()); Value e_104018 = element(t256086, 0.0); Value a2_104019 = element(t256086, 1.0); Value sp_104020 = element(t256086, 2.0); Value far7_104021 = element(t256086, 3.0);
{
double veil4_104022 = (1.0 - std::exp(({ double t256087 = ((-3.912) * (truthy(e_104018) ? 1500.0 : 9000.0)); (t256087 / num(get(h4_103977, NM(211), SITE(165629)))); }))); Value col_104023 = ({ const Value t256088[] = {soil_104004, get(L3_103992, NM(308), SITE(165630)), Value(Jmax(num(far7_104021), veil4_104022))}; call(G.mixc2_1916, undefined, t256088, uint32_t(3)); }); double seen2_104024 = (1.0 - num(({ const Value t256089[] = {Value(veil4_104022), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256089, uint32_t(3)); })));
if ((seen2_104024 < 0.02)) {
continue;
}
(void)({ const Value t256091 = ({ const Value t256090[] = {col_104023, Value(seen2_104024)}; call(G.css2_1915, undefined, t256090, uint32_t(2)); }); set(c2_103969, NM(27), t256091, SITE(165631)); t256091; });
(void)({ const Value t256092 = c2_103969; invoke(t256092, NM(186), SITE(165632), nullptr, uint32_t(0)); });
(void)({ const Value t256093 = c2_103969; ({ const Value t256094[] = {get(b_103970, NM(7), SITE(165633)), add(yh_103972->v, Value(1.0))}; invoke(t256093, NM(193), SITE(165634), t256094, uint32_t(2)); }); });
double sc_104025 = (60.0 * (truthy(e_104018) ? 0.8 : 1.0)); double off3_104026 = ((num(own9_103987) * num(sp_104020)) * sc_104025);
{ double x_104027 = ({ double t256096 = (num(get(b_103970, NM(7), SITE(165635))) - 8.0); (t256096 - Jmod((Jmod(num(add(get(b_103970, NM(7), SITE(165636)), Value(off3_104026))), 8.0) + 8.0), 8.0)); });
for (; ({ double t256097 = x_104027; less(Value(t256097), add(right_103986, Value(8.0)), 2); }); (void)(x_104027 = (x_104027 + 8.0))) {
{
double u_104028 = ((x_104027 + off3_104026) / sc_104025);
(void)({ const Value t256098 = c2_103969; ({ const Value t256099[] = {Value(x_104027), Value(({ Value t256105 = yh_103972->v; (num(t256105) - Jmin((H6_104009 * 0.7), ({ double t256104 = ({ double t256100 = (H6_104009 * num(a2_104019)); (t256100 * num((truthy(e_104018) ? Value(1.0) : tall2_104008))); }); (t256104 * ({ double t256103 = (0.75 + (0.5 * num(({ const Value t256101[] = {get(w_103978, NM(144), SITE(165637)), add(Value(1501.0), e_104018), Value((u_104028 * 0.5))}; call(G.noise_261, undefined, t256101, uint32_t(3)); })))); (t256103 + (0.25 * num(({ const Value t256102[] = {get(w_103978, NM(144), SITE(165638)), add(Value(1503.0), e_104018), Value((u_104028 * 1.7))}; call(G.noise_261, undefined, t256102, uint32_t(3)); })))); })); }))); }))}; invoke(t256098, NM(192), SITE(165639), t256099, uint32_t(2)); }); });
}
} }
(void)({ const Value t256106 = c2_103969; ({ const Value t256107[] = {right_103986, add(yh_103972->v, Value(1.0))}; invoke(t256106, NM(192), SITE(165640), t256107, uint32_t(2)); }); });
(void)({ const Value t256108 = c2_103969; invoke(t256108, NM(188), SITE(165641), nullptr, uint32_t(0)); });
}
}
{
Value q2_104029 = ({ const Value t256109 = c2_103969; ({ const Value t256110[] = {Value(0.0), yh_103972->v, Value(0.0), ground5_103971}; invoke(t256109, NM(300), SITE(165642), t256110, uint32_t(4)); }); });
(void)({ const Value t256111 = q2_104029; ({ const Value t256112[] = {Value(0.0), ({ const Value t256113[] = {({ const Value t256114[] = {soil_104004, get(L3_103992, NM(308), SITE(165643)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_103977, NM(211), SITE(165644)))))))))}; call(G.mixc2_1916, undefined, t256114, uint32_t(3)); })}; call(G.css2_1915, undefined, t256113, uint32_t(1)); })}; invoke(t256111, NM(45), SITE(165645), t256112, uint32_t(2)); }); });
(void)({ const Value t256115 = q2_104029; ({ const Value t256116[] = {Value(1.0), ({ const Value t256117[] = {soil_104004}; call(G.css2_1915, undefined, t256117, uint32_t(1)); })}; invoke(t256115, NM(45), SITE(165646), t256116, uint32_t(2)); }); });
(void)({ const Value t256118 = q2_104029; set(c2_103969, NM(27), t256118, SITE(165647)); t256118; });
(void)({ const Value t256119 = c2_103969; ({ const Value t256120[] = {get(b_103970, NM(7), SITE(165648)), yh_103972->v, get(b_103970, NM(4), SITE(165649)), Value(({ Value t256122 = ({ Value t256121 = get(b_103970, NM(8), SITE(165650)); add(t256121, get(b_103970, NM(209), SITE(165651))); }); (num(t256122) - num(yh_103972->v)); }))}; invoke(t256119, NM(46), SITE(165652), t256120, uint32_t(4)); }); });
}
(void)({ const Value t256123 = self; ({ const Value t256124[] = {K_104007, ({ const Value t256125 = L3_103992; ({ const Value t256126[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t256125, NM(302), SITE(165653), t256126, uint32_t(1)); }); }), Value(need3_104001), snow2_103997, soil_104004}; invoke(t256123, NM(1430), SITE(165654), t256124, uint32_t(5)); }); });
return K_104007;
}
// q_ 154618
double f18239(Value v_104138) { 
return (Jround((num(v_104138) / 10.0)) * 10.0);
}
Value w18239(const Call& c) { (void)c;  return Value(f18239(c[0])); }
// function 154759
Value w18268(const Call& c) { (void)c;     Value q2_104270 = c[0]; 
return lengthOf(get(q2_104270, NM(164), SITE(166091)), SITE(166092));
}
// storeys 154836
Value w18273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_104335 = c[0]; Value PY_104336 = c[1]; Value m3_104337 = c[2]; Value foot8_104338 = c[3]; 
const Value t256697 = get(self, NM(1133), SITE(166097)); needObject(t256697); Value c2_104339 = get(t256697, NM(167), SITE(166098)); Value box10_104340 = get(t256697, NM(84), SITE(166099)); Value right_104341 = get(t256697, NM(332), SITE(166100)); Value L3_104342 = get(t256697, NM(198), SITE(166101)); Value s2_104343 = get(t256697, NM(78), SITE(166102)); Value H6_104344 = get(get(G.SITES_3703, NM(2174), SITE(166103)), NM(284), SITE(166104)); Value top3_104345 = ({ const Value t256698[] = {H6_104344, Value(0.0)}; call(PY_104336, undefined, t256698, uint32_t(2)); }); double up6_104346 = (3.3 * num(m3_104337)); double slab3_104347 = (0.42 * num(m3_104337)); double D10_104348 = (26.0 * num(m3_104337)); Value x02_104349 = ({ const Value t256699[] = {Value(((std::floor((num(s2_104343) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_104335, undefined, t256699, uint32_t(2)); }); double P82_104350 = ({ Value t256702 = ({ const Value t256700[] = {Value(8.0), Value(6.0)}; call(PX_104335, undefined, t256700, uint32_t(2)); }); (num(t256702) - num(({ const Value t256701[] = {Value(0.0), Value(6.0)}; call(PX_104335, undefined, t256701, uint32_t(2)); }))); });
{ double i_104351 = 0.0; Value y_104352 = top3_104345;
for (; (({ Value t256704 = y_104352; less(t256704, Value((num(get(box10_104340, NM(8), SITE(166105))) - up6_104346)), 1); }) && (i_104351 < 9.0)); (i_104351 = (i_104351 + 1.0)), (void)(y_104352 = Value((num(y_104352) - up6_104346)))) {
{
double k_104353 = Jpow(0.62, (i_104351 + 1.0));
(void)({ const Value t256709 = ({ const Value t256705[] = {({ const Value t256706[] = {get(L3_104342, NM(13), SITE(166106)), ({ const Value t256707 = L3_104342; ({ const Value t256708[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t256707, NM(302), SITE(166107), t256708, uint32_t(1)); }); }), Value(k_104353)}; call(G.mixc2_1916, undefined, t256706, uint32_t(3)); })}; call(G.css2_1915, undefined, t256705, uint32_t(1)); }); set(c2_104339, NM(27), t256709, SITE(166108)); t256709; });
(void)({ const Value t256710 = c2_104339; ({ const Value t256711[] = {get(box10_104340, NM(7), SITE(166109)), Value((num(y_104352) - up6_104346)), get(box10_104340, NM(4), SITE(166110)), Value(((up6_104346 - slab3_104347) + 1.0))}; invoke(t256710, NM(46), SITE(166111), t256711, uint32_t(4)); }); });
Value lamp8_104354 = ({ const Value t256712[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_104353) + 0.12))}; call(G.css2_1915, undefined, t256712, uint32_t(2)); }); Value far7_104355 = ({ const Value t256713[] = {({ const Value t256714[] = {get(L3_104342, NM(13), SITE(166112)), ({ const Value t256715 = L3_104342; ({ const Value t256716[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t256715, NM(302), SITE(166113), t256716, uint32_t(1)); }); }), Value(k_104353)}; call(G.mixc2_1916, undefined, t256714, uint32_t(3)); })}; call(G.css2_1915, undefined, t256713, uint32_t(1)); }); Value car3_104356 = ({ const Value t256717[] = {({ const Value t256718[] = {get(L3_104342, NM(13), SITE(166114)), ({ const Value t256719 = L3_104342; ({ const Value t256720[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t256719, NM(302), SITE(166115), t256720, uint32_t(1)); }); }), Value(k_104353)}; call(G.mixc2_1916, undefined, t256718, uint32_t(3)); })}; call(G.css2_1915, undefined, t256717, uint32_t(1)); });
(void)({ D10_104348; undefined; });
{ double n3_104357 = 0.0;
for (; (n3_104357 < 24.0); (n3_104357 = (n3_104357 + 1.0))) {
{
Value x_104358 = add(x02_104349, Value((n3_104357 * P82_104350))); double id_104359 = ({ double t256722 = (std::floor((num(s2_104343) / 8.0)) - 10.0); (t256722 + n3_104357); });
if ((less(x_104358, add(right_104341, Value(P82_104350)), 1) || less(x_104358, Value((num(get(box10_104340, NM(7), SITE(166116))) - P82_104350)), 0))) {
continue;
}
(void)({ const Value t256723 = far7_104355; set(c2_104339, NM(27), t256723, SITE(166117)); t256723; });
(void)({ const Value t256724 = c2_104339; ({ const Value t256725[] = {x_104358, Value((num(y_104352) - up6_104346)), Value((0.5 * num(m3_104337))), Value((up6_104346 - slab3_104347))}; invoke(t256724, NM(46), SITE(166118), t256725, uint32_t(4)); }); });
if (less(({ const Value t256726[] = {Value(83.0), Value(i_104351), Value(id_104359)}; call(G.hash_260, undefined, t256726, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t256727 = lamp8_104354; set(c2_104339, NM(27), t256727, SITE(166119)); t256727; });
(void)({ const Value t256728 = c2_104339; ({ const Value t256729[] = {Value(({ Value t256730 = add(x_104358, Value((P82_104350 * 0.5))); (num(t256730) - (1.1 * num(m3_104337))); })), Value(({ double t256731 = (num(y_104352) - up6_104346); (t256731 + (0.16 * num(m3_104337))); })), Value((2.2 * num(m3_104337))), Value(Jmax(1.0, (0.09 * num(m3_104337))))}; invoke(t256728, NM(46), SITE(166120), t256729, uint32_t(4)); }); });
}
}
(void)({ const Value t256732 = car3_104356; set(c2_104339, NM(27), t256732, SITE(166121)); t256732; });
{ double e_104360 = 0.0;
for (; (e_104360 < 3.0); (e_104360 = (e_104360 + 1.0))) {
if (less(({ const Value t256734[] = {Value(84.0), Value(i_104351), Value(id_104359), Value(e_104360)}; call(G.hash_260, undefined, t256734, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_104361 = add(x_104358, Value((({ double t256735 = (((0.9 + (e_104360 * 2.05)) * num(m3_104337)) * P82_104350); (t256735 / (8.0 * num(m3_104337))); }) * 1.02))); double w_104362 = (((1.5 * P82_104350) / 8.0) / 1.0); double g_104363 = (num(y_104352) - slab3_104347);
(void)({ const Value t256736 = c2_104339; invoke(t256736, NM(186), SITE(166122), nullptr, uint32_t(0)); });
(void)({ const Value t256737 = c2_104339; ({ const Value t256738[] = {q2_104361, Value((g_104363 - (0.1 * num(m3_104337))))}; invoke(t256737, NM(193), SITE(166123), t256738, uint32_t(2)); }); });
(void)({ const Value t256739 = c2_104339; ({ const Value t256740[] = {q2_104361, Value((g_104363 - (0.72 * num(m3_104337))))}; invoke(t256739, NM(192), SITE(166124), t256740, uint32_t(2)); }); });
(void)({ const Value t256741 = c2_104339; ({ const Value t256742[] = {add(q2_104361, Value((w_104362 * 0.14))), Value((g_104363 - (0.8 * num(m3_104337))))}; invoke(t256741, NM(192), SITE(166125), t256742, uint32_t(2)); }); });
(void)({ const Value t256743 = c2_104339; ({ const Value t256744[] = {add(q2_104361, Value((w_104362 * 0.24))), Value((g_104363 - (1.36 * num(m3_104337))))}; invoke(t256743, NM(192), SITE(166126), t256744, uint32_t(2)); }); });
(void)({ const Value t256745 = c2_104339; ({ const Value t256746[] = {add(q2_104361, Value((w_104362 * 0.76))), Value((g_104363 - (1.36 * num(m3_104337))))}; invoke(t256745, NM(192), SITE(166127), t256746, uint32_t(2)); }); });
(void)({ const Value t256747 = c2_104339; ({ const Value t256748[] = {add(q2_104361, Value((w_104362 * 0.86))), Value((g_104363 - (0.8 * num(m3_104337))))}; invoke(t256747, NM(192), SITE(166128), t256748, uint32_t(2)); }); });
(void)({ const Value t256749 = c2_104339; ({ const Value t256750[] = {add(q2_104361, Value(w_104362)), Value((g_104363 - (0.72 * num(m3_104337))))}; invoke(t256749, NM(192), SITE(166129), t256750, uint32_t(2)); }); });
(void)({ const Value t256751 = c2_104339; ({ const Value t256752[] = {add(q2_104361, Value(w_104362)), Value((g_104363 - (0.1 * num(m3_104337))))}; invoke(t256751, NM(192), SITE(166130), t256752, uint32_t(2)); }); });
(void)({ const Value t256753 = c2_104339; invoke(t256753, NM(188), SITE(166131), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t256759 = ({ const Value t256754[] = {({ const Value t256755 = L3_104342; ({ const Value t256756[] = {({ const Value t256757 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t256758[] = {Value(function(w18274, "", 1, {Value(k_104353)}, 2))}; invoke(t256757, NM(16), SITE(166132), t256758, uint32_t(1)); }); })}; invoke(t256755, NM(302), SITE(166133), t256756, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t256754, uint32_t(1)); }); set(c2_104339, NM(27), t256759, SITE(166134)); t256759; });
(void)({ const Value t256760 = c2_104339; ({ const Value t256761[] = {get(box10_104340, NM(7), SITE(166135)), Value((num(y_104352) - slab3_104347)), get(box10_104340, NM(4), SITE(166136)), Value(slab3_104347)}; invoke(t256760, NM(46), SITE(166137), t256761, uint32_t(4)); }); });
(void)({ const Value t256767 = ({ const Value t256762[] = {({ const Value t256763 = L3_104342; ({ const Value t256764[] = {({ const Value t256765 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t256766[] = {Value(function(w18275, "", 1, {Value(k_104353)}, 2))}; invoke(t256765, NM(16), SITE(166138), t256766, uint32_t(1)); }); })}; invoke(t256763, NM(302), SITE(166139), t256764, uint32_t(1)); }); })}; call(G.css2_1915, undefined, t256762, uint32_t(1)); }); set(c2_104339, NM(27), t256767, SITE(166140)); t256767; });
(void)({ const Value t256768 = c2_104339; ({ const Value t256769[] = {get(box10_104340, NM(7), SITE(166141)), Value((num(y_104352) - (slab3_104347 * 0.16))), get(box10_104340, NM(4), SITE(166142)), Value((slab3_104347 * 0.16))}; invoke(t256768, NM(46), SITE(166143), t256769, uint32_t(4)); }); });
}
} }
return undefined;
}
// roam 154875
Value w18276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_104366 = c[0]; Value far7_104367 = c[1]; Value t256770 = c[2]; if (t256770.undef()) t256770 = Value(1.0); Value k_104368 = t256770; Value t256771 = c[3]; if (t256771.undef()) t256771 = Value(0.0); Value y02_104369 = t256771; 
Value K_104370 = get(self, NM(1133), SITE(166144)); Value P16_104371 = get(self, NM(797), SITE(166145)); Value L3_104372 = get(K_104370, NM(198), SITE(166146)); Value line9_104373 = ({ const Value t256772[] = {get(K_104370, NM(49), SITE(166147)), Value(0.7)}; call(G.css2_1915, undefined, t256772, uint32_t(2)); }); Value lk_104374 = ({ Value t256773 = add(get(self, NM(3890), SITE(166148)), TX(50)); add(t256773, Value(Jround((num(get(L3_104372, NM(230), SITE(166149))) * 40.0)))); }); Value I2_104375 = (equal(({ Value t256778; t256778 = ({ const Value t256779 = get(self, NM(1485), SITE(166155)); if (t256779.none()) goto L256777; get(t256779, NM(87), SITE(166156)); }); L256777: t256778; }), lk_104374) ? get(self, NM(1485), SITE(166150)) : ({ const Value t256776 = ({ const Value t256774 = global(NM(51), SITE(166151)); ({ const Value t256775[] = {construct(global(NM(428), SITE(166152)), nullptr, uint32_t(0)), made(SHAPE(188), {lk_104374})}; invoke(t256774, NM(459), SITE(166153), t256775, uint32_t(2)); }); }); set(self, NM(1485), t256776, SITE(166154)); t256776; })); Value tone3_104376 = Value(function(w18277, "tone3", 1, {I2_104375, L3_104372}, 2));
if ((!truthy(get(self, NM(590), SITE(166157))) || !truthy(P16_104371))) {
return undefined;
}
Value l_104377 = ({ const Value t256783 = ({ const Value t256781 = ({ const Value t256780 = get(self, NM(590), SITE(166158)); invoke(t256780, NM(75), SITE(166159), nullptr, uint32_t(0)); }); ({ const Value t256782[] = {Value(function(w18278, "", 1, {far7_104367}, 2))}; invoke(t256781, NM(53), SITE(166160), t256782, uint32_t(1)); }); }); ({ const Value t256784[] = {Value(function(w18279, "", 2, {}, 2))}; invoke(t256783, NM(68), SITE(166161), t256784, uint32_t(1)); }); });
for (Walk t256785(l_104377); t256785.next();) { Value q2_104383 = t256785.now();
{
Value x_104384 = undefined; Value y_104385 = undefined; Value m3_104386 = undefined;
if (less(get(q2_104383, NM(150), SITE(166162)), Value((-7.15)), 0)) {
{
double d_104387 = ((-7.15) - num(get(q2_104383, NM(150), SITE(166163))));
(void)(m3_104386 = Value(({ double t256787 = ({ Value t256786 = get(P16_104371, NM(270), SITE(166164)); (num(t256786) * G.Z02_4946); }); (t256787 / (G.Z02_4946 + d_104387)); })));
(void)(x_104384 = ({ const Value t256788 = P16_104371; ({ const Value t256789[] = {get(q2_104383, NM(122), SITE(166165)), Value(d_104387)}; invoke(t256788, NM(328), SITE(166166), t256789, uint32_t(2)); }); }));
(void)(y_104385 = ({ const Value t256790 = P16_104371; ({ const Value t256791[] = {({ const Value t256792 = get(q2_104383, NM(8), SITE(166167)); truthy(t256792) ? t256792 : Value(0.0); }), Value(d_104387)}; invoke(t256790, NM(329), SITE(166168), t256791, uint32_t(2)); }); }));
}
} else {
{
Value u_104388 = ({ const Value t256793[] = {Value((num(add(get(q2_104383, NM(150), SITE(166169)), Value(7.15))) / 3.45))}; call(G.clamp4_256, undefined, t256793, uint32_t(1)); }); Value at15_104389 = listed({get(self, NM(368), SITE(166170)), get(self, NM(224), SITE(166171))});
(void)(m3_104386 = ({ const Value t256794[] = {get(P16_104371, NM(270), SITE(166172)), k_104368, u_104388}; call(G.mix3_257, undefined, t256794, uint32_t(3)); }));
(void)(x_104384 = ({ Value t256800 = ({ Value t256796 = get(get(K_104370, NM(84), SITE(166173)), NM(7), SITE(166174)); add(t256796, Value(({ Value t256795 = get(get(K_104370, NM(84), SITE(166175)), NM(4), SITE(166176)); (num(t256795) * num(get(K_104370, NM(54), SITE(166177)))); }))); }); add(t256800, Value(({ double t256799 = ({ Value t256797 = get(q2_104383, NM(122), SITE(166178)); (num(t256797) - num(get(K_104370, NM(78), SITE(166179)))); }); (t256799 * num(({ const Value t256798[] = {get(P16_104371, NM(270), SITE(166180)), k_104368, u_104388}; call(G.mix3_257, undefined, t256798, uint32_t(3)); }))); }))); }));
(void)(y_104385 = Value(({ Value t256807 = (less(get(q2_104383, NM(150), SITE(166182)), Value((-3.7)), 0) ? ({ const Value t256801[] = {y02_104369, element(at15_104389, 0.0), u_104388}; call(G.mix3_257, undefined, t256801, uint32_t(3)); }) : ({ Value t256804 = element(at15_104389, 1.0); add(t256804, Value((({ Value t256803 = get(q2_104383, NM(150), SITE(166181)); (num(t256803) * ({ Value t256802 = element(at15_104389, 1.0); (num(t256802) - num(element(at15_104389, 0.0))); })); }) / 3.7))); })); (num(t256807) - ({ Value t256806 = ({ const Value t256805 = get(q2_104383, NM(8), SITE(166183)); truthy(t256805) ? t256805 : Value(0.0); }); (num(t256806) * num(m3_104386)); })); })));
}
}
if ((({ Value t256809 = x_104384; less(t256809, Value(({ Value t256808 = get(get(K_104370, NM(84), SITE(166184)), NM(7), SITE(166185)); (num(t256808) - (3.0 * num(m3_104386))); })), 0); }) || ({ Value t256811 = x_104384; less(t256811, ({ Value t256810 = get(K_104370, NM(332), SITE(166186)); add(t256810, Value((3.0 * num(m3_104386)))); }), 1); }))) {
continue;
}
if (truthy(({ const bool t256812 = less(get(L3_104372, NM(297), SITE(166187)), Value(0.05), 1); t256812 ? Value(t256812) : get(get(K_104370, NM(1812), SITE(166188)), NM(284), SITE(166189)); }))) {
{
(void)({ const Value t256813 = glue({TX(14357), Value((truthy(get(get(K_104370, NM(1812), SITE(166191)), NM(284), SITE(166192))) ? 0.3 : (0.28 * num(get(L3_104372, NM(297), SITE(166190)))))), TX(22)}); set(c2_104366, NM(27), t256813, SITE(166193)); t256813; });
(void)({ const Value t256814 = c2_104366; invoke(t256814, NM(186), SITE(166194), nullptr, uint32_t(0)); });
(void)({ const Value t256815 = c2_104366; ({ const Value t256816[] = {x_104384, y_104385, Value(({ double t256822 = (0.4 * num(({ const Value t256821 = ({ Value t256818; t256818 = ({ const Value t256820 = ({ Value t256819 = G.SIZES_3907; element(t256819, get(q2_104383, NM(87), SITE(166195))); }); if (t256820.none()) goto L256817; element(t256820, 0.0); }); L256817: t256818; }); truthy(t256821) ? t256821 : Value(1.0); }))); (t256822 * num(m3_104386)); })), Value((0.09 * num(m3_104386))), Value(0.0), Value(0.0), Value(G.TAU66_4938)}; invoke(t256815, NM(187), SITE(166196), t256816, uint32_t(7)); }); });
(void)({ const Value t256823 = c2_104366; invoke(t256823, NM(188), SITE(166197), nullptr, uint32_t(0)); });
}
}
(void)({ Value t256824 = x_104384; Value t256825 = y_104385; Value t256826 = m3_104386; f4497(c2_104366, t256824, t256825, t256826, q2_104383, tone3_104376, line9_104373, get(self, NM(161), SITE(166198))); });
}
}
return undefined;
}
// laid 156543
Value w18431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_105064 = c.fn->held_()[0];  Value c2_105139 = c[0]; Value at15_105140 = c[1]; Value tone3_105141 = c[2]; Value w2_105142 = c[3]; 
double h5_105143 = (num(lengthOf(element(G.ART_990, i_105064), SITE(169501))) / 2.0);
(void)({ const Value t259647 = get(self, NM(2069), SITE(169502)); ({ const Value t259648[] = {c2_105139, Value(function(w18432, "", 2, {at15_105140, Value(h5_105143)}, 2)), tone3_105141, w2_105142}; invoke(t259647, NM(1446), SITE(169503), t259648, uint32_t(4)); }); });
return undefined;
}
// function 156647
Value w18448(const Call& c) { (void)c;   const Value x_105061 = c.fn->held_()[0];  Value q2_105205 = c[0]; 
return ({ double t259715 = (truthy(element(q2_105205, 3.0)) ? 16.0 : 0.0); add(Value(t259715), get(({ const Value t259713 = x_105061; ({ const Value t259714[] = {element(q2_105205, 1.0)}; invoke(t259713, NM(28), SITE(169562), t259714, uint32_t(1)); }); }), NM(29), SITE(169563))); });
}
// sec4 158834
Value w18625(const Call& c) { (void)c;     Value v_105875 = c[0]; 
return ({ const Value t261332 = v_105875; ({ const Value t261333[] = {Value(2.0)}; invoke(t261332, NM(201), SITE(170932), t261333, uint32_t(1)); }); });
}
// lines 158847
Value w18633(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14595)}), listed({TX(2544), TX(14596), TX(14597)}), listed({TX(2544), TX(14598), TX(14597)}), listed({TX(2), TX(14599)}), listed({TX(2544), TX(14600), TX(14601)}), listed({TX(2544), TX(14602), TX(307)}), listed({TX(2), TX(14603)}), listed({TX(14604), TX(14605), TX(13890)}), listed({TX(2544), TX(14606), TX(14607)}), listed({TX(2544), TX(14608), TX(230)}), listed({TX(14604), TX(14609), TX(13890)}), listed({TX(2544), TX(14610), TX(4034)})});
}
// none 158937
Value w18657(const Call& c) { (void)c;      
return TX(14711);
}
// tease 159212
Value w18741(const Call& c) { (void)c;      
return TX(15058);
}
// only 159256
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value x_105992 = c[0]; 
return ({ const Value t261400 = ({ const Value t261397[] = {x_105992}; call(G.know_5056, undefined, t261397, uint32_t(1)); }); !truthy(t261400) ? t261400 : Value(!truthy(({ const Value t261398 = listed({TX(2545), TX(2543), TX(3251)}); ({ const Value t261399[] = {get(get(x_105992, NM(253), SITE(171050)), NM(3990), SITE(171051))}; invoke(t261398, NM(311), SITE(171052), t261399, uint32_t(1)); }); }))); });
}
// function 159731
Value w18900(const Call& c) { (void)c;     Value x_106135 = c[0]; 
return Value(less(get(x_106135, NM(2078), SITE(171301)), Value(3.0), 1));
}
// r2 159959
Value w18912(const Call& c) { (void)c;     Value x_106153 = c[0]; 
return Value((Jround((num(x_106153) * 100.0)) / 100.0));
}
// shuffle 159976
Value w18924(const Call& c) { (void)c;     Value s2_106171 = c[0]; Value a2_106172 = c[1]; 
Value o_106173 = ({ Arr* t261559 = array(1); spread(t261559, a2_106172); Value{t261559}; });
{ double i_106174 = (num(lengthOf(o_106173, SITE(171326))) - 1.0);
for (; (i_106174 > 0.0); (i_106174 = (i_106174 - 1.0))) {
{
double j_106175 = std::floor(({ double t261561 = f5327(s2_106171); (t261561 * (i_106174 + 1.0)); }));
(void)({ const Value t261562 = listed({element(o_106173, j_106175), element(o_106173, i_106174)}); const Value t261563 = listOf(t261562); ({ const Value t261564 = element(t261563, 0.0); put(o_106173, Value(i_106174), t261564); t261564; }); ({ const Value t261565 = element(t261563, 1.0); put(o_106173, Value(j_106175), t261565); t261565; }); t261562; });
}
} }
return o_106173;
}
// kindOf7 160076
Value w18934(const Call& c) { Globals& G = *now_; (void)c;     Value i_106204 = c[0]; 
return ({ const Value t261595 = ({ Value t261593; t261593 = ({ const Value t261594 = element(G.CARS4_5089, i_106204); if (t261594.none()) goto L261592; get(t261594, NM(57), SITE(171336)); }); L261592: t261593; }); truthy(t261595) ? t261595 : TX(2613); });
}
// marked 160079
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value i_106207 = c[0]; 
return ({ const Value t261602 = ({ Value t261601 = made(SHAPE(2537), {TX(7613), TX(15579)}); element(t261601, ({ const Value t261600[] = {i_106207}; call(G.kindOf7_5102, undefined, t261600, uint32_t(1)); })); }); truthy(t261602) ? t261602 : TX(3870); });
}
// a 160081
Value w18939(const Call& c) { Globals& G = *now_; (void)c;     Value i_106211 = c[0]; 
return ({ Value t261608 = (truthy(({ const Value t261604 = regex(TX(15580), ""); ({ const Value t261605[] = {({ const Value t261606[] = {i_106211}; call(G.carName_5095, undefined, t261606, uint32_t(1)); })}; invoke(t261604, NM(88), SITE(171337), t261605, uint32_t(1)); }); })) ? TX(15575) : TX(15576)); add(t261608, ({ const Value t261607[] = {i_106211}; call(G.carName_5095, undefined, t261607, uint32_t(1)); })); });
}
// spell2 160479
Value w19041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106400 = c[0]; Value car3_106401 = c[1]; Value x_106402 = c[2]; Value t261952 = c[3]; if (t261952.undef()) t261952 = Value(true); Value sum5_106403 = t261952; 
Value w_106404 = ({ const Value t261953[] = {get(x_106402, NM(208), SITE(171579)), get(car3_106401, NM(148), SITE(171580))}; call(G.faultOf_5121, undefined, t261953, uint32_t(2)); });
if (!truthy(get(x_106402, NM(1958), SITE(171581)))) {
return (truthy(get(x_106402, NM(1978), SITE(171584))) ? get(w_106404, NM(167), SITE(171582)) : get(w_106404, NM(2154), SITE(171583)));
}
Value p_106405 = ({ const Value t261962 = sum5_106403; !truthy(t261962) ? t261962 : ({ const Value t261954 = global(NM(14), SITE(171585)); ({ Arr* t261955 = array(1); spread(t261955, ({ const Value t261960 = ({ const Value t261958 = ({ const Value t261956 = listed({TX(2972), TX(2973)}); ({ const Value t261957[] = {Value(function(w19042, "", 1, {s2_106400, car3_106401, x_106402}, 2))}; invoke(t261956, NM(16), SITE(171586), t261957, uint32_t(1)); }); }); ({ const Value t261959[] = {Value(function(w19043, "", 1, {}, 2))}; invoke(t261958, NM(53), SITE(171587), t261959, uint32_t(1)); }); }); ({ const Value t261961[] = {Value(function(w19044, "", 1, {}, 2))}; invoke(t261960, NM(16), SITE(171588), t261961, uint32_t(1)); }); })); const Value t261955r = invoke(t261954, NM(257), SITE(171589), t261955->a, uint32_t(t261955->n)); keep(t261955); t261955r; }); }); });
return add(({ Value t261964 = get(w_106404, NM(65), SITE(171590)); add(t261964, (truthy(p_106405) ? glue({TX(15601), ({ const Value t261963[] = {p_106405}; call(G.money_5078, undefined, t261963, uint32_t(1)); })}) : TX(2))); }), TX(2888));
}
// function 160916
Value w19158(const Call& c) { (void)c;     Value x_106522 = c[0]; 
return Value(!truthy(get(x_106522, NM(1958), SITE(171775))));
}
// function 161059
Value w19180(const Call& c) { Globals& G = *now_; (void)c;     Value x_106552 = c[0]; 
return Value(equal(get(({ Value t262247 = G.FAULTS_5111; element(t262247, get(x_106552, NM(208), SITE(171816))); }), NM(1779), SITE(171817)), TX(2991)));
}
// hopeOf 162899
Value w19337(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106957 = c[0]; Value c2_106958 = c[1]; Value dist_106959 = c[2]; 
Value m3_106960 = ({ const Value t263669[] = {s2_106957, get(c2_106958, NM(148), SITE(172934)), dist_106959}; call(G.markOf_5327, undefined, t263669, uint32_t(3)); }); Value e_106961 = ({ const Value t263670[] = {c2_106958, dist_106959}; call(G.expected_5186, undefined, t263670, uint32_t(2)); });
return glue({TX(15935), ({ const Value t263671[] = {m3_106960}; call(G.sec5_5080, undefined, t263671, uint32_t(1)); }), TX(3564), (less(e_106961, m3_106960, 2) ? TX(15936) : (less(e_106961, Value((num(m3_106960) * 1.008)), 2) ? TX(15937) : glue({TX(15938), ({ const Value t263672[] = {Value((num(e_106961) - num(m3_106960)))}; call(G.sec5_5080, undefined, t263672, uint32_t(1)); }), TX(15939)}))), TX(249)});
}
// function 162996
Value w19371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107019 = c[0]; 
return ({ const Value t263879[] = {get(c2_107019, NM(148), SITE(173189))}; call(G.roadable_5165, undefined, t263879, uint32_t(1)); });
}
// function 163126
Value w19449(const Call& c) { (void)c;   const Value s2_107176 = c.fn->held_()[0];  Value key7_107180 = c[0]; 
return made(SHAPE(2618), {f5436(s2_107176, key7_107180), f5444(s2_107176, key7_107180, TX(3375))});
}
// function 163154
Value w19465(const Call& c) { (void)c;   const Value id_107211 = c.fn->held_()[0];  Value x_107216 = c[0]; 
return Value(({ Value t264925 = get(x_107216, NM(50), SITE(174233)); equal(t264925, Value(num(id_107211))); }));
}
// leave 163307
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t265228 = get(self, NM(3637), SITE(174559)); needObject(t265228); Value S37_107325 = get(t265228, NM(769), SITE(174560)); Value host4_107326 = get(t265228, NM(2269), SITE(174561)); Value r_107327 = get(S37_107325, NM(1849), SITE(174562)); Value t_107328 = get(host4_107326, NM(581), SITE(174563));
if (truthy(({ const bool t265229 = !truthy(r_107327); t265229 ? Value(t265229) : get(r_107327, NM(585), SITE(174564)); }))) {
return undefined;
}
if (truthy(get(r_107327, NM(444), SITE(174565)))) {
{
(void)({ const Value t265230 = self; ({ const Value t265231[] = {r_107327, t_107328}; invoke(t265230, NM(1890), SITE(174566), t265231, uint32_t(2)); }); });
Value km_107329 = ({ const Value t265232 = self; ({ const Value t265233[] = {r_107327}; invoke(t265232, NM(368), SITE(174567), t265233, uint32_t(1)); }); });
if (truthy(({ const bool t265240 = ((less(km_107329, Value(0.3), 1) || less(get(r_107327, NM(2149), SITE(174568)), Value(0.2), 1)) || (({ Value t265234 = get(r_107327, NM(4029), SITE(174569)); !equal(t265234, ({ 0.0; undefined; })); }) && ({ Value t265235 = get(t_107328, NM(1919), SITE(174570)); less(t265235, Value((num(get(get(r_107327, NM(1075), SITE(174571)), NM(1919), SITE(174572))) - 1.0)), 0); }))); t265240 ? Value(t265240) : ({ const Value t265239 = ({ const Value t265238 = ({ const Value t265236[] = {get(get(r_107327, NM(1075), SITE(174573)), NM(148), SITE(174574))}; call(G.doomOf_125, undefined, t265236, uint32_t(1)); }); !truthy(t265238) ? t265238 : ({ const Value t265237[] = {get(get(self, NM(3637), SITE(174575)), NM(769), SITE(174576)), r_107327}; call(G.settled_5354, undefined, t265237, uint32_t(2)); }); }); !truthy(t265239) ? t265239 : Value(less(get(t_107328, NM(1926), SITE(174577)), Value(0.0), 2)); }); }))) {
(void)({ const Value t265241 = self; ({ const Value t265242[] = {r_107327, made(SHAPE(2639), {km_107329, get(r_107327, NM(2149), SITE(174578)), get(r_107327, NM(2150), SITE(174579)), get(r_107327, NM(4029), SITE(174580)), Value((truthy(get(r_107327, NM(153), SITE(174583))) ? ({ Value t265243 = get(r_107327, NM(1347), SITE(174581)); (num(t265243) / num(get(r_107327, NM(153), SITE(174582)))); }) : 0.0)), get(t_107328, NM(1919), SITE(174584)), get(t_107328, NM(1926), SITE(174585)), get(t_107328, NM(1757), SITE(174586)), Value((less(get(t_107328, NM(2003), SITE(174587)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107328, NM(2151), SITE(174588)), Value(0.0), 1)), ({ Arr* t265244 = array(1); spread(t265244, get(r_107327, NM(1985), SITE(174589))); Value{t265244}; }), get(self, NM(79), SITE(174590))})}; invoke(t265241, NM(449), SITE(174591), t265242, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t265248 = !truthy(get(r_107327, NM(2411), SITE(174592))); !t265248 ? Value(t265248) : ({ const bool t265247 = less(get(t_107328, NM(1822), SITE(174593)), Value(1.0), 3); t265247 ? Value(t265247) : ({ const Value t265245 = self; ({ const Value t265246[] = {r_107327, t_107328}; invoke(t265245, NM(516), SITE(174594), t265246, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t265249 = self; ({ const Value t265250[] = {r_107327, ({ const Value t265251 = self; ({ const Value t265252[] = {t_107328}; invoke(t265251, NM(2419), SITE(174595), t265252, uint32_t(1)); }); })}; invoke(t265249, NM(449), SITE(174596), t265250, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t265257 = ({ const Value t265253 = get(r_107327, NM(444), SITE(174597)); !truthy(t265253) ? t265253 : Value(!truthy(get(r_107327, NM(2411), SITE(174598)))); }); !truthy(t265257) ? t265257 : ({ Value t265255; t265255 = ({ const Value t265256 = get(r_107327, NM(1654), SITE(174599)); if (t265256.none()) goto L265254; get(t265256, NM(1540), SITE(174600)); }); L265254: t265255; }); }))) {
(void)({ const Value t265258 = (truthy(get(get(r_107327, NM(1654), SITE(174601)), NM(79), SITE(174602))) ? TX(16393) : TX(16394)); set(_Runs_107288->v, NM(1554), t265258, SITE(174603)); t265258; });
}
(void)({ const bool t265259 = true; set(r_107327, NM(585), Value(t265259), SITE(174604)); t265259; });
(void)({ const Value t265260 = self; invoke(t265260, NM(40), SITE(174605), nullptr, uint32_t(0)); });
return undefined;
}
// weeks 164825
Value w19728(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5469;
}
// on3 164831
Value w19730(const Call& c) { (void)c;     Value t_107776 = c[0]; Value a2_107777 = c[1]; Value b_107778 = c[2]; 
return Value((less(t_107776, a2_107777, 3) && less(t_107776, b_107778, 0)));
}
// function 165618
Value w19808(const Call& c) { (void)c;   const double a2_107992 = num(c.fn->held_()[0]);  Value q2_108004 = c[0]; Value r_108005 = c[1]; 
return Value(({ double t267032 = std::sin(num(add(Value(a2_107992), r_108005))); (t267032 - std::sin(num(add(Value(a2_107992), q2_108004)))); }));
}
// at 165876
Value w19845(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108124 = c.fn->held_()[0]; const Value t0_108126 = c.fn->held_()[1]; const Value x_108125 = c.fn->held_()[2];  Value t_108127 = c[0]; 
return made(SHAPE(2661), {({ const Value t267260 = w_108124; ({ const Value t267261[] = {t_108127}; invoke(t267260, NM(54), SITE(176492), t267261, uint32_t(1)); }); }), made(SHAPE(2662), {Value(less(t_108127, t0_108126, 0)), ({ const Value t267262[] = {t_108127, t0_108126, add(t0_108126, Value(2.4))}; call(G.on4_5426, undefined, t267262, uint32_t(3)); })}), (truthy(({ const Value t267263[] = {t_108127, t0_108126, add(t0_108126, Value(2.4))}; call(G.on4_5426, undefined, t267263, uint32_t(3)); })) ? listed({Value(function(w19846, "", 1, {x_108125, t_108127}, 2))}) : Value(array()))});
}
// function 165877
Value w19847(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108127 = c.fn->held_()[0];  Value p2_108129 = c[0]; 
return ({ const Value t267270[] = {p2_108129, t_108127}; call(G.kettle_5446, undefined, t267270, uint32_t(2)); });
}
// function 165935
Value w19868(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108169 = c[0]; 
const Value t267405 = c2_108169; needObject(t267405); Value P16_108170 = get(t267405, NM(797), SITE(176592)); Value x_108171 = add(get(get(get(P16_108170, NM(54), SITE(176593)), NM(2285), SITE(176594)), NM(7), SITE(176595)), Value(0.1)); Value w_108172 = ({ const Value t267406[] = {TX(2972), get(P16_108170, NM(481), SITE(176596)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t267406, uint32_t(3)); });
(void)({ const Value t267409 = ({ const Value t267407 = w_108172; ({ const Value t267408[] = {x_108171, Value(1.0)}; invoke(t267407, NM(1065), SITE(176597), t267408, uint32_t(2)); }); }); ({ const Value t267410[] = {Value(1.0)}; invoke(t267409, NM(804), SITE(176598), t267410, uint32_t(1)); }); });
Value t0_108173 = get(w_108172, NM(160), SITE(176599));
(void)({ const Value t267415 = ({ const Value t267413 = ({ const Value t267411 = w_108172; ({ const Value t267412[] = {TX(4166), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.24)})})})}; invoke(t267411, NM(1069), SITE(176600), t267412, uint32_t(3)); }); }); ({ const Value t267414[] = {add(x_108171, Value(0.5)), Value(0.8)}; invoke(t267413, NM(1065), SITE(176601), t267414, uint32_t(2)); }); }); ({ const Value t267416[] = {Value(1.0)}; invoke(t267415, NM(804), SITE(176602), t267416, uint32_t(1)); }); });
Value t2_108174 = get(w_108172, NM(160), SITE(176603));
(void)({ const Value t267421 = ({ const Value t267419 = ({ const Value t267417 = w_108172; ({ const Value t267418[] = {TX(4166), Value(1.5), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.1)})})})}; invoke(t267417, NM(1069), SITE(176604), t267418, uint32_t(3)); }); }); ({ const Value t267420[] = {add(x_108171, Value(0.95)), Value(0.8)}; invoke(t267419, NM(1065), SITE(176605), t267420, uint32_t(2)); }); }); ({ const Value t267422[] = {Value(1.0)}; invoke(t267421, NM(804), SITE(176606), t267422, uint32_t(1)); }); });
Value t3_108175 = get(w_108172, NM(160), SITE(176607));
(void)({ const Value t267423 = w_108172; ({ const Value t267424[] = {TX(4166), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.2), Value(0.3)})})})}; invoke(t267423, NM(1069), SITE(176608), t267424, uint32_t(3)); }); });
Value t1_108176 = get(w_108172, NM(160), SITE(176609));
(void)({ const Value t267429 = ({ const Value t267427 = ({ const Value t267425 = w_108172; ({ const Value t267426[] = {TX(1155), Value(1.6)}; invoke(t267425, NM(1069), SITE(176610), t267426, uint32_t(2)); }); }); ({ const Value t267428[] = {get(P16_108170, NM(481), SITE(176611)), Value(1.0)}; invoke(t267427, NM(1065), SITE(176612), t267428, uint32_t(2)); }); }); invoke(t267429, NM(76), SITE(176613), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108172, NM(160), SITE(176614)), listed({listed({Value((num(t1_108176) - 3.2)), TX(2972), TX(16616)})}), ({ const Value t267430 = listed({add(t0_108173, Value(0.02)), add(t0_108173, Value(1.5)), t2_108174, add(t2_108174, Value(1.5)), t3_108175, t1_108176}); ({ const Value t267431[] = {Value(function(w19869, "", 2, {}, 2))}; invoke(t267430, NM(16), SITE(176615), t267431, uint32_t(1)); }); }), Value(function(w19870, "at", 1, {w_108172, t0_108173, t1_108176}, 2))});
}
// ALWAYS 166015
Value w19897(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5556;
}
// plan 166033
Value w19915(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan8_7477;
}
// function 166474
Value w19957(const Call& c) { (void)c;     Value c2_108267 = c[0]; 
if (!equal(get(get(c2_108267, NM(797), SITE(176835)), NM(1074), SITE(176836)), TX(3401))) {
return undefined;
}
const Value t267712 = get(c2_108267, NM(565), SITE(176837)); needObject(t267712); Value k_108268 = get(t267712, NM(87), SITE(176838)); Value B13_108269 = get(t267712, NM(127), SITE(176839)); Value w_108270 = get(t267712, NM(4), SITE(176840)); double L3_108271 = (num(w_108270) / num(k_108268)); double S03_108272 = (L3_108271 * 0.1); double T03_108273 = (L3_108271 * 0.56); Value u_108274 = ({ const Value t267713 = get(get(c2_108267, NM(78), SITE(176841)), NM(684), SITE(176842)); truthy(t267713) ? t267713 : Value(0.0); });
if (truthy(u_108274)) {
(void)({ const Value t267714 = get(c2_108267, NM(259), SITE(176843)); ({ const Value t267715[] = {Value(0.0), B13_108269, Value(function(w19958, "", 1, {Value(S03_108272), u_108274, c2_108267}, 2))}; invoke(t267714, NM(54), SITE(176844), t267715, uint32_t(3)); }); });
}
if (({ Value t267716 = get(get(c2_108267, NM(78), SITE(176845)), NM(1777), SITE(176846)); !equal(t267716, ({ 0.0; undefined; })); })) {
(void)({ const Value t267717 = get(c2_108267, NM(259), SITE(176847)); ({ const Value t267718[] = {Value(((T03_108273 + 0.1) * num(k_108268))), Value((num(B13_108269) - (2.4 * num(k_108268)))), Value(function(w19959, "", 1, {c2_108267}, 2))}; invoke(t267717, NM(54), SITE(176848), t267718, uint32_t(3)); }); });
}
return undefined;
}
// piston 166754
Value w20005(const Call& c) { (void)c;     Value p_108401 = c[0]; 
(void)({ const Value t268098 = p_108401; ({ const Value t268099[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4114)}; invoke(t268098, NM(165), SITE(177118), t268099, uint32_t(5)); }); });
(void)({ const Value t268100 = p_108401; ({ const Value t268101[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t268102 = p_108401; ({ const Value t268103[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4064)}), listed({Value(0.4), TX(4234)}), listed({Value(1.0), TX(16711)})}; invoke(t268102, NM(271), SITE(177119), t268103, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t268100, NM(165), SITE(177120), t268101, uint32_t(7)); }); });
for (Walk t268104(listed({Value(0.1), Value(0.088), Value(0.076)})); t268104.next();) { Value y_108402 = t268104.now();
(void)({ const Value t268105 = p_108401; ({ const Value t268106[] = {listed({listed({Value(0.02), y_108402}), listed({Value(0.176), y_108402})}), TX(562), Value(0.004)}; invoke(t268105, NM(210), SITE(177121), t268106, uint32_t(3)); }); });
}
(void)({ const Value t268107 = p_108401; ({ const Value t268108[] = {Value(0.098), Value(0.052), Value(0.018), TX(562)}; invoke(t268107, NM(150), SITE(177122), t268108, uint32_t(4)); }); });
(void)({ const Value t268109 = p_108401; ({ const Value t268110[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(16712), Value(0.008)}; invoke(t268109, NM(210), SITE(177123), t268110, uint32_t(3)); }); });
(void)({ const Value t268111 = p_108401; ({ const Value t268112[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(16712), Value(0.006)}; invoke(t268111, NM(210), SITE(177124), t268112, uint32_t(3)); }); });
(void)({ const Value t268113 = p_108401; ({ const Value t268114[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4200)}; invoke(t268113, NM(252), SITE(177125), t268114, uint32_t(5)); }); });
(void)({ const Value t268115 = p_108401; ({ const Value t268116[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4223), Value(1.0), Value(0.008)}; invoke(t268115, NM(165), SITE(177126), t268116, uint32_t(7)); }); });
(void)({ const Value t268117 = p_108401; ({ const Value t268118[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4223), Value(0.007)}; invoke(t268117, NM(202), SITE(177127), t268118, uint32_t(7)); }); });
(void)({ const Value t268119 = p_108401; ({ const Value t268120[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4309), Value(1.0), Value(0.004)}; invoke(t268119, NM(165), SITE(177128), t268120, uint32_t(7)); }); });
(void)({ const Value t268121 = p_108401; ({ const Value t268122[] = {TX(16713), Value(0.26), Value(0.063), Value(0.026), TX(4392)}; invoke(t268121, NM(160), SITE(177129), t268122, uint32_t(5)); }); });
(void)({ const Value t268123 = p_108401; ({ const Value t268124[] = {TX(16714), Value(0.26), Value(0.034), Value(0.026), TX(4392)}; invoke(t268123, NM(160), SITE(177130), t268124, uint32_t(5)); }); });
return undefined;
}
// at 167523
Value w20103(const Call& c) { (void)c;   const Value w_108653 = c.fn->held_()[0];  Value t_108654 = c[0]; 
return made(SHAPE(2665), {({ const Value t268872 = w_108653; ({ const Value t268873[] = {t_108654}; invoke(t268872, NM(54), SITE(177677), t268873, uint32_t(1)); }); })});
}
// function 167727
Value w20133(const Call& c) { (void)c;   Box* n3_108720 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108721 = c[0]; 
(void)({ const Value t269052 = p3_108721; ({ const Value t269053[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4421)}; invoke(t269052, NM(165), SITE(177768), t269053, uint32_t(5)); }); });
(void)({ const Value t269054 = p3_108721; ({ const Value t269055[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16808), Value(0.0)}; invoke(t269054, NM(165), SITE(177769), t269055, uint32_t(6)); }); });
(void)({ const Value t269056 = p3_108721; ({ const Value t269057[] = {Value(0.016), Value(0.027), Value(0.01), TX(1800), Value(0.0)}; invoke(t269056, NM(150), SITE(177770), t269057, uint32_t(5)); }); });
(void)({ const Value t269058 = p3_108721; ({ const Value t269059[] = {glue({TX(16809)}), Value(0.0), ({ Value t269060 = listed({TX(1779), TX(1837), TX(1838)}); element(t269060, Jmod(num(n3_108720->v), 3.0)); }), Value(0.008)}; invoke(t269058, NM(253), SITE(177771), t269059, uint32_t(4)); }); });
return undefined;
}
// function 169646
Value w20304(const Call& c) { (void)c;   const double a2_109175 = num(c.fn->held_()[0]);  Value p_109189 = c[0]; 
return ({ const Value t270046 = p_109189; ({ const Value t270047[] = {Value((a2_109175 - 0.7)), Value(0.0), Value(function(w20305, "", 1, {}, 2))}; invoke(t270046, NM(463), SITE(178389), t270047, uint32_t(3)); }); });
}
// at 169692
Value w20321(const Call& c) { (void)c;   const double stop2_109227 = num(c.fn->held_()[0]); const Value P16_109221 = c.fn->held_()[1]; const Value w_109226 = c.fn->held_()[2]; const Value r_109223 = c.fn->held_()[3]; const Value G17_109222 = c.fn->held_()[4]; const Value a2_109224 = c.fn->held_()[5]; const Value c2_109220 = c.fn->held_()[6]; const double v_109225 = num(c.fn->held_()[7]);  Value t_109231 = c[0]; 
double back5_109232 = ((({ double t270145 = Jmin((stop2_109227 - 0.5), (num(get(P16_109221, NM(332), SITE(178472))) - 0.9)); (t270145 - num(get(P16_109221, NM(481), SITE(178473)))); }) / 1.9) + 1.9); Value m3_109233 = ({ const Value t270146 = w_109226; ({ const Value t270147[] = {t_109231}; invoke(t270146, NM(54), SITE(178474), t270147, uint32_t(1)); }); }); double x_109234 = (less(t_109231, Value(back5_109232), 0) ? Jmin(num(f20320(t_109231, a2_109224, v_109225)), stop2_109227) : Jmin(stop2_109227, ((num(get(m3_109233, NM(7), SITE(178475))) - 0.1) - num(r_109223)))); bool gone2_109235 = less(t_109231, Value((num(get(w_109226, NM(160), SITE(178476))) - 0.1)), 1);
if ((({ Value t270148 = get(m3_109233, NM(149), SITE(178477)); !equal(t270148, ({ 0.0; undefined; })); }) && less(t_109231, Value(back5_109232), 1))) {
{
(void)({ const double t270149 = (-1.0); set(m3_109233, NM(152), Value(t270149), SITE(178478)); t270149; });
(void)({ const double t270150 = 1.0; set(m3_109233, NM(677), Value(t270150), SITE(178479)); t270150; });
(void)({ const Value t270151 = made(SHAPE(646), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_109233, NM(797), t270151, SITE(178480)); t270151; });
}
}
return made(SHAPE(2670), {m3_109233, (gone2_109235 ? Value(array()) : listed({Value(function(w20322, "", 1, {Value(x_109234), r_109223, G17_109222, a2_109224, c2_109220}, 2))}))});
}
// function 169717
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109255 = c[0]; 
const Value t270202 = c2_109255; needObject(t270202); Value P16_109256 = get(t270202, NM(797), SITE(178532)); Value a2_109257 = get(P16_109256, NM(481), SITE(178533)); Value h4_109258 = ({ const Value t270203[] = {TX(2971), a2_109257}; construct(G.Way2_5403, t270203, uint32_t(2)); });
(void)({ const Value t270206 = ({ const Value t270204 = h4_109258; ({ const Value t270205[] = {add(a2_109257, Value(0.5)), Value(1.0), made(SHAPE(140), {TX(969)})}; invoke(t270204, NM(1065), SITE(178534), t270205, uint32_t(3)); }); }); ({ const Value t270207[] = {Value((-1.0))}; invoke(t270206, NM(804), SITE(178535), t270207, uint32_t(1)); }); });
Value t0_109259 = get(h4_109258, NM(160), SITE(178536));
(void)({ const Value t270214 = ({ const Value t270212 = ({ const Value t270210 = ({ const Value t270208 = h4_109258; ({ const Value t270209[] = {TX(970), Value(4.4), made(SHAPE(140), {TX(969)})}; invoke(t270208, NM(1069), SITE(178537), t270209, uint32_t(3)); }); }); ({ const Value t270211[] = {TX(1103), Value(2.0)}; invoke(t270210, NM(1069), SITE(178538), t270211, uint32_t(2)); }); }); ({ const Value t270213[] = {a2_109257}; invoke(t270212, NM(1065), SITE(178539), t270213, uint32_t(1)); }); }); invoke(t270214, NM(76), SITE(178540), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(h4_109258, NM(160), SITE(178541)), listed({listed({Value(5.4), TX(2971), TX(16923)})}), ({ const Value t270215 = listed({Value(1.57), Value(3.67)}); ({ const Value t270216[] = {Value(function(w20332, "", 1, {t0_109259}, 2))}; invoke(t270215, NM(16), SITE(178542), t270216, uint32_t(1)); }); }), Value(function(w20333, "at", 1, {h4_109258, a2_109257, P16_109256}, 2))});
}
// function 169722
Value w20332(const Call& c) { (void)c;   const Value t0_109259 = c.fn->held_()[0];  Value q2_109260 = c[0]; 
return listed({Value((num(add(t0_109259, q2_109260)) - 0.02)), TX(969), Value(0.0), Value(0.2)});
}
// function 169756
Value w20342(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109286 = c[0]; 
const Value t270268 = c2_109286; needObject(t270268); Value P16_109287 = get(t270268, NM(797), SITE(178584)); Value w_109288 = ({ const Value t270269[] = {TX(2971), Value((num(get(P16_109287, NM(12), SITE(178585))) - 0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270269, uint32_t(3)); }); double a2_109289 = (num(get(P16_109287, NM(167), SITE(178586))) - 0.5); Value h4_109290 = ({ const Value t270270[] = {TX(2973), get(P16_109287, NM(481), SITE(178587))}; construct(G.Way2_5403, t270270, uint32_t(2)); }); Value k_109291 = ({ const Value t270271[] = {TX(1293), Value((num(get(P16_109287, NM(12), SITE(178588))) - 0.4)), made(SHAPE(966), {Value(9.5), Value(1.0), made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270271, uint32_t(3)); });
(void)({ const Value t270274 = ({ const Value t270272 = w_109288; ({ const Value t270273[] = {Value(a2_109289), Value(0.95)}; invoke(t270272, NM(1065), SITE(178589), t270273, uint32_t(2)); }); }); ({ const Value t270275[] = {Value(1.0)}; invoke(t270274, NM(804), SITE(178590), t270275, uint32_t(1)); }); });
Value t0_109292 = get(w_109288, NM(160), SITE(178591));
(void)({ const Value t270280 = ({ const Value t270278 = ({ const Value t270276 = w_109288; ({ const Value t270277[] = {TX(1015), Value(2.6), made(SHAPE(143), {TX(966), TX(3940)})}; invoke(t270276, NM(1069), SITE(178592), t270277, uint32_t(3)); }); }); ({ const Value t270279[] = {Value((num(get(P16_109287, NM(12), SITE(178593))) - 0.5)), Value(1.05)}; invoke(t270278, NM(1065), SITE(178594), t270279, uint32_t(2)); }); }); ({ const Value t270281[] = {Value(1.0)}; invoke(t270280, NM(76), SITE(178595), t270281, uint32_t(1)); }); });
Value n0_109293 = add(t0_109292, Value(2.6));
(void)({ const double t270283 = ({ Value t270282 = get(k_109291, NM(160), SITE(178596)); Jmax(num(t270282), num(add(get(w_109288, NM(160), SITE(178597)), Value(0.3)))); }); set(k_109291, NM(160), Value(t270283), SITE(178598)); t270283; });
(void)({ Value t270285 = get(k_109291, NM(87), SITE(178600)); ({ const Value t270284 = listed({Value(0.0), Value((num(get(P16_109287, NM(12), SITE(178599))) - 0.4)), TX(88), made(SHAPE(947), {Value(1.0)})}); put(t270285, Value(0.0), t270284); t270284; }); });
(void)({ const Value t270290 = ({ const Value t270288 = ({ const Value t270286 = k_109291; ({ const Value t270287[] = {Value(a2_109289), Value(0.62), made(SHAPE(140), {TX(969)})}; invoke(t270286, NM(1065), SITE(178601), t270287, uint32_t(3)); }); }); ({ const Value t270289[] = {Value((num(get(P16_109287, NM(12), SITE(178602))) - 0.5)), Value(1.3), made(SHAPE(140), {TX(969)})}; invoke(t270288, NM(1065), SITE(178603), t270289, uint32_t(3)); }); }); ({ const Value t270291[] = {Value(1.0)}; invoke(t270290, NM(76), SITE(178604), t270291, uint32_t(1)); }); });
(void)({ const Value t270302 = ({ const Value t270300 = ({ const Value t270298 = ({ const Value t270296 = ({ const Value t270294 = ({ const Value t270292 = h4_109290; ({ const Value t270293[] = {Value((num(t0_109292) - 0.6))}; invoke(t270292, NM(1080), SITE(178605), t270293, uint32_t(1)); }); }); ({ const Value t270295[] = {Value((-1.0))}; invoke(t270294, NM(804), SITE(178606), t270295, uint32_t(1)); }); }); ({ const Value t270297[] = {TX(1103), Value(3.4)}; invoke(t270296, NM(1069), SITE(178607), t270297, uint32_t(2)); }); }); ({ const Value t270299[] = {TX(817), Value(1.6)}; invoke(t270298, NM(1069), SITE(178608), t270299, uint32_t(2)); }); }); ({ const Value t270301[] = {TX(1290), Value(2.0)}; invoke(t270300, NM(1069), SITE(178609), t270301, uint32_t(2)); }); }); invoke(t270302, NM(76), SITE(178610), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(({ Value t270303 = get(k_109291, NM(160), SITE(178611)); Jmax(num(t270303), num(get(h4_109290, NM(160), SITE(178612)))); })), listed({listed({add(t0_109292, Value(0.5)), TX(2973), TX(16928)})}), Value(array()), Value(function(w20343, "at", 1, {w_109288, k_109291, t0_109292, Value(a2_109289), P16_109287, h4_109290}, 0))});
}
// function 169921
Value w20389(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109434 = c[0]; 
const Value t270673 = c2_109434; needObject(t270673); Value P16_109435 = get(t270673, NM(797), SITE(178899)); double x_109436 = (num(get(get(get(P16_109435, NM(54), SITE(178900)), NM(796), SITE(178901)), NM(7), SITE(178902))) - 0.22); Value k_109437 = ({ const Value t270674[] = {TX(1293), Value((num(get(P16_109435, NM(12), SITE(178903))) - 0.5)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5403, t270674, uint32_t(3)); }); Value h4_109438 = ({ const Value t270675[] = {TX(2973), get(P16_109435, NM(481), SITE(178904))}; construct(G.Way2_5403, t270675, uint32_t(2)); });
(void)({ const Value t270678 = ({ const Value t270676 = k_109437; ({ const Value t270677[] = {Value(x_109436), Value(1.1)}; invoke(t270676, NM(1065), SITE(178905), t270677, uint32_t(2)); }); }); ({ const Value t270679[] = {Value(1.0)}; invoke(t270678, NM(804), SITE(178906), t270679, uint32_t(1)); }); });
Value t0_109439 = get(k_109437, NM(160), SITE(178907));
(void)({ const Value t270686 = ({ const Value t270684 = ({ const Value t270682 = ({ const Value t270680 = k_109437; ({ const Value t270681[] = {TX(4166), Value(4.6), made(SHAPE(140), {TX(4016)})}; invoke(t270680, NM(1069), SITE(178908), t270681, uint32_t(3)); }); }); ({ const Value t270683[] = {TX(1155), Value(2.6)}; invoke(t270682, NM(1069), SITE(178909), t270683, uint32_t(2)); }); }); ({ const Value t270685[] = {Value((num(get(P16_109435, NM(12), SITE(178910))) - 0.5)), Value(1.2)}; invoke(t270684, NM(1065), SITE(178911), t270685, uint32_t(2)); }); }); ({ const Value t270687[] = {Value(1.0)}; invoke(t270686, NM(76), SITE(178912), t270687, uint32_t(1)); }); });
return made(SHAPE(2660), {get(k_109437, NM(160), SITE(178913)), listed({listed({Value(((((x_109436 - num(get(P16_109435, NM(12), SITE(178914)))) + 0.5) / 1.1) + 4.8)), TX(1293), TX(16948)})}), ({ const Value t270691 = ({ const Value t270689 = ({ const Value t270688[] = {add(t0_109439, Value(0.1)), add(t0_109439, Value(4.5))}; call(G.backs2_5398, undefined, t270688, uint32_t(2)); }); ({ const Value t270690[] = {Value(function(w20390, "", 2, {}, 2))}; invoke(t270689, NM(53), SITE(178915), t270690, uint32_t(1)); }); }); ({ const Value t270692[] = {Value(function(w20391, "", 1, {}, 2))}; invoke(t270691, NM(16), SITE(178916), t270692, uint32_t(1)); }); }), Value(function(w20392, "at", 1, {k_109437, Value(x_109436), t0_109439}, 2))});
}
// story2 169993
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value id_109464 = c[0]; Value c2_109465 = c[1]; 
return ({ Obj* t270707 = object(2); t270707->put(NM(50), id_109464); copyInto(t270707, ({ const Value t270708 = element(G.STORIES3_5651, id_109464); const Value t270709 = element(t270708, Value(1.0)); ({ const Value t270710[] = {c2_109465}; call(t270709, t270708, t270710, uint32_t(1)); }); })); Value{t270707}; });
}
// function 170424
Value w20462(const Call& c) { (void)c;   const Value I2_109569 = c.fn->held_()[0];  Value a2_109589 = c[0]; Value b_109590 = c[1]; 
return Value(({ Value t271141 = get(element(I2_109569, a2_109589), NM(3739), SITE(179319)); (num(t271141) - num(get(element(I2_109569, b_109590), NM(3739), SITE(179320)))); }));
}
// function 170800
Value w20507(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_109726 = c[0]; 
return ({ const Value t271677 = p_109726; ({ const Value t271678[] = {add(get(get(self, NM(479), SITE(179860)), NM(481), SITE(179861)), Value(0.4)), Value(1.5), Value(function(w20508, "", 1, {}, 2))}; invoke(t271677, NM(463), SITE(179862), t271678, uint32_t(3)); }); });
}
// function 171349
Value w20609(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110033 = c[0]; 
(void)({ const Value t272780 = e_110033; invoke(t272780, NM(3683), SITE(180944), nullptr, uint32_t(0)); });
if (truthy(get(e_110033, NM(650), SITE(180945)))) {
{
Value r_110034 = ({ const Value t272781 = get(self, NM(167), SITE(180946)); invoke(t272781, NM(11), SITE(180947), nullptr, uint32_t(0)); });
(void)({ const Value t272782 = get(self, NM(393), SITE(180948)); ({ const Value t272783[] = {Value(({ Value t272784 = get(e_110033, NM(2422), SITE(180949)); (num(t272784) - num(get(r_110034, NM(12), SITE(180950)))); })), Value(({ Value t272785 = get(e_110033, NM(2423), SITE(180951)); (num(t272785) - num(get(r_110034, NM(13), SITE(180952)))); }))}; invoke(t272782, NM(4114), SITE(180953), t272783, uint32_t(2)); }); });
}
} else {
(void)({ const Value t272786 = get(self, NM(393), SITE(180954)); invoke(t272786, NM(531), SITE(180955), nullptr, uint32_t(0)); });
}
(void)({ const bool t272787 = true; set(self, NM(1316), Value(t272787), SITE(180956)); t272787; });
(void)({ const Value t272788 = self; invoke(t272788, NM(2034), SITE(180957), nullptr, uint32_t(0)); });
return undefined;
}
// carton 171592
Value w20653(const Call& c) { (void)c;     Value p_110149 = c[0]; Value x_110150 = c[1]; Value y_110151 = c[2]; Value w_110152 = c[3]; Value h4_110153 = c[4]; Value s2_110154 = c[5]; 
return ({ const Value t273123 = p_110149; ({ const Value t273124[] = {x_110150, y_110151, Value(function(w20654, "", 1, {w_110152, h4_110153, s2_110154}, 2))}; invoke(t273123, NM(463), SITE(181298), t273124, uint32_t(3)); }); });
}
// function 172924
Value w20852(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110835 = c.fn->held_()[0]; const Value p_110834 = c.fn->held_()[1];  Value s2_110838 = c[0]; Value n3_110839 = c[1]; 
Value o_110840 = ({ const Value t274778 = G.bank6_5808; ({ const Value t274779[] = {c2_110835, n3_110839}; invoke(t274778, NM(412), SITE(182339), t274779, uint32_t(2)); }); }); Value q2_110841 = ({ const Value t274780 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t274781[] = {Value(function(w20853, "", 2, {o_110840}, 2))}; invoke(t274780, NM(16), SITE(182340), t274781, uint32_t(1)); }); });
(void)({ const Value t274782 = p_110834; ({ const Value t274783[] = {s2_110838, Value(((-1.32) + (num(n3_110839) * 0.88))), Value(2.98), Value(0.72), glue({TX(2494), q2_110841, TX(22)})}; invoke(t274782, NM(160), SITE(182341), t274783, uint32_t(5)); }); });
if (less(o_110840, Value(0.01), 1)) {
(void)({ const Value t274784 = p_110834; ({ const Value t274785[] = {Value(((-1.32) + (num(n3_110839) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_110840)))}; invoke(t274784, NM(245), SITE(182342), t274785, uint32_t(5)); }); });
}
return undefined;
}
// place 173342
Value w20903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110984 = c[0]; 
const Value t275282 = self; needObject(t275282); Value L3_110985 = get(t275282, NM(198), SITE(182835)); Value pd_110986 = get(t275282, NM(3902), SITE(182836)); Value q2_110987 = element(G.PLACES7_5809, id_110984); Value b_110988 = ({ const Value t275283 = q2_110987; ({ const Value t275284[] = {get(L3_110985, NM(194), SITE(182837)), get(self, NM(253), SITE(182838))}; invoke(t275283, NM(84), SITE(182839), t275284, uint32_t(2)); }); }); double z_110989 = (equal(id_110984, TX(3098)) ? 0.6 : 1.0); double k_110990 = (num(get(L3_110985, NM(4127), SITE(182840))) * num(pd_110986)); double hi_110991 = ({ double t275288 = G.HIGH9_5765; Jmin(t275288, ((({ double t275287 = ({ double t275286 = ({ Value t275285 = get(get(L3_110985, NM(2751), SITE(182841)), NM(209), SITE(182842)); (num(t275285) / num(get(L3_110985, NM(368), SITE(182843)))); }); Jmax(t275286, num((truthy(get(self, NM(484), SITE(182845))) ? Value(0.0) : get(L3_110985, NM(566), SITE(182844))))); }); (t275287 / num(get(L3_110985, NM(4127), SITE(182846)))); }) / z_110989) + 0.3)); }); double lo_110992 = ({ double t275289 = G.DEEP6_5766; Jmax(t275289, (((-num(get(L3_110985, NM(1719), SITE(182847)))) / z_110989) - 0.3)); }); Value c2_110993 = ({ const Value t275290 = self; ({ const Value t275291[] = {Value((({ Value t275292 = element(b_110988, 1.0); (num(t275292) - num(element(b_110988, 0.0))); }) * k_110990)), Value(((hi_110991 - lo_110992) * k_110990))}; invoke(t275290, NM(1537), SITE(182848), t275291, uint32_t(2)); }); }); Value x_110994 = ({ const Value t275293 = c2_110993; ({ const Value t275294[] = {TX(20)}; invoke(t275293, NM(43), SITE(182849), t275294, uint32_t(1)); }); }); Value p_110995 = ({ const Value t275295[] = {x_110994, Value(k_110990)}; construct(G.Pen5_5812, t275295, uint32_t(2)); });
(void)({ const Value t275296 = p_110995; ({ const Value t275297[] = {Value(((-num(element(b_110988, 0.0))) * k_110990)), Value((hi_110991 * k_110990)), Value(function(w20904, "", 1, {q2_110987, b_110988, self}, 2))}; invoke(t275296, NM(54), SITE(182850), t275297, uint32_t(3)); }); });
return made(SHAPE(2795), {c2_110993, b_110988, Value(hi_110991), Value(lo_110992)});
}
// function 173622
Value w20918(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_111149 = c.fn->held_()[0];  Value p2_111153 = c[0]; 
(void)({ const Value t275758 = p2_111153; ({ const Value t275759[] = {listed({listed({Value((-0.045)), Value(0.0)}), listed({Value(0.045), Value(0.0)}), listed({Value(0.058), Value(0.085)}), listed({Value((-0.058)), Value(0.085)})}), ({ const Value t275760 = p2_111153; ({ const Value t275761[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(17316)}), listed({Value(0.5), TX(17317)}), listed({Value(1.0), TX(17318)})}; invoke(t275760, NM(271), SITE(183317), t275761, uint32_t(7)); }); })}; invoke(t275758, NM(259), SITE(183318), t275759, uint32_t(2)); }); });
(void)({ const Value t275762 = p2_111153; ({ const Value t275763[] = {Value((-0.062)), Value(0.078), Value(0.124), Value(0.02), TX(17319)}; invoke(t275762, NM(165), SITE(183319), t275763, uint32_t(5)); }); });
{ double i_111154 = 0.0;
for (; (i_111154 < 11.0); (i_111154 = (i_111154 + 1.0))) {
{
double a2_111155 = ({ double t275766 = ((-1.0) + (i_111154 * 0.2)); (t275766 + (0.02 * std::sin(({ double t275765 = (num(T5_111149) * 0.6); (t275765 + i_111154); })))); }); double l_111156 = (0.07 + (0.05 * num(({ const Value t275767[] = {Value(4.0), Value(i_111154)}; call(G.hash_260, undefined, t275767, uint32_t(2)); })))); Value e_111157 = listed({Value((std::sin(a2_111155) * l_111156)), Value((0.1 + (std::cos(a2_111155) * l_111156)))});
(void)({ const Value t275768 = p2_111153; ({ const Value t275769[] = {listed({listed({Value((std::sin(a2_111155) * 0.015)), Value(0.095)}), e_111157}), TX(17320), Value(0.006)}; invoke(t275768, NM(210), SITE(183320), t275769, uint32_t(3)); }); });
for (Walk t275770(listed({listed({Value(0.0), Value(0.012)}), listed({Value((-0.014)), Value(0.0)}), listed({Value(0.014), Value(0.0)}), listed({Value(0.0), Value((-0.008))})})); t275770.next();) { const Value t275771 = listOf(t275770.now()); Value u_111158 = element(t275771, 0.0); Value v_111159 = element(t275771, 1.0);
(void)({ const Value t275772 = p2_111153; ({ const Value t275773[] = {add(element(e_111157, 0.0), u_111158), add(element(e_111157, 1.0), v_111159), Value(0.0125), ({ Value t275774 = listed({TX(17321), TX(17322), TX(17323)}); element(t275774, Jmod(i_111154, 3.0)); }), Value(0.0)}; invoke(t275772, NM(150), SITE(183321), t275773, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// mug 173730
Value w20932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275940 = self; needObject(t275940); Value x_111237 = get(t275940, NM(7), SITE(183449)); Value L3_111238 = get(t275940, NM(198), SITE(183450)); Value low9_111239 = get(t275940, NM(484), SITE(183451)); Value w_111240 = get(t275940, NM(4), SITE(183452)); Value T5_111241 = get(t275940, NM(566), SITE(183453)); Value X_111242 = (truthy(low9_111239) ? get(L3_111238, NM(2249), SITE(183454)) : Value((num(w_111240) * 0.125))); Value Y_111243 = ({ Value t275941 = get(L3_111238, NM(566), SITE(183455)); add(t275941, Value((truthy(low9_111239) ? 26.0 : 34.0))); }); double k_111244 = (num(get(L3_111238, NM(87), SITE(183456))) * 0.92); Value p_111245 = ({ const Value t275942[] = {x_111237, Value(k_111244)}; construct(G.Pen5_5812, t275942, uint32_t(2)); }); double H6_111246 = (truthy(low9_111239) ? 1.0 : (-1.0));
(void)({ Value t275943 = add(X_111242, Value(5.0)); Value t275944 = add(Y_111243, Value(2.0)); f1857(x_111237, t275943, t275944, Value((0.075 * k_111244)), Value((0.03 * k_111244)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t275945 = p_111245; ({ const Value t275946[] = {X_111242, Y_111243, Value(function(w20933, "", 1, {low9_111239, Value(H6_111246)}, 2))}; invoke(t275945, NM(54), SITE(183457), t275946, uint32_t(3)); }); });
{ double n3_111249 = 0.0;
for (; (n3_111249 < 5.0); (n3_111249 = (n3_111249 + 1.0))) {
{
Value u_111250 = f62(T5_111241, 0.16, n3_111249, Value(5.0), undefined);
(void)({ Value t275951 = ({ Value t275949 = add(X_111242, Value((4.0 * std::sin(({ double t275948 = (num(u_111250) * 5.0); (t275948 + n3_111249); }))))); add(t275949, Value((3.0 * num(u_111250)))); }); double t275952 = ({ double t275950 = (num(Y_111243) - (0.1 * k_111244)); (t275950 - (num(u_111250) * 34.0)); }); double t275953 = (3.0 + (8.0 * num(u_111250))); Value t275954 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t275955 = (0.15 * std::sin((num(u_111250) * M_PI))); f70(x_111237, t275951, Value(t275952), t275953, t275954, Value(t275955), Value(n3_111249)); });
}
} }
return undefined;
}
// function 174013
Value w20988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t276278 = null; set(self, NM(127), t276278, SITE(183622)); t276278; });
(void)({ const bool t276279 = true; set(self, NM(1316), Value(t276279), SITE(183623)); t276279; });
return undefined;
}
// function 175294
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112125 = c[0]; 
return ({ const Value t278055 = p3_112125; ({ const Value t278056[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17607), G.INK21_5887, Value(0.004), Value(0.008)}; invoke(t278055, NM(165), SITE(184677), t278056, uint32_t(8)); }); });
}
// lend 175474
Value w21195(const Call& c) { (void)c;     Value q2_112204 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.2), listed({TX(3420), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4480), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4458), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(4021), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4497), Value((-8.0)), Value(0.3)})}), Value(function(w21196, "live", 2, {q2_112204}, 2))});
}
// oil 175514
Value w21202(const Call& c) { (void)c;     Value q2_112219 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(8.6), listed({TX(3420), Value(6.6), Value(14.5)}), listed({Value(242.0), Value(238.0), Value(228.0)}), listed({listed({Value(0.1), TX(4458), Value((-4.0)), Value(0.1)}), listed({Value(3.2), TX(1333), Value((-3.0)), Value(0.3)}), listed({Value(4.6), TX(4601), Value((-2.0)), Value(0.3), Value(0.0), Value(5.6)}), listed({Value(0.0), TX(4480), Value((-14.0)), Value(0.8), Value(0.8)})}), Value(function(w21203, "live", 2, {q2_112219}, 2))});
}
// function 175528
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112226 = c[0]; 
(void)({ const Value t278324[] = {p3_112226, made(SHAPE(921), {TX(17629)})}; call(G.drum_1822, undefined, t278324, uint32_t(2)); });
(void)({ const Value t278325 = p3_112226; ({ const Value t278326[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(17630), G.INK21_5887, Value(0.01)}; invoke(t278325, NM(165), SITE(184794), t278326, uint32_t(7)); }); });
(void)({ const Value t278327 = p3_112226; ({ const Value t278328[] = {TX(17631), TX(7154), G.INK21_5887, Value(0.008)}; invoke(t278327, NM(253), SITE(184795), t278328, uint32_t(4)); }); });
(void)({ const Value t278329 = p3_112226; ({ const Value t278330[] = {Value(0.255), Value(0.465), Value(0.011), TX(17573), Value(0.0)}; invoke(t278329, NM(150), SITE(184796), t278330, uint32_t(5)); }); });
(void)({ const Value t278331 = p3_112226; ({ const Value t278332[] = {Value(0.325), Value(0.465), Value(0.011), TX(17573), Value(0.0)}; invoke(t278331, NM(150), SITE(184797), t278332, uint32_t(5)); }); });
(void)({ const Value t278333 = p3_112226; ({ const Value t278334[] = {Value(0.29), Value(0.37), Value(0.014), TX(1813), Value(0.0)}; invoke(t278333, NM(150), SITE(184798), t278334, uint32_t(5)); }); });
return undefined;
}
// back 175576
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value p_112245 = c[0]; Value w_112246 = c[1]; Value h4_112247 = c[2]; 
(void)({ const Value t278360[] = {p_112245, Value((-0.1)), add(w_112246, Value(0.2)), h4_112247, TX(17632), TX(3835)}; call(G.block6_5909, undefined, t278360, uint32_t(6)); });
(void)({ const Value t278361[] = {p_112245, Value(0.7), Value(2.6), Value(1.6), TX(17633)}; call(G.planks3_5918, undefined, t278361, uint32_t(5)); });
for (Walk t278362(listed({Value(0.12), Value(1.02)})); t278362.next();) { Value y_112248 = t278362.now();
(void)({ const Value t278363 = p_112245; ({ const Value t278364[] = {Value(0.72), y_112248, Value(2.56), Value(0.1), TX(17634), G.INK21_5887}; invoke(t278363, NM(165), SITE(184808), t278364, uint32_t(6)); }); });
}
for (Walk t278365(listed({Value(0.13), Value(1.03)})); t278365.next();) { Value y_112249 = t278365.now();
{
(void)({ const Value t278366 = p_112245; ({ const Value t278367[] = {Value(0.6), y_112249, Value(0.5), Value(0.07), TX(5681), G.INK21_5887, Value(0.02)}; invoke(t278366, NM(165), SITE(184809), t278367, uint32_t(7)); }); });
(void)({ const Value t278368 = p_112245; ({ const Value t278369[] = {Value(1.02), add(y_112249, Value(0.035)), Value(0.014), TX(1800), Value(0.0)}; invoke(t278368, NM(150), SITE(184810), t278369, uint32_t(5)); }); });
}
}
(void)({ const Value t278370 = p_112245; ({ const Value t278371[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4246), G.INK21_5887, Value(0.015)}; invoke(t278370, NM(165), SITE(184811), t278371, uint32_t(7)); }); });
(void)({ const Value t278372 = p_112245; ({ const Value t278373[] = {Value(1.96), Value(0.9), Value(0.035), TX(3936), G.INK21_5887, Value(0.006)}; invoke(t278372, NM(150), SITE(184812), t278373, uint32_t(6)); }); });
(void)({ const Value t278374 = p_112245; ({ const Value t278375[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1813), Value(0.0)}; invoke(t278374, NM(165), SITE(184813), t278375, uint32_t(6)); }); });
(void)({ const Value t278376 = p_112245; ({ const Value t278377[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1740), G.INK21_5887, Value(0.02)}; invoke(t278376, NM(165), SITE(184814), t278377, uint32_t(7)); }); });
{ double i_112250 = 0.0;
for (; (i_112250 < 17.0); (i_112250 = (i_112250 + 1.0))) {
{
double a2_112251 = (1.82 + (0.28 * num(({ const Value t278379[] = {Value(1.0), Value(i_112250)}; call(G.hash_260, undefined, t278379, uint32_t(2)); })))); double y_112252 = (0.72 + (0.28 * num(({ const Value t278380[] = {Value(2.0), Value(i_112250)}; call(G.hash_260, undefined, t278380, uint32_t(2)); })))); double r_112253 = (0.06 + (0.13 * num(({ const Value t278381[] = {Value(3.0), Value(i_112250)}; call(G.hash_260, undefined, t278381, uint32_t(2)); }))));
(void)({ const Value t278382 = p_112245; ({ const Value t278383[] = {listed({listed({Value(a2_112251), Value(y_112252)}), listed({Value((a2_112251 + (r_112253 * (num(({ const Value t278384[] = {Value(4.0), Value(i_112250)}; call(G.hash_260, undefined, t278384, uint32_t(2)); })) - 0.35)))), Value((y_112252 - (r_112253 * 0.6)))})}), (truthy(Jmod(i_112250, 3.0)) ? TX(1799) : TX(17635)), Value(0.007)}; invoke(t278382, NM(210), SITE(184815), t278383, uint32_t(3)); }); });
}
} }
(void)({ const Value t278385 = p_112245; ({ const Value t278386[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17636), G.INK21_5887, Value(0.004)}; invoke(t278385, NM(259), SITE(184816), t278386, uint32_t(4)); }); });
(void)({ const Value t278387[] = {p_112245, w_112246, TX(17637), Value(0.06)}; call(G.tarmac2_5908, undefined, t278387, uint32_t(4)); });
{ double i_112254 = 0.0;
for (; (i_112254 < 12.0); (i_112254 = (i_112254 + 1.0))) {
(void)({ const Value t278389 = p_112245; ({ const Value t278390[] = {listed({listed({Value((num(({ const Value t278391[] = {Value(5.0), Value(i_112254)}; call(G.hash_260, undefined, t278391, uint32_t(2)); })) * num(w_112246))), Value(0.06)}), listed({Value(((num(({ const Value t278392[] = {Value(5.0), Value(i_112254)}; call(G.hash_260, undefined, t278392, uint32_t(2)); })) * num(w_112246)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t278393[] = {Value(6.0), Value(i_112254)}; call(G.hash_260, undefined, t278393, uint32_t(2)); })))))})}), TX(17620), Value(0.008)}; invoke(t278389, NM(210), SITE(184817), t278390, uint32_t(3)); }); });
} }
(void)({ const Value t278394 = p_112245; ({ const Value t278395[] = {Value(2.65), Value((-0.07)), Value(function(w21214, "", 1, {}, 2))}; invoke(t278394, NM(463), SITE(184818), t278395, uint32_t(3)); }); });
(void)({ const Value t278396 = p_112245; ({ const Value t278397[] = {Value(3.72), Value((-0.06)), Value(function(w21215, "", 1, {}, 2))}; invoke(t278396, NM(463), SITE(184819), t278397, uint32_t(3)); }); });
return undefined;
}
// tower5 176541
Value w21341(const Call& c) { (void)c;     Value p_112650 = c[0]; Value a2_112651 = c[1]; Value y_112652 = c[2]; Value s2_112653 = c[3]; Value t279401 = c[4]; if (t279401.undef()) t279401 = Value(object()); Value o_112654 = t279401; 
return ({ const Value t279402 = p_112650; ({ const Value t279403[] = {a2_112651, y_112652, Value(function(w21342, "", 1, {o_112654}, 2)), Value(0.0), s2_112653}; invoke(t279402, NM(463), SITE(185293), t279403, uint32_t(5)); }); });
}
// bike 176840
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value p_112815 = c[0]; Value a2_112816 = c[1]; Value dir_112817 = c[2]; Value t279838 = c[3]; if (t279838.undef()) t279838 = Value(object()); Value o_112818 = t279838; 
return ({ const Value t279839[] = {p_112815, made(SHAPE(1087), {Value(14.0), Value(1.0)}), a2_112816, dir_112817, ({ Obj* t279840 = object(2); t279840->put(NM(680), Value(false)); copyInto(t279840, o_112818); Value{t279840}; })}; call(G.auto_5901, undefined, t279839, uint32_t(5)); });
}
// bus 177129
Value w21450(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(4.4), Value(0.42), listed({Value(196.0), Value(184.0), Value(166.0)}), listed({listed({Value(3.4), Value(1.1), Value(1.5), Value(1.2), listed({Value(255.0), Value(210.0), Value(150.0)}), Value(0.35)}), listed({Value(1.4), Value(1.7), Value(2.0), Value(1.0), listed({Value(226.0), Value(236.0), Value(240.0)}), Value(0.22)})}), listed({listed({Value(0.6), TX(4484), Value((-6.0)), Value(0.5)}), listed({Value(2.2), TX(4484), Value((-9.0)), Value(0.7)}), listed({Value(1.2), TX(4674), Value((-19.0)), Value(0.1), Value(0.9)})}), Value(function(w21451, "back", 3, {}, 2)), Value(function(w21455, "live", 3, {}, 2)), Value(function(w21456, "over", 1, {}, 2))});
}
// live 177254
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value p_112985 = c[0]; Value t_112986 = c[1]; Value q2_112987 = c[2]; 
double a2_112988 = (2.2 - (0.9 * num(({ const Value t280448[] = {Value((num(t_112986) - num(({ const Value t280449 = get(q2_112987, NM(2183), SITE(185774)); !t280449.none() ? t280449 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5844, undefined, t280448, uint32_t(3)); }))));
(void)({ const Value t280450[] = {p_112985, made(SHAPE(1087), {Value(13.0), Value(1.0)}), Value(a2_112988), Value(1.0), made(SHAPE(2877), {Value(false)})}; call(G.auto_5901, undefined, t280450, uint32_t(5)); });
(void)({ const Value t280451 = q2_112987; ({ const Value t280452[] = {p_112985, t_112986, TX(2545), Value((a2_112988 - 0.22)), made(SHAPE(2878), {Value(1.0), Value(1.0), TX(1214), TX(1359), Value(0.0), (truthy(({ const Value t280453 = q2_112987; ({ const Value t280454[] = {TX(2545), t_112986}; invoke(t280453, NM(2359), SITE(185775), t280454, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1479), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t280451, NM(2057), SITE(185776), t280452, uint32_t(6)); }); });
return undefined;
}
// over 177409
Value w21497(const Call& c) { (void)c;     Value p_113056 = c[0]; Value t_113057 = c[1]; Value q3_113058 = c[2]; 
if (truthy(({ const Value t280652 = ({ const Value t280646 = q3_113058; ({ const Value t280647[] = {TX(15365), TX(3050)}; invoke(t280646, NM(4137), SITE(185850), t280647, uint32_t(2)); }); }); !truthy(t280652) ? t280652 : Value(equal(({ Value t280649; t280649 = ({ const Value t280651 = ({ const Value t280650 = get(q3_113058, NM(334), SITE(185851)); if (t280650.none()) goto L280648; get(t280650, NM(208), SITE(185852)); }); if (t280651.none()) goto L280648; get(t280651, NM(479), SITE(185853)); }); L280648: t280649; }), TX(3050))); }))) {
{
(void)({ const Value t280653 = p_113056; ({ const Value t280654[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t280653, NM(245), SITE(185854), t280654, uint32_t(6)); }); });
(void)({ const Value t280655 = p_113056; ({ const Value t280656[] = {Value(6.95), Value(0.8), Value(0.07), TX(17342), Value(0.0)}; invoke(t280655, NM(150), SITE(185855), t280656, uint32_t(5)); }); });
}
}
(void)({ const Value t280657 = p_113056; ({ const Value t280658[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t280657, NM(245), SITE(185856), t280658, uint32_t(5)); }); });
return undefined;
}
// function 178195
Value w21644(const Call& c) { (void)c;     Value p2_113512 = c[0]; Value h4_113513 = c[1]; 
return ({ const Value t281803 = p2_113512; ({ const Value t281804[] = {add(element(h4_113513, 0.0), Value(0.09)), Value((num(element(h4_113513, 1.0)) - 0.06)), Value(function(w21645, "", 1, {}, 2))}; invoke(t281803, NM(463), SITE(186393), t281804, uint32_t(3)); }); });
}
// say 178624
Value w21733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113777 = c[0]; Value s2_113778 = c[1]; 
(void)({ const double t282440 = 0.0; set(self, NM(1943), Value(t282440), SITE(186721)); t282440; });
(void)({ const bool t282441 = true; set(self, NM(1316), Value(t282441), SITE(186722)); t282441; });
(void)({ const Value t282442 = who3_113777; set(self, NM(700), t282442, SITE(186723)); t282442; });
(void)({ const Value t282443 = get(self, NM(160), SITE(186724)); set(self, NM(139), t282443, SITE(186725)); t282443; });
(void)({ const Value t282444 = add(get(self, NM(160), SITE(186726)), s2_113778); set(self, NM(1016), t282444, SITE(186727)); t282444; });
if (truthy(({ const Value t282446 = who3_113777; !truthy(t282446) ? t282446 : Value(({ Value t282445 = element(get(self, NM(491), SITE(186728)), who3_113777); equal(t282445, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t282448 = get(self, NM(491), SITE(186730)); ({ const Value t282447 = get(self, NM(160), SITE(186729)); put(t282448, who3_113777, t282447); t282447; }); });
}
if ((!truthy(who3_113777) && ({ Value t282449 = get(get(self, NM(491), SITE(186731)), NM(2082), SITE(186732)); !equal(t282449, ({ 0.0; undefined; })); }))) {
(void)({ const Value t282451 = self; Value t282450 = get(t282451, NM(2183), SITE(186733)); if (t282450.none()) { t282450 = get(self, NM(160), SITE(186735)); set(t282451, NM(2183), t282450, SITE(186734)); } t282450; });
}
return undefined;
}
// next 178886
Value w21767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(81), SITE(187127)))) {
return undefined;
}
Value q2_113881 = ({ const Value t282836 = get(self, NM(281), SITE(187128)); invoke(t282836, NM(277), SITE(187129), nullptr, uint32_t(0)); });
while (truthy(({ const Value t282837 = q2_113881; !truthy(t282837) ? t282837 : Value(equal(element(q2_113881, 0.0), TX(345))); }))) {
{
(void)({ const Value t282838 = self; ({ const Value t282839[] = {q2_113881}; invoke(t282838, NM(2069), SITE(187130), t282839, uint32_t(1)); }); });
(void)(q2_113881 = ({ const Value t282840 = get(self, NM(281), SITE(187131)); invoke(t282840, NM(277), SITE(187132), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_113881)) {
return (truthy(get(self, NM(2411), SITE(187134))) ? ({ const Value t282841 = self; invoke(t282841, NM(984), SITE(187133), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t282842 = self; ({ const Value t282843[] = {q2_113881}; invoke(t282842, NM(49), SITE(187135), t282843, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(281), SITE(187136)), SITE(187137))) && !truthy(get(self, NM(2411), SITE(187138)))) && !truthy(get(self, NM(551), SITE(187139))))) {
(void)({ const Value t282844 = self; ({ const Value t282845[] = {TX(13603)}; invoke(t282844, NM(1890), SITE(187140), t282845, uint32_t(1)); }); });
}
(void)({ const Value t282846 = self; invoke(t282846, NM(474), SITE(187141), nullptr, uint32_t(0)); });
return undefined;
}
// freshTune 179907
Value w22015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114372 = c[0]; 
return made(SHAPE(2973), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_114372, NM(2415), SITE(189104))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t284725[] = {get(c2_114372, NM(1208), SITE(189105))}; call(G.tankOf_27, undefined, t284725, uint32_t(1)); }), NM(2513), SITE(189106)), ({ const Value t284726 = get(get(c2_114372, NM(1208), SITE(189107)), NM(1944), SITE(189108)); ({ const Value t284727[] = {Value(function(w22016, "", 0, {}, 2))}; invoke(t284726, NM(16), SITE(189109), t284727, uint32_t(1)); }); })});
}
// function 180987
Value w22112(const Call& c) { (void)c;      
return Value(0.0);
}
// burnable 181123
Value w22137(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6058, NM(1161), SITE(189921)), TX(39)) && equal(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6201, undefined, nullptr, uint32_t(0)))));
}
// function 181219
Value w22162(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6246, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6227, undefined, nullptr, uint32_t(0));
return undefined;
}
// atLine 181263
Value w22179(const Call& c) { Globals& G = *now_; (void)c;     Value e_114544 = c[0]; 
Value r_114545 = (((equal(get(G.S36_6058, NM(353), SITE(190029)), TX(2874)) || equal(get(G.S36_6058, NM(353), SITE(190030)), TX(39))) && !truthy(({ const Value t285697 = e_114544; ({ const Value t285698[] = {TX(18723)}; invoke(t285697, NM(3660), SITE(190031), t285698, uint32_t(1)); }); }))) ? ({ const Value t285696 = ({ const Value t285695[] = {TX(4834)}; call(G.__6031, undefined, t285695, uint32_t(1)); }); invoke(t285696, NM(11), SITE(190028), nullptr, uint32_t(0)); }) : null);
(void)({ Value t285702 = get(e_114544, NM(22), SITE(190035)); ({ const Value t285701 = ({ const Value t285699 = get(get(e_114544, NM(22), SITE(190032)), NM(4176), SITE(190033)); ({ const Value t285700[] = {regex(TX(18724), "g"), TX(2)}; invoke(t285699, NM(1575), SITE(190034), t285700, uint32_t(2)); }); }); set(t285702, NM(4176), t285701, SITE(190036)); t285701; }); });
if (truthy(({ Value t285704; t285704 = ({ const Value t285705 = r_114545; if (t285705.none()) goto L285703; get(t285705, NM(29), SITE(190037)); }); L285703: t285704; }))) {
{
(void)({ Value t285708 = get(e_114544, NM(22), SITE(190040)); ({ const Value t285707 = add(Value(Jround(num(({ Value t285706 = get(r_114545, NM(12), SITE(190038)); add(t285706, Value((num(get(r_114545, NM(29), SITE(190039))) / 2.0))); })))), TX(8)); set(t285708, NM(12), t285707, SITE(190041)); t285707; }); });
(void)({ const Value t285709 = TX(398); set(get(e_114544, NM(22), SITE(190042)), NM(13), t285709, SITE(190043)); t285709; });
(void)({ Value t285712 = get(e_114544, NM(22), SITE(190046)); ({ const Value t285711 = add(Value(Jround((({ Value t285710 = global(NM(10), SITE(190044)); (num(t285710) - num(get(r_114545, NM(1951), SITE(190045)))); }) + 1.0))), TX(8)); set(t285712, NM(1951), t285711, SITE(190047)); t285711; }); });
}
}
return undefined;
}
// groupOf 181609
Value w22232(const Call& c) { Globals& G = *now_; (void)c;     Value k_114620 = c[0]; Value on13_114621 = c[1]; 
return ({ const Value t285938 = ({ Value t285932; t285932 = ({ const Value t285937 = ({ const Value t285935 = ({ const Value t285934 = ({ const Value t285933 = element(G.BAND4_6288, k_114620); truthy(t285933) ? t285933 : Value(array()); }); invoke(t285934, NM(577), SITE(190247), nullptr, uint32_t(0)); }); ({ const Value t285936[] = {Value(function(w22233, "", 1, {on13_114621}, 2))}; invoke(t285935, NM(386), SITE(190248), t285936, uint32_t(1)); }); }); if (t285937.none()) goto L285931; element(t285937, 0.0); }); L285931: t285932; }); truthy(t285938) ? t285938 : TX(2); });
}
// distance 181652
Value w22249(const Call& c) { Globals& G = *now_; (void)c;     Value name_114659 = c[0]; 
return ((!looseEqual(({ Value t286034; t286034 = ({ const Value t286035 = G.place8_6061; if (t286035.none()) goto L286033; get(t286035, NM(327), SITE(190329)); }); L286033: t286034; }), null) && equal(get(G.S36_6058, NM(1161), SITE(190330)), TX(39))) ? ({ const Value t286026[] = {TX(1165), name_114659, glue({TX(18790), get(({ Value t286027 = G.DIST2_24; element(t286027, get(G.place8_6061, NM(327), SITE(190323))); }), NM(65), SITE(190324)), TX(57)}), (truthy(get(G.place8_6061, NM(3884), SITE(190325))) ? TX(18791) : TX(18792))}; call(G.line8_6281, undefined, t286026, uint32_t(4)); }) : ({ const Value t286028[] = {TX(2532), name_114659, ({ const Value t286031 = ({ const Value t286029 = G.DIST2_24; ({ const Value t286030[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t286029, NM(237), SITE(190326), t286030, uint32_t(2)); }); }); ({ const Value t286032[] = {Value(function(w22250, "", 1, {}, 2))}; invoke(t286031, NM(16), SITE(190327), t286032, uint32_t(1)); }); }), get(G.S36_6058, NM(1377), SITE(190328))}; call(G.ask_6283, undefined, t286028, uint32_t(4)); }));
}
// function 181712
Value w22293(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_114718 = c.fn->held_()[0];  const Value t286324 = listOf(c[0]); Value a2_114719 = element(t286324, 0.0); 
return ({ const Value t286326 = ({ const Value t286325[] = {element(get(G.pad2_6376, NM(16), SITE(190609)), a2_114719)}; call(G.codes_5025, undefined, t286325, uint32_t(1)); }); ({ const Value t286327[] = {c2_114718}; invoke(t286326, NM(311), SITE(190610), t286327, uint32_t(1)); }); });
}
// function 182570
Value w22481(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycBox_6243, undefined, nullptr, uint32_t(0));
}
// nav 182593
Value w22497(const Call& c) { Globals& G = *now_; (void)c;     Value d_114896 = c[0]; 
Value c2_114897 = call(G.here2_6367, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114897)) {
return ({ const Value t287272[] = {call(G.first2_6368, undefined, nullptr, uint32_t(0))}; call(G.point_6366, undefined, t287272, uint32_t(1)); });
}
if ((equal(get(c2_114897, NM(128), SITE(191355)), TX(19234)) && (equal(d_114896, TX(13)) || equal(d_114896, TX(9))))) {
{
double st4_114899 = ({ const double t287273 = num(get(c2_114897, NM(429), SITE(191356))); truthy(t287273) ? t287273 : 1.0; });
(void)({ const double t287277 = ({ double t287276 = num(get(c2_114897, NM(532), SITE(191357))); (t287276 + ({ double t287275 = (equal(d_114896, TX(9)) ? 1.0 : (-1.0)); (t287275 * Jmax(st4_114899, (({ Value t287274 = get(c2_114897, NM(256), SITE(191358)); (num(t287274) - num(get(c2_114897, NM(257), SITE(191359)))); }) / 40.0))); })); }); set(c2_114897, NM(532), Value(t287277), SITE(191360)); t287277; });
(void)({ const Value t287278 = c2_114897; ({ const Value t287279[] = {({ const Value t287280[] = {TX(19201), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4199), SITE(191361)), t287280, uint32_t(2)); })}; invoke(t287278, NM(2528), SITE(191362), t287279, uint32_t(1)); }); });
(void)({ const Value t287281 = c2_114897; ({ const Value t287282[] = {({ const Value t287283[] = {TX(19235), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4199), SITE(191363)), t287283, uint32_t(2)); })}; invoke(t287281, NM(2528), SITE(191364), t287282, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t287296 = ({ const Value t287293 = ({ const Value t287292 = ({ const Value t287287 = ({ const bool t287286 = (equal(d_114896, TX(13)) || equal(d_114896, TX(9))); !t287286 ? Value(t287286) : ({ const Value t287284 = c2_114897; ({ const Value t287285[] = {TX(19229)}; invoke(t287284, NM(2431), SITE(191365), t287285, uint32_t(1)); }); }); }); !truthy(t287287) ? t287287 : Value(!truthy(G.openK_6267)); }); !truthy(t287292) ? t287292 : ({ Value t287289; t287289 = ({ const Value t287291 = ({ Value t287290 = G.OPT_6269; element(t287290, get(get(c2_114897, NM(86), SITE(191366)), NM(194), SITE(191367))); }); if (t287291.none()) goto L287288; get(t287291, NM(210), SITE(191368)); }); L287288: t287289; }); }); !truthy(t287293) ? t287293 : Value(equal(get(get(c2_114897, NM(86), SITE(191369)), NM(259), SITE(191370)), TX(257))); }); !truthy(t287296) ? t287296 : Value(!truthy(({ const Value t287294 = listed({TX(269), TX(18780)}); ({ const Value t287295[] = {get(get(c2_114897, NM(86), SITE(191371)), NM(194), SITE(191372))}; invoke(t287294, NM(311), SITE(191373), t287295, uint32_t(1)); }); }))); }))) {
{
Value k_114900 = get(get(c2_114897, NM(86), SITE(191374)), NM(194), SITE(191375)); Value q2_114901 = element(G.OPT_6269, k_114900); Value l_114902 = ({ const Value t287297[] = {k_114900}; call(G.stepsOf_6291, undefined, t287297, uint32_t(1)); }); Value t_114903 = element(l_114902, ({ Value t287300 = ({ const Value t287298 = l_114902; ({ const Value t287299[] = {Value(function(w22498, "", 1, {q2_114901}, 2))}; invoke(t287298, NM(476), SITE(191376), t287299, uint32_t(1)); }); }); add(t287300, Value((equal(d_114896, TX(9)) ? 1.0 : (-1.0)))); }));
if (!equal(t_114903, ({ 0.0; undefined; }))) {
(void)({ const Value t287301[] = {Value(function(w22499, "", 0, {k_114900, t_114903}, 2))}; call(G.keep3_6370, undefined, t287301, uint32_t(1)); });
}
return undefined;
}
}
Value n3_114898 = f5161(c2_114897, call(G.things20_6364, undefined, nullptr, uint32_t(0)), d_114896);
if (truthy(n3_114898)) {
(void)({ const Value t287302[] = {n3_114898}; call(G.point_6366, undefined, t287302, uint32_t(1)); });
} else {
(void)({ Value t287304; t287304 = ({ const Value t287307 = ({ const Value t287305 = call(G.room7_6363, undefined, nullptr, uint32_t(0)); ({ const Value t287306[] = {TX(4917)}; invoke(t287305, NM(2439), SITE(191377), t287306, uint32_t(1)); }); }); if (t287307.none()) goto L287303; ({ const Value t287308[] = {Value(0.0), Value((equal(d_114896, TX(2813)) ? 80.0 : (equal(d_114896, TX(378)) ? (-80.0) : 0.0)))}; invoke(t287307, NM(4160), SITE(191378), t287308, uint32_t(2)); }); }); L287303: t287304; });
}
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w114, "mould.js:25 function"},
{(const void*)w158, "germanykit.js:24 panes"},
{(const void*)f261, "alpsview.js:27 done2"},
{(const void*)w291, "germanyland.js:82 function"},
{(const void*)w329, "road.js:65 trend"},
{(const void*)w522, "carforms.js:384 function"},
{(const void*)w576, "carart.js:1218 function"},
{(const void*)f655, "carart.js:1399 kits"},
{(const void*)f709, "roadcars.js:75 on13"},
{(const void*)w852, "figure.js:212 wrench"},
{(const void*)f933, "fauna.js:273 fowl"},
{(const void*)f936, "fauna.js:275 tint4"},
{(const void*)w947, "wildkin.js:14 function"},
{(const void*)f999, "roadyard.js:43 set8"},
{(const void*)f1023, "stationroom.js:83 empty"},
{(const void*)f1136, "restplace.js:57 restCard"},
{(const void*)g1218, "stationlocal.js:85 function"}, {(const void*)w1218, "stationlocal.js:85 function"},
{(const void*)w1336, "stationlocal.js:161 function"},
{(const void*)w1372, "stationwild.js:19 function"},
{(const void*)w1411, "stationwild.js:33 function"},
{(const void*)g1655, "stationmoon.js:14 function"}, {(const void*)w1655, "stationmoon.js:14 function"},
{(const void*)g1671, "stationmoon.js:19 function"}, {(const void*)w1671, "stationmoon.js:19 function"},
{(const void*)w1676, "stationmoon.js:20 function"},
{(const void*)w1749, "stationlife.js:236 function"},
{(const void*)f1754, "roadsky.js:53 fly"},
{(const void*)g1796, "cloudpaint.js:58 box10"}, {(const void*)w1796, "cloudpaint.js:58 box10"},
{(const void*)w1861, "weatherview.js:22 function"},
{(const void*)f1863, "weatherview.js:24 weatherOn"},
{(const void*)w1927, "groundwork.js:22 function"},
{(const void*)w1986, "roadpaint.js:69 function"},
{(const void*)w1995, "roadpaint.js:73 function"},
{(const void*)w2021, "roadpaint.js:87 function"},
{(const void*)f2057, "light.js:126 put7"},
{(const void*)f2085, "roadview.js:246 deg"}, {(const void*)w2085, "roadview.js:246 deg"},
{(const void*)f2343, "roadview.js:783 climb"},
{(const void*)w2353, "roadview.js:810 function"},
{(const void*)w2435, "roadview.js:313 asphaltOf"},
{(const void*)f2438, "roadview.js:324 open11"}, {(const void*)w2438, "roadview.js:324 open11"},
{(const void*)w2459, "roadview.js:648 function"},
{(const void*)f2547, "nevadaview.js:63 rigTrailer"}, {(const void*)w2547, "nevadaview.js:63 rigTrailer"},
{(const void*)f2618, "nevadaland.js:53 y"},
{(const void*)w2736, "nevadacity.js:160 function"},
{(const void*)w2849, "africamarket.js:90 function"},
{(const void*)f2945, "asiaplaces.js:58 kind3"},
{(const void*)f2975, "asiaplaces.js:128 railway"},
{(const void*)w2988, "africaplaces.js:35 function"},
{(const void*)f3048, "floridaview.js:86 out10"},
{(const void*)f3200, "mooncity.js:38 hanging"},
{(const void*)w3237, "mooncity.js:95 function"},
{(const void*)w3259, "mooncity.js:110 function"},
{(const void*)f3268, "mooncity.js:115 r"},
{(const void*)f3348, "mooncity.js:205 at15"},
{(const void*)w3367, "mooncity.js:231 function"},
{(const void*)w3368, "mooncity.js:231 function"},
{(const void*)w3374, "mooncity.js:234 function"},
{(const void*)f3482, "dreamview.js:39 el2"},
{(const void*)w3488, "dreamview.js:51 function"},
{(const void*)w3491, "dreamview.js:57 function"},
{(const void*)f3556, "japankit.js:174 X2"},
{(const void*)w3599, "japantokyo.js:101 function"},
{(const void*)w3631, "japantokyo.js:161 function"},
{(const void*)w3699, "japantowns.js:23 function"},
{(const void*)f3739, "japansights.js:64 school2"}, {(const void*)w3739, "japansights.js:64 school2"},
{(const void*)f3788, "japancars.js:23 r"},
{(const void*)w3796, "stamps.js:66 function"},
{(const void*)f3835, "coarse.js:86 land2"},
{(const void*)w3873, "gorge.js:73 function"},
{(const void*)f3937, "earth.js:64 patch3"},
{(const void*)w3939, "earth.js:65 function"},
{(const void*)w3949, "earth.js:74 function"},
{(const void*)f4019, "roofs.js:94 pumps2"},
{(const void*)f4115, "fans.js:31 dk"},
{(const void*)w4177, "sites.js:351 function"},
{(const void*)w4183, "mend.js:12 look"},
{(const void*)f4207, "alive.js:8 under7"},
{(const void*)w4330, "form3.js:158 function"},
{(const void*)w4333, "form3.js:158 function"},
{(const void*)w4484, "storypeople.js:16 function"},
{(const void*)f4489, "storypeople.js:34 aside3"},
{(const void*)f4505, "meet.js:8 height"}, {(const void*)w4505, "meet.js:8 height"},
{(const void*)f4650, "wetland.js:13 W9"},
{(const void*)w4722, "solid.js:12 function"},
{(const void*)w4763, "solid.js:50 function"},
{(const void*)f4943, "traffic.js:376 digs"},
{(const void*)f4970, "out.js:73 over19"},
{(const void*)w5078, "crash.js:130 function"},
{(const void*)w5237, "builder.js:34 function"},
{(const void*)w5252, "builder.js:47 step"},
{(const void*)w5462, "career.js:728 function"},
{(const void*)w5534, "career.js:905 function"},
{(const void*)w5654, "shoprudy.js:53 function"},
{(const void*)w5686, "shopunder.js:19 function"},
{(const void*)w5715, "shopunder.js:49 function"},
{(const void*)f5839, "shophome.js:15 put7"},
{(const void*)f6012, "shopshed.js:229 leaves4"}, {(const void*)w6012, "shopshed.js:229 leaves4"},
{(const void*)w6081, "shopshed.js:294 view"},
{(const void*)w6110, "shoppaint.js:47 function"},
{(const void*)w6125, "shopacts.js:23 function"},
{(const void*)w6218, "shopacts.js:177 at"},
{(const void*)w6248, "shopdeal.js:27 function"},
{(const void*)w6302, "shopbig.js:34 function"},
{(const void*)w6312, "shopbig.js:43 function"},
{(const void*)w6367, "main.js:19 function"},
{(const void*)w6478, "clocks.js:1 PANELS"},
{(const void*)w6540, "draw.js:119 plan"},
{(const void*)w6590, "draw.js:230 figure"},
{(const void*)w6599, "draw.js:240 still"},
{(const void*)w6620, "draw.js:261 worn4"},
{(const void*)w6644, "draw.js:308 clear"},
{(const void*)w6665, "draw.js:348 function"},
{(const void*)f6690, "dials2.js:16 pick6"},
{(const void*)w6781, "dials2.js:258 back"},
{(const void*)w6800, "dials2.js:309 back"},
{(const void*)w6858, "dials2.js:437 function"},
{(const void*)w6899, "dials.js:77 disc"},
{(const void*)w6983, "dials.js:201 live"},
{(const void*)w6991, "dials.js:220 live"},
{(const void*)w7010, "dials.js:282 back"},
{(const void*)w7114, "dials.js:439 live"},
{(const void*)w7232, "clocks.js:153 on"},
{(const void*)w7324, "report.js:12 shell"},
{(const void*)w7366, "beat.js:11 function"},
{(const void*)w7378, "ready.js:21 function"},
{(const void*)w7464, "peoples.js:18 dots"},
{(const void*)w7551, "germanykit.js:43 doyOf"},
{(const void*)w7637, "germanyview.js:81 river"},
{(const void*)f7707, "germanydom.js:20 mat5"}, {(const void*)w7707, "germanydom.js:20 mat5"},
{(const void*)w7843, "germanystation.js:71 function"},
{(const void*)w7959, "alpsview.js:150 function"},
{(const void*)w8000, "germanysights.js:39 settlement"},
{(const void*)w8010, "germanysights.js:69 altfarm"},
{(const void*)w8050, "germanysights.js:133 logistics"},
{(const void*)w8307, "loads.js:12 function"},
{(const void*)w8361, "paint.js:72 hills"},
{(const void*)w8364, "paint.js:76 draw"},
{(const void*)w8512, "roadhorn.js:10 classOf"},
{(const void*)w8535, "roadhorn.js:66 soon2"},
{(const void*)w8536, "roadhorn.js:68 function"},
{(const void*)w8592, "roadfast.js:77 function"},
{(const void*)w8609, "roadclose.js:34 ahead"},
{(const void*)w8627, "roadclose.js:77 back"},
{(const void*)w8745, "roadround.js:9 at"},
{(const void*)w8784, "traffic.js:62 lean"},
{(const void*)w8789, "traffic.js:73 night"},
{(const void*)w8824, "traffic.js:227 function"},
{(const void*)w8844, "figure.js:16 phone"},
{(const void*)w8871, "figure.js:44 sitsip"},
{(const void*)w8879, "figure.js:52 pee"},
{(const void*)w9038, "roadside.js:33 shut"},
{(const void*)f9169, "stationkinds.js:104 at15"},
{(const void*)f9241, "roadstop.js:175 on13"},
{(const void*)w9390, "stationplays.js:112 function"},
{(const void*)w9532, "stationlife.js:173 vac"},
{(const void*)w9579, "stationlife.js:219 function"},
{(const void*)w9585, "stationlife.js:224 at15"},
{(const void*)w9640, "stationlife.js:263 ladder"},
{(const void*)w9694, "africabeasts.js:81 foot2"},
{(const void*)w9729, "shopwrecks.js:1 net"},
{(const void*)w9799, "roadage.js:42 times"},
{(const void*)w9912, "roadage.js:174 ageOf"},
{(const void*)w10115, "wild.js:94 function"},
{(const void*)f10140, "wild.js:145 xAt"},
{(const void*)w10158, "weatherview.js:42 bend"},
{(const void*)f10205, "weatherview.js:153 from3"},
{(const void*)w10362, "shopwrecks.js:102 sack"},
{(const void*)w10400, "roaddust.js:50 function"},
{(const void*)w10410, "roadpaint.js:8 path2"},
{(const void*)w10437, "light.js:47 function"},
{(const void*)w10464, "stills.js:15 constructor"},
{(const void*)w10544, "roadview.js:185 dodges"},
{(const void*)w10757, "alpslittles.js:11 board3"},
{(const void*)w10824, "alps.js:69 loads"},
{(const void*)w10878, "nevadaview.js:60 trailerRibs"},
{(const void*)w10906, "nevadaview.js:204 function"},
{(const void*)w11287, "nevadalittles.js:19 function"},
{(const void*)f11294, "nevadalittles.js:23 h4"},
{(const void*)w11401, "nevadalittles.js:161 balewagon"},
{(const void*)f11517, "africaplants.js:9 h4"},
{(const void*)w11569, "africaplants.js:32 protea"},
{(const void*)w11758, "africaview.js:67 mosque"},
{(const void*)w11777, "africaview.js:150 room"},
{(const void*)w11816, "stalls.js:24 function"},
{(const void*)w11960, "asiaview.js:184 shopAt"},
{(const void*)w12018, "asiaview.js:305 stool"},
{(const void*)w12056, "asiaview.js:367 fishdry"},
{(const void*)w12084, "asiaplaces.js:14 toddy"},
{(const void*)w12128, "asiaplaces.js:183 hillvilla"},
{(const void*)w12235, "africaplaces.js:138 function"},
{(const void*)w12409, "asiabazaar.js:26 clothes"},
{(const void*)w12414, "asiabazaar.js:30 function"},
{(const void*)w12443, "asiabazaar.js:66 phsar"},
{(const void*)w12473, "asia.js:22 delta"},
{(const void*)w12545, "floridaview.js:48 function"},
{(const void*)w12571, "floridaview.js:158 function"},
{(const void*)w12671, "floridaview.js:274 deerherd"},
{(const void*)w12766, "floridaplaces.js:174 grandhotel"},
{(const void*)f12787, "floridaplaces.js:197 edge5"},
{(const void*)w12817, "floridaplaces.js:224 harvesters"},
{(const void*)w12880, "floridaplaces.js:290 function"},
{(const void*)w12924, "florida.js:5 warm11"},
{(const void*)w12947, "florida.js:53 species"},
{(const void*)w13045, "moonstamp.js:34 dpr"},
{(const void*)f13069, "moonstamp.js:70 r"},
{(const void*)w13074, "moonstamp.js:76 crates"},
{(const void*)w13144, "moontown.js:87 catch"},
{(const void*)w13169, "moontown.js:118 sketch"},
{(const void*)w13191, "mooncity.js:15 top"},
{(const void*)w13192, "mooncity.js:15 may"},
{(const void*)w13365, "moonrest.js:9 function"},
{(const void*)w13434, "dreamview.js:160 luggage"},
{(const void*)w13520, "japankit.js:96 twigs"},
{(const void*)w13707, "japanplaces.js:88 passhouse"},
{(const void*)w13714, "japanplaces.js:100 fire3"},
{(const void*)w13794, "japanlittles.js:92 policebox"},
{(const void*)w13875, "japanview.js:23 S13"},
{(const void*)w13900, "japan.js:23 lake3"},
{(const void*)w13933, "track.js:17 lead"},
{(const void*)w13972, "stamps.js:30 function"},
{(const void*)w13999, "stamps.js:76 function"},
{(const void*)w14289, "sites.js:147 function"},
{(const void*)w14349, "sites.js:358 idOf2"},
{(const void*)w14438, "moon.js:30 plain"},
{(const void*)w14443, "moon.js:38 roof"},
{(const void*)w14646, "moon.js:179 stale"},
{(const void*)w14657, "moon.js:194 function"},
{(const void*)w14701, "form3.js:9 span22"},
{(const void*)w14745, "houses.js:8 function"},
{(const void*)w14911, "scene.js:126 lineAt"},
{(const void*)w14971, "scene.js:196 function"},
{(const void*)w14973, "scene.js:198 function"},
{(const void*)w15023, "scene.js:240 grown"},
{(const void*)w15024, "scene.js:244 growing"},
{(const void*)w15140, "scene.js:368 function"},
{(const void*)w15186, "scene.js:447 ring7"},
{(const void*)f15247, "pen.js:35 raw"},
{(const void*)w15362, "traffic.js:186 nose"},
{(const void*)w15451, "traffic.js:347 LOG"},
{(const void*)w15502, "traffic.js:435 lamps"},
{(const void*)w15652, "traffic.js:674 back"},
{(const void*)f15694, "eight.js:276 v"},
{(const void*)w15719, "eight.js:560 bonnet"},
{(const void*)w15740, "young.js:6 function"},
{(const void*)w15882, "street.js:230 front"},
{(const void*)w16200, "hoods.js:97 draw"},
{(const void*)w16214, "ends.js:4 function"},
{(const void*)w16229, "out.js:17 function"},
{(const void*)w16237, "out.js:21 function"},
{(const void*)w16264, "out.js:56 function"},
{(const void*)w16302, "maker.js:38 car"},
{(const void*)w16337, "rules.js:43 stopWay"},
{(const void*)w16455, "rubber.js:21 next"},
{(const void*)w16668, "room.js:36 edge"},
{(const void*)w16863, "heat.js:10 step"},
{(const void*)w16960, "scene.js:357 marshal"},
{(const void*)w17009, "scene.js:583 extras"},
{(const void*)w17123, "ride.js:49 under"},
{(const void*)w17131, "ride.js:56 right"},
{(const void*)w17263, "garage.js:51 function"},
{(const void*)w17341, "crowd.js:179 function"},
{(const void*)w17413, "surroundlife.js:8 work"},
{(const void*)w17513, "surroundlife.js:113 function"},
{(const void*)w17592, "surroundlife.js:197 function"},
{(const void*)w17690, "surround.js:89 function"},
{(const void*)w17712, "surround.js:112 function"},
{(const void*)w17870, "station.js:37 stop"},
{(const void*)w17886, "station.js:76 function"},
{(const void*)w17895, "station.js:93 C6"},
{(const void*)w18026, "announcer.js:55 on13"},
{(const void*)g18028, "announcer.js:56 take3"}, {(const void*)w18028, "announcer.js:56 take3"},
{(const void*)w18036, "announcer.js:64 function"},
{(const void*)w18050, "announcer.js:70 function"},
{(const void*)w18098, "announcer.js:113 function"},
{(const void*)w18109, "announcer.js:126 function"},
{(const void*)f18155, "stage.js:119 line9"},
{(const void*)w18172, "stage.js:147 function"},
{(const void*)w18224, "venue.js:73 back"},
{(const void*)f18239, "venue.js:107 q_"}, {(const void*)w18239, "venue.js:107 q_"},
{(const void*)w18268, "venue.js:128 function"},
{(const void*)w18273, "venue.js:143 storeys"},
{(const void*)w18276, "venue.js:150 roam"},
{(const void*)w18431, "tour.js:186 laid"},
{(const void*)w18448, "tour.js:204 function"},
{(const void*)w18625, "story.js:22 sec4"},
{(const void*)w18633, "story.js:30 lines"},
{(const void*)w18657, "story.js:82 none"},
{(const void*)w18741, "story.js:240 tease"},
{(const void*)w18756, "story.js:264 only"},
{(const void*)w18900, "story.js:510 function"},
{(const void*)w18912, "career.js:14 r2"},
{(const void*)w18924, "career.js:22 shuffle"},
{(const void*)w18934, "career.js:81 kindOf7"},
{(const void*)w18937, "career.js:81 marked"},
{(const void*)w18939, "career.js:82 a"},
{(const void*)w19041, "career.js:320 spell2"},
{(const void*)w19158, "career.js:501 function"},
{(const void*)w19180, "career.js:552 function"},
{(const void*)w19337, "career.js:916 hopeOf"},
{(const void*)w19371, "career.js:967 function"},
{(const void*)w19449, "career.js:1029 function"},
{(const void*)w19465, "career.js:1043 function"},
{(const void*)w19525, "careerrun.js:42 leave"},
{(const void*)w19728, "shopollie.js:1 weeks"},
{(const void*)w19730, "shopunder.js:4 on3"},
{(const void*)w19808, "shopollie.js:108 function"},
{(const void*)w19845, "shopollie.js:177 at"},
{(const void*)w19847, "shopollie.js:177 function"},
{(const void*)w19868, "shopollie.js:183 function"},
{(const void*)w19897, "shophome.js:1 ALWAYS"},
{(const void*)w19915, "shophome.js:1 plan"},
{(const void*)w19957, "shopdrive.js:62 function"},
{(const void*)w20005, "shophome.js:34 piston"},
{(const void*)w20103, "shophome.js:141 at"},
{(const void*)w20133, "shopshed.js:49 function"},
{(const void*)w20304, "shoplife.js:23 function"},
{(const void*)w20321, "shoplife.js:28 at"},
{(const void*)w20331, "shoplife.js:31 function"},
{(const void*)w20332, "shoplife.js:31 function"},
{(const void*)w20342, "shoplife.js:35 function"},
{(const void*)w20389, "shoplife.js:49 function"},
{(const void*)w20417, "shoplife.js:81 story2"},
{(const void*)w20462, "shopsound.js:31 function"},
{(const void*)w20507, "shop.js:33 function"},
{(const void*)w20609, "shopview.js:19 function"},
{(const void*)w20653, "shopdeal.js:39 carton"},
{(const void*)w20852, "firstplaces.js:162 function"},
{(const void*)w20903, "firstevening.js:96 place"},
{(const void*)w20918, "firstevening.js:143 function"},
{(const void*)w20932, "firstevening.js:163 mug"},
{(const void*)w20988, "tin.js:40 function"},
{(const void*)w21168, "weekcard.js:112 function"},
{(const void*)w21195, "weekcard.js:130 lend"},
{(const void*)w21202, "weekcard.js:134 oil"},
{(const void*)w21205, "weekcard.js:135 function"},
{(const void*)w21213, "weekcard.js:142 back"},
{(const void*)w21341, "storyart.js:36 tower5"},
{(const void*)w21390, "storyart.js:81 bike"},
{(const void*)w21450, "storyart.js:112 bus"},
{(const void*)w21466, "storyart.js:120 live"},
{(const void*)w21497, "storyart.js:133 over"},
{(const void*)w21644, "storyart.js:204 function"},
{(const void*)w21733, "storyart.js:247 say"},
{(const void*)w21767, "storyview.js:50 next"},
{(const void*)w22015, "main.js:42 freshTune"},
{(const void*)w22112, "main.js:270 function"},
{(const void*)w22137, "main.js:288 burnable"},
{(const void*)w22162, "main.js:301 function"},
{(const void*)w22179, "main.js:306 atLine"},
{(const void*)w22232, "main.js:374 groupOf"},
{(const void*)w22249, "main.js:385 distance"},
{(const void*)w22293, "main.js:413 function"},
{(const void*)w22481, "main.js:552 function"},
{(const void*)w22497, "main.js:555 nav"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
