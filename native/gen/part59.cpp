#include "game.hpp"
// grade 20460
Value f334(double m3_10194, Value H6_10198, Value X_10192, Value G17_10199) { 
{ double i_10269 = 0.0;
for (; (i_10269 < m3_10194); (i_10269 = (i_10269 + 1.0))) {
(void)({ double t5058 = i_10269; ({ const double t5057 = ({ double t5056 = ({ Value t5054 = element(H6_10198, (i_10269 + 1.0)); (num(t5054) - num(element(H6_10198, i_10269))); }); (t5056 / ({ Value t5055 = element(X_10192, (i_10269 + 1.0)); (num(t5055) - num(element(X_10192, i_10269))); })); }); put(G17_10199, Value(t5058), Value(t5057)); t5057; }); });
} }
return undefined;
}
// function 20701
Value w371(const Call& c) { (void)c;   const double y_10434 = num(c.fn->held_()[0]);  Value t_10437 = c[0]; 
return Value((less(Value((y_10434 + 300.0)), element(t_10437, 0.0), 1) && less(Value((y_10434 - 300.0)), element(t_10437, 1.0), 0)));
}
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
// placeName 20359
Value f398(Value r_10542, Value type_10543, Box* NAMES14_10110) { 
return (truthy(({ Value t5347; t5347 = ({ const Value t5348 = get(NAMES14_10110->v, NM(529), SITE(3422)); if (t5348.none()) goto L5346; element(t5348, type_10543); }); L5346: t5347; })) ? ({ Value t5338 = add(({ const Value t5334 = r_10542; ({ const Value t5335[] = {element(element(get(NAMES14_10110->v, NM(529), SITE(3412)), type_10543), 0.0)}; invoke(t5334, NM(329), SITE(3413), t5335, uint32_t(1)); }); }), TX(231)); add(t5338, ({ const Value t5336 = r_10542; ({ const Value t5337[] = {element(element(get(NAMES14_10110->v, NM(529), SITE(3414)), type_10543), 1.0)}; invoke(t5336, NM(329), SITE(3415), t5337, uint32_t(1)); }); })); }) : ({ Value t5345 = ({ const Value t5339 = r_10542; ({ const Value t5340[] = {get(NAMES14_10110->v, NM(126), SITE(3416))}; invoke(t5339, NM(329), SITE(3417), t5340, uint32_t(1)); }); }); add(t5345, ({ const Value t5341 = r_10542; ({ const Value t5342[] = {({ const Value t5344 = element(get(NAMES14_10110->v, NM(127), SITE(3418)), type_10543); truthy(t5344) ? t5344 : ({ Value t5343 = get(NAMES14_10110->v, NM(127), SITE(3419)); element(t5343, get(NAMES14_10110->v, NM(476), SITE(3420))); }); })}; invoke(t5341, NM(329), SITE(3421), t5342, uint32_t(1)); }); })); }));
}
// function 21687
Value w516(const Call& c) { (void)c;   const Value f3_11111 = c.fn->held_()[0]; const Value x_11112 = c.fn->held_()[1]; const Value y_11113 = c.fn->held_()[2];  Value q2_11115 = c[0]; 
return Value(((((({ Value t6112 = get(q2_11115, NM(164), SITE(3933)); (num(t6112) * num(get(f3_11111, NM(164), SITE(3934)))); }) > 0.0) && ({ Value t6113 = get(q2_11115, NM(571), SITE(3935)); equal(t6113, get(f3_11111, NM(571), SITE(3936))); })) && (std::fabs((num(element(({ Value t6114 = get(q2_11115, NM(192), SITE(3937)); element(t6114, (num(lengthOf(get(q2_11115, NM(192), SITE(3938)), SITE(3939))) - 1.0)); }), 0.0)) - num(x_11112))) < 26.0)) && (std::fabs((num(element(({ Value t6115 = get(q2_11115, NM(192), SITE(3940)); element(t6115, (num(lengthOf(get(q2_11115, NM(192), SITE(3941)), SITE(3942))) - 1.0)); }), 1.0)) - num(y_11113))) < 5.0)));
}
// limb 26186
Value f601(Value s2_11920) { Globals& G = *now_; 
Value P15_11921 = ({ const Value t7556 = ({ const Value t7554 = s2_11920; ({ const Value t7555[] = {TX(231)}; invoke(t7554, NM(20), SITE(4745), t7555, uint32_t(1)); }); }); ({ const Value t7557[] = {G.num3_951}; invoke(t7556, NM(16), SITE(4746), t7557, uint32_t(1)); }); }); Value n3_11922 = lengthOf(P15_11921, SITE(4747)); Value q2_11923 = Value(array()); Value p_11925 = construct(global(NM(397), SITE(4748)), nullptr, uint32_t(0));
{ double i_11930 = 0.0;
for (; ({ double t7559 = i_11930; (t7559 < (num(n3_11922) - 1.0)); }); (i_11930 = (i_11930 + 1.0))) {
{ double k_11931 = 0.0;
for (; (k_11931 < 8.0); (k_11931 = (k_11931 + 1.0))) {
{
double t_11932 = (k_11931 / 8.0); Value a2_11933 = f602((i_11930 - 1.0), P15_11921, n3_11922); Value b_11934 = f602(i_11930, P15_11921, n3_11922); Value c2_11935 = f602((i_11930 + 1.0), P15_11921, n3_11922); Value d_11936 = f602((i_11930 + 2.0), P15_11921, n3_11922);
(void)({ const Value t7561 = q2_11923; ({ const Value t7562[] = {({ const Value t7563 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t7564[] = {Value(function(w603, "", 1, {b_11934, c2_11935, a2_11933, Value(t_11932), d_11936}, 2))}; invoke(t7563, NM(16), SITE(4749), t7564, uint32_t(1)); }); })}; invoke(t7561, NM(2), SITE(4750), t7562, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t7565 = q2_11923; ({ const Value t7566[] = {element(P15_11921, (num(n3_11922) - 1.0))}; invoke(t7565, NM(2), SITE(4751), t7566, uint32_t(1)); }); });
double e_11927 = (num(lengthOf(q2_11923, SITE(4752))) - 1.0); double H6_11928 = (M_PI / 2.0);
(void)({ const Value t7567 = q2_11923; ({ const Value t7568[] = {Value(function(w605, "", 2, {p_11925, Value(H6_11928), q2_11923}, 2))}; invoke(t7567, NM(21), SITE(4753), t7568, uint32_t(1)); }); });
(void)({ const Value t7569 = p_11925; ({ const Value t7570[] = {element(element(q2_11923, e_11927), 0.0), element(element(q2_11923, e_11927), 1.0), element(element(q2_11923, e_11927), 2.0), Value((f604(Value(e_11927), q2_11923) + H6_11928)), Value((f604(Value(e_11927), q2_11923) - H6_11928)), Value(true)}; invoke(t7569, NM(196), SITE(4754), t7570, uint32_t(6)); }); });
{ double i_11945 = e_11927;
for (; (i_11945 >= 0.0); (i_11945 = (i_11945 - 1.0))) {
{
const Value t7572 = listOf(element(q2_11923, i_11945)); Value x_11946 = element(t7572, 0.0); Value y_11947 = element(t7572, 1.0); Value r_11948 = element(t7572, 2.0);
(void)({ const Value t7573 = p_11925; ({ const Value t7574[] = {add(x_11946, Value((num(r_11948) * std::cos((f604(Value(i_11945), q2_11923) - H6_11928))))), add(y_11947, Value((num(r_11948) * std::sin((f604(Value(i_11945), q2_11923) - H6_11928)))))}; invoke(t7573, NM(186), SITE(4755), t7574, uint32_t(2)); }); });
}
} }
(void)({ const Value t7575 = p_11925; ({ const Value t7576[] = {element(element(q2_11923, 0.0), 0.0), element(element(q2_11923, 0.0), 1.0), element(element(q2_11923, 0.0), 2.0), Value((f604(Value(0.0), q2_11923) - H6_11928)), Value((f604(Value(0.0), q2_11923) + H6_11928)), Value(true)}; invoke(t7575, NM(196), SITE(4756), t7576, uint32_t(6)); }); });
(void)({ const Value t7577 = p_11925; invoke(t7577, NM(185), SITE(4757), nullptr, uint32_t(0)); });
return p_11925;
}
// kits 26672
Value f654(Value L3_12197, Value lv_12022, bool tiny_12033, Value o_12014, double fin2_12024, double fin_12023, bool bare6_12025, double W9_12034, Value ink2_12028, Value ctx_12009, Value P15_12026, Value fill_12029, Value base10_12037, Value d_12016, Value tone3_12027, Value p_12017, Value inked2_12064, double u_12035, Value grey2_12048, Value edge5_12042, Value sun_12031, Value lum2_12030, Value topL_12040, Value footL_12041, Value rgb11_12047, Value night11_12062) { Globals& G = *now_; 
if (!truthy(L3_12197)) {
return undefined;
}
for (Walk t8370(L3_12197); t8370.next();) { Value q2_12198 = t8370.now();
{
if (truthy(({ const Value t8374 = ({ const bool t8372 = less(get(q2_12198, NM(698), SITE(5440)), lv_12022, 1); t8372 ? Value(t8372) : ({ const bool t8371 = tiny_12033; !t8371 ? Value(t8371) : get(q2_12198, NM(698), SITE(5441)); }); }); truthy(t8374) ? t8374 : ({ const Value t8373 = get(o_12014, NM(699), SITE(5442)); !truthy(t8373) ? t8373 : get(q2_12198, NM(441), SITE(5443)); }); }))) {
continue;
}
double al_12199 = (equal(get(q2_12198, NM(698), SITE(5445)), Value(2.0)) ? fin2_12024 : (truthy(get(q2_12198, NM(698), SITE(5444))) ? fin_12023 : 1.0));
if ((al_12199 <= 0.0)) {
continue;
}
if (bare6_12025) {
{
(void)f628(Value((W9_12034 * 0.8)), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8375 = ink2_12028; set(ctx_12009, NM(179), t8375, SITE(5446)); t8375; });
(void)({ const Value t8376 = ctx_12009; ({ const Value t8377[] = {get(q2_12198, NM(254), SITE(5447))}; invoke(t8376, NM(184), SITE(5448), t8377, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_12198, NM(4), SITE(5449)))) {
{
if (!truthy(P15_12026)) {
{
if (!truthy(({ const Value t8378 = regex(TX(459), ""); ({ const Value t8379[] = {get(q2_12198, NM(643), SITE(5450))}; invoke(t8378, NM(231), SITE(5451), t8379, uint32_t(1)); }); }))) {
(void)f629(get(q2_12198, NM(254), SITE(5452)), fill_12029, Value((W9_12034 * 0.7)), Value((0.6 * al_12199)), base10_12037, ctx_12009, P15_12026, grey2_12048, edge5_12042, ink2_12028, u_12035);
}
continue;
}
}
if (equal(get(q2_12198, NM(643), SITE(5453)), TX(379))) {
{
(void)f644(get(q2_12198, NM(254), SITE(5454)), (W9_12034 * 0.8), (0.9 * al_12199), undefined, P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047);
continue;
}
}
if (equal(get(q2_12198, NM(643), SITE(5455)), TX(288))) {
{
(void)({ const double t8380 = (num(base10_12037) * al_12199); set(ctx_12009, NM(30), Value(t8380), SITE(5456)); t8380; });
(void)({ const Value t8381 = TX(460); set(ctx_12009, NM(27), t8381, SITE(5457)); t8381; });
(void)({ const Value t8382 = ctx_12009; ({ const Value t8383[] = {get(q2_12198, NM(254), SITE(5458))}; invoke(t8382, NM(182), SITE(5459), t8383, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t8385 = ({ const bool t8384 = equal(element(get(q2_12198, NM(643), SITE(5460)), 0.0), TX(461)); !t8384 ? Value(t8384) : get(o_12014, NM(585), SITE(5461)); }); !truthy(t8385) ? t8385 : get(d_12016, NM(242), SITE(5462)); }))) {
{
(void)({ const Value t8386 = ctx_12009; invoke(t8386, NM(35), SITE(5463), nullptr, uint32_t(0)); });
(void)({ const Value t8387 = base10_12037; set(ctx_12009, NM(30), t8387, SITE(5464)); t8387; });
(void)({ const Value t8391 = ({ const Value t8388[] = {({ const Value t8389 = get(q2_12198, NM(643), SITE(5465)); ({ const Value t8390[] = {Value(1.0)}; invoke(t8389, NM(232), SITE(5466), t8390, uint32_t(1)); }); })}; call(tone3_12027, undefined, t8388, uint32_t(1)); }); set(ctx_12009, NM(27), t8391, SITE(5467)); t8391; });
(void)({ const Value t8392 = ctx_12009; ({ const Value t8393[] = {get(q2_12198, NM(254), SITE(5468))}; invoke(t8392, NM(182), SITE(5469), t8393, uint32_t(1)); }); });
(void)({ const Value t8394 = ctx_12009; ({ const Value t8395[] = {get(q2_12198, NM(254), SITE(5470))}; invoke(t8394, NM(317), SITE(5471), t8395, uint32_t(1)); }); });
Value m3_12204 = ({ Value t8396 = get(p_12017, NM(581), SITE(5472)); f541(t8396, d_12016, Jmin(3.0, (1500.0 / num(get(d_12016, NM(59), SITE(5473))))), undefined, MISSING); });
if (truthy(m3_12204)) {
(void)f640(m3_12204, 1.0, ctx_12009, base10_12037, o_12014, P15_12026, sun_12031, lum2_12030);
}
(void)({ const Value t8397 = ctx_12009; invoke(t8397, NM(40), SITE(5474), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_12198, NM(643), SITE(5475)), 0.0), TX(461))) {
{
(void)({ Value t8401 = get(q2_12198, NM(254), SITE(5476)); f644(t8401, (W9_12034 * 0.5), (0.35 * al_12199), ({ const Value t8398[] = {({ const Value t8399 = get(q2_12198, NM(643), SITE(5477)); ({ const Value t8400[] = {Value(1.0)}; invoke(t8399, NM(232), SITE(5478), t8400, uint32_t(1)); }); })}; call(tone3_12027, undefined, t8398, uint32_t(1)); }), P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047); });
continue;
}
}
if (equal(get(q2_12198, NM(643), SITE(5479)), TX(462))) {
{
if (truthy(get(P15_12026, NM(479), SITE(5480)))) {
(void)({ Value t8403 = get(q2_12198, NM(254), SITE(5481)); f644(t8403, (W9_12034 * 0.8), (0.9 * al_12199), ({ const Value t8402[] = {get(P15_12026, NM(479), SITE(5482))}; call(tone3_12027, undefined, t8402, uint32_t(1)); }), P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047); });
}
continue;
}
}
if (equal(get(q2_12198, NM(643), SITE(5483)), TX(463))) {
{
(void)({ Value t8406 = get(q2_12198, NM(254), SITE(5484)); f644(t8406, (W9_12034 * 0.8), (0.9 * al_12199), ({ const Value t8404[] = {({ const Value t8405 = get(P15_12026, NM(611), SITE(5485)); truthy(t8405) ? t8405 : TX(464); })}; call(tone3_12027, undefined, t8404, uint32_t(1)); }), P15_12026, fill_12029, base10_12037, ctx_12009, o_12014, lv_12022, d_12016, edge5_12042, grey2_12048, ink2_12028, u_12035, sun_12031, lum2_12030, topL_12040, footL_12041, rgb11_12047); });
continue;
}
}
(void)({ const double t8408 = ({ double t8407 = (num(base10_12037) * al_12199); (t8407 * (equal(get(q2_12198, NM(643), SITE(5486)), TX(465)) ? 0.62 : 1.0)); }); set(ctx_12009, NM(30), Value(t8408), SITE(5487)); t8408; });
(void)({ const Value t8409 = f652(get(q2_12198, NM(643), SITE(5488)), q2_12198, night11_12062, ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8409, SITE(5489)); t8409; });
(void)({ const Value t8410 = ctx_12009; ({ const Value t8411[] = {get(q2_12198, NM(254), SITE(5490))}; invoke(t8410, NM(182), SITE(5491), t8411, uint32_t(1)); }); });
(void)({ double t8412 = (W9_12034 * (equal(get(q2_12198, NM(698), SITE(5492)), Value(2.0)) ? 0.5 : 0.65)); f628(Value(t8412), Value(((equal(get(q2_12198, NM(698), SITE(5493)), Value(2.0)) ? 0.6 : 0.8) * al_12199)), u_12035, ctx_12009, base10_12037); });
(void)({ const Value t8415 = (truthy(({ const Value t8413 = regex(TX(467), ""); ({ const Value t8414[] = {get(q2_12198, NM(643), SITE(5494))}; invoke(t8413, NM(231), SITE(5495), t8414, uint32_t(1)); }); })) ? inked2_12064 : TX(466)); set(ctx_12009, NM(179), t8415, SITE(5496)); t8415; });
(void)({ const Value t8416 = ctx_12009; ({ const Value t8417[] = {get(q2_12198, NM(254), SITE(5497))}; invoke(t8416, NM(184), SITE(5498), t8417, uint32_t(1)); }); });
continue;
}
}
double px4_12200 = (num(get(q2_12198, NM(4), SITE(5499))) * u_12035); Value dark5_12201 = ({ const Value t8418 = regex(TX(467), ""); ({ const Value t8419[] = {get(q2_12198, NM(643), SITE(5500))}; invoke(t8418, NM(231), SITE(5501), t8419, uint32_t(1)); }); }); Value T5_12202 = ({ const Value t8429 = ({ Value t8421; t8421 = ({ const Value t8423 = ({ Value t8422 = G.STUFF_955; element(t8422, get(q2_12198, NM(643), SITE(5502))); }); if (t8423.none()) goto L8420; element(t8423, 1.0); }); L8420: t8421; }); truthy(t8429) ? t8429 : (equal(get(q2_12198, NM(643), SITE(5509)), TX(379)) ? (truthy(P15_12026) ? listed({({ const Value t8424[] = {get(P15_12026, NM(160), SITE(5503)), TX(436), Value(0.55)}; call(G.mix4_975, undefined, t8424, uint32_t(3)); }), ({ const Value t8425[] = {get(P15_12026, NM(160), SITE(5504)), TX(436), Value(0.12)}; call(G.mix4_975, undefined, t8425, uint32_t(3)); }), ({ const Value t8426[] = {get(P15_12026, NM(160), SITE(5505)), TX(383), Value(0.4)}; call(G.mix4_975, undefined, t8426, uint32_t(3)); })}) : null) : listed({({ const Value t8427[] = {get(q2_12198, NM(643), SITE(5506)), TX(436), Value(0.5)}; call(G.mix4_975, undefined, t8427, uint32_t(3)); }), get(q2_12198, NM(643), SITE(5507)), ({ const Value t8428[] = {get(q2_12198, NM(643), SITE(5508)), TX(383), Value(0.45)}; call(G.mix4_975, undefined, t8428, uint32_t(3)); })})); });
(void)({ const Value t8430 = (truthy(get(q2_12198, NM(15), SITE(5510))) ? TX(91) : TX(320)); set(ctx_12009, NM(178), t8430, SITE(5511)); t8430; });
(void)({ const double t8431 = (num(base10_12037) * al_12199); set(ctx_12009, NM(30), Value(t8431), SITE(5512)); t8431; });
if (!truthy(P15_12026)) {
{
if ((px4_12200 > 2.2)) {
{
(void)({ const Value t8432 = ink2_12028; set(ctx_12009, NM(179), t8432, SITE(5513)); t8432; });
(void)({ const Value t8433 = get(q2_12198, NM(4), SITE(5514)); set(ctx_12009, NM(183), t8433, SITE(5515)); t8433; });
(void)({ const Value t8434 = ctx_12009; ({ const Value t8435[] = {get(q2_12198, NM(254), SITE(5516))}; invoke(t8434, NM(184), SITE(5517), t8435, uint32_t(1)); }); });
(void)({ const Value t8436 = fill_12029; set(ctx_12009, NM(179), t8436, SITE(5518)); t8436; });
(void)({ const double t8437 = (num(get(q2_12198, NM(4), SITE(5519))) - (1.2 / u_12035)); set(ctx_12009, NM(183), Value(t8437), SITE(5520)); t8437; });
(void)({ const Value t8438 = ctx_12009; ({ const Value t8439[] = {get(q2_12198, NM(254), SITE(5521))}; invoke(t8438, NM(184), SITE(5522), t8439, uint32_t(1)); }); });
}
} else {
{
(void)f628(Value(0.8), Value((0.6 * al_12199)), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8440 = ink2_12028; set(ctx_12009, NM(179), t8440, SITE(5523)); t8440; });
(void)({ const Value t8441 = ctx_12009; ({ const Value t8442[] = {get(q2_12198, NM(254), SITE(5524))}; invoke(t8441, NM(184), SITE(5525), t8442, uint32_t(1)); }); });
}
}
(void)({ const Value t8443 = TX(91); set(ctx_12009, NM(178), t8443, SITE(5526)); t8443; });
continue;
}
}
if ((px4_12200 < 1.7)) {
{
(void)({ const Value t8445 = ({ const Value t8444[] = {element(T5_12202, 1.0)}; call(tone3_12027, undefined, t8444, uint32_t(1)); }); set(ctx_12009, NM(179), t8445, SITE(5527)); t8445; });
(void)({ const double t8446 = Jmax(num(get(q2_12198, NM(4), SITE(5528))), (0.55 / u_12035)); set(ctx_12009, NM(183), Value(t8446), SITE(5529)); t8446; });
(void)({ const Value t8447 = ctx_12009; ({ const Value t8448[] = {get(q2_12198, NM(254), SITE(5530))}; invoke(t8447, NM(184), SITE(5531), t8448, uint32_t(1)); }); });
(void)({ const Value t8449 = TX(91); set(ctx_12009, NM(178), t8449, SITE(5532)); t8449; });
continue;
}
}
(void)({ const Value t8451 = (truthy(dark5_12201) ? inked2_12064 : ({ const Value t8450[] = {TX(433)}; call(tone3_12027, undefined, t8450, uint32_t(1)); })); set(ctx_12009, NM(179), t8451, SITE(5533)); t8451; });
(void)({ const Value t8452 = add(get(q2_12198, NM(4), SITE(5534)), Value(Jmin(0.5, (0.9 / u_12035)))); set(ctx_12009, NM(183), t8452, SITE(5535)); t8452; });
(void)({ const Value t8453 = ctx_12009; ({ const Value t8454[] = {get(q2_12198, NM(254), SITE(5536))}; invoke(t8453, NM(184), SITE(5537), t8454, uint32_t(1)); }); });
(void)({ const Value t8456 = ({ const Value t8455[] = {element(T5_12202, 0.0)}; call(tone3_12027, undefined, t8455, uint32_t(1)); }); set(ctx_12009, NM(179), t8456, SITE(5538)); t8456; });
(void)({ const Value t8457 = get(q2_12198, NM(4), SITE(5539)); set(ctx_12009, NM(183), t8457, SITE(5540)); t8457; });
(void)({ const Value t8458 = ctx_12009; ({ const Value t8459[] = {get(q2_12198, NM(254), SITE(5541))}; invoke(t8458, NM(184), SITE(5542), t8459, uint32_t(1)); }); });
double h4_12203 = (num(get(q2_12198, NM(4), SITE(5543))) * 0.13);
(void)({ const Value t8460 = ctx_12009; invoke(t8460, NM(35), SITE(5544), nullptr, uint32_t(0)); });
(void)({ const Value t8461 = ctx_12009; ({ const Value t8462[] = {Value((num(element(get(q2_12198, NM(146), SITE(5545)), 0.0)) * h4_12203)), Value((num(element(get(q2_12198, NM(146), SITE(5546)), 1.0)) * h4_12203))}; invoke(t8461, NM(201), SITE(5547), t8462, uint32_t(2)); }); });
(void)({ const Value t8464 = ({ const Value t8463[] = {element(T5_12202, 1.0)}; call(tone3_12027, undefined, t8463, uint32_t(1)); }); set(ctx_12009, NM(179), t8464, SITE(5548)); t8464; });
(void)({ const double t8465 = (num(get(q2_12198, NM(4), SITE(5549))) * 0.66); set(ctx_12009, NM(183), Value(t8465), SITE(5550)); t8465; });
(void)({ const Value t8466 = ctx_12009; ({ const Value t8467[] = {get(q2_12198, NM(254), SITE(5551))}; invoke(t8466, NM(184), SITE(5552), t8467, uint32_t(1)); }); });
if ((px4_12200 > 3.0)) {
{
(void)({ const Value t8468 = ctx_12009; ({ const Value t8469[] = {Value(((num(element(get(q2_12198, NM(146), SITE(5553)), 0.0)) * h4_12203) * 0.7)), Value(((num(element(get(q2_12198, NM(146), SITE(5554)), 1.0)) * h4_12203) * 0.7))}; invoke(t8468, NM(201), SITE(5555), t8469, uint32_t(2)); }); });
(void)({ const Value t8471 = ({ const Value t8470[] = {element(T5_12202, 2.0)}; call(tone3_12027, undefined, t8470, uint32_t(1)); }); set(ctx_12009, NM(179), t8471, SITE(5556)); t8471; });
(void)({ const double t8472 = (num(get(q2_12198, NM(4), SITE(5557))) * 0.24); set(ctx_12009, NM(183), Value(t8472), SITE(5558)); t8472; });
(void)({ const Value t8473 = ctx_12009; ({ const Value t8474[] = {get(q2_12198, NM(254), SITE(5559))}; invoke(t8473, NM(184), SITE(5560), t8474, uint32_t(1)); }); });
}
}
(void)({ const Value t8475 = ctx_12009; invoke(t8475, NM(40), SITE(5561), nullptr, uint32_t(0)); });
(void)({ const Value t8476 = TX(91); set(ctx_12009, NM(178), t8476, SITE(5562)); t8476; });
}
}
return undefined;
}
// bust 27857
Value f695(Value c2_12504, Value T5_12505, Value x_12506, Value y_12507, Value id_12508, Value look7_12509, Value o_12510) { Globals& G = *now_; if (missing(o_12510)) o_12510 = Value(object()); 
Value sk_12511 = ({ Value t9533 = G.SKIN3_1001; element(t9533, ({ const Value t9531[] = {({ const Value t9532 = element(G.LOOK2_1008, look7_12509); truthy(t9532) ? t9532 : get(G.LOOK2_1008, NM(717), SITE(6269)); }), id_12508, Value(1.0)}; call(G.of_1000, undefined, t9531, uint32_t(3)); })); }); Value k_12512 = ({ const Value t9534 = get(o_12510, NM(164), SITE(6270)); truthy(t9534) ? t9534 : Value(1.0); });
if (equal(get(o_12510, NM(718), SITE(6271)), Value(2.0))) {
{
(void)({ const Value t9536 = ({ const Value t9535[] = {TX(545)}; call(T5_12505, undefined, t9535, uint32_t(1)); }); set(c2_12504, NM(27), t9536, SITE(6272)); t9536; });
(void)({ const Value t9537 = c2_12504; ({ const Value t9538[] = {Value((num(x_12506) - 0.3)), Value((num(y_12507) - 0.75)), Value(0.1), Value(0.52)}; invoke(t9537, NM(46), SITE(6273), t9538, uint32_t(4)); }); });
}
} else {
if (!equal(get(o_12510, NM(718), SITE(6274)), Value(0.0))) {
{
(void)({ const Value t9540 = ({ const Value t9539[] = {TX(556)}; call(T5_12505, undefined, t9539, uint32_t(1)); }); set(c2_12504, NM(27), t9540, SITE(6275)); t9540; });
(void)({ const Value t9541 = c2_12504; invoke(t9541, NM(180), SITE(6276), nullptr, uint32_t(0)); });
(void)({ const Value t9542 = c2_12504; ({ const Value t9543[] = {Value((num(x_12506) - 0.34)), Value((num(y_12507) - 0.75))}; invoke(t9542, NM(187), SITE(6277), t9543, uint32_t(2)); }); });
(void)({ const Value t9544 = c2_12504; ({ const Value t9545[] = {Value((num(x_12506) - 0.36)), Value((num(y_12507) - 0.12))}; invoke(t9544, NM(186), SITE(6278), t9545, uint32_t(2)); }); });
(void)({ const Value t9546 = c2_12504; ({ const Value t9547[] = {Value((num(x_12506) - 0.36)), add(y_12507, Value(0.0)), Value((num(x_12506) - 0.26)), y_12507}; invoke(t9546, NM(243), SITE(6279), t9547, uint32_t(4)); }); });
(void)({ const Value t9548 = c2_12504; ({ const Value t9549[] = {Value((num(x_12506) - 0.16)), Value((num(y_12507) - 0.75))}; invoke(t9548, NM(186), SITE(6280), t9549, uint32_t(2)); }); });
(void)({ const Value t9550 = c2_12504; invoke(t9550, NM(182), SITE(6281), nullptr, uint32_t(0)); });
(void)({ const Value t9551 = c2_12504; invoke(t9551, NM(180), SITE(6282), nullptr, uint32_t(0)); });
(void)({ const Value t9552 = c2_12504; ({ const Value t9553[] = {Value((num(x_12506) - 0.25)), add(y_12507, Value(0.1)), Value(0.06), Value(0.11), Value(0.1), Value(0.0), Value(G.TAU13_993)}; invoke(t9552, NM(181), SITE(6283), t9553, uint32_t(7)); }); });
(void)({ const Value t9554 = c2_12504; invoke(t9554, NM(182), SITE(6284), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t9558 = ({ const Value t9555[] = {({ const Value t9557 = get(o_12510, NM(92), SITE(6285)); truthy(t9557) ? t9557 : ({ const Value t9556[] = {G.SHIRT_1003, id_12508, Value(2.0)}; call(G.of_1000, undefined, t9556, uint32_t(3)); }); })}; call(T5_12505, undefined, t9555, uint32_t(1)); }); set(c2_12504, NM(27), t9558, SITE(6286)); t9558; });
(void)({ const Value t9559 = c2_12504; invoke(t9559, NM(180), SITE(6287), nullptr, uint32_t(0)); });
(void)({ const Value t9560 = c2_12504; ({ const Value t9561[] = {Value((num(x_12506) - (0.2 * num(k_12512)))), Value((num(y_12507) - 0.7))}; invoke(t9560, NM(187), SITE(6288), t9561, uint32_t(2)); }); });
(void)({ const Value t9562 = c2_12504; ({ const Value t9563[] = {Value((num(x_12506) - (0.24 * num(k_12512)))), Value((num(y_12507) - 0.14)), Value((num(x_12506) - 0.07)), Value((num(y_12507) - 0.1))}; invoke(t9562, NM(243), SITE(6289), t9563, uint32_t(4)); }); });
(void)({ const Value t9564 = c2_12504; ({ const Value t9565[] = {add(x_12506, Value(0.06)), Value((num(y_12507) - 0.1))}; invoke(t9564, NM(186), SITE(6290), t9565, uint32_t(2)); }); });
(void)({ const Value t9566 = c2_12504; ({ const Value t9567[] = {add(x_12506, Value((0.2 * num(k_12512)))), Value((num(y_12507) - 0.16)), add(x_12506, Value((0.18 * num(k_12512)))), Value((num(y_12507) - 0.7))}; invoke(t9566, NM(243), SITE(6291), t9567, uint32_t(4)); }); });
(void)({ const Value t9568 = c2_12504; invoke(t9568, NM(182), SITE(6292), nullptr, uint32_t(0)); });
if (truthy(get(o_12510, NM(719), SITE(6293)))) {
{
(void)({ const Value t9569 = get(c2_12504, NM(27), SITE(6294)); set(c2_12504, NM(179), t9569, SITE(6295)); t9569; });
(void)({ const double t9570 = 0.085; set(c2_12504, NM(183), Value(t9570), SITE(6296)); t9570; });
(void)({ const Value t9571 = TX(91); set(c2_12504, NM(178), t9571, SITE(6297)); t9571; });
(void)({ const Value t9572[] = {c2_12504, listed({listed({x_12506, Value((num(y_12507) - 0.2))}), listed({add(x_12506, Value(0.17)), Value((num(y_12507) - 0.44))}), listed({add(x_12506, Value(0.42)), Value((num(y_12507) - 0.34))})})}; call(G.line2_1007, undefined, t9572, uint32_t(2)); });
(void)({ const Value t9573 = c2_12504; invoke(t9573, NM(184), SITE(6298), nullptr, uint32_t(0)); });
(void)({ const Value t9575 = ({ const Value t9574[] = {TX(557)}; call(T5_12505, undefined, t9574, uint32_t(1)); }); set(c2_12504, NM(179), t9575, SITE(6299)); t9575; });
(void)({ const double t9576 = 0.04; set(c2_12504, NM(183), Value(t9576), SITE(6300)); t9576; });
(void)({ const Value t9577[] = {c2_12504, listed({listed({add(x_12506, Value(0.36)), Value((num(y_12507) - 0.5))}), listed({add(x_12506, Value(0.5)), Value((num(y_12507) - 0.2))})})}; call(G.line2_1007, undefined, t9577, uint32_t(2)); });
(void)({ const Value t9578 = c2_12504; invoke(t9578, NM(184), SITE(6301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9580 = ({ const Value t9579[] = {sk_12511}; call(T5_12505, undefined, t9579, uint32_t(1)); }); set(c2_12504, NM(27), t9580, SITE(6302)); t9580; });
(void)({ const Value t9581 = c2_12504; invoke(t9581, NM(180), SITE(6303), nullptr, uint32_t(0)); });
(void)({ const Value t9582 = c2_12504; ({ const Value t9583[] = {Value((num(x_12506) - 0.055)), Value((num(y_12507) - 0.13)), Value(0.1), Value(0.12)}; invoke(t9582, NM(245), SITE(6304), t9583, uint32_t(4)); }); });
(void)({ const Value t9584 = c2_12504; ({ const Value t9585[] = {add(x_12506, Value(0.01)), add(y_12507, Value(0.1)), Value((0.1 * num(k_12512))), Value((0.125 * num(k_12512))), Value((-0.12)), Value(0.0), Value(G.TAU13_993)}; invoke(t9584, NM(181), SITE(6305), t9585, uint32_t(7)); }); });
(void)({ const Value t9586 = c2_12504; invoke(t9586, NM(182), SITE(6306), nullptr, uint32_t(0)); });
(void)({ const Value t9587 = c2_12504; invoke(t9587, NM(180), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9588 = c2_12504; ({ const Value t9589[] = {add(x_12506, Value((0.1 * num(k_12512)))), add(y_12507, Value(0.085)), Value(0.022), Value(0.0), Value(G.TAU13_993)}; invoke(t9588, NM(196), SITE(6308), t9589, uint32_t(5)); }); });
(void)({ const Value t9590 = c2_12504; invoke(t9590, NM(182), SITE(6309), nullptr, uint32_t(0)); });
(void)({ const Value t9593 = ({ const Value t9591[] = {({ const Value t9592[] = {G.HAIR2_1002, id_12508, Value(3.0)}; call(G.of_1000, undefined, t9592, uint32_t(3)); })}; call(T5_12505, undefined, t9591, uint32_t(1)); }); set(c2_12504, NM(27), t9593, SITE(6310)); t9593; });
(void)({ const Value t9594 = c2_12504; invoke(t9594, NM(180), SITE(6311), nullptr, uint32_t(0)); });
bool long4_12513 = less(({ const Value t9595[] = {Value(double(i32(num(id_12508)) | i32(0.0))), Value(55.0)}; call(G.hash_260, undefined, t9595, uint32_t(2)); }), Value(0.35), 0);
(void)({ const Value t9596 = c2_12504; ({ const Value t9597[] = {x_12506, add(y_12507, Value(0.12)), Value((0.115 * num(k_12512))), Value(0.5), Value((M_PI * (long4_12513 ? 1.35 : 1.15)))}; invoke(t9596, NM(196), SITE(6312), t9597, uint32_t(5)); }); });
(void)({ const Value t9598 = c2_12504; ({ const Value t9599[] = {Value((num(x_12506) - 0.02)), add(y_12507, Value(0.09))}; invoke(t9598, NM(186), SITE(6313), t9599, uint32_t(2)); }); });
(void)({ const Value t9600 = c2_12504; invoke(t9600, NM(182), SITE(6314), nullptr, uint32_t(0)); });
if (long4_12513) {
{
(void)({ const Value t9601 = c2_12504; invoke(t9601, NM(180), SITE(6315), nullptr, uint32_t(0)); });
(void)({ const Value t9602 = c2_12504; ({ const Value t9603[] = {Value((num(x_12506) - 0.08)), Value((num(y_12507) - 0.02)), Value(0.055), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU13_993)}; invoke(t9602, NM(181), SITE(6316), t9603, uint32_t(7)); }); });
(void)({ const Value t9604 = c2_12504; invoke(t9604, NM(182), SITE(6317), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aboard 27916
Value f696(Value c2_12514, Value o_12515, Value q2_12516, Value T5_12517) { Globals& G = *now_; 
if (truthy(({ const Value t9607 = get(o_12515, NM(720), SITE(6318)); truthy(t9607) ? t9607 : Value(!truthy(({ const Value t9605 = G.OPEN3_1015; ({ const Value t9606[] = {get(o_12515, NM(164), SITE(6319))}; invoke(t9605, NM(58), SITE(6320), t9606, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value look7_12518 = get(o_12515, NM(122), SITE(6321)); double id_12519 = double(i32(num(get(o_12515, NM(50), SITE(6322)))) | i32(0.0)); Value S37_12520 = get(q2_12516, NM(718), SITE(6323));
(void)({ Value t9609; t9609 = ({ const Value t9611 = ({ Value t9610 = G.RIDE_ALONG_1014; element(t9610, get(o_12515, NM(164), SITE(6324))); }); if (t9611.none()) goto L9608; ({ const Value t9612[] = {Value(function(w697, "", 2, {Value(id_12519), c2_12514, T5_12517, look7_12518}, 2))}; invoke(t9611, NM(21), SITE(6325), t9612, uint32_t(1)); }); }); L9608: t9609; });
if (truthy(({ const Value t9614 = S37_12520; !truthy(t9614) ? t9614 : ({ const Value t9613 = get(q2_12516, NM(667), SITE(6326)); truthy(t9613) ? t9613 : Value(equal(get(o_12515, NM(164), SITE(6327)), TX(558))); }); }))) {
(void)({ Value t9615 = element(S37_12520, 0.0); Value t9616 = element(S37_12520, 1.0); f695(c2_12514, T5_12517, t9615, t9616, Value(id_12519), look7_12518, made(SHAPE(106), {Value(1.0)})); });
}
return undefined;
}
// function 29116
Value w732(const Call& c) { (void)c;     Value e_12828 = c[0]; 
return Value((!equal(element(e_12828, 0.0), TX(639)) && !equal(element(e_12828, 0.0), TX(640))));
}
// function 33528
Value w789(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value R5_13198 = c.fn->held_()[2]; const Value L3_13199 = c.fn->held_()[3];   
return f794(kit5_13193, get(o_13163, NM(58), SITE(7786)), R5_13198, false, L3_13199);
}
// fill 36157
Value w949(const Call& c) { (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_13974 = c[0]; 
(void)({ const Value t14532 = col_13974; set(c2_13955->v, NM(27), t14532, SITE(9536)); t14532; });
(void)({ const Value t14533 = c2_13955->v; invoke(t14533, NM(182), SITE(9537), nullptr, uint32_t(0)); });
return undefined;
}
// function 37273
Value w988(const Call& c) { (void)c;     Value q2_14355 = c[0]; 
return (less(lengthOf(q2_14355, SITE(10310)), Value(4.0), 1) ? ({ Arr* t15792 = array(3); spread(t15792, ({ const Value t15793 = q2_14355; ({ const Value t15794[] = {Value(0.0), Value(4.0)}; invoke(t15793, NM(232), SITE(10308), t15794, uint32_t(2)); }); })); t15792->push(f983(element(q2_14355, 4.0), true)); spread(t15792, ({ const Value t15795 = q2_14355; ({ const Value t15796[] = {Value(5.0)}; invoke(t15795, NM(232), SITE(10309), t15796, uint32_t(1)); }); })); Value{t15792}; }) : q2_14355);
}
// n 40450
Value w1189(const Call& c) { (void)c;     Value S37_15405 = c[0]; 
return ({ const Value t18659 = S37_15405; ({ const Value t18660[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t18659, NM(1063), SITE(12078), t18660, uint32_t(3)); }); });
}
// function 40537
Value w1213(const Call& c) { (void)c;   const Value c2_15437 = c.fn->held_()[0];   
return ({ const Value t18876 = c2_15437; ({ const Value t18877[] = {Value(function(w1214, "", 1, {}, 2))}; invoke(t18876, NM(331), SITE(12215), t18877, uint32_t(1)); }); });
}
// function 40872
static Sleeper g1260(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15547 = c[0]; 
const Value t19547 = listOf(({ const Value t19546[] = {S37_15547, TX(1008), Value(2.0)}; call(G.group2_1475, undefined, t19546, uint32_t(3)); })); Value a2_15548 = element(t19547, 0.0); Value b_15549 = element(t19547, 1.0);
(void)(co_await Each{({ const Value t19548 = S37_15547; ({ const Value t19549[] = {({ const Value t19550 = a2_15548; ({ const Value t19551[] = {add(get(S37_15547, NM(7), SITE(12693)), Value(0.5)), get(S37_15547, NM(139), SITE(12694))}; invoke(t19550, NM(1062), SITE(12695), t19551, uint32_t(2)); }); }), ({ const Value t19552 = b_15549; ({ const Value t19553[] = {Value((num(get(S37_15547, NM(7), SITE(12696))) - 0.5)), get(S37_15547, NM(139), SITE(12697))}; invoke(t19552, NM(1062), SITE(12698), t19553, uint32_t(2)); }); })}; invoke(t19548, NM(300), SITE(12699), t19549, uint32_t(2)); }); })});
(void)({ const double t19554 = (-1.0); set(a2_15548, NM(145), Value(t19554), SITE(12700)); t19554; });
(void)({ const double t19555 = 1.0; set(b_15549, NM(145), Value(t19555), SITE(12701)); t19555; });
(void)(co_await Each{({ const Value t19556 = a2_15548; ({ const Value t19557[] = {TX(800), Value(2.0)}; invoke(t19556, NM(1066), SITE(12702), t19557, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19558[] = {S37_15547, a2_15548, b_15549, Value(14.0)}; call(G.chat_6633, undefined, t19558, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19559 = S37_15547; ({ const Value t19560[] = {({ const Value t19561 = a2_15548; ({ const Value t19562[] = {Value(1.0)}; invoke(t19561, NM(581), SITE(12703), t19562, uint32_t(1)); }); }), ({ const Value t19563 = b_15549; ({ const Value t19564[] = {Value((-1.0))}; invoke(t19563, NM(581), SITE(12704), t19564, uint32_t(1)); }); })}; invoke(t19559, NM(300), SITE(12705), t19560, uint32_t(2)); }); })});
co_return undefined;
}
Value w1260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40939
Value w1278(const Call& c) { (void)c;     Value a2_15581 = c[0]; 
return ({ const Value t19717 = a2_15581; ({ const Value t19718[] = {Value(1.0)}; invoke(t19717, NM(581), SITE(12809), t19718, uint32_t(1)); }); });
}
// function 41461
Value w1365(const Call& c) { (void)c;     Value a2_15766 = c[0]; 
return ({ const Value t20914 = a2_15766; ({ const Value t20915[] = {TX(1305), Value(6.0)}; invoke(t20914, NM(1066), SITE(13584), t20915, uint32_t(2)); }); });
}
// function 41696
static Sleeper g1391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15832 = c[0]; 
Value v_15833 = (co_await Each{({ const Value t21453 = S37_15832; ({ const Value t21454[] = {made(SHAPE(277), {TX(1439)})}; invoke(t21453, NM(1072), SITE(13939), t21454, uint32_t(1)); }); })});
if (!truthy(v_15833)) {
co_return undefined;
}
Value a2_15834 = ({ const Value t21455 = v_15833; ({ const Value t21456[] = {TX(1008)}; invoke(t21455, NM(581), SITE(13940), t21456, uint32_t(1)); }); });
(void)({ const Value t21457 = S37_15832; ({ const Value t21458[] = {({ const Value t21459 = a2_15834; ({ const Value t21460[] = {Value(16.0)}; invoke(t21459, NM(388), SITE(13941), t21460, uint32_t(1)); }); })}; invoke(t21457, NM(343), SITE(13942), t21458, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21461 = S37_15832; ({ const Value t21462[] = {Value(9.0)}; invoke(t21461, NM(1001), SITE(13943), t21462, uint32_t(1)); }); })});
Value off3_15835 = ({ const Value t21463 = S37_15832; ({ const Value t21464[] = {TX(1459), v_15833, Value((-12.0))}; invoke(t21463, NM(1079), SITE(13944), t21464, uint32_t(3)); }); }); Value b_15836 = ({ const Value t21465 = S37_15832; ({ const Value t21466[] = {TX(1460), get(v_15833, NM(7), SITE(13945)), Value((num(get(v_15833, NM(139), SITE(13946))) - 0.1)), made(SHAPE(283), {Value(((num(get(v_15833, NM(59), SITE(13947))) / 2.0) - 0.3))})}; invoke(t21465, NM(684), SITE(13948), t21466, uint32_t(4)); }); }); Value n3_15837 = ({ const Value t21467 = S37_15832; ({ const Value t21468[] = {TX(1008), ({ const Value t21469 = S37_15832; ({ const Value t21470[] = {TX(13), TX(9)}; invoke(t21469, NM(1063), SITE(13949), t21470, uint32_t(2)); }); })}; invoke(t21467, NM(1064), SITE(13950), t21468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21471 = n3_15837; ({ const Value t21472[] = {Value((num(get(v_15833, NM(653), SITE(13951))) - 1.5)), get(v_15833, NM(115), SITE(13952))}; invoke(t21471, NM(1062), SITE(13953), t21472, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21473 = n3_15837; ({ const Value t21474[] = {TX(354), Value(4.0)}; invoke(t21473, NM(1066), SITE(13954), t21474, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21475 = n3_15837; ({ const Value t21476[] = {TX(1114), Value(2.0)}; invoke(t21475, NM(1066), SITE(13955), t21476, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21477 = S37_15832; ({ const Value t21478[] = {Value(function(w1392, "", 0, {a2_15834}, 2)), Value(40.0)}; invoke(t21477, NM(1077), SITE(13956), t21478, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21479 = a2_15834; ({ const Value t21480[] = {add(get(v_15833, NM(7), SITE(13957)), Value(0.6)), get(v_15833, NM(115), SITE(13958)), made(SHAPE(240), {Value(true)})}; invoke(t21479, NM(1062), SITE(13959), t21480, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21481 = a2_15834; ({ const Value t21482[] = {TX(800), Value(1.2), made(SHAPE(231), {Value((-1.0))})}; invoke(t21481, NM(1066), SITE(13960), t21482, uint32_t(3)); }); })});
(void)call(off3_15835, undefined, nullptr, uint32_t(0));
(void)({ const bool t21483 = true; set(b_15836, NM(1070), Value(t21483), SITE(13961)); t21483; });
(void)({ const Value t21484 = S37_15832; ({ const Value t21485[] = {TX(1461), Value((-14.0)), v_15833}; invoke(t21484, NM(1048), SITE(13962), t21485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21486 = S37_15832; ({ const Value t21487[] = {({ const Value t21488 = a2_15834; ({ const Value t21489[] = {TX(1114), Value(2.0)}; invoke(t21488, NM(1066), SITE(13963), t21489, uint32_t(2)); }); }), ({ const Value t21490 = n3_15837; ({ const Value t21491[] = {TX(1273), Value(2.0)}; invoke(t21490, NM(1066), SITE(13964), t21491, uint32_t(2)); }); })}; invoke(t21486, NM(300), SITE(13965), t21487, uint32_t(2)); }); })});
(void)({ const Value t21492 = S37_15832; ({ const Value t21493[] = {({ const Value t21494 = n3_15837; invoke(t21494, NM(581), SITE(13966), nullptr, uint32_t(0)); })}; invoke(t21492, NM(343), SITE(13967), t21493, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21495 = v_15833; ({ const Value t21496[] = {a2_15834}; invoke(t21495, NM(1073), SITE(13968), t21496, uint32_t(1)); }); })});
(void)({ const Value t21497 = v_15833; invoke(t21497, NM(1074), SITE(13969), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21498 = S37_15832; ({ const Value t21499[] = {Value(1.4)}; invoke(t21498, NM(1001), SITE(13970), t21499, uint32_t(1)); }); })});
(void)({ const Value t21500 = v_15833; invoke(t21500, NM(1075), SITE(13971), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42307
static Sleeper g1455(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_15981 = c.fn->held_()[0]; const Value S37_15969 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22722 = b_15981; ({ const Value t22723[] = {Value((num(element(get(S37_15969, NM(348), SITE(14847)), 0.0)) - 3.0)), get(b_15981, NM(139), SITE(14848)), made(SHAPE(229), {Value(4.0)})}; invoke(t22722, NM(1062), SITE(14849), t22723, uint32_t(3)); }); })});
(void)({ const bool t22724 = true; set(b_15981, NM(1070), Value(t22724), SITE(14850)); t22724; });
co_return undefined;
}
Value w1455(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1455(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42603
Value w1497(const Call& c) { (void)c;     Value a2_16062 = c[0]; 
return ({ const Value t23350 = a2_16062; ({ const Value t23351[] = {TX(212), Value(3.0)}; invoke(t23350, NM(1066), SITE(15292), t23351, uint32_t(2)); }); });
}
// function 43128
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16234 = c[0]; 
Value a2_16235 = ({ const Value t24362 = S37_16234; ({ const Value t24363[] = {({ const Value t24364 = S37_16234; ({ const Value t24365[] = {TX(40), TX(995), TX(1219)}; invoke(t24364, NM(1063), SITE(15911), t24365, uint32_t(3)); }); }), ({ const Value t24366 = S37_16234; ({ const Value t24367[] = {TX(13), TX(9)}; invoke(t24366, NM(1063), SITE(15912), t24367, uint32_t(2)); }); })}; invoke(t24362, NM(1064), SITE(15913), t24363, uint32_t(2)); }); });
(void)({ const Value t24368 = ({ 0.0; undefined; }); set(a2_16235, NM(58), t24368, SITE(15914)); t24368; });
(void)({ const Value t24369 = TX(1557); set(a2_16235, NM(811), t24369, SITE(15915)); t24369; });
(void)(co_await Each{({ const Value t24370 = a2_16235; ({ const Value t24371[] = {get(S37_16234, NM(7), SITE(15916)), get(S37_16234, NM(139), SITE(15917))}; invoke(t24370, NM(1062), SITE(15918), t24371, uint32_t(2)); }); })});
Value e_16236 = ({ const Value t24372 = S37_16234; ({ const Value t24373[] = {TX(1558), add(get(S37_16234, NM(7), SITE(15919)), Value(0.75)), Value((num(get(S37_16234, NM(139), SITE(15920))) - 0.04)), made(SHAPE(305), {TX(2)})}; invoke(t24372, NM(684), SITE(15921), t24373, uint32_t(4)); }); }); Value s2_16237 = ({ const Value t24374 = S37_16234; ({ const Value t24375[] = {TX(1375), get(S37_16234, NM(7), SITE(15922)), add(get(S37_16234, NM(139), SITE(15923)), Value(0.03))}; invoke(t24374, NM(684), SITE(15924), t24375, uint32_t(3)); }); });
(void)({ const double t24376 = 1.0; set(a2_16235, NM(145), Value(t24376), SITE(15925)); t24376; });
(void)({ const Value t24377 = TX(1197); set(a2_16235, NM(487), t24377, SITE(15926)); t24377; });
Value o_16238 = (truthy(({ const Value t24380 = S37_16234; ({ const Value t24381[] = {Value(0.6)}; invoke(t24380, NM(254), SITE(15928), t24381, uint32_t(1)); }); })) ? ({ const Value t24378 = S37_16234; ({ const Value t24379[] = {TX(1008), TX(13)}; invoke(t24378, NM(1064), SITE(15927), t24379, uint32_t(2)); }); }) : null);
if (truthy(o_16238)) {
(void)({ const Value t24382 = S37_16234; ({ const Value t24383[] = {({ const Value t24384 = Value(function(w1560, "", 0, {S37_16234, o_16238}, 0)); call(t24384, undefined, nullptr, uint32_t(0)); })}; invoke(t24382, NM(343), SITE(15929), t24383, uint32_t(1)); }); });
}
{ double i_16239 = 0.0;
for (; (i_16239 < 6.0); (i_16239 = (i_16239 + 1.0))) {
{
(void)(co_await Each{({ const Value t24386 = a2_16235; ({ const Value t24387[] = {TX(1342), ({ const Value t24388 = S37_16234; ({ const Value t24389[] = {Value(5.0), Value(8.0)}; invoke(t24388, NM(146), SITE(15930), t24389, uint32_t(2)); }); }), made(SHAPE(140), {TX(1266)})}; invoke(t24386, NM(1066), SITE(15931), t24387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24390 = a2_16235; ({ const Value t24391[] = {TX(1197), ({ const Value t24392 = S37_16234; ({ const Value t24393[] = {Value(2.0), Value(4.0)}; invoke(t24392, NM(146), SITE(15932), t24393, uint32_t(2)); }); })}; invoke(t24390, NM(1066), SITE(15933), t24391, uint32_t(2)); }); })});
}
} }
(void)({ const double t24394 = 0.0; set(a2_16235, NM(487), Value(t24394), SITE(15934)); t24394; });
(void)(co_await Each{({ const Value t24395 = a2_16235; ({ const Value t24396[] = {TX(1086), Value(3.0)}; invoke(t24395, NM(1066), SITE(15935), t24396, uint32_t(2)); }); })});
(void)({ const bool t24398 = ({ const bool t24397 = true; set(s2_16237, NM(1070), Value(t24397), SITE(15936)); t24397; }); set(e_16236, NM(1070), Value(t24398), SITE(15937)); t24398; });
(void)(co_await Each{({ const Value t24399 = a2_16235; invoke(t24399, NM(581), SITE(15938), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45457
Value w1694(const Call& c) { (void)c;     Value a2_16681 = c[0]; 
return Value(({ const double t27169 = 1.0; set(a2_16681, NM(145), Value(t27169), SITE(17750)); t27169; }));
}
// stone2 48925
Value f1785(Value K_17193, Value x_17194, double y_17195, double m3_17196, Value n3_17197, Value a2_17198, Value txt_17199) { 
const Value t28585 = K_17193; needObject(t28585); Value c2_17200 = get(t28585, NM(160), SITE(19009)); Value css12_17201 = get(t28585, NM(263), SITE(19010)); Value mixc17_17202 = get(t28585, NM(264), SITE(19011)); Value L3_17203 = get(t28585, NM(192), SITE(19012)); double k_17204 = (m3_17196 * 1.5); double w_17205 = (0.44 * k_17204); double b_17206 = (0.5 * k_17204); double R5_17207 = (w_17205 / 2.0); Value pale2_17208 = ({ const Value t28586[] = {({ const Value t28587[] = {get(L3_17203, NM(79), SITE(19013)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_17198))))}; call(mixc17_17202, undefined, t28587, uint32_t(3)); })}; call(css12_17201, undefined, t28586, uint32_t(1)); }); Value red_17209 = ({ const Value t28588[] = {({ const Value t28589[] = {get(L3_17203, NM(79), SITE(19014)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_17198))))}; call(mixc17_17202, undefined, t28589, uint32_t(3)); })}; call(css12_17201, undefined, t28588, uint32_t(1)); }); Value rim4_17210 = ({ const Value t28590[] = {({ const Value t28591[] = {get(L3_17203, NM(79), SITE(19015)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc17_17202, undefined, t28591, uint32_t(3)); }), Value(0.8)}; call(css12_17201, undefined, t28590, uint32_t(2)); });
(void)({ const Value t28592 = pale2_17208; set(c2_17200, NM(27), t28592, SITE(19016)); t28592; });
(void)({ const Value t28593 = c2_17200; ({ const Value t28594[] = {Value((num(x_17194) - R5_17207)), Value((y_17195 - b_17206)), Value(w_17205), Value((b_17206 + 1.0))}; invoke(t28593, NM(46), SITE(19017), t28594, uint32_t(4)); }); });
(void)({ const Value t28595 = red_17209; set(c2_17200, NM(27), t28595, SITE(19018)); t28595; });
(void)({ const Value t28596 = c2_17200; invoke(t28596, NM(180), SITE(19019), nullptr, uint32_t(0)); });
(void)({ const Value t28597 = c2_17200; ({ const Value t28598[] = {x_17194, Value((y_17195 - b_17206)), Value(R5_17207), Value(M_PI), Value(0.0)}; invoke(t28597, NM(196), SITE(19020), t28598, uint32_t(5)); }); });
(void)({ const Value t28599 = c2_17200; invoke(t28599, NM(185), SITE(19021), nullptr, uint32_t(0)); });
(void)({ const Value t28600 = c2_17200; invoke(t28600, NM(182), SITE(19022), nullptr, uint32_t(0)); });
(void)({ const Value t28601 = rim4_17210; set(c2_17200, NM(179), t28601, SITE(19023)); t28601; });
(void)({ const double t28602 = 0.8; set(c2_17200, NM(183), Value(t28602), SITE(19024)); t28602; });
(void)({ const Value t28603 = c2_17200; invoke(t28603, NM(180), SITE(19025), nullptr, uint32_t(0)); });
(void)({ const Value t28604 = c2_17200; ({ const Value t28605[] = {Value((num(x_17194) - R5_17207)), Value(y_17195)}; invoke(t28604, NM(187), SITE(19026), t28605, uint32_t(2)); }); });
(void)({ const Value t28606 = c2_17200; ({ const Value t28607[] = {Value((num(x_17194) - R5_17207)), Value((y_17195 - b_17206))}; invoke(t28606, NM(186), SITE(19027), t28607, uint32_t(2)); }); });
(void)({ const Value t28608 = c2_17200; ({ const Value t28609[] = {x_17194, Value((y_17195 - b_17206)), Value(R5_17207), Value(M_PI), Value(0.0)}; invoke(t28608, NM(196), SITE(19028), t28609, uint32_t(5)); }); });
(void)({ const Value t28610 = c2_17200; ({ const Value t28611[] = {add(x_17194, Value(R5_17207)), Value(y_17195)}; invoke(t28610, NM(186), SITE(19029), t28611, uint32_t(2)); }); });
(void)({ const Value t28612 = c2_17200; invoke(t28612, NM(184), SITE(19030), nullptr, uint32_t(0)); });
(void)({ const Value t28613[] = {n3_17197, x_17194, Value((y_17195 - (b_17206 * 0.36))), ({ const Value t28614[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_17198))))}; call(css12_17201, undefined, t28614, uint32_t(2)); }), Value(Jmin((w_17205 / (0.58 * num(lengthOf(Value(toStr(n3_17197)), SITE(19031))))), (b_17206 * 0.62))), Value(700.0)}; call(txt_17199, undefined, t28613, uint32_t(6)); });
(void)({ const Value t28615[] = {TX(646), x_17194, Value(((y_17195 - b_17206) - (R5_17207 * 0.18))), ({ const Value t28616[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_17198))))}; call(css12_17201, undefined, t28616, uint32_t(2)); }), Value((R5_17207 * 0.8)), Value(700.0)}; call(txt_17199, undefined, t28615, uint32_t(6)); });
return undefined;
}
// above 50388
Value f1807(Value K_17578, double on13_17579, Value rain2_17580) { Globals& G = *now_; 
if ((on13_17579 < 0.02)) {
return undefined;
}
const Value t29130 = K_17578; needObject(t29130); Value c2_17581 = get(t29130, NM(160), SITE(19126)); Value css12_17582 = get(t29130, NM(263), SITE(19127)); Value mixc17_17583 = get(t29130, NM(264), SITE(19128)); Value L3_17584 = get(t29130, NM(192), SITE(19129)); Value box10_17585 = get(t29130, NM(113), SITE(19130)); Value right_17586 = get(t29130, NM(327), SITE(19131)); Value yh_17587 = get(t29130, NM(776), SITE(19132)); Value el2_17588 = get(L3_17584, NM(350), SITE(19133)); Value P15_17589 = ({ const Value t29131[] = {K_17578}; call(G.place2_1666, undefined, t29131, uint32_t(1)); }); Value up6_17590 = ({ const Value t29132[] = {el2_17588, Value((-5.0)), Value(6.0)}; call(G.ease_259, undefined, t29132, uint32_t(3)); }); double low9_17591 = ({ Value t29135 = ({ const Value t29133[] = {el2_17588, Value((-5.0)), Value(0.0)}; call(G.ease_259, undefined, t29133, uint32_t(3)); }); (num(t29135) * (1.0 - num(({ const Value t29134[] = {el2_17588, Value(7.0), Value(17.0)}; call(G.ease_259, undefined, t29134, uint32_t(3)); })))); }); double w_17592 = (num(right_17586) - num(get(box10_17585, NM(7), SITE(19134)))); double dim15_17593 = (1.0 - (0.55 * num(rain2_17580)));
Value base10_17594 = ({ const Value t29136[] = {({ const Value t29137 = L3_17584; ({ const Value t29138[] = {Value(0.0), Value(22.0)}; invoke(t29137, NM(347), SITE(19135), t29138, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17590)) * dim15_17593) * (1.0 - (0.5 * low9_17591))))}; call(mixc17_17583, undefined, t29136, uint32_t(3)); }); Value hor_17595 = ({ const Value t29139[] = {({ const Value t29140[] = {({ const Value t29141 = L3_17584; ({ const Value t29142[] = {Value(0.0), Value(3.0)}; invoke(t29141, NM(347), SITE(19136), t29142, uint32_t(2)); }); }), base10_17594, Value(0.4)}; call(mixc17_17583, undefined, t29140, uint32_t(3)); }), get(L3_17584, NM(262), SITE(19137)), Value(((0.16 * low9_17591) * dim15_17593))}; call(mixc17_17583, undefined, t29139, uint32_t(3)); }); Value g_17596 = ({ const Value t29143 = c2_17581; ({ const Value t29144[] = {Value(0.0), get(box10_17585, NM(8), SITE(19138)), Value(0.0), yh_17587}; invoke(t29143, NM(295), SITE(19139), t29144, uint32_t(4)); }); });
(void)({ const Value t29145 = g_17596; ({ const Value t29146[] = {Value(0.0), ({ const Value t29147[] = {base10_17594, Value((0.92 * on13_17579))}; call(css12_17582, undefined, t29147, uint32_t(2)); })}; invoke(t29145, NM(45), SITE(19140), t29146, uint32_t(2)); }); });
(void)({ const Value t29148 = g_17596; ({ const Value t29149[] = {Value(0.62), ({ const Value t29150[] = {base10_17594, Value((0.88 * on13_17579))}; call(css12_17582, undefined, t29150, uint32_t(2)); })}; invoke(t29148, NM(45), SITE(19141), t29149, uint32_t(2)); }); });
(void)({ const Value t29151 = g_17596; ({ const Value t29152[] = {Value(1.0), ({ const Value t29153[] = {hor_17595, Value((0.3 * on13_17579))}; call(css12_17582, undefined, t29153, uint32_t(2)); })}; invoke(t29151, NM(45), SITE(19142), t29152, uint32_t(2)); }); });
(void)({ const Value t29154 = g_17596; set(c2_17581, NM(27), t29154, SITE(19143)); t29154; });
(void)({ const Value t29155 = c2_17581; ({ const Value t29156[] = {get(box10_17585, NM(7), SITE(19144)), get(box10_17585, NM(8), SITE(19145)), Value(w_17592), Value((num(yh_17587) - num(get(box10_17585, NM(8), SITE(19146)))))}; invoke(t29155, NM(46), SITE(19147), t29156, uint32_t(4)); }); });
double k_17597 = ({ double t29158 = ((on13_17579 * dim15_17593) * num(get(P15_17589, NM(218), SITE(19148)))); (t29158 * num(({ const Value t29157[] = {el2_17588, Value((-4.0)), Value(2.0)}; call(G.ease_259, undefined, t29157, uint32_t(3)); }))); });
if ((k_17597 > 0.02)) {
{
double R5_17598 = (Jmax(w_17592, (num(yh_17587) - num(get(box10_17585, NM(8), SITE(19149))))) * 0.8); Value r_17599 = ({ const Value t29159 = c2_17581; ({ const Value t29160[] = {get(P15_17589, NM(114), SITE(19150)), get(P15_17589, NM(271), SITE(19151)), Value(0.0), get(P15_17589, NM(114), SITE(19152)), get(P15_17589, NM(271), SITE(19153)), Value(R5_17598)}; invoke(t29159, NM(44), SITE(19154), t29160, uint32_t(6)); }); }); Value q2_17600 = ({ const Value t29161[] = {get(L3_17584, NM(262), SITE(19155)), G.WHITE8_1656, Value((0.35 + (0.35 * num(({ const Value t29162[] = {el2_17588, Value(6.0), Value(25.0)}; call(G.ease_259, undefined, t29162, uint32_t(3)); })))))}; call(mixc17_17583, undefined, t29161, uint32_t(3)); });
for (Walk t29163(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t29163.next();) { const Value t29164 = listOf(t29163.now()); Value u_17601 = element(t29164, 0.0); Value a2_17602 = element(t29164, 1.0);
(void)({ const Value t29165 = r_17599; ({ const Value t29166[] = {u_17601, ({ const Value t29167[] = {q2_17600, Value((num(a2_17602) * k_17597))}; call(css12_17582, undefined, t29167, uint32_t(2)); })}; invoke(t29165, NM(45), SITE(19156), t29166, uint32_t(2)); }); });
}
(void)({ const Value t29168 = r_17599; set(c2_17581, NM(27), t29168, SITE(19157)); t29168; });
(void)({ const Value t29169 = c2_17581; ({ const Value t29170[] = {get(box10_17585, NM(7), SITE(19158)), get(box10_17585, NM(8), SITE(19159)), Value(w_17592), Value((num(yh_17587) - num(get(box10_17585, NM(8), SITE(19160)))))}; invoke(t29169, NM(46), SITE(19161), t29170, uint32_t(4)); }); });
}
}
return undefined;
}
// h4 50747
double f1814(double a2_17845, double b_17846, Value seed2_17834, Value r_17835, double i_17836, Box* n3_17840) { Globals& G = *now_; 
return (a2_17845 + ((b_17846 - a2_17845) * num(({ const Value t29760[] = {seed2_17834, add(Value(3260.0), get(r_17835, NM(1222), SITE(19407))), Value(i_17836), (n3_17840->v = Value((num(n3_17840->v) + 1.0)))}; call(G.hash_260, undefined, t29760, uint32_t(4)); }))));
}
// function 55109
Value w1877(const Call& c) { Globals& G = *now_; (void)c;   const Value hot3_18356 = c.fn->held_()[0];  Value p2_18375 = c[0]; 
return ({ const Value t30674[] = {p2_18375, Value(0.05), Value(less(hot3_18356, Value(0.7), 1))}; call(G.spud_1838, undefined, t30674, uint32_t(3)); });
}
// e1 56256
Value f1961(Value X_18992, Value world_18967, Value noise4_18976, Value sd_18980, Value calm2_18986) { Globals& G = *now_; 
return ({ Value t31865 = ({ Value t31863 = add(({ const Value t31859[] = {({ const Value t31860 = world_18967; ({ const Value t31861[] = {X_18992}; invoke(t31860, NM(147), SITE(20782), t31861, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31859, uint32_t(1)); }), Value(0.3)); add(t31863, Value((0.6 * num(({ const Value t31862[] = {sd_18980, Value(1743.0), Value((num(X_18992) / 8.0))}; call(noise4_18976, undefined, t31862, uint32_t(3)); }))))); }); add(t31865, Value(((0.3 * num(({ const Value t31864[] = {sd_18980, Value(1744.0), Value((num(X_18992) / 2.1))}; call(noise4_18976, undefined, t31864, uint32_t(3)); }))) * num(calm2_18986)))); });
}
Value w1961(const Call& c) { (void)c; const Value world_18967 = c.fn->held_()[0]; const Value noise4_18976 = c.fn->held_()[1]; const Value sd_18980 = c.fn->held_()[2]; const Value calm2_18986 = c.fn->held_()[3]; return Value(f1961(c[0], world_18967, noise4_18976, sd_18980, calm2_18986)); }
// up6 57006
Value f2047(double o_19564, Value ve_19565, Value C6_19566) { Globals& G = *now_; if (missing(C6_19566)) C6_19566 = G.CO_1930; 
Value i_19567 = ({ const Value t32925[] = {G.VE_1889, ve_19565, G.W4_1911}; call(G.near4_1910, undefined, t32925, uint32_t(3)); });
double l_19568 = 0.0; double a2_19569 = 0.0; double b_19570 = 0.0;
{ double k_19571 = 0.0;
for (; (k_19571 < 4.0); (k_19571 = (k_19571 + 1.0))) {
{
Value w_19572 = ({ Value t32927 = G.W4_1911; element(t32927, k_19571); });
if (!truthy(w_19572)) {
continue;
}
double j_19573 = (o_19564 + (({ double t32928 = (num(i_19567) - 1.0); (t32928 + k_19571); }) * 3.0));
(void)(l_19568 = ({ double t32929 = l_19568; (t32929 + (num(w_19572) * num(element(C6_19566, j_19573)))); }));
(void)(a2_19569 = ({ double t32930 = a2_19569; (t32930 + (num(w_19572) * num(element(C6_19566, (j_19573 + 1.0))))); }));
(void)(b_19570 = ({ double t32931 = b_19570; (t32931 + (num(w_19572) * num(element(C6_19566, (j_19573 + 2.0))))); }));
}
} }
return listed({Value(l_19568), Value(a2_19569), Value(b_19570)});
}
// headland 59603
Value f2146(double n3_20706, Value z_20707, double dx_20708, double i0_20709, double N8_20710, Value x02_20711, Box* B13_20061, Box* Y_20060, Value RIM3_20064, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, Box* c2_19900, Box* SP_20002, Box* airy2_19998, Box* time_19915, Box* L3_19957, Box* f3_19921, Box* dz_19913, Box* tone3_20000, Box* rock3_19994, Value J4_20062, Box* ground5_19993, Value st4_19903, Box* here3_19928) { 
double m3_20712 = (num(f3_19921->v) / num(add(z_20707, dz_19913->v))); Value r_20713 = f2385(z_20707, rock3_19994->v, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928);
double a2_20714 = (-1.0);
{ double i_20734 = 0.0;
for (; (i_20734 <= N8_20710); (i_20734 = (i_20734 + 1.0))) {
{
bool on13_20735 = (((i_20734 < N8_20710) && (({ Value t35865 = element(B13_20061->v, i_20734); (num(t35865) - num(element(Y_20060->v, i_20734))); }) > 3.0)) && !truthy(element(J4_20062, i_20734)));
if ((on13_20735 && (a2_20714 < 0.0))) {
(void)(a2_20714 = i_20734);
}
if ((!on13_20735 && (a2_20714 >= 0.0))) {
{
(void)({ double t35866 = a2_20714; f2147(t35866, (i_20734 - 1.0), m3_20712, B13_20061, Y_20060, RIM3_20064, RG_19914, ra_19952, rb_19953, world_19902, n3_20706, i0_20709, c2_19900, x02_20711, SP_20002, r_20713, z_20707, airy2_19998, time_19915, L3_19957, st4_19903, here3_19928); });
(void)(a2_20714 = (-1.0));
}
}
}
} }
return undefined;
}
// high4 61545
double f2288(Value X_21732, Value up__21720, Value tip2_21722) { 
return (num(up__21720) * num((truthy(tip2_21722) ? ({ const Value t38736[] = {X_21732}; call(tip2_21722, undefined, t38736, uint32_t(1)); }) : Value(1.0))));
}
// function 62026
Value w2322(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21987 = c[0]; Value i_21988 = c[1]; 
return (truthy(i_21988) ? ({ const Value t39449 = c2_19900->v; ({ Arr* t39450 = array(1); spread(t39450, q2_21987); const Value t39450r = invoke(t39449, NM(186), SITE(25180), t39450->a, uint32_t(t39450->n)); keep(t39450); t39450r; }); }) : ({ const Value t39451 = c2_19900->v; ({ Arr* t39452 = array(1); spread(t39452, q2_21987); const Value t39452r = invoke(t39451, NM(187), SITE(25181), t39452->a, uint32_t(t39452->n)); keep(t39452); t39452r; }); }));
}
// piste 63900
Value f2510(Value K_22982, Value i_22983, Value T5_22984) { Globals& G = *now_; 
const Value t41164 = K_22982; needObject(t41164); Value c2_22985 = get(t41164, NM(160), SITE(26329)); Value css12_22986 = get(t41164, NM(263), SITE(26330)); Value L3_22987 = get(t41164, NM(192), SITE(26331)); Value R5_22988 = ({ const Value t41165[] = {i_22983}; call(G.runOf_2071, undefined, t41165, uint32_t(1)); }); Value white2_22989 = ({ const Value t41166[] = {K_22982}; call(G.snowy_2058, undefined, t41166, uint32_t(1)); }); Value zs_22990 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_22992 = f2511((-1.0), zs_22990, K_22982, R5_22988); Value r_22993 = f2511(1.0, zs_22990, K_22982, R5_22988);
if ((({ Value t41171 = ({ const Value t41167 = global(NM(14), SITE(26332)); ({ Arr* t41168 = array(1); spread(t41168, ({ const Value t41169 = l_22992; ({ const Value t41170[] = {Value(function(w2513, "", 1, {}, 2))}; invoke(t41169, NM(16), SITE(26333), t41170, uint32_t(1)); }); })); const Value t41168r = invoke(t41167, NM(252), SITE(26334), t41168->a, uint32_t(t41168->n)); keep(t41168); t41168r; }); }); less(t41171, add(get(K_22982, NM(327), SITE(26335)), Value(60.0)), 1); }) || ({ Value t41176 = ({ const Value t41172 = global(NM(14), SITE(26336)); ({ Arr* t41173 = array(1); spread(t41173, ({ const Value t41174 = r_22993; ({ const Value t41175[] = {Value(function(w2514, "", 1, {}, 2))}; invoke(t41174, NM(16), SITE(26337), t41175, uint32_t(1)); }); })); const Value t41173r = invoke(t41172, NM(251), SITE(26338), t41173->a, uint32_t(t41173->n)); keep(t41173); t41173r; }); }); less(t41176, Value((num(get(get(K_22982, NM(113), SITE(26339)), NM(7), SITE(26340))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t41177(listed({l_22992, r_22993})); t41177.next();) { Value q2_23003 = t41177.now();
{ double n3_23004 = 1.0;
for (; ({ double t41179 = n3_23004; less(Value(t41179), lengthOf(q2_23003, SITE(26341)), 0); }); (n3_23004 = (n3_23004 + 1.0))) {
(void)({ Value t41182 = element(q2_23003, n3_23004); ({ const double t41181 = ({ Value t41180 = element(element(q2_23003, n3_23004), 1.0); Jmin(num(t41180), (num(element(element(q2_23003, (n3_23004 - 1.0)), 1.0)) - 0.3)); }); put(t41182, Value(1.0), Value(t41181)); t41181; }); });
} }
}
(void)({ const Value t41183 = c2_22985; invoke(t41183, NM(180), SITE(26342), nullptr, uint32_t(0)); });
(void)({ const Value t41184 = l_22992; ({ const Value t41185[] = {Value(function(w2515, "", 2, {c2_22985}, 2))}; invoke(t41184, NM(21), SITE(26343), t41185, uint32_t(1)); }); });
(void)({ const Value t41188 = ({ const Value t41187 = ({ const Value t41186 = r_22993; invoke(t41186, NM(232), SITE(26344), nullptr, uint32_t(0)); }); invoke(t41187, NM(222), SITE(26345), nullptr, uint32_t(0)); }); ({ const Value t41189[] = {Value(function(w2516, "", 1, {c2_22985}, 2))}; invoke(t41188, NM(21), SITE(26346), t41189, uint32_t(1)); }); });
(void)({ const Value t41190 = c2_22985; invoke(t41190, NM(185), SITE(26347), nullptr, uint32_t(0)); });
Value g_22994 = ({ const Value t41191 = c2_22985; ({ const Value t41192[] = {Value(0.0), element(element(l_22992, 0.0), 1.0), Value(0.0), element(({ const Value t41193 = l_22992; ({ const Value t41194[] = {Value((-1.0))}; invoke(t41193, NM(54), SITE(26348), t41194, uint32_t(1)); }); }), 1.0)}; invoke(t41191, NM(295), SITE(26349), t41192, uint32_t(4)); }); }); Value a2_22995 = (truthy(white2_22989) ? ({ const Value t41195 = K_22982; ({ const Value t41196[] = {get(L3_22987, NM(79), SITE(26350)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_22987, NM(293), SITE(26351))))))}; invoke(t41195, NM(264), SITE(26352), t41196, uint32_t(3)); }); }) : ({ const Value t41197 = L3_22987; ({ const Value t41198[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t41197, NM(297), SITE(26353), t41198, uint32_t(1)); }); })); Value b_22996 = (truthy(white2_22989) ? ({ const Value t41199 = K_22982; ({ const Value t41200[] = {a2_22995, get(L3_22987, NM(303), SITE(26354)), Value(0.35)}; invoke(t41199, NM(264), SITE(26355), t41200, uint32_t(3)); }); }) : ({ const Value t41201 = K_22982; ({ const Value t41202[] = {({ const Value t41203 = L3_22987; ({ const Value t41204[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t41203, NM(297), SITE(26356), t41204, uint32_t(1)); }); }), get(L3_22987, NM(303), SITE(26357)), Value(0.3)}; invoke(t41201, NM(264), SITE(26358), t41202, uint32_t(3)); }); }));
(void)({ const Value t41205 = g_22994; ({ const Value t41206[] = {Value(0.0), ({ const Value t41207[] = {({ const Value t41208 = K_22982; ({ const Value t41209[] = {a2_22995, get(L3_22987, NM(79), SITE(26359)), Value((truthy(white2_22989) ? 0.0 : (0.3 * (1.0 - num(get(L3_22987, NM(293), SITE(26360)))))))}; invoke(t41208, NM(264), SITE(26361), t41209, uint32_t(3)); }); })}; call(css12_22986, undefined, t41207, uint32_t(1)); })}; invoke(t41205, NM(45), SITE(26362), t41206, uint32_t(2)); }); });
(void)({ const Value t41210 = g_22994; ({ const Value t41211[] = {Value(1.0), ({ const Value t41212[] = {({ const Value t41213 = K_22982; ({ const Value t41214[] = {b_22996, get(L3_22987, NM(79), SITE(26363)), Value((truthy(white2_22989) ? 0.0 : (0.3 * (1.0 - num(get(L3_22987, NM(293), SITE(26364)))))))}; invoke(t41213, NM(264), SITE(26365), t41214, uint32_t(3)); }); })}; call(css12_22986, undefined, t41212, uint32_t(1)); })}; invoke(t41210, NM(45), SITE(26366), t41211, uint32_t(2)); }); });
(void)({ const Value t41215 = g_22994; set(c2_22985, NM(27), t41215, SITE(26367)); t41215; });
(void)({ const Value t41216 = c2_22985; invoke(t41216, NM(182), SITE(26368), nullptr, uint32_t(0)); });
if (truthy(white2_22989)) {
{
(void)({ const Value t41217 = c2_22985; invoke(t41217, NM(180), SITE(26369), nullptr, uint32_t(0)); });
{ Box* u_23008 = box(Value((-3.0)));
for (bool t41218 = false;; t41218 = true) { if (t41218) { u_23008 = box(u_23008->v); (u_23008->v = Value((num(u_23008->v) + 1.0)));
 } if (!less(u_23008->v, Value(3.0), 2)) break;
(void)({ const Value t41221 = ({ const Value t41219 = zs_22990; ({ const Value t41220[] = {Value(0.0), Value(9.0)}; invoke(t41219, NM(232), SITE(26370), t41220, uint32_t(2)); }); }); ({ const Value t41222[] = {Value(function(w2517, "", 2, {R5_22988, Value(reinterpret_cast<uint64_t>(u_23008), 0), c2_22985, K_22982}, 2))}; invoke(t41221, NM(21), SITE(26371), t41222, uint32_t(1)); }); });
} }
(void)({ const Value t41226 = ({ const Value t41223[] = {({ const Value t41224 = K_22982; ({ const Value t41225[] = {get(L3_22987, NM(79), SITE(26372)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_22987, NM(293), SITE(26373))))))}; invoke(t41224, NM(264), SITE(26374), t41225, uint32_t(3)); }); }), Value(0.3)}; call(css12_22986, undefined, t41223, uint32_t(2)); }); set(c2_22985, NM(179), t41226, SITE(26375)); t41226; });
(void)({ const double t41227 = 0.8; set(c2_22985, NM(183), Value(t41227), SITE(26376)); t41227; });
(void)({ const Value t41228 = c2_22985; invoke(t41228, NM(184), SITE(26377), nullptr, uint32_t(0)); });
}
}
for (Walk t41229(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t41229.next();) { Value z_23012 = t41229.now();
for (Walk t41230(listed({Value((-1.0)), Value(1.0)})); t41230.next();) { Value d_23013 = t41230.now();
{
Value P15_23014 = ({ const Value t41231[] = {K_22982, ({ Value t41236 = ({ const Value t41232 = R5_22988; ({ const Value t41233[] = {z_23012}; invoke(t41232, NM(114), SITE(26378), t41233, uint32_t(1)); }); }); add(t41236, Value((num(d_23013) * ((num(({ const Value t41234 = R5_22988; ({ const Value t41235[] = {z_23012}; invoke(t41234, NM(4), SITE(26379), t41235, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_23012, get(i_22983, NM(137), SITE(26380))}; call(G.at4_2057, undefined, t41231, uint32_t(4)); });
(void)({ const Value t41237 = P15_23014; ({ const Value t41238[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_22989) ? (less(d_23013, Value(0.0), 1) ? G.RED9_2052 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_23014, NM(265), SITE(26381))))))}; invoke(t41237, NM(276), SITE(26382), t41238, uint32_t(3)); }); });
}
}
}
bool lateRun_22997 = (Jmod(Jmod(num(({ Value t41239 = get(get(K_22982, NM(150), SITE(26383)), NM(377), SITE(26384)); add(t41239, Value(double(i32((num(get(get(K_22982, NM(152), SITE(26385)), NM(153), SITE(26386))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_22998 = (((less(get(L3_22987, NM(224), SITE(26387)), Value(0.3), 1) && lateRun_22997) && less(get(K_22982, NM(133), SITE(26388)), Value(16.0), 1)) && less(get(K_22982, NM(133), SITE(26389)), Value(21.6), 0));
if (truthy(({ const Value t41240 = white2_22989; !truthy(t41240) ? t41240 : Value(night11_22998); }))) {
for (Walk t41241(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t41241.next();) { Value z_23015 = t41241.now();
{
Value P15_23016 = ({ const Value t41242[] = {K_22982, Value((({ Value t41247 = ({ const Value t41243 = R5_22988; ({ const Value t41244[] = {z_23015}; invoke(t41243, NM(114), SITE(26390), t41244, uint32_t(1)); }); }); (num(t41247) - (num(({ const Value t41245 = R5_22988; ({ const Value t41246[] = {z_23015}; invoke(t41245, NM(4), SITE(26391), t41246, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_23015, Value(3.0)}; call(G.at4_2057, undefined, t41242, uint32_t(4)); });
(void)({ const Value t41248 = P15_23016; ({ const Value t41249[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t41248, NM(276), SITE(26392), t41249, uint32_t(3)); }); });
(void)({ const Value t41250 = P15_23016; ({ const Value t41251[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t41250, NM(287), SITE(26393), t41251, uint32_t(5)); }); });
(void)({ const Value t41252 = P15_23016; ({ const Value t41253[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t41252, NM(289), SITE(26394), t41253, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t41255 = ({ const Value t41254 = white2_22989; !truthy(t41254) ? t41254 : Value(less(get(L3_22987, NM(224), SITE(26395)), Value(0.3), 1)); }); !truthy(t41255) ? t41255 : Value(!night11_22998); }))) {
{
Value a3_23017 = ({ const Value t41256[] = {K_22982, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_467, undefined, t41256, uint32_t(4)); }); double z_23018 = (150.0 + ((130.0 * num(add(get(a3_23017, NM(7), SITE(26396)), Value(1.0)))) / 2.0)); Value P15_23019 = ({ const Value t41257[] = {K_22982, add(({ const Value t41258 = R5_22988; ({ const Value t41259[] = {Value(z_23018)}; invoke(t41258, NM(114), SITE(26397), t41259, uint32_t(1)); }); }), Value(6.0)), Value(z_23018)}; call(G.at4_2057, undefined, t41257, uint32_t(3)); });
(void)({ const Value t41260 = P15_23019; ({ const Value t41261[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_2052}; invoke(t41260, NM(113), SITE(26398), t41261, uint32_t(5)); }); });
(void)({ const Value t41262 = P15_23019; ({ const Value t41263[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t41262, NM(113), SITE(26399), t41263, uint32_t(5)); }); });
(void)({ const Value t41264 = P15_23019; ({ const Value t41265[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t41264, NM(113), SITE(26400), t41265, uint32_t(5)); }); });
(void)({ const Value t41266 = P15_23019; ({ const Value t41267[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t41266, NM(287), SITE(26401), t41267, uint32_t(5)); }); });
(void)({ const Value t41268 = P15_23019; ({ const Value t41269[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t41268, NM(289), SITE(26402), t41269, uint32_t(5)); }); });
}
}
if (truthy(white2_22989)) {
{
if ((less(get(L3_22987, NM(378), SITE(26403)), Value(0.0), 1) || night11_22998)) {
{ Box* j_23020 = box(Value(15.0));
for (bool t41270 = false;; t41270 = true) { if (t41270) { j_23020 = box(j_23020->v); (j_23020->v = Value((num(j_23020->v) - 1.0)));
 } if (!less(j_23020->v, Value(0.0), 3)) break;
{
double u_23022 = Jmod(num(({ double t41272 = ({ Value t41271 = get(K_22982, NM(154), SITE(26404)); (num(t41271) / (40.0 + (26.0 * num(f2518(1.0, i_22983, j_23020))))); }); add(Value(t41272), f2518(2.0, i_22983, j_23020)); })), 1.0); double z_23023 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_23022)))); double f3_23024 = ({ double t41274 = ({ Value t41273 = get(K_22982, NM(154), SITE(26405)); (num(t41273) * (1.1 + (0.5 * num(f2518(3.0, i_22983, j_23020))))); }); (t41274 + (6.0 * num(f2518(4.0, i_22983, j_23020)))); }); Value w_23025 = ({ const Value t41275 = R5_22988; ({ const Value t41276[] = {Value(z_23023)}; invoke(t41275, NM(4), SITE(26406), t41276, uint32_t(1)); }); }); Value X_23026 = ({ Value t41279 = ({ const Value t41277 = R5_22988; ({ const Value t41278[] = {Value(z_23023)}; invoke(t41277, NM(114), SITE(26407), t41278, uint32_t(1)); }); }); add(t41279, Value((num(w_23025) * ((0.22 * std::sin(f3_23024)) + (0.22 * (num(f2518(5.0, i_22983, j_23020)) - 0.5)))))); }); double m3_23027 = ({ Value t41280 = get(K_22982, NM(202), SITE(26408)); (num(t41280) / num(add(Value(z_23023), get(K_22982, NM(314), SITE(26409))))); }); double s2_23028 = ((1.72 * m3_23027) * (less(f2518(6.0, i_22983, j_23020), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_23028 < 1.6)) {
continue;
}
Value x_23029 = ({ const Value t41281 = K_22982; ({ const Value t41282[] = {X_23026, Value(z_23023)}; invoke(t41281, NM(323), SITE(26410), t41282, uint32_t(2)); }); }); Value y_23030 = ({ const Value t41283 = K_22982; ({ const Value t41284[] = {({ const Value t41285 = get(K_22982, NM(79), SITE(26411)); ({ const Value t41286[] = {X_23026, Value(z_23023)}; invoke(t41285, NM(54), SITE(26412), t41286, uint32_t(2)); }); }), Value(z_23023)}; invoke(t41283, NM(324), SITE(26413), t41284, uint32_t(2)); }); }); double lean5_23031 = std::cos(f3_23024);
if (((s2_23028 > 5.0) && (std::fabs(lean5_23031) < 0.55))) {
(void)({ double t41287 = (num(x_23029) - ((Jsign(std::sin(f3_23024)) * s2_23028) * 0.3)); double t41288 = (num(y_23030) - (s2_23028 * 0.08)); Value t41289 = listed({Value(236.0), Value(240.0), Value(244.0)}); f69(c2_22985, Value(t41287), Value(t41288), (s2_23028 * 0.22), t41289, Value(0.4), j_23020->v); });
}
(void)({ const Value t41290[] = {K_22982, x_23029, y_23030, Value(s2_23028), Value(lean5_23031), ({ const Value t41291[] = {({ const Value t41292 = L3_22987; ({ const Value t41293[] = {({ const Value t41294[] = {({ Value t41296 = G.SUITS2_2055; element(t41296, Jmod(num(({ Value t41295 = j_23020->v; add(t41295, get(i_22983, NM(137), SITE(26414))); })), 9.0)); })}; call(G.hex4_2073, undefined, t41294, uint32_t(1)); })}; invoke(t41292, NM(297), SITE(26415), t41293, uint32_t(1)); }); })}; call(css12_22986, undefined, t41291, uint32_t(1)); }), Value(less(f2518(7.0, i_22983, j_23020), Value(0.3), 0))}; call(G.rider3_2072, undefined, t41290, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t41297 = c2_22985; invoke(t41297, NM(180), SITE(26416), nullptr, uint32_t(0)); });
{ double n3_23033 = 0.0;
for (; (n3_23033 <= 60.0); (n3_23033 = (n3_23033 + 1.0))) {
{
double z_23034 = (95.0 * std::exp(((std::log(5.0) * n3_23033) / 60.0))); Value X_23035 = ({ Value t41304 = ({ const Value t41299 = R5_22988; ({ const Value t41300[] = {Value(z_23034)}; invoke(t41299, NM(114), SITE(26417), t41300, uint32_t(1)); }); }); add(t41304, Value(({ double t41303 = (num(({ const Value t41301 = R5_22988; ({ const Value t41302[] = {Value(z_23034)}; invoke(t41301, NM(4), SITE(26418), t41302, uint32_t(1)); }); })) * 0.36); (t41303 * std::sin((n3_23033 * 0.62))); }))); });
(void)({ const Value t41305 = c2_22985; const Value t41306 = element(t41305, (truthy(n3_23033) ? TX(116) : TX(117))); ({ const Value t41307[] = {({ const Value t41308 = K_22982; ({ const Value t41309[] = {X_23035, Value(z_23034)}; invoke(t41308, NM(323), SITE(26419), t41309, uint32_t(2)); }); }), ({ const Value t41310 = K_22982; ({ const Value t41311[] = {({ const Value t41312 = get(K_22982, NM(79), SITE(26420)); ({ const Value t41313[] = {X_23035, Value(z_23034)}; invoke(t41312, NM(54), SITE(26421), t41313, uint32_t(2)); }); }), Value(z_23034)}; invoke(t41310, NM(324), SITE(26422), t41311, uint32_t(2)); }); })}; call(t41306, t41305, t41307, uint32_t(2)); }); });
}
} }
(void)({ const Value t41316 = ({ const Value t41314 = T5_22984; ({ const Value t41315[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t41314, NM(270), SITE(26423), t41315, uint32_t(1)); }); }); set(c2_22985, NM(179), t41316, SITE(26424)); t41316; });
(void)({ const double t41317 = 2.2; set(c2_22985, NM(183), Value(t41317), SITE(26425)); t41317; });
(void)({ const Value t41318 = TX(91); set(c2_22985, NM(177), t41318, SITE(26426)); t41318; });
(void)({ const Value t41319 = c2_22985; invoke(t41319, NM(184), SITE(26427), nullptr, uint32_t(0)); });
if (truthy(({ const Value t41321 = ({ const Value t41320[] = {K_22982}; call(G.out3_2059, undefined, t41320, uint32_t(1)); }); !truthy(t41321) ? t41321 : Value(less(get(L3_22987, NM(378), SITE(26428)), Value(0.0), 1)); }))) {
{ double j_23036 = 0.0;
for (; (j_23036 < 5.0); (j_23036 = (j_23036 + 1.0))) {
{
double u_23037 = Jmod(({ double t41325 = (num(get(K_22982, NM(154), SITE(26429))) / 48.0); (t41325 + (({ double t41324 = j_23036; (t41324 + (0.8 * num(({ const Value t41323[] = {Value(j_23036), get(i_22983, NM(137), SITE(26430))}; call(G.hash_260, undefined, t41323, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_23038 = (60.0 * (1.0 - u_23037)); double z_23039 = (95.0 * std::exp(((std::log(5.0) * n3_23038) / 60.0))); Value X_23040 = ({ Value t41330 = ({ const Value t41326 = R5_22988; ({ const Value t41327[] = {Value(z_23039)}; invoke(t41326, NM(114), SITE(26431), t41327, uint32_t(1)); }); }); add(t41330, Value(((num(({ const Value t41328 = R5_22988; ({ const Value t41329[] = {Value(z_23039)}; invoke(t41328, NM(4), SITE(26432), t41329, uint32_t(1)); }); })) * 0.36) * std::sin((n3_23038 * 0.62))))); }); Value P15_23041 = ({ const Value t41331[] = {K_22982, X_23040, Value(z_23039), Value(j_23036)}; call(G.at4_2057, undefined, t41331, uint32_t(4)); }); double dir_23042 = ((std::cos((n3_23038 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_23043 = ((std::fabs(std::sin((n3_23038 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_23041, NM(265), SITE(26433)), Value(1.1), 0)) {
continue;
}
for (Walk t41332(listed({Value((-0.55)), Value(0.55)})); t41332.next();) { Value b2_23044 = t41332.now();
(void)({ const Value t41333 = P15_23041; ({ const Value t41334[] = {b2_23044, Value((0.36 + f3_23043)), Value(0.34), null}; invoke(t41333, NM(262), SITE(26434), t41334, uint32_t(4)); }); });
}
(void)({ const Value t41335 = P15_23041; ({ const Value t41336[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_23043))}), listed({Value((-0.1)), Value((0.85 + f3_23043))}), listed({Value(0.4), Value((0.9 + f3_23043))}), listed({Value(0.55), Value((0.36 + f3_23043))})})}), ({ Value t41337 = G.SUITS__2070; element(t41337, Jmod(j_23036, 6.0)); }), Value(1.2)}; invoke(t41335, NM(276), SITE(26435), t41336, uint32_t(3)); }); });
(void)({ const Value t41338 = P15_23041; ({ const Value t41339[] = {Value((-0.2)), Value((0.95 + f3_23043)), Value((0.25 * dir_23042)), Value((1.5 + f3_23043)), Value(0.36), ({ Value t41340 = G.SUITS__2070; element(t41340, Jmod((j_23036 + 2.0), 6.0)); })}; invoke(t41338, NM(277), SITE(26436), t41339, uint32_t(6)); }); });
(void)({ const Value t41341 = P15_23041; ({ const Value t41342[] = {Value((0.34 * dir_23042)), Value((1.72 + f3_23043)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t41341, NM(262), SITE(26437), t41342, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2510(const Call& c) { (void)c;  return Value(f2510(c[0], c[1], c[2])); }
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
// dumps 67874
Value f2632(Value K_23837, Value n3_23838, Value z_23839, Value i0_23840, Value N8_23841, Value x02_23842, Value dx_23843) { Globals& G = *now_; 
const Value t42952 = K_23837; needObject(t42952); Value c2_23844 = get(t42952, NM(160), SITE(27441)); Value css12_23845 = get(t42952, NM(263), SITE(27442)); Value L3_23846 = get(t42952, NM(192), SITE(27443)); Value mixc17_23847 = get(t42952, NM(264), SITE(27444)); Value sd_23848 = get(get(K_23837, NM(150), SITE(27445)), NM(137), SITE(27446)); double G17_23849 = (num(z_23839) * 1.3); double m3_23850 = ({ Value t42953 = get(K_23837, NM(202), SITE(27447)); (num(t42953) / num(add(z_23839, get(K_23837, NM(314), SITE(27448))))); }); Value on13_23851 = ({ const Value t42954[] = {K_23837, TX(1984)}; call(G.share3_2231, undefined, t42954, uint32_t(2)); });
{ Box* g_23852 = box(Value((std::floor(((num(i0_23840) * num(dx_23843)) / G17_23849)) - 1.0)));
for (bool t42955 = false;; t42955 = true) { if (t42955) { g_23852 = box(g_23852->v); (g_23852->v = Value((num(g_23852->v) + 1.0)));
 } if (!({ Value t42956 = g_23852->v; less(t42956, Value(std::ceil(((num(add(i0_23840, N8_23841)) * num(dx_23843)) / G17_23849))), 2); })) break;
{
double X_23854 = (num(({ Value t42957 = add(g_23852->v, Value(0.3)); add(t42957, Value((0.4 * num(f2633(1.0, sd_23848, g_23852, n3_23838))))); })) * G17_23849);
if ((less(f2633(0.0, sd_23848, g_23852, n3_23838), Value(0.62), 1) || less(({ const Value t42958[] = {Value(X_23854)}; call(on13_23851, undefined, t42958, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23855 = (num(z_23839) * (0.24 + (0.2 * num(f2633(2.0, sd_23848, g_23852, n3_23838))))); Value x_23856 = ({ const Value t42959 = K_23837; ({ const Value t42960[] = {Value(X_23854), z_23839}; invoke(t42959, NM(323), SITE(27449), t42960, uint32_t(2)); }); }); Value y_23857 = ({ const Value t42961 = K_23837; ({ const Value t42962[] = {({ const Value t42963 = get(K_23837, NM(79), SITE(27450)); ({ const Value t42964[] = {Value(X_23854), z_23839}; invoke(t42963, NM(54), SITE(27451), t42964, uint32_t(2)); }); }), z_23839}; invoke(t42961, NM(324), SITE(27452), t42962, uint32_t(2)); }); }); double h4_23858 = ({ double t42965 = (less(z_23839, Value(1000.0), 1) ? 66.0 : 34.0); (t42965 * (0.7 + (0.6 * num(f2633(3.0, sd_23848, g_23852, n3_23838))))); }); double k_23859 = 3.0; Value q2_23860 = ({ Value t42966 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42966, double(i32((num(f2633(4.0, sd_23848, g_23852, n3_23838)) * 4.0)) | i32(0.0))); });
if ((({ Value t42967 = add(x_23856, Value((w_23855 * m3_23850))); less(t42967, get(get(K_23837, NM(113), SITE(27453)), NM(7), SITE(27454)), 0); }) || ({ double t42968 = (num(x_23856) - (w_23855 * m3_23850)); less(Value(t42968), get(K_23837, NM(327), SITE(27455)), 1); }))) {
continue;
}
{ Box* e_23862 = box(Value(0.0));
for (bool t42969 = false;; t42969 = true) { if (t42969) { e_23862 = box(e_23862->v); (e_23862->v = Value((num(e_23862->v) + 1.0)));
 } if (!less(e_23862->v, Value(k_23859), 0)) break;
{
double a2_23863 = (w_23855 * (1.0 - (0.16 * num(e_23862->v)))); double b0_23864 = ((h4_23858 * num(e_23862->v)) / k_23859); double b1_23865 = ((h4_23858 * num(add(e_23862->v, Value(1.0)))) / k_23859); double s2_23866 = ((b1_23865 - b0_23864) * 1.35);
(void)({ const Value t42970 = c2_23844; invoke(t42970, NM(180), SITE(27456), nullptr, uint32_t(0)); });
for (Walk t42971(listed({listed({Value(((-a2_23863) - (truthy(e_23862->v) ? 0.0 : 60.0))), Value((truthy(e_23862->v) ? b0_23864 : (-60.0)))}), listed({Value((-a2_23863)), Value(b0_23864)}), listed({Value(((-a2_23863) + s2_23866)), Value(b1_23865)}), listed({Value((a2_23863 - s2_23866)), Value(b1_23865)}), listed({Value(a2_23863), Value(b0_23864)}), listed({Value((a2_23863 + (truthy(e_23862->v) ? 0.0 : 60.0))), Value((truthy(e_23862->v) ? b0_23864 : (-60.0)))})})); t42971.next();) { const Value t42972 = listOf(t42971.now()); Value u_23868 = element(t42972, 0.0); Value v_23869 = element(t42972, 1.0);
(void)({ const Value t42973 = c2_23844; ({ const Value t42974[] = {add(x_23856, Value((num(u_23868) * m3_23850))), Value((num(y_23857) - (num(v_23869) * m3_23850)))}; invoke(t42973, NM(186), SITE(27457), t42974, uint32_t(2)); }); });
}
(void)({ const Value t42975 = c2_23844; invoke(t42975, NM(185), SITE(27458), nullptr, uint32_t(0)); });
Value col_23867 = ({ const Value t42976 = K_23837; ({ const Value t42977[] = {z_23839, ({ const Value t42978 = K_23837; ({ const Value t42979[] = {({ const Value t42980 = L3_23846; ({ const Value t42981[] = {({ const Value t42982 = q2_23860; ({ const Value t42983[] = {Value(function(w2634, "", 1, {Value(reinterpret_cast<uint64_t>(e_23862), 0)}, 2))}; invoke(t42982, NM(16), SITE(27459), t42983, uint32_t(1)); }); })}; invoke(t42980, NM(297), SITE(27460), t42981, uint32_t(1)); }); }), Value(0.7)}; invoke(t42978, NM(310), SITE(27461), t42979, uint32_t(2)); }); })}; invoke(t42976, NM(313), SITE(27462), t42977, uint32_t(2)); }); });
(void)({ const Value t42985 = ({ const Value t42984[] = {col_23867}; call(css12_23845, undefined, t42984, uint32_t(1)); }); set(c2_23844, NM(27), t42985, SITE(27463)); t42985; });
(void)({ const Value t42986 = c2_23844; invoke(t42986, NM(182), SITE(27464), nullptr, uint32_t(0)); });
(void)({ const Value t42987 = c2_23844; invoke(t42987, NM(180), SITE(27465), nullptr, uint32_t(0)); });
(void)({ const Value t42988 = c2_23844; ({ const Value t42989[] = {add(x_23856, Value((((-a2_23863) + s2_23866) * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t42988, NM(187), SITE(27466), t42989, uint32_t(2)); }); });
(void)({ const Value t42990 = c2_23844; ({ const Value t42991[] = {add(x_23856, Value(((a2_23863 - s2_23866) * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t42990, NM(186), SITE(27467), t42991, uint32_t(2)); }); });
(void)({ const Value t42994 = ({ const Value t42992[] = {({ const Value t42993[] = {col_23867, get(L3_23846, NM(79), SITE(27468)), Value(0.4)}; call(mixc17_23847, undefined, t42993, uint32_t(3)); }), Value(0.7)}; call(css12_23845, undefined, t42992, uint32_t(2)); }); set(c2_23844, NM(179), t42994, SITE(27469)); t42994; });
(void)({ const double t42995 = 0.8; set(c2_23844, NM(183), Value(t42995), SITE(27470)); t42995; });
(void)({ const Value t42996 = c2_23844; invoke(t42996, NM(184), SITE(27471), nullptr, uint32_t(0)); });
if (((h4_23858 * m3_23850) > 24.0)) {
{
(void)({ const Value t42997 = c2_23844; invoke(t42997, NM(180), SITE(27472), nullptr, uint32_t(0)); });
{ double j_23871 = 0.0;
for (; (j_23871 < 9.0); (j_23871 = (j_23871 + 1.0))) {
{
double u_23872 = (((-a2_23863) + s2_23866) + (((num(({ double t43000 = j_23871; add(Value(t43000), ({ const Value t42999[] = {sd_23848, g_23852->v, Value(j_23871)}; call(G.hash_260, undefined, t42999, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23863 - s2_23866)));
(void)({ const Value t43001 = c2_23844; ({ const Value t43002[] = {add(x_23856, Value((u_23872 * m3_23850))), Value((num(y_23857) - (b1_23865 * m3_23850)))}; invoke(t43001, NM(187), SITE(27473), t43002, uint32_t(2)); }); });
(void)({ const Value t43003 = c2_23844; ({ const Value t43004[] = {add(x_23856, Value(((u_23872 + 4.0) * m3_23850))), Value((num(y_23857) - ((b0_23864 + 2.0) * m3_23850)))}; invoke(t43003, NM(186), SITE(27474), t43004, uint32_t(2)); }); });
}
} }
(void)({ const Value t43007 = ({ const Value t43005[] = {({ const Value t43006[] = {col_23867, get(L3_23846, NM(79), SITE(27475)), Value(0.45)}; call(mixc17_23847, undefined, t43006, uint32_t(3)); }), Value(0.3)}; call(css12_23845, undefined, t43005, uint32_t(2)); }); set(c2_23844, NM(179), t43007, SITE(27476)); t43007; });
(void)({ const Value t43008 = c2_23844; invoke(t43008, NM(184), SITE(27477), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 68382
Value w2685(const Call& c) { (void)c;     Value b_24132 = c[0]; 
return listed({listed({Value(0.0), b_24132}), listed({Value(21.0), b_24132})});
}
// function 70862
Value w2705(const Call& c) { (void)c;   const Value x_24303 = c.fn->held_()[0]; const double d_24305 = num(c.fn->held_()[1]); const double y_24304 = num(c.fn->held_()[2]);  const Value t44005 = listOf(c[0]); Value a2_24310 = element(t44005, 0.0); Value b_24311 = element(t44005, 1.0); 
return listed({add(x_24303, Value((num(a2_24310) * d_24305))), add(Value(y_24304), b_24311)});
}
// h4 73005
double f2736(Value X_24504, Value K_24481) { Globals& G = *now_; 
return (9.4 + (0.4 * num(({ const Value t44498[] = {get(get(K_24481, NM(150), SITE(28393)), NM(137), SITE(28394)), Value(1931.0), Value((num(X_24504) / 300.0))}; call(G.noise_261, undefined, t44498, uint32_t(3)); }))));
}
// function 73721
Value w2746(const Call& c) { (void)c;   const Value x_24539 = c.fn->held_()[0]; const Value H6_24546 = c.fn->held_()[1]; const double e_24547 = num(c.fn->held_()[2]); const double y_24548 = num(c.fn->held_()[3]); const Value h4_24541 = c.fn->held_()[4];  Value a2_24556 = c[0]; 
return listed({listed({add(x_24539, Value((num(a2_24556) * 0.12))), Value((num(H6_24546) - 0.1))}), listed({add(x_24539, Value(((num(a2_24556) * e_24547) * 0.6))), Value((y_24548 + ((num(H6_24546) - num(h4_24541)) * 0.34)))}), listed({add(x_24539, Value((num(a2_24556) * e_24547))), Value(y_24548)})});
}
// function 74554
Value w2773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24739 = c.fn->held_()[0]; const Value P15_24744 = c.fn->held_()[1]; const Value X_24740 = c.fn->held_()[2]; const Value z_24741 = c.fn->held_()[3]; const Value i_24742 = c.fn->held_()[4];   
(void)f2756(K_24739, P15_24744, 4.4, 0.9);
(void)({ const Value t45005[] = {K_24739, ({ const Value t45006 = P15_24744; ({ const Value t45007[] = {Value((-3.0))}; invoke(t45006, NM(114), SITE(28676), t45007, uint32_t(1)); }); }), ({ const Value t45008 = P15_24744; ({ const Value t45009[] = {Value(1.7)}; invoke(t45008, NM(271), SITE(28677), t45009, uint32_t(1)); }); }), Value((3.0 * num(get(P15_24744, NM(265), SITE(28678))))), G.WARM12_2425, Value((0.35 * num(get(get(K_24739, NM(192), SITE(28679)), NM(224), SITE(28680)))))}; call(G.glow2_2166, undefined, t45005, uint32_t(6)); });
(void)({ const Value t45010 = K_24739; ({ const Value t45011[] = {add(X_24740, Value(5.7)), z_24741, ({ Obj* t45012 = object(4); copyInto(t45012, ({ const Value t45013 = K_24739; ({ const Value t45014[] = {i_24742}; invoke(t45013, NM(379), SITE(28681), t45014, uint32_t(1)); }); })); t45012->put(NM(144), TX(1197)); t45012->put(NM(718), TX(2055)); t45012->put(NM(145), Value((-1.0))); Value{t45012}; })}; invoke(t45010, NM(157), SITE(28682), t45011, uint32_t(3)); }); });
(void)({ const Value t45015 = K_24739; ({ const Value t45016[] = {add(X_24740, Value(3.0)), z_24741, ({ Obj* t45017 = object(4); copyInto(t45017, ({ const Value t45018 = K_24739; ({ const Value t45019[] = {add(i_24742, Value(1.0))}; invoke(t45018, NM(379), SITE(28683), t45019, uint32_t(1)); }); })); t45017->put(NM(144), TX(1197)); t45017->put(NM(718), TX(2055)); t45017->put(NM(145), Value(1.0)); Value{t45017}; })}; invoke(t45015, NM(157), SITE(28684), t45016, uint32_t(3)); }); });
(void)({ const Value t45020[] = {K_24739, P15_24744, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_2432, undefined, t45020, uint32_t(6)); });
return undefined;
}
// function 77164
Value w2879(const Call& c) { (void)c;   const Value c2_25464 = c.fn->held_()[0];  Value p_25529 = c[0]; Value i_25530 = c[1]; 
return ({ const Value t46583 = c2_25464; const Value t46584 = element(t46583, (truthy(i_25530) ? TX(116) : TX(117))); ({ const Value t46585[] = {element(p_25529, 0.0), element(p_25529, 1.0)}; call(t46584, t46583, t46585, uint32_t(2)); }); });
}
// wave 77354
double f2901(Value p_25720, Value K_25683, Value sd_25700) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t47012 = ({ double t47010 = (num(get(K_25683, NM(154), SITE(29918))) * 0.7); (t47010 + (num(element(p_25720, 2.0)) * 0.06)); }); (t47012 + (2.0 * num(({ const Value t47011[] = {sd_25700, Value(1970.0), Value((num(element(p_25720, 2.0)) / 40.0))}; call(G.noise_261, undefined, t47011, uint32_t(3)); })))); })))));
}
// r 78787
Value f2916(double n3_25839, double id_25830) { Globals& G = *now_; 
return ({ const Value t47379[] = {Value(id_25830), Value(n3_25839), Value(91.0)}; call(G.hash_260, undefined, t47379, uint32_t(3)); });
}
// function 79310
Value w2938(const Call& c) { (void)c;   const Value z_26041 = c.fn->held_()[0];  Value q2_26064 = c[0]; 
return Value(((((equal(get(q2_26064, NM(57), SITE(30352)), TX(204)) && ({ Value t47796 = get(q2_26064, NM(139), SITE(30353)); less(t47796, add(z_26041, Value(60.0)), 0); })) && ({ Value t47797 = get(q2_26064, NM(139), SITE(30354)); less(t47797, Value((num(z_26041) - 60.0)), 1); })) || equal(get(q2_26064, NM(57), SITE(30355)), TX(41))) || equal(get(q2_26064, NM(57), SITE(30356)), TX(42))));
}
// function 87133
Value w3071(const Call& c) { Globals& G = *now_; (void)c;     Value c2_27329 = c[0]; Value dim15_27330 = c[1]; Value put7_27331 = c[2]; 
(void)({ const Value t50408[] = {G.HEAP_2801, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_27331, undefined, t50408, uint32_t(2)); });
(void)({ const Value t50409[] = {G.TUB_2802, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_27331, undefined, t50409, uint32_t(2)); });
(void)({ const Value t50410 = c2_27329; invoke(t50410, NM(180), SITE(31813), nullptr, uint32_t(0)); });
{ double x_27332 = (-6.0);
for (; (x_27332 < 3.0); (void)(x_27332 = (x_27332 + 1.8))) {
{
(void)({ const Value t50412 = c2_27329; ({ const Value t50413[] = {Value(x_27332), Value(1.3)}; invoke(t50412, NM(187), SITE(31814), t50413, uint32_t(2)); }); });
(void)({ const Value t50414 = c2_27329; ({ const Value t50415[] = {Value(x_27332), Value(3.0)}; invoke(t50414, NM(186), SITE(31815), t50415, uint32_t(2)); }); });
}
} }
(void)({ const Value t50416 = c2_27329; invoke(t50416, NM(184), SITE(31816), nullptr, uint32_t(0)); });
return undefined;
}
// function 87227
Value w3085(const Call& c) { (void)c;   const double a2_27404 = num(c.fn->held_()[0]); const double w_27405 = num(c.fn->held_()[1]); const double top3_27403 = num(c.fn->held_()[2]);  Value e_27437 = c[0]; 
return listed({listed({Value(((a2_27404 + 1.0) + ((num(e_27437) * (w_27405 - 4.0)) / 4.0))), Value((top3_27403 + 0.3))}), listed({Value(((a2_27404 + 1.0) + ((num(e_27437) * (w_27405 - 4.0)) / 4.0))), Value((top3_27403 + 1.1))})});
}
// function 93283
Value w3257(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 45.2, (-1.25), 7.0, (0.55 * S37_28694), 2.0, st4_28680);
}
// y 93511
Value f3295(double X_28967, double h4_28968, Value K_28953, Value Q6_28954, double z_28956) { 
return ({ const Value t54344 = K_28953; ({ const Value t54345[] = {add(({ const Value t54346 = Q6_28954; ({ const Value t54347[] = {Value(X_28967)}; invoke(t54346, NM(392), SITE(34105), t54347, uint32_t(1)); }); }), Value(h4_28968)), Value(z_28956)}; invoke(t54344, NM(324), SITE(34106), t54345, uint32_t(2)); }); });
}
// function 95472
Value w3453(const Call& c) { (void)c;     Value v_30156 = c[0]; 
return Value((num(v_30156) * 0.72));
}
// much 96617
Value w3491(const Call& c) { Globals& G = *now_; (void)c;   const double v_30447 = num(c.fn->held_()[0]); const Value K_30442 = c.fn->held_()[1];  Value q2_30465 = c[0]; 
return Value(({ Value t57621 = ({ const Value t57619[] = {Value((v_30447 / 26.0))}; call(G.clamp4_256, undefined, t57619, uint32_t(1)); }); (num(t57621) * (0.3 + (0.7 * num(({ const Value t57620[] = {get(get(K_30442, NM(150), SITE(36155)), NM(137), SITE(36156)), Value(3600.0), Value((num(q2_30465) / 90.0))}; call(G.noise_261, undefined, t57620, uint32_t(3)); }))))); }));
}
// function 98400
Value w3553(const Call& c) { (void)c;     Value q2_30924 = c[0]; 
return Value(equal(get(q2_30924, NM(57), SITE(36770)), TX(42)));
}
// function 98707
Value w3573(const Call& c) { (void)c;   const Value key7_31047 = c.fn->held_()[0];  Value q2_31104 = c[0]; 
return ({ const Value t58873 = element(q2_31104, key7_31047); truthy(t58873) ? t58873 : Value(0.0); });
}
// shopfront2 98931
Value f3592(Value K_31273, Value P15_31274, Value a2_31275, double w_31276, double h4_31277, Value s2_31278, Value X_31279, Value o_31280) { Globals& G = *now_; if (missing(o_31280)) o_31280 = Value(object()); 
const Value t59286 = K_31273; needObject(t59286); Value L3_31281 = get(t59286, NM(192), SITE(37189)); Value k_31282 = ({ const Value t59288 = get(o_31280, NM(164), SITE(37190)); !t59288.none() ? t59288 : ({ const Value t59287[] = {s2_31278, Value(1.0)}; call(G.hash_260, undefined, t59287, uint32_t(2)); }); }); Value f3_31283 = ({ const Value t59289[] = {K_31273}; call(G.near6_2510, undefined, t59289, uint32_t(1)); }); bool big3_31284 = less(get(P15_31274, NM(265), SITE(37191)), Value(5.0), 1); Value t_31285 = ({ const Value t59290[] = {K_31273}; call(G.hourOf_3231, undefined, t59290, uint32_t(1)); }); bool open11_31286 = ((less(t_31285, Value((7.0 + (3.0 * num(({ const Value t59291[] = {s2_31278, Value(2.0)}; call(G.hash_260, undefined, t59291, uint32_t(2)); }))))), 1) && less(t_31285, Value((22.5 + (2.0 * num(({ const Value t59292[] = {s2_31278, Value(3.0)}; call(G.hash_260, undefined, t59292, uint32_t(2)); }))))), 0)) || less(t_31285, Value((1.4 * num(({ const Value t59293[] = {s2_31278, Value(4.0)}; call(G.hash_260, undefined, t59293, uint32_t(2)); })))), 0)); Value warm16_31287 = ({ const Value t59294 = K_31273; ({ const Value t59295[] = {({ const Value t59296 = K_31273; ({ const Value t59297[] = {({ const Value t59298 = L3_31281; ({ const Value t59299[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t59298, NM(297), SITE(37192), t59299, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_31286 ? ((0.86 * num(({ const Value t59300[] = {K_31273}; call(G.eve3_3242, undefined, t59300, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t59296, NM(264), SITE(37193), t59297, uint32_t(3)); }); })}; invoke(t59294, NM(263), SITE(37194), t59295, uint32_t(1)); }); }); Value cool_31288 = ({ const Value t59301 = K_31273; ({ const Value t59302[] = {({ const Value t59303 = K_31273; ({ const Value t59304[] = {({ const Value t59305 = L3_31281; ({ const Value t59306[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t59305, NM(297), SITE(37195), t59306, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_31286 ? ((0.9 * num(({ const Value t59307[] = {K_31273}; call(G.eve3_3242, undefined, t59307, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t59303, NM(264), SITE(37196), t59304, uint32_t(3)); }); })}; invoke(t59301, NM(263), SITE(37197), t59302, uint32_t(1)); }); }); Value q2_31289 = ({ Value t59309 = G.BAND_3229; element(t59309, double(i32((num(({ const Value t59308[] = {s2_31278, Value(5.0)}; call(G.hash_260, undefined, t59308, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_31286 && less(({ const Value t59310[] = {K_31273}; call(G.eve3_3242, undefined, t59310, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t59311[] = {K_31273, add(add(X_31279, a2_31275), Value((w_31276 / 2.0))), ({ Value t59312 = G.SHOPLIGHT_3318; element(t59312, (less(k_31282, Value(0.26), 0) ? 0.0 : (less(k_31282, Value(0.46), 0) ? 1.0 : (less(k_31282, Value(0.6), 0) ? 2.0 : (less(k_31282, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine3_3334, undefined, t59311, uint32_t(4)); });
}
if (!open11_31286) {
{
(void)({ const Value t59313 = P15_31274; ({ const Value t59314[] = {a2_31275, Value(0.0), Value(w_31276), Value((h4_31277 - 0.7)), ({ const Value t59315[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_31283, undefined, t59315, uint32_t(1)); })}; invoke(t59313, NM(113), SITE(37198), t59314, uint32_t(5)); }); });
if (big3_31284) {
(void)({ const Value t59316 = P15_31274; ({ const Value t59317[] = {({ const Value t59318 = global(NM(175), SITE(37199)); ({ const Value t59319[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w3593, "", 2, {a2_31275, Value(w_31276)}, 2))}; invoke(t59318, NM(131), SITE(37200), t59319, uint32_t(2)); }); }), ({ const Value t59320[] = {K_31273, Value(0.18)}; call(G.shade7_3250, undefined, t59320, uint32_t(2)); }), Value(0.6)}; invoke(t59316, NM(276), SITE(37201), t59317, uint32_t(3)); }); });
}
(void)({ const Value t59321[] = {K_31273, P15_31274, a2_31275, Value((h4_31277 - 0.75)), Value(w_31276), Value(0.75), ({ const Value t59322[] = {get(G.WORD_3239, NM(1005), SITE(37202)), s2_31278}; call(G.turnOf_3294, undefined, t59322, uint32_t(2)); }), q2_31289, made(SHAPE(555), {Value(0.1)})}; call(G.plate4_3248, undefined, t59321, uint32_t(9)); });
return undefined;
}
}
if (less(k_31282, Value(0.3), 0)) {
{
(void)({ const Value t59323 = P15_31274; ({ const Value t59324[] = {a2_31275, Value(0.0), Value(w_31276), Value(h4_31277), ({ const Value t59325[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_31283, undefined, t59325, uint32_t(1)); })}; invoke(t59323, NM(113), SITE(37203), t59324, uint32_t(5)); }); });
(void)({ const Value t59326 = P15_31274; ({ const Value t59327[] = {add(a2_31275, Value(0.3)), Value(0.9), Value((w_31276 * 0.5)), Value(1.35), warm16_31287}; invoke(t59326, NM(113), SITE(37204), t59327, uint32_t(5)); }); });
(void)({ const Value t59328 = P15_31274; ({ const Value t59329[] = {add(a2_31275, Value((w_31276 * 0.6))), Value(0.0), Value((w_31276 * 0.32)), Value(2.15), warm16_31287}; invoke(t59328, NM(113), SITE(37205), t59329, uint32_t(5)); }); });
if (big3_31284) {
(void)({ const Value t59330 = P15_31274; ({ const Value t59331[] = {({ Arr* t59332 = array(1); spread(t59332, ({ const Value t59333 = global(NM(175), SITE(37206)); ({ const Value t59334[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3594, "", 2, {a2_31275, Value(w_31276)}, 2))}; invoke(t59333, NM(131), SITE(37207), t59334, uint32_t(2)); }); })); Value{t59332}; }), ({ const Value t59335[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_31283, undefined, t59335, uint32_t(1)); }), Value(0.8)}; invoke(t59330, NM(276), SITE(37208), t59331, uint32_t(3)); }); });
}
(void)({ const Value t59336[] = {K_31273, P15_31274, add(a2_31275, Value((w_31276 * 0.55))), Value(2.35), Value((w_31276 * 0.42)), Value(0.78), ({ Value t59337 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t59337, (truthy(double(i32(num(s2_31278)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t59338[] = {listed({TX(2289), TX(2290), TX(2291), TX(2292), TX(2293), TX(2292)}), s2_31278}; call(G.turnOf_3294, undefined, t59338, uint32_t(2)); })}; call(G.noren_3256, undefined, t59336, uint32_t(8)); });
(void)({ const Value t59339[] = {K_31273, P15_31274, Value(function(w3595, "", 2, {a2_31275, Value(h4_31277), Value(w_31276), s2_31278}, 2))}; call(G.alive_1950, undefined, t59339, uint32_t(3)); });
(void)({ const Value t59340[] = {K_31273, P15_31274, Value(function(w3596, "", 2, {a2_31275, Value(w_31276), s2_31278}, 2))}; call(G.alive_1950, undefined, t59340, uint32_t(3)); });
if (less(({ const Value t59341[] = {s2_31278, Value(10.0)}; call(G.hash_260, undefined, t59341, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t59342 = P15_31274; ({ const Value t59343[] = {add(a2_31275, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t59344[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_31283, undefined, t59344, uint32_t(1)); })}; invoke(t59342, NM(113), SITE(37209), t59343, uint32_t(5)); }); });
}
}
} else {
if (less(k_31282, Value(0.46), 0)) {
{
(void)({ const Value t59345 = P15_31274; ({ const Value t59346[] = {a2_31275, Value(0.0), Value(w_31276), Value(h4_31277), cool_31288}; invoke(t59345, NM(113), SITE(37210), t59346, uint32_t(5)); }); });
{ double e_31298 = 0.0;
for (; (e_31298 < (w_31276 / 0.62)); (e_31298 = (e_31298 + 1.0))) {
{ double j_31299 = 0.0;
for (; (j_31299 < 3.0); (j_31299 = (j_31299 + 1.0))) {
(void)({ const Value t59349 = P15_31274; ({ const Value t59350[] = {({ Value t59351 = add(a2_31275, Value(0.1)); add(t59351, Value((e_31298 * 0.62))); }), Value((0.1 + (j_31299 * 0.58))), Value(0.5), Value(0.46), ({ const Value t59352[] = {({ Value t59354 = G.BAND_3229; element(t59354, double(i32((num(({ const Value t59353[] = {s2_31278, Value(e_31298), Value((j_31299 + 20.0))}; call(G.hash_260, undefined, t59353, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31283, undefined, t59352, uint32_t(1)); }), Value(false)}; invoke(t59349, NM(113), SITE(37211), t59350, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59355[] = {K_31273, P15_31274, a2_31275, Value((h4_31277 - 0.95)), Value(w_31276), Value(0.95), ({ const Value t59356[] = {listed({TX(2294), TX(2295), TX(2296), TX(2297), TX(2288), TX(2298)}), s2_31278}; call(G.turnOf_3294, undefined, t59356, uint32_t(2)); }), (less(({ const Value t59357[] = {s2_31278, Value(8.0)}; call(G.hash_260, undefined, t59357, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_31289), made(SHAPE(556), {Value(1.0), (less(({ const Value t59358[] = {s2_31278, Value(8.0)}; call(G.hash_260, undefined, t59358, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate4_3248, undefined, t59355, uint32_t(9)); });
}
} else {
if (less(k_31282, Value(0.53), 0)) {
{
(void)({ const Value t59359 = P15_31274; ({ const Value t59360[] = {a2_31275, Value(0.0), Value(w_31276), Value(h4_31277), ({ const Value t59361 = K_31273; ({ const Value t59362[] = {({ const Value t59363 = K_31273; ({ const Value t59364[] = {({ const Value t59365 = L3_31281; ({ const Value t59366[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t59365, NM(297), SITE(37212), t59366, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t59367[] = {K_31273}; call(G.eve3_3242, undefined, t59367, uint32_t(1)); }))))}; invoke(t59363, NM(264), SITE(37213), t59364, uint32_t(3)); }); })}; invoke(t59361, NM(263), SITE(37214), t59362, uint32_t(1)); }); })}; invoke(t59359, NM(113), SITE(37215), t59360, uint32_t(5)); }); });
{ double e_31300 = 0.0;
for (; (e_31300 < 4.0); (e_31300 = (e_31300 + 1.0))) {
{
(void)({ const Value t59369 = P15_31274; ({ const Value t59370[] = {({ Value t59371 = add(a2_31275, Value(0.3)); add(t59371, Value(((e_31300 * (w_31276 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_31276 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t59372 = K_31273; ({ const Value t59373[] = {({ const Value t59374 = K_31273; ({ const Value t59375[] = {({ const Value t59376 = L3_31281; ({ const Value t59377[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t59376, NM(297), SITE(37216), t59377, uint32_t(1)); }); }), ({ const Value t59378[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t59379[] = {s2_31278, Value(e_31300), Value(3.0)}; call(G.hash_260, undefined, t59379, uint32_t(3)); })}; call(G.pickOf3_3297, undefined, t59378, uint32_t(2)); }), Value(((0.85 * num(({ const Value t59380[] = {K_31273}; call(G.eve3_3242, undefined, t59380, uint32_t(1)); }))) + 0.1))}; invoke(t59374, NM(264), SITE(37217), t59375, uint32_t(3)); }); })}; invoke(t59372, NM(263), SITE(37218), t59373, uint32_t(1)); }); })}; invoke(t59369, NM(113), SITE(37219), t59370, uint32_t(5)); }); });
}
} }
(void)({ const Value t59381[] = {K_31273, P15_31274, a2_31275, Value((h4_31277 - 1.0)), Value(w_31276), Value(1.0), ({ const Value t59382[] = {listed({TX(2299), TX(2300), TX(2301), TX(2302)}), ({ const Value t59383[] = {s2_31278, Value(7.0)}; call(G.hash_260, undefined, t59383, uint32_t(2)); })}; call(G.pickOf3_3297, undefined, t59382, uint32_t(2)); }), ({ const Value t59384[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t59385[] = {s2_31278, Value(8.0)}; call(G.hash_260, undefined, t59385, uint32_t(2)); })}; call(G.pickOf3_3297, undefined, t59384, uint32_t(2)); }), made(SHAPE(556), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate4_3248, undefined, t59381, uint32_t(9)); });
(void)({ const Value t59386[] = {K_31273, P15_31274, ({ const Value t59389 = ({ const Value t59387 = global(NM(175), SITE(37220)); ({ const Value t59388[] = {made(SHAPE(12), {Value(Jmax(3.0, double(i32((w_31276 * 1.4)) | i32(0.0))))}), Value(function(w3597, "", 3, {a2_31275, Value(h4_31277)}, 2))}; invoke(t59387, NM(131), SITE(37221), t59388, uint32_t(2)); }); }); ({ const Value t59390[] = {Value(function(w3598, "", 2, {K_31273}, 2))}; invoke(t59389, NM(53), SITE(37222), t59390, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2569, undefined, t59386, uint32_t(6)); });
}
} else {
if (less(k_31282, Value(0.8), 0)) {
{
(void)({ const Value t59391 = P15_31274; ({ const Value t59392[] = {a2_31275, Value(0.0), Value(w_31276), Value(h4_31277), ({ const Value t59393[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_31283, undefined, t59393, uint32_t(1)); })}; invoke(t59391, NM(113), SITE(37223), t59392, uint32_t(5)); }); });
(void)({ const Value t59394 = P15_31274; ({ const Value t59395[] = {add(a2_31275, Value(0.3)), Value(0.25), Value((w_31276 - 0.6)), Value((h4_31277 - 1.3)), warm16_31287}; invoke(t59394, NM(113), SITE(37224), t59395, uint32_t(5)); }); });
if (big3_31284) {
{
(void)({ const Value t59396 = P15_31274; ({ const Value t59397[] = {listed({listed({listed({add(a2_31275, Value((w_31276 * 0.5))), Value(0.25)}), listed({add(a2_31275, Value((w_31276 * 0.5))), Value((h4_31277 - 1.05))})})}), ({ const Value t59398[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_31283, undefined, t59398, uint32_t(1)); }), Value(1.0)}; invoke(t59396, NM(276), SITE(37225), t59397, uint32_t(3)); }); });
Value what_31306 = ({ const Value t59399[] = {listed({TX(2303), TX(2304), TX(2305), TX(2306), TX(2307), TX(2308)}), s2_31278}; call(G.turnOf_3294, undefined, t59399, uint32_t(2)); }); Value wood4_31307 = ({ const Value t59400[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_31283, undefined, t59400, uint32_t(1)); });
if (equal(what_31306, TX(2304))) {
{ double e_31308 = 0.0;
for (; (e_31308 < 3.0); (e_31308 = (e_31308 + 1.0))) {
{
Value x_31309 = add(a2_31275, Value((w_31276 * (0.2 + (0.24 * e_31308)))));
(void)({ const Value t59402 = P15_31274; ({ const Value t59403[] = {x_31309, Value(1.62), Value(0.13), ({ const Value t59404[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_31283, undefined, t59404, uint32_t(1)); }), Value(false)}; invoke(t59402, NM(262), SITE(37226), t59403, uint32_t(5)); }); });
(void)({ const Value t59405 = P15_31274; ({ const Value t59406[] = {listed({listed({Value((num(x_31309) - 0.24)), Value(1.44)}), listed({add(x_31309, Value(0.24)), Value(1.44)}), listed({add(x_31309, Value(0.17)), Value(0.6)}), listed({Value((num(x_31309) - 0.17)), Value(0.6)})}), ({ const Value t59407[] = {({ Value t59409 = G.BAND_3229; element(t59409, double(i32((num(({ const Value t59408[] = {s2_31278, Value(e_31308), Value(9.0)}; call(G.hash_260, undefined, t59408, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_31283, undefined, t59407, uint32_t(1)); }), Value(false)}; invoke(t59405, NM(275), SITE(37227), t59406, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_31306, TX(2305)) || equal(what_31306, TX(2307)))) {
{ double e_31310 = 0.0;
for (; (e_31310 < 3.0); (e_31310 = (e_31310 + 1.0))) {
{
Value x_31311 = add(a2_31275, Value((w_31276 * (0.2 + (0.27 * e_31310)))));
(void)({ const Value t59411 = P15_31274; ({ const Value t59412[] = {Value((num(x_31311) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_31307, Value(false)}; invoke(t59411, NM(113), SITE(37228), t59412, uint32_t(6)); }); });
(void)({ const Value t59413 = P15_31274; ({ const Value t59414[] = {Value((num(x_31311) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_31307, Value(false)}; invoke(t59413, NM(113), SITE(37229), t59414, uint32_t(6)); }); });
for (Walk t59415(listed({Value((-1.0)), Value(1.0)})); t59415.next();) { Value d_31312 = t59415.now();
if (less(({ const Value t59416[] = {s2_31278, Value(e_31310), add(Value(20.0), d_31312)}; call(G.hash_260, undefined, t59416, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t59417 = P15_31274; ({ const Value t59418[] = {add(x_31311, Value((num(d_31312) * 0.66))), Value(1.5), Value(0.12), ({ const Value t59419[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_31283, undefined, t59419, uint32_t(1)); }), Value(false)}; invoke(t59417, NM(262), SITE(37230), t59418, uint32_t(5)); }); });
(void)({ const Value t59420 = P15_31274; ({ const Value t59421[] = {listed({listed({add(x_31311, Value((num(d_31312) * 0.5))), Value(1.36)}), listed({add(x_31311, Value((num(d_31312) * 0.84))), Value(1.36)}), listed({add(x_31311, Value((num(d_31312) * 0.88))), Value(0.7)}), listed({add(x_31311, Value((num(d_31312) * 0.46))), Value(0.7)})}), ({ const Value t59422[] = {({ const Value t59425 = ({ Value t59424 = G.BAND_3229; element(t59424, double(i32((num(({ const Value t59423[] = {s2_31278, Value(e_31310), add(Value(30.0), d_31312)}; call(G.hash_260, undefined, t59423, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t59426[] = {Value(function(w3599, "", 1, {}, 2))}; invoke(t59425, NM(16), SITE(37231), t59426, uint32_t(1)); }); })}; call(f3_31283, undefined, t59422, uint32_t(1)); }), Value(false)}; invoke(t59420, NM(275), SITE(37232), t59421, uint32_t(3)); }); });
}
}
}
(void)({ const Value t59427 = P15_31274; ({ const Value t59428[] = {Value((num(x_31311) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t59429[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_31283, undefined, t59429, uint32_t(1)); }), Value(false)}; invoke(t59427, NM(113), SITE(37233), t59428, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_31306, TX(2308))) {
{ double j_31314 = 0.0;
for (; (j_31314 < 3.0); (j_31314 = (j_31314 + 1.0))) {
{
(void)({ const Value t59431 = P15_31274; ({ const Value t59432[] = {add(a2_31275, Value(0.5)), Value((0.5 + (j_31314 * 0.55))), Value((w_31276 - 1.0)), Value(0.06), wood4_31307, Value(false)}; invoke(t59431, NM(113), SITE(37234), t59432, uint32_t(6)); }); });
{ double e_31315 = 0.0;
for (; (e_31315 < ((w_31276 - 1.2) / 0.3)); (e_31315 = (e_31315 + 1.0))) {
(void)({ const Value t59434 = P15_31274; ({ const Value t59435[] = {({ Value t59436 = add(a2_31275, Value(0.6)); add(t59436, Value((e_31315 * 0.3))); }), Value((0.56 + (j_31314 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t59437[] = {s2_31278, Value(e_31315), Value(j_31314)}; call(G.hash_260, undefined, t59437, uint32_t(3)); }))))), ({ const Value t59438[] = {({ Value t59440 = G.BAND_3229; element(t59440, double(i32((num(({ const Value t59439[] = {s2_31278, Value(e_31315), Value((j_31314 + 40.0))}; call(G.hash_260, undefined, t59439, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31283, undefined, t59438, uint32_t(1)); }), Value(false)}; invoke(t59434, NM(113), SITE(37235), t59435, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_31306, TX(2306))) {
{ double e_31316 = 0.0;
for (; (e_31316 < 7.0); (e_31316 = (e_31316 + 1.0))) {
{
Value x_31317 = ({ Value t59442 = add(a2_31275, Value(0.8)); add(t59442, Value(((e_31316 * (w_31276 - 1.6)) / 6.0))); }); Value q3_31318 = ({ Value t59444 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t59444, double(i32((num(({ const Value t59443[] = {s2_31278, Value(e_31316), Value(44.0)}; call(G.hash_260, undefined, t59443, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t59445 = P15_31274; ({ const Value t59446[] = {Value((num(x_31317) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t59447[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_31283, undefined, t59447, uint32_t(1)); }), Value(false)}; invoke(t59445, NM(113), SITE(37236), t59446, uint32_t(6)); }); });
(void)({ const Value t59448 = P15_31274; ({ const Value t59449[] = {listed({listed({Value((num(x_31317) - 0.15)), Value(0.7)}), listed({add(x_31317, Value(0.15)), Value(0.7)}), listed({add(x_31317, Value(0.28)), Value(1.15)}), listed({Value((num(x_31317) - 0.28)), Value(1.15)})}), ({ const Value t59450[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_31283, undefined, t59450, uint32_t(1)); }), Value(false)}; invoke(t59448, NM(275), SITE(37237), t59449, uint32_t(3)); }); });
for (Walk t59451(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t59451.next();) { Value d_31319 = t59451.now();
(void)({ const Value t59452 = P15_31274; ({ const Value t59453[] = {add(x_31317, d_31319), Value((1.2 + (0.08 * num(({ const Value t59454[] = {s2_31278, Value(e_31316), Value(((num(d_31319) * 9.0) + 5.0))}; call(G.hash_260, undefined, t59454, uint32_t(3)); }))))), Value(0.1), ({ const Value t59455[] = {q3_31318}; call(f3_31283, undefined, t59455, uint32_t(1)); }), Value(false)}; invoke(t59452, NM(262), SITE(37238), t59453, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_31320 = 0.0;
for (; (j_31320 < 2.0); (j_31320 = (j_31320 + 1.0))) {
{
(void)({ const Value t59457 = P15_31274; ({ const Value t59458[] = {add(a2_31275, Value(0.5)), Value((0.8 + (j_31320 * 0.6))), Value((w_31276 - 1.0)), Value(0.05), ({ const Value t59459[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_31283, undefined, t59459, uint32_t(1)); }), Value(false)}; invoke(t59457, NM(113), SITE(37239), t59458, uint32_t(6)); }); });
{ double e_31321 = 0.0;
for (; (e_31321 < ((w_31276 - 1.4) / 0.62)); (e_31321 = (e_31321 + 1.0))) {
{
(void)({ const Value t59461 = P15_31274; ({ const Value t59462[] = {({ Value t59463 = add(a2_31275, Value(0.7)); add(t59463, Value((e_31321 * 0.62))); }), Value((0.9 + (j_31320 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59464[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31283, undefined, t59464, uint32_t(1)); }), Value(false)}; invoke(t59461, NM(113), SITE(37240), t59462, uint32_t(6)); }); });
(void)({ const Value t59465 = P15_31274; ({ const Value t59466[] = {({ Value t59467 = add(a2_31275, Value(0.9)); add(t59467, Value((e_31321 * 0.62))); }), Value((0.9 + (j_31320 * 0.6))), Value(0.15), Value(0.1), ({ const Value t59468[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_31283, undefined, t59468, uint32_t(1)); }), Value(false)}; invoke(t59465, NM(113), SITE(37241), t59466, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t59469[] = {K_31273, P15_31274, add(a2_31275, Value(0.2)), Value((h4_31277 - 0.92)), Value((w_31276 - 0.4)), Value(0.74), ({ const Value t59470[] = {listed({TX(2303), TX(2304), TX(2305), TX(2306), TX(2307), TX(2308)}), s2_31278}; call(G.turnOf_3294, undefined, t59470, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(557), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate4_3248, undefined, t59469, uint32_t(9)); });
}
} else {
{
(void)({ const Value t59471 = P15_31274; ({ const Value t59472[] = {a2_31275, Value(0.0), Value(w_31276), Value(h4_31277), ({ const Value t59473[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_31283, undefined, t59473, uint32_t(1)); })}; invoke(t59471, NM(113), SITE(37242), t59472, uint32_t(5)); }); });
(void)({ const Value t59474 = P15_31274; ({ const Value t59475[] = {add(a2_31275, Value((w_31276 * 0.56))), Value(0.0), Value((w_31276 * 0.36)), Value(2.4), cool_31288}; invoke(t59474, NM(113), SITE(37243), t59475, uint32_t(5)); }); });
(void)({ const Value t59476 = P15_31274; ({ const Value t59477[] = {add(a2_31275, Value(0.2)), Value(0.7), Value((w_31276 * 0.3)), Value(1.9), ({ const Value t59478[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_31283, undefined, t59478, uint32_t(1)); })}; invoke(t59476, NM(113), SITE(37244), t59477, uint32_t(5)); }); });
if (big3_31284) {
{ double e_31322 = 0.0;
for (; (e_31322 < 5.0); (e_31322 = (e_31322 + 1.0))) {
(void)({ const Value t59480 = P15_31274; ({ const Value t59481[] = {add(a2_31275, Value(0.28)), Value((0.84 + (e_31322 * 0.34))), Value(((w_31276 * 0.3) - 0.16)), Value(0.26), ({ const Value t59482[] = {K_31273, ({ Value t59484 = G.BAND_3229; element(t59484, double(i32((num(({ const Value t59483[] = {s2_31278, Value(e_31322)}; call(G.hash_260, undefined, t59483, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit6_3244, undefined, t59482, uint32_t(3)); }), Value(false)}; invoke(t59480, NM(113), SITE(37245), t59481, uint32_t(6)); }); });
} }
}
(void)f3600(K_31273, P15_31274, add(a2_31275, Value((w_31276 * 0.36))), s2_31278, MISSING);
(void)({ const Value t59485[] = {K_31273, P15_31274, a2_31275, Value((h4_31277 - 0.7)), Value(w_31276), Value(0.7), ({ const Value t59486[] = {get(G.WORD_3239, NM(1676), SITE(37246)), s2_31278}; call(G.turnOf_3294, undefined, t59486, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(557), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate4_3248, undefined, t59485, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// r 99112
Value f3617(double n3_31438, Value s2_31425) { Globals& G = *now_; 
return ({ const Value t59787[] = {s2_31425, Value(n3_31438), Value(35.0)}; call(G.hash_260, undefined, t59787, uint32_t(3)); });
}
// function 99119
Value w3619(const Call& c) { (void)c;     Value v_31440 = c[0]; 
return Value((num(v_31440) * 0.9));
}
// centre 101691
Value w3771(const Call& c) { Globals& G = *now_; (void)c;     Value K_32548 = c[0]; const Value t62931 = c[1]; needObject(t62931); Value P15_32549 = get(t62931, NM(794), SITE(38836)); Value M7_32550 = get(t62931, NM(1338), SITE(38837)); Value X02_32551 = get(t62931, NM(148), SITE(38838)); Value dX_32552 = get(t62931, NM(1336), SITE(38839)); 
const Value t62932 = K_32548; needObject(t62932); Value c2_32553 = get(t62932, NM(160), SITE(38840)); Value L3_32554 = get(t62932, NM(192), SITE(38841)); Value css12_32555 = get(t62932, NM(263), SITE(38842)); Value mixc17_32556 = get(t62932, NM(264), SITE(38843)); Value PX_32557 = get(t62932, NM(323), SITE(38844)); Value PY_32558 = get(t62932, NM(324), SITE(38845)); double z_32559 = ({ double t62936 = ({ double t62933 = G.OURS_265; (t62933 + (G.LANE_264 / 2.0)); }); (t62936 + (num(get(({ const Value t62934 = get(K_32548, NM(150), SITE(38846)); ({ const Value t62935[] = {get(K_32548, NM(78), SITE(38847))}; invoke(t62934, NM(147), SITE(38848), t62935, uint32_t(1)); }); }), NM(1345), SITE(38849))) / 2.0)); }); Value col_32560 = ({ const Value t62937[] = {({ const Value t62938[] = {({ const Value t62939 = L3_32554; ({ const Value t62940[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62939, NM(297), SITE(38850), t62940, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62941[] = {K_32548}; call(G.eve3_3242, undefined, t62941, uint32_t(1)); }))))}; call(mixc17_32556, undefined, t62938, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62942[] = {Value(((num(get(K_32548, NM(358), SITE(38851))) - 0.3) * 2.0))}; call(G.clamp4_256, undefined, t62942, uint32_t(1)); })))))}; call(css12_32555, undefined, t62937, uint32_t(2)); });
Value on13_32561 = Value(false); bool any2_32562 = false;
(void)({ const Value t62943 = c2_32553; invoke(t62943, NM(180), SITE(38852), nullptr, uint32_t(0)); });
{ double i_32563 = 0.0;
for (; less(Value(i_32563), M7_32550, 2); (i_32563 = (i_32563 + 1.0))) {
{
Value X_32564 = add(X02_32551, Value((i_32563 * num(dX_32552)))); Value q2_32565 = ({ const Value t62952 = ({ const Value t62949 = ({ const Value t62945[] = {K_32548, X_32564}; call(G.solid2_3379, undefined, t62945, uint32_t(2)); }); !truthy(t62949) ? t62949 : ({ const Value t62946[] = {({ const Value t62947 = get(K_32548, NM(150), SITE(38853)); ({ const Value t62948[] = {X_32564}; invoke(t62947, NM(147), SITE(38854), t62948, uint32_t(1)); }); })}; call(G.plain6_3377, undefined, t62946, uint32_t(1)); }); }); !truthy(t62952) ? t62952 : ({ const Value t62950 = K_32548; ({ const Value t62951[] = {X_32564, Value(10.0)}; invoke(t62950, NM(332), SITE(38855), t62951, uint32_t(2)); }); }); });
if (truthy(q2_32565)) {
{
Value x_32566 = ({ const Value t62953[] = {X_32564, Value(z_32559)}; call(PX_32557, undefined, t62953, uint32_t(2)); }); Value y_32567 = ({ const Value t62954[] = {element(P15_32549, i_32563), Value(z_32559)}; call(PY_32558, undefined, t62954, uint32_t(2)); });
if (truthy(on13_32561)) { (void)({ const Value t62955 = c2_32553; ({ const Value t62956[] = {x_32566, y_32567}; invoke(t62955, NM(186), SITE(38856), t62956, uint32_t(2)); }); });
 } else { (void)({ const Value t62957 = c2_32553; ({ const Value t62958[] = {x_32566, y_32567}; invoke(t62957, NM(187), SITE(38857), t62958, uint32_t(2)); }); });
 }
(void)(any2_32562 = true);
}
}
(void)(on13_32561 = q2_32565);
}
} }
if (!any2_32562) {
return undefined;
}
(void)({ const Value t62963 = ({ const Value t62959[] = {(truthy(get(K_32548, NM(392), SITE(38860))) ? ({ const Value t62960[] = {({ const Value t62961 = L3_32554; ({ const Value t62962[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62961, NM(297), SITE(38858), t62962, uint32_t(1)); }); }), get(L3_32554, NM(79), SITE(38859)), Value(0.1)}; call(mixc17_32556, undefined, t62960, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32555, undefined, t62959, uint32_t(1)); }); set(c2_32553, NM(179), t62963, SITE(38861)); t62963; });
(void)({ const double t62964 = 2.4; set(c2_32553, NM(183), Value(t62964), SITE(38862)); t62964; });
(void)({ const Value t62965 = c2_32553; invoke(t62965, NM(184), SITE(38863), nullptr, uint32_t(0)); });
(void)({ const Value t62966 = col_32560; set(c2_32553, NM(179), t62966, SITE(38864)); t62966; });
(void)({ const double t62967 = 2.0; set(c2_32553, NM(183), Value(t62967), SITE(38865)); t62967; });
(void)({ const Value t62968 = c2_32553; invoke(t62968, NM(184), SITE(38866), nullptr, uint32_t(0)); });
return undefined;
}
// function 105664
Value w3941(const Call& c) { (void)c;   const Value o_33975 = c.fn->held_()[0];   
return get(o_33975, NM(811), SITE(40416));
}
// near13 105833
Value f4003(Value l_34188, double v_34189) { 
return get(element(l_34188, Jround((v_34189 * (num(lengthOf(l_34188, SITE(40755))) - 1.0)))), NM(254), SITE(40756));
}
// patch6 109728
Value f4137(Value X_35333, Value o_35334, double l_35335, double w_35336, Value f3_35337, double k_35338, Value out10_35325) { if (missing(k_35338)) k_35338 = 0.0; 
return ({ const Value t67594 = out10_35325; ({ const Value t67595[] = {made(SHAPE(616), {listed({listed({X_35333, add(o_35334, Value(k_35338))}), listed({add(X_35333, Value((l_35335 * 0.3))), Value((num(o_35334) - (w_35336 * 0.1)))}), listed({add(X_35333, Value(l_35335)), add(o_35334, Value((k_35338 * 0.5)))}), listed({add(X_35333, Value((l_35335 * 0.85))), add(o_35334, Value((w_35336 * 0.9)))}), listed({add(X_35333, Value((l_35335 * 0.2))), add(o_35334, Value(w_35336))})}), f3_35337})}; invoke(t67594, NM(2), SITE(41683), t67595, uint32_t(1)); }); });
}
// g 109875
Value w4167(const Call& c) { Globals& G = *now_; (void)c;   Box* i_35514 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_35515 = c.fn->held_()[1];  Value e_35520 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t67779 = array(4); t67779->push(i_35514->v); t67779->push(j_35515); t67779->push(Value(661.0)); spread(t67779, e_35520); const Value t67779r = call(G.hash_260, undefined, t67779->a, uint32_t(t67779->n)); keep(t67779); t67779r; })) - 0.5)));
}
// place4 110472
Value f4235(Value T5_36071, Value L3_36072, Value sc_36073, Value i_36074, Value out10_36075) { Globals& G = *now_; 
const Value t68505 = T5_36071; needObject(t68505); Value a2_36076 = get(t68505, NM(126), SITE(42076)); Value up6_36077 = get(t68505, NM(664), SITE(42077)); Value flat11_36078 = get(t68505, NM(573), SITE(42078)); Value box10_36079 = get(t68505, NM(113), SITE(42079)); Value m3_36080 = get(i_36074, NM(78), SITE(42080)); Value R5_36081 = ({ const Value t68506[] = {get(sc_36073, NM(4), SITE(42081)), i_36074}; call(G.lookOf3_1457, undefined, t68506, uint32_t(2)); }); Value W9_36082 = ({ const Value t68507 = get(R5_36081, NM(785), SITE(42082)); truthy(t68507) ? t68507 : listed({Value(140.0), Value(108.0), Value(76.0)}); }); Value dark5_36084 = f4238(W9_36082, 0.74); Value roof5_36085 = ({ const Value t68508 = get(R5_36081, NM(279), SITE(42083)); truthy(t68508) ? t68508 : listed({Value(120.0), Value(78.0), Value(62.0)}); }); Value top3_36086 = ({ const Value t68509 = sc_36073; ({ const Value t68510[] = {roof5_36085}; invoke(t68509, NM(310), SITE(42084), t68510, uint32_t(1)); }); }); double IN3_36087 = 0.05;

for (Walk t68511(({ Arr* t68513 = array(3); spread(t68513, ({ const Value t68514 = G.TABLES_1445; ({ const Value t68515[] = {Value(function(w4241, "", 1, {}, 2))}; invoke(t68514, NM(16), SITE(42085), t68515, uint32_t(1)); }); })); t68513->push(listed({Value((-30.0)), Value(26.0)})); t68513->push(listed({Value(21.0), Value(26.0)})); Value{t68513}; })); t68511.next();) { const Value t68512 = listOf(t68511.now()); Value q2_36133 = element(t68512, 0.0); Value o_36134 = element(t68512, 1.0);
{
Value s2_36135 = add(m3_36080, q2_36133); Value g_36136 = ({ const Value t68516[] = {s2_36135, o_36134}; call(up6_36077, undefined, t68516, uint32_t(2)); });
(void)({ const Value t68517[] = {Value((num(s2_36135) - 0.56)), add(s2_36135, Value(0.56)), Value((num(o_36134) - 0.9)), add(o_36134, Value(0.9)), add(g_36136, Value(0.7)), add(g_36136, Value(0.78)), W9_36082}; call(box10_36079, undefined, t68517, uint32_t(7)); });
for (Walk t68518(listed({Value((-0.62)), Value(0.62)})); t68518.next();) { Value e_36137 = t68518.now();
(void)({ const Value t68519[] = {Value((num(s2_36135) - 0.3)), add(s2_36135, Value(0.3)), Value((num(add(o_36134, e_36137)) - 0.06)), add(add(o_36134, e_36137), Value(0.06)), Value((num(g_36136) - IN3_36087)), add(g_36136, Value(0.7)), dark5_36084}; call(box10_36079, undefined, t68519, uint32_t(7)); });
}
for (Walk t68520(listed({Value((-1.05)), Value(1.05)})); t68520.next();) { Value e_36138 = t68520.now();
{
(void)({ const Value t68521[] = {Value((num(add(s2_36135, e_36138)) - 0.2)), add(add(s2_36135, e_36138), Value(0.2)), Value((num(o_36134) - 0.9)), add(o_36134, Value(0.9)), add(g_36136, Value(0.41)), add(g_36136, Value(0.48)), W9_36082}; call(box10_36079, undefined, t68521, uint32_t(7)); });
for (Walk t68522(listed({Value((-0.7)), Value(0.7)})); t68522.next();) { Value z_36139 = t68522.now();
(void)({ const Value t68523[] = {Value((num(add(s2_36135, e_36138)) - 0.14)), add(add(s2_36135, e_36138), Value(0.14)), Value((num(add(o_36134, z_36139)) - 0.05)), add(add(o_36134, z_36139), Value(0.05)), Value((num(g_36136) - IN3_36087)), add(g_36136, Value(0.41)), dark5_36084}; call(box10_36079, undefined, t68523, uint32_t(7)); });
}
}
}
if (truthy(get(R5_36081, NM(341), SITE(42086)))) {
(void)f4236(s2_36135, o_36134, g_36136, R5_36081, W9_36082, box10_36079, IN3_36087, L3_36072, a2_36076, roof5_36085, sc_36073, flat11_36078, top3_36086);
}
}
}
Value F7_36090 = get(G.WC_1448, NM(139), SITE(42087)); Value y02_36091 = add(({ const Value t68524[] = {add(m3_36080, get(G.WC_1448, NM(620), SITE(42088))), Value((num(F7_36090) - 0.5))}; call(up6_36077, undefined, t68524, uint32_t(2)); }), Value(0.03));
(void)({ const Value t68525[] = {Value((num(add(m3_36080, get(G.WC_1448, NM(126), SITE(42089)))) - 0.4)), add(add(m3_36080, get(G.WC_1448, NM(127), SITE(42090))), Value(0.4)), Value((num(F7_36090) - 1.6)), add(F7_36090, Value(0.1)), G.WALK2_3732, y02_36091, Value(5.0)}; call(flat11_36078, undefined, t68525, uint32_t(7)); });
(void)({ const Value t68526 = get(out10_36075, NM(467), SITE(42091)); ({ const Value t68527[] = {made(SHAPE(628), {TX(988), i_36074, add(m3_36080, get(G.WC_1448, NM(620), SITE(42092))), add(m3_36080, get(G.WC_1448, NM(620), SITE(42093))), Value(1.0), listed({Value(({ double t68528 = (num(get(G.WC_1448, NM(126), SITE(42094))) - 0.4); (t68528 - num(get(G.WC_1448, NM(620), SITE(42095)))); })), Value(({ Value t68529 = add(get(G.WC_1448, NM(127), SITE(42096)), Value(0.4)); (num(t68529) - num(get(G.WC_1448, NM(620), SITE(42097)))); })), y02_36091}), Value(1.0)})}; invoke(t68526, NM(2), SITE(42098), t68527, uint32_t(1)); }); });
(void)({ const Value t68530 = get(out10_36075, NM(288), SITE(42099)); ({ const Value t68531[] = {made(SHAPE(607), {({ const Value t68532[] = {add(add(m3_36080, get(G.WC_1448, NM(1005), SITE(42100))), Value(0.8)), Value((num(F7_36090) - 0.6)), Value(2.5)}; call(a2_36076, undefined, t68532, uint32_t(3)); }), Value(2.0), listed({Value(1.0), Value(0.85), Value(0.6)}), Value(0.6), Value(8.0), ({ const Value t68533[] = {add(add(m3_36080, get(G.WC_1448, NM(1005), SITE(42101))), Value(0.8)), Value((num(F7_36090) - 1.5)), Value(0.05)}; call(a2_36076, undefined, t68533, uint32_t(3)); })})}; invoke(t68530, NM(2), SITE(42102), t68531, uint32_t(1)); }); });
{
Value g_36140 = ({ const Value t68534[] = {add(m3_36080, Value(G.BIN_1450)), Value(24.5)}; call(up6_36077, undefined, t68534, uint32_t(2)); });
for (Walk t68535(listed({listed({Value((-0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value(0.2), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t68535.next();) { const Value t68536 = listOf(t68535.now()); Value x_36141 = element(t68536, 0.0); Value c2_36142 = element(t68536, 1.0);
{
(void)({ const Value t68537[] = {add(add(m3_36080, Value(G.BIN_1450)), x_36141), add(add(add(m3_36080, Value(G.BIN_1450)), x_36141), Value(0.42)), Value(24.3), Value(24.72), Value((num(g_36140) - IN3_36087)), add(g_36140, Value(0.84)), c2_36142}; call(box10_36079, undefined, t68537, uint32_t(7)); });
(void)({ const Value t68538[] = {Value((num(add(add(m3_36080, Value(G.BIN_1450)), x_36141)) - 0.03)), add(add(add(m3_36080, Value(G.BIN_1450)), x_36141), Value(0.45)), Value(24.27), Value(24.75), add(g_36140, Value(0.84)), add(g_36140, Value(0.95)), listed({Value(58.0), Value(64.0), Value(66.0)})}; call(box10_36079, undefined, t68538, uint32_t(7)); });
}
}
}
{
Value s2_36143 = add(m3_36080, Value(G.BOARD2_1451)); double o_36144 = 25.4; Value g_36145 = ({ const Value t68539[] = {s2_36143, Value(o_36144)}; call(up6_36077, undefined, t68539, uint32_t(2)); });
for (Walk t68540(listed({Value((-0.95)), Value(0.95)})); t68540.next();) { Value q2_36150 = t68540.now();
(void)({ const Value t68541[] = {Value((num(add(s2_36143, q2_36150)) - 0.05)), add(add(s2_36143, q2_36150), Value(0.05)), Value((o_36144 - 0.05)), Value((o_36144 + 0.05)), Value((num(g_36145) - IN3_36087)), add(g_36145, Value(2.2)), dark5_36084}; call(box10_36079, undefined, t68541, uint32_t(7)); });
}
(void)({ const Value t68542[] = {Value((num(s2_36143) - 0.9)), add(s2_36143, Value(0.9)), Value((o_36144 - 0.04)), Value((o_36144 + 0.04)), add(g_36145, Value(0.75)), add(g_36145, Value(2.0)), listed({Value(214.0), Value(212.0), Value(196.0)})}; call(box10_36079, undefined, t68542, uint32_t(7)); });
(void)({ const Value t68543 = L3_36072; ({ const Value t68544[] = {f4242(0.8, (-0.05), 0.85, a2_36076, s2_36143, o_36144, g_36145), f4242((-0.8), (-0.05), 0.85, a2_36076, s2_36143, o_36144, g_36145), f4242((-0.8), (-0.05), 1.6, a2_36076, s2_36143, o_36144, g_36145), f4242(0.8, (-0.05), 1.6, a2_36076, s2_36143, o_36144, g_36145), listed({Value(132.0), Value(158.0), Value(116.0)}), Value(3.0)}; invoke(t68543, NM(1663), SITE(42103), t68544, uint32_t(6)); }); });
(void)({ const Value t68545 = L3_36072; ({ const Value t68546[] = {f4242(0.8, (-0.06), 1.1, a2_36076, s2_36143, o_36144, g_36145), f4242((-0.8), (-0.06), 1.16, a2_36076, s2_36143, o_36144, g_36145), f4242((-0.8), (-0.06), 1.2, a2_36076, s2_36143, o_36144, g_36145), f4242(0.8, (-0.06), 1.14, a2_36076, s2_36143, o_36144, g_36145), listed({Value(196.0), Value(74.0), Value(60.0)}), Value(3.0)}; invoke(t68545, NM(1663), SITE(42104), t68546, uint32_t(6)); }); });
for (Walk t68547(listed({Value((-1.0)), Value(1.0)})); t68547.next();) { Value k_36151 = t68547.now();
{
(void)({ const Value t68548 = L3_36072; ({ const Value t68549[] = {f4242((num(k_36151) * 1.2), (-0.36), 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242((num(k_36151) * 1.2), 0.36, 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242(0.0, 0.36, 2.55, a2_36076, s2_36143, o_36144, g_36145), f4242(0.0, (-0.36), 2.55, a2_36076, s2_36143, o_36144, g_36145), f4238(top3_36086, (less(k_36151, Value(0.0), 0) ? 1.0 : 0.86)), Value(3.0)}; invoke(t68548, NM(1663), SITE(42105), t68549, uint32_t(6)); }); });
(void)({ const Value t68550 = L3_36072; ({ const Value t68551[] = {f4242((-1.2), (num(k_36151) * 0.36), 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242(1.2, (num(k_36151) * 0.36), 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242(0.0, (num(k_36151) * 0.36), 2.55, a2_36076, s2_36143, o_36144, g_36145), f4242(0.0, (num(k_36151) * 0.36), 2.55, a2_36076, s2_36143, o_36144, g_36145), f4238(roof5_36085, 0.9), Value(3.0)}; invoke(t68550, NM(1663), SITE(42106), t68551, uint32_t(6)); }); });
}
}
(void)({ const Value t68552 = L3_36072; ({ const Value t68553[] = {f4242((-1.2), (-0.36), 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242((-1.2), 0.36, 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242(1.2, 0.36, 2.16, a2_36076, s2_36143, o_36144, g_36145), f4242(1.2, (-0.36), 2.16, a2_36076, s2_36143, o_36144, g_36145), f4238(roof5_36085, 0.55), Value(3.0)}; invoke(t68552, NM(1663), SITE(42107), t68553, uint32_t(6)); }); });
}
{
Value s2_36152 = add(m3_36080, Value(G.SCOPE_1452)); Value g_36153 = ({ const Value t68554[] = {s2_36152, Value(27.4)}; call(up6_36077, undefined, t68554, uint32_t(2)); });
(void)({ const Value t68555[] = {Value((num(s2_36152) - 0.06)), add(s2_36152, Value(0.06)), Value(27.34), Value(27.46), Value((num(g_36153) - IN3_36087)), add(g_36153, Value(1.15)), listed({Value(84.0), Value(104.0), Value(112.0)})}; call(box10_36079, undefined, t68555, uint32_t(7)); });
(void)({ const Value t68556[] = {Value((num(s2_36152) - 0.14)), add(s2_36152, Value(0.14)), Value(27.1), Value(27.75), add(g_36153, Value(1.15)), add(g_36153, Value(1.42)), listed({Value(96.0), Value(122.0), Value(132.0)})}; call(box10_36079, undefined, t68556, uint32_t(7)); });
}
if (truthy(get(R5_36081, NM(1037), SITE(42108)))) {
{
double o_36154 = 26.6; Value g_36155 = ({ const Value t68557[] = {Value((num(m3_36080) - 21.0)), Value(o_36154)}; call(up6_36077, undefined, t68557, uint32_t(2)); }); Value wood4_36156 = listed({Value(150.0), Value(112.0), Value(74.0)}); Value red_36157 = listed({Value(190.0), Value(74.0), Value(58.0)});
for (Walk t68558(listed({Value((-23.8)), Value((-20.5))})); t68558.next();) { Value x_36158 = t68558.now();
for (Walk t68559(listed({Value((-0.6)), Value(0.6)})); t68559.next();) { Value z_36159 = t68559.now();
(void)({ Value t68561 = listed({x_36158, add(Value(o_36154), z_36159), Value((num(({ const Value t68560[] = {add(m3_36080, x_36158), add(Value(o_36154), z_36159)}; call(up6_36077, undefined, t68560, uint32_t(2)); })) - IN3_36087))}); f4239(t68561, listed({x_36158, Value(o_36154), add(g_36155, Value(2.2))}), 0.05, wood4_36156, a2_36076, m3_36080, L3_36072); });
}
}
(void)({ Value t68562 = listed({Value((-23.9)), Value(o_36154), add(g_36155, Value(2.2))}); f4239(t68562, listed({Value((-20.4)), Value(o_36154), add(g_36155, Value(2.2))}), 0.06, wood4_36156, a2_36076, m3_36080, L3_36072); });
for (Walk t68563(listed({Value((-22.9)), Value((-21.5))})); t68563.next();) { Value x_36160 = t68563.now();
{
for (Walk t68564(listed({Value((-0.2)), Value(0.2)})); t68564.next();) { Value q2_36161 = t68564.now();
(void)({ Value t68565 = listed({add(x_36160, q2_36161), Value(o_36154), add(g_36155, Value(2.2))}); Value t68566 = listed({add(x_36160, q2_36161), Value(o_36154), add(g_36155, Value(0.5))}); f4239(t68565, t68566, 0.012, listed({Value(60.0), Value(62.0), Value(64.0)}), a2_36076, m3_36080, L3_36072); });
}
(void)({ const Value t68567[] = {Value((num(add(m3_36080, x_36160)) - 0.24)), add(add(m3_36080, x_36160), Value(0.24)), Value((o_36154 - 0.1)), Value((o_36154 + 0.1)), add(g_36155, Value(0.46)), add(g_36155, Value(0.52)), red_36157}; call(box10_36079, undefined, t68567, uint32_t(7)); });
}
}
for (Walk t68568(listed({Value((-0.25)), Value(0.25)})); t68568.next();) { Value z_36162 = t68568.now();
(void)({ Value t68569 = listed({Value((-19.2)), add(Value(o_36154), z_36162), Value((num(g_36155) - IN3_36087))}); f4239(t68569, listed({Value((-18.75)), add(Value(o_36154), z_36162), add(g_36155, Value(1.7))}), 0.035, wood4_36156, a2_36076, m3_36080, L3_36072); });
}
for (Walk t68570(listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)})); t68570.next();) { Value h4_36163 = t68570.now();
(void)({ Value t68571 = listed({Value(((-19.2) + (0.27 * num(h4_36163)))), Value((o_36154 - 0.25)), add(g_36155, h4_36163)}); f4239(t68571, listed({Value(((-19.2) + (0.27 * num(h4_36163)))), Value((o_36154 + 0.25)), add(g_36155, h4_36163)}), 0.022, wood4_36156, a2_36076, m3_36080, L3_36072); });
}
for (Walk t68572(listed({listed({Value((-18.8)), Value(1.68), Value((-18.5)), Value(1.68)}), listed({Value((-18.5)), Value(1.68), Value((-17.4)), Value(0.34)}), listed({Value((-17.4)), Value(0.34), Value((-16.9)), Value(0.02)})})); t68572.next();) { const Value t68573 = listOf(t68572.now()); Value x02_36164 = element(t68573, 0.0); Value h0_36165 = element(t68573, 1.0); Value x12_36166 = element(t68573, 2.0); Value h1_36167 = element(t68573, 3.0);
{
(void)({ const Value t68574 = L3_36072; ({ const Value t68575[] = {({ const Value t68576[] = {add(m3_36080, x02_36164), Value((o_36154 - 0.25)), add(g_36155, h0_36165)}; call(a2_36076, undefined, t68576, uint32_t(3)); }), ({ const Value t68577[] = {add(m3_36080, x02_36164), Value((o_36154 + 0.25)), add(g_36155, h0_36165)}; call(a2_36076, undefined, t68577, uint32_t(3)); }), ({ const Value t68578[] = {add(m3_36080, x12_36166), Value((o_36154 + 0.25)), add(g_36155, h1_36167)}; call(a2_36076, undefined, t68578, uint32_t(3)); }), ({ const Value t68579[] = {add(m3_36080, x12_36166), Value((o_36154 - 0.25)), add(g_36155, h1_36167)}; call(a2_36076, undefined, t68579, uint32_t(3)); }), red_36157, Value(3.0)}; invoke(t68574, NM(1663), SITE(42109), t68575, uint32_t(6)); }); });
for (Walk t68580(listed({Value((-0.25)), Value(0.25)})); t68580.next();) { Value z_36168 = t68580.now();
(void)({ const Value t68581 = L3_36072; ({ const Value t68582[] = {({ const Value t68583[] = {add(m3_36080, x02_36164), add(Value(o_36154), z_36168), add(g_36155, h0_36165)}; call(a2_36076, undefined, t68583, uint32_t(3)); }), ({ const Value t68584[] = {add(m3_36080, x12_36166), add(Value(o_36154), z_36168), add(g_36155, h1_36167)}; call(a2_36076, undefined, t68584, uint32_t(3)); }), ({ const Value t68585[] = {add(m3_36080, x12_36166), add(Value(o_36154), z_36168), add(add(g_36155, h1_36167), Value(0.14))}; call(a2_36076, undefined, t68585, uint32_t(3)); }), ({ const Value t68586[] = {add(m3_36080, x02_36164), add(Value(o_36154), z_36168), add(add(g_36155, h0_36165), Value(0.14))}; call(a2_36076, undefined, t68586, uint32_t(3)); }), f4238(red_36157, 0.8), Value(3.0)}; invoke(t68581, NM(1663), SITE(42110), t68582, uint32_t(6)); }); });
}
}
}
(void)({ Value t68587 = listed({Value((-17.1)), Value(o_36154), Value((num(g_36155) - IN3_36087))}); f4239(t68587, listed({Value((-17.1)), Value(o_36154), add(g_36155, Value(0.28))}), 0.05, wood4_36156, a2_36076, m3_36080, L3_36072); });
(void)({ Value t68588 = listed({Value((-18.55)), Value(o_36154), Value((num(g_36155) - IN3_36087))}); f4239(t68588, listed({Value((-18.55)), Value(o_36154), add(g_36155, Value(1.66))}), 0.05, wood4_36156, a2_36076, m3_36080, L3_36072); });
}
}
if (truthy(get(R5_36081, NM(1038), SITE(42111)))) {
{
double o_36169 = 28.0;
{ double q2_36174 = 0.0;
for (; (q2_36174 < 10.0); (q2_36174 = (q2_36174 + 1.0))) {
{
Value s2_36175 = add(m3_36080, Value(f4243(q2_36174)));
(void)({ const Value t68590[] = {Value((num(s2_36175) - 0.06)), add(s2_36175, Value(0.06)), Value((o_36169 - 0.06)), Value((o_36169 + 0.06)), Value((num(f4244(q2_36174, up6_36077, m3_36080, o_36169)) - 0.1)), add(f4244(q2_36174, up6_36077, m3_36080, o_36169), Value(0.95)), listed({Value(126.0), Value(98.0), Value(70.0)})}; call(box10_36079, undefined, t68590, uint32_t(7)); });
if ((q2_36174 < 9.0)) {
for (Walk t68591(listed({Value(0.46), Value(0.84)})); t68591.next();) { Value h4_36176 = t68591.now();
(void)({ Value t68592 = listed({Value(f4243(q2_36174)), Value((o_36169 - 0.08)), add(f4244(q2_36174, up6_36077, m3_36080, o_36169), h4_36176)}); Value t68593 = listed({Value(f4243((q2_36174 + 1.0))), Value((o_36169 - 0.08)), add(f4244((q2_36174 + 1.0), up6_36077, m3_36080, o_36169), h4_36176)}); f4239(t68592, t68593, 0.05, listed({Value(138.0), Value(106.0), Value(76.0)}), a2_36076, m3_36080, L3_36072); });
}
}
}
} }
}
}
return undefined;
}
// function 112674
Value w4290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_36465 = c.fn->held_()[0]; const Value b_36466 = c.fn->held_()[1]; const Value c2_36467 = c.fn->held_()[2];  Value q2_36469 = c[0]; 
return ({ const bool t69570 = ((!equal(q2_36469, a2_36465) && !equal(q2_36469, b_36466)) && !equal(q2_36469, c2_36467)); !t69570 ? Value(t69570) : ({ const Value t69569[] = {listed({a2_36465, b_36466, c2_36467}), element(q2_36469, 0.0), element(q2_36469, 1.0)}; call(G.inside8_3791, undefined, t69569, uint32_t(3)); }); });
}
// function 112940
Value w4347(const Call& c) { (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B13_36536->v;
}
// function 113820
Value w4471(const Call& c) { (void)c;   const Value c2_37468 = c.fn->held_()[0];  Value q2_37484 = c[0]; Value i_37485 = c[1]; 
return ({ const Value t71130 = c2_37468; const Value t71131 = element(t71130, (truthy(i_37485) ? TX(116) : TX(117))); ({ const Value t71132[] = {element(q2_37484, 0.0), element(q2_37484, 1.0)}; call(t71131, t71130, t71132, uint32_t(2)); }); });
}
// X 115215
double f4582(Value v_38201, double x02_38192, double u_38193) { 
return (x02_38192 + ((num(v_38201) * u_38193) * 0.52));
}
// smooth3 118646
Value f4685(Value l_38814, double r_38815) { 
Value have2_38816 = ({ const Value t73445 = ({ const Value t73443 = l_38814; ({ const Value t73444[] = {Value(function(w4686, "", 2, {}, 2))}; invoke(t73443, NM(16), SITE(45742), t73444, uint32_t(1)); }); }); ({ const Value t73446[] = {Value(function(w4687, "", 1, {}, 2))}; invoke(t73445, NM(53), SITE(45743), t73446, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_38816, SITE(45744)))) {
return null;
}
return ({ const Value t73447 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t73448[] = {Value(function(w4688, "", 1, {l_38814, have2_38816, Value(r_38815)}, 2))}; invoke(t73447, NM(16), SITE(45745), t73448, uint32_t(1)); }); });
}
// function 118978
Value w4747(const Call& c) { (void)c;   const Value s2_39148 = c.fn->held_()[0];  const Value t74559 = listOf(c[0]); Value a2_39152 = element(t74559, 0.0); Value b_39153 = element(t74559, 1.0); Value i_39154 = c[1]; 
return listed({add(a2_39152, Value((truthy(a2_39152) ? 3.0 : 0.0))), add(b_39153, Value((less(i_39154, Value((num(lengthOf(s2_39148, SITE(46417))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// f3 119312
Value w4809(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 119401
Value w4832(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value ring7_39327 = c.fn->held_()[1]; const Value nor_39330 = c.fn->held_()[2];  const Value t74956 = listOf(c[0]); Value a2_39574 = element(t74956, 0.0); Value b_39575 = element(t74956, 1.0); 
return made(SHAPE(671), {({ const Value t74957[] = {element(element(ring7_39327, a2_39574), b_39575)}; call(q2_39569, undefined, t74957, uint32_t(1)); }), ({ const Value t74958[] = {element(element(nor_39330, a2_39574), b_39575)}; call(q2_39569, undefined, t74958, uint32_t(1)); })});
}
// U2 119414
Value f4836(Value p_39599, Value r_39587, double tw_39085, double kE_39087, double S37_39075, double sideY_39084, double th2_39086, double TT_39077) { 
return ({ Value t74966 = (truthy(r_39587) ? Value((-num(element(p_39599, 0.0)))) : element(p_39599, 0.0)); f4769(t74966, element(p_39599, 1.0), r_39587, tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// function 121983
Value w4936(const Call& c) { (void)c;     Value v_40203 = c[0]; 
return Value((num(v_40203) * 0.45));
}
// ustail 122718
Value f4949(Value P15_40275, Value top3_40276, double w_40277) { Globals& G = *now_; if (missing(w_40277)) w_40277 = 124.0; 
(void)({ const Value t75883 = P15_40275; ({ const Value t75884[] = {({ const Value t75885[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40276) - 12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75885, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75883, NM(127), SITE(47013), t75884, uint32_t(2)); }); });
(void)({ const Value t75886 = P15_40275; ({ const Value t75887[] = {({ const Value t75888[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_40276) - 12.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75888, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t75886, NM(570), SITE(47014), t75887, uint32_t(4)); }); });
(void)({ const Value t75889 = P15_40275; ({ const Value t75890[] = {({ const Value t75891[] = {Value(50.0), Value(50.0), Value(57.0), top3_40276}; call(G.bx2_4025, undefined, t75891, uint32_t(4)); }), TX(2603)}; invoke(t75889, NM(127), SITE(47015), t75890, uint32_t(2)); }); });
(void)({ const Value t75892[] = {P15_40275, Value((num(top3_40276) - 14.0)), Value(w_40277), TX(2603)}; call(G.deck3_4109, undefined, t75892, uint32_t(4)); });
Value d_40278 = ({ const Value t75893[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx2_4025, undefined, t75893, uint32_t(5)); });
(void)({ const Value t75894 = P15_40275; ({ const Value t75895[] = {d_40278, TX(2602)}; invoke(t75894, NM(202), SITE(47016), t75895, uint32_t(2)); }); });
(void)({ const Value t75896 = P15_40275; ({ const Value t75897[] = {d_40278, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t75896, NM(266), SITE(47017), t75897, uint32_t(4)); }); });
{ double x_40279 = 0.0;
for (; (x_40279 < 108.0); (void)(x_40279 = (x_40279 + 30.0))) {
{
(void)({ const Value t75899 = P15_40275; ({ const Value t75900[] = {({ const Value t75901[] = {Value(({ double t75902 = x_40279; (t75902 + (truthy(x_40279) ? 0.0 : 1.0)); })), Value(48.4), Value((x_40279 + 15.0)), Value(54.6)}; call(G.bx2_4025, undefined, t75901, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t75899, NM(127), SITE(47018), t75900, uint32_t(2)); }); });
(void)({ const Value t75903 = P15_40275; ({ const Value t75904[] = {({ const Value t75905[] = {Value((x_40279 + 15.0)), Value(48.4), Value(Jmin((x_40279 + 30.0), 111.0)), Value(54.6)}; call(G.bx2_4025, undefined, t75905, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t75903, NM(127), SITE(47019), t75904, uint32_t(2)); }); });
}
} }
(void)({ const Value t75906 = P15_40275; ({ const Value t75907[] = {({ const Value t75908[] = {Value(62.0), Value((num(top3_40276) - 28.0)), Value(122.0), Value((num(top3_40276) - 12.0)), Value(2.0)}; call(G.bx2_4025, undefined, t75908, uint32_t(5)); }), TX(2581)}; invoke(t75906, NM(127), SITE(47020), t75907, uint32_t(2)); }); });
for (Walk t75909(listed({listed({TX(47), Value(112.0)}), listed({TX(1937), Value(94.0)}), listed({TX(2595), Value(76.0)})})); t75909.next();) { const Value t75910 = listOf(t75909.now()); Value k_40280 = element(t75910, 0.0); Value x_40281 = element(t75910, 1.0);
{
(void)({ const Value t75911 = P15_40275; ({ const Value t75912[] = {k_40280, ({ const Value t75913[] = {x_40281, Value((num(top3_40276) - 20.0)), Value(6.0)}; call(G.ov2_4026, undefined, t75913, uint32_t(3)); })}; invoke(t75911, NM(287), SITE(47021), t75912, uint32_t(2)); }); });
(void)({ const Value t75914 = P15_40275; ({ const Value t75915[] = {({ const Value t75916[] = {x_40281, Value((num(top3_40276) - 20.0)), Value(6.4)}; call(G.ov2_4026, undefined, t75916, uint32_t(3)); }), Value(0.9), TX(242), Value(0.8)}; invoke(t75914, NM(570), SITE(47022), t75915, uint32_t(4)); }); });
}
}
for (Walk t75917(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t75917.next();) { Value x_40282 = t75917.now();
(void)({ const Value t75918 = P15_40275; ({ const Value t75919[] = {({ const Value t75920[] = {Value((num(x_40282) - 4.0)), Value((num(top3_40276) - 9.0)), add(x_40282, Value(4.0)), Value((num(top3_40276) - 5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t75920, uint32_t(5)); }), TX(46)}; invoke(t75918, NM(202), SITE(47023), t75919, uint32_t(2)); }); });
}
(void)({ const Value t75921 = P15_40275; ({ const Value t75922[] = {Value((-34.0)), Value((num(top3_40276) - 22.0)), Value(30.5), Value(14.0)}; invoke(t75921, NM(631), SITE(47024), t75922, uint32_t(4)); }); });
return undefined;
}
// sides2 142920
Value f5040(Value i_40982, Value C6_40983, Value P15_40984, Value O2_40985) { Globals& G = *now_; 
Value q2_40986 = element(G.SIDES3_4590, i_40982);
if (!truthy(q2_40986)) {
return null;
}
double s2_40987 = (equal(get(C6_40983, NM(115), SITE(47986)), TX(9)) ? 1.0 : (-1.0)); Value near13_40988 = ({ const Value t77409[] = {P15_40984, O2_40985, Value(s2_40987), get(q2_40986, NM(218), SITE(47987))}; construct(G.Wall_4569, t77409, uint32_t(4)); }); Value far7_40989 = ({ const Value t77411 = get(q2_40986, NM(363), SITE(47988)); !truthy(t77411) ? t77411 : ({ const Value t77410[] = {P15_40984, O2_40985, Value((-s2_40987)), (equal(get(q2_40986, NM(363), SITE(47991)), TX(2676)) ? get(q2_40986, NM(218), SITE(47989)) : get(q2_40986, NM(363), SITE(47990)))}; construct(G.Wall_4569, t77410, uint32_t(4)); }); });
return made(SHAPE(717), {near13_40988, far7_40989, Value(function(w5045, "clip", 2, {q2_40986, near13_40988, Value(s2_40987), far7_40989}, 0)), Value(function(w5046, "draw", 1, {near13_40988, far7_40989, q2_40986, P15_40984}, 0))});
}
// withShort 148936
Value f5123(Value c2_41552) { 
if (truthy(({ const Value t78611 = ({ const bool t78610 = !truthy(get(c2_41552, NM(1374), SITE(48744))); t78610 ? Value(t78610) : element(get(c2_41552, NM(1374), SITE(48745)), 5.0); }); truthy(t78611) ? t78611 : Value(!truthy(get(c2_41552, NM(1124), SITE(48746)))); }))) {
return c2_41552;
}
Value g_41553 = get(c2_41552, NM(1124), SITE(48747)); double M7_41554 = 100.584; double et_41556 = ({ double t78612 = f5124(M7_41554, g_41553); (t78612 - f5124(0.305, g_41553)); });
if (!(et_41556 > 0.0)) {
return c2_41552;
}
(void)({ Value t78621 = get(c2_41552, NM(1374), SITE(48753)); ({ const Value t78620 = made(SHAPE(723), {Value(num(({ const Value t78613 = Value(et_41556); ({ const Value t78614[] = {Value(3.0)}; invoke(t78613, NM(195), SITE(48748), t78614, uint32_t(1)); }); }))), Value(num(({ const Value t78616 = Value(((((M7_41554 + 6.0) - (M7_41554 - 14.0)) / ({ double t78615 = f5124((M7_41554 + 6.0), g_41553); (t78615 - f5124((M7_41554 - 14.0), g_41553)); })) * 3.6)); ({ const Value t78617[] = {Value(1.0)}; invoke(t78616, NM(195), SITE(48749), t78617, uint32_t(1)); }); }))), Value(num(({ const Value t78618 = Value((num(get(element(get(c2_41552, NM(1374), SITE(48750)), 0.0), NM(1355), SITE(48751))) * 0.55)); ({ const Value t78619[] = {Value(2.0)}; invoke(t78618, NM(195), SITE(48752), t78619, uint32_t(1)); }); }))), Value(200.0)}); put(t78621, Value(5.0), t78620); t78620; }); });
return c2_41552;
}
Value w5123(const Call& c) { (void)c;  return Value(f5123(c[0])); }
// echo 155351
Value f5154(Value world_41712, Value s2_41713) { Globals& G = *now_; 
Value room8_41714 = (truthy(get(get(world_41712, NM(79), SITE(48901)), NM(1944), SITE(48902))) ? ({ const Value t78908 = get(world_41712, NM(79), SITE(48899)); ({ const Value t78909[] = {world_41712, s2_41713}; invoke(t78908, NM(1944), SITE(48900), t78909, uint32_t(2)); }); }) : null);
if (equal(room8_41714, TX(2))) {
return G.none_4946;
}
if (truthy(room8_41714)) {
{
Value h4_41716 = (equal(room8_41714, TX(977)) ? null : ({ Value t78911; t78911 = ({ const Value t78916 = ({ const Value t78915 = ({ const Value t78912 = get(world_41712, NM(79), SITE(48903)); const Value t78913 = get(t78912, NM(1945), SITE(48904)); if (t78913.none()) goto L78910; ({ const Value t78914[] = {world_41712, s2_41713}; call(t78913, t78912, t78914, uint32_t(2)); }); }); if (t78915.none()) goto L78910; get(t78915, NM(77), SITE(48905)); }); ({ const Value t78917[] = {Value(function(w5155, "", 1, {s2_41713}, 2))}; invoke(t78916, NM(381), SITE(48906), t78917, uint32_t(1)); }); }); L78910: t78911; })); Value q2_41717 = ({ const Value t78918 = element(G.HALL2_4945, room8_41714); truthy(t78918) ? t78918 : get(G.HALL2_4945, NM(416), SITE(48907)); });
return (truthy(h4_41716) ? listed({element(q2_41717, 3.0), element(q2_41717, 2.0), ({ const Value t78919[] = {({ const Value t78920 = get(h4_41716, NM(159), SITE(48908)); truthy(t78920) ? t78920 : element(q2_41717, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_256, undefined, t78919, uint32_t(3)); }), ({ const Value t78921[] = {({ const Value t78922 = get(h4_41716, NM(455), SITE(48909)); truthy(t78922) ? t78922 : element(q2_41717, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_256, undefined, t78921, uint32_t(3)); })}) : listed({Value(({ Value t78930 = element(q2_41717, 3.0); (num(t78930) * num((equal(room8_41714, TX(977)) ? ({ const Value t78923[] = {({ const Value t78929 = ({ Value t78925; t78925 = ({ const Value t78926 = get(world_41712, NM(79), SITE(48910)); const Value t78927 = get(t78926, NM(1946), SITE(48911)); if (t78927.none()) goto L78924; ({ const Value t78928[] = {world_41712, s2_41713}; call(t78927, t78926, t78928, uint32_t(2)); }); }); L78924: t78925; }); !t78929.none() ? t78929 : Value(1.0); })}; call(G.clamp4_256, undefined, t78923, uint32_t(1)); }) : Value(1.0)))); })), element(q2_41717, 2.0), element(q2_41717, 0.0), element(q2_41717, 1.0)}));
}
}
Value best2_41715 = G.none_4946;
for (Walk t78931(({ const Value t78932 = world_41712; ({ const Value t78933[] = {Value((num(s2_41713) - 60.0)), add(s2_41713, Value(60.0))}; invoke(t78932, NM(75), SITE(48912), t78933, uint32_t(2)); }); })); t78931.next();) { Value i_41719 = t78931.now();
{
if ((!equal(get(i_41719, NM(57), SITE(48913)), TX(48)) && !equal(get(i_41719, NM(57), SITE(48914)), TX(49)))) {
continue;
}
bool open11_41720 = equal(get(i_41719, NM(57), SITE(48915)), TX(49)); double k_41721 = (({ Value t78936 = ({ const Value t78934[] = {Value((num(s2_41713) - num(get(i_41719, NM(78), SITE(48916)))))}; call(G.deep3_4947, undefined, t78934, uint32_t(1)); }); (num(t78936) * num(({ const Value t78935[] = {Value((num(get(i_41719, NM(76), SITE(48917))) - num(s2_41713)))}; call(G.deep3_4947, undefined, t78935, uint32_t(1)); }))); }) * (open11_41720 ? 0.65 : 1.0));
if (((k_41721 < 0.004) || less(Value(k_41721), element(best2_41715, 0.0), 2))) {
continue;
}
const Value t78941 = listOf(({ const Value t78940 = ({ Value t78939 = G.SIZE2_4944; element(t78939, get(({ const Value t78937 = world_41712; ({ const Value t78938[] = {get(i_41719, NM(78), SITE(48918))}; invoke(t78937, NM(54), SITE(48919), t78938, uint32_t(1)); }); }), NM(439), SITE(48920))); }); truthy(t78940) ? t78940 : get(G.SIZE2_4944, NM(500), SITE(48921)); })); Value w_41722 = element(t78941, 0.0); Value h4_41723 = element(t78941, 1.0);
(void)(best2_41715 = listed({Value(k_41721), ({ const Value t78942[] = {Value(({ Value t78943 = get(i_41719, NM(76), SITE(48922)); (num(t78943) - num(get(i_41719, NM(78), SITE(48923)))); })), w_41722, h4_41723, Value((open11_41720 ? 0.2 : G.WALL5_4940))}; call(G.fades_4943, undefined, t78942, uint32_t(4)); }), w_41722, h4_41723, Value((open11_41720 ? G.BAY4_4942 : 0.0))}));
}
}
return best2_41715;
}
// function 158505
Value w5248(const Call& c) { (void)c;     Value x_42104 = c[0]; 
return Value(!equal(x_42104, TX(2815)));
}
// function 158560
Value w5253(const Call& c) { (void)c;   const Value c2_42121 = c.fn->held_()[0];  Value x2_42126 = c[0]; 
return Value(!truthy(({ const Value t79813 = get(get(c2_42121, NM(478), SITE(49849)), NM(1004), SITE(49850)); ({ const Value t79814[] = {get(x2_42126, NM(50), SITE(49851))}; invoke(t79813, NM(306), SITE(49852), t79814, uint32_t(1)); }); })));
}
// function 159905
Value w5320(const Call& c) { (void)c;   const Value s2_42327 = c.fn->held_()[0];  Value t2_42329 = c[0]; 
return Value(({ Value t80238 = element(t2_42329, 0.0); equal(t80238, get(get(s2_42327, NM(2062), SITE(50270)), NM(1108), SITE(50271))); }));
}
// standing 159953
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2];  Value s2_42336 = c[0]; Value o_42337 = c[1]; 
return ({ const Value t80255[] = {f5308(s2_42336, n3_42197, D10_42196), o_42337}; call(G.standing2_7348, undefined, t80255, uint32_t(2)); });
}
// function 160544
Value w5366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42497 = c[0]; 
return Value(equal(get(({ Value t80732 = G.CARS4_5070; element(t80732, get(c2_42497, NM(141), SITE(50645))); }), NM(57), SITE(50646)), TX(1555)));
}
// skyFor 161875
Value f5433(Value s2_42726, Value q2_42727) { Globals& G = *now_; 
Value a2_42729 = ({ const Value t81501 = ({ Value t81499 = G.AWAY2_5264; element(t81499, get(q2_42727, NM(1810), SITE(51341))); }); truthy(t81501) ? t81501 : ({ Value t81500 = G.AWAY2_5264; element(t81500, get(q2_42727, NM(1486), SITE(51342))); }); }); const Value t81505 = listOf(({ const Value t81504 = ({ const Value t81503 = a2_42729; truthy(t81503) ? t81503 : ({ Value t81502 = G.HOURS4_5263; element(t81502, get(q2_42727, NM(57), SITE(51343))); }); }); truthy(t81504) ? t81504 : listed({Value(13.0), Value(1.0)}); })); Value h4_42730 = element(t81505, 0.0); Value step4_42731 = element(t81505, 1.0); Value x_42732 = f5434(1.0, s2_42726, q2_42727); Value lots_42733 = listed({listed({TX(3292), Value(0.36)}), listed({TX(3293), Value(0.28)}), listed({TX(3294), Value(0.14)}), listed({TX(3295), Value(0.12)}), listed({TX(3296), Value(0.1)})});
double k_42734 = 0.0; Value y_42735 = f5434(2.0, s2_42726, q2_42727);
while (((k_42734 < 4.0) && less((y_42735 = Value(({ Value t81506 = y_42735; (num(t81506) - num(element(element(lots_42733, k_42734), 1.0))); }))), Value(0.0), 1))) {
(k_42734 = (k_42734 + 1.0));
}
Value sky2_42736 = made(SHAPE(828), {({ const Value t81510 = ({ Value t81508; t81508 = ({ const Value t81509 = a2_42729; if (t81509.none()) goto L81507; element(t81509, 2.0); }); L81507: t81508; }); truthy(t81510) ? t81510 : element(element(lots_42733, k_42734), 0.0); }), ({ const Value t81511[] = {add(h4_42730, Value((0.8 * num(f5434(3.0, s2_42726, q2_42727)))))}; call(G.r2_5056, undefined, t81511, uint32_t(1)); }), step4_42731, TX(2)});
if ((equal(get(q2_42727, NM(57), SITE(51344)), TX(3297)) && equal(get(sky2_42736, NM(4), SITE(51345)), TX(3295)))) {
(void)({ const Value t81512 = TX(3292); set(sky2_42736, NM(4), t81512, SITE(51346)); t81512; });
}
if (truthy(({ const Value t81519 = ({ const Value t81516 = ({ const bool t81513 = equal(get(q2_42727, NM(214), SITE(51347)), TX(3298)); t81513 ? Value(t81513) : get(q2_42727, NM(1810), SITE(51348)); }); truthy(t81516) ? t81516 : ({ const Value t81514 = listed({TX(3297), TX(3299)}); ({ const Value t81515[] = {get(q2_42727, NM(57), SITE(51349))}; invoke(t81514, NM(306), SITE(51350), t81515, uint32_t(1)); }); }); }); truthy(t81519) ? t81519 : ({ const Value t81517 = listed({TX(35), TX(62)}); ({ const Value t81518[] = {get(q2_42727, NM(1486), SITE(51351))}; invoke(t81517, NM(306), SITE(51352), t81518, uint32_t(1)); }); }); }))) {
return sky2_42736;
}
if (equal(get(q2_42727, NM(57), SITE(51353)), TX(3300))) {
{
if (less(x_42732, Value(0.2), 0)) {
(void)({ const Value t81520 = TX(3301); set(sky2_42736, NM(134), t81520, SITE(51354)); t81520; });
}
return sky2_42736;
}
}
if (less(x_42732, Value(0.12), 0)) {
return ({ Obj* t81521 = object(5); copyInto(t81521, sky2_42736); t81521->put(NM(4), TX(3293)); t81521->put(NM(203), ({ const Value t81522[] = {Value((Jmax(num(h4_42730), 17.6) + (0.4 * num(f5434(4.0, s2_42726, q2_42727)))))}; call(G.r2_5056, undefined, t81522, uint32_t(1)); })); t81521->put(NM(424), Value(Jmin(num(step4_42731), 0.8))); t81521->put(NM(134), TX(3302)); Value{t81521}; });
}
if ((less(x_42732, Value(0.16), 0) && equal(get(q2_42727, NM(293), SITE(51355)), TX(3033)))) {
return ({ Obj* t81523 = object(3); copyInto(t81523, sky2_42736); t81523->put(NM(4), TX(3294)); t81523->put(NM(134), TX(3303)); Value{t81523}; });
}
return sky2_42736;
}
// function 164911
Value w5696(const Call& c) { (void)c;   const Value c2_43648 = c.fn->held_()[0];  const Value t84579 = listOf(c[0]); Value t_43659 = element(t84579, 0.0); Value q2_43660 = element(t84579, 2.0); 
return listed({t_43659, ({ const Value t84580 = get(c2_43648, NM(1395), SITE(54110)); truthy(t84580) ? t84580 : get(c2_43648, NM(696), SITE(54111)); }), q2_43660});
}
// plan8 166602
Value f5837(Value i_44153, Value wide4_44154, Value G17_44155, Value q2_44156) { Globals& G = *now_; if (missing(wide4_44154)) wide4_44154 = Value(0.0); if (missing(q2_44156)) q2_44156 = Value(object()); 
if (truthy(({ const Value t85977 = G17_44155; !truthy(t85977) ? t85977 : Value(!truthy(({ const Value t85976[] = {G17_44155}; call(G.fits2_5503, undefined, t85976, uint32_t(1)); }))); }))) {
return f5793(i_44153, wide4_44154, G17_44155, made(SHAPE(922), {TX(3406)}));
}
Value H6_44157 = ({ const Value t85978 = get(q2_44156, NM(476), SITE(54806)); truthy(t85978) ? t85978 : G.NONE9_5505; }); Value A3_44158 = element(G.ART_971, i_44153); double c2_44159 = (num(({ Value t85979 = get(A3_44158, NM(665), SITE(54807)); add(t85979, get(A3_44158, NM(716), SITE(54808))); })) / 2.0); double h4_44160 = ({ double t85980 = G.HALF7_5502; Jmax(t85980, (num(lengthOf(A3_44158, SITE(54809))) / 2.0)); }); double l_44161 = ((c2_44159 - h4_44160) - 0.22); double r_44162 = ((c2_44159 + h4_44160) + 0.2); Value W9_44163 = Value(array()); Value bench2_44165 = ({ const Value t85981[] = {H6_44157, TX(1897)}; call(G.has9_5507, undefined, t85981, uint32_t(2)); });
(void)f5838(TX(1897), (l_44161 - 1.62), 0.0, TX(2482), made(SHAPE(245), {(truthy(bench2_44165) ? listed({Value(1.6), Value(0.88)}) : get(G.SIZE6_5494, NM(2294), SITE(54810)))}), W9_44163);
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
(void)({ const Value t85984 = ({ const Value t85982 = get(H6_44157, NM(1399), SITE(54811)); ({ const Value t85983[] = {Value((-2.0))}; invoke(t85982, NM(232), SITE(54812), t85983, uint32_t(1)); }); }); ({ const Value t85985[] = {Value(function(w5839, "", 2, {Value(c2_44159), W9_44163}, 2))}; invoke(t85984, NM(21), SITE(54813), t85985, uint32_t(1)); }); });
{ double n3_44176 = 0.0;
for (; ({ double t85987 = n3_44176; (t85987 < Jmin(5.0, num(get(H6_44157, NM(2115), SITE(54814))))); }); (n3_44176 = (n3_44176 + 1.0))) {
(void)({ Value t85988 = add(TX(949), Value(n3_44176)); double t85989 = ((c2_44159 + 1.12) - (n3_44176 * 0.15)); f5838(t85988, t85989, 1.93, TX(182), made(SHAPE(245), {listed({Value(0.13), Value(0.24)})}), W9_44163); });
} }
(void)f5838(TX(3865), (c2_44159 - 0.34), 1.36, TX(1409), made(SHAPE(245), {listed({Value(1.7), Value(0.03)})}), W9_44163);
(void)f5838(TX(143), (c2_44159 - 0.3), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.62), Value(0.2)})}), W9_44163);
if (truthy(get(get(H6_44157, NM(38), SITE(54815)), NM(599), SITE(54816)))) {
(void)f5838(TX(2693), (c2_44159 + 0.42), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.3), Value(0.26)})}), W9_44163);
}
(void)f5838(TX(4015), (c2_44159 + 0.8), 1.39, TX(3865), made(SHAPE(245), {listed({Value(0.46), Value(0.15)})}), W9_44163);
(void)f5838(TX(4252), (c2_44159 + 1.52), 1.72, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.24)})}), W9_44163);
if (truthy(get(H6_44157, NM(1151), SITE(54817)))) {
(void)f5838(TX(2820), (c2_44159 + 1.56), 1.2, TX(1409), made(SHAPE(245), {listed({Value(0.3), Value(0.4)})}), W9_44163);
}
(void)f5838(TX(4253), (r_44162 + 0.04), 0.0, TX(2482), undefined, W9_44163);
(void)f5838(TX(4254), (r_44162 + 0.1), 0.85, TX(4253), made(SHAPE(245), {listed({Value(0.2), Value(0.26)})}), W9_44163);
(void)f5838(TX(4255), (r_44162 + 0.14), 1.42, TX(1409), undefined, W9_44163);
(void)f5838(TX(249), (r_44162 + 0.76), 0.0, TX(2482), undefined, W9_44163);
(void)f5838(TX(4256), (r_44162 + 0.92), 2.24, TX(1409), made(SHAPE(245), {listed({Value(0.14), Value(0.06)})}), W9_44163);
if (truthy(get(get(H6_44157, NM(38), SITE(54818)), NM(2295), SITE(54819)))) {
(void)f5838(TX(3101), (r_44162 + 0.8), 1.44, TX(1409), made(SHAPE(245), {listed({Value(0.42), Value(0.32)})}), W9_44163);
}
if (truthy(lengthOf(get(H6_44157, NM(2048), SITE(54820)), SITE(54821)))) {
(void)f5838(TX(40), (r_44162 + 1.38), 0.0, TX(2482), made(SHAPE(880), {TX(4257)}), W9_44163);
} else {
if (truthy(({ const Value t85990[] = {H6_44157, TX(3970)}; call(G.has9_5507, undefined, t85990, uint32_t(2)); }))) {
(void)f5838(TX(3970), (r_44162 + 1.42), 0.0, TX(2482), undefined, W9_44163);
} else {
(void)f5838(TX(243), (r_44162 + 1.42), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.5), Value(0.9)})}), W9_44163);
}
}
(void)f5838(TX(1245), (r_44162 + 1.46), 1.06, TX(1409), made(SHAPE(245), {listed({Value(0.56), Value(1.1)})}), W9_44163);
if (less(wide4_44154, Value(0.9), 1)) {
(void)f5838(TX(1456), (l_44161 - 2.12), 0.0, TX(2482), undefined, W9_44163);
}
if (truthy(({ const Value t85993 = ({ const bool t85992 = less(wide4_44154, Value(0.75), 1); !t85992 ? Value(t85992) : ({ const Value t85991[] = {H6_44157, TX(3970)}; call(G.has9_5507, undefined, t85991, uint32_t(2)); }); }); !truthy(t85993) ? t85993 : lengthOf(get(H6_44157, NM(2048), SITE(54822)), SITE(54823)); }))) {
(void)f5838(TX(3970), (r_44162 + 2.3), 0.0, TX(2482), undefined, W9_44163);
}
if (truthy(({ const Value t85994[] = {H6_44157, TX(4258)}; call(G.has9_5507, undefined, t85994, uint32_t(2)); }))) {
(void)f5838(TX(3850), (l_44161 - 1.42), 0.155, TX(1897), undefined, W9_44163);
}
return made(SHAPE(923), {W9_44163, ({ const Value t85995 = global(NM(51), SITE(54824)); ({ const Value t85996[] = {({ const Value t85997 = W9_44163; ({ const Value t85998[] = {Value(function(w5840, "", 1, {}, 2))}; invoke(t85997, NM(16), SITE(54825), t85998, uint32_t(1)); }); })}; invoke(t85995, NM(642), SITE(54826), t85996, uint32_t(1)); }); }), Value(l_44161), Value(r_44162), Value(c2_44159), Value((l_44161 - 0.62)), Value((l_44161 - 0.06)), H6_44157, Value(top3_44166), Value((c2_44159 + 0.15)), Value((r_44162 + 0.34)), Value(1.0)});
}
Value w5837(const Call& c) { (void)c;  return Value(f5837(c[0], c[1], c[2], c[3])); }
// function 166983
Value w5861(const Call& c) { (void)c;     Value p2_44245 = c[0]; 
(void)({ const Value t86286 = p2_44245; ({ const Value t86287[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4314)}; invoke(t86286, NM(158), SITE(54995), t86287, uint32_t(5)); }); });
(void)({ const Value t86288 = p2_44245; ({ const Value t86289[] = {TX(4315), Value(0.15), Value(0.11), Value(0.07), TX(4284)}; invoke(t86288, NM(153), SITE(54996), t86289, uint32_t(5)); }); });
(void)({ const Value t86290 = p2_44245; ({ const Value t86291[] = {TX(4316), Value(0.15), Value(0.05), Value(0.05), TX(4284)}; invoke(t86290, NM(153), SITE(54997), t86291, uint32_t(5)); }); });
return undefined;
}
// function 167048
Value w5873(const Call& c) { (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44268 = c[0]; 
return ({ const Value t86397 = p3_44268; ({ const Value t86398[] = {Value(0.5), Value(function(w5874, "", 0, {p3_44268, Value(L3_44267)}, 2))}; invoke(t86397, NM(1126), SITE(55049), t86398, uint32_t(2)); }); });
}
// function 167656
Value w5923(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_44398 = c.fn->held_()[0]; const Value i_44405 = c.fn->held_()[1]; const Value j_44406 = c.fn->held_()[2];  Value q2_44408 = c[0]; Value k_44409 = c[1]; 
return (truthy(k_44409) ? ({ Value t86754 = ({ const Value t86753[] = {element(element(Q6_44398, i_44405), 1.0), element(element(Q6_44398, j_44406), 1.0), Value(0.3)}; call(G.mix25_5538, undefined, t86753, uint32_t(3)); }); add(t86754, Value((truthy(i_44405) ? 0.02 : 0.01))); }) : q2_44408);
}
// at 168154
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value z_44443 = c.fn->held_()[0]; const Value r_44442 = c.fn->held_()[1]; const Value y_44444 = c.fn->held_()[2]; const Value X_44440 = c.fn->held_()[3]; const double y02_44441 = num(c.fn->held_()[4]);  Value t_44446 = c[0]; 
Value u_44447 = ({ const Value t86923[] = {t_44446, Value(2.8), Value(4.0)}; call(G.S19_5543, undefined, t86923, uint32_t(3)); }); Value M7_44448 = listed({({ const Value t86924 = z_44443; ({ const Value t86925[] = {t_44446}; invoke(t86924, NM(54), SITE(55312), t86925, uint32_t(1)); }); }), ({ const Value t86926 = r_44442; ({ const Value t86927[] = {t_44446}; invoke(t86926, NM(54), SITE(55313), t86927, uint32_t(1)); }); }), ({ const Value t86928 = y_44444; ({ const Value t86929[] = {t_44446}; invoke(t86928, NM(54), SITE(55314), t86929, uint32_t(1)); }); })});
if (truthy(({ const Value t86930[] = {t_44446, Value(2.7), Value(4.0)}; call(G.on6_5544, undefined, t86930, uint32_t(3)); }))) {
(void)({ Value t86933 = element(M7_44448, 1.0); Value t86934 = ({ const Value t86931[] = {add(X_44440, Value(0.7)), add(X_44440, Value(0.98)), u_44447}; call(G.mix25_5538, undefined, t86931, uint32_t(3)); }); Value t86935 = ({ const Value t86932[] = {Value(1.1), Value(0.95), u_44447}; call(G.mix25_5538, undefined, t86932, uint32_t(3)); }); f5680(t86933, t86934, t86935, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86936[] = {t_44446, Value(4.0), Value(13.1)}; call(G.on6_5544, undefined, t86936, uint32_t(3)); }))) {
(void)({ Value t86937 = element(M7_44448, 1.0); Value t86938 = add(X_44440, Value(1.0)); f5680(t86937, t86938, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44446, Value(13.2), 1)) {
(void)({ const Value t86939 = TX(1320); set(element(M7_44448, 2.0), NM(144), t86939, SITE(55315)); t86939; });
}
return made(SHAPE(930), {Value(1.0), M7_44448, listed({Value(function(w5943, "", 1, {X_44440, Value(y02_44441)}, 2))}), listed({Value(function(w5945, "", 1, {t_44446, X_44440, u_44447}, 2))})});
}
// function 168514
Value w6041(const Call& c) { (void)c;   const Value X_44742 = c.fn->held_()[0]; const double dx_44750 = num(c.fn->held_()[1]); const Value t_44749 = c.fn->held_()[2]; const bool off3_44754 = truthy(c.fn->held_()[3]);  Value p_44757 = c[0]; 
return ({ const Value t87455 = p_44757; ({ const Value t87456[] = {add(X_44742, Value(dx_44750)), Value((-0.04)), Value(function(w6042, "", 1, {t_44749, Value(off3_44754)}, 2))}; invoke(t87455, NM(458), SITE(55694), t87456, uint32_t(3)); }); });
}
// function 168583
Value w6071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44829 = c[0]; 
(void)({ const Value t87580 = p2_44829; ({ const Value t87581[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4210), G.INK14_5542, Value(0.03)}; invoke(t87580, NM(158), SITE(55783), t87581, uint32_t(7)); }); });
(void)({ const Value t87582 = p2_44829; ({ const Value t87583[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1747)}; invoke(t87582, NM(158), SITE(55784), t87583, uint32_t(5)); }); });
return undefined;
}
// function 171810
Value w6275(const Call& c) { (void)c;   const Value l2_45709 = c.fn->held_()[0];  Value q2_45710 = c[0]; 
return Value(({ Value t89228 = get(q2_45710, NM(50), SITE(56861)); equal(t89228, get(l2_45709, NM(50), SITE(56862))); }));
}
// near13 176315
Value f6345(Value q2_46012, double h4_46013, Value p2_46007, Value c2_46004, Value f3_45997, Value d_46000) { Globals& G = *now_; if (missing(h4_46013)) h4_46013 = 1.0; 
(void)({ const Value t89816[] = {p2_46007, q2_46012, c2_46004, Value(0.115)}; call(G.sleeve_5912, undefined, t89816, uint32_t(4)); });
const Value t89817 = listOf(listed({element(q2_46012, 1.0), element(q2_46012, 2.0)})); Value m3_46014 = element(t89817, 0.0); Value n3_46015 = element(t89817, 1.0);
(void)({ const Value t89818[] = {p2_46007, Value((num(element(m3_46014, 0.0)) - 0.02)), add(element(m3_46014, 1.0), Value(0.05)), add(element(m3_46014, 0.0), Value(0.02)), add(element(m3_46014, 1.0), Value(0.02)), add(element(m3_46014, 0.0), Value(0.05)), add(element(m3_46014, 1.0), Value(0.045)), TX(4763), Value(0.005)}; call(G.curve6_5913, undefined, t89818, uint32_t(9)); });
if (truthy(get(f3_45997, NM(817), SITE(57349)))) {
(void)({ const Value t89819 = p2_46007; ({ const Value t89820[] = {Value((num(element(element(q2_46012, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_46012, 0.0), 1.0)) - 0.105)), Value(function(w6346, "", 1, {f3_45997}, 2)), Value(0.0), d_46000, Value(1.0)}; invoke(t89819, NM(458), SITE(57350), t89820, uint32_t(6)); }); });
}
return (truthy(h4_46013) ? n3_46015 : Value(0.0));
}
// no 9
Value f6465() { 
return undefined;
}
Value w6465(const Call& c) { (void)c;  return Value(f6465()); }
// function 808
Value w6584(const Call& c) { (void)c;   const Value had_46736 = c.fn->held_()[0];  Value c2_46737 = c[0]; 
return Value(!truthy(({ const Value t92773 = had_46736; ({ const Value t92774[] = {element(c2_46737, 0.0)}; invoke(t92773, NM(306), SITE(60465), t92774, uint32_t(1)); }); })));
}
// function 922
Value w6606(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46808 = c.fn->held_()[0]; const Value all6_46809 = c.fn->held_()[1];  Value k_46816 = c[0]; 
bool na_46817 = (equal(k_46816, TX(2557)) && equal(get(car3_46808, NM(2099), SITE(60614)), TX(1203))); Value c2_46818 = element(all6_46809, (equal(k_46816, TX(2557)) ? (na_46817 ? TX(1541) : TX(4974)) : k_46816));
if (!truthy(c2_46818)) {
return null;
}
Value o_46819 = ({ Arr* t92979 = array(1); spread(t92979, c2_46818); Value{t92979}; });
(void)({ const Value t92980 = (na_46817 ? TX(5133) : element(G.SIDE_108, k_46816)); put(o_46819, Value(1.0), t92980); t92980; });
return o_46819;
}
// draw 1223
Value w6646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47045 = c[0]; 
Value x_47046 = ({ const Value t93434 = get(self, NM(78), SITE(61090)); invoke(t93434, NM(1224), SITE(61091), nullptr, uint32_t(0)); });
if ((!truthy(x_47046) || !truthy(get(self, NM(428), SITE(61092))))) {
return undefined;
}
const Value t93435 = get(self, NM(78), SITE(61093)); needObject(t93435); Value w_47047 = get(t93435, NM(4), SITE(61094)); Value h4_47048 = get(t93435, NM(203), SITE(61095)); double lh_47049 = (num(h4_47048) / num(lengthOf(get(self, NM(428), SITE(61096)), SITE(61097)))); double L3_47050 = 0.0; double R5_47051 = ((lh_47049 < 40.0) ? 84.0 : 62.0); double W9_47052 = (num(w_47047) - R5_47051);
(void)({ const Value t93436 = get(self, NM(78), SITE(61098)); ({ const Value t93437[] = {Value(function(w6647, "", 1, {Value(L3_47050), Value(lh_47049), w_47047, Value(R5_47051), Value(W9_47052), h4_47048, self}, 2))}; invoke(t93436, NM(2538), SITE(61099), t93437, uint32_t(1)); }); });
double cnt_47053 = ({ Value t93438 = get(self, NM(141), SITE(61100)); Jmin(num(t93438), num(get(self, NM(146), SITE(61101)))); }); double dx_47054 = (W9_47052 / (num(get(self, NM(146), SITE(61102))) - 1.0));
(void)({ const Value t93439 = get(self, NM(428), SITE(61103)); ({ const Value t93440[] = {Value(function(w6649, "", 2, {Value(lh_47049), x_47046, Value(cnt_47053), Value(W9_47052), Value(dx_47054), t_47045, w_47047, self}, 2))}; invoke(t93439, NM(21), SITE(61104), t93440, uint32_t(1)); }); });
return undefined;
}
// X 1329
Value w6663(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_47117 = c.fn->held_()[0];  Value r_47126 = c[0]; 
return Value(((num(r_47126) / num(get(self, NM(2554), SITE(61252)))) * num(w_47117)));
}
// function 1334
Value w6664(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_47121 = c.fn->held_()[0]; const Value h4_47118 = c.fn->held_()[1]; const double foot8_47119 = num(c.fn->held_()[2]); const Value w_47117 = c.fn->held_()[3]; const double H6_47120 = num(c.fn->held_()[4]); const Value hi_47122 = c.fn->held_()[5]; const Value best2_47123 = c.fn->held_()[6];  Value b_47127 = c[0]; 
double step4_47128 = (less(get(get(self, NM(1072), SITE(61257)), NM(1922), SITE(61258)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1072), SITE(61255)), NM(1922), SITE(61256)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1072), SITE(61253)), NM(1922), SITE(61254)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r_47129 = step4_47128;
for (; ({ double t93632 = r_47129; less(Value(t93632), get(self, NM(2554), SITE(61259)), 0); }); (void)(r_47129 = (r_47129 + step4_47128))) {
{
(void)({ const Value t93633 = TX(428); set(b_47127, NM(27), t93633, SITE(61260)); t93633; });
(void)({ const Value t93634 = b_47127; ({ const Value t93635[] = {({ const Value t93636[] = {Value(r_47129)}; call(X_47121, undefined, t93636, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47118) - foot8_47119))}; invoke(t93634, NM(46), SITE(61261), t93635, uint32_t(4)); }); });
bool edge5_47130 = ({ Value t93638 = ({ const Value t93637[] = {Value(r_47129)}; call(X_47121, undefined, t93637, uint32_t(1)); }); less(t93638, Value((num(w_47117) - 14.0)), 1); });
(void)({ const Value t93639[] = {b_47127, add(({ const Value t93640 = Value((r_47129 / 1000.0)); invoke(t93640, NM(1128), SITE(61262), nullptr, uint32_t(0)); }), TX(2456)), (edge5_47130 ? Value((num(w_47117) - 1.0)) : ({ const Value t93641[] = {Value(r_47129)}; call(X_47121, undefined, t93641, uint32_t(1)); })), Value((num(h4_47118) - 3.0)), Value(11.0), get(G.C_30, NM(280), SITE(61263)), (edge5_47130 ? TX(9) : TX(11))}; call(G.label_55, undefined, t93639, uint32_t(7)); });
}
} }
(void)({ const Value t93642 = TX(5213); set(b_47127, NM(27), t93642, SITE(61264)); t93642; });
(void)({ const Value t93643 = b_47127; ({ const Value t93644[] = {({ const Value t93645[] = {get(get(self, NM(1072), SITE(61265)), NM(1922), SITE(61266))}; call(X_47121, undefined, t93645, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_47118) - foot8_47119))}; invoke(t93643, NM(46), SITE(61267), t93644, uint32_t(4)); }); });
(void)({ const Value t93646 = listed({TX(2741), TX(2744)}); ({ const Value t93647[] = {Value(function(w6665, "", 2, {Value(H6_47120), b_47127, w_47117, X_47121, hi_47122, best2_47123, self}, 2))}; invoke(t93646, NM(21), SITE(61268), t93647, uint32_t(1)); }); });
return undefined;
}
// kmh 1404
double f6675(Value r_47181, Value k_47182) { Globals& G = *now_; 
return ({ double t93721 = ((((num(r_47181) * M_PI) / 30.0) / num(k_47182)) * 3.6); (t93721 * num(get(G.U_21, NM(164), SITE(61330)))); });
}
// at15 1460
Value f6685(Value v_47241, Value km_47242, Value clamp54_47194, Value U2_47203) { 
return ({ const Value t93770[] = {Value(({ double t93772 = ({ Value t93771 = get(v_47241, NM(1907), SITE(61371)); (num(t93771) / (f6683(U2_47203) ? 1.609 : 1.0)); }); (t93772 / num(f6684(km_47242, U2_47203))); })), Value(0.0), Value(1.03)}; call(clamp54_47194, undefined, t93770, uint32_t(3)); });
}
// speedo 1509
Value f6692(Value p_47297, double x_47298, double y_47299, double r_47300, Value max12_47301, Value o_47302, Value figured_47222, Value LEAN0_47212, Value U2_47203) { if (missing(o_47302)) o_47302 = Value(object()); 
Value top3_47303 = f6684(max12_47301, U2_47203); Value a0_47304 = ({ const Value t93819 = get(o_47302, NM(2579), SITE(61394)); !t93819.none() ? t93819 : Value((-130.0)); }); Value a1_47305 = ({ const Value t93820 = get(o_47302, NM(2580), SITE(61395)); !t93820.none() ? t93820 : Value(130.0); }); double q2_47306 = 0.6; double h4_47307 = Jmax((r_47300 * 0.15), (7.0 / num(get(p_47297, NM(164), SITE(61396))))); double room8_47308 = (((((num(a1_47305) - num(a0_47304)) / 180.0) * M_PI) * r_47300) * q2_47306); Value every2_47309 = ({ const Value t93823 = ({ const Value t93821 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t93822[] = {Value(function(w6693, "", 1, {Value(room8_47308), top3_47303, Value(h4_47307)}, 2))}; invoke(t93821, NM(381), SITE(61397), t93822, uint32_t(1)); }); }); truthy(t93823) ? t93823 : Value(100.0); });
(void)({ const Value t93824[] = {p_47297, Value(x_47298), Value(y_47299), Value((r_47300 * 0.92)), max12_47301, made(SHAPE(1161), {a0_47304, a1_47305, every2_47309, Value(h4_47307), ({ const Value t93825 = get(o_47302, NM(269), SITE(61398)); truthy(t93825) ? t93825 : TX(5257); }), LEAN0_47212, Value((q2_47306 / 0.92)), get(o_47302, NM(1671), SITE(61399)), get(o_47302, NM(119), SITE(61400)), listed({Value(0.14), Value(0.08)}), listed({Value((r_47300 * 0.042)), Value((r_47300 * 0.024))}), Value(0.38)})}; call(figured_47222, undefined, t93824, uint32_t(6)); });
return undefined;
}
// function 2213
Value w6744(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47628 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47633 = c.fn->held_()[3]; const Value hub2_47634 = c.fn->held_()[4];  Value f3_47635 = c[0]; Value i_47636 = c[1]; 
const Value t94870 = listOf(element(get(self, NM(1191), SITE(62005)), i_47636)); Value X_47637 = element(t94870, 0.0); Value y_47638 = element(t94870, 1.0);
(void)({ const Value t94871 = p_47628; ({ const Value t94872[] = {X_47637, add(y_47638, Value(8.0)), ({ const Value t94873[] = {Value(((-56.0) + (112.0 * num(({ const Value t94874[] = {f3_47635, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t94874, uint32_t(3)); })))))}; call(clk2_47192, undefined, t94873, uint32_t(1)); }), TX(1266), Value(18.0), Value(2.0), N8_47633, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t94871, NM(681), SITE(62006), t94872, uint32_t(9)); }); });
(void)({ const Value t94875 = p_47628; ({ const Value t94876[] = {X_47637, add(y_47638, Value(8.0)), Value(3.6), hub2_47634}; invoke(t94875, NM(262), SITE(62007), t94876, uint32_t(4)); }); });
return undefined;
}
// rnd5 4597
double f6918(Box* s2_48837) { 
return (num((s2_48837->v = Value(Jmod((num(s2_48837->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// T 6438
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value f3_49736 = c[0]; 
double q2_49737 = Jmin(1.0, num(f3_49736));
return Value(((32.0 - (100.0 * Jpow(std::sin(((G.PI_126 * Jpow(((q2_49737 * 0.82) + 0.05), 1.15)) * 0.62)), 1.3))) + (46.0 * Jmax(0.0, (q2_49737 - 0.8)))));
}
// constructor 7909
Value w7266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_50491 = c[0]; 
(void)({ const Value t101910 = own9_50491; set(self, NM(125), t101910, SITE(66933)); t101910; });
(void)({ const Value t101912 = ({ const Value t101911[] = {null, Value(1.0)}; construct(G.Glass_207, t101911, uint32_t(2)); }); set(self, NM(254), t101912, SITE(66934)); t101912; });
(void)({ const double t101913 = 0.0; set(self, NM(111), Value(t101913), SITE(66935)); t101913; });
(void)({ const Value t101914 = made(SHAPE(1255), {Value(0.0), Value(0.0)}); set(self, NM(188), t101914, SITE(66936)); t101914; });
return self;
}
// scale 8221
Value w7302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50695 = c[0]; Value c2_50696 = c[1]; Value ink2_50697 = c[2]; 
const Value t102412 = c2_50696; needObject(t102412); Value r_50698 = get(t102412, NM(158), SITE(67383)); Value n3_50699 = get(t102412, NM(715), SITE(67384)); const Value t102413 = listOf(get(c2_50696, NM(78), SITE(67385))); Value lo_50700 = element(t102413, 0.0); Value hi_50701 = element(t102413, 1.0); Value kc_50702 = get(p_50695, NM(2624), SITE(67386)); Value X_50703 = ({ Value t102414 = get(c2_50696, NM(7), SITE(67387)); add(t102414, element(get(c2_50696, NM(706), SITE(67388)), 0.0)); }); Value Y_50704 = ({ Value t102415 = get(c2_50696, NM(271), SITE(67389)); add(t102415, element(get(c2_50696, NM(706), SITE(67390)), 1.0)); }); double ro_50705 = (num(r_50698) * ((less(get(c2_50696, NM(2639), SITE(67394)), Value(0.9), 1) && !truthy(get(c2_50696, NM(113), SITE(67395)))) ? 0.92 : (truthy(({ const Value t102416 = element(get(c2_50696, NM(706), SITE(67392)), 0.0); truthy(t102416) ? t102416 : element(get(c2_50696, NM(706), SITE(67393)), 1.0); })) ? (truthy(get(c2_50696, NM(113), SITE(67391))) ? 1.0 : 0.8) : 0.9))); Value I2_50706 = get(c2_50696, NM(2581), SITE(67396));
(void)({ const Value t102417 = lo_50700; set(c2_50696, NM(608), t102417, SITE(67397)); t102417; });
(void)({ const Value t102418 = hi_50701; set(c2_50696, NM(609), t102418, SITE(67398)); t102418; });
if (truthy(get(c2_50696, NM(1203), SITE(67399)))) {
{
}
}
if (truthy(get(c2_50696, NM(88), SITE(67400)))) {
{
Value a2_50710 = ({ const Value t102419 = self; ({ const Value t102420[] = {c2_50696, element(get(c2_50696, NM(88), SITE(67401)), 0.0)}; invoke(t102419, NM(2491), SITE(67402), t102420, uint32_t(2)); }); }); Value b_50711 = ({ const Value t102421 = self; ({ const Value t102422[] = {c2_50696, element(get(c2_50696, NM(88), SITE(67403)), 1.0)}; invoke(t102421, NM(2491), SITE(67404), t102422, uint32_t(2)); }); });
(void)({ const Value t102423 = p_50695; ({ const Value t102424[] = {X_50703, Y_50704, Value((ro_50705 - (num(r_50698) * 0.06))), Value(({ double t102425 = (num(r_50698) * 0.1); Jmax(t102425, (1.0 / num(kc_50702))); })), ({ const Value t102426[] = {TX(6510), TX(6511)}; call(ink2_50697, undefined, t102426, uint32_t(2)); }), Value(Jmin(num(a2_50710), num(b_50711))), Value(Jmax(num(a2_50710), num(b_50711)))}; invoke(t102423, NM(48), SITE(67405), t102424, uint32_t(7)); }); });
}
}
double many4_50708 = ((({ double t102428 = ((((std::fabs(({ Value t102427 = element(get(c2_50696, NM(126), SITE(67406)), 1.0); (num(t102427) - num(element(get(c2_50696, NM(126), SITE(67407)), 0.0))); })) * M_PI) / 180.0) * ro_50705) * num(kc_50702)); (t102428 / (num(n3_50699) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_50712 = 0.0;
for (; ({ double t102430 = i_50712; (t102430 <= (num(n3_50699) * many4_50708)); }); (i_50712 = (i_50712 + 1.0))) {
{
Value a2_50713 = ({ const Value t102431 = self; ({ const Value t102432[] = {c2_50696, ({ const Value t102433[] = {lo_50700, hi_50701, Value(((i_50712 / num(n3_50699)) / many4_50708))}; call(G.mix2_181, undefined, t102433, uint32_t(3)); })}; invoke(t102431, NM(2491), SITE(67408), t102432, uint32_t(2)); }); }); double C6_50714 = std::cos(num(a2_50713)); double s2_50715 = std::sin(num(a2_50713)); double l_50716 = (num(r_50698) * (truthy(Jmod(i_50712, many4_50708)) ? 0.09 : 0.16));
(void)({ const Value t102434 = p_50695; ({ const Value t102435[] = {I2_50706, Value(f7303((truthy(Jmod(i_50712, many4_50708)) ? 0.025 : 0.045), r_50698, kc_50702)), add(X_50703, Value((C6_50714 * ro_50705))), add(Y_50704, Value((s2_50715 * ro_50705))), add(X_50703, Value((C6_50714 * (ro_50705 - l_50716)))), add(Y_50704, Value((s2_50715 * (ro_50705 - l_50716))))}; invoke(t102434, NM(49), SITE(67409), t102435, uint32_t(6)); }); });
}
} }
(void)({ const double t102436 = ro_50705; set(c2_50696, NM(2640), Value(t102436), SITE(67410)); t102436; });
return undefined;
}
// learn 8695
Value w7365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_50917 = c[0]; 
Value f3_50918 = get(self, NM(486), SITE(68147));
(void)({ const Value t103161 = f3_50918; ({ const Value t103162[] = {d_50917}; invoke(t103161, NM(2), SITE(68148), t103162, uint32_t(1)); }); });
if (less(lengthOf(f3_50918, SITE(68149)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_50919 = ({ const Value t103164 = ({ const Value t103163 = f3_50918; invoke(t103163, NM(232), SITE(68150), nullptr, uint32_t(0)); }); ({ const Value t103165[] = {Value(function(w7366, "", 2, {}, 2))}; invoke(t103164, NM(68), SITE(68151), t103165, uint32_t(1)); }); });
if (({ Value t103166 = lengthOf(f3_50918, SITE(68152)); less(t103166, Value(G.N_241), 1); })) {
(void)({ const Value t103167 = f3_50918; invoke(t103167, NM(272), SITE(68153), nullptr, uint32_t(0)); });
}
return element(l_50919, 1.0);
}
// streak 9071
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51089 = c[0]; Value l_51090 = c[1]; Value e_51091 = c[2]; Value n3_51092 = c[3]; 
return (less(l_51090, n3_51092, 0) ? add(Value(({ double t103502 = G.OURS_265; (t103502 + ({ double t103501 = G.LANE_264; (t103501 * Jmin(num(l_51090), (num(get(q2_51089, NM(146), SITE(68375))) - 1.0))); })); })), e_51091) : add(({ Value t103506 = ({ const Value t103503[] = {q2_51089}; call(G.base_271, undefined, t103503, uint32_t(1)); }); add(t103506, Value(({ double t103505 = G.LANE_264; (t103505 * ({ double t103504 = (num(l_51090) - num(n3_51092)); Jmin(t103504, Jmax(0.0, (num(get(q2_51089, NM(265), SITE(68376))) - 1.0))); })); }))); }), e_51091));
}
// ch 9665
Value w7472(const Call& c) { (void)c;     Value p_51520 = c[0]; 
return ({ const Value t104301 = Value((num(p_51520) * 1.1)); ({ const Value t104302[] = {Value(2.0)}; invoke(t104301, NM(195), SITE(69008), t104302, uint32_t(1)); }); });
}
// gateAt 10229
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value i_51619 = c[0]; Value time_51620 = c[1]; 
double t_51621 = Jmod(num(add(time_51620, Value((74.0 * num(({ const Value t104447[] = {get(i_51619, NM(137), SITE(69144)), Value(4.0)}; call(G.hash_260, undefined, t104447, uint32_t(2)); })))))), 74.0);
return made(SHAPE(1282), {Value(t_51621), Value(((t_51621 > 4.0) && (t_51621 < (20.0 + ((78.0 + 60.0) / 17.0)))))});
}
// BOX 10379
Value w7520(const Call& c) { (void)c;     Value a2_51686 = c[0]; Value b_51687 = c[1]; Value d_51688 = c[2]; Value e_51689 = c[3]; 
return listed({listed({a2_51686, b_51687}), listed({a2_51686, e_51689}), listed({d_51688, e_51689}), listed({d_51688, b_51687}), listed({a2_51686, b_51687})});
}
// function 13183
Value w7685(const Call& c) { (void)c;     Value __52527 = c[0]; Value e_52528 = c[1]; 
return listed({Value((3.4 + (num(e_52528) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// mat5 13246
Value f7694(Value q2_52569, Value a2_52570, Value css12_52564, Value mixc17_52565, Value K_52562, Value z_52563, Value L3_52566, double dark5_52567) { if (missing(a2_52570)) a2_52570 = Value(1.0); 
return ({ const Value t106455[] = {({ const Value t106456[] = {({ const Value t106457 = K_52562; ({ const Value t106458[] = {z_52563, ({ const Value t106459 = L3_52566; ({ const Value t106460[] = {q2_52569}; invoke(t106459, NM(297), SITE(70475), t106460, uint32_t(1)); }); })}; invoke(t106457, NM(313), SITE(70476), t106458, uint32_t(2)); }); }), get(L3_52566, NM(79), SITE(70477)), Value(dark5_52567)}; call(mixc17_52565, undefined, t106456, uint32_t(3)); }), a2_52570}; call(css12_52564, undefined, t106455, uint32_t(2)); });
}
Value w7694(const Call& c) { (void)c; const Value css12_52564 = c.fn->held_()[0]; const Value mixc17_52565 = c.fn->held_()[1]; const Value K_52562 = c.fn->held_()[2]; const Value z_52563 = c.fn->held_()[3]; const Value L3_52566 = c.fn->held_()[4]; const double dark5_52567 = num(c.fn->held_()[5]); return Value(f7694(c[0], c[1], css12_52564, mixc17_52565, K_52562, z_52563, L3_52566, dark5_52567)); }
// stone 13368
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value k_52621 = c[0]; 
Value q2_52622 = ({ const Value t106611 = G.STONE_577; ({ const Value t106612[] = {Value(function(w7706, "", 1, {k_52621}, 2))}; invoke(t106611, NM(16), SITE(70569), t106612, uint32_t(1)); }); });
(void)({ const double t106613 = 1.0; set(q2_52622, NM(1038), Value(t106613), SITE(70570)); t106613; });
return q2_52622;
}
// oldfront 13445
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value K_52624 = c[0]; Value l_52625 = c[1]; Value T5_52626 = c[2]; 
Value p_52627 = element(l_52625, 0.0); Value P15_52628 = f139(K_52624, made(SHAPE(38), {get(p_52627, NM(7), SITE(70571)), get(p_52627, NM(8), SITE(70572)), get(T5_52626, NM(265), SITE(70573)), ({ const Value t106614[] = {K_52624, get(T5_52626, NM(139), SITE(70574))}; call(G.matAt_579, undefined, t106614, uint32_t(2)); }), get(T5_52626, NM(269), SITE(70575)), get(T5_52626, NM(158), SITE(70576))}), undefined); double G17_52629 = 58.0;
double a2_52630 = 0.0; Box* e_52631 = box(Value(0.0));
if (less(({ const Value t106615 = T5_52626; ({ const Value t106616[] = {Value(3.0)}; invoke(t106615, NM(158), SITE(70577), t106616, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t106617 = P15_52628; ({ const Value t106618[] = {Value(8.0), Value(0.0), Value(15.0), TX(91), Value(2.0)}; invoke(t106617, NM(291), SITE(70578), t106618, uint32_t(5)); }); });
(void)({ const Value t106619 = P15_52628; ({ const Value t106620[] = {Value(20.0), Value(0.0), Value(17.0), TX(91), Value(5.0)}; invoke(t106619, NM(291), SITE(70579), t106620, uint32_t(5)); }); });
(void)({ const Value t106621 = P15_52628; ({ const Value t106622[] = {Value(34.0), Value(0.0), Value(14.0), TX(91), Value(1.0)}; invoke(t106621, NM(291), SITE(70580), t106622, uint32_t(5)); }); });
(void)({ const Value t106623 = P15_52628; ({ const Value t106624[] = {Value(48.0), Value(0.0), Value(16.0), TX(91), Value(3.0)}; invoke(t106623, NM(291), SITE(70581), t106624, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_52630 < (G17_52629 - 6.0))) {
{
double w_52633 = ({ double t106625 = (G17_52629 - a2_52630); Jmin(t106625, (5.6 + (3.0 * num(f7708(1.0, T5_52626, e_52631))))); });
if (less(f7708(5.0, T5_52626, e_52631), Value(0.13), 0)) {
{
(void)({ double t106627 = a2_52630; double t106628 = Jmin((G17_52629 - a2_52630), 14.0); double t106629 = (15.0 + (4.0 * num(f7708(2.0, T5_52626, e_52631)))); double t106630 = double(i32(num(({ double t106626 = (num(get(T5_52626, NM(266), SITE(70582))) * 9.0); add(Value(t106626), e_52631->v); }))) & i32(1023.0)); f239(P15_52628, t106627, t106628, t106629, t106630, get(T5_52626, NM(265), SITE(70583)), undefined); });
(void)(a2_52630 = ({ double t106631 = a2_52630; (t106631 + Jmin((G17_52629 - a2_52630), 14.0)); }));
}
} else {
{
(void)({ double t106634 = a2_52630; double t106635 = (13.0 + (5.5 * num(f7708(2.0, T5_52626, e_52631)))); Value t106636 = ({ Value t106632 = G.TINTS_587; element(t106632, double(i32((num(f7708(3.0, T5_52626, e_52631)) * 9.0)) | i32(0.0))); }); double t106637 = double(i32(num(({ double t106633 = (num(get(T5_52626, NM(266), SITE(70584))) * 13.0); add(Value(t106633), e_52631->v); }))) & i32(4095.0)); f237(P15_52628, t106634, w_52633, t106635, t106636, t106637, get(T5_52626, NM(265), SITE(70585))); });
(void)(a2_52630 = (a2_52630 + w_52633));
}
}
(e_52631->v = Value((num(e_52631->v) + 1.0)));
}
}
(void)({ const Value t106638 = P15_52628; ({ const Value t106639[] = {Value((-1.0)), Value((-6.0)), Value((G17_52629 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t106638, NM(113), SITE(70586), t106639, uint32_t(5)); }); });
(void)({ const Value t106640 = P15_52628; ({ const Value t106641[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_460, Value(0.2)}; invoke(t106640, NM(289), SITE(70587), t106641, uint32_t(5)); }); });
{ double q2_52635 = 0.0;
for (; (q2_52635 < 6.0); (q2_52635 = (q2_52635 + 1.0))) {
(void)({ const Value t106643 = P15_52628; ({ const Value t106644[] = {Value((3.0 + (q2_52635 * 10.0))), Value(2.6), Value(1.6), G.WARM4_460, Value(0.9), Value((0.2 + (0.1 * q2_52635)))}; invoke(t106643, NM(287), SITE(70588), t106644, uint32_t(6)); }); });
} }
return undefined;
}
// hospice 14854
Value w7879(const Call& c) { Globals& G = *now_; (void)c;     Value K_53408 = c[0]; Value i_53409 = c[1]; Value T5_53410 = c[2]; 
const Value t108658 = K_53408; needObject(t108658); Value c2_53411 = get(t108658, NM(160), SITE(71901)); Value css12_53412 = get(t108658, NM(263), SITE(71902)); Value L3_53413 = get(t108658, NM(192), SITE(71903)); const Value t108659 = T5_53410; needObject(t108659); Value m3_53414 = get(t108659, NM(265), SITE(71904)); Value X_53415 = get(t108659, NM(114), SITE(71905)); Value y_53416 = get(t108659, NM(8), SITE(71906)); Value mat5_53417 = ({ const Value t108660[] = {K_53408}; call(G.near2_683, undefined, t108660, uint32_t(1)); }); double nw_53418 = (6.0 + Jmod(num(get(i_53409, NM(137), SITE(71907))), 4.0)); double nf_53419 = (2.0 + Jmod(double(i32(num(get(i_53409, NM(137), SITE(71908)))) >> (u32(2.0) & 31)), 3.0)); double w_53420 = (1.0 + (nw_53418 * 2.9)); double H0_53421 = (0.4 + (nf_53419 * 2.6)); double form2_53422 = Jmod(double(i32(num(get(i_53409, NM(137), SITE(71909)))) >> (u32(4.0) & 31)), 3.0); Value side7_53423 = element(listed({listed({Value(124.0), Value(88.0), Value(60.0)}), listed({Value(150.0), Value(142.0), Value(130.0)}), listed({Value(104.0), Value(74.0), Value(54.0)})}), form2_53422); Value shut3_53424 = ({ Value t108661 = listed({listed({Value(148.0), Value(54.0), Value(46.0)}), listed({Value(64.0), Value(98.0), Value(76.0)}), listed({Value(58.0), Value(84.0), Value(118.0)}), listed({Value(120.0), Value(80.0), Value(52.0)})}); element(t108661, Jmod(double(i32(num(get(i_53409, NM(137), SITE(71910)))) >> (u32(3.0) & 31)), 4.0)); });
(void)({ const Value t108662 = get(K_53408, NM(269), SITE(71911)); set(c2_53411, NM(179), t108662, SITE(71912)); t108662; });
(void)({ const double t108663 = 1.0; set(c2_53411, NM(183), Value(t108663), SITE(71913)); t108663; });

(void)({ Value t108666 = ((form2_53422 == 1.0) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53421)}), listed({Value((w_53420 / 2.0)), Value((H0_53421 + (w_53420 * 0.2)))}), listed({Value(w_53420), Value(H0_53421)}), listed({Value(w_53420), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(H0_53421)}), listed({Value(w_53420), Value(H0_53421)}), listed({Value(w_53420), Value(0.0)})})); f7880(t108666, ({ const Value t108664[] = {({ Value t108665 = G.PLASTER2_680; element(t108665, Jmod(num(get(i_53409, NM(137), SITE(71914))), 4.0)); })}; call(mat5_53417, undefined, t108664, uint32_t(1)); }), c2_53411, X_53415, m3_53414, y_53416); });
(void)({ Value t108669 = ((form2_53422 == 1.0) ? listed({listed({Value((-1.0)), Value((H0_53421 - 0.6))}), listed({Value((w_53420 / 2.0)), Value(((H0_53421 + (w_53420 * 0.2)) + 0.5))}), listed({Value((w_53420 + 1.0)), Value((H0_53421 - 0.6))}), listed({Value((w_53420 / 2.0)), Value(((H0_53421 + (w_53420 * 0.2)) - 0.5))})}) : ((form2_53422 == 2.0) ? listed({listed({Value((-0.5)), Value((H0_53421 - 0.2))}), listed({Value(0.6), Value((H0_53421 + 2.6))}), listed({Value(2.4), Value((H0_53421 + 4.0))}), listed({Value((w_53420 - 2.4)), Value((H0_53421 + 4.0))}), listed({Value((w_53420 - 0.6)), Value((H0_53421 + 2.6))}), listed({Value((w_53420 + 0.5)), Value((H0_53421 - 0.2))})}) : listed({listed({Value((-0.8)), Value((H0_53421 - 0.2))}), listed({Value(1.6), Value((H0_53421 + 3.4))}), listed({Value((w_53420 - 1.6)), Value((H0_53421 + 3.4))}), listed({Value((w_53420 + 0.8)), Value((H0_53421 - 0.2))})}))); f7880(t108669, (less(get(K_53408, NM(358), SITE(71915)), Value(0.3), 1) ? ({ const Value t108667[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53417, undefined, t108667, uint32_t(1)); }) : ({ const Value t108668[] = {listed({Value(98.0), Value(90.0), Value(88.0)})}; call(mat5_53417, undefined, t108668, uint32_t(1)); })), c2_53411, X_53415, m3_53414, y_53416); });
(void)({ Value t108671 = listed({listed({Value(w_53420), Value(0.0)}), listed({Value(w_53420), Value(3.2)}), listed({Value((w_53420 + 7.0)), Value(3.2)}), listed({Value((w_53420 + 7.0)), Value(0.0)})}); f7880(t108671, ({ const Value t108670[] = {side7_53423}; call(mat5_53417, undefined, t108670, uint32_t(1)); }), c2_53411, X_53415, m3_53414, y_53416); });
{ double f3_53431 = 0.0;
for (; (f3_53431 < nf_53419); (f3_53431 = (f3_53431 + 1.0))) {
{ double e_53432 = 0.0;
for (; (e_53432 < nw_53418); (e_53432 = (e_53432 + 1.0))) {
{
(void)({ const Value t108684 = ({ const Value t108674[] = {({ const Value t108675[] = {K_53408, listed({Value(62.0), Value(74.0), Value(84.0)}), Value((0.9 * num(({ const Value t108676 = L3_53413; ({ const Value t108677[] = {({ const Value t108678 = T5_53410; ({ const Value t108679[] = {Value(4.0), Value(({ double t108680 = (e_53432 * 3.0); (t108680 + f3_53431); }))}; invoke(t108678, NM(158), SITE(71916), t108679, uint32_t(2)); }); }), ({ const Value t108681 = T5_53410; ({ const Value t108682[] = {Value(14.0), Value(({ double t108683 = (e_53432 * 3.0); (t108683 + f3_53431); }))}; invoke(t108681, NM(158), SITE(71917), t108682, uint32_t(2)); }); })}; invoke(t108676, NM(299), SITE(71918), t108677, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108675, uint32_t(3)); })}; call(css12_53412, undefined, t108674, uint32_t(1)); }); set(c2_53411, NM(27), t108684, SITE(71919)); t108684; });
(void)({ const Value t108685 = c2_53411; ({ const Value t108686[] = {add(X_53415, Value(((1.2 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((1.0 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108685, NM(46), SITE(71920), t108686, uint32_t(4)); }); });
(void)({ const Value t108688 = ({ const Value t108687[] = {shut3_53424}; call(mat5_53417, undefined, t108687, uint32_t(1)); }); set(c2_53411, NM(27), t108688, SITE(71921)); t108688; });
(void)({ const Value t108689 = c2_53411; ({ const Value t108690[] = {add(X_53415, Value(((0.75 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((0.38 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108689, NM(46), SITE(71922), t108690, uint32_t(4)); }); });
(void)({ const Value t108691 = c2_53411; ({ const Value t108692[] = {add(X_53415, Value(((2.27 + (e_53432 * 2.9)) * num(m3_53414)))), Value((num(y_53416) - ((2.2 + (f3_53431 * 2.6)) * num(m3_53414)))), Value((0.38 * num(m3_53414))), Value((1.3 * num(m3_53414)))}; invoke(t108691, NM(46), SITE(71923), t108692, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t108695 = ({ const Value t108693 = K_53408; ({ const Value t108694[] = {Value(Jmin(15.0, (1.9 * num(m3_53414)))), Value(700.0)}; invoke(t108693, NM(312), SITE(71924), t108694, uint32_t(2)); }); }); set(c2_53411, NM(26), t108695, SITE(71925)); t108695; });
(void)({ const Value t108698 = (less(get(K_53408, NM(358), SITE(71926)), Value(0.3), 1) ? ({ const Value t108696[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_53417, undefined, t108696, uint32_t(1)); }) : ({ const Value t108697[] = {((form2_53422 == 1.0) ? listed({Value(86.0), Value(62.0), Value(48.0)}) : listed({Value(232.0), Value(224.0), Value(206.0)}))}; call(mat5_53417, undefined, t108697, uint32_t(1)); })); set(c2_53411, NM(27), t108698, SITE(71927)); t108698; });
(void)({ const Value t108699 = TX(11); set(c2_53411, NM(31), t108699, SITE(71928)); t108699; });
(void)({ const Value t108700 = c2_53411; ({ const Value t108701[] = {({ Value t108702 = listed({TX(6641), TX(6642), TX(6643), TX(6644), TX(6645)}); element(t108702, Jmod(num(get(i_53409, NM(137), SITE(71929))), 5.0)); }), add(X_53415, Value(((w_53420 / 2.0) * num(m3_53414)))), Value((num(y_53416) - (((form2_53422 == 1.0) ? (H0_53421 - 0.1) : (H0_53421 + 0.8)) * num(m3_53414))))}; invoke(t108700, NM(33), SITE(71930), t108701, uint32_t(3)); }); });
(void)({ const Value t108703 = TX(13); set(c2_53411, NM(31), t108703, SITE(71931)); t108703; });
(void)({ const Value t108705 = ({ const Value t108704[] = {G.WARM7_678, Value((0.25 + (0.6 * num(get(L3_53413, NM(224), SITE(71932))))))}; call(css12_53412, undefined, t108704, uint32_t(2)); }); set(c2_53411, NM(27), t108705, SITE(71933)); t108705; });
(void)({ const Value t108706 = c2_53411; ({ const Value t108707[] = {add(X_53415, Value(((w_53420 + 1.0) * num(m3_53414)))), Value((num(y_53416) - (2.5 * num(m3_53414)))), Value((5.0 * num(m3_53414))), Value((1.5 * num(m3_53414)))}; invoke(t108706, NM(46), SITE(71934), t108707, uint32_t(4)); }); });
(void)({ double t108708 = (num(X_53415) - (3.0 * num(m3_53414))); f249(K_53408, Value(t108708), y_53416, m3_53414, 8.0, get(i_53409, NM(137), SITE(71935))); });
(void)({ double t108709 = (num(X_53415) - (5.5 * num(m3_53414))); f249(K_53408, Value(t108709), y_53416, m3_53414, 8.0, add(get(i_53409, NM(137), SITE(71936)), Value(1.0))); });
if (less(get(K_53408, NM(358), SITE(71937)), Value(0.6), 0)) {
{
Value P15_53433 = get(get(get(get(K_53408, NM(150), SITE(71938)), NM(79), SITE(71939)), NM(748), SITE(71940)), NM(297), SITE(71941)); Value H6_53434 = Value(function(w7882, "H6", 1, {K_53408, i_53409}, 2));
{ double e_53436 = 0.0;
for (; (e_53436 < 5.0); (e_53436 = (e_53436 + 1.0))) {
{
Value k_53437 = ({ Value t108712 = listed({TX(1618), TX(336), TX(2132), TX(2133), TX(2048)}); element(t108712, Jmod(num(({ double t108711 = e_53436; add(Value(t108711), get(i_53409, NM(137), SITE(71942))); })), 5.0)); });
if (!equal(k_53437, TX(2048))) {
(void)({ const Value t108713 = K_53408; ({ const Value t108714[] = {made(SHAPE(462), {k_53437, ({ Value t108715 = add(get(i_53409, NM(78), SITE(71943)), Value(11.0)); add(t108715, Value((e_53436 * 5.6))); }), Value((truthy(double(i32(e_53436) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), element(P15_53433, ({ Value t108717 = ({ double t108716 = (e_53436 * 5.0); add(Value(t108716), get(i_53409, NM(137), SITE(71944))); }); Jmod(num(t108717), num(lengthOf(P15_53433, SITE(71945)))); })), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_53409, NM(139), SITE(71946))) - 3.0)), H6_53434}; invoke(t108713, NM(1513), SITE(71947), t108714, uint32_t(3)); }); });
}
}
} }
}
}
{ double e_53438 = 0.0;
for (; (e_53438 < 6.0); (e_53438 = (e_53438 + 1.0))) {
if (({ Value t108721 = get(L3_53413, NM(378), SITE(71948)); less(t108721, Value(((-1.0) - (5.0 * num(({ const Value t108719 = T5_53410; ({ const Value t108720[] = {Value(8.0), Value(e_53438)}; invoke(t108719, NM(158), SITE(71949), t108720, uint32_t(2)); }); }))))), 1); })) {
{
Value a2_53439 = ({ const Value t108722[] = {K_53408, Value(0.0), Value(5.0), Value(0.5), Value((num(({ const Value t108723 = T5_53410; ({ const Value t108724[] = {Value(9.0), Value(e_53438)}; invoke(t108723, NM(158), SITE(71950), t108724, uint32_t(2)); }); })) * 2.0))}; call(G.loop_686, undefined, t108722, uint32_t(5)); });
(void)({ const Value t108725 = K_53408; ({ const Value t108726[] = {({ Value t108728 = ({ Value t108727 = add(get(i_53409, NM(78), SITE(71951)), Value(2.0)); add(t108727, Value((e_53438 * 5.0))); }); add(t108728, (truthy(double(i32(e_53438) & i32(1.0))) ? get(a2_53439, NM(7), SITE(71952)) : Value(0.0))); }), Value((num(get(i_53409, NM(139), SITE(71953))) - 4.2)), ({ Obj* t108729 = object(6); copyInto(t108729, ({ const Value t108730 = K_53408; ({ const Value t108731[] = {({ Value t108732 = get(i_53409, NM(137), SITE(71954)); add(t108732, Value(e_53438)); })}; invoke(t108730, NM(379), SITE(71955), t108731, uint32_t(1)); }); })); t108729->put(NM(145), get(a2_53439, NM(145), SITE(71956))); t108729->put(NM(142), (truthy(double(i32(e_53438) & i32(1.0))) ? Value(((num(get(a2_53439, NM(111), SITE(71957))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t108729->put(NM(144), (truthy(double(i32(e_53438) & i32(1.0))) ? ({ 0.0; undefined; }) : (equal(({ Value t108733 = listed({TX(949), TX(950), TX(68)}); element(t108733, Jmod(e_53438, 3.0)); }), TX(68)) ? TX(68) : TX(70)))); t108729->put(NM(58), ({ Value t108734 = listed({TX(949), ({ 0.0; undefined; }), TX(950)}); element(t108734, Jmod(e_53438, 3.0)); })); t108729->put(NM(104), Value(Jmod(e_53438, 3.0))); Value{t108729}; })}; invoke(t108725, NM(157), SITE(71958), t108726, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 15114
Value w7918(const Call& c) { Globals& G = *now_; (void)c;   const Value i_53608 = c.fn->held_()[0]; const Value K_53607 = c.fn->held_()[1]; const double w_53618 = num(c.fn->held_()[2]); const double h4_53617 = num(c.fn->held_()[3]);  Value a2_53639 = c[0]; 
return Value(({ double t109313 = f7915(a2_53639, K_53607, i_53608, w_53618); Jmax(t109313, ({ double t109312 = f7914(a2_53639, h4_53617, i_53608); (t109312 + ({ double t109311 = (11.0 + (7.0 * std::fabs(num(({ const Value t109310[] = {get(i_53608, NM(137), SITE(72346)), Value(9.0), Value((num(a2_53639) * 9.0))}; call(G.noise_261, undefined, t109310, uint32_t(3)); }))))); (t109311 * (1.0 - (num(a2_53639) * num(a2_53639)))); })); })); }));
}
// function 18150
Value w8120(const Call& c) { (void)c;   const Value c2_55200 = c.fn->held_()[0];  const Value t113950 = listOf(c[0]); Value x_55205 = element(t113950, 0.0); Value y_55206 = element(t113950, 1.0); Value e_55207 = c[1]; 
return ({ const Value t113951 = c2_55200; const Value t113952 = element(t113951, (truthy(e_55207) ? TX(116) : TX(117))); ({ const Value t113953[] = {x_55205, y_55206}; call(t113952, t113951, t113953, uint32_t(2)); }); });
}
// panes 18164
Value w8123(const Call& c) { (void)c;     Value c2_55215 = c[0]; Value walls2_55216 = c[1]; Value X_55217 = c[2]; Value Y_55218 = c[3]; Value m3_55219 = c[4]; Value dim15_55220 = c[5]; Value t113959 = c[6]; if (t113959.undef()) t113959 = Value(true); Value barns_55221 = t113959; 
Value pane10_55222 = Value(array()); Value gate3_55223 = Value(array());
(void)({ const Value t113960 = walls2_55216; ({ const Value t113961[] = {Value(function(w8124, "", 2, {barns_55221, gate3_55223, pane10_55222}, 2))}; invoke(t113960, NM(21), SITE(75398), t113961, uint32_t(1)); }); });
for (Walk t113962(listed({listed({pane10_55222, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_55223, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t113962.next();) { const Value t113963 = listOf(t113962.now()); Value l_55235 = element(t113963, 0.0); Value q2_55236 = element(t113963, 1.0);
{
(void)({ const Value t113964 = c2_55215; invoke(t113964, NM(180), SITE(75399), nullptr, uint32_t(0)); });
for (Walk t113965(l_55235); t113965.next();) { const Value t113966 = listOf(t113965.now()); Value a2_55237 = element(t113966, 0.0); Value b_55238 = element(t113966, 1.0); Value w_55239 = element(t113966, 2.0); Value H6_55240 = element(t113966, 3.0);
(void)({ const Value t113967 = c2_55215; ({ const Value t113968[] = {({ const Value t113969[] = {a2_55237}; call(X_55217, undefined, t113969, uint32_t(1)); }), ({ const Value t113970[] = {add(b_55238, H6_55240)}; call(Y_55218, undefined, t113970, uint32_t(1)); }), Value((num(w_55239) * num(m3_55219))), Value((num(H6_55240) * num(m3_55219)))}; invoke(t113967, NM(245), SITE(75400), t113968, uint32_t(4)); }); });
}
(void)({ const Value t113972 = ({ const Value t113971[] = {q2_55236}; call(dim15_55220, undefined, t113971, uint32_t(1)); }); set(c2_55215, NM(27), t113972, SITE(75401)); t113972; });
(void)({ const Value t113973 = c2_55215; invoke(t113973, NM(182), SITE(75402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 18823
Value w8166(const Call& c) { (void)c;     Value e_55359 = c[0]; 
return Value((less(get(e_55359, NM(359), SITE(75593)), Value(255.0), 1) && less(get(e_55359, NM(359), SITE(75594)), Value(290.0), 0)));
}
// stripes 19126
Value w8180(const Call& c) { (void)c;     Value P15_55383 = c[0]; Value a2_55384 = c[1]; Value b_55385 = c[2]; Value w_55386 = c[3]; Value d_55387 = c[4]; Value h4_55388 = c[5]; Value n3_55389 = c[6]; Value q1_55390 = c[7]; Value q2_55391 = c[8]; 
{ double e_55392 = 0.0;
for (; less(Value(e_55392), n3_55389, 0); (e_55392 = (e_55392 + 1.0))) {
(void)({ const Value t114243 = P15_55383; ({ const Value t114244[] = {listed({listed({add(a2_55384, Value(((num(w_55386) * e_55392) / num(n3_55389)))), add(b_55385, h4_55388)}), listed({add(a2_55384, Value(((num(w_55386) * (e_55392 + 1.0)) / num(n3_55389)))), add(b_55385, h4_55388)}), listed({Value(({ double t114246 = (num(a2_55384) - num(d_55387)); (t114246 + (({ Value t114245 = add(w_55386, Value((2.0 * num(d_55387)))); (num(t114245) * (e_55392 + 1.0)); }) / num(n3_55389))); })), b_55385}), listed({Value(({ double t114248 = (num(a2_55384) - num(d_55387)); (t114248 + (({ Value t114247 = add(w_55386, Value((2.0 * num(d_55387)))); (num(t114247) * e_55392); }) / num(n3_55389))); })), b_55385})}), (truthy(double(i32(e_55392) & i32(1.0))) ? q1_55390 : q2_55391), Value(false)}; invoke(t114243, NM(275), SITE(75617), t114244, uint32_t(3)); }); });
} }
return undefined;
}
// function 21291
Value w8308(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56036 = c.fn->held_()[0]; const Value brand_56037 = c.fn->held_()[1];  Value P15_56038 = c[0]; Value w_56039 = c[1]; Value h4_56040 = c[2]; 
(void)({ const Value t115792 = P15_56038; ({ const Value t115793[] = {({ const Value t115794[] = {Value((-4.0)), Value((-4.0)), add(w_56039, Value(4.0)), add(h4_56040, Value(4.0))}; call(G.bx_861, undefined, t115794, uint32_t(4)); }), q2_56036}; invoke(t115792, NM(202), SITE(76508), t115793, uint32_t(2)); }); });
(void)({ const Value t115795 = P15_56038; ({ const Value t115796[] = {({ const Value t115797[] = {Value((-4.0)), Value((-4.0)), add(w_56039, Value(4.0)), add(h4_56040, Value(4.0))}; call(G.bx_861, undefined, t115797, uint32_t(4)); }), Value(0.0), h4_56040, listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.3), TX(242), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t115795, NM(266), SITE(76509), t115796, uint32_t(4)); }); });
(void)({ const Value t115798 = P15_56038; ({ const Value t115799[] = {({ const Value t115800[] = {Value(0.0), Value((num(h4_56040) * 0.47)), w_56039, Value((num(h4_56040) * 0.56))}; call(G.bx_861, undefined, t115800, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t115798, NM(202), SITE(76510), t115799, uint32_t(3)); }); });
(void)({ const Value t115801 = P15_56038; ({ const Value t115802[] = {({ const Value t115803[] = {Value(0.6), Value(0.6), Value((num(w_56039) - 0.6)), Value((num(h4_56040) - 0.6))}; call(G.bx_861, undefined, t115803, uint32_t(4)); }), Value(1.2), TX(242), Value(0.5)}; invoke(t115801, NM(204), SITE(76511), t115802, uint32_t(4)); }); });
if (truthy(brand_56037)) {
{
(void)({ const Value t115804 = P15_56038; ({ const Value t115805[] = {({ const Value t115806[] = {Value((num(w_56039) * 0.1)), Value((num(h4_56040) * 0.64)), Value((num(w_56039) * 0.44)), Value((num(h4_56040) * 0.84))}; call(G.bx_861, undefined, t115806, uint32_t(4)); }), brand_56037}; invoke(t115804, NM(202), SITE(76512), t115805, uint32_t(2)); }); });
(void)({ const Value t115807 = P15_56038; ({ const Value t115808[] = {({ const Value t115809[] = {Value((num(w_56039) * 0.56)), Value((num(h4_56040) * 0.14)), Value((num(w_56039) * 0.9)), Value((num(h4_56040) * 0.2))}; call(G.bx_861, undefined, t115809, uint32_t(4)); }), brand_56037, Value(0.8)}; invoke(t115807, NM(202), SITE(76513), t115808, uint32_t(3)); }); });
(void)({ const Value t115810 = P15_56038; ({ const Value t115811[] = {({ const Value t115812[] = {Value((num(w_56039) * 0.56)), Value((num(h4_56040) * 0.26)), Value((num(w_56039) * 0.8)), Value((num(h4_56040) * 0.32))}; call(G.bx_861, undefined, t115812, uint32_t(4)); }), brand_56037, Value(0.8)}; invoke(t115810, NM(202), SITE(76514), t115811, uint32_t(3)); }); });
}
}
for (Walk t115813(listed({Value(0.27), Value(0.73)})); t115813.next();) { Value x_56041 = t115813.now();
(void)({ const Value t115814 = P15_56038; ({ const Value t115815[] = {glue({TX(260), Value((num(w_56039) * num(x_56041))), TX(6763), Value((num(w_56039) * num(x_56041))), TX(1), add(h4_56040, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t115814, NM(204), SITE(76515), t115815, uint32_t(4)); }); });
}
return undefined;
}
// side 21349
Value w8319(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56089 = c[0]; Value w_56090 = c[1]; Value h4_56091 = c[2]; 
(void)({ const Value t115888 = P15_56089; ({ const Value t115889[] = {({ const Value t115890[] = {Value((-4.0)), Value((-4.0)), add(w_56090, Value(4.0)), add(h4_56091, Value(4.0))}; call(G.bx_861, undefined, t115890, uint32_t(4)); }), listed({Value(70.0), Value(54.0), Value(38.0)})}; invoke(t115888, NM(202), SITE(76538), t115889, uint32_t(2)); }); });
Value d_56092 = glue({TX(6770)});
(void)({ const Value t115891 = P15_56089; ({ const Value t115892[] = {d_56092, G.HOG_869}; invoke(t115891, NM(202), SITE(76539), t115892, uint32_t(2)); }); });
(void)({ const Value t115893 = P15_56089; ({ const Value t115894[] = {d_56092, Value(8.0), Value(46.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t115893, NM(266), SITE(76540), t115894, uint32_t(4)); }); });
(void)({ const Value t115895 = P15_56089; ({ const Value t115896[] = {TX(6771), listed({Value(190.0), Value(124.0), Value(116.0)})}; invoke(t115895, NM(202), SITE(76541), t115896, uint32_t(2)); }); });
(void)({ const Value t115897 = P15_56089; ({ const Value t115898[] = {({ const Value t115899[] = {Value(67.0), Value(28.0), Value(1.4)}; call(G.ov_862, undefined, t115899, uint32_t(3)); }), TX(242)}; invoke(t115897, NM(202), SITE(76542), t115898, uint32_t(2)); }); });
(void)({ const Value t115900[] = {P15_56089, w_56090, h4_56091, Value(9.0)}; call(G.bars_868, undefined, t115900, uint32_t(4)); });
return undefined;
}
// rush 28751
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value o_56734 = c[0]; 
return (equal(get(o_56734, NM(164), SITE(77165)), TX(1278)) ? Value(24.0) : add(Value(20.0), ({ Value t117142 = G.PASS2_1057; element(t117142, ({ const Value t117141[] = {o_56734}; call(G.classOf_1056, undefined, t117141, uint32_t(1)); })); })));
}
// rnd 29335
Value w8548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117513 = get(self, NM(562), SITE(77581)); invoke(t117513, NM(1305), SITE(77582), nullptr, uint32_t(0)); });
}
// function 29516
Value w8565(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_56948 = c.fn->held_()[0]; const Value e_56947 = c.fn->held_()[1]; const Value S37_56946 = c.fn->held_()[2];  Value o_56972 = c[0]; 
(void)({ const Value t117841 = self; ({ const Value t117842[] = {o_56972, k0_56948, e_56947, S37_56946}; invoke(t117841, NM(1481), SITE(77903), t117842, uint32_t(4)); }); });
(void)({ const Value t117843 = TX(6889); set(o_56972, NM(765), t117843, SITE(77904)); t117843; });
(void)({ const bool t117844 = true; set(o_56972, NM(2769), Value(t117844), SITE(77905)); t117844; });
return undefined;
}
// ahead 29818
Value w8604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57130 = c[0]; Value s2_57131 = c[1]; Value v_57132 = c[2]; Value st4_57133 = c[3]; Value open11_57134 = c[4]; Value time_57135 = c[5]; 
Value T5_57136 = get(self, NM(562), SITE(78398)); Value l_57137 = get(T5_57136, NM(204), SITE(78399));
Value hit3_57138 = null; double gap3_57139 = 0.0; double half6_57140 = 0.0;
for (Walk t118285(l_57137); t118285.next();) { Value o_57144 = t118285.now();
if ((((less(get(o_57144, NM(145), SITE(78400)), Value(0.0), 1) && !truthy(get(o_57144, NM(553), SITE(78401)))) && less(get(o_57144, NM(54), SITE(78402)), Value(0.7), 0)) && less(v_57132, add(get(o_57144, NM(188), SITE(78403)), Value(0.6)), 1))) {
{
double h4_57145 = (num(({ Value t118286 = get(o_57144, NM(59), SITE(78404)); add(t118286, get(T5_57136, NM(59), SITE(78405))); })) / 2.0); double g_57146 = ((num(get(o_57144, NM(78), SITE(78406))) - num(s2_57131)) - h4_57145);
if ((((g_57146 > ((-2.0) * h4_57145)) && (g_57146 < Jmax(16.0, ((num(v_57132) - num(get(o_57144, NM(188), SITE(78407)))) * 4.0)))) && (!truthy(hit3_57138) || (g_57146 < gap3_57139)))) {
{
(void)(hit3_57138 = o_57144);
(void)(gap3_57139 = g_57146);
(void)(half6_57140 = h4_57145);
}
}
}
}
}
if (truthy(get(self, NM(1183), SITE(78408)))) {
{
Value c2_57147 = get(self, NM(1183), SITE(78409)); Value o_57148 = get(c2_57147, NM(143), SITE(78410));
if (truthy(({ const bool t118293 = ((!truthy(({ const Value t118287 = l_57137; ({ const Value t118288[] = {o_57148}; invoke(t118287, NM(306), SITE(78411), t118288, uint32_t(1)); }); })) || ({ Value t118289 = get(o_57148, NM(78), SITE(78412)); less(t118289, Value((num(s2_57131) - 25.0)), 0); })) || less(time_57135, add(get(c2_57147, NM(1175), SITE(78413)), Value(3.0)), 1)); t118293 ? Value(t118293) : ({ const Value t118292 = get(c2_57147, NM(1002), SITE(78414)); !truthy(t118292) ? t118292 : Value(!truthy(({ const Value t118290 = l_57137; ({ const Value t118291[] = {get(c2_57147, NM(1002), SITE(78415))}; invoke(t118290, NM(306), SITE(78416), t118291, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t118294 = null; set(self, NM(1183), t118294, SITE(78417)); t118294; });
(void)({ const Value t118295 = ({ 0.0; undefined; }); set(o_57148, NM(2810), t118295, SITE(78418)); t118295; });
if (truthy(get(c2_57147, NM(2544), SITE(78419)))) {
(void)({ const double t118296 = 0.0; set(get(c2_57147, NM(2544), SITE(78420)), NM(2811), Value(t118296), SITE(78421)); t118296; });
}
}
} else {
{
double r_57149 = (num(get(c2_57147, NM(1175), SITE(78422))) - num(time_57135)); double d_57150 = ({ double t118298 = (num(get(o_57148, NM(78), SITE(78423))) - num(s2_57131)); (t118298 - (num(({ Value t118297 = get(o_57148, NM(59), SITE(78424)); add(t118297, get(T5_57136, NM(59), SITE(78425))); })) / 2.0)); });
if ((r_57149 > 0.8)) {
{
(void)({ const Value t118301 = ({ const Value t118299[] = {Value(((d_57150 / r_57149) - num(v_57132))), Value((num(get(c2_57147, NM(188), SITE(78426))) * 0.72)), Value(({ Value t118300 = get(c2_57147, NM(13), SITE(78427)); Jmin(num(t118300), (num(get(c2_57147, NM(188), SITE(78428))) * 1.25)); }))}; call(G.clamp4_256, undefined, t118299, uint32_t(3)); }); set(o_57148, NM(2810), t118301, SITE(78429)); t118301; });
if (truthy(get(c2_57147, NM(2544), SITE(78430)))) {
(void)({ Value t118304 = get(c2_57147, NM(2544), SITE(78433)); ({ const Value t118303 = ({ Value t118302 = get(o_57148, NM(2810), SITE(78431)); add(t118302, get(c2_57147, NM(2812), SITE(78432))); }); set(t118304, NM(2810), t118303, SITE(78434)); t118303; }); });
}
}
}
}
}
if (truthy(get(self, NM(1183), SITE(78435)))) {
return undefined;
}
}
}
double rel_57141 = (truthy(hit3_57138) ? (num(v_57132) - num(get(hit3_57138, NM(188), SITE(78436)))) : 0.0); Value tail3_57142 = (truthy(hit3_57138) ? ({ const Value t118305 = self; ({ const Value t118306[] = {Value(gap3_57139), Value(half6_57140), Value(rel_57141)}; invoke(t118305, NM(665), SITE(78437), t118306, uint32_t(3)); }); }) : Value(0.0)); Value busy3_57143 = ({ const Value t118307 = hit3_57138; !truthy(t118307) ? t118307 : Value(((gap3_57139 < (rel_57141 * 3.6)) || less(get(T5_57136, NM(581), SITE(78438)), Value(0.1), 1))); });
if (truthy(busy3_57143)) {
{
Value due2_57151 = ({ const Value t118313 = ({ const Value t118312 = ({ const Value t118311 = ({ const Value t118310 = ({ const Value t118309 = ({ const Value t118308 = open11_57134; !truthy(t118308) ? t118308 : Value(less(get(self, NM(526), SITE(78439)), Value(0.0), 0)); }); !truthy(t118309) ? t118309 : Value(equal(get(T5_57136, NM(564), SITE(78440)), Value(1.0))); }); !truthy(t118310) ? t118310 : Value(less(get(T5_57136, NM(581), SITE(78441)), Value(0.6), 0)); }); !truthy(t118311) ? t118311 : Value((rel_57141 > 2.5)); }); !truthy(t118312) ? t118312 : Value(less(tail3_57142, Value(9.0), 0)); }); !truthy(t118313) ? t118313 : Value(less(tail3_57142, Value(1.0), 1)); });
if (truthy(due2_57151)) {
{
Value p_57152 = ({ const Value t118314 = get(T5_57136, NM(111), SITE(78442)); ({ const Value t118315[] = {add(s2_57131, Value(60.0))}; invoke(t118314, NM(54), SITE(78443), t118315, uint32_t(1)); }); }); bool three_57153 = less(({ const Value t118316 = self; invoke(t118316, NM(1305), SITE(78444), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t118317 = self; ({ const Value t118318[] = {s2_57131, v_57132, st4_57133, hit3_57138, tail3_57142, Value(three_57153)}; invoke(t118317, NM(1530), SITE(78445), t118318, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_57152; undefined; });
}
}
{ double i_57154 = (num(lengthOf(l_57137, SITE(78446))) - 1.0);
for (; (i_57154 >= 0.0); (i_57154 = (i_57154 - 1.0))) {
{
Value o_57155 = element(l_57137, i_57154); double d_57156 = (num(get(o_57155, NM(78), SITE(78447))) - num(s2_57131));
if ((((((less(get(o_57155, NM(145), SITE(78448)), Value(0.0), 0) && !truthy(get(o_57155, NM(553), SITE(78449)))) && !truthy(get(o_57155, NM(169), SITE(78450)))) && !truthy(get(o_57155, NM(743), SITE(78451)))) && (d_57156 > ({ double t118320 = G.FAR_1114; (t118320 + (num(v_57132) * 0.3)); }))) && ({ double t118321 = (d_57156 / num(add(v_57132, get(o_57155, NM(188), SITE(78452))))); less(Value(t118321), add(tail3_57142, Value(1.6)), 0); }))) {
(void)({ const Value t118322 = l_57137; ({ const Value t118323[] = {Value(i_57154), Value(1.0)}; invoke(t118322, NM(344), SITE(78453), t118323, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t118329 = ({ const Value t118326 = ({ const Value t118325 = ({ const Value t118324 = open11_57134; !truthy(t118324) ? t118324 : Value(less(get(self, NM(1469), SITE(78454)), Value(0.0), 0)); }); !truthy(t118325) ? t118325 : Value(less(get(T5_57136, NM(581), SITE(78455)), Value(0.1), 0)); }); !truthy(t118326) ? t118326 : Value(less(get(T5_57136, NM(581), SITE(78456)), Value((-0.1)), 1)); }); !truthy(t118329) ? t118329 : Value(!truthy(({ const Value t118327 = l_57137; ({ const Value t118328[] = {Value(function(w8605, "", 1, {s2_57131, v_57132}, 2))}; invoke(t118327, NM(56), SITE(78457), t118328, uint32_t(1)); }); }))); }))) {
(void)({ const Value t118330 = self; ({ const Value t118331[] = {s2_57131, v_57132, st4_57133}; invoke(t118330, NM(2813), SITE(78458), t118331, uint32_t(3)); }); });
}
}
return undefined;
}
// steer 31859
Value w8798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58194 = c[0]; Value to2_58195 = c[1]; Value on13_58196 = c[2]; Value dt_58197 = c[3]; Value rate_58198 = c[4]; Value sharp_58199 = c[5]; 
if (truthy(({ const Value t121129 = ({ const Value t121126[] = {o_58194}; call(G.two2_845, undefined, t121126, uint32_t(1)); }); !truthy(t121129) ? t121129 : Value(({ Value t121128 = get(o_58194, NM(188), SITE(81293)); less(t121128, ({ const Value t121127[] = {o_58194}; call(G.walk_851, undefined, t121127, uint32_t(1)); }), 0); })); }))) {
(void)f487(o_58194, dt_58197);
} else {
if (truthy(({ const Value t121130[] = {o_58194}; call(G.two2_845, undefined, t121130, uint32_t(1)); }))) {
{
double k2_58209 = (equal(sharp_58199, Value(2.0)) ? 2.0 : (truthy(sharp_58199) ? 1.0 : 0.0));
return ({ Value t121137 = (truthy(on13_58196) ? to2_58195 : ({ 0.0; undefined; })); double t121138 = ({ double t121135 = ({ Value t121133 = ({ const Value t121131[] = {o_58194, Value(k2_58209)}; call(G.sway_1141, undefined, t121131, uint32_t(2)); }); (num(t121133) * num(({ const Value t121132 = get(get(get(self, NM(681), SITE(81294)), NM(766), SITE(81295)), NM(799), SITE(81296)); truthy(t121132) ? t121132 : Value(1.0); }))); }); (t121135 * num(((k2_58209 == 2.0) ? ({ const Value t121134 = get(get(self, NM(681), SITE(81297)), NM(766), SITE(81298)); invoke(t121134, NM(2829), SITE(81299), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f486(o_58194, t121137, t121138, Jmin(num(rate_58198), num(({ const Value t121136[] = {o_58194}; call(G.slide_1142, undefined, t121136, uint32_t(1)); }))), Value(k2_58209), dt_58197); });
}
}
}
double d_58200 = (truthy(on13_58196) ? (num(to2_58195) - num(get(o_58194, NM(54), SITE(81300)))) : 0.0); double k_58201 = (equal(sharp_58199, Value(2.0)) ? 2.0 : (truthy(sharp_58199) ? 1.0 : 0.0)); bool back5_58202 = ((std::fabs(num(({ const Value t121139 = get(o_58194, NM(557), SITE(81301)); truthy(t121139) ? t121139 : Value(0.0); }))) > 0.1) && ((num(get(o_58194, NM(557), SITE(81302))) * d_58200) < 0.0));
if (!back5_58202) {
(void)({ const double t121142 = ((std::fabs(num(({ const Value t121141 = get(o_58194, NM(557), SITE(81304)); truthy(t121141) ? t121141 : Value(0.0); }))) < 0.05) ? k_58201 : Jmax(k_58201, num(({ const Value t121140 = get(o_58194, NM(1344), SITE(81303)); truthy(t121140) ? t121140 : Value(0.0); })))); set(o_58194, NM(1344), Value(t121142), SITE(81305)); t121142; });
}
double acc_58203 = (equal(get(o_58194, NM(2875), SITE(81315)), Value(1.0)) ? 0.5 : ({ double t121149 = ({ Value t121146 = ({ const Value t121143[] = {o_58194, Value((back5_58202 ? Jmax(k_58201, num(({ const Value t121144 = get(o_58194, NM(1344), SITE(81306)); truthy(t121144) ? t121144 : Value(0.0); }))) : k_58201))}; call(G.sway_1141, undefined, t121143, uint32_t(2)); }); (num(t121146) * num(({ const Value t121145 = get(get(get(self, NM(681), SITE(81307)), NM(766), SITE(81308)), NM(799), SITE(81309)); truthy(t121145) ? t121145 : Value(1.0); }))); }); (t121149 * num((((k_58201 == 2.0) || (equal(get(o_58194, NM(1344), SITE(81313)), Value(2.0)) && (std::fabs(num(({ const Value t121148 = get(o_58194, NM(557), SITE(81314)); truthy(t121148) ? t121148 : Value(0.0); }))) > 0.1))) ? ({ const Value t121147 = get(get(self, NM(681), SITE(81310)), NM(766), SITE(81311)); invoke(t121147, NM(2829), SITE(81312), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_58204 = (equal(get(o_58194, NM(2875), SITE(81317)), Value(1.0)) ? ({ double t121150 = G.LOCK_1171; (t121150 * num(get(o_58194, NM(188), SITE(81316)))); }) : Jmin(num(rate_58198), num(({ const Value t121151[] = {o_58194}; call(G.slide_1142, undefined, t121151, uint32_t(1)); })))); Value u_58205 = ({ const Value t121152[] = {Value((Jsign(d_58200) * Jmin((4.0 * std::fabs(d_58200)), std::sqrt(((2.1 * acc_58203) * std::fabs(d_58200)))))), Value((-top3_58204)), Value(top3_58204)}; call(G.clamp4_256, undefined, t121152, uint32_t(3)); }); Value V5_58206 = ({ const Value t121153 = get(o_58194, NM(557), SITE(81318)); truthy(t121153) ? t121153 : Value(0.0); }); double a2_58207 = ((acc_58203 * (((std::fabs(num(u_58205)) < std::fabs(num(V5_58206))) || ((num(u_58205) * num(V5_58206)) < 0.0)) ? G.FIRMER_1140 : 1.0)) * num(dt_58197));
(void)({ const Value t121155 = add(V5_58206, ({ const Value t121154[] = {Value((num(u_58205) - num(V5_58206))), Value((-a2_58207)), Value(a2_58207)}; call(G.clamp4_256, undefined, t121154, uint32_t(3)); })); set(o_58194, NM(557), t121155, SITE(81319)); t121155; });
Value n3_58208 = ({ Value t121156 = get(o_58194, NM(54), SITE(81320)); add(t121156, Value((num(get(o_58194, NM(557), SITE(81321))) * num(dt_58197)))); });
if (truthy(({ const Value t121158 = ({ const Value t121157 = on13_58196; !truthy(t121157) ? t121157 : Value((((num(to2_58195) - num(n3_58208)) * d_58200) <= 0.0)); }); !truthy(t121158) ? t121158 : Value((std::fabs(num(get(o_58194, NM(557), SITE(81322)))) < 0.06)); }))) {
{
(void)({ const Value t121159 = to2_58195; set(o_58194, NM(54), t121159, SITE(81323)); t121159; });
(void)({ const double t121160 = 0.0; set(o_58194, NM(557), Value(t121160), SITE(81324)); t121160; });
}
} else {
(void)({ const Value t121161 = n3_58208; set(o_58194, NM(54), t121161, SITE(81325)); t121161; });
}
return undefined;
}
// fiddle 33165
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value t_58635 = c[0]; 
return made(SHAPE(1460), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t122682[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122682, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t122683[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122683, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t122684[] = {Value((num(t_58635) * 4.0))}; call(G.sin2_1192, undefined, t122684, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t122685[] = {Value(0.0), ({ const Value t122686[] = {Value((num(t_58635) * 8.0))}; call(G.sin2_1192, undefined, t122686, uint32_t(1)); })}; call(G.max2_1195, undefined, t122685, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// balance 33249
Value w8940(const Call& c) { Globals& G = *now_; (void)c;     Value t_58696 = c[0]; 
return made(SHAPE(934), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t122787[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122787, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t122788[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122788, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t122789[] = {Value((num(t_58696) * 3.0))}; call(G.sin2_1192, undefined, t122789, uint32_t(1)); })))), Value(0.88)});
}
// v 38484
double f9151(double u_59508, double t_59498, Value n3_59505) { 
return (0.1 * std::sin(num(add(Value((t_59498 + (u_59508 * 2.4))), n3_59505))));
}
// function 38495
Value w9154(const Call& c) { (void)c;   const Value q2_59504 = c.fn->held_()[0]; const Value B13_59481 = c.fn->held_()[1]; const Value x_59503 = c.fn->held_()[2]; const double w_59497 = num(c.fn->held_()[3]); const Value P15_59483 = c.fn->held_()[4]; const double t_59498 = num(c.fn->held_()[5]); const Value n3_59505 = c.fn->held_()[6];  Value c2_59516 = c[0]; Value e_59517 = c[1]; 
double h4_59518 = (1.2 / num(lengthOf(q2_59504, SITE(84320)))); double y_59519 = (7.25 - (h4_59518 * num(add(e_59517, Value(1.0)))));
(void)f9152(0.0, 0.9, y_59519, (y_59519 + h4_59518), c2_59516, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.9, 1.8, y_59519, (y_59519 + h4_59518), c2_59516, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
return undefined;
}
// glow 39027
Value w9184(const Call& c) { (void)c;   const Value css12_59693 = c.fn->held_()[0]; const Value L3_59695 = c.fn->held_()[1];  Value t125193 = c[0]; if (t125193.undef()) t125193 = Value(1.0); Value al_59699 = t125193; 
return ({ const Value t125194[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L3_59695, NM(224), SITE(84565))))) * num(al_59699)))}; call(css12_59693, undefined, t125194, uint32_t(2)); });
}
// r 39268
Value w9202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t125478[] = {get(get(self, NM(4), SITE(84708)), NM(137), SITE(84709)), Value(1450.0), ({ const Value t125482 = ({ Value t125480; t125480 = ({ const Value t125481 = get(self, NM(141), SITE(84710)); if (t125481.none()) goto L125479; get(t125481, NM(137), SITE(84711)); }); L125479: t125480; }); truthy(t125482) ? t125482 : Value(0.0); }), Value(({ const Value t125483 = self; const Value t125485 = get(t125483, NM(146), SITE(84712)); const double t125486 = (num(t125485) + 1.0); set(t125483, NM(146), Value(t125486), SITE(84713)); t125486; }))}; call(G.hash_260, undefined, t125478, uint32_t(4)); });
}
// behind 39579
Value w9239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59946 = c[0]; Value i_59947 = c[1]; Value things21_59948 = c[2]; Value m3_59949 = c[3]; 
Value b_59950 = ({ const Value t126149 = self; ({ const Value t126150[] = {g_59946, i_59947, m3_59949}; invoke(t126149, NM(727), SITE(85454), t126150, uint32_t(3)); }); });
return Value(!truthy(({ const Value t126151 = things21_59948; ({ const Value t126152[] = {Value(function(w9240, "", 1, {b_59950}, 2))}; invoke(t126151, NM(56), SITE(85455), t126152, uint32_t(1)); }); })));
}
// function 45112
static Sleeper g9412(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60441 = c[0]; 
(void)({ const Value t128989 = S37_60441; ({ const Value t128990[] = {TX(1271), get(S37_60441, NM(7), SITE(87504)), add(get(S37_60441, NM(139), SITE(87505)), Value(0.05)), made(SHAPE(238), {TX(6991)})}; invoke(t128989, NM(684), SITE(87506), t128990, uint32_t(4)); }); });
Value a2_60442 = ({ const Value t128991 = S37_60441; ({ const Value t128992[] = {TX(1008), TX(13)}; invoke(t128991, NM(1064), SITE(87507), t128992, uint32_t(2)); }); }); Value b_60443 = ({ const Value t128993 = S37_60441; ({ const Value t128994[] = {TX(1008), TX(13)}; invoke(t128993, NM(1064), SITE(87508), t128994, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128995 = S37_60441; ({ const Value t128996[] = {({ const Value t128997 = a2_60442; ({ const Value t128998[] = {Value((num(get(S37_60441, NM(7), SITE(87509))) - 0.7)), get(S37_60441, NM(139), SITE(87510))}; invoke(t128997, NM(1062), SITE(87511), t128998, uint32_t(2)); }); }), ({ const Value t128999 = b_60443; ({ const Value t129000[] = {add(get(S37_60441, NM(7), SITE(87512)), Value(0.9)), get(S37_60441, NM(139), SITE(87513))}; invoke(t128999, NM(1062), SITE(87514), t129000, uint32_t(2)); }); })}; invoke(t128995, NM(300), SITE(87515), t128996, uint32_t(2)); }); })});
(void)({ const Value t129002 = ({ const Value t129001 = TX(1546); set(b_60443, NM(487), t129001, SITE(87516)); t129001; }); set(a2_60442, NM(487), t129002, SITE(87517)); t129002; });
(void)({ const double t129003 = (-1.0); set(b_60443, NM(145), Value(t129003), SITE(87518)); t129003; });
(void)(co_await Each{({ const Value t129004 = S37_60441; ({ const Value t129005[] = {({ const Value t129006 = a2_60442; ({ const Value t129007[] = {TX(1546), ({ const Value t129008 = S37_60441; ({ const Value t129009[] = {Value(20.0), Value(45.0)}; invoke(t129008, NM(146), SITE(87519), t129009, uint32_t(2)); }); })}; invoke(t129006, NM(1066), SITE(87520), t129007, uint32_t(2)); }); }), ({ const Value t129010 = b_60443; ({ const Value t129011[] = {TX(1546), Value(20.0)}; invoke(t129010, NM(1066), SITE(87521), t129011, uint32_t(2)); }); })}; invoke(t129004, NM(300), SITE(87522), t129005, uint32_t(2)); }); })});
(void)({ const double t129012 = 0.0; set(a2_60442, NM(487), Value(t129012), SITE(87523)); t129012; });
(void)(co_await Each{({ const Value t129013 = a2_60442; ({ const Value t129014[] = {TX(955), Value(1.4)}; invoke(t129013, NM(1066), SITE(87524), t129014, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129015 = a2_60442; ({ const Value t129016[] = {TX(800), Value(3.0)}; invoke(t129015, NM(1066), SITE(87525), t129016, uint32_t(2)); }); })});
(void)({ const double t129017 = 0.0; set(b_60443, NM(487), Value(t129017), SITE(87526)); t129017; });
(void)(co_await Each{({ const Value t129018 = S37_60441; ({ const Value t129019[] = {({ const Value t129020 = a2_60442; ({ const Value t129021[] = {Value(1.0)}; invoke(t129020, NM(581), SITE(87527), t129021, uint32_t(1)); }); }), ({ const Value t129022 = b_60443; ({ const Value t129023[] = {Value(1.0)}; invoke(t129022, NM(581), SITE(87528), t129023, uint32_t(1)); }); })}; invoke(t129018, NM(300), SITE(87529), t129019, uint32_t(2)); }); })});
co_return undefined;
}
Value w9412(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9412(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 45565
Value w9418(const Call& c) { (void)c;     Value r_60460 = c[0]; Value f3_60461 = c[1]; Value H6_60462 = c[2]; Value T5_60463 = c[3]; Value t129102 = c[4]; if (t129102.undef()) t129102 = Value(0.08); Value g_60464 = t129102; 
return listed({listed({Value((num(r_60460) - num(g_60464))), H6_60462, T5_60463}), listed({r_60460, H6_60462, T5_60463}), listed({Value((num(f3_60461) - num(g_60464))), H6_60462, T5_60463}), listed({f3_60461, H6_60462, T5_60463})});
}
// play 46533
Value w9502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60763 = c[0]; Value spot6_60764 = c[1]; 
Value S37_60765 = ({ const Value t130137[] = {self, p_60763, spot6_60764}; construct(G.Scene_1546, t130137, uint32_t(3)); });
(void)({ const Value t130138 = self; ({ const Value t130139[] = {S37_60765, ({ const Value t130140 = p_60763; ({ const Value t130141[] = {S37_60765}; invoke(t130140, NM(1037), SITE(88526), t130141, uint32_t(1)); }); })}; invoke(t130138, NM(362), SITE(88527), t130139, uint32_t(2)); }); });
return S37_60765;
}
// function 46588
Value w9514(const Call& c) { (void)c;     Value S37_60786 = c[0]; 
return Value(!truthy(get(get(S37_60786, NM(1037), SITE(88613)), NM(125), SITE(88614))));
}
// function 46655
Value w9526(const Call& c) { (void)c;     Value S37_60824 = c[0]; 
return Value(less(get(get(S37_60824, NM(1037), SITE(88707)), NM(158), SITE(88708)), Value(1.0), 1));
}
// outside 46889
Value w9586(const Call& c) { (void)c;     Value K_61025 = c[0]; Value a2_61026 = c[1]; 
return Value(((equal(get(get(get(K_61025, NM(150), SITE(89154)), NM(79), SITE(89155)), NM(50), SITE(89156)), TX(64)) && !truthy(get(a2_61026, NM(458), SITE(89157)))) && !truthy(({ Value t130807; t130807 = ({ const Value t130809 = ({ const Value t130808 = get(K_61025, NM(1015), SITE(89158)); if (t130808.none()) goto L130806; get(t130808, NM(577), SITE(89159)); }); if (t130809.none()) goto L130806; get(t130809, NM(522), SITE(89160)); }); L130806: t130807; }))));
}
// packet 47015
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value K_61086 = c[0]; Value a2_61087 = c[1]; Value x_61088 = c[2]; Value y_61089 = c[3]; Value m3_61090 = c[4]; Value t_61091 = c[5]; Value line9_61092 = c[6]; 
Value P15_61093 = ({ const Value t130900[] = {K_61086, a2_61087, x_61088, y_61089, m3_61090, line9_61092}; call(G.pen2_1554, undefined, t130900, uint32_t(6)); });
(void)({ const Value t130901 = P15_61093; ({ const Value t130902[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t130903[] = {({ const Value t130904 = get(a2_61087, NM(171), SITE(89217)); truthy(t130904) ? t130904 : TX(1601); })}; call(t_61091, undefined, t130903, uint32_t(1)); })}; invoke(t130901, NM(113), SITE(89218), t130902, uint32_t(5)); }); });
(void)({ const Value t130905 = P15_61093; ({ const Value t130906[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t130907[] = {TX(672)}; call(t_61091, undefined, t130907, uint32_t(1)); }), Value(false)}; invoke(t130905, NM(113), SITE(89219), t130906, uint32_t(6)); }); });
(void)({ const Value t130908 = P15_61093; ({ const Value t130909[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t130910[] = {TX(672)}; call(t_61091, undefined, t130910, uint32_t(1)); }), Value(0.014)}; invoke(t130908, NM(49), SITE(89220), t130909, uint32_t(3)); }); });
return undefined;
}
// covered 47052
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_61131 = c[0]; Value a2_61132 = c[1]; Value x_61133 = c[2]; Value y_61134 = c[3]; Value m3_61135 = c[4]; Value t_61136 = c[5]; Value line9_61137 = c[6]; 
Value P15_61138 = ({ const Value t130967[] = {K_61131, a2_61132, x_61133, y_61134, m3_61135, line9_61137}; call(G.pen2_1554, undefined, t130967, uint32_t(6)); }); double u_61139 = (truthy(get(a2_61132, NM(225), SITE(89239))) ? 0.75 : 0.22);
(void)({ const Value t130968 = P15_61138; ({ const Value t130969[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(7032), ({ const Value t130970 = Value((u_61139 * 0.3)); ({ const Value t130971[] = {Value(3.0)}; invoke(t130970, NM(195), SITE(89240), t130971, uint32_t(1)); }); }), TX(22)})}; invoke(t130968, NM(278), SITE(89241), t130969, uint32_t(5)); }); });
(void)({ const Value t130972 = P15_61138; ({ const Value t130973[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t130974[] = {TX(7033)}; call(t_61136, undefined, t130974, uint32_t(1)); })}; invoke(t130972, NM(307), SITE(89242), t130973, uint32_t(2)); }); });
(void)({ const Value t130975 = P15_61138; ({ const Value t130976[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t130977[] = {TX(7034)}; call(t_61136, undefined, t130977, uint32_t(1)); }), Value(0.02)}; invoke(t130975, NM(49), SITE(89243), t130976, uint32_t(3)); }); });
(void)({ const Value t130978 = P15_61138; ({ const Value t130979[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t130980[] = {TX(7034)}; call(t_61136, undefined, t130980, uint32_t(1)); }), Value(0.02)}; invoke(t130978, NM(49), SITE(89244), t130979, uint32_t(3)); }); });
(void)({ const Value t130981 = P15_61138; ({ const Value t130982[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(7035), ({ const Value t130983 = Value(u_61139); ({ const Value t130984[] = {Value(2.0)}; invoke(t130983, NM(195), SITE(89245), t130984, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t130981, NM(49), SITE(89246), t130982, uint32_t(3)); }); });
return undefined;
}
// cart 47256
Value w9646(const Call& c) { Globals& G = *now_; (void)c;     Value K_61449 = c[0]; Value a2_61450 = c[1]; Value x_61451 = c[2]; Value y_61452 = c[3]; Value m3_61453 = c[4]; Value t_61454 = c[5]; Value line9_61455 = c[6]; 
Value P15_61456 = ({ const Value t131350[] = {K_61449, a2_61450, x_61451, y_61452, m3_61453, line9_61455}; call(G.pen2_1554, undefined, t131350, uint32_t(6)); }); Value q2_61457 = ({ const Value t131351[] = {({ const Value t131352 = get(a2_61450, NM(171), SITE(89404)); truthy(t131352) ? t131352 : TX(1161); })}; call(t_61454, undefined, t131351, uint32_t(1)); });
(void)({ const Value t131353[] = {P15_61456, t_61454, Value((-0.6)), Value(0.24)}; call(G.wheel3_1555, undefined, t131353, uint32_t(4)); });
(void)({ const Value t131354[] = {P15_61456, t_61454, Value(0.6), Value(0.24)}; call(G.wheel3_1555, undefined, t131354, uint32_t(4)); });
(void)({ const Value t131355 = P15_61456; ({ const Value t131356[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t131357[] = {TX(735)}; call(t_61454, undefined, t131357, uint32_t(1)); })}; invoke(t131355, NM(113), SITE(89405), t131356, uint32_t(5)); }); });
(void)({ const Value t131358 = P15_61456; ({ const Value t131359[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_61457, Value(false)}; invoke(t131358, NM(113), SITE(89406), t131359, uint32_t(6)); }); });
(void)({ const Value t131360 = P15_61456; ({ const Value t131361[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t131362[] = {TX(90)}; call(t_61454, undefined, t131362, uint32_t(1)); })}; invoke(t131360, NM(49), SITE(89407), t131361, uint32_t(2)); }); });
(void)({ const Value t131363 = P15_61456; ({ const Value t131364[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t131365[] = {TX(90)}; call(t_61454, undefined, t131365, uint32_t(1)); })}; invoke(t131363, NM(49), SITE(89408), t131364, uint32_t(2)); }); });
(void)({ const Value t131366 = P15_61456; ({ const Value t131367[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_61457}; invoke(t131366, NM(307), SITE(89409), t131367, uint32_t(2)); }); });
{ double i_61458 = 0.0;
for (; (i_61458 < 4.0); (i_61458 = (i_61458 + 1.0))) {
(void)({ const Value t131369 = P15_61456; ({ const Value t131370[] = {Value(((-0.92) + (i_61458 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t131371[] = {TX(1325)}; call(t_61454, undefined, t131371, uint32_t(1)); }), Value(false)}; invoke(t131369, NM(113), SITE(89410), t131370, uint32_t(6)); }); });
} }
{ double i_61459 = 0.0;
for (; (i_61459 < 6.0); (i_61459 = (i_61459 + 1.0))) {
(void)({ const Value t131373 = P15_61456; ({ const Value t131374[] = {Value(((-0.65) + (i_61459 * 0.22))), Value(1.0), Value(0.07), ({ const Value t131375[] = {(truthy(get(a2_61450, NM(1056), SITE(89414))) ? ({ Value t131377 = get(a2_61450, NM(1056), SITE(89411)); element(t131377, ({ double t131376 = i_61459; Jmod(t131376, num(lengthOf(get(a2_61450, NM(1056), SITE(89412)), SITE(89413)))); })); }) : ({ Value t131378 = listed({TX(737), TX(739)}); element(t131378, double(i32(i_61459) & i32(1.0))); }))}; call(t_61454, undefined, t131375, uint32_t(1)); }), Value(false)}; invoke(t131373, NM(262), SITE(89415), t131374, uint32_t(5)); }); });
} }
if (truthy(get(a2_61450, NM(1055), SITE(89416)))) {
{
(void)({ const Value t131379 = get(K_61449, NM(160), SITE(89417)); invoke(t131379, NM(35), SITE(89418), nullptr, uint32_t(0)); });
{ double i_61460 = 0.0;
for (; (i_61460 < 4.0); (i_61460 = (i_61460 + 1.0))) {
{
Value u_61461 = ({ Value t131381 = get(K_61449, NM(154), SITE(89419)); f61(t131381, 0.35, i_61460, Value(4.0), undefined); });
(void)({ Value t131383 = get(K_61449, NM(160), SITE(89420)); ({ const double t131382 = (0.28 * (1.0 - num(u_61461))); set(t131383, NM(30), Value(t131382), SITE(89421)); t131382; }); });
(void)({ const Value t131384 = P15_61456; ({ const Value t131385[] = {Value((0.1 + (0.15 * std::sin(({ double t131386 = (num(u_61461) * 6.0); (t131386 + i_61460); }))))), Value((1.1 + (num(u_61461) * 1.1))), Value((0.08 + (0.16 * num(u_61461)))), ({ const Value t131387[] = {TX(7057)}; call(t_61454, undefined, t131387, uint32_t(1)); }), Value(false)}; invoke(t131384, NM(262), SITE(89422), t131385, uint32_t(5)); }); });
}
} }
(void)({ const Value t131388 = get(K_61449, NM(160), SITE(89423)); invoke(t131388, NM(40), SITE(89424), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_61450, NM(39), SITE(89425)))) {
{
(void)({ Value t131394 = get(P15_61456, NM(160), SITE(89428)); ({ const Value t131393 = ({ const Value t131389 = K_61449; ({ const Value t131390[] = {({ const Value t131391[] = {Value(7.0), Value((num(({ const Value t131392[] = {get(a2_61450, NM(39), SITE(89426)), Value(1.5), Value(0.22)}; call(G.fitOf_352, undefined, t131392, uint32_t(3)); })) * num(m3_61453)))}; call(G.max8_1531, undefined, t131391, uint32_t(2)); }), Value(700.0)}; invoke(t131389, NM(312), SITE(89427), t131390, uint32_t(2)); }); }); set(t131394, NM(26), t131393, SITE(89429)); t131393; }); });
(void)({ const Value t131395 = TX(11); set(get(P15_61456, NM(160), SITE(89430)), NM(31), t131395, SITE(89431)); t131395; });
(void)({ Value t131398 = get(P15_61456, NM(160), SITE(89432)); ({ const Value t131397 = ({ const Value t131396[] = {TX(1302)}; call(t_61454, undefined, t131396, uint32_t(1)); }); set(t131398, NM(27), t131397, SITE(89433)); t131397; }); });
(void)({ const Value t131399 = get(P15_61456, NM(160), SITE(89434)); ({ const Value t131400[] = {get(a2_61450, NM(39), SITE(89435)), ({ const Value t131401 = P15_61456; ({ const Value t131402[] = {Value(0.0)}; invoke(t131401, NM(114), SITE(89436), t131402, uint32_t(1)); }); }), ({ const Value t131403 = P15_61456; ({ const Value t131404[] = {Value(0.62)}; invoke(t131403, NM(271), SITE(89437), t131404, uint32_t(1)); }); })}; invoke(t131399, NM(33), SITE(89438), t131400, uint32_t(3)); }); });
(void)({ const Value t131405 = TX(13); set(get(P15_61456, NM(160), SITE(89439)), NM(31), t131405, SITE(89440)); t131405; });
}
}
return undefined;
}
// herdsman 48776
Value w9719(const Call& c) { (void)c;     Value m3_61887 = c[0]; Value K_61888 = c[1]; 
return ({ Obj* t132559 = object(6); copyInto(t132559, ({ const Value t132560 = K_61888; ({ const Value t132561[] = {get(m3_61887, NM(122), SITE(90405))}; invoke(t132560, NM(379), SITE(90406), t132561, uint32_t(1)); }); })); t132559->put(NM(58), TX(1266)); t132559->put(NM(104), Value(2.0)); t132559->put(NM(105), TX(2056)); t132559->put(NM(145), Value(1.0)); t132559->put(NM(142), (truthy(get(m3_61887, NM(132), SITE(90408))) ? Value(((num(get(m3_61887, NM(265), SITE(90407))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t132559}; });
}
// INK 48970
Value w9736(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1760;
}
// spanner 49018
Value w9784(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_1798;
}
// function 49140
Value w9804(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_61913 = c.fn->held_()[0];   
Value l_61914 = ({ const Value t132607 = get(self, NM(4), SITE(90446)); ({ const Value t132608[] = {Value(((num(k_61913) * 1000.0) - 260.0)), Value(((num(k_61913) * 1000.0) + 1260.0))}; invoke(t132607, NM(75), SITE(90447), t132608, uint32_t(2)); }); });
return made(SHAPE(1565), {f9805(Value(function(w9806, "", 1, {}, 2)), l_61914), f9805(Value(function(w9807, "", 1, {}, 2)), l_61914), f9805(Value(function(w9808, "", 1, {}, 2)), l_61914), f9805(Value(function(w9809, "", 1, {}, 2)), l_61914), f9805(Value(function(w9810, "", 1, {}, 2)), l_61914)});
}
// function 49204
Value w9826(const Call& c) { (void)c;     Value v_61988 = c[0]; 
return Value((1.0 - ((1.0 - num(v_61988)) * 0.8)));
}
// function 49325
Value w9858(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value on13_62045 = c.fn->held_()[1]; const Value w_62017 = c.fn->held_()[2]; const Value near13_62028 = c.fn->held_()[3]; const Value far7_62029 = c.fn->held_()[4]; const Value area5_62025 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7]; const bool fresh4_62040 = truthy(c.fn->held_()[8]); const Value D10_62042 = c.fn->held_()[9]; const Value out10_62016 = c.fn->held_()[10];  Value h4_62148 = c[0]; 
double l_62149 = (0.55 + (0.7 * num(({ const Value t133052[] = {Value(0.0)}; call(h4_62148, undefined, t133052, uint32_t(1)); })))); double X_62150 = (S03_62019 + ({ Value t133054 = ({ const Value t133053[] = {Value(1.0)}; call(h4_62148, undefined, t133053, uint32_t(1)); }); (num(t133054) * G.CELL7_1594); }));
if (!truthy(f9854(Value((X_62150 - 3.0)), Value(((X_62150 + l_62149) + 3.0)), free4_62027, N8_62020))) {
return undefined;
}
Value Q6_62151 = ({ const Value t133055 = w_62017; ({ const Value t133056[] = {Value(X_62150)}; invoke(t133055, NM(147), SITE(90682), t133056, uint32_t(1)); }); }); bool all6_62152 = less(get(Q6_62151, NM(535), SITE(90683)), Value(0.5), 0); double n3_62153 = f9840(Value(X_62150), w_62017); double e_62154 = (all6_62152 ? (less(({ const Value t133058[] = {Value(2.0)}; call(h4_62148, undefined, t133058, uint32_t(1)); }), Value(0.3), 0) ? ({ double t133057 = G.LANE_264; (t133057 * (num(get(Q6_62151, NM(146), SITE(90684))) - 0.5)); }) : f9841(Value(X_62150), w_62017)) : ({ double t133059 = G.LANE_264; (t133059 * (num(get(Q6_62151, NM(146), SITE(90685))) - 0.5)); })); double k_62155 = ((num(({ const Value t133060[] = {Value(3.0)}; call(h4_62148, undefined, t133060, uint32_t(1)); })) - 0.5) * 1.4); Value f3_62156 = f9853(({ const Value t133061[] = {Value(4.0)}; call(h4_62148, undefined, t133061, uint32_t(1)); }), fresh4_62040, D10_62042);
(void)({ Value t133062 = listed({listed({Value(X_62150), Value(n3_62153)}), listed({Value((X_62150 + l_62149)), Value(n3_62153)}), listed({Value(((X_62150 + l_62149) + k_62155)), Value(e_62154)}), listed({Value((X_62150 + k_62155)), Value(e_62154)})}); f9837(t133062, f3_62156, made(SHAPE(1577), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_62016); });
return undefined;
}
// med 49891
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62570 = c[0]; Value seed2_62571 = c[1]; Value r_62572 = c[2]; 
Value l_62573 = Value(array()); double foot8_62574 = 0.07; double n3_62575 = (2.0 + double(i32((num(call(r_62572, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_62576 = double(i32((num(call(r_62572, undefined, nullptr, uint32_t(0))) * n3_62575)) | i32(0.0));
(void)({ const Value t133733[] = {l_62573, r_62572, Value((num(W9_62570) * 0.08)), Value((num(W9_62570) * 0.92)), Value(foot8_62574), ({ const Value t133734[] = {Value(0.12), Value(0.2)}; call(r_62572, undefined, t133734, uint32_t(2)); }), Value((std::ceil((num(W9_62570) * 6.0)) + 3.0))}; call(G.bank2_1642, undefined, t133733, uint32_t(7)); });
{ double i_62577 = 0.0;
for (; (i_62577 < n3_62575); (i_62577 = (i_62577 + 1.0))) {
{
double at15_62578 = (num(W9_62570) * (0.17 + ((0.66 * num(({ double t133737 = i_62577; add(Value(t133737), ({ const Value t133736[] = {Value(0.15), Value(0.85)}; call(r_62572, undefined, t133736, uint32_t(2)); })); }))) / n3_62575))); Value t_62579 = ((i_62577 == top3_62576) ? ({ const Value t133738[] = {Value(0.54), Value(0.69)}; call(r_62572, undefined, t133738, uint32_t(2)); }) : ({ const Value t133739[] = {Value(0.25), Value(0.5)}; call(r_62572, undefined, t133739, uint32_t(2)); })); double wa_62580 = ({ double t133741 = ((num(W9_62570) * num(({ const Value t133740[] = {Value(0.13), Value(0.24)}; call(r_62572, undefined, t133740, uint32_t(2)); }))) * std::sqrt((2.6 / n3_62575))); double t133742 = (num(W9_62570) * 0.28); Jmin(Jmin(t133741, t133742), (num(t_62579) * 2.2)); });
(void)({ Value t133747 = ({ const Value t133743[] = {W9_62570, Value(at15_62578), Value(wa_62580)}; call(G.within3_1641, undefined, t133743, uint32_t(3)); }); Value t133748 = ({ const Value t133744[] = {Value(1.4), Value(2.3)}; call(r_62572, undefined, t133744, uint32_t(2)); }); Value t133749 = ({ const Value t133745[] = {Value((-0.25)), Value(0.04)}; call(r_62572, undefined, t133745, uint32_t(2)); }); f1796(l_62573, r_62572, t133747, Value(foot8_62574), t_62579, wa_62580, t133748, t133749, ({ const Value t133746[] = {Value((-0.05)), Value(0.08)}; call(r_62572, undefined, t133746, uint32_t(2)); })); });
}
} }
return listed({l_62573, made(SHAPE(1587), {Value(3.0), Value(6.0), Value(foot8_62574), Value(1.15)}), made(SHAPE(1586), {Value(foot8_62574), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 50735
Value w9982(const Call& c) { (void)c;     const Value t134356 = listOf(c[0]); Value z_63069 = element(t134356, 0.0); Value gap3_63070 = element(t134356, 1.0); Value share9_63071 = element(t134356, 2.0); Value i_63072 = c[1]; 
return made(SHAPE(1597), {TX(7083), z_63069, gap3_63070, listed({Value((420.0 + (num(z_63069) * 0.12))), Value((900.0 + (num(z_63069) * 0.22)))}), Value(0.34), listed({Value(260.0), Value(560.0)}), share9_63071, Value(0.0), Value(0.74), Value(1.7), i_63072});
}
// function 51617
Value w10022(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t134982 = listOf(c[0]); Value k_63261 = element(t134982, 0.0); Value w_63262 = element(t134982, 1.0); 
return listed({k_63261, Value((num(w_63262) * num(({ const Value t134983 = self; ({ const Value t134984[] = {k_63261}; invoke(t134983, NM(2823), SITE(91598), t134984, uint32_t(1)); }); }))))});
}
// r 52873
Value w10117(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value id_63727 = c.fn->held_()[0];  Value n4_63732 = c[0]; 
return ({ const Value t136876[] = {get(get(self, NM(4), SITE(93107)), NM(137), SITE(93108)), add(Value(1330.0), n4_63732), id_63727}; call(G.hash_260, undefined, t136876, uint32_t(3)); });
}
// function 53009
Value w10130(const Call& c) { (void)c;   const Value time_63803 = c.fn->held_()[0];  Value e_63809 = c[0]; 
return Value((({ double t137082 = (num(time_63803) - num(get(e_63809, NM(1175), SITE(93307)))); less(Value(t137082), get(e_63809, NM(562), SITE(93308)), 0); }) && less(time_63803, get(e_63809, NM(1175), SITE(93309)), 3)));
}
// veilOver 53363
Value w10158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64019 = c[0]; Value z_64020 = c[1]; 
const Value t137550 = K_64019; needObject(t137550); Value c2_64021 = get(t137550, NM(160), SITE(93706)); Value box10_64022 = get(t137550, NM(113), SITE(93707)); Value right_64023 = get(t137550, NM(327), SITE(93708)); Value css12_64024 = get(t137550, NM(263), SITE(93709)); Value L3_64025 = get(t137550, NM(192), SITE(93710)); Value yh_64026 = get(t137550, NM(776), SITE(93711)); Value bot_64027 = get(t137550, NM(321), SITE(93712)); Value here3_64028 = get(t137550, NM(151), SITE(93713)); double a2_64029 = (1.0 - std::exp(({ double t137551 = ((-2.1) * num(z_64020)); (t137551 / num(get(here3_64028, NM(205), SITE(93714)))); })));
if ((a2_64029 < 0.03)) {
return undefined;
}
Value g_64030 = ({ const Value t137552 = c2_64021; ({ const Value t137553[] = {Value(0.0), get(box10_64022, NM(8), SITE(93715)), Value(0.0), add(yh_64026, Value(2.0))}; invoke(t137552, NM(295), SITE(93716), t137553, uint32_t(4)); }); });
(void)({ const Value t137554 = g_64030; ({ const Value t137555[] = {Value(0.0), ({ const Value t137556[] = {get(L3_64025, NM(13), SITE(93717)), Value(a2_64029)}; call(css12_64024, undefined, t137556, uint32_t(2)); })}; invoke(t137554, NM(45), SITE(93718), t137555, uint32_t(2)); }); });
(void)({ const Value t137557 = g_64030; ({ const Value t137558[] = {Value(1.0), ({ const Value t137559[] = {get(L3_64025, NM(303), SITE(93719)), Value(a2_64029)}; call(css12_64024, undefined, t137559, uint32_t(2)); })}; invoke(t137557, NM(45), SITE(93720), t137558, uint32_t(2)); }); });
(void)({ const Value t137560 = g_64030; set(c2_64021, NM(27), t137560, SITE(93721)); t137560; });
(void)({ const Value t137561 = c2_64021; ({ const Value t137562[] = {get(box10_64022, NM(7), SITE(93722)), get(box10_64022, NM(8), SITE(93723)), Value((num(right_64023) - num(get(box10_64022, NM(7), SITE(93724))))), Value((num(bot_64027) - num(get(box10_64022, NM(8), SITE(93725)))))}; invoke(t137561, NM(46), SITE(93726), t137562, uint32_t(4)); }); });
return undefined;
}
// function 54301
Value w10232(const Call& c) { (void)c;   const Value q2_64907 = c.fn->held_()[0];  const Value t139018 = listOf(c[0]); Value u_64908 = element(t139018, 0.0); Value v_64909 = element(t139018, 1.0); 
return ({ const Value t139019 = q2_64907; ({ const Value t139020[] = {u_64908, v_64909}; invoke(t139019, NM(45), SITE(94948), t139020, uint32_t(2)); }); });
}
// clutch 54562
Value w10254(const Call& c) { (void)c;     Value p_64999 = c[0]; Value t139234 = c[1]; if (t139234.undef()) t139234 = Value(object()); Value s2_65000 = t139234; 
(void)({ const Value t139235 = p_64999; ({ const Value t139236[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_65000, NM(1313), SITE(95077))) ? TX(7153) : TX(4275))}; invoke(t139235, NM(247), SITE(95078), t139236, uint32_t(5)); }); });
(void)({ const Value t139237 = p_64999; ({ const Value t139238[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1712)}; invoke(t139237, NM(247), SITE(95079), t139238, uint32_t(5)); }); });
for (Walk t139239(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t139239.next();) { Value a2_65001 = t139239.now();
(void)({ const Value t139240 = p_64999; ({ const Value t139241[] = {Value(0.008), a2_65001, Value(0.007), TX(3908), Value(0.0)}; invoke(t139240, NM(143), SITE(95080), t139241, uint32_t(5)); }); });
}
return undefined;
}
// function 54693
Value w10271(const Call& c) { Globals& G = *now_; (void)c;   const double L3_65060 = num(c.fn->held_()[0]); const Value n3_65057 = c.fn->held_()[1];  Value p2_65061 = c[0]; 
return ({ const Value t139474[] = {p2_65061, Value(L3_65060), (equal(n3_65057, Value(10.0)) ? TX(4147) : TX(4114))}; call(G.spanner_1798, undefined, t139474, uint32_t(3)); });
}
// packed 55383
Value w10371(const Call& c) { Globals& G = *now_; (void)c;     Value p_65364 = c[0]; Value t140272 = c[1]; if (t140272.undef()) t140272 = Value(0.34); Value w_65365 = t140272; 
(void)({ const Value t140273 = p_65364; ({ const Value t140274[] = {Value(((-num(w_65365)) / 2.0)), Value(0.0), w_65365, Value((num(w_65365) * 0.72)), TX(7355), G.INK5_1829, Value(0.05)}; invoke(t140273, NM(158), SITE(95646), t140274, uint32_t(7)); }); });
(void)({ const Value t140275 = p_65364; ({ const Value t140276[] = {listed({listed({Value(((-num(w_65365)) / 2.0)), Value((num(w_65365) * 0.5))}), listed({Value((num(w_65365) / 2.0)), Value((num(w_65365) * 0.5))})}), TX(7379), Value(0.012)}; invoke(t140275, NM(204), SITE(95647), t140276, uint32_t(3)); }); });
for (Walk t140277(listed({Value((-0.28)), Value(0.28)})); t140277.next();) { Value a2_65366 = t140277.now();
(void)({ const Value t140278 = p_65364; ({ const Value t140279[] = {Value(((num(a2_65366) * num(w_65365)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_65365) * 0.72)), TX(7379), Value(0.0)}; invoke(t140278, NM(158), SITE(95648), t140279, uint32_t(6)); }); });
}
(void)({ const Value t140280 = p_65364; ({ const Value t140281[] = {Value(((-num(w_65365)) * 0.2)), Value((num(w_65365) * 0.16)), Value((num(w_65365) * 0.4)), Value((num(w_65365) * 0.2)), TX(4462), G.INK5_1829, Value(0.004)}; invoke(t140280, NM(158), SITE(95649), t140281, uint32_t(7)); }); });
(void)({ const Value t140282 = p_65364; ({ const Value t140283[] = {TX(7380), Value(0.0), Value((num(w_65365) * 0.2)), Value((num(w_65365) * 0.13)), TX(1715)}; invoke(t140282, NM(153), SITE(95650), t140283, uint32_t(5)); }); });
(void)({ const Value t140284 = p_65364; ({ const Value t140285[] = {glue({TX(260), Value((num(w_65365) * 0.5)), TX(231), Value((num(w_65365) * 0.3)), TX(7381)}), Value(0.0), TX(1805), Value(0.012)}; invoke(t140284, NM(248), SITE(95651), t140285, uint32_t(4)); }); });
return undefined;
}
// tarCol 56061
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value K_65591 = c[0]; Value q2_65592 = c[1]; 
return ({ const Value t140679[] = {K_65591, q2_65592, Value((0.1 + (0.06 * (1.0 - num(get(get(K_65591, NM(192), SITE(95979)), NM(352), SITE(95980)))))))}; call(G.mixc__1882, undefined, t140679, uint32_t(3)); });
}
// function 56760
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value r_65692 = c[0]; 
return ({ Arr* t140818 = array(2); spread(t140818, ({ const Value t140819[] = {({ const Value t140820[] = {element(r_65692, 1.0)}; call(G.hex3_1895, undefined, t140820, uint32_t(1)); })}; call(G.lab_1907, undefined, t140819, uint32_t(1)); })); spread(t140818, ({ const Value t140821[] = {({ const Value t140822[] = {element(r_65692, 2.0)}; call(G.hex3_1895, undefined, t140822, uint32_t(1)); })}; call(G.lab_1907, undefined, t140821, uint32_t(1)); })); Value{t140818}; });
}
// front6 57741
double f10478(double q2_65922, Value free4_65916) { 
return ((q2_65922 > 0.0) ? ((q2_65922 * q2_65922) / (q2_65922 + (2.5 * num(free4_65916)))) : 0.0);
}
// threepeaks 63292
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_66576 = c[0]; Value i_66577 = c[1]; Value T5_66578 = c[2]; 
Value g_66579 = ({ const Value t142824 = K_66576; ({ const Value t142825[] = {Value(0.3), get(T5_66578, NM(265), SITE(97214)), Value(2.6)}; invoke(t142824, NM(34), SITE(97215), t142825, uint32_t(3)); }); }); Value P15_66580 = f139(K_66576, T5_66578, made(SHAPE(1332), {g_66579, Value((less(({ const Value t142826 = T5_66578; ({ const Value t142827[] = {Value(1.0)}; invoke(t142826, NM(158), SITE(97216), t142827, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t142828[] = {K_66576, P15_66580, Value(330.0), Value(64.0), get(i_66577, NM(137), SITE(97217))}; call(G.scree_2048, undefined, t142828, uint32_t(5)); });
(void)({ const Value t142829[] = {K_66576, P15_66580, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_66577, NM(137), SITE(97218)), Value(1.0))}; call(G.tower2_2047, undefined, t142829, uint32_t(6)); });
(void)({ const Value t142830[] = {K_66576, P15_66580, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_66577, NM(137), SITE(97219)), Value(2.0))}; call(G.tower2_2047, undefined, t142830, uint32_t(6)); });
(void)({ const Value t142831[] = {K_66576, P15_66580, Value(150.0), Value(150.0), Value(214.0), add(get(i_66577, NM(137), SITE(97220)), Value(3.0))}; call(G.tower2_2047, undefined, t142831, uint32_t(6)); });
(void)({ const Value t142832[] = {K_66576, P15_66580, Value(40.0), Value(110.0), Value(252.0), add(get(i_66577, NM(137), SITE(97221)), Value(4.0))}; call(G.tower2_2047, undefined, t142832, uint32_t(6)); });
(void)({ const Value t142833[] = {K_66576, P15_66580, Value(300.0), Value(34.0), add(get(i_66577, NM(137), SITE(97222)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2048, undefined, t142833, uint32_t(6)); });
return undefined;
}
// function 63438
Value w10588(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_66684 = c.fn->held_()[0]; const Value i_66679 = c.fn->held_()[1]; const Value ups_66683 = c.fn->held_()[2];  const Value t143153 = listOf(c[0]); Value a2_66686 = element(t143153, 0.0); Value b_66687 = element(t143153, 1.0); Value e_66688 = c[1]; 
(void)({ const Value t143154 = hill2_66684; ({ const Value t143155[] = {listed({a2_66686, add(b_66687, Value((6.0 * (num(({ const Value t143156[] = {get(i_66679, NM(137), SITE(97407)), add(Value(30.0), e_66688)}; call(G.hash_260, undefined, t143156, uint32_t(2)); })) - 0.5))))})}; invoke(t143154, NM(2), SITE(97408), t143155, uint32_t(1)); }); });
Value n3_66689 = element(ups_66683, add(e_66688, Value(1.0)));
if (truthy(n3_66689)) {
for (Walk t143157(listed({Value(0.33), Value(0.67)})); t143157.next();) { Value u_66690 = t143157.now();
(void)({ const Value t143158 = hill2_66684; ({ const Value t143159[] = {listed({({ const Value t143160[] = {a2_66686, element(n3_66689, 0.0), u_66690}; call(G.mix3_257, undefined, t143160, uint32_t(3)); }), ({ Value t143164 = ({ const Value t143161[] = {b_66687, element(n3_66689, 1.0), u_66690}; call(G.mix3_257, undefined, t143161, uint32_t(3)); }); add(t143164, Value(({ double t143163 = (less(e_66688, Value(3.0), 1) ? 16.0 : 5.0); (t143163 * (num(({ const Value t143162[] = {get(i_66679, NM(137), SITE(97409)), add(Value(50.0), e_66688), Value(double(i32((num(u_66690) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t143162, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t143158, NM(2), SITE(97410), t143159, uint32_t(1)); }); });
}
}
return undefined;
}
// table4 64820
Value w10750(const Call& c) { (void)c;     Value P15_67417 = c[0]; Value a2_67418 = c[1]; Value t144812 = c[2]; if (t144812.undef()) t144812 = Value(1.8); Value w_67419 = t144812; 
(void)({ const Value t144813 = P15_67417; ({ const Value t144814[] = {a2_67418, Value(0.7), w_67419, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t144813, NM(113), SITE(98494), t144814, uint32_t(5)); }); });
(void)({ const Value t144815 = P15_67417; ({ const Value t144816[] = {listed({listed({listed({add(a2_67418, Value(0.2)), Value(0.0)}), listed({add(a2_67418, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_67418) - 0.3)), Value(0.42)}), listed({add(a2_67418, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_67418, w_67419)) - 0.2)), Value(0.42)}), listed({add(add(a2_67418, w_67419), Value(0.3)), Value(0.42)})})}), get(P15_67417, NM(269), SITE(98495)), Value(Jmax(1.0, (0.06 * num(get(P15_67417, NM(265), SITE(98496))))))}; invoke(t144815, NM(276), SITE(98497), t144816, uint32_t(3)); }); });
return undefined;
}
// carver 65096
Value w10778(const Call& c) { Globals& G = *now_; (void)c;     Value K_67584 = c[0]; Value q2_67585 = c[1]; Value T5_67586 = c[2]; 
Value P15_67587 = f139(K_67584, T5_67586, undefined);
for (Walk t145184(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t145184.next();) { const Value t145185 = listOf(t145184.now()); Value a2_67588 = element(t145185, 0.0); Value h4_67589 = element(t145185, 1.0);
{
(void)({ const Value t145186 = P15_67587; ({ const Value t145187[] = {listed({listed({Value((num(a2_67588) - 0.32)), Value(0.0)}), listed({Value((num(a2_67588) - 0.42)), Value((num(h4_67589) * 0.5))}), listed({Value((num(a2_67588) - 0.26)), Value((num(h4_67589) * 0.8))}), listed({Value((num(a2_67588) - 0.22)), h4_67589}), listed({add(a2_67588, Value(0.22)), h4_67589}), listed({add(a2_67588, Value(0.26)), Value((num(h4_67589) * 0.8))}), listed({add(a2_67588, Value(0.42)), Value((num(h4_67589) * 0.5))}), listed({add(a2_67588, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t145186, NM(275), SITE(98702), t145187, uint32_t(2)); }); });
(void)({ const Value t145188 = P15_67587; ({ const Value t145189[] = {Value((num(a2_67588) - 0.1)), Value((num(h4_67589) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145188, NM(262), SITE(98703), t145189, uint32_t(5)); }); });
(void)({ const Value t145190 = P15_67587; ({ const Value t145191[] = {add(a2_67588, Value(0.12)), Value((num(h4_67589) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t145190, NM(262), SITE(98704), t145191, uint32_t(5)); }); });
}
}
(void)({ const Value t145192 = P15_67587; ({ const Value t145193[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t145192, NM(285), SITE(98705), t145193, uint32_t(5)); }); });
(void)({ const Value t145194 = P15_67587; ({ const Value t145195[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t145194, NM(275), SITE(98706), t145195, uint32_t(3)); }); });
if (truthy(({ const Value t145196[] = {K_67584}; call(G.out4_2129, undefined, t145196, uint32_t(1)); }))) {
(void)({ const Value t145197[] = {K_67584, q2_67585, Value(0.9), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(7531)})}; call(G.one3_2132, undefined, t145197, uint32_t(4)); });
}
return undefined;
}
// function 67012
Value w10947(const Call& c) { (void)c;   const Value K_68435 = c.fn->held_()[0]; const Value X_68444 = c.fn->held_()[1]; const Value q2_68436 = c.fn->held_()[2]; const double dir_68443 = num(c.fn->held_()[3]); const bool on13_68442 = truthy(c.fn->held_()[4]); const double go4_68441 = num(c.fn->held_()[5]); const double span7_68439 = num(c.fn->held_()[6]);   
return ({ const Value t147585 = K_68435; ({ const Value t147586[] = {TX(1100), X_68444, get(q2_68436, NM(139), SITE(100166)), made(SHAPE(481), {Value(dir_68443), (on13_68442 ? Value((((go4_68441 * span7_68439) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_68442 ? 0.0 : (-0.25))), TX(7622), TX(7623), Value((num(get(K_68435, NM(154), SITE(100167))) * 2.0))})}; invoke(t147585, NM(1087), SITE(100168), t147586, uint32_t(4)); }); });
}
// hitch 67136
Value w10966(const Call& c) { (void)c;      
return undefined;
}
// share3 67589
Value w11013(const Call& c) { (void)c;     Value K_68808 = c[0]; Value k_68809 = c[1]; 
return Value(function(w11014, "", 1, {K_68808, k_68809}, 2));
}
// dusk4 69180
Value w11108(const Call& c) { (void)c;     Value e_69104 = c[0]; 
return Value(less(get(e_69104, NM(224), SITE(100968)), Value(0.45), 1));
}
// campfire 71125
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_70300 = c[0]; Value q2_70301 = c[1]; Value T5_70302 = c[2]; 
Value P15_70303 = f139(K_70300, T5_70302, undefined); double n3_70304 = (3.0 + double(i32((num(({ const Value t152047 = T5_70302; ({ const Value t152048[] = {Value(1.0)}; invoke(t152047, NM(158), SITE(102902), t152048, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70305 = 0.0;
for (; (e_70305 < 7.0); (e_70305 = (e_70305 + 1.0))) {
(void)({ const Value t152050 = P15_70303; ({ const Value t152051[] = {Value(((-0.75) + (e_70305 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t152050, NM(262), SITE(102903), t152051, uint32_t(5)); }); });
} }
(void)({ const Value t152052[] = {K_70300, P15_70303, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_2355, undefined, t152052, uint32_t(5)); });
{ double e_70306 = 0.0;
for (; (e_70306 < n3_70304); (e_70306 = (e_70306 + 1.0))) {
{
Value d_70307 = ({ Value t152054 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t152054, e_70306); });
(void)({ const Value t152055[] = {K_70300, q2_70301, d_70307, made(SHAPE(1704), {TX(1197), Value((less(d_70307, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70306) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_70306)}; call(G.one4_2343, undefined, t152055, uint32_t(5)); });
}
} }
(void)({ const Value t152056[] = {P15_70303, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t152057 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t152057, Jmod(std::fabs(num(get(q2_70301, NM(141), SITE(102904)))), 3.0)); })}; call(G.tent_2352, undefined, t152056, uint32_t(5)); });
if (less(({ const Value t152058 = T5_70302; ({ const Value t152059[] = {Value(5.0)}; invoke(t152058, NM(158), SITE(102905), t152059, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t152060[] = {K_70300, q2_70301, Value(9.0), TX(1614), Value(5.4), ({ Value t152061 = G.PAINT2_2347; element(t152061, Jmod(std::fabs(num(get(q2_70301, NM(141), SITE(102906)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2348, undefined, t152060, uint32_t(7)); });
}
return undefined;
}
// petroglyphs 71163
Value w11313(const Call& c) { Globals& G = *now_; (void)c;     Value K_70323 = c[0]; Value q2_70324 = c[1]; Value T5_70325 = c[2]; 
Value P15_70326 = f139(K_70323, T5_70325, undefined);
(void)({ const Value t152079 = P15_70326; ({ const Value t152080[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t152079, NM(275), SITE(102914), t152080, uint32_t(2)); }); });
Value c2_70327 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_70328 = Jmax(1.0, (0.09 * num(get(T5_70325, NM(265), SITE(102915)))));
(void)({ const Value t152081 = P15_70326; ({ const Value t152082[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_70327, Value(w_70328)}; invoke(t152081, NM(276), SITE(102916), t152082, uint32_t(3)); }); });
Value s2_70329 = Value(array());
{ double e_70330 = 0.0;
for (; (e_70330 < 18.0); (e_70330 = (e_70330 + 1.0))) {
(void)({ const Value t152084 = s2_70329; ({ const Value t152085[] = {listed({Value((0.1 + (({ double t152086 = std::cos((e_70330 * 0.62)); (t152086 * e_70330); }) * 0.035))), Value((2.1 + (({ double t152087 = std::sin((e_70330 * 0.62)); (t152087 * e_70330); }) * 0.035)))})}; invoke(t152084, NM(2), SITE(102917), t152085, uint32_t(1)); }); });
} }
(void)({ const Value t152088 = P15_70326; ({ const Value t152089[] = {listed({s2_70329}), c2_70327, Value(w_70328)}; invoke(t152088, NM(276), SITE(102918), t152089, uint32_t(3)); }); });
if (truthy(({ const Value t152090[] = {K_70323}; call(G.out5_2340, undefined, t152090, uint32_t(1)); }))) {
(void)({ const Value t152091[] = {K_70323, q2_70324, Value((-5.0)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152091, uint32_t(4)); });
}
return undefined;
}
// lightball 72243
Value w11439(const Call& c) { Globals& G = *now_; (void)c;     Value K_71023 = c[0]; Value i_71024 = c[1]; Value T5_71025 = c[2]; 
Value P15_71026 = ({ const Value t153771[] = {K_71023, T5_71025}; call(G.kit4_2359, undefined, t153771, uint32_t(2)); }); Value c2_71027 = get(K_71023, NM(160), SITE(103965)); double R5_71028 = 78.0; double h4_71029 = 34.0; Value d_71030 = get(get(K_71023, NM(192), SITE(103966)), NM(224), SITE(103967)); Value L3_71031 = get(K_71023, NM(192), SITE(103968)); Value x_71032 = ({ const Value t153772 = P15_71026; ({ const Value t153773[] = {Value(0.0)}; invoke(t153772, NM(114), SITE(103969), t153773, uint32_t(1)); }); }); Value y_71033 = ({ const Value t153774 = P15_71026; ({ const Value t153775[] = {Value(h4_71029)}; invoke(t153774, NM(271), SITE(103970), t153775, uint32_t(1)); }); }); double r_71034 = (R5_71028 * num(get(P15_71026, NM(265), SITE(103971)))); double lum2_71035 = (0.5 + (0.5 * num(d_71030))); double u_71036 = ({ double t153776 = (num(get(K_71023, NM(154), SITE(103972))) / 14.0); (t153776 + Jmod(num(get(i_71024, NM(137), SITE(103973))), 5.0)); }); double e0_71037 = std::floor(u_71036); Value f3_71038 = ({ const Value t153777[] = {Value((u_71036 - e0_71037)), Value(0.78), Value(1.0)}; call(G.ease_259, undefined, t153777, uint32_t(3)); });
(void)({ const Value t153778 = P15_71026; ({ const Value t153779[] = {Value((-84.0)), Value((-20.0)), Value(168.0), Value(26.0), listed({Value(96.0), Value(98.0), Value(106.0)})}; invoke(t153778, NM(113), SITE(103974), t153779, uint32_t(5)); }); });
(void)({ const Value t153780 = P15_71026; ({ const Value t153781[] = {Value((-78.0)), Value(1.0), Value(20.0), Value(1.0), Value(7.8), Value(0.0), Value(6.0), Value(3.4), get(i_71024, NM(137), SITE(103975)), made(SHAPE(452), {Value(1.0), Value(0.9)})}; invoke(t153780, NM(284), SITE(103976), t153781, uint32_t(10)); }); });
if (less(d_71030, Value(0.02), 1)) {
(void)({ const Value t153782[] = {K_71023, x_71032, Value((num(y_71033) - (r_71034 * 0.1))), Value((r_71034 * 1.9)), ({ const Value t153783[] = {K_71023, Value(Jmod(num(get(i_71024, NM(137), SITE(103977))), 7.0)), Value(14.0)}; call(G.hue2_2251, undefined, t153783, uint32_t(3)); }), Value((0.3 * num(d_71030)))}; call(G.glow2_2166, undefined, t153782, uint32_t(6)); });
}
(void)({ const Value t153784 = c2_71027; invoke(t153784, NM(35), SITE(103978), nullptr, uint32_t(0)); });
(void)({ const Value t153785 = c2_71027; invoke(t153785, NM(180), SITE(103979), nullptr, uint32_t(0)); });
(void)({ const Value t153786 = c2_71027; ({ const Value t153787[] = {Value(((num(x_71032) - r_71034) - 2.0)), Value(((num(y_71033) - r_71034) - 2.0)), Value(((2.0 * r_71034) + 4.0)), Value(((r_71034 + 2.0) + (32.0 * num(get(P15_71026, NM(265), SITE(103980))))))}; invoke(t153786, NM(245), SITE(103981), t153787, uint32_t(4)); }); });
(void)({ const Value t153788 = c2_71027; invoke(t153788, NM(317), SITE(103982), nullptr, uint32_t(0)); });
(void)({ const Value t153789 = c2_71027; invoke(t153789, NM(180), SITE(103983), nullptr, uint32_t(0)); });
(void)({ const Value t153790 = c2_71027; ({ const Value t153791[] = {x_71032, y_71033, Value(r_71034), Value(0.0), Value(G.TAU7_458)}; invoke(t153790, NM(196), SITE(103984), t153791, uint32_t(5)); }); });
(void)({ const Value t153800 = ({ const Value t153792 = K_71023; ({ const Value t153793[] = {({ const Value t153794 = K_71023; ({ const Value t153795[] = {({ const Value t153796 = K_71023; ({ const Value t153797[] = {get(i_71024, NM(139), SITE(103985)), ({ const Value t153798 = L3_71031; ({ const Value t153799[] = {listed({Value(44.0), Value(46.0), Value(54.0)})}; invoke(t153798, NM(297), SITE(103986), t153799, uint32_t(1)); }); })}; invoke(t153796, NM(313), SITE(103987), t153797, uint32_t(2)); }); }), get(L3_71031, NM(303), SITE(103988)), Value(0.1)}; invoke(t153794, NM(264), SITE(103989), t153795, uint32_t(3)); }); })}; invoke(t153792, NM(263), SITE(103990), t153793, uint32_t(1)); }); }); set(c2_71027, NM(27), t153800, SITE(103991)); t153800; });
(void)({ const Value t153801 = c2_71027; invoke(t153801, NM(182), SITE(103992), nullptr, uint32_t(0)); });
(void)({ const Value t153802 = c2_71027; invoke(t153802, NM(317), SITE(103993), nullptr, uint32_t(0)); });
(void)({ const Value t153803 = TX(91); set(c2_71027, NM(177), t153803, SITE(103994)); t153803; });
for (Walk t153804((less(f3_71038, Value(0.0), 1) ? listed({listed({Value(e0_71037), Value(1.0)}), listed({Value((e0_71037 + 1.0)), f3_71038})}) : listed({listed({Value(e0_71037), Value(1.0)})}))); t153804.next();) { const Value t153805 = listOf(t153804.now()); Value k_71078 = element(t153805, 0.0); Value al_71079 = element(t153805, 1.0);
{
(void)({ const double t153806 = (num(al_71079) * lum2_71035); set(c2_71027, NM(30), Value(t153806), SITE(103995)); t153806; });
(void)f11440(Jmod((Jmod(num(k_71078), 6.0) + 6.0), 6.0), K_71023, c2_71027, x_71032, r_71034, y_71033, i_71024, L3_71031, d_71030);
}
}
(void)({ const double t153807 = 1.0; set(c2_71027, NM(30), Value(t153807), SITE(103996)); t153807; });
Value g_71040 = ({ const Value t153808 = c2_71027; ({ const Value t153809[] = {Value((num(x_71032) - (r_71034 * 0.3))), Value((num(y_71033) - (r_71034 * 0.35))), Value((r_71034 * 0.2)), x_71032, y_71033, Value(r_71034)}; invoke(t153808, NM(44), SITE(103997), t153809, uint32_t(6)); }); });
(void)({ const Value t153810 = g_71040; ({ const Value t153811[] = {Value(0.0), ({ const Value t153812 = K_71023; ({ const Value t153813[] = {G.WHITE2_459, Value((0.1 * num(get(L3_71031, NM(293), SITE(103998)))))}; invoke(t153812, NM(263), SITE(103999), t153813, uint32_t(2)); }); })}; invoke(t153810, NM(45), SITE(104000), t153811, uint32_t(2)); }); });
(void)({ const Value t153814 = g_71040; ({ const Value t153815[] = {Value(0.7), ({ const Value t153816 = K_71023; ({ const Value t153817[] = {G.BLACK2_461, Value(0.0)}; invoke(t153816, NM(263), SITE(104001), t153817, uint32_t(2)); }); })}; invoke(t153814, NM(45), SITE(104002), t153815, uint32_t(2)); }); });
(void)({ const Value t153818 = g_71040; ({ const Value t153819[] = {Value(1.0), ({ const Value t153820 = K_71023; ({ const Value t153821[] = {G.BLACK2_461, Value(0.42)}; invoke(t153820, NM(263), SITE(104003), t153821, uint32_t(2)); }); })}; invoke(t153818, NM(45), SITE(104004), t153819, uint32_t(2)); }); });
(void)({ const Value t153822 = g_71040; set(c2_71027, NM(27), t153822, SITE(104005)); t153822; });
(void)({ const Value t153823 = c2_71027; ({ const Value t153824[] = {Value((num(x_71032) - r_71034)), Value((num(y_71033) - r_71034)), Value((2.0 * r_71034)), Value((2.0 * r_71034))}; invoke(t153823, NM(46), SITE(104006), t153824, uint32_t(4)); }); });
if ((r_71034 > 60.0)) {
{
(void)({ const Value t153827 = ({ const Value t153825 = K_71023; ({ const Value t153826[] = {G.BLACK2_461, Value(0.16)}; invoke(t153825, NM(263), SITE(104007), t153826, uint32_t(2)); }); }); set(c2_71027, NM(179), t153827, SITE(104008)); t153827; });
(void)({ const double t153828 = 0.7; set(c2_71027, NM(183), Value(t153828), SITE(104009)); t153828; });
(void)({ const Value t153829 = c2_71027; invoke(t153829, NM(180), SITE(104010), nullptr, uint32_t(0)); });
{ double e_71080 = 1.0;
for (; (e_71080 < 6.0); (e_71080 = (e_71080 + 1.0))) {
{
(void)({ const Value t153831 = c2_71027; ({ const Value t153832[] = {add(x_71032, Value((r_71034 * std::cos((e_71080 * 0.52))))), y_71033}; invoke(t153831, NM(187), SITE(104011), t153832, uint32_t(2)); }); });
(void)({ const Value t153833 = c2_71027; ({ const Value t153834[] = {x_71032, y_71033, Value(std::fabs((r_71034 * std::cos((e_71080 * 0.52))))), Value(r_71034), Value(0.0), Value(0.0), Value(G.TAU7_458)}; invoke(t153833, NM(181), SITE(104012), t153834, uint32_t(7)); }); });
}
} }
{ double e_71081 = (-4.0);
for (; (e_71081 < 5.0); (e_71081 = (e_71081 + 1.0))) {
{
double q2_71082 = (std::sqrt((1.0 - Jpow((e_71081 / 5.0), 2.0))) * r_71034);
(void)({ const Value t153836 = c2_71027; ({ const Value t153837[] = {Value((num(x_71032) - q2_71082)), Value((num(y_71033) - ((e_71081 / 5.0) * r_71034)))}; invoke(t153836, NM(187), SITE(104013), t153837, uint32_t(2)); }); });
(void)({ const Value t153838 = c2_71027; ({ const Value t153839[] = {add(x_71032, Value(q2_71082)), Value((num(y_71033) - ((e_71081 / 5.0) * r_71034)))}; invoke(t153838, NM(186), SITE(104014), t153839, uint32_t(2)); }); });
}
} }
(void)({ const Value t153840 = c2_71027; invoke(t153840, NM(184), SITE(104015), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153841 = c2_71027; invoke(t153841, NM(40), SITE(104016), nullptr, uint32_t(0)); });
(void)({ const Value t153842 = c2_71027; invoke(t153842, NM(180), SITE(104017), nullptr, uint32_t(0)); });
(void)({ const Value t153843 = c2_71027; ({ const Value t153844[] = {x_71032, y_71033, Value(r_71034), Value((M_PI * 0.87)), Value((M_PI * 2.13))}; invoke(t153843, NM(196), SITE(104018), t153844, uint32_t(5)); }); });
(void)({ const Value t153849 = ({ const Value t153845 = K_71023; ({ const Value t153846[] = {({ const Value t153847 = K_71023; ({ const Value t153848[] = {get(L3_71031, NM(79), SITE(104019)), get(L3_71031, NM(303), SITE(104020)), Value(0.4)}; invoke(t153847, NM(264), SITE(104021), t153848, uint32_t(3)); }); }), Value(0.7)}; invoke(t153845, NM(263), SITE(104022), t153846, uint32_t(2)); }); }); set(c2_71027, NM(179), t153849, SITE(104023)); t153849; });
(void)({ const double t153850 = 1.0; set(c2_71027, NM(183), Value(t153850), SITE(104024)); t153850; });
(void)({ const Value t153851 = c2_71027; invoke(t153851, NM(184), SITE(104025), nullptr, uint32_t(0)); });
for (Walk t153852(listed({Value((-92.0)), Value((-70.0)), Value((-48.0)), Value(50.0), Value(74.0), Value(94.0)})); t153852.next();) { Value a2_71083 = t153852.now();
(void)({ const Value t153853[] = {P15_71026, a2_71083, Value(0.0), Value((11.0 + double(i32(num(a2_71083)) & i32(3.0)))), Value(double(i32(num(a2_71083)) & i32(15.0)))}; call(G.palm2_2043, undefined, t153853, uint32_t(5)); });
}
return undefined;
}
// arc2 72465
Value f11456(double u_71151, double W9_71137, double vx_71139, double vy_71140) { Globals& G = *now_; 
return ({ const Value t154330[] = {Value(16.0), Value(function(w11457, "", 1, {Value(W9_71137), Value(u_71151), Value(vx_71139), Value(vy_71140)}, 2))}; call(G.ring_2368, undefined, t154330, uint32_t(2)); });
}
// gum 73546
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71536 = c[0]; 
Value L3_71538 = Value(array()); Value W9_71539 = listed({({ const Value t154987[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_2394, undefined, t154987, uint32_t(6)); }), ({ const Value t154988[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_2394, undefined, t154988, uint32_t(6)); })});
{ double i_71541 = 0.0;
for (; (i_71541 < 7.0); (i_71541 = (i_71541 + 1.0))) {
{
double y_71542 = (0.42 + (i_71541 * 0.08)); double d_71543 = (truthy(double(i32(i_71541) & i32(1.0))) ? 1.0 : (-1.0)); double x_71544 = ({ double t154990 = (d_71543 * (0.1 + (0.1 * num(f11525(i_71541, s2_71536))))); (t154990 * (1.0 - (i_71541 * 0.06))); });
(void)({ const Value t154991 = W9_71539; ({ const Value t154992[] = {({ const Value t154993[] = {Value(0.02), Value((y_71542 - 0.08)), Value(x_71544), Value(y_71542), Value(0.009), Value(0.004)}; call(G.stick2_2394, undefined, t154993, uint32_t(6)); })}; invoke(t154991, NM(2), SITE(104645), t154992, uint32_t(1)); }); });
(void)({ const Value t154994 = L3_71538; ({ const Value t154995[] = {({ const Value t154996[] = {Value(({ double t154997 = (num(s2_71536) * 5.0); (t154997 + i_71541); })), Value(x_71544), Value((y_71542 + 0.03)), Value((0.11 + (0.05 * num(f11525((20.0 + i_71541), s2_71536))))), Value((0.07 + (0.03 * num(f11525((30.0 + i_71541), s2_71536))))), Value(10.0), Value(0.2)}; call(G.lobe_2395, undefined, t154996, uint32_t(7)); })}; invoke(t154994, NM(2), SITE(104646), t154995, uint32_t(1)); }); });
}
} }
(void)({ const Value t154998 = L3_71538; ({ const Value t154999[] = {({ const Value t155000[] = {Value(((num(s2_71536) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_2395, undefined, t155000, uint32_t(7)); })}; invoke(t154998, NM(2), SITE(104647), t154999, uint32_t(1)); }); });
return ({ const Value t155001[] = {({ const Value t155002[] = {L3_71538, W9_71539}; call(G.many2_2393, undefined, t155002, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2397, undefined, t155001, uint32_t(2)); });
}
// fig 73659
Value w11549(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155121[] = {Value(5.0), Value(function(w11550, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155121, uint32_t(2)); });
}
// some 73928
Value w11583(const Call& c) { (void)c;     Value T5_71740 = c[0]; Value n3_71741 = c[1]; Value a2_71742 = c[2]; Value b_71743 = c[3]; 
return Value(double(i32(num(add(a2_71742, Value(({ Value t155287 = ({ const Value t155285 = T5_71740; ({ const Value t155286[] = {n3_71741}; invoke(t155285, NM(158), SITE(104738), t155286, uint32_t(1)); }); }); (num(t155287) * ((num(b_71743) - num(a2_71742)) + 0.99)); }))))) | i32(0.0)));
}
// mosque 75171
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value K_72628 = c[0]; Value i_72629 = c[1]; Value T5_72630 = c[2]; 
if (!truthy(({ const Value t157812[] = {K_72628, i_72629, Value((-16.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157812, uint32_t(4)); }))) {
return undefined;
}
Value P15_72631 = ({ const Value t157813[] = {K_72628, i_72629, T5_72630}; call(G.at6_2456, undefined, t157813, uint32_t(3)); }); Value w_72632 = ({ const Value t157814 = T5_72630; ({ const Value t157815[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t157814, NM(270), SITE(106441), t157815, uint32_t(1)); }); }); Value g_72633 = ({ const Value t157816 = T5_72630; ({ const Value t157817[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t157816, NM(270), SITE(106442), t157817, uint32_t(1)); }); }); Value lit7_72634 = ({ const Value t157818 = get(K_72628, NM(192), SITE(106443)); ({ const Value t157819[] = {({ const Value t157820[] = {get(i_72629, NM(137), SITE(106444)), Value(772.0)}; call(G.hash_260, undefined, t157820, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t157818, NM(132), SITE(106445), t157819, uint32_t(4)); }); });
(void)({ const Value t157821 = P15_72631; ({ const Value t157822[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_72632}; invoke(t157821, NM(113), SITE(106446), t157822, uint32_t(5)); }); });
(void)({ const Value t157823 = P15_72631; ({ const Value t157824[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_72633}; invoke(t157823, NM(113), SITE(106447), t157824, uint32_t(5)); }); });
{ double e_72636 = 0.0;
for (; (e_72636 < 5.0); (e_72636 = (e_72636 + 1.0))) {
{
double x_72637 = ((-8.0) + (e_72636 * 2.6));
(void)({ const Value t157826 = P15_72631; ({ const Value t157827[] = {listed({listed({Value(x_72637), Value(0.0)}), listed({Value(x_72637), Value(2.4)}), listed({Value((x_72637 + 0.7)), Value(3.4)}), listed({Value((x_72637 + 1.4)), Value(2.4)}), listed({Value((x_72637 + 1.4)), Value(0.0)})}), ({ const Value t157828 = T5_72630; ({ const Value t157829[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t157828, NM(270), SITE(106448), t157829, uint32_t(1)); }); })}; invoke(t157826, NM(275), SITE(106449), t157827, uint32_t(2)); }); });
if (less(lit7_72634, Value(0.02), 1)) {
(void)({ const Value t157830 = P15_72631; ({ const Value t157831[] = {listed({listed({Value(x_72637), Value(0.0)}), listed({Value(x_72637), Value(2.4)}), listed({Value((x_72637 + 0.7)), Value(3.4)}), listed({Value((x_72637 + 1.4)), Value(2.4)}), listed({Value((x_72637 + 1.4)), Value(0.0)})}), ({ const Value t157832 = K_72628; ({ const Value t157833[] = {G.WARM12_2425, Value((0.7 * num(lit7_72634)))}; invoke(t157832, NM(263), SITE(106450), t157833, uint32_t(2)); }); }), Value(false)}; invoke(t157830, NM(275), SITE(106451), t157831, uint32_t(3)); }); });
}
}
} }

(void)f11756((-2.0), 5.4, 2.9, P15_72631, g_72633);
(void)({ const Value t157834 = P15_72631; ({ const Value t157835[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_72632}; invoke(t157834, NM(113), SITE(106452), t157835, uint32_t(5)); }); });
(void)({ const Value t157836 = P15_72631; ({ const Value t157837[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_72633}; invoke(t157836, NM(113), SITE(106453), t157837, uint32_t(5)); }); });
(void)({ const Value t157838 = P15_72631; ({ const Value t157839[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_72633}; invoke(t157838, NM(113), SITE(106454), t157839, uint32_t(5)); }); });
(void)f11756(7.1, 13.4, 1.1, P15_72631, g_72633);
if (less(lit7_72634, Value(0.2), 1)) {
(void)({ const Value t157840 = P15_72631; ({ const Value t157841[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t157842 = K_72628; ({ const Value t157843[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit7_72634}; invoke(t157842, NM(263), SITE(106455), t157843, uint32_t(2)); }); })}; invoke(t157840, NM(262), SITE(106456), t157841, uint32_t(4)); }); });
}
{ double j_72644 = 0.0;
for (; (j_72644 < 4.0); (j_72644 = (j_72644 + 1.0))) {
(void)({ const Value t157845 = K_72628; ({ const Value t157846[] = {Value(({ double t157847 = (num(get(i_72629, NM(78), SITE(106457))) - 11.0); (t157847 - (j_72644 * 1.4)); })), Value((num(get(i_72629, NM(139), SITE(106458))) - 1.0)), ({ Obj* t157848 = object(5); copyInto(t157848, ({ const Value t157849 = K_72628; ({ const Value t157850[] = {Value(Jmod(num(({ Value t157851 = get(i_72629, NM(137), SITE(106459)); add(t157851, Value(j_72644)); })), 47.0))}; invoke(t157849, NM(379), SITE(106460), t157850, uint32_t(1)); }); })); t157848->put(NM(92), TX(690)); t157848->put(NM(98), TX(690)); t157848->put(NM(104), Value(1.0)); t157848->put(NM(105), TX(672)); Value{t157848}; })}; invoke(t157845, NM(157), SITE(106461), t157846, uint32_t(3)); }); });
} }
(void)({ Value t157852 = add(get(i_72629, NM(78), SITE(106462)), Value(12.0)); Value t157853 = get(i_72629, NM(139), SITE(106463)); Value t157854 = get(i_72629, NM(137), SITE(106464)); f2757(K_72628, TX(8151), t157852, t157853, Value(9.0), t157854, get(T5_72630, NM(270), SITE(106465)), undefined, undefined); });
return undefined;
}
// r 75690
Value f11777(double n3_72768, Value i_72758) { Globals& G = *now_; 
return ({ const Value t158328[] = {get(i_72758, NM(137), SITE(106751)), Value(n3_72768)}; call(G.hash_260, undefined, t158328, uint32_t(2)); });
}
// function 76602
Value w11902(const Call& c) { (void)c;   const Value P15_73194 = c.fn->held_()[0];  const Value t159480 = listOf(c[0]); Value x_73202 = element(t159480, 0.0); Value y_73203 = element(t159480, 1.0); 
return listed({({ const Value t159481 = P15_73194; ({ const Value t159482[] = {x_73202}; invoke(t159481, NM(114), SITE(107455), t159482, uint32_t(1)); }); }), ({ const Value t159483 = P15_73194; ({ const Value t159484[] = {y_73203}; invoke(t159483, NM(271), SITE(107456), t159484, uint32_t(1)); }); })});
}
// bamboo 76866
Value w11938(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159828[] = {Value(5.0), ({ const Value t159829[] = {G.bamboo_2532}; call(G.mid3_2542, undefined, t159829, uint32_t(1)); })}; call(G.set7_2521, undefined, t159828, uint32_t(2)); });
}
// lampRow 77549
Value w11971(const Call& c) { Globals& G = *now_; (void)c;     Value K_73527 = c[0]; Value P15_73528 = c[1]; Value l_73529 = c[2]; Value q2_73530 = c[3]; Value t160049 = c[4]; if (t160049.undef()) t160049 = Value(1.0); Value a2_73531 = t160049; Value t160050 = c[5]; if (t160050.undef()) t160050 = Value(0.9); Value r_73532 = t160050; 
Value n3_73533 = get(get(K_73527, NM(192), SITE(107730)), NM(224), SITE(107731));
if (less(n3_73533, Value(0.01), 0)) {
return undefined;
}
const Value t160051 = K_73527; needObject(t160051); Value c2_73534 = get(t160051, NM(160), SITE(107732)); Value w_73535 = ({ const Value t160052[] = {Value((0.14 * num(get(P15_73528, NM(265), SITE(107733))))), Value(1.2), Value(2.6)}; call(G.clamp4_256, undefined, t160052, uint32_t(3)); });
for (Walk t160053(l_73529); t160053.next();) { const Value t160054 = listOf(t160053.now()); Value x_73536 = element(t160054, 0.0); Value y_73537 = element(t160054, 1.0);
{
if (truthy(r_73532)) {
(void)({ const Value t160055[] = {K_73527, ({ const Value t160056 = P15_73528; ({ const Value t160057[] = {x_73536}; invoke(t160056, NM(114), SITE(107734), t160057, uint32_t(1)); }); }), ({ const Value t160058 = P15_73528; ({ const Value t160059[] = {y_73537}; invoke(t160058, NM(271), SITE(107735), t160059, uint32_t(1)); }); }), Value(((num(r_73532) * num(get(P15_73528, NM(265), SITE(107736)))) + 3.0)), q2_73530, Value(((0.32 * num(n3_73533)) * num(a2_73531)))}; call(G.glow3_2514, undefined, t160055, uint32_t(6)); });
}
(void)({ const Value t160064 = ({ const Value t160060 = K_73527; ({ const Value t160061[] = {({ const Value t160062 = K_73527; ({ const Value t160063[] = {q2_73530, G.WHITE13_2503, Value(0.3)}; invoke(t160062, NM(264), SITE(107737), t160063, uint32_t(3)); }); }), Value((num(n3_73533) * num(a2_73531)))}; invoke(t160060, NM(263), SITE(107738), t160061, uint32_t(2)); }); }); set(c2_73534, NM(27), t160064, SITE(107739)); t160064; });
(void)({ const Value t160065 = c2_73534; ({ const Value t160066[] = {Value(({ Value t160069 = ({ const Value t160067 = P15_73528; ({ const Value t160068[] = {x_73536}; invoke(t160067, NM(114), SITE(107740), t160068, uint32_t(1)); }); }); (num(t160069) - (num(w_73535) / 2.0)); })), Value(({ Value t160072 = ({ const Value t160070 = P15_73528; ({ const Value t160071[] = {y_73537}; invoke(t160070, NM(271), SITE(107741), t160071, uint32_t(1)); }); }); (num(t160072) - (num(w_73535) / 2.0)); })), w_73535, w_73535}; invoke(t160065, NM(46), SITE(107742), t160066, uint32_t(4)); }); });
}
}
return undefined;
}
// cranes 78154
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73966 = c[0]; Value i_73967 = c[1]; Value T5_73968 = c[2]; 
const Value t161504 = T5_73968; needObject(t161504); Value r_73969 = get(t161504, NM(158), SITE(108653)); double m3_73970 = Jmax(num(get(T5_73968, NM(265), SITE(108654))), 0.3); Value P15_73971 = ({ const Value t161505[] = {K_73966, get(T5_73968, NM(114), SITE(108655)), add(get(T5_73968, NM(8), SITE(108656)), Value(2.0)), Value(m3_73970), get(T5_73968, NM(49), SITE(108657))}; call(G.pen5_2513, undefined, t161505, uint32_t(5)); }); Value q2_73972 = ({ const Value t161506 = T5_73968; ({ const Value t161507[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t161506, NM(270), SITE(108658), t161507, uint32_t(1)); }); });
(void)({ const double t161508 = 0.9; set(get(K_73966, NM(160), SITE(108659)), NM(183), Value(t161508), SITE(108660)); t161508; });
{ double j_73973 = 0.0;
for (; (j_73973 < 4.0); (j_73973 = (j_73973 + 1.0))) {
{
double a2_73974 = ((j_73973 - 1.5) * 62.0); double h4_73975 = (34.0 + (46.0 * num(({ const Value t161510[] = {Value(j_73973)}; call(r_73969, undefined, t161510, uint32_t(1)); })))); double turn6_73976 = ((std::sin(({ double t161511 = (num(get(K_73966, NM(154), SITE(108661))) * 0.05); (t161511 + (j_73973 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t161512 = P15_73971; ({ const Value t161513[] = {Value((a2_73974 - 12.0)), Value(0.0), Value(24.0), Value(h4_73975), q2_73972}; invoke(t161512, NM(113), SITE(108662), t161513, uint32_t(5)); }); });
if ((m3_73970 > 0.4)) {
(void)({ const Value t161514 = P15_73971; ({ const Value t161515[] = {({ const Value t161516 = global(NM(175), SITE(108663)); ({ const Value t161517[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12010, "", 2, {Value(a2_73974), Value(h4_73975)}, 2))}; invoke(t161516, NM(131), SITE(108664), t161517, uint32_t(2)); }); }), ({ const Value t161518 = K_73966; ({ const Value t161519[] = {G.BLACK11_2505, Value(0.22)}; invoke(t161518, NM(263), SITE(108665), t161519, uint32_t(2)); }); }), Value(0.7)}; invoke(t161514, NM(276), SITE(108666), t161515, uint32_t(3)); }); });
}
(void)({ const Value t161520 = P15_73971; ({ const Value t161521[] = {listed({listed({listed({Value((a2_73974 + 15.0)), Value(0.0)}), listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))})}), listed({listed({Value(((a2_73974 + 15.0) - (12.0 * turn6_73976))), Value((h4_73975 + 18.0))}), listed({Value(((a2_73974 + 15.0) + (40.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))}), listed({Value(((a2_73974 + 15.0) + (34.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value((a2_73974 + 15.0)), Value((h4_73975 + 24.0))}), listed({Value(((a2_73974 + 15.0) - (10.0 * turn6_73976))), Value((h4_73975 + 18.0))})}), listed({listed({Value(((a2_73974 + 15.0) + (26.0 * turn6_73976))), Value((h4_73975 + 18.0))}), listed({Value(((a2_73974 + 15.0) + (26.0 * turn6_73976))), Value((h4_73975 + 4.0))})})}), ({ const Value t161522 = T5_73968; ({ const Value t161523[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t161522, NM(270), SITE(108667), t161523, uint32_t(1)); }); }), Value(1.1)}; invoke(t161520, NM(276), SITE(108668), t161521, uint32_t(3)); }); });
if (less(get(get(K_73966, NM(192), SITE(108669)), NM(224), SITE(108670)), Value(0.01), 1)) {
(void)({ const Value t161524 = T5_73968; ({ const Value t161525[] = {Value((((a2_73974 + 15.0) * m3_73970) / num(get(T5_73968, NM(265), SITE(108671))))), Value((((h4_73975 + 24.0) * m3_73970) / num(get(T5_73968, NM(265), SITE(108672)))))}; invoke(t161524, NM(24), SITE(108673), t161525, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// sulphur 80596
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value K_75197 = c[0]; Value q2_75198 = c[1]; Value T5_75199 = c[2]; 
double n3_75200 = (2.0 + double(i32((num(({ const Value t165042 = T5_75199; ({ const Value t165043[] = {Value(1.0)}; invoke(t165042, NM(158), SITE(110904), t165043, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_75201 = (less(({ const Value t165044 = T5_75199; ({ const Value t165045[] = {Value(2.0)}; invoke(t165044, NM(158), SITE(110905), t165045, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_75202 = (Jmod((Jmod(({ double t165048 = (num(get(K_75197, NM(154), SITE(110906))) * 0.9); (t165048 + (num(({ const Value t165046 = T5_75199; ({ const Value t165047[] = {Value(3.0)}; invoke(t165046, NM(158), SITE(110907), t165047, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_75203 = 0.0;
for (; (j_75203 < n3_75200); (j_75203 = (j_75203 + 1.0))) {
{
Value X_75204 = ({ Value t165050 = get(q2_75198, NM(78), SITE(110908)); add(t165050, Value((dir_75201 * (u_75202 - (j_75203 * 3.6))))); }); Value a2_75205 = get(get(K_75197, NM(160), SITE(110909)), NM(30), SITE(110910));
(void)({ Value t165053 = get(K_75197, NM(160), SITE(110911)); ({ const double t165052 = (num(a2_75205) * num(({ const Value t165051[] = {Value(std::fabs(u_75202)), Value(32.0), Value(27.0)}; call(G.ease_259, undefined, t165051, uint32_t(3)); }))); set(t165053, NM(30), Value(t165052), SITE(110912)); t165052; }); });
(void)({ const Value t165054 = K_75197; ({ const Value t165055[] = {X_75204, get(q2_75198, NM(139), SITE(110913)), ({ Obj* t165056 = object(3); copyInto(t165056, ({ const Value t165057 = K_75197; ({ const Value t165058[] = {({ Value t165059 = get(q2_75198, NM(141), SITE(110914)); add(t165059, Value(j_75203)); })}; invoke(t165057, NM(379), SITE(110915), t165058, uint32_t(1)); }); })); t165056->put(NM(142), Value(((u_75202 * 4.0) + j_75203))); t165056->put(NM(145), Value(dir_75201)); Value{t165056}; })}; invoke(t165054, NM(157), SITE(110916), t165055, uint32_t(3)); }); });
const Value t165061 = listOf(({ const Value t165060[] = {K_75197, X_75204, get(q2_75198, NM(139), SITE(110917))}; call(G.foot4_2560, undefined, t165060, uint32_t(3)); })); Value x_75206 = element(t165061, 0.0); Value y_75207 = element(t165061, 1.0); Value m3_75208 = element(t165061, 2.0); Value P15_75209 = ({ const Value t165062[] = {K_75197, x_75206, y_75207, m3_75208, get(T5_75199, NM(269), SITE(110918)), Value(dir_75201)}; call(G.pen5_2513, undefined, t165062, uint32_t(6)); }); double b_75210 = (0.05 * std::sin(((u_75202 * 8.0) + j_75203)));
if (less(m3_75208, Value(3.0), 1)) {
{
(void)({ const Value t165063 = P15_75209; ({ const Value t165064[] = {listed({listed({Value((-1.0)), Value((1.3 + b_75210))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_75210))})}), null, ({ const Value t165065 = T5_75199; ({ const Value t165066[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t165065, NM(182), SITE(110919), t165066, uint32_t(1)); }); })}; invoke(t165063, NM(513), SITE(110920), t165064, uint32_t(3)); }); });
for (Walk t165067(listed({Value((-1.0)), Value(1.0)})); t165067.next();) { Value d_75211 = t165067.now();
{
(void)({ const Value t165068 = P15_75209; ({ const Value t165069[] = {listed({listed({listed({d_75211, Value((1.3 + b_75210))}), listed({Value((num(d_75211) - 0.24)), Value((0.6 + b_75210))})}), listed({listed({d_75211, Value((1.3 + b_75210))}), listed({add(d_75211, Value(0.24)), Value((0.6 + b_75210))})})}), get(T5_75199, NM(269), SITE(110921)), Value(0.7)}; invoke(t165068, NM(276), SITE(110922), t165069, uint32_t(3)); }); });
(void)({ const Value t165070 = P15_75209; ({ const Value t165071[] = {listed({listed({Value((num(d_75211) - 0.3)), Value((0.62 + b_75210))}), listed({Value((num(d_75211) - 0.22)), Value((0.24 + b_75210))}), listed({add(d_75211, Value(0.22)), Value((0.24 + b_75210))}), listed({add(d_75211, Value(0.3)), Value((0.62 + b_75210))})}), ({ const Value t165072 = T5_75199; ({ const Value t165073[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t165072, NM(182), SITE(110923), t165073, uint32_t(1)); }); })}; invoke(t165070, NM(275), SITE(110924), t165071, uint32_t(2)); }); });
(void)({ const Value t165074 = P15_75209; ({ const Value t165075[] = {({ const Value t165076[] = {add(get(q2_75198, NM(141), SITE(110925)), d_75211), d_75211, Value((0.74 + b_75210)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t165076, uint32_t(7)); }), ({ const Value t165077 = T5_75199; ({ const Value t165078[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t165077, NM(182), SITE(110926), t165078, uint32_t(1)); }); })}; invoke(t165074, NM(275), SITE(110927), t165075, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t165079 = a2_75205; set(get(K_75197, NM(160), SITE(110928)), NM(30), t165079, SITE(110929)); t165079; });
}
} }
return undefined;
}
// capefarm 81436
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value K_75538 = c[0]; Value i_75539 = c[1]; Value T5_75540 = c[2]; 
const Value t165809 = T5_75540; needObject(t165809); Value r_75541 = get(t165809, NM(158), SITE(111366)); Value d_75542 = ({ const Value t165810[] = {T5_75540}; call(G.flip_2630, undefined, t165810, uint32_t(1)); }); double k_75543 = double(i32((num(({ const Value t165811[] = {Value(2.0)}; call(r_75541, undefined, t165811, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_75545 = ({ const Value t165812[] = {K_75538, T5_75540, d_75542}; call(G.P02_2627, undefined, t165812, uint32_t(3)); });
for (Walk t165813(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t165813.next();) { Value a2_75549 = t165813.now();
(void)({ Value t165816 = ({ Value t165814 = get(i_75539, NM(78), SITE(111367)); add(t165814, Value((num(d_75542) * num(a2_75549)))); }); Value t165817 = add(get(i_75539, NM(139), SITE(111368)), Value(2.0)); double t165818 = (11.0 + (3.0 * num(({ const Value t165815[] = {add(a2_75549, Value(60.0))}; call(r_75541, undefined, t165815, uint32_t(1)); })))); double t165819 = double(i32(num(add(get(i_75539, NM(137), SITE(111369)), a2_75549))) & i32(63.0)); f2757(K_75538, TX(8131), t165816, t165817, Value(t165818), Value(t165819), get(T5_75540, NM(270), SITE(111370)), undefined, undefined); });
}
(void)({ Value t165821 = get(T5_75540, NM(270), SITE(111371)); f3003(K_75538, P15_75545, t165821, r_75541, (19.0 + (4.0 * num(({ const Value t165820[] = {Value(3.0)}; call(r_75541, undefined, t165820, uint32_t(1)); })))), k_75543); });
Value Q6_75546 = ({ const Value t165822[] = {K_75538, f12216(24.0, K_75538, i_75539, d_75542), add(get(T5_75540, NM(8), SITE(111372)), Value(1.0)), get(T5_75540, NM(265), SITE(111373)), get(T5_75540, NM(49), SITE(111374)), d_75542}; call(G.pen5_2513, undefined, t165822, uint32_t(6)); });
(void)({ Value t165823 = get(T5_75540, NM(270), SITE(111375)); f3003(K_75538, Q6_75546, t165823, Value(function(w12217, "", 1, {r_75541}, 2)), 11.0, Jmod((k_75543 + 1.0), 3.0)); });
Value w_75547 = ({ const Value t165824 = T5_75540; ({ const Value t165825[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165824, NM(270), SITE(111376), t165825, uint32_t(1)); }); });
(void)({ const Value t165826 = P15_75545; ({ const Value t165827[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_75547}; invoke(t165826, NM(113), SITE(111377), t165827, uint32_t(5)); }); });
(void)({ const Value t165828 = P15_75545; ({ const Value t165829[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_75547}; invoke(t165828, NM(113), SITE(111378), t165829, uint32_t(5)); }); });
(void)({ const Value t165830 = P15_75545; ({ const Value t165831[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_75547}; invoke(t165830, NM(513), SITE(111379), t165831, uint32_t(2)); }); });
(void)({ const Value t165832 = P15_75545; ({ const Value t165833[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t165834 = T5_75540; ({ const Value t165835[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t165834, NM(270), SITE(111380), t165835, uint32_t(1)); }); })}; invoke(t165832, NM(275), SITE(111381), t165833, uint32_t(2)); }); });
(void)({ const Value t165836 = P15_75545; ({ const Value t165837[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_75547, Value(Jmax(1.0, (0.3 * num(get(T5_75540, NM(265), SITE(111382))))))}; invoke(t165836, NM(276), SITE(111383), t165837, uint32_t(3)); }); });
if (less(get(get(K_75538, NM(192), SITE(111384)), NM(224), SITE(111385)), Value(0.01), 1)) {
(void)({ const Value t165838[] = {K_75538, P15_75545, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2623, Value(1.0), Value(2.6)}; call(G.lampRow_2569, undefined, t165838, uint32_t(6)); });
}
return undefined;
}
// pier 85649
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_76991 = c[0]; Value i_76992 = c[1]; Value T5_76993 = c[2]; 
const Value t169400 = K_76991; needObject(t169400); Value c2_76994 = get(t169400, NM(160), SITE(113415)); Value css12_76995 = get(t169400, NM(263), SITE(113416)); Value L3_76996 = get(t169400, NM(192), SITE(113417)); Value ink2_76998 = get(T5_76993, NM(49), SITE(113418));
(void)({ const double t169401 = 0.9; set(c2_76994, NM(183), Value(t169401), SITE(113419)); t169401; });
(void)({ const Value t169402 = ink2_76998; set(c2_76994, NM(179), t169402, SITE(113420)); t169402; });
Value Z6_77000 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D10_77001 = 5.2;
{ double e_77009 = (num(lengthOf(Z6_77000, SITE(113421))) - 1.0);
for (; (e_77009 >= 0.0); (e_77009 = (e_77009 - 1.0))) {
{
Value z_77010 = element(Z6_77000, e_77009); double m3_77011 = ({ Value t169404 = get(K_76991, NM(202), SITE(113422)); (num(t169404) / num(add(z_77010, get(K_76991, NM(314), SITE(113423))))); });
(void)({ const Value t169405 = c2_76994; invoke(t169405, NM(180), SITE(113424), nullptr, uint32_t(0)); });
for (Walk t169406(listed({Value((-2.6)), Value(2.6)})); t169406.next();) { Value x_77012 = t169406.now();
{
const Value t169407 = listOf(f12553(z_77010, x_77012, Value(D10_77001), K_76991, i_76992)); Value px3_77013 = element(t169407, 0.0); Value py2_77014 = element(t169407, 1.0); const Value t169408 = listOf(f12553(z_77010, x_77012, Value((less(z_77010, Value(112.0), 0) ? 0.8 : 0.0)), K_76991, i_76992)); Value y02_77015 = element(t169408, 1.0);
(void)({ const Value t169409 = c2_76994; ({ const Value t169410[] = {Value((num(px3_77013) - (0.22 * m3_77011))), py2_77014, Value((0.44 * m3_77011)), Value((num(y02_77015) - num(py2_77014)))}; invoke(t169409, NM(245), SITE(113425), t169410, uint32_t(4)); }); });
}
}
(void)({ const Value t169411 = f12554(z_77010, css12_76995, K_76991, L3_76996); set(c2_76994, NM(27), t169411, SITE(113426)); t169411; });
(void)({ const Value t169412 = c2_76994; invoke(t169412, NM(182), SITE(113427), nullptr, uint32_t(0)); });
(void)({ const Value t169413 = c2_76994; invoke(t169413, NM(184), SITE(113428), nullptr, uint32_t(0)); });
(void)({ const Value t169414 = c2_76994; invoke(t169414, NM(180), SITE(113429), nullptr, uint32_t(0)); });
for (Walk t169415(listed({Value((-1.0)), Value(1.0)})); t169415.next();) { Value d_77016 = t169415.now();
{
(void)({ const Value t169416 = c2_76994; ({ Arr* t169417 = array(1); spread(t169417, f12553(z_77010, Value(((-2.6) * num(d_77016))), Value(1.6), K_76991, i_76992)); const Value t169417r = invoke(t169416, NM(187), SITE(113430), t169417->a, uint32_t(t169417->n)); keep(t169417); t169417r; }); });
(void)({ const Value t169418 = c2_76994; ({ Arr* t169419 = array(1); spread(t169419, f12553(z_77010, Value((2.6 * num(d_77016))), Value((D10_77001 - 0.8)), K_76991, i_76992)); const Value t169419r = invoke(t169418, NM(186), SITE(113431), t169419->a, uint32_t(t169419->n)); keep(t169419); t169419r; }); });
}
}
(void)({ const Value t169420 = c2_76994; invoke(t169420, NM(184), SITE(113432), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t169421 = c2_76994; invoke(t169421, NM(180), SITE(113433), nullptr, uint32_t(0)); });
(void)({ const Value t169422 = c2_76994; ({ Arr* t169423 = array(1); spread(t169423, f12553(element(Z6_77000, 0.0), Value((-3.0)), Value(D10_77001), K_76991, i_76992)); const Value t169423r = invoke(t169422, NM(187), SITE(113434), t169423->a, uint32_t(t169423->n)); keep(t169423); t169423r; }); });
(void)({ const Value t169424 = c2_76994; ({ Arr* t169425 = array(1); spread(t169425, f12553(Value(330.0), Value((-3.0)), Value(D10_77001), K_76991, i_76992)); const Value t169425r = invoke(t169424, NM(186), SITE(113435), t169425->a, uint32_t(t169425->n)); keep(t169425); t169425r; }); });
(void)({ const Value t169426 = c2_76994; ({ Arr* t169427 = array(1); spread(t169427, f12553(Value(330.0), Value(3.0), Value(D10_77001), K_76991, i_76992)); const Value t169427r = invoke(t169426, NM(186), SITE(113436), t169427->a, uint32_t(t169427->n)); keep(t169427); t169427r; }); });
(void)({ const Value t169428 = c2_76994; ({ Arr* t169429 = array(1); spread(t169429, f12553(element(Z6_77000, 0.0), Value(3.0), Value(D10_77001), K_76991, i_76992)); const Value t169429r = invoke(t169428, NM(186), SITE(113437), t169429->a, uint32_t(t169429->n)); keep(t169429); t169429r; }); });
(void)({ const Value t169430 = c2_76994; invoke(t169430, NM(185), SITE(113438), nullptr, uint32_t(0)); });
(void)({ const Value t169431 = f12554(Value(110.0), css12_76995, K_76991, L3_76996); set(c2_76994, NM(27), t169431, SITE(113439)); t169431; });
(void)({ const Value t169432 = c2_76994; invoke(t169432, NM(182), SITE(113440), nullptr, uint32_t(0)); });
(void)({ const Value t169433 = c2_76994; invoke(t169433, NM(184), SITE(113441), nullptr, uint32_t(0)); });
(void)({ const Value t169434 = c2_76994; invoke(t169434, NM(180), SITE(113442), nullptr, uint32_t(0)); });
for (Walk t169435(listed({Value((-3.0)), Value(3.0)})); t169435.next();) { Value x_77017 = t169435.now();
for (Walk t169436(listed({Value(0.55), Value(1.1)})); t169436.next();) { Value h4_77018 = t169436.now();
{
(void)({ const Value t169437 = c2_76994; ({ Arr* t169438 = array(1); spread(t169438, ({ Value t169439 = element(Z6_77000, 0.0); f12553(t169439, x_77017, add(Value(D10_77001), h4_77018), K_76991, i_76992); })); const Value t169438r = invoke(t169437, NM(187), SITE(113443), t169438->a, uint32_t(t169438->n)); keep(t169438); t169438r; }); });
(void)({ const Value t169440 = c2_76994; ({ Arr* t169441 = array(1); spread(t169441, f12553(Value(330.0), x_77017, add(Value(D10_77001), h4_77018), K_76991, i_76992)); const Value t169441r = invoke(t169440, NM(186), SITE(113444), t169441->a, uint32_t(t169441->n)); keep(t169441); t169441r; }); });
}
}
}
for (Walk t169442(Z6_77000); t169442.next();) { Value z_77019 = t169442.now();
for (Walk t169443(listed({Value((-3.0)), Value(3.0)})); t169443.next();) { Value x_77020 = t169443.now();
{
(void)({ const Value t169444 = c2_76994; ({ Arr* t169445 = array(1); spread(t169445, f12553(z_77019, x_77020, Value(D10_77001), K_76991, i_76992)); const Value t169445r = invoke(t169444, NM(187), SITE(113445), t169445->a, uint32_t(t169445->n)); keep(t169445); t169445r; }); });
(void)({ const Value t169446 = c2_76994; ({ Arr* t169447 = array(1); spread(t169447, f12553(z_77019, x_77020, Value((D10_77001 + 1.1)), K_76991, i_76992)); const Value t169447r = invoke(t169446, NM(186), SITE(113446), t169447->a, uint32_t(t169447->n)); keep(t169447); t169447r; }); });
}
}
}
(void)({ const Value t169448 = c2_76994; invoke(t169448, NM(184), SITE(113447), nullptr, uint32_t(0)); });
Value E2_77002 = ({ const Value t169449[] = {K_76991, ({ const Value t169450 = K_76991; ({ const Value t169451[] = {get(i_76992, NM(78), SITE(113448)), Value(330.0)}; invoke(t169450, NM(323), SITE(113449), t169451, uint32_t(2)); }); }), ({ const Value t169452 = K_76991; ({ const Value t169453[] = {Value(D10_77001), Value(330.0)}; invoke(t169452, NM(324), SITE(113450), t169453, uint32_t(2)); }); }), Value(({ Value t169454 = get(K_76991, NM(202), SITE(113451)); (num(t169454) / num(add(Value(330.0), get(K_76991, NM(314), SITE(113452))))); })), ink2_76998}; call(G.pen5_2513, undefined, t169449, uint32_t(5)); }); Value mat5_77003 = get(T5_76993, NM(270), SITE(113453));
(void)({ const Value t169455 = E2_77002; ({ const Value t169456[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t169457[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77003, undefined, t169457, uint32_t(1)); })}; invoke(t169455, NM(113), SITE(113454), t169456, uint32_t(5)); }); });
(void)({ const Value t169458 = E2_77002; ({ const Value t169459[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t169460[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_77003, undefined, t169460, uint32_t(1)); })}; invoke(t169458, NM(113), SITE(113455), t169459, uint32_t(5)); }); });
(void)({ const Value t169461 = E2_77002; ({ const Value t169462[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t169463[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_77003, undefined, t169463, uint32_t(1)); })}; invoke(t169461, NM(275), SITE(113456), t169462, uint32_t(2)); }); });
(void)({ const Value t169464 = E2_77002; ({ const Value t169465[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169466[] = {K_76991, ({ const Value t169467 = T5_76993; ({ const Value t169468[] = {Value(2.0)}; invoke(t169467, NM(158), SITE(113457), t169468, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t169466, uint32_t(2)); })}; invoke(t169464, NM(113), SITE(113458), t169465, uint32_t(5)); }); });
(void)({ const Value t169469 = E2_77002; ({ const Value t169470[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t169471[] = {K_76991, ({ const Value t169472 = T5_76993; ({ const Value t169473[] = {Value(3.0)}; invoke(t169472, NM(158), SITE(113459), t169473, uint32_t(1)); }); })}; call(G.pane3_2512, undefined, t169471, uint32_t(2)); })}; invoke(t169469, NM(113), SITE(113460), t169470, uint32_t(5)); }); });
{ double e_77021 = 3.0;
for (; (e_77021 >= 0.0); (e_77021 = (e_77021 - 1.0))) {
{
double z_77022 = (104.0 + (40.0 * e_77021)); double m3_77023 = ({ Value t169475 = get(K_76991, NM(202), SITE(113461)); (num(t169475) / num(add(Value(z_77022), get(K_76991, NM(314), SITE(113462))))); }); const Value t169476 = listOf(f12553(Value(z_77022), Value(2.3), Value(D10_77001), K_76991, i_76992)); Value x_77024 = element(t169476, 0.0); Value y_77025 = element(t169476, 1.0);
if ((less(({ const Value t169477 = T5_76993; ({ const Value t169478[] = {Value((20.0 + e_77021))}; invoke(t169477, NM(158), SITE(113463), t169478, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L3_76996, NM(224), SITE(113464)), Value(0.9), 0))) {
{
Value Q6_77026 = ({ const Value t169479[] = {K_76991, x_77024, y_77025, Value(m3_77023), ink2_76998}; call(G.pen5_2513, undefined, t169479, uint32_t(5)); });
(void)({ const Value t169480 = Q6_77026; ({ const Value t169481[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t169482[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_77003, undefined, t169482, uint32_t(1)); }), Value(false)}; invoke(t169480, NM(113), SITE(113465), t169481, uint32_t(6)); }); });
(void)({ const Value t169483 = Q6_77026; ({ const Value t169484[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t169485[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_77003, undefined, t169485, uint32_t(1)); }), Value(false)}; invoke(t169483, NM(262), SITE(113466), t169484, uint32_t(5)); }); });
(void)({ const Value t169486 = Q6_77026; ({ const Value t169487[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t169488[] = {({ Value t169490 = G.SHADE_2754; element(t169490, Jmod(num(({ Value t169489 = get(i_76992, NM(137), SITE(113467)); add(t169489, Value(e_77021)); })), 6.0)); })}; call(mat5_77003, undefined, t169488, uint32_t(1)); }), Value(false)}; invoke(t169486, NM(113), SITE(113468), t169487, uint32_t(6)); }); });
(void)({ const Value t169491 = Q6_77026; ({ const Value t169492[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D10_77001))})})}), ({ const Value t169493[] = {get(K_76991, NM(49), SITE(113469)), Value(0.5)}; call(css12_76995, undefined, t169493, uint32_t(2)); }), Value(0.7)}; invoke(t169491, NM(276), SITE(113470), t169492, uint32_t(3)); }); });
}
}
}
} }
Value F7_77004 = ({ const Value t169494[] = {K_76991, ({ const Value t169495 = K_76991; ({ const Value t169496[] = {get(i_76992, NM(78), SITE(113471)), Value(96.0)}; invoke(t169495, NM(323), SITE(113472), t169496, uint32_t(2)); }); }), ({ const Value t169497 = K_76991; ({ const Value t169498[] = {Value(D10_77001), Value(96.0)}; invoke(t169497, NM(324), SITE(113473), t169498, uint32_t(2)); }); }), Value(({ Value t169499 = get(K_76991, NM(202), SITE(113474)); (num(t169499) / num(add(Value(96.0), get(K_76991, NM(314), SITE(113475))))); })), ink2_76998}; call(G.pen5_2513, undefined, t169494, uint32_t(5)); });
(void)({ const Value t169500 = F7_77004; ({ const Value t169501[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t169502[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_77003, undefined, t169502, uint32_t(1)); })}; invoke(t169500, NM(113), SITE(113476), t169501, uint32_t(5)); }); });
(void)({ const Value t169503 = F7_77004; ({ const Value t169504[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t169505[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_77003, undefined, t169505, uint32_t(1)); }), Value(1.6)}; invoke(t169503, NM(276), SITE(113477), t169504, uint32_t(3)); }); });
(void)({ const Value t169506 = F7_77004; ({ const Value t169507[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t169508[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77003, undefined, t169508, uint32_t(1)); })}; invoke(t169506, NM(113), SITE(113478), t169507, uint32_t(5)); }); });
(void)({ const Value t169509 = F7_77004; ({ const Value t169510[] = {({ Value t169511 = listed({TX(8405), TX(8406), TX(8407)}); element(t169511, Jmod(num(get(i_76992, NM(137), SITE(113479))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t169512[] = {G.WHITE16_2747, Value(0.95)}; call(css12_76995, undefined, t169512, uint32_t(2)); })}; invoke(t169509, NM(39), SITE(113480), t169510, uint32_t(5)); }); });
(void)({ const Value t169513[] = {K_76991, F7_77004, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t169513, uint32_t(4)); });
{ double e_77027 = 1.0;
for (; ({ double t169515 = e_77027; less(Value(t169515), lengthOf(Z6_77000, SITE(113481)), 0); }); (void)(e_77027 = (e_77027 + 2.0))) {
{
double m3_77028 = ({ Value t169517 = get(K_76991, NM(202), SITE(113482)); (num(t169517) / num(({ Value t169516 = element(Z6_77000, e_77027); add(t169516, get(K_76991, NM(314), SITE(113483))); }))); }); const Value t169518 = listOf(f12553(element(Z6_77000, e_77027), Value((-3.0)), Value((D10_77001 + 3.0)), K_76991, i_76992)); Value x_77029 = element(t169518, 0.0); Value y_77030 = element(t169518, 1.0);
(void)({ const Value t169519[] = {K_76991, made(SHAPE(1872), {Value(m3_77028), Value(function(w12555, "X", 0, {x_77029}, 2)), Value(function(w12556, "Y", 0, {y_77030}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t169519, uint32_t(4)); });
}
} }
return undefined;
}
// function 85914
Value w12571(const Call& c) { (void)c;     Value a2_77202 = c[0]; Value b_77203 = c[1]; 
return Value(({ Value t170031 = element(b_77203, 3.0); (num(t170031) - num(element(a2_77202, 3.0))); }));
}
// conchbar 86442
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_77551 = c[0]; Value i_77552 = c[1]; Value T5_77553 = c[2]; 
Value P15_77554 = ({ const Value t171365[] = {K_77551, i_77552, T5_77553}; call(G.begin_2758, undefined, t171365, uint32_t(3)); }); Value mat5_77555 = ({ const Value t171366[] = {K_77551}; call(G.near6_2510, undefined, t171366, uint32_t(1)); }); const Value t171367 = T5_77553; needObject(t171367); Value r_77556 = get(t171367, NM(158), SITE(114568)); const Value t171368 = K_77551; needObject(t171368); Value L3_77557 = get(t171368, NM(192), SITE(114569)); Value col_77558 = ({ Value t171370 = G.NEON3_2508; element(t171370, ({ Value t171369 = G.TUBES_2753; element(t171369, Jmod(num(get(i_77552, NM(137), SITE(114570))), 7.0)); })); });
(void)({ const Value t171371 = P15_77554; ({ const Value t171372[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t171373[] = {({ Value t171374 = G.CONCH_2757; element(t171374, Jmod(num(get(i_77552, NM(137), SITE(114571))), 6.0)); })}; call(mat5_77555, undefined, t171373, uint32_t(1)); })}; invoke(t171371, NM(113), SITE(114572), t171372, uint32_t(5)); }); });
(void)({ const Value t171375 = P15_77554; ({ const Value t171376[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t171377[] = {element(G.TIN4_2756, 0.0)}; call(mat5_77555, undefined, t171377, uint32_t(1)); })}; invoke(t171375, NM(275), SITE(114573), t171376, uint32_t(2)); }); });
(void)({ const Value t171378 = P15_77554; ({ const Value t171379[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t171380 = K_77551; ({ const Value t171381[] = {({ const Value t171382 = K_77551; ({ const Value t171383[] = {({ const Value t171384 = L3_77557; ({ const Value t171385[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t171384, NM(297), SITE(114574), t171385, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_77557, NM(224), SITE(114575)))))}; invoke(t171382, NM(264), SITE(114576), t171383, uint32_t(3)); }); })}; invoke(t171380, NM(263), SITE(114577), t171381, uint32_t(1)); }); })}; invoke(t171378, NM(113), SITE(114578), t171379, uint32_t(5)); }); });
(void)({ const Value t171386 = P15_77554; ({ const Value t171387[] = {({ const Value t171388 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t171389[] = {Value(function(w12614, "", 1, {}, 2))}; invoke(t171388, NM(16), SITE(114579), t171389, uint32_t(1)); }); }), ({ const Value t171390[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171390, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_77554, NM(265), SITE(114580))))))}; invoke(t171386, NM(276), SITE(114581), t171387, uint32_t(3)); }); });
(void)({ const Value t171391 = P15_77554; ({ const Value t171392[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t171393[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171393, uint32_t(1)); })}; invoke(t171391, NM(113), SITE(114582), t171392, uint32_t(5)); }); });
(void)({ const Value t171394 = P15_77554; ({ const Value t171395[] = {({ Arr* t171396 = array(2); t171396->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t171396, ({ const Value t171397 = global(NM(175), SITE(114583)); ({ const Value t171398[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12615, "", 2, {}, 2))}; invoke(t171397, NM(131), SITE(114584), t171398, uint32_t(2)); }); })); Value{t171396}; }), ({ const Value t171399[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_77555, undefined, t171399, uint32_t(1)); }), Value(0.9)}; invoke(t171394, NM(276), SITE(114585), t171395, uint32_t(3)); }); });
{ double e_77562 = 0.0;
for (; (e_77562 < 4.0); (e_77562 = (e_77562 + 1.0))) {
(void)({ const Value t171401 = P15_77554; ({ const Value t171402[] = {Value(((-8.0) + (e_77562 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t171403[] = {K_77551, ({ const Value t171404[] = {Value(e_77562)}; call(r_77556, undefined, t171404, uint32_t(1)); })}; call(G.pane3_2512, undefined, t171403, uint32_t(2)); })}; invoke(t171401, NM(113), SITE(114586), t171402, uint32_t(5)); }); });
} }
(void)({ const Value t171405 = P15_77554; ({ const Value t171406[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t171407[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_77555, undefined, t171407, uint32_t(1)); })}; invoke(t171405, NM(113), SITE(114587), t171406, uint32_t(5)); }); });
(void)({ const Value t171408[] = {K_77551, P15_77554, ({ Value t171409 = listed({TX(8458), TX(8459), TX(8460)}); element(t171409, Jmod(num(get(i_77552, NM(137), SITE(114588))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_77558}; call(G.neonText2_2516, undefined, t171408, uint32_t(7)); });
(void)({ const Value t171410[] = {K_77551, P15_77554, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2508, NM(1042), SITE(114589)), Value(1.2)}; call(G.tube4_2515, undefined, t171410, uint32_t(5)); });
{ double e_77563 = 0.0;
for (; (e_77563 < 5.0); (e_77563 = (e_77563 + 1.0))) {
if (less(({ const Value t171412[] = {Value((20.0 + e_77563))}; call(r_77556, undefined, t171412, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t171413 = K_77551; ({ const Value t171414[] = {Value(({ double t171415 = (num(get(i_77552, NM(78), SITE(114590))) - 7.0); (t171415 + (e_77563 * 3.2)); })), Value((num(get(i_77552, NM(139), SITE(114591))) - 1.4)), ({ Obj* t171416 = object(4); copyInto(t171416, ({ const Value t171417 = K_77551; ({ const Value t171418[] = {Value(({ double t171419 = Jmod(num(get(i_77552, NM(137), SITE(114592))), 90.0); (t171419 + e_77563); }))}; invoke(t171417, NM(379), SITE(114593), t171418, uint32_t(1)); }); })); t171416->put(NM(144), (truthy(double(i32(e_77563) & i32(1.0))) ? TX(1197) : TX(70))); t171416->put(NM(58), TX(949)); t171416->put(NM(145), Value((less(({ const Value t171420[] = {Value((30.0 + e_77563))}; call(r_77556, undefined, t171420, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t171416}; })}; invoke(t171413, NM(157), SITE(114594), t171414, uint32_t(3)); }); });
}
} }
(void)({ const Value t171421[] = {K_77551, P15_77554, ({ const Value t171422 = global(NM(175), SITE(114595)); ({ const Value t171423[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12616, "", 2, {}, 2))}; invoke(t171422, NM(131), SITE(114596), t171423, uint32_t(2)); }); }), G.WARM17_2748, Value(1.0), Value(0.6)}; call(G.lampRow_2569, undefined, t171421, uint32_t(6)); });
{ double e_77566 = 0.0;
for (; (e_77566 < 3.0); (e_77566 = (e_77566 + 1.0))) {
(void)({ const Value t171425[] = {K_77551, made(SHAPE(462), {TX(336), ({ Value t171426 = add(get(i_77552, NM(78), SITE(114597)), Value(12.4)); add(t171426, Value((e_77566 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t171428 = G.COATS4_2763; element(t171428, Jmod(num(({ Value t171427 = get(i_77552, NM(137), SITE(114598)); add(t171427, Value(e_77566)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_77552, NM(139), SITE(114599))) - 3.0)), Value(function(w12617, "", 1, {K_77551, i_77552}, 2))}; call(G.park_2762, undefined, t171425, uint32_t(4)); });
} }
return undefined;
}
// gatorswim 86884
Value w12659(const Call& c) { Globals& G = *now_; (void)c;     Value K_77873 = c[0]; Value q2_77874 = c[1]; Value T5_77875 = c[2]; 
Value lev_77876 = ({ const Value t172275[] = {K_77873, get(q2_77874, NM(78), SITE(115171))}; call(G.lev__2798, undefined, t172275, uint32_t(2)); }); Value z_77877 = get(q2_77874, NM(139), SITE(115172)); double m3_77878 = ({ Value t172276 = get(K_77873, NM(202), SITE(115173)); (num(t172276) / num(add(z_77877, get(K_77873, NM(314), SITE(115174))))); }); const Value t172281 = listOf(({ const Value t172277[] = {({ Value t172280 = get(K_77873, NM(154), SITE(115175)); add(t172280, Value((num(({ const Value t172278 = T5_77875; ({ const Value t172279[] = {Value(2.0)}; invoke(t172278, NM(158), SITE(115176), t172279, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2791, undefined, t172277, uint32_t(3)); })); Value at15_77879 = element(t172281, 0.0); Value dir_77880 = element(t172281, 1.0); Value P15_77881 = ({ const Value t172282[] = {K_77873, ({ const Value t172283 = K_77873; ({ const Value t172284[] = {add(get(q2_77874, NM(78), SITE(115177)), at15_77879), z_77877}; invoke(t172283, NM(323), SITE(115178), t172284, uint32_t(2)); }); }), ({ const Value t172285 = K_77873; ({ const Value t172286[] = {lev_77876, z_77877}; invoke(t172285, NM(324), SITE(115179), t172286, uint32_t(2)); }); }), Value(m3_77878), get(T5_77875, NM(269), SITE(115180)), dir_77880}; call(G.pen5_2513, undefined, t172282, uint32_t(6)); });
(void)({ const Value t172287 = P15_77881; ({ const Value t172288[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t172289 = T5_77875; ({ const Value t172290[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t172289, NM(182), SITE(115181), t172290, uint32_t(1)); }); })}; invoke(t172287, NM(275), SITE(115182), t172288, uint32_t(2)); }); });
(void)({ const Value t172291 = P15_77881; ({ const Value t172292[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t172293 = K_77873; ({ const Value t172294[] = {({ const Value t172295 = K_77873; ({ const Value t172296[] = {get(get(K_77873, NM(192), SITE(115183)), NM(303), SITE(115184)), G.WHITE16_2747, Value(0.3)}; invoke(t172295, NM(264), SITE(115185), t172296, uint32_t(3)); }); }), Value(0.5)}; invoke(t172293, NM(263), SITE(115186), t172294, uint32_t(2)); }); }), Value(0.8)}; invoke(t172291, NM(276), SITE(115187), t172292, uint32_t(3)); }); });
return undefined;
}
// room 87313
Value w12693(const Call& c) { (void)c;      
return made(SHAPE(1846), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(968)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// quay2 87485
Value w12708(const Call& c) { (void)c;     Value K_78128 = c[0]; Value P15_78129 = c[1]; Value i_78130 = c[2]; Value a2_78131 = c[3]; Value b_78132 = c[4]; Value mat5_78133 = c[5]; 
double d_78134 = ({ Value t173031 = ({ const Value t173025 = get(K_78128, NM(150), SITE(115713)); ({ const Value t173026[] = {get(i_78130, NM(78), SITE(115714))}; invoke(t173025, NM(42), SITE(115715), t173026, uint32_t(1)); }); }); (num(t173031) - num(({ const Value t173027 = global(NM(14), SITE(115716)); ({ Arr* t173028 = array(1); spread(t173028, ({ const Value t173029 = listed({a2_78131, Value(0.0), b_78132}); ({ const Value t173030[] = {Value(function(w12709, "", 1, {K_78128, i_78130}, 2))}; invoke(t173029, NM(16), SITE(115717), t173030, uint32_t(1)); }); })); const Value t173028r = invoke(t173027, NM(252), SITE(115718), t173028->a, uint32_t(t173028->n)); keep(t173028); t173028r; }); }))); });
if ((d_78134 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t173032 = P15_78129; ({ const Value t173033[] = {a2_78131, Value(((-d_78134) - 1.4)), Value((num(b_78132) - num(a2_78131))), Value((d_78134 + 1.4)), ({ const Value t173034[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_78133, undefined, t173034, uint32_t(1)); })}; invoke(t173032, NM(113), SITE(115719), t173033, uint32_t(5)); }); });
(void)({ const Value t173035 = P15_78129; ({ const Value t173036[] = {a2_78131, Value((-0.5)), Value((num(b_78132) - num(a2_78131))), Value(0.5), ({ const Value t173037[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_78133, undefined, t173037, uint32_t(1)); })}; invoke(t173035, NM(113), SITE(115720), t173036, uint32_t(5)); }); });
return Value(d_78134);
}
// function 88941
Value w12810(const Call& c) { (void)c;     Value __78858 = c[0]; Value e_78859 = c[1]; 
return listed({Value(((-66.0) + (num(e_78859) * 15.0))), Value((8.0 + (double(i32(num(e_78859)) & i32(1.0)) * 6.0)))});
}
// function 88995
Value w12815(const Call& c) { (void)c;     Value __78906 = c[0]; Value e_78907 = c[1]; 
return listed({add(Value(20.0), e_78907), Value((3.3 + (truthy(double(i32(num(e_78907)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// tippedhouse 89166
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value K_79013 = c[0]; Value i_79014 = c[1]; Value T5_79015 = c[2]; 
Value P15_79016 = ({ const Value t175711[] = {K_79013, T5_79015}; call(G.P04_2822, undefined, t175711, uint32_t(2)); }); const Value t175712 = T5_79015; needObject(t175712); Value mat5_79017 = get(t175712, NM(270), SITE(117105)); Value r_79018 = get(t175712, NM(158), SITE(117106)); Value w_79019 = ({ const Value t175713[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_79017, undefined, t175713, uint32_t(1)); }); Value g_79020 = ({ const Value t175714[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_79017, undefined, t175714, uint32_t(1)); }); Value br_79021 = ({ const Value t175715[] = {listed({Value(150.0), Value(92.0), Value(76.0)})}; call(mat5_79017, undefined, t175715, uint32_t(1)); });
(void)({ const Value t175716 = P15_79016; ({ const Value t175717[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.2)}), listed({Value(15.6), Value(4.6)}), listed({Value(18.0), Value(0.0)})}), br_79021}; invoke(t175716, NM(275), SITE(117107), t175717, uint32_t(2)); }); });

(void)({ const Value t175718 = P15_79016; ({ const Value t175719[] = {f12835(listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(13.0)}), listed({Value(15.0), Value(13.0)}), listed({Value(15.0), Value(0.0)})})), w_79019}; invoke(t175718, NM(275), SITE(117108), t175719, uint32_t(2)); }); });
(void)({ const Value t175720 = P15_79016; ({ const Value t175721[] = {f12835(listed({listed({Value((-6.0)), Value((-3.6))}), listed({Value(6.0), Value((-3.6))}), listed({Value(9.0), Value(0.4)}), listed({Value((-9.0)), Value(0.4)})})), w_79019}; invoke(t175720, NM(275), SITE(117109), t175721, uint32_t(2)); }); });
(void)({ const Value t175722 = P15_79016; ({ const Value t175723[] = {({ const Value t175724 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175725[] = {Value(function(w12837, "", 1, {}, 2))}; invoke(t175724, NM(16), SITE(117110), t175725, uint32_t(1)); }); }), w_79019, Value(Jmax(2.0, (0.9 * num(get(P15_79016, NM(265), SITE(117111))))))}; invoke(t175722, NM(276), SITE(117112), t175723, uint32_t(3)); }); });
(void)({ const Value t175726 = P15_79016; ({ const Value t175727[] = {({ const Value t175728 = listed({Value((-7.0)), Value((-2.4)), Value(2.4), Value(7.0)}); ({ const Value t175729[] = {Value(function(w12838, "", 1, {}, 2))}; invoke(t175728, NM(16), SITE(117113), t175729, uint32_t(1)); }); }), g_79020, Value(1.0)}; invoke(t175726, NM(276), SITE(117114), t175727, uint32_t(3)); }); });
{ double f3_79031 = 0.0;
for (; (f3_79031 < 3.0); (f3_79031 = (f3_79031 + 1.0))) {
for (Walk t175731(listed({Value((-12.6)), Value((-5.0)), Value(0.0), Value(5.0), Value(11.0)})); t175731.next();) { Value x_79032 = t175731.now();
(void)({ const Value t175732 = P15_79016; ({ const Value t175733[] = {f12835(listed({listed({Value((num(x_79032) - 0.9)), Value((1.6 + (f3_79031 * 4.0)))}), listed({add(x_79032, Value(0.9)), Value((1.6 + (f3_79031 * 4.0)))}), listed({add(x_79032, Value(0.9)), Value((4.0 + (f3_79031 * 4.0)))}), listed({Value((num(x_79032) - 0.9)), Value((4.0 + (f3_79031 * 4.0)))})})), ({ const Value t175734[] = {K_79013, ({ const Value t175735[] = {get(i_79014, NM(137), SITE(117115)), Value(f3_79031), x_79032}; call(G.hash_260, undefined, t175735, uint32_t(3)); })}; call(G.pane3_2512, undefined, t175734, uint32_t(2)); })}; invoke(t175732, NM(275), SITE(117116), t175733, uint32_t(2)); }); });
}
} }
(void)({ const Value t175736 = P15_79016; ({ const Value t175737[] = {f12835(listed({listed({Value((-15.8)), Value(13.0)}), listed({Value((-15.8)), Value(14.4)}), listed({Value(15.8), Value(14.4)}), listed({Value(15.8), Value(13.0)})})), g_79020}; invoke(t175736, NM(275), SITE(117117), t175737, uint32_t(2)); }); });
(void)({ const Value t175738 = P15_79016; ({ const Value t175739[] = {f12835(listed({listed({Value((-13.0)), Value(14.4)}), listed({Value((-12.0)), Value(15.6)}), listed({Value(12.0), Value(15.6)}), listed({Value(13.0), Value(14.4)})})), ({ const Value t175740[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_79017, undefined, t175740, uint32_t(1)); })}; invoke(t175738, NM(275), SITE(117118), t175739, uint32_t(2)); }); });
(void)({ const Value t175741 = P15_79016; ({ const Value t175742[] = {listed({f12835(listed({listed({Value((-8.0)), Value(14.4)}), listed({Value((-9.4)), Value(12.2)})})), f12835(listed({listed({Value(8.6), Value(14.4)}), listed({Value(10.0), Value(12.4)})}))}), ({ const Value t175743[] = {listed({Value(120.0), Value(96.0), Value(78.0)})}; call(mat5_79017, undefined, t175743, uint32_t(1)); }), Value(1.4)}; invoke(t175741, NM(276), SITE(117119), t175742, uint32_t(3)); }); });
(void)({ const Value t175744 = P15_79016; ({ const Value t175745[] = {Value((-29.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t175746[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79017, undefined, t175746, uint32_t(1)); })}; invoke(t175744, NM(113), SITE(117120), t175745, uint32_t(5)); }); });
(void)({ const Value t175747 = P15_79016; ({ const Value t175748[] = {({ Value t175749 = listed({TX(8542), TX(8543)}); element(t175749, double(i32(num(get(i_79014, NM(137), SITE(117121)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), ({ const Value t175750[] = {listed({Value(112.0), Value(70.0), Value(130.0)})}; call(mat5_79017, undefined, t175750, uint32_t(1)); })}; invoke(t175747, NM(39), SITE(117122), t175748, uint32_t(5)); }); });
(void)({ const Value t175751[] = {K_79013, P15_79016, ({ Value t175752 = listed({TX(8542), TX(8543)}); element(t175752, double(i32(num(get(i_79014, NM(137), SITE(117123)))) & i32(1.0))); }), Value((-24.5)), Value(4.8), Value(1.9), get(G.NEON3_2508, NM(1042), SITE(117124)), Value((less(get(get(K_79013, NM(192), SITE(117125)), NM(224), SITE(117126)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2516, undefined, t175751, uint32_t(8)); });
if (less(get(get(K_79013, NM(192), SITE(117127)), NM(224), SITE(117128)), Value(0.01), 1)) {
(void)({ const Value t175753[] = {K_79013, ({ const Value t175754 = P15_79016; ({ const Value t175755[] = {Value(0.0)}; invoke(t175754, NM(114), SITE(117129), t175755, uint32_t(1)); }); }), ({ const Value t175756 = P15_79016; ({ const Value t175757[] = {Value(9.0)}; invoke(t175756, NM(271), SITE(117130), t175757, uint32_t(1)); }); }), Value((22.0 * num(get(P15_79016, NM(265), SITE(117131))))), listed({Value(180.0), Value(120.0), Value(240.0)}), Value((0.35 * num(get(get(K_79013, NM(192), SITE(117132)), NM(224), SITE(117133)))))}; call(G.glow3_2514, undefined, t175753, uint32_t(6)); });
}
{ double e_79033 = 0.0;
for (; (e_79033 < 4.0); (e_79033 = (e_79033 + 1.0))) {
(void)({ const Value t175759 = K_79013; ({ const Value t175760[] = {Value(({ double t175761 = (num(get(i_79014, NM(78), SITE(117134))) - 20.0); (t175761 + (e_79033 * 2.2)); })), Value((num(get(i_79014, NM(139), SITE(117135))) - 2.0)), ({ Obj* t175762 = object(5); copyInto(t175762, ({ const Value t175763 = K_79013; ({ const Value t175764[] = {({ Value t175765 = get(i_79014, NM(137), SITE(117136)); add(t175765, Value(e_79033)); })}; invoke(t175763, NM(379), SITE(117137), t175764, uint32_t(1)); }); })); t175762->put(NM(164), Value((truthy(double(i32(e_79033) & i32(1.0))) ? 0.7 : 1.0))); t175762->put(NM(144), ((e_79033 == 2.0) ? TX(1291) : TX(70))); t175762->put(NM(145), Value(1.0)); t175762->put(NM(58), ((e_79033 == 0.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t175762}; })}; invoke(t175759, NM(157), SITE(117138), t175760, uint32_t(3)); }); });
} }
for (Walk t175766(listed({Value(22.0), Value(28.0)})); t175766.next();) { Value x_79034 = t175766.now();
(void)({ double t175769 = (9.0 + (3.0 * num(({ const Value t175767[] = {x_79034}; call(r_79018, undefined, t175767, uint32_t(1)); })))); double t175770 = double(i32(num(add(get(i_79014, NM(137), SITE(117139)), x_79034))) & i32(1023.0)); f3061(K_79013, P15_79016, x_79034, Value(t175769), Value(t175770), ({ const Value t175768[] = {G.LEAF2_2818}; call(mat5_79017, undefined, t175768, uint32_t(1)); }), undefined); });
}
return undefined;
}
// Q6 89169
Value f12835(Value l_79026) { 
return ({ const Value t175772 = l_79026; ({ const Value t175773[] = {Value(function(w12836, "", 1, {}, 2))}; invoke(t175772, NM(16), SITE(117140), t175773, uint32_t(1)); }); });
}
// species 90417
Value w12952(const Call& c) { (void)c;     Value r_79535 = c[0]; 
return (less(r_79535, Value(0.4), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : (less(r_79535, Value(0.7), 0) ? listed({TX(2123), Value(7.0), Value(11.0)}) : listed({TX(2125), Value(7.0), Value(11.0)})));
}
// function 90960
Value w12994(const Call& c) { (void)c;      
return Value(0.0);
}
// under 91195
Value w13001(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79629 = c[0]; const Value t177185 = c[1]; needObject(t177185); Value put7_79630 = get(t177185, NM(477), SITE(118002)); Value r_79631 = get(t177185, NM(158), SITE(118003)); Value seed2_79632 = get(t177185, NM(137), SITE(118004)); Value name_79633 = get(t177185, NM(65), SITE(118005)); Value fuel2_79634 = get(t177185, NM(468), SITE(118006)); 
double a2_79635 = (900.0 + (200.0 * num(call(r_79631, undefined, nullptr, uint32_t(0))))); double b_79636 = ({ double t177186 = (num(get(c2_79629, NM(192), SITE(118007))) - 900.0); (t177186 - (200.0 * num(call(r_79631, undefined, nullptr, uint32_t(0))))); }); Value n3_79637 = ({ const Value t177187[] = {Value(Jround(((b_79636 - a2_79635) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp4_256, undefined, t177187, uint32_t(3)); }); Value rest5_79638 = ({ const Value t177188 = G.KINDS7_2940; ({ const Value t177189[] = {Value(function(w13002, "", 1, {}, 2))}; invoke(t177188, NM(53), SITE(118008), t177189, uint32_t(1)); }); });
{ double i_79647 = (num(lengthOf(rest5_79638, SITE(118009))) - 1.0);
for (; (i_79647 > 0.0); (i_79647 = (i_79647 - 1.0))) {
{
double k_79648 = std::floor(({ Value t177191 = call(r_79631, undefined, nullptr, uint32_t(0)); (num(t177191) * (i_79647 + 1.0)); }));
(void)({ const Value t177192 = listed({element(rest5_79638, k_79648), element(rest5_79638, i_79647)}); const Value t177193 = listOf(t177192); ({ const Value t177194 = element(t177193, 0.0); put(rest5_79638, Value(i_79647), t177194); t177194; }); ({ const Value t177195 = element(t177193, 1.0); put(rest5_79638, Value(k_79648), t177195); t177195; }); t177192; });
}
} }
Value list5_79639 = ({ const Value t177196 = rest5_79638; ({ const Value t177197[] = {Value(0.0), Value((num(n3_79637) - 1.0))}; invoke(t177196, NM(232), SITE(118010), t177197, uint32_t(2)); }); });
(void)({ const Value t177198 = list5_79639; ({ const Value t177199[] = {Value(std::floor((num(call(r_79631, undefined, nullptr, uint32_t(0))) * num(n3_79637)))), Value(0.0), TX(188)}; invoke(t177198, NM(344), SITE(118011), t177199, uint32_t(3)); }); });
double free4_79640 = ({ double t177201 = ((b_79636 - a2_79635) - (2.0 * G.IN2_2937)); (t177201 - ({ double t177200 = (num(n3_79637) - 1.0); (t177200 * G.WALL3_2938); })); }); Value sum5_79641 = ({ const Value t177202 = list5_79639; ({ const Value t177203[] = {Value(function(w13003, "", 2, {}, 2)), Value(0.0)}; invoke(t177202, NM(470), SITE(118012), t177203, uint32_t(2)); }); }); Value halls_79642 = Value(array());
Box* x_79643 = box(Value((a2_79635 + G.IN2_2937)));
(void)({ const Value t177204 = list5_79639; ({ const Value t177205[] = {Value(function(w13004, "", 2, {Value(free4_79640), sum5_79641, halls_79642, c2_79629, Value(reinterpret_cast<uint64_t>(x_79643), 0), seed2_79632}, 2))}; invoke(t177204, NM(21), SITE(118013), t177205, uint32_t(1)); }); });
Value t_79644 = ({ const Value t177206[] = {TX(48), Value(a2_79635), made(SHAPE(1895), {Value((b_79636 - a2_79635)), add(get(c2_79629, NM(129), SITE(118014)), Value(b_79636)), call(name_79633, undefined, nullptr, uint32_t(0)), halls_79642, Value(std::floor((num(call(r_79631, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put7_79630, undefined, t177206, uint32_t(3)); });
(void)({ const Value t177207 = t_79644; set(c2_79629, NM(1019), t177207, SITE(118015)); t177207; });
(void)({ const Value t177208 = f3147(t_79644, TX(1845)); set(t_79644, NM(3121), t177208, SITE(118016)); t177208; });
Value h4_79645 = ({ const Value t177209 = halls_79642; ({ const Value t177210[] = {Value(function(w13005, "", 1, {}, 2))}; invoke(t177209, NM(381), SITE(118017), t177210, uint32_t(1)); }); });
(void)({ const Value t177211[] = {Value(({ Value t177213 = ({ const Value t177212[] = {get(h4_79645, NM(126), SITE(118018)), get(h4_79645, NM(127), SITE(118019)), Value((0.36 + (0.28 * num(call(r_79631, undefined, nullptr, uint32_t(0))))))}; call(G.mix3_257, undefined, t177212, uint32_t(3)); }); (num(t177213) - num(get(c2_79629, NM(129), SITE(118020)))); })), TX(1845)}; call(fuel2_79634, undefined, t177211, uint32_t(2)); });
return t_79644;
}
// crystal 91746
Value w13072(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80008 = c[0]; Value w_80009 = c[1]; Value h4_80010 = c[2]; Value sd_80011 = c[3]; 
Value col_80012 = ({ Value t177849 = listed({listed({Value(150.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(166.0), Value(250.0)}), listed({Value(250.0), Value(196.0), Value(130.0)}), listed({Value(150.0), Value(240.0), Value(196.0)})}); element(t177849, Jmod(num(sd_80011), 4.0)); }); double n3_80013 = (5.0 + Jmod(num(sd_80011), 4.0));
if (truthy(get(B13_80008, NM(146), SITE(118368)))) {
(void)({ const Value t177850 = B13_80008; ({ const Value t177851[] = {Value(0.0), Value((num(h4_80010) * 0.25)), Value((num(w_80009) * 0.75)), col_80012, Value(0.4)}; invoke(t177850, NM(240), SITE(118369), t177851, uint32_t(5)); }); });
}
{ Box* i_80014 = box(Value(0.0));
for (bool t177852 = false;; t177852 = true) { if (t177852) { i_80014 = box(i_80014->v); (i_80014->v = Value((num(i_80014->v) + 1.0)));
 } if (!less(i_80014->v, Value(n3_80013), 0)) break;
{
double a2_80016 = ((num(f13073(1.0, sd_80011, i_80014)) - 0.5) * 1.5); double H6_80017 = ((num(h4_80010) * (0.4 + (0.6 * num(f13073(2.0, sd_80011, i_80014))))) * (1.0 - (0.3 * std::fabs(a2_80016)))); double W9_80018 = (H6_80017 * (0.07 + (0.05 * num(f13073(3.0, sd_80011, i_80014))))); double x_80019 = (((num(f13073(4.0, sd_80011, i_80014)) - 0.5) * num(w_80009)) * 0.5); Value t_80020 = listed({Value((x_80019 + (std::sin(a2_80016) * H6_80017))), Value((std::cos(a2_80016) * H6_80017))}); Value u_80021 = listed({Value(((std::cos(a2_80016) * W9_80018) / 2.0)), Value((((-std::sin(a2_80016)) * W9_80018) / 2.0))}); Value up6_80022 = listed({Value(((std::sin(a2_80016) * W9_80018) * 0.9)), Value(((std::cos(a2_80016) * W9_80018) * 0.9))});
Value p_80023 = listed({listed({Value((x_80019 - num(element(u_80021, 0.0)))), Value((-0.6))}), listed({Value(({ Value t177853 = element(t_80020, 0.0); (num(t177853) - num(element(u_80021, 0.0))); })), Value(({ Value t177854 = element(t_80020, 1.0); (num(t177854) - num(element(u_80021, 1.0))); }))}), listed({({ Value t177855 = element(t_80020, 0.0); add(t177855, element(up6_80022, 0.0)); }), ({ Value t177856 = element(t_80020, 1.0); add(t177856, element(up6_80022, 1.0)); })}), listed({({ Value t177857 = element(t_80020, 0.0); add(t177857, element(u_80021, 0.0)); }), ({ Value t177858 = element(t_80020, 1.0); add(t177858, element(u_80021, 1.0)); })}), listed({add(Value(x_80019), element(u_80021, 0.0)), Value((-0.6))})}); Value g_80024 = ({ const Value t177859 = get(B13_80008, NM(160), SITE(118370)); ({ const Value t177860[] = {Value(x_80019), Value(0.0), element(t_80020, 0.0), element(t_80020, 1.0)}; invoke(t177859, NM(295), SITE(118371), t177860, uint32_t(4)); }); });
Value c0_80025 = (truthy(get(B13_80008, NM(146), SITE(118372))) ? ({ const Value t177861[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc3_2961, undefined, t177861, uint32_t(3)); }) : ({ const Value t177862[] = {col_80012, listed({Value(240.0), Value(246.0), Value(248.0)}), Value(0.5)}; call(G.mixc3_2961, undefined, t177862, uint32_t(3)); })); Value c1_80026 = (truthy(get(B13_80008, NM(146), SITE(118373))) ? ({ const Value t177863[] = {col_80012, listed({Value(20.0), Value(26.0), Value(40.0)}), Value(0.62)}; call(G.mixc3_2961, undefined, t177863, uint32_t(3)); }) : ({ const Value t177864[] = {col_80012, listed({Value(150.0), Value(170.0), Value(180.0)}), Value(0.4)}; call(G.mixc3_2961, undefined, t177864, uint32_t(3)); }));
(void)({ const Value t177865 = g_80024; ({ const Value t177866[] = {Value(0.0), ({ const Value t177867[] = {c0_80025, Value(0.95)}; call(G.css3_2960, undefined, t177867, uint32_t(2)); })}; invoke(t177865, NM(45), SITE(118374), t177866, uint32_t(2)); }); });
(void)({ const Value t177868 = g_80024; ({ const Value t177869[] = {Value(0.5), ({ const Value t177870[] = {({ const Value t177871[] = {c0_80025, c1_80026, Value(0.6)}; call(G.mixc3_2961, undefined, t177871, uint32_t(3)); }), Value(0.92)}; call(G.css3_2960, undefined, t177870, uint32_t(2)); })}; invoke(t177868, NM(45), SITE(118375), t177869, uint32_t(2)); }); });
(void)({ const Value t177872 = g_80024; ({ const Value t177873[] = {Value(1.0), ({ const Value t177874[] = {({ const Value t177875[] = {c1_80026, c0_80025, Value(0.35)}; call(G.mixc3_2961, undefined, t177875, uint32_t(3)); }), Value(0.95)}; call(G.css3_2960, undefined, t177874, uint32_t(2)); })}; invoke(t177872, NM(45), SITE(118376), t177873, uint32_t(2)); }); });
(void)({ const Value t177876 = B13_80008; ({ const Value t177877[] = {p_80023, g_80024, Value(0.0)}; invoke(t177876, NM(275), SITE(118377), t177877, uint32_t(3)); }); });
(void)({ const Value t177878 = B13_80008; ({ const Value t177879[] = {listed({listed({Value(x_80019), Value((-0.6))}), listed({element(t_80020, 0.0), element(t_80020, 1.0)}), listed({({ Value t177880 = element(t_80020, 0.0); add(t177880, element(up6_80022, 0.0)); }), ({ Value t177881 = element(t_80020, 1.0); add(t177881, element(up6_80022, 1.0)); })}), listed({({ Value t177882 = element(t_80020, 0.0); add(t177882, element(u_80021, 0.0)); }), ({ Value t177883 = element(t_80020, 1.0); add(t177883, element(u_80021, 1.0)); })}), listed({add(Value(x_80019), element(u_80021, 0.0)), Value((-0.6))})}), ({ const Value t177884[] = {(truthy(get(B13_80008, NM(146), SITE(118378))) ? listed({Value(10.0), Value(16.0), Value(30.0)}) : listed({Value(90.0), Value(120.0), Value(140.0)})), Value(0.3)}; call(G.css3_2960, undefined, t177884, uint32_t(2)); }), Value(0.0)}; invoke(t177878, NM(275), SITE(118379), t177879, uint32_t(3)); }); });
(void)({ const Value t177885 = B13_80008; ({ const Value t177886[] = {listed({element(p_80023, 0.0), element(p_80023, 1.0), element(p_80023, 2.0), element(p_80023, 3.0), element(p_80023, 4.0)}), ({ const Value t177887[] = {({ const Value t177888[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2961, undefined, t177888, uint32_t(3)); }), Value(0.75)}; call(G.css3_2960, undefined, t177887, uint32_t(2)); })}; invoke(t177885, NM(49), SITE(118380), t177886, uint32_t(2)); }); });
(void)({ const Value t177889 = B13_80008; ({ const Value t177890[] = {listed({listed({Value(x_80019), Value(0.0)}), listed({element(t_80020, 0.0), element(t_80020, 1.0)}), element(p_80023, 2.0)}), ({ const Value t177891[] = {({ const Value t177892[] = {col_80012, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.7)}; call(G.mixc3_2961, undefined, t177892, uint32_t(3)); }), Value(0.5)}; call(G.css3_2960, undefined, t177891, uint32_t(2)); })}; invoke(t177889, NM(49), SITE(118381), t177890, uint32_t(2)); }); });
}
} }
return undefined;
}
// may 94298
Value w13239(const Call& c) { (void)c;   const Value h4_80656 = c.fn->held_()[0]; const Value w_80645 = c.fn->held_()[1];  Value X_80660 = c[0]; Value z_80661 = c[1]; 
return Value((f3172(h4_80656, X_80660, z_80661, get(w_80645, NM(137), SITE(119199))) - 10.0));
}
// ground 94301
Value w13243(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80645 = c.fn->held_()[0]; const Value s2_80651 = c.fn->held_()[1]; const Value q2_80646 = c.fn->held_()[2]; const Value sum5_80650 = c.fn->held_()[3];  Value X_80665 = c[0]; 
return Value((num(({ const Value t179278 = w_80645; ({ const Value t179279[] = {({ const Value t179280[] = {Value(f13236(X_80665, sum5_80650)), get(q2_80646, NM(78), SITE(119205)), get(q2_80646, NM(76), SITE(119206))}; call(G.clamp4_256, undefined, t179280, uint32_t(3)); })}; invoke(t179278, NM(42), SITE(119207), t179279, uint32_t(1)); }); })) - 0.35));
}
// pieces 96602
Value w13381(const Call& c) { (void)c;     Value K_81375 = c[0]; 
return ({ Arr* t181213 = array(2); spread(t181213, f3427(K_81375)); spread(t181213, f3371(K_81375)); Value{t181213}; });
}
// pen6 97658
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value K_81825 = c[0]; Value x_81826 = c[1]; Value y_81827 = c[2]; Value m3_81828 = c[3]; Value ink2_81829 = c[4]; Value dir_81830 = c[5]; 
Value P15_81831 = ({ const Value t182338[] = {K_81825, x_81826, y_81827, m3_81828, ({ const Value t182341 = ink2_81829; !t182341.none() ? t182341 : ({ const Value t182339 = K_81825; ({ const Value t182340[] = {get(K_81825, NM(49), SITE(120974)), Value(0.6)}; invoke(t182339, NM(263), SITE(120975), t182340, uint32_t(2)); }); }); }), dir_81830}; call(G.pen5_2513, undefined, t182338, uint32_t(6)); });
(void)({ const Value t182342 = Value(function(w13461, "", 5, {m3_81828, K_81825, P15_81831}, 2)); set(P15_81831, NM(39), t182342, SITE(120976)); t182342; });
return P15_81831;
}
// plate4 97776
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K_81922 = c[0]; Value P15_81923 = c[1]; Value a2_81924 = c[2]; Value b_81925 = c[3]; Value w_81926 = c[4]; Value h4_81927 = c[5]; Value t_81928 = c[6]; Value q2_81929 = c[7]; Value t182498 = c[8]; if (t182498.undef()) t182498 = Value(object()); Value o_81930 = t182498; 
Value ink2_81931 = ({ const Value t182501 = get(o_81930, NM(269), SITE(121056)); truthy(t182501) ? t182501 : (less(({ Value t182500 = ({ Value t182499 = element(q2_81929, 0.0); add(t182499, element(q2_81929, 1.0)); }); add(t182500, element(q2_81929, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_81932 = ({ const Value t182502 = get(o_81930, NM(132), SITE(121057)); !t182502.none() ? t182502 : Value(1.0); });
if (!equal(get(o_81930, NM(1220), SITE(121058)), Value(0.0))) {
(void)({ const Value t182503[] = {K_81922, P15_81923, a2_81924, b_81925, w_81926, h4_81927, q2_81929, Value(((num(({ const Value t182504 = get(o_81930, NM(1220), SITE(121059)); !t182504.none() ? t182504 : Value(1.0); })) * 0.5) * num(on13_81932)))}; call(G.halo4_3247, undefined, t182503, uint32_t(8)); });
}
(void)({ const Value t182505[] = {Value(function(w13494, "", 0, {P15_81923, a2_81924, b_81925, w_81926, h4_81927, K_81922, q2_81929, on13_81932, o_81930}, 2))}; call(G.plain_506, undefined, t182505, uint32_t(1)); });
if (!truthy(t_81928)) {
return undefined;
}
Value col_81933 = ({ const Value t182506 = K_81922; ({ const Value t182507[] = {({ const Value t182508 = K_81922; ({ const Value t182509[] = {({ const Value t182510 = get(K_81922, NM(192), SITE(121060)); ({ const Value t182511[] = {ink2_81931}; invoke(t182510, NM(297), SITE(121061), t182511, uint32_t(1)); }); }), ink2_81931, Value((num(({ const Value t182512[] = {K_81922}; call(G.eve3_3242, undefined, t182512, uint32_t(1)); })) * num(on13_81932)))}; invoke(t182508, NM(264), SITE(121062), t182509, uint32_t(3)); }); }), Value(0.97)}; invoke(t182506, NM(263), SITE(121063), t182507, uint32_t(2)); }); });
if (truthy(get(o_81930, NM(919), SITE(121064)))) {
{
Value n3_81934 = lengthOf(({ Arr* t182513 = array(1); spread(t182513, t_81928); Value{t182513}; }), SITE(121065)); double e_81935 = ({ double t182514 = (num(w_81926) * 0.82); Jmin(t182514, ((num(h4_81927) / num(n3_81934)) / 1.1)); });
(void)({ const Value t182515[] = {K_81922, P15_81923, t_81928, add(a2_81924, Value((num(w_81926) / 2.0))), Value(({ Value t182516 = add(b_81925, h4_81927); (num(t182516) - ((num(h4_81927) - ((num(n3_81934) * e_81935) * 1.08)) / 2.0)); })), Value(e_81935), col_81933, get(o_81930, NM(4), SITE(121066))}; call(G.down2_3241, undefined, t182515, uint32_t(8)); });
}
} else {
{
Value n3_81936 = ({ const Value t182518 = ({ Arr* t182517 = array(1); spread(t182517, t_81928); Value{t182517}; }); ({ const Value t182519[] = {Value(function(w13495, "", 2, {}, 2)), Value(0.0)}; invoke(t182518, NM(470), SITE(121067), t182519, uint32_t(2)); }); }); double e_81937 = ({ double t182520 = (num(h4_81927) * 0.74); Jmin(t182520, ((num(w_81926) * 0.92) / num(n3_81936))); });
(void)({ const Value t182521 = P15_81923; ({ const Value t182522[] = {t_81928, add(a2_81924, Value((num(w_81926) / 2.0))), Value((num(add(b_81925, Value((num(h4_81927) / 2.0)))) - (e_81937 * 0.36))), Value(e_81937), col_81933, TX(11), ({ const Value t182523 = get(o_81930, NM(4), SITE(121068)); truthy(t182523) ? t182523 : Value(700.0); })}; invoke(t182521, NM(39), SITE(121069), t182522, uint32_t(7)); }); });
}
}
return undefined;
}
// roof2 97807
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value K_81968 = c[0]; Value P15_81969 = c[1]; Value x_81970 = c[2]; Value w_81971 = c[3]; Value y_81972 = c[4]; Value h4_81973 = c[5]; Value col_81974 = c[6]; Value t182577 = c[7]; if (t182577.undef()) t182577 = Value(object()); Value o_81975 = t182577; 
const Value t182578 = K_81968; needObject(t182578); Value c2_81976 = get(t182578, NM(160), SITE(121098)); Value kind3_81977 = ({ const Value t182579 = get(o_81975, NM(57), SITE(121099)); truthy(t182579) ? t182579 : TX(2363); }); Value e_81978 = ({ const Value t182580 = get(o_81975, NM(581), SITE(121100)); !t182580.none() ? t182580 : Value(1.4); }); Value W9_81979 = add(Value((num(w_81971) / 2.0)), e_81978); Value up6_81980 = ({ const Value t182581 = get(o_81975, NM(664), SITE(121101)); !t182581.none() ? t182581 : Value((0.05 * num(W9_81979))); }); Value R5_81981 = (equal(kind3_81977, TX(190)) ? ({ double t182583 = (num(w_81971) / 2.0); add(Value(t182583), ({ const Value t182582 = get(o_81975, NM(1329), SITE(121102)); !t182582.none() ? t182582 : Value(0.5); })); }) : Value((equal(kind3_81977, TX(195)) ? Jmax(0.6, ({ double t182584 = (num(w_81971) / 2.0); (t182584 - (num(h4_81973) * 1.05)); })) : Jmax(1.0, (num(w_81971) * 0.36))))); double k_81982 = (equal(kind3_81977, TX(190)) ? 1.0 : 0.46); Value t_81983 = ({ const Value t182585 = get(o_81975, NM(1141), SITE(121103)); !t182585.none() ? t182585 : Value(Jmax(0.16, (num(h4_81973) * 0.07))); }); Value l_81984 = Value(array()); double n3_81985 = 7.0;
if (equal(kind3_81977, TX(190))) {
{
(void)({ const Value t182586 = l_81984; ({ const Value t182587[] = {listed({Value((num(x_81970) - num(R5_81981))), y_81972}), listed({Value(((num(x_81970) - num(R5_81981)) + 0.12)), add(y_81972, h4_81973)})}; invoke(t182586, NM(2), SITE(121104), t182587, uint32_t(2)); }); });
(void)({ const Value t182588 = l_81984; ({ const Value t182589[] = {listed({Value((num(add(x_81970, R5_81981)) - 0.12)), add(y_81972, h4_81973)}), listed({add(x_81970, R5_81981), y_81972})}; invoke(t182588, NM(2), SITE(121105), t182589, uint32_t(2)); }); });
(void)({ const Value t182590 = P15_81969; ({ const Value t182591[] = {l_81984, col_81974}; invoke(t182590, NM(275), SITE(121106), t182591, uint32_t(2)); }); });
}
} else {
{
{ double i_81989 = 0.0;
for (; (i_81989 <= n3_81985); (i_81989 = (i_81989 + 1.0))) {
{
double u_81990 = (i_81989 / n3_81985); double v_81991 = (((u_81990 * u_81990) * 0.4) + (u_81990 * 0.6));
(void)({ const Value t182593 = l_81984; ({ const Value t182594[] = {listed({Value((num(x_81970) - num(({ const Value t182595[] = {W9_81979, Value((num(R5_81981) * 1.04)), Value(u_81990)}; call(G.mix3_257, undefined, t182595, uint32_t(3)); })))), ({ Value t182596 = add(y_81972, Value((num(up6_81980) * Jpow((1.0 - u_81990), 3.0)))); add(t182596, Value(((num(h4_81973) * k_81982) * v_81991))); })})}; invoke(t182593, NM(2), SITE(121107), t182594, uint32_t(1)); }); });
}
} }
if (equal(kind3_81977, TX(2363))) {
(void)({ const Value t182597 = l_81984; ({ const Value t182598[] = {listed({Value((num(x_81970) - num(R5_81981))), add(add(y_81972, Value((num(h4_81973) * k_81982))), Value(0.02))}), listed({Value((num(x_81970) - (num(R5_81981) * 0.985))), add(y_81972, h4_81973)})}; invoke(t182597, NM(2), SITE(121108), t182598, uint32_t(2)); }); });
} else {
(void)({ const Value t182599 = l_81984; ({ const Value t182600[] = {listed({Value((num(x_81970) - (num(R5_81981) * 0.96))), add(y_81972, h4_81973)})}; invoke(t182599, NM(2), SITE(121109), t182600, uint32_t(1)); }); });
}
Value m3_81988 = lengthOf(l_81984, SITE(121110));
{ double i_81992 = (num(m3_81988) - 1.0);
for (; (i_81992 >= 0.0); (i_81992 = (i_81992 - 1.0))) {
(void)({ const Value t182602 = l_81984; ({ const Value t182603[] = {listed({Value(({ double t182604 = (2.0 * num(x_81970)); (t182604 - num(element(element(l_81984, i_81992), 0.0))); })), element(element(l_81984, i_81992), 1.0)})}; invoke(t182602, NM(2), SITE(121111), t182603, uint32_t(1)); }); });
} }
{ double i_81993 = n3_81985;
for (; (i_81993 >= (-n3_81985)); (i_81993 = (i_81993 - 1.0))) {
{
double u_81994 = (i_81993 / n3_81985);
(void)({ const Value t182606 = l_81984; ({ const Value t182607[] = {listed({add(x_81970, Value((u_81994 * num(W9_81979)))), add(y_81972, Value((num(up6_81980) * Jpow(std::fabs(u_81994), 4.0))))})}; invoke(t182606, NM(2), SITE(121112), t182607, uint32_t(1)); }); });
}
} }
(void)({ const Value t182608 = P15_81969; ({ const Value t182609[] = {l_81984, col_81974}; invoke(t182608, NM(275), SITE(121113), t182609, uint32_t(2)); }); });
}
}
if ((less(get(P15_81969, NM(265), SITE(121114)), Value(2.4), 1) && !truthy(get(o_81975, NM(138), SITE(121115))))) {
{
Value g_81995 = Value(array()); double s2_81996 = ({ Value t182611 = ({ const Value t182610 = get(o_81975, NM(190), SITE(121116)); truthy(t182610) ? t182610 : Value(0.46); }); Jmax(num(t182611), (3.0 / num(get(P15_81969, NM(265), SITE(121117))))); }); Value a2_81997 = (equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979);
{ double q3_81998 = ((-num(a2_81997)) + s2_81996);
for (; less(Value(q3_81998), a2_81997, 0); (void)(q3_81998 = (q3_81998 + s2_81996))) {
{
double u_81999 = (q3_81998 / num(a2_81997)); Value top3_82000 = (less(Value(std::fabs(q3_81998)), R5_81981, 0) ? h4_81973 : Value(({ double t182615 = (num(h4_81973) * k_81982); (t182615 * Jpow(num(({ const Value t182613[] = {Value(({ double t182614 = (num(a2_81997) - std::fabs(q3_81998)); (t182614 / (num(a2_81997) - num(R5_81981))); }))}; call(G.clamp4_256, undefined, t182613, uint32_t(1)); })), 1.25)); })));
if (less(top3_82000, Value((num(h4_81973) * 0.12)), 1)) {
(void)({ const Value t182616 = g_81995; ({ const Value t182617[] = {listed({listed({add(x_81970, Value(q3_81998)), add(add(y_81972, Value((num(up6_81980) * Jpow(std::fabs(u_81999), 4.0)))), t_81983)}), listed({add(x_81970, Value(({ double t182619 = q3_81998; (t182619 * num((equal(kind3_81977, TX(190)) ? Value(1.0) : ({ const Value t182618[] = {Value(1.0), Value((num(R5_81981) / num(a2_81997))), Value((num(top3_82000) / num(h4_81973)))}; call(G.mix3_257, undefined, t182618, uint32_t(3)); })))); }))), Value(({ Value t182620 = add(y_81972, top3_82000); (num(t182620) - (0.05 * num(h4_81973))); }))})})}; invoke(t182616, NM(2), SITE(121118), t182617, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182621 = P15_81969; ({ const Value t182622[] = {g_81995, ({ const Value t182623[] = {K_81968, Value(0.13)}; call(G.shade7_3250, undefined, t182623, uint32_t(2)); }), Value(0.7)}; invoke(t182621, NM(276), SITE(121119), t182622, uint32_t(3)); }); });
}
}
if (truthy(get(o_81975, NM(1578), SITE(121120)))) {
{
(void)({ const Value t182624 = P15_81969; ({ const Value t182625[] = {({ const Value t182626 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t182627[] = {Value(function(w13500, "", 1, {x_81970, W9_81979, R5_81981, y_81972, h4_81973}, 2))}; invoke(t182626, NM(16), SITE(121121), t182627, uint32_t(1)); }); }), ({ const Value t182628[] = {K_81968, Value(0.08)}; call(G.shade7_3250, undefined, t182628, uint32_t(2)); }), Value(0.8)}; invoke(t182624, NM(276), SITE(121122), t182625, uint32_t(3)); }); });
}
}
(void)({ const Value t182629 = P15_81969; ({ const Value t182630[] = {listed({listed({Value((num(x_81970) - num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)))), add(y_81972, (equal(kind3_81977, TX(190)) ? Value(0.0) : up6_81980))}), listed({Value((num(x_81970) - (num(W9_81979) * 0.5))), y_81972, x_81970, y_81972}), listed({add(x_81970, Value((num(W9_81979) * 0.5))), y_81972, add(x_81970, (equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)), add(y_81972, (equal(kind3_81977, TX(190)) ? Value(0.0) : up6_81980))}), listed({add(x_81970, Value((num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)) * 0.98))), Value(({ double t182631 = (num(y_81972) - num(t_81983)); (t182631 + (equal(kind3_81977, TX(190)) ? 0.0 : (num(up6_81980) * 0.8))); }))}), listed({add(x_81970, Value((num(W9_81979) * 0.5))), Value((num(y_81972) - num(t_81983))), x_81970, Value((num(y_81972) - num(t_81983)))}), listed({Value((num(x_81970) - (num(W9_81979) * 0.5))), Value((num(y_81972) - num(t_81983))), Value((num(x_81970) - (num((equal(kind3_81977, TX(190)) ? R5_81981 : W9_81979)) * 0.98))), Value(({ double t182632 = (num(y_81972) - num(t_81983)); (t182632 + (equal(kind3_81977, TX(190)) ? 0.0 : (num(up6_81980) * 0.8))); }))})}), ({ const Value t182633 = K_81968; ({ const Value t182634[] = {({ const Value t182635 = K_81968; ({ const Value t182636[] = {({ const Value t182637 = get(K_81968, NM(192), SITE(121123)); ({ const Value t182638[] = {({ const Value t182639 = get(o_81975, NM(1019), SITE(121124)); truthy(t182639) ? t182639 : listed({Value(84.0), Value(72.0), Value(62.0)}); })}; invoke(t182637, NM(297), SITE(121125), t182638, uint32_t(1)); }); }), G.BLACK20_3225, Value(0.25)}; invoke(t182635, NM(264), SITE(121126), t182636, uint32_t(3)); }); })}; invoke(t182633, NM(263), SITE(121127), t182634, uint32_t(1)); }); }), Value(false)}; invoke(t182629, NM(513), SITE(121128), t182630, uint32_t(3)); }); });
Value rr2_81986 = (equal(kind3_81977, TX(190)) ? Value((num(R5_81981) - 0.1)) : R5_81981); Value q2_81987 = ({ const Value t182640 = get(o_81975, NM(624), SITE(121129)); truthy(t182640) ? t182640 : col_81974; });
(void)({ const Value t182641 = P15_81969; ({ const Value t182642[] = {Value((num(x_81970) - num(rr2_81986))), Value((num(add(y_81972, h4_81973)) - 0.02)), Value((num(rr2_81986) * 2.0)), Value(Jmax(0.16, (num(h4_81973) * 0.085))), q2_81987}; invoke(t182641, NM(113), SITE(121130), t182642, uint32_t(5)); }); });
if ((!equal(get(o_81975, NM(533), SITE(121131)), Value(false)) && less(get(P15_81969, NM(265), SITE(121132)), Value(2.0), 1))) {
for (Walk t182643(listed({Value((-1.0)), Value(1.0)})); t182643.next();) { Value d_82002 = t182643.now();
(void)({ const Value t182644 = P15_81969; ({ const Value t182645[] = {listed({listed({add(x_81970, Value((num(d_82002) * num(rr2_81986)))), Value((num(add(y_81972, h4_81973)) - 0.05))}), listed({add(x_81970, Value((num(d_82002) * num(add(rr2_81986, Value(0.1)))))), ({ Value t182646 = add(y_81972, h4_81973); add(t182646, Value((num(h4_81973) * 0.2))); })}), listed({add(x_81970, Value((num(d_82002) * (num(rr2_81986) - 0.16)))), ({ Value t182647 = add(y_81972, h4_81973); add(t182647, Value((num(h4_81973) * 0.085))); })})}), q2_81987}; invoke(t182644, NM(275), SITE(121133), t182645, uint32_t(2)); }); });
}
}
return undefined;
}
// fire3 101664
Value w13711(const Call& c) { Globals& G = *now_; (void)c;     Value K_83380 = c[0]; Value P15_83381 = c[1]; Value a2_83382 = c[2]; Value s2_83383 = c[3]; 
Value n3_83384 = ({ const Value t185824[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(5.0), Value((num(get(K_83380, NM(154), SITE(122683))) * 4.0))}; call(G.noise_261, undefined, t185824, uint32_t(3)); });
Value n22_83385 = ({ const Value t185825[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(9.0), Value((num(get(K_83380, NM(154), SITE(122684))) * 5.0))}; call(G.noise_261, undefined, t185825, uint32_t(3)); }); double t_83386 = (0.06 * num(({ const Value t185826[] = {Value(double(i32(num(s2_83383)) & i32(63.0))), Value(2.0), Value((num(get(K_83380, NM(154), SITE(122685))) * 3.0))}; call(G.noise_261, undefined, t185826, uint32_t(3)); })));
(void)({ const Value t185827 = P15_83381; ({ const Value t185828[] = {listed({listed({Value((num(a2_83382) - 0.3)), Value(0.1)}), listed({Value((num(a2_83382) - 0.44)), Value(0.34), Value((num(a2_83382) - 0.2)), Value((0.56 + (0.12 * num(n22_83385))))}), listed({Value((num(a2_83382) - 0.2)), Value(0.4), Value((num(a2_83382) - 0.08)), Value(0.44)}), listed({Value((num(a2_83382) - 0.08)), Value(0.7), add(add(a2_83382, Value(0.04)), Value(t_83386)), Value((0.9 + (0.2 * num(n3_83384))))}), listed({add(a2_83382, Value(0.06)), Value(0.6), add(a2_83382, Value(0.16)), Value(0.46)}), listed({add(a2_83382, Value(0.24)), Value(0.5), add(a2_83382, Value(0.24)), Value((0.66 - (0.1 * num(n22_83385))))}), listed({add(a2_83382, Value(0.44)), Value(0.4), add(a2_83382, Value(0.3)), Value(0.1)})}), ({ const Value t185829 = K_83380; ({ const Value t185830[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t185829, NM(263), SITE(122686), t185830, uint32_t(2)); }); }), Value(false)}; invoke(t185827, NM(513), SITE(122687), t185828, uint32_t(3)); }); });
(void)({ const Value t185831 = P15_83381; ({ const Value t185832[] = {listed({listed({Value((num(a2_83382) - 0.16)), Value(0.1)}), listed({Value((num(a2_83382) - 0.22)), Value(0.3), Value((num(a2_83382) - 0.02)), Value((0.5 + (0.1 * num(n3_83384))))}), listed({add(a2_83382, Value(0.2)), Value(0.32), add(a2_83382, Value(0.16)), Value(0.1)})}), ({ const Value t185833 = K_83380; ({ const Value t185834[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t185833, NM(263), SITE(122688), t185834, uint32_t(2)); }); }), Value(false)}; invoke(t185831, NM(513), SITE(122689), t185832, uint32_t(3)); }); });
(void)({ const Value t185835 = P15_83381; ({ const Value t185836[] = {listed({listed({listed({Value((num(a2_83382) - 0.5)), Value(0.05)}), listed({add(a2_83382, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_83382) - 0.5)), Value(0.16)}), listed({add(a2_83382, Value(0.5)), Value(0.05)})})}), ({ const Value t185838 = ({ const Value t185837[] = {K_83380}; call(G.near6_2510, undefined, t185837, uint32_t(1)); }); ({ const Value t185839[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t185838, undefined, t185839, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_83381, NM(265), SITE(122690))))))}; invoke(t185835, NM(276), SITE(122691), t185836, uint32_t(3)); }); });
(void)({ const Value t185840[] = {K_83380, ({ const Value t185841 = P15_83381; ({ const Value t185842[] = {a2_83382}; invoke(t185841, NM(114), SITE(122692), t185842, uint32_t(1)); }); }), ({ const Value t185843 = P15_83381; ({ const Value t185844[] = {Value(0.5)}; invoke(t185843, NM(271), SITE(122693), t185844, uint32_t(1)); }); }), Value(({ double t185845 = (3.0 + (0.5 * num(n3_83384))); (t185845 * num(get(P15_83381, NM(265), SITE(122694)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t185846[] = {K_83380}; call(G.eve3_3242, undefined, t185846, uint32_t(1)); })))))}; call(G.glow3_2514, undefined, t185840, uint32_t(6)); });
return undefined;
}
// vending 101975
Value w13745(const Call& c) { Globals& G = *now_; (void)c;     Value K_83531 = c[0]; Value q2_83532 = c[1]; Value T5_83533 = c[2]; 
Value P15_83534 = ({ const Value t186112[] = {K_83531, T5_83533}; call(G.at8_3388, undefined, t186112, uint32_t(2)); }); double n3_83535 = (1.0 + double(i32((num(({ const Value t186113 = T5_83533; ({ const Value t186114[] = {Value(1.0)}; invoke(t186113, NM(158), SITE(122841), t186114, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_83536 = ({ const Value t186115[] = {K_83531}; call(G.near6_2510, undefined, t186115, uint32_t(1)); }); const Value t186116 = K_83531; needObject(t186116); Value L3_83537 = get(t186116, NM(192), SITE(122842));
(void)({ const Value t186117 = T5_83533; ({ const Value t186118[] = {get(T5_83533, NM(7), SITE(122843)), get(T5_83533, NM(8), SITE(122844)), Value((n3_83535 * 0.7))}; invoke(t186117, NM(341), SITE(122845), t186118, uint32_t(3)); }); });
(void)({ const Value t186119 = P15_83534; ({ const Value t186120[] = {Value((((-n3_83535) * 0.55) - 0.1)), Value(0.0), Value(((n3_83535 * 1.1) + 0.2)), Value(0.08), ({ const Value t186121[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_83536, undefined, t186121, uint32_t(1)); })}; invoke(t186119, NM(113), SITE(122846), t186120, uint32_t(5)); }); });
{ double e_83538 = 0.0;
for (; (e_83538 < n3_83535); (e_83538 = (e_83538 + 1.0))) {
(void)({ double t186124 = (((-n3_83535) * 0.55) + (e_83538 * 1.1)); f3600(K_83531, P15_83534, Value(t186124), ({ Value t186123 = get(q2_83532, NM(141), SITE(122847)); add(t186123, Value(e_83538)); }), MISSING); });
} }
(void)({ const Value t186125 = P15_83534; ({ const Value t186126[] = {Value(((n3_83535 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t186127[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_83536, undefined, t186127, uint32_t(1)); })}; invoke(t186125, NM(113), SITE(122848), t186126, uint32_t(5)); }); });
(void)({ const Value t186128 = P15_83534; ({ const Value t186129[] = {Value(((n3_83535 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t186130[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83536, undefined, t186130, uint32_t(1)); }), Value(false)}; invoke(t186128, NM(262), SITE(122849), t186129, uint32_t(5)); }); });
(void)({ const Value t186131 = P15_83534; ({ const Value t186132[] = {Value(((n3_83535 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t186133[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_83536, undefined, t186133, uint32_t(1)); }), Value(false)}; invoke(t186131, NM(262), SITE(122850), t186132, uint32_t(5)); }); });
if (less(({ const Value t186134[] = {K_83531}; call(G.eve3_3242, undefined, t186134, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t186135 = get(K_83531, NM(160), SITE(122851)); invoke(t186135, NM(35), SITE(122852), nullptr, uint32_t(0)); });
(void)({ const Value t186136 = get(K_83531, NM(160), SITE(122853)); ({ const Value t186137[] = {({ const Value t186138 = P15_83534; ({ const Value t186139[] = {Value(0.0)}; invoke(t186138, NM(114), SITE(122854), t186139, uint32_t(1)); }); }), ({ const Value t186140 = P15_83534; ({ const Value t186141[] = {Value((-0.05))}; invoke(t186140, NM(271), SITE(122855), t186141, uint32_t(1)); }); })}; invoke(t186136, NM(201), SITE(122856), t186137, uint32_t(2)); }); });
(void)({ const Value t186142 = get(K_83531, NM(160), SITE(122857)); ({ const Value t186143[] = {Value(1.0), Value(0.16)}; invoke(t186142, NM(176), SITE(122858), t186143, uint32_t(2)); }); });
(void)({ const Value t186144[] = {K_83531, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_83534, NM(265), SITE(122859))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t186145[] = {K_83531}; call(G.eve3_3242, undefined, t186145, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186144, uint32_t(6)); });
(void)({ const Value t186146 = get(K_83531, NM(160), SITE(122860)); invoke(t186146, NM(40), SITE(122861), nullptr, uint32_t(0)); });
{ double e_83539 = 0.0;
for (; (e_83539 < 4.0); (e_83539 = (e_83539 + 1.0))) {
{
double a2_83540 = ({ double t186149 = ({ Value t186148 = get(K_83531, NM(154), SITE(122862)); (num(t186148) * (1.7 + (e_83539 * 0.3))); }); (t186149 + (e_83539 * 2.0)); });
(void)({ const Value t186150 = P15_83534; ({ const Value t186151[] = {Value((std::sin(a2_83540) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_83540 * 1.7) + e_83539))))), Value(0.03), ({ const Value t186152 = K_83531; ({ const Value t186153[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t186154[] = {K_83531}; call(G.eve3_3242, undefined, t186154, uint32_t(1)); }))))}; invoke(t186152, NM(263), SITE(122863), t186153, uint32_t(2)); }); }), Value(false)}; invoke(t186150, NM(262), SITE(122864), t186151, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t186155 = T5_83533; ({ const Value t186156[] = {Value(3.0)}; invoke(t186155, NM(158), SITE(122865), t186156, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t186157[] = {K_83531}; call(G.hourOf_3231, undefined, t186157, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t186158 = K_83531; ({ const Value t186159[] = {Value((num(get(q2_83532, NM(78), SITE(122866))) - 0.3)), Value((num(get(q2_83532, NM(139), SITE(122867))) - 0.3)), ({ Obj* t186160 = object(3); copyInto(t186160, ({ const Value t186161 = K_83531; ({ const Value t186162[] = {get(q2_83532, NM(141), SITE(122868))}; invoke(t186161, NM(379), SITE(122869), t186162, uint32_t(1)); }); })); t186160->put(NM(144), TX(107)); t186160->put(NM(145), Value(1.0)); Value{t186160}; })}; invoke(t186158, NM(157), SITE(122870), t186159, uint32_t(3)); }); });
}
return undefined;
}
// buskers 102521
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value K_83931 = c[0]; Value q2_83932 = c[1]; Value T5_83933 = c[2]; 
Value P15_83934 = ({ const Value t187401[] = {K_83931, T5_83933}; call(G.at8_3388, undefined, t187401, uint32_t(2)); }); Value f3_83935 = ({ const Value t187402[] = {K_83931}; call(G.near6_2510, undefined, t187402, uint32_t(1)); });
(void)({ const Value t187403 = T5_83933; ({ const Value t187404[] = {get(T5_83933, NM(7), SITE(123591)), get(T5_83933, NM(8), SITE(123592)), Value(1.2)}; invoke(t187403, NM(341), SITE(123593), t187404, uint32_t(3)); }); });
(void)({ const Value t187405 = K_83931; ({ const Value t187406[] = {get(q2_83932, NM(78), SITE(123594)), get(q2_83932, NM(139), SITE(123595)), ({ Obj* t187407 = object(3); copyInto(t187407, ({ const Value t187408 = K_83931; ({ const Value t187409[] = {get(q2_83932, NM(141), SITE(123596))}; invoke(t187408, NM(379), SITE(123597), t187409, uint32_t(1)); }); })); t187407->put(NM(144), TX(107)); t187407->put(NM(145), Value(1.0)); Value{t187407}; })}; invoke(t187405, NM(157), SITE(123598), t187406, uint32_t(3)); }); });
(void)({ const Value t187410 = P15_83934; ({ const Value t187411[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t187412[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_83935, undefined, t187412, uint32_t(1)); })}; invoke(t187410, NM(513), SITE(123599), t187411, uint32_t(2)); }); });
(void)({ const Value t187413 = P15_83934; ({ const Value t187414[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t187415[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_83935, undefined, t187415, uint32_t(1)); }), Value(1.4)}; invoke(t187413, NM(276), SITE(123600), t187414, uint32_t(3)); }); });
(void)({ const Value t187416 = P15_83934; ({ const Value t187417[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t187418[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_83935, undefined, t187418, uint32_t(1)); })}; invoke(t187416, NM(113), SITE(123601), t187417, uint32_t(5)); }); });
(void)({ const Value t187419 = P15_83934; ({ const Value t187420[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t187421[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_83935, undefined, t187421, uint32_t(1)); }), Value(0.9)}; invoke(t187419, NM(276), SITE(123602), t187420, uint32_t(3)); }); });
(void)({ const Value t187422[] = {K_83931, Value((num(get(q2_83932, NM(78), SITE(123603))) - 2.4)), Value((num(get(q2_83932, NM(139), SITE(123604))) - 0.2)), Value(3.0), get(q2_83932, NM(141), SITE(123605)), Value(2.0), made(SHAPE(231), {Value(1.0)})}; call(G.crowd_3351, undefined, t187422, uint32_t(7)); });
return undefined;
}
// luckycat 102531
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value K_83936 = c[0]; Value q2_83937 = c[1]; Value T5_83938 = c[2]; 
Value P15_83939 = ({ const Value t187423[] = {K_83936, T5_83938}; call(G.at8_3388, undefined, t187423, uint32_t(2)); }); Value f3_83940 = ({ const Value t187424[] = {K_83936}; call(G.near6_2510, undefined, t187424, uint32_t(1)); }); Value w_83941 = ({ const Value t187425[] = {listed({Value(242.0), Value(238.0), Value(228.0)})}; call(f3_83940, undefined, t187425, uint32_t(1)); }); Value r_83942 = ({ const Value t187426[] = {listed({Value(206.0), Value(48.0), Value(44.0)})}; call(f3_83940, undefined, t187426, uint32_t(1)); }); Value g_83943 = ({ const Value t187427[] = {listed({Value(232.0), Value(180.0), Value(60.0)})}; call(f3_83940, undefined, t187427, uint32_t(1)); }); double up6_83944 = (0.14 * std::sin((num(get(K_83936, NM(154), SITE(123606))) * 2.6)));
(void)({ const Value t187428 = T5_83938; ({ const Value t187429[] = {get(T5_83938, NM(7), SITE(123607)), get(T5_83938, NM(8), SITE(123608)), Value(0.7)}; invoke(t187428, NM(341), SITE(123609), t187429, uint32_t(3)); }); });
(void)({ const Value t187430 = P15_83939; ({ const Value t187431[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), ({ const Value t187432[] = {listed({Value(176.0), Value(40.0), Value(40.0)})}; call(f3_83940, undefined, t187432, uint32_t(1)); })}; invoke(t187430, NM(113), SITE(123610), t187431, uint32_t(5)); }); });
(void)({ const Value t187433 = P15_83939; ({ const Value t187434[] = {listed({listed({Value((-0.5)), Value(0.3)}), listed({Value((-0.62)), Value(1.0), Value((-0.34)), Value(1.3)}), listed({Value(0.34), Value(1.3)}), listed({Value(0.62), Value(1.0), Value(0.5), Value(0.3)})}), w_83941}; invoke(t187433, NM(513), SITE(123611), t187434, uint32_t(2)); }); });
(void)({ const Value t187435 = P15_83939; ({ const Value t187436[] = {Value(0.0), Value(1.62), Value(0.44), w_83941}; invoke(t187435, NM(262), SITE(123612), t187436, uint32_t(4)); }); });
(void)({ const Value t187437 = P15_83939; ({ const Value t187438[] = {listed({listed({Value((-0.4)), Value(1.8)}), listed({Value((-0.36)), Value(2.2)}), listed({Value((-0.1)), Value(2.02)})}), w_83941}; invoke(t187437, NM(275), SITE(123613), t187438, uint32_t(2)); }); });
(void)({ const Value t187439 = P15_83939; ({ const Value t187440[] = {listed({listed({Value(0.4), Value(1.8)}), listed({Value(0.36), Value(2.2)}), listed({Value(0.1), Value(2.02)})}), w_83941}; invoke(t187439, NM(275), SITE(123614), t187440, uint32_t(2)); }); });
(void)({ const Value t187441 = P15_83939; ({ const Value t187442[] = {listed({listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.62), Value((1.7 + up6_83944))})})}), w_83941, Value(Jmax(2.4, (0.2 * num(get(P15_83939, NM(265), SITE(123615))))))}; invoke(t187441, NM(276), SITE(123616), t187442, uint32_t(3)); }); });
(void)({ const Value t187443 = P15_83939; ({ const Value t187444[] = {listed({listed({listed({Value((-0.32)), Value(1.26)}), listed({Value(0.32), Value(1.26)})})}), r_83942, Value(Jmax(1.6, (0.1 * num(get(P15_83939, NM(265), SITE(123617))))))}; invoke(t187443, NM(276), SITE(123618), t187444, uint32_t(3)); }); });
(void)({ const Value t187445 = P15_83939; ({ const Value t187446[] = {Value(0.0), Value(1.18), Value(0.1), g_83943, Value(false)}; invoke(t187445, NM(262), SITE(123619), t187446, uint32_t(5)); }); });
(void)({ const Value t187447 = P15_83939; ({ const Value t187448[] = {Value((-0.26)), Value(0.5), Value(0.4), Value(0.6), g_83943}; invoke(t187447, NM(113), SITE(123620), t187448, uint32_t(5)); }); });
(void)({ const Value t187449 = P15_83939; ({ const Value t187450[] = {TX(8855), Value((-0.06)), Value(0.66), Value(0.3), ({ const Value t187451[] = {listed({Value(80.0), Value(40.0), Value(20.0)})}; call(f3_83940, undefined, t187451, uint32_t(1)); })}; invoke(t187449, NM(39), SITE(123621), t187450, uint32_t(5)); }); });
(void)({ const Value t187452 = P15_83939; ({ const Value t187453[] = {listed({listed({listed({Value((-0.2)), Value(1.66)}), listed({Value((-0.08)), Value(1.66)})}), listed({listed({Value(0.08), Value(1.66)}), listed({Value(0.2), Value(1.66)})})}), ({ const Value t187454[] = {listed({Value(50.0), Value(40.0), Value(40.0)})}; call(f3_83940, undefined, t187454, uint32_t(1)); }), Value(1.1)}; invoke(t187452, NM(276), SITE(123622), t187453, uint32_t(3)); }); });
return undefined;
}
// fair4 103357
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value e_84365 = c[0]; 
return ({ const Value t188553 = ({ const Value t188552[] = {e_84365}; call(G.day16_3430, undefined, t188552, uint32_t(1)); }); !truthy(t188553) ? t188553 : Value(less(get(get(e_84365, NM(151), SITE(124242)), NM(134), SITE(124243)), Value(0.15), 0)); });
}
// HOME3 104913
Value w14006(const Call& c) { (void)c;     Value z_84860 = c[0]; Value i_84861 = c[1]; 
return Value((((num(i_84861) * 30.0) * num(z_84860)) / 600.0));
}
// metro 106812
Value w14147(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85635 = c[0]; const Value t190506 = c[1]; needObject(t190506); Value h4_85636 = get(t190506, NM(203), SITE(125521)); Value o_85637 = get(t190506, NM(143), SITE(125522)); Value T5_85638 = c[2]; Value E2_85639 = c[3]; Value s2_85640 = c[4]; Value time_85641 = c[5]; 
for (Walk t190507(listed({Value(0.0), Value(1.0)})); t190507.next();) { Value k_85642 = t190507.now();
{
Value t_85643 = ({ Value t190508 = get(l_85635, NM(126), SITE(125523)); f68(t190508, get(l_85635, NM(127), SITE(125524)), k_85642, time_85641); });
if (!truthy(t_85643)) {
continue;
}

(void)({ const Value t190509 = get(t_85643, NM(194), SITE(125525)); set(self, NM(690), t190509, SITE(125526)); t190509; });
{ double j_85653 = 0.0;
for (; ({ double t190511 = j_85653; less(Value(t190511), get(G.METRO_403, NM(193), SITE(125527)), 0); }); (j_85653 = (j_85653 + 1.0))) {
{
Value X_85654 = ({ Value t190514 = get(t_85643, NM(7), SITE(125528)); add(t190514, Value(({ double t190513 = ((less(get(t_85643, NM(145), SITE(125530)), Value(0.0), 1) ? ({ double t190512 = (num(get(G.METRO_403, NM(193), SITE(125529))) - 1.0); (t190512 - j_85653); }) : j_85653) + 0.5); (t190513 * num(get(G.METRO_403, NM(192), SITE(125531)))); }))); });
if ((less(X_85654, Value((num(s2_85640) - 60.0)), 0) || less(X_85654, add(s2_85640, Value(1900.0)), 1))) {
continue;
}
Value f3_85655 = f14148(add(X_85654, Value((num(get(t_85643, NM(145), SITE(125532))) * 9.85))), h4_85636, o_85637, l_85635, T5_85638, k_85642, E2_85639); Value b_85656 = f14148(Value((num(X_85654) - (num(get(t_85643, NM(145), SITE(125533))) * 9.85))), h4_85636, o_85637, l_85635, T5_85638, k_85642, E2_85639);
if (truthy(({ const Value t190515 = f3_85655; !truthy(t190515) ? t190515 : b_85656; }))) {
(void)({ const Value t190516 = self; ({ const Value t190517[] = {TX(8896), Value(j_85653), get(G.METRO_403, NM(193), SITE(125534)), f3_85655, b_85656, Value(function(w14149, "", 0, {}, 2)), Value((num(X_85654) - num(s2_85640))), Value(0.0)}; invoke(t190516, NM(2744), SITE(125535), t190517, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// rope2 108735
Value w14291(const Call& c) { Globals& G = *now_; (void)c;     Value K_86589 = c[0]; Value a2_86590 = c[1]; Value b_86591 = c[2]; Value d_86592 = c[3]; 
{ double X_86593 = (std::ceil((num(a2_86590) / 4.0)) * 4.0);
for (; less(Value(X_86593), b_86591, 0); (void)(X_86593 = (X_86593 + 4.0))) {
{
(void)({ const Value t192116 = K_86589; ({ const Value t192117[] = {Value(X_86593), d_86592, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3670, NM(785), SITE(126265))}; invoke(t192116, NM(489), SITE(126266), t192117, uint32_t(6)); }); });
(void)({ const Value t192118 = K_86589; ({ const Value t192119[] = {Value(X_86593), Value(0.95), d_86592, Value((X_86593 + 2.0)), Value(0.84), d_86592, Value(0.03), get(G.C2_3670, NM(358), SITE(126267))}; invoke(t192118, NM(741), SITE(126268), t192119, uint32_t(8)); }); });
(void)({ const Value t192120 = K_86589; ({ const Value t192121[] = {Value((X_86593 + 2.0)), Value(0.84), d_86592, Value((X_86593 + 4.0)), Value(0.95), d_86592, Value(0.03), get(G.C2_3670, NM(358), SITE(126269))}; invoke(t192120, NM(741), SITE(126270), t192121, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 110011
Value w14351(const Call& c) { (void)c;     Value q2_86927 = c[0]; 
return get(q2_86927, NM(516), SITE(126989));
}
// function 110170
Value w14353(const Call& c) { (void)c;   const Value s2_86931 = c.fn->held_()[0];  Value a2_86938 = c[0]; Value b_86939 = c[1]; 
return Value(({ double t193525 = std::fabs((num(get(a2_86938, NM(114), SITE(127035))) - num(s2_86931))); (t193525 - std::fabs((num(get(b_86939, NM(114), SITE(127036))) - num(s2_86931)))); }));
}
// function 110571
Value w14372(const Call& c) { (void)c;     Value l_87015 = c[0]; 
return ({ const Value t193575 = ({ const Value t193573 = l_87015; ({ const Value t193574[] = {TX(2)}; invoke(t193573, NM(20), SITE(127065), t193574, uint32_t(1)); }); }); ({ const Value t193576[] = {Value(function(w14373, "", 1, {}, 2))}; invoke(t193575, NM(16), SITE(127066), t193576, uint32_t(1)); }); });
}
// function 111521
Value w14537(const Call& c) { Globals& G = *now_; (void)c;   const Value d_87824 = c.fn->held_()[0];  Value side7_87867 = c[0]; Value s2_87868 = c[1]; Value z_87869 = c[2]; 
double h4_87870 = f14535(s2_87868, d_87824); Value c2_87871 = (less(side7_87867, Value(0.0), 0) ? get(d_87824, NM(1659), SITE(127957)) : Value((63.7 - num(get(d_87824, NM(1659), SITE(127958))))));
return ({ const Value t195015[] = {z_87869, Value((num(c2_87871) - h4_87870)), add(c2_87871, Value(h4_87870))}; call(G.clamp4_256, undefined, t195015, uint32_t(3)); });
}
// far 111907
Value w14649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88381 = c[0]; 
Value a2_88382 = ({ const Value t195627 = get(get(self, NM(726), SITE(128412)), NM(126), SITE(128413)); !t195627.none() ? t195627 : get(get(self, NM(726), SITE(128414)), NM(78), SITE(128415)); }); Value b_88383 = ({ const Value t195628 = get(get(self, NM(726), SITE(128416)), NM(127), SITE(128417)); !t195628.none() ? t195628 : get(get(self, NM(726), SITE(128418)), NM(76), SITE(128419)); });
return Value((less(s2_88381, a2_88382, 0) ? (num(a2_88382) - num(s2_88381)) : (less(s2_88381, b_88383, 1) ? (num(s2_88381) - num(b_88383)) : 0.0)));
}
// BACK 113635
Value w14745(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3896);
}
// constructor 113772
Value w14772(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196346 = self; invoke(t196346, NM(1062), SITE(129086), nullptr, uint32_t(0)); });
return self;
}
// mark 114096
Value w14796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_88925 = c[0]; Value x_88926 = c[1]; Value dark5_88927 = c[2]; Value kind3_88928 = c[3]; 
Value M7_88929 = get(self, NM(1338), SITE(129198)); Value A3_88930 = get(self, NM(1425), SITE(129199)); Value z_88931 = get(self, NM(139), SITE(129200)); bool on13_88932 = (less(n3_88925, Value(0.0), 3) && ({ Value t196509 = element(M7_88929, ((num(n3_88925) * 4.0) + 3.0)); equal(t196509, add(kind3_88928, Value(1.0))); })); bool k_88933 = (std::fabs((num(z_88931) - num(element(A3_88930, ((num(n3_88925) * 2.0) + 1.0))))) < 0.8);
if (((((on13_88932 && (std::fabs((num(element(M7_88929, ((num(n3_88925) * 4.0) + 2.0))) - num(dark5_88927))) < 0.12)) && less(x_88926, Value((num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_88926) - num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_88931) - num(element(A3_88930, (num(n3_88925) * 2.0))))) < 0.12))) {
{
if (less(x_88926, element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)), 1)) {
(void)({ const Value t196510 = z_88931; put(A3_88930, Value(((num(n3_88925) * 2.0) + 1.0)), t196510); t196510; });
}
(void)({ double t196512 = ((num(n3_88925) * 4.0) + 1.0); ({ const double t196511 = Jmax(num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0))), num(x_88926)); put(M7_88929, Value(t196512), Value(t196511)); t196511; }); });
return n3_88925;
}
}
bool go4_88934 = ((on13_88932 && k_88933) && ((num(x_88926) - num(element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)))) < 6.0)); Value from3_88935 = (go4_88934 ? element(M7_88929, ((num(n3_88925) * 4.0) + 1.0)) : Value((num(x_88926) - 0.12))); Value was_88936 = (go4_88934 ? element(A3_88930, ((num(n3_88925) * 2.0) + 1.0)) : z_88931);
(void)(n3_88925 = get(self, NM(1), SITE(129201)));
(void)({ const double t196514 = ({ Value t196513 = add(get(self, NM(1), SITE(129202)), Value(1.0)); Jmod(num(t196513), G.NM3_3861); }); set(self, NM(1), Value(t196514), SITE(129203)); t196514; });
(void)({ const Value t196515 = from3_88935; put(M7_88929, Value((num(n3_88925) * 4.0)), t196515); t196515; });
(void)({ const Value t196516 = x_88926; put(M7_88929, Value(((num(n3_88925) * 4.0) + 1.0)), t196516); t196516; });
(void)({ const Value t196517 = dark5_88927; put(M7_88929, Value(((num(n3_88925) * 4.0) + 2.0)), t196517); t196517; });
(void)({ double t196519 = ((num(n3_88925) * 4.0) + 3.0); ({ const Value t196518 = add(kind3_88928, Value(1.0)); put(M7_88929, Value(t196519), t196518); t196518; }); });
(void)({ const Value t196520 = was_88936; put(A3_88930, Value((num(n3_88925) * 2.0)), t196520); t196520; });
(void)({ const Value t196521 = z_88931; put(A3_88930, Value(((num(n3_88925) * 2.0) + 1.0)), t196521); t196521; });
return n3_88925;
}
// nevada 115464
Value w14828(const Call& c) { (void)c;     Value R5_89075 = c[0]; 
return (truthy(get(R5_89075, NM(1576), SITE(129507))) ? ({ Arr* t196993 = array(3); t196993->push(listed({Value(3600.0), Value(2360.0), Value(215.0), Value(0.4), Value(2900.0)})); spread(t196993, (truthy(({ const bool t196994 = less(get(R5_89075, NM(1576), SITE(129503)), Value(1800.0), 2); t196994 ? Value(t196994) : get(R5_89075, NM(441), SITE(129504)); })) ? listed({listed({Value(1800.0), Value(1248.0), Value(195.0), Value(0.6), Value(1500.0)})}) : Value(array()))); spread(t196993, (truthy(({ const bool t196995 = less(get(R5_89075, NM(1576), SITE(129505)), Value(900.0), 2); t196995 ? Value(t196995) : get(R5_89075, NM(441), SITE(129506)); })) ? listed({listed({Value(900.0), Value(960.0), Value(150.0), Value(1.0), Value(800.0)})}) : Value(array()))); Value{t196993}; }) : null);
}
// outer 115653
Value w14840(const Call& c) { Globals& G = *now_; (void)c;     Value D10_89101 = c[0]; 
return (equal(D10_89101, G.DALED_3967) ? ({ const Value t197025 = D10_89101; ({ const Value t197026[] = {Value(160.0)}; invoke(t197025, NM(383), SITE(129539), t197026, uint32_t(1)); }); }) : ({ const Value t197027 = D10_89101; ({ const Value t197028[] = {Value(95.0)}; invoke(t197027, NM(383), SITE(129540), t197028, uint32_t(1)); }); }));
}
// constructor 115686
Value w14849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t197058 = c[0]; if (t197058.undef()) t197058 = Value(3000.0); Value n3_89117 = t197058; 
(void)({ const Value t197060 = ({ const Value t197059[] = {Value((num(n3_89117) * 28.0))}; construct(global(NM(1813), SITE(129554)), t197059, uint32_t(1)); }); set(self, NM(127), t197060, SITE(129555)); t197060; });
(void)({ const Value t197062 = ({ const Value t197061[] = {get(self, NM(127), SITE(129556))}; construct(global(NM(540), SITE(129557)), t197061, uint32_t(1)); }); set(self, NM(202), t197062, SITE(129558)); t197062; });
(void)({ const Value t197064 = ({ const Value t197063[] = {get(self, NM(127), SITE(129559))}; construct(global(NM(1174), SITE(129560)), t197063, uint32_t(1)); }); set(self, NM(569), t197064, SITE(129561)); t197064; });
(void)({ const double t197065 = 0.0; set(self, NM(146), Value(t197065), SITE(129562)); t197065; });
return self;
}
// quad 115721
Value w14851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_89128 = c[0]; Value b_89129 = c[1]; Value c2_89130 = c[2]; Value d_89131 = c[3]; Value col_89132 = c[4]; Value t197121 = c[5]; if (t197121.undef()) t197121 = Value(3.0); Value k_89133 = t197121; Value t197122 = c[6]; if (t197122.undef()) t197122 = G.Z22_3985; Value wa_89134 = t197122; Value t197123 = c[7]; if (t197123.undef()) t197123 = G.Z22_3985; Value wb_89135 = t197123; Value t197124 = c[8]; if (t197124.undef()) t197124 = G.Z22_3985; Value wc2_89136 = t197124; Value t197125 = c[9]; if (t197125.undef()) t197125 = G.Z22_3985; Value wd_89137 = t197125; Value t197126 = c[10]; if (t197126.undef()) t197126 = col_89132; Value c22_89138 = t197126; 
(void)({ const Value t197127 = self; ({ Arr* t197128 = array(4); t197128->push(a2_89128); t197128->push(col_89132); t197128->push(k_89133); spread(t197128, wa_89134); const Value t197128r = invoke(t197127, NM(477), SITE(129598), t197128->a, uint32_t(t197128->n)); keep(t197128); t197128r; }); });
(void)({ const Value t197129 = self; ({ Arr* t197130 = array(4); t197130->push(b_89129); t197130->push(col_89132); t197130->push(k_89133); spread(t197130, wb_89135); const Value t197130r = invoke(t197129, NM(477), SITE(129599), t197130->a, uint32_t(t197130->n)); keep(t197130); t197130r; }); });
(void)({ const Value t197131 = self; ({ Arr* t197132 = array(4); t197132->push(c2_89130); t197132->push(c22_89138); t197132->push(k_89133); spread(t197132, wc2_89136); const Value t197132r = invoke(t197131, NM(477), SITE(129600), t197132->a, uint32_t(t197132->n)); keep(t197132); t197132r; }); });
(void)({ const Value t197133 = self; ({ Arr* t197134 = array(4); t197134->push(a2_89128); t197134->push(col_89132); t197134->push(k_89133); spread(t197134, wa_89134); const Value t197134r = invoke(t197133, NM(477), SITE(129601), t197134->a, uint32_t(t197134->n)); keep(t197134); t197134r; }); });
(void)({ const Value t197135 = self; ({ Arr* t197136 = array(4); t197136->push(c2_89130); t197136->push(c22_89138); t197136->push(k_89133); spread(t197136, wc2_89136); const Value t197136r = invoke(t197135, NM(477), SITE(129602), t197136->a, uint32_t(t197136->n)); keep(t197136); t197136r; }); });
(void)({ const Value t197137 = self; ({ Arr* t197138 = array(4); t197138->push(d_89131); t197138->push(c22_89138); t197138->push(k_89133); spread(t197138, wd_89137); const Value t197138r = invoke(t197137, NM(477), SITE(129603), t197138->a, uint32_t(t197138->n)); keep(t197138); t197138r; }); });
return undefined;
}
// function 115752
Value w14856(const Call& c) { (void)c;   const Value stamps_89147 = c.fn->held_()[0];  Value K_89149 = c[0]; 
(void)({ const Value t197196 = get(K_89149, NM(79), SITE(129671)); set(stamps_89147, NM(79), t197196, SITE(129672)); t197196; });
(void)({ const Value t197197 = get(K_89149, NM(304), SITE(129673)); set(stamps_89147, NM(3170), t197197, SITE(129674)); t197197; });
return Value(1.0);
}
// once 116143
Value w14905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89414 = c[0]; Value side7_89415 = c[1]; Value j_89416 = c[2]; Value p_89417 = c[3]; Value o_89418 = c[4]; Value z_89419 = c[5]; 
if (!truthy(q2_89414)) {
return ({ const Value t197788 = self; ({ const Value t197789[] = {p_89417, side7_89415, o_89418, z_89419}; invoke(t197788, NM(915), SITE(130143), t197789, uint32_t(4)); }); });
}
if (truthy(({ const Value t197790 = get(q2_89414, NM(608), SITE(130144)); !truthy(t197790) ? t197790 : Value(less(j_89416, get(q2_89414, NM(363), SITE(130145)), 3)); }))) {
return ({ const Value t197791 = self; ({ const Value t197792[] = {q2_89414, side7_89415, j_89416}; invoke(t197791, NM(3267), SITE(130146), t197792, uint32_t(3)); }); });
}
double n3_89420 = (less(side7_89415, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_89414, NM(247), SITE(130147)), n3_89420), j_89416), o_89418)) {
return element(element(get(q2_89414, NM(160), SITE(130148)), n3_89420), j_89416);
}
Value h4_89421 = ({ const Value t197793 = self; ({ const Value t197794[] = {p_89417, side7_89415, o_89418, z_89419}; invoke(t197793, NM(915), SITE(130149), t197794, uint32_t(4)); }); });
(void)({ const Value t197795 = o_89418; put(element(get(q2_89414, NM(247), SITE(130150)), n3_89420), j_89416, t197795); t197795; });
return ({ const Value t197796 = h4_89421; put(element(get(q2_89414, NM(160), SITE(130151)), n3_89420), j_89416, t197796); t197796; });
}
// closing 116328
Value w14926(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89591 = c[0]; Value z_89592 = c[1]; Value h4_89593 = c[2]; Value side7_89594 = c[3]; Value top3_89595 = c[4]; 
if (truthy(({ const Value t198092 = ({ const Value t198091 = ({ const Value t198090 = ({ const Value t198089 = ({ const bool t198088 = !truthy(get(get(get(self, NM(4), SITE(130377)), NM(79), SITE(130378)), NM(774), SITE(130379))); t198088 ? Value(t198088) : get(self, NM(351), SITE(130380)); }); truthy(t198089) ? t198089 : get(get(self, NM(4), SITE(130381)), NM(123), SITE(130382)); }); truthy(t198090) ? t198090 : Value(less(z_89592, Value(260.0), 0)); }); truthy(t198091) ? t198091 : Value(less(top3_89595, Value(1.0), 0)); }); truthy(t198092) ? t198092 : Value(less(h4_89593, add(top3_89595, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_89596 = ({ const Value t198093 = self; ({ const Value t198094[] = {X_89591, G.EMPTY_3959}; invoke(t198093, NM(194), SITE(130383), t198094, uint32_t(2)); }); }); double o_89597 = std::fabs(num(({ const Value t198095[] = {p_89596, Value((less(side7_89594, Value(0.0), 0) ? (30.0 - num(z_89592)) : (num(z_89592) - 35.6)))}; call(G.unbow_3477, undefined, t198095, uint32_t(2)); })));
if (((o_89597 < 215.0) || (o_89597 > 3000.0))) {
return Value(0.0);
}
Value e_89598 = (less(side7_89594, Value(0.0), 0) ? get(p_89596, NM(1698), SITE(130384)) : get(p_89596, NM(1699), SITE(130385))); Value d_89599 = ({ const Value t198096[] = {Value((o_89597 - num(e_89598))), Value(620.0), Value(2500.0)}; call(G.clamp4_256, undefined, t198096, uint32_t(3)); }); double n3_89600 = (less(d_89599, Value(860.0), 0) ? 0.0 : (less(d_89599, Value(1250.0), 0) ? 1.0 : (less(d_89599, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_89601 = element(G.FARD_3964, (4.0 + n3_89600)); Value b_89602 = element(G.FARD_3964, (5.0 + n3_89600)); double v_89603 = ({ double t198097 = (num(d_89599) - num(a2_89601)); (t198097 / (num(b_89602) - num(a2_89601))); }); double x_89604 = (num(X_89591) / 40.0); double i_89605 = std::floor(x_89604); Value f3_89606 = Value(function(w14927, "f3", 1, {Value(v_89603), side7_89594, e_89598, a2_89601, b_89602, self}, 2));
return Value(({ double t198108 = ({ double t198105 = ({ Value t198103 = ({ const Value t198098[] = {({ const Value t198099[] = {({ const Value t198100[] = {Value(i_89605)}; call(f3_89606, undefined, t198100, uint32_t(1)); }), ({ const Value t198101[] = {Value((i_89605 + 1.0))}; call(f3_89606, undefined, t198101, uint32_t(1)); }), Value((x_89604 - i_89605))}; call(G.mix3_257, undefined, t198099, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_259, undefined, t198098, uint32_t(3)); }); (num(t198103) * num(({ const Value t198102[] = {Value(o_89597), Value(215.0), Value(265.0)}; call(G.ease_259, undefined, t198102, uint32_t(3)); }))); }); (t198105 * (1.0 - num(({ const Value t198104[] = {h4_89593, Value((num(top3_89595) - 60.0)), add(top3_89595, Value(10.0))}; call(G.ease_259, undefined, t198104, uint32_t(3)); })))); }); (t198108 * num(({ const Value t198106 = self; ({ const Value t198107[] = {X_89591}; invoke(t198106, NM(3257), SITE(130386), t198107, uint32_t(1)); }); }))); }));
}
// f3 116332
Value w14927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double v_89603 = num(c.fn->held_()[0]); const Value side7_89594 = c.fn->held_()[1]; const Value e_89598 = c.fn->held_()[2]; const Value a2_89601 = c.fn->held_()[3]; const Value b_89602 = c.fn->held_()[4];  Value j_89607 = c[0]; 
return (truthy(v_89603) ? ({ const Value t198109[] = {({ const Value t198110 = self; ({ const Value t198111[] = {j_89607, side7_89594, add(e_89598, a2_89601)}; invoke(t198110, NM(3271), SITE(130387), t198111, uint32_t(3)); }); }), ({ const Value t198112 = self; ({ const Value t198113[] = {j_89607, side7_89594, add(e_89598, b_89602)}; invoke(t198112, NM(3271), SITE(130388), t198113, uint32_t(3)); }); }), Value(v_89603)}; call(G.mix3_257, undefined, t198109, uint32_t(3)); }) : ({ const Value t198114 = self; ({ const Value t198115[] = {j_89607, side7_89594, add(e_89598, a2_89601)}; invoke(t198114, NM(3271), SITE(130389), t198115, uint32_t(3)); }); }));
}
// function 116649
Value w14988(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_89662 = c.fn->held_()[0];  Value X2_89923 = c[0]; 
return ({ const Value t198817 = self; ({ const Value t198818[] = {(equal(get(get(w_89662, NM(79), SITE(131064)), NM(50), SITE(131065)), TX(43)) ? ({ const Value t198819[] = {({ const Value t198820 = self; ({ const Value t198821[] = {listed({Value(168.0), Value(165.0), Value(153.0)})}; invoke(t198820, NM(577), SITE(131059), t198821, uint32_t(1)); }); }), get(({ const Value t198822 = self; ({ const Value t198823[] = {X2_89923, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198822, NM(1703), SITE(131060), t198823, uint32_t(4)); }); }), NM(160), SITE(131061)), Value(0.2)}; call(G.mixc11_3969, undefined, t198819, uint32_t(3)); }) : ({ const Value t198824[] = {get(({ const Value t198825 = self; ({ const Value t198826[] = {X2_89923, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t198825, NM(1703), SITE(131062), t198826, uint32_t(4)); }); }), NM(160), SITE(131063)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc11_3969, undefined, t198824, uint32_t(3)); })), Value(0.9)}; invoke(t198817, NM(310), SITE(131066), t198818, uint32_t(2)); }); });
}
// R02 116869
Value w15035(const Call& c) { (void)c;   const Value at15_90082 = c.fn->held_()[0];  Value p_90093 = c[0]; Value o_90094 = c[1]; Value h4_90095 = c[2]; 
return ({ const Value t199291[] = {p_90093, o_90094, add(get(p_90093, NM(221), SITE(131446)), h4_90095)}; call(at15_90082, undefined, t199291, uint32_t(3)); });
}
// W9 116892
Value f15038(double a2_90125, double b2_90126, double y02_90127, double y12_90128, Value c3_90129, Value col_90118, Value L3_90080, Value R02_90092, Value p_90115) { if (missing(c3_90129)) c3_90129 = col_90118; 
return ({ const Value t199300 = L3_90080; ({ const Value t199301[] = {({ const Value t199302[] = {p_90115, Value(a2_90125), Value(y02_90127)}; call(R02_90092, undefined, t199302, uint32_t(3)); }), ({ const Value t199303[] = {p_90115, Value(b2_90126), Value(y02_90127)}; call(R02_90092, undefined, t199303, uint32_t(3)); }), ({ const Value t199304[] = {p_90115, Value(b2_90126), Value(y12_90128)}; call(R02_90092, undefined, t199304, uint32_t(3)); }), ({ const Value t199305[] = {p_90115, Value(a2_90125), Value(y12_90128)}; call(R02_90092, undefined, t199305, uint32_t(3)); }), c3_90129, Value(3.0)}; invoke(t199300, NM(1663), SITE(131452), t199301, uint32_t(6)); }); });
}
// o 117005
Value w15066(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to2_90241 = c.fn->held_()[0]; const Value side7_90224 = c.fn->held_()[1];  Value p_90252 = c[0]; 
double u_90253 = 0.0;
for (Walk t199495(to2_90241); t199495.next();) { Value i_90254 = t199495.now();
(void)(u_90253 = ({ double t199501 = u_90253; Jmax(t199501, (1.0 - num(({ const Value t199496[] = {Value((({ Value t199500 = get(p_90252, NM(78), SITE(131622)); less(t199500, get(i_90254, NM(78), SITE(131623)), 0); }) ? ({ Value t199497 = get(i_90254, NM(78), SITE(131616)); (num(t199497) - num(get(p_90252, NM(78), SITE(131617)))); }) : (({ Value t199499 = get(p_90252, NM(78), SITE(131620)); less(t199499, get(i_90254, NM(76), SITE(131621)), 1); }) ? ({ Value t199498 = get(p_90252, NM(78), SITE(131618)); (num(t199498) - num(get(i_90254, NM(76), SITE(131619)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t199496, uint32_t(3)); })))); }));
}
return Value((num(side7_90224) * num(({ Value t199508 = (less(side7_90224, Value(0.0), 0) ? get(p_90252, NM(1698), SITE(131624)) : get(p_90252, NM(1714), SITE(131625))); add(t199508, ({ const Value t199502[] = {({ const Value t199503[] = {({ const Value t199505 = p_90252; Value t199504 = get(t199505, NM(726), SITE(131626)); if (!truthy(t199504)) { t199504 = ({ const Value t199506 = get(self, NM(4), SITE(131628)); ({ const Value t199507[] = {get(p_90252, NM(78), SITE(131629))}; invoke(t199506, NM(147), SITE(131630), t199507, uint32_t(1)); }); }); set(t199505, NM(726), t199504, SITE(131627)); } t199504; }), side7_90224}; call(G.railOff_1329, undefined, t199503, uint32_t(2)); }), Value(0.24), Value(u_90253)}; call(G.mix3_257, undefined, t199502, uint32_t(3)); })); }))));
}
// nose 120014
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91662 = c[0]; 
Value d_91663 = ({ const Value t202447[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx2_4025, undefined, t202447, uint32_t(5)); });
(void)({ const Value t202448[] = {P15_91662, d_91663, Value(50.0), Value(72.0)}; call(G.hole2_4050, undefined, t202448, uint32_t(4)); });
(void)({ const Value t202449[] = {P15_91662, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2603), Value(0.5)}; call(G.slats_4049, undefined, t202449, uint32_t(8)); });
(void)({ const Value t202450 = P15_91662; ({ const Value t202451[] = {d_91663, Value(1.0), TX(363), Value(0.8)}; invoke(t202450, NM(204), SITE(134540), t202451, uint32_t(4)); }); });
(void)f4911(P15_91662, TX(212), Value(58.0), 61.0, 8.4, TX(363), undefined);
(void)({ const Value t202452 = P15_91662; ({ const Value t202453[] = {TX(1937), ({ const Value t202454[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx2_4025, undefined, t202454, uint32_t(5)); })}; invoke(t202452, NM(287), SITE(134541), t202453, uint32_t(2)); }); });
(void)({ const Value t202455 = P15_91662; ({ const Value t202456[] = {({ const Value t202457[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx2_4025, undefined, t202457, uint32_t(4)); }), TX(2581)}; invoke(t202455, NM(127), SITE(134542), t202456, uint32_t(2)); }); });
return undefined;
}
// nose 120972
Value w15375(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91836 = c[0]; 
Value o_91837 = ({ const Value t203415[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t203415, uint32_t(7)); });
(void)({ const Value t203416 = P15_91836; ({ const Value t203417[] = {o_91837, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.25), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t203416, NM(266), SITE(134822), t203417, uint32_t(4)); }); });
(void)({ const Value t203418 = P15_91836; ({ const Value t203419[] = {({ const Value t203420[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx2_4025, undefined, t203420, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t203418, NM(202), SITE(134823), t203419, uint32_t(3)); }); });
(void)({ const Value t203421 = P15_91836; ({ const Value t203422[] = {({ const Value t203423[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx2_4025, undefined, t203423, uint32_t(5)); }), TX(242), Value(0.5)}; invoke(t203421, NM(202), SITE(134824), t203422, uint32_t(3)); }); });
(void)({ const Value t203424[] = {P15_91836, ({ const Value t203425[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx2_4025, undefined, t203425, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one6_4068, undefined, t203424, uint32_t(5)); });
(void)f4930(P15_91836, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t203426 = P15_91836; ({ const Value t203427[] = {({ const Value t203428[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t203428, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t203426, NM(266), SITE(134825), t203427, uint32_t(4)); }); });
(void)f4912(P15_91836, ({ const Value t203429[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_4024, undefined, t203429, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t203430 = P15_91836; ({ const Value t203431[] = {TX(1937), ({ const Value t203432[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx2_4025, undefined, t203432, uint32_t(5)); })}; invoke(t203430, NM(287), SITE(134826), t203431, uint32_t(2)); }); });
(void)({ const Value t203433[] = {P15_91836, ({ const Value t203434[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan2_4027, undefined, t203434, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole2_4050, undefined, t203433, uint32_t(4)); });
(void)({ const Value t203435[] = {P15_91836, Value(34.0), Value(53.0), TX(2603), Value(73.0), Value(64.0)}; call(G.bump2_7255, undefined, t203435, uint32_t(6)); });
(void)({ const Value t203436 = P15_91836; ({ const Value t203437[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t203436, NM(631), SITE(134827), t203437, uint32_t(4)); }); });
(void)({ const Value t203438 = P15_91836; ({ const Value t203439[] = {({ const Value t203440[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx2_4025, undefined, t203440, uint32_t(5)); }), G.KEI_4044}; invoke(t203438, NM(202), SITE(134828), t203439, uint32_t(2)); }); });
return undefined;
}
// back 121652
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91941 = c[0]; 
(void)({ const Value t204257[] = {P15_91941, ({ const Value t204258[] = {G.TROL_4094}; call(G.shell2_4030, undefined, t204258, uint32_t(1)); }), Value(function(w15428, "", 0, {P15_91941}, 2))}; call(G.inside9_4032, undefined, t204257, uint32_t(3)); });
for (Walk t204259(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204259.next();) { Value x_91942 = t204259.now();
(void)({ const Value t204260[] = {P15_91941, ({ const Value t204261[] = {Value((num(x_91942) - 32.0)), Value(146.0), add(x_91942, Value(32.0)), Value(248.0), Value(10.0)}; call(G.bx2_4025, undefined, t204261, uint32_t(5)); }), Value(146.0), Value(248.0), Value(2.6)}; call(G.one6_4068, undefined, t204260, uint32_t(5)); });
}
for (Walk t204262(listed({Value((-74.0)), Value(0.0), Value(74.0)})); t204262.next();) { Value x_91943 = t204262.now();
(void)({ const Value t204263 = P15_91941; ({ const Value t204264[] = {({ const Value t204265[] = {Value((num(x_91943) - 34.6)), Value(143.4), add(x_91943, Value(34.6)), Value(250.6), Value(11.0)}; call(G.bx2_4025, undefined, t204265, uint32_t(5)); }), Value(1.6), TX(2632), Value(0.8)}; invoke(t204263, NM(204), SITE(135063), t204264, uint32_t(4)); }); });
}
for (Walk t204266(listed({Value((-95.0)), Value((-57.0)), Value((-19.0)), Value(19.0), Value(57.0), Value(95.0)})); t204266.next();) { Value x_91944 = t204266.now();
(void)({ const Value t204267 = P15_91941; ({ const Value t204268[] = {({ const Value t204269[] = {Value((num(x_91944) - 16.0)), Value(52.0), add(x_91944, Value(16.0)), Value(90.0), Value(2.0)}; call(G.bx2_4025, undefined, t204269, uint32_t(5)); }), Value(0.9), TX(2632), Value(0.6)}; invoke(t204267, NM(204), SITE(135064), t204268, uint32_t(4)); }); });
}
(void)f4911(P15_91941, TX(47), Value(100.0), 122.0, 6.4, TX(363), undefined);
(void)f4911(P15_91941, TX(1937), Value(84.0), 122.0, 5.0, TX(363), undefined);
(void)({ const Value t204270 = P15_91941; ({ const Value t204271[] = {TX(2595), ({ const Value t204272[] = {Value(70.0), Value(122.0), Value(4.0)}; call(G.ov2_4026, undefined, t204272, uint32_t(3)); })}; invoke(t204270, NM(287), SITE(135065), t204271, uint32_t(2)); }); });
(void)({ const Value t204273 = P15_91941; ({ const Value t204274[] = {Value(0.0), Value(122.0), Value(30.5), Value(15.0)}; invoke(t204273, NM(631), SITE(135066), t204274, uint32_t(4)); }); });
(void)({ const Value t204275 = P15_91941; ({ const Value t204276[] = {({ const Value t204277[] = {Value((-114.0)), Value(40.0), Value(114.0), Value(50.0), Value(2.0)}; call(G.bx2_4025, undefined, t204277, uint32_t(5)); }), TX(2581)}; invoke(t204275, NM(202), SITE(135067), t204276, uint32_t(2)); }); });
(void)({ const Value t204278 = P15_91941; ({ const Value t204279[] = {TX(362), ({ const Value t204280[] = {Value((-14.0)), Value(254.0), Value(14.0), Value(257.0), Value(1.0)}; call(G.bx2_4025, undefined, t204280, uint32_t(5)); })}; invoke(t204278, NM(287), SITE(135068), t204279, uint32_t(2)); }); });
return undefined;
}
// nose 124546
Value w15638(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92498 = c[0]; 
(void)({ const Value t207419[] = {P15_92498, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4149, undefined, t207419, uint32_t(5)); });
(void)({ const Value t207420[] = {P15_92498, ({ const Value t207421[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4025, undefined, t207421, uint32_t(4)); }), Value(function(w15639, "", 0, {P15_92498}, 2))}; call(G.inside9_4032, undefined, t207420, uint32_t(3)); });
(void)({ const Value t207422[] = {P15_92498, TX(212), ({ const Value t207423[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx2_4025, undefined, t207423, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207422, uint32_t(3)); });
(void)({ const Value t207424[] = {P15_92498, TX(1937), ({ const Value t207425[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx2_4025, undefined, t207425, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207424, uint32_t(3)); });
return undefined;
}
// bonnet 128374
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93475 = c[0]; 
Value b_93476 = ({ const Value t215091[] = {TX(10813)}; call(G.shut_4183, undefined, t215091, uint32_t(1)); });
(void)({ const Value t215092 = P15_93475; ({ const Value t215093[] = {b_93476, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t215092, NM(266), SITE(138713), t215093, uint32_t(4)); }); });
(void)({ const Value t215094 = P15_93475; ({ const Value t215095[] = {({ const Value t215096[] = {TX(10814)}; call(G.run4_4184, undefined, t215096, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t215094, NM(204), SITE(138714), t215095, uint32_t(4)); }); });
(void)({ const Value t215097 = P15_93475; ({ const Value t215098[] = {({ const Value t215099[] = {TX(10815)}; call(G.run4_4184, undefined, t215099, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215097, NM(204), SITE(138715), t215098, uint32_t(4)); }); });
(void)({ const Value t215100 = P15_93475; ({ const Value t215101[] = {({ const Value t215102[] = {TX(10816)}; call(G.run4_4184, undefined, t215102, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.5)}; invoke(t215100, NM(204), SITE(138716), t215101, uint32_t(4)); }); });
return undefined;
}
// box7 129312
Value w15854(const Call& c) { (void)c;     Value x_93671 = c[0]; Value y_93672 = c[1]; Value w_93673 = c[2]; Value h4_93674 = c[3]; Value t216831 = c[4]; if (t216831.undef()) t216831 = Value(0.0); Value r_93675 = t216831; 
return glue({TX(260), add(Value((num(x_93671) - (num(w_93673) / 2.0))), r_93675), TX(1), Value((num(y_93672) - (num(h4_93674) / 2.0))), TX(2577), Value((num(w_93673) - (2.0 * num(r_93675)))), TX(2686), r_93675, TX(2687), r_93675, TX(1), r_93675, TX(2578), Value((num(h4_93674) - (2.0 * num(r_93675)))), TX(9333), r_93675, TX(231), Value((-num(r_93675))), TX(1), r_93675, TX(2577), Value(((2.0 * num(r_93675)) - num(w_93673))), TX(2686), Value((-num(r_93675))), TX(2687), Value((-num(r_93675))), TX(1), Value((-num(r_93675))), TX(2578), Value(((2.0 * num(r_93675)) - num(h4_93674))), TX(9333), Value((-num(r_93675))), TX(231), r_93675, TX(1), Value((-num(r_93675))), TX(262)});
}
// rear 129529
Value w15869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93756 = c[0]; 
Value D10_93757 = ({ const Value t217143[] = {G.B10_4244}; call(G.sym_4232, undefined, t217143, uint32_t(1)); });
(void)({ const Value t217144 = P15_93756; ({ const Value t217145[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217144, NM(719), SITE(139417), t217145, uint32_t(3)); }); });
(void)({ const Value t217146[] = {P15_93756, Value(124.0), Value(14.0), Value(33.0)}; call(G.under9_4238, undefined, t217146, uint32_t(4)); });
(void)({ const Value t217147 = P15_93756; ({ const Value t217148[] = {D10_93757}; invoke(t217147, NM(202), SITE(139418), t217148, uint32_t(1)); }); });
(void)({ const Value t217149[] = {P15_93756, D10_93757, Value(87.0), Value(25.0), Value(144.0)}; call(G.round12_4236, undefined, t217149, uint32_t(5)); });
(void)({ const Value t217150[] = {P15_93756, D10_93757, Value(57.0), Value(62.6), Value(65.4), TX(289), Value(0.55)}; call(G.band6_4237, undefined, t217150, uint32_t(7)); });
(void)({ const Value t217151[] = {P15_93756, D10_93757, Value(34.0), Value(46.0), Value(58.0), TX(356), Value(0.4)}; call(G.band6_4237, undefined, t217151, uint32_t(7)); });
(void)({ const Value t217152[] = {P15_93756, TX(11159), TX(11160), Value(104.0), Value(136.0)}; call(G.pane7_4239, undefined, t217152, uint32_t(5)); });
(void)({ const Value t217153 = P15_93756; ({ const Value t217154[] = {TX(11161), Value(0.4), TX(2576), Value(0.3)}; invoke(t217153, NM(570), SITE(139419), t217154, uint32_t(4)); }); });
(void)({ const Value t217155 = P15_93756; ({ const Value t217156[] = {TX(11162), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.4), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t217155, NM(266), SITE(139420), t217156, uint32_t(4)); }); });
(void)({ const Value t217157 = P15_93756; ({ const Value t217158[] = {TX(11163), Value(0.5), TX(2576), Value(0.55)}; invoke(t217157, NM(204), SITE(139421), t217158, uint32_t(4)); }); });
(void)({ const Value t217159 = P15_93756; ({ const Value t217160[] = {TX(11164), Value(0.55), TX(2576), Value(0.85)}; invoke(t217159, NM(570), SITE(139422), t217160, uint32_t(4)); }); });
(void)({ const Value t217161 = P15_93756; ({ const Value t217162[] = {TX(11165), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.5), TX(356), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.22)})})}; invoke(t217161, NM(1869), SITE(139423), t217162, uint32_t(4)); }); });
(void)({ const Value t217163 = P15_93756; ({ const Value t217164[] = {({ const Value t217165[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_4234, undefined, t217165, uint32_t(3)); }), TX(356)}; invoke(t217163, NM(202), SITE(139424), t217164, uint32_t(2)); }); });
(void)({ const Value t217166 = P15_93756; ({ const Value t217167[] = {({ const Value t217168[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_4234, undefined, t217168, uint32_t(3)); }), TX(2619)}; invoke(t217166, NM(202), SITE(139425), t217167, uint32_t(2)); }); });
(void)({ const Value t217169 = P15_93756; ({ const Value t217170[] = {TX(11166), Value(0.9), TX(242)}; invoke(t217169, NM(204), SITE(139426), t217170, uint32_t(3)); }); });
(void)({ const Value t217171 = P15_93756; ({ const Value t217172[] = {TX(11167), Value(0.7), TX(242), Value(0.9)}; invoke(t217171, NM(204), SITE(139427), t217172, uint32_t(4)); }); });
(void)({ const Value t217173 = P15_93756; ({ const Value t217174[] = {({ const Value t217175[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_4234, undefined, t217175, uint32_t(4)); }), TX(242)}; invoke(t217173, NM(202), SITE(139428), t217174, uint32_t(2)); }); });
Value L3_93758 = TX(11168);
(void)({ const Value t217176 = P15_93756; ({ const Value t217177[] = {L3_93758, TX(242)}; invoke(t217176, NM(127), SITE(139429), t217177, uint32_t(2)); }); });
(void)({ const Value t217178 = P15_93756; ({ const Value t217179[] = {TX(47), TX(11169), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t217178, NM(287), SITE(139430), t217179, uint32_t(3)); }); });
Value C6_93759 = TX(11170);
(void)({ const Value t217180 = P15_93756; ({ const Value t217181[] = {C6_93759, TX(1681)}; invoke(t217180, NM(127), SITE(139431), t217181, uint32_t(2)); }); });
(void)({ const Value t217182 = P15_93756; ({ const Value t217183[] = {TX(1937), TX(11171), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t217182, NM(287), SITE(139432), t217183, uint32_t(3)); }); });
(void)({ const Value t217184 = P15_93756; ({ const Value t217185[] = {TX(2595), TX(11172)}; invoke(t217184, NM(287), SITE(139433), t217185, uint32_t(2)); }); });
(void)({ const Value t217186 = P15_93756; ({ const Value t217187[] = {({ const Value t217188[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_4234, undefined, t217188, uint32_t(3)); }), TX(365), Value(0.6)}; invoke(t217186, NM(127), SITE(139434), t217187, uint32_t(3)); }); });
(void)({ const Value t217189 = P15_93756; ({ const Value t217190[] = {({ const Value t217191[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_4234, undefined, t217191, uint32_t(3)); }), TX(2603), Value(0.5)}; invoke(t217189, NM(127), SITE(139435), t217190, uint32_t(3)); }); });
(void)({ const Value t217192 = P15_93756; ({ const Value t217193[] = {C6_93759, Value(0.4), TX(8997), Value(0.9)}; invoke(t217192, NM(570), SITE(139436), t217193, uint32_t(4)); }); });
(void)({ const Value t217194 = P15_93756; ({ const Value t217195[] = {({ const Value t217196[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_4234, undefined, t217196, uint32_t(3)); }), Value(0.5), TX(8997), Value(0.9)}; invoke(t217194, NM(570), SITE(139437), t217195, uint32_t(4)); }); });
(void)({ const Value t217197 = P15_93756; ({ const Value t217198[] = {({ const Value t217199[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_4234, undefined, t217199, uint32_t(3)); }), TX(8997), Value(0.35)}; invoke(t217197, NM(127), SITE(139438), t217198, uint32_t(3)); }); });
(void)({ const Value t217200 = P15_93756; ({ const Value t217201[] = {({ const Value t217202[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_4234, undefined, t217202, uint32_t(3)); }), Value(0.5), TX(8997), Value(0.8)}; invoke(t217200, NM(570), SITE(139439), t217201, uint32_t(4)); }); });
(void)({ const Value t217203 = P15_93756; ({ const Value t217204[] = {({ const Value t217205[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_4234, undefined, t217205, uint32_t(3)); }), TX(8997), Value(0.3)}; invoke(t217203, NM(127), SITE(139440), t217204, uint32_t(3)); }); });
(void)({ const Value t217206 = P15_93756; ({ const Value t217207[] = {L3_93758, Value(0.5), TX(2576), Value(0.8)}; invoke(t217206, NM(570), SITE(139441), t217207, uint32_t(4)); }); });
(void)({ const Value t217208 = P15_93756; ({ const Value t217209[] = {TX(11173), Value(0.5), TX(2576), Value(0.75)}; invoke(t217208, NM(570), SITE(139442), t217209, uint32_t(4)); }); });
Value N8_93760 = TX(11174);
(void)({ const Value t217210 = P15_93756; ({ const Value t217211[] = {N8_93760, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.8), TX(356), Value(0.75)}), listed({Value(1.0), TX(1850), Value(0.85)})})}; invoke(t217210, NM(266), SITE(139443), t217211, uint32_t(4)); }); });
(void)({ const Value t217212 = P15_93756; ({ const Value t217213[] = {N8_93760, Value(0.4), TX(2576), Value(0.5)}; invoke(t217212, NM(204), SITE(139444), t217213, uint32_t(4)); }); });
(void)({ const Value t217214 = P15_93756; ({ const Value t217215[] = {({ const Value t217216[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t217216, uint32_t(5)); }), TX(242)}; invoke(t217214, NM(202), SITE(139445), t217215, uint32_t(2)); }); });
(void)({ const Value t217217 = P15_93756; ({ const Value t217218[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t217217, NM(631), SITE(139446), t217218, uint32_t(4)); }); });
(void)({ const Value t217219 = P15_93756; ({ const Value t217220[] = {TX(11175), TX(242)}; invoke(t217219, NM(202), SITE(139447), t217220, uint32_t(2)); }); });
(void)({ const Value t217221 = P15_93756; ({ const Value t217222[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t217221, NM(898), SITE(139448), t217222, uint32_t(5)); }); });
(void)({ const Value t217223 = P15_93756; ({ const Value t217224[] = {TX(11176), Value(0.5), TX(2576), Value(0.6)}; invoke(t217223, NM(570), SITE(139449), t217224, uint32_t(4)); }); });
Value G17_93761 = TX(11177);
(void)({ const Value t217225 = P15_93756; ({ const Value t217226[] = {G17_93761}; invoke(t217225, NM(202), SITE(139450), t217226, uint32_t(1)); }); });
(void)({ const Value t217227 = P15_93756; ({ const Value t217228[] = {G17_93761, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.6), TX(387), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t217227, NM(266), SITE(139451), t217228, uint32_t(4)); }); });
(void)({ const Value t217229 = P15_93756; ({ const Value t217230[] = {TX(11178), Value(0.5), TX(2576), Value(0.8)}; invoke(t217229, NM(204), SITE(139452), t217230, uint32_t(4)); }); });
(void)({ const Value t217231 = P15_93756; ({ const Value t217232[] = {TX(362), TX(11179)}; invoke(t217231, NM(287), SITE(139453), t217232, uint32_t(2)); }); });
if (!truthy(get(get(P15_93756, NM(143), SITE(139454)), NM(1120), SITE(139455)))) {
{
Value U2_93762 = TX(11180);
(void)({ const Value t217233 = P15_93756; ({ const Value t217234[] = {U2_93762}; invoke(t217233, NM(127), SITE(139456), t217234, uint32_t(1)); }); });
(void)({ const Value t217235 = P15_93756; ({ const Value t217236[] = {TX(11180), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217235, NM(1868), SITE(139457), t217236, uint32_t(4)); }); });
(void)({ const Value t217237 = P15_93756; ({ const Value t217238[] = {TX(11181), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1850), Value(0.6)}), listed({Value(0.45), TX(1850), Value(0.15)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217237, NM(1868), SITE(139458), t217238, uint32_t(4)); }); });
(void)({ const Value t217239 = P15_93756; ({ const Value t217240[] = {U2_93762, Value(0.4), TX(2576), Value(0.6)}; invoke(t217239, NM(570), SITE(139459), t217240, uint32_t(4)); }); });
Value W9_93763 = TX(11182);
(void)({ const Value t217241 = P15_93756; ({ const Value t217242[] = {W9_93763}; invoke(t217241, NM(202), SITE(139460), t217242, uint32_t(1)); }); });
(void)({ const Value t217243 = P15_93756; ({ const Value t217244[] = {W9_93763, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(0.5), TX(356), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.75)})})}; invoke(t217243, NM(266), SITE(139461), t217244, uint32_t(4)); }); });
(void)({ const Value t217245 = P15_93756; ({ const Value t217246[] = {W9_93763, Value(0.4), TX(2576), Value(0.6)}; invoke(t217245, NM(204), SITE(139462), t217246, uint32_t(4)); }); });
}
}
return undefined;
}
// front 129589
Value w15870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93764 = c[0]; 
Value D10_93765 = ({ const Value t217247[] = {G.F10_4245}; call(G.sym_4232, undefined, t217247, uint32_t(1)); });
(void)({ const Value t217248 = P15_93764; ({ const Value t217249[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t217248, NM(719), SITE(139463), t217249, uint32_t(3)); }); });
(void)({ const Value t217250 = P15_93764; ({ const Value t217251[] = {TX(11183), TX(356)}; invoke(t217250, NM(127), SITE(139464), t217251, uint32_t(2)); }); });
(void)({ const Value t217252 = P15_93764; ({ const Value t217253[] = {TX(11184), TX(356)}; invoke(t217252, NM(202), SITE(139465), t217253, uint32_t(2)); }); });
(void)({ const Value t217254 = P15_93764; ({ const Value t217255[] = {D10_93765}; invoke(t217254, NM(202), SITE(139466), t217255, uint32_t(1)); }); });
(void)({ const Value t217256[] = {P15_93764, D10_93765, Value(87.0), Value(20.0), Value(144.0)}; call(G.round12_4236, undefined, t217256, uint32_t(5)); });
(void)({ const Value t217257[] = {P15_93764, TX(11185), TX(11186), Value(94.0), Value(136.0)}; call(G.pane7_4239, undefined, t217257, uint32_t(5)); });
(void)({ const Value t217258 = P15_93764; ({ const Value t217259[] = {TX(11187), Value(0.9), TX(242), Value(1.0)}; invoke(t217258, NM(204), SITE(139467), t217259, uint32_t(4)); }); });
(void)({ const Value t217260 = P15_93764; ({ const Value t217261[] = {TX(11188), Value(0.9), TX(242), Value(1.0)}; invoke(t217260, NM(204), SITE(139468), t217261, uint32_t(4)); }); });
Value N8_93766 = TX(11189);
(void)({ const Value t217262 = P15_93764; ({ const Value t217263[] = {N8_93766, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.35), TX(289), Value(0.35)}), listed({Value(1.0), TX(356), Value(0.2)})})}; invoke(t217262, NM(266), SITE(139469), t217263, uint32_t(4)); }); });
(void)({ const Value t217264 = P15_93764; ({ const Value t217265[] = {TX(11190), Value(0.55), TX(2576), Value(0.8)}; invoke(t217264, NM(570), SITE(139470), t217265, uint32_t(4)); }); });
(void)({ const Value t217266 = P15_93764; ({ const Value t217267[] = {TX(11191), Value(1.8), TX(356), Value(0.3)}; invoke(t217266, NM(570), SITE(139471), t217267, uint32_t(4)); }); });
Value S37_93767 = TX(11192);
(void)({ const Value t217268 = P15_93764; ({ const Value t217269[] = {S37_93767}; invoke(t217268, NM(202), SITE(139472), t217269, uint32_t(1)); }); });
(void)({ const Value t217270 = P15_93764; ({ const Value t217271[] = {S37_93767, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t217270, NM(266), SITE(139473), t217271, uint32_t(4)); }); });
(void)({ const Value t217272 = P15_93764; ({ const Value t217273[] = {TX(11193), TX(242)}; invoke(t217272, NM(202), SITE(139474), t217273, uint32_t(2)); }); });
(void)({ const Value t217274 = P15_93764; ({ const Value t217275[] = {S37_93767, Value(0.45), TX(2576), Value(0.7)}; invoke(t217274, NM(204), SITE(139475), t217275, uint32_t(4)); }); });
Value G17_93768 = TX(11194);
(void)({ const Value t217276 = P15_93764; ({ const Value t217277[] = {TX(11195), TX(356), Value(0.7)}; invoke(t217276, NM(202), SITE(139476), t217277, uint32_t(3)); }); });
(void)({ const Value t217278 = P15_93764; ({ const Value t217279[] = {G17_93768, TX(242)}; invoke(t217278, NM(202), SITE(139477), t217279, uint32_t(2)); }); });
for (Walk t217280(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t217280.next();) { Value y_93772 = t217280.now();
(void)({ const Value t217281 = P15_93764; ({ const Value t217282[] = {glue({TX(11196), y_93772, TX(11197), add(y_93772, Value(0.6)), TX(11198), add(y_93772, Value(0.6)), TX(11199), y_93772}), Value(0.45), TX(2581), Value(1.0)}; invoke(t217281, NM(204), SITE(139478), t217282, uint32_t(4)); }); });
}
(void)({ const Value t217283 = P15_93764; ({ const Value t217284[] = {G17_93768, Value(0.6), TX(2576), Value(0.8)}; invoke(t217283, NM(204), SITE(139479), t217284, uint32_t(4)); }); });
Value L3_93769 = TX(11200);
(void)({ const Value t217285 = P15_93764; ({ const Value t217286[] = {L3_93769, TX(242)}; invoke(t217285, NM(127), SITE(139480), t217286, uint32_t(2)); }); });
(void)({ const Value t217287 = P15_93764; ({ const Value t217288[] = {TX(11201), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t217287, NM(127), SITE(139481), t217288, uint32_t(2)); }); });
(void)({ const Value t217289 = P15_93764; ({ const Value t217290[] = {TX(1937), TX(11202), TX(365)}; invoke(t217289, NM(287), SITE(139482), t217290, uint32_t(3)); }); });
(void)({ const Value t217291 = P15_93764; ({ const Value t217292[] = {TX(11203), TX(365), Value(0.8)}; invoke(t217291, NM(127), SITE(139483), t217292, uint32_t(3)); }); });
(void)({ const Value t217293 = P15_93764; ({ const Value t217294[] = {({ const Value t217295[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_4234, undefined, t217295, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217293, NM(127), SITE(139484), t217294, uint32_t(2)); }); });
(void)({ const Value t217296 = P15_93764; ({ const Value t217297[] = {TX(8999), ({ const Value t217298[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_4234, undefined, t217298, uint32_t(3)); })}; invoke(t217296, NM(287), SITE(139485), t217297, uint32_t(2)); }); });
(void)({ const Value t217299 = P15_93764; ({ const Value t217300[] = {({ const Value t217301[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_4234, undefined, t217301, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t217299, NM(127), SITE(139486), t217300, uint32_t(2)); }); });
(void)({ const Value t217302 = P15_93764; ({ const Value t217303[] = {TX(212), ({ const Value t217304[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_4234, undefined, t217304, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t217302, NM(287), SITE(139487), t217303, uint32_t(3)); }); });
(void)({ const Value t217305 = P15_93764; ({ const Value t217306[] = {({ const Value t217307[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_4234, undefined, t217307, uint32_t(3)); }), TX(263), Value(0.7)}; invoke(t217305, NM(127), SITE(139488), t217306, uint32_t(3)); }); });
(void)({ const Value t217308 = P15_93764; ({ const Value t217309[] = {({ const Value t217310[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_4234, undefined, t217310, uint32_t(3)); }), TX(1681)}; invoke(t217308, NM(127), SITE(139489), t217309, uint32_t(2)); }); });
(void)({ const Value t217311 = P15_93764; ({ const Value t217312[] = {L3_93769, Value(0.5), TX(2576), Value(0.8)}; invoke(t217311, NM(570), SITE(139490), t217312, uint32_t(4)); }); });
(void)({ const Value t217313 = P15_93764; ({ const Value t217314[] = {TX(11204), Value(0.9), TX(2576), Value(0.8)}; invoke(t217313, NM(204), SITE(139491), t217314, uint32_t(4)); }); });
Value M7_93770 = TX(11205);
(void)({ const Value t217315 = P15_93764; ({ const Value t217316[] = {M7_93770, TX(242)}; invoke(t217315, NM(202), SITE(139492), t217316, uint32_t(2)); }); });
(void)({ const Value t217317[] = {P15_93764, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2581), Value(1.2)}; call(G.bars4_4241, undefined, t217317, uint32_t(7)); });
(void)({ const Value t217318 = P15_93764; ({ const Value t217319[] = {M7_93770, Value(0.5), TX(2576), Value(0.7)}; invoke(t217318, NM(204), SITE(139493), t217319, uint32_t(4)); }); });
(void)({ const Value t217320 = P15_93764; ({ const Value t217321[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t217320, NM(631), SITE(139494), t217321, uint32_t(4)); }); });
Value C6_93771 = TX(11206);
(void)({ const Value t217322 = P15_93764; ({ const Value t217323[] = {C6_93771, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t217322, NM(1869), SITE(139495), t217323, uint32_t(4)); }); });
(void)({ const Value t217324 = P15_93764; ({ const Value t217325[] = {C6_93771, Value(0.5), TX(2576), Value(0.75)}; invoke(t217324, NM(570), SITE(139496), t217325, uint32_t(4)); }); });
(void)({ const Value t217326 = P15_93764; ({ const Value t217327[] = {TX(11207), Value(0.4), TX(2576), Value(0.6)}; invoke(t217326, NM(570), SITE(139497), t217327, uint32_t(4)); }); });
(void)({ const Value t217328 = P15_93764; ({ const Value t217329[] = {TX(11208), Value(0.5), TX(2576), Value(0.7)}; invoke(t217328, NM(570), SITE(139498), t217329, uint32_t(4)); }); });
(void)({ const Value t217330 = P15_93764; ({ const Value t217331[] = {TX(11209), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(289), Value(0.14)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t217330, NM(1869), SITE(139499), t217331, uint32_t(4)); }); });
(void)({ const Value t217332 = P15_93764; ({ const Value t217333[] = {TX(11210), TX(242)}; invoke(t217332, NM(127), SITE(139500), t217333, uint32_t(2)); }); });
(void)({ const Value t217334 = P15_93764; ({ const Value t217335[] = {TX(11211), Value(0.45), TX(2576), Value(0.55)}; invoke(t217334, NM(570), SITE(139501), t217335, uint32_t(4)); }); });
(void)({ const Value t217336 = P15_93764; ({ const Value t217337[] = {TX(11212), TX(242)}; invoke(t217336, NM(202), SITE(139502), t217337, uint32_t(2)); }); });
return undefined;
}
// rear 130487
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93935 = c[0]; 
Value D10_93936 = ({ const Value t218755[] = {G.B11_4256}; call(G.sym_4232, undefined, t218755, uint32_t(1)); });
(void)({ const Value t218756 = P15_93935; ({ const Value t218757[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t218756, NM(719), SITE(140067), t218757, uint32_t(3)); }); });
(void)({ const Value t218758[] = {P15_93935, Value(124.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t218758, uint32_t(4)); });
(void)({ const Value t218759 = P15_93935; ({ const Value t218760[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t218759, NM(898), SITE(140068), t218760, uint32_t(3)); }); });
(void)({ const Value t218761 = P15_93935; ({ const Value t218762[] = {D10_93936}; invoke(t218761, NM(202), SITE(140069), t218762, uint32_t(1)); }); });
(void)({ const Value t218763[] = {P15_93935, D10_93936, Value(84.5), Value(26.0), Value(126.8)}; call(G.round12_4236, undefined, t218763, uint32_t(5)); });
(void)({ const Value t218764[] = {P15_93935, D10_93936, Value(52.0), Value(57.0), Value(60.0), TX(289), Value(0.5)}; call(G.band6_4237, undefined, t218764, uint32_t(7)); });
(void)({ const Value t218765[] = {P15_93935, D10_93936, Value(30.0), Value(38.0), Value(46.0), TX(356), Value(0.3)}; call(G.band6_4237, undefined, t218765, uint32_t(7)); });
Value W9_93937 = TX(11536);
(void)({ const Value t218766[] = {P15_93935, W9_93937, TX(11537), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane7_4239, undefined, t218766, uint32_t(6)); });
(void)({ const Value t218767 = P15_93935; ({ const Value t218768[] = {W9_93937, Value(0.5), TX(2576), Value(0.7)}; invoke(t218767, NM(204), SITE(140070), t218768, uint32_t(4)); }); });
(void)({ const Value t218769 = P15_93935; ({ const Value t218770[] = {({ const Value t218771[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_4234, undefined, t218771, uint32_t(4)); }), TX(242)}; invoke(t218769, NM(202), SITE(140071), t218770, uint32_t(2)); }); });
(void)({ const Value t218772 = P15_93935; ({ const Value t218773[] = {TX(11538), Value(1.2), TX(242), Value(1.0)}; invoke(t218772, NM(204), SITE(140072), t218773, uint32_t(4)); }); });
(void)({ const Value t218774 = P15_93935; ({ const Value t218775[] = {TX(11539), Value(0.8), TX(242), Value(1.0)}; invoke(t218774, NM(204), SITE(140073), t218775, uint32_t(4)); }); });
(void)({ const Value t218776 = P15_93935; ({ const Value t218777[] = {TX(11540), Value(0.5), TX(356), Value(0.5)}; invoke(t218776, NM(570), SITE(140074), t218777, uint32_t(4)); }); });
(void)({ const Value t218778 = P15_93935; ({ const Value t218779[] = {TX(11541), Value(0.5), TX(2576), Value(0.8)}; invoke(t218778, NM(570), SITE(140075), t218779, uint32_t(4)); }); });
(void)({ const Value t218780 = P15_93935; ({ const Value t218781[] = {TX(11542), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.6), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t218780, NM(1869), SITE(140076), t218781, uint32_t(4)); }); });
(void)({ const Value t218782 = P15_93935; ({ const Value t218783[] = {({ const Value t218784[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_4235, undefined, t218784, uint32_t(5)); }), TX(242)}; invoke(t218782, NM(202), SITE(140077), t218783, uint32_t(2)); }); });
(void)({ const Value t218785 = P15_93935; ({ const Value t218786[] = {TX(362), ({ const Value t218787[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_4235, undefined, t218787, uint32_t(5)); })}; invoke(t218785, NM(287), SITE(140078), t218786, uint32_t(2)); }); });
(void)({ const Value t218788 = P15_93935; ({ const Value t218789[] = {({ const Value t218790[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_4234, undefined, t218790, uint32_t(3)); }), TX(242)}; invoke(t218788, NM(202), SITE(140079), t218789, uint32_t(2)); }); });
(void)({ const Value t218791 = P15_93935; ({ const Value t218792[] = {({ const Value t218793[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_4234, undefined, t218793, uint32_t(3)); }), TX(2619), Value(0.7)}; invoke(t218791, NM(202), SITE(140080), t218792, uint32_t(3)); }); });
Value T5_93938 = ({ const Value t218794[] = {TX(11543)}; call(G.sym_4232, undefined, t218794, uint32_t(1)); });
(void)({ const Value t218795 = P15_93935; ({ const Value t218796[] = {T5_93938, TX(242)}; invoke(t218795, NM(202), SITE(140081), t218796, uint32_t(2)); }); });
(void)({ const Value t218797 = P15_93935; ({ const Value t218798[] = {T5_93938, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2603), Value(0.1)}), listed({Value(0.8), TX(2603), Value(0.12)}), listed({Value(1.0), TX(2603), Value(0.5)})})}; invoke(t218797, NM(266), SITE(140082), t218798, uint32_t(4)); }); });
(void)({ const Value t218799 = P15_93935; ({ const Value t218800[] = {T5_93938, Value(0.5), TX(2576), Value(0.8)}; invoke(t218799, NM(204), SITE(140083), t218800, uint32_t(4)); }); });
(void)({ const Value t218801 = P15_93935; ({ const Value t218802[] = {({ const Value t218803[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t218803, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t218801, NM(202), SITE(140084), t218802, uint32_t(2)); }); });
(void)({ const Value t218804 = P15_93935; ({ const Value t218805[] = {({ const Value t218806[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_4235, undefined, t218806, uint32_t(5)); }), Value(0.5), TX(2603), Value(0.5)}; invoke(t218804, NM(204), SITE(140085), t218805, uint32_t(4)); }); });
(void)({ const Value t218807 = P15_93935; ({ const Value t218808[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t218807, NM(631), SITE(140086), t218808, uint32_t(4)); }); });
(void)({ const Value t218809 = P15_93935; ({ const Value t218810[] = {TX(47), TX(11544), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t218809, NM(287), SITE(140087), t218810, uint32_t(3)); }); });
(void)({ const Value t218811 = P15_93935; ({ const Value t218812[] = {TX(47), TX(11545), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t218811, NM(287), SITE(140088), t218812, uint32_t(3)); }); });
(void)({ const Value t218813 = P15_93935; ({ const Value t218814[] = {TX(1937), TX(11546), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t218813, NM(287), SITE(140089), t218814, uint32_t(3)); }); });
(void)({ const Value t218815 = P15_93935; ({ const Value t218816[] = {TX(2595), TX(11547), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t218815, NM(287), SITE(140090), t218816, uint32_t(3)); }); });
(void)({ const Value t218817 = P15_93935; ({ const Value t218818[] = {TX(11548), Value(0.5), TX(2619), Value(0.7)}; invoke(t218817, NM(570), SITE(140091), t218818, uint32_t(4)); }); });
for (Walk t218819(listed({Value(71.6), Value(73.5), Value(75.4)})); t218819.next();) { Value y_93940 = t218819.now();
(void)({ const Value t218820 = P15_93935; ({ const Value t218821[] = {glue({TX(11549), y_93940, TX(241), Value((less(y_93940, Value(75.0), 1) ? 72.0 : 73.4)), TX(1), y_93940}), Value(0.22), TX(8997), Value(0.55)}; invoke(t218820, NM(570), SITE(140092), t218821, uint32_t(4)); }); });
}
{ double x_93941 = 35.0;
for (; (x_93941 < 74.0); (void)(x_93941 = (x_93941 + 2.2))) {
(void)({ const Value t218823 = P15_93935; ({ const Value t218824[] = {glue({TX(260), Value(x_93941), TX(11550)}), Value(0.2), TX(2576), Value(0.28)}; invoke(t218823, NM(570), SITE(140093), t218824, uint32_t(4)); }); });
} }
(void)({ const Value t218825 = P15_93935; ({ const Value t218826[] = {TX(11551), Value(0.45), TX(2576), Value(0.55)}; invoke(t218825, NM(204), SITE(140094), t218826, uint32_t(4)); }); });
Value S37_93939 = TX(11552);
(void)({ const Value t218827 = P15_93935; ({ const Value t218828[] = {S37_93939, TX(2581)}; invoke(t218827, NM(202), SITE(140095), t218828, uint32_t(2)); }); });
(void)({ const Value t218829 = P15_93935; ({ const Value t218830[] = {S37_93939, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218829, NM(266), SITE(140096), t218830, uint32_t(4)); }); });
(void)({ const Value t218831 = P15_93935; ({ const Value t218832[] = {TX(11553), Value(0.5), TX(242), Value(0.8)}; invoke(t218831, NM(204), SITE(140097), t218832, uint32_t(4)); }); });
(void)({ const Value t218833 = P15_93935; ({ const Value t218834[] = {TX(11554), Value(0.5), TX(242), Value(0.8)}; invoke(t218833, NM(204), SITE(140098), t218834, uint32_t(4)); }); });
(void)({ const Value t218835 = P15_93935; ({ const Value t218836[] = {S37_93939, Value(0.4), TX(2576), Value(0.7)}; invoke(t218835, NM(204), SITE(140099), t218836, uint32_t(4)); }); });
return undefined;
}
// on2 130868
Value w15928(const Call& c) { (void)c;     Value P15_94085 = c[0]; Value kind3_94086 = c[1]; 
return Value((equal(get(get(P15_94085, NM(143), SITE(140341)), NM(225), SITE(140342)), TX(9000)) || less(({ const Value t219420 = ({ Value t219418; t219418 = ({ const Value t219419 = get(get(P15_94085, NM(143), SITE(140343)), NM(225), SITE(140344)); if (t219419.none()) goto L219417; element(t219419, kind3_94086); }); L219417: t219418; }); truthy(t219420) ? t219420 : Value(0.0); }), Value(0.3), 1)));
}
// rear 134038
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94929 = c[0]; 
Value D10_94930 = ({ const Value t224880[] = {G.B43_4316}; call(G.sym_4232, undefined, t224880, uint32_t(1)); });
(void)({ const Value t224881 = P15_94929; ({ const Value t224882[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t224881, NM(719), SITE(142472), t224882, uint32_t(3)); }); });
(void)({ const Value t224883[] = {P15_94929, Value(128.0), Value(13.0), Value(34.0)}; call(G.under9_4238, undefined, t224883, uint32_t(4)); });
(void)({ const Value t224884 = P15_94929; ({ const Value t224885[] = {D10_94930}; invoke(t224884, NM(202), SITE(142473), t224885, uint32_t(1)); }); });
(void)({ const Value t224886[] = {P15_94929, D10_94930, Value(94.7), Value(16.0), Value(121.8)}; call(G.round12_4236, undefined, t224886, uint32_t(5)); });
(void)({ const Value t224887 = P15_94929; ({ const Value t224888[] = {TX(12742), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t224887, NM(127), SITE(142474), t224888, uint32_t(2)); }); });
(void)({ const Value t224889 = P15_94929; ({ const Value t224890[] = {TX(12743), Value(0.5), TX(2576), Value(0.5)}; invoke(t224889, NM(570), SITE(142475), t224890, uint32_t(4)); }); });
Value W9_94931 = TX(12744);
(void)({ const Value t224891[] = {P15_94929, W9_94931, TX(12745), Value(97.0), Value(117.0)}; call(G.pane7_4239, undefined, t224891, uint32_t(5)); });
(void)({ const Value t224892 = P15_94929; ({ const Value t224893[] = {W9_94931, Value(0.5), TX(2581), Value(0.85)}; invoke(t224892, NM(204), SITE(142476), t224893, uint32_t(4)); }); });
{ double y_94938 = 99.4;
for (; (y_94938 < 115.0); (void)(y_94938 = (y_94938 + 2.4))) {
(void)({ const Value t224895 = P15_94929; ({ const Value t224896[] = {glue({TX(260), Value((-(54.0 - ((y_94938 - 97.0) * 0.7)))), TX(1), Value(y_94938), TX(2600), Value((y_94938 + 1.4)), TX(231), Value((54.0 - ((y_94938 - 97.0) * 0.7))), TX(1), Value(y_94938)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t224895, NM(204), SITE(142477), t224896, uint32_t(4)); }); });
} }
(void)({ const Value t224897 = P15_94929; ({ const Value t224898[] = {TX(12746), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t224897, NM(266), SITE(142478), t224898, uint32_t(4)); }); });
(void)({ const Value t224899 = P15_94929; ({ const Value t224900[] = {TX(12747), Value(0.9), TX(242), Value(0.85)}; invoke(t224899, NM(204), SITE(142479), t224900, uint32_t(4)); }); });
(void)({ const Value t224901 = P15_94929; ({ const Value t224902[] = {TX(12748), Value(0.5), TX(2576), Value(0.7)}; invoke(t224901, NM(570), SITE(142480), t224902, uint32_t(4)); }); });
(void)({ const Value t224903 = P15_94929; ({ const Value t224904[] = {TX(362), TX(12749), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t224903, NM(287), SITE(142481), t224904, uint32_t(3)); }); });
(void)({ const Value t224905 = P15_94929; ({ const Value t224906[] = {TX(12750), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t224905, NM(1869), SITE(142482), t224906, uint32_t(4)); }); });
(void)({ const Value t224907 = P15_94929; ({ const Value t224908[] = {TX(12751), Value(0.5), TX(2576), Value(0.6)}; invoke(t224907, NM(570), SITE(142483), t224908, uint32_t(4)); }); });
(void)({ const Value t224909 = P15_94929; ({ const Value t224910[] = {({ const Value t224911[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4234, undefined, t224911, uint32_t(4)); }), TX(363)}; invoke(t224909, NM(202), SITE(142484), t224910, uint32_t(2)); }); });
(void)({ const Value t224912 = P15_94929; ({ const Value t224913[] = {({ const Value t224914[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_4234, undefined, t224914, uint32_t(4)); }), TX(387)}; invoke(t224912, NM(202), SITE(142485), t224913, uint32_t(2)); }); });
(void)({ const Value t224915 = P15_94929; ({ const Value t224916[] = {({ const Value t224917[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_4234, undefined, t224917, uint32_t(4)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t224915, NM(204), SITE(142486), t224916, uint32_t(4)); }); });
(void)({ const Value t224918 = P15_94929; ({ const Value t224919[] = {({ const Value t224920[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_4234, undefined, t224920, uint32_t(4)); }), TX(363)}; invoke(t224918, NM(202), SITE(142487), t224919, uint32_t(2)); }); });
Value R5_94932 = TX(12752);
(void)({ const Value t224921 = P15_94929; ({ const Value t224922[] = {R5_94932, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.14)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t224921, NM(266), SITE(142488), t224922, uint32_t(4)); }); });
(void)({ const Value t224923 = P15_94929; ({ const Value t224924[] = {R5_94932, Value(0.4), TX(2576), Value(0.45)}; invoke(t224923, NM(204), SITE(142489), t224924, uint32_t(4)); }); });
(void)({ const Value t224925 = P15_94929; ({ const Value t224926[] = {({ const Value t224927[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_4235, undefined, t224927, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t224925, NM(202), SITE(142490), t224926, uint32_t(3)); }); });
(void)({ const Value t224928 = P15_94929; ({ const Value t224929[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t224928, NM(631), SITE(142491), t224929, uint32_t(4)); }); });
(void)({ const Value t224930 = P15_94929; ({ const Value t224931[] = {TX(12753), Value(0.4), TX(2576), Value(0.5)}; invoke(t224930, NM(204), SITE(142492), t224931, uint32_t(4)); }); });
(void)({ const Value t224932 = P15_94929; ({ const Value t224933[] = {TX(12754), Value(0.35), TX(2576), Value(0.4)}; invoke(t224932, NM(570), SITE(142493), t224933, uint32_t(4)); }); });
Value L3_94933 = TX(12755);
(void)({ const Value t224934 = P15_94929; ({ const Value t224935[] = {L3_94933, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t224934, NM(127), SITE(142494), t224935, uint32_t(2)); }); });
(void)({ const Value t224936 = P15_94929; ({ const Value t224937[] = {TX(47), TX(12756), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t224936, NM(287), SITE(142495), t224937, uint32_t(3)); }); });
(void)({ const Value t224938 = P15_94929; ({ const Value t224939[] = {TX(47), TX(12757), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t224938, NM(287), SITE(142496), t224939, uint32_t(3)); }); });
(void)({ const Value t224940 = P15_94929; ({ const Value t224941[] = {TX(1937), TX(12758), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t224940, NM(287), SITE(142497), t224941, uint32_t(3)); }); });
{ double x_94939 = 57.0;
for (; (x_94939 < 80.0); (void)(x_94939 = (x_94939 + 2.2))) {
(void)({ const Value t224943 = P15_94929; ({ const Value t224944[] = {glue({TX(260), Value(x_94939), TX(12759), Value((x_94939 - 0.6)), TX(12760)}), Value(0.22), TX(242), Value(0.4)}; invoke(t224943, NM(570), SITE(142498), t224944, uint32_t(4)); }); });
} }
(void)({ const Value t224945 = P15_94929; ({ const Value t224946[] = {L3_94933, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(242), Value(0.25)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t224945, NM(1869), SITE(142499), t224946, uint32_t(4)); }); });
(void)({ const Value t224947 = P15_94929; ({ const Value t224948[] = {L3_94933, Value(0.5), TX(2576), Value(0.85)}; invoke(t224947, NM(570), SITE(142500), t224948, uint32_t(4)); }); });
Value M7_94934 = TX(12761);
(void)({ const Value t224949 = P15_94929; ({ const Value t224950[] = {M7_94934, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t224949, NM(127), SITE(142501), t224950, uint32_t(2)); }); });
for (Walk t224951(listed({M7_94934})); t224951.next();) { Value q2_94940 = t224951.now();
{
(void)({ const Value t224952[] = {P15_94929, q2_94940, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4318, undefined, t224952, uint32_t(10)); });
}
}
if (truthy(({ const bool t224953 = !truthy(get(get(P15_94929, NM(143), SITE(142502)), NM(1120), SITE(142503))); t224953 ? Value(t224953) : Value(1.0); }))) {
{
Value N8_94941 = TX(12762);
(void)({ const Value t224954[] = {P15_94929, N8_94941, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_4318, undefined, t224954, uint32_t(10)); });
}
}
(void)({ const Value t224955 = P15_94929; ({ const Value t224956[] = {TX(12763), TX(242)}; invoke(t224955, NM(127), SITE(142504), t224956, uint32_t(2)); }); });
(void)({ const Value t224957 = P15_94929; ({ const Value t224958[] = {TX(12763), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t224957, NM(570), SITE(142505), t224958, uint32_t(4)); }); });
(void)({ const Value t224959 = P15_94929; ({ const Value t224960[] = {M7_94934, Value(0.55), TX(2576), Value(0.85)}; invoke(t224959, NM(570), SITE(142506), t224960, uint32_t(4)); }); });
Value U2_94935 = ({ const Value t224961[] = {TX(12764)}; call(G.sym_4232, undefined, t224961, uint32_t(1)); });
(void)({ const Value t224962 = P15_94929; ({ const Value t224963[] = {U2_94935, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224962, NM(202), SITE(142507), t224963, uint32_t(2)); }); });
(void)({ const Value t224964[] = {P15_94929, U2_94935, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_4318, undefined, t224964, uint32_t(10)); });
(void)({ const Value t224965 = P15_94929; ({ const Value t224966[] = {U2_94935, Value(0.5), TX(2576), Value(0.8)}; invoke(t224965, NM(204), SITE(142508), t224966, uint32_t(4)); }); });
Value T5_94936 = ({ const Value t224967[] = {TX(12765)}; call(G.sym_4232, undefined, t224967, uint32_t(1)); });
(void)({ const Value t224968 = P15_94929; ({ const Value t224969[] = {T5_94936, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224968, NM(202), SITE(142509), t224969, uint32_t(2)); }); });
(void)({ const Value t224970 = P15_94929; ({ const Value t224971[] = {T5_94936, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t224970, NM(266), SITE(142510), t224971, uint32_t(4)); }); });
(void)({ const Value t224972 = P15_94929; ({ const Value t224973[] = {T5_94936, Value(0.35), TX(242), Value(0.9)}; invoke(t224972, NM(204), SITE(142511), t224973, uint32_t(4)); }); });
(void)({ const Value t224974 = P15_94929; ({ const Value t224975[] = {TX(2595), TX(12766), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t224974, NM(287), SITE(142512), t224975, uint32_t(3)); }); });
(void)({ const Value t224976 = P15_94929; ({ const Value t224977[] = {TX(12766), Value(0.35), TX(242), Value(0.9)}; invoke(t224976, NM(570), SITE(142513), t224977, uint32_t(4)); }); });
Value Q6_94937 = TX(12767);
(void)({ const Value t224978 = P15_94929; ({ const Value t224979[] = {Q6_94937, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224978, NM(202), SITE(142514), t224979, uint32_t(2)); }); });
(void)({ const Value t224980 = P15_94929; ({ const Value t224981[] = {Q6_94937, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.7), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t224980, NM(266), SITE(142515), t224981, uint32_t(4)); }); });
(void)({ const Value t224982 = P15_94929; ({ const Value t224983[] = {Q6_94937, Value(0.4), TX(242), Value(0.9)}; invoke(t224982, NM(204), SITE(142516), t224983, uint32_t(4)); }); });
for (Walk t224984(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t224984.next();) { const Value t224985 = listOf(t224984.now()); Value x_94942 = element(t224985, 0.0); Value y_94943 = element(t224985, 1.0);
(void)({ const Value t224986 = P15_94929; ({ const Value t224987[] = {x_94942, y_94943, Value(4.7), Value(4.7), Value(false)}; invoke(t224986, NM(898), SITE(142517), t224987, uint32_t(5)); }); });
}
(void)({ const Value t224988 = P15_94929; ({ const Value t224989[] = {TX(12768), Value(0.4), TX(2576), Value(0.26)}; invoke(t224988, NM(570), SITE(142518), t224989, uint32_t(4)); }); });
return undefined;
}
// draw 135739
Value w16120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95303 = c[0]; 
Value c2_95304 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t228163[] = {P15_95303, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_95304}; call(G.spoke2_4193, undefined, t228163, uint32_t(5)); });
(void)({ const Value t228164[] = {P15_95303, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_95304}; call(G.spoke2_4193, undefined, t228164, uint32_t(5)); });
(void)({ const Value t228165[] = {P15_95303, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_95304}; call(G.spoke2_4193, undefined, t228165, uint32_t(5)); });
for (Walk t228166(listed({TX(13358), TX(13359), TX(13360)})); t228166.next();) { Value s2_95305 = t228166.now();
(void)({ const Value t228167 = P15_95303; ({ const Value t228168[] = {s2_95305, Value(0.5), TX(263), Value(0.14)}; invoke(t228167, NM(204), SITE(143623), t228168, uint32_t(4)); }); });
}
(void)({ const Value t228169[] = {P15_95303, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4192, undefined, t228169, uint32_t(4)); });
(void)({ const Value t228170 = P15_95303; ({ const Value t228171[] = {({ const Value t228172[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4185, undefined, t228172, uint32_t(3)); }), c2_95304}; invoke(t228170, NM(202), SITE(143624), t228171, uint32_t(2)); }); });
(void)({ const Value t228173 = P15_95303; ({ const Value t228174[] = {({ const Value t228175[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov3_4185, undefined, t228175, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t228173, NM(204), SITE(143625), t228174, uint32_t(4)); }); });
{ double i_95306 = 0.0;
for (; (i_95306 < 6.0); (i_95306 = (i_95306 + 1.0))) {
{
double t_95307 = (((i_95306 * M_PI) / 3.0) + 0.52);
(void)({ const Value t228177 = P15_95303; ({ const Value t228178[] = {({ const Value t228179[] = {Value((std::cos(t_95307) * 4.3)), Value((std::sin(t_95307) * 4.3)), Value(0.5)}; call(G.ov3_4185, undefined, t228179, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228177, NM(202), SITE(143626), t228178, uint32_t(2)); }); });
}
} }
(void)({ const Value t228180 = P15_95303; ({ const Value t228181[] = {({ const Value t228182[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228182, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t228180, NM(266), SITE(143627), t228181, uint32_t(4)); }); });
(void)({ const Value t228183 = P15_95303; ({ const Value t228184[] = {({ const Value t228185[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228185, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t228183, NM(204), SITE(143628), t228184, uint32_t(4)); }); });
return undefined;
}
// pale 136180
Value w16136(const Call& c) { (void)c;     Value P15_95451 = c[0]; 
return Value(less(({ Value t228949 = ({ Value t228948 = element(get(get(P15_95451, NM(164), SITE(143901)), NM(6), SITE(143902)), 0.0); add(t228948, element(get(get(P15_95451, NM(164), SITE(143903)), NM(6), SITE(143904)), 1.0)); }); add(t228949, element(get(get(P15_95451, NM(164), SITE(143905)), NM(6), SITE(143906)), 2.0)); }), Value(540.0), 1));
}
// draw 136329
Value w16161(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95587 = c[0]; Value L3_95588 = c[1]; Value X_95589 = c[2]; 
const Value t229223 = listOf(({ const Value t229222[] = {P15_95587, L3_95588, X_95589, made(SHAPE(2161), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_4367, undefined, t229222, uint32_t(4)); })); Value x_95590 = element(t229223, 0.0); Value y_95591 = element(t229223, 1.0);
(void)({ const Value t229224[] = {P15_95587, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2162), {Value(44.0), Value(4.0)})}; call(G.swell_4352, undefined, t229224, uint32_t(8)); });
if (!truthy(get(get(P15_95587, NM(143), SITE(143973)), NM(409), SITE(143974)))) {
(void)({ const Value t229225 = P15_95587; ({ const Value t229226[] = {({ const Value t229227[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_4361, undefined, t229227, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.8), TX(242), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t229225, NM(266), SITE(143975), t229226, uint32_t(4)); }); });
}
(void)({ x_95590; undefined; });
(void)({ y_95591; undefined; });
return undefined;
}
// draw 136337
Value w16162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95592 = c[0]; Value L3_95593 = c[1]; Value X_95594 = c[2]; 
const Value t229229 = listOf(({ const Value t229228[] = {P15_95592, L3_95593, X_95594, made(SHAPE(2154), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_4355, undefined, t229228, uint32_t(4)); })); Value x_95595 = element(t229229, 0.0); Value y_95596 = element(t229229, 1.0);
(void)({ const Value t229230[] = {P15_95592, ({ const Value t229231[] = {Value((num(x_95595) * 0.84)), Value(0.0), Value((num(x_95595) * 0.52)), Value((num(y_95596) - 4.0))}; call(G.between4_4366, undefined, t229231, uint32_t(4)); }), Value(0.0), y_95596, Value(0.08)}; call(G.raise_4358, undefined, t229230, uint32_t(5)); });
(void)({ const Value t229232[] = {P15_95592, ({ const Value t229233[] = {Value((num(x_95595) * 0.84)), Value(0.0), Value((num(x_95595) * 0.52)), Value((num(y_95596) - 4.0))}; call(G.two7_4364, undefined, t229233, uint32_t(4)); }), Value(0.32)}; call(G.fold_4357, undefined, t229232, uint32_t(3)); });
(void)({ const Value t229234[] = {P15_95592, Value(19.0), Value(17.0), Value((num(L3_95593) * 0.36)), Value((num(L3_95593) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(2162), {Value(26.0), Value(5.0)})}; call(G.swell_4352, undefined, t229234, uint32_t(8)); });
Value q2_95597 = ({ const Value t229235[] = {Value((num(L3_95593) - 24.0))}; call(X_95594, undefined, t229235, uint32_t(1)); });
(void)({ const Value t229236[] = {P15_95592, Value((num(q2_95597) * 0.56)), Value((num(q2_95597) * 0.9)), Value((num(L3_95593) - 34.0)), Value((num(L3_95593) - 13.0))}; call(G.lid4_4362, undefined, t229236, uint32_t(5)); });
return undefined;
}
// draw 136346
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95598 = c[0]; Value L3_95599 = c[1]; Value X_95600 = c[2]; 
(void)({ const Value t229237 = P15_95598; ({ const Value t229238[] = {glue({TX(13486), ({ const Value t229239[] = {Value((num(L3_95599) - 4.0))}; call(G.N5_4351, undefined, t229239, uint32_t(1)); })}), Value(1.4), TX(242), Value(0.7)}; invoke(t229237, NM(204), SITE(143976), t229238, uint32_t(4)); }); });
Value q2_95601 = ({ const Value t229240[] = {Value((num(L3_95599) * 0.5))}; call(X_95600, undefined, t229240, uint32_t(1)); });
(void)({ const Value t229241[] = {P15_95598, glue({TX(260), ({ const Value t229242[] = {Value((num(q2_95601) * 0.62))}; call(G.N5_4351, undefined, t229242, uint32_t(1)); }), TX(6776), ({ const Value t229243[] = {Value((num(q2_95601) * 0.62))}; call(G.N5_4351, undefined, t229243, uint32_t(1)); }), TX(1), ({ const Value t229244[] = {Value((num(L3_95599) - 8.0))}; call(G.N5_4351, undefined, t229244, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4357, undefined, t229241, uint32_t(4)); });
(void)({ const Value t229245[] = {P15_95598, glue({TX(260), ({ const Value t229246[] = {Value((num(q2_95601) * 0.12))}; call(G.N5_4351, undefined, t229246, uint32_t(1)); }), TX(13428), ({ const Value t229247[] = {Value((num(q2_95601) * 0.12))}; call(G.N5_4351, undefined, t229247, uint32_t(1)); }), TX(1), ({ const Value t229248[] = {Value((num(L3_95599) - 10.0))}; call(G.N5_4351, undefined, t229248, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4357, undefined, t229245, uint32_t(4)); });
(void)({ const Value t229249[] = {P15_95598, Value((num(q2_95601) * 0.62)), Value((num(q2_95601) * 0.62)), Value(0.0), add(L3_95599, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4352, undefined, t229249, uint32_t(7)); });
(void)({ const Value t229250 = P15_95598; ({ const Value t229251[] = {glue({TX(260), ({ const Value t229252[] = {Value(((-num(({ const Value t229253[] = {L3_95599}; call(X_95600, undefined, t229253, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229252, uint32_t(1)); }), TX(1), ({ const Value t229254[] = {Value((num(L3_95599) - 24.0))}; call(G.N5_4351, undefined, t229254, uint32_t(1)); }), TX(241), ({ const Value t229255[] = {add(({ const Value t229256[] = {L3_95599}; call(X_95600, undefined, t229256, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229255, uint32_t(1)); }), TX(1), ({ const Value t229257[] = {Value((num(L3_95599) - 24.0))}; call(G.N5_4351, undefined, t229257, uint32_t(1)); }), TX(241), ({ const Value t229258[] = {add(({ const Value t229259[] = {L3_95599}; call(X_95600, undefined, t229259, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229258, uint32_t(1)); }), TX(1), ({ const Value t229260[] = {add(L3_95599, Value(6.0))}; call(G.N5_4351, undefined, t229260, uint32_t(1)); }), TX(241), ({ const Value t229261[] = {Value(((-num(({ const Value t229262[] = {L3_95599}; call(X_95600, undefined, t229262, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229261, uint32_t(1)); }), TX(1), ({ const Value t229263[] = {add(L3_95599, Value(6.0))}; call(G.N5_4351, undefined, t229263, uint32_t(1)); }), TX(262)}), TX(363), Value(0.9)}; invoke(t229250, NM(202), SITE(143977), t229251, uint32_t(3)); }); });
(void)({ const Value t229264 = P15_95598; ({ const Value t229265[] = {glue({TX(260), ({ const Value t229266[] = {Value(((-num(({ const Value t229267[] = {L3_95599}; call(X_95600, undefined, t229267, uint32_t(1)); }))) - 9.0))}; call(G.N5_4351, undefined, t229266, uint32_t(1)); }), TX(1), ({ const Value t229268[] = {Value((num(L3_95599) - 24.6))}; call(G.N5_4351, undefined, t229268, uint32_t(1)); }), TX(241), ({ const Value t229269[] = {add(({ const Value t229270[] = {L3_95599}; call(X_95600, undefined, t229270, uint32_t(1)); }), Value(9.0))}; call(G.N5_4351, undefined, t229269, uint32_t(1)); }), TX(1), ({ const Value t229271[] = {Value((num(L3_95599) - 24.6))}; call(G.N5_4351, undefined, t229271, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.7)}; invoke(t229264, NM(204), SITE(143978), t229265, uint32_t(4)); }); });
for (Walk t229272(listed({Value(0.12), Value(0.88)})); t229272.next();) { Value y_95602 = t229272.now();
{ double i_95603 = 0.0;
for (; (i_95603 < 5.0); (i_95603 = (i_95603 + 1.0))) {
(void)({ const Value t229274 = P15_95598; ({ const Value t229275[] = {({ const Value t229276[] = {Value(((num(q2_95601) * (0.2 + (i_95603 * 0.16))) - 0.8)), Value(((num(L3_95599) * num(y_95602)) - 0.8)), Value(((num(q2_95601) * (0.2 + (i_95603 * 0.16))) + 0.8)), Value(((num(L3_95599) * num(y_95602)) + 0.8)), Value(0.79)}; call(G.box8_4361, undefined, t229276, uint32_t(5)); }), TX(2602), Value(0.8)}; invoke(t229274, NM(127), SITE(143979), t229275, uint32_t(3)); }); });
} }
}
return undefined;
}
// draw 136447
Value w16176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95668 = c[0]; Value L3_95669 = c[1]; Value X_95670 = c[2]; 
const Value t229419 = listOf(({ const Value t229418[] = {P15_95668, L3_95669, X_95670, made(SHAPE(2154), {Value(0.88), Value(0.84), Value(5.0), Value(4.0), Value(1.0)})}; call(G.gap2_4355, undefined, t229418, uint32_t(4)); })); Value x_95671 = element(t229419, 0.0); Value y_95672 = element(t229419, 1.0);
(void)({ const Value t229420[] = {P15_95668, ({ const Value t229421[] = {Value((num(x_95671) * 0.5)), Value(0.0), Value((num(x_95671) * 0.38)), y_95672}; call(G.between4_4366, undefined, t229421, uint32_t(4)); }), Value(0.0), y_95672, Value(0.06)}; call(G.raise_4358, undefined, t229420, uint32_t(5)); });
(void)({ const Value t229422[] = {P15_95668, ({ const Value t229423[] = {Value((num(x_95671) * 0.5)), Value(0.0), Value((num(x_95671) * 0.38)), y_95672}; call(G.two7_4364, undefined, t229423, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229422, uint32_t(3)); });
(void)({ const Value t229424 = P15_95668; ({ const Value t229425[] = {({ const Value t229426[] = {Value(((-num(x_95671)) * 0.36)), Value((num(y_95672) - 1.5)), Value((num(x_95671) * 0.36)), add(y_95672, Value(2.0)), Value(0.8)}; call(G.box8_4361, undefined, t229426, uint32_t(5)); }), TX(363), Value(0.85)}; invoke(t229424, NM(202), SITE(144001), t229425, uint32_t(3)); }); });
return undefined;
}
// function 136949
Value w16271(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_96095 = c.fn->held_()[0]; const Value tail3_96096 = c.fn->held_()[1];  Value t_96097 = c[0]; 
return ({ const Value t230177 = G.SHAPES3_4383; const Value t230178 = element(t230177, element(element(G.OUT2_1851, place9_96095), 0.0)); ({ const Value t230179[] = {({ const Value t230180[] = {t_96097}; construct(G.Shape_4380, t230180, uint32_t(1)); }), t_96097, tail3_96096}; call(t230178, t230177, t230179, uint32_t(3)); }); });
}
// stopsItself 137619
Value w16338(const Call& c) { (void)c;     Value v_96287 = c[0]; Value left_96288 = c[1]; Value since2_96289 = c[2]; Value foot8_96290 = c[3]; Value way3_96291 = c[4]; 
return Value(((less(v_96287, Value(0.1), 3) && (less(left_96288, Value((({ double t230861 = (num(({ const Value t230860[] = {v_96287}; call(way3_96291, undefined, t230860, uint32_t(1)); })) * 1.08); (t230861 + (0.3 * num(v_96287))); }) + 4.0)), 0) || (less(since2_96289, Value(1.0), 1) && less(foot8_96290, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// function 137778
Value w16361(const Call& c) { (void)c;   const Value x_96390 = c.fn->held_()[0]; const Value PX_96394 = c.fn->held_()[1]; const double r_96392 = num(c.fn->held_()[2]);  Value X__96396 = c[0]; Value z__96397 = c[1]; 
return add(x_96390, Value(((num(({ const Value t231142[] = {X__96396, z__96397}; call(PX_96394, undefined, t231142, uint32_t(2)); })) - num(x_96390)) * r_96392)));
}
// P15 138269
Value f16417(Value X_96771, Value o_96772, Value u_96773, Value v_96774, Value c2_96775, Value a2_96776, Value T5_96765, Box* n3_96768, Value eye4_96766, Value F7_96767, Value w_96764, Value dark5_96760) { 
Value e_96777 = ({ const Value t231889 = T5_96765; ({ const Value t231890[] = {X_96771, Value(object())}; invoke(t231889, NM(54), SITE(145756), t231890, uint32_t(2)); }); }); double i_96778 = (num(n3_96768->v) * 9.0);
(void)({ const double t231893 = ({ Value t231892 = ({ Value t231891 = get(e_96777, NM(7), SITE(145757)); add(t231891, Value((std::cos(num(get(e_96777, NM(126), SITE(145758)))) * num(o_96772)))); }); (num(t231892) - num(element(eye4_96766, 0.0))); }); put(F7_96767, Value(i_96778), Value(t231893)); t231893; });
(void)({ const double t231897 = ({ Value t231896 = add(({ const Value t231894 = w_96764; ({ const Value t231895[] = {X_96771}; invoke(t231894, NM(42), SITE(145759), t231895, uint32_t(1)); }); }), Value(0.2)); (num(t231896) - num(element(eye4_96766, 1.0))); }); put(F7_96767, Value((i_96778 + 1.0)), Value(t231897)); t231897; });
(void)({ const double t231900 = ({ Value t231899 = ({ Value t231898 = get(e_96777, NM(139), SITE(145760)); add(t231898, Value((std::sin(num(get(e_96777, NM(126), SITE(145761)))) * num(o_96772)))); }); (num(t231899) - num(element(eye4_96766, 2.0))); }); put(F7_96767, Value((i_96778 + 2.0)), Value(t231900)); t231900; });
(void)({ const Value t231901 = u_96773; put(F7_96767, Value((i_96778 + 3.0)), t231901); t231901; });
(void)({ const Value t231902 = v_96774; put(F7_96767, Value((i_96778 + 4.0)), t231902); t231902; });
{ double k_96779 = 0.0;
for (; (k_96779 < 3.0); (k_96779 = (k_96779 + 1.0))) {
(void)({ double t231905 = ((i_96778 + 5.0) + k_96779); ({ const double t231904 = (num(element(c2_96775, k_96779)) / 255.0); put(F7_96767, Value(t231905), Value(t231904)); t231904; }); });
} }
(void)({ const double t231906 = (num(a2_96776) * num(dark5_96760)); put(F7_96767, Value((i_96778 + 8.0)), Value(t231906)); t231906; });
(n3_96768->v = Value((num(n3_96768->v) + 1.0)));
return undefined;
}
// canAhead 140179
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4555, null)) {
{
(void)({ const Value t233850 = G.GL2_4459; invoke(t233850, NM(538), SITE(147498), nullptr, uint32_t(0)); });
(void)(G.can4_4555 = Value(!!truthy(get(G.GL2_4459, NM(735), SITE(147499)))));
}
}
return G.can4_4555;
}
// function 140660
Value w16588(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value yard4_97787 = c.fn->held_()[2]; const Value alive2_97788 = c.fn->held_()[3];   
return ({ const Value t234983 = get(self, NM(1485), SITE(148519)); ({ const Value t234984[] = {self, K_97683, s2_97652, ({ Arr* t234985 = array(2); spread(t234985, yard4_97787); spread(t234985, alive2_97788); Value{t234985}; })}; invoke(t234983, NM(334), SITE(148520), t234984, uint32_t(4)); }); });
}
// tube7 142212
Value f16741(Value t_98612, double w_98613, Value P15_98609, Value D10_98608) { 
(void)({ const Value t237306 = P15_98609; ({ const Value t237307[] = {({ const Value t237308 = D10_98608; ({ const Value t237309[] = {t_98612, Value(false)}; invoke(t237308, NM(254), SITE(149986), t237309, uint32_t(2)); }); }), Value((w_98613 + 0.6)), TX(242), Value(0.35)}; invoke(t237306, NM(204), SITE(149987), t237307, uint32_t(4)); }); });
(void)({ const Value t237310 = P15_98609; ({ const Value t237311[] = {({ const Value t237312 = D10_98608; ({ const Value t237313[] = {t_98612, Value(false)}; invoke(t237312, NM(254), SITE(149988), t237313, uint32_t(2)); }); }), Value(w_98613), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t237310, NM(204), SITE(149989), t237311, uint32_t(4)); }); });
(void)({ const Value t237314 = P15_98609; ({ const Value t237315[] = {({ const Value t237316 = D10_98608; ({ const Value t237317[] = {t_98612, Value(false)}; invoke(t237316, NM(254), SITE(149990), t237317, uint32_t(2)); }); }), Value((w_98613 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t237314, NM(204), SITE(149991), t237315, uint32_t(4)); }); });
(void)({ const Value t237318 = P15_98609; ({ const Value t237319[] = {({ const Value t237320 = D10_98608; ({ const Value t237321[] = {t_98612, Value(false)}; invoke(t237320, NM(254), SITE(149992), t237321, uint32_t(2)); }); }), Value((w_98613 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t237318, NM(204), SITE(149993), t237319, uint32_t(4)); }); });
return undefined;
}
// function 143952
Value w16875(const Call& c) { (void)c;     Value p_99194 = c[0]; 
return element(p_99194, 0.0);
}
// after 145111
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99562 = c[0]; Value t240313 = c[1]; if (t240313.undef()) t240313 = get(self, NM(577), SITE(152148)); Value t_99563 = t240313; Value t240314 = c[2]; if (t240314.undef()) t240314 = Value(false); Value hot3_99564 = t240314; 
Value g_99565 = get(self, NM(3236), SITE(152149)); Value c2_99566 = get(self, NM(2060), SITE(152150)); Value X_99567 = (truthy(c2_99566) ? Value(({ double t240317 = ({ Value t240316 = ({ Value t240315 = get(self, NM(716), SITE(152151)); add(t240315, get(c2_99566, NM(300), SITE(152152))); }); (num(t240316) - num(get(c2_99566, NM(653), SITE(152153)))); }); (t240317 - num(get(g_99565, NM(716), SITE(152154)))); })) : get(self, NM(255), SITE(152155))); double nose2_99568 = ({ Value t240318 = add(X_99567, get(g_99565, NM(716), SITE(152156))); (num(t240318) - num((truthy(c2_99566) ? get(c2_99566, NM(1906), SITE(152157)) : Value(0.0)))); }); bool sober_99569 = less(get(self, NM(449), SITE(152158)), Value(2.0), 0); double home2_99570 = (num(add(X_99567, get(g_99565, NM(665), SITE(152159)))) - 60.0); Value eng_99571 = add(X_99567, get(get(self, NM(160), SITE(152160)), NM(1996), SITE(152161))); bool front6_99572 = (({ Value t240319 = get(get(self, NM(160), SITE(152162)), NM(1996), SITE(152163)); less(t240319, Value((num(get(self, NM(701), SITE(152164))) * 0.45)), 1); }) && !equal(get(self, NM(57), SITE(152165)), TX(144))); bool modern2_99573 = ({ Value t240320 = get(self, NM(422), SITE(152166)); less(t240320, Value(G.PHONE_4658), 3); }); Value off3_99574 = (truthy(get(self, NM(1014), SITE(152169))) ? listed({({ const Value t240321[] = {({ const Value t240322 = get(self, NM(3235), SITE(152167)); !t240322.none() ? t240322 : Value((num(add(X_99567, get(g_99565, NM(665), SITE(152168)))) - 1.2)); })}; call(G.walk3_4697, undefined, t240321, uint32_t(1)); }), ({ const Value t240323[] = {TX(13855), Value(0.9)}; call(G.act_4701, undefined, t240323, uint32_t(2)); }), ({ const Value t240324[] = {TX(949)}; call(G.has6_4704, undefined, t240324, uint32_t(1)); }), ({ const Value t240325[] = {Value(20.0), Value(0.5)}; call(G.turn5_4700, undefined, t240325, uint32_t(2)); }), ({ const Value t240326[] = {TX(947), Value(10000.0)}; call(G.act_4701, undefined, t240326, uint32_t(2)); })}) : listed({({ const Value t240327[] = {Value(home2_99570)}; call(G.walk3_4697, undefined, t240327, uint32_t(1)); })})); bool plane2_99576 = equal(get(self, NM(57), SITE(152170)), TX(144));
Value helm_99577 = listed({({ const Value t240328[] = {TX(13856), Value(1.3)}; call(G.act_4701, undefined, t240328, uint32_t(2)); }), ({ const Value t240329[] = {Value(function(w16965, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240329, uint32_t(1)); })}); Value bye_99578 = listed({f16964(90.0), (less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t240330[] = {TX(13857), Value(2.2)}; call(G.act_4701, undefined, t240330, uint32_t(2)); }) : ({ const Value t240331[] = {TX(1291), Value(2.4)}; call(G.act_4701, undefined, t240331, uint32_t(2)); })), f16964(180.0)}); Value kick_99580 = listed({({ const Value t240332[] = {Value(((num(X_99567) - num(get(g_99565, NM(158), SITE(152171)))) - 0.42))}; call(G.walk3_4697, undefined, t240332, uint32_t(1)); }), f16964(0.0)});
if (truthy(({ const Value t240335 = ({ const Value t240334 = ({ const bool t240333 = equal(get(self, NM(57), SITE(152172)), TX(1555)); !t240333 ? Value(t240333) : c2_99566; }); !truthy(t240334) ? t240334 : get(c2_99566, NM(2026), SITE(152173)); }); !truthy(t240335) ? t240335 : Value(!truthy(hot3_99564)); }))) {
{
Value head6_99584 = listed({({ const Value t240336[] = {add(X_99567, Value(1.1))}; call(G.walk3_4697, undefined, t240336, uint32_t(1)); })}); Value n3_99585 = (sober_99569 ? TX(210) : ({ const Value t240337 = self; ({ const Value t240338[] = {TX(1275), listed({listed({Value(4.0), TX(210)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(13858)}), listed({Value(2.0), TX(2693)}), listed({Value(1.0), TX(1241)}), listed({Value((modern2_99573 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240337, NM(1063), SITE(152174), t240338, uint32_t(2)); }); }));
return ({ const Value t240355 = element(made(SHAPE(2273), {({ Arr* t240339 = array(4); spread(t240339, head6_99584); t240339->push(({ const Value t240340[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240340, uint32_t(2)); })); t240339->push(({ const Value t240341[] = {TX(1320), Value(1.6)}; call(G.act_4701, undefined, t240341, uint32_t(2)); })); spread(t240339, bye_99578); Value{t240339}; }), ({ Arr* t240342 = array(5); spread(t240342, head6_99584); t240342->push(({ const Value t240343[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240343, uint32_t(2)); })); t240342->push(f16964(90.0)); t240342->push(({ const Value t240344[] = {TX(1114), Value(1.3)}; call(G.act_4701, undefined, t240344, uint32_t(2)); })); t240342->push(f16964(180.0)); Value{t240342}; }), ({ Arr* t240345 = array(4); spread(t240345, head6_99584); t240345->push(({ const Value t240346[] = {TX(1446), Value(1.8)}; call(G.act_4701, undefined, t240346, uint32_t(2)); })); t240345->push(({ const Value t240347[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240347, uint32_t(2)); })); spread(t240345, bye_99578); Value{t240345}; }), ({ Arr* t240348 = array(6); spread(t240348, head6_99584); spread(t240348, helm_99577); t240348->push(({ const Value t240349[] = {TX(70), Value(1.0)}; call(G.act_4701, undefined, t240349, uint32_t(2)); })); t240348->push(f16964(90.0)); t240348->push(({ const Value t240350[] = {TX(1291), Value(2.0)}; call(G.act_4701, undefined, t240350, uint32_t(2)); })); t240348->push(f16964(180.0)); Value{t240348}; }), listed({f16964(90.0), ({ const Value t240351[] = {TX(13857), Value(1.8)}; call(G.act_4701, undefined, t240351, uint32_t(2)); }), ({ const Value t240352[] = {TX(1241), Value(1.9)}; call(G.act_4701, undefined, t240352, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240353 = array(3); spread(t240353, head6_99584); t240353->push(({ const Value t240354[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240354, uint32_t(2)); })); spread(t240353, f16966(5.0)); Value{t240353}; })}), n3_99585); ({ const Value t240356[] = {off3_99574}; invoke(t240355, NM(413), SITE(152175), t240356, uint32_t(1)); }); });
}
}
if (truthy(hot3_99564)) {
{
Value n3_99586 = (sober_99569 ? TX(13859) : ({ const Value t240357 = self; ({ const Value t240358[] = {TX(5058), listed({listed({Value(3.0), TX(13859)}), listed({Value(2.0), TX(13860)}), listed({Value(2.0), TX(13861)}), listed({Value(1.0), TX(1306)})})}; invoke(t240357, NM(1063), SITE(152176), t240358, uint32_t(2)); }); }));
return ({ Arr* t240359 = array(5); t240359->push(({ const Value t240360[] = {Value((truthy(get(self, NM(1014), SITE(152179))) ? (num(add(X_99567, get(g_99565, NM(665), SITE(152177)))) - 1.5) : ({ Value t240362 = add(X_99567, get(g_99565, NM(665), SITE(152178))); (num(t240362) - num(({ const Value t240361[] = {Value(5.5), Value(7.5)}; call(G.between3_3856, undefined, t240361, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4699, undefined, t240360, uint32_t(2)); })); t240359->push(({ const Value t240363[] = {Value(0.0), Value(0.5)}; call(G.turn5_4700, undefined, t240363, uint32_t(2)); })); spread(t240359, element(made(SHAPE(2274), {listed({({ const Value t240364[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240364, uint32_t(2)); }), ({ const Value t240365[] = {TX(1320), Value(2.0)}; call(G.act_4701, undefined, t240365, uint32_t(2)); }), ({ const Value t240366[] = {TX(13862), Value(6.0)}; call(G.act_4701, undefined, t240366, uint32_t(2)); })}), listed({({ const Value t240367[] = {TX(13860), Value(4.0)}; call(G.act_4701, undefined, t240367, uint32_t(2)); }), ({ const Value t240368[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240368, uint32_t(2)); }), ({ const Value t240369[] = {TX(13862), Value(4.0)}; call(G.act_4701, undefined, t240369, uint32_t(2)); })}), listed({({ const Value t240370[] = {TX(13861), Value(3.4)}; call(G.act_4701, undefined, t240370, uint32_t(2)); }), ({ const Value t240371[] = {TX(210), Value(5.0)}; call(G.act_4701, undefined, t240371, uint32_t(2)); })}), listed({({ const Value t240372[] = {TX(210), Value(8.0)}; call(G.act_4701, undefined, t240372, uint32_t(2)); }), ({ const Value t240373[] = {TX(1306), Value(2.4)}; call(G.act_4701, undefined, t240373, uint32_t(2)); }), ({ const Value t240374[] = {TX(70), Value(1.0)}; call(G.act_4701, undefined, t240374, uint32_t(2)); })})}), n3_99586)); spread(t240359, bye_99578); spread(t240359, off3_99574); Value{t240359}; });
}
}
if (truthy(c2_99566)) {
{
Value n3_99587 = (sober_99569 ? TX(13863) : ({ const Value t240375 = self; ({ const Value t240376[] = {add(TX(8631), get(c2_99566, NM(2026), SITE(152180))), (truthy(get(c2_99566, NM(2026), SITE(152183))) ? listed({listed({Value(4.0), TX(13863)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(1446)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(2693)}), listed({Value(1.0), TX(13858)}), listed({Value(1.4), TX(13860)}), listed({Value((modern2_99573 ? 2.0 : 0.0)), TX(68)}), listed({Value(0.6), TX(1241)}), listed({Value(((less(get(c2_99566, NM(1344), SITE(152181)), Value(0.35), 1) && equal(get(self, NM(57), SITE(152182)), TX(2596))) ? 2.5 : 0.0)), TX(343)})}) : listed({listed({Value(3.0), TX(13864)}), listed({Value(3.0), TX(13863)}), listed({Value(1.0), TX(13858)}), listed({Value(2.0), TX(1114)}), listed({Value(1.0), TX(1241)})}))}; invoke(t240375, NM(1063), SITE(152184), t240376, uint32_t(2)); }); })); Value to2_99588 = ({ const Value t240377[] = {Value((nose2_99568 - (plane2_99576 ? 1.9 : 0.75)))}; call(G.walk3_4697, undefined, t240377, uint32_t(1)); });
return ({ const Value t240409 = element(made(SHAPE(2275), {({ Arr* t240378 = array(4); t240378->push(to2_99588); t240378->push(({ const Value t240379[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240379, uint32_t(2)); })); t240378->push(({ const Value t240380[] = {TX(1320), Value(1.8)}; call(G.act_4701, undefined, t240380, uint32_t(2)); })); spread(t240378, bye_99578); Value{t240378}; }), listed({to2_99588, ({ const Value t240381[] = {TX(1446), Value(1.8)}; call(G.act_4701, undefined, t240381, uint32_t(2)); }), ({ const Value t240382[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240382, uint32_t(2)); }), f16964(90.0), ({ const Value t240383[] = {TX(1138), Value(1.4)}; call(G.act_4701, undefined, t240383, uint32_t(2)); }), f16964(180.0)}), listed({to2_99588, ({ const Value t240384[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240384, uint32_t(2)); }), f16964(90.0), ({ const Value t240385[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240385, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240386 = array(4); t240386->push(to2_99588); t240386->push(({ const Value t240387[] = {TX(1446), Value(2.2)}; call(G.act_4701, undefined, t240387, uint32_t(2)); })); t240386->push(({ const Value t240388[] = {TX(13854), Value(2.0)}; call(G.act_4701, undefined, t240388, uint32_t(2)); })); spread(t240386, bye_99578); Value{t240386}; }), ({ Arr* t240389 = array(5); spread(t240389, kick_99580); t240389->push(({ const Value t240390[] = {TX(210), Value(1.2)}; call(G.act_4701, undefined, t240390, uint32_t(2)); })); t240389->push(({ const Value t240391[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240391, uint32_t(2)); })); t240389->push((less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t240392[] = {TX(1621), Value(1.6)}; call(G.act_4701, undefined, t240392, uint32_t(2)); }) : ({ const Value t240393[] = {TX(13862), Value(1.6)}; call(G.act_4701, undefined, t240393, uint32_t(2)); }))); t240389->push(f16964(180.0)); Value{t240389}; }), ({ Arr* t240394 = array(6); t240394->push(to2_99588); spread(t240394, helm_99577); t240394->push(({ const Value t240395[] = {TX(70), Value(1.4)}; call(G.act_4701, undefined, t240395, uint32_t(2)); })); t240394->push(f16964(90.0)); t240394->push(({ const Value t240396[] = {TX(1291), Value(1.8)}; call(G.act_4701, undefined, t240396, uint32_t(2)); })); t240394->push(f16964(180.0)); Value{t240394}; }), ({ Arr* t240397 = array(4); t240397->push(to2_99588); t240397->push(({ const Value t240398[] = {TX(13858), Value(2.4)}; call(G.act_4701, undefined, t240398, uint32_t(2)); })); t240397->push(({ const Value t240399[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240399, uint32_t(2)); })); spread(t240397, bye_99578); Value{t240397}; }), listed({to2_99588, ({ const Value t240400[] = {TX(13860), Value(2.6)}; call(G.act_4701, undefined, t240400, uint32_t(2)); }), ({ const Value t240401[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240401, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240402 = array(5); t240402->push(to2_99588); t240402->push(({ const Value t240403[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240403, uint32_t(2)); })); t240402->push(f16964(180.0)); t240402->push(({ const Value t240404[] = {Value((-1.6))}; call(G.stroll_4698, undefined, t240404, uint32_t(1)); })); spread(t240402, f16966(6.0)); Value{t240402}; }), listed({f16964(90.0), ({ const Value t240405[] = {TX(13857), Value(2.0)}; call(G.act_4701, undefined, t240405, uint32_t(2)); }), ({ const Value t240406[] = {TX(1241), Value(2.0)}; call(G.act_4701, undefined, t240406, uint32_t(2)); }), f16964(180.0)}), listed({to2_99588, ({ const Value t240407[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240407, uint32_t(2)); }), ({ const Value t240408[] = {Value(function(w16967, "", 1, {self}, 2))}; call(G.call2_4702, undefined, t240408, uint32_t(1)); })})}), n3_99587); ({ const Value t240410[] = {off3_99574}; invoke(t240409, NM(413), SITE(152185), t240410, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(13865))) {
{
Value n3_99590 = (sober_99569 ? TX(1017) : ({ const Value t240411 = self; ({ const Value t240412[] = {TX(13865), listed({listed({Value(3.0), TX(1017)}), listed({Value(2.0), TX(1442)}), listed({Value(2.0), TX(1089)}), listed({Value((modern2_99573 ? 1.0 : 0.0)), TX(68)})})}; invoke(t240411, NM(1063), SITE(152186), t240412, uint32_t(2)); }); })); Value take3_99591 = listed({({ const Value t240413[] = {Value((num(add(X_99567, get(g_99565, NM(665), SITE(152187)))) - 0.35))}; call(G.walk3_4697, undefined, t240413, uint32_t(1)); }), f16964(0.0), ({ const Value t240414[] = {TX(1614), Value(1.3)}; call(G.act_4701, undefined, t240414, uint32_t(2)); }), ({ const Value t240415[] = {TX(1017)}; call(G.has6_4704, undefined, t240415, uint32_t(1)); })});
return ({ const Value t240428 = element(made(SHAPE(2276), {({ Arr* t240416 = array(2); spread(t240416, take3_99591); t240416->push(({ const Value t240417[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240417, uint32_t(2)); })); Value{t240416}; }), ({ Arr* t240418 = array(5); spread(t240418, take3_99591); t240418->push(({ const Value t240419[] = {TX(1017), Value(1.8)}; call(G.act_4701, undefined, t240419, uint32_t(2)); })); t240418->push(f16964(90.0)); t240418->push(({ const Value t240420[] = {TX(1114), Value(1.3)}; call(G.act_4701, undefined, t240420, uint32_t(2)); })); t240418->push(f16964(180.0)); Value{t240418}; }), ({ Arr* t240421 = array(4); spread(t240421, kick_99580); t240421->push(({ const Value t240422[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240422, uint32_t(2)); })); t240421->push(({ const Value t240423[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240423, uint32_t(2)); })); spread(t240421, take3_99591); Value{t240421}; }), ({ Arr* t240424 = array(4); spread(t240424, take3_99591); t240424->push(({ const Value t240425[] = {TX(68)}; call(G.has6_4704, undefined, t240425, uint32_t(1)); })); t240424->push(({ const Value t240426[] = {TX(68), Value(4.0)}; call(G.act_4701, undefined, t240426, uint32_t(2)); })); t240424->push(({ const Value t240427[] = {TX(1017)}; call(G.has6_4704, undefined, t240427, uint32_t(1)); })); Value{t240424}; })}), n3_99590); ({ const Value t240429[] = {off3_99574}; invoke(t240428, NM(413), SITE(152188), t240429, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(1441))) {
{
bool lid6_99592 = (front6_99572 && (equal(get(self, NM(57), SITE(152189)), TX(2596)) || equal(get(self, NM(57), SITE(152190)), TX(1615)))); Value at15_99593 = ({ const Value t240430[] = {Value((front6_99572 ? (num(eng_99571) - 0.75) : (num(eng_99571) - 0.2)))}; call(G.walk3_4697, undefined, t240430, uint32_t(1)); }); Value open11_99594 = listed({at15_99593, f16964(0.0), ({ const Value t240431[] = {TX(1614), Value(0.9)}; call(G.act_4701, undefined, t240431, uint32_t(2)); }), ({ const Value t240432[] = {Value(function(w16968, "", 0, {Value(lid6_99592), self}, 2))}; call(G.call2_4702, undefined, t240432, uint32_t(1)); })}); Value n3_99595 = (sober_99569 ? TX(210) : ({ const Value t240433 = self; ({ const Value t240434[] = {TX(1441), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(5058)}), listed({Value(2.0), TX(1114)}), listed({Value(2.0), TX(13860)}), listed({Value(1.0), TX(13858)}), listed({Value(((lid6_99592 && less(get(self, NM(422), SITE(152191)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6781)}), listed({Value((modern2_99573 ? 1.5 : 0.0)), TX(68)})})}; invoke(t240433, NM(1063), SITE(152192), t240434, uint32_t(2)); }); }));
return ({ const Value t240458 = element(made(SHAPE(2277), {({ Arr* t240435 = array(8); spread(t240435, open11_99594); t240435->push(({ const Value t240436[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240436, uint32_t(2)); })); t240435->push(({ const Value t240437[] = {Value(function(w16969, "", 0, {self}, 2))}; call(G.call2_4702, undefined, t240437, uint32_t(1)); })); t240435->push(({ const Value t240438[] = {TX(210), Value(0.25)}; call(G.act_4701, undefined, t240438, uint32_t(2)); })); t240435->push(({ const Value t240439[] = {Value(function(w16970, "", 0, {self}, 2))}; call(G.call2_4702, undefined, t240439, uint32_t(1)); })); t240435->push(({ const Value t240440[] = {TX(13860), Value(1.5)}; call(G.act_4701, undefined, t240440, uint32_t(2)); })); t240435->push(({ const Value t240441[] = {TX(1621), Value(1.3)}; call(G.act_4701, undefined, t240441, uint32_t(2)); })); spread(t240435, bye_99578); Value{t240435}; }), ({ Arr* t240442 = array(4); spread(t240442, open11_99594); t240442->push(({ const Value t240443[] = {TX(210), Value(2.2)}; call(G.act_4701, undefined, t240443, uint32_t(2)); })); t240442->push(({ const Value t240444[] = {TX(1320), Value(1.8)}; call(G.act_4701, undefined, t240444, uint32_t(2)); })); spread(t240442, bye_99578); Value{t240442}; }), ({ Arr* t240445 = array(4); spread(t240445, open11_99594); t240445->push(({ const Value t240446[] = {TX(5058), Value(2.4)}; call(G.act_4701, undefined, t240446, uint32_t(2)); })); t240445->push(({ const Value t240447[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240447, uint32_t(2)); })); t240445->push(f16964(180.0)); Value{t240445}; }), ({ Arr* t240448 = array(5); spread(t240448, open11_99594); t240448->push(({ const Value t240449[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240449, uint32_t(2)); })); t240448->push(f16964(90.0)); t240448->push(({ const Value t240450[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240450, uint32_t(2)); })); t240448->push(f16964(180.0)); Value{t240448}; }), ({ Arr* t240451 = array(4); t240451->push(at15_99593); t240451->push(f16964(0.0)); t240451->push(({ const Value t240452[] = {TX(13860), Value(2.4)}; call(G.act_4701, undefined, t240452, uint32_t(2)); })); spread(t240451, bye_99578); Value{t240451}; }), listed({at15_99593, f16964(0.0), ({ const Value t240453[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240453, uint32_t(2)); }), ({ const Value t240454[] = {TX(13858), Value(2.4)}; call(G.act_4701, undefined, t240454, uint32_t(2)); }), f16964(180.0)}), ({ Arr* t240455 = array(5); spread(t240455, open11_99594); t240455->push(({ const Value t240456[] = {TX(5058), Value(1.4)}; call(G.act_4701, undefined, t240456, uint32_t(2)); })); t240455->push(f16964(180.0)); t240455->push(({ const Value t240457[] = {Value((-1.5))}; call(G.stroll_4698, undefined, t240457, uint32_t(1)); })); spread(t240455, f16966(6.0)); Value{t240455}; })}), n3_99595); ({ const Value t240459[] = {off3_99574}; invoke(t240458, NM(413), SITE(152193), t240459, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(60))) {
{
Value m3_99596 = ({ const Value t240460[] = {Value((num(add(X_99567, Value((num(get(self, NM(701), SITE(152194))) * 0.45)))) - 0.4))}; call(G.walk3_4697, undefined, t240460, uint32_t(1)); }); Value n3_99597 = (sober_99569 ? TX(1446) : ({ const Value t240461 = self; ({ const Value t240462[] = {TX(60), listed({listed({Value((truthy(({ const Value t240463 = get(self, NM(113), SITE(152195)); !truthy(t240463) ? t240463 : Value(equal(get(get(self, NM(113), SITE(152196)), NM(1158), SITE(152197)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2703)}), listed({Value(3.0), TX(1446)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(1114)}), listed({Value(1.0), TX(13862)})})}; invoke(t240461, NM(1063), SITE(152198), t240462, uint32_t(2)); }); }));
return ({ const Value t240478 = element(made(SHAPE(2278), {listed({({ const Value t240464[] = {TX(210), Value(0.8)}; call(G.act_4701, undefined, t240464, uint32_t(2)); }), ({ const Value t240465[] = {Value(function(w16971, "", 1, {self}, 2))}; call(G.call2_4702, undefined, t240465, uint32_t(1)); })}), ({ Arr* t240466 = array(6); t240466->push(m3_99596); t240466->push(f16964(0.0)); t240466->push(({ const Value t240467[] = {TX(1446), Value(2.6)}; call(G.act_4701, undefined, t240467, uint32_t(2)); })); t240466->push(({ const Value t240468[] = {TX(70), Value(0.4)}; call(G.act_4701, undefined, t240468, uint32_t(2)); })); t240466->push(({ const Value t240469[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240469, uint32_t(2)); })); spread(t240466, bye_99578); Value{t240466}; }), ({ Arr* t240470 = array(4); spread(t240470, kick_99580); t240470->push(({ const Value t240471[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240471, uint32_t(2)); })); t240470->push(({ const Value t240472[] = {TX(1621), Value(1.3)}; call(G.act_4701, undefined, t240472, uint32_t(2)); })); t240470->push(f16964(180.0)); Value{t240470}; }), listed({m3_99596, f16964(0.0), ({ const Value t240473[] = {TX(1446), Value(1.6)}; call(G.act_4701, undefined, t240473, uint32_t(2)); }), f16964(90.0), ({ const Value t240474[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240474, uint32_t(2)); }), f16964(180.0)}), listed({({ const Value t240475[] = {Value((num(add(X_99567, get(g_99565, NM(665), SITE(152199)))) - 0.6))}; call(G.walk3_4697, undefined, t240475, uint32_t(1)); }), f16964(0.0), ({ const Value t240476[] = {TX(13862), Value(3.0)}; call(G.act_4701, undefined, t240476, uint32_t(2)); }), ({ const Value t240477[] = {TX(210), Value(1.5)}; call(G.act_4701, undefined, t240477, uint32_t(2)); }), f16964(180.0)})}), n3_99597); ({ const Value t240479[] = {off3_99574}; invoke(t240478, NM(413), SITE(152200), t240479, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(6987))) {
{
Value b_99599 = ({ const Value t240480 = get(self, NM(2149), SITE(152201)); !truthy(t240480) ? t240480 : get(get(self, NM(2149), SITE(152202)), NM(54), SITE(152203)); }); Value wx_99600 = listed({({ const Value t240481[] = {Value((num(add(X_99567, Value((truthy(b_99599) ? ({ Value t240482 = get(g_99565, NM(387), SITE(152204)); (num(t240482) - num(get(g_99565, NM(3240), SITE(152205)))); }) : ({ Value t240483 = get(g_99565, NM(727), SITE(152206)); (num(t240483) - num(get(g_99565, NM(158), SITE(152207)))); }))))) - 0.42))}; call(G.walk3_4697, undefined, t240481, uint32_t(1)); }), f16964(0.0)}); Value n3_99601 = (sober_99569 ? TX(210) : ({ const Value t240484 = self; ({ const Value t240485[] = {TX(6987), listed({listed({Value(3.0), TX(210)}), listed({Value(2.0), TX(1089)}), listed({Value(2.0), TX(1446)}), listed({Value(1.0), TX(1114)})})}; invoke(t240484, NM(1063), SITE(152208), t240485, uint32_t(2)); }); }));
return ({ const Value t240499 = element(made(SHAPE(2279), {({ Arr* t240486 = array(4); spread(t240486, wx_99600); t240486->push(({ const Value t240487[] = {TX(210), Value(2.0)}; call(G.act_4701, undefined, t240487, uint32_t(2)); })); t240486->push(({ const Value t240488[] = {TX(1320), Value(1.5)}; call(G.act_4701, undefined, t240488, uint32_t(2)); })); spread(t240486, bye_99578); Value{t240486}; }), ({ Arr* t240489 = array(4); spread(t240489, wx_99600); t240489->push(({ const Value t240490[] = {TX(1089), Value(1.05)}; call(G.act_4701, undefined, t240490, uint32_t(2)); })); t240489->push(({ const Value t240491[] = {TX(210), Value(1.6)}; call(G.act_4701, undefined, t240491, uint32_t(2)); })); t240489->push(f16964(180.0)); Value{t240489}; }), ({ Arr* t240492 = array(4); spread(t240492, wx_99600); t240492->push(({ const Value t240493[] = {TX(1446), Value(2.4)}; call(G.act_4701, undefined, t240493, uint32_t(2)); })); t240492->push(({ const Value t240494[] = {TX(13854), Value(1.6)}; call(G.act_4701, undefined, t240494, uint32_t(2)); })); t240492->push(f16964(180.0)); Value{t240492}; }), ({ Arr* t240495 = array(6); spread(t240495, wx_99600); t240495->push(({ const Value t240496[] = {TX(210), Value(1.0)}; call(G.act_4701, undefined, t240496, uint32_t(2)); })); t240495->push(f16964(90.0)); t240495->push(({ const Value t240497[] = {TX(1114), Value(1.4)}; call(G.act_4701, undefined, t240497, uint32_t(2)); })); t240495->push(({ const Value t240498[] = {TX(1291), Value(1.6)}; call(G.act_4701, undefined, t240498, uint32_t(2)); })); t240495->push(f16964(180.0)); Value{t240495}; })}), n3_99601); ({ const Value t240500[] = {off3_99574}; invoke(t240499, NM(413), SITE(152209), t240500, uint32_t(1)); }); });
}
}
if (equal(why_99562, TX(5066))) {
return ({ Arr* t240501 = array(7); t240501->push(({ const Value t240502[] = {Value((num(get(self, NM(76), SITE(152210))) - 0.55))}; call(G.walk3_4697, undefined, t240502, uint32_t(1)); })); t240501->push(({ const Value t240503[] = {TX(210), Value(1.4)}; call(G.act_4701, undefined, t240503, uint32_t(2)); })); t240501->push(f16964(90.0)); t240501->push(({ const Value t240504[] = {TX(373), Value(2.6)}; call(G.act_4701, undefined, t240504, uint32_t(2)); })); t240501->push(({ const Value t240505[] = {TX(1291), Value(2.0)}; call(G.act_4701, undefined, t240505, uint32_t(2)); })); t240501->push(f16964(180.0)); spread(t240501, off3_99574); Value{t240501}; });
}
return ({ Arr* t240506 = array(2); spread(t240506, bye_99578); spread(t240506, off3_99574); Value{t240506}; });
}
// function 146143
Value w17017(const Call& c) { (void)c;   const Value lh_100085 = c.fn->held_()[0];  Value p_100094 = c[0]; 
return Value(less(element(p_100094, 1.0), lh_100085, 3));
}
// Y 146219
double f17030(Value m3_100166, Value y_100139, Value k_100140) { 
return (num(y_100139) - (num(m3_100166) * num(k_100140)));
}
// sparks 146491
Value w17046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100250 = c[0]; Value v_100251 = c[1]; 
Value K_100252 = get(self, NM(1130), SITE(154086)); Value k_100253 = get(v_100251, NM(164), SITE(154087)); Value y_100254 = get(v_100251, NM(8), SITE(154088));
double n3_100255 = 0.0; double mx_100256 = 0.0; double my_100257 = 0.0;
{ double i_100262 = 0.0;
for (; ({ double t242566 = i_100262; less(Value(t242566), lengthOf(K_100252, SITE(154089)), 0); }); (void)(i_100262 = (i_100262 + 6.0))) {
if (less(element(K_100252, (i_100262 + 4.0)), Value(0.0), 1)) {
{
double h4_100263 = ({ Value t242567 = element(K_100252, (i_100262 + 4.0)); (num(t242567) / num(element(K_100252, (i_100262 + 5.0)))); });
(void)(n3_100255 = (n3_100255 + h4_100263));
(void)(mx_100256 = ({ double t242568 = mx_100256; (t242568 + (num(element(K_100252, i_100262)) * h4_100263)); }));
(void)(my_100257 = ({ double t242569 = my_100257; (t242569 + (num(element(K_100252, (i_100262 + 1.0))) * h4_100263)); }));
}
}
} }
if (!truthy(n3_100255)) {
return undefined;
}
Value was_100258 = get(x_100250, NM(238), SITE(154090));
(void)({ const Value t242570 = TX(623); set(x_100250, NM(238), t242570, SITE(154091)); t242570; });
(void)({ const Value t242571 = TX(91); set(x_100250, NM(178), t242571, SITE(154092)); t242571; });
double R5_100259 = (Jmin(2.6, (0.5 + (n3_100255 * 0.06))) * num(k_100253)); Value X_100260 = ({ const Value t242572 = v_100251; ({ const Value t242573[] = {Value(({ double t242574 = mx_100256; (t242574 / n3_100255); }))}; invoke(t242572, NM(114), SITE(154093), t242573, uint32_t(1)); }); }); double Y_100261 = (num(y_100254) - (({ double t242575 = my_100257; (t242575 / n3_100255); }) * num(k_100253)));
if ((R5_100259 > 4.0)) {
{
Value g_100264 = ({ const Value t242576 = x_100250; ({ const Value t242577[] = {X_100260, Value(Y_100261), Value(0.0), X_100260, Value(Y_100261), Value(R5_100259)}; invoke(t242576, NM(44), SITE(154094), t242577, uint32_t(6)); }); }); double a2_100265 = Jmin(0.24, (n3_100255 * 0.012));
(void)({ const Value t242578 = g_100264; ({ const Value t242579[] = {Value(0.0), glue({TX(13894), ({ const Value t242580 = Value(a2_100265); ({ const Value t242581[] = {Value(3.0)}; invoke(t242580, NM(195), SITE(154095), t242581, uint32_t(1)); }); }), TX(22)})}; invoke(t242578, NM(45), SITE(154096), t242579, uint32_t(2)); }); });
(void)({ const Value t242582 = g_100264; ({ const Value t242583[] = {Value(0.4), glue({TX(13895), ({ const Value t242584 = Value((a2_100265 * 0.35)); ({ const Value t242585[] = {Value(3.0)}; invoke(t242584, NM(195), SITE(154097), t242585, uint32_t(1)); }); }), TX(22)})}; invoke(t242582, NM(45), SITE(154098), t242583, uint32_t(2)); }); });
(void)({ const Value t242586 = g_100264; ({ const Value t242587[] = {Value(1.0), TX(13896)}; invoke(t242586, NM(45), SITE(154099), t242587, uint32_t(2)); }); });
(void)({ const Value t242588 = g_100264; set(x_100250, NM(27), t242588, SITE(154100)); t242588; });
(void)({ const Value t242589 = x_100250; ({ const Value t242590[] = {Value((num(X_100260) - R5_100259)), Value((Y_100261 - R5_100259)), Value((2.0 * R5_100259)), Value((2.0 * R5_100259))}; invoke(t242589, NM(46), SITE(154101), t242590, uint32_t(4)); }); });
}
}
{ double c2_100266 = 0.0;
for (; (c2_100266 < 4.0); (c2_100266 = (c2_100266 + 1.0))) {
for (Walk t242592(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t242592.next();) { const Value t242593 = listOf(t242592.now()); Value part2_100267 = element(t242593, 0.0); Value al_100268 = element(t242593, 1.0); Value w_100269 = element(t242593, 2.0);
{
(void)({ const Value t242595 = ({ Value t242594 = G.SPARK_4709; element(t242594, c2_100266); }); set(x_100250, NM(179), t242595, SITE(154102)); t242595; });
(void)({ const Value t242596 = al_100268; set(x_100250, NM(30), t242596, SITE(154103)); t242596; });
(void)({ const double t242598 = ({ double t242597 = (Jmax(0.5, (0.011 * num(k_100253))) * num(w_100269)); (t242597 * (1.0 - (0.1 * c2_100266))); }); set(x_100250, NM(183), Value(t242598), SITE(154104)); t242598; });
(void)({ const Value t242599 = x_100250; invoke(t242599, NM(180), SITE(154105), nullptr, uint32_t(0)); });
{ double i_100270 = 0.0;
for (; ({ double t242601 = i_100270; less(Value(t242601), lengthOf(K_100252, SITE(154106)), 0); }); (void)(i_100270 = (i_100270 + 6.0))) {
{
if ((!less(element(K_100252, (i_100270 + 4.0)), Value(0.0), 1) || ({ double t242603 = Jmin(3.0, double(i32(((1.0 - ({ Value t242602 = element(K_100252, (i_100270 + 4.0)); (num(t242602) / num(element(K_100252, (i_100270 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t242603 == c2_100266); }))) {
continue;
}
Value X2_100271 = ({ const Value t242604 = v_100251; ({ const Value t242605[] = {element(K_100252, i_100270)}; invoke(t242604, NM(114), SITE(154107), t242605, uint32_t(1)); }); }); double Y2_100272 = (num(y_100254) - (num(element(K_100252, (i_100270 + 1.0))) * num(k_100253))); double q2_100273 = (((0.007 + ((0.01 * Jmod(((i_100270 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_100253)) * num(part2_100267));
(void)({ const Value t242606 = x_100250; ({ const Value t242607[] = {X2_100271, Value(Y2_100272)}; invoke(t242606, NM(187), SITE(154108), t242607, uint32_t(2)); }); });
(void)({ const Value t242608 = x_100250; ({ const Value t242609[] = {Value((num(X2_100271) - (({ Value t242610 = element(K_100252, (i_100270 + 2.0)); (num(t242610) - num(get(self, NM(188), SITE(154109)))); }) * q2_100273))), Value(Jmin(num(y_100254), (Y2_100272 + (num(element(K_100252, (i_100270 + 3.0))) * q2_100273))))}; invoke(t242608, NM(186), SITE(154110), t242609, uint32_t(2)); }); });
}
} }
(void)({ const Value t242611 = x_100250; invoke(t242611, NM(184), SITE(154111), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t242612 = 1.0; set(x_100250, NM(30), Value(t242612), SITE(154112)); t242612; });
(void)({ const Value t242613 = was_100258; set(x_100250, NM(238), t242613, SITE(154113)); t242613; });
return undefined;
}
// on 146613
Value w17060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(153), SITE(154203)), Value(0.0), 3));
}
// over_ 146843
Value w17072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_100446 = c[0]; Value L3_100447 = c[1]; 
Value m3_100448 = get(self, NM(265), SITE(154594)); Value C6_100449 = get(self, NM(160), SITE(154595)); double x12_100450 = (num(get(C6_100449, NM(59), SITE(154596))) / 2.0); double hc_100451 = (num(get(C6_100449, NM(203), SITE(154597))) * 0.42); double R22_100452 = (({ double t243127 = Jpow(num(get(C6_100449, NM(59), SITE(154598))), 2.0); (t243127 + Jpow(num(get(C6_100449, NM(203), SITE(154599))), 2.0)); }) / 12.0); Value box10_100453 = listed({listed({Value((-x12_100450)), Value(0.25)}), listed({get(C6_100449, NM(727), SITE(154600)), Value(0.0)}), listed({get(C6_100449, NM(387), SITE(154601)), Value(0.0)}), listed({Value(x12_100450), Value(0.3)}), listed({Value(((-x12_100450) * 0.72)), Value((num(get(C6_100449, NM(203), SITE(154602))) * 0.72))}), listed({Value(((-x12_100450) * 0.25)), get(C6_100449, NM(203), SITE(154603))}), listed({Value((x12_100450 * 0.2)), get(C6_100449, NM(203), SITE(154604))}), listed({Value((x12_100450 * 0.8)), Value((num(get(C6_100449, NM(203), SITE(154605))) * 0.62))})}); double S37_100454 = std::sin(num(get(m3_100448, NM(558), SITE(154606)))); double K_100455 = std::cos(num(get(m3_100448, NM(558), SITE(154607))));
double low9_100456 = 1000000000.0; double at15_100457 = 0.0;
for (Walk t243128(box10_100453); t243128.next();) { const Value t243129 = listOf(t243128.now()); Value a2_100461 = element(t243129, 0.0); Value b_100462 = element(t243129, 1.0);
{
double y_100463 = ({ double t243130 = (num(a2_100461) * S37_100454); (t243130 + (num(b_100462) * K_100455)); });
if ((y_100463 < low9_100456)) {
{
(void)(low9_100456 = y_100463);
(void)(at15_100457 = ({ double t243131 = (num(a2_100461) * K_100455); (t243131 - (num(b_100462) * S37_100454)); }));
}
}
}
}
double cx_100458 = ((-hc_100451) * S37_100454); double d_100459 = (cx_100458 - at15_100457); Value was_100460 = get(self, NM(209), SITE(154608));
(void)({ const double t243132 = (-low9_100456); set(self, NM(802), Value(t243132), SITE(154609)); t243132; });
(void)({ const Value t243133 = m3_100448; const Value t243135 = get(t243133, NM(3602), SITE(154610)); const Value t243136 = add(t243135, Value(((((-G.G15_4725) * d_100459) / ((R22_100452 + (d_100459 * d_100459)) + ((hc_100451 * hc_100451) * 0.5))) * num(h4_100446)))); set(t243133, NM(3602), t243136, SITE(154611)); t243136; });
if ((!truthy(get(self, NM(919), SITE(154612))) && less(get(m3_100448, NM(558), SITE(154613)), Value(1.35), 0))) {
(void)({ const Value t243137 = m3_100448; const Value t243139 = get(t243137, NM(3602), SITE(154614)); const Value t243140 = add(t243139, Value((6.5 * num(h4_100446)))); set(t243137, NM(3602), t243140, SITE(154615)); t243140; });
}
if ((!equal(was_100460, ({ 0.0; undefined; })) && (std::fabs((at15_100457 - num(was_100460))) > 0.5))) {
{
(void)({ const Value t243141 = m3_100448; const Value t243143 = get(t243141, NM(3602), SITE(154616)); const double t243144 = (num(t243143) * 0.52); set(t243141, NM(3602), Value(t243144), SITE(154617)); t243144; });
if (less(get(m3_100448, NM(558), SITE(154618)), Value(1.2), 1)) {
{
(void)({ const double t243145 = 1.0; set(self, NM(919), Value(t243145), SITE(154619)); t243145; });
{ double i_100464 = 0.0;
for (; (i_100464 < 6.0); (i_100464 = (i_100464 + 1.0))) {
(void)({ const Value t243147 = L3_100447; ({ const Value t243148[] = {Value(5.0), ({ Value t243149 = get(m3_100448, NM(7), SITE(154620)); add(t243149, Value(at15_100457)); }), Value(0.05), Value((num(get(m3_100448, NM(2716), SITE(154621))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t243147, NM(946), SITE(154622), t243148, uint32_t(7)); }); });
} }
{ double i_100465 = 0.0;
for (; (i_100465 < 5.0); (i_100465 = (i_100465 + 1.0))) {
(void)({ const Value t243151 = L3_100447; ({ const Value t243152[] = {((i_100465 < 3.0) ? get(G.BIT_3862, NM(3234), SITE(154623)) : get(G.BIT_3862, NM(296), SITE(154624))), ({ Value t243153 = get(m3_100448, NM(7), SITE(154625)); add(t243153, Value(at15_100457)); }), Value(0.3), Value(({ Value t243155 = get(m3_100448, NM(2716), SITE(154626)); (num(t243155) * (0.4 + (0.5 * num(({ const Value t243154[] = {Value(i_100465)}; call(G.rand_4726, undefined, t243154, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t243156[] = {Value((i_100465 + 3.0))}; call(G.rand_4726, undefined, t243156, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t243157[] = {Value(i_100465)}; call(G.rand_4726, undefined, t243157, uint32_t(1)); }))))), Value(0.04)}; invoke(t243151, NM(3237), SITE(154627), t243152, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t243158 = at15_100457; set(self, NM(209), Value(t243158), SITE(154628)); t243158; });
(void)({ const Value t243159 = m3_100448; const Value t243161 = get(t243159, NM(558), SITE(154629)); const Value t243162 = add(t243161, Value((num(get(m3_100448, NM(3602), SITE(154630))) * num(h4_100446)))); set(t243159, NM(558), t243162, SITE(154631)); t243162; });
(void)({ const Value t243163 = m3_100448; const Value t243165 = get(t243163, NM(3602), SITE(154632)); const double t243166 = (num(t243165) * (1.0 - (0.6 * num(h4_100446)))); set(t243163, NM(3602), Value(t243166), SITE(154633)); t243166; });
(void)({ const double t243169 = Jmax(0.0, ({ Value t243168 = get(m3_100448, NM(2716), SITE(154634)); (num(t243168) - (({ double t243167 = (truthy(get(self, NM(919), SITE(154635))) ? 0.42 : 0.05); (t243167 * G.G15_4725); }) * num(h4_100446))); })); set(m3_100448, NM(2716), Value(t243169), SITE(154636)); t243169; });
(void)({ const Value t243170 = m3_100448; const Value t243172 = get(t243170, NM(7), SITE(154637)); const Value t243173 = add(t243172, Value((num(get(m3_100448, NM(2716), SITE(154638))) * num(h4_100446)))); set(t243170, NM(7), t243173, SITE(154639)); t243173; });
return undefined;
}
// X 147590
Value w17142(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_100904 = c[0]; 
return Value(({ double t244161 = (num(m3_100904) - num(get(self, NM(954), SITE(155599)))); (t244161 * num(get(get(self, NM(348), SITE(155600)), NM(164), SITE(155601)))); }));
}
// close3 147622
Value w17149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t244184 = false; set(self, NM(2236), Value(t244184), SITE(155631)); t244184; });
(void)({ Value t244186; t244186 = ({ const Value t244187 = get(self, NM(1512), SITE(155632)); if (t244187.none()) goto L244185; invoke(t244187, NM(76), SITE(155633), nullptr, uint32_t(0)); }); L244185: t244186; });
(void)({ const Value t244188 = null; set(self, NM(1512), t244188, SITE(155634)); t244188; });
(void)({ const Value t244189 = null; set(self, NM(121), t244189, SITE(155635)); t244189; });
return undefined;
}
// function 148055
Value w17171(const Call& c) { (void)c;   const Value cab3_101104 = c.fn->held_()[0];  Value q3_101118 = c[0]; 
return ({ const Value t245077 = cab3_101104; truthy(t245077) ? t245077 : Value(equal(element(q3_101118, 0.0), TX(4959))); });
}
// function 148346
Value w17198(const Call& c) { (void)c;     Value c2_101229 = c[0]; 
return Value(equal(get(get(c2_101229, NM(1205), SITE(156796)), NM(3647), SITE(156797)), Value(10.0)));
}
// function 149891
Value w17380(const Call& c) { (void)c;      
return null;
}
// function 150222
Value w17469(const Call& c) { Globals& G = *now_; (void)c;     Value e_101867 = c[0]; 
return Value((({ double t248084 = ({ double t248081 = ({ Value t248078 = ({ const Value t248075 = e_101867; ({ const Value t248076[] = {TX(2122), TX(61), TX(14151)}; invoke(t248075, NM(54), SITE(159249), t248076, uint32_t(3)); }); }); (num(t248078) * (truthy(({ const Value t248077[] = {e_101867, TX(2130), TX(14153), TX(63)}; call(G.at13_4830, undefined, t248077, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t248081 * num(({ const Value t248079 = e_101867; ({ const Value t248080[] = {Value((-3.0)), Value(2.0)}; invoke(t248079, NM(405), SITE(159250), t248080, uint32_t(2)); }); }))); }); (t248084 * (0.5 + (0.5 * num(({ const Value t248082 = e_101867; ({ const Value t248083[] = {Value(40.0), Value(230.0)}; invoke(t248082, NM(422), SITE(159251), t248083, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 150254
Value w17499(const Call& c) { Globals& G = *now_; (void)c;     Value e_101897 = c[0]; 
return Value(({ double t248262 = ({ double t248260 = ({ double t248259 = ({ Value t248256 = ({ const Value t248254[] = {e_101897, TX(61), TX(8133), TX(14161), TX(1982), TX(14156)}; call(G.at13_4830, undefined, t248254, uint32_t(6)); }); (num(t248256) * num(({ Value t248255 = get(e_101897, NM(352), SITE(159329)); add(t248255, Value((0.6 * num(get(e_101897, NM(3774), SITE(159330)))))); }))); }); (t248259 * num(({ const Value t248257 = e_101897; ({ const Value t248258[] = {Value(235.0), Value(110.0)}; invoke(t248257, NM(422), SITE(159331), t248258, uint32_t(2)); }); }))); }); (t248260 * (truthy(get(e_101897, NM(1365), SITE(159332))) ? 1.5 : 0.5)); }); (t248262 * num(({ const Value t248261[] = {get(e_101897, NM(135), SITE(159333)), Value(12.0), Value(17.0)}; call(G.up3_4828, undefined, t248261, uint32_t(3)); }))); }));
}
// function 150456
Value w17636(const Call& c) { (void)c;     Value e_102042 = c[0]; 
return Value((({ double t249081 = ({ double t249080 = ({ Value t249077 = ({ const Value t249073 = e_102042; ({ const Value t249074[] = {TX(239), TX(187), TX(14143)}; invoke(t249073, NM(54), SITE(159706), t249074, uint32_t(3)); }); }); (num(t249077) * num(({ const Value t249075 = e_102042; ({ const Value t249076[] = {Value((-5.0)), Value(1.0)}; invoke(t249075, NM(405), SITE(159707), t249076, uint32_t(2)); }); }))); }); (t249080 * num(({ const Value t249078 = e_102042; ({ const Value t249079[] = {Value(50.0), Value(200.0)}; invoke(t249078, NM(422), SITE(159708), t249079, uint32_t(2)); }); }))); }); (t249081 * double(less(get(e_102042, NM(203), SITE(159709)), Value(2200.0), 0))); }) * 1.5));
}
// function 150462
Value w17642(const Call& c) { (void)c;     Value e_102048 = c[0]; 
return Value((({ double t249133 = ({ double t249130 = ({ Value t249127 = ({ const Value t249125 = e_102048; ({ const Value t249126[] = {TX(1934)}; invoke(t249125, NM(54), SITE(159730), t249126, uint32_t(1)); }); }); (num(t249127) * (equal(get(e_102048, NM(79), SITE(159731)), TX(43)) ? 1.0 : 0.3)); }); (t249130 * num(({ const Value t249128 = e_102048; ({ const Value t249129[] = {Value((-2.0)), Value(3.0)}; invoke(t249128, NM(405), SITE(159732), t249129, uint32_t(2)); }); }))); }); (t249133 * num(add(({ const Value t249131 = e_102048; ({ const Value t249132[] = {Value(30.0), Value(190.0)}; invoke(t249131, NM(422), SITE(159733), t249132, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// add10 152058
Value f17947(Value from3_102825, double len2_102826, Value k2_102827, double tau_102828, double rise_102829, Value R5_102817, double n3_102818, Value G17_102819) { 
double q2_102830 = std::exp(((-1.0) / (num(R5_102817) * tau_102828)));
Value v_102831 = k2_102827;
{ double i_102832 = std::ceil((num(from3_102825) * num(R5_102817))); double j_102833 = 0.0; double m3_102834 = Jmin(n3_102818, (i_102832 + len2_102826));
for (; (i_102832 < m3_102834); (i_102832 = (i_102832 + 1.0)), (j_102833 = (j_102833 + 1.0))) {
{
(void)({ const Value t252596 = G17_102819; const Value t252597 = Value(i_102832); const Value t252598 = element(t252596, t252597); const Value t252599 = add(t252598, ((j_102833 < rise_102829) ? Value((({ Value t252600 = v_102831; (num(t252600) * j_102833); }) / rise_102829)) : v_102831)); put(t252596, t252597, t252599); t252599; });
(void)(v_102831 = Value((num(v_102831) * q2_102830)));
}
} }
return undefined;
}
// breeze 152229
Value w17959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_102898 = c[0]; 
Value e_102899 = get(get(self, NM(3820), SITE(162847)), NM(247), SITE(162848)); Value c2_102900 = get(self, NM(2070), SITE(162849));
if (!truthy(e_102899)) {
return undefined;
}
Value q2_102901 = get(self, NM(3859), SITE(162850));
if ((!truthy(q2_102901) || !equal(get(q2_102901, NM(329), SITE(162851)), c2_102900))) {
(void)(q2_102901 = ({ const Value t252796 = ({ const Value t252794 = self; ({ const Value t252795[] = {c2_102900}; invoke(t252794, NM(3860), SITE(162852), t252795, uint32_t(1)); }); }); set(self, NM(3859), t252796, SITE(162853)); t252796; }));
}

double leaf4_102903 = ({ Value t252802 = ({ const Value t252797 = e_102899; ({ const Value t252798[] = {TX(1934), TX(8377), TX(2122)}; invoke(t252797, NM(54), SITE(162854), t252798, uint32_t(3)); }); }); (num(t252802) * (truthy(({ const Value t252801 = ({ const Value t252799 = e_102899; ({ const Value t252800[] = {Value(118.0), Value(300.0)}; invoke(t252799, NM(422), SITE(162855), t252800, uint32_t(2)); }); }); truthy(t252801) ? t252801 : Value(!equal(get(e_102899, NM(79), SITE(162856)), TX(36))); })) ? 1.0 : 0.35)); }); Value w_102904 = get(e_102899, NM(302), SITE(162857)); Value t_102905 = ({ Value t252806 = get(self, NM(153), SITE(162858)); add(t252806, ({ const Value t252804 = self; Value t252803 = get(t252804, NM(1292), SITE(162859)); if (t252803.none()) { t252803 = Value((5000.0 * num(({ const Value t252805 = self; invoke(t252805, NM(1305), SITE(162861), nullptr, uint32_t(0)); })))); set(t252804, NM(1292), t252803, SITE(162860)); } t252803; })); }); double hand7_102908 = (truthy(get(self, NM(1800), SITE(162862))) ? (1.0 - num(({ const Value t252807[] = {Value(((num(w_102904) - 4.0) / 3.0))}; call(G.lim5_4862, undefined, t252807, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t252808[] = {Value(((num(w_102904) - 8.0) / 6.0))}; call(G.lim5_4862, undefined, t252808, uint32_t(1)); }))))); bool moon3_102909 = equal(get(self, NM(79), SITE(162863)), TX(518)); double all6_102910 = (truthy(get(self, NM(1061), SITE(162871))) ? 0.0 : (moon3_102909 ? ({ Value t252810 = ({ const Value t252809[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(3820), SITE(162864)), NM(948), SITE(162865))))))}; call(G.db2_4863, undefined, t252809, uint32_t(1)); }); (num(t252810) * num(get(self, NM(995), SITE(162866)))); }) : ({ double t252815 = (num(({ const Value t252811[] = {Value(({ double t252814 = ({ double t252813 = ((-41.0) + (9.0 * num(({ const Value t252812[] = {Value((num(w_102904) / 6.0))}; call(G.lim5_4862, undefined, t252812, uint32_t(1)); })))); (t252813 - (4.0 * num(get(e_102899, NM(352), SITE(162867))))); }); (t252814 + (8.0 * num(get(get(self, NM(3820), SITE(162868)), NM(948), SITE(162869))))); }))}; call(G.db2_4863, undefined, t252811, uint32_t(1)); })) * hand7_102908); (t252815 * num(get(self, NM(995), SITE(162870)))); })));
(void)({ const Value t252816 = get(get(q2_102901, NM(609), SITE(162872)), NM(3755), SITE(162873)); ({ const Value t252817[] = {Value((moon3_102909 ? 90.0 : (truthy(leaf4_102903) ? 520.0 : 230.0))), a2_102898, Value(2.0)}; invoke(t252816, NM(3737), SITE(162874), t252817, uint32_t(3)); }); });
(void)({ const Value t252818 = get(get(q2_102901, NM(608), SITE(162875)), NM(3755), SITE(162876)); ({ const Value t252819[] = {Value(((moon3_102909 ? 420.0 : (truthy(leaf4_102903) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f17961(1.0, 3.1, t_102905)))))), a2_102898, Value(0.6)}; invoke(t252818, NM(3737), SITE(162877), t252819, uint32_t(3)); }); });
(void)({ Value t252822 = get(q2_102901, NM(479), SITE(162878)); f17960(t252822, ((all6_102910 * 0.55) * num(({ const Value t252820[] = {Value(({ double t252821 = ((-4.0) + (12.0 * f17962(2.0, 6.1, t_102905))); (t252821 + (4.0 * num(f17961(3.0, 1.7, t_102905)))); }))}; call(G.db2_4863, undefined, t252820, uint32_t(1)); }))), 0.2, a2_102898); });
(void)({ Value t252825 = get(q2_102901, NM(204), SITE(162879)); f17960(t252825, ((all6_102910 * 0.75) * num(({ const Value t252823[] = {Value(({ double t252824 = ((-3.0) + (11.0 * f17962(4.0, 7.3, t_102905))); (t252824 + (3.0 * num(f17961(5.0, 0.9, t_102905)))); }))}; call(G.db2_4863, undefined, t252823, uint32_t(1)); }))), 0.18, a2_102898); });
(void)({ Value t252828 = get(q2_102901, NM(158), SITE(162880)); f17960(t252828, ((all6_102910 * 0.75) * num(({ const Value t252826[] = {Value(({ double t252827 = ((-3.0) + (11.0 * f17962(6.0, 8.7, t_102905))); (t252827 + (3.0 * num(f17961(7.0, 1.1, t_102905)))); }))}; call(G.db2_4863, undefined, t252826, uint32_t(1)); }))), 0.18, a2_102898); });
(void)({ Value t252835 = get(q2_102901, NM(376), SITE(162881)); f17960(t252835, ({ double t252834 = ({ double t252831 = (all6_102910 * (moon3_102909 ? 0.06 : (truthy(leaf4_102903) ? 1.5 : (truthy(({ const Value t252829 = e_102899; ({ const Value t252830[] = {TX(1831), TX(222), TX(1828), TX(233)}; invoke(t252829, NM(54), SITE(162882), t252830, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t252831 * (truthy(get(e_102899, NM(3786), SITE(162883))) ? 0.1 : 1.0)); }); (t252834 * num(({ const Value t252832[] = {Value(({ double t252833 = ((-8.0) + (15.0 * f17962(4.0, 7.3, t_102905))); (t252833 + (6.0 * num(f17961(9.0, 0.7, t_102905)))); }))}; call(G.db2_4863, undefined, t252832, uint32_t(1)); }))); }), 0.15, a2_102898); });
return undefined;
}
// function 152766
Value w18035(const Call& c) { (void)c;   Box* i_103180 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t253658 = listOf(c[0]); Value c2_103181 = element(t253658, 1.0); 
return Value(({ Value t253660 = ({ const Value t253659 = element(c2_103181, 5.0); truthy(t253659) ? t253659 : Value(0.0); }); equal(t253660, i_103180->v); }));
}
// hand7 154094
Value f18178(double u_103811, double l_103812, double w_103813, Value c2_103814, Value x_103803, Value a2_103804, Value b_103805, Value r_103806) { Globals& G = *now_; if (missing(c2_103814)) c2_103814 = G.INK8_4908; 
(void)({ const Value t255507 = c2_103814; set(x_103803, NM(179), t255507, SITE(165091)); t255507; });
(void)({ const double t255508 = w_103813; set(x_103803, NM(183), Value(t255508), SITE(165092)); t255508; });
(void)({ const Value t255509 = x_103803; invoke(t255509, NM(180), SITE(165093), nullptr, uint32_t(0)); });
(void)({ const Value t255510 = x_103803; ({ const Value t255511[] = {a2_103804, b_103805}; invoke(t255510, NM(187), SITE(165094), t255511, uint32_t(2)); }); });
(void)({ const Value t255512 = x_103803; ({ const Value t255513[] = {add(a2_103804, Value(((std::sin((u_103811 * G.TAU65_4906)) * l_103812) * num(r_103806)))), Value((num(b_103805) - ((std::cos((u_103811 * G.TAU65_4906)) * l_103812) * num(r_103806))))}; invoke(t255512, NM(186), SITE(165095), t255513, uint32_t(2)); }); });
(void)({ const Value t255514 = x_103803; invoke(t255514, NM(184), SITE(165096), nullptr, uint32_t(0)); });
return undefined;
}
// slow 154433
Value w18220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103935 = c[0]; Value i_103936 = c[1]; 
Value h4_103937 = get(self, NM(151), SITE(165549)); Value dry6_103938 = get(self, NM(376), SITE(165550));
return ({ const Value t256006[] = {g_103935, get(self, NM(392), SITE(165551)), made(SHAPE(2459), {i_103936, (truthy(dry6_103938) ? null : Value(function(w18221, "", 1, {self}, 2))), (truthy(dry6_103938) ? Value(0.0) : ({ const Value t256007 = get(h4_103937, NM(302), SITE(165552)); truthy(t256007) ? t256007 : Value(0.0); })), (truthy(dry6_103938) ? Value(0.0) : ({ const Value t256008 = get(h4_103937, NM(1934), SITE(165553)); truthy(t256008) ? t256008 : Value(0.0); }))})}; call(G.slowed_7328, undefined, t256006, uint32_t(3)); });
}
// hz 154702
Value f18256(Value d_104217, Value here3_104180) { Globals& G = *now_; 
return ({ const Value t256699[] = {Value((1.0 - std::exp(({ double t256700 = ((-3.912) * num(add(Value(G.Z02_4927), d_104217))); (t256700 / num(get(here3_104180, NM(205), SITE(166147)))); }))))}; call(G.clamp4_256, undefined, t256699, uint32_t(1)); });
}
Value w18256(const Call& c) { (void)c; const Value here3_104180 = c.fn->held_()[0]; return Value(f18256(c[0], here3_104180)); }
// pools 155057
Value w18302(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_104501 = c[0]; Value k_104502 = c[1]; 
(void)({ const Value t257146 = element(element(ys_104501, 0.0), 0.0); set(self, NM(363), t257146, SITE(166506)); t257146; });
(void)({ const Value t257147 = element(element(ys_104501, 1.0), 0.0); set(self, NM(218), t257147, SITE(166507)); t257147; });
const Value t257148 = get(self, NM(1130), SITE(166508)); needObject(t257148); Value c2_104503 = get(t257148, NM(160), SITE(166509)); Value lit7_104504 = get(t257148, NM(225), SITE(166510));
if (less(lit7_104504, Value(0.04), 0)) {
return undefined;
}
Value shut3_104505 = ({ Value t257150; t257150 = ({ const Value t257151 = get(get(self, NM(1130), SITE(166511)), NM(1810), SITE(166512)); if (t257151.none()) goto L257149; get(t257151, NM(279), SITE(166513)); }); L257149: t257150; });
if (truthy(shut3_104505)) {
{
for (Walk t257152(({ const Value t257154 = get(self, NM(3888), SITE(166514)); truthy(t257154) ? t257154 : Value(array()); })); t257152.next();) { const Value t257153 = listOf(t257152.now()); Value x_104506 = element(t257153, 0.0); Value e_104507 = element(t257153, 2.0);
if (truthy(({ Value t257156; t257156 = ({ const Value t257157 = get(e_104507, NM(1652), SITE(166515)); if (t257157.none()) goto L257155; get(t257157, NM(296), SITE(166516)); }); L257155: t257156; }))) {
for (Walk t257158(ys_104501); t257158.next();) { const Value t257159 = listOf(t257158.now()); Value y_104508 = element(t257159, 0.0); Value r_104509 = element(t257159, 1.0);
{
(void)({ double t257160 = ((num(r_104509) * 0.9) * num(k_104502)); double t257161 = (0.9 * num(k_104502)); f1856(c2_104503, x_104506, y_104508, Value(t257160), Value(t257161), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t257162 = add(y_104508, Value((0.32 * num(k_104502)))); double t257163 = (1.5 * num(k_104502)); double t257164 = (0.13 * num(k_104502)); f1856(c2_104503, x_104506, t257162, Value(t257163), Value(t257164), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t257165(({ const Value t257167 = get(self, NM(3888), SITE(166517)); truthy(t257167) ? t257167 : Value(array()); })); t257165.next();) { const Value t257166 = listOf(t257165.now()); Value x_104510 = element(t257166, 0.0);
for (Walk t257168(ys_104501); t257168.next();) { const Value t257169 = listOf(t257168.now()); Value y_104511 = element(t257169, 0.0); Value r_104512 = element(t257169, 1.0);
(void)({ double t257170 = (num(r_104512) * num(k_104502)); double t257171 = (0.85 * num(k_104502)); Value t257172 = G.LAMP7_4921; f1856(c2_104503, x_104510, y_104511, Value(t257170), Value(t257171), t257172, Value((0.27 * num(lit7_104504)))); });
}
}
return undefined;
}
// front 155083
Value w18305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_104521 = c[0]; Value Y_104522 = c[1]; Value k_104523 = c[2]; Value len2_104524 = c[3]; Value t257191 = c[4]; if (t257191.undef()) t257191 = Value(0.0); Value lamps3_104525 = t257191; 
Value K_104526 = get(self, NM(1130), SITE(166530));
if (!truthy(K_104526)) {
return undefined;
}
(void)({ const Value t257192 = self; invoke(t257192, NM(240), SITE(166531), nullptr, uint32_t(0)); });
(void)({ const Value t257193 = get(self, NM(348), SITE(166532)); ({ const Value t257194[] = {K_104526, made(SHAPE(2470), {X_104521, Y_104522, k_104523, len2_104524, lamps3_104525, Value(array()), Value(function(w18306, "laneZ", 0, {}, 2))})}; invoke(t257193, NM(387), SITE(166533), t257194, uint32_t(2)); }); });
return undefined;
}
// bayOf 155111
Value w18310(const Call& c) { Globals& G = *now_; (void)c;     Value land2_104536 = c[0]; Value i_104537 = c[1]; 
if (!equal(get(i_104537, NM(57), SITE(166552)), TX(41))) {
return Value(0.0);
}
const Value t257206 = listOf(({ const Value t257205[] = {land2_104536, i_104537}; call(G.reachOf_656, undefined, t257205, uint32_t(2)); })); Value a2_104538 = element(t257206, 0.0); Value b_104539 = element(t257206, 1.0);
double x_104540 = 1000000000.0;
{ double q2_104541 = 0.0;
for (; ({ double t257208 = q2_104541; less(Value(t257208), get(G.STOP_813, NM(1022), SITE(166553)), 0); }); (q2_104541 = (q2_104541 + 1.0))) {
{
double e_104542 = ({ Value t257210 = ({ const Value t257209[] = {i_104537, Value(q2_104541)}; call(G.dockAt_819, undefined, t257209, uint32_t(2)); }); (num(t257210) - num(get(i_104537, NM(78), SITE(166554)))); });
if (((less(Value(e_104542), a2_104538, 3) && less(Value(e_104542), b_104539, 2)) && (std::fabs(e_104542) < std::fabs(x_104540)))) {
(void)(x_104540 = e_104542);
}
}
} }
return Value(((x_104540 < 100000000.0) ? x_104540 : 0.0));
}
// q2 156362
Value f18414(Value text2_104960, Value cls_104961, Value first3_104962, bool rest5_104955, Value n3_104952) { if (missing(first3_104962)) first3_104962 = Value(true); 
return ({ const Value t258898 = global(NM(51), SITE(168473)); ({ const Value t258899[] = {listed({text2_104960, glue({cls_104961, TX(14377), ((rest5_104955 && !equal(({ Value t258901; t258901 = ({ const Value t258902 = n3_104952; if (t258902.none()) goto L258900; get(t258902, NM(164), SITE(168474)); }); L258900: t258901; }), TX(237))) ? TX(14378) : TX(2))})}), made(SHAPE(2506), {first3_104962})}; invoke(t258898, NM(454), SITE(168475), t258899, uint32_t(2)); }); });
}
// put 157521
Value w18551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105537 = c[0]; Value j_105538 = c[1]; 
Value f3_105539 = ({ const Value t260560 = get(self, NM(350), SITE(170303)); ({ const Value t260561[] = {glue({TX(14502), n3_105537, TX(14102)})}; invoke(t260560, NM(2437), SITE(170304), t260561, uint32_t(1)); }); });
if (!truthy(f3_105539)) {
return undefined;
}
Value c2_105540 = ({ const Value t260562 = f3_105539; ({ const Value t260563[] = {TX(19)}; invoke(t260562, NM(2437), SITE(170305), t260563, uint32_t(1)); }); });
(void)({ const Value t260564 = get(j_105538, NM(4), SITE(170306)); set(c2_105540, NM(29), t260564, SITE(170307)); t260564; });
(void)({ const Value t260565 = get(j_105538, NM(203), SITE(170308)); set(c2_105540, NM(42), t260565, SITE(170309)); t260565; });
(void)({ const Value t260568 = ({ const Value t260566 = c2_105540; ({ const Value t260567[] = {TX(20)}; invoke(t260566, NM(43), SITE(170310), t260567, uint32_t(1)); }); }); ({ const Value t260569[] = {({ const Value t260570[] = {get(j_105538, NM(587), SITE(170311)), get(j_105538, NM(4), SITE(170312)), get(j_105538, NM(203), SITE(170313))}; construct(global(NM(584), SITE(170314)), t260570, uint32_t(3)); }), Value(0.0), Value(0.0)}; invoke(t260568, NM(593), SITE(170315), t260569, uint32_t(3)); }); });
(void)({ const Value t260571 = null; set(j_105538, NM(587), t260571, SITE(170316)); t260571; });
(void)({ const Value t260572 = self; ({ const Value t260573[] = {f3_105539, j_105538}; invoke(t260572, NM(182), SITE(170317), t260573, uint32_t(2)); }); });
(void)({ const Value t260574 = get(f3_105539, NM(18), SITE(170318)); ({ const Value t260575[] = {TX(14503)}; invoke(t260574, NM(241), SITE(170319), t260575, uint32_t(1)); }); });
return undefined;
}
// side7 157954
bool f18587(Value c2_105746, Value p_105738) { 
return (!equal(element(c2_105746, 0.0), TX(244)) || ({ double t261123 = std::fabs(num(({ const Value t261118 = ({ Value t261117 = get(p_105738, NM(3976), SITE(170790)); element(t261117, num(({ const Value t261115 = c2_105746; ({ const Value t261116[] = {Value(1.0), Value((-1.0))}; invoke(t261115, NM(232), SITE(170791), t261116, uint32_t(2)); }); }))); }); !t261118.none() ? t261118 : Value(0.0); }))); (t261123 >= std::fabs(num(({ const Value t261122 = ({ Value t261121 = get(p_105738, NM(3976), SITE(170792)); element(t261121, double(i32(num(({ const Value t261119 = c2_105746; ({ const Value t261120[] = {Value(1.0), Value((-1.0))}; invoke(t261119, NM(232), SITE(170793), t261120, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t261122.none() ? t261122 : Value(0.0); })))); }));
}
Value w18587(const Call& c) { (void)c; const Value p_105738 = c.fn->held_()[0]; return Value(f18587(c[0], p_105738)); }
// tease 158931
Value w18652(const Call& c) { (void)c;      
return TX(14662);
}
// log 159071
Value w18696(const Call& c) { (void)c;     Value x_105916 = c[0]; Value k_105917 = c[1]; 
return glue({TX(14835), (equal(k_105917, TX(14818)) ? TX(14836) : TX(14837)), (truthy(get(get(x_105916, NM(202), SITE(171109)), NM(765), SITE(171110))) ? TX(14838) : TX(2))});
}
// log 159626
Value w18855(const Call& c) { (void)c;     Value x_106080 = c[0]; Value k_106081 = c[1]; 
return (equal(k_106081, TX(3029)) ? TX(15498) : (equal(k_106081, TX(2557)) ? TX(15499) : TX(15500)));
}
// function 159717
Value w18886(const Call& c) { (void)c;     Value x_106097 = c[0]; 
return Value((equal(get(get(get(x_106097, NM(78), SITE(171371)), NM(2062), SITE(171372)), NM(76), SITE(171373)), TX(3035)) || equal(get(get(get(x_106097, NM(78), SITE(171374)), NM(2062), SITE(171375)), NM(76), SITE(171376)), TX(2470))));
}
// clamp31 159966
Value w18911(const Call& c) { (void)c;     Value x_106127 = c[0]; Value t261617 = c[1]; if (t261617.undef()) t261617 = Value(0.0); Value a2_106128 = t261617; Value t261618 = c[2]; if (t261618.undef()) t261618 = Value(1.0); Value b_106129 = t261618; 
return (less(x_106127, a2_106128, 0) ? a2_106128 : (less(x_106127, b_106129, 1) ? b_106129 : x_106127));
}
// The 160082
Value w18932(const Call& c) { Globals& G = *now_; (void)c;     Value i_106177 = c[0]; Value lent2_106178 = c[1]; 
return ({ const Value t261663 = ({ const bool t261661 = !truthy(lent2_106178); !t261661 ? Value(t261661) : ({ const Value t261660[] = {i_106177}; call(G.given_5077, undefined, t261660, uint32_t(1)); }); }); truthy(t261663) ? t261663 : add(TX(3007), ({ const Value t261662[] = {i_106177}; call(G.carName_5076, undefined, t261662, uint32_t(1)); })); });
}
// shortK 160335
Value w18986(const Call& c) { Globals& G = *now_; (void)c;     Value i_106274 = c[0]; 
return Value((truthy(element(G.T4_5075, i_106274)) ? (1.0 - ({ double t261840 = ({ double t261839 = G.SHORT5_5161; (t261839 / (num(element(get(element(G.T4_5075, i_106274), NM(1939), SITE(171564)), 2.0)) / 3.6)); }); (t261840 / num(element(get(element(G.T4_5075, i_106274), NM(1938), SITE(171565)), 2.0))); })) : 1.0));
}
// toRace 160369
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106322 = c[0]; Value c2_106323 = c[1]; 
Value q2_106324 = ({ const Value t261923[] = {c2_106323}; call(G.expected_5167, undefined, t261923, uint32_t(1)); }); Value l_106325 = f5344(s2_106322, c2_106323, q2_106324, ({ const Value t261924[] = {c2_106323, q2_106324}; call(G.trapOf_5157, undefined, t261924, uint32_t(2)); }), undefined);
return (truthy(lengthOf(l_106325, SITE(171627))) ? glue({TX(15573), ({ const Value t261927 = ({ const Value t261925 = l_106325; ({ const Value t261926[] = {Value(function(w19009, "", 1, {}, 2))}; invoke(t261925, NM(16), SITE(171625), t261926, uint32_t(1)); }); }); ({ const Value t261928[] = {TX(2753)}; invoke(t261927, NM(17), SITE(171626), t261928, uint32_t(1)); }); }), TX(2873)}) : TX(15574));
}
// function 160429
Value w19018(const Call& c) { (void)c;     Value x_106344 = c[0]; Value y_106345 = c[1]; 
return Value((num(y_106345) - num(x_106344)));
}
// hornsFor 160464
Value w19025(const Call& c) { Globals& G = *now_; (void)c;     Value i_106358 = c[0]; 
return (truthy(({ const Value t261980[] = {i_106358}; call(G.roadable_5146, undefined, t261980, uint32_t(1)); })) ? ({ const Value t261978 = G.HORNS2_5183; ({ const Value t261979[] = {Value(function(w19026, "", 1, {i_106358}, 2))}; invoke(t261978, NM(53), SITE(171656), t261979, uint32_t(1)); }); }) : Value(array()));
}
// b 160909
Value w19108(const Call& c) { Globals& G = *now_; (void)c;     Value r_106469 = c[0]; 
return listed({add(TX(15611), ({ const Value t262202[] = {r_106469}; call(G.him_5130, undefined, t262202, uint32_t(1)); })), TX(15612)});
}
// ok 160925
Value w19159(const Call& c) { (void)c;     Value s2_106500 = c[0]; 
return Value(less(get(s2_106500, NM(1966), SITE(171887)), Value(900.0), 1));
}
// rescue 161439
Value w19227(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106691 = c[0]; 
(void)({ const Value t262959[] = {s2_106691}; call(G.free2_5247, undefined, t262959, uint32_t(1)); });
(void)({ const Value t262960[] = {Value(less(get(s2_106691, NM(1966), SITE(172358)), Value(0.0), 0)), TX(15744)}; call(G.need2_5246, undefined, t262960, uint32_t(2)); });
double v_106692 = ((-num(get(s2_106691, NM(1966), SITE(172359)))) + 500.0);
(void)({ const Value t262966 = ({ Obj* t262961 = object(3); copyInto(t262961, get(s2_106691, NM(2038), SITE(172360))); t262961->put(NM(12), add(({ const Value t262965 = ({ Value t262963; t262963 = ({ const Value t262964 = get(s2_106691, NM(2038), SITE(172361)); if (t262964.none()) goto L262962; get(t262964, NM(12), SITE(172362)); }); L262962: t262963; }); truthy(t262965) ? t262965 : Value(0.0); }), Value(Jround((v_106692 * 1.12))))); t262961->put(NM(1235), Value(v_106692)); Value{t262961}; }); set(s2_106691, NM(2038), t262966, SITE(172363)); t262966; });
(void)f5338(s2_106691, Value(v_106692), TX(3095));
(void)({ const Value t262967[] = {s2_106691, glue({({ const Value t262968[] = {Value(v_106692)}; call(G.money_5059, undefined, t262968, uint32_t(1)); }), TX(15745)}), TX(2826)}; call(G.note_5136, undefined, t262967, uint32_t(3)); });
return undefined;
}
// function 161462
Value w19231(const Call& c) { (void)c;     Value x_106698 = c[0]; Value y_106699 = c[1]; 
return Value(({ double t263000 = f5342(x_106698); (t263000 - f5342(y_106699)); }));
}
// buyback 161795
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106786 = c[0]; 
Value e_106787 = get(s2_106786, NM(2113), SITE(172766));
(void)({ const Value t263442[] = {({ const bool t263446 = equal(({ Value t263444; t263444 = ({ const Value t263445 = e_106787; if (t263445.none()) goto L263443; get(t263445, NM(1820), SITE(172767)); }); L263443: t263444; }), TX(3413)); !t263446 ? Value(t263446) : get(e_106787, NM(2212), SITE(172768)); }), TX(15851)}; call(G.need2_5246, undefined, t263442, uint32_t(2)); });
(void)({ const Value t263447[] = {s2_106786, get(e_106787, NM(2170), SITE(172769))}; call(G.cash_5249, undefined, t263447, uint32_t(2)); });
(void)f5338(s2_106786, Value((-num(get(e_106787, NM(2170), SITE(172770))))), TX(3388));
(void)({ const bool t263448 = false; set(e_106787, NM(2212), Value(t263448), SITE(172771)); t263448; });
(void)({ const Value t263450 = ({ const Value t263449[] = {s2_106786, get(e_106787, NM(2178), SITE(172772))}; call(G.nameOf_5179, undefined, t263449, uint32_t(2)); }); set(e_106787, NM(2198), t263450, SITE(172773)); t263450; });
(void)({ const Value t263451 = get(e_106787, NM(1777), SITE(172774)); set(e_106787, NM(4021), t263451, SITE(172775)); t263451; });
(void)({ const Value t263453 = add(({ const Value t263452 = get(e_106787, NM(2162), SITE(172776)); truthy(t263452) ? t263452 : Value(0.0); }), Value(1.0)); set(e_106787, NM(2162), t263453, SITE(172777)); t263453; });
(void)({ const Value t263454 = get(e_106787, NM(2117), SITE(172778)); ({ const Value t263455[] = {TX(15852)}; invoke(t263454, NM(2), SITE(172779), t263455, uint32_t(1)); }); });
(void)({ const bool t263456 = true; set(e_106787, NM(2187), Value(t263456), SITE(172780)); t263456; });
(void)({ const Value t263457 = TX(3404); set(e_106787, NM(1820), t263457, SITE(172781)); t263457; });
(void)f5460(s2_106786);
return undefined;
}
// nth 162517
Value w19316(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106892 = c[0]; 
return ({ const Value t263646 = element(G.NTH_5292, n3_106892); truthy(t263646) ? t263646 : add(n3_106892, (((Jmod(num(n3_106892), 100.0) > 10.0) && (Jmod(num(n3_106892), 100.0) < 14.0)) ? TX(1151) : ({ const Value t263645 = ({ Value t263644 = listed({TX(1151), TX(992), TX(15890), TX(15891)}); element(t263644, Jmod(num(n3_106892), 10.0)); }); truthy(t263645) ? t263645 : TX(1151); }))); });
}
// briefing 162962
Value w19342(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106945 = c[0]; Value r_106946 = c[1]; 
return (equal(get(r_106946, NM(1158), SITE(173077)), TX(3409)) ? TX(15919) : (equal(get(r_106946, NM(57), SITE(173076)), TX(3297)) ? glue({TX(15913), ({ const Value t263762[] = {get(get(s2_106945, NM(2113), SITE(173063)), NM(912), SITE(173064)), Value(3.0)}; call(G.sec5_5061, undefined, t263762, uint32_t(2)); }), TX(2873)}) : (equal(get(r_106946, NM(57), SITE(173075)), TX(3243)) ? TX(15920) : (truthy(get(r_106946, NM(572), SITE(173074))) ? TX(15921) : (truthy(get(r_106946, NM(2131), SITE(173073))) ? glue({TX(15922), ({ const Value t263763[] = {get(r_106946, NM(2132), SITE(173065))}; call(G.sec5_5061, undefined, t263763, uint32_t(1)); }), TX(2873)}) : (equal(get(r_106946, NM(57), SITE(173072)), TX(3300)) ? (truthy(get(get(get(s2_106945, NM(2113), SITE(173069)), NM(266), SITE(173070)), NM(957), SITE(173071))) ? TX(15923) : glue({({ const Value t263764[] = {get(get(get(s2_106945, NM(2113), SITE(173066)), NM(266), SITE(173067)), NM(2145), SITE(173068))}; call(G.money_5059, undefined, t263764, uint32_t(1)); }), TX(15924)})) : TX(15921)))))));
}
// fits3 162993
Value f19357(Value x_106976, Value refs_106972, Value s2_106968) { 
return ({ const Value t263919 = get(get(x_106976, NM(726), SITE(173244)), NM(1054), SITE(173245)); truthy(t263919) ? t263919 : ({ const Value t263917 = refs_106972; ({ const Value t263918[] = {Value(function(w19358, "", 1, {s2_106968, x_106976}, 2))}; invoke(t263917, NM(56), SITE(173246), t263918, uint32_t(1)); }); }); });
}
Value w19357(const Call& c) { (void)c; const Value refs_106972 = c.fn->held_()[0]; const Value s2_106968 = c.fn->held_()[1]; return Value(f19357(c[0], refs_106972, s2_106968)); }
// function 163106
Value w19429(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value j_107120 = c.fn->held_()[1];  const Value t264785 = c[0]; needObject(t264785); Value h4_107126 = get(t264785, NM(203), SITE(174092)); Value q2_107127 = get(t264785, NM(726), SITE(174093)); 
return ({ const Value t264786[] = {get(element(G.HANDS_5104, h4_107126), NM(65), SITE(174094)), listed({TX(951), get(c2_107101, NM(50), SITE(174095)), j_107120, h4_107126}), made(SHAPE(760), {get(q2_107127, NM(555), SITE(174096)), get(q2_107127, NM(2036), SITE(174097)), Value(1.0), get(q2_107127, NM(706), SITE(174098)), (equal(h4_107126, TX(2952)) ? glue({get(q2_107127, NM(2036), SITE(174099)), TX(3020), (less(get(q2_107127, NM(2036), SITE(174100)), Value(1.0), 1) ? TX(372) : TX(2)), TX(2834), ({ const Value t264787[] = {get(q2_107127, NM(1060), SITE(174101))}; call(G.oneIn_5287, undefined, t264787, uint32_t(1)); }), TX(16234)}) : glue({get(element(G.HANDS_5104, h4_107126), NM(49), SITE(174102)), (less(get(q2_107127, NM(2041), SITE(174103)), Value(1.0), 1) ? TX(16235) : TX(2))}))})}; call(G.ch_5316, undefined, t264786, uint32_t(3)); });
}
// function 163117
Value w19439(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0]; const Value f3_107142 = c.fn->held_()[1]; const Value gone2_107105 = c.fn->held_()[2];  Value h4_107143 = c[0]; 
return ({ const Value t264812[] = {({ Value t264814 = ({ const Value t264813[] = {get(c2_107101, NM(141), SITE(174137)), f3_107142}; call(G.finalName_5255, undefined, t264813, uint32_t(2)); }); add(t264814, (equal(h4_107143, TX(2952)) ? TX(2) : TX(16242))); }), listed({TX(4599), get(c2_107101, NM(50), SITE(174138)), f3_107142, h4_107143}), made(SHAPE(759), {({ const Value t264815[] = {get(c2_107101, NM(141), SITE(174139)), h4_107143}; call(G.finalPrice_5253, undefined, t264815, uint32_t(2)); }), Value((equal(h4_107143, TX(2952)) ? 1.0 : 0.0)), ({ const Value t264816[] = {c2_107101, f3_107142, h4_107143}; call(G.finalNote_5256, undefined, t264816, uint32_t(3)); }), gone2_107105})}; call(G.ch_5316, undefined, t264812, uint32_t(3)); });
}
// function 164175
Value w19607(const Call& c) { (void)c;     Value c2_107490 = c[0]; 
(void)({ const Value t265856 = c2_107490; ({ const Value t265857[] = {TX(3867), Value(function(w19608, "", 1, {c2_107490}, 2))}; invoke(t265856, NM(2286), SITE(175380), t265857, uint32_t(2)); }); });
return undefined;
}
// rng3 164980
Value w19744(const Call& c) { (void)c;     Box* s2_107792 = box(c[0]); 
return Value(function(w19745, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107792), 0)}, 2));
}
// function 165556
Value w19786(const Call& c) { (void)c;   const Value c2_107925 = c.fn->held_()[0];  Value p_107926 = c[0]; 
return ({ Value t266973 = get(c2_107925, NM(78), SITE(176275)); f5753(p_107926, 1.05, 1.5, t266973, get(c2_107925, NM(153), SITE(176276))); });
}
// function 165965
Value w19877(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108164 = c.fn->held_()[0];  Value p2_108166 = c[0]; 
double f3_108167 = (less(t_108164, element(G.RING_5462, 0.0), 0) ? 9.0 : (less(t_108164, element(G.RING_5462, 1.0), 0) ? (num(t_108164) - num(element(G.RING_5462, 0.0))) : (num(t_108164) - num(element(G.RING_5462, 1.0)))));
(void)({ const Value t267540 = p2_108166; ({ const Value t267541[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(7233), Value(0.004)}; invoke(t267540, NM(204), SITE(176745), t267541, uint32_t(3)); }); });
{ double q2_108168 = 0.0;
for (; (q2_108168 < 14.0); (q2_108168 = (q2_108168 + 1.0))) {
(void)({ const Value t267543 = p2_108166; ({ const Value t267544[] = {Value(0.0), Value(0.0), Value(function(w19878, "", 1, {}, 2)), Value(({ double t267546 = (({ double t267545 = q2_108168; (t267545 * num(G.TAU71_5400)); }) / 14.0); (t267546 + (0.02 * std::sin((num(t_108164) * 40.0)))); }))}; invoke(t267543, NM(458), SITE(176746), t267544, uint32_t(4)); }); });
} }
(void)({ const Value t267547 = p2_108166; ({ const Value t267548[] = {Value(0.0), Value(0.0), Value(0.052), TX(4114)}; invoke(t267547, NM(143), SITE(176747), t267548, uint32_t(4)); }); });
(void)({ const Value t267549 = p2_108166; ({ const Value t267550[] = {Value(0.0), Value(0.0), Value(0.015), TX(4080), Value(0.0)}; invoke(t267549, NM(143), SITE(176748), t267550, uint32_t(5)); }); });
if ((f3_108167 < 0.6)) {
for (Walk t267551(listed({Value(0.09), Value(0.13), Value(0.17)})); t267551.next();) { Value e_108170 = t267551.now();
(void)({ const Value t267552 = p2_108166; ({ const Value t267553[] = {Value(0.0), Value(0.0), add(e_108170, Value((f3_108167 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16596), Value((0.7 - f3_108167)), TX(22)}), Value(0.006)}; invoke(t267552, NM(196), SITE(176749), t267553, uint32_t(7)); }); });
}
}
return undefined;
}
// LIVE 166027
Value w19901(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5526;
}
// function 167226
Value w20038(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108467 = c.fn->held_()[0];  Value p_108468 = c[0]; 
return ({ const Value t268436[] = {p_108468, get(c2_108467, NM(153), SITE(177390)), made(SHAPE(1051), {get(get(c2_108467, NM(78), SITE(177391)), NM(4071), SITE(177392))})}; call(G.cold2_5510, undefined, t268436, uint32_t(3)); });
}
// function 167254
Value w20047(const Call& c) { (void)c;     Value c2_108483 = c[0]; 
return ({ const Value t268483 = c2_108483; ({ const Value t268484[] = {TX(4256), Value(function(w20048, "", 1, {c2_108483}, 2))}; invoke(t268483, NM(2286), SITE(177440), t268484, uint32_t(2)); }); });
}
// function 167468
Value w20082(const Call& c) { (void)c;     Value p2_108576 = c[0]; 
return ({ const Value t268752 = p2_108576; ({ const Value t268753[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4246), Value(0.012)}; invoke(t268752, NM(196), SITE(177658), t268753, uint32_t(7)); }); });
}
// function 167476
Value w20086(const Call& c) { (void)c;     Value p2_108585 = c[0]; 
(void)({ const Value t268772 = p2_108585; ({ const Value t268773[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t268772, NM(341), SITE(177674), t268773, uint32_t(3)); }); });
(void)({ const Value t268774 = p2_108585; ({ const Value t268775[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16752), Value(1.0), Value(0.01)}; invoke(t268774, NM(158), SITE(177675), t268775, uint32_t(7)); }); });
{ double n3_108586 = 0.0;
for (; (n3_108586 < 3.0); (n3_108586 = (n3_108586 + 1.0))) {
(void)({ const Value t268777 = p2_108585; ({ const Value t268778[] = {Value(0.04), Value((0.06 + (n3_108586 * 0.13))), Value(0.32), Value(0.08), TX(16753), Value(0.0)}; invoke(t268777, NM(158), SITE(177676), t268778, uint32_t(6)); }); });
} }
return undefined;
}
// at 167526
Value w20101(const Call& c) { (void)c;   const Value h4_108625 = c.fn->held_()[0]; const Value g_108624 = c.fn->held_()[1];  Value t_108627 = c[0]; 
return made(SHAPE(2671), {({ const Value t268932 = h4_108625; ({ const Value t268933[] = {t_108627}; invoke(t268932, NM(54), SITE(177777), t268933, uint32_t(1)); }); }), listed({({ const Value t268934 = g_108624; ({ const Value t268935[] = {t_108627}; invoke(t268934, NM(54), SITE(177778), t268935, uint32_t(1)); }); })})});
}
// truth 168103
Value w20211(const Call& c) { Globals& G = *now_; (void)c;     Value d_108916 = c[0]; 
return made(SHAPE(2692), {TX(16864), listed({({ Obj* t269723 = object(6); copyInto(t269723, d_108916); t269723->put(NM(446), TX(2273)); t269723->put(NM(1071), TX(3406)); t269723->put(NM(133), Value(18.2)); t269723->put(NM(520), Value(0.0)); t269723->put(NM(1037), Value(function(w20212, "play", 1, {d_108916}, 2))); Value{t269723}; }), ({ Value t269728 = made(SHAPE(936), {({ Obj* t269724 = object(6); copyInto(t269724, d_108916); t269724->put(NM(446), TX(16821)); t269724->put(NM(141), Value(5.0)); t269724->put(NM(1160), Value(1.0)); t269724->put(NM(133), Value(15.0)); t269724->put(NM(1037), G.corner3_7478); Value{t269724}; }), ({ Obj* t269725 = object(5); copyInto(t269725, d_108916); t269725->put(NM(446), TX(16835)); t269725->put(NM(141), Value(19.0)); t269725->put(NM(133), Value(2.0)); t269725->put(NM(1037), G.ditched_7481); Value{t269725}; }), ({ Obj* t269726 = object(5); copyInto(t269726, d_108916); t269726->put(NM(446), TX(3405)); t269726->put(NM(141), Value(19.0)); t269726->put(NM(133), Value(15.0)); t269726->put(NM(1037), G.landed_7479); Value{t269726}; }), ({ Obj* t269727 = object(6); copyInto(t269727, d_108916); t269727->put(NM(446), TX(7364)); t269727->put(NM(141), Value(1.0)); t269727->put(NM(1160), Value(0.0)); t269727->put(NM(133), Value(20.0)); t269727->put(NM(1037), G.caught_7480); Value{t269727}; })}); element(t269728, get(d_108916, NM(164), SITE(178232))); }), ({ Obj* t269729 = object(6); copyInto(t269729, d_108916); t269729->put(NM(446), TX(2273)); t269729->put(NM(1071), TX(3406)); t269729->put(NM(133), Value(18.3)); t269729->put(NM(520), Value(0.0)); t269729->put(NM(1037), Value(function(w20213, "play", 1, {d_108916}, 2))); Value{t269729}; })})});
}
// function 169659
Value w20309(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109171 = c[0]; 
Value w_109172 = ({ const Value t270130[] = {TX(2956), get(get(c2_109171, NM(794), SITE(178506)), NM(476), SITE(178507))}; construct(G.Way2_5384, t270130, uint32_t(2)); });
(void)({ const Value t270137 = ({ const Value t270135 = ({ const Value t270133 = ({ const Value t270131 = w_109172; ({ const Value t270132[] = {Value(1.0)}; invoke(t270131, NM(801), SITE(178508), t270132, uint32_t(1)); }); }); ({ const Value t270134[] = {TX(1060), Value(6.4), made(SHAPE(140), {TX(68)})}; invoke(t270133, NM(1066), SITE(178509), t270134, uint32_t(3)); }); }); ({ const Value t270136[] = {TX(1114), Value(1.6)}; invoke(t270135, NM(1066), SITE(178510), t270136, uint32_t(2)); }); }); invoke(t270137, NM(76), SITE(178511), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109172, NM(153), SITE(178512)), listed({listed({Value(1.2), TX(2956), TX(68)})}), Value(array()), Value(function(w20310, "at", 1, {w_109172}, 2))});
}
// at 169808
Value w20353(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_109300 = c.fn->held_()[0]; const Value w_109301 = c.fn->held_()[1];  Value t_109302 = c[0]; 
Value x02_109303 = add(get(P15_109300, NM(476), SITE(178788)), Value(0.95)); Value hit3_109304 = add(get(P15_109300, NM(476), SITE(178789)), Value(0.3)); Value u_109305 = (less(t_109302, Value(3.0), 0) ? ({ const Value t270468[] = {add(x02_109303, Value(0.4)), hit3_109304, ({ const Value t270469[] = {Value((num(t_109302) / 3.0))}; call(G.clamp43_5624, undefined, t270469, uint32_t(1)); })}; call(G.mix28_5625, undefined, t270468, uint32_t(3)); }) : (less(t_109302, Value(3.5), 0) ? add(hit3_109304, Value(((num(t_109302) - 3.0) * 0.16))) : (less(t_109302, Value(4.4), 0) ? ({ const Value t270470[] = {add(hit3_109304, Value(0.08)), hit3_109304, Value(((num(t_109302) - 3.5) / 0.9))}; call(G.mix28_5625, undefined, t270470, uint32_t(3)); }) : (less(t_109302, Value(5.0), 0) ? add(hit3_109304, Value(((num(t_109302) - 4.4) * 0.2))) : ({ const Value t270471[] = {add(hit3_109304, Value(0.12)), add(x02_109303, Value(0.6)), ({ const Value t270472[] = {Value(((num(t_109302) - 5.0) / 4.0))}; call(G.clamp43_5624, undefined, t270472, uint32_t(1)); })}; call(G.mix28_5625, undefined, t270471, uint32_t(3)); })))));
return made(SHAPE(2661), {({ const Value t270473 = w_109301; ({ const Value t270474[] = {t_109302}; invoke(t270473, NM(54), SITE(178790), t270474, uint32_t(1)); }); }), made(SHAPE(2721), {Value(1.0)}), listed({Value(function(w20354, "", 1, {u_109305, t_109302}, 2))})});
}
// at 169873
Value w20373(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109362 = c.fn->held_()[0]; const Value t0_109363 = c.fn->held_()[1]; const Value t1_109364 = c.fn->held_()[2]; const double a2_109360 = num(c.fn->held_()[3]);  Value t_109365 = c[0]; 
Value m3_109366 = ({ const Value t270654 = k_109362; ({ const Value t270655[] = {t_109365}; invoke(t270654, NM(54), SITE(178935), t270655, uint32_t(1)); }); });
return made(SHAPE(900), {listed({m3_109366}), (truthy(({ const Value t270657 = ({ const Value t270656[] = {t_109365, Value((num(t0_109363) - 0.5)), add(t1_109364, Value(2.6))}; call(G.on9_5629, undefined, t270656, uint32_t(3)); }); !truthy(t270657) ? t270657 : m3_109366; })) ? listed({Value(function(w20374, "", 1, {m3_109366, Value(a2_109360)}, 2))}) : Value(array()))});
}
// function 169934
Value w20391(const Call& c) { (void)c;     Value q2_109419 = c[0]; 
return listed({q2_109419, TX(4002), Value((-3.0)), Value(0.15)});
}
// touch2 171031
Value w20546(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109801 = c.fn->held_()[0];  Value id_109804 = c[0]; 
Value u_109805 = element(get(self, NM(1363), SITE(180482)), id_109804);
return Value((truthy(u_109805) ? (num(t_109801) - num(get(u_109805, NM(54), SITE(180483)))) : 99.0));
}
// bonnet 171249
Value w20579(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109940 = c[0]; Value V5_109941 = c[1]; Value G17_109942 = c[2]; Value rudy_109943 = c[3]; Value R5_109944 = c[4]; 
Value L3_109945 = get(get(get(self, NM(1072), SITE(180898)), NM(1183), SITE(180899)), NM(999), SITE(180900)); Value q2_109946 = ({ const Value t272678 = L3_109945; !truthy(t272678) ? t272678 : (truthy(get(G17_109942, NM(727), SITE(180903))) ? get(L3_109945, NM(677), SITE(180901)) : get(L3_109945, NM(1318), SITE(180902))); });
if ((!truthy(q2_109946) || less(lengthOf(q2_109946, SITE(180904)), Value(3.0), 0))) {
return undefined;
}
double w_109947 = ({ Value t272681 = element(({ const Value t272679 = q2_109946; ({ const Value t272680[] = {Value((-1.0))}; invoke(t272679, NM(54), SITE(180905), t272680, uint32_t(1)); }); }), 0.0); (num(t272681) - num(element(element(q2_109946, 0.0), 0.0))); }); Value m3_109948 = (truthy(R5_109944) ? get(get(self, NM(474), SITE(180906)), NM(826), SITE(180907)) : (truthy(rudy_109943) ? Value((num(get(get(get(get(self, NM(474), SITE(180908)), NM(54), SITE(180909)), NM(1529), SITE(180910)), NM(7), SITE(180911))) - 0.02)) : add(get(get(get(get(self, NM(474), SITE(180912)), NM(54), SITE(180913)), NM(793), SITE(180914)), NM(7), SITE(180915)), Value(0.1))));
(void)({ const Value t272682 = p_109940; ({ const Value t272683[] = {({ const Value t272684 = V5_109941; ({ const Value t272685[] = {m3_109948}; invoke(t272684, NM(114), SITE(180916), t272685, uint32_t(1)); }); }), ({ Value t272686 = get(V5_109941, NM(119), SITE(180917)); add(t272686, Value((0.05 * num(get(V5_109941, NM(164), SITE(180918)))))); }), Value(function(w20580, "", 1, {Value(w_109947), self}, 2))}; invoke(t272682, NM(54), SITE(180919), t272683, uint32_t(3)); }); });
return undefined;
}
// at15 171269
Value f20584(Value m3_109974, Value y_109975, Value f3_109976, Value p_109965, Value X_109968, Value B13_109971, Value k_109972) { 
return ({ const Value t272751 = p_109965; ({ const Value t272752[] = {({ const Value t272753[] = {m3_109974}; call(X_109968, undefined, t272753, uint32_t(1)); }), Value((num(B13_109971) - (num(y_109975) * num(k_109972)))), f3_109976}; invoke(t272751, NM(54), SITE(180992), t272752, uint32_t(3)); }); });
}
Value w20584(const Call& c) { (void)c; const Value p_109965 = c.fn->held_()[0]; const Value X_109968 = c.fn->held_()[1]; const Value B13_109971 = c.fn->held_()[2]; const Value k_109972 = c.fn->held_()[3]; return Value(f20584(c[0], c[1], c[2], p_109965, X_109968, B13_109971, k_109972)); }
// function 171619
Value w20659(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110142 = c[0]; 
(void)({ const Value t273224 = p2_110142; ({ const Value t273225[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t273224, NM(341), SITE(181423), t273225, uint32_t(3)); }); });
(void)({ const Value t273226 = p2_110142; ({ const Value t273227[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4209)}; invoke(t273226, NM(254), SITE(181424), t273227, uint32_t(2)); }); });
(void)({ const Value t273228 = p2_110142; ({ const Value t273229[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(535), Value(0.012)}; invoke(t273228, NM(196), SITE(181425), t273229, uint32_t(7)); }); });
(void)({ const Value t273230 = p2_110142; ({ const Value t273231[] = {TX(17008), TX(17009), G.INK15_5686, Value(0.008)}; invoke(t273230, NM(248), SITE(181426), t273231, uint32_t(4)); }); });
return undefined;
}
// cam 172832
Value w20840(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110755 = c[0]; 
return made(SHAPE(246), {Value((truthy(get(c2_110755, NM(479), SITE(182330))) ? 0.0 : ({ double t274659 = (1.1 * num(({ const Value t274657[] = {get(c2_110755, NM(153), SITE(182328)), Value(3.4), Value(G.STOP2_5783)}; call(G.st_5743, undefined, t274657, uint32_t(3)); }))); (t274659 * (1.0 - num(({ const Value t274658[] = {get(c2_110755, NM(153), SITE(182329)), Value((G.GO4_5785 + 0.4)), Value((G.OFF2_5786 - 0.4))}; call(G.st_5743, undefined, t274658, uint32_t(3)); })))); }))), Value(1.0)});
}
// label 173172
Value w20885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_110877 = ({ Value t275096; t275096 = ({ const Value t275097 = get(self, NM(2231), SITE(182657)); if (t275097.none()) goto L275095; ({ const Value t275098[] = {Value(function(w20886, "", 1, {self}, 2))}; invoke(t275097, NM(381), SITE(182658), t275098, uint32_t(1)); }); }); L275095: t275096; }); bool key7_110878 = ({ const bool t275103 = !!truthy(({ Value t275100; t275100 = get(({ const Value t275101 = get(self, NM(3636), SITE(182659)); const Value t275102 = get(t275101, NM(4127), SITE(182660)); if (t275102.none()) goto L275099; call(t275102, t275101, nullptr, uint32_t(0)); }), NM(469), SITE(182661)); L275099: t275100; })); set(self, NM(469), Value(t275103), SITE(182662)); t275103; });
for (Keys t275104(get(self, NM(4115), SITE(182663))); t275104.next();) { Value id_110880 = t275104.now();
{
(void)({ const Value t275105 = element(get(self, NM(4115), SITE(182664)), id_110880); ({ const Value t275106[] = {TX(4927), Value(toStr(Value(equal(id_110880, get(self, NM(132), SITE(182665))))))}; invoke(t275105, NM(81), SITE(182666), t275106, uint32_t(2)); }); });
(void)({ const Value t275107 = get(element(get(self, NM(4115), SITE(182667)), id_110880), NM(18), SITE(182668)); ({ const Value t275108[] = {TX(2490), Value(equal(id_110880, ({ const Value t275109 = get(self, NM(132), SITE(182669)); truthy(t275109) ? t275109 : get(self, NM(1311), SITE(182670)); })))}; invoke(t275107, NM(19), SITE(182671), t275108, uint32_t(2)); }); });
}
}
(void)({ const Value t275110 = get(get(self, NM(113), SITE(182672)), NM(18), SITE(182673)); ({ const Value t275111[] = {TX(17254), Value(!!truthy(get(self, NM(132), SITE(182674))))}; invoke(t275110, NM(19), SITE(182675), t275111, uint32_t(2)); }); });
(void)({ const Value t275112 = get(get(self, NM(113), SITE(182676)), NM(18), SITE(182677)); ({ const Value t275113[] = {TX(16989), Value(((!!truthy(get(self, NM(132), SITE(182678))) && !truthy(get(self, NM(553), SITE(182679)))) && ({ Value t275115 = get(self, NM(153), SITE(182680)); less(t275115, ({ Value t275114 = G.END_5805; element(t275114, get(self, NM(132), SITE(182681))); }), 0); })))}; invoke(t275112, NM(19), SITE(182682), t275113, uint32_t(2)); }); });
(void)({ Value t275123 = get(self, NM(2166), SITE(182687)); ({ const Value t275122 = (truthy(s2_110877) ? glue({TX(17255), ({ const Value t275121 = ({ Value t275117; t275117 = ({ const Value t275118 = get(self, NM(3636), SITE(182683)); const Value t275119 = get(t275118, NM(261), SITE(182684)); if (t275119.none()) goto L275116; ({ const Value t275120[] = {get(s2_110877, NM(39), SITE(182685))}; call(t275119, t275118, t275120, uint32_t(1)); }); }); L275116: t275117; }); !t275121.none() ? t275121 : get(s2_110877, NM(39), SITE(182686)); }), TX(17256), (key7_110878 ? TX(17257) : TX(17258)), TX(17259)}) : glue({TX(17260), (key7_110878 ? TX(17257) : TX(17258)), TX(17261)})); set(t275123, NM(83), t275122, SITE(182688)); t275122; }); });
return undefined;
}
// draw 173484
Value w20909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275579 = self; needObject(t275579); Value x_111033 = get(t275579, NM(7), SITE(183150)); Value w_111034 = get(t275579, NM(4), SITE(183151)); Value h4_111035 = get(t275579, NM(203), SITE(183152)); Value L3_111036 = get(t275579, NM(192), SITE(183153)); Value pd_111037 = get(t275579, NM(3901), SITE(183154)); Value C6_111038 = get(self, NM(1380), SITE(183155)); Value P15_111039 = get(L3_111036, NM(2749), SITE(183156)); Value V5_111040 = made(SHAPE(1990), {({ double t275581 = ({ Value t275580 = get(P15_111039, NM(7), SITE(183157)); (num(t275580) * num(get(C6_111038, NM(78), SITE(183158)))); }); add(Value(t275581), get(C6_111038, NM(7), SITE(183159))); }), ({ double t275583 = ({ Value t275582 = get(P15_111039, NM(8), SITE(183160)); (num(t275582) * num(get(C6_111038, NM(78), SITE(183161)))); }); add(Value(t275583), get(C6_111038, NM(8), SITE(183162))); }), Value(({ Value t275584 = get(P15_111039, NM(4), SITE(183163)); (num(t275584) * num(get(C6_111038, NM(78), SITE(183164)))); })), Value(({ Value t275585 = get(P15_111039, NM(203), SITE(183165)); (num(t275585) * num(get(C6_111038, NM(78), SITE(183166)))); }))});
(void)({ const Value t275586 = x_111033; ({ const Value t275587[] = {pd_111037, Value(0.0), Value(0.0), pd_111037, Value(0.0), Value(0.0)}; invoke(t275586, NM(568), SITE(183167), t275587, uint32_t(6)); }); });
(void)({ const double t275588 = 1.0; set(x_111033, NM(30), Value(t275588), SITE(183168)); t275588; });
(void)({ const Value t275589 = TX(110); set(x_111033, NM(238), t275589, SITE(183169)); t275589; });
(void)({ const Value t275590 = TX(17286); set(x_111033, NM(27), t275590, SITE(183170)); t275590; });
(void)({ const Value t275591 = x_111033; ({ const Value t275592[] = {Value(0.0), Value(0.0), w_111034, h4_111035}; invoke(t275591, NM(46), SITE(183171), t275592, uint32_t(4)); }); });
(void)({ const Value t275593 = V5_111040; set(self, NM(561), t275593, SITE(183172)); t275593; });
(void)({ const Value t275594 = x_111033; invoke(t275594, NM(35), SITE(183173), nullptr, uint32_t(0)); });
(void)({ const Value t275595 = x_111033; invoke(t275595, NM(180), SITE(183174), nullptr, uint32_t(0)); });
(void)({ const Value t275596 = x_111033; ({ const Value t275597[] = {Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183175))}; invoke(t275596, NM(245), SITE(183176), t275597, uint32_t(4)); }); });
(void)({ const Value t275598 = x_111033; invoke(t275598, NM(317), SITE(183177), nullptr, uint32_t(0)); });
(void)({ const Value t275599 = x_111033; invoke(t275599, NM(180), SITE(183178), nullptr, uint32_t(0)); });
(void)({ const Value t275600 = x_111033; ({ const Value t275601[] = {get(V5_111040, NM(7), SITE(183179)), get(V5_111040, NM(8), SITE(183180)), get(V5_111040, NM(4), SITE(183181)), get(V5_111040, NM(203), SITE(183182))}; invoke(t275600, NM(245), SITE(183183), t275601, uint32_t(4)); }); });
(void)({ const Value t275602 = x_111033; invoke(t275602, NM(317), SITE(183184), nullptr, uint32_t(0)); });
Value s2_111041 = get(self, NM(709), SITE(183185));
if (truthy(({ const bool t275603 = less(get(s2_111041, NM(750), SITE(183186)), Value(0.5), 0); !t275603 ? Value(t275603) : get(s2_111041, NM(87), SITE(183187)); }))) {
(void)({ const Value t275604 = self; ({ const Value t275605[] = {get(s2_111041, NM(87), SITE(183188)), V5_111040, ({ const Value t275606 = get(s2_111041, NM(4126), SITE(183189)); !t275606.none() ? t275606 : Value(0.0); })}; invoke(t275604, NM(1317), SITE(183190), t275605, uint32_t(3)); }); });
} else {
(void)({ const Value t275607 = self; ({ const Value t275608[] = {get(s2_111041, NM(1071), SITE(183191)), V5_111040, (({ Value t275609 = get(s2_111041, NM(1071), SITE(183193)); equal(t275609, get(self, NM(132), SITE(183194))); }) ? get(self, NM(153), SITE(183192)) : Value(0.0))}; invoke(t275607, NM(1317), SITE(183195), t275608, uint32_t(3)); }); });
}
if (less(get(s2_111041, NM(750), SITE(183196)), Value(1.0), 0)) {
(void)({ const Value t275610 = self; ({ const Value t275611[] = {get(s2_111041, NM(750), SITE(183197)), V5_111040}; invoke(t275610, NM(984), SITE(183198), t275611, uint32_t(2)); }); });
}
(void)({ const Value t275612 = self; ({ const Value t275613[] = {V5_111040}; invoke(t275612, NM(296), SITE(183199), t275613, uint32_t(1)); }); });
(void)({ const Value t275614 = x_111033; invoke(t275614, NM(40), SITE(183200), nullptr, uint32_t(0)); });
(void)({ const Value t275615 = x_111033; invoke(t275615, NM(35), SITE(183201), nullptr, uint32_t(0)); });
(void)({ const Value t275616 = x_111033; invoke(t275616, NM(180), SITE(183202), nullptr, uint32_t(0)); });
(void)({ const Value t275617 = x_111033; ({ const Value t275618[] = {Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183203))}; invoke(t275617, NM(245), SITE(183204), t275618, uint32_t(4)); }); });
(void)({ const Value t275619 = x_111033; invoke(t275619, NM(317), SITE(183205), nullptr, uint32_t(0)); });
(void)({ const Value t275620 = x_111033; ({ const Value t275621[] = {get(C6_111038, NM(7), SITE(183206)), get(C6_111038, NM(8), SITE(183207))}; invoke(t275620, NM(201), SITE(183208), t275621, uint32_t(2)); }); });
(void)({ const Value t275622 = x_111033; ({ const Value t275623[] = {get(C6_111038, NM(78), SITE(183209)), get(C6_111038, NM(78), SITE(183210))}; invoke(t275622, NM(176), SITE(183211), t275623, uint32_t(2)); }); });
(void)({ const Value t275624 = x_111033; ({ const Value t275625[] = {get(({ const Value t275626 = self; ({ const Value t275627[] = {TX(1409)}; invoke(t275626, NM(4131), SITE(183212), t275627, uint32_t(1)); }); }), NM(160), SITE(183213)), Value(0.0), Value(0.0), w_111034, get(L3_111036, NM(562), SITE(183214))}; invoke(t275624, NM(47), SITE(183215), t275625, uint32_t(5)); }); });
(void)({ const Value t275628 = self; invoke(t275628, NM(3207), SITE(183216), nullptr, uint32_t(0)); });
(void)({ const Value t275629 = self; invoke(t275629, NM(2077), SITE(183217), nullptr, uint32_t(0)); });
(void)({ const Value t275630 = self; invoke(t275630, NM(4132), SITE(183218), nullptr, uint32_t(0)); });
(void)({ const Value t275631 = x_111033; invoke(t275631, NM(40), SITE(183219), nullptr, uint32_t(0)); });
(void)({ const Value t275632 = x_111033; ({ const Value t275633[] = {get(({ const Value t275634 = self; ({ const Value t275635[] = {TX(985)}; invoke(t275634, NM(4131), SITE(183220), t275635, uint32_t(1)); }); }), NM(160), SITE(183221)), Value(0.0), Value((num(get(L3_111036, NM(562), SITE(183222))) - 2.0)), w_111034, Value(((num(h4_111035) - num(get(L3_111036, NM(562), SITE(183223)))) + 2.0))}; invoke(t275632, NM(47), SITE(183224), t275633, uint32_t(5)); }); });
(void)({ const Value t275636 = self; invoke(t275636, NM(2247), SITE(183225), nullptr, uint32_t(0)); });
(void)({ const Value t275637 = self; invoke(t275637, NM(1399), SITE(183226), nullptr, uint32_t(0)); });
(void)({ const Value t275638 = self; invoke(t275638, NM(287), SITE(183227), nullptr, uint32_t(0)); });
return undefined;
}
// function 173837
Value w20958(const Call& c) { Globals& G = *now_; (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double mouth2_111272 = num(c.fn->held_()[2]);  Value p2_111302 = c[0]; 
(void)({ const Value t276209 = p2_111302; ({ const Value t276210[] = {listed({listed({Value(((-w_111268) / 2.0)), Value((h4_111269 / 2.0))}), listed({Value((w_111268 / 2.0)), Value((h4_111269 / 2.0))}), listed({Value(((w_111268 / 2.0) - 0.012)), Value((((h4_111269 / 2.0) - 0.02) + (0.055 * mouth2_111272)))}), listed({Value((((-w_111268) / 2.0) + 0.012)), Value((((h4_111269 / 2.0) - 0.02) + (0.055 * mouth2_111272)))})}), ((mouth2_111272 > 0.4) ? TX(17348) : TX(17349)), Value(1.0), Value(0.0011)}; invoke(t276209, NM(254), SITE(183653), t276210, uint32_t(4)); }); });
(void)({ const Value t276211 = p2_111302; ({ const Value t276212[] = {listed({listed({Value((((-w_111268) / 2.0) + 0.01)), Value((((-h4_111269) / 2.0) + 0.02))}), listed({Value((((-w_111268) / 2.0) + 0.034)), Value((((-h4_111269) / 2.0) + 0.004))})}), TX(17350), Value(0.0012)}; invoke(t276211, NM(204), SITE(183654), t276212, uint32_t(3)); }); });
(void)({ const Value t276213 = p2_111302; ({ const Value t276214[] = {listed({listed({Value(((w_111268 / 2.0) - 0.03)), Value(((h4_111269 / 2.0) - 0.03))}), listed({Value(((w_111268 / 2.0) - 0.008)), Value(((h4_111269 / 2.0) - 0.05))})}), TX(17351), Value(0.0012)}; invoke(t276213, NM(204), SITE(183655), t276214, uint32_t(3)); }); });
(void)({ const Value t276215 = p2_111302; ({ const Value t276216[] = {listed({listed({Value((((-w_111268) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_111268 / 2.0) - 0.004)), Value((-0.016))})}), TX(17352), Value(0.003)}; invoke(t276215, NM(204), SITE(183656), t276216, uint32_t(3)); }); });
(void)({ const Value t276217 = p2_111302; ({ const Value t276218[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17353), Value(0.0016)}; invoke(t276217, NM(247), SITE(183657), t276218, uint32_t(7)); }); });
(void)({ const Value t276219[] = {p2_111302, TX(4156), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17354), Value(0.0021)}; call(G.hand3_5816, undefined, t276219, uint32_t(7)); });
return undefined;
}
// stacks 174311
Value w21027(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111532 = c[0]; Value q2_111533 = c[1]; 
double many4_111534 = Jmin(3.0, std::floor((num(get(q2_111533, NM(2354), SITE(184089))) / 10.0))); double few2_111535 = Jmod(num(get(q2_111533, NM(2354), SITE(184090))), 10.0);
{ double i_111536 = 0.0;
for (; (i_111536 < many4_111534); (i_111536 = (i_111536 + 1.0))) {
{
if (!truthy(i_111536)) {
(void)({ const Value t276790 = p_111532; ({ const Value t276791[] = {Value(0.295), Value(0.0), Value(function(w21028, "", 1, {}, 2))}; invoke(t276790, NM(458), SITE(184091), t276791, uint32_t(3)); }); });
}
(void)({ const Value t276792 = self; ({ const Value t276793[] = {p_111532, Value((0.295 + ((num(({ const Value t276794[] = {Value(4.0), Value(i_111536)}; call(G.hash_260, undefined, t276794, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111536 * 0.07))}; invoke(t276792, NM(1082), SITE(184092), t276793, uint32_t(3)); }); });
}
} }
for (Walk t276795(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_111535 - 5.0)))}), listed({Value((0.53 - ((few2_111535 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_111535))})})); t276795.next();) { const Value t276796 = listOf(t276795.now()); Value a2_111538 = element(t276796, 0.0); Value f3_111539 = element(t276796, 1.0); Value n3_111540 = element(t276796, 2.0);
{
if (truthy(n3_111540)) {
(void)({ const Value t276797 = p_111532; ({ const Value t276798[] = {a2_111538, Value(0.0), Value(function(w21029, "", 1, {}, 2))}; invoke(t276797, NM(458), SITE(184093), t276798, uint32_t(3)); }); });
}
{ double i_111542 = 0.0;
for (; less(Value(i_111542), n3_111540, 0); (i_111542 = (i_111542 + 1.0))) {
(void)({ const Value t276800 = self; ({ const Value t276801[] = {p_111532, add(a2_111538, Value(((num(({ const Value t276802[] = {Value(3.0), add(Value(i_111542), f3_111539)}; call(G.hash_260, undefined, t276802, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_111542 * 0.021)), add(Value(i_111542), f3_111539)}; invoke(t276800, NM(169), SITE(184094), t276801, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 174894
Value w21105(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111916 = c[0]; 
(void)({ const Value t277629 = p2_111916; ({ const Value t277630[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t277631 = p2_111916; ({ const Value t277632[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(1723)}), listed({Value(0.4), TX(1747)}), listed({Value(1.0), TX(7129)})}; invoke(t277631, NM(266), SITE(184578), t277632, uint32_t(7)); }); }), G.INK21_5868, Value(0.03)}; invoke(t277629, NM(158), SITE(184579), t277630, uint32_t(7)); }); });
(void)({ const Value t277633 = p2_111916; ({ const Value t277634[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(16846), G.INK21_5868, Value(0.01)}; invoke(t277633, NM(158), SITE(184580), t277634, uint32_t(7)); }); });
(void)({ const Value t277635 = p2_111916; ({ const Value t277636[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(1783)}; invoke(t277635, NM(158), SITE(184581), t277636, uint32_t(5)); }); });
(void)({ const Value t277637 = p2_111916; ({ const Value t277638[] = {Value(0.15), Value(0.42), Value(0.02), TX(17506), Value(0.0)}; invoke(t277637, NM(143), SITE(184582), t277638, uint32_t(5)); }); });
(void)({ const Value t277639 = p2_111916; ({ const Value t277640[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(7230), Value(0.0)}; invoke(t277639, NM(158), SITE(184583), t277640, uint32_t(6)); }); });
return undefined;
}
// till 174907
Value w21107(const Call& c) { (void)c;     Value p_111921 = c[0]; Value a2_111922 = c[1]; 
return ({ const Value t277652 = p_111921; ({ const Value t277653[] = {a2_111922, Value(0.99), Value(function(w21108, "", 1, {}, 2))}; invoke(t277652, NM(458), SITE(184589), t277653, uint32_t(3)); }); });
}
// function 175186
Value w21143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112050 = c[0]; 
return ({ const Value t278033[] = {p3_112050, Value(0.0), Value(0.0), Value(function(w21144, "", 0, {}, 2))}; call(G.px2_5750, undefined, t278033, uint32_t(4)); });
}
// function 175302
Value w21168(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112102 = c[0]; 
return ({ const Value t278132 = p3_112102; ({ const Value t278133[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17585), G.INK21_5868, Value(0.004), Value(0.008)}; invoke(t278132, NM(158), SITE(184788), t278133, uint32_t(8)); }); });
}
// ptip 175326
Value w21173(const Call& c) { (void)c;     Value q2_112117 = c[0]; 
return made(SHAPE(2817), {Value(5.0), Value((-0.66)), Value(8.0), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(0.3), TX(4572), Value((-4.0)), Value(0.7)}), listed({Value(2.6), TX(4470), Value((-5.0)), Value(0.6)}), listed({Value(4.6), TX(4470), Value((-6.0)), Value(0.4)}), listed({Value(5.4), TX(1283), Value((-12.0)), Value(0.4)})}), Value(function(w21174, "back", 3, {}, 2)), Value(function(w21175, "live", 2, {}, 2))});
}
// car3 175558
Value f21208(Value q2_112204, Value p_112205, double a2_112207) { Globals& G = *now_; 
return ({ const Value t278419 = get(q2_112204, NM(1798), SITE(184914)); truthy(t278419) ? t278419 : ({ const Value t278418[] = {p_112205, get(q2_112204, NM(994), SITE(184915)), Value(a2_112207)}; call(G.auto_5882, undefined, t278418, uint32_t(3)); }); });
}
// function 175638
Value w21219(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112247 = c[0]; 
(void)({ const Value t278525 = p2_112247; ({ const Value t278526[] = {Value(0.0), Value(0.0), Value(1.15), Value(0.72), TX(7175), G.INK21_5868, Value(0.01)}; invoke(t278525, NM(158), SITE(184950), t278526, uint32_t(7)); }); });
{ Box* i_112248 = box(Value(0.0));
for (bool t278527 = false;; t278527 = true) { if (t278527) { i_112248 = box(i_112248->v); (i_112248->v = Value((num(i_112248->v) + 1.0)));
 } if (!less(i_112248->v, Value(7.0), 0)) break;
(void)({ const Value t278528 = p2_112247; ({ const Value t278529[] = {Value((0.12 + (num(i_112248->v) * 0.15))), Value(0.16), Value(function(w21220, "", 1, {Value(reinterpret_cast<uint64_t>(i_112248), 0)}, 2)), Value(0.0)}; invoke(t278528, NM(458), SITE(184951), t278529, uint32_t(4)); }); });
} }
return undefined;
}
// function 175656
Value w21224(const Call& c) { Globals& G = *now_; (void)c;   const Value u_112253 = c.fn->held_()[0];  Value p2_112256 = c[0]; 
(void)({ const Value t278548 = p2_112256; ({ const Value t278549[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t278548, NM(341), SITE(184957), t278549, uint32_t(3)); }); });
(void)({ const Value t278550[] = {p2_112256, Value(3.0)}; call(G.lying_1773, undefined, t278550, uint32_t(2)); });
(void)({ const Value t278551 = p2_112256; ({ const Value t278552[] = {Value(0.72), Value(0.0), Value(function(w21225, "", 1, {}, 2))}; invoke(t278551, NM(458), SITE(184958), t278552, uint32_t(3)); }); });
if (less(u_112253, Value(1.0), 0)) {
(void)({ const Value t278553 = p2_112256; ({ const Value t278554[] = {Value(1.0), Value(function(w21226, "", 0, {}, 2))}; invoke(t278553, NM(1126), SITE(184959), t278554, uint32_t(2)); }); });
}
Value a2_112257 = ({ const Value t278555[] = {Value((-0.4)), Value(0.6), u_112253}; call(G.mix38_5870, undefined, t278555, uint32_t(3)); });
(void)({ const Value t278556 = p2_112256; ({ const Value t278557[] = {glue({TX(260), a2_112257, TX(4501), add(a2_112257, Value(0.03)), TX(231), ({ const Value t278558[] = {Value(0.64), Value(0.6), u_112253}; call(G.mix38_5870, undefined, t278558, uint32_t(3)); }), TX(231), add(a2_112257, ({ const Value t278559[] = {Value(0.35), Value(0.22), u_112253}; call(G.mix38_5870, undefined, t278559, uint32_t(3)); })), TX(17632), ({ const Value t278560[] = {Value(0.75), Value(1.0), u_112253}; call(G.mix38_5870, undefined, t278560, uint32_t(3)); }), TX(17633), ({ const Value t278561[] = {Value(1.1), Value(1.2), u_112253}; call(G.mix38_5870, undefined, t278561, uint32_t(3)); }), TX(231), ({ const Value t278562[] = {Value(0.68), Value(0.74), u_112253}; call(G.mix38_5870, undefined, t278562, uint32_t(3)); }), TX(231), ({ const Value t278563[] = {Value(1.12), Value(1.52), u_112253}; call(G.mix38_5870, undefined, t278563, uint32_t(3)); }), TX(231), ({ const Value t278564[] = {Value(0.4), Value(0.86), u_112253}; call(G.mix38_5870, undefined, t278564, uint32_t(3)); }), TX(1973), ({ const Value t278565[] = {Value(1.14), Value(1.5), u_112253}; call(G.mix38_5870, undefined, t278565, uint32_t(3)); }), TX(231), ({ const Value t278566[] = {Value(0.2), Value(0.7), u_112253}; call(G.mix38_5870, undefined, t278566, uint32_t(3)); }), TX(17634), ({ const Value t278567[] = {Value(0.1), Value(0.4), u_112253}; call(G.mix38_5870, undefined, t278567, uint32_t(3)); }), TX(17635), ({ const Value t278568[] = {Value(0.7), Value(0.9), u_112253}; call(G.mix38_5870, undefined, t278568, uint32_t(3)); }), TX(4501), ({ const Value t278569[] = {Value(0.4), Value(0.8), u_112253}; call(G.mix38_5870, undefined, t278569, uint32_t(3)); }), TX(1802), ({ const Value t278570[] = {Value(0.2), Value(0.72), u_112253}; call(G.mix38_5870, undefined, t278570, uint32_t(3)); }), TX(4501), ({ const Value t278571[] = {Value((-0.1)), Value(0.66), u_112253}; call(G.mix38_5870, undefined, t278571, uint32_t(3)); }), TX(17636), a2_112257, TX(17637)}), TX(17638), G.INK21_5868, Value(0.02)}; invoke(t278556, NM(248), SITE(184960), t278557, uint32_t(4)); }); });
for (Walk t278572(listed({Value(0.8), Value(0.95), Value(1.05)})); t278572.next();) { Value b_112259 = t278572.now();
(void)({ const Value t278573 = p2_112256; ({ const Value t278574[] = {listed({listed({b_112259, Value(0.08)}), listed({Value((num(b_112259) - 0.03)), Value(0.5)})}), TX(17639), Value(0.015)}; invoke(t278573, NM(204), SITE(184961), t278574, uint32_t(3)); }); });
}
return undefined;
}
// function 175845
Value w21257(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_112337 = c.fn->held_()[0];  Value p2_112338 = c[0]; 
return ({ const Value t278835[] = {p2_112338, made(SHAPE(921), {c2_112337})}; call(G.mug_1800, undefined, t278835, uint32_t(2)); });
}
// hills4 176464
Value w21325(const Call& c) { (void)c;     Value p_112540 = c[0]; Value w_112541 = c[1]; Value y_112542 = c[2]; Value t279332 = c[3]; if (t279332.undef()) t279332 = TX(17762); Value c1_112543 = t279332; Value t279333 = c[4]; if (t279333.undef()) t279333 = TX(17763); Value c2_112544 = t279333; 

(void)f21326(9.0, 0.62, c1_112543, 3.0, y_112542, w_112541, p_112540);
(void)f21326(22.0, 0.3, c2_112544, 4.0, y_112542, w_112541, p_112540);
return undefined;
}
// live 176654
Value w21359(const Call& c) { Globals& G = *now_; (void)c;   const Value stop2_112704 = c.fn->held_()[0]; const Value morning_112705 = c.fn->held_()[1];  Value p_112716 = c[0]; Value t_112717 = c[1]; Value q2_112718 = c[2]; 
(void)({ const Value t279672[] = {p_112716, Value(2.42), Value(1.86), Value(0.235), Value((truthy(stop2_112704) ? 3.0 : 9.0)), Value((truthy(stop2_112704) ? 41.0 : 47.0)), made(SHAPE(2850), {TX(17508), (truthy(stop2_112704) ? Value(12.0) : add(Value(8.0), t_112717))})}; call(G.clockface_5942, undefined, t279672, uint32_t(7)); });
if (!truthy(morning_112705)) {
{
(void)({ const Value t279673 = p_112716; ({ const Value t279674[] = {listed({listed({Value(2.05), Value(5.0)}), listed({Value(2.05), Value(2.5)})}), TX(5669), Value(0.015)}; invoke(t279673, NM(204), SITE(185492), t279674, uint32_t(3)); }); });
(void)({ const Value t279675 = p_112716; ({ const Value t279676[] = {listed({listed({Value(1.8), Value(2.36)}), listed({Value(2.3), Value(2.36)}), listed({Value(2.16), Value(2.54)}), listed({Value(1.94), Value(2.54)})}), TX(17070)}; invoke(t279675, NM(254), SITE(185493), t279676, uint32_t(2)); }); });
}
}
if (truthy(stop2_112704)) {
{
(void)({ const Value t279677 = p_112716; ({ const Value t279678[] = {Value(2.72), Value(0.74), Value(function(w21360, "", 1, {}, 2))}; invoke(t279677, NM(458), SITE(185494), t279678, uint32_t(3)); }); });
(void)({ const Value t279679 = p_112716; ({ const Value t279680[] = {Value(1.4), Value(0.74), Value(function(w21361, "", 1, {}, 2))}; invoke(t279679, NM(458), SITE(185495), t279680, uint32_t(3)); }); });
(void)({ const Value t279681[] = {p_112716, t_112717, Value(1.4), Value(0.86)}; call(G.steam3_5886, undefined, t279681, uint32_t(4)); });
}
}
return undefined;
}
// live 177262
Value w21466(const Call& c) { Globals& G = *now_; (void)c;     Value p_112962 = c[0]; Value t_112963 = c[1]; Value q2_112964 = c[2]; 
double a2_112965 = (2.2 - (0.9 * num(({ const Value t280525[] = {Value((num(t_112963) - num(({ const Value t280526 = get(q2_112964, NM(2181), SITE(185885)); !t280526.none() ? t280526 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5825, undefined, t280525, uint32_t(3)); }))));
(void)({ const Value t280527[] = {p_112962, made(SHAPE(1087), {Value(13.0), Value(1.0)}), Value(a2_112965), Value(1.0), made(SHAPE(2877), {Value(false)})}; call(G.auto_5882, undefined, t280527, uint32_t(5)); });
(void)({ const Value t280528 = q2_112964; ({ const Value t280529[] = {p_112962, t_112963, TX(2528), Value((a2_112965 - 0.22)), made(SHAPE(2878), {Value(1.0), Value(1.0), TX(1197), TX(1342), Value(0.0), (truthy(({ const Value t280530 = q2_112964; ({ const Value t280531[] = {TX(2528), t_112963}; invoke(t280530, NM(2357), SITE(185886), t280531, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1478), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t280528, NM(2055), SITE(185887), t280529, uint32_t(6)); }); });
return undefined;
}
// live 177601
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value p_113102 = c[0]; Value t_113103 = c[1]; Value q2_113104 = c[2]; 
if (truthy(get(q2_113104, NM(994), SITE(186070)))) {
(void)({ const Value t280969[] = {p_113102, get(q2_113104, NM(994), SITE(186071)), Value(5.2), Value(1.0), made(SHAPE(874), {Value(1.0)})}; call(G.auto_5882, undefined, t280969, uint32_t(5)); });
}
(void)({ const Value t280970 = q2_113104; ({ const Value t280971[] = {p_113102, t_113103, TX(3639), Value(2.4), made(SHAPE(578), {TX(1273)})}; invoke(t280970, NM(2055), SITE(186072), t280971, uint32_t(5)); }); });
double y_113105 = (2.1 + (0.1 * num(({ const Value t280972[] = {Value((num(t_113103) * 0.5))}; call(G.sin11_5926, undefined, t280972, uint32_t(1)); }))));
(void)({ const Value t280973 = p_113102; ({ const Value t280974[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_113105 + 0.2))})}), TX(4547), Value(0.015)}; invoke(t280973, NM(204), SITE(186073), t280974, uint32_t(3)); }); });
(void)({ const Value t280975 = p_113102; ({ const Value t280976[] = {Value(4.78), Value(y_113105), Value(0.24), Value(0.2), TX(4142)}; invoke(t280975, NM(158), SITE(186074), t280976, uint32_t(5)); }); });
return undefined;
}
// function 177839
Value w21564(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_113232 = c.fn->held_()[0];  Value p_113233 = c[0]; Value w_113234 = c[1]; Value h4_113235 = c[2]; 
(void)({ const Value t281243[] = {p_113233, w_113234, h4_113235, ({ Obj* t281244 = object(3); t281244->put(NM(8), Value(0.3)); t281244->put(NM(164), Value(0.34)); copyInto(t281244, (equal(get(q2_113232, NM(1063), SITE(186204)), TX(3029)) ? made(SHAPE(2908), {listed({TX(18068), TX(18069)}), TX(18070)}) : made(SHAPE(2909), {listed({TX(18071), TX(18072)}), listed({TX(18073), TX(18074)}), TX(18075), TX(18076), TX(18077), listed({Value(0.86), Value(0.1)})}))); Value{t281244}; })}; call(G.FAR13_5974, undefined, t281243, uint32_t(4)); });
return undefined;
}
// function 178367
Value w21674(const Call& c) { (void)c;     Value p_113586 = c[0]; Value t_113587 = c[1]; Value q3_113588 = c[2]; 
return ({ const Value t282129 = p_113586; ({ const Value t282130[] = {Value(0.9), Value((num(get(q3_113588, NM(221), SITE(186623))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_113588, NM(1063), SITE(186624)), TX(2940)) ? 0.06 : 0.35))}; invoke(t282129, NM(240), SITE(186625), t282130, uint32_t(5)); }); });
}
// function 178417
Value w21687(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_113620 = c.fn->held_()[0]; const Value a2_113621 = c.fn->held_()[1]; const Value o_113622 = c.fn->held_()[2];  Value p2_113623 = c[0]; 
return ({ const Value t282206[] = {p2_113623, Value(0.0), who3_113620, ({ Obj* t282207 = object(6); copyInto(t282207, ({ const Value t282208[] = {who3_113620}; call(G.LOOK7_5930, undefined, t282208, uint32_t(1)); })); t282207->put(NM(144), TX(69)); t282207->put(NM(153), Value((num(a2_113621) * 7.0))); t282207->put(NM(145), Value((less(a2_113621, Value(1.05), 0) ? 1.0 : (-1.0)))); t282207->put(NM(341), Value(0.0)); copyInto(t282207, o_113622); Value{t282207}; })}; call(G.man2_5878, undefined, t282206, uint32_t(4)); });
}
// since 178649
Value w21735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_113760 = c[0]; 
return Value((truthy(element(get(self, NM(4142), SITE(186858)), who3_113760)) ? (truthy(get(self, NM(553), SITE(186857))) ? 99.0 : ({ Value t282545 = get(self, NM(153), SITE(186855)); (num(t282545) - num(element(get(self, NM(486), SITE(186856)), who3_113760))); })) : (-1.0)));
}
// act 178672
Value w21741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_113767 = c[0]; Value t_113768 = c[1]; Value who3_113769 = c[2]; Value a2_113770 = c[3]; Value t282557 = c[4]; if (t282557.undef()) t282557 = Value(object()); Value o_113771 = t282557; Value t282558 = c[5]; if (t282558.undef()) t282558 = Value(0.0); Value y_113772 = t282558; 
if ((!truthy(get(o_113771, NM(1743), SITE(186871))) && !truthy(({ const Value t282559 = self; ({ const Value t282560[] = {who3_113769}; invoke(t282559, NM(58), SITE(186872), t282560, uint32_t(1)); }); })))) {
return null;
}
Value on13_113773 = ({ const Value t282561 = self; ({ const Value t282562[] = {who3_113769, t_113768}; invoke(t282561, NM(2357), SITE(186873), t282562, uint32_t(2)); }); });
Value x_113774 = a2_113770; Value go4_113775 = Value(object());
if (truthy(({ const bool t282568 = ({ Value t282563 = get(o_113771, NM(1678), SITE(186874)); !equal(t282563, ({ 0.0; undefined; })); }); !t282568 ? Value(t282568) : ({ Value t282565; t282565 = ({ const Value t282566 = get(self, NM(151), SITE(186875)); if (t282566.none()) goto L282564; ({ const Value t282567[] = {who3_113769}; invoke(t282566, NM(58), SITE(186876), t282567, uint32_t(1)); }); }); L282564: t282565; }); }))) {
} else {
if ((({ Value t282569 = get(o_113771, NM(1678), SITE(186877)); !equal(t282569, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(1730), SITE(186878))))) {
{
Value f3_113780 = element(get(self, NM(486), SITE(186879)), who3_113769);
if (equal(f3_113780, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(553), SITE(186880)))) {
{
Value u_113781 = ({ const Value t282570[] = {Value(((num(t_113768) - num(f3_113780)) / 2.2))}; call(G.clamp53_5924, undefined, t282570, uint32_t(1)); }); double v_113782 = (1.0 - Jpow((1.0 - num(u_113781)), 2.0));
(void)(x_113774 = ({ const Value t282571[] = {get(o_113771, NM(1678), SITE(186881)), a2_113770, Value(v_113782)}; call(G.mix39_5925, undefined, t282571, uint32_t(3)); }));
if ((less(u_113781, Value(1.0), 0) && !truthy(get(o_113771, NM(718), SITE(186882))))) {
(void)(go4_113775 = made(SHAPE(2942), {Value(({ double t282572 = (num(x_113774) * 4.8); (t282572 * Jsign((num(a2_113770) - num(get(o_113771, NM(1678), SITE(186883)))))); })), Value((truthy(get(o_113771, NM(58), SITE(186884))) ? 1.0 : 0.0)), Value(Jsign((num(a2_113770) - num(get(o_113771, NM(1678), SITE(186885))))))}));
}
}
}
}
} else {
if (({ Value t282573 = get(o_113771, NM(1678), SITE(186886)); !equal(t282573, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_113776 = ({ Value t282575; t282575 = ({ const Value t282576 = get(self, NM(4142), SITE(186887)); if (t282576.none()) goto L282574; element(t282576, who3_113769); }); L282574: t282575; }); Value own9_113777 = element(G.DOES_5986, does_113776); Value pose3_113778 = (truthy(does_113776) ? ({ const Value t282580 = ({ Value t282578; t282578 = ({ const Value t282579 = own9_113777; if (t282579.none()) goto L282577; get(t282579, NM(144), SITE(186888)); }); L282577: t282578; }); truthy(t282580) ? t282580 : does_113776; }) : (truthy(on13_113773) ? ({ const Value t282583 = ({ const Value t282582 = get(o_113771, NM(1108), SITE(186889)); truthy(t282582) ? t282582 : ({ Value t282581 = G.SAY6_5985; element(t282581, get(o_113771, NM(144), SITE(186890))); }); }); truthy(t282583) ? t282583 : (truthy(get(o_113771, NM(718), SITE(186891))) ? TX(1342) : TX(67)); }) : get(o_113771, NM(144), SITE(186892)))); Value q2_113779 = ({ Obj* t282584 = object(7); copyInto(t282584, ({ const Value t282585[] = {who3_113769}; call(G.LOOK7_5930, undefined, t282585, uint32_t(1)); })); copyInto(t282584, o_113771); copyInto(t282584, (truthy(get(o_113771, NM(599), SITE(186893))) ? made(SHAPE(2943), {Value(0.0), TX(18275), Value(0.0)}) : Value(0.0))); t282584->put(NM(144), pose3_113778); t282584->put(NM(153), add(t_113768, Value((num(lengthOf(who3_113769, SITE(186894))) * 1.7)))); copyInto(t282584, own9_113777); copyInto(t282584, go4_113775); Value{t282584}; });
if (truthy(({ const Value t282586 = on13_113773; !truthy(t282586) ? t282586 : Value(equal(get(o_113771, NM(144), SITE(186895)), TX(1341))); }))) {
(void)({ const double t282587 = 0.0; set(q2_113779, NM(58), Value(t282587), SITE(186896)); t282587; });
}
if (truthy(get(o_113771, NM(1422), SITE(186897)))) {
(void)({ const Value t282588 = p_113767; ({ const Value t282589[] = {x_113774, Value(0.3), Value(0.3), Value(0.04)}; invoke(t282588, NM(341), SITE(186898), t282589, uint32_t(4)); }); });
}
(void)({ const Value t282590[] = {p_113767, x_113774, who3_113769, q2_113779, ({ const Value t282591 = y_113772; truthy(t282591) ? t282591 : Value((truthy(get(o_113771, NM(1422), SITE(186899))) ? 0.001 : 0.0)); })}; call(G.man2_5878, undefined, t282590, uint32_t(5)); });
if (truthy(get(o_113771, NM(599), SITE(186900)))) {
(void)({ const Value t282592[] = {p_113767, x_113774, y_113772, Value(function(w21742, "", 2, {o_113771}, 2))}; call(G.px2_5750, undefined, t282592, uint32_t(4)); });
}
return x_113774;
}
// row 179469
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_114020 = c[0]; 
double n3_114021 = (num(({ const Value t283744 = get(self, NM(75), SITE(188179)); ({ const Value t283745[] = {c2_114020}; invoke(t283744, NM(2), SITE(188180), t283745, uint32_t(1)); }); })) - 1.0); Value sure3_114022 = ({ const Value t283749 = get(c2_114020, NM(1066), SITE(188181)); !truthy(t283749) ? t283749 : Value(({ Value t283748 = get(self, NM(328), SITE(188182)); equal(t283748, ({ const Value t283746 = global(NM(2668), SITE(188183)); ({ const Value t283747[] = {get(c2_114020, NM(1066), SITE(188184))}; invoke(t283746, NM(2669), SITE(188185), t283747, uint32_t(1)); }); })); })); }); Value t_114023 = ({ const Value t283751 = listed({({ const Value t283750[] = {c2_114020}; call(G.sum4_6002, undefined, t283750, uint32_t(1)); }), (truthy(get(c2_114020, NM(2036), SITE(188188))) ? glue({get(c2_114020, NM(2036), SITE(188186)), TX(3020), (less(get(c2_114020, NM(2036), SITE(188187)), Value(1.0), 1) ? TX(372) : TX(2))}) : TX(2))}); ({ const Value t283752[] = {global(NM(531), SITE(188189))}; invoke(t283751, NM(53), SITE(188190), t283752, uint32_t(1)); }); });
if (!looseEqual(get(c2_114020, NM(939), SITE(188191)), null)) {
return glue({TX(18372), ({ const Value t283753 = self; ({ const Value t283754[] = {({ Obj* t283755 = object(2); copyInto(t283755, c2_114020); t283755->put(NM(939), null); Value{t283755}; })}; invoke(t283753, NM(1417), SITE(188192), t283754, uint32_t(1)); }); }), TX(18373), get(c2_114020, NM(939), SITE(188193)), TX(18374)});
}
return glue({TX(18375), (truthy(sure3_114022) ? TX(14694) : TX(2)), TX(18376), Value(n3_114021), TX(14057), (truthy(get(c2_114020, NM(706), SITE(188194))) ? TX(14058) : TX(2)), TX(18377), (truthy(sure3_114022) ? TX(18378) : ({ const Value t283756[] = {get(c2_114020, NM(2032), SITE(188195))}; call(G.h3_5999, undefined, t283756, uint32_t(1)); })), TX(17252), (truthy(element(t_114023, 0.0)) ? ({ const Value t283757[] = {element(t_114023, 0.0)}; call(G.h3_5999, undefined, t283757, uint32_t(1)); }) : TX(2)), (truthy(element(t_114023, 1.0)) ? glue({TX(4846), element(t_114023, 1.0), TX(18379)}) : TX(2)), (truthy(get(c2_114020, NM(534), SITE(188196))) ? TX(18380) : TX(2)), TX(17253), (truthy(({ const Value t283760 = get(c2_114020, NM(706), SITE(188199)); truthy(t283760) ? t283760 : get(c2_114020, NM(507), SITE(188200)); })) ? glue({TX(18304), ({ const Value t283758[] = {({ const Value t283759 = get(c2_114020, NM(706), SITE(188197)); truthy(t283759) ? t283759 : get(c2_114020, NM(507), SITE(188198)); })}; call(G.h3_5999, undefined, t283758, uint32_t(1)); }), TX(18291)}) : TX(2)), TX(4908)});
}
// function 179872
Value w22006(const Call& c) { (void)c;     Value t_114329 = c[0]; 
return ({ Obj* t284752 = object(2); copyInto(t284752, t_114329); t284752->put(NM(696), Value(double(equal(get(t_114329, NM(696), SITE(189162)), Value(1.0))))); Value{t284752}; });
}
// function 181080
Value w22126(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6171 = Value(0.0));
(void)({ const Value t285610[] = {Value(true)}; call(G.crank6_6185, undefined, t285610, uint32_t(1)); });
return undefined;
}
// function 181136
Value w22138(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285652 = G.host3_6020; ({ const Value t285653[] = {TX(2804), made(SHAPE(1096), {Value(6.0), Value(1.0)})}; invoke(t285652, NM(2387), SITE(190037), t285653, uint32_t(2)); }); });
}
// togDemo 181420
Value w22193(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_6039, NM(1158), SITE(190276)), TX(2859))) {
{
Value t_114533 = get(G.host3_6020, NM(577), SITE(190277));
if (truthy(({ Value t285880; t285880 = ({ const Value t285881 = get(G.tour_6330, NM(2484), SITE(190278)); if (t285881.none()) goto L285879; get(t285881, NM(1416), SITE(190279)); }); L285879: t285880; }))) {
return ({ const Value t285882 = get(G.tour_6330, NM(2484), SITE(190280)); invoke(t285882, NM(199), SITE(190281), nullptr, uint32_t(0)); });
}
Value no_114534 = (less(get(t_114533, NM(2450), SITE(190282)), Value(0.0), 1) ? TX(2) : ({ const Value t285883[] = {t_114533}; call(G.noCruise_6221, undefined, t285883, uint32_t(1)); }));
if (truthy(no_114534)) {
return ({ const Value t285884[] = {no_114534, TX(2), Value(2400.0)}; call(G.say4_7562, undefined, t285884, uint32_t(3)); });
}
return ({ const Value t285885 = G.host3_6020; ({ const Value t285886[] = {TX(4966), made(SHAPE(67), {Value((less(get(t_114533, NM(2450), SITE(190286)), Value(0.0), 1) ? 0.0 : ({ Value t285889 = ({ const Value t285887 = G.U_21; ({ const Value t285888[] = {get(t_114533, NM(1907), SITE(190283))}; invoke(t285887, NM(188), SITE(190284), t285888, uint32_t(1)); }); }); (num(t285889) / num(get(G.U_21, NM(164), SITE(190285)))); })))})}; invoke(t285885, NM(2387), SITE(190287), t285886, uint32_t(2)); }); });
}
}
(void)({ Value t285891 = G.S36_6039; ({ const bool t285890 = !truthy(get(G.S36_6039, NM(2393), SITE(190288))); set(t285891, NM(2393), Value(t285890), SITE(190289)); t285890; }); });
if (truthy(({ const Value t285892 = get(G.S36_6039, NM(2393), SITE(190290)); !truthy(t285892) ? t285892 : Value(!less(get(get(G.host3_6020, NM(577), SITE(190291)), NM(2391), SITE(190292)), Value(0.0), 1)); }))) {
(void)({ const Value t285893 = G.host3_6020; ({ const Value t285894[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t285893, NM(2387), SITE(190293), t285894, uint32_t(2)); }); });
}
(void)({ const Value t285895 = G.host3_6020; ({ const Value t285896[] = {TX(2804), made(SHAPE(1096), {Value(2.0), Value(num(get(G.S36_6039, NM(2393), SITE(190294))))})}; invoke(t285895, NM(2387), SITE(190295), t285896, uint32_t(2)); }); });
(void)f6422();
return undefined;
}
// lineOf 182523
Value w22449(const Call& c) { Globals& G = *now_; (void)c;     Value k_114850 = c[0]; 
return ({ const Value t287258 = ({ const Value t287254 = k_114850; !truthy(t287254) ? t287254 : ({ const Value t287252 = G.shEl_6245; ({ const Value t287253[] = {glue({TX(19210), k_114850, TX(14102)})}; invoke(t287252, NM(2437), SITE(191413), t287253, uint32_t(1)); }); }); }); truthy(t287258) ? t287258 : ({ const Value t287257 = k_114850; !truthy(t287257) ? t287257 : ({ const Value t287255 = G.shEl_6245; ({ const Value t287256[] = {glue({TX(19211), k_114850, TX(14102)})}; invoke(t287255, NM(2437), SITE(191414), t287256, uint32_t(1)); }); }); }); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f334, "road.js:75 grade"},
{(const void*)w371, "road.js:143 function"},
{(const void*)f392, "road.js:207 at15"}, {(const void*)w392, "road.js:207 at15"},
{(const void*)f398, "road.js:25 placeName"},
{(const void*)w516, "carlines.js:79 function"},
{(const void*)f601, "carart.js:1286 limb"},
{(const void*)f654, "carart.js:1399 kits"},
{(const void*)f695, "roadfine.js:38 bust"},
{(const void*)f696, "roadfine.js:48 aboard"},
{(const void*)w732, "roaddrivers.js:69 function"},
{(const void*)w789, "figure.js:175 function"},
{(const void*)w949, "wildkin.js:18 fill"},
{(const void*)w988, "nature.js:22 function"},
{(const void*)w1189, "stationlocal.js:69 n"},
{(const void*)w1213, "stationlocal.js:81 function"},
{(const void*)g1260, "stationlocal.js:116 function"}, {(const void*)w1260, "stationlocal.js:116 function"},
{(const void*)w1278, "stationlocal.js:125 function"},
{(const void*)w1365, "stationwild.js:17 function"},
{(const void*)g1391, "stationwild.js:28 function"}, {(const void*)w1391, "stationwild.js:28 function"},
{(const void*)g1455, "stationwild.js:55 function"}, {(const void*)w1455, "stationwild.js:55 function"},
{(const void*)w1497, "stationwild.js:65 function"},
{(const void*)g1559, "stationrest.js:66 function"}, {(const void*)w1559, "stationrest.js:66 function"},
{(const void*)w1694, "stationmoon.js:30 function"},
{(const void*)f1785, "roadposts.js:22 stone2"},
{(const void*)f1807, "skylight.js:9 above"},
{(const void*)f1814, "clouds.js:100 h4"},
{(const void*)w1877, "shopwrecks.js:42 function"},
{(const void*)f1961, "roadpaint.js:48 e1"}, {(const void*)w1961, "roadpaint.js:48 e1"},
{(const void*)f2047, "light.js:107 up6"},
{(const void*)f2146, "roadview.js:418 headland"},
{(const void*)f2288, "roadview.js:684 high4"},
{(const void*)w2322, "roadview.js:745 function"},
{(const void*)f2510, "alpsvillage.js:33 piste"}, {(const void*)w2510, "alpsvillage.js:33 piste"},
{(const void*)f2528, "alpsland.js:76 heartIn2"},
{(const void*)f2632, "nevadaland.js:71 dumps"},
{(const void*)w2685, "nevadaland.js:176 function"},
{(const void*)w2705, "nevadasights.js:168 function"},
{(const void*)f2736, "nevadacity.js:160 h4"},
{(const void*)w2746, "africahouses.js:20 function"},
{(const void*)w2773, "africalittles.js:107 function"},
{(const void*)w2879, "asiaview.js:129 function"},
{(const void*)f2901, "asiaview.js:163 wave"},
{(const void*)f2916, "asiaview.js:382 r"},
{(const void*)w2938, "asiaplaces.js:51 function"},
{(const void*)w3071, "floridaview.js:307 function"},
{(const void*)w3085, "floridaview.js:332 function"},
{(const void*)w3257, "mooncity.js:110 function"},
{(const void*)f3295, "mooncity.js:142 y"},
{(const void*)w3453, "moonlockview.js:127 function"},
{(const void*)w3491, "dreamview.js:58 much"},
{(const void*)w3553, "japankit.js:170 function"},
{(const void*)w3573, "japantokyo.js:51 function"},
{(const void*)f3592, "japantokyo.js:92 shopfront2"},
{(const void*)f3617, "japantokyo.js:138 r"},
{(const void*)w3619, "japantokyo.js:139 function"},
{(const void*)w3771, "japanroad.js:7 centre"},
{(const void*)w3941, "earth.js:70 function"},
{(const void*)f4003, "earth.js:124 near13"},
{(const void*)f4137, "sites.js:312 patch6"},
{(const void*)w4167, "sites.js:337 g"},
{(const void*)f4235, "stop.js:34 place4"},
{(const void*)w4290, "form3.js:89 function"},
{(const void*)w4347, "form3.js:127 function"},
{(const void*)w4471, "lineup.js:42 function"},
{(const void*)f4582, "lines.js:7 X"},
{(const void*)f4685, "skin.js:22 smooth3"},
{(const void*)w4747, "solid.js:37 function"},
{(const void*)w4809, "solid.js:76 f3"},
{(const void*)w4832, "solid.js:84 function"},
{(const void*)f4836, "solid.js:88 U2"},
{(const void*)w4936, "traffic.js:349 function"},
{(const void*)f4949, "traffic.js:441 ustail"},
{(const void*)f5040, "sides.js:9 sides2"},
{(const void*)f5123, "ground.js:33 withShort"}, {(const void*)w5123, "ground.js:33 withShort"},
{(const void*)f5154, "echo.js:9 echo"},
{(const void*)w5248, "builder.js:46 function"},
{(const void*)w5253, "builder.js:51 function"},
{(const void*)w5320, "story.js:570 function"},
{(const void*)w5325, "story.js:588 standing"},
{(const void*)w5366, "career.js:352 function"},
{(const void*)f5433, "career.js:657 skyFor"},
{(const void*)w5696, "shopunder.js:33 function"},
{(const void*)f5837, "shophome.js:13 plan8"}, {(const void*)w5837, "shophome.js:13 plan8"},
{(const void*)w5861, "shophome.js:56 function"},
{(const void*)w5873, "shophome.js:64 function"},
{(const void*)w5923, "shopshed.js:31 function"},
{(const void*)w5942, "shopshed.js:136 at"},
{(const void*)w6041, "shopshed.js:263 function"},
{(const void*)w6071, "shopshed.js:280 function"},
{(const void*)w6275, "shopdeal.js:112 function"},
{(const void*)f6345, "storynear.js:70 near13"},
{(const void*)f6465, "shim.js:2 no"}, {(const void*)w6465, "shim.js:2 no"},
{(const void*)w6584, "draw.js:219 function"},
{(const void*)w6606, "draw.js:248 function"},
{(const void*)w6646, "draw.js:312 draw"},
{(const void*)w6663, "draw.js:347 X"},
{(const void*)w6664, "draw.js:348 function"},
{(const void*)f6675, "draw.js:370 kmh"},
{(const void*)f6685, "dials2.js:12 at15"},
{(const void*)f6692, "dials2.js:20 speedo"},
{(const void*)w6744, "dials2.js:159 function"},
{(const void*)f6918, "dials.js:95 rnd5"},
{(const void*)w7102, "dials.js:427 T"},
{(const void*)w7266, "clocks.js:227 constructor"},
{(const void*)w7302, "clocks.js:297 scale"},
{(const void*)w7365, "beat.js:11 learn"},
{(const void*)w7411, "motion.js:14 streak"},
{(const void*)w7472, "peoples.js:19 ch"},
{(const void*)w7511, "trains.js:15 gateAt"},
{(const void*)w7520, "sightnames.js:50 BOX"},
{(const void*)w7685, "germanchurches.js:40 function"},
{(const void*)f7694, "germanydom.js:6 mat5"}, {(const void*)w7694, "germanydom.js:6 mat5"},
{(const void*)w7705, "germanydom.js:21 stone"},
{(const void*)w7707, "germanydom.js:36 oldfront"},
{(const void*)w7879, "alpsview.js:42 hospice"},
{(const void*)w7918, "alpsview.js:86 function"},
{(const void*)w8120, "germanyland.js:70 function"},
{(const void*)w8123, "germanyland.js:77 panes"},
{(const void*)w8166, "germanyregions.js:29 function"},
{(const void*)w8180, "germanylittles.js:6 stripes"},
{(const void*)w8308, "loads.js:22 function"},
{(const void*)w8319, "loads.js:29 side"},
{(const void*)w8508, "roadhorn.js:10 rush"},
{(const void*)w8548, "roadfast.js:11 rnd"},
{(const void*)w8565, "roadfast.js:50 function"},
{(const void*)w8604, "roadclose.js:34 ahead"},
{(const void*)w8798, "traffic.js:101 steer"},
{(const void*)w8883, "figure.js:61 fiddle"},
{(const void*)w8940, "figure.js:118 balance"},
{(const void*)f9151, "stationkinds.js:57 v"},
{(const void*)w9154, "stationkinds.js:60 function"},
{(const void*)w9184, "roadstop.js:48 glow"},
{(const void*)w9202, "roadstop.js:111 r"},
{(const void*)w9239, "roadstop.js:182 behind"},
{(const void*)g9412, "stationplays.js:130 function"}, {(const void*)w9412, "stationplays.js:130 function"},
{(const void*)w9418, "pets.js:3 L4"},
{(const void*)w9502, "stationlife.js:139 play"},
{(const void*)w9514, "stationlife.js:151 function"},
{(const void*)w9526, "stationlife.js:169 function"},
{(const void*)w9586, "stationlife.js:231 outside"},
{(const void*)w9602, "stationlife.js:253 packet"},
{(const void*)w9607, "stationlife.js:257 covered"},
{(const void*)w9646, "stationlife.js:266 cart"},
{(const void*)w9719, "roadherd.js:69 herdsman"},
{(const void*)w9736, "shopthings.js:1 INK"},
{(const void*)w9784, "shopthings.js:1 spanner"},
{(const void*)w9804, "roadage.js:53 function"},
{(const void*)w9826, "roadage.js:76 function"},
{(const void*)w9858, "roadage.js:112 function"},
{(const void*)w9927, "cloudpaint.js:89 med"},
{(const void*)w9982, "clouds.js:93 function"},
{(const void*)w10022, "weather.js:88 function"},
{(const void*)w10117, "wild.js:103 r"},
{(const void*)w10130, "wild.js:135 function"},
{(const void*)w10158, "weatherview.js:58 veilOver"},
{(const void*)w10232, "shopthings.js:33 function"},
{(const void*)w10254, "shopthings.js:85 clutch"},
{(const void*)w10271, "shopthings.js:103 function"},
{(const void*)w10371, "shopwrecks.js:118 packed"},
{(const void*)w10411, "roadpaint.js:13 tarCol"},
{(const void*)w10430, "light.js:29 function"},
{(const void*)f10478, "roadview.js:65 front6"},
{(const void*)w10575, "alpssights.js:51 threepeaks"},
{(const void*)w10588, "alpssights.js:71 function"},
{(const void*)w10750, "alpslittles.js:6 table4"},
{(const void*)w10778, "alpslittles.js:53 carver"},
{(const void*)w10947, "nevadaview.js:269 function"},
{(const void*)w10966, "nevadaview.js:286 hitch"},
{(const void*)w11013, "nevadaland.js:23 share3"},
{(const void*)w11108, "nevadathird.js:4 dusk4"},
{(const void*)w11308, "nevadalittles.js:51 campfire"},
{(const void*)w11313, "nevadalittles.js:60 petroglyphs"},
{(const void*)w11439, "nevadacity.js:30 lightball"},
{(const void*)f11456, "nevadacity.js:65 arc2"},
{(const void*)w11524, "africaplants.js:19 gum"},
{(const void*)w11549, "africaplants.js:32 fig"},
{(const void*)w11583, "africalittles.js:4 some"},
{(const void*)w11755, "africaview.js:67 mosque"},
{(const void*)f11777, "africaview.js:152 r"},
{(const void*)w11902, "asiaview.js:19 function"},
{(const void*)w11938, "asiaview.js:61 bamboo"},
{(const void*)w11971, "asiaview.js:208 lampRow"},
{(const void*)w12009, "asiaview.js:296 cranes"},
{(const void*)w12166, "asiaplaces.js:227 sulphur"},
{(const void*)w12215, "africaplaces.js:120 capefarm"},
{(const void*)w12552, "floridaview.js:137 pier"},
{(const void*)w12571, "floridaview.js:166 function"},
{(const void*)w12613, "floridaview.js:214 conchbar"},
{(const void*)w12659, "floridaview.js:265 gatorswim"},
{(const void*)w12693, "floridaview.js:352 room"},
{(const void*)w12708, "floridaplaces.js:11 quay2"},
{(const void*)w12810, "floridaplaces.js:218 function"},
{(const void*)w12815, "floridaplaces.js:224 function"},
{(const void*)w12833, "floridaplaces.js:240 tippedhouse"},
{(const void*)f12835, "floridaplaces.js:240 Q6"},
{(const void*)w12952, "florida.js:70 species"},
{(const void*)w12994, "moonlock.js:28 function"},
{(const void*)w13001, "moonplace.js:10 under"},
{(const void*)w13072, "moonstamp.js:78 crystal"},
{(const void*)w13239, "mooncity.js:241 may"},
{(const void*)w13243, "mooncity.js:242 ground"},
{(const void*)w13381, "dreamview.js:54 pieces"},
{(const void*)w13460, "japankit.js:10 pen6"},
{(const void*)w13493, "japankit.js:50 plate4"},
{(const void*)w13499, "japankit.js:61 roof2"},
{(const void*)w13711, "japanplaces.js:100 fire3"},
{(const void*)w13745, "japanlittles.js:51 vending"},
{(const void*)w13801, "japanlittles.js:104 buskers"},
{(const void*)w13802, "japanlittles.js:105 luckycat"},
{(const void*)w13879, "japan.js:4 fair4"},
{(const void*)w14006, "coarse.js:75 HOME3"},
{(const void*)w14147, "rails.js:68 metro"},
{(const void*)w14291, "sites.js:155 rope2"},
{(const void*)w14351, "mend.js:9 function"},
{(const void*)w14353, "alive.js:11 function"},
{(const void*)w14372, "stop.js:58 function"},
{(const void*)w14537, "moon.js:128 function"},
{(const void*)w14649, "moon.js:187 far"},
{(const void*)w14745, "meet.js:1 BACK"},
{(const void*)w14772, "lineup.js:27 constructor"},
{(const void*)w14796, "loose.js:46 mark"},
{(const void*)w14828, "skyline.js:6 nevada"},
{(const void*)w14840, "scene.js:11 outer"},
{(const void*)w14849, "scene.js:29 constructor"},
{(const void*)w14851, "scene.js:32 quad"},
{(const void*)w14856, "scene.js:39 function"},
{(const void*)w14905, "scene.js:123 once"},
{(const void*)w14926, "scene.js:161 closing"},
{(const void*)w14927, "scene.js:162 f3"},
{(const void*)w14988, "scene.js:211 function"},
{(const void*)w15035, "scene.js:259 R02"},
{(const void*)f15038, "scene.js:265 W9"},
{(const void*)w15066, "scene.js:284 o"},
{(const void*)w15304, "traffic.js:74 nose"},
{(const void*)w15375, "traffic.js:222 nose"},
{(const void*)w15427, "traffic.js:293 back"},
{(const void*)w15638, "traffic.js:664 nose"},
{(const void*)w15817, "young.js:523 bonnet"},
{(const void*)w15854, "street.js:7 box7"},
{(const void*)w15869, "street.js:110 rear"},
{(const void*)w15870, "street.js:128 front"},
{(const void*)w15903, "street.js:431 rear"},
{(const void*)w15928, "icons.js:13 on2"},
{(const void*)w16054, "cars3.js:405 rear"},
{(const void*)w16120, "groupc.js:75 draw"},
{(const void*)w16136, "hoods.js:11 pale"},
{(const void*)w16161, "hoods.js:49 draw"},
{(const void*)w16162, "hoods.js:51 draw"},
{(const void*)w16163, "hoods.js:53 draw"},
{(const void*)w16176, "hoods.js:72 draw"},
{(const void*)w16271, "out.js:71 function"},
{(const void*)w16338, "rules.js:47 stopsItself"},
{(const void*)w16361, "herd.js:36 function"},
{(const void*)f16417, "folk.js:16 P15"},
{(const void*)w16534, "view.js:5 canAhead"},
{(const void*)w16588, "view.js:78 function"},
{(const void*)f16741, "eight.js:94 tube7"},
{(const void*)w16875, "scene.js:87 function"},
{(const void*)w16963, "scene.js:383 after"},
{(const void*)w17017, "scene.js:605 function"},
{(const void*)f17030, "scene.js:619 Y"},
{(const void*)w17046, "scene.js:669 sparks"},
{(const void*)w17060, "crash.js:15 on"},
{(const void*)w17072, "crash.js:63 over_"},
{(const void*)w17142, "strip.js:13 X"},
{(const void*)w17149, "strip.js:21 close3"},
{(const void*)w17171, "strip.js:86 function"},
{(const void*)w17198, "order.js:4 function"},
{(const void*)w17380, "crowd.js:260 function"},
{(const void*)w17469, "surroundlife.js:69 function"},
{(const void*)w17499, "surroundlife.js:100 function"},
{(const void*)w17636, "surround.js:35 function"},
{(const void*)w17642, "surround.js:41 function"},
{(const void*)f17947, "station.js:193 add10"},
{(const void*)w17959, "station.js:216 breeze"},
{(const void*)w18035, "announcer.js:64 function"},
{(const void*)f18178, "stage.js:164 hand7"},
{(const void*)w18220, "venue.js:71 slow"},
{(const void*)f18256, "venue.js:121 hz"}, {(const void*)w18256, "venue.js:121 hz"},
{(const void*)w18302, "venue.js:177 pools"},
{(const void*)w18305, "venue.js:180 front"},
{(const void*)w18310, "roaddock.js:13 bayOf"},
{(const void*)f18414, "tour.js:129 q2"},
{(const void*)w18551, "hello.js:55 put"},
{(const void*)f18587, "pad.js:43 side7"}, {(const void*)w18587, "pad.js:43 side7"},
{(const void*)w18652, "story.js:74 tease"},
{(const void*)w18696, "story.js:150 log"},
{(const void*)w18855, "story.js:426 log"},
{(const void*)w18886, "story.js:487 function"},
{(const void*)w18911, "career.js:14 clamp31"},
{(const void*)w18932, "career.js:79 The"},
{(const void*)w18986, "career.js:237 shortK"},
{(const void*)w19008, "career.js:254 toRace"},
{(const void*)w19018, "career.js:287 function"},
{(const void*)w19025, "career.js:300 hornsFor"},
{(const void*)w19108, "career.js:489 b"},
{(const void*)w19159, "career.js:502 ok"},
{(const void*)w19227, "career.js:589 rescue"},
{(const void*)w19231, "career.js:591 function"},
{(const void*)w19262, "career.js:631 buyback"},
{(const void*)w19316, "career.js:819 nth"},
{(const void*)w19342, "career.js:944 briefing"},
{(const void*)f19357, "career.js:963 fits3"}, {(const void*)w19357, "career.js:963 fits3"},
{(const void*)w19429, "career.js:1016 function"},
{(const void*)w19439, "career.js:1020 function"},
{(const void*)w19607, "shoprudy.js:71 function"},
{(const void*)w19744, "shopollie.js:7 rng3"},
{(const void*)w19786, "shopollie.js:100 function"},
{(const void*)w19877, "shopollie.js:184 function"},
{(const void*)w19901, "shophome.js:1 LIVE"},
{(const void*)w20038, "shophome.js:93 function"},
{(const void*)w20047, "shophome.js:97 function"},
{(const void*)w20082, "shophome.js:134 function"},
{(const void*)w20086, "shophome.js:135 function"},
{(const void*)w20101, "shophome.js:140 at"},
{(const void*)w20211, "shopshed.js:115 truth"},
{(const void*)w20309, "shoplife.js:24 function"},
{(const void*)w20353, "shoplife.js:37 at"},
{(const void*)w20373, "shoplife.js:44 at"},
{(const void*)w20391, "shoplife.js:49 function"},
{(const void*)w20546, "shop.js:72 touch2"},
{(const void*)w20579, "shop.js:107 bonnet"},
{(const void*)f20584, "shop.js:111 at15"}, {(const void*)w20584, "shop.js:111 at15"},
{(const void*)w20659, "shopdeal.js:43 function"},
{(const void*)w20840, "firstplaces.js:142 cam"},
{(const void*)w20885, "firstevening.js:56 label"},
{(const void*)w20909, "firstevening.js:119 draw"},
{(const void*)w20958, "firstevening.js:179 function"},
{(const void*)w21027, "tin.js:104 stacks"},
{(const void*)w21105, "weekcard.js:49 function"},
{(const void*)w21107, "weekcard.js:52 till"},
{(const void*)w21143, "weekcard.js:95 function"},
{(const void*)w21168, "weekcard.js:112 function"},
{(const void*)w21173, "weekcard.js:115 ptip"},
{(const void*)f21208, "weekcard.js:138 car3"},
{(const void*)w21219, "weekcard.js:146 function"},
{(const void*)w21224, "weekcard.js:147 function"},
{(const void*)w21257, "weekcard.js:173 function"},
{(const void*)w21325, "storyart.js:21 hills4"},
{(const void*)w21359, "storyart.js:57 live"},
{(const void*)w21466, "storyart.js:120 live"},
{(const void*)w21523, "storyart.js:143 live"},
{(const void*)w21564, "storyart.js:175 function"},
{(const void*)w21674, "storyart.js:213 function"},
{(const void*)w21687, "storyart.js:218 function"},
{(const void*)w21735, "storyart.js:249 since"},
{(const void*)w21741, "storyart.js:255 act"},
{(const void*)w21864, "careerview.js:152 row"},
{(const void*)w22006, "main.js:33 function"},
{(const void*)w22126, "main.js:282 function"},
{(const void*)w22138, "main.js:288 function"},
{(const void*)w22193, "main.js:326 togDemo"},
{(const void*)w22449, "main.js:546 lineOf"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
