#include "game.hpp"
// h4 9013
Value f14(Value e_8259, Value seed2_8237, Value id_8238, Box* k_8253) { Globals& G = *now_; 
return ({ const Value t172[] = {seed2_8237, add(Value(960.0), e_8259), id_8238, k_8253->v}; call(G.hash_264, undefined, t172, uint32_t(4)); });
}
// puff 10317
Value f69(Value c2_8615, Value x_8616, Value y_8617, double r_8618, Value col_8619, Value a2_8620, Value n3_8621) { Globals& G = *now_; if (missing(n3_8621)) n3_8621 = Value(0.0); 
if (truthy(G.list_414)) {
{
if (less(a2_8620, Value(0.004), 1)) {
(void)({ const Value t674[] = {c2_8615, x_8616, y_8617, Value(r_8618), col_8619, a2_8620, n3_8621}; call(G.ball_418, undefined, t674, uint32_t(7)); });
}
return undefined;
}
}
if ((!less(a2_8620, Value(0.004), 1) || !(r_8618 > 0.2))) {
return undefined;
}
const Value t677 = listOf(({ const Value t675 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t676[] = {Value(function(w70, "", 1, {col_8619}, 2))}; invoke(t675, NM(16), SITE(544), t676, uint32_t(1)); }); })); Value p_8622 = element(t677, 0.0); Value q2_8623 = element(t677, 1.0); Value s2_8624 = element(t677, 2.0);
if ((equal(Value(kindOf(globalOr(NM(5)))), TX(0)) || (r_8618 < 1.6))) {
{
(void)({ const Value t680 = glue({TX(94), p_8622, TX(1), q2_8623, TX(1), s2_8624, TX(1), ({ const Value t678 = Value((num(a2_8620) * 0.8)); ({ const Value t679[] = {Value(3.0)}; invoke(t678, NM(195), SITE(545), t679, uint32_t(1)); }); }), TX(22)}); set(c2_8615, NM(27), t680, SITE(546)); t680; });
(void)({ const Value t681 = c2_8615; invoke(t681, NM(180), SITE(547), nullptr, uint32_t(0)); });
(void)({ const Value t682 = c2_8615; ({ const Value t683[] = {x_8616, y_8617, Value(r_8618), Value(0.0), Value((M_PI * 2.0))}; invoke(t682, NM(196), SITE(548), t683, uint32_t(5)); }); });
(void)({ const Value t684 = c2_8615; invoke(t684, NM(182), SITE(549), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_8625 = ({ double t687 = ({ double t686 = ({ double t685 = double(int32_t(u32(num(p_8622)) << (u32(18.0) & 31))); double(i32(t685) | i32(double(int32_t(u32(num(q2_8623)) << (u32(10.0) & 31))))); }); double(i32(t686) | i32(double(int32_t(u32(num(s2_8624)) << (u32(2.0) & 31))))); }); double(i32(t687) | i32(Jmod((Jmod(num(n3_8621), 3.0) + 3.0), 3.0))); });
Value cv_8626 = ({ const Value t688 = G.kept_410; ({ const Value t689[] = {Value(k_8625)}; invoke(t688, NM(197), SITE(550), t689, uint32_t(1)); }); });
if (({ Value t690 = cv_8626; equal(t690, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_410, NM(198), SITE(551)), Value(72.0), 1)) {
(void)({ const Value t691 = G.kept_410; invoke(t691, NM(199), SITE(552), nullptr, uint32_t(0)); });
}
(void)({ const Value t692 = G.kept_410; ({ const Value t693[] = {Value(k_8625), (cv_8626 = ({ const Value t694[] = {p_8622, q2_8623, s2_8624, Value(Jmod((Jmod(num(n3_8621), 3.0) + 3.0), 3.0))}; call(G.make_413, undefined, t694, uint32_t(4)); }))}; invoke(t692, NM(200), SITE(553), t693, uint32_t(2)); }); });
}
}
if (!truthy(cv_8626)) {
return undefined;
}
Value al_8627 = get(c2_8615, NM(30), SITE(554)); double R5_8628 = (r_8618 * 1.25);
(void)({ const double t695 = (num(al_8627) * Jmin(1.0, (num(a2_8620) * 1.5))); set(c2_8615, NM(30), Value(t695), SITE(555)); t695; });
(void)({ const Value t696 = c2_8615; ({ const Value t697[] = {cv_8626, Value((num(x_8616) - R5_8628)), Value((num(y_8617) - R5_8628)), Value((R5_8628 * 2.0)), Value((R5_8628 * 2.0))}; invoke(t696, NM(47), SITE(556), t697, uint32_t(5)); }); });
(void)({ const Value t698 = al_8627; set(c2_8615, NM(30), t698, SITE(557)); t698; });
return undefined;
}
// oval 11197
Value w150(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_9120 = c.fn->held_()[0]; const Value X_9131 = c.fn->held_()[1]; const Value Y_9132 = c.fn->held_()[2]; const double m3_9125 = num(c.fn->held_()[3]); const Value col_9136 = c.fn->held_()[4]; const bool edge7_9134 = truthy(c.fn->held_()[5]); const Value ink2_9129 = c.fn->held_()[6]; const double w0_9133 = num(c.fn->held_()[7]); const Value x_9127 = c.fn->held_()[8]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_9126 = c.fn->held_()[10]; const double y_9128 = num(c.fn->held_()[11]); const Value mat5_9130 = c.fn->held_()[12];  Value a2_9174 = c[0]; Value b_9175 = c[1]; Value rx_9176 = c[2]; Value ry_9177 = c[3]; Value q2_9178 = c[4]; Value t1378 = c[5]; if (t1378.undef()) t1378 = Value(true); Value s2_9179 = t1378; 
(void)({ const Value t1379 = c2_9120; invoke(t1379, NM(180), SITE(938), nullptr, uint32_t(0)); });
(void)({ const Value t1380 = c2_9120; ({ const Value t1381[] = {f140(a2_9174, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9175, y_9128, m3_9125)), Value(Jmax(0.5, (num(rx_9176) * m3_9125))), Value(Jmax(0.5, (num(ry_9177) * m3_9125))), Value(0.0), Value(0.0), Value(G.TAU7_464)}; invoke(t1380, NM(181), SITE(939), t1381, uint32_t(7)); }); });
if (truthy(q2_9178)) {
{
(void)({ const Value t1382 = f142(q2_9178, mat5_9130); set(c2_9120, NM(27), t1382, SITE(940)); t1382; });
(void)({ const Value t1383 = c2_9120; invoke(t1383, NM(182), SITE(941), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1384 = s2_9179; !truthy(t1384) ? t1384 : Value((edge7_9134 || !truthy(q2_9178))); }))) {
{
(void)({ const Value t1385 = ink2_9129; set(c2_9120, NM(179), t1385, SITE(942)); t1385; });
(void)({ const double t1386 = w0_9133; set(c2_9120, NM(183), Value(t1386), SITE(943)); t1386; });
(void)({ const Value t1387 = c2_9120; invoke(t1387, NM(184), SITE(944), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lamps 11299
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_9123 = c.fn->held_()[0]; const Value X_9131 = c.fn->held_()[1]; const Value Y_9132 = c.fn->held_()[2]; const Value c2_9120 = c.fn->held_()[3]; const Value css12_9121 = c.fn->held_()[4]; const Value x_9127 = c.fn->held_()[5]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_9125 = num(c.fn->held_()[7]); const Value dir_9126 = c.fn->held_()[8]; const double y_9128 = num(c.fn->held_()[9]);  Value n3_9267 = c[0]; Value at18_9268 = c[1]; Value t1523 = c[2]; if (t1523.undef()) t1523 = Value(1.5); Value r_9269 = t1523; Value t1524 = c[3]; if (t1524.undef()) t1524 = G.WARM4_466; Value q2_9270 = t1524; Value t1525 = c[4]; if (t1525.undef()) t1525 = Value(0.4); Value p_9271 = t1525; 
Value v_9272 = ({ const Value t1526 = L5_9123; ({ const Value t1527[] = {p_9271, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1526, NM(132), SITE(1007), t1527, uint32_t(4)); }); }); Value l_9273 = Value(array());
{ double k_9274 = 0.0;
for (; less(Value(k_9274), n3_9267, 0); (k_9274 = (k_9274 + 1.0))) {
{
const Value t1530 = listOf(({ const Value t1529[] = {Value(k_9274)}; call(at18_9268, undefined, t1529, uint32_t(1)); })); Value a2_9275 = element(t1530, 0.0); Value b_9276 = element(t1530, 1.0); Value al_9277 = element(t1530, 2.0); double e_9278 = Jround((num(({ const Value t1531[] = {Value((num(v_9272) * num(al_9277)))}; call(G.clamp4_260, undefined, t1531, uint32_t(1)); })) * 20.0));
if (truthy(e_9278)) {
(void)({ const Value t1535 = ({ const Value t1533 = l_9273; const Value t1534 = Value(e_9278); Value t1532 = element(t1533, t1534); if (!truthy(t1532)) { t1532 = Value(array()); put(t1533, t1534, t1532); } t1532; }); ({ const Value t1536[] = {Value(({ Value t1537 = f140(a2_9275, x_9127, ox_9137, m3_9125, dir_9126); (num(t1537) - (num(r_9269) / 2.0)); })), Value(({ double t1538 = f141(b_9276, y_9128, m3_9125); (t1538 - (num(r_9269) / 2.0)); }))}; invoke(t1535, NM(2), SITE(1008), t1536, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1539 = l_9273; ({ const Value t1540[] = {Value(function(w164, "", 2, {c2_9120, r_9269, css12_9121, q2_9270}, 2))}; invoke(t1539, NM(21), SITE(1009), t1540, uint32_t(1)); }); });
return undefined;
}
// crest3 15342
double f263(double u_10191, double H6_10179, Value i_10166) { Globals& G = *now_; 
return ((u_10191 < 1.0) ? (((H6_10179 * Jpow(Jmax(0.0, u_10191), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3638[] = {get(i_10166, NM(137), SITE(2358)), Value(21.0), Value((u_10191 * 5.0))}; call(G.noise_265, undefined, t3638, uint32_t(3)); }))) * Jmin(1.0, (u_10191 * 4.0)))) : (((H6_10179 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_10191 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3639[] = {get(i_10166, NM(137), SITE(2359)), Value(21.0), Value((u_10191 * 5.0))}; call(G.noise_265, undefined, t3639, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_10191 - 1.0) / 1.5))))));
}
// function 16401
Value w279(const Call& c) { Globals& G = *now_; (void)c;   const double up6_10347 = num(c.fn->held_()[0]);  Value v_10350 = c[0]; Value i_10351 = c[1]; 
return Value((((num(v_10350) * num(element(G.LAMP_703, i_10351))) / 255.0) * up6_10347));
}
// function 20503
Value w446(const Call& c) { (void)c;   const Value j_11218 = c.fn->held_()[0]; const Value key7_11219 = c.fn->held_()[1]; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t5544 = ({ Value t5541; t5541 = ({ const Value t5543 = f442(j_11218, key7_11219, listed({f441(Value((num(j_11218) - 1.0)), key7_11219, seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710), ({ double t5542 = (num(j_11218) - 1.0); f442(Value(t5542), key7_11219, listed({f441(Value((num(j_11218) - 2.0)), key7_11219, seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710)}), seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710); })}), seed2_10706, REG_10709, journeys9_10716, JOURNEYS_10710); if (t5543.none()) goto L5540; get(t5543, NM(141), SITE(3546)); }); L5540: t5541; }); !t5544.none() ? t5544 : Value((-1.0)); });
}
// height 20895
Value f452(Value s2_11231, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
Value c2_11232 = f450(s2_11231, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742);
return element(({ const Value t5556 = c2_11232; ({ const Value t5557[] = {Value((num(s2_11231) - num(get(c2_11232, NM(129), SITE(3558)))))}; invoke(t5556, NM(471), SITE(3559), t5557, uint32_t(1)); }); }), 0.0);
}
Value w452(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f452(c[0], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// tops2 20934
Value f457(Value a2_11255, Value b_11256, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742) { 
Value out10_11257 = Value(array());
Value c2_11258 = f450(a2_11255, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742);
{ double n3_11259 = 0.0;
for (; truthy(({ const bool t5595 = (n3_11259 < 9.0); !t5595 ? Value(t5595) : c2_11258; })); (n3_11259 = (n3_11259 + 1.0))) {
{
Value l_11260 = get(c2_11258, NM(501), SITE(3607));
{ double i_11261 = 0.0;
for (; ({ double t5597 = i_11261; less(Value(t5597), lengthOf(l_11260, SITE(3608)), 0); }); (i_11261 = (i_11261 + 1.0))) {
{
Value x02_11262 = ({ Value t5598 = get(c2_11258, NM(129), SITE(3609)); add(t5598, get(element(l_11260, i_11261), NM(7), SITE(3610))); }); Value x12_11263 = (({ double t5600 = (i_11261 + 1.0); less(Value(t5600), lengthOf(l_11260, SITE(3614)), 0); }) ? ({ Value t5599 = get(c2_11258, NM(129), SITE(3611)); add(t5599, get(element(l_11260, (i_11261 + 1.0)), NM(7), SITE(3612))); }) : get(c2_11258, NM(76), SITE(3613)));
if ((less(x12_11263, a2_11255, 2) || less(x02_11262, b_11256, 3))) {
continue;
}
Value made6_11264 = ({ const Value t5601 = get(element(l_11260, i_11261), NM(67), SITE(3615)); truthy(t5601) ? t5601 : (equal(get(element(l_11260, i_11261), NM(65), SITE(3616)), TX(231)) ? TX(231) : TX(30)); }); Value q2_11265 = ({ const Value t5602 = out10_11257; ({ const Value t5603[] = {Value((-1.0))}; invoke(t5602, NM(54), SITE(3617), t5603, uint32_t(1)); }); });
if (truthy(({ const Value t5605 = ({ const Value t5604 = q2_11265; !truthy(t5604) ? t5604 : Value(equal(get(q2_11265, NM(67), SITE(3618)), made6_11264)); }); !truthy(t5605) ? t5605 : Value(!equal(made6_11264, TX(33))); }))) {
(void)({ const Value t5606 = x12_11263; set(q2_11265, NM(127), t5606, SITE(3619)); t5606; });
} else {
(void)({ const Value t5607 = out10_11257; ({ const Value t5608[] = {made(SHAPE(73), {x02_11262, x12_11263, made6_11264, get(element(l_11260, i_11261), NM(65), SITE(3620)), get(element(l_11260, i_11261), NM(66), SITE(3621))})}; invoke(t5607, NM(2), SITE(3622), t5608, uint32_t(1)); }); });
}
}
} }
if (less(get(c2_11258, NM(76), SITE(3623)), b_11256, 3)) {
break;
}
(void)(c2_11258 = f450(add(get(c2_11258, NM(76), SITE(3624)), Value(1.0)), here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742));
}
} }
return out10_11257;
}
Value w457(const Call& c) { (void)c; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f457(c[0], c[1], find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742)); }
// make6 22620
Value f544(Value at18_11878, Value d_11869, Value p_11870, Value foot8_11871, double s2_11872, Value gloss_11874, Value key7_11875) { Globals& G = *now_; 
Value q2_11879 = null;
{ try {
(void)(q2_11879 = f547(d_11869, p_11870, foot8_11871, s2_11872, gloss_11874));
}
 catch (Thrown& t6367) { (void)t6367; 
(void)(q2_11879 = null);
} }
if (truthy(q2_11879)) {
{
(void)({ Value t6370 = q2_11879; ({ const Value t6369 = (truthy(at18_11878) ? ({ const Value t6368 = global(NM(585), SITE(4079)); invoke(t6368, NM(586), SITE(4080), nullptr, uint32_t(0)); }) : Value(0.0)); set(t6370, NM(54), t6369, SITE(4081)); t6369; }); });
(void)({ Value t6372 = q2_11879; ({ const double t6371 = (truthy(at18_11878) ? 0.0 : 1.0); set(t6372, NM(132), Value(t6371), SITE(4082)); t6371; }); });
}
}
(void)({ const Value t6373 = G.kept3_907; ({ const Value t6374[] = {key7_11875, q2_11879}; invoke(t6373, NM(200), SITE(4083), t6374, uint32_t(2)); }); });
(void)call(G.room_910, undefined, nullptr, uint32_t(0));
return q2_11879;
}
Value w544(const Call& c) { (void)c; const Value d_11869 = c.fn->held_()[0]; const Value p_11870 = c.fn->held_()[1]; const Value foot8_11871 = c.fn->held_()[2]; const double s2_11872 = num(c.fn->held_()[3]); const Value gloss_11874 = c.fn->held_()[4]; const Value key7_11875 = c.fn->held_()[5]; return Value(f544(c[0], d_11869, p_11870, foot8_11871, s2_11872, gloss_11874, key7_11875)); }
// bezierCurveTo 26449
Value w640(const Call& c) { (void)c;   const Value o_12645 = c.fn->held_()[0]; const double c2_12640 = num(c.fn->held_()[1]); const double d_12641 = num(c.fn->held_()[2]);  Value a2_12651 = c[0]; Value b_12652 = c[1]; Value e_12653 = c[2]; Value g_12654 = c[3]; Value x_12655 = c[4]; Value y_12656 = c[5]; 
return ({ const Value t7774 = o_12645; ({ Arr* t7775 = array(3); spread(t7775, f637(a2_12651, b_12652, c2_12640, d_12641)); spread(t7775, f637(e_12653, g_12654, c2_12640, d_12641)); spread(t7775, f637(x_12655, y_12656, c2_12640, d_12641)); const Value t7775r = invoke(t7774, NM(244), SITE(4921), t7775->a, uint32_t(t7775->n)); keep(t7775); t7775r; }); });
}
// function 26899
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_12832 = c.fn->held_()[0]; const Value topL_12863 = c.fn->held_()[1]; const Value footL_12864 = c.fn->held_()[2]; const Value fill_12852 = c.fn->held_()[3]; const Value pale2_12855 = c.fn->held_()[4]; const Value lum2_12853 = c.fn->held_()[5];   
Value g_12910 = ({ const Value t8405 = ctx_12832; ({ const Value t8406[] = {Value(0.0), topL_12863, Value(0.0), footL_12864}; invoke(t8405, NM(295), SITE(5432), t8406, uint32_t(4)); }); }); Value own9_12911 = ({ const Value t8407[] = {fill_12852, pale2_12855, Value(0.1)}; call(G.mix4_1031, undefined, t8407, uint32_t(3)); });
(void)({ const Value t8408 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t8409[] = {Value(function(w680, "", 2, {g_12910, lum2_12853, fill_12852, pale2_12855, own9_12911}, 2))}; invoke(t8408, NM(21), SITE(5433), t8409, uint32_t(1)); }); });
return g_12910;
}
// ring7 27292
Value f706(double r0_13049, double r12_13050, Value f3_13051, Value ctx_12832) { Globals& G = *now_; 
(void)({ const Value t8971 = ctx_12832; invoke(t8971, NM(180), SITE(5890), nullptr, uint32_t(0)); });
(void)({ const Value t8972 = ctx_12832; ({ const Value t8973[] = {Value(0.0), Value(0.0), Value(r12_13050), Value(0.0), Value(G.TAU12_997)}; invoke(t8972, NM(196), SITE(5891), t8973, uint32_t(5)); }); });
if (truthy(r0_13049)) {
{
(void)({ const Value t8974 = ctx_12832; ({ const Value t8975[] = {Value(r0_13049), Value(0.0)}; invoke(t8974, NM(187), SITE(5892), t8975, uint32_t(2)); }); });
(void)({ const Value t8976 = ctx_12832; ({ const Value t8977[] = {Value(0.0), Value(0.0), Value(r0_13049), Value(0.0), Value(G.TAU12_997), Value(true)}; invoke(t8976, NM(196), SITE(5893), t8977, uint32_t(6)); }); });
}
}
(void)({ const Value t8978 = f3_13051; set(ctx_12832, NM(27), t8978, SITE(5894)); t8978; });
(void)({ const Value t8979 = ctx_12832; ({ const Value t8980[] = {TX(288)}; invoke(t8979, NM(182), SITE(5895), t8980, uint32_t(1)); }); });
return undefined;
}
// flowers 35402
Value w898(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value disc_14207 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4]; const Value c2_14200 = c.fn->held_()[5]; const Value w_14201 = c.fn->held_()[6];   
(void)({ Value t12419 = listed({listed({x_14211, Value((num(y_14212) - 0.12))}), listed({add(x_14211, Value(0.04)), add(y_14212, Value(0.12))})}); f848(t12419, 0.03, ({ const Value t12418[] = {TX(747)}; call(tint4_14203, undefined, t12418, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
for (Walk t12420(listed({listed({Value(0.0), Value(0.16), TX(748)}), listed({Value(0.07), Value(0.2), TX(749)}), listed({Value(0.12), Value(0.13), TX(748)}), listed({Value(0.05), Value(0.12), TX(750)})})); t12420.next();) { const Value t12421 = listOf(t12420.now()); Value a2_14257 = element(t12421, 0.0); Value b_14258 = element(t12421, 1.0); Value q2_14259 = element(t12421, 2.0);
(void)({ const Value t12422[] = {add(x_14211, a2_14257), add(y_14212, b_14258), Value(0.05), ({ const Value t12423[] = {q2_14259}; call(tint4_14203, undefined, t12423, uint32_t(1)); }), Value(false)}; call(disc_14207, undefined, t12422, uint32_t(5)); });
}
return undefined;
}
// harp 35532
Value w931(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12586 = (num(x_14211) - 0.1); double t12587 = (num(y_14212) - 0.02); f847(Value(t12586), Value(t12587), 0.11, 0.045, ({ const Value t12585[] = {TX(755)}; call(tint4_14203, undefined, t12585, uint32_t(1)); }), undefined, area5_14206); });
}
// function 41279
Value w1186(const Call& c) { (void)c;   const Value name_16044 = c.fn->held_()[0]; const Value X_16048 = c.fn->held_()[1]; const Value h4_16047 = c.fn->held_()[2]; const Value q2_16043 = c.fn->held_()[3]; const Value i_15971 = c.fn->held_()[4];  Value K3_16051 = c[0]; Value B13_16052 = c[1]; 
return f1189(K3_16051, B13_16052, name_16044, X_16048, h4_16047, add(q2_16043, ({ const Value t18143 = get(i_15971, NM(137), SITE(11811)); truthy(t18143) ? t18143 : Value(0.0); })));
}
// fill 41336
Value f1193(Value list5_16117, Value col_16118, double al_16119, Value c2_16072, Value K2_16066, Value X_16080, Value Y_16081, double T6_16077, Value css12_16073) { if (missing(al_16119)) al_16119 = 1.0; 
if ((!truthy(({ Value t18265; t18265 = ({ const Value t18266 = list5_16117; if (t18266.none()) goto L18264; lengthOf(t18266, SITE(11906)); }); L18264: t18265; })) || (al_16119 < 0.02))) {
return undefined;
}
(void)({ const Value t18267 = c2_16072; invoke(t18267, NM(180), SITE(11907), nullptr, uint32_t(0)); });
for (Walk t18268(list5_16117); t18268.next();) { Value q2_16120 = t18268.now();
(void)({ const Value t18269 = K2_16066; ({ const Value t18270[] = {c2_16072, q2_16120, X_16080, Y_16081, Value(T6_16077)}; invoke(t18269, NM(307), SITE(11908), t18270, uint32_t(5)); }); });
}
(void)({ const Value t18272 = ({ const Value t18271[] = {col_16118, Value(al_16119)}; call(css12_16073, undefined, t18271, uint32_t(2)); }); set(c2_16072, NM(27), t18272, SITE(11909)); t18272; });
(void)({ const Value t18273 = c2_16072; invoke(t18273, NM(182), SITE(11910), nullptr, uint32_t(0)); });
return undefined;
}
// function 44864
static Sleeper g1639(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17208 = c[0]; 
Value from3_17209 = ({ const Value t25346 = S37_17208; ({ const Value t25347[] = {TX(13), TX(9)}; invoke(t25346, NM(1090), SITE(16523), t25347, uint32_t(2)); }); }); Value o_17210 = ({ const Value t25348 = S37_17208; ({ const Value t25349[] = {({ const Value t25350 = S37_17208; ({ const Value t25351[] = {TX(1246), TX(1023), TX(1069), TX(1022), TX(40)}; invoke(t25350, NM(1090), SITE(16524), t25351, uint32_t(5)); }); }), from3_17209}; invoke(t25348, NM(1091), SITE(16525), t25349, uint32_t(2)); }); }); Value d_17211 = ({ const Value t25352 = S37_17208; ({ const Value t25353[] = {({ const Value t25354 = S37_17208; ({ const Value t25355[] = {G.DOGS_1602}; invoke(t25354, NM(1090), SITE(16526), t25355, uint32_t(1)); }); }), o_17210}; invoke(t25352, NM(1092), SITE(16527), t25353, uint32_t(2)); }); });
(void)({ const Value t25356 = ({ 0.0; undefined; }); set(o_17210, NM(58), t25356, SITE(16528)); t25356; });
(void)(co_await Each{({ const Value t25357 = o_17210; ({ const Value t25358[] = {get(S37_17208, NM(7), SITE(16529)), get(S37_17208, NM(139), SITE(16530)), G.slow2_1601}; invoke(t25357, NM(1089), SITE(16531), t25358, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25359 = S37_17208; ({ const Value t25360[] = {({ const Value t25361[] = {S37_17208, d_17211, ({ const Value t25362 = S37_17208; ({ const Value t25363[] = {Value(2.0), Value(3.0)}; invoke(t25362, NM(1090), SITE(16532), t25363, uint32_t(2)); }); })}; call(G.sniff_7132, undefined, t25361, uint32_t(3)); }), ({ const Value t25364 = o_17210; ({ const Value t25365[] = {({ const Value t25366 = S37_17208; ({ const Value t25367[] = {TX(68), TX(1113), TX(69)}; invoke(t25366, NM(1090), SITE(16533), t25367, uint32_t(3)); }); }), Value(6.0), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t25364, NM(1093), SITE(16534), t25365, uint32_t(3)); }); })}; invoke(t25359, NM(300), SITE(16535), t25360, uint32_t(2)); }); })});
if (truthy(({ const Value t25368 = S37_17208; ({ const Value t25369[] = {Value(0.5)}; invoke(t25368, NM(254), SITE(16536), t25369, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t25370 = o_17210; ({ const Value t25371[] = {({ Value t25372 = get(S37_17208, NM(7), SITE(16537)); add(t25372, Value((num(get(o_17210, NM(145), SITE(16538))) * 1.6))); }), get(S37_17208, NM(139), SITE(16539)), G.slow2_1601}; invoke(t25370, NM(1089), SITE(16540), t25371, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25373 = S37_17208; ({ const Value t25374[] = {({ const Value t25375[] = {S37_17208, d_17211, Value(2.0)}; call(G.sniff_7132, undefined, t25375, uint32_t(3)); }), ({ const Value t25376 = o_17210; ({ const Value t25377[] = {TX(1033), Value(5.0)}; invoke(t25376, NM(1093), SITE(16541), t25377, uint32_t(2)); }); })}; invoke(t25373, NM(300), SITE(16542), t25374, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t25378 = S37_17208; ({ const Value t25379[] = {Value(0.4)}; invoke(t25378, NM(254), SITE(16543), t25379, uint32_t(1)); }); }))) {
{
(void)({ const bool t25380 = true; set(d_17211, NM(1094), Value(t25380), SITE(16544)); t25380; });
(void)(co_await Each{({ const Value t25381 = o_17210; ({ const Value t25382[] = {TX(1139), Value(3.0)}; invoke(t25381, NM(1093), SITE(16545), t25382, uint32_t(2)); }); })});
(void)({ const bool t25383 = false; set(d_17211, NM(1094), Value(t25383), SITE(16546)); t25383; });
}
}
(void)(co_await Each{({ const Value t25384 = o_17210; ({ const Value t25385[] = {Value((equal(from3_17209, TX(13)) ? 1.0 : (-1.0))), G.slow2_1601}; invoke(t25384, NM(590), SITE(16547), t25385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1639(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1639(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46721
Value w1712(const Call& c) { (void)c;     Value a2_17478 = c[0]; 
return ({ const Value t27108 = a2_17478; ({ const Value t27109[] = {TX(1033), Value(2.4), made(SHAPE(260), {Value(1.0)})}; invoke(t27108, NM(1093), SITE(17663), t27109, uint32_t(3)); }); });
}
// function 46726
Value w1715(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17480 = c.fn->held_()[0];  Value a2_17485 = c[0]; Value i_17486 = c[1]; 
return ({ const Value t27147 = a2_17485; ({ const Value t27148[] = {Value(({ double t27149 = (num(get(S37_17480, NM(7), SITE(17683))) - 2.4); (t27149 + (num(i_17486) * 0.6)); })), get(S37_17480, NM(139), SITE(17684)), G.slow3_1619}; invoke(t27147, NM(1089), SITE(17685), t27148, uint32_t(3)); }); });
}
// function 46771
static Sleeper g1722(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17501 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t27233 = a2_17501; ({ const Value t27234[] = {TX(1317), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27233, NM(1093), SITE(17744), t27234, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27235 = a2_17501; ({ const Value t27236[] = {Value((-1.0)), G.slow3_1619}; invoke(t27235, NM(590), SITE(17745), t27236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1722(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1722(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 47182
Value w1787(const Call& c) { Globals& G = *now_; (void)c;     Value L5_17679 = c[0]; Value a2_17680 = c[1]; Value x_17681 = c[2]; Value z_17682 = c[3]; Value t27998 = c[4]; if (t27998.undef()) t27998 = Value(object()); const Value t27999 = t27998; needObject(t27999); Value t28000 = get(t27999, NM(562), SITE(18266)); if (t28000.undef()) t28000 = Value(false); Value still12_17683 = t28000; Value t28001 = get(t27999, NM(1147), SITE(18267)); if (t28001.undef()) t28001 = Value(true); Value solid3_17684 = t28001; Value t28002 = get(t27999, NM(1148), SITE(18268)); if (t28002.undef()) t28002 = Value(true); Value others_17685 = t28002; 
const Value t28004 = listOf(({ const Value t28003 = f1774(a2_17680); truthy(t28003) ? t28003 : listed({Value(0.2), Value(0.15)}); })); Value w_17686 = element(t28004, 0.0); Value d_17687 = element(t28004, 1.0);
if (truthy(solid3_17684)) {
{
for (Walk t28005(({ const Value t28006 = L5_17679; invoke(t28006, NM(1149), SITE(18269), nullptr, uint32_t(0)); })); t28005.next();) { Value s2_17688 = t28005.now();
if ((({ Value t28009 = ({ const Value t28007[] = {Value((num(x_17681) - num(get(s2_17688, NM(7), SITE(18270)))))}; call(G.abs6_1626, undefined, t28007, uint32_t(1)); }); less(t28009, ({ Value t28008 = get(s2_17688, NM(4), SITE(18271)); add(t28008, Value((num(w_17686) * 0.8))); }), 0); }) && ({ Value t28012 = ({ const Value t28010[] = {Value((num(z_17682) - num(get(s2_17688, NM(139), SITE(18272)))))}; call(G.abs6_1626, undefined, t28010, uint32_t(1)); }); less(t28012, ({ Value t28011 = get(s2_17688, NM(248), SITE(18273)); add(t28011, Value((num(d_17687) * 0.8))); }), 0); }))) {
return s2_17688;
}
}
}
}
if (!truthy(others_17685)) {
return null;
}
for (Walk t28013(f1786(L5_17679)); t28013.next();) { Value b_17689 = t28013.now();
if ((((((!equal(get(b_17689, NM(126), SITE(18274)), a2_17680) && !truthy(({ const Value t28015 = still12_17683; !truthy(t28015) ? t28015 : Value(({ Value t28014 = get(get(b_17689, NM(126), SITE(18275)), NM(142), SITE(18276)); !equal(t28014, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_17689, NM(126), SITE(18277)), NM(1125), SITE(18278)), a2_17680)) && ({ Value t28016 = get(a2_17680, NM(1125), SITE(18279)); !equal(t28016, get(b_17689, NM(126), SITE(18280))); })) && !truthy(({ const Value t28017[] = {a2_17680, get(b_17689, NM(126), SITE(18281))}; call(G.own4_1638, undefined, t28017, uint32_t(2)); }))) && less(({ const Value t28018[] = {x_17681, z_17682, b_17689, get(get(b_17689, NM(126), SITE(18282)), NM(7), SITE(18283)), get(get(b_17689, NM(126), SITE(18284)), NM(139), SITE(18285)), ({ Value t28019 = add(w_17686, get(b_17689, NM(4), SITE(18286))); add(t28019, Value(G.AIR5_1637)); }), ({ Value t28020 = add(d_17687, get(b_17689, NM(248), SITE(18287))); add(t28020, Value(G.AIR5_1637)); })}; call(G.deep_1639, undefined, t28018, uint32_t(7)); }), Value(1.0), 0))) {
return b_17689;
}
}
return null;
}
// function 47293
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_17711 = c.fn->held_()[0];  Value n3_17773 = c[0]; 
return Value((less(({ const Value t28163[] = {Value(({ Value t28164 = element(n3_17773, 0.0); (num(t28164) - num(get(a2_17711, NM(7), SITE(18386)))); }))}; call(G.abs6_1626, undefined, t28163, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t28165[] = {Value(({ Value t28166 = element(n3_17773, 1.0); (num(t28166) - num(get(a2_17711, NM(139), SITE(18387)))); }))}; call(G.abs6_1626, undefined, t28165, uint32_t(1)); }), Value(0.9), 0)));
}
// function 56909
Value w1935(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_19326 = c.fn->held_()[0];  Value p2_19345 = c[0]; 
return ({ const Value t31347[] = {p2_19345, Value(0.05), Value(less(hot3_19326, Value(0.7), 1))}; call(G.spud_1961, undefined, t31347, uint32_t(3)); });
}
// rim0 58300
double f2040(Value q2_20105) { Globals& G = *now_; 
return ({ double t32733 = (({ Value t32732 = ({ const Value t32731[] = {q2_20105}; call(G.farOf_279, undefined, t32731, uint32_t(1)); }); (num(t32732) - num(get(q2_20105, NM(363), SITE(21372)))); }) - 0.35); (t32733 + (Jmin(0.0, num(get(q2_20105, NM(363), SITE(21373)))) * 0.9)); });
}
Value w2040(const Call& c) { (void)c;  return Value(f2040(c[0])); }
// rim1 58300
double f2041(Value q2_20106) { 
return (28.35 - (Jmin(0.0, num(get(q2_20106, NM(421), SITE(21374)))) * 0.9));
}
Value w2041(const Call& c) { (void)c;  return Value(f2041(c[0])); }
// function 58331
Value w2060(const Call& c) { (void)c;     Value q2_20133 = c[0]; 
return Value((less(get(q2_20133, NM(433), SITE(21396)), Value(0.4), 1) && less(get(q2_20133, NM(544), SITE(21397)), Value(0.4), 0)));
}
// gateLamps 62137
Value f2227(Value A3_21525, Value s2_21526) { Globals& G = *now_; 
Value g_21527 = get(get(A3_21525, NM(4), SITE(22352)), NM(1435), SITE(22353)); double d_21528 = (num(({ Value t34985 = get(g_21527, NM(78), SITE(22354)); add(t34985, Value(G.AHEAD2_2132)); })) - num(s2_21526));
if (((!truthy(get(g_21527, NM(225), SITE(22355))) || (d_21528 < 0.0)) || (d_21528 > 400.0))) {
return undefined;
}
double X_21529 = (num(({ Value t34986 = get(g_21527, NM(78), SITE(22356)); add(t34986, Value(G.AHEAD2_2132)); })) - 0.4); Value m3_21530 = get(f2204(get(A3_21525, NM(4), SITE(22357)), g_21527, Value(X_21529)), NM(433), SITE(22358));
{ double i_21531 = 0.0;
for (; ({ double t34988 = i_21531; less(Value(t34988), get(g_21527, NM(225), SITE(22359)), 0); }); (i_21531 = (i_21531 + 1.0))) {
{
Value p_21532 = ({ const Value t34989 = get(A3_21525, NM(1443), SITE(22360)); ({ const Value t34990[] = {Value(X_21529), add(m3_21530, ({ Value t34991 = G.EYES2_2145; element(t34991, i_21531); })), Value((G.LOW6_2141 + 0.23))}; invoke(t34989, NM(1005), SITE(22361), t34990, uint32_t(3)); }); });
(void)({ const Value t34992 = A3_21525; ({ const Value t34993[] = {p_21532, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t34992, NM(1005), SITE(22362), t34993, uint32_t(4)); }); });
(void)({ const Value t34994 = A3_21525; ({ const Value t34995[] = {p_21532, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t34994, NM(1005), SITE(22363), t34995, uint32_t(4)); }); });
}
} }
return undefined;
}
// drawRoad 63031
Value f2246(Value c2_21661_p, Value box11_21662, Value world_21663, Value st6_21664) { Globals& G = *now_; Box* c2_21661 = box(c2_21661_p); Box* rests_21665 = box();
Box* w_21666 = box();
Box* mo_21668 = box();
Box* own9_21669 = box();
Box* vel_21670 = box();
Box* v_21671 = box();
Box* dz_21674 = box();
Box* RG_21675 = box();
Box* time_21676 = box();
Box* gone__21677 = box();
Box* turn7_21678 = box();
Box* land2_21679 = box();
Box* len3_21680 = box();
Box* k_21681 = box();
Box* f3_21682 = box();
Box* s2_21684 = box();
Box* bored_21686 = box();
Box* here3_21689 = box();
Box* eye5_21690 = box();
Box* H0_21691 = box();
Box* carX_21692 = box();
Box* yh_21694 = box();
Box* bot_21695 = box();
Box* right2_21696 = box();
Box* PX_21697 = box();
Box* PY_21698 = box();
Box* view10_21699 = box();
Box* sky3_21700 = box();
Box* sunEl_21701 = box();
Box* sunD_21702 = box();
Box* sunX_21703 = box();
Box* facing_21705 = box();
Box* doy_21707 = box();
Box* autumn2_21708 = box();
Box* bare6_21709 = box();
Box* snow2_21710 = box();
Box* white2_21712 = box();
Box* ra_21713 = box();
Box* rb_21714 = box();
Box* rt_21715 = box();
Box* here__21716 = box();
Box* L5_21718 = box();
Box* WX_21719 = box();
Box* SUN2_21720 = box();
Box* SOFT10_21721 = box();
Box* CASTS_21722 = box();
Box* ROW7_21723 = box();
Box* onGround_21724 = box();
Box* bore2_21725 = box();
Box* need3_21726 = box();
Box* lampK_21728 = box();
Box* highK_21729 = box();
Box* stopK_21730 = box();
Box* lamps4_21731 = box();
Box* glare2_21735 = box();
Box* hour_21736 = box();
Box* thick_21737 = box();
Box* win3_21740 = box();
Box* now4_21743 = box();
Box* LEAFS2_21746 = box();
Box* GOLDS_21747 = box();
Box* snowy7_21750 = box();
Box* frost_21751 = box();
Box* dry6_21752 = box();
Box* ground7_21754 = box();
Box* rock3_21755 = box();
Box* pale2_21756 = box();
Box* line10_21757 = box();
Box* airy2_21759 = box();
Box* tone3_21761 = box();
Box* smear_21762 = box();
Box* SP_21763 = box();
Box* dew_21764 = box();
Box* big4_21765 = box();
Box* note2_21766 = box();
Box* kit__21768 = box();
Box* keep4_21772 = box();
Box* water5_21777 = box();
Box* inTunnel_21778 = box();
Box* seaNow_21786 = box();
Box* FARS2_21791 = box();
Box* motor_21792 = box();
Box* X02_21796 = box();
Box* X12_21797 = box();
Box* near14_21805 = box();
Box* tunnels_21807 = box();
Box* stations_21808 = box();
Box* stop2_21809 = box();
Box* blocked_21811 = box();
Box* clearOf_21812 = box();
Box* Y_21821 = box();
Box* B13_21822 = box();
Box* hot3_21899 = box();
Box* T6_21910 = box();
Box* out10_21911 = box();
Box* zMe_21912 = box();
Box* me_21913 = box();
Box* carY_21924 = box();
Box* myX_21925 = box();
Box* pitch_21926 = box();
Box* mine6_21929 = box();
Box* across3_21837 = box();
Box* lives_21868 = box();
Box* looks_21871 = box();
Box* folk4_21872 = box();
Box* stroll2_21873 = box();
Box* animal_21874 = box();
Box* herd_21876 = box();
Box* dust2_21877 = box();
Box* blinkOn_21878 = box();
Box* along4_21879 = box();
Box* board10_21903 = box();
Box* ride6_21917 = box();
Box* veh_21919 = box();
Box* headlamp_21921 = box();
across3_21837->v = Value(function(w2293, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 0));
Value forest_21844 = Value(function(w2306, "forest", 6, {world_21663, Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(Y_21821), 0), Value(reinterpret_cast<uint64_t>(B13_21822), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(SP_21763), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 0));
Value fronts14_21855 = Value(function(w2340, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), world_21663, Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
Value trees4_21857 = Value(function(w2345, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), world_21663, Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(blocked_21811), 0), st6_21664, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(GOLDS_21747), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(SUN2_21720), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(onGround_21724), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(CASTS_21722), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_21746), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(sunD_21702), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(ROW7_21723), 0), Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(tunnels_21807), 0), Value(reinterpret_cast<uint64_t>(stations_21808), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 0));
Value rested_21866 = Value(function(w2393, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0)}, 0));
lives_21868->v = Value(function(w2398, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_21746), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), st6_21664, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(gone__21677), 0), Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 0));
looks_21871->v = Value(function(w2407, "looks", 1, {world_21663, Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 0));
folk4_21872->v = Value(function(w2409, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
stroll2_21873->v = Value(function(w2411, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
animal_21874->v = Value(function(w2412, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
herd_21876->v = Value(function(w2416, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
dust2_21877->v = Value(function(w2418, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664}, 0));
blinkOn_21878->v = Value(function(w2419, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_21676), 0)}, 0));
along4_21879->v = Value(function(w2420, "along4", 3, {}, 0));
Value rail4_21895 = Value(function(w2450, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 0));
Value posts3_21901 = Value(function(w2469, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), world_21663, Value(reinterpret_cast<uint64_t>(blocked_21811), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(stop2_21809), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(hot3_21899), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(tunnels_21807), 0), Value(reinterpret_cast<uint64_t>(stations_21808), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(highK_21729), 0)}, 0));
board10_21903->v = Value(function(w2473, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 0));
Value laneTxt_21904 = Value(function(w2474, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 0));
Value sign4_21905 = Value(function(w2475, "sign4", 2, {world_21663, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(board10_21903), 0), st6_21664, Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
ride6_21917->v = Value(function(w2488, "ride6", 2, {world_21663, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(bore2_21725), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(onGround_21724), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(eye5_21690), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 0));
veh_21919->v = Value(function(w2490, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), world_21663, Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 0));
headlamp_21921->v = Value(function(w2503, "headlamp", 8, {world_21663, Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 0));
Value self2_21930 = Value(function(w2505, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(highK_21729), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(zMe_21912), 0), world_21663, Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(me_21913), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(myX_21925), 0), Value(reinterpret_cast<uint64_t>(carY_21924), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(stopK_21730), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(bored_21686), 0), st6_21664, Value(reinterpret_cast<uint64_t>(T6_21910), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(pitch_21926), 0), Value(reinterpret_cast<uint64_t>(mine6_21929), 0), Value(reinterpret_cast<uint64_t>(out10_21911), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(bore2_21725), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(onGround_21724), 0), Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(eye5_21690), 0)}, 0));
const Value t35191 = box11_21662; needObject(t35191); w_21666->v = get(t35191, NM(4), SITE(22498)); Value h4_21667 = get(t35191, NM(203), SITE(22499)); mo_21668->v = (truthy(({ Value t35193; t35193 = ({ const Value t35194 = get(st6_21664, NM(1451), SITE(22501)); if (t35194.none()) goto L35192; get(t35194, NM(132), SITE(22502)); }); L35192: t35193; })) ? get(st6_21664, NM(1451), SITE(22500)) : null); own9_21669->v = get(st6_21664, NM(78), SITE(22503)); vel_21670->v = ({ const Value t35195 = get(st6_21664, NM(188), SITE(22504)); truthy(t35195) ? t35195 : Value(0.0); }); v_21671->v = Value(std::fabs(num(vel_21670->v))); Value off3_21672 = ({ const Value t35196 = get(st6_21664, NM(742), SITE(22505)); truthy(t35196) ? t35196 : Value(0.0); }); Value nearer_21673 = ({ const Value t35197 = get(st6_21664, NM(218), SITE(22506)); truthy(t35197) ? t35197 : Value(0.0); }); dz_21674->v = Value((num(add(off3_21672, (truthy(mo_21668->v) ? get(mo_21668->v, NM(694), SITE(22507)) : Value(0.0)))) - num(nearer_21673))); RG_21675->v = get(get(world_21663, NM(79), SITE(22508)), NM(435), SITE(22509)); time_21676->v = ({ const Value t35198 = get(st6_21664, NM(154), SITE(22510)); truthy(t35198) ? t35198 : Value(0.0); }); gone__21677->v = ({ const Value t35201 = ({ const Value t35200 = world_21663; Value t35199 = get(t35200, NM(1097), SITE(22511)); if (!truthy(t35199)) { t35199 = construct(G.Gone_405, nullptr, uint32_t(0)); set(t35200, NM(1097), t35199, SITE(22512)); } t35199; }); ({ const Value t35202[] = {({ const Value t35203 = get(st6_21664, NM(154), SITE(22513)); truthy(t35203) ? t35203 : Value(0.0); })}; invoke(t35201, NM(543), SITE(22514), t35202, uint32_t(1)); }); }); turn7_21678->v = Value(function(w2527, "turn7", 2, {Value(reinterpret_cast<uint64_t>(gone__21677), 0)}, 2)); land2_21679->v = ({ const Value t35204 = global(NM(51), SITE(22515)); ({ const Value t35205[] = {({ const Value t35206[] = {world_21663}; call(G.landOf_2202, undefined, t35206, uint32_t(1)); }), made(SHAPE(420), {({ const Value t35207 = get(st6_21664, NM(154), SITE(22516)); truthy(t35207) ? t35207 : Value(0.0); })})}; invoke(t35204, NM(470), SITE(22517), t35205, uint32_t(2)); }); }); len3_21680->v = ({ const Value t35208 = get(st6_21664, NM(59), SITE(22518)); truthy(t35208) ? t35208 : Value(4.5); }); k_21681->v = Value(({ Value t35214 = ({ const Value t35212 = get(st6_21664, NM(176), SITE(22519)); truthy(t35212) ? t35212 : Value(({ Value t35210 = ({ const Value t35209[] = {Value((num(w_21666->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_260, undefined, t35209, uint32_t(3)); }); double t35211 = (num(h4_21667) / 11.5); Jmin(Jmin(num(t35210), t35211), ((num(w_21666->v) * 0.5) / num(len3_21680->v))); })); }); (num(t35214) * num(({ const Value t35213 = get(st6_21664, NM(1452), SITE(22520)); truthy(t35213) ? t35213 : Value(1.0); }))); })); f3_21682->v = Value((num(k_21681->v) * num(G.D5_2158))); double aim2_21683 = (num(({ Value t35215 = G.D5_2158; add(t35215, (truthy(mo_21668->v) ? get(mo_21668->v, NM(694), SITE(22521)) : Value(0.0))); })) - num(nearer_21673)); s2_21684->v = ({ double t35222 = ({ double t35220 = (num(own9_21669->v) - num((truthy(mo_21668->v) ? ({ Value t35218 = ({ const Value t35216 = mo_21668->v; ({ const Value t35217[] = {w_21666->v, Value((num(f3_21682->v) / aim2_21683))}; invoke(t35216, NM(1453), SITE(22522), t35217, uint32_t(2)); }); }); add(t35218, Value((num(get(mo_21668->v, NM(267), SITE(22523))) / num(k_21681->v)))); }) : Value(0.0)))); (t35220 + ((((0.5 - num(({ const Value t35219 = get(st6_21664, NM(54), SITE(22524)); truthy(t35219) ? t35219 : Value(0.34); }))) * num(w_21666->v)) * aim2_21683) / num(f3_21682->v))); }); add(Value(t35222), ({ const Value t35221 = get(st6_21664, NM(122), SITE(22525)); truthy(t35221) ? t35221 : Value(0.0); })); });
Value place9_21685 = ({ const Value t35223 = world_21663; ({ const Value t35224[] = {own9_21669->v, get(st6_21664, NM(153), SITE(22526))}; invoke(t35223, NM(54), SITE(22527), t35224, uint32_t(2)); }); }); bored_21686->v = get(place9_21685, NM(491), SITE(22528)); Value beside7_21687 = ({ const Value t35226 = bored_21686->v; !truthy(t35226) ? t35226 : (({ double t35225 = (num(own9_21669->v) - num(get(bored_21686->v, NM(78), SITE(22531)))); (t35225 < (num(get(bored_21686->v, NM(76), SITE(22532))) - num(own9_21669->v))); }) ? Value((num(get(bored_21686->v, NM(78), SITE(22529))) - 1.0)) : add(get(bored_21686->v, NM(76), SITE(22530)), Value(1.0))); }); Value deep4_21688 = ({ const Value t35230 = ({ const Value t35228 = bored_21686->v; !truthy(t35228) ? t35228 : Value((({ Value t35227 = get(st6_21664, NM(78), SITE(22533)); (num(t35227) - num(get(bored_21686->v, NM(78), SITE(22534)))); }) > 40.0)); }); !truthy(t35230) ? t35230 : Value((({ Value t35229 = get(bored_21686->v, NM(76), SITE(22535)); (num(t35229) - num(get(st6_21664, NM(78), SITE(22536)))); }) > 50.0)); }); here3_21689->v = (truthy(({ const Value t35236 = ({ const Value t35235 = ({ const Value t35234 = bored_21686->v; !truthy(t35234) ? t35234 : Value(!truthy(deep4_21688)); }); !truthy(t35235) ? t35235 : Value(!truthy(get(st6_21664, NM(1454), SITE(22539)))); }); !truthy(t35236) ? t35236 : Value(!truthy(get(bored_21686->v, NM(77), SITE(22540)))); })) ? ({ const Value t35231[] = {place9_21685, ({ const Value t35232 = world_21663; ({ const Value t35233[] = {beside7_21687, get(st6_21664, NM(153), SITE(22537))}; invoke(t35232, NM(54), SITE(22538), t35233, uint32_t(2)); }); })}; call(G.airOf_2223, undefined, t35231, uint32_t(2)); }) : place9_21685); eye5_21690->v = ({ const Value t35240 = ({ Value t35238; t35238 = ({ const Value t35239 = get(get(world_21663, NM(79), SITE(22541)), NM(1455), SITE(22542)); if (t35239.none()) goto L35237; get(t35239, NM(633), SITE(22543)); }); L35237: t35238; }); truthy(t35240) ? t35240 : get(G.CAM_2155, NM(633), SITE(22544)); }); H0_21691->v = ({ Value t35241 = add(get(here3_21689->v, NM(42), SITE(22545)), eye5_21690->v); add(t35241, Value((truthy(mo_21668->v) ? (num(get(mo_21668->v, NM(268), SITE(22546))) / num(k_21681->v)) : 0.0))); }); carX_21692->v = ({ Value t35244 = ({ Value t35242 = get(box11_21662, NM(7), SITE(22547)); add(t35242, Value((num(w_21666->v) / 2.0))); }); add(t35244, ({ const Value t35243 = get(st6_21664, NM(930), SITE(22548)); truthy(t35243) ? t35243 : Value(0.0); })); }); Value roadY_21693 = ({ Value t35250 = get(box11_21662, NM(8), SITE(22549)); add(t35250, Value((num(h4_21667) * num(({ const Value t35249 = ({ const Value t35248 = get(st6_21664, NM(488), SITE(22550)); truthy(t35248) ? t35248 : ({ Value t35246; t35246 = ({ const Value t35247 = get(get(world_21663, NM(79), SITE(22551)), NM(1455), SITE(22552)); if (t35247.none()) goto L35245; get(t35247, NM(488), SITE(22553)); }); L35245: t35246; }); }); truthy(t35249) ? t35249 : Value(0.8); }))))); }); yh_21694->v = Value((num(roadY_21693) - (num(k_21681->v) * num(eye5_21690->v)))); bot_21695->v = ({ Value t35252 = add(get(box11_21662, NM(8), SITE(22554)), h4_21667); add(t35252, ({ const Value t35251 = get(box11_21662, NM(703), SITE(22555)); truthy(t35251) ? t35251 : Value(0.0); })); }); right2_21696->v = add(get(box11_21662, NM(7), SITE(22556)), w_21666->v);
PX_21697->v = Value(function(w2528, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0)}, 2)); PY_21698->v = Value(function(w2529, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0)}, 2)); view10_21699->v = ({ const Value t35255 = get(st6_21664, NM(348), SITE(22557)); !t35255.none() ? t35255 : Value((num(({ const Value t35253 = world_21663; ({ const Value t35254[] = {s2_21684->v}; invoke(t35253, NM(455), SITE(22558), t35254, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_21700->v = ({ const Value t35257 = (({ Value t35256 = get(st6_21664, NM(348), SITE(22559)); equal(t35256, ({ 0.0; undefined; })); }) ? G.swing_2074 : G.real_2075); ({ const Value t35258[] = {({ const Value t35259 = world_21663; ({ const Value t35260[] = {get(st6_21664, NM(153), SITE(22560))}; invoke(t35259, NM(347), SITE(22561), t35260, uint32_t(1)); }); }), view10_21699->v}; call(t35257, undefined, t35258, uint32_t(2)); }); }); sunEl_21701->v = Value(({ Value t35261 = get(get(sky3_21700->v, NM(292), SITE(22562)), NM(350), SITE(22563)); (num(t35261) / G.RAD7_2154); }));
sunD_21702->v = ({ const Value t35262 = Value(function(w2530, "", 1, {}, 2)); ({ const Value t35263[] = {Value((num(get(get(sky3_21700->v, NM(292), SITE(22564)), NM(353), SITE(22565))) - num(view10_21699->v)))}; call(t35262, undefined, t35263, uint32_t(1)); }); }); sunX_21703->v = ({ Value t35266 = ({ Value t35264 = get(box11_21662, NM(7), SITE(22566)); add(t35264, Value((num(w_21666->v) / 2.0))); }); add(t35266, Value((num(f3_21682->v) * num((truthy(get(st6_21664, NM(15), SITE(22567))) ? sunD_21702->v : Value(std::tan(num(({ const Value t35265[] = {sunD_21702->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_260, undefined, t35265, uint32_t(3)); }))))))))); }); facing_21705->v = Value((1.0 - num(({ const Value t35267[] = {Value(std::fabs(num(sunD_21702->v))), Value(0.9), Value(1.35)}; call(G.ease_263, undefined, t35267, uint32_t(3)); }))));
doy_21707->v = Value(Jmod(num(({ Value t35268 = get(world_21663, NM(377), SITE(22568)); add(t35268, Value((num(get(st6_21664, NM(153), SITE(22569))) / 24.0))); })), 365.0)); autumn2_21708->v = Value((truthy(get(get(world_21663, NM(79), SITE(22570)), NM(1456), SITE(22571))) ? 0.0 : ({ Value t35271 = ({ const Value t35269[] = {doy_21707->v, Value(262.0), Value(290.0)}; call(G.ease_263, undefined, t35269, uint32_t(3)); }); (num(t35271) * (1.0 - num(({ const Value t35270[] = {doy_21707->v, Value(318.0), Value(335.0)}; call(G.ease_263, undefined, t35270, uint32_t(3)); })))); }))); bare6_21709->v = Value((truthy(get(get(world_21663, NM(79), SITE(22572)), NM(1456), SITE(22573))) ? 0.0 : ({ Value t35274 = ({ const Value t35272[] = {doy_21707->v, Value(318.0), Value(338.0)}; call(G.ease_263, undefined, t35272, uint32_t(3)); }); Jmax(num(t35274), (1.0 - num(({ const Value t35273[] = {doy_21707->v, Value(78.0), Value(112.0)}; call(G.ease_263, undefined, t35273, uint32_t(3)); })))); })));
snow2_21710->v = ({ const Value t35275[] = {get(world_21663, NM(79), SITE(22574)), doy_21707->v}; call(G.snowAt_821, undefined, t35275, uint32_t(2)); }); double cap5_21711 = Jmin(num(snow2_21710->v), num(({ const Value t35276 = get(get(world_21663, NM(79), SITE(22575)), NM(816), SITE(22576)); truthy(t35276) ? t35276 : Value(9000000000.0); }))); white2_21712->v = Value(({ double t35284 = ({ Value t35279 = ({ const Value t35277[] = {get(here3_21689->v, NM(42), SITE(22577)), Value((num(snow2_21710->v) - 160.0)), add(snow2_21710->v, Value(120.0))}; call(G.ease_263, undefined, t35277, uint32_t(3)); }); (num(t35279) * (1.0 - num(({ const Value t35278[] = {get(here3_21689->v, NM(135), SITE(22578)), Value(6.5), Value(12.0)}; call(G.ease_263, undefined, t35278, uint32_t(3)); })))); }); Jmax(t35284, num(({ const Value t35283 = get(here3_21689->v, NM(1024), SITE(22579)); !t35283.none() ? t35283 : Value(({ Value t35282 = ({ const Value t35280[] = {get(here3_21689->v, NM(134), SITE(22580)), Value(0.03), Value(0.4)}; call(G.ease_263, undefined, t35280, uint32_t(3)); }); (num(t35282) * num(({ const Value t35281[] = {Value((1.6 - num(get(here3_21689->v, NM(135), SITE(22581))))), Value(0.0), Value(1.6)}; call(G.ease_263, undefined, t35281, uint32_t(3)); }))); })); }))); }));
const Value t35287 = listOf(({ const Value t35285 = world_21663; ({ const Value t35286[] = {s2_21684->v}; invoke(t35285, NM(444), SITE(22582), t35286, uint32_t(1)); }); })); ra_21713->v = element(t35287, 0.0); rb_21714->v = element(t35287, 1.0); rt_21715->v = element(t35287, 2.0); here__21716->v = (truthy(bored_21686->v) ? ({ const Value t35288 = world_21663; ({ const Value t35289[] = {beside7_21687, get(st6_21664, NM(153), SITE(22583))}; invoke(t35288, NM(54), SITE(22584), t35289, uint32_t(2)); }); }) : here3_21689->v);
L5_21718->v = ({ const Value t35290 = get(land2_21679->v, NM(287), SITE(22585)); ({ const Value t35291[] = {made(SHAPE(421), {get(st6_21664, NM(15), SITE(22586)), sunEl_21701->v, ({ const Value t35292 = Value(function(w2534, "", 1, {}, 2)); ({ const Value t35293[] = {Value((num(get(get(sky3_21700->v, NM(292), SITE(22587)), NM(353), SITE(22588))) - num(view10_21699->v)))}; call(t35292, undefined, t35293, uint32_t(1)); }); }), ({ const Value t35294[] = {sky3_21700->v}; call(G.halfOf2_2076, undefined, t35294, uint32_t(1)); }), Value((less(get(get(sky3_21700->v, NM(351), SITE(22593)), NM(350), SITE(22594)), Value(0.0), 1) ? ({ Value t35296 = get(get(sky3_21700->v, NM(351), SITE(22589)), NM(225), SITE(22590)); (num(t35296) * num(({ const Value t35295[] = {get(get(sky3_21700->v, NM(351), SITE(22591)), NM(350), SITE(22592)), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t35295, uint32_t(3)); }))); }) : 0.0)), get(st6_21664, NM(153), SITE(22595)), get(world_21663, NM(137), SITE(22596)), Value(({ Value t35302 = get(here__21716->v, NM(207), SITE(22597)); (num(t35302) * (1.0 - (0.5 * num(({ const Value t35297[] = {({ Value t35299; t35299 = ({ const Value t35301 = get(({ const Value t35300[] = {world_21663}; call(G.heavenOf_1817, undefined, t35300, uint32_t(1)); }), NM(121), SITE(22598)); if (t35301.none()) goto L35298; get(t35301, NM(126), SITE(22599)); }); L35298: t35299; })}; call(G.openOf_1781, undefined, t35297, uint32_t(1)); }))))); })), get(here__21716->v, NM(393), SITE(22600)), get(here__21716->v, NM(134), SITE(22601)), get(here__21716->v, NM(210), SITE(22602)), get(here__21716->v, NM(529), SITE(22603)), get(here__21716->v, NM(205), SITE(22604)), get(here__21716->v, NM(206), SITE(22605)), get(here__21716->v, NM(330), SITE(22606)), ({ const Value t35303[] = {here__21716->v}; call(G.heavyOf_1877, undefined, t35303, uint32_t(1)); }), (({ Value t35306 = get(here__21716->v, NM(1332), SITE(22609)); equal(t35306, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t35304[] = {Value(({ double t35305 = (num(get(here__21716->v, NM(1332), SITE(22607))) * 0.8); (t35305 + (num(get(here__21716->v, NM(1457), SITE(22608))) * 0.6)); }))}; call(G.clamp4_260, undefined, t35304, uint32_t(1)); })), get(here__21716->v, NM(1064), SITE(22610)), ({ const Value t35307[] = {world_21663, s2_21684->v, get(st6_21664, NM(153), SITE(22611)), Value((num(get(get(sky3_21700->v, NM(292), SITE(22612)), NM(353), SITE(22613))) - num(view10_21699->v))), sunEl_21701->v, here__21716->v}; call(G.spotOf_2200, undefined, t35307, uint32_t(6)); }), white2_21712->v, f2533(TX(61), RG_21675, ra_21713, rt_21715, rb_21714), f2533(TX(1703), RG_21675, ra_21713, rt_21715, rb_21714), Value(((num(w_21666->v) / 2.0) / num(f3_21682->v))), Value(((num(yh_21694->v) - num(get(box11_21662, NM(8), SITE(22614)))) / num(f3_21682->v))), (truthy(get(get(world_21663, NM(79), SITE(22620)), NM(476), SITE(22621))) ? ({ const Value t35308 = get(world_21663, NM(79), SITE(22615)); ({ const Value t35309[] = {ra_21713->v, rb_21714->v, rt_21715->v, s2_21684->v, world_21663, get(st6_21664, NM(153), SITE(22616))}; invoke(t35308, NM(476), SITE(22617), t35309, uint32_t(6)); }); }) : get(get(world_21663, NM(79), SITE(22618)), NM(242), SITE(22619)))})}; invoke(t35290, NM(197), SITE(22622), t35291, uint32_t(1)); }); }); WX_21719->v = f1920(world_21663, here3_21689->v, L5_21718->v, time_21676->v, s2_21684->v);
SUN2_21720->v = ({ Value t35311 = get(L5_21718->v, NM(595), SITE(22623)); f77(t35311, ({ const Value t35310[] = {Value(4.5), Value(7.5), get(L5_21718->v, NM(1402), SITE(22624))}; call(G.mix3_261, undefined, t35310, uint32_t(3)); })); }); SOFT10_21721->v = f72(here__21716->v, Value((truthy(get(get(world_21663, NM(79), SITE(22625)), NM(1025), SITE(22626))) ? 1.0 : 0.0))); CASTS_21722->v = Value(array()); ROW7_21723->v = Value(object()); onGround_21724->v = Value(function(w2535, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), world_21663}, 2));
bore2_21725->v = ({ const Value t35314 = ({ const Value t35312 = world_21663; ({ const Value t35313[] = {Value((num(own9_21669->v) - 40.0)), add(own9_21669->v, Value(4.0)), TX(48)}; invoke(t35312, NM(75), SITE(22627), t35313, uint32_t(3)); }); }); ({ const Value t35315[] = {Value(function(w2536, "", 2, {Value(reinterpret_cast<uint64_t>(own9_21669), 0)}, 2)), Value(0.0)}; invoke(t35314, NM(429), SITE(22628), t35315, uint32_t(2)); }); }); need3_21726->v = Value(({ Value t35320 = ({ const Value t35316[] = {get(here3_21689->v, NM(134), SITE(22629)), Value(0.2), Value(0.38)}; call(G.ease_263, undefined, t35316, uint32_t(3)); }); Value t35321 = ({ const Value t35317[] = {get(L5_21718->v, NM(1209), SITE(22630)), Value(0.22), Value(0.5)}; call(G.ease_263, undefined, t35317, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t35320), num(t35321)), num(({ const Value t35318[] = {({ const Value t35319 = get(here3_21689->v, NM(210), SITE(22631)); truthy(t35319) ? t35319 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_263, undefined, t35318, uint32_t(3)); }))), num(bore2_21725->v)); })); double auto3_21727 = Jmax(num(({ const Value t35322[] = {get(L5_21718->v, NM(378), SITE(22632)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2059, undefined, t35322, uint32_t(5)); })), num(need3_21726->v)); lampK_21728->v = (truthy(({ const Value t35326 = get(st6_21664, NM(288), SITE(22637)); !truthy(t35326) ? t35326 : Value(({ Value t35325 = get(get(st6_21664, NM(288), SITE(22638)), NM(488), SITE(22639)); !equal(t35325, ({ 0.0; undefined; })); })); })) ? ({ const Value t35323[] = {get(get(st6_21664, NM(288), SITE(22633)), NM(488), SITE(22634))}; call(G.clamp4_260, undefined, t35323, uint32_t(1)); }) : Value((({ Value t35324 = get(st6_21664, NM(73), SITE(22636)); equal(t35324, ({ 0.0; undefined; })); }) ? auto3_21727 : num(get(st6_21664, NM(73), SITE(22635)))))); highK_21729->v = ({ const Value t35327[] = {({ const Value t35331 = ({ Value t35329; t35329 = ({ const Value t35330 = get(st6_21664, NM(288), SITE(22640)); if (t35330.none()) goto L35328; get(t35330, NM(471), SITE(22641)); }); L35328: t35329; }); truthy(t35331) ? t35331 : Value(0.0); })}; call(G.clamp4_260, undefined, t35327, uint32_t(1)); }); stopK_21730->v = ({ const Value t35332[] = {({ const Value t35336 = ({ Value t35334; t35334 = ({ const Value t35335 = get(st6_21664, NM(288), SITE(22642)); if (t35335.none()) goto L35333; get(t35335, NM(704), SITE(22643)); }); L35333: t35334; }); truthy(t35336) ? t35336 : Value(0.0); })}; call(G.clamp4_260, undefined, t35332, uint32_t(1)); }); lamps4_21731->v = Value((less(lampK_21728->v, Value(0.02), 1) || less(highK_21729->v, Value(0.02), 1))); Value dim__21732 = ({ const Value t35339 = ({ const Value t35337 = world_21663; ({ const Value t35338[] = {Value((num(own9_21669->v) - 40.0)), add(own9_21669->v, Value(4.0)), TX(48)}; invoke(t35337, NM(75), SITE(22644), t35338, uint32_t(3)); }); }); ({ const Value t35340[] = {Value(function(w2537, "", 2, {Value(reinterpret_cast<uint64_t>(own9_21669), 0)}, 2)), Value(0.0)}; invoke(t35339, NM(429), SITE(22645), t35340, uint32_t(2)); }); }); Value ground__21733 = ({ const Value t35341 = L5_21718->v; ({ const Value t35342[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t35341, NM(297), SITE(22646), t35342, uint32_t(1)); }); }); double beam__21734 = ({ Value t35346 = get(L5_21718->v, NM(277), SITE(22647)); Jmax(num(t35346), (0.72 * (1.0 - num(({ const Value t35343[] = {Value((num(({ Value t35345 = ({ Value t35344 = element(ground__21733, 0.0); add(t35344, element(ground__21733, 1.0)); }); add(t35345, element(ground__21733, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_263, undefined, t35343, uint32_t(3)); }))))); }); glare2_21735->v = ({ const Value t35347[] = {Value(beam__21734), Value(Jmax(beam__21734, 0.4)), Value((num(bore2_21725->v) * num(dim__21732)))}; call(G.mix3_261, undefined, t35347, uint32_t(3)); }); hour_21736->v = Value(Jmod((Jmod(num(get(st6_21664, NM(153), SITE(22648))), 24.0) + 24.0), 24.0)); thick_21737->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_21689->v, NM(205), SITE(22649))))) * 55.0)))); win3_21740->v = get(L5_21718->v, NM(299), SITE(22650));
(void)({ const Value t35348 = hour_21736->v; set(L5_21718->v, NM(133), t35348, SITE(22651)); t35348; });
(void)({ const Value t35353 = ({ const Value t35349[] = {get(get(world_21663, NM(79), SITE(22652)), NM(50), SITE(22653)), doy_21707->v, sunEl_21701->v, here3_21689->v, ({ const Value t35350[] = {({ const Value t35351 = get(element(RG_21675->v, ra_21713->v), NM(465), SITE(22654)); truthy(t35351) ? t35351 : Value(0.0); }), ({ const Value t35352 = get(element(RG_21675->v, rb_21714->v), NM(465), SITE(22655)); truthy(t35352) ? t35352 : Value(0.0); }), rt_21715->v}; call(G.mix3_261, undefined, t35350, uint32_t(3)); })}; call(G.lushOf_837, undefined, t35349, uint32_t(5)); }); set(L5_21718->v, NM(1458), t35353, SITE(22656)); t35353; });

Value rill_21742 = ({ const Value t35358 = ({ Value t35355; t35355 = ({ const Value t35357 = ({ const Value t35356 = get(element(RG_21675->v, ra_21713->v), NM(464), SITE(22657)); truthy(t35356) ? t35356 : get(element(RG_21675->v, rb_21714->v), NM(464), SITE(22658)); }); if (t35357.none()) goto L35354; get(t35357, NM(465), SITE(22659)); }); L35354: t35355; }); truthy(t35358) ? t35358 : Value(0.0); }); now4_21743->v = Value(function(w2541, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_21707), 0)}, 2)); LEAFS2_21746->v = (truthy(get(get(world_21663, NM(79), SITE(22664)), NM(1459), SITE(22665))) ? ({ const Value t35359 = get(world_21663, NM(79), SITE(22660)); ({ const Value t35360[] = {get(land2_21679->v, NM(1028), SITE(22661)), doy_21707->v}; invoke(t35359, NM(1459), SITE(22662), t35360, uint32_t(2)); }); }) : get(land2_21679->v, NM(1028), SITE(22663))); GOLDS_21747->v = get(land2_21679->v, NM(1069), SITE(22666)); Value MATS_21748 = get(land2_21679->v, NM(270), SITE(22667)); Value SNOW2_21749 = ({ const Value t35361 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t35362[] = {Value(function(w2544, "", 2, {Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2))}; invoke(t35361, NM(16), SITE(22668), t35362, uint32_t(1)); }); }); snowy7_21750->v = (less(white2_21712->v, Value(0.01), 1) ? ({ const Value t35363[] = {({ const Value t35364[] = {get(L5_21718->v, NM(79), SITE(22669)), SNOW2_21749, Value(({ double t35365 = (0.22 + (0.16 * num(get(L5_21718->v, NM(351), SITE(22670))))); (t35365 + (0.62 * num(get(L5_21718->v, NM(293), SITE(22671))))); }))}; call(G.mixc2_2024, undefined, t35364, uint32_t(3)); }), ({ const Value t35366[] = {get(L5_21718->v, NM(13), SITE(22672)), get(L5_21718->v, NM(303), SITE(22673)), Value(0.6)}; call(G.mixc2_2024, undefined, t35366, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_21718->v, NM(293), SITE(22674))))))}; call(G.mixc2_2024, undefined, t35363, uint32_t(3)); }) : null); frost_21751->v = Value(function(w2545, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0)}, 2)); dry6_21752->v = Value(function(w2546, "dry6", 1, {world_21663, Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2));
Value hill2_21753 = (truthy(({ const Value t35372 = get(element(RG_21675->v, ra_21713->v), NM(1460), SITE(22680)); truthy(t35372) ? t35372 : get(element(RG_21675->v, rb_21714->v), NM(1460), SITE(22681)); })) ? f2545(f2540(({ const Value t35367 = L5_21718->v; ({ const Value t35368[] = {({ const Value t35369[] = {f2541(({ const Value t35370 = get(element(RG_21675->v, ra_21713->v), NM(1460), SITE(22675)); truthy(t35370) ? t35370 : get(element(RG_21675->v, ra_21713->v), NM(392), SITE(22676)); }), doy_21707), f2541(({ const Value t35371 = get(element(RG_21675->v, rb_21714->v), NM(1460), SITE(22677)); truthy(t35371) ? t35371 : get(element(RG_21675->v, rb_21714->v), NM(392), SITE(22678)); }), doy_21707), rt_21715->v}; call(G.mixc2_2024, undefined, t35369, uint32_t(3)); })}; invoke(t35367, NM(297), SITE(22679), t35368, uint32_t(1)); }); }), L5_21718), Value(0.7), snowy7_21750, white2_21712) : null); ground7_21754->v = f2545(f2540(({ const Value t35373 = L5_21718->v; ({ const Value t35374[] = {f2546(f2542(TX(982), now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707), world_21663, bare6_21709, doy_21707, here3_21689)}; invoke(t35373, NM(297), SITE(22682), t35374, uint32_t(1)); }); }), L5_21718), Value(1.08), snowy7_21750, white2_21712); rock3_21755->v = f2545(({ const Value t35375 = L5_21718->v; ({ const Value t35376[] = {f2542(TX(1908), now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707)}; invoke(t35375, NM(297), SITE(22683), t35376, uint32_t(1)); }); }), Value(0.35), snowy7_21750, white2_21712); pale2_21756->v = ({ const Value t35377[] = {get(L5_21718->v, NM(49), SITE(22684)), G.WHITE11_2166, Value((0.12 * num(get(L5_21718->v, NM(293), SITE(22685)))))}; call(G.mixc2_2024, undefined, t35377, uint32_t(3)); }); line10_21757->v = ({ const Value t35378[] = {({ const Value t35379[] = {ground7_21754->v, ({ const Value t35380 = L5_21718->v; ({ const Value t35381[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t35380, NM(297), SITE(22686), t35381, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_2024, undefined, t35379, uint32_t(3)); }), G.BLACK8_2169, Value(0.5)}; call(G.mixc2_2024, undefined, t35378, uint32_t(3)); }); Value line__21758 = (truthy(get(get(world_21663, NM(79), SITE(22687)), NM(1025), SITE(22688))) ? ({ const Value t35382[] = {line10_21757->v, pale2_21756->v, Value(0.42)}; call(G.mixc2_2024, undefined, t35382, uint32_t(3)); }) : line10_21757->v);
airy2_21759->v = Value(function(w2547, "airy2", 1, {st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); tone3_21761->v = Value(function(w2549, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)); smear_21762->v = Value((num(v_21671->v) * 0.03));
SP_21763->v = Value(G.STEP7_2160);
dew_21764->v = Value((truthy(get(here3_21689->v, NM(491), SITE(22690))) ? 0.0 : ({ double t35386 = (1.0 - num(f2533(TX(1909), RG_21675, ra_21713, rt_21715, rb_21714))); (t35386 * num(({ const Value t35383[] = {({ Value t35385 = f2126(made(SHAPE(422), {L5_21718->v, here3_21689->v, world_21663, st6_21664, RG_21675->v})); add(t35385, Value((0.8 * num(({ const Value t35384 = get(here3_21689->v, NM(1241), SITE(22689)); truthy(t35384) ? t35384 : Value(0.0); }))))); })}; call(G.clamp4_260, undefined, t35383, uint32_t(1)); }))); })));
if (!truthy(get(st6_21664, NM(1454), SITE(22691)))) {
(void)({ const Value t35387 = land2_21679->v; ({ const Value t35388[] = {f3_21682->v}; invoke(t35387, NM(176), SITE(22692), t35388, uint32_t(1)); }); });
}
(void)({ const Value t35389 = c2_21661->v; invoke(t35389, NM(35), SITE(22693), nullptr, uint32_t(0)); });
(void)({ const Value t35390 = c2_21661->v; invoke(t35390, NM(180), SITE(22694), nullptr, uint32_t(0)); });
(void)({ const Value t35391 = c2_21661->v; ({ const Value t35392[] = {get(box11_21662, NM(7), SITE(22695)), get(box11_21662, NM(8), SITE(22696)), w_21666->v, Value((num(bot_21695->v) - num(get(box11_21662, NM(8), SITE(22697)))))}; invoke(t35391, NM(245), SITE(22698), t35392, uint32_t(4)); }); });
(void)({ const Value t35393 = c2_21661->v; invoke(t35393, NM(317), SITE(22699), nullptr, uint32_t(0)); });
(void)({ const Value t35394 = TX(91); set(c2_21661->v, NM(177), t35394, SITE(22700)); t35394; });
(void)({ const Value t35395 = TX(335); set(c2_21661->v, NM(178), t35395, SITE(22701)); t35395; });
big4_21765->v = Value(function(w2550, "big4", 3, {st6_21664, Value(reinterpret_cast<uint64_t>(f3_21682), 0)}, 2));
note2_21766->v = null; Value CLOD2_21767 = null; kit__21768->v = null;

Value STILL2_21770 = (((!truthy(get(st6_21664, NM(1454), SITE(22704))) && (!truthy(get(st6_21664, NM(322), SITE(22705))) || equal(get(st6_21664, NM(322), SITE(22706)), TX(1910)))) && !truthy(get(st6_21664, NM(1354), SITE(22707)))) ? ({ const Value t35397 = land2_21679->v; Value t35396 = get(t35397, NM(1461), SITE(22702)); if (!truthy(t35396)) { t35396 = construct(G.Stills_2082, nullptr, uint32_t(0)); set(t35397, NM(1461), t35396, SITE(22703)); } t35396; }) : null);
if (truthy(STILL2_21770)) {
{
Value q2_24127 = ({ const Value t35398 = c2_21661->v; invoke(t35398, NM(246), SITE(22708), nullptr, uint32_t(0)); }); Value p_24128 = ({ const Value t35399 = L5_21718->v; ({ const Value t35400[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t35399, NM(297), SITE(22709), t35400, uint32_t(1)); }); });
(void)({ const Value t35401 = STILL2_21770; ({ const Value t35402[] = {(less(({ Value t35409; t35409 = ({ const Value t35410 = q2_24127; if (t35410.none()) goto L35408; get(t35410, NM(126), SITE(22713)); }); L35408: t35409; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t35403 = get(global(NM(728), SITE(22710)), NM(729), SITE(22711)); truthy(t35403) ? t35403 : Value(1.0); })))) : ({ const Value t35407 = ({ Value t35405; t35405 = ({ const Value t35406 = q2_24127; if (t35406.none()) goto L35404; get(t35406, NM(126), SITE(22712)); }); L35404: t35405; }); truthy(t35407) ? t35407 : Value(1.0); })), ({ Arr* t35411 = array(12); spread(t35411, p_24128); spread(t35411, get(L5_21718->v, NM(79), SITE(22714))); spread(t35411, get(L5_21718->v, NM(303), SITE(22715))); spread(t35411, get(L5_21718->v, NM(363), SITE(22716))); t35411->push(Value((num(get(L5_21718->v, NM(224), SITE(22717))) * 200.0))); t35411->push(Value((num(get(L5_21718->v, NM(1402), SITE(22718))) * 120.0))); t35411->push(Value((num(({ const Value t35412 = get(L5_21718->v, NM(115), SITE(22719)); truthy(t35412) ? t35412 : Value(0.0); })) * 50.0))); t35411->push(Value((num(white2_21712->v) * 200.0))); t35411->push(Value((num(hour_21736->v) * 100.0))); t35411->push(Value((num(get(L5_21718->v, NM(277), SITE(22720))) * 60.0))); t35411->push(Value((num(({ const Value t35413 = get(L5_21718->v, NM(1462), SITE(22721)); truthy(t35413) ? t35413 : Value(0.0); })) * 100.0))); t35411->push(Value((({ double t35414 = (num(sunX_21703->v) - num(carX_21692->v)); (t35414 * num(get(L5_21718->v, NM(1402), SITE(22722)))); }) * 0.1))); Value{t35411}; })}; invoke(t35401, NM(1249), SITE(22723), t35402, uint32_t(2)); }); });
}
}
Value still__21771 = Value(function(w2552, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2));
keep4_21772->v = Value(function(w2562, "keep4", 7, {STILL2_21770, Value(reinterpret_cast<uint64_t>(c2_21661), 0), still__21771, box11_21662, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2));
Value seaAt_21774 = Value(function(w2567, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), world_21663, Value(reinterpret_cast<uint64_t>(RG_21675), 0)}, 2));
Box* coasts_21775 = box(get(land2_21679->v, NM(1463), SITE(22724)));
if ((!truthy(coasts_21775->v) || (std::fabs((num(get(coasts_21775->v, NM(78), SITE(22725))) - num(s2_21684->v))) > 6000.0))) {
{
double S03_24175 = (std::floor((num(s2_21684->v) / 150.0)) * 150.0); Value l_24176 = Value(array()); Value gaps_24177 = Value(array()); bool first4_24178 = f2566(Value((S03_24175 - 42000.0)), world_21663, RG_21675);
bool was_24179 = first4_24178;
{ double q2_24180 = (S03_24175 - 41850.0);
for (; (q2_24180 <= (S03_24175 + 42000.0)); (void)(q2_24180 = (q2_24180 + 150.0))) {
{
bool on13_24181 = f2566(Value(q2_24180), world_21663, RG_21675);
if (!(on13_24181 == was_24179)) {
{
double a2_24182 = (q2_24180 - 150.0); double b_24183 = q2_24180;
{ double i_24184 = 0.0;
for (; (i_24184 < 8.0); (i_24184 = (i_24184 + 1.0))) {
{
double m3_24185 = (({ double t35417 = a2_24182; (t35417 + b_24183); }) / 2.0);
if (({ bool t35418 = f2566(Value(m3_24185), world_21663, RG_21675); (t35418 == was_24179); })) { (void)(a2_24182 = m3_24185);
 } else { (void)(b_24183 = m3_24185);
 }
}
} }
if (truthy(({ const Value t35421 = ({ const bool t35419 = on13_24181; !t35419 ? Value(t35419) : lengthOf(l_24176, SITE(22726)); }); !truthy(t35421) ? t35421 : Value((({ double t35420 = b_24183; (t35420 - num(element(l_24176, (num(lengthOf(l_24176, SITE(22727))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t35422 = gaps_24177; ({ const Value t35423[] = {listed({Value((num(({ const Value t35424 = l_24176; invoke(t35424, NM(223), SITE(22728), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24183 + 2.0))})}; invoke(t35422, NM(2), SITE(22729), t35423, uint32_t(1)); }); });
} else {
(void)({ const Value t35425 = l_24176; ({ const Value t35426[] = {Value(b_24183)}; invoke(t35425, NM(2), SITE(22730), t35426, uint32_t(1)); }); });
}
(void)(was_24179 = on13_24181);
}
}
}
} }
(void)(coasts_21775->v = ({ const Value t35427 = made(SHAPE(423), {s2_21684->v, l_24176, gaps_24177}); set(land2_21679->v, NM(1463), t35427, SITE(22731)); t35427; }));
}
}

water5_21777->v = Value(false);
inTunnel_21778->v = ({ const bool t35428 = !equal(get(st6_21664, NM(322), SITE(22732)), TX(1622)); !t35428 ? Value(t35428) : deep4_21688; });
bool rowsOnly_21779 = equal(get(st6_21664, NM(322), SITE(22733)), TX(1911));
if (((!truthy(inTunnel_21778->v) && !truthy(get(st6_21664, NM(1454), SITE(22734)))) && !rowsOnly_21779)) {
{
Value g_24189 = undefined;
(void)({ Value t35431 = c2_21661->v; ({ const Value t35430 = ({ const Value t35429[] = {get(L5_21718->v, NM(303), SITE(22735))}; call(G.css2_2023, undefined, t35429, uint32_t(1)); }); set(t35431, NM(27), t35430, SITE(22736)); t35430; }); });
(void)({ const Value t35432 = c2_21661->v; ({ const Value t35433[] = {get(box11_21662, NM(7), SITE(22737)), Value((num(yh_21694->v) - 1.0)), w_21666->v, Value(((num(bot_21695->v) - num(yh_21694->v)) + 1.0))}; invoke(t35432, NM(46), SITE(22738), t35433, uint32_t(4)); }); });
(void)({ Value t35434 = c2_21661->v; Value t35435 = get(box11_21662, NM(7), SITE(22739)); Value t35436 = get(box11_21662, NM(8), SITE(22740)); double t35437 = (num(yh_21694->v) - num(get(box11_21662, NM(8), SITE(22741)))); f2125(t35434, L5_21718->v, t35435, t35436, w_21666->v, t35437, Value(equal(get(st6_21664, NM(322), SITE(22742)), TX(1622)))); });
Value cx_24190 = ({ Value t35438 = get(box11_21662, NM(7), SITE(22743)); add(t35438, Value((num(w_21666->v) * 0.5))); }); Value turn8_24191 = Value(function(w2569, "turn8", 2, {Value(reinterpret_cast<uint64_t>(view10_21699), 0), st6_21664, Value(reinterpret_cast<uint64_t>(w_21666), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), cx_24190, Value(reinterpret_cast<uint64_t>(yh_21694), 0)}, 2));
Value space2_24192 = ({ const Value t35439 = get(L5_21718->v, NM(1462), SITE(22744)); truthy(t35439) ? t35439 : Value(0.0); }); Value faint_24193 = ({ const Value t35440[] = {({ const Value t35441[] = {L5_21718->v}; call(G.limitMag_2066, undefined, t35441, uint32_t(1)); }), Value(7.0), space2_24192}; call(G.mix3_261, undefined, t35440, uint32_t(3)); }); double clear2_24194 = ({ double t35449 = (num(space2_24192) * num(({ const Value t35442[] = {Value(1.5), Value(0.42), get(L5_21718->v, NM(293), SITE(22745))}; call(G.mix3_261, undefined, t35442, uint32_t(3)); }))); Jmax(t35449, ({ double t35448 = ({ double t35446 = ({ double t35445 = ({ Value t35444 = get(L5_21718->v, NM(352), SITE(22746)); (num(t35444) * (1.0 - num(({ const Value t35443[] = {get(here3_21689->v, NM(207), SITE(22747)), Value(0.1), Value(0.95)}; call(G.ease_263, undefined, t35443, uint32_t(3)); })))); }); (t35445 * (1.0 - (0.6 * num(get(here3_21689->v, NM(393), SITE(22748)))))); }); (t35446 * (1.0 - (0.45 * num(get(L5_21718->v, NM(351), SITE(22749)))))); }); (t35448 * (1.0 - num(({ const Value t35447[] = {get(L5_21718->v, NM(1209), SITE(22750)), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t35447, uint32_t(3)); })))); })); });
if ((clear2_24194 > 0.01)) {
{
Value q2_24200 = ({ const Value t35451 = G.drawRoad_7252; Value t35450 = get(t35451, NM(347), SITE(22751)); if (!truthy(t35450)) { t35450 = made(SHAPE(424), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t35451, NM(347), t35450, SITE(22752)); } t35450; }); Value at18_24201 = listed({get(sky3_21700->v, NM(553), SITE(22753)), view10_21699->v, w_21666->v, ({ Value t35452 = get(box11_21662, NM(7), SITE(22754)); add(t35452, Value((num(yh_21694->v) * 10000.0))); })});
if (truthy(({ const Value t35453 = at18_24201; ({ const Value t35454[] = {Value(function(w2570, "", 2, {q2_24200}, 2))}; invoke(t35453, NM(56), SITE(22755), t35454, uint32_t(1)); }); }))) {
{
(void)({ const Value t35455 = at18_24201; set(q2_24200, NM(54), t35455, SITE(22756)); t35455; });
(void)({ const double t35456 = 0.0; set(get(q2_24200, NM(204), SITE(22757)), NM(55), Value(t35456), SITE(22758)); t35456; });
for (Walk t35457(G.STARS_2175); t35457.next();) { const Value t35458 = listOf(t35457.now()); Value ra2_24204 = element(t35458, 0.0); Value de_24205 = element(t35458, 1.0); Value mag_24206 = element(t35458, 2.0);
{
Value a2_24207 = ({ const Value t35459[] = {Value(({ Value t35461 = get(sky3_21700->v, NM(553), SITE(22759)); (num(t35461) - ({ double t35460 = (num(ra2_24204) * 15.0); (t35460 * G.RAD7_2154); })); })), Value((num(de_24205) * G.RAD7_2154)), get(world_21663, NM(437), SITE(22760))}; call(G.altaz_822, undefined, t35459, uint32_t(3)); });
if (less(get(a2_24207, NM(350), SITE(22761)), Value(0.02), 0)) {
continue;
}
Value p_24208 = ({ Value t35462 = get(a2_24207, NM(353), SITE(22762)); f2569(t35462, get(a2_24207, NM(350), SITE(22763)), view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694); });
if (truthy(({ const Value t35467 = ({ const Value t35465 = ({ const Value t35464 = p_24208; !truthy(t35464) ? t35464 : Value(({ Value t35463 = element(p_24208, 0.0); less(t35463, get(box11_21662, NM(7), SITE(22764)), 1); })); }); !truthy(t35465) ? t35465 : Value(less(element(p_24208, 0.0), right2_21696->v, 0)); }); !truthy(t35467) ? t35467 : Value(({ Value t35466 = element(p_24208, 1.0); less(t35466, get(box11_21662, NM(8), SITE(22765)), 1); })); }))) {
(void)({ const Value t35468 = get(q2_24200, NM(204), SITE(22766)); ({ const Value t35469[] = {listed({element(p_24208, 0.0), element(p_24208, 1.0), Value(({ Value t35472 = ({ const Value t35470[] = {Value((1.06 - (num(mag_24206) * 0.155)))}; call(G.clamp4_260, undefined, t35470, uint32_t(1)); }); (num(t35472) * num(({ const Value t35471[] = {get(a2_24207, NM(350), SITE(22767)), Value(0.01), Value(0.16)}; call(G.ease_263, undefined, t35471, uint32_t(3)); }))); })), Value((less(mag_24206, Value(1.0), 0) ? 1.9 : (less(mag_24206, Value(2.3), 0) ? 1.5 : (less(mag_24206, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24206})}; invoke(t35468, NM(2), SITE(22768), t35469, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t35473 = TX(1912); set(c2_21661->v, NM(27), t35473, SITE(22769)); t35473; });
for (Walk t35474(get(q2_24200, NM(204), SITE(22770))); t35474.next();) { const Value t35475 = listOf(t35474.now()); Value X_24209 = element(t35475, 0.0); Value Y2_24210 = element(t35475, 1.0); Value b_24211 = element(t35475, 2.0); Value r_24212 = element(t35475, 3.0); Value mag_24213 = element(t35475, 4.0);
{
double a2_24214 = ({ double t35477 = (num(b_24211) * clear2_24194); (t35477 * num(({ const Value t35476[] = {Value(((num(faint_24193) - num(mag_24213)) / 1.6))}; call(G.clamp4_260, undefined, t35476, uint32_t(1)); }))); });
if ((a2_24214 < 0.02)) {
continue;
}
(void)({ const double t35478 = a2_24214; set(c2_21661->v, NM(30), Value(t35478), SITE(22771)); t35478; });
Value e_24215 = (truthy(space2_24192) ? Value((num(r_24212) * 1.25)) : r_24212);
(void)({ const Value t35479 = c2_21661->v; ({ const Value t35480[] = {Value((num(X_24209) - (num(e_24215) / 2.0))), Value((num(Y2_24210) - (num(e_24215) / 2.0))), e_24215, e_24215}; invoke(t35479, NM(46), SITE(22772), t35480, uint32_t(4)); }); });
}
}
(void)({ const double t35481 = 1.0; set(c2_21661->v, NM(30), Value(t35481), SITE(22773)); t35481; });
}
}

if (truthy(({ const bool t35482 = !truthy(get(get(world_21663, NM(79), SITE(22774)), NM(1025), SITE(22775))); !t35482 ? Value(t35482) : get(sky3_21700->v, NM(552), SITE(22776)); }))) {
for (Walk t35483(get(sky3_21700->v, NM(552), SITE(22777))); t35483.next();) { Value o_24235 = t35483.now();
{
if (less(get(o_24235, NM(350), SITE(22778)), Value(0.015), 0)) {
continue;
}
double a2_24236 = ({ double t35495 = ({ double t35493 = ({ double t35492 = ({ double t35490 = ({ double t35488 = (1.0 - (0.75 * num(({ const Value t35484[] = {sunEl_21701->v, Value((-4.0)), Value(6.0)}; call(G.ease_263, undefined, t35484, uint32_t(3)); })))); (t35488 * num(({ const Value t35485[] = {Value((({ Value t35487 = ({ const Value t35486[] = {L5_21718->v}; call(G.limitMag_2066, undefined, t35486, uint32_t(1)); }); (num(t35487) - num(get(o_24235, NM(555), SITE(22779)))); }) / 2.2))}; call(G.clamp4_260, undefined, t35485, uint32_t(1)); }))); }); (t35490 * (1.0 - num(({ const Value t35489[] = {get(here3_21689->v, NM(207), SITE(22780)), Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t35489, uint32_t(3)); })))); }); (t35492 * (1.0 - num(({ const Value t35491[] = {get(L5_21718->v, NM(1209), SITE(22781)), Value(0.0), Value(0.4)}; call(G.ease_263, undefined, t35491, uint32_t(3)); })))); }); (t35493 * (1.0 - (0.5 * num(get(here3_21689->v, NM(393), SITE(22782)))))); }); (t35495 * num(({ const Value t35494[] = {get(o_24235, NM(350), SITE(22783)), Value(0.015), Value(0.09)}; call(G.ease_263, undefined, t35494, uint32_t(3)); }))); });
if ((a2_24236 < 0.03)) {
continue;
}
Value p_24237 = ({ Value t35496 = get(o_24235, NM(353), SITE(22784)); f2569(t35496, get(o_24235, NM(350), SITE(22785)), view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694); });
if ((((!truthy(p_24237) || ({ Value t35497 = element(p_24237, 0.0); less(t35497, get(box11_21662, NM(7), SITE(22786)), 0); })) || less(element(p_24237, 0.0), right2_21696->v, 1)) || ({ Value t35498 = element(p_24237, 1.0); less(t35498, get(box11_21662, NM(8), SITE(22787)), 0); }))) {
continue;
}
Value r_24238 = ({ const Value t35499[] = {Value((1.5 - (0.22 * num(get(o_24235, NM(555), SITE(22788)))))), Value(0.9), Value(2.3)}; call(G.clamp4_260, undefined, t35499, uint32_t(3)); });
if (less(get(o_24235, NM(555), SITE(22789)), Value((-1.5)), 0)) {
{
Value g2_24239 = ({ const Value t35500 = c2_21661->v; ({ const Value t35501[] = {element(p_24237, 0.0), element(p_24237, 1.0), Value(0.0), element(p_24237, 0.0), element(p_24237, 1.0), Value((num(r_24238) * 5.0))}; invoke(t35500, NM(44), SITE(22790), t35501, uint32_t(6)); }); });
(void)({ const Value t35502 = g2_24239; ({ const Value t35503[] = {Value(0.0), ({ const Value t35504[] = {get(o_24235, NM(194), SITE(22791)), Value((0.34 * a2_24236))}; call(G.css2_2023, undefined, t35504, uint32_t(2)); })}; invoke(t35502, NM(45), SITE(22792), t35503, uint32_t(2)); }); });
(void)({ const Value t35505 = g2_24239; ({ const Value t35506[] = {Value(0.35), ({ const Value t35507[] = {get(o_24235, NM(194), SITE(22793)), Value((0.08 * a2_24236))}; call(G.css2_2023, undefined, t35507, uint32_t(2)); })}; invoke(t35505, NM(45), SITE(22794), t35506, uint32_t(2)); }); });
(void)({ const Value t35508 = g2_24239; ({ const Value t35509[] = {Value(1.0), ({ const Value t35510[] = {get(o_24235, NM(194), SITE(22795)), Value(0.0)}; call(G.css2_2023, undefined, t35510, uint32_t(2)); })}; invoke(t35508, NM(45), SITE(22796), t35509, uint32_t(2)); }); });
(void)({ const Value t35511 = g2_24239; set(c2_21661->v, NM(27), t35511, SITE(22797)); t35511; });
(void)({ const Value t35512 = c2_21661->v; ({ const Value t35513[] = {Value(({ Value t35514 = element(p_24237, 0.0); (num(t35514) - (num(r_24238) * 5.0)); })), Value(({ Value t35515 = element(p_24237, 1.0); (num(t35515) - (num(r_24238) * 5.0)); })), Value((num(r_24238) * 10.0)), Value((num(r_24238) * 10.0))}; invoke(t35512, NM(46), SITE(22798), t35513, uint32_t(4)); }); });
}
}
(void)({ Value t35518 = c2_21661->v; ({ const Value t35517 = ({ const Value t35516[] = {get(o_24235, NM(194), SITE(22799)), Value(a2_24236)}; call(G.css2_2023, undefined, t35516, uint32_t(2)); }); set(t35518, NM(27), t35517, SITE(22800)); t35517; }); });
(void)({ const Value t35519 = c2_21661->v; invoke(t35519, NM(180), SITE(22801), nullptr, uint32_t(0)); });
(void)({ const Value t35520 = c2_21661->v; ({ const Value t35521[] = {element(p_24237, 0.0), element(p_24237, 1.0), Value((num(r_24238) * 0.62)), Value(0.0), Value(G.TAU35_2153)}; invoke(t35520, NM(196), SITE(22802), t35521, uint32_t(5)); }); });
(void)({ const Value t35522 = c2_21661->v; invoke(t35522, NM(182), SITE(22803), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_21701->v, Value((-3.4)), 1)) {
(void)({ Value t35526 = get(sky3_21700->v, NM(292), SITE(22804)); f2571(t35526, ({ Value t35525 = ({ const Value t35523[] = {Value(5.5), Value(8.5), get(L5_21718->v, NM(821), SITE(22805))}; call(G.mix3_261, undefined, t35523, uint32_t(3)); }); (num(t35525) * num(({ const Value t35524[] = {Value(1.0), Value((num(k_21681->v) / 11.0)), Value(0.6)}; call(G.mix3_261, undefined, t35524, uint32_t(3)); }))); }), undefined, turn8_24191, box11_21662, k_21681, here3_21689, L5_21718, world_21663, sunEl_21701, c2_21661, view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694, RG_21675, ra_21713, rt_21715, rb_21714); });
}
if (!truthy(get(get(world_21663, NM(79), SITE(22806)), NM(1025), SITE(22807)))) {
(void)f2571(get(sky3_21700->v, NM(351), SITE(22808)), 5.2, Value(true), turn8_24191, box11_21662, k_21681, here3_21689, L5_21718, world_21663, sunEl_21701, c2_21661, view10_21699, st6_21664, w_21666, f3_21682, cx_24190, yh_21694, RG_21675, ra_21713, rt_21715, rb_21714);
}
(void)f2247(world_21663, view10_21699, c2_21661, L5_21718, box11_21662, right2_21696, w_21666, yh_21694, f3_21682, dz_21674, s2_21684, st6_21664, time_21676, here__21716, sky3_21700, sunX_21703, sunEl_21701, carX_21692, here3_21689, k_21681, PX_21697, PY_21698, H0_21691);
(void)({ Value t35528 = made(SHAPE(425), {c2_21661->v, G.css2_2023, G.mixc2_2024, L5_21718->v, box11_21662, right2_21696->v, yh_21694->v, f3_21682->v, here3_21689->v, world_21663, st6_21664, time_21676->v, s2_21684->v, sky3_21700->v, view10_21699->v}); f1860(t35528, ({ const Value t35527[] = {world_21663}; call(G.heavenOf_1817, undefined, t35527, uint32_t(1)); })); });
(void)({ Value t35530; t35530 = ({ const Value t35531 = WX_21719->v; if (t35531.none()) goto L35529; ({ const Value t35532[] = {made(SHAPE(426), {c2_21661->v, box11_21662, right2_21696->v, f3_21682->v, s2_21684->v, st6_21664, G.css2_2023, G.mixc2_2024, L5_21718->v, yh_21694->v, here3_21689->v, PX_21697->v, line10_21757->v, G.WHITE11_2166})}; invoke(t35531, NM(347), SITE(22809), t35532, uint32_t(1)); }); }); L35529: t35530; });
(void)f2255(turn8_24191, clear2_24194, time_21676, world_21663, view10_21699, here3_21689, box11_21662, w_21666, f3_21682, st6_21664, yh_21694, L5_21718, c2_21661, h4_21667);
(void)({ Value t35534; t35534 = ({ const Value t35535 = get(world_21663, NM(79), SITE(22810)); const Value t35536 = get(t35535, NM(1464), SITE(22811)); if (t35536.none()) goto L35533; ({ const Value t35537[] = {made(SHAPE(427), {c2_21661->v, G.css2_2023, G.mixc2_2024, L5_21718->v, box11_21662, right2_21696->v, yh_21694->v, turn8_24191, sky3_21700->v, Value(clear2_24194), time_21676->v, here3_21689->v, world_21663, s2_21684->v, f3_21682->v, PX_21697->v, PY_21698->v, st6_21664})}; call(t35536, t35535, t35537, uint32_t(1)); }); }); L35533: t35534; });
(void)(water5_21777->v = Value(f2259(w_21666, f3_21682, seaAt_21774, s2_21684, world_21663, L5_21718, here3_21689, c2_21661, yh_21694, bot_21695, box11_21662, sunEl_21701, right2_21696, k_21681, pale2_21756, view10_21699, st6_21664, sky3_21700, PX_21697, PY_21698, dz_21674, time_21676, WX_21719, H0_21691, carX_21692)));
(void)f2257(turn8_24191, sky3_21700, here3_21689, L5_21718, sunEl_21701, world_21663, s2_21684, st6_21664, f3_21682, c2_21661);
Value bolt2_24196 = f2244(world_21663, land2_21679->v, time_21676->v, here3_21689->v);
if (truthy(bolt2_24196)) {
{
double lum2_24240 = ({ Value t35538 = get(bolt2_24196, NM(164), SITE(22812)); (num(t35538) * (1.0 - (num(get(bolt2_24196, NM(1431), SITE(22813))) / 11000.0))); });
(void)({ Value t35541 = c2_21661->v; ({ const Value t35540 = ({ const Value t35539[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24240))}; call(G.css2_2023, undefined, t35539, uint32_t(2)); }); set(t35541, NM(27), t35540, SITE(22814)); t35540; }); });
(void)({ const Value t35542 = c2_21661->v; ({ const Value t35543[] = {get(box11_21662, NM(7), SITE(22815)), get(box11_21662, NM(8), SITE(22816)), w_21666->v, h4_21667}; invoke(t35542, NM(46), SITE(22817), t35543, uint32_t(4)); }); });
if (less(get(bolt2_24196, NM(1431), SITE(22818)), Value(5200.0), 0)) {
{
Value X_24241 = ({ Value t35544 = get(box11_21662, NM(7), SITE(22819)); add(t35544, Value(((0.08 + (0.84 * num(get(bolt2_24196, NM(54), SITE(22820))))) * num(w_21666->v)))); }); Value Y2_24242 = get(box11_21662, NM(8), SITE(22821));
double foot8_24243 = (num(yh_21694->v) - 3.0);
(void)({ const Value t35545 = c2_21661->v; invoke(t35545, NM(180), SITE(22822), nullptr, uint32_t(0)); });
(void)({ const Value t35546 = c2_21661->v; ({ const Value t35547[] = {X_24241, Y2_24242}; invoke(t35546, NM(187), SITE(22823), t35547, uint32_t(2)); }); });
{ double i_24244 = 1.0;
for (; less(Y2_24242, Value(foot8_24243), 0); (i_24244 = (i_24244 + 1.0))) {
{
(void)(X_24241 = ({ Value t35550 = X_24241; add(t35550, Value(((num(({ const Value t35549[] = {get(world_21663, NM(137), SITE(22824)), Value(1310.0), get(bolt2_24196, NM(146), SITE(22825)), Value(i_24244)}; call(G.hash_264, undefined, t35549, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24242 = ({ Value t35552 = Y2_24242; add(t35552, Value((5.0 + (7.0 * num(({ const Value t35551[] = {get(world_21663, NM(137), SITE(22826)), Value(1311.0), get(bolt2_24196, NM(146), SITE(22827)), Value(i_24244)}; call(G.hash_264, undefined, t35551, uint32_t(4)); })))))); }));
(void)({ const Value t35553 = c2_21661->v; ({ const Value t35554[] = {X_24241, Value(Jmin(num(Y2_24242), foot8_24243))}; invoke(t35553, NM(186), SITE(22828), t35554, uint32_t(2)); }); });
if (less(({ const Value t35555[] = {get(world_21663, NM(137), SITE(22829)), Value(1312.0), get(bolt2_24196, NM(146), SITE(22830)), Value(i_24244)}; call(G.hash_264, undefined, t35555, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24245 = (less(({ const Value t35556[] = {get(world_21663, NM(137), SITE(22831)), Value(1313.0), get(bolt2_24196, NM(146), SITE(22832)), Value(i_24244)}; call(G.hash_264, undefined, t35556, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t35557 = c2_21661->v; ({ const Value t35558[] = {add(X_24241, Value((d_24245 * 9.0))), add(Y2_24242, Value(7.0))}; invoke(t35557, NM(186), SITE(22833), t35558, uint32_t(2)); }); });
(void)({ const Value t35559 = c2_21661->v; ({ const Value t35560[] = {add(X_24241, Value((d_24245 * 13.0))), add(Y2_24242, Value(15.0))}; invoke(t35559, NM(186), SITE(22834), t35560, uint32_t(2)); }); });
(void)({ const Value t35561 = c2_21661->v; ({ const Value t35562[] = {X_24241, Y2_24242}; invoke(t35561, NM(187), SITE(22835), t35562, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35563 = TX(91); set(c2_21661->v, NM(177), t35563, SITE(22836)); t35563; });
(void)({ Value t35566 = c2_21661->v; ({ const Value t35565 = ({ const Value t35564[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24196, NM(164), SITE(22837)))))}; call(G.css2_2023, undefined, t35564, uint32_t(2)); }); set(t35566, NM(179), t35565, SITE(22838)); t35565; }); });
(void)({ const double t35567 = 4.0; set(c2_21661->v, NM(183), Value(t35567), SITE(22839)); t35567; });
(void)({ const Value t35568 = c2_21661->v; invoke(t35568, NM(184), SITE(22840), nullptr, uint32_t(0)); });
(void)({ Value t35571 = c2_21661->v; ({ const Value t35570 = ({ const Value t35569[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24196, NM(164), SITE(22841)))))}; call(G.css2_2023, undefined, t35569, uint32_t(2)); }); set(t35571, NM(179), t35570, SITE(22842)); t35570; }); });
(void)({ const double t35572 = 1.2; set(c2_21661->v, NM(183), Value(t35572), SITE(22843)); t35572; });
(void)({ const Value t35573 = c2_21661->v; invoke(t35573, NM(184), SITE(22844), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_21664, NM(1454), SITE(22845))) && !rowsOnly_21779)) {
{
(void)({ Value t35576 = c2_21661->v; ({ const Value t35575 = ({ const Value t35574[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2023, undefined, t35574, uint32_t(1)); }); set(t35576, NM(27), t35575, SITE(22846)); t35575; }); });
(void)({ const Value t35577 = c2_21661->v; ({ const Value t35578[] = {get(box11_21662, NM(7), SITE(22847)), get(box11_21662, NM(8), SITE(22848)), w_21666->v, h4_21667}; invoke(t35577, NM(46), SITE(22849), t35578, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_21664, NM(322), SITE(22850)), TX(1622))) {
{
(void)({ const Value t35579 = c2_21661->v; invoke(t35579, NM(40), SITE(22851), nullptr, uint32_t(0)); });
return made(SHAPE(428), {L5_21718->v, here3_21689->v, view10_21699->v, f3_21682->v, yh_21694->v});
}
}
seaNow_21786->v = Value((f2543(ra_21713->v, RG_21675) || (f2543(rb_21714->v, RG_21675) && less(rt_21715->v, Value(0.0), 1)))); Value lane3_21787 = ({ const Value t35580 = world_21663; ({ const Value t35581[] = {s2_21684->v}; invoke(t35580, NM(445), SITE(22852), t35581, uint32_t(1)); }); }); FARS2_21791->v = f2572(s2_21684->v, world_21663); motor_21792->v = Value(less(FARS2_21791->v, Value(41.0), 1));
Value DIRTY_21793 = ({ const Value t35583 = G.drawRoad_7252; Value t35582 = get(t35583, NM(1465), SITE(22853)); if (!truthy(t35582)) { t35582 = ({ const Value t35584[] = {Value(400.0)}; construct(global(NM(1199), SITE(22855)), t35584, uint32_t(1)); }); set(t35583, NM(1465), t35582, SITE(22854)); } t35582; }); Value BLIND_21794 = ({ const Value t35586 = G.drawRoad_7252; Value t35585 = get(t35586, NM(1466), SITE(22856)); if (!truthy(t35585)) { t35585 = ({ const Value t35587[] = {Value(400.0)}; construct(global(NM(1199), SITE(22858)), t35587, uint32_t(1)); }); set(t35586, NM(1466), t35585, SITE(22857)); } t35585; }); double dX_21795 = 1.6; X02_21796->v = Value((std::floor(((num(s2_21684->v) - (({ double t35588 = ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(22859)))) + 6.0); (t35588 * num(add(Value(G.MOST10_2164), dz_21674->v))); }) / num(f3_21682->v))) / dX_21795)) * dX_21795)); X12_21797->v = add(s2_21684->v, Value((({ double t35589 = ((num(right2_21696->v) - num(carX_21692->v)) + 6.0); (t35589 * num(add(Value(G.MOST10_2164), dz_21674->v))); }) / num(f3_21682->v)))); double M7_21798 = Jmin(398.0, std::ceil(((num(X12_21797->v) - num(X02_21796->v)) / dX_21795))); Value P15_21799 = ({ const Value t35591 = G.drawRoad_7252; Value t35590 = get(t35591, NM(254), SITE(22860)); if (!truthy(t35590)) { t35590 = ({ const Value t35592[] = {Value(400.0)}; construct(global(NM(549), SITE(22862)), t35592, uint32_t(1)); }); set(t35591, NM(254), t35590, SITE(22861)); } t35590; }); Value V5_21800 = ({ const Value t35594 = G.drawRoad_7252; Value t35593 = get(t35594, NM(188), SITE(22863)); if (!truthy(t35593)) { t35593 = ({ const Value t35595[] = {Value(400.0)}; construct(global(NM(549), SITE(22865)), t35595, uint32_t(1)); }); set(t35594, NM(188), t35593, SITE(22864)); } t35593; }); Value A3_21801 = ({ const Value t35597 = G.drawRoad_7252; Value t35596 = get(t35597, NM(1373), SITE(22866)); if (!truthy(t35596)) { t35596 = ({ const Value t35598[] = {Value(400.0)}; construct(global(NM(549), SITE(22868)), t35598, uint32_t(1)); }); set(t35597, NM(1373), t35596, SITE(22867)); } t35596; }); Value N__21802 = ({ const Value t35600 = G.drawRoad_7252; Value t35599 = get(t35600, NM(1467), SITE(22869)); if (!truthy(t35599)) { t35599 = ({ const Value t35601[] = {Value(400.0)}; construct(global(NM(549), SITE(22871)), t35601, uint32_t(1)); }); set(t35600, NM(1467), t35599, SITE(22870)); } t35599; });
Value Q__21803 = ({ const Value t35603 = G.drawRoad_7252; Value t35602 = get(t35603, NM(1468), SITE(22872)); if (!truthy(t35602)) { t35602 = Value(array()); set(t35603, NM(1468), t35602, SITE(22873)); } t35602; });
{ double i_24250 = 0.0;
for (; (i_24250 <= M7_21798); (i_24250 = (i_24250 + 1.0))) {
{
double X_24251 = num(add(X02_21796->v, Value((i_24250 * dX_21795)))); Value q2_24252 = ({ double t35608 = i_24250; ({ const Value t35607 = ({ const Value t35605 = world_21663; ({ const Value t35606[] = {Value(X_24251)}; invoke(t35605, NM(147), SITE(22874), t35606, uint32_t(1)); }); }); put(Q__21803, Value(t35608), t35607); t35607; }); });
(void)({ double t35612 = i_24250; ({ const Value t35611 = ({ const Value t35609 = world_21663; ({ const Value t35610[] = {Value(X_24251)}; invoke(t35609, NM(42), SITE(22875), t35610, uint32_t(1)); }); }); put(P15_21799, Value(t35612), t35611); t35611; }); });
(void)({ double t35616 = i_24250; ({ const Value t35615 = ({ const Value t35613 = land2_21679->v; ({ const Value t35614[] = {Value(X_24251), Value(30.0)}; invoke(t35613, NM(333), SITE(22876), t35614, uint32_t(2)); }); }); put(V5_21800, Value(t35616), t35615); t35615; }); });
(void)({ double t35619 = i_24250; ({ const Value t35618 = ({ const Value t35617[] = {q2_24252}; call(G.farOf_279, undefined, t35617, uint32_t(1)); }); put(A3_21801, Value(t35619), t35618); t35618; }); });
(void)({ double t35622 = i_24250; ({ const Value t35621 = ({ const Value t35620[] = {q2_24252}; call(G.nearOf_278, undefined, t35620, uint32_t(1)); }); put(N__21802, Value(t35622), t35621); t35621; }); });
}
} }
(void)({ const double t35623 = (M7_21798 + 1.0); set(Q__21803, NM(55), Value(t35623), SITE(22877)); t35623; });
Value FRONT4_21804 = add(element(A3_21801, double(i32(M7_21798) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_24253 = (truthy(inTunnel_21778->v) ? Value(0.0) : get(L5_21718->v, NM(1402), SITE(22878))); Value day17_24254 = (truthy(inTunnel_21778->v) ? Value(0.0) : get(L5_21718->v, NM(293), SITE(22879)));
(void)({ Value t35630 = c2_21661->v; f180(t35630, made(SHAPE(429), {Value((truthy(inTunnel_21778->v) ? 0.0 : ({ Value t35625 = ({ const Value t35624 = get(L5_21718->v, NM(115), SITE(22880)); truthy(t35624) ? t35624 : Value(0.0); }); (num(t35625) * (0.45 + (0.9 * num(t_24253)))); }))), Value((1.0 - (0.45 * num(t_24253)))), ({ const Value t35626[] = {({ const Value t35627[] = {G.WHITE11_2166, get(L5_21718->v, NM(303), SITE(22881)), Value(0.35)}; call(G.mixc2_2024, undefined, t35627, uint32_t(3)); }), get(L5_21718->v, NM(262), SITE(22882)), Value((0.8 * num(t_24253)))}; call(G.mixc2_2024, undefined, t35626, uint32_t(3)); }), Value(({ double t35628 = (0.015 + (0.15 * num(day17_24254))); (t35628 + (0.22 * num(t_24253))); })), Value((0.1 + (0.13 * num(day17_24254)))), Value((num(({ const Value t35629 = get(st6_21664, NM(326), SITE(22883)); truthy(t35629) ? t35629 : w_21666->v; })) * 0.45)), get(L5_21718->v, NM(224), SITE(22884))})); });
}
near14_21805->v = ({ const Value t35631 = world_21663; ({ const Value t35632[] = {Value((num(X02_21796->v) - 2300.0)), add(X12_21797->v, Value(2300.0))}; invoke(t35631, NM(75), SITE(22885), t35632, uint32_t(2)); }); }); Value bridges_21806 = ({ const Value t35633 = near14_21805->v; ({ const Value t35634[] = {Value(function(w2575, "", 1, {Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0)}, 2))}; invoke(t35633, NM(53), SITE(22886), t35634, uint32_t(1)); }); }); tunnels_21807->v = ({ const Value t35635 = near14_21805->v; ({ const Value t35636[] = {Value(function(w2576, "", 1, {Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0)}, 2))}; invoke(t35635, NM(53), SITE(22887), t35636, uint32_t(1)); }); }); stations_21808->v = ({ const Value t35637 = near14_21805->v; ({ const Value t35638[] = {Value(function(w2577, "", 1, {}, 2))}; invoke(t35637, NM(53), SITE(22888), t35638, uint32_t(1)); }); }); stop2_21809->v = ({ const Value t35641 = ({ const Value t35639 = stations_21808->v; ({ const Value t35640[] = {Value(function(w2578, "", 1, {Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0)}, 2))}; invoke(t35639, NM(381), SITE(22889), t35640, uint32_t(1)); }); }); truthy(t35641) ? t35641 : null; });
blocked_21811->v = Value(function(w2580, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_21807), 0), Value(reinterpret_cast<uint64_t>(stations_21808), 0)}, 2)); clearOf_21812->v = Value(function(w2581, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near14_21805), 0)}, 2));
Value cuts2_21813 = (truthy(inTunnel_21778->v) ? Value(array()) : ({ const Value t35642 = land2_21679->v; ({ const Value t35643[] = {Value((num(X02_21796->v) - 20.0)), add(X12_21797->v, Value(20.0))}; invoke(t35642, NM(1434), SITE(22890), t35643, uint32_t(2)); }); }));
{
Value list5_24268 = get(land2_21679->v, NM(1469), SITE(22891));
for (Walk t35644(({ const Value t35645 = get(land2_21679->v, NM(93), SITE(22892)); truthy(t35645) ? t35645 : Value(array()); })); t35644.next();) { Value q2_24269 = t35644.now();
{
Value what_24270 = ({ const Value t35650 = ({ Value t35646 = G.VOICE2_2209; element(t35646, get(q2_24269, NM(65), SITE(22893))); }); truthy(t35650) ? t35650 : ({ Value t35648; t35648 = ({ const Value t35649 = get(get(world_21663, NM(79), SITE(22894)), NM(1470), SITE(22895)); if (t35649.none()) goto L35647; element(t35649, get(q2_24269, NM(65), SITE(22896))); }); L35647: t35648; }); });
if (((!truthy(what_24270) || (std::fabs((num(get(q2_24269, NM(78), SITE(22897))) - num(s2_21684->v))) > 85.0)) || less(get(L5_21718->v, NM(224), SITE(22898)), Value(0.6), 1))) {
continue;
}
Value t_24271 = ({ const Value t35651 = list5_24268; ({ const Value t35652[] = {get(q2_24269, NM(141), SITE(22899))}; invoke(t35651, NM(197), SITE(22900), t35652, uint32_t(1)); }); });
if (equal(t_24271, ({ 0.0; undefined; }))) {
{
if (less(get(list5_24268, NM(198), SITE(22901)), Value(60.0), 1)) {
(void)({ const Value t35653 = list5_24268; invoke(t35653, NM(199), SITE(22902), nullptr, uint32_t(0)); });
}
(void)({ const Value t35654 = list5_24268; ({ const Value t35655[] = {get(q2_24269, NM(141), SITE(22903)), add(time_21676->v, Value((6.0 * num(({ const Value t35656[] = {get(q2_24269, NM(141), SITE(22904)), Value((num(time_21676->v) * 10.0))}; call(G.hash_264, undefined, t35656, uint32_t(2)); })))))}; invoke(t35654, NM(200), SITE(22905), t35655, uint32_t(2)); }); });
}
} else {
if (less(time_21676->v, t_24271, 1)) {
{
(void)({ const Value t35657 = list5_24268; ({ const Value t35658[] = {get(q2_24269, NM(141), SITE(22906)), ({ Value t35660 = add(time_21676->v, Value(3.0)); add(t35660, Value((14.0 * num(({ const Value t35659[] = {get(q2_24269, NM(141), SITE(22907)), Value((num(time_21676->v) * 10.0))}; call(G.hash_264, undefined, t35659, uint32_t(2)); }))))); })}; invoke(t35657, NM(200), SITE(22908), t35658, uint32_t(2)); }); });
if (less(lengthOf(get(land2_21679->v, NM(1449), SITE(22909)), SITE(22910)), Value(12.0), 0)) {
(void)({ const Value t35661 = get(land2_21679->v, NM(1449), SITE(22911)); ({ const Value t35662[] = {made(SHAPE(418), {what_24270, get(q2_24269, NM(139), SITE(22912)), ({ const Value t35663[] = {Value(((num(get(q2_24269, NM(78), SITE(22913))) - num(s2_21684->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t35663, uint32_t(3)); })})}; invoke(t35661, NM(2), SITE(22914), t35662, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_21815 = (truthy(({ const Value t35674 = inTunnel_21778->v; truthy(t35674) ? t35674 : get(get(world_21663, NM(79), SITE(22922)), NM(1025), SITE(22923)); })) ? Value(array()) : ({ const Value t35672 = ({ const Value t35666 = ({ const Value t35664 = get(land2_21679->v, NM(360), SITE(22915)); ({ const Value t35665[] = {Value((num(X02_21796->v) - 200.0)), add(X12_21797->v, Value(200.0))}; invoke(t35664, NM(75), SITE(22916), t35665, uint32_t(2)); }); }); ({ const Value t35667[] = {({ const Value t35670 = ({ const Value t35668 = get(land2_21679->v, NM(360), SITE(22917)); ({ const Value t35669[] = {Value((num(s2_21684->v) - 14000.0)), add(s2_21684->v, Value(14000.0))}; invoke(t35668, NM(75), SITE(22918), t35669, uint32_t(2)); }); }); ({ const Value t35671[] = {Value(function(w2583, "", 1, {}, 2))}; invoke(t35670, NM(53), SITE(22919), t35671, uint32_t(1)); }); })}; invoke(t35666, NM(413), SITE(22920), t35667, uint32_t(1)); }); }); ({ const Value t35673[] = {Value(function(w2584, "", 3, {Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), box11_21662, Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(right2_21696), 0)}, 2))}; invoke(t35672, NM(53), SITE(22921), t35673, uint32_t(1)); }); }));
(void)({ const double t35675 = 0.0; set(get(land2_21679->v, NM(355), SITE(22924)), NM(55), Value(t35675), SITE(22925)); t35675; });
Value held6_21816 = ({ const Value t35679 = ({ const bool t35676 = !truthy(inTunnel_21778->v); !t35676 ? Value(t35676) : water5_21777->v; }); !truthy(t35679) ? t35679 : ({ const Value t35677 = listed({ra_21713->v, rb_21714->v}); ({ const Value t35678[] = {Value(function(w2585, "", 1, {Value(reinterpret_cast<uint64_t>(RG_21675), 0)}, 2))}; invoke(t35677, NM(381), SITE(22926), t35678, uint32_t(1)); }); }); });
Value small11_21817 = ({ const Value t35680 = (truthy(inTunnel_21778->v) ? Value(array()) : f2394(s2_21684, world_21663, RG_21675, land2_21679, motor_21792, PX_21697, box11_21662, f3_21682, dz_21674, right2_21696, clearOf_21812, L5_21718, white2_21712, here3_21689, bare6_21709, autumn2_21708, sunEl_21701, doy_21707, rested_21866, carX_21692, near14_21805, cuts2_21813, rill_21742, seaNow_21786)); set(land2_21679->v, NM(93), t35680, SITE(22927)); t35680; }); Value air_21818 = ({ const Value t35681 = get(land2_21679->v, NM(531), SITE(22928)); ({ const Value t35682[] = {made(SHAPE(430), {s2_21684->v, vel_21670->v, time_21676->v, get(L5_21718->v, NM(224), SITE(22929)), get(here3_21689->v, NM(134), SITE(22930)), get(here3_21689->v, NM(302), SITE(22931)), H0_21691->v, Value(((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(22932)))) / num(f3_21682->v))), Value(((num(right2_21696->v) - num(carX_21692->v)) / num(f3_21682->v))), Value((1.0 - num(bare6_21709->v))), autumn2_21708->v})}; invoke(t35681, NM(441), SITE(22933), t35682, uint32_t(1)); }); }); Value things21_21819 = (truthy(({ const Value t35701 = inTunnel_21778->v; truthy(t35701) ? t35701 : Value(rowsOnly_21779); })) ? Value(array()) : ({ const Value t35699 = ({ const Value t35689 = ({ const Value t35687 = ({ const Value t35685 = ({ const Value t35683 = world_21663; ({ const Value t35684[] = {Value((num(s2_21684->v) - 9000.0)), add(s2_21684->v, Value(16000.0)), TX(204)}; invoke(t35683, NM(75), SITE(22934), t35684, uint32_t(3)); }); }); ({ const Value t35686[] = {Value(function(w2586, "", 1, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(eye5_21690), 0)}, 2))}; invoke(t35685, NM(16), SITE(22935), t35686, uint32_t(1)); }); }); ({ const Value t35688[] = {Value(function(w2587, "", 1, {Value(reinterpret_cast<uint64_t>(PX_21697), 0), world_21663, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0)}, 2))}; invoke(t35687, NM(53), SITE(22936), t35688, uint32_t(1)); }); }); ({ const Value t35690[] = {({ const Value t35691 = small11_21817; ({ const Value t35692[] = {Value(function(w2588, "", 1, {}, 2))}; invoke(t35691, NM(53), SITE(22937), t35692, uint32_t(1)); }); }), ({ const Value t35693 = air_21818; ({ const Value t35694[] = {made(SHAPE(431), {c2_21661->v, G.css2_2023, G.mixc2_2024, L5_21718->v, PX_21697->v, PY_21698->v, f3_21682->v, dz_21674->v, time_21676->v, here3_21689->v, line10_21757->v})}; invoke(t35693, NM(1472), SITE(22938), t35694, uint32_t(1)); }); }), (truthy(WX_21719->v) ? ({ const Value t35695 = WX_21719->v; ({ const Value t35696[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t35695, NM(1473), SITE(22939), t35696, uint32_t(1)); }); }) : Value(array())), ({ const Value t35697 = lakes2_21815; ({ const Value t35698[] = {Value(function(w2589, "", 1, {st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))}; invoke(t35697, NM(16), SITE(22940), t35698, uint32_t(1)); }); }), (truthy(held6_21816) ? listed({made(SHAPE(432), {Value(1490.0), Value(function(w2591, "draw", 0, {rill_21742, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))})}) : Value(array()))}; invoke(t35689, NM(413), SITE(22941), t35690, uint32_t(5)); }); }); ({ const Value t35700[] = {Value(function(w2592, "", 2, {}, 2))}; invoke(t35699, NM(68), SITE(22942), t35700, uint32_t(1)); }); }));
double nx_21820 = 0.0;
Y_21821->v = ({ const Value t35703 = G.drawRoad_7252; Value t35702 = get(t35703, NM(8), SITE(22943)); if (!truthy(t35702)) { t35702 = ({ const Value t35704[] = {Value(600.0)}; construct(global(NM(549), SITE(22945)), t35704, uint32_t(1)); }); set(t35703, NM(8), t35702, SITE(22944)); } t35702; }); B13_21822->v = ({ const Value t35706 = G.drawRoad_7252; Value t35705 = get(t35706, NM(127), SITE(22946)); if (!truthy(t35705)) { t35705 = ({ const Value t35707[] = {Value(600.0)}; construct(global(NM(549), SITE(22948)), t35707, uint32_t(1)); }); set(t35706, NM(127), t35705, SITE(22947)); } t35705; });
Value J4_21823 = ({ const Value t35709 = G.drawRoad_7252; Value t35708 = get(t35709, NM(382), SITE(22949)); if (!truthy(t35708)) { t35708 = ({ const Value t35710[] = {Value(600.0)}; construct(global(NM(1199), SITE(22951)), t35710, uint32_t(1)); }); set(t35709, NM(382), t35708, SITE(22950)); } t35708; }); Value FAR15_21824 = ({ const Value t35712 = G.drawRoad_7252; Value t35711 = get(t35712, NM(363), SITE(22952)); if (!truthy(t35711)) { t35711 = ({ const Value t35713[] = {Value(600.0)}; construct(global(NM(549), SITE(22954)), t35713, uint32_t(1)); }); set(t35712, NM(363), t35711, SITE(22953)); } t35711; }); Value RIM3_21825 = ({ const Value t35715 = G.drawRoad_7252; Value t35714 = get(t35715, NM(227), SITE(22955)); if (!truthy(t35714)) { t35714 = ({ const Value t35716[] = {Value(600.0)}; construct(global(NM(549), SITE(22957)), t35716, uint32_t(1)); }); set(t35715, NM(227), t35714, SITE(22956)); } t35714; });


Value gone2_21828 = (truthy(get(get(world_21663, NM(79), SITE(22958)), NM(159), SITE(22959))) ? ({ const Value t35717[] = {f2533(TX(1913), RG_21675, ra_21713, rt_21715, rb_21714), Value(0.2), Value(0.5)}; call(G.ease_263, undefined, t35717, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_21664, NM(1454), SITE(22960)))) {
{
Value r_24307 = ({ const Value t35718 = st6_21664; ({ const Value t35719[] = {({ Obj* t35720 = object(32); copyInto(t35720, f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)); t35720->put(NM(79), land2_21679->v); t35720->put(NM(1473), things21_21819); t35720->put(NM(93), small11_21817); t35720->put(NM(1474), rested_21866); t35720->put(NM(1475), tunnels_21807->v); t35720->put(NM(490), bridges_21806); t35720->put(NM(1476), stations_21808->v); t35720->put(NM(1105), Value(function(w2595, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), MATS_21748, line__21758, Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), st6_21664, Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(gone__21677), 0), Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))); t35720->put(NM(1477), Value(function(w2596, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_21746), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), st6_21664, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(gone__21677), 0), Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 2))); t35720->put(NM(407), sign4_21905); t35720->put(NM(1478), Value(function(w2597, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_21903), 0), laneTxt_21904, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))); t35720->put(NM(250), trees4_21857); t35720->put(NM(1479), fronts14_21855); t35720->put(NM(1050), posts3_21901); t35720->put(NM(1480), G.SLOT_2199); t35720->put(NM(825), G.Z3_2159); t35720->put(NM(1481), land2_21679->v); t35720->put(NM(1482), CASTS_21722->v); t35720->put(NM(192), L5_21718->v); t35720->put(NM(313), tone3_21761->v); t35720->put(NM(1284), need3_21726->v); t35720->put(NM(1483), Value(auto3_21727)); t35720->put(NM(1484), highK_21729->v); t35720->put(NM(1485), LEAFS2_21746->v); t35720->put(NM(1486), GOLDS_21747->v); t35720->put(NM(1460), hill2_21753); t35720->put(NM(365), rock3_21755->v); t35720->put(NM(1363), seaNow_21786->v); t35720->put(NM(1364), rill_21742); t35720->put(NM(1064), snowy7_21750->v); t35720->put(NM(1487), Value(function(w2598, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(snowy7_21750), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0)}, 2))); Value{t35720}; })}; invoke(t35718, NM(1454), SITE(22961), t35719, uint32_t(1)); }); });
(void)f182();
(void)({ const Value t35721 = c2_21661->v; invoke(t35721, NM(40), SITE(22962), nullptr, uint32_t(0)); });
return r_24307;
}
}

if ((!truthy(inTunnel_21778->v) || rowsOnly_21779)) {
{ Box* n3_24317 = box(Value(0.0));
for (bool t35722 = false;; t35722 = true) { if (t35722) { n3_24317 = box(n3_24317->v); (n3_24317->v = Value((num(n3_24317->v) + 1.0)));
 } if (!({ Value t35723 = n3_24317->v; less(t35723, lengthOf(G.Z3_2159, SITE(22963)), 0); })) break;
{
Value z_24318 = ({ Value t35724 = G.Z3_2159; element(t35724, n3_24317->v); }); double dx_24319 = ((G.STEP7_2160 * num(z_24318)) / num(f3_21682->v));
if ((rowsOnly_21779 && less(z_24318, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t35725 = WX_21719->v; !truthy(t35725) ? t35725 : n3_24317->v; }))) {
(void)({ const Value t35726 = WX_21719->v; ({ const Value t35727[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), ({ Value t35728 = G.Z3_2159; element(t35728, (num(n3_24317->v) - 1.0)); }), z_24318}; invoke(t35726, NM(1488), SITE(22964), t35727, uint32_t(3)); }); });
}
(void)(SP_21763->v = Value(({ double t35729 = (G.STEP7_2160 * num(z_24318)); (t35729 / num(add(z_24318, dz_21674->v))); })));
double i0_24320 = (std::floor(((num(s2_21684->v) - ({ double t35730 = ((num(carX_21692->v) - num(get(box11_21662, NM(7), SITE(22965)))) / num(f3_21682->v)); (t35730 * num(add(z_24318, dz_21674->v))); })) / dx_24319)) - 1.0); double N9_24321 = (std::ceil((num(w_21666->v) / num(SP_21763->v))) + 4.0); Value col_24322 = (truthy(({ const Value t35736 = hill2_21753; !truthy(t35736) ? t35736 : ({ const Value t35735 = ({ const bool t35732 = less(z_24318, Value(3000.0), 1); t35732 ? Value(t35732) : ({ const Value t35731 = get(element(RG_21675->v, ra_21713->v), NM(1489), SITE(22966)); !truthy(t35731) ? t35731 : Value(less(z_24318, Value(800.0), 1)); }); }); truthy(t35735) ? t35735 : ({ const Value t35734 = ({ const Value t35733 = get(element(RG_21675->v, ra_21713->v), NM(1371), SITE(22967)); truthy(t35733) ? t35733 : get(element(RG_21675->v, rb_21714->v), NM(1371), SITE(22968)); }); !truthy(t35734) ? t35734 : Value(less(z_24318, Value(200.0), 1)); }); }); })) ? f2549(z_24318, hill2_21753, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689) : f2549(z_24318, undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689)); Value R5_24323 = ({ Value t35737 = get(land2_21679->v, NM(813), SITE(22969)); element(t35737, n3_24317->v); });
double wet7_24324 = 0.0; bool seen2_24325 = false; bool capped_24326 = false;
if (truthy(({ const Value t35738[] = {get(world_21663, NM(79), SITE(22970)), z_24318}; call(G.isMassif_1292, undefined, t35738, uint32_t(2)); }))) {
{
Value x03_24331 = f2528(Value((i0_24320 * dx_24319)), z_24318, carX_21692, s2_21684, f3_21682, dz_21674); Value r_24332 = ({ Value t35739 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f802(t35739, num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, Y_21821->v); });
while ((({ double t35740 = nx_21820; less(Value(t35740), lengthOf(things21_21819, SITE(22971)), 0); }) && less(get(element(things21_21819, nx_21820), NM(139), SITE(22972)), z_24318, 3))) {
(void)f2263(element(things21_21819, ({ const double t35741 = nx_21820; nx_21820 = (t35741 + 1.0); t35741; })), f3_21682, dz_21674, PX_21697, PY_21698, world_21663, airy2_21759, tone3_21761, L5_21718, MATS_21748, line__21758, win3_21740, c2_21661, time_21676, bot_21695, big4_21765, here3_21689, land2_21679, turn7_21678, box11_21662, right2_21696, hour_21736, k_21681, rests_21665, carX_21692, s2_21684, st6_21664, yh_21694, H0_21691, ground7_21754, gone__21677, keep4_21772, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768, SOFT10_21721, LEAFS2_21746, WX_21719, note2_21766, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
(void)({ Value t35742 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t35743 = n3_24317->v; Value t35744 = SP_21763->v; f803(t35742, num(t35743), z_24318, r_24332, i0_24320, N9_24321, x03_24331, num(t35744), Y_21821->v, add(bot_21695->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_21815, SITE(22973)))) {
{
Value o_24333 = ({ const Value t35746 = ({ const Value t35749 = land2_21679->v; Value t35748 = get(t35749, NM(1272), SITE(22974)); if (!truthy(t35748)) { t35748 = Value(array()); set(t35749, NM(1272), t35748, SITE(22975)); } t35748; }); const Value t35747 = n3_24317->v; Value t35745 = element(t35746, t35747); if (!truthy(t35745)) { t35745 = made(SHAPE(433), {({ const Value t35750[] = {Value(600.0)}; construct(global(NM(549), SITE(22976)), t35750, uint32_t(1)); })}); put(t35746, t35747, t35745); } t35745; });
(void)({ const Value t35751 = z_24318; set(o_24333, NM(139), t35751, SITE(22977)); t35751; });
(void)({ const Value t35752 = x03_24331; set(o_24333, NM(255), t35752, SITE(22978)); t35752; });
(void)({ const Value t35753 = SP_21763->v; set(o_24333, NM(356), t35753, SITE(22979)); t35753; });
(void)({ const double t35754 = N9_24321; set(o_24333, NM(193), Value(t35754), SITE(22980)); t35754; });
(void)({ const double t35755 = i0_24320; set(o_24333, NM(357), Value(t35755), SITE(22981)); t35755; });
(void)({ const Value t35758 = f2549(z_24318, ({ const Value t35756 = L5_21718->v; ({ const Value t35757[] = {(less(z_24318, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t35756, NM(297), SITE(22982), t35757, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); set(o_24333, NM(194), t35758, SITE(22983)); t35758; });
(void)({ const double t35759 = 0.0; set(o_24333, NM(291), Value(t35759), SITE(22984)); t35759; });
(void)({ const Value t35760 = get(o_24333, NM(271), SITE(22985)); ({ const Value t35761[] = {({ const Value t35762 = Y_21821->v; ({ const Value t35763[] = {Value(0.0), Value(N9_24321)}; invoke(t35762, NM(315), SITE(22986), t35763, uint32_t(2)); }); })}; invoke(t35760, NM(200), SITE(22987), t35761, uint32_t(1)); }); });
(void)({ const Value t35764 = get(land2_21679->v, NM(355), SITE(22988)); ({ const Value t35765[] = {o_24333}; invoke(t35764, NM(2), SITE(22989), t35765, uint32_t(1)); }); });
}
}
if (equal(n3_24317->v, Value(3.0))) {
{
(void)({ const Value t35766 = B13_21822->v; ({ const Value t35767[] = {add(bot_21695->v, Value(2.0)), Value(0.0), Value(N9_24321)}; invoke(t35766, NM(182), SITE(22990), t35767, uint32_t(3)); }); });
(void)f2332(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x03_24331, f3_21682, dz_21674, world_21663, land2_21679, B13_21822, Y_21821, PY_21698, water5_21777, seaAt_21774, rill_21742, win3_21740, airy2_21759, PX_21697, keep4_21772, c2_21661, tone3_21761, L5_21718, white2_21712, line10_21757, yh_21694, H0_21691, st6_21664, here3_21689, carX_21692, s2_21684, STILL2_21770, still__21771, box11_21662, ground7_21754, RG_21675, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
}
continue;
}
}
double under14_24327 = (truthy(rill_21742) ? (1.0 - num(({ const Value t35768[] = {Value((num(({ const Value t35769 = world_21663; ({ const Value t35770[] = {s2_21684->v}; invoke(t35769, NM(42), SITE(22991), t35770, uint32_t(1)); }); })) - num(rill_21742))), Value(0.0), Value(2.5)}; call(G.ease_263, undefined, t35768, uint32_t(3)); }))) : 0.0);
{ double i_24334 = 0.0;
for (; (i_24334 < N9_24321); (i_24334 = (i_24334 + 1.0))) {
{
Value q2_24335 = ({ const Value t35772 = land2_21679->v; ({ const Value t35773[] = {n3_24317->v, f3_21682->v, Value((i0_24320 + i_24334))}; invoke(t35772, NM(1436), SITE(22992), t35773, uint32_t(3)); }); }); Value H6_24336 = element(get(R5_24323, NM(203), SITE(22993)), q2_24335);
(void)({ double t35775 = i_24334; ({ const double t35774 = f2529(H6_24336, z_24318, yh_21694, H0_21691, f3_21682, dz_21674); put(Y_21821->v, Value(t35775), Value(t35774)); t35774; }); });
(void)({ double t35777 = i_24334; ({ const Value t35776 = add(bot_21695->v, Value(2.0)); put(B13_21822->v, Value(t35777), t35776); t35776; }); });
if (truthy(({ const Value t35780 = ({ const Value t35779 = ({ const Value t35778 = water5_21777->v; !truthy(t35778) ? t35778 : Value(less(z_24318, Value(200.0), 1)); }); !truthy(t35779) ? t35779 : lengthOf(get(coasts_21775->v, NM(204), SITE(22994)), SITE(22995)); }); !truthy(t35780) ? t35780 : Value(!f2567(Value(((i0_24320 + i_24334) * dx_24319)), land2_21679, world_21663, RG_21675)); }))) {
{
double o_24337 = ((i0_24320 + i_24334) * dx_24319); Value e_24338 = f2568(o_24337, s2_21684, coasts_21775);
if (!equal(e_24338, null)) {
(void)({ double t35787 = i_24334; ({ const double t35786 = ({ Value t35785 = element(Y_21821->v, i_24334); Jmax(num(t35785), ({ Value t35784 = add(bot_21695->v, Value(2.0)); Jmin(num(t35784), ({ Value t35783 = ({ const Value t35781 = rill_21742; truthy(t35781) ? t35781 : Value(0.0); }); f2529(t35783, Value(({ double t35782 = (num(z_24318) * (num(e_24338) - num(s2_21684->v))); (t35782 / (o_24337 - num(s2_21684->v))); })), yh_21694, H0_21691, f3_21682, dz_21674); })); })); }); put(B13_21822->v, Value(t35787), Value(t35786)); t35786; }); });
}
}
}
if (truthy(({ const Value t35790 = ({ const Value t35788 = water5_21777->v; !truthy(t35788) ? t35788 : Value(less(z_24318, Value(100.0), 1)); }); !truthy(t35790) ? t35790 : ({ const bool t35789 = (less(z_24318, Value(200.0), 1) && f2567(Value(((i0_24320 + i_24334) * dx_24319)), land2_21679, world_21663, RG_21675)); t35789 ? Value(t35789) : element(get(R5_24323, NM(497), SITE(22996)), q2_24335); }); }))) {
{
(void)({ double t35794 = i_24334; ({ const double t35793 = ({ Value t35792 = add(bot_21695->v, Value(2.0)); Jmin(num(t35792), ({ double t35791 = f2529((truthy(rill_21742) ? add(rill_21742, (truthy(WX_21719->v) ? get(WX_21719->v, NM(408), SITE(22997)) : Value(0.0))) : Value(0.0)), z_24318, yh_21694, H0_21691, f3_21682, dz_21674); Jmax(t35791, num(element(Y_21821->v, i_24334))); })); }); put(B13_21822->v, Value(t35794), Value(t35793)); t35793; }); });
(wet7_24324 = (wet7_24324 + 1.0));
}
}
if (truthy(element(get(R5_24323, NM(497), SITE(22998)), q2_24335))) {
{
(void)({ double t35797 = i_24334; ({ const double t35796 = ({ Value t35795 = add(bot_21695->v, Value(2.0)); Jmin(num(t35795), f2529((less(element(get(R5_24323, NM(497), SITE(23000)), q2_24335), Value(1.0), 1) ? add(rill_21742, (truthy(WX_21719->v) ? get(WX_21719->v, NM(408), SITE(22999)) : Value(0.0))) : Value(0.0)), z_24318, yh_21694, H0_21691, f3_21682, dz_21674)); }); put(B13_21822->v, Value(t35797), Value(t35796)); t35796; }); });
Value own10_24339 = element(Y_21821->v, i_24334);
if (({ Value t35798 = element(Y_21821->v, i_24334); less(t35798, element(B13_21822->v, i_24334), 1); })) {
(void)({ double t35800 = i_24334; ({ const Value t35799 = element(B13_21822->v, i_24334); put(Y_21821->v, Value(t35800), t35799); t35799; }); });
}
if (((under14_24327 > 0.0) && less(element(get(R5_24323, NM(497), SITE(23001)), q2_24335), Value(1.0), 1))) {
{
(void)({ double t35803 = i_24334; ({ const Value t35802 = ({ const Value t35801[] = {element(Y_21821->v, i_24334), own10_24339, Value(under14_24327)}; call(G.mix3_261, undefined, t35801, uint32_t(3)); }); put(Y_21821->v, Value(t35803), t35802); t35802; }); });
(void)({ double t35806 = i_24334; ({ const Value t35805 = ({ const Value t35804[] = {element(B13_21822->v, i_24334), add(bot_21695->v, Value(2.0)), Value(under14_24327)}; call(G.mix3_261, undefined, t35804, uint32_t(3)); }); put(B13_21822->v, Value(t35806), t35805); t35805; }); });
}
}
(wet7_24324 = (wet7_24324 + 1.0));
}
}
if (less(element(Y_21821->v, i_24334), bot_21695->v, 0)) {
(void)(seen2_24325 = true);
}
if (less(H6_24336, Value(cap5_21711), 1)) {
(void)(capped_24326 = true);
}
}
} }
(void)({ const Value t35807 = J4_21823; ({ const Value t35808[] = {Value(0.0), Value(0.0), Value(N9_24321)}; invoke(t35807, NM(182), SITE(23002), t35808, uint32_t(3)); }); });
(void)({ const Value t35809 = RIM3_21825; ({ const Value t35810[] = {Value(1000.0), Value(0.0), Value(N9_24321)}; invoke(t35809, NM(182), SITE(23003), t35810, uint32_t(3)); }); });
double close3_24328 = wet7_24324;
if ((!truthy(close3_24328) && less(z_24318, Value(8000.0), 0))) {
{
{ double q2_24340 = 3.0;
for (; ((q2_24340 <= 66.0) && !truthy(close3_24328)); (void)(q2_24340 = (q2_24340 + 7.0))) {
if (truthy(({ const Value t35818 = ({ Value t35814 = get(R5_24323, NM(497), SITE(23004)); element(t35814, ({ const Value t35812 = land2_21679->v; ({ const Value t35813[] = {n3_24317->v, f3_21682->v, Value((i0_24320 - q2_24340))}; invoke(t35812, NM(1436), SITE(23005), t35813, uint32_t(3)); }); })); }); truthy(t35818) ? t35818 : ({ Value t35817 = get(R5_24323, NM(497), SITE(23006)); element(t35817, ({ const Value t35815 = land2_21679->v; ({ const Value t35816[] = {n3_24317->v, f3_21682->v, Value(((i0_24320 + N9_24321) + q2_24340))}; invoke(t35815, NM(1436), SITE(23007), t35816, uint32_t(3)); }); })); }); }))) {
(void)(close3_24328 = 1.0);
}
} }
}
}
if (truthy(close3_24328)) {
{
Value lv_24341 = ({ const Value t35819 = rill_21742; truthy(t35819) ? t35819 : Value(0.0); }); double wl_24342 = f2529(lv_24341, z_24318, yh_21694, H0_21691, f3_21682, dz_21674); Value open11_24343 = Value(function(w2601, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(i0_24320), R5_24323, lv_24341}, 2));
(void)f2594(open11_24343, N9_24321, undefined, undefined, FAR15_21824);
{ double i_24346 = 0.0;
for (; (i_24346 < N9_24321); (i_24346 = (i_24346 + 1.0))) {
{
double hi_24347 = (wl_24342 - num(element(Y_21821->v, i_24346)));
if (((hi_24347 < 2.5) || less(element(FAR15_21824, i_24346), Value(1.0), 0))) {
continue;
}
double u_24348 = ({ double t35824 = ({ Value t35821 = element(FAR15_21824, i_24346); (num(t35821) * num(SP_21763->v)); }); (t35824 / ({ double t35823 = (58.0 * num(SP_21763->v)); Jmin(t35823, ((hi_24347 * (1.3 + (0.5 * num(({ const Value t35822[] = {get(world_21663, NM(137), SITE(23008)), add(Value(1713.0), n3_24317->v), Value(((i0_24320 + i_24346) / 9.0))}; call(G.noise_265, undefined, t35822, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_24348 < 1.0)) {
(void)({ const double t35825 = (wl_24342 - (hi_24347 * std::sqrt((1.0 - ((1.0 - u_24348) * (1.0 - u_24348)))))); put(Y_21821->v, Value(i_24346), Value(t35825)); t35825; });
}
}
} }
}
}
if (truthy(({ const double t35827 = close3_24328; !truthy(t35827) ? Value(t35827) : Value(less(z_24318, Value((truthy(({ const Value t35826 = water5_21777->v; !truthy(t35826) ? t35826 : Value(!truthy(rill_21742)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_24349 = f2529(({ const Value t35828 = rill_21742; truthy(t35828) ? t35828 : Value(0.0); }), z_24318, yh_21694, H0_21691, f3_21682, dz_21674);
(void)f2594(Value(function(w2602, "", 1, {R5_24323, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(i0_24320)}, 2)), N9_24321, undefined, undefined, FAR15_21824);
{ double i_24351 = 0.0;
for (; (i_24351 < N9_24321); (i_24351 = (i_24351 + 1.0))) {
if ((less(element(FAR15_21824, i_24351), Value(0.0), 1) && less(element(FAR15_21824, i_24351), Value(100000000.0), 0))) {
(void)({ double t35840 = i_24351; ({ const double t35839 = ({ Value t35838 = element(Y_21821->v, i_24351); Jmax(num(t35838), ({ Value t35837 = element(B13_21822->v, i_24351); Jmin(num(t35837), ({ double t35836 = (sea0_24349 + ({ double t35833 = ({ double t35831 = ({ Value t35830 = element(FAR15_21824, i_24351); (num(t35830) * num(SP_21763->v)); }); (t35831 * (less(z_24318, Value(80.0), 0) ? 1.2 : (less(z_24318, Value(120.0), 0) ? 0.5 : 0.13))); }); (t35833 * (1.0 + (0.4 * num(({ const Value t35832[] = {get(world_21663, NM(137), SITE(23009)), add(Value(1711.0), n3_24317->v), Value(((i0_24320 + i_24351) / 5.0))}; call(G.noise_265, undefined, t35832, uint32_t(3)); }))))); })); (t35836 + ({ double t35835 = (num(bot_21695->v) - sea0_24349); (t35835 * Jmax(under14_24327, num(({ const Value t35834[] = {element(FAR15_21824, i_24351), Value(40.0), Value(62.0)}; call(G.ease_263, undefined, t35834, uint32_t(3)); })))); })); })); })); }); put(B13_21822->v, Value(t35840), Value(t35839)); t35839; }); });
}
} }
}
}
if (truthy(({ const Value t35843 = ({ const Value t35842 = ({ const Value t35841 = water5_21777->v; !truthy(t35841) ? t35841 : Value(!truthy(rill_21742)); }); !truthy(t35842) ? t35842 : Value(less(z_24318, Value(200.0), 1)); }); !truthy(t35843) ? t35843 : Value(close3_24328); }))) {
{
Value z2_24352 = ({ Value t35844 = G.Z3_2159; element(t35844, add(n3_24317->v, Value(1.0))); }); Value R22_24353 = ({ Value t35845 = get(land2_21679->v, NM(813), SITE(23010)); element(t35845, add(n3_24317->v, Value(1.0))); }); double X2_24354 = ((G.STEP7_2160 * num(z2_24352)) / num(f3_21682->v)); double foot8_24355 = f2529(Value(0.0), z2_24352, yh_21694, H0_21691, f3_21682, dz_21674);
double e2_24356 = ((1000.0 / ({ Value t35846 = f2528(Value(1000.0), z2_24352, carX_21692, s2_21684, f3_21682, dz_21674); (num(t35846) - num(f2528(Value(0.0), z2_24352, carX_21692, s2_21684, f3_21682, dz_21674))); })) / X2_24354); double u2_24357 = (({ Value t35847 = f2528(Value((i0_24320 * dx_24319)), z_24318, carX_21692, s2_21684, f3_21682, dz_21674); (num(t35847) - num(f2528(Value(0.0), z2_24352, carX_21692, s2_21684, f3_21682, dz_21674))); }) * e2_24356); double q2_24358 = (num(SP_21763->v) * e2_24356); Value wetter_24361 = Value(function(w2605, "wetter", 1, {R5_24323, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(i0_24320), R22_24353, Value(u2_24357), Value(q2_24358)}, 2));

(void)f2594(wetter_24361, N9_24321, FAR15_21824, Value(function(w2607, "", 2, {R22_24353, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(u2_24357), Value(q2_24358)}, 2)), FAR15_21824);
(void)f2593(wetter_24361, N9_24321, Value(function(w2608, "", 2, {R5_24323, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(i0_24320), Value(u2_24357), Value(q2_24358)}, 2)), RIM3_21825);
{ double i_24374 = 0.0;
for (; (i_24374 < N9_24321); (i_24374 = (i_24374 + 1.0))) {
if ((!truthy(({ Value t35851 = get(R5_24323, NM(497), SITE(23011)); element(t35851, ({ const Value t35849 = land2_21679->v; ({ const Value t35850[] = {n3_24317->v, f3_21682->v, Value((i0_24320 + i_24374))}; invoke(t35849, NM(1436), SITE(23012), t35850, uint32_t(3)); }); })); })) && less(element(FAR15_21824, i_24374), Value(0.0), 1))) {
{
Value own11_24375 = element(B13_21822->v, i_24374); double to2_24376 = Jmin(foot8_24355, num(({ Value t35857 = add(own11_24375, Value(({ double t35854 = ({ Value t35852 = element(FAR15_21824, i_24374); (num(t35852) * num(SP_21763->v)); }); (t35854 * (0.2 + (0.08 * num(({ const Value t35853[] = {get(world_21663, NM(137), SITE(23013)), add(Value(1712.0), n3_24317->v), Value(((i0_24320 + i_24374) / 5.0))}; call(G.noise_265, undefined, t35853, uint32_t(3)); }))))); }))); add(t35857, Value(({ double t35856 = Jmax(0.0, (foot8_24355 - num(own11_24375))); (t35856 * num(({ const Value t35855[] = {element(FAR15_21824, i_24374), Value(40.0), Value(62.0)}; call(G.ease_263, undefined, t35855, uint32_t(3)); }))); }))); })));
if (less(Value(to2_24376), add(own11_24375, Value((less(element(FAR15_21824, i_24374), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t35858 = to2_24376; put(B13_21822->v, Value(i_24374), Value(t35858)); t35858; });
(void)({ const double t35859 = 1.0; put(J4_21823, Value(i_24374), Value(t35859)); t35859; });
}
}
}
}
} }
}
}
Value x02_24329 = f2528(Value((i0_24320 * dx_24319)), z_24318, carX_21692, s2_21684, f3_21682, dz_21674);
while ((({ double t35860 = nx_21820; less(Value(t35860), lengthOf(things21_21819, SITE(23014)), 0); }) && ({ Value t35863 = get(element(things21_21819, nx_21820), NM(139), SITE(23015)); less(t35863, (truthy(({ const bool t35862 = equal(z_24318, Value(53.0)); !t35862 ? Value(t35862) : ({ const Value t35861 = get(element(RG_21675->v, ra_21713->v), NM(130), SITE(23016)); truthy(t35861) ? t35861 : get(element(RG_21675->v, rb_21714->v), NM(130), SITE(23017)); }); })) ? Value(60.5) : z_24318), 3); }))) {
(void)f2263(element(things21_21819, ({ const double t35864 = nx_21820; nx_21820 = (t35864 + 1.0); t35864; })), f3_21682, dz_21674, PX_21697, PY_21698, world_21663, airy2_21759, tone3_21761, L5_21718, MATS_21748, line__21758, win3_21740, c2_21661, time_21676, bot_21695, big4_21765, here3_21689, land2_21679, turn7_21678, box11_21662, right2_21696, hour_21736, k_21681, rests_21665, carX_21692, s2_21684, st6_21664, yh_21694, H0_21691, ground7_21754, gone__21677, keep4_21772, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768, SOFT10_21721, LEAFS2_21746, WX_21719, note2_21766, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
if (truthy(({ const Value t35866 = ({ const Value t35865 = lengthOf(lakes2_21815, SITE(23018)); truthy(t35865) ? t35865 : held6_21816; }); !truthy(t35866) ? t35866 : Value(less(z_24318, Value(160.0), 1)); }))) {
{
Value o_24377 = ({ const Value t35868 = ({ const Value t35871 = land2_21679->v; Value t35870 = get(t35871, NM(1272), SITE(23019)); if (!truthy(t35870)) { t35870 = Value(array()); set(t35871, NM(1272), t35870, SITE(23020)); } t35870; }); const Value t35869 = n3_24317->v; Value t35867 = element(t35868, t35869); if (!truthy(t35867)) { t35867 = made(SHAPE(433), {({ const Value t35872[] = {Value(600.0)}; construct(global(NM(549), SITE(23021)), t35872, uint32_t(1)); })}); put(t35868, t35869, t35867); } t35867; });
(void)({ const Value t35873 = z_24318; set(o_24377, NM(139), t35873, SITE(23022)); t35873; });
(void)({ const Value t35874 = x02_24329; set(o_24377, NM(255), t35874, SITE(23023)); t35874; });
(void)({ const Value t35875 = SP_21763->v; set(o_24377, NM(356), t35875, SITE(23024)); t35875; });
(void)({ const double t35876 = N9_24321; set(o_24377, NM(193), Value(t35876), SITE(23025)); t35876; });
(void)({ const double t35877 = i0_24320; set(o_24377, NM(357), Value(t35877), SITE(23026)); t35877; });
(void)({ const Value t35878 = f2549(z_24318, ground7_21754->v, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689); set(o_24377, NM(194), t35878, SITE(23027)); t35878; });
(void)({ const double t35883 = (less(z_24318, Value(1900.0), 0) ? (9.0 * num(({ const Value t35879[] = {Value(((num(({ const Value t35880[] = {({ const Value t35881 = get(element(RG_21675->v, ra_21713->v), NM(250), SITE(23028)); truthy(t35881) ? t35881 : Value(0.0); }), ({ const Value t35882 = get(element(RG_21675->v, rb_21714->v), NM(250), SITE(23029)); truthy(t35882) ? t35882 : Value(0.0); }), rt_21715->v}; call(G.mix3_261, undefined, t35880, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_260, undefined, t35879, uint32_t(1)); }))) : 0.0); set(o_24377, NM(291), Value(t35883), SITE(23030)); t35883; });
(void)({ const Value t35884 = get(o_24377, NM(271), SITE(23031)); ({ const Value t35885[] = {({ const Value t35886 = Y_21821->v; ({ const Value t35887[] = {Value(0.0), Value(N9_24321)}; invoke(t35886, NM(315), SITE(23032), t35887, uint32_t(2)); }); })}; invoke(t35884, NM(200), SITE(23033), t35885, uint32_t(1)); }); });
(void)({ const Value t35888 = get(land2_21679->v, NM(355), SITE(23034)); ({ const Value t35889[] = {o_24377}; invoke(t35888, NM(2), SITE(23035), t35889, uint32_t(1)); }); });
}
}
if (!seen2_24325) {
{
double low9_24378 = 1000000000.0;
{ double i_24379 = 0.0;
for (; (i_24379 < N9_24321); (i_24379 = (i_24379 + 1.0))) {
(void)(low9_24378 = ({ double t35891 = low9_24378; Jmin(t35891, num(element(Y_21821->v, i_24379))); }));
} }
if ((less(z_24318, Value(900.0), 2) && !rowsOnly_21779)) {
{
bool tall2_24380 = less(Value(({ double t35893 = low9_24378; (t35893 - ({ double t35892 = (34.0 * num(f3_21682->v)); (t35892 / num(add(z_24318, dz_21674->v))); })); })), bot_21695->v, 0);
if ((tall2_24380 && less(n3_24317->v, Value(8.0), 0))) {
(void)f2332(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x02_24329, f3_21682, dz_21674, world_21663, land2_21679, B13_21822, Y_21821, PY_21698, water5_21777, seaAt_21774, rill_21742, win3_21740, airy2_21759, PX_21697, keep4_21772, c2_21661, tone3_21761, L5_21718, white2_21712, line10_21757, yh_21694, H0_21691, st6_21664, here3_21689, carX_21692, s2_21684, STILL2_21770, still__21771, box11_21662, ground7_21754, RG_21675, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
(void)f2599(num(n3_24317->v), z_24318, x02_24329, N9_24321, Value(!tall2_24380), c2_21661, Y_21821, SP_21763, bot_21695, ROW7_21723, st6_21664, trees4_21857, RG_21675, ra_21713, rb_21714, world_21663, fronts14_21855, f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, WX_21719, land2_21679, blocked_21811, PX_21697, PY_21698, bare6_21709, GOLDS_21747, L5_21718, SUN2_21720, SOFT10_21721, onGround_21724, seaNow_21786, CASTS_21722, LEAFS2_21746, autumn2_21708, tone3_21761, frost_21751, ground7_21754, mo_21668, airy2_21759, sunD_21702, white2_21712, line10_21757, yh_21694, H0_21691, snowy7_21750, here3_21689, tunnels_21807, stations_21808, sunX_21703, w_21666, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, X02_21796, X12_21797, pale2_21756, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, snow2_21710, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, FARS2_21791, motor_21792, across3_21837, dry6_21752, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
}
continue;
}
}
if ((less(z_24318, Value(1500.0), 1) && less(gone2_21828, Value(0.0), 1))) {
{
if (less(gone2_21828, Value(0.99), 1)) {
continue;
}
(void)({ Value t35895 = c2_21661->v; ({ const double t35894 = (1.0 - num(gone2_21828)); set(t35895, NM(30), Value(t35894), SITE(23036)); t35894; }); });
}
}
(void)({ const Value t35896 = c2_21661->v; invoke(t35896, NM(180), SITE(23037), nullptr, uint32_t(0)); });
(void)({ const Value t35897 = c2_21661->v; ({ const Value t35898[] = {x02_24329, element(Y_21821->v, 0.0)}; invoke(t35897, NM(187), SITE(23038), t35898, uint32_t(2)); }); });
{ double i_24381 = 1.0;
for (; (i_24381 < N9_24321); (i_24381 = (i_24381 + 1.0))) {
(void)({ const Value t35900 = c2_21661->v; ({ const Value t35901[] = {add(x02_24329, Value(({ double t35902 = i_24381; (t35902 * num(SP_21763->v)); }))), element(Y_21821->v, i_24381)}; invoke(t35900, NM(186), SITE(23039), t35901, uint32_t(2)); }); });
} }
if (truthy(close3_24328)) {
{ double i_24382 = (N9_24321 - 1.0);
for (; (i_24382 >= 0.0); (i_24382 = (i_24382 - 1.0))) {
(void)({ const Value t35904 = c2_21661->v; ({ const Value t35905[] = {add(x02_24329, Value(({ double t35906 = i_24382; (t35906 * num(SP_21763->v)); }))), element(B13_21822->v, i_24382)}; invoke(t35904, NM(186), SITE(23040), t35905, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t35907 = c2_21661->v; ({ const Value t35908[] = {add(x02_24329, Value((N9_24321 * num(SP_21763->v)))), add(bot_21695->v, Value(2.0))}; invoke(t35907, NM(186), SITE(23041), t35908, uint32_t(2)); }); });
(void)({ const Value t35909 = c2_21661->v; ({ const Value t35910[] = {x02_24329, add(bot_21695->v, Value(2.0))}; invoke(t35909, NM(186), SITE(23042), t35910, uint32_t(2)); }); });
}
}
(void)({ const Value t35911 = c2_21661->v; invoke(t35911, NM(185), SITE(23043), nullptr, uint32_t(0)); });
(void)({ Value t35917 = c2_21661->v; ({ const Value t35916 = ((less(z_24318, Value(400.0), 1) && (f2548(z_24318, airy2_21759, L5_21718, st6_21664, here3_21689) > 0.04)) ? f2293(z_24318, undefined, undefined, undefined, ground7_21754, c2_21661, box11_21662, right2_21696, L5_21718, w_21666, sunX_21703, airy2_21759, st6_21664, here3_21689) : (less(get(L5_21718->v, NM(821), SITE(23045)), Value(0.002), 1) ? f2293(z_24318, (truthy(({ const Value t35914 = hill2_21753; !truthy(t35914) ? t35914 : ({ const bool t35913 = less(z_24318, Value(3000.0), 1); t35913 ? Value(t35913) : ({ const Value t35912 = get(element(RG_21675->v, ra_21713->v), NM(1489), SITE(23044)); !truthy(t35912) ? t35912 : Value(less(z_24318, Value(800.0), 1)); }); }); })) ? hill2_21753 : ground7_21754->v), Value(true), undefined, ground7_21754, c2_21661, box11_21662, right2_21696, L5_21718, w_21666, sunX_21703, airy2_21759, st6_21664, here3_21689) : ({ const Value t35915[] = {col_24322}; call(G.css2_2023, undefined, t35915, uint32_t(1)); }))); set(t35917, NM(27), t35916, SITE(23046)); t35916; }); });
(void)({ const Value t35918 = c2_21661->v; invoke(t35918, NM(182), SITE(23047), nullptr, uint32_t(0)); });
if (truthy(({ const bool t35922 = (less(z_24318, Value(1500.0), 0) && !truthy(get(get(world_21663, NM(79), SITE(23048)), NM(1025), SITE(23049)))); !t35922 ? Value(t35922) : ({ Value t35920; t35920 = ({ const Value t35921 = get(land2_21679->v, NM(1490), SITE(23050)); if (t35921.none()) goto L35919; lengthOf(t35921, SITE(23051)); }); L35919: t35920; }); }))) {
(void)f2276(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x02_24329, Y_21821->v, world_21663, land2_21679, FRONT4_21804, f3_21682, tone3_21761, frost_21751, L5_21718, c2_21661, SP_21763, dz_21674, PX_21697, PY_21698, box11_21662, right2_21696, sunX_21703, w_21666, bot_21695, ground7_21754, rock3_21755, snowy7_21750, white2_21712, carX_21692, s2_21684, yh_21694, H0_21691, airy2_21759, st6_21664, here3_21689);
}
if ((capped_24326 && less(z_24318, Value(700.0), 1))) {
{
(void)({ const Value t35923 = c2_21661->v; invoke(t35923, NM(180), SITE(23052), nullptr, uint32_t(0)); });
(void)({ const Value t35924 = c2_21661->v; ({ const Value t35925[] = {x02_24329, element(Y_21821->v, 0.0)}; invoke(t35924, NM(187), SITE(23053), t35925, uint32_t(2)); }); });
{ double i_24383 = 1.0;
for (; (i_24383 < N9_24321); (i_24383 = (i_24383 + 1.0))) {
(void)({ const Value t35927 = c2_21661->v; ({ const Value t35928[] = {add(x02_24329, Value(({ double t35929 = i_24383; (t35929 * num(SP_21763->v)); }))), element(Y_21821->v, i_24383)}; invoke(t35927, NM(186), SITE(23054), t35928, uint32_t(2)); }); });
} }
{ double i_24384 = (N9_24321 - 1.0);
for (; (i_24384 >= 0.0); (i_24384 = (i_24384 - 1.0))) {
{
double j_24385 = (i0_24320 + i_24384); double ln_24386 = ({ double t35934 = f2529(Value((cap5_21711 + ({ double t35932 = (60.0 + ((12.0 * num(add(z_24318, dz_21674->v))) / num(f3_21682->v))); (t35932 * num(({ const Value t35931[] = {get(world_21663, NM(137), SITE(23055)), add(Value(730.0), n3_24317->v), Value((j_24385 / 9.0))}; call(G.noise_265, undefined, t35931, uint32_t(3)); }))); }))), z_24318, yh_21694, H0_21691, f3_21682, dz_21674); (t35934 + ((13.0 * (num(({ const Value t35933[] = {get(world_21663, NM(137), SITE(23056)), Value(731.0), Value(j_24385), n3_24317->v}; call(G.hash_264, undefined, t35933, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_24385) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t35935 = c2_21661->v; ({ const Value t35936[] = {add(x02_24329, Value(({ double t35937 = i_24384; (t35937 * num(SP_21763->v)); }))), Value(({ Value t35938 = element(Y_21821->v, i_24384); Jmax(num(t35938), Jmin(ln_24386, num(element(B13_21822->v, i_24384)))); }))}; invoke(t35935, NM(186), SITE(23057), t35936, uint32_t(2)); }); });
}
} }
(void)({ Value t35944 = c2_21661->v; ({ const Value t35943 = ({ const Value t35939[] = {({ const Value t35940[] = {col_24322, ({ const Value t35941[] = {get(L5_21718->v, NM(49), SITE(23058)), G.WHITE11_2166, Value((0.25 + (0.5 * num(get(L5_21718->v, NM(293), SITE(23059))))))}; call(G.mixc2_2024, undefined, t35941, uint32_t(3)); }), Value(({ double t35942 = (0.26 + (0.34 * num(get(L5_21718->v, NM(293), SITE(23060))))); (t35942 * (1.0 - (f2547(z_24318, st6_21664, here3_21689) * 0.7))); }))}; call(G.mixc2_2024, undefined, t35940, uint32_t(3)); })}; call(G.css2_2023, undefined, t35939, uint32_t(1)); }); set(t35944, NM(27), t35943, SITE(23061)); t35943; }); });
(void)({ const Value t35945 = c2_21661->v; invoke(t35945, NM(182), SITE(23062), nullptr, uint32_t(0)); });
}
}
{
Value F_2_24387 = ({ const Value t35946 = get(element(RG_21675->v, ra_21713->v), NM(849), SITE(23063)); truthy(t35946) ? t35946 : get(element(RG_21675->v, rb_21714->v), NM(849), SITE(23064)); });
if (truthy(({ const Value t35947 = F_2_24387; !truthy(t35947) ? t35947 : Value(less(z_24318, Value(460.0), 1)); }))) {
(void)({ const Value t35948[] = {n3_24317->v, z_24318, Value(i0_24320), Value(N9_24321), x02_24329, (equal(Value(kindOf(element(F_2_24387, 2.0))), TX(125)) ? listed({element(F_2_24387, 0.0), element(F_2_24387, 1.0), f2541(element(F_2_24387, 2.0), doy_21707)}) : F_2_24387)}; call(forest_21844, undefined, t35948, uint32_t(6)); });
}
}
if (truthy(({ const Value t35950 = ({ const Value t35949 = get(element(RG_21675->v, ra_21713->v), NM(1491), SITE(23065)); truthy(t35949) ? t35949 : get(element(RG_21675->v, rb_21714->v), NM(1491), SITE(23066)); }); !truthy(t35950) ? t35950 : Value(less(z_24318, Value(700.0), 1)); }))) {
{
Value lim9_24388 = ({ const Value t35951 = get(element(RG_21675->v, ra_21713->v), NM(1491), SITE(23067)); truthy(t35951) ? t35951 : get(element(RG_21675->v, rb_21714->v), NM(1491), SITE(23068)); });
bool any2_24389 = false;
(void)({ const Value t35952 = c2_21661->v; invoke(t35952, NM(180), SITE(23069), nullptr, uint32_t(0)); });
(void)({ const Value t35953 = c2_21661->v; ({ const Value t35954[] = {x02_24329, element(Y_21821->v, 0.0)}; invoke(t35953, NM(187), SITE(23070), t35954, uint32_t(2)); }); });
{ double i_24390 = 1.0;
for (; (i_24390 < N9_24321); (i_24390 = (i_24390 + 1.0))) {
(void)({ const Value t35956 = c2_21661->v; ({ const Value t35957[] = {add(x02_24329, Value(({ double t35958 = i_24390; (t35958 * num(SP_21763->v)); }))), element(Y_21821->v, i_24390)}; invoke(t35956, NM(186), SITE(23071), t35957, uint32_t(2)); }); });
} }
{ double i_24391 = (N9_24321 - 1.0);
for (; (i_24391 >= 0.0); (i_24391 = (i_24391 - 1.0))) {
{
double j_24392 = (i0_24320 + i_24391); double y_24393 = f2529(({ Value t35962 = add(lim9_24388, Value((260.0 * num(({ const Value t35960[] = {get(world_21663, NM(137), SITE(23072)), add(Value(735.0), n3_24317->v), Value((j_24392 / 7.0))}; call(G.noise_265, undefined, t35960, uint32_t(3)); }))))); add(t35962, Value((60.0 * num(({ const Value t35961[] = {get(world_21663, NM(137), SITE(23073)), Value(736.0), Value(j_24392), n3_24317->v}; call(G.hash_264, undefined, t35961, uint32_t(4)); }))))); }), z_24318, yh_21694, H0_21691, f3_21682, dz_21674); double e_24394 = ({ Value t35963 = element(Y_21821->v, i_24391); Jmax(num(t35963), Jmin(y_24393, num(element(B13_21822->v, i_24391)))); });
if (less(Value(e_24394), add(element(Y_21821->v, i_24391), Value(1.0)), 1)) {
(void)(any2_24389 = true);
}
(void)({ const Value t35964 = c2_21661->v; ({ const Value t35965[] = {add(x02_24329, Value(({ double t35966 = i_24391; (t35966 * num(SP_21763->v)); }))), Value(e_24394)}; invoke(t35964, NM(186), SITE(23074), t35965, uint32_t(2)); }); });
}
} }
if (any2_24389) {
{
(void)({ Value t35971 = c2_21661->v; ({ const Value t35970 = ({ const Value t35967[] = {f2549(z_24318, ({ const Value t35968 = L5_21718->v; ({ const Value t35969[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t35968, NM(297), SITE(23075), t35969, uint32_t(1)); }); }), ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), Value(0.8)}; call(G.css2_2023, undefined, t35967, uint32_t(2)); }); set(t35971, NM(27), t35970, SITE(23076)); t35970; }); });
(void)({ const Value t35972 = c2_21661->v; invoke(t35972, NM(182), SITE(23077), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_24318, Value(700.0), 1) && less(z_24318, Value(20000.0), 0))) {
{
Value k2_24395 = ({ const Value t35973[] = {f2533(TX(998), RG_21675, ra_21713, rt_21715, rb_21714), Value(0.3), Value(0.7)}; call(G.ease_263, undefined, t35973, uint32_t(3)); });
if (less(k2_24395, Value(0.01), 1)) {
(void)f2308(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x02_24329, col_24322, k2_24395, c2_21661, Y_21821, SP_21763, B13_21822, world_21663, airy2_21759, L5_21718, st6_21664, here3_21689);
}
}
}
if (truthy(({ const Value t35977 = ({ const Value t35975 = ({ const double t35974 = wet7_24324; !truthy(t35974) ? Value(t35974) : Value(!truthy(rill_21742)); }); !truthy(t35975) ? t35975 : Value(less(z_24318, Value(7600.0), 0)); }); !truthy(t35977) ? t35977 : Value(!truthy(({ const Value t35976 = get(element(RG_21675->v, ra_21713->v), NM(64), SITE(23078)); truthy(t35976) ? t35976 : get(element(RG_21675->v, rb_21714->v), NM(64), SITE(23079)); }))); }))) {
(void)f2310(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x02_24329, B13_21822, Y_21821, RIM3_21825, RG_21675, ra_21713, rb_21714, world_21663, c2_21661, SP_21763, airy2_21759, time_21676, L5_21718, f3_21682, dz_21674, tone3_21761, rock3_21755, J4_21823, ground7_21754, st6_21664, here3_21689);
}
if ((less(z_24318, Value(1000.0), 0) && less(get(L5_21718->v, NM(293), SITE(23080)), Value(0.001), 1))) {
(void)f2302(num(n3_24317->v), z_24318, i0_24320, N9_24321, x02_24329, dx_24319, FARS2_21791, world_21663, f3_21682, Y_21821, land2_21679, RG_21675, PX_21697, box11_21662, right2_21696, seaNow_21786, rill_21742, PY_21698, c2_21661, frost_21751, L5_21718, dry6_21752, now4_21743, doy_21707, across3_21837, tone3_21761, carX_21692, s2_21684, dz_21674, yh_21694, H0_21691, bare6_21709, here3_21689, snowy7_21750, white2_21712, ground7_21754, w_21666, sunX_21703, airy2_21759, st6_21664);
}
if (((less(z_24318, Value(300.0), 0) && !truthy(get(get(world_21663, NM(79), SITE(23081)), NM(1025), SITE(23082)))) && !truthy(inTunnel_21778->v))) {
(void)({ Value t35981 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t35982 = n3_24317->v; Value t35983 = ({ const Value t35979 = ({ Value t35978 = G.Z3_2159; element(t35978, add(n3_24317->v, Value(1.0))); }); !t35979.none() ? t35979 : add(FARS2_21791->v, Value(1.2)); }); f1974(t35981, num(t35982), z_24318, t35983, ({ Value t35980 = CLOD2_21767; if (!truthy(t35980)) { t35980 = f2294(RG_21675, rt_21715, ra_21713, rb_21714, world_21663, frost_21751, L5_21718, dry6_21752, now4_21743, bare6_21709, carX_21692, rill_21742, ground7_21754, rock3_21755, here3_21689, autumn2_21708, doy_21707, snowy7_21750, white2_21712); CLOD2_21767 = t35980; } t35980; })); });
}
if ((((less(white2_21712->v, Value(0.6), 1) && less(z_24318, Value(500.0), 0)) && less(z_24318, Value(60.0), 1)) && less(get(L5_21718->v, NM(293), SITE(23083)), Value(0.1), 1))) {
(void)f2295(num(n3_24317->v), z_24318, f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, c2_21661, world_21663, PY_21698, land2_21679, PX_21697, L5_21718, white2_21712, yh_21694, H0_21691);
}
if (truthy(get(get(world_21663, NM(79), SITE(23084)), NM(520), SITE(23085)))) {
{
if ((under14_24327 > 0.0)) {
{
double hi_24396 = (-1000000000.0);
double j0_24397 = Jround((num(s2_21684->v) / dx_24319));
{ double q2_24399 = (-140.0);
for (; (q2_24399 <= 140.0); (q2_24399 = (q2_24399 + 1.0))) {
(void)(hi_24396 = ({ double t35988 = hi_24396; Jmax(t35988, num(({ Value t35987 = get(R5_24323, NM(203), SITE(23086)); element(t35987, ({ const Value t35985 = land2_21679->v; ({ const Value t35986[] = {n3_24317->v, f3_21682->v, Value((j0_24397 + q2_24399))}; invoke(t35985, NM(1436), SITE(23087), t35986, uint32_t(3)); }); })); }))); }));
} }
double top3_24398 = ({ double t35989 = f2529(Value(hi_24396), z_24318, yh_21694, H0_21691, f3_21682, dz_21674); Jmin(t35989, f2529(rill_21742, z_24318, yh_21694, H0_21691, f3_21682, dz_21674)); });
(void)({ const Value t35990 = c2_21661->v; invoke(t35990, NM(35), SITE(23088), nullptr, uint32_t(0)); });
(void)({ const Value t35991 = c2_21661->v; invoke(t35991, NM(180), SITE(23089), nullptr, uint32_t(0)); });
(void)({ const Value t35992 = c2_21661->v; ({ const Value t35993[] = {get(box11_21662, NM(7), SITE(23090)), Value(top3_24398), w_21666->v, Value((num(add(bot_21695->v, Value(2.0))) - top3_24398))}; invoke(t35992, NM(245), SITE(23091), t35993, uint32_t(4)); }); });
(void)({ const Value t35994 = c2_21661->v; invoke(t35994, NM(317), SITE(23092), nullptr, uint32_t(0)); });
(void)({ const Value t35995 = c2_21661->v; const Value t35997 = get(t35995, NM(30), SITE(23093)); const double t35998 = (num(t35997) * (1.0 - under14_24327)); set(t35995, NM(30), Value(t35998), SITE(23094)); t35998; });
}
}
(void)({ const Value t35999 = get(world_21663, NM(79), SITE(23095)); ({ const Value t36000[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), n3_24317->v, z_24318, Value(i0_24320), Value(N9_24321), x02_24329, Value(dx_24319), SP_21763->v, Y_21821->v}; invoke(t35999, NM(520), SITE(23096), t36000, uint32_t(9)); }); });
if ((under14_24327 > 0.0)) {
(void)({ const Value t36001 = c2_21661->v; invoke(t36001, NM(40), SITE(23097), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36002 = c2_21661->v; invoke(t36002, NM(180), SITE(23098), nullptr, uint32_t(0)); });
bool pen7_24330 = false;
{ double i_24400 = 0.0;
for (; (i_24400 < N9_24321); (i_24400 = (i_24400 + 1.0))) {
{
if ((({ Value t36004 = element(Y_21821->v, i_24400); less(t36004, Value((num(element(B13_21822->v, i_24400)) - 0.3)), 0); }) && (less(z_24318, Value(500.0), 1) || less(({ const Value t36005[] = {get(world_21663, NM(137), SITE(23099)), add(Value(740.0), n3_24317->v), Value(((i0_24320 + i_24400) / 16.0))}; call(G.noise_265, undefined, t36005, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_24330) {
(void)({ const Value t36006 = c2_21661->v; ({ const Value t36007[] = {add(x02_24329, Value(({ double t36008 = i_24400; (t36008 * num(SP_21763->v)); }))), element(Y_21821->v, i_24400)}; invoke(t36006, NM(186), SITE(23100), t36007, uint32_t(2)); }); });
} else {
(void)({ const Value t36009 = c2_21661->v; ({ const Value t36010[] = {add(x02_24329, Value(({ double t36011 = i_24400; (t36011 * num(SP_21763->v)); }))), element(Y_21821->v, i_24400)}; invoke(t36009, NM(187), SITE(23101), t36010, uint32_t(2)); }); });
}
(void)(pen7_24330 = true);
}
} else {
(void)(pen7_24330 = false);
}
}
} }
(void)({ Value t36019 = c2_21661->v; ({ const Value t36018 = ({ Value t36016 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t36017 = ({ const Value t36012[] = {line10_21757->v, get(L5_21718->v, NM(303), SITE(23102)), Value((f2547(z_24318, st6_21664, here3_21689) * 0.8))}; call(G.mixc2_2024, undefined, t36012, uint32_t(3)); }); f2135(t36016, t36017, ({ const Value t36013[] = {Value(({ double t36015 = (less(z_24318, Value(100.0), 0) ? 0.14 : 0.2); (t36015 * (1.0 - num(({ const Value t36014[] = {z_24318, Value(260.0), Value(1500.0)}; call(G.ease_263, undefined, t36014, uint32_t(3)); })))); })), Value(0.5), get(L5_21718->v, NM(227), SITE(23103))}; call(G.mix3_261, undefined, t36013, uint32_t(3)); })); }); set(t36019, NM(179), t36018, SITE(23104)); t36018; }); });
(void)({ Value t36021 = c2_21661->v; ({ const double t36020 = (less(z_24318, Value(300.0), 0) ? 0.8 : 0.9); set(t36021, NM(183), Value(t36020), SITE(23105)); t36020; }); });
(void)({ const Value t36022 = c2_21661->v; invoke(t36022, NM(184), SITE(23106), nullptr, uint32_t(0)); });
if (less(gone2_21828, Value(0.0), 1)) {
(void)({ const double t36023 = 1.0; set(c2_21661->v, NM(30), Value(t36023), SITE(23107)); t36023; });
}
if (((rowsOnly_21779 && less(z_24318, Value(9000.0), 1)) && !truthy(get(get(world_21663, NM(79), SITE(23108)), NM(1025), SITE(23109))))) {
{
(void)({ const Value t36024 = c2_21661->v; invoke(t36024, NM(35), SITE(23110), nullptr, uint32_t(0)); });
(void)({ const Value t36025 = c2_21661->v; invoke(t36025, NM(180), SITE(23111), nullptr, uint32_t(0)); });
(void)({ const Value t36026 = c2_21661->v; ({ const Value t36027[] = {x02_24329, element(Y_21821->v, 0.0)}; invoke(t36026, NM(187), SITE(23112), t36027, uint32_t(2)); }); });
{ double i_24402 = 1.0;
for (; (i_24402 < N9_24321); (i_24402 = (i_24402 + 1.0))) {
(void)({ const Value t36029 = c2_21661->v; ({ const Value t36030[] = {add(x02_24329, Value(({ double t36031 = i_24402; (t36031 * num(SP_21763->v)); }))), element(Y_21821->v, i_24402)}; invoke(t36029, NM(186), SITE(23113), t36030, uint32_t(2)); }); });
} }
(void)({ const Value t36032 = c2_21661->v; ({ const Value t36033[] = {add(x02_24329, Value((N9_24321 * num(SP_21763->v)))), add(bot_21695->v, Value(2.0))}; invoke(t36032, NM(186), SITE(23114), t36033, uint32_t(2)); }); });
(void)({ const Value t36034 = c2_21661->v; ({ const Value t36035[] = {x02_24329, add(bot_21695->v, Value(2.0))}; invoke(t36034, NM(186), SITE(23115), t36035, uint32_t(2)); }); });
(void)({ const Value t36036 = c2_21661->v; invoke(t36036, NM(185), SITE(23116), nullptr, uint32_t(0)); });
(void)({ const Value t36037 = c2_21661->v; invoke(t36037, NM(317), SITE(23117), nullptr, uint32_t(0)); });
Value g_24401 = ({ const Value t36038 = c2_21661->v; ({ const Value t36039[] = {Value(0.0), Value((num(yh_21694->v) - (0.05 * num(f3_21682->v)))), Value(0.0), yh_21694->v}; invoke(t36038, NM(295), SITE(23118), t36039, uint32_t(4)); }); });
for (Walk t36040(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36040.next();) { const Value t36041 = listOf(t36040.now()); Value u_24403 = element(t36041, 0.0); Value a2_24404 = element(t36041, 1.0);
(void)({ const Value t36042 = g_24401; ({ const Value t36043[] = {u_24403, ({ const Value t36044[] = {get(L5_21718->v, NM(363), SITE(23119)), a2_24404}; call(G.css2_2023, undefined, t36044, uint32_t(2)); })}; invoke(t36042, NM(45), SITE(23120), t36043, uint32_t(2)); }); });
}
(void)({ const Value t36045 = g_24401; set(c2_21661->v, NM(27), t36045, SITE(23121)); t36045; });
(void)({ const Value t36046 = c2_21661->v; ({ const Value t36047[] = {get(box11_21662, NM(7), SITE(23122)), Value((num(yh_21694->v) - (0.05 * num(f3_21682->v)))), w_21666->v, Value(({ double t36048 = (num(add(bot_21695->v, Value(2.0))) - num(yh_21694->v)); (t36048 + (0.05 * num(f3_21682->v))); }))}; invoke(t36046, NM(46), SITE(23123), t36047, uint32_t(4)); }); });
(void)({ const Value t36049 = c2_21661->v; invoke(t36049, NM(40), SITE(23124), nullptr, uint32_t(0)); });
}
}
if (((less(z_24318, Value(150.0), 2) && less(z_24318, Value(60.0), 1)) && !truthy(inTunnel_21778->v))) {
(void)({ Value t36051 = ({ Value t36050 = G.Z3_2159; element(t36050, add(n3_24317->v, Value(1.0))); }); Value t36052 = Value(function(w2609, "", 1, {Value(reinterpret_cast<uint64_t>(land2_21679), 0), z_24318}, 2)); f2300(z_24318, t36051, t36052, Value(function(w2610, "", 1, {z_24318, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(n3_24317), 0), world_21663}, 2)), near14_21805, box11_21662, right2_21696, c2_21661, tone3_21761, line10_21757, L5_21718, airy2_21759, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, frost_21751, snowy7_21750, white2_21712, ground7_21754, st6_21664, here3_21689); });
}
if (truthy(({ const Value t36054 = ({ const Value t36053 = get(element(RG_21675->v, ra_21713->v), NM(518), SITE(23125)); !truthy(t36053) ? t36053 : Value(less(z_24318, Value(1000.0), 1)); }); !truthy(t36054) ? t36054 : Value(less(z_24318, Value(4000.0), 0)); }))) {
(void)f2315(num(n3_24317->v), z_24318, N9_24321, x02_24329, here3_21689, sunEl_21701, L5_21718, c2_21661, s2_21684, world_21663, PX_21697, SP_21763, Y_21821, time_21676, yh_21694, carX_21692, f3_21682, dz_21674);
}
if ((less(n3_24317->v, Value(3.0), 3) && less(n3_24317->v, Value(8.0), 0))) {
(void)f2332(num(n3_24317->v), z_24318, dx_24319, i0_24320, N9_24321, x02_24329, f3_21682, dz_21674, world_21663, land2_21679, B13_21822, Y_21821, PY_21698, water5_21777, seaAt_21774, rill_21742, win3_21740, airy2_21759, PX_21697, keep4_21772, c2_21661, tone3_21761, L5_21718, white2_21712, line10_21757, yh_21694, H0_21691, st6_21664, here3_21689, carX_21692, s2_21684, STILL2_21770, still__21771, box11_21662, ground7_21754, RG_21675, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, right2_21696, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
if ((less(n3_24317->v, Value(4.0), 3) && less(n3_24317->v, Value(11.0), 2))) {
(void)f2317(n3_24317->v, Y_21821->v, x02_24329, N9_24321, MISSING, SP_21763, world_21663, land2_21679, PX_21697, PY_21698, box11_21662, right2_21696, water5_21777, seaAt_21774, f3_21682, dz_21674, WX_21719, s2_21684, carX_21692, FRONT4_21804, c2_21661, tone3_21761, frost_21751, L5_21718, yh_21694, H0_21691, snowy7_21750, white2_21712, ground7_21754, RG_21675, airy2_21759, st6_21664, here3_21689);
}
(void)({ Value t36055 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); Value t36056 = n3_24317->v; f2127(t36055, num(t36056), z_24318, (num(dew_21764->v) * (1.0 - (wet7_24324 / N9_24321))), Y_21821->v, N9_24321); });
if (equal(z_24318, Value(260.0))) {
(void)f2291(1.0, inTunnel_21778, L5_21718, w_21666, yh_21694, here3_21689, sunX_21703, box11_21662, c2_21661, bot_21695);
}
if (equal(z_24318, Value(68.0))) {
(void)({ Value t36064 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f2129(t36064, ({ double t36063 = ({ double t36062 = ({ double t36059 = (1.0 - (0.6 * num(f2533(TX(61), RG_21675, ra_21713, rt_21715, rb_21714)))); (t36059 * num(({ const Value t36057[] = {Value(((1.5 * num(({ const Value t36058[] = {get(element(RG_21675->v, ra_21713->v), NM(250), SITE(23126)), get(element(RG_21675->v, rb_21714->v), NM(250), SITE(23127)), rt_21715->v}; call(G.mix3_261, undefined, t36058, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_260, undefined, t36057, uint32_t(1)); }))); }); (t36062 * (1.0 - num(({ const Value t36060[] = {({ const Value t36061 = get(here3_21689->v, NM(210), SITE(23128)); truthy(t36061) ? t36061 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_263, undefined, t36060, uint32_t(3)); })))); }); (t36063 * (1.0 - num(f2533(TX(1703), RG_21675, ra_21713, rt_21715, rb_21714)))); })); });
}
(void)f2599(num(n3_24317->v), z_24318, x02_24329, N9_24321, undefined, c2_21661, Y_21821, SP_21763, bot_21695, ROW7_21723, st6_21664, trees4_21857, RG_21675, ra_21713, rb_21714, world_21663, fronts14_21855, f3_21682, dz_21674, s2_21684, carX_21692, box11_21662, right2_21696, smear_21762, WX_21719, land2_21679, blocked_21811, PX_21697, PY_21698, bare6_21709, GOLDS_21747, L5_21718, SUN2_21720, SOFT10_21721, onGround_21724, seaNow_21786, CASTS_21722, LEAFS2_21746, autumn2_21708, tone3_21761, frost_21751, ground7_21754, mo_21668, airy2_21759, sunD_21702, white2_21712, line10_21757, yh_21694, H0_21691, snowy7_21750, here3_21689, tunnels_21807, stations_21808, sunX_21703, w_21666, keep4_21772, big4_21765, turn7_21678, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, X02_21796, X12_21797, pale2_21756, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, snow2_21710, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, FARS2_21791, motor_21792, across3_21837, dry6_21752, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
} }
}
if (((rowsOnly_21779 && !truthy(get(get(world_21663, NM(79), SITE(23129)), NM(812), SITE(23130)))) && !truthy(get(get(world_21663, NM(79), SITE(23131)), NM(1025), SITE(23132))))) {
{
Value g_24407 = ({ const Value t36065 = c2_21661->v; ({ const Value t36066[] = {Value(0.0), add(yh_21694->v, Value((0.004 * num(f3_21682->v)))), Value(0.0), add(yh_21694->v, Value((0.02 * num(f3_21682->v))))}; invoke(t36065, NM(295), SITE(23133), t36066, uint32_t(4)); }); }); Value q2_24408 = ({ const Value t36067[] = {f2549(Value(7500.0), undefined, ground7_21754, L5_21718, airy2_21759, st6_21664, here3_21689), get(L5_21718->v, NM(363), SITE(23134)), Value(0.35)}; call(G.mixc2_2024, undefined, t36067, uint32_t(3)); });
(void)({ const Value t36068 = g_24407; ({ const Value t36069[] = {Value(0.0), ({ const Value t36070[] = {q2_24408, Value(0.0)}; call(G.css2_2023, undefined, t36070, uint32_t(2)); })}; invoke(t36068, NM(45), SITE(23135), t36069, uint32_t(2)); }); });
(void)({ const Value t36071 = g_24407; ({ const Value t36072[] = {Value(1.0), ({ const Value t36073[] = {q2_24408}; call(G.css2_2023, undefined, t36073, uint32_t(1)); })}; invoke(t36071, NM(45), SITE(23136), t36072, uint32_t(2)); }); });
(void)({ const Value t36074 = g_24407; set(c2_21661->v, NM(27), t36074, SITE(23137)); t36074; });
(void)({ const Value t36075 = c2_21661->v; ({ const Value t36076[] = {get(box11_21662, NM(7), SITE(23138)), add(yh_21694->v, Value((0.004 * num(f3_21682->v)))), w_21666->v, Value((num(add(bot_21695->v, Value(2.0))) - num(yh_21694->v)))}; invoke(t36075, NM(46), SITE(23139), t36076, uint32_t(4)); }); });
}
}
if (rowsOnly_21779) {
{
(void)f182();
(void)({ const Value t36077 = c2_21661->v; invoke(t36077, NM(40), SITE(23140), nullptr, uint32_t(0)); });
return made(SHAPE(428), {L5_21718->v, here3_21689->v, view10_21699->v, f3_21682->v, yh_21694->v});
}
}
(void)f2291(0.3, inTunnel_21778, L5_21718, w_21666, yh_21694, here3_21689, sunX_21703, box11_21662, c2_21661, bot_21695);
if (truthy(({ const Value t36078 = get(element(RG_21675->v, ra_21713->v), NM(130), SITE(23141)); truthy(t36078) ? t36078 : get(element(RG_21675->v, rb_21714->v), NM(130), SITE(23142)); }))) {
(void)f2337(near14_21805, X12_21797, X02_21796, FARS2_21791, world_21663, along4_21879, frost_21751, L5_21718, c2_21661, PX_21697, PY_21698, smear_21762, line10_21757, box11_21662, right2_21696, tone3_21761, airy2_21759, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712, ground7_21754, st6_21664, here3_21689);
}
while (({ double t36079 = nx_21820; less(Value(t36079), lengthOf(things21_21819, SITE(23143)), 0); })) {
(void)f2263(element(things21_21819, ({ const double t36080 = nx_21820; nx_21820 = (t36080 + 1.0); t36080; })), f3_21682, dz_21674, PX_21697, PY_21698, world_21663, airy2_21759, tone3_21761, L5_21718, MATS_21748, line__21758, win3_21740, c2_21661, time_21676, bot_21695, big4_21765, here3_21689, land2_21679, turn7_21678, box11_21662, right2_21696, hour_21736, k_21681, rests_21665, carX_21692, s2_21684, st6_21664, yh_21694, H0_21691, ground7_21754, gone__21677, keep4_21772, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, frost_21751, dry6_21752, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768, SOFT10_21721, LEAFS2_21746, WX_21719, note2_21766, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}

if (equal(get(st6_21664, NM(322), SITE(23144)), TX(1910))) {
{
(void)f182();
(void)({ const Value t36081 = c2_21661->v; invoke(t36081, NM(40), SITE(23145), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_21718->v, here3_21689->v, view10_21699->v, f3_21682->v, yh_21694->v, f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)});
}
}
Value asphalt_21881 = f2297(frost_21751, L5_21718, snowy7_21750, white2_21712); Value edge7_21883 = Value(function(w2612, "edge7", 1, {Value(M7_21798), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2)); Value back6_21884 = Value(function(w2613, "back6", 1, {Value(M7_21798), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2));
Value solid__21885 = Value(array());
{
Value l_24421 = null;

{ double i_24424 = 0.0;
for (; (i_24424 <= M7_21798); (i_24424 = (i_24424 + 1.0))) {
if (f2614(i_24424, P15_21799, V5_21800)) {
{
if (!truthy(l_24421)) {
(void)({ const Value t36083 = solid__21885; ({ const Value t36084[] = {(l_24421 = Value(array()))}; invoke(t36083, NM(2), SITE(23146), t36084, uint32_t(1)); }); });
}
(void)({ const Value t36085 = l_24421; ({ const Value t36086[] = {Value(i_24424)}; invoke(t36085, NM(2), SITE(23147), t36086, uint32_t(1)); }); });
}
} else {
(void)(l_24421 = null);
}
} }
}
if (!truthy(inTunnel_21778->v)) {
for (Walk t36087(solid__21885); t36087.next();) { Value l_24425 = t36087.now();
{

(void)({ const Value t36088 = c2_21661->v; invoke(t36088, NM(180), SITE(23148), nullptr, uint32_t(0)); });
(void)({ const Value t36089 = l_24425; ({ const Value t36090[] = {Value(function(w2617, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), A3_21801, Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), world_21663, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, V5_21800, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t36089, NM(21), SITE(23149), t36090, uint32_t(1)); }); });
{ double k2_24435 = (num(lengthOf(l_24425, SITE(23150))) - 1.0);
for (; (k2_24435 >= 0.0); (k2_24435 = (k2_24435 - 1.0))) {
(void)({ const Value t36092 = c2_21661->v; ({ Arr* t36093 = array(1); spread(t36093, f2616(element(l_24425, k2_24435), V5_21800, N__21802, A3_21801, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); const Value t36093r = invoke(t36092, NM(186), SITE(23151), t36093->a, uint32_t(t36093->n)); keep(t36093); t36093r; }); });
} }
(void)({ const Value t36094 = c2_21661->v; invoke(t36094, NM(185), SITE(23152), nullptr, uint32_t(0)); });
(void)({ Value t36097 = c2_21661->v; ({ const Value t36096 = (less(get(L5_21718->v, NM(821), SITE(23153)), Value(0.002), 1) ? f2293(Value(53.0), ground7_21754->v, Value(true), undefined, ground7_21754, c2_21661, box11_21662, right2_21696, L5_21718, w_21666, sunX_21703, airy2_21759, st6_21664, here3_21689) : ({ const Value t36095[] = {ground7_21754->v}; call(G.css2_2023, undefined, t36095, uint32_t(1)); })); set(t36097, NM(27), t36096, SITE(23154)); t36096; }); });
(void)({ const Value t36098 = c2_21661->v; invoke(t36098, NM(182), SITE(23155), nullptr, uint32_t(0)); });
if (truthy(seaNow_21786->v)) {
{
(void)({ const Value t36099 = c2_21661->v; invoke(t36099, NM(180), SITE(23156), nullptr, uint32_t(0)); });
(void)({ const Value t36100 = l_24425; ({ const Value t36101[] = {Value(function(w2618, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), A3_21801, Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), world_21663, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, V5_21800, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t36100, NM(21), SITE(23157), t36101, uint32_t(1)); }); });
(void)({ Value t36105 = c2_21661->v; ({ const Value t36104 = ({ const Value t36102[] = {({ const Value t36103[] = {ground7_21754->v, G.BLACK8_2169, Value(0.3)}; call(G.mixc2_2024, undefined, t36103, uint32_t(3)); }), Value(0.45)}; call(G.css2_2023, undefined, t36102, uint32_t(2)); }); set(t36105, NM(179), t36104, SITE(23158)); t36104; }); });
(void)({ const double t36106 = 0.9; set(c2_21661->v, NM(183), Value(t36106), SITE(23159)); t36106; });
(void)({ const Value t36107 = c2_21661->v; invoke(t36107, NM(184), SITE(23160), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36108(cuts2_21813); t36108.next();) { Value q2_24438 = t36108.now();
(void)f2421(q2_24438, f3_21682, dz_21674, X02_21796, X12_21797, along4_21879, smear_21762, L5_21718, world_21663, RG_21675, frost_21751, PX_21697, PY_21698, c2_21661, LEAFS2_21746, ground7_21754, box11_21662, h4_21667, line10_21757, white2_21712, snowy7_21750, carX_21692, s2_21684, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, inTunnel_21778, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, pale2_21756, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, dry6_21752, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768);
}
if (!truthy(inTunnel_21778->v)) {
(void)({ Value t36110; t36110 = ({ const Value t36111 = mo_21668->v; if (t36111.none()) goto L36109; ({ const Value t36112[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36111, NM(1027), SITE(23161), t36112, uint32_t(1)); }); }); L36109: t36110; });
}
for (Walk t36113(tunnels_21807->v); t36113.next();) { Value t_24439 = t36113.now();
if (truthy(get(t_24439, NM(77), SITE(23162)))) {
{
if (!truthy(({ const Value t36114 = get(world_21663, NM(79), SITE(23163)); ({ const Value t36115[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), t_24439}; invoke(t36114, NM(399), SITE(23164), t36115, uint32_t(2)); }); }))) {
(void)f2458(t_24439, world_21663, X02_21796, X12_21797, L5_21718, c2_21661, PX_21697, bot_21695, ground7_21754, PY_21698, s2_21684, pale2_21756, v_21671, smear_21762, k_21681, carX_21692, f3_21682, dz_21674, yh_21694, H0_21691, now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707);
}
(void)({ const Value t36116 = get(world_21663, NM(79), SITE(23165)); ({ const Value t36117[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), t_24439}; invoke(t36116, NM(1492), SITE(23166), t36117, uint32_t(2)); }); });
}
} else {
(void)f2458(t_24439, world_21663, X02_21796, X12_21797, L5_21718, c2_21661, PX_21697, bot_21695, ground7_21754, PY_21698, s2_21684, pale2_21756, v_21671, smear_21762, k_21681, carX_21692, f3_21682, dz_21674, yh_21694, H0_21691, now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707);
}
}
for (Walk t36118(near14_21805->v); t36118.next();) { Value g_24440 = t36118.now();
if (((equal(get(g_24440, NM(57), SITE(23167)), TX(49)) && less(Value((num(get(g_24440, NM(78), SITE(23168))) - 260.0)), X12_21797->v, 0)) && less(add(get(g_24440, NM(76), SITE(23169)), Value(260.0)), X02_21796->v, 1))) {
(void)({ Value t36120; t36120 = ({ const Value t36121 = get(world_21663, NM(79), SITE(23170)); const Value t36122 = get(t36121, NM(1493), SITE(23171)); if (t36122.none()) goto L36119; ({ const Value t36123[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), g_24440, Value(false)}; call(t36122, t36121, t36123, uint32_t(3)); }); }); L36119: t36120; });
}
}
(void)({ Value t36125; t36125 = ({ const Value t36126 = get(world_21663, NM(79), SITE(23172)); const Value t36127 = get(t36126, NM(1494), SITE(23173)); if (t36127.none()) goto L36124; ({ const Value t36128[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; call(t36127, t36126, t36128, uint32_t(1)); }); }); L36124: t36125; });
for (Walk t36129(small11_21817); t36129.next();) { Value q2_24441 = t36129.now();
if (truthy(({ const bool t36132 = !truthy(get(q2_24441, NM(1495), SITE(23174))); !t36132 ? Value(t36132) : ({ const bool t36131 = less(get(q2_24441, NM(139), SITE(23175)), Value(45.0), 2); t36131 ? Value(t36131) : ({ const Value t36130 = motor_21792->v; !truthy(t36130) ? t36130 : Value(less(get(q2_24441, NM(139), SITE(23176)), Value(56.0), 0)); }); }); }))) {
(void)f2399(q2_24441, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
}
}
for (Walk t36133(stations_21808->v); t36133.next();) { Value i_24442 = t36133.now();
if ((less(({ Value t36134 = get(i_24442, NM(78), SITE(23177)); add(t36134, get(G.STOP_824, NM(131), SITE(23178))); }), X02_21796->v, 1) && less(Value(({ Value t36135 = get(i_24442, NM(78), SITE(23179)); (num(t36135) - num(get(G.STOP_824, NM(131), SITE(23180)))); })), X12_21797->v, 0))) {
(void)({ const bool t36136 = true; set(i_24442, NM(151), Value(t36136), SITE(23181)); t36136; });
} else {
(void)({ const bool t36137 = false; set(i_24442, NM(151), Value(t36137), SITE(23182)); t36137; });
}
}
(void)({ const Value t36138 = c2_21661->v; invoke(t36138, NM(180), SITE(23183), nullptr, uint32_t(0)); });
{
double zb_24443 = (Jmax(3.0, ({ double t36139 = (num(eye5_21690->v) * num(f3_21682->v)); (t36139 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); })) - num(dz_21674->v));
for (Walk t36140(solid__21885); t36140.next();) { Value l_24444 = t36140.now();
{
(void)({ const Value t36141 = l_24444; ({ const Value t36142[] = {Value(function(w2619, "", 2, {Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), N__21802, Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, V5_21800, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t36141, NM(21), SITE(23184), t36142, uint32_t(1)); }); });
Value a2_24445 = element(l_24444, 0.0); Value b_24446 = element(l_24444, (num(lengthOf(l_24444, SITE(23185))) - 1.0));
(void)({ const Value t36143 = c2_21661->v; ({ const Value t36144[] = {(equal(b_24446, Value(M7_21798)) ? add(right2_21696->v, Value(20.0)) : f2528(add(X02_21796->v, Value((num(b_24446) * dX_21795))), Value(zb_24443), carX_21692, s2_21684, f3_21682, dz_21674)), add(bot_21695->v, Value(2.0))}; invoke(t36143, NM(186), SITE(23186), t36144, uint32_t(2)); }); });
(void)({ const Value t36145 = c2_21661->v; ({ const Value t36146[] = {(truthy(a2_24445) ? f2528(add(X02_21796->v, Value((num(a2_24445) * dX_21795))), Value(zb_24443), carX_21692, s2_21684, f3_21682, dz_21674) : Value((num(get(box11_21662, NM(7), SITE(23187))) - 20.0))), add(bot_21695->v, Value(2.0))}; invoke(t36145, NM(186), SITE(23188), t36146, uint32_t(2)); }); });
(void)({ const Value t36147 = c2_21661->v; invoke(t36147, NM(185), SITE(23189), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36153 = c2_21661->v; ({ const Value t36152 = ({ const Value t36148[] = {(truthy(inTunnel_21778->v) ? ({ const Value t36149[] = {({ const Value t36150 = L5_21718->v; ({ const Value t36151[] = {f2542(TX(1908), now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707)}; invoke(t36150, NM(297), SITE(23190), t36151, uint32_t(1)); }); }), G.BLACK8_2169, Value(0.66)}; call(G.mixc2_2024, undefined, t36149, uint32_t(3)); }) : ground7_21754->v)}; call(G.css2_2023, undefined, t36148, uint32_t(1)); }); set(t36153, NM(27), t36152, SITE(23191)); t36152; }); });
(void)({ const Value t36154 = c2_21661->v; invoke(t36154, NM(182), SITE(23192), nullptr, uint32_t(0)); });
if ((less(get(L5_21718->v, NM(821), SITE(23193)), Value(0.02), 1) && !truthy(inTunnel_21778->v))) {
{
(void)({ Value t36157 = c2_21661->v; ({ const Value t36156 = ({ double t36155 = (0.15 - (0.01 * num(white2_21712->v))); f2292(t36155, (0.13 - (0.05 * num(white2_21712->v))), c2_21661, box11_21662, right2_21696, w_21666, sunX_21703, L5_21718); }); set(t36157, NM(27), t36156, SITE(23194)); t36156; }); });
(void)({ const Value t36158 = c2_21661->v; invoke(t36158, NM(182), SITE(23195), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36163 = ({ const Value t36162 = ({ Value t36160; t36160 = ({ const Value t36161 = get(land2_21679->v, NM(1490), SITE(23196)); if (t36161.none()) goto L36159; lengthOf(t36161, SITE(23197)); }); L36159: t36160; }); !truthy(t36162) ? t36162 : Value(!truthy(get(get(world_21663, NM(79), SITE(23198)), NM(1025), SITE(23199)))); }); !truthy(t36163) ? t36163 : Value(!truthy(inTunnel_21778->v)); }))) {
{
(void)f2265(world_21663, P15_21799, V5_21800, M7_21798, dX_21795, sunX_21703, box11_21662, w_21666, FRONT4_21804, eye5_21690, f3_21682, bot_21695, yh_21694, dz_21674, X02_21796, PX_21697, PY_21698, ground7_21754, c2_21661, rock3_21755, carX_21692, s2_21684, H0_21691);
if (!truthy(seaNow_21786->v)) {
{
Value Y__24451 = ({ const Value t36165 = G.drawRoad_7252; Value t36164 = get(t36165, NM(1496), SITE(23200)); if (!truthy(t36164)) { t36164 = ({ const Value t36166[] = {Value(400.0)}; construct(global(NM(549), SITE(23202)), t36166, uint32_t(1)); }); set(t36165, NM(1496), t36164, SITE(23201)); } t36164; });
{ double i_24452 = 0.0;
for (; (i_24452 <= M7_21798); (i_24452 = (i_24452 + 1.0))) {
(void)({ double t36170 = i_24452; ({ const double t36169 = f2529(Value(({ Value t36168 = element(P15_21799, i_24452); (num(t36168) - num(element(V5_21800, i_24452))); })), FRONT4_21804, yh_21694, H0_21691, f3_21682, dz_21674); put(Y__24451, Value(t36170), Value(t36169)); t36169; }); });
} }
(void)({ Value t36172 = lengthOf(G.Z3_2159, SITE(23203)); Value t36173 = f2528(X02_21796->v, FRONT4_21804, carX_21692, s2_21684, f3_21682, dz_21674); f2317(t36172, Y__24451, t36173, (M7_21798 + 1.0), ({ double t36171 = (dX_21795 * num(f3_21682->v)); (t36171 / num(add(FRONT4_21804, dz_21674->v))); }), SP_21763, world_21663, land2_21679, PX_21697, PY_21698, box11_21662, right2_21696, water5_21777, seaAt_21774, f3_21682, dz_21674, WX_21719, s2_21684, carX_21692, FRONT4_21804, c2_21661, tone3_21761, frost_21751, L5_21718, yh_21694, H0_21691, snowy7_21750, white2_21712, ground7_21754, RG_21675, airy2_21759, st6_21664, here3_21689); });
}
}
}
}
for (Walk t36174(tunnels_21807->v); t36174.next();) { Value t_24453 = t36174.now();
{
double a2_24454 = Jmax(0.0, std::ceil((((num(get(t_24453, NM(78), SITE(23204))) - 4.0) - num(X02_21796->v)) / dX_21795))); double b_24455 = Jmin(M7_21798, std::floor(((num(add(get(t_24453, NM(76), SITE(23205)), Value(4.0))) - num(X02_21796->v)) / dX_21795)));
if ((b_24455 <= a2_24454)) {
continue;
}
double zb_24456 = (Jmax(4.0, ({ double t36175 = (num(eye5_21690->v) * num(f3_21682->v)); (t36175 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); })) - num(dz_21674->v)); double Xa_24457 = num(add(X02_21796->v, Value((a2_24454 * dX_21795)))); double Xb_24458 = num(add(X02_21796->v, Value((b_24455 * dX_21795)))); Value dark5_24459 = ({ const Value t36176[] = {({ const Value t36177 = L5_21718->v; ({ const Value t36178[] = {f2542(TX(1908), now4_21743, RG_21675, ra_21713, rb_21714, rt_21715, doy_21707)}; invoke(t36177, NM(297), SITE(23206), t36178, uint32_t(1)); }); }), G.BLACK8_2169, Value(0.66)}; call(G.mixc2_2024, undefined, t36176, uint32_t(3)); });
(void)({ const Value t36179 = c2_21661->v; invoke(t36179, NM(35), SITE(23207), nullptr, uint32_t(0)); });
(void)({ const Value t36180 = c2_21661->v; invoke(t36180, NM(180), SITE(23208), nullptr, uint32_t(0)); });
{ double i_24460 = a2_24454;
for (; (i_24460 <= b_24455); (i_24460 = (i_24460 + 1.0))) {
{
Value x_24461 = ({ Value t36182 = add(X02_21796->v, Value((i_24460 * dX_21795))); f2528(t36182, element(N__21802, i_24460), carX_21692, s2_21684, f3_21682, dz_21674); }); double y_24462 = ({ Value t36183 = add(element(P15_21799, i_24460), Value(0.02)); f2529(t36183, element(N__21802, i_24460), yh_21694, H0_21691, f3_21682, dz_21674); });
if ((i_24460 > a2_24454)) { (void)({ const Value t36184 = c2_21661->v; ({ const Value t36185[] = {x_24461, Value(y_24462)}; invoke(t36184, NM(186), SITE(23209), t36185, uint32_t(2)); }); });
 } else { (void)({ const Value t36186 = c2_21661->v; ({ const Value t36187[] = {x_24461, Value(y_24462)}; invoke(t36186, NM(187), SITE(23210), t36187, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36188 = c2_21661->v; ({ const Value t36189[] = {f2528(Value(Xb_24458), Value(zb_24456), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t36188, NM(186), SITE(23211), t36189, uint32_t(2)); }); });
(void)({ const Value t36190 = c2_21661->v; ({ const Value t36191[] = {f2528(Value(Xa_24457), Value(zb_24456), carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t36190, NM(186), SITE(23212), t36191, uint32_t(2)); }); });
(void)({ const Value t36192 = c2_21661->v; invoke(t36192, NM(185), SITE(23213), nullptr, uint32_t(0)); });
(void)({ Value t36195 = c2_21661->v; ({ const Value t36194 = ({ const Value t36193[] = {dark5_24459}; call(G.css2_2023, undefined, t36193, uint32_t(1)); }); set(t36195, NM(27), t36194, SITE(23214)); t36194; }); });
(void)({ const Value t36196 = c2_21661->v; invoke(t36196, NM(182), SITE(23215), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_21778->v)) {
{
(void)({ Value t36199 = c2_21661->v; ({ const Value t36198 = ({ const Value t36197[] = {line10_21757->v, Value(0.5)}; call(G.css2_2023, undefined, t36197, uint32_t(2)); }); set(t36199, NM(179), t36198, SITE(23216)); t36198; }); });
(void)({ const double t36200 = 1.0; set(c2_21661->v, NM(183), Value(t36200), SITE(23217)); t36200; });
(void)({ const Value t36201 = c2_21661->v; invoke(t36201, NM(184), SITE(23218), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36202 = c2_21661->v; invoke(t36202, NM(317), SITE(23219), nullptr, uint32_t(0)); });
(void)({ const Value t36203 = c2_21661->v; invoke(t36203, NM(180), SITE(23220), nullptr, uint32_t(0)); });
{ double j_24463 = 0.0;
for (; (j_24463 < 4.0); (j_24463 = (j_24463 + 1.0))) {
for (Walk t36205(listed({Value(0.0), Value(1.0)})); t36205.next();) { Value back__24464 = t36205.now();
{ double i_24465 = 0.0;
for (; (i_24465 <= 24.0); (i_24465 = (i_24465 + 1.0))) {
{
double u_24466 = (truthy(back__24464) ? (24.0 - i_24465) : i_24465); Value X_24467 = add(s2_21684->v, Value(({ double t36208 = (num(({ Value t36207 = get(box11_21662, NM(7), SITE(23221)); add(t36207, Value(((num(w_21666->v) * u_24466) / 24.0))); })) - num(carX_21692->v)); (t36208 / (num(f3_21682->v) / 26.0)); }))); double y_24468 = ({ double t36215 = ({ double t36213 = ({ double t36211 = (f2529(({ const Value t36209 = world_21663; ({ const Value t36210[] = {s2_21684->v}; invoke(t36209, NM(42), SITE(23222), t36210, uint32_t(1)); }); }), Value(26.0), yh_21694, H0_21691, f3_21682, dz_21674) + 26.0); (t36211 + (j_24463 * 52.0)); }); (t36213 + (22.0 * num(({ const Value t36212[] = {get(world_21663, NM(137), SITE(23223)), Value((655.0 + j_24463)), Value((num(X_24467) / 60.0))}; call(G.noise_265, undefined, t36212, uint32_t(3)); })))); }); (t36215 + (truthy(back__24464) ? (9.0 + (7.0 * num(({ const Value t36214[] = {get(world_21663, NM(137), SITE(23224)), Value((659.0 + j_24463)), Value((num(X_24467) / 34.0))}; call(G.noise_265, undefined, t36214, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36216 = c2_21661->v; const Value t36217 = element(t36216, (truthy(({ const double t36218 = i_24465; truthy(t36218) ? Value(t36218) : back__24464; })) ? TX(116) : TX(117))); ({ const Value t36219[] = {({ Value t36220 = get(box11_21662, NM(7), SITE(23225)); add(t36220, Value(((num(w_21666->v) * u_24466) / 24.0))); }), Value(y_24468)}; call(t36217, t36216, t36219, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36224 = c2_21661->v; ({ const Value t36223 = ({ const Value t36221[] = {({ const Value t36222[] = {dark5_24459, pale2_21756->v, Value(0.1)}; call(G.mixc2_2024, undefined, t36222, uint32_t(3)); })}; call(G.css2_2023, undefined, t36221, uint32_t(1)); }); set(t36224, NM(27), t36223, SITE(23226)); t36223; }); });
(void)({ const Value t36225 = c2_21661->v; invoke(t36225, NM(182), SITE(23227), nullptr, uint32_t(0)); });
(void)({ const Value t36226 = c2_21661->v; invoke(t36226, NM(40), SITE(23228), nullptr, uint32_t(0)); });
if (truthy(get(t_24453, NM(77), SITE(23229)))) {
(void)({ const Value t36227 = get(world_21663, NM(79), SITE(23230)); ({ const Value t36228[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), t_24453}; invoke(t36227, NM(848), SITE(23231), t36228, uint32_t(2)); }); });
}
}
}
for (Walk t36229(bridges_21806); t36229.next();) { Value b_24469 = t36229.now();
{
double n3_24470 = Jmax(1.0, Jround((num(get(b_24469, NM(59), SITE(23232))) / 42.0))); Value a2_24471 = ({ const Value t36230[] = {({ const Value t36231[] = {line10_21757->v, get(L5_21718->v, NM(79), SITE(23233)), Value(0.35)}; call(G.mixc2_2024, undefined, t36231, uint32_t(3)); })}; call(G.css2_2023, undefined, t36230, uint32_t(1)); });
(void)({ const Value t36232 = a2_24471; set(c2_21661->v, NM(179), t36232, SITE(23234)); t36232; });
(void)({ Value t36239 = c2_21661->v; ({ const Value t36238 = ({ const Value t36233[] = {({ const Value t36234[] = {({ const Value t36235 = L5_21718->v; ({ const Value t36236[] = {({ const Value t36237[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_21718->v, NM(821), SITE(23235))}; call(G.mixc2_2024, undefined, t36237, uint32_t(3)); })}; invoke(t36235, NM(297), SITE(23236), t36236, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(23237)), Value(0.3)}; call(G.mixc2_2024, undefined, t36234, uint32_t(3)); })}; call(G.css2_2023, undefined, t36233, uint32_t(1)); }); set(t36239, NM(27), t36238, SITE(23238)); t36238; }); });
{ double i_24472 = 1.0;
for (; (i_24472 < n3_24470); (i_24472 = (i_24472 + 1.0))) {
{
Value X_24473 = ({ Value t36242 = get(b_24469, NM(78), SITE(23239)); add(t36242, Value((({ Value t36241 = get(b_24469, NM(59), SITE(23240)); (num(t36241) * i_24472); }) / n3_24470))); }); Value x_24474 = f2528(X_24473, Value(31.0), carX_21692, s2_21684, f3_21682, dz_21674); double W9_24475 = ({ double t36243 = (1.3 * num(f3_21682->v)); (t36243 / num(add(Value(31.0), dz_21674->v))); });
if ((less(x_24474, Value((num(get(box11_21662, NM(7), SITE(23241))) - 20.0)), 0) || less(x_24474, add(right2_21696->v, Value(20.0)), 1))) {
continue;
}
double y_24476 = f2529(Value((num(({ const Value t36244 = world_21663; ({ const Value t36245[] = {X_24473}; invoke(t36244, NM(42), SITE(23242), t36245, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ const Value t36246 = c2_21661->v; invoke(t36246, NM(180), SITE(23243), nullptr, uint32_t(0)); });
(void)({ const Value t36247 = c2_21661->v; ({ const Value t36248[] = {Value((num(x_24474) - (W9_24475 / 2.0))), Value(y_24476), Value(W9_24475), Value(((num(bot_21695->v) - y_24476) + 4.0))}; invoke(t36247, NM(245), SITE(23244), t36248, uint32_t(4)); }); });
(void)({ const Value t36249 = c2_21661->v; invoke(t36249, NM(182), SITE(23245), nullptr, uint32_t(0)); });
(void)({ const double t36250 = 0.8; set(c2_21661->v, NM(183), Value(t36250), SITE(23246)); t36250; });
(void)({ const Value t36251 = c2_21661->v; invoke(t36251, NM(184), SITE(23247), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t36252(stations_21808->v); t36252.next();) { Value i_24477 = t36252.now();
if (truthy(get(i_24477, NM(151), SITE(23248)))) {
(void)({ const Value t36253 = (equal(get(i_24477, NM(57), SITE(23249)), TX(42)) ? G.restBack_7108 : G.shopBack_7100); ({ const Value t36254[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), i_24477}; call(t36253, undefined, t36254, uint32_t(2)); }); });
}
}
Value tar__21886 = ({ const Value t36255[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), X02_21796->v, X12_21797->v}; call(G.baseOf_2011, undefined, t36255, uint32_t(3)); });
(void)({ const Value t36256 = c2_21661->v; invoke(t36256, NM(180), SITE(23250), nullptr, uint32_t(0)); });
(void)f2612(A3_21801, undefined, M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)f2613(N__21802, undefined, M7_21798, c2_21661, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)({ const Value t36257 = c2_21661->v; invoke(t36257, NM(185), SITE(23251), nullptr, uint32_t(0)); });
(void)({ Value t36260 = c2_21661->v; ({ const Value t36259 = ({ const Value t36258[] = {tar__21886}; call(G.css2_2023, undefined, t36258, uint32_t(1)); }); set(t36260, NM(27), t36259, SITE(23252)); t36259; }); });
(void)({ const Value t36261 = c2_21661->v; invoke(t36261, NM(182), SITE(23253), nullptr, uint32_t(0)); });
Value RR__21887 = made(SHAPE(435), {A3_21801, N__21802, P15_21799, Q__21803, Value(M7_21798), Value(dX_21795), X02_21796->v, X12_21797->v, asphalt_21881, rail4_21895, inTunnel_21778->v, DIRTY_21793, BLIND_21794});
{
Value tops2_24478 = ({ const Value t36262 = world_21663; ({ const Value t36263[] = {X02_21796->v, X12_21797->v}; invoke(t36262, NM(448), SITE(23254), t36263, uint32_t(2)); }); });
{ double i_24479 = 0.0;
for (; (i_24479 <= M7_21798); (i_24479 = (i_24479 + 1.0))) {
{
double X_24480 = num(add(X02_21796->v, Value((i_24479 * dX_21795))));
(void)({ double t36268 = i_24479; ({ const double t36267 = (truthy(({ const Value t36265 = tops2_24478; ({ const Value t36266[] = {Value(function(w2620, "", 1, {Value(X_24480)}, 2))}; invoke(t36265, NM(56), SITE(23255), t36266, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_21793, Value(t36268), Value(t36267)); t36267; }); });
(void)({ double t36272 = i_24479; ({ const double t36271 = (truthy(({ const Value t36269 = world_21663; ({ const Value t36270[] = {Value(X_24480)}; invoke(t36269, NM(447), SITE(23256), t36270, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_21794, Value(t36272), Value(t36271)); t36271; }); });
}
} }
}
(void)({ const Value t36273[] = {Value(function(w2621, "", 0, {RR__21887, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))}; call(G.plain_512, undefined, t36273, uint32_t(1)); });
(void)({ const Value t36274 = c2_21661->v; invoke(t36274, NM(180), SITE(23257), nullptr, uint32_t(0)); });
(void)f2612(A3_21801, undefined, M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)f2613(N__21802, undefined, M7_21798, c2_21661, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
(void)({ const Value t36275 = c2_21661->v; invoke(t36275, NM(185), SITE(23258), nullptr, uint32_t(0)); });
if ((less(get(L5_21718->v, NM(821), SITE(23259)), Value(0.02), 1) && !truthy(inTunnel_21778->v))) {
{
(void)({ Value t36277 = c2_21661->v; ({ const Value t36276 = f2292(0.17, 0.11, c2_21661, box11_21662, right2_21696, w_21666, sunX_21703, L5_21718); set(t36277, NM(27), t36276, SITE(23260)); t36276; }); });
(void)({ const Value t36278 = c2_21661->v; invoke(t36278, NM(182), SITE(23261), nullptr, uint32_t(0)); });
}
}
double soiled_21888 = (1.0 - ((0.85 * num(({ const Value t36279 = DIRTY_21793; ({ const Value t36280[] = {Value(function(w2622, "", 2, {}, 2)), Value(0.0)}; invoke(t36279, NM(429), SITE(23262), t36280, uint32_t(2)); }); }))) / (M7_21798 + 1.0)));
if (less(get(here3_21689->v, NM(529), SITE(23263)), Value(0.05), 1)) {
{
{
Value g_24484 = ({ const Value t36281 = c2_21661->v; ({ const Value t36282[] = {get(box11_21662, NM(7), SITE(23264)), Value(0.0), right2_21696->v, Value(0.0)}; invoke(t36281, NM(295), SITE(23265), t36282, uint32_t(4)); }); });
{ double i_24485 = 0.0;
for (; (i_24485 <= 4.0); (i_24485 = (i_24485 + 1.0))) {
(void)({ const Value t36284 = g_24484; ({ const Value t36285[] = {Value((i_24485 / 4.0)), ({ const Value t36286[] = {({ const Value t36287[] = {({ const Value t36288 = L5_21718->v; ({ const Value t36289[] = {Value((i_24485 / 4.0))}; invoke(t36288, NM(374), SITE(23266), t36289, uint32_t(1)); }); }), G.WHITE11_2166, Value(0.1)}; call(G.mixc2_2024, undefined, t36287, uint32_t(3)); }), Value(((0.28 * num(get(here3_21689->v, NM(529), SITE(23267)))) * soiled_21888))}; call(G.css2_2023, undefined, t36286, uint32_t(2)); })}; invoke(t36284, NM(45), SITE(23268), t36285, uint32_t(2)); }); });
} }
(void)({ const Value t36290 = g_24484; set(c2_21661->v, NM(27), t36290, SITE(23269)); t36290; });
}
(void)({ const Value t36291 = c2_21661->v; invoke(t36291, NM(182), SITE(23270), nullptr, uint32_t(0)); });
}
}
Value mark2_21889 = ({ const Value t36292[] = {get(L5_21718->v, NM(49), SITE(23271)), G.WHITE11_2166, Value((0.45 + (0.3 * num(get(L5_21718->v, NM(293), SITE(23272))))))}; call(G.mixc2_2024, undefined, t36292, uint32_t(3)); });
(void)({ const Value t36293[] = {Value(function(w2623, "", 0, {RR__21887, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))}; call(G.plain_512, undefined, t36293, uint32_t(1)); });
(void)({ Value t36295; t36295 = ({ const Value t36296 = get(world_21663, NM(79), SITE(23273)); const Value t36297 = get(t36296, NM(456), SITE(23274)); if (t36297.none()) goto L36294; ({ const Value t36298[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), made(SHAPE(436), {A3_21801, N__21802, Value(M7_21798), X02_21796->v, Value(dX_21795), P15_21799})}; call(t36297, t36296, t36298, uint32_t(2)); }); }); L36294: t36295; });
for (Walk t36299(bridges_21806); t36299.next();) { Value b_24486 = t36299.now();
{
Value a2_24487 = ({ const Value t36300[] = {Value(std::floor(((num(get(b_24486, NM(78), SITE(23275))) - num(X02_21796->v)) / dX_21795))), Value(0.0), Value(M7_21798)}; call(G.clamp4_260, undefined, t36300, uint32_t(3)); }); Value e_24488 = ({ const Value t36301[] = {Value(std::ceil(((num(get(b_24486, NM(76), SITE(23276))) - num(X02_21796->v)) / dX_21795))), Value(0.0), Value(M7_21798)}; call(G.clamp4_260, undefined, t36301, uint32_t(3)); });
(void)({ const Value t36302 = c2_21661->v; invoke(t36302, NM(180), SITE(23277), nullptr, uint32_t(0)); });
{ Value i_24489 = a2_24487;
for (; less(i_24489, e_24488, 2); (i_24489 = Value((num(i_24489) + 1.0)))) {
(void)({ const Value t36304 = c2_21661->v; ({ const Value t36305[] = {({ Value t36306 = add(X02_21796->v, Value((num(i_24489) * dX_21795))); f2528(t36306, element(N__21802, i_24489), carX_21692, s2_21684, f3_21682, dz_21674); }), Value(({ Value t36307 = element(P15_21799, i_24489); f2529(t36307, element(N__21802, i_24489), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t36304, NM(186), SITE(23278), t36305, uint32_t(2)); }); });
} }
{ Value i_24490 = e_24488;
for (; less(i_24490, a2_24487, 3); (i_24490 = Value((num(i_24490) - 1.0)))) {
(void)({ const Value t36309 = c2_21661->v; ({ const Value t36310[] = {({ Value t36311 = add(X02_21796->v, Value((num(i_24490) * dX_21795))); f2528(t36311, element(N__21802, i_24490), carX_21692, s2_21684, f3_21682, dz_21674); }), Value(({ double t36312 = (num(element(P15_21799, i_24490)) - 1.5); f2529(Value(t36312), element(N__21802, i_24490), yh_21694, H0_21691, f3_21682, dz_21674); }))}; invoke(t36309, NM(186), SITE(23279), t36310, uint32_t(2)); }); });
} }
(void)({ const Value t36313 = c2_21661->v; invoke(t36313, NM(185), SITE(23280), nullptr, uint32_t(0)); });
(void)({ Value t36320 = c2_21661->v; ({ const Value t36319 = ({ const Value t36314[] = {({ const Value t36315[] = {({ const Value t36316 = L5_21718->v; ({ const Value t36317[] = {({ const Value t36318[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_21718->v, NM(821), SITE(23281))}; call(G.mixc2_2024, undefined, t36318, uint32_t(3)); })}; invoke(t36316, NM(297), SITE(23282), t36317, uint32_t(1)); }); }), get(L5_21718->v, NM(79), SITE(23283)), Value(0.25)}; call(G.mixc2_2024, undefined, t36315, uint32_t(3)); })}; call(G.css2_2023, undefined, t36314, uint32_t(1)); }); set(t36320, NM(27), t36319, SITE(23284)); t36319; }); });
(void)({ const Value t36321 = c2_21661->v; invoke(t36321, NM(182), SITE(23285), nullptr, uint32_t(0)); });
(void)({ Value t36324 = c2_21661->v; ({ const Value t36323 = ({ const Value t36322[] = {line10_21757->v, Value(0.8)}; call(G.css2_2023, undefined, t36322, uint32_t(2)); }); set(t36324, NM(179), t36323, SITE(23286)); t36323; }); });
(void)({ const double t36325 = 0.9; set(c2_21661->v, NM(183), Value(t36325), SITE(23287)); t36325; });
(void)({ const Value t36326 = c2_21661->v; invoke(t36326, NM(184), SITE(23288), nullptr, uint32_t(0)); });
(void)({ Value t36327 = get(b_24486, NM(78), SITE(23289)); f2450(t36327, get(b_24486, NM(76), SITE(23290)), FARS2_21791->v, Value(1.1), Value(1.0), undefined, X02_21796, X12_21797, f3_21682, dz_21674, c2_21661, along4_21879, PX_21697, PY_21698, world_21663, L5_21718, pale2_21756, smear_21762, carX_21692, s2_21684, yh_21694, H0_21691); });
}
}
(void)({ Value t36329; t36329 = ({ const Value t36330 = mo_21668->v; if (t36330.none()) goto L36328; ({ const Value t36331[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36330, NM(456), SITE(23291), t36331, uint32_t(1)); }); }); L36328: t36329; });
if (!truthy(inTunnel_21778->v)) {
(void)({ Value t36333; t36333 = ({ const Value t36334 = get(world_21663, NM(79), SITE(23292)); const Value t36335 = get(t36334, NM(1499), SITE(23293)); if (t36335.none()) goto L36332; ({ const Value t36336[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; call(t36335, t36334, t36336, uint32_t(1)); }); }); L36332: t36333; });
}
if (truthy(({ const bool t36337 = (less(white2_21712->v, Value(0.35), 1) && !truthy(inTunnel_21778->v)); !t36337 ? Value(t36337) : get(get(world_21663, NM(79), SITE(23294)), NM(1500), SITE(23295)); }))) {
(void)f2427(FARS2_21791, f3_21682, dz_21674, world_21663, white2_21712, near14_21805, blocked_21811, bridges_21806, stop2_21809, L5_21718, c2_21661, PX_21697, PY_21698, X02_21796, X12_21797, tunnels_21807, stations_21808, carX_21692, s2_21684, yh_21694, H0_21691);
}
if (truthy(({ const bool t36338 = !truthy(inTunnel_21778->v); !t36338 ? Value(t36338) : lengthOf(CASTS_21722->v, SITE(23296)); }))) {
{
(void)({ const Value t36339 = Value(function(w2624, "", 0, {Value(M7_21798), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(dX_21795), A3_21801, Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), P15_21799, Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), box11_21662, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2)); set(ROW7_21723->v, NM(13), t36339, SITE(23297)); t36339; });
(void)f2342(lengthOf(G.Z3_2159, SITE(23298)), Value(40.0), CASTS_21722, c2_21661, ROW7_21723, L5_21718, SUN2_21720, SOFT10_21721, PX_21697, PY_21698, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
}
(void)f2446(inTunnel_21778, land2_21679, X02_21796, X12_21797, along4_21879, c2_21661, PX_21697, PY_21698, world_21663, frost_21751, asphalt_21881, L5_21718, ground7_21754, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712);
for (Walk t36340(small11_21817); t36340.next();) { Value q2_24496 = t36340.now();
if (truthy(get(q2_24496, NM(1495), SITE(23299)))) {
(void)f2399(q2_24496, rests_21665, f3_21682, dz_21674, PX_21697, PY_21698, world_21663, land2_21679, line10_21757, airy2_21759, tone3_21761, L5_21718, c2_21661, SOFT10_21721, herd_21876, time_21676, here3_21689, dust2_21877, veh_21919, turn7_21678, white2_21712, blinkOn_21878, folk4_21872, looks_21871, RG_21675, v_21671, s2_21684, frost_21751, LEAFS2_21746, stroll2_21873, st6_21664, carX_21692, yh_21694, H0_21691, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, pale2_21756, here__21716, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, lives_21868, animal_21874, headlamp_21921, near14_21805, clearOf_21812, kit__21768, WX_21719, note2_21766, gone__21677, snowy7_21750, mo_21668, need3_21726, facing_21705, w_21666);
} else {
if (truthy(({ const bool t36343 = less(get(q2_24496, NM(139), SITE(23300)), Value(45.0), 1); !t36343 ? Value(t36343) : ({ const Value t36341 = get(land2_21679->v, NM(115), SITE(23301)); ({ const Value t36342[] = {get(q2_24496, NM(65), SITE(23302))}; invoke(t36341, NM(1501), SITE(23303), t36342, uint32_t(1)); }); }); }))) {
(void)f2443(q2_24496, world_21663, land2_21679, PX_21697, PY_21698, L5_21718, ground7_21754, c2_21661, frost_21751, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691, snowy7_21750, white2_21712);
}
}
}
(void)f2436(world_21663, land2_21679, X02_21796, X12_21797, rail4_21895, f3_21682, dz_21674, smear_21762, PX_21697, PY_21698, c2_21661, along4_21879, L5_21718, pale2_21756, carX_21692, s2_21684, yh_21694, H0_21691);
if (truthy(WX_21719->v)) {
(void)f2453(Value(function(w2625, "", 0, {Value(reinterpret_cast<uint64_t>(WX_21719), 0), Q__21803, Value(M7_21798), edge7_21883, back6_21884, A3_21801, N__21802, P15_21799, Value(dX_21795), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), lane3_21787, asphalt_21881, Value(reinterpret_cast<uint64_t>(stop2_21809), 0), Value(reinterpret_cast<uint64_t>(blocked_21811), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), DIRTY_21793, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2)), inTunnel_21778, tunnels_21807, c2_21661, box11_21662, right2_21696, bot_21695, X02_21796, X12_21797, PX_21697, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
hot3_21899->v = Value(function(w2627, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(highK_21729), 0)}, 2));
(void)f2469(Value(true), X02_21796, X12_21797, world_21663, blocked_21811, land2_21679, stop2_21809, near14_21805, f3_21682, dz_21674, PX_21697, PY_21698, hot3_21899, smear_21762, mo_21668, tunnels_21807, stations_21808, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, s2_21684, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768, carX_21692, highK_21729);
for (Walk t36344(near14_21805->v); t36344.next();) { Value i_24505 = t36344.now();
if ((equal(get(i_24505, NM(57), SITE(23304)), TX(61)) && !truthy(get(i_24505, NM(125), SITE(23305))))) {
(void)f2471(i_24505, near14_21805, X02_21796, X12_21797, f3_21682, dz_21674, smear_21762, PX_21697, PY_21698, world_21663, L5_21718, glare2_21735, c2_21661, thick_21737, line10_21757, mo_21668, carX_21692, s2_21684, yh_21694, H0_21691, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, box11_21662, right2_21696, land2_21679, v_21671, vel_21670, k_21681, bot_21695, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
}
for (Walk t36345(near14_21805->v); t36345.next();) { Value i_24506 = t36345.now();
(void)f2475(i_24506, hot3_21899->v, world_21663, f3_21682, dz_21674, PX_21697, box11_21662, right2_21696, L5_21718, c2_21661, near14_21805, board10_21903, st6_21664, PY_21698, line10_21757, pale2_21756, smear_21762, RG_21675, land2_21679, carX_21692, s2_21684, yh_21694, H0_21691, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
for (Walk t36346(({ double t36347 = (num(X02_21796->v) - 6.0); f789(world_21663, Value(t36347), add(X12_21797->v, Value(6.0))); })); t36346.next();) { Value i_24507 = t36346.now();
(void)f2475(i_24507, hot3_21899->v, world_21663, f3_21682, dz_21674, PX_21697, box11_21662, right2_21696, L5_21718, c2_21661, near14_21805, board10_21903, st6_21664, PY_21698, line10_21757, pale2_21756, smear_21762, RG_21675, land2_21679, carX_21692, s2_21684, yh_21694, H0_21691, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, v_21671, vel_21670, k_21681, bot_21695, X02_21796, X12_21797, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768);
}
for (Walk t36348(({ const Value t36349 = world_21663; ({ const Value t36350[] = {Value((num(X02_21796->v) - 30.0)), add(X12_21797->v, Value(440.0))}; invoke(t36349, NM(449), SITE(23306), t36350, uint32_t(2)); }); })); t36348.next();) { Value e_24508 = t36348.now();
if (less(get(e_24508, NM(145), SITE(23307)), Value(0.0), 1)) {
(void)({ Value t36351 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f2098(t36351, e_24508, board10_21903->v, laneTxt_21904, f2574(get(e_24508, NM(78), SITE(23308)), world_21663, land2_21679)); });
}
}
Value gate3_21908 = ({ const Value t36352 = get(world_21663, NM(1435), SITE(23309)); !truthy(t36352) ? t36352 : made(SHAPE(437), {c2_21661->v, PX_21697->v, PY_21698->v, Value(function(w2630, "m", 1, {Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0)}, 2)), world_21663, L5_21718->v, G.css2_2023, G.mixc2_2024, time_21676->v, X02_21796->v, X12_21797->v, get(land2_21679->v, NM(115), SITE(23310))}); });
if (truthy(gate3_21908)) {
(void)f2228(gate3_21908, true);
}
(void)({ const Value t36353 = get(world_21663, NM(1502), SITE(23311)); ({ const Value t36354[] = {made(SHAPE(438), {Value((less(get(get(land2_21679->v, NM(785), SITE(23312)), NM(590), SITE(23313)), Value(0.5), 1) && less(get(get(land2_21679->v, NM(785), SITE(23314)), NM(1504), SITE(23315)), Value(2.0), 0))), own9_21669->v, vel_21670->v, time_21676->v, len3_21680->v, get(L5_21718->v, NM(224), SITE(23316)), here3_21689->v, doy_21707->v, get(get(land2_21679->v, NM(785), SITE(23317)), NM(204), SITE(23318)), get(land2_21679->v, NM(1447), SITE(23319))})}; invoke(t36353, NM(441), SITE(23320), t36354, uint32_t(1)); }); });
Value fuel2_21909 = get(st6_21664, NM(478), SITE(23321)); T6_21910->v = ({ const Value t36355 = get(land2_21679->v, NM(785), SITE(23322)); ({ const Value t36356[] = {made(SHAPE(439), {get(st6_21664, NM(57), SITE(23323)), own9_21669->v, vel_21670->v, time_21676->v, get(L5_21718->v, NM(224), SITE(23324)), ({ const Value t36357 = get(st6_21664, NM(785), SITE(23325)); !t36357.none() ? t36357 : Value(1.0); }), get(st6_21664, NM(465), SITE(23326)), made(SHAPE(440), {G.ART_1027}), Value(less(off3_21672, Value(0.4), 1)), get(st6_21664, NM(1368), SITE(23327)), off3_21672, ({ const Value t36358 = get(st6_21664, NM(288), SITE(23328)); !truthy(t36358) ? t36358 : made(SHAPE(441), {lampK_21728->v, highK_21729->v}); }), get(st6_21664, NM(1506), SITE(23329)), len3_21680->v, get(st6_21664, NM(153), SITE(23330)), get(st6_21664, NM(1507), SITE(23331)), made(SHAPE(442), {white2_21712->v, Value((less(doy_21707->v, Value(332.0), 1) && less(doy_21707->v, Value(359.0), 0)))}), get(st6_21664, NM(1508), SITE(23332)), get(st6_21664, NM(1509), SITE(23333)), get(st6_21664, NM(363), SITE(23334))})}; invoke(t36355, NM(441), SITE(23335), t36356, uint32_t(1)); }); }); out10_21911->v = get(T6_21910->v, NM(590), SITE(23336)); zMe_21912->v = Value((num(({ Value t36364 = G.D5_2158; add(t36364, Value(({ Value t36363 = ({ const Value t36359[] = {({ const Value t36360 = world_21663; ({ const Value t36361[] = {own9_21669->v}; invoke(t36360, NM(147), SITE(23337), t36361, uint32_t(1)); }); }), out10_21911->v}; call(G.oursAt_277, undefined, t36359, uint32_t(2)); }); (num(t36363) * (1.0 - num(({ const Value t36362[] = {off3_21672, Value(0.5), Value(7.0)}; call(G.ease_263, undefined, t36362, uint32_t(3)); })))); }))); })) - num(off3_21672))); me_21913->v = Value((num(f3_21682->v) / num(add(zMe_21912->v, dz_21674->v)))); Value laneZ2_21914 = Value(function(w2631, "laneZ2", 1, {world_21663}, 2));
Value stage2_21923 = ({ const Value t36365 = get(T6_21910->v, NM(204), SITE(23338)); ({ const Value t36366[] = {Value(function(w2632, "", 1, {laneZ2_21914, Value(reinterpret_cast<uint64_t>(ride6_21917), 0), world_21663, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(bore2_21725), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(onGround_21724), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(eye5_21690), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 2))}; invoke(t36365, NM(16), SITE(23339), t36366, uint32_t(1)); }); });
(void)({ const Value t36367 = stage2_21923; ({ const Value t36368[] = {listed({Value((num(zMe_21912->v) - 0.01)), self2_21930})}; invoke(t36367, NM(2), SITE(23340), t36368, uint32_t(1)); }); });
{
Value i_24512 = ({ Value t36370; t36370 = ({ const Value t36371 = fuel2_21909; if (t36371.none()) goto L36369; get(t36371, NM(561), SITE(23341)); }); L36369: t36370; }); Value at18_24513 = (truthy(({ const Value t36372 = i_24512; !truthy(t36372) ? t36372 : Value((std::fabs((num(get(i_24512, NM(78), SITE(23342))) - num(own9_21669->v))) < 300.0)); })) ? i_24512 : null); Value here_2_24514 = ({ const bool t36374 = (!!truthy(at18_24513) && less(v_21671->v, Value(0.3), 0)); !t36374 ? Value(t36374) : ({ const Value t36373[] = {Value((num(own9_21669->v) - num(get(at18_24513, NM(78), SITE(23343))))), off3_21672}; call(G.inYard_1461, undefined, t36373, uint32_t(2)); }); }); Value id_24516 = get(get(world_21663, NM(79), SITE(23344)), NM(50), SITE(23345));
(void)({ const Value t36375 = get(land2_21679->v, NM(1512), SITE(23346)); ({ const Value t36376[] = {made(SHAPE(443), {own9_21669->v, vel_21670->v, get(st6_21664, NM(805), SITE(23347)), time_21676->v, fuel2_21909, len3_21680->v, off3_21672, here_2_24514, made(SHAPE(442), {white2_21712->v, Value((less(doy_21707->v, Value(332.0), 1) && less(doy_21707->v, Value(359.0), 0)))})})}; invoke(t36375, NM(441), SITE(23348), t36376, uint32_t(1)); }); });
(void)({ const Value t36377 = get(land2_21679->v, NM(1044), SITE(23349)); ({ const Value t36378[] = {made(SHAPE(444), {Value((num(s2_21684->v) - num(({ const Value t36382 = ({ Value t36380; t36380 = ({ const Value t36381 = at18_24513; if (t36381.none()) goto L36379; get(t36381, NM(78), SITE(23350)); }); L36379: t36380; }); truthy(t36382) ? t36382 : Value(0.0); })))), dz_21674->v, time_21676->v, v_21671->v, here_2_24514, listed({Value(f2634(get(box11_21662, NM(7), SITE(23351)), s2_21684, carX_21692, dz_21674, f3_21682, at18_24513)), Value(f2634(right2_21696->v, s2_21684, carX_21692, dz_21674, f3_21682, at18_24513))}), ({ const Value t36392 = at18_24513; !truthy(t36392) ? t36392 : (({ Value t36391 = ({ Value t36389; t36389 = ({ const Value t36390 = get(land2_21679->v, NM(1005), SITE(23360)); if (t36390.none()) goto L36388; get(t36390, NM(78), SITE(23361)); }); L36388: t36389; }); equal(t36391, get(at18_24513, NM(78), SITE(23362))); }) ? get(land2_21679->v, NM(1005), SITE(23352)) : ({ const Value t36387 = made(SHAPE(445), {get(at18_24513, NM(78), SITE(23353)), (equal(get(at18_24513, NM(57), SITE(23354)), TX(42)) ? TX(42) : TX(41)), get(at18_24513, NM(137), SITE(23355)), (equal(get(at18_24513, NM(57), SITE(23357)), TX(42)) ? get(G.WC_1563, NM(1034), SITE(23356)) : ({ const Value t36383[] = {world_21663, at18_24513}; call(G.doorOf_1550, undefined, t36383, uint32_t(2)); })), (equal(get(at18_24513, NM(57), SITE(23358)), TX(42)) ? null : ({ const Value t36384[] = {world_21663, at18_24513}; call(G.roomOf_1544, undefined, t36384, uint32_t(2)); })), ({ const Value t36385[] = {id_24516, at18_24513}; call(G.roofTop_1549, undefined, t36385, uint32_t(2)); }), ({ const Value t36386[] = {id_24516, at18_24513}; call(G.reachOf_662, undefined, t36386, uint32_t(2)); })}); set(land2_21679->v, NM(1005), t36387, SITE(23359)); t36387; })); }), (truthy(({ const Value t36395 = at18_24513; !truthy(t36395) ? t36395 : ({ const bool t36394 = less(off3_21672, Value(8.0), 1); t36394 ? Value(t36394) : ({ const Value t36393[] = {Value((num(own9_21669->v) - num(get(at18_24513, NM(78), SITE(23364))))), off3_21672}; call(G.inYard_1461, undefined, t36393, uint32_t(2)); }); }); })) ? made(SHAPE(446), {Value((num(own9_21669->v) - num(get(at18_24513, NM(78), SITE(23363))))), zMe_21912->v, len3_21680->v}) : null), made(SHAPE(447), {id_24516, Value((!!truthy(at18_24513) && !!truthy(({ Value t36397; t36397 = ({ const Value t36398 = get(world_21663, NM(79), SITE(23365)); const Value t36399 = get(t36398, NM(385), SITE(23366)); if (t36399.none()) goto L36396; ({ const Value t36400[] = {world_21663, get(at18_24513, NM(78), SITE(23367))}; call(t36399, t36398, t36400, uint32_t(2)); }); }); L36396: t36397; })))), (truthy(({ const Value t36404 = ({ const Value t36401 = get(get(world_21663, NM(79), SITE(23369)), NM(385), SITE(23370)); !truthy(t36401) ? t36401 : at18_24513; }); !truthy(t36404) ? t36404 : ({ const Value t36402 = get(world_21663, NM(79), SITE(23371)); ({ const Value t36403[] = {world_21663, get(at18_24513, NM(78), SITE(23372))}; invoke(t36402, NM(385), SITE(23373), t36403, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_21689->v, NM(135), SITE(23368))), (less(get(here3_21689->v, NM(273), SITE(23375)), Value(0.1), 1) ? Value(0.0) : get(here3_21689->v, NM(134), SITE(23374))), Value((less(get(here3_21689->v, NM(273), SITE(23376)), Value(0.15), 1) ? 1.0 : 0.0)), white2_21712->v, get(L5_21718->v, NM(224), SITE(23377)), Value(Jmod(num(get(st6_21664, NM(153), SITE(23378))), 24.0)), ({ const Value t36409 = ({ const Value t36408 = ({ Value t36406; t36406 = ({ const Value t36407 = get(here3_21689->v, NM(302), SITE(23379)); if (t36407.none()) goto L36405; get(t36407, NM(1072), SITE(23380)); }); L36405: t36406; }); !t36408.none() ? t36408 : get(here3_21689->v, NM(302), SITE(23381)); }); !t36409.none() ? t36409 : Value(3.0); }), ({ const Value t36410 = get(here3_21689->v, NM(1226), SITE(23382)); truthy(t36410) ? t36410 : Value(0.0); }), doy_21707->v, ({ const Value t36411 = get(st6_21664, NM(1115), SITE(23383)); truthy(t36411) ? t36411 : Value(0.0); }), Value(!!truthy(get(st6_21664, NM(972), SITE(23384)))), get(L5_21718->v, NM(292), SITE(23385))})})}; invoke(t36377, NM(441), SITE(23386), t36378, uint32_t(1)); }); });
}
for (Walk t36412(stations_21808->v); t36412.next();) { Value i_24518 = t36412.now();
if (truthy(get(i_24518, NM(151), SITE(23387)))) {
{
Value q2_24519 = (truthy(({ const Value t36415 = ({ const Value t36413 = fuel2_21909; !truthy(t36413) ? t36413 : get(fuel2_21909, NM(561), SITE(23388)); }); !truthy(t36415) ? t36415 : Value((std::fabs(({ Value t36414 = get(get(fuel2_21909, NM(561), SITE(23389)), NM(78), SITE(23390)); (num(t36414) - num(get(i_24518, NM(78), SITE(23391)))); })) < 1.0)); })) ? fuel2_21909 : null);
(void)({ const Value t36416 = stage2_21923; ({ Arr* t36417 = array(3); spread(t36417, (equal(get(i_24518, NM(57), SITE(23397)), TX(42)) ? f1160(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), i_24518) : ({ Value t36422 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f1133(t36422, i_24518, q2_24519, (({ Value t36421 = ({ Value t36419; t36419 = ({ const Value t36420 = get(get(land2_21679->v, NM(1044), SITE(23393)), NM(1098), SITE(23394)); if (t36420.none()) goto L36418; get(t36420, NM(78), SITE(23395)); }); L36418: t36419; }); equal(t36421, get(i_24518, NM(78), SITE(23396))); }) ? get(land2_21679->v, NM(1044), SITE(23392)) : null)); }))); spread(t36417, ({ const Value t36423 = get(land2_21679->v, NM(1512), SITE(23398)); ({ const Value t36424[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), i_24518}; invoke(t36423, NM(1472), SITE(23399), t36424, uint32_t(2)); }); })); spread(t36417, (({ Value t36430 = ({ Value t36428; t36428 = ({ const Value t36429 = get(get(land2_21679->v, NM(1044), SITE(23402)), NM(1098), SITE(23403)); if (t36429.none()) goto L36427; get(t36429, NM(78), SITE(23404)); }); L36427: t36428; }); equal(t36430, get(i_24518, NM(78), SITE(23405))); }) ? ({ const Value t36425 = get(land2_21679->v, NM(1044), SITE(23400)); ({ const Value t36426[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36425, NM(1472), SITE(23401), t36426, uint32_t(1)); }); }) : Value(array()))); const Value t36417r = invoke(t36416, NM(2), SITE(23406), t36417->a, uint32_t(t36417->n)); keep(t36417); t36417r; }); });
if (truthy(q2_24519)) {
{
Value p_24520 = f1146(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), i_24518, q2_24519, own9_21669->v, len3_21680->v, undefined);
if (truthy(p_24520)) {
(void)({ const Value t36431 = stage2_21923; ({ const Value t36432[] = {p_24520}; invoke(t36431, NM(2), SITE(23407), t36432, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t36433(near14_21805->v); t36433.next();) { Value g_24521 = t36433.now();
if (((equal(get(g_24521, NM(57), SITE(23408)), TX(49)) && less(get(g_24521, NM(78), SITE(23409)), X12_21797->v, 0)) && less(get(g_24521, NM(76), SITE(23410)), X02_21796->v, 1))) {
(void)({ const Value t36434 = stage2_21923; ({ const Value t36435[] = {listed({Value(27.4), Value(function(w2635, "", 0, {world_21663, g_24521, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))})}; invoke(t36434, NM(2), SITE(23411), t36435, uint32_t(1)); }); });
}
}
(void)({ const Value t36436 = stage2_21923; ({ Arr* t36437 = array(2); spread(t36437, ({ const Value t36438 = get(world_21663, NM(1502), SITE(23412)); ({ const Value t36439[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36438, NM(1472), SITE(23413), t36439, uint32_t(1)); }); })); spread(t36437, f42(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768))); const Value t36437r = invoke(t36436, NM(2), SITE(23414), t36437->a, uint32_t(t36437->n)); keep(t36437); t36437r; }); });
if (truthy(get(T6_21910->v, NM(531), SITE(23415)))) {
for (Walk t36440(get(T6_21910->v, NM(531), SITE(23416))); t36440.next();) { Value p_24522 = t36440.now();
{
Value z_24523 = ({ const Value t36441 = world_21663; ({ const Value t36442[] = {({ Value t36443 = get(p_24522, NM(119), SITE(23417)); add(t36443, get(p_24522, NM(7), SITE(23418))); }), Value((num(get(p_24522, NM(8), SITE(23419))) / 3.7)), Value(1.0)}; invoke(t36441, NM(139), SITE(23420), t36442, uint32_t(3)); }); });
(void)({ const Value t36444 = stage2_21923; ({ const Value t36445[] = {listed({Value((num(z_24523) - 0.02)), Value(function(w2636, "", 0, {p_24522, z_24523, st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2))})}; invoke(t36444, NM(2), SITE(23421), t36445, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(world_21663, NM(79), SITE(23422)), NM(1472), SITE(23423)))) {
(void)({ const Value t36446 = stage2_21923; ({ Arr* t36447 = array(1); spread(t36447, ({ const Value t36448 = get(world_21663, NM(79), SITE(23424)); ({ const Value t36449[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36448, NM(1472), SITE(23425), t36449, uint32_t(1)); }); })); const Value t36447r = invoke(t36446, NM(2), SITE(23426), t36447->a, uint32_t(t36447->n)); keep(t36447); t36447r; }); });
}
if (truthy(WX_21719->v)) {
(void)({ const Value t36450 = stage2_21923; ({ Arr* t36451 = array(1); spread(t36451, ({ const Value t36452 = WX_21719->v; ({ const Value t36453[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), made(SHAPE(448), {get(T6_21910->v, NM(204), SITE(23427)), laneZ2_21914, f2528(own9_21669->v, zMe_21912->v, carX_21692, s2_21684, f3_21682, dz_21674), me_21913->v, zMe_21912->v, len3_21680->v, lamps4_21731->v})}; invoke(t36452, NM(1472), SITE(23428), t36453, uint32_t(2)); }); })); const Value t36451r = invoke(t36450, NM(2), SITE(23429), t36451->a, uint32_t(t36451->n)); keep(t36451); t36451r; }); });
}
(void)({ const Value t36454 = stage2_21923; ({ Arr* t36455 = array(1); spread(t36455, f2093(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), time_21676->v)); const Value t36455r = invoke(t36454, NM(2), SITE(23430), t36455->a, uint32_t(t36455->n)); keep(t36455); t36455r; }); });
{
Value d_24524 = ({ const Value t36456[] = {world_21663}; call(G.dustOf_1995, undefined, t36456, uint32_t(1)); });
(void)({ const Value t36457 = d_24524; ({ const Value t36458[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), T6_21910->v, made(SHAPE(449), {own9_21669->v, vel_21670->v, zMe_21912->v, len3_21680->v, Value(less(off3_21672, Value(0.4), 1)), white2_21712->v, ({ const Value t36459 = get(st6_21664, NM(147), SITE(23431)); truthy(t36459) ? t36459 : Value(0.0); }), stopK_21730->v})}; invoke(t36457, NM(441), SITE(23432), t36458, uint32_t(3)); }); });
(void)({ const Value t36460 = stage2_21923; ({ Arr* t36461 = array(1); spread(t36461, ({ const Value t36462 = d_24524; ({ const Value t36463[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36462, NM(1472), SITE(23433), t36463, uint32_t(1)); }); })); const Value t36461r = invoke(t36460, NM(2), SITE(23434), t36461->a, uint32_t(t36461->n)); keep(t36461); t36461r; }); });
}
(void)({ const Value t36464 = stage2_21923; ({ const Value t36465[] = {Value(function(w2637, "", 2, {}, 2))}; invoke(t36464, NM(68), SITE(23435), t36465, uint32_t(1)); }); });
carY_21924->v = Value(f2529(get(here3_21689->v, NM(42), SITE(23436)), zMe_21912->v, yh_21694, H0_21691, f3_21682, dz_21674)); myX_21925->v = f2528(own9_21669->v, zMe_21912->v, carX_21692, s2_21684, f3_21682, dz_21674); pitch_21926->v = Value(std::atan((({ Value t36470 = ({ const Value t36466 = world_21663; ({ const Value t36467[] = {add(own9_21669->v, Value(1.3))}; invoke(t36466, NM(42), SITE(23437), t36467, uint32_t(1)); }); }); (num(t36470) - num(({ const Value t36468 = world_21663; ({ const Value t36469[] = {Value((num(own9_21669->v) - 1.3))}; invoke(t36468, NM(42), SITE(23438), t36469, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_21663, own9_21669->v);
Value tones_21927 = Value(object()); double kin5_21928 = f25(world_21663, own9_21669->v); mine6_21929->v = made(SHAPE(450), {Value(function(w2638, "tone", 1, {Value(kin5_21928), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), tones_21927, Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), st6_21664, Value(reinterpret_cast<uint64_t>(here3_21689), 0)}, 2)), f2489(own9_21669->v, myX_21925->v, off3_21672, world_21663, L5_21718, facing_21705, sunX_21703, w_21666, near14_21805), ({ const Value t36471[] = {({ const Value t36472[] = {({ const Value t36473[] = {({ const Value t36474[] = {get(G.C_30, NM(39), SITE(23439))}; call(G.hex3_2022, undefined, t36474, uint32_t(1)); }), get(L5_21718->v, NM(262), SITE(23440)), Value((0.38 * num(get(L5_21718->v, NM(227), SITE(23441)))))}; call(G.mixc2_2024, undefined, t36473, uint32_t(3)); }), ({ const Value t36475[] = {get(L5_21718->v, NM(79), SITE(23442)), G.BLACK8_2169, Value(0.2)}; call(G.mixc2_2024, undefined, t36475, uint32_t(3)); }), Value((0.6 * num(get(L5_21718->v, NM(224), SITE(23443)))))}; call(G.mixc2_2024, undefined, t36472, uint32_t(3)); })}; call(G.hexOf2_2152, undefined, t36471, uint32_t(1)); })});
if (truthy(get(st6_21664, NM(1516), SITE(23444)))) {
(void)({ const Value t36476 = st6_21664; ({ const Value t36477[] = {c2_21661->v, Value(function(w2639, "", 2, {Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2)), Value(function(w2640, "", 1, {Value(reinterpret_cast<uint64_t>(mine6_21929), 0)}, 2)), right2_21696->v}; invoke(t36476, NM(1516), SITE(23445), t36477, uint32_t(4)); }); });
}
for (Walk t36478(stage2_21923); t36478.next();) { Value p_24531 = t36478.now();
(void)({ const Value t36479 = p_24531; const Value t36480 = element(t36479, Value(1.0)); call(t36480, t36479, nullptr, uint32_t(0)); });
}
for (Walk t36481(get(T6_21910->v, NM(204), SITE(23446))); t36481.next();) { Value o_24532 = t36481.now();
if (truthy(({ const Value t36485 = ({ const Value t36484 = ({ const Value t36483 = ({ const bool t36482 = less(get(o_24532, NM(145), SITE(23447)), Value(0.0), 0); !t36482 ? Value(t36482) : get(o_24532, NM(709), SITE(23448)); }); !truthy(t36483) ? t36483 : get(o_24532, NM(1517), SITE(23449)); }); !truthy(t36484) ? t36484 : Value(less(get(o_24532, NM(78), SITE(23450)), own9_21669->v, 1)); }); !truthy(t36485) ? t36485 : Value((Jmod((num(time_21676->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_24533 = f2631(o_24532, world_21663); Value x_24534 = f2528(get(o_24532, NM(78), SITE(23451)), z_24533, carX_21692, s2_21684, f3_21682, dz_21674); double d_24535 = (num(get(o_24532, NM(78), SITE(23452))) - num(own9_21669->v));
if ((less(x_24534, Value((num(right2_21696->v) - 6.0)), 0) || (d_24535 > 240.0))) {
continue;
}
(void)({ Value t36491 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); double t36492 = (num(right2_21696->v) - 3.0); double t36493 = (f2529(({ const Value t36486 = world_21663; ({ const Value t36487[] = {get(o_24532, NM(78), SITE(23453))}; invoke(t36486, NM(42), SITE(23454), t36487, uint32_t(1)); }); }), z_24533, yh_21694, H0_21691, f3_21682, dz_21674) - 6.0); double t36494 = (34.0 - (10.0 * num(({ const Value t36488[] = {Value((d_24535 / 240.0))}; call(G.clamp4_260, undefined, t36488, uint32_t(1)); })))); Value t36495 = G.LAMP5_2168; f2130(t36491, Value(t36492), t36493, t36494, t36495, ({ double t36490 = (0.75 - (0.4 * num(({ const Value t36489[] = {Value((d_24535 / 240.0))}; call(G.clamp4_260, undefined, t36489, uint32_t(1)); })))); (t36490 * (0.55 + (0.45 * num(get(L5_21718->v, NM(224), SITE(23455)))))); })); });
}
}
}
if (!truthy(inTunnel_21778->v)) {
{
Value l_24536 = Value(array());
{ Value X_24537 = X02_21796->v;
for (; less(lengthOf(l_24536, SITE(23456)), Value(4.0), 0); ) {
{
Value q2_24538 = ({ const Value t36497 = world_21663; ({ const Value t36498[] = {X_24537}; invoke(t36497, NM(118), SITE(23457), t36498, uint32_t(1)); }); });
(void)({ const Value t36499 = l_24536; ({ const Value t36500[] = {q2_24538}; invoke(t36499, NM(2), SITE(23458), t36500, uint32_t(1)); }); });
if ((less(get(q2_24538, NM(76), SITE(23459)), X12_21797->v, 3) || ({ Value t36501 = get(q2_24538, NM(76), SITE(23460)); less(t36501, X_24537, 2); }))) {
break;
}
(void)(X_24537 = add(get(q2_24538, NM(76), SITE(23461)), Value(0.01)));
}
} }
if (less(lengthOf(l_24536, SITE(23462)), Value(2.0), 0)) {
(void)f2511(get(({ const Value t36502 = world_21663; ({ const Value t36503[] = {s2_21684->v, Value(12.0)}; invoke(t36502, NM(54), SITE(23463), t36503, uint32_t(2)); }); }), NM(404), SITE(23464)), world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, near14_21805, smear_21762, RG_21675, stop2_21809, s2_21684, off3_21672, bare6_21709, frost_21751, L5_21718, dry6_21752, now4_21743, ground7_21754, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696, bot_21695, yh_21694, PY_21698, c2_21661, PX_21697, N__21802, edge7_21883, back6_21884, P15_21799, line10_21757, eye5_21690, WX_21719, pale2_21756, white2_21712, autumn2_21708, rock3_21755, LEAFS2_21746, stations_21808, doy_21707, here3_21689, snowy7_21750, H0_21691, tone3_21761, airy2_21759, st6_21664, rested_21866, X12_21797, glare2_21735, land2_21679, sunEl_21701, rests_21665, SOFT10_21721, herd_21876, time_21676, dust2_21877, veh_21919, turn7_21678, blinkOn_21878, folk4_21872, looks_21871, v_21671, stroll2_21873, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, vel_21670, k_21681, here__21716, sky3_21700, lamps4_21731, lampK_21728, thick_21737, win3_21740, hour_21736, dew_21764, snow2_21710, ra_21713, rb_21714, rt_21715, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, ride6_21917, lives_21868, animal_21874, headlamp_21921, clearOf_21812, kit__21768, note2_21766, gone__21677, mo_21668, need3_21726, facing_21705, w_21666);
} else {
for (Walk t36504(l_24536); t36504.next();) { Value q2_24539 = t36504.now();
{
double zb_24540 = (Jmax(3.0, ({ double t36505 = (4.6 * num(f3_21682->v)); (t36505 / Jmax(1.0, (num(bot_21695->v) - num(yh_21694->v)))); })) - num(dz_21674->v)); Value zt_24541 = add(f2573(s2_21684->v, world_21663), Value(1.0)); Value a2_24543 = (equal(q2_24539, element(l_24536, 0.0)) ? Value((num(X02_21796->v) - 99.0)) : get(q2_24539, NM(129), SITE(23465))); Value b_24544 = (equal(q2_24539, element(l_24536, (num(lengthOf(l_24536, SITE(23467))) - 1.0))) ? add(X12_21797->v, Value(99.0)) : get(q2_24539, NM(76), SITE(23466)));
if (((({ Value t36506 = f2641(b_24544, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674); less(t36506, get(box11_21662, NM(7), SITE(23468)), 2); }) && ({ Value t36507 = f2641(b_24544, Value(zb_24540), PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674); less(t36507, get(box11_21662, NM(7), SITE(23469)), 2); })) || (less(f2641(a2_24543, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), right2_21696->v, 3) && less(f2641(a2_24543, Value(zb_24540), PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), right2_21696->v, 3)))) {
continue;
}
(void)({ const Value t36508 = c2_21661->v; invoke(t36508, NM(35), SITE(23470), nullptr, uint32_t(0)); });
(void)({ const Value t36509 = c2_21661->v; invoke(t36509, NM(180), SITE(23471), nullptr, uint32_t(0)); });
(void)({ const Value t36510 = c2_21661->v; ({ const Value t36511[] = {f2641(a2_24543, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), get(box11_21662, NM(8), SITE(23472))}; invoke(t36510, NM(187), SITE(23473), t36511, uint32_t(2)); }); });
(void)({ const Value t36512 = c2_21661->v; ({ const Value t36513[] = {f2641(b_24544, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), get(box11_21662, NM(8), SITE(23474))}; invoke(t36512, NM(186), SITE(23475), t36513, uint32_t(2)); }); });
(void)({ const Value t36514 = c2_21661->v; ({ const Value t36515[] = {f2641(b_24544, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(({ const Value t36516 = world_21663; ({ const Value t36517[] = {s2_21684->v}; invoke(t36516, NM(42), SITE(23476), t36517, uint32_t(1)); }); }), zt_24541, yh_21694, H0_21691, f3_21682, dz_21674) - 14.0))}; invoke(t36514, NM(186), SITE(23477), t36515, uint32_t(2)); }); });
(void)({ const Value t36518 = c2_21661->v; ({ const Value t36519[] = {f2641(b_24544, Value(zb_24540), PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t36518, NM(186), SITE(23478), t36519, uint32_t(2)); }); });
(void)({ const Value t36520 = c2_21661->v; ({ const Value t36521[] = {f2641(a2_24543, Value(zb_24540), PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), add(bot_21695->v, Value(2.0))}; invoke(t36520, NM(186), SITE(23479), t36521, uint32_t(2)); }); });
(void)({ const Value t36522 = c2_21661->v; ({ const Value t36523[] = {f2641(a2_24543, zt_24541, PX_21697, box11_21662, right2_21696, carX_21692, s2_21684, f3_21682, dz_21674), Value((f2529(({ const Value t36524 = world_21663; ({ const Value t36525[] = {s2_21684->v}; invoke(t36524, NM(42), SITE(23480), t36525, uint32_t(1)); }); }), zt_24541, yh_21694, H0_21691, f3_21682, dz_21674) - 14.0))}; invoke(t36522, NM(186), SITE(23481), t36523, uint32_t(2)); }); });
(void)({ const Value t36526 = c2_21661->v; invoke(t36526, NM(185), SITE(23482), nullptr, uint32_t(0)); });
(void)({ const Value t36527 = c2_21661->v; invoke(t36527, NM(317), SITE(23483), nullptr, uint32_t(0)); });
(void)f2511(get(q2_24539, NM(120), SITE(23484)), world_21663, V5_21800, X02_21796, dX_21795, M7_21798, bridges_21806, tunnels_21807, near14_21805, smear_21762, RG_21675, stop2_21809, s2_21684, off3_21672, bare6_21709, frost_21751, L5_21718, dry6_21752, now4_21743, ground7_21754, carX_21692, box11_21662, dz_21674, f3_21682, right2_21696, bot_21695, yh_21694, PY_21698, c2_21661, PX_21697, N__21802, edge7_21883, back6_21884, P15_21799, line10_21757, eye5_21690, WX_21719, pale2_21756, white2_21712, autumn2_21708, rock3_21755, LEAFS2_21746, stations_21808, doy_21707, here3_21689, snowy7_21750, H0_21691, tone3_21761, airy2_21759, st6_21664, rested_21866, X12_21797, glare2_21735, land2_21679, sunEl_21701, rests_21665, SOFT10_21721, herd_21876, time_21676, dust2_21877, veh_21919, turn7_21678, blinkOn_21878, folk4_21872, looks_21871, v_21671, stroll2_21873, keep4_21772, big4_21765, sunX_21703, view10_21699, along4_21879, inTunnel_21778, vel_21670, k_21681, here__21716, sky3_21700, lamps4_21731, lampK_21728, thick_21737, win3_21740, hour_21736, dew_21764, snow2_21710, ra_21713, rb_21714, rt_21715, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, across3_21837, ride6_21917, lives_21868, animal_21874, headlamp_21921, clearOf_21812, kit__21768, note2_21766, gone__21677, mo_21668, need3_21726, facing_21705, w_21666);
(void)({ const Value t36528 = c2_21661->v; invoke(t36528, NM(40), SITE(23485), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2469(Value(false), X02_21796, X12_21797, world_21663, blocked_21811, land2_21679, stop2_21809, near14_21805, f3_21682, dz_21674, PX_21697, PY_21698, hot3_21899, smear_21762, mo_21668, tunnels_21807, stations_21808, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, s2_21684, v_21671, vel_21670, k_21681, H0_21691, yh_21694, bot_21695, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, clearOf_21812, kit__21768, carX_21692, highK_21729);
if (truthy(mo_21668->v)) {
{
(void)({ const Value t36529 = mo_21668->v; ({ const Value t36530[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36529, NM(218), SITE(23486), t36530, uint32_t(1)); }); });
(void)({ const Value t36531 = mo_21668->v; ({ const Value t36532[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36531, NM(826), SITE(23487), t36532, uint32_t(1)); }); });
}
}
if (truthy(gate3_21908)) {
(void)f2228(gate3_21908, false);
}
Value pools5_21933 = Value(array());
if (less(glare2_21735->v, Value(0.015), 1)) {
{
double far_2_24592 = ({ double t36533 = (1.0 - (0.75 * num(get(L5_21718->v, NM(1209), SITE(23488))))); (t36533 * (1.0 - (0.5 * num(white2_21712->v)))); });
if (truthy(lamps4_21731->v)) {
(void)({ Value t36537 = add(own9_21669->v, Value((num(len3_21680->v) * 0.47))); double t36538 = (((({ double t36535 = (less(off3_21672, Value(2.0), 1) ? 0.4 : 1.0); (t36535 * num(({ const Value t36534[] = {Value(4.4), Value(2.6), f2533(TX(61), RG_21675, ra_21713, rt_21715, rb_21714)}; call(G.mix3_261, undefined, t36534, uint32_t(3)); }))); }) * num(glare2_21735->v)) * Jmax(num(lampK_21728->v), num(highK_21729->v))) * far_2_24592); Value t36539 = ({ const Value t36536[] = {Value(80.0), Value(150.0), highK_21729->v}; call(G.mix3_261, undefined, t36536, uint32_t(3)); }); f2642(t36537, zMe_21912->v, Value(1.0), t36538, t36539, highK_21729->v, (less(len3_21680->v, Value(2.6), 0) ? 0.0 : 0.55), dz_21674, f3_21682, PX_21697, PY_21698, world_21663, right2_21696, box11_21662, pools5_21933, c2_21661, yh_21694, white2_21712, L5_21718, carX_21692, RG_21675, here3_21689, edge7_21883, A3_21801, back6_21884, N__21802, bot_21695, s2_21684, H0_21691, ra_21713, rt_21715, rb_21714, M7_21798, X02_21796, dX_21795, P15_21799); });
}
double n3_24593 = 0.0;
for (Walk t36540(get(T6_21910->v, NM(204), SITE(23489))); t36540.next();) { Value o_24594 = t36540.now();
if ((((n3_24593 < 5.0) && (std::fabs((num(get(o_24594, NM(78), SITE(23490))) - num(s2_21684->v))) < 200.0)) && !(f2538(o_24594) || (less(get(o_24594, NM(153), SITE(23491)), Value(2.0), 1) && !truthy(get(o_24594, NM(1097), SITE(23492))))))) {
{
(n3_24593 = (n3_24593 + 1.0));
double b_24595 = ({ Value t36546 = f2539(o_24594, L5_21718, world_21663, need3_21726); (num(t36546) * num((equal(({ Value t36544; t36544 = ({ const Value t36545 = stop2_21809->v; if (t36545.none()) goto L36543; get(t36545, NM(57), SITE(23495)); }); L36543: t36544; }), TX(41)) ? ({ const Value t36541[] = {Value(std::fabs(({ double t36542 = (num(get(o_24594, NM(78), SITE(23493))) - 10.0); (t36542 - num(get(stop2_21809->v, NM(78), SITE(23494)))); }))), Value(18.0), Value(34.0)}; call(G.ease_263, undefined, t36541, uint32_t(3)); }) : Value(1.0)))); });
if ((b_24595 > 0.02)) {
(void)({ Value t36549 = ({ Value t36548 = get(o_24594, NM(78), SITE(23496)); add(t36548, Value((({ Value t36547 = get(o_24594, NM(145), SITE(23497)); (num(t36547) * num(get(o_24594, NM(59), SITE(23498)))); }) * 0.47))); }); Value t36550 = f2631(o_24594, world_21663); Value t36551 = get(o_24594, NM(145), SITE(23499)); double t36552 = (((3.6 * num(glare2_21735->v)) * b_24595) * far_2_24592); f2642(t36549, t36550, t36551, t36552, Value(80.0), Value(0.0), (less(get(o_24594, NM(59), SITE(23500)), Value(2.6), 0) ? 0.0 : 0.55), dz_21674, f3_21682, PX_21697, PY_21698, world_21663, right2_21696, box11_21662, pools5_21933, c2_21661, yh_21694, white2_21712, L5_21718, carX_21692, RG_21675, here3_21689, edge7_21883, A3_21801, back6_21884, N__21802, bot_21695, s2_21684, H0_21691, ra_21713, rt_21715, rb_21714, M7_21798, X02_21796, dX_21795, P15_21799); });
}
}
}
}
}
}
if (truthy(WX_21719->v)) {
(void)f2453(Value(function(w2649, "", 0, {Value(reinterpret_cast<uint64_t>(WX_21719), 0), Value(reinterpret_cast<uint64_t>(myX_21925), 0), Value(reinterpret_cast<uint64_t>(carY_21924), 0), Value(reinterpret_cast<uint64_t>(me_21913), 0), Value(reinterpret_cast<uint64_t>(zMe_21912), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), laneZ2_21914, Value(reinterpret_cast<uint64_t>(T6_21910), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(highK_21729), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), world_21663, Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(ride6_21917), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0)}, 2)), inTunnel_21778, tunnels_21807, c2_21661, box11_21662, right2_21696, bot_21695, X02_21796, X12_21797, PX_21697, PY_21698, world_21663, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
} else {
if (less(get(here3_21689->v, NM(134), SITE(23501)), Value(0.02), 1)) {
{
double n3_24596 = Jround((((70.0 * num(get(here3_21689->v, NM(134), SITE(23502)))) * num(w_21666->v)) / 440.0)); double fall3_24597 = (truthy(get(here3_21689->v, NM(273), SITE(23503))) ? 1.4 : 6.5); Value rel_24598 = add(vel_21670->v, get(here3_21689->v, NM(302), SITE(23504))); double a2_24599 = (truthy(get(here3_21689->v, NM(273), SITE(23505))) ? 0.5 : 0.3);
(void)({ Value t36558 = c2_21661->v; ({ const Value t36557 = ({ Value t36556 = c2_21661->v; ({ const Value t36555 = ({ const Value t36553[] = {({ const Value t36554[] = {get(L5_21718->v, NM(49), SITE(23506)), G.WHITE11_2166, Value((truthy(get(here3_21689->v, NM(273), SITE(23507))) ? 0.7 : 0.35))}; call(G.mixc2_2024, undefined, t36554, uint32_t(3)); }), Value(a2_24599)}; call(G.css2_2023, undefined, t36553, uint32_t(2)); }); set(t36556, NM(179), t36555, SITE(23508)); t36555; }); }); set(t36558, NM(27), t36557, SITE(23509)); t36557; }); });
(void)({ Value t36560 = c2_21661->v; ({ const double t36559 = (truthy(get(here3_21689->v, NM(273), SITE(23510))) ? 1.3 : 0.8); set(t36560, NM(183), Value(t36559), SITE(23511)); t36559; }); });
(void)({ const Value t36561 = c2_21661->v; invoke(t36561, NM(180), SITE(23512), nullptr, uint32_t(0)); });
double expo_24600 = (truthy(get(here3_21689->v, NM(273), SITE(23513))) ? 0.012 : 0.028);
{ double i_24601 = 0.0;
for (; (i_24601 < n3_24596); (i_24601 = (i_24601 + 1.0))) {
{
double z_24602 = (14.0 + (70.0 * num(({ const Value t36563[] = {Value(12.0), Value(i_24601)}; call(G.hash_264, undefined, t36563, uint32_t(2)); })))); double m3_24603 = (num(f3_21682->v) / num(add(Value(z_24602), dz_21674->v))); double W9_24604 = ((num(w_21666->v) / m3_24603) + 6.0); double HH2_24605 = ((num(h4_21667) / m3_24603) + 4.0); double px3_24606 = Jmod((Jmod(({ double t36565 = (num(({ const Value t36564[] = {Value(13.0), Value(i_24601)}; call(G.hash_264, undefined, t36564, uint32_t(2)); })) * W9_24604); (t36565 - num(add(s2_21684->v, f2527(TX(1363), get(here3_21689->v, NM(302), SITE(23514)), gone__21677)))); }), W9_24604) + W9_24604), W9_24604); double py2_24607 = Jmod((Jmod(({ double t36569 = ({ double t36567 = (num(({ const Value t36566[] = {Value(14.0), Value(i_24601)}; call(G.hash_264, undefined, t36566, uint32_t(2)); })) * HH2_24605); (t36567 + (num(time_21676->v) * fall3_24597)); }); (t36569 + (truthy(get(here3_21689->v, NM(273), SITE(23515))) ? (std::sin(({ double t36568 = (num(time_21676->v) * 0.9); (t36568 + i_24601); })) * 0.4) : 0.0)); }), HH2_24605) + HH2_24605), HH2_24605); double x_24608 = (num(add(get(box11_21662, NM(7), SITE(23516)), Value((px3_24606 * m3_24603)))) - (3.0 * m3_24603)); double y_24609 = (num(add(get(box11_21662, NM(8), SITE(23517)), Value((py2_24607 * m3_24603)))) - (2.0 * m3_24603)); Value lx2_24610 = ({ const Value t36570[] = {Value(((num(rel_24598) * expo_24600) * m3_24603)), Value((-60.0)), Value(60.0)}; call(G.clamp4_260, undefined, t36570, uint32_t(3)); }); double ly2_24611 = Jmax(1.0, ((fall3_24597 * expo_24600) * m3_24603));
(void)({ const Value t36571 = c2_21661->v; ({ const Value t36572[] = {Value(x_24608), Value(y_24609)}; invoke(t36571, NM(187), SITE(23518), t36572, uint32_t(2)); }); });
(void)({ const Value t36573 = c2_21661->v; ({ const Value t36574[] = {add(Value(x_24608), lx2_24610), Value((y_24609 - ly2_24611))}; invoke(t36573, NM(186), SITE(23519), t36574, uint32_t(2)); }); });
}
} }
(void)({ const Value t36575 = c2_21661->v; invoke(t36575, NM(184), SITE(23520), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_21663, NM(79), SITE(23521)), NM(1013), SITE(23522)))) {
(void)({ const Value t36576 = get(world_21663, NM(79), SITE(23523)); ({ const Value t36577[] = {f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768)}; invoke(t36576, NM(1013), SITE(23524), t36577, uint32_t(1)); }); });
}
(void)({ Value t36582 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f2134(t36582, (({ double t36581 = ({ Value t36580 = ({ const Value t36578 = get(land2_21679->v, NM(633), SITE(23525)); ({ const Value t36579[] = {Value(f25(world_21663, own9_21669->v)), own9_21669->v, time_21676->v}; invoke(t36578, NM(441), SITE(23526), t36579, uint32_t(3)); }); }); (num(t36580) * num(get(L5_21718->v, NM(293), SITE(23527)))); }); (t36581 * (1.0 - (0.3 * num(get(here3_21689->v, NM(207), SITE(23528)))))); }) * 0.6)); });
(void)f182();
(void)({ const Value t36583 = c2_21661->v; invoke(t36583, NM(40), SITE(23529), nullptr, uint32_t(0)); });
return made(SHAPE(451), {place9_21685, white2_21712->v, myX_21925->v, carY_21924->v, me_21913->v, out10_21911->v, get(mine6_21929->v, NM(225), SITE(23530)), L5_21718->v, Value(Jmax(num(lampK_21728->v), num(highK_21729->v))), Value(auto3_21727), get(mine6_21929->v, NM(313), SITE(23531)), get(mine6_21929->v, NM(269), SITE(23532))});
}
Value w2246(const Call& c) { (void)c;  return Value(f2246(c[0], c[1], c[2], c[3])); }
// function 64488
Value w2331(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37959 = c2_21661->v; invoke(t37959, NM(182), SITE(24187), nullptr, uint32_t(0)); });
}
// function 65538
Value w2396(const Call& c) { (void)c;     Value q2_23139 = c[0]; 
return Value(equal(get(q2_23139, NM(57), SITE(25167)), TX(61)));
}
// asphaltOf 63625
Value w2598(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_21750 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t42448[] = {f2545(({ const Value t42449 = L5_21718->v; ({ const Value t42450[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t42449, NM(297), SITE(26854), t42450, uint32_t(1)); }); }), Value(0.3), snowy7_21750, white2_21712), get(L5_21718->v, NM(49), SITE(26855)), Value((0.1 + (0.06 * (1.0 - num(get(L5_21718->v, NM(352), SITE(26856)))))))}; call(G.mixc2_2024, undefined, t42448, uint32_t(3)); });
}
// area5 69070
Value f2691(Value l_24838, Value q2_24839, Value c2_24815, Value X_24824, Value Yb_24825, Value x_24811, Value m3_24813, Value y_24812) { 
(void)({ const Value t43267 = c2_24815; invoke(t43267, NM(180), SITE(27476), nullptr, uint32_t(0)); });
{ double i_24840 = 0.0;
for (; ({ double t43269 = i_24840; less(Value(t43269), lengthOf(l_24838, SITE(27477)), 0); }); (i_24840 = (i_24840 + 1.0))) {
(void)({ const Value t43270 = c2_24815; const Value t43271 = element(t43270, (truthy(i_24840) ? TX(116) : TX(117))); ({ const Value t43272[] = {f2689(element(element(l_24838, i_24840), 0.0), x_24811, m3_24813), Value(f2690(element(element(l_24838, i_24840), 1.0), y_24812, m3_24813))}; call(t43271, t43270, t43272, uint32_t(2)); }); });
} }
(void)({ const Value t43273 = c2_24815; invoke(t43273, NM(185), SITE(27478), nullptr, uint32_t(0)); });
(void)({ const Value t43274 = q2_24839; set(c2_24815, NM(27), t43274, SITE(27479)); t43274; });
(void)({ const Value t43275 = c2_24815; invoke(t43275, NM(182), SITE(27480), nullptr, uint32_t(0)); });
(void)({ const Value t43276 = c2_24815; invoke(t43276, NM(184), SITE(27481), nullptr, uint32_t(0)); });
return undefined;
}
// r 80126
Value f2951(Value n3_26579, Value world_26557, Box* i_26574) { Globals& G = *now_; 
return ({ const Value t47006[] = {get(world_26557, NM(137), SITE(29743)), add(Value(2200.0), n3_26579), i_26574->v}; call(G.hash_264, undefined, t47006, uint32_t(3)); });
}
Value w2951(const Call& c) { (void)c; const Value world_26557 = c.fn->held_()[0]; Box* i_26574 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2951(c[0], world_26557, i_26574)); }
// part3 80262
Value f2966(double a2_26702, double b_26703, Value N9_26648, Value T_2_26686) { Globals& G = *now_; 
return (((b_26703 < 0.0) || less(Value(b_26703), N9_26648, 3)) ? Value(0.0) : ({ const Value t47337[] = {Value(({ double t47340 = (num(f2964(a2_26702, T_2_26686)) - 0.84); (t47340 / ({ const double t47339 = ({ Value t47338 = f2964(a2_26702, T_2_26686); (num(t47338) - num(f2964(b_26703, T_2_26686))); }); truthy(t47339) ? t47339 : 1.0; })); }))}; call(G.clamp4_260, undefined, t47337, uint32_t(1)); }));
}
// function 81683
Value w3026(const Call& c) { (void)c;   const Value c2_27080 = c.fn->held_()[0];   
return ({ const Value t48110 = c2_27080; invoke(t48110, NM(182), SITE(30449), nullptr, uint32_t(0)); });
}
// function 81831
Value w3040(const Call& c) { (void)c;     Value q2_27261 = c[0]; 
return ({ const Value t48371 = get(q2_27261, NM(1661), SITE(30604)); truthy(t48371) ? t48371 : Value(0.0); });
}
// b 84014
Value f3099(double y02_27795, double y12_27796, double k_27797, Value P15_27776, double a2_27777, double w_27788, Value h4_27778, Value body3_27787, bool fine2_27783) { 
return ({ const Value t49576 = P15_27776; ({ const Value t49577[] = {listed({listed({Value((a2_27777 - (w_27788 * k_27797))), Value((num(h4_27778) * y02_27795))}), listed({Value((a2_27777 - (w_27788 * k_27797))), Value((num(h4_27778) * y12_27796))}), listed({Value((a2_27777 + (w_27788 * k_27797))), Value((num(h4_27778) * y12_27796))}), listed({Value((a2_27777 + (w_27788 * k_27797))), Value((num(h4_27778) * y02_27795))})}), body3_27787, Value(fine2_27783)}; invoke(t49576, NM(275), SITE(31300), t49577, uint32_t(3)); }); });
}
// r 85979
Value f3172(Value e_28475, Value i_28467, Value n3_28468) { Globals& G = *now_; 
return ({ const Value t50932[] = {i_28467, e_28475, n3_28468}; call(G.hash_264, undefined, t50932, uint32_t(3)); });
}
Value w3172(const Call& c) { (void)c; const Value i_28467 = c.fn->held_()[0]; const Value n3_28468 = c.fn->held_()[1]; return Value(f3172(c[0], i_28467, n3_28468)); }
// r 92387
Value f3263(double e_29315, Value world_29295, Value n3_29286, Box* i_29309) { Globals& G = *now_; 
return ({ const Value t52709[] = {get(world_29295, NM(137), SITE(33047)), Value(((1750.0 + e_29315) + (num(n3_29286) * 7.0))), i_29309->v}; call(G.hash_264, undefined, t52709, uint32_t(3)); });
}
// soon2 95788
bool f3324(Value k_29897, Value q2_29835, Value me_29827, Box* A3_29829, bool idle5_29850, Box* tail3_29847, double u_29848) { 
double x_29898 = ({ double t54347 = ({ Value t54346 = element(get(q2_29835, NM(1691), SITE(33954)), k_29897); (num(t54346) - num(get(me_29827, NM(78), SITE(33955)))); }); (t54347 * num(get(A3_29829->v, NM(145), SITE(33956)))); });
return ((idle5_29850 && (std::fabs(x_29898) < 60.0)) || ((x_29898 > ((-8.0) - num(get(me_29827, NM(59), SITE(33957))))) && less(Value(x_29898), add(add(tail3_29847->v, Value((u_29848 * 7.0))), Value(16.0)), 0)));
}
// r 97478
Value f3365(double n3_30182, Value Q6_30170, double z_30171, Box* i_30177) { Globals& G = *now_; 
return ({ const Value t54773[] = {get(Q6_30170, NM(137), SITE(34266)), Value((7140.0 + n3_30182)), Value(double(i32(z_30171) | i32(0.0))), i_30177->v}; call(G.hash_264, undefined, t54773, uint32_t(4)); });
}
// function 98021
Value w3420(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_30454 = c.fn->held_()[0]; const double X_30532 = num(c.fn->held_()[1]); const Value thing2_30456 = c.fn->held_()[2]; const Value r_30531 = c.fn->held_()[3]; const Value busy3_30451 = c.fn->held_()[4]; const Value K2_30444 = c.fn->held_()[5]; const Value i_30530 = c.fn->held_()[6]; const Value Q6_30445 = c.fn->held_()[7];   
if (!f3399(Value(X_30532), Value(43.0), undefined, K2_30444, Q6_30445)) {
return undefined;
}
(void)f3402(TX(1959), Value(X_30532), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH2_3239, seen2_30454, K2_30444, Q6_30445);
if (less(({ const Value t55655[] = {Value(21.0)}; call(r_30531, undefined, t55655, uint32_t(1)); }), busy3_30451, 0)) {
(void)f3384(K2_30444, Value((X_30532 - 0.4)), Value(42.9), ({ Obj* t55656 = object(4); copyInto(t55656, f3381(Value(std::floor((num(({ const Value t55657[] = {Value(22.0)}; call(r_30531, undefined, t55657, uint32_t(1)); })) * 1000000.0))))); t55656->put(NM(144), ({ Value t55659 = listed({TX(1224), TX(1367), TX(1368), TX(1224)}); element(t55659, double(i32((num(({ const Value t55658[] = {Value(23.0)}; call(r_30531, undefined, t55658, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t55656->put(NM(145), Value(1.0)); t55656->put(NM(50), i_30530); Value{t55656}; }), MISSING);
}
if (({ Value t55661 = ({ const Value t55660[] = {Value(24.0)}; call(r_30531, undefined, t55660, uint32_t(1)); }); less(t55661, Value((num(busy3_30451) * 0.5)), 0); })) {
(void)f3384(K2_30444, Value((X_30532 + 0.5)), Value(42.9), ({ Obj* t55662 = object(4); copyInto(t55662, f3381(Value(std::floor((num(({ const Value t55663[] = {Value(25.0)}; call(r_30531, undefined, t55663, uint32_t(1)); })) * 1000000.0))))); t55662->put(NM(144), TX(1368)); t55662->put(NM(145), Value((-1.0))); t55662->put(NM(50), add(i_30530, Value(4.0))); Value{t55662}; }), MISSING);
}
return undefined;
}
// table8 98057
Value f3435(Value K2_30579, Value Q6_30580, double X_30581, double z_30582, bool taken_30583) { Globals& G = *now_; 
if (truthy(get(K2_30579, NM(1701), SITE(34858)))) {
return undefined;
}
double m3_30584 = ({ Value t55709 = get(K2_30579, NM(202), SITE(34859)); (num(t55709) / num(add(Value(z_30582), get(K2_30579, NM(314), SITE(34860))))); }); Value P15_30585 = ({ const Value t55710[] = {K2_30579, ({ const Value t55711 = K2_30579; ({ const Value t55712[] = {Value(X_30581), Value(z_30582)}; invoke(t55711, NM(323), SITE(34861), t55712, uint32_t(2)); }); }), ({ const Value t55713 = K2_30579; ({ const Value t55714[] = {add(({ const Value t55715 = Q6_30580; ({ const Value t55716[] = {Value(X_30581)}; invoke(t55715, NM(392), SITE(34862), t55716, uint32_t(1)); }); }), Value(0.3)), Value(z_30582)}; invoke(t55713, NM(324), SITE(34863), t55714, uint32_t(2)); }); }), Value(m3_30584), ({ const Value t55717 = K2_30579; ({ const Value t55718[] = {get(K2_30579, NM(49), SITE(34864)), Value(0.6)}; invoke(t55717, NM(263), SITE(34865), t55718, uint32_t(2)); }); })}; call(G.pen5_2707, undefined, t55710, uint32_t(5)); });
(void)({ const double t55719 = 0.8; set(get(K2_30579, NM(160), SITE(34866)), NM(183), Value(t55719), SITE(34867)); t55719; });
for (Walk t55720(listed({Value((-1.0)), Value(1.0)})); t55720.next();) { Value s2_30588 = t55720.now();
(void)({ const Value t55721 = P15_30585; ({ const Value t55722[] = {listed({listed({listed({Value((num(s2_30588) * 0.75)), Value(0.0)}), listed({Value((num(s2_30588) * 0.75)), Value(0.46)}), listed({Value((num(s2_30588) * 1.02)), Value(0.46)}), listed({Value((num(s2_30588) * 1.06)), Value(0.95)})})}), f3436(listed({Value(170.0), Value(150.0), Value(120.0)}), K2_30579), Value(Jmax(1.0, (0.06 * m3_30584)))}; invoke(t55721, NM(276), SITE(34868), t55722, uint32_t(3)); }); });
}
if (taken_30583) {
{
double id_30589 = std::floor((num(({ const Value t55723[] = {Value(double(i32((X_30581 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_264, undefined, t55723, uint32_t(2)); })) * 1000000.0));
(void)f3384(K2_30579, Value((X_30581 - 0.8)), Value(z_30582), ({ Obj* t55724 = object(5); copyInto(t55724, f3381(Value(id_30589))); t55724->put(NM(144), element(listed({TX(1367), TX(1368), TX(1523)}), Jmod(id_30589, 3.0))); t55724->put(NM(145), Value(1.0)); t55724->put(NM(167), Value(0.0)); t55724->put(NM(50), Value(id_30589)); Value{t55724}; }), -0.0);
if (truthy(Jmod(id_30589, 4.0))) {
(void)f3384(K2_30579, Value((X_30581 + 0.8)), Value(z_30582), ({ Obj* t55725 = object(5); copyInto(t55725, f3381(Value((id_30589 + 3.0)))); t55725->put(NM(144), element(listed({TX(1368), TX(1367)}), Jmod(id_30589, 2.0))); t55725->put(NM(145), Value((-1.0))); t55725->put(NM(167), Value(0.0)); t55725->put(NM(50), Value((id_30589 + 2.0))); Value{t55725}; }), 0.0);
}
}
}
(void)({ const Value t55726 = P15_30585; ({ const Value t55727[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f3436(listed({Value(206.0), Value(196.0), Value(176.0)}), K2_30579), Value(true)}; invoke(t55726, NM(113), SITE(34869), t55727, uint32_t(6)); }); });
(void)({ const Value t55728 = P15_30585; ({ const Value t55729[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f3436(listed({Value(120.0), Value(126.0), Value(130.0)}), K2_30579), Value(Jmax(1.0, (0.07 * m3_30584)))}; invoke(t55728, NM(276), SITE(34870), t55729, uint32_t(3)); }); });
return undefined;
}
// rockAt 98331
Value f3466(double u_30785, Value mixc17_30768, Value day17_30775) { 
return ({ const Value t56345[] = {({ const Value t56346[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_30785)}; call(mixc17_30768, undefined, t56346, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_30775))))}; call(mixc17_30768, undefined, t56345, uint32_t(3)); });
}
// function 98590
Value w3488(const Call& c) { (void)c;     Value x_30938 = c[0]; 
return listed({listed({x_30938, Value(1.6)}), listed({x_30938, Value(3.9)})});
}
// function 99452
Value w3576(const Call& c) { (void)c;   const Value c2_31508 = c.fn->held_()[0];  Value p_31557 = c[0]; Value i_31558 = c[1]; 
return ({ const Value t57971 = c2_31508; const Value t57972 = element(t57971, (truthy(i_31558) ? TX(116) : TX(117))); ({ const Value t57973[] = {element(p_31557, 0.0), element(p_31557, 1.0)}; call(t57972, t57971, t57973, uint32_t(2)); }); });
}
// fit5 99839
Value f3583(Value t_31672, double h5_31673, Value q__31674, Value P15_31658, Value K2_31647) { Globals& G = *now_; 
return ({ const Value t58238 = P15_31658; ({ const Value t58239[] = {t_31672, Value((-1.65)), Value(3.7), Value(Jmin(h5_31673, (4.5 / (num(lengthOf(t_31672, SITE(36407))) * 0.44)))), ({ const Value t58240[] = {K2_31647, q__31674, Value(0.95)}; call(G.lit5_3289, undefined, t58240, uint32_t(3)); })}; invoke(t58238, NM(39), SITE(36408), t58239, uint32_t(5)); }); });
}
// el2 101255
Value f3646(double k_32142, double ox_32143, double oy_32144, Value c2_32066, Value l_32124) { Globals& G = *now_; if (missing(ox_32143)) ox_32143 = 0.0; if (missing(oy_32144)) oy_32144 = 0.0; 
(void)({ const Value t59340 = c2_32066; invoke(t59340, NM(180), SITE(37036), nullptr, uint32_t(0)); });
for (Walk t59341(l_32124); t59341.next();) { const Value t59342 = listOf(t59341.now()); Value x_32145 = element(t59342, 0.0); Value y_32146 = element(t59342, 1.0); Value rx_32147 = element(t59342, 2.0); Value ry_32148 = element(t59342, 3.0);
{
(void)({ const Value t59343 = c2_32066; ({ const Value t59344[] = {({ Value t59345 = add(x_32145, Value((ox_32143 * num(rx_32147)))); add(t59345, Value((num(rx_32147) * k_32142))); }), add(y_32146, Value((oy_32144 * num(ry_32148))))}; invoke(t59343, NM(187), SITE(37037), t59344, uint32_t(2)); }); });
(void)({ const Value t59346 = c2_32066; ({ const Value t59347[] = {add(x_32145, Value((ox_32143 * num(rx_32147)))), add(y_32146, Value((oy_32144 * num(ry_32148)))), Value((num(rx_32147) * k_32142)), Value((num(ry_32148) * k_32142)), Value(0.0), Value(0.0), Value(G.TAU53_3358)}; invoke(t59346, NM(181), SITE(37038), t59347, uint32_t(7)); }); });
}
}
return undefined;
}
// dishOn 101475
Value f3664(Value K2_32281, Value P15_32282, double x_32283, Value y_32284, Value R5_32285, Value a2_32286, Value fill_32287, Value foot8_32288) { 
double u_32289 = std::cos(num(a2_32286)); double v_32290 = std::sin(num(a2_32286));
if (truthy(foot8_32288)) {
(void)({ const Value t59596 = P15_32282; ({ const Value t59597[] = {listed({listed({Value((x_32283 - (num(R5_32285) * 0.32))), Value(0.0)}), listed({Value((x_32283 - (num(R5_32285) * 0.1))), y_32284}), listed({Value((x_32283 + (num(R5_32285) * 0.1))), y_32284}), listed({Value((x_32283 + (num(R5_32285) * 0.32))), Value(0.0)})}), foot8_32288}; invoke(t59596, NM(275), SITE(37232), t59597, uint32_t(2)); }); });
}
Value l_32292 = Value(array());
{ double i_32295 = 0.0;
for (; (i_32295 <= 14.0); (i_32295 = (i_32295 + 1.0))) {
{
double e_32296 = ((i_32295 / 7.0) - 1.0);
(void)({ const Value t59599 = l_32292; ({ const Value t59600[] = {({ double t59601 = (((num(R5_32285) * 0.34) * e_32296) * e_32296); f3665(t59601, Value((e_32296 * num(R5_32285))), x_32283, u_32289, v_32290, y_32284); })}; invoke(t59599, NM(2), SITE(37233), t59600, uint32_t(1)); }); });
}
} }
(void)({ const Value t59602 = P15_32282; ({ const Value t59603[] = {l_32292, fill_32287}; invoke(t59602, NM(275), SITE(37234), t59603, uint32_t(2)); }); });
(void)({ const Value t59604 = P15_32282; ({ const Value t59605[] = {listed({listed({({ double t59606 = (num(R5_32285) * 0.34); f3665(t59606, Value((-num(R5_32285))), x_32283, u_32289, v_32290, y_32284); }), f3665((num(R5_32285) * 0.8), Value(0.0), x_32283, u_32289, v_32290, y_32284), f3665((num(R5_32285) * 0.34), R5_32285, x_32283, u_32289, v_32290, y_32284)}), listed({f3665(0.0, Value(0.0), x_32283, u_32289, v_32290, y_32284), f3665((num(R5_32285) * 0.8), Value(0.0), x_32283, u_32289, v_32290, y_32284)})}), null, Value(0.8)}; invoke(t59604, NM(276), SITE(37235), t59605, uint32_t(3)); }); });
(void)({ const Value t59607 = P15_32282; ({ Arr* t59608 = array(4); spread(t59608, f3665((num(R5_32285) * 0.8), Value(0.0), x_32283, u_32289, v_32290, y_32284)); t59608->push(Value((num(R5_32285) * 0.06))); t59608->push(fill_32287); t59608->push(Value(false)); const Value t59608r = invoke(t59607, NM(262), SITE(37236), t59608->a, uint32_t(t59608->n)); keep(t59608); t59608r; }); });
return undefined;
}
// h4 103170
Value f3723(double e_32723, Value sd_32653, Value n3_32635, Box* i_32712, Box* q2_32710, Value H_3_32714) { Globals& G = *now_; 
return ({ const Value t60503 = H_3_32714; const Value t60504 = Value(((num(q2_32710->v) * 8.0) + e_32723)); Value t60502 = element(t60503, t60504); if (t60502.none()) { t60502 = ({ const Value t60505[] = {sd_32653, Value(((3590.0 + e_32723) + (num(n3_32635) * 7.0))), ({ double t60506 = (num(i_32712->v) * 5.0); add(Value(t60506), q2_32710->v); })}; call(G.hash_264, undefined, t60505, uint32_t(3)); }); put(t60503, t60504, t60502); } t60502; });
}
// h4 109735
Value f3987(double q2_34743, Value w_34734, double k_34739, Value n3_34735) { Globals& G = *now_; 
return ({ const Value t65535[] = {get(w_34734, NM(137), SITE(40208)), Value((1400.0 + q2_34743)), Value(k_34739), n3_34735}; call(G.hash_264, undefined, t65535, uint32_t(4)); });
}
// function 111252
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_36167 = c.fn->held_()[0];   
Value z_36174 = ({ const Value t67875[] = {S37_36167}; call(G.wordSize_1532, undefined, t67875, uint32_t(1)); }); Value d_36175 = (truthy(get(S37_36167, NM(408), SITE(41911))) ? add(get(S37_36167, NM(153), SITE(41909)), Value(0.12)) : Value((num(get(S37_36167, NM(153), SITE(41910))) - 0.02))); double O2_36176 = (num(({ Value t67876 = get(S37_36167, NM(1046), SITE(41912)); add(t67876, get(S37_36167, NM(1047), SITE(41913))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S37_36167, NM(126), SITE(41914))) - 0.04)), Value(O2_36176), ({ Value t67879 = ({ const Value t67877 = S37_36167; ({ const Value t67878[] = {Value(O2_36176)}; invoke(t67877, NM(203), SITE(41915), t67878, uint32_t(1)); }); }); add(t67879, (truthy(get(S37_36167, NM(408), SITE(41917))) ? get(S37_36167, NM(153), SITE(41916)) : d_36175)); }), z_36174}), listed({Value(1.0), Value((num(({ Value t67880 = get(S37_36167, NM(126), SITE(41918)); add(t67880, get(S37_36167, NM(127), SITE(41919))); })) / 2.0)), Value((num(get(S37_36167, NM(1046), SITE(41920))) - 0.04)), add(({ const Value t67881 = S37_36167; ({ const Value t67882[] = {get(S37_36167, NM(1046), SITE(41921))}; invoke(t67881, NM(203), SITE(41922), t67882, uint32_t(1)); }); }), d_36175), z_36174})});
}
// lit8 112110
Value f4243(Value c2_36585, Value tint4_36548) { 
return listed({Value(({ Value t68938 = element(c2_36585, 0.0); (num(t68938) * num(element(tint4_36548, 0.0))); })), Value(({ Value t68939 = element(c2_36585, 1.0); (num(t68939) * num(element(tint4_36548, 1.0))); })), Value(({ Value t68940 = element(c2_36585, 2.0); (num(t68940) * num(element(tint4_36548, 2.0))); }))});
}
// block7 112111
double f4245(double s2_36587, Value t_36539, Value K2_36543) { 
return std::floor(({ double t68942 = (s2_36587 - num(get(t_36539, NM(78), SITE(42405)))); (t68942 / num(get(K2_36543, NM(320), SITE(42406)))); }));
}
// flag3 112351
Value f4272(Value q2_36822, double h4_36823, double high4_36824, Value word4_36825, Value col_36826, Value ink2_36827, Value L5_36537, Value C7_36544, Value sc_36536, Value out10_36538) { Globals& G = *now_; 
Value G21_36828 = ({ const Value t68990[] = {word4_36825}; call(G.strokes_373, undefined, t68990, uint32_t(1)); }); double k_36829 = (high4_36824 * 0.6); double wide4_36830 = ((num(get(G21_36828, NM(4), SITE(42440))) * k_36829) + (high4_36824 * 0.34)); Value e_36831 = get(q2_36822, NM(115), SITE(42441));
for (Walk t68991(listed({Value((-1.0)), Value(1.0)})); t68991.next();) { Value dir_36832 = t68991.now();
{
Value p_36833 = f4240(({ Value t68992 = get(q2_36822, NM(114), SITE(42442)); add(t68992, Value((num(dir_36832) * 0.07))); }), C7_36544, sc_36536, out10_36538); double o0_36834 = ({ Value t68993 = f4242(p_36833, e_36831); (num(t68993) - (num(e_36831) * (0.06 + wide4_36830))); }); Value lo_36835 = (less(e_36831, Value(0.0), 1) ? Value(o0_36834) : add(f4242(p_36833, e_36831), Value(0.06)));
(void)({ const Value t68994 = L5_36537; ({ const Value t68995[] = {f4241(p_36833, lo_36835, Value(h4_36823), out10_36538), f4241(p_36833, add(lo_36835, Value(wide4_36830)), Value(h4_36823), out10_36538), f4241(p_36833, add(lo_36835, Value(wide4_36830)), Value((h4_36823 + high4_36824)), out10_36538), f4241(p_36833, lo_36835, Value((h4_36823 + high4_36824)), out10_36538), col_36826, Value(2.0)}; invoke(t68994, NM(1437), SITE(42443), t68995, uint32_t(6)); }); });
Value f3_36836 = f4240(({ Value t68996 = get(q2_36822, NM(114), SITE(42444)); add(t68996, Value((num(dir_36832) * 0.1))); }), C7_36544, sc_36536, out10_36538); bool flip4_36837 = less(dir_36832, Value(0.0), 1);
for (Walk t68997(get(G21_36828, NM(204), SITE(42445))); t68997.next();) { const Value t68998 = listOf(t68997.now()); Value x02_36838 = element(t68998, 0.0); Value y02_36839 = element(t68998, 1.0); Value x12_36840 = element(t68998, 2.0); Value y12_36841 = element(t68998, 3.0); Value th2_36842 = element(t68998, 4.0);
{
double dx_36845 = (num(x12_36840) - num(x02_36838)); double dy_36846 = (num(y12_36841) - num(y02_36839)); double z_36847 = ({ const double t68999 = Jhypot(dx_36845, dy_36846); truthy(t68999) ? t68999 : 1.0; }); double nx_36848 = ((((-dy_36846) / z_36847) * num(th2_36842)) / 2.0); double ny_36849 = (((dx_36845 / z_36847) * num(th2_36842)) / 2.0); double ex_36850 = (((dx_36845 / z_36847) * num(th2_36842)) * 0.5); double ey_36851 = (((dy_36846 / z_36847) * num(th2_36842)) * 0.5);
(void)({ const Value t69000 = L5_36537; ({ const Value t69001[] = {({ Value t69002 = f4273(Value(((num(x02_36838) - ex_36850) + nx_36848)), lo_36835, flip4_36837, wide4_36830, high4_36824, k_36829); f4241(f3_36836, t69002, Value(f4274(Value(((num(y02_36839) - ey_36851) + ny_36849)), h4_36823, high4_36824, k_36829)), out10_36538); }), ({ Value t69003 = f4273(add(add(x12_36840, Value(ex_36850)), Value(nx_36848)), lo_36835, flip4_36837, wide4_36830, high4_36824, k_36829); f4241(f3_36836, t69003, Value(f4274(add(add(y12_36841, Value(ey_36851)), Value(ny_36849)), h4_36823, high4_36824, k_36829)), out10_36538); }), ({ Value t69004 = f4273(Value((num(add(x12_36840, Value(ex_36850))) - nx_36848)), lo_36835, flip4_36837, wide4_36830, high4_36824, k_36829); f4241(f3_36836, t69004, Value(f4274(Value((num(add(y12_36841, Value(ey_36851))) - ny_36849)), h4_36823, high4_36824, k_36829)), out10_36538); }), ({ Value t69005 = f4273(Value(((num(x02_36838) - ex_36850) - nx_36848)), lo_36835, flip4_36837, wide4_36830, high4_36824, k_36829); f4241(f3_36836, t69005, Value(f4274(Value(((num(y02_36839) - ey_36851) - ny_36849)), h4_36823, high4_36824, k_36829)), out10_36538); }), ink2_36827, Value(2.0)}; invoke(t69000, NM(1437), SITE(42446), t69001, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(312), {Value(wide4_36830)});
}
// e 116049
Value f4557(Value x_38723, Value g_38708, Value P15_38684, Value mid5_38705) { 
return listed({({ Value t72025 = element(g_38708, 0.0); add(t72025, Value(({ Value t72024 = element(get(P15_38684, NM(115), SITE(44916)), 0.0); (num(t72024) * (num(x_38723) - num(mid5_38705))); }))); }), ({ Value t72027 = element(g_38708, 2.0); add(t72027, Value(({ Value t72026 = element(get(P15_38684, NM(115), SITE(44917)), 1.0); (num(t72026) * (num(x_38723) - num(mid5_38705))); }))); })});
}
// sky 117084
Value w4603(const Call& c) { Globals& G = *now_; (void)c;   const Value w_39004 = c.fn->held_()[0]; const Value a0_39009 = c.fn->held_()[1];  Value t_39015 = c[0]; 
return ({ const Value t72739[] = {({ const Value t72740 = w_39004; ({ const Value t72741[] = {t_39015}; invoke(t72740, NM(347), SITE(45423), t72741, uint32_t(1)); }); }), Value((num(a0_39009) - (M_PI / 2.0)))}; call(G.swing_2074, undefined, t72739, uint32_t(2)); });
}
// fore2 121854
bool f4905(double i2_40805, Value skin4_40673, Value kind3_40674, Value nor_40664, Value m3_40663, Value ring7_40660, Value E2_40389) { Globals& G = *now_; 
if (truthy(skin4_40673)) {
return equal(element(kind3_40674, i2_40805), Value(2.0));
}
Value a2_40806 = ({ Value t76081 = element(nor_40664, i2_40805); element(t76081, (num(m3_40663) - 1.0)); }); Value b_40807 = ({ Value t76082 = element(nor_40664, (i2_40805 + 1.0)); element(t76082, (num(m3_40663) - 1.0)); }); Value N9_40808 = ({ const Value t76083[] = {listed({Value(0.0), ({ Value t76084 = element(a2_40806, 1.0); add(t76084, element(b_40807, 1.0)); }), ({ Value t76085 = element(a2_40806, 2.0); add(t76085, element(b_40807, 2.0)); })})}; call(G.norm2_4188, undefined, t76083, uint32_t(1)); }); bool over24_40809 = ({ double t76090 = (num(({ Value t76088 = element(({ Value t76086 = element(ring7_40660, i2_40805); element(t76086, (num(m3_40663) - 1.0)); }), 1.0); add(t76088, element(({ Value t76087 = element(ring7_40660, (i2_40805 + 1.0)); element(t76087, (num(m3_40663) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t76090), add(({ const Value t76089 = get(E2_40389, NM(849), SITE(47350)); truthy(t76089) ? t76089 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N9_40808, 2.0), Value((over24_40809 ? 0.16 : 0.5)), 1) && (({ Value t76091 = element(N9_40808, 2.0); less(t76091, Value((num(element(N9_40808, 1.0)) * 0.9)), 1); }) || over24_40809));
}
// function 121916
Value w4922(const Call& c) { (void)c;   const Value base11_40649 = c.fn->held_()[0];  Value __40859 = c[0]; Value i_40860 = c[1]; 
return add(base11_40649, i_40860);
}
// build7 139928
Value f5098(Value gl_41865, Value q2_41866) { Globals& G = *now_; 
Value out10_41867 = Value(array());

if (({ Value t77723 = get(q2_41866, NM(1505), SITE(48067)); !equal(t77723, ({ 0.0; undefined; })); })) {
{
Value p_41882 = ({ const Value t77726 = get(q2_41866, NM(297), SITE(48068)); truthy(t77726) ? t77726 : ({ const Value t77724[] = {get(q2_41866, NM(1505), SITE(48069)), ({ const Value t77725 = get(q2_41866, NM(50), SITE(48070)); truthy(t77725) ? t77725 : Value(0.0); })}; call(G.other_939, undefined, t77724, uint32_t(2)); }); }); Value side8_41883 = f4804(made(SHAPE(746), {get(q2_41866, NM(1505), SITE(48071)), p_41882, get(q2_41866, NM(757), SITE(48072)), get(q2_41866, NM(440), SITE(48073))})); Value A3_41884 = ({ Value t77727 = G.ART_1027; element(t77727, get(q2_41866, NM(1505), SITE(48074))); });
(void)({ A3_41884; undefined; });
Value E2_41885 = ({ const Value t77730 = ({ Value t77729 = G.ENDS2_4567; element(t77729, ({ const Value t77728[] = {get(q2_41866, NM(1505), SITE(48075))}; call(G.bodyOf_123, undefined, t77728, uint32_t(1)); })); }); truthy(t77730) ? t77730 : f4831(185.0, 132.0, 88.0, undefined); });
(void)({ Value t77736 = ({ const Value t77731[] = {get(p_41882, NM(160), SITE(48076))}; call(G.hex8_4582, undefined, t77731, uint32_t(1)); }); Value t77737 = (truthy(get(p_41882, NM(13), SITE(48080))) ? ({ const Value t77732[] = {get(p_41882, NM(13), SITE(48077))}; call(G.hex8_4582, undefined, t77732, uint32_t(1)); }) : (truthy(get(p_41882, NM(538), SITE(48079))) ? ({ const Value t77733[] = {get(p_41882, NM(538), SITE(48078))}; call(G.hex8_4582, undefined, t77733, uint32_t(1)); }) : null)); f5099(side8_41883, E2_41885, t77736, t77737, made(SHAPE(747), {get(q2_41866, NM(757), SITE(48081)), ({ const Value t77734[] = {({ const Value t77735 = get(q2_41866, NM(590), SITE(48082)); !t77735.none() ? t77735 : get(q2_41866, NM(1505), SITE(48083)); }), get(A3_41884, NM(703), SITE(48084))}; call(G.outOf_4581, undefined, t77734, uint32_t(2)); })}), 0.0, Value(0.0), gl_41865, q2_41866, out10_41867); });
return out10_41867;
}
}
Value K2_41869 = ({ Value t77738 = get(q2_41866, NM(57), SITE(48085)); f749(t77738, get(q2_41866, NM(758), SITE(48086))); }); Value names6_41870 = ({ Value t77739 = get(q2_41866, NM(57), SITE(48087)); Value t77740 = get(q2_41866, NM(758), SITE(48088)); f5084(t77739, t77740, get(q2_41866, NM(79), SITE(48089))); }); Value more8_41871 = ({ Obj* t77741 = object(6); t77741->put(NM(770), get(q2_41866, NM(770), SITE(48090))); t77741->put(NM(725), get(q2_41866, NM(725), SITE(48091))); t77741->put(NM(1902), get(q2_41866, NM(1902), SITE(48092))); t77741->put(NM(757), get(q2_41866, NM(757), SITE(48093))); t77741->put(NM(1508), ({ const Value t77742[] = {get(q2_41866, NM(79), SITE(48094))}; call(G.HAND3_4586, undefined, t77742, uint32_t(1)); })); copyInto(t77741, (truthy(get(q2_41866, NM(156), SITE(48096))) ? made(SHAPE(748), {get(q2_41866, NM(156), SITE(48095))}) : Value(object()))); Value{t77741}; }); Value body3_41872 = ({ const Value t77743[] = {get(q2_41866, NM(687), SITE(48097))}; call(G.hex8_4582, undefined, t77743, uint32_t(1)); }); Value two10_41873 = (truthy(get(q2_41866, NM(1899), SITE(48099))) ? ({ const Value t77744[] = {get(q2_41866, NM(1899), SITE(48098))}; call(G.hex8_4582, undefined, t77744, uint32_t(1)); }) : null);
(void)({ const Value t77745 = get(K2_41869, NM(751), SITE(48100)); ({ const Value t77746[] = {Value(function(w5100, "", 2, {q2_41866, K2_41869, more8_41871, names6_41870, two10_41873, body3_41872, gl_41865, out10_41867}, 2))}; invoke(t77745, NM(21), SITE(48101), t77746, uint32_t(1)); }); });
return out10_41867;
}
// function 142959
Value w5157(const Call& c) { (void)c;     Value n3_42318 = c[0]; 
return Value((num(n3_42318) * 0.92));
}
// function 151316
Value w5228(const Call& c) { (void)c;   const Value k_42884 = c.fn->held_()[0];  Value a2_42885 = c[0]; Value b_42886 = c[1]; 
return Value(({ const double t79797 = ({ Value t79795 = element(a2_42885, k_42884); (num(t79795) - num(element(b_42886, k_42884))); }); truthy(t79797) ? t79797 : ({ Value t79796 = get(a2_42885, NM(1970), SITE(49509)); (num(t79796) - num(get(b_42886, NM(1970), SITE(49510)))); }); }));
}
// function 155685
Value w5272(const Call& c) { (void)c;   const Value was_43100 = c.fn->held_()[0];  Value q3_43107 = c[0]; 
return Value(({ Value t80192 = get(q3_43107, NM(1612), SITE(49744)); !equal(t80192, ({ Value t80190; t80190 = ({ const Value t80191 = was_43100; if (t80191.none()) goto L80189; get(t80191, NM(1612), SITE(49745)); }); L80189: t80190; })); }));
}
// function 158578
Value w5301(const Call& c) { (void)c;     Value a2_43262 = c[0]; Value q2_43263 = c[1]; 
return add(a2_43262, element(q2_43263, 0.0));
}
// at18 158659
Value f5312(Value s2_43329, Value c2_43311, double n3_43313, Value L5_43312) { Globals& G = *now_; 
double q2_43330 = (num(({ const Value t80592[] = {Value(({ double t80593 = (num(s2_43329) - num(get(c2_43311, NM(78), SITE(50091)))); (t80593 / num(get(c2_43311, NM(59), SITE(50092)))); }))}; call(G.clamp24_5156, undefined, t80592, uint32_t(1)); })) * n3_43313); double i_43331 = Jmin((n3_43313 - 1.0), double(i32(q2_43330) | i32(0.0)));
return ({ Value t80595 = element(L5_43312, i_43331); add(t80595, Value((({ Value t80594 = element(L5_43312, (i_43331 + 1.0)); (num(t80594) - num(element(L5_43312, i_43331))); }) * (q2_43330 - i_43331)))); });
}
// nearest 162924
Value f5342(Value from3_43495, Value list5_43496, Value dir_43497) { 
Value a2_43498 = ({ const Value t80886 = from3_43495; invoke(t80886, NM(11), SITE(50322), nullptr, uint32_t(0)); }); double ax2_43499 = (num(({ Value t80887 = get(a2_43498, NM(12), SITE(50323)); add(t80887, get(a2_43498, NM(327), SITE(50324))); })) / 2.0); double ay2_43500 = (num(({ Value t80888 = get(a2_43498, NM(13), SITE(50325)); add(t80888, get(a2_43498, NM(2022), SITE(50326))); })) / 2.0);
Value best2_43501 = null; double cost_43502 = 1000000000.0;
for (Walk t80889(list5_43496); t80889.next();) { Value e_43503 = t80889.now();
{
if (equal(e_43503, from3_43495)) {
continue;
}
Value b_43504 = ({ const Value t80890 = e_43503; invoke(t80890, NM(11), SITE(50327), nullptr, uint32_t(0)); }); double dx_43505 = ((num(({ Value t80891 = get(b_43504, NM(12), SITE(50328)); add(t80891, get(b_43504, NM(327), SITE(50329))); })) / 2.0) - ax2_43499); double dy_43506 = ((num(({ Value t80892 = get(b_43504, NM(13), SITE(50330)); add(t80892, get(b_43504, NM(2022), SITE(50331))); })) / 2.0) - ay2_43500); double gap3_43507 = (equal(dir_43497, TX(376)) ? ({ Value t80893 = get(a2_43498, NM(13), SITE(50332)); (num(t80893) - num(get(b_43504, NM(2022), SITE(50333)))); }) : (equal(dir_43497, TX(2962)) ? ({ Value t80894 = get(b_43504, NM(13), SITE(50334)); (num(t80894) - num(get(a2_43498, NM(2022), SITE(50335)))); }) : (equal(dir_43497, TX(13)) ? ({ Value t80895 = get(a2_43498, NM(12), SITE(50336)); (num(t80895) - num(get(b_43504, NM(327), SITE(50337)))); }) : ({ Value t80896 = get(b_43504, NM(12), SITE(50338)); (num(t80896) - num(get(a2_43498, NM(327), SITE(50339)))); }))));
if ((gap3_43507 < (-3.0))) {
continue;
}
double side8_43508 = ((equal(dir_43497, TX(376)) || equal(dir_43497, TX(2962))) ? ((Jmax(0.0, ({ double t80899 = ({ Value t80897 = get(a2_43498, NM(12), SITE(50340)); Jmax(num(t80897), num(get(b_43504, NM(12), SITE(50341)))); }); (t80899 - ({ Value t80898 = get(a2_43498, NM(327), SITE(50342)); Jmin(num(t80898), num(get(b_43504, NM(327), SITE(50343)))); })); })) * 2.0) + (std::fabs(dx_43505) * 0.2)) : ((Jmax(0.0, ({ double t80902 = ({ Value t80900 = get(a2_43498, NM(13), SITE(50344)); Jmax(num(t80900), num(get(b_43504, NM(13), SITE(50345)))); }); (t80902 - ({ Value t80901 = get(a2_43498, NM(2022), SITE(50346)); Jmin(num(t80901), num(get(b_43504, NM(2022), SITE(50347)))); })); })) * 6.0) + (std::fabs(dy_43506) * 0.3))); double c2_43509 = (Jmax(0.0, gap3_43507) + side8_43508);
if ((c2_43509 < cost_43502)) {
{
(void)(cost_43502 = c2_43509);
(void)(best2_43501 = e_43503);
}
}
}
}
return best2_43501;
}
// settle2 163470
Value f5351(Value l_43624, double n3_43625) { Globals& G = *now_; 
double m3_43626 = (-1.0);
{ double i_43627 = 0.0;
for (; (i_43627 < n3_43625); (i_43627 = (i_43627 + 1.0))) {
if (truthy(get(element(l_43624, i_43627), NM(1023), SITE(50482)))) {
(void)(m3_43626 = i_43627);
}
} }
if ((m3_43626 < 0.0)) {
(void)(m3_43626 = 0.0);
}
for (Walk t81068(listed({Value(1.0), Value((-1.0))})); t81068.next();) { Value d_43628 = t81068.now();
{
double c2_43629 = 0.0;
(void)({ Value t81071 = G.SEEN8_5341; double t81072 = ({ const double t81069 = c2_43629; c2_43629 = (t81069 + 1.0); t81069; }); ({ const Value t81070 = element(l_43624, m3_43626); put(t81071, Value(t81072), t81070); t81070; }); });
{ Value i_43630 = add(Value(m3_43626), d_43628);
for (; (less(i_43630, Value(0.0), 3) && less(i_43630, Value(n3_43625), 0)); (void)(i_43630 = add(i_43630, d_43628))) {
{
Value o_43631 = element(l_43624, i_43630);
{ double again4_43632 = 0.0;
for (; (again4_43632 < 6.0); (again4_43632 = (again4_43632 + 1.0))) {
{
bool moved2_43633 = false;
{ double q2_43634 = 0.0;
for (; ({ double t81076 = q2_43634; (t81076 < c2_43629); }); (q2_43634 = (q2_43634 + 1.0))) {
{
Value p_43635 = ({ Value t81077 = G.SEEN8_5341; element(t81077, q2_43634); }); double hs_43636 = (num(({ Value t81078 = get(p_43635, NM(59), SITE(50483)); add(t81078, get(o_43631, NM(59), SITE(50484))); })) / 2.0);
if (((((({ Value t81079 = get(o_43631, NM(78), SITE(50485)); (num(t81079) - num(get(p_43635, NM(78), SITE(50486)))); }) * num(d_43628)) < hs_43636) && (std::fabs(({ Value t81080 = get(o_43631, NM(78), SITE(50487)); (num(t81080) - num(get(p_43635, NM(78), SITE(50488)))); })) < hs_43636)) && ({ double t81085 = std::fabs(({ Value t81081 = get(o_43631, NM(8), SITE(50489)); (num(t81081) - num(get(p_43635, NM(8), SITE(50490)))); })); less(Value(t81085), ({ Value t81084 = ({ const Value t81082[] = {o_43631}; call(G.halfWide_5337, undefined, t81082, uint32_t(1)); }); add(t81084, ({ const Value t81083[] = {p_43635}; call(G.halfWide_5337, undefined, t81083, uint32_t(1)); })); }), 0); }))) {
{
(void)({ const Value t81087 = ({ Value t81086 = get(p_43635, NM(78), SITE(50491)); add(t81086, Value((num(d_43628) * (hs_43636 + 0.003)))); }); set(o_43631, NM(78), t81087, SITE(50492)); t81087; });
(void)(moved2_43633 = true);
}
}
}
} }
if (!moved2_43633) {
break;
}
}
} }
(void)({ Value t81090 = G.SEEN8_5341; ({ const Value t81089 = o_43631; put(t81090, Value(({ const double t81088 = c2_43629; c2_43629 = (t81088 + 1.0); t81088; })), t81089); t81089; }); });
}
} }
}
}
return undefined;
}
// function 164679
Value w5427(const Call& c) { (void)c;   const Value gone2_44005 = c.fn->held_()[0];  Value k_44010 = c[0]; 
return Value(!truthy(({ const Value t81765 = gone2_44005; ({ const Value t81766[] = {k_44010}; invoke(t81765, NM(306), SITE(51279), t81766, uint32_t(1)); }); })));
}
// function 166074
Value w5511(const Call& c) { (void)c;     const Value t82398 = listOf(c[0]); Value i_44258 = element(t82398, 0.0); Value v_44259 = element(t82398, 1.0); 
return listed({i_44258, v_44259});
}
// hold 166415
Value w5556(const Call& c) { (void)c;     Value s2_44407 = c[0]; Value res_44408 = c[1]; 
if ((equal(({ Value t82629; t82629 = ({ const Value t82630 = get(s2_44407, NM(2200), SITE(52109)); if (t82630.none()) goto L82628; get(t82630, NM(57), SITE(52110)); }); L82628: t82629; }), TX(3260)) && equal(get(get(s2_44407, NM(2200), SITE(52111)), NM(1865), SITE(52112)), TX(2344)))) {
(void)({ const Value t82631 = res_44408; set(get(s2_44407, NM(2200), SITE(52113)), NM(1554), t82631, SITE(52114)); t82631; });
}
return undefined;
}
// function 167103
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44632 = c.fn->held_()[0];  Value i2_44641 = c[0]; 
return Value((((equal(get(element(G.CARS6_5463, i2_44641), NM(57), SITE(52726)), TX(2649)) && less(get(element(G.CARS6_5463, i2_44641), NM(2206), SITE(52727)), Value(15000.0), 1)) && ({ Value t83370 = get(element(G.CARS6_5463, i2_44641), NM(2122), SITE(52728)); less(t83370, add(({ const Value t83369[] = {s2_44632}; call(G.tier_5622, undefined, t83369, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t83371 = get(s2_44632, NM(1503), SITE(52729)); ({ const Value t83372[] = {Value(function(w5615, "", 1, {i2_44641}, 2))}; invoke(t83371, NM(56), SITE(52730), t83372, uint32_t(1)); }); }))));
}
// phood 167143
Value w5628(const Call& c) { (void)c;      
return TX(3382);
}
// function 167308
Value w5644(const Call& c) { (void)c;     Value l_44741 = c[0]; 
return element(l_44741, 0.0);
}
// function 170461
Value w5844(const Call& c) { (void)c;     Value p2_45447 = c[0]; 
return ({ const Value t86517 = p2_45447; ({ const Value t86518[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4052), Value(0.0)}; invoke(t86517, NM(158), SITE(55729), t86518, uint32_t(6)); }); });
}
// function 170612
Value w5867(const Call& c) { (void)c;   const Value u_45542 = c.fn->held_()[0]; const Value v_45543 = c.fn->held_()[1]; const Value n3_45545 = c.fn->held_()[2]; const Value s2_45492 = c.fn->held_()[3];  Value p3_45546 = c[0]; 
(void)({ const Value t86693 = p3_45546; ({ const Value t86694[] = {Value(0.0), Value(0.0), u_45542, v_45543, TX(4104)}; invoke(t86693, NM(158), SITE(55844), t86694, uint32_t(5)); }); });
(void)({ const Value t86695 = p3_45546; ({ const Value t86696[] = {Value(0.01), Value(0.014), Value((num(u_45542) - 0.02)), Value((num(v_45543) - 0.024)), element(listed({TX(4105), TX(4106), TX(3980)}), n3_45545), Value(0.0)}; invoke(t86695, NM(158), SITE(55845), t86696, uint32_t(6)); }); });
(void)({ const Value t86697 = p3_45546; ({ const Value t86698[] = {((equal(n3_45545, Value(0.0)) && !looseEqual(get(s2_45492, NM(2363), SITE(55847)), null)) ? get(s2_45492, NM(2363), SITE(55846)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_45545)), Value(0.05), Value(0.03), Value((truthy(n3_45545) ? 0.024 : 0.032)), made(SHAPE(954), {Value(1.0), Value(0.0)})}; invoke(t86697, NM(1099), SITE(55848), t86698, uint32_t(5)); }); });
if ((!truthy(n3_45545) && !looseEqual(get(s2_45492, NM(2363), SITE(55849)), null))) {
{
(void)({ const Value t86699 = p3_45546; ({ const Value t86700[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4107), Value(0.016)}; invoke(t86699, NM(204), SITE(55850), t86700, uint32_t(3)); }); });
(void)({ const Value t86701 = p3_45546; ({ const Value t86702[] = {Value(0.035), Value(0.088), Value(0.011), TX(4108), Value(0.0)}; invoke(t86701, NM(143), SITE(55851), t86702, uint32_t(5)); }); });
}
}
return undefined;
}
// function 172045
Value w6001(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45994 = c[0]; 
return ({ const Value t87707[] = {p2_45994, made(SHAPE(988), {TX(4324), TX(4325)})}; call(G.under10_5826, undefined, t87707, uint32_t(2)); });
}
// hang2 172797
Value f6054(Value id_46210, Value f3_46211, Value p_46175, Value X_46170, Value B13_46174, Value k_46169, Value P15_46167) { 
Value q2_46212 = f6053(id_46210, P15_46167);
if (truthy(q2_46212)) {
(void)({ const Value t88187 = p_46175; ({ const Value t88188[] = {({ const Value t88189[] = {get(q2_46212, NM(7), SITE(56721))}; call(X_46170, undefined, t88189, uint32_t(1)); }), Value((num(B13_46174) - (num(get(q2_46212, NM(8), SITE(56722))) * num(k_46169)))), f3_46211}; invoke(t88187, NM(54), SITE(56723), t88188, uint32_t(3)); }); });
}
return undefined;
}
// function 174988
Value w6231(const Call& c) { (void)c;     Value p2_46711 = c[0]; 
return ({ const Value t89829 = p2_46711; ({ const Value t89830[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1736), Value(0.035)}; invoke(t89829, NM(285), SITE(57575), t89830, uint32_t(3)); }); });
}
// fx 175083
Value w6267(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_46811 = truthy(c.fn->held_()[0]); const Value G21_46802 = c.fn->held_()[1]; const Value d_46800 = c.fn->held_()[2]; const Value t_46810 = c.fn->held_()[3]; const double t1_46805 = num(c.fn->held_()[4]); const double x02_46807 = num(c.fn->held_()[5]);  Value x_46821 = c[0]; Value V5_46822 = c[1]; 
if (run9_46811) {
(void)({ const Value t89959[] = {x_46821, V5_46822, G21_46802, get(d_46800, NM(141), SITE(57671)), t_46810, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_5954, undefined, t89959, uint32_t(8)); });
}
if (truthy(({ const Value t89960[] = {t_46810, Value(t1_46805), Value((t1_46805 + 0.4))}; call(G.on6_5939, undefined, t89960, uint32_t(3)); }))) {
(void)({ const Value t89961[] = {x_46821, ({ const Value t89962 = V5_46822; ({ const Value t89963[] = {Value(x02_46807)}; invoke(t89962, NM(114), SITE(57672), t89963, uint32_t(1)); }); }), Value(({ Value t89964 = get(V5_46822, NM(8), SITE(57673)); (num(t89964) - (0.05 * num(get(V5_46822, NM(164), SITE(57674))))); })), get(V5_46822, NM(164), SITE(57675)), t_46810, Value(12.0), Value(0.5)}; call(G.sparks2_5758, undefined, t89961, uint32_t(7)); });
}
if (truthy(({ const Value t89965[] = {t_46810, Value((t1_46805 - 0.05)), Value((t1_46805 + 1.1))}; call(G.on6_5939, undefined, t89965, uint32_t(3)); }))) {
{
double q2_46823 = (((num(t_46810) - t1_46805) + 0.05) / 1.15);
(void)({ Value t89969 = ({ const Value t89966 = V5_46822; ({ const Value t89967[] = {Value(x02_46807)}; invoke(t89966, NM(114), SITE(57676), t89967, uint32_t(1)); }); }); double t89970 = ({ Value t89968 = get(V5_46822, NM(8), SITE(57677)); (num(t89968) - (0.1 * num(get(V5_46822, NM(164), SITE(57678))))); }); double t89971 = ((0.5 + q2_46823) * num(get(V5_46822, NM(164), SITE(57679)))); double t89972 = ((0.12 + (0.2 * q2_46823)) * num(get(V5_46822, NM(164), SITE(57680)))); f1914(x_46821, t89969, Value(t89970), Value(t89971), Value(t89972), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_46823)))); });
}
}
return undefined;
}
// x 175150
double f6289(Value t_46894, double hit3_46890) { 
return (less(t_46894, Value(hit3_46890), 0) ? ((-9.5) * Jpow((1.0 - (num(t_46894) / hit3_46890)), 1.5)) : 0.0);
}
// function 175430
Value w6361(const Call& c) { (void)c;   const Value X_47137 = c.fn->held_()[0]; const double py2_47138 = num(c.fn->held_()[1]); const Value hot3_47136 = c.fn->held_()[2];  Value x_47144 = c[0]; Value V5_47145 = c[1]; Value X__47146 = c[2]; 
(void)({ const Value t90528 = x_47144; invoke(t90528, NM(35), SITE(58095), nullptr, uint32_t(0)); });
(void)({ const Value t90529 = TX(642); set(x_47144, NM(238), t90529, SITE(58096)); t90529; });
Value cx_47147 = ({ const Value t90530[] = {Value((num(X_47137) - 1.05))}; call(X__47146, undefined, t90530, uint32_t(1)); }); double y_47148 = ({ Value t90531 = get(V5_47145, NM(8), SITE(58097)); (num(t90531) - ((py2_47138 - 0.3) * num(get(V5_47145, NM(164), SITE(58098))))); });
(void)({ double t90532 = (0.85 * num(get(V5_47145, NM(164), SITE(58099)))); double t90533 = (0.5 * num(get(V5_47145, NM(164), SITE(58100)))); Value t90534 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1914(x_47144, cx_47147, Value(y_47148), Value(t90532), Value(t90533), t90534, Value((0.4 * num(hot3_47136)))); });
(void)({ double t90536 = ({ Value t90535 = get(V5_47145, NM(8), SITE(58101)); (num(t90535) - ((py2_47138 - 0.06) * num(get(V5_47145, NM(164), SITE(58102))))); }); double t90537 = (0.55 * num(get(V5_47145, NM(164), SITE(58103)))); double t90538 = (0.12 * num(get(V5_47145, NM(164), SITE(58104)))); Value t90539 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1914(x_47144, cx_47147, Value(t90536), Value(t90537), Value(t90538), t90539, Value((0.55 * num(hot3_47136)))); });
(void)({ const Value t90540 = x_47144; invoke(t90540, NM(40), SITE(58105), nullptr, uint32_t(0)); });
return undefined;
}
// draw 175667
Value w6406(const Call& c) { (void)c;   const Value X_47330 = c.fn->held_()[0]; const double arm3_47328 = num(c.fn->held_()[1]); const double L5_47329 = num(c.fn->held_()[2]); const double pump_47323 = num(c.fn->held_()[3]); const Value y_47321 = c.fn->held_()[4]; const Value G21_47320 = c.fn->held_()[5]; const Value d_47324 = c.fn->held_()[6]; const Value out10_47326 = c.fn->held_()[7];  Value p_47331 = c[0]; Value i_47332 = c[1]; Value t90911 = c[2]; if (t90911.undef()) t90911 = Value(object()); Value s2_47333 = t90911; 
(void)({ const Value t90912 = p_47331; ({ const Value t90913[] = {X_47330, Value(0.0), Value(function(w6407, "", 1, {Value(arm3_47328), Value(L5_47329), Value(pump_47323), i_47332, y_47321, s2_47333, G21_47320}, 2)), Value(0.0), d_47324, Value(1.0)}; invoke(t90912, NM(419), SITE(58290), t90913, uint32_t(6)); }); });
if (!equal(i_47332, ({ 0.0; undefined; }))) {
(void)({ const Value t90914 = p_47331; ({ const Value t90915[] = {Value((num(X_47330) - (num(d_47324) * num(out10_47326)))), y_47321, Value(function(w6408, "", 1, {i_47332, s2_47333}, 2)), ({ const Value t90916 = get(s2_47333, NM(2399), SITE(58291)); truthy(t90916) ? t90916 : Value(0.0); })}; invoke(t90914, NM(419), SITE(58292), t90915, uint32_t(4)); }); });
}
return undefined;
}
// function 178444
Value w6523(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47840 = c.fn->held_()[0];  Value p_47848 = c[0]; 
return ({ const Value t91836[] = {p_47848, Value((num(get(y_47840, NM(7), SITE(58932))) - 0.36)), Value(1.72), TX(4843)}; call(G.over22_6100, undefined, t91836, uint32_t(4)); });
}
// live 2618
Value w7056(const Call& c) { (void)c;   const Value SANS3_49440 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2];  Value p_50092 = c[0]; Value S37_50093 = c[1]; Value D10_50094 = c[2]; Value v_50095 = c[3]; 
Value t_50096 = get(v_50095, NM(153), SITE(64733)); Value I2_50097 = TX(5834);
(void)({ const Value t98368 = p_50092; ({ const Value t98369[] = {Value(toStr(get(v_50095, NM(1072), SITE(64734)))), Value((-45.5)), Value(60.0), Value(11.5), I2_50097, ({ Obj* t98370 = object(2); copyInto(t98370, SANS3_49440); t98370->put(NM(1912), Value(25.0)); Value{t98370}; })}; invoke(t98368, NM(2687), SITE(64735), t98369, uint32_t(6)); }); });
(void)({ const Value t98371 = p_50092; ({ const Value t98372[] = {get(v_50095, NM(38), SITE(64736)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t98373 = v_50095; ({ const Value t98374[] = {I2_50097, TX(5835)}; invoke(t98373, NM(269), SITE(64737), t98374, uint32_t(2)); }); }), ({ Obj* t98375 = object(2); copyInto(t98375, SANS3_49440); t98375->put(NM(1912), Value(9.0)); Value{t98375}; })}; invoke(t98371, NM(2687), SITE(64738), t98372, uint32_t(6)); }); });
(void)({ const Value t98376 = p_50092; ({ const Value t98377[] = {Value(106.0), Value((-49.0)), ({ const Value t98378[] = {Value(((-120.0) + (240.0 * num(({ const Value t98379[] = {Value((num((truthy(get(v_50095, NM(132), SITE(64740))) ? ({ const Value t98380 = get(t_50096, NM(2650), SITE(64739)); truthy(t98380) ? t98380 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98379, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98378, uint32_t(1)); }), TX(5471), Value(33.0), Value(2.6), TX(5819), Value(8.0)}; invoke(t98376, NM(1508), SITE(64741), t98377, uint32_t(8)); }); });
(void)({ const Value t98381 = p_50092; ({ const Value t98382[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5836)}; invoke(t98381, NM(262), SITE(64742), t98382, uint32_t(4)); }); });
(void)({ const Value t98383 = p_50092; ({ const Value t98384[] = {Value(106.0), Value(47.0), ({ const Value t98385[] = {Value(((-120.0) + (240.0 * num(({ const Value t98386[] = {Value(((num(({ const Value t98387 = get(t_50096, NM(2649), SITE(64743)); !t98387.none() ? t98387 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t98386, uint32_t(3)); })))))}; call(clk2_49426, undefined, t98385, uint32_t(1)); }), TX(5471), Value(33.0), Value(2.6), TX(5819), Value(8.0)}; invoke(t98383, NM(1508), SITE(64744), t98384, uint32_t(8)); }); });
(void)({ const Value t98388 = p_50092; ({ const Value t98389[] = {Value(106.0), Value(47.0), Value(5.0), TX(5836)}; invoke(t98388, NM(262), SITE(64745), t98389, uint32_t(4)); }); });
(void)({ const Value t98390 = p_50092; ({ const Value t98391[] = {Value((-48.0)), Value(0.0), ({ const Value t98392 = p_50092; ({ const Value t98393[] = {S37_50093, get(v_50095, NM(0), SITE(64746))}; invoke(t98392, NM(1497), SITE(64747), t98393, uint32_t(2)); }); }), TX(5471), Value(78.0), Value(4.0), TX(5819), Value(16.0)}; invoke(t98390, NM(1508), SITE(64748), t98391, uint32_t(8)); }); });
(void)({ const Value t98394 = p_50092; ({ const Value t98395[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t98396 = p_50092; ({ const Value t98397[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5837), TX(1820)}; invoke(t98396, NM(658), SITE(64749), t98397, uint32_t(6)); }); })}; invoke(t98394, NM(262), SITE(64750), t98395, uint32_t(4)); }); });
return undefined;
}
// max 3228
Value w7108(const Call& c) { (void)c;     Value r_50486 = c[0]; 
return Value((std::ceil(((num(r_50486) * 1.1) / 1000.0)) * 1000.0));
}
// weave 4886
Value w7238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// X 6512
Value w7389(const Call& c) { (void)c;     Value f3_51992 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_51992))));
}
// function 6918
Value w7431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_52203 = c.fn->held_()[0]; const Value f3_52205 = c.fn->held_()[1];  Value q2_52206 = c[0]; Value i_52207 = c[1]; 
(void)({ const Value t103780 = (truthy(get(q2_52206, NM(158), SITE(68214))) ? listed({Value(({ double t103772 = ({ Value t103771 = get(q2_52206, NM(265), SITE(68197)); (num(t103771) - num(get(q2_52206, NM(7), SITE(68198)))); }); (t103772 / num(get(q2_52206, NM(164), SITE(68199)))); })), Value(({ double t103774 = ({ Value t103773 = get(q2_52206, NM(160), SITE(68200)); (num(t103773) - num(get(q2_52206, NM(8), SITE(68201)))); }); (t103774 / num(get(q2_52206, NM(164), SITE(68202)))); })), Value(({ Value t103775 = get(q2_52206, NM(158), SITE(68203)); (num(t103775) / num(get(q2_52206, NM(164), SITE(68204)))); }))}) : (truthy(get(self, NM(15), SITE(68213))) ? listed({get(get(self, NM(804), SITE(68205)), NM(7), SITE(68206)), get(get(self, NM(804), SITE(68207)), NM(8), SITE(68208)), Value(({ double t103779 = (num(get(get(self, NM(804), SITE(68209)), NM(158), SITE(68210))) * 1.17); (t103779 * num(({ const Value t103778 = ({ Value t103777 = G.CLEAN_176; element(t103777, ({ const Value t103776[] = {get(get(self, NM(1099), SITE(68211)), NM(141), SITE(68212))}; call(G.bodyOf_123, undefined, t103776, uint32_t(1)); })); }); truthy(t103778) ? t103778 : Value(1.0); }))); }))}) : null)); set(self, NM(586), t103780, SITE(68215)); t103780; });
(void)({ const Value t103781 = x_52203; invoke(t103781, NM(35), SITE(68216), nullptr, uint32_t(0)); });
if (truthy(get(q2_52206, NM(158), SITE(68217)))) {
{
(void)({ const Value t103782 = x_52203; invoke(t103782, NM(180), SITE(68218), nullptr, uint32_t(0)); });
(void)({ const Value t103783 = x_52203; ({ const Value t103784[] = {get(q2_52206, NM(265), SITE(68219)), get(q2_52206, NM(160), SITE(68220)), get(q2_52206, NM(158), SITE(68221)), Value(0.0), Value(G.TAU2_131)}; invoke(t103783, NM(196), SITE(68222), t103784, uint32_t(5)); }); });
(void)({ const Value t103785 = x_52203; invoke(t103785, NM(317), SITE(68223), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103786 = x_52203; ({ const Value t103787[] = {get(q2_52206, NM(7), SITE(68224)), get(q2_52206, NM(8), SITE(68225))}; invoke(t103786, NM(201), SITE(68226), t103787, uint32_t(2)); }); });
(void)({ const Value t103788 = x_52203; ({ const Value t103789[] = {get(q2_52206, NM(164), SITE(68227)), get(q2_52206, NM(164), SITE(68228))}; invoke(t103788, NM(176), SITE(68229), t103789, uint32_t(2)); }); });
(void)({ const Value t103790[] = {get(q2_52206, NM(164), SITE(68230)), i_52207}; call(f3_52205, undefined, t103790, uint32_t(2)); });
(void)({ const Value t103791 = x_52203; invoke(t103791, NM(40), SITE(68231), nullptr, uint32_t(0)); });
return undefined;
}
// function 7070
Value w7441(const Call& c) { (void)c;     Value l_52274 = c[0]; 
return ({ Value t104073; t104073 = ({ const Value t104074 = l_52274; if (t104074.none()) goto L104072; lengthOf(t104074, SITE(68567)); }); L104072: t104073; });
}
// small 7889
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value i_52681 = c[0]; Value C7_52682 = c[1]; 
Value q2_52683 = ({ const Value t104802 = G.minor_226; ({ const Value t104803[] = {i_52681}; invoke(t104802, NM(197), SITE(69245), t104803, uint32_t(1)); }); });
if (!truthy(q2_52683)) {
{
Value D10_52684 = ({ const Value t104804[] = {i_52681, C7_52682}; call(G.chief_232, undefined, t104804, uint32_t(2)); });
(void)({ const Value t104805 = G.minor_226; ({ const Value t104806[] = {i_52681, (q2_52683 = ({ const Value t104810 = ({ const Value t104808 = ({ const Value t104807[] = {i_52681}; call(G.norm_221, undefined, t104807, uint32_t(1)); }); ({ const Value t104809[] = {Value(function(w7537, "", 2, {D10_52684}, 2))}; invoke(t104808, NM(53), SITE(69246), t104809, uint32_t(1)); }); }); ({ const Value t104811[] = {Value(function(w7538, "", 1, {}, 2))}; invoke(t104810, NM(16), SITE(69247), t104811, uint32_t(1)); }); }))}; invoke(t104805, NM(200), SITE(69248), t104806, uint32_t(2)); }); });
}
}
return q2_52683;
}
// function 7960
Value w7550(const Call& c) { (void)c;   const Value n3_52733 = c.fn->held_()[0]; const Value D10_52732 = c.fn->held_()[1];  Value c2_52741 = c[0]; Value j_52742 = c[1]; 
return ({ const bool t104937 = !equal(j_52742, n3_52733); !t104937 ? Value(t104937) : ({ const Value t104936 = ({ const Value t104931 = ({ const Value t104930 = get(c2_52741, NM(2135), SITE(69393)); truthy(t104930) ? t104930 : Value(equal(get(c2_52741, NM(164), SITE(69394)), TX(6675))); }); truthy(t104931) ? t104931 : get(c2_52741, NM(754), SITE(69395)); }); truthy(t104936) ? t104936 : Value(({ double t104935 = ({ double t104934 = ({ Value t104932 = get(c2_52741, NM(7), SITE(69396)); (num(t104932) - num(get(D10_52732, NM(7), SITE(69397)))); }); Jhypot(t104934, ({ Value t104933 = get(c2_52741, NM(8), SITE(69398)); (num(t104933) - num(get(D10_52732, NM(8), SITE(69399)))); })); }); (t104935 > (num(get(D10_52732, NM(158), SITE(69400))) * 0.95)); })); }); });
}
// function 8146
Value w7571(const Call& c) { (void)c;   const Value a2_52827 = c.fn->held_()[0]; const Value b_52828 = c.fn->held_()[1]; const Value f3_52829 = c.fn->held_()[2];  Value c2_52830 = c[0]; Value i_52831 = c[1]; 
Value p_52832 = element(a2_52827, i_52831); Value q2_52833 = ({ Value t105176; t105176 = ({ const Value t105177 = b_52828; if (t105177.none()) goto L105175; element(t105177, i_52831); }); L105175: t105176; });
if (!truthy(p_52832)) {
return undefined;
}
Value l_52834 = (((!truthy(q2_52833) || ({ Value t105180 = lengthOf(q2_52833, SITE(69624)); !equal(t105180, lengthOf(p_52832, SITE(69625))); })) || less(f3_52829, Value(0.004), 2)) ? p_52832 : ({ const Value t105178 = p_52832; ({ const Value t105179[] = {Value(function(w7572, "", 2, {q2_52833, f3_52829}, 2))}; invoke(t105178, NM(16), SITE(69623), t105179, uint32_t(1)); }); }));
Box* n3_52835 = box(Value(0.0));
if (truthy(get(c2_52830, NM(1244), SITE(69626)))) {
(void)({ const Value t105183 = ({ const Value t105181 = get(c2_52830, NM(1244), SITE(69627)); ({ const Value t105182[] = {Value(function(w7573, "", 0, {l_52834, Value(reinterpret_cast<uint64_t>(n3_52835), 0)}, 2))}; invoke(t105181, NM(16), SITE(69628), t105182, uint32_t(1)); }); }); set(c2_52830, NM(1244), t105183, SITE(69629)); t105183; });
}
Value col_52836 = element(l_52834, ({ const double t105184 = num(n3_52835->v); n3_52835->v = Value((t105184 + 1.0)); t105184; })); Value win3_52837 = element(l_52834, ({ const double t105185 = num(n3_52835->v); n3_52835->v = Value((t105185 + 1.0)); t105185; }));
if (truthy(get(c2_52830, NM(194), SITE(69630)))) {
(void)({ const Value t105186 = col_52836; set(c2_52830, NM(194), t105186, SITE(69631)); t105186; });
}
if (truthy(({ Value t105188; t105188 = ({ const Value t105189 = get(c2_52830, NM(299), SITE(69632)); if (t105189.none()) goto L105187; get(t105189, NM(194), SITE(69633)); }); L105187: t105188; }))) {
(void)({ const Value t105190 = win3_52837; set(get(c2_52830, NM(299), SITE(69634)), NM(194), t105190, SITE(69635)); t105190; });
}
if (truthy(({ Value t105192; t105192 = ({ const Value t105193 = get(c2_52830, NM(2739), SITE(69636)); if (t105193.none()) goto L105191; get(t105193, NM(194), SITE(69637)); }); L105191: t105192; }))) {
(void)({ Value t105197 = get(c2_52830, NM(2739), SITE(69641)); ({ const Value t105196 = ({ const Value t105194 = get(get(c2_52830, NM(2739), SITE(69638)), NM(194), SITE(69639)); ({ const Value t105195[] = {Value(function(w7574, "", 0, {l_52834, Value(reinterpret_cast<uint64_t>(n3_52835), 0)}, 2))}; invoke(t105194, NM(16), SITE(69640), t105195, uint32_t(1)); }); }); set(t105197, NM(194), t105196, SITE(69642)); t105196; }); });
}
return undefined;
}
// function 8512
Value w7610(const Call& c) { (void)c;     Value q2_53077 = c[0]; 
return ({ const Value t105823 = ({ const Value t105820 = ({ Value t105815; t105815 = ({ const Value t105816 = q2_53077; if (t105816.none()) goto L105814; get(t105816, NM(1599), SITE(70257)); }); L105814: t105815; }); truthy(t105820) ? t105820 : ({ Value t105818; t105818 = ({ const Value t105819 = q2_53077; if (t105819.none()) goto L105817; get(t105819, NM(2771), SITE(70258)); }); L105817: t105818; }); }); truthy(t105823) ? t105823 : (equal(Value(kindOf(q2_53077)), TX(114)) ? ({ const Value t105821 = global(NM(1444), SITE(70259)); ({ const Value t105822[] = {q2_53077}; invoke(t105821, NM(1445), SITE(70260), t105822, uint32_t(1)); }); }) : Value(toStr(q2_53077))); });
}
// span2 10661
Value w7816(const Call& c) { (void)c;     Value L5_53965 = c[0]; Value v_53966 = c[1]; Value way4_53967 = c[2]; 
double a2_53968 = 9.0; double b_53969 = (-9.0);
for (Walk t107536(L5_53965); t107536.next();) { Value l_53970 = t107536.now();
{ double i_53971 = 0.0; double j_53972 = (num(lengthOf(l_53970, SITE(71622))) - 1.0);
for (; ({ double t107539 = i_53971; less(Value(t107539), lengthOf(l_53970, SITE(71623)), 0); }); (void)(j_53972 = ({ const double t107537 = i_53971; i_53971 = (t107537 + 1.0); t107537; }))) {
{
Value p_53973 = element(l_53970, j_53972); Value q2_53974 = element(l_53970, i_53971);
if (({ bool t107540 = less(element(p_53973, way4_53967), v_53966, 1); !(t107540 == less(element(q2_53974, way4_53967), v_53966, 1)); })) {
{
Value x_53975 = ({ Value t107545 = element(p_53973, (1.0 - num(way4_53967))); add(t107545, Value(({ double t107544 = ({ double t107542 = ({ Value t107541 = element(q2_53974, (1.0 - num(way4_53967))); (num(t107541) - num(element(p_53973, (1.0 - num(way4_53967))))); }); (t107542 * (num(v_53966) - num(element(p_53973, way4_53967)))); }); (t107544 / ({ Value t107543 = element(q2_53974, way4_53967); (num(t107543) - num(element(p_53973, way4_53967))); })); }))); });
(void)(a2_53968 = Jmin(a2_53968, num(x_53975)));
(void)(b_53969 = Jmax(b_53969, num(x_53975)));
}
}
}
} }
}
return (({ double t107546 = b_53969; (t107546 > a2_53968); }) ? listed({Value(a2_53968), Value(b_53969)}) : null);
}
// arc 11703
Value w7842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54066 = c[0]; Value y_54067 = c[1]; Value r_54068 = c[2]; Value a2_54069 = c[3]; Value b_54070 = c[4]; Value q2_54071 = c[5]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107686[] = {Value((num(x_54066) - num(r_54068))), Value((num(y_54067) - num(r_54068)))}; call(G.see_491, undefined, t107686, uint32_t(2)); });
(void)({ const Value t107687[] = {add(x_54066, r_54068), add(y_54067, r_54068)}; call(G.see_491, undefined, t107687, uint32_t(2)); });
(void)({ const Value t107688 = get(G.P2_478, NM(196), SITE(71712)); ({ const Value t107689[] = {self, x_54066, y_54067, r_54068, a2_54069, b_54070, q2_54071}; invoke(t107688, NM(237), SITE(71713), t107689, uint32_t(7)); }); });
return undefined;
}
// schnucken 12940
Value w7941(const Call& c) { (void)c;     Value K2_54614 = c[0]; Value q2_54615 = c[1]; Value T6_54616 = c[2]; 
(void)({ const Value t108917 = K2_54614; ({ const Value t108918[] = {q2_54615, TX(1589), made(SHAPE(1385), {Value((11.0 + double(i32((num(({ const Value t108919 = T6_54616; ({ const Value t108920[] = {Value(2.0)}; invoke(t108919, NM(158), SITE(72634), t108920, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6758), TX(6759)}), listed({TX(6760), TX(6761)}), listed({TX(6762), TX(6759)})})})}; invoke(t108917, NM(1557), SITE(72635), t108918, uint32_t(3)); }); });
if (less(get(get(K2_54614, NM(192), SITE(72636)), NM(378), SITE(72637)), Value((-3.0)), 1)) {
{
Value X_54617 = ({ Value t108923 = add(get(T6_54616, NM(114), SITE(72638)), Value(21.0)); add(t108923, Value((4.0 * num(({ const Value t108921 = T6_54616; ({ const Value t108922[] = {Value(3.0)}; invoke(t108921, NM(158), SITE(72639), t108922, uint32_t(1)); }); }))))); });
(void)({ const Value t108924 = K2_54614; ({ const Value t108925[] = {X_54617, get(T6_54616, NM(139), SITE(72640)), made(SHAPE(1386), {TX(6763), TX(6764), TX(1094), TX(461), Value(2.0), TX(6765), TX(1293), TX(70), Value((-1.0))})}; invoke(t108924, NM(157), SITE(72641), t108925, uint32_t(3)); }); });
(void)({ const Value t108926 = K2_54614; ({ const Value t108927[] = {TX(869), Value(({ double t108929 = (num(X_54617) - 3.0); (t108929 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t108928 = (num(get(K2_54614, NM(154), SITE(72642))) * 0.07); add(Value(t108928), get(q2_54615, NM(141), SITE(72643))); }))))))); })), get(T6_54616, NM(139), SITE(72644)), made(SHAPE(1387), {TX(6766), Value((num(get(K2_54614, NM(154), SITE(72645))) * 3.0))})}; invoke(t108926, NM(1114), SITE(72646), t108927, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 13039
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54701 = c[0]; Value r_54702 = c[1]; Value s2_54703 = c[2]; 
for (Walk t109102(listed({Value(9.0), Value(37.0)})); t109102.next();) { Value a2_54704 = t109102.now();
{
(void)({ const Value t109103 = P15_54701; ({ const Value t109104[] = {a2_54704, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_552}; invoke(t109103, NM(285), SITE(72741), t109104, uint32_t(5)); }); });
(void)({ const Value t109105[] = {P15_54701, a2_54704, Value(39.0), Value(6.4), Value(9.0), G.LEAD_557}; call(G.tri_562, undefined, t109105, uint32_t(6)); });
(void)({ const Value t109106[] = {P15_54701, add(a2_54704, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_54703, a2_54704), Value(0.2)}; call(G.win_563, undefined, t109106, uint32_t(9)); });
}
}
(void)({ const Value t109107 = P15_54701; ({ const Value t109108[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_552}; invoke(t109107, NM(113), SITE(72742), t109108, uint32_t(5)); }); });
(void)({ const Value t109109 = P15_54701; ({ const Value t109110[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_552}; invoke(t109109, NM(113), SITE(72743), t109110, uint32_t(5)); }); });
(void)({ const Value t109111[] = {P15_54701, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_54703}; call(G.win_563, undefined, t109111, uint32_t(8)); });
(void)({ const Value t109112 = P15_54701; ({ const Value t109113[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t109114 = P15_54701; ({ const Value t109115[] = {G.LEAD_557}; invoke(t109114, NM(279), SITE(72744), t109115, uint32_t(1)); }); })}; invoke(t109112, NM(275), SITE(72745), t109113, uint32_t(2)); }); });
(void)({ const Value t109116[] = {P15_54701, Value(26.0), Value(44.5)}; call(G.cross_564, undefined, t109116, uint32_t(3)); });
(void)({ const Value t109117[] = {P15_54701, Value(0.0), Value(17.0), Value(16.0), G.TUFF_552, G.LEAD_557, add(s2_54703, Value(1.0))}; call(G.apse_566, undefined, t109117, uint32_t(7)); });
(void)({ const Value t109118[] = {P15_54701, Value(35.0), Value(17.0), Value(16.0), G.TUFF_552, G.LEAD_557, add(s2_54703, Value(2.0))}; call(G.apse_566, undefined, t109118, uint32_t(7)); });
(void)({ const Value t109119 = P15_54701; ({ const Value t109120[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_552}; invoke(t109119, NM(285), SITE(72746), t109120, uint32_t(5)); }); });
(void)({ const Value t109121 = P15_54701; ({ const Value t109122[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t109123 = P15_54701; ({ const Value t109124[] = {G.LEAD_557}; invoke(t109123, NM(279), SITE(72747), t109124, uint32_t(1)); }); })}; invoke(t109121, NM(275), SITE(72748), t109122, uint32_t(2)); }); });
(void)({ const Value t109125[] = {P15_54701, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_54703, Value(3.0))}; call(G.win_563, undefined, t109125, uint32_t(8)); });
(void)({ const Value t109126 = P15_54701; ({ const Value t109127[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_54701, NM(265), SITE(72749))))))}; invoke(t109126, NM(276), SITE(72750), t109127, uint32_t(3)); }); });
return undefined;
}
// function 13250
Value w7974(const Call& c) { (void)c;   const Value used_54775 = c.fn->held_()[0];  Value a2_54789 = c[0]; Value b_54790 = c[1]; 
return (({ Value t109402 = f7973(b_54790, used_54775); less(t109402, f7973(a2_54789, used_54775), 0); }) ? b_54790 : a2_54789);
}
// people 13542
Value w8003(const Call& c) { (void)c;     Value K2_54906 = c[0]; Value i_54907 = c[1]; Value z_54908 = c[2]; Value l_54909 = c[3]; 
if (less(get(get(K2_54906, NM(192), SITE(73061)), NM(378), SITE(73062)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t109657(l_54909); t109657.next();) { const Value t109658 = listOf(t109657.now()); Value a2_54910 = element(t109658, 0.0); Value o_54911 = element(t109658, 1.0); Value t109659 = element(t109658, 2.0); if (t109659.undef()) t109659 = Value(0.0); Value e_54912 = t109659;
(void)({ const Value t109660 = K2_54906; ({ const Value t109661[] = {add(get(i_54907, NM(78), SITE(73063)), a2_54910), z_54908, ({ Obj* t109662 = object(3); copyInto(t109662, ({ const Value t109663 = K2_54906; ({ const Value t109664[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t109665 = get(i_54907, NM(137), SITE(73064)); add(t109665, Value((num(a2_54910) * 7.0))); }))) | i32(0.0))), e_54912))) & i32(4095.0)))}; invoke(t109663, NM(379), SITE(73065), t109664, uint32_t(1)); }); })); t109662->put(NM(145), Value((truthy(double(i32(num(a2_54910)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t109662, o_54911); Value{t109662}; })}; invoke(t109660, NM(157), SITE(73066), t109661, uint32_t(3)); }); });
}
return undefined;
}
// function 13609
Value w8017(const Call& c) { (void)c;   const Value c2_54958 = c.fn->held_()[0];  Value v_54986 = c[0]; Value e_54987 = c[1]; 
return ({ const Value t109920 = c2_54958; const Value t109921 = element(t109920, (truthy(e_54987) ? TX(116) : TX(117))); ({ const Value t109922[] = {element(v_54986, 0.0), element(v_54986, 1.0)}; call(t109921, t109920, t109922, uint32_t(2)); }); });
}
// function 14056
Value w8076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t110455 = ({ const Value t110453 = G.FAMILY_634; ({ const Value t110454[] = {Value(7.9)}; invoke(t110453, NM(203), SITE(73585), t110454, uint32_t(1)); }); }); add(t110455, get(G.FAMILY_634, NM(153), SITE(73586))); });
}
// face7 14240
Value f8102(double q2_55361, Value fill_55362, Value c2_55351, Value l_55349) { 
(void)({ const Value t110856 = c2_55351; invoke(t110856, NM(180), SITE(73842), nullptr, uint32_t(0)); });
(void)({ const Value t110857 = l_55349; ({ const Value t110858[] = {Value(function(w8103, "", 2, {c2_55351, Value(q2_55361)}, 2))}; invoke(t110857, NM(21), SITE(73843), t110858, uint32_t(1)); }); });
(void)({ const Value t110859 = c2_55351; invoke(t110859, NM(185), SITE(73844), nullptr, uint32_t(0)); });
(void)({ const Value t110860 = fill_55362; set(c2_55351, NM(27), t110860, SITE(73845)); t110860; });
(void)({ const Value t110861 = c2_55351; invoke(t110861, NM(182), SITE(73846), nullptr, uint32_t(0)); });
return undefined;
}
// rhine 17826
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value X_57152 = c[0]; Value z_57153 = c[1]; Value base11_57154 = c[2]; Value k_57155 = c[3]; Value sd_57156 = c[4]; Value w_57157 = c[5]; 
Value V5_57158 = get(G.LEVEL2_729, NM(2836), SITE(77405)); Value B13_57159 = ({ const Value t116300[] = {w_57157, X_57152}; call(G.far2_549, undefined, t116300, uint32_t(2)); }); Value R5_57160 = ({ const Value t116301[] = {sd_57156, add(Value(1430.0), k_57155), Value((num(X_57152) / ((num(z_57153) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t116301, uint32_t(3)); }); Value q2_57161 = ({ const Value t116302[] = {sd_57156, add(Value(1440.0), k_57155), Value((num(X_57152) / ((num(z_57153) * 0.2) + 80.0)))}; call(G.noise_265, undefined, t116302, uint32_t(3)); });
if (less(z_57153, Value(62.0), 0)) {
return Value(({ double t116304 = ({ Value t116303 = add(V5_57158, Value(2.0)); Jmax(num(t116303), (num(base11_57154) - 6.5)); }); (t116304 + (0.5 * num(q2_57161))); }));
}
if (less(z_57153, Value(80.0), 0)) {
return ({ Value t116305 = add(V5_57158, Value(2.0)); add(t116305, Value((0.5 * num(q2_57161)))); });
}
if ((less(z_57153, Value(262.0), 0) && less(z_57153, B13_57159, 0))) {
return Value((num(V5_57158) - 4.0));
}
if (less(z_57153, Value(400.0), 0)) {
return ({ Value t116306 = add(V5_57158, Value(4.0)); add(t116306, Value((1.5 * num(q2_57161)))); });
}
if (less(z_57153, Value(700.0), 0)) {
return ({ Value t116307 = add(V5_57158, Value(9.0)); add(t116307, Value((2.0 * num(q2_57161)))); });
}
Value hill2_57162 = ({ const Value t116308[] = {sd_57156, Value(1462.0), Value((num(X_57152) / 1500.0))}; call(G.noise_265, undefined, t116308, uint32_t(3)); });
if (less(z_57153, Value(1200.0), 0)) {
return ({ Value t116310 = ({ Value t116309 = add(V5_57158, Value(118.0)); add(t116309, Value((46.0 * num(add(R5_57160, Value((num(hill2_57162) * 0.6))))))); }); add(t116310, Value((14.0 * num(q2_57161)))); });
}
if (less(z_57153, Value(2400.0), 0)) {
return ({ Value t116312 = ({ Value t116311 = add(V5_57158, Value(206.0)); add(t116311, Value((34.0 * num(R5_57160)))); }); add(t116312, Value((9.0 * num(q2_57161)))); });
}
return ({ Value t116314 = ({ Value t116313 = add(V5_57158, Value(300.0)); add(t116313, Value((40.0 * num(R5_57160)))); }); add(t116314, Value((9.0 * num(q2_57161)))); });
}
// W9 18000
double f8371(double b_57284, double w_57271) { 
return (w_57271 * (1.12 - (0.1 * b_57284)));
}
// silo 18065
Value w8377(const Call& c) { (void)c;     Value P15_57325 = c[0]; Value r_57326 = c[1]; Value s2_57327 = c[2]; 
double n3_57328 = (5.0 + double(i32((num(({ const Value t116680[] = {Value(2.0)}; call(r_57326, undefined, t116680, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_57329 = 0.0;
for (; (e_57329 < n3_57328); (e_57329 = (e_57329 + 1.0))) {
(void)({ const Value t116682 = P15_57325; ({ const Value t116683[] = {Value(((e_57329 - (n3_57328 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t116682, NM(285), SITE(77648), t116683, uint32_t(5)); }); });
} }
(void)({ const Value t116684 = P15_57325; ({ const Value t116685[] = {Value(((-n3_57328) * 4.0)), Value(33.0), Value((n3_57328 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t116684, NM(113), SITE(77649), t116685, uint32_t(5)); }); });
(void)({ const Value t116686 = P15_57325; ({ const Value t116687[] = {Value((n3_57328 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t116686, NM(113), SITE(77650), t116687, uint32_t(5)); }); });
(void)({ const Value t116688 = P15_57325; ({ const Value t116689[] = {Value(((n3_57328 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_57327}; invoke(t116688, NM(284), SITE(77651), t116689, uint32_t(9)); }); });
(void)({ const Value t116690 = P15_57325; ({ const Value t116691[] = {Value(((n3_57328 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t116690, NM(287), SITE(77652), t116691, uint32_t(4)); }); });
return undefined;
}
// has3 21489
Value w8612(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_58348 = c[0]; 
return Value(!!truthy(element(G.PICS_881, kind3_58348)));
}
// drive 29611
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value o_59280 = c[0]; 
return Value(({ double t120814 = ({ double t120812 = ({ double t120810 = (num(get(o_59280, NM(793), SITE(80174))) / 5.0); Jmax(t120810, G.CRAWL_1152); }); Jmin(t120812, ({ Value t120811 = get(o_59280, NM(793), SITE(80175)); (num(t120811) / Jmax(0.8, num(get(o_59280, NM(188), SITE(80176))))); })); }); (t120814 * (1.0 - Jpow(({ Value t120813 = get(o_59280, NM(188), SITE(80177)); (num(t120813) / num(get(o_59280, NM(13), SITE(80178)))); }), 3.0))); }));
}
// fresh 29854
Value w8925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120888 = null; set(self, NM(440), t120888, SITE(80263)); t120888; });
(void)({ const bool t120889 = false; set(self, NM(2897), Value(t120889), SITE(80264)); t120889; });
(void)({ const Value t120890 = null; set(self, NM(2896), t120890, SITE(80265)); t120890; });
(void)({ const Value t120891 = null; set(self, NM(2161), t120891, SITE(80266)); t120891; });
(void)({ const bool t120892 = false; set(self, NM(2898), Value(t120892), SITE(80267)); t120892; });
(void)({ const bool t120893 = false; set(self, NM(2551), Value(t120893), SITE(80268)); t120893; });
(void)({ const Value t120894 = null; set(self, NM(2899), t120894, SITE(80269)); t120894; });
(void)({ const double t120895 = 0.0; set(self, NM(572), Value(t120895), SITE(80270)); t120895; });
return undefined;
}
// function 30206
Value w8972(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_59521 = c.fn->held_()[0]; const Value t_59522 = c.fn->held_()[1];  Value q2_59536 = c[0]; 
if (less(get(q2_59536, NM(146), SITE(80894)), Value(0.0), 1)) {
{
({ const Value t121523 = q2_59536; const Value t121525 = get(t121523, NM(146), SITE(80895)); const double t121526 = (num(t121525) - 1.0); set(t121523, NM(146), Value(t121526), SITE(80896)); t121526; });
(void)({ const Value t121527 = out10_59521; ({ const Value t121528[] = {made(SHAPE(1515), {get(q2_59536, NM(50), SITE(80897)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t121527, NM(2), SITE(80898), t121528, uint32_t(1)); }); });
}
}
if ((((num(t_59522) - num(get(q2_59536, NM(153), SITE(80899)))) < 0.7) && less(t_59522, get(q2_59536, NM(153), SITE(80900)), 3))) {
return Value(true);
}
(void)({ const Value t121529 = get(self, NM(508), SITE(80901)); ({ const Value t121530[] = {get(q2_59536, NM(50), SITE(80902))}; invoke(t121529, NM(2), SITE(80903), t121530, uint32_t(1)); }); });
return Value(false);
}
// at18 31128
Value w9052(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_59983 = c.fn->held_()[0]; const double hi_59984 = num(c.fn->held_()[1]); const Value o_59975 = c.fn->held_()[2]; const Value z0_59982 = c.fn->held_()[3]; const Value h4_59981 = c.fn->held_()[4]; const Value list5_59979 = c.fn->held_()[5]; const Value gap3_59985 = c.fn->held_()[6]; const Value E2_59980 = c.fn->held_()[7]; const Value me_59977 = c.fn->held_()[8]; Box* best2_59986 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_59988 = c[0]; Value k_59989 = c[1]; 
if ((less(z_59988, Value((num(lo_59983) - 0.000001)), 0) || less(z_59988, Value((hi_59984 + 0.000001)), 1))) {
return undefined;
}
Value slack_59990 = ({ const Value t122595 = self; ({ const Value t122596[] = {o_59975, z0_59982, z_59988, h4_59981, list5_59979, gap3_59985}; invoke(t122595, NM(231), SITE(82043), t122596, uint32_t(6)); }); });
if (truthy(({ const bool t122599 = equal(slack_59990, null); t122599 ? Value(t122599) : ({ const Value t122597 = self; ({ const Value t122598[] = {o_59975, z_59988, get(E2_59980, NM(433), SITE(82044))}; invoke(t122597, NM(2941), SITE(82045), t122598, uint32_t(3)); }); }); }))) {
return undefined;
}
bool wrong_59991 = (less(get(o_59975, NM(145), SITE(82048)), Value(0.0), 1) ? less(z_59988, get(E2_59980, NM(433), SITE(82046)), 1) : less(z_59988, get(E2_59980, NM(433), SITE(82047)), 0));
if (truthy(({ const Value t122601 = get(self, NM(125), SITE(82049)); !truthy(t122601) ? t122601 : Value((wrong_59991 || ({ Value t122600 = add(z_59988, h4_59981); less(t122600, add(get(E2_59980, NM(433), SITE(82050)), Value(0.2)), 1); }))); }))) {
return undefined;
}
Value u_59992 = ({ Value t122612 = ({ Value t122609 = add(({ Value t122605 = ({ const Value t122602 = self; ({ const Value t122603[] = {o_59975, Value((num(z_59988) - num(z0_59982)))}; invoke(t122602, NM(2698), SITE(82051), t122603, uint32_t(2)); }); }); add(t122605, Value((wrong_59991 ? (0.9 + (6.0 * num(({ const Value t122604 = get(self, NM(949), SITE(82052)); truthy(t122604) ? t122604 : Value(0.0); })))) : 0.0))); }), k_59989); add(t122609, Value(((({ double t122608 = (num(z_59988) - (num(({ Value t122606 = get(me_59977, NM(126), SITE(82053)); add(t122606, get(me_59977, NM(127), SITE(82054))); })) / 2.0)); (t122608 * (num(z0_59982) - (num(({ Value t122607 = get(me_59977, NM(126), SITE(82055)); add(t122607, get(me_59977, NM(127), SITE(82056))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t122612, Value((0.4 * Jmax(0.0, (1.0 - ({ double t122611 = ({ double t122610 = (num(z_59988) - num(h4_59981)); (t122610 - num(get(me_59977, NM(127), SITE(82057)))); }); Jmax(t122611, ((num(get(me_59977, NM(126), SITE(82058))) - num(z_59988)) - num(h4_59981))); })))))); });
if ((!truthy(best2_59986->v) || less(u_59992, get(best2_59986->v, NM(578), SITE(82059)), 0))) {
(void)(best2_59986->v = made(SHAPE(1533), {z_59988, slack_59990, u_59992, Value(wrong_59991), Value(false), get(self, NM(495), SITE(82060))}));
}
return undefined;
}
// fresh 31445
Value w9087(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t123000 = (-9.0); set(self, NM(2950), Value(t123000), SITE(82419)); t123000; });
(void)({ const bool t123004 = ({ const bool t123003 = ({ const bool t123002 = ({ const bool t123001 = false; set(self, NM(2953), Value(t123001), SITE(82420)); t123001; }); set(self, NM(2003), Value(t123002), SITE(82421)); t123002; }); set(self, NM(2955), Value(t123003), SITE(82422)); t123003; }); set(self, NM(2934), Value(t123004), SITE(82423)); t123004; });
(void)({ const Value t123005 = null; set(self, NM(2892), t123005, SITE(82424)); t123005; });
(void)({ Value t123007; t123007 = ({ const Value t123008 = get(self, NM(2954), SITE(82425)); if (t123008.none()) goto L123006; invoke(t123008, NM(199), SITE(82426), nullptr, uint32_t(0)); }); L123006: t123007; });
(void)({ const double t123009 = 0.0; set(self, NM(326), Value(t123009), SITE(82427)); t123009; });
(void)({ const double t123010 = (-9.0); set(self, NM(2346), Value(t123010), SITE(82428)); t123010; });
(void)({ const double t123011 = 0.0; set(self, NM(204), Value(t123011), SITE(82429)); t123011; });
(void)({ const Value t123012 = null; set(self, NM(164), t123012, SITE(82430)); t123012; });
(void)({ const Value t123013 = null; set(self, NM(763), t123013, SITE(82431)); t123013; });
(void)({ const Value t123014 = null; set(self, NM(330), t123014, SITE(82432)); t123014; });
(void)({ const Value t123015 = null; set(self, NM(778), t123015, SITE(82433)); t123015; });
(void)({ const bool t123016 = false; set(self, NM(410), Value(t123016), SITE(82434)); t123016; });
(void)({ const double t123017 = 0.0; set(self, NM(2918), Value(t123017), SITE(82435)); t123017; });
(void)({ const Value t123018 = get(self, NM(1443), SITE(82436)); ({ const Value t123019[] = {Value(0.0)}; invoke(t123018, NM(182), SITE(82437), t123019, uint32_t(1)); }); });
(void)({ const double t123020 = 0.0; set(self, NM(2957), Value(t123020), SITE(82438)); t123020; });
return undefined;
}
// place 31660
Value w9102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60267 = c[0]; 
return Value(({ double t123253 = ({ Value t123252 = ({ const Value t123250 = get(get(self, NM(571), SITE(82684)), NM(4), SITE(82685)); ({ const Value t123251[] = {get(o_60267, NM(78), SITE(82686)), get(o_60267, NM(54), SITE(82687)), get(o_60267, NM(145), SITE(82688))}; invoke(t123250, NM(139), SITE(82689), t123251, uint32_t(3)); }); }); (num(t123252) - G.OURS_269); }); (t123253 / G.LANE_268); }));
}
// near14 32578
Value w9162(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_60708 = c.fn->held_()[0];  Value at18_60711 = c[0]; 
return Value(({ Value t124733 = add(Value(({ Value t124731 = get(self, NM(12), SITE(84237)); (num(t124731) - (num(at18_60711) * G.LANE4_1239)); })), w_60708); Jmin(num(t124733), ({ Value t124732 = add(Value((num(at18_60711) * G.LANE4_1239)), w_60708); (num(t124732) - num(get(self, NM(327), SITE(84238)))); })); }));
}
// constructor 34130
Value w9260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_61315 = c[0]; Value n3_61316 = c[1]; Value R5_61317 = c[2]; Value dx_61318 = c[3]; 
(void)({ const Value t126890 = sd_61315; set(self, NM(1704), t126890, SITE(86920)); t126890; });
(void)({ const Value t126891 = n3_61316; set(self, NM(146), t126891, SITE(86921)); t126891; });
(void)({ const Value t126892 = R5_61317; set(self, NM(121), t126892, SITE(86922)); t126892; });
(void)({ const Value t126893 = dx_61318; set(self, NM(267), t126893, SITE(86923)); t126893; });
(void)({ const Value t126897 = ({ const Value t126895 = ({ const Value t126894[] = {Value(1024.0)}; construct(global(NM(1366), SITE(86924)), t126894, uint32_t(1)); }); ({ const Value t126896[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t126895, NM(182), SITE(86925), t126896, uint32_t(1)); }); }); set(self, NM(141), t126897, SITE(86926)); t126897; });
(void)({ const Value t126899 = ({ const Value t126898[] = {Value(1024.0)}; construct(global(NM(549), SITE(86927)), t126898, uint32_t(1)); }); set(self, NM(203), t126899, SITE(86928)); t126899; });
(void)({ const Value t126900 = construct(global(NM(439), SITE(86929)), nullptr, uint32_t(0)); set(self, NM(2647), t126900, SITE(86930)); t126900; });
return self;
}
// hug 34606
Value w9353(const Call& c) { Globals& G = *now_; (void)c;     Value t_61464 = c[0]; 
return made(SHAPE(682), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t127125[] = {Value((num(t_61464) * 5.0))}; call(G.sin2_1299, undefined, t127125, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// ride 34645
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value t_61493 = c[0]; 
return made(SHAPE(1602), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t127178[] = {Value((num(t_61493) * 5.0))}; call(G.cos2_1300, undefined, t127178, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t127179[] = {Value((num(t_61493) * 5.0))}; call(G.sin2_1299, undefined, t127179, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t127180[] = {Value((num(t_61493) * 5.0))}; call(G.cos2_1300, undefined, t127180, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t127181[] = {Value((num(t_61493) * 5.0))}; call(G.sin2_1299, undefined, t127181, uint32_t(1)); })))))})})});
}
// fork 38980
Value w9512(const Call& c) { Globals& G = *now_; (void)c;     Value d_62036 = c[0]; 
return ({ const Value t128169[] = {Value(28.1), Value((31.75 - ({ Value t128171 = ({ const Value t128170[] = {d_62036}; call(G.slip_829, undefined, t128170, uint32_t(1)); }); (num(t128171) * num(get(G.YARD_1457, NM(576), SITE(87557)))); })))}; call(G.min5_1452, undefined, t128169, uint32_t(2)); });
}
// into 39079
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value len3_62056 = c[0]; Value t128205 = c[1]; if (t128205.undef()) t128205 = Value(3.0); Value shift_62057 = t128205; 
Value k_62058 = add(add(Value(Jround((num(len3_62056) * 5.0))), TX(235)), shift_62057);
Value n3_62059 = ({ const Value t128206 = G.into__1480; ({ const Value t128207[] = {k_62058}; invoke(t128206, NM(197), SITE(87573), t128207, uint32_t(1)); }); });
if (({ Value t128208 = n3_62059; equal(t128208, ({ 0.0; undefined; })); })) {
{
(void)(n3_62059 = Value(99.0));
double w_62060 = (less(len3_62056, Value(5.4), 0) ? 1.8 : (less(len3_62056, Value(6.6), 0) ? 2.1 : 2.5)); Value T6_62061 = listed({made(SHAPE(1615), {({ const Value t128209[] = {Value(0.0), get(G.STOP_824, NM(742), SITE(87574)), Value(4.6), Value(1.9)}; call(G.box3_1472, undefined, t128209, uint32_t(4)); })})});
{ double s2_62062 = (-4.0);
for (; (s2_62062 < 14.0); (void)(s2_62062 = (s2_62062 + 0.25))) {
{
Value rec_62063 = Value(array()); Value q2_62064 = ({ Value t128211 = made(SHAPE(1616), {Value(s2_62062), add(get(G.STOP_824, NM(742), SITE(87575)), shift_62057), Value(0.0), len3_62056, Value(0.0), Value(w_62060)}); Value t128212 = get(G.STOP_824, NM(742), SITE(87576)); f1049(t128211, t128212, Value(0.0), T6_62061, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_62063, undefined); });
if (({ Value t128213 = get(q2_62064, NM(1033), SITE(87577)); !equal(t128213, ({ 0.0; undefined; })); })) {
{
(void)(n3_62059 = Value(({ double t128214 = (num(get(rec_62063, NM(76), SITE(87578))) - 2.3); (t128214 - (num(len3_62056) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t128215 = G.into__1480; ({ const Value t128216[] = {k_62058, n3_62059}; invoke(t128215, NM(200), SITE(87579), t128216, uint32_t(2)); }); });
}
}
return n3_62059;
}
// at18 39177
Value f9536(Value l_62123, Value q3_62113, double mid5_62100, Value T6_62112, double far8_62114) { Globals& G = *now_; 
return f1049(q3_62113, element(G.YARD_1457, l_62123), Value(mid5_62100), T6_62112, Value(far8_62114), MISSING, undefined, undefined, undefined);
}
// function 39299
Value w9554(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G21_62158 = c.fn->held_()[0];  Value x_62162 = c[0]; 
return Value((((less(x_62162, Value((num(element(G21_62158, 0.0)) - 0.3)), 0) || less(x_62162, add(element(G21_62158, 1.0), Value(0.3)), 1)) && less(x_62162, add(get(get(self, NM(2394), SITE(87772)), NM(126), SITE(87773)), Value(0.2)), 1)) && less(x_62162, Value((num(get(get(self, NM(2394), SITE(87774)), NM(127), SITE(87775))) - 0.2)), 0)));
}
// function 41489
Value w9711(const Call& c) { (void)c;   const Value S37_62866 = c.fn->held_()[0]; const Value s2_62868 = c.fn->held_()[1]; const double gap3_62873 = num(c.fn->held_()[2]); const Value v_62872 = c.fn->held_()[3];  Value c2_62879 = c[0]; Value i_62880 = c[1]; 
return ({ const Value t130914 = c2_62879; ({ const Value t130915[] = {Value(({ Value t130916 = get(S37_62866, NM(7), SITE(89650)); (num(t130916) - ((num(s2_62868) * num(i_62880)) * gap3_62873)); })), get(c2_62879, NM(139), SITE(89651)), made(SHAPE(258), {v_62872})}; invoke(t130914, NM(1089), SITE(89652), t130915, uint32_t(3)); }); });
}
// function 41606
Value w9727(const Call& c) { (void)c;     Value q2_62918 = c[0]; 
return get(q2_62918, NM(1033), SITE(89847));
}
// function 44191
Value w9755(const Call& c) { (void)c;     Value q2_62994 = c[0]; 
return Value(({ const bool t131519 = true; set(q2_62994, NM(1097), Value(t131519), SITE(90080)); t131519; }));
}
// L4 47043
Value w9867(const Call& c) { (void)c;     Value r_63307 = c[0]; Value f3_63308 = c[1]; Value H6_63309 = c[2]; Value T6_63310 = c[3]; Value t133640 = c[4]; if (t133640.undef()) t133640 = Value(0.08); Value g_63311 = t133640; 
return listed({listed({Value((num(r_63307) - num(g_63311))), H6_63309, T6_63310}), listed({r_63307, H6_63309, T6_63310}), listed({Value((num(f3_63308) - num(g_63311))), H6_63309, T6_63310}), listed({f3_63308, H6_63309, T6_63310})});
}
// place 47604
Value w9897(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1044), SITE(91933)), NM(1098), SITE(91934));
}
// half 47710
Value w9910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63487 = c[0]; 
return element(f1774(a2_63487), 0.0);
}
// before 48103
Value w9971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_63651 = ({ const Value t134798 = self; ({ const Value t134799[] = {Value(0.0), G.CALM2_1661}; invoke(t134798, NM(1090), SITE(92669), t134799, uint32_t(2)); }); });
if (!truthy(p_63651)) {
return undefined;
}
Value S37_63652 = ({ const Value t134800 = self; ({ const Value t134801[] = {p_63651, get(p_63651, NM(1005), SITE(92670))}; invoke(t134800, NM(1065), SITE(92671), t134801, uint32_t(2)); }); }); double T6_63653 = (6.0 + (40.0 * num(({ const Value t134802 = self; invoke(t134802, NM(1347), SITE(92672), nullptr, uint32_t(0)); }))));
{ try {
{ double t_63654 = 0.0;
for (; truthy(({ const bool t134807 = (t_63654 < T6_63653); !t134807 ? Value(t134807) : ({ const Value t134805 = get(self, NM(3067), SITE(92673)); ({ const Value t134806[] = {S37_63652}; invoke(t134805, NM(306), SITE(92674), t134806, uint32_t(1)); }); }); })); (void)(t_63654 = (t_63654 + 0.1))) {
{
(void)({ const Value t134808 = self; const Value t134810 = get(t134808, NM(153), SITE(92675)); const Value t134811 = add(t134810, Value(0.1)); set(t134808, NM(153), t134811, SITE(92676)); t134811; });
if (!truthy(({ const Value t134812 = S37_63652; ({ const Value t134813[] = {Value(0.1)}; invoke(t134812, NM(441), SITE(92677), t134813, uint32_t(1)); }); }))) {
(void)({ const Value t134814 = self; ({ const Value t134815[] = {S37_63652}; invoke(t134814, NM(76), SITE(92678), t134815, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t134803) { (void)t134803; Value e_63655 = t134803.v;
(void)({ const Value t134816 = self; ({ const Value t134817[] = {S37_63652}; invoke(t134816, NM(76), SITE(92679), t134817, uint32_t(1)); }); });
if (truthy(get(self, NM(3068), SITE(92680)))) {
throw Thrown{({ const Value t134818 = global(NM(51), SITE(92681)); ({ const Value t134819[] = {e_63655, made(SHAPE(1664), {get(p_63651, NM(50), SITE(92682))})}; invoke(t134818, NM(470), SITE(92683), t134819, uint32_t(2)); }); })};
}
} }
(void)({ const double t134820 = 0.0; set(get(self, NM(590), SITE(92684)), NM(55), Value(t134820), SITE(92685)); t134820; });
return undefined;
}
// dots2 49326
Value w10133(const Call& c) { Globals& G = *now_; (void)c;     Value x02_64552 = c[0]; Value x12_64553 = c[1]; Value y02_64554 = c[2]; Value y12_64555 = c[3]; Value g_64556 = c[4]; Value sd_64557 = c[5]; 
Value t_64558 = TX(2);
{ double j_64559 = 0.0; Value y_64560 = y02_64554;
for (; less(y_64560, y12_64555, 0); (void)(y_64560 = ({ Value t136740 = y_64560; add(t136740, Value((num(g_64556) * 0.8))); })), (j_64559 = (j_64559 + 1.0))) {
{ double i_64561 = 0.0; Value x_64562 = add(x02_64552, Value(((double(i32(j_64559) & i32(1.0)) * num(g_64556)) / 2.0)));
for (; less(x_64562, x12_64553, 0); (void)(x_64562 = add(x_64562, g_64556)), (i_64561 = (i_64561 + 1.0))) {
{
Value X_64563 = ({ Value t136745 = x_64562; add(t136745, Value(({ double t136744 = (num(g_64556) * 0.4); (t136744 * (num(({ const Value t136743[] = {sd_64557, Value(i_64561), Value(j_64559)}; call(G.hash_264, undefined, t136743, uint32_t(3)); })) - 0.5)); }))); }); Value Y_64564 = ({ Value t136748 = y_64560; add(t136748, Value(({ double t136747 = (num(g_64556) * 0.3); (t136747 * (num(({ const Value t136746[] = {sd_64557, Value(i_64561), Value(j_64559), Value(2.0)}; call(G.hash_264, undefined, t136746, uint32_t(4)); })) - 0.5)); }))); }); double r_64565 = (num(g_64556) * (0.2 + (0.1 * num(({ const Value t136749[] = {sd_64557, Value(i_64561), Value(j_64559), Value(3.0)}; call(G.hash_264, undefined, t136749, uint32_t(4)); })))));
(void)(t_64558 = ({ Value t136766 = t_64558; add(t136766, glue({TX(264), ({ const Value t136750 = add(X_64563, Value(r_64565)); ({ const Value t136751[] = {Value(3.0)}; invoke(t136750, NM(195), SITE(94048), t136751, uint32_t(1)); }); }), TX(235), ({ const Value t136752 = Y_64564; ({ const Value t136753[] = {Value(3.0)}; invoke(t136752, NM(195), SITE(94049), t136753, uint32_t(1)); }); }), TX(2035), ({ const Value t136754 = X_64563; ({ const Value t136755[] = {Value(3.0)}; invoke(t136754, NM(195), SITE(94050), t136755, uint32_t(1)); }); }), TX(235), ({ const Value t136756 = add(Y_64564, Value((r_64565 * 0.8))); ({ const Value t136757[] = {Value(3.0)}; invoke(t136756, NM(195), SITE(94051), t136757, uint32_t(1)); }); }), TX(2035), ({ const Value t136758 = Value((num(X_64563) - r_64565)); ({ const Value t136759[] = {Value(3.0)}; invoke(t136758, NM(195), SITE(94052), t136759, uint32_t(1)); }); }), TX(235), ({ const Value t136760 = Y_64564; ({ const Value t136761[] = {Value(3.0)}; invoke(t136760, NM(195), SITE(94053), t136761, uint32_t(1)); }); }), TX(2035), ({ const Value t136762 = X_64563; ({ const Value t136763[] = {Value(3.0)}; invoke(t136762, NM(195), SITE(94054), t136763, uint32_t(1)); }); }), TX(235), ({ const Value t136764 = Value((num(Y_64564) - (r_64565 * 0.8))); ({ const Value t136765[] = {Value(3.0)}; invoke(t136764, NM(195), SITE(94055), t136765, uint32_t(1)); }); }), TX(3972)})); }));
}
} }
} }
return t_64558;
}
// plane 50447
Value w10177(const Call& c) { Globals& G = *now_; (void)c;      
return G.plane_7205;
}
// function 50697
Value w10278(const Call& c) { (void)c;   const Value k_64825 = c.fn->held_()[0];  Value v_64841 = c[0]; Value i_64842 = c[1]; 
return Value((num(v_64841) / num(element(get(k_64825, NM(318), SITE(94580)), i_64842))));
}
// function 50815
Value w10307(const Call& c) { Globals& G = *now_; (void)c;   const double S03_64866 = num(c.fn->held_()[0]); const Value on13_64892 = c.fn->held_()[1]; const Value w_64864 = c.fn->held_()[2]; const Value near14_64875 = c.fn->held_()[3]; const Value far8_64876 = c.fn->held_()[4]; const Value area5_64872 = c.fn->held_()[5]; const Value free4_64874 = c.fn->held_()[6]; const Value N9_64867 = c.fn->held_()[7]; const bool fresh5_64887 = truthy(c.fn->held_()[8]); const Value D10_64889 = c.fn->held_()[9]; const Value out10_64863 = c.fn->held_()[10];  Value h4_64995 = c[0]; 
double l_64996 = (0.55 + (0.7 * num(({ const Value t137598[] = {Value(0.0)}; call(h4_64995, undefined, t137598, uint32_t(1)); })))); double X_64997 = (S03_64866 + ({ Value t137600 = ({ const Value t137599[] = {Value(1.0)}; call(h4_64995, undefined, t137599, uint32_t(1)); }); (num(t137600) * G.CELL7_1708); }));
if (!truthy(f10303(Value((X_64997 - 3.0)), Value(((X_64997 + l_64996) + 3.0)), free4_64874, N9_64867))) {
return undefined;
}
Value Q6_64998 = ({ const Value t137601 = w_64864; ({ const Value t137602[] = {Value(X_64997)}; invoke(t137601, NM(147), SITE(94704), t137602, uint32_t(1)); }); }); bool all6_64999 = less(get(Q6_64998, NM(544), SITE(94705)), Value(0.5), 0); double n3_65000 = f10289(Value(X_64997), w_64864); double e_65001 = (all6_64999 ? (less(({ const Value t137604[] = {Value(2.0)}; call(h4_64995, undefined, t137604, uint32_t(1)); }), Value(0.3), 0) ? ({ double t137603 = G.LANE_268; (t137603 * (num(get(Q6_64998, NM(146), SITE(94706))) - 0.5)); }) : f10290(Value(X_64997), w_64864)) : ({ double t137605 = G.LANE_268; (t137605 * (num(get(Q6_64998, NM(146), SITE(94707))) - 0.5)); })); double k_65002 = ((num(({ const Value t137606[] = {Value(3.0)}; call(h4_64995, undefined, t137606, uint32_t(1)); })) - 0.5) * 1.4); Value f3_65003 = f10302(({ const Value t137607[] = {Value(4.0)}; call(h4_64995, undefined, t137607, uint32_t(1)); }), fresh5_64887, D10_64889);
(void)({ Value t137608 = listed({listed({Value(X_64997), Value(n3_65000)}), listed({Value((X_64997 + l_64996)), Value(n3_65000)}), listed({Value(((X_64997 + l_64996) + k_65002)), Value(e_65001)}), listed({Value((X_64997 + k_65002)), Value(e_65001)})}); f10286(t137608, f3_65003, made(SHAPE(1703), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_64863); });
return undefined;
}
// function 51043
Value w10347(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_65246 = c.fn->held_()[0]; const double g3_65247 = num(c.fn->held_()[1]);  Value v_65250 = c[0]; Value i_65251 = c[1]; 
return ({ const Value t138042[] = {Value((((num(element(m3_65246, i_65251)) * 0.72) + (g3_65247 * 0.26)) / num(v_65250))), Value(0.4), Value(1.4)}; call(G.clamp4_260, undefined, t138042, uint32_t(3)); });
}
// size 51864
Value w10424(const Call& c) { (void)c;     Value q2_65933 = c[0]; 
return Value(({ Value t138977 = get(get(q2_65933, NM(866), SITE(94899)), NM(29), SITE(94900)); (num(t138977) * num(get(get(q2_65933, NM(866), SITE(94901)), NM(42), SITE(94902)))); }));
}
// function 52267
Value w10436(const Call& c) { (void)c;     Value r_65965 = c[0]; Value i_65966 = c[1]; 
(void)({ const Value t139018 = i_65966; set(r_65965, NM(1247), t139018, SITE(94940)); t139018; });
return undefined;
}
// due 53326
Value w10476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(305), SITE(95789))) && less(get(self, NM(3089), SITE(95790)), Value(0.0), 1)) && less(get(self, NM(578), SITE(95791)), Value(1.0), 0)) && less(get(self, NM(189), SITE(95792)), Value(30.0), 0)));
}
// u 53789
Value f10511(double n3_66381, double a2_66382, double b_66383, Value h4_66357) { Globals& G = *now_; 
return ({ const Value t140600[] = {Value(a2_66382), Value(b_66383), ({ const Value t140601[] = {Value(n3_66381)}; call(h4_66357, undefined, t140601, uint32_t(1)); })}; call(G.mix3_261, undefined, t140600, uint32_t(3)); });
}
// when 54026
Value w10525(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66443 = c[0]; 
return ({ const Value t140763[] = {get(q2_66443, NM(152), SITE(96644)), Value(0.45), Value(0.9)}; call(G.ease_263, undefined, t140763, uint32_t(3)); });
}
// plant2 56733
Value w10768(const Call& c) { (void)c;     Value p_68129 = c[0]; Value t144738 = c[1]; if (t144738.undef()) t144738 = Value(object()); Value s2_68130 = t144738; 
Value g_68131 = ({ const Value t144739 = get(s2_68130, NM(2443), SITE(99687)); !t144739.none() ? t144739 : Value(0.5); }); double n3_68132 = (4.0 + Jround((6.0 * num(g_68131))));
(void)({ const Value t144740 = p_68129; ({ const Value t144741[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t144740, NM(341), SITE(99688), t144741, uint32_t(3)); }); });
(void)({ const Value t144742 = p_68129; ({ const Value t144743[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(7491)}; invoke(t144742, NM(254), SITE(99689), t144743, uint32_t(2)); }); });
{ double i_68133 = 0.0;
for (; (i_68133 < n3_68132); (i_68133 = (i_68133 + 1.0))) {
{
double a2_68134 = (((i_68133 / (n3_68132 - 1.0)) - 0.5) * 2.1); double L5_68135 = ({ double t144745 = ((0.35 + (0.55 * num(g_68131))) * (1.0 - (0.25 * std::fabs(a2_68134)))); (t144745 + (0.05 * Jmod(i_68133, 3.0))); }); double sw_68136 = (std::sin(({ double t144747 = (num(({ const Value t144746 = get(s2_68130, NM(153), SITE(99690)); truthy(t144746) ? t144746 : Value(0.0); })) * 0.9); (t144747 + i_68133); })) * 0.01); double x_68137 = ((std::sin(a2_68134) * L5_68135) + sw_68136); double y_68138 = (0.25 + (std::cos(a2_68134) * L5_68135));
(void)({ const Value t144748 = p_68129; ({ const Value t144749[] = {glue({TX(7492), ({ const Value t144750 = Value((x_68137 * 0.35)); ({ const Value t144751[] = {Value(3.0)}; invoke(t144750, NM(195), SITE(99691), t144751, uint32_t(1)); }); }), TX(235), ({ const Value t144752 = Value((y_68138 * 0.9)); ({ const Value t144753[] = {Value(3.0)}; invoke(t144752, NM(195), SITE(99692), t144753, uint32_t(1)); }); }), TX(235), ({ const Value t144754 = Value(x_68137); ({ const Value t144755[] = {Value(3.0)}; invoke(t144754, NM(195), SITE(99693), t144755, uint32_t(1)); }); }), TX(235), ({ const Value t144756 = Value(y_68138); ({ const Value t144757[] = {Value(3.0)}; invoke(t144756, NM(195), SITE(99694), t144757, uint32_t(1)); }); }), TX(480), ({ const Value t144758 = Value((x_68137 * 0.7)); ({ const Value t144759[] = {Value(3.0)}; invoke(t144758, NM(195), SITE(99695), t144759, uint32_t(1)); }); }), TX(235), ({ const Value t144760 = Value((y_68138 * 0.62)); ({ const Value t144761[] = {Value(3.0)}; invoke(t144760, NM(195), SITE(99696), t144761, uint32_t(1)); }); }), TX(7493)}), (truthy(double(i32(i_68133) & i32(1.0))) ? TX(7494) : TX(7495)), TX(7496), Value(0.006)}; invoke(t144748, NM(248), SITE(99697), t144749, uint32_t(4)); }); });
}
} }
return undefined;
}
// lamp3 56783
Value w10779(const Call& c) { Globals& G = *now_; (void)c;     Value p_68155 = c[0]; 
(void)({ const Value t144822 = p_68155; ({ const Value t144823[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4346)}; invoke(t144822, NM(158), SITE(99731), t144823, uint32_t(5)); }); });
(void)({ const Value t144824 = p_68155; ({ const Value t144825[] = {TX(7504), TX(7505), TX(1747), Value(0.01)}; invoke(t144824, NM(248), SITE(99732), t144825, uint32_t(4)); }); });
(void)({ const Value t144826 = p_68155; ({ const Value t144827[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1879), G.STEEL3_1888, Value(0.008)}; invoke(t144826, NM(196), SITE(99733), t144827, uint32_t(7)); }); });
return undefined;
}
// bears 57496
Value w10845(const Call& c) { (void)c;     Value R5_68330 = c[0]; 
return (truthy(get(R5_68330, NM(1351), SITE(99932))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R5_68330, NM(518), SITE(99931))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R5_68330, NM(1535), SITE(99930))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R5_68330, NM(1521), SITE(99929))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// straw 60580
Value w11043(const Call& c) { (void)c;   const Value K2_69524 = c.fn->held_()[0]; const Value a2_69525 = c.fn->held_()[1]; const Value b_69526 = c.fn->held_()[2]; const Value g_69527 = c.fn->held_()[3]; const Value S37_69530 = c.fn->held_()[4];  Value A3_69565 = c[0]; Value B13_69566 = c[1]; 
return f11038(A3_69565, B13_69566, 1.12, Value(function(w11044, "", 3, {K2_69524}, 2)), a2_69525, b_69526, g_69527, S37_69530);
}
// function 61242
Value w11094(const Call& c) { (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value PAINTS2_69825 = c.fn->held_()[1];  Value a2_69868 = c[0]; 
return ({ const Value t148705 = K2_69815; ({ const Value t148706[] = {a2_69868, add(Value(3.6), ({ const Value t148707 = K2_69815; invoke(t148707, NM(158), SITE(101852), nullptr, uint32_t(0)); })), ({ const Value t148708 = K2_69815; ({ const Value t148709[] = {PAINTS2_69825}; invoke(t148708, NM(1090), SITE(101853), t148709, uint32_t(1)); }); }), Value(7.0)}; invoke(t148705, NM(3194), SITE(101854), t148706, uint32_t(4)); }); });
}
// deepAt 62655
Value w11150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70220 = c[0]; Value z_70221 = c[1]; Value side8_70222 = c[2]; Value f3_70223 = c[3]; 
if (truthy(get(get(get(self, NM(4), SITE(102401)), NM(79), SITE(102402)), NM(159), SITE(102403)))) {
return call(f3_70223, undefined, nullptr, uint32_t(0));
}
(void)({ const bool t149595 = true; set(self, NM(124), Value(t149595), SITE(102404)); t149595; });
Value h4_70224 = call(f3_70223, undefined, nullptr, uint32_t(0));
(void)({ const bool t149596 = false; set(self, NM(124), Value(t149596), SITE(102405)); t149596; });
return Value((num(h4_70224) - num(({ const Value t149597 = self; ({ const Value t149598[] = {X_70220, z_70221, side8_70222}; invoke(t149597, NM(333), SITE(102406), t149598, uint32_t(3)); }); }))));
}
// function 62879
Value w11179(const Call& c) { (void)c;   const Value f3_70400 = c.fn->held_()[0];  Value __70401 = c[0]; Value i_70402 = c[1]; 
return ({ const Value t149861[] = {add(i_70402, Value(1.0))}; call(f3_70400, undefined, t149861, uint32_t(1)); });
}
// ropeOf 68535
Value w11281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71096 = c[0]; Value i_71097 = c[1]; 
double dir_71098 = (truthy(double(i32(num(get(i_71097, NM(137), SITE(103650)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_71099 = Value(function(w11282, "X", 1, {i_71097, Value(dir_71098)}, 2)); Value l_71100 = ({ Arr* t151692 = array(3); t151692->push(listed({Value(4.0), add(({ const Value t151693 = get(K2_71096, NM(150), SITE(103651)); ({ const Value t151694[] = {f11282(Value(4.0), i_71097, dir_71098)}; invoke(t151693, NM(42), SITE(103652), t151694, uint32_t(1)); }); }), Value(15.5))})); spread(t151692, ({ const Value t151695 = G.TOWERS_2261; ({ const Value t151696[] = {Value(function(w11283, "", 1, {K2_71096, X_71099, i_71097, Value(dir_71098)}, 2))}; invoke(t151695, NM(16), SITE(103653), t151696, uint32_t(1)); }); })); t151692->push(listed({Value(940.0), add(({ const Value t151697 = get(K2_71096, NM(79), SITE(103654)); ({ const Value t151698[] = {f11282(Value(940.0), i_71097, dir_71098), Value(940.0)}; invoke(t151697, NM(54), SITE(103655), t151698, uint32_t(2)); }); }), Value(9.0))})); Value{t151692}; });
return made(SHAPE(1804), {X_71099, Value(dir_71098), l_71100, Value(function(w11284, "y", 1, {l_71100}, 0))});
}
// squares2 68840
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71249 = c[0]; 
for (Walk t152198(get(K2_71249, NM(218), SITE(103952))); t152198.next();) { Value i_71250 = t152198.now();
if ((equal(get(i_71250, NM(57), SITE(103953)), TX(204)) && equal(get(i_71250, NM(116), SITE(103954)), TX(7651)))) {
{
Value x_71251 = ({ const Value t152199 = K2_71249; ({ const Value t152200[] = {get(i_71250, NM(78), SITE(103955)), Value(66.0)}; invoke(t152199, NM(323), SITE(103956), t152200, uint32_t(2)); }); });
if ((less(x_71251, Value((num(get(get(K2_71249, NM(113), SITE(103957)), NM(7), SITE(103958))) - 260.0)), 1) && less(x_71251, add(get(K2_71249, NM(327), SITE(103959)), Value(260.0)), 0))) {
(void)({ const Value t152201[] = {K2_71249, i_71250}; call(G.foot3_2268, undefined, t152201, uint32_t(2)); });
}
}
}
}
return undefined;
}
// at18 69040
Value f11350(double X_71436, Value K2_71373) { 
return ({ const Value t152538 = get(K2_71373, NM(150), SITE(104137)); ({ const Value t152539[] = {Value(X_71436), Value(function(w11351, "", 1, {}, 2))}; invoke(t152538, NM(329), SITE(104138), t152539, uint32_t(2)); }); });
}
// r 69147
Value f11360(Value n3_71482, Value o_71471) { Globals& G = *now_; 
return ({ const Value t152634[] = {get(o_71471, NM(137), SITE(104204)), n3_71482}; call(G.hash_264, undefined, t152634, uint32_t(2)); });
}
Value w11360(const Call& c) { (void)c; const Value o_71471 = c.fn->held_()[0]; return Value(f11360(c[0], o_71471)); }
// species 69424
Value w11386(const Call& c) { (void)c;     Value r_71551 = c[0]; 
return (less(r_71551, Value(0.5), 0) ? listed({TX(119), Value(9.0), Value(18.0)}) : (less(r_71551, Value(0.8), 0) ? listed({TX(1921), Value(9.0), Value(18.0)}) : (less(r_71551, Value(0.9), 0) ? listed({TX(7767), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)}))));
}
// snowy3 69544
Value w11400(const Call& c) { (void)c;     Value K2_71567 = c[0]; 
return Value(less(get(K2_71567, NM(358), SITE(104304)), Value(0.4), 1));
}
// one3 69545
Value w11401(const Call& c) { (void)c;     Value K2_71568 = c[0]; Value q2_71569 = c[1]; Value d_71570 = c[2]; Value o_71571 = c[3]; Value t152719 = c[4]; if (t152719.undef()) t152719 = Value(0.0); Value i_71572 = t152719; 
return ({ const Value t152720 = K2_71568; ({ const Value t152721[] = {add(get(q2_71569, NM(78), SITE(104305)), d_71570), get(q2_71569, NM(139), SITE(104306)), ({ Obj* t152722 = object(2); copyInto(t152722, ({ const Value t152723 = K2_71568; ({ const Value t152724[] = {add(Value((num(get(q2_71569, NM(141), SITE(104307))) * 3.0)), i_71572)}; invoke(t152723, NM(379), SITE(104308), t152724, uint32_t(1)); }); })); copyInto(t152722, o_71571); Value{t152722}; })}; invoke(t152720, NM(157), SITE(104309), t152721, uint32_t(3)); }); });
}
// function 70411
Value w11478(const Call& c) { (void)c;      
return Value(0.0);
}
// stick 70555
Value w11507(const Call& c) { (void)c;     Value x02_72046 = c[0]; Value y02_72047 = c[1]; Value x12_72048 = c[2]; Value y12_72049 = c[3]; Value w0_72050 = c[4]; Value t153771 = c[5]; if (t153771.undef()) t153771 = w0_72050; Value w1_72051 = t153771; 
double d_72052 = ({ const double t153773 = ({ double t153772 = (num(x12_72048) - num(x02_72046)); Jhypot(t153772, (num(y12_72049) - num(y02_72047))); }); truthy(t153773) ? t153773 : 1.0; }); double a2_72053 = ((-(num(y12_72049) - num(y02_72047))) / d_72052); double b_72054 = ((num(x12_72048) - num(x02_72046)) / d_72052);
return listed({listed({add(x02_72046, Value((a2_72053 * num(w0_72050)))), add(y02_72047, Value((b_72054 * num(w0_72050))))}), listed({add(x12_72048, Value((a2_72053 * num(w1_72051)))), add(y12_72049, Value((b_72054 * num(w1_72051))))}), listed({Value((num(x12_72048) - (a2_72053 * num(w1_72051)))), Value((num(y12_72049) - (b_72054 * num(w1_72051))))}), listed({Value((num(x02_72046) - (a2_72053 * num(w0_72050)))), Value((num(y02_72047) - (b_72054 * num(w0_72050))))})});
}
// function 71601
Value w11576(const Call& c) { (void)c;     Value a2_72483 = c[0]; 
return listed({listed({a2_72483, Value(0.0)}), listed({a2_72483, Value(6.0)})});
}
// function 72274
Value w11657(const Call& c) { Globals& G = *now_; (void)c;   const Value near__72901 = c.fn->held_()[0]; const Value far_2_72902 = c.fn->held_()[1]; const Value w_72903 = c.fn->held_()[2];  Value X_72904 = c[0]; Value z_72905 = c[1]; Value base11_72906 = c[2]; Value k_72907 = c[3]; Value sd_72908 = c[4]; 
Value top3_72909 = (less(z_72905, Value(9000.0), 0) ? near__72901 : (less(z_72905, Value(20000.0), 0) ? far_2_72902 : Value((num(far_2_72902) * 1.6)))); double u_72910 = ({ double t156332 = (num(w_72903) * 0.34); (t156332 + (num(z_72905) * 0.06)); }); double a2_72911 = (1.0 - std::fabs(num(({ const Value t156333[] = {sd_72908, add(k_72907, Value(100.0)), Value((num(X_72904) / u_72910))}; call(G.noise_265, undefined, t156333, uint32_t(3)); })))); double b_72912 = (1.0 - std::fabs(num(({ const Value t156334[] = {sd_72908, add(k_72907, Value(120.0)), Value((num(X_72904) / (u_72910 * 0.36)))}; call(G.noise_265, undefined, t156334, uint32_t(3)); })))); double d_72913 = (1.0 - std::fabs(num(({ const Value t156335[] = {sd_72908, add(k_72907, Value(140.0)), Value((num(X_72904) / (u_72910 * 0.13)))}; call(G.noise_265, undefined, t156335, uint32_t(3)); })))); Value on13_72914 = ({ const Value t156336[] = {({ const Value t156337[] = {sd_72908, add(k_72907, Value(160.0)), Value((num(X_72904) / (num(w_72903) * 1.4)))}; call(G.noise_265, undefined, t156337, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_263, undefined, t156336, uint32_t(3)); });
return add(base11_72906, Value(((num(top3_72909) * num(on13_72914)) * (((0.16 + (0.58 * Jpow(a2_72911, 3.0))) + (((0.3 * b_72912) * b_72912) * a2_72911)) + ((0.13 * d_72913) * b_72912)))));
}
// function 73720
Value w11758(const Call& c) { (void)c;   const Value k_73260 = c.fn->held_()[0];  Value R5_73262 = c[0]; 
return Value((truthy(element(R5_73262, k_73260)) ? 1.0 : 0.0));
}
// function 74783
Value w11848(const Call& c) { Globals& G = *now_; (void)c;   const Value i_73768 = c.fn->held_()[0];  Value __73773 = c[0]; Value e_73774 = c[1]; 
return listed({Value(((-30.0) + (num(e_73774) * 12.0))), ({ Value t158092 = listed({TX(2194), TX(2100), TX(2196)}); element(t158092, Jmod(num(e_73774), 3.0)); }), ({ Value t158093 = G.PAINT2_2521; element(t158093, Jmod(num(add(e_73774, get(i_73768, NM(137), SITE(107531)))), 7.0)); }), Value((truthy(double(i32(num(e_73774)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// granitecape 75145
Value w11877(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73968 = c[0]; Value i_73969 = c[1]; Value T6_73970 = c[2]; 
Value o_73971 = ({ const Value t158681[] = {K2_73968, i_73969, T6_73970, Value(10.0)}; call(G.across_2233, undefined, t158681, uint32_t(4)); });
if (!truthy(o_73971)) {
return undefined;
}
Value P15_73972 = ({ const Value t158682[] = {K2_73968, get(o_73971, NM(571), SITE(107920)), made(SHAPE(1428), {Value(Jmax(1.0, (0.85 / num(get(get(o_73971, NM(571), SITE(107921)), NM(265), SITE(107922)))))), Value((less(({ const Value t158683 = T6_73970; ({ const Value t158684[] = {Value(1.0)}; invoke(t158683, NM(158), SITE(107923), t158684, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t158682, uint32_t(3)); }); Value s2_73973 = get(i_73969, NM(137), SITE(107924));
(void)({ const Value t158685 = P15_73972; ({ const Value t158686[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t158685, NM(275), SITE(107925), t158686, uint32_t(2)); }); });
{ double e_73974 = 0.0;
for (; (e_73974 < 16.0); (e_73974 = (e_73974 + 1.0))) {
(void)({ const Value t158688[] = {K2_73968, P15_73972, Value(({ double t158690 = ((-70.0) + (e_73974 * 9.0)); (t158690 + (4.0 * num(({ const Value t158689[] = {s2_73973, Value(e_73974)}; call(G.hash_264, undefined, t158689, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t158692 = (9.0 * num(({ const Value t158691[] = {s2_73973, Value(e_73974), Value(1.0)}; call(G.hash_264, undefined, t158691, uint32_t(3)); }))); (t158692 * std::sin(((M_PI * e_73974) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t158693[] = {s2_73973, Value(e_73974), Value(2.0)}; call(G.hash_264, undefined, t158693, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t158694[] = {s2_73973, Value(e_73974), Value(3.0)}; call(G.hash_264, undefined, t158694, uint32_t(3)); }))))), add(s2_73973, Value(e_73974)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2522, undefined, t158688, uint32_t(8)); });
} }
{ double e_73975 = 0.0;
for (; (e_73975 < 8.0); (e_73975 = (e_73975 + 1.0))) {
(void)({ const Value t158696 = P15_73972; ({ const Value t158697[] = {Value(((-40.0) + (e_73975 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_73975 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t158698[] = {s2_73973, Value(e_73975), Value(4.0)}; call(G.hash_264, undefined, t158698, uint32_t(3)); }))))), TX(119), Value(e_73975)}; invoke(t158696, NM(291), SITE(107926), t158697, uint32_t(5)); }); });
} }
(void)({ const Value t158699[] = {K2_73968, P15_73972, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_477, undefined, t158699, uint32_t(6)); });
return undefined;
}
// tint 75648
Value w11933(const Call& c) { (void)c;   const Value K2_74288 = c.fn->held_()[0]; const Value z_74289 = c.fn->held_()[1];  Value q2_74295 = c[0]; 
return (equal(element(q2_74295, 0.0), TX(1692)) ? ({ const Value t159599 = K2_74288; ({ const Value t159600[] = {({ const Value t159601 = K2_74288; ({ const Value t159602[] = {({ const Value t159603 = K2_74288; ({ const Value t159604[] = {z_74289, ({ const Value t159605 = get(K2_74288, NM(192), SITE(108452)); ({ const Value t159606[] = {({ const Value t159607 = K2_74288; ({ const Value t159608[] = {q2_74295}; invoke(t159607, NM(1581), SITE(108453), t159608, uint32_t(1)); }); })}; invoke(t159605, NM(297), SITE(108454), t159606, uint32_t(1)); }); })}; invoke(t159603, NM(313), SITE(108455), t159604, uint32_t(2)); }); }), get(get(K2_74288, NM(192), SITE(108456)), NM(79), SITE(108457)), Value((0.3 * num(get(get(K2_74288, NM(192), SITE(108458)), NM(224), SITE(108459)))))}; invoke(t159601, NM(264), SITE(108460), t159602, uint32_t(3)); }); })}; invoke(t159599, NM(263), SITE(108461), t159600, uint32_t(1)); }); }) : q2_74295);
}
// crowd 76005
Value w11979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74558 = c[0]; Value q2_74559 = c[1]; Value T6_74560 = c[2]; 
double n3_74561 = (less(get(get(K2_74558, NM(192), SITE(108825)), NM(224), SITE(108826)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K2_74558, NM(151), SITE(108827)), NM(134), SITE(108828)), Value(0.5), 1)) {
return ({ const Value t160154[] = {K2_74558, q2_74559, Value(1.0), Value(6.0)}; call(G.walkers_2551, undefined, t160154, uint32_t(4)); });
}
(void)({ const Value t160155[] = {K2_74558, q2_74559, Value(n3_74561), Value(5.0)}; call(G.walkers_2551, undefined, t160155, uint32_t(4)); });
return undefined;
}
// conjurer 76051
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74583 = c[0]; Value q2_74584 = c[1]; Value T6_74585 = c[2]; 
if (less(get(get(K2_74583, NM(151), SITE(108869)), NM(134), SITE(108870)), Value(0.3), 1)) {
return undefined;
}
Value P15_74586 = f139(K2_74583, T6_74585, undefined); double t_74587 = (num(get(K2_74583, NM(154), SITE(108871))) * 2.2);
(void)({ const Value t160208 = P15_74586; ({ const Value t160209[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t160208, NM(113), SITE(108872), t160209, uint32_t(5)); }); });
(void)({ const Value t160210[] = {K2_74583, q2_74584, Value((-1.1)), made(SHAPE(1889), {Value(1.0), TX(8214), TX(8214), Value(2.0), TX(8215), TX(979)})}; call(G.one4_2537, undefined, t160210, uint32_t(4)); });
{ double e_74588 = 0.0;
for (; (e_74588 < 4.0); (e_74588 = (e_74588 + 1.0))) {
{
double u_74589 = Jmod(((t_74587 / 4.0) + (e_74588 / 4.0)), 1.0);
(void)({ const Value t160212 = P15_74586; ({ const Value t160213[] = {Value(((-0.5) + (1.1 * u_74589))), Value((1.3 + ((3.4 * u_74589) * (1.0 - u_74589)))), Value(0.1), ({ Value t160214 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t160214, e_74588); }), Value(false)}; invoke(t160212, NM(262), SITE(108873), t160213, uint32_t(5)); }); });
}
} }
{ double e_74590 = 0.0;
for (; (e_74590 < 5.0); (e_74590 = (e_74590 + 1.0))) {
(void)({ const Value t160216[] = {K2_74583, q2_74584, Value((2.0 + (e_74590 * 0.8))), made(SHAPE(1890), {Value((-1.0)), Value(((e_74590 == 1.0) ? 0.7 : 1.0)), ((e_74590 == 3.0) ? TX(978) : ({ 0.0; undefined; }))}), Value((2.0 + e_74590))}; call(G.one4_2537, undefined, t160216, uint32_t(5)); });
} }
return undefined;
}
// boattrailer 76258
Value w12004(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74698 = c[0]; Value q2_74699 = c[1]; Value T6_74700 = c[2]; 
Value P15_74701 = f139(K2_74698, T6_74700, undefined);
(void)({ const Value t160526[] = {K2_74698, q2_74699, Value(3.6), TX(2194), Value(4.9), ({ Value t160527 = G.PAINT3_2541; element(t160527, Jmod((std::fabs(num(get(q2_74699, NM(141), SITE(109055)))) + 2.0), 7.0)); })}; call(G.lying2_2542, undefined, t160526, uint32_t(6)); });
(void)({ const Value t160528 = P15_74701; ({ const Value t160529[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_74701, NM(269), SITE(109056)), Value(1.6)}; invoke(t160528, NM(276), SITE(109057), t160529, uint32_t(3)); }); });
(void)({ const Value t160530 = P15_74701; ({ const Value t160531[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t160530, NM(262), SITE(109058), t160531, uint32_t(4)); }); });
(void)({ const Value t160532 = P15_74701; ({ const Value t160533[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t160532, NM(275), SITE(109059), t160533, uint32_t(2)); }); });
(void)({ const Value t160534 = P15_74701; ({ const Value t160535[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_74700, NM(265), SITE(109060))))))}; invoke(t160534, NM(276), SITE(109061), t160535, uint32_t(3)); }); });
(void)({ const Value t160536 = P15_74701; ({ const Value t160537[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t160536, NM(275), SITE(109062), t160537, uint32_t(2)); }); });
if (truthy(({ const Value t160538[] = {K2_74698}; call(G.out5_2534, undefined, t160538, uint32_t(1)); }))) {
(void)({ const Value t160539[] = {K2_74698, q2_74699, Value(6.8), made(SHAPE(264), {Value((-1.0)), TX(977)})}; call(G.one4_2537, undefined, t160539, uint32_t(4)); });
}
return undefined;
}
// word2 76902
Value w12086(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75128 = c[0]; Value P15_75129 = c[1]; Value t_75130 = c[2]; Value a2_75131 = c[3]; Value b_75132 = c[4]; Value h4_75133 = c[5]; Value col_75134 = c[6]; Value t161564 = c[7]; if (t161564.undef()) t161564 = Value(1.0); Value on13_75135 = t161564; 
return ({ const Value t161565[] = {K2_75128, P15_75129, t_75130, a2_75131, b_75132, h4_75133, col_75134, on13_75135}; call(G.neonText_2362, undefined, t161565, uint32_t(8)); });
}
// function 77373
Value w12122(const Call& c) { (void)c;     Value __75420 = c[0]; Value j_75421 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_75421) * 0.52))}), listed({Value(5.0), Value((num(j_75421) * 0.52))})});
}
// shade5 78727
Value w12246(const Call& c) { (void)c;     Value K2_75963 = c[0]; Value P15_75964 = c[1]; Value x_75965 = c[2]; Value w_75966 = c[3]; Value h4_75967 = c[4]; Value cloth4_75968 = c[5]; 
(void)({ const Value t163239 = P15_75964; ({ const Value t163240[] = {listed({listed({listed({Value((num(x_75965) - (num(w_75966) / 2.0))), Value(0.0)}), listed({Value((num(x_75965) - (num(w_75966) / 2.0))), h4_75967})}), listed({listed({add(x_75965, Value((num(w_75966) / 2.0))), Value(0.0)}), listed({add(x_75965, Value((num(w_75966) / 2.0))), add(h4_75967, Value(0.12))})})}), ({ const Value t163241 = K2_75963; ({ const Value t163242[] = {({ const Value t163243 = K2_75963; ({ const Value t163244[] = {({ const Value t163245 = get(K2_75963, NM(192), SITE(110575)); ({ const Value t163246[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t163245, NM(297), SITE(110576), t163246, uint32_t(1)); }); }), get(get(K2_75963, NM(192), SITE(110577)), NM(79), SITE(110578)), Value(0.15)}; invoke(t163243, NM(264), SITE(110579), t163244, uint32_t(3)); }); })}; invoke(t163241, NM(263), SITE(110580), t163242, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_75964, NM(265), SITE(110581))))))}; invoke(t163239, NM(276), SITE(110582), t163240, uint32_t(3)); }); });
(void)({ const Value t163247 = P15_75964; ({ const Value t163248[] = {listed({listed({Value(((num(x_75965) - (num(w_75966) / 2.0)) - 0.3)), Value((num(h4_75967) - 0.16))}), listed({Value(((num(x_75965) - (num(w_75966) / 2.0)) - 0.1)), add(h4_75967, Value(0.14))}), listed({add(add(x_75965, Value((num(w_75966) / 2.0))), Value(0.2)), add(h4_75967, Value(0.3))}), listed({add(add(x_75965, Value((num(w_75966) / 2.0))), Value(0.4)), Value((num(h4_75967) - 0.02))})}), cloth4_75968}; invoke(t163247, NM(275), SITE(110583), t163248, uint32_t(2)); }); });
return undefined;
}
// r 78768
Value w12259(const Call& c) { (void)c;   const Value T6_76012 = c.fn->held_()[0];  Value n3_76014 = c[0]; 
return (equal(n3_76014, Value(33.0)) ? Value(0.0) : ({ const Value t163303 = T6_76012; ({ const Value t163304[] = {n3_76014}; invoke(t163303, NM(158), SITE(110613), t163304, uint32_t(1)); }); }));
}
// footballkids 79068
Value w12316(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76271 = c[0]; Value q2_76272 = c[1]; Value T6_76273 = c[2]; 
double n3_76274 = 5.0; double u_76275 = ({ double t163989 = (num(get(K2_76271, NM(154), SITE(111032))) * 0.32); (t163989 + (num(({ const Value t163987 = T6_76273; ({ const Value t163988[] = {Value(1.0)}; invoke(t163987, NM(158), SITE(111033), t163988, uint32_t(1)); }); })) * 9.0)); }); double bx4_76276 = (6.0 * num(({ const Value t163990[] = {get(q2_76272, NM(141), SITE(111034)), Value(4.0), Value(u_76275)}; call(G.noise_265, undefined, t163990, uint32_t(3)); }))); bool dirt2_76277 = less(get(get(K2_76271, NM(151), SITE(111035)), NM(529), SITE(111036)), Value(0.2), 0);
{ double j_76280 = 0.0;
for (; (j_76280 < n3_76274); (j_76280 = (j_76280 + 1.0))) {
{
Value X_76281 = ({ Value t163996 = ({ Value t163993 = ({ Value t163992 = get(q2_76272, NM(78), SITE(111037)); add(t163992, Value((bx4_76276 * (0.5 + (0.1 * j_76280))))); }); add(t163993, Value(((j_76280 - 2.0) * 2.1))); }); add(t163996, Value((num(({ const Value t163994[] = {({ Value t163995 = get(q2_76272, NM(141), SITE(111038)); add(t163995, Value(j_76280)); }), Value(6.0), Value((u_76275 * 1.6))}; call(G.noise_265, undefined, t163994, uint32_t(3)); })) * 1.6))); }); double dir_76282 = (less(X_76281, add(get(q2_76272, NM(78), SITE(111039)), Value(bx4_76276)), 0) ? 1.0 : (-1.0));
(void)({ const Value t163997 = K2_76271; ({ const Value t163998[] = {X_76281, ({ Value t163999 = get(q2_76272, NM(139), SITE(111040)); add(t163999, Value(((Jmod(j_76280, 3.0) - 1.0) * 0.9))); }), ({ Obj* t164000 = object(4); copyInto(t164000, ({ const Value t164001 = K2_76271; ({ const Value t164002[] = {({ Value t164003 = get(q2_76272, NM(141), SITE(111041)); add(t164003, Value(j_76280)); })}; invoke(t164001, NM(379), SITE(111042), t164002, uint32_t(1)); }); })); t164000->put(NM(164), Value((0.7 + (0.1 * Jmod(j_76280, 2.0))))); t164000->put(NM(145), Value(dir_76282)); t164000->put(NM(142), Value(({ double t164004 = (num(get(K2_76271, NM(154), SITE(111043))) * 8.0); (t164004 + (j_76280 * 2.0)); }))); Value{t164000}; })}; invoke(t163997, NM(157), SITE(111044), t163998, uint32_t(3)); }); });
}
} }
double h4_76278 = (std::fabs(num(({ const Value t164005[] = {get(q2_76272, NM(141), SITE(111045)), Value(8.0), Value((u_76275 * 4.0))}; call(G.noise_265, undefined, t164005, uint32_t(3)); }))) * 1.4); Value P15_76279 = ({ const Value t164006[] = {K2_76271, add(get(q2_76272, NM(78), SITE(111046)), Value(bx4_76276)), get(q2_76272, NM(139), SITE(111047)), get(T6_76273, NM(269), SITE(111048))}; call(G.spot_2624, undefined, t164006, uint32_t(4)); });
(void)({ const Value t164007 = P15_76279; ({ const Value t164008[] = {Value(0.0), Value((0.12 + h4_76278)), Value(0.13), ({ const Value t164009 = T6_76273; ({ const Value t164010[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t164009, NM(182), SITE(111049), t164010, uint32_t(1)); }); }), Value(true)}; invoke(t164007, NM(262), SITE(111050), t164008, uint32_t(5)); }); });
if (dirt2_76277) {
(void)({ const Value t164011 = K2_76271; ({ const Value t164012[] = {add(get(q2_76272, NM(78), SITE(111051)), Value(bx4_76276)), Value(function(w12317, "", 1, {K2_76271, q2_76272}, 2)), get(q2_76272, NM(139), SITE(111052)), Value(1.0), Value(4.0), Value(3.0), Value(0.5), Value(0.2), Value(1.4)}; invoke(t164011, NM(857), SITE(111053), t164012, uint32_t(9)); }); });
}
(void)({ const Value t164013 = P15_76279; ({ const Value t164014[] = {listed({listed({listed({Value(7.5), Value(0.0)}), listed({Value(7.5), Value(1.6)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.6)})}), listed({listed({Value(7.4), Value(1.6)}), listed({Value(9.1), Value(1.62)})})}), ({ const Value t164015 = T6_76273; ({ const Value t164016[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; invoke(t164015, NM(182), SITE(111054), t164016, uint32_t(1)); }); }), Value(1.4)}; invoke(t164013, NM(276), SITE(111055), t164014, uint32_t(3)); }); });
return undefined;
}
// function 79417
Value w12358(const Call& c) { (void)c;   const double w_76506 = num(c.fn->held_()[0]); const double h4_76505 = num(c.fn->held_()[1]);  Value a2_76521 = c[0]; 
return listed({listed({Value((num(a2_76521) * w_76506)), Value(0.3)}), listed({Value(((num(a2_76521) * w_76506) * 1.05)), Value((h4_76505 * 0.25))}), listed({Value(((num(a2_76521) * w_76506) * 0.9)), Value((h4_76505 * 0.54))})});
}
// function 79457
Value w12363(const Call& c) { (void)c;   const Value K2_76524 = c.fn->held_()[0]; const Value i_76525 = c.fn->held_()[1]; const double n3_76527 = num(c.fn->held_()[2]); const Value T6_76526 = c.fn->held_()[3];   
{ double j_76544 = 0.0;
for (; (j_76544 < 4.0); (j_76544 = (j_76544 + 1.0))) {
{
double u_76545 = ({ double t164748 = (num(get(K2_76524, NM(154), SITE(111528))) * 0.06); (t164748 + j_76544); });
(void)({ const Value t164749 = K2_76524; ({ const Value t164750[] = {({ Value t164752 = add(({ Value t164751 = get(i_76525, NM(78), SITE(111529)); add(t164751, Value(f12360(1.0, n3_76527, T6_76526))); }), Value(4.0)); add(t164752, Value((5.0 * std::sin((u_76545 + (j_76544 * 2.0)))))); }), Value((num(get(i_76525, NM(139), SITE(111530))) - 1.5)), ({ Obj* t164753 = object(4); copyInto(t164753, ({ const Value t164754 = K2_76524; ({ const Value t164755[] = {Value(Jmod(num(({ Value t164756 = get(i_76525, NM(137), SITE(111531)); add(t164756, Value(j_76544)); })), 89.0))}; invoke(t164754, NM(379), SITE(111532), t164755, uint32_t(1)); }); })); t164753->put(NM(164), Value(((j_76544 > 1.0) ? 0.66 : 1.0))); t164753->put(NM(145), Value(((std::cos((u_76545 + (j_76544 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t164753->put(NM(142), ((j_76544 > 1.0) ? Value(({ double t164757 = (num(get(K2_76524, NM(154), SITE(111533))) * 5.0); (t164757 + j_76544); })) : ({ 0.0; undefined; }))); Value{t164753}; })}; invoke(t164749, NM(157), SITE(111534), t164750, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 79527
Value w12375(const Call& c) { Globals& G = *now_; (void)c;   const Value i_76584 = c.fn->held_()[0]; Box* e_76587 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_76590 = c[0]; 
return ({ const Value t164927[] = {({ Value t164928 = get(i_76584, NM(137), SITE(111658)); add(t164928, Value((num(e_76587->v) * 11.0))); }), n3_76590}; call(G.hash_264, undefined, t164927, uint32_t(2)); });
}
// function 79703
Value w12393(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2659 + 0.95));
}
// shoreline 80148
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76938 = c[0]; Value i_76939 = c[1]; Value T6_76940 = c[2]; Value d_76941 = c[3]; 
Value z_76942 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t166097[] = {get(get(K2_76938, NM(150), SITE(112472)), NM(137), SITE(112473)), Value(620.0), Value((num(get(i_76939, NM(78), SITE(112474))) / 900.0))}; call(G.noise_265, undefined, t166097, uint32_t(3)); })))))), d_76941); double m3_76943 = ({ Value t166098 = get(K2_76938, NM(202), SITE(112475)); (num(t166098) / num(add(z_76942, get(K2_76938, NM(314), SITE(112476))))); });
return ({ Obj* t166099 = object(4); copyInto(t166099, T6_76940); t166099->put(NM(139), z_76942); t166099->put(NM(265), Value(m3_76943)); t166099->put(NM(114), ({ const Value t166100 = K2_76938; ({ const Value t166101[] = {get(i_76939, NM(78), SITE(112477)), z_76942}; invoke(t166100, NM(323), SITE(112478), t166101, uint32_t(2)); }); })); Value{t166099}; });
}
// function 80995
Value w12514(const Call& c) { (void)c;   const Value P15_77233 = c.fn->held_()[0]; const Value mat5_77234 = c.fn->held_()[1]; const Value S37_77232 = c.fn->held_()[2];   
(void)({ const Value t166986 = P15_77233; ({ const Value t166987[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t166988[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_77234, undefined, t166988, uint32_t(1)); }), Value(false)}; invoke(t166986, NM(113), SITE(113017), t166987, uint32_t(6)); }); });
{ double e_77236 = 0.0;
for (; (e_77236 < 8.0); (e_77236 = (e_77236 + 1.0))) {
{
double x_77237 = ((-1.45) + (e_77236 * 0.41)); Value q2_77238 = ({ Value t166991 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t166991, Jmod(num(({ double t166990 = e_77236; add(Value(t166990), get(S37_77232, NM(141), SITE(113018))); })), 3.0)); });
(void)({ const Value t166992 = P15_77233; ({ const Value t166993[] = {listed({listed({Value((x_77237 - 0.19)), Value(0.82)}), listed({Value((x_77237 - 0.05)), Value(0.92)}), listed({Value((x_77237 + 0.12)), Value(0.84)}), listed({Value((x_77237 + 0.2)), Value(0.92)}), listed({Value((x_77237 + 0.2)), Value(0.76)}), listed({Value((x_77237 + 0.12)), Value(0.8)}), listed({Value((x_77237 - 0.05)), Value(0.75)})}), ({ const Value t166994[] = {q2_77238}; call(mat5_77234, undefined, t166994, uint32_t(1)); })}; invoke(t166992, NM(275), SITE(113019), t166993, uint32_t(2)); }); });
}
} }
(void)f2992(S37_77232, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// function 82327
Value w12628(const Call& c) { (void)c;   const Value r_77730 = c.fn->held_()[0];  Value q2_77754 = c[0]; Value e_77755 = c[1]; 
return add(q2_77754, Value((2.0 * (num(({ const Value t168099[] = {add(Value(5.0), e_77755)}; call(r_77730, undefined, t168099, uint32_t(1)); })) - 0.5))));
}
// function 83779
Value w12719(const Call& c) { (void)c;     const Value t170840 = listOf(c[0]); Value k_78653 = element(t170840, 0.0); Value g_78654 = element(t170840, 1.0); 
return listed({k_78653, Value(function(w12720, "", 0, {g_78654}, 2))});
}
// roll 85707
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79624 = c[0]; Value k_79625 = c[1]; Value X_79626 = c[2]; Value z_79627 = c[3]; 
return Value(({ double t173626 = ({ double t173624 = (num(({ const Value t173622[] = {sd_79624, k_79625, Value((num(X_79626) / ((num(z_79627) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t173622, uint32_t(3)); })) * 0.6); (t173624 + (num(({ const Value t173623[] = {sd_79624, add(k_79625, Value(40.0)), Value((num(X_79626) / ((num(z_79627) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t173623, uint32_t(3)); })) * 0.28)); }); (t173626 + (num(({ const Value t173625[] = {sd_79624, add(k_79625, Value(80.0)), Value((num(X_79626) / ((num(z_79627) * 0.05) + 22.0)))}; call(G.noise_265, undefined, t173625, uint32_t(3)); })) * 0.12)); }));
}
// wins 85989
Value w12866(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79705 = c[0]; Value P15_79706 = c[1]; Value a2_79707 = c[2]; Value w_79708 = c[3]; Value y_79709 = c[4]; Value n3_79710 = c[5]; Value h4_79711 = c[6]; Value r_79712 = c[7]; Value k0_79713 = c[8]; Value sh3_79714 = c[9]; Value arch4_79715 = c[10]; 
{ double e_79716 = 0.0;
for (; less(Value(e_79716), n3_79710, 0); (e_79716 = (e_79716 + 1.0))) {
{
Value x_79717 = add(a2_79707, Value(((num(w_79708) * (e_79716 + 0.5)) / num(n3_79710)))); Value q2_79718 = ({ const Value t173720[] = {add(k0_79713, Value(e_79716))}; call(r_79712, undefined, t173720, uint32_t(1)); });
if (truthy(arch4_79715)) {
(void)({ const Value t173721 = P15_79706; ({ const Value t173722[] = {listed({listed({Value((num(x_79717) - 0.42)), y_79709}), listed({Value((num(x_79717) - 0.42)), add(y_79709, Value((num(h4_79711) * 0.6)))}), listed({Value((num(x_79717) - 0.5)), add(y_79709, Value((num(h4_79711) * 0.95))), x_79717, add(y_79709, h4_79711)}), listed({add(x_79717, Value(0.5)), add(y_79709, Value((num(h4_79711) * 0.95))), add(x_79717, Value(0.42)), add(y_79709, Value((num(h4_79711) * 0.6)))}), listed({add(x_79717, Value(0.42)), y_79709})}), (less(q2_79718, Value(0.7), 0) ? ({ const Value t173723[] = {K2_79705, q2_79718}; call(G.pane3_2706, undefined, t173723, uint32_t(2)); }) : sh3_79714)}; invoke(t173721, NM(522), SITE(117183), t173722, uint32_t(2)); }); });
} else {
(void)({ const Value t173724 = P15_79706; ({ const Value t173725[] = {Value((num(x_79717) - 0.42)), y_79709, Value(0.84), h4_79711, (less(q2_79718, Value(0.7), 0) ? ({ const Value t173726[] = {K2_79705, q2_79718}; call(G.pane3_2706, undefined, t173726, uint32_t(2)); }) : sh3_79714)}; invoke(t173724, NM(113), SITE(117184), t173725, uint32_t(5)); }); });
}
if (truthy(({ const Value t173728 = ({ const bool t173727 = less(get(P15_79706, NM(265), SITE(117185)), Value(4.0), 1); !t173727 ? Value(t173727) : sh3_79714; }); !truthy(t173728) ? t173728 : Value(!truthy(arch4_79715)); }))) {
{
(void)({ const Value t173729 = P15_79706; ({ const Value t173730[] = {Value((num(x_79717) - 0.84)), y_79709, Value(0.4), h4_79711, sh3_79714}; invoke(t173729, NM(113), SITE(117186), t173730, uint32_t(5)); }); });
(void)({ const Value t173731 = P15_79706; ({ const Value t173732[] = {add(x_79717, Value(0.44)), y_79709, Value(0.4), h4_79711, sh3_79714}; invoke(t173731, NM(113), SITE(117187), t173732, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// r 88918
Value f13105(double n3_80855, Value sd_80837, Box* e_80852) { Globals& G = *now_; 
return ({ const Value t176887[] = {sd_80837, add(Value(300.0), e_80852->v), Value(n3_80855)}; call(G.hash_264, undefined, t176887, uint32_t(3)); });
}
// icecream 91428
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81913 = c[0]; Value q2_81914 = c[1]; Value T6_81915 = c[2]; 
(void)({ const Value t179746[] = {K2_81913, made(SHAPE(1416), {TX(1066), get(q2_81914, NM(78), SITE(120671)), Value(1.0), Value(0.0), Value(5.4), TX(8727), Value(0.0), Value(1.0)}), Value((num(get(q2_81914, NM(139), SITE(120672))) - 1.2)), (less(get(q2_81914, NM(139), SITE(120675)), Value(52.0), 0) ? get(get(K2_81913, NM(150), SITE(120673)), NM(42), SITE(120674)) : Value(function(w13290, "", 1, {K2_81913, q2_81914}, 2)))}; call(G.park_2956, undefined, t179746, uint32_t(4)); });
double n3_81916 = (2.0 + double(i32((num(({ const Value t179747 = T6_81915; ({ const Value t179748[] = {Value(1.0)}; invoke(t179747, NM(158), SITE(120676), t179748, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_81918 = 0.0;
for (; (j_81918 < n3_81916); (j_81918 = (j_81918 + 1.0))) {
(void)({ const Value t179750 = K2_81913; ({ const Value t179751[] = {Value(({ double t179752 = (num(get(q2_81914, NM(78), SITE(120677))) - 1.6); (t179752 - (j_81918 * 0.9)); })), add(get(q2_81914, NM(139), SITE(120678)), Value(0.8)), ({ Obj* t179753 = object(3); copyInto(t179753, ({ const Value t179754 = K2_81913; ({ const Value t179755[] = {({ Value t179756 = get(q2_81914, NM(141), SITE(120679)); add(t179756, Value((j_81918 * 3.0))); })}; invoke(t179754, NM(379), SITE(120680), t179755, uint32_t(1)); }); })); t179753->put(NM(164), Value((truthy(double(i32(j_81918) & i32(1.0))) ? 0.68 : 1.0))); t179753->put(NM(145), Value(1.0)); Value{t179753}; })}; invoke(t179750, NM(157), SITE(120681), t179751, uint32_t(3)); }); });
} }
if (less(get(get(K2_81913, NM(192), SITE(120682)), NM(224), SITE(120683)), Value(0.02), 1)) {
{
Value P15_81919 = ({ const Value t179757[] = {K2_81913, T6_81915}; call(G.small6_2953, undefined, t179757, uint32_t(2)); });
(void)({ const Value t179758[] = {K2_81913, P15_81919, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_2702, NM(988), SITE(120684)), Value(1.2)}; call(G.tube5_2709, undefined, t179758, uint32_t(5)); });
}
}
return undefined;
}
// parrothead 91467
Value w13295(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81950 = c[0]; Value q2_81951 = c[1]; Value T6_81952 = c[2]; 
Value P15_81953 = ({ const Value t179840[] = {K2_81950, T6_81952}; call(G.small6_2953, undefined, t179840, uint32_t(2)); }); Value s2_81954 = get(q2_81951, NM(141), SITE(120745)); const Value t179841 = listOf(listed({Value(0.0), Value(0.0)})); Value x_81955 = element(t179841, 0.0); Value y_81956 = element(t179841, 1.0);
(void)({ x_81955; undefined; });
(void)({ y_81956; undefined; });
(void)({ const Value t179842[] = {K2_81950, P15_81953, Value(1.4), Value(2.4), ({ const Value t179843 = T6_81952; ({ const Value t179844[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t179843, NM(182), SITE(120746), t179844, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2989, undefined, t179842, uint32_t(6)); });
(void)({ const Value t179845 = K2_81950; ({ const Value t179846[] = {get(q2_81951, NM(78), SITE(120747)), get(q2_81951, NM(139), SITE(120748)), ({ Obj* t179847 = object(6); copyInto(t179847, ({ const Value t179848 = K2_81950; ({ const Value t179849[] = {s2_81954}; invoke(t179848, NM(379), SITE(120749), t179849, uint32_t(1)); }); })); t179847->put(NM(144), TX(1224)); t179847->put(NM(58), TX(977)); t179847->put(NM(92), TX(8728)); t179847->put(NM(104), Value(2.0)); t179847->put(NM(105), TX(8519)); Value{t179847}; })}; invoke(t179845, NM(157), SITE(120750), t179846, uint32_t(3)); }); });
(void)({ const Value t179850 = P15_81953; ({ const Value t179851[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t179852 = T6_81952; ({ const Value t179853[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t179852, NM(182), SITE(120751), t179853, uint32_t(1)); }); })}; invoke(t179850, NM(113), SITE(120752), t179851, uint32_t(5)); }); });
double a2_81957 = (-0.3); double h4_81958 = 1.2;
(void)({ const Value t179854 = P15_81953; ({ const Value t179855[] = {listed({listed({Value((a2_81957 - 0.1)), Value(h4_81958)}), listed({Value((a2_81957 - 0.34)), Value((h4_81958 - 0.34))}), listed({Value(a2_81957), Value((h4_81958 + 0.06))}), listed({Value((a2_81957 + 0.06)), Value((h4_81958 + 0.26))}), listed({Value((a2_81957 + 0.16)), Value((h4_81958 + 0.16))}), listed({Value((a2_81957 + 0.08)), Value((h4_81958 - 0.02))})}), ({ const Value t179856 = T6_81952; ({ const Value t179857[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t179856, NM(182), SITE(120753), t179857, uint32_t(1)); }); })}; invoke(t179854, NM(275), SITE(120754), t179855, uint32_t(2)); }); });
(void)({ const Value t179858 = P15_81953; ({ const Value t179859[] = {listed({listed({Value((a2_81957 - 0.14)), Value((h4_81958 - 0.02))}), listed({Value((a2_81957 - 0.4)), Value((h4_81958 - 0.4))}), listed({Value((a2_81957 - 0.02)), Value(h4_81958)})}), ({ const Value t179860 = T6_81952; ({ const Value t179861[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t179860, NM(182), SITE(120755), t179861, uint32_t(1)); }); }), Value(false)}; invoke(t179858, NM(275), SITE(120756), t179859, uint32_t(3)); }); });
return undefined;
}
// lagoon 92305
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value X_82401 = c[0]; Value z_82402 = c[1]; Value base11_82403 = c[2]; Value k_82404 = c[3]; Value sd_82405 = c[4]; 
Value n3_82406 = ({ const Value t181102[] = {sd_82405, k_82404, X_82401, z_82402}; call(G.roll3_3027, undefined, t181102, uint32_t(4)); }); double end2_82407 = (72.0 + (16.0 * num(({ const Value t181103[] = {sd_82405, Value(1627.0), Value((num(X_82401) / 420.0))}; call(G.noise_265, undefined, t181103, uint32_t(3)); }))));
if (less(z_82402, Value((end2_82407 + 16.0)), 0)) {
return ({ const Value t181104[] = {({ Value t181107 = ({ const Value t181105[] = {Value((num(base11_82403) - 0.6)), Value(Jmax(1.4, (num(base11_82403) - 3.0))), ({ const Value t181106[] = {z_82402, Value(40.0), Value(60.0)}; call(G.ease_263, undefined, t181106, uint32_t(3)); })}; call(G.mix3_261, undefined, t181105, uint32_t(3)); }); add(t181107, Value((0.2 * num(n3_82406)))); }), Value((-5.0)), ({ const Value t181108[] = {z_82402, Value((end2_82407 - 6.0)), Value((end2_82407 + 16.0))}; call(G.ease_263, undefined, t181108, uint32_t(3)); })}; call(G.mix3_261, undefined, t181104, uint32_t(3)); });
}
if (less(z_82402, Value(640.0), 0)) {
return Value(((less(z_82402, Value(200.0), 1) && less(({ const Value t181109[] = {sd_82405, add(k_82404, Value(220.0)), Value((num(X_82401) / ((num(z_82402) * 0.5) + 60.0)))}; call(G.noise_265, undefined, t181109, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_82406))) : (-8.0)));
}
return Value(({ double t181110 = (2.2 + (0.0006 * num(z_82402))); (t181110 + (0.5 * num(n3_82406))); }));
}
// out10 96023
Value f13676(Value R5_83910, Value cool_83902, double day17_83901) { Globals& G = *now_; 
return (equal(R5_83910, TX(8888)) ? ({ const Value t185263[] = {Value(((-168.0) - (24.0 * num(cool_83902)))), Value((-42.0)), Value(day17_83901)}; call(G.mix3_261, undefined, t185263, uint32_t(3)); }) : ({ const Value t185264[] = {Value(((-96.0) - (60.0 * num(cool_83902)))), Value(118.0), Value(day17_83901)}; call(G.mix3_261, undefined, t185264, uint32_t(3)); }));
}
// garden 96784
Value w13757(const Call& c) { (void)c;     Value r_84408 = c[0]; 
return Value((less(r_84408, Value(0.45), 0) ? 8.0 : 5.2));
}
// ramp 97155
Value w13812(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84614 = c[0]; 
(void)({ const Value t186775 = E2_84614; ({ const Value t186776[] = {TX(307), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t186775, NM(486), SITE(124692), t186776, uint32_t(5)); }); });
if ((less(get(E2_84614, NM(1094), SITE(124693)), Value(0.3), 0) || !truthy(get(E2_84614, NM(293), SITE(124694))))) {
return undefined;
}
double T6_84615 = 9.0; double u_84616 = Jmod(num(({ double t186779 = (num(get(E2_84614, NM(153), SITE(124695))) / T6_84615); add(Value(t186779), ({ const Value t186777 = E2_84614; ({ const Value t186778[] = {Value(5.0)}; invoke(t186777, NM(158), SITE(124696), t186778, uint32_t(1)); }); })); })), 1.0); double s2_84617 = ((u_84616 < 0.5) ? 1.0 : (-1.0)); double q2_84618 = Jmod((u_84616 * 2.0), 1.0);
Value x_84619 = undefined; Value y_84620 = undefined; double up6_84621 = 0.0; double rot_84622 = 0.0;
if ((q2_84618 < 0.45)) {
{
Value a2_84626 = ({ const Value t186780[] = {Value((-1.0)), Value(1.0), Value((q2_84618 / 0.45))}; call(G.mix3_261, undefined, t186780, uint32_t(3)); });
(void)(x_84619 = Value((num(a2_84626) * 3.4)));
(void)(y_84620 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_84626)), 3.4)))));
(void)(rot_84622 = ((num(a2_84626) * std::fabs(num(a2_84626))) * 1.1));
}
} else {
{
double f3_84627 = ((q2_84618 - 0.45) / 0.55);
(void)(x_84619 = Value(3.55));
(void)(y_84620 = Value(2.95));
(void)(up6_84621 = (((((G.G11_3175 / 2.0) * 2.7) * 2.7) * f3_84627) * (1.0 - f3_84627)));
(void)(rot_84622 = (1.2 - (2.4 * f3_84627)));
}
}
const Value t186781 = get(E2_84614, NM(1157), SITE(124697)); needObject(t186781); Value c2_84623 = get(t186781, NM(160), SITE(124698)); Value X_84624 = ({ const Value t186782 = get(E2_84614, NM(832), SITE(124699)); ({ const Value t186783[] = {Value((s2_84617 * num(x_84619)))}; invoke(t186782, NM(114), SITE(124700), t186783, uint32_t(1)); }); }); Value Y_84625 = ({ const Value t186784 = get(E2_84614, NM(832), SITE(124701)); ({ const Value t186785[] = {({ Value t186786 = y_84620; add(t186786, Value(up6_84621)); })}; invoke(t186784, NM(271), SITE(124702), t186785, uint32_t(1)); }); });
(void)({ const Value t186787 = c2_84623; invoke(t186787, NM(35), SITE(124703), nullptr, uint32_t(0)); });
(void)({ const Value t186788 = c2_84623; ({ const Value t186789[] = {X_84624, Y_84625}; invoke(t186788, NM(201), SITE(124704), t186789, uint32_t(2)); }); });
(void)({ const Value t186790 = c2_84623; ({ const Value t186791[] = {Value((((-rot_84622) * s2_84617) * 0.8))}; invoke(t186790, NM(629), SITE(124705), t186791, uint32_t(1)); }); });
(void)({ const Value t186794 = ({ const Value t186792 = E2_84614; ({ const Value t186793[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t186792, NM(194), SITE(124706), t186793, uint32_t(1)); }); }); set(c2_84623, NM(27), t186794, SITE(124707)); t186794; });
(void)({ const Value t186795 = c2_84623; ({ const Value t186796[] = {Value(((-0.4) * num(get(E2_84614, NM(265), SITE(124708))))), Value(((-0.12) * num(get(E2_84614, NM(265), SITE(124709))))), Value((0.8 * num(get(E2_84614, NM(265), SITE(124710))))), Value(Jmax(1.4, (0.05 * num(get(E2_84614, NM(265), SITE(124711))))))}; invoke(t186795, NM(46), SITE(124712), t186796, uint32_t(4)); }); });
(void)({ const Value t186797 = E2_84614; ({ const Value t186798[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_84614, NM(265), SITE(124713))))), made(SHAPE(2077), {TX(1362), Value(s2_84617), Value(4.0), TX(2327), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t186797, NM(1702), SITE(124714), t186798, uint32_t(4)); }); });
(void)({ const Value t186799 = c2_84623; invoke(t186799, NM(40), SITE(124715), nullptr, uint32_t(0)); });
(void)({ const Value t186800 = E2_84614; ({ const Value t186801[] = {Value(2.0), Value((-4.05)), made(SHAPE(2078), {TX(69), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t186800, NM(731), SITE(124716), t186801, uint32_t(3)); }); });
return undefined;
}
// hexa 99865
Value w13936(const Call& c) { (void)c;     Value v_85006 = c[0]; 
return (equal(Value(kindOf(v_85006)), TX(112)) ? ({ const Value t187587 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t187588[] = {Value(function(w13937, "", 1, {v_85006}, 2))}; invoke(t187587, NM(16), SITE(125202), t187588, uint32_t(1)); }); }) : v_85006);
}
// boardWord 100226
Value w13961(const Call& c) { (void)c;     Value q2_85074 = c[0]; Value S37_85075 = c[1]; Value i_85076 = c[2]; Value k_85077 = c[3]; Value time_85078 = c[4]; 
bool pump_85079 = (std::fabs(num(element(get(S37_85075, NM(248), SITE(125253)), i_85076))) > 0.012);
return ({ Value t187693 = ({ Value t187692 = add(k_85077, Value(Jround(({ Value t187690 = element(get(S37_85075, NM(254), SITE(125254)), i_85076); (num(t187690) * (equal(k_85077, TX(2305)) ? 1013.0 : 300.0)); })))); add(t187692, (pump_85079 ? ({ Value t187691 = add(TX(1883), Value(Jsign(num(element(get(S37_85075, NM(248), SITE(125255)), i_85076))))); add(t187691, (equal(k_85077, TX(2305)) ? Value((Jmod((num(time_85078) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t187693, (less(element(get(S37_85075, NM(1698), SITE(125256)), i_85076), Value(0.3), 1) ? TX(2238) : TX(2))); });
}
// function 100481
Value w13976(const Call& c) { (void)c;   const Value K2_85188 = c.fn->held_()[0]; const Value i_85189 = c.fn->held_()[1];  Value q2_85216 = c[0]; 
return ({ const Value t188200 = get(K2_85188, NM(79), SITE(125570)); ({ const Value t188201[] = {q2_85216, Value((num(get(i_85189, NM(139), SITE(125571))) - 6.0))}; invoke(t188200, NM(54), SITE(125572), t188201, uint32_t(2)); }); });
}
// function 101730
Value w14065(const Call& c) { (void)c;   const Value A3_85734 = c.fn->held_()[0]; const Value B13_85735 = c.fn->held_()[1];  Value __85740 = c[0]; Value e_85741 = c[1]; 
return f14064(Value((num(e_85741) / 16.0)), A3_85734, B13_85735);
}
// samples 101943
Value w14084(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85892 = c[0]; Value q2_85893 = c[1]; Value T6_85894 = c[2]; 
Value P15_85895 = ({ const Value t190030[] = {K2_85892, T6_85894}; call(G.small8_3371, undefined, t190030, uint32_t(2)); }); Value f3_85896 = get(T6_85894, NM(182), SITE(126671));
(void)({ const Value t190031 = T6_85894; ({ const Value t190032[] = {get(T6_85894, NM(7), SITE(126672)), get(T6_85894, NM(8), SITE(126673)), Value(1.0)}; invoke(t190031, NM(341), SITE(126674), t190032, uint32_t(3)); }); });
(void)({ const Value t190033 = P15_85895; ({ const Value t190034[] = {Value(0.9), Value(0.0), Value(1.0), Value(0.55), ({ const Value t190035[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_85896, undefined, t190035, uint32_t(1)); })}; invoke(t190033, NM(113), SITE(126675), t190034, uint32_t(5)); }); });
(void)({ const Value t190036 = P15_85895; ({ const Value t190037[] = {listed({listed({listed({Value(0.9), Value(0.55)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.7), Value(0.8)}), listed({Value(1.9), Value(0.55)})})})}; invoke(t190036, NM(276), SITE(126676), t190037, uint32_t(1)); }); });
(void)({ const Value t190038 = P15_85895; ({ const Value t190039[] = {listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.7), Value(0.5), Value(3.0), Value(0.46)}), listed({Value(3.4), Value(0.4), Value(3.4), Value(0.0)})}), ({ const Value t190040[] = {listed({Value(134.0), Value(130.0), Value(124.0)})}; call(f3_85896, undefined, t190040, uint32_t(1)); })}; invoke(t190038, NM(522), SITE(126677), t190039, uint32_t(2)); }); });
(void)({ const Value t190041[] = {K2_85892, get(q2_85893, NM(78), SITE(126678)), get(q2_85893, NM(139), SITE(126679)), made(SHAPE(2114), {Value(1.0), TX(979), Value((-0.24)), ({ Value t190042 = G.HUE3_3379; element(t190042, double(i32(num(get(q2_85893, NM(141), SITE(126680)))) & i32(3.0))); })})}; call(G.who_3380, undefined, t190041, uint32_t(4)); });
if (less(({ const Value t190043 = q2_85893; ({ const Value t190044[] = {Value(2.0)}; invoke(t190043, NM(158), SITE(126681), t190044, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t190045[] = {K2_85892, add(get(q2_85893, NM(78), SITE(126682)), Value(5.0)), get(q2_85893, NM(139), SITE(126683)), made(SHAPE(1442), {Value((-1.0)), TX(1317)})}; call(G.who_3380, undefined, t190045, uint32_t(4)); });
}
return undefined;
}
// turnOf 103285
Value w14204(const Call& c) { Globals& G = *now_; (void)c;     Value l_86492 = c[0]; Value s2_86493 = c[1]; 
return element(l_86492, ({ const Value t191126[] = {Value((std::floor(num(s2_86493)) + std::floor((num(s2_86493) / 4.0)))), lengthOf(l_86492, SITE(127171))}; call(G.mod2_3490, undefined, t191126, uint32_t(2)); }));
}
// eve4 108100
Value w14535(const Call& c) { (void)c;     Value e_88555 = c[0]; 
return Value(less(get(e_88555, NM(224), SITE(130068)), Value(0.3), 1));
}
// constructor 108852
Value w14584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_88708 = c[0]; 
(void)({ const Value t196634 = w_88708; set(self, NM(4), t196634, SITE(130088)); t196634; });
(void)({ const bool t196635 = !!truthy(get(w_88708, NM(440), SITE(130089))); set(self, NM(1728), Value(t196635), SITE(130090)); t196635; });
(void)({ const Value t196636 = construct(global(NM(439), SITE(130091)), nullptr, uint32_t(0)); set(self, NM(312), t196636, SITE(130092)); t196636; });
(void)({ const Value t196637 = self; ({ const Value t196638[] = {Value(0.0)}; invoke(t196637, NM(2603), SITE(130093), t196638, uint32_t(1)); }); });
return self;
}
// spotOf 109019
Value w14595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88779 = c[0]; 
double u_88780 = ({ double t196938 = (num(s2_88779) - num(get(self, NM(129), SITE(130291)))); (t196938 / G.STEP9_3660); });
double n3_88781 = std::floor(u_88780);
if (less(Value((n3_88781 + 2.0)), get(self, NM(146), SITE(130292)), 1)) {
(void)({ const Value t196939 = self; ({ const Value t196940[] = {Value((n3_88781 + 400.0))}; invoke(t196939, NM(1529), SITE(130293), t196940, uint32_t(1)); }); });
}
if (less(Value(n3_88781), get(self, NM(265), SITE(130294)), 2)) {
(void)({ const Value t196941 = self; ({ const Value t196942[] = {Value((n3_88781 - 400.0))}; invoke(t196941, NM(694), SITE(130295), t196942, uint32_t(1)); }); });
}
(void)({ Value t196944 = G.R02_3676; ({ const Value t196943 = add(Value(n3_88781), get(self, NM(143), SITE(130296))); set(t196944, NM(141), t196943, SITE(130297)); t196943; }); });
(void)({ Value t196946 = G.R02_3676; ({ const double t196945 = ((u_88780 - n3_88781) * G.STEP9_3660); set(t196946, NM(578), Value(t196945), SITE(130298)); t196945; }); });
return G.R02_3676;
}
// bow2 109158
Value w14614(const Call& c) { (void)c;     Value p_88888 = c[0]; Value o_88889 = c[1]; 
Value k_88890 = (less(o_88889, Value(0.0), 0) ? get(p_88888, NM(1814), SITE(130403)) : get(p_88888, NM(1490), SITE(130404))); double d_88891 = std::fabs(num(o_88889));
if ((!less(k_88890, Value(0.00002), 1) || (d_88891 < 60.0))) {
return o_88889;
}
double R5_88892 = ((0.9 / num(k_88890)) - 60.0);
return Value((Jsign(num(o_88889)) * (60.0 + (R5_88892 * std::tanh(((d_88891 - 60.0) / R5_88892))))));
}
// g2 110975
Value f14747(Value s3_89562, double e_89563, Value S37_89530, Value a2_89527, Value m3_89529, Value u_89557) { Globals& G = *now_; 
Value p_89564 = ({ const Value t198130 = S37_89530; ({ const Value t198131[] = {s3_89562}; invoke(t198130, NM(218), SITE(131131), t198131, uint32_t(1)); }); }); Value q2_89565 = ({ const Value t198132 = S37_89530; ({ const Value t198133[] = {s3_89562}; invoke(t198132, NM(363), SITE(131132), t198133, uint32_t(1)); }); });
return ({ const Value t198134[] = {add(m3_89529, s3_89562), add(({ const Value t198135[] = {p_89564, q2_89565, u_89557}; call(G.mix3_261, undefined, t198135, uint32_t(3)); }), Value(e_89563)), Value((num(({ const Value t198136[] = {({ const Value t198137 = S37_89530; ({ const Value t198138[] = {s3_89562, p_89564}; invoke(t198137, NM(203), SITE(131133), t198138, uint32_t(2)); }); }), ({ const Value t198139 = S37_89530; ({ const Value t198140[] = {s3_89562, q2_89565}; invoke(t198139, NM(203), SITE(131134), t198140, uint32_t(2)); }); }), u_89557}; call(G.mix3_261, undefined, t198136, uint32_t(3)); })) - 0.16))}; call(a2_89527, undefined, t198134, uint32_t(3)); });
}
// zed 113532
Value w14939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_90529 = c[0]; Value f3_90530 = c[1]; Value lat2_90531 = c[2]; 
return Value((less(side8_90529, Value(0.0), 0) ? (30.0 - num(lat2_90531)) : ((num(lat2_90531) - num(get(f3_90530, NM(1779), SITE(132132)))) + 35.6)));
}
// roof 113536
Value w14940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_90532 = c[0]; Value f3_90533 = c[1]; Value lat2_90534 = c[2]; 
Value w_90535 = get(self, NM(4), SITE(132133)); Value s2_90536 = get(f3_90533, NM(78), SITE(132134)); double d_90537 = ({ double t199567 = (num(s2_90536) - num(get(h4_90532, NM(126), SITE(132135)))); Jmin(t199567, (num(get(h4_90532, NM(127), SITE(132136))) - num(s2_90536))); }); Value L5_90538 = Value(function(w14941, "L5", 1, {w_90535, h4_90532, s2_90536, f3_90533, self}, 2)); double a2_90539 = std::fabs(num(lat2_90534));
Value R5_90540 = ((a2_90539 > 60.0) ? ({ const Value t199568[] = {lat2_90534}; call(L5_90538, undefined, t199568, uint32_t(1)); }) : ({ const Value t199569[] = {({ const Value t199571 = ({ const Value t199570[] = {w_90535, h4_90532, Value((-1.0))}; call(G.place32_3255, undefined, t199570, uint32_t(3)); }); ({ const Value t199572[] = {s2_90536, Value(30.0)}; invoke(t199571, NM(279), SITE(132137), t199572, uint32_t(2)); }); }), ({ const Value t199573[] = {lat2_90534}; call(L5_90538, undefined, t199573, uint32_t(1)); }), ({ const Value t199574[] = {Value(a2_90539), Value(4.0), Value(60.0)}; call(G.ease_263, undefined, t199574, uint32_t(3)); })}; call(G.mix3_261, undefined, t199569, uint32_t(3)); }));
(void)(R5_90540 = Value(({ Value t199578 = R5_90540; Jmax(Jmax(num(t199578), ({ double t199577 = (11.5 * (1.0 - num(({ const Value t199575[] = {Value(a2_90539), Value(24.0), Value(80.0)}; call(G.ease_263, undefined, t199575, uint32_t(3)); })))); (t199577 + ((a2_90539 < 80.0) ? (1.6 * num(({ const Value t199576[] = {get(h4_90532, NM(137), SITE(132138)), Value(71.0), Value(((num(lat2_90534) / 9.0) + d_90537))}; call(G.noise_265, undefined, t199576, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R5_90540;
}
// u 113883
double f15025(Value v_90986, double x_90984, Value e_90983) { 
return (x_90984 + (({ Value t200261 = add(v_90986, Value(6.0)); (num(t200261) * num(get(e_90983, NM(957), SITE(132482)))); }) / 12.0));
}
// function 113951
Value w15034(const Call& c) { (void)c;     Value q3_91084 = c[0]; 
return listed({Value((num(get(q3_91084, NM(126), SITE(132558))) - 0.3)), get(q3_91084, NM(126), SITE(132559)), get(q3_91084, NM(127), SITE(132560)), add(get(q3_91084, NM(127), SITE(132561)), Value(0.3))});
}
// function 113951
Value w15036(const Call& c) { (void)c;     Value z_91086 = c[0]; Value i_91087 = c[1]; 
return listed({add(z_91086, Value(24.0)), ((Jmod(num(i_91087), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_91087), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// o 114091
Value w15070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91253 = c.fn->held_()[0]; const Value z_91255 = c.fn->held_()[1];  Value f3_91269 = c[0]; 
return ({ const Value t200661 = self; ({ const Value t200662[] = {get(Q6_91253, NM(115), SITE(132720)), f3_91269, z_91255}; invoke(t200661, NM(437), SITE(132721), t200662, uint32_t(3)); }); });
}
// function 114110
Value w15084(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91318 = c[0]; 
return add(({ const Value t200706[] = {f3_91318}; call(o_91305, undefined, t200706, uint32_t(1)); }), Value(e_91309));
}
// free 114275
Value w15142(const Call& c) { (void)c;      
return undefined;
}
// function 115761
Value w15242(const Call& c) { (void)c;     Value s2_92031 = c[0]; 
return Value(!f15241(s2_92031));
}
// whole 118753
Value w15426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_92806 = c[0]; Value X_92807 = c[1]; Value z_92808 = c[2]; Value side8_92809 = c[3]; 
if (!truthy(F7_92806)) {
return F7_92806;
}
Value M7_92810 = ({ const Value t203501 = self; Value t203500 = get(t203501, NM(3413), SITE(134977)); if (t203500.none()) { t203500 = construct(global(NM(439), SITE(134979)), nullptr, uint32_t(0)); set(t203501, NM(3413), t203500, SITE(134978)); } t203500; }); Value key7_92811 = (({ Value t203503 = get(F7_92806, NM(204), SITE(134981)); equal(t203503, ({ 0.0; undefined; })); }) ? null : ({ Value t203502 = get(F7_92806, NM(50), SITE(134980)); add(t203502, Value((num(side8_92809) * 0.5))); }));
Value v_92812 = (equal(key7_92811, null) ? ({ 0.0; undefined; }) : ({ const Value t203504 = M7_92810; ({ const Value t203505[] = {key7_92811}; invoke(t203504, NM(197), SITE(134982), t203505, uint32_t(1)); }); }));
if (({ Value t203506 = v_92812; equal(t203506, ({ 0.0; undefined; })); })) {
{
Value l_92813 = get(self, NM(79), SITE(134983)); Value n3_92814 = ({ const Value t203507[] = {z_92808}; call(G.rowOf2_3695, undefined, t203507, uint32_t(1)); }); double z0_92815 = Jmax(57.0, num(({ const Value t203509 = ({ Value t203508 = G.ROWS_3_3694; element(t203508, add(n3_92814, Value(1.0))); }); !t203509.none() ? t203509 : Value(57.0); }))); double z1_92816 = Jmin(num(element(G.ROWS_3_3694, n3_92814)), 2600.0);
if (equal(key7_92811, null)) {
(void)(v_92812 = Value(!f15427(X_92807, z_92808, l_92813, side8_92809)));
} else {
{
(void)(v_92812 = Value(true));
for (Walk t203510(listed({get(F7_92806, NM(204), SITE(134984)), Value((num(({ Value t203511 = get(F7_92806, NM(204), SITE(134985)); add(t203511, get(F7_92806, NM(158), SITE(134986))); })) / 2.0)), get(F7_92806, NM(158), SITE(134987))})); t203510.next();) { Value x_92820 = t203510.now();
for (Walk t203512(listed({Value(z0_92815), Value(((z0_92815 + z1_92816) / 2.0)), Value(z1_92816)})); t203512.next();) { Value y_92821 = t203512.now();
if (truthy(({ const Value t203513 = v_92812; !truthy(t203513) ? t203513 : Value(f15427(x_92820, y_92821, l_92813, side8_92809)); }))) {
(void)(v_92812 = Value(false));
}
}
}
if (less(get(M7_92810, NM(198), SITE(134988)), Value(4000.0), 1)) {
(void)({ const Value t203514 = M7_92810; invoke(t203514, NM(199), SITE(134989), nullptr, uint32_t(0)); });
}
(void)({ const Value t203515 = M7_92810; ({ const Value t203516[] = {key7_92811, v_92812}; invoke(t203515, NM(200), SITE(134990), t203516, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_92812) ? F7_92806 : null);
}
// f3 118775
Value w15429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_92834 = num(c.fn->held_()[0]); const Value side8_92825 = c.fn->held_()[1]; const Value e_92829 = c.fn->held_()[2]; const Value a2_92832 = c.fn->held_()[3]; const Value b_92833 = c.fn->held_()[4];  Value j_92838 = c[0]; 
return (truthy(v_92834) ? ({ const Value t203540[] = {({ const Value t203541 = self; ({ const Value t203542[] = {j_92838, side8_92825, add(e_92829, a2_92832)}; invoke(t203541, NM(3414), SITE(135002), t203542, uint32_t(3)); }); }), ({ const Value t203543 = self; ({ const Value t203544[] = {j_92838, side8_92825, add(e_92829, b_92833)}; invoke(t203543, NM(3414), SITE(135003), t203544, uint32_t(3)); }); }), Value(v_92834)}; call(G.mix3_261, undefined, t203540, uint32_t(3)); }) : ({ const Value t203545 = self; ({ const Value t203546[] = {j_92838, side8_92825, add(e_92829, a2_92832)}; invoke(t203545, NM(3414), SITE(135004), t203546, uint32_t(3)); }); }));
}
// run9 120166
double f15657(double d_94149) { 
return (1.0 + (d_94149 * 1.5));
}
// function 120636
Value w15711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_94511 = c[0]; 
return Value((!equal(t2_94511, ({ Value t207040; t207040 = ({ const Value t207041 = element(get(self, NM(164), SITE(138537)), 0.0); if (t207041.none()) goto L207039; get(t207041, NM(153), SITE(138538)); }); L207039: t207040; })) && !equal(t2_94511, ({ Value t207043; t207043 = ({ const Value t207044 = element(get(self, NM(164), SITE(138539)), 1.0); if (t207044.none()) goto L207042; get(t207044, NM(153), SITE(138540)); }); L207042: t207043; }))));
}
// function 122699
Value w15830(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95008 = c.fn->held_()[0];  Value s2_95012 = c[0]; 
return ({ const Value t208158 = K2_95008; ({ const Value t208159[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_95012) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_95012) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK13_4196, Value(6.0), Value(1.0), Value(0.2)}; invoke(t208158, NM(285), SITE(139301), t208159, uint32_t(5)); }); });
}
// function 122777
Value w15847(const Call& c) { (void)c;     const Value t208283 = listOf(c[0]); Value x_95081 = element(t208283, 0.0); Value y_95082 = element(t208283, 1.0); 
return listed({Value((-num(x_95081))), y_95082});
}
// function 124588
Value w15979(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95407 = c.fn->held_()[0];   
for (Walk t210133(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t210133.next();) { Value x_95409 = t210133.now();
(void)({ const Value t210134 = P15_95407; ({ const Value t210135[] = {({ const Value t210136[] = {Value((num(x_95409) - 15.0)), Value(120.0), add(x_95409, Value(15.0)), Value(178.0), Value(8.0)}; call(G.bx3_4223, undefined, t210136, uint32_t(5)); }), listed({Value(22.0), Value(28.0), Value(32.0)}), Value(0.75)}; invoke(t210134, NM(202), SITE(139868), t210135, uint32_t(3)); }); });
}
(void)({ const Value t210137 = P15_95407; ({ const Value t210138[] = {({ const Value t210139[] = {Value((-110.0)), Value(256.0), Value(110.0), Value(262.0)}; call(G.bx3_4223, undefined, t210139, uint32_t(4)); }), listed({Value(230.0), Value(226.0), Value(206.0)}), Value(0.14)}; invoke(t210137, NM(202), SITE(139869), t210138, uint32_t(3)); }); });
return undefined;
}
// sheets 124922
Value w16001(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95442 = c[0]; Value y_95443 = c[1]; Value t210416 = c[2]; if (t210416.undef()) t210416 = Value(88.0); Value x_95444 = t210416; Value t210417 = c[3]; if (t210417.undef()) t210417 = Value(46.0); Value w_95445 = t210417; 
Value d_95446 = ({ const Value t210418[] = {Value((num(x_95444) - (num(w_95445) / 2.0))), y_95443, add(x_95444, Value((num(w_95445) / 2.0))), add(y_95443, Value(17.0)), Value(1.0)}; call(G.bx3_4223, undefined, t210418, uint32_t(5)); });
(void)({ const Value t210419 = P15_95442; ({ const Value t210420[] = {d_95446, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t210419, NM(127), SITE(139941), t210420, uint32_t(2)); }); });
(void)({ const Value t210421 = P15_95442; ({ const Value t210422[] = {({ const Value t210423[] = {Value(((num(x_95444) - (num(w_95445) / 2.0)) + 1.4)), add(y_95443, Value(1.4)), Value((num(add(x_95444, Value((num(w_95445) / 2.0)))) - 1.4)), add(y_95443, Value(15.6)), Value(1.0)}; call(G.bx3_4223, undefined, t210423, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t210421, NM(579), SITE(139942), t210422, uint32_t(4)); }); });
(void)({ const Value t210424 = P15_95442; ({ const Value t210425[] = {d_95446, y_95443, add(y_95443, Value(17.0)), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t210424, NM(1923), SITE(139943), t210425, uint32_t(4)); }); });
return undefined;
}
// nose 127299
Value w16180(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95930 = c[0]; 
(void)({ const Value t213040[] = {P15_95930, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_4347, undefined, t213040, uint32_t(5)); });
(void)({ Value t213041 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f5051(P15_95930, t213041, made(SHAPE(745), {Value(0.0), Value(3.6)})); });
Value d_95931 = ({ const Value t213042[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_4225, undefined, t213042, uint32_t(5)); });
(void)({ const Value t213043 = P15_95930; ({ const Value t213044[] = {d_95931, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t213043, NM(202), SITE(140835), t213044, uint32_t(2)); }); });
(void)({ const Value t213045[] = {P15_95930, TX(216), ({ const Value t213046[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx3_4223, undefined, t213046, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213045, uint32_t(3)); });
(void)({ const Value t213047[] = {P15_95930, TX(1999), ({ const Value t213048[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx3_4223, undefined, t213048, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213047, uint32_t(3)); });
(void)({ const Value t213049[] = {P15_95930, Value(66.0), Value(96.0), TX(2656), Value(125.0), Value(118.0)}; call(G.bump2_7766, undefined, t213049, uint32_t(6)); });
(void)({ const Value t213050 = P15_95930; ({ const Value t213051[] = {({ const Value t213052[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx3_4223, undefined, t213052, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t213050, NM(202), SITE(140836), t213051, uint32_t(3)); }); });
(void)({ const Value t213053 = P15_95930; ({ const Value t213054[] = {({ const Value t213055[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx3_4223, undefined, t213055, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t213053, NM(202), SITE(140837), t213054, uint32_t(3)); }); });
return undefined;
}
// back 127325
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95933 = c[0]; 
Value d_95934 = ({ const Value t213057[] = {Value(66.0), Value(72.0), Value(176.0), Value(70.0), Value(8.0), Value(0.0), Value(1.0)}; call(G.pan2_4225, undefined, t213057, uint32_t(7)); });
(void)({ const Value t213058 = P15_95933; ({ const Value t213059[] = {d_95934, Value(0.8), TX(2629), Value(0.8)}; invoke(t213058, NM(204), SITE(140838), t213059, uint32_t(4)); }); });
(void)({ const Value t213060 = P15_95933; ({ const Value t213061[] = {d_95934, Value(66.0), Value(176.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t213060, NM(266), SITE(140839), t213061, uint32_t(4)); }); });
for (Walk t213062(listed({Value(100.0), Value(136.0)})); t213062.next();) { Value y_95936 = t213062.now();
(void)({ const Value t213063 = P15_95933; ({ const Value t213064[] = {glue({TX(9534), y_95936, TX(9535), y_95936}), Value(1.2), TX(2629), Value(0.7)}; invoke(t213063, NM(204), SITE(140840), t213064, uint32_t(4)); }); });
}
(void)({ const Value t213065 = P15_95933; ({ const Value t213066[] = {({ const Value t213067[] = {Value((-16.0)), Value(84.0), Value(16.0), Value(90.0), Value(2.0)}; call(G.bx3_4223, undefined, t213067, uint32_t(5)); }), TX(2634)}; invoke(t213065, NM(202), SITE(140841), t213066, uint32_t(2)); }); });
(void)({ const Value t213068 = P15_95933; ({ const Value t213069[] = {({ const Value t213070[] = {Value(54.0), Value(60.0), Value(60.0), Value(172.0), Value(2.0)}; call(G.bx3_4223, undefined, t213070, uint32_t(5)); }), TX(2685)}; invoke(t213068, NM(127), SITE(140842), t213069, uint32_t(2)); }); });
Value h4_95935 = TX(9536);
(void)({ const Value t213071 = P15_95933; ({ const Value t213072[] = {h4_95935, Value(13.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t213071, NM(204), SITE(140843), t213072, uint32_t(4)); }); });
(void)({ const Value t213073 = P15_95933; ({ const Value t213074[] = {h4_95935, Value(8.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t213073, NM(204), SITE(140844), t213074, uint32_t(4)); }); });
(void)({ const Value t213075[] = {P15_95933, TX(47), ({ const Value t213076[] = {Value(74.0), Value(80.0), Value(82.0), Value(108.0), Value(3.0)}; call(G.bx3_4223, undefined, t213076, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213075, uint32_t(3)); });
(void)({ const Value t213077[] = {P15_95933, TX(1999), ({ const Value t213078[] = {Value(74.0), Value(70.0), Value(82.0), Value(77.0), Value(2.0)}; call(G.bx3_4223, undefined, t213078, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213077, uint32_t(3)); });
(void)({ const Value t213079[] = {P15_95933, ({ const Value t213080[] = {Value((-86.0)), Value(42.0), Value(86.0), Value(60.0)}; call(G.bx3_4223, undefined, t213080, uint32_t(4)); }), Value(function(w16183, "", 0, {P15_95933}, 2))}; call(G.inside9_4230, undefined, t213079, uint32_t(3)); });
(void)({ const Value t213081 = P15_95933; ({ const Value t213082[] = {({ const Value t213083[] = {Value(186.0), Value(54.0), Value(206.0), Value(48.0), Value(5.0)}; call(G.pan2_4225, undefined, t213083, uint32_t(5)); }), TX(2634)}; invoke(t213081, NM(202), SITE(140845), t213082, uint32_t(2)); }); });
(void)({ const Value t213084[] = {P15_95933, Value((-44.0)), Value(44.0), Value(189.0), Value(203.0), Value(3.0)}; call(G.vents2_4286, undefined, t213084, uint32_t(6)); });
(void)f5083(P15_95933);
return undefined;
}
// bonnet 129707
Value w16286(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96512 = c[0]; 
Value d_96513 = ({ const Value t217570[] = {TX(10405)}; call(G.s_4354, undefined, t217570, uint32_t(1)); });
(void)({ const Value t217571 = P15_96512; ({ const Value t217572[] = {d_96513}; invoke(t217571, NM(202), SITE(142390), t217572, uint32_t(1)); }); });
(void)({ const Value t217573 = P15_96512; ({ const Value t217574[] = {d_96513, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.04)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t217573, NM(266), SITE(142391), t217574, uint32_t(4)); }); });
(void)({ const Value t217575 = P15_96512; ({ const Value t217576[] = {({ const Value t217577[] = {TX(10406)}; call(G.s_4354, undefined, t217577, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217575, NM(204), SITE(142392), t217576, uint32_t(4)); }); });
(void)({ const Value t217578 = P15_96512; ({ const Value t217579[] = {({ const Value t217580[] = {TX(10407)}; call(G.s_4354, undefined, t217580, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t217578, NM(204), SITE(142393), t217579, uint32_t(4)); }); });
(void)({ const Value t217581 = P15_96512; ({ const Value t217582[] = {({ const Value t217583[] = {TX(10408)}; call(G.s_4354, undefined, t217583, uint32_t(1)); }), Value(0.8), TX(246), Value(1.0)}; invoke(t217581, NM(204), SITE(142394), t217582, uint32_t(4)); }); });
(void)({ const Value t217584 = P15_96512; ({ const Value t217585[] = {({ const Value t217586[] = {TX(10409)}; call(G.s_4354, undefined, t217586, uint32_t(1)); }), Value(0.8), TX(246), Value(1.0)}; invoke(t217584, NM(204), SITE(142395), t217585, uint32_t(4)); }); });
return undefined;
}
// bonnet 132618
Value w16430(const Call& c) { (void)c;     Value P15_97251 = c[0]; 
(void)({ const Value t223219 = P15_97251; ({ const Value t223220[] = {TX(11432), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t223219, NM(266), SITE(144300), t223220, uint32_t(4)); }); });
(void)({ const Value t223221 = P15_97251; ({ const Value t223222[] = {TX(11433), Value(0.4), TX(2629), Value(0.6)}; invoke(t223221, NM(204), SITE(144301), t223222, uint32_t(4)); }); });
Value S37_97252 = TX(11434);
(void)({ const Value t223223 = P15_97251; ({ const Value t223224[] = {S37_97252}; invoke(t223223, NM(202), SITE(144302), t223224, uint32_t(1)); }); });
(void)({ const Value t223225 = P15_97251; ({ const Value t223226[] = {S37_97252, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.7)})})}; invoke(t223225, NM(266), SITE(144303), t223226, uint32_t(4)); }); });
(void)({ const Value t223227 = P15_97251; ({ const Value t223228[] = {S37_97252, Value(0.4), TX(2629), Value(0.6)}; invoke(t223227, NM(204), SITE(144304), t223228, uint32_t(4)); }); });
(void)({ const Value t223229 = P15_97251; ({ const Value t223230[] = {TX(11435), Value(0.9), TX(246), Value(1.0)}; invoke(t223229, NM(204), SITE(144305), t223230, uint32_t(4)); }); });
(void)({ const Value t223231 = P15_97251; ({ const Value t223232[] = {TX(11436), Value(0.9), TX(246), Value(1.0)}; invoke(t223231, NM(204), SITE(144306), t223232, uint32_t(4)); }); });
return undefined;
}
// dash 134799
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97786 = c[0]; 
(void)({ const Value t227011[] = {P15_97786, TX(12224), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_4476, undefined, t227011, uint32_t(6)); });
Value p_97787 = TX(12225);
(void)({ const Value t227012 = P15_97786; ({ const Value t227013[] = {p_97787, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t227012, NM(202), SITE(145792), t227013, uint32_t(2)); }); });
(void)({ const Value t227014 = P15_97786; ({ const Value t227015[] = {p_97787, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t227014, NM(266), SITE(145793), t227015, uint32_t(4)); }); });
(void)({ const Value t227016 = P15_97786; ({ const Value t227017[] = {p_97787, Value(0.7), TX(246), Value(0.9)}; invoke(t227016, NM(204), SITE(145794), t227017, uint32_t(4)); }); });
(void)({ const Value t227018 = P15_97786; ({ const Value t227019[] = {({ const Value t227020[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_4465, undefined, t227020, uint32_t(3)); }), TX(246)}; invoke(t227018, NM(202), SITE(145795), t227019, uint32_t(2)); }); });
{ double i_97788 = 0.0;
for (; (i_97788 < 4.0); (i_97788 = (i_97788 + 1.0))) {
{
(void)({ const Value t227022 = P15_97786; ({ const Value t227023[] = {({ const Value t227024[] = {Value((18.6 + (i_97788 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_4464, undefined, t227024, uint32_t(5)); }), TX(246)}; invoke(t227022, NM(202), SITE(145796), t227023, uint32_t(2)); }); });
(void)({ const Value t227025 = P15_97786; ({ const Value t227026[] = {({ const Value t227027[] = {Value((19.2 + (i_97788 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_4464, undefined, t227027, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t227025, NM(202), SITE(145797), t227026, uint32_t(2)); }); });
}
} }
(void)({ const Value t227028 = P15_97786; ({ const Value t227029[] = {TX(12226), Value(0.5), TX(246), Value(0.8)}; invoke(t227028, NM(204), SITE(145798), t227029, uint32_t(4)); }); });
(void)({ const Value t227030 = P15_97786; ({ const Value t227031[] = {TX(12227), Value(0.5), TX(246), Value(0.8)}; invoke(t227030, NM(204), SITE(145799), t227031, uint32_t(4)); }); });
(void)({ const Value t227032 = P15_97786; ({ const Value t227033[] = {TX(12228), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t227032, NM(266), SITE(145800), t227033, uint32_t(4)); }); });
(void)({ const Value t227034[] = {P15_97786, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_4477, undefined, t227034, uint32_t(5)); });
return undefined;
}
// bonnet 135517
Value w16553(const Call& c) { (void)c;     Value P15_97950 = c[0]; 
Value d_97951 = TX(12468);
(void)({ const Value t228228 = P15_97950; ({ const Value t228229[] = {d_97951, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.7), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t228228, NM(266), SITE(146273), t228229, uint32_t(4)); }); });
(void)({ const Value t228230 = P15_97950; ({ const Value t228231[] = {d_97951, Value(0.35), TX(2629), Value(0.6)}; invoke(t228230, NM(204), SITE(146274), t228231, uint32_t(4)); }); });
(void)({ const Value t228232 = P15_97950; ({ const Value t228233[] = {TX(12469), Value(0.8), TX(293), Value(0.6)}; invoke(t228232, NM(204), SITE(146275), t228233, uint32_t(4)); }); });
(void)({ const Value t228234 = P15_97950; ({ const Value t228235[] = {TX(12470), Value(0.8), TX(293), Value(0.6)}; invoke(t228234, NM(204), SITE(146276), t228235, uint32_t(4)); }); });
(void)({ const Value t228236 = P15_97950; ({ const Value t228237[] = {TX(12471), Value(1.0), TX(246), Value(0.9)}; invoke(t228236, NM(204), SITE(146277), t228237, uint32_t(4)); }); });
return undefined;
}
// mesh2 135646
Value w16566(const Call& c) { (void)c;     Value P15_98004 = c[0]; Value x02_98005 = c[1]; Value x12_98006 = c[2]; Value y02_98007 = c[3]; Value y12_98008 = c[4]; Value t228365 = c[5]; if (t228365.undef()) t228365 = Value(3.0); Value n3_98009 = t228365; Value t228366 = c[6]; if (t228366.undef()) t228366 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_98010 = t228366; Value t228367 = c[7]; if (t228367.undef()) t228367 = Value(0.55); Value a2_98011 = t228367; 
{ Box* x_98012 = box(Value((num(x02_98005) - (num(y12_98008) - num(y02_98007)))));
for (bool t228368 = false;; t228368 = true) { if (t228368) { x_98012 = box(x_98012->v); (void)(x_98012->v = add(x_98012->v, n3_98009));
 } if (!less(x_98012->v, x12_98006, 0)) break;
{

(void)f16567(y02_98007, y12_98008, x02_98005, x_98012, y12_98008, y02_98007, x12_98006, P15_98004, col_98010, a2_98011);
(void)f16567(y12_98008, y02_98007, x02_98005, x_98012, y12_98008, y02_98007, x12_98006, P15_98004, col_98010, a2_98011);
}
} }
return undefined;
}
// T6 135713
Value f16572(double d_98049) { 
return glue({TX(264), Value((14.4 - d_98049)), TX(1), Value((77.0 + d_98049)), TX(2652), Value((13.8 - d_98049)), TX(1), Value(74.6), TX(235), Value((13.8 - d_98049)), TX(1), Value(72.6), TX(235), Value((14.4 - d_98049)), TX(1), Value((71.6 - d_98049)), TX(12507), Value((71.4 - d_98049)), TX(12508), Value((71.2 - d_98049)), TX(12509), Value((69.6 - d_98049)), TX(12502), Value((69.4 - d_98049)), TX(245), Value((79.6 + d_98049)), TX(1), Value((69.6 - d_98049)), TX(2652), Value((80.8 + d_98049)), TX(12510), Value((81.4 + d_98049)), TX(11602), Value((81.2 + d_98049)), TX(1), Value((77.4 + d_98049)), TX(11622), Value((78.0 + d_98049)), TX(12511), Value((78.0 + d_98049)), TX(2734), Value((77.2 + d_98049)), TX(12512), Value((77.1 + d_98049)), TX(266)});
}
// bonnet 138842
Value w16682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98815 = c[0]; 
Value N9_98816 = ({ const Value t234266[] = {TX(13624)}; call(G.shut_4381, undefined, t234266, uint32_t(1)); });
(void)({ const Value t234267 = P15_98815; ({ const Value t234268[] = {N9_98816, TX(403)}; invoke(t234267, NM(202), SITE(148503), t234268, uint32_t(2)); }); });
(void)({ const Value t234269 = P15_98815; ({ const Value t234270[] = {N9_98816, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.36)})})}; invoke(t234269, NM(266), SITE(148504), t234270, uint32_t(4)); }); });
(void)({ const Value t234271 = P15_98815; ({ const Value t234272[] = {({ const Value t234273[] = {TX(13625)}; call(G.run4_4382, undefined, t234273, uint32_t(1)); }), Value(0.35), TX(246), Value(0.5)}; invoke(t234271, NM(204), SITE(148505), t234272, uint32_t(4)); }); });
for (Walk t234274(listed({Value((-92.0)), Value(32.0)})); t234274.next();) { Value x_98817 = t234274.now();
{
(void)({ const Value t234275 = P15_98815; ({ const Value t234276[] = {({ const Value t234277[] = {glue({Value((num(x_98817) - 14.0)), TX(9992), Value((num(x_98817) - 8.0)), TX(13626), x_98817, TX(13627), add(x_98817, Value(8.0)), TX(13628), add(x_98817, Value(12.0)), TX(13629)})}; call(G.shut_4381, undefined, t234277, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t234275, NM(266), SITE(148506), t234276, uint32_t(4)); }); });
{ double i_98818 = 0.0;
for (; (i_98818 < 4.0); (i_98818 = (i_98818 + 1.0))) {
(void)({ const Value t234279 = P15_98815; ({ const Value t234280[] = {glue({TX(264), Value((num(x_98817) - 7.0)), TX(1), Value(((-15.2) - (i_98818 * 1.1))), TX(245), add(x_98817, Value(7.0)), TX(1), Value(((-15.4) - (i_98818 * 1.1)))}), Value(0.4), TX(246), Value(0.55)}; invoke(t234279, NM(204), SITE(148507), t234280, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t234281 = P15_98815; ({ const Value t234282[] = {TX(13630), Value(1.1), TX(246), Value(1.0)}; invoke(t234281, NM(204), SITE(148508), t234282, uint32_t(4)); }); });
(void)({ const Value t234283 = P15_98815; ({ const Value t234284[] = {TX(13631), Value(0.3), TX(2656), Value(0.5)}; invoke(t234283, NM(204), SITE(148509), t234284, uint32_t(4)); }); });
return undefined;
}
// function 140741
Value w16930(const Call& c) { (void)c;     Value d_99900 = c[0]; 
return listed({d_99900, Value(false)});
}
// waits 140861
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_100012 = c[0]; Value ms_100013 = c[1]; 
if (less(ms_100013, Value(40.0), 0)) {
(void)({ const bool t237213 = false; set(self, NM(2273), Value(t237213), SITE(150156)); t237213; });
}
if (truthy(({ const bool t237214 = less(ms_100013, Value(3000.0), 1); t237214 ? Value(t237214) : get(self, NM(2273), SITE(150157)); }))) {
return Value(false);
}
Value t_100014 = get(({ const Value t237215 = get(self, NM(4), SITE(150158)); ({ const Value t237216[] = {s2_100012}; invoke(t237215, NM(118), SITE(150159), t237216, uint32_t(1)); }); }), NM(1048), SITE(150160));
if ((!truthy(({ const Value t237217[] = {get(self, NM(4), SITE(150161)), s2_100012}; call(G.domeAt_3139, undefined, t237217, uint32_t(2)); })) && !truthy(({ Value t237219; t237219 = ({ const Value t237221 = ({ const Value t237220 = t_100014; if (t237220.none()) goto L237218; get(t237220, NM(77), SITE(150162)); }); ({ const Value t237222[] = {Value(function(w16946, "", 1, {s2_100012}, 2))}; invoke(t237221, NM(56), SITE(150163), t237222, uint32_t(1)); }); }); L237218: t237219; })))) {
return Value(false);
}
for (Walk t237223(({ const Value t237224 = get(get(get(self, NM(1497), SITE(150164)), NM(1795), SITE(150165)), NM(218), SITE(150166)); invoke(t237224, NM(1374), SITE(150167), nullptr, uint32_t(0)); })); t237223.next();) { Value q2_100016 = t237223.now();
if (truthy(({ const bool t237228 = (less(add(get(q2_100016, NM(78), SITE(150168)), Value(100.0)), s2_100012, 1) && ({ Value t237225 = get(q2_100016, NM(78), SITE(150169)); less(t237225, add(s2_100012, Value(300.0)), 0); })); !t237228 ? Value(t237228) : ({ const Value t237226 = get(q2_100016, NM(418), SITE(150170)); ({ const Value t237227[] = {Value(function(w16947, "", 1, {}, 2))}; invoke(t237226, NM(56), SITE(150171), t237227, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t237229 = true; set(self, NM(2273), Value(t237229), SITE(150172)); t237229; });
return Value(false);
}
}
}
return Value(true);
}
// function 140915
Value w16953(const Call& c) { (void)c;     Value a2_100046 = c[0]; Value b_100047 = c[1]; 
return Value(({ Value t237304 = get(b_100047, NM(78), SITE(150235)); (num(t237304) - num(get(a2_100046, NM(78), SITE(150236)))); }));
}
// function 143633
Value w17149(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_101191 = c.fn->held_()[0]; const Value st6_101156 = c.fn->held_()[1]; const Value s2_101160 = c.fn->held_()[2];   
return ({ const Value t240960 = get(self, NM(1527), SITE(153400)); ({ const Value t240961[] = {self, K2_101191, st6_101156, s2_101160}; invoke(t240960, NM(75), SITE(153401), t240961, uint32_t(4)); }); });
}
// function 143643
Value w17156(const Call& c) { (void)c;   const double gust2_101227 = num(c.fn->held_()[0]); const Value here3_101193 = c.fn->held_()[1]; const Value fwd_101225 = c.fn->held_()[2]; const Value rgt_101226 = c.fn->held_()[3];  Value i_101297 = c[0]; 
return Value(((-gust2_101227) * ({ double t240973 = ({ Value t240970 = ({ const Value t240969 = get(here3_101193, NM(302), SITE(153408)); truthy(t240969) ? t240969 : Value(0.0); }); (num(t240970) * num(element(fwd_101225, i_101297))); }); (t240973 + ({ Value t240972 = ({ const Value t240971 = get(here3_101193, NM(115), SITE(153409)); truthy(t240971) ? t240971 : Value(0.0); }); (num(t240972) * num(element(rgt_101226, i_101297))); })); })));
}
// list3 144204
Value w17208(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101721 = c[0]; 
Value v_101722 = ({ const Value t241888 = G.kept13_4766; ({ const Value t241889[] = {s2_101721}; invoke(t241888, NM(197), SITE(154185), t241889, uint32_t(1)); }); });
if (!truthy(v_101722)) {
(void)({ const Value t241890 = G.kept13_4766; ({ const Value t241891[] = {s2_101721, (v_101722 = ({ const Value t241895 = ({ const Value t241893 = ({ const Value t241892 = s2_101721; invoke(t241892, NM(652), SITE(154186), nullptr, uint32_t(0)); }); ({ const Value t241894[] = {regex(TX(338), "")}; invoke(t241893, NM(20), SITE(154187), t241894, uint32_t(1)); }); }); ({ const Value t241896[] = {Value(function(w17209, "", 1, {}, 2))}; invoke(t241895, NM(16), SITE(154188), t241896, uint32_t(1)); }); }))}; invoke(t241890, NM(200), SITE(154189), t241891, uint32_t(2)); }); });
}
return v_101722;
}
// function 144259
Value w17220(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_101773 = c.fn->held_()[0];  const Value t241985 = listOf(c[0]); Value b_101774 = element(t241985, 0.0); Value h4_101775 = element(t241985, 1.0); Value c2_101776 = element(t241985, 2.0); 
return ({ Arr* t241986 = array(2); spread(t241986, ({ const Value t241987 = self; ({ const Value t241988[] = {b_101774, h4_101775, o_101773}; invoke(t241987, NM(54), SITE(154224), t241988, uint32_t(3)); }); })); t241986->push(c2_101776); Value{t241986}; });
}
// function 144262
Value w17222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_101778 = c.fn->held_()[0];  const Value t241996 = listOf(c[0]); Value b_101780 = element(t241996, 0.0); Value h4_101781 = element(t241996, 1.0); 
return element(({ const Value t241997 = self; ({ const Value t241998[] = {b_101780, h4_101781, o_101778}; invoke(t241997, NM(54), SITE(154230), t241998, uint32_t(3)); }); }), 1.0);
}
// bow 147076
Value w17456(const Call& c) { Globals& G = *now_; (void)c;     Value o_102758 = c[0]; Value u_102759 = c[1]; Value d_102760 = c[2]; 
double s2_102761 = ({ Value t245309 = ({ const Value t245307[] = {Value((num(u_102759) * 2.2))}; call(G.ease10_4850, undefined, t245307, uint32_t(1)); }); (num(t245309) * (1.0 - num(({ const Value t245308[] = {Value((((num(u_102759) - num(d_102760)) + 0.6) * 2.0))}; call(G.ease10_4850, undefined, t245308, uint32_t(1)); })))); });
(void)({ const Value t245310[] = {o_102758, Value((G.STAND2_4867 - (0.02 * s2_102761))), Value((58.0 * s2_102761)), Value((14.0 * s2_102761)), TX(2249), TX(2249)}; call(G.pose3_4883, undefined, t245310, uint32_t(6)); });
(void)({ const Value t245312 = ({ const Value t245311[] = {element(o_102758, 9.0), Value((-0.2)), Value(s2_102761)}; call(G.mix13_4849, undefined, t245311, uint32_t(3)); }); put(o_102758, Value(9.0), t245312); t245312; });
(void)({ const Value t245314 = ({ const Value t245313[] = {element(o_102758, 11.0), Value(0.28), Value(s2_102761)}; call(G.mix13_4849, undefined, t245313, uint32_t(3)); }); put(o_102758, Value(11.0), t245314); t245314; });
(void)({ const Value t245316 = ({ const Value t245315[] = {element(o_102758, 12.0), Value((-0.28)), Value(s2_102761)}; call(G.mix13_4849, undefined, t245315, uint32_t(3)); }); put(o_102758, Value(12.0), t245316); t245316; });
return undefined;
}
// face7 148683
double f17564(double i_103388, Value X02_103357, Value k_103348, double bend4_103375) { Globals& G = *now_; 
return ({ double t247557 = (num(X02_103357) - (0.02 * num(k_103348))); (t247557 - ((bend4_103375 * (1.0 - num(element(G.RAILS_4913, (i_103388 + 1.0))))) * 0.6)); });
}
// function 151639
Value w17811(const Call& c) { (void)c;   Box* id_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end2_104802 = c.fn->held_()[1];  Value e_104825 = c[0]; 
if (({ Value t251646 = get(e_104825, NM(2531), SITE(162015)); equal(t251646, id_104785->v); })) {
(void)({ const Value t251647[] = {Value(false)}; call(end2_104802, undefined, t251647, uint32_t(1)); });
}
return undefined;
}
// function 151765
Value w17833(const Call& c) { (void)c;   const Value done2_104877 = c.fn->held_()[0];   
return ({ const Value t251917[] = {Value(true)}; call(done2_104877, undefined, t251917, uint32_t(1)); });
}
// function 152106
Value w17868(const Call& c) { (void)c;     Value v_104977 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_104977) * 1000.0)) / 1000.0)));
}
// say6 152228
Value f17883(Value t_105018) { 
return glue({TX(14373), t_105018, TX(6749)});
}
// function 153072
Value w17958(const Call& c) { (void)c;     Value a2_105254 = c[0]; Value b_105255 = c[1]; 
return add(a2_105254, b_105255);
}
// deal 153184
Value w17981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_105319 = c[0]; 
if (truthy(({ const Value t253621 = ({ const bool t253618 = ((!truthy(({ const Value t253615 = self; invoke(t253615, NM(3915), SITE(164049), nullptr, uint32_t(0)); })) || !truthy(({ const Value t253616 = self; invoke(t253616, NM(151), SITE(164050), nullptr, uint32_t(0)); }))) || ({ Value t253617 = get(self, NM(2814), SITE(164051)); equal(t253617, Value(G.RUN5_5032)); })); t253618 ? Value(t253618) : get(self, NM(3917), SITE(164052)); }); truthy(t253621) ? t253621 : Value(less(({ const Value t253620 = add(({ const Value t253619 = get(self, NM(3918), SITE(164053)); truthy(t253619) ? t253619 : Value(0.0); }), dt_105319); set(self, NM(3918), t253620, SITE(164054)); t253620; }), Value(0.4), 0)); }))) {
return undefined;
}
(void)({ const double t253622 = 0.0; set(self, NM(3918), Value(t253622), SITE(164055)); t253622; });
Value need3_105320 = Value(object());
for (Walk t253623(G.HAND4_5043); t253623.next();) { Value g_105321 = t253623.now();
{
(void)({ const Value t253625 = add(({ const Value t253624 = element(need3_105320, g_105321); truthy(t253624) ? t253624 : Value(0.0); }), Value(1.0)); put(need3_105320, g_105321, t253625); t253625; });
if (((({ Value t253626 = get(self, NM(604), SITE(164056)); less(t253626, element(element(G.KIND12_5038, g_105321), 2.0), 0); }) || !truthy(element(get(self, NM(1612), SITE(164057)), g_105321))) || ({ Value t253628 = lengthOf(({ const Value t253627 = element(get(self, NM(1508), SITE(164058)), g_105321); truthy(t253627) ? t253627 : Value(array()); }), SITE(164059)); less(t253628, element(need3_105320, g_105321), 3); }))) {
continue;
}
Value S37_105322 = get(self, NM(3865), SITE(164060)); double top3_105323 = (0.36 + (0.7 * num(get(self, NM(604), SITE(164061))))); Value L5_105324 = ({ const Value t253629 = element(get(self, NM(1612), SITE(164062)), g_105321); ({ const Value t253630[] = {Value(function(w17982, "", 1, {Value(top3_105323), g_105321, S37_105322, self}, 2))}; invoke(t253629, NM(53), SITE(164063), t253630, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_105324, SITE(164064)))) {
continue;
}
Value c2_105325 = element(L5_105324, double(i32(({ Value t253632 = ({ const Value t253631 = self; invoke(t253631, NM(1347), SITE(164065), nullptr, uint32_t(0)); }); (num(t253632) * num(lengthOf(L5_105324, SITE(164066)))); })) | i32(0.0)));
(void)({ const Value t253636 = ({ const Value t253634 = get(self, NM(1508), SITE(164067)); const Value t253635 = g_105321; Value t253633 = element(t253634, t253635); if (!truthy(t253633)) { t253633 = Value(array()); put(t253634, t253635, t253633); } t253633; }); ({ const Value t253637[] = {get(c2_105325, NM(50), SITE(164068))}; invoke(t253636, NM(2), SITE(164069), t253637, uint32_t(1)); }); });
(void)({ const bool t253638 = true; set(self, NM(3917), Value(t253638), SITE(164070)); t253638; });
(void)({ const Value t253641 = ({ const Value t253639 = self; ({ const Value t253640[] = {get(c2_105325, NM(50), SITE(164071))}; invoke(t253639, NM(1285), SITE(164072), t253640, uint32_t(1)); }); }); ({ const Value t253642[] = {Value(function(w17983, "", 0, {self}, 2))}; invoke(t253641, NM(1296), SITE(164073), t253642, uint32_t(1)); }); });
return undefined;
}
}
return undefined;
}
// function 153450
Value w18014(const Call& c) { (void)c;     Value e_105424 = c[0]; 
return Value(({ double t254019 = (({ double t254018 = ({ Value t254015 = ({ const Value t254011 = e_105424; ({ const Value t254012[] = {TX(1996), TX(666), TX(66)}; invoke(t254011, NM(54), SITE(164441), t254012, uint32_t(3)); }); }); (num(t254015) * num(({ const Value t254013 = e_105424; ({ const Value t254014[] = {Value((-4.0)), Value(2.0)}; invoke(t254013, NM(405), SITE(164442), t254014, uint32_t(2)); }); }))); }); (t254018 * num(add(({ const Value t254016 = e_105424; ({ const Value t254017[] = {Value(60.0), Value(200.0)}; invoke(t254016, NM(438), SITE(164443), t254017, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t254019 * double(less(get(e_105424, NM(203), SITE(164444)), Value(2000.0), 0))); }));
}
// function 153458
Value w18022(const Call& c) { (void)c;     Value e_105432 = c[0]; 
return Value((({ double t254096 = ({ Value t254093 = ({ Value t254091 = ({ Value t254087 = ({ const Value t254083 = e_105432; ({ const Value t254084[] = {TX(61)}; invoke(t254083, NM(54), SITE(164473), t254084, uint32_t(1)); }); }); add(t254087, Value((0.6 * num(({ const Value t254085 = e_105432; ({ const Value t254086[] = {Value(700.0)}; invoke(t254085, NM(218), SITE(164474), t254086, uint32_t(1)); }); }))))); }); add(t254091, Value(({ double t254090 = (0.4 * num(({ const Value t254088 = e_105432; ({ const Value t254089[] = {TX(1908)}; invoke(t254088, NM(54), SITE(164475), t254089, uint32_t(1)); }); }))); (t254090 * double(equal(get(e_105432, NM(79), SITE(164476)), TX(43)))); }))); }); (num(t254093) * ({ double t254092 = (num(get(e_105432, NM(3949), SITE(164477))) * 1.6); (t254092 + (0.5 * num(get(e_105432, NM(293), SITE(164478))))); })); }); (t254096 * num(({ const Value t254094 = e_105432; ({ const Value t254095[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t254094, NM(438), SITE(164479), t254095, uint32_t(3)); }); }))); }) * 0.8));
}
// function 153468
Value w18032(const Call& c) { Globals& G = *now_; (void)c;     Value e_105442 = c[0]; 
return Value((({ double t254178 = ({ Value t254175 = ({ const Value t254173[] = {e_105442, TX(14443), TX(14440)}; call(G.at15_5054, undefined, t254173, uint32_t(3)); }); (num(t254175) * num(({ Value t254174 = get(e_105442, NM(732), SITE(164524)); add(t254174, get(e_105442, NM(352), SITE(164525))); }))); }); (t254178 * num(({ const Value t254176 = e_105442; ({ const Value t254177[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t254176, NM(438), SITE(164526), t254177, uint32_t(3)); }); }))); }) * 1.2));
}
// function 153480
Value w18044(const Call& c) { (void)c;     Value e_105454 = c[0]; 
return Value((({ double t254285 = ({ Value t254282 = ({ const Value t254278 = e_105454; ({ const Value t254279[] = {TX(66)}; invoke(t254278, NM(54), SITE(164576), t254279, uint32_t(1)); }); }); (num(t254282) * num(({ const Value t254280 = e_105454; ({ const Value t254281[] = {Value((-2.0)), Value(4.0)}; invoke(t254280, NM(405), SITE(164577), t254281, uint32_t(2)); }); }))); }); (t254285 * num(add(Value(0.4), ({ const Value t254283 = e_105454; ({ const Value t254284[] = {Value(330.0), Value(170.0)}; invoke(t254283, NM(438), SITE(164578), t254284, uint32_t(2)); }); })))); }) * 0.7));
}
// function 153539
Value w18098(const Call& c) { Globals& G = *now_; (void)c;     Value e_105508 = c[0]; 
return Value(({ double t254646 = ({ double t254644 = ({ double t254643 = ({ Value t254640 = ({ const Value t254638[] = {e_105508, TX(61), TX(8389), TX(14461), TX(2044), TX(14456)}; call(G.at15_5054, undefined, t254638, uint32_t(6)); }); (num(t254640) * num(({ Value t254639 = get(e_105508, NM(352), SITE(164746)); add(t254639, Value((0.6 * num(get(e_105508, NM(732), SITE(164747)))))); }))); }); (t254643 * num(({ const Value t254641 = e_105508; ({ const Value t254642[] = {Value(235.0), Value(110.0)}; invoke(t254641, NM(438), SITE(164748), t254642, uint32_t(2)); }); }))); }); (t254644 * (truthy(get(e_105508, NM(1404), SITE(164749))) ? 1.5 : 0.5)); }); (t254646 * num(({ const Value t254645[] = {get(e_105508, NM(135), SITE(164750)), Value(12.0), Value(17.0)}; call(G.up3_5052, undefined, t254645, uint32_t(3)); }))); }));
}
// function 153750
Value w18244(const Call& c) { (void)c;     Value e_105662 = c[0]; 
return Value(({ double t255544 = ({ Value t255541 = ({ const Value t255538 = e_105662; ({ const Value t255539[] = {TX(14439), TX(14443)}; invoke(t255538, NM(54), SITE(165159), t255539, uint32_t(2)); }); }); (num(t255541) * num(({ double t255540 = (num(get(e_105662, NM(352), SITE(165160))) * 1.6); add(Value(t255540), get(e_105662, NM(732), SITE(165161))); }))); }); (t255544 * num(({ const Value t255542 = e_105662; ({ const Value t255543[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t255542, NM(438), SITE(165162), t255543, uint32_t(3)); }); }))); }));
}
// function 153764
Value w18258(const Call& c) { (void)c;     Value e_105676 = c[0]; 
return Value((({ double t255642 = ({ double t255639 = ({ Value t255636 = ({ const Value t255634 = e_105676; ({ const Value t255635[] = {TX(1996)}; invoke(t255634, NM(54), SITE(165207), t255635, uint32_t(1)); }); }); (num(t255636) * double((less(get(e_105676, NM(203), SITE(165208)), Value(1000.0), 1) && less(get(e_105676, NM(203), SITE(165209)), Value(2100.0), 0)))); }); (t255639 * num(({ const Value t255637 = e_105676; ({ const Value t255638[] = {Value(0.0), Value(5.0)}; invoke(t255637, NM(405), SITE(165210), t255638, uint32_t(2)); }); }))); }); (t255642 * num(add(Value(0.4), ({ const Value t255640 = e_105676; ({ const Value t255641[] = {Value(210.0), Value(310.0)}; invoke(t255640, NM(438), SITE(165211), t255641, uint32_t(2)); }); })))); }) * 0.8));
}
// function 153831
Value w18321(const Call& c) { (void)c;     Value e_105739 = c[0]; 
return Value((({ Value t256061 = ({ Value t256059 = ({ const Value t256055 = e_105739; ({ const Value t256056[] = {TX(66)}; invoke(t256055, NM(54), SITE(165450), t256056, uint32_t(1)); }); }); add(t256059, Value((0.4 * num(({ const Value t256057 = e_105739; ({ const Value t256058[] = {TX(237)}; invoke(t256057, NM(54), SITE(165451), t256058, uint32_t(1)); }); }))))); }); (num(t256061) * num(({ Value t256060 = get(e_105739, NM(293), SITE(165452)); add(t256060, Value((0.5 * num(get(e_105739, NM(732), SITE(165453)))))); }))); }) * 0.8));
}
// function 153859
Value w18346(const Call& c) { (void)c;     Value e_105764 = c[0]; 
return Value((({ double t256245 = ({ Value t256242 = ({ Value t256239 = get(e_105764, NM(352), SITE(165545)); add(t256239, Value((0.6 * num(get(e_105764, NM(732), SITE(165546)))))); }); (num(t256242) * num(({ const Value t256240 = e_105764; ({ const Value t256241[] = {TX(2185), TX(14451)}; invoke(t256240, NM(54), SITE(165547), t256241, uint32_t(2)); }); }))); }); (t256245 * num(({ const Value t256243 = e_105764; ({ const Value t256244[] = {Value(70.0), Value(215.0)}; invoke(t256243, NM(438), SITE(165548), t256244, uint32_t(2)); }); }))); }) * 1.2));
}
// function 154166
Value w18415(const Call& c) { (void)c;   const Value r_105915 = c.fn->held_()[0]; const Value m3_105918 = c.fn->held_()[1];  Value q2_105931 = c[0]; 
return Value((({ Value t257107 = get(q2_105931, NM(188), SITE(166267)); equal(t257107, get(r_105915, NM(188), SITE(166268))); }) && !truthy(get(m3_105918, NM(3971), SITE(166269)))));
}
// ground 155256
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106395 = c[0]; Value t258765 = c[1]; if (t258765.undef()) t258765 = Value(0.0); Value h4_106396 = t258765; 
return Value(({ double t258772 = ({ double t258766 = (-Jmin(9.0, (num(d_106395) / 45.0))); (t258766 * (less(h4_106396, Value(25.0), 1) ? 0.25 : (less(h4_106396, Value(8.0), 1) ? 0.6 : 1.0))); }); (t258772 * (truthy(({ Value t258768; t258768 = ({ const Value t258770 = ({ const Value t258769 = get(get(self, NM(3992), SITE(167887)), NM(247), SITE(167888)); if (t258769.none()) goto L258767; get(t258769, NM(3958), SITE(167889)); }); if (t258770.none()) goto L258767; ({ const Value t258771[] = {TX(61)}; invoke(t258770, NM(58), SITE(167890), t258771, uint32_t(1)); }); }); L258767: t258768; })) ? 0.5 : 1.0)); }));
}
// function 156036
Value w18629(const Call& c) { (void)c;   const Value n3_106776 = c.fn->held_()[0];  const Value t259985 = listOf(c[0]); Value c2_106777 = element(t259985, 1.0); 
return Value(equal(({ const Value t259986 = element(c2_106777, 5.0); truthy(t259986) ? t259986 : Value(0.0); }), n3_106776));
}
// busy 156141
Value w18663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t260167 = ({ const Value t260166 = global(NM(585), SITE(169098)); invoke(t260166, NM(586), SITE(169099), nullptr, uint32_t(0)); }); less(t260167, get(self, NM(1104), SITE(169100)), 0); }));
}
// function 156196
Value w18678(const Call& c) { (void)c;     Value c2_106904 = c[0]; 
return get(c2_106904, NM(2708), SITE(169234));
}
// function 156276
Value w18706(const Call& c) { (void)c;     Value x_106976 = c[0]; 
return (equal(Value(kindOf(x_106976)), TX(112)) ? add(TX(7509), x_106976) : x_106976);
}
// function 157499
Value w18781(const Call& c) { (void)c;     Value h4_107464 = c[0]; 
return ({ const Value t262047 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t262048[] = {Value(function(w18782, "", 1, {h4_107464}, 2))}; invoke(t262047, NM(16), SITE(170667), t262048, uint32_t(1)); }); });
}
// start 160490
Value w19078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t266022[] = {get(self, NM(150), SITE(174302)), get(get(self, NM(200), SITE(174303)), NM(133), SITE(174304)), made(SHAPE(2643), {(({ Value t266023 = get(get(self, NM(200), SITE(174308)), NM(454), SITE(174309)); equal(t266023, Value(G.LIVE2_1820)); }) ? f1902(get(get(get(self, NM(2425), SITE(174305)), NM(1098), SITE(174306)), NM(3105), SITE(174307)), undefined) : null)})}; call(G.startAt_7195, undefined, t266022, uint32_t(3)); });
}
// steer 160741
Value w19108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_108966 = c[0]; 
if (truthy(get(self, NM(2495), SITE(174724)))) {
return Value(false);
}
if (truthy(get(self, NM(2584), SITE(174725)))) {
(void)(side8_108966 = Value((-num(side8_108966))));
}
if (truthy(({ const bool t266317 = !truthy(get(self, NM(150), SITE(174726))); t266317 ? Value(t266317) : get(self, NM(590), SITE(174727)); }))) {
return Value(false);
}
{
Value q3_108973 = ({ const Value t266318 = get(self, NM(1060), SITE(174728)); ({ const Value t266319[] = {side8_108966}; invoke(t266318, NM(556), SITE(174729), t266319, uint32_t(1)); }); });
if (!equal(q3_108973, null)) {
return q3_108973;
}
}
if (truthy(get(self, NM(3043), SITE(174730)))) {
return Value(false);
}
Value T6_108967 = get(({ const Value t266320[] = {get(self, NM(150), SITE(174731))}; call(G.liveOf_2204, undefined, t266320, uint32_t(1)); }), NM(785), SITE(174732)); Value H6_108968 = get(T6_108967, NM(1508), SITE(174733)); Value D10_108969 = get(self, NM(1060), SITE(174734)); Value hand7_108970 = ({ const Value t266323 = get(H6_108968, NM(132), SITE(174735)); !truthy(t266323) ? t266323 : ({ const Value t266322 = ({ const Value t266321 = get(self, NM(1428), SITE(174736)); !truthy(t266321) ? t266321 : get(self, NM(1582), SITE(174737)); }); truthy(t266322) ? t266322 : get(T6_108967, NM(1845), SITE(174738)); }); }); Value over24_108971 = (truthy(hand7_108970) ? Value(less(get(H6_108968, NM(558), SITE(174739)), Value(0.5), 1)) : ({ const Value t266324 = self; invoke(t266324, NM(1358), SITE(174740), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t266325 = less(side8_108966, Value(0.0), 0); !t266325 ? Value(t266325) : get(T6_108967, NM(1432), SITE(174741)); }))) {
return ({ const Value t266326 = T6_108967; ({ const Value t266327[] = {Value((-1.0))}; invoke(t266326, NM(556), SITE(174742), t266327, uint32_t(1)); }); });
}
Value q2_108972 = ({ const Value t266328[] = {D10_108969, side8_108966, over24_108971, hand7_108970}; call(G.wish_5206, undefined, t266328, uint32_t(4)); });
if (((equal(q2_108972, Value(false)) && less(side8_108966, Value(0.0), 1)) && !truthy(get(D10_108969, NM(391), SITE(174743))))) {
return ({ const Value t266329 = T6_108967; ({ const Value t266330[] = {Value(1.0)}; invoke(t266329, NM(556), SITE(174744), t266330, uint32_t(1)); }); });
}
if (!equal(q2_108972, null)) {
{
if (truthy(q2_108972)) {
(void)({ const bool t266331 = true; set(self, NM(2553), Value(t266331), SITE(174745)); t266331; });
}
return q2_108972;
}
}
return ({ const Value t266332 = T6_108967; ({ const Value t266333[] = {side8_108966}; invoke(t266332, NM(556), SITE(174746), t266333, uint32_t(1)); }); });
}
// reset 161832
Value w19215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t268219 = null; set(self, NM(433), t268219, SITE(177006)); t268219; });
(void)({ const double t268220 = 0.0; set(self, NM(590), Value(t268220), SITE(177007)); t268220; });
(void)({ const double t268221 = 0.0; set(self, NM(188), Value(t268221), SITE(177008)); t268221; });
(void)({ const double t268222 = 0.0; set(self, NM(153), Value(t268222), SITE(177009)); t268222; });
(void)({ const Value t268223 = null; set(self, NM(2595), t268223, SITE(177010)); t268223; });
return undefined;
}
// function 162223
Value w19257(const Call& c) { (void)c;     Value v_109703 = c[0]; 
return element(v_109703, 0.0);
}
// go 162235
Value w19259(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109706 = c[0]; 
(void)(n3_109706 = ({ const Value t268664[] = {n3_109706, Value(0.0), Value((G.PAGES_5285 - 1.0))}; call(G.clamp33_5281, undefined, t268664, uint32_t(3)); }));
if (((equal(get(self, NM(2083), SITE(177374)), Value(0.0)) && less(n3_109706, Value(0.0), 1)) && !equal(get(self, NM(1183), SITE(177375)), TX(670)))) {
(void)({ const Value t268665 = self; invoke(t268665, NM(496), SITE(177376), nullptr, uint32_t(0)); });
}
(void)({ const Value t268666 = n3_109706; set(self, NM(2083), t268666, SITE(177377)); t268666; });
(void)({ const bool t268667 = true; set(self, NM(2892), Value(t268667), SITE(177378)); t268667; });
(void)({ const Value t268668 = self; invoke(t268668, NM(946), SITE(177379), nullptr, uint32_t(0)); });
return undefined;
}
// function 162748
Value w19307(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_109925 = c.fn->held_()[0];  Value c2_109930 = c[0]; 
return ({ const Value t269259 = self; ({ const Value t269260[] = {p_109925, c2_109930}; invoke(t269259, NM(1731), SITE(177906), t269260, uint32_t(2)); }); });
}
// function 164668
Value w19432(const Call& c) { (void)c;     Value n3_110603 = c[0]; Value x_110604 = c[1]; 
return add(n3_110603, get(x_110604, NM(2132), SITE(179835)));
}
// ask 165349
Value w19493(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13799), TX(15121), TX(15122)}), listed({TX(8386), TX(15123), TX(15124)})})});
}
// tease 165461
Value w19527(const Call& c) { (void)c;      
return TX(15285);
}
// then 165710
Value w19607(const Call& c) { (void)c;     Value x_110761 = c[0]; Value k_110762 = c[1]; 
return (equal(k_110762, TX(243)) ? listed({listed({TX(342), TX(15581)}), listed({TX(2), TX(15582)}), listed({TX(2555), TX(15583), TX(15584)})}) : (equal(k_110762, TX(3105)) ? listed({listed({TX(2), TX(15585)})}) : listed({listed({TX(2), TX(15586)})})));
}
// function 166028
Value w19696(const Call& c) { (void)c;     Value x_110852 = c[0]; 
return Value(equal(get(get(get(x_110852, NM(78), SITE(180173)), NM(2156), SITE(180174)), NM(76), SITE(180175)), TX(3202)));
}
// foreign 166647
Value w19752(const Call& c) { (void)c;     Value e_110943 = c[0]; Value car3_110944 = c[1]; 
return Value(!!truthy(({ const Value t271414 = ({ const Value t271413 = get(car3_110944, NM(2126), SITE(180252)); truthy(t271413) ? t271413 : ({ Value t271411; t271411 = ({ const Value t271412 = e_110943; if (t271412.none()) goto L271410; get(t271412, NM(61), SITE(180253)); }); L271410: t271411; }); }); truthy(t271414) ? t271414 : Value(!less(get(car3_110944, NM(50), SITE(180254)), Value(0.0), 3)); })));
}
// hornsFor 167028
Value w19844(const Call& c) { Globals& G = *now_; (void)c;     Value i_111122 = c[0]; 
return (truthy(({ const Value t271726[] = {i_111122}; call(G.roadable_5539, undefined, t271726, uint32_t(1)); })) ? ({ const Value t271724 = G.HORNS2_5576; ({ const Value t271725[] = {Value(function(w19845, "", 1, {i_111122}, 2))}; invoke(t271724, NM(53), SITE(180464), t271725, uint32_t(1)); }); }) : Value(array()));
}
// weekSum 168426
Value w20101(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111585 = c[0]; 
Value n3_111586 = get(f5670(s2_111585), NM(2228), SITE(181639));
return ({ const Value t273263 = listed({listed({TX(3880), Value((num(n3_111586) * num(({ const Value t273260[] = {s2_111585}; call(G.shiftPay_5565, undefined, t273260, uint32_t(1)); }))))}), listed({TX(3316), Value((truthy(get(s2_111585, NM(2134), SITE(181643))) ? (-Jround(({ Value t273262 = get(get(s2_111585, NM(2134), SITE(181640)), NM(12), SITE(181641)); Jmin(num(t273262), num(({ const Value t273261[] = {get(s2_111585, NM(2134), SITE(181642))}; call(G.weekly_5654, undefined, t273261, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3845), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_111585, NM(1503), SITE(181644)), SITE(181645))) - 1.0))))})}); ({ const Value t273264[] = {Value(function(w20102, "", 1, {}, 2))}; invoke(t273263, NM(53), SITE(181646), t273264, uint32_t(1)); }); });
}
// function 169648
Value w20209(const Call& c) { (void)c;     Value x_111826 = c[0]; Value y_111827 = c[1]; 
return Value(({ Value t274134 = ({ const Value t274132 = get(y_111827, NM(2145), SITE(182535)); truthy(t274132) ? t274132 : Value(0.0); }); (num(t274134) - num(({ const Value t274133 = get(x_111826, NM(2145), SITE(182536)); truthy(t274133) ? t274133 : Value(0.0); }))); }));
}
// function 169699
Value w20262(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value p_111914 = c[0]; 
return ({ const bool t274581 = !truthy(element(get(c2_111871, NM(751), SITE(182964)), p_111914)); !t274581 ? Value(t274581) : ({ const Value t274579 = element(G.PARTS2_5644, p_111914); ({ const Value t274580[] = {get(c2_111871, NM(141), SITE(182965))}; invoke(t274579, NM(2931), SITE(182966), t274580, uint32_t(1)); }); }); });
}
// levelwear 169795
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_112003 = c[0]; 
return ({ Value t274902 = G.LEVELWEAR_5503; element(t274902, get(s2_112003, NM(465), SITE(183318))); });
}
// function 170143
Value w20386(const Call& c) { (void)c;     Value p_112194 = c[0]; 
return Value(less(p_112194, Value(0.305), 1));
}
// function 170798
Value w20435(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112280 = c.fn->held_()[0];  Value p2_112282 = c[0]; 
return ({ const Value t275684[] = {p2_112282, made(SHAPE(2833), {Value((num(get(c2_112280, NM(153), SITE(184315))) * 13.0)), get(c2_112280, NM(153), SITE(184316))})}; call(G.wallfan_1929, undefined, t275684, uint32_t(2)); });
}
// function 170819
Value w20443(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112292 = c.fn->held_()[0];  Value p2_112294 = c[0]; 
return ({ const Value t275708[] = {p2_112294, made(SHAPE(2834), {get(c2_112292, NM(153), SITE(184336)), ({ const Value t275709[] = {get(c2_112292, NM(153), SITE(184337)), get(c2_112292, NM(78), SITE(184338))}; call(G.pumping_5751, undefined, t275709, uint32_t(2)); }), ({ const Value t275710 = get(get(c2_112292, NM(78), SITE(184339)), NM(778), SITE(184340)); !t275710.none() ? t275710 : Value((0.35 + (0.5 * (Jmod(num(get(c2_112292, NM(153), SITE(184341))), 53.0) / 53.0)))); })})}; call(G.compressor_1916, undefined, t275708, uint32_t(2)); });
}
// plan 170874
Value w20461(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7975;
}
// function 172116
Value w20613(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_112701 = c.fn->held_()[0]; const Value R5_112706 = c.fn->held_()[1]; const double deck4_112704 = num(c.fn->held_()[2]);  Value p2_112708 = c[0]; 
if (!truthy(near14_112701)) {
{
(void)({ const Value t276768 = p2_112708; ({ const Value t276769[] = {Value(0.04), Value(0.14), Value(function(w20614, "", 1, {R5_112706, Value(deck4_112704)}, 2))}; invoke(t276768, NM(419), SITE(185209), t276769, uint32_t(3)); }); });
(void)({ const Value t276770 = p2_112708; ({ const Value t276771[] = {Value((-num(R5_112706))), Value(((deck4_112704 - G.DECK3_5808) + 0.03)), Value((2.0 * num(R5_112706))), Value((G.DECK3_5808 - 0.03)), TX(16884)}; invoke(t276770, NM(158), SITE(185210), t276771, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t276772[] = {p2_112708, R5_112706, Value(deck4_112704), Value(1.0)}; call(G.posts2_5836, undefined, t276772, uint32_t(4)); });
for (Walk t276773(listed({Value((-1.0)), Value(1.0)})); t276773.next();) { Value d_112710 = t276773.now();
(void)({ const Value t276774 = p2_112708; ({ const Value t276775[] = {Value(((num(d_112710) * (num(R5_112706) - 0.02)) - 0.07)), Value(((deck4_112704 - G.DECK3_5808) - 0.02)), Value(0.14), Value(0.13), TX(16876)}; invoke(t276774, NM(158), SITE(185211), t276775, uint32_t(5)); }); });
}
(void)({ const Value t276776 = p2_112708; ({ const Value t276777[] = {Value((-num(R5_112706))), Value((deck4_112704 - G.DECK3_5808)), Value((2.0 * num(R5_112706))), Value(G.DECK3_5808), ({ const Value t276778 = p2_112708; ({ const Value t276779[] = {Value(0.0), Value((deck4_112704 - G.DECK3_5808)), Value(0.0), Value(deck4_112704), listed({Value(0.0), TX(16885)}), listed({Value(0.75), TX(16886)}), listed({Value(1.0), TX(16887)})}; invoke(t276778, NM(266), SITE(185212), t276779, uint32_t(7)); }); })}; invoke(t276776, NM(158), SITE(185213), t276777, uint32_t(5)); }); });
(void)({ const Value t276780 = p2_112708; ({ const Value t276781[] = {listed({listed({Value(((-num(R5_112706)) + 0.02)), Value((deck4_112704 - 0.012))}), listed({Value((num(R5_112706) - 0.02)), Value((deck4_112704 - 0.012))})}), TX(16888), Value(0.008)}; invoke(t276780, NM(204), SITE(185214), t276781, uint32_t(3)); }); });
{ double n3_112711 = 0.0;
for (; (n3_112711 < 5.0); (n3_112711 = (n3_112711 + 1.0))) {
(void)({ const Value t276783 = p2_112708; ({ const Value t276784[] = {Value((({ double t276786 = ((-num(R5_112706)) + 0.5); (t276786 + (({ double t276785 = n3_112711; (t276785 * ((2.0 * num(R5_112706)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_112704 - 0.1)), Value(0.04), Value(0.03), TX(16889), Value(0.0)}; invoke(t276783, NM(158), SITE(185215), t276784, uint32_t(6)); }); });
} }
(void)({ const Value t276787 = p2_112708; ({ const Value t276788[] = {Value(((-num(R5_112706)) - 0.02)), Value((deck4_112704 - 0.02)), Value(0.05), Value(0.09), TX(4254)}; invoke(t276787, NM(158), SITE(185216), t276788, uint32_t(5)); }); });
(void)({ const Value t276789 = p2_112708; ({ const Value t276790[] = {Value((num(R5_112706) - 0.03)), Value((deck4_112704 - 0.02)), Value(0.05), Value(0.13), TX(4254)}; invoke(t276789, NM(158), SITE(185217), t276790, uint32_t(5)); }); });
return undefined;
}
// function 172144
Value w20618(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_112714 = c.fn->held_()[0]; const Value G21_112713 = c.fn->held_()[1];  Value p2_112722 = c[0]; 
(void)({ const Value t276819 = p2_112722; ({ const Value t276820[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t276819, NM(341), SITE(185233), t276820, uint32_t(3)); }); });
(void)({ const Value t276821[] = {p2_112722, add(up6_112714, get(G21_112713, NM(749), SITE(185234)))}; call(G.stand2_1900, undefined, t276821, uint32_t(2)); });
return undefined;
}
// function 172235
Value w20632(const Call& c) { (void)c;   const Value o_112757 = c.fn->held_()[0];  Value p2_112760 = c[0]; 
(void)({ const Value t276911 = p2_112760; ({ const Value t276912[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6454), Value(0.014)}; invoke(t276911, NM(204), SITE(185314), t276912, uint32_t(3)); }); });
(void)({ const Value t276913 = p2_112760; ({ const Value t276914[] = {TX(16895), TX(16896)}; invoke(t276913, NM(248), SITE(185315), t276914, uint32_t(2)); }); });
(void)({ const Value t276915 = p2_112760; ({ const Value t276916[] = {TX(16897), (less(o_112757, Value(0.1), 1) ? TX(16898) : TX(16753))}; invoke(t276915, NM(248), SITE(185316), t276916, uint32_t(2)); }); });
if (less(o_112757, Value(0.1), 1)) {
{
(void)({ const Value t276917 = p2_112760; ({ const Value t276918[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_112757))), Value(0.5)}; invoke(t276917, NM(240), SITE(185317), t276918, uint32_t(6)); }); });
(void)({ const Value t276919 = p2_112760; ({ const Value t276920[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_112757))), Value(1.4)}; invoke(t276919, NM(240), SITE(185318), t276920, uint32_t(6)); }); });
}
}
return undefined;
}
// function 172280
Value w20648(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112788 = c.fn->held_()[0];  Value p2_112790 = c[0]; 
return ({ const Value t276969[] = {p2_112790, get(c2_112788, NM(153), SITE(185372)), made(SHAPE(989), {get(get(c2_112788, NM(78), SITE(185373)), NM(2373), SITE(185374)), get(get(c2_112788, NM(78), SITE(185375)), NM(2373), SITE(185376))})}; call(G.cat2_5827, undefined, t276969, uint32_t(3)); });
}
// function 172607
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112965 = c[0]; 
const Value t277377 = c2_112965; needObject(t277377); Value P15_112966 = get(t277377, NM(832), SITE(185695)); Value w_112967 = ({ const Value t277378[] = {TX(3122), get(P15_112966, NM(485), SITE(185696))}; construct(G.Way2_5779, t277378, uint32_t(2)); });
(void)({ const Value t277387 = ({ const Value t277385 = ({ const Value t277383 = ({ const Value t277381 = ({ const Value t277379 = w_112967; ({ const Value t277380[] = {Value(1.0)}; invoke(t277379, NM(838), SITE(185697), t277380, uint32_t(1)); }); }); ({ const Value t277382[] = {TX(70), Value(3.4), made(SHAPE(2855), {made(SHAPE(1568), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4212)})}; invoke(t277381, NM(1093), SITE(185698), t277382, uint32_t(3)); }); }); ({ const Value t277384[] = {TX(4634), Value(2.4), made(SHAPE(1009), {made(SHAPE(2856), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t277383, NM(1093), SITE(185699), t277384, uint32_t(3)); }); }); ({ const Value t277386[] = {TX(1165), Value(1.6)}; invoke(t277385, NM(1093), SITE(185700), t277386, uint32_t(2)); }); }); invoke(t277387, NM(76), SITE(185701), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_112967, NM(153), SITE(185702)), listed({listed({Value(4.0), TX(3122), TX(16931)})}), ({ const Value t277388 = G.RING_5857; ({ const Value t277389[] = {Value(function(w20711, "", 1, {}, 2))}; invoke(t277388, NM(16), SITE(185703), t277389, uint32_t(1)); }); }), Value(function(w20712, "at", 1, {w_112967, P15_112966}, 2))});
}
// HIGH 172671
Value w20737(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5894);
}
// extras 172704
Value w20765(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5881;
}
// function 174087
Value w20911(const Call& c) { (void)c;     Value p2_113361 = c[0]; 
for (Walk t278539(listed({Value((-0.12)), Value(0.12)})); t278539.next();) { Value a2_113362 = t278539.now();
(void)({ const Value t278540 = p2_113361; ({ const Value t278541[] = {listed({listed({Value((-1.05)), a2_113362}), listed({Value(1.05), a2_113362})}), TX(4577), Value(0.03)}; invoke(t278540, NM(285), SITE(186573), t278541, uint32_t(3)); }); });
}
{ double n3_113363 = 0.0;
for (; (n3_113363 < 8.0); (n3_113363 = (n3_113363 + 1.0))) {
(void)({ const Value t278543 = p2_113361; ({ const Value t278544[] = {Value(((-0.9) + (n3_113363 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1807)}; invoke(t278543, NM(158), SITE(186574), t278544, uint32_t(5)); }); });
} }
return undefined;
}
// function 174094
Value w20912(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113364 = c[0]; 
const Value t278545 = c2_113364; needObject(t278545); Value P15_113365 = get(t278545, NM(832), SITE(186575)); Value w_113366 = ({ const Value t278546[] = {TX(3117), get(P15_113365, NM(485), SITE(186576)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t278546, uint32_t(3)); }); double x_113367 = (num(get(P15_113365, NM(1698), SITE(186577))) - 0.62);
(void)({ const Value t278551 = ({ const Value t278549 = ({ const Value t278547 = w_113366; ({ const Value t278548[] = {TX(70), Value(3.0)}; invoke(t278547, NM(1093), SITE(186578), t278548, uint32_t(2)); }); }); ({ const Value t278550[] = {Value(x_113367), Value(1.3)}; invoke(t278549, NM(1089), SITE(186579), t278550, uint32_t(2)); }); }); ({ const Value t278552[] = {Value(1.0)}; invoke(t278551, NM(838), SITE(186580), t278552, uint32_t(1)); }); });
Value t0_113368 = get(w_113366, NM(153), SITE(186581));
(void)({ const Value t278561 = ({ const Value t278559 = ({ const Value t278557 = ({ const Value t278555 = ({ const Value t278553 = w_113366; ({ const Value t278554[] = {TX(1504), Value(2.4)}; invoke(t278553, NM(1093), SITE(186582), t278554, uint32_t(2)); }); }); ({ const Value t278556[] = {TX(1113), Value(1.8)}; invoke(t278555, NM(1093), SITE(186583), t278556, uint32_t(2)); }); }); ({ const Value t278558[] = {TX(828), Value(1.2)}; invoke(t278557, NM(1093), SITE(186584), t278558, uint32_t(2)); }); }); ({ const Value t278560[] = {get(P15_113365, NM(485), SITE(186585)), Value(1.1)}; invoke(t278559, NM(1089), SITE(186586), t278560, uint32_t(2)); }); }); invoke(t278561, NM(76), SITE(186587), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_113366, NM(153), SITE(186588)), Value(array()), listed({listed({Value(0.0), TX(4456), Value(0.0), Value(0.85), add(t0_113368, Value(0.4))}), listed({add(t0_113368, Value(0.4)), TX(1342), Value((-3.0)), Value(0.85)})}), Value(function(w20913, "at", 1, {w_113366, t0_113368}, 2))});
}
// key 174488
Value w20984(const Call& c) { (void)c;     Value s2_113532 = c[0]; 
return ({ const Value t279119 = listed({TX(4726), Value(Jround(num(get(s2_113532, NM(133), SITE(186912)))))}); invoke(t279119, NM(17), SITE(186913), nullptr, uint32_t(0)); });
}
// function 174493
Value w20987(const Call& c) { (void)c;   const Value c2_113535 = c.fn->held_()[0]; const double a2_113536 = num(c.fn->held_()[1]);  Value p_113537 = c[0]; 
return ({ const Value t279125 = p_113537; ({ const Value t279126[] = {Value(0.0), Value(0.0), Value(function(w20988, "", 1, {c2_113535}, 2)), Value(a2_113536)}; invoke(t279125, NM(419), SITE(186924), t279126, uint32_t(4)); }); });
}
// function 174515
Value w20993(const Call& c) { (void)c;   const Value u_113549 = c.fn->held_()[0];  Value p_113550 = c[0]; 
return ({ const Value t279165 = p_113550; ({ const Value t279166[] = {Value(0.0), Value(0.0), Value(0.006), glue({TX(17155), Value((0.5 * std::sin((num(u_113549) * M_PI)))), TX(22)}), Value(0.0)}; invoke(t279165, NM(143), SITE(186959), t279166, uint32_t(5)); }); });
}
// function 174688
Value w21016(const Call& c) { Globals& G = *now_; (void)c;   const Value what_113645 = c.fn->held_()[0]; const Value t_113642 = c.fn->held_()[1];  Value p2_113650 = c[0]; 
(void)({ const Value t279433[] = {p2_113650, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1914, undefined, t279433, uint32_t(3)); });
(void)({ const Value t279434[] = {p2_113650, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1914, undefined, t279434, uint32_t(3)); });
(void)({ const Value t279435 = p2_113650; ({ const Value t279436[] = {Value(0.0), Value((-1.38)), Value(function(w21017, "", 1, {what_113645}, 2)), Value((0.04 * std::sin((num(t_113642) * 2.2))))}; invoke(t279435, NM(419), SITE(187116), t279436, uint32_t(4)); }); });
return undefined;
}
// function 174691
Value w21017(const Call& c) { (void)c;   const Value what_113645 = c.fn->held_()[0];  Value p3_113651 = c[0]; 
return ({ const Value t279437[] = {p3_113651}; call(what_113645, undefined, t279437, uint32_t(1)); });
}
// standing3 174840
Value w21060(const Call& c) { Globals& G = *now_; (void)c;     Value k_113738 = c[0]; Value G21_113739 = c[1]; Value dead2_113740 = c[2]; 
Value d_113741 = made(SHAPE(217), {k_113738}); Value at18_113742 = (truthy(dead2_113740) ? ({ const Value t279603[] = {d_113741, G21_113739}; call(G.wrecked_5973, undefined, t279603, uint32_t(2)); }) : ({ const Value t279604[] = {d_113741}; call(G.low7_5960, undefined, t279604, uint32_t(1)); })); const Value t279605 = at18_113742; needObject(t279605); Value hood_113743 = get(t279605, NM(1359), SITE(187217)); Value car3_113744 = restOf(t279605, {NM(1359)});
return made(SHAPE(2883), {car3_113744, listed({({ const Value t279606[] = {d_113741, G21_113739, ({ const Value t279607 = get(at18_113742, NM(190), SITE(187218)); truthy(t279607) ? t279607 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2884), {dead2_113740, Value((truthy(dead2_113740) ? 0.25 : 0.0))})}; call(G.ghost_5963, undefined, t279606, uint32_t(6)); })})});
}
// function 174922
Value w21067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113761 = c[0]; 
(void)({ const Value t279648 = p3_113761; ({ const Value t279649[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4713), G.INK14_5937, Value(0.06)}; invoke(t279648, NM(158), SITE(187238), t279649, uint32_t(7)); }); });
(void)({ const Value t279650 = p3_113761; ({ const Value t279651[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1820)}; invoke(t279650, NM(158), SITE(187239), t279651, uint32_t(5)); }); });
(void)({ const Value t279652 = p3_113761; ({ const Value t279653[] = {TX(17208), Value(0.0), TX(1820), Value(0.022)}; invoke(t279652, NM(248), SITE(187240), t279653, uint32_t(4)); }); });
(void)({ const Value t279654 = p3_113761; ({ const Value t279655[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4665), G.INK14_5937, Value(0.004)}; invoke(t279654, NM(158), SITE(187241), t279655, uint32_t(7)); }); });
(void)({ const Value t279656 = p3_113761; ({ const Value t279657[] = {TX(17209), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1820)}; invoke(t279656, NM(153), SITE(187242), t279657, uint32_t(5)); }); });
return undefined;
}
// function 176274
Value w21133(const Call& c) { (void)c;   const Value P15_113938 = c.fn->held_()[0]; const Value c2_113937 = c.fn->held_()[1];  Value p_113945 = c[0]; 
return ({ const Value t279928 = p_113945; ({ const Value t279929[] = {Value((num(get(P15_113938, NM(160), SITE(187421))) - 0.02)), add(({ Value t279931 = get(get(c2_113937, NM(468), SITE(187422)), NM(471), SITE(187423)); add(t279931, ({ const Value t279930 = get(c2_113937, NM(614), SITE(187424)); truthy(t279930) ? t279930 : Value(0.0); })); }), Value(0.008)), Value(function(w21134, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t279928, NM(419), SITE(187425), t279929, uint32_t(4)); }); });
}
// lim7 176650
Value w21255(const Call& c) { (void)c;     Value v_114248 = c[0]; Value a2_114249 = c[1]; Value b_114250 = c[2]; 
return Value(Jmax(num(a2_114249), Jmin(num(b_114250), num(v_114248))));
}
// quiet3 176924
Value w21279(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t280943[] = {G.soon_6046}; call(global(NM(1291), SITE(188277)), undefined, t280943, uint32_t(1)); });
(void)(G.until_6045 = Value(0.0));
(void)({ const Value t280944 = G.voice2_6044; invoke(t280944, NM(1112), SITE(188278), nullptr, uint32_t(0)); });
return undefined;
}
// function 177743
Value w21394(const Call& c) { (void)c;   const Value P15_114621 = c.fn->held_()[0];  Value p2_114663 = c[0]; 
return f5905(p2_114663, P15_114621, Value(true));
}
// room 178015
Value w21448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_114818 = get(get(get(self, NM(388), SITE(190034)), NM(2795), SITE(190035)), NM(430), SITE(190036));
return (truthy(element(G.ROOM13_6067, r_114818)) ? r_114818 : TX(3298));
}
// rooms 178045
Value w21456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value now4_114833 = ({ const Value t282802 = get(self, NM(1146), SITE(190119)); truthy(t282802) ? t282802 : get(self, NM(430), SITE(190120)); });
return glue({TX(17317), ({ const Value t282807 = ({ const Value t282805 = ({ const Value t282803 = global(NM(51), SITE(190121)); ({ const Value t282804[] = {G.ROOM13_6067}; invoke(t282803, NM(479), SITE(190122), t282804, uint32_t(1)); }); }); ({ const Value t282806[] = {Value(function(w21457, "", 1, {now4_114833, self}, 2))}; invoke(t282805, NM(16), SITE(190123), t282806, uint32_t(1)); }); }); ({ const Value t282808[] = {TX(2)}; invoke(t282807, NM(17), SITE(190124), t282808, uint32_t(1)); }); }), TX(2821)});
}
// hen 178913
Value w21599(const Call& c) { Globals& G = *now_; (void)c;     Value p_115179 = c[0]; Value a2_115180 = c[1]; Value b_115181 = c[2]; Value o_115182 = c[3]; 
return ({ const Value t283663[] = {p_115179, a2_115180, b_115181, Value(function(w21600, "", 2, {o_115182}, 2))}; call(G.px2_6145, undefined, t283663, uint32_t(4)); });
}
// smoke4 178915
Value w21603(const Call& c) { Globals& G = *now_; (void)c;     Value p_115191 = c[0]; Value a2_115192 = c[1]; Value b_115193 = c[2]; Value r_115194 = c[3]; Value col_115195 = c[4]; Value al_115196 = c[5]; Value n3_115197 = c[6]; 
return ({ const Value t283668[] = {p_115191, a2_115192, b_115193, Value(function(w21604, "", 2, {r_115194, col_115195, al_115196, n3_115197}, 2))}; call(G.px2_6145, undefined, t283668, uint32_t(4)); });
}
// lamp 180344
Value w21765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t285803 = self; needObject(t285803); Value x_115992 = get(t285803, NM(7), SITE(192457)); Value L5_115993 = get(t285803, NM(192), SITE(192458)); Value T6_115994 = get(t285803, NM(571), SITE(192459)); Value q2_115995 = get(L5_115993, NM(287), SITE(192460)); double y_115996 = ({ Value t285806 = get(q2_115995, NM(8), SITE(192461)); (num(t285806) - ({ Value t285805 = get(get(self, NM(1455), SITE(192462)), NM(578), SITE(192463)); (num(t285805) * num(({ Value t285804 = get(q2_115995, NM(8), SITE(192464)); add(t285804, Value((num(get(q2_115995, NM(158), SITE(192465))) * 2.2))); }))); })); }); double a2_115997 = ({ double t285807 = (0.0042 * std::sin((num(T6_115994) * 0.71))); (t285807 + (0.0028 * std::sin(((num(T6_115994) * 0.43) + 1.3)))); }); Value p_115998 = ({ const Value t285808[] = {x_115992, get(q2_115995, NM(158), SITE(192466))}; construct(G.Pen5_6188, t285808, uint32_t(2)); });
if ((y_115996 < ((-num(get(q2_115995, NM(158), SITE(192467)))) * 1.9))) {
return undefined;
}
(void)({ const Value t285809 = x_115992; invoke(t285809, NM(35), SITE(192468), nullptr, uint32_t(0)); });
(void)({ const Value t285810 = x_115992; ({ const Value t285811[] = {get(q2_115995, NM(7), SITE(192469)), Value((-40.0))}; invoke(t285810, NM(201), SITE(192470), t285811, uint32_t(2)); }); });
(void)({ const Value t285812 = x_115992; ({ const Value t285813[] = {Value(a2_115997)}; invoke(t285812, NM(629), SITE(192471), t285813, uint32_t(1)); }); });
(void)({ const Value t285814 = p_115998; ({ const Value t285815[] = {Value(0.0), Value((y_115996 + 40.0)), Value(function(w21766, "", 1, {Value(y_115996), q2_115995}, 2))}; invoke(t285814, NM(54), SITE(192472), t285815, uint32_t(3)); }); });
(void)({ const Value t285816 = x_115992; invoke(t285816, NM(40), SITE(192473), nullptr, uint32_t(0)); });
return undefined;
}
// function 180581
Value w21818(const Call& c) { (void)c;     Value a2_116192 = c[0]; Value b_116193 = c[1]; 
return Value(({ double t286185 = std::fabs(num(element(b_116193, 1.0))); (t286185 - std::fabs(num(element(a2_116192, 1.0)))); }));
}
// function 180683
Value w21829(const Call& c) { (void)c;     Value a2_116210 = c[0]; Value b_116211 = c[1]; 
return Value(({ Value t286228 = element(a2_116210, 0.0); (num(t286228) - num(element(b_116211, 0.0))); }));
}
// function 180883
Value w21853(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_116291 = c.fn->held_()[0];  Value p3_116293 = c[0]; 
(void)({ const Value t286518 = p3_116293; ({ const Value t286519[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t286520 = p3_116293; ({ const Value t286521[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17740)}), listed({Value(0.36), TX(17741)}), listed({Value(0.37), TX(17742)}), listed({Value(1.0), TX(17743)})}; invoke(t286520, NM(266), SITE(192957), t286521, uint32_t(8)); }); }), Value(0.0)}; invoke(t286518, NM(158), SITE(192958), t286519, uint32_t(6)); }); });
(void)({ const Value t286522 = p3_116293; ({ const Value t286523[] = {Value(0.045), Value(0.062), Value(0.02), TX(17744), Value(0.0)}; invoke(t286522, NM(143), SITE(192959), t286523, uint32_t(5)); }); });
(void)({ const Value t286524 = p3_116293; ({ const Value t286525[] = {Value(0.062), Value(0.058), Value(0.017), TX(17745), Value(0.0)}; invoke(t286524, NM(143), SITE(192960), t286525, uint32_t(5)); }); });
(void)({ const Value t286526 = p3_116293; ({ const Value t286527[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17746), Value(0.0)}; invoke(t286526, NM(143), SITE(192961), t286527, uint32_t(5)); }); });
(void)({ const Value t286528 = p3_116293; ({ const Value t286529[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17747), Value(0.0)}; invoke(t286528, NM(158), SITE(192962), t286529, uint32_t(6)); }); });
if (truthy(q2_116291)) {
{
double s2_116294 = 0.031; double big4_116295 = 60.0; Value c2_116296 = ({ const Value t286530 = global(NM(5), SITE(192963)); ({ const Value t286531[] = {TX(19)}; invoke(t286530, NM(41), SITE(192964), t286531, uint32_t(1)); }); });
(void)({ const double t286532 = (5.4 * big4_116295); set(c2_116296, NM(29), Value(t286532), SITE(192965)); t286532; });
(void)({ const double t286533 = (2.6 * big4_116295); set(c2_116296, NM(42), Value(t286533), SITE(192966)); t286533; });
Value o_116297 = ({ const Value t286534[] = {({ const Value t286535 = c2_116296; ({ const Value t286536[] = {TX(20)}; invoke(t286535, NM(43), SITE(192967), t286536, uint32_t(1)); }); }), Value(big4_116295)}; construct(G.Pen6_6214, t286534, uint32_t(2)); });
{ try {
(void)({ const Value t286538 = o_116297; ({ const Value t286539[] = {Value((num(get(c2_116296, NM(29), SITE(192968))) * 0.1)), Value((num(get(c2_116296, NM(42), SITE(192969))) * 0.86)), Value(function(w21854, "", 1, {q2_116291}, 2))}; invoke(t286538, NM(54), SITE(192970), t286539, uint32_t(3)); }); });
(void)({ const Value t286540 = get(p3_116293, NM(7), SITE(192971)); ({ const Value t286541[] = {get(get(p3_116293, NM(7), SITE(192972)), NM(1419), SITE(192973)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t286540, NM(47), SITE(192974), t286541, uint32_t(5)); }); });
}
 catch (Thrown& t286537) { (void)t286537; 
} }
(void)({ const Value t286542 = get(p3_116293, NM(7), SITE(192975)); invoke(t286542, NM(35), SITE(192976), nullptr, uint32_t(0)); });
(void)({ const Value t286543 = get(p3_116293, NM(7), SITE(192977)); ({ const Value t286544[] = {Value(1.0), Value((-1.0))}; invoke(t286543, NM(176), SITE(192978), t286544, uint32_t(2)); }); });
(void)({ const Value t286545 = get(p3_116293, NM(7), SITE(192979)); ({ const Value t286546[] = {c2_116296, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_116294)))), Value((5.4 * s2_116294)), Value((2.6 * s2_116294))}; invoke(t286545, NM(47), SITE(192980), t286546, uint32_t(5)); }); });
(void)({ const Value t286547 = get(p3_116293, NM(7), SITE(192981)); invoke(t286547, NM(40), SITE(192982), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// j 181181
double f21891(double i_116432, Value n3_116423, Value W9_116427) { Globals& G = *now_; 
return (((num(({ const Value t286927[] = {Value(i_116432), n3_116423, Value(7.0)}; call(G.hash_264, undefined, t286927, uint32_t(3)); })) - 0.5) * num(W9_116427)) * 0.12);
}
// function 181261
Value w21905(const Call& c) { (void)c;   const Value on13_116500 = c.fn->held_()[0];  Value p2_116526 = c[0]; 
(void)({ const Value t287138 = p2_116526; ({ const Value t287139[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17432), Value(0.0)}; invoke(t287138, NM(158), SITE(193363), t287139, uint32_t(6)); }); });
if (less(on13_116500, Value(0.02), 1)) {
(void)({ const Value t287140 = p2_116526; ({ const Value t287141[] = {on13_116500, Value(function(w21906, "", 1, {}, 2))}; invoke(t287140, NM(1153), SITE(193364), t287141, uint32_t(2)); }); });
}
return undefined;
}
// function 181539
Value w21942(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116721 = c[0]; 
(void)({ const Value t287484 = p2_116721; ({ const Value t287485[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t287486 = p2_116721; ({ const Value t287487[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1747)}), listed({Value(0.4), TX(1771)}), listed({Value(1.0), TX(7345)})}; invoke(t287486, NM(266), SITE(193540), t287487, uint32_t(7)); }); }), G.INK21_6263, Value(0.03)}; invoke(t287484, NM(158), SITE(193541), t287485, uint32_t(7)); }); });
(void)({ const Value t287488 = p2_116721; ({ const Value t287489[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(17181), G.INK21_6263, Value(0.01)}; invoke(t287488, NM(158), SITE(193542), t287489, uint32_t(7)); }); });
(void)({ const Value t287490 = p2_116721; ({ const Value t287491[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1807)}; invoke(t287490, NM(158), SITE(193543), t287491, uint32_t(5)); }); });
(void)({ const Value t287492 = p2_116721; ({ const Value t287493[] = {Value(0.15), Value(0.42), Value(0.02), TX(17841), Value(0.0)}; invoke(t287492, NM(143), SITE(193544), t287493, uint32_t(5)); }); });
(void)({ const Value t287494 = p2_116721; ({ const Value t287495[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7445), Value(0.0)}; invoke(t287494, NM(158), SITE(193545), t287495, uint32_t(6)); }); });
return undefined;
}
// live 182110
Value w22028(const Call& c) { Globals& G = *now_; (void)c;     Value p_116977 = c[0]; Value t_116978 = c[1]; 
(void)({ const Value t288165[] = {p_116977, Value(1.9), TX(1072), ({ Obj* t288166 = object(3); t288166->put(NM(153), t_116978); t288166->put(NM(145), Value(1.0)); copyInto(t288166, (less(t_116978, Value(1.8), 0) ? made(SHAPE(1009), {made(SHAPE(1568), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t288167[] = {Value((num(t_116978) * 11.0))}; call(G.sin9_6268, undefined, t288167, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_116978, Value(5.4), 0) ? made(SHAPE(623), {TX(1083)}) : made(SHAPE(1009), {made(SHAPE(1568), {listed({Value(0.34), Value((0.02 + ({ double t288169 = (0.05 * Jmax(0.0, num(({ const Value t288168[] = {Value(((num(t_116978) - 5.4) * 6.0))}; call(G.sin9_6268, undefined, t288168, uint32_t(1)); })))); (t288169 * (less(t_116978, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t288166}; })}; call(G.man2_6273, undefined, t288165, uint32_t(4)); });
(void)({ const Value t288170[] = {p_116977, Value(5.0), Value(0.6)}; call(G.bar3_6292, undefined, t288170, uint32_t(3)); });
(void)({ const Value t288171[] = {p_116977, Value(2.55)}; call(G.till_6293, undefined, t288171, uint32_t(2)); });
(void)({ const Value t288172 = p_116977; ({ const Value t288173[] = {Value(4.1), Value(0.99), Value(function(w22029, "", 1, {}, 2))}; invoke(t288172, NM(419), SITE(193841), t288173, uint32_t(3)); }); });
return undefined;
}
// back 183337
Value w22205(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_117535 = c.fn->held_()[0];  Value p_117536 = c[0]; Value w_117537 = c[1]; Value h4_117538 = c[2]; 
return ({ const Value t289579[] = {p_117536, w_117537, h4_117538, wet7_117535}; call(G.shed3_6349, undefined, t289579, uint32_t(4)); });
}
// back 183956
Value w22316(const Call& c) { Globals& G = *now_; (void)c;     Value p_117790 = c[0]; Value w_117791 = c[1]; Value h4_117792 = c[2]; 
(void)({ const Value t290424[] = {p_117790, w_117791, h4_117792, made(SHAPE(3069), {Value(1.0), Value(4.9), Value(0.34)})}; call(G.strip3_6355, undefined, t290424, uint32_t(4)); });
(void)({ const Value t290425[] = {p_117790, Value((-0.2)), Value(6.4), Value(0.3), Value(1.5)}; call(G.chainlink_6334, undefined, t290425, uint32_t(5)); });
(void)({ const Value t290426 = p_117790; ({ const Value t290427[] = {Value(4.4), Value(1.1), Value(1.05), Value(0.44), TX(18114)}; invoke(t290426, NM(158), SITE(194866), t290427, uint32_t(5)); }); });
(void)({ const Value t290428 = p_117790; ({ const Value t290429[] = {TX(4426), Value(4.92), Value(1.36), Value(0.13), TX(4097)}; invoke(t290428, NM(153), SITE(194867), t290429, uint32_t(5)); }); });
(void)({ const Value t290430 = p_117790; ({ const Value t290431[] = {TX(18312), Value(4.92), Value(1.19), Value(0.085), TX(17723)}; invoke(t290430, NM(153), SITE(194868), t290431, uint32_t(5)); }); });
(void)({ const Value t290432[] = {p_117790, w_117791, TX(18313), Value(0.3)}; call(G.tarmac2_6284, undefined, t290432, uint32_t(4)); });
return undefined;
}
// live 184567
Value w22421(const Call& c) { Globals& G = *now_; (void)c;     Value p_118093 = c[0]; Value t_118094 = c[1]; Value q3_118095 = c[2]; 
double y_118096 = (num(get(q3_118095, NM(221), SITE(195231))) / 2.0); Value u_118097 = (equal(get(q3_118095, NM(1090), SITE(195232)), TX(1583)) ? ({ const Value t291234[] = {q3_118095, ({ const Value t291235[] = {q3_118095, t_118094}; call(G.now3_6368, undefined, t291235, uint32_t(2)); }), Value(0.3), Value(1.5)}; call(G.since_6367, undefined, t291234, uint32_t(4)); }) : Value(0.0)); Value no_118098 = (equal(get(q3_118095, NM(1090), SITE(195233)), TX(3021)) ? ({ const Value t291236[] = {({ const Value t291237[] = {q3_118095, t_118094}; call(G.now3_6368, undefined, t291237, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st5_6220, undefined, t291236, uint32_t(3)); }) : Value(0.0)); double x_118099 = (0.25 + (0.095 * num(u_118097)));
if (less(u_118097, Value(0.0), 1)) {
{
(void)({ const Value t291238 = get(p_118093, NM(7), SITE(195234)); invoke(t291238, NM(180), SITE(195235), nullptr, uint32_t(0)); });
{ double i_118102 = 0.0;
for (; ({ double t291240 = i_118102; (t291240 <= (40.0 * num(u_118097))); }); (i_118102 = (i_118102 + 1.0))) {
{
double a3_118103 = (0.25 + ((0.095 * i_118102) / 40.0)); double b2_118104 = ({ double t291246 = ((y_118096 - 0.03) + ((i_118102 < 6.0) ? (0.016 * num(({ const Value t291241[] = {Value((i_118102 * 0.55))}; call(G.sin11_6321, undefined, t291241, uint32_t(1)); }))) : ({ double t291245 = ({ double t291244 = (0.0065 * num(({ const Value t291242[] = {Value((i_118102 * 0.95))}; call(G.sin11_6321, undefined, t291242, uint32_t(1)); }))); (t291244 + (0.004 * num(({ const Value t291243[] = {Value((i_118102 * 0.37))}; call(G.sin11_6321, undefined, t291243, uint32_t(1)); })))); }); (t291245 + (((i_118102 > 24.0) && (i_118102 < 28.0)) ? 0.012 : 0.0)); }))); (t291246 - ((0.003 * i_118102) / 40.0)); });
(void)({ const Value t291247 = get(p_118093, NM(7), SITE(195236)); const Value t291248 = element(t291247, (truthy(i_118102) ? TX(116) : TX(117))); ({ const Value t291249[] = {Value(a3_118103), Value(b2_118104)}; call(t291248, t291247, t291249, uint32_t(2)); }); });
}
} }
(void)({ const Value t291250 = TX(18448); set(get(p_118093, NM(7), SITE(195237)), NM(179), t291250, SITE(195238)); t291250; });
(void)({ Value t291254 = get(p_118093, NM(7), SITE(195240)); ({ const Value t291253 = ({ const Value t291251 = p_118093; ({ const Value t291252[] = {Value(0.0022)}; invoke(t291251, NM(4), SITE(195239), t291252, uint32_t(1)); }); }); set(t291254, NM(183), t291253, SITE(195241)); t291253; }); });
(void)({ const Value t291255 = get(p_118093, NM(7), SITE(195242)); invoke(t291255, NM(184), SITE(195243), nullptr, uint32_t(0)); });
}
}
double a2_118100 = ((x_118099 + 0.002) + (0.16 * num(no_118098))); double b_118101 = ({ double t291257 = ((y_118096 - 0.03) - (0.06 * num(no_118098))); (t291257 + (0.006 * num(({ const Value t291256[] = {Value((num(t_118094) * ((less(u_118097, Value(0.0), 1) && less(u_118097, Value(1.0), 0)) ? 20.0 : 1.0)))}; call(G.sin11_6321, undefined, t291256, uint32_t(1)); })))); });
(void)f6601(p_118093, TX(4981), Value((a2_118100 + 0.115)), Value((b_118101 - 0.055)), Value((-0.46)), 0.62, ({ Obj* t291258 = object(2); copyInto(t291258, get(G.CUFF_6371, NM(2259), SITE(195244))); t291258->put(NM(145), Value((-1.0))); Value{t291258}; }));
(void)({ const Value t291259 = p_118093; ({ const Value t291260[] = {listed({listed({Value(a2_118100), Value(b_118101)}), listed({Value((a2_118100 + 0.03)), Value((b_118101 + 0.03))}), listed({Value((a2_118100 + 0.075)), Value((b_118101 + 0.085))})}), TX(17821), Value(0.0075)}; invoke(t291259, NM(285), SITE(195245), t291260, uint32_t(3)); }); });
(void)({ const Value t291261 = p_118093; ({ const Value t291262[] = {listed({listed({Value((a2_118100 - 0.0015)), Value((b_118101 - 0.002))}), listed({Value((a2_118100 + 0.008)), Value((b_118101 + 0.003))}), listed({Value((a2_118100 + 0.003)), Value((b_118101 + 0.008))})}), TX(1771), G.INK22_6318, Value(0.0008)}; invoke(t291261, NM(254), SITE(195246), t291262, uint32_t(4)); }); });
return undefined;
}
// function 185014
Value w22513(const Call& c) { Globals& G = *now_; (void)c;     Value p_118395 = c[0]; Value w_118396 = c[1]; Value h4_118397 = c[2]; 
(void)({ const Value t291987[] = {p_118395, w_118396, h4_118397, TX(18305), TX(18559)}; call(G.night10_6282, undefined, t291987, uint32_t(5)); });
for (Walk t291988(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t291988.next();) { const Value t291989 = listOf(t291988.now()); Value a2_118398 = element(t291989, 0.0); Value b_118399 = element(t291989, 1.0); Value r_118400 = element(t291989, 2.0);
(void)({ const Value t291990 = p_118395; ({ const Value t291991[] = {a2_118398, Value((num(h4_118397) * num(b_118399))), r_118400, TX(18560), Value(0.0)}; invoke(t291990, NM(143), SITE(195588), t291991, uint32_t(5)); }); });
}
return undefined;
}
// gantry 186024
Value w22693(const Call& c) { Globals& G = *now_; (void)c;     Value p_118989 = c[0]; Value a2_118990 = c[1]; Value b_118991 = c[2]; Value y_118992 = c[3]; Value text2_118993 = c[4]; 
for (Walk t293573(listed({a2_118990, b_118991})); t293573.next();) { Value x_118994 = t293573.now();
(void)({ const Value t293574 = p_118989; ({ const Value t293575[] = {Value((num(x_118994) - 0.05)), Value(G.FAR14_6407), Value(0.1), Value((num(y_118992) - G.FAR14_6407)), TX(4435), G.INK23_6401, Value(0.012)}; invoke(t293574, NM(158), SITE(196838), t293575, uint32_t(7)); }); });
}
(void)({ const Value t293576 = p_118989; ({ const Value t293577[] = {Value((num(a2_118990) - 0.1)), y_118992, Value(((num(b_118991) - num(a2_118990)) + 0.2)), Value(0.42), TX(18817), G.INK23_6401, Value(0.014)}; invoke(t293576, NM(158), SITE(196839), t293577, uint32_t(7)); }); });
{ double i_118995 = 0.0;
for (; (i_118995 < 2.0); (i_118995 = (i_118995 + 1.0))) {
{ double j_118996 = 0.0;
for (; ({ double t293580 = j_118996; (t293580 < std::ceil((((num(b_118991) - num(a2_118990)) + 0.2) / 0.14))); }); (j_118996 = (j_118996 + 1.0))) {
if (truthy(Jmod(({ double t293581 = i_118995; (t293581 + j_118996); }), 2.0))) {
(void)({ const Value t293582 = p_118989; ({ const Value t293583[] = {Value(({ double t293584 = (num(a2_118990) - 0.1); (t293584 + (j_118996 * 0.14)); })), ({ Value t293585 = add(y_118992, Value(0.28)); add(t293585, Value((i_118995 * 0.07))); }), Value(Jmin(0.14, ({ Value t293587 = add(b_118991, Value(0.1)); (num(t293587) - ({ double t293586 = (num(a2_118990) - 0.1); (t293586 + (j_118996 * 0.14)); })); }))), Value(0.07), TX(18813), Value(0.0)}; invoke(t293582, NM(158), SITE(196840), t293583, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t293588 = p_118989; ({ const Value t293589[] = {text2_118993, Value((num(add(a2_118990, b_118991)) / 2.0)), add(y_118992, Value(0.06)), Value(0.2), TX(18818)}; invoke(t293588, NM(153), SITE(196841), t293589, uint32_t(5)); }); });
return undefined;
}
// count 186435
Value w22775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t294093 = get(self, NM(113), SITE(197059)); ({ const bool t294092 = !truthy(get(self, NM(1094), SITE(197058))); set(t294093, NM(2571), Value(t294092), SITE(197060)); t294092; }); });
return undefined;
}
// function 186541
Value w22800(const Call& c) { (void)c;     Value r_119267 = c[0]; 
return (truthy(get(r_119267, NM(1292), SITE(197203))) ? ({ const Value t294252 = r_119267; invoke(t294252, NM(1293), SITE(197202), nullptr, uint32_t(0)); }) : null);
}
// function 186541
Value w22801(const Call& c) { Globals& G = *now_; (void)c;     Value l_119268 = c[0]; 
return ({ const Value t294254 = l_119268; !truthy(t294254) ? t294254 : ({ const Value t294253[] = {l_119268}; call(G.useHorns2_5578, undefined, t294253, uint32_t(1)); }); });
}
// done 186867
Value w22847(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_119337 = c[0]; 
Value was_119338 = get(self, NM(78), SITE(197663));
(void)({ const Value t294673 = ({ const Value t294671 = G.way2_5720; ({ const Value t294672[] = {get(self, NM(78), SITE(197664)), r_119337}; invoke(t294671, NM(2190), SITE(197665), t294672, uint32_t(2)); }); }); set(self, NM(78), t294673, SITE(197666)); t294673; });
(void)({ const Value t294674 = self; ({ const Value t294675[] = {was_119338}; invoke(t294674, NM(2306), SITE(197667), t294675, uint32_t(1)); }); });
(void)({ const Value t294676 = self; invoke(t294676, NM(35), SITE(197668), nullptr, uint32_t(0)); });
return undefined;
}
// box 187015
Value w22885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_119426 = c[0]; Value t295012 = c[1]; if (t295012.undef()) t295012 = get(g_119426, NM(2127), SITE(198079)); Value rows5_119427 = t295012; 
if (equal(get(g_119426, NM(57), SITE(198080)), TX(3186))) {
return ({ const Value t295013 = self; ({ const Value t295014[] = {g_119426}; invoke(t295013, NM(4364), SITE(198081), t295014, uint32_t(1)); }); });
}
return glue({TX(18932), (truthy(get(g_119426, NM(1450), SITE(198082))) ? TX(18933) : TX(2)), TX(5058), (truthy(get(g_119426, NM(82), SITE(198084))) ? glue({TX(18934), ({ const Value t295015[] = {get(g_119426, NM(82), SITE(198083))}; call(G.h3_6465, undefined, t295015, uint32_t(1)); }), TX(18935)}) : TX(2)), (truthy(get(g_119426, NM(39), SITE(198086))) ? glue({TX(2834), ({ const Value t295016[] = {get(g_119426, NM(39), SITE(198085))}; call(G.h3_6465, undefined, t295016, uint32_t(1)); }), TX(2776)}) : TX(2)), ({ const Value t295019 = ({ const Value t295017 = rows5_119427; ({ const Value t295018[] = {Value(function(w22886, "", 1, {self}, 2))}; invoke(t295017, NM(16), SITE(198087), t295018, uint32_t(1)); }); }); ({ const Value t295020[] = {TX(2)}; invoke(t295019, NM(17), SITE(198088), t295020, uint32_t(1)); }); }), TX(2821)});
}
// function 187123
Value w22939(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_119532 = c.fn->held_()[0];   
return ({ const Value t295439 = ({ const Value t295437 = l_119532; ({ const Value t295438[] = {Value(function(w22940, "", 1, {self}, 2))}; invoke(t295437, NM(16), SITE(198489), t295438, uint32_t(1)); }); }); ({ const Value t295440[] = {TX(2)}; invoke(t295439, NM(17), SITE(198490), t295440, uint32_t(1)); }); });
}
// stays 188287
Value w23103(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_119848 = G.maybe_6575;
if (!truthy(m3_119848)) {
return undefined;
}
(void)(G.maybe_6575 = null);
(void)(G.late2_6576 = null);
(void)({ const Value t296610[] = {get(m3_119848, NM(153), SITE(199607))}; call(global(NM(1291), SITE(199606)), undefined, t296610, uint32_t(1)); });
(void)({ const Value t296611 = G.eaten_6574; ({ const Value t296612[] = {get(get(m3_119848, NM(247), SITE(199608)), NM(2531), SITE(199609))}; invoke(t296611, NM(241), SITE(199610), t296612, uint32_t(1)); }); });
(void)({ const Value t296613 = get(get(m3_119848, NM(127), SITE(199611)), NM(18), SITE(199612)); ({ const Value t296614[] = {TX(3195)}; invoke(t296613, NM(2549), SITE(199613), t296614, uint32_t(1)); }); });
(void)({ const Value t296615[] = {get(m3_119848, NM(543), SITE(199614)), get(m3_119848, NM(247), SITE(199615))}; call(G.handTo_6572, undefined, t296615, uint32_t(2)); });
return undefined;
}
// hand6 188448
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value v_119869 = c[0]; 
if (equal(v_119869, G.handOn_6599)) {
return undefined;
}
(void)(G.handOn_6599 = v_119869);
(void)({ const Value t296752 = G.host4_6487; ({ const Value t296753[] = {TX(2972), made(SHAPE(1179), {Value(70.0), Value(num(v_119869))})}; invoke(t296752, NM(2494), SITE(199780), t296753, uint32_t(2)); }); });
(void)({ const Value t296754[] = {Value(10.0)}; call(G.buzz_6544, undefined, t296754, uint32_t(1)); });
return undefined;
}
// function 188698
Value w23160(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t296935 = call(G.live2_6597, undefined, nullptr, uint32_t(0)); !truthy(t296935) ? t296935 : Value(!truthy(call(G.burnable_6651, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t296933 = G.host4_6487; ({ const Value t296934[] = {TX(3328)}; invoke(t296933, NM(2494), SITE(199943), t296934, uint32_t(1)); }); }) : call(G.aDown_6648, undefined, nullptr, uint32_t(0)));
}
// easy 188742
Value w23171(const Call& c) { Globals& G = *now_; (void)c;      
return Value(less(get(get(G.S36_6506, NM(2503), SITE(199979)), NM(547), SITE(199980)), Value(2.0), 0));
}
// item 189189
Value f23265(Value e_120014, Value k_120003, bool many4_120005, Value q2_120004) { Globals& G = *now_; 
Value h4_120015 = ({ Value t297337; t297337 = ({ const Value t297338 = element(G.HINT2_6739, k_120003); if (t297338.none()) goto L297336; element(t297338, element(e_120014, 0.0)); }); L297336: t297337; });
return glue({TX(19289), k_120003, TX(19281), element(e_120014, 0.0), TX(5114), (truthy(f23264(element(e_120014, 0.0), many4_120005, q2_120004)) ? TX(2519) : TX(2)), TX(2943), f23264(element(e_120014, 0.0), many4_120005, q2_120004), TX(14267), (((many4_120005 && less(lengthOf(get(q2_120004, NM(132), SITE(200297)), SITE(200298)), Value(7.0), 1)) && !truthy(f23264(element(e_120014, 0.0), many4_120005, q2_120004))) ? TX(5104) : TX(2)), TX(19304), element(e_120014, 1.0), (truthy(({ const Value t297339 = h4_120015; !truthy(t297339) ? t297339 : Value(equal(k_120003, TX(3211))); })) ? glue({TX(2926), h4_120015, TX(2927)}) : TX(2)), TX(53), (truthy(({ const Value t297340 = h4_120015; !truthy(t297340) ? t297340 : Value(!equal(k_120003, TX(3211))); })) ? glue({TX(2926), h4_120015, TX(2927)}) : TX(2)), (truthy(f23264(element(e_120014, 0.0), many4_120005, q2_120004)) ? G.TICKED_6721 : TX(2)), TX(5108)});
}
Value w23265(const Call& c) { (void)c; const Value k_120003 = c.fn->held_()[0]; const bool many4_120005 = truthy(c.fn->held_()[1]); const Value q2_120004 = c.fn->held_()[2]; return Value(f23265(c[0], k_120003, many4_120005, q2_120004)); }
// function 189193
Value w23268(const Call& c) { (void)c;   const Value q2_120004 = c.fn->held_()[0];  Value n3_120018 = c[0]; 
return ({ const Value t297358 = element(f23262(n3_120018, q2_120004), 1.0); invoke(t297358, NM(2152), SITE(200307), nullptr, uint32_t(0)); });
}
// RUMBLES 189301
Value w23324(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_120113 = ({ const Value t297724 = G.rum_6846; invoke(t297724, NM(866), SITE(200652), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad2_6847, NM(132), SITE(200654))) ? TX(19552) : (truthy(c2_120113) ? TX(19553) : (equal(c2_120113, null) ? TX(19554) : (truthy(get(G.rum_6846, NM(3778), SITE(200653))) ? TX(19555) : TX(19556)))));
}
// function 189470
Value w23386(const Call& c) { (void)c;   const Value second4_120177 = c.fn->held_()[0];  Value e_120178 = c[0]; 
if (!truthy(get(e_120178, NM(2631), SITE(200936)))) {
(void)({ const Value t298075 = second4_120177; ({ const Value t298076[] = {get(e_120178, NM(2531), SITE(200937)), listed({({ Value t298078; t298078 = ({ const Value t298079 = get(e_120178, NM(3799), SITE(200938)); const Value t298080 = get(t298079, NM(3800), SITE(200939)); if (t298080.none()) goto L298077; ({ const Value t298081[] = {TX(19682)}; call(t298080, t298079, t298081, uint32_t(1)); }); }); L298077: t298078; }), get(e_120178, NM(2526), SITE(200940)), get(e_120178, NM(2527), SITE(200941))})}; invoke(t298075, NM(200), SITE(200942), t298076, uint32_t(2)); }); });
}
return undefined;
}
// function 189601
Value w23397(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_120196 = c.fn->held_()[0]; const Value code_120195 = c.fn->held_()[1];  Value a2_120198 = c[0]; 
return ({ const bool t298375 = !equal(a2_120198, G.asking_6750); !t298375 ? Value(t298375) : ({ const Value t298373 = ({ const Value t298372[] = {element(m3_120196, a2_120198)}; call(G.codes_5299, undefined, t298372, uint32_t(1)); }); ({ const Value t298374[] = {code_120195}; invoke(t298373, NM(306), SITE(201162), t298374, uint32_t(1)); }); }); });
}
// hum 190046
Value w23455(const Call& c) { Globals& G = *now_; (void)c;     Value k_120244 = c[0]; Value dB_120245 = c[1]; 
return ({ const Value t298484 = G.station4_6490; ({ const Value t298485[] = {k_120244, dB_120245}; invoke(t298484, NM(4324), SITE(201293), t298485, uint32_t(2)); }); });
}
// turn 190052
Value w23457(const Call& c) { Globals& G = *now_; (void)c;     Value v_120247 = c[0]; 
return ({ const Value t298496 = G.host4_6487; ({ const Value t298497[] = {TX(1501), made(SHAPE(69), {v_120247})}; invoke(t298496, NM(2494), SITE(201300), t298497, uint32_t(2)); }); });
}
// remeasure 191033
Value w23578(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t298985 = G.tour_6800; ({ const double t298984 = ({ const double t298983 = 0.0; set(G.strip5_6498, NM(1797), Value(t298983), SITE(201708)); t298983; }); set(t298985, NM(1797), Value(t298984), SITE(201709)); t298984; }); });
(void)({ Value t298988 = get(G.mini_6494, NM(78), SITE(201712)); ({ const bool t298987 = ({ const bool t298986 = true; set(get(G.tach_6492, NM(78), SITE(201710)), NM(2536), Value(t298986), SITE(201711)); t298986; }); set(t298988, NM(2536), Value(t298987), SITE(201713)); t298987; }); });
return undefined;
}
// headNow 191378
Value w23603(const Call& c) { Globals& G = *now_; (void)c;      
Value r_120393 = call(G.friend_5010, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t299087 = r_120393; !truthy(t299087) ? t299087 : get(r_120393, NM(1745), SITE(201835)); })) ? glue({({ const Value t299086[] = {Value(std::fabs(num(get(r_120393, NM(1745), SITE(201832)))))}; call(G.f2_6545, undefined, t299086, uint32_t(1)); }), TX(19786), (less(get(r_120393, NM(1745), SITE(201834)), Value(0.0), 1) ? get(r_120393, NM(1997), SITE(201833)) : TX(3117))}) : TX(2));
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f69, "puff.js:16 puff"},
{(const void*)w150, "germanykit.js:15 oval"},
{(const void*)w163, "germanykit.js:31 lamps"},
{(const void*)f263, "alpsview.js:115 crest3"},
{(const void*)w279, "window.js:9 function"},
{(const void*)w446, "road.js:51 function"},
{(const void*)f452, "road.js:177 height"}, {(const void*)w452, "road.js:177 height"},
{(const void*)f457, "road.js:190 tops2"}, {(const void*)w457, "road.js:190 tops2"},
{(const void*)f544, "bodylight.js:18 make6"}, {(const void*)w544, "bodylight.js:18 make6"},
{(const void*)w640, "carart.js:1236 bezierCurveTo"},
{(const void*)w679, "carart.js:1354 function"},
{(const void*)f706, "carart.js:1414 ring7"},
{(const void*)w898, "figure.js:212 flowers"},
{(const void*)w931, "figure.js:215 harp"},
{(const void*)w1186, "restplace.js:53 function"},
{(const void*)f1193, "restplace.js:67 fill"},
{(const void*)g1639, "stationmoonrest.js:15 function"}, {(const void*)w1639, "stationmoonrest.js:15 function"},
{(const void*)w1712, "stationmoon.js:16 function"},
{(const void*)w1715, "stationmoon.js:17 function"},
{(const void*)g1722, "stationmoon.js:19 function"}, {(const void*)w1722, "stationmoon.js:19 function"},
{(const void*)w1787, "stationway.js:37 touch"},
{(const void*)w1796, "stationway.js:58 function"},
{(const void*)w1935, "shopwrecks.js:42 function"},
{(const void*)f2040, "roadpaint.js:68 rim0"}, {(const void*)w2040, "roadpaint.js:68 rim0"},
{(const void*)f2041, "roadpaint.js:68 rim1"}, {(const void*)w2041, "roadpaint.js:68 rim1"},
{(const void*)w2060, "roadpaint.js:77 function"},
{(const void*)f2227, "gate.js:49 gateLamps"},
{(const void*)f2246, "roadview.js:188 drawRoad"}, {(const void*)w2246, "roadview.js:188 drawRoad"},
{(const void*)w2331, "roadview.js:444 function"},
{(const void*)w2396, "roadview.js:563 function"},
{(const void*)w2598, "roadview.js:313 asphaltOf"},
{(const void*)f2691, "alpsland.js:50 area5"},
{(const void*)f2951, "africaview.js:97 r"}, {(const void*)w2951, "africaview.js:97 r"},
{(const void*)f2966, "africaview.js:126 part3"},
{(const void*)w3026, "asiaview.js:101 function"},
{(const void*)w3040, "asiaview.js:130 function"},
{(const void*)f3099, "asiaplaces.js:41 b"},
{(const void*)f3172, "africaplaces.js:76 r"}, {(const void*)w3172, "africaplaces.js:76 r"},
{(const void*)f3263, "floridaplaces.js:56 r"},
{(const void*)f3324, "moonlock.js:52 soon2"},
{(const void*)f3365, "mooncity.js:38 r"},
{(const void*)w3420, "mooncity.js:109 function"},
{(const void*)f3435, "mooncity.js:116 table8"},
{(const void*)f3466, "mooncity.js:147 rockAt"},
{(const void*)w3488, "mooncity.js:180 function"},
{(const void*)w3576, "moonsky.js:80 function"},
{(const void*)f3583, "moonlockview.js:54 fit5"},
{(const void*)f3646, "dreamview.js:39 el2"},
{(const void*)f3664, "dreamview.js:97 dishOn"},
{(const void*)f3723, "japankit.js:177 h4"},
{(const void*)f3987, "coarse.js:57 h4"},
{(const void*)w4195, "roofs.js:153 function"},
{(const void*)f4243, "borewall.js:7 lit8"},
{(const void*)f4245, "borewall.js:8 block7"},
{(const void*)f4272, "borewall.js:57 flag3"},
{(const void*)f4557, "houses.js:58 e"},
{(const void*)w4603, "meet.js:10 sky"},
{(const void*)f4905, "solid.js:79 fore2"},
{(const void*)w4922, "solid.js:82 function"},
{(const void*)f5098, "fleet.js:7 build7"},
{(const void*)w5157, "rear.js:63 function"},
{(const void*)w5228, "order.js:10 function"},
{(const void*)w5272, "radio.js:22 function"},
{(const void*)w5301, "board.js:59 function"},
{(const void*)f5312, "board.js:77 at18"},
{(const void*)f5342, "pad.js:72 nearest"},
{(const void*)f5351, "body.js:50 settle2"},
{(const void*)w5427, "builder.js:15 function"},
{(const void*)w5511, "story.js:532 function"},
{(const void*)w5556, "careerroad.js:46 hold"},
{(const void*)w5614, "career.js:351 function"},
{(const void*)w5628, "career.js:363 phood"},
{(const void*)w5644, "career.js:413 function"},
{(const void*)w5844, "shopyard.js:19 function"},
{(const void*)w5867, "shoprudy.js:33 function"},
{(const void*)w6001, "shopollie.js:72 function"},
{(const void*)f6054, "shopdrive.js:34 hang2"},
{(const void*)w6231, "shopshed.js:193 function"},
{(const void*)w6267, "shopshed.js:233 fx"},
{(const void*)f6289, "shopshed.js:258 x"},
{(const void*)w6361, "shoppaint.js:47 function"},
{(const void*)w6406, "shopacts.js:62 draw"},
{(const void*)w6523, "shopdeal.js:100 function"},
{(const void*)w7056, "dials2.js:240 live"},
{(const void*)w7108, "dials2.js:368 max"},
{(const void*)w7238, "dials.js:148 weave"},
{(const void*)w7389, "dials.js:433 X"},
{(const void*)w7431, "dials.js:526 function"},
{(const void*)w7441, "dials.js:551 function"},
{(const void*)w7536, "clocks.js:213 small"},
{(const void*)w7550, "clocks.js:229 function"},
{(const void*)w7571, "clocks.js:271 function"},
{(const void*)w7610, "report.js:16 function"},
{(const void*)w7816, "leafwork.js:14 span2"},
{(const void*)w7842, "form.js:40 arc"},
{(const void*)w7941, "germanyview.js:126 schnucken"},
{(const void*)w7957, "germanchurches.js:20 draw"},
{(const void*)w7974, "germanchurches.js:62 function"},
{(const void*)w8003, "germanydom.js:52 people"},
{(const void*)w8017, "germanydom.js:66 function"},
{(const void*)w8076, "pumproofs.js:40 function"},
{(const void*)f8102, "germanystation.js:38 face7"},
{(const void*)w8359, "germanyland.js:18 rhine"},
{(const void*)f8371, "germanyland.js:37 W9"},
{(const void*)w8377, "germanyland.js:46 silo"},
{(const void*)w8612, "loads.js:35 has3"},
{(const void*)w8913, "roaddrivers.js:77 drive"},
{(const void*)w8925, "roadfast.js:10 fresh"},
{(const void*)w8972, "roadfast.js:83 function"},
{(const void*)w9052, "roadroom.js:44 at18"},
{(const void*)w9087, "roadhand.js:47 fresh"},
{(const void*)w9102, "roadhand.js:76 place"},
{(const void*)w9162, "roadpast.js:62 near14"},
{(const void*)w9260, "massif.js:9 constructor"},
{(const void*)w9353, "figure.js:96 hug"},
{(const void*)w9377, "figure.js:120 ride"},
{(const void*)w9512, "roadyard.js:13 fork"},
{(const void*)w9524, "roadyard.js:56 into"},
{(const void*)f9536, "roadyard.js:82 at18"},
{(const void*)w9554, "stationroom.js:22 function"},
{(const void*)w9711, "stationlocal.js:10 function"},
{(const void*)w9727, "stationlocal.js:27 function"},
{(const void*)w9755, "stationrest.js:32 function"},
{(const void*)w9867, "pets.js:3 L4"},
{(const void*)w9897, "stationlife.js:72 place"},
{(const void*)w9910, "stationlife.js:92 half"},
{(const void*)w9971, "stationlife.js:164 before"},
{(const void*)w10133, "africabeasts.js:9 dots2"},
{(const void*)w10177, "shopwrecks.js:1 plane"},
{(const void*)w10278, "roadage.js:78 function"},
{(const void*)w10307, "roadage.js:112 function"},
{(const void*)w10347, "roadage.js:168 function"},
{(const void*)w10424, "leaf.js:5 size"},
{(const void*)w10436, "clouds.js:95 function"},
{(const void*)w10476, "weather.js:72 due"},
{(const void*)f10511, "weather.js:199 u"},
{(const void*)w10525, "wild.js:11 when"},
{(const void*)w10768, "shopthings.js:132 plant2"},
{(const void*)w10779, "shopthings.js:139 lamp3"},
{(const void*)w10845, "groundwork.js:6 bears"},
{(const void*)w11043, "sites.js:140 straw"},
{(const void*)w11094, "sites.js:229 function"},
{(const void*)w11150, "roadview.js:122 deepAt"},
{(const void*)w11179, "roadview.js:156 function"},
{(const void*)w11281, "alpsvillage.js:18 ropeOf"},
{(const void*)w11312, "alpsvillage.js:80 squares2"},
{(const void*)f11350, "alpsland.js:40 at18"},
{(const void*)f11360, "alpsland.js:70 r"}, {(const void*)w11360, "alpsland.js:70 r"},
{(const void*)w11386, "alpsregions.js:28 species"},
{(const void*)w11400, "alpslittles.js:4 snowy3"},
{(const void*)w11401, "alpslittles.js:4 one3"},
{(const void*)w11478, "alps.js:88 function"},
{(const void*)w11507, "nevadaview.js:28 stick"},
{(const void*)w11576, "nevadaview.js:236 function"},
{(const void*)w11657, "nevadaland.js:8 function"},
{(const void*)w11758, "nevadacanyon.js:29 function"},
{(const void*)w11848, "nevadasights.js:81 function"},
{(const void*)w11877, "nevadasights.js:119 granitecape"},
{(const void*)w11933, "nevadalittles.js:14 tint"},
{(const void*)w11979, "nevadalittles.js:77 crowd"},
{(const void*)w11984, "nevadalittles.js:83 conjurer"},
{(const void*)w12004, "nevadalittles.js:106 boattrailer"},
{(const void*)w12086, "nevadacity.js:12 word2"},
{(const void*)w12122, "nevadacity.js:95 function"},
{(const void*)w12246, "africalittles.js:23 shade5"},
{(const void*)w12259, "africalittles.js:36 r"},
{(const void*)w12316, "africalittles.js:76 footballkids"},
{(const void*)w12358, "africaview.js:21 function"},
{(const void*)w12363, "africaview.js:27 function"},
{(const void*)w12375, "africaview.js:34 function"},
{(const void*)w12393, "africaview.js:54 function"},
{(const void*)w12427, "africaview.js:104 shoreline"},
{(const void*)w12514, "africamarket.js:37 function"},
{(const void*)w12628, "asiaview.js:220 function"},
{(const void*)w12719, "asiaview.js:428 function"},
{(const void*)w12854, "africaplaces.js:17 roll"},
{(const void*)w12866, "africaplaces.js:82 wins"},
{(const void*)f13105, "asiabazaar.js:77 r"},
{(const void*)w13289, "floridaview.js:241 icecream"},
{(const void*)w13295, "floridaview.js:245 parrothead"},
{(const void*)w13376, "floridaplaces.js:32 lagoon"},
{(const void*)f13676, "moonplace.js:42 out10"},
{(const void*)w13757, "moontown.js:46 garden"},
{(const void*)w13812, "moontown.js:107 ramp"},
{(const void*)w13936, "moonlockview.js:60 hexa"},
{(const void*)w13961, "moonlockview.js:130 boardWord"},
{(const void*)w13976, "moonsights.js:34 function"},
{(const void*)w14065, "dreamview.js:122 function"},
{(const void*)w14084, "dreamview.js:157 samples"},
{(const void*)w14204, "japantokyo.js:5 turnOf"},
{(const void*)w14535, "japan.js:4 eve4"},
{(const void*)w14584, "track.js:12 constructor"},
{(const void*)w14595, "track.js:40 spotOf"},
{(const void*)w14614, "track.js:70 bow2"},
{(const void*)f14747, "roofs.js:67 g2"},
{(const void*)w14939, "moon.js:36 zed"},
{(const void*)w14940, "moon.js:38 roof"},
{(const void*)f15025, "moon.js:115 u"},
{(const void*)w15034, "moon.js:127 function"},
{(const void*)w15036, "moon.js:127 function"},
{(const void*)w15070, "moon.js:152 o"},
{(const void*)w15084, "moon.js:155 function"},
{(const void*)w15142, "moon.js:175 free"},
{(const void*)w15242, "houses.js:8 function"},
{(const void*)w15426, "scene.js:158 whole"},
{(const void*)w15429, "scene.js:162 f3"},
{(const void*)f15657, "scene.js:411 run9"},
{(const void*)w15711, "sky.js:39 function"},
{(const void*)w15830, "threewheel.js:65 function"},
{(const void*)w15847, "traffic.js:16 function"},
{(const void*)w15979, "traffic.js:289 function"},
{(const void*)w16001, "traffic.js:341 sheets"},
{(const void*)w16180, "traffic.js:647 nose"},
{(const void*)w16182, "traffic.js:650 back"},
{(const void*)w16286, "v12.js:68 bonnet"},
{(const void*)w16430, "street.js:145 bonnet"},
{(const void*)w16530, "icons.js:432 dash"},
{(const void*)w16553, "icons.js:704 bonnet"},
{(const void*)w16566, "cars3.js:19 mesh2"},
{(const void*)f16572, "cars3.js:56 T6"},
{(const void*)w16682, "groupc.js:118 bonnet"},
{(const void*)w16930, "moonview.js:10 function"},
{(const void*)w16945, "moonview.js:51 waits"},
{(const void*)w16953, "moonview.js:61 function"},
{(const void*)w17149, "view.js:80 function"},
{(const void*)w17156, "view.js:82 function"},
{(const void*)w17208, "room.js:10 list3"},
{(const void*)w17220, "room.js:26 function"},
{(const void*)w17222, "room.js:27 function"},
{(const void*)w17456, "scene.js:135 bow"},
{(const void*)f17564, "scene.js:543 face7"},
{(const void*)w17811, "garage.js:41 function"},
{(const void*)w17833, "garage.js:72 function"},
{(const void*)w17868, "evening.js:16 function"},
{(const void*)f17883, "evening.js:49 say6"},
{(const void*)w17958, "crowd.js:231 function"},
{(const void*)w17981, "crowd.js:262 deal"},
{(const void*)w18014, "surroundlife.js:13 function"},
{(const void*)w18022, "surroundlife.js:21 function"},
{(const void*)w18032, "surroundlife.js:31 function"},
{(const void*)w18044, "surroundlife.js:43 function"},
{(const void*)w18098, "surroundlife.js:100 function"},
{(const void*)w18244, "surround.js:44 function"},
{(const void*)w18258, "surround.js:58 function"},
{(const void*)w18321, "surround.js:124 function"},
{(const void*)w18346, "surround.js:151 function"},
{(const void*)w18415, "surround.js:229 function"},
{(const void*)w18541, "station.js:177 ground"},
{(const void*)w18629, "announcer.js:62 function"},
{(const void*)w18663, "announcer.js:86 busy"},
{(const void*)w18678, "announcer.js:103 function"},
{(const void*)w18706, "announcer.js:126 function"},
{(const void*)w18781, "venue.js:7 function"},
{(const void*)w19078, "tour.js:32 start"},
{(const void*)w19108, "tour.js:77 steer"},
{(const void*)w19215, "tilt.js:11 reset"},
{(const void*)w19257, "hello.js:36 function"},
{(const void*)w19259, "hello.js:39 go"},
{(const void*)w19307, "pad.js:34 function"},
{(const void*)w19432, "builder.js:10 function"},
{(const void*)w19493, "story.js:132 ask"},
{(const void*)w19527, "story.js:199 tease"},
{(const void*)w19607, "story.js:333 then"},
{(const void*)w19696, "story.js:489 function"},
{(const void*)w19752, "career.js:79 foreign"},
{(const void*)w19844, "career.js:300 hornsFor"},
{(const void*)w20101, "career.js:650 weekSum"},
{(const void*)w20209, "career.js:1005 function"},
{(const void*)w20262, "career.js:1026 function"},
{(const void*)w20314, "career.js:1070 levelwear"},
{(const void*)w20386, "careerrun.js:104 function"},
{(const void*)w20435, "shoprudy.js:67 function"},
{(const void*)w20443, "shoprudy.js:70 function"},
{(const void*)w20461, "shopmarta.js:1 plan"},
{(const void*)w20613, "shopollie.js:84 function"},
{(const void*)w20618, "shopollie.js:85 function"},
{(const void*)w20632, "shopollie.js:103 function"},
{(const void*)w20648, "shopollie.js:109 function"},
{(const void*)w20710, "shopollie.js:184 function"},
{(const void*)w20737, "shophome.js:1 HIGH"},
{(const void*)w20765, "shopdrive.js:1 extras"},
{(const void*)w20911, "shophome.js:131 function"},
{(const void*)w20912, "shophome.js:132 function"},
{(const void*)w20984, "shopshed.js:55 key"},
{(const void*)w20987, "shopshed.js:57 function"},
{(const void*)w20993, "shopshed.js:59 function"},
{(const void*)w21016, "shopshed.js:94 function"},
{(const void*)w21017, "shopshed.js:94 function"},
{(const void*)w21060, "shopshed.js:158 standing3"},
{(const void*)w21067, "shopshed.js:177 function"},
{(const void*)w21133, "shoplife.js:21 function"},
{(const void*)w21255, "shopvoice.js:6 lim7"},
{(const void*)w21279, "shopvoice.js:81 quiet3"},
{(const void*)w21394, "shop.js:86 function"},
{(const void*)w21448, "shopview.js:22 room"},
{(const void*)w21456, "shopview.js:31 rooms"},
{(const void*)w21599, "firstplaces.js:12 hen"},
{(const void*)w21603, "firstplaces.js:13 smoke4"},
{(const void*)w21765, "firstevening.js:155 lamp"},
{(const void*)w21818, "tin.js:16 function"},
{(const void*)w21829, "tin.js:44 function"},
{(const void*)w21853, "tin.js:86 function"},
{(const void*)f21891, "lastweek.js:48 j"},
{(const void*)w21905, "lastweek.js:68 function"},
{(const void*)w21942, "weekcard.js:49 function"},
{(const void*)w22028, "weekcard.js:127 live"},
{(const void*)w22205, "storyart.js:63 back"},
{(const void*)w22316, "storyart.js:126 back"},
{(const void*)w22421, "storyart.js:184 live"},
{(const void*)w22513, "storyart.js:215 function"},
{(const void*)w22693, "roadcards.js:53 gantry"},
{(const void*)w22775, "roadcards.js:112 count"},
{(const void*)w22800, "careerview.js:70 function"},
{(const void*)w22801, "careerview.js:70 function"},
{(const void*)w22847, "careerview.js:126 done"},
{(const void*)w22885, "careerview.js:168 box"},
{(const void*)w22939, "careerview.js:216 function"},
{(const void*)w23103, "main.js:232 stays"},
{(const void*)w23121, "main.js:264 hand6"},
{(const void*)w23160, "main.js:291 function"},
{(const void*)w23171, "main.js:295 easy"},
{(const void*)f23265, "main.js:380 item"}, {(const void*)w23265, "main.js:380 item"},
{(const void*)w23268, "main.js:381 function"},
{(const void*)w23324, "main.js:425 RUMBLES"},
{(const void*)w23386, "main.js:467 function"},
{(const void*)w23397, "main.js:482 function"},
{(const void*)w23455, "main.js:536 hum"},
{(const void*)w23457, "main.js:536 turn"},
{(const void*)w23578, "main.js:717 remeasure"},
{(const void*)w23603, "main.js:769 headNow"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
