#include "game.hpp"
// put7 9526
Value f40(double X2_7721, Value m4_7722, Value more7_7723, Value out10_7690, Value side7_7685, double n3_7701, double id_7700, Value w_7681, bool front6_7699, Value q2_7689) { 
double k2_7724 = f39(X2_7721, m4_7722, w_7681, side7_7685, front6_7699, q2_7689);
(void)({ const Value t464 = out10_7690; ({ const Value t465[] = {({ Obj* t466 = object(8); t466->put(NM(108), Value(X2_7721)); t466->put(NM(109), side7_7685); t466->put(NM(133), Value((30.0 + k2_7724))); t466->put(NM(137), Value((num(side7_7685) * k2_7724))); t466->put(NM(140), Value(n3_7701)); t466->put(NM(135), Value(id_7700)); t466->put(NM(139), Value(1.0)); copyInto(t466, more7_7723); Value{t466}; })}; invoke(t464, NM(2), SITE(356), t465, uint32_t(1)); }); });
return undefined;
}
// col 10598
Value f131(Value q2_8369, Value mat5_8358) { 
return (equal(Value(kindOf(q2_8369)), TX(104)) ? q2_8369 : ({ const Value t1262[] = {q2_8369}; call(mat5_8358, undefined, t1262, uint32_t(1)); }));
}
Value w131(const Call& c) { (void)c; const Value mat5_8358 = c.fn->held_()[0]; return Value(f131(c[0], mat5_8358)); }
// function 10877
Value w160(const Call& c) { (void)c;   const Value Y_8573 = c.fn->held_()[0];  Value d_8593 = c[0]; Value i_8594 = c[1]; 
return add(element(Y_8573, i_8594), d_8593);
}
// r 15861
Value f265(double n3_9572, double k_9573, Value seed2_9557) { Globals& G = *now_; if (missing(k_9573)) k_9573 = 0.0; 
return ({ const Value t3860[] = {seed2_9557, Value(n3_9572), Value(k_9573)}; call(G.hash_228, undefined, t3860, uint32_t(3)); });
}
// trend 19907
Value w315(const Call& c) { (void)c;   Box* top3_9964 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9956 = c.fn->held_()[1]; Box* peak3_9963 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_10020 = c.fn->held_()[3]; const Value Hb_9957 = c.fn->held_()[4];  Value x2_10025 = c[0]; 
return (less(x2_10025, top3_9964->v, 0) ? f313(x2_10025, Ha_9956, peak3_9963, top3_9964, run9_10020) : f314(x2_10025, Hb_9957, peak3_9963, top3_9964, run9_10020));
}
// hold4 19945
Value f324(double q2_10047, double m3_9971, double lim9_9959, Value X_9969, Value H6_9975) { Globals& G = *now_; 
{ double i_10048 = 2.0;
for (; (i_10048 < (m3_9971 - 1.0)); (i_10048 = (i_10048 + 1.0))) {
{
double d_10049 = ((lim9_9959 * q2_10047) * ({ Value t4990 = element(X_9969, i_10048); (num(t4990) - num(element(X_9969, (i_10048 - 1.0)))); }));
(void)({ double t4993 = i_10048; ({ const Value t4992 = ({ const Value t4991[] = {element(H6_9975, i_10048), Value((num(element(H6_9975, (i_10048 - 1.0))) - d_10049)), add(element(H6_9975, (i_10048 - 1.0)), Value(d_10049))}; call(G.clamp4_224, undefined, t4991, uint32_t(3)); }); put(H6_9975, Value(t4993), t4992); t4992; }); });
}
} }
{ double i_10050 = (m3_9971 - 2.0);
for (; (i_10050 > 1.0); (i_10050 = (i_10050 - 1.0))) {
{
double d_10051 = ((lim9_9959 * q2_10047) * ({ Value t4995 = element(X_9969, (i_10050 + 1.0)); (num(t4995) - num(element(X_9969, i_10050))); }));
(void)({ double t4998 = i_10050; ({ const Value t4997 = ({ const Value t4996[] = {element(H6_9975, i_10050), Value((num(element(H6_9975, (i_10050 + 1.0))) - d_10051)), add(element(H6_9975, (i_10050 + 1.0)), Value(d_10051))}; call(G.clamp4_224, undefined, t4996, uint32_t(3)); }); put(H6_9975, Value(t4998), t4997); t4997; }); });
}
} }
return undefined;
}
// function 19880
Value w406(const Call& c) { (void)c;   Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_10352 = c.fn->held_()[1];  Value c2_10353 = c[0]; 
return ({ const Value t5333 = ({ const Value t5332 = get(element(REG_9886->v, get(c2_10353, NM(114), SITE(3406))), NM(473), SITE(3407)); truthy(t5332) ? t5332 : Value(array()); }); ({ const Value t5334[] = {Value(function(w407, "", 1, {key7_10352}, 2))}; invoke(t5333, NM(55), SITE(3408), t5334, uint32_t(1)); }); });
}
// drawn2 19880
Value f408(Value j_10355, Value key7_10356, Box* seed2_9883, Box* REG_9886, Box* journeys9_9893, Box* JOURNEYS_9887) { Globals& G = *now_; 
if (truthy(({ const Value t5338 = ({ const Value t5335 = G.ONE_394; ({ const Value t5336[] = {key7_10356}; invoke(t5335, NM(57), SITE(3409), t5336, uint32_t(1)); }); }); !truthy(t5338) ? t5338 : Value(Jmod((Jmod(num(add(j_10355, Value(std::floor((num(({ const Value t5337[] = {seed2_9883->v, Value(61.0), f402(key7_10356)}; call(G.hash_228, undefined, t5337, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_10357 = f405(j_10355, key7_10356, REG_9886, journeys9_9893, JOURNEYS_9887, seed2_9883);
return (truthy(lengthOf(l_10357, SITE(3411))) ? element(l_10357, std::floor(({ Value t5340 = ({ const Value t5339[] = {seed2_9883->v, Value(62.0), j_10355, f402(key7_10356)}; call(G.hash_228, undefined, t5339, uint32_t(4)); }); (num(t5340) * num(lengthOf(l_10357, SITE(3410)))); }))) : null);
}
// houses 20771
Value f473(Value c2_10677, Value q2_10678, Value T5_10679, Value k_10680) { Globals& G = *now_; 
if (truthy(({ const Value t5762 = ({ const Value t5761 = ({ const Value t5760 = ({ const Value t5759 = get(q2_10678, NM(359), SITE(3768)); truthy(t5759) ? t5759 : get(q2_10678, NM(556), SITE(3769)); }); truthy(t5760) ? t5760 : get(q2_10678, NM(291), SITE(3770)); }); truthy(t5761) ? t5761 : Value(isIn(k_10680, G.RIDER_840)); }); truthy(t5762) ? t5762 : Value(equal(k_10680, TX(231))); }))) {
return undefined;
}
Value sill3_10681 = ({ const Value t5764 = ({ const Value t5763 = get(q2_10678, NM(557), SITE(3771)); truthy(t5763) ? t5763 : element(G.SILL_832, k_10680); }); truthy(t5764) ? t5764 : Value(0.0); });
(void)({ const Value t5766 = ({ const Value t5765[] = {TX(232)}; call(T5_10679, undefined, t5765, uint32_t(1)); }); set(c2_10677, NM(25), t5766, SITE(3772)); t5766; });
(void)({ const Value t5767 = c2_10677; invoke(t5767, NM(174), SITE(3773), nullptr, uint32_t(0)); });
for (Walk t5768(get(q2_10678, NM(4), SITE(3774))); t5768.next();) { const Value t5769 = listOf(t5768.now()); Value x_10682 = element(t5769, 0.0); Value r_10683 = element(t5769, 1.0);
{
Value R4_10684 = add(r_10683, ({ const Value t5770 = get(q2_10678, NM(558), SITE(3775)); !t5770.none() ? t5770 : Value(0.13); })); Value y_10685 = add(r_10683, Value(0.03)); double u_10686 = std::asin(num(({ const Value t5771[] = {Value(0.9), Value((num(({ const Value t5772[] = {Value(0.0), Value((num(sill3_10681) - num(y_10685)))}; call(G.max_818, undefined, t5772, uint32_t(2)); })) / num(R4_10684)))}; call(G.min_817, undefined, t5771, uint32_t(2)); })));
(void)({ const Value t5773 = c2_10677; ({ const Value t5774[] = {add(x_10682, Value((num(R4_10684) * num(({ const Value t5775[] = {Value(u_10686)}; call(G.cos_822, undefined, t5775, uint32_t(1)); }))))), add(y_10685, Value((num(R4_10684) * num(({ const Value t5776[] = {Value(u_10686)}; call(G.sin_821, undefined, t5776, uint32_t(1)); })))))}; invoke(t5773, NM(181), SITE(3776), t5774, uint32_t(2)); }); });
(void)({ const Value t5777 = c2_10677; ({ const Value t5778[] = {x_10682, y_10685, R4_10684, Value(u_10686), Value((M_PI - u_10686))}; invoke(t5777, NM(190), SITE(3777), t5778, uint32_t(5)); }); });
(void)({ const Value t5779 = c2_10677; invoke(t5779, NM(179), SITE(3778), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t5780 = sill3_10681; !truthy(t5780) ? t5780 : Value(equal(lengthOf(get(q2_10678, NM(4), SITE(3779)), SITE(3780)), Value(2.0))); }))) {
{
const Value t5781 = listOf(get(q2_10678, NM(4), SITE(3781))); Value a2_10687 = element(t5781, 0.0); Value b_10688 = element(t5781, 1.0);
(void)({ const Value t5782 = c2_10677; ({ const Value t5783[] = {element(a2_10687, 0.0), Value((num(sill3_10681) - 0.06)), Value(({ Value t5784 = element(b_10688, 0.0); (num(t5784) - num(element(a2_10687, 0.0))); })), Value(0.16)}; invoke(t5782, NM(229), SITE(3782), t5783, uint32_t(4)); }); });
}
}
(void)({ const Value t5785 = c2_10677; invoke(t5785, NM(176), SITE(3783), nullptr, uint32_t(0)); });
return undefined;
}
// arm3 21065
Value f486(double dx_10802, Value R4_10776, Value jac_10781, Value sk_10780, Value T5_10772, Value c2_10770, bool big3_10784, Value ink_10773, double w_10774) { Globals& G = *now_; 
const Value t6184 = listOf(({ const Value t6183[] = {listed({add(element(get(R4_10776, NM(576), SITE(4056)), 0.0), Value(dx_10802)), Value((num(element(get(R4_10776, NM(576), SITE(4057)), 1.0)) - 0.05))}), get(R4_10776, NM(579), SITE(4058)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_839, undefined, t6183, uint32_t(5)); })); Value a2_10803 = element(t6184, 0.0); Value e_10804 = element(t6184, 1.0); Value h4_10805 = element(t6184, 2.0);
(void)f483(listed({a2_10803, e_10804}), 0.09, jac_10781, c2_10770, big3_10784, ink_10773, w_10774);
(void)({ Value t6185 = listed({e_10804, h4_10805}); f483(t6185, 0.075, (truthy(get(R4_10776, NM(291), SITE(4059))) ? sk_10780 : jac_10781), c2_10770, big3_10784, ink_10773, w_10774); });
(void)({ const Value t6187 = (truthy(get(R4_10776, NM(291), SITE(4060))) ? sk_10780 : ({ const Value t6186[] = {TX(271)}; call(T5_10772, undefined, t6186, uint32_t(1)); })); set(c2_10770, NM(25), t6187, SITE(4061)); t6187; });
(void)({ const Value t6188 = c2_10770; invoke(t6188, NM(174), SITE(4062), nullptr, uint32_t(0)); });
(void)({ const Value t6189 = c2_10770; ({ const Value t6190[] = {element(h4_10805, 0.0), element(h4_10805, 1.0), Value(0.042), Value(0.0), Value(G.TAU12_816)}; invoke(t6189, NM(190), SITE(4063), t6190, uint32_t(5)); }); });
(void)({ const Value t6191 = c2_10770; invoke(t6191, NM(176), SITE(4064), nullptr, uint32_t(0)); });
return undefined;
}
// patch 26068
Value w545(const Call& c) { Globals& G = *now_; (void)c;     const Value t7450 = c[0]; needObject(t7450); Value Z6_11359 = get(t7450, NM(653), SITE(5138)); Value e_11360 = get(t7450, NM(231), SITE(5139)); Value f3_11361 = get(t7450, NM(196), SITE(5140)); Value dir_11362 = get(t7450, NM(139), SITE(5141)); Value hi_11363 = get(t7450, NM(654), SITE(5142)); Value reach7_11364 = get(t7450, NM(213), SITE(5143)); Value gap3_11365 = get(t7450, NM(318), SITE(5144)); Value edges2_11366 = get(t7450, NM(655), SITE(5145)); Value rough_11367 = get(t7450, NM(65), SITE(5146)); Value steps3_11368 = get(t7450, NM(656), SITE(5147)); Value warm16_11369 = get(t7450, NM(526), SITE(5148)); Value gain2_11370 = get(t7450, NM(657), SITE(5149)); 
double near13_11371 = Jmin(10.0, (num(Z6_11359) - 8.0)); Value key7_11372 = ({ const Value t7453 = ({ const Value t7451 = listed({Value((num(Z6_11359) * 2.0)), Value((num(e_11360) * 10.0)), Value((num(f3_11361) / 8.0)), dir_11362, Value((num(hi_11363) * 5.0)), reach7_11364, Value((num(gap3_11365) * 4.0)), Value((num(element(edges2_11366, 0.0)) * 2.0)), Value((num(element(edges2_11366, 1.0)) * 2.0)), Value((num(rough_11367) * 10.0)), steps3_11368, Value((num(warm16_11369) * 10.0)), Value((num(gain2_11370) * 5.0))}); ({ const Value t7452[] = {get(global(NM(14), SITE(5150)), NM(15), SITE(5151))}; invoke(t7451, NM(16), SITE(5152), t7452, uint32_t(1)); }); }); invoke(t7453, NM(17), SITE(5153), nullptr, uint32_t(0)); });
Value q2_11373 = ({ const Value t7454 = G.have_1004; ({ const Value t7455[] = {key7_11372}; invoke(t7454, NM(191), SITE(5154), t7455, uint32_t(1)); }); });
if (truthy(q2_11373)) {
{
(void)({ const Value t7456 = G.have_1004; ({ const Value t7457[] = {key7_11372}; invoke(t7456, NM(516), SITE(5155), t7457, uint32_t(1)); }); });
(void)({ const Value t7458 = G.have_1004; ({ const Value t7459[] = {key7_11372, q2_11373}; invoke(t7458, NM(194), SITE(5156), t7459, uint32_t(2)); }); });
return q2_11373;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_11375 = f546(G.FAR3_1002, e_11360, f3_11361, Z6_11359); double y12_11376 = f546((-near13_11371), e_11360, f3_11361, Z6_11359); double x12_11377 = ({ double t7460 = (num(reach7_11364) * num(f3_11361)); (t7460 / (num(Z6_11359) - 3.0)); }); Value cv_11378 = ({ const Value t7461 = global(NM(5), SITE(5157)); ({ const Value t7462[] = {TX(18)}; invoke(t7461, NM(39), SITE(5158), t7462, uint32_t(1)); }); });
(void)({ const double t7463 = G.NX_1000; set(cv_11378, NM(27), Value(t7463), SITE(5159)); t7463; });
(void)({ const double t7464 = G.NY_1001; set(cv_11378, NM(40), Value(t7464), SITE(5160)); t7464; });
Value x_11379 = ({ const Value t7465 = cv_11378; ({ const Value t7466[] = {TX(19)}; invoke(t7465, NM(41), SITE(5161), t7466, uint32_t(1)); }); }); Value im_11380 = ({ Value t7468; t7468 = ({ const Value t7469 = x_11379; const Value t7470 = get(t7469, NM(658), SITE(5162)); if (t7470.none()) goto L7467; ({ const Value t7471[] = {Value(G.NX_1000), Value(G.NY_1001)}; call(t7470, t7469, t7471, uint32_t(2)); }); }); L7467: t7468; });
if (!truthy(({ Value t7473; t7473 = ({ const Value t7474 = im_11380; if (t7474.none()) goto L7472; get(t7474, NM(659), SITE(5163)); }); L7472: t7473; }))) {
return null;
}
Value D10_11381 = get(im_11380, NM(659), SITE(5164)); Value tint4_11382 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_11386 = 0.0;
for (; ({ double t7476 = j_11386; (t7476 < G.NY_1001); }); (j_11386 = (j_11386 + 1.0))) {
{
double y_11387 = (y02_11375 + ({ double t7477 = ((y12_11376 - y02_11375) * j_11386); (t7477 / (G.NY_1001 - 1.0)); })); double z_11388 = (1.0 / ({ double t7478 = (1.0 / num(Z6_11359)); (t7478 + (y_11387 / (num(e_11360) * num(f3_11361)))); })); double u_11389 = (z_11388 - num(Z6_11359)); double side7_11390 = ({ Value t7481 = ({ const Value t7479[] = {Value((G.FAR3_1002 - u_11389)), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t7479, uint32_t(3)); }); (num(t7481) * num(({ const Value t7480[] = {Value((u_11389 + near13_11371)), Value(0.0), Value(2.5)}; call(G.ease_227, undefined, t7480, uint32_t(3)); }))); }); double off3_11391 = ({ double t7482 = (num(element(edges2_11366, 0.0)) - u_11389); Jmax(t7482, (u_11389 - num(element(edges2_11366, 1.0)))); }); double k_11392 = (side7_11390 * (1.0 - ({ double t7484 = (1.0 - num(rough_11367)); (t7484 * num(({ const Value t7483[] = {Value(off3_11391), Value((-0.3)), Value(0.8)}; call(G.ease_227, undefined, t7483, uint32_t(3)); }))); })));
{ double i_11393 = 0.0;
for (; ({ double t7486 = i_11393; (t7486 < G.NX_1000); }); (i_11393 = (i_11393 + 1.0))) {
{
double s2_11394 = ({ double t7487 = i_11393; (t7487 / (G.NX_1000 - 1.0)); }); double X_11395 = ((x12_11377 * s2_11394) * s2_11394); double a2_11396 = ((X_11395 * z_11388) / num(f3_11361)); double b_11397 = ((-u_11389) * num(dir_11362)); double E2_11398 = ({ double t7493 = ({ double t7489 = (num(gain2_11370) * k_11392); (t7489 * (1.0 - num(({ const Value t7488[] = {Value(s2_11394), Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t7488, uint32_t(3)); })))); }); (t7493 * ({ double t7492 = ({ double t7490 = (1.0 - (0.3 * num(hi_11363))); (t7490 * f543(a2_11396, b_11397, (-0.66), gap3_11365)); }); (t7492 + ({ double t7491 = (0.8 * num(hi_11363)); (t7491 * f544(a2_11396, b_11397, (-0.66), gap3_11365)); })); })); }); double o_11399 = (({ double t7495 = ({ double t7494 = j_11386; (t7494 * G.NX_1000); }); (t7495 + i_11393); }) * 4.0);
{ double n3_11400 = 0.0;
for (; (n3_11400 < 3.0); (n3_11400 = (n3_11400 + 1.0))) {
{
double G17_11401 = (1.0 + (E2_11398 * Jpow(num(element(tint4_11382, n3_11400)), ((E2_11398 > 1.0) ? 1.0 : E2_11398))));
(void)({ double t7498 = (o_11399 + n3_11400); ({ const double t7497 = (truthy(steps3_11368) ? (255.0 * (Jpow(G17_11401, (1.0 / num(steps3_11368))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_11401)))); put(D10_11381, Value(t7498), Value(t7497)); t7497; }); });
}
} }
(void)({ const double t7499 = 255.0; put(D10_11381, Value((o_11399 + 3.0)), Value(t7499)); t7499; });
}
} }
}
} }
(void)({ const Value t7500 = x_11379; ({ const Value t7501[] = {im_11380, Value(0.0), Value(0.0)}; invoke(t7500, NM(660), SITE(5165), t7501, uint32_t(3)); }); });
Value wide4_11383 = ({ const Value t7502 = global(NM(5), SITE(5166)); ({ const Value t7503[] = {TX(18)}; invoke(t7502, NM(39), SITE(5167), t7503, uint32_t(1)); }); });
(void)({ const double t7504 = 320.0; set(wide4_11383, NM(27), Value(t7504), SITE(5168)); t7504; });
(void)({ const double t7505 = G.NY_1001; set(wide4_11383, NM(40), Value(t7505), SITE(5169)); t7505; });
Value w_11384 = ({ const Value t7506 = wide4_11383; ({ const Value t7507[] = {TX(19)}; invoke(t7506, NM(41), SITE(5170), t7507, uint32_t(1)); }); });
{ double i_11402 = 0.0;
for (; (i_11402 < 320.0); (i_11402 = (i_11402 + 1.0))) {
{
double s2_11403 = ({ double t7509 = std::sqrt(((i_11402 + 0.5) / 320.0)); (t7509 * (G.NX_1000 - 1.0)); });
(void)({ const Value t7510 = w_11384; ({ const Value t7511[] = {cv_11378, ({ const Value t7512[] = {Value(s2_11403), Value(0.0), Value((G.NX_1000 - 1.0))}; call(G.clamp4_224, undefined, t7512, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_1001), Value(i_11402), Value(0.0), Value(1.0), Value(G.NY_1001)}; invoke(t7510, NM(46), SITE(5171), t7511, uint32_t(9)); }); });
}
} }
(void)(q2_11373 = made(SHAPE(96), {wide4_11383, Value(0.0), Value(x12_11377), Value(y02_11375), Value(y12_11376)}));
(void)({ const Value t7513 = G.have_1004; ({ const Value t7514[] = {key7_11372, q2_11373}; invoke(t7513, NM(194), SITE(5172), t7514, uint32_t(2)); }); });
if (({ Value t7515 = get(G.have_1004, NM(192), SITE(5173)); less(t7515, Value(G.KEEP_1003), 1); })) {
(void)({ const Value t7516 = G.have_1004; ({ const Value t7517[] = {get(({ const Value t7519 = ({ const Value t7518 = G.have_1004; invoke(t7518, NM(458), SITE(5174), nullptr, uint32_t(0)); }); invoke(t7519, NM(514), SITE(5175), nullptr, uint32_t(0)); }), NM(515), SITE(5176))}; invoke(t7516, NM(516), SITE(5177), t7517, uint32_t(1)); }); });
}
return q2_11373;
}
// straw2 26868
Value f582(Value a2_11598, Value b_11599, Value S37_11577, Value tint4_11572, Value c2_11569, Value w_11570, Value line8_11573) { Globals& G = *now_; 
Value p_11600 = listed({add(element(S37_11577, 0.0), Value(0.13)), add(element(S37_11577, 1.0), Value(0.1))}); Value d_11601 = ({ const Value t8192[] = {Value((num(element(p_11600, 0.0)) - num(a2_11598))), Value((num(element(p_11600, 1.0)) - num(b_11599)))}; call(G.hypot2_1012, undefined, t8192, uint32_t(2)); });
if (less(d_11601, Value(0.36), 1)) {
{
(void)({ Value t8194 = listed({listed({a2_11598, b_11599}), listed({add(a2_11598, Value(0.02)), add(b_11599, Value(0.1))})}); f580(t8194, 0.014, ({ const Value t8193[] = {TX(382)}; call(tint4_11572, undefined, t8193, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
}
(void)({ const Value t8196 = ({ const Value t8195[] = {TX(382)}; call(tint4_11572, undefined, t8195, uint32_t(1)); }); set(c2_11569, NM(173), t8196, SITE(5678)); t8196; });
(void)({ const Value t8198 = ({ const Value t8197[] = {Value(0.014), Value((0.9 * num(w_11570)))}; call(G.max2_1009, undefined, t8197, uint32_t(2)); }); set(c2_11569, NM(177), t8198, SITE(5679)); t8198; });
(void)({ const Value t8199 = c2_11569; invoke(t8199, NM(174), SITE(5680), nullptr, uint32_t(0)); });
(void)({ const Value t8200 = c2_11569; ({ const Value t8201[] = {a2_11598, b_11599}; invoke(t8200, NM(181), SITE(5681), t8201, uint32_t(2)); }); });
(void)({ const Value t8202 = c2_11569; ({ const Value t8203[] = {add(a2_11598, Value(0.01)), add(b_11599, Value(0.09)), element(p_11600, 0.0), element(p_11600, 1.0)}; invoke(t8202, NM(227), SITE(5682), t8203, uint32_t(4)); }); });
(void)({ const Value t8204 = c2_11569; invoke(t8204, NM(178), SITE(5683), nullptr, uint32_t(0)); });
return undefined;
}
// head6 27884
Value f693(double X_11881, double Y_11882, Value N8_11728, Value ha_11729, double hs_11726) { Globals& G = *now_; 
return listed({({ Value t9441 = element(N8_11728, 0.0); add(t9441, Value((({ double t9440 = (X_11881 * num(({ const Value t9438[] = {ha_11729}; call(G.cos3_1029, undefined, t9438, uint32_t(1)); }))); (t9440 - (Y_11882 * num(({ const Value t9439[] = {ha_11729}; call(G.sin3_1028, undefined, t9439, uint32_t(1)); })))); }) * hs_11726))); }), ({ Value t9445 = element(N8_11728, 1.0); add(t9445, Value((({ double t9444 = (X_11881 * num(({ const Value t9442[] = {ha_11729}; call(G.sin3_1028, undefined, t9442, uint32_t(1)); }))); (t9444 + (Y_11882 * num(({ const Value t9443[] = {ha_11729}; call(G.cos3_1029, undefined, t9443, uint32_t(1)); })))); }) * hs_11726))); })});
}
// tamed 30313
Value f767(Value q2_12588, bool dry6_12589) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_12588)), TX(115))) {
{
Box* day17_12590 = box(Value(NAN)); Box* was_12591 = box(null);
return Value(function(w768, "", 1, {Value(reinterpret_cast<uint64_t>(day17_12590), 0), Value(reinterpret_cast<uint64_t>(was_12591), 0), q2_12588, Value(dry6_12589)}, 2));
}
}
return (truthy(({ const Value t12246[] = {q2_12588}; call(G.colour_1131, undefined, t12246, uint32_t(1)); })) ? f766(q2_12588, Value(dry6_12589)) : q2_12588);
}
// H6 32010
Value f851(Value X_13127, Value level2_13116, Value world_13118) { 
return ({ const Value t13479 = level2_13116; !t13479.none() ? t13479 : ({ const Value t13477 = world_13118; ({ const Value t13478[] = {X_13127}; invoke(t13477, NM(40), SITE(8751), t13478, uint32_t(1)); }); }); });
}
// function 33544
Value w986(const Call& c) { (void)c;     Value S37_13670 = c[0]; 
return ({ Obj* t15226 = object(3); copyInto(t15226, ({ const Value t15227 = S37_13670; ({ const Value t15228[] = {TX(715)}; invoke(t15227, NM(936), SITE(9790), t15228, uint32_t(1)); }); })); t15226->put(NM(697), Value(1.0)); t15226->put(NM(86), ({ const Value t15229 = S37_13670; ({ const Value t15230[] = {TX(1018), TX(1019)}; invoke(t15229, NM(946), SITE(9791), t15230, uint32_t(2)); }); })); Value{t15226}; });
}
// function 33580
static Sleeper g990(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13680 = c[0]; 
Value L3_13681 = listed({listed({TX(798), TX(798)}), listed({TX(663), TX(663)}), listed({TX(1024), TX(1024)})}); Value l_13682 = ({ const Value t15288[] = {S37_13680, Value(function(w991, "", 1, {}, 2)), Value(3.0)}; call(G.group_1289, undefined, t15288, uint32_t(3)); });
(void)({ const Value t15289 = l_13682; ({ const Value t15290[] = {Value(function(w992, "", 2, {L3_13681}, 2))}; invoke(t15289, NM(21), SITE(9839), t15290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15291 = S37_13680; ({ Arr* t15292 = array(1); spread(t15292, ({ const Value t15293 = l_13682; ({ const Value t15294[] = {Value(function(w993, "", 2, {S37_13680}, 2))}; invoke(t15293, NM(16), SITE(9840), t15294, uint32_t(1)); }); })); const Value t15292r = invoke(t15291, NM(285), SITE(9841), t15292->a, uint32_t(t15292->n)); keep(t15292); t15292r; }); })});
(void)({ const Value t15295 = l_13682; ({ const Value t15296[] = {Value(function(w994, "", 2, {L3_13681}, 2))}; invoke(t15295, NM(21), SITE(9842), t15296, uint32_t(1)); }); });
Value o_13683 = ({ const Value t15297 = S37_13680; ({ const Value t15298[] = {TX(1025), element(l_13682, 1.0), Value((-12.0))}; invoke(t15297, NM(964), SITE(9843), t15298, uint32_t(3)); }); }); Value c2_13684 = Value(array());
{ Box* i_13692 = box(Value(0.0));
for (bool t15299 = false;; t15299 = true) { if (t15299) { i_13692 = box(i_13692->v); (i_13692->v = Value((num(i_13692->v) + 1.0)));
 } if (!less(i_13692->v, Value(4.0), 0)) break;
(void)({ const Value t15300 = c2_13684; ({ const Value t15301[] = {({ const Value t15302 = S37_13680; ({ const Value t15303[] = {({ const Value t15304 = Value(function(w995, "", 0, {S37_13680, Value(reinterpret_cast<uint64_t>(i_13692), 0)}, 0)); call(t15304, undefined, nullptr, uint32_t(0)); })}; invoke(t15302, NM(332), SITE(9844), t15303, uint32_t(1)); }); })}; invoke(t15300, NM(2), SITE(9845), t15301, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t15305 = S37_13680; ({ const Value t15306[] = {({ const Value t15307 = S37_13680; ({ const Value t15308[] = {Value(40.0), Value(55.0)}; invoke(t15307, NM(140), SITE(9846), t15308, uint32_t(2)); }); })}; invoke(t15305, NM(881), SITE(9847), t15306, uint32_t(1)); }); })});
(void)call(o_13683, undefined, nullptr, uint32_t(0));
(void)({ const Value t15309 = S37_13680; ({ const Value t15310[] = {TX(836), Value((-14.0)), element(l_13682, 0.0)}; invoke(t15309, NM(930), SITE(9848), t15310, uint32_t(3)); }); });
(void)({ const Value t15311 = l_13682; ({ const Value t15312[] = {Value(function(w996, "", 1, {}, 2))}; invoke(t15311, NM(21), SITE(9849), t15312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15313 = S37_13680; ({ Arr* t15314 = array(1); spread(t15314, ({ const Value t15315 = l_13682; ({ const Value t15316[] = {Value(function(w997, "", 1, {}, 2))}; invoke(t15315, NM(16), SITE(9850), t15316, uint32_t(1)); }); })); const Value t15314r = invoke(t15313, NM(285), SITE(9851), t15314->a, uint32_t(t15314->n)); keep(t15314); t15314r; }); })});
(void)(co_await Each{({ const Value t15317 = S37_13680; ({ const Value t15318[] = {Value(function(w998, "", 0, {c2_13684}, 2)), Value(40.0)}; invoke(t15317, NM(962), SITE(9852), t15318, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15319 = S37_13680; ({ Arr* t15320 = array(1); spread(t15320, ({ const Value t15321 = l_13682; ({ const Value t15322[] = {Value(function(w1000, "", 1, {}, 2))}; invoke(t15321, NM(16), SITE(9853), t15322, uint32_t(1)); }); })); const Value t15320r = invoke(t15319, NM(285), SITE(9854), t15320->a, uint32_t(t15320->n)); keep(t15320); t15320r; }); })});
co_return undefined;
}
Value w990(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g990(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33581
Value w991(const Call& c) { (void)c;     Value S38_13685 = c[0]; 
return ({ Obj* t15323 = object(9); copyInto(t15323, ({ const Value t15324 = S38_13685; ({ const Value t15325[] = {TX(715)}; invoke(t15324, NM(936), SITE(9855), t15325, uint32_t(1)); }); })); t15323->put(NM(98), Value(9.0)); t15323->put(NM(99), TX(1026)); t15323->put(NM(86), TX(1027)); t15323->put(NM(92), TX(1027)); t15323->put(NM(686), TX(1028)); t15323->put(NM(698), Value(1.0)); t15323->put(NM(95), Value(0.0)); t15323->put(NM(88), Value(0.0)); Value{t15323}; });
}
// function 33686
static Sleeper g1010(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13720 = c[0]; 
Value a2_13721 = ({ const Value t15505 = S37_13720; ({ const Value t15506[] = {({ Obj* t15507 = object(9); copyInto(t15507, ({ const Value t15508 = S37_13720; ({ const Value t15509[] = {TX(715)}; invoke(t15508, NM(936), SITE(9983), t15509, uint32_t(1)); }); })); t15507->put(NM(86), TX(1045)); t15507->put(NM(92), TX(1045)); t15507->put(NM(84), TX(1046)); t15507->put(NM(696), Value(1.0)); t15507->put(NM(98), Value(0.0)); t15507->put(NM(95), Value(0.0)); t15507->put(NM(88), Value(0.0)); t15507->put(NM(159), Value(0.0)); Value{t15507}; }), TX(12)}; invoke(t15505, NM(947), SITE(9984), t15506, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15510 = a2_13721; ({ const Value t15511[] = {get(S37_13720, NM(7), SITE(9985)), get(S37_13720, NM(133), SITE(9986))}; invoke(t15510, NM(945), SITE(9987), t15511, uint32_t(2)); }); })});
Value k_13722 = ({ const Value t15512[] = {S37_13720, listed({TX(943), TX(1000), TX(762)}), Value(2.0), TX(9), Value(0.7)}; call(G.group_1289, undefined, t15512, uint32_t(5)); });
(void)(co_await Each{({ const Value t15513 = S37_13720; ({ Arr* t15514 = array(1); spread(t15514, ({ const Value t15515 = k_13722; ({ const Value t15516[] = {Value(function(w1011, "", 2, {S37_13720}, 2))}; invoke(t15515, NM(16), SITE(9988), t15516, uint32_t(1)); }); })); const Value t15514r = invoke(t15513, NM(285), SITE(9989), t15514->a, uint32_t(t15514->n)); keep(t15514); t15514r; }); })});
(void)({ const Value t15517 = k_13722; ({ const Value t15518[] = {Value(function(w1012, "", 1, {}, 2))}; invoke(t15517, NM(21), SITE(9990), t15518, uint32_t(1)); }); });
(void)({ const double t15519 = 1.0; set(a2_13721, NM(139), Value(t15519), SITE(9991)); t15519; });
(void)(co_await Each{({ const Value t15520 = S37_13720; ({ const Value t15521[] = {({ const Value t15522 = a2_13721; ({ const Value t15523[] = {TX(835), Value(2.5)}; invoke(t15522, NM(949), SITE(9992), t15523, uint32_t(2)); }); }), ({ const Value t15524 = element(k_13722, 0.0); ({ const Value t15525[] = {TX(661), Value(2.5), made(SHAPE(118), {TX(63)})}; invoke(t15524, NM(949), SITE(9993), t15525, uint32_t(3)); }); }), ({ const Value t15526 = element(k_13722, 1.0); ({ const Value t15527[] = {TX(776), Value(2.5)}; invoke(t15526, NM(949), SITE(9994), t15527, uint32_t(2)); }); })}; invoke(t15520, NM(285), SITE(9995), t15521, uint32_t(3)); }); })});
(void)({ const Value t15528 = S37_13720; ({ const Value t15529[] = {TX(1014), Value((-20.0)), element(k_13722, 1.0)}; invoke(t15528, NM(930), SITE(9996), t15529, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15530 = S37_13720; ({ const Value t15531[] = {({ const Value t15532 = a2_13721; ({ const Value t15533[] = {TX(1047), Value(3.0)}; invoke(t15532, NM(949), SITE(9997), t15533, uint32_t(2)); }); }), ({ const Value t15534 = element(k_13722, 0.0); ({ const Value t15535[] = {TX(1047), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t15534, NM(949), SITE(9998), t15535, uint32_t(3)); }); }), ({ const Value t15536 = element(k_13722, 1.0); ({ const Value t15537[] = {TX(861), Value(3.0)}; invoke(t15536, NM(949), SITE(9999), t15537, uint32_t(2)); }); })}; invoke(t15530, NM(285), SITE(10000), t15531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15538 = a2_13721; ({ const Value t15539[] = {TX(717), Value(5.0), made(SHAPE(118), {TX(737)})}; invoke(t15538, NM(949), SITE(10001), t15539, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15540 = S37_13720; ({ Arr* t15541 = array(2); t15541->push(({ const Value t15542 = a2_13721; ({ const Value t15543[] = {Value((-1.0))}; invoke(t15542, NM(951), SITE(10002), t15543, uint32_t(1)); }); })); spread(t15541, ({ const Value t15544 = k_13722; ({ const Value t15545[] = {Value(function(w1013, "", 1, {}, 2))}; invoke(t15544, NM(16), SITE(10003), t15545, uint32_t(1)); }); })); const Value t15541r = invoke(t15540, NM(285), SITE(10004), t15541->a, uint32_t(t15541->n)); keep(t15541); t15541r; }); })});
co_return undefined;
}
Value w1010(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1010(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33714
static Sleeper g1020(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13736 = c[0]; 
Value a2_13737 = ({ const Value t15601 = S37_13736; ({ const Value t15602[] = {({ const Value t15603 = S37_13736; ({ const Value t15604[] = {TX(715), TX(762), TX(732), TX(39)}; invoke(t15603, NM(946), SITE(10037), t15604, uint32_t(4)); }); })}; invoke(t15601, NM(947), SITE(10038), t15602, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15605 = a2_13737; ({ const Value t15606[] = {get(S37_13736, NM(7), SITE(10039)), get(S37_13736, NM(133), SITE(10040))}; invoke(t15605, NM(945), SITE(10041), t15606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15607 = a2_13737; ({ const Value t15608[] = {TX(842), Value(4.0), made(SHAPE(118), {(truthy(({ const Value t15609 = S37_13736; ({ const Value t15610[] = {Value(0.4)}; invoke(t15609, NM(236), SITE(10042), t15610, uint32_t(1)); }); })) ? TX(793) : ({ 0.0; undefined; }))})}; invoke(t15607, NM(949), SITE(10043), t15608, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15611 = a2_13737; ({ const Value t15612[] = {TX(725), Value(2.0)}; invoke(t15611, NM(949), SITE(10044), t15612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15613 = a2_13737; ({ const Value t15614[] = {TX(717), Value(3.0), made(SHAPE(118), {TX(859)})}; invoke(t15613, NM(949), SITE(10045), t15614, uint32_t(3)); }); })});
(void)({ const double t15615 = 0.0; set(a2_13737, NM(98), Value(t15615), SITE(10046)); t15615; });
(void)({ const Value t15616 = S37_13736; ({ const Value t15617[] = {TX(1039), Value((-12.0)), a2_13737, Value(0.5)}; invoke(t15616, NM(930), SITE(10047), t15617, uint32_t(4)); }); });
(void)({ const Value t15618 = S37_13736; ({ const Value t15619[] = {TX(61), get(S37_13736, NM(7), SITE(10048)), Value((num(get(S37_13736, NM(133), SITE(10049))) - 0.02)), made(SHAPE(225), {get(a2_13737, NM(139), SITE(10050)), Value(0.5)})}; invoke(t15618, NM(954), SITE(10051), t15619, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15620 = a2_13737; ({ const Value t15621[] = {TX(825), Value(1.0), made(SHAPE(118), {TX(859)})}; invoke(t15620, NM(949), SITE(10052), t15621, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15622 = a2_13737; ({ const Value t15623[] = {TX(751), Value(1.2)}; invoke(t15622, NM(949), SITE(10053), t15623, uint32_t(2)); }); })});
(void)({ const Value t15624 = S37_13736; ({ const Value t15625[] = {TX(1051), get(S37_13736, NM(7), SITE(10054)), get(S37_13736, NM(133), SITE(10055)), Value(90.0), made(SHAPE(223), {Value(0.6)})}; invoke(t15624, NM(960), SITE(10056), t15625, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15626 = a2_13737; ({ const Value t15627[] = {TX(776), Value(2.0)}; invoke(t15626, NM(949), SITE(10057), t15627, uint32_t(2)); }); })});
(void)({ const Value t15628 = S37_13736; ({ const Value t15629[] = {TX(777), Value((-18.0)), a2_13737}; invoke(t15628, NM(930), SITE(10058), t15629, uint32_t(3)); }); });
if (truthy(({ const Value t15630 = S37_13736; ({ const Value t15631[] = {Value(0.35)}; invoke(t15630, NM(236), SITE(10059), t15631, uint32_t(1)); }); }))) {
{
Value b_13738 = ({ const Value t15632 = S37_13736; ({ const Value t15633[] = {TX(727), TX(9)}; invoke(t15632, NM(947), SITE(10060), t15633, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15634 = b_13738; ({ const Value t15635[] = {add(get(S37_13736, NM(7), SITE(10061)), Value(1.2)), get(S37_13736, NM(133), SITE(10062))}; invoke(t15634, NM(945), SITE(10063), t15635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15636 = b_13738; ({ const Value t15637[] = {TX(776), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15636, NM(949), SITE(10064), t15637, uint32_t(3)); }); })});
(void)({ const Value t15638 = S37_13736; ({ const Value t15639[] = {TX(61), add(get(S37_13736, NM(7), SITE(10065)), Value(0.3)), Value((num(get(S37_13736, NM(133), SITE(10066))) - 0.02)), made(SHAPE(209), {Value(1.0)})}; invoke(t15638, NM(954), SITE(10067), t15639, uint32_t(4)); }); });
(void)({ const Value t15640 = S37_13736; ({ const Value t15641[] = {TX(1039), Value((-12.0)), b_13738}; invoke(t15640, NM(930), SITE(10068), t15641, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15642 = a2_13737; ({ const Value t15643[] = {TX(991), Value(1.0), made(SHAPE(213), {Value(1.0), TX(859)})}; invoke(t15642, NM(949), SITE(10069), t15643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15644 = b_13738; ({ const Value t15645[] = {TX(983), Value(1.6)}; invoke(t15644, NM(949), SITE(10070), t15645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15646 = S37_13736; ({ const Value t15647[] = {({ const Value t15648 = a2_13737; ({ const Value t15649[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15648, NM(951), SITE(10071), t15649, uint32_t(2)); }); }), ({ const Value t15650 = b_13738; ({ const Value t15651[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15650, NM(951), SITE(10072), t15651, uint32_t(2)); }); })}; invoke(t15646, NM(285), SITE(10073), t15647, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t15652 = a2_13737; invoke(t15652, NM(951), SITE(10074), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34017
static Sleeper g1069(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13838 = c[0]; 
Value a2_13839 = ({ const Value t16222 = S37_13838; ({ const Value t16223[] = {TX(727), TX(12)}; invoke(t16222, NM(947), SITE(10485), t16223, uint32_t(2)); }); });
(void)({ const Value t16224 = TX(1092); set(a2_13839, NM(57), t16224, SITE(10486)); t16224; });
(void)(co_await Each{({ const Value t16225 = a2_13839; ({ const Value t16226[] = {get(S37_13838, NM(7), SITE(10487)), get(S37_13838, NM(133), SITE(10488))}; invoke(t16225, NM(945), SITE(10489), t16226, uint32_t(2)); }); })});
(void)({ const double t16227 = 1.0; set(a2_13839, NM(139), Value(t16227), SITE(10490)); t16227; });
(void)({ const Value t16228 = S37_13838; ({ const Value t16229[] = {({ const Value t16230 = a2_13839; ({ const Value t16231[] = {TX(718), Value(6.0), made(SHAPE(118), {TX(1092)})}; invoke(t16230, NM(949), SITE(10491), t16231, uint32_t(3)); }); })}; invoke(t16228, NM(332), SITE(10492), t16229, uint32_t(1)); }); });
Value m3_13840 = ({ const Value t16232 = S37_13838; ({ const Value t16233[] = {TX(1093), null, made(SHAPE(232), {add(element(get(S37_13838, NM(337), SITE(10493)), 1.0), Value(1.0)), Value((num(get(S37_13838, NM(133), SITE(10494))) - 0.1)), Value((-1.0))})}; invoke(t16232, NM(948), SITE(10495), t16233, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16234 = m3_13840; ({ const Value t16235[] = {add(get(S37_13838, NM(7), SITE(10496)), Value(1.0)), Value((num(get(S37_13838, NM(133), SITE(10497))) - 0.1)), made(SHAPE(207), {Value(2.6)})}; invoke(t16234, NM(945), SITE(10498), t16235, uint32_t(3)); }); })});
(void)({ const Value t16236 = TX(622); set(m3_13840, NM(973), t16236, SITE(10499)); t16236; });
(void)({ const Value t16237 = S37_13838; ({ const Value t16238[] = {TX(621), Value((-14.0)), m3_13840}; invoke(t16237, NM(930), SITE(10500), t16238, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16239 = S37_13838; ({ const Value t16240[] = {Value(2.0)}; invoke(t16239, NM(881), SITE(10501), t16240, uint32_t(1)); }); })});
(void)({ const Value t16241 = TX(1093); set(m3_13840, NM(973), t16241, SITE(10502)); t16241; });
(void)(co_await Each{({ const Value t16242 = m3_13840; ({ const Value t16243[] = {add(get(S37_13838, NM(7), SITE(10503)), Value(0.3)), Value((num(get(S37_13838, NM(133), SITE(10504))) - 0.1)), made(SHAPE(207), {Value(3.0)})}; invoke(t16242, NM(945), SITE(10505), t16243, uint32_t(3)); }); })});
(void)({ const Value t16244 = ({ 0.0; undefined; }); set(a2_13839, NM(57), t16244, SITE(10506)); t16244; });
(void)({ const Value t16245 = S37_13838; ({ const Value t16246[] = {TX(1042), Value((-14.0)), a2_13839}; invoke(t16245, NM(930), SITE(10507), t16246, uint32_t(3)); }); });
(void)({ const Value t16247 = S37_13838; ({ const Value t16248[] = {({ const Value t16249 = a2_13839; ({ const Value t16250[] = {TX(983), Value(2.0)}; invoke(t16249, NM(949), SITE(10508), t16250, uint32_t(2)); }); })}; invoke(t16247, NM(332), SITE(10509), t16248, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16251 = m3_13840; ({ const Value t16252[] = {add(get(S37_13838, NM(7), SITE(10510)), Value(3.4)), Value((num(get(S37_13838, NM(133), SITE(10511))) - 0.1)), made(SHAPE(207), {Value(3.4)})}; invoke(t16251, NM(945), SITE(10512), t16252, uint32_t(3)); }); })});
(void)({ const Value t16253 = TX(622); set(m3_13840, NM(973), t16253, SITE(10513)); t16253; });
(void)({ const double t16254 = 1.0; set(m3_13840, NM(790), Value(t16254), SITE(10514)); t16254; });
(void)(co_await Each{({ const Value t16255 = S37_13838; ({ const Value t16256[] = {({ const Value t16257 = S37_13838; ({ const Value t16258[] = {Value(4.0), Value(8.0)}; invoke(t16257, NM(140), SITE(10515), t16258, uint32_t(2)); }); })}; invoke(t16255, NM(881), SITE(10516), t16256, uint32_t(1)); }); })});
(void)({ const double t16259 = 0.0; set(m3_13840, NM(790), Value(t16259), SITE(10517)); t16259; });
(void)(co_await Each{({ const Value t16260 = a2_13839; ({ const Value t16261[] = {TX(776), Value(2.4)}; invoke(t16260, NM(949), SITE(10518), t16261, uint32_t(2)); }); })});
(void)({ const Value t16262 = TX(1093); set(m3_13840, NM(973), t16262, SITE(10519)); t16262; });
(void)({ const Value t16263 = S37_13838; ({ const Value t16264[] = {({ const Value t16265 = Value(function(w1070, "", 0, {m3_13840, S37_13838}, 0)); call(t16265, undefined, nullptr, uint32_t(0)); })}; invoke(t16263, NM(332), SITE(10520), t16264, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16266 = a2_13839; ({ const Value t16267[] = {Value((-1.0))}; invoke(t16266, NM(951), SITE(10521), t16267, uint32_t(1)); }); })});
co_return undefined;
}
Value w1069(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1069(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34305
static Sleeper g1114(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_13569 = c.fn->held_()[0]; Value S37_13935 = c[0]; 
Value a2_13936 = ({ const Value t16836 = S37_13935; ({ const Value t16837[] = {({ const Value t16838 = S37_13935; ({ const Value t16839[] = {TX(722), ({ Obj* t16840 = object(2); copyInto(t16840, CREW_13569); t16840->put(NM(683), ({ 0.0; undefined; })); Value{t16840}; })}; invoke(t16838, NM(936), SITE(10921), t16839, uint32_t(2)); }); }), TX(12)}; invoke(t16836, NM(947), SITE(10922), t16837, uint32_t(2)); }); }); Value b_13937 = ({ const Value t16841 = S37_13935; ({ const Value t16842[] = {({ const Value t16843 = S37_13935; ({ const Value t16844[] = {TX(722), ({ Obj* t16845 = object(3); copyInto(t16845, CREW_13569); t16845->put(NM(683), ({ 0.0; undefined; })); t16845->put(NM(98), Value(0.0)); Value{t16845}; })}; invoke(t16843, NM(936), SITE(10923), t16844, uint32_t(2)); }); }), TX(12)}; invoke(t16841, NM(947), SITE(10924), t16842, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16846 = S37_13935; ({ const Value t16847[] = {({ const Value t16848 = a2_13936; ({ const Value t16849[] = {add(get(S37_13935, NM(7), SITE(10925)), Value(0.6)), get(S37_13935, NM(133), SITE(10926)), made(SHAPE(218), {Value(true)})}; invoke(t16848, NM(945), SITE(10927), t16849, uint32_t(3)); }); }), ({ const Value t16850 = b_13937; ({ const Value t16851[] = {Value((num(get(S37_13935, NM(7), SITE(10928))) - 0.6)), get(S37_13935, NM(133), SITE(10929)), made(SHAPE(218), {Value(true)})}; invoke(t16850, NM(945), SITE(10930), t16851, uint32_t(3)); }); })}; invoke(t16846, NM(285), SITE(10931), t16847, uint32_t(2)); }); })});
(void)({ const double t16853 = ({ const double t16852 = 1.0; set(b_13937, NM(139), Value(t16852), SITE(10932)); t16852; }); set(a2_13936, NM(139), Value(t16853), SITE(10933)); t16853; });
(void)(co_await Each{({ const Value t16854 = S37_13935; ({ const Value t16855[] = {({ const Value t16856 = a2_13936; ({ const Value t16857[] = {TX(1015), Value(3.0)}; invoke(t16856, NM(949), SITE(10934), t16857, uint32_t(2)); }); }), ({ const Value t16858 = b_13937; ({ const Value t16859[] = {TX(965), Value(3.4)}; invoke(t16858, NM(949), SITE(10935), t16859, uint32_t(2)); }); })}; invoke(t16854, NM(285), SITE(10936), t16855, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16860 = S37_13935; ({ const Value t16861[] = {({ const Value t16862 = a2_13936; ({ const Value t16863[] = {TX(965), Value(3.4)}; invoke(t16862, NM(949), SITE(10937), t16863, uint32_t(2)); }); }), ({ const Value t16864 = b_13937; ({ const Value t16865[] = {TX(965), Value(3.4)}; invoke(t16864, NM(949), SITE(10938), t16865, uint32_t(2)); }); })}; invoke(t16860, NM(285), SITE(10939), t16861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16866 = a2_13936; ({ const Value t16867[] = {TX(64), Value(1.5)}; invoke(t16866, NM(949), SITE(10940), t16867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16868 = S37_13935; ({ const Value t16869[] = {({ const Value t16870 = a2_13936; ({ const Value t16871[] = {TX(730)}; invoke(t16870, NM(951), SITE(10941), t16871, uint32_t(1)); }); }), ({ const Value t16872 = b_13937; ({ const Value t16873[] = {TX(730)}; invoke(t16872, NM(951), SITE(10942), t16873, uint32_t(1)); }); })}; invoke(t16868, NM(285), SITE(10943), t16869, uint32_t(2)); }); })});
co_return undefined;
}
Value w1114(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1114(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34685
static Sleeper g1173(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14063 = c[0]; 
Value l_14064 = ({ const Value t17765 = S37_14063; ({ const Value t17766[] = {TX(1180), get(S37_14063, NM(7), SITE(11491)), get(S37_14063, NM(133), SITE(11492))}; invoke(t17765, NM(954), SITE(11493), t17766, uint32_t(3)); }); }); Value a2_14065 = ({ const Value t17767 = S37_14063; ({ const Value t17768[] = {({ Obj* t17769 = object(6); copyInto(t17769, ({ const Value t17770 = S37_14063; ({ const Value t17771[] = {TX(722)}; invoke(t17770, NM(936), SITE(11494), t17771, uint32_t(1)); }); })); t17769->put(NM(683), Value(0.0)); t17769->put(NM(98), Value(1.0)); t17769->put(NM(99), TX(84)); t17769->put(NM(86), TX(84)); t17769->put(NM(92), TX(84)); Value{t17769}; }), TX(12)}; invoke(t17767, NM(947), SITE(11495), t17768, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17772 = a2_14065; ({ const Value t17773[] = {Value((num(get(S37_14063, NM(7), SITE(11496))) - 0.3)), get(S37_14063, NM(133), SITE(11497))}; invoke(t17772, NM(945), SITE(11498), t17773, uint32_t(2)); }); })});
double t_14066 = 0.0;
while ((t_14066 < 1.0)) {
{
(void)(t_14066 = ({ double t17774 = t_14066; (t17774 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17775 = (1.6 * t_14066); set(a2_14065, NM(665), Value(t17775), SITE(11499)); t17775; });
(void)({ const Value t17776 = TX(976); set(a2_14065, NM(138), t17776, SITE(11500)); t17776; });
}
}
(void)({ const Value t17777 = TX(667); set(a2_14065, NM(57), t17777, SITE(11501)); t17777; });
{ double i_14067 = 0.0;
for (; (i_14067 < 4.0); (i_14067 = (i_14067 + 1.0))) {
(void)(co_await Each{({ const Value t17779 = a2_14065; ({ const Value t17780[] = {TX(735), ({ const Value t17781 = S37_14063; ({ const Value t17782[] = {Value(4.0), Value(7.0)}; invoke(t17781, NM(140), SITE(11502), t17782, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0), Value(true)})}; invoke(t17779, NM(949), SITE(11503), t17780, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t17783 = S37_14063; ({ const Value t17784[] = {Value(0.5)}; invoke(t17783, NM(236), SITE(11504), t17784, uint32_t(1)); }); }))) {
{
Value b_14068 = ({ const Value t17785 = S37_14063; ({ const Value t17786[] = {TX(1038), add(get(S37_14063, NM(7), SITE(11505)), Value(0.6)), Value((num(get(S37_14063, NM(133), SITE(11506))) - 0.1))}; invoke(t17785, NM(954), SITE(11507), t17786, uint32_t(3)); }); });
(void)({ const Value t17787 = S37_14063; ({ const Value t17788[] = {TX(1023), Value((-12.0)), b_14068}; invoke(t17787, NM(930), SITE(11508), t17788, uint32_t(3)); }); });
(void)({ const Value t17789 = S37_14063; ({ const Value t17790[] = {TX(1051), add(get(S37_14063, NM(7), SITE(11509)), Value(0.8)), Value((num(get(S37_14063, NM(133), SITE(11510))) - 0.1)), Value(120.0), made(SHAPE(223), {Value(0.7)})}; invoke(t17789, NM(960), SITE(11511), t17790, uint32_t(5)); }); });
(void)({ const Value t17791 = ({ 0.0; undefined; }); set(a2_14065, NM(57), t17791, SITE(11512)); t17791; });
(void)(co_await Each{({ const Value t17792 = a2_14065; ({ const Value t17793[] = {TX(983), Value(2.4), made(SHAPE(260), {Value(true)})}; invoke(t17792, NM(949), SITE(11513), t17793, uint32_t(3)); }); })});
(void)({ const bool t17794 = true; set(b_14068, NM(955), Value(t17794), SITE(11514)); t17794; });
}
}
(void)({ const Value t17795 = ({ 0.0; undefined; }); set(a2_14065, NM(57), t17795, SITE(11515)); t17795; });
while ((t_14066 > 0.0)) {
{
(void)(t_14066 = ({ double t17796 = t_14066; (t17796 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t17797 = Jmax(0.0, (1.6 * t_14066)); set(a2_14065, NM(665), Value(t17797), SITE(11516)); t17797; });
}
}
(void)({ const double t17798 = 0.0; set(a2_14065, NM(665), Value(t17798), SITE(11517)); t17798; });
(void)(co_await Each{({ const Value t17799 = a2_14065; ({ const Value t17800[] = {TX(807), Value(3.0)}; invoke(t17799, NM(949), SITE(11518), t17800, uint32_t(2)); }); })});
(void)({ const bool t17801 = true; set(l_14064, NM(955), Value(t17801), SITE(11519)); t17801; });
(void)(co_await Each{({ const Value t17802 = a2_14065; ({ const Value t17803[] = {Value((-1.0))}; invoke(t17802, NM(951), SITE(11520), t17803, uint32_t(1)); }); })});
co_return undefined;
}
Value w1173(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1173(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34813
Value w1181(const Call& c) { (void)c;     Value a2_14096 = c[0]; 
return Value(({ const double t18065 = 1.0; set(a2_14096, NM(139), Value(t18065), SITE(11700)); t18065; }));
}
// function 34925
Value w1202(const Call& c) { (void)c;   const Value S37_14124 = c.fn->held_()[0]; const Value D10_14126 = c.fn->held_()[1];  Value a2_14142 = c[0]; Value i_14143 = c[1]; 
return ({ const Value t18412 = Value(function(w1203, "", 0, {S37_14124, i_14143, a2_14142, D10_14126}, 0)); call(t18412, undefined, nullptr, uint32_t(0)); });
}
// function 35549
Value w1261(const Call& c) { (void)c;   const Value S37_14263 = c.fn->held_()[0];  Value m3_14268 = c[0]; Value i_14269 = c[1]; 
return ({ const Value t19586 = m3_14268; ({ const Value t19587[] = {Value(({ double t19588 = (num(get(S37_14263, NM(7), SITE(12794))) - 0.3); (t19588 + (num(i_14269) * 0.5)); })), get(m3_14268, NM(133), SITE(12795)), made(SHAPE(207), {Value(3.2)})}; invoke(t19586, NM(945), SITE(12796), t19587, uint32_t(3)); }); });
}
// function 36508
static Sleeper g1375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14594 = c[0]; 
Value o_14595 = ({ const Value t21493 = S37_14594; ({ const Value t21494[] = {({ const Value t21495 = S37_14594; ({ const Value t21496[] = {TX(714), TX(765), TX(943)}; invoke(t21495, NM(946), SITE(14010), t21496, uint32_t(3)); }); }), TX(12)}; invoke(t21493, NM(947), SITE(14011), t21494, uint32_t(2)); }); }); Value c2_14596 = ({ const Value t21497 = S37_14594; ({ const Value t21498[] = {TX(967), o_14595}; invoke(t21497, NM(948), SITE(14012), t21498, uint32_t(2)); }); });
(void)({ const Value t21499 = ({ 0.0; undefined; }); set(o_14595, NM(57), t21499, SITE(14013)); t21499; });
(void)(co_await Each{({ const Value t21500 = o_14595; ({ const Value t21501[] = {get(S37_14594, NM(7), SITE(14014)), get(S37_14594, NM(133), SITE(14015)), G.slow2_1301}; invoke(t21500, NM(945), SITE(14016), t21501, uint32_t(3)); }); })});
(void)({ const bool t21502 = true; set(c2_14596, NM(950), Value(t21502), SITE(14017)); t21502; });
(void)({ const Value t21503 = TX(1323); set(c2_14596, NM(973), t21503, SITE(14018)); t21503; });
(void)(co_await Each{({ const Value t21504 = o_14595; ({ const Value t21505[] = {TX(64), Value(4.0)}; invoke(t21504, NM(949), SITE(14019), t21505, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21506 = o_14595; ({ const Value t21507[] = {TX(62), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t21506, NM(949), SITE(14020), t21507, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21508 = o_14595; ({ const Value t21509[] = {TX(807), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t21508, NM(949), SITE(14021), t21509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21510 = o_14595; ({ const Value t21511[] = {TX(63), ({ const Value t21512 = S37_14594; ({ const Value t21513[] = {Value(6.0), Value(12.0)}; invoke(t21512, NM(140), SITE(14022), t21513, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t21510, NM(949), SITE(14023), t21511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21514 = o_14595; ({ const Value t21515[] = {TX(834), Value(2.4), made(SHAPE(209), {Value((-1.0))})}; invoke(t21514, NM(949), SITE(14024), t21515, uint32_t(3)); }); })});
(void)({ const Value t21516 = TX(967); set(c2_14596, NM(973), t21516, SITE(14025)); t21516; });
(void)({ const bool t21517 = false; set(c2_14596, NM(950), Value(t21517), SITE(14026)); t21517; });
(void)(co_await Each{({ const Value t21518 = o_14595; ({ const Value t21519[] = {Value(1.0), G.slow2_1301}; invoke(t21518, NM(951), SITE(14027), t21519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36751
Value w1405(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14675 = c[0]; 
return ({ const Value t22098 = a2_14675; ({ const Value t22099[] = {Value((-1.0)), G.slow2_1301}; invoke(t22098, NM(951), SITE(14377), t22099, uint32_t(2)); }); });
}
// paintMarks 41420
Value f1555(Value where_15324, Value q2_15227, bool big3_15232, Value name_15222, Value c2_15221, Value C6_15230) { 
if ((!truthy(get(q2_15227, NM(1040), SITE(16270))) || ((!big3_15232 && !equal(name_15222, TX(1399))) && !equal(name_15222, TX(1398))))) {
return undefined;
}
(void)({ const Value t24674 = c2_15221; invoke(t24674, NM(31), SITE(16271), nullptr, uint32_t(0)); });
(void)({ const Value t24675 = c2_15221; ({ const Value t24676[] = {(equal(where_15324, TX(613)) ? get(q2_15227, NM(121), SITE(16272)) : get(q2_15227, NM(197), SITE(16273)))}; invoke(t24675, NM(305), SITE(16274), t24676, uint32_t(1)); }); });
for (Walk t24677(get(q2_15227, NM(1040), SITE(16275))); t24677.next();) { const Value t24678 = listOf(t24677.now()); Value W9_15325 = element(t24678, 0.0); Value how_15326 = element(t24678, 1.0); Value p_15327 = element(t24678, 2.0); Value col_15328 = element(t24678, 3.0); Value T5_15329 = element(t24678, 4.0);
if (equal(W9_15325, where_15324)) {
{
if (equal(how_15326, TX(1400))) {
{
(void)({ const Value t24679 = element(C6_15230, col_15328); set(c2_15221, NM(25), t24679, SITE(16276)); t24679; });
(void)({ const Value t24680 = c2_15221; ({ const Value t24681[] = {p_15327}; invoke(t24680, NM(176), SITE(16277), t24681, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t24682 = element(C6_15230, col_15328); set(c2_15221, NM(173), t24682, SITE(16278)); t24682; });
(void)({ const Value t24683 = T5_15329; set(c2_15221, NM(177), t24683, SITE(16279)); t24683; });
(void)({ const Value t24684 = c2_15221; ({ const Value t24685[] = {p_15327}; invoke(t24684, NM(178), SITE(16280), t24685, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t24686 = c2_15221; invoke(t24686, NM(38), SITE(16281), nullptr, uint32_t(0)); });
return undefined;
}
// put7 43812
Value f1619(double dy_15944, double w_15945, Value col_15946, double a2_15947, Value A3_15933, Value c2_15931, Value tone3_15934, Value l_15937, Value n3_15939) { if (missing(a2_15947)) a2_15947 = 1.0; 
(void)({ const double t26030 = (num(A3_15933) * a2_15947); set(c2_15931, NM(45), Value(t26030), SITE(17182)); t26030; });
(void)({ const Value t26032 = ({ const Value t26031[] = {col_15946}; call(tone3_15934, undefined, t26031, uint32_t(1)); }); set(c2_15931, NM(173), t26032, SITE(17183)); t26032; });
(void)({ const double t26033 = w_15945; set(c2_15931, NM(177), Value(t26033), SITE(17184)); t26033; });
(void)f1618(dy_15944, c2_15931, l_15937, n3_15939);
(void)({ const Value t26034 = c2_15931; invoke(t26034, NM(178), SITE(17185), nullptr, uint32_t(0)); });
return undefined;
}
// function 46869
Value w1695(const Call& c) { (void)c;   const Value ctx_16370 = c.fn->held_()[0]; const Value tone3_16388 = c.fn->held_()[1];  Value r_16463 = c[0]; 
Value g_16464 = ({ const Value t27102 = ctx_16370; ({ const Value t27103[] = {Value(0.0), r_16463, Value(0.0), Value((-num(r_16463)))}; invoke(t27102, NM(280), SITE(17977), t27103, uint32_t(4)); }); });
(void)({ const Value t27104 = g_16464; ({ const Value t27105[] = {Value(0.0), ({ const Value t27106[] = {TX(1541)}; call(tone3_16388, undefined, t27106, uint32_t(1)); })}; invoke(t27104, NM(43), SITE(17978), t27105, uint32_t(2)); }); });
(void)({ const Value t27107 = g_16464; ({ const Value t27108[] = {Value(0.35), ({ const Value t27109[] = {TX(1542)}; call(tone3_16388, undefined, t27109, uint32_t(1)); })}; invoke(t27107, NM(43), SITE(17979), t27108, uint32_t(2)); }); });
(void)({ const Value t27110 = g_16464; ({ const Value t27111[] = {Value(1.0), ({ const Value t27112[] = {TX(1543)}; call(tone3_16388, undefined, t27112, uint32_t(1)); })}; invoke(t27110, NM(43), SITE(17980), t27111, uint32_t(2)); }); });
return g_16464;
}
// disc 47551
Value f1729(Value m3_16653, bool fine_16658, Value base10_16398, Value ctx_16370, Value line8_16657, Value lv_16383, Value tone3_16388, double fin2_16385, Value blur3_16651, double turn5_16652, double u_16396) { Globals& G = *now_; 
if ((!truthy(get(m3_16653, NM(246), SITE(18668))) || !fine_16658)) {
return undefined;
}
const Value t27998 = listOf(get(m3_16653, NM(246), SITE(18669))); Value A3_16668 = element(t27998, 0.0); Value B13_16669 = element(t27998, 1.0); Value H6_16670 = element(t27998, 3.0);
(void)f1725(Value(function(w1730, "", 0, {A3_16668, B13_16669, base10_16398, ctx_16370, line8_16657, tone3_16388, Value(u_16396)}, 2)), ctx_16370, turn5_16652);
if (equal(lv_16383, Value(2.0))) {
{
(void)({ const Value t28000 = ({ const Value t27999[] = {TX(240)}; call(tone3_16388, undefined, t27999, uint32_t(1)); }); set(ctx_16370, NM(25), t28000, SITE(18670)); t28000; });
(void)({ const double t28002 = ({ double t28001 = (num(base10_16398) * fin2_16385); (t28001 * (1.0 - num(blur3_16651))); }); set(ctx_16370, NM(45), Value(t28002), SITE(18671)); t28002; });
(void)({ const Value t28003 = ctx_16370; invoke(t28003, NM(174), SITE(18672), nullptr, uint32_t(0)); });
{ double k2_16671 = 0.0;
for (; ({ double t28005 = k2_16671; (t28005 < (num(H6_16670) * 3.0)); }); (k2_16671 = (k2_16671 + 1.0))) {
{
double t_16672 = ({ double t28007 = ({ double t28006 = k2_16671; (t28006 * G.TAU23_1470); }); (t28007 / (num(H6_16670) * 3.0)); }); Value q2_16673 = add(B13_16669, Value(({ double t28009 = (num(A3_16668) - num(B13_16669)); (t28009 * num(({ Value t28008 = listed({Value(0.24), Value(0.5), Value(0.76)}); element(t28008, Jmod(k2_16671, 3.0)); }))); }))); double x2_16674 = (num(q2_16673) * std::cos(t_16672)); double y2_16675 = (num(q2_16673) * std::sin(t_16672));
(void)({ const Value t28010 = ctx_16370; ({ const Value t28011[] = {Value((x2_16674 + 0.42)), Value(y2_16675)}; invoke(t28010, NM(181), SITE(18673), t28011, uint32_t(2)); }); });
(void)({ const Value t28012 = ctx_16370; ({ const Value t28013[] = {Value(x2_16674), Value(y2_16675), Value(0.42), Value(0.0), Value(G.TAU23_1470)}; invoke(t28012, NM(190), SITE(18674), t28013, uint32_t(5)); }); });
}
} }
(void)({ const Value t28014 = ctx_16370; invoke(t28014, NM(176), SITE(18675), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t28015 = base10_16398; set(ctx_16370, NM(45), t28015, SITE(18676)); t28015; });
(void)({ const Value t28017 = ({ const Value t28016[] = {TX(1604)}; call(tone3_16388, undefined, t28016, uint32_t(1)); }); set(ctx_16370, NM(173), t28017, SITE(18677)); t28017; });
(void)({ const double t28018 = 1.3; set(ctx_16370, NM(177), Value(t28018), SITE(18678)); t28018; });
(void)({ const Value t28019 = ctx_16370; invoke(t28019, NM(174), SITE(18679), nullptr, uint32_t(0)); });
{ double k2_16676 = 0.0;
for (; (k2_16676 < 6.0); (k2_16676 = (k2_16676 + 1.0))) {
{
double t_16677 = (({ double t28021 = k2_16676; (t28021 * G.TAU23_1470); }) / 6.0);
(void)({ const Value t28022 = ctx_16370; ({ const Value t28023[] = {Value(((num(get(m3_16653, NM(1102), SITE(18680))) * 0.7) * std::cos((t_16677 - 0.3)))), Value(((num(get(m3_16653, NM(1102), SITE(18681))) * 0.7) * std::sin((t_16677 - 0.3))))}; invoke(t28022, NM(181), SITE(18682), t28023, uint32_t(2)); }); });
(void)({ const Value t28024 = ctx_16370; ({ const Value t28025[] = {Value((num(add(B13_16669, Value(0.5))) * std::cos(t_16677))), Value((num(add(B13_16669, Value(0.5))) * std::sin(t_16677)))}; invoke(t28024, NM(180), SITE(18683), t28025, uint32_t(2)); }); });
}
} }
(void)({ const Value t28026 = ctx_16370; invoke(t28026, NM(178), SITE(18684), nullptr, uint32_t(0)); });
return undefined;
}
// lorry 47654
Value f1732(bool deep4_16679, double l_16680, double turn5_16681, Value blur3_16682, Value ctx_16370, Value tone3_16388, Value base10_16398) { 

(void)({ const Value t28069 = base10_16398; set(ctx_16370, NM(45), t28069, SITE(18721)); t28069; });
(void)({ const Value t28070 = TX(1610); set(ctx_16370, NM(173), t28070, SITE(18722)); t28070; });
(void)({ const double t28071 = (0.8 * l_16680); set(ctx_16370, NM(177), Value(t28071), SITE(18723)); t28071; });
Value C6_16685 = listed({TX(1611), TX(1612), TX(1613), TX(1614), TX(1615)});
(void)f1733(1.0, C6_16685, ctx_16370, turn5_16681, tone3_16388);
if (deep4_16679) {
{
(void)f1733(0.88, listed({TX(1543), TX(240), TX(1603), TX(1615)}), ctx_16370, turn5_16681, tone3_16388);
(void)f1735(10.0, 0.68, 0.1, TX(1587), MISSING, ctx_16370, tone3_16388, base10_16398, blur3_16682);
(void)f1733(0.63, listed({TX(1600), TX(1601), TX(1615)}), ctx_16370, turn5_16681, tone3_16388);
(void)f1735(8.0, 0.5, 0.06, TX(1616), MISSING, ctx_16370, tone3_16388, base10_16398, blur3_16682);
(void)f1733(0.33, listed({TX(1617), TX(1615), TX(1603)}), ctx_16370, turn5_16681, tone3_16388);
(void)f1733(0.2, C6_16685, ctx_16370, turn5_16681, tone3_16388);
}
} else {
{
(void)f1733(0.9, listed({TX(1615), TX(1618), TX(1609), TX(1619), TX(1612)}), ctx_16370, turn5_16681, tone3_16388);
(void)f1735(10.0, 0.7, 0.095, TX(1543), MISSING, ctx_16370, tone3_16388, base10_16398, blur3_16682);
(void)f1733(0.54, listed({TX(1612), TX(1615), TX(1620)}), ctx_16370, turn5_16681, tone3_16388);
(void)f1735(10.0, 0.42, 0.055, TX(1621), 0.5, ctx_16370, tone3_16388, base10_16398, blur3_16682);
(void)f1733(0.29, C6_16685, ctx_16370, turn5_16681, tone3_16388);
}
}
return undefined;
}
// rag 47706
double f1738(double m3_16718) { 
double z_16719 = (std::sin(((m3_16718 * 127.1) + 3.7)) * 43758.5);
return (z_16719 - std::floor(z_16719));
}
// n3 51183
Value f1803(Value x_17758) { 
return (truthy(({ const Value t29993 = global(NM(1073), SITE(19752)); ({ const Value t29994[] = {x_17758}; invoke(t29993, NM(1248), SITE(19753), t29994, uint32_t(1)); }); })) ? x_17758 : Value(0.0));
}
// pace 51219
Value f1811(Value world_17783, Value kind3_17784, Value t_17785) { Globals& G = *now_; 
if (!equal(kind3_17784, Value(4.0))) {
return ({ const Value t30029 = element(G.RATES_1657, kind3_17784); !t30029.none() ? t30029 : Value(1.0); });
}
double day17_17786 = std::floor((num(t_17785) / 24.0)); double h4_17787 = (num(t_17785) - (day17_17786 * 24.0)); Value m3_17788 = ({ const Value t30030 = G.SUNS_1658; ({ const Value t30031[] = {world_17783}; invoke(t30030, NM(191), SITE(19777), t30031, uint32_t(1)); }); }); const Value t30037 = listOf((equal(({ Value t30035; t30035 = ({ const Value t30036 = m3_17788; if (t30036.none()) goto L30034; get(t30036, NM(278), SITE(19779)); }); L30034: t30035; }), Value(day17_17786)) ? get(m3_17788, NM(198), SITE(19778)) : ({ const Value t30032 = Value(function(w1812, "", 1, {world_17783, Value(day17_17786)}, 2)); ({ const Value t30033[] = {f1806(world_17783, day17_17786, 2.0)}; call(t30032, undefined, t30033, uint32_t(1)); }); }))); Value a2_17789 = element(t30037, 0.0); Value b_17790 = element(t30037, 1.0);
if ((equal(a2_17789, null) || equal(b_17790, null))) {
return Value(72.0);
}
Value night11_17791 = add(Value((24.0 - num(b_17790))), a2_17789);
return Value(((less(Value(h4_17787), b_17790, 1) || less(Value(h4_17787), a2_17789, 0)) ? (num(night11_17791) * 6.0) : 30.0));
}
// function 54041
Value w1828(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17882 = c[0]; 
return ({ const Value t30331[] = {p2_17882, Value(0.052)}; call(G.spud_1758, undefined, t30331, uint32_t(2)); });
}
// function 54423
Value w1845(const Call& c) { (void)c;   const Value c2_17950 = c.fn->held_()[0]; const Value Yb_17990 = c.fn->held_()[1];  Value p_17993 = c[0]; Value i_17994 = c[1]; 
return ({ const Value t30821 = c2_17950; const Value t30822 = element(t30821, (truthy(i_17994) ? TX(106) : TX(107))); ({ const Value t30823[] = {element(p_17993, 0.0), ({ const Value t30824[] = {p_17993}; call(Yb_17990, undefined, t30824, uint32_t(1)); })}; call(t30822, t30821, t30823, uint32_t(2)); }); });
}
// loose3 55309
Value f1935(Value q2_18646, Value S37_18558) { 
return ({ const Value t31711 = ({ const Value t31709 = get(S37_18558, NM(71), SITE(20735)); !truthy(t31709) ? t31709 : Value(less(get(q2_18646, NM(580), SITE(20736)), Value(0.3), 0)); }); !truthy(t31711) ? t31711 : Value(less(({ Value t31710 = get(q2_18646, NM(140), SITE(20737)); add(t31710, get(q2_18646, NM(250), SITE(20738))); }), Value(2.1), 0)); });
}
Value w1935(const Call& c) { (void)c; const Value S37_18558 = c.fn->held_()[0]; return Value(f1935(c[0], S37_18558)); }
// function 55318
Value w1947(const Call& c) { (void)c;   Box* l_18657 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18658 = c[0]; 
return Value(({ Value t31720 = get(q2_18658, NM(140), SITE(20747)); less(t31720, add(l_18657->v, Value(0.55)), 1); }));
}
// mean 55944
Value f2002(double ve_19099) { Globals& G = *now_; 
double l_19100 = 0.0; double a2_19101 = 0.0; double b_19102 = 0.0;
{ double k_19103 = 0.0;
for (; (k_19103 < 9.0); (k_19103 = (k_19103 + 1.0))) {
{
Value p_19104 = f2001((({ double t32588 = Jround(({ double t32587 = ((k_19103 + 0.5) / 9.0); (t32587 * (G.TX_1846 - 1.0)); })); (t32588 * num(G.NV_1820)); }) * 3.0), Value(ve_19099), undefined);
(void)(l_19100 = ({ double t32589 = l_19100; (t32589 + (num(element(p_19104, 0.0)) / 9.0)); }));
(void)(a2_19101 = ({ double t32590 = a2_19101; (t32590 + (num(element(p_19104, 1.0)) / 9.0)); }));
(void)(b_19102 = ({ double t32591 = b_19102; (t32591 + (num(element(p_19104, 2.0)) / 9.0)); }));
}
} }
return listed({Value(l_19100), Value(a2_19101), Value(b_19102)});
}
// function 58408
Value w2091(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35344 = c2_19412->v; invoke(t35344, NM(176), SITE(22858), nullptr, uint32_t(0)); });
}
// shimmer 58568
Value f2105(double n3_20248, Value z_20249, double N8_20250, Value x02_20251, Box* here3_19440, Box* sunEl_19452, Box* L3_19469, Box* c2_19412, Box* s2_19435, Value world_19414, Box* PX_19448, Box* SP_19514, Box* Y_19572, Box* time_19427, Box* yh_19445, Box* carX_19443, Box* f3_19433, Box* dz_19425) { Globals& G = *now_; 
double hot4_20252 = ({ double t35604 = ({ Value t35603 = ({ const Value t35601[] = {get(here3_19440->v, NM(129), SITE(22966)), Value(17.0), Value(27.0)}; call(G.ease_227, undefined, t35601, uint32_t(3)); }); (num(t35603) * num(({ const Value t35602[] = {sunEl_19452->v, Value(12.0), Value(30.0)}; call(G.ease_227, undefined, t35602, uint32_t(3)); }))); }); (t35604 * (1.0 - num(get(here3_19440->v, NM(201), SITE(22967))))); });
if ((hot4_20252 < 0.05)) {
return undefined;
}
(void)({ Value t35608 = c2_19412->v; ({ const Value t35607 = ({ const Value t35605[] = {({ const Value t35606[] = {get(L3_19469->v, NM(289), SITE(22968)), G.WHITE9_1891, Value(0.15)}; call(G.mixc2_1816, undefined, t35606, uint32_t(3)); }), Value((0.75 * hot4_20252))}; call(G.css2_1815, undefined, t35605, uint32_t(2)); }); set(t35608, NM(25), t35607, SITE(22969)); t35607; }); });
(void)({ const Value t35609 = c2_19412->v; invoke(t35609, NM(174), SITE(22970), nullptr, uint32_t(0)); });
{ double i_20253 = 0.0;
for (; (i_20253 < 9.0); (i_20253 = (i_20253 + 1.0))) {
{
double gap3_20254 = ((330.0 * num(z_20249)) / 1800.0); double j_20255 = (({ double t35611 = std::floor((num(s2_19435->v) / gap3_20254)); (t35611 + i_20253); }) - 4.0);
if (less(({ const Value t35612[] = {get(world_19414, NM(131), SITE(22971)), Value(875.0), Value(j_20255), Value(n3_20248)}; call(G.hash_228, undefined, t35612, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20256 = f2318(Value((num(add(Value(j_20255), ({ const Value t35613[] = {get(world_19414, NM(131), SITE(22972)), Value(876.0), Value(j_20255), Value(n3_20248)}; call(G.hash_228, undefined, t35613, uint32_t(4)); }))) * gap3_20254)), z_20249, carX_19443, s2_19435, f3_19433, dz_19425); double q2_20257 = Jround(({ double t35614 = (num(x_20256) - num(x02_20251)); (t35614 / num(SP_19514->v)); }));
if (((q2_20257 < 1.0) || (q2_20257 > (N8_20250 - 2.0)))) {
continue;
}
double W9_20258 = (26.0 + (50.0 * num(({ const Value t35615[] = {get(world_19414, NM(131), SITE(22973)), Value(877.0), Value(j_20255)}; call(G.hash_228, undefined, t35615, uint32_t(3)); })))); Value y_20259 = add(element(Y_19572->v, q2_20257), Value(2.2)); double u_20260 = ((num(time_19427->v) * 5.0) + j_20255);
if (less(y_20259, Value((num(yh_19445->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35616 = c2_19412->v; ({ const Value t35617[] = {Value((num(x_20256) - W9_20258)), y_20259}; invoke(t35616, NM(181), SITE(22974), t35617, uint32_t(2)); }); });
{ double e_20261 = 1.0;
for (; (e_20261 <= 12.0); (e_20261 = (e_20261 + 1.0))) {
(void)({ const Value t35619 = c2_19412->v; ({ const Value t35620[] = {Value(({ double t35621 = (num(x_20256) - W9_20258); (t35621 + ((W9_20258 * e_20261) / 6.0)); })), Value((num(y_20259) - ({ double t35622 = std::sin(((e_20261 / 12.0) * M_PI)); (t35622 * (1.3 + (0.5 * std::sin((u_20260 + (e_20261 * 1.9)))))); })))}; invoke(t35619, NM(180), SITE(22975), t35620, uint32_t(2)); }); });
} }
{ double e_20262 = 11.0;
for (; (e_20262 >= 0.0); (e_20262 = (e_20262 - 1.0))) {
(void)({ const Value t35624 = c2_19412->v; ({ const Value t35625[] = {Value(({ double t35626 = (num(x_20256) - W9_20258); (t35626 + ((W9_20258 * e_20262) / 6.0)); })), add(y_20259, Value(({ double t35627 = std::sin(((e_20262 / 12.0) * M_PI)); (t35627 * (0.9 + (0.4 * std::sin(((u_20260 * 1.3) + (e_20262 * 2.3)))))); })))}; invoke(t35624, NM(180), SITE(22976), t35625, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t35628 = c2_19412->v; invoke(t35628, NM(176), SITE(22977), nullptr, uint32_t(0)); });
return undefined;
}
// homes 58684
Value f2122(double n3_20352, Value z_20353, double dx_20354, double i0_20355, double N8_20356, Value x02_20357, Box* f3_19433, Box* dz_19425, Value world_19414, Box* land2_19430, Box* B13_19573, Box* Y_19572, Box* PY_19449, Box* water5_19528, Value seaAt_19525, Value rill_19493, Box* win3_19491, Box* airy2_19510, Box* PX_19448, Box* keep4_19523, Box* c2_19412, Box* tone3_19512, Box* L3_19469, Box* white2_19463, Box* line8_19508, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* here3_19440, Box* carX_19443, Box* s2_19435, Value STILL_19521, Value still__19522, Value box10_19413, Box* ground5_19505, Box* RG_19426, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* right_19447, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { Globals& G = *now_; 
double every2_20358 = 6.0; double m3_20359 = (num(f3_19433->v) / num(add(z_20353, dz_19425->v))); bool solid3_20360 = less(z_20353, Value(1000.0), 0); double G17_20361 = (((every2_20358 * G.STEP7_1885) * num(z_20353)) / 600.0); double wide4_20362 = (solid3_20360 ? std::ceil((42.0 / G17_20361)) : 0.0);
{ Box* i_20363 = box(Value((std::floor(((i0_20355 * dx_20354) / G17_20361)) - wide4_20362)));
for (bool t35788 = false;; t35788 = true) { if (t35788) { i_20363 = box(i_20363->v); (i_20363->v = Value((num(i_20363->v) + 1.0)));
 } if (!((num(i_20363->v) * G17_20361) < ((i0_20355 + N8_20356) * dx_20354))) break;
{
double X_20364 = (num(i_20363->v) * G17_20361); Value r_20365 = ({ const Value t35789[] = {get(world_19414, NM(131), SITE(23048)), Value((760.0 + n3_20352)), i_20363->v}; call(G.hash_228, undefined, t35789, uint32_t(3)); });
if (less(r_20365, Value(0.85), 1)) {
continue;
}
double p_20366 = ({ Value t35792 = ({ const Value t35790 = world_19414; ({ const Value t35791[] = {Value(X_20364), Value(function(w2123, "", 1, {}, 2))}; invoke(t35790, NM(317), SITE(23049), t35791, uint32_t(2)); }); }); (num(t35792) * (less(z_20353, Value(3000.0), 1) ? 1.7 : (solid3_20360 ? 0.8 : 1.0))); });
if ((less(r_20365, Value(p_20366), 1) || (solid3_20360 && !truthy(({ const Value t35793 = land2_19430->v; ({ const Value t35794[] = {Value(X_20364), z_20353}; invoke(t35793, NM(1439), SITE(23050), t35794, uint32_t(2)); }); }))))) {
continue;
}
double j_20367 = (std::floor((X_20364 / dx_20354)) - i0_20355);
if ((((j_20367 >= N8_20356) || ((j_20367 < 0.0) && !solid3_20360)) || (!solid3_20360 && (({ Value t35795 = element(B13_19573->v, j_20367); (num(t35795) - num(element(Y_19572->v, j_20367))); }) < 1.0)))) {
continue;
}
Value R4_20368 = element(get(land2_19430->v, NM(641), SITE(23051)), n3_20352); Value q0_20369 = ({ const Value t35796 = land2_19430->v; ({ const Value t35797[] = {Value(n3_20352), f3_19433->v, Value((i0_20355 + j_20367))}; invoke(t35796, NM(1404), SITE(23052), t35797, uint32_t(3)); }); }); Value y02_20370 = ((j_20367 < 0.0) ? Value(f2319(element(get(R4_20368, NM(197), SITE(23053)), q0_20369), z_20353, yh_19445, H0_19442, f3_19433, dz_19425)) : element(Y_19572->v, j_20367));
if (truthy(({ const Value t35804 = ({ const bool t35801 = solid3_20360; !t35801 ? Value(t35801) : ({ const Value t35800 = element(get(R4_20368, NM(477), SITE(23054)), q0_20369); truthy(t35800) ? t35800 : ({ const Value t35799 = ({ const Value t35798 = water5_19528->v; !truthy(t35798) ? t35798 : Value(less(z_20353, Value(200.0), 1)); }); !truthy(t35799) ? t35799 : Value(f2357(Value(X_20364), land2_19430, world_19414, RG_19426)); }); }); }); !truthy(t35804) ? t35804 : Value(((({ Value t35803 = element(get(R4_20368, NM(197), SITE(23055)), q0_20369); (num(t35803) - num(({ const Value t35802 = rill_19493; truthy(t35802) ? t35802 : Value(0.0); }))); }) * m3_20359) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t35805 = get(land2_19430->v, NM(349), SITE(23056)); ({ const Value t35806[] = {Value(X_20364), z_20353}; invoke(t35805, NM(508), SITE(23057), t35806, uint32_t(2)); }); }))) {
continue;
}
double on13_20371 = ({ double t35811 = ({ Value t35810 = ({ const Value t35807[] = {({ const Value t35808[] = {get(world_19414, NM(131), SITE(23058)), Value(761.0), i_20363->v, Value(n3_20352)}; call(G.hash_228, undefined, t35808, uint32_t(4)); }), ({ const Value t35809[] = {get(world_19414, NM(131), SITE(23059)), Value(759.0), i_20363->v, Value(n3_20352)}; call(G.hash_228, undefined, t35809, uint32_t(4)); })}; call(win3_19491->v, undefined, t35807, uint32_t(2)); }); (num(t35810) * (0.9 - (0.6 * f2337(z_20353, st4_19415, here3_19440)))); }); (t35811 * (0.55 + ((0.45 * num(r_20365)) / p_20366))); }); bool awake_20372 = (on13_20371 > 0.01); Value sz_20373 = ({ const Value t35812[] = {Value((1.6 * m3_20359)), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t35812, uint32_t(3)); }); Value x12_20374 = f2318(Value(X_20364), z_20353, carX_19443, s2_19435, f3_19433, dz_19425);
if (solid3_20360) {
{
if (less(({ const Value t35813 = land2_19430->v; ({ const Value t35814[] = {Value(X_20364), z_20353}; invoke(t35813, NM(321), SITE(23060), t35814, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20377 = Jmax(num(y02_20370), f2319(({ double t35815 = (truthy(get(get(world_19414, NM(78), SITE(23061)), NM(1440), SITE(23062))) ? (-14.0) : 0.0); f2126(n3_20352, dx_20354, X_20364, t35815, (truthy(get(get(world_19414, NM(78), SITE(23063)), NM(1440), SITE(23064))) ? 27.0 : 33.0), land2_19430, f3_19433, rill_19493); }), z_20353, yh_19445, H0_19442, f3_19433, dz_19425));
if (truthy(get(get(world_19414, NM(78), SITE(23065)), NM(1440), SITE(23066)))) {
{
(void)({ Value t35816 = add(Value((n3_20352 * 1000000.0)), i_20363->v); Value t35817 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2352(t35816, x12_20374, Value((yj_20377 + 1.5)), Value(m3_20359), t35817, Value(function(w2124, "", 1, {world_19414, x12_20374, Value(yj_20377), Value(m3_20359), Value(reinterpret_cast<uint64_t>(i_20363), 0), Value(n3_20352), z_20353, Value(X_20364), Value(awake_20372), Value(on13_20371), r_20365, Value(p_20366)}, 2)), undefined, STILL_19521, c2_19412, still__19522, box10_19413, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519); });
continue;
}
}
double W9_20378 = ((9.0 + (5.0 * num(({ const Value t35818[] = {get(world_19414, NM(131), SITE(23067)), Value(763.0), i_20363->v}; call(G.hash_228, undefined, t35818, uint32_t(3)); })))) * m3_20359); double H6_20379 = (5.0 * m3_20359); double y_20380 = (yj_20377 + 1.5);
(void)({ const Value t35819 = c2_19412->v; invoke(t35819, NM(174), SITE(23068), nullptr, uint32_t(0)); });
(void)({ const Value t35820 = c2_19412->v; ({ const Value t35821[] = {x12_20374, Value(y_20380)}; invoke(t35820, NM(181), SITE(23069), t35821, uint32_t(2)); }); });
(void)({ const Value t35822 = c2_19412->v; ({ const Value t35823[] = {x12_20374, Value((y_20380 - H6_20379))}; invoke(t35822, NM(180), SITE(23070), t35823, uint32_t(2)); }); });
(void)({ const Value t35824 = c2_19412->v; ({ const Value t35825[] = {add(x12_20374, Value((W9_20378 * 0.5))), Value(((y_20380 - H6_20379) - (3.4 * m3_20359)))}; invoke(t35824, NM(180), SITE(23071), t35825, uint32_t(2)); }); });
(void)({ const Value t35826 = c2_19412->v; ({ const Value t35827[] = {add(x12_20374, Value(W9_20378)), Value((y_20380 - H6_20379))}; invoke(t35826, NM(180), SITE(23072), t35827, uint32_t(2)); }); });
(void)({ const Value t35828 = c2_19412->v; ({ const Value t35829[] = {add(x12_20374, Value(W9_20378)), Value(y_20380)}; invoke(t35828, NM(180), SITE(23073), t35829, uint32_t(2)); }); });
if (less(r_20365, Value((p_20366 * 0.5)), 0)) {
{
(void)({ const Value t35830 = c2_19412->v; ({ const Value t35831[] = {add(x12_20374, Value((W9_20378 * 1.12))), Value(y_20380)}; invoke(t35830, NM(180), SITE(23074), t35831, uint32_t(2)); }); });
(void)({ const Value t35832 = c2_19412->v; ({ const Value t35833[] = {add(x12_20374, Value((W9_20378 * 1.12))), Value((y_20380 - (H6_20379 * 0.8)))}; invoke(t35832, NM(180), SITE(23075), t35833, uint32_t(2)); }); });
(void)({ const Value t35834 = c2_19412->v; ({ const Value t35835[] = {add(x12_20374, Value((W9_20378 * 2.4))), Value((y_20380 - (H6_20379 * 0.8)))}; invoke(t35834, NM(180), SITE(23076), t35835, uint32_t(2)); }); });
(void)({ const Value t35836 = c2_19412->v; ({ const Value t35837[] = {add(x12_20374, Value((W9_20378 * 2.4))), Value(y_20380)}; invoke(t35836, NM(180), SITE(23077), t35837, uint32_t(2)); }); });
}
}
(void)({ const Value t35838 = c2_19412->v; invoke(t35838, NM(179), SITE(23078), nullptr, uint32_t(0)); });
Value q2_20381 = ({ const Value t35839[] = {get(world_19414, NM(131), SITE(23079)), Value(764.0), i_20363->v}; call(G.hash_228, undefined, t35839, uint32_t(3)); }); Value wall5_20382 = (less(q2_20381, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20381, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t35841 = c2_19412->v; ({ const Value t35840 = f2125(wall5_20382, tone3_19512, z_20353, L3_19469, ground5_19505, airy2_19510, st4_19415, here3_19440); set(t35841, NM(25), t35840, SITE(23080)); t35840; }); });
(void)({ const Value t35842 = c2_19412->v; invoke(t35842, NM(176), SITE(23081), nullptr, uint32_t(0)); });
if (less(get(L3_19469->v, NM(278), SITE(23082)), Value(0.1), 1)) {
{
(void)({ const Value t35843 = c2_19412->v; invoke(t35843, NM(174), SITE(23083), nullptr, uint32_t(0)); });
(void)({ const Value t35844 = c2_19412->v; ({ const Value t35845[] = {x12_20374, Value((y_20380 - H6_20379))}; invoke(t35844, NM(181), SITE(23084), t35845, uint32_t(2)); }); });
(void)({ const Value t35846 = c2_19412->v; ({ const Value t35847[] = {add(x12_20374, Value((W9_20378 * 0.5))), Value(((y_20380 - H6_20379) - (3.4 * m3_20359)))}; invoke(t35846, NM(180), SITE(23085), t35847, uint32_t(2)); }); });
(void)({ const Value t35848 = c2_19412->v; ({ const Value t35849[] = {add(x12_20374, Value(W9_20378)), Value((y_20380 - H6_20379))}; invoke(t35848, NM(180), SITE(23086), t35849, uint32_t(2)); }); });
(void)({ const Value t35850 = c2_19412->v; invoke(t35850, NM(179), SITE(23087), nullptr, uint32_t(0)); });
if (less(r_20365, Value((p_20366 * 0.5)), 0)) {
{
(void)({ const Value t35851 = c2_19412->v; ({ const Value t35852[] = {add(x12_20374, Value((W9_20378 * 1.12))), Value((y_20380 - (H6_20379 * 0.8))), Value((W9_20378 * 1.28)), Value((H6_20379 * 0.3))}; invoke(t35851, NM(229), SITE(23088), t35852, uint32_t(4)); }); });
}
}
(void)({ Value t35861 = c2_19412->v; ({ const Value t35860 = (less(white2_19463->v, Value(0.3), 1) ? ({ const Value t35853[] = {({ const Value t35854[] = {f2339(z_20353, ({ const Value t35855[] = {get(L3_19469->v, NM(78), SITE(23089)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19469->v, NM(278), SITE(23090))))))}; call(G.mixc2_1816, undefined, t35855, uint32_t(3)); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23091)), Value((0.3 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23092))))))}; call(G.mixc2_1816, undefined, t35854, uint32_t(3)); })}; call(G.css2_1815, undefined, t35853, uint32_t(1)); }) : ({ const Value t35856[] = {({ const Value t35857[] = {f2339(z_20353, ({ const Value t35858 = L3_19469->v; ({ const Value t35859[] = {(less(q2_20381, Value(0.7), 0) ? G.ROOF_1897 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t35858, NM(394), SITE(23093), t35859, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23094)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23095)))))))}; call(G.mixc2_1816, undefined, t35857, uint32_t(3)); })}; call(G.css2_1815, undefined, t35856, uint32_t(1)); })); set(t35861, NM(25), t35860, SITE(23096)); t35860; }); });
(void)({ const Value t35862 = c2_19412->v; invoke(t35862, NM(176), SITE(23097), nullptr, uint32_t(0)); });
(void)({ const Value t35863 = c2_19412->v; invoke(t35863, NM(174), SITE(23098), nullptr, uint32_t(0)); });
(void)({ const Value t35864 = c2_19412->v; ({ const Value t35865[] = {x12_20374, Value(y_20380)}; invoke(t35864, NM(181), SITE(23099), t35865, uint32_t(2)); }); });
(void)({ const Value t35866 = c2_19412->v; ({ const Value t35867[] = {x12_20374, Value((y_20380 - H6_20379))}; invoke(t35866, NM(180), SITE(23100), t35867, uint32_t(2)); }); });
(void)({ const Value t35868 = c2_19412->v; ({ const Value t35869[] = {add(x12_20374, Value((W9_20378 * 0.5))), Value(((y_20380 - H6_20379) - (3.4 * m3_20359)))}; invoke(t35868, NM(180), SITE(23101), t35869, uint32_t(2)); }); });
(void)({ const Value t35870 = c2_19412->v; ({ const Value t35871[] = {add(x12_20374, Value(W9_20378)), Value((y_20380 - H6_20379))}; invoke(t35870, NM(180), SITE(23102), t35871, uint32_t(2)); }); });
(void)({ const Value t35872 = c2_19412->v; ({ const Value t35873[] = {add(x12_20374, Value(W9_20378)), Value(y_20380)}; invoke(t35872, NM(180), SITE(23103), t35873, uint32_t(2)); }); });
}
}
(void)({ Value t35877 = c2_19412->v; ({ const Value t35876 = ({ const Value t35874[] = {({ const Value t35875[] = {line8_19508->v, get(L3_19469->v, NM(289), SITE(23104)), Value(f2337(z_20353, st4_19415, here3_19440))}; call(G.mixc2_1816, undefined, t35875, uint32_t(3)); }), Value(0.5)}; call(G.css2_1815, undefined, t35874, uint32_t(2)); }); set(t35877, NM(173), t35876, SITE(23105)); t35876; }); });
(void)({ const double t35878 = 0.8; set(c2_19412->v, NM(177), Value(t35878), SITE(23106)); t35878; });
(void)({ const Value t35879 = c2_19412->v; invoke(t35879, NM(178), SITE(23107), nullptr, uint32_t(0)); });
if (awake_20372) {
{
(void)({ Value t35882 = c2_19412->v; ({ const Value t35881 = ({ const Value t35880[] = {G.WARM10_1890, Value(on13_20371)}; call(G.css2_1815, undefined, t35880, uint32_t(2)); }); set(t35882, NM(25), t35881, SITE(23108)); t35881; }); });
(void)({ const Value t35883 = c2_19412->v; ({ const Value t35884[] = {add(x12_20374, Value((W9_20378 * 0.22))), Value((y_20380 - (H6_20379 * 0.62))), sz_20373, Value((num(sz_20373) * 1.1))}; invoke(t35883, NM(44), SITE(23109), t35884, uint32_t(4)); }); });
if (less(r_20365, Value((p_20366 * 0.6)), 0)) {
(void)({ const Value t35885 = c2_19412->v; ({ const Value t35886[] = {add(x12_20374, Value((W9_20378 * 0.6))), Value((y_20380 - (H6_20379 * 0.62))), sz_20373, Value((num(sz_20373) * 1.1))}; invoke(t35885, NM(44), SITE(23110), t35886, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20372) {
continue;
}
(void)({ Value t35889 = c2_19412->v; ({ const Value t35888 = ({ const Value t35887[] = {G.WARM10_1890, Value(on13_20371)}; call(G.css2_1815, undefined, t35887, uint32_t(2)); }); set(t35889, NM(25), t35888, SITE(23111)); t35888; }); });
Value y12_20375 = ({ Value t35893 = add(element(Y_19572->v, j_20367), Value(1.0)); add(t35893, Value(({ double t35892 = Jmin(14.0, (({ Value t35890 = element(B13_19573->v, j_20367); (num(t35890) - num(element(Y_19572->v, j_20367))); }) * 0.3)); (t35892 * num(({ const Value t35891[] = {get(world_19414, NM(131), SITE(23112)), Value(762.0), i_20363->v}; call(G.hash_228, undefined, t35891, uint32_t(3)); }))); }))); });
(void)({ const Value t35894 = c2_19412->v; ({ const Value t35895[] = {x12_20374, y12_20375, sz_20373, sz_20373}; invoke(t35894, NM(44), SITE(23113), t35895, uint32_t(4)); }); });
if (less(r_20365, Value((p_20366 * 0.35)), 0)) {
(void)({ const Value t35896 = c2_19412->v; ({ const Value t35897[] = {add(x12_20374, Value((num(sz_20373) * 2.4))), add(y12_20375, Value(0.4)), sz_20373, sz_20373}; invoke(t35896, NM(44), SITE(23114), t35897, uint32_t(4)); }); });
}
if (less(r_20365, Value((p_20366 * 0.15)), 0)) {
(void)({ const Value t35898 = c2_19412->v; ({ const Value t35899[] = {add(x12_20374, Value((num(sz_20373) * 6.0))), add(y12_20375, sz_20373), sz_20373, sz_20373}; invoke(t35898, NM(44), SITE(23115), t35899, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// h5 59922
Value f2198(Value n3_20990, Value world_19414, Value i_20981) { Globals& G = *now_; 
return ({ const Value t37708[] = {get(world_19414, NM(131), SITE(24183)), add(Value(975.0), n3_20990), i_20981}; call(G.hash_228, undefined, t37708, uint32_t(3)); });
}
Value w2198(const Call& c) { (void)c; const Value world_19414 = c.fn->held_()[0]; const Value i_20981 = c.fn->held_()[1]; return Value(f2198(c[0], world_19414, i_20981)); }
// verge5 61186
Value f2301(Value R02_21627, Value world_19414, Value V4_19551, Box* X02_19547, double dX_19546, double M7_19549, Value bridges_19557, Box* tunnels_19558, Box* near13_19556, Box* smear_19513, Box* RG_19426, Box* stop2_19560, Box* s2_19435, Value off3_19423, Box* bare6_19460, Box* frost_19502, Box* L3_19469, Box* dry6_19503, Box* now4_19494, Box* ground5_19505, Box* carX_19443, Value box10_19413, Box* dz_19425, Box* f3_19433, Box* right_19447, Box* bot_19446, Box* yh_19445, Box* PY_19449, Box* c2_19412, Box* PX_19448, Value N__19553, Value edge5_19634, Value back5_19635, Value P15_19550, Box* line8_19508, Box* eye4_19441, Box* time_19427, Box* here3_19440, Box* pale2_19507, Box* white2_19463, Box* autumn2_19459, Box* rock3_19506, Box* LEAFS2_19497, Box* stations_19559, Box* doy_19458, Box* snowy7_19501, Box* H0_19442, Box* tone3_19512, Box* airy2_19510, Value st4_19415, Value rested_19617, Box* X12_19548, Box* glare_19486, Box* land2_19430, Box* sunEl_19452, Box* rests_19416, Box* SOFT9_19472, Box* herd_19627, Box* dust2_19628, Box* veh_19669, Box* turn5_19429, Box* blinkOn_19629, Box* folk3_19623, Box* looks_19622, Box* v_19422, Box* stroll2_19624, Box* keep4_19523, Box* big3_19516, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* vel_19421, Box* k_19432, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* ride6_19667, Box* lives_19619, Box* animal_19625, Box* headlamp_19671, Box* clearOf_19563, Box* kit__19519, Box* WX_19470, Box* note2_19517, Box* gone__19428, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { Globals& G = *now_; 
Value q2_21629 = ({ const Value t39464[] = {Value(((num(smear_19513->v) - 0.35) / 1.1))}; call(G.clamp4_224, undefined, t39464, uint32_t(1)); }); Value RR_21630 = element(RG_19426->v, R02_21627); bool town2_21631 = (!!truthy(get(RR_21630, NM(124), SITE(25255))) && !truthy(get(RR_21630, NM(463), SITE(25256)))); Value open__21632 = (truthy(({ const bool t39465 = town2_21631; !t39465 ? Value(t39465) : stop2_19560->v; })) ? add(get(G.STOP_774, NM(125), SITE(25257)), Value(40.0)) : Value(0.0)); bool dryland_21634 = !!truthy(get(RR_21630, NM(497), SITE(25258))); bool stony_21635 = ((!!truthy(get(RR_21630, NM(1449), SITE(25259))) || dryland_21634) || !!truthy(get(RR_21630, NM(1435), SITE(25260)))); double zA_21636 = ((num(f2363(s2_19435->v, world_19414)) - 0.9) - num(off3_19423)); double summer3_21637 = (1.0 - num(bare6_19460->v)); bool mow_21638 = ((equal(get(get(world_19414, NM(78), SITE(25261)), NM(49), SITE(25262)), TX(42)) || equal(get(get(world_19414, NM(78), SITE(25263)), NM(49), SITE(25264)), TX(35))) && !stony_21635);
Value leaf4_21639 = f2335(f2330(({ const Value t39466 = L3_19469->v; ({ const Value t39467[] = {f2336(({ const Value t39468 = f2331(get(RR_21630, NM(1433), SITE(25265)), doy_19458); truthy(t39468) ? t39468 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19414, bare6_19460, doy_19458, here3_19440)}; invoke(t39466, NM(282), SITE(25266), t39467, uint32_t(1)); }); }), L3_19469), undefined, snowy7_19501, white2_19463); Value lo_21640 = ({ const Value t39469[] = {leaf4_21639, ground5_19505->v, Value(0.35)}; call(G.mixc2_1816, undefined, t39469, uint32_t(3)); }); Value blade_21641 = Value(array());
if (town2_21631) {
{
if (truthy(open__21632)) {
{
Value zt_21668 = add(f2363(s2_19435->v, world_19414), Value(1.0)); double zl_21669 = (Jmax(3.0, ({ double t39470 = (4.6 * num(f3_19433->v)); (t39470 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); })) - num(dz_19425->v)); double y_21670 = (f2319(({ const Value t39471 = world_19414; ({ const Value t39472[] = {s2_19435->v}; invoke(t39471, NM(40), SITE(25267), t39472, uint32_t(1)); }); }), zt_21668, yh_19445, H0_19442, f3_19433, dz_19425) - 30.0);
(void)({ const Value t39473 = c2_19412->v; invoke(t39473, NM(31), SITE(25268), nullptr, uint32_t(0)); });
(void)({ const Value t39474 = c2_19412->v; invoke(t39474, NM(174), SITE(25269), nullptr, uint32_t(0)); });
if ((({ Value t39475 = f2318(Value((num(get(stop2_19560->v, NM(77), SITE(25270))) - num(open__21632))), zt_21668, carX_19443, s2_19435, f3_19433, dz_19425); less(t39475, get(box10_19413, NM(7), SITE(25271)), 1); }) || ({ Value t39476 = f2318(Value((num(get(stop2_19560->v, NM(77), SITE(25272))) - num(open__21632))), Value(zl_21669), carX_19443, s2_19435, f3_19433, dz_19425); less(t39476, get(box10_19413, NM(7), SITE(25273)), 1); }))) {
(void)f2305(Value((num(get(stop2_19560->v, NM(77), SITE(25274))) - num(open__21632))), (-1.0), c2_19412, box10_19413, right_19447, y_21670, PX_19448, zt_21668, PY_19449, world_19414, zl_21669, bot_19446, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
if ((less(f2318(add(get(stop2_19560->v, NM(77), SITE(25275)), open__21632), zt_21668, carX_19443, s2_19435, f3_19433, dz_19425), right_19447->v, 0) || less(f2318(add(get(stop2_19560->v, NM(77), SITE(25276)), open__21632), Value(zl_21669), carX_19443, s2_19435, f3_19433, dz_19425), right_19447->v, 0))) {
(void)f2305(add(get(stop2_19560->v, NM(77), SITE(25277)), open__21632), 1.0, c2_19412, box10_19413, right_19447, y_21670, PX_19448, zt_21668, PY_19449, world_19414, zl_21669, bot_19446, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
}
(void)({ const Value t39477 = c2_19412->v; invoke(t39477, NM(305), SITE(25278), nullptr, uint32_t(0)); });
}
}
Value E2_21658 = ({ const Value t39479 = G.drawRoad_6553; Value t39478 = get(t39479, NM(1490), SITE(25279)); if (!truthy(t39478)) { t39478 = ({ const Value t39480[] = {Value(400.0)}; construct(global(NM(528), SITE(25281)), t39480, uint32_t(1)); }); set(t39479, NM(1490), t39478, SITE(25280)); } t39478; }); Value E3_21659 = ({ const Value t39482 = G.drawRoad_6553; Value t39481 = get(t39482, NM(1491), SITE(25282)); if (!truthy(t39481)) { t39481 = ({ const Value t39483[] = {Value(400.0)}; construct(global(NM(528), SITE(25284)), t39483, uint32_t(1)); }); set(t39482, NM(1491), t39481, SITE(25283)); } t39481; }); double z2_21660 = (zA_21636 + 0.3); double zb_21661 = (Jmax(3.0, ({ double t39484 = (4.6 * num(f3_19433->v)); (t39484 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); })) - num(dz_19425->v)); Value own__21662 = f2331(({ const Value t39485 = get(RR_21630, NM(1441), SITE(25285)); !t39485.none() ? t39485 : get(get(world_19414, NM(78), SITE(25286)), NM(1441), SITE(25287)); }), doy_19458); Value floor__21663 = (truthy(({ const Value t39486 = global(NM(169), SITE(25288)); ({ const Value t39487[] = {own__21662}; invoke(t39486, NM(1492), SITE(25289), t39487, uint32_t(1)); }); })) ? own__21662 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_21664 = (({ Value t39492 = ({ const Value t39488 = global(NM(14), SITE(25290)); ({ Arr* t39489 = array(1); spread(t39489, floor__21663); const Value t39489r = invoke(t39488, NM(303), SITE(25291), t39489->a, uint32_t(t39489->n)); keep(t39489); t39489r; }); }); (num(t39492) - num(({ const Value t39490 = global(NM(14), SITE(25292)); ({ Arr* t39491 = array(1); spread(t39491, floor__21663); const Value t39491r = invoke(t39490, NM(302), SITE(25293), t39491->a, uint32_t(t39491->n)); keep(t39491); t39491r; }); }))); }) < 34.0);
{ double i_21674 = 0.0;
for (; (i_21674 <= M7_19549); (i_21674 = (i_21674 + 1.0))) {
{
(void)({ double t39495 = i_21674; ({ const double t39494 = (num(element(N__19553, i_21674)) - 0.6); put(E2_21658, Value(t39495), Value(t39494)); t39494; }); });
(void)({ double t39497 = i_21674; ({ const double t39496 = (num(element(N__19553, i_21674)) - 1.1); put(E3_21659, Value(t39497), Value(t39496)); t39496; }); });
}
} }
(void)({ const Value t39498 = c2_19412->v; invoke(t39498, NM(174), SITE(25294), nullptr, uint32_t(0)); });
(void)f2402(E2_21658, Value(0.12), M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)f2403(E3_21659, undefined, M7_19549, c2_19412, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)({ const Value t39499 = c2_19412->v; invoke(t39499, NM(179), SITE(25295), nullptr, uint32_t(0)); });
(void)({ Value t39504 = c2_19412->v; ({ const Value t39503 = ({ const Value t39500[] = {({ const Value t39501 = L3_19469->v; ({ const Value t39502[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39501, NM(282), SITE(25296), t39502, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t39500, uint32_t(1)); }); set(t39504, NM(25), t39503, SITE(25297)); t39503; }); });
(void)({ const Value t39505 = c2_19412->v; invoke(t39505, NM(176), SITE(25298), nullptr, uint32_t(0)); });
(void)({ const Value t39506 = c2_19412->v; invoke(t39506, NM(174), SITE(25299), nullptr, uint32_t(0)); });
(void)f2402(E3_21659, Value(0.12), M7_19549, PX_19448, X02_19547, dX_19546, PY_19449, P15_19550, c2_19412, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
{ double i_21675 = M7_19549;
for (; (i_21675 >= 0.0); (i_21675 = (i_21675 - 1.0))) {
(void)({ const Value t39508 = c2_19412->v; ({ const Value t39509[] = {f2318(add(X02_19547->v, Value((i_21675 * dX_19546))), Value(zb_21661), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(element(P15_19550, i_21675), Value(0.12)), Value(zb_21661), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t39508, NM(180), SITE(25300), t39509, uint32_t(2)); }); });
} }
(void)({ const Value t39510 = c2_19412->v; invoke(t39510, NM(179), SITE(25301), nullptr, uint32_t(0)); });
(void)({ Value t39517 = c2_19412->v; ({ const Value t39516 = ({ const Value t39511[] = {f2335(({ const Value t39512 = L3_19469->v; ({ const Value t39513[] = {({ const Value t39514 = floor__21663; ({ const Value t39515[] = {Value(function(w2306, "", 1, {}, 2))}; invoke(t39514, NM(16), SITE(25302), t39515, uint32_t(1)); }); })}; invoke(t39512, NM(282), SITE(25303), t39513, uint32_t(1)); }); }), Value(0.6), snowy7_19501, white2_19463)}; call(G.css2_1815, undefined, t39511, uint32_t(1)); }); set(t39517, NM(25), t39516, SITE(25304)); t39516; }); });
(void)({ const Value t39518 = c2_19412->v; invoke(t39518, NM(176), SITE(25305), nullptr, uint32_t(0)); });
const Value t39519 = listOf(f2304(z2_21660, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a3_21665 = element(t39519, 0.0); Value b2_21666 = element(t39519, 1.0);
double j_21667 = (1.0 - num(({ const Value t39520[] = {Value(((num(smear_19513->v) - 0.3) / 0.3))}; call(G.clamp4_224, undefined, t39520, uint32_t(1)); })));
if (slabs2_21664) {
{
(void)({ const Value t39521 = c2_19412->v; invoke(t39521, NM(174), SITE(25306), nullptr, uint32_t(0)); });
{ double e_21677 = 1.0;
for (; (e_21677 < 6.0); (e_21677 = (e_21677 + 1.0))) {
{
double zl_21678 = ((z2_21660 - 0.5) - (e_21677 * 1.5));
if ((zl_21678 < zb_21661)) {
break;
}
{ double i_21679 = 0.0;
for (; (i_21679 <= M7_19549); (i_21679 = (i_21679 + 1.0))) {
(void)({ const Value t39524 = c2_19412->v; const Value t39525 = element(t39524, (truthy(i_21679) ? TX(106) : TX(107))); ({ const Value t39526[] = {f2318(add(X02_19547->v, Value((i_21679 * dX_19546))), Value(zl_21678), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(element(P15_19550, i_21679), Value(0.12)), Value(zl_21678), yh_19445, H0_19442, f3_19433, dz_19425))}; call(t39525, t39524, t39526, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39530 = c2_19412->v; ({ const Value t39529 = ({ const Value t39527[] = {({ const Value t39528[] = {line8_19508->v, G.BLACK7_1894, Value(0.4)}; call(G.mixc2_1816, undefined, t39528, uint32_t(3)); }), Value(0.3)}; call(G.css2_1815, undefined, t39527, uint32_t(2)); }); set(t39530, NM(173), t39529, SITE(25307)); t39529; }); });
(void)({ const double t39531 = 0.8; set(c2_19412->v, NM(177), Value(t39531), SITE(25308)); t39531; });
(void)({ const Value t39532 = c2_19412->v; invoke(t39532, NM(178), SITE(25309), nullptr, uint32_t(0)); });
}
}
if ((slabs2_21664 && (j_21667 > 0.05))) {
{
double to_21680 = Jmax(zb_21661, (z2_21660 - 8.0));
(void)({ const Value t39533 = c2_19412->v; invoke(t39533, NM(174), SITE(25310), nullptr, uint32_t(0)); });
{ double X_21681 = (std::floor((num(a3_21665) / 1.5)) * 1.5);
for (; less(Value(X_21681), b2_21666, 0); (void)(X_21681 = (X_21681 + 1.5))) {
{
(void)({ const Value t39535 = c2_19412->v; ({ const Value t39536[] = {f2318(Value(X_21681), Value((z2_21660 - 0.5)), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(({ const Value t39537 = world_19414; ({ const Value t39538[] = {Value(X_21681)}; invoke(t39537, NM(40), SITE(25311), t39538, uint32_t(1)); }); }), Value(0.12)), Value((z2_21660 - 0.5)), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t39535, NM(181), SITE(25312), t39536, uint32_t(2)); }); });
(void)({ const Value t39539 = c2_19412->v; ({ const Value t39540[] = {f2318(Value(X_21681), Value(to_21680), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(({ const Value t39541 = world_19414; ({ const Value t39542[] = {Value(X_21681)}; invoke(t39541, NM(40), SITE(25313), t39542, uint32_t(1)); }); }), Value(0.12)), Value(to_21680), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t39539, NM(180), SITE(25314), t39540, uint32_t(2)); }); });
}
} }
(void)({ Value t39546 = c2_19412->v; ({ const Value t39545 = ({ const Value t39543[] = {({ const Value t39544[] = {line8_19508->v, G.BLACK7_1894, Value(0.4)}; call(G.mixc2_1816, undefined, t39544, uint32_t(3)); }), Value((0.45 * j_21667))}; call(G.css2_1815, undefined, t39543, uint32_t(2)); }); set(t39546, NM(173), t39545, SITE(25315)); t39545; }); });
(void)({ const double t39547 = 0.8; set(c2_19412->v, NM(177), Value(t39547), SITE(25316)); t39547; });
(void)({ const Value t39548 = c2_19412->v; invoke(t39548, NM(178), SITE(25317), nullptr, uint32_t(0)); });
}
}
if (truthy(open__21632)) {
(void)({ const Value t39549 = c2_19412->v; invoke(t39549, NM(38), SITE(25318), nullptr, uint32_t(0)); });
}
}
}
if (town2_21631) {
(void)({ double t39552 = (num(f2363(s2_19435->v, world_19414)) - 0.1); double t39553 = ({ double t39551 = (7.0 - num(dz_19425->v)); Jmax(t39551, (({ double t39550 = (4.6 * num(f3_19433->v)); (t39550 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); }) - num(dz_19425->v))); }); Value t39554 = get(world_19414, NM(40), SITE(25319)); f2090(Value(t39552), Value(t39553), t39554, get(world_19414, NM(40), SITE(25320)), near13_19556, box10_19413, right_19447, c2_19412, tone3_19512, line8_19508, L3_19469, airy2_19510, PX_19448, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442, frost_19502, snowy7_19501, white2_19463, ground5_19505, st4_19415, here3_19440); });
}
if (town2_21631) {
(void)f2299(rested_19617, X02_19547, X12_19548, near13_19556, f3_19433, dz_19425, smear_19513, PX_19448, PY_19449, world_19414, L3_19469, line8_19508, c2_19412, box10_19413, glare_19486, land2_19430, white2_19463, here3_19440, bare6_19460, autumn2_19459, sunEl_19452, doy_19458, rests_19416, airy2_19510, tone3_19512, SOFT9_19472, herd_19627, time_19427, dust2_19628, veh_19669, turn5_19429, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, carX_19443, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, vel_19421, k_19432, bot_19446, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, thick_19488, win3_19491, hour_19487, dew_19515, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, ride6_19667, lives_19619, animal_19625, headlamp_19671, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
double z0_21643 = zA_21636; double zMin_21644 = Jmax(8.5, (({ double t39555 = (num(eye4_19441->v) * num(f3_19433->v)); (t39555 / Jmax(1.0, (num(bot_19446->v) - num(yh_19445->v)))); }) - 1.0));
if (truthy(({ const bool t39556 = !town2_21631; t39556 ? Value(t39556) : open__21632; }))) {
{ double e_21683 = 0.0;
for (; (e_21683 < 12.0); (e_21683 = (e_21683 + 1.0))) {
{
double z2_21684 = f2307(e_21683, z0_21643); double m4_21685 = (num(f3_19433->v) / num(add(Value(z2_21684), dz_19425->v))); const Value t39558 = listOf(f2304(z2_21684, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a3_21686 = element(t39558, 0.0); Value b2_21687 = element(t39558, 1.0);
if ((less(add(Value(z2_21684), dz_19425->v), Value(zMin_21644), 0) || (less(add(Value(z2_21684), dz_19425->v), Value(19.0), 0) && less(dz_19425->v, Value(0.0), 1)))) {
continue;
}
double gap3_21688 = ((dryland_21634 ? 2.2 : (stony_21635 ? 1.0 : 0.62)) * ((e_21683 > 4.0) ? 0.82 : 1.0)); double i0_21689 = std::floor((num(a3_21686) / gap3_21688)); double i1_21690 = std::ceil((num(b2_21687) / gap3_21688));
if ((less(q2_21629, Value(0.97), 0) && !truthy(get(RR_21630, NM(1435), SITE(25321))))) {
{
for (Walk t39559(listed({Value(0.0), Value(1.0)})); t39559.next();) { Value two8_21691 = t39559.now();
{
(void)({ const Value t39560 = c2_19412->v; invoke(t39560, NM(174), SITE(25322), nullptr, uint32_t(0)); });
{ double i_21692 = i0_21689;
for (; (i_21692 <= i1_21690); (i_21692 = (i_21692 + 1.0))) {
{
Value r_21693 = ({ const Value t39562[] = {get(world_19414, NM(131), SITE(25323)), Value((700.0 + e_21683)), Value(i_21692)}; call(G.hash_228, undefined, t39562, uint32_t(3)); }); double some2_21694 = (dryland_21634 ? 0.5 : (stony_21635 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39563[] = {get(world_19414, NM(131), SITE(25324)), Value((704.0 + e_21683)), Value(i_21692)}; call(G.hash_228, undefined, t39563, uint32_t(3)); }), Value(0.5), 0))), two8_21691) || less(r_21693, Value(some2_21694), 1)) || ((mow_21638 && (e_21683 > 2.0)) && less(({ const Value t39564[] = {get(world_19414, NM(131), SITE(25325)), Value((708.0 + e_21683)), Value(i_21692)}; call(G.hash_228, undefined, t39564, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_21695 = (({ double t39565 = i_21692; (t39565 + (num(r_21693) / some2_21694)); }) * gap3_21688);
if (f2302(X_21695, z2_21684, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560)) {
continue;
}
double zi_21696 = ((e_21683 > 2.0) ? (z2_21684 * (1.0 - (0.11 * num(({ const Value t39566[] = {get(world_19414, NM(131), SITE(25326)), Value(703.0), Value(i_21692)}; call(G.hash_228, undefined, t39566, uint32_t(3)); }))))) : z2_21684); Value x_21697 = f2318(Value(X_21695), Value(zi_21696), carX_19443, s2_19435, f3_19433, dz_19425); double y_21698 = (f2319(({ const Value t39567 = world_19414; ({ const Value t39568[] = {Value(X_21695)}; invoke(t39567, NM(40), SITE(25327), t39568, uint32_t(1)); }); }), Value(zi_21696), yh_19445, H0_19442, f3_19433, dz_19425) + 1.5); double t_21699 = (((0.12 + (0.34 * Jpow(num(({ const Value t39569[] = {get(world_19414, NM(131), SITE(25328)), Value((706.0 + e_21683)), Value(i_21692)}; call(G.hash_228, undefined, t39569, uint32_t(3)); })), 1.6))) * m4_21685) * (dryland_21634 ? 1.2 : 1.0)); double sway2_21700 = ({ double t39572 = ({ double t39571 = (std::sin(({ double t39570 = (num(time_19427->v) * 1.6); (t39570 + (i_21692 * 0.9)); })) * 0.7); (t39571 - (num(get(here3_19440->v, NM(288), SITE(25329))) * 0.12)); }); (t39572 - (num(q2_21629) * 10.0)); }); double nb_21701 = (3.0 + double(i32((i_21692 * 7.0)) & i32(3.0)));
{ double j_21702 = 0.0;
for (; (j_21702 < nb_21701); (j_21702 = (j_21702 + 1.0))) {
{
Value u_21703 = ({ const Value t39574[] = {Value(i_21692), Value(j_21702), Value(e_21683)}; call(G.hash_228, undefined, t39574, uint32_t(3)); }); Value X13_21704 = add(x_21697, Value(((((num(u_21703) - 0.5) * gap3_21688) * m4_21685) * 0.7))); double T6_21705 = (t_21699 * (0.55 + (0.6 * num(({ const Value t39575[] = {Value(i_21692), Value(j_21702), Value(9.0)}; call(G.hash_228, undefined, t39575, uint32_t(3)); })))));
(void)({ const Value t39576 = c2_19412->v; ({ const Value t39577[] = {X13_21704, Value(y_21698)}; invoke(t39576, NM(181), SITE(25330), t39577, uint32_t(2)); }); });
(void)({ const Value t39578 = c2_19412->v; ({ const Value t39579[] = {X13_21704, Value((y_21698 - (T6_21705 * 0.7))), ({ Value t39580 = add(X13_21704, Value(sway2_21700)); add(t39580, Value(((num(u_21703) - 0.5) * 5.0))); }), Value((y_21698 - T6_21705))}; invoke(t39578, NM(227), SITE(25331), t39579, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39585 = c2_19412->v; ({ const Value t39584 = ({ const Value t39581[] = {(truthy(two8_21691) ? leaf4_21639 : ({ const Value t39582[] = {leaf4_21639, (truthy(double(i32(e_21683) & i32(1.0))) ? G.BLACK7_1894 : pale2_19507->v), Value((truthy(double(i32(e_21683) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1816, undefined, t39582, uint32_t(3)); })), Value(({ double t39583 = (0.6 + (0.3 * num(get(L3_19469->v, NM(278), SITE(25332))))); (t39583 * (1.0 - num(q2_21629))); }))}; call(G.css2_1815, undefined, t39581, uint32_t(2)); }); set(t39585, NM(173), t39584, SITE(25333)); t39584; }); });
(void)({ const double t39586 = 1.0; set(c2_19412->v, NM(177), Value(t39586), SITE(25334)); t39586; });
(void)({ const Value t39587 = c2_19412->v; invoke(t39587, NM(178), SITE(25335), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_21629, Value(0.03), 1)) {
{
(void)({ const Value t39588 = c2_19412->v; invoke(t39588, NM(174), SITE(25336), nullptr, uint32_t(0)); });
double g2_21706 = (gap3_21688 * 2.2);
{ double i_21707 = std::floor(((num(a3_21686) - num(smear_19513->v)) / g2_21706));
for (; ({ double t39590 = i_21707; (t39590 <= ((num(b2_21687) / g2_21706) + 1.0)); }); (i_21707 = (i_21707 + 1.0))) {
{
Value r_21708 = ({ const Value t39591[] = {get(world_19414, NM(131), SITE(25337)), Value((712.0 + e_21683)), Value(i_21707)}; call(G.hash_228, undefined, t39591, uint32_t(3)); });
if (less(r_21708, Value(0.8), 1)) {
continue;
}
double X_21709 = (({ double t39592 = i_21707; (t39592 + (num(r_21708) / 0.8)); }) * g2_21706);
if (f2302(X_21709, z2_21684, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560)) {
continue;
}
double y_21710 = ({ double t39596 = f2319(({ const Value t39593 = world_19414; ({ const Value t39594[] = {Value(X_21709)}; invoke(t39593, NM(40), SITE(25338), t39594, uint32_t(1)); }); }), Value(z2_21684), yh_19445, H0_19442, f3_19433, dz_19425); (t39596 - ((0.08 + (0.3 * num(({ const Value t39595[] = {get(world_19414, NM(131), SITE(25339)), Value((718.0 + e_21683)), Value(i_21707)}; call(G.hash_228, undefined, t39595, uint32_t(3)); })))) * m4_21685)); }); double W9_21711 = (num(smear_19513->v) * (0.5 + (0.72 * num(({ const Value t39597[] = {get(world_19414, NM(131), SITE(25340)), Value((719.0 + e_21683)), Value(i_21707)}; call(G.hash_228, undefined, t39597, uint32_t(3)); })))));
(void)({ const Value t39598 = c2_19412->v; ({ const Value t39599[] = {f2318(Value((X_21709 - W9_21711)), Value(z2_21684), carX_19443, s2_19435, f3_19433, dz_19425), Value((y_21710 - (({ Value t39604 = ({ const Value t39600 = world_19414; ({ const Value t39601[] = {Value((X_21709 - W9_21711))}; invoke(t39600, NM(40), SITE(25341), t39601, uint32_t(1)); }); }); (num(t39604) - num(({ const Value t39602 = world_19414; ({ const Value t39603[] = {Value(X_21709)}; invoke(t39602, NM(40), SITE(25342), t39603, uint32_t(1)); }); }))); }) * m4_21685)))}; invoke(t39598, NM(181), SITE(25343), t39599, uint32_t(2)); }); });
(void)({ const Value t39605 = c2_19412->v; ({ const Value t39606[] = {f2318(Value((X_21709 + W9_21711)), Value(z2_21684), carX_19443, s2_19435, f3_19433, dz_19425), Value((y_21710 - (({ Value t39611 = ({ const Value t39607 = world_19414; ({ const Value t39608[] = {Value((X_21709 + W9_21711))}; invoke(t39607, NM(40), SITE(25344), t39608, uint32_t(1)); }); }); (num(t39611) - num(({ const Value t39609 = world_19414; ({ const Value t39610[] = {Value(X_21709)}; invoke(t39609, NM(40), SITE(25345), t39610, uint32_t(1)); }); }))); }) * m4_21685)))}; invoke(t39605, NM(180), SITE(25346), t39606, uint32_t(2)); }); });
}
} }
(void)({ Value t39615 = c2_19412->v; ({ const Value t39614 = ({ const Value t39612[] = {(truthy(double(i32(e_21683) & i32(1.0))) ? leaf4_21639 : lo_21640), Value(({ double t39613 = (0.62 * num(q2_21629)); (t39613 * (0.4 + (0.6 * Jmax(num(get(L3_19469->v, NM(278), SITE(25347))), 0.35)))); }))}; call(G.css2_1815, undefined, t39612, uint32_t(2)); }); set(t39615, NM(173), t39614, SITE(25348)); t39614; }); });
(void)({ const double t39616 = 1.5; set(c2_19412->v, NM(177), Value(t39616), SITE(25349)); t39616; });
(void)({ const Value t39617 = c2_19412->v; invoke(t39617, NM(178), SITE(25350), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39625 = ({ const Value t39624 = ({ const Value t39623 = ({ const Value t39622 = ({ const Value t39621 = ({ const Value t39620 = ({ const Value t39619 = ({ const bool t39618 = !town2_21631; t39618 ? Value(t39618) : open__21632; }); !truthy(t39619) ? t39619 : Value(!dryland_21634); }); !truthy(t39620) ? t39620 : Value(!truthy(get(RR_21630, NM(1435), SITE(25351)))); }); !truthy(t39621) ? t39621 : Value(less(white2_19463->v, Value(0.15), 0)); }); !truthy(t39622) ? t39622 : Value((summer3_21637 > 0.3)); }); !truthy(t39623) ? t39623 : Value(less(autumn2_19459->v, Value(0.7), 0)); }); !truthy(t39624) ? t39624 : Value(less(q2_21629, Value(0.55), 0)); }); !truthy(t39625) ? t39625 : Value(less(get(L3_19469->v, NM(218), SITE(25352)), Value(0.99), 0)); }))) {
{
Value cols2_21712 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_21713 = 0.0;
for (; (e_21713 < 9.0); (e_21713 = (e_21713 + 1.0))) {
{
double z2_21714 = ((e_21713 < 3.0) ? ((zA_21636 - 1.0) - (e_21713 * 2.0)) : (f2307((e_21713 + 2.0), z0_21643) - 0.3));
if (less(add(Value(z2_21714), dz_19425->v), Value(zMin_21644), 0)) {
break;
}
double m4_21715 = (num(f3_19433->v) / num(add(Value(z2_21714), dz_19425->v))); const Value t39627 = listOf(f2304(z2_21714, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a3_21716 = element(t39627, 0.0); Value b2_21717 = element(t39627, 1.0);
{ double i_21718 = std::floor((num(a3_21716) / 1.3));
for (; ({ double t39629 = i_21718; (t39629 < (num(b2_21717) / 1.3)); }); (i_21718 = (i_21718 + 1.0))) {
{
Value r_21719 = ({ const Value t39630[] = {get(world_19414, NM(131), SITE(25353)), Value((724.0 + e_21713)), Value(i_21718)}; call(G.hash_228, undefined, t39630, uint32_t(3)); }); double X_21720 = (num(add(Value(i_21718), r_21719)) * 1.3);
if ((less(r_21719, Value(({ double t39633 = (0.1 + (0.4 * num(({ const Value t39631[] = {get(world_19414, NM(131), SITE(25354)), Value(727.0), Value((X_21720 / 60.0))}; call(G.noise_229, undefined, t39631, uint32_t(3)); })))); (t39633 * num(({ const Value t39632 = get(RR_21630, NM(1314), SITE(25355)); !t39632.none() ? t39632 : Value(1.0); }))); })), 1) || f2302(X_21720, z2_21714, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560))) {
continue;
}
(void)({ Value t39643 = c2_19412->v; ({ const Value t39642 = ({ const Value t39634[] = {({ const Value t39635 = L3_19469->v; ({ const Value t39636[] = {element(cols2_21712, double(i32(num(({ double t39639 = ((num(({ const Value t39637[] = {get(world_19414, NM(131), SITE(25356)), Value(728.0), Value((X_21720 / 90.0))}; call(G.noise_229, undefined, t39637, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t39639), ({ const Value t39638[] = {get(world_19414, NM(131), SITE(25357)), Value(729.0), Value(i_21718)}; call(G.hash_228, undefined, t39638, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t39635, NM(282), SITE(25358), t39636, uint32_t(1)); }); }), Value(({ double t39641 = (0.9 * (1.0 - (num(q2_21629) / 0.55))); (t39641 * (1.0 - num(({ const Value t39640[] = {get(L3_19469->v, NM(218), SITE(25359)), Value(0.4), Value(0.99)}; call(G.ease_227, undefined, t39640, uint32_t(3)); })))); }))}; call(G.css2_1815, undefined, t39634, uint32_t(2)); }); set(t39643, NM(25), t39642, SITE(25360)); t39642; }); });
Value x_21721 = f2318(Value(X_21720), Value(z2_21714), carX_19443, s2_19435, f3_19433, dz_19425); double y_21722 = f2319(({ const Value t39644 = world_19414; ({ const Value t39645[] = {Value(X_21720)}; invoke(t39644, NM(40), SITE(25361), t39645, uint32_t(1)); }); }), Value(z2_21714), yh_19445, H0_19442, f3_19433, dz_19425); double up6_21723 = ((0.22 + (((e_21713 < 3.0) ? 0.4 : 0.2) * num(r_21719))) * m4_21715);
if (((m4_21715 > 16.0) && less(q2_21629, Value(0.3), 0))) {
{
(void)({ const Value t39646 = c2_19412->v; invoke(t39646, NM(174), SITE(25362), nullptr, uint32_t(0)); });
(void)({ const Value t39647 = c2_19412->v; ({ const Value t39648[] = {add(x_21721, Value(((num(r_21719) - 0.3) * 5.0))), Value(y_21722)}; invoke(t39647, NM(181), SITE(25363), t39648, uint32_t(2)); }); });
(void)({ const Value t39649 = c2_19412->v; ({ const Value t39650[] = {x_21721, Value((y_21722 - (up6_21723 * 0.5))), x_21721, Value((y_21722 - up6_21723))}; invoke(t39649, NM(227), SITE(25364), t39650, uint32_t(4)); }); });
(void)({ Value t39653 = c2_19412->v; ({ const Value t39652 = ({ const Value t39651[] = {lo_21640, Value(0.8)}; call(G.css2_1815, undefined, t39651, uint32_t(2)); }); set(t39653, NM(173), t39652, SITE(25365)); t39652; }); });
(void)({ const double t39654 = 1.0; set(c2_19412->v, NM(177), Value(t39654), SITE(25366)); t39654; });
(void)({ const Value t39655 = c2_19412->v; invoke(t39655, NM(178), SITE(25367), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39656 = c2_19412->v; invoke(t39656, NM(174), SITE(25368), nullptr, uint32_t(0)); });
(void)({ const Value t39657 = c2_19412->v; ({ const Value t39658[] = {x_21721, Value((y_21722 - up6_21723)), Value(Jmax(1.3, (0.055 * m4_21715))), Value(0.0), Value(G.TAU34_1878)}; invoke(t39657, NM(190), SITE(25369), t39658, uint32_t(5)); }); });
(void)({ const Value t39659 = c2_19412->v; invoke(t39659, NM(176), SITE(25370), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t39661 = stony_21635; !t39661 ? Value(t39661) : ({ const bool t39660 = !town2_21631; t39660 ? Value(t39660) : open__21632; }); }))) {
{
Value tops2_21724 = Value(array());
(void)({ const Value t39662 = c2_19412->v; invoke(t39662, NM(174), SITE(25371), nullptr, uint32_t(0)); });
{ double e_21725 = 0.0;
for (; (e_21725 < 7.0); (e_21725 = (e_21725 + 1.0))) {
{
double z2_21726 = ((e_21725 < 3.0) ? ((zA_21636 - 0.6) - (e_21725 * 2.1)) : (f2307((e_21725 + 3.0), z0_21643) - 0.5));
if (less(add(Value(z2_21726), dz_19425->v), Value(zMin_21644), 0)) {
break;
}
double m4_21727 = (num(f3_19433->v) / num(add(Value(z2_21726), dz_19425->v))); const Value t39664 = listOf(f2304(z2_21726, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a3_21728 = element(t39664, 0.0); Value b2_21729 = element(t39664, 1.0);
{ double i_21730 = std::floor((num(a3_21728) / 2.3));
for (; ({ double t39666 = i_21730; (t39666 < (num(b2_21729) / 2.3)); }); (i_21730 = (i_21730 + 1.0))) {
{
Value r_21731 = ({ const Value t39667[] = {get(world_19414, NM(131), SITE(25372)), Value((734.0 + e_21725)), Value(i_21730)}; call(G.hash_228, undefined, t39667, uint32_t(3)); }); double X_21732 = (num(add(Value(i_21730), r_21731)) * 2.3);
if ((less(r_21731, Value(0.45), 1) || f2302(X_21732, z2_21726, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560))) {
continue;
}
Value x_21733 = f2318(Value(X_21732), Value(z2_21726), carX_19443, s2_19435, f3_19433, dz_19425); double y_21734 = (f2319(({ const Value t39668 = world_19414; ({ const Value t39669[] = {Value(X_21732)}; invoke(t39668, NM(40), SITE(25373), t39669, uint32_t(1)); }); }), Value(z2_21726), yh_19445, H0_19442, f3_19433, dz_19425) + 1.0); double u_21735 = (((0.12 + (((0.8 * num(r_21731)) * num(r_21731)) * 2.0)) * m4_21727) * 0.6); double W9_21736 = (u_21735 + ((num(smear_19513->v) * m4_21727) * 0.25));
if ((u_21735 > 1.0)) {
(void)({ const Value t39670 = tops2_21724; ({ const Value t39671[] = {x_21733, Value(y_21734), Value(u_21735), Value(W9_21736)}; invoke(t39670, NM(2), SITE(25374), t39671, uint32_t(4)); }); });
}
(void)({ const Value t39672 = c2_19412->v; ({ const Value t39673[] = {Value((num(x_21733) - W9_21736)), Value(y_21734)}; invoke(t39672, NM(181), SITE(25375), t39673, uint32_t(2)); }); });
(void)({ const Value t39674 = c2_19412->v; ({ const Value t39675[] = {Value((num(x_21733) - (W9_21736 * 0.6))), Value((y_21734 - (u_21735 * 0.75)))}; invoke(t39674, NM(180), SITE(25376), t39675, uint32_t(2)); }); });
(void)({ const Value t39676 = c2_19412->v; ({ const Value t39677[] = {add(x_21733, Value((W9_21736 * 0.3))), Value((y_21734 - (u_21735 * 0.9)))}; invoke(t39676, NM(180), SITE(25377), t39677, uint32_t(2)); }); });
(void)({ const Value t39678 = c2_19412->v; ({ const Value t39679[] = {add(x_21733, Value(W9_21736)), Value((y_21734 - (u_21735 * 0.2)))}; invoke(t39678, NM(180), SITE(25378), t39679, uint32_t(2)); }); });
(void)({ const Value t39680 = c2_19412->v; ({ const Value t39681[] = {add(x_21733, Value((W9_21736 * 0.9))), Value(y_21734)}; invoke(t39680, NM(180), SITE(25379), t39681, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t39685 = c2_19412->v; ({ const Value t39684 = ({ const Value t39682[] = {({ const Value t39683[] = {rock3_19506->v, G.BLACK7_1894, Value(0.16)}; call(G.mixc2_1816, undefined, t39683, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_21629))))}; call(G.css2_1815, undefined, t39682, uint32_t(2)); }); set(t39685, NM(25), t39684, SITE(25380)); t39684; }); });
(void)({ const Value t39686 = c2_19412->v; invoke(t39686, NM(176), SITE(25381), nullptr, uint32_t(0)); });
(void)({ Value t39689 = c2_19412->v; ({ const Value t39688 = ({ const Value t39687[] = {line8_19508->v, Value((0.35 * (1.0 - num(q2_21629))))}; call(G.css2_1815, undefined, t39687, uint32_t(2)); }); set(t39689, NM(173), t39688, SITE(25382)); t39688; }); });
(void)({ const double t39690 = 0.8; set(c2_19412->v, NM(177), Value(t39690), SITE(25383)); t39690; });
(void)({ const Value t39691 = c2_19412->v; invoke(t39691, NM(178), SITE(25384), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_21724, SITE(25385)))) {
{
(void)({ const Value t39692 = c2_19412->v; invoke(t39692, NM(174), SITE(25386), nullptr, uint32_t(0)); });
{ double i_21737 = 0.0;
for (; ({ double t39694 = i_21737; less(Value(t39694), lengthOf(tops2_21724, SITE(25387)), 0); }); (void)(i_21737 = (i_21737 + 4.0))) {
{
Value x_21738 = element(tops2_21724, i_21737); Value y_21739 = element(tops2_21724, (i_21737 + 1.0)); Value u_21740 = element(tops2_21724, (i_21737 + 2.0)); Value W9_21741 = element(tops2_21724, (i_21737 + 3.0));
(void)({ const Value t39695 = c2_19412->v; ({ const Value t39696[] = {Value((num(x_21738) - (num(W9_21741) * 0.6))), Value((num(y_21739) - (num(u_21740) * 0.75)))}; invoke(t39695, NM(181), SITE(25388), t39696, uint32_t(2)); }); });
(void)({ const Value t39697 = c2_19412->v; ({ const Value t39698[] = {add(x_21738, Value((num(W9_21741) * 0.3))), Value((num(y_21739) - (num(u_21740) * 0.9)))}; invoke(t39697, NM(180), SITE(25389), t39698, uint32_t(2)); }); });
(void)({ const Value t39699 = c2_19412->v; ({ const Value t39700[] = {add(x_21738, W9_21741), Value((num(y_21739) - (num(u_21740) * 0.2)))}; invoke(t39699, NM(180), SITE(25390), t39700, uint32_t(2)); }); });
(void)({ const Value t39701 = c2_19412->v; ({ const Value t39702[] = {add(x_21738, Value((num(W9_21741) * 0.25))), Value((num(y_21739) - (num(u_21740) * 0.52)))}; invoke(t39701, NM(180), SITE(25391), t39702, uint32_t(2)); }); });
(void)({ const Value t39703 = c2_19412->v; ({ const Value t39704[] = {Value((num(x_21738) - (num(W9_21741) * 0.55))), Value((num(y_21739) - (num(u_21740) * 0.5)))}; invoke(t39703, NM(180), SITE(25392), t39704, uint32_t(2)); }); });
(void)({ const Value t39705 = c2_19412->v; invoke(t39705, NM(179), SITE(25393), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t39709 = c2_19412->v; ({ const Value t39708 = ({ const Value t39706[] = {({ const Value t39707[] = {rock3_19506->v, pale2_19507->v, Value((0.13 + (0.15 * num(get(L3_19469->v, NM(278), SITE(25394))))))}; call(G.mixc2_1816, undefined, t39707, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_21629))))}; call(G.css2_1815, undefined, t39706, uint32_t(2)); }); set(t39709, NM(25), t39708, SITE(25395)); t39708; }); });
(void)({ const Value t39710 = c2_19412->v; invoke(t39710, NM(176), SITE(25396), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t39712 = ({ const Value t39711 = get(RR_21630, NM(212), SITE(25397)); !truthy(t39711) ? t39711 : Value(!town2_21631); }); !truthy(t39712) ? t39712 : Value(less(q2_21629, Value(0.97), 0)); }))) {
for (Walk t39713(get(RR_21630, NM(212), SITE(25398))); t39713.next();) { const Value t39714 = listOf(t39713.now()); Value name_21742 = element(t39714, 0.0); Value lo2_21743 = element(t39714, 1.0); Value hi_21744 = element(t39714, 2.0); Value share8_21745 = element(t39714, 3.0); Value col_21746 = element(t39714, 4.0);
{
Value G18_21747 = element(G.SHAPES2_1921, name_21742); Value C6_21748 = ({ const Value t39716 = ({ const Value t39715 = f2331(col_21746, doy_19458); truthy(t39715) ? t39715 : element(LEAFS2_19497->v, name_21742); }); truthy(t39716) ? t39716 : get(LEAFS2_19497->v, NM(917), SITE(25399)); });
{ double e_21749 = 3.0;
for (; (e_21749 < 12.0); (e_21749 = (e_21749 + 1.0))) {
{
double z2_21750 = (f2307(e_21749, z0_21643) - 0.7); double m4_21751 = (num(f3_19433->v) / num(add(Value(z2_21750), dz_19425->v))); const Value t39718 = listOf(f2304(z2_21750, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a3_21752 = element(t39718, 0.0); Value b2_21753 = element(t39718, 1.0); double gap3_21754 = 3.1; double grow3_21755 = Jmin(1.0, ((num(add(Value(z2_21750), dz_19425->v)) - zMin_21644) / 0.8));
if ((grow3_21755 <= 0.0)) {
break;
}
(void)({ const Value t39719 = c2_19412->v; invoke(t39719, NM(174), SITE(25400), nullptr, uint32_t(0)); });
{ double i_21756 = std::floor(((num(a3_21752) - (num(hi_21744) * 1.5)) / gap3_21754));
for (; ({ double t39721 = i_21756; (t39721 <= (num(add(b2_21753, Value((num(hi_21744) * 1.5)))) / gap3_21754)); }); (i_21756 = (i_21756 + 1.0))) {
{
Value r_21757 = ({ const Value t39722[] = {get(world_19414, NM(131), SITE(25401)), Value(({ double t39723 = (760.0 + e_21749); (t39723 + (num(lo2_21743) * 90.0)); })), Value(i_21756)}; call(G.hash_228, undefined, t39722, uint32_t(3)); });
if (less(r_21757, Value((num(share8_21745) * ((0.35 + (1.3 * num(({ const Value t39724[] = {get(world_19414, NM(131), SITE(25402)), Value(758.0), Value(({ double t39725 = (i_21756 / 9.0); (t39725 + (e_21749 * 3.3)); }))}; call(G.noise_229, undefined, t39724, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_21758 = (({ double t39726 = i_21756; (t39726 + (num(r_21757) / num(share8_21745))); }) * gap3_21754);
if (f2302(X_21758, z2_21750, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560)) {
continue;
}
double zi_21759 = (z2_21750 * (1.0 - (0.1 * num(({ const Value t39727[] = {get(world_19414, NM(131), SITE(25403)), Value(759.0), Value(i_21756)}; call(G.hash_228, undefined, t39727, uint32_t(3)); }))))); double T6_21760 = (num(({ const Value t39728[] = {lo2_21743, hi_21744, ({ const Value t39729[] = {get(world_19414, NM(131), SITE(25404)), Value((757.0 + e_21749)), Value(i_21756)}; call(G.hash_228, undefined, t39729, uint32_t(3)); })}; call(G.mix3_225, undefined, t39728, uint32_t(3)); })) * m4_21751);
(void)({ const Value t39730[] = {c2_19412->v, ({ const Value t39734 = ({ const bool t39732 = (T6_21760 < 44.0); !t39732 ? Value(t39732) : get(element(G18_21747, double(i32(({ double t39731 = (i_21756 * 3.0); (t39731 + e_21749); })) & i32(3.0))), NM(580), SITE(25405)); }); truthy(t39734) ? t39734 : element(G18_21747, double(i32(({ double t39733 = (i_21756 * 3.0); (t39733 + e_21749); })) & i32(3.0))); }), f2318(Value(X_21758), Value(zi_21759), carX_19443, s2_19435, f3_19433, dz_19425), Value((f2319(({ const Value t39735 = world_19414; ({ const Value t39736[] = {Value(X_21758)}; invoke(t39735, NM(40), SITE(25406), t39736, uint32_t(1)); }); }), Value(zi_21759), yh_19445, H0_19442, f3_19433, dz_19425) + 2.0)), Value((T6_21760 * grow3_21755)), Value((1.15 + (((num(smear_19513->v) * m4_21751) * 0.3) / T6_21760)))}; call(G.poly_1931, undefined, t39730, uint32_t(6)); });
}
} }
(void)({ Value t39742 = c2_19412->v; ({ const Value t39741 = ({ const Value t39737[] = {({ const Value t39738[] = {f2335(({ const Value t39739 = L3_19469->v; ({ const Value t39740[] = {C6_21748}; invoke(t39739, NM(282), SITE(25407), t39740, uint32_t(1)); }); }), Value(0.8), snowy7_19501, white2_19463), get(L3_19469->v, NM(78), SITE(25408)), Value((0.3 * (1.0 - num(get(L3_19469->v, NM(278), SITE(25409))))))}; call(G.mixc2_1816, undefined, t39738, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_21629))))}; call(G.css2_1815, undefined, t39737, uint32_t(2)); }); set(t39742, NM(25), t39741, SITE(25410)); t39741; }); });
(void)({ const Value t39743 = c2_19412->v; invoke(t39743, NM(176), SITE(25411), nullptr, uint32_t(0)); });
if ((less(q2_21629, Value(0.5), 0) && !truthy(get(G18_21747, NM(291), SITE(25412))))) {
{
(void)({ Value t39746 = c2_19412->v; ({ const Value t39745 = ({ const Value t39744[] = {line8_19508->v, Value((0.3 * (1.0 - (2.0 * num(q2_21629)))))}; call(G.css2_1815, undefined, t39744, uint32_t(2)); }); set(t39746, NM(173), t39745, SITE(25413)); t39745; }); });
(void)({ const double t39747 = 0.8; set(c2_19412->v, NM(177), Value(t39747), SITE(25414)); t39747; });
(void)({ const Value t39748 = c2_19412->v; invoke(t39748, NM(178), SITE(25415), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G17_21646 = 340.0; double z_21647 = Jmin((zA_21636 - 3.6), (21.6 - num(off3_19423))); double m3_21648 = (num(f3_19433->v) / num(add(Value(z_21647), dz_19425->v))); const Value t39749 = listOf(f2304(z_21647, s2_19435, carX_19443, box10_19413, dz_19425, f3_19433, right_19447)); Value a2_21649 = element(t39749, 0.0); Value b_21650 = element(t39749, 1.0);
{ Box* j_21761 = box(Value(std::floor((num(a2_21649) / G17_21646))));
for (bool t39750 = false;; t39750 = true) { if (t39750) { j_21761 = box(j_21761->v); (j_21761->v = Value((num(j_21761->v) + 1.0)));
 } if (!({ Value t39751 = j_21761->v; less(t39751, Value(std::floor((num(b_21650) / G17_21646))), 2); })) break;
{
Value r_21762 = ({ const Value t39752[] = {get(world_19414, NM(131), SITE(25416)), Value(740.0), j_21761->v}; call(G.hash_228, undefined, t39752, uint32_t(3)); }); Value RF_21763 = element(RG_19426->v, get(({ const Value t39753 = world_19414; ({ const Value t39754[] = {Value((num(add(j_21761->v, Value(0.5))) * G17_21646)), Value(12.0)}; invoke(t39753, NM(53), SITE(25417), t39754, uint32_t(2)); }); }), NM(393), SITE(25418))); bool dryland2_21764 = !!truthy(get(RF_21763, NM(497), SITE(25419)));
if (truthy(({ const Value t39761 = ({ const Value t39758 = ({ const Value t39756 = ({ const Value t39755 = get(RF_21763, NM(124), SITE(25420)); !truthy(t39755) ? t39755 : Value(!truthy(get(RF_21763, NM(463), SITE(25421)))); }); truthy(t39756) ? t39756 : Value(town2_21631); }); truthy(t39758) ? t39758 : Value(less(r_21762, ({ const Value t39757 = get(RF_21763, NM(1493), SITE(25422)); !t39757.none() ? t39757 : Value((dryland2_21764 ? 0.55 : (less(get(RF_21763, NM(234), SITE(25423)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t39761) ? t39761 : ({ const Value t39759 = stations_19559->v; ({ const Value t39760[] = {Value(function(w2308, "", 1, {Value(reinterpret_cast<uint64_t>(j_21761), 0), Value(G17_21646)}, 2))}; invoke(t39759, NM(55), SITE(25424), t39760, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_21765 = (truthy(get(RF_21763, NM(1449), SITE(25425))) ? (less(r_21762, Value(0.3), 0) ? TX(1133) : TX(1902)) : ((dryland2_21764 || less(r_21762, Value(0.36), 0)) ? TX(1455) : TX(1902))); Value runs5_21767 = Value(array());
{
double A4_21770 = ((num(j_21761->v) * G17_21646) + 12.0); double B14_21771 = ({ double t39763 = (((num(j_21761->v) * G17_21646) + G17_21646) - 12.0); (t39763 - (90.0 * num(({ const Value t39762[] = {get(world_19414, NM(131), SITE(25426)), Value(741.0), j_21761->v}; call(G.hash_228, undefined, t39762, uint32_t(3)); })))); });
Value from3_21772 = null;
{ double X_21773 = A4_21770;
for (; (X_21773 < (B14_21771 + 12.0)); (void)(X_21773 = (X_21773 + 12.0))) {
{
bool ok2_21774 = ((((X_21773 + 12.0) <= B14_21771) && !f2302(X_21773, MISSING, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560)) && !f2302((X_21773 + 12.0), MISSING, world_19414, V4_19551, X02_19547, dX_19546, M7_19549, bridges_19557, tunnels_19558, town2_21631, near13_19556, open__21632, stop2_19560));
if ((ok2_21774 && equal(from3_21772, null))) {
(void)(from3_21772 = Value(X_21773));
}
if ((!ok2_21774 && !equal(from3_21772, null))) {
{
double g_21775 = (equal(kind3_21765, TX(1133)) ? 0.0 : (equal(kind3_21765, TX(1455)) ? 3.2 : 2.4)); Value A5_21776 = (truthy(g_21775) ? Value((std::ceil((num(from3_21772) / g_21775)) * g_21775)) : from3_21772); double B15_21777 = (truthy(g_21775) ? (std::floor((X_21773 / g_21775)) * g_21775) : X_21773);
if ((less(Value(B15_21777), a2_21649, 1) && less(A5_21776, b_21650, 0))) {
(void)({ const Value t39765 = runs5_21767; ({ const Value t39766[] = {listed({Value(Jmax(num(A5_21776), num(a2_21649))), Value(Jmin(B15_21777, num(b_21650))), A5_21776, Value(B15_21777)})}; invoke(t39765, NM(2), SITE(25427), t39766, uint32_t(1)); }); });
}
(void)(from3_21772 = null);
}
}
}
} }
}
for (Walk t39767(runs5_21767); t39767.next();) { const Value t39768 = listOf(t39767.now()); Value xa_21778 = element(t39768, 0.0); Value xb_21779 = element(t39768, 1.0); Value A4_21780 = element(t39768, 2.0); Value B14_21781 = element(t39768, 3.0);
{
if (((num(xb_21779) - num(xa_21778)) < 0.1)) {
continue;
}
double n3_21782 = Jmax(2.0, std::ceil(((num(xb_21779) - num(xa_21778)) / 3.0)));
if (equal(kind3_21765, TX(1133))) {
{
Value XS_21793 = Value(array());
{
Value X_21801 = xa_21778;
while (less(X_21801, xb_21779, 0)) {
{
(void)({ const Value t39769 = XS_21793; ({ const Value t39770[] = {X_21801}; invoke(t39769, NM(2), SITE(25428), t39770, uint32_t(1)); }); });
double st5_21802 = ((std::floor(((num(X_21801) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_21629, Value(0.6), 0) && less(Value(st5_21802), xb_21779, 0))) {
(void)({ const Value t39771 = XS_21793; ({ const Value t39772[] = {Value((st5_21802 - 0.05))}; invoke(t39771, NM(2), SITE(25429), t39772, uint32_t(1)); }); });
}
(void)(X_21801 = (less(q2_21629, Value(0.6), 0) ? Value(st5_21802) : add(X_21801, Value(1.86))));
}
}
(void)({ const Value t39773 = XS_21793; ({ const Value t39774[] = {xb_21779}; invoke(t39773, NM(2), SITE(25430), t39774, uint32_t(1)); }); });
}

(void)({ const Value t39775 = c2_19412->v; invoke(t39775, NM(174), SITE(25431), nullptr, uint32_t(0)); });
(void)({ const Value t39776 = XS_21793; ({ const Value t39777[] = {Value(function(w2315, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), world_19414, q2_21629, A4_21780, B14_21781, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(z_21647), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(m3_21648), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t39776, NM(21), SITE(25432), t39777, uint32_t(1)); }); });
{ double i_21811 = (num(lengthOf(XS_21793, SITE(25433))) - 1.0);
for (; (i_21811 >= 0.0); (i_21811 = (i_21811 - 1.0))) {
{
const Value t39779 = listOf(f2313(element(XS_21793, i_21811), Value(0.0), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); Value x_21812 = element(t39779, 0.0); Value y_21813 = element(t39779, 1.0);
(void)({ const Value t39780 = c2_19412->v; ({ const Value t39781[] = {x_21812, add(y_21813, Value(2.0))}; invoke(t39780, NM(180), SITE(25434), t39781, uint32_t(2)); }); });
}
} }
(void)({ const Value t39782 = c2_19412->v; invoke(t39782, NM(179), SITE(25435), nullptr, uint32_t(0)); });
(void)({ Value t39786 = c2_19412->v; ({ const Value t39785 = ({ const Value t39783[] = {({ const Value t39784[] = {rock3_19506->v, G.BLACK7_1894, Value(0.1)}; call(G.mixc2_1816, undefined, t39784, uint32_t(3)); })}; call(G.css2_1815, undefined, t39783, uint32_t(1)); }); set(t39786, NM(25), t39785, SITE(25436)); t39785; }); });
(void)({ const Value t39787 = c2_19412->v; invoke(t39787, NM(176), SITE(25437), nullptr, uint32_t(0)); });
(void)({ const Value t39788 = c2_19412->v; invoke(t39788, NM(174), SITE(25438), nullptr, uint32_t(0)); });
(void)({ const Value t39789 = XS_21793; ({ const Value t39790[] = {Value(function(w2316, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19412), 0), world_19414, q2_21629, A4_21780, B14_21781, Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(z_21647), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(m3_21648), Value(reinterpret_cast<uint64_t>(carX_19443), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0)}, 2))}; invoke(t39789, NM(21), SITE(25439), t39790, uint32_t(1)); }); });
(void)({ Value t39795 = c2_19412->v; ({ const Value t39794 = ({ const Value t39791[] = {(less(white2_19463->v, Value(0.3), 1) ? ({ const Value t39792[] = {get(L3_19469->v, NM(78), SITE(25440)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19469->v, NM(278), SITE(25441))))))}; call(G.mixc2_1816, undefined, t39792, uint32_t(3)); }) : ({ const Value t39793[] = {rock3_19506->v, pale2_19507->v, Value((0.16 + (0.16 * num(get(L3_19469->v, NM(278), SITE(25442))))))}; call(G.mixc2_1816, undefined, t39793, uint32_t(3)); })), Value(0.9)}; call(G.css2_1815, undefined, t39791, uint32_t(2)); }); set(t39795, NM(173), t39794, SITE(25443)); t39794; }); });
(void)({ Value t39797 = c2_19412->v; ({ const double t39796 = Jmax(1.0, ((less(white2_19463->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_21648)); set(t39797, NM(177), Value(t39796), SITE(25444)); t39796; }); });
(void)({ const Value t39798 = c2_19412->v; invoke(t39798, NM(178), SITE(25445), nullptr, uint32_t(0)); });
(void)f2314(0.2, ({ const Value t39799[] = {rock3_19506->v, G.BLACK7_1894, Value(0.5)}; call(G.mixc2_1816, undefined, t39799, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_21648)), c2_19412, XS_21793, world_19414, q2_21629, A4_21780, B14_21781, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
(void)f2314(0.44, ({ const Value t39800[] = {rock3_19506->v, G.BLACK7_1894, Value(0.45)}; call(G.mixc2_1816, undefined, t39800, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_21648)), c2_19412, XS_21793, world_19414, q2_21629, A4_21780, B14_21781, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442);
if (less(q2_21629, Value(0.2), 1)) {
{
(void)({ Value t39802 = ({ const Value t39801[] = {rock3_19506->v, G.BLACK7_1894, Value(0.3)}; call(G.mixc2_1816, undefined, t39801, uint32_t(3)); }); f2314(0.1, t39802, (0.5 * num(q2_21629)), (0.06 * m3_21648), c2_19412, XS_21793, world_19414, q2_21629, A4_21780, B14_21781, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442); });
(void)({ Value t39804 = ({ const Value t39803[] = {rock3_19506->v, pale2_19507->v, Value(0.2)}; call(G.mixc2_1816, undefined, t39803, uint32_t(3)); }); f2314(0.32, t39804, (0.4 * num(q2_21629)), (0.08 * m3_21648), c2_19412, XS_21793, world_19414, q2_21629, A4_21780, B14_21781, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442); });
(void)({ Value t39806 = ({ const Value t39805[] = {rock3_19506->v, G.BLACK7_1894, Value(0.24)}; call(G.mixc2_1816, undefined, t39805, uint32_t(3)); }); f2314(0.55, t39806, (0.5 * num(q2_21629)), (0.05 * m3_21648), c2_19412, XS_21793, world_19414, q2_21629, A4_21780, B14_21781, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, yh_19445, H0_19442); });
}
}
if (less(q2_21629, Value(0.8), 0)) {
{
(void)({ const Value t39807 = c2_19412->v; invoke(t39807, NM(174), SITE(25446), nullptr, uint32_t(0)); });
{ double i_21816 = std::floor((num(xa_21778) / 0.62));
for (; ({ double t39809 = i_21816; (t39809 < (num(xb_21779) / 0.62)); }); (i_21816 = (i_21816 + 1.0))) {
{ double e_21817 = 0.0;
for (; (e_21817 < 3.0); (e_21817 = (e_21817 + 1.0))) {
{
double X_21818 = (({ double t39813 = ({ double t39811 = i_21816; (t39811 + (0.5 * double(i32(e_21817) & i32(1.0)))); }); (t39813 + (0.3 * num(({ const Value t39812[] = {get(world_19414, NM(131), SITE(25447)), Value((744.0 + e_21817)), Value(i_21816)}; call(G.hash_228, undefined, t39812, uint32_t(3)); })))); }) * 0.62); Value u_21819 = ({ Value t39814 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t39814, e_21817); }); double t_21820 = f2312(Value(X_21818), world_19414, q2_21629, A4_21780, B14_21781);
if ((less(Value(X_21818), xa_21778, 0) || less(Value(t_21820), add(u_21819, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t39815 = c2_19412->v; ({ Arr* t39816 = array(1); spread(t39816, f2313(Value(X_21818), u_21819, PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); const Value t39816r = invoke(t39815, NM(181), SITE(25448), t39816->a, uint32_t(t39816->n)); keep(t39816); t39816r; }); });
(void)({ const Value t39817 = c2_19412->v; ({ Arr* t39818 = array(1); spread(t39818, f2313(Value((X_21818 + 0.05)), Value(Jmin(t_21820, num(add(u_21819, Value(((e_21817 == 1.0) ? 0.24 : 0.2)))))), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); const Value t39818r = invoke(t39817, NM(180), SITE(25449), t39818->a, uint32_t(t39818->n)); keep(t39818); t39818r; }); });
}
} }
} }
(void)({ Value t39822 = c2_19412->v; ({ const Value t39821 = ({ const Value t39819[] = {({ const Value t39820[] = {rock3_19506->v, G.BLACK7_1894, Value(0.6)}; call(G.mixc2_1816, undefined, t39820, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_21629))))}; call(G.css2_1815, undefined, t39819, uint32_t(2)); }); set(t39822, NM(173), t39821, SITE(25450)); t39821; }); });
(void)({ const double t39823 = 1.0; set(c2_19412->v, NM(177), Value(t39823), SITE(25451)); t39823; });
(void)({ const Value t39824 = c2_19412->v; invoke(t39824, NM(178), SITE(25452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39825 = c2_19412->v; invoke(t39825, NM(174), SITE(25453), nullptr, uint32_t(0)); });
for (Walk t39826(listed({listed({A4_21780, Value(1.0)}), listed({B14_21781, Value((-1.0))})})); t39826.next();) { const Value t39827 = listOf(t39826.now()); Value E2_21821 = element(t39827, 0.0); Value d_21822 = element(t39827, 1.0);
{ double e_21823 = 0.0;
for (; (e_21823 < 7.0); (e_21823 = (e_21823 + 1.0))) {
{
Value X_21824 = add(E2_21821, Value((num(d_21822) * ((9.0 * num(({ const Value t39829[] = {get(world_19414, NM(131), SITE(25454)), Value(747.0), Value(e_21823)}; call(G.hash_228, undefined, t39829, uint32_t(3)); }))) - 2.2)))); double u_21825 = (0.1 + (0.16 * num(({ const Value t39830[] = {get(world_19414, NM(131), SITE(25455)), Value(748.0), Value(e_21823)}; call(G.hash_228, undefined, t39830, uint32_t(3)); })))); double w2_21826 = ((u_21825 * 1.5) + (num(smear_19513->v) * 0.25));
if ((less(X_21824, Value((num(xa_21778) - 3.0)), 0) || less(X_21824, add(xb_21779, Value(3.0)), 1))) {
continue;
}
const Value t39831 = listOf(f2313(X_21824, Value(0.0), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); Value x_21827 = element(t39831, 0.0); Value y_21828 = element(t39831, 1.0);
(void)({ const Value t39832 = c2_19412->v; ({ const Value t39833[] = {Value((num(x_21827) - (w2_21826 * m3_21648))), add(y_21828, Value(2.0))}; invoke(t39832, NM(181), SITE(25456), t39833, uint32_t(2)); }); });
(void)({ const Value t39834 = c2_19412->v; ({ const Value t39835[] = {Value((num(x_21827) - (u_21825 * m3_21648))), Value((num(y_21828) - ((u_21825 * m3_21648) * 0.8)))}; invoke(t39834, NM(180), SITE(25457), t39835, uint32_t(2)); }); });
(void)({ const Value t39836 = c2_19412->v; ({ const Value t39837[] = {add(x_21827, Value(((u_21825 * 0.5) * m3_21648))), Value((num(y_21828) - (u_21825 * m3_21648)))}; invoke(t39836, NM(180), SITE(25458), t39837, uint32_t(2)); }); });
(void)({ const Value t39838 = c2_19412->v; ({ const Value t39839[] = {add(x_21827, Value((w2_21826 * m3_21648))), add(y_21828, Value(2.0))}; invoke(t39838, NM(180), SITE(25459), t39839, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39843 = c2_19412->v; ({ const Value t39842 = ({ const Value t39840[] = {({ const Value t39841[] = {rock3_19506->v, G.BLACK7_1894, Value(0.04)}; call(G.mixc2_1816, undefined, t39841, uint32_t(3)); })}; call(G.css2_1815, undefined, t39840, uint32_t(1)); }); set(t39843, NM(25), t39842, SITE(25460)); t39842; }); });
(void)({ const Value t39844 = c2_19412->v; invoke(t39844, NM(176), SITE(25461), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_21829 = ({ const Value t39845 = L3_19469->v; ({ const Value t39846[] = {(equal(kind3_21765, TX(1455)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t39845, NM(282), SITE(25462), t39846, uint32_t(1)); }); }); double gap3_21830 = (equal(kind3_21765, TX(1455)) ? 3.2 : 2.4); double W9_21831 = ((equal(kind3_21765, TX(1455)) ? 0.08 : 0.12) * m3_21648); double sm_21832 = ((num(smear_19513->v) * m3_21648) * 0.12);
if (equal(kind3_21765, TX(1455))) {
for (Walk t39847(listed({Value(0.35), Value(0.62), Value(0.88)})); t39847.next();) { Value u_21833 = t39847.now();
(void)f2310(u_21833, Jmax(0.8, (0.028 * m3_21648)), ({ const Value t39848 = L3_19469->v; ({ const Value t39849[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t39848, NM(282), SITE(25463), t39849, uint32_t(1)); }); }), 0.7, c2_19412, n3_21782, xa_21778, xb_21779, PX_19448, z_21647, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
}
} else {
for (Walk t39850(listed({Value(0.42), Value(0.8)})); t39850.next();) { Value u_21834 = t39850.now();
(void)f2310(u_21834, (0.11 * m3_21648), wood4_21829, 0.95, c2_19412, n3_21782, xa_21778, xb_21779, PX_19448, z_21647, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442);
}
}
(void)({ const Value t39851 = c2_19412->v; invoke(t39851, NM(174), SITE(25464), nullptr, uint32_t(0)); });
{ double X_21835 = (std::ceil(((num(xa_21778) / gap3_21830) - 0.001)) * gap3_21830);
for (; ({ double t39853 = X_21835; less(Value(t39853), add(xb_21779, Value(0.01)), 0); }); (void)(X_21835 = (X_21835 + gap3_21830))) {
{
Value x_21836 = f2318(Value(X_21835), Value(z_21647), carX_19443, s2_19435, f3_19433, dz_19425); double y_21837 = f2319(Value(f2309(Value(X_21835), world_19414)), Value(z_21647), yh_19445, H0_19442, f3_19433, dz_19425);
(void)({ const Value t39854 = c2_19412->v; ({ const Value t39855[] = {Value(((num(x_21836) - (W9_21831 / 2.0)) - (sm_21832 / 2.0))), Value((y_21837 - (0.98 * m3_21648))), Value((W9_21831 + sm_21832)), Value(((0.98 * m3_21648) + 2.0))}; invoke(t39854, NM(229), SITE(25465), t39855, uint32_t(4)); }); });
}
} }
(void)({ Value t39858 = c2_19412->v; ({ const Value t39857 = ({ const Value t39856[] = {wood4_21829, Value(Jmax(0.7, (W9_21831 / (W9_21831 + (sm_21832 * 0.8)))))}; call(G.css2_1815, undefined, t39856, uint32_t(2)); }); set(t39858, NM(25), t39857, SITE(25466)); t39857; }); });
(void)({ const Value t39859 = c2_19412->v; invoke(t39859, NM(176), SITE(25467), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// r 66994
Value w2604(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_23473 = c.fn->held_()[0];  Value n3_23477 = c[0]; 
return ({ const Value t42828[] = {get(q2_23473, NM(131), SITE(27407)), n3_23477}; call(G.hash_228, undefined, t42828, uint32_t(2)); });
}
// X 69716
Value f2658(Value l_23819, Value x_23813, double d_23815, double y_23814) { 
return ({ const Value t43631 = l_23819; ({ const Value t43632[] = {Value(function(w2659, "", 1, {x_23813, Value(d_23815), Value(y_23814)}, 2))}; invoke(t43631, NM(16), SITE(27876), t43632, uint32_t(1)); }); });
}
// trail 74536
Value f2766(Value K_24576, Value o_24577, Value x_24578, Value y_24579, Value m3_24580, Value z_24581) { Globals& G = *now_; 
double v_24582 = std::fabs(num(({ const Value t45333 = get(o_24577, NM(182), SITE(28930)); truthy(t45333) ? t45333 : Value(0.0); })));
if ((((v_24582 < 4.0) || less(get(get(K_24576, NM(145), SITE(28931)), NM(508), SITE(28932)), Value(0.3), 1)) || equal(get(o_24577, NM(158), SITE(28933)), TX(2016)))) {
return undefined;
}
if (!equal(get(({ const Value t45334 = get(K_24576, NM(144), SITE(28934)); ({ const Value t45335[] = {get(o_24577, NM(77), SITE(28935)), get(get(K_24576, NM(146), SITE(28936)), NM(147), SITE(28937))}; invoke(t45334, NM(53), SITE(28938), t45335, uint32_t(2)); }); }), NM(503), SITE(28939)), TX(217))) {
return undefined;
}
const Value t45336 = K_24576; needObject(t45336); Value c2_24583 = get(t45336, NM(154), SITE(28940)); Value css12_24584 = get(t45336, NM(248), SITE(28941)); Value mixc17_24585 = get(t45336, NM(249), SITE(28942)); Value L3_24586 = get(t45336, NM(186), SITE(28943)); Value dir_24587 = ({ const Value t45337 = get(o_24577, NM(139), SITE(28944)); truthy(t45337) ? t45337 : Value(1.0); }); Value k_24588 = ({ const Value t45338[] = {Value(((v_24582 - 4.0) / 18.0))}; call(G.clamp4_224, undefined, t45338, uint32_t(1)); }); double rear2_24589 = ({ Value t45340 = get(o_24577, NM(77), SITE(28945)); (num(t45340) - ((num(dir_24587) * num(({ const Value t45339 = get(o_24577, NM(58), SITE(28946)); truthy(t45339) ? t45339 : Value(4.0); }))) * 0.4)); }); double step4_24590 = (0.85 + (0.35 * num(k_24588))); double life_24591 = (1.1 + (1.6 * num(k_24588))); Value H6_24592 = get(get(K_24576, NM(144), SITE(28947)), NM(40), SITE(28948));
Value col_24593 = ({ const Value t45341[] = {({ const Value t45342[] = {get(K_24576, NM(381), SITE(28949)), get(L3_24586, NM(78), SITE(28950)), Value((0.2 * num(get(L3_24586, NM(218), SITE(28951)))))}; call(mixc17_24585, undefined, t45342, uint32_t(3)); }), ({ const Value t45343[] = {get(L3_24586, NM(289), SITE(28952)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_24586, NM(278), SITE(28953)))))}; call(mixc17_24585, undefined, t45343, uint32_t(3)); }), Value(0.5)}; call(mixc17_24585, undefined, t45341, uint32_t(3)); }); double n3_24594 = Jmin((truthy(get(o_24577, NM(119), SITE(28954))) ? 20.0 : 12.0), std::ceil(((v_24582 * life_24591) / step4_24590))); double base10_24595 = std::floor(((rear2_24589 * num(dir_24587)) / step4_24590)); double wind_24596 = (num(({ const Value t45344 = get(get(K_24576, NM(145), SITE(28955)), NM(288), SITE(28956)); truthy(t45344) ? t45344 : Value(0.0); })) * 0.35);
{ double j_24597 = n3_24594;
for (; (j_24597 >= 0.0); (j_24597 = (j_24597 - 1.0))) {
{
double id_24598 = (base10_24595 - j_24597); double X_24599 = ((id_24598 * step4_24590) * num(dir_24587)); double age2_24600 = (((rear2_24589 - X_24599) * num(dir_24587)) / v_24582); double a2_24601 = (age2_24600 / (((n3_24594 * step4_24590) / v_24582) + 0.01));
if (((age2_24600 < 0.0) || (a2_24601 >= 1.0))) {
continue;
}
Value h4_24602 = ({ const Value t45346[] = {Value(double(i32(num(get(o_24577, NM(49), SITE(28957)))) | i32(0.0))), Value(1840.0), Value(id_24598)}; call(G.hash_228, undefined, t45346, uint32_t(3)); }); double r_24603 = ((0.5 + ({ double t45347 = ((1.0 + (1.5 * num(k_24588))) * std::sqrt(age2_24600)); (t45347 * (0.75 + (0.5 * num(h4_24602)))); })) * num(m3_24580)); Value px3_24604 = ({ const Value t45348 = K_24576; ({ const Value t45349[] = {Value((X_24599 + (wind_24596 * age2_24600))), z_24581}; invoke(t45348, NM(311), SITE(28958), t45349, uint32_t(2)); }); }); double py2_24605 = ({ Value t45353 = ({ const Value t45350 = K_24576; ({ const Value t45351[] = {({ const Value t45352[] = {Value(X_24599)}; call(H6_24592, undefined, t45352, uint32_t(1)); }), z_24581}; invoke(t45350, NM(312), SITE(28959), t45351, uint32_t(2)); }); }); (num(t45353) - (r_24603 * (0.45 + (0.3 * num(h4_24602))))); }); double al_24606 = ({ double t45356 = ({ double t45355 = ((0.1 + (0.26 * num(k_24588))) * (1.0 - a2_24601)); (t45355 * num(({ const Value t45354[] = {Value(a2_24601), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t45354, uint32_t(3)); }))); }); (t45356 * (1.0 - (2.5 * num(get(get(K_24576, NM(145), SITE(28960)), NM(508), SITE(28961)))))); });
if ((less(px3_24604, Value((num(get(get(K_24576, NM(107), SITE(28962)), NM(7), SITE(28963))) - r_24603)), 0) || less(px3_24604, add(get(K_24576, NM(315), SITE(28964)), Value(r_24603)), 1))) {
continue;
}
Value g_24607 = ({ const Value t45357 = c2_24583; ({ const Value t45358[] = {px3_24604, Value(py2_24605), Value(0.0), px3_24604, Value(py2_24605), Value(r_24603)}; invoke(t45357, NM(42), SITE(28965), t45358, uint32_t(6)); }); });
(void)({ const Value t45359 = g_24607; ({ const Value t45360[] = {Value(0.0), ({ const Value t45361[] = {col_24593, Value(al_24606)}; call(css12_24584, undefined, t45361, uint32_t(2)); })}; invoke(t45359, NM(43), SITE(28966), t45360, uint32_t(2)); }); });
(void)({ const Value t45362 = g_24607; ({ const Value t45363[] = {Value(0.55), ({ const Value t45364[] = {col_24593, Value((al_24606 * 0.6))}; call(css12_24584, undefined, t45364, uint32_t(2)); })}; invoke(t45362, NM(43), SITE(28967), t45363, uint32_t(2)); }); });
(void)({ const Value t45365 = g_24607; ({ const Value t45366[] = {Value(1.0), ({ const Value t45367[] = {col_24593, Value(0.0)}; call(css12_24584, undefined, t45367, uint32_t(2)); })}; invoke(t45365, NM(43), SITE(28968), t45366, uint32_t(2)); }); });
(void)({ const Value t45368 = g_24607; set(c2_24583, NM(25), t45368, SITE(28969)); t45368; });
(void)({ const Value t45369 = c2_24583; ({ const Value t45370[] = {Value((num(px3_24604) - r_24603)), Value((py2_24605 - r_24603)), Value((r_24603 * 2.0)), Value((r_24603 * 2.0))}; invoke(t45369, NM(44), SITE(28970), t45370, uint32_t(4)); }); });
}
} }
(void)({ listed({x_24578, y_24579}); undefined; });
return undefined;
}
Value w2766(const Call& c) { (void)c;  return Value(f2766(c[0], c[1], c[2], c[3], c[4], c[5])); }
// paddies 75776
Value f2806(Value K_24848, Value n3_24849, Value z_24850, Value i0_24851, Value N8_24852, Value x02_24853, Value dx_24854, Value SP_24855, Value Y_24856) { Globals& G = *now_; 
const Value t45825 = K_24848; needObject(t45825); Value c2_24857 = get(t45825, NM(154), SITE(29259)); Value L3_24858 = get(t45825, NM(186), SITE(29260)); Value css12_24859 = get(t45825, NM(248), SITE(29261)); Value mixc17_24860 = get(t45825, NM(249), SITE(29262)); Value world_24861 = get(t45825, NM(144), SITE(29263)); Value land2_24862 = get(t45825, NM(78), SITE(29264)); Value PX_24863 = get(t45825, NM(311), SITE(29265)); Value PY_24864 = get(t45825, NM(312), SITE(29266)); Value tone3_24865 = get(t45825, NM(299), SITE(29267)); Value W9_24866 = element(G.PLOT_2463, z_24850); Value z2_24867 = ({ Value t45826 = G.ROWS4_2423; element(t45826, add(n3_24849, Value(1.0))); }); Value sd_24868 = get(world_24861, NM(131), SITE(29268)); Value d0_24869 = ({ const Value t45827[] = {K_24848}; call(G.dayOf_2427, undefined, t45827, uint32_t(1)); }); double dx2_24870 = ({ double t45828 = (num(get(K_24848, NM(1494), SITE(29269))) * num(z2_24867)); (t45828 / num(get(K_24848, NM(196), SITE(29270)))); }); Value bunds_24873 = Value(array()); Value row7_24874 = Value(object()); double m3_24875 = ({ Value t45829 = get(K_24848, NM(196), SITE(29271)); (num(t45829) / num(add(z2_24867, get(K_24848, NM(300), SITE(29272))))); });
{ Box* i_24881 = box(Value((std::floor(((num(i0_24851) * num(dx_24854)) / num(W9_24866))) - 1.0))); double b_24882 = (std::ceil(((num(add(i0_24851, N8_24852)) * num(dx_24854)) / num(W9_24866))) + 1.0);
for (bool t45830 = false;; t45830 = true) { if (t45830) { i_24881 = box(i_24881->v); (i_24881->v = Value((num(i_24881->v) + 1.0)));
 } if (!less(i_24881->v, Value(b_24882), 2)) break;
{
double X_24884 = (num(({ Value t45831 = i_24881->v; add(t45831, Value((0.22 * num(f2809(9.0, sd_24868, i_24881, n3_24849))))); })) * num(W9_24866)); double xb_24885 = (num(({ Value t45833 = add(i_24881->v, Value(1.0)); add(t45833, Value((0.22 * num(({ const Value t45832[] = {sd_24868, Value(1409.0), add(i_24881->v, Value(1.0)), n3_24849}; call(G.hash_228, undefined, t45832, uint32_t(4)); }))))); })) * num(W9_24866));
if (((less(({ const Value t45834 = world_24861; ({ const Value t45835[] = {Value(((X_24884 + xb_24885) / 2.0)), Value(function(w2810, "", 1, {}, 2))}; invoke(t45834, NM(317), SITE(29273), t45835, uint32_t(2)); }); }), Value(0.75), 0) || less(f2809(0.0, sd_24868, i_24881, n3_24849), Value(0.93), 1)) || less(({ const Value t45836 = land2_24862; ({ const Value t45837[] = {Value(X_24884), z_24850}; invoke(t45836, NM(321), SITE(29274), t45837, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_24886 = ({ const Value t45838[] = {Value(X_24884), z_24850}; call(PX_24863, undefined, t45838, uint32_t(2)); }); Value r12_24887 = ({ const Value t45839[] = {Value(xb_24885), z_24850}; call(PX_24863, undefined, t45839, uint32_t(2)); }); Value l2_24888 = ({ const Value t45840[] = {Value(X_24884), z2_24867}; call(PX_24863, undefined, t45840, uint32_t(2)); }); Value r22_24889 = ({ const Value t45841[] = {Value(xb_24885), z2_24867}; call(PX_24863, undefined, t45841, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_24887), num(r22_24889))), get(get(K_24848, NM(107), SITE(29275)), NM(7), SITE(29276)), 0) || less(Value(Jmin(num(l1_24886), num(l2_24888))), get(K_24848, NM(315), SITE(29277)), 1))) {
continue;
}
Value ya_24890 = f2807(X_24884, dx_24854, i0_24851, N8_24852, Y_24856); Value yb_24891 = f2807(xb_24885, dx_24854, i0_24851, N8_24852, Y_24856); Value yc_24892 = f2808(X_24884, PY_24864, land2_24862, n3_24849, K_24848, dx2_24870, z2_24867); Value yd_24893 = f2808(xb_24885, PY_24864, land2_24862, n3_24849, K_24848, dx2_24870, z2_24867);
if ((less(yc_24892, add(ya_24890, Value(0.8)), 0) && less(yd_24893, add(yb_24891, Value(0.8)), 0))) {
continue;
}
const Value t45842 = listOf(f2805(add(d0_24869, Value(((num(f2809(1.0, sd_24868, i_24881, n3_24849)) - 0.5) * 34.0))), undefined)); Value k_24894 = element(t45842, 0.0); Value u_24895 = element(t45842, 1.0);
bool wet7_24898 = ((equal(k_24894, TX(61)) || equal(k_24894, TX(36))) || ((equal(k_24894, TX(2033)) && less(get(get(K_24848, NM(145), SITE(29278)), NM(508), SITE(29279)), Value(0.4), 1)) && less(f2809(2.0, sd_24868, i_24881, n3_24849), Value(0.6), 0)));
(void)f2812(0.0, 1.0, 0.0, 1.0, c2_24857, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893);
if (wet7_24898) {
{
(void)({ const Value t45844 = ({ const Value t45843[] = {K_24848}; call(G.sheen_2462, undefined, t45843, uint32_t(1)); }); set(c2_24857, NM(25), t45844, SITE(29280)); t45844; });
(void)({ const Value t45845[] = {Value(function(w2813, "", 0, {c2_24857}, 2))}; call(G.plain_468, undefined, t45845, uint32_t(1)); });
if (equal(k_24894, TX(36))) {
{
(void)({ const Value t45850 = ({ const Value t45846[] = {({ const Value t45847[] = {z_24850, ({ const Value t45848 = L3_24858; ({ const Value t45849[] = {listed({Value(123.0), Value(145.0), Value(86.0)})}; invoke(t45848, NM(282), SITE(29281), t45849, uint32_t(1)); }); })}; call(tone3_24865, undefined, t45847, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_24895))))}; call(css12_24859, undefined, t45846, uint32_t(2)); }); set(c2_24857, NM(25), t45850, SITE(29282)); t45850; });
(void)({ const Value t45851[] = {Value(function(w2814, "", 0, {c2_24857}, 2))}; call(G.plain_468, undefined, t45851, uint32_t(1)); });
}
}
}
} else {
{
Value q2_24907 = (equal(k_24894, TX(43)) ? ({ const Value t45852[] = {({ const Value t45853[] = {listed({Value(138.0), Value(159.0), Value(95.0)}), listed({Value(103.0), Value(126.0), Value(72.0)}), u_24895}; call(mixc17_24860, undefined, t45853, uint32_t(3)); }), listed({Value(126.0), Value(147.0), Value(87.0)}), Value((num(f2809(3.0, sd_24868, i_24881, n3_24849)) * 0.5))}; call(mixc17_24860, undefined, t45852, uint32_t(3)); }) : (equal(k_24894, TX(2032)) ? ({ const Value t45854[] = {listed({Value(149.0), Value(155.0), Value(92.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t45855[] = {add(u_24895, Value((0.3 * (num(f2809(3.0, sd_24868, i_24881, n3_24849)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t45855, uint32_t(3)); })}; call(mixc17_24860, undefined, t45854, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t45862 = ({ const Value t45856[] = {({ const Value t45857[] = {z_24850, ({ const Value t45858 = L3_24858; ({ const Value t45859[] = {({ const Value t45860 = K_24848; ({ const Value t45861[] = {q2_24907}; invoke(t45860, NM(365), SITE(29283), t45861, uint32_t(1)); }); })}; invoke(t45858, NM(282), SITE(29284), t45859, uint32_t(1)); }); })}; call(tone3_24865, undefined, t45857, uint32_t(2)); })}; call(css12_24859, undefined, t45856, uint32_t(1)); }); set(c2_24857, NM(25), t45862, SITE(29285)); t45862; });
(void)({ const Value t45863[] = {Value(function(w2815, "", 0, {c2_24857}, 2))}; call(G.plain_468, undefined, t45863, uint32_t(1)); });
}
}
if ((less(z_24850, Value(260.0), 2) && less(get(L3_24858, NM(278), SITE(29286)), Value(0.05), 1))) {
{
Value e1_24908 = ({ const Value t45864[] = {Value(Jround(({ double t45865 = (num(r22_24889) - num(l2_24888)); (t45865 / (equal(k_24894, TX(43)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp4_224, undefined, t45864, uint32_t(3)); }); Value col_24909 = (equal(k_24894, TX(36)) ? ({ const Value t45866 = L3_24858; ({ const Value t45867[] = {listed({Value(102.0), Value(123.0), Value(70.0)})}; invoke(t45866, NM(282), SITE(29287), t45867, uint32_t(1)); }); }) : (equal(k_24894, TX(61)) ? ({ const Value t45868 = L3_24858; ({ const Value t45869[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t45868, NM(282), SITE(29288), t45869, uint32_t(1)); }); }) : (equal(k_24894, TX(2033)) ? ({ const Value t45870 = L3_24858; ({ const Value t45871[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t45870, NM(282), SITE(29289), t45871, uint32_t(1)); }); }) : (equal(k_24894, TX(2032)) ? ({ const Value t45872 = L3_24858; ({ const Value t45873[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t45872, NM(282), SITE(29290), t45873, uint32_t(1)); }); }) : ({ const Value t45874 = L3_24858; ({ const Value t45875[] = {listed({Value(81.0), Value(99.0), Value(56.0)})}; invoke(t45874, NM(282), SITE(29291), t45875, uint32_t(1)); }); }))))); Value key7_24910 = k_24894;
Value G17_24911 = ({ const Value t45877 = row7_24874; const Value t45878 = key7_24910; Value t45876 = element(t45877, t45878); if (!truthy(t45876)) { t45876 = made(SHAPE(468), {col_24909, Value(array())}); put(t45877, t45878, t45876); } t45876; });
{ double e_24912 = 1.0;
for (; less(Value(e_24912), e1_24908, 0); (e_24912 = (e_24912 + 1.0))) {
if ((!equal(k_24894, TX(61)) || (Jmod(e_24912, 4.0) == 0.0))) {
(void)({ const Value t45880 = get(G17_24911, NM(198), SITE(29292)); ({ const Value t45881[] = {listed({f2811((e_24912 / num(e1_24908)), 0.04, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893), f2811(({ double t45882 = (e_24912 / num(e1_24908)); (t45882 + (0.012 * (num(f2809(4.0, sd_24868, i_24881, n3_24849)) - 0.5))); }), 0.97, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)})}; invoke(t45880, NM(2), SITE(29293), t45881, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t45883 = bunds_24873; ({ const Value t45884[] = {listed({f2811(0.0, 0.0, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893), f2811(0.0, 1.0, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)}), listed({f2811(0.0, 1.0, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893), f2811(1.0, 1.0, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)})}; invoke(t45883, NM(2), SITE(29294), t45884, uint32_t(2)); }); });
if ((less(f2809(5.0, sd_24868, i_24881, n3_24849), Value(0.5), 0) && less(z_24850, Value(400.0), 0))) {
(void)({ const Value t45885 = bunds_24873; ({ const Value t45886[] = {listed({f2811(0.0, 0.5, l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893), f2811(1.0, (0.46 + (0.1 * num(f2809(6.0, sd_24868, i_24881, n3_24849)))), l1_24886, r12_24887, l2_24888, r22_24889, ya_24890, yb_24891, yc_24892, yd_24893)})}; invoke(t45885, NM(2), SITE(29295), t45886, uint32_t(1)); }); });
}
}
} }
for (Keys t45887(row7_24874); t45887.next();) { Value k_24913 = t45887.now();
{
Value q2_24914 = element(row7_24874, k_24913);
(void)({ const Value t45888 = c2_24857; invoke(t45888, NM(174), SITE(29296), nullptr, uint32_t(0)); });
for (Walk t45889(get(q2_24914, NM(198), SITE(29297))); t45889.next();) { const Value t45890 = listOf(t45889.now()); Value a2_24915 = element(t45890, 0.0); Value b_24916 = element(t45890, 1.0);
{
(void)({ const Value t45891 = c2_24857; ({ const Value t45892[] = {element(a2_24915, 0.0), element(a2_24915, 1.0)}; invoke(t45891, NM(181), SITE(29298), t45892, uint32_t(2)); }); });
(void)({ const Value t45893 = c2_24857; ({ const Value t45894[] = {element(b_24916, 0.0), element(b_24916, 1.0)}; invoke(t45893, NM(180), SITE(29299), t45894, uint32_t(2)); }); });
}
}
if (equal(k_24913, TX(36))) {
(void)({ const Value t45895 = c2_24857; ({ const Value t45896[] = {listed({Value(1.4), Value(2.6)})}; invoke(t45895, NM(1153), SITE(29300), t45896, uint32_t(1)); }); });
}
(void)({ const Value t45898 = ({ const Value t45897[] = {get(q2_24914, NM(188), SITE(29301)), Value((equal(k_24913, TX(36)) ? 0.8 : 0.3))}; call(css12_24859, undefined, t45897, uint32_t(2)); }); set(c2_24857, NM(173), t45898, SITE(29302)); t45898; });
(void)({ const double t45899 = (equal(k_24913, TX(36)) ? 1.1 : 0.7); set(c2_24857, NM(177), Value(t45899), SITE(29303)); t45899; });
(void)({ const Value t45900 = c2_24857; invoke(t45900, NM(178), SITE(29304), nullptr, uint32_t(0)); });
(void)({ const Value t45901 = c2_24857; ({ const Value t45902[] = {Value(array())}; invoke(t45901, NM(1153), SITE(29305), t45902, uint32_t(1)); }); });
}
}
(void)({ const Value t45903 = c2_24857; invoke(t45903, NM(174), SITE(29306), nullptr, uint32_t(0)); });
for (Walk t45904(bunds_24873); t45904.next();) { const Value t45905 = listOf(t45904.now()); Value a2_24917 = element(t45905, 0.0); Value b_24918 = element(t45905, 1.0);
{
(void)({ const Value t45906 = c2_24857; ({ const Value t45907[] = {element(a2_24917, 0.0), element(a2_24917, 1.0)}; invoke(t45906, NM(181), SITE(29307), t45907, uint32_t(2)); }); });
(void)({ const Value t45908 = c2_24857; ({ const Value t45909[] = {element(b_24918, 0.0), element(b_24918, 1.0)}; invoke(t45908, NM(180), SITE(29308), t45909, uint32_t(2)); }); });
}
}
Value w_24876 = ({ const Value t45910[] = {Value((0.34 * m3_24875)), Value(0.8), Value(2.6)}; call(G.clamp4_224, undefined, t45910, uint32_t(3)); });
(void)({ const Value t45916 = ({ const Value t45911[] = {({ const Value t45912[] = {({ const Value t45913[] = {z_24850, ({ const Value t45914 = L3_24858; ({ const Value t45915[] = {listed({Value(116.0), Value(123.0), Value(78.0)})}; invoke(t45914, NM(282), SITE(29309), t45915, uint32_t(1)); }); })}; call(tone3_24865, undefined, t45913, uint32_t(2)); }), get(L3_24858, NM(78), SITE(29310)), Value(0.25)}; call(mixc17_24860, undefined, t45912, uint32_t(3)); }), Value(0.95)}; call(css12_24859, undefined, t45911, uint32_t(2)); }); set(c2_24857, NM(173), t45916, SITE(29311)); t45916; });
(void)({ const Value t45917 = w_24876; set(c2_24857, NM(177), t45917, SITE(29312)); t45917; });
(void)({ const Value t45918 = c2_24857; invoke(t45918, NM(178), SITE(29313), nullptr, uint32_t(0)); });
if (less(z_24850, Value(200.0), 0)) {
{
(void)({ const Value t45920 = ({ const Value t45919[] = {get(K_24848, NM(48), SITE(29314)), Value(0.22)}; call(css12_24859, undefined, t45919, uint32_t(2)); }); set(c2_24857, NM(173), t45920, SITE(29315)); t45920; });
(void)({ const double t45921 = 0.7; set(c2_24857, NM(177), Value(t45921), SITE(29316)); t45921; });
(void)({ const Value t45922 = c2_24857; invoke(t45922, NM(178), SITE(29317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78240
Value w2901(const Call& c) { (void)c;   const double X_25669 = num(c.fn->held_()[0]);  Value q2_25671 = c[0]; 
return Value((equal(get(q2_25671, NM(110), SITE(30358)), TX(2046)) && (std::fabs((num(get(q2_25671, NM(77), SITE(30359))) - X_25669)) < 78.0)));
}
// function 78447
Value w2913(const Call& c) { Globals& G = *now_; (void)c;   const double a2_25808 = num(c.fn->held_()[0]); const double b_25809 = num(c.fn->held_()[1]); const double h4_25810 = num(c.fn->held_()[2]);  Value __25814 = c[0]; Value e_25815 = c[1]; 
return listed({listed({({ const Value t47985[] = {Value(a2_25808), Value(b_25809), Value((num(add(e_25815, Value(1.0))) / 9.0))}; call(G.mix3_225, undefined, t47985, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t47986[] = {Value(a2_25808), Value(b_25809), Value((num(add(e_25815, Value(1.0))) / 9.0))}; call(G.mix3_225, undefined, t47986, uint32_t(3)); }), Value((h4_25810 + 0.1))})});
}
// function 80232
Value w2968(const Call& c) { (void)c;   const Value X_26338 = c.fn->held_()[0];  Value q2_26347 = c[0]; 
return Value(((equal(get(q2_26347, NM(56), SITE(31060)), TX(56)) && less(X_26338, get(q2_26347, NM(77), SITE(31061)), 1)) && less(X_26338, get(q2_26347, NM(75), SITE(31062)), 0)));
}
// function 86205
Value w3048(const Call& c) { (void)c;   const Value G17_27022 = c.fn->held_()[0];  Value __27050 = c[0]; Value e_27051 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_27051) * (num(G17_27022) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_27051) * (num(G17_27022) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 89938
Value w3110(const Call& c) { (void)c;   const Value q2_27636 = c.fn->held_()[0];  Value o_27689 = c[0]; 
return Value(((!truthy(get(o_27689, NM(541), SITE(32860))) && ({ Value t52244 = get(o_27689, NM(77), SITE(32861)); less(t52244, Value((num(get(q2_27636, NM(120), SITE(32862))) - 260.0)), 1); })) && ({ Value t52245 = get(o_27689, NM(77), SITE(32863)); less(t52245, add(get(q2_27636, NM(121), SITE(32864)), Value(260.0)), 0); })));
}
// r 91923
Value f3182(double i_28223, double sd_28212) { Globals& G = *now_; 
return ({ const Value t53256[] = {Value(sd_28212), Value(80.0), Value(i_28223)}; call(G.hash_228, undefined, t53256, uint32_t(3)); });
}
// cells3 92046
Value f3189(Value z_28267, Value G17_28268, Value f__28269, Value K_28245, Value Q5_28246) { Globals& G = *now_; 
const Value t53381 = listOf(({ const Value t53380[] = {K_28245, z_28267, G17_28268}; call(G.span3_2934, undefined, t53380, uint32_t(3)); })); Value x02_28270 = element(t53381, 0.0); Value x12_28271 = element(t53381, 1.0);
{ Box* i_28272 = box(Value(std::floor((num(x02_28270) / num(G17_28268)))));
for (bool t53382 = false;; t53382 = true) { if (t53382) { i_28272 = box(i_28272->v); (i_28272->v = Value((num(i_28272->v) + 1.0)));
 } if (!({ Value t53383 = i_28272->v; less(t53383, Value(std::ceil((num(x12_28271) / num(G17_28268)))), 2); })) break;
(void)({ const Value t53384[] = {i_28272->v, Value(function(w3190, "", 1, {Q5_28246, z_28267, Value(reinterpret_cast<uint64_t>(i_28272), 0)}, 2))}; call(f__28269, undefined, t53384, uint32_t(2)); });
} }
return undefined;
}
Value w3189(const Call& c) { (void)c; const Value K_28245 = c.fn->held_()[0]; const Value Q5_28246 = c.fn->held_()[1]; return Value(f3189(c[0], c[1], c[2], K_28245, Q5_28246)); }
// r 92210
Value f3221(double n4_28376, Value Q5_28362, Value key7_28367, Box* i_28371) { Globals& G = *now_; 
return ({ const Value t53599[] = {add(get(Q5_28362, NM(131), SITE(33766)), key7_28367), Value((7380.0 + n4_28376)), i_28371->v}; call(G.hash_228, undefined, t53599, uint32_t(3)); });
}
// function 93195
Value w3327(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29063 = c.fn->held_()[0]; Box* X_29071 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value Q5_29070 = c.fn->held_()[2];   
return ({ const Value t55380[] = {K_29063, X_29071->v, Value(37.3), made(SHAPE(519), {({ const Value t55382 = ({ Value t55381 = made(SHAPE(520), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}); element(t55381, get(Q5_29070, NM(56), SITE(34850))); }); truthy(t55382) ? t55382 : G.WARM20_2877; })})}; call(G.lampPost_2963, undefined, t55380, uint32_t(4)); });
}
// function 96231
Value w3469(const Call& c) { (void)c;   const double X_30182 = num(c.fn->held_()[0]); const double G17_30176 = num(c.fn->held_()[1]);  Value q2_30187 = c[0]; 
return Value(((equal(get(q2_30187, NM(56), SITE(36277)), TX(194)) && less(get(q2_30187, NM(133), SITE(36278)), Value(90.0), 0)) && (std::fabs(((X_30182 + (G17_30176 / 2.0)) - num(get(q2_30187, NM(77), SITE(36279))))) < 26.0)));
}
// function 97249
Value w3495(const Call& c) { (void)c;     Value q2_30403 = c[0]; 
return ({ const Value t58178 = get(q2_30403, NM(1579), SITE(36571)); truthy(t58178) ? t58178 : Value(0.0); });
}
// function 98049
Value w3571(const Call& c) { (void)c;     Value v_30999 = c[0]; 
return Value((num(v_30999) * 0.85));
}
// box10 103846
Value f3794(Value a0_32684, Value a1_32685, double b0_32686, double b1_32687, Value H7_32688, Value R5_32689, Value wall6_32690, Value roof6_32691, Value flat11_32692, Value snow2_32632, Box* y02_32660, Value out10_32623, Value L3_32622, Value wood4_32656, Value sc_32621, Value q2_32646, Value v_32658, Value side7_32637, double X_32642) { Globals& G = *now_; 
Value top3_32693 = ({ const Value t63649 = snow2_32632; truthy(t63649) ? t63649 : roof6_32691; }); double m3_32694 = (num(add(a0_32684, a1_32685)) / 2.0); double d_32695 = ((b0_32686 + b1_32687) / 2.0);
{
Value F7_32699 = listed({f3791(a0_32684, Value(b0_32686), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642), f3791(Value(m3_32694), Value(b0_32686), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642), f3791(a1_32685, Value(b0_32686), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642)}); Value B13_32700 = listed({f3791(a0_32684, Value(b1_32687), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642), f3791(Value(m3_32694), Value(b1_32687), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642), f3791(a1_32685, Value(b1_32687), sc_32621, out10_32623, q2_32646, v_32658, side7_32637, X_32642)});
(void)(y02_32660->v = Value(({ double t63655 = (num(({ const Value t63650 = global(NM(14), SITE(39293)); ({ Arr* t63651 = array(1); spread(t63651, F7_32699); const Value t63651r = invoke(t63650, NM(303), SITE(39294), t63651->a, uint32_t(t63651->n)); keep(t63651); t63651r; }); })) - 0.15); Jmax(t63655, ({ Value t63654 = ({ const Value t63652 = global(NM(14), SITE(39295)); ({ Arr* t63653 = array(1); spread(t63653, B13_32700); const Value t63653r = invoke(t63652, NM(303), SITE(39296), t63653->a, uint32_t(t63653->n)); keep(t63653); t63653r; }); }); (num(t63654) - (num(H7_32688) * 0.5)); })); })));
}
Value under14_32696 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3795(a0_32684, b0_32686, a1_32685, b0_32686, 0.92, wall6_32690, under14_32696, out10_32623, L3_32622, y02_32660, sc_32621, q2_32646, v_32658, side7_32637, X_32642);
(void)f3795(a0_32684, b1_32687, a0_32684, b0_32686, 0.76, wall6_32690, under14_32696, out10_32623, L3_32622, y02_32660, sc_32621, q2_32646, v_32658, side7_32637, X_32642);
(void)f3795(a1_32685, b0_32686, a1_32685, b1_32687, 0.7, wall6_32690, under14_32696, out10_32623, L3_32622, y02_32660, sc_32621, q2_32646, v_32658, side7_32637, X_32642);
(void)f3795(a1_32685, b1_32687, a0_32684, b1_32687, 0.66, wall6_32690, under14_32696, out10_32623, L3_32622, y02_32660, sc_32621, q2_32646, v_32658, side7_32637, X_32642);
(void)({ const Value t63656 = L3_32622; ({ const Value t63657[] = {f3792(a0_32684, b0_32686, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b0_32686, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a0_32684, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3788(wall6_32690, 0.92), Value(3.0)}; invoke(t63656, NM(1650), SITE(39297), t63657, uint32_t(6)); }); });
(void)({ const Value t63658 = L3_32622; ({ const Value t63659[] = {f3792(a0_32684, b1_32687, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a0_32684, b0_32686, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a0_32684, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a0_32684, b1_32687, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3788(wall6_32690, 0.76), Value(3.0)}; invoke(t63658, NM(1650), SITE(39298), t63659, uint32_t(6)); }); });
(void)({ const Value t63660 = L3_32622; ({ const Value t63661[] = {f3792(a1_32685, b0_32686, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b1_32687, Value(0.25), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b1_32687, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3788(wall6_32690, 0.7), Value(3.0)}; invoke(t63660, NM(1650), SITE(39299), t63661, uint32_t(6)); }); });
if (truthy(flat11_32692)) {
{
(void)({ const Value t63662 = L3_32622; ({ const Value t63663[] = {({ double t63664 = (num(a0_32684) - 0.5); f3792(Value(t63664), (b0_32686 - 0.5), Value((num(H7_32688) - 0.1)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63665 = add(a1_32685, Value(0.5)); f3792(t63665, (b0_32686 - 0.5), Value((num(H7_32688) - 0.1)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ double t63666 = (num(a1_32685) - 0.6); f3792(Value(t63666), d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63667 = add(a0_32684, Value(0.6)); f3792(t63667, d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3788(top3_32693, 1.0), Value(3.0)}; invoke(t63662, NM(1650), SITE(39300), t63663, uint32_t(6)); }); });
(void)({ const Value t63668 = L3_32622; ({ const Value t63669[] = {f3792(Value((num(a0_32684) - 0.5)), b1_32687, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), ({ double t63670 = (num(a0_32684) - 0.5); f3792(Value(t63670), (b0_32686 - 0.5), Value((num(H7_32688) - 0.1)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63671 = add(a0_32684, Value(0.6)); f3792(t63671, d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63672 = add(a0_32684, Value(0.6)); f3792(t63672, d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3788(top3_32693, 0.84), Value(3.0)}; invoke(t63668, NM(1650), SITE(39301), t63669, uint32_t(6)); }); });
(void)({ const Value t63673 = L3_32622; ({ const Value t63674[] = {({ Value t63675 = add(a1_32685, Value(0.5)); f3792(t63675, (b0_32686 - 0.5), Value((num(H7_32688) - 0.1)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3792(add(a1_32685, Value(0.5)), b1_32687, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), ({ double t63676 = (num(a1_32685) - 0.6); f3792(Value(t63676), d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ double t63677 = (num(a1_32685) - 0.6); f3792(Value(t63677), d_32695, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3788(top3_32693, 0.8), Value(3.0)}; invoke(t63673, NM(1650), SITE(39302), t63674, uint32_t(6)); }); });
}
} else {
{
Value g_32712 = f3788(({ const Value t63678 = wood4_32656; truthy(t63678) ? t63678 : wall6_32690; }), 0.9);
(void)({ const Value t63679 = L3_32622; ({ const Value t63680[] = {f3792(a0_32684, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, b0_32686, H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(Value(m3_32694), b0_32686, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(Value(m3_32694), b0_32686, add(H7_32688, R5_32689), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), g_32712, Value(3.0)}; invoke(t63679, NM(1650), SITE(39303), t63680, uint32_t(6)); }); });
if (truthy(wood4_32656)) {
(void)({ const Value t63681 = L3_32622; ({ const Value t63682[] = {f3792(a0_32684, (b0_32686 - 0.05), Value((num(H7_32688) * 0.45)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, (b0_32686 - 0.05), Value((num(H7_32688) * 0.45)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a1_32685, (b0_32686 - 0.05), H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(a0_32684, (b0_32686 - 0.05), H7_32688, q2_32646, v_32658, side7_32637, y02_32660, out10_32623), g_32712, Value(3.0)}; invoke(t63681, NM(1650), SITE(39304), t63682, uint32_t(6)); }); });
}
(void)({ const Value t63683 = L3_32622; ({ const Value t63684[] = {({ double t63685 = (num(a0_32684) - 0.6); f3792(Value(t63685), b1_32687, Value((num(H7_32688) - 0.5)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ double t63686 = (num(a0_32684) - 0.6); f3792(Value(t63686), (b0_32686 - 0.7), Value((num(H7_32688) - 0.5)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3792(Value(m3_32694), (b0_32686 - 0.7), add(add(H7_32688, R5_32689), Value(0.2)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(Value(m3_32694), b1_32687, add(add(H7_32688, R5_32689), Value(0.2)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3788(top3_32693, 0.98), Value(3.0)}; invoke(t63683, NM(1650), SITE(39305), t63684, uint32_t(6)); }); });
(void)({ const Value t63687 = L3_32622; ({ const Value t63688[] = {({ Value t63689 = add(a1_32685, Value(0.6)); f3792(t63689, (b0_32686 - 0.7), Value((num(H7_32688) - 0.5)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63690 = add(a1_32685, Value(0.6)); f3792(t63690, b1_32687, Value((num(H7_32688) - 0.5)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), f3792(Value(m3_32694), b1_32687, add(add(H7_32688, R5_32689), Value(0.2)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3792(Value(m3_32694), (b0_32686 - 0.7), add(add(H7_32688, R5_32689), Value(0.2)), q2_32646, v_32658, side7_32637, y02_32660, out10_32623), f3788(top3_32693, 0.86), Value(3.0)}; invoke(t63687, NM(1650), SITE(39306), t63688, uint32_t(6)); }); });
}
}
double N8_32698 = Jmax(1.0, Jround(((num(a1_32685) - num(a0_32684)) / 3.4)));
{ double f3_32713 = 0.0;
for (; ({ double t63692 = f3_32713; (t63692 < (less(H7_32688, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_32713 = (f3_32713 + 1.0))) {
{ double e_32714 = 0.0;
for (; (e_32714 < N8_32698); (e_32714 = (e_32714 + 1.0))) {
{
Value c2_32715 = ({ const Value t63694[] = {a0_32684, a1_32685, Value(((e_32714 + 0.5) / N8_32698))}; call(G.mix3_225, undefined, t63694, uint32_t(3)); });
(void)({ const Value t63695 = L3_32622; ({ const Value t63696[] = {({ double t63697 = (num(c2_32715) - 0.5); f3792(Value(t63697), (b0_32686 - 0.08), Value((1.0 + (f3_32713 * 2.7))), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63698 = add(c2_32715, Value(0.5)); f3792(t63698, (b0_32686 - 0.08), Value((1.0 + (f3_32713 * 2.7))), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ Value t63699 = add(c2_32715, Value(0.5)); f3792(t63699, (b0_32686 - 0.08), Value((2.2 + (f3_32713 * 2.7))), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), ({ double t63700 = (num(c2_32715) - 0.5); f3792(Value(t63700), (b0_32686 - 0.08), Value((2.2 + (f3_32713 * 2.7))), q2_32646, v_32658, side7_32637, y02_32660, out10_32623); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63695, NM(1650), SITE(39307), t63696, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 104575
Value w3909(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33578 = c[0]; 
return ({ const Value t65224[] = {sc_33548, get(e_33578, NM(1016), SITE(40377))}; call(G.G__3464, undefined, t65224, uint32_t(2)); });
}
// ro 105429
Value f3998(Value p_34119) { 
return add(get(p_34119, NM(1704), SITE(40997)), Value(1.15));
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0])); }
// back5 105954
Value f4022(double k_34264, double m4_34255, double am_34222, double side__34224, double SPRING_34223, Value B13_34205) { 
double u_34265 = (-std::cos(((M_PI * k_34264) / m4_34255)));
return listed({Value((am_34222 + (side__34224 * u_34265))), Value((SPRING_34223 + ((2.95 + (num(get(B13_34205, NM(1730), SITE(41117))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_34265 * u_34265)))))))});
}
// tape2 108783
Value f4128(double x_35129, double w_35130, double n3_35131, Value L3_34904, Value R4_34905, Value out10_34903) { 
{ double i_35132 = 0.0;
for (; (i_35132 < 24.0); (i_35132 = (i_35132 + 1.0))) {
{ double j_35133 = 0.0;
for (; (j_35133 < n3_35131); (j_35133 = (j_35133 + 1.0))) {
{
Value o_35134 = add(L3_34904, Value((({ double t67590 = (num(R4_34905) - num(L3_34904)); (t67590 * i_35132); }) / 24.0))); Value e_35135 = add(L3_34904, Value((({ double t67591 = (num(R4_34905) - num(L3_34904)); (t67591 * (i_35132 + 1.0)); }) / 24.0))); double u_35136 = (x_35129 + (j_35133 * w_35130));
(void)({ const Value t67592 = out10_34903; ({ const Value t67593[] = {made(SHAPE(614), {listed({listed({Value(u_35136), o_35134}), listed({Value((u_35136 + w_35130)), o_35134}), listed({Value((u_35136 + w_35130)), e_35135}), listed({Value(u_35136), e_35135})}), (truthy(double(i32(({ double t67594 = i_35132; (t67594 + j_35133); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67592, NM(2), SITE(41644), t67593, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// solid3 111133
bool f4211(Value q2_35887) { 
return ((((!truthy(get(q2_35887, NM(877), SITE(42440))) && !truthy(get(q2_35887, NM(1300), SITE(42441)))) && less(get(q2_35887, NM(4), SITE(42442)), Value(1.7), 3)) && less(get(q2_35887, NM(176), SITE(42443)), Value(0.42), 1)) && (less(get(q2_35887, NM(197), SITE(42444)), Value(1.5), 3) || ((less(get(q2_35887, NM(197), SITE(42445)), Value(0.6), 1) && less(get(q2_35887, NM(4), SITE(42446)), Value(5.0), 1)) && ({ Value t68926 = get(q2_35887, NM(13), SITE(42447)); less(t68926, Value((1.03 * num(get(q2_35887, NM(468), SITE(42448))))), 1); }))));
}
// uv 111703
Value f4277(Value t_36213, double y2_36214, Value w2_36215, Value U2_36057, double xs_36189, Value tube7_36188, Value card4_36046, double W9_36055, double T5_36056) { 
double k_36216 = (std::fabs((Jmod((Jmod(((num(t_36213) / (M_PI / 2.0)) + 1.0), 4.0) + 4.0), 4.0) - 2.0)) - 1.0);
(void)(k_36216 = (-k_36216));
return f4250(Value((xs_36189 + (((truthy(tube7_36188) ? ((-0.04) + (0.15 * k_36216)) : ((0.97 * k_36216) * 0.5)) * 2.0) * num(w2_36215)))), Value(y2_36214), card4_36046, W9_36055, T5_36056);
}
// function 112003
Value w4340(const Call& c) { (void)c;     Value s2_36528 = c[0]; 
return ({ Value t70029 = get(s2_36528, NM(121), SITE(43543)); add(t70029, get(s2_36528, NM(887), SITE(43544))); });
}
// slope2 112251
Value f4366(double dx_36726, double dz_36727, Value swim2_36662, Value sc_36657, Value out10_36659, Value X_36682, Value ex_36688, Value eb_36689, Value Z6_36683, Value i_36658, Value sg_36665, double cs2_36674, double sn_36675) { Globals& G = *now_; 
return ({ const Value t70348[] = {Value((({ Value t70349 = f4364(Value(dx_36726), Value(dz_36727), swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675); (num(t70349) - num(f4364(Value((-dx_36726)), Value((-dz_36727)), swim2_36662, sc_36657, out10_36659, X_36682, ex_36688, eb_36689, Z6_36683, i_36658, sg_36665, cs2_36674, sn_36675))); }) / 8.0)), Value((-0.3)), Value(0.3)}; call(G.clamp4_224, undefined, t70348, uint32_t(3)); });
}
// front 117294
Value w4610(const Call& c) { (void)c;   const Value front6_38222 = c.fn->held_()[0]; const Value base10_38211 = c.fn->held_()[1]; const double N8_38215 = num(c.fn->held_()[2]);  Value y_38244 = c[0]; 
return f4603(front6_38222, y_38244, base10_38211, N8_38215);
}
// tone 117534
Value w4661(const Call& c) { (void)c;     Value q2_38523 = c[0]; 
return q2_38523;
}
// function 118340
Value w4823(const Call& c) { (void)c;   const Value s2_39459 = c.fn->held_()[0]; const Value M_2_39443 = c.fn->held_()[1]; const double S37_38597 = num(c.fn->held_()[2]); const double TT_38599 = num(c.fn->held_()[3]);  Value p_39478 = c[0]; 
return listed({Value(((6.0 + (({ double t74770 = ({ double t74769 = (num(element(p_39478, 0.0)) * num(s2_39459)); (t74769 - num(get(M_2_39443, NM(7), SITE(46457)))); }); (t74770 / num(get(M_2_39443, NM(4), SITE(46458)))); }) * 6.0)) / S37_38597)), Value((((S37_38597 - 6.0) - (({ double t74772 = ({ Value t74771 = element(p_39478, 1.0); (num(t74771) - num(get(M_2_39443, NM(8), SITE(46459)))); }); (t74772 / num(get(M_2_39443, NM(197), SITE(46460)))); }) * 6.0)) / TT_38599))});
}
// rear 119240
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39678 = c.fn->held_()[0]; const Value low9_39682 = c.fn->held_()[1]; const Value s2_39679 = c.fn->held_()[2];  Value P15_39684 = c[0]; 
for (Walk t75190(get(q2_39678, NM(147), SITE(46655))); t75190.next();) { Value t_39685 = t75190.now();
(void)({ const Value t75191 = P15_39684; ({ Arr* t75192 = array(1); spread(t75192, t_39685); const Value t75192r = invoke(t75191, NM(568), SITE(46656), t75192->a, uint32_t(t75192->n)); keep(t75192); t75192r; }); });
}
if (truthy(element(get(q2_39678, NM(147), SITE(46657)), 0.0))) {
(void)({ const Value t75193[] = {P15_39684, Value(({ Value t75194 = element(element(get(q2_39678, NM(147), SITE(46658)), 0.0), 0.0); (num(t75194) - (num(element(element(get(q2_39678, NM(147), SITE(46659)), 0.0), 2.0)) * 0.3)); })), ({ const Value t75195 = get(q2_39678, NM(439), SITE(46660)); !t75195.none() ? t75195 : Value((num(low9_39682) - 8.0)); }), ({ const Value t75196 = get(q2_39678, NM(900), SITE(46661)); !t75196.none() ? t75196 : Value(12.0); })}; call(G.below3_3937, undefined, t75193, uint32_t(4)); });
}
if (truthy(get(q2_39678, NM(1721), SITE(46662)))) {
(void)({ Arr* t75197 = array(4); t75197->push(P15_39684); spread(t75197, ({ const Value t75198 = get(q2_39678, NM(1721), SITE(46663)); ({ const Value t75199[] = {Value(0.0), Value(4.0)}; invoke(t75198, NM(226), SITE(46664), t75199, uint32_t(2)); }); })); t75197->push(Value(true)); t75197->push(element(get(q2_39678, NM(1721), SITE(46665)), 4.0)); const Value t75197r = call(G.bigear_3968, undefined, t75197->a, uint32_t(t75197->n)); keep(t75197); t75197r; });
}
(void)({ Value t75201; t75201 = ({ const Value t75202 = q2_39678; const Value t75203 = get(t75202, NM(475), SITE(46666)); if (t75203.none()) goto L75200; ({ const Value t75204[] = {P15_39684, Value(1.0)}; call(t75203, t75202, t75204, uint32_t(2)); }); }); L75200: t75201; });
(void)({ const Value t75205 = P15_39684; ({ const Value t75206[] = {({ const Value t75207[] = {s2_39679}; call(G.shell2_3928, undefined, t75207, uint32_t(1)); }), get(q2_39678, NM(188), SITE(46667))}; invoke(t75205, NM(196), SITE(46668), t75206, uint32_t(2)); }); });
(void)({ const Value t75208[] = {P15_39684, ({ const Value t75209[] = {s2_39679}; call(G.shell2_3928, undefined, t75209, uint32_t(1)); }), Value(function(w4872, "", 0, {q2_39678, P15_39684}, 2))}; call(G.inside10_3930, undefined, t75208, uint32_t(3)); });
(void)f4841(P15_39684, s2_39679, ({ const Value t75210 = get(q2_39678, NM(158), SITE(46669)); !t75210.none() ? t75210 : Value(0.35); }));
(void)({ const Value t75211 = q2_39678; ({ const Value t75212[] = {P15_39684}; invoke(t75211, NM(562), SITE(46670), t75212, uint32_t(1)); }); });
(void)({ const Value t75213 = P15_39684; ({ const Value t75214[] = {({ const Value t75215[] = {s2_39679}; call(G.shell2_3928, undefined, t75215, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.5)}; invoke(t75213, NM(198), SITE(46671), t75214, uint32_t(4)); }); });
(void)({ Value t75217; t75217 = ({ const Value t75218 = q2_39678; const Value t75219 = get(t75218, NM(499), SITE(46672)); if (t75219.none()) goto L75216; ({ const Value t75220[] = {P15_39684, Value(1.0)}; call(t75219, t75218, t75220, uint32_t(2)); }); }); L75216: t75217; });
return undefined;
}
// podend 122883
Value f4905(Value P15_39870, Value front6_39871) { Globals& G = *now_; 
Value d_39872 = ({ const Value t75862[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3925, undefined, t75862, uint32_t(7)); });
(void)({ const Value t75863[] = {P15_39870, d_39872, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3966, undefined, t75863, uint32_t(5)); });
(void)({ const Value t75864[] = {P15_39870, d_39872, Value(function(w4906, "", 0, {P15_39870, front6_39871, d_39872}, 2))}; call(G.inside10_3930, undefined, t75864, uint32_t(3)); });
(void)({ const Value t75865 = P15_39870; ({ const Value t75866[] = {TX(2608), Value(1.6), TX(1477), Value(0.9)}; invoke(t75865, NM(198), SITE(46929), t75866, uint32_t(4)); }); });
(void)({ const Value t75867 = P15_39870; ({ const Value t75868[] = {({ const Value t75869[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3923, undefined, t75869, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t75867, NM(196), SITE(46930), t75868, uint32_t(3)); }); });
(void)({ const Value t75870 = P15_39870; ({ const Value t75871[] = {({ const Value t75872[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3923, undefined, t75872, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t75870, NM(196), SITE(46931), t75871, uint32_t(3)); }); });
return undefined;
}
// d 123477
double f4913(Value a2_39901, Value b_39902) { 
return ({ const double t75996 = ({ double t75995 = ({ Value t75993 = get(b_39902, NM(7), SITE(46991)); (num(t75993) - num(get(a2_39901, NM(7), SITE(46992)))); }); Jhypot(t75995, ({ Value t75994 = get(b_39902, NM(8), SITE(46993)); (num(t75994) - num(get(a2_39901, NM(8), SITE(46994)))); })); }); truthy(t75996) ? t75996 : 0.000001; });
}
// function 136375
Value w4934(const Call& c) { Globals& G = *now_; (void)c;     Value e_40035 = c[0]; 
return ({ const Value t76198 = G.SPECIAL_4296; ({ const Value t76199[] = {element(e_40035, 1.0)}; invoke(t76198, NM(57), SITE(47123), t76199, uint32_t(1)); }); });
}
// band6 138653
Value f4971(Value c2_40343, double h0_40344, double h1_40345, Value x_40328, Value T5_40334, double far7_40336, Value X_40330, Value Y_40331, double F6_40332) { Globals& G = *now_; 
(void)({ const Value t76759 = ({ const Value t76758[] = {c2_40343}; call(G.css6_4425, undefined, t76758, uint32_t(1)); }); set(x_40328, NM(25), t76759, SITE(47543)); t76759; });
for (Walk t76760(listed({get(T5_40334, NM(198), SITE(47544)), get(T5_40334, NM(152), SITE(47545))})); t76760.next();) { Value e_40346 = t76760.now();
{
(void)({ const Value t76761 = x_40328; invoke(t76761, NM(174), SITE(47546), nullptr, uint32_t(0)); });
{ double i_40347 = 0.0;
for (; ({ double t76763 = i_40347; less(Value(t76763), lengthOf(G.AT2_4405, SITE(47547)), 0); }); (i_40347 = (i_40347 + 1.0))) {
{
double d_40348 = Jmin(far7_40336, num(({ Value t76764 = G.AT2_4405; element(t76764, i_40347); })));
(void)({ const Value t76765 = x_40328; const Value t76766 = element(t76765, (truthy(i_40347) ? TX(106) : TX(107))); ({ const Value t76767[] = {({ const Value t76768[] = {e_40346, Value(d_40348)}; call(X_40330, undefined, t76768, uint32_t(2)); }), f4970(d_40348, h0_40344, Y_40331, F6_40332)}; call(t76766, t76765, t76767, uint32_t(2)); }); });
}
} }
{ Value i_40349 = lengthOf(G.AT2_4405, SITE(47548));
for (; truthy(({ const double t76770 = num(i_40349); i_40349 = Value((t76770 - 1.0)); t76770; })); ) {
{
double d_40350 = Jmin(far7_40336, num(({ Value t76771 = G.AT2_4405; element(t76771, i_40349); })));
(void)({ const Value t76772 = x_40328; ({ const Value t76773[] = {({ const Value t76774[] = {e_40346, Value(d_40350)}; call(X_40330, undefined, t76774, uint32_t(2)); }), f4970(d_40350, h1_40345, Y_40331, F6_40332)}; invoke(t76772, NM(180), SITE(47549), t76773, uint32_t(2)); }); });
}
} }
(void)({ const Value t76775 = x_40328; invoke(t76775, NM(179), SITE(47550), nullptr, uint32_t(0)); });
(void)({ const Value t76776 = x_40328; invoke(t76776, NM(176), SITE(47551), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 147531
Value w5068(const Call& c) { (void)c;   const double d_41028 = num(c.fn->held_()[0]);  Value p_41030 = c[0]; 
return Value(less(p_41030, Value(d_41028), 3));
}
// function 157146
Value w5149(const Call& c) { (void)c;   const Value b_41465 = c.fn->held_()[0];  Value x2_41472 = c[0]; 
return Value(!truthy(({ const Value t79065 = get(b_41465, NM(885), SITE(49272)); ({ const Value t79066[] = {get(x2_41472, NM(49), SITE(49273))}; invoke(t79065, NM(292), SITE(49274), t79066, uint32_t(1)); }); })));
}
// worthOf 156737
Value f5173(Value e_41529, Box* round53_41282) { Globals& G = *now_; 
return ({ const Value t79158[] = {Value((({ double t79162 = ({ double t79161 = ({ double t79160 = G.SHARE4_4907; (t79160 * num(get(get(get(({ Value t79159 = G.KITS_94; element(t79159, get(e_41529, NM(158), SITE(49377))); }), NM(125), SITE(49378)), NM(1441), SITE(49379)), NM(496), SITE(49380)))); }); (t79161 * (truthy(get(e_41529, NM(1786), SITE(49381))) ? 0.6 : 1.0)); }); (t79162 * num(get(e_41529, NM(1981), SITE(49382)))); }) / 100.0))}; call(round53_41282->v, undefined, t79158, uint32_t(1)); });
}
// function 156842
Value w5187(const Call& c) { (void)c;   Box* FAULTS2_41251 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_41566 = c[0]; 
return ({ const Value t79265 = listed({TX(2796), TX(2797)}); ({ const Value t79266[] = {get(element(FAULTS2_41251->v, f4_41566), NM(1836), SITE(49466))}; invoke(t79265, NM(292), SITE(49467), t79266, uint32_t(1)); }); });
}
// standing 158313
Value w5268(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2];  Value s2_41807 = c[0]; Value o_41808 = c[1]; 
return ({ const Value t79841[] = {f5251(s2_41807, n3_41668, D10_41667), o_41808}; call(G.standing2_7171, undefined, t79841, uint32_t(2)); });
}
// situation 159293
Value f5363(Value s2_42144) { Globals& G = *now_; 
Value seen2_42145 = ({ const Value t80944 = get(s2_42144, NM(1990), SITE(50948)); Value t80943 = get(t80944, NM(1046), SITE(50946)); if (!truthy(t80943)) { t80943 = Value(array()); set(t80944, NM(1046), t80943, SITE(50947)); } t80943; }); Value free__42146 = ({ const Value t80947 = ({ const Value t80945 = global(NM(50), SITE(50949)); ({ const Value t80946[] = {G.SITS2_5121}; invoke(t80945, NM(458), SITE(50950), t80946, uint32_t(1)); }); }); ({ const Value t80948[] = {Value(function(w5364, "", 1, {seen2_42145, s2_42144}, 2))}; invoke(t80947, NM(52), SITE(50951), t80948, uint32_t(1)); }); });
if (less(lengthOf(seen2_42145, SITE(50952)), Value(13.0), 1)) {
(void)({ const Value t80949 = seen2_42145; ({ const Value t80950[] = {Value(0.0), Value(8.0)}; invoke(t80949, NM(333), SITE(50953), t80950, uint32_t(2)); }); });
}
Value k_42147 = ({ const Value t80951[] = {s2_42144, free__42146}; call(G.pick4_4946, undefined, t80951, uint32_t(2)); });
if (!truthy(k_42147)) {
return null;
}
(void)({ const Value t80952 = seen2_42145; ({ const Value t80953[] = {k_42147}; invoke(t80952, NM(2), SITE(50954), t80953, uint32_t(1)); }); });
Value q2_42148 = element(G.SITS2_5121, k_42147); Value id_42149 = ({ const Value t80959 = get(q2_42148, NM(49), SITE(50955)); truthy(t80959) ? t80959 : (truthy(get(q2_42148, NM(936), SITE(50959))) ? ({ const Value t80954[] = {s2_42144, ({ const Value t80957 = ({ const Value t80955 = global(NM(50), SITE(50956)); ({ const Value t80956[] = {G.RIVALS_5005}; invoke(t80955, NM(458), SITE(50957), t80956, uint32_t(1)); }); }); ({ const Value t80958[] = {Value(function(w5365, "", 1, {s2_42144}, 2))}; invoke(t80957, NM(52), SITE(50958), t80958, uint32_t(1)); }); })}; call(G.pick4_4946, undefined, t80954, uint32_t(2)); }) : null); }); Value r_42150 = ({ const Value t80960 = element(G.RIVALS_5005, id_42149); truthy(t80960) ? t80960 : s2_42144; });
return made(SHAPE(824), {k_42147, id_42149, ({ const Value t80961 = q2_42148; ({ const Value t80962[] = {r_42150}; invoke(t80961, NM(2002), SITE(50960), t80962, uint32_t(1)); }); }), ({ const Value t80963 = q2_42148; ({ const Value t80964[] = {r_42150}; invoke(t80963, NM(37), SITE(50961), t80964, uint32_t(1)); }); }), get(q2_42148, NM(120), SITE(50962)), (equal(Value(kindOf(get(q2_42148, NM(121), SITE(50965)))), TX(115)) ? ({ const Value t80965 = q2_42148; ({ const Value t80966[] = {r_42150}; invoke(t80965, NM(121), SITE(50963), t80966, uint32_t(1)); }); }) : get(q2_42148, NM(121), SITE(50964)))});
}
// simOf 160528
Value f5414(Value s2_42322, Value car3_42323) { Globals& G = *now_; 
Value c2_42324 = ({ Value t81605 = G.CARS4_4952; element(t81605, get(car3_42323, NM(135), SITE(51586))); }); Value t_42325 = ({ Value t81606 = G.TYRES2_4971; element(t81606, get(get(car3_42323, NM(1745), SITE(51587)), NM(56), SITE(51588))); }); Value o_42326 = ({ Value t81611 = G.TYRES2_4971; element(t81611, ({ const Value t81610 = ({ Value t81608; t81608 = ({ const Value t81609 = c2_42324; if (t81609.none()) goto L81607; get(t81609, NM(119), SITE(51589)); }); L81607: t81608; }); truthy(t81610) ? t81610 : TX(3072); })); }); Value f3_42327 = get(car3_42323, NM(1976), SITE(51590));
return made(SHAPE(838), {get(car3_42323, NM(135), SITE(51591)), ({ const Value t81612[] = {get(car3_42323, NM(135), SITE(51592)), ({ const Value t81619 = ({ const Value t81616 = get(car3_42323, NM(2015), SITE(51593)); truthy(t81616) ? t81616 : ({ Value t81614; t81614 = ({ const Value t81615 = get(s2_42322, NM(2098), SITE(51594)); if (t81615.none()) goto L81613; get(t81615, NM(60), SITE(51595)); }); L81613: t81614; }); }); truthy(t81619) ? t81619 : Value(!truthy(({ const Value t81617 = get(s2_42322, NM(1417), SITE(51596)); ({ const Value t81618[] = {Value(function(w5415, "", 1, {car3_42323}, 2))}; invoke(t81617, NM(55), SITE(51597), t81618, uint32_t(1)); }); }))); })}; call(G.ours2_4961, undefined, t81612, uint32_t(2)); }), ({ const Value t81620[] = {car3_42323}; call(G.coatOf_5031, undefined, t81620, uint32_t(1)); }), ({ const Value t81621[] = {car3_42323}; call(G.hornOf_5069, undefined, t81621, uint32_t(1)); }), ({ const Value t81622 = get(car3_42323, NM(457), SITE(51598)); !t81622.none() ? t81622 : null; }), Value(Jround(num(get(car3_42323, NM(1901), SITE(51599))))), Value(Jround(num(get(car3_42323, NM(1908), SITE(51600))))), Value((less(get(car3_42323, NM(1985), SITE(51601)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_42323, NM(1745), SITE(51602)), NM(12), SITE(51603))))), Value(Jround(num(get(car3_42323, NM(1983), SITE(51604))))), ({ const Value t81623[] = {Value(({ double t81631 = ({ double t81626 = (1.0 - (0.06 * (1.0 - (num(get(car3_42323, NM(1901), SITE(51605))) / 100.0)))); (t81626 * num(({ const Value t81624 = f3_42327; ({ const Value t81625[] = {Value(function(w5416, "", 2, {}, 2)), Value(1.0)}; invoke(t81624, NM(459), SITE(51606), t81625, uint32_t(2)); }); }))); }); (t81631 / Jpow(({ Value t81630 = ({ const Value t81627[] = {car3_42323}; call(G.mixPace_5036, undefined, t81627, uint32_t(1)); }); (num(t81630) * (1.0 - ({ double t81629 = G.TRIM2_5076; (t81629 * num(({ const Value t81628 = get(car3_42323, NM(1086), SITE(51607)); truthy(t81628) ? t81628 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4939, undefined, t81623, uint32_t(1)); }), Value((truthy(({ const Value t81632[] = {car3_42323, TX(2801)}; call(G.has7_5023, undefined, t81632, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_42323, NM(1983), SITE(51608)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_42323, NM(615), SITE(51613))) ? (truthy(get(get(car3_42323, NM(615), SITE(51611)), NM(1241), SITE(51612))) ? get(get(car3_42323, NM(615), SITE(51609)), NM(158), SITE(51610)) : TX(3367)) : TX(3368)), ({ const Value t81633[] = {Value(({ double t81636 = ({ double t81635 = ({ Value t81634 = get(t_42325, NM(672), SITE(51614)); (num(t81634) / num(get(o_42326, NM(672), SITE(51615)))); }); (t81635 * (less(get(get(car3_42323, NM(1745), SITE(51616)), NM(12), SITE(51617)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t81636 * (truthy(get(get(car3_42323, NM(560), SITE(51618)), NM(314), SITE(51619))) ? 1.06 : 1.0)); }))}; call(G.r3_4939, undefined, t81633, uint32_t(1)); }), Value((less(get(get(car3_42323, NM(1745), SITE(51620)), NM(12), SITE(51621)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t81645 = get(get(car3_42323, NM(1745), SITE(51625)), NM(56), SITE(51626)); equal(t81645, ({ const Value t81644 = ({ Value t81642; t81642 = ({ const Value t81643 = c2_42324; if (t81643.none()) goto L81641; get(t81643, NM(119), SITE(51627)); }); L81641: t81642; }); truthy(t81644) ? t81644 : TX(3072); })); }) ? Value(0.0) : ({ Value t81640 = made(SHAPE(839), {Value((equal(({ Value t81638; t81638 = ({ const Value t81639 = c2_42324; if (t81639.none()) goto L81637; get(t81639, NM(119), SITE(51622)); }); L81637: t81638; }), TX(3060)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t81640, get(get(car3_42323, NM(1745), SITE(51623)), NM(56), SITE(51624))); })), Value((truthy(get(get(car3_42323, NM(560), SITE(51628)), NM(314), SITE(51629))) ? 1.2 : 1.0)), ({ const Value t81646[] = {Value(({ double t81648 = ({ Value t81647 = get(t_42325, NM(13), SITE(51630)); (num(t81647) / num(get(o_42326, NM(13), SITE(51631)))); }); (t81648 * (truthy(get(get(car3_42323, NM(560), SITE(51632)), NM(314), SITE(51633))) ? 0.98 : 1.0)); }))}; call(G.r3_4939, undefined, t81646, uint32_t(1)); }), get(t_42325, NM(526), SITE(51634)), ({ const Value t81649 = f3_42327; ({ const Value t81650[] = {Value(function(w5417, "", 1, {}, 2))}; invoke(t81649, NM(16), SITE(51635), t81650, uint32_t(1)); }); }), ({ const Value t81651[] = {car3_42323}; call(G.setting_5038, undefined, t81651, uint32_t(1)); }), ({ Obj* t81652 = object(4); t81652->put(NM(2114), Value(0.0)); t81652->put(NM(1978), Value(1.0)); copyInto(t81652, get(car3_42323, NM(194), SITE(51636))); copyInto(t81652, (less(get(car3_42323, NM(706), SITE(51637)), Value(0.0), 1) ? Value(object()) : made(SHAPE(840), {Value(0.0)}))); Value{t81652}; }), ({ Value t81653 = made(SHAPE(841), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t81653, get(get(car3_42323, NM(1745), SITE(51638)), NM(56), SITE(51639))); }), made(SHAPE(842), {Value((truthy(({ const Value t81654[] = {car3_42323, TX(3071)}; call(G.has7_5023, undefined, t81654, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_42323, NM(1901), SITE(51640)))) : Jround(num(get(car3_42323, NM(1901), SITE(51641))))))}), ({ const Value t81655[] = {car3_42323}; call(G.tuneLimits_5167, undefined, t81655, uint32_t(1)); })});
}
Value w5414(const Call& c) { (void)c;  return Value(f5414(c[0], c[1])); }
// upgrade 161236
Value f5474(Value s2_42561) { Globals& G = *now_; 
if (({ Value t82798 = ({ Value t82796; t82796 = ({ const Value t82797 = s2_42561; if (t82797.none()) goto L82795; get(t82797, NM(182), SITE(52864)); }); L82795: t82796; }); equal(t82798, Value(G.VERSION_4934)); })) {
return s2_42561;
}
if (!equal(({ Value t82800; t82800 = ({ const Value t82801 = s2_42561; if (t82801.none()) goto L82799; get(t82801, NM(182), SITE(52865)); }); L82799: t82800; }), Value(1.0))) {
return null;
}
(void)(s2_42561 = ({ const Value t82802[] = {s2_42561}; call(global(NM(2038), SITE(52866)), undefined, t82802, uint32_t(1)); }));
(void)({ const double t82803 = 2.0; set(s2_42561, NM(182), Value(t82803), SITE(52867)); t82803; });
(void)({ Value t82805 = s2_42561; ({ const Value t82804 = Value(array()); set(t82805, NM(428), t82804, SITE(52868)); t82804; }); });
(void)({ const Value t82807 = s2_42561; Value t82806 = get(t82807, NM(1474), SITE(52869)); if (!truthy(t82806)) { t82806 = TX(35); set(t82807, NM(1474), t82806, SITE(52870)); } t82806; });
Value car3_42562 = Value(function(w5475, "car3", 1, {}, 2));
(void)({ const Value t82808 = get(s2_42561, NM(1417), SITE(52871)); ({ const Value t82809[] = {car3_42562}; invoke(t82808, NM(21), SITE(52872), t82809, uint32_t(1)); }); });
(void)({ const Value t82810 = get(s2_42561, NM(1782), SITE(52873)); ({ const Value t82811[] = {Value(function(w5476, "", 1, {car3_42562}, 2))}; invoke(t82810, NM(21), SITE(52874), t82811, uint32_t(1)); }); });
return s2_42561;
}
// function 161274
Value w5479(const Call& c) { (void)c;     Value x_42585 = c[0]; Value y_42586 = c[1]; 
return Value(({ double t82960 = f5286(x_42585, undefined, undefined); (t82960 - f5286(y_42586, undefined, undefined)); }));
}
// rick 162180
Value f5537(Value p_42772, double g_42773, bool out10_42774, Value dim15_42775) { Globals& G = *now_; 
double k_42776 = 0.13; double x_42777 = ((out10_42774 ? 0.17 : 0.05) - (num(get(element(G.ART_1499, 22.0), NM(563), SITE(53358))) * k_42776)); double y_42778 = (g_42773 * 0.55); double tail3_42779 = (x_42777 + (num(get(element(G.ART_1499, 22.0), NM(563), SITE(53359))) * k_42776));
(void)({ const Value t83447 = p_42772; ({ const Value t83448[] = {Value(22.0), Value(x_42777), Value(y_42778), Value(k_42776), made(SHAPE(870), {Value(0.0), Value(1.0)})}; invoke(t83447, NM(957), SITE(53360), t83448, uint32_t(5)); }); });
if (!out10_42774) {
return undefined;
}
(void)({ const Value t83449 = p_42772; ({ const Value t83450[] = {listed({listed({Value((tail3_42779 - 0.002)), Value((y_42778 + 0.034))}), listed({Value((tail3_42779 + 0.012)), Value((y_42778 + 0.034))}), listed({Value((tail3_42779 + 0.01)), Value((y_42778 + 0.088))}), listed({Value((tail3_42779 + 0.002)), Value((y_42778 + 0.092))})}), TX(1587), Value(0.0)}; invoke(t83449, NM(236), SITE(53361), t83450, uint32_t(3)); }); });
(void)({ const Value t83451 = p_42772; ({ const Value t83452[] = {listed({listed({Value((tail3_42779 + 0.003)), Value((y_42778 + 0.092))}), listed({Value((tail3_42779 - 0.05)), Value((y_42778 + 0.112))})}), ({ const Value t83453[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_42775, undefined, t83453, uint32_t(1)); }), Value(0.008)}; invoke(t83451, NM(198), SITE(53362), t83452, uint32_t(3)); }); });
(void)({ const Value t83454 = p_42772; ({ const Value t83455[] = {listed({listed({Value((tail3_42779 + 0.012)), Value((y_42778 + 0.088))}), listed({Value((tail3_42779 - 0.03)), Value((y_42778 + 0.105))})}), TX(1602), Value(0.003)}; invoke(t83454, NM(198), SITE(53363), t83455, uint32_t(3)); }); });
(void)({ const Value t83456 = p_42772; ({ const Value t83457[] = {Value((tail3_42779 - 0.115)), Value((y_42778 - 0.004)), Value(0.085), Value(0.012), ({ const Value t83458[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_42775, undefined, t83458, uint32_t(1)); }), Value(0.0)}; invoke(t83456, NM(152), SITE(53364), t83457, uint32_t(6)); }); });
(void)({ const Value t83459 = p_42772; ({ const Value t83460[] = {Value((tail3_42779 - 0.073)), Value((y_42778 + 0.008)), Value(function(w5538, "", 1, {}, 2)), Value(0.0), Value(k_42776)}; invoke(t83459, NM(447), SITE(53365), t83460, uint32_t(5)); }); });
return undefined;
}
// idle2 164106
Value f5709(Value t_43363, Value P15_43364, Value s2_43365) { 
Value l_43366 = listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(4116)})}), listed({TX(982), made(SHAPE(118), {TX(736)})}), listed({TX(807)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(64)}), listed({TX(1109)}), listed({TX(1044)})}); double q2_43367 = (num(t_43363) / 7.4); double i_43368 = std::floor(q2_43367); const Value t84763 = listOf(element(l_43366, ({ Value t84762 = add(Value((i_43368 * 3.0)), ({ const Value t84761 = get(s2_43365, NM(140), SITE(54126)); truthy(t84761) ? t84761 : Value(0.0); })); Jmod(num(t84762), num(lengthOf(l_43366, SITE(54127)))); }))); Value pose3_43369 = element(t84763, 0.0); Value o_43370 = element(t84763, 1.0);
return ({ Obj* t84764 = object(6); t84764->put(NM(936), TX(2930)); t84764->put(NM(7), get(P15_43364, NM(465), SITE(54128))); t84764->put(NM(138), pose3_43369); t84764->put(NM(147), Value(((q2_43367 - i_43368) * 7.4))); t84764->put(NM(139), Value(1.0)); copyInto(t84764, o_43370); Value{t84764}; });
}
Value w5709(const Call& c) { (void)c;  return Value(f5709(c[0], c[1], c[2])); }
// function 165721
Value w5848(const Call& c) { (void)c;     Value p2_43800 = c[0]; 
(void)({ const Value t86160 = p2_43800; ({ const Value t86161[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4371)}; invoke(t86160, NM(152), SITE(54891), t86161, uint32_t(5)); }); });
(void)({ const Value t86162 = p2_43800; ({ const Value t86163[] = {TX(4372), Value(0.08), Value(0.055), Value(0.034), TX(4111)}; invoke(t86162, NM(147), SITE(54892), t86163, uint32_t(5)); }); });
(void)({ const Value t86164 = p2_43800; ({ const Value t86165[] = {TX(4373), Value(0.08), Value(0.03), Value(0.014), TX(4286)}; invoke(t86164, NM(147), SITE(54893), t86165, uint32_t(5)); }); });
(void)({ const Value t86166 = p2_43800; ({ const Value t86167[] = {TX(4374), Value(0.08), Value(0.01), Value(0.014), TX(4286)}; invoke(t86166, NM(147), SITE(54894), t86167, uint32_t(5)); }); });
return undefined;
}
// function 166540
Value w5898(const Call& c) { (void)c;   const Value u_43931 = c.fn->held_()[0]; const Value t_43930 = c.fn->held_()[1];  Value p2_43937 = c[0]; 
return f5864(p2_43937, Value(0.42), Value(0.96), u_43931, 0.84, 0.75, t_43930);
}
// function 166766
Value w5944(const Call& c) { (void)c;     Value p2_44098 = c[0]; 
for (Walk t86836(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t86836.next();) { Value a2_44099 = t86836.now();
(void)({ const Value t86837 = p2_44098; ({ const Value t86838[] = {listed({listed({Value((std::sin(num(a2_44099)) * 0.1)), Value((std::cos(num(a2_44099)) * 0.1))}), listed({Value((std::sin(num(a2_44099)) * 0.19)), Value((std::cos(num(a2_44099)) * 0.19))})}), TX(1725), Value(0.016)}; invoke(t86837, NM(198), SITE(55267), t86838, uint32_t(3)); }); });
}
return undefined;
}
// fx 166880
Value w5993(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44220 = c.fn->held_()[0]; const double hit2_44214 = num(c.fn->held_()[1]); const Value X_44213 = c.fn->held_()[2];  Value x__44237 = c[0]; Value V4_44238 = c[1]; 
if (less(t_44220, Value((hit2_44214 + 1.4)), 0)) {
{ double n3_44239 = 0.0;
for (; (n3_44239 < 12.0); (n3_44239 = (n3_44239 + 1.0))) {
{
double q2_44240 = ((n3_44239 / 12.0) * hit2_44214); double u_44241 = ((num(t_44220) - q2_44240) / 1.5);
if (((u_44241 > 0.0) && (u_44241 < 1.0))) {
{
(void)({ Value t87059 = ({ const Value t87056 = V4_44238; ({ const Value t87057[] = {Value((num(add(X_44213, Value(f5981(Value(q2_44240), hit2_44214)))) - 0.6))}; invoke(t87056, NM(108), SITE(55434), t87057, uint32_t(1)); }); }); double t87060 = ({ Value t87058 = get(V4_44238, NM(8), SITE(55435)); (num(t87058) - ((0.1 + (u_44241 * 0.8)) * num(get(V4_44238, NM(158), SITE(55436))))); }); double t87061 = ((0.2 + (u_44241 * 0.6)) * num(get(V4_44238, NM(158), SITE(55437)))); Value t87062 = listed({Value(150.0), Value(120.0), Value(86.0)}); f68(x__44237, t87059, Value(t87060), t87061, t87062, Value((0.6 * (1.0 - u_44241))), Value(n3_44239)); });
if (truthy(Jmod(n3_44239, 2.0))) {
{
(void)({ const Value t87063 = G.SPUD__5462; set(x__44237, NM(25), t87063, SITE(55438)); t87063; });
(void)({ const Value t87064 = x__44237; invoke(t87064, NM(174), SITE(55439), nullptr, uint32_t(0)); });
(void)({ const Value t87065 = x__44237; ({ const Value t87066[] = {({ const Value t87067 = V4_44238; ({ const Value t87068[] = {({ Value t87069 = add(add(X_44213, Value(f5981(Value(q2_44240), hit2_44214))), Value((0.3 * u_44241))); add(t87069, Value((0.1 * Jmod(n3_44239, 3.0)))); })}; invoke(t87067, NM(108), SITE(55440), t87068, uint32_t(1)); }); }), Value(({ Value t87071 = get(V4_44238, NM(8), SITE(55441)); (num(t87071) - ({ double t87070 = ((((2.2 * u_44241) - ((2.3 * u_44241) * u_44241)) + 0.1) * (0.7 + (Jmod(n3_44239, 4.0) * 0.2))); (t87070 * num(get(V4_44238, NM(158), SITE(55442)))); })); })), Value((0.05 * num(get(V4_44238, NM(158), SITE(55443))))), Value(0.0), G.TAU75_5423}; invoke(t87065, NM(190), SITE(55444), t87066, uint32_t(5)); }); });
(void)({ const Value t87072 = x__44237; invoke(t87072, NM(176), SITE(55445), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// function 166905
Value w6002(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44263 = c[0]; 
return ({ const Value t87108[] = {p2_44263, Value(0.36)}; call(G.packed_1770, undefined, t87108, uint32_t(2)); });
}
// sold 170131
Value f6208(Value c2_45141, Value d_45142) { Globals& G = *now_; 
const Value t88697 = c2_45141; needObject(t88697); Value P15_45143 = get(t88697, NM(663), SITE(56506)); Value G17_45144 = get(t88697, NM(441), SITE(56507)); Value a2_45145 = ({ const Value t88698[] = {P15_45143}; call(G.spot4_5579, undefined, t88698, uint32_t(1)); }); bool dealer2_45146 = equal(get(d_45142, NM(936), SITE(56508)), TX(4616)); Value b_45147 = (dealer2_45146 ? TX(4616) : (equal(get(d_45142, NM(936), SITE(56509)), TX(765)) ? TX(4465) : TX(3359))); Value f3_45148 = get(G17_45144, NM(376), SITE(56510)); Value z_45149 = ({ const Value t88699[] = {b_45147, add(a2_45145, Value(0.2))}; construct(G.Way2_5266, t88699, uint32_t(2)); }); Value X_45150 = add(({ Value t88700 = get(f3_45148, NM(7), SITE(56511)); add(t88700, get(f3_45148, NM(152), SITE(56512))); }), Value(0.2));
(void)({ const Value t88707 = ({ const Value t88705 = ({ const Value t88703 = ({ const Value t88701 = z_45149; ({ const Value t88702[] = {Value((-1.0))}; invoke(t88701, NM(674), SITE(56513), t88702, uint32_t(1)); }); }); ({ const Value t88704[] = {TX(807), Value(0.8)}; invoke(t88703, NM(949), SITE(56514), t88704, uint32_t(2)); }); }); ({ const Value t88706[] = {X_45150, Value(1.1)}; invoke(t88705, NM(945), SITE(56515), t88706, uint32_t(2)); }); }); ({ const Value t88708[] = {Value((-1.0))}; invoke(t88707, NM(674), SITE(56516), t88708, uint32_t(1)); }); });
Value kick_45151 = add(get(z_45149, NM(147), SITE(56517)), Value(0.45));
(void)({ const Value t88715 = ({ const Value t88713 = ({ const Value t88711 = ({ const Value t88709 = z_45149; ({ const Value t88710[] = {TX(810), Value(1.1)}; invoke(t88709, NM(949), SITE(56518), t88710, uint32_t(2)); }); }); ({ const Value t88712[] = {(dealer2_45146 ? TX(977) : TX(834)), Value(2.0), (dealer2_45146 ? made(SHAPE(118), {TX(97)}) : Value(object()))}; invoke(t88711, NM(949), SITE(56519), t88712, uint32_t(3)); }); }); ({ const Value t88714[] = {a2_45145, Value(1.2)}; invoke(t88713, NM(945), SITE(56520), t88714, uint32_t(2)); }); }); ({ const Value t88716[] = {Value(1.0)}; invoke(t88715, NM(674), SITE(56521), t88716, uint32_t(1)); }); });
Value t1_45152 = add(get(z_45149, NM(147), SITE(56522)), Value(1.6));
(void)({ const Value t88719 = ({ const Value t88717 = z_45149; ({ const Value t88718[] = {TX(62), Value(1.2)}; invoke(t88717, NM(949), SITE(56523), t88718, uint32_t(2)); }); }); ({ const Value t88720[] = {TX(65), Value(5.4)}; invoke(t88719, NM(949), SITE(56524), t88720, uint32_t(2)); }); });
Value t2_45153 = add(t1_45152, Value(3.4)); bool back5_45154 = equal(get(d_45142, NM(936), SITE(56525)), TX(3946)); Value len0_45155 = get(z_45149, NM(147), SITE(56526));
(void)({ const Value t88726 = ({ const Value t88723 = ({ const Value t88721 = z_45149; ({ const Value t88722[] = {Value((-1.0))}; invoke(t88721, NM(674), SITE(56527), t88722, uint32_t(1)); }); }); ({ const Value t88724[] = {(truthy(({ const Value t88725[] = {G17_45144}; call(G.pushed2_5584, undefined, t88725, uint32_t(1)); })) ? Value((num(get(get(G17_45144, NM(376), SITE(56528)), NM(7), SITE(56529))) - 0.25)) : get(G17_45144, NM(154), SITE(56530))), Value(1.6)}; invoke(t88723, NM(945), SITE(56531), t88724, uint32_t(2)); }); }); ({ const Value t88727[] = {Value(1.0)}; invoke(t88726, NM(75), SITE(56532), t88727, uint32_t(1)); }); });
Value go4_45156 = add(get(z_45149, NM(147), SITE(56533)), Value(0.4)); Value len2_45157 = add(go4_45156, Value(3.4)); Value foot8_45158 = ({ const Value t88728[] = {G17_45144}; call(G.pushed2_5584, undefined, t88728, uint32_t(1)); }); bool girls_45159 = (equal(get(d_45142, NM(936), SITE(56534)), TX(765)) && !truthy(foot8_45158)); Value line8_45160 = ({ Value t88729 = made(SHAPE(1052), {TX(4617), TX(4618), TX(4619), TX(4620)}); element(t88729, get(d_45142, NM(936), SITE(56535))); });
return made(SHAPE(1050), {len2_45157, ({ const Value t88730[] = {P15_45143, G17_45144}; call(G.look5_5580, undefined, t88730, uint32_t(2)); }), (girls_45159 ? listed({add(kick_45151, Value(2.2))}) : (truthy(foot8_45158) ? null : listed({add(go4_45156, Value(0.1))}))), Value((truthy(foot8_45158) ? 0.0 : (num(len2_45157) - 0.1))), ({ Arr* t88731 = array(2); t88731->push(listed({(back5_45154 ? add(t1_45152, Value(0.9)) : add(kick_45151, Value(0.5))), b_45147, line8_45160})); spread(t88731, (equal(get(d_45142, NM(936), SITE(56536)), TX(765)) ? listed({listed({add(kick_45151, Value(3.6)), TX(765), TX(4621)})}) : (dealer2_45146 ? listed({listed({add(t1_45152, Value(1.2)), b_45147, TX(4622)})}) : Value(array())))); Value{t88731}; }), ({ Arr* t88732 = array(4); t88732->push(listed({kick_45151, TX(4458), Value(0.0), Value(0.6)})); t88732->push(listed({t1_45152, TX(736), Value(2.0), Value(0.7)})); t88732->push(listed({t2_45153, TX(1007), Value(0.0), Value(0.7)})); spread(t88732, (truthy(foot8_45158) ? Value(array()) : listed({listed({get(z_45149, NM(147), SITE(56537)), TX(1121), Value(0.0), Value(0.4)})}))); Value{t88732}; }), Value(function(w6209, "at", 1, {G17_45144, go4_45156, z_45149, a2_45145, t1_45152, kick_45151, t2_45153, Value(back5_45154), Value(dealer2_45146), len0_45155, d_45142, f3_45148, Value(girls_45159), foot8_45158, b_45147, P15_45143}, 0))});
}
// cup2 170241
Value f6239(Value c2_45236, Value d_45237) { Globals& G = *now_; 
const Value t88874 = c2_45236; needObject(t88874); Value P15_45238 = get(t88874, NM(663), SITE(56654)); Value G17_45239 = get(t88874, NM(441), SITE(56655)); bool first3_45240 = equal(get(d_45237, NM(56), SITE(56656)), TX(4633)); Value a2_45241 = ({ const Value t88875[] = {P15_45238, Value(1.75)}; call(G.spot5_5601, undefined, t88875, uint32_t(2)); }); double h4_45242 = (first3_45240 ? 0.17 : 0.44); double t1_45243 = 1.1; double up6_45244 = 2.7; double off3_45245 = 5.2; double len2_45246 = 8.4; Value shots_45247 = listed({Value(3.5), Value(4.5)}); Value hx7_45248 = add(a2_45241, Value(0.38)); double down5_45249 = std::sqrt((((first3_45240 ? 1.62 : 1.66) + (0.86 * h4_45242)) / 4.9));
return made(SHAPE(962), {Value(len2_45246), Value(function(w6240, "view", 1, {G17_45239, a2_45241}, 2)), ({ Arr* t88876 = array(3); t88876->push(listed({Value(0.5), TX(4465), (first3_45240 ? TX(4636) : TX(4637))})); t88876->push(listed({Value(3.0), TX(4470), TX(4638)})); spread(t88876, (first3_45240 ? Value(array()) : listed({listed({Value(6.2), TX(2929), TX(4639)})}))); Value{t88876}; }), ({ Arr* t88877 = array(4); spread(t88877, (first3_45240 ? listed({listed({Value((t1_45243 + 1.1)), TX(1021), Value(2.0)})}) : listed({listed({Value(2.8), TX(4634)}), listed({Value((off3_45245 + 0.5)), TX(777), Value(0.0), Value(0.4)})}))); t88877->push(listed({element(shots_45247, 0.0), TX(1266), Value(0.0), Value(0.7)})); t88877->push(listed({element(shots_45247, 1.0), TX(1266), Value(0.0), Value(0.7)})); t88877->push(listed({Value((off3_45245 + down5_45249)), TX(3980), Value((-5.0)), Value(0.6)})); Value{t88877}; }), Value(function(w6241, "at", 1, {a2_45241, Value(t1_45243), Value(off3_45245), Value(up6_45244), Value(first3_45240), hx7_45248, Value(h4_45242), shots_45247, d_45237, P15_45238}, 0))});
}
Value w6239(const Call& c) { (void)c;  return Value(f6239(c[0], c[1])); }
// tank 29
Value w6425(const Call& c) { Globals& G = *now_; (void)c;      
return G.tank_193;
}
// live 2993
Value w6727(const Call& c) { (void)c; Value self = c.self;  const Value water5_46402 = c.fn->held_()[0]; const Value fuel2_46403 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2]; const Value clamp54_46399 = c.fn->held_()[3]; const Value SANS3_46411 = c.fn->held_()[4]; const Value TOP13_46419 = c.fn->held_()[5]; const Value bodyOf3_46409 = c.fn->held_()[6]; const Value U2_46408 = c.fn->held_()[7];  Value p_47544 = c[0]; Value S37_47545 = c[1]; Value D10_47546 = c[2]; Value v_47547 = c[3]; 
Value t_47548 = get(v_47547, NM(147), SITE(62168)); Value N8_47549 = TX(5767); Value hub2_47550 = TX(4163);
(void)({ const Value t95548 = listed({({ const Value t95546[] = {t_47548}; call(water5_46402, undefined, t95546, uint32_t(1)); }), ({ const Value t95547[] = {t_47548, D10_47546}; call(fuel2_46403, undefined, t95547, uint32_t(2)); })}); ({ const Value t95549[] = {Value(function(w6728, "", 2, {p_47544, clk2_46397, clamp54_46399, N8_47549, hub2_47550, self}, 2))}; invoke(t95548, NM(21), SITE(62169), t95549, uint32_t(1)); }); });
(void)({ const Value t95555 = listed({listed({TX(5518), ({ const Value t95550 = get(v_47547, NM(126), SITE(62170)); !truthy(t95550) ? t95550 : Value(!truthy(get(t_47548, NM(2378), SITE(62171)))); })}), listed({TX(5518), ({ const Value t95553 = ({ const Value t95551 = get(v_47547, NM(126), SITE(62172)); !truthy(t95551) ? t95551 : get(t_47548, NM(2378), SITE(62173)); }); !truthy(t95553) ? t95553 : Value(less(({ const Value t95552 = get(t_47548, NM(2538), SITE(62174)); truthy(t95552) ? t95552 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95554 = get(v_47547, NM(126), SITE(62175)); !truthy(t95554) ? t95554 : Value(!!truthy(get(t_47548, NM(2579), SITE(62176)))); })}), listed({TX(5518), Value(!!truthy(get(t_47548, NM(579), SITE(62177))))})}); ({ const Value t95556[] = {Value(function(w6729, "", 2, {p_47544}, 2))}; invoke(t95555, NM(21), SITE(62178), t95556, uint32_t(1)); }); });
(void)({ const Value t95557 = p_47544; ({ const Value t95558[] = {get(v_47547, NM(35), SITE(62179)), Value(56.0), Value(37.0), Value(10.0), (truthy(get(v_47547, NM(126), SITE(62180))) ? TX(257) : TX(5768)), ({ Obj* t95559 = object(2); copyInto(t95559, SANS3_46411); t95559->put(NM(2518), Value(12.0)); Value{t95559}; })}; invoke(t95557, NM(2565), SITE(62181), t95558, uint32_t(6)); }); });
(void)({ const Value t95560 = p_47544; ({ const Value t95561[] = {get(v_47547, NM(927), SITE(62182)), Value((-56.0)), Value(37.0), Value(10.0), (truthy(get(v_47547, NM(126), SITE(62183))) ? TX(257) : TX(5768)), ({ Obj* t95562 = object(2); copyInto(t95562, SANS3_46411); t95562->put(NM(2518), Value(34.0)); Value{t95562}; })}; invoke(t95560, NM(2565), SITE(62184), t95561, uint32_t(6)); }); });
for (Walk t95563(listed({listed({Value((-56.0)), ({ const Value t95565[] = {Value(((-126.0) + (252.0 * num(f6571(v_47547, f6567(D10_47546, TOP13_46419, bodyOf3_46409), clamp54_46399, U2_46408)))))}; call(clk2_46397, undefined, t95565, uint32_t(1)); })}), listed({Value(56.0), ({ const Value t95566 = p_47544; ({ const Value t95567[] = {S37_47545, get(v_47547, NM(0), SITE(62185))}; invoke(t95566, NM(1411), SITE(62186), t95567, uint32_t(2)); }); })})})); t95563.next();) { const Value t95564 = listOf(t95563.now()); Value X_47558 = element(t95564, 0.0); Value w_47559 = element(t95564, 1.0);
{
(void)({ const Value t95568 = p_47544; ({ const Value t95569[] = {X_47558, Value((-6.0)), w_47559, TX(5252), Value(50.0), Value(3.2), N8_47549, Value(0.0)}; invoke(t95568, NM(579), SITE(62187), t95569, uint32_t(8)); }); });
(void)({ const Value t95570 = p_47544; ({ const Value t95571[] = {X_47558, Value((-6.0)), Value(7.0), hub2_47550}; invoke(t95570, NM(246), SITE(62188), t95571, uint32_t(4)); }); });
}
}
return undefined;
}
// fuel 4511
Value w6846(const Call& c) { Globals& G = *now_; (void)c;     Value t_48247 = c[0]; Value D10_48248 = c[1]; 
return ({ const Value t96810[] = {Value(({ Value t96816 = ({ const Value t96811 = get(t_48247, NM(2434), SITE(62993)); truthy(t96811) ? t96811 : Value(0.0); }); (num(t96816) / num(({ const Value t96815 = ({ Value t96813; t96813 = ({ const Value t96814 = get(get(D10_48248, NM(957), SITE(62994)), NM(536), SITE(62995)); if (t96814.none()) goto L96812; get(t96814, NM(303), SITE(62996)); }); L96812: t96813; }); truthy(t96815) ? t96815 : Value(60.0); }))); }))}; call(G.clamp2_100, undefined, t96810, uint32_t(1)); });
}
// live 6170
Value w6999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48976 = c[0]; Value S37_48977 = c[1]; Value D10_48978 = c[2]; Value v_48979 = c[3]; 
Value x_48980 = get(p_48976, NM(7), SITE(64564));
(void)({ const Value t99285 = x_48980; invoke(t99285, NM(31), SITE(64565), nullptr, uint32_t(0)); });
(void)({ const Value t99286 = x_48980; invoke(t99286, NM(174), SITE(64566), nullptr, uint32_t(0)); });
(void)({ const Value t99287 = x_48980; ({ const Value t99288[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t99287, NM(229), SITE(64567), t99288, uint32_t(4)); }); });
(void)({ const Value t99289 = x_48980; invoke(t99289, NM(305), SITE(64568), nullptr, uint32_t(0)); });
(void)({ const Value t99290 = p_48976; ({ const Value t99291[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t99292 = p_48976; ({ const Value t99293[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6305), TX(5552), TX(6306), TX(5552), TX(6305)}; invoke(t99292, NM(1092), SITE(64569), t99293, uint32_t(9)); }); })}; invoke(t99290, NM(229), SITE(64570), t99291, uint32_t(5)); }); });
{ double q2_48981 = 0.0;
for (; ({ double t99296 = q2_48981; less(Value(t99296), add(get(S37_48977, NM(303), SITE(64572)), Value(1.0)), 2); }); (void)(q2_48981 = ({ double t99294 = q2_48981; (t99294 + (num(get(S37_48977, NM(2591), SITE(64571))) / 5.0)); }))) {
{
const Value t99299 = listOf(({ const Value t99297 = self; ({ const Value t99298[] = {S37_48977, Value(q2_48981), get(v_48979, NM(0), SITE(64573))}; invoke(t99297, NM(256), SITE(64574), t99298, uint32_t(3)); }); })); Value a2_48982 = element(t99299, 0.0); Value y_48983 = element(t99299, 1.0);
if ((std::fabs(num(a2_48982)) > 1.4)) {
continue;
}
double c2_48984 = std::cos(num(a2_48982)); bool b_48985 = (Jmod(Jround(({ double t99300 = q2_48981; (t99300 / (num(get(S37_48977, NM(2591), SITE(64575))) / 5.0)); })), 5.0) == 0.0); bool red_48986 = ({ double t99301 = q2_48981; (t99301 >= (num(get(S37_48977, NM(1126), SITE(64576))) - 1.0)); });
(void)({ const double t99302 = (0.25 + (0.75 * c2_48984)); set(x_48980, NM(45), Value(t99302), SITE(64577)); t99302; });
(void)({ const Value t99303 = p_48976; ({ const Value t99304[] = {Value((-83.0)), Value((num(y_48983) - (1.4 * c2_48984))), Value((b_48985 ? 22.0 : 11.0)), Value((2.8 * c2_48984)), (red_48986 ? TX(5542) : TX(6303))}; invoke(t99303, NM(229), SITE(64578), t99304, uint32_t(5)); }); });
if ((b_48985 && (((c2_48984 * 34.0) * num(get(p_48976, NM(158), SITE(64579)))) > 9.0))) {
{
(void)({ const Value t99305 = x_48980; invoke(t99305, NM(31), SITE(64580), nullptr, uint32_t(0)); });
(void)({ const Value t99306 = x_48980; ({ const Value t99307[] = {Value((-16.0)), y_48983}; invoke(t99306, NM(195), SITE(64581), t99307, uint32_t(2)); }); });
(void)({ const Value t99308 = x_48980; ({ const Value t99309[] = {Value(1.0), Value(c2_48984)}; invoke(t99308, NM(170), SITE(64582), t99309, uint32_t(2)); }); });
(void)({ const Value t99310 = p_48976; ({ const Value t99311[] = {Value(({ double t99312 = q2_48981; (t99312 / num(get(S37_48977, NM(2568), SITE(64583)))); })), Value(0.0), Value(0.0), Value(34.0), (red_48986 ? TX(6304) : TX(6303)), ({ Obj* t99313 = object(2); copyInto(t99313, G.SANS_130); t99313->put(NM(2518), Value(46.0)); Value{t99313}; })}; invoke(t99310, NM(2565), SITE(64584), t99311, uint32_t(6)); }); });
(void)({ const Value t99314 = x_48980; invoke(t99314, NM(38), SITE(64585), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t99315 = 1.0; set(x_48980, NM(45), Value(t99315), SITE(64586)); t99315; });
(void)({ const Value t99316 = x_48980; invoke(t99316, NM(38), SITE(64587), nullptr, uint32_t(0)); });
(void)({ const Value t99317 = p_48976; ({ const Value t99318[] = {TX(5430), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t99317, NM(48), SITE(64588), t99318, uint32_t(6)); }); });
(void)({ const Value t99319 = p_48976; ({ const Value t99320[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5430)}; invoke(t99319, NM(293), SITE(64589), t99320, uint32_t(3)); }); });
(void)({ const Value t99321 = p_48976; ({ const Value t99322[] = {get(v_48979, NM(35), SITE(64590)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t99323 = v_48979; ({ const Value t99324[] = {TX(6303), TX(6302)}; invoke(t99323, NM(254), SITE(64591), t99324, uint32_t(2)); }); }), ({ Obj* t99325 = object(2); copyInto(t99325, G.SANS_130); t99325->put(NM(2518), Value(40.0)); Value{t99325}; })}; invoke(t99321, NM(2565), SITE(64592), t99322, uint32_t(6)); }); });
(void)({ const Value t99326 = p_48976; ({ const Value t99327[] = {get(v_48979, NM(927), SITE(64593)), Value(73.0), Value((-2.0)), Value(20.0), TX(6303), ({ Obj* t99328 = object(2); copyInto(t99328, G.SANS_130); t99328->put(NM(2518), Value(52.0)); Value{t99328}; })}; invoke(t99326, NM(2565), SITE(64594), t99327, uint32_t(6)); }); });
(void)({ const Value t99329 = p_48976; ({ const Value t99330[] = {get(v_48979, NM(2574), SITE(64595)), Value(73.0), Value(18.0), Value(8.6), TX(5813), made(SHAPE(1160), {Value(50.0)})}; invoke(t99329, NM(37), SITE(64596), t99330, uint32_t(6)); }); });
return undefined;
}
// function 6380
Value w7018(const Call& c) { (void)c;   const Value S37_49066 = c.fn->held_()[0];  Value f3_49067 = c[0]; 
return (less(f3_49067, get(S37_49066, NM(1126), SITE(64780)), 3) ? TX(6353) : TX(6354));
}
// a2 7056
Value f7095(double f3_49454) { Globals& G = *now_; 
return ({ const Value t100424[] = {({ const Value t100425[] = {Value((-140.0)), Value(140.0), ({ const Value t100426[] = {Value(f3_49454)}; call(G.clamp3_152, undefined, t100426, uint32_t(1)); })}; call(G.mix2_153, undefined, t100425, uint32_t(3)); })}; call(G.rad_154, undefined, t100424, uint32_t(1)); });
}
// function 7443
Value w7135(const Call& c) { (void)c;     Value c2_49596 = c[0]; 
Value a2_49597 = (truthy(get(c2_49596, NM(107), SITE(65859))) ? Value((num(element(get(c2_49596, NM(107), SITE(65855)), 0.0)) / 2.0)) : (truthy(get(c2_49596, NM(4), SITE(65858))) ? Value((num(get(c2_49596, NM(4), SITE(65856))) / 2.0)) : ({ const Value t100691 = get(c2_49596, NM(152), SITE(65857)); truthy(t100691) ? t100691 : Value(0.0); }))); Value b_49598 = (truthy(get(c2_49596, NM(107), SITE(65872))) ? Value((num(element(get(c2_49596, NM(107), SITE(65860)), 1.0)) / 2.0)) : (truthy(get(c2_49596, NM(4), SITE(65871))) ? Value((num(get(c2_49596, NM(197), SITE(65861))) / 2.0)) : (truthy(({ const Value t100698 = ({ const Value t100693 = get(c2_49596, NM(291), SITE(65863)); !truthy(t100693) ? t100693 : get(c2_49596, NM(120), SITE(65864)); }); !truthy(t100698) ? t100698 : Value(less(({ const Value t100694 = global(NM(14), SITE(65865)); ({ Arr* t100695 = array(1); spread(t100695, ({ const Value t100696 = get(c2_49596, NM(120), SITE(65866)); ({ const Value t100697[] = {get(global(NM(14), SITE(65867)), NM(1714), SITE(65868))}; invoke(t100696, NM(16), SITE(65869), t100697, uint32_t(1)); }); })); const Value t100695r = invoke(t100694, NM(303), SITE(65870), t100695->a, uint32_t(t100695->n)); keep(t100695); t100695r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t100692 = get(c2_49596, NM(152), SITE(65862)); truthy(t100692) ? t100692 : Value(0.0); }))));
return listed({Value((num(get(c2_49596, NM(7), SITE(65873))) - num(a2_49597))), add(get(c2_49596, NM(7), SITE(65874)), a2_49597), Value((num(get(c2_49596, NM(8), SITE(65875))) - num(b_49598))), ({ Value t100700 = get(c2_49596, NM(8), SITE(65876)); add(t100700, (truthy(get(c2_49596, NM(4), SITE(65880))) ? Value((num(get(c2_49596, NM(197), SITE(65877))) / 2.0)) : (truthy(get(c2_49596, NM(107), SITE(65879))) ? b_49598 : ({ const Value t100699 = get(c2_49596, NM(152), SITE(65878)); truthy(t100699) ? t100699 : Value(0.0); })))); })});
}
// set 7494
Value w7145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49635 = c[0]; Value spec2_49636 = c[1]; Value t100749 = c[2]; if (t100749.undef()) t100749 = Value(1.0); Value limiter_49637 = t100749; Value C6_49638 = c[3]; 
Value key7_49639 = ({ const Value t100756 = listed({car3_49635, ({ Value t100751; t100751 = ({ const Value t100752 = spec2_49636; if (t100752.none()) goto L100750; get(t100752, NM(1906), SITE(65940)); }); L100750: t100751; }), limiter_49637, ({ Value t100754; t100754 = ({ const Value t100755 = spec2_49636; if (t100755.none()) goto L100753; get(t100755, NM(1912), SITE(65941)); }); L100753: t100754; })}); invoke(t100756, NM(17), SITE(65942), nullptr, uint32_t(0)); });
if (equal(key7_49639, get(self, NM(208), SITE(65943)))) {
return undefined;
}
(void)({ const Value t100757 = key7_49639; set(self, NM(208), t100757, SITE(65944)); t100757; });
(void)({ const Value t100758 = car3_49635; set(self, NM(957), t100758, SITE(65945)); t100758; });
(void)({ const Value t100760 = ({ const Value t100759 = spec2_49636; truthy(t100759) ? t100759 : Value(object()); }); set(self, NM(2271), t100760, SITE(65946)); t100760; });
Value red_49640 = ({ const Value t100765 = ({ const Value t100764 = ({ Value t100762; t100762 = ({ const Value t100763 = spec2_49636; if (t100763.none()) goto L100761; get(t100763, NM(1906), SITE(65947)); }); L100761: t100762; }); truthy(t100764) ? t100764 : Value(6500.0); }); set(self, NM(1126), t100765, SITE(65948)); t100765; });
(void)({ const double t100766 = 1.0; set(self, NM(1299), Value(t100766), SITE(65949)); t100766; });
(void)({ const double t100767 = 0.0; set(self, NM(638), Value(t100767), SITE(65950)); t100767; });
(void)({ const Value t100769 = ({ const Value t100768[] = {car3_49635}; call(G.norm_185, undefined, t100768, uint32_t(1)); }); set(self, NM(186), t100769, SITE(65951)); t100769; });
if (truthy(get(self, NM(119), SITE(65952)))) {
{
Value D10_49641 = ({ const Value t100770 = self; ({ const Value t100771[] = {car3_49635, C6_49638}; invoke(t100770, NM(119), SITE(65953), t100771, uint32_t(2)); }); }); Value n3_49642 = get(D10_49641, NM(940), SITE(65954)); Value gone2_49643 = element(get(self, NM(186), SITE(65955)), n3_49642); Value small11_49644 = ({ const Value t100772 = get(self, NM(186), SITE(65956)); ({ const Value t100773[] = {Value(function(w7146, "", 1, {gone2_49643}, 2))}; invoke(t100772, NM(460), SITE(65957), t100773, uint32_t(1)); }); });
if ((equal(({ Value t100775; t100775 = ({ const Value t100776 = gone2_49643; if (t100776.none()) goto L100774; get(t100776, NM(158), SITE(65958)); }); L100774: t100775; }), TX(5149)) && less(small11_49644, Value(0.0), 3))) {
{
const Value t100777 = element(get(self, NM(186), SITE(65959)), small11_49644); needObject(t100777); Value x_49646 = get(t100777, NM(7), SITE(65960)); Value y_49647 = get(t100777, NM(8), SITE(65961)); Value Y_49648 = get(t100777, NM(256), SITE(65962)); Value r_49649 = get(t100777, NM(152), SITE(65963));
(void)({ Value t100780 = get(self, NM(186), SITE(65966)); ({ const Value t100779 = ({ Obj* t100778 = object(8); copyInto(t100778, gone2_49643); t100778->put(NM(7), x_49646); t100778->put(NM(8), y_49647); t100778->put(NM(256), Y_49648); t100778->put(NM(152), r_49649); t100778->put(NM(2609), listed({element(get(gone2_49643, NM(2609), SITE(65964)), 0.0), Value(40.0), element(get(gone2_49643, NM(2609), SITE(65965)), 2.0), Value(40.0)})); t100778->put(NM(2593), Value(0.0)); t100778->put(NM(773), Value(0.0)); Value{t100778}; }); put(t100780, small11_49644, t100779); t100779; }); });
}
}
(void)({ const Value t100783 = ({ const Value t100781 = get(self, NM(186), SITE(65967)); ({ const Value t100782[] = {Value(function(w7147, "", 2, {n3_49642, D10_49641}, 2))}; invoke(t100781, NM(52), SITE(65968), t100782, uint32_t(1)); }); }); set(self, NM(186), t100783, SITE(65969)); t100783; });
}
}
(void)({ const Value t100786 = ({ const Value t100784 = get(self, NM(186), SITE(65970)); ({ const Value t100785[] = {Value(function(w7148, "", 1, {}, 2))}; invoke(t100784, NM(55), SITE(65971), t100785, uint32_t(1)); }); }); set(self, NM(219), t100786, SITE(65972)); t100786; });
(void)({ const double t100787 = (std::ceil(((num(red_49640) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t100787), SITE(65973)); t100787; });
(void)({ const Value t100789 = ({ const Value t100788 = element(G.RED_149, car3_49635); truthy(t100788) ? t100788 : red_49640; }); set(self, NM(1126), t100789, SITE(65974)); t100789; });
for (Walk t100790(get(self, NM(186), SITE(65975))); t100790.next();) { Value c2_49653 = t100790.now();
{
(void)({ const double t100792 = ({ const double t100791 = 0.0; set(c2_49653, NM(1011), Value(t100791), SITE(65976)); t100791; }); set(c2_49653, NM(2612), Value(t100792), SITE(65977)); t100792; });
if (equal(get(c2_49653, NM(158), SITE(65978)), TX(5148))) {
{
Value top3_49654 = get(c2_49653, NM(303), SITE(65979)); Value major_49655 = ({ const Value t100793 = get(c2_49653, NM(2591), SITE(65980)); truthy(t100793) ? t100793 : Value(1000.0); });
double need3_49656 = ((num(red_49640) * Jmax(1.0, Jmin(num(limiter_49637), 1.2))) * 1.015);
if (less(Value(need3_49656), top3_49654, 1)) {
{
(void)(top3_49654 = Value(({ double t100794 = std::ceil(((need3_49656 * 1.02) / num(major_49655))); (t100794 * num(major_49655)); })));
(void)({ const Value t100795 = null; set(c2_49653, NM(350), t100795, SITE(65981)); t100795; });
}
}
if (less(red_49640, Value((num(top3_49654) * 0.5)), 0)) {
(void)(top3_49654 = Value(({ double t100798 = (num(major_49655) * 2.0); Jmax(t100798, ({ double t100797 = std::ceil(({ double t100796 = (num(red_49640) * 1.3); (t100796 / num(major_49655)); })); (t100797 * num(major_49655)); })); })));
}
while ((({ Value t100799 = top3_49654; (num(t100799) / num(major_49655)); }) > 17.0)) {
(void)(major_49655 = Value((num(major_49655) * 2.0)));
}
(void)({ const Value t100800 = global(NM(50), SITE(65982)); ({ const Value t100801[] = {c2_49653, made(SHAPE(1245), {top3_49654, Value(0.0), major_49655, ({ const Value t100802 = get(c2_49653, NM(2568), SITE(65983)); truthy(t100802) ? t100802 : Value(1000.0); }), red_49640})}; invoke(t100800, NM(443), SITE(65984), t100801, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t100803 = self; invoke(t100803, NM(890), SITE(65985), nullptr, uint32_t(0)); });
return undefined;
}
// function 8070
Value w7211(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_49990 = c[0]; 
return ({ const Value t101708 = self; ({ const Value t101709[] = {TX(6487), Value(toStr(({ const Value t101713 = ({ Value t101711; t101711 = ({ const Value t101712 = get(e_49990, NM(2659), SITE(66863)); if (t101712.none()) goto L101710; get(t101712, NM(1517), SITE(66864)); }); L101710: t101711; }); truthy(t101713) ? t101713 : get(e_49990, NM(2659), SITE(66865)); })))}; invoke(t101708, NM(2655), SITE(66866), t101709, uint32_t(2)); }); });
}
// say 8362
Value w7253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_50098 = c[0]; 
(void)({ const Value t102066 = self; invoke(t102066, NM(879), SITE(67219), nullptr, uint32_t(0)); });
(void)({ const Value t102067 = words2_50098; set(self, NM(2692), t102067, SITE(67220)); t102067; });
(void)({ const double t102068 = 6.0; set(self, NM(12), Value(t102068), SITE(67221)); t102068; });
return undefined;
}
// clip 11201
Value w7441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50995 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t103592 = get(G.P2_434, NM(305), SITE(68330)); ({ const Value t103593[] = {self, l_50995}; invoke(t103592, NM(242), SITE(68331), t103593, uint32_t(2)); }); });
return undefined;
}
// restore 11247
Value w7450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
if (truthy(lengthOf(G.stack_446, SITE(68349)))) {
{
(void)(G.ky_445 = ({ const Value t103612 = G.stack_446; invoke(t103612, NM(217), SITE(68350), nullptr, uint32_t(0)); }));
(void)(G.kx_444 = ({ const Value t103613 = G.stack_446; invoke(t103613, NM(217), SITE(68351), nullptr, uint32_t(0)); }));
}
}
(void)({ const Value t103614 = get(G.P2_434, NM(38), SITE(68352)); ({ const Value t103615[] = {self}; invoke(t103614, NM(241), SITE(68353), t103615, uint32_t(1)); }); });
return undefined;
}
// river 12124
Value w7507(const Call& c) { (void)c;     Value K_51372 = c[0]; 
return ({ const Value t104546 = get(({ Value t104544 = get(K_51372, NM(389), SITE(69041)); element(t104544, get(K_51372, NM(390), SITE(69042))); }), NM(437), SITE(69043)); truthy(t104546) ? t104546 : get(({ Value t104545 = get(K_51372, NM(389), SITE(69044)); element(t104545, get(K_51372, NM(392), SITE(69045))); }), NM(437), SITE(69046)); });
}
// function 12149
Value w7517(const Call& c) { Globals& G = *now_; (void)c;   const Value X_51408 = c.fn->held_()[0]; const Value K_51407 = c.fn->held_()[1]; const Value h4_51409 = c.fn->held_()[2];  Value a2_51411 = c[0]; 
Value u_51412 = ({ const Value t104584[] = {Value((((num(a2_51411) - num(X_51408)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_224, undefined, t104584, uint32_t(3)); }); double j_51413 = double(i32(num(u_51412)) | i32(0.0));
return listed({({ const Value t104585 = K_51407; ({ const Value t104586[] = {a2_51411, Value(54.0)}; invoke(t104585, NM(311), SITE(69067), t104586, uint32_t(2)); }); }), add(({ const Value t104587 = K_51407; ({ const Value t104588[] = {({ const Value t104589[] = {element(h4_51409, j_51413), element(h4_51409, (j_51413 + 1.0)), Value((num(u_51412) - j_51413))}; call(G.mix3_225, undefined, t104589, uint32_t(3)); }), Value(54.0)}; invoke(t104587, NM(312), SITE(69068), t104588, uint32_t(2)); }); }), Value(1.0))});
}
// function 13514
Value w7662(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t106320 = ({ const Value t106318 = G.FAMILY_590; ({ const Value t106319[] = {Value(12.0)}; invoke(t106318, NM(197), SITE(70173), t106319, uint32_t(1)); }); }); add(t106320, get(G.FAMILY_590, NM(147), SITE(70174))); });
}
// skislope 14531
Value w7778(const Call& c) { Globals& G = *now_; (void)c;     Value K_52696 = c[0]; Value i_52697 = c[1]; Value T5_52698 = c[2]; 
const Value t107875 = K_52696; needObject(t107875); Value c2_52699 = get(t107875, NM(154), SITE(71163)); Value css12_52700 = get(t107875, NM(248), SITE(71164)); Value L3_52701 = get(t107875, NM(186), SITE(71165)); Value z_52702 = get(i_52697, NM(133), SITE(71166)); double up6_52703 = (less(({ const Value t107876 = T5_52698; ({ const Value t107877[] = {Value(1.0)}; invoke(t107876, NM(152), SITE(71167), t107877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_52704 = (num(z_52702) * 2.1); double w_52705 = 26.0; Value pts3_52707 = ({ const Value t107881 = ({ Arr* t107878 = array(1); spread(t107878, ({ const Value t107880 = ({ const Value t107879[] = {Value(13.0)}; call(global(NM(169), SITE(71168)), undefined, t107879, uint32_t(1)); }); invoke(t107880, NM(458), SITE(71169), nullptr, uint32_t(0)); })); Value{t107878}; }); ({ const Value t107882[] = {Value(function(w7780, "", 1, {z_52702, Value(z2_52704), i_52697, Value(up6_52703), K_52696, Value(w_52705)}, 2))}; invoke(t107881, NM(16), SITE(71170), t107882, uint32_t(1)); }); });
if ((({ Value t107887 = ({ const Value t107883 = global(NM(14), SITE(71171)); ({ Arr* t107884 = array(1); spread(t107884, ({ const Value t107885 = pts3_52707; ({ const Value t107886[] = {Value(function(w7781, "", 1, {}, 2))}; invoke(t107885, NM(16), SITE(71172), t107886, uint32_t(1)); }); })); const Value t107884r = invoke(t107883, NM(302), SITE(71173), t107884->a, uint32_t(t107884->n)); keep(t107884); t107884r; }); }); less(t107887, add(get(K_52696, NM(315), SITE(71174)), Value(40.0)), 1); }) || ({ Value t107892 = ({ const Value t107888 = global(NM(14), SITE(71175)); ({ Arr* t107889 = array(1); spread(t107889, ({ const Value t107890 = pts3_52707; ({ const Value t107891[] = {Value(function(w7782, "", 1, {}, 2))}; invoke(t107890, NM(16), SITE(71176), t107891, uint32_t(1)); }); })); const Value t107889r = invoke(t107888, NM(303), SITE(71177), t107889->a, uint32_t(t107889->n)); keep(t107889); t107889r; }); }); less(t107892, Value((num(get(get(K_52696, NM(107), SITE(71178)), NM(7), SITE(71179))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_52714 = 1.0;
for (; (e_52714 < 13.0); (e_52714 = (e_52714 + 1.0))) {
(void)({ Value t107897 = element(pts3_52707, e_52714); ({ const double t107896 = ({ Value t107895 = element(element(pts3_52707, e_52714), 1.0); Jmin(num(t107895), ({ Value t107894 = element(element(pts3_52707, (e_52714 - 1.0)), 1.0); (num(t107894) - (1.2 * num(get(T5_52698, NM(250), SITE(71180))))); })); }); put(t107897, Value(1.0), Value(t107896)); t107896; }); });
} }
(void)({ const Value t107898 = c2_52699; invoke(t107898, NM(174), SITE(71181), nullptr, uint32_t(0)); });
(void)({ const Value t107899 = pts3_52707; ({ const Value t107900[] = {Value(function(w7783, "", 2, {c2_52699}, 2))}; invoke(t107899, NM(21), SITE(71182), t107900, uint32_t(1)); }); });
(void)({ const Value t107903 = ({ const Value t107902 = ({ const Value t107901 = pts3_52707; invoke(t107901, NM(226), SITE(71183), nullptr, uint32_t(0)); }); invoke(t107902, NM(216), SITE(71184), nullptr, uint32_t(0)); }); ({ const Value t107904[] = {Value(function(w7784, "", 1, {c2_52699}, 2))}; invoke(t107903, NM(21), SITE(71185), t107904, uint32_t(1)); }); });
(void)({ const Value t107905 = c2_52699; invoke(t107905, NM(179), SITE(71186), nullptr, uint32_t(0)); });
(void)({ const Value t107911 = (less(get(K_52696, NM(347), SITE(71191)), Value(0.3), 1) ? ({ const Value t107906[] = {({ const Value t107907 = K_52696; ({ const Value t107908[] = {get(L3_52701, NM(78), SITE(71187)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_52701, NM(278), SITE(71188))))))}; invoke(t107907, NM(249), SITE(71189), t107908, uint32_t(3)); }); }), Value(0.95)}; call(css12_52700, undefined, t107906, uint32_t(2)); }) : ({ const Value t107909 = T5_52698; ({ const Value t107910[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t107909, NM(255), SITE(71190), t107910, uint32_t(2)); }); })); set(c2_52699, NM(25), t107911, SITE(71192)); t107911; });
(void)({ const Value t107912 = c2_52699; invoke(t107912, NM(176), SITE(71193), nullptr, uint32_t(0)); });
if ((less(get(K_52696, NM(347), SITE(71194)), Value(0.3), 0) && ({ Value t107913 = get(K_52696, NM(258), SITE(71195)); less(t107913, add(get(get(K_52696, NM(145), SITE(71196)), NM(40), SITE(71197)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_52696, NM(347), SITE(71198)), Value(0.3), 1)) {
{
{ double j_52718 = 0.0;
for (; (j_52718 < 9.0); (j_52718 = (j_52718 + 1.0))) {
if (({ Value t107917 = get(L3_52701, NM(367), SITE(71199)); less(t107917, Value((1.0 - (5.0 * num(({ const Value t107915 = T5_52698; ({ const Value t107916[] = {Value(6.0), Value(j_52718)}; invoke(t107915, NM(152), SITE(71200), t107916, uint32_t(2)); }); }))))), 1); })) {
{
double u_52719 = (1.0 - Jmod(num(({ double t107923 = ({ Value t107920 = get(K_52696, NM(148), SITE(71201)); (num(t107920) / (26.0 + (14.0 * num(({ const Value t107918 = T5_52698; ({ const Value t107919[] = {Value(3.0), Value(j_52718)}; invoke(t107918, NM(152), SITE(71202), t107919, uint32_t(2)); }); }))))); }); add(Value(t107923), ({ const Value t107921 = T5_52698; ({ const Value t107922[] = {Value(4.0), Value(j_52718)}; invoke(t107921, NM(152), SITE(71203), t107922, uint32_t(2)); }); })); })), 1.0)); double e_52720 = Jmin(11.0, double(i32((u_52719 * 12.0)) | i32(0.0))); double g_52721 = ((u_52719 * 12.0) - e_52720); Value a2_52722 = element(pts3_52707, e_52720); Value b_52723 = element(pts3_52707, (e_52720 + 1.0)); double wob_52724 = (std::sin(({ double t107924 = (num(get(K_52696, NM(148), SITE(71204))) * 2.2); (t107924 + (j_52718 * 2.0)); })) * 0.34); Value x_52725 = ({ Value t107927 = ({ const Value t107925[] = {element(a2_52722, 0.0), element(b_52723, 0.0), Value(g_52721)}; call(G.mix3_225, undefined, t107925, uint32_t(3)); }); add(t107927, Value((wob_52724 * num(({ const Value t107926[] = {element(a2_52722, 2.0), element(b_52723, 2.0), Value(g_52721)}; call(G.mix3_225, undefined, t107926, uint32_t(3)); }))))); }); Value y_52726 = ({ const Value t107928[] = {element(a2_52722, 1.0), element(b_52723, 1.0), Value(g_52721)}; call(G.mix3_225, undefined, t107928, uint32_t(3)); }); double s2_52727 = Jmax(1.4, ((1.7 * num(get(T5_52698, NM(250), SITE(71205)))) * (1.0 - (0.45 * u_52719))));
(void)({ const Value t107934 = ({ const Value t107929[] = {({ const Value t107930 = L3_52701; ({ const Value t107931[] = {({ const Value t107932[] = {({ Value t107933 = get(get(get(get(K_52696, NM(144), SITE(71206)), NM(78), SITE(71207)), NM(155), SITE(71208)), NM(85), SITE(71209)); element(t107933, Jmod(j_52718, 9.0)); })}; call(G.hex_645, undefined, t107932, uint32_t(1)); })}; invoke(t107930, NM(282), SITE(71210), t107931, uint32_t(1)); }); })}; call(css12_52700, undefined, t107929, uint32_t(1)); }); set(c2_52699, NM(25), t107934, SITE(71211)); t107934; });
(void)({ const Value t107935 = c2_52699; ({ const Value t107936[] = {Value((num(x_52725) - (s2_52727 * 0.25))), Value((num(y_52726) - s2_52727)), Value((s2_52727 * 0.5)), Value((s2_52727 * 0.8))}; invoke(t107935, NM(44), SITE(71212), t107936, uint32_t(4)); }); });
(void)({ const Value t107938 = ({ const Value t107937[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_52700, undefined, t107937, uint32_t(1)); }); set(c2_52699, NM(173), t107938, SITE(71213)); t107938; });
(void)({ const double t107939 = 0.7; set(c2_52699, NM(177), Value(t107939), SITE(71214)); t107939; });
(void)({ const Value t107940 = c2_52699; invoke(t107940, NM(174), SITE(71215), nullptr, uint32_t(0)); });
(void)({ const Value t107941 = c2_52699; ({ const Value t107942[] = {Value((num(x_52725) - (s2_52727 * 0.6))), add(y_52726, Value(((wob_52724 * s2_52727) * 0.5)))}; invoke(t107941, NM(181), SITE(71216), t107942, uint32_t(2)); }); });
(void)({ const Value t107943 = c2_52699; ({ const Value t107944[] = {add(x_52725, Value((s2_52727 * 0.6))), Value((num(y_52726) - ((wob_52724 * s2_52727) * 0.5)))}; invoke(t107943, NM(180), SITE(71217), t107944, uint32_t(2)); }); });
(void)({ const Value t107945 = c2_52699; invoke(t107945, NM(178), SITE(71218), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// function 14535
Value w7780(const Call& c) { (void)c;   const Value z_52702 = c.fn->held_()[0]; const double z2_52704 = num(c.fn->held_()[1]); const Value i_52697 = c.fn->held_()[2]; const double up6_52703 = num(c.fn->held_()[3]); const Value K_52696 = c.fn->held_()[4]; const double w_52705 = num(c.fn->held_()[5]);  Value e_52711 = c[0]; 
return f7779((num(e_52711) / 12.0), z_52702, z2_52704, i_52697, up6_52703, K_52696, w_52705);
}
// function 14596
Value w7791(const Call& c) { Globals& G = *now_; (void)c;   const Value i_52741 = c.fn->held_()[0]; const Value K_52740 = c.fn->held_()[1]; const double w_52751 = num(c.fn->held_()[2]); const double h4_52750 = num(c.fn->held_()[3]);  Value a2_52772 = c[0]; 
return Value(({ double t108151 = f7788(a2_52772, K_52740, i_52741, w_52751); Jmax(t108151, ({ double t108150 = f7787(a2_52772, h4_52750, i_52741); (t108150 + ({ double t108149 = (11.0 + (7.0 * std::fabs(num(({ const Value t108148[] = {get(i_52741, NM(131), SITE(71357)), Value(9.0), Value((num(a2_52772) * 9.0))}; call(G.noise_229, undefined, t108148, uint32_t(3)); }))))); (t108149 * (1.0 - (num(a2_52772) * num(a2_52772)))); })); })); }));
}
// fountain 15029
Value w7812(const Call& c) { Globals& G = *now_; (void)c;     Value K_52911 = c[0]; Value q2_52912 = c[1]; Value T5_52913 = c[2]; 
const Value t108478 = K_52911; needObject(t108478); Value c2_52914 = get(t108478, NM(154), SITE(71601)); Value css12_52915 = get(t108478, NM(248), SITE(71602)); Value L3_52916 = get(t108478, NM(186), SITE(71603)); const Value t108479 = T5_52913; needObject(t108479); Value x_52917 = get(t108479, NM(7), SITE(71604)); Value y_52918 = get(t108479, NM(8), SITE(71605)); Value m3_52919 = get(t108479, NM(250), SITE(71606)); Value fill_52920 = get(t108479, NM(176), SITE(71607)); Value ink_52921 = get(t108479, NM(254), SITE(71608));
(void)({ const Value t108480 = T5_52913; ({ const Value t108481[] = {x_52917, y_52918, Value(1.6)}; invoke(t108480, NM(330), SITE(71609), t108481, uint32_t(3)); }); });
(void)({ const Value t108482 = ink_52921; set(c2_52914, NM(173), t108482, SITE(71610)); t108482; });
(void)({ const double t108483 = 1.0; set(c2_52914, NM(177), Value(t108483), SITE(71611)); t108483; });
(void)({ const Value t108485 = ({ const Value t108484[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_52920, undefined, t108484, uint32_t(1)); }); set(c2_52914, NM(25), t108485, SITE(71612)); t108485; });
(void)({ const Value t108486 = c2_52914; invoke(t108486, NM(174), SITE(71613), nullptr, uint32_t(0)); });
(void)({ const Value t108487 = c2_52914; ({ const Value t108488[] = {Value((num(x_52917) - (1.5 * num(m3_52919)))), Value((num(y_52918) - (0.75 * num(m3_52919))))}; invoke(t108487, NM(181), SITE(71614), t108488, uint32_t(2)); }); });
(void)({ const Value t108489 = c2_52914; ({ const Value t108490[] = {add(x_52917, Value((1.5 * num(m3_52919)))), Value((num(y_52918) - (0.75 * num(m3_52919))))}; invoke(t108489, NM(180), SITE(71615), t108490, uint32_t(2)); }); });
(void)({ const Value t108491 = c2_52914; ({ const Value t108492[] = {add(x_52917, Value((1.35 * num(m3_52919)))), y_52918}; invoke(t108491, NM(180), SITE(71616), t108492, uint32_t(2)); }); });
(void)({ const Value t108493 = c2_52914; ({ const Value t108494[] = {Value((num(x_52917) - (1.35 * num(m3_52919)))), y_52918}; invoke(t108493, NM(180), SITE(71617), t108494, uint32_t(2)); }); });
(void)({ const Value t108495 = c2_52914; invoke(t108495, NM(179), SITE(71618), nullptr, uint32_t(0)); });
(void)({ const Value t108496 = c2_52914; invoke(t108496, NM(176), SITE(71619), nullptr, uint32_t(0)); });
(void)({ const Value t108497 = c2_52914; invoke(t108497, NM(178), SITE(71620), nullptr, uint32_t(0)); });
(void)({ const Value t108498 = c2_52914; invoke(t108498, NM(174), SITE(71621), nullptr, uint32_t(0)); });
(void)({ const Value t108499 = c2_52914; ({ const Value t108500[] = {add(x_52917, Value((1.05 * num(m3_52919)))), Value((num(y_52918) - (1.9 * num(m3_52919)))), Value((0.26 * num(m3_52919))), Value((1.9 * num(m3_52919)))}; invoke(t108499, NM(229), SITE(71622), t108500, uint32_t(4)); }); });
(void)({ const Value t108501 = c2_52914; invoke(t108501, NM(176), SITE(71623), nullptr, uint32_t(0)); });
(void)({ const Value t108502 = c2_52914; invoke(t108502, NM(178), SITE(71624), nullptr, uint32_t(0)); });
if (less(get(K_52911, NM(347), SITE(71625)), Value(0.8), 0)) {
{
(void)({ const Value t108506 = ({ const Value t108503[] = {({ const Value t108504 = K_52911; ({ const Value t108505[] = {get(L3_52916, NM(289), SITE(71626)), G.WHITE5_638, Value(0.5)}; invoke(t108504, NM(249), SITE(71627), t108505, uint32_t(3)); }); }), Value(0.9)}; call(css12_52915, undefined, t108503, uint32_t(2)); }); set(c2_52914, NM(173), t108506, SITE(71628)); t108506; });
(void)({ const double t108507 = Jmax(1.0, (0.07 * num(m3_52919))); set(c2_52914, NM(177), Value(t108507), SITE(71629)); t108507; });
(void)({ const Value t108508 = c2_52914; invoke(t108508, NM(174), SITE(71630), nullptr, uint32_t(0)); });
(void)({ const Value t108509 = c2_52914; ({ const Value t108510[] = {add(x_52917, Value((1.05 * num(m3_52919)))), Value((num(y_52918) - (1.5 * num(m3_52919))))}; invoke(t108509, NM(181), SITE(71631), t108510, uint32_t(2)); }); });
(void)({ const Value t108511 = c2_52914; ({ const Value t108512[] = {add(x_52917, Value((0.55 * num(m3_52919)))), Value((num(y_52918) - (1.55 * num(m3_52919)))), add(x_52917, Value((0.5 * num(m3_52919)))), Value((num(y_52918) - (0.75 * num(m3_52919))))}; invoke(t108511, NM(227), SITE(71632), t108512, uint32_t(4)); }); });
(void)({ const Value t108513 = c2_52914; invoke(t108513, NM(178), SITE(71633), nullptr, uint32_t(0)); });
}
}
if (less(get(K_52911, NM(347), SITE(71634)), Value(0.4), 0)) {
{
(void)({ const Value t108515 = ({ const Value t108514[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_52920, undefined, t108514, uint32_t(1)); }); set(c2_52914, NM(25), t108515, SITE(71635)); t108515; });
{ double e_52922 = 0.0;
for (; (e_52922 < 5.0); (e_52922 = (e_52922 + 1.0))) {
{
(void)({ const Value t108517 = c2_52914; invoke(t108517, NM(174), SITE(71636), nullptr, uint32_t(0)); });
(void)({ const Value t108518 = c2_52914; ({ const Value t108519[] = {add(x_52917, Value(((0.95 + (Jmod(e_52922, 3.0) * 0.16)) * num(m3_52919)))), Value((num(y_52918) - ((1.95 + (double(i32(e_52922) & i32(1.0)) * 0.1)) * num(m3_52919)))), Value((0.1 * num(m3_52919))), Value(0.0), Value(G.TAU11_637)}; invoke(t108518, NM(190), SITE(71637), t108519, uint32_t(5)); }); });
(void)({ const Value t108520 = c2_52914; invoke(t108520, NM(176), SITE(71638), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// anglers 15684
Value w7848(const Call& c) { Globals& G = *now_; (void)c;     Value K_53225 = c[0]; Value q2_53226 = c[1]; Value T5_53227 = c[2]; 
const Value t109671 = K_53225; needObject(t109671); Value c2_53228 = get(t109671, NM(154), SITE(72532)); Value css12_53229 = get(t109671, NM(248), SITE(72533)); Value L3_53230 = get(t109671, NM(186), SITE(72534)); const Value t109672 = T5_53227; needObject(t109672); Value m3_53231 = get(t109672, NM(250), SITE(72535));
{
const Value t109675 = listOf(({ const Value t109673 = T5_53227; ({ const Value t109674[] = {add(get(q2_53226, NM(77), SITE(72536)), Value(6.0))}; invoke(t109673, NM(53), SITE(72537), t109674, uint32_t(1)); }); })); Value x_53232 = element(t109675, 0.0); Value y_53233 = element(t109675, 1.0);
(void)({ const Value t109676 = c2_53228; invoke(t109676, NM(174), SITE(72538), nullptr, uint32_t(0)); });
(void)({ const Value t109677 = c2_53228; ({ const Value t109678[] = {x_53232, add(y_53233, Value((0.25 * num(m3_53231)))), Value((9.0 * num(m3_53231))), Value((1.15 * num(m3_53231))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109677, NM(175), SITE(72539), t109678, uint32_t(7)); }); });
(void)({ const Value t109684 = ({ const Value t109679[] = {({ const Value t109680 = K_53225; ({ const Value t109681[] = {get(L3_53230, NM(289), SITE(72540)), ({ const Value t109682 = L3_53230; ({ const Value t109683[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t109682, NM(282), SITE(72541), t109683, uint32_t(1)); }); }), Value(0.5)}; invoke(t109680, NM(249), SITE(72542), t109681, uint32_t(3)); }); })}; call(css12_53229, undefined, t109679, uint32_t(1)); }); set(c2_53228, NM(25), t109684, SITE(72543)); t109684; });
(void)({ const Value t109685 = c2_53228; invoke(t109685, NM(176), SITE(72544), nullptr, uint32_t(0)); });
(void)({ const Value t109689 = ({ const Value t109686[] = {({ const Value t109687 = K_53225; ({ const Value t109688[] = {get(L3_53230, NM(289), SITE(72545)), G.WHITE5_638, Value(0.3)}; invoke(t109687, NM(249), SITE(72546), t109688, uint32_t(3)); }); }), Value(0.5)}; call(css12_53229, undefined, t109686, uint32_t(2)); }); set(c2_53228, NM(173), t109689, SITE(72547)); t109689; });
(void)({ const double t109690 = 0.8; set(c2_53228, NM(177), Value(t109690), SITE(72548)); t109690; });
(void)({ const Value t109691 = c2_53228; invoke(t109691, NM(178), SITE(72549), nullptr, uint32_t(0)); });
}
for (Walk t109692(listed({Value(0.0), Value(5.0)})); t109692.next();) { Value e_53234 = t109692.now();
{
const Value t109695 = listOf(({ const Value t109693 = T5_53227; ({ const Value t109694[] = {add(get(q2_53226, NM(77), SITE(72550)), e_53234)}; invoke(t109693, NM(53), SITE(72551), t109694, uint32_t(1)); }); })); Value x_53235 = element(t109695, 0.0); Value y_53236 = element(t109695, 1.0);
(void)({ const Value t109696 = K_53225; ({ const Value t109697[] = {add(get(q2_53226, NM(77), SITE(72552)), e_53234), get(q2_53226, NM(133), SITE(72553)), ({ Obj* t109698 = object(5); copyInto(t109698, ({ const Value t109699 = K_53225; ({ const Value t109700[] = {add(get(q2_53226, NM(135), SITE(72554)), e_53234)}; invoke(t109699, NM(368), SITE(72555), t109700, uint32_t(1)); }); })); t109698->put(NM(138), TX(921)); t109698->put(NM(567), TX(1099)); t109698->put(NM(98), Value(2.0)); t109698->put(NM(99), TX(6638)); Value{t109698}; })}; invoke(t109696, NM(151), SITE(72556), t109697, uint32_t(3)); }); });
(void)({ const Value t109701 = get(T5_53227, NM(254), SITE(72557)); set(c2_53228, NM(173), t109701, SITE(72558)); t109701; });
(void)({ const double t109702 = 0.8; set(c2_53228, NM(177), Value(t109702), SITE(72559)); t109702; });
(void)({ const Value t109703 = c2_53228; invoke(t109703, NM(174), SITE(72560), nullptr, uint32_t(0)); });
(void)({ const Value t109704 = c2_53228; ({ const Value t109705[] = {add(x_53235, Value((0.4 * num(m3_53231)))), Value((num(y_53236) - (0.8 * num(m3_53231))))}; invoke(t109704, NM(181), SITE(72561), t109705, uint32_t(2)); }); });
(void)({ const Value t109706 = c2_53228; ({ const Value t109707[] = {add(x_53235, Value((2.0 * num(m3_53231)))), Value((num(y_53236) - (2.2 * num(m3_53231)))), add(x_53235, Value((3.4 * num(m3_53231)))), Value((num(y_53236) - (2.0 * num(m3_53231))))}; invoke(t109706, NM(227), SITE(72562), t109707, uint32_t(4)); }); });
(void)({ const Value t109708 = c2_53228; ({ const Value t109709[] = {add(x_53235, Value((3.5 * num(m3_53231)))), y_53236}; invoke(t109708, NM(180), SITE(72563), t109709, uint32_t(2)); }); });
(void)({ const Value t109710 = c2_53228; invoke(t109710, NM(178), SITE(72564), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 16724
Value w7903(const Call& c) { (void)c;   const double a2_53715 = num(c.fn->held_()[0]); const double w_53717 = num(c.fn->held_()[1]); const double h4_53716 = num(c.fn->held_()[2]);  Value q2_53721 = c[0]; 
return listed({listed({Value((a2_53715 - (w_53717 * 0.42))), Value(((h4_53716 * num(q2_53721)) / 6.0))}), listed({Value((a2_53715 + (w_53717 * 0.36))), Value((((h4_53716 * num(q2_53721)) / 6.0) + 1.0))})});
}
// logistics 16992
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     Value K_53858 = c[0]; Value i_53859 = c[1]; Value T5_53860 = c[2]; 
Value P15_53861 = f128(K_53858, T5_53860, made(SHAPE(1285), {Value(1.0)})); double W9_53862 = 96.0; Value q2_53863 = ({ Value t111577 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t111577, double(i32((num(({ const Value t111575 = T5_53860; ({ const Value t111576[] = {Value(1.0)}; invoke(t111575, NM(152), SITE(73680), t111576, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t111578 = P15_53861; ({ const Value t111579[] = {Value((-W9_53862)), Value((-0.4)), Value((W9_53862 * 2.0)), Value(12.6), q2_53863}; invoke(t111578, NM(107), SITE(73681), t111579, uint32_t(5)); }); });
(void)({ const Value t111580 = P15_53861; ({ const Value t111581[] = {Value((-W9_53862)), Value(10.4), Value((W9_53862 * 2.0)), Value(1.8), ({ Value t111584 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t111584, double(i32((num(({ const Value t111582 = T5_53860; ({ const Value t111583[] = {Value(2.0)}; invoke(t111582, NM(152), SITE(73682), t111583, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t111580, NM(107), SITE(73683), t111581, uint32_t(6)); }); });
(void)({ const Value t111585 = P15_53861; ({ const Value t111586[] = {({ const Value t111587 = global(NM(169), SITE(73684)); ({ const Value t111588[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7919, "", 2, {Value(W9_53862)}, 2))}; invoke(t111587, NM(125), SITE(73685), t111588, uint32_t(2)); }); }), ({ const Value t111589 = K_53858; ({ const Value t111590[] = {G.BLACK2_423, Value(0.12)}; invoke(t111589, NM(248), SITE(73686), t111590, uint32_t(2)); }); }), Value(0.6)}; invoke(t111585, NM(261), SITE(73687), t111586, uint32_t(3)); }); });
(void)({ const Value t111591 = P15_53861; ({ const Value t111592[] = {Value((W9_53862 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t111591, NM(107), SITE(73688), t111592, uint32_t(5)); }); });
(void)({ const Value t111593 = P15_53861; ({ const Value t111594[] = {Value((W9_53862 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_53859, NM(131), SITE(73689))}; invoke(t111593, NM(269), SITE(73690), t111594, uint32_t(9)); }); });
{ double e_53867 = 0.0;
for (; (e_53867 < 17.0); (e_53867 = (e_53867 + 1.0))) {
{
double a2_53868 = (((-W9_53862) + 5.0) + (e_53867 * 9.6)); Value open11_53869 = ({ const Value t111596 = T5_53860; ({ const Value t111597[] = {Value(3.0), Value(e_53867)}; invoke(t111596, NM(152), SITE(73691), t111597, uint32_t(2)); }); });
(void)({ const Value t111598 = P15_53861; ({ const Value t111599[] = {Value(a2_53868), Value(0.9), Value(3.4), Value(3.4), (less(open11_53869, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t111598, NM(107), SITE(73692), t111599, uint32_t(5)); }); });
if (less(({ const Value t111600 = T5_53860; ({ const Value t111601[] = {Value(4.0), Value(e_53867)}; invoke(t111600, NM(152), SITE(73693), t111601, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t111602 = P15_53861; ({ const Value t111603[] = {Value((a2_53868 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t111606 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t111606, double(i32((num(({ const Value t111604 = T5_53860; ({ const Value t111605[] = {Value(5.0), Value(e_53867)}; invoke(t111604, NM(152), SITE(73694), t111605, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t111602, NM(107), SITE(73695), t111603, uint32_t(5)); }); });
(void)({ const Value t111607 = P15_53861; ({ const Value t111608[] = {listed({listed({listed({Value((a2_53868 + 0.4)), Value(0.1)}), listed({Value((a2_53868 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_53868 + 3.0)), Value(0.1)}), listed({Value((a2_53868 + 3.0)), Value(1.0)})})}), get(P15_53861, NM(254), SITE(73696)), Value(1.0)}; invoke(t111607, NM(261), SITE(73697), t111608, uint32_t(3)); }); });
}
}
(void)({ const Value t111609 = P15_53861; ({ const Value t111610[] = {Value((a2_53868 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t111609, NM(272), SITE(73698), t111610, uint32_t(5)); }); });
}
} }
Value x_53864 = ({ const Value t111611[] = {K_53858, Value(70.0), Value(3.0), Value((num(({ const Value t111612 = T5_53860; ({ const Value t111613[] = {Value(6.0)}; invoke(t111612, NM(152), SITE(73699), t111613, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t111611, uint32_t(4)); });
(void)({ const Value t111614 = P15_53861; ({ const Value t111615[] = {Value((num(get(x_53864, NM(7), SITE(73700))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t111614, NM(107), SITE(73701), t111615, uint32_t(5)); }); });
(void)({ const Value t111616 = P15_53861; ({ const Value t111617[] = {(less(get(x_53864, NM(139), SITE(73704)), Value(0.0), 1) ? add(get(x_53864, NM(7), SITE(73702)), Value(6.3)) : Value((num(get(x_53864, NM(7), SITE(73703))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t111616, NM(107), SITE(73705), t111617, uint32_t(5)); }); });
return undefined;
}
// function 17773
Value w7999(const Call& c) { (void)c;   const Value own9_54381 = c.fn->held_()[0];  Value q2_54384 = c[0]; 
return Value(!truthy(({ const Value t112837 = own9_54381; ({ const Value t112838[] = {q2_54384}; invoke(t112837, NM(292), SITE(74429), t112838, uint32_t(1)); }); })));
}
// snowless 18145
Value w8027(const Call& c) { (void)c;     Value e_54480 = c[0]; 
return Value(less(get(e_54480, NM(347), SITE(74593)), Value(0.3), 0));
}
// brassband 18904
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value K_54694 = c[0]; Value q2_54695 = c[1]; Value T5_54696 = c[2]; 
if ((!truthy(({ const Value t113535[] = {K_54694}; call(G.out_742, undefined, t113535, uint32_t(1)); })) || !truthy(({ const Value t113536[] = {K_54694}; call(G.warm3_743, undefined, t113536, uint32_t(1)); })))) {
return undefined;
}
Value P15_54697 = f128(K_54694, T5_54696, undefined);
(void)({ const Value t113537 = P15_54697; ({ const Value t113538[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t113537, NM(107), SITE(74904), t113538, uint32_t(5)); }); });
{ double e_54698 = 0.0;
for (; (e_54698 < 7.0); (e_54698 = (e_54698 + 1.0))) {
{
double a2_54699 = ((-4.2) + (e_54698 * 1.4)); const Value t113542 = listOf(({ const Value t113540 = T5_54696; ({ const Value t113541[] = {add(get(q2_54695, NM(77), SITE(74905)), Value(a2_54699))}; invoke(t113540, NM(53), SITE(74906), t113541, uint32_t(1)); }); })); Value x_54700 = element(t113542, 0.0); Value y_54701 = element(t113542, 1.0);
(void)({ const Value t113543 = K_54694; ({ const Value t113544[] = {get(P15_54697, NM(154), SITE(74907)), x_54700, Value((num(y_54701) - (0.55 * num(get(T5_54696, NM(250), SITE(74908)))))), get(T5_54696, NM(250), SITE(74909)), ({ Obj* t113545 = object(9); copyInto(t113545, ({ const Value t113546 = K_54694; ({ const Value t113547[] = {({ Value t113548 = get(q2_54695, NM(135), SITE(74910)); add(t113548, Value(e_54698)); })}; invoke(t113546, NM(368), SITE(74911), t113547, uint32_t(1)); }); })); t113545->put(NM(86), ({ const Value t113549 = T5_54696; ({ const Value t113550[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t113549, NM(176), SITE(74912), t113550, uint32_t(1)); }); })); t113545->put(NM(92), ({ const Value t113551 = T5_54696; ({ const Value t113552[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t113551, NM(176), SITE(74913), t113552, uint32_t(1)); }); })); t113545->put(NM(84), ({ const Value t113553 = T5_54696; ({ const Value t113554[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t113553, NM(176), SITE(74914), t113554, uint32_t(1)); }); })); t113545->put(NM(98), Value(2.0)); t113545->put(NM(99), ({ const Value t113555 = T5_54696; ({ const Value t113556[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t113555, NM(176), SITE(74915), t113556, uint32_t(1)); }); })); t113545->put(NM(57), TX(664)); t113545->put(NM(48), get(T5_54696, NM(254), SITE(74916))); t113545->put(NM(148), ({ Value t113557 = get(K_54694, NM(148), SITE(74917)); add(t113557, Value(e_54698)); })); Value{t113545}; })}; invoke(t113543, NM(1511), SITE(74918), t113544, uint32_t(5)); }); });
(void)({ const Value t113558 = P15_54697; ({ const Value t113559[] = {Value((a2_54699 + 0.45)), Value(1.95), Value(((e_54698 == 3.0) ? 0.5 : 0.26)), ((e_54698 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t113558, NM(246), SITE(74919), t113559, uint32_t(4)); }); });
}
} }
{ double e_54702 = 0.0;
for (; (e_54702 < 6.0); (e_54702 = (e_54702 + 1.0))) {
(void)({ const Value t113561[] = {P15_54697, Value(((-5.0) + (e_54702 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_746, undefined, t113561, uint32_t(9)); });
} }
return undefined;
}
// function 19327
Value w8115(const Call& c) { (void)c;     Value h4_54951 = c[0]; 
return ({ const Value t114327[] = {h4_54951, Value(16.0)}; call(global(NM(1135), SITE(75408)), undefined, t114327, uint32_t(2)); });
}
// function 21635
Value w8206(const Call& c) { (void)c;   const Value h4_55252 = c.fn->held_()[0];  Value n3_55253 = c[0]; 
return ({ const Value t114818[] = {({ const Value t114819 = h4_55252; ({ const Value t114820[] = {n3_55253, add(n3_55253, Value(2.0))}; invoke(t114819, NM(226), SITE(75612), t114820, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(75611)), undefined, t114818, uint32_t(2)); });
}
// W0 22516
double f8263(Value moto2_55440, Box* free4_55442, Value T5_55430, Value here3_55428, double wild3_55443, double lim9_55439, Box* over22_55441, double cap4_55436) { 
return ({ Value t115355 = (truthy(moto2_55440) ? free4_55442->v : Value((num(({ const Value t115353 = T5_55430; ({ const Value t115354[] = {here3_55428}; invoke(t115353, NM(500), SITE(76169), t115354, uint32_t(1)); }); })) * wild3_55443))); Jmin(Jmin(num(t115355), (truthy(lim9_55439) ? (lim9_55439 * num(over22_55441->v)) : 1000000000.0)), cap4_55436); });
}
// y 23804
Value w8398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_56134 = c[0]; Value t117061 = c[1]; if (t117061.undef()) t117061 = get(get(self, NM(550), SITE(77920)), NM(485), SITE(77921)); Value q2_56135 = t117061; 
return Value(({ Value t117063 = ({ const Value t117062[] = {q2_56135, out10_56134}; call(G.oursAt_241, undefined, t117062, uint32_t(2)); }); (num(t117063) / G.LANE_232); }));
}
// same 24748
Value f8473(Value q2_56601, Value o_56599) { 
return ({ const bool t118509 = ({ Value t118505 = get(q2_56601, NM(158), SITE(79442)); equal(t118505, get(o_56599, NM(158), SITE(79443))); }); !t118509 ? Value(t118509) : ({ const Value t118508 = get(o_56599, NM(1419), SITE(79444)); truthy(t118508) ? t118508 : Value((({ Value t118506 = get(q2_56601, NM(282), SITE(79445)); equal(t118506, get(o_56599, NM(282), SITE(79446))); }) && ({ Value t118507 = get(q2_56601, NM(582), SITE(79447)); equal(t118507, get(o_56599, NM(582), SITE(79448))); }))); }); });
}
Value w8473(const Call& c) { (void)c; const Value o_56599 = c.fn->held_()[0]; return Value(f8473(c[0], o_56599)); }
// stand 26123
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value t_57073 = c[0]; 
return made(SHAPE(1411), {Value((0.02 * num(({ const Value t120179[] = {Value((num(t_57073) * 0.7))}; call(G.sin2_1006, undefined, t120179, uint32_t(1)); })))), G.D3_1019, G.E_1020});
}
// hips 26131
Value w8537(const Call& c) { Globals& G = *now_; (void)c;     Value t_57078 = c[0]; 
return made(SHAPE(1415), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t120192[] = {t_57078}; call(G.sin2_1006, undefined, t120192, uint32_t(1)); }))))});
}
// eat 26143
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value t_57088 = c[0]; 
Value u_57089 = ({ const Value t120213[] = {t_57088, Value(3.4), Value(0.5)}; call(G.tog_1017, undefined, t120213, uint32_t(3)); });
return made(SHAPE(1416), {({ const Value t120214[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_57089}; call(G.mid2_1018, undefined, t120214, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t120216 = (0.05 * num(({ const Value t120215[] = {Value((num(t_57088) * 9.0))}; call(G.sin2_1006, undefined, t120215, uint32_t(1)); }))); (t120216 * (1.0 - num(u_57089))); })))});
}
// sit 26182
Value w8561(const Call& c) { Globals& G = *now_; (void)c;     Value t_57112 = c[0]; 
return made(SHAPE(1423), {Value(0.47), Value((-0.03)), listed({Value(0.3), Value((-0.36))}), listed({Value(0.24), Value((-0.38))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.05 * num(({ const Value t120253[] = {Value((num(t_57112) * 0.5))}; call(G.sin2_1006, undefined, t120253, uint32_t(1)); }))))});
}
// P5 27299
Value w8668(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57266 = c[0]; 
return (G.DOM3_1038 ? ({ const Value t120512[] = {s2_57266}; construct(global(NM(386), SITE(81540)), t120512, uint32_t(1)); }) : s2_57266);
}
// function 32371
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58292 = c[0]; 
return made(SHAPE(1473), {({ const Value t123182[] = {get(a2_58292, NM(77), SITE(83209)), Value((30.0 - num(get(a2_58292, NM(133), SITE(83210))))), Value(0.4), Value(0.4)}; call(G.box3_1174, undefined, t123182, uint32_t(4)); }), Value(true), get(a2_58292, NM(120), SITE(83211))});
}
// function 33077
Value w8961(const Call& c) { (void)c;   const Value S37_58526 = c.fn->held_()[0]; const Value s2_58528 = c.fn->held_()[1]; const double gap3_58533 = num(c.fn->held_()[2]); const Value v_58532 = c.fn->held_()[3];  Value c2_58539 = c[0]; Value i_58540 = c[1]; 
return ({ const Value t124001 = c2_58539; ({ const Value t124002[] = {Value(({ Value t124003 = get(S37_58526, NM(7), SITE(84053)); (num(t124003) - ((num(s2_58528) * num(i_58540)) * gap3_58533)); })), get(c2_58539, NM(133), SITE(84054)), made(SHAPE(207), {v_58532})}; invoke(t124001, NM(945), SITE(84055), t124002, uint32_t(3)); }); });
}
// function 37733
static Sleeper g9060(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58811 = c[0]; 
Value a2_58812 = ({ const Value t125675 = S37_58811; ({ const Value t125676[] = {TX(727), ({ const Value t125677 = S37_58811; ({ const Value t125678[] = {TX(12), TX(9)}; invoke(t125677, NM(946), SITE(85264), t125678, uint32_t(2)); }); })}; invoke(t125675, NM(947), SITE(85265), t125676, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t125679 = a2_58812; ({ const Value t125680[] = {get(S37_58811, NM(7), SITE(85266)), get(S37_58811, NM(133), SITE(85267))}; invoke(t125679, NM(945), SITE(85268), t125680, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125681 = a2_58812; ({ const Value t125682[] = {TX(1170), ({ const Value t125683 = S37_58811; ({ const Value t125684[] = {Value(3.0), Value(5.0)}; invoke(t125683, NM(140), SITE(85269), t125684, uint32_t(2)); }); })}; invoke(t125681, NM(949), SITE(85270), t125682, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125685 = a2_58812; ({ const Value t125686[] = {TX(729), Value(1.4)}; invoke(t125685, NM(949), SITE(85271), t125686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125687 = a2_58812; ({ const Value t125688[] = {Value((equal(get(a2_58812, NM(125), SITE(85272)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t125687, NM(951), SITE(85273), t125688, uint32_t(1)); }); })});
co_return undefined;
}
Value w9060(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9060(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bucket 40224
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value K_59842 = c[0]; Value a2_59843 = c[1]; Value x_59844 = c[2]; Value y_59845 = c[3]; Value m3_59846 = c[4]; Value t_59847 = c[5]; Value line8_59848 = c[6]; 
return ({ const Value t128797 = ({ const Value t128796[] = {K_59842, a2_59843, x_59844, y_59845, m3_59846, line8_59848}; call(G.pen2_1368, undefined, t128796, uint32_t(6)); }); ({ const Value t128798[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t128799[] = {({ const Value t128800 = get(a2_59843, NM(165), SITE(87731)); truthy(t128800) ? t128800 : TX(408); })}; call(t_59847, undefined, t128799, uint32_t(1)); })}; invoke(t128797, NM(293), SITE(87732), t128798, uint32_t(2)); }); });
}
// ladder 40233
Value w9334(const Call& c) { Globals& G = *now_; (void)c;     Value K_59864 = c[0]; Value a2_59865 = c[1]; Value x_59866 = c[2]; Value y_59867 = c[3]; Value m3_59868 = c[4]; Value t_59869 = c[5]; 
Value P15_59870 = ({ const Value t128818[] = {K_59864, a2_59865, x_59866, y_59867, m3_59868}; call(G.pen2_1368, undefined, t128818, uint32_t(5)); }); Value q2_59871 = ({ const Value t128819[] = {TX(1113)}; call(t_59869, undefined, t128819, uint32_t(1)); });
(void)({ const Value t128820 = P15_59870; ({ const Value t128821[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_59871, Value(0.05)}; invoke(t128820, NM(48), SITE(87738), t128821, uint32_t(3)); }); });
(void)({ const Value t128822 = P15_59870; ({ const Value t128823[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_59871, Value(0.05)}; invoke(t128822, NM(48), SITE(87739), t128823, uint32_t(3)); }); });
{ double i_59872 = 1.0;
for (; (i_59872 < 10.0); (i_59872 = (i_59872 + 1.0))) {
(void)({ const Value t128825 = P15_59870; ({ const Value t128826[] = {listed({listed({Value(((-0.5) + (i_59872 * 0.06))), Value((i_59872 * 0.32))}), listed({Value(((-0.2) + (i_59872 * 0.055))), Value((i_59872 * 0.32))})}), q2_59871}; invoke(t128825, NM(48), SITE(87740), t128826, uint32_t(2)); }); });
} }
return undefined;
}
// tint2 41592
Value w9389(const Call& c) { (void)c;     Value q2_60245 = c[0]; Value f3_60246 = c[1]; Value t129872 = c[2]; if (t129872.undef()) t129872 = Value(object()); Value o_60247 = t129872; 
Value n3_60248 = ({ const Value t129873 = get(o_60247, NM(330), SITE(88463)); !t129873.none() ? t129873 : Value(1.0); }); Value C6_60250 = ({ const Value t129874 = get(o_60247, NM(188), SITE(88464)); truthy(t129874) ? t129874 : get(q2_60245, NM(188), SITE(88465)); });
return made(SHAPE(1529), {f9390(get(C6_60250, NM(196), SITE(88466)), MISSING, f3_60246, n3_60248), f9390(get(C6_60250, NM(196), SITE(88467)), 0.74, f3_60246, n3_60248), f9390(get(C6_60250, NM(232), SITE(88468)), MISSING, f3_60246, n3_60248), f9390(get(C6_60250, NM(198), SITE(88469)), MISSING, f3_60246, n3_60248), f9390(get(C6_60250, NM(198), SITE(88470)), 0.74, f3_60246, n3_60248), f9390(get(C6_60250, NM(197), SITE(88471)), MISSING, f3_60246, n3_60248), f9390(({ const Value t129875 = get(q2_60245, NM(291), SITE(88472)); truthy(t129875) ? t129875 : get(C6_60250, NM(198), SITE(88473)); }), MISSING, f3_60246, n3_60248), f9390(({ const Value t129876 = get(q2_60245, NM(291), SITE(88474)); truthy(t129876) ? t129876 : get(C6_60250, NM(198), SITE(88475)); }), 0.74, f3_60246, n3_60248), get(o_60247, NM(48), SITE(88476))});
}
// run3 42914
Value w9435(const Call& c) { (void)c;     Value P15_60450 = c[0]; 
return Value(function(w9436, "", 1, {P15_60450}, 2));
}
// lamp2 43171
Value w9439(const Call& c) { Globals& G = *now_; (void)c;     Value f3_60471 = c[0]; Value dim15_60472 = c[1]; 
double up6_60473 = ({ double t130314 = std::sin(({ Value t130313 = ({ const Value t130312[] = {add(f3_60471, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1418, undefined, t130312, uint32_t(3)); }); (num(t130313) * G.RAD3_1417); })); (t130314 / std::sin((48.0 * G.RAD3_1417))); }); Value seen2_60474 = ({ const Value t130315[] = {Value((2.0 * num(f3_60471)))}; call(G.round3_1423, undefined, t130315, uint32_t(1)); }); double coat3_60475 = ({ double t130318 = (0.05 + (0.15 * num(({ const Value t130316[] = {Value(5.0), Value(14.0), f3_60471}; call(G.soft2_1419, undefined, t130316, uint32_t(3)); })))); (t130318 + (0.3 * Jpow(std::sin(({ double t130317 = Jmax(0.0, (num(f3_60471) - 3.0)); (t130317 * G.RAD3_1417); })), 2.0))); });
return listed({({ const Value t130319[] = {Value(({ double t130321 = (coat3_60475 * num(seen2_60474)); (t130321 + (0.08 * num(({ const Value t130320[] = {Value(20.0), Value(70.0), f3_60471}; call(G.soft2_1419, undefined, t130320, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1418, undefined, t130319, uint32_t(3)); }), ({ const Value t130322[] = {Value(({ double t130326 = ((up6_60473 < 1.0) ? (((1.0 - up6_60473) * 0.82) * num(dim15_60472)) : 0.0); (t130326 + ({ double t130325 = (0.1 * (1.0 - num(({ const Value t130323[] = {Value(0.03), Value(0.3), seen2_60474}; call(G.soft2_1419, undefined, t130323, uint32_t(3)); })))); (t130325 * num(({ const Value t130324[] = {Value((-24.0)), Value((-4.0)), f3_60471}; call(G.soft2_1419, undefined, t130324, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1418, undefined, t130322, uint32_t(3)); })});
}
// draw 43440
Value w9455(const Call& c) { (void)c;     Value x_60581 = c[0]; Value w_60582 = c[1]; Value h4_60583 = c[2]; 
Value g_60584 = ({ const Value t130481 = x_60581; ({ const Value t130482[] = {Value(0.0), Value(0.0), Value(0.0), h4_60583}; invoke(t130481, NM(280), SITE(88960), t130482, uint32_t(4)); }); });
(void)({ const Value t130483 = listed({listed({TX(6972), Value(0.0)}), listed({TX(6973), Value(0.34)}), listed({TX(6974), Value(0.47)}), listed({TX(6975), Value(0.53)}), listed({TX(6976), Value(0.75)}), listed({TX(6977), Value(1.0)})}); ({ const Value t130484[] = {Value(function(w9456, "", 1, {g_60584}, 2))}; invoke(t130483, NM(21), SITE(88961), t130484, uint32_t(1)); }); });
(void)({ const Value t130485 = g_60584; set(x_60581, NM(25), t130485, SITE(88962)); t130485; });
(void)({ const Value t130486 = x_60581; ({ const Value t130487[] = {Value(0.0), Value(0.0), w_60582, h4_60583}; invoke(t130486, NM(44), SITE(88963), t130487, uint32_t(4)); }); });
return undefined;
}
// at15 46541
Value f9490(Value x_60737, Value y_60738, Value B13_60720, Value P15_60721) { 
(void)({ const double t130813 = Jmin(num(element(B13_60720, 0.0)), num(x_60737)); put(B13_60720, Value(0.0), Value(t130813)); t130813; });
(void)({ const double t130814 = Jmin(num(element(B13_60720, 1.0)), num(y_60738)); put(B13_60720, Value(1.0), Value(t130814)); t130814; });
(void)({ const double t130815 = Jmax(num(element(B13_60720, 2.0)), num(x_60737)); put(B13_60720, Value(2.0), Value(t130815)); t130815; });
(void)({ const double t130816 = Jmax(num(element(B13_60720, 3.0)), num(y_60738)); put(B13_60720, Value(3.0), Value(t130816)); t130816; });
if (less(lengthOf(P15_60721, SITE(89107)), Value(400.0), 0)) {
(void)({ const Value t130817 = P15_60721; ({ const Value t130818[] = {listed({x_60737, y_60738})}; invoke(t130817, NM(2), SITE(89108), t130818, uint32_t(1)); }); });
}
return undefined;
}
// function 46780
Value w9526(const Call& c) { (void)c;     Value a2_60821 = c[0]; Value b2_60822 = c[1]; 
return add(a2_60821, element(b2_60822, 0.0));
}
// function 48639
Value w9720(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61288 = c.fn->held_()[0]; const Value j_61287 = c.fn->held_()[1]; const Value dirt2_61295 = c.fn->held_()[2]; const Value area5_61291 = c.fn->held_()[3];  Value h4_61314 = c[0]; 
Value X_61315 = add(S03_61288, Value(({ Value t131964 = ({ const Value t131963[] = {Value(0.0)}; call(h4_61314, undefined, t131963, uint32_t(1)); }); (num(t131964) * G.CELL7_1524); }))); Value o_61316 = ({ Value t131966 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t131966, double(i32((num(({ const Value t131965[] = {Value(1.0)}; call(h4_61314, undefined, t131965, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_61317 = (0.3 + (0.35 * num(({ const Value t131967[] = {Value(2.0)}; call(h4_61314, undefined, t131967, uint32_t(1)); })))); Value id_61318 = ({ double t131970 = (num(j_61287) * 3.0); add(Value(t131970), ({ const Value t131968[] = {Value((num(({ const Value t131969[] = {Value(3.0)}; call(h4_61314, undefined, t131969, uint32_t(1)); })) * 900.0))}; call(G.floor4_1528, undefined, t131968, uint32_t(1)); })); });
if ((!truthy(({ const Value t131971[] = {Value((num(X_61315) - 2.0))}; call(dirt2_61295, undefined, t131971, uint32_t(1)); })) || !truthy(({ const Value t131972[] = {add(X_61315, Value(2.0))}; call(dirt2_61295, undefined, t131972, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t131973[] = {({ const Value t131974 = self; ({ const Value t131975[] = {X_61315, o_61316, Value((r_61317 * 1.2)), Value(2.2), id_61318}; invoke(t131974, NM(1845), SITE(89659), t131975, uint32_t(5)); }); }), Value(1.08), made(SHAPE(223), {Value(1.4)})}; call(area5_61291, undefined, t131973, uint32_t(3)); });
(void)({ const Value t131976[] = {({ const Value t131977 = self; ({ const Value t131978[] = {X_61315, o_61316, Value(r_61317), Value(2.2), id_61318}; invoke(t131977, NM(1845), SITE(89660), t131978, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1569), {Value(1.2), Value(1.0)})}; call(area5_61291, undefined, t131976, uint32_t(3)); });
return undefined;
}
// function 49076
Value w9759(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_61546 = c.fn->held_()[0]; const Value s2_61545 = c.fn->held_()[1]; const Value ph_61543 = c.fn->held_()[2]; const Value C6_61548 = c.fn->held_()[3]; const double reach7_61549 = num(c.fn->held_()[4]);  Value x_61551 = c[0]; Value y_61552 = c[1]; 
Value X_61553 = add(x_61551, Value((num(lean5_61546) * (num(y_61552) - 0.82)))); Value m3_61554 = ({ const Value t132311[] = {add(Value((num(X_61553) * 0.7)), s2_61545), Value(({ double t132312 = (num(y_61552) * 0.22); (t132312 + (num(ph_61543) * 0.05)); }))}; call(G.fb_1562, undefined, t132311, uint32_t(2)); }); Value n1_61555 = ({ const Value t132313[] = {add(Value((num(X_61553) * 1.6)), s2_61545), Value(({ double t132314 = (num(y_61552) * 0.13); (t132314 + (num(ph_61543) * 0.09)); }))}; call(G.fb_1562, undefined, t132313, uint32_t(2)); }); Value n22_61556 = ({ const Value t132315[] = {add(Value((num(X_61553) * 4.1)), s2_61545), Value(({ double t132316 = (num(y_61552) * 0.18); (t132316 + (num(ph_61543) * 0.14)); }))}; call(G.fb_1562, undefined, t132315, uint32_t(2)); }); Value b_61557 = ({ const Value t132317[] = {Value(({ double t132318 = (num(x_61551) * 1.9); (t132318 + (num(s2_61545) * 3.0)); })), Value(({ double t132319 = (num(y_61552) * 3.1); (t132319 + (num(ph_61543) * 0.04)); }))}; call(G.fb_1562, undefined, t132317, uint32_t(2)); }); Value b2_61558 = ({ const Value t132320[] = {add(Value((num(x_61551) * 5.2)), s2_61545), Value(({ double t132321 = (num(y_61552) * 7.3); (t132321 + (num(ph_61543) * 0.06)); }))}; call(G.fb_1562, undefined, t132320, uint32_t(2)); });
double v_61559 = 0.0; double cap4_61560 = 0.0;
for (Walk t132322(C6_61548); t132322.next();) { const Value t132323 = listOf(t132322.now()); Value c2_61563 = element(t132323, 0.0); Value w_61564 = element(t132323, 1.0); Value k_61565 = element(t132323, 2.0);
{
double d_61566 = ({ double t132324 = (num(X_61553) - num(c2_61563)); (t132324 / (num(w_61564) * (1.45 - (0.45 * num(y_61552))))); }); double e_61567 = ({ double t132325 = (num(x_61551) - num(c2_61563)); (t132325 / (num(w_61564) * 2.3)); }); double h4_61568 = ({ double t132327 = ({ double t132326 = (num(y_61552) - 0.845); (t132326 - (0.03 * num(b_61557))); }); (t132327 / (less(y_61552, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_61558))))); });
(void)(v_61559 = ({ double t132328 = v_61559; Jmax(t132328, (num(k_61565) * std::exp((((-d_61566) * d_61566) * 1.2)))); }));
(void)(cap4_61560 = ({ double t132329 = cap4_61560; Jmax(t132329, (num(k_61565) * std::exp(((((-e_61567) * e_61567) * 1.6) - (h4_61568 * h4_61568))))); }));
}
}
(void)(v_61559 = ({ double t132333 = v_61559; (t132333 * num(({ const Value t132330[] = {Value(({ double t132332 = ({ double t132331 = (1.0 + (0.55 * num(m3_61554))); (t132331 + (0.3 * num(n1_61555))); }); (t132332 + (0.1 * num(n22_61556))); }))}; call(G.clamp4_224, undefined, t132330, uint32_t(1)); }))); }));
Value foot8_61561 = ((reach7_61549 > 0.0) ? ({ const Value t132334[] = {y_61552, Value((reach7_61549 * (0.6 + (0.8 * num(add(Value(0.5), n1_61555)))))), Value((reach7_61549 + 0.34))}; call(G.ease_227, undefined, t132334, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t132335[] = {y_61552, Value(0.0), Value(0.45)}; call(G.ease_227, undefined, t132335, uint32_t(3)); })))))); double up6_61562 = (1.0 - num(({ const Value t132336[] = {y_61552, Value(0.8), Value(0.9)}; call(G.ease_227, undefined, t132336, uint32_t(3)); })));
(void)(cap4_61560 = ({ Value t132341 = ({ const Value t132337[] = {Value(({ double t132339 = ({ double t132338 = cap4_61560; (t132338 + (0.35 * num(b_61557))); }); (t132339 + (0.14 * num(b2_61558))); })), Value(0.22), Value(0.8)}; call(G.ease_227, undefined, t132337, uint32_t(3)); }); (num(t132341) * num(({ const Value t132340[] = {Value(cap4_61560), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t132340, uint32_t(3)); }))); }));
(void)(G.A_1564 = Value(({ double t132343 = (((0.62 * num(({ const Value t132342[] = {Value(v_61559), Value(0.0), Value(1.05)}; call(G.ease_227, undefined, t132342, uint32_t(3)); }))) * num(foot8_61561)) * up6_61562); Jmax(t132343, (0.92 * cap4_61560)); })));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = ({ const Value t132344[] = {Value(({ double t132346 = ({ double t132345 = (0.1 + ((0.62 * v_61559) * up6_61562)); (t132345 + (0.55 * cap4_61560)); }); (t132346 + (0.08 * num(n22_61556))); }))}; call(G.clamp4_224, undefined, t132344, uint32_t(1)); }));
return undefined;
}
// get 49966
Value w9819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_62047 = c[0]; Value kind3_62048 = c[1]; Value cw_62049 = c[2]; Value ch2_62050 = c[3]; Value seed2_62051 = c[4]; Value p_62052 = c[5]; Value seen2_62053 = c[6]; Value light5_62054 = c[7]; Value order3_62055 = c[8]; 
Value make6_62056 = Value(function(w9820, "make6", 2, {kind3_62048, cw_62049, ch2_62050, seed2_62051, p_62052, self}, 2));
Value q2_62057 = ({ const Value t133013 = ({ const Value t133010 = get(self, NM(456), SITE(89907)); ({ const Value t133011[] = {key7_62047}; invoke(t133010, NM(191), SITE(89908), t133011, uint32_t(1)); }); }); truthy(t133013) ? t133013 : ({ const Value t133012[] = {key7_62047, Value(0.0)}; call(make6_62056, undefined, t133012, uint32_t(2)); }); });
bool other2_62058 = ((((num(get(q2_62057, NM(649), SITE(89909))) / num(cw_62049)) < 0.6) || ((num(get(q2_62057, NM(649), SITE(89910))) / num(cw_62049)) > 2.2)) || !!truthy(({ const Value t133015 = get(q2_62057, NM(236), SITE(89911)); !truthy(t133015) ? t133015 : Value(({ Value t133014 = get(get(q2_62057, NM(236), SITE(89912)), NM(1167), SITE(89913)); !equal(t133014, get(p_62052, NM(1167), SITE(89914))); })); })));
if ((other2_62058 && !truthy(get(q2_62057, NM(705), SITE(89915))))) {
{
(void)({ const Value t133016 = self; ({ const Value t133017[] = {key7_62047, q2_62057}; invoke(t133016, NM(940), SITE(89916), t133017, uint32_t(2)); }); });
(void)(q2_62057 = ({ const Value t133018[] = {key7_62047, Value(0.0)}; call(make6_62056, undefined, t133018, uint32_t(2)); }));
}
} else {
if (other2_62058) {
{
Value e_62062 = get(q2_62057, NM(514), SITE(89917));
if (truthy(({ const Value t133022 = e_62062; !truthy(t133022) ? t133022 : ({ const bool t133021 = (!equal(get(e_62062, NM(649), SITE(89918)), cw_62049) && (((num(get(e_62062, NM(649), SITE(89919))) / num(cw_62049)) < 0.6) || ((num(get(e_62062, NM(649), SITE(89920))) / num(cw_62049)) > 2.2))); t133021 ? Value(t133021) : ({ const Value t133020 = get(e_62062, NM(236), SITE(89921)); !truthy(t133020) ? t133020 : Value(({ Value t133019 = get(get(e_62062, NM(236), SITE(89922)), NM(1167), SITE(89923)); !equal(t133019, get(p_62052, NM(1167), SITE(89924))); })); }); }); }))) {
{
(void)({ const Value t133023 = self; ({ const Value t133024[] = {get(e_62062, NM(208), SITE(89925)), e_62062}; invoke(t133023, NM(940), SITE(89926), t133024, uint32_t(2)); }); });
(void)({ const Value t133025 = null; set(q2_62057, NM(514), t133025, SITE(89927)); t133025; });
}
}
Value m3_62063 = ({ const Value t133027 = q2_62057; Value t133026 = get(t133027, NM(514), SITE(89928)); if (!truthy(t133026)) { t133026 = ({ const Value t133028[] = {add(TX(1803), key7_62047), get(q2_62057, NM(2698), SITE(89930))}; call(make6_62056, undefined, t133028, uint32_t(2)); }); set(t133027, NM(514), t133026, SITE(89929)); } t133026; });
if (truthy(({ const Value t133029 = self; ({ const Value t133030[] = {m3_62063, seen2_62053, light5_62054, Value(0.4)}; invoke(t133029, NM(535), SITE(89931), t133030, uint32_t(4)); }); }))) {
{
(void)({ const Value t133031 = get(self, NM(456), SITE(89932)); ({ const Value t133032[] = {get(m3_62063, NM(208), SITE(89933))}; invoke(t133031, NM(516), SITE(89934), t133032, uint32_t(1)); }); });
(void)({ const Value t133033 = key7_62047; set(m3_62063, NM(208), t133033, SITE(89935)); t133033; });
(void)({ const Value t133034 = get(self, NM(456), SITE(89936)); ({ const Value t133035[] = {key7_62047, m3_62063}; invoke(t133034, NM(194), SITE(89937), t133035, uint32_t(2)); }); });
(void)({ const Value t133036 = null; set(q2_62057, NM(514), t133036, SITE(89938)); t133036; });
if (truthy(get(q2_62057, NM(1231), SITE(89939)))) {
{
(void)({ const Value t133037 = self; ({ const Value t133038[] = {get(q2_62057, NM(1231), SITE(89940))}; invoke(t133037, NM(488), SITE(89941), t133038, uint32_t(1)); }); });
(void)({ const Value t133039 = null; set(q2_62057, NM(1231), t133039, SITE(89942)); t133039; });
}
}
(void)({ const Value t133040 = q2_62057; set(m3_62063, NM(1231), t133040, SITE(89943)); t133040; });
(void)(q2_62057 = m3_62063);
}
}
}
} else {
if (truthy(get(q2_62057, NM(514), SITE(89944)))) {
{
(void)({ const Value t133041 = self; ({ const Value t133042[] = {get(get(q2_62057, NM(514), SITE(89945)), NM(208), SITE(89946)), get(q2_62057, NM(514), SITE(89947))}; invoke(t133041, NM(940), SITE(89948), t133042, uint32_t(2)); }); });
(void)({ const Value t133043 = null; set(q2_62057, NM(514), t133043, SITE(89949)); t133043; });
}
}
}
}
return ({ const Value t133044 = self; ({ const Value t133045[] = {q2_62057, seen2_62053, light5_62054, order3_62055}; invoke(t133044, NM(535), SITE(89950), t133045, uint32_t(4)); }); });
}
// pools 51035
Value w9864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62311 = c[0]; Value b_62312 = c[1]; 
Value pool4_62313 = get(get(self, NM(381), SITE(91028)), NM(1717), SITE(91029)); Value out10_62314 = Value(array());
if ((less(pool4_62313, Value(0.8), 0) || less(({ const Value t134115 = ({ Value t134113; t134113 = ({ const Value t134114 = get(self, NM(1297), SITE(91030)); if (t134114.none()) goto L134112; get(t134114, NM(2970), SITE(91031)); }); L134112: t134113; }); truthy(t134115) ? t134115 : Value(0.0); }), Value(0.5), 1))) {
return out10_62314;
}
{ double i_62315 = std::floor(({ double t134117 = (num(a2_62311) - 8.0); (t134117 / G.CELL8_1643); }));
for (; ({ double t134119 = i_62315; (t134119 <= std::floor(({ Value t134118 = add(b_62312, Value(8.0)); (num(t134118) / G.CELL8_1643); }))); }); (i_62315 = (i_62315 + 1.0))) {
{
Value q2_62316 = ({ const Value t134120 = get(self, NM(2960), SITE(91032)); ({ const Value t134121[] = {Value(i_62315)}; invoke(t134120, NM(191), SITE(91033), t134121, uint32_t(1)); }); });
if (({ Value t134122 = q2_62316; equal(t134122, ({ 0.0; undefined; })); })) {
{
(void)(q2_62316 = ({ const Value t134123 = self; ({ const Value t134124[] = {Value(i_62315)}; invoke(t134123, NM(1108), SITE(91034), t134124, uint32_t(1)); }); }));
if (less(get(get(self, NM(2960), SITE(91035)), NM(192), SITE(91036)), Value(400.0), 1)) {
(void)({ const Value t134125 = get(self, NM(2960), SITE(91037)); invoke(t134125, NM(193), SITE(91038), nullptr, uint32_t(0)); });
}
(void)({ const Value t134126 = get(self, NM(2960), SITE(91039)); ({ const Value t134127[] = {Value(i_62315), q2_62316}; invoke(t134126, NM(194), SITE(91040), t134127, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_62316) || less(pool4_62313, get(q2_62316, NM(1395), SITE(91041)), 2)) || less(({ Value t134128 = get(q2_62316, NM(77), SITE(91042)); add(t134128, get(q2_62316, NM(58), SITE(91043))); }), a2_62311, 0)) || less(Value(({ Value t134129 = get(q2_62316, NM(77), SITE(91044)); (num(t134129) - num(get(q2_62316, NM(58), SITE(91045)))); })), b_62312, 1))) {
continue;
}
double full_62317 = (Jround((20.0 * num(({ const Value t134130[] = {Value((num(pool4_62313) - num(get(q2_62316, NM(1395), SITE(91046))))), Value(0.0), Value(2.2)}; call(G.ease_227, undefined, t134130, uint32_t(3)); })))) / 20.0);
if (!equal(get(q2_62316, NM(542), SITE(91047)), Value(full_62317))) {
{
(void)({ const double t134131 = full_62317; set(q2_62316, NM(542), Value(t134131), SITE(91048)); t134131; });
(void)({ const double t134132 = (2.0 + (4.0 * full_62317)); set(q2_62316, NM(153), Value(t134132), SITE(91049)); t134132; });
double k_62318 = (0.58 + (0.42 * full_62317));
(void)({ Value t134136 = q2_62316; ({ const Value t134135 = ({ const Value t134133 = get(q2_62316, NM(826), SITE(91050)); ({ const Value t134134[] = {Value(function(w9865, "", 2, {Value(k_62318)}, 2))}; invoke(t134133, NM(16), SITE(91051), t134134, uint32_t(1)); }); }); set(t134136, NM(121), t134135, SITE(91052)); t134135; }); });
}
}
(void)({ const Value t134137 = out10_62314; ({ const Value t134138[] = {q2_62316}; invoke(t134137, NM(2), SITE(91053), t134138, uint32_t(1)); }); });
}
} }
return out10_62314;
}
// off3 51652
double f9925(double a2_62612, double b_62613, Value v_62614, Value st4_62595) { Globals& G = *now_; if (missing(v_62614)) v_62614 = st4_62595; 
return (1.0 - num(({ const Value t134988[] = {v_62614, Value(a2_62612), Value(b_62613)}; call(G.ease_227, undefined, t134988, uint32_t(3)); })));
}
// function 51804
Value w9932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_62587 = c.fn->held_()[0]; const double side7_62605 = num(c.fn->held_()[1]); const Value st4_62595 = c.fn->held_()[2]; const Value P15_62592 = c.fn->held_()[3]; const bool white2_62602 = truthy(c.fn->held_()[4]); const Value snow2_62603 = c.fn->held_()[5];   
(void)({ const Value t135192 = c2_62587; ({ const Value t135193[] = {Value(((side7_62605 * num(({ const Value t135194[] = {st4_62595, Value(0.3), Value(0.42)}; call(G.ease_227, undefined, t135194, uint32_t(3)); }))) * 1.45))}; invoke(t135192, NM(583), SITE(91820), t135193, uint32_t(1)); }); });
(void)({ const Value t135195 = self; ({ const Value t135196[] = {c2_62587, ({ const Value t135197[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P15_62592, undefined, t135197, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t135195, NM(2985), SITE(91821), t135196, uint32_t(4)); }); });
if (white2_62602) {
{
(void)({ const Value t135198 = snow2_62603; set(c2_62587, NM(25), t135198, SITE(91822)); t135198; });
(void)({ const Value t135199 = c2_62587; ({ const Value t135200[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t135199, NM(44), SITE(91823), t135200, uint32_t(4)); }); });
}
}
return undefined;
}
// lamps 51964
Value w9944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62682 = c[0]; Value o_62683 = c[1]; Value z_62684 = c[2]; 
const Value t135423 = K_62682; needObject(t135423); Value c2_62685 = get(t135423, NM(154), SITE(92003)); Value here3_62686 = get(t135423, NM(145), SITE(92004)); Value time_62687 = get(t135423, NM(148), SITE(92005)); Value css12_62688 = get(t135423, NM(248), SITE(92006)); double m3_62689 = ({ Value t135424 = get(K_62682, NM(196), SITE(92007)); (num(t135424) / num(add(z_62684, get(K_62682, NM(300), SITE(92008))))); }); Value x_62690 = ({ const Value t135425 = K_62682; ({ const Value t135426[] = {get(o_62683, NM(77), SITE(92009)), z_62684}; invoke(t135425, NM(311), SITE(92010), t135426, uint32_t(2)); }); }); double W9_62691 = (num(({ const Value t135427 = get(o_62683, NM(58), SITE(92011)); truthy(t135427) ? t135427 : Value(4.0); })) * m3_62689);
if ((less(x_62690, Value((num(get(get(K_62682, NM(107), SITE(92012)), NM(7), SITE(92013))) - W9_62691)), 0) || less(x_62690, add(get(K_62682, NM(315), SITE(92014)), Value(W9_62691)), 1))) {
return undefined;
}
Value H6_62692 = get(get(self, NM(4), SITE(92015)), NM(40), SITE(92016)); Value y_62693 = ({ const Value t135428 = K_62682; ({ const Value t135429[] = {({ const Value t135430[] = {get(o_62683, NM(77), SITE(92017))}; call(H6_62692, undefined, t135430, uint32_t(1)); }), z_62684}; invoke(t135428, NM(312), SITE(92018), t135429, uint32_t(2)); }); }); Value g_62694 = ({ const Value t135431 = get(self, NM(182), SITE(92019)); ({ const Value t135432[] = {o_62683}; invoke(t135431, NM(281), SITE(92020), t135432, uint32_t(1)); }); });
if (!truthy(g_62694)) {
return undefined;
}
(void)({ const Value t135433 = c2_62685; invoke(t135433, NM(31), SITE(92021), nullptr, uint32_t(0)); });
(void)({ const Value t135434 = c2_62685; ({ const Value t135435[] = {x_62690, y_62693}; invoke(t135434, NM(195), SITE(92022), t135435, uint32_t(2)); }); });
(void)({ const Value t135436 = c2_62685; ({ const Value t135437[] = {Value((-std::atan((({ Value t135440 = ({ const Value t135438[] = {add(get(o_62683, NM(77), SITE(92023)), Value(1.0))}; call(H6_62692, undefined, t135438, uint32_t(1)); }); (num(t135440) - num(({ const Value t135439[] = {Value((num(get(o_62683, NM(77), SITE(92024))) - 1.0))}; call(H6_62692, undefined, t135439, uint32_t(1)); }))); }) / 2.0))))}; invoke(t135436, NM(583), SITE(92025), t135437, uint32_t(1)); }); });
(void)({ const Value t135441 = c2_62685; ({ const Value t135442[] = {get(o_62683, NM(139), SITE(92026)), Value(1.0)}; invoke(t135441, NM(170), SITE(92027), t135442, uint32_t(2)); }); });
Value id_62695 = ({ const Value t135443 = get(o_62683, NM(49), SITE(92028)); !t135443.none() ? t135443 : Value(double(i32((num(get(o_62683, NM(58), SITE(92029))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_62694, NM(4), SITE(92030)))) {
(void)({ const Value t135444 = self; ({ const Value t135445[] = {K_62682, get(g_62694, NM(4), SITE(92031)), Value(m3_62689), Value((0.5 + (0.5 * std::sin(({ Value t135448 = ({ const Value t135446 = self; ({ const Value t135447[] = {here3_62686, id_62695}; invoke(t135446, NM(847), SITE(92032), t135447, uint32_t(2)); }); }); (num(t135448) * G.TAU27_1659); }))))), Value(({ Value t135453 = ({ const Value t135449[] = {get(here3_62686, NM(128), SITE(92033)), Value(0.03), Value(0.1)}; call(G.ease_227, undefined, t135449, uint32_t(3)); }); Jmax(num(t135453), ({ Value t135452 = ({ const Value t135450[] = {get(here3_62686, NM(508), SITE(92034)), Value(0.4), Value(0.7)}; call(G.ease_227, undefined, t135450, uint32_t(3)); }); (num(t135452) * num(({ const Value t135451[] = {get(o_62683, NM(182), SITE(92035)), Value(8.0), Value(16.0)}; call(G.ease_227, undefined, t135451, uint32_t(3)); }))); })); }))}; invoke(t135444, NM(2991), SITE(92036), t135445, uint32_t(5)); }); });
}
if ((less(get(here3_62686, NM(199), SITE(92037)), Value(420.0), 0) && less(({ const Value t135454[] = {id_62695, Value(71.0)}; call(G.hash_228, undefined, t135454, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_62696 = (1.0 - num(({ const Value t135455[] = {get(here3_62686, NM(199), SITE(92038)), Value(160.0), Value(420.0)}; call(G.ease_227, undefined, t135455, uint32_t(3)); }))); double r_62697 = Jmax(2.2, (0.16 * m3_62689));
if (truthy(get(g_62694, NM(152), SITE(92039)))) {
{
(void)({ const Value t135456 = get(self, NM(182), SITE(92040)); ({ const Value t135457[] = {c2_62685, Value((num(element(get(g_62694, NM(152), SITE(92041)), 0.0)) * m3_62689)), Value(((-num(element(get(g_62694, NM(152), SITE(92042)), 1.0))) * m3_62689)), Value(((1.5 * m3_62689) * (0.5 + (0.5 * near13_62696)))), Value(((1.1 * m3_62689) * (0.5 + (0.5 * near13_62696)))), get(K_62682, NM(1355), SITE(92043)), Value((0.8 * near13_62696))}; invoke(t135456, NM(882), SITE(92044), t135457, uint32_t(7)); }); });
(void)({ const Value t135460 = ({ const Value t135458[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t135459[] = {Value(near13_62696), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t135459, uint32_t(3)); })}; call(css12_62688, undefined, t135458, uint32_t(2)); }); set(c2_62685, NM(25), t135460, SITE(92045)); t135460; });
(void)({ const Value t135461 = c2_62685; ({ const Value t135462[] = {Value(((num(element(get(g_62694, NM(152), SITE(92046)), 0.0)) * m3_62689) - (r_62697 * 0.3))), Value((((-num(element(get(g_62694, NM(152), SITE(92047)), 1.0))) * m3_62689) - (r_62697 * 0.4))), Value((r_62697 * 0.8)), Value((r_62697 * 0.8))}; invoke(t135461, NM(44), SITE(92048), t135462, uint32_t(4)); }); });
}
}
if (truthy(get(g_62694, NM(196), SITE(92049)))) {
{
(void)({ const Value t135463 = get(self, NM(182), SITE(92050)); ({ const Value t135464[] = {c2_62685, Value((num(add(element(get(g_62694, NM(196), SITE(92051)), 0.0), Value(0.9))) * m3_62689)), Value(((-0.32) * m3_62689)), Value((2.2 * m3_62689)), Value((0.5 * m3_62689)), get(K_62682, NM(1353), SITE(92052)), Value((0.34 * near13_62696))}; invoke(t135463, NM(882), SITE(92053), t135464, uint32_t(7)); }); });
(void)({ const Value t135467 = ({ const Value t135465[] = {get(K_62682, NM(1353), SITE(92054)), Value((0.95 * num(({ const Value t135466[] = {Value(near13_62696), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t135466, uint32_t(3)); }))))}; call(css12_62688, undefined, t135465, uint32_t(2)); }); set(c2_62685, NM(25), t135467, SITE(92055)); t135467; });
(void)({ const Value t135468 = c2_62685; ({ const Value t135469[] = {Value(((num(element(get(g_62694, NM(196), SITE(92056)), 0.0)) * m3_62689) - 1.6)), Value(((-0.38) * m3_62689)), Value(2.2), Value(1.8)}; invoke(t135468, NM(44), SITE(92057), t135469, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t135470 = c2_62685; invoke(t135470, NM(38), SITE(92058), nullptr, uint32_t(0)); });
return undefined;
}
// ducks 52079
Value w9955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62753 = c[0]; Value q2_62754 = c[1]; 
if (less(({ const Value t135606[] = {get(get(self, NM(4), SITE(92196)), NM(131), SITE(92197)), Value(1350.0), Value(Jround(num(get(q2_62754, NM(77), SITE(92198)))))}; call(G.hash_228, undefined, t135606, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t135607 = K_62753; needObject(t135607); Value c2_62755 = get(t135607, NM(154), SITE(92199)); Value time_62756 = get(t135607, NM(148), SITE(92200)); double z_62757 = 33.4; double m3_62758 = ({ Value t135608 = get(K_62753, NM(196), SITE(92201)); (num(t135608) / num(add(Value(z_62757), get(K_62753, NM(300), SITE(92202))))); }); double W9_62759 = ({ Value t135609 = get(q2_62754, NM(522), SITE(92203)); (num(t135609) - num(get(q2_62754, NM(125), SITE(92204)))); }); double A3_62760 = ({ Value t135612 = ({ const Value t135610[] = {Value(W9_62759), Value(14.0), Value(24.0)}; call(G.ease_227, undefined, t135610, uint32_t(3)); }); (num(t135612) * num(({ const Value t135611[] = {get(get(get(get(self, NM(4), SITE(92205)), NM(426), SITE(92206)), NM(381), SITE(92207)), NM(267), SITE(92208)), Value(3.0), Value(8.0)}; call(G.ease_227, undefined, t135611, uint32_t(3)); }))); });
if ((A3_62760 < 0.02)) {
return undefined;
}
Value was_62761 = get(c2_62755, NM(45), SITE(92209));
(void)({ const double t135613 = (num(was_62761) * A3_62760); set(c2_62755, NM(45), Value(t135613), SITE(92210)); t135613; });
double T5_62762 = (W9_62759 / 0.55); double u_62763 = Jmod(num(({ double t135615 = (num(time_62756) / T5_62762); add(Value(t135615), ({ const Value t135614[] = {Value(double(i32(num(get(q2_62754, NM(77), SITE(92211)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t135614, uint32_t(2)); })); })), 2.0); double dir_62764 = ((u_62763 < 1.0) ? 1.0 : (-1.0)); Value X_62765 = add(add(get(q2_62754, NM(125), SITE(92212)), Value(5.0)), Value(((W9_62759 - 10.0) * ((u_62763 < 1.0) ? u_62763 : (2.0 - u_62763)))));
(void)({ const Value t135616 = get(K_62753, NM(254), SITE(92213)); set(c2_62755, NM(173), t135616, SITE(92214)); t135616; });
(void)({ const Value t135618 = ({ const Value t135617 = TX(86); set(c2_62755, NM(172), t135617, SITE(92215)); t135617; }); set(c2_62755, NM(171), t135618, SITE(92216)); t135618; });
{ double i_62766 = 0.0;
for (; (i_62766 < 6.0); (i_62766 = (i_62766 + 1.0))) {
{
double k_62767 = (truthy(i_62766) ? 0.5 : 1.0); Value x_62768 = ({ const Value t135620 = K_62753; ({ const Value t135621[] = {Value((num(X_62765) - (dir_62764 * (truthy(i_62766) ? (0.7 + (i_62766 * 0.62)) : 0.0)))), Value(z_62757)}; invoke(t135620, NM(311), SITE(92217), t135621, uint32_t(2)); }); }); Value y_62769 = ({ Value t135625 = ({ const Value t135622 = K_62753; ({ const Value t135623[] = {get(q2_62754, NM(13), SITE(92218)), Value(z_62757)}; invoke(t135622, NM(312), SITE(92219), t135623, uint32_t(2)); }); }); add(t135625, Value((0.5 * std::sin(({ double t135624 = (num(time_62756) * 2.4); (t135624 + i_62766); }))))); });
if ((less(x_62768, Value((num(get(get(K_62753, NM(107), SITE(92220)), NM(7), SITE(92221))) - 10.0)), 0) || less(x_62768, add(get(K_62753, NM(315), SITE(92222)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t135626 = c2_62755; invoke(t135626, NM(31), SITE(92223), nullptr, uint32_t(0)); });
(void)({ const Value t135627 = c2_62755; ({ const Value t135628[] = {x_62768, y_62769}; invoke(t135627, NM(195), SITE(92224), t135628, uint32_t(2)); }); });
(void)({ const Value t135629 = c2_62755; ({ const Value t135630[] = {Value((((dir_62764 * m3_62758) * k_62767) * 1.35)), Value((((-m3_62758) * k_62767) * 1.35))}; invoke(t135629, NM(170), SITE(92225), t135630, uint32_t(2)); }); });
(void)({ const double t135631 = ((0.7 / m3_62758) / k_62767); set(c2_62755, NM(177), Value(t135631), SITE(92226)); t135631; });
(void)({ const Value t135634 = ({ const Value t135632 = self; ({ const Value t135633[] = {K_62753, Value(z_62757), (truthy(i_62766) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t135632, NM(282), SITE(92227), t135633, uint32_t(3)); }); }); set(c2_62755, NM(25), t135634, SITE(92228)); t135634; });
(void)({ const Value t135635 = c2_62755; invoke(t135635, NM(174), SITE(92229), nullptr, uint32_t(0)); });
(void)({ const Value t135636 = c2_62755; ({ const Value t135637[] = {Value((-0.32)), Value(0.16)}; invoke(t135636, NM(181), SITE(92230), t135637, uint32_t(2)); }); });
(void)({ const Value t135638 = c2_62755; ({ const Value t135639[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t135638, NM(227), SITE(92231), t135639, uint32_t(4)); }); });
(void)({ const Value t135640 = c2_62755; ({ const Value t135641[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t135640, NM(227), SITE(92232), t135641, uint32_t(4)); }); });
(void)({ const Value t135642 = c2_62755; ({ const Value t135643[] = {Value(0.2), Value(0.3)}; invoke(t135642, NM(180), SITE(92233), t135643, uint32_t(2)); }); });
(void)({ const Value t135644 = c2_62755; ({ const Value t135645[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t135644, NM(227), SITE(92234), t135645, uint32_t(4)); }); });
(void)({ const Value t135646 = c2_62755; ({ const Value t135647[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t135646, NM(227), SITE(92235), t135647, uint32_t(4)); }); });
(void)({ const Value t135648 = c2_62755; ({ const Value t135649[] = {Value(0.06), Value(0.2)}; invoke(t135648, NM(180), SITE(92236), t135649, uint32_t(2)); }); });
(void)({ const Value t135650 = c2_62755; ({ const Value t135651[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t135650, NM(227), SITE(92237), t135651, uint32_t(4)); }); });
(void)({ const Value t135652 = c2_62755; invoke(t135652, NM(179), SITE(92238), nullptr, uint32_t(0)); });
(void)({ const Value t135653 = c2_62755; invoke(t135653, NM(176), SITE(92239), nullptr, uint32_t(0)); });
(void)({ const Value t135654 = c2_62755; invoke(t135654, NM(178), SITE(92240), nullptr, uint32_t(0)); });
(void)({ const Value t135657 = ({ const Value t135655 = self; ({ const Value t135656[] = {K_62753, Value(z_62757), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t135655, NM(282), SITE(92241), t135656, uint32_t(3)); }); }); set(c2_62755, NM(25), t135657, SITE(92242)); t135657; });
(void)({ const Value t135658 = c2_62755; invoke(t135658, NM(174), SITE(92243), nullptr, uint32_t(0)); });
(void)({ const Value t135659 = c2_62755; ({ const Value t135660[] = {Value(0.23), Value(0.42)}; invoke(t135659, NM(181), SITE(92244), t135660, uint32_t(2)); }); });
(void)({ const Value t135661 = c2_62755; ({ const Value t135662[] = {Value(0.37), Value(0.38)}; invoke(t135661, NM(180), SITE(92245), t135662, uint32_t(2)); }); });
(void)({ const Value t135663 = c2_62755; ({ const Value t135664[] = {Value(0.23), Value(0.36)}; invoke(t135663, NM(180), SITE(92246), t135664, uint32_t(2)); }); });
(void)({ const Value t135665 = c2_62755; invoke(t135665, NM(176), SITE(92247), nullptr, uint32_t(0)); });
(void)({ const Value t135666 = c2_62755; invoke(t135666, NM(38), SITE(92248), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t135667 = was_62761; set(c2_62755, NM(45), t135667, SITE(92249)); t135667; });
return undefined;
}
// function 52173
Value w9966(const Call& c) { (void)c;   const Value c2_62772 = c.fn->held_()[0];  Value p_62844 = c[0]; Value i_62845 = c[1]; 
return ({ const Value t135840 = c2_62772; const Value t135841 = element(t135840, (truthy(i_62845) ? TX(106) : TX(107))); ({ const Value t135842[] = {element(p_62844, 0.0), element(p_62844, 1.0)}; call(t135841, t135840, t135842, uint32_t(2)); }); });
}
// leaf 53992
Value w10147(const Call& c) { (void)c;     Value p_64114 = c[0]; Value h4_64115 = c[1]; 
(void)({ const Value t138392 = p_64114; ({ const Value t138393[] = {glue({TX(1766), Value((num(h4_64115) * 0.1)), TX(220), Value((num(h4_64115) * 0.5)), TX(220), Value(((-num(h4_64115)) * 0.08)), TX(220), h4_64115}), Value(0.0), TX(7225), Value(0.012)}; invoke(t138392, NM(232), SITE(94248), t138393, uint32_t(4)); }); });
for (Walk t138394(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t138394.next();) { const Value t138395 = listOf(t138394.now()); Value y_64116 = element(t138395, 0.0); Value d_64117 = element(t138395, 1.0);
(void)({ const Value t138396 = p_64114; ({ const Value t138397[] = {glue({TX(4101), Value((num(h4_64115) * num(y_64116))), TX(7226), Value(((num(d_64117) * num(h4_64115)) * 0.16)), TX(220), Value((num(h4_64115) * 0.16)), TX(220), Value(((num(d_64117) * num(h4_64115)) * 0.34)), TX(220), Value((num(h4_64115) * 0.04)), TX(7226), Value((((-num(d_64117)) * num(h4_64115)) * 0.14)), TX(220), Value(((-num(h4_64115)) * 0.16)), TX(220), Value((((-num(d_64117)) * num(h4_64115)) * 0.34)), TX(220), Value(((-num(h4_64115)) * 0.04)), TX(3739)}), TX(4396), TX(7227), Value(0.005)}; invoke(t138396, NM(232), SITE(94249), t138397, uint32_t(4)); }); });
}
return undefined;
}
// function 54200
Value w10173(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_64195 = c.fn->held_()[0]; const Value t_64196 = c.fn->held_()[1]; const bool late3_64187 = truthy(c.fn->held_()[2]);  Value p3_64197 = c[0]; 
(void)({ const Value t138544 = p3_64197; ({ const Value t138545[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f10171(c2_64195, TX(7280), late3_64187), G.INK5_1749, Value(0.008)}; invoke(t138544, NM(236), SITE(94347), t138545, uint32_t(4)); }); });
(void)({ const Value t138546 = p3_64197; ({ const Value t138547[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f10171(TX(7281), TX(7282), late3_64187), G.INK5_1749, Value(0.008)}; invoke(t138546, NM(236), SITE(94348), t138547, uint32_t(4)); }); });
if (truthy(t_64196)) {
(void)({ const Value t138548 = p3_64197; ({ const Value t138549[] = {t_64196, Value(0.0), Value(0.1), Value(0.15), TX(7283)}; invoke(t138548, NM(147), SITE(94349), t138549, uint32_t(5)); }); });
}
return undefined;
}
// function 55677
Value w10245(const Call& c) { Globals& G = *now_; (void)c;     Value __64567 = c[0]; Value i_64568 = c[1]; 
double e_64569 = ((-18.0) + (num(i_64568) * 0.5));
double q2_64570 = 0.0;
Value at15_64571 = ({ const Value t139209[] = {G.SE_1807, Value(e_64569), G.W4_1830}; call(G.near4_1829, undefined, t139209, uint32_t(3)); });
{ double k_64573 = 0.0;
for (; (k_64573 < 4.0); (k_64573 = (k_64573 + 1.0))) {
if (truthy(({ Value t139211 = G.W4_1830; element(t139211, k_64573); }))) {
{
double j_64574 = ({ double t139212 = (num(at15_64571) - 1.0); (t139212 + k_64573); });
(void)(q2_64570 = ({ double t139217 = q2_64570; (t139217 + ({ Value t139216 = ({ Value t139213 = G.W4_1830; element(t139213, k_64573); }); (num(t139216) * ({ double t139215 = (0.55 * num(element(G.LUX_1813, (j_64574 * 3.0)))); (t139215 + (0.45 * num(({ Value t139214 = G.LUX_1813; element(t139214, (num(add(G.NS_1819, Value(j_64574))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_64572 = 0.0;
{ double k_64575 = 0.0;
for (; (k_64575 < 4.0); (k_64575 = (k_64575 + 1.0))) {
if (truthy(({ Value t139219 = G.W4_1830; element(t139219, k_64575); }))) {
(void)(s2_64572 = ({ double t139228 = s2_64572; (t139228 + ({ Value t139227 = ({ Value t139220 = G.W4_1830; element(t139220, k_64575); }); (num(t139227) * ({ double t139226 = (0.55 * num(({ Value t139222 = G.SUN_1812; element(t139222, (({ double t139221 = (num(at15_64571) - 1.0); (t139221 + k_64575); }) * 12.0)); }))); (t139226 + (0.45 * num(({ Value t139225 = G.SUN_1812; element(t139225, (({ double t139224 = (num(G.NS_1819) * 4.0); (t139224 + (({ double t139223 = (num(at15_64571) - 1.0); (t139223 + k_64575); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t139230 = Jpow(10.0, q2_64570); (t139230 + ({ double t139229 = Jpow(10.0, s2_64572); (t139229 * Jmax(0.0, std::sin((e_64569 * G.RAD6_1818)))); })); })));
}
// across 61794
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value K_65178 = c[0]; Value i_65179 = c[1]; Value T5_65180 = c[2]; Value t140518 = c[3]; if (t140518.undef()) t140518 = Value(14.0); Value off3_65181 = t140518; 
Value R4_65182 = ({ const Value t140519[] = {K_65178}; call(G.river3_1952, undefined, t140519, uint32_t(1)); });
if (!truthy(R4_65182)) {
return null;
}
Value z_65183 = add(({ const Value t140520[] = {get(K_65178, NM(144), SITE(95569)), get(i_65179, NM(77), SITE(95570))}; call(G.far2_505, undefined, t140520, uint32_t(2)); }), off3_65181);
if (less(z_65183, Value(210.0), 0)) {
return null;
}
double m3_65184 = ({ Value t140521 = get(K_65178, NM(196), SITE(95571)); (num(t140521) / num(add(z_65183, get(K_65178, NM(300), SITE(95572))))); });
return made(SHAPE(1628), {R4_65182, z_65183, ({ Obj* t140522 = object(4); copyInto(t140522, T5_65180); t140522->put(NM(108), ({ const Value t140523 = K_65178; ({ const Value t140524[] = {get(i_65179, NM(77), SITE(95573)), z_65183}; invoke(t140523, NM(311), SITE(95574), t140524, uint32_t(2)); }); })); t140522->put(NM(8), ({ const Value t140525 = K_65178; ({ const Value t140526[] = {add(get(R4_65182, NM(438), SITE(95575)), Value(1.2)), z_65183}; invoke(t140525, NM(312), SITE(95576), t140526, uint32_t(2)); }); })); t140522->put(NM(250), Value(m3_65184)); Value{t140522}; })});
}
// function 61838
Value w10365(const Call& c) { (void)c;   const Value h4_65227 = c.fn->held_()[0]; const Value a2_65225 = c.fn->held_()[1]; const double lean5_65229 = num(c.fn->held_()[2]); const Value b_65226 = c.fn->held_()[3];  Value __65235 = c[0]; Value e_65236 = c[1]; 
double u_65237 = ({ Value t140621 = add(e_65236, Value(0.6)); (num(t140621) / (num(h4_65227) * 2.2)); }); Value x_65238 = add(a2_65225, Value((lean5_65229 * u_65237))); double w_65239 = (0.24 - (0.08 * u_65237));
return listed({listed({Value((num(x_65238) - w_65239)), add(add(b_65226, Value((num(h4_65227) * u_65237))), Value(0.05))}), listed({x_65238, Value((num(add(b_65226, Value((num(h4_65227) * u_65237)))) - 0.05))}), listed({add(x_65238, Value(w_65239)), add(add(b_65226, Value((num(h4_65227) * u_65237))), Value(0.05))})});
}
// observatory 62612
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value K_65736 = c[0]; Value i_65737 = c[1]; Value T5_65738 = c[2]; 
Value P15_65739 = f128(K_65736, T5_65738, made(SHAPE(848), {({ const Value t142057 = K_65736; ({ const Value t142058[] = {Value(0.8), get(T5_65738, NM(250), SITE(96489))}; invoke(t142057, NM(30), SITE(96490), t142058, uint32_t(2)); }); })}));
(void)({ const Value t142059 = P15_65739; ({ const Value t142060[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1957}; invoke(t142059, NM(260), SITE(96491), t142060, uint32_t(2)); }); });
(void)({ const Value t142061 = P15_65739; ({ const Value t142062[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t142061, NM(107), SITE(96492), t142062, uint32_t(5)); }); });
(void)({ const Value t142063 = P15_65739; ({ const Value t142064[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t142065 = P15_65739; ({ const Value t142066[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t142065, NM(264), SITE(96493), t142066, uint32_t(1)); }); })}; invoke(t142063, NM(260), SITE(96494), t142064, uint32_t(2)); }); });
(void)({ const Value t142067 = P15_65739; ({ const Value t142068[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_65737, NM(131), SITE(96495))}; invoke(t142067, NM(269), SITE(96496), t142068, uint32_t(9)); }); });
(void)({ const Value t142069 = P15_65739; ({ const Value t142070[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t142069, NM(270), SITE(96497), t142070, uint32_t(5)); }); });
Value l_65740 = Value(array());
{ double e_65741 = 0.0;
for (; (e_65741 <= 12.0); (e_65741 = (e_65741 + 1.0))) {
{
double u_65742 = ((M_PI * e_65741) / 12.0);
(void)({ const Value t142072 = l_65740; ({ const Value t142073[] = {listed({Value((12.0 + (std::cos(u_65742) * 6.6))), Value((10.0 + (std::sin(u_65742) * 6.4)))})}; invoke(t142072, NM(2), SITE(96498), t142073, uint32_t(1)); }); });
}
} }
(void)({ const Value t142074 = P15_65739; ({ const Value t142075[] = {l_65740, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t142074, NM(260), SITE(96499), t142075, uint32_t(2)); }); });
(void)({ const Value t142076 = P15_65739; ({ const Value t142077[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P15_65739, NM(254), SITE(96500)), Value(0.8)}; invoke(t142076, NM(261), SITE(96501), t142077, uint32_t(3)); }); });
return undefined;
}
// has 63199
Value w10515(const Call& c) { (void)c;     Value R4_66157 = c[0]; 
return get(R4_66157, NM(3043), SITE(97067));
}
// lemonstand 63723
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_66318 = c[0]; Value q2_66319 = c[1]; Value T5_66320 = c[2]; 
Value P15_66321 = f128(K_66318, T5_66320, undefined);
(void)({ const Value t143239[] = {P15_66321, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2051, undefined, t143239, uint32_t(5)); });
(void)({ const Value t143240[] = {P15_66321, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2052, undefined, t143240, uint32_t(6)); });
(void)({ const Value t143241[] = {P15_66321, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2052, undefined, t143241, uint32_t(6)); });
if (truthy(({ const Value t143242[] = {K_66318}; call(G.warm6_2046, undefined, t143242, uint32_t(1)); }))) {
(void)({ const Value t143243[] = {P15_66321, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2052, undefined, t143243, uint32_t(6)); });
}
(void)({ const Value t143244[] = {P15_66321, TX(7443), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2054, undefined, t143244, uint32_t(6)); });
if (truthy(({ const Value t143245[] = {K_66318}; call(G.out4_2045, undefined, t143245, uint32_t(1)); }))) {
{
(void)({ const Value t143246[] = {K_66318, q2_66319, Value((-2.9)), made(SHAPE(1645), {Value(1.0), Value(2.0), TX(6692)})}; call(G.one3_2048, undefined, t143246, uint32_t(4)); });
(void)({ const Value t143247[] = {K_66318, q2_66319, Value(3.1), made(SHAPE(213), {Value((-1.0)), TX(76)}), Value(1.0)}; call(G.one3_2048, undefined, t143247, uint32_t(5)); });
}
}
return undefined;
}
// lungolago 63799
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_66361 = c[0]; Value q2_66362 = c[1]; Value T5_66363 = c[2]; 
Value P15_66364 = ({ const Value t143328[] = {K_66361, T5_66363}; call(G.Pk_2053, undefined, t143328, uint32_t(2)); });
(void)({ const Value t143329 = P15_66364; ({ const Value t143330[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t143329, NM(107), SITE(97315), t143330, uint32_t(5)); }); });
for (Walk t143331(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t143331.next();) { const Value t143332 = listOf(t143331.now()); Value a2_66365 = element(t143332, 0.0); Value h4_66366 = element(t143332, 1.0);
(void)({ const Value t143333[] = {P15_66364, a2_66365, Value(0.4), h4_66366, Value(double(i32(num(add(get(q2_66362, NM(135), SITE(97316)), a2_66365))) & i32(15.0)))}; call(G.palm2_1962, undefined, t143333, uint32_t(5)); });
}
for (Walk t143334(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t143334.next();) { Value a2_66367 = t143334.now();
{
(void)({ const Value t143335 = P15_66364; ({ const Value t143336[] = {Value((num(a2_66367) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t143335, NM(107), SITE(97317), t143336, uint32_t(5)); }); });
(void)({ const Value t143337 = P15_66364; ({ const Value t143338[] = {a2_66367, Value(0.95), Value(1.35), TX(92), Value(double(i32(num(add(a2_66367, Value(9.0)))) | i32(0.0)))}; invoke(t143337, NM(276), SITE(97318), t143338, uint32_t(5)); }); });
if (less(get(K_66361, NM(291), SITE(97319)), Value(0.5), 0)) {
{ double e_66368 = 0.0;
for (; (e_66368 < 7.0); (e_66368 = (e_66368 + 1.0))) {
{
Value v_66369 = ({ const Value t143340[] = {Value(e_66368), add(a2_66367, Value(9.0)), Value(1.0)}; call(G.hash_228, undefined, t143340, uint32_t(3)); });
(void)({ const Value t143341 = P15_66364; ({ const Value t143342[] = {Value(({ double t143345 = (num(a2_66367) - (0.5 * (1.1 - num(v_66369)))); (t143345 + ({ Value t143344 = ({ const Value t143343[] = {Value(e_66368), add(a2_66367, Value(9.0))}; call(G.hash_228, undefined, t143343, uint32_t(2)); }); (num(t143344) * (1.1 - num(v_66369))); })); })), Value((1.25 + (0.8 * num(v_66369)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t143341, NM(246), SITE(97320), t143342, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t143346[] = {K_66361}; call(G.out4_2045, undefined, t143346, uint32_t(1)); }))) {
{
(void)({ const Value t143347[] = {K_66361, q2_66362, Value((-8.4)), made(SHAPE(1649), {TX(921), Value(1.0), TX(664)})}; call(G.one3_2048, undefined, t143347, uint32_t(4)); });
(void)({ const Value t143348[] = {K_66361, q2_66362, Value((-7.7)), made(SHAPE(4), {TX(921), Value((-1.0))}), Value(1.0)}; call(G.one3_2048, undefined, t143348, uint32_t(5)); });
(void)({ const Value t143349 = K_66361; ({ const Value t143350[] = {({ Obj* t143351 = object(2); copyInto(t143351, q2_66362); t143351->put(NM(77), add(get(q2_66362, NM(77), SITE(97321)), Value(3.0))); Value{t143351}; }), Value(10.0), Value(0.9), ({ const Value t143352 = K_66361; ({ const Value t143353[] = {add(get(q2_66362, NM(135), SITE(97322)), Value(5.0))}; invoke(t143352, NM(368), SITE(97323), t143353, uint32_t(1)); }); }), (less(({ const Value t143354 = T5_66363; ({ const Value t143355[] = {Value(3.0)}; invoke(t143354, NM(152), SITE(97324), t143355, uint32_t(1)); }); }), Value(0.4), 0) ? TX(554) : Value(0.0)), (less(({ const Value t143358 = T5_66363; ({ const Value t143359[] = {Value(4.0)}; invoke(t143358, NM(152), SITE(97327), t143359, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t143356 = K_66361; ({ const Value t143357[] = {add(get(q2_66362, NM(135), SITE(97325)), Value(6.0))}; invoke(t143356, NM(368), SITE(97326), t143357, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143349, NM(1503), SITE(97328), t143350, uint32_t(6)); }); });
}
}
return undefined;
}
// cottonwood 64792
Value w10684(const Call& c) { (void)c;     Value q2_66844 = c[0]; Value h4_66845 = c[1]; Value S37_66846 = c[2]; 
return get(S37_66846, NM(15), SITE(97877));
}
// function 65245
Value w10698(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66888 = c.fn->held_()[0]; const Value i_66889 = c.fn->held_()[1]; const Value r_66891 = c.fn->held_()[2];   
return ({ const Value t144471[] = {K_66888, i_66889, Value((-0.6)), Value((num(get(i_66889, NM(133), SITE(97954))) - 5.0)), Value(Jmod(num(get(i_66889, NM(131), SITE(97955))), 97.0)), made(SHAPE(577), {(less(({ const Value t144472[] = {Value(7.0)}; call(r_66891, undefined, t144472, uint32_t(1)); }), Value(0.5), 0) ? TX(63) : TX(65))})}; call(G.people2_2115, undefined, t144471, uint32_t(6)); });
}
// duel 66113
Value w10789(const Call& c) { Globals& G = *now_; (void)c;     Value K_67502 = c[0]; Value q2_67503 = c[1]; Value T5_67504 = c[2]; 
double t_67505 = Jmod(num(get(K_67502, NM(148), SITE(99296))), 24.0); bool down5_67506 = ((t_67505 > 15.0) && (t_67505 < 21.0)); bool shot2_67507 = ((t_67505 > 14.7) && (t_67505 < 15.0));
for (Walk t146506(listed({Value((-1.0)), Value(1.0)})); t146506.next();) { Value d_67508 = t146506.now();
{
Value X_67509 = ({ Value t146507 = get(q2_67503, NM(77), SITE(99297)); add(t146507, Value((num(d_67508) * 6.5))); }); bool fall3_67510 = (less(d_67508, Value(0.0), 1) && down5_67506);
if (!fall3_67510) {
(void)({ const Value t146508 = K_67502; ({ const Value t146509[] = {X_67509, get(q2_67503, NM(133), SITE(99298)), made(SHAPE(1677), {(less(d_67508, Value(0.0), 0) ? TX(7585) : TX(7586)), TX(7458), TX(7583), Value(2.0), (less(d_67508, Value(0.0), 0) ? TX(7587) : TX(7588)), (((t_67505 > 14.4) && (t_67505 < 21.0)) ? TX(696) : TX(65)), Value((-num(d_67508)))})}; invoke(t146508, NM(151), SITE(99299), t146509, uint32_t(3)); }); });
} else {
{
Value P15_67511 = ({ const Value t146510[] = {K_67502, ({ const Value t146511 = K_67502; ({ const Value t146512[] = {X_67509, get(q2_67503, NM(133), SITE(99300))}; invoke(t146511, NM(311), SITE(99301), t146512, uint32_t(2)); }); }), get(T5_67504, NM(8), SITE(99302)), get(T5_67504, NM(250), SITE(99303)), get(T5_67504, NM(254), SITE(99304))}; call(G.pen4_2081, undefined, t146510, uint32_t(5)); });
(void)({ const Value t146513 = P15_67511; ({ const Value t146514[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t146515 = T5_67504; ({ const Value t146516[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t146515, NM(176), SITE(99305), t146516, uint32_t(1)); }); })}; invoke(t146513, NM(260), SITE(99306), t146514, uint32_t(2)); }); });
(void)({ const Value t146517 = P15_67511; ({ const Value t146518[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t146519 = T5_67504; ({ const Value t146520[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t146519, NM(176), SITE(99307), t146520, uint32_t(1)); }); }), Value(true)}; invoke(t146517, NM(246), SITE(99308), t146518, uint32_t(5)); }); });
(void)({ const Value t146521 = P15_67511; ({ const Value t146522[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t146523 = T5_67504; ({ const Value t146524[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t146523, NM(176), SITE(99309), t146524, uint32_t(1)); }); })}; invoke(t146521, NM(260), SITE(99310), t146522, uint32_t(2)); }); });
}
}
if (shot2_67507) {
{
Value P15_67512 = ({ const Value t146525[] = {K_67502, ({ const Value t146526 = K_67502; ({ const Value t146527[] = {X_67509, get(q2_67503, NM(133), SITE(99311))}; invoke(t146526, NM(311), SITE(99312), t146527, uint32_t(2)); }); }), get(T5_67504, NM(8), SITE(99313)), get(T5_67504, NM(250), SITE(99314)), get(T5_67504, NM(254), SITE(99315)), Value((-num(d_67508)))}; call(G.pen4_2081, undefined, t146525, uint32_t(6)); });
(void)({ const Value t146528[] = {K_67502, ({ const Value t146529 = P15_67512; ({ const Value t146530[] = {Value(0.8)}; invoke(t146529, NM(108), SITE(99316), t146530, uint32_t(1)); }); }), ({ const Value t146531 = P15_67512; ({ const Value t146532[] = {Value(1.15)}; invoke(t146531, NM(256), SITE(99317), t146532, uint32_t(1)); }); }), Value((1.2 * num(get(T5_67504, NM(250), SITE(99318))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2082, undefined, t146528, uint32_t(6)); });
}
}
}
}
{ double j_67513 = 0.0;
for (; (j_67513 < 6.0); (j_67513 = (j_67513 + 1.0))) {
(void)({ const Value t146534 = K_67502; ({ const Value t146535[] = {Value(({ double t146536 = (num(get(q2_67503, NM(77), SITE(99319))) - 5.0); (t146536 + (j_67513 * 1.9)); })), add(get(q2_67503, NM(133), SITE(99320)), Value(2.4)), ({ Obj* t146537 = object(6); copyInto(t146537, ({ const Value t146538 = K_67502; ({ const Value t146539[] = {({ Value t146540 = get(q2_67503, NM(135), SITE(99321)); add(t146540, Value(j_67513)); })}; invoke(t146538, NM(368), SITE(99322), t146539, uint32_t(1)); }); })); t146537->put(NM(98), Value(double(i32(j_67513) & i32(1.0)))); t146537->put(NM(99), TX(7589)); t146537->put(NM(138), (truthy(({ const bool t146541 = down5_67506; !t146541 ? Value(t146541) : Value(Jmod(j_67513, 2.0)); })) ? TX(1015) : TX(65))); t146537->put(NM(57), ((j_67513 == 2.0) ? TX(665) : ({ 0.0; undefined; }))); t146537->put(NM(139), Value(((j_67513 < 3.0) ? 1.0 : (-1.0)))); Value{t146537}; })}; invoke(t146534, NM(151), SITE(99323), t146535, uint32_t(3)); }); });
} }
return undefined;
}
// function 66404
Value w10814(const Call& c) { Globals& G = *now_; (void)c;   const Value near__67599 = c.fn->held_()[0]; const Value far__67600 = c.fn->held_()[1]; const Value w_67601 = c.fn->held_()[2];  Value X_67602 = c[0]; Value z_67603 = c[1]; Value base10_67604 = c[2]; Value k_67605 = c[3]; Value sd_67606 = c[4]; 
Value top3_67607 = (less(z_67603, Value(9000.0), 0) ? near__67599 : (less(z_67603, Value(20000.0), 0) ? far__67600 : Value((num(far__67600) * 1.6)))); double u_67608 = ({ double t146766 = (num(w_67601) * 0.34); (t146766 + (num(z_67603) * 0.06)); }); double a2_67609 = (1.0 - std::fabs(num(({ const Value t146767[] = {sd_67606, add(k_67605, Value(100.0)), Value((num(X_67602) / u_67608))}; call(G.noise_229, undefined, t146767, uint32_t(3)); })))); double b_67610 = (1.0 - std::fabs(num(({ const Value t146768[] = {sd_67606, add(k_67605, Value(120.0)), Value((num(X_67602) / (u_67608 * 0.36)))}; call(G.noise_229, undefined, t146768, uint32_t(3)); })))); double d_67611 = (1.0 - std::fabs(num(({ const Value t146769[] = {sd_67606, add(k_67605, Value(140.0)), Value((num(X_67602) / (u_67608 * 0.13)))}; call(G.noise_229, undefined, t146769, uint32_t(3)); })))); Value on13_67612 = ({ const Value t146770[] = {({ const Value t146771[] = {sd_67606, add(k_67605, Value(160.0)), Value((num(X_67602) / (num(w_67601) * 1.4)))}; call(G.noise_229, undefined, t146771, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_227, undefined, t146770, uint32_t(3)); });
return add(base10_67604, Value(((num(top3_67607) * num(on13_67612)) * (((0.16 + (0.58 * Jpow(a2_67609, 3.0))) + (((0.3 * b_67610) * b_67610) * a2_67609)) + ((0.13 * d_67611) * b_67610)))));
}
// slickrock 66420
Value w10818(const Call& c) { Globals& G = *now_; (void)c;     Value X_67624 = c[0]; Value z_67625 = c[1]; Value base10_67626 = c[2]; Value k_67627 = c[3]; Value sd_67628 = c[4]; 
double off3_67629 = Jmax(0.0, (num(z_67625) - 36.0)); Value q2_67630 = ({ const Value t146783[] = {sd_67628, add(Value(1440.0), k_67627), Value((num(X_67624) / ((num(z_67625) * 0.16) + 50.0)))}; call(G.noise_229, undefined, t146783, uint32_t(3)); }); Value R4_67631 = ({ const Value t146784[] = {sd_67628, add(Value(1430.0), k_67627), Value((num(X_67624) / ((num(z_67625) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t146784, uint32_t(3)); });
if (less(z_67625, Value(400.0), 0)) {
return Value(({ Value t146787 = ({ Value t146785 = add(base10_67626, Value((off3_67629 * (0.012 + (0.03 * num(R4_67631)))))); add(t146785, Value(((0.6 + (off3_67629 * 0.012)) * num(q2_67630)))); }); (num(t146787) - (1.6 * num(({ const Value t146786[] = {Value(off3_67629), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t146786, uint32_t(3)); })))); }));
}
Value H6_67632 = ({ const Value t146788 = element(G.WALL_2143, z_67625); !t146788.none() ? t146788 : Value((less(z_67625, Value(700.0), 0) ? 17.0 : (less(z_67625, Value(1300.0), 0) ? 40.0 : (less(z_67625, Value(2600.0), 0) ? 92.0 : (less(z_67625, Value(5000.0), 0) ? 170.0 : (less(z_67625, Value(9000.0), 0) ? 260.0 : (less(z_67625, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_67633 = ({ const Value t146789[] = {sd_67628, X_67624, z_67625}; call(G.mesa2_2142, undefined, t146789, uint32_t(3)); }); double up6_67634 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t146790[] = {sd_67628, add(Value(1764.0), k_67627), Value((num(X_67624) / ((num(z_67625) * 0.7) + 200.0)))}; call(G.noise_229, undefined, t146790, uint32_t(3)); })))));
return ({ Value t146796 = ({ Value t146793 = ({ Value t146792 = ({ Value t146791 = add(base10_67626, Value((off3_67629 * 0.01))); add(t146791, Value((6.0 * num(R4_67631)))); }); add(t146792, Value((1.6 * num(q2_67630)))); }); add(t146793, Value(((num(H6_67632) * num(M7_67633)) * up6_67634))); }); add(t146796, Value((({ double t146795 = (num(H6_67632) * 0.12); (t146795 * Jmax(0.0, num(({ const Value t146794[] = {sd_67628, add(Value(1766.0), k_67627), Value((num(X_67624) / ((num(z_67625) * 0.06) + 20.0)))}; call(G.noise_229, undefined, t146794, uint32_t(3)); })))); }) * num(M7_67633)))); });
}
// palmRow 67060
Value w10861(const Call& c) { (void)c;     Value town2_67825 = c[0]; 
return Value(function(w10862, "", 3, {town2_67825}, 2));
}
// function 67060
Value w10862(const Call& c) { (void)c;   const Value town2_67825 = c.fn->held_()[0];  Value K_67826 = c[0]; Value l_67827 = c[1]; Value T5_67828 = c[2]; 
for (Walk t147062(l_67827); t147062.next();) { Value p_67829 = t147062.now();
(void)({ const Value t147063 = K_67826; ({ const Value t147064[] = {glue({TX(7597), get(T5_67828, NM(133), SITE(99569)), TX(119), get(T5_67828, NM(251), SITE(99570)), TX(119), get(p_67829, NM(135), SITE(99571))}), get(p_67829, NM(7), SITE(99572)), get(p_67829, NM(8), SITE(99573)), get(T5_67828, NM(250), SITE(99574)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w10863, "", 2, {p_67829, T5_67828, town2_67825}, 2)), Value(function(w10865, "", 1, {p_67829, T5_67828}, 2))}; invoke(t147063, NM(668), SITE(99575), t147064, uint32_t(7)); }); });
}
return undefined;
}
// species 68140
Value w10923(const Call& c) { (void)c;     Value r_67975 = c[0]; Value d_67976 = c[1]; Value H6_67977 = c[2]; 
return (less(H6_67977, Value(1990.0), 0) ? listed({TX(1879), Value(0.5), Value(1.4)}) : (less(r_67975, Value(0.34), 0) ? listed({TX(7824), Value(11.0), Value(24.0)}) : (less(r_67975, Value(0.62), 0) ? listed({TX(7798), Value(3.0), Value(6.4)}) : (less(r_67975, Value(0.8), 0) ? listed({TX(113), Value(2.4), Value(5.4)}) : (less(r_67975, Value(0.92), 0) ? listed({TX(1879), Value(0.4), Value(1.0)}) : listed({TX(114), Value(0.5), Value(1.6)}))))));
}
// function 68346
Value w10951(const Call& c) { (void)c;   const Value R4_68111 = c.fn->held_()[0];  Value p_68117 = c[0]; 
return ({ Arr* t147504 = array(1); spread(t147504, p_68117); const Value t147504r = call(R4_68111, undefined, t147504->a, uint32_t(t147504->n)); keep(t147504); t147504r; });
}
// silvercamp 68527
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_68239 = c[0]; Value i_68240 = c[1]; Value T5_68241 = c[2]; 
Value P15_68242 = ({ const Value t147820[] = {K_68239, T5_68241}; call(G.kit3_2233, undefined, t147820, uint32_t(2)); });
(void)({ const Value t147821 = P15_68242; ({ const Value t147822[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.4)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(4.4)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(4.4)})})}), get(P15_68242, NM(254), SITE(100007)), Value(1.2)}; invoke(t147821, NM(261), SITE(100008), t147822, uint32_t(3)); }); });
{ double j_68244 = 0.0;
for (; (j_68244 < 2.0); (j_68244 = (j_68244 + 1.0))) {
{ double e_68245 = 0.0;
for (; (e_68245 <= 10.0); (e_68245 = (e_68245 + 1.0))) {
{
double u_68246 = (e_68245 / 10.0); double a2_68247 = (((-20.0) + (j_68244 * 16.0)) + (16.0 * u_68246)); double b_68248 = (4.3 - (1.1 * std::sin((M_PI * u_68246))));
(void)({ const Value t147825 = P15_68242; ({ const Value t147826[] = {Value(a2_68247), Value(b_68248), Value(1.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.95), Value(0.5)}; invoke(t147825, NM(272), SITE(100009), t147826, uint32_t(6)); }); });
}
} }
} }
{ double e_68249 = 0.0;
for (; (e_68249 < 3.0); (e_68249 = (e_68249 + 1.0))) {
{
Value a2_68250 = ({ Value t147828 = listed({Value((-19.0)), Value((-4.0)), Value(9.6)}); element(t147828, e_68249); }); Value w_68251 = ({ Value t147829 = listed({Value(7.6), Value(6.4), Value(8.4)}); element(t147829, e_68249); }); Value q2_68252 = listed({Value(198.0), Value(204.0), Value(208.0)});
(void)({ const Value t147830 = P15_68242; ({ const Value t147831[] = {listed({listed({a2_68250, Value(0.6)}), listed({Value((num(a2_68250) - 0.1)), Value(1.8)}), listed({add(a2_68250, Value(0.7)), Value(2.7)}), listed({add(a2_68250, Value(1.8)), Value(2.95)}), listed({Value((num(add(a2_68250, w_68251)) - 1.6)), Value(2.95)}), listed({Value((num(add(a2_68250, w_68251)) - 0.5)), Value(2.6)}), listed({add(a2_68250, w_68251), Value(1.6)}), listed({Value((num(add(a2_68250, w_68251)) - 0.2)), Value(0.6)})}), q2_68252}; invoke(t147830, NM(260), SITE(100010), t147831, uint32_t(2)); }); });
(void)({ const Value t147832 = P15_68242; ({ const Value t147833[] = {listed({listed({add(a2_68250, Value(0.5)), Value(2.4)}), listed({add(a2_68250, Value(1.6)), Value(2.8)}), listed({Value((num(add(a2_68250, w_68251)) - 1.6)), Value(2.8)}), listed({Value((num(add(a2_68250, w_68251)) - 0.7)), Value(2.4)})}), listed({Value(230.0), Value(234.0), Value(236.0)}), Value(false)}; invoke(t147832, NM(260), SITE(100011), t147833, uint32_t(3)); }); });
(void)({ const Value t147834 = P15_68242; ({ const Value t147835[] = {listed({listed({listed({a2_68250, Value(1.1)}), listed({add(a2_68250, w_68251), Value(1.1)})}), listed({listed({add(a2_68250, Value(2.4)), Value(0.6)}), listed({add(a2_68250, Value(2.4)), Value(2.4)})}), listed({listed({add(a2_68250, Value(3.4)), Value(0.6)}), listed({add(a2_68250, Value(3.4)), Value(2.4)})}), listed({listed({add(a2_68250, Value(2.4)), Value(2.4)}), listed({add(a2_68250, Value(3.4)), Value(2.4)})})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.8)}; invoke(t147834, NM(261), SITE(100012), t147835, uint32_t(3)); }); });
(void)({ const Value t147836 = P15_68242; ({ const Value t147837[] = {add(a2_68250, Value(0.8)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.2), Value(0.8), ({ Value t147838 = get(i_68240, NM(131), SITE(100013)); add(t147838, Value(e_68249)); })}; invoke(t147836, NM(269), SITE(100014), t147837, uint32_t(9)); }); });
(void)({ const Value t147839 = P15_68242; ({ const Value t147840[] = {add(a2_68250, Value(4.0)), Value(1.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(0.8), add(({ Value t147841 = get(i_68240, NM(131), SITE(100015)); add(t147841, Value(e_68249)); }), Value(5.0))}; invoke(t147839, NM(269), SITE(100016), t147840, uint32_t(9)); }); });
(void)({ const Value t147842 = P15_68242; ({ const Value t147843[] = {add(a2_68250, Value((num(w_68251) * 0.5))), Value(0.4), Value(0.4), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t147842, NM(246), SITE(100017), t147843, uint32_t(4)); }); });
(void)({ const Value t147844 = P15_68242; ({ const Value t147845[] = {listed({listed({listed({add(a2_68250, w_68251), Value(0.7)}), listed({add(add(a2_68250, w_68251), Value(1.3)), Value(0.6)})})}), get(P15_68242, NM(254), SITE(100018)), Value(1.0)}; invoke(t147844, NM(261), SITE(100019), t147845, uint32_t(3)); }); });
}
} }
(void)({ const Value t147846 = P15_68242; ({ const Value t147847[] = {Value(3.8), Value(0.2), Value(0.8), listed({Value(120.0), Value(108.0), Value(98.0)})}; invoke(t147846, NM(246), SITE(100020), t147847, uint32_t(4)); }); });
Value fire4_68243 = ({ const Value t147848 = get(K_68239, NM(186), SITE(100021)); ({ const Value t147849[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t147848, NM(126), SITE(100022), t147849, uint32_t(4)); }); });
if (less(fire4_68243, Value(0.02), 1)) {
{
(void)({ const Value t147850 = P15_68242; ({ const Value t147851[] = {Value(3.8), Value(0.6), Value(5.0), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.5)}; invoke(t147850, NM(274), SITE(100023), t147851, uint32_t(5)); }); });
(void)({ const Value t147852 = P15_68242; ({ const Value t147853[] = {listed({listed({Value(3.3), Value(0.3)}), listed({Value(3.6), Value((1.3 + (0.2 * std::sin((num(get(K_68239, NM(148), SITE(100024))) * 7.0)))))}), listed({Value(4.0), Value(0.8)}), listed({Value(4.3), Value((1.1 + (0.2 * std::sin((num(get(K_68239, NM(148), SITE(100025))) * 9.0)))))}), listed({Value(4.4), Value(0.3)})}), ({ const Value t147854 = K_68239; ({ const Value t147855[] = {listed({Value(255.0), Value(176.0), Value(80.0)}), Value((0.9 * num(fire4_68243)))}; invoke(t147854, NM(248), SITE(100026), t147855, uint32_t(2)); }); }), Value(false)}; invoke(t147852, NM(260), SITE(100027), t147853, uint32_t(3)); }); });
}
}
for (Walk t147856(listed({listed({Value(2.2), made(SHAPE(4), {TX(921), Value(1.0)})}), listed({Value(5.6), made(SHAPE(4), {TX(921), Value((-1.0))})})})); t147856.next();) { const Value t147857 = listOf(t147856.now()); Value d_68253 = element(t147857, 0.0); Value o_68254 = element(t147857, 1.0);
if (less(get(get(K_68239, NM(145), SITE(100028)), NM(128), SITE(100029)), Value(0.2), 0)) {
{
(void)({ const Value t147858[] = {K_68239, add(get(i_68240, NM(77), SITE(100030)), d_68253), Value((num(get(i_68240, NM(133), SITE(100031))) - 1.0)), get(o_68254, NM(139), SITE(100032)), get(i_68240, NM(131), SITE(100033))}; call(G.chair_2253, undefined, t147858, uint32_t(5)); });
(void)({ const Value t147859 = K_68239; ({ const Value t147860[] = {add(get(i_68240, NM(77), SITE(100034)), d_68253), Value((num(get(i_68240, NM(133), SITE(100035))) - 1.0)), ({ Obj* t147861 = object(2); copyInto(t147861, ({ const Value t147862 = K_68239; ({ const Value t147863[] = {Value(double(i32(num(({ Value t147864 = get(i_68240, NM(131), SITE(100036)); add(t147864, Value((num(d_68253) * 3.0))); }))) | i32(0.0)))}; invoke(t147862, NM(368), SITE(100037), t147863, uint32_t(1)); }); })); copyInto(t147861, o_68254); Value{t147861}; })}; invoke(t147859, NM(151), SITE(100038), t147860, uint32_t(3)); }); });
}
}
}
(void)({ const Value t147865[] = {K_68239, i_68240, Value((num(get(i_68240, NM(133), SITE(100039))) - 1.0)), listed({listed({Value((-12.0)), TX(2006), element(G.PAINT_2243, 1.0)}), listed({Value(20.0), TX(2098), element(G.PAINT_2243, 5.0), Value((-1.0))})})}; call(G.cars2_2240, undefined, t147865, uint32_t(4)); });
return undefined;
}
// function 68562
Value w10972(const Call& c) { (void)c;   const Value c2_68260 = c.fn->held_()[0]; const Value P15_68259 = c.fn->held_()[1];  Value p_68266 = c[0]; 
return ({ const Value t147919 = c2_68260; ({ const Value t147920[] = {({ const Value t147921 = P15_68259; ({ const Value t147922[] = {element(p_68266, 0.0)}; invoke(t147921, NM(108), SITE(100073), t147922, uint32_t(1)); }); }), ({ const Value t147923 = P15_68259; ({ const Value t147924[] = {element(p_68266, 1.0)}; invoke(t147923, NM(256), SITE(100074), t147924, uint32_t(1)); }); })}; invoke(t147919, NM(180), SITE(100075), t147920, uint32_t(2)); }); });
}
// slottour 70011
Value w11119(const Call& c) { Globals& G = *now_; (void)c;     Value K_69170 = c[0]; Value q2_69171 = c[1]; Value T5_69172 = c[2]; 
(void)({ const Value t150415[] = {K_69170, q2_69171, Value(0.0), TX(1338), Value(5.6), TX(7589)}; call(G.lying2_2264, undefined, t150415, uint32_t(6)); });
if (!truthy(({ const Value t150416[] = {K_69170}; call(G.out5_2256, undefined, t150416, uint32_t(1)); }))) {
return undefined;
}
{ double e_69173 = 0.0;
for (; (e_69173 < 6.0); (e_69173 = (e_69173 + 1.0))) {
(void)({ const Value t150418[] = {K_69170, q2_69171, Value((4.0 + (e_69173 * 0.95))), made(SHAPE(1710), {Value((truthy(e_69173) ? (-1.0) : 1.0)), Value((truthy(double(i32(e_69173) & i32(1.0))) ? 2.0 : 1.0)), ((e_69173 == 2.0) ? TX(665) : ((e_69173 == 4.0) ? TX(76) : ({ 0.0; undefined; }))), Value(((e_69173 == 5.0) ? 0.7 : 1.0))}), Value(e_69173)}; call(G.one4_2259, undefined, t150418, uint32_t(5)); });
} }
return undefined;
}
// many2 72301
Value w11315(const Call& c) { (void)c;     Value l_70263 = c[0]; Value wood4_70264 = c[1]; 
return ({ const Value t153179 = global(NM(50), SITE(103346)); ({ const Value t153180[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1757), {l_70263, wood4_70264})}; invoke(t153179, NM(443), SITE(103347), t153180, uint32_t(2)); }); });
}
// function 73197
Value w11471(const Call& c) { (void)c;   const Value K_70946 = c.fn->held_()[0]; const Value q2_70947 = c.fn->held_()[1];   
(void)({ const Value t154442 = K_70946; ({ const Value t154443[] = {add(get(q2_70947, NM(77), SITE(103977)), Value(2.8)), get(q2_70947, NM(133), SITE(103978)), ({ Obj* t154444 = object(4); copyInto(t154444, ({ const Value t154445 = K_70946; ({ const Value t154446[] = {get(q2_70947, NM(135), SITE(103979))}; invoke(t154445, NM(368), SITE(103980), t154446, uint32_t(1)); }); })); t154444->put(NM(138), TX(921)); t154444->put(NM(567), TX(985)); t154444->put(NM(139), Value((-1.0))); Value{t154444}; })}; invoke(t154442, NM(151), SITE(103981), t154443, uint32_t(3)); }); });
return undefined;
}
// function 73626
Value w11524(const Call& c) { (void)c;     Value a2_71241 = c[0]; 
return listed({listed({a2_71241, Value(0.5)}), listed({a2_71241, Value(3.4)})});
}
// function 73814
Value w11545(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2381 + 0.95));
}
// egrets 77388
Value w11841(const Call& c) { (void)c;     Value K_73055 = c[0]; Value q2_73056 = c[1]; Value T5_73057 = c[2]; 
double n3_73058 = (4.0 + double(i32((num(({ const Value t160524 = T5_73057; ({ const Value t160525[] = {Value(1.0)}; invoke(t160524, NM(152), SITE(107853), t160525, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_73059 = 0.0;
for (; (j_73059 < n3_73058); (j_73059 = (j_73059 + 1.0))) {
(void)({ const Value t160527 = K_73055; ({ const Value t160528[] = {TX(8134), ({ Value t160531 = get(q2_73056, NM(77), SITE(107854)); add(t160531, Value(((num(({ const Value t160529 = T5_73057; ({ const Value t160530[] = {Value((3.0 + j_73059))}; invoke(t160529, NM(152), SITE(107855), t160530, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t160534 = get(q2_73056, NM(133), SITE(107856)); (num(t160534) - (2.0 * num(({ const Value t160532 = T5_73057; ({ const Value t160533[] = {Value((14.0 + j_73059))}; invoke(t160532, NM(152), SITE(107857), t160533, uint32_t(1)); }); })))); })), made(SHAPE(1301), {Value((less(({ const Value t160535 = T5_73057; ({ const Value t160536[] = {Value((20.0 + j_73059))}; invoke(t160535, NM(152), SITE(107858), t160536, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8140), ((std::sin(({ double t160537 = (num(get(K_73055, NM(148), SITE(107860))) * 0.3); (t160537 + (j_73059 * 2.0)); })) > 0.7) ? Value((num(get(K_73055, NM(148), SITE(107859))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t160527, NM(973), SITE(107861), t160528, uint32_t(4)); }); });
} }
return undefined;
}
// cones 78125
Value w11892(const Call& c) { (void)c;     Value sd_73389 = c[0]; Value X_73390 = c[1]; 
double i_73391 = std::floor((num(X_73390) / 19000.0));
return ({ const Value t161442 = listed({Value((i_73391 - 1.0)), Value(i_73391), Value((i_73391 + 1.0))}); ({ const Value t161443[] = {Value(function(w11893, "", 1, {sd_73389}, 2))}; invoke(t161442, NM(16), SITE(108523), t161443, uint32_t(1)); }); });
}
// hallgate 78932
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T5_73598 = c[2]; 
Value P15_73599 = ({ const Value t162039[] = {K_73596, i_73597, T5_73598}; call(G.PT_2506, undefined, t162039, uint32_t(3)); }); const Value t162040 = T5_73598; needObject(t162040); Value r_73600 = get(t162040, NM(152), SITE(108863)); Value wall5_73601 = ({ const Value t162041 = T5_73598; ({ const Value t162042[] = {({ Value t162044 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t162044, double(i32((num(({ const Value t162043[] = {Value(1.0)}; call(r_73600, undefined, t162043, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t162041, NM(255), SITE(108864), t162042, uint32_t(1)); }); }); Value green4_73602 = ({ const Value t162045 = T5_73598; ({ const Value t162046[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t162045, NM(255), SITE(108865), t162046, uint32_t(1)); }); }); Value pale2_73603 = ({ const Value t162047 = T5_73598; ({ const Value t162048[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t162047, NM(255), SITE(108866), t162048, uint32_t(1)); }); }); Value dk_73604 = ({ const Value t162049 = K_73596; ({ const Value t162050[] = {({ const Value t162051 = K_73596; ({ const Value t162052[] = {({ const Value t162053 = get(K_73596, NM(186), SITE(108867)); ({ const Value t162054[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t162053, NM(282), SITE(108868), t162054, uint32_t(1)); }); }), G.WARM15_2501, Value((0.5 * num(get(get(K_73596, NM(186), SITE(108869)), NM(218), SITE(108870)))))}; invoke(t162051, NM(249), SITE(108871), t162052, uint32_t(3)); }); })}; invoke(t162049, NM(248), SITE(108872), t162050, uint32_t(1)); }); });
(void)({ const Value t162055 = P15_73599; ({ const Value t162056[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t162057 = T5_73598; ({ const Value t162058[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t162057, NM(255), SITE(108873), t162058, uint32_t(1)); }); })}; invoke(t162055, NM(107), SITE(108874), t162056, uint32_t(5)); }); });
(void)({ const Value t162059 = P15_73599; ({ const Value t162060[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_73601}; invoke(t162059, NM(107), SITE(108875), t162060, uint32_t(5)); }); });
(void)({ const Value t162061 = P15_73599; ({ const Value t162062[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_73601}; invoke(t162061, NM(107), SITE(108876), t162062, uint32_t(5)); }); });
for (Walk t162063(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t162063.next();) { const Value t162064 = listOf(t162063.now()); Value a2_73606 = element(t162064, 0.0); Value w_73607 = element(t162064, 1.0); Value h4_73608 = element(t162064, 2.0);
{
(void)({ const Value t162065 = P15_73599; ({ const Value t162066[] = {listed({listed({Value((num(a2_73606) - num(w_73607))), Value(0.5)}), listed({Value((num(a2_73606) - num(w_73607))), Value((num(h4_73608) - 0.8))}), listed({Value((num(a2_73606) - num(w_73607))), h4_73608, a2_73606, add(h4_73608, Value(0.1))}), listed({add(a2_73606, w_73607), h4_73608, add(a2_73606, w_73607), Value((num(h4_73608) - 0.8))}), listed({add(a2_73606, w_73607), Value(0.5)})}), dk_73604}; invoke(t162065, NM(501), SITE(108877), t162066, uint32_t(2)); }); });
(void)({ const Value t162067 = P15_73599; ({ const Value t162068[] = {listed({listed({Value(((num(a2_73606) - num(w_73607)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_73606) - num(w_73607)) - 0.3)), Value((num(h4_73608) - 0.7))}), listed({Value(((num(a2_73606) - num(w_73607)) - 0.2)), add(h4_73608, Value(0.5)), a2_73606, add(h4_73608, Value(0.6))}), listed({add(add(a2_73606, w_73607), Value(0.2)), add(h4_73608, Value(0.5)), add(add(a2_73606, w_73607), Value(0.3)), Value((num(h4_73608) - 0.7))}), listed({add(add(a2_73606, w_73607), Value(0.3)), Value(0.5)})}), null, pale2_73603}; invoke(t162067, NM(501), SITE(108878), t162068, uint32_t(3)); }); });
}
}

(void)f11919((-7.6), 4.6, 5.3, 1.5, P15_73599, green4_73602, T5_73598);
(void)f11919(7.6, 4.6, 5.3, 1.5, P15_73599, green4_73602, T5_73598);
(void)f11919(0.0, 6.2, 7.5, 2.0, P15_73599, green4_73602, T5_73598);
(void)({ const Value t162069 = P15_73599; ({ const Value t162070[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t162071 = T5_73598; ({ const Value t162072[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t162071, NM(255), SITE(108879), t162072, uint32_t(1)); }); })}; invoke(t162069, NM(107), SITE(108880), t162070, uint32_t(5)); }); });
(void)({ const Value t162073 = P15_73599; ({ const Value t162074[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t162075 = T5_73598; ({ const Value t162076[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t162075, NM(255), SITE(108881), t162076, uint32_t(1)); }); }), Value(false)}; invoke(t162073, NM(107), SITE(108882), t162074, uint32_t(6)); }); });
for (Walk t162077(listed({Value((-3.4)), Value(3.4)})); t162077.next();) { Value a2_73614 = t162077.now();
(void)({ const Value t162078[] = {K_73596, P15_73599, a2_73614, Value(3.6), get(G.NEON3_2424, NM(1126), SITE(108883)), Value(0.5)}; call(G.silk_2524, undefined, t162078, uint32_t(6)); });
}
for (Walk t162079(listed({Value((-1.0)), Value(1.0)})); t162079.next();) { Value d_73615 = t162079.now();
{
(void)({ const Value t162080 = P15_73599; ({ const Value t162081[] = {({ const Value t162082[] = {add(get(i_73597, NM(131), SITE(108884)), d_73615), Value((num(d_73615) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2443, undefined, t162082, uint32_t(7)); }), ({ const Value t162083 = T5_73598; ({ const Value t162084[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t162083, NM(255), SITE(108885), t162084, uint32_t(1)); }); })}; invoke(t162080, NM(260), SITE(108886), t162081, uint32_t(2)); }); });
(void)({ const Value t162085 = P15_73599; ({ const Value t162086[] = {listed({listed({listed({Value((num(d_73615) * 14.4)), Value(0.0)}), listed({Value((num(d_73615) * 14.4)), Value(1.4)})})}), ({ const Value t162087 = T5_73598; ({ const Value t162088[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t162087, NM(255), SITE(108887), t162088, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_73598, NM(250), SITE(108888))))))}; invoke(t162085, NM(261), SITE(108889), t162086, uint32_t(3)); }); });
}
}
return undefined;
}
// function 80623
Value w12048(const Call& c) { (void)c;   const Value K_74567 = c.fn->held_()[0]; const Value i_74568 = c.fn->held_()[1];  Value X_74579 = c[0]; 
return ({ const Value t164792 = get(K_74567, NM(78), SITE(110481)); ({ const Value t164793[] = {X_74579, get(i_74568, NM(133), SITE(110482))}; invoke(t164792, NM(53), SITE(110483), t164793, uint32_t(2)); }); });
}
// nightfood 80937
Value w12079(const Call& c) { Globals& G = *now_; (void)c;     Value K_74815 = c[0]; Value i_74816 = c[1]; Value T5_74817 = c[2]; 
Value P15_74818 = ({ const Value t165566[] = {K_74815, i_74816, T5_74817}; call(G.PT2_2543, undefined, t165566, uint32_t(3)); }); const Value t165567 = K_74815; needObject(t165567); Value L3_74819 = get(t165567, NM(186), SITE(110922)); Value c2_74820 = get(t165567, NM(154), SITE(110923)); Value time_74821 = get(t165567, NM(148), SITE(110924)); double t_74823 = Jmod((Jmod(num(get(get(K_74815, NM(146), SITE(110925)), NM(147), SITE(110926))), 24.0) + 24.0), 24.0); Value eve6_74824 = ({ Value t165570 = ({ const Value t165568[] = {Value(t_74823), Value(16.8), Value(18.6)}; call(G.ease_227, undefined, t165568, uint32_t(3)); }); add(t165570, Value(((t_74823 < 6.0) ? (1.0 - num(({ const Value t165569[] = {Value(t_74823), Value(0.0), Value(1.4)}; call(G.ease_227, undefined, t165569, uint32_t(3)); }))) : 0.0))); });
{ double e_74828 = 0.0;
for (; (e_74828 < 9.0); (e_74828 = (e_74828 + 1.0))) {
{
double a2_74829 = ((-22.0) + (e_74828 * 5.0));
(void)({ const Value t165572 = P15_74818; ({ const Value t165573[] = {listed({listed({listed({Value((a2_74829 + 1.9)), Value(0.8)}), listed({Value((a2_74829 + 1.9)), Value(2.7)})})}), ({ const Value t165574 = T5_74817; ({ const Value t165575[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t165574, NM(255), SITE(110927), t165575, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74817, NM(250), SITE(110928))))))}; invoke(t165572, NM(261), SITE(110929), t165573, uint32_t(3)); }); });
(void)({ const Value t165576 = P15_74818; ({ const Value t165577[] = {listed({listed({Value((a2_74829 - 0.1)), Value(2.3)}), listed({Value((a2_74829 + 0.5)), Value(2.75)}), listed({Value((a2_74829 + 1.9)), Value(2.95)}), listed({Value((a2_74829 + 3.3)), Value(2.75)}), listed({Value((a2_74829 + 3.9)), Value(2.3)})}), ({ const Value t165578 = T5_74817; ({ const Value t165579[] = {({ Value t165580 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t165580, Jmod(e_74828, 4.0)); })}; invoke(t165578, NM(255), SITE(110930), t165579, uint32_t(1)); }); })}; invoke(t165576, NM(260), SITE(110931), t165577, uint32_t(2)); }); });
(void)({ const Value t165581 = P15_74818; ({ const Value t165582[] = {Value(a2_74829), Value(0.0), Value(3.8), Value(0.85), ({ const Value t165583 = T5_74817; ({ const Value t165584[] = {({ Value t165585 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t165585, Jmod(e_74828, 3.0)); })}; invoke(t165583, NM(255), SITE(110932), t165584, uint32_t(1)); }); })}; invoke(t165581, NM(107), SITE(110933), t165582, uint32_t(5)); }); });
if (less(eve6_74824, Value(0.3), 1)) {
{ double k_74830 = 0.0;
for (; (k_74830 < 8.0); (k_74830 = (k_74830 + 1.0))) {
(void)({ const Value t165587 = P15_74818; ({ const Value t165588[] = {Value(((a2_74829 + 0.3) + (k_74830 * 0.45))), Value(1.0), Value(0.16), ({ const Value t165589 = T5_74817; ({ const Value t165590[] = {({ Value t165592 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t165592, Jmod(({ double t165591 = e_74828; (t165591 + k_74830); }), 3.0)); })}; invoke(t165589, NM(255), SITE(110934), t165590, uint32_t(1)); }); }), Value(false)}; invoke(t165587, NM(246), SITE(110935), t165588, uint32_t(5)); }); });
} }
}
if (less(eve6_74824, Value(0.05), 1)) {
{
(void)({ const Value t165593 = P15_74818; ({ const Value t165594[] = {listed({listed({listed({Value((a2_74829 + 0.2)), Value(0.85)}), listed({Value((a2_74829 + 0.2)), Value(2.0)})})}), get(T5_74817, NM(48), SITE(110936)), Value(0.9)}; invoke(t165593, NM(261), SITE(110937), t165594, uint32_t(3)); }); });
(void)({ Value t165599 = add(add(get(i_74816, NM(77), SITE(110938)), Value(a2_74829)), Value(2.0)); Value t165600 = add(get(i_74816, NM(133), SITE(110939)), Value(0.5)); f12080(t165599, t165600, ({ Obj* t165595 = object(3); copyInto(t165595, ({ const Value t165596 = K_74815; ({ const Value t165597[] = {({ Value t165598 = get(i_74816, NM(131), SITE(110940)); add(t165598, Value(e_74828)); })}; invoke(t165596, NM(368), SITE(110941), t165597, uint32_t(1)); }); })); t165595->put(NM(139), Value((truthy(double(i32(e_74828) & i32(1.0))) ? 1.0 : (-1.0)))); t165595->put(NM(86), TX(7920)); Value{t165595}; }), c2_74820, P15_74818, K_74815); });
{ double q2_74831 = 0.0;
for (; (q2_74831 < 4.0); (q2_74831 = (q2_74831 + 1.0))) {
{
Value u_74832 = ({ double t165602 = q2_74831; f60(time_74821, 0.2, t165602, Value(4.0), Value((e_74828 * 0.13))); });
if ((Jmod(e_74828, 2.0) == 0.0)) {
(void)({ Value t165611 = ({ const Value t165603 = P15_74818; ({ const Value t165604[] = {add(Value((a2_74829 + 1.5)), u_74832)}; invoke(t165603, NM(108), SITE(110942), t165604, uint32_t(1)); }); }); Value t165612 = ({ const Value t165605 = P15_74818; ({ const Value t165606[] = {Value((1.2 + (4.6 * num(u_74832))))}; invoke(t165605, NM(256), SITE(110943), t165606, uint32_t(1)); }); }); double t165613 = ({ double t165607 = (0.3 + (1.3 * num(u_74832))); (t165607 * num(get(T5_74817, NM(250), SITE(110944)))); }); Value t165614 = ({ const Value t165608 = K_74815; ({ const Value t165609[] = {get(L3_74819, NM(289), SITE(110945)), G.WARM16_2538, Value((0.4 * num(get(L3_74819, NM(218), SITE(110946)))))}; invoke(t165608, NM(249), SITE(110947), t165609, uint32_t(3)); }); }); double t165615 = ({ double t165610 = (0.36 * num(eve6_74824)); (t165610 * (1.0 - num(u_74832))); }); f68(c2_74820, t165611, t165612, t165613, t165614, Value(t165615), Value(q2_74831)); });
}
}
} }
}
}
}
} }
{ double e_74833 = 0.0;
for (; (e_74833 < 8.0); (e_74833 = (e_74833 + 1.0))) {
if ((less(eve6_74824, Value(0.3), 1) || (e_74833 < 2.0))) {
(void)({ double t165626 = ({ double t165619 = ({ double t165617 = (num(get(i_74816, NM(77), SITE(110948))) - 20.0); (t165617 + (e_74833 * 5.6)); }); (t165619 + (1.6 * std::sin(({ double t165618 = (num(time_74821) * 0.15); (t165618 + (e_74833 * 2.0)); })))); }); double t165627 = (num(get(i_74816, NM(133), SITE(110949))) - 1.8); f12080(Value(t165626), Value(t165627), ({ Obj* t165620 = object(3); copyInto(t165620, ({ const Value t165621 = K_74815; ({ const Value t165622[] = {Value(({ double t165623 = Jmod(num(get(i_74816, NM(131), SITE(110950))), 50.0); (t165623 + e_74833); }))}; invoke(t165621, NM(368), SITE(110951), t165622, uint32_t(1)); }); })); t165620->put(NM(139), Value(((std::cos(({ double t165624 = (num(time_74821) * 0.15); (t165624 + (e_74833 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t165620->put(NM(136), (truthy(Jmod(e_74833, 3.0)) ? Value(({ double t165625 = (num(time_74821) * 2.4); (t165625 + e_74833); })) : ({ 0.0; undefined; }))); Value{t165620}; }), c2_74820, P15_74818, K_74815); });
}
} }
for (Walk t165628(listed({Value((-26.0)), Value(25.0)})); t165628.next();) { Value a2_74834 = t165628.now();
(void)({ Value t165631 = add(get(i_74816, NM(77), SITE(110952)), a2_74834); Value t165632 = get(i_74816, NM(133), SITE(110953)); double t165633 = double(i32(num(a2_74834)) & i32(7.0)); Value t165634 = get(T5_74817, NM(255), SITE(110954)); Value t165635 = ({ 0.0; undefined; }); f2711(K_74815, TX(2090), t165631, t165632, Value(10.0), Value(t165633), t165634, t165635, ({ const Value t165629 = P15_74818; ({ const Value t165630[] = {Value(0.0)}; invoke(t165629, NM(256), SITE(110955), t165630, uint32_t(1)); }); })); });
}
if (less(get(L3_74819, NM(218), SITE(110956)), Value(0.01), 1)) {
{
(void)({ const Value t165636[] = {K_74815, P15_74818, ({ const Value t165637 = global(NM(169), SITE(110957)); ({ const Value t165638[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12081, "", 2, {}, 2))}; invoke(t165637, NM(125), SITE(110958), t165638, uint32_t(2)); }); }), G.OIL_2541, eve6_74824, Value(2.4)}; call(G.lampRow_2484, undefined, t165636, uint32_t(6)); });
(void)({ const Value t165639[] = {K_74815, ({ const Value t165640 = P15_74818; ({ const Value t165641[] = {Value(0.0)}; invoke(t165640, NM(108), SITE(110959), t165641, uint32_t(1)); }); }), ({ const Value t165642 = P15_74818; ({ const Value t165643[] = {Value(2.0)}; invoke(t165642, NM(256), SITE(110960), t165643, uint32_t(1)); }); }), Value((25.0 * num(get(T5_74817, NM(250), SITE(110961))))), G.OIL_2541, Value(({ double t165644 = (0.3 * num(eve6_74824)); (t165644 * num(get(L3_74819, NM(218), SITE(110962)))); }))}; call(G.glow3_2430, undefined, t165639, uint32_t(6)); });
}
}
return undefined;
}
// pounding 81189
Value w12107(const Call& c) { Globals& G = *now_; (void)c;     Value K_74988 = c[0]; Value q2_74989 = c[1]; Value T5_74990 = c[2]; 
Value P15_74991 = ({ const Value t166086[] = {K_74988, get(T5_74990, NM(7), SITE(111269)), get(T5_74990, NM(8), SITE(111270)), get(T5_74990, NM(250), SITE(111271)), get(T5_74990, NM(254), SITE(111272))}; call(G.pen5_2429, undefined, t166086, uint32_t(5)); }); Value f3_74992 = get(T5_74990, NM(176), SITE(111273)); double w_74993 = (num(get(K_74988, NM(148), SITE(111274))) * 4.4);
(void)({ const Value t166087 = P15_74991; ({ const Value t166088[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t166089[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_74992, undefined, t166089, uint32_t(1)); })}; invoke(t166087, NM(260), SITE(111275), t166088, uint32_t(2)); }); });
for (Walk t166090(listed({Value((-1.0)), Value(1.0)})); t166090.next();) { Value d_74994 = t166090.now();
{
double u_74995 = ((std::sin((w_74993 + (less(d_74994, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t166091 = K_74988; ({ const Value t166092[] = {({ Value t166093 = get(q2_74989, NM(77), SITE(111276)); add(t166093, Value((num(d_74994) * 0.8))); }), get(q2_74989, NM(133), SITE(111277)), ({ Obj* t166094 = object(3); copyInto(t166094, ({ const Value t166095 = K_74988; ({ const Value t166096[] = {add(get(q2_74989, NM(135), SITE(111278)), d_74994)}; invoke(t166095, NM(368), SITE(111279), t166096, uint32_t(1)); }); })); t166094->put(NM(138), TX(666)); t166094->put(NM(139), Value((-num(d_74994)))); Value{t166094}; })}; invoke(t166091, NM(151), SITE(111280), t166092, uint32_t(3)); }); });
(void)({ const Value t166097 = P15_74991; ({ const Value t166098[] = {listed({listed({listed({Value((num(d_74994) * 0.1)), Value((0.5 + (0.5 * u_74995)))}), listed({Value((num(d_74994) * 0.26)), Value((1.9 + (0.5 * u_74995)))})})}), ({ const Value t166099[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_74992, undefined, t166099, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_74990, NM(250), SITE(111281))))))}; invoke(t166097, NM(261), SITE(111282), t166098, uint32_t(3)); }); });
Value c0_74996 = ({ const Value t166100[] = {({ Value t166101 = G.STRONG_2343; element(t166101, Jmod(double(i32(num(add(add(get(q2_74989, NM(135), SITE(111283)), d_74994), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_74992, undefined, t166100, uint32_t(1)); });
(void)({ const Value t166102 = P15_74991; ({ const Value t166103[] = {listed({listed({Value(((num(d_74994) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_74994) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_74994) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_74994) * 0.8) + 0.2)), Value(1.0)})}), c0_74996}; invoke(t166102, NM(260), SITE(111284), t166103, uint32_t(2)); }); });
}
}
(void)({ const Value t166104 = P15_74991; ({ const Value t166105[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t166106[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_74992, undefined, t166106, uint32_t(1)); })}; invoke(t166104, NM(260), SITE(111285), t166105, uint32_t(2)); }); });
{ double e_74997 = 0.0;
for (; (e_74997 < 3.0); (e_74997 = (e_74997 + 1.0))) {
(void)({ const Value t166108 = K_74988; ({ const Value t166109[] = {TX(1084), ({ Value t166110 = add(get(q2_74989, NM(77), SITE(111286)), Value(2.0)); add(t166110, Value((e_74997 * 0.7))); }), Value((num(get(q2_74989, NM(133), SITE(111287))) - 0.2)), made(SHAPE(1849), {Value((truthy(double(i32(e_74997) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t166111 = get(K_74988, NM(148), SITE(111288)); add(t166111, Value(e_74997)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t166112 = listed({TX(8198), TX(8199), TX(8048)}); element(t166112, e_74997); })})}; invoke(t166108, NM(973), SITE(111289), t166109, uint32_t(4)); }); });
} }
return undefined;
}
// function 82751
Value w12208(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75312 = c.fn->held_()[0];  Value __75318 = c[0]; Value e_75319 = c[1]; 
return listed({listed({Value((0.95 + (num(e_75319) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_75319) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t166734[] = {get(S37_75312, NM(135), SITE(111617)), e_75319}; call(G.hash_228, undefined, t166734, uint32_t(2)); })))))})});
}
// function 83162
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value e_75594 = c[0]; 
return ({ const Value t167364 = ({ const Value t167363[] = {e_75594}; call(G.early_2638, undefined, t167363, uint32_t(1)); }); !truthy(t167364) ? t167364 : Value(less(get(get(e_75594, NM(145), SITE(111935)), NM(128), SITE(111936)), Value(0.3), 0)); });
}
// function 83968
Value w12312(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75636 = c.fn->held_()[0];  Value K_75637 = c[0]; Value i_75638 = c[1]; Value T5_75639 = c[2]; 
if ((({ Value t167414 = ({ const Value t167408 = get(K_75637, NM(78), SITE(111977)); ({ const Value t167409[] = {Value((num(get(i_75638, NM(77), SITE(111978))) - 14.0)), get(i_75638, NM(133), SITE(111979))}; invoke(t167408, NM(53), SITE(111980), t167409, uint32_t(2)); }); }); Value t167415 = ({ const Value t167410 = get(K_75637, NM(78), SITE(111981)); ({ const Value t167411[] = {get(i_75638, NM(77), SITE(111982)), get(i_75638, NM(133), SITE(111983))}; invoke(t167410, NM(53), SITE(111984), t167411, uint32_t(2)); }); }); Jmin(Jmin(num(t167414), num(t167415)), num(({ const Value t167412 = get(K_75637, NM(78), SITE(111985)); ({ const Value t167413[] = {add(get(i_75638, NM(77), SITE(111986)), Value(14.0)), get(i_75638, NM(133), SITE(111987))}; invoke(t167412, NM(53), SITE(111988), t167413, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t167416 = f3_75636; ({ const Value t167417[] = {get(G.asia_2659, NM(1385), SITE(111989)), K_75637, i_75638, T5_75639}; invoke(t167416, NM(241), SITE(111990), t167417, uint32_t(4)); }); });
}
return undefined;
}
// seagrape 84115
Value w12330(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75748 = c[0]; 
Value m3_75749 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_75751 = 0.0;
for (; (i_75751 < 9.0); (i_75751 = (i_75751 + 1.0))) {
{
double u_75752 = (((i_75751 / 8.0) * 2.0) - 1.0);
(void)({ const Value t167589 = m3_75749; ({ const Value t167590[] = {({ const Value t167591[] = {Value(({ double t167592 = (num(s2_75748) * 5.0); (t167592 + i_75751); })), Value((u_75752 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_75752 * u_75752))) * num(({ const Value t167593[] = {s2_75748, Value(i_75751)}; call(G.hash_228, undefined, t167593, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t167591, uint32_t(7)); })}; invoke(t167589, NM(2), SITE(112096), t167590, uint32_t(1)); }); });
}
} }
(void)({ const Value t167594 = m3_75749; ({ const Value t167595[] = {({ const Value t167596[] = {s2_75748, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t167596, uint32_t(7)); })}; invoke(t167594, NM(2), SITE(112097), t167595, uint32_t(1)); }); });
Value g_75750 = ({ const Value t167597[] = {m3_75749}; call(G.many3_2439, undefined, t167597, uint32_t(1)); });
(void)({ const Value t167598 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_75750, NM(352), t167598, SITE(112098)); t167598; });
return g_75750;
}
// sawgrass 84139
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75764 = c[0]; 
Value m3_75765 = Value(array());
{ double i_75766 = 0.0;
for (; (i_75766 < 12.0); (i_75766 = (i_75766 + 1.0))) {
{
double a2_75767 = ({ double t167615 = ((-0.5) + (i_75766 / 11.0)); (t167615 + (0.12 * (num(({ const Value t167614[] = {s2_75764, Value(i_75766)}; call(G.hash_228, undefined, t167614, uint32_t(2)); })) - 0.5))); }); double L3_75768 = (0.66 + (0.34 * num(({ const Value t167616[] = {s2_75764, Value(i_75766), Value(2.0)}; call(G.hash_228, undefined, t167616, uint32_t(3)); })))); double x_75769 = (std::sin(a2_75767) * L3_75768); double y_75770 = (std::cos(a2_75767) * L3_75768);
(void)({ const Value t167617 = m3_75765; ({ const Value t167618[] = {listed({listed({Value(((a2_75767 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_75769 * 0.5) - 0.008)), Value((y_75770 * 0.62))}), listed({Value((x_75769 * 1.05)), Value(y_75770)}), listed({Value(((x_75769 * 0.5) + 0.012)), Value((y_75770 * 0.6))}), listed({Value(((a2_75767 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t167617, NM(2), SITE(112102), t167618, uint32_t(1)); }); });
}
} }
return ({ const Value t167619[] = {m3_75765}; call(G.many3_2439, undefined, t167619, uint32_t(1)); });
}
// wave 84737
double f12369(double q2_75968, Value time_75950) { 
return (0.35 * std::sin(((q2_75968 * 0.5) + (num(time_75950) * 5.0))));
}
// turtlelog 85801
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value K_76723 = c[0]; Value q2_76724 = c[1]; Value T5_76725 = c[2]; 
Value lev_76726 = ({ const Value t170627[] = {K_76723, get(q2_76724, NM(77), SITE(113918))}; call(G.lev__2713, undefined, t170627, uint32_t(2)); }); Value P15_76727 = ({ const Value t170628[] = {K_76723, get(T5_76725, NM(7), SITE(113919)), ({ const Value t170629 = K_76723; ({ const Value t170630[] = {lev_76726, get(q2_76724, NM(133), SITE(113920))}; invoke(t170629, NM(312), SITE(113921), t170630, uint32_t(2)); }); }), get(T5_76725, NM(250), SITE(113922)), get(T5_76725, NM(254), SITE(113923))}; call(G.pen5_2429, undefined, t170628, uint32_t(5)); });
(void)({ const Value t170631 = P15_76727; ({ const Value t170632[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t170633 = T5_76725; ({ const Value t170634[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t170633, NM(176), SITE(113924), t170634, uint32_t(1)); }); })}; invoke(t170631, NM(260), SITE(113925), t170632, uint32_t(2)); }); });
double n3_76728 = (3.0 + double(i32((num(({ const Value t170635 = T5_76725; ({ const Value t170636[] = {Value(1.0)}; invoke(t170635, NM(152), SITE(113926), t170636, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76729 = 0.0;
for (; (j_76729 < n3_76728); (j_76729 = (j_76729 + 1.0))) {
(void)({ const Value t170638 = K_76723; ({ const Value t170639[] = {TX(1075), Value(({ double t170640 = (num(get(q2_76724, NM(77), SITE(113927))) - 1.8); (t170640 + (j_76729 * 0.85)); })), get(q2_76724, NM(133), SITE(113928)), made(SHAPE(1868), {({ const Value t170641 = P15_76727; ({ const Value t170642[] = {Value((0.24 + (j_76729 * 0.05)))}; invoke(t170641, NM(256), SITE(113929), t170642, uint32_t(1)); }); }), Value(1.0), TX(8425), Value(1.3)})}; invoke(t170638, NM(973), SITE(113930), t170639, uint32_t(4)); }); });
} }
return undefined;
}
// minigolf 88098
Value w12644(const Call& c) { Globals& G = *now_; (void)c;     Value K_77876 = c[0]; Value i_77877 = c[1]; Value T5_77878 = c[2]; 
Value P15_77879 = ({ const Value t174105[] = {K_77876, T5_77878}; call(G.P04_2737, undefined, t174105, uint32_t(2)); }); const Value t174106 = T5_77878; needObject(t174106); Value mat5_77880 = get(t174106, NM(255), SITE(115871)); Value r_77881 = get(t174106, NM(152), SITE(115872)); Value rock3_77882 = ({ const Value t174107[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_77880, undefined, t174107, uint32_t(1)); }); double up6_77883 = Jmod(num(({ Value t174108 = get(K_77876, NM(148), SITE(115873)); add(t174108, Value(Jmod(num(get(i_77877, NM(131), SITE(115874))), 20.0))); })), 20.0);
(void)({ const Value t174109 = P15_77879; ({ const Value t174110[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_77882}; invoke(t174109, NM(260), SITE(115875), t174110, uint32_t(2)); }); });
(void)({ const Value t174111 = P15_77879; ({ const Value t174112[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t174113[] = {K_77876, Value(0.12)}; call(G.dark2_2739, undefined, t174113, uint32_t(2)); }), Value(false)}; invoke(t174111, NM(260), SITE(115876), t174112, uint32_t(3)); }); });
Value wtr_77884 = ({ const Value t174114[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_77880, undefined, t174114, uint32_t(1)); });
(void)({ const Value t174115 = P15_77879; ({ const Value t174116[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_77884, Value(false)}; invoke(t174115, NM(260), SITE(115877), t174116, uint32_t(3)); }); });
(void)({ const Value t174117 = P15_77879; ({ const Value t174118[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t174119 = K_77876; ({ const Value t174120[] = {({ const Value t174121 = K_77876; ({ const Value t174122[] = {get(get(K_77876, NM(186), SITE(115878)), NM(289), SITE(115879)), G.WHITE17_2729, Value(0.6)}; invoke(t174121, NM(249), SITE(115880), t174122, uint32_t(3)); }); }), Value(0.7)}; invoke(t174119, NM(248), SITE(115881), t174120, uint32_t(2)); }); }), Value(1.0)}; invoke(t174117, NM(261), SITE(115882), t174118, uint32_t(3)); }); });
if ((up6_77883 < 4.0)) {
{
{ double e_77887 = 0.0;
for (; (e_77887 < 7.0); (e_77887 = (e_77887 + 1.0))) {
{
Value u_77888 = ({ Value t174124 = get(K_77876, NM(148), SITE(115883)); f60(t174124, 1.2, e_77887, Value(7.0), undefined); });
(void)({ Value t174135 = get(K_77876, NM(154), SITE(115884)); Value t174136 = ({ const Value t174125 = P15_77879; ({ const Value t174126[] = {Value(((-4.7) + (((e_77887 - 3.0) * num(u_77888)) * 1.2)))}; invoke(t174125, NM(108), SITE(115885), t174126, uint32_t(1)); }); }); Value t174137 = ({ const Value t174127 = P15_77879; ({ const Value t174128[] = {Value(({ double t174129 = (13.0 + (7.0 * num(u_77888))); (t174129 - ((5.0 * num(u_77888)) * num(u_77888))); }))}; invoke(t174127, NM(256), SITE(115886), t174128, uint32_t(1)); }); }); double t174138 = ({ double t174130 = (0.5 + (1.3 * num(u_77888))); (t174130 * num(get(P15_77879, NM(250), SITE(115887)))); }); Value t174139 = ({ const Value t174131 = K_77876; ({ const Value t174132[] = {get(get(K_77876, NM(186), SITE(115888)), NM(289), SITE(115889)), G.WHITE17_2729, Value(0.7)}; invoke(t174131, NM(249), SITE(115890), t174132, uint32_t(3)); }); }); double t174140 = ({ double t174134 = (0.5 * (1.0 - num(u_77888))); (t174134 * num(({ const Value t174133[] = {Value(Jmin(up6_77883, (4.0 - up6_77883))), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t174133, uint32_t(3)); }))); }); f68(t174135, t174136, t174137, t174138, t174139, Value(t174140), Value(e_77887)); });
}
} }
}
}
(void)({ const Value t174141 = P15_77879; ({ const Value t174142[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t174143[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_77880, undefined, t174143, uint32_t(1)); })}; invoke(t174141, NM(107), SITE(115891), t174142, uint32_t(5)); }); });
for (Walk t174144(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t174144.next();) { const Value t174145 = listOf(t174144.now()); Value x_77889 = element(t174145, 0.0); Value q2_77890 = element(t174145, 1.0);
{
(void)({ const Value t174146 = P15_77879; ({ const Value t174147[] = {listed({listed({listed({x_77889, Value(0.4)}), listed({x_77889, Value(2.6)})})}), ({ const Value t174148[] = {G.CREAM5_2736}; call(mat5_77880, undefined, t174148, uint32_t(1)); }), Value(1.2)}; invoke(t174146, NM(261), SITE(115892), t174147, uint32_t(3)); }); });
(void)({ const Value t174149 = P15_77879; ({ const Value t174150[] = {listed({listed({x_77889, Value(2.6)}), listed({add(x_77889, Value(1.1)), Value(2.2)}), listed({x_77889, Value(1.8)})}), ({ const Value t174151[] = {q2_77890}; call(mat5_77880, undefined, t174151, uint32_t(1)); })}; invoke(t174149, NM(260), SITE(115893), t174150, uint32_t(2)); }); });
}
}
Value h4_77885 = ({ const Value t174152[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_77880, undefined, t174152, uint32_t(1)); });
(void)({ const Value t174153 = P15_77879; ({ const Value t174154[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_77885}; invoke(t174153, NM(501), SITE(115894), t174154, uint32_t(2)); }); });
(void)({ const Value t174155 = P15_77879; ({ const Value t174156[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_77885, Value(Jmax(1.4, (0.34 * num(get(P15_77879, NM(250), SITE(115895))))))}; invoke(t174155, NM(261), SITE(115896), t174156, uint32_t(3)); }); });
(void)({ const Value t174157 = P15_77879; ({ const Value t174158[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t174159[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_77880, undefined, t174159, uint32_t(1)); })}; invoke(t174157, NM(260), SITE(115897), t174158, uint32_t(2)); }); });
Value b_77886 = ({ const Value t174160[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_77880, undefined, t174160, uint32_t(1)); });
(void)({ const Value t174161 = P15_77879; ({ const Value t174162[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_77886}; invoke(t174161, NM(501), SITE(115898), t174162, uint32_t(2)); }); });
(void)({ const Value t174163 = P15_77879; ({ const Value t174164[] = {Value((-12.0)), Value(4.4), Value(0.8), b_77886}; invoke(t174163, NM(246), SITE(115899), t174164, uint32_t(4)); }); });
(void)({ const Value t174165 = P15_77879; ({ const Value t174166[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t174167[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_77880, undefined, t174167, uint32_t(1)); }), Value(false)}; invoke(t174165, NM(501), SITE(115900), t174166, uint32_t(3)); }); });
(void)({ const Value t174168 = P15_77879; ({ const Value t174169[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_77886, Value(Jmax(1.8, (0.5 * num(get(P15_77879, NM(250), SITE(115901))))))}; invoke(t174168, NM(261), SITE(115902), t174169, uint32_t(3)); }); });
(void)({ const Value t174170 = P15_77879; ({ const Value t174171[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t174172[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77880, undefined, t174172, uint32_t(1)); }), Value(1.5)}; invoke(t174170, NM(261), SITE(115903), t174171, uint32_t(3)); }); });
(void)({ const Value t174173 = P15_77879; ({ const Value t174174[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t174175[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_77880, undefined, t174175, uint32_t(1)); })}; invoke(t174173, NM(107), SITE(115904), t174174, uint32_t(5)); }); });
(void)({ const Value t174176 = P15_77879; ({ const Value t174177[] = {({ Value t174178 = listed({TX(8477), TX(8478), TX(8479)}); element(t174178, Jmod(num(get(i_77877, NM(131), SITE(115905))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t174179[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_77880, undefined, t174179, uint32_t(1)); })}; invoke(t174176, NM(37), SITE(115906), t174177, uint32_t(5)); }); });
(void)({ const Value t174180[] = {K_77876, P15_77879, ({ Value t174181 = listed({TX(8477), TX(8478), TX(8479)}); element(t174181, Jmod(num(get(i_77877, NM(131), SITE(115907))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2424, NM(1126), SITE(115908)), Value((less(get(get(K_77876, NM(186), SITE(115909)), NM(218), SITE(115910)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2432, undefined, t174180, uint32_t(8)); });
if (less(get(get(K_77876, NM(146), SITE(115911)), NM(147), SITE(115912)), Value(9.0), 1)) {
{ double e_77891 = 0.0;
for (; (e_77891 < 4.0); (e_77891 = (e_77891 + 1.0))) {
(void)({ const Value t174183 = K_77876; ({ const Value t174184[] = {Value(({ double t174185 = (num(get(i_77877, NM(77), SITE(115913))) - 24.0); (t174185 + (e_77891 * 13.0)); })), Value((num(get(i_77877, NM(133), SITE(115914))) - 1.0)), ({ Obj* t174186 = object(4); copyInto(t174186, ({ const Value t174187 = K_77876; ({ const Value t174188[] = {({ Value t174189 = get(i_77877, NM(131), SITE(115915)); add(t174189, Value(e_77891)); })}; invoke(t174187, NM(368), SITE(115916), t174188, uint32_t(1)); }); })); t174186->put(NM(138), (truthy(double(i32(e_77891) & i32(1.0))) ? TX(666) : TX(65))); t174186->put(NM(139), Value((truthy(double(i32(e_77891) & i32(1.0))) ? 1.0 : (-1.0)))); t174186->put(NM(158), Value(((e_77891 == 2.0) ? 0.7 : 1.0))); Value{t174186}; })}; invoke(t174183, NM(151), SITE(115917), t174184, uint32_t(3)); }); });
} }
}
for (Walk t174190(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t174190.next();) { Value x_77892 = t174190.now();
(void)({ double t174193 = (7.0 + (3.0 * num(({ const Value t174191[] = {add(x_77892, Value(30.0))}; call(r_77881, undefined, t174191, uint32_t(1)); })))); double t174194 = double(i32(num(add(get(i_77877, NM(131), SITE(115918)), x_77892))) & i32(1023.0)); f3015(K_77876, P15_77879, x_77892, Value(t174193), Value(t174194), ({ const Value t174192[] = {G.LEAF2_2733}; call(mat5_77880, undefined, t174192, uint32_t(1)); }), undefined); });
}
(void)({ const Value t174195[] = {K_77876, P15_77879, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t174195, uint32_t(6)); });
if (less(get(get(K_77876, NM(186), SITE(115919)), NM(218), SITE(115920)), Value(0.01), 1)) {
(void)({ const Value t174196[] = {K_77876, ({ const Value t174197 = P15_77879; ({ const Value t174198[] = {Value((-5.0))}; invoke(t174197, NM(108), SITE(115921), t174198, uint32_t(1)); }); }), ({ const Value t174199 = P15_77879; ({ const Value t174200[] = {Value(7.0)}; invoke(t174199, NM(256), SITE(115922), t174200, uint32_t(1)); }); }), Value((11.0 * num(get(P15_77879, NM(250), SITE(115923))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_77876, NM(186), SITE(115924)), NM(218), SITE(115925)))))}; call(G.glow3_2430, undefined, t174196, uint32_t(6)); });
}
return undefined;
}
// function 88404
Value w12674(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78091 = c.fn->held_()[0]; const double dir_78093 = num(c.fn->held_()[1]); const Value u_78094 = c.fn->held_()[2]; const Value K_78090 = c.fn->held_()[3]; const Value T5_78092 = c.fn->held_()[4];   
{ double e_78096 = 0.0;
for (; (e_78096 < 5.0); (e_78096 = (e_78096 + 1.0))) {
{
Value X_78097 = ({ Value t174792 = get(q2_78091, NM(77), SITE(116256)); add(t174792, Value((dir_78093 * (num(u_78094) - (e_78096 * 1.5))))); }); const Value t174794 = listOf(({ const Value t174793[] = {K_78090, X_78097, get(q2_78091, NM(133), SITE(116257))}; call(G.foot4_2475, undefined, t174793, uint32_t(3)); })); Value x_78098 = element(t174794, 0.0); Value y_78099 = element(t174794, 1.0); Value m3_78100 = element(t174794, 2.0); Value P15_78101 = ({ const Value t174795[] = {K_78090, x_78098, y_78099, m3_78100, get(T5_78092, NM(254), SITE(116258)), Value(dir_78093)}; call(G.pen5_2429, undefined, t174795, uint32_t(6)); }); Value f3_78102 = get(T5_78092, NM(176), SITE(116259));
(void)({ const Value t174796 = K_78090; ({ const Value t174797[] = {X_78097, get(q2_78091, NM(133), SITE(116260)), ({ Obj* t174798 = object(5); copyInto(t174798, ({ const Value t174799 = K_78090; ({ const Value t174800[] = {({ Value t174801 = get(q2_78091, NM(135), SITE(116261)); add(t174801, Value(e_78096)); })}; invoke(t174799, NM(368), SITE(116262), t174800, uint32_t(1)); }); })); t174798->put(NM(86), TX(8484)); t174798->put(NM(92), TX(51)); t174798->put(NM(139), Value(dir_78093)); t174798->put(NM(136), Value((num(u_78094) * 4.0))); Value{t174798}; })}; invoke(t174796, NM(151), SITE(116263), t174797, uint32_t(3)); }); });
(void)({ const Value t174802 = P15_78101; ({ const Value t174803[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t174804[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_78102, undefined, t174804, uint32_t(1)); })}; invoke(t174802, NM(260), SITE(116264), t174803, uint32_t(2)); }); });
(void)({ const Value t174805 = P15_78101; ({ const Value t174806[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t174807[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_78102, undefined, t174807, uint32_t(1)); }), Value(false)}; invoke(t174805, NM(107), SITE(116265), t174806, uint32_t(6)); }); });
if (truthy(e_78096)) {
(void)({ const Value t174808 = P15_78101; ({ const Value t174809[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t174810[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_78102, undefined, t174810, uint32_t(1)); }), Value(1.4)}; invoke(t174808, NM(261), SITE(116266), t174809, uint32_t(3)); }); });
} else {
{
(void)({ const Value t174811 = P15_78101; ({ const Value t174812[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t174813[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_78102, undefined, t174813, uint32_t(1)); })}; invoke(t174811, NM(107), SITE(116267), t174812, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 89675
Value w12779(const Call& c) { (void)c;     Value e_78398 = c[0]; 
return Value(less(get(get(e_78398, NM(145), SITE(116633)), NM(128), SITE(116634)), Value(0.2), 0));
}
// function 90739
Value w12892(const Call& c) { (void)c;     Value p_78934 = c[0]; 
return element(p_78934, 0.0);
}
// campus 90949
Value w12909(const Call& c) { (void)c;     Value r_79062 = c[0]; 
return Value((9.0 + (4.0 * num(r_79062))));
}
// function 91546
Value w12980(const Call& c) { (void)c;   const Value s2_79322 = c.fn->held_()[0];  Value i_79323 = c[0]; 
return ({ const Value t177319[] = {({ const Value t177320 = s2_79322; ({ const Value t177321[] = {i_79323, add(i_79323, Value(2.0))}; invoke(t177320, NM(226), SITE(117704), t177321, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(117703)), undefined, t177319, uint32_t(2)); });
}
// b 91587
Value w12999(const Call& c) { (void)c;   const Value d_79373 = c.fn->held_()[0];  Value z_79377 = c[0]; 
return Value((num(({ Value t177379 = get(d_79373, NM(1088), SITE(117754)); add(t177379, Value(f12997(z_79377, d_79373))); })) - 14.0));
}
// get 93216
Value w13051(const Call& c) { Globals& G = *now_; (void)c;     Value t_79509 = c[0]; Value k_79510 = c[1]; 
return (equal(k_79510, get(global(NM(2360), SITE(117942)), NM(3107), SITE(117943))) ? Value(function(w13052, "", 0, {}, 2)) : G.NOTHING_2977);
}
// bare 96640
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value d_80698 = c[0]; 
return Value(({ double t180703 = (1.0 - num(({ const Value t180701[] = {d_80698, Value(84.0), Value(108.0)}; call(G.ease_227, undefined, t180701, uint32_t(3)); }))); Jmax(t180703, num(({ const Value t180702[] = {d_80698, Value(340.0), Value(352.0)}; call(G.ease_227, undefined, t180702, uint32_t(3)); }))); }));
}
// grow2 97026
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K_81058 = c[0]; Value P15_81059 = c[1]; Value a2_81060 = c[2]; Value h4_81061 = c[3]; Value name_81062 = c[4]; Value s2_81063 = c[5]; Value q2_81064 = c[6]; Value t181345 = c[7]; if (t181345.undef()) t181345 = Value(0.0); Value y02_81065 = t181345; Value t181346 = c[8]; if (t181346.undef()) t181346 = Value(1.0); Value w_81066 = t181346; 
const Value t181347 = K_81058; needObject(t181347); Value c2_81067 = get(t181347, NM(154), SITE(119978)); Value g_81068 = ({ const Value t181348[] = {name_81062, s2_81063}; call(G.treeOf_3196, undefined, t181348, uint32_t(2)); }); Value l_81069 = (truthy(({ const Value t181350 = get(g_81068, NM(223), SITE(119983)); !truthy(t181350) ? t181350 : Value(((num(h4_81061) * num(get(P15_81059, NM(250), SITE(119984)))) > 16.0)); })) ? get(g_81068, NM(223), SITE(119979)) : (truthy(get(g_81068, NM(352), SITE(119982))) ? listed({get(g_81068, NM(352), SITE(119980))}) : ({ const Value t181349 = get(g_81068, NM(223), SITE(119981)); truthy(t181349) ? t181349 : listed({g_81068}); }))); Value at15_81070 = Value(function(w13341, "at15", 1, {P15_81059, a2_81060, h4_81061, w_81066, y02_81065}, 2));
Value col_81072 = ({ const Value t181358 = ({ const Value t181357 = ({ const Value t181354 = q2_81064; truthy(t181354) ? t181354 : ({ Value t181352; t181352 = ({ const Value t181353 = get(K_81058, NM(3128), SITE(119985)); if (t181353.none()) goto L181351; element(t181353, name_81062); }); L181351: t181352; }); }); truthy(t181357) ? t181357 : element(({ const Value t181355[] = {get(get(K_81058, NM(78), SITE(119986)), NM(877), SITE(119987)), ({ const Value t181356[] = {K_81058}; call(G.dayOf2_3147, undefined, t181356, uint32_t(1)); })}; call(G.season3_3199, undefined, t181355, uint32_t(2)); }), name_81062); }); truthy(t181358) ? t181358 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t181359 = c2_81067; invoke(t181359, NM(174), SITE(119988), nullptr, uint32_t(0)); });
for (Walk t181360(l_81069); t181360.next();) { Value e_81078 = t181360.now();
if (less(lengthOf(e_81078, SITE(119989)), Value(2.0), 1)) {
(void)f13342(e_81078, c2_81067, at15_81070);
}
}
(void)({ const Value t181366 = (equal(Value(kindOf(col_81072)), TX(104)) ? col_81072 : ({ const Value t181362 = ({ const Value t181361[] = {K_81058}; call(G.near6_2426, undefined, t181361, uint32_t(1)); }); ({ const Value t181363[] = {(truthy(get(K_81058, NM(296), SITE(119991))) ? ({ const Value t181364 = K_81058; ({ const Value t181365[] = {col_81072, Value(0.7)}; invoke(t181364, NM(296), SITE(119990), t181365, uint32_t(2)); }); }) : col_81072)}; call(t181362, undefined, t181363, uint32_t(1)); }); })); set(c2_81067, NM(25), t181366, SITE(119992)); t181366; });
(void)({ const Value t181367 = c2_81067; invoke(t181367, NM(176), SITE(119993), nullptr, uint32_t(0)); });
if (truthy(({ const Value t181368 = get(g_81068, NM(224), SITE(119994)); !truthy(t181368) ? t181368 : Value(((num(h4_81061) * num(get(P15_81059, NM(250), SITE(119995)))) > 16.0)); }))) {
{
(void)({ const Value t181369 = c2_81067; invoke(t181369, NM(174), SITE(119996), nullptr, uint32_t(0)); });
(void)f13342(get(g_81068, NM(224), SITE(119997)), c2_81067, at15_81070);
(void)({ const Value t181373 = ({ const Value t181371 = ({ const Value t181370[] = {K_81058}; call(G.near6_2426, undefined, t181370, uint32_t(1)); }); ({ const Value t181372[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t181371, undefined, t181372, uint32_t(1)); }); }); set(c2_81067, NM(25), t181373, SITE(119998)); t181373; });
(void)({ const Value t181374 = c2_81067; invoke(t181374, NM(176), SITE(119999), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roofOf 97643
Value w13375(const Call& c) { (void)c;     Value q2_81273 = c[0]; Value m3_81274 = c[1]; 
return add(({ Value t181695 = get(q2_81273, NM(147), SITE(120176)); add(t181695, Value((less(get(q2_81273, NM(398), SITE(120181)), Value(0.2), 0) ? (10.0 * num(m3_81274)) : (less(get(q2_81273, NM(398), SITE(120180)), Value(0.42), 0) ? (0.3 * num(get(q2_81273, NM(215), SITE(120177)))) : (less(get(q2_81273, NM(398), SITE(120179)), Value(0.56), 0) ? (0.3 * num(get(q2_81273, NM(799), SITE(120178)))) : 0.0))))); }), Value(1.0));
}
// function 99896
Value w13449(const Call& c) { (void)c;   Box* q2_81686 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __81689 = c[0]; Value e_81690 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_81690)) / 12.0))), Value(f13448((num(e_81690) / 12.0), q2_81686))});
}
// function 99948
Value w13455(const Call& c) { (void)c;     Value __81725 = c[0]; Value e_81726 = c[1]; 
return listed({Value(((-46.0) + (num(e_81726) * 11.4))), Value(5.0), TX(2303)});
}
// footbridge 100027
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value K_81791 = c[0]; Value i_81792 = c[1]; Value T5_81793 = c[2]; 
Value P15_81794 = ({ const Value t182828[] = {K_81791, T5_81793}; call(G.at7_3266, undefined, t182828, uint32_t(2)); }); Value q2_81795 = get(T5_81793, NM(255), SITE(120742)); double w_81796 = 46.0;
Value deck4_81798 = Value(array()); Value top3_81799 = Value(array()); Value l_81800 = Value(array());
{ double e_81802 = 0.0;
for (; (e_81802 <= 16.0); (e_81802 = (e_81802 + 1.0))) {
{
double u_81803 = (e_81802 / 16.0);
(void)({ const Value t182830 = deck4_81798; ({ const Value t182831[] = {listed({Value(((-w_81796) + ((2.0 * w_81796) * u_81803))), Value(f13465(u_81803, K_81791))})}; invoke(t182830, NM(2), SITE(120743), t182831, uint32_t(1)); }); });
(void)({ const Value t182832 = top3_81799; ({ const Value t182833[] = {listed({Value(((-w_81796) + ((2.0 * w_81796) * u_81803))), Value((22.0 - (11.4 * std::sin((u_81803 * M_PI)))))})}; invoke(t182832, NM(2), SITE(120744), t182833, uint32_t(1)); }); });
(void)({ const Value t182834 = l_81800; ({ const Value t182835[] = {listed({element(deck4_81798, e_81802), element(top3_81799, e_81802)})}; invoke(t182834, NM(2), SITE(120745), t182835, uint32_t(1)); }); });
}
} }
for (Walk t182836(listed({Value((-w_81796)), Value(w_81796)})); t182836.next();) { Value a2_81804 = t182836.now();
{
(void)({ const Value t182837 = P15_81794; ({ const Value t182838[] = {Value((num(a2_81804) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t182839[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_81795, undefined, t182839, uint32_t(1)); })}; invoke(t182837, NM(107), SITE(120746), t182838, uint32_t(5)); }); });
(void)({ const Value t182840 = P15_81794; ({ const Value t182841[] = {listed({listed({Value((num(a2_81804) - ((14.0 * Jsign(num(a2_81804))) * (-1.0)))), Value((-8.0))}), listed({add(a2_81804, Value(((14.0 * Jsign(num(a2_81804))) * (-0.2)))), Value(13.0)}), listed({add(a2_81804, Value((Jsign(num(a2_81804)) * 26.0))), Value(18.0)}), listed({add(a2_81804, Value((Jsign(num(a2_81804)) * 30.0))), Value((-8.0))})}), ({ const Value t182842[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_81795, undefined, t182842, uint32_t(1)); })}; invoke(t182840, NM(260), SITE(120747), t182841, uint32_t(2)); }); });
(void)({ const Value t182843[] = {K_81791, P15_81794, add(a2_81804, Value((Jsign(num(a2_81804)) * 12.0))), Value(13.0), TX(2335), Value(1.0), null, Value(12.0)}; call(G.grow2_3200, undefined, t182843, uint32_t(8)); });
(void)({ const Value t182844[] = {K_81791, P15_81794, add(a2_81804, Value((Jsign(num(a2_81804)) * 20.0))), Value(17.0), TX(2372), Value(2.0), null, Value(14.0)}; call(G.grow2_3200, undefined, t182844, uint32_t(8)); });
}
}
(void)({ const Value t182845 = P15_81794; ({ const Value t182846[] = {l_81800, get(T5_81793, NM(48), SITE(120748)), Value(0.7)}; invoke(t182845, NM(261), SITE(120749), t182846, uint32_t(3)); }); });
(void)({ const Value t182847 = P15_81794; ({ const Value t182848[] = {listed({top3_81799}), ({ const Value t182849[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_81795, undefined, t182849, uint32_t(1)); }), Value(1.4)}; invoke(t182847, NM(261), SITE(120750), t182848, uint32_t(3)); }); });
(void)({ const Value t182850 = P15_81794; ({ const Value t182851[] = {listed({deck4_81798}), ({ const Value t182852[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_81795, undefined, t182852, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_81794, NM(250), SITE(120751))))))}; invoke(t182850, NM(261), SITE(120752), t182851, uint32_t(3)); }); });
if (less(get(get(K_81791, NM(186), SITE(120753)), NM(278), SITE(120754)), Value(0.3), 1)) {
{ double e_81805 = 0.0;
for (; (e_81805 < 2.0); (e_81805 = (e_81805 + 1.0))) {
{
double u_81806 = Jmod(num(({ double t182857 = ({ double t182854 = (num(get(K_81791, NM(148), SITE(120755))) * 0.012); (t182854 + (e_81805 * 0.37)); }); add(Value(t182857), ({ const Value t182855 = T5_81793; ({ const Value t182856[] = {Value(3.0)}; invoke(t182855, NM(152), SITE(120756), t182856, uint32_t(1)); }); })); })), 1.0); double x_81807 = ((-w_81796) + ((2.0 * w_81796) * u_81806)); Value k_81808 = ({ const Value t182858 = K_81791; ({ const Value t182859[] = {({ Value t182860 = get(i_81792, NM(131), SITE(120757)); add(t182860, Value(e_81805)); })}; invoke(t182858, NM(368), SITE(120758), t182859, uint32_t(1)); }); }); double a2_81809 = Jmin(Jmin(1.0, (u_81806 * 12.0)), ((1.0 - u_81806) * 12.0));
(void)({ const Value t182861 = P15_81794; ({ const Value t182862[] = {listed({listed({listed({Value(x_81807), Value((f13465(u_81806, K_81791) + 0.4))}), listed({Value(x_81807), Value((f13465(u_81806, K_81791) + 1.6))})})}), ({ const Value t182863 = K_81791; ({ const Value t182864[] = {({ const Value t182865 = K_81791; ({ const Value t182866[] = {get(k_81808, NM(86), SITE(120759))}; invoke(t182865, NM(1499), SITE(120760), t182866, uint32_t(1)); }); }), Value(a2_81809)}; invoke(t182863, NM(248), SITE(120761), t182864, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_81794, NM(250), SITE(120762))))))}; invoke(t182861, NM(261), SITE(120763), t182862, uint32_t(3)); }); });
(void)({ const Value t182867 = P15_81794; ({ const Value t182868[] = {Value(x_81807), Value((f13465(u_81806, K_81791) + 1.9)), Value(0.2), ({ const Value t182869 = K_81791; ({ const Value t182870[] = {({ const Value t182871 = K_81791; ({ const Value t182872[] = {get(k_81808, NM(156), SITE(120764))}; invoke(t182871, NM(1499), SITE(120765), t182872, uint32_t(1)); }); }), Value(a2_81809)}; invoke(t182869, NM(248), SITE(120766), t182870, uint32_t(2)); }); }), Value(false)}; invoke(t182867, NM(246), SITE(120767), t182868, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// y 100029
double f13465(double u_81801, Value K_81791) { 
return ((14.0 - (5.0 * std::sin((u_81801 * M_PI)))) + (0.2 * std::sin(((num(get(K_81791, NM(148), SITE(120768))) * 0.9) + (u_81801 * 6.0)))));
}
// gassho 100487
Value w13504(const Call& c) { Globals& G = *now_; (void)c;     Value K_82115 = c[0]; Value i_82116 = c[1]; Value T5_82117 = c[2]; 
Value P15_82118 = ({ const Value t183898[] = {K_82115, T5_82117}; call(G.at7_3266, undefined, t183898, uint32_t(2)); }); Value s2_82119 = get(i_82116, NM(131), SITE(121304));
for (Walk t183899(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t183899.next();) { const Value t183900 = listOf(t183899.now()); Value a2_82120 = element(t183900, 0.0); Value k_82121 = element(t183900, 1.0); Value e_82122 = element(t183900, 2.0);
(void)f3726(K_82115, P15_82118, a2_82120, k_82121, add(s2_82119, e_82122));
}
(void)({ const Value t183901[] = {K_82115, P15_82118, listed({listed({Value((-24.0)), Value(15.0), TX(2372)}), listed({Value(25.0), Value(17.0), TX(2372)}), listed({Value(9.0), Value(5.0), TX(2398)})}), s2_82119}; call(G.trees_3271, undefined, t183901, uint32_t(4)); });
return undefined;
}
// towers 100896
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value t_82364 = c[0]; 
return Value(Jmin(1.0, ({ double t184427 = ({ double t184425 = ({ double t184423 = (0.05 + (0.8 * num(({ const Value t184421[] = {t_82364, Value(8.4), Value(0.9)}; call(G.bump_3322, undefined, t184421, uint32_t(3)); })))); (t184423 + (0.8 * num(({ const Value t184422[] = {t_82364, Value(12.4), Value(0.8)}; call(G.bump_3322, undefined, t184422, uint32_t(3)); })))); }); (t184425 + (0.9 * num(({ const Value t184424[] = {t_82364, Value(18.4), Value(1.3)}; call(G.bump_3322, undefined, t184424, uint32_t(3)); })))); }); (t184427 + (0.3 * num(({ const Value t184426[] = {t_82364, Value(15.0), Value(3.0)}; call(G.bump_3322, undefined, t184426, uint32_t(3)); })))); })));
}
// higanbana 101165
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value K_82528 = c[0]; Value q2_82529 = c[1]; Value T5_82530 = c[2]; 
Value P15_82531 = ({ const Value t185008[] = {K_82528, T5_82530}; call(G.at8_3305, undefined, t185008, uint32_t(2)); }); Value f3_82532 = ({ const Value t185009[] = {K_82528}; call(G.near6_2426, undefined, t185009, uint32_t(1)); }); Value a2_82533 = ({ const Value t185010 = G.WHEN_3152; ({ const Value t185011[] = {({ const Value t185012[] = {K_82528}; call(G.dayOf2_3147, undefined, t185012, uint32_t(1)); })}; invoke(t185010, NM(3126), SITE(121902), t185011, uint32_t(1)); }); }); Value red_82534 = ({ const Value t185013[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_82532, undefined, t185013, uint32_t(1)); }); Value l_82535 = Value(array()); double n3_82536 = 46.0;
if (less(a2_82533, Value(0.05), 0)) {
return ({ const Value t185014 = P15_82531; ({ const Value t185015[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t185016[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_82532, undefined, t185016, uint32_t(1)); }), Value(1.0)}; invoke(t185014, NM(261), SITE(121903), t185015, uint32_t(3)); }); });
}
{ double e_82537 = 0.0;
for (; (e_82537 < n3_82536); (e_82537 = (e_82537 + 1.0))) {
(void)({ const Value t185018 = l_82535; ({ const Value t185019[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t185021 = e_82537; add(Value(t185021), ({ const Value t185020[] = {get(q2_82529, NM(135), SITE(121904)), Value(e_82537)}; call(G.hash_228, undefined, t185020, uint32_t(2)); })); }))) / n3_82536))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t185023 = e_82537; add(Value(t185023), ({ const Value t185022[] = {get(q2_82529, NM(135), SITE(121905)), Value(e_82537)}; call(G.hash_228, undefined, t185022, uint32_t(2)); })); }))) / n3_82536))), Value((0.4 + (0.12 * num(({ const Value t185024[] = {get(q2_82529, NM(135), SITE(121906)), Value(e_82537), Value(2.0)}; call(G.hash_228, undefined, t185024, uint32_t(3)); })))))})})}; invoke(t185018, NM(2), SITE(121907), t185019, uint32_t(1)); }); });
} }
(void)({ const Value t185025 = P15_82531; ({ const Value t185026[] = {l_82535, ({ const Value t185027[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_82532, undefined, t185027, uint32_t(1)); }), Value(1.0)}; invoke(t185025, NM(261), SITE(121908), t185026, uint32_t(3)); }); });
for (Walk t185028(l_82535); t185028.next();) { const Value t185029 = listOf(t185028.now()); const Value t185030 = listOf(element(t185029, 0.0)); Value x_82538 = element(t185030, 0.0); const Value t185031 = listOf(element(t185029, 1.0)); Value y_82539 = element(t185031, 1.0);
{
(void)({ const Value t185032 = P15_82531; ({ const Value t185033[] = {listed({listed({Value((num(x_82538) - 0.15)), add(y_82539, Value(0.04))}), listed({Value((num(x_82538) - 0.1)), add(y_82539, Value(0.15))}), listed({x_82538, add(y_82539, Value(0.11))}), listed({add(x_82538, Value(0.1)), add(y_82539, Value(0.15))}), listed({add(x_82538, Value(0.15)), add(y_82539, Value(0.04))}), listed({x_82538, Value((num(y_82539) - 0.02))})}), red_82534, Value(false)}; invoke(t185032, NM(260), SITE(121909), t185033, uint32_t(3)); }); });
}
}
return undefined;
}
// function 103502
Value w13791(const Call& c) { (void)c;   const Value faces3_83622 = c.fn->held_()[0];  Value g_83631 = c[0]; Value i_83632 = c[1]; 
if (truthy(get(g_83631, NM(1853), SITE(123491)))) {
(void)({ const Value t187581 = get(g_83631, NM(1853), SITE(123492)); put(faces3_83622, i_83632, t187581); t187581; });
}
return undefined;
}
// rowOf2 103645
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value z_83660 = c[0]; 
double n3_83661 = 0.0;
while ((({ double t187610 = n3_83661; (t187610 < (num(lengthOf(G.Z4_3398, SITE(123513))) - 1.0)); }) && less(({ Value t187611 = G.Z4_3398; element(t187611, (n3_83661 + 1.0)); }), z_83660, 3))) {
(n3_83661 = (n3_83661 + 1.0));
}
return Value(n3_83661);
}
// e 104866
Value f13851(Value v_83912, double r4_83913) { 
return listed({Value((num(element(v_83912, 0.0)) * (1.0 + (0.003 * r4_83913)))), element(v_83912, 1.0)});
}
// place9 105658
Value f13927(double X_84400, Value h4_84391, Value l_84390, double end_84396, Value T5_84385, Value o_84395, Value E2_84386) { Globals& G = *now_; 
double k_84401 = std::floor((X_84400 / 100.0)); Value H6_84402 = ({ const Value t188753 = h4_84391; ({ const Value t188754[] = {Value(k_84401)}; invoke(t188753, NM(191), SITE(124175), t188754, uint32_t(1)); }); });
if ((!truthy(H6_84402) || (std::fabs((X_84400 - num(get(l_84390, NM(77), SITE(124176))))) > end_84396))) {
return null;
}
double u_84403 = ((X_84400 - (k_84401 * 100.0)) / G.PACE2_3521); double i_84404 = Jmin((num(lengthOf(H6_84402, SITE(124177))) - 2.0), std::floor(u_84403)); Value p_84405 = ({ const Value t188755 = T5_84385; ({ const Value t188756[] = {Value(X_84400), Value(object())}; invoke(t188755, NM(53), SITE(124178), t188756, uint32_t(2)); }); }); Value b_84406 = ({ const Value t188757[] = {({ Obj* t188758 = object(2); copyInto(t188758, p_84405); copyInto(t188758, ({ const Value t188759 = T5_84385; ({ const Value t188760[] = {Value(X_84400), Value(object())}; invoke(t188759, NM(1009), SITE(124179), t188760, uint32_t(2)); }); })); Value{t188758}; }), o_84395}; call(G.bow2_3389, undefined, t188757, uint32_t(2)); });
return listed({Value(({ Value t188762 = ({ Value t188761 = get(p_84405, NM(7), SITE(124180)); add(t188761, Value((std::cos(num(get(p_84405, NM(120), SITE(124181)))) * num(b_84406)))); }); (num(t188762) - num(element(E2_84386, 0.0))); })), Value(({ Value t188764 = add(({ const Value t188763[] = {element(H6_84402, i_84404), element(H6_84402, (i_84404 + 1.0)), Value((u_84403 - i_84404))}; call(G.mix3_225, undefined, t188763, uint32_t(3)); }), Value(0.16)); (num(t188764) - num(element(E2_84386, 1.0))); })), Value(({ Value t188766 = ({ Value t188765 = get(p_84405, NM(133), SITE(124182)); add(t188765, Value((std::sin(num(get(p_84405, NM(120), SITE(124183)))) * num(b_84406)))); }); (num(t188766) - num(element(E2_84386, 2.0))); }))});
}
// rail 107440
Value w14042(const Call& c) { Globals& G = *now_; (void)c;     Value K_85207 = c[0]; Value a2_85208 = c[1]; Value b_85209 = c[2]; 
{ double X_85210 = (std::ceil((num(a2_85208) / 4.0)) * 4.0);
for (; less(Value(X_85210), b_85209, 0); (void)(X_85210 = (X_85210 + 4.0))) {
(void)({ const Value t190142 = K_85207; ({ const Value t190143[] = {Value(X_85210), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t190144[] = {get(G.C2_3574, NM(1748), SITE(124841)), Value(0.8)}; call(G.dim8_3573, undefined, t190144, uint32_t(2)); })}; invoke(t190142, NM(478), SITE(124842), t190143, uint32_t(6)); }); });
} }
(void)({ const Value t190145 = K_85207; ({ const Value t190146[] = {a2_85208, b_85209, Value(0.46), Value(0.62), Value(0.04), ({ const Value t190147[] = {get(G.C2_3574, NM(1748), SITE(124843)), Value(1.04)}; call(G.dim8_3573, undefined, t190147, uint32_t(2)); })}; invoke(t190145, NM(356), SITE(124844), t190146, uint32_t(6)); }); });
(void)({ const Value t190148 = K_85207; ({ const Value t190149[] = {a2_85208, b_85209, Value(0.62), Value(0.66), Value(0.06), ({ const Value t190150[] = {get(G.C2_3574, NM(1748), SITE(124845)), Value(0.72)}; call(G.dim8_3573, undefined, t190150, uint32_t(2)); })}; invoke(t190148, NM(356), SITE(124846), t190149, uint32_t(6)); }); });
(void)({ const Value t190151 = K_85207; ({ const Value t190152[] = {a2_85208, b_85209, Value(0.66), Value(0.82), Value(0.04), ({ const Value t190153[] = {get(G.C2_3574, NM(1748), SITE(124847)), Value(1.12)}; call(G.dim8_3573, undefined, t190153, uint32_t(2)); })}; invoke(t190151, NM(356), SITE(124848), t190152, uint32_t(6)); }); });
return undefined;
}
// blk 107479
Value f14049(Value X02_85248, Value X12_85249, double d0_85250, double d1_85251, double y02_85252, double y12_85253, Value c2_85254, Value top3_85255, Value K_85229) { Globals& G = *now_; 
(void)({ const Value t190208 = K_85229; ({ const Value t190209[] = {X02_85248, X12_85249, Value(y02_85252), Value(y12_85253), Value(d0_85250), ({ const Value t190210[] = {c2_85254, Value(0.92)}; call(G.dim8_3573, undefined, t190210, uint32_t(2)); })}; invoke(t190208, NM(356), SITE(124878), t190209, uint32_t(6)); }); });
(void)({ const Value t190211 = K_85229; ({ const Value t190212[] = {X02_85248, Value(d0_85250), Value(d1_85251), Value(y02_85252), Value(y12_85253), ({ const Value t190213[] = {c2_85254, Value(0.74)}; call(G.dim8_3573, undefined, t190213, uint32_t(2)); })}; invoke(t190211, NM(109), SITE(124879), t190212, uint32_t(6)); }); });
if (truthy(top3_85255)) {
(void)({ const Value t190214 = K_85229; ({ const Value t190215[] = {X02_85248, X12_85249, Value(d0_85250), Value(d1_85251), Value(y12_85253), Value(y12_85253), ({ const Value t190216[] = {c2_85254, Value(1.06)}; call(G.dim8_3573, undefined, t190216, uint32_t(2)); })}; invoke(t190214, NM(434), SITE(124880), t190215, uint32_t(7)); }); });
}
return undefined;
}
// drums 107509
Value w14056(const Call& c) { (void)c;   const Value lime_85233 = c.fn->held_()[0]; const Value K_85229 = c.fn->held_()[1]; const Value g_85232 = c.fn->held_()[2]; const Value a2_85230 = c.fn->held_()[3]; const Value b_85231 = c.fn->held_()[4]; const Value S37_85235 = c.fn->held_()[5];  Value A3_85290 = c[0]; Value B13_85291 = c[1]; 
return f14047(A3_85290, B13_85291, 1.7, Value(function(w14057, "", 3, {lime_85233, K_85229, B13_85291, g_85232}, 2)), a2_85230, b_85231, g_85232, S37_85235);
}
// coat2 108869
Value w14131(const Call& c) { Globals& G = *now_; (void)c;     Value w_85693 = c[0]; Value a2_85694 = c[1]; Value b_85695 = c[2]; 
if (truthy(get(w_85693, NM(117), SITE(125639)))) {
{
Value t2_85702 = ({ const Value t191725 = get(({ const Value t191724[] = {w_85693}; call(G.siteOf_3597, undefined, t191724, uint32_t(1)); }), NM(306), SITE(125640)); truthy(t191725) ? t191725 : listed({Value(102.0), Value(103.0), Value(105.0)}); });
return listed({({ Arr* t191726 = array(2); spread(t191726, t2_85702); t191726->push(Value(250.0)); const Value t191726r = call(G.four_3606, undefined, t191726->a, uint32_t(t191726->n)); keep(t191726); t191726r; }), ({ Arr* t191727 = array(2); spread(t191727, t2_85702); t191727->push(Value(100.0)); const Value t191727r = call(G.four_3606, undefined, t191727->a, uint32_t(t191727->n)); keep(t191727); t191727r; }), ({ const Value t191728[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_3606, undefined, t191728, uint32_t(4)); })});
}
}
Value A3_85696 = ({ const Value t191729[] = {w_85693}; call(G.ageOf_1549, undefined, t191729, uint32_t(1)); }); double m3_85697 = (num(add(a2_85694, b_85695)) / 2.0); Value k_85698 = ({ const Value t191730 = A3_85696; ({ const Value t191731[] = {Value(m3_85697)}; invoke(t191730, NM(116), SITE(125641), t191731, uint32_t(1)); }); }); Value t_85699 = (less(get(({ const Value t191734 = w_85693; ({ const Value t191735[] = {Value(m3_85697)}; invoke(t191734, NM(141), SITE(125643), t191735, uint32_t(1)); }); }), NM(523), SITE(125644)), Value(0.5), 1) ? ({ const Value t191732 = A3_85696; ({ const Value t191733[] = {Value(m3_85697), Value((-1.0))}; invoke(t191732, NM(116), SITE(125642), t191733, uint32_t(2)); }); }) : k_85698); Value s2_85700 = ({ const Value t191738 = ({ const Value t191736 = A3_85696; ({ const Value t191737[] = {a2_85694, b_85695}; invoke(t191736, NM(1317), SITE(125645), t191737, uint32_t(2)); }); }); ({ const Value t191739[] = {Value(function(w14132, "", 1, {}, 2))}; invoke(t191738, NM(370), SITE(125646), t191739, uint32_t(1)); }); }); Value f3_85701 = (truthy(s2_85700) ? get(s2_85700, NM(196), SITE(125647)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t191740 = array(2); spread(t191740, get(k_85698, NM(306), SITE(125648))); t191740->push(Value((250.0 * num(get(k_85698, NM(282), SITE(125649)))))); const Value t191740r = call(G.four_3606, undefined, t191740->a, uint32_t(t191740->n)); keep(t191740); t191740r; }), ({ Arr* t191741 = array(2); spread(t191741, get(t_85699, NM(306), SITE(125650))); t191741->push(Value((160.0 * num(get(k_85698, NM(568), SITE(125651)))))); const Value t191741r = call(G.four_3606, undefined, t191741->a, uint32_t(t191741->n)); keep(t191741); t191741r; }), ({ const Value t191742[] = {Value((128.0 * num(element(f3_85701, 0.0)))), Value((128.0 * num(element(f3_85701, 1.0)))), Value((128.0 * num(element(f3_85701, 2.0)))), Value((truthy(s2_85700) ? 200.0 : 0.0))}; call(G.four_3606, undefined, t191742, uint32_t(4)); })});
}
// bay3 109231
Value w14144(const Call& c) { Globals& G = *now_; (void)c;     Value d_85751 = c[0]; 
return ({ const Value t191799[] = {Value((66.0 - num(({ const Value t191800[] = {d_85751}; call(G.abs9_3639, undefined, t191800, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t191799, uint32_t(3)); });
}
// stone 109654
Value w14174(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_85846 = c[0]; 
return ({ const Value t191954 = self; ({ const Value t191955[] = {TX(93), pick7_85846, Value(function(w14175, "", 2, {}, 2)), Value(2.7)}; invoke(t191954, NM(1626), SITE(125816), t191955, uint32_t(4)); }); });
}
// at15 110648
Value f14411(Value p_87079, Value o2_87080, Value y_87081, Value pt_87068) { 
return ({ const Value t193771[] = {p_87079, o2_87080, Value((num(y_87081) - num(get(p_87079, NM(215), SITE(126960)))))}; call(pt_87068, undefined, t193771, uint32_t(3)); });
}
Value w14411(const Call& c) { (void)c; const Value pt_87068 = c.fn->held_()[0]; return Value(f14411(c[0], c[1], c[2], pt_87068)); }
// function 111102
Value w14479(const Call& c) { (void)c;     Value q2_87437 = c[0]; 
return listed({element(q2_87437, 1.0), element(q2_87437, 0.0)});
}
// read3 112143
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value what_87564 = c[0]; Value ground5_87565 = c[1]; 
Value H6_87566 = (truthy(ground5_87565) ? ({ Obj* t194554 = object(2); copyInto(t194554, ({ const Value t194555[] = {what_87564}; call(G.hintOf_3729, undefined, t194555, uint32_t(1)); })); t194554->put(NM(381), ground5_87565); Value{t194554}; }) : ({ const Value t194556[] = {what_87564}; call(G.hintOf_3729, undefined, t194556, uint32_t(1)); }));
return (truthy(get(H6_87566, NM(667), SITE(127694))) ? null : Value(function(w14515, "", 1, {H6_87566}, 2)));
}
// board 112452
Value w14529(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_7044;
}
// stands5 113299
Value w14585(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_87773 = c[0]; Value side7_87774 = c[1]; Value t195120 = c[2]; if (t195120.undef()) t195120 = Value(object()); Value o_87775 = t195120; 
return ({ Obj* t195121 = object(6); copyInto(t195121, q2_87773); t195121->put(NM(108), ({ Value t195122 = get(self, NM(53), SITE(128051)); add(t195122, element(get(q2_87773, NM(77), SITE(128052)), 0.0)); })); t195121->put(NM(137), (less(side7_87774, Value(0.0), 1) ? ({ double t195123 = G.ER_3778; add(Value(t195123), element(get(q2_87773, NM(77), SITE(128053)), 1.0)); }) : Value(({ double t195124 = G.EL_3777; (t195124 - num(element(get(q2_87773, NM(77), SITE(128054)), 1.0))); })))); t195121->put(NM(945), Value((-num(side7_87774)))); copyInto(t195121, o_87775); t195121->put(NM(49), ({ const Value t195125 = get(q2_87773, NM(49), SITE(128055)); !t195125.none() ? t195125 : get(o_87775, NM(49), SITE(128056)); })); Value{t195121}; });
}
// worn 114728
Value w14654(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87977 = c[0]; Value side7_87978 = c[1]; Value h4_87979 = c[2]; Value d_87980 = c[3]; 
Value H6_87981 = ({ const Value t195639 = get(p_87977, NM(215), SITE(128496)); !t195639.none() ? t195639 : ({ const Value t195637 = get(self, NM(4), SITE(128497)); ({ const Value t195638[] = {get(p_87977, NM(77), SITE(128498))}; invoke(t195637, NM(40), SITE(128499), t195638, uint32_t(1)); }); }); }); double rise_87982 = ((num(h4_87979) - num(H6_87981)) - 3.0); Value X_87983 = get(p_87977, NM(77), SITE(128500));
if (truthy(({ const Value t195642 = ({ const Value t195641 = ({ const Value t195640 = get(self, NM(340), SITE(128501)); truthy(t195640) ? t195640 : get(get(self, NM(4), SITE(128502)), NM(117), SITE(128503)); }); truthy(t195641) ? t195641 : Value(less(d_87980, Value(24.0), 0)); }); truthy(t195642) ? t195642 : Value((rise_87982 < 2.0)); }))) {
return h4_87979;
}
Value steep3_87984 = ({ const Value t195643[] = {Value((rise_87982 / num(d_87980))), Value(0.1), Value(0.42)}; call(G.ease_227, undefined, t195643, uint32_t(3)); });
if (less(steep3_87984, Value(0.02), 0)) {
return h4_87979;
}
Value sd_87985 = ({ Value t195644 = get(get(self, NM(4), SITE(128504)), NM(131), SITE(128505)); add(t195644, Value((less(side7_87978, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_87986 = add(X_87983, Value((34.0 * num(({ const Value t195645[] = {sd_87985, Value(1400.0), Value((num(d_87980) / 130.0)), Value((num(X_87983) / 420.0))}; call(G.noise2_230, undefined, t195645, uint32_t(4)); }))))); Value far7_87987 = ({ const Value t195646[] = {d_87980, Value(260.0), Value(900.0)}; call(G.ease_227, undefined, t195646, uint32_t(3)); }); double a2_87989 = (less(far7_87987, Value(1.0), 0) ? ({ double t195648 = f14655(({ const Value t195647[] = {sd_87985, Value(1401.0), Value((num(x_87986) / 62.0))}; call(G.noise_229, undefined, t195647, uint32_t(3)); })); (t195648 * (1.0 - num(far7_87987))); }) : 0.0); double b_87990 = f14655(({ const Value t195649[] = {sd_87985, Value(1402.0), Value((num(x_87986) / 190.0)), Value((num(d_87980) / 1500.0))}; call(G.noise2_230, undefined, t195649, uint32_t(4)); }));
return Value((num(h4_87979) - ({ double t195651 = ((num(steep3_87984) * num(({ const Value t195650[] = {d_87980, Value(24.0), Value(75.0)}; call(G.ease_227, undefined, t195650, uint32_t(3)); }))) * Jmin(44.0, (rise_87982 * 0.22))); (t195651 * ((0.55 * a2_87989) + ((0.45 + (0.55 * num(far7_87987))) * b_87990))); })));
}
// function 115389
Value w14755(const Call& c) { (void)c;   const Value tun_88367 = c.fn->held_()[0]; const Value bri_88368 = c.fn->held_()[1]; const Value town2_88369 = c.fn->held_()[2]; const Value stops2_88370 = c.fn->held_()[3];  Value X2_88613 = c[0]; Value r_88614 = c[1]; 
return Value((((!truthy(({ const Value t196919 = tun_88367; ({ const Value t196920[] = {Value(function(w14756, "", 1, {X2_88613, r_88614}, 2))}; invoke(t196919, NM(55), SITE(129635), t196920, uint32_t(1)); }); })) && !truthy(({ const Value t196921 = bri_88368; ({ const Value t196922[] = {Value(function(w14757, "", 1, {X2_88613, r_88614}, 2))}; invoke(t196921, NM(55), SITE(129636), t196922, uint32_t(1)); }); }))) && !truthy(({ const Value t196923 = town2_88369; ({ const Value t196924[] = {Value(function(w14758, "", 1, {X2_88613, r_88614}, 2))}; invoke(t196923, NM(55), SITE(129637), t196924, uint32_t(1)); }); }))) && !truthy(({ const Value t196925 = stops2_88370; ({ const Value t196926[] = {Value(function(w14759, "", 1, {X2_88613, r_88614}, 2))}; invoke(t196925, NM(55), SITE(129638), t196926, uint32_t(1)); }); }))));
}
// below 115570
Value w14794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88730 = c[0]; Value o_88731 = c[1]; 
Value e_88732 = (less(o_88731, Value(0.0), 0) ? get(p_88730, NM(1688), SITE(129865)) : get(p_88730, NM(1689), SITE(129866))); double q2_88733 = std::fabs(num(o_88731));
if (truthy(({ const Value t197116 = ({ const Value t197114 = ({ const Value t197112 = ({ const Value t197111 = get(self, NM(340), SITE(129867)); truthy(t197111) ? t197111 : Value(less(Value(q2_88733), e_88732, 2)); }); truthy(t197112) ? t197112 : get(p_88730, NM(1700), SITE(129868)); }); truthy(t197114) ? t197114 : Value(({ Value t197113 = get(p_88730, NM(77), SITE(129869)); equal(t197113, ({ 0.0; undefined; })); })); }); truthy(t197116) ? t197116 : ({ const Value t197115[] = {get(self, NM(4), SITE(129870)), get(p_88730, NM(77), SITE(129871))}; call(G.at9_3447, undefined, t197115, uint32_t(2)); }); }))) {
return Value(0.0);
}
return ({ const Value t197117[] = {Value(({ Value t197120 = ({ const Value t197118 = self; ({ const Value t197119[] = {p_88730, Value((less(o_88731, Value(0.0), 0) ? (-1.0) : 1.0)), Value(q2_88733), get(p_88730, NM(77), SITE(129872))}; invoke(t197118, NM(1194), SITE(129873), t197119, uint32_t(4)); }); }); (num(t197120) - num(get(p_88730, NM(215), SITE(129874)))); })), Value((-14.0)), Value(0.0)}; call(G.clamp4_224, undefined, t197117, uint32_t(3)); });
}
// m3 115599
Value f14802(Value q2_88785, Value e_88783) { Globals& G = *now_; 
return add(add(Value((((-({ double t197356 = ({ double t197355 = G.LANE_232; (t197355 * num(get(get(q2_88785, NM(581), SITE(129999)), NM(140), SITE(130000)))); }); (t197356 + (num(get(get(q2_88785, NM(581), SITE(130001)), NM(1331), SITE(130002))) / 2.0)); })) + 1.85) - 0.0)), e_88783), Value(0.0));
}
// over 115860
Value w14855(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89085 = c[0]; Value X_89086 = c[1]; 
return Value(({ Value t197753 = ({ const Value t197749 = self; ({ const Value t197750[] = {p_89085, Value((-1.0)), add(get(p_89085, NM(1688), SITE(130344)), Value(0.01)), X_89086}; invoke(t197749, NM(1194), SITE(130345), t197750, uint32_t(4)); }); }); Jmin(num(t197753), num(({ const Value t197751 = self; ({ const Value t197752[] = {p_89085, Value(1.0), add(get(p_89085, NM(1689), SITE(130346)), Value(0.01)), X_89086}; invoke(t197751, NM(1194), SITE(130347), t197752, uint32_t(4)); }); }))); }));
}
// sg 115933
Value w14868(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_89208 = c.fn->held_()[0]; const Value b_89209 = c.fn->held_()[1]; const Value i_89222 = c.fn->held_()[2]; const Value out10_89199 = c.fn->held_()[3];  Value X_89224 = c[0]; 
if (((less(X_89224, a2_89208, 3) && less(X_89224, b_89209, 0)) && !truthy(({ const Value t198090 = get(self, NM(340), SITE(130646)); !truthy(t198090) ? t198090 : ({ const Value t198088 = get(self, NM(340), SITE(130647)); ({ const Value t198089[] = {X_89224}; invoke(t198088, NM(3267), SITE(130648), t198089, uint32_t(1)); }); }); })))) {
(void)f14864(made(SHAPE(629), {TX(1282), i_89222, X_89224, Value(1.0)}), out10_89199);
}
return undefined;
}
// function 116091
Value w14888(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value K_89345 = c[0]; 
return (truthy(get(i_89304, NM(537), SITE(131309))) ? ({ const Value t198579 = K_89345; ({ const Value t198580[] = {get(i_89304, NM(135), SITE(131305))}; invoke(t198579, NM(1390), SITE(131306), t198580, uint32_t(1)); }); }) : ({ const Value t198581 = K_89345; ({ const Value t198582[] = {get(i_89304, NM(135), SITE(131307)), Value(function(w14889, "", 0, {}, 2))}; invoke(t198581, NM(396), SITE(131308), t198582, uint32_t(2)); }); }));
}
// back3 116437
Value w14925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89608 = c[0]; Value out10_89609 = c[1]; Value H6_89610 = c[2]; Value solid3_89611 = c[3]; 
Value c2_89612 = get(i_89608, NM(1720), SITE(131679)); Value V4_89613 = Value(array()); Value S37_89614 = Value(array()); Value sg_89615 = get(i_89608, NM(109), SITE(131680)); double lat2_89616 = (num(sg_89615) * (num(get(i_89608, NM(133), SITE(131681))) - 30.0)); Value hs_89617 = construct(global(NM(412), SITE(131682)), nullptr, uint32_t(0)); Value rise_89618 = Value(function(w14926, "rise", 1, {hs_89617, out10_89609, Value(lat2_89616), sg_89615, i_89608, self}, 2)); Value r0_89619 = ({ const Value t198882[] = {get(i_89608, NM(108), SITE(131683))}; call(rise_89618, undefined, t198882, uint32_t(1)); }); Value r12_89620 = ({ const Value t198883[] = {({ Value t198884 = get(i_89608, NM(108), SITE(131684)); add(t198884, get(i_89608, NM(799), SITE(131685))); })}; call(rise_89618, undefined, t198883, uint32_t(1)); }); bool level2_89621 = ((std::fabs((num(r12_89620) - num(r0_89619))) < 0.8) && (std::fabs((num(({ const Value t198885[] = {({ Value t198886 = get(i_89608, NM(108), SITE(131686)); add(t198886, Value((num(get(i_89608, NM(799), SITE(131687))) / 2.0))); })}; call(rise_89618, undefined, t198885, uint32_t(1)); })) - num(r0_89619))) < 0.8)); double n3_89622 = (level2_89621 ? std::ceil((num(get(i_89608, NM(799), SITE(131688))) / 50.0)) : std::ceil((num(get(i_89608, NM(799), SITE(131689))) / 10.0))); Value up6_89623 = (level2_89621 ? Value(function(w14927, "", 0, {r0_89619}, 2)) : rise_89618); double Y02_89624 = (num(H6_89610) - num(get(out10_89609, NM(8), SITE(131690)))); Value u_89625 = Value(function(w14928, "u", 1, {c2_89612}, 2)); Value at15_89626 = Value(function(w14929, "at15", 2, {out10_89609, Value(Y02_89624), up6_89623, self}, 2));
if (!truthy(solid3_89611)) {
{
{ double j_89646 = 0.0;
for (; (j_89646 < n3_89622); (j_89646 = (j_89646 + 1.0))) {
{
double ma_89647 = ({ double t198889 = ((-num(get(i_89608, NM(799), SITE(131691)))) / 2.0); (t198889 + (({ Value t198888 = get(i_89608, NM(799), SITE(131692)); (num(t198888) * j_89646); }) / n3_89622)); }); double mb_89648 = ({ double t198891 = ((-num(get(i_89608, NM(799), SITE(131693)))) / 2.0); (t198891 + (({ Value t198890 = get(i_89608, NM(799), SITE(131694)); (num(t198890) * (j_89646 + 1.0)); }) / n3_89622)); });
(void)({ Value t198898 = ({ const Value t198892[] = {({ Value t198894 = get(i_89608, NM(108), SITE(131695)); add(t198894, Value((({ Value t198893 = get(i_89608, NM(799), SITE(131696)); (num(t198893) * j_89646); }) / n3_89622))); }), Value(lat2_89616)}; call(at15_89626, undefined, t198892, uint32_t(2)); }); Value t198899 = ({ const Value t198895[] = {({ Value t198897 = get(i_89608, NM(108), SITE(131697)); add(t198897, Value((({ Value t198896 = get(i_89608, NM(799), SITE(131698)); (num(t198896) * (j_89646 + 1.0)); }) / n3_89622))); }), Value(lat2_89616)}; call(at15_89626, undefined, t198895, uint32_t(2)); }); Value t198900 = get(c2_89612, NM(239), SITE(131699)); Value t198901 = get(c2_89612, NM(240), SITE(131700)); double t198902 = f14928(Value((less(sg_89615, Value(0.0), 0) ? ma_89647 : (-ma_89647))), c2_89612); f14930(V4_89613, t198898, t198899, t198900, t198901, t198902, f14928(Value((less(sg_89615, Value(0.0), 0) ? mb_89648 : (-mb_89648))), c2_89612), c2_89612); });
}
} }
for (Walk t198903(({ const Value t198905 = get(c2_89612, NM(356), SITE(131701)); truthy(t198905) ? t198905 : Value(array()); })); t198903.next();) { const Value t198904 = listOf(t198903.now()); Value m3_89649 = element(t198904, 0.0); Value h4_89650 = element(t198904, 1.0); Value s2_89651 = element(t198904, 3.0);
{
if ((((num(s2_89651) * (-num(sg_89615))) < 0.0) || less(h4_89650, Value(5.0), 0))) {
continue;
}
double X_89652 = ({ Value t198907 = ({ Value t198906 = get(i_89608, NM(108), SITE(131702)); add(t198906, Value((num(get(i_89608, NM(799), SITE(131703))) / 2.0))); }); (num(t198907) - (num(sg_89615) * num(m3_89649))); }); double deep4_89653 = Jmin(24.0, (6.0 + (num(h4_89650) * 0.4)));
if ((less(Value(X_89652), get(i_89608, NM(108), SITE(131704)), 0) || less(Value(X_89652), ({ Value t198908 = get(i_89608, NM(108), SITE(131705)); add(t198908, get(i_89608, NM(799), SITE(131706))); }), 1))) {
continue;
}
(void)({ Value t198912 = ({ const Value t198909[] = {Value(X_89652), Value(lat2_89616)}; call(at15_89626, undefined, t198909, uint32_t(2)); }); Value t198913 = ({ const Value t198910[] = {Value(X_89652), Value((lat2_89616 + (num(sg_89615) * deep4_89653)))}; call(at15_89626, undefined, t198910, uint32_t(2)); }); double t198914 = Jmax(num(get(c2_89612, NM(239), SITE(131707))), (-3.0)); double t198915 = ({ Value t198911 = get(c2_89612, NM(240), SITE(131708)); Jmin(num(t198911), num(add(h4_89650, Value(0.4)))); }); double t198916 = f14928(add(m3_89649, Value((num(s2_89651) * 0.3))), c2_89612); f14930(S37_89614, t198912, t198913, Value(t198914), Value(t198915), t198916, f14928(add(m3_89649, Value(((num(s2_89651) * deep4_89653) * 0.7))), c2_89612), c2_89612); });
}
}
(void)({ const Value t198920 = ({ const Value t198917 = get(self, NM(327), SITE(131709)); ({ const Value t198918[] = {TX(2466), ({ const Value t198919[] = {V4_89613}; construct(global(NM(528), SITE(131710)), t198919, uint32_t(1)); })}; invoke(t198917, NM(1784), SITE(131711), t198918, uint32_t(2)); }); }); set(i_89608, NM(250), t198920, SITE(131712)); t198920; });
if (truthy(lengthOf(S37_89614, SITE(131713)))) {
(void)({ const Value t198924 = ({ const Value t198921 = get(self, NM(327), SITE(131714)); ({ const Value t198922[] = {TX(2466), ({ const Value t198923[] = {S37_89614}; construct(global(NM(528), SITE(131715)), t198923, uint32_t(1)); })}; invoke(t198921, NM(1784), SITE(131716), t198922, uint32_t(2)); }); }); set(i_89608, NM(268), t198924, SITE(131717)); t198924; });
}
(void)({ const bool t198925 = true; set(i_89608, NM(3278), Value(t198925), SITE(131718)); t198925; });
}
}
if ((less(get(i_89608, NM(133), SITE(131719)), Value(260.0), 0) && !truthy(solid3_89611))) {
(void)({ const Value t198926 = self; ({ const Value t198927[] = {i_89608, Value(function(w14931, "", 2, {at15_89626, i_89608, sg_89615, Value(lat2_89616)}, 2)), Value((num(get(i_89608, NM(799), SITE(131720))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_89625}; invoke(t198926, NM(3279), SITE(131721), t198927, uint32_t(6)); }); });
}
return undefined;
}
// market 116505
Value w14934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89698 = c[0]; Value out10_89699 = c[1]; 
Value c2_89700 = get(i_89698, NM(1720), SITE(131787)); Value V4_89701 = Value(array()); Value S37_89702 = Value(array()); Value G17_89703 = get(i_89698, NM(441), SITE(131788)); double A3_89704 = 0.86; double ca_89705 = std::cos(A3_89704); double sa_89706 = std::sin(A3_89704); Value X2_89707 = get(i_89698, NM(1828), SITE(131789)); double low9_89709 = Jmax(0.0, num(get(c2_89700, NM(239), SITE(131790)))); double v0_89710 = (less(get(c2_89700, NM(239), SITE(131794)), Value(0.0), 0) ? ({ Value t199024 = get(c2_89700, NM(240), SITE(131791)); (num(t199024) / ({ Value t199023 = get(c2_89700, NM(240), SITE(131792)); (num(t199023) - num(get(c2_89700, NM(239), SITE(131793)))); })); }) : 1.0); Value g_89711 = ({ const Value t199025[] = {Value((({ Value t199030 = ({ const Value t199026 = get(self, NM(4), SITE(131795)); ({ const Value t199027[] = {add(get(i_89698, NM(108), SITE(131796)), Value(31.0))}; invoke(t199026, NM(40), SITE(131797), t199027, uint32_t(1)); }); }); (num(t199030) - num(({ const Value t199028 = get(self, NM(4), SITE(131798)); ({ const Value t199029[] = {add(get(i_89698, NM(108), SITE(131799)), Value(19.0))}; invoke(t199028, NM(40), SITE(131800), t199029, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_224, undefined, t199025, uint32_t(3)); });
{ double n3_89713 = std::ceil(((num(X2_89707) / num(G17_89703)) - 0.5));
for (; ({ double t199032 = ((n3_89713 + 0.5) * num(G17_89703)); less(Value(t199032), add(X2_89707, Value(50.0)), 0); }); (n3_89713 = (n3_89713 + 1.0))) {
{
double m3_89714 = ((((n3_89713 + 0.5) * num(G17_89703)) - num(X2_89707)) - 25.0); double X_89715 = ({ Value t199033 = add(get(i_89698, NM(108), SITE(131801)), Value(25.0)); (num(t199033) - (num(get(i_89698, NM(109), SITE(131802))) * m3_89714)); }); Value p_89716 = ({ const Value t199034 = self; ({ const Value t199035[] = {Value(X_89715), out10_89699}; invoke(t199034, NM(188), SITE(131803), t199035, uint32_t(2)); }); }); Value o_89717 = (less(get(i_89698, NM(109), SITE(131806)), Value(0.0), 0) ? Value(((-num(get(p_89716, NM(1688), SITE(131804)))) - 6.4)) : add(get(p_89716, NM(1689), SITE(131805)), Value(6.4))); double rise_89718 = ({ Value t199040 = ({ const Value t199036 = get(self, NM(4), SITE(131807)); ({ const Value t199037[] = {add(add(X2_89707, Value(25.0)), Value(m3_89714))}; invoke(t199036, NM(40), SITE(131808), t199037, uint32_t(1)); }); }); (num(t199040) - num(({ const Value t199038 = get(self, NM(4), SITE(131809)); ({ const Value t199039[] = {add(X2_89707, Value(25.0))}; invoke(t199038, NM(40), SITE(131810), t199039, uint32_t(1)); }); }))); }); Value down5_89719 = listed({Value(0.0), Value(0.0)}); Value at15_89720 = Value(function(w14936, "at15", 2, {Value(X_89715), i_89698, Value(ca_89705), out10_89699, o_89717, Value(sa_89706), p_89716, down5_89719, Value(rise_89718), self}, 2)); Value a2_89721 = ({ const Value t199041[] = {Value(((-num(G17_89703)) / 2.0)), Value(0.0)}; call(at15_89720, undefined, t199041, uint32_t(2)); }); Value b_89722 = ({ const Value t199042[] = {Value((num(G17_89703) / 2.0)), Value(1.0)}; call(at15_89720, undefined, t199042, uint32_t(2)); }); Value ua_89723 = f14935(((m3_89714 - (num(G17_89703) / 2.0)) + 0.05), c2_89700); Value ub_89724 = f14935(((m3_89714 + (num(G17_89703) / 2.0)) - 0.05), c2_89700); Value lean5_89725 = listed({Value((num(get(p_89716, NM(140), SITE(131811))) * num(g_89711))), Value(((-num(get(p_89716, NM(154), SITE(131812)))) * num(g_89711)))});
for (Walk t199043(listed({listed({a2_89721, ua_89723, get(c2_89700, NM(239), SITE(131813)), Value(1.0)}), listed({b_89722, ub_89724, get(c2_89700, NM(239), SITE(131814)), Value(1.0)}), listed({b_89722, ub_89724, get(c2_89700, NM(240), SITE(131815)), Value(0.0)}), listed({a2_89721, ua_89723, get(c2_89700, NM(239), SITE(131816)), Value(1.0)}), listed({b_89722, ub_89724, get(c2_89700, NM(240), SITE(131817)), Value(0.0)}), listed({a2_89721, ua_89723, get(c2_89700, NM(240), SITE(131818)), Value(0.0)})})); t199043.next();) { const Value t199044 = listOf(t199043.now()); Value q2_89731 = element(t199044, 0.0); Value e_89732 = element(t199044, 1.0); Value y_89733 = element(t199044, 2.0); Value v_89734 = element(t199044, 3.0);
(void)({ const Value t199045 = V4_89701; ({ const Value t199046[] = {element(q2_89731, 0.0), add(element(q2_89731, 1.0), y_89733), element(q2_89731, 2.0), e_89732, v_89734}; invoke(t199045, NM(2), SITE(131819), t199046, uint32_t(5)); }); });
}
for (Walk t199047(listed({listed({a2_89721, ua_89723, Value(1.0)}), listed({b_89722, ub_89724, Value(1.0)}), listed({b_89722, ub_89724, Value(0.0)}), listed({a2_89721, ua_89723, Value(1.0)}), listed({b_89722, ub_89724, Value(0.0)}), listed({a2_89721, ua_89723, Value(0.0)})})); t199047.next();) { const Value t199048 = listOf(t199047.now()); Value q2_89735 = element(t199048, 0.0); Value e_89736 = element(t199048, 1.0); Value v_89737 = element(t199048, 2.0);
(void)({ const Value t199049 = S37_89702; ({ Arr* t199050 = array(6); spread(t199050, q2_89735); t199050->push(e_89736); t199050->push(Value((truthy(v_89737) ? v0_89710 : 0.0))); t199050->push(Value(0.0)); t199050->push((truthy(v_89737) ? Value(low9_89709) : get(c2_89700, NM(240), SITE(131820)))); spread(t199050, lean5_89725); const Value t199050r = invoke(t199049, NM(2), SITE(131821), t199050->a, uint32_t(t199050->n)); keep(t199050); t199050r; }); });
}
double w_89726 = ({ Value t199051 = element(down5_89719, 0.0); Jmin(num(t199051), num(element(down5_89719, 1.0))); });
if ((w_89726 < (-0.04))) {
(void)({ const Value t199052 = self; ({ const Value t199053[] = {V4_89701, element(a2_89721, 0.0), element(a2_89721, 2.0), ua_89723, element(b_89722, 0.0), element(b_89722, 2.0), ub_89724, Value(((num(({ Value t199054 = element(a2_89721, 1.0); add(t199054, element(b_89722, 1.0)); })) / 2.0) + rise_89718)), ({ double t199056 = (num(({ Value t199055 = element(a2_89721, 1.0); add(t199055, element(b_89722, 1.0)); })) / 2.0); add(Value(t199056), get(c2_89700, NM(239), SITE(131822))); }), Value((w_89726 - 0.2)), c2_89700}; invoke(t199052, NM(92), SITE(131823), t199053, uint32_t(11)); }); });
}
}
} }
if (truthy(lengthOf(V4_89701, SITE(131824)))) {
{
(void)({ const Value t199060 = ({ const Value t199057 = get(self, NM(327), SITE(131825)); ({ const Value t199058[] = {TX(2466), ({ const Value t199059[] = {V4_89701}; construct(global(NM(528), SITE(131826)), t199059, uint32_t(1)); })}; invoke(t199057, NM(1784), SITE(131827), t199058, uint32_t(2)); }); }); set(i_89698, NM(250), t199060, SITE(131828)); t199060; });
(void)({ const Value t199064 = ({ const Value t199061 = get(self, NM(327), SITE(131829)); ({ const Value t199062[] = {TX(1408), ({ const Value t199063[] = {S37_89702}; construct(global(NM(528), SITE(131830)), t199063, uint32_t(1)); })}; invoke(t199061, NM(1784), SITE(131831), t199062, uint32_t(2)); }); }); set(i_89698, NM(1065), t199064, SITE(131832)); t199064; });
}
}
return undefined;
}
// raw 117182
Value f15009(Value c2_90106) { 
return glue({TX(2448), ({ const Value t200116 = c2_90106; ({ const Value t200117[] = {Value(function(w15010, "", 1, {}, 2))}; invoke(t200116, NM(16), SITE(132907), t200117, uint32_t(1)); }); }), TX(21)});
}
// I 118444
Value w15040(const Call& c) { (void)c;     Value a2_90220 = c[0]; Value b_90221 = c[1]; Value t_90222 = c[2]; 
return add(a2_90220, Value(((num(b_90221) - num(a2_90220)) * num(t_90222))));
}
// lid 119500
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90469 = c[0]; 
(void)({ const Value t201211 = P15_90469; ({ const Value t201212[] = {({ const Value t201213[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_3922, undefined, t201213, uint32_t(6)); }), TX(2607), Value(0.9)}; invoke(t201211, NM(196), SITE(133274), t201212, uint32_t(3)); }); });
(void)({ const Value t201214 = P15_90469; ({ const Value t201215[] = {({ const Value t201216[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_3922, undefined, t201216, uint32_t(8)); }), TX(2607), Value(0.5)}; invoke(t201214, NM(196), SITE(133275), t201215, uint32_t(3)); }); });
return undefined;
}
// nose 119923
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90540 = c[0]; 
(void)({ Value t201749 = ({ const Value t201748[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3922, undefined, t201748, uint32_t(4)); }); f4855(P15_90540, t201749, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t201750 = P15_90540; ({ const Value t201751[] = {TX(1905), ({ const Value t201752[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3922, undefined, t201752, uint32_t(4)); })}; invoke(t201750, NM(272), SITE(133416), t201751, uint32_t(2)); }); });
Value d_90541 = ({ const Value t201753[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3925, undefined, t201753, uint32_t(7)); });
(void)({ const Value t201754[] = {P15_90540, d_90541, Value(72.0), Value(86.0)}; call(G.hole2_3948, undefined, t201754, uint32_t(4)); });
(void)({ const Value t201755[] = {P15_90540, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2594), Value(0.7), Value(1.6)}; call(G.slats_3947, undefined, t201755, uint32_t(9)); });
(void)({ const Value t201756 = P15_90540; ({ const Value t201757[] = {({ const Value t201758[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3924, undefined, t201758, uint32_t(4)); }), TX(1477)}; invoke(t201756, NM(121), SITE(133417), t201757, uint32_t(2)); }); });
(void)f4867(P15_90540, 66.0, 42.0, 3.8);
return undefined;
}
// function 120527
Value w15207(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90636 = c.fn->held_()[0];   
(void)({ const Value t202497[] = {P15_90636, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3934, undefined, t202497, uint32_t(5)); });
(void)f4844(P15_90636, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// nose 121693
Value w15294(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90857 = c[0]; 
(void)({ const Value t203507 = P15_90857; ({ const Value t203508[] = {({ const Value t203509[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx_3923, undefined, t203509, uint32_t(4)); }), TX(1477), Value(0.3)}; invoke(t203507, NM(196), SITE(133932), t203508, uint32_t(3)); }); });
(void)f4891(P15_90857, made(SHAPE(2125), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2607), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(274.0), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2577), listed({Value(42.0), Value(106.0), TX(2577)}), ({ const Value t203510[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4008, undefined, t203510, uint32_t(5)); }), Value(1.0)}));
for (Walk t203511(listed({Value(30.0), Value(60.0), Value(90.0)})); t203511.next();) { Value x_90858 = t203511.now();
(void)({ const Value t203512 = P15_90857; ({ const Value t203513[] = {({ const Value t203514[] = {Value((num(x_90858) - 5.0)), Value(374.0), add(x_90858, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx_3923, undefined, t203514, uint32_t(5)); }), TX(1479)}; invoke(t203512, NM(121), SITE(133933), t203513, uint32_t(2)); }); });
}
return undefined;
}
// function 123168
Value w15400(const Call& c) { (void)c;   const Value P15_91144 = c.fn->held_()[0];   
return f4893(P15_91144, 48.0, 60.0, 82.0);
}
// box5 123501
Value w15441(const Call& c) { (void)c;     Value x_91220 = c[0]; Value y_91221 = c[1]; Value w_91222 = c[2]; Value h4_91223 = c[3]; Value t205681 = c[4]; if (t205681.undef()) t205681 = Value(0.0); Value r_91224 = t205681; 
return glue({TX(1694), add(Value((num(x_91220) - (num(w_91222) / 2.0))), r_91224), TX(1), Value((num(y_91221) - (num(h4_91223) / 2.0))), TX(2551), Value((num(w_91222) - (2.0 * num(r_91224)))), TX(2659), r_91224, TX(2660), r_91224, TX(1), r_91224, TX(2552), Value((num(h4_91223) - (2.0 * num(r_91224)))), TX(9269), r_91224, TX(220), Value((-num(r_91224))), TX(1), r_91224, TX(2551), Value(((2.0 * num(r_91224)) - num(w_91222))), TX(2659), Value((-num(r_91224))), TX(2660), Value((-num(r_91224))), TX(1), Value((-num(r_91224))), TX(2552), Value(((2.0 * num(r_91224)) - num(h4_91223))), TX(9269), Value((-num(r_91224))), TX(220), r_91224, TX(1), Value((-num(r_91224))), TX(2548)});
}
// q2 124479
Value f15473(Value t_91463, Value k_91461) { Globals& G = *now_; 
return ({ const Value t207792[] = {({ const Value t207797 = ({ const Value t207795 = ({ const Value t207793 = t_91463; ({ const Value t207794[] = {TX(220)}; invoke(t207793, NM(20), SITE(135351), t207794, uint32_t(1)); }); }); ({ const Value t207796[] = {Value(function(w15474, "", 1, {k_91461}, 2))}; invoke(t207795, NM(16), SITE(135352), t207796, uint32_t(1)); }); }); ({ const Value t207798[] = {TX(220)}; invoke(t207797, NM(17), SITE(135353), t207798, uint32_t(1)); }); })}; call(G.s_4052, undefined, t207792, uint32_t(1)); });
}
// vent6 125541
Value f15503(double x_91730, double y_91731, double r_91732, Value P15_91721) { Globals& G = *now_; 
(void)({ const Value t210002 = P15_91721; ({ const Value t210003[] = {({ const Value t210004[] = {Value(x_91730), Value(y_91731), Value((r_91732 + 1.2))}; call(G.ring4_4055, undefined, t210004, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t210002, NM(196), SITE(136135), t210003, uint32_t(2)); }); });
(void)({ const Value t210005 = P15_91721; ({ const Value t210006[] = {({ const Value t210007[] = {Value(x_91730), Value(y_91731), Value((r_91732 + 0.9))}; call(G.ring4_4055, undefined, t210007, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t210005, NM(198), SITE(136136), t210006, uint32_t(4)); }); });
(void)({ const Value t210008 = P15_91721; ({ const Value t210009[] = {({ const Value t210010[] = {Value(x_91730), Value(y_91731), Value((r_91732 + 0.1))}; call(G.ring4_4055, undefined, t210010, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t210008, NM(196), SITE(136137), t210009, uint32_t(2)); }); });
(void)({ const Value t210011 = P15_91721; ({ const Value t210012[] = {({ const Value t210013[] = {Value(x_91730), Value(y_91731), Value((r_91732 - 0.7))}; call(G.ring4_4055, undefined, t210013, uint32_t(3)); }), TX(2594)}; invoke(t210011, NM(196), SITE(136138), t210012, uint32_t(2)); }); });
(void)({ const Value t210014 = P15_91721; ({ const Value t210015[] = {({ const Value t210016[] = {Value(x_91730), Value(y_91731), Value((r_91732 - 1.4))}; call(G.ring4_4055, undefined, t210016, uint32_t(3)); }), TX(1477)}; invoke(t210014, NM(196), SITE(136139), t210015, uint32_t(2)); }); });
{ double q2_91733 = 0.0;
for (; (q2_91733 < 5.0); (q2_91733 = (q2_91733 + 1.0))) {
{
double a2_91734 = (((q2_91733 * M_PI) * 0.4) + 0.3);
(void)({ const Value t210018 = P15_91721; ({ const Value t210019[] = {glue({TX(1694), Value(x_91730), TX(1), Value(y_91731), TX(2547), Value((x_91730 + (std::cos(a2_91734) * (r_91732 - 1.6)))), TX(1), Value((y_91731 + (std::sin(a2_91734) * (r_91732 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t210018, NM(198), SITE(136140), t210019, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 126735
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92091 = c[0]; 
Value c2_92092 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_92093 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t212379[] = {P15_92091, Value(4.0)}; call(G.stalks_4091, undefined, t212379, uint32_t(2)); });
for (Walk t212380(listed({Value((-1.0)), Value(1.0)})); t212380.next();) { Value k_92096 = t212380.now();
{
(void)({ const Value t212381[] = {P15_92091, listed({listed({Value((num(k_92096) * 5.0)), Value((-1.2))}), listed({Value((num(k_92096) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_92092}; call(G.spoke2_4089, undefined, t212381, uint32_t(5)); });
(void)({ const Value t212382[] = {P15_92091, listed({listed({Value((num(k_92096) * 9.4)), Value((-3.6))}), listed({Value((num(k_92096) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_92093}; call(G.spoke2_4089, undefined, t212382, uint32_t(5)); });
}
}
(void)({ const Value t212383[] = {P15_92091, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_92092}; call(G.spoke2_4089, undefined, t212383, uint32_t(5)); });
(void)({ const Value t212384[] = {P15_92091, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_92093}; call(G.spoke2_4089, undefined, t212384, uint32_t(5)); });
(void)({ const Value t212385[] = {P15_92091, Value(18.6), Value(3.2), c2_92092}; call(G.rim2_4088, undefined, t212385, uint32_t(4)); });
Value h4_92094 = ({ const Value t212386[] = {TX(10590)}; call(G.shut_4079, undefined, t212386, uint32_t(1)); });
(void)({ const Value t212387 = P15_92091; ({ const Value t212388[] = {h4_92094, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t212387, NM(251), SITE(136925), t212388, uint32_t(4)); }); });
(void)({ const Value t212389 = P15_92091; ({ const Value t212390[] = {h4_92094, Value(0.4), TX(1477), Value(0.7)}; invoke(t212389, NM(198), SITE(136926), t212390, uint32_t(4)); }); });
Value q2_92095 = ({ const Value t212391[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4082, undefined, t212391, uint32_t(5)); });
(void)({ const Value t212392 = P15_92091; ({ const Value t212393[] = {q2_92095, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212392, NM(196), SITE(136927), t212393, uint32_t(2)); }); });
(void)({ const Value t212394 = P15_92091; ({ const Value t212395[] = {q2_92095, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t212394, NM(198), SITE(136928), t212395, uint32_t(4)); }); });
return undefined;
}
// rear 128143
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92405 = c[0]; 
Value D10_92406 = ({ const Value t215072[] = {G.B92_4138}; call(G.sym_4128, undefined, t215072, uint32_t(1)); });
(void)({ const Value t215073 = P15_92405; ({ const Value t215074[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t215073, NM(568), SITE(137815), t215074, uint32_t(3)); }); });
(void)({ const Value t215075[] = {P15_92405, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4134, undefined, t215075, uint32_t(4)); });
(void)({ const Value t215076 = P15_92405; ({ const Value t215077[] = {D10_92406}; invoke(t215076, NM(196), SITE(137816), t215077, uint32_t(1)); }); });
(void)({ const Value t215078[] = {P15_92405, D10_92406, Value(84.7), Value(21.0), Value(142.5)}; call(G.round12_4132, undefined, t215078, uint32_t(5)); });
(void)({ const Value t215079[] = {P15_92405, D10_92406, Value(57.0), Value(61.0), Value(65.5), TX(1409), Value(0.6)}; call(G.band5_4133, undefined, t215079, uint32_t(7)); });
(void)({ const Value t215080[] = {P15_92405, D10_92406, Value(41.0), Value(47.0), Value(57.0), TX(1470), Value(0.34)}; call(G.band5_4133, undefined, t215080, uint32_t(7)); });
(void)({ const Value t215081[] = {P15_92405, D10_92406, Value(35.5), Value(40.0), Value(40.8), TX(1409), Value(0.4)}; call(G.band5_4133, undefined, t215081, uint32_t(7)); });
(void)({ const Value t215082[] = {P15_92405, TX(11063), TX(11064), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4135, undefined, t215082, uint32_t(6)); });
(void)({ const Value t215083 = P15_92405; ({ const Value t215084[] = {TX(11065), TX(1477), Value(0.55)}; invoke(t215083, NM(196), SITE(137817), t215084, uint32_t(3)); }); });
Value S37_92407 = TX(11066);
(void)({ const Value t215085 = P15_92405; ({ const Value t215086[] = {S37_92407}; invoke(t215085, NM(196), SITE(137818), t215086, uint32_t(1)); }); });
(void)({ const Value t215087 = P15_92405; ({ const Value t215088[] = {S37_92407, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.3)}), listed({Value(0.75), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t215087, NM(251), SITE(137819), t215088, uint32_t(4)); }); });
(void)({ const Value t215089 = P15_92405; ({ const Value t215090[] = {TX(11067), Value(0.5), TX(2550), Value(0.75)}; invoke(t215089, NM(198), SITE(137820), t215090, uint32_t(4)); }); });
(void)({ const Value t215091 = P15_92405; ({ const Value t215092[] = {TX(11068), Value(0.35), TX(2550), Value(0.35)}; invoke(t215091, NM(198), SITE(137821), t215092, uint32_t(4)); }); });
(void)({ const Value t215093 = P15_92405; ({ const Value t215094[] = {({ const Value t215095[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4131, undefined, t215095, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t215093, NM(196), SITE(137822), t215094, uint32_t(3)); }); });
(void)({ const Value t215096 = P15_92405; ({ const Value t215097[] = {TX(1475), ({ const Value t215098[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4131, undefined, t215098, uint32_t(5)); })}; invoke(t215096, NM(272), SITE(137823), t215097, uint32_t(2)); }); });
(void)({ const Value t215099 = P15_92405; ({ const Value t215100[] = {TX(11069), Value(0.9), TX(1477), Value(1.0)}; invoke(t215099, NM(198), SITE(137824), t215100, uint32_t(4)); }); });
(void)({ const Value t215101 = P15_92405; ({ const Value t215102[] = {TX(11070), Value(0.7), TX(1477), Value(0.9)}; invoke(t215101, NM(198), SITE(137825), t215102, uint32_t(4)); }); });
(void)({ const Value t215103 = P15_92405; ({ const Value t215104[] = {({ const Value t215105[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4130, undefined, t215105, uint32_t(3)); }), TX(1477)}; invoke(t215103, NM(196), SITE(137826), t215104, uint32_t(2)); }); });
(void)({ const Value t215106 = P15_92405; ({ const Value t215107[] = {TX(11071), Value(0.55), TX(2550), Value(0.85)}; invoke(t215106, NM(1855), SITE(137827), t215107, uint32_t(4)); }); });
(void)({ const Value t215108 = P15_92405; ({ const Value t215109[] = {TX(11072), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t215108, NM(1856), SITE(137828), t215109, uint32_t(4)); }); });
Value H6_92408 = ({ const Value t215110[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4131, undefined, t215110, uint32_t(5)); });
(void)({ const Value t215111 = P15_92405; ({ const Value t215112[] = {H6_92408}; invoke(t215111, NM(196), SITE(137829), t215112, uint32_t(1)); }); });
(void)({ const Value t215113 = P15_92405; ({ const Value t215114[] = {H6_92408, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t215113, NM(251), SITE(137830), t215114, uint32_t(4)); }); });
(void)({ const Value t215115 = P15_92405; ({ const Value t215116[] = {TX(11073), Value(0.5), TX(2550), Value(0.7)}; invoke(t215115, NM(198), SITE(137831), t215116, uint32_t(4)); }); });
(void)({ const Value t215117 = P15_92405; ({ const Value t215118[] = {H6_92408, Value(0.35), TX(2550), Value(0.4)}; invoke(t215117, NM(198), SITE(137832), t215118, uint32_t(4)); }); });
(void)({ const Value t215119 = P15_92405; ({ const Value t215120[] = {({ const Value t215121[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4130, undefined, t215121, uint32_t(3)); }), TX(2550)}; invoke(t215119, NM(196), SITE(137833), t215120, uint32_t(2)); }); });
(void)({ const Value t215122 = P15_92405; ({ const Value t215123[] = {({ const Value t215124[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4131, undefined, t215124, uint32_t(5)); }), TX(1477)}; invoke(t215122, NM(196), SITE(137834), t215123, uint32_t(2)); }); });
(void)({ const Value t215125 = P15_92405; ({ const Value t215126[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t215125, NM(600), SITE(137835), t215126, uint32_t(4)); }); });
Value L3_92409 = TX(11074);
(void)({ const Value t215127 = P15_92405; ({ const Value t215128[] = {L3_92409, TX(1477)}; invoke(t215127, NM(121), SITE(137836), t215128, uint32_t(2)); }); });
(void)({ const Value t215129 = P15_92405; ({ const Value t215130[] = {TX(46), L3_92409, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t215129, NM(272), SITE(137837), t215130, uint32_t(3)); }); });
(void)({ const Value t215131 = P15_92405; ({ const Value t215132[] = {L3_92409, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(0.62), TX(1477), Value(0.22)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t215131, NM(1856), SITE(137838), t215132, uint32_t(4)); }); });
(void)({ const Value t215133 = P15_92405; ({ const Value t215134[] = {TX(1905), TX(11075), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t215133, NM(272), SITE(137839), t215134, uint32_t(3)); }); });
(void)({ const Value t215135 = P15_92405; ({ const Value t215136[] = {({ const Value t215137[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4130, undefined, t215137, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t215135, NM(121), SITE(137840), t215136, uint32_t(2)); }); });
(void)({ const Value t215138 = P15_92405; ({ const Value t215139[] = {TX(2569), ({ const Value t215140[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4130, undefined, t215140, uint32_t(3)); })}; invoke(t215138, NM(272), SITE(137841), t215139, uint32_t(2)); }); });
for (Walk t215141(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t215141.next();) { Value y_92410 = t215141.now();
(void)({ const Value t215142 = P15_92405; ({ const Value t215143[] = {glue({TX(11076), y_92410, TX(11077), y_92410}), Value(0.35), TX(2577), Value(0.6)}; invoke(t215142, NM(1855), SITE(137842), t215143, uint32_t(4)); }); });
}
(void)({ const Value t215144 = P15_92405; ({ const Value t215145[] = {TX(11078), Value(0.3), TX(1477), Value(0.5)}; invoke(t215144, NM(1855), SITE(137843), t215145, uint32_t(4)); }); });
(void)({ const Value t215146 = P15_92405; ({ const Value t215147[] = {L3_92409, Value(0.5), TX(2550), Value(0.8)}; invoke(t215146, NM(1855), SITE(137844), t215147, uint32_t(4)); }); });
(void)({ const Value t215148 = P15_92405; ({ const Value t215149[] = {TX(11079), Value(0.5), TX(2550), Value(0.8)}; invoke(t215148, NM(1855), SITE(137845), t215149, uint32_t(4)); }); });
(void)({ const Value t215150 = P15_92405; ({ const Value t215151[] = {TX(11080), Value(0.5), TX(2550), Value(0.7)}; invoke(t215150, NM(198), SITE(137846), t215151, uint32_t(4)); }); });
(void)({ const Value t215152 = P15_92405; ({ const Value t215153[] = {TX(11081), Value(0.45), TX(2550), Value(0.4)}; invoke(t215152, NM(198), SITE(137847), t215153, uint32_t(4)); }); });
(void)({ const Value t215154 = P15_92405; ({ const Value t215155[] = {TX(11082), TX(1477)}; invoke(t215154, NM(196), SITE(137848), t215155, uint32_t(2)); }); });
(void)({ const Value t215156 = P15_92405; ({ const Value t215157[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t215156, NM(772), SITE(137849), t215157, uint32_t(5)); }); });
(void)({ const Value t215158 = P15_92405; ({ const Value t215159[] = {TX(11083), Value(0.5), TX(2550), Value(0.6)}; invoke(t215158, NM(1855), SITE(137850), t215159, uint32_t(4)); }); });
return undefined;
}
// function 129632
Value w15694(const Call& c) { (void)c;     const Value t217594 = listOf(c[0]); Value x_92737 = element(t217594, 0.0); Value y_92738 = element(t217594, 1.0); 
return listed({x_92737, y_92738});
}
// rr 129633
Value w15695(const Call& c) { (void)c;     Value x_92739 = c[0]; Value y_92740 = c[1]; Value w_92741 = c[2]; Value h4_92742 = c[3]; Value t217595 = c[4]; if (t217595.undef()) t217595 = Value(1.0); Value r_92743 = t217595; 
return glue({TX(1694), add(x_92739, r_92743), TX(1), y_92740, TX(2547), Value((num(add(x_92739, w_92741)) - num(r_92743))), TX(1), y_92740, TX(8934), add(x_92739, w_92741), TX(1), y_92740, TX(220), add(x_92739, w_92741), TX(1), add(y_92740, r_92743), TX(2547), add(x_92739, w_92741), TX(1), Value((num(add(y_92740, h4_92742)) - num(r_92743))), TX(8934), add(x_92739, w_92741), TX(1), add(y_92740, h4_92742), TX(220), Value((num(add(x_92739, w_92741)) - num(r_92743))), TX(1), add(y_92740, h4_92742), TX(2547), add(x_92739, r_92743), TX(1), add(y_92740, h4_92742), TX(8934), x_92739, TX(1), add(y_92740, h4_92742), TX(220), x_92739, TX(1), Value((num(add(y_92740, h4_92742)) - num(r_92743))), TX(2547), x_92739, TX(1), add(y_92740, r_92743), TX(8934), x_92739, TX(1), y_92740, TX(220), add(x_92739, r_92743), TX(1), y_92740, TX(2548)});
}
// rim3 129689
Value w15707(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92804 = c[0]; Value r_92805 = c[1]; Value t_92806 = c[2]; Value t217703 = c[3]; if (t217703.undef()) t217703 = TX(10860); Value col_92807 = t217703; Value t217704 = c[4]; if (t217704.undef()) t217704 = listed({Value(96.0), Value(92.0), Value(88.0)}); Value lit7_92808 = t217704; 
Value e_92809 = ({ const Value t217705[] = {Value(0.0), Value(0.0), r_92805}; call(G.el_4163, undefined, t217705, uint32_t(3)); });
(void)({ const Value t217706 = P15_92804; ({ const Value t217707[] = {e_92809, t_92806, col_92807, Value(1.0)}; invoke(t217706, NM(198), SITE(138881), t217707, uint32_t(4)); }); });
(void)({ const Value t217708 = P15_92804; ({ const Value t217709[] = {({ const Value t217710[] = {Value(0.0), Value(0.0), Value((num(r_92805) - (num(t_92806) * 0.32)))}; call(G.el_4163, undefined, t217710, uint32_t(3)); }), Value((num(t_92806) * 0.3)), TX(1477), Value(0.5)}; invoke(t217708, NM(198), SITE(138882), t217709, uint32_t(4)); }); });
(void)({ const Value t217711 = P15_92804; ({ const Value t217712[] = {glue({TX(1694), Value(((-num(r_92805)) * 0.82)), TX(1), Value(({ double t217713 = (num(r_92805) * 0.57); (t217713 + (num(t_92806) * 0.2)); })), TX(10171), add(r_92805, Value((num(t_92806) * 0.2))), TX(1), add(r_92805, Value((num(t_92806) * 0.2))), TX(6766), Value((num(r_92805) * 0.82)), TX(1), Value(({ double t217714 = (num(r_92805) * 0.57); (t217714 + (num(t_92806) * 0.2)); }))}), Value((num(t_92806) * 0.22)), lit7_92808, Value(0.55)}; invoke(t217711, NM(198), SITE(138883), t217712, uint32_t(4)); }); });
return undefined;
}
// bonnet 132516
Value w15814(const Call& c) { (void)c;     Value P15_93509 = c[0]; 
Value N8_93510 = TX(12617);
(void)({ const Value t222565 = P15_93509; ({ const Value t222566[] = {N8_93510, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t222565, NM(251), SITE(140780), t222566, uint32_t(4)); }); });
(void)({ const Value t222567 = P15_93509; ({ const Value t222568[] = {TX(12618), Value(0.4), TX(2550), Value(0.6)}; invoke(t222567, NM(198), SITE(140781), t222568, uint32_t(4)); }); });
(void)({ const Value t222569 = P15_93509; ({ const Value t222570[] = {TX(12619), Value((-18.0)), Value((-10.4)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t222569, NM(251), SITE(140782), t222570, uint32_t(4)); }); });
(void)({ const Value t222571 = P15_93509; ({ const Value t222572[] = {TX(12620), Value(0.5), TX(1470), Value(0.5)}; invoke(t222571, NM(198), SITE(140783), t222572, uint32_t(4)); }); });
(void)({ const Value t222573 = P15_93509; ({ const Value t222574[] = {TX(12621), TX(1477), Value(0.85)}; invoke(t222573, NM(196), SITE(140784), t222574, uint32_t(3)); }); });
(void)({ const Value t222575 = P15_93509; ({ const Value t222576[] = {TX(12622), Value(1.0), TX(1477), Value(0.95)}; invoke(t222575, NM(198), SITE(140785), t222576, uint32_t(4)); }); });
return undefined;
}
// bonnet 134492
Value w15889(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93974 = c[0]; 
Value T5_93975 = ({ const Value t226359[] = {P15_93974}; call(G.top2_4234, undefined, t226359, uint32_t(1)); }); Value N8_93976 = ({ const Value t226360[] = {TX(13326)}; call(G.shut_4079, undefined, t226360, uint32_t(1)); });
(void)({ const Value t226361 = P15_93974; ({ const Value t226362[] = {N8_93976, T5_93975}; invoke(t226361, NM(196), SITE(142127), t226362, uint32_t(2)); }); });
(void)({ const Value t226363 = P15_93974; ({ const Value t226364[] = {N8_93976, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226363, NM(251), SITE(142128), t226364, uint32_t(4)); }); });
(void)({ const Value t226365 = P15_93974; ({ const Value t226366[] = {({ const Value t226367[] = {TX(13327)}; call(G.run4_4080, undefined, t226367, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t226365, NM(198), SITE(142129), t226366, uint32_t(4)); }); });
for (Walk t226368(listed({Value((-86.0)), Value(26.0)})); t226368.next();) { Value x_93977 = t226368.now();
(void)({ const Value t226369 = P15_93974; ({ const Value t226370[] = {({ const Value t226371[] = {glue({Value((num(x_93977) - 14.0)), TX(13328), Value((num(x_93977) - 8.0)), TX(13329), x_93977, TX(13330), add(x_93977, Value(8.0)), TX(13331), add(x_93977, Value(12.0)), TX(13332)})}; call(G.shut_4079, undefined, t226371, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226369, NM(251), SITE(142130), t226370, uint32_t(4)); }); });
}
for (Walk t226372(listed({Value((-46.0)), Value((-20.0))})); t226372.next();) { Value s2_93978 = t226372.now();
(void)({ const Value t226373 = P15_93974; ({ const Value t226374[] = {({ const Value t226375[] = {glue({s2_93978, TX(13333), add(s2_93978, Value(1.0)), TX(13334), add(s2_93978, Value(8.0)), TX(13335), add(s2_93978, Value(9.0)), TX(13336)})}; call(G.shut_4079, undefined, t226375, uint32_t(1)); }), TX(1477), Value(0.7)}; invoke(t226373, NM(196), SITE(142131), t226374, uint32_t(3)); }); });
}
(void)({ const Value t226376 = P15_93974; ({ const Value t226377[] = {TX(13337), Value(1.0), TX(1477), Value(1.0)}; invoke(t226376, NM(198), SITE(142132), t226377, uint32_t(4)); }); });
(void)({ const Value t226378 = P15_93974; ({ const Value t226379[] = {TX(13338), Value(0.3), TX(2577), Value(0.5)}; invoke(t226378, NM(198), SITE(142133), t226379, uint32_t(4)); }); });
return undefined;
}
// bonnet 134905
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94080 = c[0]; 
for (Walk t227086(listed({Value(1.0), Value((-1.0))})); t227086.next();) { Value s2_94082 = t227086.now();
{
(void)({ const Value t227087[] = {P15_94080, Value((num(s2_94082) * 14.0)), Value((-15.0)), Value((num(s2_94082) * 34.0)), Value((-14.2)), Value(2.4)}; call(G.rod2_4242, undefined, t227087, uint32_t(6)); });
(void)({ const Value t227088[] = {P15_94080, Value((num(s2_94082) * 15.0)), Value((-21.0)), Value((num(s2_94082) * 34.0)), Value((-25.0)), Value(1.1)}; call(G.rod2_4242, undefined, t227088, uint32_t(6)); });
Value T5_94083 = ({ const Value t227089[] = {glue({Value((num(s2_94082) * 33.0)), TX(13460), Value((num(s2_94082) * 33.0)), TX(13461), Value((num(s2_94082) * 34.4)), TX(10787), Value((num(s2_94082) * 47.0)), TX(10787), Value((num(s2_94082) * 48.4)), TX(13461), Value((num(s2_94082) * 48.4)), TX(13462)})}; call(G.shut_4079, undefined, t227089, uint32_t(1)); });
(void)({ const Value t227090 = P15_94080; ({ const Value t227091[] = {T5_94083, TX(2596)}; invoke(t227090, NM(196), SITE(142387), t227091, uint32_t(2)); }); });
(void)({ const Value t227092 = P15_94080; ({ const Value t227093[] = {T5_94083, Value((-44.0)), Value((-6.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t227092, NM(251), SITE(142388), t227093, uint32_t(4)); }); });
{ double y_94084 = (-42.0);
for (; (y_94084 < (-7.0)); (void)(y_94084 = (y_94084 + 2.6))) {
for (Walk t227095(listed({Value(35.4), Value(40.4)})); t227095.next();) { Value x_94085 = t227095.now();
(void)({ const Value t227096 = P15_94080; ({ const Value t227097[] = {glue({TX(1694), Value((num(s2_94082) * num(x_94085))), TX(1), Value(y_94084), TX(2551), Value((num(s2_94082) * 2.5)), TX(13463), Value((num(s2_94082) * 2.5))}), Value(0.5), TX(1477), Value(0.7)}; invoke(t227096, NM(198), SITE(142389), t227097, uint32_t(4)); }); });
}
} }
}
}
Value N8_94081 = ({ const Value t227098[] = {TX(13464)}; call(G.half2_4077, undefined, t227098, uint32_t(1)); });
(void)({ const Value t227099 = P15_94080; ({ const Value t227100[] = {N8_94081, TX(1499)}; invoke(t227099, NM(196), SITE(142390), t227100, uint32_t(2)); }); });
(void)({ const Value t227101 = P15_94080; ({ const Value t227102[] = {N8_94081, Value((-26.0)), Value((-8.9)), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(0.6), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t227101, NM(251), SITE(142391), t227102, uint32_t(4)); }); });
(void)({ const Value t227103 = P15_94080; ({ const Value t227104[] = {N8_94081, Value((-26.0)), Value(26.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.28), TX(1628), Value(0.1)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(0.72), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.45)})})}; invoke(t227103, NM(1854), SITE(142392), t227104, uint32_t(4)); }); });
(void)({ const Value t227105 = P15_94080; ({ const Value t227106[] = {({ const Value t227107[] = {TX(13465)}; call(G.half2_4077, undefined, t227107, uint32_t(1)); }), ({ const Value t227108[] = {P15_94080}; call(G.T44_4241, undefined, t227108, uint32_t(1)); })}; invoke(t227105, NM(196), SITE(142393), t227106, uint32_t(2)); }); });
(void)({ const Value t227109 = P15_94080; ({ const Value t227110[] = {({ const Value t227111[] = {TX(13465)}; call(G.half2_4077, undefined, t227111, uint32_t(1)); }), Value((-30.0)), Value((-9.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t227109, NM(251), SITE(142394), t227110, uint32_t(4)); }); });
(void)({ const Value t227112 = P15_94080; ({ const Value t227113[] = {({ const Value t227114[] = {TX(13466)}; call(G.shut_4079, undefined, t227114, uint32_t(1)); }), TX(1477)}; invoke(t227112, NM(196), SITE(142395), t227113, uint32_t(2)); }); });
(void)({ const Value t227115 = P15_94080; ({ const Value t227116[] = {({ const Value t227117[] = {TX(13467)}; call(G.run4_4080, undefined, t227117, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t227115, NM(198), SITE(142396), t227116, uint32_t(4)); }); });
return undefined;
}
// lid4 135051
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94202 = c[0]; Value x02_94203 = c[1]; Value x12_94204 = c[2]; Value y02_94205 = c[3]; Value y12_94206 = c[4]; 
return ({ const Value t227391 = P15_94202; ({ const Value t227392[] = {({ const Value t227393[] = {x02_94203, y02_94205, x12_94204, y12_94206, Value(3.0)}; call(G.box8_4257, undefined, t227393, uint32_t(5)); }), Value(0.6), TX(1477), Value(0.85)}; invoke(t227391, NM(1855), SITE(142495), t227392, uint32_t(4)); }); });
}
// mesh 135866
Value w16048(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_94792 = c[0]; Value data_94793 = c[1]; 
Value m3_94794 = made(SHAPE(524), {(G.ids_4283 = Value((num(G.ids_4283) + 1.0)))});
(void)({ const Value t228511 = self; ({ const Value t228512[] = {TX(1458), get(m3_94794, NM(49), SITE(142786)), kind3_94792, ((instanceOf(data_94793, global(NM(528), SITE(142788))) || ({ Value t228514 = get(data_94793, NM(3189), SITE(142789)); !equal(t228514, get(get(data_94793, NM(1685), SITE(142790)), NM(3189), SITE(142791))); })) ? ({ const Value t228513 = data_94793; invoke(t228513, NM(226), SITE(142787), nullptr, uint32_t(0)); }) : data_94793)}; invoke(t228511, NM(994), SITE(142792), t228512, uint32_t(4)); }); });
return m3_94794;
}
// ball 138400
Value w16269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96036 = c[0]; Value y_96037 = c[1]; Value z_96038 = c[2]; Value r_96039 = c[3]; Value c2_96040 = c[4]; Value a2_96041 = c[5]; 
Value A3_96042 = get(self, NM(1411), SITE(145759)); Value e_96043 = get(A3_96042, NM(832), SITE(145760)); Value l_96044 = get(self, NM(120), SITE(145761));
if ((less(a2_96041, Value(0.012), 0) || ({ Value t231785 = add(get(self, NM(140), SITE(145762)), Value(54.0)); less(t231785, lengthOf(l_96044, SITE(145763)), 1); }))) {
return undefined;
}
(void)(x_96036 = Value(({ Value t231786 = x_96036; (num(t231786) - num(element(e_96043, 0.0))); })));
(void)(y_96037 = Value(({ Value t231787 = y_96037; (num(t231787) - num(element(e_96043, 1.0))); })));
(void)(z_96038 = Value(({ Value t231788 = z_96038; (num(t231788) - num(element(e_96043, 2.0))); })));
double deep4_96045 = ({ double t231791 = ({ Value t231789 = x_96036; (num(t231789) * num(element(get(A3_96042, NM(1723), SITE(145764)), 0.0))); }); (t231791 + ({ Value t231790 = z_96038; (num(t231790) * num(element(get(A3_96042, NM(1723), SITE(145765)), 2.0))); })); });
if ((deep4_96045 < 0.4)) {
return undefined;
}
(void)(a2_96041 = Value(({ Value t231793 = a2_96041; (num(t231793) * num(({ const Value t231792[] = {Value(((deep4_96045 - 0.6) / 2.4))}; call(G.clamp4_224, undefined, t231792, uint32_t(1)); }))); })));
Value X_96046 = get(A3_96042, NM(1496), SITE(145766));
Value j_96047 = get(self, NM(140), SITE(145767));
for (Walk t231794(G.CORN_4404); t231794.next();) { const Value t231795 = listOf(t231794.now()); Value u_96048 = element(t231795, 0.0); Value v_96049 = element(t231795, 1.0);
{
(void)({ double t231799 = ({ const double t231797 = num(j_96047); j_96047 = Value((t231797 + 1.0)); t231797; }); ({ const Value t231798 = ({ Value t231796 = x_96036; add(t231796, Value(((num(element(X_96046, 0.0)) * num(u_96048)) * num(r_96039)))); }); put(l_96044, Value(t231799), t231798); t231798; }); });
(void)({ double t231803 = ({ const double t231801 = num(j_96047); j_96047 = Value((t231801 + 1.0)); t231801; }); ({ const Value t231802 = ({ Value t231800 = y_96037; add(t231800, Value((num(v_96049) * num(r_96039)))); }); put(l_96044, Value(t231803), t231802); t231802; }); });
(void)({ double t231807 = ({ const double t231805 = num(j_96047); j_96047 = Value((t231805 + 1.0)); t231805; }); ({ const Value t231806 = ({ Value t231804 = z_96038; add(t231804, Value(((num(element(X_96046, 2.0)) * num(u_96048)) * num(r_96039)))); }); put(l_96044, Value(t231807), t231806); t231806; }); });
(void)({ const Value t231809 = u_96048; put(l_96044, Value(({ const double t231808 = num(j_96047); j_96047 = Value((t231808 + 1.0)); t231808; })), t231809); t231809; });
(void)({ const Value t231811 = v_96049; put(l_96044, Value(({ const double t231810 = num(j_96047); j_96047 = Value((t231810 + 1.0)); t231810; })), t231811); t231811; });
(void)({ double t231814 = ({ const double t231812 = num(j_96047); j_96047 = Value((t231812 + 1.0)); t231812; }); ({ const double t231813 = (num(element(c2_96040, 0.0)) / 255.0); put(l_96044, Value(t231814), Value(t231813)); t231813; }); });
(void)({ double t231817 = ({ const double t231815 = num(j_96047); j_96047 = Value((t231815 + 1.0)); t231815; }); ({ const double t231816 = (num(element(c2_96040, 1.0)) / 255.0); put(l_96044, Value(t231817), Value(t231816)); t231816; }); });
(void)({ double t231820 = ({ const double t231818 = num(j_96047); j_96047 = Value((t231818 + 1.0)); t231818; }); ({ const double t231819 = (num(element(c2_96040, 2.0)) / 255.0); put(l_96044, Value(t231820), Value(t231819)); t231819; }); });
(void)({ double t231823 = ({ const double t231821 = num(j_96047); j_96047 = Value((t231821 + 1.0)); t231821; }); ({ const Value t231822 = a2_96041; put(l_96044, Value(t231823), t231822); t231822; }); });
}
}
(void)({ const Value t231824 = j_96047; set(self, NM(140), t231824, SITE(145768)); t231824; });
return undefined;
}
// function 138862
Value w16292(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4429;
}
// function 138953
Value w16315(const Call& c) { (void)c;   const double k__96233 = num(c.fn->held_()[0]); const Value S37_96234 = c.fn->held_()[1]; const Value o_96240 = c.fn->held_()[2];  Value v_96241 = c[0]; Value i_96242 = c[1]; 
return Value(({ double t232245 = (num(v_96241) * (1.0 - (0.6 * k__96233))); (t232245 + ({ double t232244 = (k__96233 * num(element(S37_96234, i_96242))); (t232244 * (0.45 + ((0.55 * num(element(o_96240, i_96242))) / 230.0))); })); }));
}
// function 139176
Value w16330(const Call& c) { (void)c;     Value a2_96408 = c[0]; Value b_96409 = c[1]; 
return Value(({ Value t233124 = get(b_96409, NM(77), SITE(146901)); (num(t233124) - num(get(a2_96408, NM(77), SITE(146902)))); }));
}
// door 141177
Value w16518(const Call& c) { (void)c;     Value D10_97283 = c[0]; 
(void)({ const Value t235793 = D10_97283; ({ const Value t235794[] = {TX(13583), Value(0.4), TX(1477), Value(0.7)}; invoke(t235793, NM(198), SITE(148539), t235794, uint32_t(4)); }); });
Value I2_97284 = TX(13762);
(void)({ const Value t235795 = D10_97283; ({ const Value t235796[] = {I2_97284, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t235795, NM(196), SITE(148540), t235796, uint32_t(2)); }); });
(void)({ const Value t235797 = D10_97283; ({ const Value t235798[] = {I2_97284, listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t235797, NM(251), SITE(148541), t235798, uint32_t(2)); }); });
(void)({ const Value t235799 = D10_97283; ({ const Value t235800[] = {I2_97284, Value(0.35), TX(1477), Value(0.6)}; invoke(t235799, NM(47), SITE(148542), t235800, uint32_t(4)); }); });
(void)({ const Value t235801 = D10_97283; ({ const Value t235802[] = {({ const Value t235803 = D10_97283; ({ const Value t235804[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t235803, NM(107), SITE(148543), t235804, uint32_t(5)); }); }), TX(1477)}; invoke(t235801, NM(196), SITE(148544), t235802, uint32_t(2)); }); });
(void)({ const Value t235805 = D10_97283; ({ const Value t235806[] = {({ const Value t235807 = D10_97283; ({ const Value t235808[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t235807, NM(107), SITE(148545), t235808, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t235805, NM(196), SITE(148546), t235806, uint32_t(4)); }); });
(void)({ const Value t235809 = D10_97283; ({ const Value t235810[] = {TX(13763), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t235809, NM(196), SITE(148547), t235810, uint32_t(4)); }); });
(void)({ const Value t235811 = D10_97283; ({ const Value t235812[] = {TX(13764), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t235811, NM(198), SITE(148548), t235812, uint32_t(5)); }); });
(void)({ const Value t235813 = D10_97283; ({ const Value t235814[] = {TX(13765), TX(1477), Value(0.9), Value(5.6)}; invoke(t235813, NM(196), SITE(148549), t235814, uint32_t(4)); }); });
(void)({ const Value t235815 = D10_97283; ({ const Value t235816[] = {({ const Value t235817 = D10_97283; ({ const Value t235818[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t235817, NM(15), SITE(148550), t235818, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t235815, NM(196), SITE(148551), t235816, uint32_t(2)); }); });
(void)({ const Value t235819 = D10_97283; ({ const Value t235820[] = {({ const Value t235821 = D10_97283; ({ const Value t235822[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t235821, NM(15), SITE(148552), t235822, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4)}; invoke(t235819, NM(47), SITE(148553), t235820, uint32_t(4)); }); });
{ double k_97285 = (-3.0);
for (; (k_97285 < 4.0); (k_97285 = (k_97285 + 1.0))) {
(void)({ const Value t235824 = D10_97283; ({ const Value t235825[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_97285 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_97285 * 1.3)))})}), Value(0.3), TX(2577), Value(0.35)}; invoke(t235824, NM(198), SITE(148554), t235825, uint32_t(4)); }); });
} }
return undefined;
}
// constructor 141664
Value w16549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t236368[] = {call(G.sheet6_4475, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t236368, uint32_t(1), fresh); });
(void)({ Value t236370 = get(self, NM(77), SITE(148830)); ({ const Value t236369 = Value(function(w16550, "", 0, {}, 2)); set(t236370, NM(2518), t236369, SITE(148831)); t236369; }); });
return self;
}
// function 141666
Value w16550(const Call& c) { (void)c;      
return undefined;
}
// constructor 141738
Value w16566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236411 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(562), t236411, SITE(148872)); t236411; });
(void)({ const Value t236412 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(221), t236412, SITE(148873)); t236412; });
(void)({ const Value t236413 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(3462), t236413, SITE(148874)); t236413; });
(void)({ const Value t236414 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(3463), t236414, SITE(148875)); t236414; });
(void)({ const Value t236415 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(81), t236415, SITE(148876)); t236415; });
(void)({ const Value t236416 = call(G.sheet6_4475, undefined, nullptr, uint32_t(0)); set(self, NM(3464), t236416, SITE(148877)); t236416; });
(void)({ const double t236417 = 1.0; set(self, NM(1012), Value(t236417), SITE(148878)); t236417; });
(void)({ const Value t236418 = TX(2); set(self, NM(3465), t236418, SITE(148879)); t236418; });
(void)({ const Value t236419 = construct(G.Clock_4486, nullptr, uint32_t(0)); set(self, NM(2062), t236419, SITE(148880)); t236419; });
(void)({ const Value t236421 = ({ const Value t236420[] = {G.chief_196}; construct(G.Clocks_197, t236420, uint32_t(1)); }); set(self, NM(2193), t236421, SITE(148881)); t236421; });
(void)({ const Value t236422 = TX(2); set(self, NM(1226), t236422, SITE(148882)); t236422; });
(void)({ const double t236423 = 0.0; set(self, NM(53), Value(t236423), SITE(148883)); t236423; });
return self;
}
// dial 141839
Value w16576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97492 = c[0]; Value K_97493 = c[1]; Value cx_97494 = c[2]; Value cy_97495 = c[3]; Value r_97496 = c[4]; Value over22_97497 = c[5]; 
(void)({ const Value t236563 = x_97492; invoke(t236563, NM(31), SITE(149006), nullptr, uint32_t(0)); });
if (truthy(get(K_97493, NM(15), SITE(149007)))) {
{
(void)({ const Value t236564 = x_97492; invoke(t236564, NM(174), SITE(149008), nullptr, uint32_t(0)); });
(void)({ const Value t236565 = x_97492; ({ const Value t236566[] = {cx_97494, cy_97495, r_97496, Value(0.0), Value(7.0)}; invoke(t236565, NM(190), SITE(149009), t236566, uint32_t(5)); }); });
(void)({ const Value t236567 = TX(13835); set(x_97492, NM(25), t236567, SITE(149010)); t236567; });
(void)({ const Value t236568 = x_97492; invoke(t236568, NM(176), SITE(149011), nullptr, uint32_t(0)); });
Value n3_97498 = ({ Value t236570 = G.CLEAN_144; element(t236570, ({ const Value t236569[] = {get(get(K_97493, NM(957), SITE(149012)), NM(135), SITE(149013))}; call(G.bodyOf_91, undefined, t236569, uint32_t(1)); })); });
if (truthy(n3_97498)) {
{
(void)({ const Value t236571 = x_97492; invoke(t236571, NM(174), SITE(149014), nullptr, uint32_t(0)); });
(void)({ const Value t236572 = x_97492; ({ const Value t236573[] = {cx_97494, cy_97495, Value((num(r_97496) * num(n3_97498))), Value(0.0), Value(7.0)}; invoke(t236572, NM(190), SITE(149015), t236573, uint32_t(5)); }); });
}
}
(void)({ const Value t236574 = x_97492; invoke(t236574, NM(305), SITE(149016), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t236575 = x_97492; ({ const Value t236576[] = {get(get(K_97493, NM(77), SITE(149017)), NM(339), SITE(149018)), Value((num(cx_97494) - (num(r_97496) * num(over22_97497)))), Value((num(cy_97495) - (num(r_97496) * num(over22_97497)))), Value(((2.0 * num(r_97496)) * num(over22_97497))), Value(((2.0 * num(r_97496)) * num(over22_97497)))}; invoke(t236575, NM(46), SITE(149019), t236576, uint32_t(5)); }); });
(void)({ const Value t236577 = x_97492; invoke(t236577, NM(38), SITE(149020), nullptr, uint32_t(0)); });
return undefined;
}
// function 141964
Value w16583(const Call& c) { (void)c;   const Value cx_97537 = c.fn->held_()[0]; const Value D10_97504 = c.fn->held_()[1]; Box* q2_97501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_97538 = num(c.fn->held_()[3]);  const Value t236928 = listOf(c[0]); Value X_97556 = element(t236928, 0.0); Value Y_97557 = element(t236928, 1.0); Value R5_97558 = element(t236928, 2.0); 
return listed({add(cx_97537, Value(({ double t236929 = (num(X_97556) - num(get(D10_97504, NM(7), SITE(149434)))); (t236929 * num(get(q2_97501->v, NM(158), SITE(149435)))); }))), Value((cy_97538 - ({ double t236930 = (num(Y_97557) - num(get(D10_97504, NM(8), SITE(149436)))); (t236930 * num(get(q2_97501->v, NM(158), SITE(149437)))); }))), Value((num(R5_97558) * num(get(q2_97501->v, NM(158), SITE(149438)))))});
}
// paper 142403
Value w16618(const Call& c) { (void)c;     Value c2_97689 = c[0]; Value w_97690 = c[1]; Value h4_97691 = c[2]; 
(void)(c2_97689 = ({ const Value t237151 = c2_97689; truthy(t237151) ? t237151 : ({ const Value t237149 = global(NM(5), SITE(149579)); ({ const Value t237150[] = {TX(18)}; invoke(t237149, NM(39), SITE(149580), t237150, uint32_t(1)); }); }); }));
if ((less(get(c2_97689, NM(27), SITE(149581)), w_97690, 0) || less(get(c2_97689, NM(40), SITE(149582)), h4_97691, 0))) {
{
(void)({ Value t237153 = c2_97689; ({ const double t237152 = Jmax(num(get(c2_97689, NM(27), SITE(149583))), num(w_97690)); set(t237153, NM(27), Value(t237152), SITE(149584)); t237152; }); });
(void)({ Value t237155 = c2_97689; ({ const double t237154 = Jmax(num(get(c2_97689, NM(40), SITE(149585))), num(h4_97691)); set(t237155, NM(40), Value(t237154), SITE(149586)); t237154; }); });
}
}
return c2_97689;
}
// pickup 142821
Value w16669(const Call& c) { Globals& G = *now_; (void)c;     Value o_97903 = c[0]; Value u_97904 = c[1]; Value d_97905 = c[2]; 
double s2_97906 = std::sin((num(({ const Value t237543[] = {Value((num(u_97904) / num(d_97905)))}; call(G.clamp19_4529, undefined, t237543, uint32_t(1)); })) * M_PI));
(void)({ const Value t237544[] = {o_97903, Value((G.STAND2_4551 - (0.36 * s2_97906))), Value((52.0 * s2_97906)), Value((20.0 * s2_97906)), TX(2153), TX(2153)}; call(G.pose2_4567, undefined, t237544, uint32_t(6)); });
(void)({ const Value t237546 = ({ const Value t237545[] = {Value(0.05), Value(0.3), Value(s2_97906)}; call(G.mix13_4530, undefined, t237545, uint32_t(3)); }); put(o_97903, Value(9.0), t237546); t237546; });
(void)({ const Value t237548 = ({ const Value t237547[] = {Value(0.03), Value(0.36), Value(s2_97906)}; call(G.mix13_4530, undefined, t237547, uint32_t(3)); }); put(o_97903, Value(11.0), t237548); t237548; });
return undefined;
}
// constructor 143395
Value w16700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t237860 = 2.0; set(self, NM(438), Value(t237860), SITE(149977)); t237860; });
(void)({ const Value t237861 = Value(object()); set(self, NM(1297), t237861, SITE(149978)); t237861; });
(void)({ const Value t237862 = Value(array()); set(self, NM(155), t237862, SITE(149979)); t237862; });
(void)({ const Value t237863 = made(SHAPE(2249), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1366), t237863, SITE(149980)); t237863; });
(void)({ const Value t237864 = Value(object()); set(self, NM(2362), t237864, SITE(149981)); t237864; });
(void)({ const Value t237866 = ({ const Value t237865[] = {Value(6.0)}; construct(global(NM(528), SITE(149982)), t237865, uint32_t(1)); }); set(self, NM(3218), t237866, SITE(149983)); t237866; });
(void)({ const Value t237867 = listed({Value(0.0), Value(0.0)}); set(self, NM(625), t237867, SITE(149984)); t237867; });
(void)({ const Value t237868 = construct(G.Rubber_4360, nullptr, uint32_t(0)); set(self, NM(1874), t237868, SITE(149985)); t237868; });
(void)({ const double t237871 = ({ const double t237870 = ({ const double t237869 = 0.0; set(self, NM(380), Value(t237869), SITE(149986)); t237869; }); set(self, NM(109), Value(t237870), SITE(149987)); t237870; }); set(self, NM(360), Value(t237871), SITE(149988)); t237871; });
(void)({ const Value t237872 = null; set(self, NM(1413), t237872, SITE(149989)); t237872; });
(void)({ const Value t237873 = construct(G.Heat_4523, nullptr, uint32_t(0)); set(self, NM(2375), t237873, SITE(149990)); t237873; });
(void)({ const Value t237874 = made(SHAPE(2250), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2463), t237874, SITE(149991)); t237874; });
(void)({ const Value t237875 = null; set(self, NM(3220), t237875, SITE(149992)); t237875; });
(void)({ const double t237876 = 0.0; set(self, NM(561), Value(t237876), SITE(149993)); t237876; });
(void)({ const double t237877 = 0.0; set(self, NM(182), Value(t237877), SITE(149994)); t237877; });
(void)({ const double t237878 = 0.0; set(self, NM(148), Value(t237878), SITE(149995)); t237878; });
(void)({ const double t237879 = (-0.5); set(self, NM(288), Value(t237879), SITE(149996)); t237879; });
(void)({ const Value t237880 = Value(object()); set(self, NM(966), t237880, SITE(149997)); t237880; });
(void)({ const Value t237881 = null; set(self, NM(3491), t237881, SITE(149998)); t237881; });
(void)({ const double t237882 = 0.0; set(self, NM(3492), Value(t237882), SITE(149999)); t237882; });
(void)({ const Value t237883 = self; invoke(t237883, NM(2479), SITE(150000), nullptr, uint32_t(0)); });
return self;
}
// wall 144301
Value w16762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98456 = c[0]; Value v_98457 = c[1]; Value p_98458 = c[2]; 
Value k_98459 = get(v_98457, NM(158), SITE(151436)); Value y_98460 = get(v_98457, NM(8), SITE(151437)); Value c2_98461 = get(self, NM(2045), SITE(151438)); bool soft9_98462 = (equal(get(self, NM(56), SITE(151439)), TX(1279)) || equal(get(self, NM(56), SITE(151440)), TX(3931))); Value push_98463 = (truthy(c2_98461) ? get(c2_98461, NM(251), SITE(151441)) : Value(0.0)); double deep4_98464 = (soft9_98462 ? 2.6 : 3.7); double most_98465 = (soft9_98462 ? 0.9 : 0.55); double squeeze2_98466 = Jmin(num(push_98463), (deep4_98464 * most_98465)); double slide4_98467 = (num(push_98463) - squeeze2_98466); Value X02_98468 = add(p_98458, Value((num(push_98463) * num(k_98459)))); Value X12_98469 = add(p_98458, Value(((deep4_98464 + slide4_98467) * num(k_98459)))); Value Tn_98470 = ({ const Value t239585 = get(self, NM(299), SITE(151442)); truthy(t239585) ? t239585 : Value(function(w16763, "", 1, {}, 2)); });
(void)({ const double t239586 = 1.0; set(x_98456, NM(177), Value(t239586), SITE(151443)); t239586; });
(void)({ const Value t239587 = x_98456; invoke(t239587, NM(31), SITE(151444), nullptr, uint32_t(0)); });
if (soft9_98462) {
{
double h4_98472 = (1.25 * num(k_98459)); double after_98473 = (truthy(c2_98461) ? ({ Value t239588 = get(c2_98461, NM(147), SITE(151445)); (num(t239588) - num(get(c2_98461, NM(550), SITE(151446)))); }) : 0.0); double dent_98474 = (truthy(c2_98461) ? ((num(add(push_98463, Value((0.25 * num(({ const Value t239589[] = {Value((num(get(c2_98461, NM(182), SITE(151447))) / 15.0))}; call(G.clamp19_4529, undefined, t239589, uint32_t(1)); })))))) * num(k_98459)) * ((after_98473 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_98473) * 2.2))))) : 0.0); double wob_98475 = (truthy(c2_98461) ? ((({ double t239590 = std::sin((num(get(c2_98461, NM(147), SITE(151448))) * 21.0)); (t239590 * std::exp(((-num(get(c2_98461, NM(147), SITE(151449)))) * 2.4))); }) * 0.07) * num(k_98459)) : 0.0);
(void)({ const Value t239592 = ({ const Value t239591[] = {TX(3952)}; call(Tn_98470, undefined, t239591, uint32_t(1)); }); set(x_98456, NM(25), t239592, SITE(151450)); t239592; });
(void)({ const Value t239594 = ({ const Value t239593 = get(self, NM(2604), SITE(151451)); truthy(t239593) ? t239593 : G.EDGE4_4570; }); set(x_98456, NM(173), t239594, SITE(151452)); t239594; });
(void)({ const double t239595 = 1.2; set(x_98456, NM(177), Value(t239595), SITE(151453)); t239595; });
(void)({ const Value t239596 = x_98456; invoke(t239596, NM(174), SITE(151454), nullptr, uint32_t(0)); });
(void)({ const Value t239597 = x_98456; ({ const Value t239598[] = {p_98458, y_98460}; invoke(t239597, NM(181), SITE(151455), t239598, uint32_t(2)); }); });
(void)({ const Value t239599 = x_98456; ({ const Value t239600[] = {Value(({ Value t239601 = add(p_98458, Value((dent_98474 * 0.7))); (num(t239601) - (0.1 * num(k_98459))); })), Value((num(y_98460) - (h4_98472 * 0.25))), add(p_98458, Value(dent_98474)), Value((num(y_98460) - (h4_98472 * 0.4))), add(p_98458, Value((dent_98474 * 0.85))), Value((num(y_98460) - (h4_98472 * 0.62)))}; invoke(t239599, NM(228), SITE(151456), t239600, uint32_t(6)); }); });
(void)({ const Value t239602 = x_98456; ({ const Value t239603[] = {add(p_98458, Value((dent_98474 * 0.2))), Value(((num(y_98460) - (h4_98472 * 1.04)) - wob_98475)), add(add(p_98458, Value((0.3 * num(k_98459)))), Value((dent_98474 * 0.1))), Value(((num(y_98460) - h4_98472) - wob_98475))}; invoke(t239602, NM(227), SITE(151457), t239603, uint32_t(4)); }); });
(void)({ const Value t239604 = x_98456; ({ const Value t239605[] = {add(p_98458, Value((deep4_98464 * num(k_98459)))), Value(((num(y_98460) - h4_98472) + wob_98475))}; invoke(t239604, NM(180), SITE(151458), t239605, uint32_t(2)); }); });
(void)({ const Value t239606 = x_98456; ({ const Value t239607[] = {add(p_98458, Value((deep4_98464 * num(k_98459)))), y_98460}; invoke(t239606, NM(180), SITE(151459), t239607, uint32_t(2)); }); });
(void)({ const Value t239608 = x_98456; invoke(t239608, NM(179), SITE(151460), nullptr, uint32_t(0)); });
(void)({ const Value t239609 = x_98456; invoke(t239609, NM(176), SITE(151461), nullptr, uint32_t(0)); });
(void)({ const Value t239610 = x_98456; invoke(t239610, NM(178), SITE(151462), nullptr, uint32_t(0)); });
(void)({ const double t239611 = 0.45; set(x_98456, NM(45), Value(t239611), SITE(151463)); t239611; });
(void)({ const Value t239612 = x_98456; invoke(t239612, NM(174), SITE(151464), nullptr, uint32_t(0)); });
{ double n3_98476 = 1.0;
for (; (n3_98476 < 4.0); (n3_98476 = (n3_98476 + 1.0))) {
{
Value q2_98477 = ({ Value t239615 = add(p_98458, Value((({ double t239614 = (deep4_98464 * num(k_98459)); (t239614 * n3_98476); }) / 4.0))); add(t239615, Value((dent_98474 * (1.0 - (n3_98476 / 4.0))))); });
(void)({ const Value t239616 = x_98456; ({ const Value t239617[] = {q2_98477, y_98460}; invoke(t239616, NM(181), SITE(151465), t239617, uint32_t(2)); }); });
(void)({ const Value t239618 = x_98456; ({ const Value t239619[] = {add(add(q2_98477, Value((0.05 * num(k_98459)))), Value(wob_98475)), Value((num(y_98460) - (h4_98472 * 0.5))), q2_98477, Value(((num(y_98460) - h4_98472) + (wob_98475 * 0.5)))}; invoke(t239618, NM(227), SITE(151466), t239619, uint32_t(4)); }); });
}
} }
(void)({ const Value t239620 = x_98456; invoke(t239620, NM(178), SITE(151467), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_98478 = 6.0; double cw_98479 = ((num(X12_98469) - num(X02_98468)) / rows4_98478); double th2_98480 = (0.205 * num(k_98459)); double bulge_98481 = (1.0 + ((0.25 * squeeze2_98466) / (deep4_98464 * most_98465))); Value ink_98482 = ({ const Value t239621 = get(self, NM(2604), SITE(151468)); truthy(t239621) ? t239621 : G.EDGE4_4570; }); Value PAINT4_98483 = listed({({ const Value t239622[] = {TX(13858)}; call(Tn_98470, undefined, t239622, uint32_t(1)); }), ({ const Value t239623[] = {TX(3952)}; call(Tn_98470, undefined, t239623, uint32_t(1)); })}); Value BLACK22_98484 = listed({({ const Value t239624[] = {TX(240)}; call(Tn_98470, undefined, t239624, uint32_t(1)); }), ({ const Value t239625[] = {TX(2669)}; call(Tn_98470, undefined, t239625, uint32_t(1)); }), ({ const Value t239626[] = {TX(6029)}; call(Tn_98470, undefined, t239626, uint32_t(1)); })});

(void)({ const Value t239627 = ink_98482; set(x_98456, NM(173), t239627, SITE(151469)); t239627; });
(void)({ const double t239628 = (less(k_98459, Value(17.0), 1) ? 0.9 : 0.6); set(x_98456, NM(177), Value(t239628), SITE(151470)); t239628; });
{ double r_98490 = 0.0;
for (; (r_98490 < rows4_98478); (r_98490 = (r_98490 + 1.0))) {
{ double n3_98491 = 0.0;
for (; (n3_98491 < 5.0); (n3_98491 = (n3_98491 + 1.0))) {
{
if (truthy(({ double t239631 = r_98490; f16764(t239631, n3_98491, c2_98461); }))) {
continue;
}
double s2_98492 = (truthy(c2_98461) ? (((std::sin(({ double t239632 = (r_98490 * 2.1); (t239632 + (n3_98491 * 1.7)); })) * 0.05) * squeeze2_98466) * num(k_98459)) : 0.0); Value a2_98493 = add(add(add(X02_98468, Value((r_98490 * cw_98479))), Value(s2_98492)), Value(0.5)); double b_98494 = (num(y_98460) - (((n3_98491 + 1.0) * th2_98480) * bulge_98481)); double w_98495 = Jmax(2.0, (cw_98479 - 1.0)); double h4_98496 = Jmax(1.0, (th2_98480 * bulge_98481));
if ((less(a2_98493, get(v_98457, NM(4), SITE(151471)), 1) || less(add(a2_98493, Value(w_98495)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t239634 = (truthy(r_98490) ? element(BLACK22_98484, Jmod(({ double t239633 = (r_98490 * 5.0); (t239633 + (n3_98491 * 7.0)); }), 3.0)) : element(PAINT4_98483, double(i32(n3_98491) & i32(1.0)))); set(x_98456, NM(25), t239634, SITE(151472)); t239634; });
(void)({ const Value t239635 = x_98456; invoke(t239635, NM(174), SITE(151473), nullptr, uint32_t(0)); });
if (less(k_98459, Value(12.0), 1)) {
(void)({ const Value t239636 = x_98456; ({ const Value t239637[] = {a2_98493, Value((b_98494 + 0.4)), Value(w_98495), Value((h4_98496 - 0.6)), Value((h4_98496 * 0.42))}; invoke(t239636, NM(1532), SITE(151474), t239637, uint32_t(5)); }); });
} else {
(void)({ const Value t239638 = x_98456; ({ const Value t239639[] = {a2_98493, Value(b_98494), Value(w_98495), Value((h4_98496 - 0.5))}; invoke(t239638, NM(229), SITE(151475), t239639, uint32_t(4)); }); });
}
(void)({ const Value t239640 = x_98456; invoke(t239640, NM(176), SITE(151476), nullptr, uint32_t(0)); });
(void)({ const Value t239641 = x_98456; invoke(t239641, NM(178), SITE(151477), nullptr, uint32_t(0)); });
if (less(k_98459, Value(17.0), 1)) {
{
(void)({ const Value t239642 = (truthy(r_98490) ? TX(13859) : TX(13860)); set(x_98456, NM(25), t239642, SITE(151478)); t239642; });
(void)({ const Value t239643 = x_98456; ({ const Value t239644[] = {add(a2_98493, Value((h4_98496 * 0.4))), Value((b_98494 + (h4_98496 * 0.18))), Value((w_98495 - (h4_98496 * 0.8))), Value(Jmax(0.7, (h4_98496 * 0.12)))}; invoke(t239643, NM(44), SITE(151479), t239644, uint32_t(4)); }); });
(void)({ const Value t239645 = (truthy(r_98490) ? TX(7058) : TX(4173)); set(x_98456, NM(173), t239645, SITE(151480)); t239645; });
(void)({ const Value t239646 = x_98456; invoke(t239646, NM(174), SITE(151481), nullptr, uint32_t(0)); });
{ double q2_98497 = 1.0;
for (; (q2_98497 < 7.0); (q2_98497 = (q2_98497 + 1.0))) {
{
Value u_98498 = add(a2_98493, Value(((w_98495 * q2_98497) / 7.0)));
(void)({ const Value t239648 = x_98456; ({ const Value t239649[] = {u_98498, Value((b_98494 + (h4_98496 * 0.3)))}; invoke(t239648, NM(181), SITE(151482), t239649, uint32_t(2)); }); });
(void)({ const Value t239650 = x_98456; ({ const Value t239651[] = {add(u_98498, Value((((truthy(double(i32(q2_98497) & i32(1.0))) ? 1.0 : (-1.0)) * h4_98496) * 0.12))), Value((b_98494 + (h4_98496 * 0.72)))}; invoke(t239650, NM(180), SITE(151483), t239651, uint32_t(2)); }); });
}
} }
(void)({ const Value t239652 = x_98456; invoke(t239652, NM(178), SITE(151484), nullptr, uint32_t(0)); });
(void)({ const Value t239653 = ink_98482; set(x_98456, NM(173), t239653, SITE(151485)); t239653; });
}
}
}
} }
} }
double bend3_98486 = (truthy(c2_98461) ? (num(({ const Value t239654[] = {({ Value t239655 = get(c2_98461, NM(1890), SITE(151486)); add(t239655, Value((num(push_98463) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4529, undefined, t239654, uint32_t(3)); })) * num(k_98459)) : 0.0);
(void)({ const Value t239657 = ({ const Value t239656 = TX(86); set(x_98456, NM(172), t239656, SITE(151487)); t239656; }); set(x_98456, NM(171), t239657, SITE(151488)); t239657; });
for (Walk t239658(listed({listed({ink_98482, Value(Jmax(3.0, (0.085 * num(k_98459))))}), listed({({ const Value t239660[] = {TX(3936)}; call(Tn_98470, undefined, t239660, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_98459))))})})); t239658.next();) { const Value t239659 = listOf(t239658.now()); Value col_98500 = element(t239659, 0.0); Value lw_98501 = element(t239659, 1.0);
{
(void)({ const Value t239661 = col_98500; set(x_98456, NM(173), t239661, SITE(151489)); t239661; });
(void)({ const Value t239662 = lw_98501; set(x_98456, NM(177), t239662, SITE(151490)); t239662; });
(void)({ const Value t239663 = x_98456; invoke(t239663, NM(174), SITE(151491), nullptr, uint32_t(0)); });
(void)({ const Value t239664 = x_98456; ({ const Value t239665[] = {Value((num(X02_98468) - (0.01 * num(k_98459)))), y_98460}; invoke(t239664, NM(181), SITE(151492), t239665, uint32_t(2)); }); });
(void)({ const Value t239666 = x_98456; ({ const Value t239667[] = {Value(f16765(4.0, X02_98468, k_98459, bend3_98486)), Value((num(y_98460) - (1.12 * num(k_98459))))}; invoke(t239666, NM(180), SITE(151493), t239667, uint32_t(2)); }); });
(void)({ const Value t239668 = x_98456; invoke(t239668, NM(178), SITE(151494), nullptr, uint32_t(0)); });
}
}
for (Walk t239669(listed({listed({ink_98482, Value(Jmax(3.0, (0.075 * num(k_98459))))}), listed({({ const Value t239671[] = {TX(13861)}; call(Tn_98470, undefined, t239671, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_98459))))})})); t239669.next();) { const Value t239670 = listOf(t239669.now()); Value col_98502 = element(t239670, 0.0); Value lw_98503 = element(t239670, 1.0);
{
(void)({ const Value t239672 = col_98502; set(x_98456, NM(173), t239672, SITE(151495)); t239672; });
(void)({ const Value t239673 = lw_98503; set(x_98456, NM(177), t239673, SITE(151496)); t239673; });
(void)({ const Value t239674 = x_98456; invoke(t239674, NM(174), SITE(151497), nullptr, uint32_t(0)); });
{ double i_98504 = 0.0;
for (; (i_98504 < 6.0); (void)(i_98504 = (i_98504 + 2.0))) {
{
double q2_98505 = ({ double t239676 = f16765(i_98504, X02_98468, k_98459, bend3_98486); (t239676 - (0.04 * num(k_98459))); }); double b_98506 = (num(y_98460) - (num(({ Value t239677 = G.RAILS_4597; element(t239677, i_98504); })) * num(k_98459))); double s2_98507 = (0.145 * num(k_98459));
(void)({ const Value t239678 = x_98456; ({ const Value t239679[] = {Value(q2_98505), Value((b_98506 + s2_98507))}; invoke(t239678, NM(181), SITE(151498), t239679, uint32_t(2)); }); });
(void)({ const Value t239680 = x_98456; ({ const Value t239681[] = {Value((q2_98505 - (0.075 * num(k_98459)))), Value((b_98506 + (s2_98507 * 0.55)))}; invoke(t239680, NM(180), SITE(151499), t239681, uint32_t(2)); }); });
(void)({ const Value t239682 = x_98456; ({ const Value t239683[] = {Value(q2_98505), Value(b_98506)}; invoke(t239682, NM(180), SITE(151500), t239683, uint32_t(2)); }); });
(void)({ const Value t239684 = x_98456; ({ const Value t239685[] = {Value((q2_98505 - (0.075 * num(k_98459)))), Value((b_98506 - (s2_98507 * 0.55)))}; invoke(t239684, NM(180), SITE(151501), t239685, uint32_t(2)); }); });
(void)({ const Value t239686 = x_98456; ({ const Value t239687[] = {Value(q2_98505), Value((b_98506 - s2_98507))}; invoke(t239686, NM(180), SITE(151502), t239687, uint32_t(2)); }); });
}
} }
(void)({ const Value t239688 = x_98456; invoke(t239688, NM(178), SITE(151503), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239689 = TX(706); set(x_98456, NM(172), t239689, SITE(151504)); t239689; });
(void)({ const Value t239690 = ink_98482; set(x_98456, NM(173), t239690, SITE(151505)); t239690; });
(void)({ const double t239691 = 1.1; set(x_98456, NM(177), Value(t239691), SITE(151506)); t239691; });
(void)({ const Value t239693 = ({ const Value t239692[] = {TX(1615)}; call(Tn_98470, undefined, t239692, uint32_t(1)); }); set(x_98456, NM(25), t239693, SITE(151507)); t239693; });
(void)({ const Value t239694 = x_98456; invoke(t239694, NM(174), SITE(151508), nullptr, uint32_t(0)); });
(void)({ const Value t239695 = x_98456; ({ const Value t239696[] = {X12_98469, y_98460}; invoke(t239695, NM(181), SITE(151509), t239696, uint32_t(2)); }); });
(void)({ const Value t239697 = x_98456; ({ const Value t239698[] = {add(X12_98469, Value((0.08 * num(k_98459)))), Value((num(y_98460) - (1.05 * num(k_98459))))}; invoke(t239697, NM(180), SITE(151510), t239698, uint32_t(2)); }); });
(void)({ const Value t239699 = x_98456; ({ const Value t239700[] = {add(X12_98469, Value((0.52 * num(k_98459)))), Value((num(y_98460) - (1.05 * num(k_98459))))}; invoke(t239699, NM(180), SITE(151511), t239700, uint32_t(2)); }); });
(void)({ const Value t239701 = x_98456; ({ const Value t239702[] = {add(X12_98469, Value((0.6 * num(k_98459)))), y_98460}; invoke(t239701, NM(180), SITE(151512), t239702, uint32_t(2)); }); });
(void)({ const Value t239703 = x_98456; invoke(t239703, NM(179), SITE(151513), nullptr, uint32_t(0)); });
(void)({ const Value t239704 = x_98456; invoke(t239704, NM(176), SITE(151514), nullptr, uint32_t(0)); });
(void)({ const Value t239705 = x_98456; invoke(t239705, NM(178), SITE(151515), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t239706 = x_98456; invoke(t239706, NM(38), SITE(151516), nullptr, uint32_t(0)); });
return undefined;
}
// slide 145453
Value w16836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_99006 = c[0]; Value L3_99007 = c[1]; Value k_99008 = c[2]; 
Value m3_99009 = get(self, NM(250), SITE(152904)); Value C6_99010 = get(self, NM(154), SITE(152905)); double mu_99011 = (0.72 * G.G15_4610); double ca_99012 = std::cos(num(get(m3_99009, NM(120), SITE(152906)))); double sa_99013 = std::sin(num(get(m3_99009, NM(120), SITE(152907)))); double I2_99014 = (({ double t241160 = Jpow(num(get(C6_99010, NM(58), SITE(152908))), 2.0); (t241160 + Jpow(num(get(C6_99010, NM(4), SITE(152909))), 2.0)); }) / 12.0); bool free4_99015 = ((((equal(k_99008, TX(1133)) && less(get(self, NM(927), SITE(152910)), Value(3.0), 1)) || equal(k_99008, TX(6832))) || equal(k_99008, TX(1165))) || equal(k_99008, TX(13888)));
double fx2_99016 = 0.0; double fz_99017 = 0.0; double tq_99018 = 0.0;
for (Walk t241161(listed({get(C6_99010, NM(376), SITE(152911)), get(C6_99010, NM(582), SITE(152912))})); t241161.next();) { Value d_99019 = t241161.now();
{
double rx_99020 = (num(d_99019) * ca_99012); double rz_99021 = (num(d_99019) * sa_99013); double vx_99022 = ({ Value t241162 = get(m3_99009, NM(2701), SITE(152913)); (num(t241162) - (num(get(m3_99009, NM(4), SITE(152914))) * rz_99021)); }); Value vz_99023 = ({ Value t241163 = get(m3_99009, NM(3568), SITE(152915)); add(t241163, Value((num(get(m3_99009, NM(4), SITE(152916))) * rx_99020))); }); double lon_99024 = ((vx_99022 * ca_99012) + (num(vz_99023) * sa_99013)); double lat2_99025 = (((-vx_99022) * sa_99013) + (num(vz_99023) * ca_99012)); double s2_99026 = ({ const double t241164 = Jhypot(lon_99024, lat2_99025); truthy(t241164) ? t241164 : 1.0; });
double a2_99027 = ((((-mu_99011) / 2.0) * lon_99024) / Jmax(s2_99026, 0.6)); Value b_99028 = Value(((((-mu_99011) / 2.0) * lat2_99025) / Jmax(s2_99026, 0.6)));
if (free4_99015) {
{
(void)(a2_99027 = (((-0.7) * Jsign(lon_99024)) * num(({ const Value t241165[] = {Value(std::fabs(lon_99024))}; call(G.clamp20_4605, undefined, t241165, uint32_t(1)); }))));
(void)(b_99028 = ({ const Value t241166[] = {Value(((-lat2_99025) * 14.0)), Value(((-mu_99011) / 2.0)), Value((mu_99011 / 2.0))}; call(G.clamp20_4605, undefined, t241166, uint32_t(3)); }));
}
}
double X_99029 = ({ double t241167 = (a2_99027 * ca_99012); (t241167 - (num(b_99028) * sa_99013)); }); double Z6_99030 = ({ double t241168 = (a2_99027 * sa_99013); (t241168 + (num(b_99028) * ca_99012)); });
(void)(fx2_99016 = (fx2_99016 + X_99029));
(void)(fz_99017 = (fz_99017 + Z6_99030));
(void)(tq_99018 = (tq_99018 + ((rx_99020 * Z6_99030) - (rz_99021 * X_99029))));
}
}
(void)({ const Value t241169 = m3_99009; const Value t241171 = get(t241169, NM(2701), SITE(152917)); const Value t241172 = add(t241171, Value((fx2_99016 * num(h4_99006)))); set(t241169, NM(2701), t241172, SITE(152918)); t241172; });
(void)({ const Value t241173 = m3_99009; const Value t241175 = get(t241173, NM(3568), SITE(152919)); const Value t241176 = add(t241175, Value((fz_99017 * num(h4_99006)))); set(t241173, NM(3568), t241176, SITE(152920)); t241176; });
(void)({ const Value t241177 = m3_99009; const Value t241179 = get(t241177, NM(4), SITE(152921)); const Value t241180 = add(t241179, Value(((tq_99018 / I2_99014) * num(h4_99006)))); set(t241177, NM(4), t241180, SITE(152922)); t241180; });
(void)({ const double t241182 = ({ double t241181 = ((-fx2_99016) * sa_99013); (t241181 + (fz_99017 * ca_99012)); }); set(self, NM(410), Value(t241182), SITE(152923)); t241182; });
(void)({ const Value t241183 = m3_99009; const Value t241185 = get(t241183, NM(7), SITE(152924)); const Value t241186 = add(t241185, Value((num(get(m3_99009, NM(2701), SITE(152925))) * num(h4_99006)))); set(t241183, NM(7), t241186, SITE(152926)); t241186; });
(void)({ const Value t241187 = m3_99009; const Value t241189 = get(t241187, NM(133), SITE(152927)); const Value t241190 = add(t241189, Value((num(get(m3_99009, NM(3568), SITE(152928))) * num(h4_99006)))); set(t241187, NM(133), t241190, SITE(152929)); t241190; });
(void)({ const Value t241191 = m3_99009; const Value t241193 = get(t241191, NM(120), SITE(152930)); const Value t241194 = add(t241193, Value((num(get(m3_99009, NM(4), SITE(152931))) * num(h4_99006)))); set(t241191, NM(120), t241194, SITE(152932)); t241194; });
(void)({ const double t241195 = 0.0; set(self, NM(3571), Value(t241195), SITE(152933)); t241195; });
for (Walk t241196(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t241196.next();) { const Value t241197 = listOf(t241196.now()); Value e_99031 = element(t241197, 0.0); Value s2_99032 = element(t241197, 1.0);
{
double X_99033 = ((num(e_99031) * num(get(C6_99010, NM(58), SITE(152934)))) / 2.0); double Z6_99034 = ((num(s2_99032) * num(get(C6_99010, NM(4), SITE(152935)))) / 2.0); double rx_99035 = ((X_99033 * ca_99012) - (Z6_99034 * sa_99013)); double rz_99036 = ((X_99033 * sa_99013) + (Z6_99034 * ca_99012)); Value z_99037 = add(get(m3_99009, NM(133), SITE(152936)), Value(rz_99036)); Value x_99038 = add(get(m3_99009, NM(7), SITE(152937)), Value(rx_99035)); Value q2_99039 = get(self, NM(581), SITE(152938));
for (Walk t241198(listed({listed({Value((num(z_99037) - num(get(q2_99039, NM(315), SITE(152939))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_99039, NM(12), SITE(152940)))) - num(z_99037))), Value(0.0), Value(1.0)}), listed({Value(({ double t241200 = (num(x_99038) - num(get(q2_99039, NM(414), SITE(152941)))); (t241200 - (num(get(C6_99010, NM(58), SITE(152942))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t241198.next();) { const Value t241199 = listOf(t241198.now()); Value deep4_99040 = element(t241199, 0.0); Value nx_99041 = element(t241199, 1.0); Value nz_99042 = element(t241199, 2.0);
{
if (less(deep4_99040, Value(0.0), 2)) {
continue;
}
double vx_99043 = ({ Value t241201 = get(m3_99009, NM(2701), SITE(152943)); (num(t241201) - (num(get(m3_99009, NM(4), SITE(152944))) * rz_99036)); }); Value vz_99044 = ({ Value t241202 = get(m3_99009, NM(3568), SITE(152945)); add(t241202, Value((num(get(m3_99009, NM(4), SITE(152946))) * rx_99035))); }); double vn_99045 = ({ double t241203 = (vx_99043 * num(nx_99041)); (t241203 + (num(vz_99044) * num(nz_99042))); });
(void)({ const Value t241204 = m3_99009; const Value t241206 = get(t241204, NM(7), SITE(152947)); const Value t241207 = add(t241206, Value((num(nx_99041) * num(deep4_99040)))); set(t241204, NM(7), t241207, SITE(152948)); t241207; });
(void)({ const Value t241208 = m3_99009; const Value t241210 = get(t241208, NM(133), SITE(152949)); const Value t241211 = add(t241210, Value((num(nz_99042) * num(deep4_99040)))); set(t241208, NM(133), t241211, SITE(152950)); t241211; });
if ((vn_99045 >= 0.0)) {
continue;
}
double tx_99046 = (-num(nz_99042)); Value tz_99047 = nx_99041; double vt_99048 = ((vx_99043 * tx_99046) + (num(vz_99044) * num(tz_99047))); double rn_99049 = ({ double t241212 = (rx_99035 * num(nz_99042)); (t241212 - (rz_99036 * num(nx_99041))); }); double rt_99050 = ((rx_99035 * num(tz_99047)) - (rz_99036 * tx_99046)); double J4_99051 = (((-(1.0 + 0.22)) * vn_99045) / (1.0 + ((rn_99049 * rn_99049) / I2_99014))); double F6_99052 = ((-num(({ const Value t241213[] = {Value(vt_99048), Value((-1.0)), Value(1.0)}; call(G.clamp20_4605, undefined, t241213, uint32_t(3)); }))) * Jmin((0.34 * J4_99051), (std::fabs(vt_99048) / (1.0 + ((rt_99050 * rt_99050) / I2_99014)))));
(void)({ const Value t241214 = m3_99009; const Value t241216 = get(t241214, NM(2701), SITE(152951)); const Value t241217 = add(t241216, Value(((J4_99051 * num(nx_99041)) + (F6_99052 * tx_99046)))); set(t241214, NM(2701), t241217, SITE(152952)); t241217; });
(void)({ const Value t241218 = m3_99009; const Value t241220 = get(t241218, NM(3568), SITE(152953)); const Value t241221 = add(t241220, Value(({ double t241222 = (J4_99051 * num(nz_99042)); (t241222 + (F6_99052 * num(tz_99047))); }))); set(t241218, NM(3568), t241221, SITE(152954)); t241221; });
(void)({ const Value t241223 = m3_99009; const Value t241225 = get(t241223, NM(4), SITE(152955)); const Value t241226 = add(t241225, Value((((rn_99049 * J4_99051) + (rt_99050 * F6_99052)) / I2_99014))); set(t241223, NM(4), t241226, SITE(152956)); t241226; });
if ((less(e_99031, Value(0.0), 1) && ((-vn_99045) > 1.5))) {
(void)({ const double t241227 = Jmin(0.55, num(add(get(m3_99009, NM(1890), SITE(152957)), Value((((-vn_99045) - 1.5) * 0.05))))); set(m3_99009, NM(1890), Value(t241227), SITE(152958)); t241227; });
}
(void)({ const Value t241228 = listed({x_99038, z_99037, Value((-vn_99045)), Value(vt_99048)}); set(self, NM(1349), t241228, SITE(152959)); t241228; });
(void)({ const double t241229 = 1.0; set(self, NM(3571), Value(t241229), SITE(152960)); t241229; });
if (((-vn_99045) > 1.2)) {
{ double i_99053 = 0.0;
for (; (i_99053 < Jmin(9.0, (3.0 - vn_99045))); (i_99053 = (i_99053 + 1.0))) {
{
(void)({ const Value t241231 = L3_99007; ({ const Value t241232[] = {x_99038, Value((0.2 + (0.5 * num(({ const Value t241233[] = {add(Value(i_99053), x_99038)}; call(G.rand_4611, undefined, t241233, uint32_t(1)); }))))), Value(({ Value t241235 = get(m3_99009, NM(2701), SITE(152961)); (num(t241235) * (0.4 + (0.5 * num(({ const Value t241234[] = {add(Value((i_99053 * 3.0)), x_99038)}; call(G.rand_4611, undefined, t241234, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t241236[] = {add(Value((i_99053 * 7.0)), x_99038)}; call(G.rand_4611, undefined, t241236, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t241237[] = {Value(i_99053)}; call(G.rand_4611, undefined, t241237, uint32_t(1)); })))))}; invoke(t241231, NM(3225), SITE(152962), t241232, uint32_t(5)); }); });
if (((i_99053 < 4.0) && ((-vn_99045) > 2.5))) {
{
double b_99054 = ((num(({ const Value t241238 = L3_99007; ({ const Value t241239[] = {get(G.BIT_3762, NM(3218), SITE(152963)), x_99038, Value((0.4 + (0.3 * num(({ const Value t241240[] = {Value(i_99053)}; call(G.rand_4611, undefined, t241240, uint32_t(1)); }))))), Value(({ Value t241242 = get(m3_99009, NM(2701), SITE(152964)); (num(t241242) * (0.3 + (0.4 * num(({ const Value t241241[] = {Value((i_99053 + 2.0))}; call(G.rand_4611, undefined, t241241, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t241243[] = {Value((i_99053 + 4.0))}; call(G.rand_4611, undefined, t241243, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t241244[] = {Value((i_99053 + 6.0))}; call(G.rand_4611, undefined, t241244, uint32_t(1)); }))))), Value(0.06)}; invoke(t241238, NM(3221), SITE(152965), t241239, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t241246 = get(L3_99007, NM(653), SITE(152966)); ({ const Value t241245 = add(z_99037, Value((num(nz_99042) * 0.1))); put(t241246, Value(b_99054), t241245); t241245; }); });
(void)({ Value t241249 = get(L3_99007, NM(653), SITE(152967)); ({ const double t241248 = (num(nz_99042) * (1.0 + (2.0 * num(({ const Value t241247[] = {Value((i_99053 + 8.0))}; call(G.rand_4611, undefined, t241247, uint32_t(1)); }))))); put(t241249, Value((b_99054 + 1.0)), Value(t241248)); t241248; }); });
}
}
if ((i_99053 < 5.0)) {
(void)({ const Value t241250 = L3_99007; ({ const Value t241251[] = {Value(5.0), x_99038, Value(0.4), Value((num(get(m3_99009, NM(2701), SITE(152968))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t241250, NM(822), SITE(152969), t241251, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// function 145730
Value w16852(const Call& c) { (void)c;   const double r_99284 = num(c.fn->held_()[0]);  Value k_99286 = c[0]; 
return Value((num(k_99286) * r_99284));
}
// overlook 146369
Value w16924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_99585 = c[0]; Value t_99586 = c[1]; Value dt_99587 = c[2]; Value w_99588 = c[3]; Value k0_99589 = c[4]; 
Value c2_99590 = (truthy(({ Value t242488; t242488 = ({ const Value t242489 = get(self, NM(3594), SITE(154175)); if (t242489.none()) goto L242487; get(t242489, NM(145), SITE(154176)); }); L242487: t242488; })) ? get(get(self, NM(3594), SITE(154173)), NM(1065), SITE(154174)) : null); double to_99591 = (truthy(({ const Value t242495 = ({ const Value t242493 = ({ Value t242491; t242491 = ({ const Value t242492 = c2_99590; if (t242492.none()) goto L242490; get(t242492, NM(2040), SITE(154177)); }); L242490: t242491; }); !truthy(t242493) ? t242493 : Value(!less(get(t_99586, NM(1807), SITE(154178)), Value(0.0), 1)); }); !truthy(t242495) ? t242495 : Value(less(({ const Value t242494 = get(t_99586, NM(1806), SITE(154179)); truthy(t242494) ? t242494 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_99592 = ({ const Value t242496 = get(self, NM(3570), SITE(154180)); truthy(t242496) ? t242496 : Value(0.0); }); double u_99593 = ({ const double t242497 = (less(Value(to_99591), o_99592, 1) ? Jmin(1.0, num(add(o_99592, Value((num(dt_99587) * 0.9))))) : Jmax(0.0, (num(o_99592) - (num(dt_99587) * 0.9)))); set(self, NM(3570), Value(t242497), SITE(154181)); t242497; });
if (((u_99593 <= 0.0) || !truthy(({ Value t242499; t242499 = ({ const Value t242500 = c2_99590; if (t242500.none()) goto L242498; get(t242500, NM(53), SITE(154182)); }); L242498: t242499; })))) {
return cam_99585;
}
double e_99594 = ((u_99593 * u_99593) * (3.0 - (2.0 * u_99593)));
return ({ Obj* t242501 = object(4); copyInto(t242501, cam_99585); t242501->put(NM(53), f16925(get(cam_99585, NM(53), SITE(154183)), Value(0.28), e_99594)); t242501->put(NM(3488), ({ Value t242503 = get(cam_99585, NM(3488), SITE(154184)); f16925(t242503, ({ const Value t242502 = get(t_99586, NM(1806), SITE(154185)); truthy(t242502) ? t242502 : Value(0.0); }), e_99594); })); t242501->put(NM(1363), ({ Value t242505 = get(cam_99585, NM(1363), SITE(154186)); f16925(t242505, Value(Jmax(0.6, Jmin(1.1, (({ double t242504 = (0.4 * num(w_99588)); (t242504 / num(get(c2_99590, NM(53), SITE(154187)))); }) / num(k0_99589))))), e_99594); })); Value{t242501}; });
}
// map 146393
Value w16928(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_99617 = c.fn->held_()[0]; const bool over22_99613 = truthy(c.fn->held_()[1]); const double mapH_99614 = num(c.fn->held_()[2]); const Value h4_99606 = c.fn->held_()[3]; const double crown3_99618 = num(c.fn->held_()[4]); const Value menu_99615 = c.fn->held_()[5]; const Value wide4_99611 = c.fn->held_()[6]; const Value t_99601 = c.fn->held_()[7]; const Value x_99604 = c.fn->held_()[8]; const Value w_99605 = c.fn->held_()[9]; const Value f3_99610 = c.fn->held_()[10]; const Value rival_99602 = c.fn->held_()[11]; const Value end_99608 = c.fn->held_()[12]; const Value FIN_99607 = c.fn->held_()[13]; const Value side7_99619 = c.fn->held_()[14];   
Value B13_99649 = get(get(global(NM(5), SITE(154518)), NM(6), SITE(154519)), NM(18), SITE(154520)); Value tight2_99650 = ({ const Value t242811 = ({ const Value t242810 = ({ const Value t242809 = ({ const Value t242805 = roof5_99617; truthy(t242805) ? t242805 : Value(((over22_99613 && (mapH_99614 > 0.0)) && equal(({ Value t242802; t242802 = get(({ const Value t242803 = self; const Value t242804 = get(t242803, NM(3602), SITE(154521)); if (t242804.none()) goto L242801; call(t242804, t242803, nullptr, uint32_t(0)); }), NM(1366), SITE(154522)); L242801: t242802; }), Value(1.0)))); }); !truthy(t242809) ? t242809 : Value(!!truthy(({ Value t242807; t242807 = ({ const Value t242808 = get(self, NM(1500), SITE(154523)); if (t242808.none()) goto L242806; get(t242808, NM(2459), SITE(154524)); }); L242806: t242807; }))); }); !truthy(t242810) ? t242810 : Value(((num(get(get(self, NM(1500), SITE(154525)), NM(289), SITE(154526))) * num(h4_99606)) < ((crown3_99618 + mapH_99614) + 40.0))); }); set(self, NM(2575), t242811, SITE(154527)); t242811; });
if (!equal(({ const Value t242812 = B13_99649; ({ const Value t242813[] = {TX(4540)}; invoke(t242812, NM(2401), SITE(154528), t242813, uint32_t(1)); }); }), tight2_99650)) {
(void)({ const Value t242814 = B13_99649; ({ const Value t242815[] = {TX(4540), tight2_99650}; invoke(t242814, NM(19), SITE(154529), t242815, uint32_t(2)); }); });
}
if (truthy(({ const Value t242830 = roof5_99617; !truthy(t242830) ? t242830 : ({ const Value t242829 = ({ const Value t242820 = ({ const Value t242816 = B13_99649; ({ const Value t242817[] = {TX(5060)}; invoke(t242816, NM(2401), SITE(154530), t242817, uint32_t(1)); }); }); truthy(t242820) ? t242820 : ({ const Value t242818 = B13_99649; ({ const Value t242819[] = {TX(13907)}; invoke(t242818, NM(2401), SITE(154531), t242819, uint32_t(1)); }); }); }); truthy(t242829) ? t242829 : ({ const bool t242828 = !truthy(({ const Value t242821 = B13_99649; ({ const Value t242822[] = {TX(4926)}; invoke(t242821, NM(2401), SITE(154532), t242822, uint32_t(1)); }); })); !t242828 ? Value(t242828) : ({ const bool t242827 = !truthy(({ const Value t242823 = B13_99649; ({ const Value t242824[] = {TX(4785)}; invoke(t242823, NM(2401), SITE(154533), t242824, uint32_t(1)); }); })); t242827 ? Value(t242827) : ({ const Value t242825 = B13_99649; ({ const Value t242826[] = {TX(4784)}; invoke(t242825, NM(2401), SITE(154534), t242826, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_99615) && less(get(G.HUD_63, NM(233), SITE(154535)), Value(2.0), 0)) && !truthy(({ const Value t242834 = ({ const bool t242833 = (!truthy(wide4_99611) && !less(get(t_99601, NM(1807), SITE(154536)), Value(0.0), 1)); !t242833 ? Value(t242833) : ({ const Value t242831 = get(get(global(NM(5), SITE(154537)), NM(6), SITE(154538)), NM(18), SITE(154539)); ({ const Value t242832[] = {TX(4865)}; invoke(t242831, NM(2401), SITE(154540), t242832, uint32_t(1)); }); }); }); !truthy(t242834) ? t242834 : call(G.speaks_4626, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t242835 = x_99604; invoke(t242835, NM(31), SITE(154541), nullptr, uint32_t(0)); });
double l_99652 = (truthy(wide4_99611) ? (num(w_99605) * 0.15) : (truthy(tight2_99650) ? 190.0 : ({ double t242836 = (num(get(f3_99610, NM(198), SITE(154542))) - 6.0); (t242836 + (truthy(roof5_99617) ? 42.0 : 0.0)); }))); double r_99653 = (truthy(wide4_99611) ? ({ double t242840 = (num(w_99605) * 0.215); Jmax(t242840, num(add(({ double t242839 = (num(w_99605) - num(get(f3_99610, NM(318), SITE(154543)))); add(Value(t242839), ({ const Value t242837 = self; ({ const Value t242838[] = {x_99604, rival_99602}; invoke(t242837, NM(2102), SITE(154544), t242838, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t242841 = (num(get(f3_99610, NM(152), SITE(154545))) - 6.0); (t242841 + (truthy(roof5_99617) ? 42.0 : 0.0)); }));
(void)({ const Value t242842 = x_99604; ({ const Value t242843[] = {Value(l_99652), Value((crown3_99618 + (over22_99613 ? 4.0 : 0.0)))}; invoke(t242842, NM(195), SITE(154546), t242843, uint32_t(2)); }); });
if (truthy(tight2_99650)) {
{
(void)({ const Value t242844 = TX(13908); set(x_99604, NM(25), t242844, SITE(154547)); t242844; });
(void)({ const Value t242845 = x_99604; invoke(t242845, NM(174), SITE(154548), nullptr, uint32_t(0)); });
(void)({ const Value t242846 = x_99604; ({ const Value t242847[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_99605) - l_99652) - r_99653) + 4.0)), Value(36.0), Value(7.0)}; invoke(t242846, NM(1532), SITE(154549), t242847, uint32_t(5)); }); });
(void)({ const Value t242848 = x_99604; invoke(t242848, NM(176), SITE(154550), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242849 = self; ({ const Value t242850[] = {x_99604, Value(((num(w_99605) - l_99652) - r_99653)), Value((truthy(wide4_99611) ? 42.0 : mapH_99614)), end_99608, FIN_99607, t_99601, rival_99602, ({ const Value t242851 = wide4_99611; truthy(t242851) ? t242851 : Value(over22_99613); }), tight2_99650}; invoke(t242849, NM(16), SITE(154551), t242850, uint32_t(9)); }); });
(void)({ const Value t242852 = x_99604; invoke(t242852, NM(38), SITE(154552), nullptr, uint32_t(0)); });
}
}
double down5_99651 = (less(w_99605, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t242865 = G.HUD_63; ({ const double t242864 = (truthy(({ const Value t242863 = ({ const Value t242858 = ({ const Value t242857 = ({ const Value t242856 = wide4_99611; !truthy(t242856) ? t242856 : Value(!truthy(get(f3_99610, NM(2035), SITE(154558)))); }); !truthy(t242857) ? t242857 : Value(!!truthy(get(self, NM(1750), SITE(154559)))); }); !truthy(t242858) ? t242858 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); !truthy(t242863) ? t242863 : Value(equal(({ Value t242860; t242860 = get(({ const Value t242861 = self; const Value t242862 = get(t242861, NM(3602), SITE(154560)); if (t242862.none()) goto L242859; call(t242862, t242861, nullptr, uint32_t(0)); }), NM(1366), SITE(154561)); L242859: t242860; }), Value(0.0))); })) ? Jround(({ double t242855 = (num(w_99605) * (truthy(({ const Value t242853 = get(get(global(NM(5), SITE(154553)), NM(6), SITE(154554)), NM(18), SITE(154555)); ({ const Value t242854[] = {TX(4860)}; invoke(t242853, NM(2401), SITE(154556), t242854, uint32_t(1)); }); })) ? (less(w_99605, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t242855 - num(get(f3_99610, NM(3605), SITE(154557)))); })) : 0.0); set(t242865, NM(202), Value(t242864), SITE(154562)); t242864; }); });
(void)({ Value t242871 = G.HUD_63; ({ const Value t242870 = ({ const bool t242869 = less(get(G.HUD_63, NM(202), SITE(154563)), Value(0.0), 1); t242869 ? Value(t242869) : ({ const Value t242868 = ({ const Value t242867 = ({ const Value t242866 = wide4_99611; !truthy(t242866) ? t242866 : Value(!truthy(get(f3_99610, NM(2035), SITE(154564)))); }); !truthy(t242867) ? t242867 : Value(!truthy(get(self, NM(1750), SITE(154565)))); }); !truthy(t242868) ? t242868 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); }); set(t242871, NM(2293), t242870, SITE(154566)); t242870; }); });
if (truthy(({ const Value t242872 = get(G.HUD_63, NM(2293), SITE(154567)); !truthy(t242872) ? t242872 : Value(less(get(G.HUD_63, NM(233), SITE(154568)), Value(3.0), 0)); }))) {
{
Value q2_99654 = listed({listed({TX(5145), get(t_99601, NM(1901), SITE(154569))}), listed({TX(5146), get(t_99601, NM(1908), SITE(154570))})}); double y_99655 = ({ double t242873 = (num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154571)))); (t242873 - (truthy(side7_99619) ? (down5_99651 + 62.0) : 34.0)); }); Value l_99656 = (truthy(side7_99619) ? Value(({ double t242874 = (num(w_99605) - num(get(f3_99610, NM(152), SITE(154572)))); (t242874 - G.BIG_57); })) : get(f3_99610, NM(198), SITE(154573)));
(void)({ const Value t242875 = x_99604; invoke(t242875, NM(31), SITE(154574), nullptr, uint32_t(0)); });
(void)({ const Value t242876 = TX(1919); set(x_99604, NM(33), t242876, SITE(154575)); t242876; });
(void)({ const double t242877 = 4.0; set(x_99604, NM(34), Value(t242877), SITE(154576)); t242877; });
for (Walk t242878(({ const Value t242881 = q2_99654; invoke(t242881, NM(51), SITE(154577), nullptr, uint32_t(0)); })); t242878.next();) { const Value t242879 = listOf(t242878.now()); Value i_99657 = element(t242879, 0.0); const Value t242880 = listOf(element(t242879, 1.0)); Value n3_99658 = element(t242880, 0.0); Value v_99659 = element(t242880, 1.0);
if (less(v_99659, Value(99.5), 0)) {
(void)({ const Value t242882 = self; ({ const Value t242883[] = {x_99604, n3_99658, ({ Value t242884 = add(l_99656, Value(2.0)); add(t242884, Value((num(i_99657) * 36.0))); }), Value(y_99655), Value(28.0), v_99659}; invoke(t242882, NM(150), SITE(154578), t242883, uint32_t(6)); }); });
}
}
(void)({ const Value t242885 = x_99604; invoke(t242885, NM(38), SITE(154579), nullptr, uint32_t(0)); });
}
}
{
Value hid_99660 = ({ const Value t242893 = ({ const Value t242886 = get(get(global(NM(5), SITE(154580)), NM(6), SITE(154581)), NM(18), SITE(154582)); ({ const Value t242887[] = {TX(4865)}; invoke(t242886, NM(2401), SITE(154583), t242887, uint32_t(1)); }); }); !truthy(t242893) ? t242893 : Value(!!truthy(({ Value t242889; t242889 = ({ const Value t242890 = get(self, NM(1500), SITE(154584)); if (t242890.none()) goto L242888; ({ const Value t242891[] = {get(f3_99610, NM(198), SITE(154585)), Value(((num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154586)))) - 2.0)), Value((num(({ Value t242892 = get(f3_99610, NM(198), SITE(154587)); add(t242892, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154588)))) + 30.0))}; invoke(t242890, NM(900), SITE(154589), t242891, uint32_t(4)); }); }); L242888: t242889; }))); });
if (truthy(({ const Value t242898 = ({ const Value t242894 = wide4_99611; !truthy(t242894) ? t242894 : Value(less(get(G.HUD_63, NM(233), SITE(154590)), Value(3.0), 0)); }); !truthy(t242898) ? t242898 : Value(!truthy(({ const Value t242897 = hid_99660; !truthy(t242897) ? t242897 : ({ const Value t242895 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t242896[] = {get(self, NM(135), SITE(154591))}; invoke(t242895, NM(292), SITE(154592), t242896, uint32_t(1)); }); }); }))); }))) {
(void)({ double t242906 = Jround(({ double t242900 = std::fabs(num(({ const Value t242899 = get(t_99601, NM(1891), SITE(154593)); truthy(t242899) ? t242899 : Value(0.0); }))); (t242900 * num(get(G.U_21, NM(158), SITE(154594)))); })); Value t242907 = get(G.U_21, NM(140), SITE(154595)); Value t242908 = (truthy(hid_99660) ? add(({ const Value t242901 = get(self, NM(1500), SITE(154596)); ({ const Value t242902[] = {get(f3_99610, NM(198), SITE(154597)), Value(((num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154598)))) - 40.0)), Value((num(w_99605) - num(get(f3_99610, NM(152), SITE(154599))))), Value(((num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154600)))) - 2.0))}; invoke(t242901, NM(488), SITE(154601), t242902, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_99619) ? Value(({ double t242903 = (num(w_99605) - num(get(f3_99610, NM(152), SITE(154602)))); (t242903 - G.BIG_57); })) : get(f3_99610, NM(198), SITE(154603)))); double t242909 = ({ double t242904 = (num(h4_99606) - num(get(f3_99610, NM(3607), SITE(154604)))); (t242904 + (truthy(hid_99660) ? (-8.0) : (truthy(side7_99619) ? (-down5_99651) : 28.0))); }); f6(x_99604, t_99601, t242906, t242907, t242908, t242909, Value((less(get(t_99601, NM(2449), SITE(154605)), Value(0.0), 1) && ({ Value t242905 = get(t_99601, NM(0), SITE(154606)); less(t242905, Value((num(get(t_99601, NM(2449), SITE(154607))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 148913
Value w17321(const Call& c) { Globals& G = *now_; (void)c;     Value e_100551 = c[0]; 
return Value((({ double t246790 = ({ Value t246788 = ({ const Value t246786[] = {e_100551, TX(178), TX(6653), TX(56), TX(122), TX(204), TX(1923), TX(1953), TX(14165), TX(14155), TX(14154)}; call(G.at13_4714, undefined, t246786, uint32_t(11)); }); (num(t246788) * num(({ const Value t246787[] = {e_100551, Value(14.5), Value(20.5)}; call(G.hours_4715, undefined, t246787, uint32_t(3)); }))); }); (t246790 * num(({ const Value t246789[] = {e_100551}; call(G.mild_4718, undefined, t246789, uint32_t(1)); }))); }) * 0.22));
}
// function 148923
Value w17331(const Call& c) { Globals& G = *now_; (void)c;     Value e_100561 = c[0]; 
return Value((({ double t246868 = ({ Value t246866 = ({ Value t246862 = ({ const Value t246856[] = {e_100561, TX(1953), TX(56), TX(8541), TX(14130)}; call(G.at13_4714, undefined, t246856, uint32_t(5)); }); add(t246862, ({ const Value t246861 = ({ const Value t246857 = e_100561; ({ const Value t246858[] = {TX(7670), Value(700.0)}; invoke(t246857, NM(2254), SITE(157824), t246858, uint32_t(2)); }); }); truthy(t246861) ? t246861 : ({ const Value t246859 = e_100561; ({ const Value t246860[] = {TX(1070), Value(700.0)}; invoke(t246859, NM(2254), SITE(157825), t246860, uint32_t(2)); }); }); })); }); (num(t246866) * num(({ Value t246865 = ({ const Value t246863[] = {e_100561, Value(4.8), Value(8.2)}; call(G.hours_4715, undefined, t246863, uint32_t(3)); }); add(t246865, ({ const Value t246864[] = {e_100561, Value(19.0), Value(22.0)}; call(G.hours_4715, undefined, t246864, uint32_t(3)); })); }))); }); (t246868 * num(({ const Value t246867[] = {get(e_100561, NM(129), SITE(157826)), Value(10.0), Value(15.0)}; call(G.up3_4712, undefined, t246867, uint32_t(3)); }))); }) * 0.6));
}
// function 149049
Value w17397(const Call& c) { (void)c;     Value e_100635 = c[0]; 
return Value((({ double t247119 = ({ Value t247116 = ({ const Value t247112 = e_100635; ({ const Value t247113[] = {TX(1902), TX(1849), TX(56), TX(14121)}; invoke(t247112, NM(53), SITE(157950), t247113, uint32_t(4)); }); }); (num(t247116) * num(({ const Value t247114 = e_100635; ({ const Value t247115[] = {Value((-3.0)), Value(3.0)}; invoke(t247114, NM(394), SITE(157951), t247115, uint32_t(2)); }); }))); }); (t247119 * num(({ const Value t247117 = e_100635; ({ const Value t247118[] = {Value(60.0), Value(190.0)}; invoke(t247117, NM(411), SITE(157952), t247118, uint32_t(2)); }); }))); }) * 1.3));
}
// function 149078
Value w17426(const Call& c) { (void)c;     Value e_100664 = c[0]; 
return Value(({ double t247353 = ({ double t247352 = ({ double t247349 = ({ bool t247346 = less(get(e_100664, NM(197), SITE(158067)), Value(1200.0), 1); (double(t247346) * num(get(e_100664, NM(873), SITE(158068)))); }); (t247349 * num(({ const Value t247347 = e_100664; ({ const Value t247348[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t247347, NM(411), SITE(158069), t247348, uint32_t(3)); }); }))); }); (t247352 * num(({ const Value t247350 = e_100664; ({ const Value t247351[] = {Value(5.0), Value(25.0)}; invoke(t247350, NM(394), SITE(158070), t247351, uint32_t(2)); }); }))); }); (t247353 * (less(get(e_100664, NM(129), SITE(158071)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 149774
Value w17615(const Call& c) { (void)c;     const Value t249255 = listOf(c[0]); Value k_101073 = element(t249255, 0.0); Value L3_101074 = element(t249255, 1.0); Value w_101075 = element(t249255, 2.0); 
return listed({k_101073, add(L3_101074, Value((20.0 * std::log10(num(w_101075)))))});
}
// C6 150231
Value w17659(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_101241 = num(c.fn->held_()[0]);  Value k_101251 = c[0]; Value w_101252 = c[1]; Value d_101253 = c[2]; 
return ({ const Value t249952 = self; ({ const Value t249953[] = {k_101251, w_101252, Value((num(d_101253) - 3.0)), made(SHAPE(2388), {Value(side7_101241), Value(0.3), TX(3359)})}; invoke(t249952, NM(3698), SITE(160209), t249953, uint32_t(4)); }); });
}
// tune 150242
Value w17660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_101254 = c[0]; 
bool close3_101255 = less(get(self, NM(212), SITE(160210)), Value(0.02), 1); Value soon2_101256 = ({ const bool t249956 = close3_101255; t249956 ? Value(t249956) : ({ const Value t249954 = listed({TX(229), TX(228), TX(2793), TX(26), TX(227), TX(695), TX(696), TX(697)}); ({ const Value t249955[] = {state4_101254}; invoke(t249954, NM(292), SITE(160211), t249955, uint32_t(1)); }); }); }); Value m3_101257 = get(self, NM(966), SITE(160212));
if (less(get(self, NM(2387), SITE(160213)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t249960 = ({ const bool t249957 = !truthy(m3_101257); !t249957 ? Value(t249957) : soon2_101256; }); !truthy(t249960) ? t249960 : Value(({ Value t249959 = get(self, NM(147), SITE(160214)); less(t249959, ({ const Value t249958 = get(self, NM(3797), SITE(160215)); !t249958.none() ? t249958 : Value((-1.0)); }), 1); })); }))) {
{
Value k_101258 = ({ const Value t249961 = self; invoke(t249961, NM(946), SITE(160216), nullptr, uint32_t(0)); });
if (!truthy(k_101258)) {
return undefined;
}
Value l_101259 = ({ const Value t249962 = get(element(get(self, NM(3782), SITE(160217)), k_101258), NM(447), SITE(160218)); truthy(t249962) ? t249962 : listed({Value(0.0)}); });
(void)({ const Value t249965 = made(SHAPE(2389), {k_101258, (truthy(get(self, NM(1351), SITE(160221))) ? Value(0.0) : element(l_101259, double(i32(({ Value t249964 = ({ const Value t249963 = self; invoke(t249963, NM(1295), SITE(160219), nullptr, uint32_t(0)); }); (num(t249964) * num(lengthOf(l_101259, SITE(160220)))); })) | i32(0.0)))), Value(true)}); set(self, NM(966), t249965, SITE(160222)); t249965; });
(void)({ const bool t249966 = false; set(self, NM(1351), Value(t249966), SITE(160223)); t249966; });
if (truthy(({ const Value t249967 = self; invoke(t249967, NM(3705), SITE(160224), nullptr, uint32_t(0)); }))) {
(void)({ const Value t249968 = self; ({ const Value t249969[] = {add(TX(14224), k_101258)}; invoke(t249968, NM(1234), SITE(160225), t249969, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t249970 = m3_101257; !truthy(t249970) ? t249970 : Value(close3_101255); }))) {
{
(void)({ const Value t249971 = null; set(self, NM(955), t249971, SITE(160226)); t249971; });
if (truthy(get(m3_101257, NM(881), SITE(160227)))) {
{
if (truthy(({ const Value t249973 = get(self, NM(197), SITE(160228)); !truthy(t249973) ? t249973 : Value(!truthy(({ const Value t249972 = self; invoke(t249972, NM(818), SITE(160229), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t249974 = false; set(m3_101257, NM(881), Value(t249974), SITE(160230)); t249974; });
(void)({ const Value t249975 = get(self, NM(147), SITE(160231)); set(m3_101257, NM(125), t249975, SITE(160232)); t249975; });
(void)({ const double t249979 = ({ Value t249978 = ({ Value t249977 = get(self, NM(147), SITE(160233)); add(t249977, get(({ Value t249976 = get(self, NM(3782), SITE(160234)); element(t249976, get(m3_101257, NM(158), SITE(160235))); }), NM(77), SITE(160236))); }); (num(t249978) - num(get(m3_101257, NM(53), SITE(160237)))); }); set(m3_101257, NM(522), Value(t249979), SITE(160238)); t249979; });
(void)({ Value t249981; t249981 = ({ const Value t249982 = self; const Value t249983 = get(t249982, NM(1977), SITE(160239)); if (t249983.none()) goto L249980; ({ const Value t249984[] = {made(SHAPE(2390), {get(self, NM(147), SITE(160240)), get(m3_101257, NM(158), SITE(160241)), get(m3_101257, NM(53), SITE(160242))})}; call(t249983, t249982, t249984, uint32_t(1)); }); }); L249980: t249981; });
(void)({ const Value t249985 = self; ({ const Value t249986[] = {m3_101257}; invoke(t249985, NM(942), SITE(160243), t249986, uint32_t(1)); }); });
}
} else {
if (({ Value t249987 = get(self, NM(147), SITE(160244)); less(t249987, add(get(m3_101257, NM(522), SITE(160245)), Value(1.4)), 1); })) {
{
(void)({ const Value t249988 = null; set(self, NM(966), t249988, SITE(160246)); t249988; });
(void)({ const bool t249989 = true; set(self, NM(1351), Value(t249989), SITE(160247)); t249989; });
}
}
}
}
} else {
if (truthy(({ const Value t249991 = ({ const Value t249990 = m3_101257; !truthy(t249990) ? t249990 : Value(!close3_101255); }); !truthy(t249991) ? t249991 : Value(!truthy(get(m3_101257, NM(881), SITE(160248)))); }))) {
{
(void)({ const Value t249993 = self; Value t249992 = get(t249993, NM(955), SITE(160249)); if (t249992.none()) { t249992 = get(self, NM(147), SITE(160251)); set(t249993, NM(955), t249992, SITE(160250)); } t249992; });
if ((({ Value t249994 = get(self, NM(147), SITE(160252)); (num(t249994) - num(get(self, NM(955), SITE(160253)))); }) > 2.5)) {
{
(void)({ const Value t249995 = self; ({ const Value t249996[] = {Value(0.5)}; invoke(t249995, NM(3787), SITE(160254), t249996, uint32_t(1)); }); });
(void)({ const Value t249997 = null; set(self, NM(955), t249997, SITE(160255)); t249997; });
}
}
}
}
}
}
return undefined;
}
// load 151042
static Sleeper g17742(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2027), SITE(161373)))) {
co_return undefined;
}
(void)({ const bool t251132 = true; set(self, NM(2027), Value(t251132), SITE(161374)); t251132; });
{ bool t251135 = false; Value t251134; try {
const Value t251139 = (co_await Wait{({ const Value t251138 = (co_await Wait{({ const Value t251136[] = {({ const Value t251137[] = {TX(14211), TX(13508)}; construct(global(NM(3329), SITE(161376)), t251137, uint32_t(2)); })}; call(global(NM(1234), SITE(161375)), undefined, t251136, uint32_t(1)); })}); invoke(t251138, NM(1242), SITE(161377), nullptr, uint32_t(0)); })}); needObject(t251139); Value m3_101605 = get(t251139, NM(2387), SITE(161378)); Value t251140 = get(t251139, NM(2388), SITE(161379)); if (t251140.undef()) t251140 = Value(object()); Value r_101606 = t251140; Value songs_101607 = ({ const Value t251143 = ({ const Value t251141 = global(NM(50), SITE(161380)); ({ const Value t251142[] = {G.SONGS_4761}; invoke(t251141, NM(51), SITE(161381), t251142, uint32_t(1)); }); }); ({ const Value t251144[] = {Value(function(w17743, "", 1, {m3_101605}, 2))}; invoke(t251143, NM(490), SITE(161382), t251144, uint32_t(1)); }); });
Box* at15_101608 = box(Value(0.0));
(void)({ const Value t251151 = ({ const Value t251149 = f5082(songs_101607, ({ const Value t251147 = ({ const Value t251145 = global(NM(50), SITE(161383)); ({ const Value t251146[] = {G.LINES5_4762}; invoke(t251145, NM(458), SITE(161384), t251146, uint32_t(1)); }); }); ({ const Value t251148[] = {Value(function(w17746, "", 1, {r_101606}, 2))}; invoke(t251147, NM(52), SITE(161385), t251148, uint32_t(1)); }); }), undefined); ({ const Value t251150[] = {Value(function(w17747, "", 1, {Value(reinterpret_cast<uint64_t>(at15_101608), 0), r_101606, m3_101605}, 2))}; invoke(t251149, NM(16), SITE(161386), t251150, uint32_t(1)); }); }); set(self, NM(74), t251151, SITE(161387)); t251151; });
(void)({ const Value t251152 = at15_101608->v; set(self, NM(285), t251152, SITE(161388)); t251152; });
}
 catch (Thrown& t251133) { t251135 = true; t251134 = t251133.v; } if (t251135) { 
(void)({ const bool t251153 = false; set(self, NM(2027), Value(t251153), SITE(161389)); t251153; });
(void)({ const Value t251155 = add(({ const Value t251154 = self; invoke(t251154, NM(2062), SITE(161390), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1583), t251155, SITE(161391)); t251155; });
} }
co_return undefined;
}
Value w17742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 151087
Value w17751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101624 = get(self, NM(966), SITE(161450));
(void)({ const Value t251203 = null; set(self, NM(966), t251203, SITE(161451)); t251203; });
if (!truthy(n3_101624)) {
return undefined;
}
(void)({ const bool t251204 = true; set(n3_101624, NM(2195), Value(t251204), SITE(161452)); t251204; });
{ try {
(void)({ Value t251207; t251207 = ({ const Value t251208 = get(n3_101624, NM(871), SITE(161453)); if (t251208.none()) goto L251206; invoke(t251208, NM(971), SITE(161454), nullptr, uint32_t(0)); }); L251206: t251207; });
(void)({ Value t251210; t251210 = ({ const Value t251211 = get(n3_101624, NM(871), SITE(161455)); if (t251211.none()) goto L251209; invoke(t251211, NM(3638), SITE(161456), nullptr, uint32_t(0)); }); L251209: t251210; });
}
 catch (Thrown& t251205) { (void)t251205; 
} }
return undefined;
}
// options 151225
Value w17763(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_101685 = c[0]; 
const Value t251365 = get(self, NM(194), SITE(161588)); needObject(t251365); Value who4_101686 = get(t251365, NM(936), SITE(161589)); Value wild3_101687 = get(t251365, NM(1071), SITE(161590));
(void)({ const Value t251366 = global(NM(50), SITE(161591)); ({ const Value t251367[] = {get(self, NM(194), SITE(161592)), o_101685}; invoke(t251366, NM(443), SITE(161593), t251367, uint32_t(2)); }); });
(void)({ Value t251369 = get(self, NM(194), SITE(161596)); ({ const double t251368 = (equal(get(get(self, NM(194), SITE(161594)), NM(936), SITE(161595)), Value(1.0)) ? 1.0 : 0.0); set(t251369, NM(936), Value(t251368), SITE(161597)); t251368; }); });
(void)({ const Value t251370 = self; invoke(t251370, NM(117), SITE(161598), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(194), SITE(161599)), NM(2343), SITE(161600)))) {
(void)({ const Value t251371 = self; invoke(t251371, NM(2433), SITE(161601), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t251372 = get(self, NM(2393), SITE(161602)); !truthy(t251372) ? t251372 : Value((!equal(who4_101686, get(get(self, NM(194), SITE(161603)), NM(936), SITE(161604))) || !equal(wild3_101687, get(get(self, NM(194), SITE(161605)), NM(1071), SITE(161606))))); }))) {
(void)({ const Value t251373 = self; invoke(t251373, NM(597), SITE(161607), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 151543
Value w17855(const Call& c) { (void)c;   const Value o_101912 = c.fn->held_()[0];  Value c2_101920 = c[0]; 
return listed({o_101912, c2_101920});
}
// drums 152316
Value w17922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102253 = c[0]; 
const Value t253057 = get(self, NM(182), SITE(162966)); needObject(t253057); Value k_102254 = get(t253057, NM(158), SITE(162967)); Value X_102255 = get(t253057, NM(108), SITE(162968)); Value g_102256 = get(get(self, NM(182), SITE(162969)), NM(8), SITE(162970)); double R4_102257 = (G.DRUM_4791 * num(k_102254)); Value blur3_102258 = ({ const Value t253058[] = {Value(((num(({ const Value t253059 = get(self, NM(927), SITE(162971)); truthy(t253059) ? t253059 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4789, undefined, t253058, uint32_t(1)); }); double a0_102259 = ({ double t253061 = (-num(({ const Value t253060 = get(self, NM(105), SITE(162972)); truthy(t253060) ? t253060 : Value(0.0); }))); (t253061 / G.DRUM_4791); });
for (Walk t253062(get(self, NM(998), SITE(162973))); t253062.next();) { Value a2_102260 = t253062.now();
{
Value c2_102261 = ({ const Value t253063[] = {get(a2_102260, NM(7), SITE(162974))}; call(X_102255, undefined, t253063, uint32_t(1)); }); Value y_102262 = add(add(g_102256, Value(R4_102257)), Value(0.6));
(void)({ const Value t253064 = x_102253; invoke(t253064, NM(31), SITE(162975), nullptr, uint32_t(0)); });
(void)({ const Value t253065 = x_102253; invoke(t253065, NM(174), SITE(162976), nullptr, uint32_t(0)); });
(void)({ const Value t253066 = x_102253; ({ const Value t253067[] = {c2_102261, y_102262, Value(R4_102257), Value(0.0), Value(G.TAU66_4790)}; invoke(t253066, NM(190), SITE(162977), t253067, uint32_t(5)); }); });
Value G17_102263 = ({ const Value t253068 = x_102253; ({ const Value t253069[] = {Value((num(c2_102261) - R4_102257)), Value((num(y_102262) - R4_102257)), add(c2_102261, Value(R4_102257)), add(y_102262, Value(R4_102257))}; invoke(t253068, NM(280), SITE(162978), t253069, uint32_t(4)); }); });
(void)({ const Value t253070 = G17_102263; ({ const Value t253071[] = {Value(0.0), TX(7143)}; invoke(t253070, NM(43), SITE(162979), t253071, uint32_t(2)); }); });
(void)({ const Value t253072 = G17_102263; ({ const Value t253073[] = {Value(0.5), TX(4054)}; invoke(t253072, NM(43), SITE(162980), t253073, uint32_t(2)); }); });
(void)({ const Value t253074 = G17_102263; ({ const Value t253075[] = {Value(1.0), TX(3933)}; invoke(t253074, NM(43), SITE(162981), t253075, uint32_t(2)); }); });
(void)({ const Value t253076 = G17_102263; set(x_102253, NM(25), t253076, SITE(162982)); t253076; });
(void)({ const Value t253077 = x_102253; invoke(t253077, NM(176), SITE(162983), nullptr, uint32_t(0)); });
(void)({ const Value t253078 = G.INK8_4792; set(x_102253, NM(173), t253078, SITE(162984)); t253078; });
(void)({ const double t253079 = 1.0; set(x_102253, NM(177), Value(t253079), SITE(162985)); t253079; });
(void)({ const Value t253080 = x_102253; invoke(t253080, NM(178), SITE(162986), nullptr, uint32_t(0)); });
(void)({ const Value t253081 = x_102253; invoke(t253081, NM(174), SITE(162987), nullptr, uint32_t(0)); });
(void)({ const Value t253082 = x_102253; ({ const Value t253083[] = {c2_102261, y_102262, Value((R4_102257 * 0.86)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253082, NM(190), SITE(162988), t253083, uint32_t(5)); }); });
(void)({ const Value t253084 = TX(22); set(x_102253, NM(25), t253084, SITE(162989)); t253084; });
(void)({ const Value t253085 = x_102253; invoke(t253085, NM(176), SITE(162990), nullptr, uint32_t(0)); });
(void)({ const Value t253086 = glue({TX(14280), Value((0.75 * (1.0 - num(blur3_102258)))), TX(21)}); set(x_102253, NM(25), t253086, SITE(162991)); t253086; });
{ double n3_102264 = 0.0;
for (; (n3_102264 < 5.0); (n3_102264 = (n3_102264 + 1.0))) {
{
double u_102265 = (a0_102259 + (({ double t253088 = n3_102264; (t253088 * G.TAU66_4790); }) / 5.0));
(void)({ const Value t253089 = x_102253; invoke(t253089, NM(174), SITE(162992), nullptr, uint32_t(0)); });
(void)({ const Value t253090 = x_102253; ({ const Value t253091[] = {c2_102261, y_102262, Value((R4_102257 * 0.84)), Value(u_102265), Value((u_102265 + 0.42))}; invoke(t253090, NM(190), SITE(162993), t253091, uint32_t(5)); }); });
(void)({ const Value t253092 = x_102253; ({ const Value t253093[] = {c2_102261, y_102262, Value((R4_102257 * 0.5)), Value((u_102265 + 0.36)), Value((u_102265 + 0.06)), Value(true)}; invoke(t253092, NM(190), SITE(162994), t253093, uint32_t(6)); }); });
(void)({ const Value t253094 = x_102253; invoke(t253094, NM(179), SITE(162995), nullptr, uint32_t(0)); });
(void)({ const Value t253095 = x_102253; invoke(t253095, NM(176), SITE(162996), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_102258)) {
{
(void)({ const Value t253096 = x_102253; invoke(t253096, NM(174), SITE(162997), nullptr, uint32_t(0)); });
(void)({ const Value t253097 = x_102253; ({ const Value t253098[] = {c2_102261, y_102262, Value((R4_102257 * 0.84)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253097, NM(190), SITE(162998), t253098, uint32_t(5)); }); });
(void)({ const Value t253099 = glue({TX(14280), Value((0.3 * num(blur3_102258))), TX(21)}); set(x_102253, NM(25), t253099, SITE(162999)); t253099; });
(void)({ const Value t253100 = x_102253; invoke(t253100, NM(176), SITE(163000), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t253101 = glue({TX(14281), Value((1.0 - (0.8 * num(blur3_102258)))), TX(21)}); set(x_102253, NM(173), t253101, SITE(163001)); t253101; });
(void)({ const double t253102 = Jmax(1.4, (0.035 * num(k_102254))); set(x_102253, NM(177), Value(t253102), SITE(163002)); t253102; });
(void)({ const Value t253103 = x_102253; invoke(t253103, NM(174), SITE(163003), nullptr, uint32_t(0)); });
(void)({ const Value t253104 = x_102253; ({ const Value t253105[] = {c2_102261, y_102262, Value((R4_102257 * 0.93)), Value((a0_102259 - 0.13)), Value((a0_102259 + 0.13))}; invoke(t253104, NM(190), SITE(163004), t253105, uint32_t(5)); }); });
(void)({ const Value t253106 = x_102253; invoke(t253106, NM(178), SITE(163005), nullptr, uint32_t(0)); });
(void)({ const Value t253107 = x_102253; invoke(t253107, NM(174), SITE(163006), nullptr, uint32_t(0)); });
(void)({ const Value t253108 = x_102253; ({ const Value t253109[] = {c2_102261, y_102262, Value((R4_102257 * 0.5)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253108, NM(190), SITE(163007), t253109, uint32_t(5)); }); });
(void)({ const Value t253110 = TX(2675); set(x_102253, NM(25), t253110, SITE(163008)); t253110; });
(void)({ const Value t253111 = x_102253; invoke(t253111, NM(176), SITE(163009), nullptr, uint32_t(0)); });
if (less(get(self, NM(329), SITE(163010)), Value(0.04), 1)) {
{
(void)({ const Value t253112 = glue({TX(89), Value(double(i32((200.0 + (55.0 * num(get(self, NM(329), SITE(163011)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(329), SITE(163012)))))) | i32(0.0))), TX(14282), Value((0.85 * num(get(self, NM(329), SITE(163013))))), TX(21)}); set(x_102253, NM(25), t253112, SITE(163014)); t253112; });
(void)({ const Value t253113 = x_102253; invoke(t253113, NM(174), SITE(163015), nullptr, uint32_t(0)); });
(void)({ const Value t253114 = x_102253; ({ const Value t253115[] = {c2_102261, y_102262, Value((R4_102257 * 0.46)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253114, NM(190), SITE(163016), t253115, uint32_t(5)); }); });
(void)({ const Value t253116 = x_102253; invoke(t253116, NM(176), SITE(163017), nullptr, uint32_t(0)); });
}
}
{ double n3_102266 = 0.0;
for (; (n3_102266 < 8.0); (n3_102266 = (n3_102266 + 1.0))) {
{
double u_102267 = (({ double t253118 = n3_102266; (t253118 * G.TAU66_4790); }) / 8.0);
(void)({ const Value t253119 = TX(14283); set(x_102253, NM(25), t253119, SITE(163018)); t253119; });
(void)({ const Value t253120 = x_102253; invoke(t253120, NM(174), SITE(163019), nullptr, uint32_t(0)); });
(void)({ const Value t253121 = x_102253; ({ const Value t253122[] = {add(c2_102261, Value(((std::cos(u_102267) * R4_102257) * 0.34))), add(y_102262, Value(((std::sin(u_102267) * R4_102257) * 0.34))), Value((R4_102257 * 0.09)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253121, NM(190), SITE(163020), t253122, uint32_t(5)); }); });
(void)({ const Value t253123 = x_102253; invoke(t253123, NM(176), SITE(163021), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t253124 = x_102253; invoke(t253124, NM(174), SITE(163022), nullptr, uint32_t(0)); });
(void)({ const Value t253125 = x_102253; ({ const Value t253126[] = {c2_102261, y_102262, Value((R4_102257 * 0.13)), Value(0.0), Value(G.TAU66_4790)}; invoke(t253125, NM(190), SITE(163023), t253126, uint32_t(5)); }); });
(void)({ const Value t253127 = TX(2673); set(x_102253, NM(25), t253127, SITE(163024)); t253127; });
(void)({ const Value t253128 = x_102253; invoke(t253128, NM(176), SITE(163025), nullptr, uint32_t(0)); });
(void)({ const Value t253129 = G.INK8_4792; set(x_102253, NM(173), t253129, SITE(163026)); t253129; });
(void)({ const double t253130 = 0.8; set(x_102253, NM(177), Value(t253130), SITE(163027)); t253130; });
(void)({ const Value t253131 = x_102253; invoke(t253131, NM(178), SITE(163028), nullptr, uint32_t(0)); });
(void)({ const Value t253132 = x_102253; invoke(t253132, NM(38), SITE(163029), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// constructor 152830
Value w17948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_102462 = c[0]; 
(void)({ const Value t253730 = tour2_102462; set(self, NM(3595), t253730, SITE(163509)); t253730; });
(void)({ const double t253731 = 0.0; set(self, NM(148), Value(t253731), SITE(163510)); t253731; });
(void)({ const Value t253732 = null; set(self, NM(145), t253732, SITE(163511)); t253732; });
(void)({ const Value t253733 = construct(G.Lamp_1864, nullptr, uint32_t(0)); set(self, NM(272), t253733, SITE(163512)); t253733; });
(void)({ const double t253734 = 0.0; set(self, NM(140), Value(t253734), SITE(163513)); t253734; });
(void)({ const Value t253735 = null; set(self, NM(337), t253735, SITE(163514)); t253735; });
(void)({ const bool t253736 = true; set(self, NM(1189), Value(t253736), SITE(163515)); t253736; });
(void)({ const double t253737 = 1.0; set(self, NM(2887), Value(t253737), SITE(163516)); t253737; });
return self;
}
// function 153438
Value w18032(const Call& c) { (void)c;   const double k_102916 = num(c.fn->held_()[0]);  Value v_102927 = c[0]; 
return Value((num(v_102927) * (0.62 + (0.38 * k_102916))));
}
// function 153489
Value w18041(const Call& c) { (void)c;     Value v_102979 = c[0]; 
return Value((1.0 + ((num(v_102979) - 1.0) * 0.62)));
}
// function 154303
Value w18110(const Call& c) { (void)c;     Value l_103356 = c[0]; 
return get(l_103356, NM(48), SITE(165561));
}
// function 155046
Value w18188(const Call& c) { (void)c;   const Value at15_103672 = c.fn->held_()[0]; const double h5_103675 = num(c.fn->held_()[1]);  Value s2_103676 = c[0]; Value z_103677 = c[1]; 
return ({ const Value t257454[] = {add(s2_103676, Value(h5_103675)), z_103677}; call(at15_103672, undefined, t257454, uint32_t(2)); });
}
// none 157407
Value w18430(const Call& c) { (void)c;      
return TX(14781);
}
// tease 157647
Value w18506(const Call& c) { (void)c;      
return TX(15066);
}
// function 158099
Value w18641(const Call& c) { (void)c;     Value x_104613 = c[0]; 
return Value(less(get(x_104613, NM(2061), SITE(169250)), Value(3.0), 1));
}
// flatK 158698
Value w18730(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104780 = c[0]; Value e_104781 = c[1]; Value i_104782 = c[2]; Value dist_104783 = c[3]; 
return (truthy(({ const Value t259534[] = {s2_104780, e_104781, dist_104783}; call(G.flat9_5046, undefined, t259534, uint32_t(3)); })) ? ({ const Value t259533[] = {i_104782}; call(G.shortK_5044, undefined, t259533, uint32_t(1)); }) : Value(1.0));
}
// ready6 158724
Value w18744(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104816 = c[0]; Value car3_104817 = c[1]; 
return Value((((((({ Value t259602 = get(car3_104817, NM(951), SITE(169451)); less(t259602, ({ const Value t259601[] = {s2_104816}; call(G.stamp2_5055, undefined, t259601, uint32_t(1)); }), 2); }) && !truthy(get(car3_104817, NM(1979), SITE(169452)))) && less(get(car3_104817, NM(1901), SITE(169453)), Value(0.0), 1)) && less(get(car3_104817, NM(1908), SITE(169454)), Value(0.0), 1)) && less(get(car3_104817, NM(1983), SITE(169455)), Value(0.0), 1)) && less(get(car3_104817, NM(6), SITE(169456)), Value(25.0), 1)));
}
// dealer 158841
Value w18775(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104869 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t259700[] = {car3_104869}; call(G.told3_5078, undefined, t259700, uint32_t(1)); })))));
}
// function 159094
Value w18799(const Call& c) { (void)c;     Value q2_104907 = c[0]; 
return Value(equal(get(q2_104907, NM(158), SITE(169579)), TX(1279)));
}
// set 159759
Value w18964(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105177 = c[0]; Value id_105178 = c[1]; Value k_105179 = c[2]; Value v_105180 = c[3]; 
Value e_105181 = get(s2_105177, NM(2098), SITE(170169)); Value c2_105182 = (truthy(e_105181) ? ({ const Value t260581[] = {s2_105177}; call(G.carOf_5152, undefined, t260581, uint32_t(1)); }) : ({ const Value t260582[] = {s2_105177, id_105178}; call(G.own8_5056, undefined, t260582, uint32_t(2)); }));
(void)({ const Value t260583[] = {({ const Value t260589 = ({ const Value t260585 = ({ const Value t260584 = c2_105182; !truthy(t260584) ? t260584 : Value((!truthy(e_105181) || equal(get(e_105181, NM(1807), SITE(170170)), TX(3360)))); }); !truthy(t260585) ? t260585 : Value(!truthy(get(c2_105182, NM(2015), SITE(170171)))); }); !truthy(t260589) ? t260589 : Value(!truthy(({ Value t260587; t260587 = ({ const Value t260588 = e_105181; if (t260588.none()) goto L260586; get(t260588, NM(1064), SITE(170172)); }); L260586: t260587; }))); }), TX(15715)}; call(G.need2_5128, undefined, t260583, uint32_t(2)); });
Value l_105183 = element(({ const Value t260590[] = {c2_105182}; call(G.tuneLimits_5167, undefined, t260590, uint32_t(1)); }), k_105179);
(void)({ const Value t260591[] = {({ const Value t260594 = l_105183; !truthy(t260594) ? t260594 : ({ const Value t260592 = listed({TX(4557), TX(4943)}); ({ const Value t260593[] = {k_105179}; invoke(t260592, NM(292), SITE(170173), t260593, uint32_t(1)); }); }); }), TX(15716)}; call(G.need2_5128, undefined, t260591, uint32_t(2)); });
(void)({ const Value t260598 = ({ Obj* t260595 = object(2); copyInto(t260595, get(c2_105182, NM(194), SITE(170174))); { const Name k_ = nameOf(k_105179); t260595->put(k_, ({ const Value t260596[] = {({ const Value t260597[] = {Value(num(v_105180)), element(l_105183, 0.0), element(l_105183, 1.0)}; call(G.clamp31_4937, undefined, t260597, uint32_t(3)); })}; call(G.r2_4938, undefined, t260596, uint32_t(1)); })); } Value{t260595}; }); set(c2_105182, NM(194), t260598, SITE(170175)); t260598; });
if (truthy(({ Value t260600; t260600 = ({ const Value t260601 = e_105181; if (t260601.none()) goto L260599; get(t260601, NM(2116), SITE(170176)); }); L260599: t260600; }))) {
(void)({ const Value t260605 = ({ const Value t260602[] = {e_105181, ({ const Value t260603[] = {c2_105182, get(e_105181, NM(1360), SITE(170177)), ({ const Value t260604[] = {e_105181}; call(G.groundOf_5042, undefined, t260604, uint32_t(1)); })}; call(G.expected_5049, undefined, t260603, uint32_t(3)); })}; call(G.clampDial_5168, undefined, t260602, uint32_t(2)); }); set(e_105181, NM(2117), t260605, SITE(170178)); t260605; });
}
return undefined;
}
// function 160364
Value w19047(const Call& c) { Globals& G = *now_; (void)c;     const Value t261293 = listOf(c[0]); Value k_105364 = element(t261293, 0.0); Value v_105365 = element(t261293, 1.0); 
return glue({k_105364, TX(220), ({ const Value t261294[] = {v_105365}; call(G.money_4941, undefined, t261294, uint32_t(1)); })});
}
// ran 161323
Value w19084(const Call& c) { Globals& G = *now_; (void)c;     Value e_105448 = c[0]; 
Value l_105449 = ({ const Value t261451 = get(e_105448, NM(1977), SITE(170916)); ({ const Value t261452[] = {Value((-1.0))}; invoke(t261451, NM(53), SITE(170917), t261452, uint32_t(1)); }); });
return (truthy(l_105449) ? ({ Arr* t261453 = array(3); t261453->push(listed({TX(15908), (truthy(({ const Value t261455 = get(l_105449, NM(1496), SITE(170919)); truthy(t261455) ? t261455 : Value(!looseEqual(get(l_105449, NM(2115), SITE(170920)), null)); })) ? ({ const Value t261454[] = {get(l_105449, NM(1496), SITE(170918)), Value(3.0)}; call(G.sec5_4943, undefined, t261454, uint32_t(2)); }) : TX(3464))})); t261453->push(listed({TX(15909), (looseEqual(get(l_105449, NM(2115), SITE(170922)), null) ? TX(3464) : ({ const Value t261456[] = {get(l_105449, NM(2115), SITE(170921)), Value(3.0)}; call(G.sec5_4943, undefined, t261456, uint32_t(2)); }))})); spread(t261453, (truthy(get(l_105449, NM(2117), SITE(170924))) ? listed({listed({TX(15910), ({ const Value t261457[] = {get(l_105449, NM(2117), SITE(170923))}; call(G.sec5_4943, undefined, t261457, uint32_t(1)); })})}) : Value(array()))); Value{t261453}; }) : Value(array()));
}
// function 163015
Value w19404(const Call& c) { (void)c;   const Value c2_106176 = c.fn->held_()[0];  Value p_106177 = c[0]; 
return ({ Value t264059 = get(c2_106176, NM(147), SITE(173731)); f5621(p_106177, t264059, get(c2_106176, NM(77), SITE(173732))); });
}
// rings2 164234
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value m3_106598 = c[0]; Value t_106599 = c[1]; 
if (truthy(({ const Value t265000 = m3_106598; !truthy(t265000) ? t265000 : Value(less(t_106599, Value(3.4), 0)); }))) {
(void)({ const Value t265003 = ({ Obj* t265001 = object(2); copyInto(t265001, get(m3_106598, NM(663), SITE(174424))); t265001->put(NM(115), listed({Value(0.24), add(Value(0.08), ({ const Value t265002[] = {t_106599, G.RING_5344, Value(0.1)}; call(G.blow2_5264, undefined, t265002, uint32_t(3)); }))})); Value{t265001}; }); set(m3_106598, NM(663), t265003, SITE(174425)); t265003; });
}
return m3_106598;
}
// function 164272
Value w19598(const Call& c) { (void)c;   const Value P15_106622 = c.fn->held_()[0];  Value p_106626 = c[0]; 
return ({ const Value t265107 = p_106626; ({ const Value t265108[] = {Value((num(get(P15_106622, NM(465), SITE(174495))) - 0.3)), Value(1.2), Value(function(w19599, "", 1, {}, 2))}; invoke(t265107, NM(447), SITE(174496), t265108, uint32_t(3)); }); });
}
// function 164364
Value w19628(const Call& c) { (void)c;     Value c2_106695 = c[0]; 
return ({ const Value t265345 = get(c2_106695, NM(1005), SITE(174660)); truthy(t265345) ? t265345 : get(get(c2_106695, NM(441), SITE(174661)), NM(87), SITE(174662)); });
}
// HALF 164385
Value w19640(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5384);
}
// host 164398
Value w19653(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5380;
}
// has8 164961
Value w19727(const Call& c) { Globals& G = *now_; (void)c;     Value H6_106827 = c[0]; Value k_106828 = c[1]; 
return Value(({ Value t265652 = ({ const Value t265649 = ({ Value t265647; t265647 = ({ const Value t265648 = H6_106827; if (t265648.none()) goto L265646; get(t265648, NM(2035), SITE(174955)); }); L265646: t265647; }); !t265649.none() ? t265649 : Value(25.0); }); less(t265652, element(({ const Value t265650 = G.OWNED_5388; ({ const Value t265651[] = {Value(function(w19728, "", 1, {k_106828}, 2))}; invoke(t265650, NM(370), SITE(174956), t265651, uint32_t(1)); }); }), 0.0), 3); }));
}
// at 166458
Value w19943(const Call& c) { (void)c;   const double a2_107406 = num(c.fn->held_()[0]); const Value z_107407 = c.fn->held_()[1];  Value t_107408 = c[0]; 
return made(SHAPE(1070), {listed({made(SHAPE(963), {TX(2925), Value((a2_107406 + 0.45)), Value(1.0), (less(t_107408, Value(3.4), 0) ? TX(997) : TX(1015)), t_107408}), ({ const Value t267390 = z_107407; ({ const Value t267391[] = {t_107408}; invoke(t267390, NM(53), SITE(176056), t267391, uint32_t(1)); }); })})});
}
// mix 167616
Value w20017(const Call& c) { (void)c;     Value c2_107601 = c[0]; 
return f6140(({ Obj* t267684 = object(2); copyInto(t267684, c2_107601); t267684->put(NM(1299), TX(2417)); Value{t267684}; }));
}
// S23 167928
Value w20024(const Call& c) { Globals& G = *now_; (void)c;     Value t_107610 = c[0]; Value a2_107611 = c[1]; Value b_107612 = c[2]; 
return ({ const Value t267690[] = {Value(({ double t267691 = (num(t_107610) - num(a2_107611)); (t267691 / (num(b_107612) - num(a2_107611))); }))}; call(G.ease19_5508, undefined, t267690, uint32_t(1)); });
}
// drop 168936
Value w20222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108140 = c[0]; Value t269117 = c[1]; if (t269117.undef()) t269117 = Value(0.06); Value s2_108141 = t269117; 
(void)({ const Value t269118 = get(self, NM(1382), SITE(177449)); ({ const Value t269119[] = {v_108140}; invoke(t269118, NM(516), SITE(177450), t269119, uint32_t(1)); }); });
if (truthy(({ const bool t269120 = !truthy(get(v_108140, NM(871), SITE(177451))); t269120 ? Value(t269120) : get(v_108140, NM(955), SITE(177452)); }))) {
return undefined;
}
Value a2_108142 = get(get(v_108140, NM(2055), SITE(177453)), NM(3701), SITE(177454));
{ try {
if (({ Value t269122 = get(v_108140, NM(125), SITE(177455)); less(t269122, add(a2_108142, Value(0.005)), 1); })) {
{
(void)({ const Value t269123 = null; set(get(v_108140, NM(871), SITE(177456)), NM(3731), t269123, SITE(177457)); t269123; });
(void)({ const Value t269124 = get(v_108140, NM(871), SITE(177458)); invoke(t269124, NM(971), SITE(177459), nullptr, uint32_t(0)); });
(void)({ const Value t269125 = get(v_108140, NM(251), SITE(177460)); invoke(t269125, NM(3638), SITE(177461), nullptr, uint32_t(0)); });
(void)({ const bool t269126 = true; set(v_108140, NM(955), Value(t269126), SITE(177462)); t269126; });
return undefined;
}
}
(void)({ const Value t269127 = get(get(v_108140, NM(251), SITE(177463)), NM(657), SITE(177464)); ({ const Value t269128[] = {a2_108142}; invoke(t269127, NM(3702), SITE(177465), t269128, uint32_t(1)); }); });
(void)({ const Value t269129 = get(get(v_108140, NM(251), SITE(177466)), NM(657), SITE(177467)); ({ const Value t269130[] = {get(v_108140, NM(492), SITE(177468)), a2_108142}; invoke(t269129, NM(3726), SITE(177469), t269130, uint32_t(2)); }); });
(void)({ const Value t269131 = get(get(v_108140, NM(251), SITE(177470)), NM(657), SITE(177471)); ({ const Value t269132[] = {Value(0.0), add(a2_108142, s2_108141)}; invoke(t269131, NM(3727), SITE(177472), t269132, uint32_t(2)); }); });
(void)({ const Value t269133 = get(v_108140, NM(871), SITE(177473)); ({ const Value t269134[] = {add(add(a2_108142, s2_108141), Value(0.02))}; invoke(t269133, NM(971), SITE(177474), t269134, uint32_t(1)); }); });
}
 catch (Thrown& t269121) { (void)t269121; 
} }
return undefined;
}
// function 169512
Value w20311(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_108325 = c.fn->held_()[0];  Value p2_108390 = c[0]; 
return f5621(p2_108390, get(self, NM(147), SITE(178617)), s2_108325);
}
// on10 169863
Value w20383(const Call& c) { (void)c;     Value t_108592 = c[0]; Value a2_108593 = c[1]; Value b_108594 = c[2]; 
return Value((less(t_108592, a2_108593, 3) && less(t_108592, b_108594, 0)));
}
// over 171296
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value p_109312 = c[0]; Value c2_109313 = c[1]; 
(void)({ const Value t272528 = ({ Arr* t272527 = array(1); spread(t272527, TX(17232)); Value{t272527}; }); ({ const Value t272529[] = {Value(function(w20593, "", 2, {c2_109313, p_109312}, 2))}; invoke(t272528, NM(21), SITE(180282), t272529, uint32_t(1)); }); });
Value G17_109314 = ({ const Value t272530 = G.bank6_5671; ({ const Value t272531[] = {c2_109313}; invoke(t272530, NM(285), SITE(180283), t272531, uint32_t(1)); }); });
if (less(G17_109314, Value(0.01), 1)) {
(void)({ const Value t272532 = p_109312; ({ const Value t272533[] = {Value((0.5 * num(G17_109314))), Value(function(w20595, "", 1, {}, 2))}; invoke(t272532, NM(1012), SITE(180284), t272533, uint32_t(2)); }); });
}
for (Walk t272534(listed({Value((-5.25)), Value(4.98)})); t272534.next();) { Value a2_109323 = t272534.now();
{
(void)({ const Value t272535 = p_109312; ({ const Value t272536[] = {listed({listed({Value((num(a2_109323) - 0.2)), Value(3.95)}), listed({Value((num(a2_109323) - 0.14)), Value(4.36)}), listed({add(a2_109323, Value(0.14)), Value(4.36)}), listed({add(a2_109323, Value(0.2)), Value(3.95)})}), TX(17233), Value(0.0)}; invoke(t272535, NM(236), SITE(180285), t272536, uint32_t(3)); }); });
(void)({ const Value t272537 = p_109312; ({ const Value t272538[] = {a2_109323, Value(4.15), Value(1.3), G.WARM26_5630, Value(0.5)}; invoke(t272537, NM(329), SITE(180286), t272538, uint32_t(5)); }); });
}
}
Value w_109315 = (({ Value t272541 = get(c2_109313, NM(147), SITE(180288)); less(t272541, Value(G.COME_5664), 1); }) ? ({ const Value t272539 = G.bank6_5671; ({ const Value t272540[] = {c2_109313}; invoke(t272539, NM(105), SITE(180287), t272540, uint32_t(1)); }); }) : null);
if (truthy(({ Value t272543; t272543 = ({ const Value t272544 = w_109315; if (t272544.none()) goto L272542; get(t272544, NM(1154), SITE(180289)); }); L272542: t272543; }))) {
(void)({ const Value t272545 = p_109312; ({ const Value t272546[] = {get(w_109315, NM(108), SITE(180290)), Value((-0.42)), Value(function(w20596, "", 1, {}, 2))}; invoke(t272545, NM(447), SITE(180291), t272546, uint32_t(3)); }); });
}
return undefined;
}
// box10 171747
Value f20647(Value a2_109498, Value b_109499, Value c3_109500, Value d_109501, Value col_109502, Value x_109480) { Globals& G = *now_; 
(void)({ const Value t273175 = col_109502; set(x_109480, NM(25), t273175, SITE(180922)); t273175; });
(void)({ const Value t273176 = x_109480; ({ const Value t273177[] = {a2_109498, b_109499, c3_109500, d_109501}; invoke(t273176, NM(44), SITE(180923), t273177, uint32_t(4)); }); });
(void)({ const Value t273178 = G.INK18_5677; set(x_109480, NM(173), t273178, SITE(180924)); t273178; });
(void)({ const double t273179 = 1.0; set(x_109480, NM(177), Value(t273179), SITE(180925)); t273179; });
(void)({ const Value t273180 = x_109480; ({ const Value t273181[] = {a2_109498, b_109499, c3_109500, d_109501}; invoke(t273180, NM(378), SITE(180926), t273181, uint32_t(4)); }); });
return undefined;
}
// function 172134
Value w20678(const Call& c) { (void)c;   const Value e_109742 = c.fn->held_()[0]; const Value q2_109740 = c.fn->held_()[1];  Value p_109743 = c[0]; 
return ({ const Value t273767 = p_109743; ({ const Value t273768[] = {Value((-0.078)), Value((-0.045)), Value(function(w20679, "", 1, {e_109742}, 2)), Value((0.1 - (0.05 * num(q2_109740)))), Value(0.0262)}; invoke(t273767, NM(447), SITE(181440), t273768, uint32_t(5)); }); });
}
// function 172211
Value w20701(const Call& c) { Globals& G = *now_; (void)c;   const Value b_109774 = c.fn->held_()[0]; const double h4_109770 = num(c.fn->held_()[1]); Box* z_109804 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double th2_109768 = num(c.fn->held_()[3]);  Value p2_109806 = c[0]; 
Value u_109807 = ({ const Value t273914[] = {Value(0.052), Value((-0.098)), b_109774}; call(G.mix35_5679, undefined, t273914, uint32_t(3)); });
(void)({ const Value t273915 = p2_109806; ({ const Value t273916[] = {listed({listed({u_109807, Value((((-h4_109770) / 2.0) - 0.0015))}), listed({add(u_109807, Value(0.002)), Value((less(z_109804->v, Value((th2_109768 - 0.004)), 1) ? ((h4_109770 / 2.0) + 0.001) : ((-h4_109770) / 2.0)))})}), (less(z_109804->v, Value((th2_109768 - 0.004)), 1) ? TX(17344) : TX(17345)), Value(0.0062)}; invoke(t273915, NM(198), SITE(181501), t273916, uint32_t(3)); }); });
return undefined;
}
// function 172570
Value w20753(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109979 = c.fn->held_()[0]; const Value h4_109980 = c.fn->held_()[1]; const Value c2_109981 = c.fn->held_()[2]; const Value e_109982 = c.fn->held_()[3];  Value p3_109983 = c[0]; 
(void)({ const Value t274322 = p3_109983; ({ const Value t274323[] = {Value(0.0), Value((num(w_109979) * 1.4)), Value(0.45), Value(0.007)}; invoke(t274322, NM(330), SITE(181819), t274323, uint32_t(4)); }); });
(void)({ const Value t274324 = p3_109983; ({ const Value t274325[] = {Value((-num(w_109979))), Value(0.0), Value((2.0 * num(w_109979))), h4_109980, ({ const Value t274326 = p3_109983; ({ const Value t274327[] = {Value((-num(w_109979))), Value(0.0), w_109979, Value(0.0), listed({Value(0.0), TX(17386)}), listed({Value(0.35), c2_109981}), listed({Value(1.0), TX(17387)})}; invoke(t274326, NM(251), SITE(181820), t274327, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t274324, NM(152), SITE(181821), t274325, uint32_t(8)); }); });
(void)({ const Value t274328 = p3_109983; ({ const Value t274329[] = {Value(((-num(w_109979)) - 0.002)), Value((num(h4_109980) - 0.004)), Value(((2.0 * num(w_109979)) + 0.004)), Value(0.016), ({ const Value t274330 = p3_109983; ({ const Value t274331[] = {Value((-num(w_109979))), Value(0.0), w_109979, Value(0.0), listed({Value(0.0), TX(17388)}), listed({Value(0.35), e_109982}), listed({Value(1.0), TX(17389)})}; invoke(t274330, NM(251), SITE(181822), t274331, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t274328, NM(152), SITE(181823), t274329, uint32_t(8)); }); });
(void)({ const Value t274332 = p3_109983; ({ const Value t274333[] = {Value(0.0), add(h4_109980, Value(0.018)), Value(0.008), e_109982, G.INK19_5703, Value(0.0014)}; invoke(t274332, NM(137), SITE(181824), t274333, uint32_t(6)); }); });
(void)({ const Value t274334 = p3_109983; ({ const Value t274335[] = {Value(((-num(w_109979)) + 0.001)), Value(0.012), Value(((2.0 * num(w_109979)) - 0.002)), Value(0.006), e_109982, Value(0.0)}; invoke(t274334, NM(152), SITE(181825), t274335, uint32_t(6)); }); });
return undefined;
}
// starter 173424
Value w20864(const Call& c) { (void)c;     Value q2_110506 = c[0]; 
return made(SHAPE(2786), {Value(10.5), Value(8.4), listed({TX(3360), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(668), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(668), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(668), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4418), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1274), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4634), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w20865, "back", 1, {}, 2)), Value(function(w20866, "live", 2, {}, 2))});
}
// function 173636
Value w20902(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110576 = c.fn->held_()[0];  Value p2_110586 = c[0]; 
return ({ const Value t275805[] = {p2_110586, Value(2.2), TX(679), made(SHAPE(1086), {t_110576, TX(62)})}; call(G.man2_5760, undefined, t275805, uint32_t(4)); });
}
// back 173759
Value w20924(const Call& c) { Globals& G = *now_; (void)c;     Value p_110643 = c[0]; Value w_110644 = c[1]; Value h4_110645 = c[2]; 
(void)({ const Value t275923[] = {p_110643, Value((-0.1)), add(w_110644, Value(0.2)), h4_110645, TX(17582)}; call(G.block6_5772, undefined, t275923, uint32_t(5)); });
(void)({ const Value t275924 = p_110643; ({ const Value t275925[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17583), G.INK21_5750}; invoke(t275924, NM(152), SITE(182672), t275925, uint32_t(6)); }); });
(void)({ const Value t275926 = p_110643; ({ const Value t275927[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4152), G.INK21_5750}; invoke(t275926, NM(152), SITE(182673), t275927, uint32_t(6)); }); });
(void)({ const Value t275928 = p_110643; ({ const Value t275929[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1712)}; invoke(t275928, NM(152), SITE(182674), t275929, uint32_t(5)); }); });
(void)({ const Value t275930 = p_110643; ({ const Value t275931[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17584), G.INK21_5750, Value(0.02)}; invoke(t275930, NM(152), SITE(182675), t275931, uint32_t(7)); }); });
for (Walk t275932(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t275932.next();) { const Value t275933 = listOf(t275932.now()); Value a2_110646 = element(t275933, 0.0); Value y_110647 = element(t275933, 1.0);
{
(void)({ const Value t275934 = p_110643; ({ const Value t275935[] = {a2_110646, y_110647, Value(0.38), Value(0.27), TX(17585), G.INK21_5750, Value(0.01)}; invoke(t275934, NM(152), SITE(182676), t275935, uint32_t(7)); }); });
(void)({ const Value t275936 = p_110643; ({ const Value t275937[] = {add(a2_110646, Value(0.04)), add(y_110647, Value(0.05)), Value(0.3), Value(0.05), TX(4195), Value(0.0)}; invoke(t275936, NM(152), SITE(182677), t275937, uint32_t(6)); }); });
(void)({ const Value t275938 = p_110643; ({ const Value t275939[] = {add(a2_110646, Value(0.04)), add(y_110647, Value(0.15)), Value(0.3), Value(0.05), TX(4195), Value(0.0)}; invoke(t275938, NM(152), SITE(182678), t275939, uint32_t(6)); }); });
}
}
(void)({ const Value t275940[] = {p_110643, w_110644, TX(17586)}; call(G.tarmac2_5771, undefined, t275940, uint32_t(3)); });
{ double i_110648 = 0.0;
for (; (i_110648 < 26.0); (i_110648 = (i_110648 + 1.0))) {
{
double a2_110649 = (num(({ const Value t275942[] = {Value(9.0), Value(i_110648)}; call(G.hash_228, undefined, t275942, uint32_t(2)); })) * num(w_110644));
(void)({ const Value t275943 = p_110643; ({ const Value t275944[] = {listed({listed({Value(a2_110649), Value(G.BACK6_5754)}), listed({Value((a2_110649 + (0.04 * (num(({ const Value t275945[] = {Value(8.0), Value(i_110648)}; call(G.hash_228, undefined, t275945, uint32_t(2)); })) - 0.5)))), Value(({ double t275947 = (G.BACK6_5754 + 0.08); (t275947 + (0.1 * num(({ const Value t275946[] = {Value(7.0), Value(i_110648)}; call(G.hash_228, undefined, t275946, uint32_t(2)); })))); }))})}), TX(17587), Value(0.014)}; invoke(t275943, NM(198), SITE(182679), t275944, uint32_t(3)); }); });
}
} }
return undefined;
}
// lend 173847
Value w20936(const Call& c) { (void)c;     Value q2_110682 = c[0]; 
return made(SHAPE(2791), {Value(10.2), Value(8.2), listed({TX(3379), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4440), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4418), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3980), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4457), Value((-8.0)), Value(0.3)})}), Value(function(w20937, "live", 2, {q2_110682}, 2))});
}
// live 173853
Value w20937(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110682 = c.fn->held_()[0];  Value p_110683 = c[0]; Value t_110684 = c[1]; 
(void)({ const Value t276022[] = {p_110683, get(q2_110682, NM(872), SITE(182725)), Value(6.4)}; call(G.auto_5764, undefined, t276022, uint32_t(3)); });
Value x_110685 = ({ const Value t276023[] = {Value((-0.9)), Value(2.35), ({ const Value t276024[] = {Value((num(t_110684) / 3.0))}; call(G.clamp52_5751, undefined, t276024, uint32_t(1)); })}; call(G.mix38_5752, undefined, t276023, uint32_t(3)); }); double r_110686 = 0.31; double flat11_110687 = (0.02 * Jmax(0.0, num(({ const Value t276025[] = {Value((num(x_110685) / r_110686))}; call(G.sin9_5755, undefined, t276025, uint32_t(1)); }))));
(void)({ const Value t276026[] = {p_110683, Value((num(x_110685) - 0.62)), get(q2_110682, NM(49), SITE(182726)), ({ Obj* t276027 = object(3); t276027->put(NM(147), t_110684); t276027->put(NM(139), Value(1.0)); copyInto(t276027, (less(t_110684, Value(3.0), 0) ? made(SHAPE(2810), {Value((num(x_110685) * 4.8)), Value(1.0), made(SHAPE(644), {listed({Value(0.46), Value((-0.72))}), listed({Value(0.42), Value((-0.74))}), Value(0.34)})}) : (less(t_110684, Value(4.4), 0) ? made(SHAPE(925), {made(SHAPE(1439), {listed({Value(0.46), Value((-0.74))}), listed({Value(0.4), Value((-0.76))}), Value(0.36), Value(0.86), Value(0.2)})}) : made(SHAPE(925), {made(SHAPE(97), {listed({({ const Value t276028[] = {Value(0.4), Value(0.55), ({ const Value t276029[] = {t_110684, Value(4.4), Value(5.0)}; call(G.st3_5707, undefined, t276029, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276028, uint32_t(3)); }), ({ const Value t276030[] = {Value((-0.5)), Value(0.02), ({ const Value t276031[] = {t_110684, Value(4.4), Value(5.0)}; call(G.st3_5707, undefined, t276031, uint32_t(3)); })}; call(G.mix38_5752, undefined, t276030, uint32_t(3)); })}), listed({Value(0.22), Value((-0.42))})})})))); Value{t276027}; })}; call(G.man2_5760, undefined, t276026, uint32_t(4)); });
(void)({ const Value t276032 = p_110683; ({ const Value t276033[] = {x_110685, Value(0.3), Value(0.5), Value(0.04)}; invoke(t276032, NM(330), SITE(182727), t276033, uint32_t(4)); }); });
(void)({ const Value t276034 = p_110683; ({ const Value t276035[] = {x_110685, Value((r_110686 - flat11_110687)), Value(function(w20938, "", 1, {x_110685, Value(r_110686), t_110684}, 2))}; invoke(t276034, NM(447), SITE(182728), t276035, uint32_t(3)); }); });
return undefined;
}
// function 174265
Value w21008(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110860 = c[0]; 
(void)({ const Value t276605 = p2_110860; ({ const Value t276606[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7107), G.INK21_5750, Value(0.01)}; invoke(t276605, NM(152), SITE(182919), t276606, uint32_t(7)); }); });
{ Box* i_110861 = box(Value(0.0));
for (bool t276607 = false;; t276607 = true) { if (t276607) { i_110861 = box(i_110861->v); (i_110861->v = Value((num(i_110861->v) + 1.0)));
 } if (!less(i_110861->v, Value(7.0), 0)) break;
(void)({ const Value t276608 = p2_110860; ({ const Value t276609[] = {Value((0.14 + (num(i_110861->v) * 0.16))), Value(0.16), Value(function(w21009, "", 1, {Value(reinterpret_cast<uint64_t>(i_110861), 0)}, 2)), Value(0.0)}; invoke(t276608, NM(447), SITE(182920), t276609, uint32_t(4)); }); });
} }
return undefined;
}
// chalk 175120
Value w21120(const Call& c) { Globals& G = *now_; (void)c;     Value p_111264 = c[0]; Value a2_111265 = c[1]; Value t_111266 = c[2]; Value t277500 = c[3]; if (t277500.undef()) t277500 = TX(17820); Value s2_111267 = t277500; 
double x02_111268 = (num(a2_111265) - (num(({ Value t277501 = get(element(G.ART_1499, 59.0), NM(563), SITE(183416)); add(t277501, get(element(G.ART_1499, 59.0), NM(561), SITE(183417))); })) / 2.0));
(void)({ const Value t277502 = p_111264; ({ const Value t277503[] = {Value((x02_111268 + 0.45)), Value(0.97), Value(function(w21121, "", 1, {s2_111267}, 2)), Value((-0.02))}; invoke(t277502, NM(447), SITE(183418), t277503, uint32_t(4)); }); });
return undefined;
}
// function 175299
Value w21151(const Call& c) { (void)c;   const Value q2_111328 = c.fn->held_()[0];  Value p3_111339 = c[0]; 
return ({ const Value t277744 = p3_111339; ({ const Value t277745[] = {({ const Value t277749 = ({ Value t277747; t277747 = ({ const Value t277748 = get(q2_111328, NM(872), SITE(183536)); if (t277748.none()) goto L277746; get(t277748, NM(135), SITE(183537)); }); L277746: t277747; }); !t277749.none() ? t277749 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(870), {({ const Value t277753 = ({ Value t277751; t277751 = ({ const Value t277752 = get(q2_111328, NM(872), SITE(183538)); if (t277752.none()) goto L277750; get(t277752, NM(1049), SITE(183539)); }); L277750: t277751; }); !t277753.none() ? t277753 : Value(0.0); }), Value(2.0)})}; invoke(t277744, NM(957), SITE(183540), t277745, uint32_t(5)); }); });
}
// function 175739
Value w21231(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111517 = c[0]; 
return ({ const Value t278362[] = {p2_111517, made(SHAPE(812), {Value(0.0)})}; call(G.compressor_1713, undefined, t278362, uint32_t(2)); });
}
// function 175906
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111580 = c[0]; 
return ({ const Value t278586[] = {p2_111580, Value(2.0)}; call(G.lying_1693, undefined, t278586, uint32_t(2)); });
}
// back 175925
Value w21259(const Call& c) { Globals& G = *now_; (void)c;     Value p_111583 = c[0]; Value w_111584 = c[1]; Value h4_111585 = c[2]; 
(void)({ const Value t278592[] = {p_111583, w_111584, h4_111585, TX(18017), TX(18018)}; call(G.night10_5769, undefined, t278592, uint32_t(5)); });
Value l_111586 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_111587 = 0.0;
for (; (i_111587 <= 14.0); (i_111587 = (i_111587 + 1.0))) {
(void)({ const Value t278594 = l_111586; ({ const Value t278595[] = {listed({Value((({ double t278596 = (i_111587 / 14.0); (t278596 * num(add(w_111584, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t278597[] = {Value(i_111587), Value(11.0)}; call(G.hash_228, undefined, t278597, uint32_t(2)); })))))})}; invoke(t278594, NM(2), SITE(183885), t278595, uint32_t(1)); }); });
} }
(void)({ const Value t278598 = l_111586; ({ const Value t278599[] = {listed({add(w_111584, Value(0.2)), Value(0.3)})}; invoke(t278598, NM(2), SITE(183886), t278599, uint32_t(1)); }); });
(void)({ const Value t278600 = p_111583; ({ const Value t278601[] = {l_111586, TX(18019), Value(0.0)}; invoke(t278600, NM(236), SITE(183887), t278601, uint32_t(3)); }); });
(void)({ const Value t278602 = p_111583; ({ const Value t278603[] = {Value((-0.1)), Value((-2.0)), add(w_111584, Value(0.2)), Value(2.42), ({ const Value t278604 = p_111583; ({ const Value t278605[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18020)}), listed({Value(1.0), TX(18021)})}; invoke(t278604, NM(251), SITE(183888), t278605, uint32_t(6)); }); }), Value(0.0)}; invoke(t278602, NM(152), SITE(183889), t278603, uint32_t(6)); }); });
{ double i_111588 = 0.0;
for (; (i_111588 < 34.0); (i_111588 = (i_111588 + 1.0))) {
{
double a2_111589 = (num(({ const Value t278607[] = {Value(i_111588), Value(1.0)}; call(G.hash_228, undefined, t278607, uint32_t(2)); })) * num(w_111584)); double b_111590 = (0.34 - (0.95 * Jpow(num(({ const Value t278608[] = {Value(i_111588), Value(2.0)}; call(G.hash_228, undefined, t278608, uint32_t(2)); })), 1.4))); double s2_111591 = (0.12 + (0.3 * (0.4 - b_111590)));
(void)({ const Value t278609 = p_111583; ({ const Value t278610[] = {listed({listed({Value(a2_111589), Value(b_111590)}), listed({Value((a2_111589 + s2_111591)), Value((b_111590 + 0.03))}), listed({Value((a2_111589 + (s2_111591 * 1.8))), Value((b_111590 - 0.01))})}), TX(18022), Value(0.008)}; invoke(t278609, NM(198), SITE(183890), t278610, uint32_t(3)); }); });
}
} }
(void)({ const Value t278611 = p_111583; ({ const Value t278612[] = {Value((-0.1)), Value(0.3), add(w_111584, Value(0.2)), Value(0.02), TX(4521), Value(0.0)}; invoke(t278611, NM(152), SITE(183891), t278612, uint32_t(6)); }); });
return undefined;
}
// boards10 176128
Value w21284(const Call& c) { Globals& G = *now_; (void)c;     Value p_111664 = c[0]; Value w_111665 = c[1]; Value h4_111666 = c[2]; Value t278794 = c[3]; if (t278794.undef()) t278794 = TX(17504); Value c2_111667 = t278794; 
(void)({ const Value t278795 = p_111664; ({ const Value t278796[] = {Value((-0.1)), Value((-0.2)), add(w_111665, Value(0.2)), add(h4_111666, Value(0.4)), c2_111667, Value(0.0)}; invoke(t278795, NM(152), SITE(183982), t278796, uint32_t(6)); }); });
{ double i_111668 = 0.0;
for (; (i_111668 < 6.0); (i_111668 = (i_111668 + 1.0))) {
{
(void)({ const Value t278798 = p_111664; ({ const Value t278799[] = {listed({listed({Value((-0.1)), Value((((num(h4_111666) * i_111668) / 5.0) - 0.02))}), listed({add(w_111665, Value(0.1)), Value((((num(h4_111666) * i_111668) / 5.0) - 0.02))})}), TX(18042), Value(0.003)}; invoke(t278798, NM(198), SITE(183983), t278799, uint32_t(3)); }); });
{ double n3_111669 = 0.0;
for (; (n3_111669 < 7.0); (n3_111669 = (n3_111669 + 1.0))) {
(void)({ const Value t278801 = p_111664; ({ const Value t278802[] = {listed({listed({Value((num(({ const Value t278803[] = {Value(i_111668), Value(n3_111669)}; call(G.hash_228, undefined, t278803, uint32_t(2)); })) * num(w_111665))), Value(({ double t278806 = (((num(h4_111666) * i_111668) / 5.0) + 0.02); (t278806 + ({ double t278805 = (0.1 * num(h4_111666)); (t278805 * num(({ const Value t278804[] = {Value(n3_111669), Value(i_111668)}; call(G.hash_228, undefined, t278804, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t278807[] = {Value(i_111668), Value(n3_111669)}; call(G.hash_228, undefined, t278807, uint32_t(2)); })) * num(w_111665)) + 0.12)), Value(({ double t278810 = (((num(h4_111666) * i_111668) / 5.0) + 0.02); (t278810 + ({ double t278809 = (0.1 * num(h4_111666)); (t278809 * num(({ const Value t278808[] = {Value(n3_111669), Value(i_111668)}; call(G.hash_228, undefined, t278808, uint32_t(2)); }))); })); }))})}), TX(18043), Value(0.0016)}; invoke(t278801, NM(198), SITE(183984), t278802, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// MUG 176166
Value w21293(const Call& c) { (void)c;     Value p_111699 = c[0]; Value a2_111700 = c[1]; Value b_111701 = c[2]; Value c2_111702 = c[3]; Value t278871 = c[4]; if (t278871.undef()) t278871 = Value(1.0); Value s2_111703 = t278871; 
return ({ const Value t278872 = p_111699; ({ const Value t278873[] = {a2_111700, b_111701, Value(function(w21294, "", 1, {c2_111702}, 2)), Value(0.0), s2_111703}; invoke(t278872, NM(447), SITE(184017), t278873, uint32_t(5)); }); });
}
// live 176408
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value p_111872 = c[0]; Value t_111873 = c[1]; Value q3_111874 = c[2]; 
(void)({ const Value t279311[] = {p_111872, Value(1.22), Value(((num(get(q3_111874, NM(215), SITE(184219))) * 0.14) + 0.03)), TX(17475), Value(1.5)}; call(G.MUG_5865, undefined, t279311, uint32_t(5)); });
(void)({ const Value t279312[] = {p_111872, t_111873, Value(1.22), Value(((num(get(q3_111874, NM(215), SITE(184220))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5768, undefined, t279312, uint32_t(5)); });
(void)({ double t279316 = (num(({ const Value t279313[] = {q3_111874, Value(1.25)}; call(G.pit2_5852, undefined, t279313, uint32_t(2)); })) - 0.04); f6285(p_111872, TX(14752), 0.56, Value(t279316), 1.25, made(SHAPE(2898), {t_111873, TX(976), listed({Value(0.26), Value((-0.3))}), TX(4721), Value(function(w21348, "what", 2, {}, 2)), ({ const Value t279314 = q3_111874; ({ const Value t279315[] = {TX(14752), t_111873}; invoke(t279314, NM(2343), SITE(184221), t279315, uint32_t(2)); }); }), (equal(get(q3_111874, NM(946), SITE(184222)), TX(8063)) ? TX(2) : ((Jmod(num(t_111873), 8.0) > 4.0) ? TX(2770) : TX(2))), TX(4693)})); });
return undefined;
}
// function 176771
Value w21425(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112116 = c[0]; 
(void)({ const Value t279886[] = {p3_112116, TX(18218), Value(0.03), Value(0.055), Value(0.019), TX(17473)}; call(G.hand5_5849, undefined, t279886, uint32_t(6)); });
(void)({ const Value t279887[] = {p3_112116, TX(18219), Value(0.03), Value(0.026), Value(0.021), TX(17473)}; call(G.hand5_5849, undefined, t279887, uint32_t(6)); });
return undefined;
}
// counter 176850
Value w21443(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112164 = c[0]; 
return ({ const Value t279993[] = {Value(0.72), Value(0.0), Value(function(w21444, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(0.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(0.7), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(1.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(1.7), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(2.2), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4449), Value((-5.0)), Value(0.5)}), listed({Value(3.6), TX(4449), Value((-4.0)), Value(0.5)})}), Value(function(w21445, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279993, uint32_t(4)); });
}
// function 176890
Value w21452(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112195 = c[0]; 
return ({ const Value t280050[] = {p2_112195, Value(0.0), Value(0.0), Value(0.15), made(SHAPE(2832), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5825, undefined, t280050, uint32_t(5)); });
}
// live 176920
Value w21462(const Call& c) { Globals& G = *now_; (void)c;     Value p_112223 = c[0]; Value t_112224 = c[1]; Value q3_112225 = c[2]; 
double y_112226 = ((num(get(q3_112225, NM(215), SITE(184593))) / 2.0) + 0.05); Value d_112227 = (equal(get(q3_112225, NM(946), SITE(184594)), TX(8661)) ? ({ const Value t280094[] = {({ const Value t280095[] = {q3_112225, t_112224}; call(G.now3_5854, undefined, t280095, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st3_5707, undefined, t280094, uint32_t(3)); }) : Value(0.0)); double s2_112228 = ({ double t280097 = (0.16 * num(({ const Value t280096[] = {Value((num(t_112224) * 1.9))}; call(G.sin11_5808, undefined, t280096, uint32_t(1)); }))); (t280097 * (truthy(get(q3_112225, NM(541), SITE(184595))) ? 0.0 : 1.0)); });
(void)f6293(p_112223, TX(4753), Value(0.14), Value((y_112226 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_5857, NM(2065), SITE(184596)));
(void)({ const Value t280098 = p_112223; ({ const Value t280099[] = {Value(0.31), Value(((y_112226 + 0.01) - (0.06 * num(d_112227)))), Value(function(w21463, "", 1, {}, 2)), Value(s2_112228)}; invoke(t280098, NM(447), SITE(184597), t280099, uint32_t(4)); }); });
(void)({ double t280101 = (0.6 - (0.08 * num(d_112227))); double t280102 = ((y_112226 - 0.19) + (0.05 * num(d_112227))); f6293(p_112223, TX(228), Value(t280101), Value(t280102), Value(0.16), 0.95, ({ Obj* t280100 = object(2); copyInto(t280100, get(G.CUFF_5857, NM(2122), SITE(184598))); t280100->put(NM(139), Value((-1.0))); Value{t280100}; })); });
return undefined;
}
// do 177529
Value w21558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_112420 = c[0]; 
Value next3_112421 = undefined;
{ try {
(void)(next3_112421 = ({ Arr* t280918 = array(2); t280918->push(get(self, NM(77), SITE(185414))); spread(t280918, a2_112420); const Value t280918r = call(G.act2_7204, undefined, t280918->a, uint32_t(t280918->n)); keep(t280918); t280918r; }));
}
 catch (Thrown& t280917) { (void)t280917; Value e_112426 = t280917.v;
(void)({ const Value t280919 = get(e_112426, NM(2652), SITE(185415)); set(self, NM(1540), t280919, SITE(185416)); t280919; });
return ({ const Value t280920 = self; ({ const Value t280921[] = {Value(true)}; invoke(t280920, NM(322), SITE(185417), t280921, uint32_t(1)); }); });
} }
Value was_112422 = get(self, NM(77), SITE(185418));
(void)({ const Value t280922 = next3_112421; set(self, NM(77), t280922, SITE(185419)); t280922; });
(void)({ const Value t280923 = self; invoke(t280923, NM(31), SITE(185420), nullptr, uint32_t(0)); });
(void)({ const Value t280924 = self; ({ const Value t280925[] = {was_112422}; invoke(t280924, NM(2175), SITE(185421), t280925, uint32_t(1)); }); });
Value show4_112423 = ({ const Value t280926 = get(self, NM(377), SITE(185422)); ({ const Value t280927[] = {a2_112420, was_112422, next3_112421}; invoke(t280926, NM(1979), SITE(185423), t280927, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t280928 = self; ({ const Value t280929[] = {element(a2_112420, 0.0), was_112422, next3_112421, show4_112423}; invoke(t280928, NM(1154), SITE(185424), t280929, uint32_t(4)); }); }), SITE(185425)))) {
(void)(show4_112423 = null);
}
(void)({ const Value t280930 = null; set(self, NM(1540), t280930, SITE(185426)); t280930; });
(void)({ const Value t280931 = null; set(self, NM(316), t280931, SITE(185427)); t280931; });
(void)({ const Value t280932 = null; set(self, NM(4119), t280932, SITE(185428)); t280932; });
Value n3_112424 = element(a2_112420, 0.0); double id_112425 = num(element(a2_112420, 1.0));
if (truthy(({ const Value t280933 = listed({TX(4627), TX(4628)}); ({ const Value t280934[] = {n3_112424}; invoke(t280933, NM(292), SITE(185429), t280934, uint32_t(1)); }); }))) {
return ({ const Value t280935 = self; ({ const Value t280936[] = {TX(2937)}; invoke(t280935, NM(4115), SITE(185430), t280936, uint32_t(1)); }); });
}
if (truthy(({ const bool t280938 = equal(n3_112424, TX(3382)); !t280938 ? Value(t280938) : ({ const Value t280937 = self; invoke(t280937, NM(1940), SITE(185431), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t280939 = self; invoke(t280939, NM(1834), SITE(185432), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t280943 = (equal(n3_112424, TX(2937)) && !truthy(get(next3_112421, NM(499), SITE(185433)))); !t280943 ? Value(t280943) : ({ Value t280941; t280941 = ({ const Value t280942 = get(next3_112421, NM(2110), SITE(185434)); if (t280942.none()) goto L280940; lengthOf(t280942, SITE(185435)); }); L280940: t280941; }); }))) {
(void)({ const Value t280944 = made(SHAPE(2927), {glue({TX(3697), get(next3_112421, NM(411), SITE(185436)), TX(220), get(next3_112421, NM(1965), SITE(185437)), TX(220), get(next3_112421, NM(131), SITE(185438))}), get(next3_112421, NM(2110), SITE(185439)), get(next3_112421, NM(1965), SITE(185440))}); set(self, NM(4119), t280944, SITE(185441)); t280944; });
}
if (truthy(({ const Value t280945 = listed({TX(4629), TX(2937), TX(15948), TX(3379), TX(2461), TX(4105), TX(3334), TX(2828), TX(3004), TX(16246)}); ({ const Value t280946[] = {n3_112424}; invoke(t280945, NM(292), SITE(185442), t280946, uint32_t(1)); }); }))) {
return ({ const Value t280947 = self; ({ const Value t280948[] = {TX(2937)}; invoke(t280947, NM(4115), SITE(185443), t280948, uint32_t(1)); }); });
}
if ((equal(n3_112424, TX(4625)) && !truthy(({ const Value t280949 = get(next3_112421, NM(1782), SITE(185444)); ({ const Value t280950[] = {Value(function(w21559, "", 1, {Value(id_112425)}, 2))}; invoke(t280949, NM(55), SITE(185445), t280950, uint32_t(1)); }); })))) {
{
(void)({ const Value t280951 = self; ({ const Value t280952[] = {TX(3677)}; invoke(t280951, NM(4115), SITE(185446), t280952, uint32_t(1)); }); });
(void)({ const Value t280955 = get(({ const Value t280953 = get(next3_112421, NM(2099), SITE(185447)); ({ const Value t280954[] = {Value((-1.0))}; invoke(t280953, NM(53), SITE(185448), t280954, uint32_t(1)); }); }), NM(147), SITE(185449)); set(self, NM(1540), t280955, SITE(185450)); t280955; });
return ({ const Value t280956 = self; ({ const Value t280957[] = {Value(true)}; invoke(t280956, NM(322), SITE(185451), t280957, uint32_t(1)); }); });
}
}
if (equal(n3_112424, TX(4625))) {
{
double x_112428 = ({ Value t280962 = get(({ const Value t280958 = get(was_112422, NM(1782), SITE(185452)); ({ const Value t280959[] = {Value(function(w21560, "", 1, {Value(id_112425)}, 2))}; invoke(t280958, NM(370), SITE(185453), t280959, uint32_t(1)); }); }), NM(535), SITE(185454)); (num(t280962) - num(get(({ const Value t280960 = get(next3_112421, NM(1782), SITE(185455)); ({ const Value t280961[] = {Value(function(w21561, "", 1, {Value(id_112425)}, 2))}; invoke(t280960, NM(370), SITE(185456), t280961, uint32_t(1)); }); }), NM(535), SITE(185457)))); });
(void)({ const Value t280964 = ((x_112428 > 0.0) ? glue({({ const Value t280963[] = {Value(x_112428)}; call(G.___5882, undefined, t280963, uint32_t(1)); }), TX(18324)}) : TX(18325)); set(self, NM(1540), t280964, SITE(185458)); t280964; });
}
}
if ((equal(n3_112424, TX(14479)) && ({ Value t280965 = lengthOf(get(next3_112421, NM(1998), SITE(185459)), SITE(185460)); less(t280965, lengthOf(get(was_112422, NM(1998), SITE(185461)), SITE(185462)), 0); }))) {
{
(void)({ const Value t280966 = self; ({ const Value t280967[] = {TX(2937)}; invoke(t280966, NM(4115), SITE(185463), t280967, uint32_t(1)); }); });
(void)({ const Value t280970 = get(({ const Value t280968 = get(next3_112421, NM(2099), SITE(185464)); ({ const Value t280969[] = {Value((-1.0))}; invoke(t280968, NM(53), SITE(185465), t280969, uint32_t(1)); }); }), NM(147), SITE(185466)); set(self, NM(1540), t280970, SITE(185467)); t280970; });
return ({ const Value t280971 = self; ({ const Value t280972[] = {Value(true)}; invoke(t280971, NM(322), SITE(185468), t280972, uint32_t(1)); }); });
}
}
if ((((equal(n3_112424, TX(2900)) || equal(n3_112424, TX(2867))) || equal(n3_112424, TX(181))) || equal(n3_112424, TX(41)))) {
(void)({ const Value t280973 = listed({TX(1165), Value(toStr(Value(id_112425)))}); set(self, NM(53), t280973, SITE(185469)); t280973; });
}
if (equal(n3_112424, TX(1165))) {
(void)({ const Value t280974 = listed({TX(1165), glue({Value(id_112425), TX(119), element(a2_112420, 2.0)})}); set(self, NM(53), t280974, SITE(185470)); t280974; });
}
if (truthy(({ const bool t280975 = equal(n3_112424, TX(921)); !t280975 ? Value(t280975) : get(next3_112421, NM(798), SITE(185471)); }))) {
{
(void)({ const Value t280976 = listed({TX(2937)}); set(self, NM(53), t280976, SITE(185472)); t280976; });
}
}
if (truthy(({ const Value t280987 = ({ const Value t280985 = ({ const Value t280977 = listed({TX(200), TX(2429), TX(2778), TX(666), TX(2910), TX(811), TX(2882), TX(1165), TX(2900), TX(181), TX(41), TX(2867), TX(2999), TX(59), TX(2949)}); ({ const Value t280978[] = {n3_112424}; invoke(t280977, NM(292), SITE(185473), t280978, uint32_t(1)); }); }); truthy(t280985) ? t280985 : ({ const bool t280984 = (equal(n3_112424, TX(921)) && !truthy(get(next3_112421, NM(798), SITE(185474)))); !t280984 ? Value(t280984) : ({ const Value t280979 = regex(TX(18326), ""); ({ const Value t280980[] = {({ Value t280982; t280982 = ({ const Value t280983 = get(was_112422, NM(798), SITE(185475)); if (t280983.none()) goto L280981; get(t280983, NM(158), SITE(185476)); }); L280981: t280982; })}; invoke(t280979, NM(225), SITE(185477), t280980, uint32_t(1)); }); }); }); }); !truthy(t280987) ? t280987 : Value(({ Value t280986 = lengthOf(get(next3_112421, NM(2099), SITE(185478)), SITE(185479)); less(t280986, lengthOf(get(was_112422, NM(2099), SITE(185480)), SITE(185481)), 1); })); }))) {
(void)({ const Value t280990 = get(({ const Value t280988 = get(next3_112421, NM(2099), SITE(185482)); ({ const Value t280989[] = {Value((-1.0))}; invoke(t280988, NM(53), SITE(185483), t280989, uint32_t(1)); }); }), NM(147), SITE(185484)); set(self, NM(1540), t280990, SITE(185485)); t280990; });
} else {
if (equal(n3_112424, TX(200))) {
(void)({ const Value t280991 = TX(18327); set(self, NM(1540), t280991, SITE(185486)); t280991; });
}
}
if ((equal(n3_112424, TX(921)) && equal(({ Value t280993; t280993 = ({ const Value t280994 = get(was_112422, NM(798), SITE(185487)); if (t280994.none()) goto L280992; get(t280994, NM(158), SITE(185488)); }); L280992: t280993; }), TX(2827)))) {
(void)({ const Value t281001 = ({ const Value t280999 = ({ const Value t280997 = ({ const Value t280995 = get(next3_112421, NM(2099), SITE(185489)); ({ const Value t280996[] = {lengthOf(get(was_112422, NM(2099), SITE(185490)), SITE(185491))}; invoke(t280995, NM(226), SITE(185492), t280996, uint32_t(1)); }); }); ({ const Value t280998[] = {Value(function(w21562, "", 1, {}, 2))}; invoke(t280997, NM(16), SITE(185493), t280998, uint32_t(1)); }); }); ({ const Value t281000[] = {TX(220)}; invoke(t280999, NM(17), SITE(185494), t281000, uint32_t(1)); }); }); set(self, NM(1540), t281001, SITE(185495)); t281001; });
}
if (equal(n3_112424, TX(16279))) {
(void)({ const Value t281002 = TX(18328); set(self, NM(1540), t281002, SITE(185496)); t281002; });
}
if (equal(n3_112424, TX(811))) {
(void)({ const Value t281003 = listed({TX(213), Value(toStr(Value(id_112425)))}); set(self, NM(53), t281003, SITE(185497)); t281003; });
}
(void)({ const Value t281004 = self; ({ const Value t281005[] = {Value(!equal(n3_112424, TX(811)))}; invoke(t281004, NM(322), SITE(185498), t281005, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(377), SITE(185499)), NM(107), SITE(185500)), NM(1917), SITE(185501)))) {
(void)({ Value t281007; t281007 = ({ const Value t281008 = show4_112423; if (t281008.none()) goto L281006; call(t281008, undefined, nullptr, uint32_t(0)); }); L281006: t281007; });
}
return undefined;
}
// function 177623
Value w21570(const Call& c) { (void)c;   const Value f3_112442 = c.fn->held_()[0];  Value k_112445 = c[0]; 
return Value((equal(element(get(get(f3_112442, NM(232), SITE(185669)), NM(250), SITE(185670)), k_112445), Value(true)) || less(element(get(get(f3_112442, NM(232), SITE(185671)), NM(250), SITE(185672)), k_112445), Value(0.08), 1)));
}
// look7 177812
Value f21593(Value c2_112499) { Globals& G = *now_; 
return made(SHAPE(1085), {get(c2_112499, NM(135), SITE(185980)), ({ const Value t281383[] = {c2_112499}; call(G.coatOf_5031, undefined, t281383, uint32_t(1)); })});
}
// function 177819
Value w21600(const Call& c) { (void)c;     Value q2_112514 = c[0]; 
return element(q2_112514, 1.0);
}
// function 177879
Value w21624(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_112574 = c[0]; 
return glue({TX(18418), Value((num(({ const Value t281665 = get(self, NM(74), SITE(186264)); ({ const Value t281666[] = {c2_112574}; invoke(t281665, NM(2), SITE(186265), t281666, uint32_t(1)); }); })) - 1.0)), TX(14044), (truthy(get(c2_112574, NM(879), SITE(186266))) ? TX(14045) : TX(2)), TX(14051), ({ const Value t281667[] = {get(c2_112574, NM(2017), SITE(186267))}; call(G.h3_5881, undefined, t281667, uint32_t(1)); }), (truthy(({ const Value t281669[] = {c2_112574}; call(G.sum4_5884, undefined, t281669, uint32_t(1)); })) ? glue({TX(18391), ({ const Value t281668[] = {c2_112574}; call(G.sum4_5884, undefined, t281668, uint32_t(1)); }), TX(4842)}) : TX(2)), TX(18292), ({ const Value t281670[] = {({ const Value t281671 = get(c2_112574, NM(879), SITE(186268)); truthy(t281671) ? t281671 : get(c2_112574, NM(495), SITE(186269)); })}; call(G.h3_5881, undefined, t281670, uint32_t(1)); }), TX(14037)});
}
// function 177960
Value w21664(const Call& c) { (void)c;   const Value b_112655 = c.fn->held_()[0];  const Value t281905 = listOf(c[0]); Value v_112656 = element(t281905, 0.0); Value n3_112657 = element(t281905, 1.0); 
return glue({TX(18462), v_112656, TX(4881), (equal(v_112656, b_112655) ? TX(2461) : TX(2)), TX(14026), Value(equal(v_112656, b_112655)), TX(4839), n3_112657, TX(4882)});
}
// function 177967
Value w21667(const Call& c) { Globals& G = *now_; (void)c;   const Value keys4_112662 = c.fn->held_()[0];  Value x_112668 = c[0]; 
return glue({TX(18497), ({ const Value t281930[] = {element(keys4_112662, x_112668)}; call(G.h3_5881, undefined, t281930, uint32_t(1)); }), TX(18498)});
}
// function 178095
Value w21726(const Call& c) { (void)c;      
return null;
}
// next2 179539
Value w21894(const Call& c) { Globals& G = *now_; (void)c;     Value d_112994 = c[0]; 
if (truthy(get(G.S36_5921, NM(1834), SITE(187923)))) {
return undefined;
}
Value l_112995 = ({ const Value t283384[] = {call(G.garageCars_5901, undefined, nullptr, uint32_t(0)), ({ const Value t283385 = G.store4_4662; ({ const Value t283386[] = {TX(13959), TX(2754)}; invoke(t283385, NM(191), SITE(187924), t283386, uint32_t(2)); }); })}; call(G.row4_4651, undefined, t283384, uint32_t(2)); });
(void)({ Value t283392 = G.S36_5921; ({ const Value t283391 = element(l_112995, ({ Value t283390 = ({ Value t283389 = add(({ const Value t283387 = l_112995; ({ const Value t283388[] = {get(G.S36_5921, NM(135), SITE(187925))}; invoke(t283387, NM(372), SITE(187926), t283388, uint32_t(1)); }); }), d_112994); add(t283389, lengthOf(l_112995, SITE(187927))); }); Jmod(num(t283390), num(lengthOf(l_112995, SITE(187928)))); })); set(t283392, NM(135), t283391, SITE(187929)); t283391; }); });
(void)f6317(undefined);
return undefined;
}
// function 179564
Value w21900(const Call& c) { Globals& G = *now_; (void)c;   const Value i_112999 = c.fn->held_()[0];   
return ({ const Value t283413 = G.tour_6167; ({ const Value t283414[] = {Value((truthy(i_112999) ? 1.0 : (-1.0)))}; invoke(t283413, NM(2440), SITE(187946), t283414, uint32_t(1)); }); });
}
// send 180411
Value w22070(const Call& c) { Globals& G = *now_; (void)c;     Value k_113205 = c[0]; Value v_113206 = c[1]; 
return ({ const Value t284401 = G.host3_5902; ({ const Value t284402[] = {k_113205, v_113206}; invoke(t284401, NM(2374), SITE(188890), t284402, uint32_t(2)); }); });
}
// open9 180595
Value w22114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284542 = get(G.S36_5921, NM(2393), SITE(189010)); !truthy(t284542) ? t284542 : Value(!truthy(get(({ const Value t284541[] = {TX(4803)}; call(G.__5894, undefined, t284541, uint32_t(1)); }), NM(979), SITE(189011)))); });
}
// again2 180627
Value w22127(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t284599 = get(G.body2_5895, NM(18), SITE(189045)); ({ const Value t284600[] = {TX(4970)}; invoke(t284599, NM(2401), SITE(189046), t284600, uint32_t(1)); }); }))) {
(void)({ const Value t284602 = ({ const Value t284601[] = {TX(4949)}; call(G.__5894, undefined, t284601, uint32_t(1)); }); invoke(t284602, NM(4116), SITE(189047), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_5921, NM(1047), SITE(189048)), TX(38))) {
(void)f6344();
}
}
return undefined;
}
// function 181617
Value w22210(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113321 = c.fn->held_()[0];   
return ({ const Value t284877[] = {get(e_113321, NM(659), SITE(189349))}; call(G.take2_6236, undefined, t284877, uint32_t(1)); });
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f40, "townfolk.js:37 put7"},
{(const void*)f131, "germanykit.js:7 col"}, {(const void*)w131, "germanykit.js:7 col"},
{(const void*)w160, "germanykit.js:50 function"},
{(const void*)f265, "window.js:8 r"},
{(const void*)w315, "road.js:64 trend"},
{(const void*)f324, "road.js:76 hold4"},
{(const void*)w406, "road.js:49 function"},
{(const void*)f408, "road.js:49 drawn2"},
{(const void*)f473, "roadfine.js:12 houses"},
{(const void*)f486, "roadfine.js:67 arm3"},
{(const void*)w545, "lampmap.js:14 patch"},
{(const void*)f582, "figure.js:201 straw2"},
{(const void*)f693, "fauna.js:183 head6"},
{(const void*)f767, "nature.js:18 tamed"},
{(const void*)f851, "roadstop.js:33 H6"},
{(const void*)w986, "stationlocal.js:72 function"},
{(const void*)g990, "stationlocal.js:81 function"}, {(const void*)w990, "stationlocal.js:81 function"},
{(const void*)w991, "stationlocal.js:81 function"},
{(const void*)g1010, "stationlocal.js:93 function"}, {(const void*)w1010, "stationlocal.js:93 function"},
{(const void*)g1020, "stationlocal.js:97 function"}, {(const void*)w1020, "stationlocal.js:97 function"},
{(const void*)g1069, "stationlocal.js:127 function"}, {(const void*)w1069, "stationlocal.js:127 function"},
{(const void*)g1114, "stationlocal.js:158 function"}, {(const void*)w1114, "stationlocal.js:158 function"},
{(const void*)g1173, "stationwild.js:25 function"}, {(const void*)w1173, "stationwild.js:25 function"},
{(const void*)w1181, "stationwild.js:30 function"},
{(const void*)w1202, "stationwild.js:39 function"},
{(const void*)w1261, "stationwild.js:61 function"},
{(const void*)g1375, "stationmoonrest.js:18 function"}, {(const void*)w1375, "stationmoonrest.js:18 function"},
{(const void*)w1405, "stationmoonrest.js:40 function"},
{(const void*)f1555, "africabeasts.js:105 paintMarks"},
{(const void*)f1619, "carpipes.js:44 put7"},
{(const void*)w1695, "carart.js:1361 function"},
{(const void*)f1729, "carart.js:1432 disc"},
{(const void*)f1732, "carart.js:1439 lorry"},
{(const void*)f1738, "carart.js:1446 rag"},
{(const void*)f1803, "weather.js:227 n3"},
{(const void*)f1811, "weather.js:247 pace"},
{(const void*)w1828, "shopwrecks.js:31 function"},
{(const void*)w1845, "roadcut.js:17 function"},
{(const void*)f1935, "roadpaint.js:66 loose3"}, {(const void*)w1935, "roadpaint.js:66 loose3"},
{(const void*)w1947, "roadpaint.js:71 function"},
{(const void*)f2002, "light.js:109 mean"},
{(const void*)w2091, "roadview.js:401 function"},
{(const void*)f2105, "roadview.js:424 shimmer"},
{(const void*)f2122, "roadview.js:446 homes"},
{(const void*)f2198, "roadview.js:588 h5"}, {(const void*)w2198, "roadview.js:588 h5"},
{(const void*)f2301, "roadview.js:806 verge5"},
{(const void*)w2604, "nevadaland.js:126 r"},
{(const void*)f2658, "nevadasights.js:168 X"},
{(const void*)f2766, "africaview.js:149 trail"}, {(const void*)w2766, "africaview.js:149 trail"},
{(const void*)f2806, "asiaview.js:88 paddies"},
{(const void*)w2901, "asiaplaces.js:59 function"},
{(const void*)w2913, "asiaplaces.js:89 function"},
{(const void*)w2968, "africaplaces.js:97 function"},
{(const void*)w3048, "floridaview.js:347 function"},
{(const void*)w3110, "moonlock.js:46 function"},
{(const void*)f3182, "mooncity.js:79 r"},
{(const void*)f3189, "mooncity.js:95 cells3"}, {(const void*)w3189, "mooncity.js:95 cells3"},
{(const void*)f3221, "mooncity.js:115 r"},
{(const void*)w3327, "mooncity.js:234 function"},
{(const void*)w3469, "dreamview.js:171 function"},
{(const void*)w3495, "japankit.js:154 function"},
{(const void*)w3571, "japantokyo.js:135 function"},
{(const void*)f3794, "coarse.js:86 box10"},
{(const void*)w3909, "earth.js:68 function"},
{(const void*)f3998, "gallery.js:15 ro"}, {(const void*)w3998, "gallery.js:15 ro"},
{(const void*)f4022, "portal.js:40 back5"},
{(const void*)f4128, "sites.js:344 tape2"},
{(const void*)f4211, "form3.js:19 solid3"},
{(const void*)f4277, "form3.js:152 uv"},
{(const void*)w4340, "form3.js:183 function"},
{(const void*)f4366, "houses.js:22 slope2"},
{(const void*)w4610, "skin.js:13 front"},
{(const void*)w4661, "solid.js:12 tone"},
{(const void*)w4823, "solid.js:137 function"},
{(const void*)w4871, "traffic.js:152 rear"},
{(const void*)f4905, "traffic.js:622 podend"},
{(const void*)f4913, "eight.js:6 d"},
{(const void*)w4934, "rows.js:10 function"},
{(const void*)f4971, "rear.js:49 band6"},
{(const void*)w5068, "ground.js:34 function"},
{(const void*)w5149, "builder.js:123 function"},
{(const void*)f5173, "builder.js:18 worthOf"},
{(const void*)w5187, "builder.js:42 function"},
{(const void*)w5268, "story.js:588 standing"},
{(const void*)f5363, "career.js:505 situation"},
{(const void*)f5414, "career.js:745 simOf"}, {(const void*)w5414, "career.js:745 simOf"},
{(const void*)f5474, "career.js:902 upgrade"},
{(const void*)w5479, "career.js:922 function"},
{(const void*)f5537, "shopyard.js:23 rick"},
{(const void*)f5709, "shopollie.js:127 idle2"}, {(const void*)w5709, "shopollie.js:127 idle2"},
{(const void*)w5848, "shophome.js:114 function"},
{(const void*)w5898, "shopshed.js:145 function"},
{(const void*)w5944, "shopshed.js:219 function"},
{(const void*)w5993, "shopshed.js:263 fx"},
{(const void*)w6002, "shopshed.js:272 function"},
{(const void*)f6208, "shopdeal.js:95 sold"},
{(const void*)f6239, "shopbig.js:29 cup2"}, {(const void*)w6239, "shopbig.js:29 cup2"},
{(const void*)w6425, "clocks.js:1 tank"},
{(const void*)w6727, "dials2.js:400 live"},
{(const void*)w6846, "dials.js:151 fuel"},
{(const void*)w6999, "dials.js:439 live"},
{(const void*)w7018, "dials.js:462 function"},
{(const void*)f7095, "clocks.js:61 a2"},
{(const void*)w7135, "clocks.js:210 function"},
{(const void*)w7145, "clocks.js:225 set"},
{(const void*)w7211, "report.js:17 function"},
{(const void*)w7253, "ready.js:17 say"},
{(const void*)w7441, "form.js:42 clip"},
{(const void*)w7450, "form.js:45 restore"},
{(const void*)w7507, "germanyview.js:81 river"},
{(const void*)w7517, "germanyview.js:87 function"},
{(const void*)w7662, "pumproofs.js:39 function"},
{(const void*)w7778, "alpsview.js:78 skislope"},
{(const void*)w7780, "alpsview.js:79 function"},
{(const void*)w7791, "alpsview.js:86 function"},
{(const void*)w7812, "alpsview.js:136 fountain"},
{(const void*)w7848, "alpsview.js:171 anglers"},
{(const void*)w7903, "germanysights.js:104 function"},
{(const void*)w7918, "germanysights.js:133 logistics"},
{(const void*)w7999, "germanyland.js:109 function"},
{(const void*)w8027, "germanyregions.js:7 snowless"},
{(const void*)w8080, "germanylittles.js:56 brassband"},
{(const void*)w8115, "germanylittles.js:111 function"},
{(const void*)w8206, "roadcars.js:137 function"},
{(const void*)f8263, "roadfast.js:29 W0"},
{(const void*)w8398, "roadhand.js:15 y"},
{(const void*)f8473, "traffic.js:43 same"}, {(const void*)w8473, "traffic.js:43 same"},
{(const void*)w8533, "figure.js:10 stand"},
{(const void*)w8537, "figure.js:15 hips"},
{(const void*)w8546, "figure.js:24 eat"},
{(const void*)w8561, "figure.js:39 sit"},
{(const void*)w8668, "fauna.js:14 P5"},
{(const void*)w8904, "roadstop.js:117 function"},
{(const void*)w8961, "stationlocal.js:10 function"},
{(const void*)g9060, "stationplays.js:101 function"}, {(const void*)w9060, "stationplays.js:101 function"},
{(const void*)w9331, "stationlife.js:263 bucket"},
{(const void*)w9334, "stationlife.js:263 ladder"},
{(const void*)w9389, "africabeasts.js:121 tint2"},
{(const void*)w9435, "bodylight.js:6 run3"},
{(const void*)w9439, "bodylight.js:59 lamp2"},
{(const void*)w9455, "paint.js:82 draw"},
{(const void*)f9490, "carart.js:1268 at15"},
{(const void*)w9526, "carart.js:1331 function"},
{(const void*)w9720, "roadage.js:144 function"},
{(const void*)w9759, "cloudpaint.js:117 function"},
{(const void*)w9819, "clouds.js:129 get"},
{(const void*)w9864, "weather.js:177 pools"},
{(const void*)f9925, "wild.js:83 off3"},
{(const void*)w9932, "wild.js:94 function"},
{(const void*)w9944, "wild.js:124 lamps"},
{(const void*)w9955, "wild.js:141 ducks"},
{(const void*)w9966, "wild.js:152 function"},
{(const void*)w10147, "shopwrecks.js:10 leaf"},
{(const void*)w10173, "shopwrecks.js:87 function"},
{(const void*)w10245, "light.js:31 function"},
{(const void*)w10359, "alpssights.js:6 across"},
{(const void*)w10365, "alpssights.js:13 function"},
{(const void*)w10421, "alpssights.js:104 observatory"},
{(const void*)w10515, "alpsland.js:39 has"},
{(const void*)w10568, "alpslittles.js:17 lemonstand"},
{(const void*)w10575, "alpslittles.js:29 lungolago"},
{(const void*)w10684, "nevadaview.js:42 cottonwood"},
{(const void*)w10698, "nevadaview.js:160 function"},
{(const void*)w10789, "nevadaview.js:299 duel"},
{(const void*)w10814, "nevadaland.js:8 function"},
{(const void*)w10818, "nevadaland.js:16 slickrock"},
{(const void*)w10861, "nevadaland.js:143 palmRow"},
{(const void*)w10862, "nevadaland.js:143 function"},
{(const void*)w10923, "nevadathird.js:20 species"},
{(const void*)w10951, "nevadasights.js:22 function"},
{(const void*)w10969, "nevadasights.js:44 silvercamp"},
{(const void*)w10972, "nevadasights.js:47 function"},
{(const void*)w11119, "nevadalittles.js:58 slottour"},
{(const void*)w11315, "africaplants.js:3 many2"},
{(const void*)w11471, "africalittles.js:77 function"},
{(const void*)w11524, "africaview.js:33 function"},
{(const void*)w11545, "africaview.js:54 function"},
{(const void*)w11841, "asiaview.js:341 egrets"},
{(const void*)w11892, "asiaplaces.js:23 cones"},
{(const void*)w11918, "asiaplaces.js:170 hallgate"},
{(const void*)w12048, "africaplaces.js:148 function"},
{(const void*)w12079, "africaplaces.js:184 nightfood"},
{(const void*)w12107, "africaplaces.js:221 pounding"},
{(const void*)w12208, "asiabazaar.js:23 function"},
{(const void*)w12276, "asia.js:24 function"},
{(const void*)w12312, "asia.js:156 function"},
{(const void*)w12330, "floridaview.js:26 seagrape"},
{(const void*)w12332, "floridaview.js:28 sawgrass"},
{(const void*)f12369, "floridaview.js:154 wave"},
{(const void*)w12465, "floridaview.js:266 turtlelog"},
{(const void*)w12644, "floridaplaces.js:242 minigolf"},
{(const void*)w12674, "floridaplaces.js:280 function"},
{(const void*)w12779, "florida.js:109 function"},
{(const void*)w12892, "moontown.js:16 function"},
{(const void*)w12909, "moontown.js:46 campus"},
{(const void*)w12980, "mooncity.js:5 function"},
{(const void*)w12999, "mooncity.js:16 b"},
{(const void*)w13051, "mooncity.js:244 get"},
{(const void*)w13283, "japankit.js:17 bare"},
{(const void*)w13340, "japankit.js:116 grow2"},
{(const void*)w13375, "japantokyo.js:45 roofOf"},
{(const void*)w13449, "japanplaces.js:33 function"},
{(const void*)w13455, "japanplaces.js:37 function"},
{(const void*)w13464, "japanplaces.js:43 footbridge"},
{(const void*)f13465, "japanplaces.js:43 y"},
{(const void*)w13504, "japanplaces.js:83 gassho"},
{(const void*)w13545, "japanlittles.js:40 towers"},
{(const void*)w13571, "japanlittles.js:71 higanbana"},
{(const void*)w13791, "stamps.js:57 function"},
{(const void*)w13801, "coarse.js:8 rowOf2"},
{(const void*)f13851, "roofs.js:35 e"},
{(const void*)f13927, "rails.js:62 place9"},
{(const void*)w14042, "sites.js:131 rail"},
{(const void*)f14049, "sites.js:137 blk"},
{(const void*)w14056, "sites.js:142 drums"},
{(const void*)w14131, "mend.js:9 coat2"},
{(const void*)w14144, "stop.js:9 bay3"},
{(const void*)w14174, "close.js:17 stone"},
{(const void*)f14411, "moon.js:167 at15"}, {(const void*)w14411, "moon.js:167 at15"},
{(const void*)w14479, "form3.js:9 function"},
{(const void*)w14514, "houses.js:8 read3"},
{(const void*)w14529, "meet.js:1 board"},
{(const void*)w14585, "cast.js:33 stands5"},
{(const void*)w14654, "scene.js:65 worn"},
{(const void*)w14755, "scene.js:193 function"},
{(const void*)w14794, "scene.js:231 below"},
{(const void*)f14802, "scene.js:237 m3"},
{(const void*)w14855, "scene.js:286 over"},
{(const void*)w14868, "scene.js:307 sg"},
{(const void*)w14888, "scene.js:331 function"},
{(const void*)w14925, "scene.js:389 back3"},
{(const void*)w14934, "scene.js:403 market"},
{(const void*)f15009, "pen.js:35 raw"},
{(const void*)w15040, "traffic.js:6 I"},
{(const void*)w15124, "traffic.js:190 lid"},
{(const void*)w15154, "traffic.js:250 nose"},
{(const void*)w15207, "traffic.js:316 function"},
{(const void*)w15294, "traffic.js:476 nose"},
{(const void*)w15400, "traffic.js:654 function"},
{(const void*)w15441, "eight.js:17 box5"},
{(const void*)f15473, "eight.js:378 q2"},
{(const void*)f15503, "v12.js:70 vent6"},
{(const void*)w15572, "young.js:373 draw"},
{(const void*)w15634, "street.js:53 rear"},
{(const void*)w15694, "icons.js:5 function"},
{(const void*)w15695, "icons.js:6 rr"},
{(const void*)w15707, "icons.js:27 rim3"},
{(const void*)w15814, "cars3.js:316 bonnet"},
{(const void*)w15889, "groupc.js:55 bonnet"},
{(const void*)w15899, "groupc.js:186 bonnet"},
{(const void*)w15918, "hoods.js:25 lid4"},
{(const void*)w16048, "maker.js:6 mesh"},
{(const void*)w16269, "fall.js:33 ball"},
{(const void*)w16292, "hall.js:9 function"},
{(const void*)w16315, "view.js:18 function"},
{(const void*)w16330, "view.js:54 function"},
{(const void*)w16518, "cars3.js:14 door"},
{(const void*)w16549, "cab.js:23 constructor"},
{(const void*)w16550, "cab.js:23 function"},
{(const void*)w16566, "cab.js:42 constructor"},
{(const void*)w16576, "cab.js:59 dial"},
{(const void*)w16583, "cab.js:72 function"},
{(const void*)w16618, "heat.js:6 paper"},
{(const void*)w16669, "scene.js:149 pickup"},
{(const void*)w16700, "scene.js:270 constructor"},
{(const void*)w16762, "scene.js:535 wall"},
{(const void*)w16836, "crash.js:52 slide"},
{(const void*)w16852, "crash.js:104 function"},
{(const void*)w16924, "strip.js:38 overlook"},
{(const void*)w16928, "strip.js:41 map"},
{(const void*)w17321, "surroundlife.js:166 function"},
{(const void*)w17331, "surroundlife.js:176 function"},
{(const void*)w17397, "surround.js:36 function"},
{(const void*)w17426, "surround.js:65 function"},
{(const void*)w17615, "surround.js:288 function"},
{(const void*)w17659, "station.js:112 C6"},
{(const void*)w17660, "station.js:117 tune"},
{(const void*)g17742, "radio.js:32 load"}, {(const void*)w17742, "radio.js:32 load"},
{(const void*)w17751, "radio.js:46 stop"},
{(const void*)w17763, "announcer.js:25 options"},
{(const void*)w17855, "announcer.js:113 function"},
{(const void*)w17922, "stage.js:126 drums"},
{(const void*)w17948, "venue.js:14 constructor"},
{(const void*)w18032, "venue.js:147 function"},
{(const void*)w18041, "venue.js:157 function"},
{(const void*)w18110, "tour.js:5 function"},
{(const void*)w18188, "tour.js:182 function"},
{(const void*)w18430, "story.js:136 none"},
{(const void*)w18506, "story.js:275 tease"},
{(const void*)w18641, "story.js:510 function"},
{(const void*)w18730, "career.js:237 flatK"},
{(const void*)w18744, "career.js:246 ready6"},
{(const void*)w18775, "career.js:315 dealer"},
{(const void*)w18799, "career.js:406 function"},
{(const void*)w18964, "career.js:583 set"},
{(const void*)w19047, "career.js:705 function"},
{(const void*)w19084, "career.js:949 ran"},
{(const void*)w19404, "shopmarta.js:39 function"},
{(const void*)w19584, "shopollie.js:174 rings2"},
{(const void*)w19598, "shopollie.js:180 function"},
{(const void*)w19628, "shopollie.js:188 function"},
{(const void*)w19640, "shophome.js:1 HALF"},
{(const void*)w19653, "shophome.js:1 host"},
{(const void*)w19727, "shophome.js:12 has8"},
{(const void*)w19943, "shopshed.js:111 at"},
{(const void*)w20017, "shopacts.js:170 mix"},
{(const void*)w20024, "shoplife.js:4 S23"},
{(const void*)w20222, "shopsound.js:55 drop"},
{(const void*)w20311, "shop.js:93 function"},
{(const void*)w20383, "shopdeal.js:6 on10"},
{(const void*)w20592, "firstplaces.js:161 over"},
{(const void*)f20647, "firstevening.js:105 box10"},
{(const void*)w20678, "firstevening.js:168 function"},
{(const void*)w20701, "firstevening.js:181 function"},
{(const void*)w20753, "tin.js:79 function"},
{(const void*)w20864, "weekcard.js:76 starter"},
{(const void*)w20902, "weekcard.js:108 function"},
{(const void*)w20924, "weekcard.js:122 back"},
{(const void*)w20936, "weekcard.js:130 lend"},
{(const void*)w20937, "weekcard.js:131 live"},
{(const void*)w21008, "weekcard.js:178 function"},
{(const void*)w21120, "storyart.js:70 chalk"},
{(const void*)w21151, "storyart.js:93 function"},
{(const void*)w21231, "storyart.js:131 function"},
{(const void*)w21256, "storyart.js:141 function"},
{(const void*)w21259, "storyart.js:142 back"},
{(const void*)w21284, "storyart.js:163 boards10"},
{(const void*)w21293, "storyart.js:168 MUG"},
{(const void*)w21347, "storyart.js:190 live"},
{(const void*)w21425, "storyart.js:216 function"},
{(const void*)w21443, "storyart.js:225 counter"},
{(const void*)w21452, "storyart.js:228 function"},
{(const void*)w21462, "storyart.js:230 live"},
{(const void*)w21558, "careerview.js:84 do"},
{(const void*)w21570, "careerview.js:107 function"},
{(const void*)f21593, "careerview.js:140 look7"},
{(const void*)w21600, "careerview.js:146 function"},
{(const void*)w21624, "careerview.js:176 function"},
{(const void*)w21664, "careerview.js:213 function"},
{(const void*)w21667, "careerview.js:217 function"},
{(const void*)w21726, "storyvoice.js:15 function"},
{(const void*)w21894, "main.js:297 next2"},
{(const void*)w21900, "main.js:300 function"},
{(const void*)w22070, "main.js:466 send"},
{(const void*)w22114, "main.js:491 open9"},
{(const void*)w22127, "main.js:499 again2"},
{(const void*)w22210, "makerwork.js:5 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
