#include "game.hpp"
// h4 8984
Value f14(Value e_7709, Value seed2_7687, Value id_7688, Box* k_7703) { Globals& G = *now_; 
return ({ const Value t172[] = {seed2_7687, add(Value(960.0), e_7709), id_7688, k_7703->v}; call(G.hash_260, undefined, t172, uint32_t(4)); });
}
// lampsFor 9578
double f24(Value w_7767, Value s2_7768) { Globals& G = *now_; 
Value n3_7769 = null;
for (Walk t240(({ const Value t241 = w_7767; ({ const Value t242[] = {Value((num(s2_7768) - 40.0)), add(s2_7768, Value(420.0)), TX(48)}; invoke(t241, NM(75), SITE(158), t242, uint32_t(3)); }); })); t240.next();) { Value t_7771 = t240.now();
if ((!truthy(n3_7769) || ({ Value t243 = get(n3_7769, NM(76), SITE(159)); less(t243, Value((num(s2_7768) - 15.0)), 0); }))) {
(void)(n3_7769 = t_7771);
}
}
Value c2_7770 = (truthy(({ const Value t246 = ({ const Value t244 = n3_7769; !truthy(t244) ? t244 : Value(!truthy(get(n3_7769, NM(77), SITE(160)))); }); !truthy(t246) ? t246 : Value(!truthy(({ const Value t245[] = {n3_7769}; call(G.warm_323, undefined, t245, uint32_t(1)); }))); })) ? G.COOL_321 : G.WARM2_320);
{ double i_7772 = 0.0;
for (; (i_7772 < 3.0); (i_7772 = (i_7772 + 1.0))) {
(void)({ Value t249 = G.LAMPS_322; double t250 = i_7772; ({ const Value t248 = element(c2_7770, i_7772); put(t249, Value(t250), t248); t248; }); });
} }
return (equal(c2_7770, G.COOL_321) ? 1.0 : 0.0);
}
// metroAt 10234
Value f68(Value a2_8055, Value b_8056, Value k_8057, Value time_8058) { Globals& G = *now_; 
double T5_8059 = 118.0; double u_8060 = Jmod((Jmod(num(add(time_8058, Value((num(k_8057) * 53.0)))), T5_8059) + T5_8059), T5_8059); double dir_8061 = (truthy(k_8057) ? (-1.0) : 1.0); double full_8062 = ({ Value t670 = get(G.METRO_403, NM(192), SITE(542)); (num(t670) * num(get(G.METRO_403, NM(193), SITE(543)))); }); double p_8063 = ({ double t673 = (num(({ const Value t671[] = {Value(u_8060), Value(0.0), Value(40.0)}; call(G.ease_259, undefined, t671, uint32_t(3)); })) * 0.5); (t673 + (num(({ const Value t672[] = {Value(u_8060), Value(62.0), Value(104.0)}; call(G.ease_259, undefined, t672, uint32_t(3)); })) * 0.5)); }); double way3_8064 = (p_8063 * ((num(b_8056) - num(a2_8055)) + full_8062));
return ((u_8060 > 106.0) ? null : made(SHAPE(14), {Value(dir_8061), Value(((dir_8061 > 0.0) ? (num(add(add(a2_8055, Value(20.0)), Value(way3_8064))) - full_8062) : ((num(b_8056) - 20.0) - way3_8064))), (truthy(k_8057) ? listed({Value(70.0), Value(156.0), Value(214.0)}) : listed({Value(112.0), Value(178.0), Value(62.0)}))}));
}
// turn6 10545
double f85(Value o_8185, Value a2_8186, Value b_8187) { 
return ({ double t848 = ({ double t844 = ({ Value t842 = element(a2_8186, 0.0); (num(t842) - num(element(o_8185, 0.0))); }); (t844 * ({ Value t843 = element(b_8187, 1.0); (num(t843) - num(element(o_8185, 1.0))); })); }); (t848 - ({ double t847 = ({ Value t845 = element(a2_8186, 1.0); (num(t845) - num(element(o_8185, 1.0))); }); (t847 * ({ Value t846 = element(b_8187, 0.0); (num(t846) - num(element(o_8185, 0.0))); })); })); });
}
// function 12808
Value w214(const Call& c) { (void)c;     Value R5_9262 = c[0]; 
return Value((truthy(get(R5_9262, NM(64), SITE(1737))) ? 1.0 : 0.0));
}
// h4 13203
Value f226(double a2_9370, Value b_9371, Value world_9349, Value dom_9360, Value c2_9357) { Globals& G = *now_; 
return ({ const Value t2814[] = {get(world_9349, NM(137), SITE(1848)), Value((1820.0 + a2_9370)), (truthy(dom_9360) ? add(Value(7000.0), get(c2_9357, NM(382), SITE(1849))) : Value(double(i32((num(get(c2_9357, NM(129), SITE(1850))) / 100.0)) | i32(0.0)))), b_9371}; call(G.hash_260, undefined, t2814, uint32_t(4)); });
}
// wordOf 14053
Value f243(Value w_9475, Value i_9476, Value accent_9477) { Globals& G = *now_; 
Value land2_9478 = get(get(w_9475, NM(79), SITE(1970)), NM(50), SITE(1971)); Value k_9479 = ({ const Value t3034[] = {land2_9478, i_9476}; call(G.kindOf_641, undefined, t3034, uint32_t(2)); }); Value own9_9480 = element(G.SLABWORD_658, k_9479); Value t_9481 = ({ const Value t3042 = ({ Value t3036; t3036 = ({ const Value t3037 = own9_9480; if (t3037.none()) goto L3035; get(t3037, NM(153), SITE(1972)); }); L3035: t3036; }); truthy(t3042) ? t3042 : (equal(land2_9478, TX(43)) ? get(i_9476, NM(65), SITE(1973)) : (equal(land2_9478, TX(146)) ? ({ const Value t3038[] = {i_9476}; call(G.larkOf_653, undefined, t3038, uint32_t(1)); }) : (equal(k_9479, TX(145)) ? TX(133) : (equal(k_9479, TX(144)) ? G.NDEGE_660 : (equal(land2_9478, TX(35)) ? ({ Value t3040 = G.GAS_657; element(t3040, Jmod(num(({ const Value t3039 = get(i_9476, NM(137), SITE(1974)); truthy(t3039) ? t3039 : Value(0.0); })), 4.0)); }) : (equal(land2_9478, TX(36)) ? (equal(k_9479, TX(141)) ? TX(134) : (equal(k_9479, TX(98)) ? TX(135) : (equal(get(i_9476, NM(122), SITE(1975)), TX(140)) ? TX(136) : (equal(k_9479, TX(139)) ? TX(137) : TX(138))))) : ((equal(land2_9478, TX(79)) || equal(k_9479, TX(143))) ? ({ const Value t3041[] = {w_9475, get(i_9476, NM(78), SITE(1976)), TX(41)}; call(G.wordAt_343, undefined, t3041, uint32_t(3)); }) : ((equal(land2_9478, TX(34)) && !equal(k_9479, TX(142))) ? TX(133) : TX(2))))))))); });
if (truthy(({ const bool t3043 = !truthy(t_9481); t3043 ? Value(t3043) : get(get(w_9475, NM(79), SITE(1977)), NM(385), SITE(1978)); }))) {
return null;
}
double h4_9482 = (truthy(own9_9480) ? 0.84 : (equal(land2_9478, TX(43)) ? 1.1 : (equal(k_9479, TX(143)) ? 0.94 : 0.8)));
Value look7_9483 = (truthy(own9_9480) ? ({ Obj* t3044 = object(2); copyInto(t3044, own9_9480); t3044->put(NM(153), ({ 0.0; undefined; })); Value{t3044}; }) : (equal(k_9479, TX(144)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9479, TX(149)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9477, 0.0)) * 0.55)), Value((num(element(accent_9477, 1.0)) * 0.55)), Value((num(element(accent_9477, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9479, TX(139)) || equal(k_9479, TX(148))) ? made(SHAPE(34), {G.CREAM2_621, accent_9477, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9478, TX(43)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9479, TX(143)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9479, TX(145)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9478, TX(35)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9479, TX(98)) ? made(SHAPE(32), {accent_9477, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9478, TX(34)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9479, TX(147)) ? G.LARK_614 : accent_9477), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t3045 = object(5); t3045->put(NM(153), t_9481); t3045->put(NM(203), Value(h4_9482)); t3045->put(NM(4), Value(Jmax((h4_9482 * 1.8), Jmin(9.0, (((({ Value t3047 = ({ const Value t3046[] = {t_9481}; call(G.wideOf_351, undefined, t3046, uint32_t(1)); }); (num(t3047) * (equal(land2_9478, TX(146)) ? 1.95 : 1.0)); }) * h4_9482) * 0.82) + (h4_9482 * 0.9)))))); copyInto(t3045, look7_9483); t3045->put(NM(153), t_9481); Value{t3045}; });
}
// Yb 18194
double f295(Value b_9906, Value y_9878, Value m3_9879) { 
return (num(y_9878) - (num(b_9906) * num(m3_9879)));
}
Value w295(const Call& c) { (void)c; const Value y_9878 = c.fn->held_()[0]; const Value m3_9879 = c.fn->held_()[1]; return Value(f295(c[0], y_9878, m3_9879)); }
// at15 20915
Value f392(Value s2_10506, Value t_10507, Box* find2_10146, Box* sky2_10161, Box* windAt_10164, Box* land2_10107, Box* self2_10172, Box* here3_10145, Box* seed2_10105, Box* of3_10160, Box* day0_10113, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* blend4_10150, Box* REG_10108, Box* EDGE6_10149) { Globals& G = *now_; if (missing(t_10507)) t_10507 = Value(12.0); 
Value c2_10508 = f436(s2_10506, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double x_10509 = (num(s2_10506) - num(get(c2_10508, NM(129), SITE(3367)))); const Value t5289 = listOf(({ const Value t5287 = c2_10508; ({ const Value t5288[] = {Value(x_10509)}; invoke(t5287, NM(455), SITE(3368), t5288, uint32_t(1)); }); })); Value h4_10510 = element(t5289, 0.0); Value g_10511 = element(t5289, 1.0); Value bend22_10512 = element(t5289, 2.0); const Value t5292 = listOf(({ const Value t5290 = c2_10508; ({ const Value t5291[] = {Value(x_10509)}; invoke(t5290, NM(465), SITE(3369), t5291, uint32_t(1)); }); })); Value k_10513 = element(t5292, 0.0); Value psi_10514 = element(t5292, 1.0); Value w_10515 = f452(s2_10506, t_10507, seed2_10105, of3_10160, day0_10113, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141); double T5_10516 = f456(s2_10506, h4_10510, t_10507, w_10515, day0_10113, of3_10160, land2_10107, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double p_10517 = f460(h4_10510); const Value t5293 = listOf(f461(s2_10506, t_10507, of3_10160, seed2_10105, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141)); Value w10_10518 = element(t5293, 0.0); Value dir_10519 = element(t5293, 1.0); Value tun_10520 = f463(c2_10508, TX(48), s2_10506); Value top3_10521 = f437(get(c2_10508, NM(492), SITE(3370)), x_10509); bool snow2_10522 = (less(get(w_10515, NM(134), SITE(3371)), Value(0.0), 1) && (T5_10516 < 1.2));
Value o_10523 = made(SHAPE(69), {s2_10506, h4_10510, g_10511, bend22_10512, k_10513, psi_10514, get(c2_10508, NM(120), SITE(3372)), get(get(c2_10508, NM(121), SITE(3373)), NM(65), SITE(3374)), get(c2_10508, NM(440), SITE(3375)), get(f437(get(c2_10508, NM(502), SITE(3376)), x_10509), NM(188), SITE(3377)), (truthy(tun_10520) ? TX(30) : get(top3_10521, NM(65), SITE(3378))), ((!truthy(tun_10520) && equal(get(top3_10521, NM(67), SITE(3381)), TX(33))) ? Value((Jround((num(({ Value t5294 = get(c2_10508, NM(129), SITE(3379)); add(t5294, get(top3_10521, NM(7), SITE(3380))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_10520) ? TX(30) : ({ const Value t5295 = get(top3_10521, NM(67), SITE(3382)); truthy(t5295) ? t5295 : (equal(get(top3_10521, NM(65), SITE(3383)), TX(227)) ? TX(29) : TX(30)); })), get(top3_10521, NM(66), SITE(3384)), tun_10520, f463(c2_10508, TX(49), s2_10506), f463(c2_10508, TX(65), s2_10506), f463(c2_10508, TX(61), s2_10506), Value(T5_10516), Value(p_10517), Value((p_10517 / (287.05 * (T5_10516 + 273.15)))), (truthy(tun_10520) ? Value(0.0) : get(w_10515, NM(520), SITE(3385))), (truthy(tun_10520) ? Value(0.0) : get(w_10515, NM(134), SITE(3386))), Value(snow2_10522), get(w_10515, NM(207), SITE(3387)), get(w_10515, NM(393), SITE(3388)), Value((truthy(tun_10520) ? 0.0 : ({ double t5297 = ((-num(w10_10518)) * 0.72); (t5297 * std::cos(({ double t5296 = (num(dir_10519) - num(psi_10514)); (t5296 + G.PI2_798); }))); }))), w10_10518, (snow2_10522 ? ({ const Value t5298[] = {Value(9000.0), Value(2600.0), get(w_10515, NM(134), SITE(3389))}; call(G.mix3_257, undefined, t5298, uint32_t(3)); }) : ({ const Value t5299[] = {Value((42000.0 * std::exp(({ double t5301 = ((-2.6) * num(get(w_10515, NM(393), SITE(3390)))); (t5301 * num(({ const Value t5300 = get(land2_10107->v, NM(521), SITE(3391)); !t5300.none() ? t5300 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_10515, NM(393), SITE(3392)))))), get(w_10515, NM(134), SITE(3393))}; call(G.mix3_257, undefined, t5299, uint32_t(3)); }))});
if (truthy(get(self2_10172->v, NM(522), SITE(3394)))) {
{
(void)({ const Value t5302 = get(w_10515, NM(134), SITE(3395)); set(o_10523, NM(523), t5302, SITE(3396)); t5302; });
(void)({ const Value t5303 = get(w_10515, NM(520), SITE(3397)); set(o_10523, NM(524), t5303, SITE(3398)); t5303; });
(void)({ const Value t5304 = self2_10172->v; ({ const Value t5305[] = {o_10523, s2_10506, t_10507}; invoke(t5304, NM(522), SITE(3399), t5305, uint32_t(3)); }); });
}
}
(void)({ Value t5307; t5307 = ({ const Value t5308 = land2_10107->v; const Value t5309 = get(t5308, NM(525), SITE(3400)); if (t5309.none()) goto L5306; ({ const Value t5310[] = {o_10523, self2_10172->v, s2_10506, t_10507}; call(t5309, t5308, t5310, uint32_t(4)); }); }); L5306: t5307; });
return o_10523;
}
Value w392(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_10161 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_10164 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_10172 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_10113 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f392(c[0], c[1], find2_10146, sky2_10161, windAt_10164, land2_10107, self2_10172, here3_10145, seed2_10105, of3_10160, day0_10113, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141, blend4_10150, REG_10108, EDGE6_10149)); }
// patch 22378
Value f519(Value f3_11148, double W9_11149, double H6_11150, double s2_11151, double x02_11152, Value high4_11153, Value to2_11154) { 
Value P15_11155 = ({ const Value t6118 = ({ const Value t6116 = get(f3_11148, NM(276), SITE(3943)); ({ const Value t6117[] = {Value(function(w520, "", 1, {}, 2))}; invoke(t6116, NM(53), SITE(3944), t6117, uint32_t(1)); }); }); ({ const Value t6119[] = {Value(function(w521, "", 1, {Value(x02_11152), Value(s2_11151), high4_11153}, 2))}; invoke(t6118, NM(16), SITE(3945), t6119, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_11155, SITE(3946)))) {
return undefined;
}
double r_11156 = Jmax(0.0, Jround(((num(get(f3_11148, NM(572), SITE(3947))) * s2_11151) / 2.0))); double m3_11157 = ((3.0 * r_11156) + 2.0); Value xs_11158 = ({ const Value t6121 = ({ const Value t6120 = P15_11155; invoke(t6120, NM(573), SITE(3948), nullptr, uint32_t(0)); }); ({ const Value t6122[] = {Value(function(w523, "", 1, {}, 2))}; invoke(t6121, NM(16), SITE(3949), t6122, uint32_t(1)); }); }); Value ys_11159 = ({ const Value t6124 = ({ const Value t6123 = P15_11155; invoke(t6123, NM(573), SITE(3950), nullptr, uint32_t(0)); }); ({ const Value t6125[] = {Value(function(w524, "", 1, {}, 2))}; invoke(t6124, NM(16), SITE(3951), t6125, uint32_t(1)); }); }); double X02_11160 = (std::floor(num(({ const Value t6126 = global(NM(14), SITE(3952)); ({ Arr* t6127 = array(1); spread(t6127, xs_11158); const Value t6127r = invoke(t6126, NM(252), SITE(3953), t6127->a, uint32_t(t6127->n)); keep(t6127); t6127r; }); }))) - m3_11157); double Y02_11161 = (std::floor(num(({ const Value t6128 = global(NM(14), SITE(3954)); ({ Arr* t6129 = array(1); spread(t6129, ys_11159); const Value t6129r = invoke(t6128, NM(252), SITE(3955), t6129->a, uint32_t(t6129->n)); keep(t6129); t6129r; }); }))) - m3_11157); double w_11162 = ((std::ceil(num(({ const Value t6130 = global(NM(14), SITE(3956)); ({ Arr* t6131 = array(1); spread(t6131, xs_11158); const Value t6131r = invoke(t6130, NM(251), SITE(3957), t6131->a, uint32_t(t6131->n)); keep(t6131); t6131r; }); }))) + m3_11157) - X02_11160); double h4_11163 = ((std::ceil(num(({ const Value t6132 = global(NM(14), SITE(3958)); ({ Arr* t6133 = array(1); spread(t6133, ys_11159); const Value t6133r = invoke(t6132, NM(251), SITE(3959), t6133->a, uint32_t(t6133->n)); keep(t6133); t6133r; }); }))) + m3_11157) - Y02_11161);
Value A3_11164 = ({ const Value t6134[] = {Value((w_11162 * h4_11163))}; construct(global(NM(540), SITE(3960)), t6134, uint32_t(1)); }); Value B13_11165 = ({ const Value t6135[] = {Value((w_11162 * h4_11163))}; construct(global(NM(540), SITE(3961)), t6135, uint32_t(1)); });
{ double y_11172 = 0.0;
for (; (y_11172 < h4_11163); (y_11172 = (y_11172 + 1.0))) {
{ double e_11173 = 0.0;
for (; (e_11173 < 4.0); (e_11173 = (e_11173 + 1.0))) {
{
double Y_11174 = ({ double t6138 = (Y02_11161 + y_11172); (t6138 + ((e_11173 + 0.5) / 4.0)); }); Value c2_11175 = Value(array());
for (Walk t6139(P15_11155); t6139.next();) { Value l_11176 = t6139.now();
{ double n3_11177 = 0.0;
for (; ({ double t6141 = n3_11177; less(Value(t6141), lengthOf(l_11176, SITE(3962)), 0); }); (n3_11177 = (n3_11177 + 1.0))) {
{
const Value t6142 = listOf(element(l_11176, n3_11177)); Value a2_11178 = element(t6142, 0.0); Value b_11179 = element(t6142, 1.0); const Value t6144 = listOf(element(l_11176, ({ double t6143 = (n3_11177 + 1.0); Jmod(t6143, num(lengthOf(l_11176, SITE(3963)))); }))); Value u_11180 = element(t6144, 0.0); Value v_11181 = element(t6144, 1.0);
if (({ bool t6145 = less(b_11179, Value(Y_11174), 1); !(t6145 == less(v_11181, Value(Y_11174), 1)); })) {
(void)({ const Value t6146 = c2_11175; ({ const Value t6147[] = {add(a2_11178, Value(({ double t6149 = ({ double t6148 = (num(u_11180) - num(a2_11178)); (t6148 * (Y_11174 - num(b_11179))); }); (t6149 / (num(v_11181) - num(b_11179))); })))}; invoke(t6146, NM(2), SITE(3964), t6147, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t6150 = c2_11175; ({ const Value t6151[] = {Value(function(w525, "", 2, {}, 2))}; invoke(t6150, NM(68), SITE(3965), t6151, uint32_t(1)); }); });
{ double n3_11184 = 0.0;
for (; ({ double t6153 = (n3_11184 + 1.0); less(Value(t6153), lengthOf(c2_11175, SITE(3966)), 0); }); (void)(n3_11184 = (n3_11184 + 2.0))) {
{
double a2_11185 = (num(element(c2_11175, n3_11184)) - X02_11160); double b_11186 = (num(element(c2_11175, (n3_11184 + 1.0))) - X02_11160);
{ double x_11187 = std::floor(a2_11185);
for (; ((x_11187 <= b_11186) && (x_11187 < w_11162)); (x_11187 = (x_11187 + 1.0))) {
if ((x_11187 >= 0.0)) {
(void)({ const Value t6155 = A3_11164; const Value t6156 = Value(({ double t6159 = (y_11172 * w_11162); (t6159 + x_11187); })); const Value t6157 = element(t6155, t6156); const Value t6158 = add(t6157, Value((0.25 * Jmax(0.0, ({ double t6160 = Jmin(b_11186, (x_11187 + 1.0)); (t6160 - Jmax(a2_11185, x_11187)); }))))); put(t6155, t6156, t6158); t6158; });
}
} }
}
} }
}
} }
} }
if (truthy(r_11156)) {
{ double p_11188 = 0.0;
for (; (p_11188 < 3.0); (p_11188 = (p_11188 + 1.0))) {
{
double q2_11189 = (1.0 / ((2.0 * r_11156) + 1.0));
{ double y_11191 = 0.0;
for (; (y_11191 < h4_11163); (y_11191 = (y_11191 + 1.0))) {
{
Value t2_11192 = Value(0.0);
{ double x_11193 = (-r_11156);
for (; (x_11193 < w_11162); (x_11193 = (x_11193 + 1.0))) {
{
if (((x_11193 + r_11156) < w_11162)) {
(void)(t2_11192 = ({ Value t6165 = t2_11192; add(t6165, element(A3_11164, (({ double t6164 = (y_11191 * w_11162); (t6164 + x_11193); }) + r_11156))); }));
}
if ((((x_11193 - r_11156) - 1.0) >= 0.0)) {
(void)(t2_11192 = Value(({ Value t6167 = t2_11192; (num(t6167) - num(element(A3_11164, ((({ double t6166 = (y_11191 * w_11162); (t6166 + x_11193); }) - r_11156) - 1.0)))); })));
}
if ((x_11193 >= 0.0)) {
(void)({ double t6170 = ({ double t6168 = (y_11191 * w_11162); (t6168 + x_11193); }); ({ const double t6169 = (num(t2_11192) * q2_11189); put(B13_11165, Value(t6170), Value(t6169)); t6169; }); });
}
}
} }
}
} }
Value t_11190 = ({ const Value t6171[] = {Value(w_11162)}; construct(global(NM(451), SITE(3967)), t6171, uint32_t(1)); });
{ double y_11194 = (-r_11156);
for (; (y_11194 < h4_11163); (y_11194 = (y_11194 + 1.0))) {
{
double a2_11195 = ((y_11194 + r_11156) * w_11162); double b_11196 = (((y_11194 - r_11156) - 1.0) * w_11162); double o_11197 = (y_11194 * w_11162);
if (((y_11194 + r_11156) < h4_11163)) {
{ double x_11198 = 0.0;
for (; (x_11198 < w_11162); (x_11198 = (x_11198 + 1.0))) {
(void)({ const Value t6174 = t_11190; const Value t6175 = Value(x_11198); const Value t6176 = element(t6174, t6175); const Value t6177 = add(t6176, element(B13_11165, (a2_11195 + x_11198))); put(t6174, t6175, t6177); t6177; });
} }
}
if ((((y_11194 - r_11156) - 1.0) >= 0.0)) {
{ double x_11199 = 0.0;
for (; (x_11199 < w_11162); (x_11199 = (x_11199 + 1.0))) {
(void)({ const Value t6179 = t_11190; const Value t6180 = Value(x_11199); const Value t6181 = element(t6179, t6180); const double t6182 = (num(t6181) - num(element(B13_11165, (b_11196 + x_11199)))); put(t6179, t6180, Value(t6182)); t6182; });
} }
}
if ((y_11194 >= 0.0)) {
{ double x_11200 = 0.0;
for (; (x_11200 < w_11162); (x_11200 = (x_11200 + 1.0))) {
(void)({ double t6185 = (o_11197 + x_11200); ({ const double t6184 = (num(element(t_11190, x_11200)) * q2_11189); put(A3_11164, Value(t6185), Value(t6184)); t6184; }); });
} }
}
}
} }
}
} }
}
{ double y_11201 = Jmax(0.0, (-Y02_11161));
for (; ((y_11201 < h4_11163) && ((y_11201 + Y02_11161) < H6_11150)); (y_11201 = (y_11201 + 1.0))) {
{ double x_11202 = Jmax(0.0, (-X02_11160));
for (; ((x_11202 < w_11162) && ((x_11202 + X02_11160) < W9_11149)); (x_11202 = (x_11202 + 1.0))) {
{
Value v_11203 = element(A3_11164, ({ double t6188 = (y_11201 * w_11162); (t6188 + x_11202); }));
if (less(v_11203, Value(0.002), 1)) {
{
double o_11204 = (({ double t6189 = ((y_11201 + Y02_11161) * W9_11149); (t6189 + x_11202); }) + X02_11160);
(void)({ const double t6191 = (1.0 - ({ double t6190 = (1.0 - num(element(to2_11154, o_11204))); (t6190 * (1.0 - (num(get(f3_11148, NM(164), SITE(3968))) * num(v_11203)))); })); put(to2_11154, Value(o_11204), Value(t6191)); t6191; });
}
}
}
} }
} }
return undefined;
}
// function 22389
Value w525(const Call& c) { (void)c;     Value a2_11182 = c[0]; Value b_11183 = c[1]; 
return Value((num(a2_11182) - num(b_11183)));
}
// f3 26596
Value f650(Value q2_12179, Value col_12180, Value base10_12037, double al_12170, Value ctx_12009, Value grey2_12048, double W9_12034, double u_12035) { 
(void)({ const double t8300 = (num(base10_12037) * al_12170); set(ctx_12009, NM(30), Value(t8300), SITE(5391)); t8300; });
(void)({ const Value t8301 = grey2_12048; set(ctx_12009, NM(179), t8301, SITE(5392)); t8301; });
(void)({ const double t8302 = ((W9_12034 * 1.5) / u_12035); set(ctx_12009, NM(183), Value(t8302), SITE(5393)); t8302; });
(void)({ const Value t8303 = ctx_12009; ({ const Value t8304[] = {q2_12179}; invoke(t8303, NM(184), SITE(5394), t8304, uint32_t(1)); }); });
(void)({ const Value t8305 = col_12180; set(ctx_12009, NM(27), t8305, SITE(5395)); t8305; });
(void)({ const Value t8306 = ctx_12009; ({ const Value t8307[] = {q2_12179}; invoke(t8306, NM(182), SITE(5396), t8307, uint32_t(1)); }); });
return undefined;
}
// postsIn 29237
Value f737(Value w_12857, double k_12858) { Globals& G = *now_; 
Value m3_12859 = ({ const Value t10441 = w_12857; Value t10440 = get(t10441, NM(763), SITE(7043)); if (!truthy(t10440)) { t10440 = construct(global(NM(423), SITE(7045)), nullptr, uint32_t(0)); set(t10441, NM(763), t10440, SITE(7044)); } t10440; });
Value l_12860 = ({ const Value t10442 = m3_12859; ({ const Value t10443[] = {Value(k_12858)}; invoke(t10442, NM(197), SITE(7046), t10443, uint32_t(1)); }); });
if (truthy(l_12860)) {
return l_12860;
}
if (less(get(m3_12859, NM(198), SITE(7047)), Value(900.0), 1)) {
(void)({ const Value t10444 = m3_12859; invoke(t10444, NM(199), SITE(7048), nullptr, uint32_t(0)); });
}
(void)(l_12860 = Value(array()));
{ Value a2_12861 = Value(0.0);
for (; less(a2_12861, Value(100.0), 0); ) {
{
Value X_12862 = add(Value((k_12858 * 100.0)), a2_12861); Value kind3_12863 = ({ const Value t10446[] = {w_12857, add(X_12862, Value(5.0))}; call(G.postKind_1093, undefined, t10446, uint32_t(2)); }); Value e_12864 = (equal(kind3_12863, TX(237)) ? Value(0.0) : f736(w_12857, add(X_12862, Value(5.0)), kind3_12863));
if (!truthy(e_12864)) {
{
(void)(a2_12861 = add(a2_12861, Value(10.0)));
continue;
}
}
Value at15_12865 = add(X_12862, Value((Jmin(num(e_12864), 50.0) / 2.0)));
(void)(a2_12861 = add(a2_12861, e_12864));
if ((less(at15_12865, Value(((k_12858 * 100.0) + 100.0)), 3) || ((equal(kind3_12863, TX(98)) && !truthy(get(({ Value t10449 = get(get(w_12857, NM(79), SITE(7049)), NM(419), SITE(7050)); element(t10449, element(({ const Value t10447 = w_12857; ({ const Value t10448[] = {at15_12865}; invoke(t10447, NM(427), SITE(7051), t10448, uint32_t(1)); }); }), 0.0)); }), NM(444), SITE(7052)))) && less(({ const Value t10450[] = {get(w_12857, NM(137), SITE(7053)), Value(623.0), Value((num(at15_12865) / 260.0))}; call(G.noise_261, undefined, t10450, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (equal(kind3_12863, TX(645))) {
(void)({ const Value t10451 = l_12860; ({ const Value t10452[] = {made(SHAPE(111), {at15_12865, kind3_12863, Value((less(get(({ const Value t10453 = w_12857; ({ const Value t10454[] = {at15_12865, Value(12.0)}; invoke(t10453, NM(54), SITE(7054), t10454, uint32_t(2)); }); }), NM(513), SITE(7055)), Value(0.0), 1) ? (-1.0) : 1.0)), Value(true)})}; invoke(t10451, NM(2), SITE(7056), t10452, uint32_t(1)); }); });
} else {
(void)({ const Value t10455 = l_12860; ({ const Value t10456[] = {made(SHAPE(111), {at15_12865, kind3_12863, Value(0.0), Value(false)})}; invoke(t10455, NM(2), SITE(7057), t10456, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t10457 = m3_12859; ({ const Value t10458[] = {Value(k_12858), l_12860}; invoke(t10457, NM(200), SITE(7058), t10458, uint32_t(2)); }); });
return l_12860;
}
// wrench 34029
Value w851(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11970 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.03))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.1))})}); f796(t11970, 0.045, ({ const Value t11969[] = {TX(725)}; call(tint4_13327, undefined, t11969, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// oldPump 38846
Value w1051(const Call& c) { (void)c;     Value K_14771 = c[0]; Value B13_14772 = c[1]; Value T5_14773 = c[2]; Value x_14774 = c[3]; const Value t16832 = listOf(c[4]); Value body3_14775 = element(t16832, 0.0); Value stripe_14776 = element(t16832, 1.0); Value n3_14777 = c[5]; 
Value P15_14778 = get(T5_14773, NM(794), SITE(10971));
(void)({ const Value t16833 = B13_14772; ({ const Value t16834[] = {listed({listed({Value((num(x_14774) - 0.36)), Value(0.14)}), listed({Value((num(x_14774) - 0.36)), Value(1.45)}), listed({Value((num(x_14774) - 0.22)), Value(1.66)}), listed({add(x_14774, Value(0.22)), Value(1.66)}), listed({add(x_14774, Value(0.36)), Value(1.45)}), listed({add(x_14774, Value(0.36)), Value(0.14)})}), ({ const Value t16835[] = {body3_14775}; call(P15_14778, undefined, t16835, uint32_t(1)); })}; invoke(t16833, NM(307), SITE(10972), t16834, uint32_t(2)); }); });
(void)({ const Value t16836 = B13_14772; ({ const Value t16837[] = {Value((num(x_14774) - 0.36)), Value(0.5), Value(0.72), Value(0.3), ({ const Value t16838[] = {stripe_14776}; call(P15_14778, undefined, t16838, uint32_t(1)); }), Value(false)}; invoke(t16836, NM(245), SITE(10973), t16837, uint32_t(6)); }); });
(void)({ const Value t16839 = B13_14772; ({ const Value t16840[] = {x_14774, Value(1.28), Value(0.2), ({ const Value t16841[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; call(P15_14778, undefined, t16841, uint32_t(1)); })}; invoke(t16839, NM(262), SITE(10974), t16840, uint32_t(4)); }); });
(void)({ const Value t16842 = B13_14772; ({ const Value t16843[] = {listed({listed({listed({x_14774, Value(1.28)}), listed({add(x_14774, Value((0.1 * std::cos(((num(n3_14777) * 2.0) + 1.0))))), Value((1.28 + 0.13))})})}), Value(1.0), Value(1.0), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t16842, NM(276), SITE(10975), t16843, uint32_t(4)); }); });
(void)({ const Value t16844 = B13_14772; ({ const Value t16845[] = {x_14774, Value(1.86), Value(0.22), ({ const Value t16846 = K_14771; ({ const Value t16847[] = {({ const Value t16848 = K_14771; ({ const Value t16849[] = {({ const Value t16850[] = {listed({Value(244.0), Value(236.0), Value(212.0)})}; call(P15_14778, undefined, t16850, uint32_t(1)); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(get(K_14771, NM(192), SITE(10976)), NM(224), SITE(10977)))))}; invoke(t16848, NM(264), SITE(10978), t16849, uint32_t(3)); }); })}; invoke(t16846, NM(263), SITE(10979), t16847, uint32_t(1)); }); })}; invoke(t16844, NM(262), SITE(10980), t16845, uint32_t(4)); }); });
return undefined;
}
// disc 38987
Value w1076(const Call& c) { (void)c; Value self = c.self;  const Value c2_14870 = c.fn->held_()[0]; const double m3_14882 = num(c.fn->held_()[1]); const Value css12_14872 = c.fn->held_()[2];  Value x_14910 = c[0]; Value y_14911 = c[1]; Value r_14912 = c[2]; Value fill_14913 = c[3]; 
(void)({ const Value t17066 = c2_14870; invoke(t17066, NM(180), SITE(11124), nullptr, uint32_t(0)); });
(void)({ const Value t17067 = c2_14870; ({ const Value t17068[] = {({ const Value t17069 = self; ({ const Value t17070[] = {x_14910}; invoke(t17069, NM(114), SITE(11125), t17070, uint32_t(1)); }); }), ({ const Value t17071 = self; ({ const Value t17072[] = {y_14911, x_14910}; invoke(t17071, NM(271), SITE(11126), t17072, uint32_t(2)); }); }), Value((num(r_14912) * m3_14882)), Value(0.0), Value(7.0)}; invoke(t17067, NM(196), SITE(11127), t17068, uint32_t(5)); }); });
(void)({ const Value t17074 = (equal(Value(kindOf(fill_14913)), TX(112)) ? fill_14913 : ({ const Value t17073[] = {fill_14913, Value(1.0)}; call(css12_14872, undefined, t17073, uint32_t(2)); })); set(c2_14870, NM(27), t17074, SITE(11128)); t17074; });
(void)({ const Value t17075 = c2_14870; invoke(t17075, NM(182), SITE(11129), nullptr, uint32_t(0)); });
return undefined;
}
// fill 39858
Value f1141(Value list5_15240, Value col_15241, double al_15242, Value c2_15195, Value K_15189, Value X_15203, Value Y_15204, double T5_15200, Value css12_15196) { if (missing(al_15242)) al_15242 = 1.0; 
if ((!truthy(({ Value t17794; t17794 = ({ const Value t17795 = list5_15240; if (t17795.none()) goto L17793; lengthOf(t17795, SITE(11630)); }); L17793: t17794; })) || (al_15242 < 0.02))) {
return undefined;
}
(void)({ const Value t17796 = c2_15195; invoke(t17796, NM(180), SITE(11631), nullptr, uint32_t(0)); });
for (Walk t17797(list5_15240); t17797.next();) { Value q2_15243 = t17797.now();
(void)({ const Value t17798 = K_15189; ({ const Value t17799[] = {c2_15195, q2_15243, X_15203, Y_15204, Value(T5_15200)}; invoke(t17798, NM(307), SITE(11632), t17799, uint32_t(5)); }); });
}
(void)({ const Value t17801 = ({ const Value t17800[] = {col_15241, Value(al_15242)}; call(css12_15196, undefined, t17800, uint32_t(2)); }); set(c2_15195, NM(27), t17801, SITE(11633)); t17801; });
(void)({ const Value t17802 = c2_15195; invoke(t17802, NM(182), SITE(11634), nullptr, uint32_t(0)); });
return undefined;
}
// n 40727
Value w1241(const Call& c) { (void)c;     Value S37_15503 = c[0]; 
return ({ const Value t19276 = S37_15503; ({ const Value t19277[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19276, NM(1063), SITE(12488), t19277, uint32_t(3)); }); });
}
// function 41332
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15727 = c[0]; 
Value a2_15728 = ({ const Value t20630 = S37_15727; ({ const Value t20631[] = {TX(996), TX(13)}; invoke(t20630, NM(1064), SITE(13421), t20631, uint32_t(2)); }); });
(void)({ const Value t20632 = TX(1345); set(a2_15728, NM(58), t20632, SITE(13422)); t20632; });
(void)(co_await Each{({ const Value t20633 = a2_15728; ({ const Value t20634[] = {get(S37_15727, NM(7), SITE(13423)), get(S37_15727, NM(139), SITE(13424)), made(SHAPE(229), {Value(0.8)})}; invoke(t20633, NM(1062), SITE(13425), t20634, uint32_t(3)); }); })});
(void)({ const double t20635 = 1.0; set(a2_15728, NM(145), Value(t20635), SITE(13426)); t20635; });
Value b_15729 = ({ const Value t20636 = S37_15727; ({ const Value t20637[] = {TX(1277), add(get(S37_15727, NM(7), SITE(13427)), Value(0.6)), get(S37_15727, NM(139), SITE(13428))}; invoke(t20636, NM(684), SITE(13429), t20637, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20638 = a2_15728; ({ const Value t20639[] = {TX(1346), Value(2.4)}; invoke(t20638, NM(1066), SITE(13430), t20639, uint32_t(2)); }); })});
double t_15730 = 0.0;
while ((t_15730 < 1.0)) {
{
(void)(t_15730 = ({ double t20640 = t_15730; (t20640 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t20641 = b_15729; const Value t20643 = get(t20641, NM(7), SITE(13431)); const Value t20644 = add(t20643, Value(0.06)); set(t20641, NM(7), t20644, SITE(13432)); t20644; });
(void)({ const double t20645 = (9.0 * t_15730); set(b_15729, NM(664), Value(t20645), SITE(13433)); t20645; });
}
}
(void)({ const bool t20646 = true; set(b_15729, NM(1070), Value(t20646), SITE(13434)); t20646; });
(void)(co_await Each{({ const Value t20647 = a2_15728; ({ const Value t20648[] = {TX(1006), Value(4.0)}; invoke(t20647, NM(1066), SITE(13435), t20648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20649 = a2_15728; ({ const Value t20650[] = {TX(1113), Value(2.0)}; invoke(t20649, NM(1066), SITE(13436), t20650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20651 = a2_15728; ({ const Value t20652[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20651, NM(581), SITE(13437), t20652, uint32_t(2)); }); })});
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41827
static Sleeper g1408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15864 = c.fn->held_()[0]; const Value l_15867 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21732 = S37_15864; ({ const Value t21733[] = {Value(1.4)}; invoke(t21732, NM(1001), SITE(14155), t21733, uint32_t(1)); }); })});
(void)({ const Value t21734 = l_15867; ({ const Value t21735[] = {Value(function(w1409, "", 1, {}, 2))}; invoke(t21734, NM(21), SITE(14156), t21735, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21736 = S37_15864; ({ Arr* t21737 = array(1); spread(t21737, ({ const Value t21738 = l_15867; ({ const Value t21739[] = {Value(function(w1410, "", 1, {S37_15864}, 2))}; invoke(t21738, NM(16), SITE(14157), t21739, uint32_t(1)); }); })); const Value t21737r = invoke(t21736, NM(300), SITE(14158), t21737->a, uint32_t(t21737->n)); keep(t21737); t21737r; }); })});
(void)({ const Value t21740 = l_15867; ({ const Value t21741[] = {Value(function(w1411, "", 1, {}, 2))}; invoke(t21740, NM(21), SITE(14159), t21741, uint32_t(1)); }); });
co_return undefined;
}
Value w1408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42253
static Sleeper g1446(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_15962 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1]; const Value S37_15959 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22615 = h4_15962; ({ const Value t22616[] = {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14757)), 0.0)) - 4.0)) : add(element(get(S37_15959, NM(348), SITE(14758)), 1.0), Value(4.0))), get(S37_15959, NM(139), SITE(14759)), made(SHAPE(229), {Value(4.4)})}; invoke(t22615, NM(1062), SITE(14760), t22616, uint32_t(3)); }); })});
(void)({ const bool t22617 = true; set(h4_15962, NM(1070), Value(t22617), SITE(14761)); t22617; });
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42278
Value w1450(const Call& c) { (void)c;   const Value f3_15972 = c.fn->held_()[0]; const Value S37_15969 = c.fn->held_()[1];  Value b_15978 = c[0]; 
return ({ const Value t22705 = Value(function(w1451, "", 0, {b_15978, f3_15972, S37_15969}, 0)); call(t22705, undefined, nullptr, uint32_t(0)); });
}
// function 42581
Value w1492(const Call& c) { (void)c;     Value q2_16052 = c[0]; 
return ({ const Value t23309 = q2_16052; ({ const Value t23310[] = {TX(1086), Value(3.0)}; invoke(t23309, NM(1066), SITE(15268), t23310, uint32_t(2)); }); });
}
// function 43594
Value w1604(const Call& c) { (void)c;   const Value S37_16385 = c.fn->held_()[0];  Value a2_16392 = c[0]; Value k_16393 = c[1]; 
return ({ const Value t25348 = a2_16392; ({ const Value t25349[] = {({ const Value t25350 = S37_16385; ({ const Value t25351[] = {TX(1006), TX(800), TX(1086), TX(1258)}; invoke(t25350, NM(1063), SITE(16551), t25351, uint32_t(4)); }); }), ({ const Value t25352 = S37_16385; ({ const Value t25353[] = {Value(3.0), Value(6.0)}; invoke(t25352, NM(146), SITE(16552), t25353, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(k_16393) ? ({ 0.0; undefined; }) : ({ const Value t25354 = S37_16385; ({ const Value t25355[] = {({ 0.0; undefined; }), TX(1541)}; invoke(t25354, NM(1063), SITE(16553), t25355, uint32_t(2)); }); }))})}; invoke(t25348, NM(1066), SITE(16554), t25349, uint32_t(3)); }); });
}
// T5 45647
Value f1728(Value x2_16773, Value z2_16774) { Globals& G = *now_; 
return ((less(z2_16774, Value(24.8), 1) && less(z2_16774, Value(26.0), 0)) ? ({ const Value t27489 = G.TABLES_1445; ({ const Value t27490[] = {Value(function(w1729, "", 1, {x2_16773}, 2))}; invoke(t27489, NM(381), SITE(17961), t27490, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// recipe 50649
Value f1811(Value o_17776, Value q2_17777, Value out10_17778) { Globals& G = *now_; if (missing(out10_17778)) out10_17778 = Value(object()); 
const Value t29516 = q2_17777; needObject(t29516); Value land2_17779 = get(t29516, NM(79), SITE(19328)); Value seed2_17780 = get(t29516, NM(137), SITE(19329)); Value s2_17781 = get(t29516, NM(78), SITE(19330)); Value t_17782 = get(t29516, NM(153), SITE(19331)); Value t29517 = get(t29516, NM(293), SITE(19332)); if (t29517.undef()) t29517 = Value(200.0); Value day17_17783 = t29517; Value t29518 = get(t29516, NM(421), SITE(19333)); if (t29518.undef()) t29518 = Value(0.87); Value lat2_17784 = t29518; Value t29519 = get(t29516, NM(350), SITE(19334)); if (t29519.undef()) t29519 = Value(30.0); Value el2_17785 = t29519; Value c2_17786 = ({ const Value t29520[] = {({ const Value t29521 = get(o_17776, NM(207), SITE(19335)); !t29521.none() ? t29521 : Value(0.0); })}; call(G.clamp4_256, undefined, t29520, uint32_t(1)); }); Value R5_17787 = ({ const Value t29522 = get(q2_17777, NM(404), SITE(19336)); truthy(t29522) ? t29522 : Value(object()); }); Value sere_17789 = f1812(TX(1679), R5_17787); double h4_17790 = Jmod((Jmod(num(t_17782), 24.0) + 24.0), 24.0); double doy_17791 = ({ double t29525 = ({ double t29524 = ({ Value t29523 = add(day17_17783, Value((num(t_17782) / 24.0))); Jmod(num(t29523), G.YEAR2_1670); }); (t29524 + G.YEAR2_1670); }); Jmod(t29525, G.YEAR2_1670); }); bool south_17792 = less(lat2_17784, Value(0.0), 0); Value T5_17793 = add(Value((num(day17_17783) * 24.0)), t_17782); Value temp_17794 = ({ const Value t29526 = get(o_17776, NM(135), SITE(19337)); !t29526.none() ? t29526 : Value(15.0); }); Value rain2_17795 = ({ const Value t29527[] = {({ const Value t29529 = ({ const Value t29528 = get(o_17776, NM(119), SITE(19338)); !t29528.none() ? t29528 : get(o_17776, NM(134), SITE(19339)); }); !t29529.none() ? t29529 : Value(0.0); })}; call(G.clamp4_256, undefined, t29527, uint32_t(1)); }); Value fit4_17796 = ({ const Value t29530 = element(G.FIT_1674, land2_17779); truthy(t29530) ? t29530 : get(G.FIT_1674, NM(717), SITE(19340)); });
double summer3_17797 = (0.5 - (0.5 * std::cos(({ double t29531 = ((doy_17791 - (south_17792 ? 202.0 : 20.0)) / G.YEAR2_1670); (t29531 * G.TAU26_1668); })))); Value warm16_17798 = ({ const Value t29532[] = {temp_17794, Value(5.0), Value(21.0)}; call(G.ease_259, undefined, t29532, uint32_t(3)); }); double grow3_17799 = ({ double t29534 = (num(({ const Value t29533[] = {Value(h4_17790)}; call(G.day__1676, undefined, t29533, uint32_t(1)); })) * num(warm16_17798)); (t29534 * (1.0 - (0.2 * num(sere_17789)))); }); double late3_17800 = ({ double t29539 = ({ Value t29537 = ({ const Value t29535[] = {Value(h4_17790), Value(11.8), Value(15.0)}; call(G.ease_259, undefined, t29535, uint32_t(3)); }); (num(t29537) * (1.0 - num(({ const Value t29536[] = {Value(h4_17790), Value(20.5), Value(23.6)}; call(G.ease_259, undefined, t29536, uint32_t(3)); })))); }); (t29539 * num(({ const Value t29538[] = {temp_17794, Value(12.0), Value(24.0)}; call(G.ease_259, undefined, t29538, uint32_t(3)); }))); }); Value sea_17801 = f1812(TX(233), R5_17787); double low__17802 = (equal(land2_17779, TX(43)) ? 0.7 : (equal(land2_17779, TX(35)) ? (0.7 - (0.45 * num(sere_17789))) : 0.0)); Value crag2_17803 = ({ const Value t29540[] = {Value(low__17802), Value(0.7), f1812(TX(1680), R5_17787)}; call(G.mix3_257, undefined, t29540, uint32_t(3)); }); Value hills5_17804 = ({ const Value t29541[] = {crag2_17803, Value(1.0), f1812(TX(207), R5_17787)}; call(G.mix3_257, undefined, t29541, uint32_t(3)); }); Value wind_17805 = ({ const Value t29542[] = {Value((num(({ const Value t29543 = get(o_17776, NM(345), SITE(19341)); !t29543.none() ? t29543 : Value(3.0); })) / 12.0))}; call(G.clamp4_256, undefined, t29542, uint32_t(1)); }); double frost_17806 = (1.0 - num(({ const Value t29544[] = {temp_17794, Value((-3.0)), Value(8.0)}; call(G.ease_259, undefined, t29544, uint32_t(3)); })));
Value own9_17807 = made(SHAPE(340), {Value(1.05), Value(1.0), Value(0.85), Value(0.8), Value(0.7), Value(0.9), Value(0.75), Value(1.0), Value((0.12 + (1.5 * grow3_17799))), Value(((0.22 + (1.5 * grow3_17799)) + (0.5 * num(sea_17801)))), Value((0.2 + (1.2 * grow3_17799))), Value((0.05 + ((1.3 * grow3_17799) * (0.4 + (0.6 * summer3_17797))))), Value((0.15 + ((0.8 * num(warm16_17798)) * (0.4 + (0.6 * summer3_17797))))), Value(((1.9 * late3_17800) * (((equal(land2_17779, TX(34)) || equal(land2_17779, TX(62))) || equal(land2_17779, TX(79))) ? (0.25 + (0.75 * summer3_17797)) : (summer3_17797 * summer3_17797)))), Value((1.1 - (0.3 * grow3_17799))), Value(1.0), Value((((1.1 - (0.4 * grow3_17799)) + (0.5 * num(sea_17801))) + (0.3 * frost_17806))), Value((({ double t29545 = (1.05 + (0.4 * num(sea_17801))); (t29545 + (0.3 * num(wind_17805))); }) - (0.25 * grow3_17799))), Value(({ double t29551 = (0.55 + (0.7 * ({ double t29550 = ({ Value t29548 = ({ const Value t29546[] = {Value(h4_17790), Value(4.0), Value(5.5)}; call(G.ease_259, undefined, t29546, uint32_t(3)); }); (num(t29548) * (1.0 - num(({ const Value t29547[] = {Value(h4_17790), Value(8.0), Value(10.0)}; call(G.ease_259, undefined, t29547, uint32_t(3)); })))); }); Jmax(t29550, num(({ const Value t29549[] = {Value(h4_17790), Value(16.0), Value(18.5)}; call(G.ease_259, undefined, t29549, uint32_t(3)); }))); }))); (t29551 + (0.3 * num(sea_17801))); })), Value(((0.3 + (0.75 * grow3_17799)) + (0.25 * num(wind_17805)))), Value((0.1 + ((((0.9 * late3_17800) + (0.3 * num(wind_17805))) * (0.35 + (0.65 * summer3_17797))) * num(warm16_17798)))), Value((0.7 + (0.6 * frost_17806))), Value(({ double t29552 = (0.25 + (0.9 * num(hills5_17804))); (t29552 * (0.55 + (0.8 * num(wind_17805)))); })), Value((0.4 + (0.4 * num(wind_17805)))), Value((((({ double t29555 = (1.5 * num(({ const Value t29553[] = {Value(h4_17790), Value(4.5), Value(7.0)}; call(G.ease_259, undefined, t29553, uint32_t(3)); }))); (t29555 * (1.0 - num(({ const Value t29554[] = {Value(h4_17790), Value(11.0), Value(14.5)}; call(G.ease_259, undefined, t29554, uint32_t(3)); })))); }) * summer3_17797) * num(warm16_17798)) + 0.12)), Value((((0.1 + ({ double t29558 = (1.25 * num(({ const Value t29556[] = {Value(h4_17790), Value(15.5), Value(18.5)}; call(G.ease_259, undefined, t29556, uint32_t(3)); }))); (t29558 * (1.0 - num(({ const Value t29557[] = {Value(h4_17790), Value(21.5), Value(23.5)}; call(G.ease_259, undefined, t29557, uint32_t(3)); })))); })) * summer3_17797) * num(warm16_17798)))});
(void)({ const Value t29559 = own9_17807; const Value t29561 = get(t29559, NM(1207), SITE(19342)); const double t29562 = (num(t29561) * (1.0 - (0.6 * num(sere_17789)))); set(t29559, NM(1207), Value(t29562), SITE(19343)); t29562; });
(void)({ const Value t29563 = own9_17807; const Value t29565 = get(t29563, NM(1112), SITE(19344)); const double t29566 = (num(t29565) * (1.0 - (0.5 * num(sere_17789)))); set(t29563, NM(1112), Value(t29566), SITE(19345)); t29566; });
if (equal(land2_17779, TX(62))) {
{
(void)({ const Value t29567 = own9_17807; const Value t29569 = get(t29567, NM(1207), SITE(19346)); const double t29570 = (num(t29569) * (1.0 + (3.0 * num(sea_17801)))); set(t29567, NM(1207), Value(t29570), SITE(19347)); t29570; });
(void)({ const Value t29571 = own9_17807; const Value t29573 = get(t29571, NM(1112), SITE(19348)); const double t29574 = (num(t29573) * (1.0 + (1.5 * num(sea_17801)))); set(t29571, NM(1112), Value(t29574), SITE(19349)); t29574; });
(void)({ const Value t29575 = own9_17807; const Value t29577 = get(t29575, NM(1201), SITE(19350)); const double t29578 = (num(t29577) * (1.0 - (0.9 * num(sea_17801)))); set(t29575, NM(1201), Value(t29578), SITE(19351)); t29578; });
(void)({ const Value t29579 = own9_17807; const Value t29581 = get(t29579, NM(1199), SITE(19352)); const double t29582 = (num(t29581) * (1.0 - (0.85 * num(sea_17801)))); set(t29579, NM(1199), Value(t29582), SITE(19353)); t29582; });
}
}
Value w_17808 = ({ const Value t29584 = out10_17778; Value t29583 = get(t29584, NM(4), SITE(19354)); if (!truthy(t29583)) { t29583 = Value(object()); set(t29584, NM(4), t29583, SITE(19355)); } t29583; });
double sum5_17809 = 0.0;
{ double i_17822 = 0.0;
for (; ({ double t29586 = i_17822; less(Value(t29586), lengthOf(G.NAMES4_1672, SITE(19356)), 0); }); (i_17822 = (i_17822 + 1.0))) {
{
Value k_17823 = ({ Value t29587 = G.NAMES4_1672; element(t29587, i_17822); }); double n3_17824 = ({ double t29592 = (0.68 * num(({ const Value t29588[] = {seed2_17780, Value((3000.0 + i_17822)), Value(({ double t29589 = (num(s2_17781) / G.WAY_1678); (t29589 + (num(T5_17793) * G.HOURS_1679)); }))}; call(G.noise_261, undefined, t29588, uint32_t(3)); }))); (t29592 + (0.42 * num(({ const Value t29590[] = {seed2_17780, Value((3040.0 + i_17822)), Value(({ double t29591 = (num(s2_17781) / (G.WAY_1678 * 0.43)); (t29591 - ((num(T5_17793) * G.HOURS_1679) * 1.3)); }))}; call(G.noise_261, undefined, t29590, uint32_t(3)); })))); }); double v_17825 = ({ double t29597 = (({ double t29596 = ({ Value t29594 = ({ const Value t29593 = element(fit4_17796, k_17823); !t29593.none() ? t29593 : Value(1.0); }); (num(t29594) * num(element(own9_17807, k_17823))); }); (t29596 * num(add(Value(0.004), ({ const Value t29595[] = {c2_17786, get(element(G.SKIES_1671, k_17823), NM(160), SITE(19357))}; call(G.bell2_1675, undefined, t29595, uint32_t(2)); })))); }) * std::exp((1.75 * n3_17824))); Jpow(t29597, G.SHARP2_1677); });
(void)({ const double t29598 = v_17825; put(w_17808, k_17823, Value(t29598)); t29598; });
(void)(sum5_17809 = (sum5_17809 + v_17825));
}
} }
Value a2_17810 = ({ const Value t29600 = out10_17778; Value t29599 = get(t29600, NM(126), SITE(19358)); if (!truthy(t29599)) { t29599 = Value(object()); set(t29600, NM(126), t29599, SITE(19359)); } t29599; });
for (Walk t29601(G.OF2_1673); t29601.next();) { Value k_17826 = t29601.now();
(void)({ const double t29602 = 0.0; put(a2_17810, k_17826, Value(t29602)); t29602; });
}
Value top3_17811 = TX(1681); double most2_17812 = 0.0;
for (Walk t29603(G.NAMES4_1672); t29603.next();) { Value k_17827 = t29603.now();
{
double v_17828 = ({ const Value t29604 = w_17808; const Value t29605 = k_17827; const Value t29606 = element(t29604, t29605); const double t29607 = (num(t29606) / sum5_17809); put(t29604, t29605, Value(t29607)); t29607; });
if ((v_17828 > most2_17812)) {
{
(void)(most2_17812 = v_17828);
(void)(top3_17811 = k_17827);
}
}
Value e_17829 = element(G.SKIES_1671, k_17827);
for (Keys t29608(e_17829); t29608.next();) { Value m3_17830 = t29608.now();
if (!equal(m3_17830, TX(248))) {
(void)({ const Value t29609 = a2_17810; const Value t29610 = m3_17830; const Value t29611 = element(t29609, t29610); const Value t29612 = add(t29611, Value((v_17828 * num(element(e_17829, m3_17830))))); put(t29609, t29610, t29612); t29612; });
}
}
}
}
Value wet7_17813 = ({ const Value t29613[] = {rain2_17795, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t29613, uint32_t(3)); }); double dry6_17814 = (1.0 - num(wet7_17813));
for (Walk t29614(G.OF2_1673); t29614.next();) { Value k_17831 = t29614.now();
(void)({ const Value t29615 = a2_17810; const Value t29616 = k_17831; const Value t29617 = element(t29615, t29616); const double t29618 = (num(t29617) * num((((equal(k_17831, TX(992)) || equal(k_17831, TX(1683))) || equal(k_17831, TX(1684))) ? Value(1.0) : ((equal(k_17831, TX(1682)) || equal(k_17831, TX(1677))) ? ({ const Value t29619[] = {Value(1.0), Value(0.35), wet7_17813}; call(G.mix3_257, undefined, t29619, uint32_t(3)); }) : Value((dry6_17814 * num(({ const Value t29620[] = {Value(1.0), Value(0.6), wet7_17813}; call(G.mix3_257, undefined, t29620, uint32_t(3)); })))))))); put(t29615, t29616, Value(t29618)); t29618; });
}
(void)({ const double t29622 = ({ Value t29621 = get(a2_17810, NM(152), SITE(19360)); Jmax(num(t29621), (0.9 * num(wet7_17813))); }); set(a2_17810, NM(152), Value(t29622), SITE(19361)); t29622; });
(void)({ const double t29625 = ({ double t29624 = ({ Value t29623 = get(a2_17810, NM(1182), SITE(19362)); (num(t29623) * (1.0 - (0.3 * num(wet7_17813)))); }); Jmax(t29624, (0.55 * num(wet7_17813))); }); set(a2_17810, NM(1182), Value(t29625), SITE(19363)); t29625; });
(void)({ const double t29629 = ({ Value t29628 = get(a2_17810, NM(1183), SITE(19364)); Jmax(num(t29628), ({ double t29627 = (0.7 * num(wet7_17813)); (t29627 * (1.0 - num(({ const Value t29626[] = {rain2_17795, Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t29626, uint32_t(3)); })))); })); }); set(a2_17810, NM(1183), Value(t29629), SITE(19365)); t29629; });
if (less(get(o_17776, NM(1201), SITE(19366)), Value(0.02), 1)) {
(void)({ const double t29634 = ({ Value t29633 = get(a2_17810, NM(1211), SITE(19367)); Jmax(num(t29633), ({ double t29632 = (0.8 * num(({ const Value t29630[] = {get(o_17776, NM(1201), SITE(19368))}; call(G.clamp4_256, undefined, t29630, uint32_t(1)); }))); (t29632 * (1.0 - num(({ const Value t29631[] = {c2_17786, Value(0.8), Value(1.0)}; call(G.ease_259, undefined, t29631, uint32_t(3)); })))); })); }); set(a2_17810, NM(1211), Value(t29634), SITE(19369)); t29634; });
}
(void)({ const double t29648 = ({ double t29647 = ({ Value t29642 = get(a2_17810, NM(1212), SITE(19370)); double t29643 = (0.95 * num(({ const Value t29635[] = {rain2_17795, Value(0.08), Value(0.45)}; call(G.ease_259, undefined, t29635, uint32_t(3)); }))); double t29644 = (0.8 * num(({ const Value t29636[] = {({ const Value t29637 = get(o_17776, NM(1201), SITE(19371)); !t29637.none() ? t29637 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t29636, uint32_t(3)); }))); Jmax(Jmax(Jmax(num(t29642), t29643), t29644), ({ double t29641 = (0.7 * num(({ const Value t29638[] = {({ const Value t29639 = get(o_17776, NM(345), SITE(19372)); !t29639.none() ? t29639 : Value(0.0); }), Value(11.0), Value(17.0)}; call(G.ease_259, undefined, t29638, uint32_t(3)); }))); (t29641 * num(({ const Value t29640[] = {c2_17786, Value(0.4), Value(0.8)}; call(G.ease_259, undefined, t29640, uint32_t(3)); }))); })); }); (t29647 * (1.0 - num(({ const Value t29645[] = {({ const Value t29646 = get(o_17776, NM(210), SITE(19373)); !t29646.none() ? t29646 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t29645, uint32_t(3)); })))); }); set(a2_17810, NM(1212), Value(t29648), SITE(19374)); t29648; });
Value heap5_17815 = ({ const Value t29649[] = {Value(0.35), Value(1.0), Value(({ double t29651 = (0.6 * num(sea_17801)); Jmax(Jmax(grow3_17799, t29651), (0.55 * num(({ const Value t29650[] = {c2_17786, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t29650, uint32_t(3)); })))); }))}; call(G.mix3_257, undefined, t29649, uint32_t(3)); });
(void)({ const Value t29652 = a2_17810; const Value t29654 = get(t29652, NM(1213), SITE(19375)); const double t29655 = (num(t29654) * num(heap5_17815)); set(t29652, NM(1213), Value(t29655), SITE(19376)); t29655; });
(void)({ const Value t29656 = a2_17810; const Value t29658 = get(t29656, NM(1214), SITE(19377)); const double t29659 = (num(t29658) * num(heap5_17815)); set(t29656, NM(1214), Value(t29659), SITE(19378)); t29659; });
(void)({ const Value t29660 = a2_17810; const Value t29662 = get(t29660, NM(1215), SITE(19379)); const double t29663 = (num(t29662) * ({ Value t29665 = ({ const Value t29664[] = {el2_17785, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29664, uint32_t(3)); }); (num(t29665) * ((equal(land2_17779, TX(62)) || equal(land2_17779, TX(79))) ? 0.4 : 1.0)); })); set(t29660, NM(1215), Value(t29663), SITE(19380)); t29663; });
double calm2_17816 = (1.0 - num(({ const Value t29666[] = {({ const Value t29668 = ({ const Value t29667 = get(o_17776, NM(915), SITE(19381)); !t29667.none() ? t29667 : get(o_17776, NM(345), SITE(19382)); }); !t29668.none() ? t29668 : Value(3.0); }), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t29666, uint32_t(3)); }))); double dawn_17817 = ({ Value t29671 = ({ const Value t29669[] = {Value(h4_17790), Value(2.5), Value(5.5)}; call(G.ease_259, undefined, t29669, uint32_t(3)); }); (num(t29671) * (1.0 - num(({ const Value t29670[] = {Value(h4_17790), Value((8.4 + (2.0 * frost_17806))), Value((10.4 + (2.2 * frost_17806)))}; call(G.ease_259, undefined, t29670, uint32_t(3)); })))); }); double eve6_17818 = ({ double t29674 = (num(({ const Value t29672[] = {Value(h4_17790), Value(20.0), Value(22.5)}; call(G.ease_259, undefined, t29672, uint32_t(3)); })) * 0.4); (t29674 + ((h4_17790 < 3.0) ? (0.4 * (1.0 - num(({ const Value t29673[] = {Value(h4_17790), Value(0.0), Value(3.0)}; call(G.ease_259, undefined, t29673, uint32_t(3)); })))) : 0.0)); }); Value chance_17819 = ({ const Value t29675[] = {({ Value t29679 = ({ const Value t29676[] = {seed2_17780, Value(3090.0), Value(({ double t29677 = (num(s2_17781) / 26000.0); (t29677 + (num(T5_17793) * 0.11)); }))}; call(G.noise_261, undefined, t29676, uint32_t(3)); }); add(t29679, Value((0.25 * (1.0 - num(({ const Value t29678[] = {temp_17794, Value(4.0), Value(16.0)}; call(G.ease_259, undefined, t29678, uint32_t(3)); })))))); }), Value((-0.35)), Value(0.35)}; call(G.ease_259, undefined, t29675, uint32_t(3)); }); Value damp_17820 = ({ const Value t29680[] = {Value((equal(land2_17779, TX(35)) ? 0.45 : 1.0)), Value(0.06), sere_17789}; call(G.mix3_257, undefined, t29680, uint32_t(3)); });
(void)({ const Value t29702 = ({ const Value t29681[] = {Value(({ double t29701 = ({ double t29697 = ({ double t29684 = (((num(({ const Value t29682[] = {Value((dawn_17817 + eve6_17818))}; call(G.clamp4_256, undefined, t29682, uint32_t(1)); })) * calm2_17816) * num(chance_17819)) * num(damp_17820)); (t29684 * (1.0 - num(({ const Value t29683[] = {c2_17786, Value(0.4), Value(0.9)}; call(G.ease_259, undefined, t29683, uint32_t(3)); })))); }); double t29698 = (({ double t29691 = (({ double t29688 = (0.8 * num(({ const Value t29685[] = {({ const Value t29686 = get(o_17776, NM(520), SITE(19383)); !t29686.none() ? t29686 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t29685, uint32_t(3)); }))); (t29688 * (1.0 - num(({ const Value t29687[] = {rain2_17795, Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t29687, uint32_t(3)); })))); }) * calm2_17816); (t29691 * num(({ const Value t29689[] = {({ const Value t29690[] = {seed2_17780, Value(3091.0), Value((num(s2_17781) / 15000.0))}; call(G.noise_261, undefined, t29690, uint32_t(3)); }), Value((-0.1)), Value(0.4)}; call(G.ease_259, undefined, t29689, uint32_t(3)); }))); }) * num(damp_17820)); Jmax(Jmax(t29697, t29698), ({ double t29696 = (0.75 * num(({ const Value t29692[] = {({ const Value t29693 = get(o_17776, NM(1216), SITE(19384)); !t29693.none() ? t29693 : Value(0.0); }), Value(0.03), Value(0.3)}; call(G.ease_259, undefined, t29692, uint32_t(3)); }))); (t29696 * (1.0 - num(({ const Value t29694[] = {({ const Value t29695 = get(o_17776, NM(1216), SITE(19385)); !t29695.none() ? t29695 : Value(0.0); }), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t29694, uint32_t(3)); })))); })); }); (t29701 * (1.0 - num(({ const Value t29699[] = {({ const Value t29700 = get(o_17776, NM(1217), SITE(19386)); !t29700.none() ? t29700 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t29699, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t29681, uint32_t(1)); }); set(out10_17778, NM(1184), t29702, SITE(19387)); t29702; });
(void)({ const Value t29714 = ({ const Value t29703[] = {Value(({ double t29713 = ({ double t29709 = ({ double t29707 = ({ double t29705 = ((equal(land2_17779, TX(43)) ? 1.0 : (0.5 * num(({ const Value t29704[] = {Value((num(hills5_17804) * 4.0))}; call(G.clamp4_256, undefined, t29704, uint32_t(1)); })))) * calm2_17816); (t29705 * (1.0 - num(wet7_17813))); }); (t29707 * (1.0 - num(({ const Value t29706[] = {c2_17786, Value(0.55), Value(0.95)}; call(G.ease_259, undefined, t29706, uint32_t(3)); })))); }); (t29709 * num(({ const Value t29708[] = {Value(dawn_17817), Value((1.0 - (0.45 * grow3_17799))), Value(frost_17806)}; call(G.mix3_257, undefined, t29708, uint32_t(3)); }))); }); (t29713 * num(({ const Value t29710[] = {add(({ const Value t29711[] = {seed2_17780, Value(3092.0), Value(({ double t29712 = (num(s2_17781) / 40000.0); (t29712 + (num(T5_17793) * 0.05)); }))}; call(G.noise_261, undefined, t29711, uint32_t(3)); }), Value((0.5 * frost_17806))), Value((-0.05)), Value(0.45)}; call(G.ease_259, undefined, t29710, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t29703, uint32_t(1)); }); set(out10_17778, NM(333), t29714, SITE(19388)); t29714; });
{
double ln_17832 = (std::fabs(num(lat2_17784)) / G.RAD4_1669); double week2_17833 = (south_17792 ? std::fabs((Jmod(((doy_17791 - 355.0) + 547.0), G.YEAR2_1670) - 182.0)) : std::fabs((doy_17791 - 178.0)));
(void)({ Value t29728 = get(out10_17778, NM(126), SITE(19389)); ({ const double t29727 = ({ double t29726 = ({ double t29723 = ({ double t29721 = ({ double t29719 = ({ Value t29717 = ({ const Value t29715[] = {Value(ln_17832), Value(44.0), Value(49.0)}; call(G.ease_259, undefined, t29715, uint32_t(3)); }); (num(t29717) * (1.0 - num(({ const Value t29716[] = {Value(week2_17833), Value(28.0), Value(46.0)}; call(G.ease_259, undefined, t29716, uint32_t(3)); })))); }); (t29719 * num(({ const Value t29718[] = {Value((-num(el2_17785))), Value(5.5), Value(8.0)}; call(G.ease_259, undefined, t29718, uint32_t(3)); }))); }); (t29721 * (1.0 - num(({ const Value t29720[] = {Value((-num(el2_17785))), Value(14.0), Value(17.0)}; call(G.ease_259, undefined, t29720, uint32_t(3)); })))); }); (t29723 * (1.0 - num(({ const Value t29722[] = {c2_17786, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t29722, uint32_t(3)); })))); }); (t29726 * num(({ const Value t29724[] = {({ const Value t29725[] = {seed2_17780, Value(3093.0), Value(((std::floor(((num(T5_17793) / 24.0) + 0.5)) * 1.37) + 0.5))}; call(G.noise_261, undefined, t29725, uint32_t(3)); }), Value(0.1), Value(0.35)}; call(G.ease_259, undefined, t29724, uint32_t(3)); }))); }); set(t29728, NM(1218), Value(t29727), SITE(19390)); t29727; }); });
}
(void)({ const double t29734 = ({ Value t29733 = ({ const Value t29729[] = {get(a2_17810, NM(1219), SITE(19391)), Value(0.35), Value(0.7)}; call(G.ease_259, undefined, t29729, uint32_t(3)); }); (num(t29733) * num(({ const Value t29730[] = {({ const Value t29731[] = {seed2_17780, Value(3094.0), Value(({ double t29732 = (num(s2_17781) / 30000.0); (t29732 + (num(T5_17793) * 0.3)); }))}; call(G.noise_261, undefined, t29731, uint32_t(3)); }), Value((-0.1)), Value(0.25)}; call(G.ease_259, undefined, t29730, uint32_t(3)); }))); }); set(out10_17778, NM(1220), Value(t29734), SITE(19392)); t29734; });
(void)({ const Value t29735 = top3_17811; set(out10_17778, NM(13), t29735, SITE(19393)); t29735; });
(void)({ const double t29736 = most2_17812; set(out10_17778, NM(3), Value(t29736), SITE(19394)); t29736; });
(void)({ const Value t29737 = c2_17786; set(out10_17778, NM(995), t29737, SITE(19395)); t29737; });
return out10_17778;
}
// grow3 55703
Value f1917(double i_18694, Value sd_18675, double n3_18647, Value G17_18674, Value world_18657, Value RG_18665, Value z_18648, Value z2_18649, Value land2_18658, Value seaNow_18672, Value rill_18673) { Globals& G = *now_; 
double X_18695 = (num(add(Value(i_18694), ({ const Value t31308[] = {sd_18675, Value((1200.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31308, uint32_t(3)); }))) * num(G17_18674)); const Value t31311 = listOf(({ const Value t31309 = world_18657; ({ const Value t31310[] = {Value(X_18695)}; invoke(t31309, NM(427), SITE(20357), t31310, uint32_t(1)); }); })); Value ka_18696 = element(t31311, 0.0); Value kb_18697 = element(t31311, 1.0); Value t_18698 = element(t31311, 2.0); Value R5_18699 = element(RG_18665, (less(({ const Value t31312[] = {sd_18675, Value((1220.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31312, uint32_t(3)); }), t_18698, 0) ? kb_18697 : ka_18696));
if (truthy(({ const Value t31313 = get(R5_18699, NM(130), SITE(20358)); truthy(t31313) ? t31313 : get(R5_18699, NM(1019), SITE(20359)); }))) {
return null;
}
double u_18700 = (0.06 + (0.88 * num(({ const Value t31314[] = {sd_18675, Value((1240.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31314, uint32_t(3)); })))); Value zz_18701 = ({ const Value t31315[] = {z_18648, z2_18649, Value(u_18700)}; call(G.mix3_257, undefined, t31315, uint32_t(3)); });
if (truthy(({ const Value t31320 = ({ const Value t31316 = get(land2_18658, NM(360), SITE(20360)); ({ const Value t31317[] = {Value(X_18695), zz_18701}; invoke(t31316, NM(520), SITE(20361), t31317, uint32_t(2)); }); }); truthy(t31320) ? t31320 : Value(less(({ const Value t31318 = land2_18658; ({ const Value t31319[] = {Value(X_18695), zz_18701}; invoke(t31318, NM(333), SITE(20362), t31319, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_18703 = ({ const Value t31321 = land2_18658; ({ const Value t31322[] = {Value(X_18695), z_18648}; invoke(t31321, NM(54), SITE(20363), t31322, uint32_t(2)); }); }); Value h22_18704 = f1918(X_18695, z2_18649, world_18657, land2_18658);
if (truthy(({ const Value t31325 = ({ const Value t31323 = seaNow_18672; !truthy(t31323) ? t31323 : Value((Jmin(num(h1_18703), num(h22_18704)) < 2.0)); }); truthy(t31325) ? t31325 : ({ const Value t31324 = rill_18673; !truthy(t31324) ? t31324 : Value(less(Value(Jmin(num(h1_18703), num(h22_18704))), add(rill_18673, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_18705 = ({ const Value t31326[] = {R5_18699}; call(G.bears_1866, undefined, t31326, uint32_t(1)); }); Value r_18706 = ({ const Value t31327[] = {sd_18675, Value((1260.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31327, uint32_t(3)); }); Value k_18707 = (less(r_18706, element(q2_18705, 0.0), 0) ? TX(257) : (less(r_18706, ({ Value t31333 = element(q2_18705, 0.0); add(t31333, element(q2_18705, 1.0)); }), 0) ? TX(98) : (less(r_18706, ({ Value t31332 = ({ Value t31331 = element(q2_18705, 0.0); add(t31331, element(q2_18705, 1.0)); }); add(t31332, element(q2_18705, 2.0)); }), 0) ? TX(1828) : (less(r_18706, ({ Value t31330 = ({ Value t31329 = ({ Value t31328 = element(q2_18705, 0.0); add(t31328, element(q2_18705, 1.0)); }); add(t31329, element(q2_18705, 2.0)); }); add(t31330, element(q2_18705, 3.0)); }), 0) ? TX(185) : null)))); double W9_18708 = (5.0 + (15.0 * Jpow(num(({ const Value t31334[] = {sd_18675, Value((1280.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31334, uint32_t(3)); })), 2.0))); Value e_18709 = ({ const Value t31335 = land2_18658; ({ const Value t31336[] = {Value((X_18695 + W9_18708)), z_18648}; invoke(t31335, NM(54), SITE(20364), t31336, uint32_t(2)); }); }); Value e2_18710 = f1918((X_18695 + W9_18708), z2_18649, world_18657, land2_18658);
return made(SHAPE(363), {Value(X_18695), Value(u_18700), zz_18701, listed({h1_18703, h22_18704}), listed({e_18709, e2_18710}), k_18707, Value(W9_18708), Value((less(({ const Value t31337[] = {sd_18675, Value(1300.0), Value(((X_18695 / 60.0) + (n3_18647 * 5.0)))}; call(G.noise_261, undefined, t31337, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t31338[] = {sd_18675, Value((1310.0 + n3_18647)), Value(i_18694)}; call(G.hash_260, undefined, t31338, uint32_t(3)); }), Value(i_18694)});
}
// function 56222
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18813 = c.fn->held_()[0]; const double l_18930 = num(c.fn->held_()[1]); const double n3_18926 = num(c.fn->held_()[2]);  Value X_18931 = c[0]; 
return Value(({ double t31716 = ({ Value t31715 = ({ const Value t31712[] = {({ const Value t31713 = world_18813; ({ const Value t31714[] = {X_18931}; invoke(t31713, NM(147), SITE(20698), t31714, uint32_t(1)); }); })}; call(G.base_271, undefined, t31712, uint32_t(1)); }); (num(t31715) - G.OURS_265); }); (t31716 + (G.LANE_264 * (l_18930 - n3_18926))); }));
}
// wall5 56472
bool f2022(Value q2_19213) { 
return (less(get(q2_19213, NM(535), SITE(20941)), Value(0.55), 1) && less(get(q2_19213, NM(1345), SITE(20942)), Value(3.4), 2));
}
Value w2022(const Call& c) { (void)c;  return Value(f2022(c[0])); }
// up6 59194
Value f2104(Value i_20368, Value k2_20369, Box* PX_19936, Box* X02_20035, double dX_20034, Value za_20358, Box* PY_19937, double m3_20360, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Value P15_20038, Value V5_20039, Box* yh_19933, Box* H0_19930, Value way3_20353, Value world_19902) { if (missing(k2_20369)) k2_20369 = Value(0.0); 
return listed({f2364(add(X02_20035->v, Value((num(i_20368) * dX_20034))), za_20358, carX_19931, s2_19923, f3_19921, dz_19913), Value(({ double t35261 = (f2365(Value(f2102(i_20368, P15_20038, V5_20039)), za_20358, yh_19933, H0_19930, f3_19921, dz_19913) - 1.0); (t35261 - ({ double t35260 = ((m3_20360 * num(k2_20369)) * 0.6); (t35260 * f2103(i_20368, way3_20353, X02_20035, dX_20034, world_19902, P15_20038, V5_20039)); })); }))});
}
// r 60310
Value f2214(Value n3_21201, Value a2_21202, Value i_21184) { Globals& G = *now_; if (missing(a2_21202)) a2_21202 = Value(0.0); 
return ({ const Value t37605[] = {get(i_21184, NM(137), SITE(24090)), n3_21201, a2_21202}; call(G.hash_260, undefined, t37605, uint32_t(3)); });
}
Value w2214(const Call& c) { (void)c; const Value i_21184 = c.fn->held_()[0]; return Value(f2214(c[0], c[1], i_21184)); }
// function 60747
Value w2226(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_21186 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_21336 = num(c.fn->held_()[2]); const double m3_21185 = num(c.fn->held_()[3]); Box* y_21187 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T6_21337 = num(c.fn->held_()[5]);  const Value t37654 = listOf(c[0]); Value a2_21339 = element(t37654, 0.0); Value b_21340 = element(t37654, 1.0); Value j_21341 = c[1]; 
return ({ const Value t37655 = c2_19900->v; const Value t37656 = element(t37655, (truthy(j_21341) ? TX(116) : TX(117))); ({ const Value t37657[] = {({ Value t37658 = X_21186->v; add(t37658, Value((((num(a2_21339) * W9_21336) * 0.5) * m3_21185))); }), Value(({ Value t37659 = y_21187->v; (num(t37659) - ((num(b_21340) * T6_21337) * m3_21185)); }))}; call(t37656, t37655, t37657, uint32_t(2)); }); });
}
// heartIn2 64460
Value f2528(Value K_23091, Value t_23092) { Globals& G = *now_; 
for (Walk t41459(({ const Value t41460[] = {get(K_23091, NM(150), SITE(26504)), t_23092}; call(G.heartsOf2_2108, undefined, t41460, uint32_t(2)); })); t41459.next();) { Value q2_23093 = t41459.now();
{
double m3_23094 = ({ Value t41462 = get(K_23091, NM(202), SITE(26505)); (num(t41462) / num(({ Value t41461 = get(q2_23093, NM(139), SITE(26506)); add(t41461, get(K_23091, NM(314), SITE(26507))); }))); }); Value X_23095 = ({ const Value t41463 = K_23091; ({ const Value t41464[] = {get(q2_23093, NM(78), SITE(26508)), get(q2_23093, NM(139), SITE(26509))}; invoke(t41463, NM(323), SITE(26510), t41464, uint32_t(2)); }); });
if ((equal(get(q2_23093, NM(116), SITE(26516)), TX(1954)) ? (std::fabs(({ Value t41465 = get(q2_23093, NM(78), SITE(26511)); (num(t41465) - num(get(K_23091, NM(78), SITE(26512)))); })) < 1100.0) : (less(X_23095, add(get(K_23091, NM(327), SITE(26513)), Value((40.0 * m3_23094))), 0) && less(X_23095, Value((num(get(get(K_23091, NM(113), SITE(26514)), NM(7), SITE(26515))) - (170.0 * m3_23094))), 1)))) {
(void)({ const Value t41469 = ({ const Value t41468 = ({ Value t41466 = G.sights4_2049; element(t41466, get(q2_23093, NM(116), SITE(26517))); }); truthy(t41468) ? t41468 : ({ Value t41467 = get(G.view2_696, NM(1399), SITE(26518)); element(t41467, get(q2_23093, NM(116), SITE(26519))); }); }); ({ const Value t41470[] = {K_23091, q2_23093, made(SHAPE(444), {X_23095, add(({ const Value t41471 = K_23091; ({ const Value t41472[] = {({ const Value t41473 = get(K_23091, NM(79), SITE(26520)); ({ const Value t41474[] = {add(get(q2_23093, NM(78), SITE(26521)), Value(4.0)), get(q2_23093, NM(139), SITE(26522))}; invoke(t41473, NM(54), SITE(26523), t41474, uint32_t(2)); }); }), get(q2_23093, NM(139), SITE(26524))}; invoke(t41471, NM(324), SITE(26525), t41472, uint32_t(2)); }); }), Value(2.0)), Value(m3_23094), ({ const Value t41475[] = {K_23091}; call(G.near_530, undefined, t41475, uint32_t(1)); }), get(K_23091, NM(269), SITE(26526)), ({ const Value t41476 = K_23091; ({ const Value t41477[] = {get(K_23091, NM(392), SITE(26527))}; invoke(t41476, NM(263), SITE(26528), t41477, uint32_t(1)); }); }), Value(function(w2529, "r", 1, {K_23091, q2_23093}, 2)), Value(function(w2530, "lit", 0, {K_23091}, 2))})}; call(t41469, undefined, t41470, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lit 64463
Value w2530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23091 = c.fn->held_()[0];   
return ({ const Value t41480 = K_23091; ({ const Value t41481[] = {G.WARM4_460, Value(0.0)}; invoke(t41480, NM(263), SITE(26532), t41481, uint32_t(2)); }); });
}
// haze2 65981
Value f2550(Value q2_23209, Value mixc17_23187, Value L3_23185, Value K_23178, Value z_23190) { Globals& G = *now_; 
return ({ const Value t41780[] = {q2_23209, get(L3_23185, NM(303), SITE(26740)), Value(({ double t41784 = (num(({ const Value t41781 = K_23178; ({ const Value t41782[] = {z_23190}; invoke(t41781, NM(319), SITE(26741), t41782, uint32_t(1)); }); })) * 0.8); (t41784 + (0.1 * num(({ const Value t41783[] = {z_23190, Value(1500.0), Value(9000.0)}; call(G.ease_259, undefined, t41783, uint32_t(3)); })))); }))}; call(mixc17_23187, undefined, t41780, uint32_t(3)); });
}
// free4 66264
Value f2579(double X_23434, Value busy3_23424) { 
return ({ const Value t42106 = busy3_23424; ({ const Value t42107[] = {Value(function(w2580, "", 2, {Value(X_23434)}, 2)), Value(1.0)}; invoke(t42106, NM(470), SITE(26953), t42107, uint32_t(2)); }); });
}
// block2 67279
Value f2587(Value sd_23478, double b_23479) { Globals& G = *now_; 
Value key7_23480 = add(add(sd_23478, TX(231)), Value(b_23479));
if (truthy(({ const Value t42224 = G.blocks2_2214; ({ const Value t42225[] = {key7_23480}; invoke(t42224, NM(58), SITE(27027), t42225, uint32_t(1)); }); }))) {
return ({ const Value t42226 = G.blocks2_2214; ({ const Value t42227[] = {key7_23480}; invoke(t42226, NM(197), SITE(27028), t42227, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2214, NM(198), SITE(27029)), Value(60.0), 1)) {
(void)({ const Value t42228 = G.blocks2_2214; invoke(t42228, NM(199), SITE(27030), nullptr, uint32_t(0)); });
}
Value l_23482 = Value(array()); double e_23483 = double(i32((num(f2588(17.0, sd_23478, b_23479)) * 3.0)) | i32(0.0));
(void)({ const double t42229 = (less(f2588(16.0, sd_23478, b_23479), Value(0.5), 0) ? 0.0 : 1.0); put(l_23482, Value(0.0), Value(t42229)); t42229; });
(void)({ const double t42230 = (1.0 - num(element(l_23482, 0.0))); put(l_23482, Value(1.0), Value(t42230)); t42230; });
(void)({ const double t42231 = (2.0 + e_23483); put(l_23482, Value(14.0), Value(t42231)); t42231; });
(void)({ const double t42232 = (2.0 + Jmod(((e_23483 + 1.0) + double(i32((num(f2588(18.0, sd_23478, b_23479)) * 2.0)) | i32(0.0))), 3.0)); put(l_23482, Value(15.0), Value(t42232)); t42232; });
{ Box* i_23485 = box(Value(2.0));
for (bool t42233 = false;; t42233 = true) { if (t42233) { i_23485 = box(i_23485->v); (i_23485->v = Value((num(i_23485->v) + 1.0)));
 } if (!less(i_23485->v, Value(14.0), 0)) break;
{
Value k_23486 = Value(0.0);
{ double n3_23487 = 0.0;
for (; (n3_23487 < 12.0); (n3_23487 = (n3_23487 + 1.0))) {
{
(void)(k_23486 = ({ Value t42236 = G.SHARE_2213; element(t42236, double(i32((num(f2588(({ double t42235 = (num(i_23485->v) * 1.0); (t42235 + (n3_23487 * 3.1)); }), sd_23478, b_23479)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t42237 = k_23486; !equal(t42237, element(l_23482, (num(i_23485->v) - 1.0))); }) && ({ Value t42238 = k_23486; !equal(t42238, element(l_23482, (num(i_23485->v) - 2.0))); })) && ({ Value t42239 = k_23486; !equal(t42239, element(l_23482, add(i_23485->v, Value(1.0)))); })) && ({ Value t42240 = k_23486; !equal(t42240, element(l_23482, add(i_23485->v, Value(2.0)))); }))) {
break;
}
(void)(k_23486 = ({ const Value t42243 = ({ const Value t42241 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t42242[] = {Value(function(w2589, "", 1, {l_23482, Value(reinterpret_cast<uint64_t>(i_23485), 0)}, 2))}; invoke(t42241, NM(381), SITE(27031), t42242, uint32_t(1)); }); }); !t42243.none() ? t42243 : Value(6.0); }));
}
} }
(void)({ Value t42245 = i_23485->v; ({ const Value t42244 = k_23486; put(l_23482, t42245, t42244); t42244; }); });
}
} }
(void)({ const Value t42246 = G.blocks2_2214; ({ const Value t42247[] = {key7_23480, l_23482}; invoke(t42246, NM(200), SITE(27032), t42247, uint32_t(2)); }); });
return l_23482;
}
// sack2 75947
Value f2825(Value S37_25156, double x_25157, Value col_25158, double w_25159, double h4_25160) { if (missing(w_25159)) w_25159 = 0.62; if (missing(h4_25160)) h4_25160 = 0.62; 
const Value t45841 = S37_25156; needObject(t45841); Value P15_25161 = get(t45841, NM(794), SITE(29194)); Value mat5_25162 = get(t45841, NM(270), SITE(29195));
(void)({ const Value t45842 = P15_25161; ({ const Value t45843[] = {listed({listed({Value((x_25157 - (w_25159 * 0.42))), Value(0.0)}), listed({Value((x_25157 - (w_25159 / 2.0))), Value((h4_25160 * 0.5))}), listed({Value((x_25157 - (w_25159 * 0.46))), Value(h4_25160)}), listed({Value((x_25157 + (w_25159 * 0.46))), Value(h4_25160)}), listed({Value((x_25157 + (w_25159 / 2.0))), Value((h4_25160 * 0.5))}), listed({Value((x_25157 + (w_25159 * 0.42))), Value(0.0)})}), ({ const Value t45844[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_25162, undefined, t45844, uint32_t(1)); })}; invoke(t45842, NM(275), SITE(29196), t45843, uint32_t(2)); }); });
(void)({ const Value t45845 = P15_25161; ({ const Value t45846[] = {listed({listed({Value((x_25157 - (w_25159 * 0.5))), Value((h4_25160 - 0.03))}), listed({Value((x_25157 - (w_25159 * 0.46))), Value((h4_25160 + 0.09))}), listed({Value((x_25157 + (w_25159 * 0.46))), Value((h4_25160 + 0.09))}), listed({Value((x_25157 + (w_25159 * 0.5))), Value((h4_25160 - 0.03))})}), ({ const Value t45847[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_25162, undefined, t45847, uint32_t(1)); })}; invoke(t45845, NM(275), SITE(29197), t45846, uint32_t(2)); }); });
(void)f2822(S37_25156, x_25157, (h4_25160 + 0.07), (w_25159 * 0.84), 0.2, col_25158, 3.0, MISSING);
return undefined;
}
// function 77356
Value w2902(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25721 = c[0]; Value i_25722 = c[1]; 
return ({ const Value t47013 = c2_25692; const Value t47014 = element(t47013, (truthy(i_25722) ? TX(116) : TX(117))); ({ const Value t47015[] = {element(p_25721, 0.0), element(p_25721, 1.0)}; call(t47014, t47013, t47015, uint32_t(2)); }); });
}
// over10 77375
Value f2905(Value K_25730, Value n3_25731, Value z_25732, Value i0_25733, Value N8_25734, Value x02_25735, Value dx_25736, Value SP_25737, Value Y_25738) { Globals& G = *now_; 
Value A3_25739 = ({ Value t47022 = get(K_25730, NM(400), SITE(29919)); element(t47022, get(K_25730, NM(401), SITE(29920))); }); Value B13_25740 = ({ Value t47023 = get(K_25730, NM(400), SITE(29921)); element(t47023, get(K_25730, NM(403), SITE(29922))); });
if (truthy(({ const Value t47025 = ({ const Value t47024 = f2906(TX(2066), A3_25739, B13_25740); !truthy(t47024) ? t47024 : element(G.PLOT_2547, z_25732); }); !truthy(t47025) ? t47025 : Value(less(z_25732, Value(900.0), 2)); }))) {
(void)f2851(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(({ const Value t47026 = f2906(TX(2067), A3_25739, B13_25740); !truthy(t47026) ? t47026 : element(G.RISE_2551, z_25732); }))) {
(void)f2871(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(element(G.KARST_2548, z_25732))) {
{
if (truthy(f2906(TX(2068), A3_25739, B13_25740))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, false, undefined);
}
if (truthy(({ const Value t47027 = f2906(TX(2069), A3_25739, B13_25740); !truthy(t47027) ? t47027 : Value(less(z_25732, Value(1000.0), 1)); }))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, true, undefined);
}
}
}
if (truthy(({ const Value t47028 = element(G.STACKS_2550, z_25732); !truthy(t47028) ? t47028 : f2906(TX(2070), A3_25739, B13_25740); }))) {
(void)f2867(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, true, Value(true));
}
if ((equal(z_25732, Value(260.0)) && (less(({ Value t47030; t47030 = ({ const Value t47031 = get(A3_25739, NM(448), SITE(29923)); if (t47031.none()) goto L47029; get(t47031, NM(449), SITE(29924)); }); L47029: t47030; }), Value(1.0), 1) || less(({ Value t47033; t47033 = ({ const Value t47034 = get(B13_25740, NM(448), SITE(29925)); if (t47034.none()) goto L47032; get(t47034, NM(449), SITE(29926)); }); L47032: t47033; }), Value(1.0), 1)))) {
(void)f2880(K_25730);
}
if (truthy(({ const bool t47035 = (equal(z_25732, Value(95.0)) || equal(z_25732, Value(68.0))); !t47035 ? Value(t47035) : f2906(TX(2069), A3_25739, B13_25740); }))) {
(void)f2898(K_25730, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, undefined);
}
if (truthy(({ const bool t47036 = ((equal(z_25732, Value(150.0)) || equal(z_25732, Value(95.0))) || equal(z_25732, Value(68.0))); !t47036 ? Value(t47036) : f2906(TX(2071), A3_25739, B13_25740); }))) {
(void)f2884(K_25730, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738);
}
if (truthy(({ const Value t47037 = f2906(TX(2072), A3_25739, B13_25740); !truthy(t47037) ? t47037 : Value(((equal(z_25732, Value(3600.0)) || equal(z_25732, Value(1800.0))) || equal(z_25732, Value(480.0)))); }))) {
(void)f2895(K_25730, n3_25731, z_25732, i0_25733, N8_25734, x02_25735, dx_25736, SP_25737, Y_25738, less(z_25732, Value(1000.0), 1));
}
if (truthy(({ const bool t47038 = equal(z_25732, Value(260.0)); !t47038 ? Value(t47038) : f2906(TX(2073), A3_25739, B13_25740); }))) {
{
const Value t47039 = K_25730; needObject(t47039); Value c2_25743 = get(t47039, NM(160), SITE(29927)); Value css12_25744 = get(t47039, NM(263), SITE(29928)); Value L3_25745 = get(t47039, NM(192), SITE(29929)); double m3_25746 = ({ Value t47040 = get(K_25730, NM(202), SITE(29930)); (num(t47040) / num(add(z_25732, get(K_25730, NM(314), SITE(29931))))); });
(void)f2909(0.3, c2_25743, N8_25734, i0_25733, dx_25736, x02_25735, SP_25737, Y_25738, m3_25746, K_25730);
(void)({ const Value t47046 = ({ const Value t47041[] = {({ const Value t47042 = K_25730; ({ const Value t47043[] = {z_25732, ({ const Value t47044 = L3_25745; ({ const Value t47045[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t47044, NM(297), SITE(29932), t47045, uint32_t(1)); }); })}; invoke(t47042, NM(313), SITE(29933), t47043, uint32_t(2)); }); }), Value(0.95)}; call(css12_25744, undefined, t47041, uint32_t(2)); }); set(c2_25743, NM(179), t47046, SITE(29934)); t47046; });
(void)({ const double t47047 = (1.8 * m3_25746); set(c2_25743, NM(183), Value(t47047), SITE(29935)); t47047; });
(void)({ const Value t47048 = c2_25743; invoke(t47048, NM(184), SITE(29936), nullptr, uint32_t(0)); });
(void)f2909(1.25, c2_25743, N8_25734, i0_25733, dx_25736, x02_25735, SP_25737, Y_25738, m3_25746, K_25730);
(void)({ const Value t47052 = ({ const Value t47049[] = {({ const Value t47050 = K_25730; ({ const Value t47051[] = {get(K_25730, NM(49), SITE(29937)), get(L3_25745, NM(303), SITE(29938)), Value(0.3)}; invoke(t47050, NM(264), SITE(29939), t47051, uint32_t(3)); }); }), Value(0.7)}; call(css12_25744, undefined, t47049, uint32_t(2)); }); set(c2_25743, NM(179), t47052, SITE(29940)); t47052; });
(void)({ const double t47053 = 0.8; set(c2_25743, NM(183), Value(t47053), SITE(29941)); t47053; });
(void)({ const Value t47054 = c2_25743; invoke(t47054, NM(184), SITE(29942), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2905(const Call& c) { (void)c;  return Value(f2905(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// H6 87644
Value f3099(double u_27550, Value land2_27532, Value n3_27520, Value f3_27533, double X_27545, double w_27546, double m3_27536, Value dx_27524) { 
return ({ Value t50883 = get(element(get(land2_27532, NM(775), SITE(32068)), n3_27520), NM(203), SITE(32069)); element(t50883, ({ const Value t50881 = land2_27532; ({ const Value t50882[] = {n3_27520, f3_27533, Value(Jround(((X_27545 + ((u_27550 * w_27546) / m3_27536)) / num(dx_27524))))}; invoke(t50881, NM(1417), SITE(32070), t50882, uint32_t(3)); }); })); });
}
// cyclists 93294
Value f3266(Value K_28794, Value Q6_28795, double z_28796, Value v_28797, Value G17_28798, double share9_28799, Value key7_28800) { Globals& G = *now_; 
if (truthy(get(K_28794, NM(1632), SITE(33855)))) {
return undefined;
}
double off3_28801 = (num(v_28797) * num(get(K_28794, NM(154), SITE(33856)))); const Value t53845 = listOf(({ const Value t53844[] = {K_28794, Value(z_28796), Value(4.0)}; call(G.span3_3019, undefined, t53844, uint32_t(3)); })); Value x02_28802 = element(t53845, 0.0); Value x12_28803 = element(t53845, 1.0);
{ Box* i_28804 = box(Value((std::floor(((num(x02_28802) - off3_28801) / num(G17_28798))) - 1.0)));
for (bool t53846 = false;; t53846 = true) { if (t53846) { i_28804 = box(i_28804->v); (i_28804->v = Value((num(i_28804->v) + 1.0)));
 } if (!({ Value t53847 = i_28804->v; less(t53847, Value(std::ceil(((num(x12_28803) - off3_28801) / num(G17_28798)))), 2); })) break;
{

if (less(f3267(0.0, Q6_28795, key7_28800, i_28804), Value(share9_28799), 1)) {
continue;
}
double X_28806 = ((num(({ Value t53848 = i_28804->v; add(t53848, Value((0.7 * num(f3267(1.0, Q6_28795, key7_28800, i_28804))))); })) * num(G17_28798)) + off3_28801);
if ((less(Value(X_28806), add(({ const Value t53849 = Q6_28795; ({ const Value t53850[] = {Value(z_28796)}; invoke(t53849, NM(126), SITE(33857), t53850, uint32_t(1)); }); }), Value(12.0)), 0) || (X_28806 > (num(({ const Value t53851 = Q6_28795; ({ const Value t53852[] = {Value(z_28796)}; invoke(t53851, NM(127), SITE(33858), t53852, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t53853 = K_28794; ({ const Value t53854[] = {made(SHAPE(504), {TX(2048), Value(Jmod(std::fabs(num(i_28804->v)), 7.0)), Value(X_28806), Value(Jsign(num(v_28797))), Value(std::fabs(num(v_28797))), Value(1.8), ({ Value t53855 = listed({TX(2207), TX(2208), TX(2209), TX(2210)}); element(t53855, Jmod(std::fabs(num(i_28804->v)), 4.0)); }), Value(std::fabs(X_28806)), Value(0.0), Value(true)}), Value(z_28796), Value(function(w3268, "", 1, {Q6_28795}, 2))}; invoke(t53853, NM(1513), SITE(33859), t53854, uint32_t(3)); }); });
double m3_28807 = ({ Value t53856 = get(K_28794, NM(202), SITE(33860)); (num(t53856) / num(add(Value(z_28796), get(K_28794, NM(314), SITE(33861))))); }); double n3_28808 = (0.74 * num(get(get(K_28794, NM(192), SITE(33862)), NM(224), SITE(33863))));
(void)({ Value t53866 = ({ const Value t53857[] = {K_28794, ({ const Value t53858 = K_28794; ({ const Value t53859[] = {Value(X_28806), Value(z_28796)}; invoke(t53858, NM(323), SITE(33864), t53859, uint32_t(2)); }); }), ({ const Value t53860 = K_28794; ({ const Value t53861[] = {add(({ const Value t53862 = Q6_28795; ({ const Value t53863[] = {Value(X_28806)}; invoke(t53862, NM(392), SITE(33865), t53863, uint32_t(1)); }); }), Value(0.3)), Value(z_28796)}; invoke(t53860, NM(324), SITE(33866), t53861, uint32_t(2)); }); }), Value(m3_28807), ({ const Value t53864 = K_28794; ({ const Value t53865[] = {get(K_28794, NM(49), SITE(33867)), Value(0.6)}; invoke(t53864, NM(263), SITE(33868), t53865, uint32_t(2)); }); }), Value(Jsign(num(v_28797)))}; call(G.pen5_2513, undefined, t53857, uint32_t(6)); }); Value t53867 = f3216(Value(std::floor((num(f3267(2.0, Q6_28795, key7_28800, i_28804)) * 1000000.0)))); f2742(t53866, std::fabs(X_28806), t53867, Value(function(w3269, "", 1, {K_28794, Value(n3_28808)}, 2)), undefined); });
}
} }
return undefined;
}
// bridge 93778
Value f3318(Value K_29125, Value Q6_29126, double z_29127) { Globals& G = *now_; 
if (truthy(get(K_29125, NM(1632), SITE(34305)))) {
{
(void)({ const Value t54696 = K_29125; ({ const Value t54697[] = {TX(65), made(SHAPE(502), {Value(z_29127)})}; invoke(t54696, NM(1632), SITE(34306), t54697, uint32_t(2)); }); });
return undefined;
}
}
const Value t54698 = K_29125; needObject(t54698); Value c2_29128 = get(t54698, NM(160), SITE(34307)); Value f3_29129 = get(t54698, NM(202), SITE(34308)); Value dz_29130 = get(t54698, NM(314), SITE(34309)); Value time_29131 = get(t54698, NM(154), SITE(34310)); double m3_29132 = (num(f3_29129) / num(add(Value(z_29127), dz_29130))); const Value t54700 = listOf(({ const Value t54699[] = {K_29125, Value(z_29127), Value(90.0)}; call(G.span3_3019, undefined, t54699, uint32_t(3)); })); Value x02_29133 = element(t54700, 0.0); Value x12_29134 = element(t54700, 1.0); double a2_29135 = Jmax(num(x02_29133), num(({ const Value t54701 = Q6_29126; ({ const Value t54702[] = {Value(z_29127)}; invoke(t54701, NM(126), SITE(34311), t54702, uint32_t(1)); }); }))); double b_29136 = Jmin(num(x12_29134), num(({ const Value t54703 = Q6_29126; ({ const Value t54704[] = {Value(z_29127)}; invoke(t54703, NM(127), SITE(34312), t54704, uint32_t(1)); }); })));
if ((b_29136 <= a2_29135)) {
return undefined;
}
double S37_29137 = 150.0; double H6_29138 = 13.0; Value st4_29140 = ({ const Value t54705 = K_29125; ({ const Value t54706[] = {({ const Value t54707 = K_29125; ({ const Value t54708[] = {({ const Value t54709 = get(K_29125, NM(192), SITE(34313)); ({ const Value t54710[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54709, NM(297), SITE(34314), t54710, uint32_t(1)); }); }), get(get(K_29125, NM(192), SITE(34315)), NM(79), SITE(34316)), Value(0.12)}; invoke(t54707, NM(264), SITE(34317), t54708, uint32_t(3)); }); })}; invoke(t54705, NM(263), SITE(34318), t54706, uint32_t(1)); }); }); Value ln_29141 = ({ const Value t54711 = K_29125; ({ const Value t54712[] = {get(K_29125, NM(49), SITE(34319)), Value(0.6)}; invoke(t54711, NM(263), SITE(34320), t54712, uint32_t(2)); }); });
(void)({ const Value t54713 = c2_29128; invoke(t54713, NM(180), SITE(34321), nullptr, uint32_t(0)); });
{ double i_29144 = std::floor((a2_29135 / S37_29137));
for (; (i_29144 <= std::ceil((b_29136 / S37_29137))); (i_29144 = (i_29144 + 1.0))) {
{
double X_29145 = (i_29144 * S37_29137);
if ((less(Value(X_29145), ({ const Value t54715 = Q6_29126; ({ const Value t54716[] = {Value(z_29127)}; invoke(t54715, NM(126), SITE(34322), t54716, uint32_t(1)); }); }), 0) || less(Value(X_29145), ({ const Value t54717 = Q6_29126; ({ const Value t54718[] = {Value(z_29127)}; invoke(t54717, NM(127), SITE(34323), t54718, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54719 = c2_29128; ({ const Value t54720[] = {Value((num(({ const Value t54721 = K_29125; ({ const Value t54722[] = {Value(X_29145), Value(z_29127)}; invoke(t54721, NM(323), SITE(34324), t54722, uint32_t(2)); }); })) - (2.0 * m3_29132))), f3319(Value(X_29145), (-G.DEEP2_3055), K_29125, Q6_29126, z_29127)}; invoke(t54719, NM(187), SITE(34325), t54720, uint32_t(2)); }); });
(void)({ const Value t54723 = c2_29128; ({ const Value t54724[] = {Value((num(({ const Value t54725 = K_29125; ({ const Value t54726[] = {Value(X_29145), Value(z_29127)}; invoke(t54725, NM(323), SITE(34326), t54726, uint32_t(2)); }); })) - (0.8 * m3_29132))), f3319(Value(X_29145), 46.0, K_29125, Q6_29126, z_29127)}; invoke(t54723, NM(186), SITE(34327), t54724, uint32_t(2)); }); });
(void)({ const Value t54727 = c2_29128; ({ const Value t54728[] = {add(({ const Value t54729 = K_29125; ({ const Value t54730[] = {Value(X_29145), Value(z_29127)}; invoke(t54729, NM(323), SITE(34328), t54730, uint32_t(2)); }); }), Value((0.8 * m3_29132))), f3319(Value(X_29145), 46.0, K_29125, Q6_29126, z_29127)}; invoke(t54727, NM(186), SITE(34329), t54728, uint32_t(2)); }); });
(void)({ const Value t54731 = c2_29128; ({ const Value t54732[] = {add(({ const Value t54733 = K_29125; ({ const Value t54734[] = {Value(X_29145), Value(z_29127)}; invoke(t54733, NM(323), SITE(34330), t54734, uint32_t(2)); }); }), Value((2.0 * m3_29132))), f3319(Value(X_29145), (-G.DEEP2_3055), K_29125, Q6_29126, z_29127)}; invoke(t54731, NM(186), SITE(34331), t54732, uint32_t(2)); }); });
}
} }
(void)({ const Value t54735 = st4_29140; set(c2_29128, NM(27), t54735, SITE(34332)); t54735; });
(void)({ const Value t54736 = c2_29128; invoke(t54736, NM(182), SITE(34333), nullptr, uint32_t(0)); });
(void)({ const Value t54737 = ln_29141; set(c2_29128, NM(179), t54737, SITE(34334)); t54737; });
(void)({ const double t54738 = 0.8; set(c2_29128, NM(183), Value(t54738), SITE(34335)); t54738; });
(void)({ const Value t54739 = c2_29128; invoke(t54739, NM(184), SITE(34336), nullptr, uint32_t(0)); });
(void)({ const Value t54740 = c2_29128; invoke(t54740, NM(180), SITE(34337), nullptr, uint32_t(0)); });
{ double i_29146 = std::floor((a2_29135 / S37_29137));
for (; (i_29146 <= std::ceil((b_29136 / S37_29137))); (i_29146 = (i_29146 + 1.0))) {
{
double X_29147 = (i_29146 * S37_29137);
if ((less(Value(X_29147), ({ const Value t54742 = Q6_29126; ({ const Value t54743[] = {Value(z_29127)}; invoke(t54742, NM(126), SITE(34338), t54743, uint32_t(1)); }); }), 0) || less(Value(X_29147), ({ const Value t54744 = Q6_29126; ({ const Value t54745[] = {Value(z_29127)}; invoke(t54744, NM(127), SITE(34339), t54745, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_29148 = 1.0;
for (; (e_29148 < 8.0); (e_29148 = (e_29148 + 1.0))) {
for (Walk t54747(listed({Value((-1.0)), Value(1.0)})); t54747.next();) { Value s2_29149 = t54747.now();
{
Value p_29150 = ({ const Value t54748[] = {Value((X_29147 + (((num(s2_29149) * e_29148) * S37_29137) * 0.062))), ({ const Value t54749 = Q6_29126; ({ const Value t54750[] = {Value(z_29127)}; invoke(t54749, NM(126), SITE(34340), t54750, uint32_t(1)); }); }), ({ const Value t54751 = Q6_29126; ({ const Value t54752[] = {Value(z_29127)}; invoke(t54751, NM(127), SITE(34341), t54752, uint32_t(1)); }); })}; call(G.clamp4_256, undefined, t54748, uint32_t(3)); });
(void)({ const Value t54753 = c2_29128; ({ const Value t54754[] = {({ const Value t54755 = K_29125; ({ const Value t54756[] = {Value(X_29147), Value(z_29127)}; invoke(t54755, NM(323), SITE(34342), t54756, uint32_t(2)); }); }), f3319(Value(X_29147), (45.0 - (e_29148 * 3.0)), K_29125, Q6_29126, z_29127)}; invoke(t54753, NM(187), SITE(34343), t54754, uint32_t(2)); }); });
(void)({ const Value t54757 = c2_29128; ({ const Value t54758[] = {({ const Value t54759 = K_29125; ({ const Value t54760[] = {p_29150, Value(z_29127)}; invoke(t54759, NM(323), SITE(34344), t54760, uint32_t(2)); }); }), f3319(p_29150, H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54757, NM(186), SITE(34345), t54758, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54763 = ({ const Value t54761 = K_29125; ({ const Value t54762[] = {get(K_29125, NM(49), SITE(34346)), Value(0.45)}; invoke(t54761, NM(263), SITE(34347), t54762, uint32_t(2)); }); }); set(c2_29128, NM(179), t54763, SITE(34348)); t54763; });
(void)({ const Value t54764 = c2_29128; invoke(t54764, NM(184), SITE(34349), nullptr, uint32_t(0)); });
(void)({ const Value t54765 = c2_29128; invoke(t54765, NM(180), SITE(34350), nullptr, uint32_t(0)); });
(void)({ const Value t54766 = c2_29128; ({ const Value t54767[] = {({ const Value t54768 = K_29125; ({ const Value t54769[] = {Value(a2_29135), Value(z_29127)}; invoke(t54768, NM(323), SITE(34351), t54769, uint32_t(2)); }); }), f3319(Value(a2_29135), H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54766, NM(187), SITE(34352), t54767, uint32_t(2)); }); });
(void)({ const Value t54770 = c2_29128; ({ const Value t54771[] = {({ const Value t54772 = K_29125; ({ const Value t54773[] = {Value(b_29136), Value(z_29127)}; invoke(t54772, NM(323), SITE(34353), t54773, uint32_t(2)); }); }), f3319(Value(b_29136), H6_29138, K_29125, Q6_29126, z_29127)}; invoke(t54770, NM(186), SITE(34354), t54771, uint32_t(2)); }); });
(void)({ const Value t54774 = c2_29128; ({ const Value t54775[] = {({ const Value t54776 = K_29125; ({ const Value t54777[] = {Value(b_29136), Value(z_29127)}; invoke(t54776, NM(323), SITE(34355), t54777, uint32_t(2)); }); }), f3319(Value(b_29136), (H6_29138 - 2.0), K_29125, Q6_29126, z_29127)}; invoke(t54774, NM(186), SITE(34356), t54775, uint32_t(2)); }); });
(void)({ const Value t54778 = c2_29128; ({ const Value t54779[] = {({ const Value t54780 = K_29125; ({ const Value t54781[] = {Value(a2_29135), Value(z_29127)}; invoke(t54780, NM(323), SITE(34357), t54781, uint32_t(2)); }); }), f3319(Value(a2_29135), (H6_29138 - 2.0), K_29125, Q6_29126, z_29127)}; invoke(t54778, NM(186), SITE(34358), t54779, uint32_t(2)); }); });
(void)({ const Value t54782 = st4_29140; set(c2_29128, NM(27), t54782, SITE(34359)); t54782; });
(void)({ const Value t54783 = c2_29128; invoke(t54783, NM(182), SITE(34360), nullptr, uint32_t(0)); });
(void)({ const Value t54784 = ln_29141; set(c2_29128, NM(179), t54784, SITE(34361)); t54784; });
(void)({ const Value t54785 = c2_29128; invoke(t54785, NM(184), SITE(34362), nullptr, uint32_t(0)); });
(void)({ const Value t54788 = ({ const Value t54786 = K_29125; ({ const Value t54787[] = {G.WARM20_2962, Value(0.95)}; invoke(t54786, NM(263), SITE(34363), t54787, uint32_t(2)); }); }); set(c2_29128, NM(27), t54788, SITE(34364)); t54788; });
{ double X_29151 = (std::ceil((a2_29135 / 18.0)) * 18.0);
for (; (X_29151 < b_29136); (void)(X_29151 = (X_29151 + 18.0))) {
(void)({ const Value t54790 = c2_29128; ({ const Value t54791[] = {Value((num(({ const Value t54792 = K_29125; ({ const Value t54793[] = {Value(X_29151), Value(z_29127)}; invoke(t54792, NM(323), SITE(34365), t54793, uint32_t(2)); }); })) - 0.8)), f3319(Value(X_29151), (H6_29138 + 3.0), K_29125, Q6_29126, z_29127), Value(1.6), Value(1.6)}; invoke(t54790, NM(46), SITE(34366), t54791, uint32_t(4)); }); });
} }
for (Walk t54794(listed({Value(1.0), Value((-1.0))})); t54794.next();) { Value d_29152 = t54794.now();
{
(void)({ const Value t54797 = ({ const Value t54795 = K_29125; ({ const Value t54796[] = {(less(d_29152, Value(0.0), 1) ? G.WHITE19_3016 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54795, NM(263), SITE(34367), t54796, uint32_t(2)); }); }); set(c2_29128, NM(27), t54797, SITE(34368)); t54797; });
double off3_29153 = ((num(d_29152) * 13.0) * num(time_29131));
{ double i_29154 = std::floor(((a2_29135 - off3_29153) / 37.0));
for (; (i_29154 <= std::ceil(((b_29136 - off3_29153) / 37.0))); (i_29154 = (i_29154 + 1.0))) {
if (less(({ const Value t54799[] = {get(Q6_29126, NM(137), SITE(34369)), add(Value(7640.0), d_29152), Value(i_29154)}; call(G.hash_260, undefined, t54799, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54800 = c2_29128; ({ const Value t54801[] = {({ const Value t54802 = K_29125; ({ const Value t54803[] = {Value(((i_29154 * 37.0) + off3_29153)), Value(z_29127)}; invoke(t54802, NM(323), SITE(34370), t54803, uint32_t(2)); }); }), f3319(get(K_29125, NM(78), SITE(34371)), (H6_29138 + 0.6), K_29125, Q6_29126, z_29127), Value(2.2), Value(1.4)}; invoke(t54800, NM(46), SITE(34372), t54801, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 94139
Value w3349(const Call& c) { Globals& G = *now_; (void)c;   const Value d_29364 = c.fn->held_()[0];   
Value l_29383 = Value(array());
{ double i_29384 = 0.0;
for (; ({ double t55488 = i_29384; (t55488 <= G.NU_3059); }); (i_29384 = (i_29384 + 1.0))) {
{
double u_29385 = ({ double t55490 = ({ double t55489 = i_29384; (t55489 / G.NU_3059); }); (t55490 * G.TAU48_3015); }); Value row7_29386 = Value(array());
{ double j_29387 = 0.0;
for (; ({ double t55492 = j_29387; (t55492 <= G.NV2_3060); }); (j_29387 = (j_29387 + 1.0))) {
{
double e_29388 = ((Jpow(({ double t55493 = j_29387; (t55493 / G.NV2_3060); }), 0.86) * M_PI) / 2.0); double r_29389 = std::cos(e_29388);
(void)({ const Value t55494 = row7_29386; ({ const Value t55495[] = {listed({({ Value t55496 = get(d_29364, NM(613), SITE(34818)); add(t55496, Value(((num(get(d_29364, NM(121), SITE(34819))) * r_29389) * std::cos(u_29385)))); }), ({ Value t55497 = get(d_29364, NM(1659), SITE(34820)); add(t55497, Value(((num(get(d_29364, NM(121), SITE(34821))) * r_29389) * std::sin(u_29385)))); }), Value((num(get(d_29364, NM(455), SITE(34822))) * std::sin(e_29388))), Value(((r_29389 * std::cos(u_29385)) / num(get(d_29364, NM(121), SITE(34823))))), Value(((r_29389 * std::sin(u_29385)) / num(get(d_29364, NM(121), SITE(34824))))), Value((std::sin(e_29388) / num(get(d_29364, NM(455), SITE(34825)))))})}; invoke(t55494, NM(2), SITE(34826), t55495, uint32_t(1)); }); });
}
} }
(void)({ const Value t55498 = l_29383; ({ const Value t55499[] = {row7_29386}; invoke(t55498, NM(2), SITE(34827), t55499, uint32_t(1)); }); });
}
} }
return l_29383;
}
// at15 96451
Value f3474(double X_30324, Value dx_30297, Value i0_30294, Value N8_30295) { Globals& G = *now_; 
return ({ const Value t57499[] = {Value(((X_30324 / num(dx_30297)) - num(i0_30294))), Value(0.0), Value((num(N8_30295) - 1.0))}; call(G.clamp4_256, undefined, t57499, uint32_t(3)); });
}
// wob 98335
double f3542(Value i_30839, Value sd_30803, Value n3_30786, Value i0_30788, Value dx_30791, Value z_30787) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58423[] = {sd_30803, add(Value(3510.0), n3_30786), Value(({ double t58424 = (num(add(i0_30788, i_30839)) * num(dx_30791)); (t58424 / (30.0 + (num(z_30787) * 0.1))); }))}; call(G.noise_261, undefined, t58423, uint32_t(3)); })));
}
// function 99027
Value w3603(const Call& c) { (void)c;     Value v_31361 = c[0]; 
return Value((num(v_31361) * 0.72));
}
// r 99265
Value f3628(double n3_31507, Value s2_31496) { Globals& G = *now_; 
return ({ const Value t60008[] = {s2_31496, Value(n3_31507), Value(39.0)}; call(G.hash_260, undefined, t60008, uint32_t(3)); });
}
// dome2 99657
Value f3674(Value K_31817, Value on13_31818) { Globals& G = *now_; 
const Value t60749 = K_31817; needObject(t60749); Value c2_31819 = get(t60749, NM(160), SITE(37799)); Value L3_31820 = get(t60749, NM(192), SITE(37800)); double a2_31821 = ({ double t60753 = ({ Value t60751 = get(L3_31820, NM(224), SITE(37801)); (num(t60751) * num(({ const Value t60750[] = {on13_31818}; call(G.clamp4_256, undefined, t60750, uint32_t(1)); }))); }); (t60753 * ({ double t60752 = (0.5 + (0.5 * num(get(get(K_31817, NM(151), SITE(37802)), NM(207), SITE(37803))))); (t60752 + (0.3 * num(get(get(K_31817, NM(151), SITE(37804)), NM(134), SITE(37805))))); })); });
if ((a2_31821 < 0.03)) {
return undefined;
}
Value y_31822 = add(get(K_31817, NM(776), SITE(37806)), Value(10.0)); double h4_31823 = (num(get(get(K_31817, NM(113), SITE(37807)), NM(203), SITE(37808))) * 0.44); Value g_31824 = ({ const Value t60754 = c2_31819; ({ const Value t60755[] = {Value(0.0), y_31822, Value(0.0), Value((num(y_31822) - h4_31823))}; invoke(t60754, NM(295), SITE(37809), t60755, uint32_t(4)); }); }); Value neon_31825 = ({ const Value t60756 = get(K_31817, NM(150), SITE(37810)); ({ const Value t60757[] = {get(K_31817, NM(78), SITE(37811)), Value(function(w3675, "", 1, {}, 2))}; invoke(t60756, NM(329), SITE(37812), t60757, uint32_t(2)); }); }); Value q2_31826 = ({ const Value t60758 = K_31817; ({ const Value t60759[] = {listed({Value(255.0), Value(168.0), Value(104.0)}), listed({Value(236.0), Value(96.0), Value(150.0)}), Value((0.5 * num(neon_31825)))}; invoke(t60758, NM(264), SITE(37813), t60759, uint32_t(3)); }); });
(void)({ const Value t60760 = g_31824; ({ const Value t60761[] = {Value(0.0), ({ const Value t60762 = K_31817; ({ const Value t60763[] = {q2_31826, Value((0.6 * a2_31821))}; invoke(t60762, NM(263), SITE(37814), t60763, uint32_t(2)); }); })}; invoke(t60760, NM(45), SITE(37815), t60761, uint32_t(2)); }); });
(void)({ const Value t60764 = g_31824; ({ const Value t60765[] = {Value(0.35), ({ const Value t60766 = K_31817; ({ const Value t60767[] = {({ const Value t60768 = K_31817; ({ const Value t60769[] = {q2_31826, listed({Value(120.0), Value(96.0), Value(170.0)}), Value(0.4)}; invoke(t60768, NM(264), SITE(37816), t60769, uint32_t(3)); }); }), Value((0.3 * a2_31821))}; invoke(t60766, NM(263), SITE(37817), t60767, uint32_t(2)); }); })}; invoke(t60764, NM(45), SITE(37818), t60765, uint32_t(2)); }); });
(void)({ const Value t60770 = g_31824; ({ const Value t60771[] = {Value(1.0), ({ const Value t60772 = K_31817; ({ const Value t60773[] = {listed({Value(70.0), Value(70.0), Value(140.0)}), Value(0.0)}; invoke(t60772, NM(263), SITE(37819), t60773, uint32_t(2)); }); })}; invoke(t60770, NM(45), SITE(37820), t60771, uint32_t(2)); }); });
(void)({ const Value t60774 = g_31824; set(c2_31819, NM(27), t60774, SITE(37821)); t60774; });
(void)({ const Value t60775 = c2_31819; ({ const Value t60776[] = {get(get(K_31817, NM(113), SITE(37822)), NM(7), SITE(37823)), Value((num(y_31822) - h4_31823)), get(get(K_31817, NM(113), SITE(37824)), NM(4), SITE(37825)), Value(h4_31823)}; invoke(t60775, NM(46), SITE(37826), t60776, uint32_t(4)); }); });
return undefined;
}
// r 99908
Value f3702(double n3_31980, double s2_31965) { Globals& G = *now_; 
return ({ const Value t61159[] = {Value(s2_31965), Value(n3_31980), Value(61.0)}; call(G.hash_260, undefined, t61159, uint32_t(3)); });
}
// either3 103159
Value f3791(Value k_32747, Value A3_32744, Value B13_32745) { 
return ({ const Value t63421 = element(A3_32744, k_32747); truthy(t63421) ? t63421 : element(B13_32745, k_32747); });
}
// banks 104869
Value f3826(Value sc_33001, Value L3_33002, Value out10_33003, double S03_33004, Value len2_33005, Value free4_33006) { Globals& G = *now_; 
if (!truthy(({ Value t63741 = G.PLOTS_3487; element(t63741, get(get(get(sc_33001, NM(4), SITE(39259)), NM(79), SITE(39260)), NM(50), SITE(39261))); }))) {
return undefined;
}
Value col_33007 = ({ const Value t63742 = sc_33001; ({ const Value t63743[] = {f982(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t63742, NM(310), SITE(39262), t63743, uint32_t(1)); }); }); Value low9_33008 = f982(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t63744(listed({Value((-1.0)), Value(1.0)})); t63744.next();) { Value side7_33009 = t63744.now();
{

{ double n3_33021 = 8.0;
for (; (n3_33021 <= 10.0); (n3_33021 = (n3_33021 + 1.0))) {
{
Value z0_33022 = ({ Value t63747 = ({ Value t63746 = G.Z4_3484; element(t63746, (n3_33021 + 1.0)); }); add(t63747, Value(((n3_33021 == 10.0) ? 4.0 : 0.0))); }); Value z1_33023 = ({ Value t63748 = G.Z4_3484; element(t63748, n3_33021); });
Value last4_33024 = null;
{ double X_33025 = (S03_33004 + 5.0);
for (; ({ double t63750 = X_33025; less(Value(t63750), add(Value(S03_33004), len2_33005), 0); }); (void)(X_33025 = (X_33025 + 10.0))) {
{
Value r_33026 = ({ double t63751 = X_33025; f3799(sc_33001, Value(t63751), Value(n3_33021), side7_33009); });
if ((!truthy(r_33026) || !truthy(({ const Value t63752[] = {Value(X_33025), Value(4.0)}; call(free4_33006, undefined, t63752, uint32_t(2)); })))) {
{
(void)(last4_33024 = null);
continue;
}
}
{
Value a2_33027 = f3827(Value((X_33025 - 5.0)), z1_33023, sc_33001, out10_33003, side7_33009); Value b_33028 = f3827(Value((X_33025 + 5.0)), z1_33023, sc_33001, out10_33003, side7_33009);
if (truthy(({ const Value t63755 = ({ const Value t63753 = a2_33027; !truthy(t63753) ? t63753 : b_33028; }); !truthy(t63755) ? t63755 : Value((std::fabs(({ Value t63754 = get(a2_33027, NM(203), SITE(39263)); (num(t63754) - num(get(b_33028, NM(203), SITE(39264)))); })) < 3.0)); }))) {
{
(void)({ const Value t63756 = L3_33002; ({ const Value t63757[] = {({ const Value t63758 = a2_33027; ({ const Value t63759[] = {Value((num(get(a2_33027, NM(203), SITE(39265))) - 0.1)), Value((-0.5))}; invoke(t63758, NM(247), SITE(39266), t63759, uint32_t(2)); }); }), ({ const Value t63760 = b_33028; ({ const Value t63761[] = {Value((num(get(b_33028, NM(203), SITE(39267))) - 0.1)), Value((-0.5))}; invoke(t63760, NM(247), SITE(39268), t63761, uint32_t(2)); }); }), ({ const Value t63762 = b_33028; ({ const Value t63763[] = {add(get(b_33028, NM(203), SITE(39269)), Value(0.34)), Value(0.0)}; invoke(t63762, NM(247), SITE(39270), t63763, uint32_t(2)); }); }), ({ const Value t63764 = a2_33027; ({ const Value t63765[] = {add(get(a2_33027, NM(203), SITE(39271)), Value(0.34)), Value(0.0)}; invoke(t63764, NM(247), SITE(39272), t63765, uint32_t(2)); }); }), col_33007, Value(0.0)}; invoke(t63756, NM(1663), SITE(39273), t63757, uint32_t(6)); }); });
(void)({ const Value t63766 = L3_33002; ({ const Value t63767[] = {({ const Value t63768 = a2_33027; ({ const Value t63769[] = {add(get(a2_33027, NM(203), SITE(39274)), Value(0.34)), Value(0.0)}; invoke(t63768, NM(247), SITE(39275), t63769, uint32_t(2)); }); }), ({ const Value t63770 = b_33028; ({ const Value t63771[] = {add(get(b_33028, NM(203), SITE(39276)), Value(0.34)), Value(0.0)}; invoke(t63770, NM(247), SITE(39277), t63771, uint32_t(2)); }); }), ({ const Value t63772 = b_33028; ({ const Value t63773[] = {Value((num(get(b_33028, NM(203), SITE(39278))) - 0.1)), Value(0.5)}; invoke(t63772, NM(247), SITE(39279), t63773, uint32_t(2)); }); }), ({ const Value t63774 = a2_33027; ({ const Value t63775[] = {Value((num(get(a2_33027, NM(203), SITE(39280))) - 0.1)), Value(0.5)}; invoke(t63774, NM(247), SITE(39281), t63775, uint32_t(2)); }); }), low9_33008, Value(0.0)}; invoke(t63766, NM(1663), SITE(39282), t63767, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_33024, null) && ({ Value t63776 = last4_33024; !equal(t63776, element(r_33026, 2.0)); }))) {
{
Value G17_33029 = element(r_33026, 2.0); double M7_33030 = 3.0;
{ double j_33031 = 0.0;
for (; (j_33031 < M7_33030); (j_33031 = (j_33031 + 1.0))) {
{
Value za_33032 = ({ const Value t63778[] = {z0_33022, z1_33023, Value((j_33031 / M7_33030))}; call(G.mix3_257, undefined, t63778, uint32_t(3)); }); Value zb_33033 = ({ const Value t63779[] = {z0_33022, z1_33023, Value(((j_33031 + 1.0) / M7_33030))}; call(G.mix3_257, undefined, t63779, uint32_t(3)); }); Value a2_33034 = f3827(Value((num(G17_33029) - 0.5)), za_33032, sc_33001, out10_33003, side7_33009); Value a22_33035 = f3827(add(G17_33029, Value(0.5)), za_33032, sc_33001, out10_33003, side7_33009); Value b_33036 = f3827(Value((num(G17_33029) - 0.5)), zb_33033, sc_33001, out10_33003, side7_33009); Value b2_33037 = f3827(add(G17_33029, Value(0.5)), zb_33033, sc_33001, out10_33003, side7_33009);
if (((((!truthy(a2_33034) || !truthy(b_33036)) || !truthy(a22_33035)) || !truthy(b2_33037)) || (std::fabs(({ Value t63780 = get(a2_33034, NM(203), SITE(39283)); (num(t63780) - num(get(b_33036, NM(203), SITE(39284)))); })) > 4.0))) {
continue;
}
(void)({ const Value t63781 = L3_33002; ({ const Value t63782[] = {({ const Value t63783 = a2_33034; ({ const Value t63784[] = {add(get(a2_33034, NM(203), SITE(39285)), Value(0.3)), Value(0.0)}; invoke(t63783, NM(247), SITE(39286), t63784, uint32_t(2)); }); }), ({ const Value t63785 = a22_33035; ({ const Value t63786[] = {add(get(a2_33034, NM(203), SITE(39287)), Value(0.3)), Value(0.0)}; invoke(t63785, NM(247), SITE(39288), t63786, uint32_t(2)); }); }), ({ const Value t63787 = b2_33037; ({ const Value t63788[] = {add(get(b_33036, NM(203), SITE(39289)), Value(0.3)), Value(0.0)}; invoke(t63787, NM(247), SITE(39290), t63788, uint32_t(2)); }); }), ({ const Value t63789 = b_33036; ({ const Value t63790[] = {add(get(b_33036, NM(203), SITE(39291)), Value(0.3)), Value(0.0)}; invoke(t63789, NM(247), SITE(39292), t63790, uint32_t(2)); }); }), col_33007, Value(0.0)}; invoke(t63781, NM(1663), SITE(39293), t63782, uint32_t(6)); }); });
Value u_33038 = f3827(Value((num(G17_33029) - 0.5)), za_33032, sc_33001, out10_33003, side7_33009); Value v_33039 = f3827(Value((num(G17_33029) - 0.5)), zb_33033, sc_33001, out10_33003, side7_33009);
(void)({ const Value t63791 = L3_33002; ({ const Value t63792[] = {({ const Value t63793 = u_33038; ({ const Value t63794[] = {Value((num(get(a2_33034, NM(203), SITE(39294))) - 0.1)), Value(0.0)}; invoke(t63793, NM(247), SITE(39295), t63794, uint32_t(2)); }); }), ({ const Value t63795 = u_33038; ({ const Value t63796[] = {add(get(a2_33034, NM(203), SITE(39296)), Value(0.3)), Value(0.0)}; invoke(t63795, NM(247), SITE(39297), t63796, uint32_t(2)); }); }), ({ const Value t63797 = v_33039; ({ const Value t63798[] = {add(get(b_33036, NM(203), SITE(39298)), Value(0.3)), Value(0.0)}; invoke(t63797, NM(247), SITE(39299), t63798, uint32_t(2)); }); }), ({ const Value t63799 = v_33039; ({ const Value t63800[] = {Value((num(get(b_33036, NM(203), SITE(39300))) - 0.1)), Value(0.0)}; invoke(t63799, NM(247), SITE(39301), t63800, uint32_t(2)); }); }), low9_33008, Value(0.0)}; invoke(t63791, NM(1663), SITE(39302), t63792, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_33024 = element(r_33026, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 105701
Value w3958(const Call& c) { (void)c;     Value e_34008 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34008, NM(1130), SITE(40469)), NM(158), SITE(40470)))));
}
// function 105783
Value w3996(const Call& c) { (void)c;   const Value o_34075 = c.fn->held_()[0];   
return get(o_34075, NM(488), SITE(40639));
}
// wall2 106345
Value w4032(const Call& c) { (void)c;     Value T5_34426 = c[0]; Value L3_34427 = c[1]; Value i_34428 = c[2]; Value tar5_34429 = c[3]; const Value t66063 = listOf(c[4]); Value b0_34430 = element(t66063, 0.0); Value b1_34431 = element(t66063, 1.0); 
const Value t66064 = T5_34426; needObject(t66064); Value a2_34432 = get(t66064, NM(126), SITE(40967)); Value up6_34433 = get(t66064, NM(664), SITE(40968)); Value m3_34434 = get(i_34428, NM(78), SITE(40969)); double H6_34435 = 2.15; Value c2_34436 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4033((-60.0), ((-num(b1_34431)) - 0.3), m3_34434, tar5_34429, i_34428, up6_34433, L3_34427, a2_34432, H6_34435, c2_34436);
(void)f4033(((-num(b0_34430)) + 0.3), 60.0, m3_34434, tar5_34429, i_34428, up6_34433, L3_34427, a2_34432, H6_34435, c2_34436);
return undefined;
}
// on_ 110138
Value f4203(Value l_35753, Value w_35600) { 
return ({ const Value t68097 = l_35753; ({ const Value t68098[] = {Value(function(w4204, "", 1, {w_35600}, 2))}; invoke(t68097, NM(16), SITE(41840), t68098, uint32_t(1)); }); });
}
// H6 110562
Value f4244(double q2_36173, Value up6_36077, Value m3_36080, double o_36169) { 
return ({ const Value t68655[] = {add(m3_36080, Value(f4243(q2_36173))), Value(o_36169)}; call(up6_36077, undefined, t68655, uint32_t(2)); });
}
// house6 110576
Value f4245(Value sc_36177, Value L3_36178, Value i_36179, Value at15_36180, Value out10_36181) { Globals& G = *now_; 
Value w_36182 = get(sc_36177, NM(4), SITE(42130)); Value m3_36183 = get(i_36179, NM(78), SITE(42131)); Value look7_36184 = ({ const Value t68656 = get(get(w_36182, NM(79), SITE(42132)), NM(552), SITE(42133)); truthy(t68656) ? t68656 : Value(object()); }); Value seed2_36185 = ({ const Value t68657 = get(i_36179, NM(137), SITE(42134)); truthy(t68657) ? t68657 : Value(1.0); });
if (!equal(get(i_36179, NM(57), SITE(42135)), TX(41))) {
{
(void)f4235(({ const Value t68658[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68658, uint32_t(4)); }), L3_36178, sc_36177, i_36179, out10_36181);
return undefined;
}
}
const Value t68660 = ({ const Value t68659[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68659, uint32_t(4)); }); needObject(t68660); Value a2_36187 = get(t68660, NM(126), SITE(42136)); Value flat11_36188 = get(t68660, NM(573), SITE(42137)); Value box10_36189 = get(t68660, NM(113), SITE(42138));
Value acc_36190 = ({ const Value t68661[] = {w_36182, i_36179, ({ const Value t68662 = get(look7_36184, NM(1024), SITE(42139)); truthy(t68662) ? t68662 : G.ACCENT2_3744; })}; call(G.accentOf_651, undefined, t68661, uint32_t(3)); }); const Value t68668 = listOf((truthy(({ const Value t68667[] = {w_36182, i_36179}; call(G.inIndia_650, undefined, t68667, uint32_t(2)); })) ? listed({TX(194), element(G.INDIA_649, 1.0), element(G.INDIA_649, 0.0), element(G.INDIA_649, 2.0), element(get(G.ROOFS5_3742, NM(1349), SITE(42140)), 4.0)}) : ((equal(get(get(w_36182, NM(79), SITE(42145)), NM(50), SITE(42146)), TX(36)) && equal(({ const Value t68666[] = {TX(36), i_36179}; call(G.kindOf_641, undefined, t68666, uint32_t(2)); }), TX(2484))) ? listed({TX(194), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_36182, NM(79), SITE(42143)), NM(50), SITE(42144)), TX(36)) && equal(({ const Value t68665[] = {TX(36), i_36179}; call(G.kindOf_641, undefined, t68665, uint32_t(2)); }), TX(98))) ? listed({TX(194), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68664 = ({ Value t68663 = G.ROOFS5_3742; element(t68663, get(get(w_36182, NM(79), SITE(42141)), NM(50), SITE(42142))); }); truthy(t68664) ? t68664 : G.FLAT2_3743; }))))); Value shape11_36191 = element(t68668, 0.0); Value roof5_36192 = element(t68668, 1.0); Value band0_36193 = element(t68668, 2.0); Value band22_36194 = element(t68668, 3.0); Value post2_36195 = element(t68668, 4.0); Value band7_36196 = (truthy(({ const Value t68670 = band0_36193; !truthy(t68670) ? t68670 : Value(less(({ const Value t68669[] = {seed2_36185, Value(3.0)}; call(G.hash_260, undefined, t68669, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_36193 : acc_36190); Value body3_36197 = ({ const Value t68674 = ({ Value t68672; t68672 = ({ const Value t68673 = get(look7_36184, NM(1027), SITE(42147)); if (t68673.none()) goto L68671; element(t68673, 0.0); }); L68671: t68672; }); truthy(t68674) ? t68674 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_36198 = ({ const Value t68680 = ({ const Value t68679 = ({ const Value t68675[] = {w_36182, i_36179}; call(G.capColour_652, undefined, t68675, uint32_t(2)); }); truthy(t68679) ? t68679 : ({ Value t68677; t68677 = ({ const Value t68678 = get(look7_36184, NM(1027), SITE(42148)); if (t68678.none()) goto L68676; element(t68678, 1.0); }); L68676: t68677; }); }); truthy(t68680) ? t68680 : acc_36190; }); double P15_36199 = G.PUMP_3738; Value bare6_36200 = ({ const Value t68681 = get(look7_36184, NM(305), SITE(42149)); truthy(t68681) ? t68681 : Value(equal(shape11_36191, TX(435))); });
(void)({ const Value t68682[] = {Value((num(m3_36183) - 16.4)), add(m3_36183, Value(16.4)), Value((P15_36199 - 0.62)), Value((P15_36199 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3731}; call(box10_36189, undefined, t68682, uint32_t(7)); });
for (Walk t68683(listed({Value((-16.0)), Value(16.0)})); t68683.next();) { Value e_36207 = t68683.now();
{
(void)({ const Value t68684[] = {Value((num(add(m3_36183, e_36207)) - 0.07)), add(add(m3_36183, e_36207), Value(0.07)), Value((P15_36199 - 0.07)), Value((P15_36199 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_36189, undefined, t68684, uint32_t(7)); });
}
}
Value kind3_36201 = ({ const Value t68685[] = {get(get(w_36182, NM(79), SITE(42150)), NM(50), SITE(42151)), i_36179}; call(G.kindOf_641, undefined, t68685, uint32_t(2)); }); Value T03_36202 = ({ const Value t68686[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68686, uint32_t(4)); });
if (truthy(({ const Value t68687 = element(G.OLDPUMP_607, kind3_36201); truthy(t68687) ? t68687 : Value(equal(kind3_36201, TX(981))); }))) {
{ double q2_36208 = 0.0;
for (; ({ double t68689 = q2_36208; less(Value(t68689), get(G.STOP_813, NM(1022), SITE(42152)), 0); }); (q2_36208 = (q2_36208 + 1.0))) {
(void)({ Value t68691 = ({ const Value t68690[] = {i_36179, Value(q2_36208)}; call(G.dockAt_819, undefined, t68690, uint32_t(2)); }); f4018(T03_36202, L3_36178, kind3_36201, t68691, q2_36208); });
} }
} else {
if (truthy(({ const bool t68692 = !equal(shape11_36191, TX(435)); t68692 ? Value(t68692) : element(G.SLABS_606, kind3_36201); }))) {
{ double q2_36209 = 0.0;
for (; ({ double t68694 = q2_36209; less(Value(t68694), get(G.STOP_813, NM(1022), SITE(42153)), 0); }); (q2_36209 = (q2_36209 + 1.0))) {
{
Value s2_36210 = ({ const Value t68695[] = {i_36179, Value(q2_36209)}; call(G.dockAt_819, undefined, t68695, uint32_t(2)); });
(void)({ const Value t68696[] = {Value((num(s2_36210) - 0.45)), add(s2_36210, Value(0.45)), Value((P15_36199 - 0.27)), Value((P15_36199 + 0.27)), Value(0.15), Value(1.7), body3_36197}; call(box10_36189, undefined, t68696, uint32_t(7)); });
(void)({ const Value t68697[] = {Value((num(s2_36210) - 0.47)), add(s2_36210, Value(0.47)), Value((P15_36199 - 0.29)), Value((P15_36199 + 0.29)), Value(1.62), Value(1.92), stripe_36198}; call(box10_36189, undefined, t68697, uint32_t(7)); });
for (Walk t68698(listed({Value((-1.0)), Value(1.0)})); t68698.next();) { Value e_36211 = t68698.now();
{

(void)({ double t68699 = (num(s2_36210) - 0.3); Value t68700 = add(s2_36210, Value(0.3)); f4247(t68699, t68700, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_36199, e_36211, L3_36178, a2_36187); });
double up6_36213 = (P15_36199 + (num(e_36211) * 0.3)); double off3_36214 = (P15_36199 + (num(e_36211) * 0.32));
(void)({ double t68701 = (num(s2_36210) - 0.24); Value t68702 = add(s2_36210, Value(0.24)); f4247(t68701, t68702, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
(void)({ double t68703 = (num(s2_36210) - 0.24); Value t68704 = add(s2_36210, Value(0.02)); f4247(t68703, t68704, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
for (Walk t68705(listed({Value(0.09), Value(0.16), Value(0.23)})); t68705.next();) { Value h4_36222 = t68705.now();
(void)({ double t68706 = (num(add(s2_36210, h4_36222)) - 0.02); Value t68707 = add(add(s2_36210, h4_36222), Value(0.02)); f4247(t68706, t68707, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
}
for (Walk t68708(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68708.next();) { const Value t68709 = listOf(t68708.now()); Value h4_36223 = element(t68709, 0.0); Value x_36224 = element(t68709, 1.0); Value c2_36225 = element(t68709, 2.0);
{
(void)({ double t68710 = (num(add(s2_36210, h4_36223)) - 0.075); Value t68711 = add(add(s2_36210, h4_36223), Value(0.075)); f4247(t68710, t68711, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_36199, e_36211, L3_36178, a2_36187); });
(void)({ double t68712 = (num(add(s2_36210, h4_36223)) - 0.035); f4247(t68712, add(add(s2_36210, h4_36223), Value(0.035)), 0.72, 1.06, c2_36225, 3.0, up6_36213, P15_36199, e_36211, L3_36178, a2_36187); });
Value H6_36226 = listed({listed({x_36224, Value(1.62)}), listed({x_36224, Value(0.62)}), listed({Value((num(x_36224) * 0.9)), Value(0.44)}), listed({Value((num(add(x_36224, h4_36223)) / 2.0)), Value(0.36)}), listed({Value((num(h4_36223) * 1.02)), Value(0.46)}), listed({h4_36223, Value(0.72)})});
{ double n3_36227 = 1.0;
for (; ({ double t68714 = n3_36227; less(Value(t68714), lengthOf(H6_36226, SITE(42154)), 0); }); (n3_36227 = (n3_36227 + 1.0))) {
{
const Value t68715 = listOf(element(H6_36226, (n3_36227 - 1.0))); Value x02_36228 = element(t68715, 0.0); Value y02_36229 = element(t68715, 1.0); const Value t68716 = listOf(element(H6_36226, n3_36227)); Value x12_36230 = element(t68716, 0.0); Value y12_36231 = element(t68716, 1.0); double l_36232 = ({ double t68717 = (num(x12_36230) - num(x02_36228)); Jhypot(t68717, (num(y12_36231) - num(y02_36229))); }); double nx_36233 = (((num(y12_36231) - num(y02_36229)) / l_36232) * 0.017); double ny_36234 = (((-(num(x12_36230) - num(x02_36228))) / l_36232) * 0.017); Value q3_36235 = listed({({ const Value t68718[] = {add(add(s2_36210, x02_36228), Value(nx_36233)), Value(off3_36214), add(y02_36229, Value(ny_36234))}; call(a2_36187, undefined, t68718, uint32_t(3)); }), ({ const Value t68719[] = {Value((num(add(s2_36210, x02_36228)) - nx_36233)), Value(off3_36214), Value((num(y02_36229) - ny_36234))}; call(a2_36187, undefined, t68719, uint32_t(3)); }), ({ const Value t68720[] = {Value((num(add(s2_36210, x12_36230)) - nx_36233)), Value(off3_36214), Value((num(y12_36231) - ny_36234))}; call(a2_36187, undefined, t68720, uint32_t(3)); }), ({ const Value t68721[] = {add(add(s2_36210, x12_36230), Value(nx_36233)), Value(off3_36214), add(y12_36231, Value(ny_36234))}; call(a2_36187, undefined, t68721, uint32_t(3)); })});
(void)({ const Value t68722 = L3_36178; ({ Arr* t68723 = array(3); spread(t68723, (less(e_36211, Value(0.0), 0) ? ({ const Value t68724 = q3_36235; invoke(t68724, NM(222), SITE(42155), nullptr, uint32_t(0)); }) : q3_36235)); t68723->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68723->push(Value(3.0)); const Value t68723r = invoke(t68722, NM(1663), SITE(42156), t68723->a, uint32_t(t68723->n)); keep(t68723); t68723r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_36236 = 0.0;
for (; ({ double t68726 = q2_36236; less(Value(t68726), get(G.STOP_813, NM(1022), SITE(42157)), 0); }); (q2_36236 = (q2_36236 + 1.0))) {
{
Value s2_36237 = ({ const Value t68727[] = {i_36179, Value(q2_36236)}; call(G.dockAt_819, undefined, t68727, uint32_t(2)); });
for (Walk t68728(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68728.next();) { const Value t68729 = listOf(t68728.now()); Value e_36238 = element(t68729, 0.0); Value h4_36239 = element(t68729, 1.0); Value c2_36240 = element(t68729, 2.0);
{
(void)({ const Value t68730[] = {Value((num(add(s2_36237, e_36238)) - 0.013)), add(add(s2_36237, e_36238), Value(0.013)), Value((P15_36199 - 0.013)), Value((P15_36199 + 0.013)), add(h4_36239, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_36189, undefined, t68730, uint32_t(7)); });
(void)({ const Value t68731[] = {Value((num(add(s2_36237, e_36238)) - 0.035)), add(add(s2_36237, e_36238), Value(0.035)), Value((P15_36199 - 0.035)), Value((P15_36199 + 0.035)), h4_36239, add(h4_36239, Value(0.24)), c2_36240}; call(box10_36189, undefined, t68731, uint32_t(7)); });
}
}
(void)({ const Value t68732[] = {Value((num(s2_36237) - 1.1)), add(s2_36237, Value(1.1)), Value((P15_36199 - 0.25)), Value((P15_36199 + 0.25)), Value(4.9), Value(5.4), stripe_36198, Value(17.0)}; call(box10_36189, undefined, t68732, uint32_t(8)); });
for (Walk t68733(({ Value t68735 = G.DIGIT_3747; element(t68735, q2_36236); })); t68733.next();) { const Value t68734 = listOf(t68733.now()); Value x02_36241 = element(t68734, 0.0); Value y02_36242 = element(t68734, 1.0); Value x12_36243 = element(t68734, 2.0); Value y12_36244 = element(t68734, 3.0);
(void)({ const Value t68736 = L3_36178; ({ const Value t68737[] = {({ const Value t68738[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x12_36243))), y02_36242}; call(a2_36187, undefined, t68738, uint32_t(3)); }), ({ const Value t68739[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x02_36241))), y02_36242}; call(a2_36187, undefined, t68739, uint32_t(3)); }), ({ const Value t68740[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x02_36241))), y12_36244}; call(a2_36187, undefined, t68740, uint32_t(3)); }), ({ const Value t68741[] = {Value((num(s2_36237) - 1.11)), Value((P15_36199 - num(x12_36243))), y12_36244}; call(a2_36187, undefined, t68741, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68736, NM(1663), SITE(42158), t68737, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4022(({ const Value t68742[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68742, uint32_t(4)); }), sc_36177, L3_36178, i_36179, out10_36181, acc_36190)) {
{
const Value t68743 = G.PLAIN4_3583; needObject(t68743); Value o0_36245 = get(t68743, NM(1017), SITE(42159)); Value o1_36246 = get(t68743, NM(1018), SITE(42160)); Value x_36247 = get(t68743, NM(7), SITE(42161)); Value top3_36248 = (equal(shape11_36191, TX(435)) ? get(G.PLAIN4_3583, NM(455), SITE(42162)) : get(G.PLAIN4_3583, NM(13), SITE(42163)));
if (truthy(bare6_36200)) {
for (Walk t68744(listed({Value((-12.0)), Value(12.0)})); t68744.next();) { Value s2_36249 = t68744.now();
(void)({ const Value t68745[] = {Value((num(add(m3_36183, s2_36249)) - 0.2)), add(add(m3_36183, s2_36249), Value(0.2)), Value((num(o1_36246) - 0.9)), Value((num(o1_36246) - 0.5)), Value(0.0), top3_36248, post2_36195}; call(box10_36189, undefined, t68745, uint32_t(7)); });
}
} else {
for (Walk t68746(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68746.next();) { Value s2_36250 = t68746.now();
(void)({ const Value t68747[] = {Value((num(add(m3_36183, Value((num(s2_36250) * 0.99)))) - 0.15)), add(add(m3_36183, Value((num(s2_36250) * 0.99))), Value(0.15)), Value((P15_36199 - 0.15)), Value((P15_36199 + 0.15)), Value(0.15), top3_36248, post2_36195}; call(box10_36189, undefined, t68747, uint32_t(7)); });
}
}
if (equal(shape11_36191, TX(190))) {
{
Value c2_36251 = f4246(roof5_36192, sc_36177); double mid5_36252 = (num(add(o0_36245, o1_36246)) / 2.0); Value r_36253 = add(top3_36248, Value(2.4));
(void)({ const Value t68748 = L3_36178; ({ const Value t68749[] = {({ const Value t68750[] = {Value((num(m3_36183) - num(x_36247))), Value((num(o0_36245) - 0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68750, uint32_t(3)); }), ({ const Value t68751[] = {Value((num(m3_36183) - num(x_36247))), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68751, uint32_t(3)); }), ({ const Value t68752[] = {add(m3_36183, x_36247), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68752, uint32_t(3)); }), ({ const Value t68753[] = {add(m3_36183, x_36247), Value((num(o0_36245) - 0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68753, uint32_t(3)); }), c2_36251, Value(3.0)}; invoke(t68748, NM(1663), SITE(42164), t68749, uint32_t(6)); }); });
(void)({ const Value t68754 = L3_36178; ({ const Value t68755[] = {({ const Value t68756[] = {Value((num(m3_36183) - num(x_36247))), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68756, uint32_t(3)); }), ({ const Value t68757[] = {Value((num(m3_36183) - num(x_36247))), add(o1_36246, Value(0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68757, uint32_t(3)); }), ({ const Value t68758[] = {add(m3_36183, x_36247), add(o1_36246, Value(0.5)), Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68758, uint32_t(3)); }), ({ const Value t68759[] = {add(m3_36183, x_36247), Value(mid5_36252), r_36253}; call(a2_36187, undefined, t68759, uint32_t(3)); }), listed({Value((num(element(c2_36251, 0.0)) * 0.8)), Value((num(element(c2_36251, 1.0)) * 0.8)), Value((num(element(c2_36251, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68754, NM(1663), SITE(42165), t68755, uint32_t(6)); }); });
for (Walk t68760(listed({Value(((-num(x_36247)) + 0.3)), Value((num(x_36247) - 0.3))})); t68760.next();) { Value e_36254 = t68760.now();
(void)({ const Value t68761 = L3_36178; ({ const Value t68762[] = {({ const Value t68763[] = {add(m3_36183, e_36254), o0_36245, top3_36248}; call(a2_36187, undefined, t68763, uint32_t(3)); }), ({ const Value t68764[] = {add(m3_36183, e_36254), o1_36246, top3_36248}; call(a2_36187, undefined, t68764, uint32_t(3)); }), ({ const Value t68765[] = {add(m3_36183, e_36254), Value(mid5_36252), Value((num(r_36253) - 0.2))}; call(a2_36187, undefined, t68765, uint32_t(3)); }), ({ const Value t68766[] = {add(m3_36183, e_36254), Value(mid5_36252), Value((num(r_36253) - 0.2))}; call(a2_36187, undefined, t68766, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68761, NM(1663), SITE(42166), t68762, uint32_t(6)); }); });
}
(void)({ const Value t68767[] = {Value((num(m3_36183) - num(x_36247))), Value(((num(m3_36183) - num(x_36247)) + 0.25)), o0_36245, o1_36246, Value((num(top3_36248) - 0.3)), top3_36248, post2_36195}; call(box10_36189, undefined, t68767, uint32_t(7)); });
}
} else {
if (equal(shape11_36191, TX(2485))) {
{
Value c2_36256 = f4246(roof5_36192, sc_36177); Value q2_36257 = listed({Value((num(element(roof5_36192, 0.0)) * 0.8)), Value((num(element(roof5_36192, 1.0)) * 0.8)), Value((num(element(roof5_36192, 2.0)) * 0.8))});
(void)({ const Value t68768 = L3_36178; ({ const Value t68769[] = {({ const Value t68770[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68770, uint32_t(3)); }), ({ const Value t68771[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68771, uint32_t(3)); }), ({ const Value t68772[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68772, uint32_t(3)); }), ({ const Value t68773[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.3))}; call(a2_36187, undefined, t68773, uint32_t(3)); }), c2_36256, Value(3.0)}; invoke(t68768, NM(1663), SITE(42167), t68769, uint32_t(6)); }); });
(void)({ const Value t68774[] = {T03_36202, L3_36178, m3_36183, listed({listed({x_36247, o0_36245}), listed({x_36247, o1_36246}), listed({Value((-num(x_36247))), o1_36246}), listed({Value((-num(x_36247))), o0_36245})}), Value(function(w4249, "", 2, {top3_36248, o0_36245}, 2)), q2_36257, listed({Value((-num(x_36247))), x_36247, o0_36245, o1_36246}), Value(10.0)}; call(G.soffit_3573, undefined, t68774, uint32_t(8)); });
(void)({ const Value t68775 = L3_36178; ({ const Value t68776[] = {({ const Value t68777[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68777, uint32_t(3)); }), ({ const Value t68778[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68778, uint32_t(3)); }), ({ const Value t68779[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68779, uint32_t(3)); }), ({ const Value t68780[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68780, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68775, NM(1663), SITE(42168), t68776, uint32_t(6)); }); });
(void)({ const Value t68781 = L3_36178; ({ const Value t68782[] = {({ const Value t68783[] = {add(m3_36183, x_36247), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68783, uint32_t(3)); }), ({ const Value t68784[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68784, uint32_t(3)); }), ({ const Value t68785[] = {Value((num(m3_36183) - num(x_36247))), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68785, uint32_t(3)); }), ({ const Value t68786[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68786, uint32_t(3)); }), listed({Value((num(element(band7_36196, 0.0)) * 0.8)), Value((num(element(band7_36196, 1.0)) * 0.8)), Value((num(element(band7_36196, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68781, NM(1663), SITE(42169), t68782, uint32_t(6)); }); });
(void)({ const Value t68787 = L3_36178; ({ const Value t68788[] = {({ const Value t68789[] = {add(m3_36183, x_36247), o0_36245, f4248(o0_36245, top3_36248, o0_36245)}; call(a2_36187, undefined, t68789, uint32_t(3)); }), ({ const Value t68790[] = {add(m3_36183, x_36247), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68790, uint32_t(3)); }), ({ const Value t68791[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68791, uint32_t(3)); }), ({ const Value t68792[] = {add(m3_36183, x_36247), o0_36245, add(f4248(o0_36245, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68792, uint32_t(3)); }), band7_36196, Value(3.0)}; invoke(t68787, NM(1663), SITE(42170), t68788, uint32_t(6)); }); });
(void)({ const Value t68793 = L3_36178; ({ const Value t68794[] = {({ const Value t68795[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68795, uint32_t(3)); }), ({ const Value t68796[] = {add(m3_36183, x_36247), o1_36246, f4248(o1_36246, top3_36248, o0_36245)}; call(a2_36187, undefined, t68796, uint32_t(3)); }), ({ const Value t68797[] = {add(m3_36183, x_36247), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68797, uint32_t(3)); }), ({ const Value t68798[] = {Value((num(m3_36183) - num(x_36247))), o1_36246, add(f4248(o1_36246, top3_36248, o0_36245), Value(0.42))}; call(a2_36187, undefined, t68798, uint32_t(3)); }), listed({Value((num(element(band7_36196, 0.0)) * 0.8)), Value((num(element(band7_36196, 1.0)) * 0.8)), Value((num(element(band7_36196, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68793, NM(1663), SITE(42171), t68794, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68799[] = {Value((num(m3_36183) - num(x_36247))), add(m3_36183, x_36247), o0_36245, o1_36246, top3_36248, add(top3_36248, Value(0.75)), roof5_36192}; call(box10_36189, undefined, t68799, uint32_t(7)); });
if (less(get(sc_36177, NM(358), SITE(42172)), Value(0.2), 1)) {
(void)({ const Value t68800[] = {Value((num(m3_36183) - num(x_36247))), add(m3_36183, x_36247), o0_36245, o1_36246, f4246(roof5_36192, sc_36177), add(top3_36248, Value(0.76))}; call(flat11_36188, undefined, t68800, uint32_t(6)); });
}
Value T5_36261 = ({ const Value t68801[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68801, uint32_t(4)); });
(void)({ const Value t68802[] = {T5_36261, L3_36178, Value(((num(m3_36183) - num(x_36247)) - 0.03)), add(add(m3_36183, x_36247), Value(0.03)), Value((num(o0_36245) - 0.03)), add(o1_36246, Value(0.03)), add(top3_36248, Value((truthy(band22_36194) ? 0.38 : 0.2))), add(top3_36248, Value((truthy(band22_36194) ? 0.62 : 0.52))), band7_36196}; call(G.ring3_3575, undefined, t68802, uint32_t(9)); });
if (truthy(band22_36194)) {
(void)({ const Value t68803[] = {T5_36261, L3_36178, Value(((num(m3_36183) - num(x_36247)) - 0.03)), add(add(m3_36183, x_36247), Value(0.03)), Value((num(o0_36245) - 0.03)), add(o1_36246, Value(0.03)), add(top3_36248, Value(0.12)), add(top3_36248, Value(0.3)), band22_36194}; call(G.ring3_3575, undefined, t68803, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_36191, TX(2485))) {
(void)({ const Value t68804[] = {T03_36202, L3_36178, m3_36183, listed({listed({x_36247, o0_36245}), listed({x_36247, o1_36246}), listed({Value((-num(x_36247))), o1_36246}), listed({Value((-num(x_36247))), o0_36245})}), Value(function(w4250, "", 0, {top3_36248}, 2)), (equal(shape11_36191, TX(190)) ? listed({Value(146.0), Value(110.0), Value(76.0)}) : listed({Value(184.0), Value(186.0), Value(183.0)})), listed({Value((-num(x_36247))), x_36247, o0_36245, o1_36246}), Value(10.0)}; call(G.soffit_3573, undefined, t68804, uint32_t(8)); });
}
for (Walk t68805(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68805.next();) { Value s2_36262 = t68805.now();
for (Walk t68806(listed({Value(9.4), Value(14.6)})); t68806.next();) { Value o_36263 = t68806.now();
{
{
double h4_36264 = (num((equal(shape11_36191, TX(2485)) ? add(top3_36248, Value(((num(o_36263) - num(o0_36245)) * 0.055))) : top3_36248)) - 0.02);
(void)({ const Value t68807[] = {L3_36178, listed({({ const Value t68808[] = {add(add(m3_36183, s2_36262), Value(0.8)), Value((num(o_36263) - 0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68808, uint32_t(3)); }), ({ const Value t68809[] = {add(add(m3_36183, s2_36262), Value(0.8)), add(o_36263, Value(0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68809, uint32_t(3)); }), ({ const Value t68810[] = {Value((num(add(m3_36183, s2_36262)) - 0.8)), add(o_36263, Value(0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68810, uint32_t(3)); }), ({ const Value t68811[] = {Value((num(add(m3_36183, s2_36262)) - 0.8)), Value((num(o_36263) - 0.3)), Value(h4_36264)}; call(a2_36187, undefined, t68811, uint32_t(3)); })})}; call(G.pane4_3574, undefined, t68807, uint32_t(2)); });
}
(void)({ const Value t68812 = get(out10_36181, NM(288), SITE(42173)); ({ const Value t68813[] = {({ Obj* t68814 = object(7); t68814->put(NM(254), ({ const Value t68815[] = {add(m3_36183, s2_36262), o_36263, Value((num(top3_36248) - 0.1))}; call(a2_36187, undefined, t68815, uint32_t(3)); })); t68814->put(NM(158), Value(2.8)); t68814->put(NM(160), listed({Value(1.0), Value(0.95), Value(0.84)})); t68814->put(NM(126), Value(0.5)); t68814->put(NM(214), Value(7.0)); t68814->put(NM(1727), ({ const Value t68816[] = {add(m3_36183, s2_36262), o_36263, Value(0.06)}; call(a2_36187, undefined, t68816, uint32_t(3)); })); copyInto(t68814, (equal(get(get(w_36182, NM(79), SITE(42174)), NM(50), SITE(42175)), TX(64)) ? made(SHAPE(629), {Value(1.0)}) : Value(object()))); Value{t68814}; })}; invoke(t68812, NM(2), SITE(42176), t68813, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68817[] = {w_36182, i_36179}; call(G.hasWord_3587, undefined, t68817, uint32_t(2)); }))) {
(void)({ const Value t68818 = get(out10_36181, NM(467), SITE(42177)); ({ const Value t68819[] = {made(SHAPE(630), {TX(2486), i_36179, Value((num(m3_36183) - 8.0)), Value(1.0)})}; invoke(t68818, NM(2), SITE(42178), t68819, uint32_t(1)); }); });
}
Value R5_36203 = ({ const Value t68820[] = {w_36182, i_36179}; call(G.roomOf_1429, undefined, t68820, uint32_t(2)); }); double b0_36204 = (num((truthy(R5_36203) ? get(R5_36203, NM(126), SITE(42179)) : Value((-6.0)))) - 3.1); Value b1_36205 = add((truthy(R5_36203) ? get(R5_36203, NM(127), SITE(42180)) : Value(7.0)), Value(3.1));
(void)({ const Value t68821[] = {Value((num(m3_36183) - num(b1_36205))), Value((num(m3_36183) - b0_36204)), ({ const Value t68822[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68822, uint32_t(2)); }), Value((G.SHOP2_3739 + 0.1)), G.WALK2_3732, Value(0.14), Value(5.0)}; call(flat11_36188, undefined, t68821, uint32_t(7)); });
{
double e_36265 = (G.SHOP2_3739 + 0.1); Value k_36266 = listed({Value((num(element(G.WALK2_3732, 0.0)) * 0.8)), Value((num(element(G.WALK2_3732, 1.0)) * 0.8)), Value((num(element(G.WALK2_3732, 2.0)) * 0.8))});
(void)({ const Value t68823 = L3_36178; ({ const Value t68824[] = {({ const Value t68825[] = {Value((num(m3_36183) - num(b1_36205))), Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68825, uint32_t(3)); }), ({ const Value t68826[] = {Value((num(m3_36183) - b0_36204)), Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68826, uint32_t(3)); }), ({ const Value t68827[] = {Value((num(m3_36183) - b0_36204)), Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68827, uint32_t(3)); }), ({ const Value t68828[] = {Value((num(m3_36183) - num(b1_36205))), Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68828, uint32_t(3)); }), k_36266, Value(3.0)}; invoke(t68823, NM(1663), SITE(42181), t68824, uint32_t(6)); }); });
for (Walk t68829(listed({Value((num(m3_36183) - num(b1_36205))), Value((num(m3_36183) - b0_36204))})); t68829.next();) { Value q2_36267 = t68829.now();
(void)({ const Value t68830 = L3_36178; ({ const Value t68831[] = {({ const Value t68832[] = {q2_36267, ({ const Value t68833[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68833, uint32_t(2)); }), Value((-0.1))}; call(a2_36187, undefined, t68832, uint32_t(3)); }), ({ const Value t68834[] = {q2_36267, Value(e_36265), Value((-0.1))}; call(a2_36187, undefined, t68834, uint32_t(3)); }), ({ const Value t68835[] = {q2_36267, Value(e_36265), Value(0.14)}; call(a2_36187, undefined, t68835, uint32_t(3)); }), ({ const Value t68836[] = {q2_36267, ({ const Value t68837[] = {i_36179, m3_36183}; call(G.tar4_3741, undefined, t68837, uint32_t(2)); }), Value(0.14)}; call(a2_36187, undefined, t68836, uint32_t(3)); }), k_36266, Value(3.0)}; invoke(t68830, NM(1663), SITE(42182), t68831, uint32_t(6)); }); });
}
}
(void)({ const Value t68838 = get(out10_36181, NM(467), SITE(42183)); ({ const Value t68839[] = {made(SHAPE(631), {TX(1467), ({ const Value t68840 = G.BARE3_3736; ({ const Value t68841[] = {kind3_36201}; invoke(t68840, NM(58), SITE(42184), t68841, uint32_t(1)); }); }), i_36179, m3_36183, m3_36183, listed({Value(b0_36204), b1_36205, Value(0.14)}), Value(1.0)}), made(SHAPE(630), {TX(2487), i_36179, Value((num(m3_36183) - 74.0)), Value(1.0)})}; invoke(t68838, NM(2), SITE(42185), t68839, uint32_t(2)); }); });
(void)({ const Value t68844 = ({ const Value t68843 = out10_36181; Value t68842 = get(t68843, NM(1547), SITE(42186)); if (!truthy(t68842)) { t68842 = Value(array()); set(t68843, NM(1547), t68842, SITE(42187)); } t68842; }); ({ const Value t68845[] = {made(SHAPE(632), {({ const Value t68846[] = {m3_36183, Value((G.SHOP2_3739 - 0.4)), Value(1.8)}; call(a2_36187, undefined, t68846, uint32_t(3)); })})}; invoke(t68844, NM(2), SITE(42188), t68845, uint32_t(1)); }); });
if (equal(get(get(w_36182, NM(79), SITE(42189)), NM(50), SITE(42190)), TX(146))) {
(void)({ const Value t68847[] = {({ const Value t68848[] = {sc_36177, L3_36178, at15_36180, out10_36181}; call(G.tools_3745, undefined, t68848, uint32_t(4)); }), L3_36178, i_36179, G.tar4_3741, listed({Value(b0_36204), (equal(kind3_36201, TX(2066)) ? Value(13.4) : (equal(kind3_36201, TX(40)) ? Value(11.8) : b1_36205))})}; call(G.wall2_7149, undefined, t68847, uint32_t(5)); });
}
return undefined;
}
// face5 110595
Value f4247(double s0_36215, Value s1_36216, double y02_36217, double y12_36218, Value c2_36219, double k_36220, double f3_36221, double P15_36199, Value e_36211, Value L3_36178, Value a2_36187) { if (missing(f3_36221)) f3_36221 = (P15_36199 + (num(e_36211) * 0.285)); 
return (less(e_36211, Value(0.0), 0) ? ({ const Value t68851 = L3_36178; ({ const Value t68852[] = {({ const Value t68853[] = {s1_36216, Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68853, uint32_t(3)); }), ({ const Value t68854[] = {Value(s0_36215), Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68854, uint32_t(3)); }), ({ const Value t68855[] = {Value(s0_36215), Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68855, uint32_t(3)); }), ({ const Value t68856[] = {s1_36216, Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68856, uint32_t(3)); }), c2_36219, Value(k_36220)}; invoke(t68851, NM(1663), SITE(42192), t68852, uint32_t(6)); }); }) : ({ const Value t68857 = L3_36178; ({ const Value t68858[] = {({ const Value t68859[] = {Value(s0_36215), Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68859, uint32_t(3)); }), ({ const Value t68860[] = {s1_36216, Value(f3_36221), Value(y02_36217)}; call(a2_36187, undefined, t68860, uint32_t(3)); }), ({ const Value t68861[] = {s1_36216, Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68861, uint32_t(3)); }), ({ const Value t68862[] = {Value(s0_36215), Value(f3_36221), Value(y12_36218)}; call(a2_36187, undefined, t68862, uint32_t(3)); }), c2_36219, Value(k_36220)}; invoke(t68857, NM(1663), SITE(42193), t68858, uint32_t(6)); }); }));
}
// ears 112658
Value f4289(Value p_36460) { 
(void)(p_36460 = ({ const Value t69541 = p_36460; invoke(t69541, NM(232), SITE(43059), nullptr, uint32_t(0)); }));
Value out10_36461 = Value(array());
double guard2_36462 = 200.0;
while (truthy(({ const bool t69543 = less(lengthOf(p_36460, SITE(43060)), Value(3.0), 1); !t69543 ? Value(t69543) : Value(({ const double t69542 = guard2_36462; guard2_36462 = (t69542 - 1.0); t69542; })); }))) {
{
bool hit3_36463 = false;
{ double i_36464 = 0.0;
for (; ({ double t69545 = i_36464; less(Value(t69545), lengthOf(p_36460, SITE(43061)), 0); }); (i_36464 = (i_36464 + 1.0))) {
{
Value a2_36465 = ({ Value t69548 = p_36460; element(t69548, ({ double t69547 = (num(({ double t69546 = i_36464; add(Value(t69546), lengthOf(p_36460, SITE(43062))); })) - 1.0); Jmod(t69547, num(lengthOf(p_36460, SITE(43063)))); })); }); Value b_36466 = ({ Value t69549 = p_36460; element(t69549, i_36464); }); Value c2_36467 = ({ Value t69551 = p_36460; element(t69551, ({ double t69550 = (i_36464 + 1.0); Jmod(t69550, num(lengthOf(p_36460, SITE(43064)))); })); }); double k_36468 = ({ double t69558 = ({ double t69554 = ({ Value t69552 = element(b_36466, 0.0); (num(t69552) - num(element(a2_36465, 0.0))); }); (t69554 * ({ Value t69553 = element(c2_36467, 1.0); (num(t69553) - num(element(b_36466, 1.0))); })); }); (t69558 - ({ double t69557 = ({ Value t69555 = element(b_36466, 1.0); (num(t69555) - num(element(a2_36465, 1.0))); }); (t69557 * ({ Value t69556 = element(c2_36467, 0.0); (num(t69556) - num(element(b_36466, 0.0))); })); })); });
if ((k_36468 < 1e-7)) {
{
if ((k_36468 > (-1e-7))) {
{
(void)({ const Value t69559 = p_36460; ({ const Value t69560[] = {Value(i_36464), Value(1.0)}; invoke(t69559, NM(344), SITE(43065), t69560, uint32_t(2)); }); });
(void)(hit3_36463 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t69561 = p_36460; ({ const Value t69562[] = {Value(function(w4290, "", 1, {a2_36465, b_36466, c2_36467}, 2))}; invoke(t69561, NM(56), SITE(43066), t69562, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t69563 = out10_36461; ({ const Value t69564[] = {listed({a2_36465, b_36466, c2_36467})}; invoke(t69563, NM(2), SITE(43067), t69564, uint32_t(1)); }); });
(void)({ const Value t69565 = p_36460; ({ const Value t69566[] = {Value(i_36464), Value(1.0)}; invoke(t69565, NM(344), SITE(43068), t69566, uint32_t(2)); }); });
(void)(hit3_36463 = true);
break;
}
} }
if (!hit3_36463) {
break;
}
}
}
if (equal(lengthOf(p_36460, SITE(43069)), Value(3.0))) {
(void)({ const Value t69567 = out10_36461; ({ const Value t69568[] = {p_36460}; invoke(t69567, NM(2), SITE(43070), t69568, uint32_t(1)); }); });
}
return out10_36461;
}
// atCut 112794
Value f4308(Value a2_36520, Value b_36521, Value cut3_36507, Value c0_36508, Value c1_36509) { Globals& G = *now_; 
return ({ const Value t69777 = cut3_36507; !truthy(t69777) ? t69777 : Value((((!truthy(element(cut3_36507, 2.0)) && less(({ const Value t69773[] = {Value((num(element(a2_36520, 0.0)) - num(c0_36508)))}; call(G.abs10_3787, undefined, t69773, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69774[] = {Value((num(element(b_36521, 0.0)) - num(c0_36508)))}; call(G.abs10_3787, undefined, t69774, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_36507, 3.0)) && less(({ const Value t69775[] = {Value((num(element(a2_36520, 0.0)) - num(c1_36509)))}; call(G.abs10_3787, undefined, t69775, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t69776[] = {Value((num(element(b_36521, 0.0)) - num(c1_36509)))}; call(G.abs10_3787, undefined, t69776, uint32_t(1)); }), Value(0.001), 0)))); });
}
// body 113445
Value w4427(const Call& c) { (void)c;   const Value at15_37209 = c.fn->held_()[0]; const Value ex_37207 = c.fn->held_()[1]; const Value eb_37208 = c.fn->held_()[2]; const Value H6_37199 = c.fn->held_()[3];  Value s2_37213 = c[0]; 
return made(SHAPE(640), {at15_37209, ex_37207, eb_37208, get(H6_37199, NM(365), SITE(43931)), Value((truthy(({ const Value t70645 = ({ const Value t70644 = get(s2_37213, NM(1019), SITE(43932)); truthy(t70644) ? t70644 : Value(equal(get(s2_37213, NM(1777), SITE(43933)), TX(2489))); }); truthy(t70645) ? t70645 : Value(equal(get(s2_37213, NM(1777), SITE(43934)), TX(2186))); })) ? 0.0 : 8.0))});
}
// heading 114651
Value w4505(const Call& c) { (void)c;   const Value a0_37704 = c.fn->held_()[0];   
return a0_37704;
}
// relit 115214
Value f4580(Value sc_38189) { Globals& G = *now_; 
Value st4_38190 = get(sc_38189, NM(152), SITE(45221)); Value c2_38191 = ({ const Value t72537 = st4_38190; Value t72536 = get(t72537, NM(1838), SITE(45222)); if (!truthy(t72536)) { t72536 = ({ const Value t72538 = global(NM(5), SITE(45224)); ({ const Value t72539[] = {TX(19)}; invoke(t72538, NM(41), SITE(45225), t72539, uint32_t(1)); }); }); set(t72537, NM(1838), t72536, SITE(45223)); } t72536; }); double x02_38192 = (G.W6_3921 * 0.575); double u_38193 = (G.H4_3922 / 46.0);
if (!truthy(get(st4_38190, NM(1839), SITE(45226)))) {
return undefined;
}
(void)({ const double t72540 = G.W6_3921; set(c2_38191, NM(29), Value(t72540), SITE(45227)); t72540; });
(void)({ const double t72541 = G.H4_3922; set(c2_38191, NM(42), Value(t72541), SITE(45228)); t72541; });
Value g_38196 = ({ const Value t72542 = c2_38191; ({ const Value t72543[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72542, NM(43), SITE(45229), t72543, uint32_t(2)); }); });
Box* wood4_38197 = box(TX(2)); Box* steel_38198 = box(TX(2));
(void)({ const Value t72544 = st4_38190; ({ const Value t72545[] = {({ const Value t72547 = ({ const Value t72546 = get(st4_38190, NM(54), SITE(45230)); !t72546.none() ? t72546 : get(sc_38189, NM(129), SITE(45231)); }); !t72547.none() ? t72547 : Value(0.0); }), Value(function(w4583, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_38197), 0), Value(reinterpret_cast<uint64_t>(steel_38198), 0)}, 2))}; invoke(t72544, NM(1840), SITE(45232), t72545, uint32_t(2)); }); });
(void)({ const Value t72548 = wood4_38197->v; set(g_38196, NM(27), t72548, SITE(45233)); t72548; });
(void)({ const Value t72549 = g_38196; ({ const Value t72550[] = {Value(0.0), Value(((G.H4_3922 / 2.0) - 24.0)), Value((G.W6_3921 * 0.12)), Value(48.0)}; invoke(t72549, NM(46), SITE(45234), t72550, uint32_t(4)); }); });
(void)({ const Value t72551 = steel_38198->v; set(g_38196, NM(179), t72551, SITE(45235)); t72551; });
(void)({ const double t72552 = 2.0; set(g_38196, NM(183), Value(t72552), SITE(45236)); t72552; });
(void)({ const Value t72553 = g_38196; invoke(t72553, NM(180), SITE(45237), nullptr, uint32_t(0)); });
Value line9_38199 = Value(function(w4585, "line9", 0, {g_38196, Value(x02_38192), Value(u_38193)}, 2));
(void)({ const Value t72554[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line9_38199, undefined, t72554, uint32_t(5)); });
for (Walk t72555(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t72555.next();) { const Value t72556 = listOf(t72555.now()); Value y_38210 = element(t72556, 0.0); Value q2_38211 = element(t72556, 1.0);
{
(void)({ const Value t72557[] = {listed({Value((-num(q2_38211))), y_38210}), listed({q2_38211, y_38210})}; call(line9_38199, undefined, t72557, uint32_t(2)); });
(void)({ const Value t72558[] = {listed({Value((-num(q2_38211))), y_38210}), listed({Value(0.0), add(y_38210, Value(2.2))}), listed({q2_38211, y_38210})}; call(line9_38199, undefined, t72558, uint32_t(3)); });
}
}
{ double e_38212 = 0.0;
for (; (e_38212 < 4.0); (e_38212 = (e_38212 + 1.0))) {
{
double a2_38213 = (e_38212 * 7.4); double b_38214 = (a2_38213 + 7.4);
(void)({ const Value t72560[] = {listed({Value((-f4587(a2_38213))), Value(a2_38213)}), listed({Value(f4587(b_38214)), Value(b_38214)})}; call(line9_38199, undefined, t72560, uint32_t(2)); });
(void)({ const Value t72561[] = {listed({Value(f4587(a2_38213)), Value(a2_38213)}), listed({Value((-f4587(b_38214))), Value(b_38214)})}; call(line9_38199, undefined, t72561, uint32_t(2)); });
}
} }
(void)({ const Value t72562 = g_38196; invoke(t72562, NM(184), SITE(45238), nullptr, uint32_t(0)); });
(void)({ const Value t72563 = get(sc_38189, NM(339), SITE(45239)); ({ const Value t72564[] = {get(st4_38190, NM(1839), SITE(45240)), c2_38191}; invoke(t72563, NM(182), SITE(45241), t72564, uint32_t(2)); }); });
return undefined;
}
// wire2 115258
Value f4589(Value V5_38218, Value a2_38219, Value b_38220, Value sag_38221, double n3_38222) { Globals& G = *now_; 

{ double e_38228 = 0.0;
for (; (e_38228 < n3_38222); (e_38228 = (e_38228 + 1.0))) {
{
Value p_38229 = f4590((e_38228 / n3_38222), a2_38219, b_38220, sag_38221); Value q2_38230 = f4590(((e_38228 + 1.0) / n3_38222), a2_38219, b_38220, sag_38221);
(void)({ const Value t72584[] = {V5_38218, f4591(p_38229, (-0.26)), f4591(q2_38230, (-0.26)), f4591(q2_38230, 0.26), f4591(p_38229, 0.26), element(G.WIRE_3923, 0.0), Value(0.3), element(G.WIRE_3923, 1.0), Value(0.7)}; call(G.quad_3926, undefined, t72584, uint32_t(9)); });
}
} }
return undefined;
}
// arches2 115333
Value f4596(Value sc_38279, Value L3_38280, Value at15_38281, Value out10_38282, Value q2_38283, Value V5_38284) { Globals& G = *now_; 
Value w_38285 = get(sc_38279, NM(4), SITE(45326)); double G17_38286 = 9.0; Value H6_38287 = get(G.METRO_403, NM(455), SITE(45327)); Value S03_38288 = get(out10_38282, NM(78), SITE(45328)); Value S110_38289 = add(S03_38288, get(out10_38282, NM(59), SITE(45329))); Value list5_38290 = get(out10_38282, NM(75), SITE(45330)); double i0_38291 = std::ceil(((num(get(q2_38283, NM(126), SITE(45331))) / G17_38286) - 0.5)); double i1_38292 = (std::floor(((num(get(q2_38283, NM(127), SITE(45332))) / G17_38286) - 0.5)) + 1.0); Value F7_38294 = Value(function(w4598, "F7", 1, {}, 2)); Value B13_38295 = Value(function(w4599, "B13", 1, {F7_38294}, 2));

double x02_38297 = Jmax(num(S03_38288), (i0_38291 * G17_38286)); double x12_38298 = Jmin(num(S110_38289), (i1_38292 * G17_38286));
if (((x12_38298 - x02_38297) < 0.5)) {
return undefined;
}
Value P15_38299 = ({ const Value t72656[] = {sc_38279, out10_38282, Value(x02_38297), Value(x12_38298)}; call(G.cuts_3940, undefined, t72656, uint32_t(4)); });
{ double e_38317 = 0.0;
for (; ({ double t72658 = (e_38317 + 1.0); less(Value(t72658), lengthOf(P15_38299, SITE(45333)), 0); }); (e_38317 = (e_38317 + 1.0))) {
{
Value a2_38318 = element(P15_38299, e_38317); Value b_38319 = element(P15_38299, (e_38317 + 1.0));
(void)({ Value t72659 = G.LEDGE_3933; f4600(a2_38318, b_38319, t72659, F7_38294, Value((num(H6_38287) - 0.5)), 0.3, H6_38287, 0.3, L3_38280, at15_38281); });
(void)({ Value t72661 = ({ const Value t72660[] = {G.LEDGE_3933, Value(0.55)}; call(G.sh_3938, undefined, t72660, uint32_t(2)); }); double t72662 = (num(H6_38287) - 0.5); f4600(a2_38318, b_38319, t72661, F7_38294, Value(t72662), (-0.1), Value((num(H6_38287) - 0.5)), 0.3, L3_38280, at15_38281); });
(void)({ Value t72663 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t72664 = add(H6_38287, Value(0.02)); Value t72665 = add(H6_38287, Value(0.02)); f4600(a2_38318, b_38319, t72663, F7_38294, t72664, 0.3, t72665, (-G.WIDE12_3929), L3_38280, at15_38281); });
(void)({ Value t72667 = ({ const Value t72666[] = {G.LEDGE_3933, Value(0.7)}; call(G.sh_3938, undefined, t72666, uint32_t(2)); }); f4600(a2_38318, b_38319, t72667, B13_38295, H6_38287, 0.0, add(H6_38287, Value(1.1)), 0.0, L3_38280, at15_38281); });
(void)({ Value t72669 = ({ const Value t72668[] = {G.BRICK2_3932, Value(0.7)}; call(G.sh_3938, undefined, t72668, uint32_t(2)); }); f4600(a2_38318, b_38319, t72669, B13_38295, Value((num(H6_38287) - 1.4)), 0.0, H6_38287, 0.0, L3_38280, at15_38281); });
}
} }
{ double i_38320 = (std::floor((x02_38297 / G17_38286)) - 1.0);
for (; ((i_38320 * G17_38286) < x12_38298); (i_38320 = (i_38320 + 1.0))) {
{
double s2_38321 = f4597(i_38320, i0_38291, i1_38292, list5_38290, G17_38286); double was_38322 = f4597((i_38320 - 1.0), i0_38291, i1_38292, list5_38290, G17_38286); double X_38323 = (i_38320 * G17_38286);
if ((((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && !(s2_38321 == was_38322)) && ((s2_38321 == 2.0) || (was_38322 == 2.0)))) {
{
Value p_38328 = ({ const Value t72671 = sc_38279; ({ const Value t72672[] = {Value(X_38323), out10_38282}; invoke(t72671, NM(194), SITE(45334), t72672, uint32_t(2)); }); });
(void)({ const Value t72673 = L3_38280; ({ const Value t72674[] = {({ const Value t72675[] = {p_38328, Value(f4598(p_38328)), Value((num(get(p_38328, NM(221), SITE(45335))) - 1.5))}; call(at15_38281, undefined, t72675, uint32_t(3)); }), ({ const Value t72676[] = {p_38328, Value(f4599(p_38328, F7_38294)), Value((num(get(p_38328, NM(221), SITE(45336))) - 1.5))}; call(at15_38281, undefined, t72676, uint32_t(3)); }), ({ const Value t72677[] = {p_38328, Value(f4599(p_38328, F7_38294)), add(get(p_38328, NM(221), SITE(45337)), H6_38287)}; call(at15_38281, undefined, t72677, uint32_t(3)); }), ({ const Value t72678[] = {p_38328, Value(f4598(p_38328)), add(get(p_38328, NM(221), SITE(45338)), H6_38287)}; call(at15_38281, undefined, t72678, uint32_t(3)); }), ({ const Value t72679[] = {G.BRICK2_3932, Value(0.78)}; call(G.sh_3938, undefined, t72679, uint32_t(2)); }), Value(3.0)}; invoke(t72673, NM(1663), SITE(45339), t72674, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t72681 = (((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && (s2_38321 == 1.0)) && (was_38322 == 1.0)); !t72681 ? Value(t72681) : ({ const Value t72680[] = {list5_38290, Value(i_38320)}; call(G.pierAt_3330, undefined, t72680, uint32_t(2)); }); }))) {
{
Value p_38329 = ({ const Value t72682 = sc_38279; ({ const Value t72683[] = {Value(X_38323), out10_38282}; invoke(t72682, NM(194), SITE(45340), t72683, uint32_t(2)); }); });
for (Walk t72684(listed({Value((f4598(p_38329) - 0.5)), Value((f4599(p_38329, F7_38294) + 0.5))})); t72684.next();) { Value o_38330 = t72684.now();
(void)({ const Value t72685 = sc_38279; ({ const Value t72686[] = {L3_38280, p_38329, at15_38281, o_38330, Value(1.0), Value((num(H6_38287) - 1.4)), Value(1.0), G.CEMENT2_3935}; invoke(t72685, NM(1031), SITE(45341), t72686, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_38323), S03_38288, 3) && less(Value(X_38323), S110_38289, 0)) && (!truthy(s2_38321) || !truthy(was_38322))) && !(s2_38321 == was_38322))) {
{
Value p_38331 = ({ const Value t72687 = sc_38279; ({ const Value t72688[] = {Value(X_38323), out10_38282}; invoke(t72687, NM(194), SITE(45342), t72688, uint32_t(2)); }); });
(void)({ const Value t72689 = L3_38280; ({ const Value t72690[] = {({ const Value t72691[] = {p_38331, Value((f4598(p_38331) + 0.3)), Value((num(add(get(p_38331, NM(221), SITE(45343)), H6_38287)) - 1.4))}; call(at15_38281, undefined, t72691, uint32_t(3)); }), ({ const Value t72692[] = {p_38331, Value(f4599(p_38331, F7_38294)), Value((num(add(get(p_38331, NM(221), SITE(45344)), H6_38287)) - 1.4))}; call(at15_38281, undefined, t72692, uint32_t(3)); }), ({ const Value t72693[] = {p_38331, Value(f4599(p_38331, F7_38294)), add(add(get(p_38331, NM(221), SITE(45345)), H6_38287), Value(1.1))}; call(at15_38281, undefined, t72693, uint32_t(3)); }), ({ const Value t72694[] = {p_38331, Value((f4598(p_38331) + 0.3)), add(add(get(p_38331, NM(221), SITE(45346)), H6_38287), Value(1.1))}; call(at15_38281, undefined, t72694, uint32_t(3)); }), ({ const Value t72695[] = {G.LEDGE_3933, Value(0.8)}; call(G.sh_3938, undefined, t72695, uint32_t(2)); }), Value(3.0)}; invoke(t72689, NM(1663), SITE(45347), t72690, uint32_t(6)); }); });
}
}
double u0_38324 = Jmax(x02_38297, X_38323); double u1_38325 = Jmin(x12_38298, (X_38323 + G17_38286));
if (((u1_38325 - u0_38324) < 0.05)) {
continue;
}
Value a2_38326 = ({ const Value t72696 = sc_38279; ({ const Value t72697[] = {Value(u0_38324), out10_38282}; invoke(t72696, NM(194), SITE(45348), t72697, uint32_t(2)); }); }); Value b_38327 = ({ const Value t72698 = sc_38279; ({ const Value t72699[] = {Value(u1_38325), out10_38282}; invoke(t72698, NM(194), SITE(45349), t72699, uint32_t(2)); }); });
if ((s2_38321 == 1.0)) {
{
(void)({ Value t72701 = ({ const Value t72700[] = {G.GIRDER_3934, Value(0.5)}; call(G.sh_3938, undefined, t72700, uint32_t(2)); }); double t72702 = (num(H6_38287) - 1.4); double t72703 = (num(H6_38287) - 1.4); f4600(a2_38326, b_38327, t72701, F7_38294, Value(t72702), 0.0, Value(t72703), (-G.WIDE12_3929), L3_38280, at15_38281); });
}
} else {
if ((s2_38321 == 2.0)) {
(void)({ Value t72705 = ({ const Value t72704[] = {G.BRICK2_3932, Value(0.7)}; call(G.sh_3938, undefined, t72704, uint32_t(2)); }); f4600(a2_38326, b_38327, t72705, B13_38295, Value((-1.5)), 0.0, Value((num(H6_38287) - 1.4)), 0.0, L3_38280, at15_38281); });
}
}
}
} }
double T5_38300 = 36.0;
{ double X_38333 = (std::ceil(((num(S03_38288) - 0.000001) / T5_38300)) * T5_38300);
for (; less(Value(X_38333), S110_38289, 0); (void)(X_38333 = (X_38333 + T5_38300))) {
{
if (!f4601(X_38333, i0_38291, G17_38286, i1_38292)) {
continue;
}
Value p_38334 = ({ const Value t72707 = sc_38279; ({ const Value t72708[] = {Value(X_38333), out10_38282}; invoke(t72707, NM(194), SITE(45350), t72708, uint32_t(2)); }); }); Value y_38335 = H6_38287;
(void)({ const Value t72709 = sc_38279; ({ const Value t72710[] = {L3_38280, p_38334, at15_38281, Value((f4598(p_38334) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3937, y_38335}; invoke(t72709, NM(1031), SITE(45351), t72710, uint32_t(9)); }); });
(void)({ const Value t72711 = sc_38279; ({ const Value t72712[] = {L3_38280, p_38334, at15_38281, Value((f4599(p_38334, F7_38294) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3937, y_38335}; invoke(t72711, NM(1031), SITE(45352), t72712, uint32_t(9)); }); });
(void)({ const Value t72713 = sc_38279; ({ const Value t72714[] = {L3_38280, p_38334, at15_38281, Value(({ double t72715 = f4598(p_38334); (t72715 - (G.WIDE12_3929 / 2.0)); })), Value((G.WIDE12_3929 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3937, add(y_38335, Value(6.7))}; invoke(t72713, NM(1031), SITE(45353), t72714, uint32_t(9)); }); });
if (f4601((X_38333 + T5_38300), i0_38291, G17_38286, i1_38292)) {
{
Value n3_38336 = ({ const Value t72716 = sc_38279; ({ const Value t72717[] = {Value((X_38333 + T5_38300)), out10_38282}; invoke(t72716, NM(194), SITE(45354), t72717, uint32_t(2)); }); });
for (Walk t72718(G.TRACK3_3930); t72718.next();) { Value k_38337 = t72718.now();
for (Walk t72719(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t72719.next();) { const Value t72720 = listOf(t72719.now()); Value h5_38338 = element(t72720, 0.0); Value sag_38339 = element(t72720, 1.0);
(void)({ Value t72723 = ({ const Value t72721[] = {sc_38279, out10_38282, Value(X_38333), Value((f4598(p_38334) - num(k_38337))), add(add(get(p_38334, NM(221), SITE(45355)), y_38335), h5_38338)}; call(G.place5_3927, undefined, t72721, uint32_t(5)); }); f4589(V5_38284, t72723, ({ const Value t72722[] = {sc_38279, out10_38282, Value((X_38333 + T5_38300)), Value((f4598(n3_38336) - num(k_38337))), add(add(get(n3_38336, NM(221), SITE(45356)), y_38335), h5_38338)}; call(G.place5_3927, undefined, t72722, uint32_t(5)); }), sag_38339, 4.0); });
}
}
}
}
}
} }
{ double X_38340 = (std::ceil((num(S03_38288) / 50.0)) * 50.0);
for (; less(Value(X_38340), S110_38289, 0); (void)(X_38340 = (X_38340 + 50.0))) {
if ((({ double t72725 = (X_38340 + 50.0); less(Value(t72725), get(q2_38283, NM(126), SITE(45357)), 1); }) && ({ double t72726 = X_38340; less(Value(t72726), get(q2_38283, NM(127), SITE(45358)), 0); }))) {
(void)({ const Value t72727 = get(out10_38282, NM(467), SITE(45359)); ({ const Value t72728[] = {made(SHAPE(661), {TX(2045), Value(X_38340), Value(X_38340), Value((-1.0)), Value(1.0), made(SHAPE(388), {Value(47.0), Value(function(w4602, "draw", 1, {}, 2))})})}; invoke(t72727, NM(2), SITE(45360), t72728, uint32_t(1)); }); });
}
} }
Value h4_38302 = Value(array()); Value lat2_38303 = Value(array());
{ Value X_38342 = S03_38288;
for (; ({ Value t72731 = X_38342; less(t72731, add(S110_38289, Value(0.1)), 2); }); (void)(X_38342 = ({ Value t72729 = X_38342; add(t72729, Value(G.PACE3_3931)); }))) {
{
Value p_38343 = ({ const Value t72732 = sc_38279; ({ const Value t72733[] = {X_38342, out10_38282}; invoke(t72732, NM(194), SITE(45361), t72733, uint32_t(2)); }); });
(void)({ const Value t72734 = h4_38302; ({ const Value t72735[] = {add(add(get(p_38343, NM(221), SITE(45362)), H6_38287), Value(0.3))}; invoke(t72734, NM(2), SITE(45363), t72735, uint32_t(1)); }); });
(void)({ const Value t72736 = lat2_38303; ({ const Value t72737[] = {Value(f4598(p_38343))}; invoke(t72736, NM(2), SITE(45364), t72737, uint32_t(1)); }); });
}
} }
(void)({ const Value t72738 = get(out10_38282, NM(467), SITE(45365)); ({ const Value t72739[] = {made(SHAPE(662), {TX(2279), S03_38288, Value(true), Value(true), made(SHAPE(663), {Value(true), Value(true), add(TX(328), get(q2_38283, NM(126), SITE(45366))), get(q2_38283, NM(126), SITE(45367)), get(q2_38283, NM(127), SITE(45368)), Value((i0_38291 * G17_38286)), Value((i1_38292 * G17_38286)), G.TRACK3_3930, h4_38302, lat2_38303})})}; invoke(t72738, NM(2), SITE(45369), t72739, uint32_t(1)); }); });
return undefined;
}
// function 115621
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const double sun_38577 = num(c.fn->held_()[0]); const Value seed2_38559 = c.fn->held_()[1]; Box* e_38574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_38575 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_38580 = c[0]; 
return Value(({ double t73099 = (num(v_38580) * sun_38577); (t73099 * (0.94 + (0.12 * num(({ const Value t73098[] = {seed2_38559, add(Value(30.0), e_38574->v), i_38575->v}; call(G.hash_260, undefined, t73098, uint32_t(3)); }))))); }));
}
// full 118614
Value f4680(Value p_38780) { 
double q2_38781 = (({ double t73422 = ({ double t73420 = ({ Value t73418 = element(p_38780, 0.0); (num(t73418) * num(element(p_38780, 0.0))); }); (t73420 + ({ Value t73419 = element(p_38780, 1.0); (num(t73419) * num(element(p_38780, 1.0))); })); }); (t73422 + ({ Value t73421 = element(p_38780, 2.0); (num(t73421) * num(element(p_38780, 2.0))); })); }) + 1.0);
return ({ Arr* t73423 = array(3); spread(t73423, p_38780); t73423->push(Value(q2_38781)); t73423->push(Value(std::sqrt(q2_38781))); Value{t73423}; });
}
// X 119271
Value f4798(Value a2_39442, Value b_39443, Value W9_39314, Value E2_39069, Value len2_39081) { Globals& G = *now_; 
return f4779(({ Value t74819 = f4773(a2_39442, E2_39069); (num(t74819) * num(({ const Value t74817[] = {get(E2_39069, NM(474), SITE(46524)), ({ const Value t74818[] = {Value((num(b_39443) / num(len2_39081)))}; call(G.clamp4_256, undefined, t74818, uint32_t(1)); })}; call(G.line4_4018, undefined, t74817, uint32_t(2)); }))); }), a2_39442, b_39443, E2_39069);
}
// function 119328
Value w4812(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39497 = c[0]; 
return Value(({ Value t74900 = element(p_39497, 2.0); (num(t74900) - num(({ const Value t74898 = skin3_39339; ({ const Value t74899[] = {element(p_39497, 1.0)}; invoke(t74898, NM(727), SITE(46571), t74899, uint32_t(1)); }); }))); }));
}
// poly2 142922
Value f5041(Value kind3_40991, Value near13_40988, double s2_40987, Value far7_40989) { 
Value a2_40992 = ({ const Value t77412 = ({ const Value t77410 = near13_40988; ({ const Value t77411[] = {kind3_40991}; invoke(t77410, NM(208), SITE(47991), t77411, uint32_t(1)); }); }); ({ const Value t77413[] = {Value(function(w5042, "", 1, {Value(s2_40987)}, 2))}; invoke(t77412, NM(16), SITE(47992), t77413, uint32_t(1)); }); }); Value b_40993 = (truthy(far7_40989) ? ({ const Value t77416 = ({ const Value t77414 = far7_40989; ({ const Value t77415[] = {kind3_40991}; invoke(t77414, NM(208), SITE(47993), t77415, uint32_t(1)); }); }); ({ const Value t77417[] = {Value(function(w5043, "", 1, {Value(s2_40987)}, 2))}; invoke(t77416, NM(16), SITE(47994), t77417, uint32_t(1)); }); }) : listed({listed({Value(((-s2_40987) * 200.0)), Value(94.0)}), listed({Value(((-s2_40987) * 200.0)), Value((-120.0))})}));
return ({ const Value t77418[] = {add(({ const Value t77423 = ({ const Value t77421 = ({ Arr* t77419 = array(2); spread(t77419, a2_40992); spread(t77419, ({ const Value t77420 = b_40993; invoke(t77420, NM(222), SITE(47995), nullptr, uint32_t(0)); })); Value{t77419}; }); ({ const Value t77422[] = {Value(function(w5044, "", 2, {}, 2))}; invoke(t77421, NM(16), SITE(47996), t77422, uint32_t(1)); }); }); ({ const Value t77424[] = {TX(231)}; invoke(t77423, NM(17), SITE(47997), t77424, uint32_t(1)); }); }), TX(262))}; construct(global(NM(397), SITE(47998)), t77418, uint32_t(1)); });
}
// function 147270
Value w5090(const Call& c) { (void)c;     Value v_41420 = c[0]; 
return Value((num(v_41420) * 0.86));
}
// function 158591
Value w5259(const Call& c) { (void)c;   const Value e_42136 = c.fn->held_()[0];  Value x_42139 = c[0]; 
return Value(!equal(x_42139, e_42136));
}
// function 159779
Value w5290(const Call& c) { (void)c;     Value q2_42228 = c[0]; 
return (equal(q2_42228, TX(3044)) ? listed({TX(3044), TX(3049)}) : listed({q2_42228}));
}
// entrants 160419
Value f5351(Value s2_42457, Value cls_42458) { Globals& G = *now_; 
Value n3_42459 = ({ const Value t80610 = ({ const Value t80608 = global(NM(51), SITE(50577)); ({ const Value t80609[] = {G.RIVALS_5123}; invoke(t80608, NM(469), SITE(50578), t80609, uint32_t(1)); }); }); ({ const Value t80611[] = {Value(function(w5352, "", 1, {cls_42458, s2_42457}, 2))}; invoke(t80610, NM(53), SITE(50579), t80611, uint32_t(1)); }); });
return ({ const Value t80616 = ({ Arr* t80612 = array(2); spread(t80612, n3_42459); spread(t80612, ({ const Value t80614 = ({ const Value t80613[] = {s2_42457, element(get(s2_42457, NM(2023), SITE(50580)), cls_42458)}; call(G.shuffle_5067, undefined, t80613, uint32_t(2)); }); ({ const Value t80615[] = {Value(function(w5353, "", 1, {}, 2))}; invoke(t80614, NM(16), SITE(50581), t80615, uint32_t(1)); }); })); Value{t80612}; }); ({ const Value t80617[] = {Value(0.0), Value(16.0)}; invoke(t80616, NM(232), SITE(50582), t80617, uint32_t(2)); }); });
}
// function 160584
Value w5380(const Call& c) { (void)c;   const Value trip4_42517 = c.fn->held_()[0];  Value x_42548 = c[0]; 
return Value(({ Value t81047 = get(x_42548, NM(50), SITE(50946)); equal(t81047, Value(num(get(trip4_42517, NM(1995), SITE(50947))))); }));
}
// function 160743
Value w5396(const Call& c) { (void)c;   const Value here3_42589 = c.fn->held_()[0]; const Value had_42588 = c.fn->held_()[1];  Value t_42597 = c[0]; 
return Value((!truthy(({ const Value t81112 = here3_42589; ({ const Value t81113[] = {t_42597}; invoke(t81112, NM(306), SITE(50991), t81113, uint32_t(1)); }); })) && !truthy(({ const Value t81116 = ({ const Value t81114 = had_42588; ({ const Value t81115[] = {Value((-5.0))}; invoke(t81114, NM(232), SITE(50992), t81115, uint32_t(1)); }); }); ({ const Value t81117[] = {t_42597}; invoke(t81116, NM(306), SITE(50993), t81117, uint32_t(1)); }); }))));
}
// function 162915
Value w5539(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0]; const Value q2_43117 = c.fn->held_()[1];  Value r_43121 = c[0]; 
return f5443(s2_43095, get(q2_43117, NM(214), SITE(53304)), r_43121);
}
// function 162927
Value w5559(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43147 = c[0]; 
return ({ const Value t83439[] = {s2_43095, ({ Obj* t83440 = object(1); copyInto(t83440, c2_43147); Value{t83440}; })}; call(G.guard_5318, undefined, t83439, uint32_t(2)); });
}
// function 162955
Value w5569(const Call& c) { (void)c;   const Value q2_43165 = c.fn->held_()[0];  Value c3_43168 = c[0]; 
return ({ Value t83499; t83499 = ({ const Value t83501 = ({ const Value t83500 = q2_43165; if (t83500.none()) goto L83498; get(t83500, NM(1431), SITE(53405)); }); if (t83501.none()) goto L83498; ({ const Value t83502[] = {get(c3_43168, NM(141), SITE(53406))}; invoke(t83501, NM(306), SITE(53407), t83502, uint32_t(1)); }); }); L83498: t83499; });
}
// function 163966
Value w5616(const Call& c) { (void)c;   const Value u_43395 = c.fn->held_()[0]; const Value v_43396 = c.fn->held_()[1]; const Value n3_43398 = c.fn->held_()[2]; const Value s2_43345 = c.fn->held_()[3];  Value p3_43399 = c[0]; 
(void)({ const Value t84033 = p3_43399; ({ const Value t84034[] = {Value(0.0), Value(0.0), u_43395, v_43396, TX(3900)}; invoke(t84033, NM(158), SITE(53740), t84034, uint32_t(5)); }); });
(void)({ const Value t84035 = p3_43399; ({ const Value t84036[] = {Value(0.01), Value(0.014), Value((num(u_43395) - 0.02)), Value((num(v_43396) - 0.024)), element(listed({TX(3901), TX(3902), TX(3775)}), n3_43398), Value(0.0)}; invoke(t84035, NM(158), SITE(53741), t84036, uint32_t(6)); }); });
(void)({ const Value t84037 = p3_43399; ({ const Value t84038[] = {((equal(n3_43398, Value(0.0)) && !looseEqual(get(s2_43345, NM(2251), SITE(53743)), null)) ? get(s2_43345, NM(2251), SITE(53742)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_43398)), Value(0.05), Value(0.03), Value((truthy(n3_43398) ? 0.024 : 0.032)), made(SHAPE(872), {Value(1.0), Value(0.0)})}; invoke(t84037, NM(1072), SITE(53744), t84038, uint32_t(5)); }); });
if ((!truthy(n3_43398) && !looseEqual(get(s2_43345, NM(2251), SITE(53745)), null))) {
{
(void)({ const Value t84039 = p3_43399; ({ const Value t84040[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3903), Value(0.016)}; invoke(t84039, NM(204), SITE(53746), t84040, uint32_t(3)); }); });
(void)({ const Value t84041 = p3_43399; ({ const Value t84042[] = {Value(0.035), Value(0.088), Value(0.011), TX(3904), Value(0.0)}; invoke(t84041, NM(143), SITE(53747), t84042, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163985
Value w5623(const Call& c) { (void)c;     Value p2_43407 = c[0]; 
return ({ const Value t84056 = p2_43407; ({ const Value t84057[] = {Value(0.26), Value(0.72), Value(function(w5624, "", 1, {}, 2)), Value(0.05)}; invoke(t84056, NM(458), SITE(53753), t84057, uint32_t(4)); }); });
}
// function 166216
Value w5813(const Call& c) { (void)c;   const Value d_44031 = c.fn->held_()[0]; const Value dim15_44032 = c.fn->held_()[1];  Value p2_44090 = c[0]; 
(void)({ const Value t85650 = p2_44090; ({ const Value t85651[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(535)}; invoke(t85650, NM(158), SITE(54687), t85651, uint32_t(5)); }); });
(void)({ const Value t85652 = p2_44090; ({ const Value t85653[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_44031, Value(0.4), 0) ? TX(4187) : ({ const Value t85654[] = {TX(4188)}; call(dim15_44032, undefined, t85654, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t85652, NM(158), SITE(54688), t85653, uint32_t(7)); }); });
if (less(d_44031, Value(0.4), 0)) {
(void)({ const Value t85655 = p2_44090; ({ const Value t85656[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t85655, NM(240), SITE(54689), t85656, uint32_t(5)); }); });
}
return undefined;
}
// plan8 166601
Value f5837(Value i_44153, Value wide4_44154, Value G17_44155, Value q2_44156) { Globals& G = *now_; if (missing(wide4_44154)) wide4_44154 = Value(0.0); if (missing(q2_44156)) q2_44156 = Value(object()); 
if (truthy(({ const Value t85975 = G17_44155; !truthy(t85975) ? t85975 : Value(!truthy(({ const Value t85974[] = {G17_44155}; call(G.fits2_5503, undefined, t85974, uint32_t(1)); }))); }))) {
return f5793(i_44153, wide4_44154, G17_44155, made(SHAPE(922), {TX(3406)}));
}
Value H6_44157 = ({ const Value t85976 = get(q2_44156, NM(476), SITE(54805)); truthy(t85976) ? t85976 : G.NONE9_5505; }); Value A3_44158 = element(G.ART_971, i_44153); double c2_44159 = (num(({ Value t85977 = get(A3_44158, NM(665), SITE(54806)); add(t85977, get(A3_44158, NM(716), SITE(54807))); })) / 2.0); double h4_44160 = ({ double t85978 = G.HALF7_5502; Jmax(t85978, (num(lengthOf(A3_44158, SITE(54808))) / 2.0)); }); double l_44161 = ((c2_44159 - h4_44160) - 0.22); double r_44162 = ((c2_44159 + h4_44160) + 0.2); Value W9_44163 = Value(array()); Value bench2_44165 = ({ const Value t85979[] = {H6_44157, TX(1897)}; call(G.has9_5507, undefined, t85979, uint32_t(2)); });
(void)f5838(TX(1897), (l_44161 - 1.62), 0.0, TX(2482), made(SHAPE(245), {(truthy(bench2_44165) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5494, NM(2294), SITE(54809)))}), W9_44163);
double top3_44166 = (truthy(bench2_44165) ? 0.88 : 0.8);
if (truthy(bench2_44165)) {
(void)f5838(TX(3851), (l_44161 - 0.5), 0.88, TX(1897), undefined, W9_44163);
}
(void)f5838(TX(3852), (l_44161 - 1.56), top3_44166, TX(1897), undefined, W9_44163);
(void)f5838(TX(4250), (l_44161 - 1.14), top3_44166, TX(1897), made(SHAPE(245), {listed({Value(0.3), Value(0.06)})}), W9_44163);
(void)f5838(TX(1412), (l_44161 - 0.74), top3_44166, TX(1897), made(SHAPE(245), {listed({Value(0.16), Value(0.09)})}), W9_44163);
(void)f5838(TX(4251), (l_44161 - 1.6), 1.24, TX(1409), made(SHAPE(245), {listed({Value(1.25), Value(0.78)})}), W9_44163);
(void)f5838(TX(3856), (c2_44159 - 2.0), 1.4, TX(1409), made(SHAPE(245), {listed({Value(0.92), Value(0.72)})}), W9_44163);
(void)f5838(TX(3857), (c2_44159 - 0.94), 1.42, TX(1409), made(SHAPE(245), {listed({Value(0.4), Value(0.59)})}), W9_44163);
(void)f5838(TX(182), (c2_44159 - 0.34), 1.9, TX(1409), made(SHAPE(245), {listed({Value(1.7), Value(0.03)})}), W9_44163);
(void)({ const Value t85982 = ({ const Value t85980 = get(H6_44157, NM(1399), SITE(54810)); ({ const Value t85981[] = {Value((-2.0))}; invoke(t85980, NM(232), SITE(54811), t85981, uint32_t(1)); }); }); ({ const Value t85983[] = {Value(function(w5839, "", 2, {Value(c2_44159), W9_44163}, 2))}; invoke(t85982, NM(21), SITE(54812), t85983, uint32_t(1)); }); });
{ double n3_44176 = 0.0;
for (; ({ double t85985 = n3_44176; (t85985 < Jmin(5.0, num(get(H6_44157, NM(2115), SITE(54813))))); }); (n3_44176 = (n3_44176 + 1.0))) {
(void)({ Value t85986 = add(TX(949), Value(n3_44176)); double t85987 = ((c2_44159 + 1.12) - (n3_44176 * 0.15)); f5838(t85986, t85987, 1.93, TX(182), made(SHAPE(245), {listed({Value(0.13), Value(0.24)})}), W9_44163); });
} }
(void)f5838(TX(3865), (c2_44159 - 0.34), 1.36, TX(1409), made(SHAPE(245), {listed({Value(1.7), Value(0.03)})}), W9_44163);
(void)f5838(TX(143), (c2_44159 - 0.3), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_44163);
if (truthy(get(get(H6_44157, NM(38), SITE(54814)), NM(599), SITE(54815)))) {
(void)f5838(TX(2693), (c2_44159 + 0.42), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.3), Value(0.26)})}), W9_44163);
}
(void)f5838(TX(4015), (c2_44159 + 0.8), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.46), Value(0.15)})}), W9_44163);
(void)f5838(TX(4252), (c2_44159 + 1.52), 1.72, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.24)})}), W9_44163);
if (truthy(get(H6_44157, NM(1151), SITE(54816)))) {
(void)f5838(TX(2820), (c2_44159 + 1.56), 1.2, TX(1409), made(SHAPE(245), {listed({Value(0.3), Value(0.4)})}), W9_44163);
}
(void)f5838(TX(4253), (r_44162 + 0.04), 0.0, TX(2482), undefined, W9_44163);
(void)f5838(TX(4254), (r_44162 + 0.1), 0.85, TX(4253), made(SHAPE(245), {listed({Value(0.2), Value(0.26)})}), W9_44163);
(void)f5838(TX(4255), (r_44162 + 0.14), 1.42, TX(1409), undefined, W9_44163);
(void)f5838(TX(249), (r_44162 + 0.76), 0.0, TX(2482), undefined, W9_44163);
(void)f5838(TX(4256), (r_44162 + 0.92), 2.24, TX(1409), made(SHAPE(245), {listed({Value(0.14), Value(0.06)})}), W9_44163);
if (truthy(get(get(H6_44157, NM(38), SITE(54817)), NM(2295), SITE(54818)))) {
(void)f5838(TX(3101), (r_44162 + 0.8), 1.44, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.32)})}), W9_44163);
}
if (truthy(lengthOf(get(H6_44157, NM(2048), SITE(54819)), SITE(54820)))) {
(void)f5838(TX(40), (r_44162 + 1.38), 0.0, TX(2482), made(SHAPE(880), {TX(4257)}), W9_44163);
} else {
if (truthy(({ const Value t85988[] = {H6_44157, TX(3970)}; call(G.has9_5507, undefined, t85988, uint32_t(2)); }))) {
(void)f5838(TX(3970), (r_44162 + 1.42), 0.0, TX(2482), undefined, W9_44163);
} else {
(void)f5838(TX(243), (r_44162 + 1.42), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.5), Value(0.9)})}), W9_44163);
}
}
(void)f5838(TX(1245), (r_44162 + 1.46), 1.06, TX(1409), made(SHAPE(245), {listed({Value(0.56), Value(1.1)})}), W9_44163);
if (less(wide4_44154, Value(0.9), 1)) {
(void)f5838(TX(1456), (l_44161 - 2.12), 0.0, TX(2482), undefined, W9_44163);
}
if (truthy(({ const Value t85991 = ({ const bool t85990 = less(wide4_44154, Value(0.75), 1); !t85990 ? Value(t85990) : ({ const Value t85989[] = {H6_44157, TX(3970)}; call(G.has9_5507, undefined, t85989, uint32_t(2)); }); }); !truthy(t85991) ? t85991 : lengthOf(get(H6_44157, NM(2048), SITE(54821)), SITE(54822)); }))) {
(void)f5838(TX(3970), (r_44162 + 2.3), 0.0, TX(2482), undefined, W9_44163);
}
if (truthy(({ const Value t85992[] = {H6_44157, TX(4258)}; call(G.has9_5507, undefined, t85992, uint32_t(2)); }))) {
(void)f5838(TX(3850), (l_44161 - 1.42), 0.155, TX(1897), undefined, W9_44163);
}
return made(SHAPE(923), {W9_44163, ({ const Value t85993 = global(NM(51), SITE(54823)); ({ const Value t85994[] = {({ const Value t85995 = W9_44163; ({ const Value t85996[] = {Value(function(w5840, "", 1, {}, 2))}; invoke(t85995, NM(16), SITE(54824), t85996, uint32_t(1)); }); })}; invoke(t85993, NM(642), SITE(54825), t85994, uint32_t(1)); }); }), Value(l_44161), Value(r_44162), Value(c2_44159), Value((l_44161 - 0.62)), Value((l_44161 - 0.06)), H6_44157, Value(top3_44166), Value((c2_44159 + 0.15)), Value((r_44162 + 0.34)), Value(1.0)});
}
Value w5837(const Call& c) { (void)c;  return Value(f5837(c[0], c[1], c[2], c[3])); }
// function 168914
Value w6124(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45046 = c.fn->held_()[0]; const Value n3_45047 = c.fn->held_()[1]; const Value ox_45068 = c.fn->held_()[2]; const Value hx7_45050 = c.fn->held_()[3]; const Value r_45052 = c.fn->held_()[4]; const Value c2_45045 = c.fn->held_()[5];  Value p2_45083 = c[0]; 
return ({ const Value t88077[] = {p2_45083, get(G17_45046, NM(141), SITE(56098)), n3_45047, Value(((-(num(ox_45068) - num(hx7_45050))) / num(r_45052))), get(c2_45045, NM(1160), SITE(56099))}; call(G.wheel4_1772, undefined, t88077, uint32_t(5)); });
}
// at 169052
Value w6162(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_45210 = truthy(c.fn->held_()[0]); const double y02_45212 = num(c.fn->held_()[1]); const double y12_45213 = num(c.fn->held_()[2]); const Value what_45205 = c.fn->held_()[3]; const Value c2_45204 = c.fn->held_()[4]; const Value mx_45214 = c.fn->held_()[5]; const double dir_45215 = num(c.fn->held_()[6]); const double F7_45209 = num(c.fn->held_()[7]); const Value X_45211 = c.fn->held_()[8]; const double up6_45208 = num(c.fn->held_()[9]); const bool lift6_45207 = truthy(c.fn->held_()[10]); const Value G17_45206 = c.fn->held_()[11];  Value t_45217 = c[0]; 
double down5_45218 = ({ Value t88303 = ({ const Value t88299[] = {t_45217, Value(0.8), Value(1.9)}; call(G.S21_5601, undefined, t88299, uint32_t(3)); }); (num(t88303) * (1.0 - (engine3_45210 ? 0.0 : ({ double t88302 = (0.5 * num(({ const Value t88300[] = {t_45217, Value(3.34), Value(3.66)}; call(G.S21_5601, undefined, t88300, uint32_t(3)); }))); (t88302 + (0.5 * num(({ const Value t88301[] = {t_45217, Value(3.78), Value(4.12)}; call(G.S21_5601, undefined, t88301, uint32_t(3)); })))); })))); }); Value y_45219 = ({ const Value t88304[] = {Value(y02_45212), Value(y12_45213), Value(down5_45218)}; call(G.mix27_5597, undefined, t88304, uint32_t(3)); }); Value show4_45220 = ({ const bool t88306 = equal(what_45205, TX(2801)); !t88306 ? Value(t88306) : ({ const Value t88305[] = {t_45217, Value(1.95), Value(3.25)}; call(G.on8_5602, undefined, t88305, uint32_t(3)); }); }); bool fresh4_45221 = less(t_45217, Value(2.6), 1); Value m3_45222 = ({ Value t88307 = get(c2_45204, NM(696), SITE(56226)); Value t88308 = listed({listed({Value(0.0), mx_45214, TX(358), made(SHAPE(140), {TX(4002)})}), listed({Value(0.85), mx_45214, TX(4152)}), listed({Value((equal(what_45205, TX(2801)) ? 1.95 : 2.2)), mx_45214, TX(70), made(SHAPE(140), {TX(1104)})}), listed({Value(3.3), mx_45214, TX(4152)}), listed({Value(4.2), mx_45214, (engine3_45210 ? TX(1086) : TX(358)), (engine3_45210 ? Value(object()) : made(SHAPE(140), {TX(4002)}))})}); f5679(t_45217, t88307, t88308, made(SHAPE(1011), {Value(dir_45215), Value(F7_45209)})); });
if ((engine3_45210 && less(t_45217, Value(4.2), 1))) {
} else {
if ((less(t_45217, Value(0.85), 0) || less(t_45217, Value(4.2), 1))) {
{
double e_45223 = (Jmin((y02_45212 + 0.06), (F7_45209 + 1.9)) + (0.035 * num(({ const Value t88309[] = {t_45217, Value((less(t_45217, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5378, undefined, t88309, uint32_t(2)); }))));
(void)f5680(m3_45222, Value((num(X_45211) - (dir_45215 * 0.22))), Value(e_45223), undefined);
}
} else {
if (!truthy(show4_45220)) {
(void)({ double t88310 = (num(X_45211) - (dir_45215 * (engine3_45210 ? 0.42 : 0.34))); Value t88311 = add(y_45219, Value(0.14)); f5680(m3_45222, Value(t88310), t88311, made(SHAPE(899), {Value(1.0)})); });
} else {
{
(void)f5680(m3_45222, add(mx_45214, Value((dir_45215 * 0.34))), Value((F7_45209 + 1.42)), undefined);
(void)({ const Value t88312 = null; set(m3_45222, NM(58), t88312, SITE(56227)); t88312; });
}
}
}
}
return made(SHAPE(1021), {made(SHAPE(1022), {Value(up6_45208), Value(0.0)}), Value((lift6_45207 ? up6_45208 : 0.0)), Value(!lift6_45207), Value(array()), listed({m3_45222}), listed({Value(function(w6163, "", 1, {X_45211, Value(F7_45209), y_45219, Value(engine3_45210), G17_45206, Value(down5_45218), show4_45220, mx_45214, Value(dir_45215), Value(fresh4_45221)}, 2))})});
}
// rollbar 169140
Value f6187(Value c2_45288) { 
const Value t88444 = c2_45288; needObject(t88444); Value G17_45289 = get(t88444, NM(452), SITE(56286)); Value door4_45290 = ({ const Value t88445 = get(G17_45289, NM(1005), SITE(56287)); truthy(t88445) ? t88445 : listed({Value((num(get(G17_45289, NM(160), SITE(56288))) - 0.3)), add(get(G17_45289, NM(160), SITE(56289)), Value(0.5))}); }); double mx_45291 = (num(element(door4_45290, 0.0)) - 0.02); double wx_45292 = (mx_45291 + 0.7); double wy_45293 = 0.86; bool cage_45294 = equal(get(c2_45288, NM(1313), SITE(56290)), TX(3105));
return made(SHAPE(891), {TX(4585), listed({Value(wx_45292), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45288, NM(696), SITE(56291)), TX(4585)})}), listed({listed({Value(0.5), TX(2214), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2214), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(4002)})}), Value(function(w6188, "at", 1, {c2_45288, Value(mx_45291), Value(wx_45292), Value(wy_45293), Value(cage_45294)}, 0))});
}
Value w6187(const Call& c) { (void)c;  return Value(f6187(c[0])); }
// function 169270
Value w6216(const Call& c) { (void)c;     Value q2_45409 = c[0]; 
return (truthy(element(q2_45409, 4.0)) ? ({ Arr* t88639 = array(2); spread(t88639, ({ const Value t88640 = q2_45409; ({ const Value t88641[] = {Value(0.0), Value(4.0)}; invoke(t88640, NM(232), SITE(56413), t88641, uint32_t(2)); }); })); t88639->push(Value(4.0)); Value{t88639}; }) : q2_45409);
}
// function 171811
Value w6278(const Call& c) { (void)c;   const Value q2_45711 = c.fn->held_()[0];  Value o2_45715 = c[0]; 
return Value(({ Value t89234 = get(o2_45715, NM(50), SITE(56868)); equal(t89234, get(q2_45711, NM(50), SITE(56869))); }));
}
// function 171964
Value w6319(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45844 = c.fn->held_()[0]; const double B13_45840 = num(c.fn->held_()[1]); const Value d_45833 = c.fn->held_()[2];  Value p2_45863 = c[0]; 
(void)({ const Value t89389 = p2_45863; ({ const Value t89390[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t89389, NM(341), SITE(56977), t89390, uint32_t(3)); }); });
(void)({ const Value t89391 = p2_45863; ({ const Value t89392[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4679), G.INK16_5712, Value(0.012)}; invoke(t89391, NM(158), SITE(56978), t89392, uint32_t(7)); }); });
for (Walk t89393(listed({Value(0.12), Value(0.26), Value(0.4)})); t89393.next();) { Value y_45864 = t89393.now();
(void)({ const Value t89394 = p2_45863; ({ const Value t89395[] = {listed({listed({Value((-0.24)), y_45864}), listed({Value(0.24), y_45864})}), TX(4680), Value(0.012)}; invoke(t89394, NM(204), SITE(56979), t89395, uint32_t(3)); }); });
}
(void)({ const Value t89396 = p2_45863; ({ const Value t89397[] = {TX(4681), Value(0.0), Value(0.3), Value(0.07), TX(4682)}; invoke(t89396, NM(153), SITE(56980), t89397, uint32_t(5)); }); });
(void)({ const Value t89398 = p2_45863; ({ const Value t89399[] = {Value(0.0), Value(0.5), Value(function(w6320, "", 1, {t_45844, Value(B13_45840), d_45833}, 2))}; invoke(t89398, NM(458), SITE(56981), t89399, uint32_t(3)); }); });
if (less(t_45844, Value(B13_45840), 1)) {
(void)({ const Value t89400 = p2_45863; ({ const Value t89401[] = {Value(0.02), Value(0.0), Value(function(w6321, "", 1, {t_45844}, 2))}; invoke(t89400, NM(458), SITE(56982), t89401, uint32_t(3)); }); });
}
return undefined;
}
// function 180111
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46124 = c.fn->held_()[0]; Box* n3_46125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t90179 = call(G.mutedHere_6067, undefined, nullptr, uint32_t(0)); !truthy(t90179) ? t90179 : ({ const Value t90177 = G.host3_6020; ({ const Value t90178[] = {TX(2804), made(SHAPE(1096), {Value(26.0), Value((num(own9_46124) * (1.0 - (num(n3_46125->v) / 6.0))))})}; invoke(t90177, NM(2387), SITE(57716), t90178, uint32_t(2)); }); }); });
}
// rivalNow 180195
Value f6392(Value t_46147) { Globals& G = *now_; 
Value r_46148 = get(G.S36_6039, NM(2411), SITE(57824));
return ({ const Value t90274 = r_46148; !truthy(t90274) ? t90274 : made(SHAPE(1109), {get(r_46148, NM(65), SITE(57825)), ({ const Value t90271[] = {get(r_46148, NM(1819), SITE(57826)), Value((Jmax(0.0, ({ Value t90273 = get(t_46147, NM(72), SITE(57827)); (num(t90273) - num(({ const Value t90272 = get(r_46148, NM(1001), SITE(57828)); truthy(t90272) ? t90272 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4803, undefined, t90271, uint32_t(2)); }), get(r_46148, NM(57), SITE(57829)), get(r_46148, NM(2010), SITE(57830)), get(r_46148, NM(1160), SITE(57831))}); });
}
// PANELS 23
Value w6477(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_216;
}
// nook 679
Value w6552(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46640 = c[0]; Value y_46641 = c[1]; 
Value o_46642 = ({ const Value t92556 = G.nk_67; ({ const Value t92557[] = {get(c2_46640, NM(50), SITE(60278))}; invoke(t92556, NM(197), SITE(60279), t92557, uint32_t(1)); }); }); Value key7_46643 = glue({y_46641, TX(1), get(c2_46640, NM(29), SITE(60280)), TX(1), get(c2_46640, NM(42), SITE(60281)), TX(1), global(NM(9), SITE(60282)), TX(1), global(NM(10), SITE(60283)), TX(1), get(G.HUD_66, NM(249), SITE(60284)), TX(1), get(get(global(NM(5), SITE(60285)), NM(6), SITE(60286)), NM(2416), SITE(60287))});
if ((equal(({ Value t92559; t92559 = ({ const Value t92560 = o_46642; if (t92560.none()) goto L92558; get(t92560, NM(214), SITE(60288)); }); L92558: t92559; }), key7_46643) && (({ const Value t92561 = o_46642; const Value t92563 = get(t92561, NM(12), SITE(60289)); const double t92564 = (num(t92563) - 1.0); set(t92561, NM(12), Value(t92564), SITE(60290)); t92564; }) > 0.0))) {
return get(o_46642, NM(188), SITE(60291));
}
Value R5_46644 = ({ const Value t92565 = c2_46640; invoke(t92565, NM(11), SITE(60292), nullptr, uint32_t(0)); }); double e_46645 = (({ Value t92566 = global(NM(10), SITE(60293)); (num(t92566) - num(get(R5_46644, NM(13), SITE(60294)))); }) - num(y_46641)); bool round14_46646 = (less(({ const Value t92567[] = {get(({ const Value t92568[] = {get(global(NM(5), SITE(60297)), NM(6), SITE(60298))}; call(global(NM(2485), SITE(60296)), undefined, t92568, uint32_t(1)); }), NM(2539), SITE(60299))}; call(global(NM(259), SITE(60295)), undefined, t92567, uint32_t(1)); }), Value(0.0), 1) && (e_46645 < 62.0)); double bite_46647 = (round14_46646 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_46645)), 2.0)))) + 3.0) : 0.0);
Value v_46648 = listed({Value(Jmax(0.0, (bite_46647 - num(get(R5_46644, NM(12), SITE(60300)))))), Value(Jmax(0.0, (bite_46647 - ({ Value t92569 = global(NM(9), SITE(60301)); (num(t92569) - num(get(R5_46644, NM(327), SITE(60302)))); }))))});
(void)({ const Value t92570 = G.nk_67; ({ const Value t92571[] = {get(c2_46640, NM(50), SITE(60303)), made(SHAPE(1130), {key7_46643, v_46648, Value(90.0)})}; invoke(t92570, NM(200), SITE(60304), t92571, uint32_t(2)); }); });
return v_46648;
}
// pastel 900
Value w6597(const Call& c) { Globals& G = *now_; (void)c;      
Value p_46801 = get(G.EYE_105, NM(36), SITE(60558));
return (less(p_46801, Value(0.02), 0) ? get(G.C_30, NM(572), SITE(60559)) : glue({TX(2477), Value(Jround((185.0 + (52.0 * num(p_46801))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_46801))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_46801))))), TX(22)}));
}
// function 934
Value w6610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_46827 = c[0]; Value b_46828 = c[1]; 
return Value(({ Value t92989 = ({ const Value t92985 = self; ({ const Value t92986[] = {a2_46827}; invoke(t92985, NM(54), SITE(60616), t92986, uint32_t(1)); }); }); (num(t92989) - num(({ const Value t92987 = self; ({ const Value t92988[] = {b_46828}; invoke(t92987, NM(54), SITE(60617), t92988, uint32_t(1)); }); }))); }));
}
// constructor 1260
Value w6650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47077 = c[0]; 
(void)({ const Value t93485 = ({ const Value t93484[] = {el2_47077}; construct(G.Surface_48, t93484, uint32_t(1)); }); set(self, NM(78), t93485, SITE(61129)); t93485; });
(void)({ const double t93486 = 60.0; set(self, NM(13), Value(t93486), SITE(61130)); t93486; });
(void)({ const Value t93487 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t93487, SITE(61131)); t93487; });
return self;
}
// function 1717
Value w6711(const Call& c) { (void)c;   const Value p_47389 = c.fn->held_()[0];  Value n3_47393 = c[0]; Value i_47394 = c[1]; 
double x_47395 = ((-99.0) + (num(i_47394) * 66.0));
(void)({ const Value t94147 = p_47389; ({ const Value t94148[] = {Value((x_47395 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(565), TX(5358)}; invoke(t94147, NM(113), SITE(61591), t94148, uint32_t(7)); }); });
(void)({ const Value t94149 = p_47389; ({ const Value t94150[] = {n3_47393, Value(x_47395), Value(66.0), Value(7.0), TX(5365), made(SHAPE(1176), {Value(5.6), Value(44.0)})}; invoke(t94149, NM(109), SITE(61592), t94150, uint32_t(6)); }); });
{ double k_47396 = 0.0;
for (; (k_47396 <= 5.0); (k_47396 = (k_47396 + 1.0))) {
(void)({ const Value t94152 = p_47389; ({ const Value t94153[] = {((less(i_47394, Value(3.0), 0) && (k_47396 > 3.0)) ? TX(5360) : TX(5361)), Value(1.3), Value(((x_47395 - 20.0) + (k_47396 * 8.0))), Value(81.0), Value(((x_47395 - 20.0) + (k_47396 * 8.0))), Value((truthy(Jmod(k_47396, 5.0)) ? 77.5 : 75.0))}; invoke(t94152, NM(49), SITE(61593), t94153, uint32_t(6)); }); });
} }
return undefined;
}
// function 3065
Value w6815(const Call& c) { (void)c;   const Value p_48151 = c.fn->held_()[0];  const Value t96180 = listOf(c[0]); Value c2_48164 = element(t96180, 0.0); Value on13_48165 = element(t96180, 1.0); Value i_48166 = c[1]; 
return ({ const Value t96181 = p_48151; ({ const Value t96182[] = {Value(((-21.0) + (num(i_48166) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_48165) ? c2_48164 : TX(5526))}; invoke(t96181, NM(113), SITE(62779), t96182, uint32_t(6)); }); });
}
// zone 4690
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48866 = c[0]; Value f3_48867 = c[1]; Value t_48868 = c[2]; Value r_48869 = c[3]; Value w_48870 = c[4]; Value c2_48871 = c[5]; 
(void)({ const Value t97558 = self; ({ const Value t97559[] = {get(S37_48866, NM(7), SITE(63616)), get(S37_48866, NM(8), SITE(63617)), r_48869, w_48870, c2_48871, ({ const Value t97560 = self; ({ const Value t97561[] = {S37_48866, f3_48867}; invoke(t97560, NM(1425), SITE(63618), t97561, uint32_t(2)); }); }), ({ const Value t97562 = self; ({ const Value t97563[] = {S37_48866, t_48868}; invoke(t97562, NM(1425), SITE(63619), t97563, uint32_t(2)); }); })}; invoke(t97558, NM(48), SITE(63620), t97559, uint32_t(7)); }); });
return undefined;
}
// lamp 4730
Value w6928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48922 = c[0]; Value py2_48923 = c[1]; Value r_48924 = c[2]; Value c2_48925 = c[3]; Value on13_48926 = c[4]; Value t97650 = c[5]; if (t97650.undef()) t97650 = TX(5875); Box* rim4_48927 = box(t97650); 
Value off3_48928 = (truthy(get(self, NM(352), SITE(63691))) ? TX(5876) : TX(5381));
if (truthy(get(self, NM(352), SITE(63692)))) {
(void)(rim4_48927->v = TX(5255));
}
if (truthy(({ const Value t97651 = on13_48926; !truthy(t97651) ? t97651 : get(self, NM(125), SITE(63693)); }))) {
(void)({ const Value t97652 = get(self, NM(125), SITE(63694)); ({ const Value t97653[] = {Value(function(w6929, "", 0, {px3_48922, py2_48923, r_48924, c2_48925, on13_48926, Value(reinterpret_cast<uint64_t>(rim4_48927), 0), self}, 2))}; invoke(t97652, NM(2), SITE(63695), t97653, uint32_t(1)); }); });
}
if (truthy(on13_48926)) {
{
(void)({ const double t97654 = 0.22; set(get(self, NM(7), SITE(63696)), NM(30), Value(t97654), SITE(63697)); t97654; });
(void)({ const Value t97655 = self; ({ const Value t97656[] = {px3_48922, py2_48923, Value((num(r_48924) * 2.0)), c2_48925}; invoke(t97655, NM(262), SITE(63698), t97656, uint32_t(4)); }); });
(void)({ const double t97657 = 1.0; set(get(self, NM(7), SITE(63699)), NM(30), Value(t97657), SITE(63700)); t97657; });
}
}
(void)({ const Value t97658 = self; ({ const Value t97659[] = {px3_48922, py2_48923, Value((num(r_48924) * 1.18)), rim4_48927->v}; invoke(t97658, NM(262), SITE(63701), t97659, uint32_t(4)); }); });
(void)({ const Value t97660 = self; ({ const Value t97661[] = {px3_48922, py2_48923, r_48924, (truthy(on13_48926) ? c2_48925 : off3_48928)}; invoke(t97660, NM(262), SITE(63702), t97661, uint32_t(4)); }); });
if (truthy(on13_48926)) {
(void)({ const Value t97662 = self; ({ const Value t97663[] = {Value((num(px3_48922) - (num(r_48924) * 0.25))), Value((num(py2_48923) - (num(r_48924) * 0.3))), Value((num(r_48924) * 0.3)), TX(4570)}; invoke(t97662, NM(262), SITE(63703), t97663, uint32_t(4)); }); });
}
return undefined;
}
// T 6387
Value w7094(const Call& c) { (void)c;     Value f3_49712 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_49712))));
}
// back 6566
Value w7115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49790 = c[0]; Value S37_49791 = c[1]; Value D10_49792 = c[2]; 
(void)({ const Value t100380 = p_49790; ({ const Value t100381[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t100382 = p_49790; ({ const Value t100383[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100382, NM(601), SITE(65443), t100383, uint32_t(3)); }); })}; invoke(t100380, NM(113), SITE(65444), t100381, uint32_t(6)); }); });
(void)({ const Value t100384 = p_49790; ({ const Value t100385[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5435)}; invoke(t100384, NM(113), SITE(65445), t100385, uint32_t(6)); }); });
(void)({ const Value t100386 = p_49790; ({ const Value t100387[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6359), TX(6360), Value(9.0)}; invoke(t100386, NM(785), SITE(65446), t100387, uint32_t(8)); }); });
(void)({ const Value t100388 = p_49790; ({ const Value t100389[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6361), TX(6362), Value(1.2)}; invoke(t100388, NM(113), SITE(65447), t100389, uint32_t(8)); }); });
(void)({ const Value t100390[] = {Value(38.0), Value(function(w7116, "", 2, {p_49790, S37_49791, self}, 2))}; call(G.rowOf_167, undefined, t100390, uint32_t(2)); });
double n3_49793 = ({ Value t100391 = get(S37_49791, NM(251), SITE(65448)); (num(t100391) / num(get(S37_49791, NM(2605), SITE(65449)))); }); Value e_49794 = ({ const Value t100392 = p_49790; ({ const Value t100393[] = {S37_49791, Value((280.0 / n3_49793)), Value(8.0), Value(0.85)}; invoke(t100392, NM(331), SITE(65450), t100393, uint32_t(4)); }); });
{ Value i_49797 = Value(0.0);
for (; less(i_49797, Value(n3_49793), 2); (void)(i_49797 = add(i_49797, e_49794))) {
(void)({ const Value t100395 = p_49790; ({ const Value t100396[] = {Value(toStr(Value(({ double t100398 = ({ Value t100397 = i_49797; (num(t100397) * num(get(S37_49791, NM(2605), SITE(65451)))); }); (t100398 / num(get(S37_49791, NM(2585), SITE(65452)))); })))), ({ const Value t100399[] = {({ const Value t100400 = self; ({ const Value t100401[] = {Value((num(i_49797) / n3_49793))}; invoke(t100400, NM(114), SITE(65453), t100401, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_128, undefined, t100399, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t100403 = ({ Value t100402 = i_49797; (num(t100402) * num(get(S37_49791, NM(2605), SITE(65454)))); }); less(Value(t100403), get(S37_49791, NM(24), SITE(65455)), 3); }) ? TX(6351) : TX(6363)), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t100395, NM(39), SITE(65456), t100396, uint32_t(6)); }); });
} }
(void)({ const Value t100404 = p_49790; ({ const Value t100405[] = {TX(6364), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t100404, NM(49), SITE(65457), t100405, uint32_t(6)); }); });
(void)({ const Value t100406 = p_49790; ({ const Value t100407[] = {TX(6364), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t100406, NM(49), SITE(65458), t100407, uint32_t(6)); }); });
{ double i_49798 = 0.0;
for (; (i_49798 < 7.0); (i_49798 = (i_49798 + 1.0))) {
(void)({ const Value t100409 = p_49790; ({ const Value t100410[] = {Value(((-138.0) + (i_49798 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t100411 = p_49790; ({ const Value t100412[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6365), TX(6069)}; invoke(t100411, NM(618), SITE(65459), t100412, uint32_t(6)); }); }), TX(5671)}; invoke(t100409, NM(113), SITE(65460), t100410, uint32_t(7)); }); });
} }
return undefined;
}
// mid5 6861
double f7148(double half7_49943, Value edge5_49934, Value sl_49923, Value w_49919, Value sr_49924) { 
return (truthy(edge5_49934) ? (half7_49943 + 2.0) : ({ double t100806 = ((num(add(sl_49923, w_49919)) - num(sr_49924)) / 2.0); (t100806 + (truthy(({ const Value t100805 = sl_49923; !truthy(t100805) ? t100805 : Value(!truthy(sr_49924)); })) ? 4.0 : 0.0)); }));
}
// lamps 7197
Value w7171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50119 = c[0]; Value t_50120 = c[1]; Value L3_50121 = c[2]; Value all6_50122 = c[3]; 
bool on13_50123 = less(get(t_50120, NM(1434), SITE(66317)), Value(0.0), 1); Value left_50124 = ({ const Value t101271 = listed({({ const Value t101266 = ({ const Value t101264 = G.DRY_5; ({ const Value t101265[] = {get(get(self, NM(1072), SITE(66318)), NM(141), SITE(66319))}; invoke(t101264, NM(58), SITE(66320), t101265, uint32_t(1)); }); }); truthy(t101266) ? t101266 : listed({TX(3907), Value((less(get(t_50120, NM(2541), SITE(66321)), Value(0.7), 0) || less(get(t_50120, NM(2392), SITE(66322)), Value(135.0), 1))), get(G.C_30, NM(24), SITE(66323))}); }), listed({TX(6416), Value(!truthy(get(t_50120, NM(2391), SITE(66324)))), get(G.C_30, NM(24), SITE(66325))}), ({ const Value t101269 = ({ const Value t101267 = G.AIR_4; ({ const Value t101268[] = {get(get(self, NM(1072), SITE(66326)), NM(141), SITE(66327))}; invoke(t101267, NM(58), SITE(66328), t101268, uint32_t(1)); }); }); truthy(t101269) ? t101269 : listed({TX(5227), Value(less(get(t_50120, NM(2540), SITE(66329)), Value(108.0), 1)), get(G.C_30, NM(24), SITE(66330))}); }), ({ const bool t101270 = less(get(t_50120, NM(681), SITE(66331)), Value(0.05), 1); !t101270 ? Value(t101270) : listed({TX(6417), Value(true), get(G.C_30, NM(24), SITE(66332))}); })}); ({ const Value t101272[] = {get(global(NM(175), SITE(66333)), NM(1504), SITE(66334))}; invoke(t101271, NM(53), SITE(66335), t101272, uint32_t(1)); }); }); Value right_50125 = listed({listed({TX(6418), Value(less(get(t_50120, NM(2392), SITE(66336)), Value(50.0), 0)), get(G.C_30, NM(1045), SITE(66337))}), listed({TX(5226), ({ const Value t101278 = get(t_50120, NM(2542), SITE(66338)); !t101278.none() ? t101278 : Value(({ Value t101277 = get(t_50120, NM(2447), SITE(66339)); less(t101277, Value(Jmax(0.4, (num(({ const Value t101276 = ({ Value t101274; t101274 = ({ const Value t101275 = get(get(self, NM(1072), SITE(66340)), NM(548), SITE(66341)); if (t101275.none()) goto L101273; get(t101275, NM(251), SITE(66342)); }); L101273: t101274; }); truthy(t101276) ? t101276 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(32), SITE(66343))}), listed({TX(6388), Value(less(get(t_50120, NM(1755), SITE(66344)), Value(60.0), 0)), get(G.C_30, NM(32), SITE(66345))})}); double y_50126 = (num(get(L3_50121, NM(1949), SITE(66346))) - 3.5); double gap3_50127 = (less(get(L3_50121, NM(371), SITE(66347)), Value(130.0), 1) ? 7.0 : 5.0); Value few2_50128 = ({ const Value t101280 = ({ const bool t101279 = less(get(L3_50121, NM(371), SITE(66348)), Value(84.0), 0); t101279 ? Value(t101279) : get(self, NM(2549), SITE(66349)); }); truthy(t101280) ? t101280 : Value(!!truthy(get(L3_50121, NM(690), SITE(66350)))); });
(void)({ const Value t101282 = ({ const Value t101281[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t101281, uint32_t(2)); }); set(x_50119, NM(26), t101282, SITE(66351)); t101282; });
(void)({ const Value t101283 = TX(13); set(x_50119, NM(31), t101283, SITE(66352)); t101283; });
(void)({ const Value t101284 = TX(2506); set(x_50119, NM(1803), t101284, SITE(66353)); t101284; });

Value p_50131 = Value(({ Value t101285 = get(L3_50121, NM(613), SITE(66354)); (num(t101285) - num(get(L3_50121, NM(371), SITE(66355)))); }));
for (Walk t101286(left_50124); t101286.next();) { Value i_50135 = t101286.now();
if (truthy(({ const double t101287 = f7173(i_50135, p_50131, few2_50128, on13_50123, all6_50122, x_50119, y_50126); truthy(t101287) ? Value(t101287) : Value(!truthy(few2_50128)); }))) {
(void)(p_50131 = ({ Value t101288 = p_50131; add(t101288, add(f7172(i_50135, x_50119), Value(gap3_50127))); }));
}
}
(void)({ const Value t101289 = p_50131; set(self, NM(1341), t101289, SITE(66356)); t101289; });
(void)(p_50131 = ({ Value t101290 = get(L3_50121, NM(613), SITE(66357)); add(t101290, get(L3_50121, NM(371), SITE(66358))); }));
for (Walk t101291(({ const Value t101292 = right_50125; invoke(t101292, NM(222), SITE(66359), nullptr, uint32_t(0)); })); t101291.next();) { Value i_50136 = t101291.now();
if (truthy(({ const Value t101297 = ({ const bool t101296 = (!truthy(few2_50128) || ({ double t101294 = ({ Value t101293 = p_50131; (num(t101293) - num(f7172(i_50136, x_50119))); }); less(Value(t101294), add(get(self, NM(1341), SITE(66360)), Value(1.0)), 1); })); !t101296 ? Value(t101296) : Value(f7173(i_50136, Value(({ Value t101295 = p_50131; (num(t101295) - num(f7172(i_50136, x_50119))); })), few2_50128, on13_50123, all6_50122, x_50119, y_50126)); }); truthy(t101297) ? t101297 : Value(!truthy(few2_50128)); }))) {
(void)(p_50131 = Value(({ Value t101298 = p_50131; (num(t101298) - num(add(f7172(i_50136, x_50119), Value(gap3_50127)))); })));
}
}
(void)({ const Value t101299 = p_50131; set(self, NM(2551), t101299, SITE(66361)); t101299; });
return undefined;
}
// bed3 7281
Value w7180(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value x_50162 = c.fn->held_()[0]; const Value cx_50174 = c.fn->held_()[1]; const Value y_50176 = c.fn->held_()[2];  Value r_50187 = c[0]; Value h4_50188 = c[1]; 
if ((!truthy(get(self, NM(917), SITE(66490))) && !truthy(get(self, NM(305), SITE(66491))))) {
return undefined;
}
(void)({ const Value t101409 = TX(6436); set(x_50162, NM(27), t101409, SITE(66492)); t101409; });
(void)({ const Value t101410 = x_50162; invoke(t101410, NM(180), SITE(66493), nullptr, uint32_t(0)); });
if (truthy(get(x_50162, NM(1544), SITE(66494)))) { (void)({ const Value t101411 = x_50162; ({ const Value t101412[] = {Value((num(cx_50174) - num(r_50187))), Value((num(y_50176) - num(h4_50188))), Value((num(r_50187) * 2.0)), Value((num(h4_50188) * 2.0)), h4_50188}; invoke(t101411, NM(1544), SITE(66495), t101412, uint32_t(5)); }); });
 } else { (void)({ const Value t101413 = x_50162; ({ const Value t101414[] = {Value((num(cx_50174) - num(r_50187))), Value((num(y_50176) - num(h4_50188))), Value((num(r_50187) * 2.0)), Value((num(h4_50188) * 2.0))}; invoke(t101413, NM(245), SITE(66496), t101414, uint32_t(4)); }); });
 }
(void)({ const Value t101415 = x_50162; invoke(t101415, NM(182), SITE(66497), nullptr, uint32_t(0)); });
return undefined;
}
// function 7329
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value n3_50210 = c[0]; 
return Value(Jround(num(({ const Value t101432[] = {n3_50210, Value(0.0), Value(255.0)}; call(G.clamp3_180, undefined, t101432, uint32_t(3)); }))));
}
// paint 7988
Value w7277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50532 = c[0]; const Value t102013 = c[1]; needObject(t102013); Value tone3_50533 = get(t102013, NM(313), SITE(67033)); Value t102014 = get(t102013, NM(240), SITE(67034)); if (t102014.undef()) t102014 = Value(0.0); Value glow4_50534 = t102014; Value t102015 = get(t102013, NM(132), SITE(67035)); if (t102015.undef()) t102015 = Value(1.0); Value on13_50535 = t102015; Value kc_50536 = get(t102013, NM(2624), SITE(67036)); Value k_50537 = get(t102013, NM(164), SITE(67037)); Value hid_50538 = get(t102013, NM(1783), SITE(67038)); 
Value p_50539 = get(self, NM(254), SITE(67039));
(void)({ const Value t102016 = x_50532; set(p_50539, NM(7), t102016, SITE(67040)); t102016; });
(void)({ const Value t102017 = k_50537; set(p_50539, NM(164), t102017, SITE(67041)); t102017; });
(void)({ const Value t102018 = kc_50536; set(p_50539, NM(2624), t102018, SITE(67042)); t102018; });
(void)({ const Value t102019 = self; invoke(t102019, NM(1009), SITE(67043), nullptr, uint32_t(0)); });
Value ink2_50541 = Value(function(w7280, "ink2", 3, {tone3_50533, glow4_50534}, 2));
(void)({ const Value t102020 = Value(array()); set(self, NM(1234), t102020, SITE(67044)); t102020; });
for (Walk t102021(get(self, NM(192), SITE(67045))); t102021.next();) { Value c2_50551 = t102021.now();
{
if (truthy(({ Value t102023; t102023 = ({ const Value t102024 = hid_50538; if (t102024.none()) goto L102022; ({ const Value t102025[] = {c2_50551}; call(t102024, undefined, t102025, uint32_t(1)); }); }); L102022: t102023; }))) {
continue;
}
if (truthy(get(c2_50551, NM(719), SITE(67046)))) {
{
(void)({ const Value t102029 = listed({f7280(({ const Value t102026 = get(c2_50551, NM(706), SITE(67047)); truthy(t102026) ? t102026 : TX(517); }), undefined, undefined, tone3_50533, glow4_50534), ({ Value t102028 = ({ const Value t102027 = get(c2_50551, NM(386), SITE(67048)); truthy(t102027) ? t102027 : TX(517); }); f7280(t102028, get(c2_50551, NM(386), SITE(67049)), undefined, tone3_50533, glow4_50534); })}); set(c2_50551, NM(1219), t102029, SITE(67050)); t102029; });
continue;
}
}
const Value t102030 = c2_50551; needObject(t102030); Value X_50552 = get(t102030, NM(7), SITE(67051)); Value Y_50553 = get(t102030, NM(271), SITE(67052)); Value r_50554 = get(t102030, NM(158), SITE(67053)); Value I2_50555 = ({ const Value t102032 = ({ Value t102031 = get(c2_50551, NM(269), SITE(67054)); f7280(t102031, get(c2_50551, NM(146), SITE(67055)), undefined, tone3_50533, glow4_50534); }); set(c2_50551, NM(2581), t102032, SITE(67056)); t102032; }); Value N8_50556 = ({ const Value t102033 = get(c2_50551, NM(146), SITE(67057)); truthy(t102033) ? t102033 : (truthy(get(c2_50551, NM(2630), SITE(67059))) ? null : get(c2_50551, NM(269), SITE(67058))); }); Value F7_50557 = get(c2_50551, NM(2630), SITE(67060));
(void)({ const Value t102037 = listed({({ Value t102035 = get(c2_50551, NM(2631), SITE(67061)); f7280(t102035, (truthy(glow4_50534) ? ({ const Value t102034 = get(c2_50551, NM(2632), SITE(67062)); truthy(t102034) ? t102034 : get(c2_50551, NM(2631), SITE(67063)); }) : null), undefined, tone3_50533, glow4_50534); }), f7280((truthy(({ const Value t102036 = get(c2_50551, NM(2630), SITE(67064)); truthy(t102036) ? t102036 : Value(equal(get(c2_50551, NM(2631), SITE(67065)), TX(5509))); })) ? TX(565) : TX(4190)), undefined, undefined, tone3_50533, glow4_50534), I2_50555}); set(c2_50551, NM(1219), t102037, SITE(67066)); t102037; });
Value face5_50558 = Value(function(w7281, "face5", 2, {x_50532, X_50552, Y_50553, r_50554, ink2_50541, F7_50557, tone3_50533, glow4_50534}, 2));
if (equal(get(c2_50551, NM(164), SITE(67067)), TX(6481))) {
{
if (truthy(get(c2_50551, NM(296), SITE(67068)))) {
(void)({ const Value t102039 = (less(glow4_50534, Value(0.02), 1) ? ({ Value t102038 = element(get(c2_50551, NM(296), SITE(67069)), 0.0); f7280(t102038, element(get(c2_50551, NM(296), SITE(67070)), 1.0), undefined, tone3_50533, glow4_50534); }) : Value(0.0)); set(c2_50551, NM(653), t102039, SITE(67071)); t102039; });
}
if (!equal(get(c2_50551, NM(386), SITE(67072)), Value(0.0))) {
{
(void)({ const Value t102040 = p_50539; ({ const Value t102041[] = {Value((num(X_50552) - (num(get(c2_50551, NM(4), SITE(67073))) / 2.0))), Value((num(Y_50553) - (num(get(c2_50551, NM(203), SITE(67074))) / 2.0))), get(c2_50551, NM(4), SITE(67075)), get(c2_50551, NM(203), SITE(67076)), Value(0.5), (truthy(get(c2_50551, NM(386), SITE(67081))) ? (truthy(on13_50535) ? ({ Value t102043 = get(c2_50551, NM(386), SITE(67077)); f7280(t102043, ({ const Value t102042 = get(c2_50551, NM(2633), SITE(67078)); truthy(t102042) ? t102042 : get(c2_50551, NM(386), SITE(67079)); }), undefined, tone3_50533, glow4_50534); }) : f7280(get(c2_50551, NM(706), SITE(67080)), undefined, undefined, tone3_50533, glow4_50534)) : f7280(TX(5948), undefined, undefined, tone3_50533, glow4_50534))}; invoke(t102040, NM(113), SITE(67082), t102041, uint32_t(6)); }); });
(void)({ Value t102045 = get(p_50539, NM(7), SITE(67083)); ({ const Value t102044 = f7280(TX(6483), undefined, undefined, tone3_50533, glow4_50534); set(t102045, NM(179), t102044, SITE(67084)); t102044; }); });
(void)({ const double t102046 = 0.15; set(get(p_50539, NM(7), SITE(67085)), NM(183), Value(t102046), SITE(67086)); t102046; });
(void)({ const Value t102047 = get(p_50539, NM(7), SITE(67087)); invoke(t102047, NM(184), SITE(67088), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_50551, NM(164), SITE(67089)), TX(6482))) {
{
(void)({ const Value t102048 = self; ({ const Value t102049[] = {p_50539, c2_50551, ink2_50541, on13_50535}; invoke(t102048, NM(2607), SITE(67090), t102049, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_50551, NM(113), SITE(67091)))) {
{
(void)({ const Value t102050 = p_50539; ({ const Value t102051[] = {Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67092)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67093)), 1.0)) / 2.0))), element(get(c2_50551, NM(113), SITE(67094)), 0.0), element(get(c2_50551, NM(113), SITE(67095)), 1.0), Value(0.5), ({ Value t102055 = element(get(c2_50551, NM(160), SITE(67096)), 1.0); f7280(t102055, ({ Value t102053; t102053 = ({ const Value t102054 = F7_50557; if (t102054.none()) goto L102052; element(t102054, 1.0); }); L102052: t102053; }), undefined, tone3_50533, glow4_50534); })}; invoke(t102050, NM(113), SITE(67097), t102051, uint32_t(6)); }); });
(void)({ const Value t102056 = f7280(TX(5652), undefined, undefined, tone3_50533, glow4_50534); set(x_50532, NM(179), t102056, SITE(67098)); t102056; });
(void)({ const double t102057 = 0.15; set(x_50532, NM(183), Value(t102057), SITE(67099)); t102057; });
(void)({ const Value t102058 = x_50532; invoke(t102058, NM(184), SITE(67100), nullptr, uint32_t(0)); });
(void)({ const Value t102059 = x_50532; invoke(t102059, NM(35), SITE(67101), nullptr, uint32_t(0)); });
(void)({ const Value t102060 = p_50539; ({ const Value t102061[] = {listed({Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67102)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67103)), 1.0)) / 2.0))), add(X_50552, Value((num(element(get(c2_50551, NM(113), SITE(67104)), 0.0)) / 2.0))), Value((num(Y_50553) - (num(element(get(c2_50551, NM(113), SITE(67105)), 1.0)) / 2.0))), add(X_50552, Value((num(element(get(c2_50551, NM(113), SITE(67106)), 0.0)) / 2.0))), add(Y_50553, Value((num(element(get(c2_50551, NM(113), SITE(67107)), 1.0)) / 2.0))), Value((num(X_50552) - (num(element(get(c2_50551, NM(113), SITE(67108)), 0.0)) / 2.0))), add(Y_50553, Value((num(element(get(c2_50551, NM(113), SITE(67109)), 1.0)) / 2.0)))})}; invoke(t102060, NM(274), SITE(67110), t102061, uint32_t(1)); }); });
(void)({ const Value t102062 = x_50532; invoke(t102062, NM(317), SITE(67111), nullptr, uint32_t(0)); });
(void)({ const Value t102063 = self; ({ const Value t102064[] = {p_50539, c2_50551, ink2_50541}; invoke(t102063, NM(176), SITE(67112), t102064, uint32_t(3)); }); });
(void)({ const Value t102065 = x_50532; invoke(t102065, NM(40), SITE(67113), nullptr, uint32_t(0)); });
if (((num(kc_50536) * num(element(get(c2_50551, NM(113), SITE(67114)), 1.0))) > 15.0)) {
(void)({ const Value t102066 = self; ({ const Value t102067[] = {p_50539, c2_50551, ink2_50541}; invoke(t102066, NM(503), SITE(67115), t102067, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_50551, NM(305), SITE(67116))) && !truthy(get(c2_50551, NM(1203), SITE(67117))))) {
{
if (equal(get(c2_50551, NM(227), SITE(67118)), TX(363))) {
{
Value g_50562 = ({ const Value t102068 = x_50532; ({ const Value t102069[] = {Value((num(X_50552) - (num(r_50554) * 0.6))), Value((num(Y_50553) - num(r_50554))), add(X_50552, Value((num(r_50554) * 0.6))), add(Y_50553, r_50554)}; invoke(t102068, NM(295), SITE(67119), t102069, uint32_t(4)); }); });
(void)({ const Value t102070 = listed({listed({Value(0.0), TX(6484)}), listed({Value(0.24), TX(5594)}), listed({Value(0.45), TX(5661)}), listed({Value(0.6), TX(6071)}), listed({Value(0.8), TX(6485)}), listed({Value(1.0), TX(6486)})}); ({ const Value t102071[] = {Value(function(w7282, "", 1, {g_50562, ink2_50541, tone3_50533, glow4_50534}, 2))}; invoke(t102070, NM(21), SITE(67120), t102071, uint32_t(1)); }); });
(void)({ const Value t102072 = p_50539; ({ const Value t102073[] = {X_50552, Y_50553, Value((num(r_50554) * 1.12)), g_50562}; invoke(t102072, NM(262), SITE(67121), t102073, uint32_t(4)); }); });
(void)({ const Value t102074 = p_50539; ({ const Value t102075[] = {X_50552, Y_50553, Value((num(r_50554) * 1.02)), f7280(TX(5280), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102074, NM(262), SITE(67122), t102075, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_50551, NM(227), SITE(67123)), TX(2602)) || equal(get(c2_50551, NM(227), SITE(67124)), TX(6487)))) {
{
Value g_50565 = ({ const Value t102076 = x_50532; ({ const Value t102077[] = {X_50552, Value((num(Y_50553) - num(r_50554))), X_50552, add(Y_50553, r_50554)}; invoke(t102076, NM(295), SITE(67125), t102077, uint32_t(4)); }); });
(void)({ const Value t102078 = listed({listed({Value(0.0), TX(6488)}), listed({Value(0.5), TX(5260)}), listed({Value(1.0), TX(6489)})}); ({ const Value t102079[] = {Value(function(w7283, "", 1, {g_50565, ink2_50541, tone3_50533, glow4_50534}, 2))}; invoke(t102078, NM(21), SITE(67126), t102079, uint32_t(1)); }); });
(void)({ const Value t102080 = p_50539; ({ const Value t102081[] = {X_50552, Y_50553, Value((num(r_50554) * (equal(get(c2_50551, NM(227), SITE(67127)), TX(6487)) ? 1.045 : 1.07))), g_50565}; invoke(t102080, NM(262), SITE(67128), t102081, uint32_t(4)); }); });
(void)({ const Value t102082 = p_50539; ({ const Value t102083[] = {X_50552, Y_50553, Value((num(r_50554) * 0.995)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102082, NM(262), SITE(67129), t102083, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_50551, NM(227), SITE(67130)), TX(242))) {
{
(void)({ const Value t102084 = p_50539; ({ const Value t102085[] = {X_50552, Y_50553, Value((num(r_50554) * 1.06)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102084, NM(262), SITE(67131), t102085, uint32_t(4)); }); });
(void)({ const Value t102086 = p_50539; ({ const Value t102087[] = {X_50552, Y_50553, Value((num(r_50554) * 1.045)), Value((num(r_50554) * 0.025)), f7280(TX(5457), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102086, NM(48), SITE(67132), t102087, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_50551, NM(227), SITE(67133)), TX(6490))) {
{
(void)({ const Value t102088 = p_50539; ({ const Value t102089[] = {X_50552, Y_50553, Value((num(r_50554) * 1.05)), f7280(TX(5263), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102088, NM(262), SITE(67134), t102089, uint32_t(4)); }); });
(void)({ const Value t102090 = p_50539; ({ const Value t102091[] = {X_50552, Y_50553, Value((num(r_50554) * 1.03)), Value(({ double t102092 = (num(r_50554) * 0.03); Jmax(t102092, (0.8 / num(kc_50536))); })), f7280(TX(6491), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102090, NM(48), SITE(67135), t102091, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t102093 = p_50539; ({ const Value t102094[] = {X_50552, Y_50553, r_50554, ({ Arr* t102095 = array(1); spread(t102095, get(c2_50551, NM(160), SITE(67136))); const Value t102095r = call(face5_50558, undefined, t102095->a, uint32_t(t102095->n)); keep(t102095); t102095r; })}; invoke(t102093, NM(262), SITE(67137), t102094, uint32_t(4)); }); });
if (equal(get(c2_50551, NM(227), SITE(67138)), TX(840))) {
(void)({ const Value t102096 = p_50539; ({ const Value t102097[] = {X_50552, Y_50553, r_50554, Value(Jmax(0.14, (0.7 / num(kc_50536)))), f7280(TX(6492), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102096, NM(48), SITE(67139), t102097, uint32_t(5)); }); });
}
if (truthy(get(c2_50551, NM(371), SITE(67140)))) {
{
(void)({ const Value t102098 = x_50532; invoke(t102098, NM(35), SITE(67141), nullptr, uint32_t(0)); });
(void)({ const Value t102099 = x_50532; invoke(t102099, NM(180), SITE(67142), nullptr, uint32_t(0)); });
(void)({ const Value t102100 = x_50532; ({ const Value t102101[] = {X_50552, Y_50553, Value((num(r_50554) * 0.97)), Value(0.0), Value(G.TAU3_179)}; invoke(t102100, NM(196), SITE(67143), t102101, uint32_t(5)); }); });
(void)({ const Value t102102 = x_50532; invoke(t102102, NM(317), SITE(67144), nullptr, uint32_t(0)); });
(void)({ const Value t102103 = p_50539; ({ const Value t102104[] = {Value((num(X_50552) - num(r_50554))), add(Y_50553, Value((num(r_50554) * 0.25))), Value((2.0 * num(r_50554))), r_50554, f7280(get(c2_50551, NM(371), SITE(67145)), undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102103, NM(245), SITE(67146), t102104, uint32_t(5)); }); });
(void)({ const Value t102105 = x_50532; invoke(t102105, NM(40), SITE(67147), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_50551, NM(164), SITE(67148)), TX(5173))) {
{
{ double i_50569 = 0.0;
for (; (i_50569 < 12.0); (i_50569 = (i_50569 + 1.0))) {
{
double a2_50570 = (({ double t102107 = i_50569; (t102107 * G.TAU3_179); }) / 12.0); double C6_50571 = std::cos(a2_50570); double s2_50572 = std::sin(a2_50570); double w_50573 = ({ double t102108 = (num(r_50554) * (truthy(Jmod(i_50569, 3.0)) ? 0.035 : 0.06)); Jmax(t102108, (0.7 / num(kc_50536))); });
(void)({ const Value t102109 = p_50539; ({ const Value t102110[] = {I2_50555, Value(w_50573), add(X_50552, Value(((C6_50571 * num(r_50554)) * 0.92))), add(Y_50553, Value(((s2_50572 * num(r_50554)) * 0.92))), add(X_50552, Value(({ double t102111 = (C6_50571 * num(r_50554)); (t102111 * (truthy(Jmod(i_50569, 3.0)) ? 0.8 : 0.72)); }))), add(Y_50553, Value(({ double t102112 = (s2_50572 * num(r_50554)); (t102112 * (truthy(Jmod(i_50569, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t102109, NM(49), SITE(67149), t102110, uint32_t(6)); }); });
}
} }
double h4_50568 = (5.2 / num(kc_50536));
if ((h4_50568 < (num(r_50554) * 0.34))) {
for (Walk t102113(listed({listed({TX(6493), Value((-90.0))}), listed({TX(6494), Value(0.0)}), listed({TX(5246), Value(90.0)}), listed({TX(14), Value(180.0)})})); t102113.next();) { const Value t102114 = listOf(t102113.now()); Value s2_50574 = element(t102114, 0.0); Value a2_50575 = element(t102114, 1.0);
(void)({ const Value t102115 = self; ({ const Value t102116[] = {p_50539, s2_50574, add(X_50552, Value(({ double t102117 = std::cos(((num(a2_50575) * M_PI) / 180.0)); (t102117 * ((num(r_50554) * 0.7) - (h4_50568 * 0.55))); }))), add(Y_50553, Value(({ double t102118 = std::sin(((num(a2_50575) * M_PI) / 180.0)); (t102118 * ((num(r_50554) * 0.7) - (h4_50568 * 0.55))); }))), Value(h4_50568), I2_50555, get(c2_50551, NM(152), SITE(67150))}; invoke(t102115, NM(1808), SITE(67151), t102116, uint32_t(7)); }); });
}
}
(void)({ const Value t102119 = self; ({ const Value t102120[] = {x_50532, c2_50551}; invoke(t102119, NM(480), SITE(67152), t102120, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_50551, NM(164), SITE(67153)), TX(981))) {
continue;
}
if (truthy(get(c2_50551, NM(2040), SITE(67154)))) {
(void)({ const Value t102121 = self; ({ const Value t102122[] = {p_50539, c2_50551, ink2_50541, on13_50535}; invoke(t102121, NM(2132), SITE(67155), t102122, uint32_t(4)); }); });
} else {
{
(void)({ const Value t102123 = self; ({ const Value t102124[] = {p_50539, c2_50551, ink2_50541}; invoke(t102123, NM(176), SITE(67156), t102124, uint32_t(3)); }); });
(void)({ const Value t102125 = self; ({ const Value t102126[] = {p_50539, c2_50551, ink2_50541}; invoke(t102125, NM(503), SITE(67157), t102126, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_50551, NM(305), SITE(67158))) && !truthy(get(c2_50551, NM(1203), SITE(67159)))) && !equal(get(c2_50551, NM(227), SITE(67160)), TX(840)))) {
(void)({ const Value t102127 = self; ({ const Value t102128[] = {x_50532, c2_50551}; invoke(t102127, NM(480), SITE(67161), t102128, uint32_t(2)); }); });
}
}
}
return undefined;
}
// ink2 7999
Value f7280(Value day17_50548, Value night11_50549, Value a2_50550, Value tone3_50533, Value glow4_50534) { Globals& G = *now_; 
return ({ const Value t102134[] = {f7278(day17_50548, night11_50549, tone3_50533, glow4_50534), a2_50550}; call(G.css_185, undefined, t102134, uint32_t(2)); });
}
Value w7280(const Call& c) { (void)c; const Value tone3_50533 = c.fn->held_()[0]; const Value glow4_50534 = c.fn->held_()[1]; return Value(f7280(c[0], c[1], c[2], tone3_50533, glow4_50534)); }
// function 8045
Value w7282(const Call& c) { (void)c;   const Value g_50562 = c.fn->held_()[0]; const Value ink2_50541 = c.fn->held_()[1]; const Value tone3_50533 = c.fn->held_()[2]; const Value glow4_50534 = c.fn->held_()[3];  const Value t102147 = listOf(c[0]); Value a2_50563 = element(t102147, 0.0); Value q2_50564 = element(t102147, 1.0); 
return ({ const Value t102148 = g_50562; ({ const Value t102149[] = {a2_50563, f7280(q2_50564, undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102148, NM(45), SITE(67166), t102149, uint32_t(2)); }); });
}
// mark 8567
Value w7345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50866 = c[0]; 
if (!truthy(get(self, NM(132), SITE(67937)))) {
return undefined;
}
Value t_50867 = call(G.now_234, undefined, nullptr, uint32_t(0)); double d_50868 = (num(t_50867) - num(get(self, NM(2676), SITE(67938))));
(void)({ const Value t102954 = t_50867; set(self, NM(2676), t102954, SITE(67939)); t102954; });
(void)({ Value t102957 = get(self, NM(254), SITE(67941)); ({ const Value t102956 = add(({ const Value t102955 = element(get(self, NM(254), SITE(67940)), k_50866); truthy(t102955) ? t102955 : Value(0.0); }), Value(d_50868)); put(t102957, k_50866, t102956); t102956; }); });
return undefined;
}
// parts2 8762
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value A3_50941 = c[0]; Value s2_50942 = c[1]; Value key7_50943 = c[2]; 
if (!truthy(A3_50941)) {
return G.START_244;
}
Value M7_50944 = get(A3_50941, NM(1731), SITE(68190)); Value sky2_50945 = get(M7_50944, NM(347), SITE(68191)); double land2_50946 = ({ double t103207 = (0.67 * num(({ const Value t103205[] = {get(M7_50944, NM(218), SITE(68192)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(700.0)), Value(100.0)}; call(G.span_248, undefined, t103205, uint32_t(4)); }))); (t103207 + (0.33 * num(({ const Value t103206[] = {get(M7_50944, NM(785), SITE(68193)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(700.0)), Value(200.0)}; call(G.span_248, undefined, t103206, uint32_t(4)); })))); }); bool up6_50947 = less(get(M7_50944, NM(1889), SITE(68194)), Value(0.0), 1);
Value v_50948 = listed({Value((equal(get(M7_50944, NM(2705), SITE(68195)), null) ? 0.0 : 1.0)), Value((up6_50947 ? land2_50946 : 0.0)), (up6_50947 ? ({ const Value t103208[] = {get(M7_50944, NM(218), SITE(68196)), Value((num(s2_50942) - 30.0)), add(s2_50942, Value(260.0)), Value(100.0), G.built_249}; call(G.span_248, undefined, t103208, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_50945) ? 0.0 : (truthy(element(get(sky2_50945, NM(164), SITE(68198)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t103209 = get(sky2_50945, NM(2706), SITE(68197)); truthy(t103209) ? t103209 : Value(0.0); })))))), Value((truthy(({ Value t103211; t103211 = ({ const Value t103214 = ({ const Value t103212 = get(M7_50944, NM(1431), SITE(68199)); ({ const Value t103213[] = {key7_50943}; invoke(t103212, NM(197), SITE(68200), t103213, uint32_t(1)); }); }); if (t103214.none()) goto L103210; get(t103214, NM(715), SITE(68201)); }); L103210: t103211; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_50941, NM(4), SITE(68202)), NM(123), SITE(68203)))) {
return ({ const Value t103215 = G.WORDS_243; ({ const Value t103216[] = {Value(function(w7371, "", 2, {v_50948}, 2))}; invoke(t103215, NM(16), SITE(68204), t103216, uint32_t(1)); }); });
}
return ({ const Value t103217 = G.WORDS_243; ({ const Value t103218[] = {Value(function(w7372, "", 2, {v_50948}, 2))}; invoke(t103217, NM(16), SITE(68205), t103218, uint32_t(1)); }); });
}
// soilOf 9053
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51081 = c[0]; Value R5_51082 = c[1]; 
return ({ const Value t103491 = ({ const Value t103490 = get(R5_51082, NM(1327), SITE(68366)); truthy(t103490) ? t103490 : ({ Value t103487; t103487 = ({ const Value t103489 = ({ Value t103488 = G.DIRT_287; element(t103488, get(land2_51081, NM(50), SITE(68367))); }); if (t103489.none()) goto L103486; get(t103489, NM(194), SITE(68368)); }); L103486: t103487; }); }); truthy(t103491) ? t103491 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// letter 9603
Value w7454(const Call& c) { (void)c;     Value s2_51493 = c[0]; 
return glue({TX(6554), s2_51493, TX(6555)});
}
// function 10861
Value w7538(const Call& c) { (void)c;   const Value f3_51755 = c.fn->held_()[0];  Value i_51757 = c[0]; 
return ({ const Value t104635[] = {({ const Value t104636 = f3_51755; ({ const Value t104637[] = {i_51757, add(i_51757, Value(2.0))}; invoke(t104636, NM(232), SITE(69243), t104637, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69242)), undefined, t104635, uint32_t(2)); });
}
// toFro 11379
Value w7545(const Call& c) { (void)c;     Value K_51778 = c[0]; Value reach8_51779 = c[1]; Value speed_51780 = c[2]; Value t104648 = c[3]; if (t104648.undef()) t104648 = Value(0.0); Value ph_51781 = t104648; 
double T5_51782 = ((num(reach8_51779) * 2.0) / num(speed_51780)); double u_51783 = Jmod(num(add(Value((num(get(K_51778, NM(154), SITE(69252))) / T5_51782)), ph_51781)), 2.0); double go4_51784 = ((u_51783 < 1.0) ? u_51783 : (2.0 - u_51783));
return made(SHAPE(1284), {Value((((go4_51784 - 0.5) * 2.0) * num(reach8_51779))), Value(((u_51783 < 1.0) ? 1.0 : (-1.0))), Value(((go4_51784 * num(reach8_51779)) * 2.0))});
}
// mirror 11515
Value w7549(const Call& c) { Globals& G = *now_; (void)c;     Value K_51808 = c[0]; Value P15_51809 = c[1]; Value a2_51810 = c[2]; Value b_51811 = c[3]; Value h4_51812 = c[4]; Value t104682 = c[5]; if (t104682.undef()) t104682 = Value(0.0); Value y_51813 = t104682; 
return ({ const Value t104683[] = {K_51808, Value(({ Value t104688 = ({ const Value t104684 = P15_51809; ({ const Value t104685[] = {a2_51810}; invoke(t104684, NM(114), SITE(69276), t104685, uint32_t(1)); }); }); Jmin(num(t104688), num(({ const Value t104686 = P15_51809; ({ const Value t104687[] = {b_51811}; invoke(t104686, NM(114), SITE(69277), t104687, uint32_t(1)); }); }))); })), Value(({ Value t104693 = ({ const Value t104689 = P15_51809; ({ const Value t104690[] = {a2_51810}; invoke(t104689, NM(114), SITE(69278), t104690, uint32_t(1)); }); }); Jmax(num(t104693), num(({ const Value t104691 = P15_51809; ({ const Value t104692[] = {b_51811}; invoke(t104691, NM(114), SITE(69279), t104692, uint32_t(1)); }); }))); })), ({ const Value t104694 = P15_51809; ({ const Value t104695[] = {y_51813}; invoke(t104694, NM(271), SITE(69280), t104695, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_51812) * num(get(P15_51809, NM(265), SITE(69281)))))), get(P15_51809, NM(265), SITE(69282))}; call(G.mirrorPx_470, undefined, t104683, uint32_t(6)); });
}
// make 11948
Value w7586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51911 = c[0]; Value kind3_51912 = c[1]; Value name_51913 = c[2]; Value i_51914 = c[3]; Value t104833 = c[4]; if (t104833.undef()) t104833 = Value(0.0); Value t_51915 = t104833; 
Value w_51916 = get(self, NM(4), SITE(69398)); Value sd_51917 = get(w_51916, NM(137), SITE(69399)); Value k_51919 = element(G.KIND3_510, kind3_51912); Value RG_51920 = get(get(w_51916, NM(79), SITE(69400)), NM(419), SITE(69401)); Value half6_51921 = ({ const Value t104834[] = {f7587(2.0, sd_51917, i_51914, t_51915), get(k_51919, NM(371), SITE(69402))}; call(G.pick_513, undefined, t104834, uint32_t(2)); }); Value near13_51922 = ({ const Value t104835[] = {f7587(3.0, sd_51917, i_51914, t_51915), get(k_51919, NM(218), SITE(69403))}; call(G.pick_513, undefined, t104835, uint32_t(2)); }); Value b_51923 = made(SHAPE(1285), {s2_51911, kind3_51912, k_51919, half6_51921, near13_51922, (truthy(get(k_51919, NM(362), SITE(69406))) ? add(near13_51922, ({ const Value t104836[] = {f7587(4.0, sd_51917, i_51914, t_51915), get(k_51919, NM(326), SITE(69404))}; call(G.pick_513, undefined, t104836, uint32_t(2)); })) : Value((num(near13_51922) * num(({ const Value t104837[] = {f7587(4.0, sd_51917, i_51914, t_51915), get(k_51919, NM(363), SITE(69405))}; call(G.pick_513, undefined, t104837, uint32_t(2)); }))))), add(Value((num(i_51914) * 7.0)), t_51915), name_51913});
for (Walk t104838(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t104838.next();) { Value u_51925 = t104838.now();
{
Value R5_51926 = ({ const Value t104839 = w_51916; ({ const Value t104840[] = {add(s2_51911, Value((num(u_51925) * num(half6_51921))))}; invoke(t104839, NM(427), SITE(69407), t104840, uint32_t(1)); }); });
for (Walk t104841(listed({element(R5_51926, 0.0), element(R5_51926, 1.0)})); t104841.next();) { Value q2_51927 = t104841.now();
if (truthy(({ const bool t104845 = !equal(q2_51927, name_51913); !t104845 ? Value(t104845) : ({ const Value t104844 = ({ const Value t104843 = ({ const Value t104842 = get(element(RG_51920, q2_51927), NM(488), SITE(69408)); truthy(t104842) ? t104842 : get(element(RG_51920, q2_51927), NM(448), SITE(69409)); }); truthy(t104843) ? t104843 : get(element(RG_51920, q2_51927), NM(130), SITE(69410)); }); truthy(t104844) ? t104844 : get(element(RG_51920, q2_51927), NM(159), SITE(69411)); }); }))) {
return null;
}
}
}
}
for (Walk t104846(({ const Value t104847 = w_51916; ({ const Value t104848[] = {Value(((num(s2_51911) - (num(half6_51921) * 1.2)) - 300.0)), add(add(s2_51911, Value((num(half6_51921) * 1.2))), Value(300.0))}; invoke(t104847, NM(75), SITE(69412), t104848, uint32_t(2)); }); })); t104846.next();) { Value o_51928 = t104846.now();
{
Value a2_51929 = get(o_51928, NM(78), SITE(69413)); Value e_51930 = ({ const Value t104849 = get(o_51928, NM(76), SITE(69414)); !t104849.none() ? t104849 : get(o_51928, NM(78), SITE(69415)); });
if (equal(get(o_51928, NM(57), SITE(69416)), TX(204))) {
{
if (((equal(get(o_51928, NM(116), SITE(69417)), TX(213)) && !equal(kind3_51912, TX(2232))) || ((({ Value t104850 = get(o_51928, NM(139), SITE(69418)); less(t104850, Value((num(near13_51922) * 0.62)), 1); }) && ({ Value t104851 = get(o_51928, NM(139), SITE(69419)); less(t104851, Value((num(get(b_51923, NM(363), SITE(69420))) * 1.12)), 0); })) && ({ double t104852 = std::fabs((num(a2_51929) - num(s2_51911))); less(Value(t104852), add(half6_51921, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_51928, NM(57), SITE(69421)), TX(65)) || equal(get(o_51928, NM(57), SITE(69422)), TX(48))) || equal(get(o_51928, NM(57), SITE(69423)), TX(41))) || equal(get(o_51928, NM(57), SITE(69424)), TX(42))) || equal(get(o_51928, NM(57), SITE(69425)), TX(61))) || equal(get(o_51928, NM(57), SITE(69426)), TX(49))) && less(e_51930, Value(((num(s2_51911) - num(half6_51921)) - 60.0)), 1)) && less(a2_51929, add(add(s2_51911, half6_51921), Value(60.0)), 0)) && !(less(near13_51922, Value(2000.0), 1) && !equal(get(o_51928, NM(57), SITE(69427)), TX(61))))) {
return null;
}
}
}
}
{ double q2_51931 = 0.0;
for (; (q2_51931 < 4.0); (q2_51931 = (q2_51931 + 1.0)), (void)({ const Value t104853 = b_51923; const Value t104855 = get(t104853, NM(371), SITE(69428)); const double t104856 = (num(t104855) * 0.7); set(t104853, NM(371), Value(t104856), SITE(69429)); t104856; })) {
if (truthy(({ const Value t104858 = self; ({ const Value t104859[] = {b_51923, ({ const Value t104860[] = {f7587(5.0, sd_51917, i_51914, t_51915), get(k_51919, NM(479), SITE(69430))}; call(G.pick_513, undefined, t104860, uint32_t(2)); })}; invoke(t104858, NM(449), SITE(69431), t104859, uint32_t(2)); }); }))) {
return b_51923;
}
} }
return null;
}
// hallig 12596
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_52205 = c[0]; Value i_52206 = c[1]; Value T5_52207 = c[2]; 
const Value t105603 = T5_52207; needObject(t105603); Value r_52208 = get(t105603, NM(158), SITE(69955)); double m3_52209 = Jmax(num(get(T5_52207, NM(265), SITE(69956))), 0.3); Value y_52210 = ({ const Value t105604 = K_52205; ({ const Value t105605[] = {Value(0.0), get(i_52206, NM(139), SITE(69957))}; invoke(t105604, NM(324), SITE(69958), t105605, uint32_t(2)); }); }); Value P15_52211 = ({ const Value t105606[] = {K_52205, get(T5_52207, NM(114), SITE(69959)), y_52210, Value(m3_52209), get(T5_52207, NM(49), SITE(69960))}; call(G.pen_531, undefined, t105606, uint32_t(5)); });
(void)({ const double t105607 = 0.8; set(get(K_52205, NM(160), SITE(69961)), NM(183), Value(t105607), SITE(69962)); t105607; });
(void)({ const Value t105608 = P15_52211; ({ const Value t105609[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t105610 = K_52205; ({ const Value t105611[] = {({ const Value t105612 = K_52205; ({ const Value t105613[] = {get(i_52206, NM(139), SITE(69963)), ({ const Value t105614 = K_52205; ({ const Value t105615[] = {({ const Value t105616 = get(K_52205, NM(192), SITE(69964)); ({ const Value t105617[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t105616, NM(297), SITE(69965), t105617, uint32_t(1)); }); })}; invoke(t105614, NM(310), SITE(69966), t105615, uint32_t(1)); }); })}; invoke(t105612, NM(313), SITE(69967), t105613, uint32_t(2)); }); })}; invoke(t105610, NM(263), SITE(69968), t105611, uint32_t(1)); }); })}; invoke(t105608, NM(275), SITE(69969), t105609, uint32_t(2)); }); });
{ double e_52212 = 0.0;
for (; (e_52212 < 4.0); (e_52212 = (e_52212 + 1.0))) {
{
double a2_52213 = ((-23.0) + (e_52212 * 12.4)); double w_52214 = (8.0 + (3.0 * num(({ const Value t105619[] = {Value(e_52212)}; call(r_52208, undefined, t105619, uint32_t(1)); }))));
(void)({ const Value t105620 = P15_52211; ({ const Value t105621[] = {Value(a2_52213), Value(6.6), Value(w_52214), Value(4.0), ({ const Value t105622 = T5_52207; ({ const Value t105623[] = {(less(({ const Value t105624[] = {Value((e_52212 + 9.0))}; call(r_52208, undefined, t105624, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t105622, NM(270), SITE(69970), t105623, uint32_t(1)); }); })}; invoke(t105620, NM(113), SITE(69971), t105621, uint32_t(5)); }); });
(void)({ const Value t105625 = P15_52211; ({ const Value t105626[] = {listed({listed({Value((a2_52213 - 0.8)), Value(10.4)}), listed({Value((a2_52213 + 2.0)), Value(16.0)}), listed({Value(((a2_52213 + w_52214) - 2.0)), Value(16.0)}), listed({Value(((a2_52213 + w_52214) + 0.8)), Value(10.4)})}), ({ const Value t105627 = T5_52207; ({ const Value t105628[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t105627, NM(270), SITE(69972), t105628, uint32_t(1)); }); })}; invoke(t105625, NM(275), SITE(69973), t105626, uint32_t(2)); }); });
}
} }
(void)({ Value t105632 = get(K_52205, NM(160), SITE(69975)); ({ const Value t105631 = ({ const Value t105629 = T5_52207; ({ const Value t105630[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t105629, NM(270), SITE(69974), t105630, uint32_t(1)); }); }); set(t105632, NM(27), t105631, SITE(69976)); t105631; }); });
(void)({ const Value t105633 = get(K_52205, NM(160), SITE(69977)); invoke(t105633, NM(180), SITE(69978), nullptr, uint32_t(0)); });
(void)({ const Value t105634 = get(K_52205, NM(160), SITE(69979)); ({ const Value t105635[] = {({ const Value t105636 = P15_52211; ({ const Value t105637[] = {Value(30.0)}; invoke(t105636, NM(114), SITE(69980), t105637, uint32_t(1)); }); }), ({ const Value t105638 = P15_52211; ({ const Value t105639[] = {Value(9.6)}; invoke(t105638, NM(271), SITE(69981), t105639, uint32_t(1)); }); }), Value((3.6 * m3_52209)), Value(0.0), Value(G.TAU10_526)}; invoke(t105634, NM(196), SITE(69982), t105635, uint32_t(5)); }); });
(void)({ const Value t105640 = get(K_52205, NM(160), SITE(69983)); invoke(t105640, NM(182), SITE(69984), nullptr, uint32_t(0)); });
if (less(get(get(K_52205, NM(192), SITE(69985)), NM(224), SITE(69986)), Value(0.01), 1)) {
{
(void)({ Value t105644 = get(K_52205, NM(160), SITE(69988)); ({ const Value t105643 = ({ const Value t105641 = T5_52207; ({ const Value t105642[] = {Value(0.9)}; invoke(t105641, NM(225), SITE(69987), t105642, uint32_t(1)); }); }); set(t105644, NM(27), t105643, SITE(69989)); t105643; }); });
for (Walk t105645(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t105645.next();) { Value a2_52215 = t105645.now();
(void)({ const Value t105646 = get(K_52205, NM(160), SITE(69990)); ({ const Value t105647[] = {({ const Value t105648 = P15_52211; ({ const Value t105649[] = {a2_52215}; invoke(t105648, NM(114), SITE(69991), t105649, uint32_t(1)); }); }), ({ const Value t105650 = P15_52211; ({ const Value t105651[] = {Value(9.4)}; invoke(t105650, NM(271), SITE(69992), t105651, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t105646, NM(46), SITE(69993), t105647, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 12681
Value w7646(const Call& c) { (void)c;   const double X_52315 = num(c.fn->held_()[0]);  Value q2_52317 = c[0]; 
return Value(((equal(get(q2_52317, NM(57), SITE(70193)), TX(61)) && (X_52315 > (num(get(q2_52317, NM(78), SITE(70194))) - 40.0))) && less(Value(X_52315), add(get(q2_52317, NM(76), SITE(70195)), Value(40.0)), 0)));
}
// at15 12699
Value f7653(Value u_52354, Value v_52355, Value L1_52339, Value R1_52340, Value l2_52341, Value r22_52342, Value ya_52343, Value yb_52344, Value yc_52345, Value yd_52346) { Globals& G = *now_; 
return listed({({ const Value t105945[] = {({ const Value t105946[] = {L1_52339, R1_52340, u_52354}; call(G.mix3_257, undefined, t105946, uint32_t(3)); }), ({ const Value t105947[] = {l2_52341, r22_52342, u_52354}; call(G.mix3_257, undefined, t105947, uint32_t(3)); }), v_52355}; call(G.mix3_257, undefined, t105945, uint32_t(3)); }), ({ const Value t105948[] = {({ const Value t105949[] = {ya_52343, yb_52344, u_52354}; call(G.mix3_257, undefined, t105949, uint32_t(3)); }), ({ const Value t105950[] = {yc_52345, yd_52346, u_52354}; call(G.mix3_257, undefined, t105950, uint32_t(3)); }), v_52355}; call(G.mix3_257, undefined, t105948, uint32_t(3)); })});
}
// paintChurch 13211
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52529 = c[0]; Value kind3_52530 = c[1]; Value G17_52531 = c[2]; Value r_52532 = c[3]; Value seed2_52533 = c[4]; 
return ({ const Value t106409 = P15_52529; ({ const Value t106410[] = {Value(Jmax(0.0, ((num(G17_52531) - num(get(element(G.CHURCH_564, kind3_52530), NM(4), SITE(70439)))) / 2.0))), Value(function(w7687, "", 0, {kind3_52530, P15_52529, r_52532, seed2_52533}, 2))}; invoke(t106409, NM(272), SITE(70440), t106410, uint32_t(2)); }); });
}
// function 14181
Value w7816(const Call& c) { (void)c;     Value __53105 = c[0]; Value e_53106 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_53106) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_53106) * 0.4))), Value(0.42)})});
}
// function 14349
Value w7841(const Call& c) { (void)c;     Value y_53230 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_53230) - 3.9) * 1.02))), y_53230}), listed({Value((14.9 - ((num(y_53230) - 3.9) * 1.02))), y_53230})});
}
// balloonup 15905
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value K_53944 = c[0]; Value q2_53945 = c[1]; Value T5_53946 = c[2]; 
const Value t110282 = K_53944; needObject(t110282); Value c2_53947 = get(t110282, NM(160), SITE(73083)); const Value t110283 = T5_53946; needObject(t110283); Value x_53948 = get(t110283, NM(7), SITE(73084)); Value y_53949 = get(t110283, NM(8), SITE(73085)); Value m3_53950 = get(t110283, NM(265), SITE(73086)); double up6_53951 = (4.0 + (3.0 * std::sin(num(({ double t110284 = (num(get(K_53944, NM(154), SITE(73087))) * 0.05); add(Value(t110284), get(q2_53945, NM(141), SITE(73088))); }))))); double R5_53952 = (8.5 * num(m3_53950)); double Y_53953 = (num(y_53949) - ((up6_53951 + 17.0) * num(m3_53950)));
{ double e_53954 = 0.0;
for (; (e_53954 < 7.0); (e_53954 = (e_53954 + 1.0))) {
{
(void)({ const Value t110288 = ({ const Value t110286 = T5_53946; ({ const Value t110287[] = {(truthy(double(i32(e_53954) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t110286, NM(182), SITE(73089), t110287, uint32_t(1)); }); }); set(c2_53947, NM(27), t110288, SITE(73090)); t110288; });
(void)({ const Value t110289 = c2_53947; invoke(t110289, NM(180), SITE(73091), nullptr, uint32_t(0)); });
(void)({ const Value t110290 = c2_53947; ({ const Value t110291[] = {x_53948, Value(Y_53953), Value((R5_53952 * (1.0 - (e_53954 / 7.0)))), Value((R5_53952 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110290, NM(181), SITE(73092), t110291, uint32_t(7)); }); });
(void)({ const Value t110292 = c2_53947; invoke(t110292, NM(182), SITE(73093), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110293 = get(T5_53946, NM(269), SITE(73094)); set(c2_53947, NM(179), t110293, SITE(73095)); t110293; });
(void)({ const double t110294 = 0.8; set(c2_53947, NM(183), Value(t110294), SITE(73096)); t110294; });
(void)({ const Value t110295 = c2_53947; invoke(t110295, NM(180), SITE(73097), nullptr, uint32_t(0)); });
(void)({ const Value t110296 = c2_53947; ({ const Value t110297[] = {x_53948, Value(Y_53953), Value(R5_53952), Value((R5_53952 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110296, NM(181), SITE(73098), t110297, uint32_t(7)); }); });
(void)({ const Value t110298 = c2_53947; ({ const Value t110299[] = {Value((num(x_53948) - (R5_53952 * 0.5))), Value((Y_53953 + (R5_53952 * 0.94)))}; invoke(t110298, NM(187), SITE(73099), t110299, uint32_t(2)); }); });
(void)({ const Value t110300 = c2_53947; ({ const Value t110301[] = {Value((num(x_53948) - (0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950))))}; invoke(t110300, NM(186), SITE(73100), t110301, uint32_t(2)); }); });
(void)({ const Value t110302 = c2_53947; ({ const Value t110303[] = {add(x_53948, Value((R5_53952 * 0.5))), Value((Y_53953 + (R5_53952 * 0.94)))}; invoke(t110302, NM(187), SITE(73101), t110303, uint32_t(2)); }); });
(void)({ const Value t110304 = c2_53947; ({ const Value t110305[] = {add(x_53948, Value((0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950))))}; invoke(t110304, NM(186), SITE(73102), t110305, uint32_t(2)); }); });
(void)({ const Value t110306 = c2_53947; invoke(t110306, NM(184), SITE(73103), nullptr, uint32_t(0)); });
(void)({ const Value t110309 = ({ const Value t110307 = T5_53946; ({ const Value t110308[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t110307, NM(182), SITE(73104), t110308, uint32_t(1)); }); }); set(c2_53947, NM(27), t110309, SITE(73105)); t110309; });
(void)({ const Value t110310 = c2_53947; ({ const Value t110311[] = {Value((num(x_53948) - (0.8 * num(m3_53950)))), Value((num(y_53949) - ((up6_53951 + 1.4) * num(m3_53950)))), Value((1.6 * num(m3_53950))), Value((1.3 * num(m3_53950)))}; invoke(t110310, NM(46), SITE(73106), t110311, uint32_t(4)); }); });
for (Walk t110312(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t110312.next();) { Value e_53955 = t110312.now();
(void)({ const Value t110313 = K_53944; ({ const Value t110314[] = {add(get(q2_53945, NM(78), SITE(73107)), e_53955), get(q2_53945, NM(139), SITE(73108)), ({ Obj* t110315 = object(3); copyInto(t110315, ({ const Value t110316 = K_53944; ({ const Value t110317[] = {add(get(q2_53945, NM(141), SITE(73109)), e_53955)}; invoke(t110316, NM(379), SITE(73110), t110317, uint32_t(1)); }); })); t110315->put(NM(144), TX(1291)); t110315->put(NM(145), Value((less(e_53955, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t110315}; })}; invoke(t110313, NM(157), SITE(73111), t110314, uint32_t(3)); }); });
}
return undefined;
}
// forester 16075
Value w7966(const Call& c) { Globals& G = *now_; (void)c;     Value K_54019 = c[0]; Value q2_54020 = c[1]; Value T5_54021 = c[2]; 
(void)({ const Value t110602 = G.littles2_695; ({ const Value t110603[] = {K_54019, q2_54020, T5_54021}; invoke(t110602, NM(2732), SITE(73332), t110603, uint32_t(3)); }); });
const Value t110604 = K_54019; needObject(t110604); Value c2_54022 = get(t110604, NM(160), SITE(73333)); const Value t110605 = T5_54021; needObject(t110605); Value m3_54023 = get(t110605, NM(265), SITE(73334));
{ double j_54024 = 0.0;
for (; (j_54024 < 4.0); (j_54024 = (j_54024 + 1.0))) {
{
const Value t110610 = listOf(({ const Value t110607 = T5_54021; ({ const Value t110608[] = {({ Value t110609 = add(get(q2_54020, NM(78), SITE(73335)), Value(5.0)); add(t110609, Value((Jmod(j_54024, 3.0) * 0.2))); })}; invoke(t110607, NM(54), SITE(73336), t110608, uint32_t(1)); }); })); Value x_54025 = element(t110610, 0.0); Value y_54026 = element(t110610, 1.0);
(void)({ const Value t110613 = ({ const Value t110611 = T5_54021; ({ const Value t110612[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t110611, NM(182), SITE(73337), t110612, uint32_t(1)); }); }); set(c2_54022, NM(179), t110613, SITE(73338)); t110613; });
(void)({ const double t110614 = Jmax(1.4, (0.34 * num(m3_54023))); set(c2_54022, NM(183), Value(t110614), SITE(73339)); t110614; });
(void)({ const Value t110615 = c2_54022; invoke(t110615, NM(180), SITE(73340), nullptr, uint32_t(0)); });
(void)({ const Value t110616 = c2_54022; ({ const Value t110617[] = {x_54025, Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023))))}; invoke(t110616, NM(187), SITE(73341), t110617, uint32_t(2)); }); });
(void)({ const Value t110618 = c2_54022; ({ const Value t110619[] = {add(x_54025, Value((6.0 * num(m3_54023)))), Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023))))}; invoke(t110618, NM(186), SITE(73342), t110619, uint32_t(2)); }); });
(void)({ const Value t110620 = c2_54022; invoke(t110620, NM(184), SITE(73343), nullptr, uint32_t(0)); });
(void)({ const Value t110623 = ({ const Value t110621 = T5_54021; ({ const Value t110622[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t110621, NM(182), SITE(73344), t110622, uint32_t(1)); }); }); set(c2_54022, NM(27), t110623, SITE(73345)); t110623; });
(void)({ const Value t110624 = get(T5_54021, NM(269), SITE(73346)); set(c2_54022, NM(179), t110624, SITE(73347)); t110624; });
(void)({ const double t110625 = 0.6; set(c2_54022, NM(183), Value(t110625), SITE(73348)); t110625; });
(void)({ const Value t110626 = c2_54022; invoke(t110626, NM(180), SITE(73349), nullptr, uint32_t(0)); });
(void)({ const Value t110627 = c2_54022; ({ const Value t110628[] = {x_54025, Value((num(y_54026) - ((0.2 + (j_54024 * 0.34)) * num(m3_54023)))), Value((0.1 * num(m3_54023))), Value((0.17 * num(m3_54023))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110627, NM(181), SITE(73350), t110628, uint32_t(7)); }); });
(void)({ const Value t110629 = c2_54022; invoke(t110629, NM(182), SITE(73351), nullptr, uint32_t(0)); });
(void)({ const Value t110630 = c2_54022; invoke(t110630, NM(184), SITE(73352), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110631 = K_54019; ({ const Value t110632[] = {add(get(q2_54020, NM(78), SITE(73353)), Value(4.2)), get(q2_54020, NM(139), SITE(73354)), made(SHAPE(1313), {TX(6686), TX(6687), Value(1.0), TX(6688), TX(951), Value(1.0)})}; invoke(t110631, NM(157), SITE(73355), t110632, uint32_t(3)); }); });
return undefined;
}
// settlement 16659
Value w7995(const Call& c) { Globals& G = *now_; (void)c;     Value K_54243 = c[0]; Value i_54244 = c[1]; Value T5_54245 = c[2]; 
double n3_54246 = (4.0 + double(i32((num(({ const Value t111219 = T5_54245; ({ const Value t111220[] = {Value(1.0)}; invoke(t111219, NM(158), SITE(73768), t111220, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_54247 = double(i32((num(({ const Value t111221 = T5_54245; ({ const Value t111222[] = {Value(2.0)}; invoke(t111221, NM(158), SITE(73769), t111222, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_54248 = 0.0;
for (; (e_54248 < n3_54246); (e_54248 = (e_54248 + 1.0))) {
{
Value P15_54249 = f139(K_54243, T5_54245, made(SHAPE(1326), {Value(((e_54248 - (n3_54246 / 2.0)) * 16.5)), Value(1.0)})); Value s2_54250 = ({ Value t111224 = get(i_54244, NM(137), SITE(73770)); add(t111224, Value((e_54248 * 7.0))); }); Value wall5_54251 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_54247);
(void)({ const Value t111225 = P15_54249; ({ const Value t111226[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall5_54251, G.TILE_464, Value(1.6)}; invoke(t111225, NM(96), SITE(73771), t111226, uint32_t(8)); }); });
(void)({ const Value t111227 = P15_54249; ({ const Value t111228[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_54247) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall5_54251)}; invoke(t111227, NM(275), SITE(73772), t111228, uint32_t(2)); }); });
(void)({ const Value t111229 = P15_54249; ({ const Value t111230[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_54250, made(SHAPE(31), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t111229, NM(284), SITE(73773), t111230, uint32_t(10)); }); });
(void)({ const Value t111231 = P15_54249; ({ const Value t111232[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_54250, Value(1.0))}; invoke(t111231, NM(284), SITE(73774), t111232, uint32_t(9)); }); });
(void)({ const Value t111233 = P15_54249; ({ const Value t111234[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t111233, NM(113), SITE(73775), t111234, uint32_t(5)); }); });
(void)({ const Value t111235 = P15_54249; ({ const Value t111236[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t111235, NM(113), SITE(73776), t111236, uint32_t(5)); }); });
if ((less(({ const Value t111237[] = {s2_54250, Value(3.0)}; call(G.hash_260, undefined, t111237, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_54243, NM(273), SITE(73777))))) {
(void)({ const Value t111238 = P15_54249; ({ const Value t111239[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t111240[] = {get(get(K_54243, NM(151), SITE(73778)), NM(135), SITE(73779)), Value(14.0), Value(6.0)}; call(G.ease_259, undefined, t111240, uint32_t(3)); })))), Value(5.0)}; invoke(t111238, NM(290), SITE(73780), t111239, uint32_t(7)); }); });
}
if (less(get(T5_54245, NM(265), SITE(73781)), Value(1.6), 1)) {
(void)({ const Value t111241 = P15_54249; ({ const Value t111242[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t111241, NM(275), SITE(73782), t111242, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// fountain 18570
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value K_55283 = c[0]; Value X_55284 = c[1]; Value z_55285 = c[2]; Value h4_55286 = c[3]; 
double m3_55287 = ({ Value t114042 = get(K_55283, NM(202), SITE(75446)); (num(t114042) / num(add(z_55285, get(K_55283, NM(314), SITE(75447))))); }); Value P15_55288 = f139(K_55283, made(SHAPE(38), {({ const Value t114043 = K_55283; ({ const Value t114044[] = {X_55284, z_55285}; invoke(t114043, NM(323), SITE(75448), t114044, uint32_t(2)); }); }), add(({ const Value t114045 = K_55283; ({ const Value t114046[] = {({ const Value t114047 = get(K_55283, NM(150), SITE(75449)); ({ const Value t114048[] = {X_55284}; invoke(t114047, NM(42), SITE(75450), t114048, uint32_t(1)); }); }), z_55285}; invoke(t114045, NM(324), SITE(75451), t114046, uint32_t(2)); }); }), Value(2.0)), Value(m3_55287), ({ const Value t114049[] = {K_55283}; call(G.near_530, undefined, t114049, uint32_t(1)); }), get(K_55283, NM(269), SITE(75452)), Value(function(w8138, "r", 0, {h4_55286}, 2))}), undefined);
(void)({ const Value t114050 = P15_55288; ({ const Value t114051[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.1), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114050, NM(113), SITE(75453), t114051, uint32_t(5)); }); });
(void)({ const Value t114052 = P15_55288; ({ const Value t114053[] = {Value((-0.5)), Value(1.0), Value(1.0), Value(5.0), listed({Value(186.0), Value(158.0), Value(130.0)})}; invoke(t114052, NM(285), SITE(75454), t114053, uint32_t(5)); }); });
(void)({ const Value t114054 = P15_55288; ({ const Value t114055[] = {Value((-0.75)), Value(5.9), Value(1.5), Value(0.35), listed({Value(176.0), Value(150.0), Value(126.0)})}; invoke(t114054, NM(113), SITE(75455), t114055, uint32_t(5)); }); });
(void)({ const Value t114056 = P15_55288; ({ const Value t114057[] = {listed({listed({listed({Value(0.62), Value(6.2)}), listed({Value(0.62), Value(9.3)})})}), listed({Value(92.0), Value(120.0), Value(106.0)}), Value(Jmax(1.0, (0.1 * m3_55287)))}; invoke(t114056, NM(276), SITE(75456), t114057, uint32_t(3)); }); });
(void)({ const Value t114058 = P15_55288; ({ const Value t114059[] = {listed({listed({Value(0.62), Value(9.2)}), listed({Value(1.7), Value(9.05)}), listed({Value(1.45), Value(8.75)}), listed({Value(1.7), Value(8.45)}), listed({Value(0.62), Value(8.35)})}), listed({Value(92.0), Value(126.0), Value(110.0)})}; invoke(t114058, NM(275), SITE(75457), t114059, uint32_t(2)); }); });
(void)({ const Value t114060 = P15_55288; ({ const Value t114061[] = {listed({listed({Value((-0.4)), Value(6.2)}), listed({Value((-0.3)), Value(7.2)}), listed({Value((-0.46)), Value(7.5)}), listed({Value((-0.28)), Value(7.95)}), listed({Value(0.28), Value(7.95)}), listed({Value(0.64), Value(7.4)}), listed({Value(0.34), Value(7.2)}), listed({Value(0.42), Value(6.2)})}), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114060, NM(275), SITE(75458), t114061, uint32_t(2)); }); });
(void)({ const Value t114062 = P15_55288; ({ const Value t114063[] = {Value(0.0), Value(8.2), Value(0.25), listed({Value(96.0), Value(130.0), Value(114.0)})}; invoke(t114062, NM(262), SITE(75459), t114063, uint32_t(4)); }); });
if (less(get(get(K_55283, NM(151), SITE(75460)), NM(135), SITE(75461)), Value(1.0), 1)) {
for (Walk t114064(listed({Value((-1.0)), Value(1.0)})); t114064.next();) { Value d_55289 = t114064.now();
{
(void)({ const Value t114065 = get(P15_55288, NM(160), SITE(75462)); invoke(t114065, NM(180), SITE(75463), nullptr, uint32_t(0)); });
(void)({ const Value t114066 = get(P15_55288, NM(160), SITE(75464)); ({ const Value t114067[] = {({ const Value t114068 = P15_55288; ({ const Value t114069[] = {Value((num(d_55289) * 0.5))}; invoke(t114068, NM(114), SITE(75465), t114069, uint32_t(1)); }); }), ({ const Value t114070 = P15_55288; ({ const Value t114071[] = {Value(3.6)}; invoke(t114070, NM(271), SITE(75466), t114071, uint32_t(1)); }); })}; invoke(t114066, NM(187), SITE(75467), t114067, uint32_t(2)); }); });
(void)({ const Value t114072 = get(P15_55288, NM(160), SITE(75468)); ({ const Value t114073[] = {({ const Value t114074 = P15_55288; ({ const Value t114075[] = {Value((num(d_55289) * 1.7))}; invoke(t114074, NM(114), SITE(75469), t114075, uint32_t(1)); }); }), ({ const Value t114076 = P15_55288; ({ const Value t114077[] = {Value(3.8)}; invoke(t114076, NM(271), SITE(75470), t114077, uint32_t(1)); }); }), ({ const Value t114078 = P15_55288; ({ const Value t114079[] = {Value((num(d_55289) * 2.1))}; invoke(t114078, NM(114), SITE(75471), t114079, uint32_t(1)); }); }), ({ const Value t114080 = P15_55288; ({ const Value t114081[] = {Value(1.1)}; invoke(t114080, NM(271), SITE(75472), t114081, uint32_t(1)); }); })}; invoke(t114072, NM(243), SITE(75473), t114073, uint32_t(4)); }); });
(void)({ Value t114087 = get(P15_55288, NM(160), SITE(75478)); ({ const Value t114086 = ({ const Value t114082 = K_55283; ({ const Value t114083[] = {({ const Value t114084 = K_55283; ({ const Value t114085[] = {get(get(K_55283, NM(192), SITE(75474)), NM(303), SITE(75475)), G.WHITE2_459, Value(0.5)}; invoke(t114084, NM(264), SITE(75476), t114085, uint32_t(3)); }); }), Value(0.7)}; invoke(t114082, NM(263), SITE(75477), t114083, uint32_t(2)); }); }); set(t114087, NM(179), t114086, SITE(75479)); t114086; }); });
(void)({ const double t114088 = 1.2; set(get(P15_55288, NM(160), SITE(75480)), NM(183), Value(t114088), SITE(75481)); t114088; });
(void)({ const Value t114089 = get(P15_55288, NM(160), SITE(75482)); invoke(t114089, NM(184), SITE(75483), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// species 18664
Value w8162(const Call& c) { (void)c;     Value r_55355 = c[0]; 
return (less(r_55355, Value(0.75), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// function 19106
Value w8174(const Call& c) { (void)c;     Value e_55367 = c[0]; 
return Value((less(get(e_55367, NM(359), SITE(75596)), Value(250.0), 1) && less(get(e_55367, NM(359), SITE(75597)), Value(285.0), 0)));
}
// bonfire 19773
Value w8238(const Call& c) { Globals& G = *now_; (void)c;     Value K_55774 = c[0]; Value q2_55775 = c[1]; Value T5_55776 = c[2]; 
Value P15_55777 = f139(K_55774, T5_55776, undefined);
(void)({ const Value t115308 = T5_55776; ({ const Value t115309[] = {get(T5_55776, NM(7), SITE(76286)), get(T5_55776, NM(8), SITE(76287)), Value(4.0)}; invoke(t115308, NM(341), SITE(76288), t115309, uint32_t(3)); }); });
{ double e_55780 = 0.0;
for (; (e_55780 < 26.0); (e_55780 = (e_55780 + 1.0))) {
{
double u_55781 = Jmod((e_55780 * 0.618), 1.0); double a2_55782 = ((-3.7) + (7.4 * u_55781)); double h4_55783 = (1.0 + ({ double t115314 = (2.7 * std::sin((M_PI * num(({ const Value t115311[] = {Value((0.06 + (0.88 * u_55781)))}; call(G.clamp4_256, undefined, t115311, uint32_t(1)); }))))); (t115314 * (0.75 + (0.35 * num(({ const Value t115312 = T5_55776; ({ const Value t115313[] = {Value(e_55780)}; invoke(t115312, NM(158), SITE(76289), t115313, uint32_t(1)); }); }))))); })); double lean5_55784 = ({ double t115319 = ((0.5 - u_55781) * num(add(Value(1.6), ({ const Value t115315 = T5_55776; ({ const Value t115316[] = {Value((e_55780 + 30.0))}; invoke(t115315, NM(158), SITE(76290), t115316, uint32_t(1)); }); })))); (t115319 + ((num(({ const Value t115317 = T5_55776; ({ const Value t115318[] = {Value((e_55780 + 60.0))}; invoke(t115317, NM(158), SITE(76291), t115318, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t115320 = P15_55777; ({ const Value t115321[] = {listed({listed({listed({Value(a2_55782), Value(0.0)}), listed({Value((a2_55782 + lean5_55784)), Value(h4_55783)})})}), ({ Value t115322 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t115322, double(i32(e_55780) & i32(3.0))); }), Value(Jmax(1.2, ({ double t115325 = (0.12 + (0.14 * num(({ const Value t115323 = T5_55776; ({ const Value t115324[] = {Value((e_55780 + 90.0))}; invoke(t115323, NM(158), SITE(76292), t115324, uint32_t(1)); }); })))); (t115325 * num(get(T5_55776, NM(265), SITE(76293)))); })))}; invoke(t115320, NM(276), SITE(76294), t115321, uint32_t(3)); }); });
}
} }
(void)({ const Value t115326 = P15_55777; ({ const Value t115327[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t115326, NM(275), SITE(76295), t115327, uint32_t(3)); }); });
{ double e_55785 = 0.0;
for (; (e_55785 < 14.0); (e_55785 = (e_55785 + 1.0))) {
{
Value u_55786 = ({ const Value t115329 = T5_55776; ({ const Value t115330[] = {Value((e_55785 + 120.0))}; invoke(t115329, NM(158), SITE(76296), t115330, uint32_t(1)); }); }); double a2_55787 = ((-3.0) + (5.2 * num(u_55786)));
(void)({ const Value t115331 = P15_55777; ({ const Value t115332[] = {listed({listed({listed({Value(a2_55787), Value((0.15 + ({ double t115335 = (1.5 * std::sin((M_PI * num(u_55786)))); (t115335 * num(({ const Value t115333 = T5_55776; ({ const Value t115334[] = {Value((e_55785 + 140.0))}; invoke(t115333, NM(158), SITE(76297), t115334, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_55787 + 0.9)), ({ const Value t115336 = T5_55776; ({ const Value t115337[] = {Value(e_55785)}; invoke(t115336, NM(158), SITE(76298), t115337, uint32_t(1)); }); })), Value((0.3 + ({ double t115340 = (1.7 * std::sin((M_PI * num(u_55786)))); (t115340 * num(({ const Value t115338 = T5_55776; ({ const Value t115339[] = {Value((e_55785 + 160.0))}; invoke(t115338, NM(158), SITE(76299), t115339, uint32_t(1)); }); }))); })))})})}), ({ Value t115341 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t115341, Jmod(e_55785, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T5_55776, NM(265), SITE(76300))))))}; invoke(t115331, NM(276), SITE(76301), t115332, uint32_t(3)); }); });
}
} }
double on13_55778 = ({ double t115348 = ({ double t115346 = ({ Value t115345 = ({ const Value t115342 = get(K_55774, NM(192), SITE(76302)); ({ const Value t115343[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t115342, NM(132), SITE(76303), t115343, uint32_t(4)); }); }); (num(t115345) * (1.0 - num(({ const Value t115344[] = {get(K_55774, NM(133), SITE(76304)), Value(23.0), Value(23.9)}; call(G.ease_259, undefined, t115344, uint32_t(3)); })))); }); (t115346 * (less(get(K_55774, NM(133), SITE(76305)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t115348 * (1.0 - num(({ const Value t115347[] = {get(get(K_55774, NM(151), SITE(76306)), NM(134), SITE(76307)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t115347, uint32_t(3)); })))); });
if ((on13_55778 < 0.02)) {
return undefined;
}
(void)({ const Value t115349 = P15_55777; ({ const Value t115350[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on13_55778)), Value(0.1)}; invoke(t115349, NM(289), SITE(76308), t115350, uint32_t(6)); }); });
const Value t115351 = K_55774; needObject(t115351); Value c2_55779 = get(t115351, NM(160), SITE(76309));
for (Walk t115352(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t115352.next();) { const Value t115353 = listOf(t115352.now()); Value w_55788 = element(t115353, 0.0); Value h4_55789 = element(t115353, 1.0); Value q1_55790 = element(t115353, 2.0);
{
(void)({ const Value t115354 = c2_55779; invoke(t115354, NM(180), SITE(76310), nullptr, uint32_t(0)); });
(void)({ const Value t115355 = c2_55779; ({ const Value t115356[] = {({ const Value t115357 = P15_55777; ({ const Value t115358[] = {Value((-num(w_55788)))}; invoke(t115357, NM(114), SITE(76311), t115358, uint32_t(1)); }); }), ({ const Value t115359 = P15_55777; ({ const Value t115360[] = {Value(0.4)}; invoke(t115359, NM(271), SITE(76312), t115360, uint32_t(1)); }); })}; invoke(t115355, NM(187), SITE(76313), t115356, uint32_t(2)); }); });
{ double e_55791 = 0.0;
for (; (e_55791 <= 8.0); (e_55791 = (e_55791 + 1.0))) {
{
double u_55792 = (e_55791 / 8.0);
(void)({ const Value t115362 = c2_55779; ({ const Value t115363[] = {({ const Value t115364 = P15_55777; ({ const Value t115365[] = {({ Value t115368 = ({ const Value t115366[] = {Value((-num(w_55788))), w_55788, Value(u_55792)}; call(G.mix3_257, undefined, t115366, uint32_t(3)); }); add(t115368, Value((0.14 * std::sin(({ double t115367 = (num(get(K_55774, NM(154), SITE(76314))) * 9.0); (t115367 + e_55791); }))))); })}; invoke(t115364, NM(114), SITE(76315), t115365, uint32_t(1)); }); }), ({ const Value t115369 = P15_55777; ({ const Value t115370[] = {Value((0.4 + ({ double t115372 = (num(h4_55789) * Jpow(std::sin((M_PI * u_55792)), 0.7)); (t115372 * (truthy(double(i32(e_55791) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t115371 = (num(get(K_55774, NM(154), SITE(76316))) * 11.0); (t115371 + (e_55791 * 2.0)); })))))); })))}; invoke(t115369, NM(271), SITE(76317), t115370, uint32_t(1)); }); })}; invoke(t115362, NM(186), SITE(76318), t115363, uint32_t(2)); }); });
}
} }
(void)({ const Value t115373 = c2_55779; ({ const Value t115374[] = {({ const Value t115375 = P15_55777; ({ const Value t115376[] = {w_55788}; invoke(t115375, NM(114), SITE(76319), t115376, uint32_t(1)); }); }), ({ const Value t115377 = P15_55777; ({ const Value t115378[] = {Value(0.4)}; invoke(t115377, NM(271), SITE(76320), t115378, uint32_t(1)); }); })}; invoke(t115373, NM(186), SITE(76321), t115374, uint32_t(2)); }); });
(void)({ const Value t115379 = c2_55779; invoke(t115379, NM(185), SITE(76322), nullptr, uint32_t(0)); });
(void)({ const Value t115382 = ({ const Value t115380 = K_55774; ({ const Value t115381[] = {q1_55790, Value((0.82 * on13_55778))}; invoke(t115380, NM(263), SITE(76323), t115381, uint32_t(2)); }); }); set(c2_55779, NM(27), t115382, SITE(76324)); t115382; });
(void)({ const Value t115383 = c2_55779; invoke(t115383, NM(182), SITE(76325), nullptr, uint32_t(0)); });
}
}
{ double e_55793 = 0.0;
for (; (e_55793 < 8.0); (e_55793 = (e_55793 + 1.0))) {
(void)({ const Value t115385[] = {K_55774, q2_55775, Value(({ double t115386 = ((e_55793 < 4.0) ? (-9.0) : 4.4); (t115386 + (Jmod(e_55793, 4.0) * 1.2)); })), made(SHAPE(1362), {Value(((e_55793 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_55793, 3.0) == 1.0) ? TX(949) : ({ 0.0; undefined; })), Value(3.0), ({ Value t115387 = listed({TX(6660), TX(6716), TX(6745)}); element(t115387, Jmod(e_55793, 3.0)); })}), Value(e_55793)}; call(G.one2_783, undefined, t115385, uint32_t(5)); });
} }
return undefined;
}
// function 20323
Value w8275(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8271(a2_55913, b_55914, c2_55915, n3_55916), Value(0.5), 0) ? (-1.0) : 1.0));
}
// hauls 21275
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value id_56025 = c[0]; 
Value l_56026 = ({ const Value t115787[] = {id_56025}; call(G.loadOf_852, undefined, t115787, uint32_t(1)); });
return (equal(l_56026, TX(264)) ? (less(({ const Value t115788[] = {id_56025, Value(7.0), Value(91.0)}; call(G.hash_260, undefined, t115788, uint32_t(3)); }), Value(0.5), 0) ? TX(264) : TX(265)) : l_56026);
}
// at 21641
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t115981 = get(self, NM(726), SITE(76580)); element(t115981, (num(lengthOf(get(self, NM(726), SITE(76581)), SITE(76582))) - 1.0)); });
}
// at15 26103
Value f8405(Value x_56472, Value y_56473, Value B13_56455, Value P15_56456) { 
(void)({ const double t116589 = Jmin(num(element(B13_56455, 0.0)), num(x_56472)); put(B13_56455, Value(0.0), Value(t116589)); t116589; });
(void)({ const double t116590 = Jmin(num(element(B13_56455, 1.0)), num(y_56473)); put(B13_56455, Value(1.0), Value(t116590)); t116590; });
(void)({ const double t116591 = Jmax(num(element(B13_56455, 2.0)), num(x_56472)); put(B13_56455, Value(2.0), Value(t116591)); t116591; });
(void)({ const double t116592 = Jmax(num(element(B13_56455, 3.0)), num(y_56473)); put(B13_56455, Value(3.0), Value(t116592)); t116592; });
if (less(lengthOf(P15_56456, SITE(76857)), Value(400.0), 0)) {
(void)({ const Value t116593 = P15_56456; ({ const Value t116594[] = {listed({x_56472, y_56473})}; invoke(t116593, NM(2), SITE(76858), t116594, uint32_t(1)); }); });
}
return undefined;
}
// limb2 27924
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56636 = c[0]; Value b_56637 = c[1]; Value p_56638 = c[2]; Value q2_56639 = c[3]; Value s2_56640 = c[4]; 
double dx_56641 = ({ Value t116936 = element(b_56637, 0.0); (num(t116936) - num(element(a2_56636, 0.0))); }); double dy_56642 = ({ Value t116937 = element(b_56637, 1.0); (num(t116937) - num(element(a2_56636, 1.0))); }); Value d_56643 = ({ const Value t116938[] = {({ const Value t116940 = ({ const Value t116939[] = {Value(dx_56641), Value(dy_56642)}; call(G.hypot_996, undefined, t116939, uint32_t(2)); }); truthy(t116940) ? t116940 : Value(0.000001); }), Value((num(add(p_56638, q2_56639)) * 0.999))}; call(G.min_994, undefined, t116938, uint32_t(2)); }); Value D10_56644 = ({ const Value t116942 = ({ const Value t116941[] = {Value(dx_56641), Value(dy_56642)}; call(G.hypot_996, undefined, t116941, uint32_t(2)); }); truthy(t116942) ? t116942 : Value(0.000001); }); double u_56645 = ({ double t116945 = ({ double t116944 = ({ double t116943 = (num(p_56638) * num(p_56638)); (t116943 - (num(q2_56639) * num(q2_56639))); }); (t116944 + (num(d_56643) * num(d_56643))); }); (t116945 / (2.0 * num(d_56643))); }); Value v_56646 = ({ const Value t116946[] = {({ const Value t116947[] = {Value(0.0), Value(((num(p_56638) * num(p_56638)) - (u_56645 * u_56645)))}; call(G.max_995, undefined, t116947, uint32_t(2)); })}; call(G.sqrt_997, undefined, t116946, uint32_t(1)); });
return listed({a2_56636, listed({Value(({ Value t116949 = ({ Value t116948 = element(a2_56636, 0.0); add(t116948, Value(((dx_56641 / num(D10_56644)) * u_56645))); }); (num(t116949) - (((dy_56642 / num(D10_56644)) * num(v_56646)) * num(s2_56640))); })), ({ Value t116951 = ({ Value t116950 = element(a2_56636, 1.0); add(t116950, Value(((dy_56642 / num(D10_56644)) * u_56645))); }); add(t116951, Value((((dx_56641 / num(D10_56644)) * num(v_56646)) * num(s2_56640)))); })}), listed({({ Value t116952 = element(a2_56636, 0.0); add(t116952, Value(((dx_56641 / num(D10_56644)) * num(d_56643)))); }), ({ Value t116953 = element(a2_56636, 1.0); add(t116953, Value(((dy_56642 / num(D10_56644)) * num(d_56643)))); })})});
}
// function 29650
Value w8586(const Call& c) { (void)c;     Value q2_57051 = c[0]; 
return Value(!truthy(get(q2_57051, NM(743), SITE(78153))));
}
// drop4 29671
Value w8591(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_57065 = c.fn->held_()[0]; const Value t_57062 = c.fn->held_()[1];  Value o_57071 = c[0]; 
(void)({ const Value t118127 = get(self, NM(12), SITE(78195)); ({ const Value t118128[] = {made(SHAPE(1402), {({ const Value t118129 = M7_57065; ({ const Value t118130[] = {o_57071}; invoke(t118129, NM(197), SITE(78196), t118130, uint32_t(1)); }); }), t_57062, Value(3.0)})}; invoke(t118127, NM(2), SITE(78197), t118128, uint32_t(1)); }); });
(void)({ const Value t118131 = M7_57065; ({ const Value t118132[] = {o_57071}; invoke(t118131, NM(528), SITE(78198), t118132, uint32_t(1)); }); });
return undefined;
}
// rnd 29723
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118156 = get(self, NM(562), SITE(78224)); invoke(t118156, NM(1305), SITE(78225), nullptr, uint32_t(0)); });
}
// dirt 30583
Value w8676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57535 = c[0]; Value t_57536 = c[1]; Value me_57537 = c[2]; Value W9_57538 = c[3]; Value t119194 = c[4]; if (t119194.undef()) t119194 = ({ const Value t119195 = self; ({ const Value t119196[] = {o_57535, t_57536, me_57537, W9_57538}; invoke(t119195, NM(75), SITE(79320), t119196, uint32_t(4)); }); }); Value list5_57539 = t119194; 
Value E2_57540 = ({ const Value t119197 = self; ({ const Value t119198[] = {o_57535, W9_57538}; invoke(t119197, NM(1342), SITE(79321), t119198, uint32_t(2)); }); }); Value h4_57541 = ({ const Value t119199[] = {o_57535}; call(G.halfOf_1136, undefined, t119199, uint32_t(1)); }); Value z0_57542 = ({ const Value t119200 = self; ({ const Value t119201[] = {o_57535}; invoke(t119200, NM(139), SITE(79322), t119201, uint32_t(1)); }); });
Value best2_57543 = null;
for (Walk t119202(listed({Value(1.0), Value((-1.0))})); t119202.next();) { Value side7_57544 = t119202.now();
{
if (truthy(({ const Value t119203 = get(E2_57540, NM(535), SITE(79323)); !truthy(t119203) ? t119203 : Value(!equal(side7_57544, get(o_57535, NM(145), SITE(79324)))); }))) {
continue;
}
Value end_57545 = ({ const Value t119204 = self; ({ const Value t119205[] = {o_57535, side7_57544}; invoke(t119204, NM(208), SITE(79325), t119205, uint32_t(2)); }); });
for (Walk t119206(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1138)})); t119206.next();) { Value air_57546 = t119206.now();
{
Value want_57547 = (less(side7_57544, Value(0.0), 1) ? Value(((num(get(me_57537, NM(126), SITE(79326))) - num(h4_57541)) - num(air_57546))) : add(add(get(me_57537, NM(127), SITE(79327)), h4_57541), air_57546)); double z_57548 = (less(side7_57544, Value(0.0), 1) ? Jmin(num(want_57547), num(add(get(E2_57540, NM(608), SITE(79328)), h4_57541))) : Jmax(num(want_57547), (num(get(E2_57540, NM(609), SITE(79329))) - num(h4_57541))));
if ((less(side7_57544, Value(0.0), 1) ? less(Value(z_57548), end_57545, 0) : less(Value(z_57548), end_57545, 1))) {
continue;
}
Value slack_57549 = ({ const Value t119207 = self; ({ const Value t119208[] = {o_57535, z0_57542, Value(z_57548), h4_57541, list5_57539, Value(Jmin(num(air_57546), G.GAP_1137))}; invoke(t119207, NM(231), SITE(79330), t119208, uint32_t(6)); }); });
if (truthy(({ const bool t119211 = equal(slack_57549, null); t119211 ? Value(t119211) : ({ const Value t119209 = self; ({ const Value t119210[] = {o_57535, Value(z_57548), get(E2_57540, NM(620), SITE(79331))}; invoke(t119209, NM(2832), SITE(79332), t119210, uint32_t(3)); }); }); }))) {
continue;
}
Value u_57550 = ({ Value t119214 = ({ const Value t119212 = self; ({ const Value t119213[] = {o_57535, Value((z_57548 - num(z0_57542)))}; invoke(t119212, NM(2593), SITE(79333), t119213, uint32_t(2)); }); }); add(t119214, Value((!equal(side7_57544, get(o_57535, NM(145), SITE(79334))) ? 1.0 : 0.0))); });
if ((!truthy(best2_57543) || less(u_57550, get(best2_57543, NM(569), SITE(79335)), 0))) {
(void)(best2_57543 = made(SHAPE(1419), {Value(z_57548), slack_57549, u_57550, Value(true), Value(!equal(side7_57544, get(o_57535, NM(145), SITE(79336)))), get(self, NM(486), SITE(79337))}));
}
break;
}
}
}
}
return best2_57543;
}
// late 30976
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57756 = c[0]; 
return ({ Value t119731 = ({ const Value t119728 = o_57756; Value t119727 = get(t119728, NM(1678), SITE(79840)); if (t119727.none()) { t119727 = Value((2.1 + (1.3 * num(({ const Value t119729 = get(self, NM(562), SITE(79842)); invoke(t119729, NM(1305), SITE(79843), nullptr, uint32_t(0)); }))))); set(t119728, NM(1678), t119727, SITE(79841)); } t119727; }); add(t119731, (less(get(o_57756, NM(59), SITE(79844)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t119730[] = {o_57756}; call(G.tailOf_1127, undefined, t119730, uint32_t(1)); })) : Value(0.0))); });
}
// fits 31692
Value w8776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58099 = c[0]; 
for (Walk t120896(get(self, NM(204), SITE(81040))); t120896.next();) { Value q2_58100 = t120896.now();
if ((((({ Value t120897 = get(q2_58100, NM(145), SITE(81041)); equal(t120897, get(o_58099, NM(145), SITE(81042))); }) && !truthy(get(q2_58100, NM(553), SITE(81043)))) && ((std::fabs(({ Value t120898 = get(q2_58100, NM(54), SITE(81044)); (num(t120898) - num(get(o_58099, NM(54), SITE(81045)))); })) < 0.7) || (std::fabs(({ Value t120900 = ({ const Value t120899 = get(q2_58100, NM(534), SITE(81046)); !t120899.none() ? t120899 : get(q2_58100, NM(54), SITE(81047)); }); (num(t120900) - num(get(o_58099, NM(54), SITE(81048)))); })) < 0.3))) && !truthy(({ const Value t120902 = get(q2_58100, NM(169), SITE(81049)); !truthy(t120902) ? t120902 : Value(({ Value t120901 = get(q2_58100, NM(169), SITE(81050)); equal(t120901, get(o_58099, NM(169), SITE(81051))); })); })))) {
{
double d_58101 = ({ double t120904 = ({ Value t120903 = get(q2_58100, NM(78), SITE(81052)); (num(t120903) - num(get(o_58099, NM(78), SITE(81053)))); }); (t120904 * num(get(o_58099, NM(145), SITE(81054)))); }); double g_58102 = (std::fabs(d_58101) - (num(({ Value t120905 = get(q2_58100, NM(59), SITE(81055)); add(t120905, get(o_58099, NM(59), SITE(81056))); })) / 2.0)); double dv3_58103 = ((d_58101 > 0.0) ? ({ Value t120906 = get(o_58099, NM(188), SITE(81057)); (num(t120906) - num(get(q2_58100, NM(188), SITE(81058)))); }) : ({ Value t120907 = get(q2_58100, NM(188), SITE(81059)); (num(t120907) - num(get(o_58099, NM(188), SITE(81060)))); }));
if ((g_58102 < ((9.0 + (0.5 * ({ Value t120908 = get(o_58099, NM(188), SITE(81061)); Jmin(num(t120908), num(get(q2_58100, NM(188), SITE(81062)))); }))) + ((dv3_58103 > 0.0) ? ((dv3_58103 * dv3_58103) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 32601
Value w8819(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0];  Value x_58481 = c[0]; 
return Value(((((less(get(x_58481, NM(145), SITE(82898)), Value(0.0), 1) && !truthy(get(x_58481, NM(553), SITE(82899)))) && less(get(x_58481, NM(54), SITE(82900)), Value(0.4), 1)) && (({ Value t122388 = get(o_58442, NM(78), SITE(82901)); (num(t122388) - num(get(x_58481, NM(78), SITE(82902)))); }) > (-8.0))) && ({ double t122391 = ({ Value t122389 = get(o_58442, NM(78), SITE(82903)); (num(t122389) - num(get(x_58481, NM(78), SITE(82904)))); }); (t122391 < (60.0 + (num(({ Value t122390 = get(o_58442, NM(188), SITE(82905)); add(t122390, get(x_58481, NM(188), SITE(82906))); })) * 5.0))); })));
}
// crouch 33113
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value t_58602 = c[0]; 
return made(SHAPE(1450), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t122622[] = {Value((num(t_58602) * 5.0))}; call(G.sin2_1192, undefined, t122622, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// doze 33136
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value t_58616 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t122641[] = {Value((num(t_58616) * 1.3))}; call(G.sin2_1192, undefined, t122641, uint32_t(1)); })))))});
}
// hug 33212
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value t_58669 = c[0]; 
return made(SHAPE(646), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t122736[] = {Value((num(t_58669) * 5.0))}; call(G.sin2_1192, undefined, t122736, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// cradle 33217
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value t_58673 = c[0]; 
return made(SHAPE(1470), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t122742[] = {Value((num(t_58673) * 1.8))}; call(G.sin2_1192, undefined, t122742, uint32_t(1)); })))), Value(0.3)});
}
// furry 36103
Value w8991(const Call& c) { Globals& G = *now_; (void)c;     Value l_58880 = c[0]; Value i_58881 = c[1]; Value j_58882 = c[2]; Value len2_58883 = c[3]; Value gap3_58884 = c[4]; 
Value s2_58885 = Value(array());
{ double n3_58886 = 0.0;
for (; ({ double t123067 = n3_58886; less(Value(t123067), lengthOf(l_58880, SITE(83211)), 0); }); (n3_58886 = (n3_58886 + 1.0))) {
{
Value a2_58887 = element(l_58880, n3_58886); Value b_58888 = element(l_58880, ({ double t123068 = (n3_58886 + 1.0); Jmod(t123068, num(lengthOf(l_58880, SITE(83212)))); }));
if ((less(Value(n3_58886), i_58881, 0) || less(Value(n3_58886), j_58882, 3))) {
{
(void)({ const Value t123069 = s2_58885; ({ const Value t123070[] = {glue({TX(1973), element(a2_58887, 0.0), TX(231), element(a2_58887, 1.0)})}; invoke(t123069, NM(2), SITE(83213), t123070, uint32_t(1)); }); });
continue;
}
}
double d_58889 = ({ double t123073 = ({ Value t123071 = element(b_58888, 0.0); (num(t123071) - num(element(a2_58887, 0.0))); }); Jhypot(t123073, ({ Value t123072 = element(b_58888, 1.0); (num(t123072) - num(element(a2_58887, 1.0))); })); }); Value k_58890 = ({ const Value t123074[] = {Value(1.0), Value(Jround((d_58889 / num(gap3_58884))))}; call(G.max4_1268, undefined, t123074, uint32_t(2)); }); double u_58891 = (({ Value t123075 = element(b_58888, 0.0); (num(t123075) - num(element(a2_58887, 0.0))); }) / d_58889); double v_58892 = (({ Value t123076 = element(b_58888, 1.0); (num(t123076) - num(element(a2_58887, 1.0))); }) / d_58889);
{ double e_58893 = 0.0;
for (; less(Value(e_58893), k_58890, 0); (e_58893 = (e_58893 + 1.0))) {
{
Value x_58894 = ({ const Value t123078[] = {element(a2_58887, 0.0), element(b_58888, 0.0), Value((e_58893 / num(k_58890)))}; call(G.mix3_257, undefined, t123078, uint32_t(3)); }); Value y_58895 = ({ const Value t123079[] = {element(a2_58887, 1.0), element(b_58888, 1.0), Value((e_58893 / num(k_58890)))}; call(G.mix3_257, undefined, t123079, uint32_t(3)); }); double h4_58896 = (num(len2_58883) * (0.7 + (0.6 * num(({ const Value t123080[] = {Value(n3_58886), Value(e_58893), Value(5.0)}; call(G.hash_260, undefined, t123080, uint32_t(3)); }))))); double r_58897 = (d_58889 / num(k_58890));
(void)({ const Value t123081 = s2_58885; ({ const Value t123082[] = {glue({TX(1973), ({ const Value t123083 = x_58894; ({ const Value t123084[] = {Value(4.0)}; invoke(t123083, NM(195), SITE(83214), t123084, uint32_t(1)); }); }), TX(231), ({ const Value t123085 = y_58895; ({ const Value t123086[] = {Value(4.0)}; invoke(t123085, NM(195), SITE(83215), t123086, uint32_t(1)); }); }), TX(462), ({ const Value t123087 = Value((num(add(x_58894, Value(((u_58891 * r_58897) * 0.5)))) - ((v_58892 * h4_58896) * 0.6))); ({ const Value t123088[] = {Value(4.0)}; invoke(t123087, NM(195), SITE(83216), t123088, uint32_t(1)); }); }), TX(231), ({ const Value t123089 = add(add(y_58895, Value(((v_58892 * r_58897) * 0.5))), Value(((u_58891 * h4_58896) * 0.6))); ({ const Value t123090[] = {Value(4.0)}; invoke(t123089, NM(195), SITE(83217), t123090, uint32_t(1)); }); }), TX(231), ({ const Value t123091 = Value((num(add(x_58894, Value(((u_58891 * r_58897) * 1.15)))) - (v_58892 * h4_58896))); ({ const Value t123092[] = {Value(4.0)}; invoke(t123091, NM(195), SITE(83218), t123092, uint32_t(1)); }); }), TX(231), ({ const Value t123093 = add(add(y_58895, Value(((v_58892 * r_58897) * 1.15))), Value((u_58891 * h4_58896))); ({ const Value t123094[] = {Value(4.0)}; invoke(t123093, NM(195), SITE(83219), t123094, uint32_t(1)); }); })})}; invoke(t123081, NM(2), SITE(83220), t123082, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(260), ({ const Value t123097 = ({ const Value t123095 = s2_58885; ({ const Value t123096[] = {TX(2)}; invoke(t123095, NM(17), SITE(83221), t123096, uint32_t(1)); }); }); ({ const Value t123098[] = {Value(1.0)}; invoke(t123097, NM(232), SITE(83222), t123098, uint32_t(1)); }); })), TX(3766));
}
// ridge 36942
Value w9015(const Call& c) { (void)c;     Value s2_58974 = c[0]; Value high4_58975 = c[1]; 
Value n3_58976 = ({ const Value t123242 = ({ const Value t123241 = ({ const Value t123239 = s2_58974; ({ const Value t123240[] = {regex(TX(6925), "g")}; invoke(t123239, NM(598), SITE(83305), t123240, uint32_t(1)); }); }); truthy(t123241) ? t123241 : Value(array()); }); ({ const Value t123243[] = {global(NM(597), SITE(83306))}; invoke(t123242, NM(16), SITE(83307), t123243, uint32_t(1)); }); });
double y_58977 = 0.0;
{ double i_58978 = 0.0;
for (; ({ double t123245 = (i_58978 + 1.0); less(Value(t123245), lengthOf(n3_58976, SITE(83308)), 0); }); (void)(i_58978 = (i_58978 + 2.0))) {
if ((({ Value t123246 = element(n3_58976, i_58978); less(t123246, Value(((-0.5) * num(high4_58975))), 1); }) && ({ Value t123247 = element(n3_58976, i_58978); less(t123247, Value((0.12 * num(high4_58975))), 0); }))) {
(void)(y_58977 = ({ double t123248 = y_58977; Jmax(t123248, num(element(n3_58976, (i_58978 + 1.0)))); }));
}
} }
return Value(y_58977);
}
// function 37851
Value w9115(const Call& c) { (void)c;     Value a2_59333 = c[0]; 
return (truthy(({ const Value t123960 = ({ const Value t123959 = a2_59333; !truthy(t123959) ? t123959 : Value(!truthy(get(a2_59333, NM(1070), SITE(83854)))); }); !truthy(t123960) ? t123960 : lengthOf(get(get(a2_59333, NM(766), SITE(83855)), NM(1532), SITE(83856)), SITE(83857)); })) ? a2_59333 : null);
}
// spot 37855
Value w9116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59334 = c[0]; 
Value p_59335 = get(self, NM(254), SITE(83858)); Value l_59336 = ({ const Value t123963 = ({ const Value t123961 = get(p_59335, NM(1009), SITE(83859)); ({ const Value t123962[] = {Value(function(w9117, "", 1, {}, 2))}; invoke(t123961, NM(53), SITE(83860), t123962, uint32_t(1)); }); }); ({ const Value t123964[] = {Value(function(w9118, "", 1, {}, 2))}; invoke(t123963, NM(16), SITE(83861), t123964, uint32_t(1)); }); });
if (truthy(get(p_59335, NM(452), SITE(83862)))) {
{ Value x_59340 = add(element(get(p_59335, NM(452), SITE(83863)), 0.0), Value(0.3));
for (; ({ Value t123966 = x_59340; less(t123966, element(get(p_59335, NM(452), SITE(83864)), 1.0), 0); }); (void)(x_59340 = add(x_59340, Value(0.9)))) {
(void)({ const Value t123967 = l_59336; ({ const Value t123968[] = {made(SHAPE(233), {x_59340, get(G.IN_1397, NM(387), SITE(83865)), TX(182)}), made(SHAPE(233), {x_59340, get(G.IN_1397, NM(653), SITE(83866)), TX(182)})}; invoke(t123967, NM(2), SITE(83867), t123968, uint32_t(2)); }); });
} }
}
Value f3_59337 = ({ const Value t123969 = l_59336; ({ const Value t123970[] = {Value(function(w9119, "", 1, {self}, 2))}; invoke(t123969, NM(53), SITE(83868), t123970, uint32_t(1)); }); });
return ({ const Value t123971 = S37_59334; ({ const Value t123972[] = {(truthy(lengthOf(f3_59337, SITE(83869))) ? f3_59337 : l_59336)}; invoke(t123971, NM(1063), SITE(83870), t123972, uint32_t(1)); }); });
}
// shop 39234
Value w9199(const Call& c) { (void)c;     Value K_59766 = c[0]; Value i_59767 = c[1]; Value B13_59768 = c[2]; Value T5_59769 = c[3]; 
(void)({ const Value t125439 = B13_59768; ({ const Value t125440[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t125441 = T5_59769; ({ const Value t125442[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t125441, NM(794), SITE(84686), t125442, uint32_t(1)); }); })}; invoke(t125439, NM(245), SITE(84687), t125440, uint32_t(5)); }); });
(void)({ const Value t125443 = B13_59768; ({ const Value t125444[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t125445 = T5_59769; ({ const Value t125446[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t125445, NM(794), SITE(84688), t125446, uint32_t(1)); }); })}; invoke(t125443, NM(245), SITE(84689), t125444, uint32_t(5)); }); });
(void)({ const Value t125447 = T5_59769; ({ const Value t125448[] = {B13_59768}; invoke(t125447, NM(446), SITE(84690), t125448, uint32_t(1)); }); });
(void)({ const Value t125449 = B13_59768; ({ const Value t125450[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t125451 = T5_59769; ({ const Value t125452[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125451, NM(794), SITE(84691), t125452, uint32_t(1)); }); })}; invoke(t125449, NM(307), SITE(84692), t125450, uint32_t(2)); }); });
for (Walk t125453(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t125453.next();) { Value x_59770 = t125453.now();
(void)({ const Value t125454 = B13_59768; ({ const Value t125455[] = {Value((num(x_59770) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t125456 = T5_59769; ({ const Value t125457[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t125456, NM(794), SITE(84693), t125457, uint32_t(1)); }); })}; invoke(t125454, NM(245), SITE(84694), t125455, uint32_t(5)); }); });
}
(void)({ const Value t125458 = B13_59768; ({ const Value t125459[] = {TX(6963), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t125460 = K_59766; ({ const Value t125461[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t125460, NM(263), SITE(84695), t125461, uint32_t(2)); }); }), Value(700.0)}; invoke(t125458, NM(39), SITE(84696), t125459, uint32_t(6)); }); });
(void)({ const Value t125462 = B13_59768; ({ const Value t125463[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t125464 = T5_59769; ({ const Value t125465[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t125464, NM(794), SITE(84697), t125465, uint32_t(1)); }); })}; invoke(t125462, NM(245), SITE(84698), t125463, uint32_t(5)); }); });
return undefined;
}
// function 40008
Value w9261(const Call& c) { (void)c;   const Value s2_60021 = c.fn->held_()[0]; const Value a2_60022 = c.fn->held_()[1]; const double gap3_60026 = num(c.fn->held_()[2]); const Value b_60023 = c.fn->held_()[3];  Value c2_60030 = c[0]; Value i_60031 = c[1]; 
(void)({ const Value t126373 = (less(s2_60021, Value(0.0), 1) ? Value(({ double t126371 = (num(a2_60022) - 1.0); (t126371 - (num(i_60031) * gap3_60026)); })) : ({ Value t126372 = add(b_60023, Value(1.0)); add(t126372, Value((num(i_60031) * gap3_60026))); })); set(c2_60030, NM(7), t126373, SITE(85641)); t126373; });
return undefined;
}
// function 40166
static Sleeper g9283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60081 = c.fn->held_()[0]; Value S37_60082 = c[0]; 
Value n3_60083 = ({ const Value t126710 = S37_60082; ({ const Value t126711[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126710, NM(1063), SITE(85892), t126711, uint32_t(3)); }); }); Value t_60084 = ({ const Value t126712[] = {S37_60082}; call(G.table3_1473, undefined, t126712, uint32_t(1)); }); Value l_60085 = Value(array()); Value c2_60086 = ({ const Value t126713 = S37_60082; ({ const Value t126714[] = {TX(1626), Value((num(get(S37_60082, NM(7), SITE(85893))) - 1.8)), get(S37_60082, NM(139), SITE(85894)), made(SHAPE(238), {({ const Value t126715 = S37_60082; ({ const Value t126716[] = {TX(1293), TX(1154), TX(156)}; invoke(t126715, NM(1063), SITE(85895), t126716, uint32_t(3)); }); })})}; invoke(t126713, NM(684), SITE(85896), t126714, uint32_t(4)); }); });
(void)({ const bool t126718 = ({ const bool t126717 = true; set(c2_60086, NM(1093), Value(t126717), SITE(85897)); t126717; }); set(t_60084, NM(1093), Value(t126718), SITE(85898)); t126718; });
{ double i_60089 = 0.0;
for (; less(Value(i_60089), n3_60083, 0); (i_60089 = (i_60089 + 1.0))) {
{
Value a2_60090 = ({ const Value t126720 = S37_60082; ({ const Value t126721[] = {({ const Value t126722 = S37_60082; ({ const Value t126723[] = {({ const Value t126724 = get(o_60081, NM(696), SITE(85899)); truthy(t126724) ? t126724 : listed({TX(996), TX(1219), TX(1276), TX(1045), TX(40), TX(995)}); })}; invoke(t126722, NM(1063), SITE(85900), t126723, uint32_t(1)); }); }), TX(13)}; invoke(t126720, NM(1064), SITE(85901), t126721, uint32_t(2)); }); });
(void)({ const Value t126725 = a2_60090; const Value t126727 = get(t126725, NM(7), SITE(85902)); const double t126728 = (num(t126727) - (i_60089 * 0.9)); set(t126725, NM(7), Value(t126728), SITE(85903)); t126728; });
(void)({ const Value t126729 = l_60085; ({ const Value t126730[] = {a2_60090}; invoke(t126729, NM(2), SITE(85904), t126730, uint32_t(1)); }); });
}
} }
Value X_60087 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t126731 = S37_60082; ({ Arr* t126732 = array(1); spread(t126732, ({ const Value t126733 = l_60085; ({ const Value t126734[] = {Value(function(w9284, "", 2, {S37_60082, X_60087}, 2))}; invoke(t126733, NM(16), SITE(85905), t126734, uint32_t(1)); }); })); const Value t126732r = invoke(t126731, NM(300), SITE(85906), t126732->a, uint32_t(t126732->n)); keep(t126732); t126732r; }); })});
(void)(co_await Each{({ const Value t126735 = element(l_60085, 0.0); ({ const Value t126736[] = {TX(212), Value(2.4)}; invoke(t126735, NM(1066), SITE(85907), t126736, uint32_t(2)); }); })});
(void)({ const bool t126738 = ({ const bool t126737 = false; set(c2_60086, NM(1093), Value(t126737), SITE(85908)); t126737; }); set(t_60084, NM(1093), Value(t126738), SITE(85909)); t126738; });
Value seats2_60088 = ({ const Value t126739 = l_60085; ({ const Value t126740[] = {Value(function(w9285, "", 2, {X_60087, S37_60082}, 2))}; invoke(t126739, NM(16), SITE(85910), t126740, uint32_t(1)); }); });
{ double r_60095 = 0.0;
for (; ({ double t126744 = r_60095; less(Value(t126744), ({ const Value t126742 = S37_60082; ({ const Value t126743[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t126742, NM(1063), SITE(85911), t126743, uint32_t(3)); }); }), 0); }); (r_60095 = (r_60095 + 1.0))) {
{
(void)(co_await Each{({ const Value t126745 = S37_60082; ({ Arr* t126746 = array(1); spread(t126746, ({ const Value t126747 = l_60085; ({ const Value t126748[] = {Value(function(w9286, "", 1, {S37_60082, o_60081}, 2))}; invoke(t126747, NM(16), SITE(85912), t126748, uint32_t(1)); }); })); const Value t126746r = invoke(t126745, NM(300), SITE(85913), t126746->a, uint32_t(t126746->n)); keep(t126746); t126746r; }); })});
if (truthy(({ const Value t126749 = S37_60082; ({ const Value t126750[] = {Value(0.35)}; invoke(t126749, NM(254), SITE(85914), t126750, uint32_t(1)); }); }))) {
(void)({ const Value t126751 = S37_60082; ({ const Value t126752[] = {({ const Value t126753 = S37_60082; ({ const Value t126754[] = {TX(1057), TX(1366), TX(1290)}; invoke(t126753, NM(1063), SITE(85915), t126754, uint32_t(3)); }); }), Value((-22.0)), element(l_60085, 0.0)}; invoke(t126751, NM(1048), SITE(85916), t126752, uint32_t(3)); }); });
}
if (truthy(({ const Value t126755 = S37_60082; ({ const Value t126756[] = {Value(0.12)}; invoke(t126755, NM(254), SITE(85917), t126756, uint32_t(1)); }); }))) {
(void)({ const Value t126757 = S37_60082; ({ const Value t126758[] = {TX(1268), Value((-24.0)), element(l_60085, 0.0)}; invoke(t126757, NM(1048), SITE(85918), t126758, uint32_t(3)); }); });
}
if (truthy(({ const Value t126761 = get(o_60081, NM(735), SITE(85919)); !truthy(t126761) ? t126761 : ({ const Value t126759 = S37_60082; ({ const Value t126760[] = {Value(0.3)}; invoke(t126759, NM(254), SITE(85920), t126760, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126762 = o_60081; ({ const Value t126763[] = {S37_60082, l_60085}; invoke(t126762, NM(735), SITE(85921), t126763, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t126764 = l_60085; ({ const Value t126765[] = {Value(function(w9287, "", 1, {}, 2))}; invoke(t126764, NM(21), SITE(85922), t126765, uint32_t(1)); }); });
(void)({ const Value t126766 = seats2_60088; ({ const Value t126767[] = {Value(function(w9288, "", 1, {}, 2))}; invoke(t126766, NM(21), SITE(85923), t126767, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126768 = S37_60082; ({ Arr* t126769 = array(2); t126769->push(({ const Value t126770 = element(l_60085, 0.0); ({ const Value t126771[] = {TX(212), Value(3.0)}; invoke(t126770, NM(1066), SITE(85924), t126771, uint32_t(2)); }); })); spread(t126769, ({ const Value t126774 = ({ const Value t126772 = l_60085; ({ const Value t126773[] = {Value(1.0)}; invoke(t126772, NM(232), SITE(85925), t126773, uint32_t(1)); }); }); ({ const Value t126775[] = {Value(function(w9289, "", 1, {S37_60082}, 2))}; invoke(t126774, NM(16), SITE(85926), t126775, uint32_t(1)); }); })); const Value t126769r = invoke(t126768, NM(300), SITE(85927), t126769->a, uint32_t(t126769->n)); keep(t126769); t126769r; }); })});
(void)({ const bool t126777 = ({ const bool t126776 = true; set(c2_60086, NM(1070), Value(t126776), SITE(85928)); t126776; }); set(t_60084, NM(1070), Value(t126777), SITE(85929)); t126777; });
(void)(co_await Each{({ const Value t126778 = S37_60082; ({ Arr* t126779 = array(1); spread(t126779, ({ const Value t126780 = l_60085; ({ const Value t126781[] = {Value(function(w9290, "", 1, {}, 2))}; invoke(t126780, NM(16), SITE(85930), t126781, uint32_t(1)); }); })); const Value t126779r = invoke(t126778, NM(300), SITE(85931), t126779->a, uint32_t(t126779->n)); keep(t126779); t126779r; }); })});
co_return undefined;
}
Value w9283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40196
Value w9288(const Call& c) { (void)c;     Value q2_60100 = c[0]; 
return Value(({ const bool t126801 = true; set(q2_60100, NM(1070), Value(t126801), SITE(85947)); t126801; }));
}
// flight 43365
Value w9315(const Call& c) { (void)c;     Value u0_60163 = c[0]; Value up1_60164 = c[1]; Value high4_60165 = c[2]; 
return Value(({ double t127007 = std::sqrt(((2.0 * num(high4_60165)) / 1.62)); (t127007 + std::sqrt(((2.0 * (num(add(high4_60165, u0_60163)) - num(up1_60164))) / 1.62))); }));
}
// function 44509
static Sleeper g9349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60271 = c.fn->held_()[0]; const Value b_60272 = c.fn->held_()[1];  
while (!truthy(get(a2_60271, NM(1070), SITE(86634)))) {
{
(void)({ const Value t127727 = ({ Value t127726 = get(a2_60271, NM(7), SITE(86635)); add(t127726, Value((num(get(a2_60271, NM(145), SITE(86636))) * 0.6))); }); set(b_60272, NM(7), t127727, SITE(86637)); t127727; });
(void)({ const Value t127728 = get(a2_60271, NM(145), SITE(86638)); set(b_60272, NM(145), t127728, SITE(86639)); t127728; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127729 = true; set(b_60272, NM(1070), Value(t127729), SITE(86640)); t127729; });
co_return undefined;
}
Value w9349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44588
static Sleeper g9353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_60287 = c.fn->held_()[0]; const Value S37_60283 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t127921 = d_60287; ({ const Value t127922[] = {add(element(get(S37_60283, NM(348), SITE(86771)), 1.0), Value(3.0)), get(S37_60283, NM(139), SITE(86772)), made(SHAPE(229), {Value(2.0)})}; invoke(t127921, NM(1062), SITE(86773), t127922, uint32_t(3)); }); })});
(void)({ const bool t127923 = true; set(d_60287, NM(1070), Value(t127923), SITE(86774)); t127923; });
co_return undefined;
}
Value w9353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44773
Value w9373(const Call& c) { (void)c;   const Value S37_60329 = c.fn->held_()[0];  Value a2_60338 = c[0]; 
return ({ const Value t128318 = a2_60338; ({ const Value t128319[] = {({ const Value t128320 = S37_60329; ({ const Value t128321[] = {TX(361), TX(1291), TX(1138), TX(1056)}; invoke(t128320, NM(1063), SITE(87033), t128321, uint32_t(4)); }); }), Value(2.6)}; invoke(t128318, NM(1066), SITE(87034), t128319, uint32_t(2)); }); });
}
// function 45046
static Sleeper g9403(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60420 = c[0]; 
Value a2_60421 = ({ const Value t128849 = S37_60420; ({ const Value t128850[] = {TX(1042)}; invoke(t128849, NM(1064), SITE(87413), t128850, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128851 = a2_60421; ({ const Value t128852[] = {get(S37_60420, NM(7), SITE(87414)), get(S37_60420, NM(139), SITE(87415))}; invoke(t128851, NM(1062), SITE(87416), t128852, uint32_t(2)); }); })});
(void)({ const Value t128853 = TX(955); set(a2_60421, NM(487), t128853, SITE(87417)); t128853; });
(void)(co_await Each{({ const Value t128854 = a2_60421; ({ const Value t128855[] = {TX(955), ({ const Value t128856 = S37_60420; ({ const Value t128857[] = {Value(20.0), Value(50.0)}; invoke(t128856, NM(146), SITE(87418), t128857, uint32_t(2)); }); }), made(SHAPE(140), {TX(68)})}; invoke(t128854, NM(1066), SITE(87419), t128855, uint32_t(3)); }); })});
(void)({ const double t128858 = 0.0; set(a2_60421, NM(487), Value(t128858), SITE(87420)); t128858; });
(void)(co_await Each{({ const Value t128859 = a2_60421; ({ const Value t128860[] = {TX(1010), Value(1.4)}; invoke(t128859, NM(1066), SITE(87421), t128860, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128861 = a2_60421; invoke(t128861, NM(581), SITE(87422), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9403(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9403(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46186
Value w9455(const Call& c) { (void)c;   const Value k_60615 = c.fn->held_()[0];  Value n3_60616 = c[0]; 
double v_60617 = (std::sin(({ double t129604 = (num(n3_60616) * 91.7); (t129604 + (num(k_60615) * 1000.0)); })) * 43758.5453);
return Value((v_60617 - std::floor(v_60617)));
}
// clear 46593
Value w9517(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t130212(({ Arr* t130213 = array(1); spread(t130213, get(self, NM(2930), SITE(88619))); Value{t130213}; })); t130212.next();) { Value S37_60788 = t130212.now();
(void)({ const Value t130214 = self; ({ const Value t130215[] = {S37_60788}; invoke(t130214, NM(76), SITE(88620), t130215, uint32_t(1)); }); });
}
(void)({ const Value t130217 = ({ const Value t130216 = null; set(self, NM(446), t130216, SITE(88621)); t130216; }); set(self, NM(2933), t130217, SITE(88622)); t130217; });
(void)({ const Value t130218 = Value(array()); set(self, NM(12), t130218, SITE(88623)); t130218; });
(void)({ const Value t130219 = get(self, NM(2927), SITE(88624)); invoke(t130219, NM(199), SITE(88625), nullptr, uint32_t(0)); });
(void)({ const double t130220 = 0.0; set(get(self, NM(581), SITE(88626)), NM(55), Value(t130220), SITE(88627)); t130220; });
return undefined;
}
// like 46687
Value w9542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_60855 = c[0]; 
double h4_60856 = double(i32((num(({ const Value t130421 = get(get(self, NM(1071), SITE(88811)), NM(137), SITE(88812)); truthy(t130421) ? t130421 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t130422(get(get(q2_60855, NM(254), SITE(88813)), NM(50), SITE(88814))); t130422.next();) { Value c2_60857 = t130422.now();
(void)(h4_60856 = Jimul(({ double t130425 = h4_60856; double(i32(t130425) ^ i32(num(({ const Value t130423 = c2_60857; ({ const Value t130424[] = {Value(0.0)}; invoke(t130423, NM(172), SITE(88815), t130424, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_60856) >> (u32(0.0) & 31)), 997.0));
}
// covered 47052
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_61131 = c[0]; Value a2_61132 = c[1]; Value x_61133 = c[2]; Value y_61134 = c[3]; Value m3_61135 = c[4]; Value t_61136 = c[5]; Value line9_61137 = c[6]; 
Value P15_61138 = ({ const Value t130965[] = {K_61131, a2_61132, x_61133, y_61134, m3_61135, line9_61137}; call(G.pen2_1554, undefined, t130965, uint32_t(6)); }); double u_61139 = (truthy(get(a2_61132, NM(225), SITE(89238))) ? 0.75 : 0.22);
(void)({ const Value t130966 = P15_61138; ({ const Value t130967[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(7032), ({ const Value t130968 = Value((u_61139 * 0.3)); ({ const Value t130969[] = {Value(3.0)}; invoke(t130968, NM(195), SITE(89239), t130969, uint32_t(1)); }); }), TX(22)})}; invoke(t130966, NM(278), SITE(89240), t130967, uint32_t(5)); }); });
(void)({ const Value t130970 = P15_61138; ({ const Value t130971[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t130972[] = {TX(7033)}; call(t_61136, undefined, t130972, uint32_t(1)); })}; invoke(t130970, NM(307), SITE(89241), t130971, uint32_t(2)); }); });
(void)({ const Value t130973 = P15_61138; ({ const Value t130974[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t130975[] = {TX(7034)}; call(t_61136, undefined, t130975, uint32_t(1)); }), Value(0.02)}; invoke(t130973, NM(49), SITE(89242), t130974, uint32_t(3)); }); });
(void)({ const Value t130976 = P15_61138; ({ const Value t130977[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130978[] = {TX(7034)}; call(t_61136, undefined, t130978, uint32_t(1)); }), Value(0.02)}; invoke(t130976, NM(49), SITE(89243), t130977, uint32_t(3)); }); });
(void)({ const Value t130979 = P15_61138; ({ const Value t130980[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(7035), ({ const Value t130981 = Value(u_61139); ({ const Value t130982[] = {Value(2.0)}; invoke(t130981, NM(195), SITE(89244), t130982, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t130979, NM(49), SITE(89245), t130980, uint32_t(3)); }); });
return undefined;
}
// cart 47256
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value K_61449 = c[0]; Value a2_61450 = c[1]; Value x_61451 = c[2]; Value y_61452 = c[3]; Value m3_61453 = c[4]; Value t_61454 = c[5]; Value line9_61455 = c[6]; 
Value P15_61456 = ({ const Value t131348[] = {K_61449, a2_61450, x_61451, y_61452, m3_61453, line9_61455}; call(G.pen2_1554, undefined, t131348, uint32_t(6)); }); Value q2_61457 = ({ const Value t131349[] = {({ const Value t131350 = get(a2_61450, NM(171), SITE(89403)); truthy(t131350) ? t131350 : TX(1161); })}; call(t_61454, undefined, t131349, uint32_t(1)); });
(void)({ const Value t131351[] = {P15_61456, t_61454, Value((-0.6)), Value(0.24)}; call(G.wheel3_1555, undefined, t131351, uint32_t(4)); });
(void)({ const Value t131352[] = {P15_61456, t_61454, Value(0.6), Value(0.24)}; call(G.wheel3_1555, undefined, t131352, uint32_t(4)); });
(void)({ const Value t131353 = P15_61456; ({ const Value t131354[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t131355[] = {TX(735)}; call(t_61454, undefined, t131355, uint32_t(1)); })}; invoke(t131353, NM(113), SITE(89404), t131354, uint32_t(5)); }); });
(void)({ const Value t131356 = P15_61456; ({ const Value t131357[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_61457, Value(false)}; invoke(t131356, NM(113), SITE(89405), t131357, uint32_t(6)); }); });
(void)({ const Value t131358 = P15_61456; ({ const Value t131359[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t131360[] = {TX(90)}; call(t_61454, undefined, t131360, uint32_t(1)); })}; invoke(t131358, NM(49), SITE(89406), t131359, uint32_t(2)); }); });
(void)({ const Value t131361 = P15_61456; ({ const Value t131362[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t131363[] = {TX(90)}; call(t_61454, undefined, t131363, uint32_t(1)); })}; invoke(t131361, NM(49), SITE(89407), t131362, uint32_t(2)); }); });
(void)({ const Value t131364 = P15_61456; ({ const Value t131365[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_61457}; invoke(t131364, NM(307), SITE(89408), t131365, uint32_t(2)); }); });
{ double i_61458 = 0.0;
for (; (i_61458 < 4.0); (i_61458 = (i_61458 + 1.0))) {
(void)({ const Value t131367 = P15_61456; ({ const Value t131368[] = {Value(((-0.92) + (i_61458 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t131369[] = {TX(1325)}; call(t_61454, undefined, t131369, uint32_t(1)); }), Value(false)}; invoke(t131367, NM(113), SITE(89409), t131368, uint32_t(6)); }); });
} }
{ double i_61459 = 0.0;
for (; (i_61459 < 6.0); (i_61459 = (i_61459 + 1.0))) {
(void)({ const Value t131371 = P15_61456; ({ const Value t131372[] = {Value(((-0.65) + (i_61459 * 0.22))), Value(1.0), Value(0.07), ({ const Value t131373[] = {(truthy(get(a2_61450, NM(1056), SITE(89413))) ? ({ Value t131375 = get(a2_61450, NM(1056), SITE(89410)); element(t131375, ({ double t131374 = i_61459; Jmod(t131374, num(lengthOf(get(a2_61450, NM(1056), SITE(89411)), SITE(89412)))); })); }) : ({ Value t131376 = listed({TX(737), TX(739)}); element(t131376, double(i32(i_61459) & i32(1.0))); }))}; call(t_61454, undefined, t131373, uint32_t(1)); }), Value(false)}; invoke(t131371, NM(262), SITE(89414), t131372, uint32_t(5)); }); });
} }
if (truthy(get(a2_61450, NM(1055), SITE(89415)))) {
{
(void)({ const Value t131377 = get(K_61449, NM(160), SITE(89416)); invoke(t131377, NM(35), SITE(89417), nullptr, uint32_t(0)); });
{ double i_61460 = 0.0;
for (; (i_61460 < 4.0); (i_61460 = (i_61460 + 1.0))) {
{
Value u_61461 = ({ Value t131379 = get(K_61449, NM(154), SITE(89418)); f61(t131379, 0.35, i_61460, Value(4.0), undefined); });
(void)({ Value t131381 = get(K_61449, NM(160), SITE(89419)); ({ const double t131380 = (0.28 * (1.0 - num(u_61461))); set(t131381, NM(30), Value(t131380), SITE(89420)); t131380; }); });
(void)({ const Value t131382 = P15_61456; ({ const Value t131383[] = {Value((0.1 + (0.15 * std::sin(({ double t131384 = (num(u_61461) * 6.0); (t131384 + i_61460); }))))), Value((1.1 + (num(u_61461) * 1.1))), Value((0.08 + (0.16 * num(u_61461)))), ({ const Value t131385[] = {TX(7057)}; call(t_61454, undefined, t131385, uint32_t(1)); }), Value(false)}; invoke(t131382, NM(262), SITE(89421), t131383, uint32_t(5)); }); });
}
} }
(void)({ const Value t131386 = get(K_61449, NM(160), SITE(89422)); invoke(t131386, NM(40), SITE(89423), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_61450, NM(39), SITE(89424)))) {
{
(void)({ Value t131392 = get(P15_61456, NM(160), SITE(89427)); ({ const Value t131391 = ({ const Value t131387 = K_61449; ({ const Value t131388[] = {({ const Value t131389[] = {Value(7.0), Value((num(({ const Value t131390[] = {get(a2_61450, NM(39), SITE(89425)), Value(1.5), Value(0.22)}; call(G.fitOf_352, undefined, t131390, uint32_t(3)); })) * num(m3_61453)))}; call(G.max8_1531, undefined, t131389, uint32_t(2)); }), Value(700.0)}; invoke(t131387, NM(312), SITE(89426), t131388, uint32_t(2)); }); }); set(t131392, NM(26), t131391, SITE(89428)); t131391; }); });
(void)({ const Value t131393 = TX(11); set(get(P15_61456, NM(160), SITE(89429)), NM(31), t131393, SITE(89430)); t131393; });
(void)({ Value t131396 = get(P15_61456, NM(160), SITE(89431)); ({ const Value t131395 = ({ const Value t131394[] = {TX(1302)}; call(t_61454, undefined, t131394, uint32_t(1)); }); set(t131396, NM(27), t131395, SITE(89432)); t131395; }); });
(void)({ const Value t131397 = get(P15_61456, NM(160), SITE(89433)); ({ const Value t131398[] = {get(a2_61450, NM(39), SITE(89434)), ({ const Value t131399 = P15_61456; ({ const Value t131400[] = {Value(0.0)}; invoke(t131399, NM(114), SITE(89435), t131400, uint32_t(1)); }); }), ({ const Value t131401 = P15_61456; ({ const Value t131402[] = {Value(0.62)}; invoke(t131401, NM(271), SITE(89436), t131402, uint32_t(1)); }); })}; invoke(t131397, NM(33), SITE(89437), t131398, uint32_t(3)); }); });
(void)({ const Value t131403 = TX(13); set(get(P15_61456, NM(160), SITE(89438)), NM(31), t131403, SITE(89439)); t131403; });
}
}
return undefined;
}
// smoke 47284
Value w9647(const Call& c) { Globals& G = *now_; (void)c;     Value K_61462 = c[0]; Value a2_61463 = c[1]; Value x_61464 = c[2]; Value y_61465 = c[3]; Value m3_61466 = c[4]; Value t_61467 = c[5]; 
Value P15_61468 = ({ const Value t131404[] = {K_61462, a2_61463, x_61464, y_61465, m3_61466}; call(G.pen2_1554, undefined, t131404, uint32_t(5)); });
(void)({ const Value t131405 = get(K_61462, NM(160), SITE(89440)); invoke(t131405, NM(35), SITE(89441), nullptr, uint32_t(0)); });
{ double i_61469 = 0.0;
for (; (i_61469 < 7.0); (i_61469 = (i_61469 + 1.0))) {
{
Value u_61470 = ({ Value t131407 = get(K_61462, NM(154), SITE(89442)); f61(t131407, 0.3, i_61469, Value(7.0), undefined); });
(void)({ Value t131411 = get(K_61462, NM(160), SITE(89444)); ({ const double t131410 = ({ Value t131409 = ({ const Value t131408 = get(a2_61463, NM(1092), SITE(89443)); truthy(t131408) ? t131408 : Value(0.35); }); (num(t131409) * (1.0 - num(u_61470))); }); set(t131411, NM(30), Value(t131410), SITE(89445)); t131410; }); });
(void)({ const Value t131412 = P15_61468; ({ const Value t131413[] = {Value(({ double t131415 = (0.25 * std::sin(({ double t131414 = (num(u_61470) * 5.0); (t131414 + (i_61469 * 2.0)); }))); (t131415 + (num(u_61470) * 0.5)); })), ({ Value t131417 = ({ const Value t131416 = get(a2_61463, NM(203), SITE(89446)); truthy(t131416) ? t131416 : Value(0.9); }); add(t131417, Value((num(u_61470) * 2.0))); }), Value((0.12 + (0.35 * num(u_61470)))), ({ const Value t131418[] = {({ const Value t131419 = get(a2_61463, NM(171), SITE(89447)); truthy(t131419) ? t131419 : TX(691); })}; call(t_61467, undefined, t131418, uint32_t(1)); }), Value(false)}; invoke(t131412, NM(262), SITE(89448), t131413, uint32_t(5)); }); });
}
} }
(void)({ const Value t131420 = get(K_61462, NM(160), SITE(89449)); invoke(t131420, NM(40), SITE(89450), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 47844
Value w9684(const Call& c) { Globals& G = *now_; (void)c;     Value x02_61705 = c[0]; Value x12_61706 = c[1]; Value y02_61707 = c[2]; Value y12_61708 = c[3]; Value g_61709 = c[4]; Value sd_61710 = c[5]; 
Value t_61711 = TX(2);
{ double j_61712 = 0.0; Value y_61713 = y02_61707;
for (; less(y_61713, y12_61708, 0); (void)(y_61713 = ({ Value t132192 = y_61713; add(t132192, Value((num(g_61709) * 0.8))); })), (j_61712 = (j_61712 + 1.0))) {
{ double i_61714 = 0.0; Value x_61715 = add(x02_61705, Value(((double(i32(j_61712) & i32(1.0)) * num(g_61709)) / 2.0)));
for (; less(x_61715, x12_61706, 0); (void)(x_61715 = add(x_61715, g_61709)), (i_61714 = (i_61714 + 1.0))) {
{
Value X_61716 = ({ Value t132197 = x_61715; add(t132197, Value(({ double t132196 = (num(g_61709) * 0.4); (t132196 * (num(({ const Value t132195[] = {sd_61710, Value(i_61714), Value(j_61712)}; call(G.hash_260, undefined, t132195, uint32_t(3)); })) - 0.5)); }))); }); Value Y_61717 = ({ Value t132200 = y_61713; add(t132200, Value(({ double t132199 = (num(g_61709) * 0.3); (t132199 * (num(({ const Value t132198[] = {sd_61710, Value(i_61714), Value(j_61712), Value(2.0)}; call(G.hash_260, undefined, t132198, uint32_t(4)); })) - 0.5)); }))); }); double r_61718 = (num(g_61709) * (0.2 + (0.1 * num(({ const Value t132201[] = {sd_61710, Value(i_61714), Value(j_61712), Value(3.0)}; call(G.hash_260, undefined, t132201, uint32_t(4)); })))));
(void)(t_61711 = ({ Value t132218 = t_61711; add(t132218, glue({TX(260), ({ const Value t132202 = add(X_61716, Value(r_61718)); ({ const Value t132203[] = {Value(3.0)}; invoke(t132202, NM(195), SITE(90025), t132203, uint32_t(1)); }); }), TX(231), ({ const Value t132204 = Y_61717; ({ const Value t132205[] = {Value(3.0)}; invoke(t132204, NM(195), SITE(90026), t132205, uint32_t(1)); }); }), TX(1973), ({ const Value t132206 = X_61716; ({ const Value t132207[] = {Value(3.0)}; invoke(t132206, NM(195), SITE(90027), t132207, uint32_t(1)); }); }), TX(231), ({ const Value t132208 = add(Y_61717, Value((r_61718 * 0.8))); ({ const Value t132209[] = {Value(3.0)}; invoke(t132208, NM(195), SITE(90028), t132209, uint32_t(1)); }); }), TX(1973), ({ const Value t132210 = Value((num(X_61716) - r_61718)); ({ const Value t132211[] = {Value(3.0)}; invoke(t132210, NM(195), SITE(90029), t132211, uint32_t(1)); }); }), TX(231), ({ const Value t132212 = Y_61717; ({ const Value t132213[] = {Value(3.0)}; invoke(t132212, NM(195), SITE(90030), t132213, uint32_t(1)); }); }), TX(1973), ({ const Value t132214 = X_61716; ({ const Value t132215[] = {Value(3.0)}; invoke(t132214, NM(195), SITE(90031), t132215, uint32_t(1)); }); }), TX(231), ({ const Value t132216 = Value((num(Y_61717) - (r_61718 * 0.8))); ({ const Value t132217[] = {Value(3.0)}; invoke(t132216, NM(195), SITE(90032), t132217, uint32_t(1)); }); }), TX(3766)})); }));
}
} }
} }
return t_61711;
}
// box 48977
Value w9743(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1810;
}
// area5 49237
Value f9837(Value p_62046, Value f3_62047, Value o_62048, Value out10_62016) { Globals& G = *now_; if (missing(o_62048)) o_62048 = Value(object()); 
Value a2_62049 = Value(1000000000000.0); Value b_62050 = Value((-1000000000000.0));
for (Walk t132922(p_62046); t132922.next();) { Value q2_62051 = t132922.now();
{
(void)(a2_62049 = ({ const Value t132923[] = {a2_62049, element(q2_62051, 0.0)}; call(G.min9_1601, undefined, t132923, uint32_t(2)); }));
(void)(b_62050 = ({ const Value t132924[] = {b_62050, element(q2_62051, 0.0)}; call(G.max9_1602, undefined, t132924, uint32_t(2)); }));
}
}
(void)({ const Value t132925 = out10_62016; ({ const Value t132926[] = {({ Obj* t132927 = object(8); t132927->put(NM(153), TX(1835)); t132927->put(NM(254), p_62046); t132927->put(NM(202), (equal(Value(kindOf(f3_62047)), TX(1839)) ? listed({f3_62047, f3_62047, f3_62047}) : f3_62047)); t132927->put(NM(126), a2_62049); t132927->put(NM(127), b_62050); t132927->put(NM(227), Value(0.0)); t132927->put(NM(479), Value(0.0)); copyInto(t132927, o_62048); Value{t132927}; })}; invoke(t132925, NM(2), SITE(90648), t132926, uint32_t(1)); }); });
return undefined;
}
Value w9837(const Call& c) { (void)c; const Value out10_62016 = c.fn->held_()[0]; return Value(f9837(c[0], c[1], c[2], out10_62016)); }
// function 49325
Value w9858(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value w_62017 = c.fn->held_()[2]; const Value near13_62028 = c.fn->held_()[3]; const Value far7_62029 = c.fn->held_()[4]; const Value area5_62025 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7]; const bool fresh4_62040 = truthy(c.fn->held_()[8]); const Value D10_62042 = c.fn->held_()[9]; const Value out10_62016 = c.fn->held_()[10];  Value h4_62148 = c[0]; 
double l_62149 = (0.55 + (0.7 * num(({ const Value t133050[] = {Value(0.0)}; call(h4_62148, undefined, t133050, uint32_t(1)); })))); double X_62150 = (S03_62019 + ({ Value t133052 = ({ const Value t133051[] = {Value(1.0)}; call(h4_62148, undefined, t133051, uint32_t(1)); }); (num(t133052) * G.CELL7_1594); }));
if (!truthy(f9854(Value((X_62150 - 3.0)), Value(((X_62150 + l_62149) + 3.0)), free4_62027, N8_62020))) {
return undefined;
}
Value Q6_62151 = ({ const Value t133053 = w_62017; ({ const Value t133054[] = {Value(X_62150)}; invoke(t133053, NM(147), SITE(90681), t133054, uint32_t(1)); }); }); bool all6_62152 = less(get(Q6_62151, NM(535), SITE(90682)), Value(0.5), 0); double n3_62153 = f9840(Value(X_62150), w_62017); double e_62154 = (all6_62152 ? (less(({ const Value t133056[] = {Value(2.0)}; call(h4_62148, undefined, t133056, uint32_t(1)); }), Value(0.3), 0) ? ({ double t133055 = G.LANE_264; (t133055 * (num(get(Q6_62151, NM(146), SITE(90683))) - 0.5)); }) : f9841(Value(X_62150), w_62017)) : ({ double t133057 = G.LANE_264; (t133057 * (num(get(Q6_62151, NM(146), SITE(90684))) - 0.5)); })); double k_62155 = ((num(({ const Value t133058[] = {Value(3.0)}; call(h4_62148, undefined, t133058, uint32_t(1)); })) - 0.5) * 1.4); Value f3_62156 = f9853(({ const Value t133059[] = {Value(4.0)}; call(h4_62148, undefined, t133059, uint32_t(1)); }), fresh4_62040, D10_62042);
(void)({ Value t133060 = listed({listed({Value(X_62150), Value(n3_62153)}), listed({Value((X_62150 + l_62149)), Value(n3_62153)}), listed({Value(((X_62150 + l_62149) + k_62155)), Value(e_62154)}), listed({Value((X_62150 + k_62155)), Value(e_62154)})}); f9837(t133060, f3_62156, made(SHAPE(1577), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_62016); });
return undefined;
}
// function 49670
Value w9919(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_62487 = c.fn->held_()[0]; const Value k_62488 = c.fn->held_()[1]; Box* n3_62489 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t133593 = c[0]; if (t133593.undef()) t133593 = Value(0.0); Value a2_62490 = t133593; Value t133594 = c[1]; if (t133594.undef()) t133594 = Value(1.0); Value b_62491 = t133594; 
return add(a2_62490, Value(({ double t133596 = (num(b_62491) - num(a2_62490)); (t133596 * num(({ const Value t133595[] = {seed2_62487, k_62488, (n3_62489->v = Value((num(n3_62489->v) + 1.0)))}; call(G.hash_260, undefined, t133595, uint32_t(3)); }))); })));
}
// sky_ 53888
Value w10198(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64498 = c[0]; 
const Value t138438 = K_64498; needObject(t138438); Value box10_64499 = get(t138438, NM(113), SITE(94523)); Value f3_64500 = get(t138438, NM(202), SITE(94524)); Value dz_64501 = get(t138438, NM(314), SITE(94525)); Value PX_64502 = get(t138438, NM(323), SITE(94526)); Value PY_64503 = get(t138438, NM(324), SITE(94527)); Value here3_64504 = get(t138438, NM(151), SITE(94528)); double E2_64505 = 26.0; Value own9_64506 = get(get(K_64498, NM(152), SITE(94529)), NM(78), SITE(94530)); Value g_64507 = ({ const Value t138439 = get(here3_64504, NM(418), SITE(94531)); truthy(t138439) ? t138439 : Value(0.0); }); Value c0_64508 = ({ const Value t138440[] = {get(K_64498, NM(78), SITE(94532)), Value(1.0)}; call(PX_64502, undefined, t138440, uint32_t(2)); }); Value o_64512 = made(SHAPE(1626), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1627), {Value(function(w10203, "more", 1, {box10_64499, f3_64500, Value(E2_64505)}, 2)), Value(function(w10204, "at", 6, {f3_64500, dz_64501, o_64512, PX_64502, box10_64499, PY_64503, here3_64504, g_64507, own9_64506, Value(E2_64505), K_64498, c0_64508, self}, 2))});
}
// function 54959
Value w10309(const Call& c) { (void)c;     Value p2_65190 = c[0]; 
(void)({ const Value t139900 = p2_65190; ({ const Value t139901[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2702)}; invoke(t139900, NM(158), SITE(95441), t139901, uint32_t(5)); }); });
return undefined;
}
// squeeze 57284
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value d_65765 = c[0]; 
(void)(d_65765 = Value(({ Value t140991 = d_65765; (num(t140991) - ({ double t140990 = G.TAU32_1898; (t140990 * Jround(({ Value t140989 = d_65765; (num(t140989) / G.TAU32_1898); }))); })); })));
double a2_65766 = ({ double t140992 = std::fabs(num(d_65765)); (t140992 / G.RAD6_1899); });
return Value(({ double t140995 = (({ double t140993 = Jsign(num(d_65765)); (t140993 * G.RAD6_1899); }) * a2_65766); (t140995 * (0.27 + (0.73 * num(({ const Value t140994[] = {Value(a2_65766), Value(88.0), Value(180.0)}; call(G.ease_259, undefined, t140994, uint32_t(3)); }))))); }));
}
// lean 57656
Value w10472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65829 = c[0]; Value z_65830 = c[1]; Value side7_65831 = c[2]; 
double k_65832 = ((num(({ const Value t141174[] = {Value(double(i32(num(get(b_65829, NM(78), SITE(96266)))) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t141174, uint32_t(2)); })) - 0.5) * 0.9); double bow4_65833 = ((less(z_65830, Value(56.0), 1) && !truthy(get(b_65829, NM(399), SITE(96269)))) ? ({ double t141178 = ({ double t141176 = Jmin(70.0, (num(get(b_65829, NM(59), SITE(96267))) * 0.3)); (t141176 * num(({ const Value t141175[] = {z_65830, Value(56.0), Value(170.0)}; call(G.ease_259, undefined, t141175, uint32_t(3)); }))); }); (t141178 * num(({ const Value t141177[] = {Value(double(i32(num(get(b_65829, NM(78), SITE(96268)))) | i32(0.0))), Value((less(side7_65831, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_65830) / 130.0))}; call(G.noise_261, undefined, t141177, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_65831) ? ({ double t141179 = ((-num(side7_65831)) * k_65832); (t141179 * num((less(z_65830, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_65830) - 30.0)) * 53.0) / 23.0)) : z_65830))); }) : (less(z_65830, Value((G.FAR5_1969 + 2.0)), 1) ? (num(z_65830) * k_65832) : 0.0)) + bow4_65833));
}
// M7 57711
Value f10476(double k_65903, double sg_65896, Value e_65901) { 
return add(add(Value((1730.0 + sg_65896)), e_65901), Value(k_65903));
}
// across 62911
Value w10545(const Call& c) { Globals& G = *now_; (void)c;     Value K_66305 = c[0]; Value i_66306 = c[1]; Value T5_66307 = c[2]; Value t142131 = c[3]; if (t142131.undef()) t142131 = Value(14.0); Value off3_66308 = t142131; 
Value R5_66309 = ({ const Value t142132[] = {K_66305}; call(G.river3_2033, undefined, t142132, uint32_t(1)); });
if (!truthy(R5_66309)) {
return null;
}
Value z_66310 = add(({ const Value t142133[] = {get(K_66305, NM(150), SITE(96819)), get(i_66306, NM(78), SITE(96820))}; call(G.far2_543, undefined, t142133, uint32_t(2)); }), off3_66308);
if (less(z_66310, Value(210.0), 0)) {
return null;
}
double m3_66311 = ({ Value t142134 = get(K_66305, NM(202), SITE(96821)); (num(t142134) / num(add(z_66310, get(K_66305, NM(314), SITE(96822))))); });
return made(SHAPE(1642), {R5_66309, z_66310, ({ Obj* t142135 = object(4); copyInto(t142135, T5_66307); t142135->put(NM(114), ({ const Value t142136 = K_66305; ({ const Value t142137[] = {get(i_66306, NM(78), SITE(96823)), z_66310}; invoke(t142136, NM(323), SITE(96824), t142137, uint32_t(2)); }); })); t142135->put(NM(8), ({ const Value t142138 = K_66305; ({ const Value t142139[] = {add(get(R5_66309, NM(449), SITE(96825)), Value(1.2)), z_66310}; invoke(t142138, NM(324), SITE(96826), t142139, uint32_t(2)); }); })); t142135->put(NM(265), Value(m3_66311)); Value{t142135}; })});
}
// twincastles 63503
Value w10591(const Call& c) { Globals& G = *now_; (void)c;     Value K_66722 = c[0]; Value i_66723 = c[1]; Value T5_66724 = c[2]; 
Value g_66725 = ({ const Value t143241 = K_66722; ({ const Value t143242[] = {Value(0.5), get(T5_66724, NM(265), SITE(97450))}; invoke(t143241, NM(34), SITE(97451), t143242, uint32_t(2)); }); }); Value P15_66726 = f139(K_66722, T5_66724, made(SHAPE(1332), {g_66725, Value((less(({ const Value t143243 = T5_66724; ({ const Value t143244[] = {Value(1.0)}; invoke(t143243, NM(158), SITE(97452), t143244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66727 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_66728 = ({ const Value t143245[] = {K_66722, get(i_66723, NM(139), SITE(97453)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__690, undefined, t143245, uint32_t(4)); }); Value green4_66729 = ({ const Value t143246[] = {K_66722, get(i_66723, NM(139), SITE(97454)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__690, undefined, t143246, uint32_t(3)); });
for (Walk t143247(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t143247.next();) { const Value t143248 = listOf(t143247.now()); Value a2_66730 = element(t143248, 0.0); Value w_66731 = element(t143248, 1.0); Value h4_66732 = element(t143248, 2.0);
{
double flat11_66733 = (num(w_66731) * 0.4); Value l_66735 = listed({listed({Value((num(a2_66730) - num(w_66731))), Value((-16.0))})});
{ double e_66741 = 0.0;
for (; (e_66741 <= 40.0); (e_66741 = (e_66741 + 1.0))) {
{
double x_66742 = ({ double t143251 = (num(a2_66730) - num(w_66731)); (t143251 + (({ double t143250 = (2.0 * num(w_66731)); (t143250 * e_66741); }) / 40.0)); });
(void)({ const Value t143252 = l_66735; ({ const Value t143253[] = {listed({Value(x_66742), Value(f10592(Value(x_66742), a2_66730, flat11_66733, w_66731, h4_66732, i_66723))})}; invoke(t143252, NM(2), SITE(97455), t143253, uint32_t(1)); }); });
}
} }
(void)({ const Value t143254 = l_66735; ({ const Value t143255[] = {listed({add(a2_66730, w_66731), Value((-16.0))})}; invoke(t143254, NM(2), SITE(97456), t143255, uint32_t(1)); }); });
(void)({ const Value t143256 = P15_66726; ({ const Value t143257[] = {l_66735, rock3_66728}; invoke(t143256, NM(275), SITE(97457), t143257, uint32_t(2)); }); });
(void)({ const Value t143258 = P15_66726; ({ const Value t143259[] = {({ Arr* t143260 = array(5); t143260->push(listed({add(a2_66730, Value((flat11_66733 * 0.4))), Value((num(h4_66732) - 8.0))})); spread(t143260, ({ const Value t143261 = l_66735; ({ const Value t143262[] = {Value(function(w10593, "", 1, {a2_66730, Value(flat11_66733)}, 2))}; invoke(t143261, NM(53), SITE(97458), t143262, uint32_t(1)); }); })); t143260->push(listed({add(a2_66730, w_66731), Value((-14.0))})); t143260->push(listed({add(a2_66730, Value((num(w_66731) * 0.3))), Value((-14.0))})); t143260->push(listed({add(a2_66730, Value((flat11_66733 * 0.7))), Value((num(h4_66732) * 0.4))})); Value{t143260}; }), Value(0.13)}; invoke(t143258, NM(280), SITE(97459), t143259, uint32_t(2)); }); });
Value g__66736 = listed({listed({Value((num(a2_66730) - num(w_66731))), Value((-16.0))})});
{ double e_66744 = 0.0;
for (; (e_66744 <= 24.0); (e_66744 = (e_66744 + 1.0))) {
{
double x_66745 = ({ double t143265 = (num(a2_66730) - num(w_66731)); (t143265 + (({ double t143264 = (2.0 * num(w_66731)); (t143264 * e_66744); }) / 24.0)); });
(void)({ const Value t143266 = g__66736; ({ const Value t143267[] = {listed({Value(x_66745), Value(({ double t143269 = f10592(Value(x_66745), a2_66730, flat11_66733, w_66731, h4_66732, i_66723); Jmin(t143269, ((num(h4_66732) * (0.2 + (0.26 * num(({ const Value t143268[] = {get(i_66723, NM(137), SITE(97460)), Value(e_66744), add(a2_66730, Value(7.0))}; call(G.hash_260, undefined, t143268, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t143266, NM(2), SITE(97461), t143267, uint32_t(1)); }); });
}
} }
(void)({ const Value t143270 = g__66736; ({ const Value t143271[] = {listed({add(a2_66730, w_66731), Value((-16.0))})}; invoke(t143270, NM(2), SITE(97462), t143271, uint32_t(1)); }); });
(void)({ const Value t143272 = P15_66726; ({ const Value t143273[] = {g__66736, green4_66729, Value(false)}; invoke(t143272, NM(275), SITE(97463), t143273, uint32_t(3)); }); });
Value v_66737 = Value(array());
{ double e_66746 = 0.0;
for (; (e_66746 < 12.0); (e_66746 = (e_66746 + 1.0))) {
{
Value x_66747 = add(a2_66730, Value(({ double t143276 = (num(w_66731) * 1.3); (t143276 * (num(({ const Value t143275[] = {get(i_66723, NM(137), SITE(97464)), Value(e_66746), add(a2_66730, Value(9.0))}; call(G.hash_260, undefined, t143275, uint32_t(3)); })) - 0.5)); }))); double b_66748 = ({ double t143278 = f10592(x_66747, a2_66730, flat11_66733, w_66731, h4_66732, i_66723); (t143278 * (0.6 + (0.3 * num(({ const Value t143277[] = {get(i_66723, NM(137), SITE(97465)), Value(e_66746), add(a2_66730, Value(11.0))}; call(G.hash_260, undefined, t143277, uint32_t(3)); }))))); });
if ((b_66748 > (num(h4_66732) * 0.4))) {
(void)({ const Value t143279 = v_66737; ({ const Value t143280[] = {listed({listed({x_66747, Value(b_66748)}), listed({add(x_66747, Value(1.5)), Value((b_66748 - 6.0))}), listed({Value((num(x_66747) - 1.0)), Value((b_66748 - 13.0))})})}; invoke(t143279, NM(2), SITE(97466), t143280, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t143281 = P15_66726; ({ const Value t143282[] = {v_66737, ({ const Value t143283 = K_66722; ({ const Value t143284[] = {G.BLACK2_461, Value(0.22)}; invoke(t143283, NM(263), SITE(97467), t143284, uint32_t(2)); }); }), Value(0.8)}; invoke(t143281, NM(276), SITE(97468), t143282, uint32_t(3)); }); });
{ double e_66749 = 0.0;
for (; (e_66749 < 14.0); (e_66749 = (e_66749 + 1.0))) {
{
Value x_66750 = add(a2_66730, Value(({ double t143287 = (num(w_66731) * 1.8); (t143287 * (num(({ const Value t143286[] = {get(i_66723, NM(137), SITE(97469)), Value(e_66749), add(a2_66730, Value(13.0))}; call(G.hash_260, undefined, t143286, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t143288 = P15_66726; ({ const Value t143289[] = {x_66750, Value(({ double t143292 = (f10592(x_66750, a2_66730, flat11_66733, w_66731, h4_66732, i_66723) - 3.0); Jmin(t143292, (({ double t143291 = (num(h4_66732) * 0.3); (t143291 * num(({ const Value t143290[] = {get(i_66723, NM(137), SITE(97470)), Value(e_66749), add(a2_66730, Value(15.0))}; call(G.hash_260, undefined, t143290, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t143293[] = {get(i_66723, NM(137), SITE(97471)), Value(e_66749), add(a2_66730, Value(17.0))}; call(G.hash_260, undefined, t143293, uint32_t(3)); }))))), (truthy(Jmod(e_66749, 3.0)) ? TX(91) : TX(97)), Value(Jmod(e_66749, 5.0))}; invoke(t143288, NM(291), SITE(97472), t143289, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t143294 = P15_66726; ({ const Value t143295[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_66727}; invoke(t143294, NM(113), SITE(97473), t143295, uint32_t(5)); }); });
(void)({ const Value t143296 = P15_66726; ({ const Value t143297[] = {listed({({ const Value t143298 = global(NM(175), SITE(97474)); ({ const Value t143299[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10594, "", 2, {}, 2))}; invoke(t143298, NM(131), SITE(97475), t143299, uint32_t(2)); }); })}), s2_66727, Value(1.2)}; invoke(t143296, NM(276), SITE(97476), t143297, uint32_t(3)); }); });
(void)({ const Value t143300 = P15_66726; ({ const Value t143301[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_66727, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t143300, NM(96), SITE(97477), t143301, uint32_t(8)); }); });
(void)({ const Value t143302 = P15_66726; ({ const Value t143303[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_66727}; invoke(t143302, NM(113), SITE(97478), t143303, uint32_t(5)); }); });
(void)({ const Value t143304 = P15_66726; ({ const Value t143305[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_66723, NM(137), SITE(97479))}; invoke(t143304, NM(284), SITE(97480), t143305, uint32_t(9)); }); });
(void)({ const Value t143306 = P15_66726; ({ const Value t143307[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t143308 = P15_66726; ({ const Value t143309[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t143308, NM(279), SITE(97481), t143309, uint32_t(1)); }); })}; invoke(t143306, NM(275), SITE(97482), t143307, uint32_t(2)); }); });
(void)({ const Value t143310 = P15_66726; ({ const Value t143311[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_66727}; invoke(t143310, NM(275), SITE(97483), t143311, uint32_t(2)); }); });
(void)({ const Value t143312 = P15_66726; ({ const Value t143313[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_66723, NM(137), SITE(97484)), Value(1.0)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t143312, NM(284), SITE(97485), t143313, uint32_t(10)); }); });
(void)({ const Value t143314 = P15_66726; ({ const Value t143315[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t143314, NM(282), SITE(97486), t143315, uint32_t(3)); }); });
(void)({ const Value t143316 = P15_66726; ({ const Value t143317[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t143316, NM(282), SITE(97487), t143317, uint32_t(3)); }); });
return undefined;
}
// box 65758
Value w10842(const Call& c) { (void)c; Value self = c.self;    Value a2_67825 = c[0]; Value b_67826 = c[1]; Value w_67827 = c[2]; Value h4_67828 = c[3]; Value f3_67829 = c[4]; Value s2_67830 = c[5]; 
(void)({ const Value t145738 = self; ({ const Value t145739[] = {listed({listed({a2_67825, b_67826}), listed({add(a2_67825, w_67827), b_67826}), listed({add(a2_67825, w_67827), add(b_67826, h4_67828)}), listed({a2_67825, add(b_67826, h4_67828)})}), f3_67829, s2_67830}; invoke(t145738, NM(275), SITE(99039), t145739, uint32_t(3)); }); });
return undefined;
}
// function 66819
Value w10918(const Call& c) { (void)c;   const Value a2_68291 = c.fn->held_()[0]; const Value k_68292 = c.fn->held_()[1];  Value b_68293 = c[0]; 
return listed({listed({Value((num(a2_68291) - (3.3 * num(k_68292)))), Value((num(b_68293) * num(k_68292)))}), listed({add(a2_68291, Value((3.3 * num(k_68292)))), Value((num(b_68293) * num(k_68292)))})});
}
// function 66834
Value w10919(const Call& c) { (void)c;   const Value K_68284 = c.fn->held_()[0]; const Value i_68285 = c.fn->held_()[1]; Box* e_68296 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_68287 = c.fn->held_()[3];   
return ({ const Value t147165 = K_68284; ({ const Value t147166[] = {TX(1564), Value(({ double t147169 = ({ double t147167 = (num(get(i_68285, NM(78), SITE(99840))) - 26.0); (t147167 + (num(e_68296->v) * 3.0)); }); (t147169 + (1.4 * std::sin(num(({ double t147168 = (num(get(K_68284, NM(154), SITE(99841))) * 0.07); add(Value(t147168), e_68296->v); }))))); })), Value(({ double t147170 = (num(get(i_68285, NM(139), SITE(99842))) - 2.0); (t147170 + double(i32(num(e_68296->v)) & i32(1.0))); })), made(SHAPE(1684), {Value((less(({ const Value t147171[] = {add(Value(20.0), e_68296->v)}; call(r_68287, undefined, t147171, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7575), TX(7576), get(K_68284, NM(154), SITE(99843))})}; invoke(t147165, NM(1087), SITE(99844), t147166, uint32_t(4)); }); });
}
// freight 66884
Value w10925(const Call& c) { Globals& G = *now_; (void)c;     Value K_68326 = c[0]; Value i_68327 = c[1]; Value T5_68328 = c[2]; 
const Value t147285 = K_68326; needObject(t147285); Value c2_68329 = get(t147285, NM(160), SITE(99938)); Value css12_68330 = get(t147285, NM(263), SITE(99939)); Value L3_68331 = get(t147285, NM(192), SITE(99940)); const Value t147286 = T5_68328; needObject(t147286); Value r_68332 = get(t147286, NM(158), SITE(99941)); const Value t147287 = f66(i_68327, get(K_68326, NM(154), SITE(99942))); needObject(t147287); Value X02_68333 = get(t147287, NM(7), SITE(99943)); Value dir_68334 = get(t147287, NM(145), SITE(99944)); Value n3_68335 = get(t147287, NM(146), SITE(99945)); Value span7_68336 = get(t147287, NM(189), SITE(99946)); double engines_68337 = (2.0 + double(i32((num(({ const Value t147288[] = {Value(5.0)}; call(r_68332, undefined, t147288, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_68338 = 20.4; Value z_68339 = get(i_68327, NM(139), SITE(99947)); double m3_68340 = ({ Value t147289 = get(K_68326, NM(202), SITE(99948)); (num(t147289) / num(add(z_68339, get(K_68326, NM(314), SITE(99949))))); }); Value kind3_68341 = (less(({ const Value t147291[] = {Value(6.0)}; call(r_68332, undefined, t147291, uint32_t(1)); }), Value(0.6), 0) ? TX(243) : (less(({ const Value t147290[] = {Value(6.0)}; call(r_68332, undefined, t147290, uint32_t(1)); }), Value(0.8), 0) ? TX(7588) : TX(7589))); double W9_68342 = (L1_68338 * m3_68340);
double first3_68343 = (std::floor(((less(dir_68334, Value(0.0), 1) ? (num(X02_68333) - num(({ Value t147295 = get(K_68326, NM(78), SITE(99950)); add(t147295, Value((({ Value t147294 = get(K_68326, NM(327), SITE(99951)); (num(t147294) - num(({ const Value t147292 = K_68326; ({ const Value t147293[] = {get(K_68326, NM(78), SITE(99952)), z_68339}; invoke(t147292, NM(323), SITE(99953), t147293, uint32_t(2)); }); }))); }) / m3_68340))); }))) : (({ Value t147299 = get(K_68326, NM(78), SITE(99954)); (num(t147299) - (({ Value t147298 = ({ const Value t147296 = K_68326; ({ const Value t147297[] = {get(K_68326, NM(78), SITE(99955)), z_68339}; invoke(t147296, NM(323), SITE(99956), t147297, uint32_t(2)); }); }); (num(t147298) - num(get(get(K_68326, NM(113), SITE(99957)), NM(7), SITE(99958)))); }) / m3_68340)); }) - num(X02_68333))) / (L1_68338 + 0.8))) - 2.0);
(void)(first3_68343 = Jmax(0.0, first3_68343));
(void)({ const double t147300 = 0.7; set(c2_68329, NM(183), Value(t147300), SITE(99959)); t147300; });
Value cont_68344 = ({ const Value t147301 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t147302[] = {Value(function(w10926, "", 1, {T5_68328}, 2))}; invoke(t147301, NM(16), SITE(99960), t147302, uint32_t(1)); }); }); Value steel_68345 = ({ const Value t147303 = T5_68328; ({ const Value t147304[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t147303, NM(270), SITE(99961), t147304, uint32_t(1)); }); });
{ double j_68347 = first3_68343;
for (; less(Value(j_68347), n3_68335, 0); (j_68347 = (j_68347 + 1.0))) {
{
double wx_68348 = (num(X02_68333) - ((num(dir_68334) * j_68347) * (L1_68338 + 0.8))); Value x_68349 = ({ const Value t147306 = K_68326; ({ const Value t147307[] = {Value(wx_68348), z_68339}; invoke(t147306, NM(323), SITE(99962), t147307, uint32_t(2)); }); });
if ((less(dir_68334, Value(0.0), 1) ? less(x_68349, Value((num(get(get(K_68326, NM(113), SITE(99963)), NM(7), SITE(99964))) - W9_68342)), 0) : less(x_68349, add(get(K_68326, NM(327), SITE(99965)), Value(W9_68342)), 1))) {
break;
}
if ((less(dir_68334, Value(0.0), 1) ? less(x_68349, add(get(K_68326, NM(327), SITE(99966)), Value(W9_68342)), 1) : less(x_68349, Value((num(get(get(K_68326, NM(113), SITE(99967)), NM(7), SITE(99968))) - W9_68342)), 0))) {
continue;
}
if (({ double t147308 = std::fabs((wx_68348 - num(get(i_68327, NM(78), SITE(99969))))); (t147308 > ((num(span7_68336) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t147310 = (1.0 - num(({ const Value t147309[] = {Value(std::fabs((wx_68348 - num(get(i_68327, NM(78), SITE(99970)))))), Value(((num(span7_68336) / 2.0) - 460.0)), Value(((num(span7_68336) / 2.0) - 60.0))}; call(G.ease_259, undefined, t147309, uint32_t(3)); }))); set(c2_68329, NM(30), Value(t147310), SITE(99971)); t147310; });
double y_68350 = (num(({ const Value t147311 = K_68326; ({ const Value t147312[] = {({ const Value t147313 = get(K_68326, NM(79), SITE(99972)); ({ const Value t147314[] = {Value(wx_68348), z_68339}; invoke(t147313, NM(54), SITE(99973), t147314, uint32_t(2)); }); }), z_68339}; invoke(t147311, NM(324), SITE(99974), t147312, uint32_t(2)); }); })) - (0.5 * m3_68340)); Value P15_68351 = ({ const Value t147315[] = {K_68326, x_68349, Value(y_68350), Value(m3_68340), get(T5_68328, NM(49), SITE(99975)), dir_68334}; call(G.pen4_2165, undefined, t147315, uint32_t(6)); }); double h4_68352 = (L1_68338 / 2.0);
if ((j_68347 < engines_68337)) {
{
(void)({ const Value t147316 = P15_68351; ({ const Value t147317[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.9), steel_68345}; invoke(t147316, NM(113), SITE(99976), t147317, uint32_t(5)); }); });
(void)({ const Value t147318 = P15_68351; ({ const Value t147319[] = {listed({listed({Value((-h4_68352)), Value(1.4)}), listed({Value((-h4_68352)), Value(4.0)}), listed({Value((h4_68352 - 4.6)), Value(4.0)}), listed({Value((h4_68352 - 4.4)), Value(4.5)}), listed({Value((h4_68352 - 2.0)), Value(4.5)}), listed({Value((h4_68352 - 1.6)), Value(3.0)}), listed({Value((h4_68352 - 0.2)), Value(2.7)}), listed({Value((h4_68352 - 0.2)), Value(1.4)})}), ({ const Value t147320 = T5_68328; ({ const Value t147321[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t147320, NM(270), SITE(99977), t147321, uint32_t(1)); }); })}; invoke(t147318, NM(275), SITE(99978), t147319, uint32_t(2)); }); });
(void)({ const Value t147322 = P15_68351; ({ const Value t147323[] = {Value((-h4_68352)), Value(1.4), Value((L1_68338 - 0.2)), Value(0.7), ({ const Value t147324 = T5_68328; ({ const Value t147325[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t147324, NM(270), SITE(99979), t147325, uint32_t(1)); }); }), Value(false)}; invoke(t147322, NM(113), SITE(99980), t147323, uint32_t(6)); }); });
(void)({ const Value t147326 = P15_68351; ({ const Value t147327[] = {Value((h4_68352 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t147328[] = {G.BLACK8_2160, Value(0.7)}; call(css12_68330, undefined, t147328, uint32_t(2)); }), Value(false)}; invoke(t147326, NM(113), SITE(99981), t147327, uint32_t(6)); }); });
if ((m3_68340 > 1.0)) {
(void)({ const Value t147329 = P15_68351; ({ const Value t147330[] = {listed({listed({listed({Value(((-h4_68352) + 1.0)), Value(3.5)}), listed({Value((h4_68352 - 5.4)), Value(3.5)})})}), ({ const Value t147331[] = {G.BLACK8_2160, Value(0.3)}; call(css12_68330, undefined, t147331, uint32_t(2)); }), Value(0.7)}; invoke(t147329, NM(276), SITE(99982), t147330, uint32_t(3)); }); });
}
if (!truthy(j_68347)) {
{
(void)({ const Value t147333 = ({ const Value t147332[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_68331, NM(224), SITE(99983))))))}; call(css12_68330, undefined, t147332, uint32_t(2)); }); set(c2_68329, NM(27), t147333, SITE(99984)); t147333; });
(void)({ const Value t147334 = c2_68329; ({ const Value t147335[] = {Value((num(({ const Value t147336 = P15_68351; ({ const Value t147337[] = {Value((h4_68352 - 0.9))}; invoke(t147336, NM(114), SITE(99985), t147337, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t147338 = P15_68351; ({ const Value t147339[] = {Value(3.2)}; invoke(t147338, NM(271), SITE(99986), t147339, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t147334, NM(46), SITE(99987), t147335, uint32_t(4)); }); });
if (less(get(L3_68331, NM(224), SITE(99988)), Value(0.01), 1)) {
(void)({ const Value t147340[] = {K_68326, ({ const Value t147341 = P15_68351; ({ const Value t147342[] = {Value(h4_68352)}; invoke(t147341, NM(114), SITE(99989), t147342, uint32_t(1)); }); }), ({ const Value t147343 = P15_68351; ({ const Value t147344[] = {Value(3.0)}; invoke(t147343, NM(271), SITE(99990), t147344, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_68331, NM(224), SITE(99991)))))}; call(G.glow2_2166, undefined, t147340, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_68341, TX(243)) || (Jmod(j_68347, 9.0) < 3.0))) {
{
(void)({ const Value t147345 = P15_68351; ({ const Value t147346[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.5), steel_68345, Value(false)}; invoke(t147345, NM(113), SITE(99992), t147346, uint32_t(6)); }); });
Value a2_68353 = ({ const Value t147347[] = {Value((10.0 + j_68347))}; call(r_68332, undefined, t147347, uint32_t(1)); }); bool one9_68354 = less(a2_68353, Value(0.16), 0);
(void)({ const Value t147348 = P15_68351; ({ const Value t147349[] = {Value(((-h4_68352) + 0.7)), Value(0.8), Value((L1_68338 - 1.4)), Value(2.6), element(cont_68344, double(i32((num(({ const Value t147350[] = {Value((20.0 + j_68347))}; call(r_68332, undefined, t147350, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147348, NM(113), SITE(99993), t147349, uint32_t(5)); }); });
if (!one9_68354) {
(void)({ const Value t147351 = P15_68351; ({ const Value t147352[] = {Value((((-h4_68352) + 0.7) + (less(a2_68353, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_68338 - 1.4) - (less(a2_68353, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_68344, double(i32((num(({ const Value t147353[] = {Value((60.0 + j_68347))}; call(r_68332, undefined, t147353, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t147351, NM(113), SITE(99994), t147352, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_68341, TX(7588))) {
{
(void)({ const Value t147354 = P15_68351; ({ const Value t147355[] = {Value((-h4_68352)), Value(0.5), Value(L1_68338), Value(0.5), steel_68345, Value(false)}; invoke(t147354, NM(113), SITE(99995), t147355, uint32_t(6)); }); });
(void)({ const Value t147356 = P15_68351; ({ const Value t147357[] = {listed({listed({Value(((-h4_68352) + 1.0)), Value(1.4)}), listed({Value(((-h4_68352) + 1.0)), Value(3.6)}), listed({Value(((-h4_68352) + 2.0)), Value(4.1)}), listed({Value((h4_68352 - 2.0)), Value(4.1)}), listed({Value((h4_68352 - 1.0)), Value(3.6)}), listed({Value((h4_68352 - 1.0)), Value(1.4)}), listed({Value((h4_68352 - 2.0)), Value(1.0)}), listed({Value(((-h4_68352) + 2.0)), Value(1.0)})}), element(cont_68344, (truthy(Jmod(j_68347, 5.0)) ? 6.0 : 4.0))}; invoke(t147356, NM(275), SITE(99996), t147357, uint32_t(2)); }); });
(void)({ const Value t147358 = P15_68351; ({ const Value t147359[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_68345, Value(false)}; invoke(t147358, NM(113), SITE(99997), t147359, uint32_t(6)); }); });
}
} else {
(void)({ const Value t147360 = P15_68351; ({ const Value t147361[] = {listed({listed({Value(((-h4_68352) + 0.4)), Value(4.3)}), listed({Value((h4_68352 - 0.4)), Value(4.3)}), listed({Value((h4_68352 - 0.4)), Value(2.0)}), listed({Value((h4_68352 - 3.0)), Value(0.8)}), listed({Value(((-h4_68352) + 3.0)), Value(0.8)}), listed({Value(((-h4_68352) + 0.4)), Value(2.0)})}), element(cont_68344, (truthy(Jmod(j_68347, 4.0)) ? 4.0 : 5.0))}; invoke(t147360, NM(275), SITE(99998), t147361, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147362 = steel_68345; set(c2_68329, NM(27), t147362, SITE(99999)); t147362; });
(void)({ const Value t147363 = c2_68329; ({ const Value t147364[] = {Value((num(({ const Value t147365 = P15_68351; ({ const Value t147366[] = {Value(0.0)}; invoke(t147365, NM(114), SITE(100000), t147366, uint32_t(1)); }); })) - (0.42 * W9_68342))), Value((y_68350 - (0.5 * m3_68340))), Value((0.14 * W9_68342)), Value((0.7 * m3_68340))}; invoke(t147363, NM(46), SITE(100001), t147364, uint32_t(4)); }); });
(void)({ const Value t147367 = c2_68329; ({ const Value t147368[] = {add(({ const Value t147369 = P15_68351; ({ const Value t147370[] = {Value(0.0)}; invoke(t147369, NM(114), SITE(100002), t147370, uint32_t(1)); }); }), Value((0.28 * W9_68342))), Value((y_68350 - (0.5 * m3_68340))), Value((0.14 * W9_68342)), Value((0.7 * m3_68340))}; invoke(t147367, NM(46), SITE(100003), t147368, uint32_t(4)); }); });
}
} }
(void)({ const double t147371 = 1.0; set(c2_68329, NM(30), Value(t147371), SITE(100004)); t147371; });
return undefined;
}
// mesa2 67553
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68762 = c[0]; Value X_68763 = c[1]; Value z_68764 = c[2]; 
return ({ const Value t148426[] = {({ Value t148429 = ({ const Value t148427[] = {sd_68762, Value((1760.0 + double(i32((num(z_68764) / 700.0)) | i32(0.0)))), Value((num(X_68763) / ((num(z_68764) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t148427, uint32_t(3)); }); add(t148429, Value((0.1 * num(({ const Value t148428[] = {sd_68762, Value(1761.0), Value((num(X_68763) / ((num(z_68764) * 0.07) + 40.0)))}; call(G.noise_261, undefined, t148428, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_259, undefined, t148426, uint32_t(3)); });
}
// function 68200
Value w11052(const Call& c) { (void)c;   const Value town2_68966 = c.fn->held_()[0];  Value K_68967 = c[0]; Value l_68968 = c[1]; Value T5_68969 = c[2]; 
for (Walk t148709(l_68968); t148709.next();) { Value p_68970 = t148709.now();
(void)({ const Value t148710 = K_68967; ({ const Value t148711[] = {glue({TX(7665), get(T5_68969, NM(139), SITE(100830)), TX(129), get(T5_68969, NM(266), SITE(100831)), TX(129), get(p_68970, NM(141), SITE(100832))}), get(p_68970, NM(7), SITE(100833)), get(p_68970, NM(8), SITE(100834)), get(T5_68969, NM(265), SITE(100835)), listed({Value((-3.0)), Value(16.0), Value(3.0), Value(1.0)}), Value(function(w11053, "", 2, {p_68970, T5_68969, town2_68966}, 2)), Value(function(w11055, "", 1, {p_68970, T5_68969}, 2))}; invoke(t148710, NM(673), SITE(100836), t148711, uint32_t(7)); }); });
}
return undefined;
}
// species 68690
Value w11088(const Call& c) { (void)c;     Value r_69046 = c[0]; Value d_69047 = c[1]; Value H6_69048 = c[2]; 
return (less(r_69046, Value(0.66), 0) ? listed({TX(7869), Value(9.0), Value(19.0)}) : (less(r_69046, Value(0.84), 0) ? listed({TX(119), Value(9.0), Value(20.0)}) : (less(r_69046, Value(0.92), 0) ? listed({TX(1912), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.7), Value(2.6)}))));
}
// BANK4 68989
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69096 = c[0]; Value X_69097 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t148909[] = {sd_69096, Value(1988.0), Value((num(X_69097) / 700.0))}; call(G.noise_261, undefined, t148909, uint32_t(3)); })))));
}
// function 69799
Value w11173(const Call& c) { (void)c;     Value a2_69471 = c[0]; 
return listed({listed({a2_69471, Value(0.0)}), listed({a2_69471, Value(3.0)})});
}
// function 70275
Value w11213(const Call& c) { (void)c;   const Value a2_69729 = c.fn->held_()[0];  Value e_69730 = c[0]; 
return listed({listed({Value((num(a2_69729) - (0.6 * std::cos((num(e_69730) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_69730) * 1.047)))))}), listed({add(a2_69729, Value((0.6 * std::cos((num(e_69730) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_69730) * 1.047)))))})});
}
// campfire 71125
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_70300 = c[0]; Value q2_70301 = c[1]; Value T5_70302 = c[2]; 
Value P15_70303 = f139(K_70300, T5_70302, undefined); double n3_70304 = (3.0 + double(i32((num(({ const Value t152045 = T5_70302; ({ const Value t152046[] = {Value(1.0)}; invoke(t152045, NM(158), SITE(102901), t152046, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70305 = 0.0;
for (; (e_70305 < 7.0); (e_70305 = (e_70305 + 1.0))) {
(void)({ const Value t152048 = P15_70303; ({ const Value t152049[] = {Value(((-0.75) + (e_70305 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t152048, NM(262), SITE(102902), t152049, uint32_t(5)); }); });
} }
(void)({ const Value t152050[] = {K_70300, P15_70303, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2355, undefined, t152050, uint32_t(5)); });
{ double e_70306 = 0.0;
for (; (e_70306 < n3_70304); (e_70306 = (e_70306 + 1.0))) {
{
Value d_70307 = ({ Value t152052 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t152052, e_70306); });
(void)({ const Value t152053[] = {K_70300, q2_70301, d_70307, made(SHAPE(1704), {TX(1197), Value((less(d_70307, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70306) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70306)}; call(G.one4_2343, undefined, t152053, uint32_t(5)); });
}
} }
(void)({ const Value t152054[] = {P15_70303, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t152055 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t152055, Jmod(std::fabs(num(get(q2_70301, NM(141), SITE(102903)))), 3.0)); })}; call(G.tent_2352, undefined, t152054, uint32_t(5)); });
if (less(({ const Value t152056 = T5_70302; ({ const Value t152057[] = {Value(5.0)}; invoke(t152056, NM(158), SITE(102904), t152057, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152058[] = {K_70300, q2_70301, Value(9.0), TX(1614), Value(5.4), ({ Value t152059 = G.PAINT2_2347; element(t152059, Jmod(std::fabs(num(get(q2_70301, NM(141), SITE(102905)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t152058, uint32_t(7)); });
}
return undefined;
}
// oldadit 71834
Value w11389(const Call& c) { Globals& G = *now_; (void)c;     Value K_70723 = c[0]; Value q2_70724 = c[1]; Value T5_70725 = c[2]; 
Value P15_70726 = f139(K_70723, T5_70725, undefined);
(void)({ const Value t153068 = P15_70726; ({ const Value t153069[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t153070 = K_70723; ({ const Value t153071[] = {({ const Value t153072 = get(K_70723, NM(192), SITE(103507)); ({ const Value t153073[] = {({ const Value t153078 = ({ Value t153075; t153075 = ({ const Value t153077 = ({ Value t153076 = get(K_70723, NM(400), SITE(103508)); element(t153076, get(get(K_70723, NM(151), SITE(103509)), NM(404), SITE(103510))); }); if (t153077.none()) goto L153074; get(t153077, NM(365), SITE(103511)); }); L153074: t153075; }); truthy(t153078) ? t153078 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t153072, NM(297), SITE(103512), t153073, uint32_t(1)); }); }), Value(0.3)}; invoke(t153070, NM(310), SITE(103513), t153071, uint32_t(2)); }); })}; invoke(t153068, NM(275), SITE(103514), t153069, uint32_t(2)); }); });
(void)({ const Value t153079 = P15_70726; ({ const Value t153080[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t153079, NM(275), SITE(103515), t153080, uint32_t(2)); }); });
(void)({ const Value t153081 = P15_70726; ({ const Value t153082[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70725, NM(265), SITE(103516))))))}; invoke(t153081, NM(276), SITE(103517), t153082, uint32_t(3)); }); });
(void)({ const Value t153083 = P15_70726; ({ const Value t153084[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_70725, NM(265), SITE(103518))))))}; invoke(t153083, NM(276), SITE(103519), t153084, uint32_t(3)); }); });
(void)({ const Value t153085[] = {P15_70726, TX(8009), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2349, undefined, t153085, uint32_t(6)); });
(void)({ const Value t153086 = P15_70726; ({ const Value t153087[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t153086, NM(275), SITE(103520), t153087, uint32_t(2)); }); });
if (((less(({ const Value t153088 = T5_70725; ({ const Value t153089[] = {Value(3.0)}; invoke(t153088, NM(158), SITE(103521), t153089, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_70723, NM(192), SITE(103522)), NM(378), SITE(103523)), Value(2.0), 0)) && less(get(get(K_70723, NM(192), SITE(103524)), NM(378), SITE(103525)), Value((-7.0)), 1))) {
{ double e_70727 = 0.0;
for (; (e_70727 < 5.0); (e_70727 = (e_70727 + 1.0))) {
{
double t_70728 = ({ double t153091 = (num(get(K_70723, NM(154), SITE(103526))) * 1.4); (t153091 + (e_70727 * 1.3)); }); double a2_70729 = (2.6 * std::sin(((t_70728 * 0.7) + e_70727))); double b_70730 = ((3.0 + (1.6 * std::sin(t_70728))) + (e_70727 * 0.5)); double f3_70731 = (0.2 * std::sin(({ double t153092 = (num(get(K_70723, NM(154), SITE(103527))) * 16.0); (t153092 + e_70727); })));
(void)({ const Value t153093 = P15_70726; ({ const Value t153094[] = {listed({listed({Value((a2_70729 - 0.32)), Value((b_70730 + f3_70731))}), listed({Value(a2_70729), Value(b_70730)}), listed({Value((a2_70729 + 0.32)), Value((b_70730 + f3_70731))}), listed({Value(a2_70729), Value((b_70730 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t153093, NM(275), SITE(103528), t153094, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cattletrail 72052
Value w11414(const Call& c) { Globals& G = *now_; (void)c;     Value K_70879 = c[0]; Value q2_70880 = c[1]; Value T5_70881 = c[2]; 
Value g_70882 = ({ const Value t153460[] = {K_70879, Value(90.0), Value(1.1), Value((num(({ const Value t153461 = T5_70881; ({ const Value t153462[] = {Value(1.0)}; invoke(t153461, NM(158), SITE(103757), t153462, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t153460, uint32_t(4)); }); Value d_70883 = ({ const Value t153463 = get(g_70882, NM(145), SITE(103758)); truthy(t153463) ? t153463 : Value(1.0); });
{ double e_70884 = 0.0;
for (; (e_70884 < 11.0); (e_70884 = (e_70884 + 1.0))) {
(void)({ const Value t153465 = K_70879; ({ const Value t153466[] = {(less(({ const Value t153467[] = {get(q2_70880, NM(141), SITE(103759)), Value(e_70884), Value(4.0)}; call(G.hash_260, undefined, t153467, uint32_t(3)); }), Value(0.2), 0) ? TX(1909) : TX(781)), Value(({ Value t153471 = ({ Value t153468 = get(q2_70880, NM(78), SITE(103760)); add(t153468, get(g_70882, NM(7), SITE(103761))); }); (num(t153471) - (num(d_70883) * num(({ double t153470 = (e_70884 * 2.5); add(Value(t153470), ({ const Value t153469[] = {get(q2_70880, NM(141), SITE(103762)), Value(e_70884)}; call(G.hash_260, undefined, t153469, uint32_t(2)); })); })))); })), ({ Value t153473 = get(q2_70880, NM(139), SITE(103763)); add(t153473, Value((2.2 * num(({ const Value t153472[] = {get(q2_70880, NM(141), SITE(103764)), Value(e_70884), Value(2.0)}; call(G.hash_260, undefined, t153472, uint32_t(3)); }))))); }), made(SHAPE(1766), {d_70883, Value(({ double t153474 = (num(get(K_70879, NM(154), SITE(103765))) * 2.6); (t153474 + (e_70884 * 1.3)); })), ({ Value t153475 = listed({TX(1311), TX(7928), TX(1285), TX(7974)}); element(t153475, Jmod(e_70884, 4.0)); }), ((Jmod(e_70884, 4.0) == 1.0) ? TX(7595) : ({ 0.0; undefined; })), ({ Value t153476 = get(K_70879, NM(154), SITE(103766)); add(t153476, Value(e_70884)); })})}; invoke(t153465, NM(1087), SITE(103767), t153466, uint32_t(4)); }); });
} }
(void)f2706(K_70879, q2_70880, ({ Value t153477 = get(g_70882, NM(7), SITE(103768)); (num(t153477) - (num(d_70883) * 30.6)); }), d_70883, 1.1, T5_70881, MISSING);
(void)({ const Value t153478 = K_70879; ({ const Value t153479[] = {TX(841), Value(({ Value t153481 = ({ Value t153480 = get(q2_70880, NM(78), SITE(103769)); add(t153480, get(g_70882, NM(7), SITE(103770))); }); (num(t153481) - (num(d_70883) * 28.0)); })), get(q2_70880, NM(139), SITE(103771)), made(SHAPE(1671), {d_70883, Value((num(get(K_70879, NM(154), SITE(103772))) * 6.0)), TX(2193)})}; invoke(t153478, NM(1087), SITE(103773), t153479, uint32_t(4)); }); });
return undefined;
}
// species 73289
Value w11500(const Call& c) { (void)c;     Value r_71400 = c[0]; 
return (less(r_71400, Value(0.4), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_71400, Value(0.6), 0) ? listed({TX(7689), Value(0.6), Value(1.4)}) : (less(r_71400, Value(0.74), 0) ? listed({TX(8050), Value(2.2), Value(4.0)}) : (less(r_71400, Value(0.86), 0) ? listed({TX(7688), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// sacks 73913
Value w11581(const Call& c) { (void)c;     Value c2_71730 = c[0]; Value a2_71731 = c[1]; Value b_71732 = c[2]; Value y_71733 = c[3]; 
{ double r_71734 = 0.0;
for (; (r_71734 < 3.0); (r_71734 = (r_71734 + 1.0))) {
{ Value x_71735 = add(a2_71731, Value((r_71734 * 0.22)));
for (; ({ Value t155272 = x_71735; less(t155272, Value(({ double t155271 = (num(b_71732) - 0.4); (t155271 - (r_71734 * 0.2)); })), 0); }); (void)(x_71735 = add(x_71735, Value(0.56)))) {
{
Value Y_71736 = add(y_71733, Value((r_71734 * 0.24)));
(void)({ const Value t155273 = c2_71730; ({ const Value t155274[] = {add(x_71735, Value(0.06)), Y_71736}; invoke(t155273, NM(187), SITE(104728), t155274, uint32_t(2)); }); });
(void)({ const Value t155275 = c2_71730; ({ const Value t155276[] = {Value((num(x_71735) - 0.03)), add(Y_71736, Value(0.12)), add(x_71735, Value(0.08)), add(Y_71736, Value(0.24))}; invoke(t155275, NM(243), SITE(104729), t155276, uint32_t(4)); }); });
(void)({ const Value t155277 = c2_71730; ({ const Value t155278[] = {add(x_71735, Value(0.48)), add(Y_71736, Value(0.24))}; invoke(t155277, NM(186), SITE(104730), t155278, uint32_t(2)); }); });
(void)({ const Value t155279 = c2_71730; ({ const Value t155280[] = {add(x_71735, Value(0.58)), add(Y_71736, Value(0.12)), add(x_71735, Value(0.48)), Y_71736}; invoke(t155279, NM(243), SITE(104731), t155280, uint32_t(4)); }); });
(void)({ const Value t155281 = c2_71730; invoke(t155281, NM(185), SITE(104732), nullptr, uint32_t(0)); });
}
} }
} }
return Value(true);
}
// elephants 74011
Value w11597(const Call& c) { Globals& G = *now_; (void)c;     Value K_71806 = c[0]; Value q2_71807 = c[1]; Value T5_71808 = c[2]; 
Value n3_71809 = ({ const Value t155344[] = {T5_71808, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_2437, undefined, t155344, uint32_t(4)); }); Value l_71810 = ({ const Value t155345 = global(NM(175), SITE(104775)); ({ const Value t155346[] = {made(SHAPE(12), {n3_71809}), Value(function(w11598, "", 2, {}, 2))}; invoke(t155345, NM(131), SITE(104776), t155346, uint32_t(2)); }); });
if (less(({ const Value t155347 = T5_71808; ({ const Value t155348[] = {Value(3.0)}; invoke(t155347, NM(158), SITE(104777), t155348, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2760(K_71806, q2_71807, T5_71808, l_71810, n3_71809, 6.2, 1.2, 130.0, made(SHAPE(1776), {Value(function(w11599, "each", 1, {K_71806, l_71810, T5_71808}, 2))}));
} else {
(void)({ double t155349 = (6.0 * num(n3_71809)); f2758(K_71806, q2_71807, T5_71808, l_71810, n3_71809, t155349, made(SHAPE(1777), {Value(1.6), Value(0.0), Value(function(w11600, "each", 1, {K_71806}, 2))})); });
}
if (less(({ const Value t155350 = T5_71808; ({ const Value t155351[] = {Value(5.0)}; invoke(t155350, NM(158), SITE(104778), t155351, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_71815 = 0.0;
for (; (j_71815 < 3.0); (j_71815 = (j_71815 + 1.0))) {
(void)({ const Value t155353 = K_71806; ({ const Value t155354[] = {TX(1204), Value(({ double t155355 = (num(get(q2_71807, NM(78), SITE(104779))) - 8.0); (t155355 + (j_71815 * 1.4)); })), Value((num(get(q2_71807, NM(139), SITE(104780))) - 2.0)), made(SHAPE(1778), {Value(1.0), Value(0.7)})}; invoke(t155353, NM(1087), SITE(104781), t155354, uint32_t(4)); }); });
} }
}
return undefined;
}
// taxirank 75161
Value w11753(const Call& c) { Globals& G = *now_; (void)c;     Value K_72619 = c[0]; Value i_72620 = c[1]; Value T5_72621 = c[2]; 
if (!truthy(({ const Value t157764[] = {K_72619, i_72620, Value((-30.0)), Value(30.0)}; call(G.wide2_2457, undefined, t157764, uint32_t(4)); }))) {
return undefined;
}
Value P15_72622 = ({ const Value t157765[] = {K_72619, i_72620, T5_72621}; call(G.at6_2456, undefined, t157765, uint32_t(3)); }); Value n3_72623 = ({ const Value t157766[] = {K_72619, get(i_72620, NM(137), SITE(106415))}; call(G.lamp4_2420, undefined, t157766, uint32_t(2)); });
{ double e_72624 = 0.0;
for (; (e_72624 < 7.0); (e_72624 = (e_72624 + 1.0))) {
(void)({ const Value t157768 = K_72619; ({ const Value t157769[] = {made(SHAPE(1813), {TX(1382), Value(({ double t157771 = ({ double t157770 = (num(get(i_72620, NM(78), SITE(106416))) - 21.0); (t157770 + (e_72624 * 6.4)); }); (t157771 + double(i32(e_72624) & i32(1.0))); })), Value(((Jmod(e_72624, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t157774 = listed({TX(7893), TX(7893), TX(8148), TX(8149)}); element(t157774, double(i32((num(({ const Value t157772 = T5_72621; ({ const Value t157773[] = {Value(e_72624)}; invoke(t157772, NM(158), SITE(106417), t157773, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t157775 = T5_72621; ({ const Value t157776[] = {Value((e_72624 + 10.0))}; invoke(t157775, NM(158), SITE(106418), t157776, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8123) : null)}), ({ Value t157777 = add(get(i_72620, NM(139), SITE(106419)), Value(1.0)); add(t157777, Value((Jmod(e_72624, 2.0) * 3.0))); }), get(get(K_72619, NM(150), SITE(106420)), NM(42), SITE(106421))}; invoke(t157768, NM(1513), SITE(106422), t157769, uint32_t(3)); }); });
} }
(void)({ const Value t157778 = P15_72622; ({ const Value t157779[] = {({ const Value t157780 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t157781[] = {Value(function(w11754, "", 1, {}, 2))}; invoke(t157780, NM(16), SITE(106423), t157781, uint32_t(1)); }); }), ({ const Value t157782 = T5_72621; ({ const Value t157783[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t157782, NM(270), SITE(106424), t157783, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_72622, NM(265), SITE(106425))))))}; invoke(t157778, NM(276), SITE(106426), t157779, uint32_t(3)); }); });
(void)({ const Value t157784 = P15_72622; ({ const Value t157785[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t157786 = T5_72621; ({ const Value t157787[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t157786, NM(270), SITE(106427), t157787, uint32_t(1)); }); })}; invoke(t157784, NM(275), SITE(106428), t157785, uint32_t(2)); }); });
if (less(n3_72623, Value(0.01), 1)) {
for (Walk t157788(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t157788.next();) { Value a2_72626 = t157788.now();
(void)({ const Value t157789[] = {K_72619, ({ const Value t157790 = P15_72622; ({ const Value t157791[] = {a2_72626}; invoke(t157790, NM(114), SITE(106429), t157791, uint32_t(1)); }); }), ({ const Value t157792 = P15_72622; ({ const Value t157793[] = {Value(4.1)}; invoke(t157792, NM(271), SITE(106430), t157793, uint32_t(1)); }); }), Value((4.0 * num(get(P15_72622, NM(265), SITE(106431))))), G.WARM12_2425, Value((0.4 * num(n3_72623)))}; call(G.glow2_2166, undefined, t157789, uint32_t(6)); });
}
}
(void)({ const Value t157794 = P15_72622; ({ const Value t157795[] = {TX(8150), Value(0.0), Value(4.5), Value(0.66), ({ const Value t157796 = K_72619; ({ const Value t157797[] = {G.WHITE11_2424, Value(0.9)}; invoke(t157796, NM(263), SITE(106432), t157797, uint32_t(2)); }); })}; invoke(t157794, NM(39), SITE(106433), t157795, uint32_t(5)); }); });
{ double j_72627 = 0.0;
for (; (j_72627 < 9.0); (j_72627 = (j_72627 + 1.0))) {
(void)({ const Value t157799 = K_72619; ({ const Value t157800[] = {Value(({ double t157804 = ({ double t157801 = (num(get(i_72620, NM(78), SITE(106434))) - 22.0); (t157801 + (j_72627 * 5.2)); }); (t157804 + (num(({ const Value t157802 = T5_72621; ({ const Value t157803[] = {Value((30.0 + j_72627))}; invoke(t157802, NM(158), SITE(106435), t157803, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_72620, NM(139), SITE(106436))) - 1.0)), ({ Obj* t157805 = object(4); copyInto(t157805, ({ const Value t157806 = K_72619; ({ const Value t157807[] = {Value(Jmod(num(({ Value t157808 = get(i_72620, NM(137), SITE(106437)); add(t157808, Value(j_72627)); })), 97.0))}; invoke(t157806, NM(379), SITE(106438), t157807, uint32_t(1)); }); })); t157805->put(NM(144), ({ Value t157809 = listed({TX(70), TX(1291), TX(68), TX(70), TX(1197)}); element(t157809, Jmod(j_72627, 5.0)); })); t157805->put(NM(58), ((Jmod(j_72627, 4.0) == 3.0) ? TX(81) : ({ 0.0; undefined; }))); t157805->put(NM(145), Value((truthy(double(i32(j_72627) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157805}; })}; invoke(t157799, NM(157), SITE(106439), t157800, uint32_t(3)); }); });
} }
return undefined;
}
// function 75730
Value w11779(const Call& c) { (void)c;     Value a2_72781 = c[0]; 
return listed({listed({Value((num(a2_72781) * 0.5)), Value(6.5)}), listed({a2_72781, Value(2.9)})});
}
// craft 76225
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73033 = c[0]; 
const Value t159017 = S37_73033; needObject(t159017); Value P15_73034 = get(t159017, NM(794), SITE(107176)); Value mat5_73035 = get(t159017, NM(270), SITE(107177)); Value r_73036 = get(t159017, NM(158), SITE(107178));
(void)({ const Value t159018[] = {S37_73033, Value(0.0), Value(4.2), Value(2.2), listed({Value(190.0), Value(160.0), Value(108.0)})}; call(G.tarp_6802, undefined, t159018, uint32_t(5)); });
(void)({ const Value t159019 = S37_73033; ({ const Value t159020[] = {Value(function(w11857, "", 0, {S37_73033, P15_73034, mat5_73035}, 2))}; invoke(t159019, NM(585), SITE(107179), t159020, uint32_t(1)); }); });
(void)({ const Value t159021[] = {S37_73033, Value(0.5)}; call(G.seller_2491, undefined, t159021, uint32_t(2)); });
(void)({ const Value t159022[] = {S37_73033, listed({Value((-2.6)), Value(2.6)})}; call(G.buyers_2492, undefined, t159022, uint32_t(2)); });
(void)({ r_73036; undefined; });
return undefined;
}
// banyan 76866
Value w11940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159830[] = {Value(5.0), ({ const Value t159831[] = {G.banyan_2534}; call(G.mid3_2542, undefined, t159831, uint32_t(1)); })}; call(G.set7_2521, undefined, t159830, uint32_t(2)); });
}
// PT 79167
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74517 = c[0]; Value i_74518 = c[1]; Value T5_74519 = c[2]; 
(void)({ const double t163057 = 0.9; set(get(K_74517, NM(160), SITE(109769)), NM(183), Value(t163057), SITE(109770)); t163057; });
return ({ const Value t163058[] = {K_74517, get(T5_74519, NM(114), SITE(109771)), add(({ const Value t163059 = K_74517; ({ const Value t163060[] = {({ const Value t163061 = get(K_74517, NM(150), SITE(109772)); ({ const Value t163062[] = {get(i_74518, NM(78), SITE(109773))}; invoke(t163061, NM(42), SITE(109774), t163062, uint32_t(1)); }); }), get(i_74518, NM(139), SITE(109775))}; invoke(t163059, NM(324), SITE(109776), t163060, uint32_t(2)); }); }), Value(2.0)), get(T5_74519, NM(265), SITE(109777)), get(T5_74519, NM(49), SITE(109778))}; call(G.pen5_2513, undefined, t163058, uint32_t(5)); });
}
// dawnballoons 80275
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74954 = c[0]; Value i_74955 = c[1]; Value T5_74956 = c[2]; 
double t_74957 = Jmod((Jmod(num(get(get(K_74954, NM(152), SITE(110477)), NM(153), SITE(110478))), 24.0) + 24.0), 24.0); double up6_74958 = ({ double t164341 = ({ Value t164338 = ({ const Value t164336[] = {Value(t_74957), Value(5.2), Value(6.0)}; call(G.ease_259, undefined, t164336, uint32_t(3)); }); (num(t164338) * (1.0 - num(({ const Value t164337[] = {Value(t_74957), Value(8.2), Value(9.0)}; call(G.ease_259, undefined, t164337, uint32_t(3)); })))); }); (t164341 * (1.0 - num(({ const Value t164339[] = {({ Value t164340 = get(get(K_74954, NM(151), SITE(110479)), NM(134), SITE(110480)); add(t164340, Value((num(get(get(K_74954, NM(151), SITE(110481)), NM(345), SITE(110482))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t164339, uint32_t(3)); })))); }); const Value t164342 = K_74954; needObject(t164342); Value c2_74959 = get(t164342, NM(160), SITE(110483)); Value L3_74960 = get(t164342, NM(192), SITE(110484)); Value css12_74961 = get(t164342, NM(263), SITE(110485)); Value mixc17_74962 = get(t164342, NM(264), SITE(110486));
if ((up6_74958 < 0.02)) {
return undefined;
}
{ Box* j_74963 = box(Value(0.0));
for (bool t164343 = false;; t164343 = true) { if (t164343) { j_74963 = box(j_74963->v); (j_74963->v = Value((num(j_74963->v) + 1.0)));
 } if (!less(j_74963->v, Value(9.0), 0)) break;
{
double z_74965 = (700.0 + (1500.0 * num(f12138(1.0, i_74955, j_74963)))); double m3_74966 = ({ Value t164344 = get(K_74954, NM(202), SITE(110487)); (num(t164344) / num(add(Value(z_74965), get(K_74954, NM(314), SITE(110488))))); }); double h4_74967 = ({ double t164348 = ({ double t164346 = (40.0 + (260.0 * num(f12138(2.0, i_74955, j_74963)))); (t164346 * num(({ const Value t164345[] = {Value(t_74957), Value(5.2), Value(6.8)}; call(G.ease_259, undefined, t164345, uint32_t(3)); }))); }); (t164348 + (8.0 * std::sin(num(({ double t164347 = (num(get(K_74954, NM(154), SITE(110489))) * 0.05); add(Value(t164347), j_74963->v); }))))); }); Value X_74968 = add(({ Value t164349 = get(i_74955, NM(78), SITE(110490)); add(t164349, Value(((num(f12138(3.0, i_74955, j_74963)) - 0.5) * 1100.0))); }), Value(((t_74957 - 6.0) * 160.0))); Value x_74969 = ({ const Value t164350 = K_74954; ({ const Value t164351[] = {X_74968, Value(z_74965)}; invoke(t164350, NM(323), SITE(110491), t164351, uint32_t(2)); }); }); Value y_74970 = ({ const Value t164352 = K_74954; ({ const Value t164353[] = {add(({ const Value t164354 = get(K_74954, NM(150), SITE(110492)); ({ const Value t164355[] = {get(i_74955, NM(78), SITE(110493))}; invoke(t164354, NM(42), SITE(110494), t164355, uint32_t(1)); }); }), Value(h4_74967)), Value(z_74965)}; invoke(t164352, NM(324), SITE(110495), t164353, uint32_t(2)); }); }); double R5_74971 = (11.0 * m3_74966); Value q2_74972 = ({ Value t164356 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t164356, double(i32((num(f12138(4.0, i_74955, j_74963)) * 4.0)) | i32(0.0))); }); double burn2_74973 = Jpow(Jmax(0.0, std::sin(({ double t164357 = (num(get(K_74954, NM(154), SITE(110496))) * 0.7); (t164357 + (num(j_74963->v) * 2.0)); }))), 8.0);
if ((less(x_74969, Value((num(get(get(K_74954, NM(113), SITE(110497)), NM(7), SITE(110498))) - (R5_74971 * 2.0))), 0) || less(x_74969, add(get(K_74954, NM(327), SITE(110499)), Value((R5_74971 * 2.0))), 1))) {
continue;
}
(void)({ const Value t164358 = c2_74959; invoke(t164358, NM(35), SITE(110500), nullptr, uint32_t(0)); });
(void)({ const Value t164359 = c2_74959; const Value t164361 = get(t164359, NM(30), SITE(110501)); const double t164362 = (num(t164361) * up6_74958); set(t164359, NM(30), Value(t164362), SITE(110502)); t164362; });
Value col_74974 = ({ const Value t164363[] = {({ const Value t164364[] = {({ const Value t164365 = L3_74960; ({ const Value t164366[] = {q2_74972}; invoke(t164365, NM(297), SITE(110503), t164366, uint32_t(1)); }); }), get(L3_74960, NM(303), SITE(110504)), Value((0.2 + (z_74965 / 8000.0)))}; call(mixc17_74962, undefined, t164364, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_74973) * num(get(L3_74960, NM(224), SITE(110505)))))}; call(mixc17_74962, undefined, t164363, uint32_t(3)); });
(void)({ const Value t164367 = c2_74959; invoke(t164367, NM(180), SITE(110506), nullptr, uint32_t(0)); });
(void)({ const Value t164368 = c2_74959; ({ const Value t164369[] = {Value((num(x_74969) - (R5_74971 * 0.22))), y_74970}; invoke(t164368, NM(187), SITE(110507), t164369, uint32_t(2)); }); });
(void)({ const Value t164370 = c2_74959; ({ const Value t164371[] = {Value((num(x_74969) - (R5_74971 * 0.5))), Value((num(y_74970) - (R5_74971 * 0.6))), Value((num(x_74969) - R5_74971)), Value((num(y_74970) - (R5_74971 * 1.0))), Value((num(x_74969) - R5_74971)), Value((num(y_74970) - (R5_74971 * 1.5)))}; invoke(t164370, NM(244), SITE(110508), t164371, uint32_t(6)); }); });
(void)({ const Value t164372 = c2_74959; ({ const Value t164373[] = {x_74969, Value((num(y_74970) - (R5_74971 * 1.5))), Value(R5_74971), Value(M_PI), Value(0.0)}; invoke(t164372, NM(196), SITE(110509), t164373, uint32_t(5)); }); });
(void)({ const Value t164374 = c2_74959; ({ const Value t164375[] = {add(x_74969, Value(R5_74971)), Value((num(y_74970) - R5_74971)), add(x_74969, Value((R5_74971 * 0.5))), Value((num(y_74970) - (R5_74971 * 0.6))), add(x_74969, Value((R5_74971 * 0.22))), y_74970}; invoke(t164374, NM(244), SITE(110510), t164375, uint32_t(6)); }); });
(void)({ const Value t164376 = c2_74959; invoke(t164376, NM(185), SITE(110511), nullptr, uint32_t(0)); });
(void)({ const Value t164378 = ({ const Value t164377[] = {col_74974}; call(css12_74961, undefined, t164377, uint32_t(1)); }); set(c2_74959, NM(27), t164378, SITE(110512)); t164378; });
(void)({ const Value t164379 = c2_74959; invoke(t164379, NM(182), SITE(110513), nullptr, uint32_t(0)); });
(void)({ const Value t164381 = ({ const Value t164380[] = {get(K_74954, NM(49), SITE(110514)), Value(0.4)}; call(css12_74961, undefined, t164380, uint32_t(2)); }); set(c2_74959, NM(179), t164381, SITE(110515)); t164381; });
(void)({ const double t164382 = 0.7; set(c2_74959, NM(183), Value(t164382), SITE(110516)); t164382; });
(void)({ const Value t164383 = c2_74959; invoke(t164383, NM(184), SITE(110517), nullptr, uint32_t(0)); });
if ((R5_74971 > 5.0)) {
{
(void)({ const Value t164384 = c2_74959; invoke(t164384, NM(180), SITE(110518), nullptr, uint32_t(0)); });
for (Walk t164385(listed({Value((-0.45)), Value(0.45)})); t164385.next();) { Value e_74976 = t164385.now();
{
(void)({ const Value t164386 = c2_74959; ({ const Value t164387[] = {add(x_74969, Value(((num(e_74976) * R5_74971) * 0.3))), y_74970}; invoke(t164386, NM(187), SITE(110519), t164387, uint32_t(2)); }); });
(void)({ const Value t164388 = c2_74959; ({ const Value t164389[] = {add(x_74969, Value(((num(e_74976) * R5_74971) * 1.5))), Value((num(y_74970) - (R5_74971 * 1.3))), x_74969, Value((num(y_74970) - (R5_74971 * 2.5)))}; invoke(t164388, NM(243), SITE(110520), t164389, uint32_t(4)); }); });
}
}
(void)({ const Value t164390 = c2_74959; invoke(t164390, NM(184), SITE(110521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t164395 = ({ const Value t164391[] = {({ const Value t164392[] = {({ const Value t164393 = L3_74960; ({ const Value t164394[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t164393, NM(297), SITE(110522), t164394, uint32_t(1)); }); }), get(L3_74960, NM(303), SITE(110523)), Value(0.2)}; call(mixc17_74962, undefined, t164392, uint32_t(3)); })}; call(css12_74961, undefined, t164391, uint32_t(1)); }); set(c2_74959, NM(27), t164395, SITE(110524)); t164395; });
(void)({ const Value t164396 = c2_74959; ({ const Value t164397[] = {Value((num(x_74969) - (R5_74971 * 0.16))), add(y_74970, Value((R5_74971 * 0.32))), Value((R5_74971 * 0.32)), Value((R5_74971 * 0.24))}; invoke(t164396, NM(46), SITE(110525), t164397, uint32_t(4)); }); });
if (((burn2_74973 > 0.1) && less(get(L3_74960, NM(224), SITE(110526)), Value(0.1), 1))) {
(void)({ const Value t164398[] = {K_74954, x_74969, Value((num(y_74970) - (R5_74971 * 0.1))), Value((R5_74971 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_74973))}; call(G.glow3_2514, undefined, t164398, uint32_t(6)); });
}
(void)({ const Value t164399 = c2_74959; invoke(t164399, NM(40), SITE(110527), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// date 80955
Value w12197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165685[] = {Value(6.0), ({ const Value t165686[] = {Value(function(w12198, "", 1, {}, 2))}; call(G.mid3_2542, undefined, t165686, uint32_t(1)); })}; call(G.set7_2521, undefined, t165685, uint32_t(2)); });
}
// side7 81573
Value f12227(double d_75638, Value a2_75632) { 
return ({ const Value t166160 = global(NM(175), SITE(111576)); ({ const Value t166161[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12228, "", 2, {a2_75632, Value(d_75638)}, 2))}; invoke(t166160, NM(131), SITE(111577), t166161, uint32_t(2)); }); });
}
// function 82407
Value w12327(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_76268 = c.fn->held_()[0]; const Value lift6_76269 = c.fn->held_()[1]; const Value low9_76267 = c.fn->held_()[2];  Value X_76270 = c[0]; Value z_76271 = c[1]; Value base10_76272 = c[2]; Value k_76273 = c[3]; Value sd_76274 = c[4]; 
Value n3_76275 = ({ const Value t168036[] = {sd_76274, k_76273, X_76270, z_76271}; call(G.roll2_2670, undefined, t168036, uint32_t(4)); }); double off3_76276 = Jmax(0.0, (num(z_76271) - 45.0));
double h4_76277 = (num(({ Value t168040 = add(base10_76272, Value(({ double t168038 = (num(({ const Value t168037[] = {Value(off3_76276), Value(10.0), Value(160.0)}; call(G.ease_259, undefined, t168037, uint32_t(3)); })) * num(bumps_76268)); (t168038 * ((num(n3_76275) * 1.6) - 0.2)); }))); add(t168040, Value(({ double t168039 = (off3_76276 * num(lift6_76269)); (t168039 * (0.5 + (0.8 * num(n3_76275)))); }))); })) - (Jmin(num(z_76271), 2600.0) * 0.0008));
if (less(z_76271, Value(9000.0), 1)) {
{
double r_76278 = (1.0 - std::fabs(num(({ const Value t168041[] = {sd_76274, add(k_76273, Value(100.0)), Value((num(X_76270) / ((num(z_76271) * 0.16) + 900.0)))}; call(G.noise_261, undefined, t168041, uint32_t(3)); })))); Value on13_76279 = ({ const Value t168042[] = {({ const Value t168043[] = {sd_76274, add(k_76273, Value(160.0)), Value((num(X_76270) / 21000.0))}; call(G.noise_261, undefined, t168043, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_259, undefined, t168042, uint32_t(3)); });
(void)(h4_76277 = ({ double t168045 = h4_76277; (t168045 + ({ double t168044 = ((num(low9_76267) * (less(z_76271, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on13_76279)); (t168044 * ((0.22 + (0.78 * Jpow(r_76278, 3.0))) + (0.14 * num(n3_76275)))); })); }));
}
}
return Value(h4_76277);
}
// function 83722
Value w12387(const Call& c) { (void)c;   const Value S37_76424 = c.fn->held_()[0];  Value x_76426 = c[0]; Value e_76427 = c[1]; 
if (less(({ const Value t168197 = S37_76424; ({ const Value t168198[] = {add(Value(80.0), e_76427)}; invoke(t168197, NM(158), SITE(112772), t168198, uint32_t(1)); }); }), Value(0.74), 0)) {
(void)({ const Value t168199 = S37_76424; ({ const Value t168200[] = {x_76426, made(SHAPE(1868), {Value((1.0 + (0.3 * num(e_76427)))), Value((less(({ const Value t168201 = S37_76424; ({ const Value t168202[] = {add(Value(84.0), e_76427)}; invoke(t168201, NM(158), SITE(112773), t168202, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t168203 = S37_76424; ({ const Value t168204[] = {add(Value(88.0), e_76427)}; invoke(t168203, NM(158), SITE(112774), t168204, uint32_t(1)); }); }), Value(0.8), 1) ? TX(68) : TX(70)), (less(({ const Value t168205 = S37_76424; ({ const Value t168206[] = {add(Value(92.0), e_76427)}; invoke(t168205, NM(158), SITE(112775), t168206, uint32_t(1)); }); }), Value(0.3), 0) ? TX(654) : ({ 0.0; undefined; }))}), add(Value(9.0), e_76427)}; invoke(t168199, NM(157), SITE(112776), t168200, uint32_t(3)); }); });
}
return undefined;
}
// sabal 85248
Value w12532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169308[] = {Value(6.0), ({ const Value t169309[] = {G.sabal_2767}; call(G.mid3_2542, undefined, t169309, uint32_t(1)); })}; call(G.set7_2521, undefined, t169308, uint32_t(2)); });
}
// share5 85294
Value w12545(const Call& c) { (void)c;     Value K_76953 = c[0]; Value X_76954 = c[1]; Value k_76955 = c[2]; 
return ({ const Value t169341 = get(K_76953, NM(150), SITE(113383)); ({ const Value t169342[] = {X_76954, Value(function(w12546, "", 1, {k_76955}, 2))}; invoke(t169341, NM(329), SITE(113384), t169342, uint32_t(2)); }); });
}
// w 85741
Value f12560(double y_77061, double H6_77056) { Globals& G = *now_; 
return ({ const Value t169692[] = {Value(3.4), Value(2.1), Value((y_77061 / H6_77056))}; call(G.mix3_257, undefined, t169692, uint32_t(3)); });
}
// villa 85955
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_77233 = c[0]; Value i_77234 = c[1]; Value T5_77235 = c[2]; 
Value P15_77236 = ({ const Value t170098[] = {K_77233, i_77234, T5_77235}; call(G.begin_2758, undefined, t170098, uint32_t(3)); }); Value mat5_77237 = ({ const Value t170099[] = {K_77233}; call(G.near6_2510, undefined, t170099, uint32_t(1)); }); Value q2_77238 = ({ const Value t170100[] = {listed({Value(232.0), Value(210.0), Value(176.0)})}; call(mat5_77237, undefined, t170100, uint32_t(1)); }); Value tile_77239 = ({ const Value t170101[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_77237, undefined, t170101, uint32_t(1)); }); Value dark5_77240 = ({ const Value t170102 = K_77233; ({ const Value t170103[] = {({ const Value t170104 = K_77233; ({ const Value t170105[] = {({ const Value t170106 = get(K_77233, NM(192), SITE(113840)); ({ const Value t170107[] = {listed({Value(74.0), Value(62.0), Value(54.0)})}; invoke(t170106, NM(297), SITE(113841), t170107, uint32_t(1)); }); }), G.WARM17_2748, Value((0.8 * num(({ const Value t170108 = get(K_77233, NM(192), SITE(113842)); ({ const Value t170109[] = {Value(0.4), Value(0.5)}; invoke(t170108, NM(299), SITE(113843), t170109, uint32_t(2)); }); }))))}; invoke(t170104, NM(264), SITE(113844), t170105, uint32_t(3)); }); })}; invoke(t170102, NM(263), SITE(113845), t170103, uint32_t(1)); }); });
(void)({ const Value t170110 = P15_77236; ({ const Value t170111[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(8.0), q2_77238}; invoke(t170110, NM(113), SITE(113846), t170111, uint32_t(5)); }); });
(void)({ const Value t170112 = P15_77236; ({ const Value t170113[] = {listed({listed({Value((-14.0)), Value(7.8)}), listed({Value((-12.4)), Value(9.8)}), listed({Value(12.4), Value(9.8)}), listed({Value(14.0), Value(7.8)})}), tile_77239}; invoke(t170112, NM(275), SITE(113847), t170113, uint32_t(2)); }); });
(void)({ const Value t170114 = P15_77236; ({ const Value t170115[] = {Value(6.0), Value(0.0), Value(6.4), Value(13.0), q2_77238}; invoke(t170114, NM(113), SITE(113848), t170115, uint32_t(5)); }); });
(void)({ const Value t170116 = P15_77236; ({ const Value t170117[] = {listed({listed({Value(5.2), Value(12.8)}), listed({Value(9.2), Value(15.6)}), listed({Value(13.2), Value(12.8)})}), tile_77239}; invoke(t170116, NM(275), SITE(113849), t170117, uint32_t(2)); }); });
{ double e_77241 = 0.0;
for (; (e_77241 < 5.0); (e_77241 = (e_77241 + 1.0))) {
{
double x_77242 = ((-11.6) + (e_77241 * 3.4));
(void)({ const Value t170119 = P15_77236; ({ const Value t170120[] = {listed({listed({Value(x_77242), Value(0.0)}), listed({Value(x_77242), Value(2.6)}), listed({Value(x_77242), Value(4.0), Value((x_77242 + 1.2)), Value(4.0)}), listed({Value((x_77242 + 2.4)), Value(4.0), Value((x_77242 + 2.4)), Value(2.6)}), listed({Value((x_77242 + 2.4)), Value(0.0)})}), dark5_77240}; invoke(t170119, NM(513), SITE(113850), t170120, uint32_t(2)); }); });
(void)({ const Value t170121 = P15_77236; ({ const Value t170122[] = {Value((x_77242 + 0.5)), Value(5.0), Value(1.4), Value(2.0), ({ const Value t170123[] = {K_77233, ({ const Value t170124[] = {get(i_77234, NM(137), SITE(113851)), Value(e_77241)}; call(G.hash_260, undefined, t170124, uint32_t(2)); })}; call(G.pane3_2512, undefined, t170123, uint32_t(2)); })}; invoke(t170121, NM(113), SITE(113852), t170122, uint32_t(5)); }); });
}
} }
(void)({ const Value t170125 = P15_77236; ({ const Value t170126[] = {listed({listed({Value(8.0), Value(9.4)}), listed({Value(8.0), Value(11.0)}), listed({Value(8.0), Value(12.0), Value(9.2), Value(12.0)}), listed({Value(10.4), Value(12.0), Value(10.4), Value(11.0)}), listed({Value(10.4), Value(9.4)})}), ({ const Value t170127[] = {K_77233, Value(0.3)}; call(G.pane3_2512, undefined, t170127, uint32_t(2)); })}; invoke(t170125, NM(513), SITE(113853), t170126, uint32_t(2)); }); });
(void)({ const Value t170128 = P15_77236; ({ const Value t170129[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.9), ({ const Value t170130[] = {listed({Value(214.0), Value(196.0), Value(164.0)})}; call(mat5_77237, undefined, t170130, uint32_t(1)); })}; invoke(t170128, NM(113), SITE(113854), t170129, uint32_t(5)); }); });
for (Walk t170131(listed({listed({Value((-16.0)), Value(11.0)}), listed({Value((-1.4)), Value(9.0)}), listed({Value(15.0), Value(12.0)})})); t170131.next();) { const Value t170132 = listOf(t170131.now()); Value x_77243 = element(t170132, 0.0); Value h4_77244 = element(t170132, 1.0);
(void)({ double t170134 = double(i32(num(add(get(i_77234, NM(137), SITE(113855)), x_77243))) | i32(0.0)); f3061(K_77233, P15_77236, x_77243, h4_77244, Value(t170134), ({ const Value t170133[] = {listed({Value(94.0), Value(112.0), Value(71.0)})}; call(mat5_77237, undefined, t170133, uint32_t(1)); }), TX(2124)); });
}
(void)({ const Value t170135[] = {K_77233, P15_77236, listed({listed({Value((-12.4)), Value(4.4)}), listed({Value(4.6), Value(4.4)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170135, uint32_t(4)); });
return undefined;
}
// volley 86567
Value w12623(const Call& c) { Globals& G = *now_; (void)c;     Value K_77615 = c[0]; Value q2_77616 = c[1]; Value T5_77617 = c[2]; 
Value P15_77618 = ({ const Value t171568[] = {K_77615, T5_77617}; call(G.small6_2759, undefined, t171568, uint32_t(2)); }); Value t_77619 = get(K_77615, NM(154), SITE(114682)); double u_77620 = Jmod((num(t_77619) * 0.55), 1.0); double side7_77621 = double(i32(std::floor((num(t_77619) * 0.55))) & i32(1.0)); Value x_77622 = ({ const Value t171569[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_77621) ? (1.0 - u_77620) : u_77620))}; call(G.mix3_257, undefined, t171569, uint32_t(3)); }); double y_77623 = (2.0 + (((5.4 * u_77620) * (1.0 - u_77620)) * 1.6));
(void)({ const Value t171570 = P15_77618; ({ const Value t171571[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t171572 = T5_77617; ({ const Value t171573[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t171572, NM(182), SITE(114683), t171573, uint32_t(1)); }); }), Value(1.4)}; invoke(t171570, NM(276), SITE(114684), t171571, uint32_t(3)); }); });
(void)({ const Value t171574 = P15_77618; ({ const Value t171575[] = {({ Arr* t171576 = array(2); spread(t171576, ({ const Value t171577 = global(NM(175), SITE(114685)); ({ const Value t171578[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12624, "", 2, {}, 2))}; invoke(t171577, NM(131), SITE(114686), t171578, uint32_t(2)); }); })); spread(t171576, ({ const Value t171579 = global(NM(175), SITE(114687)); ({ const Value t171580[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w12625, "", 2, {}, 2))}; invoke(t171579, NM(131), SITE(114688), t171580, uint32_t(2)); }); })); Value{t171576}; }), ({ const Value t171581 = T5_77617; ({ const Value t171582[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t171581, NM(182), SITE(114689), t171582, uint32_t(1)); }); }), Value(0.7)}; invoke(t171574, NM(276), SITE(114690), t171575, uint32_t(3)); }); });
(void)({ const Value t171583 = P15_77618; ({ const Value t171584[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t171585 = T5_77617; ({ const Value t171586[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t171585, NM(182), SITE(114691), t171586, uint32_t(1)); }); }), Value(1.6)}; invoke(t171583, NM(276), SITE(114692), t171584, uint32_t(3)); }); });
for (Walk t171587(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t171587.next();) { const Value t171588 = listOf(t171587.now()); Value a2_77628 = element(t171588, 0.0); Value d_77629 = element(t171588, 1.0);
{
bool hot3_77630 = (std::fabs((num(a2_77628) - num(x_77622))) < 1.6);
(void)({ const Value t171589[] = {K_77615, ({ Value t171590 = add(get(q2_77616, NM(78), SITE(114693)), a2_77628); add(t171590, Value((0.3 * std::sin(num(add(Value((num(t_77619) * 1.3)), a2_77628)))))); }), get(q2_77616, NM(139), SITE(114694)), Value(({ double t171591 = (double(i32((num(a2_77628) * 10.0)) | i32(0.0)) + 80.0); (t171591 + double(i32(num(get(q2_77616, NM(141), SITE(114695)))) & i32(7.0))); })), made(SHAPE(1874), {d_77629, TX(70), (hot3_77630 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_77620)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2765, undefined, t171589, uint32_t(5)); });
}
}
(void)({ const Value t171592 = P15_77618; ({ const Value t171593[] = {x_77622, Value(y_77623), Value(0.15), ({ const Value t171594 = T5_77617; ({ const Value t171595[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t171594, NM(182), SITE(114696), t171595, uint32_t(1)); }); })}; invoke(t171592, NM(262), SITE(114697), t171593, uint32_t(4)); }); });
return undefined;
}
// dolphins 86649
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_77690 = c[0]; Value q2_77691 = c[1]; Value T5_77692 = c[2]; 
{ double j_77693 = 0.0;
for (; (j_77693 < 4.0); (j_77693 = (j_77693 + 1.0))) {
{
Value t0_77694 = ({ Value t171758 = ({ double t171757 = (num(get(K_77690, NM(154), SITE(114802))) * 0.3); add(Value(t171757), ({ const Value t171755 = T5_77692; ({ const Value t171756[] = {Value(j_77693)}; invoke(t171755, NM(158), SITE(114803), t171756, uint32_t(1)); }); })); }); add(t171758, Value((j_77693 * 0.11))); }); double t_77695 = Jmod(num(t0_77694), 1.0); Value X_77696 = ({ Value t171761 = ({ Value t171760 = get(q2_77691, NM(78), SITE(114804)); add(t171760, element(({ const Value t171759[] = {Value((std::floor(num(t0_77694)) * 10.0)), Value(1.0), Value(30.0)}; call(G.turn_2791, undefined, t171759, uint32_t(3)); }), 0.0)); }); add(t171761, Value((j_77693 * 4.0))); }); Value z_77697 = ({ Value t171762 = get(q2_77691, NM(139), SITE(114805)); add(t171762, Value((j_77693 * 3.0))); }); double m3_77698 = ({ Value t171763 = get(K_77690, NM(202), SITE(114806)); (num(t171763) / num(add(z_77697, get(K_77690, NM(314), SITE(114807))))); }); double u_77699 = (t_77695 / 0.34);
if ((u_77699 > 1.0)) {
{
continue;
}
}
double h4_77700 = ((std::sin((M_PI * u_77699)) * 1.5) - 0.4); double a2_77701 = (std::cos((M_PI * u_77699)) * 0.7); const Value t171764 = K_77690; needObject(t171764); Value c2_77702 = get(t171764, NM(160), SITE(114808));
Value x_77703 = ({ const Value t171765 = K_77690; ({ const Value t171766[] = {add(X_77696, Value((u_77699 * 4.0))), z_77697}; invoke(t171765, NM(323), SITE(114809), t171766, uint32_t(2)); }); }); Value y02_77704 = ({ const Value t171767 = K_77690; ({ const Value t171768[] = {Value(0.0), z_77697}; invoke(t171767, NM(324), SITE(114810), t171768, uint32_t(2)); }); });
(void)({ const Value t171769 = c2_77702; invoke(t171769, NM(35), SITE(114811), nullptr, uint32_t(0)); });
(void)({ const Value t171770 = c2_77702; invoke(t171770, NM(180), SITE(114812), nullptr, uint32_t(0)); });
(void)({ const Value t171771 = c2_77702; ({ const Value t171772[] = {Value((num(x_77703) - (5.0 * m3_77698))), Value((num(y02_77704) - (5.0 * m3_77698))), Value((10.0 * m3_77698)), Value((5.0 * m3_77698))}; invoke(t171771, NM(245), SITE(114813), t171772, uint32_t(4)); }); });
(void)({ const Value t171773 = c2_77702; invoke(t171773, NM(317), SITE(114814), nullptr, uint32_t(0)); });
(void)({ const Value t171774 = c2_77702; ({ const Value t171775[] = {x_77703, Value((num(y02_77704) - (h4_77700 * m3_77698)))}; invoke(t171774, NM(201), SITE(114815), t171775, uint32_t(2)); }); });
(void)({ const Value t171776 = c2_77702; ({ const Value t171777[] = {Value((-a2_77701))}; invoke(t171776, NM(650), SITE(114816), t171777, uint32_t(1)); }); });
Value P15_77705 = ({ const Value t171778[] = {K_77690, Value(0.0), Value(0.0), Value((m3_77698 * 1.15)), get(T5_77692, NM(269), SITE(114817))}; call(G.pen5_2513, undefined, t171778, uint32_t(5)); });
(void)({ const double t171779 = 0.8; set(c2_77702, NM(183), Value(t171779), SITE(114818)); t171779; });
(void)({ const Value t171780 = P15_77705; ({ const Value t171781[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.6)), Value(0.3)}), listed({Value((-1.75)), Value(0.1)}), listed({Value((-1.6)), Value((-0.25))}), listed({Value((-1.2)), Value((-0.1))}), listed({Value(0.0), Value((-0.4)), Value(0.9), Value((-0.1))}), listed({Value(1.3), Value(0.0)}), listed({Value(0.9), Value(0.3), Value(0.4), Value(0.34)}), listed({Value(0.0), Value(0.75)}), listed({Value((-0.1)), Value(0.32)}), listed({Value((-0.7)), Value(0.3), Value((-1.3)), Value(0.0)})}), ({ const Value t171782 = T5_77692; ({ const Value t171783[] = {listed({Value(112.0), Value(126.0), Value(136.0)})}; invoke(t171782, NM(182), SITE(114819), t171783, uint32_t(1)); }); })}; invoke(t171780, NM(513), SITE(114820), t171781, uint32_t(2)); }); });
(void)({ const Value t171784 = c2_77702; invoke(t171784, NM(40), SITE(114821), nullptr, uint32_t(0)); });
(void)({ Value t171788 = get(K_77690, NM(160), SITE(114825)); ({ const Value t171787 = ({ const Value t171785 = K_77690; ({ const Value t171786[] = {G.WHITE16_2747, Value(((0.5 * num(get(get(K_77690, NM(192), SITE(114822)), NM(293), SITE(114823)))) * (1.0 - (std::fabs((u_77699 - 0.5)) * 1.4))))}; invoke(t171785, NM(263), SITE(114824), t171786, uint32_t(2)); }); }); set(t171788, NM(27), t171787, SITE(114826)); t171787; }); });
(void)({ const Value t171789 = get(K_77690, NM(160), SITE(114827)); ({ const Value t171790[] = {Value((num(x_77703) - (1.2 * m3_77698))), Value((num(y02_77704) - 1.0)), Value((2.4 * m3_77698)), Value(1.4)}; invoke(t171789, NM(46), SITE(114828), t171790, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 86696
Value w12637(const Call& c) { (void)c;   const Value K_77731 = c.fn->held_()[0]; const Value q2_77732 = c.fn->held_()[1];  Value __77735 = c[0]; Value e_77736 = c[1]; 
const Value t171844 = listOf(({ Value t171843 = get(K_77731, NM(154), SITE(114879)); f62(t171843, Value(2.0), e_77736, get(q2_77732, NM(141), SITE(114880))); })); Value u_77737 = element(t171844, 0.0); Value r_77738 = element(t171844, 1.0); Value a2_77739 = ({ const Value t171845[] = {Value(1.0)}; call(r_77738, undefined, t171845, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_77739) * 0.24))), Value((2.2 - (0.5 * num(u_77737))))}), listed({Value((0.24 + (num(a2_77739) * 0.4))), Value((1.8 - (0.9 * num(u_77737))))})});
}
// shade 87335
Value w12697(const Call& c) { (void)c;      
return undefined;
}
// regions8 89924
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value base10_79463 = c[0]; Value deco_79464 = c[1]; 
return made(SHAPE(1892), {({ Obj* t177009 = object(42); copyInto(t177009, base10_79463); t177009->put(NM(65), TX(8559)); t177009->put(NM(1454), listed({Value(150.0), Value(140.0), Value(126.0)})); t177009->put(NM(449), Value(5.4)); t177009->put(NM(71), Value(4000.0)); t177009->put(NM(504), Value(0.4)); t177009->put(NM(424), listed({Value(360.0), Value(480.0)})); t177009->put(NM(505), Value(0.3)); t177009->put(NM(251), Value(3.0)); t177009->put(NM(442), Value(60.0)); t177009->put(NM(443), Value(28.0)); t177009->put(NM(158), listed({Value(900.0), Value(3400.0)})); t177009->put(NM(464), Value(0.75)); t177009->put(NM(468), Value(5.0)); t177009->put(NM(302), Value(3.0)); t177009->put(NM(439), listed({TX(61)})); t177009->put(NM(130), Value(true)); t177009->put(NM(61), Value(2.2)); t177009->put(NM(512), Value(9.0)); t177009->put(NM(750), TX(188)); t177009->put(NM(493), Value(false)); t177009->put(NM(486), listed({Value(900.0), Value(1300.0)})); t177009->put(NM(488), Value(true)); t177009->put(NM(3118), Value(true)); t177009->put(NM(448), made(SHAPE(1111), {Value(0.0)})); t177009->put(NM(450), Value(4.0)); t177009->put(NM(490), Value(false)); t177009->put(NM(491), Value(true)); t177009->put(NM(1882), G.city_2878); t177009->put(NM(478), Value(array())); t177009->put(NM(1330), Value(0.0)); t177009->put(NM(3119), Value(1.0)); t177009->put(NM(484), listed({listed({TX(8560), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8561), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8562), Value(1900.0), Value(4200.0)}), listed({TX(8563), Value(330.0), Value(520.0)}), listed({TX(7415), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8564), Value(420.0), Value(800.0)}), listed({TX(8565), Value(380.0), Value(700.0)})})); t177009->put(NM(392), listed({Value(156.0), Value(150.0), Value(118.0)})); t177009->put(NM(998), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t177009->put(NM(79), listed({Value(0.002), Value(8.0)})); t177009->put(NM(250), Value(0.0)); t177009->put(NM(117), Value(0.0)); t177009->put(NM(1039), get(deco_79464, NM(1039), SITE(117841))); t177009->put(NM(522), listed({listed({TX(6601), Value(5.0)}), listed({TX(8566), Value(3.0)}), listed({TX(7063), Value(0.8)}), listed({TX(6602), Value(1.0)}), listed({TX(7673), Value(0.5)})})); t177009->put(NM(93), listed({listed({TX(8567), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(1140), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(8568), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2894}), listed({TX(8569), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12917, "", 1, {}, 2))}), listed({TX(8570), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2893}), listed({TX(8571), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8572), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8573), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2893}), listed({TX(8574), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t177009->put(NM(1469), listed({listed({TX(8575), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8576), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t177009}; })});
}
// night6 89972
Value w12919(const Call& c) { (void)c;     Value e_79467 = c[0]; 
return Value(less(get(e_79467, NM(224), SITE(117845)), Value(0.7), 1));
}
// function 90004
Value w12928(const Call& c) { (void)c;     Value e_79512 = c[0]; 
return Value((less(get(e_79512, NM(359), SITE(117854)), Value(90.0), 1) && less(get(e_79512, NM(359), SITE(117855)), Value(300.0), 0)));
}
// species 90225
Value w12941(const Call& c) { (void)c;     Value r_79524 = c[0]; 
return (less(r_79524, Value(0.4), 0) ? listed({TX(2125), Value(9.0), Value(15.0)}) : (less(r_79524, Value(0.62), 0) ? listed({TX(8581), Value(13.0), Value(22.0)}) : (less(r_79524, Value(0.9), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// species 90717
Value w12972(const Call& c) { (void)c;     Value r_79555 = c[0]; 
return (less(r_79555, Value(0.6), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79555, Value(0.8), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : listed({TX(2125), Value(7.0), Value(11.0)})));
}
// function 90847
Value w12978(const Call& c) { Globals& G = *now_; (void)c;   const Value k_79570 = c.fn->held_()[0]; const Value f3_79571 = c.fn->held_()[1]; const Value memo2_79559 = c.fn->held_()[2];  Value K_79572 = c[0]; Value q2_79573 = c[1]; Value T5_79574 = c[2]; 
if (truthy(({ const Value t177104 = ({ const bool t177103 = (less(get(q2_79573, NM(139), SITE(117921)), Value(58.0), 1) && !truthy(({ const Value t177098 = get(G.florida_2912, NM(1467), SITE(117922)); ({ const Value t177099[] = {k_79570}; invoke(t177098, NM(58), SITE(117923), t177099, uint32_t(1)); }); }))); !t177103 ? Value(t177103) : ({ const Value t177102 = get(({ Value t177100 = get(K_79572, NM(400), SITE(117924)); element(t177100, get(K_79572, NM(401), SITE(117925))); }), NM(3120), SITE(117926)); truthy(t177102) ? t177102 : get(({ Value t177101 = get(K_79572, NM(400), SITE(117927)); element(t177101, get(K_79572, NM(403), SITE(117928))); }), NM(3120), SITE(117929)); }); }); !truthy(t177104) ? t177104 : Value(!truthy(f12976(K_79572, q2_79573, memo2_79559))); }))) {
return undefined;
}
(void)({ const Value t177105[] = {K_79572, q2_79573, T5_79574}; call(f3_79571, undefined, t177105, uint32_t(3)); });
return undefined;
}
// place3 90900
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value g_79584 = c[0]; Value t_79585 = c[1]; 
double q2_79586 = (num(t_79585) - num(get(g_79584, NM(153), SITE(117945))));
return listed({({ Value t177121 = get(g_79584, NM(114), SITE(117946)); add(t177121, Value((num(get(g_79584, NM(7), SITE(117947))) * q2_79586))); }), Value(Jmax(0.0, ({ double t177122 = (num(get(g_79584, NM(8), SITE(117948))) * q2_79586); (t177122 - (((G.G8_2915 / 2.0) * q2_79586) * q2_79586)); })))});
}
// r 91667
Value f13066(double q2_79959, Value sd_79952, Box* i_79954) { Globals& G = *now_; 
return ({ const Value t177753[] = {sd_79952, Value((9.0 + q2_79959)), i_79954->v}; call(G.hash_260, undefined, t177753, uint32_t(3)); });
}
// crystal 91746
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80008 = c[0]; Value w_80009 = c[1]; Value h4_80010 = c[2]; Value sd_80011 = c[3]; 
Value col_80012 = ({ Value t177847 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t177847, Jmod(num(sd_80011), 4.0)); }); double n3_80013 = (5.0 + Jmod(num(sd_80011), 4.0));
if (truthy(get(B13_80008, NM(146), SITE(118367)))) {
(void)({ const Value t177848 = B13_80008; ({ const Value t177849[] = {Value(0.0), Value((num(h4_80010) * 0.25)), Value((num(w_80009) * 0.75)), col_80012, Value(0.4)}; invoke(t177848, NM(240), SITE(118368), t177849, uint32_t(5)); }); });
}
{ Box* i_80014 = box(Value(0.0));
for (bool t177850 = false;; t177850 = true) { if (t177850) { i_80014 = box(i_80014->v); (i_80014->v = Value((num(i_80014->v) + 1.0)));
 } if (!less(i_80014->v, Value(n3_80013), 0)) break;
{
double a2_80016 = ((num(f13073(1.0, sd_80011, i_80014)) - 0.5) * 1.5); double H6_80017 = ((num(h4_80010) * (0.4 + (0.6 * num(f13073(2.0, sd_80011, i_80014))))) * (1.0 - (0.3 * std::fabs(a2_80016)))); double W9_80018 = (H6_80017 * (0.07 + (0.05 * num(f13073(3.0, sd_80011, i_80014))))); double x_80019 = (((num(f13073(4.0, sd_80011, i_80014)) - 0.5) * num(w_80009)) * 0.5); Value t_80020 = listed({Value((x_80019 + (std::sin(a2_80016) * H6_80017))), Value((std::cos(a2_80016) * H6_80017))}); Value u_80021 = listed({Value(((std::cos(a2_80016) * W9_80018) / 2.0)), Value((((-std::sin(a2_80016)) * W9_80018) / 2.0))}); Value up6_80022 = listed({Value(((std::sin(a2_80016) * W9_80018) * 0.9)), Value(((std::cos(a2_80016) * W9_80018) * 0.9))});
Value p_80023 = listed({listed({Value((x_80019 - num(element(u_80021, 0.0)))), Value((-0.6))}), listed({Value(({ Value t177851 = element(t_80020, 0.0); (num(t177851) - num(element(u_80021, 0.0))); })), Value(({ Value t177852 = element(t_80020, 1.0); (num(t177852) - num(element(u_80021, 1.0))); }))}), listed({({ Value t177853 = element(t_80020, 0.0); add(t177853, element(up6_80022, 0.0)); }), ({ Value t177854 = element(t_80020, 1.0); add(t177854, element(up6_80022, 1.0)); })}), listed({({ Value t177855 = element(t_80020, 0.0); add(t177855, element(u_80021, 0.0)); }), ({ Value t177856 = element(t_80020, 1.0); add(t177856, element(u_80021, 1.0)); })}), listed({add(Value(x_80019), element(u_80021, 0.0)), Value((-0.6))})}); Value g_80024 = ({ const Value t177857 = get(B13_80008, NM(160), SITE(118369)); ({ const Value t177858[] = {Value(x_80019), Value(0.0), element(t_80020, 0.0), element(t_80020, 1.0)}; invoke(t177857, NM(295), SITE(118370), t177858, uint32_t(4)); }); });
Value c0_80025 = (truthy(get(B13_80008, NM(146), SITE(118371))) ? ({ const Value t177859[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2961, undefined, t177859, uint32_t(3)); }) : ({ const Value t177860[] = {col_80012, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2961, undefined, t177860, uint32_t(3)); })); Value c1_80026 = (truthy(get(B13_80008, NM(146), SITE(118372))) ? ({ const Value t177861[] = {col_80012, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2961, undefined, t177861, uint32_t(3)); }) : ({ const Value t177862[] = {col_80012, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2961, undefined, t177862, uint32_t(3)); }));
(void)({ const Value t177863 = g_80024; ({ const Value t177864[] = {Value(0.0), ({ const Value t177865[] = {c0_80025, Value(0.95)}; call(G.css3_2960, undefined, t177865, uint32_t(2)); })}; invoke(t177863, NM(45), SITE(118373), t177864, uint32_t(2)); }); });
(void)({ const Value t177866 = g_80024; ({ const Value t177867[] = {Value(0.5), ({ const Value t177868[] = {({ const Value t177869[] = {c0_80025, c1_80026, Value(0.6)}; call(G.mixc3_2961, undefined, t177869, uint32_t(3)); }), Value(0.92)}; call(G.css3_2960, undefined, t177868, uint32_t(2)); })}; invoke(t177866, NM(45), SITE(118374), t177867, uint32_t(2)); }); });
(void)({ const Value t177870 = g_80024; ({ const Value t177871[] = {Value(1.0), ({ const Value t177872[] = {({ const Value t177873[] = {c1_80026, c0_80025, Value(0.35)}; call(G.mixc3_2961, undefined, t177873, uint32_t(3)); }), Value(0.95)}; call(G.css3_2960, undefined, t177872, uint32_t(2)); })}; invoke(t177870, NM(45), SITE(118375), t177871, uint32_t(2)); }); });
(void)({ const Value t177874 = B13_80008; ({ const Value t177875[] = {p_80023, g_80024, Value(0.0)}; invoke(t177874, NM(275), SITE(118376), t177875, uint32_t(3)); }); });
(void)({ const Value t177876 = B13_80008; ({ const Value t177877[] = {listed({listed({Value(x_80019), Value((-0.6))}), listed({element(t_80020, 0.0), element(t_80020, 1.0)}), listed({({ Value t177878 = element(t_80020, 0.0); add(t177878, element(up6_80022, 0.0)); }), ({ Value t177879 = element(t_80020, 1.0); add(t177879, element(up6_80022, 1.0)); })}), listed({({ Value t177880 = element(t_80020, 0.0); add(t177880, element(u_80021, 0.0)); }), ({ Value t177881 = element(t_80020, 1.0); add(t177881, element(u_80021, 1.0)); })}), listed({add(Value(x_80019), element(u_80021, 0.0)), Value((-0.6))})}), ({ const Value t177882[] = {(truthy(get(B13_80008, NM(146), SITE(118377))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2960, undefined, t177882, uint32_t(2)); }), Value(0.0)}; invoke(t177876, NM(275), SITE(118378), t177877, uint32_t(3)); }); });
(void)({ const Value t177883 = B13_80008; ({ const Value t177884[] = {listed({element(p_80023, 0.0), element(p_80023, 1.0), element(p_80023, 2.0), element(p_80023, 3.0), element(p_80023, 4.0)}), ({ const Value t177885[] = {({ const Value t177886[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2961, undefined, t177886, uint32_t(3)); }), Value(0.75)}; call(G.css3_2960, undefined, t177885, uint32_t(2)); })}; invoke(t177883, NM(49), SITE(118379), t177884, uint32_t(2)); }); });
(void)({ const Value t177887 = B13_80008; ({ const Value t177888[] = {listed({listed({Value(x_80019), Value(0.0)}), listed({element(t_80020, 0.0), element(t_80020, 1.0)}), element(p_80023, 2.0)}), ({ const Value t177889[] = {({ const Value t177890[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2961, undefined, t177890, uint32_t(3)); }), Value(0.5)}; call(G.css3_2960, undefined, t177889, uint32_t(2)); })}; invoke(t177887, NM(49), SITE(118380), t177888, uint32_t(2)); }); });
}
} }
return undefined;
}
// boat 92168
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80284 = c[0]; Value w_80285 = c[1]; Value h4_80286 = c[2]; Value sd_80287 = c[3]; 
Value q2_80288 = ({ Value t178486 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178486, double(i32(num(sd_80287)) & i32(3.0))); });
(void)({ const Value t178487 = B13_80284; ({ const Value t178488[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_80288}; invoke(t178487, NM(275), SITE(118618), t178488, uint32_t(2)); }); });
(void)({ const Value t178489 = B13_80284; ({ const Value t178490[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_2982, Value(0.12)}; invoke(t178489, NM(49), SITE(118619), t178490, uint32_t(3)); }); });
(void)({ const Value t178491 = B13_80284; ({ const Value t178492[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3002, Value(0.11)}; invoke(t178491, NM(49), SITE(118620), t178492, uint32_t(3)); }); });
(void)({ const Value t178493 = B13_80284; ({ const Value t178494[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t178493, NM(275), SITE(118621), t178494, uint32_t(3)); }); });
return undefined;
}
// boatup 92444
Value w13159(const Call& c) { (void)c;     Value E2_80442 = c[0]; 
(void)({ const Value t178878 = E2_80442; ({ const Value t178879[] = {TX(8681), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_80442, NM(141), SITE(118899)))) & i32(3.0)))}; invoke(t178878, NM(477), SITE(118900), t178879, uint32_t(6)); }); });
if (less(get(E2_80442, NM(1067), SITE(118901)), Value(0.3), 1)) {
(void)({ const Value t178880 = E2_80442; ({ const Value t178881[] = {Value(1.0), Value((-1.6)), made(SHAPE(1903), {TX(212), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t178880, NM(696), SITE(118902), t178881, uint32_t(5)); }); });
}
return undefined;
}
// function 94304
Value w13247(const Call& c) { (void)c;      
return Value(0.0);
}
// space 94323
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value y_80670 = c[0]; 
return ({ const Value t179283[] = {G.LOW7_3067, G.TOP3_3066, ({ const Value t179284[] = {y_80670, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t179284, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t179283, uint32_t(3)); });
}
// leaves2 95940
Value w13337(const Call& c) { Globals& G = *now_; (void)c;     Value K_81115 = c[0]; Value P15_81116 = c[1]; Value x02_81117 = c[2]; Value x12_81118 = c[3]; Value y_81119 = c[4]; Value h4_81120 = c[5]; Value sd_81121 = c[6]; Value mat5_81122 = c[7]; Value t180476 = c[8]; if (t180476.undef()) t180476 = Value(0.0); Value n3_81123 = t180476; 
const Value t180477 = K_81115; needObject(t180477); Value c2_81124 = get(t180477, NM(160), SITE(119888));
(void)({ Value t180478 = n3_81123; if (!truthy(t180478)) { t180478 = Value(Jround((((num(x12_81118) - num(x02_81117)) / num(h4_81120)) * 1.7))); n3_81123 = t180478; } t180478; });
{ double e_81125 = 0.0;
for (; (e_81125 < 3.0); (e_81125 = (e_81125 + 1.0))) {
{
(void)({ const Value t180480 = c2_81124; invoke(t180480, NM(180), SITE(119889), nullptr, uint32_t(0)); });
{ double i_81126 = e_81125;
for (; ({ double t180482 = i_81126; less(Value(t180482), n3_81123, 0); }); (void)(i_81126 = (i_81126 + 3.0))) {
{
Value X_81127 = ({ const Value t180483[] = {x02_81117, x12_81118, Value(({ double t180486 = ({ double t180485 = i_81126; (t180485 + (0.5 * num(({ const Value t180484[] = {sd_81121, Value(i_81126)}; call(G.hash_260, undefined, t180484, uint32_t(2)); })))); }); (t180486 / num(n3_81123)); }))}; call(G.mix3_257, undefined, t180483, uint32_t(3)); }); double r_81128 = (num(h4_81120) * (0.4 + (0.35 * num(({ const Value t180487[] = {sd_81121, Value(i_81126), Value(1.0)}; call(G.hash_260, undefined, t180487, uint32_t(3)); }))))); Value Y_81129 = ({ Value t180490 = add(y_81119, Value((r_81128 * 0.55))); add(t180490, Value(({ double t180489 = (num(h4_81120) * 0.5); (t180489 * num(({ const Value t180488[] = {sd_81121, Value(i_81126), Value(2.0)}; call(G.hash_260, undefined, t180488, uint32_t(3)); }))); }))); });
(void)({ const Value t180491 = c2_81124; ({ const Value t180492[] = {({ Value t180495 = ({ const Value t180493 = P15_81116; ({ const Value t180494[] = {X_81127}; invoke(t180493, NM(114), SITE(119890), t180494, uint32_t(1)); }); }); add(t180495, Value((r_81128 * num(get(P15_81116, NM(265), SITE(119891)))))); }), ({ const Value t180496 = P15_81116; ({ const Value t180497[] = {Y_81129}; invoke(t180496, NM(271), SITE(119892), t180497, uint32_t(1)); }); })}; invoke(t180491, NM(187), SITE(119893), t180492, uint32_t(2)); }); });
(void)({ const Value t180498 = c2_81124; ({ const Value t180499[] = {({ const Value t180500 = P15_81116; ({ const Value t180501[] = {X_81127}; invoke(t180500, NM(114), SITE(119894), t180501, uint32_t(1)); }); }), ({ const Value t180502 = P15_81116; ({ const Value t180503[] = {Y_81129}; invoke(t180502, NM(271), SITE(119895), t180503, uint32_t(1)); }); }), Value((r_81128 * num(get(P15_81116, NM(265), SITE(119896))))), Value(0.0), Value(G.TAU51_3131)}; invoke(t180498, NM(196), SITE(119897), t180499, uint32_t(5)); }); });
}
} }
(void)({ const Value t180506 = ({ const Value t180504[] = {({ Value t180505 = G.LEAF4_3139; element(t180505, e_81125); })}; call(mat5_81122, undefined, t180504, uint32_t(1)); }); set(c2_81124, NM(27), t180506, SITE(119898)); t180506; });
(void)({ const Value t180507 = c2_81124; invoke(t180507, NM(182), SITE(119899), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 96205
Value w13356(const Call& c) { (void)c;   const Value T5_81277 = c.fn->held_()[0];  Value q2_81281 = c[0]; 
return ({ const Value t181074 = T5_81277; ({ const Value t181075[] = {q2_81281}; invoke(t181074, NM(794), SITE(120193), t181075, uint32_t(1)); }); });
}
// function 96384
Value w13369(const Call& c) { (void)c;   const Value s2_81336 = c.fn->held_()[0];  Value h4_81340 = c[0]; 
return Value((({ double t181170 = (num(s2_81336) - 170.0); less(Value(t181170), get(h4_81340, NM(126), SITE(120255)), 1); }) && ({ Value t181171 = add(s2_81336, Value(170.0)); less(t181171, get(h4_81340, NM(127), SITE(120256)), 0); })));
}
// laid 97414
Value w13450(const Call& c) { (void)c;     Value f3_81799 = c[0]; 
return Value(function(w13451, "", 6, {f3_81799}, 2));
}
// bon 97687
Value w13477(const Call& c) { (void)c;     Value d_81859 = c[0]; 
return Value((less(d_81859, Value(222.0), 1) && less(d_81859, Value(230.0), 0)));
}
// px3 100851
Value f13638(Value X_82791, Value K_82776, Value z_82781) { 
return ({ const Value t184073 = K_82776; ({ const Value t184074[] = {X_82791, z_82781}; invoke(t184073, NM(323), SITE(121810), t184074, uint32_t(2)); }); });
}
// runs2 101713
Value w13716(const Call& c) { (void)c;     Value K_83403 = c[0]; Value S37_83404 = c[1]; Value ok2_83405 = c[2]; 
Value l_83406 = Value(array());
Value a2_83407 = null;
{ Value X_83408 = Value((std::floor(((num(get(K_83403, NM(148), SITE(122723))) - 30.0) / num(S37_83404))) * num(S37_83404)));
for (; ({ Value t185880 = X_83408; less(t185880, add(add(get(K_83403, NM(149), SITE(122724)), Value(30.0)), S37_83404), 2); }); (void)(X_83408 = add(X_83408, S37_83404))) {
{
Value q2_83409 = ({ const bool t185884 = ({ Value t185881 = X_83408; less(t185881, add(get(K_83403, NM(149), SITE(122725)), Value(30.0)), 2); }); !t185884 ? Value(t185884) : ({ const Value t185882[] = {({ Value t185883 = X_83408; add(t185883, Value((num(S37_83404) / 2.0))); })}; call(ok2_83405, undefined, t185882, uint32_t(1)); }); });
if (truthy(({ const Value t185885 = q2_83409; !truthy(t185885) ? t185885 : Value(equal(a2_83407, null)); }))) {
(void)(a2_83407 = X_83408);
}
if ((!truthy(q2_83409) && !equal(a2_83407, null))) {
{
(void)({ const Value t185886 = l_83406; ({ const Value t185887[] = {listed({a2_83407, X_83408})}; invoke(t185886, NM(2), SITE(122726), t185887, uint32_t(1)); }); });
(void)(a2_83407 = null);
}
}
}
} }
return l_83406;
}
// DAYTIME 101947
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value t_83530 = c[0]; 
return Value(Jmin(1.0, ({ double t186109 = ({ double t186107 = (0.05 + (0.75 * num(({ const Value t186105[] = {t_83530, Value(11.0), Value(2.4)}; call(G.bump_3405, undefined, t186105, uint32_t(3)); })))); (t186107 + (0.8 * num(({ const Value t186106[] = {t_83530, Value(15.6), Value(2.4)}; call(G.bump_3405, undefined, t186106, uint32_t(3)); })))); }); (t186109 + (0.3 * num(({ const Value t186108[] = {t_83530, Value(19.0), Value(1.6)}; call(G.bump_3405, undefined, t186108, uint32_t(3)); })))); })));
}
// vending 101975
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value K_83531 = c[0]; Value q2_83532 = c[1]; Value T5_83533 = c[2]; 
Value P15_83534 = ({ const Value t186110[] = {K_83531, T5_83533}; call(G.at8_3388, undefined, t186110, uint32_t(2)); }); double n3_83535 = (1.0 + double(i32((num(({ const Value t186111 = T5_83533; ({ const Value t186112[] = {Value(1.0)}; invoke(t186111, NM(158), SITE(122840), t186112, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_83536 = ({ const Value t186113[] = {K_83531}; call(G.near6_2510, undefined, t186113, uint32_t(1)); }); const Value t186114 = K_83531; needObject(t186114); Value L3_83537 = get(t186114, NM(192), SITE(122841));
(void)({ const Value t186115 = T5_83533; ({ const Value t186116[] = {get(T5_83533, NM(7), SITE(122842)), get(T5_83533, NM(8), SITE(122843)), Value((n3_83535 * 0.7))}; invoke(t186115, NM(341), SITE(122844), t186116, uint32_t(3)); }); });
(void)({ const Value t186117 = P15_83534; ({ const Value t186118[] = {Value((((-n3_83535) * 0.55) - 0.1)), Value(0.0), Value(((n3_83535 * 1.1) + 0.2)), Value(0.08), ({ const Value t186119[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_83536, undefined, t186119, uint32_t(1)); })}; invoke(t186117, NM(113), SITE(122845), t186118, uint32_t(5)); }); });
{ double e_83538 = 0.0;
for (; (e_83538 < n3_83535); (e_83538 = (e_83538 + 1.0))) {
(void)({ double t186122 = (((-n3_83535) * 0.55) + (e_83538 * 1.1)); f3600(K_83531, P15_83534, Value(t186122), ({ Value t186121 = get(q2_83532, NM(141), SITE(122846)); add(t186121, Value(e_83538)); }), MISSING); });
} }
(void)({ const Value t186123 = P15_83534; ({ const Value t186124[] = {Value(((n3_83535 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t186125[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_83536, undefined, t186125, uint32_t(1)); })}; invoke(t186123, NM(113), SITE(122847), t186124, uint32_t(5)); }); });
(void)({ const Value t186126 = P15_83534; ({ const Value t186127[] = {Value(((n3_83535 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t186128[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83536, undefined, t186128, uint32_t(1)); }), Value(false)}; invoke(t186126, NM(262), SITE(122848), t186127, uint32_t(5)); }); });
(void)({ const Value t186129 = P15_83534; ({ const Value t186130[] = {Value(((n3_83535 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t186131[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83536, undefined, t186131, uint32_t(1)); }), Value(false)}; invoke(t186129, NM(262), SITE(122849), t186130, uint32_t(5)); }); });
if (less(({ const Value t186132[] = {K_83531}; call(G.eve3_3242, undefined, t186132, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186133 = get(K_83531, NM(160), SITE(122850)); invoke(t186133, NM(35), SITE(122851), nullptr, uint32_t(0)); });
(void)({ const Value t186134 = get(K_83531, NM(160), SITE(122852)); ({ const Value t186135[] = {({ const Value t186136 = P15_83534; ({ const Value t186137[] = {Value(0.0)}; invoke(t186136, NM(114), SITE(122853), t186137, uint32_t(1)); }); }), ({ const Value t186138 = P15_83534; ({ const Value t186139[] = {Value((-0.05))}; invoke(t186138, NM(271), SITE(122854), t186139, uint32_t(1)); }); })}; invoke(t186134, NM(201), SITE(122855), t186135, uint32_t(2)); }); });
(void)({ const Value t186140 = get(K_83531, NM(160), SITE(122856)); ({ const Value t186141[] = {Value(1.0), Value(0.16)}; invoke(t186140, NM(176), SITE(122857), t186141, uint32_t(2)); }); });
(void)({ const Value t186142[] = {K_83531, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_83534, NM(265), SITE(122858))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t186143[] = {K_83531}; call(G.eve3_3242, undefined, t186143, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186142, uint32_t(6)); });
(void)({ const Value t186144 = get(K_83531, NM(160), SITE(122859)); invoke(t186144, NM(40), SITE(122860), nullptr, uint32_t(0)); });
{ double e_83539 = 0.0;
for (; (e_83539 < 4.0); (e_83539 = (e_83539 + 1.0))) {
{
double a2_83540 = ({ double t186147 = ({ Value t186146 = get(K_83531, NM(154), SITE(122861)); (num(t186146) * (1.7 + (e_83539 * 0.3))); }); (t186147 + (e_83539 * 2.0)); });
(void)({ const Value t186148 = P15_83534; ({ const Value t186149[] = {Value((std::sin(a2_83540) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_83540 * 1.7) + e_83539))))), Value(0.03), ({ const Value t186150 = K_83531; ({ const Value t186151[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t186152[] = {K_83531}; call(G.eve3_3242, undefined, t186152, uint32_t(1)); }))))}; invoke(t186150, NM(263), SITE(122862), t186151, uint32_t(2)); }); }), Value(false)}; invoke(t186148, NM(262), SITE(122863), t186149, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t186153 = T5_83533; ({ const Value t186154[] = {Value(3.0)}; invoke(t186153, NM(158), SITE(122864), t186154, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t186155[] = {K_83531}; call(G.hourOf_3231, undefined, t186155, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t186156 = K_83531; ({ const Value t186157[] = {Value((num(get(q2_83532, NM(78), SITE(122865))) - 0.3)), Value((num(get(q2_83532, NM(139), SITE(122866))) - 0.3)), ({ Obj* t186158 = object(3); copyInto(t186158, ({ const Value t186159 = K_83531; ({ const Value t186160[] = {get(q2_83532, NM(141), SITE(122867))}; invoke(t186159, NM(379), SITE(122868), t186160, uint32_t(1)); }); })); t186158->put(NM(144), TX(107)); t186158->put(NM(145), Value(1.0)); Value{t186158}; })}; invoke(t186156, NM(157), SITE(122869), t186157, uint32_t(3)); }); });
}
return undefined;
}
// honestystall 102055
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K_83573 = c[0]; Value q2_83574 = c[1]; Value T5_83575 = c[2]; 
Value P15_83576 = ({ const Value t186293[] = {K_83573, T5_83575}; call(G.at8_3388, undefined, t186293, uint32_t(2)); }); Value f3_83577 = ({ const Value t186294[] = {K_83573}; call(G.near6_2510, undefined, t186294, uint32_t(1)); }); Value d_83578 = ({ const Value t186295[] = {K_83573}; call(G.dayOf2_3230, undefined, t186295, uint32_t(1)); }); Value G17_83579 = ((less(d_83578, Value(100.0), 0) || less(d_83578, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_83578, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t186296 = T5_83575; ({ const Value t186297[] = {get(T5_83575, NM(7), SITE(122942)), get(T5_83575, NM(8), SITE(122943)), Value(1.4)}; invoke(t186296, NM(341), SITE(122944), t186297, uint32_t(3)); }); });
(void)({ const Value t186298 = P15_83576; ({ const Value t186299[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t186300[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83577, undefined, t186300, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_83576, NM(265), SITE(122945))))))}; invoke(t186298, NM(276), SITE(122946), t186299, uint32_t(3)); }); });
for (Walk t186301(listed({Value(0.5), Value(1.05)})); t186301.next();) { Value y_83580 = t186301.now();
{
(void)({ const Value t186302 = P15_83576; ({ const Value t186303[] = {Value((-1.3)), y_83580, Value(2.6), Value(0.07), ({ const Value t186304[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_83577, undefined, t186304, uint32_t(1)); })}; invoke(t186302, NM(113), SITE(122947), t186303, uint32_t(5)); }); });
{ double e_83581 = 0.0;
for (; (e_83581 < 8.0); (e_83581 = (e_83581 + 1.0))) {
(void)({ const Value t186306 = P15_83576; ({ const Value t186307[] = {({ const Value t186308[] = {({ Value t186309 = get(q2_83574, NM(141), SITE(122948)); add(t186309, Value(e_83581)); }), Value(((-1.1) + (e_83581 * 0.32))), add(y_83580, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2527, undefined, t186308, uint32_t(7)); }), ({ const Value t186310[] = {element(G17_83579, Jmod(({ double t186311 = e_83581; (t186311 + (less(y_83580, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_83577, undefined, t186310, uint32_t(1)); }), Value(false)}; invoke(t186306, NM(275), SITE(122949), t186307, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t186312 = P15_83576; ({ const Value t186313[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t186314[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_83577, undefined, t186314, uint32_t(1)); })}; invoke(t186312, NM(275), SITE(122950), t186313, uint32_t(2)); }); });
(void)({ const Value t186315 = P15_83576; ({ const Value t186316[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t186317[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_83577, undefined, t186317, uint32_t(1)); })}; invoke(t186315, NM(113), SITE(122951), t186316, uint32_t(5)); }); });
(void)({ const Value t186318 = P15_83576; ({ const Value t186319[] = {TX(8804), Value(0.0), Value(1.51), Value(0.2), ({ const Value t186320[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_83577, undefined, t186320, uint32_t(1)); })}; invoke(t186318, NM(39), SITE(122952), t186319, uint32_t(5)); }); });
(void)({ const Value t186321 = P15_83576; ({ const Value t186322[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t186323[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_83577, undefined, t186323, uint32_t(1)); })}; invoke(t186321, NM(113), SITE(122953), t186322, uint32_t(5)); }); });
return undefined;
}
// function 102077
Value w13753(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83588 = c.fn->held_()[0]; const Value q2_83589 = c.fn->held_()[1]; const Value C6_83592 = c.fn->held_()[2]; Box* e_83594 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value X_83596 = c[0]; Value d_83597 = c[1]; Value u_83598 = c[2]; 
return ({ const Value t186352 = K_83588; ({ const Value t186353[] = {TX(1243), X_83596, get(q2_83589, NM(139), SITE(122971)), made(SHAPE(1671), {d_83597, Value((num(u_83598) * 9.0)), element(C6_83592, ({ const Value t186354[] = {({ Value t186355 = get(q2_83589, NM(141), SITE(122972)); add(t186355, e_83594->v); }), Value(5.0)}; call(G.mod2_3296, undefined, t186354, uint32_t(2)); }))})}; invoke(t186352, NM(1087), SITE(122973), t186353, uint32_t(4)); }); });
}
// resting 103352
Value w13876(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3418;
}
// pick 104467
Value w13971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value out10_84662 = c.fn->held_()[0]; const double TW_84657 = num(c.fn->held_()[1]); const double TH2_84658 = num(c.fn->held_()[2]); const double X02_84673 = num(c.fn->held_()[3]); const double sx_84675 = num(c.fn->held_()[4]); const double Y12_84674 = num(c.fn->held_()[5]); const double sy_84676 = num(c.fn->held_()[6]); Box* tone3_84642 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value x_84735 = c[0]; Value y_84736 = c[1]; 
Value d_84737 = get(({ const Value t189135 = self; Value t189134 = get(t189135, NM(972), SITE(124623)); if (!truthy(t189134)) { t189134 = ({ const Value t189136 = out10_84662; ({ const Value t189137[] = {Value(0.0), Value(0.0), Value(TW_84657), Value(TH2_84658)}; invoke(t189136, NM(592), SITE(124625), t189137, uint32_t(4)); }); }); set(t189135, NM(972), t189134, SITE(124624)); } t189134; }), NM(587), SITE(124626)); Value x02_84738 = ({ const Value t189138[] = {Value((Jround(((num(x_84735) - X02_84673) * sx_84675)) - 1.0)), Value(0.0), Value((TW_84657 - 3.0))}; call(G.clamp4_256, undefined, t189138, uint32_t(3)); }); Value y02_84739 = ({ const Value t189139[] = {Value((Jround(((Y12_84674 - num(y_84736)) * sy_84676)) - 1.0)), Value(0.0), Value((TH2_84658 - 3.0))}; call(G.clamp4_256, undefined, t189139, uint32_t(3)); });
Value a2_84740 = Value(0.0); double r_84741 = 0.0; double g_84742 = 0.0; double b_84743 = 0.0;
{ double e_84744 = 0.0;
for (; (e_84744 < 9.0); (e_84744 = (e_84744 + 1.0))) {
{
double i_84745 = (num(({ Value t189141 = add(Value((num(add(y02_84739, Value(double(i32((e_84744 / 3.0)) | i32(0.0))))) * TW_84657)), x02_84738); add(t189141, Value(Jmod(e_84744, 3.0))); })) * 4.0); Value k2_84746 = element(d_84737, (i_84745 + 3.0));
(void)(a2_84740 = add(a2_84740, k2_84746));
(void)(r_84741 = ({ double t189142 = r_84741; (t189142 + (num(element(d_84737, i_84745)) * num(k2_84746))); }));
(void)(g_84742 = ({ double t189143 = g_84742; (t189143 + (num(element(d_84737, (i_84745 + 1.0))) * num(k2_84746))); }));
(void)(b_84743 = ({ double t189144 = b_84743; (t189144 + (num(element(d_84737, (i_84745 + 2.0))) * num(k2_84746))); }));
}
} }
return (truthy(a2_84740) ? listed({Value(({ double t189145 = r_84741; (t189145 / num(a2_84740)); })), Value(({ double t189146 = g_84742; (t189146 / num(a2_84740)); })), Value(({ double t189147 = b_84743; (t189147 / num(a2_84740)); }))}) : get(tone3_84642->v, NM(1038), SITE(124627)));
}
// speakers 108089
Value w14216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86050 = c[0]; Value d_86051 = c[1]; Value t191116 = c[2]; if (t191116.undef()) t191116 = Value(3.0); Value n3_86052 = t191116; 
(void)({ const Value t191117 = self; ({ const Value t191118[] = {X_86050, d_86051}; invoke(t191117, NM(54), SITE(125852), t191118, uint32_t(2)); }); });
{ double i_86053 = 0.0;
for (; less(Value(i_86053), n3_86052, 0); (i_86053 = (i_86053 + 1.0))) {
{
double y_86054 = (i_86053 * 1.02);
(void)({ const Value t191120 = self; ({ const Value t191121[] = {X_86050, add(X_86050, Value(1.2)), d_86051, add(d_86051, Value(0.9)), Value(y_86054), Value((y_86054 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t191120, NM(113), SITE(125853), t191121, uint32_t(7)); }); });
(void)({ const Value t191122 = self; ({ const Value t191123[] = {add(X_86050, Value(0.6)), Value((y_86054 + 0.4)), Value(0.34), Value((num(d_86051) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t191122, NM(262), SITE(125854), t191123, uint32_t(5)); }); });
(void)({ const Value t191124 = self; ({ const Value t191125[] = {add(X_86050, Value(0.6)), Value((y_86054 + 0.82)), Value(0.11), Value((num(d_86051) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t191124, NM(262), SITE(125855), t191125, uint32_t(5)); }); });
}
} }
return undefined;
}
// runs3 108522
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86395 = c[0]; 
return ({ const Value t191794 = G.RUN4_3679; const Value t191795 = s2_86395; Value t191793 = element(t191794, t191795); if (!truthy(t191793)) { t191793 = ({ const Value t191796 = Value(function(w14256, "", 0, {s2_86395}, 2)); call(t191796, undefined, nullptr, uint32_t(0)); }); put(t191794, t191795, t191793); } t191793; });
}
// build 108806
Value w14298(const Call& c) { Globals& G = *now_; (void)c;     Value K_86641 = c[0]; Value X_86642 = c[1]; Value near13_86643 = c[2]; Value s2_86644 = c[3]; 
Value n3_86645 = get(K_86641, NM(146), SITE(126315));
if (truthy(get(get(K_86641, NM(1810), SITE(126316)), NM(64), SITE(126317)))) {
{
(void)({ const Value t192217 = K_86641; ({ const Value t192218[] = {add(X_86642, Value(12.0)), Value(30.0)}; invoke(t192217, NM(54), SITE(126318), t192218, uint32_t(2)); }); });
(void)({ const Value t192219 = K_86641; ({ const Value t192220[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t192219, NM(445), SITE(126319), t192220, uint32_t(7)); }); });
(void)({ const Value t192221 = K_86641; ({ const Value t192222[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t192221, NM(445), SITE(126320), t192222, uint32_t(7)); }); });
(void)({ const Value t192223 = K_86641; ({ const Value t192224[] = {Value((num(X_86642) - 4.0)), add(X_86642, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t192223, NM(445), SITE(126321), t192224, uint32_t(7)); }); });
if (less(near13_86643, Value(0.3), 1)) {
{ double i_86646 = 0.0;
for (; ({ double t192226 = i_86646; (t192226 < (9.0 * num(near13_86643))); }); (i_86646 = (i_86646 + 1.0))) {
{
Value u_86647 = ({ const Value t192227 = K_86641; invoke(t192227, NM(158), SITE(126322), nullptr, uint32_t(0)); }); double d_86648 = (27.5 + (8.0 * num(u_86647)));
(void)({ const Value t192228 = K_86641; ({ const Value t192229[] = {add(X_86642, Value((25.0 * num(({ const Value t192230 = K_86641; invoke(t192230, NM(158), SITE(126323), nullptr, uint32_t(0)); }))))), Value(d_86648), Value((0.1 + ((4.9 * (d_86648 - 26.0)) / 10.0))), Value(1.0)}; invoke(t192228, NM(1692), SITE(126324), t192229, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_86644, Value(0.0), 0)) {
{
if (equal(n3_86645, Value((-1.0)))) {
{
(void)({ const Value t192231 = K_86641; ({ const Value t192232[] = {add(X_86642, Value(8.0)), Value(9.0)}; invoke(t192231, NM(54), SITE(126325), t192232, uint32_t(2)); }); });
(void)({ const Value t192233 = K_86641; ({ const Value t192234[] = {add(X_86642, Value(1.0)), add(X_86642, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_3670, NM(1745), SITE(126326))}; invoke(t192233, NM(113), SITE(126327), t192234, uint32_t(7)); }); });
(void)({ const Value t192235 = K_86641; ({ const Value t192236[] = {add(X_86642, Value(5.0)), add(X_86642, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_3670, NM(1745), SITE(126328))}; invoke(t192235, NM(113), SITE(126329), t192236, uint32_t(7)); }); });
(void)({ const Value t192237 = K_86641; ({ const Value t192238[] = {add(X_86642, Value(4.4)), add(X_86642, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t192237, NM(113), SITE(126330), t192238, uint32_t(7)); }); });
(void)({ const Value t192239 = K_86641; ({ const Value t192240[] = {add(X_86642, Value(4.7)), add(X_86642, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_3670, NM(296), SITE(126331))}; invoke(t192239, NM(367), SITE(126332), t192240, uint32_t(6)); }); });
{ double i_86649 = 1.0;
for (; (i_86649 < 5.0); (i_86649 = (i_86649 + 1.0))) {
(void)({ const Value t192242 = K_86641; ({ const Value t192243[] = {Value((num(({ Value t192244 = add(X_86642, Value(4.7)); add(t192244, Value((i_86649 * 1.52))); })) - 0.05)), add(({ Value t192245 = add(X_86642, Value(4.7)); add(t192245, Value((i_86649 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_3670, NM(1745), SITE(126333))}; invoke(t192242, NM(367), SITE(126334), t192243, uint32_t(6)); }); });
} }
(void)({ const Value t192246 = K_86641; ({ const Value t192247[] = {add(X_86642, Value(4.0)), add(X_86642, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t192248[] = {get(G.C2_3670, NM(224), SITE(126335)), Value(1.6)}; call(G.dim8_3669, undefined, t192248, uint32_t(2)); })}; invoke(t192246, NM(113), SITE(126336), t192247, uint32_t(7)); }); });
{ double i_86650 = 0.0;
for (; (i_86650 < 4.0); (i_86650 = (i_86650 + 1.0))) {
(void)({ const Value t192250 = K_86641; ({ const Value t192251[] = {({ Value t192252 = add(X_86642, Value(2.2)); add(t192252, Value((i_86650 * 3.8))); }), ({ Value t192253 = add(X_86642, Value(4.0)); add(t192253, Value((i_86650 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_3670, NM(296), SITE(126337))}; invoke(t192250, NM(367), SITE(126338), t192251, uint32_t(6)); }); });
} }
(void)({ const Value t192254 = K_86641; ({ const Value t192255[] = {add(X_86642, Value(21.0)), Value(9.0)}; invoke(t192254, NM(1148), SITE(126339), t192255, uint32_t(2)); }); });
(void)({ const Value t192256 = K_86641; ({ const Value t192257[] = {X_86642, add(X_86642, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t192256, NM(1748), SITE(126340), t192257, uint32_t(4)); }); });
}
} else {
if (equal(n3_86645, Value(2.0))) {
{
(void)({ const Value t192258 = K_86641; ({ const Value t192259[] = {add(X_86642, Value(12.0)), Value(14.0)}; invoke(t192258, NM(54), SITE(126341), t192259, uint32_t(2)); }); });
Value a2_86651 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_86652 = 0.0;
for (; (i_86652 < 4.0); (i_86652 = (i_86652 + 1.0))) {
{
Value L3_86653 = element(a2_86651, i_86652); Value M7_86654 = element(a2_86651, (i_86652 + 1.0)); Value Q6_86655 = element(a2_86651, (8.0 - i_86652)); Value P15_86656 = element(a2_86651, (7.0 - i_86652));
(void)({ const Value t192261 = K_86641; ({ const Value t192262[] = {listed({listed({add(X_86642, element(L3_86653, 0.0)), element(L3_86653, 1.0), Value(14.0)}), listed({add(X_86642, element(Q6_86655, 0.0)), element(Q6_86655, 1.0), Value(14.0)}), listed({add(X_86642, element(P15_86656, 0.0)), element(P15_86656, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86654, 0.0)), element(M7_86654, 1.0), Value(14.0)})}), ({ const Value t192263[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_86652)))}; call(G.dim8_3669, undefined, t192263, uint32_t(2)); })}; invoke(t192261, NM(801), SITE(126342), t192262, uint32_t(2)); }); });
}
} }
(void)({ const Value t192264 = K_86641; ({ const Value t192265[] = {add(X_86642, Value(3.4)), add(X_86642, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t192264, NM(367), SITE(126343), t192265, uint32_t(6)); }); });
{ double i_86657 = 0.0;
for (; (i_86657 < 3.0); (i_86657 = (i_86657 + 1.0))) {
(void)({ const Value t192267 = K_86641; ({ const Value t192268[] = {({ Value t192269 = add(X_86642, Value(3.4)); add(t192269, Value((i_86657 * 1.6))); }), ({ Value t192270 = add(X_86642, Value(4.9)); add(t192270, Value((i_86657 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t192267, NM(367), SITE(126344), t192268, uint32_t(6)); }); });
} }
{ double i_86658 = 0.0;
for (; (i_86658 < 8.0); (i_86658 = (i_86658 + 1.0))) {
{
Value L3_86659 = element(a2_86651, i_86658); Value M7_86660 = element(a2_86651, (i_86658 + 1.0));
(void)({ const Value t192272 = K_86641; ({ const Value t192273[] = {listed({listed({add(X_86642, element(L3_86659, 0.0)), element(L3_86659, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86660, 0.0)), element(M7_86660, 1.0), Value(14.0)}), listed({add(X_86642, element(M7_86660, 0.0)), element(M7_86660, 1.0), Value(30.0)}), listed({add(X_86642, element(L3_86659, 0.0)), element(L3_86659, 1.0), Value(30.0)})}), ({ const Value t192274[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_86658)))}; call(G.dim8_3669, undefined, t192274, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t192272, NM(801), SITE(126345), t192273, uint32_t(4)); }); });
}
} }
(void)({ const Value t192275 = K_86641; ({ const Value t192276[] = {add(X_86642, Value(9.0)), Value(12.0), ({ const Value t192277 = K_86641; ({ const Value t192278[] = {G.CARS2_3673}; invoke(t192277, NM(1063), SITE(126346), t192278, uint32_t(1)); }); })}; invoke(t192275, NM(1072), SITE(126347), t192276, uint32_t(3)); }); });
(void)({ const Value t192279 = K_86641; ({ const Value t192280[] = {X_86642, add(X_86642, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t192279, NM(1748), SITE(126348), t192280, uint32_t(4)); }); });
}
} else {
(void)({ const Value t192281[] = {K_86641, X_86642, near13_86643, s2_86644, made(SHAPE(1511), {Value(1.0)})}; call(G.fields_7163, undefined, t192281, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t192282[] = {K_86641, X_86642, near13_86643, s2_86644, made(SHAPE(1511), {Value(2.0)})}; call(G.fields_7163, undefined, t192282, uint32_t(5)); });
}
if ((Jmod(num(n3_86645), 2.0) == 0.0)) {
(void)({ const Value t192283 = K_86641; ({ const Value t192284[] = {Value((num(X_86642) - 2.6)), Value(3.0)}; invoke(t192283, NM(3186), SITE(126349), t192284, uint32_t(2)); }); });
}
if ((Jmod(num(n3_86645), 3.0) == 1.0)) {
(void)({ const Value t192285 = K_86641; ({ const Value t192286[] = {add(X_86642, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t192287 = K_86641; ({ const Value t192288[] = {listed({get(G.C2_3670, NM(1575), SITE(126350)), get(G.C2_3670, NM(24), SITE(126351)), get(G.C2_3670, NM(1751), SITE(126352))})}; invoke(t192287, NM(1063), SITE(126353), t192288, uint32_t(1)); }); }), get(G.C2_3670, NM(358), SITE(126354))}; invoke(t192285, NM(3187), SITE(126355), t192286, uint32_t(5)); }); });
}
return undefined;
}
// function 111245
Value w14474(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87487 = c[0]; 
return f14468(f3_87487, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87454);
}
// y 111347
Value f14500(Value r_87621, double u_87622) { Globals& G = *now_; 
return ({ const Value t194728[] = {Value((-4.0)), r_87621, Value(u_87622)}; call(G.mix3_257, undefined, t194728, uint32_t(3)); });
}
// at15 111537
Value f14545(double i_87892, double j_87893, double nu_87840, Value pts3_87851, double nv_87841, Value d_87824, Value F7_87827, Value pt_87828, Value G17_87839, Value out10_87832) { 
double n3_87894 = ((Jmod(i_87892, nu_87840) * 10.0) + j_87893);
Value p_87895 = ({ const Value t195042 = pts3_87851; ({ const Value t195043[] = {Value(n3_87894)}; invoke(t195042, NM(197), SITE(127968), t195043, uint32_t(1)); }); });
if (!truthy(p_87895)) {
(void)({ const Value t195044 = pts3_87851; ({ const Value t195045[] = {Value(n3_87894), (p_87895 = f14538(Jmod(i_87892, nu_87840), j_87893, nu_87840, nv_87841, d_87824, F7_87827, pt_87828, G17_87839, out10_87832))}; invoke(t195044, NM(200), SITE(127969), t195045, uint32_t(2)); }); });
}
return p_87895;
}
// flies 113322
bool f14741(Value s2_88809) { 
while (truthy(s2_88809)) {
{
if (truthy(get(s2_88809, NM(1790), SITE(129076)))) {
return true;
}
(void)(s2_88809 = get(s2_88809, NM(1019), SITE(129077)));
}
}
return false;
}
// clocks 113646
Value w14756(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7228;
}
// worn 115920
Value w14879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89217 = c[0]; Value side7_89218 = c[1]; Value h4_89219 = c[2]; Value d_89220 = c[3]; 
Value H6_89221 = ({ const Value t197399 = get(p_89217, NM(221), SITE(129852)); !t197399.none() ? t197399 : ({ const Value t197397 = get(self, NM(4), SITE(129853)); ({ const Value t197398[] = {get(p_89217, NM(78), SITE(129854))}; invoke(t197397, NM(42), SITE(129855), t197398, uint32_t(1)); }); }); }); double rise_89222 = ((num(h4_89219) - num(H6_89221)) - 3.0); Value X_89223 = get(p_89217, NM(78), SITE(129856));
if (truthy(({ const Value t197402 = ({ const Value t197401 = ({ const Value t197400 = get(self, NM(351), SITE(129857)); truthy(t197400) ? t197400 : get(get(self, NM(4), SITE(129858)), NM(123), SITE(129859)); }); truthy(t197401) ? t197401 : Value(less(d_89220, Value(24.0), 0)); }); truthy(t197402) ? t197402 : Value((rise_89222 < 2.0)); }))) {
return h4_89219;
}
Value steep3_89224 = ({ const Value t197403[] = {Value((rise_89222 / num(d_89220))), Value(0.1), Value(0.42)}; call(G.ease_259, undefined, t197403, uint32_t(3)); });
if (less(steep3_89224, Value(0.02), 0)) {
return h4_89219;
}
Value sd_89225 = ({ Value t197404 = get(get(self, NM(4), SITE(129860)), NM(137), SITE(129861)); add(t197404, Value((less(side7_89218, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_89226 = add(X_89223, Value((34.0 * num(({ const Value t197405[] = {sd_89225, Value(1400.0), Value((num(d_89220) / 130.0)), Value((num(X_89223) / 420.0))}; call(G.noise2_262, undefined, t197405, uint32_t(4)); }))))); Value far7_89227 = ({ const Value t197406[] = {d_89220, Value(260.0), Value(900.0)}; call(G.ease_259, undefined, t197406, uint32_t(3)); }); double a2_89229 = (less(far7_89227, Value(1.0), 0) ? ({ double t197408 = f14880(({ const Value t197407[] = {sd_89225, Value(1401.0), Value((num(x_89226) / 62.0))}; call(G.noise_261, undefined, t197407, uint32_t(3)); })); (t197408 * (1.0 - num(far7_89227))); }) : 0.0); double b_89230 = f14880(({ const Value t197409[] = {sd_89225, Value(1402.0), Value((num(x_89226) / 190.0)), Value((num(d_89220) / 1500.0))}; call(G.noise2_262, undefined, t197409, uint32_t(4)); }));
return Value((num(h4_89219) - ({ double t197411 = ((num(steep3_89224) * num(({ const Value t197410[] = {d_89220, Value(24.0), Value(75.0)}; call(G.ease_259, undefined, t197410, uint32_t(3)); }))) * Jmin(44.0, (rise_89222 * 0.22))); (t197411 * ((0.55 * a2_89229) + ((0.45 + (0.55 * num(far7_89227))) * b_89230))); })));
}
// function 116499
Value w14968(const Call& c) { (void)c;     Value q2_89811 = c[0]; 
return get(q2_89811, NM(203), SITE(131032));
}
// paint4 117342
Value f15121(Value at15_90645, Value draw4_90646, Value st4_90636, Value i_90627, Value opt_90634, Value f3_90631, Value old3_90633) { 
Value t_90647 = get(st4_90636, NM(154), SITE(132740));
(void)({ const Value t200508 = ({ const Value t200507 = i_90627; Value t200506 = get(t200507, NM(1052), SITE(132741)); if (t200506.none()) { t200506 = t_90647; set(t200507, NM(1052), t200506, SITE(132742)); } t200506; }); set(st4_90636, NM(154), t200508, SITE(132743)); t200508; });
Value c2_90648 = undefined;
{ Finally fin_200509([&] {
(void)({ const Value t200510 = t_90647; set(st4_90636, NM(154), t200510, SITE(132744)); t200510; });
});
{
(void)(c2_90648 = ({ const Value t200511 = st4_90636; ({ const Value t200512[] = {({ Obj* t200513 = object(5); copyInto(t200513, at15_90645); copyInto(t200513, opt_90634); t200513->put(NM(164), Value((num(get(at15_90645, NM(164), SITE(132745))) * num(f3_90631)))); t200513->put(NM(3), Value(f15120(get(at15_90645, NM(3), SITE(132746)), f3_90631))); t200513->put(NM(580), ({ const Value t200514 = get(at15_90645, NM(580), SITE(132747)); !truthy(t200514) ? t200514 : Value(f15120(get(at15_90645, NM(580), SITE(132748)), f3_90631)); })); Value{t200513}; }), draw4_90646}; invoke(t200511, NM(297), SITE(132749), t200512, uint32_t(2)); }); }));
}
}
if (truthy(c2_90648)) {
{
(void)({ const Value t200515 = get(c2_90648, NM(113), SITE(132750)); set(i_90627, NM(113), t200515, SITE(132751)); t200515; });
(void)({ Value t200517 = c2_90648; ({ const Value t200516 = get(st4_90636, NM(225), SITE(132752)); set(t200517, NM(225), t200516, SITE(132753)); t200516; }); });
}
} else {
(void)({ const bool t200518 = true; set(i_90627, NM(1798), Value(t200518), SITE(132754)); t200518; });
}
if (truthy(old3_90633)) {
(void)({ const Value t200519 = old3_90633; invoke(t200519, NM(499), SITE(132755), nullptr, uint32_t(0)); });
}
return c2_90648;
}
Value w15121(const Call& c) { (void)c; const Value st4_90636 = c.fn->held_()[0]; const Value i_90627 = c.fn->held_()[1]; const Value opt_90634 = c.fn->held_()[2]; const Value f3_90631 = c.fn->held_()[3]; const Value old3_90633 = c.fn->held_()[4]; return Value(f15121(c[0], c[1], st4_90636, i_90627, opt_90634, f3_90631, old3_90633)); }
// wrap 117981
Value w15193(const Call& c) { (void)c;     Value d_91190 = c[0]; 
return Value((num(d_91190) - ((2.0 * M_PI) * Jround(((num(d_91190) / 2.0) / M_PI)))));
}
// function 119774
Value w15286(const Call& c) { Globals& G = *now_; (void)c;   const Value p_91588 = c.fn->held_()[0]; const Value o_91589 = c.fn->held_()[1];  Value q2_91590 = c[0]; Value i_91591 = c[1]; 
if (((!truthy(element(q2_91590, 2.0)) || !truthy(i_91591)) || equal(i_91591, Value((num(lengthOf(p_91588, SITE(134488))) - 1.0))))) {
return ({ const Value t202293 = o_91589; ({ const Value t202294[] = {listed({element(q2_91590, 0.0), element(q2_91590, 1.0)})}; invoke(t202293, NM(2), SITE(134489), t202294, uint32_t(1)); }); });
}
Value a2_91593 = f15287(element(p_91588, (num(i_91591) - 1.0)), q2_91590); Value b_91594 = f15287(element(p_91588, add(i_91591, Value(1.0))), q2_91590);
if ((equal(i_91591, Value((num(lengthOf(p_91588, SITE(134490))) - 2.0))) && !truthy(element(element(p_91588, add(i_91591, Value(1.0))), 0.0)))) {
{
Value h4_91598 = element(element(p_91588, add(i_91591, Value(1.0))), 1.0);
{ double t_91601 = 0.0;
for (; (t_91601 < 1.01); (void)(t_91601 = (t_91601 + 0.2))) {
(void)({ const Value t202296 = o_91589; ({ const Value t202297[] = {listed({({ const Value t202298[] = {Value(({ double t202305 = ({ double t202302 = ({ Value t202299 = element(a2_91593, 0.0); (num(t202299) * Jpow((1.0 - t_91601), 2.0)); }); (t202302 + ({ double t202301 = ({ double t202300 = (2.0 * num(element(q2_91590, 0.0))); (t202300 * t_91601); }); (t202301 * (1.0 - t_91601)); })); }); (t202305 + ({ double t202304 = ({ Value t202303 = element(b_91594, 0.0); (num(t202303) * t_91601); }); (t202304 * t_91601); })); }))}; call(G.N4_4022, undefined, t202298, uint32_t(1)); }), ({ const Value t202306[] = {Value(({ double t202313 = ({ double t202310 = ({ Value t202307 = element(a2_91593, 1.0); (num(t202307) * Jpow((1.0 - t_91601), 2.0)); }); (t202310 + ({ double t202309 = ({ double t202308 = (2.0 * num(element(q2_91590, 1.0))); (t202308 * t_91601); }); (t202309 * (1.0 - t_91601)); })); }); (t202313 + ({ double t202312 = ({ Value t202311 = element(b_91594, 1.0); (num(t202311) * t_91601); }); (t202312 * t_91601); })); }))}; call(G.N4_4022, undefined, t202306, uint32_t(1)); })})}; invoke(t202296, NM(2), SITE(134491), t202297, uint32_t(1)); }); });
} }
const Value t202314 = listOf(element(o_91589, (num(lengthOf(o_91589, SITE(134492))) - 1.0))); Value x_91599 = element(t202314, 0.0); Value y_91600 = element(t202314, 1.0);
for (Walk t202315(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t202315.next();) { Value t_91602 = t202315.now();
(void)({ const Value t202316 = o_91589; ({ const Value t202317[] = {listed({({ const Value t202318[] = {Value((num(x_91599) * num(t_91602)))}; call(G.N4_4022, undefined, t202318, uint32_t(1)); }), ({ const Value t202319[] = {Value((num(h4_91598) - (((num(h4_91598) - num(y_91600)) * num(t_91602)) * num(t_91602))))}; call(G.N4_4022, undefined, t202319, uint32_t(1)); })})}; invoke(t202316, NM(2), SITE(134493), t202317, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_91603 = 0.0;
for (; (t_91603 < 1.01); (void)(t_91603 = (t_91603 + 0.2))) {
(void)({ const Value t202321 = o_91589; ({ const Value t202322[] = {listed({({ const Value t202323[] = {Value(({ double t202330 = ({ double t202327 = ({ Value t202324 = element(a2_91593, 0.0); (num(t202324) * Jpow((1.0 - t_91603), 2.0)); }); (t202327 + ({ double t202326 = ({ double t202325 = (2.0 * num(element(q2_91590, 0.0))); (t202325 * t_91603); }); (t202326 * (1.0 - t_91603)); })); }); (t202330 + ({ double t202329 = ({ Value t202328 = element(b_91594, 0.0); (num(t202328) * t_91603); }); (t202329 * t_91603); })); }))}; call(G.N4_4022, undefined, t202323, uint32_t(1)); }), ({ const Value t202331[] = {Value(({ double t202338 = ({ double t202335 = ({ Value t202332 = element(a2_91593, 1.0); (num(t202332) * Jpow((1.0 - t_91603), 2.0)); }); (t202335 + ({ double t202334 = ({ double t202333 = (2.0 * num(element(q2_91590, 1.0))); (t202333 * t_91603); }); (t202334 * (1.0 - t_91603)); })); }); (t202338 + ({ double t202337 = ({ Value t202336 = element(b_91594, 1.0); (num(t202336) * t_91603); }); (t202337 * t_91603); })); }))}; call(G.N4_4022, undefined, t202331, uint32_t(1)); })})}; invoke(t202321, NM(2), SITE(134494), t202322, uint32_t(1)); }); });
} }
return undefined;
}
// dim12 119807
Value w15292(const Call& c) { (void)c;     Value P15_91613 = c[0]; 
return Value(!truthy(get(get(P15_91613, NM(143), SITE(134513)), NM(225), SITE(134514))));
}
// hole2 119981
Value w15301(const Call& c) { (void)c;     Value P15_91656 = c[0]; Value d_91657 = c[1]; Value y02_91658 = c[2]; Value y12_91659 = c[3]; 
return ({ const Value t202430 = P15_91656; ({ const Value t202431[] = {d_91657, y02_91658, y12_91659, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t202430, NM(266), SITE(134533), t202431, uint32_t(4)); }); });
}
// nose 120800
Value w15363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91798 = c[0]; 
Value roof5_91799 = ({ const Value t203200[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t203200, uint32_t(7)); });
(void)({ const Value t203201 = P15_91798; ({ const Value t203202[] = {roof5_91799, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t203201, NM(266), SITE(134766), t203202, uint32_t(4)); }); });
(void)({ const Value t203203[] = {P15_91798, ({ const Value t203204[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203204, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_4068, undefined, t203203, uint32_t(5)); });
Value c2_91800 = ({ const Value t203205[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4024, undefined, t203205, uint32_t(8)); });
(void)({ const Value t203206 = P15_91798; ({ const Value t203207[] = {TX(9075), Value(1.4), TX(242), Value(0.35)}; invoke(t203206, NM(570), SITE(134767), t203207, uint32_t(4)); }); });
(void)({ const Value t203208 = P15_91798; ({ const Value t203209[] = {c2_91800, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.3), G.SH_4033, Value(0.0)})})}; invoke(t203208, NM(266), SITE(134768), t203209, uint32_t(4)); }); });
(void)f4930(P15_91798, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203210 = P15_91798; ({ const Value t203211[] = {({ const Value t203212[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203212, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203210, NM(266), SITE(134769), t203211, uint32_t(4)); }); });
(void)({ const Value t203213[] = {P15_91798, TX(9076), TX(9077)}; call(G.line5_4048, undefined, t203213, uint32_t(3)); });
(void)({ const Value t203214[] = {P15_91798, Value(90.0)}; call(G.vanface_4078, undefined, t203214, uint32_t(2)); });
(void)({ const Value t203215[] = {P15_91798, ({ const Value t203216[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203216, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4050, undefined, t203215, uint32_t(4)); });
(void)({ const Value t203217[] = {P15_91798, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2619), Value(0.7), Value(1.2)}; call(G.slats_4049, undefined, t203217, uint32_t(9)); });
(void)({ const Value t203218[] = {P15_91798, Value(38.0), Value(70.0), TX(2581), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203218, uint32_t(7)); });
(void)({ const Value t203219[] = {P15_91798, Value(56.0), TX(2597)}; call(G.plate5_7256, undefined, t203219, uint32_t(3)); });
return undefined;
}
// back 121547
Value w15415(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91925 = c[0]; 
(void)({ const Value t204117 = P15_91925; ({ const Value t204118[] = {({ const Value t204119[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx2_4025, undefined, t204119, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t204117, NM(202), SITE(135023), t204118, uint32_t(2)); }); });
(void)({ const Value t204120 = P15_91925; ({ const Value t204121[] = {({ const Value t204122[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx2_4025, undefined, t204122, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t204120, NM(202), SITE(135024), t204121, uint32_t(3)); }); });
(void)({ const Value t204123[] = {P15_91925, ({ const Value t204124[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx2_4025, undefined, t204124, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_4068, undefined, t204123, uint32_t(5)); });
(void)({ const Value t204125 = P15_91925; ({ const Value t204126[] = {({ const Value t204127[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx2_4025, undefined, t204127, uint32_t(5)); }), Value(0.8), TX(2576), Value(0.6)}; invoke(t204125, NM(204), SITE(135025), t204126, uint32_t(4)); }); });
(void)({ const Value t204128[] = {P15_91925, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_4088, undefined, t204128, uint32_t(6)); });
(void)({ const Value t204129 = P15_91925; ({ const Value t204130[] = {({ const Value t204131[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx2_4025, undefined, t204131, uint32_t(5)); }), TX(2581)}; invoke(t204129, NM(202), SITE(135026), t204130, uint32_t(2)); }); });
(void)({ const Value t204132[] = {P15_91925, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9128), Value(false), Value(1.0), TX(2581)}; call(G.lam_7252, undefined, t204132, uint32_t(6)); });
(void)({ const Value t204133 = P15_91925; ({ const Value t204134[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t204133, NM(631), SITE(135027), t204134, uint32_t(4)); }); });
(void)({ const Value t204135 = P15_91925; ({ const Value t204136[] = {({ const Value t204137[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx2_4025, undefined, t204137, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t204135, NM(202), SITE(135028), t204136, uint32_t(2)); }); });
(void)({ const Value t204138[] = {P15_91925, Value(38.0), Value(58.0), TX(2581), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7255, undefined, t204138, uint32_t(7)); });
(void)({ const Value t204139 = P15_91925; ({ const Value t204140[] = {({ const Value t204141[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx2_4025, undefined, t204141, uint32_t(5)); }), TX(46)}; invoke(t204139, NM(127), SITE(135029), t204140, uint32_t(2)); }); });
(void)({ const Value t204142 = P15_91925; ({ const Value t204143[] = {TX(362), ({ const Value t204144[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx2_4025, undefined, t204144, uint32_t(5)); })}; invoke(t204142, NM(287), SITE(135030), t204143, uint32_t(2)); }); });
(void)({ const Value t204145[] = {P15_91925, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_4040, undefined, t204145, uint32_t(4)); });
return undefined;
}
// head4 123414
Value w15561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92287 = c[0]; Value y_92288 = c[1]; Value front6_92289 = c[2]; Value skin3_92290 = c[3]; Value top3_92291 = c[4]; Value brim_92292 = c[5]; 
if (truthy(({ const Value t206020 = P15_92287; invoke(t206020, NM(161), SITE(135612), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t206021 = P15_92287; ({ const Value t206022[] = {({ const Value t206023[] = {Value((-5.0)), Value((num(y_92288) - 17.0)), Value(5.0), Value((num(y_92288) - 7.0)), Value(2.0)}; call(G.bx2_4025, undefined, t206023, uint32_t(5)); }), skin3_92290}; invoke(t206021, NM(202), SITE(135613), t206022, uint32_t(2)); }); });
(void)({ const Value t206024 = P15_92287; ({ const Value t206025[] = {({ const Value t206026[] = {Value(0.0), y_92288, Value(8.2), Value(10.6)}; call(G.ov2_4026, undefined, t206026, uint32_t(4)); }), (truthy(front6_92289) ? skin3_92290 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t206024, NM(202), SITE(135614), t206025, uint32_t(2)); }); });
if (truthy(front6_92289)) {
(void)({ const Value t206027 = P15_92287; ({ const Value t206028[] = {({ const Value t206029[] = {Value(0.0), y_92288, Value(8.2), Value(10.6)}; call(G.ov2_4026, undefined, t206029, uint32_t(4)); }), Value((num(y_92288) - 11.0)), add(y_92288, Value(11.0)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t206027, NM(266), SITE(135615), t206028, uint32_t(4)); }); });
}
Value d_92293 = glue({TX(9230), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(9231), add(y_92288, Value(15.0)), TX(9232), add(y_92288, Value(15.0)), TX(9233), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(2600), add(y_92288, Value((truthy(front6_92289) ? 4.0 : (-4.4)))), TX(9234), Value((num(y_92288) - (truthy(front6_92289) ? (-2.0) : 3.0))), TX(262)});
(void)({ const Value t206030 = P15_92287; ({ const Value t206031[] = {d_92293, top3_92291}; invoke(t206030, NM(202), SITE(135616), t206031, uint32_t(2)); }); });
(void)({ const Value t206032 = P15_92287; ({ const Value t206033[] = {d_92293, Value((num(y_92288) - 4.0)), add(y_92288, Value(14.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t206032, NM(266), SITE(135617), t206033, uint32_t(4)); }); });
(void)({ const Value t206034 = P15_92287; ({ const Value t206035[] = {d_92293, Value(0.4), TX(242), Value(0.6)}; invoke(t206034, NM(204), SITE(135618), t206035, uint32_t(4)); }); });
if (truthy(brim_92292)) {
(void)({ const Value t206036 = P15_92287; ({ const Value t206037[] = {({ const Value t206038[] = {Value(0.0), add(y_92288, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov2_4026, undefined, t206038, uint32_t(4)); }), top3_92291}; invoke(t206036, NM(202), SITE(135619), t206037, uint32_t(2)); }); });
}
return undefined;
}
// function 124423
Value w15627(const Call& c) { (void)c;   const Value P15_92469 = c.fn->held_()[0];   
return f4947(P15_92469, 46.0, 58.0, 82.0);
}
// front 125826
Value w15705(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92808 = c[0]; 
(void)({ const Value t209847 = P15_92808; ({ const Value t209848[] = {({ const Value t209849[] = {TX(9846)}; call(G.s_4156, undefined, t209849, uint32_t(1)); }), TX(356)}; invoke(t209847, NM(127), SITE(136935), t209848, uint32_t(2)); }); });
(void)({ const Value t209850 = P15_92808; ({ const Value t209851[] = {({ const Value t209852[] = {TX(9847)}; call(G.m_4157, undefined, t209852, uint32_t(1)); }), TX(356)}; invoke(t209850, NM(202), SITE(136936), t209851, uint32_t(2)); }); });
Value B13_92809 = ({ const Value t209853[] = {G.S72_4167, TX(9848)}; call(G.hull4_4158, undefined, t209853, uint32_t(2)); });
(void)({ const Value t209854 = P15_92808; ({ const Value t209855[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t209854, NM(719), SITE(136937), t209855, uint32_t(3)); }); });
(void)({ const Value t209856 = P15_92808; ({ const Value t209857[] = {({ const Value t209858[] = {TX(9849)}; call(G.m_4157, undefined, t209858, uint32_t(1)); }), TX(242)}; invoke(t209856, NM(202), SITE(136938), t209857, uint32_t(2)); }); });
(void)({ const Value t209859 = P15_92808; ({ const Value t209860[] = {B13_92809}; invoke(t209859, NM(202), SITE(136939), t209860, uint32_t(1)); }); });
(void)({ const Value t209861[] = {P15_92808, B13_92809, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round11_4161, undefined, t209861, uint32_t(6)); });
(void)({ const Value t209862 = P15_92808; ({ const Value t209863[] = {({ const Value t209864[] = {TX(9850)}; call(G.m_4157, undefined, t209864, uint32_t(1)); }), TX(242)}; invoke(t209862, NM(202), SITE(136940), t209863, uint32_t(2)); }); });
(void)({ const Value t209865 = P15_92808; ({ const Value t209866[] = {({ const Value t209867[] = {TX(9851)}; call(G.m_4157, undefined, t209867, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209865, NM(266), SITE(136941), t209866, uint32_t(4)); }); });
(void)({ const Value t209868 = P15_92808; ({ const Value t209869[] = {({ const Value t209870[] = {TX(9852)}; call(G.s_4156, undefined, t209870, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t209868, NM(570), SITE(136942), t209869, uint32_t(4)); }); });
(void)({ const Value t209871 = P15_92808; ({ const Value t209872[] = {({ const Value t209873[] = {TX(9853)}; call(G.s_4156, undefined, t209873, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209871, NM(204), SITE(136943), t209872, uint32_t(4)); }); });
(void)({ const Value t209874 = P15_92808; ({ const Value t209875[] = {({ const Value t209876[] = {TX(9854)}; call(G.s_4156, undefined, t209876, uint32_t(1)); }), Value(0.6), TX(242), Value(0.85)}; invoke(t209874, NM(204), SITE(136944), t209875, uint32_t(4)); }); });
Value K_92810 = ({ const Value t209877[] = {TX(9855)}; call(G.m_4157, undefined, t209877, uint32_t(1)); });
(void)({ const Value t209878 = P15_92808; ({ const Value t209879[] = {K_92810, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.14)}), listed({Value(0.35), TX(289), Value(0.04)}), listed({Value(1.0), TX(289), Value(0.46)})})}; invoke(t209878, NM(266), SITE(136945), t209879, uint32_t(4)); }); });
(void)({ const Value t209880 = P15_92808; ({ const Value t209881[] = {({ const Value t209882[] = {TX(9856)}; call(G.s_4156, undefined, t209882, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.5), TX(356), Value(0.07)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t209880, NM(1869), SITE(136946), t209881, uint32_t(4)); }); });
(void)({ const Value t209883 = P15_92808; ({ const Value t209884[] = {({ const Value t209885[] = {TX(9857)}; call(G.s_4156, undefined, t209885, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t209883, NM(570), SITE(136947), t209884, uint32_t(4)); }); });
(void)({ const Value t209886 = P15_92808; ({ const Value t209887[] = {TX(9858), Value(0.5), TX(2576), Value(0.85)}; invoke(t209886, NM(204), SITE(136948), t209887, uint32_t(4)); }); });
(void)({ const Value t209888 = P15_92808; ({ const Value t209889[] = {({ const Value t209890[] = {TX(9859)}; call(G.s_4156, undefined, t209890, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.52)})})}; invoke(t209888, NM(1869), SITE(136949), t209889, uint32_t(4)); }); });
Value L3_92811 = ({ const Value t209891[] = {TX(9860)}; call(G.s_4156, undefined, t209891, uint32_t(1)); });
(void)({ const Value t209892 = P15_92808; ({ const Value t209893[] = {L3_92811, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t209892, NM(127), SITE(136950), t209893, uint32_t(2)); }); });
(void)({ const Value t209894 = P15_92808; ({ const Value t209895[] = {L3_92811, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t209894, NM(1869), SITE(136951), t209895, uint32_t(4)); }); });
(void)({ const Value t209896 = P15_92808; ({ const Value t209897[] = {L3_92811, Value(0.8), TX(242), Value(0.95)}; invoke(t209896, NM(570), SITE(136952), t209897, uint32_t(4)); }); });
{ double x_92815 = 38.0;
for (; (x_92815 < 64.0); (void)(x_92815 = (x_92815 + 2.2))) {
(void)({ const Value t209899 = P15_92808; ({ const Value t209900[] = {glue({TX(260), Value(x_92815), TX(9861), Value((x_92815 + 0.3)), TX(9862)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t209899, NM(570), SITE(136953), t209900, uint32_t(4)); }); });
} }
(void)({ const Value t209901 = P15_92808; ({ const Value t209902[] = {({ const Value t209903[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring4_4159, undefined, t209903, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t209901, NM(127), SITE(136954), t209902, uint32_t(2)); }); });
(void)({ const Value t209904 = P15_92808; ({ const Value t209905[] = {({ const Value t209906[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring4_4159, undefined, t209906, uint32_t(3)); }), Value(0.4), TX(363), Value(0.6)}; invoke(t209904, NM(570), SITE(136955), t209905, uint32_t(4)); }); });
(void)({ const Value t209907 = P15_92808; ({ const Value t209908[] = {TX(8999), ({ const Value t209909[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring4_4159, undefined, t209909, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209907, NM(287), SITE(136956), t209908, uint32_t(3)); }); });
{ double x_92816 = 38.0;
for (; (x_92816 < 49.0); (void)(x_92816 = (x_92816 + 1.6))) {
{
double h4_92817 = std::sqrt((46.0 - Jpow((x_92816 - 43.0), 2.0)));
(void)({ const Value t209911 = P15_92808; ({ const Value t209912[] = {glue({TX(260), Value(x_92816), TX(1), Value((58.8 - h4_92817)), TX(9759), Value((58.8 + h4_92817))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t209911, NM(570), SITE(136957), t209912, uint32_t(4)); }); });
}
} }
(void)({ const Value t209913 = P15_92808; ({ const Value t209914[] = {({ const Value t209915[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring4_4159, undefined, t209915, uint32_t(3)); }), TX(242)}; invoke(t209913, NM(127), SITE(136958), t209914, uint32_t(2)); }); });
(void)({ const Value t209916 = P15_92808; ({ const Value t209917[] = {TX(212), ({ const Value t209918[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring4_4159, undefined, t209918, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t209916, NM(287), SITE(136959), t209917, uint32_t(3)); }); });
(void)({ const Value t209919 = P15_92808; ({ const Value t209920[] = {({ const Value t209921[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring4_4159, undefined, t209921, uint32_t(3)); }), Value(0.5), TX(363), Value(0.7)}; invoke(t209919, NM(570), SITE(136960), t209920, uint32_t(4)); }); });
(void)({ const Value t209922 = P15_92808; ({ const Value t209923[] = {({ const Value t209924[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring4_4159, undefined, t209924, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t209922, NM(127), SITE(136961), t209923, uint32_t(2)); }); });
(void)({ const Value t209925 = P15_92808; ({ const Value t209926[] = {({ const Value t209927[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring4_4159, undefined, t209927, uint32_t(3)); }), Value(0.4), TX(363), Value(0.6)}; invoke(t209925, NM(570), SITE(136962), t209926, uint32_t(4)); }); });
(void)({ const Value t209928 = P15_92808; ({ const Value t209929[] = {TX(212), ({ const Value t209930[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring4_4159, undefined, t209930, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t209928, NM(287), SITE(136963), t209929, uint32_t(3)); }); });
(void)({ const Value t209931 = P15_92808; ({ const Value t209932[] = {({ const Value t209933[] = {TX(9863)}; call(G.s_4156, undefined, t209933, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.65)}; invoke(t209931, NM(570), SITE(136964), t209932, uint32_t(4)); }); });
(void)({ const Value t209934[] = {P15_92808, B13_92809, Value(40.0), Value(51.0), TX(289), Value(0.42)}; call(G.band5_4162, undefined, t209934, uint32_t(6)); });
Value U2_92812 = ({ const Value t209935[] = {TX(9864)}; call(G.s_4156, undefined, t209935, uint32_t(1)); });
(void)({ const Value t209936 = P15_92808; ({ const Value t209937[] = {U2_92812, TX(242)}; invoke(t209936, NM(127), SITE(136965), t209937, uint32_t(2)); }); });
(void)({ const Value t209938 = P15_92808; ({ const Value t209939[] = {U2_92812, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.0)})})}; invoke(t209938, NM(1869), SITE(136966), t209939, uint32_t(4)); }); });
(void)({ const Value t209940 = P15_92808; ({ const Value t209941[] = {U2_92812, Value(0.4), TX(2576), Value(0.7)}; invoke(t209940, NM(570), SITE(136967), t209941, uint32_t(4)); }); });
(void)({ const Value t209942 = P15_92808; ({ const Value t209943[] = {({ const Value t209944[] = {TX(9865)}; call(G.s_4156, undefined, t209944, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t209942, NM(127), SITE(136968), t209943, uint32_t(2)); }); });
(void)({ const Value t209945 = P15_92808; ({ const Value t209946[] = {TX(1937), ({ const Value t209947[] = {TX(9866)}; call(G.s_4156, undefined, t209947, uint32_t(1)); })}; invoke(t209945, NM(287), SITE(136969), t209946, uint32_t(2)); }); });
{ double i_92818 = 0.0;
for (; (i_92818 < 5.0); (i_92818 = (i_92818 + 1.0))) {
(void)({ const Value t209949 = P15_92808; ({ const Value t209950[] = {glue({TX(260), Value((62.4 + (i_92818 * 1.5))), TX(9867)}), Value(0.2), TX(242), Value(0.3)}; invoke(t209949, NM(570), SITE(136970), t209950, uint32_t(4)); }); });
} }
(void)({ const Value t209951 = P15_92808; ({ const Value t209952[] = {({ const Value t209953[] = {TX(9865)}; call(G.s_4156, undefined, t209953, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t209951, NM(570), SITE(136971), t209952, uint32_t(4)); }); });
Value M7_92813 = ({ const Value t209954[] = {TX(9868)}; call(G.m_4157, undefined, t209954, uint32_t(1)); });
(void)({ const Value t209955 = P15_92808; ({ const Value t209956[] = {M7_92813, TX(242)}; invoke(t209955, NM(202), SITE(136972), t209956, uint32_t(2)); }); });
(void)({ const Value t209957 = P15_92808; ({ const Value t209958[] = {({ const Value t209959[] = {TX(9869)}; call(G.s_4156, undefined, t209959, uint32_t(1)); })}; invoke(t209957, NM(127), SITE(136973), t209958, uint32_t(1)); }); });
(void)({ const Value t209960 = P15_92808; ({ const Value t209961[] = {({ const Value t209962[] = {TX(9869)}; call(G.s_4156, undefined, t209962, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(1.0), TX(1850), Value(0.8)})})}; invoke(t209960, NM(1869), SITE(136974), t209961, uint32_t(4)); }); });
(void)({ const Value t209963 = P15_92808; ({ const Value t209964[] = {({ const Value t209965[] = {TX(9870)}; call(G.m_4157, undefined, t209965, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t209963, NM(266), SITE(136975), t209964, uint32_t(4)); }); });
{ double y_92819 = 28.2;
for (; (y_92819 < 36.4); (void)(y_92819 = (y_92819 + 1.3))) {
(void)({ const Value t209967 = P15_92808; ({ const Value t209968[] = {glue({TX(9871), Value(y_92819), TX(9872)}), Value(0.25), TX(242), Value(0.7)}; invoke(t209967, NM(204), SITE(136976), t209968, uint32_t(4)); }); });
} }
(void)({ const Value t209969 = P15_92808; ({ const Value t209970[] = {M7_92813, Value(0.4), TX(2576), Value(0.8)}; invoke(t209969, NM(204), SITE(136977), t209970, uint32_t(4)); }); });
(void)({ const Value t209971[] = {P15_92808, B13_92809, Value(19.0), Value(25.0), TX(289), Value(0.34)}; call(G.band5_4162, undefined, t209971, uint32_t(6)); });
(void)({ const Value t209972 = P15_92808; ({ const Value t209973[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t209972, NM(631), SITE(136978), t209973, uint32_t(4)); }); });
Value E2_92814 = ({ const Value t209974[] = {TX(9873)}; call(G.m_4157, undefined, t209974, uint32_t(1)); });
(void)({ const Value t209975 = P15_92808; ({ const Value t209976[] = {E2_92814, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t209975, NM(202), SITE(136979), t209976, uint32_t(2)); }); });
(void)({ const Value t209977 = P15_92808; ({ const Value t209978[] = {E2_92814, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t209977, NM(266), SITE(136980), t209978, uint32_t(4)); }); });
(void)({ const Value t209979 = P15_92808; ({ const Value t209980[] = {({ const Value t209981[] = {TX(9874)}; call(G.s_4156, undefined, t209981, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t209979, NM(204), SITE(136981), t209980, uint32_t(4)); }); });
return undefined;
}
// dash 126796
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93050 = c[0]; 
Value HIDE2_93051 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T5_93053 = ({ const Value t211783[] = {TX(10195)}; call(G.s_4156, undefined, t211783, uint32_t(1)); });
(void)({ const Value t211784 = P15_93050; ({ const Value t211785[] = {T5_93053, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t211784, NM(202), SITE(137621), t211785, uint32_t(2)); }); });
(void)({ const Value t211786 = P15_93050; ({ const Value t211787[] = {T5_93053, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t211786, NM(266), SITE(137622), t211787, uint32_t(4)); }); });
Value Q6_93054 = ({ const Value t211788[] = {TX(10196)}; call(G.s_4156, undefined, t211788, uint32_t(1)); });
(void)({ const Value t211789 = P15_93050; ({ const Value t211790[] = {Q6_93054, HIDE2_93051}; invoke(t211789, NM(202), SITE(137623), t211790, uint32_t(2)); }); });
(void)({ const Value t211791 = P15_93050; ({ const Value t211792[] = {Q6_93054, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.55), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211791, NM(266), SITE(137624), t211792, uint32_t(4)); }); });
(void)({ const Value t211793 = P15_93050; ({ const Value t211794[] = {({ const Value t211795[] = {TX(10197)}; call(G.s_4156, undefined, t211795, uint32_t(1)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t211793, NM(204), SITE(137625), t211794, uint32_t(4)); }); });
Value Z6_93055 = ({ const Value t211796[] = {TX(10198)}; call(G.s_4156, undefined, t211796, uint32_t(1)); });
(void)({ const Value t211797 = P15_93050; ({ const Value t211798[] = {Z6_93055, HIDE2_93051}; invoke(t211797, NM(202), SITE(137626), t211798, uint32_t(2)); }); });
(void)({ const Value t211799 = P15_93050; ({ const Value t211800[] = {Z6_93055, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.28)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t211799, NM(266), SITE(137627), t211800, uint32_t(4)); }); });
Value Y_93056 = ({ const Value t211801[] = {TX(10199)}; call(G.s_4156, undefined, t211801, uint32_t(1)); });
(void)({ const Value t211802 = P15_93050; ({ const Value t211803[] = {Y_93056, TX(2619)}; invoke(t211802, NM(202), SITE(137628), t211803, uint32_t(2)); }); });
(void)({ const Value t211804 = P15_93050; ({ const Value t211805[] = {Y_93056, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t211804, NM(266), SITE(137629), t211805, uint32_t(4)); }); });
(void)({ const Value t211806 = P15_93050; ({ const Value t211807[] = {({ const Value t211808[] = {TX(10200)}; call(G.s_4156, undefined, t211808, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211806, NM(202), SITE(137630), t211807, uint32_t(2)); }); });
(void)({ const Value t211809 = P15_93050; ({ const Value t211810[] = {({ const Value t211811[] = {TX(10201)}; call(G.s_4156, undefined, t211811, uint32_t(1)); }), HIDE2_93051, Value(0.85)}; invoke(t211809, NM(202), SITE(137631), t211810, uint32_t(3)); }); });
(void)({ const Value t211812 = P15_93050; ({ const Value t211813[] = {({ const Value t211814[] = {TX(10202)}; call(G.s_4156, undefined, t211814, uint32_t(1)); }), TX(242)}; invoke(t211812, NM(202), SITE(137632), t211813, uint32_t(2)); }); });
{ double q2_93064 = 0.0;
for (; (q2_93064 < 14.0); (q2_93064 = (q2_93064 + 1.0))) {
{ double k_93065 = 0.0;
for (; (k_93065 < 4.0); (k_93065 = (k_93065 + 1.0))) {
{
double x_93066 = (57.2 + (q2_93064 * 1.9)); double y_93067 = ({ double t211818 = ({ double t211817 = ((-25.2) - (k_93065 * 1.9)); (t211817 - (Jmod(q2_93064, 2.0) * 0.95)); }); (t211818 + (q2_93064 * 0.05)); });
if (((y_93067 > (-30.8)) && (x_93066 < 69.6))) {
(void)({ const Value t211819 = P15_93050; ({ const Value t211820[] = {({ const Value t211821[] = {Value(x_93066), Value(y_93067), Value(0.85)}; call(G.ring4_4159, undefined, t211821, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211819, NM(204), SITE(137633), t211820, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t211822 = P15_93050; ({ const Value t211823[] = {({ const Value t211824[] = {TX(10203)}; call(G.s_4156, undefined, t211824, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211822, NM(202), SITE(137634), t211823, uint32_t(2)); }); });
(void)f15732(47.6, (-29.6), 6.6, P15_93050);
(void)f15732(75.6, (-27.6), 5.0, P15_93050);
(void)f15732((-43.0), (-31.6), 6.4, P15_93050);
for (Walk t211825(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t211825.next();) { const Value t211826 = listOf(t211825.now()); Value x_93068 = element(t211826, 0.0); Value y_93069 = element(t211826, 1.0); Value w_93070 = element(t211826, 2.0);
{
(void)({ const Value t211827 = P15_93050; ({ const Value t211828[] = {({ const Value t211829[] = {x_93068, y_93069, w_93070, Value(6.2), Value(2.4)}; call(G.box5_4160, undefined, t211829, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211827, NM(202), SITE(137635), t211828, uint32_t(2)); }); });
(void)({ const Value t211830 = P15_93050; ({ const Value t211831[] = {({ const Value t211832[] = {x_93068, y_93069, w_93070, Value(6.2), Value(2.4)}; call(G.box5_4160, undefined, t211832, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211830, NM(204), SITE(137636), t211831, uint32_t(4)); }); });
(void)({ const Value t211833 = P15_93050; ({ const Value t211834[] = {({ const Value t211835[] = {x_93068, y_93069, Value((num(w_93070) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_4160, undefined, t211835, uint32_t(5)); }), TX(242)}; invoke(t211833, NM(202), SITE(137637), t211834, uint32_t(2)); }); });
(void)({ const Value t211836 = P15_93050; ({ const Value t211837[] = {glue({TX(260), x_93068, TX(1), Value((num(y_93069) - 1.9)), TX(10204)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t211836, NM(204), SITE(137638), t211837, uint32_t(4)); }); });
for (Walk t211838(listed({Value((-1.0)), Value(1.0)})); t211838.next();) { Value k_93071 = t211838.now();
{
(void)({ const Value t211839 = P15_93050; ({ const Value t211840[] = {({ const Value t211841[] = {add(x_93068, Value((num(k_93071) * ((num(w_93070) / 2.0) - 3.0)))), y_93069, Value(2.6)}; call(G.ring4_4159, undefined, t211841, uint32_t(3)); }), TX(2619)}; invoke(t211839, NM(202), SITE(137639), t211840, uint32_t(2)); }); });
(void)({ const Value t211842 = P15_93050; ({ const Value t211843[] = {({ const Value t211844[] = {add(x_93068, Value((num(k_93071) * ((num(w_93070) / 2.0) - 3.0)))), y_93069, Value(1.9)}; call(G.ring4_4159, undefined, t211844, uint32_t(3)); }), TX(242)}; invoke(t211842, NM(202), SITE(137640), t211843, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t211845 = P15_93050; ({ const Value t211846[] = {({ const Value t211847[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4160, undefined, t211847, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211845, NM(202), SITE(137641), t211846, uint32_t(2)); }); });
(void)({ const Value t211848 = P15_93050; ({ const Value t211849[] = {({ const Value t211850[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_4160, undefined, t211850, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211848, NM(204), SITE(137642), t211849, uint32_t(4)); }); });
for (Walk t211851(listed({Value(58.0), Value(82.0)})); t211851.next();) { Value x_93072 = t211851.now();
{
(void)({ const Value t211852 = P15_93050; ({ const Value t211853[] = {({ const Value t211854[] = {x_93072, Value((-47.0)), Value(2.3)}; call(G.ring4_4159, undefined, t211854, uint32_t(3)); }), TX(2619)}; invoke(t211852, NM(202), SITE(137643), t211853, uint32_t(2)); }); });
(void)({ const Value t211855 = P15_93050; ({ const Value t211856[] = {({ const Value t211857[] = {x_93072, Value((-47.0)), Value(1.6)}; call(G.ring4_4159, undefined, t211857, uint32_t(3)); }), TX(242)}; invoke(t211855, NM(202), SITE(137644), t211856, uint32_t(2)); }); });
}
}
for (Walk t211858(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t211858.next();) { Value x_93073 = t211858.now();
(void)({ const Value t211859 = P15_93050; ({ const Value t211860[] = {glue({TX(260), Value((num(x_93073) - 1.0)), TX(10205)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t211859, NM(204), SITE(137645), t211860, uint32_t(4)); }); });
}
Value H6_93057 = ({ const Value t211861[] = {TX(10206)}; call(G.m_4157, undefined, t211861, uint32_t(1)); });
(void)({ const Value t211862 = P15_93050; ({ const Value t211863[] = {H6_93057, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211862, NM(202), SITE(137646), t211863, uint32_t(2)); }); });
(void)({ const Value t211864 = P15_93050; ({ const Value t211865[] = {H6_93057, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t211864, NM(266), SITE(137647), t211865, uint32_t(4)); }); });
(void)({ const Value t211866 = P15_93050; ({ const Value t211867[] = {({ const Value t211868[] = {TX(10207)}; call(G.s_4156, undefined, t211868, uint32_t(1)); }), Value(0.8), HIDE2_93051, Value(0.9)}; invoke(t211866, NM(570), SITE(137648), t211867, uint32_t(4)); }); });
Value I2_93058 = ({ const Value t211869[] = {TX(10208)}; call(G.s_4156, undefined, t211869, uint32_t(1)); });
(void)({ const Value t211870 = P15_93050; ({ const Value t211871[] = {I2_93058, TX(242)}; invoke(t211870, NM(127), SITE(137649), t211871, uint32_t(2)); }); });
(void)({ const Value t211872 = P15_93050; ({ const Value t211873[] = {({ const Value t211874[] = {TX(10209)}; call(G.s_4156, undefined, t211874, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t211872, NM(127), SITE(137650), t211873, uint32_t(2)); }); });
(void)({ const Value t211875 = P15_93050; ({ const Value t211876[] = {({ const Value t211877[] = {TX(10209)}; call(G.s_4156, undefined, t211877, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t211875, NM(1869), SITE(137651), t211876, uint32_t(4)); }); });
(void)({ const Value t211878 = P15_93050; ({ const Value t211879[] = {({ const Value t211880[] = {TX(10210)}; call(G.s_4156, undefined, t211880, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t211878, NM(127), SITE(137652), t211879, uint32_t(2)); }); });
(void)({ const Value t211881 = P15_93050; ({ const Value t211882[] = {({ const Value t211883[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4159, undefined, t211883, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t211881, NM(202), SITE(137653), t211882, uint32_t(2)); }); });
(void)({ const Value t211884 = P15_93050; ({ const Value t211885[] = {({ const Value t211886[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4159, undefined, t211886, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211884, NM(266), SITE(137654), t211885, uint32_t(4)); }); });
(void)({ const Value t211887 = P15_93050; ({ const Value t211888[] = {({ const Value t211889[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4159, undefined, t211889, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211887, NM(204), SITE(137655), t211888, uint32_t(4)); }); });
(void)({ const Value t211890 = P15_93050; ({ const Value t211891[] = {({ const Value t211892[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4159, undefined, t211892, uint32_t(3)); }), TX(242)}; invoke(t211890, NM(202), SITE(137656), t211891, uint32_t(2)); }); });
(void)({ const Value t211893 = P15_93050; ({ const Value t211894[] = {({ const Value t211895[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4159, undefined, t211895, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t211893, NM(204), SITE(137657), t211894, uint32_t(4)); }); });
(void)({ const Value t211896 = P15_93050; ({ const Value t211897[] = {({ const Value t211898[] = {TX(10211)}; call(G.s_4156, undefined, t211898, uint32_t(1)); }), TX(242)}; invoke(t211896, NM(202), SITE(137658), t211897, uint32_t(2)); }); });
(void)({ const Value t211899 = P15_93050; ({ const Value t211900[] = {({ const Value t211901[] = {TX(10212)}; call(G.s_4156, undefined, t211901, uint32_t(1)); }), TX(242)}; invoke(t211899, NM(202), SITE(137659), t211900, uint32_t(2)); }); });
(void)({ const Value t211902 = P15_93050; ({ const Value t211903[] = {({ const Value t211904[] = {TX(10213)}; call(G.s_4156, undefined, t211904, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t211902, NM(202), SITE(137660), t211903, uint32_t(2)); }); });
return undefined;
}
// tan 126920
Value f15742(Value i_93099, Value shut3_93090, Value n3_93091, Value a2_93089) { 
Value p_93100 = f15740(i_93099, shut3_93090, a2_93089, n3_93091); Value u_93101 = f15740(Value((num(i_93099) - 1.0)), shut3_93090, a2_93089, n3_93091); Value v_93102 = f15740(add(i_93099, Value(1.0)), shut3_93090, a2_93089, n3_93091); double l_93103 = ({ double t212055 = f15741(p_93100, u_93101); (t212055 + f15741(v_93102, p_93100)); });
return (truthy(({ const Value t212058 = element(p_93100, 2.0); truthy(t212058) ? t212058 : Value((!truthy(shut3_93090) && (equal(i_93099, Value(0.0)) || equal(i_93099, Value((num(n3_93091) - 1.0)))))); })) ? null : listed({Value((({ Value t212056 = element(v_93102, 0.0); (num(t212056) - num(element(u_93101, 0.0))); }) / l_93103)), Value((({ Value t212057 = element(v_93102, 1.0); (num(t212057) - num(element(u_93101, 1.0))); }) / l_93103))}));
}
// dash 128251
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93460 = c[0]; 
(void)({ const Value t214813 = P15_93460; ({ const Value t214814[] = {({ const Value t214815[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4186, undefined, t214815, uint32_t(5)); }), TX(242)}; invoke(t214813, NM(202), SITE(138625), t214814, uint32_t(2)); }); });
(void)({ const Value t214816 = P15_93460; ({ const Value t214817[] = {({ const Value t214818[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t214818, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214816, NM(266), SITE(138626), t214817, uint32_t(4)); }); });
(void)({ const Value t214819 = P15_93460; ({ const Value t214820[] = {({ const Value t214821[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214821, uint32_t(4)); }), TX(242)}; invoke(t214819, NM(202), SITE(138627), t214820, uint32_t(2)); }); });
Value d_93461 = ({ const Value t214822[] = {TX(10764)}; call(G.shut_4183, undefined, t214822, uint32_t(1)); });
(void)({ const Value t214823 = P15_93460; ({ const Value t214824[] = {d_93461, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t214823, NM(202), SITE(138628), t214824, uint32_t(2)); }); });
(void)({ const Value t214825 = P15_93460; ({ const Value t214826[] = {d_93461, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t214825, NM(266), SITE(138629), t214826, uint32_t(4)); }); });
(void)({ const Value t214827 = P15_93460; ({ const Value t214828[] = {({ const Value t214829[] = {TX(10765)}; call(G.shut_4183, undefined, t214829, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t214827, NM(266), SITE(138630), t214828, uint32_t(4)); }); });
(void)({ const Value t214830[] = {P15_93460, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t214830, uint32_t(7)); });
(void)({ const Value t214831 = P15_93460; ({ const Value t214832[] = {({ const Value t214833[] = {TX(10766)}; call(G.shut_4183, undefined, t214833, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214831, NM(202), SITE(138631), t214832, uint32_t(2)); }); });
(void)({ const Value t214834 = P15_93460; ({ const Value t214835[] = {({ const Value t214836[] = {TX(10767)}; call(G.run4_4184, undefined, t214836, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214834, NM(204), SITE(138632), t214835, uint32_t(4)); }); });
(void)({ const Value t214837 = P15_93460; ({ const Value t214838[] = {({ const Value t214839[] = {TX(10768)}; call(G.shut_4183, undefined, t214839, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t214837, NM(266), SITE(138633), t214838, uint32_t(4)); }); });
(void)({ const Value t214840[] = {P15_93460, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4194, undefined, t214840, uint32_t(7)); });
(void)({ const Value t214841 = P15_93460; ({ const Value t214842[] = {({ const Value t214843[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4186, undefined, t214843, uint32_t(5)); }), TX(242)}; invoke(t214841, NM(202), SITE(138634), t214842, uint32_t(2)); }); });
for (Walk t214844(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t214844.next();) { Value x_93462 = t214844.now();
(void)({ const Value t214845 = P15_93460; ({ const Value t214846[] = {({ const Value t214847[] = {x_93462, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4186, undefined, t214847, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t214845, NM(202), SITE(138635), t214846, uint32_t(2)); }); });
}
(void)({ const Value t214848 = P15_93460; ({ const Value t214849[] = {TX(10769), Value(0.4), TX(2603), Value(0.8)}; invoke(t214848, NM(204), SITE(138636), t214849, uint32_t(4)); }); });
(void)({ const Value t214850 = P15_93460; ({ const Value t214851[] = {({ const Value t214852[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4186, undefined, t214852, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t214850, NM(202), SITE(138637), t214851, uint32_t(3)); }); });
(void)({ const Value t214853 = P15_93460; ({ const Value t214854[] = {({ const Value t214855[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t214855, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214853, NM(202), SITE(138638), t214854, uint32_t(2)); }); });
(void)({ const Value t214856 = P15_93460; ({ const Value t214857[] = {({ const Value t214858[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4186, undefined, t214858, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t214856, NM(202), SITE(138639), t214857, uint32_t(3)); }); });
(void)({ const Value t214859 = P15_93460; ({ const Value t214860[] = {({ const Value t214861[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4186, undefined, t214861, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214859, NM(202), SITE(138640), t214860, uint32_t(2)); }); });
(void)({ const Value t214862 = P15_93460; ({ const Value t214863[] = {({ const Value t214864[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t214864, uint32_t(5)); }), TX(46), Value(0.9)}; invoke(t214862, NM(202), SITE(138641), t214863, uint32_t(3)); }); });
(void)({ const Value t214865 = P15_93460; ({ const Value t214866[] = {({ const Value t214867[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214867, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214865, NM(202), SITE(138642), t214866, uint32_t(2)); }); });
(void)({ const Value t214868 = P15_93460; ({ const Value t214869[] = {({ const Value t214870[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214870, uint32_t(5)); }), Value(0.35), TX(2603), Value(0.5)}; invoke(t214868, NM(204), SITE(138643), t214869, uint32_t(4)); }); });
(void)({ const Value t214871 = P15_93460; ({ const Value t214872[] = {({ const Value t214873[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214873, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214871, NM(202), SITE(138644), t214872, uint32_t(2)); }); });
(void)({ const Value t214874 = P15_93460; ({ const Value t214875[] = {({ const Value t214876[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214876, uint32_t(5)); }), Value(0.35), TX(2603), Value(0.5)}; invoke(t214874, NM(204), SITE(138645), t214875, uint32_t(4)); }); });
(void)({ const Value t214877[] = {P15_93460, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t214877, uint32_t(7)); });
return undefined;
}
// bonnet 129074
Value w15840(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93605 = c[0]; 
Value g_93606 = ({ const Value t216428[] = {TX(11039)}; call(G.half2_4181, undefined, t216428, uint32_t(1)); });
(void)({ const Value t216429 = P15_93605; ({ const Value t216430[] = {g_93606}; invoke(t216429, NM(202), SITE(139157), t216430, uint32_t(1)); }); });
(void)({ const Value t216431 = P15_93605; ({ const Value t216432[] = {g_93606, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216431, NM(266), SITE(139158), t216432, uint32_t(4)); }); });
(void)({ const Value t216433 = P15_93605; ({ const Value t216434[] = {g_93606, Value(0.45), TX(2576), Value(0.7)}; invoke(t216433, NM(204), SITE(139159), t216434, uint32_t(4)); }); });
(void)({ const Value t216435 = P15_93605; ({ const Value t216436[] = {TX(11040), Value(0.35), TX(2576), Value(0.4)}; invoke(t216435, NM(570), SITE(139160), t216436, uint32_t(4)); }); });
return undefined;
}
// rear 132232
Value w15985(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94394 = c[0]; 
(void)({ const Value t221780 = P15_94394; ({ const Value t221781[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t221780, NM(719), SITE(141253), t221781, uint32_t(3)); }); });
(void)({ const Value t221782 = P15_94394; ({ const Value t221783[] = {TX(12140), TX(242)}; invoke(t221782, NM(202), SITE(141254), t221783, uint32_t(2)); }); });
(void)({ const Value t221784[] = {P15_94394, ({ const Value t221785[] = {G.S33_4290}; call(G.hull5_4264, undefined, t221785, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(2124), {Value(0.5)})}; call(G.shell3_4268, undefined, t221784, uint32_t(5)); });
(void)({ const Value t221786[] = {P15_94394, TX(12141), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t221786, uint32_t(5)); });
Value g_94395 = TX(12142);
(void)({ const Value t221787 = P15_94394; ({ const Value t221788[] = {g_94395, TX(242)}; invoke(t221787, NM(127), SITE(141255), t221788, uint32_t(2)); }); });
(void)({ const Value t221789 = P15_94394; ({ const Value t221790[] = {g_94395, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t221789, NM(1869), SITE(141256), t221790, uint32_t(4)); }); });
(void)({ const Value t221791 = P15_94394; ({ const Value t221792[] = {g_94395, Value(0.8), TX(242), Value(1.0)}; invoke(t221791, NM(570), SITE(141257), t221792, uint32_t(4)); }); });
(void)({ const Value t221793 = P15_94394; ({ const Value t221794[] = {TX(12143), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t221793, NM(127), SITE(141258), t221794, uint32_t(2)); }); });
{ double x_94403 = 17.0;
for (; (x_94403 < 36.0); (void)(x_94403 = (x_94403 + 1.7))) {
(void)({ const Value t221796 = P15_94394; ({ const Value t221797[] = {glue({TX(260), Value(x_94403), TX(12144), Value((x_94403 - 0.3)), TX(12145)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t221796, NM(570), SITE(141259), t221797, uint32_t(4)); }); });
} }
Value d_94396 = TX(12146);
(void)({ const Value t221798 = P15_94394; ({ const Value t221799[] = {d_94396, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t221798, NM(202), SITE(141260), t221799, uint32_t(2)); }); });
(void)({ const Value t221800 = P15_94394; ({ const Value t221801[] = {d_94396, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.8)})})}; invoke(t221800, NM(1868), SITE(141261), t221801, uint32_t(4)); }); });
(void)({ const Value t221802 = P15_94394; ({ const Value t221803[] = {d_94396, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.4), TX(242), Value(0.15)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t221802, NM(266), SITE(141262), t221803, uint32_t(4)); }); });
(void)({ const Value t221804 = P15_94394; ({ const Value t221805[] = {d_94396, Value(0.45), TX(242), Value(0.9)}; invoke(t221804, NM(204), SITE(141263), t221805, uint32_t(4)); }); });
(void)({ const Value t221806 = P15_94394; ({ const Value t221807[] = {TX(12147), Value(0.8), TX(242), Value(1.0)}; invoke(t221806, NM(204), SITE(141264), t221807, uint32_t(4)); }); });
(void)({ const Value t221808 = P15_94394; ({ const Value t221809[] = {TX(12148), Value(0.8), TX(242), Value(1.0)}; invoke(t221808, NM(204), SITE(141265), t221809, uint32_t(4)); }); });
Value t_94397 = ({ const Value t221810[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4264, undefined, t221810, uint32_t(1)); });
(void)({ const Value t221811 = P15_94394; ({ const Value t221812[] = {t_94397, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t221811, NM(202), SITE(141266), t221812, uint32_t(2)); }); });
(void)({ const Value t221813 = P15_94394; ({ const Value t221814[] = {t_94397, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t221813, NM(266), SITE(141267), t221814, uint32_t(4)); }); });
(void)({ const Value t221815 = P15_94394; ({ const Value t221816[] = {t_94397, Value(0.5), TX(242), Value(0.9)}; invoke(t221815, NM(204), SITE(141268), t221816, uint32_t(4)); }); });
Value m3_94398 = TX(12149);
(void)({ const Value t221817 = P15_94394; ({ const Value t221818[] = {m3_94398, TX(242)}; invoke(t221817, NM(127), SITE(141269), t221818, uint32_t(2)); }); });

(void)({ const Value t221819 = P15_94394; ({ const Value t221820[] = {TX(12150), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t221819, NM(127), SITE(141270), t221820, uint32_t(3)); }); });
(void)({ const Value t221821 = P15_94394; ({ const Value t221822[] = {TX(12151), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t221821, NM(570), SITE(141271), t221822, uint32_t(4)); }); });
(void)f15986(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_94394);
(void)f15986(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_94394);
(void)({ const Value t221823 = P15_94394; ({ const Value t221824[] = {TX(12152), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t221823, NM(570), SITE(141272), t221824, uint32_t(4)); }); });
(void)({ const Value t221825 = P15_94394; ({ const Value t221826[] = {TX(12153), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t221825, NM(570), SITE(141273), t221826, uint32_t(4)); }); });
(void)({ const Value t221827 = P15_94394; ({ const Value t221828[] = {({ const Value t221829[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4267, undefined, t221829, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221827, NM(127), SITE(141274), t221828, uint32_t(2)); }); });
(void)({ const Value t221830 = P15_94394; ({ const Value t221831[] = {({ const Value t221832[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4267, undefined, t221832, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t221830, NM(127), SITE(141275), t221831, uint32_t(2)); }); });
(void)({ const Value t221833 = P15_94394; ({ const Value t221834[] = {({ const Value t221835[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4267, undefined, t221835, uint32_t(3)); }), TX(242)}; invoke(t221833, NM(127), SITE(141276), t221834, uint32_t(2)); }); });
(void)({ const Value t221836 = P15_94394; ({ const Value t221837[] = {TX(12154), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t221836, NM(127), SITE(141277), t221837, uint32_t(3)); }); });
(void)({ const Value t221838 = P15_94394; ({ const Value t221839[] = {({ const Value t221840[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4267, undefined, t221840, uint32_t(3)); }), TX(242)}; invoke(t221838, NM(127), SITE(141278), t221839, uint32_t(2)); }); });
(void)({ const Value t221841 = P15_94394; ({ const Value t221842[] = {({ const Value t221843[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4281, undefined, t221843, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t221841, NM(127), SITE(141279), t221842, uint32_t(2)); }); });
for (Walk t221844(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t221844.next();) { const Value t221845 = listOf(t221844.now()); Value a2_94421 = element(t221845, 0.0); Value b_94422 = element(t221845, 1.0);
(void)({ const Value t221846 = P15_94394; ({ const Value t221847[] = {TX(47), ({ const Value t221848[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_94421, b_94422}; call(G.arc_4281, undefined, t221848, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t221846, NM(287), SITE(141280), t221847, uint32_t(3)); }); });
}
(void)({ const Value t221849 = P15_94394; ({ const Value t221850[] = {TX(1937), ({ const Value t221851[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4281, undefined, t221851, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t221849, NM(287), SITE(141281), t221850, uint32_t(3)); }); });
(void)({ const Value t221852 = P15_94394; ({ const Value t221853[] = {TX(2595), ({ const Value t221854[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4267, undefined, t221854, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t221852, NM(287), SITE(141282), t221853, uint32_t(3)); }); });
(void)({ const Value t221855 = P15_94394; ({ const Value t221856[] = {({ const Value t221857[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4267, undefined, t221857, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t221855, NM(127), SITE(141283), t221856, uint32_t(3)); }); });
(void)({ const Value t221858 = P15_94394; ({ const Value t221859[] = {TX(12155), TX(263), Value(0.3)}; invoke(t221858, NM(127), SITE(141284), t221859, uint32_t(3)); }); });
(void)({ const Value t221860 = P15_94394; ({ const Value t221861[] = {({ const Value t221862[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4267, undefined, t221862, uint32_t(3)); }), TX(242)}; invoke(t221860, NM(202), SITE(141285), t221861, uint32_t(2)); }); });
(void)({ const Value t221863 = P15_94394; ({ const Value t221864[] = {({ const Value t221865[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4267, undefined, t221865, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t221863, NM(202), SITE(141286), t221864, uint32_t(2)); }); });
(void)({ const Value t221866 = P15_94394; ({ const Value t221867[] = {({ const Value t221868[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4267, undefined, t221868, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.6)})})}; invoke(t221866, NM(266), SITE(141287), t221867, uint32_t(4)); }); });
(void)({ const Value t221869 = P15_94394; ({ const Value t221870[] = {({ const Value t221871[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4267, undefined, t221871, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t221869, NM(202), SITE(141288), t221870, uint32_t(2)); }); });
for (Walk t221872(listed({Value(6.4), Value(9.6), Value(12.8)})); t221872.next();) { Value r_94423 = t221872.now();
(void)({ const Value t221873 = P15_94394; ({ const Value t221874[] = {({ const Value t221875[] = {Value(0.0), Value(79.4), r_94423}; call(G.el_4267, undefined, t221875, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t221873, NM(204), SITE(141289), t221874, uint32_t(4)); }); });
}
{ double i_94424 = 0.0;
for (; (i_94424 < 8.0); (i_94424 = (i_94424 + 1.0))) {
{
double a2_94425 = ((((i_94424 * 45.0) + 14.0) * M_PI) / 180.0); double x_94426 = std::cos(a2_94425); double y_94427 = std::sin(a2_94425); double n3_94428 = 0.42;
(void)({ const Value t221877 = P15_94394; ({ const Value t221878[] = {glue({TX(260), Value(((2.0 * x_94426) - (n3_94428 * y_94427))), TX(1), Value(((79.4 + (2.0 * y_94427)) + (n3_94428 * x_94426))), TX(241), Value(((15.6 * x_94426) - (0.2 * y_94427))), TX(1), Value(((79.4 + (15.6 * y_94427)) + (0.2 * x_94426))), TX(241), Value(((15.6 * x_94426) + (0.2 * y_94427))), TX(1), Value(((79.4 + (15.6 * y_94427)) - (0.2 * x_94426))), TX(241), Value(((2.0 * x_94426) + (n3_94428 * y_94427))), TX(1), Value(((79.4 + (2.0 * y_94427)) - (n3_94428 * x_94426))), TX(262)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t221877, NM(202), SITE(141290), t221878, uint32_t(2)); }); });
}
} }
(void)({ const Value t221879 = P15_94394; ({ const Value t221880[] = {({ const Value t221881[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4267, undefined, t221881, uint32_t(3)); }), Value(0.5), TX(242), Value(0.9)}; invoke(t221879, NM(204), SITE(141291), t221880, uint32_t(4)); }); });
(void)({ const Value t221882 = P15_94394; ({ const Value t221883[] = {({ const Value t221884[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4267, undefined, t221884, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t221882, NM(202), SITE(141292), t221883, uint32_t(2)); }); });
(void)({ const Value t221885 = P15_94394; ({ const Value t221886[] = {({ const Value t221887[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4267, undefined, t221887, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t221885, NM(202), SITE(141293), t221886, uint32_t(3)); }); });
(void)({ const Value t221888 = P15_94394; ({ const Value t221889[] = {({ const Value t221890[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4266, undefined, t221890, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221888, NM(202), SITE(141294), t221889, uint32_t(2)); }); });
Value c2_94400 = TX(12156);
(void)({ const Value t221891 = P15_94394; ({ const Value t221892[] = {c2_94400, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t221891, NM(202), SITE(141295), t221892, uint32_t(2)); }); });
(void)f15986(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_94394);
(void)({ const Value t221893 = P15_94394; ({ const Value t221894[] = {c2_94400, Value(0.6), TX(242), Value(0.9)}; invoke(t221893, NM(204), SITE(141296), t221894, uint32_t(4)); }); });
(void)({ const Value t221895 = P15_94394; ({ const Value t221896[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t221895, NM(631), SITE(141297), t221896, uint32_t(4)); }); });
Value u_94401 = TX(12157);
(void)({ const Value t221897 = P15_94394; ({ const Value t221898[] = {u_94401, TX(242)}; invoke(t221897, NM(127), SITE(141298), t221898, uint32_t(2)); }); });
(void)({ const Value t221899 = P15_94394; ({ const Value t221900[] = {TX(12158), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t221899, NM(570), SITE(141299), t221900, uint32_t(4)); }); });
(void)f15986(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_94394);
(void)({ const Value t221901 = P15_94394; ({ const Value t221902[] = {TX(12159), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t221901, NM(127), SITE(141300), t221902, uint32_t(2)); }); });
(void)({ const Value t221903 = P15_94394; ({ const Value t221904[] = {TX(12159), Value(0.3), TX(242), Value(0.8)}; invoke(t221903, NM(570), SITE(141301), t221904, uint32_t(4)); }); });
Value f3_94402 = TX(12160);
(void)({ const Value t221905 = P15_94394; ({ const Value t221906[] = {f3_94402, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t221905, NM(202), SITE(141302), t221906, uint32_t(2)); }); });
(void)({ const Value t221907 = P15_94394; ({ const Value t221908[] = {f3_94402, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t221907, NM(266), SITE(141303), t221908, uint32_t(4)); }); });
(void)({ const Value t221909 = P15_94394; ({ const Value t221910[] = {({ const Value t221911[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4266, undefined, t221911, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t221909, NM(202), SITE(141304), t221910, uint32_t(3)); }); });
(void)({ const Value t221912 = P15_94394; ({ const Value t221913[] = {({ const Value t221914[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4267, undefined, t221914, uint32_t(3)); }), TX(242)}; invoke(t221912, NM(127), SITE(141305), t221913, uint32_t(2)); }); });
(void)({ const Value t221915 = P15_94394; ({ const Value t221916[] = {({ const Value t221917[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4267, undefined, t221917, uint32_t(3)); }), TX(46)}; invoke(t221915, NM(127), SITE(141306), t221916, uint32_t(2)); }); });
(void)({ const Value t221918 = P15_94394; ({ const Value t221919[] = {({ const Value t221920[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4267, undefined, t221920, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t221918, NM(1869), SITE(141307), t221919, uint32_t(4)); }); });
for (Walk t221921(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t221921.next();) { Value y_94429 = t221921.now();
(void)({ const Value t221922 = P15_94394; ({ const Value t221923[] = {glue({TX(9287), y_94429, TX(241), Value((less(y_94429, Value(50.0), 0) ? (82.6 - ((num(y_94429) - 44.0) * 0.5)) : 78.4)), TX(1), y_94429}), Value(0.35), TX(242), Value(0.8)}; invoke(t221922, NM(570), SITE(141308), t221923, uint32_t(4)); }); });
}
(void)({ const Value t221924[] = {P15_94394, TX(12161), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.35), TX(289), Value(0.7)}), listed({Value(0.7), TX(289), Value(0.2)}), listed({Value(1.0), TX(1850), Value(0.35)})})}; call(G.side4_4272, undefined, t221924, uint32_t(5)); });
return undefined;
}
// draw 136515
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95714 = c[0]; Value L3_95715 = c[1]; Value X_95716 = c[2]; 
const Value t229515 = listOf(({ const Value t229514[] = {P15_95714, L3_95715, X_95716, made(SHAPE(2154), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4355, undefined, t229514, uint32_t(4)); })); Value x_95717 = element(t229515, 0.0); Value y_95718 = element(t229515, 1.0);
(void)({ const Value t229516[] = {P15_95714, ({ const Value t229517[] = {Value((num(x_95717) * 0.72)), Value(0.0), Value((num(x_95717) * 0.4)), Value((num(y_95718) - 2.0))}; call(G.between4_4366, undefined, t229517, uint32_t(4)); }), Value(0.0), y_95718, Value(0.1)}; call(G.raise_4358, undefined, t229516, uint32_t(5)); });
(void)({ const Value t229518[] = {P15_95714, ({ const Value t229519[] = {Value((num(x_95717) * 0.72)), Value(0.0), Value((num(x_95717) * 0.4)), Value((num(y_95718) - 2.0))}; call(G.two7_4364, undefined, t229519, uint32_t(4)); }), Value(0.42)}; call(G.fold_4357, undefined, t229518, uint32_t(3)); });
(void)({ const Value t229520 = P15_95714; ({ const Value t229521[] = {({ const Value t229522[] = {Value(((-num(x_95717)) * 0.74)), Value(1.0), Value((num(x_95717) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4361, undefined, t229522, uint32_t(5)); }), TX(242), Value(0.92)}; invoke(t229520, NM(202), SITE(144011), t229521, uint32_t(3)); }); });
return undefined;
}
// q2 136541
Value f16192(Value d_95743, Value c2_95744, Value a2_95745, Value P15_95731) { 
return ({ const Value t229617 = P15_95731; ({ const Value t229618[] = {d_95743, c2_95744, a2_95745}; invoke(t229617, NM(127), SITE(144020), t229618, uint32_t(3)); }); });
}
// mips 137086
Value w16283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96132 = c[0]; 
(void)({ const Value t230256 = self; ({ const Value t230257[] = {TX(13506), get(t_96132, NM(50), SITE(144286))}; invoke(t230256, NM(1108), SITE(144287), t230257, uint32_t(2)); }); });
return undefined;
}
// clear 137389
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t230610 = true; set(self, NM(1313), Value(t230610), SITE(144741)); t230610; });
for (Walk t230611(listed({get(self, NM(218), SITE(144742)), get(self, NM(326), SITE(144743)), get(self, NM(785), SITE(144744)), get(self, NM(363), SITE(144745))})); t230611.next();) { Value m3_96221 = t230611.now();
(void)({ const Value t230612 = m3_96221; invoke(t230612, NM(199), SITE(144746), nullptr, uint32_t(0)); });
}
return undefined;
}
// KEEP 137625
Value w16342(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4734);
}
// constructor 137811
Value w16367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231150 = ({ const Value t231149[] = {Value(6000.0)}; construct(G.Heap_3984, t231149, uint32_t(1)); }); set(self, NM(192), t231150, SITE(145227)); t231150; });
(void)({ const Value t231151 = Value(array()); set(self, NM(288), t231151, SITE(145228)); t231151; });
return self;
}
// waits 137940
Value w16385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_96532 = c[0]; Value ms_96533 = c[1]; 
if (less(ms_96533, Value(40.0), 0)) {
(void)({ const bool t231318 = false; set(self, NM(2153), Value(t231318), SITE(145345)); t231318; });
}
if (truthy(({ const bool t231319 = less(ms_96533, Value(3000.0), 1); t231319 ? Value(t231319) : get(self, NM(2153), SITE(145346)); }))) {
return Value(false);
}
Value t_96534 = get(({ const Value t231320 = get(self, NM(4), SITE(145347)); ({ const Value t231321[] = {s2_96532}; invoke(t231320, NM(118), SITE(145348), t231321, uint32_t(1)); }); }), NM(1019), SITE(145349));
if ((!truthy(({ const Value t231322[] = {get(self, NM(4), SITE(145350)), s2_96532}; call(G.domeAt_2945, undefined, t231322, uint32_t(2)); })) && !truthy(({ Value t231324; t231324 = ({ const Value t231326 = ({ const Value t231325 = t_96534; if (t231325.none()) goto L231323; get(t231325, NM(77), SITE(145351)); }); ({ const Value t231327[] = {Value(function(w16386, "", 1, {s2_96532}, 2))}; invoke(t231326, NM(56), SITE(145352), t231327, uint32_t(1)); }); }); L231323: t231324; })))) {
return Value(false);
}
for (Walk t231328(({ const Value t231329 = get(get(get(self, NM(1425), SITE(145353)), NM(1731), SITE(145354)), NM(218), SITE(145355)); invoke(t231329, NM(1333), SITE(145356), nullptr, uint32_t(0)); })); t231328.next();) { Value q2_96536 = t231328.now();
if (truthy(({ const bool t231333 = (less(add(get(q2_96536, NM(78), SITE(145357)), Value(100.0)), s2_96532, 1) && ({ Value t231330 = get(q2_96536, NM(78), SITE(145358)); less(t231330, add(s2_96532, Value(300.0)), 0); })); !t231333 ? Value(t231333) : ({ const Value t231331 = get(q2_96536, NM(467), SITE(145359)); ({ const Value t231332[] = {Value(function(w16387, "", 1, {}, 2))}; invoke(t231331, NM(56), SITE(145360), t231332, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t231334 = true; set(self, NM(2153), Value(t231334), SITE(145361)); t231334; });
return Value(false);
}
}
}
return Value(true);
}
// ours 138460
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96880 = c[0]; Value st4_96881 = c[1]; Value s2_96882 = c[2]; Value ux_96883 = c[3]; Value uz_96884 = c[4]; 
Value v_96885 = ({ const Value t232178[] = {({ const Value t232179 = get(st4_96881, NM(188), SITE(146020)); truthy(t232179) ? t232179 : Value(0.0); })}; call(G.abs11_4440, undefined, t232178, uint32_t(1)); });
if ((less(v_96885, Value(0.3), 0) || !truthy(get(self, NM(54), SITE(146021))))) {
return Value(0.0);
}
Value X_96886 = ({ Value t232180 = get(get(self, NM(54), SITE(146022)), NM(78), SITE(146023)); add(t232180, get(q2_96880, NM(7), SITE(146024))); }); Value len2_96887 = ({ const Value t232181 = get(st4_96881, NM(59), SITE(146025)); truthy(t232181) ? t232181 : Value(4.5); }); Value on13_96888 = Value(function(w16431, "on13", 2, {s2_96882, st4_96881, len2_96887, v_96885, self}, 2));
return Value((truthy(({ const Value t232185[] = {X_96886, get(q2_96880, NM(143), SITE(146027))}; call(on13_96888, undefined, t232185, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t232184 = ux_96883; truthy(t232184) ? t232184 : uz_96884; })) ? (truthy(({ const Value t232182[] = {add(X_96886, Value((num(ux_96883) * 0.5))), ({ Value t232183 = get(q2_96880, NM(143), SITE(146026)); add(t232183, Value((num(uz_96884) * 0.5))); })}; call(on13_96888, undefined, t232182, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// fetchCap 145185
Value w16975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99613 = c[0]; 
Value i_99614 = (truthy(get(self, NM(2060), SITE(152260))) ? get(get(self, NM(2060), SITE(152258)), NM(109), SITE(152259)) : Value((-1.0))); Value x_99615 = (less(i_99614, Value(0.0), 3) ? element(get(self, NM(644), SITE(152261)), i_99614) : Value(NAN)); Value more8_99616 = ((std::fabs((num(x_99615) - num(get(s2_99613, NM(7), SITE(152263))))) < 14.0) ? listed({({ const Value t240557[] = {add(x_99615, Value((less(x_99615, get(s2_99613, NM(7), SITE(152262)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4697, undefined, t240557, uint32_t(1)); }), ({ const Value t240558[] = {TX(1614), Value(1.2)}; call(G.act_4701, undefined, t240558, uint32_t(2)); }), ({ const Value t240559[] = {Value(function(w16976, "", 1, {i_99614, self}, 2))}; call(G.call2_4702, undefined, t240559, uint32_t(1)); }), ({ const Value t240560[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240560, uint32_t(2)); }), ({ const Value t240561[] = {TX(210), Value(1.2)}; call(G.act_4701, undefined, t240561, uint32_t(2)); }), ({ const Value t240562[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240562, uint32_t(2)); })}) : listed({({ const Value t240563[] = {Value(90.0), Value(0.4)}; call(G.turn5_4700, undefined, t240563, uint32_t(2)); }), ({ const Value t240564[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240564, uint32_t(2)); }), ({ const Value t240565[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240565, uint32_t(2)); })}));
(void)({ const Value t240566 = get(s2_99613, NM(726), SITE(152264)); ({ Arr* t240567 = array(3); t240567->push(add(get(s2_99613, NM(164), SITE(152265)), Value(1.0))); t240567->push(Value(0.0)); spread(t240567, more8_99616); const Value t240567r = invoke(t240566, NM(344), SITE(152266), t240567->a, uint32_t(t240567->n)); keep(t240567); t240567r; }); });
return undefined;
}
// sparks 146490
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100250 = c[0]; Value v_100251 = c[1]; 
Value K_100252 = get(self, NM(1130), SITE(154085)); Value k_100253 = get(v_100251, NM(164), SITE(154086)); Value y_100254 = get(v_100251, NM(8), SITE(154087));
double n3_100255 = 0.0; double mx_100256 = 0.0; double my_100257 = 0.0;
{ double i_100262 = 0.0;
for (; ({ double t242564 = i_100262; less(Value(t242564), lengthOf(K_100252, SITE(154088)), 0); }); (void)(i_100262 = (i_100262 + 6.0))) {
if (less(element(K_100252, (i_100262 + 4.0)), Value(0.0), 1)) {
{
double h4_100263 = ({ Value t242565 = element(K_100252, (i_100262 + 4.0)); (num(t242565) / num(element(K_100252, (i_100262 + 5.0)))); });
(void)(n3_100255 = (n3_100255 + h4_100263));
(void)(mx_100256 = ({ double t242566 = mx_100256; (t242566 + (num(element(K_100252, i_100262)) * h4_100263)); }));
(void)(my_100257 = ({ double t242567 = my_100257; (t242567 + (num(element(K_100252, (i_100262 + 1.0))) * h4_100263)); }));
}
}
} }
if (!truthy(n3_100255)) {
return undefined;
}
Value was_100258 = get(x_100250, NM(238), SITE(154089));
(void)({ const Value t242568 = TX(623); set(x_100250, NM(238), t242568, SITE(154090)); t242568; });
(void)({ const Value t242569 = TX(91); set(x_100250, NM(178), t242569, SITE(154091)); t242569; });
double R5_100259 = (Jmin(2.6, (0.5 + (n3_100255 * 0.06))) * num(k_100253)); Value X_100260 = ({ const Value t242570 = v_100251; ({ const Value t242571[] = {Value(({ double t242572 = mx_100256; (t242572 / n3_100255); }))}; invoke(t242570, NM(114), SITE(154092), t242571, uint32_t(1)); }); }); double Y_100261 = (num(y_100254) - (({ double t242573 = my_100257; (t242573 / n3_100255); }) * num(k_100253)));
if ((R5_100259 > 4.0)) {
{
Value g_100264 = ({ const Value t242574 = x_100250; ({ const Value t242575[] = {X_100260, Value(Y_100261), Value(0.0), X_100260, Value(Y_100261), Value(R5_100259)}; invoke(t242574, NM(44), SITE(154093), t242575, uint32_t(6)); }); }); double a2_100265 = Jmin(0.24, (n3_100255 * 0.012));
(void)({ const Value t242576 = g_100264; ({ const Value t242577[] = {Value(0.0), glue({TX(13894), ({ const Value t242578 = Value(a2_100265); ({ const Value t242579[] = {Value(3.0)}; invoke(t242578, NM(195), SITE(154094), t242579, uint32_t(1)); }); }), TX(22)})}; invoke(t242576, NM(45), SITE(154095), t242577, uint32_t(2)); }); });
(void)({ const Value t242580 = g_100264; ({ const Value t242581[] = {Value(0.4), glue({TX(13895), ({ const Value t242582 = Value((a2_100265 * 0.35)); ({ const Value t242583[] = {Value(3.0)}; invoke(t242582, NM(195), SITE(154096), t242583, uint32_t(1)); }); }), TX(22)})}; invoke(t242580, NM(45), SITE(154097), t242581, uint32_t(2)); }); });
(void)({ const Value t242584 = g_100264; ({ const Value t242585[] = {Value(1.0), TX(13896)}; invoke(t242584, NM(45), SITE(154098), t242585, uint32_t(2)); }); });
(void)({ const Value t242586 = g_100264; set(x_100250, NM(27), t242586, SITE(154099)); t242586; });
(void)({ const Value t242587 = x_100250; ({ const Value t242588[] = {Value((num(X_100260) - R5_100259)), Value((Y_100261 - R5_100259)), Value((2.0 * R5_100259)), Value((2.0 * R5_100259))}; invoke(t242587, NM(46), SITE(154100), t242588, uint32_t(4)); }); });
}
}
{ double c2_100266 = 0.0;
for (; (c2_100266 < 4.0); (c2_100266 = (c2_100266 + 1.0))) {
for (Walk t242590(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t242590.next();) { const Value t242591 = listOf(t242590.now()); Value part2_100267 = element(t242591, 0.0); Value al_100268 = element(t242591, 1.0); Value w_100269 = element(t242591, 2.0);
{
(void)({ const Value t242593 = ({ Value t242592 = G.SPARK_4709; element(t242592, c2_100266); }); set(x_100250, NM(179), t242593, SITE(154101)); t242593; });
(void)({ const Value t242594 = al_100268; set(x_100250, NM(30), t242594, SITE(154102)); t242594; });
(void)({ const double t242596 = ({ double t242595 = (Jmax(0.5, (0.011 * num(k_100253))) * num(w_100269)); (t242595 * (1.0 - (0.1 * c2_100266))); }); set(x_100250, NM(183), Value(t242596), SITE(154103)); t242596; });
(void)({ const Value t242597 = x_100250; invoke(t242597, NM(180), SITE(154104), nullptr, uint32_t(0)); });
{ double i_100270 = 0.0;
for (; ({ double t242599 = i_100270; less(Value(t242599), lengthOf(K_100252, SITE(154105)), 0); }); (void)(i_100270 = (i_100270 + 6.0))) {
{
if ((!less(element(K_100252, (i_100270 + 4.0)), Value(0.0), 1) || ({ double t242601 = Jmin(3.0, double(i32(((1.0 - ({ Value t242600 = element(K_100252, (i_100270 + 4.0)); (num(t242600) / num(element(K_100252, (i_100270 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t242601 == c2_100266); }))) {
continue;
}
Value X2_100271 = ({ const Value t242602 = v_100251; ({ const Value t242603[] = {element(K_100252, i_100270)}; invoke(t242602, NM(114), SITE(154106), t242603, uint32_t(1)); }); }); double Y2_100272 = (num(y_100254) - (num(element(K_100252, (i_100270 + 1.0))) * num(k_100253))); double q2_100273 = (((0.007 + ((0.01 * Jmod(((i_100270 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_100253)) * num(part2_100267));
(void)({ const Value t242604 = x_100250; ({ const Value t242605[] = {X2_100271, Value(Y2_100272)}; invoke(t242604, NM(187), SITE(154107), t242605, uint32_t(2)); }); });
(void)({ const Value t242606 = x_100250; ({ const Value t242607[] = {Value((num(X2_100271) - (({ Value t242608 = element(K_100252, (i_100270 + 2.0)); (num(t242608) - num(get(self, NM(188), SITE(154108)))); }) * q2_100273))), Value(Jmin(num(y_100254), (Y2_100272 + (num(element(K_100252, (i_100270 + 3.0))) * q2_100273))))}; invoke(t242606, NM(186), SITE(154109), t242607, uint32_t(2)); }); });
}
} }
(void)({ const Value t242609 = x_100250; invoke(t242609, NM(184), SITE(154110), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t242610 = 1.0; set(x_100250, NM(30), Value(t242610), SITE(154111)); t242610; });
(void)({ const Value t242611 = was_100258; set(x_100250, NM(238), t242611, SITE(154112)); t242611; });
return undefined;
}
// over_ 146842
Value w17072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100446 = c[0]; Value L3_100447 = c[1]; 
Value m3_100448 = get(self, NM(265), SITE(154593)); Value C6_100449 = get(self, NM(160), SITE(154594)); double x12_100450 = (num(get(C6_100449, NM(59), SITE(154595))) / 2.0); double hc_100451 = (num(get(C6_100449, NM(203), SITE(154596))) * 0.42); double R22_100452 = (({ double t243125 = Jpow(num(get(C6_100449, NM(59), SITE(154597))), 2.0); (t243125 + Jpow(num(get(C6_100449, NM(203), SITE(154598))), 2.0)); }) / 12.0); Value box10_100453 = listed({listed({Value((-x12_100450)), Value(0.25)}), listed({get(C6_100449, NM(727), SITE(154599)), Value(0.0)}), listed({get(C6_100449, NM(387), SITE(154600)), Value(0.0)}), listed({Value(x12_100450), Value(0.3)}), listed({Value(((-x12_100450) * 0.72)), Value((num(get(C6_100449, NM(203), SITE(154601))) * 0.72))}), listed({Value(((-x12_100450) * 0.25)), get(C6_100449, NM(203), SITE(154602))}), listed({Value((x12_100450 * 0.2)), get(C6_100449, NM(203), SITE(154603))}), listed({Value((x12_100450 * 0.8)), Value((num(get(C6_100449, NM(203), SITE(154604))) * 0.62))})}); double S37_100454 = std::sin(num(get(m3_100448, NM(558), SITE(154605)))); double K_100455 = std::cos(num(get(m3_100448, NM(558), SITE(154606))));
double low9_100456 = 1000000000.0; double at15_100457 = 0.0;
for (Walk t243126(box10_100453); t243126.next();) { const Value t243127 = listOf(t243126.now()); Value a2_100461 = element(t243127, 0.0); Value b_100462 = element(t243127, 1.0);
{
double y_100463 = ({ double t243128 = (num(a2_100461) * S37_100454); (t243128 + (num(b_100462) * K_100455)); });
if ((y_100463 < low9_100456)) {
{
(void)(low9_100456 = y_100463);
(void)(at15_100457 = ({ double t243129 = (num(a2_100461) * K_100455); (t243129 - (num(b_100462) * S37_100454)); }));
}
}
}
}
double cx_100458 = ((-hc_100451) * S37_100454); double d_100459 = (cx_100458 - at15_100457); Value was_100460 = get(self, NM(209), SITE(154607));
(void)({ const double t243130 = (-low9_100456); set(self, NM(802), Value(t243130), SITE(154608)); t243130; });
(void)({ const Value t243131 = m3_100448; const Value t243133 = get(t243131, NM(3602), SITE(154609)); const Value t243134 = add(t243133, Value(((((-G.G15_4725) * d_100459) / ((R22_100452 + (d_100459 * d_100459)) + ((hc_100451 * hc_100451) * 0.5))) * num(h4_100446)))); set(t243131, NM(3602), t243134, SITE(154610)); t243134; });
if ((!truthy(get(self, NM(919), SITE(154611))) && less(get(m3_100448, NM(558), SITE(154612)), Value(1.35), 0))) {
(void)({ const Value t243135 = m3_100448; const Value t243137 = get(t243135, NM(3602), SITE(154613)); const Value t243138 = add(t243137, Value((6.5 * num(h4_100446)))); set(t243135, NM(3602), t243138, SITE(154614)); t243138; });
}
if ((!equal(was_100460, ({ 0.0; undefined; })) && (std::fabs((at15_100457 - num(was_100460))) > 0.5))) {
{
(void)({ const Value t243139 = m3_100448; const Value t243141 = get(t243139, NM(3602), SITE(154615)); const double t243142 = (num(t243141) * 0.52); set(t243139, NM(3602), Value(t243142), SITE(154616)); t243142; });
if (less(get(m3_100448, NM(558), SITE(154617)), Value(1.2), 1)) {
{
(void)({ const double t243143 = 1.0; set(self, NM(919), Value(t243143), SITE(154618)); t243143; });
{ double i_100464 = 0.0;
for (; (i_100464 < 6.0); (i_100464 = (i_100464 + 1.0))) {
(void)({ const Value t243145 = L3_100447; ({ const Value t243146[] = {Value(5.0), ({ Value t243147 = get(m3_100448, NM(7), SITE(154619)); add(t243147, Value(at15_100457)); }), Value(0.05), Value((num(get(m3_100448, NM(2716), SITE(154620))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t243145, NM(946), SITE(154621), t243146, uint32_t(7)); }); });
} }
{ double i_100465 = 0.0;
for (; (i_100465 < 5.0); (i_100465 = (i_100465 + 1.0))) {
(void)({ const Value t243149 = L3_100447; ({ const Value t243150[] = {((i_100465 < 3.0) ? get(G.BIT_3862, NM(3234), SITE(154622)) : get(G.BIT_3862, NM(296), SITE(154623))), ({ Value t243151 = get(m3_100448, NM(7), SITE(154624)); add(t243151, Value(at15_100457)); }), Value(0.3), Value(({ Value t243153 = get(m3_100448, NM(2716), SITE(154625)); (num(t243153) * (0.4 + (0.5 * num(({ const Value t243152[] = {Value(i_100465)}; call(G.rand_4726, undefined, t243152, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t243154[] = {Value((i_100465 + 3.0))}; call(G.rand_4726, undefined, t243154, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t243155[] = {Value(i_100465)}; call(G.rand_4726, undefined, t243155, uint32_t(1)); }))))), Value(0.04)}; invoke(t243149, NM(3237), SITE(154626), t243150, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t243156 = at15_100457; set(self, NM(209), Value(t243156), SITE(154627)); t243156; });
(void)({ const Value t243157 = m3_100448; const Value t243159 = get(t243157, NM(558), SITE(154628)); const Value t243160 = add(t243159, Value((num(get(m3_100448, NM(3602), SITE(154629))) * num(h4_100446)))); set(t243157, NM(558), t243160, SITE(154630)); t243160; });
(void)({ const Value t243161 = m3_100448; const Value t243163 = get(t243161, NM(3602), SITE(154631)); const double t243164 = (num(t243163) * (1.0 - (0.6 * num(h4_100446)))); set(t243161, NM(3602), Value(t243164), SITE(154632)); t243164; });
(void)({ const double t243167 = Jmax(0.0, ({ Value t243166 = get(m3_100448, NM(2716), SITE(154633)); (num(t243166) - (({ double t243165 = (truthy(get(self, NM(919), SITE(154634))) ? 0.42 : 0.05); (t243165 * G.G15_4725); }) * num(h4_100446))); })); set(m3_100448, NM(2716), Value(t243167), SITE(154635)); t243167; });
(void)({ const Value t243168 = m3_100448; const Value t243170 = get(t243168, NM(7), SITE(154636)); const Value t243171 = add(t243170, Value((num(get(m3_100448, NM(2716), SITE(154637))) * num(h4_100446)))); set(t243168, NM(7), t243171, SITE(154638)); t243171; });
return undefined;
}
// function 147763
Value w17163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101039 = c[0]; Value i_101040 = c[1]; Value L3_101041 = c[2]; 
return Value(!truthy(({ const Value t244788 = get(G.HUD_66, NM(2409), SITE(156267)); ({ const Value t244789[] = {(equal(element(q2_101039, 0.0), TX(4959)) ? TX(5141) : element(listed({TX(5166), TX(2820), TX(2782), TX(290)}), i_101040))}; invoke(t244788, NM(306), SITE(156268), t244789, uint32_t(1)); }); })));
}
// function 148570
Value w17240(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_101288 = c.fn->held_()[0]; const Value cars6_101287 = c.fn->held_()[1];  Value e_101291 = c[0]; 
Value d_101292 = get(e_101291, NM(587), SITE(156983));
if ((({ Value t245544 = get(d_101292, NM(141), SITE(156984)); !equal(t245544, get(self, NM(141), SITE(156985))); }) || ({ Value t245545 = get(d_101292, NM(214), SITE(156986)); !equal(t245545, get(self, NM(214), SITE(156987))); }))) {
return undefined;
}
if (truthy(get(d_101292, NM(1004), SITE(156988)))) {
{
(void)({ const Value t245546 = store5_101288; ({ const Value t245547[] = {add(TX(13972), get(d_101292, NM(141), SITE(156989))), made(SHAPE(2331), {get(d_101292, NM(214), SITE(156990)), get(d_101292, NM(2003), SITE(156991))})}; invoke(t245546, NM(200), SITE(156992), t245547, uint32_t(2)); }); });
(void)({ const Value t245548 = null; set(self, NM(942), t245548, SITE(156993)); t245548; });
(void)({ const Value t245549 = get(self, NM(3636), SITE(156994)); invoke(t245549, NM(3662), SITE(156995), nullptr, uint32_t(0)); });
(void)({ const Value t245550 = self; invoke(t245550, NM(3661), SITE(156996), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_101292, NM(2003), SITE(156997)), NM(0), SITE(156998)), SITE(156999)), Value(1.0), 1)) {
{
(void)({ const Value t245551 = get(d_101292, NM(2003), SITE(157000)); set(self, NM(942), t245551, SITE(157001)); t245551; });
(void)({ const Value t245552 = get(self, NM(513), SITE(157002)); ({ const Value t245553[] = {({ const Value t245554 = self; invoke(t245554, NM(1072), SITE(157003), nullptr, uint32_t(0)); }), get(element(cars6_101287, get(d_101292, NM(141), SITE(157004))), NM(2003), SITE(157005)), get(d_101292, NM(2003), SITE(157006))}; invoke(t245552, NM(200), SITE(157007), t245553, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 148675
Value w17253(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_101310 = c.fn->held_()[1];  Value e_101333 = c[0]; 
if (({ Value t245627 = get(e_101333, NM(2425), SITE(157067)); equal(t245627, id_101293->v); })) {
(void)({ const Value t245628[] = {Value(false)}; call(end_101310, undefined, t245628, uint32_t(1)); });
}
return undefined;
}
// db 149124
Value w17301(const Call& c) { (void)c;     Value x_101472 = c[0]; 
return Value(Jpow(10.0, (num(x_101472) / 20.0)));
}
// function 149569
Value w17334(const Call& c) { Globals& G = *now_; (void)c;     Value v_101544 = c[0]; 
return ({ const Value t246615 = get(v_101544, NM(229), SITE(158039)); !truthy(t246615) ? t246615 : Value(!truthy(({ const Value t246613 = G.SAD_4816; ({ const Value t246614[] = {get(v_101544, NM(2171), SITE(158040))}; invoke(t246613, NM(58), SITE(158041), t246614, uint32_t(1)); }); }))); });
}
// function 150167
Value w17418(const Call& c) { (void)c;     Value e_101816 = c[0]; 
return Value(({ double t247660 = (({ double t247659 = ({ Value t247656 = ({ const Value t247652 = e_101816; ({ const Value t247653[] = {TX(1934), TX(1882)}; invoke(t247652, NM(54), SITE(159037), t247653, uint32_t(2)); }); }); (num(t247656) * num(({ const Value t247654 = e_101816; ({ const Value t247655[] = {Value((-2.0)), Value(4.0)}; invoke(t247654, NM(405), SITE(159038), t247655, uint32_t(2)); }); }))); }); (t247659 * num(({ const Value t247657 = e_101816; ({ const Value t247658[] = {Value(18.0), Value(128.0)}; invoke(t247657, NM(422), SITE(159039), t247658, uint32_t(2)); }); }))); }) * 0.9); (t247660 * double(less(get(e_101816, NM(203), SITE(159040)), Value(1700.0), 0))); }));
}
// function 150177
Value w17428(const Call& c) { (void)c;     Value e_101826 = c[0]; 
return Value((({ Value t247747 = ({ const Value t247743 = get(e_101826, NM(1657), SITE(159080)); truthy(t247743) ? t247743 : ({ const Value t247741 = e_101826; ({ const Value t247742[] = {TX(66)}; invoke(t247741, NM(54), SITE(159081), t247742, uint32_t(1)); }); }); }); (num(t247747) * num(({ Value t247746 = ({ Value t247745 = ({ Value t247744 = get(e_101826, NM(3774), SITE(159082)); add(t247744, get(e_101826, NM(3773), SITE(159083))); }); add(t247745, Value((0.3 * num(get(e_101826, NM(293), SITE(159084)))))); }); add(t247746, Value((0.3 * num(get(e_101826, NM(352), SITE(159085)))))); }))); }) * 0.35));
}
// function 150241
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value e_101886 = c[0]; 
return Value(({ Value t248199 = ({ const Value t248196[] = {e_101886, TX(14156), TX(1982), TX(14159)}; call(G.at13_4830, undefined, t248196, uint32_t(4)); }); (num(t248199) * num(({ Value t248198 = ({ Value t248197 = get(e_101886, NM(352), SITE(159302)); add(t248197, Value((0.7 * num(get(e_101886, NM(3774), SITE(159303)))))); }); add(t248198, Value((0.06 * num(get(e_101886, NM(293), SITE(159304)))))); }))); }));
}
// function 150874
Value w17815(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0];  Value k2_102319 = c[0]; 
return Value((!truthy(get(r_102304, NM(696), SITE(160846))) || ({ Value t250720 = ({ const Value t250718 = k2_102319; ({ const Value t250719[] = {regex(TX(14193), ""), TX(2)}; invoke(t250718, NM(1573), SITE(160847), t250719, uint32_t(2)); }); }); equal(t250720, get(r_102304, NM(696), SITE(160848))); })));
}
// do 150997
Value w17837(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_102392 = c.fn->held_()[0]; const Value C6_102374 = c.fn->held_()[1]; const Value L3_102395 = c.fn->held_()[2]; const Value rate_102394 = c.fn->held_()[3];   
return ({ const Value t250903 = get(self, NM(143), SITE(161008)); ({ const Value t250904[] = {made(SHAPE(2371), {k_102392, TX(14125), get(C6_102374, NM(78), SITE(161009)), get(C6_102374, NM(139), SITE(161010)), Value(25.0), Value(({ Value t250908 = ({ const Value t250905 = self; ({ const Value t250906[] = {L3_102395, get(C6_102374, NM(78), SITE(161011)), get(C6_102374, NM(139), SITE(161012)), Value(25.0)}; invoke(t250905, NM(3800), SITE(161013), t250906, uint32_t(4)); }); }); (num(t250908) - (0.8 * num(({ const Value t250907 = self; invoke(t250907, NM(1305), SITE(161014), nullptr, uint32_t(0)); })))); })), rate_102394})}; invoke(t250903, NM(1037), SITE(161015), t250904, uint32_t(1)); }); });
}
// pick 151682
Value w17901(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_102668 = ({ const Value t251967 = self; Value t251966 = get(t251967, NM(1976), SITE(162015)); if (!truthy(t251966)) { t251966 = Value(object()); set(t251967, NM(1976), t251966, SITE(162016)); } t251966; }); Value L3_102669 = ({ const Value t251970 = ({ const Value t251968 = global(NM(51), SITE(162017)); ({ const Value t251969[] = {get(self, NM(3816), SITE(162018))}; invoke(t251968, NM(469), SITE(162019), t251969, uint32_t(1)); }); }); ({ const Value t251971[] = {Value(function(w17902, "", 1, {self}, 2))}; invoke(t251970, NM(53), SITE(162020), t251971, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_102669, SITE(162021)))) {
return null;
}
Value old3_102670 = ({ const Value t251972 = L3_102669; ({ const Value t251973[] = {Value(function(w17903, "", 1, {H6_102668}, 2))}; invoke(t251972, NM(53), SITE(162022), t251973, uint32_t(1)); }); }); double base10_102671 = num((truthy(lengthOf(old3_102670, SITE(162026))) ? ({ const Value t251974 = global(NM(14), SITE(162023)); ({ Arr* t251975 = array(1); spread(t251975, ({ const Value t251976 = old3_102670; ({ const Value t251977[] = {Value(function(w17904, "", 1, {H6_102668}, 2))}; invoke(t251976, NM(16), SITE(162024), t251977, uint32_t(1)); }); })); const Value t251975r = invoke(t251974, NM(252), SITE(162025), t251975->a, uint32_t(t251975->n)); keep(t251975); t251975r; }); }) : Value(0.0)));
for (Walk t251978(L3_102669); t251978.next();) { Value k2_102682 = t251978.now();
(void)({ const Value t251980 = H6_102668; const Value t251981 = k2_102682; Value t251979 = element(t251980, t251981); if (!truthy(t251979)) { t251979 = listed({Value(base10_102671), Value(0.0)}); put(t251980, t251981, t251979); } t251979; });
}
double few2_102672 = num(({ const Value t251982 = global(NM(14), SITE(162027)); ({ Arr* t251983 = array(1); spread(t251983, ({ const Value t251984 = L3_102669; ({ const Value t251985[] = {Value(function(w17905, "", 1, {H6_102668}, 2))}; invoke(t251984, NM(16), SITE(162028), t251985, uint32_t(1)); }); })); const Value t251983r = invoke(t251982, NM(252), SITE(162029), t251983->a, uint32_t(t251983->n)); keep(t251983); t251983r; }); })); Value late3_102673 = ({ const Value t251991 = ({ const Value t251989 = ({ const Value t251987 = ({ Arr* t251986 = array(1); spread(t251986, L3_102669); Value{t251986}; }); ({ const Value t251988[] = {Value(function(w17906, "", 1, {H6_102668}, 2))}; invoke(t251987, NM(53), SITE(162030), t251988, uint32_t(1)); }); }); ({ const Value t251990[] = {Value(function(w17907, "", 2, {H6_102668}, 2))}; invoke(t251989, NM(68), SITE(162031), t251990, uint32_t(1)); }); }); ({ const Value t251992[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L3_102669, SITE(162032))) / 3.0)) | i32(0.0))))}; invoke(t251991, NM(232), SITE(162033), t251992, uint32_t(2)); }); }); Value F7_102674 = ({ const Value t251993 = L3_102669; ({ const Value t251994[] = {Value(function(w17908, "", 1, {H6_102668, Value(few2_102672)}, 2))}; invoke(t251993, NM(53), SITE(162034), t251994, uint32_t(1)); }); }); Value G17_102675 = ({ const Value t251995 = F7_102674; ({ const Value t251996[] = {Value(function(w17909, "", 1, {late3_102673}, 2))}; invoke(t251995, NM(53), SITE(162035), t251996, uint32_t(1)); }); }); Value N8_102676 = ({ const Value t251997 = F7_102674; ({ const Value t251998[] = {Value(function(w17910, "", 1, {late3_102673}, 2))}; invoke(t251997, NM(53), SITE(162036), t251998, uint32_t(1)); }); });
Value from3_102677 = (truthy(lengthOf(G17_102675, SITE(162038))) ? G17_102675 : (truthy(lengthOf(N8_102676, SITE(162037))) ? N8_102676 : F7_102674)); Value k_102678 = element(from3_102677, double(i32(({ Value t252000 = ({ const Value t251999 = self; invoke(t251999, NM(1305), SITE(162039), nullptr, uint32_t(0)); }); (num(t252000) * num(lengthOf(from3_102677, SITE(162040)))); })) | i32(0.0)));
(void)({ const Value t252003 = listed({Value((few2_102672 + 1.0)), ({ const Value t252002 = add(({ const Value t252001 = get(H6_102668, NM(54), SITE(162041)); truthy(t252001) ? t252001 : Value(0.0); }), Value(1.0)); set(H6_102668, NM(54), t252002, SITE(162042)); t252002; })}); put(H6_102668, k_102678, t252003); t252003; });
(void)({ Value t252005; t252005 = ({ const Value t252006 = self; const Value t252007 = get(t252006, NM(2935), SITE(162043)); if (t252007.none()) goto L252004; ({ const Value t252008[] = {H6_102668}; call(t252007, t252006, t252008, uint32_t(1)); }); }); L252004: t252005; });
return k_102678;
}
// function 151830
Value w17927(const Call& c) { (void)c;      
return null;
}
// function 152096
Value w17949(const Call& c) { (void)c;   const Value old3_102856 = c.fn->held_()[0]; const Value o2_102857 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252636 = old3_102856; invoke(t252636, NM(3672), SITE(162705), nullptr, uint32_t(0)); });
(void)({ const Value t252637 = o2_102857; invoke(t252637, NM(3672), SITE(162706), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252635) { (void)t252635; 
} }
return undefined;
}
// function 152135
Value w17952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102875 = c[0]; 
return Value(({ Value t252700 = get(element(get(self, NM(3816), SITE(162772)), q2_102875), NM(79), SITE(162773)); equal(t252700, get(self, NM(79), SITE(162774))); }));
}
// mix15 152383
Value w17976(const Call& c) { (void)c;     Value l_103003 = c[0]; Value rnd5_103004 = c[1]; 
(void)(l_103003 = ({ Arr* t253057 = array(1); spread(t253057, l_103003); Value{t253057}; }));
{ Value i_103005 = lengthOf(l_103003, SITE(163093));
for (; less(i_103005, Value(1.0), 1); ) {
{
double j_103006 = double(i32(({ Value t253060 = call(rnd5_103004, undefined, nullptr, uint32_t(0)); (num(t253060) * ({ const double t253059 = num(i_103005); i_103005 = Value((t253059 - 1.0)); t253059; })); })) | i32(0.0));
(void)({ const Value t253061 = listed({element(l_103003, j_103006), ({ Value t253066 = l_103003; element(t253066, i_103005); })}); const Value t253062 = listOf(t253061); ({ Value t253064 = l_103003; ({ const Value t253063 = element(t253062, 0.0); put(t253064, i_103005, t253063); t253063; }); }); ({ const Value t253065 = element(t253062, 1.0); put(l_103003, Value(j_103006), t253065); t253065; }); t253061; });
}
} }
return l_103003;
}
// function 152837
Value w18053(const Call& c) { (void)c;   const Value lim9_103222 = c.fn->held_()[0];  Value c2_103240 = c[0]; 
return Value(({ Value t253772 = get(c2_103240, NM(595), SITE(163667)); less(t253772, add(lim9_103222, Value(0.001)), 2); }));
}
// function 152920
Value w18085(const Call& c) { (void)c;     Value c2_103305 = c[0]; 
return (equal(Value(kindOf(c2_103305)), TX(1839)) ? c2_103305 : get(c2_103305, NM(50), SITE(163822)));
}
// hush 152977
Value w18104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254098 = get(self, NM(203), SITE(163924)); ({ const Value t254099[] = {TX(3041)}; invoke(t254098, NM(2387), SITE(163925), t254099, uint32_t(1)); }); });
(void)({ const double t254100 = 0.0; set(self, NM(1077), Value(t254100), SITE(163926)); t254100; });
(void)({ const Value t254101 = self; invoke(t254101, NM(1878), SITE(163927), nullptr, uint32_t(0)); });
return undefined;
}
// function 153322
Value w18136(const Call& c) { (void)c;     Value q2_103476 = c[0]; 
return Value(less(lengthOf(({ const Value t254471 = q2_103476; ({ const Value t254472[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t254471, NM(53), SITE(164372), t254472, uint32_t(1)); }); }), SITE(164373)), Value(9.0), 1));
}
// hose 153836
Value w18165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103710 = c[0]; Value before2_103711 = c[1]; 
const Value t255153 = get(self, NM(188), SITE(164840)); needObject(t255153); Value k_103712 = get(t255153, NM(164), SITE(164841)); Value X_103713 = get(t255153, NM(114), SITE(164842)); Value g_103714 = get(get(self, NM(188), SITE(164843)), NM(8), SITE(164844)); Value A3_103715 = ({ Value t255154 = G.ART_971; element(t255154, get(self, NM(141), SITE(164845))); }); Value E2_103716 = ({ Value t255156; t255156 = ({ const Value t255157 = get(A3_103715, NM(603), SITE(164846)); if (t255157.none()) goto L255155; element(t255157, 0.0); }); L255155: t255156; });
if ((!truthy(E2_103716) || equal(get(get(self, NM(2067), SITE(164847)), NM(57), SITE(164848)), TX(144)))) {
return undefined;
}
bool tall2_103717 = less(get(E2_103716, NM(8), SITE(164849)), Value(1.6), 1); bool side7_103718 = (!tall2_103717 && ({ Value t255158 = get(E2_103716, NM(7), SITE(164850)); less(t255158, add(get(A3_103715, NM(665), SITE(164851)), Value(0.5)), 1); })); double shake_103719 = (({ double t255159 = std::sin((num(get(self, NM(154), SITE(164852))) * 47.0)); (t255159 * num(get(self, NM(738), SITE(164853)))); }) * 0.5); double r_103721 = Jmax(5.0, (0.17 * num(k_103712)));
if (truthy(({ const Value t255160[] = {get(self, NM(141), SITE(164854))}; call(G.stubs_1858, undefined, t255160, uint32_t(1)); }))) {
{
if (truthy(before2_103711)) {
return undefined;
}
Value l_103733 = ({ const Value t255161[] = {get(self, NM(141), SITE(164855))}; call(G.pipesOf2_1857, undefined, t255161, uint32_t(1)); }); Value m3_103734 = ({ const Value t255162[] = {Value((num(({ Value t255165 = get(element(l_103733, 0.0), NM(7), SITE(164856)); add(t255165, get(({ const Value t255163 = l_103733; ({ const Value t255164[] = {Value((-1.0))}; invoke(t255163, NM(54), SITE(164857), t255164, uint32_t(1)); }); }), NM(7), SITE(164858))); })) / 2.0))}; call(X_103713, undefined, t255162, uint32_t(1)); }); double y2_103735 = (num(g_103714) - (1.36 * num(k_103712))); double b2_103736 = ({ double t255169 = ((({ Value t255168 = get(({ const Value t255166 = l_103733; ({ const Value t255167[] = {Value((-1.0))}; invoke(t255166, NM(54), SITE(164859), t255167, uint32_t(1)); }); }), NM(7), SITE(164860)); (num(t255168) - num(get(element(l_103733, 0.0), NM(7), SITE(164861)))); }) / 2.0) * num(k_103712)); (t255169 + (0.16 * num(k_103712))); });
(void)f18166(Value(function(w18168, "", 0, {x_103710, m3_103734, Value(y2_103735), k_103712, Value(shake_103719)}, 2)), (r_103721 * 1.3), x_103710, k_103712);
(void)({ const Value t255170 = TX(3959); set(x_103710, NM(27), t255170, SITE(164862)); t255170; });
(void)({ const Value t255171 = G.INK8_4908; set(x_103710, NM(179), t255171, SITE(164863)); t255171; });
(void)({ const double t255172 = 1.0; set(x_103710, NM(183), Value(t255172), SITE(164864)); t255172; });
(void)({ const Value t255173 = x_103710; invoke(t255173, NM(180), SITE(164865), nullptr, uint32_t(0)); });
(void)({ const Value t255174 = x_103710; ({ const Value t255175[] = {Value((num(m3_103734) - b2_103736)), Value(y2_103735)}; invoke(t255174, NM(187), SITE(164866), t255175, uint32_t(2)); }); });
(void)({ const Value t255176 = x_103710; ({ const Value t255177[] = {Value((num(m3_103734) - b2_103736)), Value((y2_103735 - (0.06 * num(k_103712))))}; invoke(t255176, NM(186), SITE(164867), t255177, uint32_t(2)); }); });
(void)({ const Value t255178 = x_103710; ({ const Value t255179[] = {Value((num(m3_103734) - (0.14 * num(k_103712)))), Value((y2_103735 - (0.36 * num(k_103712))))}; invoke(t255178, NM(186), SITE(164868), t255179, uint32_t(2)); }); });
(void)({ const Value t255180 = x_103710; ({ const Value t255181[] = {add(m3_103734, Value((0.14 * num(k_103712)))), Value((y2_103735 - (0.36 * num(k_103712))))}; invoke(t255180, NM(186), SITE(164869), t255181, uint32_t(2)); }); });
(void)({ const Value t255182 = x_103710; ({ const Value t255183[] = {add(m3_103734, Value(b2_103736)), Value((y2_103735 - (0.06 * num(k_103712))))}; invoke(t255182, NM(186), SITE(164870), t255183, uint32_t(2)); }); });
(void)({ const Value t255184 = x_103710; ({ const Value t255185[] = {add(m3_103734, Value(b2_103736)), Value(y2_103735)}; invoke(t255184, NM(186), SITE(164871), t255185, uint32_t(2)); }); });
(void)({ const Value t255186 = x_103710; invoke(t255186, NM(185), SITE(164872), nullptr, uint32_t(0)); });
(void)({ const Value t255187 = x_103710; invoke(t255187, NM(182), SITE(164873), nullptr, uint32_t(0)); });
(void)({ const Value t255188 = x_103710; invoke(t255188, NM(184), SITE(164874), nullptr, uint32_t(0)); });
(void)({ const Value t255189 = TX(14306); set(x_103710, NM(27), t255189, SITE(164875)); t255189; });
(void)({ const Value t255190 = x_103710; ({ const Value t255191[] = {Value((num(m3_103734) - b2_103736)), Value((y2_103735 - (0.06 * num(k_103712)))), Value((2.0 * b2_103736)), Value((0.06 * num(k_103712)))}; invoke(t255190, NM(46), SITE(164876), t255191, uint32_t(4)); }); });
return undefined;
}
}
if (equal(Value(side7_103718), before2_103711)) {
return undefined;
}
if (side7_103718) {
{
double d_103737 = (({ Value t255192 = get(E2_103716, NM(7), SITE(164877)); less(t255192, add(get(element(get(A3_103715, NM(588), SITE(164878)), 0.0), NM(158), SITE(164879)), Value(0.62)), 0); }) ? (-1.0) : 1.0); double a3_103738 = ({ Value t255194 = ({ const Value t255193[] = {get(E2_103716, NM(7), SITE(164880))}; call(X_103713, undefined, t255193, uint32_t(1)); }); (num(t255194) - ((0.1 * d_103737) * num(k_103712))); }); double y2_103739 = (num(g_103714) - (num(get(E2_103716, NM(8), SITE(164881))) * num(k_103712)));
(void)f18166(Value(function(w18169, "", 0, {x_103710, Value(a3_103738), Value(d_103737), k_103712, Value(y2_103739), Value(shake_103719), g_103714}, 2)), (r_103721 * 0.85), x_103710, k_103712);
(void)f18167(Value(a3_103738), y2_103739, ((d_103737 > 0.0) ? 0.0 : M_PI), x_103710, k_103712, r_103721);
(void)({ const Value t255195 = TX(13890); set(x_103710, NM(27), t255195, SITE(164882)); t255195; });
(void)({ const Value t255196 = G.INK8_4908; set(x_103710, NM(179), t255196, SITE(164883)); t255196; });
(void)({ const Value t255197 = x_103710; invoke(t255197, NM(180), SITE(164884), nullptr, uint32_t(0)); });
(void)({ const Value t255198 = x_103710; ({ const Value t255199[] = {Value((a3_103738 - (((d_103737 > 0.0) ? 0.5 : (-0.22)) * num(k_103712)))), Value((num(g_103714) - (0.05 * num(k_103712)))), Value((0.28 * num(k_103712))), Value((0.06 * num(k_103712)))}; invoke(t255198, NM(245), SITE(164885), t255199, uint32_t(4)); }); });
(void)({ const Value t255200 = x_103710; invoke(t255200, NM(182), SITE(164886), nullptr, uint32_t(0)); });
(void)({ const Value t255201 = x_103710; invoke(t255201, NM(184), SITE(164887), nullptr, uint32_t(0)); });
return undefined;
}
}
if (tall2_103717) {
{
Value a3_103740 = ({ const Value t255202[] = {get(E2_103716, NM(7), SITE(164888))}; call(X_103713, undefined, t255202, uint32_t(1)); }); double y2_103741 = (num(g_103714) - (num(add(get(E2_103716, NM(8), SITE(164889)), Value(0.14))) * num(k_103712)));
(void)f18166(Value(function(w18170, "", 0, {x_103710, a3_103740, Value(y2_103741), k_103712, Value(shake_103719)}, 2)), (r_103721 * 1.3), x_103710, k_103712);
(void)f18167(a3_103740, y2_103741, ((-M_PI) / 2.0), x_103710, k_103712, r_103721);
return undefined;
}
}
double a2_103723 = ({ Value t255205 = ({ const Value t255203[] = {Value(({ Value t255204 = get(E2_103716, NM(7), SITE(164890)); Jmin(num(t255204), num(get(A3_103715, NM(665), SITE(164891)))); }))}; call(X_103713, undefined, t255203, uint32_t(1)); }); (num(t255205) - (0.1 * num(k_103712))); }); double y_103724 = (num(g_103714) - (num(get(E2_103716, NM(8), SITE(164892))) * num(k_103712))); double b_103725 = (a2_103723 - (0.72 * num(k_103712)));
(void)f18166(Value(function(w18171, "", 0, {x_103710, Value(a2_103723), k_103712, Value(y_103724), Value(b_103725), Value(shake_103719)}, 2)), r_103721, x_103710, k_103712);
(void)({ const Value t255206 = G.STEEL9_4911; set(x_103710, NM(179), t255206, SITE(164893)); t255206; });
(void)({ const double t255207 = Jmax(1.2, (0.035 * num(k_103712))); set(x_103710, NM(183), Value(t255207), SITE(164894)); t255207; });
(void)({ const Value t255208 = x_103710; invoke(t255208, NM(180), SITE(164895), nullptr, uint32_t(0)); });
(void)({ const Value t255209 = x_103710; ({ const Value t255210[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value((y_103724 + (0.05 * num(k_103712))))}; invoke(t255209, NM(187), SITE(164896), t255210, uint32_t(2)); }); });
(void)({ const Value t255211 = x_103710; ({ const Value t255212[] = {Value((a2_103723 - (0.17 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255211, NM(186), SITE(164897), t255212, uint32_t(2)); }); });
(void)({ const Value t255213 = x_103710; ({ const Value t255214[] = {Value((a2_103723 - (0.32 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255213, NM(187), SITE(164898), t255214, uint32_t(2)); }); });
(void)({ const Value t255215 = x_103710; ({ const Value t255216[] = {Value((a2_103723 - (0.02 * num(k_103712)))), Value((num(g_103714) - 1.0))}; invoke(t255215, NM(186), SITE(164899), t255216, uint32_t(2)); }); });
(void)({ const Value t255217 = x_103710; invoke(t255217, NM(184), SITE(164900), nullptr, uint32_t(0)); });
(void)f18167(Value(a2_103723), y_103724, 0.0, x_103710, k_103712, r_103721);
return undefined;
}
// glow 155071
Value w18303(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t257171 = get(self, NM(1130), SITE(166517)); needObject(t257171); Value c2_104513 = get(t257171, NM(160), SITE(166518)); Value lit7_104514 = get(t257171, NM(225), SITE(166519)); Value thick_104515 = get(t257171, NM(1141), SITE(166520));
if (truthy(({ const bool t257175 = less(lit7_104514, Value(0.04), 0); t257175 ? Value(t257175) : ({ Value t257173; t257173 = ({ const Value t257174 = get(get(self, NM(1130), SITE(166521)), NM(1810), SITE(166522)); if (t257174.none()) goto L257172; get(t257174, NM(279), SITE(166523)); }); L257172: t257173; }); }))) {
return undefined;
}
double h4_104516 = Jmin(1.0, (0.35 + (num(thick_104515) * 2.5)));
for (Walk t257176(({ const Value t257178 = get(self, NM(3888), SITE(166524)); truthy(t257178) ? t257178 : Value(array()); })); t257176.next();) { const Value t257177 = listOf(t257176.now()); Value x_104517 = element(t257177, 0.0); Value y_104518 = element(t257177, 1.0); Value e_104519 = element(t257177, 2.0);
{
(void)({ Value t257181 = add(y_104518, Value(1.0)); double t257182 = (13.0 + (24.0 * num(thick_104515))); double t257183 = (11.0 + (20.0 * num(thick_104515))); Value t257184 = (truthy(e_104519) ? ({ const Value t257179 = get(e_104519, NM(160), SITE(166525)); ({ const Value t257180[] = {Value(function(w18304, "", 1, {}, 2))}; invoke(t257179, NM(16), SITE(166526), t257180, uint32_t(1)); }); }) : G.LAMP7_4921); f1856(c2_104513, x_104517, t257181, Value(t257182), Value(t257183), t257184, Value(((0.5 * num(lit7_104514)) * h4_104516))); });
(void)({ const Value t257186 = ({ const Value t257185[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_104514}; call(G.css2_1896, undefined, t257185, uint32_t(2)); }); set(c2_104513, NM(27), t257186, SITE(166527)); t257186; });
(void)({ const Value t257187 = c2_104513; ({ const Value t257188[] = {Value((num(x_104517) - 4.0)), Value((num(y_104518) - 1.0)), Value(8.0), Value(2.0)}; invoke(t257187, NM(46), SITE(166528), t257188, uint32_t(4)); }); });
}
}
return undefined;
}
// function 155179
Value w18318(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104584 = c[0]; 
return Value((less(get(q2_104584, NM(78), SITE(166829)), s2_104556, 1) && (equal(get(q2_104584, NM(57), SITE(166830)), TX(41)) || ({ double t257438 = (num(get(q2_104584, NM(78), SITE(166831))) - num(s2_104556)); less(Value(t257438), ({ Value t257437 = get(G.REST4_4935, NM(407), SITE(166832)); add(t257437, get(G.STOP_813, NM(131), SITE(166833))); }), 0); }))));
}
// function 155179
Value w18322(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104590 = c[0]; 
return Value(({ double t257441 = std::fabs((num(s2_104556) - num(get(q2_104590, NM(78), SITE(166839))))); less(Value(t257441), add(get(G.STOP_813, NM(131), SITE(166840)), Value(5.0)), 2); }));
}
// note2 156339
Value w18411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104945 = c[0]; Value long4_104946 = c[1]; 
(void)({ const Value t258854 = made(SHAPE(2505), {k_104945, get(self, NM(154), SITE(168423)), long4_104946}); set(self, NM(110), t258854, SITE(168424)); t258854; });
return undefined;
}
// beside 156474
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104998 = c[0]; 
return ({ const Value t259048 = ({ const Value t259046 = ({ const Value t259045 = get(f3_104998, NM(326), SITE(168700)); !truthy(t259045) ? t259045 : Value(!truthy(get(f3_104998, NM(399), SITE(168701)))); }); !truthy(t259046) ? t259046 : get(self, NM(1760), SITE(168702)); }); !truthy(t259048) ? t259048 : Value(equal(get(({ const Value t259047 = get(self, NM(3636), SITE(168703)); invoke(t259047, NM(3921), SITE(168704), nullptr, uint32_t(0)); }), NM(881), SITE(168705)), Value(0.0))); });
}
// d 156598
double f18442(Value m4_105153, bool mph_105043) { 
return (num(m4_105153) / (mph_105043 ? 1609.34 : 1000.0));
}
// moved 158845
Value w18629(const Call& c) { (void)c;     Value x_105856 = c[0]; 
return Value(!!truthy(get(get(get(x_105856, NM(78), SITE(171049)), NM(2062), SITE(171050)), NM(49), SITE(171051))));
}
// tease 158976
Value w18667(const Call& c) { (void)c;      
return TX(14716);
}
// then 159138
Value w18715(const Call& c) { (void)c;     Value x_105933 = c[0]; Value k_105934 = c[1]; 
return (equal(k_105934, TX(3029)) ? listed({listed({TX(2), TX(14917)}), listed({TX(327), TX(14902)}), listed({TX(3032), TX(14918), TX(14788)}), listed({TX(3032), TX(14919), TX(14788)}), listed({TX(2), TX(14920)})}) : ({ Arr* t261452 = array(5); spread(t261452, (equal(k_105934, TX(3406)) ? listed({listed({TX(3032), TX(14921), TX(14922)})}) : listed({listed({TX(2), TX(14923)})}))); t261452->push(listed({TX(327), TX(14924)})); t261452->push(listed({TX(2), TX(14925)})); t261452->push(listed({TX(2), TX(14926), TX(14927)})); spread(t261452, (truthy(get(get(x_105933, NM(202), SITE(171124)), NM(75), SITE(171125))) ? listed({listed({TX(327), TX(14928)}), listed({TX(2), TX(14929)}), listed({TX(2), TX(14930)}), listed({TX(327), TX(14931)}), listed({TX(3032), TX(14932), TX(14933)}), listed({TX(2), TX(14934)})}) : listed({listed({TX(327), TX(14928)}), listed({TX(2), TX(14935)}), listed({TX(327), TX(14936)}), listed({TX(2), TX(14937)}), listed({TX(327), TX(14938)}), listed({TX(3032), TX(14939), TX(2132)}), listed({TX(2), TX(14940)})}))); Value{t261452}; }));
}
// none 159555
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_106054 = c[0]; Value D10_106055 = c[1]; 
Value was_106056 = ({ const Value t261551[] = {x_106054}; call(G.moved_5036, undefined, t261551, uint32_t(1)); });
if (!truthy(get(get(get(x_106054, NM(78), SITE(171279)), NM(2062), SITE(171280)), NM(76), SITE(171281)))) {
(void)({ const Value t261552 = TX(3037); set(get(get(x_106054, NM(78), SITE(171282)), NM(2062), SITE(171283)), NM(76), t261552, SITE(171284)); t261552; });
}
if (!truthy(was_106056)) {
(void)({ const Value t261553 = D10_106055; ({ const Value t261554[] = {get(x_106054, NM(78), SITE(171285))}; invoke(t261553, NM(2578), SITE(171286), t261554, uint32_t(1)); }); });
}
return (truthy(was_106056) ? TX(15393) : glue({TX(15394), G.FOOT3_5031, TX(15395)}));
}
// function 159727
Value w18891(const Call& c) { (void)c;     Value x_106102 = c[0]; 
return Value((equal(get(get(get(x_106102, NM(78), SITE(171391)), NM(2062), SITE(171392)), NM(76), SITE(171393)), TX(3035)) || equal(get(get(get(x_106102, NM(78), SITE(171394)), NM(2062), SITE(171395)), NM(76), SITE(171396)), TX(2470))));
}
// marked 160086
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value i_106184 = c[0]; 
return ({ const Value t261677 = ({ Value t261676 = made(SHAPE(2537), {TX(7588), TX(15556)}); element(t261676, ({ const Value t261675[] = {i_106184}; call(G.kindOf7_5083, undefined, t261675, uint32_t(1)); })); }); truthy(t261677) ? t261677 : TX(3856); });
}
// kindsFor 160096
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value i_106191 = c[0]; 
return ({ const Value t261685 = ({ Value t261684 = made(SHAPE(2538), {listed({TX(3087)}), listed({TX(3087), TX(3099)}), listed({TX(2452), TX(3102)})}); element(t261684, get(element(G.CARS4_5070, i_106191), NM(57), SITE(171449))); }); truthy(t261685) ? t261685 : listed({TX(3087), TX(3099), TX(2452), TX(3102)}); });
}
// jobOf 160136
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value j_106203 = c[0]; Value i_106204 = c[1]; 
return ({ const Value t261722 = ({ const Value t261720[] = {element(G.JOBS_5240, j_106203), i_106204}; call(G.worded_5101, undefined, t261720, uint32_t(2)); }); truthy(t261722) ? t261722 : ({ const Value t261721[] = {j_106203, i_106204}; call(G.faultOf_5102, undefined, t261721, uint32_t(2)); }); });
}
// fuelBill 160524
Value w19049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106393 = c[0]; Value car3_106394 = c[1]; Value km_106395 = c[2]; Value land2_106396 = c[3]; 
return Value(Jround(({ double t262088 = ((num(km_106395) * num(({ const Value t262086[] = {get(car3_106394, NM(141), SITE(171720))}; call(G.thirst2_5208, undefined, t262086, uint32_t(1)); }))) / 100.0); (t262088 * num(({ const Value t262087[] = {s2_106393, land2_106396}; call(G.fuelPrice_5207, undefined, t262087, uint32_t(2)); }))); })));
}
// ok 160916
Value w19124(const Call& c) { (void)c;     Value s2_106478 = c[0]; 
return Value(less(get(s2_106478, NM(1981), SITE(171844)), Value(2.0), 1));
}
// function 161694
Value w19252(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106747 = c[0]; 
return Value((!truthy(get(c3_106747, NM(1995), SITE(172643))) && ({ Value t263312 = get(c3_106747, NM(581), SITE(172644)); less(t263312, ({ const Value t263311[] = {s2_106713}; call(G.stamp2_5173, undefined, t263311, uint32_t(1)); }), 2); })));
}
// function 162992
Value w19355(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value k_106974 = c[0]; 
return made(SHAPE(2079), {k_106974, f5435(s2_106968, k_106974)});
}
// function 163107
Value w19431(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value t_107130 = c[0]; 
return ({ const Value t264788[] = {({ const Value t264789[] = {get(c2_107101, NM(141), SITE(174107)), t_107130}; call(G.tyreName_5090, undefined, t264789, uint32_t(2)); }), listed({TX(3165), get(c2_107101, NM(50), SITE(174108)), t_107130}), made(SHAPE(2614), {({ const Value t264790[] = {get(c2_107101, NM(141), SITE(174109)), t_107130, get(get(c2_107101, NM(715), SITE(174110)), NM(326), SITE(174111))}; call(G.tyrePrice_5252, undefined, t264790, uint32_t(3)); }), glue({get(element(G.TYRES2_5089, t_107130), NM(507), SITE(174112)), TX(16238), get(element(G.TYRES2_5089, t_107130), NM(1015), SITE(174113)), TX(16239)})})}; call(G.ch_5316, undefined, t264788, uint32_t(3)); });
}
// function 163155
Value w19462(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107178 = c.fn->held_()[0];  Value k_107184 = c[0]; 
return made(SHAPE(2624), {TX(2596), k_107184, Value(0.0), ({ const Value t264924[] = {k_107184}; call(G.carName_5076, undefined, t264924, uint32_t(1)); }), glue({({ const Value t264925[] = {({ const Value t264926[] = {s2_107178, k_107184}; call(G.newPrice_5151, undefined, t264926, uint32_t(2)); })}; call(G.money_5059, undefined, t264925, uint32_t(1)); }), TX(2834), (({ Value t264928 = ({ const Value t264927[] = {s2_107178, k_107184}; call(G.newPrice_5151, undefined, t264927, uint32_t(2)); }); less(t264928, get(s2_107178, NM(1966), SITE(174245)), 1); }) ? TX(16266) : glue({lengthOf(element(G.PAINTS_912, k_107184), SITE(174244)), TX(16267)}))}), listed({({ const Value t264929[] = {({ const Value t264930[] = {k_107184}; call(G.carName_5076, undefined, t264930, uint32_t(1)); }), listed({TX(16261), k_107184})}; call(G.go_5317, undefined, t264929, uint32_t(2)); })})});
}
// after 163220
Value w19498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107246 = c[0]; Value id_107247 = c[1]; Value k_107248 = c[2]; 
return ({ const Value t265155 = G.TALE_5326; ({ const Value t265156[] = {s2_107246, id_107247, k_107248}; invoke(t265155, NM(1365), SITE(174509), t265156, uint32_t(3)); }); });
}
// cover 164331
Value w19633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107562 = c[0]; Value V5_107563 = c[1]; const Value t266073 = c[2]; needObject(t266073); Value t266074 = get(t266073, NM(146), SITE(175636)); if (t266074.undef()) t266074 = Value(1.0); Value n3_107564 = t266074; Value paper2_107565 = get(t266073, NM(855), SITE(175637)); 
Value A3_107566 = ({ Value t266075 = G.ART_971; element(t266075, get(self, NM(141), SITE(175638))); }); Value G17_107567 = get(self, NM(266), SITE(175639)); Value P15_107568 = ({ const Value t266076[] = {get(self, NM(141), SITE(175640))}; call(G.panes2_973, undefined, t266076, uint32_t(1)); }); Value k_107569 = get(V5_107563, NM(164), SITE(175641)); Value tape2_107570 = (truthy(paper2_107565) ? TX(16430) : TX(16431)); Value p_107571 = ({ const Value t266077[] = {x_107562, k_107569}; construct(G.Pen2_1764, t266077, uint32_t(2)); });
(void)({ const Value t266078 = x_107562; invoke(t266078, NM(35), SITE(175642), nullptr, uint32_t(0)); });
(void)({ const Value t266079 = x_107562; ({ const Value t266080[] = {({ const Value t266081 = V5_107563; ({ const Value t266082[] = {get(get(self, NM(1183), SITE(175643)), NM(255), SITE(175644))}; invoke(t266081, NM(114), SITE(175645), t266082, uint32_t(1)); }); }), get(V5_107563, NM(8), SITE(175646))}; invoke(t266079, NM(201), SITE(175647), t266080, uint32_t(2)); }); });

(void)({ const Value t266083 = x_107562; ({ const Value t266084[] = {Value(1.0), Value((-1.0))}; invoke(t266083, NM(176), SITE(175648), t266084, uint32_t(2)); }); });
(void)({ const Value t266085 = x_107562; ({ const Value t266086[] = {k_107569, k_107569}; invoke(t266085, NM(176), SITE(175649), t266086, uint32_t(2)); }); });
if (truthy(P15_107568)) {
{
Value B13_107583 = get(P15_107568, NM(113), SITE(175650)); Value big3_107584 = ({ const Value t266087 = B13_107583; ({ const Value t266088[] = {Value(function(w19635, "", 3, {B13_107583}, 2)), Value(0.0)}; invoke(t266087, NM(470), SITE(175651), t266088, uint32_t(2)); }); });
(void)({ const Value t266089 = x_107562; invoke(t266089, NM(35), SITE(175652), nullptr, uint32_t(0)); });
(void)({ const Value t266090 = x_107562; ({ const Value t266091[] = {Value(0.01), Value(0.01)}; invoke(t266090, NM(176), SITE(175653), t266091, uint32_t(2)); }); });
(void)({ const Value t266092 = x_107562; ({ const Value t266093[] = {get(P15_107568, NM(274), SITE(175654))}; invoke(t266092, NM(317), SITE(175655), t266093, uint32_t(1)); }); });
(void)({ const Value t266094 = x_107562; ({ const Value t266095[] = {Value(100.0), Value(100.0)}; invoke(t266094, NM(176), SITE(175656), t266095, uint32_t(2)); }); });
(void)({ const Value t266096 = B13_107583; ({ const Value t266097[] = {Value(function(w19636, "", 2, {n3_107564, B13_107583, big3_107584, paper2_107565, p_107571}, 2))}; invoke(t266096, NM(21), SITE(175657), t266097, uint32_t(1)); }); });
(void)({ const Value t266098 = x_107562; invoke(t266098, NM(40), SITE(175658), nullptr, uint32_t(0)); });
if (less(n3_107564, Value(0.3), 1)) {
{
(void)({ const Value t266099 = x_107562; invoke(t266099, NM(35), SITE(175659), nullptr, uint32_t(0)); });
(void)({ const Value t266100 = x_107562; const Value t266102 = get(t266100, NM(30), SITE(175660)); const double t266103 = (num(t266102) * Jmin(1.0, ((num(n3_107564) * 1.4) - 0.4))); set(t266100, NM(30), Value(t266103), SITE(175661)); t266103; });
(void)({ const Value t266104 = x_107562; ({ const Value t266105[] = {Value(0.01), Value(0.01)}; invoke(t266104, NM(176), SITE(175662), t266105, uint32_t(2)); }); });
(void)({ const Value t266106 = tape2_107570; set(x_107562, NM(179), t266106, SITE(175663)); t266106; });
(void)({ const double t266107 = Jmax(3.0, (120.0 / num(k_107569))); set(x_107562, NM(183), Value(t266107), SITE(175664)); t266107; });
(void)({ const Value t266108 = x_107562; ({ const Value t266109[] = {get(P15_107568, NM(274), SITE(175665))}; invoke(t266108, NM(184), SITE(175666), t266109, uint32_t(1)); }); });
(void)({ const Value t266110 = x_107562; invoke(t266110, NM(40), SITE(175667), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t266111 = !truthy(P15_107568); t266111 ? Value(t266111) : get(G17_107567, NM(93), SITE(175668)); }))) {
{
double w_107595 = Jmin(0.3, (num(get(G17_107567, NM(59), SITE(175669))) * 0.16)); double a2_107596 = (num(get(G17_107567, NM(1996), SITE(175670))) - w_107595); double b_107597 = Jmax(0.24, num(get(G17_107567, NM(713), SITE(175671)))); double h4_107598 = Jmax(0.24, (num(get(G17_107567, NM(455), SITE(175672))) * 0.34));
if (less(n3_107564, Value(0.4), 1)) {
{
(void)({ const Value t266112 = p_107571; ({ const Value t266113[] = {listed({listed({Value(a2_107596), Value(b_107597)}), listed({Value((a2_107596 + (2.0 * w_107595))), Value((b_107597 + 0.02))}), listed({Value(((a2_107596 + (2.0 * w_107595)) - 0.03)), Value((b_107597 + h4_107598))}), listed({Value((a2_107596 + 0.02)), Value(((b_107597 + h4_107598) + 0.02))})}), (truthy(paper2_107565) ? TX(16432) : TX(16433)), TX(16434), Value(0.008)}; invoke(t266112, NM(254), SITE(175673), t266113, uint32_t(4)); }); });
(void)({ const Value t266114 = x_107562; invoke(t266114, NM(35), SITE(175674), nullptr, uint32_t(0)); });
(void)({ const Value t266115 = x_107562; invoke(t266115, NM(180), SITE(175675), nullptr, uint32_t(0)); });
(void)({ const Value t266116 = x_107562; ({ const Value t266117[] = {Value(a2_107596), Value(b_107597), Value((2.0 * w_107595)), Value(h4_107598)}; invoke(t266116, NM(245), SITE(175676), t266117, uint32_t(4)); }); });
(void)({ const Value t266118 = x_107562; invoke(t266118, NM(317), SITE(175677), nullptr, uint32_t(0)); });
if (truthy(paper2_107565)) {
{
(void)f19634(Value(a2_107596), Value(b_107597), Value((a2_107596 + (2.0 * w_107595))), Value((b_107597 + h4_107598)), null, Value(0.0), paper2_107565, p_107571);
(void)({ const Value t266119 = p_107571; ({ const Value t266120[] = {Value((a2_107596 + 0.02)), Value((b_107597 + (h4_107598 * 0.42))), Value(((2.0 * w_107595) - 0.04)), Value((h4_107598 * 0.44)), TX(16432), Value(0.0)}; invoke(t266119, NM(158), SITE(175678), t266120, uint32_t(6)); }); });
(void)({ const Value t266121 = p_107571; ({ const Value t266122[] = {TX(16435), Value((a2_107596 + w_107595)), Value((b_107597 + (h4_107598 * 0.66))), Value((w_107595 * 0.3)), TX(7244)}; invoke(t266121, NM(153), SITE(175679), t266122, uint32_t(5)); }); });
(void)({ const Value t266123 = p_107571; ({ const Value t266124[] = {TX(16436), Value((a2_107596 + w_107595)), Value((b_107597 + (h4_107598 * 0.46))), Value((w_107595 * 0.27)), TX(7244)}; invoke(t266123, NM(153), SITE(175680), t266124, uint32_t(5)); }); });
}
}
(void)({ const Value t266125 = x_107562; invoke(t266125, NM(40), SITE(175681), nullptr, uint32_t(0)); });
for (Walk t266126(listed({listed({Value(a2_107596), Value((b_107597 + h4_107598))}), listed({Value(((a2_107596 + (2.0 * w_107595)) - 0.03)), Value(((b_107597 + h4_107598) - 0.02))})})); t266126.next();) { Value q2_107599 = t266126.now();
(void)({ const Value t266127 = p_107571; ({ const Value t266128[] = {element(q2_107599, 0.0), element(q2_107599, 1.0), Value(function(w19638, "", 1, {tape2_107570}, 2)), Value(0.7)}; invoke(t266127, NM(458), SITE(175682), t266128, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t266129 = get(A3_107566, NM(588), SITE(175683)); ({ const Value t266130[] = {Value(function(w19639, "", 2, {n3_107564, p_107571, paper2_107565}, 2))}; invoke(t266129, NM(21), SITE(175684), t266130, uint32_t(1)); }); });
(void)({ const Value t266131 = x_107562; invoke(t266131, NM(40), SITE(175685), nullptr, uint32_t(0)); });
return undefined;
}
// fits 166034
Value w19909(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5503;
}
// rng4 166068
Value w19936(const Call& c) { (void)c;     Box* s2_108198 = box(c[0]); 
return Value(function(w19937, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108198), 0)}, 2));
}
// at 167397
Value w20065(const Call& c) { (void)c;   const Value a2_108526 = c.fn->held_()[0];  Value t_108528 = c[0]; 
Value q2_108529 = ({ const Value t268595 = a2_108526; ({ const Value t268596[] = {t_108528}; invoke(t268595, NM(54), SITE(177558), t268596, uint32_t(1)); }); });
return ({ Obj* t268597 = object(2); copyInto(t268597, q2_108529); t268597->put(NM(653), ({ Arr* t268598 = array(1); spread(t268598, ({ const Value t268599 = get(q2_108529, NM(653), SITE(177559)); truthy(t268599) ? t268599 : Value(array()); })); Value{t268598}; })); Value{t268597}; });
}
// at 167467
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108573 = c.fn->held_()[0]; const Value P15_108572 = c.fn->held_()[1];  Value t_108574 = c[0]; 
return made(SHAPE(2670), {({ const Value t268745 = w_108573; ({ const Value t268746[] = {t_108574}; invoke(t268745, NM(54), SITE(177654), t268746, uint32_t(1)); }); }), (truthy(({ const Value t268747[] = {t_108574, Value(5.0), Value(7.6)}; call(G.on5_5496, undefined, t268747, uint32_t(3)); })) ? listed({Value(function(w20081, "", 1, {P15_108572}, 2))}) : Value(array()))});
}
// cheese 167662
Value w20126(const Call& c) { (void)c;     Value p_108651 = c[0]; Value t268967 = c[1]; if (t268967.undef()) t268967 = Value(0.3); Value r_108652 = t268967; Value cut3_108653 = c[2]; 
(void)({ const Value t268968 = p_108651; ({ const Value t268969[] = {Value(0.0), Value(0.0), r_108652, TX(16758)}; invoke(t268968, NM(143), SITE(177801), t268969, uint32_t(4)); }); });
(void)({ const Value t268970 = p_108651; ({ const Value t268971[] = {Value(0.0), Value(0.0), Value((num(r_108652) * 0.9)), TX(4522), Value(0.0)}; invoke(t268970, NM(143), SITE(177802), t268971, uint32_t(5)); }); });
(void)({ const Value t268972 = p_108651; ({ const Value t268973[] = {TX(16759), Value(0.0), Value(((-num(r_108652)) * 0.16)), Value((num(r_108652) * 0.34)), TX(16760), TX(11), Value(600.0)}; invoke(t268972, NM(153), SITE(177803), t268973, uint32_t(7)); }); });
(void)({ const Value t268974 = p_108651; ({ const Value t268975[] = {Value(0.0), Value(0.0), Value((num(r_108652) * 0.72)), Value(0.2), Value(5.9), TX(16761), Value(0.008)}; invoke(t268974, NM(196), SITE(177804), t268975, uint32_t(7)); }); });
if (truthy(cut3_108653)) {
(void)({ const Value t268976 = p_108651; ({ const Value t268977[] = {Value((-num(r_108652))), Value((-num(r_108652))), Value((num(r_108652) * 2.0)), r_108652, TX(15), Value(0.0)}; invoke(t268976, NM(158), SITE(177805), t268977, uint32_t(6)); }); });
}
return undefined;
}
// play 168100
Value w20206(const Call& c) { (void)c;   const Value d_108909 = c.fn->held_()[0];  Value c2_108911 = c[0]; 
return f5964(c2_108911, d_108909);
}
// nuts 168880
Value w20257(const Call& c) { Globals& G = *now_; (void)c;     Value p_109046 = c[0]; Value x_109047 = c[1]; Value y_109048 = c[2]; Value t_109049 = c[3]; Value t269935 = c[4]; if (t269935.undef()) t269935 = Value(0.054); Value r_109050 = t269935; Value one9_109051 = c[5]; 
if (truthy(one9_109051)) {
{
if (less(t_109049, Value(0.8), 0)) {
(void)({ const Value t269936 = p_109046; ({ const Value t269937[] = {x_109047, y_109048, Value(0.02), TX(3828), Value(0.8)}; invoke(t269936, NM(143), SITE(178359), t269937, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_109052 = 0.0;
for (; (n3_109052 < 5.0); (n3_109052 = (n3_109052 + 1.0))) {
if (less(t_109049, Value(({ double t269939 = (n3_109052 + 1.0); (t269939 * G.NUT_5603); })), 0)) {
{
double a2_109053 = ((({ double t269940 = n3_109052; (t269940 * num(G.TAU76_5600)); }) / 5.0) + 0.3);
(void)({ const Value t269941 = p_109046; ({ const Value t269942[] = {add(x_109047, Value((std::cos(a2_109053) * num(r_109050)))), add(y_109048, Value((std::sin(a2_109053) * num(r_109050)))), Value(0.012), TX(3828), Value(0.6)}; invoke(t269941, NM(143), SITE(178360), t269942, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// half4 169254
Value w20264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_109083 = c[0]; 
return ((!equal(get(a2_109083, NM(50), SITE(178403)), TX(2814)) || less(get(a2_109083, NM(59), SITE(178404)), Value(12.0), 0)) ? a2_109083 : ({ Obj* t269969 = object(9); copyInto(t269969, a2_109083); t269969->put(NM(59), Value(({ Value t269970 = get(a2_109083, NM(59), SITE(178390)); (num(t269970) - G.HALF8_5616); }))); t269969->put(NM(128), ({ const Value t269971 = get(a2_109083, NM(128), SITE(178391)); ({ const Value t269972[] = {Value(function(w20265, "", 1, {}, 2))}; invoke(t269971, NM(16), SITE(178392), t269972, uint32_t(1)); }); })); t269969->put(NM(1074), ({ const Value t269973 = get(a2_109083, NM(1074), SITE(178393)); ({ const Value t269974[] = {Value(function(w20266, "", 1, {}, 2))}; invoke(t269973, NM(16), SITE(178394), t269974, uint32_t(1)); }); })); t269969->put(NM(2266), ({ const Value t269977 = ({ const Value t269975 = get(a2_109083, NM(2266), SITE(178395)); ({ const Value t269976[] = {Value(function(w20267, "", 1, {}, 2))}; invoke(t269975, NM(53), SITE(178396), t269976, uint32_t(1)); }); }); ({ const Value t269978[] = {Value(function(w20268, "", 1, {}, 2))}; invoke(t269977, NM(16), SITE(178397), t269978, uint32_t(1)); }); })); t269969->put(NM(348), Value(function(w20269, "view", 1, {a2_109083}, 2))); t269969->put(NM(276), ({ const Value t269979 = get(a2_109083, NM(276), SITE(178398)); ({ const Value t269980[] = {Value(function(w20270, "", 1, {}, 2))}; invoke(t269979, NM(16), SITE(178399), t269980, uint32_t(1)); }); })); t269969->put(NM(2264), ({ const Value t269983 = ({ const Value t269981 = get(a2_109083, NM(2264), SITE(178400)); ({ const Value t269982[] = {Value(function(w20271, "", 1, {}, 2))}; invoke(t269981, NM(53), SITE(178401), t269982, uint32_t(1)); }); }); ({ const Value t269984[] = {Value(function(w20272, "", 1, {}, 2))}; invoke(t269983, NM(16), SITE(178402), t269984, uint32_t(1)); }); })); t269969->put(NM(54), Value(function(w20273, "at", 1, {a2_109083}, 2))); Value{t269969}; }));
}
// whoFor 169288
Value w20278(const Call& c) { (void)c;     Value a2_109102 = c[0]; 
Value w_109103 = ({ Value t269997 = made(SHAPE(2699), {element(a2_109102, 3.0), element(a2_109102, 2.0), element(a2_109102, 3.0), element(a2_109102, 3.0)}); element(t269997, element(a2_109102, 0.0)); });
return (equal(w_109103, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_109103);
}
// at 169699
Value w20321(const Call& c) { (void)c;   const double stop2_109204 = num(c.fn->held_()[0]); const Value P15_109198 = c.fn->held_()[1]; const Value w_109203 = c.fn->held_()[2]; const Value r_109200 = c.fn->held_()[3]; const Value G17_109199 = c.fn->held_()[4]; const Value a2_109201 = c.fn->held_()[5]; const Value c2_109197 = c.fn->held_()[6]; const double v_109202 = num(c.fn->held_()[7]);  Value t_109208 = c[0]; 
double back5_109209 = ((({ double t270220 = Jmin((stop2_109204 - 0.5), (num(get(P15_109198, NM(327), SITE(178582))) - 0.9)); (t270220 - num(get(P15_109198, NM(476), SITE(178583)))); }) / 1.9) + 1.9); Value m3_109210 = ({ const Value t270221 = w_109203; ({ const Value t270222[] = {t_109208}; invoke(t270221, NM(54), SITE(178584), t270222, uint32_t(1)); }); }); double x_109211 = (less(t_109208, Value(back5_109209), 0) ? Jmin(num(f20320(t_109208, a2_109201, v_109202)), stop2_109204) : Jmin(stop2_109204, ((num(get(m3_109210, NM(7), SITE(178585))) - 0.1) - num(r_109200)))); bool gone2_109212 = less(t_109208, Value((num(get(w_109203, NM(153), SITE(178586))) - 0.1)), 1);
if ((({ Value t270223 = get(m3_109210, NM(142), SITE(178587)); !equal(t270223, ({ 0.0; undefined; })); }) && less(t_109208, Value(back5_109209), 1))) {
{
(void)({ const double t270224 = (-1.0); set(m3_109210, NM(145), Value(t270224), SITE(178588)); t270224; });
(void)({ const double t270225 = 1.0; set(m3_109210, NM(673), Value(t270225), SITE(178589)); t270225; });
(void)({ const Value t270226 = made(SHAPE(646), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_109210, NM(794), t270226, SITE(178590)); t270226; });
}
}
return made(SHAPE(2670), {m3_109210, (gone2_109212 ? Value(array()) : listed({Value(function(w20322, "", 1, {Value(x_109211), r_109200, G17_109199, a2_109201, c2_109197}, 2))}))});
}
// function 169724
Value w20331(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109232 = c[0]; 
const Value t270277 = c2_109232; needObject(t270277); Value P15_109233 = get(t270277, NM(794), SITE(178642)); Value a2_109234 = get(P15_109233, NM(476), SITE(178643)); Value h4_109235 = ({ const Value t270278[] = {TX(2956), a2_109234}; construct(G.Way2_5384, t270278, uint32_t(2)); });
(void)({ const Value t270281 = ({ const Value t270279 = h4_109235; ({ const Value t270280[] = {add(a2_109234, Value(0.5)), Value(1.0), made(SHAPE(140), {TX(952)})}; invoke(t270279, NM(1062), SITE(178644), t270280, uint32_t(3)); }); }); ({ const Value t270282[] = {Value((-1.0))}; invoke(t270281, NM(801), SITE(178645), t270282, uint32_t(1)); }); });
Value t0_109236 = get(h4_109235, NM(153), SITE(178646));
(void)({ const Value t270289 = ({ const Value t270287 = ({ const Value t270285 = ({ const Value t270283 = h4_109235; ({ const Value t270284[] = {TX(953), Value(4.4), made(SHAPE(140), {TX(952)})}; invoke(t270283, NM(1066), SITE(178647), t270284, uint32_t(3)); }); }); ({ const Value t270286[] = {TX(1086), Value(2.0)}; invoke(t270285, NM(1066), SITE(178648), t270286, uint32_t(2)); }); }); ({ const Value t270288[] = {a2_109234}; invoke(t270287, NM(1062), SITE(178649), t270288, uint32_t(1)); }); }); invoke(t270289, NM(76), SITE(178650), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(h4_109235, NM(153), SITE(178651)), listed({listed({Value(5.4), TX(2956), TX(16901)})}), ({ const Value t270290 = listed({Value(1.57), Value(3.67)}); ({ const Value t270291[] = {Value(function(w20332, "", 1, {t0_109236}, 2))}; invoke(t270290, NM(16), SITE(178652), t270291, uint32_t(1)); }); }), Value(function(w20333, "at", 1, {h4_109235, a2_109234, P15_109233}, 2))});
}
// at 169839
Value w20364(const Call& c) { (void)c;   const Value h4_109331 = c.fn->held_()[0]; const Value k_109330 = c.fn->held_()[1];  Value t_109334 = c[0]; 
return made(SHAPE(2671), {({ const Value t270561 = h4_109331; ({ const Value t270562[] = {t_109334}; invoke(t270561, NM(54), SITE(178855), t270562, uint32_t(1)); }); }), listed({({ const Value t270563 = k_109330; ({ const Value t270564[] = {t_109334}; invoke(t270563, NM(54), SITE(178856), t270564, uint32_t(1)); }); })})});
}
// gain 170396
Value w20451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(152), SITE(179356))) ? ({ double t271128 = (num(get(get(self, NM(152), SITE(179352)), NM(150), SITE(179353))) / 0.8); (t271128 * num(get(get(self, NM(152), SITE(179354)), NM(2398), SITE(179355)))); }) : 0.0));
}
// function 170780
Value w20500(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t271709 = listOf(c[0]); Value t_109692 = element(t271709, 0.0); Value w_109693 = element(t271709, 1.0); Value when2_109694 = element(t271709, 2.0); 
return listed({t_109692, w_109693, (truthy(element(G.BY_5622, when2_109694)) ? when2_109694 : ({ Value t271712 = ({ const Value t271711 = get(self, NM(2694), SITE(179926)); Value t271710 = get(t271711, NM(2117), SITE(179924)); if (!truthy(t271710)) { t271710 = Value(object()); set(t271711, NM(2117), t271710, SITE(179925)); } t271710; }); f6219(t271712, w_109693, when2_109694, get(get(self, NM(188), SITE(179927)), NM(146), SITE(179928)), undefined); }))});
}
// on11 171827
Value w20698(const Call& c) { (void)c;     Value t_110227 = c[0]; Value a2_110228 = c[1]; Value b_110229 = c[2]; 
return Value((less(t_110227, a2_110228, 3) && less(t_110227, b_110229, 0)));
}
// function 173016
Value w20864(const Call& c) { (void)c;   const Value f3_110847 = c.fn->held_()[0];  Value __110848 = c[0]; Value i_110849 = c[1]; 
return ({ const Value t274902[] = {Value((num(i_110849) / 69.0))}; call(f3_110847, undefined, t274902, uint32_t(1)); });
}
// still 174025
Value w20989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t276359 = ({ Value t276356; t276356 = ({ const Value t276357 = get(self, NM(3636), SITE(183734)); const Value t276358 = get(t276357, NM(2435), SITE(183735)); if (t276358.none()) goto L276355; call(t276358, t276357, nullptr, uint32_t(0)); }); L276355: t276356; }); !t276359.none() ? t276359 : Value(2.0); })));
}
// function 174289
Value w21023(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_111514 = c.fn->held_()[0]; const Value h4_111515 = c.fn->held_()[1]; const Value i_111509 = c.fn->held_()[2]; const Value what_111507 = c.fn->held_()[3]; const Value size2_111505 = c.fn->held_()[4]; const Value v_111508 = c.fn->held_()[5];  Value p2_111518 = c[0]; 
(void)({ const Value t276741 = p2_111518; ({ const Value t276742[] = {({ Arr* t276743 = array(5); t276743->push(listed({Value(((-num(w_111514)) / 2.0)), Value(0.006)})); t276743->push(listed({Value((num(w_111514) / 2.0)), Value(0.006)})); t276743->push(listed({Value((num(w_111514) / 2.0)), Value(((-num(h4_111515)) + 0.004))})); spread(t276743, ({ const Value t276744 = global(NM(175), SITE(184067)); ({ const Value t276745[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w21024, "", 2, {w_111514, h4_111515}, 2))}; invoke(t276744, NM(131), SITE(184068), t276745, uint32_t(2)); }); })); t276743->push(listed({Value(((-num(w_111514)) / 2.0)), Value(((-num(h4_111515)) + 0.004))})); Value{t276743}; }), ({ Value t276746 = listed({TX(17415), TX(17416), TX(17417)}); element(t276746, Jmod(num(i_111509), 3.0)); }), G.INK19_5821, Value(0.0014)}; invoke(t276741, NM(254), SITE(184069), t276742, uint32_t(4)); }); });
(void)({ const Value t276747 = self; ({ const Value t276748[] = {p2_111518, (equal(what_111507, TX(17413)) ? TX(17418) : ({ const Value t276749 = get(self, NM(248), SITE(184070)); ({ const Value t276750[] = {what_111507}; invoke(t276749, NM(261), SITE(184071), t276750, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_111505, Value((num(w_111514) * 0.92)), TX(17419), Value(600.0)}; invoke(t276747, NM(39), SITE(184072), t276748, uint32_t(8)); }); });
(void)({ const Value t276751 = self; ({ const Value t276752[] = {p2_111518, ({ Value t276755 = (less(v_111508, Value(0.0), 1) ? TX(4862) : (equal(what_111507, TX(17413)) ? TX(2) : TX(4863))); add(t276755, ({ const Value t276753 = get(self, NM(248), SITE(184073)); ({ const Value t276754[] = {Value(std::fabs(num(v_111508)))}; invoke(t276753, NM(1966), SITE(184074), t276754, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_111505) * 1.12)), Value((num(w_111514) * 0.92)), (less(v_111508, Value(0.0), 1) ? TX(17420) : TX(17421)), Value(700.0)}; invoke(t276751, NM(39), SITE(184075), t276752, uint32_t(8)); }); });
for (Walk t276756(listed({Value((-0.004)), Value(0.004)})); t276756.next();) { Value d_111521 = t276756.now();
(void)({ const Value t276757 = p2_111518; ({ const Value t276758[] = {Value((num(d_111521) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_111521, Value(0.0), 0) ? TX(17422) : TX(17423)), G.INK19_5821, Value(0.002), Value(0.0012)}; invoke(t276757, NM(158), SITE(184076), t276758, uint32_t(8)); }); });
}
(void)({ const Value t276759 = p2_111518; ({ const Value t276760[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(7154), Value(0.0)}; invoke(t276759, NM(158), SITE(184077), t276760, uint32_t(6)); }); });
return undefined;
}
// tin 174329
Value w21031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111546 = c[0]; Value q2_111547 = c[1]; Value arm3_111548 = c[2]; 
Value L3_111549 = ({ const Value t276816 = get(get(self, NM(794), SITE(184101)), NM(559), SITE(184102)); ({ const Value t276817[] = {Value(function(w21032, "", 1, {self}, 2))}; invoke(t276816, NM(53), SITE(184103), t276817, uint32_t(1)); }); }); Value e_111550 = ({ const Value t276818 = L3_111549; ({ const Value t276819[] = {Value((-1.0))}; invoke(t276818, NM(54), SITE(184104), t276819, uint32_t(1)); }); }); double u_111551 = ({ Value t276820 = get(self, NM(153), SITE(184105)); (num(t276820) - num(element(e_111550, 0.0))); }); Value from3_111552 = (less(lengthOf(L3_111549, SITE(184107)), Value(1.0), 1) ? element(({ const Value t276821 = L3_111549; ({ const Value t276822[] = {Value((-2.0))}; invoke(t276821, NM(54), SITE(184106), t276822, uint32_t(1)); }); }), 1.0) : element(e_111550, 1.0)); Value f3_111553 = ({ const Value t276823[] = {Value((u_111551 / 0.42))}; call(G.clamp50_5822, undefined, t276823, uint32_t(1)); }); Value tip2_111554 = (equal(from3_111552, element(e_111550, 1.0)) ? element(e_111550, 1.0) : Value((truthy(element(e_111550, 1.0)) ? (less(f3_111553, Value(1.0), 0) ? (num(f3_111553) * num(f3_111553)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_111551 - 0.42)))) * std::fabs(std::sin(((u_111551 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t276824[] = {f3_111553}; call(G.ease25_5824, undefined, t276824, uint32_t(1)); })))))); double W9_111555 = 0.08; double H6_111556 = G.TOP11_5831; double r_111557 = 0.013;
(void)({ const Value t276825 = p_111546; ({ const Value t276826[] = {Value(G.TIN6_5830), Value(0.0), Value(function(w21033, "", 1, {tip2_111554}, 2))}; invoke(t276825, NM(458), SITE(184108), t276826, uint32_t(3)); }); });
(void)({ const Value t276827 = p_111546; ({ const Value t276828[] = {Value(({ double t276829 = G.TIN6_5830; (t276829 + (W9_111555 * num(tip2_111554))); })), Value((({ double t276830 = (W9_111555 * num(tip2_111554)); (t276830 * std::sin(((num(tip2_111554) * M_PI) / 2.0))); }) * 0.02)), Value(function(w21034, "", 1, {Value(W9_111555), tip2_111554, Value(H6_111556), Value(r_111557), q2_111547, arm3_111548, self}, 2))}; invoke(t276827, NM(458), SITE(184109), t276828, uint32_t(3)); }); });
if (truthy(arm3_111548)) {
{
(void)({ const Value t276831 = self; ({ const Value t276832[] = {p_111546, arm3_111548}; invoke(t276831, NM(799), SITE(184110), t276832, uint32_t(2)); }); });
(void)({ const Value t276833 = self; ({ const Value t276834[] = {p_111546, arm3_111548}; invoke(t276833, NM(219), SITE(184111), t276834, uint32_t(2)); }); });
}
}
return undefined;
}
// back 175716
Value w21237(const Call& c) { Globals& G = *now_; (void)c;     Value p_112273 = c[0]; Value w_112274 = c[1]; Value h4_112275 = c[2]; 
(void)({ const Value t278627[] = {p_112273, w_112274, h4_112275, TX(17641), TX(17642)}; call(G.night10_5887, undefined, t278627, uint32_t(5)); });
{ double i_112276 = 0.0;
for (; (i_112276 < 9.0); (i_112276 = (i_112276 + 1.0))) {
(void)({ const Value t278629 = p_112273; ({ const Value t278630[] = {listed({listed({Value(((i_112276 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_112276 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t278631[] = {Value(i_112276), Value(3.0)}; call(G.hash_260, undefined, t278631, uint32_t(2)); })))))}), listed({Value(((i_112276 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_112276, 2.0)) ? TX(17643) : TX(17644)), Value(0.0)}; invoke(t278629, NM(254), SITE(184985), t278630, uint32_t(3)); }); });
} }
(void)({ const Value t278632 = p_112273; ({ const Value t278633[] = {Value((-0.1)), Value(0.3), add(w_112274, Value(0.2)), Value(0.16), TX(17645), Value(0.0)}; invoke(t278632, NM(158), SITE(184986), t278633, uint32_t(6)); }); });
(void)({ const Value t278634[] = {p_112273, w_112274, TX(17646), Value(0.3)}; call(G.tarmac2_5889, undefined, t278634, uint32_t(4)); });
{ double a2_112277 = 0.2;
for (; less(Value(a2_112277), w_112274, 0); (void)(a2_112277 = (a2_112277 + 1.6))) {
(void)({ const Value t278636 = p_112273; ({ const Value t278637[] = {Value(a2_112277), Value(0.1), Value(0.8), Value(0.035), TX(17647), Value(0.0)}; invoke(t278636, NM(158), SITE(184987), t278637, uint32_t(6)); }); });
} }
for (Walk t278638(listed({Value(0.55), Value((-0.55))})); t278638.next();) { Value r_112278 = t278638.now();
(void)({ const Value t278639 = p_112273; ({ const Value t278640[] = {Value(5.9), Value((-0.1)), Value(function(w21238, "", 1, {}, 2)), Value((num(r_112278) * 0.5)), Value(1.2), Value(0.9)}; invoke(t278639, NM(458), SITE(184988), t278640, uint32_t(6)); }); });
}
return undefined;
}
// function 176664
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112720 = c[0]; 
return ({ const Value t279684[] = {p2_112720, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t279684, uint32_t(2)); });
}
// function 176868
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112816 = c[0]; 
(void)({ const Value t279944 = p2_112816; ({ const Value t279945[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(17854), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t279944, NM(158), SITE(185648), t279945, uint32_t(8)); }); });
{ double i_112817 = 0.0;
for (; (i_112817 < 14.0); (i_112817 = (i_112817 + 1.0))) {
(void)({ const Value t279947 = p2_112816; ({ const Value t279948[] = {listed({listed({Value(0.01), Value((0.285 - (i_112817 * 0.02)))}), listed({Value(0.29), Value((0.285 - (i_112817 * 0.02)))})}), TX(17855), Value(0.0008)}; invoke(t279947, NM(204), SITE(185649), t279948, uint32_t(3)); }); });
} }
(void)({ const Value t279949 = p2_112816; ({ const Value t279950[] = {listed({listed({Value(0.04), Value(0.0)}), listed({Value(0.04), Value(0.32)})}), TX(17856), Value(0.001)}; invoke(t279949, NM(204), SITE(185650), t279950, uint32_t(3)); }); });
for (Walk t279951(listed({Value(0.1), Value(0.2)})); t279951.next();) { Value a2_112818 = t279951.now();
(void)({ const Value t279952 = p2_112816; ({ const Value t279953[] = {listed({listed({a2_112818, Value(0.0)}), listed({a2_112818, Value(0.32)})}), TX(17857), Value(0.0016)}; invoke(t279952, NM(204), SITE(185651), t279953, uint32_t(3)); }); });
}
(void)({ const Value t279954 = p2_112816; ({ const Value t279955[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.3), Value(0.16)})}), TX(17857), Value(0.0016)}; invoke(t279954, NM(204), SITE(185652), t279955, uint32_t(3)); }); });
(void)({ const Value t279956[] = {p2_112816, TX(17858), Value(0.048), Value(0.292), Value(0.0165)}; call(G.hand5_5967, undefined, t279956, uint32_t(5)); });
(void)({ const Value t279957[] = {p2_112816, TX(17859), Value(0.048), Value(0.246), Value(0.019)}; call(G.hand5_5967, undefined, t279957, uint32_t(5)); });
(void)({ const Value t279958[] = {p2_112816, TX(17860), Value(0.048), Value(0.222), Value(0.019)}; call(G.hand5_5967, undefined, t279958, uint32_t(5)); });
(void)({ const Value t279959[] = {p2_112816, TX(17861), Value(0.048), Value(0.176), Value(0.0205)}; call(G.hand5_5967, undefined, t279959, uint32_t(5)); });
(void)({ const Value t279960[] = {p2_112816, TX(17862), Value(0.048), Value(0.13), Value(0.017)}; call(G.hand5_5967, undefined, t279960, uint32_t(5)); });
(void)({ const Value t279961[] = {p2_112816, TX(17863), Value(0.048), Value(0.106), Value(0.017)}; call(G.hand5_5967, undefined, t279961, uint32_t(5)); });
(void)({ const Value t279962 = p2_112816; ({ const Value t279963[] = {listed({listed({Value(0.255), Value(0.172)}), listed({Value(0.278), Value(0.197)})}), TX(17864), Value(0.003)}; invoke(t279962, NM(204), SITE(185653), t279963, uint32_t(3)); }); });
(void)({ const Value t279964 = p2_112816; ({ const Value t279965[] = {listed({listed({Value(0.278), Value(0.172)}), listed({Value(0.255), Value(0.197)})}), TX(17864), Value(0.003)}; invoke(t279964, NM(204), SITE(185654), t279965, uint32_t(3)); }); });
return undefined;
}
// over 177416
Value w21497(const Call& c) { (void)c;     Value p_113033 = c[0]; Value t_113034 = c[1]; Value q3_113035 = c[2]; 
if (truthy(({ const Value t280727 = ({ const Value t280721 = q3_113035; ({ const Value t280722[] = {TX(15342), TX(3036)}; invoke(t280721, NM(4140), SITE(185960), t280722, uint32_t(2)); }); }); !truthy(t280727) ? t280727 : Value(equal(({ Value t280724; t280724 = ({ const Value t280726 = ({ const Value t280725 = get(q3_113035, NM(329), SITE(185961)); if (t280725.none()) goto L280723; get(t280725, NM(202), SITE(185962)); }); if (t280726.none()) goto L280723; get(t280726, NM(474), SITE(185963)); }); L280723: t280724; }), TX(3036))); }))) {
{
(void)({ const Value t280728 = p_113033; ({ const Value t280729[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t280728, NM(240), SITE(185964), t280729, uint32_t(6)); }); });
(void)({ const Value t280730 = p_113033; ({ const Value t280731[] = {Value(6.95), Value(0.8), Value(0.07), TX(17320), Value(0.0)}; invoke(t280730, NM(143), SITE(185965), t280731, uint32_t(5)); }); });
}
}
(void)({ const Value t280732 = p_113033; ({ const Value t280733[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t280732, NM(240), SITE(185966), t280733, uint32_t(5)); }); });
return undefined;
}
// live 177895
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value p_113279 = c[0]; Value t_113280 = c[1]; Value q3_113281 = c[2]; 
double y_113282 = ((num(get(q3_113281, NM(221), SITE(186250))) * 0.3) + 0.06);
(void)({ const Value t281341 = p_113279; ({ const Value t281342[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t281341, NM(341), SITE(186251), t281342, uint32_t(4)); }); });
(void)({ const Value t281343 = p_113279; ({ const Value t281344[] = {Value(0.46), Value((y_113282 - 0.085)), Value(0.16), Value(0.02), TX(18108), Value(0.0)}; invoke(t281343, NM(247), SITE(186252), t281344, uint32_t(6)); }); });
(void)({ const Value t281345 = p_113279; ({ const Value t281346[] = {Value(0.46), Value(y_113282), Value(0.095), TX(18092), G.INK22_5923, Value(0.003)}; invoke(t281345, NM(143), SITE(186253), t281346, uint32_t(6)); }); });
(void)({ const Value t281347 = p_113279; ({ const Value t281348[] = {Value(0.46), Value(y_113282), Value(0.072), TX(18093), TX(18094), Value(0.002)}; invoke(t281347, NM(143), SITE(186254), t281348, uint32_t(6)); }); });
(void)({ const Value t281349 = p_113279; ({ const Value t281350[] = {Value(0.46), Value(y_113282), Value(0.02), TX(1747), G.INK22_5923, Value(0.002)}; invoke(t281349, NM(143), SITE(186255), t281350, uint32_t(6)); }); });
(void)({ const Value t281351 = p_113279; ({ const Value t281352[] = {TX(18095), Value(0.46), Value((y_113282 - 0.05)), Value(0.03), TX(17804)}; invoke(t281351, NM(153), SITE(186256), t281352, uint32_t(5)); }); });
(void)({ const Value t281353 = p_113279; ({ const Value t281354[] = {Value(0.54), Value((y_113282 - 0.07)), Value(0.02), Value(0.012), TX(17884), G.INK22_5923, Value(0.001), Value(0.0014)}; invoke(t281353, NM(158), SITE(186257), t281354, uint32_t(8)); }); });
return undefined;
}
// live 178224
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value p_113502 = c[0]; Value t_113503 = c[1]; Value q3_113504 = c[2]; 
double y_113505 = (num(get(q3_113504, NM(221), SITE(186520))) / 2.0);
{ double i_113506 = 0.0;
for (; (i_113506 < 16.0); (i_113506 = (i_113506 + 1.0))) {
{
double a2_113507 = ((-0.04) + (i_113506 * 0.062)); double b_113508 = (((y_113505 + 0.22) + (0.012 * num(({ const Value t281915[] = {Value((i_113506 * 1.7))}; call(G.sin11_5926, undefined, t281915, uint32_t(1)); })))) - (((a2_113507 > 0.4) && (a2_113507 < 0.56)) ? 0.0 : 0.0));
(void)({ const Value t281916 = p_113502; ({ const Value t281917[] = {Value(a2_113507), Value(b_113508), Value(0.036), Value((truthy(Jmod(i_113506, 2.0)) ? 0.008 : 0.015)), Value(0.0), G.INK22_5923, Value(0.013)}; invoke(t281916, NM(247), SITE(186521), t281917, uint32_t(7)); }); });
(void)({ const Value t281918 = p_113502; ({ const Value t281919[] = {Value(a2_113507), Value(b_113508), Value(0.036), Value((truthy(Jmod(i_113506, 2.0)) ? 0.008 : 0.015)), Value(0.0), TX(4114), Value(0.008)}; invoke(t281918, NM(247), SITE(186522), t281919, uint32_t(7)); }); });
}
} }
(void)({ double t281922 = (0.72 - (0.02 * num(({ const Value t281920[] = {q3_113504, t_113503, Value(0.4), Value(1.2)}; call(G.since_5971, undefined, t281920, uint32_t(4)); })))); f6350(p_113502, TX(800), Value(t281922), Value((y_113505 - 0.09)), Value((-0.42)), 1.0, ({ Obj* t281921 = object(2); copyInto(t281921, get(G.CUFF_5975, NM(3995), SITE(186523))); t281921->put(NM(145), Value((-1.0))); Value{t281921}; })); });
(void)({ const Value t281923 = p_113502; ({ const Value t281924[] = {Value((0.18 + (0.02 * num(({ const Value t281925[] = {Value((num(t_113503) * 0.4))}; call(G.sin11_5926, undefined, t281925, uint32_t(1)); }))))), Value((y_113505 - 0.2)), Value(0.008), Value(0.005), TX(5436), Value(0.0)}; invoke(t281923, NM(247), SITE(186524), t281924, uint32_t(6)); }); });
return undefined;
}
// towerclock 178511
Value w21705(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113680 = c[0]; 
return ({ const Value t282335[] = {Value(1.7), Value(0.0), Value(function(w21706, "", 3, {}, 2)), made(SHAPE(2915), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4475), Value((-8.0)), Value(0.5)})}), Value(function(w21707, "live", 3, {}, 2)), Value(function(w21708, "over", 1, {}, 2))})}; call(G.FLAT3_5966, undefined, t282335, uint32_t(4)); });
}
// done 179339
Value w21837(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_113953 = c.fn->held_()[0]; const Value extra2_113957 = c.fn->held_()[1];  Value r_113960 = c[0]; 
Value was_113961 = get(self, NM(78), SITE(187866));
(void)({ const Value t283496 = ({ const Value t283494[] = {get(self, NM(78), SITE(187867)), TX(4525), get(c2_113953, NM(439), SITE(187868)), ({ Obj* t283495 = object(2); copyInto(t283495, r_113960); copyInto(t283495, extra2_113957); Value{t283495}; })}; call(G.act2_7381, undefined, t283494, uint32_t(4)); }); set(self, NM(78), t283496, SITE(187869)); t283496; });
(void)({ const Value t283497 = self; ({ const Value t283498[] = {was_113961}; invoke(t283497, NM(2190), SITE(187870), t283498, uint32_t(1)); }); });
(void)({ const Value t283499 = self; ({ const Value t283500[] = {TX(4525), was_113961, get(self, NM(78), SITE(187871))}; invoke(t283499, NM(709), SITE(187872), t283500, uint32_t(3)); }); });
(void)({ const Value t283501 = self; invoke(t283501, NM(35), SITE(187873), nullptr, uint32_t(0)); });
return undefined;
}
// function 179475
Value w21866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114026 = c[0]; 
return ({ const Value t283768 = self; ({ const Value t283769[] = {c2_114026}; invoke(t283768, NM(1417), SITE(188210), t283769, uint32_t(1)); }); });
}
// built2 179796
Value w22002(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284739 = ({ const Value t284738 = ({ Value t284734; t284734 = ({ const Value t284737 = ({ const Value t284735 = G.store4_4778; ({ const Value t284736[] = {TX(4868), null}; invoke(t284735, NM(197), SITE(189151), t284736, uint32_t(2)); }); }); if (t284737.none()) goto L284733; get(t284737, NM(1431), SITE(189152)); }); L284733: t284734; }); truthy(t284738) ? t284738 : Value(array()); }); ({ const Value t284740[] = {Value(function(w22003, "", 1, {}, 2))}; invoke(t284739, NM(53), SITE(189153), t284740, uint32_t(1)); }); });
}
// togAbs 181411
Value w22191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285872[] = {TX(4926)}; call(G.flip3_6223, undefined, t285872, uint32_t(1)); });
}
// fixed2 181585
Value w22210(const Call& c) { Globals& G = *now_; (void)c;     Value k_114545 = c[0]; 
return ({ const bool t285945 = !!truthy(get(G.S36_6039, NM(1847), SITE(190333))); !t285945 ? Value(t285945) : ({ const Value t285944 = ({ const Value t285935 = listed({TX(3046), TX(2515), TX(2874), TX(18728), TX(3407)}); ({ const Value t285936[] = {k_114545}; invoke(t285935, NM(306), SITE(190334), t285936, uint32_t(1)); }); }); truthy(t285944) ? t285944 : ({ const Value t285943 = ({ const Value t285937 = k_114545; ({ const Value t285938[] = {TX(18729)}; invoke(t285937, NM(380), SITE(190335), t285938, uint32_t(1)); }); }); !truthy(t285943) ? t285943 : Value(!truthy(({ const Value t285939 = G.OURS3_6232; ({ const Value t285940[] = {({ const Value t285941 = k_114545; ({ const Value t285942[] = {Value(5.0)}; invoke(t285941, NM(232), SITE(190336), t285942, uint32_t(1)); }); })}; invoke(t285939, NM(306), SITE(190337), t285940, uint32_t(1)); }); }))); }); }); });
}
// function 181615
Value w22232(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114590 = c.fn->held_()[0];  Value n3_114592 = c[0]; 
return ({ const Value t286014[] = {n3_114592, on13_114590}; call(G.isOn_6258, undefined, t286014, uint32_t(2)); });
}
// function 181718
Value w22291(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_114687 = c.fn->held_()[0];  const Value t286394 = listOf(c[0]); Value a2_114688 = element(t286394, 0.0); 
return ({ const Value t286396 = ({ const Value t286395[] = {element(get(G.pad2_6356, NM(16), SITE(190722)), a2_114688)}; call(G.codes_5006, undefined, t286395, uint32_t(1)); }); ({ const Value t286397[] = {c2_114687}; invoke(t286396, NM(306), SITE(190723), t286397, uint32_t(1)); }); });
}
// function 181744
Value w22311(const Call& c) { Globals& G = *now_; (void)c;     const Value t286526 = listOf(c[0]); Value k_114724 = element(t286526, 0.0); Value n3_114725 = element(t286526, 1.0); 
return glue({TX(19139), k_114724, TX(14039), (equal(G.asking_6280, k_114724) ? TX(2490) : TX(2)), TX(13986), n3_114725, TX(17256), (equal(G.asking_6280, k_114724) ? TX(19140) : ({ const Value t286529 = ({ const Value t286527 = G.pad2_6356; ({ const Value t286528[] = {element(get(G.pad2_6356, NM(16), SITE(190820)), k_114724)}; invoke(t286527, NM(65), SITE(190821), t286528, uint32_t(1)); }); }); truthy(t286529) ? t286529 : TX(18945); })), TX(18455)});
}
// padPut 181800
Value w22322(const Call& c) { Globals& G = *now_; (void)c;     Value o_114739 = c[0]; 
Value c2_114740 = ({ Obj* t286588 = object(3); copyInto(t286588, ({ const Value t286589 = G.store4_4778; ({ const Value t286590[] = {TX(102), Value(object())}; invoke(t286589, NM(197), SITE(190867), t286590, uint32_t(2)); }); })); copyInto(t286588, o_114739); t286588->put(NM(188), Value(2.0)); Value{t286588}; }); Value base10_114741 = ({ const Value t286591[] = {get(c2_114740, NM(2453), SITE(190868)), ({ const Value t286592[] = {c2_114740}; call(G.feet3_6305, undefined, t286592, uint32_t(1)); })}; call(G.layout3_5012, undefined, t286591, uint32_t(2)); });
if (truthy(get(c2_114740, NM(16), SITE(190869)))) {
(void)({ const Value t286599 = ({ const Value t286593 = global(NM(51), SITE(190870)); ({ const Value t286594[] = {({ const Value t286597 = ({ const Value t286595 = global(NM(51), SITE(190871)); ({ const Value t286596[] = {get(c2_114740, NM(16), SITE(190872))}; invoke(t286595, NM(52), SITE(190873), t286596, uint32_t(1)); }); }); ({ const Value t286598[] = {Value(function(w22323, "", 1, {base10_114741}, 2))}; invoke(t286597, NM(53), SITE(190874), t286598, uint32_t(1)); }); })}; invoke(t286593, NM(642), SITE(190875), t286594, uint32_t(1)); }); }); set(c2_114740, NM(16), t286599, SITE(190876)); t286599; });
}
(void)({ const Value t286600 = G.store4_4778; ({ const Value t286601[] = {TX(102), c2_114740}; invoke(t286600, NM(200), SITE(190877), t286601, uint32_t(2)); }); });
(void)f6437();
return undefined;
}
// function 181868
Value w22341(const Call& c) { Globals& G = *now_; (void)c;   const Value l_114756 = c.fn->held_()[0];  Value k_114757 = c[0]; 
return Value(({ Value t286672 = element(get(G.S36_6039, NM(2396), SITE(190919)), k_114757); equal(t286672, element(l_114756, k_114757)); }));
}
// menuNow 181874
Value w22356(const Call& c) { Globals& G = *now_; (void)c;      
return f6419((truthy(({ const Value t286732 = G.sheet9_6243; !truthy(t286732) ? t286732 : Value(!equal(G.sheet9_6243, TX(3046))); })) ? G.sheet9_6243 : (truthy(call(G.rolling_6320, undefined, nullptr, uint32_t(0))) ? TX(3248) : TX(4857))), undefined);
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f68, "trains.js:18 metroAt"},
{(const void*)f85, "shadows.js:40 turn6"},
{(const void*)w214, "germanyview.js:109 function"},
{(const void*)f226, "germanchurches.js:49 h4"},
{(const void*)f243, "pumproofs.js:48 wordOf"},
{(const void*)f295, "germanyland.js:84 Yb"}, {(const void*)w295, "germanyland.js:84 Yb"},
{(const void*)f392, "road.js:207 at15"}, {(const void*)w392, "road.js:207 at15"},
{(const void*)f519, "carforms.js:383 patch"},
{(const void*)w525, "carforms.js:385 function"},
{(const void*)f650, "carart.js:1390 f3"},
{(const void*)f737, "roadkit.js:43 postsIn"},
{(const void*)w851, "figure.js:212 wrench"},
{(const void*)w1051, "stationkinds.js:157 oldPump"},
{(const void*)w1076, "roadstop.js:38 disc"},
{(const void*)f1141, "restplace.js:67 fill"},
{(const void*)w1241, "stationlocal.js:105 n"},
{(const void*)g1349, "stationlocal.js:171 function"}, {(const void*)w1349, "stationlocal.js:171 function"},
{(const void*)g1408, "stationwild.js:33 function"}, {(const void*)w1408, "stationwild.js:33 function"},
{(const void*)g1446, "stationwild.js:54 function"}, {(const void*)w1446, "stationwild.js:54 function"},
{(const void*)w1450, "stationwild.js:55 function"},
{(const void*)w1492, "stationwild.js:64 function"},
{(const void*)w1604, "stationmoonrest.js:32 function"},
{(const void*)f1728, "stationway.js:28 T5"},
{(const void*)f1811, "clouds.js:53 recipe"},
{(const void*)f1917, "groundwork.js:11 grow3"},
{(const void*)w1954, "roadpaint.js:38 function"},
{(const void*)f2022, "roadpaint.js:88 wall5"}, {(const void*)w2022, "roadpaint.js:88 wall5"},
{(const void*)f2104, "roadview.js:362 up6"},
{(const void*)f2214, "roadview.js:526 r"}, {(const void*)w2214, "roadview.js:526 r"},
{(const void*)w2226, "roadview.js:548 function"},
{(const void*)f2528, "alpsland.js:76 heartIn2"},
{(const void*)w2530, "alpsland.js:76 lit"},
{(const void*)f2550, "nevadaview.js:77 haze2"},
{(const void*)f2579, "nevadaview.js:131 free4"},
{(const void*)f2587, "nevadaview.js:308 block2"},
{(const void*)f2825, "stalls.js:43 sack2"},
{(const void*)w2902, "asiaview.js:163 function"},
{(const void*)f2905, "asiaview.js:165 over10"}, {(const void*)w2905, "asiaview.js:165 over10"},
{(const void*)f3099, "floridaplaces.js:56 H6"},
{(const void*)f3266, "mooncity.js:115 cyclists"},
{(const void*)f3318, "mooncity.js:179 bridge"},
{(const void*)w3349, "mooncity.js:211 function"},
{(const void*)f3474, "dreamview.js:30 at15"},
{(const void*)f3542, "japankit.js:158 wob"},
{(const void*)w3603, "japantokyo.js:119 function"},
{(const void*)f3628, "japantokyo.js:161 r"},
{(const void*)f3674, "japantokyo.js:222 dome2"},
{(const void*)f3702, "japantowns.js:29 r"},
{(const void*)f3791, "japanview.js:10 either3"},
{(const void*)f3826, "coarse.js:66 banks"},
{(const void*)w3958, "earth.js:77 function"},
{(const void*)w3996, "earth.js:100 function"},
{(const void*)w4032, "roofs.js:150 wall2"},
{(const void*)f4203, "mend.js:26 on_"},
{(const void*)f4244, "stop.js:55 H6"},
{(const void*)f4245, "stop.js:60 house6"},
{(const void*)f4247, "stop.js:65 face5"},
{(const void*)f4289, "form3.js:89 ears"},
{(const void*)f4308, "form3.js:113 atCut"},
{(const void*)w4427, "houses.js:28 body"},
{(const void*)w4505, "meet.js:10 heading"},
{(const void*)f4580, "lines.js:6 relit"},
{(const void*)f4589, "lines.js:17 wire2"},
{(const void*)f4596, "tokyo.js:14 arches2"},
{(const void*)w4641, "wetland.js:24 function"},
{(const void*)f4680, "skin.js:18 full"},
{(const void*)f4798, "solid.js:71 X"},
{(const void*)w4812, "solid.js:77 function"},
{(const void*)f5041, "sides.js:10 poly2"},
{(const void*)w5090, "crash.js:143 function"},
{(const void*)w5259, "builder.js:54 function"},
{(const void*)w5290, "story.js:542 function"},
{(const void*)f5351, "career.js:283 entrants"},
{(const void*)w5380, "career.js:368 function"},
{(const void*)w5396, "career.js:413 function"},
{(const void*)w5539, "career.js:923 function"},
{(const void*)w5559, "career.js:929 function"},
{(const void*)w5569, "career.js:942 function"},
{(const void*)w5616, "shoprudy.js:33 function"},
{(const void*)w5623, "shoprudy.js:36 function"},
{(const void*)w5813, "shopdrive.js:38 function"},
{(const void*)f5837, "shophome.js:13 plan8"}, {(const void*)w5837, "shophome.js:13 plan8"},
{(const void*)w6124, "shopacts.js:23 function"},
{(const void*)w6162, "shopacts.js:73 at"},
{(const void*)f6187, "shopacts.js:109 rollbar"}, {(const void*)w6187, "shopacts.js:109 rollbar"},
{(const void*)w6216, "shopacts.js:177 function"},
{(const void*)w6278, "shopdeal.js:113 function"},
{(const void*)w6319, "shopbig.js:54 function"},
{(const void*)w6385, "main.js:97 function"},
{(const void*)f6392, "main.js:120 rivalNow"},
{(const void*)w6477, "clocks.js:1 PANELS"},
{(const void*)w6552, "draw.js:173 nook"},
{(const void*)w6597, "draw.js:240 pastel"},
{(const void*)w6610, "draw.js:248 function"},
{(const void*)w6650, "draw.js:327 constructor"},
{(const void*)w6711, "dials2.js:63 function"},
{(const void*)w6815, "dials2.js:341 function"},
{(const void*)w6923, "dials.js:111 zone"},
{(const void*)w6928, "dials.js:122 lamp"},
{(const void*)w7094, "dials.js:421 T"},
{(const void*)w7115, "dials.js:442 back"},
{(const void*)f7148, "dials.js:512 mid5"},
{(const void*)w7171, "dials.js:587 lamps"},
{(const void*)w7180, "dials.js:605 bed3"},
{(const void*)w7187, "clocks.js:7 function"},
{(const void*)w7277, "clocks.js:243 paint"},
{(const void*)f7280, "clocks.js:244 ink2"}, {(const void*)w7280, "clocks.js:244 ink2"},
{(const void*)w7282, "clocks.js:252 function"},
{(const void*)w7345, "report.js:31 mark"},
{(const void*)w7370, "ready.js:10 parts2"},
{(const void*)w7408, "roadshape.js:71 soilOf"},
{(const void*)w7454, "keysigns.js:3 letter"},
{(const void*)w7538, "mould.js:8 function"},
{(const void*)w7545, "germanykit.js:42 toFro"},
{(const void*)w7549, "germanykit.js:69 mirror"},
{(const void*)w7586, "water.js:51 make"},
{(const void*)w7629, "germanyview.js:73 hallig"},
{(const void*)w7646, "germanyview.js:89 function"},
{(const void*)f7653, "germanyview.js:93 at15"},
{(const void*)w7686, "germanchurches.js:54 paintChurch"},
{(const void*)w7816, "germanystation.js:26 function"},
{(const void*)w7841, "germanystation.js:72 function"},
{(const void*)w7957, "alpsview.js:153 balloonup"},
{(const void*)w7966, "alpsview.js:162 forester"},
{(const void*)w7995, "germanysights.js:39 settlement"},
{(const void*)w8137, "germanyland.js:162 fountain"},
{(const void*)w8162, "germanyregions.js:8 species"},
{(const void*)w8174, "germanyregions.js:75 function"},
{(const void*)w8238, "germanylittles.js:105 bonfire"},
{(const void*)w8275, "road.js:7 function"},
{(const void*)w8304, "loads.js:15 hauls"},
{(const void*)w8337, "carlines.js:69 at"},
{(const void*)f8405, "carart.js:1268 at15"},
{(const void*)w8473, "roadfine.js:54 limb2"},
{(const void*)w8586, "roadfast.js:77 function"},
{(const void*)w8591, "roadfast.js:81 drop4"},
{(const void*)w8597, "roadclose.js:11 rnd"},
{(const void*)w8676, "roadroom.js:54 dirt"},
{(const void*)w8716, "roadhand.js:67 late"},
{(const void*)w8776, "traffic.js:52 fits"},
{(const void*)w8819, "traffic.js:227 function"},
{(const void*)w8859, "figure.js:36 crouch"},
{(const void*)w8869, "figure.js:47 doze"},
{(const void*)w8918, "figure.js:96 hug"},
{(const void*)w8923, "figure.js:101 cradle"},
{(const void*)w8991, "wildkin.js:11 furry"},
{(const void*)w9015, "roadbeasts.js:34 ridge"},
{(const void*)w9115, "stationroom.js:24 function"},
{(const void*)w9116, "stationroom.js:26 spot"},
{(const void*)w9199, "roadstop.js:99 shop"},
{(const void*)w9261, "stationlocal.js:9 function"},
{(const void*)g9283, "stationlocal.js:35 function"}, {(const void*)w9283, "stationlocal.js:35 function"},
{(const void*)w9288, "stationlocal.js:38 function"},
{(const void*)w9315, "stationmoonrest.js:10 flight"},
{(const void*)g9349, "stationplays.js:93 function"}, {(const void*)w9349, "stationplays.js:93 function"},
{(const void*)g9353, "stationplays.js:96 function"}, {(const void*)w9353, "stationplays.js:96 function"},
{(const void*)w9373, "stationplays.js:107 function"},
{(const void*)g9403, "stationplays.js:125 function"}, {(const void*)w9403, "stationplays.js:125 function"},
{(const void*)w9455, "stationlife.js:80 function"},
{(const void*)w9517, "stationlife.js:153 clear"},
{(const void*)w9542, "stationlife.js:179 like"},
{(const void*)w9607, "stationlife.js:257 covered"},
{(const void*)w9646, "stationlife.js:266 cart"},
{(const void*)w9647, "stationlife.js:267 smoke"},
{(const void*)w9684, "africabeasts.js:9 dots2"},
{(const void*)w9743, "shopthings.js:1 box"},
{(const void*)f9837, "roadage.js:88 area5"}, {(const void*)w9837, "roadage.js:88 area5"},
{(const void*)w9858, "roadage.js:112 function"},
{(const void*)w9919, "cloudpaint.js:24 function"},
{(const void*)w10198, "weatherview.js:151 sky_"},
{(const void*)w10309, "shopthings.js:135 function"},
{(const void*)w10453, "light.js:193 squeeze"},
{(const void*)w10472, "roadview.js:44 lean"},
{(const void*)f10476, "roadview.js:61 M7"},
{(const void*)w10545, "alpssights.js:6 across"},
{(const void*)w10591, "alpssights.js:80 twincastles"},
{(const void*)w10842, "nevadaview.js:15 box"},
{(const void*)w10918, "nevadaview.js:230 function"},
{(const void*)w10919, "nevadaview.js:230 function"},
{(const void*)w10925, "nevadaview.js:238 freight"},
{(const void*)w11007, "nevadaland.js:11 mesa2"},
{(const void*)w11052, "nevadaland.js:143 function"},
{(const void*)w11088, "nevadaregions.js:40 species"},
{(const void*)w11102, "nevadacanyon.js:28 BANK4"},
{(const void*)w11173, "nevadasights.js:57 function"},
{(const void*)w11213, "nevadasights.js:104 function"},
{(const void*)w11308, "nevadalittles.js:51 campfire"},
{(const void*)w11389, "nevadalittles.js:148 oldadit"},
{(const void*)w11414, "nevadalittles.js:180 cattletrail"},
{(const void*)w11500, "nevada.js:47 species"},
{(const void*)w11581, "africahouses.js:59 sacks"},
{(const void*)w11597, "africalittles.js:33 elephants"},
{(const void*)w11753, "africaview.js:66 taxirank"},
{(const void*)w11779, "africaview.js:158 function"},
{(const void*)w11856, "africamarket.js:35 craft"},
{(const void*)w11940, "asiaview.js:61 banyan"},
{(const void*)w12078, "asiaplaces.js:8 PT"},
{(const void*)w12137, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12197, "africaplaces.js:11 date"},
{(const void*)f12227, "africaplaces.js:134 side7"},
{(const void*)w12327, "africa.js:14 function"},
{(const void*)w12387, "asiabazaar.js:9 function"},
{(const void*)w12532, "floridaview.js:31 sabal"},
{(const void*)w12545, "floridaview.js:63 share5"},
{(const void*)f12560, "floridaview.js:147 w"},
{(const void*)w12576, "floridaview.js:169 villa"},
{(const void*)w12623, "floridaview.js:229 volley"},
{(const void*)w12632, "floridaview.js:237 dolphins"},
{(const void*)w12637, "floridaview.js:242 function"},
{(const void*)w12697, "floridaview.js:353 shade"},
{(const void*)w12916, "floridacity.js:58 regions8"},
{(const void*)w12919, "florida.js:5 night6"},
{(const void*)w12928, "florida.js:21 function"},
{(const void*)w12941, "florida.js:50 species"},
{(const void*)w12972, "florida.js:103 species"},
{(const void*)w12978, "florida.js:153 function"},
{(const void*)w12983, "grains.js:17 place3"},
{(const void*)f13066, "moonstamp.js:70 r"},
{(const void*)w13072, "moonstamp.js:78 crystal"},
{(const void*)w13124, "moontown.js:66 boat"},
{(const void*)w13159, "moontown.js:110 boatup"},
{(const void*)w13247, "mooncity.js:244 function"},
{(const void*)w13250, "moonsky.js:8 space"},
{(const void*)w13337, "moonstation.js:15 leaves2"},
{(const void*)w13356, "moonstation.js:71 function"},
{(const void*)w13369, "moonrest.js:48 function"},
{(const void*)w13450, "dream.js:17 laid"},
{(const void*)w13477, "japankit.js:16 bon"},
{(const void*)f13638, "japanplaces.js:25 px3"},
{(const void*)w13716, "japanroad.js:11 runs2"},
{(const void*)w13744, "japanlittles.js:40 DAYTIME"},
{(const void*)w13745, "japanlittles.js:51 vending"},
{(const void*)w13750, "japanlittles.js:57 honestystall"},
{(const void*)w13753, "japanlittles.js:59 function"},
{(const void*)w13876, "japanview.js:37 resting"},
{(const void*)w13971, "stamps.js:34 pick"},
{(const void*)w14216, "sites.js:65 speakers"},
{(const void*)w14255, "sites.js:122 runs3"},
{(const void*)w14298, "sites.js:171 build"},
{(const void*)w14474, "moon.js:74 function"},
{(const void*)f14500, "moon.js:94 y"},
{(const void*)f14545, "moon.js:130 at15"},
{(const void*)f14741, "houses.js:8 flies"},
{(const void*)w14756, "meet.js:1 clocks"},
{(const void*)w14879, "scene.js:67 worn"},
{(const void*)w14968, "scene.js:196 function"},
{(const void*)f15121, "scene.js:354 paint4"}, {(const void*)w15121, "scene.js:354 paint4"},
{(const void*)w15193, "sky.js:6 wrap"},
{(const void*)w15286, "traffic.js:15 function"},
{(const void*)w15292, "traffic.js:18 dim12"},
{(const void*)w15301, "traffic.js:61 hole2"},
{(const void*)w15363, "traffic.js:191 nose"},
{(const void*)w15415, "traffic.js:283 back"},
{(const void*)w15561, "traffic.js:542 head4"},
{(const void*)w15627, "traffic.js:654 function"},
{(const void*)w15705, "eight.js:406 front"},
{(const void*)w15731, "v12.js:69 dash"},
{(const void*)f15742, "young.js:8 tan"},
{(const void*)w15813, "young.js:475 dash"},
{(const void*)w15840, "young.js:713 bonnet"},
{(const void*)w15985, "icons.js:587 rear"},
{(const void*)w16184, "hoods.js:82 draw"},
{(const void*)f16192, "hoods.js:87 q2"},
{(const void*)w16283, "maker.js:9 mips"},
{(const void*)w16320, "mirror.js:23 clear"},
{(const void*)w16342, "ride.js:1 KEEP"},
{(const void*)w16367, "moonview.js:7 constructor"},
{(const void*)w16385, "moonview.js:51 waits"},
{(const void*)w16430, "yard.js:29 ours"},
{(const void*)w16975, "scene.js:405 fetchCap"},
{(const void*)w17046, "scene.js:669 sparks"},
{(const void*)w17072, "crash.js:63 over_"},
{(const void*)w17163, "strip.js:43 function"},
{(const void*)w17240, "garage.js:26 function"},
{(const void*)w17253, "garage.js:41 function"},
{(const void*)w17301, "crowd.js:24 db"},
{(const void*)w17334, "crowd.js:154 function"},
{(const void*)w17418, "surroundlife.js:16 function"},
{(const void*)w17428, "surroundlife.js:26 function"},
{(const void*)w17488, "surroundlife.js:89 function"},
{(const void*)w17815, "surround.js:228 function"},
{(const void*)w17837, "surround.js:253 do"},
{(const void*)w17901, "station.js:125 pick"},
{(const void*)w17927, "station.js:153 function"},
{(const void*)w17949, "station.js:200 function"},
{(const void*)w17952, "station.js:206 function"},
{(const void*)w17976, "radio.js:19 mix15"},
{(const void*)w18053, "announcer.js:79 function"},
{(const void*)w18085, "announcer.js:104 function"},
{(const void*)w18104, "announcer.js:118 hush"},
{(const void*)w18136, "stage.js:75 function"},
{(const void*)w18165, "stage.js:142 hose"},
{(const void*)w18303, "venue.js:178 glow"},
{(const void*)w18318, "roaddock.js:26 function"},
{(const void*)w18322, "roaddock.js:26 function"},
{(const void*)w18411, "tour.js:121 note2"},
{(const void*)w18424, "tour.js:170 beside"},
{(const void*)f18442, "tour.js:197 d"},
{(const void*)w18629, "story.js:24 moved"},
{(const void*)w18667, "story.js:100 tease"},
{(const void*)w18715, "story.js:190 then"},
{(const void*)w18835, "story.js:387 none"},
{(const void*)w18891, "story.js:498 function"},
{(const void*)w18937, "career.js:81 marked"},
{(const void*)w18941, "career.js:92 kindsFor"},
{(const void*)w18949, "career.js:119 jobOf"},
{(const void*)w19049, "career.js:345 fuelBill"},
{(const void*)w19124, "career.js:494 ok"},
{(const void*)w19252, "career.js:618 function"},
{(const void*)w19355, "career.js:963 function"},
{(const void*)w19431, "career.js:1017 function"},
{(const void*)w19462, "career.js:1039 function"},
{(const void*)w19498, "career.js:1065 after"},
{(const void*)w19633, "shopcar.js:26 cover"},
{(const void*)w19909, "shophome.js:1 fits"},
{(const void*)w19936, "shopdrive.js:4 rng4"},
{(const void*)w20065, "shophome.js:123 at"},
{(const void*)w20080, "shophome.js:134 at"},
{(const void*)w20126, "shopshed.js:34 cheese"},
{(const void*)w20206, "shopshed.js:113 play"},
{(const void*)w20257, "shopacts.js:10 nuts"},
{(const void*)w20264, "shopacts.js:169 half4"},
{(const void*)w20278, "shopacts.js:185 whoFor"},
{(const void*)w20321, "shoplife.js:28 at"},
{(const void*)w20331, "shoplife.js:31 function"},
{(const void*)w20364, "shoplife.js:40 at"},
{(const void*)w20451, "shopsound.js:22 gain"},
{(const void*)w20500, "shop.js:30 function"},
{(const void*)w20698, "shopbig.js:4 on11"},
{(const void*)w20864, "firstevening.js:29 function"},
{(const void*)w20989, "tin.js:42 still"},
{(const void*)w21023, "tin.js:99 function"},
{(const void*)w21031, "tin.js:107 tin"},
{(const void*)w21237, "weekcard.js:156 back"},
{(const void*)w21361, "storyart.js:57 function"},
{(const void*)w21400, "storyart.js:90 function"},
{(const void*)w21497, "storyart.js:133 over"},
{(const void*)w21580, "storyart.js:181 live"},
{(const void*)w21650, "storyart.js:206 live"},
{(const void*)w21705, "storyart.js:227 towerclock"},
{(const void*)w21837, "careerview.js:120 done"},
{(const void*)w21866, "careerview.js:157 function"},
{(const void*)w22002, "main.js:21 built2"},
{(const void*)w22191, "main.js:326 togAbs"},
{(const void*)w22210, "main.js:358 fixed2"},
{(const void*)w22232, "main.js:374 function"},
{(const void*)w22291, "main.js:413 function"},
{(const void*)w22311, "main.js:428 function"},
{(const void*)w22322, "main.js:439 padPut"},
{(const void*)w22341, "main.js:452 function"},
{(const void*)w22356, "main.js:455 menuNow"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
