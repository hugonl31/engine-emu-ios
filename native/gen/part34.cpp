#include "game.hpp"
// function 10004
Value w44(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7914 = c.fn->held_()[0]; const Value p_7920 = c.fn->held_()[1]; const Value w_7917 = c.fn->held_()[2]; const Value q2_7919 = c.fn->held_()[3];   
return ({ const Value t489 = K_7914; ({ const Value t490[] = {get(p_7920, NM(114), SITE(385)), get(p_7920, NM(139), SITE(386)), ({ Obj* t491 = object(5); copyInto(t491, ({ Value t494 = get(w_7917, NM(79), SITE(387)); Value t495 = get(p_7920, NM(146), SITE(388)); f50(t494, t495, ({ Obj* t492 = object(3); copyInto(t492, q2_7919); t492->put(NM(134), Value(0.0)); t492->put(NM(156), ({ const Value t493[] = {w_7917, get(p_7920, NM(114), SITE(389))}; call(G.wearAt_358, undefined, t493, uint32_t(2)); })); Value{t492}; })); })); t491->put(NM(145), get(p_7920, NM(145), SITE(390))); t491->put(NM(142), get(p_7920, NM(142), SITE(391))); t491->put(NM(144), get(p_7920, NM(144), SITE(392))); t491->put(NM(50), add(Value(600000.0), get(p_7920, NM(141), SITE(393)))); Value{t491}; })}; invoke(t489, NM(157), SITE(394), t490, uint32_t(3)); }); });
}
// poolsIn 10008
Value f45(Value w_7921, double a2_7922, Value b_7923) { Globals& G = *now_; 
Value out10_7924 = Value(array()); double G17_7925 = 11.0;
if (truthy(({ const bool t496 = equal(get(get(w_7921, NM(79), SITE(395)), NM(50), SITE(396)), TX(64)); t496 ? Value(t496) : get(w_7921, NM(123), SITE(397)); }))) {
return out10_7924;
}
Value built3_7926 = f33(w_7921, Value((a2_7922 - 40.0)), add(b_7923, Value(40.0))); Value stops2_7927 = ({ const Value t499 = ({ const Value t497 = w_7921; ({ const Value t498[] = {Value((a2_7922 - 200.0)), add(b_7923, Value(200.0))}; invoke(t497, NM(75), SITE(398), t498, uint32_t(2)); }); }); ({ const Value t500[] = {Value(function(w46, "", 1, {}, 2))}; invoke(t499, NM(53), SITE(399), t500, uint32_t(1)); }); });
{ Box* i_7929 = box(Value(std::floor((a2_7922 / G17_7925))));
for (bool t501 = false;; t501 = true) { if (t501) { i_7929 = box(i_7929->v); (i_7929->v = Value((num(i_7929->v) + 1.0)));
 } if (!({ Value t502 = i_7929->v; less(t502, Value(std::ceil((num(b_7923) / G17_7925))), 2); })) break;
{
double X_7930 = (num(i_7929->v) * G17_7925); Value c2_7931 = ({ const Value t503 = w_7921; ({ const Value t504[] = {Value(X_7930)}; invoke(t503, NM(118), SITE(400), t504, uint32_t(1)); }); });
if ((!truthy(({ Value t506; t506 = ({ const Value t507 = get(c2_7931, NM(121), SITE(401)); if (t507.none()) goto L505; get(t507, NM(130), SITE(402)); }); L505: t506; })) || (X_7930 < 0.0))) {
continue;
}
Value T5_7932 = ({ const Value t508[] = {c2_7931}; call(G.townOf_390, undefined, t508, uint32_t(1)); });
if (truthy(({ const Value t509 = T5_7932; !truthy(t509) ? t509 : Value((less(Value(X_7930), add(get(T5_7932, NM(78), SITE(403)), Value(8.0)), 0) || (X_7930 > (num(get(T5_7932, NM(76), SITE(404))) - 8.0)))); }))) {
continue;
}
Value g_7933 = ({ const Value t510[] = {w_7921, Value(X_7930)}; call(G.glowOf2_384, undefined, t510, uint32_t(2)); }); Value S37_7934 = ({ const Value t511 = w_7921; ({ const Value t512[] = {Value(X_7930)}; invoke(t511, NM(147), SITE(405), t512, uint32_t(1)); }); });
for (Walk t513(listed({Value((-1.0)), Value(1.0)})); t513.next();) { Value side7_7935 = t513.now();
{

if (truthy(({ const bool t522 = (({ Value t514 = f47(0.0, w_7921, side7_7935, i_7929); less(t514, Value((0.35 + (0.6 * num(g_7933)))), 1); }) || !truthy(({ const Value t515 = built3_7926; ({ const Value t516[] = {Value(function(w48, "", 1, {Value(X_7930)}, 2))}; invoke(t515, NM(56), SITE(406), t516, uint32_t(1)); }); }))); t522 ? Value(t522) : ({ const bool t521 = less(side7_7935, Value(0.0), 1); !t521 ? Value(t521) : ({ const Value t520 = ({ const Value t517[] = {w_7921, Value((X_7930 - 8.0)), Value((X_7930 + 8.0))}; call(G.placeNear_388, undefined, t517, uint32_t(3)); }); truthy(t520) ? t520 : ({ const Value t518 = stops2_7927; ({ const Value t519[] = {Value(function(w49, "", 1, {Value(X_7930)}, 2))}; invoke(t518, NM(56), SITE(407), t519, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7937 = (less(side7_7935, Value(0.0), 0) ? (num(({ const Value t523[] = {S37_7934}; call(G.farOf_275, undefined, t523, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t524[] = {S37_7934}; call(G.nearOf_274, undefined, t524, uint32_t(1)); }))));
(void)({ const Value t525 = out10_7924; ({ const Value t526[] = {made(SHAPE(9), {Value((X_7930 + ((G17_7925 * (num(f47(1.0, w_7921, side7_7935, i_7929)) - 0.5)) * 0.7))), Value((num(side7_7935) * ((kerb2_7937 + 5.2) + (2.6 * num(f47(2.0, w_7921, side7_7935, i_7929)))))), Value((6.0 + (5.0 * num(f47(3.0, w_7921, side7_7935, i_7929))))), Value((5.4 + (3.0 * num(f47(4.0, w_7921, side7_7935, i_7929))))), ((less(g_7933, Value(1.0), 3) && less(f47(5.0, w_7921, side7_7935, i_7929), Value(0.55), 0)) ? ({ Value t527 = G.NEON_391; element(t527, double(i32((num(f47(6.0, w_7921, side7_7935, i_7929)) * 6.0)) | i32(0.0))); }) : ({ Value t528 = G.WARM3_392; element(t528, double(i32((num(f47(6.0, w_7921, side7_7935, i_7929)) * 3.0)) | i32(0.0))); })), Value(({ double t529 = (0.3 + (0.3 * num(f47(7.0, w_7921, side7_7935, i_7929)))); (t529 * (0.4 + (0.6 * num(g_7933)))); }))})}; invoke(t525, NM(2), SITE(408), t526, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7929->v), 2.0) == 0.0)) {
(void)({ const Value t530 = out10_7924; ({ const Value t531[] = {made(SHAPE(9), {Value(X_7930), Value(((({ Value t534 = ({ const Value t532[] = {S37_7934}; call(G.nearOf_274, undefined, t532, uint32_t(1)); }); (num(t534) - num(({ const Value t533[] = {S37_7934}; call(G.farOf_275, undefined, t533, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t537 = ({ const Value t535[] = {S37_7934}; call(G.farOf_275, undefined, t535, uint32_t(1)); }); (num(t537) - num(({ const Value t536[] = {S37_7934}; call(G.nearOf_274, undefined, t536, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7933))))})}; invoke(t530, NM(2), SITE(409), t531, uint32_t(1)); }); });
}
}
} }
return out10_7924;
}
// function 10919
Value w111(const Call& c) { (void)c; Value self = c.self;  const Value O2_8404 = c.fn->held_()[0]; const Value soft9_8406 = c.fn->held_()[1];  Value a2_8419 = restArgs(c, 0); 
Value g_8420 = ({ const Value t1129 = get(O2_8404, NM(44), SITE(796)); ({ const Value t1130[] = {self, a2_8419}; invoke(t1129, NM(239), SITE(797), t1130, uint32_t(2)); }); }); Value add10_8421 = get(g_8420, NM(45), SITE(798));
(void)({ const Value t1131 = Value(function(w112, "", 2, {soft9_8406, add10_8421}, 0)); set(g_8420, NM(45), t1131, SITE(799)); t1131; });
return g_8420;
}
// function 11017
Value w126(const Call& c) { (void)c;   const Value t_8498 = c.fn->held_()[0]; const Value o_8495 = c.fn->held_()[1]; const Value m3_8496 = c.fn->held_()[2]; const Value e_8497 = c.fn->held_()[3];  Value i_8499 = c[0]; 
return Value(({ double t1246 = ({ double t1244 = ({ double t1241 = Jpow((1.0 - num(t_8498)), 2.0); (t1241 * num(element(o_8495, i_8499))); }); (t1244 + ({ double t1243 = ({ double t1242 = (2.0 * num(t_8498)); (t1242 * (1.0 - num(t_8498))); }); (t1243 * num(element(m3_8496, i_8499))); })); }); (t1246 + ({ double t1245 = (num(t_8498) * num(t_8498)); (t1245 * num(element(e_8497, i_8499))); })); }));
}
// h4 18510
Value f315(double n3_10079, Value sd_10064, Box* g_10068) { Globals& G = *now_; 
return ({ const Value t4517[] = {sd_10064, Value((1740.0 + n3_10079)), g_10068->v}; call(G.hash_260, undefined, t4517, uint32_t(3)); });
}
// function 20654
Value w363(const Call& c) { (void)c;   const Value seen2_10226 = c.fn->held_()[0]; Box* x2_10409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__10229 = c.fn->held_()[2];  Value q2_10418 = c[0]; 
return Value((!truthy(({ const Value t5207 = seen2_10226; ({ const Value t5208[] = {element(q2_10418, 0.0)}; invoke(t5207, NM(58), SITE(3297), t5208, uint32_t(1)); }); })) && !truthy(({ Value t5209 = element(q2_10418, 0.0); f360(t5209, x2_10409->v, put__10229); }))));
}
// nameOf2 20397
Value f423(Value t_10600) { Globals& G = *now_; 
return ({ const Value t5427 = element(G.SAME_431, t_10600); truthy(t5427) ? t5427 : t_10600; });
}
// across3 20813
Value f442(Value s2_10639, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141, Box* land2_10107, Box* REG_10108) { Globals& G = *now_; 
Value c2_10640 = f436(s2_10639, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double x_10641 = (num(s2_10639) - num(get(c2_10640, NM(129), SITE(3525)))); Value l_10642 = get(c2_10640, NM(496), SITE(3526)); Value a2_10643 = ((x_10641 < 120.0) ? f441(f407(c2_10640, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105) : null); Value b_10644 = (((num(get(c2_10640, NM(76), SITE(3527))) - num(s2_10639)) < 120.0) ? f441(f406(c2_10640, journeys9_10115, JOURNEYS_10109, seed2_10105), land2_10107, REG_10108, seed2_10105) : null);
if (truthy(({ const Value t5475 = a2_10643; !truthy(t5475) ? t5475 : Value(!equal(a2_10643, get(element(l_10642, 0.0), NM(50), SITE(3528)))); }))) {
{
Value h4_10648 = ({ const Value t5476[] = {a2_10643, get(element(l_10642, 0.0), NM(50), SITE(3529))}; call(G.taper_286, undefined, t5476, uint32_t(2)); });
if (less(Value(x_10641), h4_10648, 0)) {
return ({ const Value t5477[] = {element(G.SHAPES_268, a2_10643), ({ Value t5478 = G.SHAPES_268; element(t5478, get(element(l_10642, 0.0), NM(50), SITE(3530))); }), Value((0.5 + (0.5 * num(({ const Value t5479[] = {Value((x_10641 / num(h4_10648)))}; call(G.S2_258, undefined, t5479, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5477, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t5482 = b_10644; !truthy(t5482) ? t5482 : Value(!equal(b_10644, get(({ const Value t5480 = l_10642; ({ const Value t5481[] = {Value((-1.0))}; invoke(t5480, NM(54), SITE(3531), t5481, uint32_t(1)); }); }), NM(50), SITE(3532)))); }))) {
{
Value h4_10649 = ({ const Value t5483[] = {b_10644, get(({ const Value t5484 = l_10642; ({ const Value t5485[] = {Value((-1.0))}; invoke(t5484, NM(54), SITE(3533), t5485, uint32_t(1)); }); }), NM(50), SITE(3534))}; call(G.taper_286, undefined, t5483, uint32_t(2)); }); double d_10650 = (num(get(c2_10640, NM(76), SITE(3535))) - num(s2_10639));
if (less(Value(d_10650), h4_10649, 0)) {
return ({ const Value t5486[] = {({ Value t5489 = G.SHAPES_268; element(t5489, get(({ const Value t5487 = l_10642; ({ const Value t5488[] = {Value((-1.0))}; invoke(t5487, NM(54), SITE(3536), t5488, uint32_t(1)); }); }), NM(50), SITE(3537))); }), element(G.SHAPES_268, b_10644), Value((0.5 - (0.5 * num(({ const Value t5490[] = {Value((d_10650 / num(h4_10649)))}; call(G.S2_258, undefined, t5490, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5486, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_10642, SITE(3538)), Value(1.0))) {
return ({ Value t5491 = G.SHAPES_268; element(t5491, get(element(l_10642, 0.0), NM(50), SITE(3539))); });
}
double i_10645 = (num(lengthOf(l_10642, SITE(3540))) - 1.0);
while (((i_10645 > 0.0) && less(get(element(l_10642, i_10645), NM(7), SITE(3541)), Value(x_10641), 1))) {
(i_10645 = (i_10645 - 1.0));
}
Value now4_10646 = element(l_10642, i_10645); Value q2_10647 = element(l_10642, (i_10645 + 1.0));
if (truthy(i_10645)) {
{
Value h4_10651 = ({ const Value t5492[] = {get(element(l_10642, (i_10645 - 1.0)), NM(50), SITE(3542)), get(now4_10646, NM(50), SITE(3543))}; call(G.taper_286, undefined, t5492, uint32_t(2)); });
if (less(Value((x_10641 - num(get(now4_10646, NM(7), SITE(3544))))), h4_10651, 0)) {
return ({ const Value t5493[] = {({ Value t5494 = G.SHAPES_268; element(t5494, get(element(l_10642, (i_10645 - 1.0)), NM(50), SITE(3545))); }), ({ Value t5495 = G.SHAPES_268; element(t5495, get(now4_10646, NM(50), SITE(3546))); }), Value((0.5 + (0.5 * num(({ const Value t5496[] = {Value(((x_10641 - num(get(now4_10646, NM(7), SITE(3547)))) / num(h4_10651)))}; call(G.S2_258, undefined, t5496, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5493, uint32_t(3)); });
}
}
}
if (truthy(q2_10647)) {
{
Value h4_10652 = ({ const Value t5497[] = {get(now4_10646, NM(50), SITE(3548)), get(q2_10647, NM(50), SITE(3549))}; call(G.taper_286, undefined, t5497, uint32_t(2)); });
if (less(Value((num(get(q2_10647, NM(7), SITE(3550))) - x_10641)), h4_10652, 0)) {
return ({ const Value t5498[] = {({ Value t5499 = G.SHAPES_268; element(t5499, get(now4_10646, NM(50), SITE(3551))); }), ({ Value t5500 = G.SHAPES_268; element(t5500, get(q2_10647, NM(50), SITE(3552))); }), Value((0.5 - (0.5 * num(({ const Value t5501[] = {Value(((num(get(q2_10647, NM(7), SITE(3553))) - x_10641) / num(h4_10652)))}; call(G.S2_258, undefined, t5501, uint32_t(1)); })))))}; call(G.blend2_270, undefined, t5498, uint32_t(3)); });
}
}
}
return ({ Value t5502 = G.SHAPES_268; element(t5502, get(now4_10646, NM(50), SITE(3554))); });
}
Value w442(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f442(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141, land2_10107, REG_10108)); }
// tempAt 20900
double f456(Value s2_10704, Value h4_10705, Value t_10706, Value w_10707, Box* day0_10113, Box* of3_10160, Box* land2_10107, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
double day17_10708 = Jmod(num(add(day0_10113->v, Value((num(t_10706) / 24.0)))), 365.0); Value dry6_10709 = f451(s2_10704, Value(function(w457, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value warm16_10710 = f451(s2_10704, Value(function(w458, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value sea_10711 = f451(s2_10704, Value(function(w459, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); Value clim_10712 = ({ const Value t5585 = get(land2_10107->v, NM(537), SITE(3628)); truthy(t5585) ? t5585 : listed({Value(9.0), Value(9.5)}); });
double season5_10713 = ({ Value t5589 = element(clim_10712, 0.0); (num(t5589) - ({ double t5588 = ({ Value t5586 = element(clim_10712, 1.0); (num(t5586) * std::cos(((((day17_10708 - 20.0) / 365.0) * 2.0) * G.PI2_798))); }); (t5588 * num(({ const Value t5587[] = {Value(1.0), Value(0.65), sea_10711}; call(G.mix3_257, undefined, t5587, uint32_t(3)); }))); })); }); double daily_10714 = ({ double t5595 = ({ double t5594 = ({ double t5592 = (-std::cos(({ double t5590 = (((Jmod(num(t_10706), 24.0) - 3.0) / 24.0) * 2.0); (t5590 * G.PI2_798); }))); (t5592 * num(({ const Value t5591[] = {Value(4.5), Value(9.0), dry6_10709}; call(G.mix3_257, undefined, t5591, uint32_t(3)); }))); }); (t5594 * num(({ const Value t5593[] = {Value(1.0), Value(0.55), sea_10711}; call(G.mix3_257, undefined, t5593, uint32_t(3)); }))); }); (t5595 * (1.0 - (0.6 * num(get(w_10707, NM(207), SITE(3629)))))); });
double T5_10715 = ({ double t5597 = ({ Value t5596 = add(add(Value(season5_10713), warm16_10710), Value(daily_10714)); (num(t5596) - (0.0065 * num(h4_10705))); }); (t5597 - (2.5 * num(get(w_10707, NM(134), SITE(3630))))); });
return ((T5_10715 > 3.0) ? (T5_10715 - ((0.8 * (T5_10715 - 3.0)) * num(({ const Value t5598[] = {h4_10705, Value((num(({ const Value t5599[] = {land2_10107->v, Value(day17_10708)}; call(G.snowAt_810, undefined, t5599, uint32_t(2)); })) - 160.0)), add(({ const Value t5600[] = {land2_10107->v, Value(day17_10708)}; call(G.snowAt_810, undefined, t5600, uint32_t(2)); }), Value(120.0))}; call(G.ease_259, undefined, t5598, uint32_t(3)); })))) : T5_10715);
}
// ink2 23185
Value f546(Value v_11485) { 
return glue({TX(305), v_11485, TX(22)});
}
// lineTo 25967
Value w589(const Call& c) { (void)c;   const Value o_11820 = c.fn->held_()[0]; const double c2_11815 = num(c.fn->held_()[1]); const double d_11816 = num(c.fn->held_()[2]);  Value x_11824 = c[0]; Value y_11825 = c[1]; 
return ({ const Value t7405 = o_11820; ({ Arr* t7406 = array(1); spread(t7406, f587(x_11824, y_11825, c2_11815, d_11816)); const Value t7406r = invoke(t7405, NM(186), SITE(4675), t7406->a, uint32_t(t7406->n)); keep(t7406); t7406r; }); });
}
// moto 26146
Value f599(Value st4_11901) { Globals& G = *now_; 
const Value t7511 = listOf(({ const Value t7509 = ({ const Value t7507 = ({ const Value t7505 = st4_11901; ({ const Value t7506[] = {Value(5.0)}; invoke(t7505, NM(232), SITE(4717), t7506, uint32_t(1)); }); }); ({ const Value t7508[] = {TX(334)}; invoke(t7507, NM(20), SITE(4718), t7508, uint32_t(1)); }); }); ({ const Value t7510[] = {Value(function(w600, "", 1, {}, 2))}; invoke(t7509, NM(16), SITE(4719), t7510, uint32_t(1)); }); })); Value a2_11902 = element(t7511, 0.0); Value rim4_11903 = element(t7511, 1.0); Value disc_11904 = element(t7511, 2.0); Value hub2_11905 = element(t7511, 3.0); Value laced_11906 = ({ const Value t7512 = a2_11902; ({ const Value t7513[] = {TX(345)}; invoke(t7512, NM(380), SITE(4720), t7513, uint32_t(1)); }); }); double n3_11907 = (truthy(laced_11906) ? num(element(({ const Value t7514 = a2_11902; ({ const Value t7515[] = {TX(231)}; invoke(t7514, NM(20), SITE(4721), t7515, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_11908 = construct(global(NM(397), SITE(4722)), nullptr, uint32_t(0)); Value hole5_11909 = construct(global(NM(397), SITE(4723)), nullptr, uint32_t(0)); const Value t7519 = listOf(({ const Value t7517 = ({ const Value t7516 = hub2_11905; truthy(t7516) ? t7516 : TX(346); }); ({ const Value t7518[] = {TX(1)}; invoke(t7517, NM(20), SITE(4724), t7518, uint32_t(1)); }); })); Value hr_11910 = element(t7519, 0.0); Value t7520 = element(t7519, 1.0); if (t7520.undef()) t7520 = TX(347); Value hm_11911 = t7520; Value p_11912 = construct(global(NM(397), SITE(4725)), nullptr, uint32_t(0)); Value q2_11913 = construct(global(NM(397), SITE(4726)), nullptr, uint32_t(0));
if (truthy(laced_11906)) {
{ double i_11915 = 0.0;
for (; (i_11915 < n3_11907); (i_11915 = (i_11915 + 1.0))) {
{
double t_11916 = (({ double t7522 = i_11915; (t7522 * G.TAU12_942); }) / n3_11907); double g_11917 = ((Jmod(i_11915, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_11918 = 0.2; double b_11919 = (t_11916 + (g_11917 * 0.98));
(void)({ const Value t7523 = p_11912; ({ const Value t7524[] = {Value((h4_11918 * std::cos(b_11919))), Value((h4_11918 * std::sin(b_11919)))}; invoke(t7523, NM(187), SITE(4727), t7524, uint32_t(2)); }); });
(void)({ const Value t7525 = p_11912; ({ const Value t7526[] = {Value((0.95 * std::cos(t_11916))), Value((0.95 * std::sin(t_11916)))}; invoke(t7525, NM(186), SITE(4728), t7526, uint32_t(2)); }); });
if ((Jmod(i_11915, 4.0) == 0.0)) {
{
(void)({ const Value t7527 = q2_11913; ({ const Value t7528[] = {Value((0.1 * std::cos(t_11916))), Value((0.1 * std::sin(t_11916)))}; invoke(t7527, NM(187), SITE(4729), t7528, uint32_t(2)); }); });
(void)({ const Value t7529 = q2_11913; ({ const Value t7530[] = {Value((0.95 * std::cos(t_11916))), Value((0.95 * std::sin(t_11916)))}; invoke(t7529, NM(186), SITE(4730), t7530, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t7531 = plate6_11908; ({ const Value t7532[] = {Value(1.0), Value(0.0)}; invoke(t7531, NM(187), SITE(4731), t7532, uint32_t(2)); }); });
(void)({ const Value t7533 = plate6_11908; ({ const Value t7534[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_942)}; invoke(t7533, NM(196), SITE(4732), t7534, uint32_t(5)); }); });
(void)({ const Value t7535 = plate6_11908; invoke(t7535, NM(185), SITE(4733), nullptr, uint32_t(0)); });
(void)f574(plate6_11908, hole5_11909, element(({ const Value t7538 = ({ const Value t7536 = a2_11902; ({ const Value t7537[] = {Value(5.0)}; invoke(t7536, NM(232), SITE(4734), t7537, uint32_t(1)); }); }); ({ const Value t7539[] = {TX(333)}; invoke(t7538, NM(20), SITE(4735), t7539, uint32_t(1)); }); }), 0.0), Value(true));
(void)f574(p_11912, q2_11913, ({ const Value t7540 = a2_11902; ({ const Value t7541[] = {Value(5.0)}; invoke(t7540, NM(232), SITE(4736), t7541, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t7542 = global(NM(51), SITE(4737)); ({ const Value t7543[] = {listed({p_11912, q2_11913, Value(0.0)}), made(SHAPE(99), {made(SHAPE(100), {laced_11906, Value(n3_11907), plate6_11908, ({ const Value t7545 = ({ const Value t7544[] = {rim4_11903}; call(global(NM(259), SITE(4738)), undefined, t7544, uint32_t(1)); }); truthy(t7545) ? t7545 : Value(1.6); }), element(({ const Value t7547 = ({ const Value t7546 = rim4_11903; truthy(t7546) ? t7546 : TX(2); }); ({ const Value t7548[] = {TX(1)}; invoke(t7547, NM(20), SITE(4739), t7548, uint32_t(1)); }); }), 1.0), (truthy(disc_11904) ? ({ const Value t7551 = ({ const Value t7549 = disc_11904; ({ const Value t7550[] = {TX(1)}; invoke(t7549, NM(20), SITE(4740), t7550, uint32_t(1)); }); }); ({ const Value t7552[] = {global(NM(597), SITE(4741))}; invoke(t7551, NM(16), SITE(4742), t7552, uint32_t(1)); }); }) : null), Value(num(hr_11910)), hm_11911})})}; invoke(t7542, NM(454), SITE(4743), t7543, uint32_t(2)); }); });
}
// function 26990
Value w663(const Call& c) { (void)c;   const Value z_12262 = c.fn->held_()[0]; const Value tone3_12027 = c.fn->held_()[1];  const Value t8855 = listOf(c[0]); Value t_12263 = element(t8855, 0.0); Value h4_12264 = element(t8855, 1.0); 
return ({ const Value t8856 = z_12262; ({ const Value t8857[] = {t_12263, ({ const Value t8858[] = {h4_12264}; call(tone3_12027, undefined, t8858, uint32_t(1)); })}; invoke(t8856, NM(45), SITE(5808), t8857, uint32_t(2)); }); });
}
// figure2 33298
Value f763(Value c2_13159, Value x_13160, Value y_13161, Value m3_13162, Value o_13163) { Globals& G = *now_; if (missing(o_13163)) o_13163 = Value(object()); 
Value k_13164 = ({ const Value t11049 = get(o_13163, NM(164), SITE(7520)); truthy(t11049) ? t11049 : Value(1.0); }); double M7_13165 = (num(m3_13162) * num(k_13164)); double w_13166 = (1.0 / M7_13165); Value t_13167 = ({ const Value t11051 = ({ const Value t11050 = get(o_13163, NM(153), SITE(7521)); !t11050.none() ? t11050 : get(o_13163, NM(154), SITE(7522)); }); !t11051.none() ? t11051 : Value(0.0); }); Value tint4_13168 = ({ const Value t11052 = get(o_13163, NM(318), SITE(7523)); truthy(t11052) ? t11052 : Value(function(w764, "", 1, {}, 2)); }); Value line9_13169 = ({ const Value t11053 = get(o_13163, NM(49), SITE(7524)); truthy(t11053) ? t11053 : TX(84); }); bool going2_13170 = ({ Value t11054 = get(o_13163, NM(142), SITE(7525)); !equal(t11054, ({ 0.0; undefined; })); }); Value P15_13171 = ({ Obj* t11055 = object(3); copyInto(t11055, ({ const Value t11058 = ({ const Value t11057 = ({ Value t11056 = G.POSES_1207; element(t11056, get(o_13163, NM(144), SITE(7526))); }); truthy(t11057) ? t11057 : get(G.POSES_1207, NM(793), SITE(7527)); }); ({ const Value t11059[] = {t_13167, o_13163}; call(t11058, undefined, t11059, uint32_t(2)); }); })); copyInto(t11055, (truthy(get(o_13163, NM(530), SITE(7530))) ? made(SHAPE(119), {get(o_13163, NM(530), SITE(7528)), get(o_13163, NM(530), SITE(7529))}) : Value(0.0))); copyInto(t11055, get(o_13163, NM(794), SITE(7531))); Value{t11055}; }); bool big3_13172 = (M7_13165 > 9.0);
if (going2_13170) {
{
Value a2_13210 = get(o_13163, NM(142), SITE(7532)); Value s2_13211 = ({ const Value t11060[] = {a2_13210}; call(G.sin2_1192, undefined, t11060, uint32_t(1)); }); double run9_13212 = (truthy(get(o_13163, NM(362), SITE(7533))) ? 1.0 : 0.0);

(void)({ const Value t11061 = listed({f765(a2_13210, run9_13212), f765(add(a2_13210, G.PI3_1197), run9_13212)}); set(P15_13171, NM(202), t11061, SITE(7534)); t11061; });
(void)({ const double t11065 = (({ Value t11064 = ({ const Value t11062 = get(o_13163, NM(795), SITE(7535)); truthy(t11062) ? t11062 : Value(0.9); }); (num(t11064) - (0.02 * num(({ const Value t11063[] = {s2_13211}; call(G.abs_1194, undefined, t11063, uint32_t(1)); })))); }) - (truthy(run9_13212) ? 0.04 : 0.0)); set(P15_13171, NM(203), Value(t11065), SITE(7536)); t11065; });
(void)({ const double t11068 = (truthy(run9_13212) ? (0.06 * num(({ const Value t11066[] = {({ const Value t11067[] = {a2_13210}; call(G.cos2_1193, undefined, t11067, uint32_t(1)); })}; call(G.abs_1194, undefined, t11066, uint32_t(1)); }))) : 0.0); set(P15_13171, NM(664), Value(t11068), SITE(7537)); t11068; });
(void)({ const double t11069 = 0.0; set(P15_13171, NM(796), Value(t11069), SITE(7538)); t11069; });
(void)({ const double t11070 = 0.0; set(P15_13171, NM(573), Value(t11070), SITE(7539)); t11070; });
(void)({ const double t11071 = 0.0; set(P15_13171, NM(653), Value(t11071), SITE(7540)); t11071; });
if (!truthy(get(o_13163, NM(673), SITE(7541)))) {
{
(void)({ const Value t11073 = (truthy(run9_13212) ? listed({Value((0.18 - (0.2 * num(s2_13211)))), Value(((-0.22) + (0.08 * num(s2_13211))))}) : listed({Value(((-0.02) - (num(s2_13211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11072[] = {s2_13211}; call(G.abs_1194, undefined, t11072, uint32_t(1)); })))))})); set(P15_13171, NM(121), t11073, SITE(7542)); t11073; });
(void)({ const Value t11075 = (truthy(run9_13212) ? listed({Value((0.14 + (0.2 * num(s2_13211)))), Value(((-0.22) - (0.08 * num(s2_13211))))}) : listed({Value((0.02 + (num(s2_13211) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t11074[] = {s2_13211}; call(G.abs_1194, undefined, t11074, uint32_t(1)); })))))})); set(P15_13171, NM(192), t11075, SITE(7543)); t11075; });
(void)({ const double t11076 = (truthy(run9_13212) ? 0.24 : 0.05); set(P15_13171, NM(617), Value(t11076), SITE(7544)); t11076; });
(void)({ const double t11077 = 0.0; set(P15_13171, NM(769), Value(t11077), SITE(7545)); t11077; });
}
} else {
(void)({ const double t11079 = ((num(({ const Value t11078 = get(P15_13171, NM(617), SITE(7546)); truthy(t11078) ? t11078 : Value(0.0); })) * 0.6) + 0.04); set(P15_13171, NM(617), Value(t11079), SITE(7547)); t11079; });
}
(void)({ const double t11080 = 0.0; set(P15_13171, NM(7), Value(t11080), SITE(7548)); t11080; });
if (truthy(get(o_13163, NM(797), SITE(7549)))) {
(void)({ const Value t11081 = P15_13171; const Value t11083 = get(t11081, NM(617), SITE(7550)); const Value t11084 = add(t11083, Value((0.1 * num(({ const Value t11085[] = {Value(0.0), s2_13211}; call(G.max2_1195, undefined, t11085, uint32_t(2)); }))))); set(t11081, NM(617), t11084, SITE(7551)); t11084; });
}
if (truthy(get(o_13163, NM(798), SITE(7552)))) {
(void)({ const Value t11086 = P15_13171; const Value t11088 = get(t11086, NM(664), SITE(7553)); const Value t11089 = add(t11088, Value((((truthy(run9_13212) ? 0.2 : 0.11) * num(s2_13211)) * num(s2_13211)))); set(t11086, NM(664), t11089, SITE(7554)); t11089; });
}
}
}
if (truthy(({ const Value t11091 = ({ const Value t11090 = get(o_13163, NM(87), SITE(7555)); !truthy(t11090) ? t11090 : Value(!truthy(get(P15_13171, NM(573), SITE(7556)))); }); !truthy(t11091) ? t11091 : Value(!truthy(get(P15_13171, NM(796), SITE(7557)))); }))) {
{
(void)({ const Value t11094 = ({ Value t11093 = ({ const Value t11092 = get(P15_13171, NM(617), SITE(7558)); truthy(t11092) ? t11092 : Value(0.0); }); add(t11093, Value((0.15 * num(get(o_13163, NM(87), SITE(7559)))))); }); set(P15_13171, NM(617), t11094, SITE(7560)); t11094; });
(void)({ const double t11097 = ({ Value t11096 = ({ const Value t11095 = get(P15_13171, NM(769), SITE(7561)); truthy(t11095) ? t11095 : Value(0.0); }); (num(t11096) - (0.04 * num(get(o_13163, NM(87), SITE(7562))))); }); set(P15_13171, NM(769), Value(t11097), SITE(7563)); t11097; });
if (less(({ const Value t11098 = get(P15_13171, NM(203), SITE(7564)); !t11098.none() ? t11098 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t11101 = ({ Value t11100 = ({ const Value t11099 = get(P15_13171, NM(203), SITE(7565)); !t11099.none() ? t11099 : Value(0.9); }); (num(t11100) - (0.04 * num(get(o_13163, NM(87), SITE(7566))))); }); set(P15_13171, NM(203), Value(t11101), SITE(7567)); t11101; });
(void)({ const double t11104 = ({ Value t11103 = ({ const Value t11102 = get(P15_13171, NM(7), SITE(7568)); truthy(t11102) ? t11102 : Value(0.0); }); (num(t11103) - (0.05 * num(get(o_13163, NM(87), SITE(7569))))); }); set(P15_13171, NM(7), Value(t11104), SITE(7570)); t11104; });
}
}
}
}
if (truthy(({ const Value t11109 = ({ const Value t11108 = ({ const Value t11107 = ({ const Value t11105 = G.DRINK_1211; ({ const Value t11106[] = {get(o_13163, NM(58), SITE(7571))}; invoke(t11105, NM(58), SITE(7572), t11106, uint32_t(1)); }); }); !truthy(t11107) ? t11107 : Value(!truthy(get(o_13163, NM(673), SITE(7573)))); }); !truthy(t11108) ? t11108 : Value(!truthy(get(o_13163, NM(794), SITE(7574)))); }); !truthy(t11109) ? t11109 : Value(less(element(get(P15_13171, NM(121), SITE(7575)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t11111 = listed({Value(0.27), Value(((-0.28) + (going2_13170 ? (0.02 * num(({ const Value t11110[] = {Value((num(get(o_13163, NM(142), SITE(7576))) * 2.0))}; call(G.sin2_1192, undefined, t11110, uint32_t(1)); }))) : 0.0)))}); set(P15_13171, NM(121), t11111, SITE(7577)); t11111; });
}
if (truthy(get(o_13163, NM(799), SITE(7578)))) {
(void)({ const Value t11112 = get(o_13163, NM(799), SITE(7579)); set(P15_13171, NM(121), t11112, SITE(7580)); t11112; });
}
if (truthy(get(o_13163, NM(800), SITE(7581)))) {
(void)({ const Value t11113 = get(o_13163, NM(800), SITE(7582)); set(P15_13171, NM(192), t11113, SITE(7583)); t11113; });
}
Value h4_13173 = ({ const Value t11114 = get(P15_13171, NM(203), SITE(7584)); !t11114.none() ? t11114 : Value(0.9); }); Value hx7_13174 = ({ const Value t11115 = get(P15_13171, NM(7), SITE(7585)); truthy(t11115) ? t11115 : Value(0.0); }); Value lean5_13175 = ({ const Value t11116 = get(P15_13171, NM(617), SITE(7586)); truthy(t11116) ? t11116 : Value(0.0); }); Value ls_13176 = ({ const Value t11117[] = {lean5_13175}; call(G.sin2_1192, undefined, t11117, uint32_t(1)); }); Value lc_13177 = ({ const Value t11118[] = {lean5_13175}; call(G.cos2_1193, undefined, t11118, uint32_t(1)); }); Value hip_13178 = listed({hx7_13174, h4_13173}); Value S37_13179 = listed({add(hx7_13174, Value((num(ls_13176) * 0.52))), add(h4_13173, Value((num(lc_13177) * 0.52)))}); Value tr_13181 = ({ const Value t11119[] = {({ const Value t11120 = get(o_13163, NM(98), SITE(7587)); truthy(t11120) ? t11120 : TX(151); })}; call(tint4_13168, undefined, t11119, uint32_t(1)); }); Value tp_13182 = ({ const Value t11121[] = {({ const Value t11122 = get(o_13163, NM(92), SITE(7588)); truthy(t11122) ? t11122 : TX(650); })}; call(tint4_13168, undefined, t11121, uint32_t(1)); }); Value skin3_13183 = ({ const Value t11124 = ({ const Value t11123 = get(o_13163, NM(801), SITE(7589)); truthy(t11123) ? t11123 : tint4_13168; }); ({ const Value t11125[] = {({ const Value t11126 = get(o_13163, NM(90), SITE(7590)); truthy(t11126) ? t11126 : TX(630); })}; call(t11124, undefined, t11125, uint32_t(1)); }); }); Value shoe_13184 = ({ const Value t11127[] = {({ const Value t11128 = get(o_13163, NM(163), SITE(7591)); truthy(t11128) ? t11128 : TX(73); })}; call(tint4_13168, undefined, t11127, uint32_t(1)); });
(void)({ const Value t11129 = c2_13159; invoke(t11129, NM(35), SITE(7592), nullptr, uint32_t(0)); });
(void)({ const Value t11130 = c2_13159; ({ const Value t11131[] = {x_13160, y_13161}; invoke(t11130, NM(201), SITE(7593), t11131, uint32_t(2)); }); });
(void)({ const Value t11132 = c2_13159; ({ const Value t11133[] = {Value((num(({ const Value t11134 = get(o_13163, NM(145), SITE(7594)); truthy(t11134) ? t11134 : Value(1.0); })) * M7_13165)), Value((-M7_13165))}; invoke(t11132, NM(176), SITE(7595), t11133, uint32_t(2)); }); });
if (truthy(({ const Value t11136 = ({ const Value t11135 = get(P15_13171, NM(664), SITE(7596)); truthy(t11135) ? t11135 : get(P15_13171, NM(8), SITE(7597)); }); truthy(t11136) ? t11136 : get(o_13163, NM(802), SITE(7598)); }))) {
(void)({ const Value t11137 = c2_13159; ({ const Value t11138[] = {Value(0.0), ({ Value t11143 = ({ Value t11141 = ({ const Value t11139 = get(P15_13171, NM(664), SITE(7599)); truthy(t11139) ? t11139 : Value(0.0); }); add(t11141, ({ const Value t11140 = get(P15_13171, NM(8), SITE(7600)); truthy(t11140) ? t11140 : Value(0.0); })); }); add(t11143, Value((num(({ const Value t11142 = get(o_13163, NM(802), SITE(7601)); truthy(t11142) ? t11142 : Value(0.0); })) / num(k_13164)))); })}; invoke(t11137, NM(201), SITE(7602), t11138, uint32_t(2)); }); });
}
if (truthy(get(P15_13171, NM(796), SITE(7603)))) {
{
(void)({ const Value t11144 = c2_13159; ({ const Value t11145[] = {Value(0.0), h4_13173}; invoke(t11144, NM(201), SITE(7604), t11145, uint32_t(2)); }); });
(void)({ const Value t11146 = c2_13159; ({ const Value t11147[] = {Value((-num(get(P15_13171, NM(796), SITE(7605)))))}; invoke(t11146, NM(650), SITE(7606), t11147, uint32_t(1)); }); });
(void)({ const Value t11148 = c2_13159; ({ const Value t11149[] = {Value(0.0), Value((-num(h4_13173)))}; invoke(t11148, NM(201), SITE(7607), t11149, uint32_t(2)); }); });
}
}
(void)({ const Value t11151 = ({ const Value t11150 = TX(91); set(c2_13159, NM(177), t11150, SITE(7608)); t11150; }); set(c2_13159, NM(178), t11151, SITE(7609)); t11151; });
Box* few2_13185 = box(Value(((M7_13165 < 14.0) && !truthy(get(o_13163, NM(798), SITE(7610))))));
Value got_13186 = Value(array());
Value bone2_13189 = Value(function(w774, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_13185), 0), got_13186, c2_13159, Value(big3_13172), line9_13169, Value(w_13166)}, 2));

Value area5_13191 = Value(function(w778, "area5", 2, {c2_13159, Value(big3_13172), line9_13169, Value(w_13166), got_13186}, 2)); Value disc_13192 = Value(function(w780, "disc", 4, {Value(reinterpret_cast<uint64_t>(few2_13185), 0), got_13186, c2_13159, Value(big3_13172), line9_13169, Value(w_13166)}, 2));
Value kit5_13193 = made(SHAPE(120), {c2_13159, Value(w_13166), t_13167, tint4_13168, line9_13169, bone2_13189, area5_13191, disc_13192, S37_13179, hip_13178, lean5_13175, o_13163, P15_13171, ({ const Value t11152 = get(o_13163, NM(154), SITE(7611)); truthy(t11152) ? t11152 : Value(0.0); })}); Value fat_13194 = ({ const Value t11153 = get(o_13163, NM(166), SITE(7612)); truthy(t11153) ? t11153 : Value(0.0); }); Value f3_13195 = ({ const Value t11154 = get(P15_13171, NM(202), SITE(7613)); truthy(t11154) ? t11154 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_13196 = get(o_13163, NM(94), SITE(7614));

Value R5_13198 = ({ Value t11155 = get(P15_13171, NM(121), SITE(7615)); f766(t11155, G.D4_1205, S37_13179); }); Value L3_13199 = ({ Value t11156 = get(P15_13171, NM(192), SITE(7616)); f766(t11156, G.E_1206, S37_13179); }); Value sleeve2_13200 = (truthy(get(o_13163, NM(305), SITE(7617))) ? skin3_13183 : tp_13182);
if (truthy(({ const Value t11157 = get(o_13163, NM(169), SITE(7618)); !truthy(t11157) ? t11157 : get(o_13163, NM(798), SITE(7619)); }))) {
(void)({ Value t11160 = listed({listed({Value(({ double t11158 = (num(element(hip_13178, 0.0)) - 0.14); (t11158 + (num(ls_13176) * 0.1)); })), add(h4_13173, Value(0.17))}), listed({Value((num(element(S37_13179, 0.0)) - 0.15)), Value((num(element(S37_13179, 1.0)) - 0.07))})}); f774(t11160, Value(0.085), ({ const Value t11159[] = {get(o_13163, NM(169), SITE(7620))}; call(tint4_13168, undefined, t11159, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
} else {
if (truthy(get(o_13163, NM(169), SITE(7621)))) {
(void)({ Value t11163 = listed({listed({Value(({ double t11161 = (num(element(hip_13178, 0.0)) - 0.17); (t11161 + (num(ls_13176) * 0.1)); })), add(h4_13173, Value(0.16))}), listed({Value((num(element(S37_13179, 0.0)) - 0.19)), Value((num(element(S37_13179, 1.0)) - 0.06))})}); f774(t11163, Value(0.2), ({ const Value t11162[] = {get(o_13163, NM(169), SITE(7622))}; call(tint4_13168, undefined, t11162, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
}
if (truthy(get(o_13163, NM(804), SITE(7623)))) {
(void)({ Value t11167 = listed({listed({add(element(S37_13179, 0.0), Value(0.04)), add(element(S37_13179, 1.0), Value(0.05))}), listed({Value((num(element(S37_13179, 0.0)) - 0.12)), add(element(S37_13179, 1.0), Value(0.02))}), listed({Value(({ double t11165 = (num(element(S37_13179, 0.0)) - 0.34); (t11165 - (0.05 * num(({ const Value t11164[] = {Value((num(t_13167) * 6.0))}; call(G.sin2_1192, undefined, t11164, uint32_t(1)); })))); })), Value((num(h4_13173) - 0.3))}), listed({add(hx7_13174, Value(0.02)), Value((num(h4_13173) - 0.36))})}); f778(t11167, ({ const Value t11166[] = {get(o_13163, NM(804), SITE(7624))}; call(tint4_13168, undefined, t11166, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
}
(void)f781(element(f3_13195, 1.0), Value(true), hx7_13174, h4_13173, P15_13171, going2_13170, bone2_13189, shorts_13196, o_13163, skin3_13183, tr_13181, big3_13172, tint4_13168, shoe_13184, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
Value Lh_13202 = f782(L3_13199, Value(true), S37_13179, P15_13171, bone2_13189, o_13163, skin3_13183, sleeve2_13200, tp_13182, big3_13172, tint4_13168, M7_13165, disc_13192, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
if (truthy(get(o_13163, NM(805), SITE(7625)))) {
(void)f773(Value(function(w783, "", 0, {kit5_13193, o_13163, Lh_13202}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)f781(element(f3_13195, 0.0), undefined, hx7_13174, h4_13173, P15_13171, going2_13170, bone2_13189, shorts_13196, o_13163, skin3_13183, tr_13181, big3_13172, tint4_13168, shoe_13184, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
(void)({ Value t11168 = listed({listed({hx7_13174, add(h4_13173, Value(0.02))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.04))})}); f774(t11168, Value((0.21 + (num(fat_13194) * 0.16))), tp_13182, few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
if (less(fat_13194, Value(0.0), 1)) {
(void)({ Value t11169 = add(add(hx7_13174, Value((num(ls_13176) * 0.16))), Value(0.05)); Value t11170 = add(h4_13173, Value(0.16)); f780(t11169, t11170, Value((0.13 + (num(fat_13194) * 0.09))), tp_13182, Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
Value ts_13203 = (truthy(get(o_13163, NM(798), SITE(7627))) ? ({ const Value t11171[] = {get(o_13163, NM(806), SITE(7626))}; call(tint4_13168, undefined, t11171, uint32_t(1)); }) : tr_13181); Value U2_13204 = get(o_13163, NM(798), SITE(7628));
if (truthy(({ const Value t11172 = U2_13204; !truthy(t11172) ? t11172 : Value(big3_13172); }))) {
{
if (truthy(get(U2_13204, NM(807), SITE(7629)))) {
(void)({ Value t11176 = listed({listed({Value(({ Value t11173 = element(S37_13179, 0.0); (num(t11173) - (num(ls_13176) * 0.08)); })), Value(({ Value t11174 = element(S37_13179, 1.0); (num(t11174) - (0.1 * num(lc_13177))); }))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.03))})}); double t11177 = (0.19 + (num(fat_13194) * 0.1)); f776(t11176, t11177, ({ const Value t11175[] = {get(U2_13204, NM(807), SITE(7630))}; call(tint4_13168, undefined, t11175, uint32_t(1)); }), c2_13159, w_13166); });
}
if (truthy(get(U2_13204, NM(808), SITE(7631)))) {
for (Walk t11178(listed({Value(0.16), Value(0.27), Value(0.38)})); t11178.next();) { Value e_13272 = t11178.now();
(void)f776(listed({listed({Value((num(add(hx7_13174, Value((num(ls_13176) * num(e_13272))))) - 0.09)), add(h4_13173, Value((num(lc_13177) * num(e_13272))))}), listed({add(add(hx7_13174, Value((num(ls_13176) * num(e_13272)))), Value(0.1)), add(h4_13173, Value((num(lc_13177) * num(e_13272))))})}), (0.7 * w_13166), line9_13169, c2_13159, w_13166);
}
}
if (truthy(get(U2_13204, NM(809), SITE(7632)))) {
(void)f776(listed({listed({Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.02))}), listed({add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.02))})}), 0.03, tr_13181, c2_13159, w_13166);
}
}
}
if (truthy(get(o_13163, NM(95), SITE(7633)))) {
{
double n4_13273 = (truthy(get(P15_13171, NM(573), SITE(7634))) ? 0.0 : 1.0); Value ft_13274 = ({ const Value t11179 = f3_13195; ({ const Value t11180[] = {Value(function(w784, "", 1, {}, 2))}; invoke(t11179, NM(16), SITE(7635), t11180, uint32_t(1)); }); }); Value l_13275 = get(o_13163, NM(95), SITE(7636));
if (less(h4_13173, Value(0.7), 0)) {
(void)f778(listed({listed({Value((num(hx7_13174) - 0.12)), add(h4_13173, Value(0.1))}), listed({add(hx7_13174, Value(0.1)), add(h4_13173, Value(0.1))}), listed({Value((num(({ Arr* t11181 = array(1); spread(t11181, ft_13274); const Value t11181r = call(G.max2_1195, undefined, t11181->a, uint32_t(t11181->n)); keep(t11181); t11181r; })) - 0.02)), Value((num(h4_13173) - 0.02))}), listed({Value((num(({ Arr* t11182 = array(1); spread(t11182, ft_13274); const Value t11182r = call(G.max2_1195, undefined, t11182->a, uint32_t(t11182->n)); keep(t11182); t11182r; })) - 0.02)), ({ const Value t11183[] = {Value(0.06), Value((num(h4_13173) - 0.34))}; call(G.max2_1195, undefined, t11183, uint32_t(2)); })}), listed({Value((num(hx7_13174) - 0.06)), Value((num(h4_13173) - 0.14))})}), ts_13203, undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186);
} else {
if (truthy(n4_13273)) {
(void)f778(listed({listed({Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.1))}), listed({add(hx7_13174, Value(0.1)), add(h4_13173, Value(0.1))}), listed({({ const Value t11184[] = {add(hx7_13174, Value(0.12)), Value(((num(({ Arr* t11185 = array(1); spread(t11185, ft_13274); const Value t11185r = call(G.max2_1195, undefined, t11185->a, uint32_t(t11185->n)); keep(t11185); t11185r; })) * num(l_13275)) + 0.1))}; call(G.max2_1195, undefined, t11184, uint32_t(2)); }), Value((num(h4_13173) - (0.75 * num(l_13275))))}), listed({({ const Value t11186[] = {Value((num(hx7_13174) - 0.12)), Value(((num(({ Arr* t11187 = array(1); spread(t11187, ft_13274); const Value t11187r = call(G.min2_1196, undefined, t11187->a, uint32_t(t11187->n)); keep(t11187); t11187r; })) * num(l_13275)) - 0.1))}; call(G.min2_1196, undefined, t11186, uint32_t(2)); }), Value((num(h4_13173) - (0.75 * num(l_13275))))})}), ts_13203, undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186);
}
}
}
}
if (truthy(get(o_13163, NM(810), SITE(7637)))) {
{
(void)({ Value t11189 = listed({listed({add(hx7_13174, Value(0.01)), add(h4_13173, Value(0.14))}), listed({element(S37_13179, 0.0), Value((num(element(S37_13179, 1.0)) - 0.06))})}); double t11190 = (0.23 + (num(fat_13194) * 0.16)); f774(t11189, Value(t11190), ({ const Value t11188[] = {get(o_13163, NM(810), SITE(7638))}; call(tint4_13168, undefined, t11188, uint32_t(1)); }), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11192 = ({ const Value t11191[] = {TX(651)}; call(tint4_13168, undefined, t11191, uint32_t(1)); }); set(c2_13159, NM(179), t11192, SITE(7639)); t11192; });
(void)({ const double t11193 = 0.03; set(c2_13159, NM(183), Value(t11193), SITE(7640)); t11193; });
(void)({ const Value t11194 = c2_13159; invoke(t11194, NM(180), SITE(7641), nullptr, uint32_t(0)); });
(void)({ const Value t11195 = c2_13159; ({ const Value t11196[] = {Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.26))}; invoke(t11195, NM(187), SITE(7642), t11196, uint32_t(2)); }); });
(void)({ const Value t11197 = c2_13159; ({ const Value t11198[] = {add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.26))}; invoke(t11197, NM(186), SITE(7643), t11198, uint32_t(2)); }); });
(void)({ const Value t11199 = c2_13159; invoke(t11199, NM(184), SITE(7644), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11201 = ({ const Value t11200 = get(o_13163, NM(811), SITE(7645)); !truthy(t11200) ? t11200 : Value(less(h4_13173, Value(0.7), 0)); }); !truthy(t11201) ? t11201 : Value(!truthy(get(P15_13171, NM(573), SITE(7646)))); }))) {
(void)({ Value t11203 = listed({listed({add(hx7_13174, Value(0.02)), add(h4_13173, Value(0.36))}), listed({add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.34))}), listed({add(hx7_13174, Value(0.15)), add(h4_13173, Value(0.09))}), listed({add(hx7_13174, Value(0.38)), add(h4_13173, Value(0.07))}), listed({add(hx7_13174, Value(0.4)), Value((num(h4_13173) - 0.12))}), listed({add(hx7_13174, Value(0.05)), Value((num(h4_13173) - 0.02))})}); f778(t11203, ({ const Value t11202[] = {get(o_13163, NM(811), SITE(7647))}; call(tint4_13168, undefined, t11202, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
} else {
if (truthy(get(o_13163, NM(811), SITE(7648)))) {
(void)({ Value t11206 = listed({listed({add(hx7_13174, Value(0.02)), add(h4_13173, Value(0.36))}), listed({add(hx7_13174, Value(0.13)), add(h4_13173, Value(0.34))}), listed({({ Value t11204 = add(hx7_13174, Value(0.15)); add(t11204, Value((less(element(element(f3_13195, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_13173) - 0.26))}), listed({add(hx7_13174, Value(0.02)), Value((num(h4_13173) - 0.28))})}); f778(t11206, ({ const Value t11205[] = {get(o_13163, NM(811), SITE(7649))}; call(tint4_13168, undefined, t11205, uint32_t(1)); }), undefined, c2_13159, big3_13172, line9_13169, w_13166, got_13186); });
}
}
if (truthy(get(o_13163, NM(812), SITE(7650)))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11208 = ({ const Value t11207[] = {get(o_13163, NM(812), SITE(7651))}; call(tint4_13168, undefined, t11207, uint32_t(1)); }); set(c2_13159, NM(179), t11208, SITE(7652)); t11208; });
(void)({ const double t11209 = 0.045; set(c2_13159, NM(183), Value(t11209), SITE(7653)); t11209; });
(void)({ const Value t11210 = c2_13159; invoke(t11210, NM(180), SITE(7654), nullptr, uint32_t(0)); });
(void)({ const Value t11211 = c2_13159; ({ const Value t11212[] = {Value((num(hx7_13174) - 0.1)), add(h4_13173, Value(0.03))}; invoke(t11211, NM(187), SITE(7655), t11212, uint32_t(2)); }); });
(void)({ const Value t11213 = c2_13159; ({ const Value t11214[] = {add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.03))}; invoke(t11213, NM(186), SITE(7656), t11214, uint32_t(2)); }); });
(void)({ const Value t11215 = c2_13159; invoke(t11215, NM(184), SITE(7657), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13163, NM(813), SITE(7658)))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11217 = ({ const Value t11216[] = {get(o_13163, NM(813), SITE(7659))}; call(tint4_13168, undefined, t11216, uint32_t(1)); }); set(c2_13159, NM(179), t11217, SITE(7660)); t11217; });
(void)({ const double t11218 = 0.035; set(c2_13159, NM(183), Value(t11218), SITE(7661)); t11218; });
(void)({ const Value t11219 = c2_13159; invoke(t11219, NM(180), SITE(7662), nullptr, uint32_t(0)); });
(void)({ const Value t11220 = c2_13159; ({ const Value t11221[] = {add(element(S37_13179, 0.0), Value(0.09)), Value((num(element(S37_13179, 1.0)) - 0.06))}; invoke(t11220, NM(187), SITE(7663), t11221, uint32_t(2)); }); });
(void)({ const Value t11222 = c2_13159; ({ const Value t11223[] = {add(hx7_13174, Value(0.12)), add(h4_13173, Value(0.16))}; invoke(t11222, NM(186), SITE(7664), t11223, uint32_t(2)); }); });
(void)({ const Value t11224 = c2_13159; invoke(t11224, NM(184), SITE(7665), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_13163, NM(814), SITE(7666)))) {
(void)({ Value t11226 = add(element(S37_13179, 0.0), Value(0.07)); double t11227 = (num(element(S37_13179, 1.0)) - 0.16); f780(t11226, Value(t11227), Value(0.028), ({ const Value t11225[] = {TX(652)}; call(tint4_13168, undefined, t11225, uint32_t(1)); }), Value(false), few2_13185, got_13186, c2_13159, big3_13172, line9_13169, w_13166); });
}
if ((((((M7_13165 > G.NEAR3_1210) && !truthy(U2_13204)) && !truthy(get(o_13163, NM(811), SITE(7667)))) && !truthy(get(o_13163, NM(810), SITE(7668)))) && !truthy(get(P15_13171, NM(573), SITE(7669))))) {
{
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
double e_13278 = (0.105 + (num(fat_13194) * 0.08));
(void)f786(listed({f785(0.52, (-0.06), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.535, 0.07, hx7_13174, ls_13176, lc_13177, h4_13173)}), 0.055, tp_13182, c2_13159);
(void)f786(listed({f785(0.5, (-0.075), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.515, 0.085, hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
if (truthy(({ const Value t11228 = get(o_13163, NM(101), SITE(7670)); truthy(t11228) ? t11228 : get(o_13163, NM(305), SITE(7671)); }))) {
{
(void)f786(listed({f785(0.44, (e_13278 * 0.72), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.36, (e_13278 * 0.8), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
}
} else {
{
(void)f786(listed({f785(0.51, (e_13278 * 0.55), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.02, (e_13278 * 0.72), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.9 * w_13166), line9_13169, c2_13159);
(void)f786(listed({f785(0.17, (-0.01), hx7_13174, ls_13176, lc_13177, h4_13173), f785(0.09, (e_13278 * 0.45), hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.9 * w_13166), line9_13169, c2_13159);
}
}
if (!truthy(get(o_13163, NM(95), SITE(7672)))) {
(void)f786(listed({f785((-0.045), (-e_13278), hx7_13174, ls_13176, lc_13177, h4_13173), f785((-0.045), e_13278, hx7_13174, ls_13176, lc_13177, h4_13173)}), (0.8 * w_13166), line9_13169, c2_13159);
}
}
}
double n3_13205 = ({ double t11230 = (-num(({ const Value t11229 = get(P15_13171, NM(769), SITE(7673)); truthy(t11229) ? t11229 : Value(0.0); }))); (t11230 - (num(lean5_13175) * 0.55)); }); double R02_13206 = (0.115 * (less(k_13164, Value(0.8), 0) ? 1.25 : 1.0)); Value H6_13207 = listed({Value(({ Value t11238 = ({ Value t11236 = ({ Value t11233 = add(({ Value t11231 = element(S37_13179, 0.0); add(t11231, Value((num(ls_13176) * 0.06))); }), Value(0.02)); add(t11233, Value((0.035 * num(({ const Value t11232 = get(o_13163, NM(87), SITE(7674)); truthy(t11232) ? t11232 : Value(0.0); }))))); }); add(t11236, Value((0.1 * num(({ const Value t11234[] = {Value((num(({ const Value t11235[] = {Value((-1.0)), lean5_13175}; call(G.max2_1195, undefined, t11235, uint32_t(2)); })) * 0.5))}; call(G.sin2_1192, undefined, t11234, uint32_t(1)); }))))); }); (num(t11238) - (0.06 * num(({ const Value t11237[] = {Value(n3_13205)}; call(G.sin2_1192, undefined, t11237, uint32_t(1)); })))); })), ({ Value t11240 = element(S37_13179, 1.0); add(t11240, Value((0.2 * num(({ const Value t11239[] = {Value(0.2), lc_13177}; call(G.max2_1195, undefined, t11239, uint32_t(2)); }))))); })});
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11241 = c2_13159; invoke(t11241, NM(35), SITE(7675), nullptr, uint32_t(0)); });
(void)({ const Value t11242 = c2_13159; ({ const Value t11243[] = {element(H6_13207, 0.0), element(H6_13207, 1.0)}; invoke(t11242, NM(201), SITE(7676), t11243, uint32_t(2)); }); });
(void)({ const Value t11244 = c2_13159; ({ const Value t11245[] = {Value(n3_13205)}; invoke(t11244, NM(650), SITE(7677), t11245, uint32_t(1)); }); });
if (!truthy(get(o_13163, NM(720), SITE(7678)))) {
(void)f773(Value(function(w788, "", 0, {kit5_13193, o_13163, Value(R02_13206), skin3_13183, tint4_13168}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)({ const Value t11246 = c2_13159; invoke(t11246, NM(40), SITE(7679), nullptr, uint32_t(0)); });
if (truthy(U2_13204)) {
(void)({ const Value t11247[] = {kit5_13193, listed({add(({ Value t11248 = element(S37_13179, 0.0); add(t11248, Value((num(ls_13176) * 0.07))); }), Value(0.015)), add(({ Value t11250 = element(S37_13179, 1.0); add(t11250, Value((0.2 * num(({ const Value t11249[] = {Value(0.2), lc_13177}; call(G.max2_1195, undefined, t11249, uint32_t(2)); }))))); }), Value(0.012))}), Value((R02_13206 * 1.62)), tp_13182, ({ const Value t11251 = get(o_13163, NM(240), SITE(7680)); truthy(t11251) ? t11251 : Value(0.0); }), get(U2_13204, NM(224), SITE(7681))}; call(G.bubble_6563, undefined, t11247, uint32_t(6)); });
}
if (truthy(({ const Value t11254 = get(o_13163, NM(58), SITE(7682)); !truthy(t11254) ? t11254 : ({ const Value t11252 = G.BEFORE_1212; ({ const Value t11253[] = {get(o_13163, NM(58), SITE(7683))}; invoke(t11252, NM(58), SITE(7684), t11253, uint32_t(1)); }); }); }))) {
(void)f773(Value(function(w789, "", 0, {kit5_13193, o_13163, R5_13198, L3_13199}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
Value Rh_13208 = f782(R5_13198, undefined, S37_13179, P15_13171, bone2_13189, o_13163, skin3_13183, sleeve2_13200, tp_13182, big3_13172, tint4_13168, M7_13165, disc_13192, few2_13185, got_13186, c2_13159, line9_13169, w_13166);
if (truthy(({ const Value t11257 = get(o_13163, NM(58), SITE(7685)); !truthy(t11257) ? t11257 : Value(!truthy(({ const Value t11255 = G.BEFORE_1212; ({ const Value t11256[] = {get(o_13163, NM(58), SITE(7686))}; invoke(t11255, NM(58), SITE(7687), t11256, uint32_t(1)); }); }))); }))) {
(void)f773(Value(function(w790, "", 0, {kit5_13193, o_13163, Rh_13208, L3_13199}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
if (truthy(get(o_13163, NM(167), SITE(7688)))) {
(void)f773(Value(function(w791, "", 0, {kit5_13193, Rh_13208}, 2)), few2_13185, got_13186, c2_13159, big3_13172, w_13166, line9_13169);
}
(void)f767(got_13186, c2_13159, big3_13172, w_13166, line9_13169);
(void)({ const Value t11258 = c2_13159; invoke(t11258, NM(40), SITE(7689), nullptr, uint32_t(0)); });
if (equal(get(o_13163, NM(58), SITE(7690)), TX(82))) {
{
Value d_13287 = ({ const Value t11259 = get(o_13163, NM(145), SITE(7691)); truthy(t11259) ? t11259 : Value(1.0); });
(void)({ const Value t11260 = c2_13159; invoke(t11260, NM(180), SITE(7692), nullptr, uint32_t(0)); });
(void)({ const Value t11261 = c2_13159; ({ const Value t11262[] = {add(x_13160, Value((((num(element(S37_13179, 0.0)) - 0.62) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(0.5))) * M7_13165)))}; invoke(t11261, NM(187), SITE(7693), t11262, uint32_t(2)); }); });
(void)({ const Value t11263 = c2_13159; ({ const Value t11264[] = {add(x_13160, Value(((num(element(S37_13179, 0.0)) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(1.12))) * M7_13165))), add(x_13160, Value(((num(add(element(S37_13179, 0.0), Value(0.74))) * M7_13165) * num(d_13287)))), Value((num(y_13161) - (num(add(element(S37_13179, 1.0), Value(0.5))) * M7_13165)))}; invoke(t11263, NM(243), SITE(7694), t11264, uint32_t(4)); }); });
(void)({ const Value t11265 = c2_13159; invoke(t11265, NM(185), SITE(7695), nullptr, uint32_t(0)); });
(void)({ const Value t11268 = ({ const Value t11266[] = {({ const Value t11267 = get(o_13163, NM(171), SITE(7696)); truthy(t11267) ? t11267 : TX(83); })}; call(tint4_13168, undefined, t11266, uint32_t(1)); }); set(c2_13159, NM(27), t11268, SITE(7697)); t11268; });
(void)({ const Value t11269 = c2_13159; invoke(t11269, NM(182), SITE(7698), nullptr, uint32_t(0)); });
if (big3_13172) {
{
(void)({ const Value t11270 = line9_13169; set(c2_13159, NM(179), t11270, SITE(7699)); t11270; });
(void)({ const double t11271 = 0.8; set(c2_13159, NM(183), Value(t11271), SITE(7700)); t11271; });
(void)({ const Value t11272 = c2_13159; invoke(t11272, NM(184), SITE(7701), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// caps 33347
Value f768(Value l2_13222, double more8_13223, double least_13224, Value c2_13159) { Globals& G = *now_; 
(void)({ const Value t11289 = c2_13159; invoke(t11289, NM(180), SITE(7708), nullptr, uint32_t(0)); });
for (Walk t11290(l2_13222); t11290.next();) { const Value t11291 = listOf(t11290.now()); Value p_13225 = element(t11291, 0.0); Value T5_13226 = element(t11291, 1.0);
{
double r_13227 = (num(({ const Value t11292[] = {add(T5_13226, Value(more8_13223)), Value(least_13224)}; call(G.max2_1195, undefined, t11292, uint32_t(2)); })) / 2.0);
{ double i_13228 = 0.0;
for (; ({ double t11295 = i_13228; less(Value(t11295), ({ const Value t11294[] = {Value(1.0), Value((num(lengthOf(p_13225, SITE(7709))) - 1.0))}; call(G.max2_1195, undefined, t11294, uint32_t(2)); }), 0); }); (i_13228 = (i_13228 + 1.0))) {
{
const Value t11296 = listOf(element(p_13225, i_13228)); Value x02_13229 = element(t11296, 0.0); Value y02_13230 = element(t11296, 1.0); const Value t11298 = listOf(({ const Value t11297 = element(p_13225, (i_13228 + 1.0)); truthy(t11297) ? t11297 : element(p_13225, i_13228); })); Value x12_13231 = element(t11298, 0.0); Value y12_13232 = element(t11298, 1.0); double t2_13233 = ({ double t11299 = (num(y12_13232) - num(y02_13230)); std::atan2(t11299, (num(x12_13231) - num(x02_13229))); });
(void)({ const Value t11300 = c2_13159; ({ const Value t11301[] = {add(x12_13231, Value((r_13227 * num(({ const Value t11302[] = {Value(t2_13233)}; call(G.sin2_1192, undefined, t11302, uint32_t(1)); }))))), Value((num(y12_13232) - (r_13227 * num(({ const Value t11303[] = {Value(t2_13233)}; call(G.cos2_1193, undefined, t11303, uint32_t(1)); })))))}; invoke(t11300, NM(187), SITE(7710), t11301, uint32_t(2)); }); });
(void)({ const Value t11304 = c2_13159; ({ const Value t11305[] = {x12_13231, y12_13232, Value(r_13227), Value((t2_13233 - (num(G.PI3_1197) / 2.0))), Value((t2_13233 + (num(G.PI3_1197) / 2.0)))}; invoke(t11304, NM(196), SITE(7711), t11305, uint32_t(5)); }); });
(void)({ const Value t11306 = c2_13159; ({ const Value t11307[] = {x02_13229, y02_13230, Value(r_13227), Value((t2_13233 + (num(G.PI3_1197) / 2.0))), Value((t2_13233 + (num(G.PI3_1197) * 1.5)))}; invoke(t11306, NM(196), SITE(7712), t11307, uint32_t(5)); }); });
(void)({ const Value t11308 = c2_13159; invoke(t11308, NM(185), SITE(7713), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// rake 33940
Value w826(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11876 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.2)), Value(0.05)})}); f796(t11876, 0.028, ({ const Value t11875[] = {TX(700)}; call(tint4_13327, undefined, t11875, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11878 = listed({listed({add(x_13335, Value(0.08)), Value(0.04)}), listed({add(x_13335, Value(0.34)), Value(0.04)})}); f796(t11878, 0.04, ({ const Value t11877[] = {TX(90)}; call(tint4_13327, undefined, t11877, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// sticks 33978
Value w838(const Call& c) { (void)c;   const Value L3_13323 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
const Value t11920 = listOf(L3_13323); Value a2_13374 = element(t11920, 0.0); Value b_13375 = element(t11920, 1.0);
(void)({ Value t11922 = listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), Value(0.02)})}); f796(t11922, 0.024, ({ const Value t11921[] = {TX(711)}; call(tint4_13327, undefined, t11921, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11924 = listed({listed({Value((num(a2_13374) - 0.02)), add(b_13375, Value(0.06))}), listed({add(a2_13374, Value(0.08)), Value(0.02)})}); f796(t11924, 0.024, ({ const Value t11923[] = {TX(711)}; call(tint4_13327, undefined, t11923, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// limbs2 34958
Value f921(Box* c2_13416, Value nearLegs_13499, Value leg3_13475, Value lc_13506) { 
(void)({ const Value t13124 = c2_13416->v; invoke(t13124, NM(180), SITE(8657), nullptr, uint32_t(0)); });
(void)({ const Value t13125 = nearLegs_13499; ({ const Value t13126[] = {leg3_13475}; invoke(t13125, NM(21), SITE(8658), t13126, uint32_t(1)); }); });
(void)({ const Value t13127 = lc_13506; set(c2_13416->v, NM(27), t13127, SITE(8659)); t13127; });
(void)({ const Value t13128 = c2_13416->v; invoke(t13128, NM(182), SITE(8660), nullptr, uint32_t(0)); });
return undefined;
}
// hits 37582
bool f995(Value p_14396, Value q2_14397, Value m3_14398, Value n3_14399) { Globals& G = *now_; if (missing(m3_14398)) m3_14398 = Value(0.0); if (missing(n3_14399)) n3_14399 = m3_14398; 
double X_14400 = ({ Value t15877 = get(q2_14397, NM(7), SITE(10360)); (num(t15877) - num(get(p_14396, NM(7), SITE(10361)))); }); double Y_14401 = ({ Value t15878 = get(q2_14397, NM(8), SITE(10362)); (num(t15878) - num(get(p_14396, NM(8), SITE(10363)))); }); Value a2_14402 = add(get(p_14396, NM(126), SITE(10364)), n3_14399); Value b_14403 = add(get(p_14396, NM(127), SITE(10365)), m3_14398);
if ((((X_14400 * X_14400) + (Y_14401 * Y_14401)) > Jpow(num(({ Value t15880 = ({ Value t15879 = add(a2_14402, b_14403); add(t15879, get(q2_14397, NM(126), SITE(10366))); }); add(t15880, get(q2_14397, NM(127), SITE(10367))); })), 2.0))) {
return false;
}
Value C6_14404 = ({ const Value t15881[] = {Value(({ double t15884 = ({ Value t15882 = get(p_14396, NM(160), SITE(10368)); (num(t15882) * num(get(q2_14397, NM(160), SITE(10369)))); }); (t15884 + ({ Value t15883 = get(p_14396, NM(78), SITE(10370)); (num(t15883) * num(get(q2_14397, NM(78), SITE(10371)))); })); }))}; call(G.abs4_1340, undefined, t15881, uint32_t(1)); }); Value S37_14405 = ({ const Value t15885[] = {Value(({ double t15888 = ({ Value t15886 = get(p_14396, NM(160), SITE(10372)); (num(t15886) * num(get(q2_14397, NM(78), SITE(10373)))); }); (t15888 - ({ Value t15887 = get(p_14396, NM(78), SITE(10374)); (num(t15887) * num(get(q2_14397, NM(160), SITE(10375)))); })); }))}; call(G.abs4_1340, undefined, t15885, uint32_t(1)); });
return (((({ Value t15892 = ({ const Value t15889[] = {Value(({ double t15890 = (X_14400 * num(get(p_14396, NM(160), SITE(10376)))); (t15890 + (Y_14401 * num(get(p_14396, NM(78), SITE(10377))))); }))}; call(G.abs4_1340, undefined, t15889, uint32_t(1)); }); less(t15892, ({ Value t15891 = add(a2_14402, Value((num(get(q2_14397, NM(126), SITE(10378))) * num(C6_14404)))); add(t15891, Value((num(get(q2_14397, NM(127), SITE(10379))) * num(S37_14405)))); }), 0); }) && ({ Value t15896 = ({ const Value t15893[] = {Value(({ double t15894 = ((-X_14400) * num(get(p_14396, NM(78), SITE(10380)))); (t15894 + (Y_14401 * num(get(p_14396, NM(160), SITE(10381))))); }))}; call(G.abs4_1340, undefined, t15893, uint32_t(1)); }); less(t15896, ({ Value t15895 = add(b_14403, Value((num(get(q2_14397, NM(126), SITE(10382))) * num(S37_14405)))); add(t15895, Value((num(get(q2_14397, NM(127), SITE(10383))) * num(C6_14404)))); }), 0); })) && ({ Value t15901 = ({ const Value t15897[] = {Value(({ double t15898 = (X_14400 * num(get(q2_14397, NM(160), SITE(10384)))); (t15898 + (Y_14401 * num(get(q2_14397, NM(78), SITE(10385))))); }))}; call(G.abs4_1340, undefined, t15897, uint32_t(1)); }); less(t15901, ({ Value t15900 = ({ Value t15899 = get(q2_14397, NM(126), SITE(10386)); add(t15899, Value((num(a2_14402) * num(C6_14404)))); }); add(t15900, Value((num(b_14403) * num(S37_14405)))); }), 0); })) && ({ Value t15906 = ({ const Value t15902[] = {Value(({ double t15903 = ((-X_14400) * num(get(q2_14397, NM(78), SITE(10387)))); (t15903 + (Y_14401 * num(get(q2_14397, NM(160), SITE(10388))))); }))}; call(G.abs4_1340, undefined, t15902, uint32_t(1)); }); less(t15906, ({ Value t15905 = ({ Value t15904 = get(q2_14397, NM(127), SITE(10389)); add(t15904, Value((num(a2_14402) * num(S37_14405)))); }); add(t15905, Value((num(b_14403) * num(C6_14404)))); }), 0); }));
}
// set8 37613
Value f998(Value q2_14433, Value me_14435, Value mid5_14426) { Globals& G = *now_; 
(void)({ const Value t15991 = get(q2_14433, NM(78), SITE(10446)); set(me_14435, NM(7), t15991, SITE(10447)); t15991; });
(void)({ const Value t15993 = ({ const Value t15992[] = {Value((num(get(q2_14433, NM(78), SITE(10448))) - num(mid5_14426))), get(q2_14433, NM(569), SITE(10449))}; call(G.lat_1353, undefined, t15992, uint32_t(2)); }); set(me_14435, NM(8), t15993, SITE(10450)); t15993; });
Value a2_14442 = ({ Value t15997 = get(q2_14433, NM(767), SITE(10451)); add(t15997, (({ Value t15996 = ({ const Value t15995[] = {Value((num(get(q2_14433, NM(78), SITE(10454))) - num(mid5_14426)))}; call(G.abs4_1340, undefined, t15995, uint32_t(1)); }); less(t15996, Value((num(get(G.STOP_813, NM(534), SITE(10455))) - 2.0)), 1); }) ? ({ const Value t15994[] = {Value((num(get(q2_14433, NM(78), SITE(10452))) - num(mid5_14426))), get(q2_14433, NM(569), SITE(10453))}; call(G.slope_1357, undefined, t15994, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t15999 = ({ const Value t15998[] = {a2_14442}; call(G.cos5_1342, undefined, t15998, uint32_t(1)); }); set(me_14435, NM(160), t15999, SITE(10456)); t15999; });
(void)({ const Value t16001 = ({ const Value t16000[] = {a2_14442}; call(G.sin5_1341, undefined, t16000, uint32_t(1)); }); set(me_14435, NM(78), t16001, SITE(10457)); t16001; });
return undefined;
}
// function 38905
Value w1059(const Call& c) { (void)c;   const Value near13_14807 = c.fn->held_()[0]; const Value i_14791 = c.fn->held_()[1];  Value X_14828 = c[0]; 
return add(f1055(X_14828, i_14791), Value(0.25));
}
// slab3 39688
Value f1104(Value xa_15073, Value xb_15074, Value za_15075, Value zb_15076, Value q2_15077, Value al_15078, Value X02_15046, Value X12_15047, Value c2_15039, Value css12_15041, Value PX_15044, Value PY_15045, Value world_15040) { Globals& G = *now_; if (missing(al_15078)) al_15078 = Value(1.0); 
if ((less(xb_15074, X02_15046, 0) || less(xa_15073, X12_15047, 1))) {
return undefined;
}
(void)({ const Value t17484 = c2_15039; invoke(t17484, NM(180), SITE(11438), nullptr, uint32_t(0)); });
(void)({ const Value t17485 = c2_15039; ({ Arr* t17486 = array(1); spread(t17486, f1101(xa_15073, za_15075, PX_15044, PY_15045, world_15040)); const Value t17486r = invoke(t17485, NM(187), SITE(11439), t17486->a, uint32_t(t17486->n)); keep(t17486); t17486r; }); });
(void)({ const Value t17487 = c2_15039; ({ Arr* t17488 = array(1); spread(t17488, f1101(xb_15074, za_15075, PX_15044, PY_15045, world_15040)); const Value t17488r = invoke(t17487, NM(186), SITE(11440), t17488->a, uint32_t(t17488->n)); keep(t17488); t17488r; }); });
(void)({ const Value t17489 = c2_15039; ({ Arr* t17490 = array(1); spread(t17490, f1101(xb_15074, zb_15076, PX_15044, PY_15045, world_15040)); const Value t17490r = invoke(t17489, NM(186), SITE(11441), t17490->a, uint32_t(t17490->n)); keep(t17490); t17490r; }); });
(void)({ const Value t17491 = c2_15039; ({ Arr* t17492 = array(1); spread(t17492, f1101(xa_15073, zb_15076, PX_15044, PY_15045, world_15040)); const Value t17492r = invoke(t17491, NM(186), SITE(11442), t17492->a, uint32_t(t17492->n)); keep(t17492); t17492r; }); });
(void)({ const Value t17493 = c2_15039; invoke(t17493, NM(185), SITE(11443), nullptr, uint32_t(0)); });
(void)({ const Value t17495 = ({ const Value t17494[] = {q2_15077, al_15078}; call(css12_15041, undefined, t17494, uint32_t(2)); }); set(c2_15039, NM(27), t17495, SITE(11444)); t17495; });
(void)({ const Value t17496[] = {Value(function(w1105, "", 0, {c2_15039}, 2))}; call(G.plain_506, undefined, t17496, uint32_t(1)); });
return undefined;
}
Value w1104(const Call& c) { (void)c; const Value X02_15046 = c.fn->held_()[0]; const Value X12_15047 = c.fn->held_()[1]; const Value c2_15039 = c.fn->held_()[2]; const Value css12_15041 = c.fn->held_()[3]; const Value PX_15044 = c.fn->held_()[4]; const Value PY_15045 = c.fn->held_()[5]; const Value world_15040 = c.fn->held_()[6]; return Value(f1104(c[0], c[1], c[2], c[3], c[4], c[5], X02_15046, X12_15047, c2_15039, css12_15041, PX_15044, PY_15045, world_15040)); }
// function 40470
Value w1196(const Call& c) { (void)c;     Value S38_15417 = c[0]; 
return ({ Obj* t18732 = object(4); copyInto(t18732, ({ const Value t18733 = S38_15417; ({ const Value t18734[] = {({ const Value t18735 = S38_15417; ({ const Value t18736[] = {TX(996), TX(1219)}; invoke(t18735, NM(1063), SITE(12119), t18736, uint32_t(2)); }); })}; invoke(t18733, NM(696), SITE(12120), t18734, uint32_t(1)); }); })); t18732->put(NM(169), ({ const Value t18737 = S38_15417; ({ const Value t18738[] = {TX(761), TX(1293)}; invoke(t18737, NM(1063), SITE(12121), t18738, uint32_t(2)); }); })); t18732->put(NM(104), Value(4.0)); t18732->put(NM(105), ({ const Value t18739 = S38_15417; ({ const Value t18740[] = {TX(1160), TX(761)}; invoke(t18739, NM(1063), SITE(12122), t18740, uint32_t(2)); }); })); Value{t18732}; });
}
// function 41079
Value w1304(const Call& c) { (void)c;   const Value S37_15629 = c.fn->held_()[0];  Value a2_15635 = c[0]; Value i_15636 = c[1]; 
return ({ const Value t20044 = a2_15635; ({ const Value t20045[] = {Value(({ Value t20046 = add(get(S37_15629, NM(7), SITE(13042)), Value(1.2)); (num(t20046) - (num(i_15636) * 0.8)); })), get(S37_15629, NM(139), SITE(13043))}; invoke(t20044, NM(1062), SITE(13044), t20045, uint32_t(2)); }); });
}
// function 41136
static Sleeper g1313(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15654 = c[0]; 
Value s2_15655 = ({ const Value t20145 = S37_15654; ({ const Value t20146[] = {Value((-1.0)), Value(1.0)}; invoke(t20145, NM(1063), SITE(13118), t20146, uint32_t(2)); }); }); Value o_15656 = ({ const Value t20147 = S37_15654; ({ const Value t20148[] = {TX(1208), null, made(SHAPE(246), {(less(s2_15655, Value(0.0), 1) ? Value((num(element(get(S37_15654, NM(348), SITE(13119)), 0.0)) - 2.0)) : add(element(get(S37_15654, NM(348), SITE(13120)), 1.0), Value(2.0))), get(S37_15654, NM(139), SITE(13121))})}; invoke(t20147, NM(1065), SITE(13122), t20148, uint32_t(3)); }); });
(void)({ const Value t20149 = s2_15655; set(o_15656, NM(145), t20149, SITE(13123)); t20149; });
Value a2_15657 = ({ const Value t20150 = S37_15654; ({ const Value t20151[] = {TX(1008), (less(s2_15655, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t20150, NM(1064), SITE(13124), t20151, uint32_t(2)); }); });
(void)({ const Value t20152 = TX(259); set(a2_15657, NM(58), t20152, SITE(13125)); t20152; });
(void)(co_await Each{({ const Value t20153 = S37_15654; ({ const Value t20154[] = {({ const Value t20155 = o_15656; ({ const Value t20156[] = {Value((num(get(S37_15654, NM(7), SITE(13126))) - num(s2_15655))), get(S37_15654, NM(139), SITE(13127)), made(SHAPE(229), {Value(1.4)})}; invoke(t20155, NM(1062), SITE(13128), t20156, uint32_t(3)); }); }), ({ const Value t20157 = a2_15657; ({ const Value t20158[] = {({ Value t20159 = get(S37_15654, NM(7), SITE(13129)); add(t20159, Value((num(s2_15655) * 0.4))); }), get(S37_15654, NM(139), SITE(13130))}; invoke(t20157, NM(1062), SITE(13131), t20158, uint32_t(2)); }); })}; invoke(t20153, NM(300), SITE(13132), t20154, uint32_t(2)); }); })});
(void)({ const double t20160 = (-num(s2_15655)); set(a2_15657, NM(145), Value(t20160), SITE(13133)); t20160; });
(void)({ const double t20161 = 0.2; set(o_15656, NM(916), Value(t20161), SITE(13134)); t20161; });
(void)(co_await Each{({ const Value t20162 = a2_15657; ({ const Value t20163[] = {TX(68), Value(2.4)}; invoke(t20162, NM(1066), SITE(13135), t20163, uint32_t(2)); }); })});
(void)({ const Value t20164 = ({ 0.0; undefined; }); set(a2_15657, NM(58), t20164, SITE(13136)); t20164; });
(void)({ const Value t20165 = S37_15654; ({ const Value t20166[] = {TX(1318), Value((-14.0)), a2_15657}; invoke(t20165, NM(1048), SITE(13137), t20166, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20167 = a2_15657; ({ const Value t20168[] = {TX(1259), Value(1.6)}; invoke(t20167, NM(1066), SITE(13138), t20168, uint32_t(2)); }); })});
(void)({ const Value t20169 = S37_15654; ({ const Value t20170[] = {({ const Value t20171 = Value(function(w1314, "", 0, {o_15656, s2_15655, S37_15654}, 0)); call(t20171, undefined, nullptr, uint32_t(0)); })}; invoke(t20169, NM(343), SITE(13139), t20170, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20172 = a2_15657; ({ const Value t20173[] = {Value((-num(s2_15655))), made(SHAPE(240), {Value(true)})}; invoke(t20172, NM(581), SITE(13140), t20173, uint32_t(2)); }); })});
co_return undefined;
}
Value w1313(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1313(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41746
Value w1395(const Call& c) { (void)c;   const Value S37_15843 = c.fn->held_()[0];  Value a2_15847 = c[0]; Value i_15848 = c[1]; 
return ({ const Value t21585 = a2_15847; ({ const Value t21586[] = {Value(({ double t21587 = (num(get(S37_15843, NM(7), SITE(14036))) - 0.9); (t21587 + (num(i_15848) * 0.9)); })), get(S37_15843, NM(139), SITE(14037))}; invoke(t21585, NM(1062), SITE(14038), t21586, uint32_t(2)); }); });
}
// function 41855
Value w1414(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_15879 = c.fn->held_()[0];  Value a2_15890 = c[0]; Value i_15891 = c[1]; 
return ({ const Value t21929 = a2_15890; ({ const Value t21930[] = {Value(({ double t21931 = (num(D10_15879) - 2.4); (t21931 - (num(i_15891) * 0.7)); })), get(G.Z_1493, NM(142), SITE(14274))}; invoke(t21929, NM(1062), SITE(14275), t21930, uint32_t(2)); }); });
}
// function 42271
Value w1449(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];  Value b_15975 = c[0]; Value i_15976 = c[1]; 
return ({ const Value t22702 = b_15975; ({ const Value t22703[] = {Value(({ double t22704 = (num(get(S37_15969, NM(7), SITE(14829))) - 2.0); (t22704 + (num(i_15976) * 0.9)); })), get(b_15975, NM(139), SITE(14830)), made(SHAPE(229), {Value(2.2)})}; invoke(t22702, NM(1062), SITE(14831), t22703, uint32_t(3)); }); });
}
// function 42977
Value w1542(const Call& c) { (void)c;     Value a2_16184 = c[0]; 
return ({ const Value t24045 = a2_16184; ({ const Value t24046[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t24045, NM(581), SITE(15697), t24046, uint32_t(2)); }); });
}
// function 45303
Value w1673(const Call& c) { (void)c;     Value a2_16629 = c[0]; 
return ({ const Value t26797 = a2_16629; ({ const Value t26798[] = {TX(1006), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26797, NM(1066), SITE(17486), t26798, uint32_t(3)); }); });
}
// function 45407
static Sleeper g1689(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16660 = c[0]; 
Value a2_16661 = ({ const Value t27031 = S37_16660; ({ const Value t27032[] = {TX(1606), Value((num(element(get(S37_16660, NM(348), SITE(17651)), 0.0)) - 2.0)), get(S37_16660, NM(139), SITE(17652)), made(SHAPE(231), {Value(1.0)})}; invoke(t27031, NM(684), SITE(17653), t27032, uint32_t(4)); }); }); Value b_16662 = ({ const Value t27033 = S37_16660; ({ const Value t27034[] = {TX(1606), add(element(get(S37_16660, NM(348), SITE(17654)), 1.0), Value(2.0)), add(get(S37_16660, NM(139), SITE(17655)), Value(0.06)), made(SHAPE(314), {Value((-1.0)), TX(1656)})}; invoke(t27033, NM(684), SITE(17656), t27034, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27035 = S37_16660; ({ const Value t27036[] = {({ const Value t27037 = S37_16660; ({ const Value t27038[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17657))) - 0.55)), Value(1.3)}; invoke(t27037, NM(1110), SITE(17658), t27038, uint32_t(3)); }); }), ({ const Value t27039 = S37_16660; ({ const Value t27040[] = {b_16662, add(get(S37_16660, NM(7), SITE(17659)), Value(0.55)), Value(1.3)}; invoke(t27039, NM(1110), SITE(17660), t27040, uint32_t(3)); }); })}; invoke(t27035, NM(300), SITE(17661), t27036, uint32_t(2)); }); })});
{ double i_16663 = 0.0;
for (; ({ double t27044 = i_16663; less(Value(t27044), ({ const Value t27042 = S37_16660; ({ const Value t27043[] = {Value(2.0), Value(3.0)}; invoke(t27042, NM(1063), SITE(17662), t27043, uint32_t(2)); }); }), 0); }); (i_16663 = (i_16663 + 1.0))) {
{
(void)(co_await Each{({ const Value t27045 = S37_16660; ({ const Value t27046[] = {Value(0.7)}; invoke(t27045, NM(1001), SITE(17663), t27046, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27047 = S37_16660; ({ const Value t27048[] = {({ const Value t27049 = S37_16660; ({ const Value t27050[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17664))) - 0.8)), Value(0.8), Value(true)}; invoke(t27049, NM(1110), SITE(17665), t27050, uint32_t(4)); }); }), ({ const Value t27051 = S37_16660; ({ const Value t27052[] = {b_16662, add(get(S37_16660, NM(7), SITE(17666)), Value(0.8)), Value(0.8), Value(true)}; invoke(t27051, NM(1110), SITE(17667), t27052, uint32_t(4)); }); })}; invoke(t27047, NM(300), SITE(17668), t27048, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27053 = S37_16660; ({ const Value t27054[] = {Value(0.5)}; invoke(t27053, NM(1001), SITE(17669), t27054, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27055 = S37_16660; ({ const Value t27056[] = {({ const Value t27057 = S37_16660; ({ const Value t27058[] = {a2_16661, Value((num(get(S37_16660, NM(7), SITE(17670))) - 0.5)), Value(0.8)}; invoke(t27057, NM(1110), SITE(17671), t27058, uint32_t(3)); }); }), ({ const Value t27059 = S37_16660; ({ const Value t27060[] = {b_16662, add(get(S37_16660, NM(7), SITE(17672)), Value(0.5)), Value(0.8)}; invoke(t27059, NM(1110), SITE(17673), t27060, uint32_t(3)); }); })}; invoke(t27055, NM(300), SITE(17674), t27056, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27061 = S37_16660; ({ const Value t27062[] = {Value(1.4)}; invoke(t27061, NM(1001), SITE(17675), t27062, uint32_t(1)); }); })});
(void)({ const double t27063 = (num(get(S37_16660, NM(139), SITE(17676))) - 0.2); set(b_16662, NM(139), Value(t27063), SITE(17677)); t27063; });
(void)(co_await Each{({ const Value t27064 = S37_16660; ({ const Value t27065[] = {b_16662, Value((num(element(get(S37_16660, NM(348), SITE(17678)), 0.0)) - 2.0)), Value(1.3)}; invoke(t27064, NM(1110), SITE(17679), t27065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27066 = S37_16660; ({ const Value t27067[] = {Value(0.4)}; invoke(t27066, NM(1001), SITE(17680), t27067, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27068 = S37_16660; ({ const Value t27069[] = {a2_16661, add(element(get(S37_16660, NM(348), SITE(17681)), 1.0), Value(2.0)), Value(1.3)}; invoke(t27068, NM(1110), SITE(17682), t27069, uint32_t(3)); }); })});
(void)({ const bool t27071 = ({ const bool t27070 = true; set(b_16662, NM(1070), Value(t27070), SITE(17683)); t27070; }); set(a2_16661, NM(1070), Value(t27071), SITE(17684)); t27071; });
co_return undefined;
}
Value w1689(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1689(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// mass 49821
Value f1796(Value l_17389, Value r_17390, Value x_17391, Value foot8_17392, Value tall2_17393, double wa_17394, Value full_17395, Value lean5_17396, Value z_17397) { if (missing(full_17395)) full_17395 = Value(1.4); if (missing(lean5_17396)) lean5_17396 = Value(0.0); if (missing(z_17397)) z_17397 = Value(0.0); 
double y_17398 = 0.0;
{ double g_17399 = 0.0;
for (; (g_17399 < 30.0); (g_17399 = (g_17399 + 1.0))) {
{
double u_17400 = (y_17398 / num(tall2_17393)); double hw_17401 = ((wa_17394 * Jpow(Jmax(0.0, (1.0 - Jpow(u_17400, num(full_17395)))), 0.62)) * num(({ const Value t28852[] = {Value(0.86), Value(1.12)}; call(r_17390, undefined, t28852, uint32_t(2)); })));
if (((u_17400 > 0.93) || (hw_17401 < 0.012))) {
break;
}
double R02_17402 = ({ double t28855 = (num(tall2_17393) * 0.36); Jmin(Jmin((hw_17401 * 0.72), t28855), ({ double t28854 = (num(tall2_17393) * 0.1); Jmax(t28854, (hw_17401 * num(({ const Value t28853[] = {Value(0.36), Value(0.52)}; call(r_17390, undefined, t28853, uint32_t(2)); })))); })); }); double n3_17403 = Jmax(1.0, Jround((((hw_17401 - (R02_17402 * 0.6)) * 2.0) / (R02_17402 * 1.15))));
(void)({ const Value t28856 = l_17389; ({ const Value t28857[] = {listed({add(x_17391, Value((num(lean5_17396) * y_17398))), add(add(foot8_17392, Value(y_17398)), Value((R02_17402 * 0.3))), Value((num(z_17397) - (hw_17401 * 0.5))), Value(Jmin((hw_17401 * 0.86), ((num(tall2_17393) - y_17398) * 0.62)))})}; invoke(t28856, NM(2), SITE(19081), t28857, uint32_t(1)); }); });
{ double k_17404 = 0.0;
for (; (k_17404 < n3_17403); (k_17404 = (k_17404 + 1.0))) {
{
Value q2_17405 = ((n3_17403 > 1.0) ? Value((((num(({ double t28860 = k_17404; add(Value(t28860), ({ const Value t28859[] = {Value((-0.3)), Value(0.3)}; call(r_17390, undefined, t28859, uint32_t(2)); })); })) / (n3_17403 - 1.0)) * 2.0) - 1.0)) : ({ const Value t28861[] = {Value((-0.15)), Value(0.15)}; call(r_17390, undefined, t28861, uint32_t(2)); })); double R5_17406 = (R02_17402 * num(({ const Value t28862[] = {Value(0.72), Value(1.25)}; call(r_17390, undefined, t28862, uint32_t(2)); })));
(void)({ const Value t28863 = l_17389; ({ const Value t28864[] = {listed({({ Value t28865 = add(x_17391, Value((num(lean5_17396) * y_17398))); add(t28865, Value((num(q2_17405) * (hw_17401 - (R5_17406 * 0.7))))); }), ({ Value t28867 = add(foot8_17392, Value(y_17398)); add(t28867, Value((R5_17406 * num(({ const Value t28866[] = {Value(0.1), Value(0.55)}; call(r_17390, undefined, t28866, uint32_t(2)); }))))); }), Value((num(add(z_17397, Value(((0.5 * hw_17401) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_17405) * num(q2_17405))))))))) - (R5_17406 * 0.4))), Value(R5_17406)})}; invoke(t28863, NM(2), SITE(19082), t28864, uint32_t(1)); }); });
}
} }
(void)(y_17398 = ({ double t28869 = y_17398; (t28869 + (R02_17402 * num(({ const Value t28868[] = {Value(0.62), Value(0.92)}; call(r_17390, undefined, t28868, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// function 55813
Value w1931(const Call& c) { Globals& G = *now_; (void)c;   const Value o_18650 = c.fn->held_()[0]; Box* q2_18792 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_18651 = c.fn->held_()[2];  Value p_18793 = c[0]; Value x_18794 = c[1]; Value y_18795 = c[2]; Value k_18796 = c[3]; 
if ((!equal(get(p_18793, NM(164), SITE(20430)), TX(185)) || ({ double t31432 = ({ Value t31431 = add(get(p_18793, NM(141), SITE(20431)), Value(3000.0)); Jmod(num(t31431), num(lengthOf(get(o_18650, NM(1328), SITE(20432)), SITE(20433)))); }); !equal(Value(t31432), q2_18792->v); }))) {
return undefined;
}
{ double e_18797 = 0.0;
for (; (e_18797 < 9.0); (e_18797 = (e_18797 + 1.0))) {
{
Value r_18798 = ({ const Value t31434[] = {Value(((0.07 + (0.05 * num(({ const Value t31435[] = {get(p_18793, NM(141), SITE(20434)), Value((110.0 + e_18797))}; call(G.hash_260, undefined, t31435, uint32_t(2)); })))) * num(k_18796))), Value(0.45), Value(1.3)}; call(G.clamp4_256, undefined, t31434, uint32_t(3)); }); double d_18799 = (num(({ Value t31438 = ({ const Value t31436[] = {get(p_18793, NM(141), SITE(20435)), Value((80.0 + e_18797))}; call(G.hash_260, undefined, t31436, uint32_t(2)); }); add(t31438, ({ const Value t31437[] = {get(p_18793, NM(141), SITE(20436)), Value((120.0 + e_18797))}; call(G.hash_260, undefined, t31437, uint32_t(2)); })); })) - 1.0); Value X_18800 = add(x_18794, Value(((d_18799 * 3.4) * num(k_18796)))); double Y_18801 = ({ double t31440 = (num(y_18795) - (0.3 * num(k_18796))); (t31440 + ((((num(({ const Value t31439[] = {get(p_18793, NM(141), SITE(20437)), Value((90.0 + e_18797))}; call(G.hash_260, undefined, t31439, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_18799))) * 2.0) * num(k_18796))); });
(void)({ const Value t31441 = c2_18651; ({ const Value t31442[] = {Value((num(X_18800) - num(r_18798))), Value(Y_18801)}; invoke(t31441, NM(187), SITE(20438), t31442, uint32_t(2)); }); });
(void)({ const Value t31443 = c2_18651; ({ const Value t31444[] = {X_18800, Value((Y_18801 - (num(r_18798) * 0.8)))}; invoke(t31443, NM(186), SITE(20439), t31444, uint32_t(2)); }); });
(void)({ const Value t31445 = c2_18651; ({ const Value t31446[] = {add(X_18800, r_18798), Value(Y_18801)}; invoke(t31445, NM(186), SITE(20440), t31446, uint32_t(2)); }); });
(void)({ const Value t31447 = c2_18651; ({ const Value t31448[] = {X_18800, Value((Y_18801 + (num(r_18798) * 0.6)))}; invoke(t31447, NM(186), SITE(20441), t31448, uint32_t(2)); }); });
(void)({ const Value t31449 = c2_18651; invoke(t31449, NM(185), SITE(20442), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// arrows 56530
Value f2031(Value K_19240, Value R5_19241, Value col_19242, Value at15_19243) { Globals& G = *now_; 
const Value t32153 = K_19240; needObject(t32153); Value c2_19244 = get(t32153, NM(160), SITE(20960)); Value PX_19245 = get(t32153, NM(323), SITE(20961)); Value PY_19246 = get(t32153, NM(324), SITE(20962)); Value world_19247 = get(t32153, NM(150), SITE(20963)); Value css12_19248 = get(t32153, NM(263), SITE(20964)); Value smear_19249 = get(t32153, NM(398), SITE(20965)); Value H6_19250 = get(world_19247, NM(42), SITE(20966));
if (less(smear_19249, Value(6.0), 1)) {
return undefined;
}
for (Walk t32154(({ const Value t32155 = world_19247; ({ const Value t32156[] = {Value((num(get(R5_19241, NM(148), SITE(20967))) - 200.0)), add(get(R5_19241, NM(149), SITE(20968)), Value(60.0))}; invoke(t32155, NM(432), SITE(20969), t32156, uint32_t(2)); }); })); t32154.next();) { Value e_19251 = t32154.now();
{
if ((less(get(e_19251, NM(145), SITE(20970)), Value(0.0), 0) || !({ Value t32157 = get(e_19251, NM(534), SITE(20971)); less(t32157, get(e_19251, NM(131), SITE(20972)), 0); }))) {
continue;
}
for (Walk t32158(listed({Value(150.0), Value(100.0), Value(55.0)})); t32158.next();) { Value d_19252 = t32158.now();
{
double X_19253 = (num(get(e_19251, NM(78), SITE(20973))) - num(d_19252));
if (((X_19253 < (num(get(R5_19241, NM(148), SITE(20974))) - 8.0)) || less(Value(X_19253), add(get(R5_19241, NM(149), SITE(20975)), Value(2.0)), 1))) {
continue;
}
double z_19254 = ({ double t32160 = G.OURS_265; (t32160 + ({ double t32159 = G.LANE_264; (t32159 * (num(get(e_19251, NM(131), SITE(20976))) - 1.0)); })); }); Value p_19255 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at15_19243; undefined; });
(void)({ const Value t32161 = c2_19244; invoke(t32161, NM(180), SITE(20977), nullptr, uint32_t(0)); });
(void)({ const Value t32162 = p_19255; ({ const Value t32163[] = {Value(function(w2032, "", 2, {c2_19244, PX_19245, Value(X_19253), Value(z_19254), PY_19246, H6_19250}, 2))}; invoke(t32162, NM(21), SITE(20978), t32163, uint32_t(1)); }); });
(void)({ const Value t32164 = c2_19244; invoke(t32164, NM(185), SITE(20979), nullptr, uint32_t(0)); });
(void)({ const Value t32166 = ({ const Value t32165[] = {col_19242, Value((0.8 / (1.0 + (num(smear_19249) * 0.4))))}; call(css12_19248, undefined, t32165, uint32_t(2)); }); set(c2_19244, NM(27), t32166, SITE(20980)); t32166; });
(void)({ const Value t32167 = c2_19244; invoke(t32167, NM(182), SITE(20981), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// mouth2 59474
Value f2134(Value X_20613, Value za_20614, Value zb_20615, Value Ha_20616, Value Hb_20617, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 

return listed({f2135((-3.4), za_20614, ({ const Value t35646[] = {Value((num(X_20613) - 3.4))}; call(Ha_20616, undefined, t35646, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135(3.4, za_20614, ({ const Value t35647[] = {add(X_20613, Value(3.4))}; call(Ha_20616, undefined, t35647, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135(3.4, zb_20615, ({ const Value t35648[] = {add(X_20613, Value(3.4))}; call(Hb_20617, undefined, t35648, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135((-3.4), zb_20615, ({ const Value t35649[] = {Value((num(X_20613) - 3.4))}; call(Hb_20617, undefined, t35649, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)});
}
// function 60096
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21010 = c.fn->held_()[2]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20957 = num(c.fn->held_()[4]);  Value i_21033 = c[0]; 
if (truthy(get(element(l_21009, i_21033), NM(785), SITE(23599)))) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36748 = WX_19958->v; ({ const Value t36749[] = {element(l_21009, add(i_21033, Value(1.0))), element(l_21009, add(i_21033, Value(4.0))), name_21010}; invoke(t36748, NM(465), SITE(23600), t36749, uint32_t(3)); }); }));
}
for (Walk t36750(get(element(l_21009, i_21033), NM(785), SITE(23601))); t36750.next();) { Value q2_21034 = t36750.now();
(void)({ const Value t36751[] = {c2_19900->v, q2_21034, element(l_21009, add(i_21033, Value(1.0))), element(l_21009, add(i_21033, Value(2.0))), element(l_21009, add(i_21033, Value(3.0))), Value((1.0 + (blur3_20957 / ((num(element(l_21009, add(i_21033, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36751, uint32_t(6)); });
}
}
}
return undefined;
}
// flush2 61423
Value f2270(Box* l_21632, Box* c2_19900, Box* PX_19936, Box* PY_19937, Value world_19902, Value low9_21631, Value up6_21630, double m3_21626, Value z_21624, Box* L3_19957, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { Globals& G = *now_; 
if (less(lengthOf(l_21632->v, SITE(24611)), Value(2.0), 1)) {
{
(void)({ const Value t38485 = c2_19900->v; invoke(t38485, NM(180), SITE(24612), nullptr, uint32_t(0)); });
for (Walk t38486(l_21632->v); t38486.next();) { const Value t38487 = listOf(t38486.now()); Value X_21642 = element(t38487, 0.0); Value h5_21643 = element(t38487, 1.0);
(void)({ const Value t38488 = c2_19900->v; ({ const Value t38489[] = {f2364(X_21642, f2264(X_21642, world_19902), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38492 = add(({ const Value t38490 = world_19902; ({ const Value t38491[] = {X_21642}; invoke(t38490, NM(42), SITE(24613), t38491, uint32_t(1)); }); }), h5_21643); f2365(t38492, f2264(X_21642, world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38488, NM(186), SITE(24614), t38489, uint32_t(2)); }); });
}
{ double i_21644 = (num(lengthOf(l_21632->v, SITE(24615))) - 1.0);
for (; (i_21644 >= 0.0); (i_21644 = (i_21644 - 1.0))) {
(void)({ const Value t38494 = c2_19900->v; ({ const Value t38495[] = {({ Value t38498 = element(({ Value t38496 = l_21632->v; element(t38496, i_21644); }), 0.0); f2364(t38498, f2264(element(({ Value t38497 = l_21632->v; element(t38497, i_21644); }), 0.0), world_19902), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ Value t38503 = ({ const Value t38499 = world_19902; ({ const Value t38500[] = {element(({ Value t38501 = l_21632->v; element(t38501, i_21644); }), 0.0)}; invoke(t38499, NM(42), SITE(24616), t38500, uint32_t(1)); }); }); f2365(t38503, f2264(element(({ Value t38502 = l_21632->v; element(t38502, i_21644); }), 0.0), world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38494, NM(186), SITE(24617), t38495, uint32_t(2)); }); });
} }
(void)({ const Value t38504 = c2_19900->v; invoke(t38504, NM(185), SITE(24618), nullptr, uint32_t(0)); });
(void)({ Value t38507 = c2_19900->v; ({ const Value t38506 = ({ const Value t38505[] = {low9_21631}; call(G.css2_1896, undefined, t38505, uint32_t(1)); }); set(t38507, NM(27), t38506, SITE(24619)); t38506; }); });
(void)({ const Value t38508 = c2_19900->v; invoke(t38508, NM(182), SITE(24620), nullptr, uint32_t(0)); });
(void)({ const Value t38509 = c2_19900->v; invoke(t38509, NM(180), SITE(24621), nullptr, uint32_t(0)); });
for (Walk t38510(l_21632->v); t38510.next();) { const Value t38511 = listOf(t38510.now()); Value X_21645 = element(t38511, 0.0); Value h5_21646 = element(t38511, 1.0);
(void)({ const Value t38512 = c2_19900->v; ({ const Value t38513[] = {f2364(X_21645, f2264(X_21645, world_19902), carX_19931, s2_19923, f3_19921, dz_19913), Value(({ Value t38516 = add(({ const Value t38514 = world_19902; ({ const Value t38515[] = {X_21645}; invoke(t38514, NM(42), SITE(24622), t38515, uint32_t(1)); }); }), h5_21646); f2365(t38516, f2264(X_21645, world_19902), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t38512, NM(186), SITE(24623), t38513, uint32_t(2)); }); });
}
(void)({ Value t38519 = c2_19900->v; ({ const Value t38518 = ({ const Value t38517[] = {up6_21630}; call(G.css2_1896, undefined, t38517, uint32_t(1)); }); set(t38519, NM(179), t38518, SITE(24624)); t38518; }); });
(void)({ const double t38520 = Jmax(1.6, (0.16 * m3_21626)); set(c2_19900->v, NM(183), Value(t38520), SITE(24625)); t38520; });
(void)({ const Value t38521 = c2_19900->v; invoke(t38521, NM(184), SITE(24626), nullptr, uint32_t(0)); });
if (truthy(({ const Value t38522 = l_21632->v; ({ const Value t38523[] = {Value(function(w2271, "", 1, {}, 2))}; invoke(t38522, NM(56), SITE(24627), t38523, uint32_t(1)); }); }))) {
{
(void)({ const Value t38524 = c2_19900->v; invoke(t38524, NM(180), SITE(24628), nullptr, uint32_t(0)); });
for (Walk t38525(listed({Value(0.3), Value(0.55), Value(0.8)})); t38525.next();) { Value e_21648 = t38525.now();
{
bool pen7_21649 = false;
for (Walk t38526(l_21632->v); t38526.next();) { const Value t38527 = listOf(t38526.now()); Value X_21650 = element(t38527, 0.0); Value h5_21651 = element(t38527, 1.0);
{
if (less(h5_21651, Value(0.9), 0)) {
{
(void)(pen7_21649 = false);
continue;
}
}
Value x_21652 = f2364(X_21650, z_21624, carX_19931, s2_19923, f3_19921, dz_19913); double y_21653 = f2365(({ Value t38533 = ({ Value t38530 = ({ const Value t38528 = world_19902; ({ const Value t38529[] = {X_21650}; invoke(t38528, NM(42), SITE(24629), t38529, uint32_t(1)); }); }); add(t38530, Value((num(h5_21651) * num(e_21648)))); }); add(t38533, Value((0.05 * num(({ const Value t38531[] = {get(world_19902, NM(137), SITE(24630)), Value(834.0), Value(({ double t38532 = (num(X_21650) / 9.0); (t38532 + (num(e_21648) * 9.0)); }))}; call(G.noise_261, undefined, t38531, uint32_t(3)); }))))); }), z_21624, yh_19933, H0_19930, f3_19921, dz_19913);
if (pen7_21649) { (void)({ const Value t38534 = c2_19900->v; ({ const Value t38535[] = {x_21652, Value(y_21653)}; invoke(t38534, NM(186), SITE(24631), t38535, uint32_t(2)); }); });
 } else { (void)({ const Value t38536 = c2_19900->v; ({ const Value t38537[] = {x_21652, Value(y_21653)}; invoke(t38536, NM(187), SITE(24632), t38537, uint32_t(2)); }); });
 }
(void)(pen7_21649 = true);
}
}
}
}
(void)({ Value t38541 = c2_19900->v; ({ const Value t38540 = ({ const Value t38538[] = {({ const Value t38539[] = {low9_21631, get(L3_19957->v, NM(79), SITE(24633)), Value(0.35)}; call(G.mixc2_1897, undefined, t38539, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t38538, uint32_t(2)); }); set(t38541, NM(179), t38540, SITE(24634)); t38540; }); });
(void)({ const double t38542 = 0.7; set(c2_19900->v, NM(183), Value(t38542), SITE(24635)); t38542; });
(void)({ const Value t38543 = c2_19900->v; invoke(t38543, NM(184), SITE(24636), nullptr, uint32_t(0)); });
}
}
}
}
(void)(l_21632->v = Value(array()));
return undefined;
}
// side7 62288
Value f2351(Value X_22160, double e_22161, Box* c2_19900, Value box10_19901, Box* right_19935, double y_22158, Box* PX_19936, Value zt_22156, Box* PY_19937, Value world_19902, double zl_22157, Box* bot_19934, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
(void)({ const Value t40225 = c2_19900->v; ({ const Value t40226[] = {((e_22161 < 0.0) ? Value((num(get(box10_19901, NM(7), SITE(25644))) - 9.0)) : add(right_19935->v, Value(9.0))), Value(y_22158)}; invoke(t40225, NM(187), SITE(25645), t40226, uint32_t(2)); }); });
(void)({ const Value t40227 = c2_19900->v; ({ const Value t40228[] = {f2364(X_22160, zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), Value(y_22158)}; invoke(t40227, NM(186), SITE(25646), t40228, uint32_t(2)); }); });
(void)({ const Value t40229 = c2_19900->v; ({ const Value t40230[] = {f2364(X_22160, zt_22156, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40231 = world_19902; ({ const Value t40232[] = {X_22160}; invoke(t40231, NM(42), SITE(25647), t40232, uint32_t(1)); }); }), zt_22156, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40229, NM(186), SITE(25648), t40230, uint32_t(2)); }); });
(void)({ const Value t40233 = c2_19900->v; ({ const Value t40234[] = {f2364(X_22160, Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(({ const Value t40235 = world_19902; ({ const Value t40236[] = {X_22160}; invoke(t40235, NM(42), SITE(25649), t40236, uint32_t(1)); }); }), Value(zl_22157), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t40233, NM(186), SITE(25650), t40234, uint32_t(2)); }); });
(void)({ const Value t40237 = c2_19900->v; ({ const Value t40238[] = {f2364(X_22160, Value(zl_22157), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(9.0))}; invoke(t40237, NM(186), SITE(25651), t40238, uint32_t(2)); }); });
(void)({ const Value t40239 = c2_19900->v; ({ const Value t40240[] = {((e_22161 < 0.0) ? Value((num(get(box10_19901, NM(7), SITE(25652))) - 9.0)) : add(right_19935->v, Value(9.0))), add(bot_19934->v, Value(9.0))}; invoke(t40239, NM(186), SITE(25653), t40240, uint32_t(2)); }); });
(void)({ const Value t40241 = c2_19900->v; invoke(t40241, NM(185), SITE(25654), nullptr, uint32_t(0)); });
return undefined;
}
// tone 62183
Value w2472(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20166 = num(c.fn->held_()[0]); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_20165 = c.fn->held_()[3]; Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19903 = c.fn->held_()[6]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22762 = c[0]; 
return ({ const Value t40737 = tones_20165; const Value t40738 = q2_22762; Value t40736 = element(t40737, t40738); if (!truthy(t40736)) { t40736 = ({ const Value t40739[] = {({ const Value t40740[] = {({ const Value t40741[] = {({ const Value t40742[] = {Value(kin4_20166), f2385(Value(0.0), ({ const Value t40743 = L3_19957->v; ({ const Value t40744[] = {({ const Value t40745[] = {q2_22762}; call(G.hex3_1895, undefined, t40745, uint32_t(1)); })}; invoke(t40743, NM(297), SITE(25933), t40744, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), ({ const Value t40746[] = {q2_22762}; call(G.hex3_1895, undefined, t40746, uint32_t(1)); })}; call(G.den_326, undefined, t40742, uint32_t(3)); }), G.BLACK7_1975, Value(0.06)}; call(G.mixc2_1897, undefined, t40741, uint32_t(3)); }), ({ const Value t40747[] = {q2_22762}; call(G.hex3_1895, undefined, t40747, uint32_t(1)); }), Value(((0.34 * num(get(L3_19957->v, NM(224), SITE(25934)))) * (1.0 - kin4_20166)))}; call(G.mixc2_1897, undefined, t40740, uint32_t(3)); })}; call(G.hexOf2_1958, undefined, t40739, uint32_t(1)); }); put(t40737, t40738, t40736); } t40736; });
}
// function 63906
Value w2516(const Call& c) { (void)c;   const Value c2_22985 = c.fn->held_()[0];  Value p_23007 = c[0]; 
return ({ const Value t41364 = c2_22985; ({ Arr* t41365 = array(1); spread(t41365, p_23007); const Value t41365r = invoke(t41364, NM(186), SITE(26447), t41365->a, uint32_t(t41365->n)); keep(t41365); t41365r; }); });
}
// function 65698
Value w2542(const Call& c) { (void)c;   const Value x_23152 = c.fn->held_()[0];  const Value t41593 = listOf(c[0]); Value a2_23154 = element(t41593, 0.0); Value r_23155 = element(t41593, 1.0); 
return listed({Value((num(a2_23154) - num(x_23152))), r_23155});
}
// function 68213
Value w2667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24039 = c.fn->held_()[0];  Value q2_24042 = c[0]; 
return ({ const Value t43356[] = {K_24039, q2_24042}; call(G.typeOf_2261, undefined, t43356, uint32_t(2)); });
}
// function 73009
Value w2741(const Call& c) { (void)c;   const Value K_24481 = c.fn->held_()[0];  Value X_24509 = c[0]; 
return listed({Value((num(X_24509) - num(get(K_24481, NM(78), SITE(28401))))), Value((({ double t44506 = f2738(X_24509, K_24481); (t44506 + f2736(X_24509, K_24481)); }) - 1.5))});
}
// path4 77181
Value f2882(Value c2_25532, Value top3_25545, Value y12_25548) { 
(void)({ const Value t46681 = c2_25532; invoke(t46681, NM(180), SITE(29710), nullptr, uint32_t(0)); });
(void)({ const Value t46682 = c2_25532; ({ const Value t46683[] = {element(element(top3_25545, 0.0), 0.0), y12_25548}; invoke(t46682, NM(187), SITE(29711), t46683, uint32_t(2)); }); });
for (Walk t46684(top3_25545); t46684.next();) { const Value t46685 = listOf(t46684.now()); Value x_25561 = element(t46685, 0.0); Value y_25562 = element(t46685, 1.0);
(void)({ const Value t46686 = c2_25532; ({ const Value t46687[] = {x_25561, y_25562}; invoke(t46686, NM(186), SITE(29712), t46687, uint32_t(2)); }); });
}
(void)({ const Value t46688 = c2_25532; ({ const Value t46689[] = {element(({ const Value t46690 = top3_25545; ({ const Value t46691[] = {Value((-1.0))}; invoke(t46690, NM(54), SITE(29713), t46691, uint32_t(1)); }); }), 0.0), y12_25548}; invoke(t46688, NM(186), SITE(29714), t46689, uint32_t(2)); }); });
(void)({ const Value t46692 = c2_25532; invoke(t46692, NM(185), SITE(29715), nullptr, uint32_t(0)); });
return undefined;
}
// r 79814
Value f2981(Value n3_26485, Value world_26459, Box* i_26479) { Globals& G = *now_; 
return ({ const Value t48722[] = {get(world_26459, NM(137), SITE(30826)), add(Value(2450.0), n3_26485), i_26479->v}; call(G.hash_260, undefined, t48722, uint32_t(3)); });
}
Value w2981(const Call& c) { (void)c; const Value world_26459 = c.fn->held_()[0]; Box* i_26479 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2981(c[0], world_26459, i_26479)); }
// lit7 81134
Value f2999(Value v_26624, Value mixc17_26593, Value tone3_26595, Value z_26584, Value L3_26594) { 
return ({ const Value t48961[] = {({ const Value t48962[] = {z_26584, ({ const Value t48963 = L3_26594; ({ const Value t48964[] = {v_26624}; invoke(t48963, NM(297), SITE(30986), t48964, uint32_t(1)); }); })}; call(tone3_26595, undefined, t48962, uint32_t(2)); }), get(L3_26594, NM(79), SITE(30987)), Value((0.1 + (0.34 * (1.0 - num(get(L3_26594, NM(293), SITE(30988)))))))}; call(mixc17_26593, undefined, t48961, uint32_t(3)); });
}
// done2 87679
Value f3102(Box* l_27587, Value c2_27568, Value PX_27572, double z1_27580, Value PY_27573, Value K_27567, double z0_27581, Value css12_27569, Value mixc17_27570, Value L3_27571, Value sky2_27586) { Globals& G = *now_; 
if (less(lengthOf(l_27587->v, SITE(32104)), Value(2.0), 0)) {
{
(void)(l_27587->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50916 = c2_27568; invoke(t50916, NM(180), SITE(32105), nullptr, uint32_t(0)); });
(void)({ const Value t50917 = l_27587->v; ({ const Value t50918[] = {Value(function(w3103, "", 2, {c2_27568, PX_27572, Value(z1_27580), PY_27573, K_27567}, 2))}; invoke(t50917, NM(21), SITE(32106), t50918, uint32_t(1)); }); });
for (Walk t50919(({ const Value t50921 = ({ const Value t50920 = l_27587->v; invoke(t50920, NM(232), SITE(32107), nullptr, uint32_t(0)); }); invoke(t50921, NM(222), SITE(32108), nullptr, uint32_t(0)); })); t50919.next();) { Value X_27593 = t50919.now();
(void)({ const Value t50922 = c2_27568; ({ const Value t50923[] = {({ const Value t50924[] = {X_27593, Value(z0_27581)}; call(PX_27572, undefined, t50924, uint32_t(2)); }), add(({ const Value t50925[] = {({ const Value t50926[] = {K_27567, X_27593}; call(G.levOf_2851, undefined, t50926, uint32_t(2)); }), Value(z0_27581)}; call(PY_27573, undefined, t50925, uint32_t(2)); }), Value(1.0))}; invoke(t50922, NM(186), SITE(32109), t50923, uint32_t(2)); }); });
}
(void)({ const Value t50927 = c2_27568; invoke(t50927, NM(185), SITE(32110), nullptr, uint32_t(0)); });
Value g_27590 = ({ const Value t50928 = c2_27568; ({ const Value t50929[] = {Value(0.0), ({ const Value t50930[] = {({ const Value t50931[] = {K_27567, element(l_27587->v, 0.0)}; call(G.levOf_2851, undefined, t50931, uint32_t(2)); }), Value(z1_27580)}; call(PY_27573, undefined, t50930, uint32_t(2)); }), Value(0.0), ({ const Value t50932[] = {({ const Value t50933[] = {K_27567, element(l_27587->v, 0.0)}; call(G.levOf_2851, undefined, t50933, uint32_t(2)); }), Value(z0_27581)}; call(PY_27573, undefined, t50932, uint32_t(2)); })}; invoke(t50928, NM(295), SITE(32111), t50929, uint32_t(4)); }); });
(void)({ const Value t50934 = g_27590; ({ const Value t50935[] = {Value(0.0), ({ const Value t50936[] = {({ const Value t50937[] = {({ const Value t50938[] = {({ const Value t50939 = L3_27571; ({ const Value t50940[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50939, NM(297), SITE(32112), t50940, uint32_t(1)); }); }), sky2_27586, Value(0.24)}; call(mixc17_27570, undefined, t50938, uint32_t(3)); }), get(L3_27571, NM(79), SITE(32113)), Value(0.25)}; call(mixc17_27570, undefined, t50937, uint32_t(3)); })}; call(css12_27569, undefined, t50936, uint32_t(1)); })}; invoke(t50934, NM(45), SITE(32114), t50935, uint32_t(2)); }); });
(void)({ const Value t50941 = g_27590; ({ const Value t50942[] = {Value(0.3), ({ const Value t50943[] = {({ const Value t50944[] = {({ const Value t50945 = L3_27571; ({ const Value t50946[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50945, NM(297), SITE(32115), t50946, uint32_t(1)); }); }), sky2_27586, Value(0.16)}; call(mixc17_27570, undefined, t50944, uint32_t(3)); })}; call(css12_27569, undefined, t50943, uint32_t(1)); })}; invoke(t50941, NM(45), SITE(32116), t50942, uint32_t(2)); }); });
(void)({ const Value t50947 = g_27590; ({ const Value t50948[] = {Value(1.0), ({ const Value t50949[] = {({ const Value t50950[] = {({ const Value t50951 = L3_27571; ({ const Value t50952[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50951, NM(297), SITE(32117), t50952, uint32_t(1)); }); }), sky2_27586, Value(0.12)}; call(mixc17_27570, undefined, t50950, uint32_t(3)); })}; call(css12_27569, undefined, t50949, uint32_t(1)); })}; invoke(t50947, NM(45), SITE(32118), t50948, uint32_t(2)); }); });
(void)({ const Value t50953 = g_27590; set(c2_27568, NM(27), t50953, SITE(32119)); t50953; });
(void)({ const Value t50954 = c2_27568; invoke(t50954, NM(182), SITE(32120), nullptr, uint32_t(0)); });
(void)(l_27587->v = Value(array()));
return undefined;
}
// visit3 90997
Value f3155(Value s2_28106, Value v_28107, Value len2_28108, bool own9_28109, Value o_28110, Box* A3_28063, Value n3_28072, Value q2_28069, Box* S37_28070, Value held6_28075, Value eager_28073, Value mine5_28074, Value under14_28077, Value asks_28076) { Globals& G = *now_; 
double h4_28111 = (num(len2_28108) / 2.0); double u2_28112 = std::fabs(num(v_28107)); Value far7_28113 = (own9_28109 ? ({ const Value t52492[] = {Value(u2_28112), Value(({ Value t52494 = get(A3_28063->v, NM(126), SITE(32954)); (num(t52494) * Jsign(num(({ const Value t52493 = v_28107; truthy(t52493) ? t52493 : Value(1.0); })))); }))}; call(G.reach5_2936, undefined, t52492, uint32_t(2)); }) : Value((((u2_28112 * 2.3) + ((u2_28112 * u2_28112) / 16.0)) + 17.0)));
{ double k_28114 = 0.0;
for (; less(Value(k_28114), n3_28072, 0); (k_28114 = (k_28114 + 1.0))) {
{
double d_28115 = (num(({ Value t52496 = get(q2_28069, NM(1622), SITE(32955)); element(t52496, k_28114); })) - num(s2_28106)); bool slow5_28116 = (u2_28112 < 0.7); Value dirs_28117 = (own9_28109 ? (slow5_28116 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_28107)))})) : listed({get(o_28110, NM(145), SITE(32956))}));
if ((std::fabs(d_28115) < (h4_28111 + ((own9_28109 || (((d_28115 * num(get(o_28110, NM(145), SITE(32957)))) < 0.0) && less(({ Value t52497 = get(S37_28070->v, NM(143), SITE(32958)); element(t52497, k_28114); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t52498 = 1.0; put(held6_28075, Value(k_28114), Value(t52498)); t52498; });
(void)({ const double t52499 = 0.0; put(eager_28073, Value(k_28114), Value(t52499)); t52499; });
if (own9_28109) {
(void)({ const double t52500 = 1.0; put(mine5_28074, Value(k_28114), Value(t52500)); t52500; });
} else {
(void)({ const Value t52501 = element(under14_28077, k_28114); ({ const Value t52502[] = {o_28110}; invoke(t52501, NM(241), SITE(32959), t52502, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t52503(dirs_28117); t52503.next();) { Value g_28119 = t52503.now();
{
double x_28120 = ((d_28115 * num(g_28119)) - h4_28111);
if (((x_28120 > 0.0) && less(Value(x_28120), (slow5_28116 ? Value((own9_28109 ? 9.0 : 22.0)) : far7_28113), 0))) {
{
double t_28121 = (own9_28109 ? (x_28120 / Jmax((u2_28112 + (Jmax(0.0, num(get(A3_28063->v, NM(126), SITE(32960)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_28112 * u2_28112) + (5.0 * x_28120))) - u2_28112) / 2.5));
if (own9_28109) {
{
(void)({ const double t52504 = 1.0; put(mine5_28074, Value(k_28114), Value(t52504)); t52504; });
(void)({ double t52506 = k_28114; ({ const double t52505 = Jmin(num(element(eager_28073, k_28114)), t_28121); put(eager_28073, Value(t52506), Value(t52505)); t52505; }); });
}
} else {
(void)({ const Value t52507 = asks_28076; ({ const Value t52508[] = {listed({Value(t_28121), Value(k_28114), o_28110})}; invoke(t52507, NM(2), SITE(32961), t52508, uint32_t(1)); }); });
}
}
}
}
}
double past_28118 = (std::fabs(d_28115) - h4_28111);
if (((own9_28109 && less(({ Value t52509 = get(S37_28070->v, NM(143), SITE(32962)); element(t52509, k_28114); }), Value(0.5), 1)) && ((past_28118 < 2.6) || ((u2_28112 < 2.0) && (past_28118 < 5.0))))) {
{
(void)({ const double t52510 = 1.0; put(mine5_28074, Value(k_28114), Value(t52510)); t52510; });
(void)({ double t52512 = k_28114; ({ const double t52511 = Jmin(num(element(eager_28073, k_28114)), 2.0); put(eager_28073, Value(t52512), Value(t52511)); t52511; }); });
}
}
}
} }
return undefined;
}
// downs 91091
Value f3163(Box* S37_28070) { 
return ({ const Value t52526 = get(S37_28070->v, NM(143), SITE(32983)); ({ const Value t52527[] = {Value(function(w3164, "", 3, {Value(reinterpret_cast<uint64_t>(S37_28070), 0)}, 2)), Value(0.0)}; invoke(t52526, NM(470), SITE(32984), t52527, uint32_t(2)); }); });
}
// mirror5 92717
Value f3197(Value K_28382, Value Q6_28383, Value D10_28384, double X_28385, Value z_28386, Value o_28387) { 
Value g_28388 = ({ const Value t52896 = Q6_28383; ({ const Value t52897[] = {Value(X_28385)}; invoke(t52896, NM(392), SITE(33251), t52897, uint32_t(1)); }); }); double w_28389 = (num(g_28388) - num(get(o_28387, NM(670), SITE(33252))));
(void)({ Value t52899 = ({ Obj* t52898 = object(1); copyInto(t52898, D10_28384); Value{t52898}; }); double t52900 = ((2.0 * w_28389) - num(g_28388)); f3192(K_28382, Q6_28383, t52899, Value(X_28385), z_28386, Value(t52900), made(SHAPE(493), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// look3 92941
Value f3216(Value id_28578) { Globals& G = *now_; 
bool she_28581 = less(f3217(1.0, id_28578), Value(0.5), 0); bool kid3_28582 = less(f3217(2.0, id_28578), Value(0.12), 0); Value o_28583 = made(SHAPE(498), {f3218(G.CLOTH4_3035, 3.0, id_28578), f3218(G.LEGS5_3036, 4.0, id_28578), f3218(G.HAIR3_3037, 5.0, id_28578), f3218(G.SKIN5_3038, 6.0, id_28578), (less(f3217(7.0, id_28578), Value(0.4), 0) ? TX(75) : TX(2191)), Value((kid3_28582 ? (0.58 + (0.2 * num(f3217(8.0, id_28578)))) : ((she_28581 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3217(8.0, id_28578)))))))});
if (she_28581) {
{
(void)({ const double t53329 = 1.0; put(o_28583, (less(f3217(9.0, id_28578), Value(0.4), 0) ? TX(76) : (less(f3217(9.0, id_28578), Value(0.7), 0) ? TX(192) : TX(78))), Value(t53329)); t53329; });
if (less(f3217(10.0, id_28578), Value(0.3), 0)) {
{
(void)({ const double t53330 = (0.6 + (0.4 * num(f3217(11.0, id_28578)))); set(o_28583, NM(95), Value(t53330), SITE(33532)); t53330; });
(void)({ const Value t53331 = f3218(G.CLOTH4_3035, 12.0, id_28578); set(o_28583, NM(98), t53331, SITE(33533)); t53331; });
}
}
}
} else {
if ((less(f3217(9.0, id_28578), Value(0.2), 0) && !kid3_28582)) {
(void)({ const double t53332 = 1.0; set(o_28583, NM(165), Value(t53332), SITE(33534)); t53332; });
}
}
if (less(f3217(13.0, id_28578), Value(0.16), 0)) {
{
(void)({ const double t53333 = (less(f3217(14.0, id_28578), Value(0.5), 0) ? 1.0 : 2.0); set(o_28583, NM(104), Value(t53333), SITE(33535)); t53333; });
(void)({ const Value t53334 = f3218(G.CLOTH4_3035, 15.0, id_28578); set(o_28583, NM(105), t53334, SITE(33536)); t53334; });
}
}
if (less(f3217(16.0, id_28578), Value(0.24), 0)) {
(void)({ const double t53335 = 1.0; set(o_28583, NM(167), Value(t53335), SITE(33537)); t53335; });
}
if (less(f3217(17.0, id_28578), Value(0.16), 0)) {
(void)({ const Value t53336 = f3218(G.CLOTH4_3035, 18.0, id_28578); set(o_28583, NM(169), t53336, SITE(33538)); t53336; });
}
return o_28583;
}
// fit4 95092
Value f3418(Value t_29906, double h5_29907, Value q__29908, Value P15_29892, Value K_29881) { Globals& G = *now_; 
return ({ const Value t56409 = P15_29892; ({ const Value t56410[] = {t_29906, Value((-1.65)), Value(3.7), Value(Jmin(h5_29907, (4.5 / (num(lengthOf(t_29906, SITE(35427))) * 0.44)))), ({ const Value t56411[] = {K_29881, q__29908, Value(0.95)}; call(G.lit5_3095, undefined, t56411, uint32_t(3)); })}; invoke(t56409, NM(39), SITE(35428), t56410, uint32_t(5)); }); });
}
// function 96257
Value w3460(const Call& c) { (void)c;   const Value a2_30190 = c.fn->held_()[0]; const Value b_30191 = c.fn->held_()[1]; const double H6_30195 = num(c.fn->held_()[2]);  Value u_30198 = c[0]; 
return listed({listed({add(a2_30190, Value(((num(b_30191) - num(a2_30190)) * num(u_30198)))), Value(0.3)}), listed({add(a2_30190, Value(((num(b_30191) - num(a2_30190)) * num(u_30198)))), Value((H6_30195 - 0.12))})});
}
// el2 96550
Value f3483(Value l2_30405, double k_30406, Value c2_30300) { Globals& G = *now_; 
(void)({ const Value t57521 = c2_30300; invoke(t57521, NM(180), SITE(36059), nullptr, uint32_t(0)); });
{ double i_30407 = 0.0;
for (; ({ double t57523 = i_30407; less(Value(t57523), lengthOf(l2_30405, SITE(36060)), 0); }); (void)(i_30407 = (i_30407 + 3.0))) {
{
(void)({ const Value t57524 = c2_30300; ({ const Value t57525[] = {({ Value t57526 = element(l2_30405, i_30407); add(t57526, element(l2_30405, (i_30407 + 2.0))); }), element(l2_30405, (i_30407 + 1.0))}; invoke(t57524, NM(187), SITE(36061), t57525, uint32_t(2)); }); });
(void)({ const Value t57527 = c2_30300; ({ const Value t57528[] = {element(l2_30405, i_30407), element(l2_30405, (i_30407 + 1.0)), element(l2_30405, (i_30407 + 2.0)), Value(Jmax(0.5, (num(element(l2_30405, (i_30407 + 2.0))) * k_30406))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57527, NM(181), SITE(36062), t57528, uint32_t(7)); }); });
}
} }
(void)({ const Value t57529 = c2_30300; invoke(t57529, NM(182), SITE(36063), nullptr, uint32_t(0)); });
return undefined;
}
// function 97284
Value w3518(const Call& c) { (void)c;   const double x_30627 = num(c.fn->held_()[0]); const Value name_30613 = c.fn->held_()[1]; const double h4_30629 = num(c.fn->held_()[2]); const double y_30628 = num(c.fn->held_()[3]); const double post2_30630 = num(c.fn->held_()[4]);  Value d_30631 = c[0]; 
return listed({listed({Value((x_30627 + (((num(d_30631) * num(lengthOf(name_30613, SITE(36376)))) * h4_30629) * 0.24))), Value(((y_30628 - 0.35) - post2_30630))}), listed({Value((x_30627 + (((num(d_30631) * num(lengthOf(name_30613, SITE(36377)))) * h4_30629) * 0.24))), Value((y_30628 - 0.3))})});
}
// function 97307
Value w3520(const Call& c) { (void)c;   const Value u_30638 = c.fn->held_()[0];  Value __30639 = c[0]; Value e_30640 = c[1]; 
double a2_30641 = ((M_PI * num(e_30640)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_30641) * 9.0) * num(u_30638)))), Value(((std::sin(a2_30641) * 9.2) * num(u_30638)))});
}
// overCity 99731
Value f3688(Value K_31876, Value n3_31877, Value z_31878, Value i0_31879, Value N8_31880, Value x02_31881, Value dx_31882, Value SP_31883, Value Y_31884) { 
Value A3_31885 = ({ Value t60883 = get(K_31876, NM(400), SITE(37894)); element(t60883, get(K_31876, NM(401), SITE(37895))); }); Value B13_31886 = ({ Value t60884 = get(K_31876, NM(400), SITE(37896)); element(t60884, get(K_31876, NM(403), SITE(37897))); });
if (truthy(({ const bool t60888 = !truthy(get(K_31876, NM(415), SITE(37898))); !t60888 ? Value(t60888) : ({ const Value t60887 = ({ const bool t60885 = equal(z_31878, Value(900.0)); !t60885 ? Value(t60885) : f3689(TX(2340), A3_31885, B13_31886); }); truthy(t60887) ? t60887 : ({ const bool t60886 = equal(z_31878, Value(1800.0)); !t60886 ? Value(t60886) : f3689(TX(2341), A3_31885, B13_31886); }); }); }))) {
for (Walk t60889(listed({Value((num(get(K_31876, NM(78), SITE(37899))) - 2000.0)), get(K_31876, NM(78), SITE(37900)), add(get(K_31876, NM(78), SITE(37901)), Value(2000.0))})); t60889.next();) { Value X_31889 = t60889.now();
{
Value q2_31890 = ({ const Value t60890 = get(K_31876, NM(150), SITE(37902)); ({ const Value t60891[] = {X_31889}; invoke(t60890, NM(118), SITE(37903), t60891, uint32_t(1)); }); });
if ((!equal(X_31889, get(K_31876, NM(78), SITE(37904))) && equal(q2_31890, ({ const Value t60892 = get(K_31876, NM(150), SITE(37905)); ({ const Value t60893[] = {get(K_31876, NM(78), SITE(37906))}; invoke(t60892, NM(118), SITE(37907), t60893, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t60894 = get(get(q2_31890, NM(121), SITE(37908)), NM(1673), SITE(37909)); !truthy(t60894) ? t60894 : Value(equal(z_31878, Value(900.0))); }))) {
(void)f3584(K_31876, (num(({ Value t60895 = get(q2_31890, NM(129), SITE(37910)); add(t60895, get(q2_31890, NM(76), SITE(37911))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t60896 = get(get(q2_31890, NM(121), SITE(37912)), NM(1683), SITE(37913)); !truthy(t60896) ? t60896 : Value(equal(z_31878, Value(1800.0))); }))) {
(void)f3587(K_31876, (num(({ Value t60897 = get(q2_31890, NM(129), SITE(37914)); add(t60897, get(q2_31890, NM(76), SITE(37915))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t60899 = (!truthy(get(K_31876, NM(415), SITE(37916))) && equal(z_31878, Value(1800.0))); !t60899 ? Value(t60899) : ({ const Value t60898 = f3689(TX(1867), A3_31885, B13_31886); truthy(t60898) ? t60898 : f3689(TX(2278), A3_31885, B13_31886); }); }))) {
(void)f3674(K_31876, ({ const Value t60900 = get(K_31876, NM(150), SITE(37917)); ({ const Value t60901[] = {get(K_31876, NM(78), SITE(37918)), Value(function(w3690, "", 1, {}, 2))}; invoke(t60900, NM(329), SITE(37919), t60901, uint32_t(2)); }); }));
}
if (truthy(({ const Value t60903 = ({ const Value t60902 = f3689(TX(1867), A3_31885, B13_31886); !truthy(t60902) ? t60902 : Value(less(z_31878, Value(900.0), 2)); }); !truthy(t60903) ? t60903 : Value(less(z_31878, Value(150.0), 3)); }))) {
(void)f3576(K_31876, z_31878, i0_31879, N8_31880, x02_31881, dx_31882, SP_31883, Y_31884, undefined);
}
if (truthy(({ const Value t60905 = ({ const Value t60904 = f3689(TX(2278), A3_31885, B13_31886); !truthy(t60904) ? t60904 : Value(less(z_31878, Value(900.0), 3)); }); !truthy(t60905) ? t60905 : Value(less(z_31878, Value(3600.0), 2)); }))) {
{
(void)f3576(K_31876, z_31878, i0_31879, N8_31880, x02_31881, dx_31882, SP_31883, Y_31884, TX(2278));
if ((equal(z_31878, Value(900.0)) && !truthy(get(K_31876, NM(415), SITE(37920))))) {
for (Walk t60906(listed({Value((num(get(K_31876, NM(78), SITE(37921))) - 1200.0)), get(K_31876, NM(78), SITE(37922)), add(get(K_31876, NM(78), SITE(37923)), Value(1200.0))})); t60906.next();) { Value X_31892 = t60906.now();
{
Value q2_31893 = ({ const Value t60907 = get(K_31876, NM(150), SITE(37924)); ({ const Value t60908[] = {X_31892}; invoke(t60907, NM(118), SITE(37925), t60908, uint32_t(1)); }); });
if ((!equal(X_31892, get(K_31876, NM(78), SITE(37926))) && equal(q2_31893, ({ const Value t60909 = get(K_31876, NM(150), SITE(37927)); ({ const Value t60910[] = {get(K_31876, NM(78), SITE(37928))}; invoke(t60909, NM(118), SITE(37929), t60910, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_31893, NM(121), SITE(37930)), NM(1684), SITE(37931)))) {
(void)f3589(K_31876, ({ Value t60912 = get(q2_31893, NM(129), SITE(37932)); add(t60912, Value((({ Value t60911 = get(q2_31893, NM(76), SITE(37933)); (num(t60911) - num(get(q2_31893, NM(129), SITE(37934)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3688(const Call& c) { (void)c;  return Value(f3688(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// dress5 102978
Value f3786(Value K_32693, Value o_32694, Value z_32695, Value H6_32696) { Globals& G = *now_; 
if (!truthy(({ const Value t63278 = G.DRESSED3_3414; ({ const Value t63279[] = {get(o_32694, NM(164), SITE(39034))}; invoke(t63278, NM(58), SITE(39035), t63279, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32697 = ({ const Value t63280 = K_32693; ({ const Value t63281[] = {get(o_32694, NM(78), SITE(39036)), z_32695}; invoke(t63280, NM(323), SITE(39037), t63281, uint32_t(2)); }); }); double m3_32698 = ({ Value t63282 = get(K_32693, NM(202), SITE(39038)); (num(t63282) / num(add(z_32695, get(K_32693, NM(314), SITE(39039))))); }); Value y_32699 = ({ const Value t63283 = K_32693; ({ const Value t63284[] = {({ const Value t63285[] = {get(o_32694, NM(78), SITE(39040))}; call(H6_32696, undefined, t63285, uint32_t(1)); }), z_32695}; invoke(t63283, NM(324), SITE(39041), t63284, uint32_t(2)); }); }); const Value t63286 = K_32693; needObject(t63286); Value c2_32700 = get(t63286, NM(160), SITE(39042)); Value L3_32701 = get(t63286, NM(192), SITE(39043)); Value time_32702 = get(t63286, NM(154), SITE(39044));
if (((less(x_32697, Value((num(get(get(K_32693, NM(113), SITE(39045)), NM(7), SITE(39046))) - (9.0 * m3_32698))), 0) || less(x_32697, add(get(K_32693, NM(327), SITE(39047)), Value((9.0 * m3_32698))), 1)) || (m3_32698 < 4.0))) {
return undefined;
}
double id_32703 = double(i32(std::fabs(num(({ const Value t63287 = get(o_32694, NM(50), SITE(39048)); !t63287.none() ? t63287 : Value(Jround(num(get(o_32694, NM(78), SITE(39049))))); })))) | i32(0.0));
(void)({ const Value t63288 = c2_32700; invoke(t63288, NM(35), SITE(39050), nullptr, uint32_t(0)); });
(void)({ const Value t63289 = c2_32700; ({ const Value t63290[] = {x_32697, y_32699}; invoke(t63289, NM(201), SITE(39051), t63290, uint32_t(2)); }); });
(void)({ const Value t63291 = c2_32700; ({ const Value t63292[] = {Value((-std::atan((({ Value t63295 = ({ const Value t63293[] = {add(get(o_32694, NM(78), SITE(39052)), Value(1.0))}; call(H6_32696, undefined, t63293, uint32_t(1)); }); (num(t63295) - num(({ const Value t63294[] = {Value((num(get(o_32694, NM(78), SITE(39053))) - 1.0))}; call(H6_32696, undefined, t63294, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63291, NM(650), SITE(39054), t63292, uint32_t(1)); }); });
Value P15_32705 = ({ const Value t63296[] = {K_32693, Value(0.0), Value(0.0), Value(m3_32698), ({ const Value t63297 = K_32693; ({ const Value t63298[] = {get(K_32693, NM(49), SITE(39055)), Value(0.7)}; invoke(t63297, NM(263), SITE(39056), t63298, uint32_t(2)); }); }), get(o_32694, NM(145), SITE(39057))}; call(G.pen6_3233, undefined, t63296, uint32_t(6)); }); Value on13_32707 = (truthy(get(o_32694, NM(706), SITE(39058))) ? Value(0.0) : ({ const Value t63299[] = {K_32693}; call(G.eve3_3242, undefined, t63299, uint32_t(1)); }));
(void)({ const double t63300 = 0.8; set(c2_32700, NM(183), Value(t63300), SITE(39059)); t63300; });
if (equal(get(o_32694, NM(164), SITE(39060)), TX(2381))) {
{
(void)({ const Value t63301 = P15_32705; ({ const Value t63302[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32707, Value(0.05), 1) ? ({ const Value t63303 = K_32693; ({ const Value t63304[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32707))))}; invoke(t63303, NM(263), SITE(39061), t63304, uint32_t(2)); }); }) : f3788(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32693))}; invoke(t63301, NM(113), SITE(39062), t63302, uint32_t(5)); }); });
if (less(on13_32707, Value(0.1), 1)) {
(void)({ const Value t63305[] = {K_32693, ({ const Value t63306 = P15_32705; ({ const Value t63307[] = {Value(0.0)}; invoke(t63306, NM(114), SITE(39063), t63307, uint32_t(1)); }); }), ({ const Value t63308 = P15_32705; ({ const Value t63309[] = {Value(1.86)}; invoke(t63308, NM(271), SITE(39064), t63309, uint32_t(1)); }); }), Value((1.1 * m3_32698)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32707)))}; call(G.glow3_2514, undefined, t63305, uint32_t(6)); });
}
(void)({ const Value t63310 = P15_32705; ({ const Value t63311[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63312 = K_32693; ({ const Value t63313[] = {(less(f3787(1.0, id_32703), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32707))))}; invoke(t63312, NM(263), SITE(39065), t63313, uint32_t(2)); }); }), Value(false)}; invoke(t63310, NM(113), SITE(39066), t63311, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32694, NM(164), SITE(39067)), TX(2432))) {
{
Value q2_32711 = element(G.LINER_3413, Jmod(id_32703, 4.0));
(void)({ const Value t63314 = P15_32705; ({ const Value t63315[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3788(q2_32711, MISSING, K_32693), Value(false)}; invoke(t63314, NM(113), SITE(39068), t63315, uint32_t(6)); }); });
(void)({ const Value t63316 = P15_32705; ({ const Value t63317[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3788(q2_32711, MISSING, K_32693), Value(false)}; invoke(t63316, NM(113), SITE(39069), t63317, uint32_t(6)); }); });
(void)({ const Value t63318 = P15_32705; ({ const Value t63319[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3788(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32693)}; invoke(t63318, NM(113), SITE(39070), t63319, uint32_t(5)); }); });
(void)({ const Value t63320 = P15_32705; ({ const Value t63321[] = {add(element(listed({TX(2433), TX(2434), TX(2435), TX(2436), TX(2437)}), Jmod(id_32703, 5.0)), TX(2438)), Value((less(get(o_32694, NM(145), SITE(39071)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63322 = K_32693; ({ const Value t63323[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32707))))}; invoke(t63322, NM(263), SITE(39072), t63323, uint32_t(2)); }); })}; invoke(t63320, NM(39), SITE(39073), t63321, uint32_t(5)); }); });
if (less(on13_32707, Value(0.05), 1)) {
{
Value lit7_32712 = ({ const Value t63324 = K_32693; ({ const Value t63325[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32707)))}; invoke(t63324, NM(263), SITE(39074), t63325, uint32_t(2)); }); });
for (Walk t63326(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63326.next();) { const Value t63327 = listOf(t63326.now()); Value a2_32713 = element(t63327, 0.0); Value b_32714 = element(t63327, 1.0);
(void)({ const Value t63328 = P15_32705; ({ const Value t63329[] = {a2_32713, Value(1.36), Value((num(b_32714) - num(a2_32713))), Value(1.04), lit7_32712, Value(false)}; invoke(t63328, NM(113), SITE(39075), t63329, uint32_t(6)); }); });
}
for (Walk t63330(listed({Value((-0.28)), Value(0.37)})); t63330.next();) { Value a2_32715 = t63330.now();
(void)({ const Value t63331 = P15_32705; ({ const Value t63332[] = {a2_32715, Value(0.56), Value(0.57), Value(1.94), lit7_32712, Value(false)}; invoke(t63331, NM(113), SITE(39076), t63332, uint32_t(6)); }); });
}
{ double e_32716 = 0.0;
for (; (e_32716 < 6.0); (e_32716 = (e_32716 + 1.0))) {
if (less(f3787((10.0 + e_32716), id_32703), Value(0.7), 0)) {
{
Value x2_32717 = ({ Value t63334 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63334, e_32716); }); Value q3_32718 = ({ const Value t63335 = K_32693; ({ const Value t63336[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32707)))}; invoke(t63335, NM(263), SITE(39077), t63336, uint32_t(2)); }); });
(void)({ const Value t63337 = P15_32705; ({ const Value t63338[] = {x2_32717, Value(1.84), Value(0.13), q3_32718, Value(false)}; invoke(t63337, NM(262), SITE(39078), t63338, uint32_t(5)); }); });
(void)({ const Value t63339 = P15_32705; ({ const Value t63340[] = {listed({listed({Value((num(x2_32717) - 0.24)), Value(1.36)}), listed({Value((num(x2_32717) - 0.17)), Value(1.68)}), listed({add(x2_32717, Value(0.17)), Value(1.68)}), listed({add(x2_32717, Value(0.24)), Value(1.36)})}), q3_32718, Value(false)}; invoke(t63339, NM(275), SITE(39079), t63340, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32694, NM(164), SITE(39080)), TX(2439))) {
{
Value q2_32719 = element(G.LINER_3413, Jmod(id_32703, 5.0));
(void)({ const Value t63341 = P15_32705; ({ const Value t63342[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3788(q2_32719, MISSING, K_32693), Value(false)}; invoke(t63341, NM(113), SITE(39081), t63342, uint32_t(6)); }); });
(void)({ const Value t63343 = P15_32705; ({ const Value t63344[] = {element(listed({TX(2440), TX(2441), TX(2442), TX(2443), TX(2444)}), Jmod(id_32703, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3788(G.WHITE24_3222, 0.05, K_32693)}; invoke(t63343, NM(39), SITE(39082), t63344, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32694, NM(164), SITE(39083)), TX(2324)) || equal(get(o_32694, NM(164), SITE(39084)), TX(2328))) || equal(get(o_32694, NM(164), SITE(39085)), TX(2417)))) {
{
if ((m3_32698 > 7.0)) {
(void)({ const Value t63345 = P15_32705; ({ const Value t63346[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3788(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32693), Value(false)}; invoke(t63345, NM(113), SITE(39086), t63346, uint32_t(6)); }); });
}
if (((equal(get(o_32694, NM(164), SITE(39087)), TX(2417)) && !truthy(get(o_32694, NM(720), SITE(39088)))) && less(f3787(1.0, id_32703), Value(0.62), 0))) {
{
Value u_32720 = f3787(2.0, id_32703);
if (less(u_32720, Value(0.3), 0)) {
{
{ double e_32721 = 0.0;
for (; (e_32721 < 4.0); (e_32721 = (e_32721 + 1.0))) {
(void)({ const Value t63348 = P15_32705; ({ const Value t63349[] = {Value(((-1.6) + (e_32721 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63350[] = {Value(id_32703), Value(e_32721)}; call(G.hash_260, undefined, t63350, uint32_t(2)); }))))), f3788(({ Value t63351 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63351, Jmod(e_32721, 3.0)); }), MISSING, K_32693)}; invoke(t63348, NM(113), SITE(39089), t63349, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32720, Value(0.55), 0)) {
{
(void)({ const Value t63352 = P15_32705; ({ const Value t63353[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3788(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32693)}; invoke(t63352, NM(275), SITE(39090), t63353, uint32_t(2)); }); });
}
} else {
if (less(u_32720, Value(0.8), 0)) {
{
(void)({ const Value t63354 = P15_32705; ({ const Value t63355[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3788(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32693), Value(1.3)}; invoke(t63354, NM(276), SITE(39091), t63355, uint32_t(3)); }); });
(void)({ const Value t63356 = P15_32705; ({ const Value t63357[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3788(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32693)}; invoke(t63356, NM(113), SITE(39092), t63357, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63358 = P15_32705; ({ const Value t63359[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3788(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32693)}; invoke(t63358, NM(113), SITE(39093), t63359, uint32_t(5)); }); });
(void)({ const Value t63360 = P15_32705; ({ const Value t63361[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63362 = K_32693; ({ const Value t63363[] = {G.BLACK20_3225, Value(0.3)}; invoke(t63362, NM(263), SITE(39094), t63363, uint32_t(2)); }); }), Value(0.7)}; invoke(t63360, NM(276), SITE(39095), t63361, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32694, NM(164), SITE(39096)), TX(2445))) {
{
Value a2_32722 = ({ const Value t63364 = K_32693; ({ const Value t63365[] = {add(TX(2446), Value(Jmod(id_32703, 40.0))), Value(1.4)}; invoke(t63364, NM(391), SITE(39097), t63365, uint32_t(2)); }); });
(void)({ const Value t63366 = c2_32700; invoke(t63366, NM(180), SITE(39098), nullptr, uint32_t(0)); });
{ double e_32723 = 0.0;
for (; (e_32723 < 4.0); (e_32723 = (e_32723 + 1.0))) {
{
double u_32724 = Jmod((Jmod(num(add(a2_32722, Value((e_32723 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63368 = c2_32700; ({ const Value t63369[] = {({ const Value t63370 = P15_32705; ({ const Value t63371[] = {Value((((-3.4) + (u_32724 * 1.2)) + e_32723))}; invoke(t63370, NM(114), SITE(39099), t63371, uint32_t(1)); }); }), ({ const Value t63372 = P15_32705; ({ const Value t63373[] = {Value(1.6)}; invoke(t63372, NM(271), SITE(39100), t63373, uint32_t(1)); }); })}; invoke(t63368, NM(187), SITE(39101), t63369, uint32_t(2)); }); });
(void)({ const Value t63374 = c2_32700; ({ const Value t63375[] = {({ const Value t63376 = P15_32705; ({ const Value t63377[] = {Value((((-2.4) + u_32724) + e_32723))}; invoke(t63376, NM(114), SITE(39102), t63377, uint32_t(1)); }); }), ({ const Value t63378 = P15_32705; ({ const Value t63379[] = {Value(2.4)}; invoke(t63378, NM(271), SITE(39103), t63379, uint32_t(1)); }); }), ({ const Value t63380 = P15_32705; ({ const Value t63381[] = {Value((((-2.2) + (u_32724 * 1.2)) + e_32723))}; invoke(t63380, NM(114), SITE(39104), t63381, uint32_t(1)); }); }), ({ const Value t63382 = P15_32705; ({ const Value t63383[] = {Value(3.3)}; invoke(t63382, NM(271), SITE(39105), t63383, uint32_t(1)); }); })}; invoke(t63374, NM(243), SITE(39106), t63375, uint32_t(4)); }); });
}
} }
(void)({ const Value t63384 = f3788(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32693); set(c2_32700, NM(179), t63384, SITE(39107)); t63384; });
(void)({ const double t63385 = 1.4; set(c2_32700, NM(183), Value(t63385), SITE(39108)); t63385; });
(void)({ const Value t63386 = c2_32700; invoke(t63386, NM(184), SITE(39109), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_32725 = element(G.BAND_3229, Jmod(id_32703, 7.0));
(void)({ const Value t63387 = P15_32705; ({ const Value t63388[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3788(({ const Value t63389 = K_32693; ({ const Value t63390[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_32725, Value(0.3)}; invoke(t63389, NM(264), SITE(39110), t63390, uint32_t(3)); }); }), 0.1, K_32693)}; invoke(t63387, NM(113), SITE(39111), t63388, uint32_t(5)); }); });
(void)({ const Value t63391 = P15_32705; ({ const Value t63392[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3788(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32693), Value(false)}; invoke(t63391, NM(513), SITE(39112), t63392, uint32_t(3)); }); });
(void)({ const Value t63393 = P15_32705; ({ const Value t63394[] = {Value(1.7), Value(2.5), Value(0.56), f3788(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32693), Value(false)}; invoke(t63393, NM(262), SITE(39113), t63394, uint32_t(5)); }); });
(void)({ const Value t63395 = P15_32705; ({ const Value t63396[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3788(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32693), Value(false)}; invoke(t63395, NM(275), SITE(39114), t63396, uint32_t(3)); }); });
if (less(on13_32707, Value(0.05), 1)) {
{
Value cols3_32726 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32727 = std::floor((num(time_32702) * 1.6));
for (Walk t63397(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63397.next();) { const Value t63398 = listOf(t63397.now()); Value yy_32728 = element(t63398, 0.0); Value a2_32729 = element(t63398, 1.0); Value b_32730 = element(t63398, 2.0); Value n3_32731 = element(t63398, 3.0); Value s2_32732 = element(t63398, 4.0);
(void)({ const Value t63399[] = {K_32693, P15_32705, ({ const Value t63400 = global(NM(175), SITE(39115)); ({ const Value t63401[] = {made(SHAPE(12), {n3_32731}), Value(function(w3789, "", 2, {a2_32729, b_32730, n3_32731, yy_32728}, 2))}; invoke(t63400, NM(131), SITE(39116), t63401, uint32_t(2)); }); }), element(cols3_32726, Jmod(num(add(s2_32732, Value(k_32727))), 4.0)), on13_32707, Value(1.3)}; call(G.lampRow_2569, undefined, t63399, uint32_t(6)); });
}
(void)({ const Value t63402 = c2_32700; invoke(t63402, NM(35), SITE(39117), nullptr, uint32_t(0)); });
(void)({ const Value t63403 = c2_32700; ({ const Value t63404[] = {Value(1.0), Value(0.22)}; invoke(t63403, NM(176), SITE(39118), t63404, uint32_t(2)); }); });
(void)({ const Value t63405[] = {K_32693, Value(0.0), Value(0.0), Value((7.0 * m3_32698)), element(cols3_32726, Jmod(k_32727, 4.0)), Value((0.5 * num(on13_32707)))}; call(G.glow3_2514, undefined, t63405, uint32_t(6)); });
(void)({ const Value t63406 = c2_32700; invoke(t63406, NM(40), SITE(39119), nullptr, uint32_t(0)); });
(void)({ const Value t63407[] = {K_32693, P15_32705, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols3_32726, Jmod((k_32727 + 2.0), 4.0)), Value(1.3), on13_32707}; call(G.tube4_2515, undefined, t63407, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63408 = c2_32700; invoke(t63408, NM(40), SITE(39120), nullptr, uint32_t(0)); });
return undefined;
}
Value w3786(const Call& c) { (void)c;  return Value(f3786(c[0], c[1], c[2], c[3])); }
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
// pick6 104927
Value f3830(Value l_33052, Value u_33053) { 
return element(l_33052, double(i32((num(u_33053) * num(lengthOf(l_33052, SITE(39334))))) | i32(0.0)));
}
// put7 105382
Value f3902(Value X_33708, Value z_33709, Value side7_33710, Value sc_33689, Value out10_33691) { Globals& G = *now_; 
Value p_33711 = ({ const Value t64838 = sc_33689; ({ const Value t64839[] = {X_33708, out10_33691}; invoke(t64838, NM(194), SITE(39919), t64839, uint32_t(2)); }); }); Value e_33712 = (less(side7_33710, Value(0.0), 0) ? get(p_33711, NM(1698), SITE(39920)) : get(p_33711, NM(1714), SITE(39921))); double o_33713 = Jmax(num(e_33712), (less(side7_33710, Value(0.0), 0) ? (num(z_33709) - 30.0) : (num(add(e_33712, z_33709)) - 35.6))); Value l_33714 = ({ const Value t64840[] = {p_33711, Value((num(side7_33710) * o_33713))}; call(G.bow2_3475, undefined, t64840, uint32_t(2)); });
return made(SHAPE(603), {({ Value t64841 = get(p_33711, NM(7), SITE(39922)); add(t64841, Value((num(get(p_33711, NM(160), SITE(39923))) * num(l_33714)))); }), ({ Value t64842 = get(p_33711, NM(139), SITE(39924)); add(t64842, Value((num(get(p_33711, NM(146), SITE(39925))) * num(l_33714)))); }), ({ const Value t64843 = sc_33689; ({ const Value t64844[] = {p_33711, side7_33710, Value(o_33713), X_33708}; invoke(t64843, NM(1203), SITE(39926), t64844, uint32_t(4)); }); })});
}
// function 105740
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value F7_33984 = c.fn->held_()[1]; const Value sc_33970 = c.fn->held_()[2];  Value e_34043 = c[0]; 
return listed({({ const Value t65508 = o_33975; ({ const Value t65509[] = {e_34043}; invoke(t65508, NM(7), SITE(40516), t65509, uint32_t(1)); }); }), Value((truthy(get(F7_33984, NM(789), SITE(40525))) ? ({ Value t65510 = get(e_34043, NM(203), SITE(40517)); (num(t65510) / num(get(F7_33984, NM(775), SITE(40518)))); }) : ({ Value t65513 = ({ Value t65512 = get(e_34043, NM(362), SITE(40519)); add(t65512, Value((5.0 * num(({ const Value t65511[] = {get(get(sc_33970, NM(4), SITE(40520)), NM(137), SITE(40521)), Value(71.0), Value((num(get(e_34043, NM(78), SITE(40522))) / 60.0)), Value((num(get(e_34043, NM(139), SITE(40523))) / 90.0))}; call(G.noise2_262, undefined, t65511, uint32_t(4)); }))))); }); (num(t65513) / num(get(F7_33984, NM(775), SITE(40524)))); })))});
}
// grass3 105812
Value f4000(Value u_34155, Value sc_34109, Value d_34114, Value c2_34113) { Globals& G = *now_; 
return ({ const Value t65729 = sc_34109; ({ const Value t65730[] = {({ const Value t65731[] = {({ const Value t65732[] = {get(get(d_34114, NM(1130), SITE(40743)), NM(160), SITE(40744)), get(get(d_34114, NM(1130), SITE(40745)), NM(659), SITE(40746))}; call(G.dim3_3536, undefined, t65732, uint32_t(2)); }), ({ const Value t65733[] = {get(get(c2_34113, NM(1130), SITE(40747)), NM(160), SITE(40748)), get(get(c2_34113, NM(1130), SITE(40749)), NM(659), SITE(40750))}; call(G.dim3_3536, undefined, t65733, uint32_t(2)); }), u_34155}; call(G.mixc6_3535, undefined, t65731, uint32_t(3)); })}; invoke(t65729, NM(310), SITE(40751), t65730, uint32_t(1)); }); });
}
// face5 106145
Value f4014(Value d0_34278, Value d1_34279, Value c2_34280, double z_34281, Value S37_34241, double mid5_34249, Value p_34274, Value q2_34275, Value L3_34239, Value a2_34242, Value m3_34244, Value k_34276) { Globals& G = *now_; if (missing(z_34281)) z_34281 = 0.0; 
Value u_34283 = f4015(p_34274, S37_34241, z_34281, mid5_34249); Value w_34284 = f4015(q2_34275, S37_34241, z_34281, mid5_34249);
(void)({ const Value t65845 = L3_34239; ({ const Value t65846[] = {({ const Value t65847[] = {add(m3_34244, element(w_34284, 0.0)), element(w_34284, 1.0), add(({ const Value t65848 = S37_34241; ({ const Value t65849[] = {element(q2_34275, 1.0)}; invoke(t65848, NM(203), SITE(40825), t65849, uint32_t(1)); }); }), d0_34278)}; call(a2_34242, undefined, t65847, uint32_t(3)); }), ({ const Value t65850[] = {add(m3_34244, element(u_34283, 0.0)), element(u_34283, 1.0), add(({ const Value t65851 = S37_34241; ({ const Value t65852[] = {element(p_34274, 1.0)}; invoke(t65851, NM(203), SITE(40826), t65852, uint32_t(1)); }); }), d0_34278)}; call(a2_34242, undefined, t65850, uint32_t(3)); }), ({ const Value t65853[] = {add(m3_34244, element(u_34283, 0.0)), element(u_34283, 1.0), add(({ const Value t65854 = S37_34241; ({ const Value t65855[] = {element(p_34274, 1.0)}; invoke(t65854, NM(203), SITE(40827), t65855, uint32_t(1)); }); }), d1_34279)}; call(a2_34242, undefined, t65853, uint32_t(3)); }), ({ const Value t65856[] = {add(m3_34244, element(w_34284, 0.0)), element(w_34284, 1.0), add(({ const Value t65857 = S37_34241; ({ const Value t65858[] = {element(q2_34275, 1.0)}; invoke(t65857, NM(203), SITE(40828), t65858, uint32_t(1)); }); }), d1_34279)}; call(a2_34242, undefined, t65856, uint32_t(3)); }), ({ const Value t65859[] = {c2_34280, k_34276}; call(G.dim4_3568, undefined, t65859, uint32_t(2)); }), Value(3.0)}; invoke(t65845, NM(1663), SITE(40829), t65846, uint32_t(6)); }); });
return undefined;
}
// tar5 109770
Value f4149(Value X_35396, double l_35397, Value o_35398, double w_35399, Value v_35400, Value h4_35401, double seam_35402, Value out10_35325) { if (missing(seam_35402)) seam_35402 = 0.5; 
bool whole3_35403 = (l_35397 > 9.0); double n3_35404 = (whole3_35403 ? 1.0 : ((l_35397 > 3.0) ? 3.0 : 2.0)); Value f3_35405 = listed({v_35400, Value((num(v_35400) * 0.99)), Value((num(v_35400) * 0.965))}); double e_35406 = (0.5 * (num(({ const Value t67661[] = {Value(90.0)}; call(h4_35401, undefined, t67661, uint32_t(1)); })) - 0.5)); Value at15_35407 = listed({Value(0.0)});
{ double k_35411 = 1.0;
for (; (k_35411 < n3_35404); (k_35411 = (k_35411 + 1.0))) {
(void)({ const Value t67663 = at15_35407; ({ const Value t67664[] = {Value(((l_35397 * ({ double t67666 = k_35411; (t67666 + (0.5 * (num(({ const Value t67665[] = {Value(91.0), Value(k_35411)}; call(h4_35401, undefined, t67665, uint32_t(2)); })) - 0.5))); })) / n3_35404))}; invoke(t67663, NM(2), SITE(41696), t67664, uint32_t(1)); }); });
} }
(void)({ const Value t67667 = at15_35407; ({ const Value t67668[] = {Value(l_35397)}; invoke(t67667, NM(2), SITE(41697), t67668, uint32_t(1)); }); });
Value up6_35409 = ({ const Value t67669 = at15_35407; ({ const Value t67670[] = {Value(function(w4151, "", 2, {X_35396, Value(n3_35404), Value(e_35406), o_35398, Value(whole3_35403), h4_35401, Value(w_35399)}, 2))}; invoke(t67669, NM(16), SITE(41698), t67670, uint32_t(1)); }); }); Value low9_35410 = ({ const Value t67671 = at15_35407; ({ const Value t67672[] = {Value(function(w4152, "", 2, {X_35396, Value(n3_35404), Value(e_35406), h4_35401, o_35398, Value(w_35399), Value(whole3_35403)}, 2))}; invoke(t67671, NM(16), SITE(41699), t67672, uint32_t(1)); }); });
{ double k_35418 = 0.0;
for (; (k_35418 < n3_35404); (k_35418 = (k_35418 + 1.0))) {
{
(void)({ const Value t67674 = out10_35325; ({ const Value t67675[] = {made(SHAPE(613), {listed({element(up6_35409, k_35418), element(up6_35409, (k_35418 + 1.0)), element(low9_35410, (k_35418 + 1.0)), element(low9_35410, k_35418)}), f3_35405, Value(1.0)})}; invoke(t67674, NM(2), SITE(41700), t67675, uint32_t(1)); }); });
if (!whole3_35403) {
{
(void)f4146(listed({element(up6_35409, k_35418), element(up6_35409, (k_35418 + 1.0))}), 0.06, seam_35402, 2.0, out10_35325);
(void)f4146(listed({element(low9_35410, (k_35418 + 1.0)), element(low9_35410, k_35418)}), 0.06, seam_35402, 2.0, out10_35325);
}
}
}
} }
(void)f4146(listed({element(up6_35409, n3_35404), element(low9_35410, n3_35404)}), 0.06, seam_35402, 2.0, out10_35325);
(void)f4146(listed({element(low9_35410, 0.0), element(up6_35409, 0.0)}), 0.06, seam_35402, 2.0, out10_35325);
return undefined;
}
// function 112819
Value w4319(const Call& c) { (void)c;   const Value r4_36545 = c.fn->held_()[0]; const double g_36557 = num(c.fn->held_()[1]); const Value rise_36552 = c.fn->held_()[2];  Value x_36590 = c[0]; Value y_36591 = c[1]; Value b2_36592 = c[2]; 
return listed({b2_36592, Value((((num(y_36591) - num(get(r4_36545, NM(257), SITE(43319)))) * g_36557) / num(rise_36552)))});
}
// plan 119274
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value z_39447 = c[0]; 
return ({ const Value t74822[] = {get(E2_39069, NM(474), SITE(46526)), Value((num(z_39447) / num(len2_39081)))}; call(G.line4_4018, undefined, t74822, uint32_t(2)); });
}
// U2 119498
Value f4854(Value q2_39737, Value H6_39726, Value z0_39728, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return ({ Value t75047 = ({ Value t75044 = get(H6_39726, NM(139), SITE(46629)); add(t75044, Value(((num(element(q2_39737, 2.0)) - num(z0_39728)) * 0.84))); }); f4768(t75047, ({ Value t75046 = get(H6_39726, NM(8), SITE(46630)); add(t75046, Value((({ Value t75045 = element(q2_39737, 1.0); (num(t75045) - num(get(H6_39726, NM(8), SITE(46631)))); }) * 0.84))); }), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119607
Value w4869(const Call& c) { (void)c;     Value v_39886 = c[0]; 
return Value((num(v_39886) * 0.001));
}
// function 119607
Value w4870(const Call& c) { (void)c;   const Value rod3_39346 = c.fn->held_()[0];   
return rod3_39346;
}
// function 119955
Value w4921(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40132 = c.fn->held_()[0]; const Value v_40133 = c.fn->held_()[1]; const Value q2_40116 = c.fn->held_()[2]; const double at15_40137 = num(c.fn->held_()[3]);   
(void)({ const Value t75420[] = {P15_40132, Value((num(element(v_40133, 1.0)) * 0.5)), add(element(v_40133, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_4036, undefined, t75420, uint32_t(5)); });
if (truthy(get(q2_40116, NM(1876), SITE(46811)))) { (void)({ const Value t75421 = q2_40116; ({ const Value t75422[] = {P15_40132}; invoke(t75421, NM(1876), SITE(46812), t75422, uint32_t(1)); }); });
 } else { (void)({ Value t75424 = ({ const Value t75423[] = {element(v_40133, 0.0), element(v_40133, 2.0), Value(0.62)}; call(G.I_4023, undefined, t75423, uint32_t(3)); }); Value t75425 = ({ 0.0; undefined; }); f4923(P15_40132, Value((at15_40137 * 1.06)), t75424, 1.0, TX(2581), t75425, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// even 137557
Value f4985(Value n3_40498, double m3_40499) { 
if (less(n3_40498, Value(m3_40499), 2)) {
return n3_40498;
}
{ double k_40500 = m3_40499;
for (; (k_40500 > 1.0); (k_40500 = (k_40500 - 1.0))) {
if ((Jmod(num(n3_40498), k_40500) == 0.0)) {
return Value(k_40500);
}
} }
return Value(0.0);
}
// arch4 139963
Value f5029(double d_40871, Value c2_40872, Value x_40848, Value X_40850, Value T5_40854, double m3_40858, double r_40859, Value Y_40851, double F7_40852) { Globals& G = *now_; 
(void)({ const Value t77168 = ({ const Value t77167[] = {c2_40872}; call(G.css6_4542, undefined, t77167, uint32_t(1)); }); set(x_40848, NM(27), t77168, SITE(47803)); t77168; });
(void)({ const Value t77169 = x_40848; invoke(t77169, NM(180), SITE(47804), nullptr, uint32_t(0)); });
(void)({ const Value t77170 = x_40848; ({ const Value t77171[] = {({ const Value t77172[] = {get(T5_40854, NM(204), SITE(47805)), Value(d_40871)}; call(X_40850, undefined, t77172, uint32_t(2)); }), f5027(d_40871, 0.0, Y_40851, F7_40852)}; invoke(t77170, NM(187), SITE(47806), t77171, uint32_t(2)); }); });
{ double i_40873 = 0.0;
for (; (i_40873 <= 12.0); (i_40873 = (i_40873 + 1.0))) {
{
double a2_40874 = ((M_PI * i_40873) / 12.0);
(void)({ const Value t77174 = x_40848; ({ const Value t77175[] = {({ const Value t77176[] = {Value((m3_40858 + (((({ Value t77177 = get(T5_40854, NM(204), SITE(47807)); less(t77177, get(T5_40854, NM(158), SITE(47808)), 0); }) ? (-1.0) : 1.0) * r_40859) * std::cos(a2_40874)))), Value(d_40871)}; call(X_40850, undefined, t77176, uint32_t(2)); }), f5027(d_40871, (2.75 + (2.95 * std::sin(a2_40874))), Y_40851, F7_40852)}; invoke(t77174, NM(186), SITE(47809), t77175, uint32_t(2)); }); });
}
} }
(void)({ const Value t77178 = x_40848; ({ const Value t77179[] = {({ const Value t77180[] = {get(T5_40854, NM(158), SITE(47810)), Value(d_40871)}; call(X_40850, undefined, t77180, uint32_t(2)); }), f5027(d_40871, 0.0, Y_40851, F7_40852)}; invoke(t77178, NM(186), SITE(47811), t77179, uint32_t(2)); }); });
(void)({ const Value t77181 = x_40848; invoke(t77181, NM(185), SITE(47812), nullptr, uint32_t(0)); });
(void)({ const Value t77182 = x_40848; invoke(t77182, NM(182), SITE(47813), nullptr, uint32_t(0)); });
return undefined;
}
// function 148958
Value w5127(const Call& c) { Globals& G = *now_; (void)c;     Value v_41573 = c[0]; 
return Value(({ double t78648 = G.COLD_4793; (t78648 * num(({ const Value t78647[] = {v_41573, Value(G.FILM_4792)}; call(G.wetShare_4798, undefined, t78647, uint32_t(2)); }))); }));
}
// function 158401
Value w5170(const Call& c) { (void)c;   Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_41892 = c[0]; 
return ({ const Value t79108 = listed({TX(2823), TX(2824)}); ({ const Value t79109[] = {get(element(FAULTS2_41780->v, get(x2_41892, NM(202), SITE(49135))), NM(1849), SITE(49136))}; invoke(t79108, NM(306), SITE(49137), t79109, uint32_t(1)); }); });
}
// function 158768
Value w5197(const Call& c) { (void)c;     Value f3_41972 = c[0]; 
return get(f3_41972, NM(508), SITE(49414));
}
// function 160431
Value w5355(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42462 = c.fn->held_()[0];  const Value t80631 = listOf(c[0]); Value id_42465 = element(t80631, 0.0); Value p_42466 = element(t80631, 1.0); 
return made(SHAPE(803), {id_42465, (equal(id_42465, TX(2952)) ? TX(3111) : ({ const Value t80632[] = {s2_42462, id_42465}; call(G.nameOf_5179, undefined, t80632, uint32_t(2)); })), Value(equal(id_42465, TX(2952))), ({ const Value t80633[] = {p_42466}; call(G.total_5182, undefined, t80633, uint32_t(1)); })});
}
// function 160978
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42715 = c.fn->held_()[0];  Value x_42716 = c[0]; 
return Value(!equal(get(({ Value t81491 = G.FAULTS_5092; element(t81491, get(x_42716, NM(202), SITE(51335))); }), NM(1849), SITE(51336)), p_42715));
}
// function 161955
Value w5439(const Call& c) { (void)c;     Value c2_42753 = c[0]; 
return add(TX(3357), c2_42753);
}
// function 161978
Value w5444(const Call& c) { (void)c;     Value l_42771 = c[0]; 
return Value((equal(get(l_42771, NM(248), SITE(51519)), Value(2.0)) && !truthy(get(l_42771, NM(266), SITE(51520)))));
}
// function 162072
Value w5457(const Call& c) { (void)c;     Value x_42805 = c[0]; 
return get(x_42805, NM(146), SITE(51728));
}
// function 162607
Value w5498(const Call& c) { (void)c;     Value x_42993 = c[0]; 
return ({ const Value t82817 = regex(TX(3572), ""); ({ const Value t82818[] = {x_42993}; invoke(t82817, NM(231), SITE(52753), t82818, uint32_t(1)); }); });
}
// function 162748
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value p_43054 = c[0]; 
return (equal(get(p_43054, NM(1071), SITE(53003)), Value(1.0)) ? glue({get(({ Value t83055 = G.CLASSES_5106; element(t83055, get(p_43054, NM(2136), SITE(52995))); }), NM(65), SITE(52996)), TX(3660), get(p_43054, NM(2109), SITE(52997)), TX(3661)}) : glue({({ const Value t83056[] = {({ const Value t83057[] = {get(p_43054, NM(1071), SITE(52998))}; call(G.nth_5291, undefined, t83057, uint32_t(1)); })}; call(G.cap3_5133, undefined, t83056, uint32_t(1)); }), TX(3544), get(({ Value t83058 = G.CLASSES_5106; element(t83058, get(p_43054, NM(2136), SITE(52999))); }), NM(65), SITE(53000)), TX(3662), get(p_43054, NM(2109), SITE(53001)), TX(3663), get(p_43054, NM(486), SITE(53002)), TX(3664)}));
}
// function 163959
Value w5609(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43387 = c[0]; 
return ({ const Value t84020 = p2_43387; ({ const Value t84021[] = {Value(0.21), Value(0.62), Value(function(w5610, "", 1, {s2_43345}, 2)), Value((-0.035))}; invoke(t84020, NM(458), SITE(53730), t84021, uint32_t(4)); }); });
}
// function 164872
Value w5685(const Call& c) { Globals& G = *now_; (void)c;   const Value y_43626 = c.fn->held_()[0]; const double v_43625 = num(c.fn->held_()[1]);  Value p2_43632 = c[0]; 
(void)({ const Value t84536 = p2_43632; ({ const Value t84537[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t84536, NM(341), SITE(54086), t84537, uint32_t(3)); }); });
(void)({ const Value t84538[] = {p2_43632, Value(Jmax(0.14, (num(y_43626) - 0.035))), Value((0.4 + (0.4 * v_43625)))}; call(G.jack_1778, undefined, t84538, uint32_t(3)); });
(void)({ const Value t84539[] = {p2_43632, Value(Jmax(0.14, (num(y_43626) - 0.035)))}; call(G.wood3_5396, undefined, t84539, uint32_t(2)); });
return undefined;
}
// function 166157
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value D10_44030 = c.fn->held_()[2]; const Value R5_44029 = c.fn->held_()[3]; const bool sn_44036 = truthy(c.fn->held_()[4]); const Value d_44031 = c.fn->held_()[5];  Value p2_44067 = c[0]; 
double E2_44068 = 2.62; double top3_44069 = (E2_44068 + (W9_44044 * 0.36));
(void)({ const Value t85535 = p2_44067; ({ const Value t85536[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_44044), Value(0.0)}), listed({Value(W9_44044), Value(E2_44068)}), listed({Value((W9_44044 / 2.0)), Value(top3_44069)}), listed({Value(0.0), Value(E2_44068)})}), ({ const Value t85537[] = {get(D10_44030, NM(367), SITE(54622))}; call(dim15_44032, undefined, t85537, uint32_t(1)); })}; invoke(t85535, NM(254), SITE(54623), t85536, uint32_t(2)); }); });
(void)({ const Value t85538 = get(p2_44067, NM(7), SITE(54624)); invoke(t85538, NM(35), SITE(54625), nullptr, uint32_t(0)); });
(void)({ const Value t85539 = get(p2_44067, NM(7), SITE(54626)); invoke(t85539, NM(180), SITE(54627), nullptr, uint32_t(0)); });
(void)({ const Value t85540 = get(p2_44067, NM(7), SITE(54628)); ({ const Value t85541[] = {Value(0.0), Value(0.0)}; invoke(t85540, NM(187), SITE(54629), t85541, uint32_t(2)); }); });
(void)({ const Value t85542 = get(p2_44067, NM(7), SITE(54630)); ({ const Value t85543[] = {Value(W9_44044), Value(0.0)}; invoke(t85542, NM(186), SITE(54631), t85543, uint32_t(2)); }); });
(void)({ const Value t85544 = get(p2_44067, NM(7), SITE(54632)); ({ const Value t85545[] = {Value(W9_44044), Value(E2_44068)}; invoke(t85544, NM(186), SITE(54633), t85545, uint32_t(2)); }); });
(void)({ const Value t85546 = get(p2_44067, NM(7), SITE(54634)); ({ const Value t85547[] = {Value((W9_44044 / 2.0)), Value(top3_44069)}; invoke(t85546, NM(186), SITE(54635), t85547, uint32_t(2)); }); });
(void)({ const Value t85548 = get(p2_44067, NM(7), SITE(54636)); ({ const Value t85549[] = {Value(0.0), Value(E2_44068)}; invoke(t85548, NM(186), SITE(54637), t85549, uint32_t(2)); }); });
(void)({ const Value t85550 = get(p2_44067, NM(7), SITE(54638)); invoke(t85550, NM(185), SITE(54639), nullptr, uint32_t(0)); });
(void)({ const Value t85551 = get(p2_44067, NM(7), SITE(54640)); invoke(t85551, NM(317), SITE(54641), nullptr, uint32_t(0)); });
if (truthy(get(D10_44030, NM(2292), SITE(54642)))) {
{
{ double r_44073 = 0.0;
for (; (r_44073 < 58.0); (r_44073 = (r_44073 + 1.0))) {
{ double c2_44074 = (-1.0);
for (; (c2_44074 < (W9_44044 / 0.22)); (c2_44074 = (c2_44074 + 1.0))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_44075 = ({ double t85554 = (c2_44074 * 0.22); (t85554 + (truthy(double(i32(r_44073) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_44076 = ({ const Value t85555[] = {Value(q2_44075), Value(0.0), Value(W9_44044)}; call(G.clamp38_5470, undefined, t85555, uint32_t(3)); }); Value e_44077 = ({ const Value t85556[] = {Value((q2_44075 + 0.21)), Value(0.0), Value(W9_44044)}; call(G.clamp38_5470, undefined, t85556, uint32_t(3)); });
if (less(e_44077, l_44076, 1)) {
(void)({ const Value t85557 = p2_44067; ({ const Value t85558[] = {l_44076, Value((r_44073 * 0.075)), Value((num(e_44077) - num(l_44076))), Value(0.068), ({ const Value t85559[] = {({ const Value t85560[] = {({ const Value t85561[] = {get(D10_44030, NM(367), SITE(54643))}; call(G.hex12_5480, undefined, t85561, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5478, undefined, t85560, uint32_t(3)); })}; call(dim15_44032, undefined, t85559, uint32_t(1)); }), Value(0.0)}; invoke(t85557, NM(158), SITE(54644), t85558, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_44078 = 0.0;
for (; (n3_44078 < (W9_44044 * 300.0)); (n3_44078 = (n3_44078 + 1.0))) {
(void)({ const Value t85563 = p2_44067; ({ const Value t85564[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * W9_44044)), Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t85565[] = {({ const Value t85566[] = {({ const Value t85567[] = {get(D10_44030, NM(367), SITE(54645))}; call(G.hex12_5480, undefined, t85567, uint32_t(1)); }), (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5478, undefined, t85566, uint32_t(3)); }), Value(0.6)}; call(dim15_44032, undefined, t85565, uint32_t(2)); }), Value(0.0)}; invoke(t85563, NM(158), SITE(54646), t85564, uint32_t(6)); }); });
} }
}
(void)({ const Value t85568 = p2_44067; ({ const Value t85569[] = {Value(0.0), Value(0.0), Value(W9_44044), Value(0.26), ({ const Value t85570[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_44032, undefined, t85570, uint32_t(1)); })}; invoke(t85568, NM(158), SITE(54647), t85569, uint32_t(5)); }); });
(void)({ const Value t85571 = get(p2_44067, NM(7), SITE(54648)); invoke(t85571, NM(40), SITE(54649), nullptr, uint32_t(0)); });
(void)({ const Value t85572 = p2_44067; ({ const Value t85573[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_44068), ({ const Value t85574[] = {get(D10_44030, NM(611), SITE(54650))}; call(dim15_44032, undefined, t85574, uint32_t(1)); }), Value(0.0)}; invoke(t85572, NM(158), SITE(54651), t85573, uint32_t(6)); }); });
(void)({ const Value t85575 = p2_44067; ({ const Value t85576[] = {Value((W9_44044 - 0.05)), Value(0.0), Value(0.08), Value(E2_44068), ({ const Value t85577[] = {get(D10_44030, NM(611), SITE(54652))}; call(dim15_44032, undefined, t85577, uint32_t(1)); }), Value(0.0)}; invoke(t85575, NM(158), SITE(54653), t85576, uint32_t(6)); }); });
for (Walk t85578(listed({Value(0.0), Value(1.0)})); t85578.next();) { Value u_44079 = t85578.now();
{

(void)({ const Value t85579 = p2_44067; ({ const Value t85580[] = {listed({listed({Value(f5807((-0.32), u_44079, W9_44044)), Value((E2_44068 - 0.26))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.06))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.3))}), listed({Value(f5807((-0.32), u_44079, W9_44044)), Value((E2_44068 - 0.02))})}), ({ const Value t85581[] = {get(D10_44030, NM(611), SITE(54654))}; call(dim15_44032, undefined, t85581, uint32_t(1)); })}; invoke(t85579, NM(254), SITE(54655), t85580, uint32_t(2)); }); });
(void)({ const Value t85582 = p2_44067; ({ const Value t85583[] = {listed({listed({Value(f5807((-0.36), u_44079, W9_44044)), Value((E2_44068 - 0.03))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.29))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.4))}), listed({Value(f5807((-0.4), u_44079, W9_44044)), Value((E2_44068 + 0.05))})}), ({ const Value t85584[] = {(sn_44036 ? TX(4141) : ({ const Value t85585 = get(D10_44030, NM(279), SITE(54656)); truthy(t85585) ? t85585 : TX(4176); }))}; call(dim15_44032, undefined, t85584, uint32_t(1)); })}; invoke(t85582, NM(254), SITE(54657), t85583, uint32_t(2)); }); });
}
}
(void)({ const Value t85586 = p2_44067; ({ const Value t85587[] = {listed({listed({Value((W9_44044 - 0.26)), Value(0.1)}), listed({Value((W9_44044 - 0.26)), Value((E2_44068 - 0.1))}), listed({Value((W9_44044 + 0.16)), Value((E2_44068 - 0.02))})}), ({ const Value t85588[] = {TX(4177)}; call(dim15_44032, undefined, t85588, uint32_t(1)); }), Value(0.07)}; invoke(t85586, NM(285), SITE(54658), t85587, uint32_t(3)); }); });
(void)({ const Value t85589 = p2_44067; ({ const Value t85590[] = {listed({listed({Value((W9_44044 - 0.26)), Value(0.12)}), listed({Value((W9_44044 - 0.1)), Value(0.04)})}), ({ const Value t85591[] = {TX(4177)}; call(dim15_44032, undefined, t85591, uint32_t(1)); }), Value(0.07)}; invoke(t85589, NM(285), SITE(54659), t85590, uint32_t(3)); }); });
for (Walk t85592(listed({Value(0.8), Value(2.0)})); t85592.next();) { Value y_44082 = t85592.now();
(void)({ const Value t85593 = p2_44067; ({ const Value t85594[] = {Value((W9_44044 - 0.31)), y_44082, Value(0.1), Value(0.04), ({ const Value t85595[] = {TX(4178)}; call(dim15_44032, undefined, t85595, uint32_t(1)); }), Value(0.0)}; invoke(t85593, NM(158), SITE(54660), t85594, uint32_t(6)); }); });
}
(void)({ const Value t85596 = p2_44067; ({ const Value t85597[] = {Value((W9_44044 / 2.0)), Value(3.05), Value(function(w5808, "", 1, {dim15_44032, D10_44030, d_44031}, 2))}; invoke(t85596, NM(458), SITE(54661), t85597, uint32_t(3)); }); });
return undefined;
}
// found 168240
Value f5964(Value c2_44493, Value d_44494) { Globals& G = *now_; 
const Value t87073 = c2_44493; needObject(t87073); Value P15_44495 = get(t87073, NM(794), SITE(55398)); Value G17_44496 = get(t87073, NM(452), SITE(55399)); Value w_44497 = ({ const Value t87074[] = {G17_44496}; call(G.screen4_5561, undefined, t87074, uint32_t(1)); }); Value y_44498 = ({ const Value t87075[] = {TX(2952), add(get(get(get(P15_44495, NM(54), SITE(55400)), NM(2309), SITE(55401)), NM(7), SITE(55402)), Value(0.4)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t87075, uint32_t(3)); }); bool v_44499 = equal(get(d_44494, NM(164), SITE(55403)), TX(4447)); Value X_44500 = (equal(get(d_44494, NM(164), SITE(55407)), TX(2655)) ? add(get(G17_44496, NM(716), SITE(55404)), Value(0.75)) : Value(({ Value t87076 = add(element(w_44497, 0.0), Value(0.62)); Jmax(num(t87076), num(add(get(get(G17_44496, NM(387), SITE(55405)), NM(7), SITE(55406)), Value(0.1)))); })));
(void)({ const Value t87081 = ({ const Value t87079 = ({ const Value t87077 = y_44498; ({ const Value t87078[] = {TX(998), Value(1.5), made(SHAPE(140), {TX(949)})}; invoke(t87077, NM(1066), SITE(55408), t87078, uint32_t(3)); }); }); ({ const Value t87080[] = {X_44500, Value(1.0), made(SHAPE(140), {TX(949)})}; invoke(t87079, NM(1062), SITE(55409), t87080, uint32_t(3)); }); }); ({ const Value t87082[] = {Value((-1.0))}; invoke(t87081, NM(801), SITE(55410), t87082, uint32_t(1)); }); });
Value t0_44501 = get(y_44498, NM(153), SITE(55411));
(void)({ const Value t87087 = ({ const Value t87085 = ({ const Value t87083 = y_44498; ({ const Value t87084[] = {TX(4152), Value(0.9)}; invoke(t87083, NM(1066), SITE(55412), t87084, uint32_t(2)); }); }); ({ const Value t87086[] = {TX(1258), Value(40.0)}; invoke(t87085, NM(1066), SITE(55413), t87086, uint32_t(2)); }); }); invoke(t87087, NM(76), SITE(55414), nullptr, uint32_t(0)); });
Value c1_44502 = add(t0_44501, Value(2.0)); Value c22_44503 = add(c1_44502, Value(3.4)); Value c3_44504 = add(c22_44503, Value(2.8)); Value len2_44505 = add(c3_44504, Value(3.0)); Value l_44506 = ({ Value t87088 = made(SHAPE(936), {listed({TX(4448), TX(4449), TX(2), TX(4450)}), listed({TX(4451), TX(4452), TX(4453), TX(4454)}), listed({TX(4455), TX(4456), TX(4457), TX(4450)}), listed({TX(4458), TX(4459), TX(4460), TX(4450)})}); element(t87088, get(d_44494, NM(164), SITE(55415))); }); double hx7_44507 = (num(X_44500) - 0.39); double hy2_44508 = 1.24;
return made(SHAPE(929), {len2_44505, listed({c1_44502, c22_44503, c3_44504}), Value(function(w5965, "view", 1, {c1_44502, c3_44504, P15_44495, c22_44503, Value(hx7_44507), Value(hy2_44508), d_44494, G17_44496}, 2)), Value(array()), ({ Arr* t87089 = array(2); t87089->push(listed({add(t0_44501, Value(0.8)), TX(1016)})); spread(t87089, (v_44499 ? Value(array()) : listed({listed({add(c3_44504, Value(0.04)), TX(1318)})}))); Value{t87089}; }), Value(function(w5966, "at", 1, {y_44498, t0_44501, w_44497, c3_44504, Value(v_44499), d_44494, G17_44496, Value(hx7_44507), Value(hy2_44508), l_44506, c22_44503}, 0))});
}
// fx 168456
Value w6024(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0]; const double t0_44682 = num(c.fn->held_()[1]); const double x02_44683 = num(c.fn->held_()[2]); const Value G17_44680 = c.fn->held_()[3];  Value x__44697 = c[0]; Value V5_44698 = c[1]; 
if (truthy(({ const Value t87335[] = {t_44690, Value((t0_44682 + 0.28)), Value((t0_44682 + 1.6))}; call(G.on6_5544, undefined, t87335, uint32_t(3)); }))) {
(void)({ const Value t87336[] = {x__44697, ({ const Value t87337 = V5_44698; ({ const Value t87338[] = {add(f6019(t_44690, x02_44683, G17_44680, t0_44682), Value(0.4))}; invoke(t87337, NM(114), SITE(55599), t87338, uint32_t(1)); }); }), Value(({ Value t87339 = get(V5_44698, NM(8), SITE(55600)); (num(t87339) - (0.04 * num(get(V5_44698, NM(164), SITE(55601))))); })), get(V5_44698, NM(164), SITE(55602)), t_44690, Value(16.0), Value(0.9)}; call(G.sparks2_5363, undefined, t87336, uint32_t(7)); });
}
return undefined;
}
// function 168516
Value w6046(const Call& c) { (void)c;     Value p3_44762 = c[0]; 
return ({ const Value t87465 = p3_44762; ({ const Value t87466[] = {Value(0.0), Value(0.28), Value(function(w6047, "", 1, {}, 2))}; invoke(t87465, NM(458), SITE(55702), t87466, uint32_t(3)); }); });
}
// fx 168520
Value w6050(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44749 = c.fn->held_()[0]; const double hit3_44743 = num(c.fn->held_()[1]); const Value X_44742 = c.fn->held_()[2];  Value x__44766 = c[0]; Value V5_44767 = c[1]; 
if (less(t_44749, Value((hit3_44743 + 1.4)), 0)) {
{ double n3_44768 = 0.0;
for (; (n3_44768 < 12.0); (n3_44768 = (n3_44768 + 1.0))) {
{
double q2_44769 = ((n3_44768 / 12.0) * hit3_44743); double u_44770 = ((num(t_44749) - q2_44769) / 1.5);
if (((u_44770 > 0.0) && (u_44770 < 1.0))) {
{
(void)({ Value t87473 = ({ const Value t87470 = V5_44767; ({ const Value t87471[] = {Value((num(add(X_44742, Value(f6038(Value(q2_44769), hit3_44743)))) - 0.6))}; invoke(t87470, NM(114), SITE(55703), t87471, uint32_t(1)); }); }); double t87474 = ({ Value t87472 = get(V5_44767, NM(8), SITE(55704)); (num(t87472) - ((0.1 + (u_44770 * 0.8)) * num(get(V5_44767, NM(164), SITE(55705))))); }); double t87475 = ((0.2 + (u_44770 * 0.6)) * num(get(V5_44767, NM(164), SITE(55706)))); Value t87476 = listed({Value(150.0), Value(120.0), Value(86.0)}); f69(x__44766, t87473, Value(t87474), t87475, t87476, Value((0.6 * (1.0 - u_44770))), Value(n3_44768)); });
if (truthy(Jmod(n3_44768, 2.0))) {
{
(void)({ const Value t87477 = G.SPUD__5580; set(x__44766, NM(27), t87477, SITE(55707)); t87477; });
(void)({ const Value t87478 = x__44766; invoke(t87478, NM(180), SITE(55708), nullptr, uint32_t(0)); });
(void)({ const Value t87479 = x__44766; ({ const Value t87480[] = {({ const Value t87481 = V5_44767; ({ const Value t87482[] = {({ Value t87483 = add(add(X_44742, Value(f6038(Value(q2_44769), hit3_44743))), Value((0.3 * u_44770))); add(t87483, Value((0.1 * Jmod(n3_44768, 3.0)))); })}; invoke(t87481, NM(114), SITE(55709), t87482, uint32_t(1)); }); }), Value(({ Value t87485 = get(V5_44767, NM(8), SITE(55710)); (num(t87485) - ({ double t87484 = ((((2.2 * u_44770) - ((2.3 * u_44770) * u_44770)) + 0.1) * (0.7 + (Jmod(n3_44768, 4.0) * 0.2))); (t87484 * num(get(V5_44767, NM(164), SITE(55711)))); })); })), Value((0.05 * num(get(V5_44767, NM(164), SITE(55712))))), Value(0.0), G.TAU74_5541}; invoke(t87479, NM(196), SITE(55713), t87480, uint32_t(5)); }); });
(void)({ const Value t87486 = x__44766; invoke(t87486, NM(182), SITE(55714), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// garage 168738
Value f6097(Value c2_44922, Value from3_44923) { Globals& G = *now_; 
const Value t87792 = c2_44922; needObject(t87792); Value G17_44924 = get(t87792, NM(452), SITE(55930)); Value col_44925 = get(({ const Value t87793[] = {get(G17_44924, NM(141), SITE(55931)), get(c2_44922, NM(1160), SITE(55932))}; call(G.paintOf_919, undefined, t87793, uint32_t(2)); }), NM(160), SITE(55933)); double A3_44926 = 1.0; double B13_44927 = 2.28; double C6_44928 = B13_44927; double D10_44929 = 3.56; Value way3_44930 = f6093(G17_44924, (A3_44926 + 0.08), B13_44927, (C6_44928 + 0.04), (D10_44929 - 0.06)); Value mid5_44931 = (truthy(get(G17_44924, NM(1005), SITE(55936))) ? add(element(get(G17_44924, NM(1005), SITE(55934)), 0.0), Value(0.1)) : Value((num(get(G17_44924, NM(160), SITE(55935))) - 0.1))); Value px3_44932 = (truthy(get(G17_44924, NM(93), SITE(55938))) ? add(get(G17_44924, NM(1996), SITE(55937)), Value(0.62)) : add(mid5_44931, Value(0.95))); Value drip2_44933 = (truthy(get(G17_44924, NM(93), SITE(55941))) ? Value((num(get(G17_44924, NM(1996), SITE(55939))) - 0.05)) : add(get(G17_44924, NM(160), SITE(55940)), Value(0.12))); double dy_44934 = (truthy(get(G17_44924, NM(93), SITE(55944))) ? (num(get(G17_44924, NM(455), SITE(55942))) * 0.74) : Jmin((num(get(G17_44924, NM(455), SITE(55943))) * 0.66), 1.5));
return made(SHAPE(986), {TX(143), Value(5.0), listed({Value(A3_44926), Value(D10_44929)}), listed({Value(A3_44926), Value(B13_44927), Value(D10_44929)}), Value(function(w6098, "view", 1, {Value(A3_44926), px3_44932, G17_44924, Value(D10_44929), drip2_44933, Value(dy_44934)}, 2)), listed({listed({Value((A3_44926 + 0.3)), TX(2956), TX(143)}), listed({Value((D10_44929 + 0.35)), TX(2956), TX(4530)})}), listed({listed({Value(0.04), TX(1016)}), listed({Value(0.45), TX(3042)}), listed({Value((A3_44926 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((B13_44927 - 0.02))}), listed({Value((C6_44928 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((D10_44929 - 0.04))})}), Value(function(w6099, "at", 1, {G17_44924, Value(D10_44929), Value(A3_44926), px3_44932, from3_44923, way3_44930, Value(B13_44927), Value(C6_44928), col_44925, drip2_44933, Value(dy_44934)}, 0))});
}
// engineOut 169035
Value f6158(Value c2_45191) { Globals& G = *now_; 
const Value t88273 = c2_45191; needObject(t88273); Value G17_45192 = get(t88273, NM(452), SITE(56200));
if (truthy(({ const Value t88274 = get(G17_45192, NM(2245), SITE(56201)); !truthy(t88274) ? t88274 : Value(!equal(get(G17_45192, NM(57), SITE(56202)), TX(1615))); }))) {
return f6161(c2_45191, TX(1441));
}
double y02_45193 = (equal(get(G17_45192, NM(57), SITE(56203)), TX(1615)) ? 0.7 : 0.24); Value clear2_45194 = add(get(G17_45192, NM(2257), SITE(56204)), Value(0.12)); const Value t88276 = ({ const Value t88275[] = {G17_45192}; call(G.arch3_5610, undefined, t88275, uint32_t(1)); }); needObject(t88276); Value d_45195 = get(t88276, NM(248), SITE(56205)); Value i_45196 = get(G17_45192, NM(141), SITE(56206));
return made(SHAPE(891), {TX(1441), listed({({ Value t88277 = get(G17_45192, NM(1996), SITE(56207)); add(t88277, Value((num(d_45195) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_45191, NM(696), SITE(56208)), TX(1441)})}), ({ Arr* t88278 = array(3); t88278->push(listed({Value(0.3), TX(4578), Value((-4.0))})); spread(t88278, ({ const Value t88279[] = {({ const Value t88280[] = {Value(0.0), Value(2.5)}; call(G.strokes2_5380, undefined, t88280, uint32_t(2)); }), TX(238)}; call(G.cue_5383, undefined, t88279, uint32_t(2)); })); t88278->push(listed({Value(2.97), TX(4009), Value(0.0), Value(0.5), Value(4.24)})); Value{t88278}; }), Value(function(w6159, "at", 1, {Value(y02_45193), clear2_45194, c2_45191, G17_45192, d_45195, i_45196}, 0))});
}
Value w6158(const Call& c) { (void)c;  return Value(f6158(c[0])); }
// function 169094
Value w6176(const Call& c) { (void)c;   const Value t_45253 = c.fn->held_()[0];  Value q2_45260 = c[0]; 
return Value((less(t_45253, q2_45260, 0) ? 0.0 : std::exp(((-(num(t_45253) - num(q2_45260))) * 14.0))));
}
// function 169110
Value w6181(const Call& c) { (void)c;   const Value hx7_45270 = c.fn->held_()[0]; const Value hy2_45271 = c.fn->held_()[1]; const Value t_45268 = c.fn->held_()[2];  Value p_45273 = c[0]; 
return ({ const Value t88404 = p_45273; ({ const Value t88405[] = {hx7_45270, hy2_45271, Value(function(w6182, "", 1, {t_45268}, 2)), Value(0.16)}; invoke(t88404, NM(458), SITE(56267), t88405, uint32_t(4)); }); });
}
// look4 169200
Value f6197(Value c2_45332) { Globals& G = *now_; 
const Value t88507 = c2_45332; needObject(t88507); Value G17_45333 = get(t88507, NM(452), SITE(56330)); Value d_45334 = ({ const Value t88508[] = {G17_45333}; call(G.side6_5608, undefined, t88508, uint32_t(1)); }); double mx_45335 = ({ Value t88510 = ({ const Value t88509[] = {G17_45333}; call(G.lean4_5609, undefined, t88509, uint32_t(1)); }); (num(t88510) - (num(d_45334) * 0.05)); }); bool mix_2_45336 = equal(get(c2_45332, NM(1313), SITE(56331)), TX(2446));
return made(SHAPE(891), {TX(210), listed({Value((mx_45335 - (num(d_45334) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_45332, NM(696), SITE(56332)), (mix_2_45336 ? TX(2446) : TX(2458))})}), listed({listed({Value(0.06), TX(4579)}), listed({Value(3.63), TX(4573)})}), Value(function(w6198, "at", 1, {c2_45332, Value(mix_2_45336), Value(mx_45335), d_45334, G17_45333}, 0))});
}
Value w6197(const Call& c) { (void)c;  return Value(f6197(c[0])); }
// function 169241
Value w6208(const Call& c) { (void)c;   const Value X_45375 = c.fn->held_()[0]; const double u_45389 = num(c.fn->held_()[1]); const double jack2_45390 = num(c.fn->held_()[2]); const double F7_45374 = num(c.fn->held_()[3]); const double y02_45376 = num(c.fn->held_()[4]); const double y12_45377 = num(c.fn->held_()[5]); const Value t_45383 = c.fn->held_()[6]; const Value y_45388 = c.fn->held_()[7]; const bool old3_45384 = truthy(c.fn->held_()[8]); const Value i1_45369 = c.fn->held_()[9]; const Value i2_45370 = c.fn->held_()[10]; const Value c2_45368 = c.fn->held_()[11]; const Value G17_45371 = c.fn->held_()[12];  Value p_45393 = c[0]; 
(void)({ const Value t88595 = p_45393; ({ const Value t88596[] = {add(add(X_45375, Value(u_45389)), Value(jack2_45390)), Value(F7_45374), Value(function(w6209, "", 1, {Value(jack2_45390), Value(y02_45376), Value(y12_45377), t_45383, y_45388, Value(F7_45374)}, 2))}; invoke(t88595, NM(458), SITE(56383), t88596, uint32_t(3)); }); });
(void)({ const Value t88597 = p_45393; ({ const Value t88598[] = {add(X_45375, Value(u_45389)), y_45388, Value(function(w6210, "", 1, {Value(old3_45384), i1_45369, i2_45370, c2_45368, G17_45371}, 2))}; invoke(t88597, NM(458), SITE(56384), t88598, uint32_t(3)); }); });
return undefined;
}
// function 169981
Value w6224(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_45434 = c.fn->held_()[0]; const Value told5_45436 = c.fn->held_()[1]; const Value q2_45433 = c.fn->held_()[2];  Value k_45443 = c[0]; 
return ({ const bool t88732 = ((num(n3_45434) - num(({ const Value t88727 = element(told5_45436, k_45443); !t88727.none() ? t88727 : Value((-99.0)); }))) > 5.0); !t88732 ? Value(t88732) : ({ const bool t88731 = !truthy(element(element(G.STORIES3_5632, k_45443), 2.0)); t88731 ? Value(t88731) : ({ const Value t88728 = element(G.STORIES3_5632, k_45443); const Value t88729 = element(t88728, Value(2.0)); ({ const Value t88730[] = {q2_45433}; call(t88729, t88728, t88730, uint32_t(1)); }); }); }); });
}
// seeded2 170050
Value f6231(double s2_45507_p) { Box* s2_45507 = box(Value(s2_45507_p)); 
return Value(function(w6232, "", 0, {Value(reinterpret_cast<uint64_t>(s2_45507), 0)}, 2));
}
// at 171909
Value w6309(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45819 = c.fn->held_()[0]; const double B13_45822 = num(c.fn->held_()[1]); const double A3_45821 = num(c.fn->held_()[2]); const Value d_45816 = c.fn->held_()[3]; const Value P15_45817 = c.fn->held_()[4];  Value t_45825 = c[0]; 
Value o_45826 = made(SHAPE(1070), {TX(4491), add(a2_45819, Value(0.95)), Value((-1.0)), (less(t_45825, Value(B13_45822), 0) ? TX(1253) : TX(1252)), TX(4382), TX(4670), t_45825}); Value y_45827 = ({ Obj* t89343 = object(6); t89343->put(NM(696), TX(2952)); t89343->put(NM(7), a2_45819); t89343->put(NM(145), Value(1.0)); t89343->put(NM(144), (less(t_45825, Value(A3_45821), 0) ? TX(1086) : (less(t_45825, Value((B13_45822 + 1.4)), 0) ? TX(70) : TX(998)))); t89343->put(NM(153), t_45825); copyInto(t89343, (less(t_45825, Value((B13_45822 + 1.4)), 1) ? made(SHAPE(140), {TX(949)}) : Value(0.0))); Value{t89343}; });
(void)({ const Value t89344 = ((less(t_45825, Value(B13_45822), 1) && less(t_45825, Value((B13_45822 + 1.4)), 0)) ? made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin(((num(t_45825) - B13_45822) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_45827, NM(794), t89344, SITE(56949)); t89344; });
if (!truthy(get(y_45827, NM(794), SITE(56950)))) {
(void)eraseName(y_45827, NM(794));
}
if ((less(t_45825, Value(B13_45822), 1) && less(t_45825, Value((B13_45822 + 1.4)), 0))) {
(void)({ const Value t89345 = made(SHAPE(951), {Value((0.16 * Jmax(0.0, std::sin((((num(t_45825) - B13_45822) * 6.0) - 2.0)))))}); set(o_45826, NM(794), t89345, SITE(56951)); t89345; });
}
return ({ Obj* t89346 = object(4); t89346->put(NM(1072), Value(object())); copyInto(t89346, (truthy(({ const Value t89347[] = {t_45825, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89347, uint32_t(3)); })) ? made(SHAPE(1071), {Value(1.0), Value(array())}) : made(SHAPE(1072), {listed({o_45826, y_45827})}))); t89346->put(NM(200), made(SHAPE(1063), {({ const Value t89348[] = {get(d_45816, NM(2130), SITE(56952))}; call(G.sec6_5721, undefined, t89348, uint32_t(1)); }), Value(0.0)})); t89346->put(NM(387), (truthy(({ const Value t89349[] = {t_45825, Value(A3_45821), Value(B13_45822)}; call(G.on11_5714, undefined, t89349, uint32_t(3)); })) ? listed({Value(function(w6310, "", 1, {P15_45817, d_45816, t_45825, Value(A3_45821)}, 2))}) : (less(t_45825, Value(B13_45822), 1) ? listed({Value(function(w6311, "", 1, {t_45825, Value(B13_45822), a2_45819}, 2))}) : Value(array())))); Value{t89346}; });
}
// planOf2 174425
Value f6339(Value raced3_45943, Value cups2_45944) { Globals& G = *now_; 
Value P15_45945 = made(SHAPE(1077), {Value(array()), listed({listed({Value(0.0), TX(2952)})}), Value(array()), listed({listed({Value(2.4), TX(4696), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45946 = get(P15_45945, NM(681), SITE(57158));
Box* t_45947 = box(Value(0.55));
(void)({ const Value t89595 = H6_45946; ({ const Value t89596[] = {({ Arr* t89597 = array(3); t89597->push(Value(0.1)); spread(t89597, G.OFF4_5856); t89597->push(TX(4697)); Value{t89597}; })}; invoke(t89595, NM(2), SITE(57159), t89596, uint32_t(1)); }); });
{ double n3_45948 = ({ double t89599 = G.WEEKS2_5858; (t89599 - G.LEFT3_5859); });
for (; ({ double t89600 = n3_45948; (t89600 < G.WEEKS2_5858); }); (n3_45948 = (n3_45948 + 1.0))) {
{
const Value t89602 = listOf(({ const Value t89601[] = {Value(n3_45948)}; call(G.cell2_5862, undefined, t89601, uint32_t(1)); })); Value x_45949 = element(t89602, 0.0); Value y_45950 = element(t89602, 1.0); Value W9_45951 = element(t89602, 2.0); Value h4_45952 = element(t89602, 3.0); double a2_45953 = (num(W9_45951) * 0.3); double b_45954 = (num(h4_45952) * 0.28);
(void)({ const Value t89603 = H6_45946; ({ const Value t89604[] = {listed({t_45947->v, Value((num(x_45949) - a2_45953)), add(y_45950, Value(b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.15)), add(x_45949, Value(a2_45953)), Value((num(y_45950) - b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.24)), add(x_45949, Value(a2_45953)), add(y_45950, Value(b_45954)), TX(4697)}), listed({add(t_45947->v, Value(0.39)), Value((num(x_45949) - a2_45953)), Value((num(y_45950) - b_45954)), TX(4697)})}; invoke(t89603, NM(2), SITE(57160), t89604, uint32_t(4)); }); });
(void)({ const Value t89605 = get(P15_45945, NM(496), SITE(57161)); ({ const Value t89606[] = {listed({t_45947->v, Value(n3_45948)})}; invoke(t89605, NM(2), SITE(57162), t89606, uint32_t(1)); }); });
(void)({ const Value t89607 = get(P15_45945, NM(2194), SITE(57163)); ({ const Value t89608[] = {listed({t_45947->v, TX(4587), Value(4.0), Value(0.75), Value(0.0), add(t_45947->v, Value(0.16))}), listed({add(t_45947->v, Value(0.24)), TX(4587), Value(3.0), Value(0.75), Value(0.0), add(t_45947->v, Value(0.4))})}; invoke(t89607, NM(2), SITE(57164), t89608, uint32_t(2)); }); });
(void)(t_45947->v = ({ Value t89609 = t_45947->v; add(t89609, Value(G.STEP14_5860)); }));
}
} }
(void)(t_45947->v = add(t_45947->v, Value(0.05)));
(void)({ const Value t89610 = H6_45946; ({ const Value t89611[] = {({ Arr* t89612 = array(3); t89612->push(t_45947->v); spread(t89612, G.OFF4_5856); t89612->push(Value(0.0)); Value{t89612}; })}; invoke(t89610, NM(2), SITE(57165), t89611, uint32_t(1)); }); });
if (truthy(raced3_45943)) {
{
(void)({ const Value t89613 = H6_45946; ({ const Value t89614[] = {({ Arr* t89615 = array(3); t89615->push(add(t_45947->v, Value(0.05))); spread(t89615, G.OFF4_5856); t89615->push(TX(4698)); Value{t89615}; }), listed({add(t_45947->v, Value(0.7)), add(element(G.NAIL_5855, 0.0), Value(0.004)), add(element(G.NAIL_5855, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45947->v, Value(1.0)), add(element(G.NAIL_5855, 0.0), Value(0.05)), add(element(G.NAIL_5855, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t89616 = array(3); t89616->push(add(t_45947->v, Value(1.4))); spread(t89616, G.OFF4_5856); t89616->push(Value(0.0)); Value{t89616}; })}; invoke(t89613, NM(2), SITE(57166), t89614, uint32_t(4)); }); });
(void)({ const Value t89617 = add(t_45947->v, Value(0.7)); set(P15_45945, NM(2356), t89617, SITE(57167)); t89617; });
(void)({ const Value t89618 = get(P15_45945, NM(2194), SITE(57168)); ({ const Value t89619[] = {listed({get(P15_45945, NM(2356), SITE(57169)), TX(1016), Value(2.0), Value(0.9)}), listed({add(get(P15_45945, NM(2356), SITE(57170)), Value(0.05)), TX(4475), Value((-5.0)), Value(0.9)})}; invoke(t89618, NM(2), SITE(57171), t89619, uint32_t(2)); }); });
(void)(t_45947->v = add(t_45947->v, Value(1.4)));
}
}
if (truthy(cups2_45944)) {
{
(void)({ const Value t89620 = H6_45946; ({ const Value t89621[] = {({ Arr* t89622 = array(3); t89622->push(add(t_45947->v, Value(0.1))); spread(t89622, G.OFF4_5856); t89622->push(TX(949)); Value{t89622}; }), listed({add(t_45947->v, Value(1.1)), add(element(G.CUP_5857, 0.0), Value(0.04)), add(element(G.CUP_5857, 1.0), Value(0.012)), TX(949)}), listed({add(t_45947->v, Value(1.3)), add(element(G.CUP_5857, 0.0), Value(0.04)), element(G.CUP_5857, 1.0), Value(0.0)}), listed({add(t_45947->v, Value(1.55)), add(element(G.CUP_5857, 0.0), Value(0.1)), add(element(G.CUP_5857, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t89623 = array(3); t89623->push(add(t_45947->v, Value(2.1))); spread(t89623, G.OFF4_5856); t89623->push(Value(0.0)); Value{t89623}; })}; invoke(t89620, NM(2), SITE(57172), t89621, uint32_t(5)); }); });
(void)({ const Value t89624 = add(t_45947->v, Value(1.3)); set(P15_45945, NM(200), t89624, SITE(57173)); t89624; });
(void)({ const Value t89625 = get(P15_45945, NM(2194), SITE(57174)); ({ const Value t89626[] = {listed({get(P15_45945, NM(200), SITE(57175)), TX(4470), Value((-2.0)), Value(0.4)})}; invoke(t89625, NM(2), SITE(57176), t89626, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(2.1)));
(void)({ const Value t89627 = t_45947->v; set(P15_45945, NM(1241), t89627, SITE(57177)); t89627; });
(void)({ const Value t89628 = G.FIRE_5864; ({ const Value t89629[] = {Value(function(w6340, "", 2, {P15_45945, Value(reinterpret_cast<uint64_t>(t_45947), 0)}, 2))}; invoke(t89628, NM(21), SITE(57178), t89629, uint32_t(1)); }); });
(void)({ const Value t89630 = get(P15_45945, NM(2194), SITE(57179)); ({ const Value t89631[] = {listed({add(t_45947->v, Value(0.7)), TX(1113), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t89630, NM(2), SITE(57180), t89631, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(5.6)));
}
} else {
{
(void)({ const Value t89632 = get(P15_45945, NM(2194), SITE(57181)); ({ const Value t89633[] = {listed({add(t_45947->v, Value(0.9)), TX(4446), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t89632, NM(2), SITE(57182), t89633, uint32_t(1)); }); });
(void)(t_45947->v = add(t_45947->v, Value(2.2)));
}
}
(void)({ const double t89634 = Jmax(num(t_45947->v), 8.4); set(P15_45945, NM(76), Value(t89634), SITE(57183)); t89634; });
return P15_45945;
}
// far7 176313
Value f6344(Value q2_46011, Value p2_46007, Value f3_45997) { Globals& G = *now_; 
(void)({ const Value t89815[] = {p2_46007, q2_46011, get(f3_45997, NM(224), SITE(57348)), Value(0.1)}; call(G.sleeve_5912, undefined, t89815, uint32_t(4)); });
return undefined;
}
// function 179930
Value w6373(const Call& c) { (void)c;   const Value d_46094 = c.fn->held_()[0];  Value r_46101 = c[0]; Value k_46102 = c[1]; 
return Value((((num(element(get(d_46094, NM(1), SITE(57477)), k_46102)) * num(r_46101)) * M_PI) / 30000.0));
}
// seen 948
Value w6613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_46832 = c[0]; Value cab3_46833 = c[1]; 
return ((!truthy(get(G.EYE_105, NM(1847), SITE(60626))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? get(self, NM(160), SITE(60620)) : (truthy(cab3_46833) ? get(self, NM(2545), SITE(60621)) : (less(n3_46832, lengthOf(get(self, NM(1488), SITE(60624)), SITE(60625)), 0) ? get(self, NM(160), SITE(60622)) : get(self, NM(1488), SITE(60623)))));
}
// set 1316
Value w6658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47106 = c[0]; Value stock_47107 = c[1]; Value tuned_47108 = c[2]; 
(void)({ const Value t93579 = car3_47106; set(self, NM(1072), t93579, SITE(61191)); t93579; });
(void)({ const Value t93580 = stock_47107; set(self, NM(2553), t93580, SITE(61192)); t93580; });
(void)({ const Value t93581 = tuned_47108; set(self, NM(2382), t93581, SITE(61193)); t93581; });
Value k_47109 = Value(function(w6659, "k", 1, {}, 2)); Value all6_47110 = ({ const Value t93582 = listed({stock_47107, tuned_47108}); ({ const Value t93583[] = {global(NM(531), SITE(61194))}; invoke(t93582, NM(53), SITE(61195), t93583, uint32_t(1)); }); });
(void)({ const Value t93586 = ({ const Value t93584 = all6_47110; ({ const Value t93585[] = {k_47109}; invoke(t93584, NM(16), SITE(61196), t93585, uint32_t(1)); }); }); set(self, NM(1919), t93586, SITE(61197)); t93586; });
(void)({ const Value t93594 = listed({Value((num(({ const Value t93587 = global(NM(14), SITE(61198)); ({ Arr* t93588 = array(1); spread(t93588, ({ const Value t93589 = get(self, NM(1919), SITE(61199)); invoke(t93589, NM(573), SITE(61200), nullptr, uint32_t(0)); })); const Value t93588r = invoke(t93587, NM(251), SITE(61201), t93588->a, uint32_t(t93588->n)); keep(t93588); t93588r; }); })) * 1.15)), Value((num(({ const Value t93590 = global(NM(14), SITE(61202)); ({ Arr* t93591 = array(1); spread(t93591, ({ const Value t93592 = all6_47110; ({ const Value t93593[] = {Value(function(w6661, "", 1, {}, 2))}; invoke(t93592, NM(501), SITE(61203), t93593, uint32_t(1)); }); })); const Value t93591r = invoke(t93590, NM(251), SITE(61204), t93591->a, uint32_t(t93591->n)); keep(t93591); t93591r; }); })) * 1.15))}); set(self, NM(13), t93594, SITE(61205)); t93594; });
(void)({ const Value t93597 = ({ const Value t93595 = global(NM(14), SITE(61206)); ({ Arr* t93596 = array(2); t93596->push(Value((num(get(car3_47106, NM(1922), SITE(61207))) * 1.06))); spread(t93596, (truthy(tuned_47108) ? get(tuned_47108, NM(0), SITE(61208)) : listed({Value(0.0)}))); const Value t93596r = invoke(t93595, NM(251), SITE(61209), t93596->a, uint32_t(t93596->n)); keep(t93596); t93596r; }); }); set(self, NM(2554), t93597, SITE(61210)); t93597; });
(void)({ const bool t93598 = true; set(get(self, NM(78), SITE(61211)), NM(2430), Value(t93598), SITE(61212)); t93598; });
return undefined;
}
// wide4 1477
double f6687(Value s2_47270, Value st4_47253, Value r_47246, Value fit4_47258, double H6_47264) { 
Value e_47271 = ({ const Value t93798 = get(st4_47253, NM(4), SITE(61388)); !t93798.none() ? t93798 : Value(0.6); }); Value g_47272 = ({ const Value t93799 = get(st4_47253, NM(330), SITE(61389)); !t93799.none() ? t93799 : Value(0.24); });
Value w_47273 = Value((-num(g_47272)));
for (Walk t93800(s2_47270); t93800.next();) { Value c2_47274 = t93800.now();
(void)(w_47273 = ({ Value t93802 = w_47273; add(t93802, add(((equal(c2_47274, TX(4667)) && less(({ const Value t93801 = get(st4_47253, NM(158), SITE(61390)); !t93801.none() ? t93801 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_47271) * 0.62)) : e_47271), g_47272)); }));
}
return ({ double t93805 = (num(r_47246) * num(fit4_47258)); Jmin(t93805, (num(({ Value t93804 = w_47273; add(t93804, ({ const Value t93803 = get(st4_47253, NM(153), SITE(61391)); !t93803.none() ? t93803 : Value(0.14); })); })) * H6_47264)); });
}
// function 2638
Value w6779(const Call& c) { (void)c;   const Value p_47879 = c.fn->held_()[0];  const Value t95524 = listOf(c[0]); Value c2_47895 = element(t95524, 0.0); Value on13_47896 = element(t95524, 1.0); Value i_47897 = c[1]; 
return ({ const Value t95525 = p_47879; ({ const Value t95526[] = {Value(((-8.0) + (num(i_47897) * 8.0))), Value(34.0), Value(2.8), (truthy(on13_47896) ? c2_47895 : TX(535))}; invoke(t95525, NM(262), SITE(62397), t95526, uint32_t(4)); }); });
}
// path 4518
Value w6905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48768 = c[0]; Value t97359 = c[1]; if (t97359.undef()) t97359 = Value(0.0); Value r_48769 = t97359; 
Value x_48770 = get(self, NM(7), SITE(63489)); double n3_48771 = (num(lengthOf(q2_48768, SITE(63490))) / 2.0);
(void)({ const Value t97360 = x_48770; invoke(t97360, NM(180), SITE(63491), nullptr, uint32_t(0)); });
if (!truthy(r_48769)) {
{
{ double i_48772 = 0.0;
for (; (i_48772 < n3_48771); (i_48772 = (i_48772 + 1.0))) {
(void)({ const Value t97362 = x_48770; ({ const Value t97363[] = {element(q2_48768, (i_48772 * 2.0)), element(q2_48768, ((i_48772 * 2.0) + 1.0))}; invoke(t97362, NM(186), SITE(63492), t97363, uint32_t(2)); }); });
} }
(void)({ const Value t97364 = x_48770; invoke(t97364, NM(185), SITE(63493), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t97365 = x_48770; ({ const Value t97366[] = {Value((num(({ Value t97367 = element(q2_48768, 0.0); add(t97367, element(q2_48768, ((n3_48771 * 2.0) - 2.0))); })) / 2.0)), Value((num(({ Value t97368 = element(q2_48768, 1.0); add(t97368, element(q2_48768, ((n3_48771 * 2.0) - 1.0))); })) / 2.0))}; invoke(t97365, NM(187), SITE(63494), t97366, uint32_t(2)); }); });
{ double i_48773 = 0.0;
for (; (i_48773 < n3_48771); (i_48773 = (i_48773 + 1.0))) {
{
double j_48774 = Jmod((i_48773 + 1.0), n3_48771);
(void)({ const Value t97370 = x_48770; ({ const Value t97371[] = {element(q2_48768, (i_48773 * 2.0)), element(q2_48768, ((i_48773 * 2.0) + 1.0)), Value((num(({ Value t97372 = element(q2_48768, (i_48773 * 2.0)); add(t97372, element(q2_48768, (j_48774 * 2.0))); })) / 2.0)), Value((num(({ Value t97373 = element(q2_48768, ((i_48773 * 2.0) + 1.0)); add(t97373, element(q2_48768, ((j_48774 * 2.0) + 1.0))); })) / 2.0)), (truthy(({ const Value t97374 = global(NM(175), SITE(63495)); ({ const Value t97375[] = {r_48769}; invoke(t97374, NM(1504), SITE(63496), t97375, uint32_t(1)); }); })) ? element(r_48769, i_48773) : r_48769)}; invoke(t97370, NM(2602), SITE(63497), t97371, uint32_t(5)); }); });
}
} }
(void)({ const Value t97376 = x_48770; invoke(t97376, NM(185), SITE(63498), nullptr, uint32_t(0)); });
return undefined;
}
// over 4821
Value w6949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49018 = c[0]; Value Y_49019 = c[1]; 
return ({ const Value t97807 = get(self, NM(36), SITE(63787)); ({ const Value t97808[] = {Value(function(w6950, "", 1, {X_49018, Y_49019}, 2))}; invoke(t97807, NM(56), SITE(63788), t97808, uint32_t(1)); }); });
}
// back 6505
Value w7111(const Call& c) { Globals& G = *now_; (void)c;     Value p_49766 = c[0]; Value S37_49767 = c[1]; 
(void)({ const Value t100304 = p_49766; ({ const Value t100305[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t100306 = p_49766; ({ const Value t100307[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5813), TX(5583)}; invoke(t100306, NM(618), SITE(65395), t100307, uint32_t(6)); }); }), TX(5932), Value(1.4)}; invoke(t100304, NM(113), SITE(65396), t100305, uint32_t(8)); }); });
(void)({ const Value t100308 = p_49766; ({ const Value t100309[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t100310 = p_49766; ({ const Value t100311[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t100310, NM(601), SITE(65397), t100311, uint32_t(3)); }); })}; invoke(t100308, NM(113), SITE(65398), t100309, uint32_t(6)); }); });
(void)({ const Value t100312 = p_49766; ({ const Value t100313[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5253)}; invoke(t100312, NM(113), SITE(65399), t100313, uint32_t(6)); }); });
for (Walk t100314(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t100314.next();) { const Value t100315 = listOf(t100314.now()); Value y_49768 = element(t100315, 0.0); Value h4_49769 = element(t100315, 1.0);
{
(void)({ const Value t100316 = p_49766; ({ const Value t100317[] = {Value(38.0), y_49768, Value(70.0), h4_49769, Value(8.0), ({ const Value t100318 = p_49766; ({ const Value t100319[] = {Value(73.0), add(y_49768, Value(20.0)), Value(40.0)}; invoke(t100318, NM(601), SITE(65400), t100319, uint32_t(3)); }); })}; invoke(t100316, NM(113), SITE(65401), t100317, uint32_t(6)); }); });
(void)({ const Value t100320 = p_49766; ({ const Value t100321[] = {Value(42.0), add(y_49768, Value(4.0)), Value(62.0), Value((num(h4_49769) - 8.0)), Value(5.0), TX(5280)}; invoke(t100320, NM(113), SITE(65402), t100321, uint32_t(6)); }); });
}
}
(void)({ const Value t100322 = p_49766; ({ const Value t100323[] = {TX(5468), Value(73.0), Value((-31.0)), Value(7.4), TX(5865), made(SHAPE(1237), {TX(5716), Value(5.0)})}; invoke(t100322, NM(109), SITE(65403), t100323, uint32_t(6)); }); });
(void)({ const Value t100324 = p_49766; ({ const Value t100325[] = {add(TX(5517), get(S37_49767, NM(2585), SITE(65404))), Value(73.0), Value(53.0), Value(8.0), TX(6355), made(SHAPE(1227), {TX(5716), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t100324, NM(109), SITE(65405), t100325, uint32_t(6)); }); });
(void)({ const Value t100326 = p_49766; ({ const Value t100327[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5593)}; invoke(t100326, NM(245), SITE(65406), t100327, uint32_t(5)); }); });
(void)({ const Value t100328 = p_49766; ({ const Value t100329[] = {Value((Jround((num(get(S37_49767, NM(24), SITE(65407))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6356), ({ Obj* t100330 = object(2); copyInto(t100330, G.SANS_158); t100330->put(NM(2433), Value(60.0)); Value{t100330}; })}; invoke(t100328, NM(2582), SITE(65408), t100329, uint32_t(6)); }); });
return undefined;
}
// marks 7101
Value w7164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50066 = c[0]; Value D10_50067 = c[1]; Value S37_50068 = c[2]; Value t_50069 = c[3]; Value o_50070 = c[4]; Value rpm_50071 = c[5]; Value on13_50072 = c[6]; Value rim4_50073 = c[7]; 
Value x_50074 = get(p_50066, NM(7), SITE(66197)); double size2_50075 = Jmax(6.4, (5.4 / num(get(p_50066, NM(164), SITE(66198)))));
if (truthy(({ const Value t101152 = ({ const Value t101150 = on13_50072; !truthy(t101150) ? t101150 : Value(({ Value t101149 = get(self, NM(447), SITE(66199)); less(t101149, Value((num(get(S37_50068, NM(24), SITE(66200))) * 0.08)), 1); })); }); !truthy(t101152) ? t101152 : Value(({ double t101151 = (num(get(self, NM(447), SITE(66201))) - num(rpm_50071)); (t101151 > (num(get(S37_50068, NM(251), SITE(66202))) * 0.004)); })); }))) {
{
Value q2_50082 = f7165(Value(({ Value t101153 = get(self, NM(447), SITE(66203)); Jmin(num(t101153), num(get(S37_50068, NM(251), SITE(66204)))); })), D10_50067, S37_50068, rpm_50071, p_50066, rim4_50073, size2_50075);
if (truthy(q2_50082)) {
{
if (truthy(({ const Value t101154 = get(D10_50067, NM(2235), SITE(66205)); !truthy(t101154) ? t101154 : Value(!truthy(get(D10_50067, NM(1819), SITE(66206)))); }))) {
{
Value a2_50083 = ({ const Value t101155 = p_50066; ({ const Value t101156[] = {S37_50068, get(self, NM(447), SITE(66207))}; invoke(t101155, NM(1425), SITE(66208), t101156, uint32_t(2)); }); });
(void)({ const Value t101157 = p_50066; ({ const Value t101158[] = {get(S37_50068, NM(7), SITE(66209)), get(S37_50068, NM(8), SITE(66210)), a2_50083, TX(1266), Value((num(get(S37_50068, NM(158), SITE(66211))) * 0.8)), Value(1.8), get(D10_50067, NM(2235), SITE(66212)), Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t101157, NM(681), SITE(66213), t101158, uint32_t(9)); }); });
}
} else {
(void)({ const Value t101159 = p_50066; ({ const Value t101160[] = {({ const Value t101161 = get(D10_50067, NM(447), SITE(66214)); truthy(t101161) ? t101161 : TX(6413); }), Value(2.2), element(q2_50082, 0.0), element(q2_50082, 1.0), ({ Value t101162 = element(q2_50082, 0.0); add(t101162, Value((num(element(q2_50082, 2.0)) * size2_50075))); }), ({ Value t101163 = element(q2_50082, 1.0); add(t101163, Value((num(element(q2_50082, 3.0)) * size2_50075))); })}; invoke(t101159, NM(49), SITE(66215), t101160, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_50070, NM(242), SITE(66216)), Value(false)) && less(get(t_50069, NM(2462), SITE(66217)), Value(0.0), 1)) && ({ Value t101164 = get(t_50069, NM(2462), SITE(66218)); less(t101164, get(S37_50068, NM(251), SITE(66219)), 0); }))) {
{
Value q2_50084 = f7165(get(t_50069, NM(2462), SITE(66220)), D10_50067, S37_50068, rpm_50071, p_50066, rim4_50073, size2_50075);
if (truthy(q2_50084)) {
{
const Value t101165 = listOf(q2_50084); Value a2_50085 = element(t101165, 0.0); Value b_50086 = element(t101165, 1.0); Value c2_50087 = element(t101165, 2.0); Value s2_50088 = element(t101165, 3.0);
(void)({ const Value t101166 = x_50074; invoke(t101166, NM(180), SITE(66221), nullptr, uint32_t(0)); });
(void)({ const Value t101167 = x_50074; ({ const Value t101168[] = {a2_50085, b_50086}; invoke(t101167, NM(187), SITE(66222), t101168, uint32_t(2)); }); });
(void)({ const Value t101169 = x_50074; ({ const Value t101170[] = {Value(({ Value t101171 = add(a2_50085, Value(((num(c2_50087) * size2_50075) * 1.5))); (num(t101171) - ((num(s2_50088) * size2_50075) * 0.85)); })), ({ Value t101172 = add(b_50086, Value(((num(s2_50088) * size2_50075) * 1.5))); add(t101172, Value(((num(c2_50087) * size2_50075) * 0.85))); })}; invoke(t101169, NM(186), SITE(66223), t101170, uint32_t(2)); }); });
(void)({ const Value t101173 = x_50074; ({ const Value t101174[] = {({ Value t101175 = add(a2_50085, Value(((num(c2_50087) * size2_50075) * 1.5))); add(t101175, Value(((num(s2_50088) * size2_50075) * 0.85))); }), Value(({ Value t101176 = add(b_50086, Value(((num(s2_50088) * size2_50075) * 1.5))); (num(t101176) - ((num(c2_50087) * size2_50075) * 0.85)); }))}; invoke(t101173, NM(186), SITE(66224), t101174, uint32_t(2)); }); });
(void)({ const Value t101177 = x_50074; invoke(t101177, NM(185), SITE(66225), nullptr, uint32_t(0)); });
(void)({ const Value t101178 = TX(91); set(x_50074, NM(177), t101178, SITE(66226)); t101178; });
(void)({ const Value t101180 = ({ const Value t101179 = get(D10_50067, NM(296), SITE(66227)); truthy(t101179) ? t101179 : TX(472); }); set(x_50074, NM(179), t101180, SITE(66228)); t101180; });
(void)({ const double t101181 = 2.6; set(x_50074, NM(183), Value(t101181), SITE(66229)); t101181; });
(void)({ const Value t101182 = x_50074; invoke(t101182, NM(184), SITE(66230), nullptr, uint32_t(0)); });
(void)({ const Value t101184 = ({ const Value t101183 = get(D10_50067, NM(2085), SITE(66231)); truthy(t101183) ? t101183 : TX(6414); }); set(x_50074, NM(27), t101184, SITE(66232)); t101184; });
(void)({ const Value t101185 = x_50074; invoke(t101185, NM(182), SITE(66233), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 8675
Value w7361(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t103150 = false; set(self, NM(1067), Value(t103150), SITE(68134)); t103150; });
return undefined;
}
// dots 9661
Value w7459(const Call& c) { (void)c;     Value n3_51505 = c[0]; Value by3_51506 = c[1]; 
Value s2_51507 = Value(toStr(Value(Jround(num(n3_51505)))));
return (less(lengthOf(s2_51507, SITE(69001)), Value(3.0), 1) ? ({ Value t104282 = add(({ const Value t104278 = s2_51507; ({ const Value t104279[] = {Value(0.0), Value((num(lengthOf(s2_51507, SITE(68997))) - 3.0))}; invoke(t104278, NM(232), SITE(68998), t104279, uint32_t(2)); }); }), by3_51506); add(t104282, ({ const Value t104280 = s2_51507; ({ const Value t104281[] = {Value((num(lengthOf(s2_51507, SITE(68999))) - 3.0))}; invoke(t104280, NM(232), SITE(69000), t104281, uint32_t(1)); }); })); }) : s2_51507);
}
// mark 9704
Value w7477(const Call& c) { (void)c;     Value c2_51535 = c[0]; 
return Value(((((((((less(c2_51535, Value(3633.0), 3) && less(c2_51535, Value(3642.0), 2)) && !equal(c2_51535, Value(3634.0))) && !equal(c2_51535, Value(3635.0))) || (less(c2_51535, Value(3655.0), 3) && less(c2_51535, Value(3662.0), 2))) || (less(c2_51535, Value(6068.0), 3) && less(c2_51535, Value(6099.0), 2))) || (less(c2_51535, Value(4141.0), 3) && less(c2_51535, Value(4144.0), 2))) || ((less(c2_51535, Value(4146.0), 3) && less(c2_51535, Value(4158.0), 2)) && !equal(c2_51535, Value(4152.0)))) || (((less(c2_51535, Value(2364.0), 3) && less(c2_51535, Value(2381.0), 2)) && !equal(c2_51535, Value(2366.0))) && !equal(c2_51535, Value(2368.0)))));
}
// clear 9912
Value w7492(const Call& c) { (void)c;     Value l_51587 = c[0]; Value X_51588 = c[1]; Value r_51589 = c[2]; 
return Value(!truthy(({ const Value t104381 = l_51587; ({ const Value t104382[] = {Value(function(w7493, "", 1, {X_51588, r_51589}, 2))}; invoke(t104381, NM(56), SITE(69088), t104382, uint32_t(1)); }); })));
}
// strung 10891
Value w7542(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51770 = c[0]; Value l_51771 = c[1]; 
if (truthy(G.wire_453)) {
(void)({ const Value t104643[] = {c2_51770, l_51771}; call(G.wire_453, undefined, t104643, uint32_t(2)); });
}
return undefined;
}
// function 14162
Value w7813(const Call& c) { (void)c;     Value v_53088 = c[0]; 
return Value((num(v_53088) * 0.66));
}
// function 14257
Value w7826(const Call& c) { (void)c;     Value y_53152 = c[0]; 
return listed({listed({Value((-9.0)), y_53152}), listed({Value((-3.2)), y_53152})});
}
// shop 14380
Value w7845(const Call& c) { Globals& G = *now_; (void)c;     Value K_53242 = c[0]; Value i_53243 = c[1]; Value B13_53244 = c[2]; Value T5_53245 = c[3]; 
Value P15_53246 = get(T5_53245, NM(794), SITE(71628));
(void)({ const Value t108269 = B13_53244; ({ const Value t108270[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108271[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_53246, undefined, t108271, uint32_t(1)); })}; invoke(t108269, NM(245), SITE(71629), t108270, uint32_t(5)); }); });
(void)({ const Value t108272 = B13_53244; ({ const Value t108273[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t108274[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53246, undefined, t108274, uint32_t(1)); })}; invoke(t108272, NM(245), SITE(71630), t108273, uint32_t(5)); }); });
(void)({ const Value t108275 = B13_53244; ({ const Value t108276[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t108277 = K_53242; ({ const Value t108278[] = {({ const Value t108279 = K_53242; ({ const Value t108280[] = {({ const Value t108281[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_53246, undefined, t108281, uint32_t(1)); }), G.WARM6_665, Value((0.6 * num(get(get(K_53242, NM(192), SITE(71631)), NM(224), SITE(71632)))))}; invoke(t108279, NM(264), SITE(71633), t108280, uint32_t(3)); }); })}; invoke(t108277, NM(263), SITE(71634), t108278, uint32_t(1)); }); })}; invoke(t108275, NM(245), SITE(71635), t108276, uint32_t(5)); }); });
if (less(get(B13_53244, NM(265), SITE(71636)), Value(5.0), 1)) {
(void)({ const Value t108282 = B13_53244; ({ const Value t108283[] = {({ Arr* t108284 = array(2); t108284->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t108284, ({ const Value t108285 = global(NM(175), SITE(71637)); ({ const Value t108286[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w7846, "", 2, {}, 2))}; invoke(t108285, NM(131), SITE(71638), t108286, uint32_t(2)); }); })); Value{t108284}; }), Value(0.8), Value(0.5)}; invoke(t108282, NM(276), SITE(71639), t108283, uint32_t(3)); }); });
}
(void)({ const Value t108287 = B13_53244; ({ const Value t108288[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t108289[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_53246, undefined, t108289, uint32_t(1)); })}; invoke(t108287, NM(245), SITE(71640), t108288, uint32_t(5)); }); });
(void)({ const Value t108290 = B13_53244; ({ const Value t108291[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t108292[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_53246, undefined, t108292, uint32_t(1)); })}; invoke(t108290, NM(245), SITE(71641), t108291, uint32_t(5)); }); });
if (less(get(B13_53244, NM(265), SITE(71642)), Value(6.0), 1)) {
(void)({ const Value t108293 = B13_53244; ({ const Value t108294[] = {({ const Value t108295 = global(NM(175), SITE(71643)); ({ const Value t108296[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w7847, "", 2, {}, 2))}; invoke(t108295, NM(131), SITE(71644), t108296, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t108293, NM(276), SITE(71645), t108294, uint32_t(3)); }); });
}
(void)({ const Value t108297 = T5_53245; ({ const Value t108298[] = {B13_53244}; invoke(t108297, NM(446), SITE(71646), t108298, uint32_t(1)); }); });
(void)({ const Value t108299 = B13_53244; ({ const Value t108300[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t108301 = K_53242; ({ const Value t108302[] = {({ const Value t108303 = K_53242; ({ const Value t108304[] = {({ const Value t108305[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_53246, undefined, t108305, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K_53242, NM(192), SITE(71647)), NM(224), SITE(71648)))))}; invoke(t108303, NM(264), SITE(71649), t108304, uint32_t(3)); }); })}; invoke(t108301, NM(263), SITE(71650), t108302, uint32_t(1)); }); })}; invoke(t108299, NM(245), SITE(71651), t108300, uint32_t(5)); }); });
(void)({ const Value t108306 = B13_53244; ({ const Value t108307[] = {TX(136), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t108308 = K_53242; ({ const Value t108309[] = {(less(get(get(K_53242, NM(192), SITE(71654)), NM(224), SITE(71655)), Value(0.3), 1) ? get(T5_53245, NM(1011), SITE(71652)) : ({ const Value t108310[] = {get(T5_53245, NM(1011), SITE(71653))}; call(P15_53246, undefined, t108310, uint32_t(1)); }))}; invoke(t108308, NM(263), SITE(71656), t108309, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108306, NM(39), SITE(71657), t108307, uint32_t(7)); }); });
return undefined;
}
// at15 14407
Value f7851(Value X_53273, double z_53274, double k_53275, Value K_53257) { 
return listed({({ const Value t108403 = K_53257; ({ const Value t108404[] = {X_53273, Value(z_53274)}; invoke(t108403, NM(323), SITE(71715), t108404, uint32_t(2)); }); }), add(({ const Value t108405 = K_53257; ({ const Value t108406[] = {({ const Value t108407 = get(K_53257, NM(79), SITE(71716)); ({ const Value t108408[] = {X_53273, Value(z_53274)}; invoke(t108407, NM(54), SITE(71717), t108408, uint32_t(2)); }); }), Value(z_53274)}; invoke(t108405, NM(324), SITE(71718), t108406, uint32_t(2)); }); }), Value(k_53275))});
}
// tw 17014
Value f8015(double a2_54437, double b_54438, double d_54439, double h4_54440, double c2_54441, Value P15_54433, Value w_54434, Value s2_54435) { 
(void)({ const Value t111843 = P15_54433; ({ const Value t111844[] = {Value(a2_54437), Value(b_54438), Value(d_54439), Value(h4_54440), w_54434}; invoke(t111843, NM(285), SITE(74145), t111844, uint32_t(5)); }); });
(void)({ const Value t111845 = P15_54433; ({ const Value t111846[] = {listed({listed({Value((a2_54437 - 0.7)), Value((b_54438 + h4_54440))}), listed({Value((a2_54437 + (d_54439 / 2.0))), Value(((b_54438 + h4_54440) + c2_54441))}), listed({Value(((a2_54437 + d_54439) + 0.7)), Value((b_54438 + h4_54440))})}), ({ const Value t111847 = P15_54433; ({ const Value t111848[] = {s2_54435}; invoke(t111847, NM(279), SITE(74146), t111848, uint32_t(1)); }); })}; invoke(t111845, NM(275), SITE(74147), t111846, uint32_t(2)); }); });
return undefined;
}
// fruit 17836
Value w8082(const Call& c) { (void)c;     Value kind3_54961 = c[0]; 
return Value(function(w8083, "", 3, {kind3_54961}, 2));
}
// function 19733
Value w8234(const Call& c) { (void)c;     Value e_55757 = c[0]; 
return listed({listed({Value(((-num(e_55757)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_55757) * 0.8))), Value(0.05)})});
}
// rod 21367
Value w8321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56098 = c[0]; Value w_56099 = c[1]; Value h4_56100 = c[2]; 
(void)({ const Value t115921 = P15_56098; ({ const Value t115922[] = {({ const Value t115923[] = {Value((-9.0)), Value((-9.0)), add(w_56099, Value(9.0)), add(h4_56100, Value(9.0))}; call(G.bx_861, undefined, t115923, uint32_t(4)); }), listed({Value(58.0), Value(52.0), Value(46.0)})}; invoke(t115921, NM(202), SITE(76551), t115922, uint32_t(2)); }); });
return undefined;
}
// n1 21482
Value w8329(const Call& c) { (void)c;     Value v_56118 = c[0]; 
double g_56119 = num(({ const Value t115951 = ({ const Value t115949 = global(NM(14), SITE(76560)); ({ Arr* t115950 = array(1); spread(t115950, v_56118); const Value t115950r = invoke(t115949, NM(1789), SITE(76561), t115950->a, uint32_t(t115950->n)); keep(t115950); t115950r; }); }); truthy(t115951) ? t115951 : Value(1.0); }));
return ({ const Value t115952 = v_56118; ({ const Value t115953[] = {Value(function(w8330, "", 1, {Value(g_56119)}, 2))}; invoke(t115952, NM(16), SITE(76562), t115953, uint32_t(1)); }); });
}
// make3 25879
Value w8402(const Call& c) { (void)c;     Value s2_56444 = c[0]; Value ax2_56445 = c[1]; Value voids_56446 = c[2]; 
if (!truthy(s2_56444)) {
return null;
}
Value p_56447 = construct(global(NM(397), SITE(76842)), nullptr, uint32_t(0));
for (Walk t116556((truthy(({ const Value t116557 = global(NM(175), SITE(76843)); ({ const Value t116558[] = {s2_56444}; invoke(t116557, NM(1504), SITE(76844), t116558, uint32_t(1)); }); })) ? s2_56444 : listed({s2_56444}))); t116556.next();) { Value q2_56448 = t116556.now();
(void)f563(p_56447, q2_56448, ax2_56445, voids_56446);
}
return p_56447;
}
// raised 26367
Value w8457(const Call& c) { (void)c;     Value R5_56584 = c[0]; Value q2_56585 = c[1]; 
Value P15_56586 = ({ const Value t116878 = ({ const Value t116876 = ({ const Value t116875 = get(R5_56584, NM(682), SITE(77036)); invoke(t116875, NM(611), SITE(77037), nullptr, uint32_t(0)); }); ({ const Value t116877[] = {regex(TX(323), "")}; invoke(t116876, NM(20), SITE(77038), t116877, uint32_t(1)); }); }); ({ const Value t116879[] = {Value(function(w8458, "", 1, {}, 2))}; invoke(t116878, NM(16), SITE(77039), t116879, uint32_t(1)); }); }); const Value t116880 = listOf(element(P15_56586, 0.0)); Value sx_56587 = element(t116880, 0.0); Value sy_56588 = element(t116880, 1.0); double n3_56589 = (num(lengthOf(P15_56586, SITE(77040))) - 1.0); double w_56590 = (num(get(q2_56585, NM(111), SITE(77041))) * 9.0); Value L3_56591 = listed({listed({sx_56587, sy_56588}), listed({add(sx_56587, Value(27.0)), add(sy_56588, Value(2.0))}), listed({add(add(sx_56587, Value(37.0)), Value(w_56590)), ({ Value t116881 = add(sy_56588, Value(31.0)); add(t116881, Value((num(get(q2_56585, NM(1027), SITE(77042))) * 100.0))); })})}); Value l_56593 = ({ const Value t116882 = P15_56586; ({ const Value t116883[] = {Value(function(w8460, "", 2, {Value(n3_56589), q2_56585, L3_56591}, 2))}; invoke(t116882, NM(16), SITE(77043), t116883, uint32_t(1)); }); });
Value e_56594 = element(l_56593, n3_56589); Value b_56595 = element(l_56593, (n3_56589 - 1.0)); double d_56596 = ({ const double t116887 = ({ double t116886 = ({ Value t116884 = element(e_56594, 0.0); (num(t116884) - num(element(b_56595, 0.0))); }); Jhypot(t116886, ({ Value t116885 = element(e_56594, 1.0); (num(t116885) - num(element(b_56595, 1.0))); })); }); truthy(t116887) ? t116887 : 1.0; }); double ux_56597 = (({ Value t116888 = element(e_56594, 0.0); (num(t116888) - num(element(b_56595, 0.0))); }) / d_56596); double uy_56598 = (({ Value t116889 = element(e_56594, 1.0); (num(t116889) - num(element(b_56595, 1.0))); }) / d_56596); Value t_56599 = Value(function(w8461, "t", 1, {}, 2)); Value open11_56601 = (truthy(get(q2_56585, NM(2748), SITE(77045))) ? Value(0.0) : get(q2_56585, NM(664), SITE(77044)));
return made(SHAPE(1385), {f601(({ const Value t116892 = ({ const Value t116890 = l_56593; ({ const Value t116891[] = {t_56599}; invoke(t116890, NM(16), SITE(77046), t116891, uint32_t(1)); }); }); ({ const Value t116893[] = {TX(231)}; invoke(t116892, NM(17), SITE(77047), t116893, uint32_t(1)); }); })), ({ Arr* t116894 = array(2); spread(t116894, (less(open11_56601, Value(0.3), 1) ? ({ const Value t116897 = ({ const Value t116895 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t116896[] = {Value(function(w8464, "", 1, {open11_56601, t_56599, e_56594, Value(ux_56597), Value(uy_56598)}, 2))}; invoke(t116895, NM(16), SITE(77048), t116896, uint32_t(1)); }); }); ({ const Value t116898[] = {f601(glue({f8463(1.0, (-2.0), 1.7, t_56599, e_56594, ux_56597, uy_56598), TX(231), f8463(5.0, (-7.0), 1.5, t_56599, e_56594, ux_56597, uy_56598)}))}; invoke(t116897, NM(413), SITE(77049), t116898, uint32_t(1)); }); }) : Value(array()))); t116894->push(f601(glue({f8463((-1.0), 0.0, 3.9, t_56599, e_56594, ux_56597, uy_56598), TX(231), f8463(5.5, 0.0, 4.6, t_56599, e_56594, ux_56597, uy_56598)}))); Value{t116894}; })});
}
// constructor 29152
Value w8537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56836 = c[0]; 
(void)({ const Value t117457 = w_56836; set(self, NM(4), t117457, SITE(77506)); t117457; });
(void)({ const Value t117458 = construct(global(NM(423), SITE(77507)), nullptr, uint32_t(0)); set(self, NM(265), t117458, SITE(77508)); t117458; });
return self;
}
// hear 29636
Value w8580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57030 = c[0]; 
Value T5_57031 = get(self, NM(562), SITE(78087)); Value t_57032 = get(T5_57031, NM(154), SITE(78088));
if ((less(t_57032, get(self, NM(1976), SITE(78089)), 3) && ((num(t_57032) - num(get(self, NM(1976), SITE(78090)))) < 0.095))) {
return undefined;
}
(void)({ const Value t117999 = t_57032; set(self, NM(1976), t117999, SITE(78091)); t117999; });
Value L3_57033 = get(T5_57031, NM(204), SITE(78092)); Value S37_57034 = get(self, NM(2786), SITE(78093)); Value gone2_57036 = Value(array());
for (Walk t118000(S37_57034); t118000.next();) { const Value t118001 = listOf(t118000.now()); Value o_57040 = element(t118001, 0.0); Value id_57041 = element(t118001, 1.0);
if (truthy(({ const Value t118008 = ({ const Value t118005 = ({ const bool t118004 = !truthy(({ const Value t118002 = L3_57033; ({ const Value t118003[] = {o_57040}; invoke(t118002, NM(306), SITE(78094), t118003, uint32_t(1)); }); })); t118004 ? Value(t118004) : get(o_57040, NM(553), SITE(78095)); }); truthy(t118005) ? t118005 : Value(!truthy(get(o_57040, NM(1048), SITE(78096)))); }); truthy(t118008) ? t118008 : Value(({ double t118007 = std::fabs(({ Value t118006 = get(o_57040, NM(78), SITE(78097)); (num(t118006) - num(get(T5_57031, NM(78), SITE(78098)))); })); (t118007 > (f8581(o_57040) * 1.06)); })); }))) {
{
(void)({ const Value t118009 = S37_57034; ({ const Value t118010[] = {o_57040}; invoke(t118009, NM(528), SITE(78099), t118010, uint32_t(1)); }); });
(void)({ const Value t118011 = gone2_57036; ({ const Value t118012[] = {id_57041}; invoke(t118011, NM(2), SITE(78100), t118012, uint32_t(1)); }); });
}
}
}
Value want_57037 = ({ const Value t118015 = ({ const Value t118013 = L3_57033; ({ const Value t118014[] = {Value(function(w8582, "", 1, {S37_57034, T5_57031}, 2))}; invoke(t118013, NM(53), SITE(78101), t118014, uint32_t(1)); }); }); ({ const Value t118016[] = {Value(function(w8583, "", 2, {T5_57031}, 2))}; invoke(t118015, NM(68), SITE(78102), t118016, uint32_t(1)); }); });
for (Walk t118017(want_57037); t118017.next();) { Value o_57045 = t118017.now();
{
Value used_57046 = ({ const Value t118018[] = {({ Arr* t118019 = array(3); spread(t118019, ({ const Value t118020 = S37_57034; invoke(t118020, NM(1333), SITE(78103), nullptr, uint32_t(0)); })); spread(t118019, gone2_57036); spread(t118019, ({ const Value t118021 = get(self, NM(1102), SITE(78104)); ({ const Value t118022[] = {Value(function(w8584, "", 1, {}, 2))}; invoke(t118021, NM(16), SITE(78105), t118022, uint32_t(1)); }); })); Value{t118019}; })}; construct(global(NM(483), SITE(78106)), t118018, uint32_t(1)); });
Value id_57047 = ({ const Value t118023 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t118024[] = {Value(function(w8585, "", 1, {used_57046}, 2))}; invoke(t118023, NM(381), SITE(78107), t118024, uint32_t(1)); }); });
if (truthy(({ const bool t118025 = !truthy(id_57047); !t118025 ? Value(t118025) : get(o_57045, NM(743), SITE(78108)); }))) {
{
Value b_57050 = element(({ const Value t118030 = ({ const Value t118028 = ({ Arr* t118026 = array(1); spread(t118026, ({ const Value t118027 = S37_57034; invoke(t118027, NM(469), SITE(78109), nullptr, uint32_t(0)); })); Value{t118026}; }); ({ const Value t118029[] = {Value(function(w8586, "", 1, {}, 2))}; invoke(t118028, NM(53), SITE(78110), t118029, uint32_t(1)); }); }); ({ const Value t118031[] = {Value(function(w8587, "", 2, {T5_57031}, 2))}; invoke(t118030, NM(68), SITE(78111), t118031, uint32_t(1)); }); }), 0.0);
if (truthy(b_57050)) {
{
(void)({ const Value t118032 = gone2_57036; ({ const Value t118033[] = {({ const Value t118034 = S37_57034; ({ const Value t118035[] = {b_57050}; invoke(t118034, NM(197), SITE(78112), t118035, uint32_t(1)); }); })}; invoke(t118032, NM(2), SITE(78113), t118033, uint32_t(1)); }); });
(void)({ const Value t118036 = S37_57034; ({ const Value t118037[] = {b_57050}; invoke(t118036, NM(528), SITE(78114), t118037, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_57047)) {
(void)({ const Value t118038 = S37_57034; ({ const Value t118039[] = {o_57045, id_57047}; invoke(t118038, NM(200), SITE(78115), t118039, uint32_t(2)); }); });
}
}
}
(void)({ const Value t118042 = ({ const Value t118040 = get(self, NM(1102), SITE(78116)); ({ const Value t118041[] = {Value(function(w8588, "", 1, {}, 2))}; invoke(t118040, NM(53), SITE(78117), t118041, uint32_t(1)); }); }); set(self, NM(1102), t118042, SITE(78118)); t118042; });
for (Walk t118043(gone2_57036); t118043.next();) { Value id_57055 = t118043.now();
(void)({ const Value t118044 = get(self, NM(1102), SITE(78119)); ({ const Value t118045[] = {made(SHAPE(1400), {id_57055, Value(3.0)})}; invoke(t118044, NM(2), SITE(78120), t118045, uint32_t(1)); }); });
}
Value out10_57038 = Value(array());
for (Walk t118046(S37_57034); t118046.next();) { const Value t118047 = listOf(t118046.now()); Value o_57056 = element(t118047, 0.0); Value id_57057 = element(t118047, 1.0);
{
double full_57058 = ({ Value t118048 = get(o_57056, NM(756), SITE(78121)); (num(t118048) / Jmax(5.0, num(get(o_57056, NM(188), SITE(78122))))); }); Value pull2_57059 = ({ Value t118051 = ({ const Value t118049 = get(o_57056, NM(126), SITE(78123)); truthy(t118049) ? t118049 : Value(0.0); }); add(t118051, Value((full_57058 * Jpow(({ Value t118050 = get(o_57056, NM(188), SITE(78124)); (num(t118050) / num(get(o_57056, NM(13), SITE(78125)))); }), 3.0)))); });
(void)({ const Value t118052 = out10_57038; ({ const Value t118053[] = {made(SHAPE(1401), {id_57057, get(o_57056, NM(1048), SITE(78126)), Value(({ Value t118054 = get(o_57056, NM(78), SITE(78127)); (num(t118054) - num(get(T5_57031, NM(78), SITE(78128)))); })), ({ const Value t118055 = get(T5_57031, NM(1370), SITE(78129)); ({ const Value t118056[] = {o_57056}; invoke(t118055, NM(115), SITE(78130), t118056, uint32_t(1)); }); }), Value(({ Value t118057 = get(o_57056, NM(188), SITE(78131)); (num(t118057) * num(get(o_57056, NM(145), SITE(78132)))); })), (truthy(get(o_57056, NM(743), SITE(78133))) ? Value(1.0) : ({ const Value t118058[] = {Value((num(pull2_57059) / full_57058)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118058, uint32_t(3)); }))})}; invoke(t118052, NM(2), SITE(78134), t118053, uint32_t(1)); }); });
}
}
for (Walk t118059(get(self, NM(1102), SITE(78135))); t118059.next();) { Value q2_57060 = t118059.now();
(void)({ const Value t118060 = out10_57038; ({ const Value t118061[] = {made(SHAPE(1401), {get(q2_57060, NM(50), SITE(78136)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118060, NM(2), SITE(78137), t118061, uint32_t(1)); }); });
}
(void)({ const Value t118062 = self; ({ const Value t118063[] = {out10_57038, t_57032}; invoke(t118062, NM(487), SITE(78138), t118063, uint32_t(2)); }); });
(void)({ const Value t118064 = out10_57038; set(T5_57031, NM(218), t118064, SITE(78139)); t118064; });
(void)({ st4_57030; undefined; });
return undefined;
}
// pace 31578
Value w8760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58024 = c[0]; 
return (truthy(get(p_58024, NM(130), SITE(80833))) ? get(get(get(self, NM(562), SITE(80821)), NM(1045), SITE(80822)), NM(130), SITE(80823)) : ({ const Value t120646 = ({ const Value t120645 = ({ const bool t120643 = !equal(get(p_58024, NM(439), SITE(80824)), TX(206)); !t120643 ? Value(t120643) : get(({ Value t120642 = get(get(get(self, NM(4), SITE(80825)), NM(79), SITE(80826)), NM(419), SITE(80827)); element(t120642, get(p_58024, NM(404), SITE(80828))); }), NM(512), SITE(80829)); }); truthy(t120645) ? t120645 : ({ Value t120644 = get(get(self, NM(562), SITE(80830)), NM(1045), SITE(80831)); element(t120644, get(p_58024, NM(439), SITE(80832))); }); }); truthy(t120646) ? t120646 : Value(25.0); }));
}
// function 31621
Value w8769(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_58047 = c.fn->held_()[0];  Value o_58048 = c[0]; 
return ({ const Value t120726 = ({ const Value t120724 = ({ const Value t120722 = ({ const Value t120721 = get(o_58048, NM(553), SITE(80897)); truthy(t120721) ? t120721 : get(o_58048, NM(743), SITE(80898)); }); truthy(t120722) ? t120722 : get(o_58048, NM(765), SITE(80899)); }); truthy(t120724) ? t120724 : Value((std::fabs(({ Value t120723 = get(o_58048, NM(78), SITE(80900)); (num(t120723) - num(get(self, NM(78), SITE(80901)))); })) < 90.0)); }); truthy(t120726) ? t120726 : Value(less(({ const Value t120725 = self; invoke(t120725, NM(1305), SITE(80902), nullptr, uint32_t(0)); }), k_58047, 0)); });
}
// function 32608
Value w8820(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0]; const Value s2_58444 = c.fn->held_()[1]; const Value me_58455 = c.fn->held_()[2];  Value x_58488 = c[0]; 
return Value(((((!equal(x_58488, o_58442) && less(get(x_58488, NM(145), SITE(82908)), Value(0.0), 1)) && !truthy(get(x_58488, NM(553), SITE(82909)))) && ({ Value t122394 = get(x_58488, NM(78), SITE(82910)); less(t122394, get(o_58442, NM(78), SITE(82911)), 1); })) && ({ double t122396 = ({ Value t122395 = get(x_58488, NM(78), SITE(82912)); (num(t122395) - (num(get(x_58488, NM(59), SITE(82913))) / 2.0)); }); less(Value(t122396), add(s2_58444, me_58455), 0); })));
}
// sitguitar 33164
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value t_58634 = c[0]; 
return made(SHAPE(1452), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t122677[] = {Value((num(t_58634) * 9.0))}; call(G.sin2_1192, undefined, t122677, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t122678[] = {Value((num(t_58634) * 2.0))}; call(G.sin2_1192, undefined, t122678, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t122679[] = {Value(0.0), ({ const Value t122680[] = {Value((num(t_58634) * 9.0))}; call(G.sin2_1192, undefined, t122680, uint32_t(1)); })}; call(G.max2_1195, undefined, t122679, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t122681[] = {Value((num(t_58634) * 4.5))}; call(G.sin2_1192, undefined, t122681, uint32_t(1)); })))))});
}
// pushup 33230
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value t_58683 = c[0]; 
double u_58684 = (0.5 + (0.5 * num(({ const Value t122756[] = {Value((num(t_58683) * 3.4))}; call(G.sin2_1192, undefined, t122756, uint32_t(1)); }))));
return made(SHAPE(1451), {({ const Value t122757[] = {Value(0.22), Value(0.36), Value(u_58684)}; call(G.mix5_1201, undefined, t122757, uint32_t(3)); }), ({ const Value t122758[] = {Value(1.5), Value(1.32), Value(u_58684)}; call(G.mix5_1201, undefined, t122758, uint32_t(3)); }), listed({Value(0.04), ({ const Value t122759[] = {Value((-0.2)), Value((-0.45)), Value(u_58684)}; call(G.mix5_1201, undefined, t122759, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t122760[] = {Value((-0.2)), Value((-0.45)), Value(u_58684)}; call(G.mix5_1201, undefined, t122760, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// rgb4 34200
Value w8962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58732 = c[0]; 
Value q2_58733 = ({ const Value t122836 = G.RGB_1225; ({ const Value t122837[] = {s2_58732}; invoke(t122836, NM(197), SITE(83101), t122837, uint32_t(1)); }); });
if (truthy(q2_58733)) {
return q2_58733;
}
if (truthy(({ const Value t122838 = global(NM(175), SITE(83102)); ({ const Value t122839[] = {s2_58732}; invoke(t122838, NM(1504), SITE(83103), t122839, uint32_t(1)); }); }))) {
return s2_58732;
}
if (equal(element(s2_58732, 0.0), TX(533))) {
(void)(q2_58733 = (less(lengthOf(s2_58732, SITE(83106)), Value(5.0), 0) ? ({ const Value t122840 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t122841[] = {Value(function(w8963, "", 1, {s2_58732}, 2))}; invoke(t122840, NM(16), SITE(83104), t122841, uint32_t(1)); }); }) : ({ const Value t122842 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122843[] = {Value(function(w8964, "", 1, {s2_58732}, 2))}; invoke(t122842, NM(16), SITE(83105), t122843, uint32_t(1)); }); })));
} else {
(void)(q2_58733 = ({ const Value t122849 = ({ const Value t122847 = ({ const Value t122846 = ({ const Value t122844 = s2_58732; ({ const Value t122845[] = {regex(TX(6859), "g")}; invoke(t122844, NM(598), SITE(83107), t122845, uint32_t(1)); }); }); truthy(t122846) ? t122846 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t122848[] = {Value(0.0), Value(3.0)}; invoke(t122847, NM(232), SITE(83108), t122848, uint32_t(2)); }); }); ({ const Value t122850[] = {global(NM(597), SITE(83109))}; invoke(t122849, NM(16), SITE(83110), t122850, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1225, NM(198), SITE(83111)), Value(600.0), 1)) {
(void)({ const Value t122851 = G.RGB_1225; invoke(t122851, NM(199), SITE(83112), nullptr, uint32_t(0)); });
}
(void)({ const Value t122852 = G.RGB_1225; ({ const Value t122853[] = {s2_58732, q2_58733}; invoke(t122852, NM(200), SITE(83113), t122853, uint32_t(2)); }); });
return q2_58733;
}
// function 36538
Value w8998(const Call& c) { (void)c;     Value u_58922 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_58922)), 1.1)) + 0.009));
}
// hand 38002
static Sleeper g9134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59387 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t124212 = S37_59387; ({ const Value t124213[] = {({ const Value t124214 = S37_59387; ({ const Value t124215[] = {Value(12.0), Value(70.0)}; invoke(t124214, NM(146), SITE(84087), t124215, uint32_t(2)); }); })}; invoke(t124212, NM(1001), SITE(84088), t124213, uint32_t(1)); }); })});
if (truthy(get(self, NM(2900), SITE(84089)))) {
continue;
}
Value a2_59388 = ({ const Value t124216 = S37_59387; ({ const Value t124217[] = {({ Obj* t124218 = object(5); copyInto(t124218, ({ const Value t124219 = S37_59387; ({ const Value t124220[] = {({ const Value t124221 = S37_59387; ({ const Value t124222[] = {TX(1042), TX(1219), TX(996)}; invoke(t124221, NM(1063), SITE(84090), t124222, uint32_t(3)); }); })}; invoke(t124219, NM(696), SITE(84091), t124220, uint32_t(1)); }); })); t124218->put(NM(58), ({ 0.0; undefined; })); t124218->put(NM(104), Value(0.0)); t124218->put(NM(823), Value(0.0)); t124218->put(NM(811), TX(1655)); Value{t124218}; }), get(get(self, NM(254), SITE(84092)), NM(110), SITE(84093)), add(get(G.IN_1397, NM(653), SITE(84094)), Value(0.1))}; invoke(t124216, NM(477), SITE(84095), t124217, uint32_t(3)); }); });
(void)({ const bool t124223 = true; set(a2_59388, NM(458), Value(t124223), SITE(84096)); t124223; });
if (truthy(({ const Value t124224 = S37_59387; ({ const Value t124225[] = {Value(0.65)}; invoke(t124224, NM(254), SITE(84097), t124225, uint32_t(1)); }); }))) {
{
(void)({ const Value t124226 = TX(60); set(a2_59388, NM(58), t124226, SITE(84098)); t124226; });
(void)({ const Value t124227 = TX(1262); set(a2_59388, NM(487), t124227, SITE(84099)); t124227; });
(void)({ const Value t124228 = TX(759); set(a2_59388, NM(171), t124228, SITE(84100)); t124228; });
{ Value i_59389 = ({ const Value t124230 = S37_59387; ({ const Value t124231[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t124230, NM(1063), SITE(84101), t124231, uint32_t(3)); }); });
for (; truthy(({ const double t124232 = num(i_59389); i_59389 = Value((t124232 - 1.0)); t124232; })); ) {
{
Value q2_59390 = ({ const Value t124233 = self; ({ const Value t124234[] = {S37_59387}; invoke(t124233, NM(975), SITE(84102), t124234, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124235 = a2_59388; ({ const Value t124236[] = {get(q2_59390, NM(7), SITE(84103)), get(q2_59390, NM(139), SITE(84104)), made(SHAPE(1498), {Value(true), Value(true)})}; invoke(t124235, NM(1062), SITE(84105), t124236, uint32_t(3)); }); })});
(void)({ const Value t124237 = ({ 0.0; undefined; }); set(a2_59388, NM(58), t124237, SITE(84106)); t124237; });
(void)({ const double t124238 = 0.0; set(a2_59388, NM(487), Value(t124238), SITE(84107)); t124238; });
{ Value n3_59391 = ({ const Value t124240 = S37_59387; ({ const Value t124241[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t124240, NM(1063), SITE(84108), t124241, uint32_t(3)); }); });
for (; truthy(({ const double t124242 = num(n3_59391); n3_59391 = Value((t124242 - 1.0)); t124242; })); ) {
{
(void)(co_await Each{({ const Value t124243 = a2_59388; ({ const Value t124244[] = {TX(212), ({ const Value t124245 = S37_59387; ({ const Value t124246[] = {Value(1.0), Value(2.0)}; invoke(t124245, NM(146), SITE(84109), t124246, uint32_t(2)); }); })}; invoke(t124243, NM(1066), SITE(84110), t124244, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124247 = a2_59388; ({ const Value t124248[] = {TX(800), ({ const Value t124249 = S37_59387; ({ const Value t124250[] = {Value(0.8), Value(1.6)}; invoke(t124249, NM(146), SITE(84111), t124250, uint32_t(2)); }); })}; invoke(t124247, NM(1066), SITE(84112), t124248, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t124251 = TX(952); set(a2_59388, NM(58), t124251, SITE(84113)); t124251; });
{ Value i_59392 = ({ const Value t124253 = S37_59387; ({ const Value t124254[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t124253, NM(1063), SITE(84114), t124254, uint32_t(3)); }); });
for (; truthy(({ const double t124255 = num(i_59392); i_59392 = Value((t124255 - 1.0)); t124255; })); ) {
{
Value q2_59393 = ({ const Value t124256 = self; ({ const Value t124257[] = {S37_59387}; invoke(t124256, NM(975), SITE(84115), t124257, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124258 = a2_59388; ({ const Value t124259[] = {get(q2_59393, NM(7), SITE(84116)), get(q2_59393, NM(139), SITE(84117)), made(SHAPE(1499), {Value(true), Value(0.8)})}; invoke(t124258, NM(1062), SITE(84118), t124259, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124260 = a2_59388; ({ const Value t124261[] = {TX(953), ({ const Value t124262 = S37_59387; ({ const Value t124263[] = {Value(4.0), Value(9.0)}; invoke(t124262, NM(146), SITE(84119), t124263, uint32_t(2)); }); }), made(SHAPE(140), {TX(952)})}; invoke(t124260, NM(1066), SITE(84120), t124261, uint32_t(3)); }); })});
}
} }
(void)({ const Value t124264 = ({ 0.0; undefined; }); set(a2_59388, NM(58), t124264, SITE(84121)); t124264; });
}
}
(void)(co_await Each{({ const Value t124265 = a2_59388; ({ const Value t124266[] = {get(get(self, NM(254), SITE(84122)), NM(110), SITE(84123)), add(get(G.IN_1397, NM(653), SITE(84124)), Value(0.1)), made(SHAPE(1497), {Value(true)})}; invoke(t124265, NM(1062), SITE(84125), t124266, uint32_t(3)); }); })});
(void)({ const bool t124267 = true; set(a2_59388, NM(1070), Value(t124267), SITE(84126)); t124267; });
}
} }
co_return undefined;
}
Value w9134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38435
Value w9148(const Call& c) { (void)c;     Value x_59475 = c[0]; 
return listed({listed({x_59475, Value(4.2)}), listed({x_59475, Value(6.0)})});
}
// function 41369
static Sleeper g9297(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_60122 = c.fn->held_()[0]; const Value S37_60120 = c.fn->held_()[1]; const Value p_60124 = c.fn->held_()[2]; const Value o_60123 = c.fn->held_()[3];  
while (truthy(({ const Value t126850 = ({ const bool t126849 = less(get(car3_60122, NM(7), SITE(85977)), Value(85.0), 0); !t126849 ? Value(t126849) : ({ const Value t126847 = get(get(get(S37_60120, NM(1015), SITE(85978)), NM(1439), SITE(85979)), NM(204), SITE(85980)); ({ const Value t126848[] = {get(car3_60122, NM(266), SITE(85981))}; invoke(t126847, NM(306), SITE(85982), t126848, uint32_t(1)); }); }); }); !truthy(t126850) ? t126850 : Value(!truthy(get(p_60124, NM(1070), SITE(85983)))); }))) {
{
(void)({ const Value t126853 = ({ Value t126852 = get(car3_60122, NM(7), SITE(85984)); add(t126852, ({ const Value t126851 = get(o_60123, NM(267), SITE(85985)); truthy(t126851) ? t126851 : Value(0.0); })); }); set(p_60124, NM(7), t126853, SITE(85986)); t126853; });
(void)({ const double t126854 = (num(get(car3_60122, NM(139), SITE(85987))) - 0.1); set(p_60124, NM(139), Value(t126854), SITE(85988)); t126854; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t126855 = true; set(p_60124, NM(1070), Value(t126855), SITE(85989)); t126855; });
co_return undefined;
}
Value w9297(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9297(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 45958
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60533 = c[0]; Value v_60534 = c[1]; 
(void)({ const Value t129280 = add(({ const Value t129279 = get(self, NM(111), SITE(87747)); truthy(t129279) ? t129279 : Value(0.0); }), q2_60533); set(self, NM(111), t129280, SITE(87748)); t129280; });
(void)({ const bool t129281 = less(v_60534, Value(2.4), 1); set(self, NM(362), Value(t129281), SITE(87749)); t129281; });
(void)({ const Value t129288 = (truthy(get(self, NM(1087), SITE(87757))) ? get(self, NM(111), SITE(87750)) : Value(({ double t129287 = ({ double t129285 = ({ Value t129284 = get(self, NM(111), SITE(87751)); (num(t129284) / ({ double t129283 = (truthy(get(self, NM(362), SITE(87752))) ? 1.05 : 0.72); (t129283 * (truthy(({ const Value t129282 = get(get(self, NM(1015), SITE(87753)), NM(1061), SITE(87754)); !truthy(t129282) ? t129282 : Value(!truthy(get(self, NM(458), SITE(87755)))); })) ? 1.5 : 1.0)); })); }); (t129285 * num(G.PI8_1534)); }); (t129287 / num(({ const Value t129286 = get(self, NM(164), SITE(87756)); truthy(t129286) ? t129286 : Value(1.0); }))); }))); set(self, NM(142), t129288, SITE(87758)); t129288; });
return undefined;
}
// out 46303
Value w9480(const Call& c) { (void)c; Value self = c.self;  const Value L3_60670 = c.fn->held_()[0]; const bool near13_60672 = truthy(c.fn->held_()[1]);  Value who3_60674 = c[0]; Value t129736 = c[1]; if (t129736.undef()) t129736 = Value(0.0); Value seat3_60675 = t129736; 
(void)({ const Value t129737 = L3_60670; ({ const Value t129738[] = {TX(1458), Value((-16.0)), self}; invoke(t129737, NM(1048), SITE(88130), t129738, uint32_t(3)); }); });
(void)({ const Value t129739 = L3_60670; ({ const Value t129740[] = {TX(1397), Value((-15.0)), self, Value(1.3)}; invoke(t129739, NM(1048), SITE(88131), t129740, uint32_t(4)); }); });
Value a2_60676 = ({ const Value t129741 = L3_60670; ({ const Value t129742[] = {who3_60674, Value(({ Value t129743 = add(get(self, NM(7), SITE(88132)), Value(0.3)); (num(t129743) - (num(seat3_60675) * 0.9)); })), ({ Value t129744 = get(self, NM(115), SITE(88133)); add(t129744, Value(((near13_60672 ? (-0.05) : 0.05) * num(seat3_60675)))); })}; invoke(t129741, NM(477), SITE(88134), t129742, uint32_t(3)); }); });
(void)({ const Value t129745 = ({ Value t129749 = get(L3_60670, NM(1015), SITE(88137)); Value t129750 = get(a2_60676, NM(7), SITE(88138)); f1736(t129749, a2_60676, t129750, get(a2_60676, NM(139), SITE(88139)), undefined); }); const Value t129746 = listOf(t129745); ({ const Value t129747 = element(t129746, 0.0); set(a2_60676, NM(7), t129747, SITE(88135)); t129747; }); ({ const Value t129748 = element(t129746, 1.0); set(a2_60676, NM(139), t129748, SITE(88136)); t129748; }); t129745; });
return a2_60676;
}
// function 46523
Value w9500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60757 = c[0]; 
return Value(({ Value t130131 = get(a2_60757, NM(1077), SITE(88518)); less(t130131, get(self, NM(153), SITE(88519)), 1); }));
}
// function 46603
Value w9519(const Call& c) { (void)c;   const double h4_60791 = num(c.fn->held_()[0]);  Value q3_60798 = c[0]; 
return Value(less(element(q3_60798, 0.0), Value(h4_60791), 1));
}
// frisbee 47374
Value w9659(const Call& c) { Globals& G = *now_; (void)c;     Value K_61560 = c[0]; Value a2_61561 = c[1]; Value x_61562 = c[2]; Value y_61563 = c[3]; Value m3_61564 = c[4]; Value t_61565 = c[5]; 
return ({ const Value t131553 = ({ const Value t131552[] = {K_61560, a2_61561, x_61562, y_61563, m3_61564}; call(G.pen2_1554, undefined, t131552, uint32_t(5)); }); ({ const Value t131554[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.03), ({ const Value t131555[] = {TX(1294)}; call(t_61565, undefined, t131555, uint32_t(1)); })}; invoke(t131553, NM(278), SITE(89532), t131554, uint32_t(5)); }); });
}
// draw 48532
Value w9692(const Call& c) { Globals& G = *now_; (void)c;   const Value k_61746 = c.fn->held_()[0];  Value c2_61747 = c[0]; Value x_61748 = c[1]; Value y_61749 = c[2]; Value m3_61750 = c[3]; Value o_61751 = c[4]; 
return f1756(c2_61747, k_61746, x_61748, y_61749, m3_61750, ({ Obj* t132253 = object(2); copyInto(t132253, o_61751); t132253->put(NM(1136), ({ const Value t132254[] = {element(G.WILD3_1572, k_61746), get(o_61751, NM(313), SITE(90067)), made(SHAPE(1558), {get(o_61751, NM(49), SITE(90068)), ({ const Value t132256 = get(o_61751, NM(1160), SITE(90069)); !truthy(t132256) ? t132256 : ({ Obj* t132255 = object(2); copyInto(t132255, get(element(G.WILD3_1572, k_61746), NM(194), SITE(90070))); copyInto(t132255, get(o_61751, NM(1160), SITE(90071))); Value{t132255}; }); })})}; call(G.tint2_1576, undefined, t132254, uint32_t(3)); })); Value{t132253}; }));
}
// lying 49006
Value w9772(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1773;
}
// soft_ 49107
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value x_61897 = c[0]; Value a2_61898 = c[1]; Value b_61899 = c[2]; 
(void)(x_61897 = ({ const Value t132569[] = {Value(({ double t132570 = (num(x_61897) - num(a2_61898)); (t132570 / (num(b_61899) - num(a2_61898))); })), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132569, uint32_t(3)); }));
return Value(({ double t132572 = ({ Value t132571 = x_61897; (num(t132571) * num(x_61897)); }); (t132572 * (3.0 - (2.0 * num(x_61897)))); }));
}
// function 49207
Value w9828(const Call& c) { Globals& G = *now_; (void)c;   const Value w_61966 = c.fn->held_()[0];  Value X_61993 = c[0]; 
return Value(({ Value t132784 = ({ const Value t132781[] = {({ const Value t132782 = w_61966; ({ const Value t132783[] = {X_61993}; invoke(t132782, NM(147), SITE(90557), t132783, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132781, uint32_t(1)); }); (num(t132784) - G.OURS_265); }));
}
// cells 49614
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62454 = c[0]; Value seed2_62455 = c[1]; 
Value g_62456 = ({ const Value t133574[] = {Value(((num(P15_62454) * num(P15_62454)) * 2.0))}; construct(global(NM(540), SITE(90839)), t133574, uint32_t(1)); });
{ double i_62457 = 0.0;
for (; ({ double t133576 = i_62457; (t133576 < ((num(P15_62454) * num(P15_62454)) * 2.0)); }); (i_62457 = (i_62457 + 1.0))) {
(void)({ double t133579 = i_62457; ({ const Value t133578 = ({ const Value t133577[] = {seed2_62455, P15_62454, Value(i_62457)}; call(G.hash_260, undefined, t133577, uint32_t(3)); }); put(g_62456, Value(t133579), t133578); t133578; }); });
} }
return Value(function(w9913, "", 2, {P15_62454, g_62456}, 2));
}
// function 50147
Value w9955(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62888 = c.fn->held_()[0]; const Value s1_62889 = c.fn->held_()[1]; const Value ph_62882 = c.fn->held_()[2]; const double ca_62885 = num(c.fn->held_()[3]); const double sa_62886 = num(c.fn->held_()[4]); const Value k_62887 = c.fn->held_()[5];  Value U2_62890 = c[0]; Value Z6_62891 = c[1]; Value lod_62892 = c[2]; 
Value m3_62893 = ({ const Value t134141[] = {add(Value((num(U2_62890) * 0.14)), s0_62888), ({ Value t134142 = add(Value((num(Z6_62891) * 0.14)), s1_62889); add(t134142, Value((num(ph_62882) * 0.004))); })}; call(G.fb_1632, undefined, t134141, uint32_t(2)); }); Value n3_62894 = ({ const Value t134143[] = {add(Value((num(U2_62890) * 0.8)), s1_62889), Value((num(Z6_62891) * 0.8))}; call(G.fb_1632, undefined, t134143, uint32_t(2)); }); double x_62895 = ({ double t134146 = ({ double t134145 = ({ double t134144 = (num(U2_62890) * ca_62885); (t134144 + (num(Z6_62891) * sa_62886)); }); (t134145 + (0.11 * num(m3_62893))); }); (t134146 + (0.02 * num(n3_62894))); }); double y_62896 = ({ double t134148 = ({ double t134147 = ((-num(U2_62890)) * sa_62886); (t134147 + (num(Z6_62891) * ca_62885)); }); (t134148 + (0.11 * num(m3_62893))); }); Value g_62897 = ({ const Value t134149[] = {add(Value(((x_62895 * num(k_62887)) * 0.15)), s0_62888), add(Value(((y_62896 * num(k_62887)) * 0.105)), s1_62889)}; call(G.wo_1633, undefined, t134149, uint32_t(2)); }); Value big3_62898 = ({ const Value t134150[] = {({ Value t134152 = ({ const Value t134151[] = {add(add(Value((num(U2_62890) * 0.15)), s1_62889), Value(0.3)), add(Value((num(Z6_62891) * 0.15)), s0_62888)}; call(G.fb_1632, undefined, t134151, uint32_t(2)); }); add(t134152, Value((0.22 * num(n3_62894)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_259, undefined, t134150, uint32_t(3)); }); double q2_62899 = ({ double t134154 = ({ double t134153 = (num(g_62897) - 0.55); (t134153 + (0.2 * num(n3_62894))); }); (t134154 + (0.16 * (num(big3_62898) - 0.6))); });
(void)(G.A_1634 = Value((num(({ const Value t134155[] = {Value(0.5), ({ const Value t134156[] = {Value(q2_62899), Value(0.0), Value(0.24)}; call(G.ease_259, undefined, t134156, uint32_t(3)); }), lod_62892}; call(G.mix3_257, undefined, t134155, uint32_t(3)); })) * num(big3_62898))));
(void)(G.H2_1635 = Value((0.06 * q2_62899)));
(void)(G.O_1636 = Value((0.04 + ((0.62 * num(({ const Value t134157[] = {Value(q2_62899), Value(0.06), Value(0.46)}; call(G.ease_259, undefined, t134157, uint32_t(3)); }))) * num(lod_62892)))));
return undefined;
}
// deck 50194
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62954 = c[0]; Value ph_62955 = c[1]; Value r_62956 = c[2]; Value p_62957 = c[3]; 
Value a2_62958 = ({ const Value t134211[] = {Value((-0.5)), Value(0.5)}; call(r_62956, undefined, t134211, uint32_t(2)); }); double ca_62959 = std::cos(num(a2_62958)); double sa_62960 = std::sin(num(a2_62958)); Value s0_62961 = ({ const Value t134212[] = {s2_62954, Value(7.0)}; call(G.hash_260, undefined, t134212, uint32_t(2)); }); Value s1_62962 = ({ const Value t134213[] = {s2_62954, Value(8.0)}; call(G.hash_260, undefined, t134213, uint32_t(2)); }); Value torn_62963 = ({ const Value t134214[] = {Value(0.6), Value(1.25)}; call(r_62956, undefined, t134214, uint32_t(2)); }); Value gap3_62964 = ({ const Value t134215 = get(p_62957, NM(330), SITE(90862)); !t134215.none() ? t134215 : Value(0.12); });
return Value(function(w9963, "", 3, {Value(ca_62959), Value(sa_62960), s0_62961, s1_62962, ph_62955, torn_62963, p_62957, gap3_62964}, 2));
}
// DOM7 50405
Value w9975(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(90907)), NM(41), SITE(90908)))), TX(125))));
}
// name 51651
Value w10030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_63279 = get(self, NM(1311), SITE(91655)); Value n3_63280 = get(self, NM(577), SITE(91656)); Value names6_63281 = made(SHAPE(1610), {TX(7085), TX(7105), TX(7106), TX(7097)});
if (truthy(({ const Value t135040 = ({ const Value t135039 = o_63279; !truthy(t135039) ? t135039 : Value(less(get(o_63279, NM(134), SITE(91657)), Value(0.05), 1)); }); !truthy(t135040) ? t135040 : Value(((equal(n3_63280, TX(7096)) || equal(n3_63280, TX(7095))) || equal(n3_63280, TX(7097)))); }))) {
return (less(get(o_63279, NM(1036), SITE(91658)), Value(0.5), 1) ? (equal(n3_63280, TX(7097)) ? TX(7107) : TX(7102)) : n3_63280);
}
return ({ const Value t135041 = element(names6_63281, n3_63280); truthy(t135041) ? t135041 : n3_63280; });
}
// field 51657
Value w10031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_63282 = c[0]; Value s2_63283 = c[1]; Value t_63284 = c[2]; Value o_63285 = c[3]; Value F7_63286 = c[4]; 
Value n12_63287 = ({ const Value t135042[] = {get(self, NM(137), SITE(91659)), Value(111.0), Value(({ double t135043 = (num(t_63284) * 0.31); (t135043 + (num(s2_63283) / 61000.0)); }))}; call(G.noise_261, undefined, t135042, uint32_t(3)); }); Value n22_63288 = ({ const Value t135044[] = {get(self, NM(137), SITE(91660)), Value(112.0), Value(({ double t135045 = (num(t_63284) * 0.23); (t135045 - (num(s2_63283) / 83000.0)); }))}; call(G.noise_261, undefined, t135044, uint32_t(3)); }); Value n3_63289 = ({ const Value t135046[] = {get(self, NM(137), SITE(91661)), Value(113.0), Value(({ double t135047 = (num(t_63284) * 0.37); (t135047 + (num(s2_63283) / 47000.0)); }))}; call(G.noise_261, undefined, t135046, uint32_t(3)); });
if (equal(name_63282, TX(3294))) {
{
(void)({ const Value t135048 = get(o_63285, NM(207), SITE(91662)); set(F7_63286, NM(207), t135048, SITE(91663)); t135048; });
(void)({ const Value t135049 = get(o_63285, NM(119), SITE(91664)); set(F7_63286, NM(134), t135049, SITE(91665)); t135049; });
(void)({ const Value t135050 = get(o_63285, NM(393), SITE(91666)); set(F7_63286, NM(393), t135050, SITE(91667)); t135050; });
(void)({ const Value t135051 = get(o_63285, NM(135), SITE(91668)); set(F7_63286, NM(135), t135051, SITE(91669)); t135051; });
(void)({ const Value t135052 = get(o_63285, NM(345), SITE(91670)); set(F7_63286, NM(302), t135052, SITE(91671)); t135052; });
(void)({ const Value t135053 = get(o_63285, NM(145), SITE(91672)); set(F7_63286, NM(145), t135053, SITE(91673)); t135053; });
(void)({ const double t135058 = ({ const double t135057 = ({ const double t135056 = ({ const double t135055 = ({ const double t135054 = 0.0; set(F7_63286, NM(479), Value(t135054), SITE(91674)); t135054; }); set(F7_63286, NM(1382), Value(t135055), SITE(91675)); t135055; }); set(F7_63286, NM(2961), Value(t135056), SITE(91676)); t135056; }); set(F7_63286, NM(210), Value(t135057), SITE(91677)); t135057; }); set(F7_63286, NM(1291), Value(t135058), SITE(91678)); t135058; });
(void)({ const Value t135060 = ({ const Value t135059[] = {Value(((num(get(o_63285, NM(345), SITE(91679))) - 4.0) / 9.0))}; call(G.clamp4_256, undefined, t135059, uint32_t(1)); }); set(F7_63286, NM(1292), t135060, SITE(91680)); t135060; });
(void)({ const double t135061 = ((less(get(o_63285, NM(119), SITE(91682)), Value(0.75), 1) && less(get(o_63285, NM(135), SITE(91683)), Value(7.0), 1)) ? (0.67 * (num(get(o_63285, NM(119), SITE(91681))) - 0.55)) : 0.0); set(F7_63286, NM(1201), Value(t135061), SITE(91684)); t135061; });
double h4_63292 = Jmod(num(t_63284), 24.0); double early2_63293 = ({ Value t135064 = ({ const Value t135062[] = {Value(h4_63292), Value(2.5), Value(5.0)}; call(G.ease_259, undefined, t135062, uint32_t(3)); }); (num(t135064) * (1.0 - num(({ const Value t135063[] = {Value(h4_63292), Value(8.2), Value(10.5)}; call(G.ease_259, undefined, t135063, uint32_t(3)); })))); });
(void)({ const double t135078 = (((early2_63293 > 0.0) && less(get(o_63285, NM(119), SITE(91693)), Value(0.1), 0)) ? ({ double t135077 = ({ double t135075 = ({ double t135072 = ((truthy(({ Value t135066; t135066 = ({ const Value t135068 = ({ const Value t135067 = get(get(self, NM(79), SITE(91685)), NM(419), SITE(91686)); if (t135067.none()) goto L135065; element(t135067, get(o_63285, NM(404), SITE(91687))); }); if (t135068.none()) goto L135065; get(t135068, NM(509), SITE(91688)); }); L135065: t135066; })) ? 0.0 : 0.8) * early2_63293); (t135072 * num(({ const Value t135069[] = {({ const Value t135070[] = {get(self, NM(137), SITE(91689)), Value(91.0), Value(({ double t135071 = (num(s2_63283) / 7000.0); (t135071 + (std::floor((num(t_63284) / 24.0)) * 3.7)); }))}; call(G.noise_261, undefined, t135070, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_259, undefined, t135069, uint32_t(3)); }))); }); (t135075 * (1.0 - num(({ const Value t135073[] = {({ const Value t135074 = get(o_63285, NM(915), SITE(91690)); !t135074.none() ? t135074 : get(o_63285, NM(345), SITE(91691)); }), Value(3.5), Value(6.0)}; call(G.ease_259, undefined, t135073, uint32_t(3)); })))); }); (t135077 * (1.0 - num(({ const Value t135076[] = {get(o_63285, NM(207), SITE(91692)), Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135076, uint32_t(3)); })))); }) : 0.0); set(F7_63286, NM(1184), Value(t135078), SITE(91694)); t135078; });
Value c2_63294 = get(o_63285, NM(207), SITE(91695)); Value w_63295 = get(o_63285, NM(119), SITE(91696));
(void)({ const Value t135082 = ({ const Value t135079[] = {Value(({ double t135081 = ({ double t135080 = ((num(c2_63294) * 1.25) - 0.3); (t135080 + (0.2 * num(n12_63287))); }); (t135081 + (0.5 * num(w_63295))); }))}; call(G.clamp4_256, undefined, t135079, uint32_t(1)); }); set(F7_63286, NM(1289), t135082, SITE(91697)); t135082; });
(void)({ const Value t135087 = ({ const Value t135083[] = {Value(({ double t135086 = (num(c2_63294) * 0.8); (t135086 + ({ double t135085 = (0.25 * num(n22_63288)); (t135085 * num(({ const Value t135084[] = {c2_63294, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t135084, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135083, uint32_t(1)); }); set(F7_63286, NM(1290), t135087, SITE(91698)); t135087; });
(void)({ const Value t135090 = ({ const Value t135088[] = {Value(({ double t135089 = (0.42 + (0.75 * num(n3_63289))); (t135089 * (1.0 - (0.8 * num(w_63295)))); }))}; call(G.clamp4_256, undefined, t135088, uint32_t(1)); }); set(F7_63286, NM(206), t135090, SITE(91699)); t135090; });
(void)({ const Value t135096 = ({ const Value t135091[] = {Value(({ double t135095 = ({ double t135092 = (1.12 - (0.95 * num(c2_63294))); (t135092 - (0.3 * num(w_63295))); }); (t135095 + ({ double t135094 = (0.3 * num(n22_63288)); (t135094 * num(({ const Value t135093[] = {c2_63294, Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t135093, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135091, uint32_t(1)); }); set(F7_63286, NM(494), t135096, SITE(91700)); t135096; });
(void)({ const Value t135102 = ({ const Value t135097[] = {Value(({ double t135101 = ({ double t135098 = (1.05 - (0.8 * num(c2_63294))); (t135098 - (0.35 * num(w_63295))); }); (t135101 + ({ double t135100 = (0.55 * num(n12_63287)); (t135100 * num(({ const Value t135099[] = {c2_63294, Value(0.15), Value(0.5)}; call(G.ease_259, undefined, t135099, uint32_t(3)); }))); })); }))}; call(G.clamp4_256, undefined, t135097, uint32_t(1)); }); set(F7_63286, NM(330), t135102, SITE(91701)); t135102; });
return F7_63286;
}
}
if (equal(name_63282, TX(7084))) {
{
Value q2_63296 = get(self, NM(2955), SITE(91702)); Value w_63297 = get(q2_63296, NM(134), SITE(91703)); double c2_63298 = ({ Value t135104 = get(q2_63296, NM(995), SITE(91704)); double t135105 = (0.92 * num(({ const Value t135103[] = {w_63297, Value(0.0), Value(0.22)}; call(G.ease_259, undefined, t135103, uint32_t(3)); }))); Jmax(Jmax(num(t135104), t135105), (0.5 * num(get(q2_63296, NM(1217), SITE(91705))))); });
(void)({ const double t135106 = c2_63298; set(F7_63286, NM(207), Value(t135106), SITE(91706)); t135106; });
(void)({ const Value t135107 = w_63297; set(F7_63286, NM(134), t135107, SITE(91707)); t135107; });
(void)({ const double t135108 = (0.12 * c2_63298); set(F7_63286, NM(393), Value(t135108), SITE(91708)); t135108; });
(void)({ const Value t135109 = get(o_63285, NM(135), SITE(91709)); set(F7_63286, NM(135), t135109, SITE(91710)); t135109; });
(void)({ const double t135110 = (30.0 * Jpow(num(get(q2_63296, NM(302), SITE(91711))), 1.4)); set(F7_63286, NM(302), Value(t135110), SITE(91712)); t135110; });
(void)({ const double t135113 = ({ double t135112 = (258.0 + (34.0 * num(({ const Value t135111[] = {get(self, NM(137), SITE(91713)), Value(92.0), Value((num(get(self, NM(154), SITE(91714))) / 420.0))}; call(G.noise_261, undefined, t135111, uint32_t(3)); })))); (t135112 * G.RAD5_1695); }); set(F7_63286, NM(145), Value(t135113), SITE(91715)); t135113; });
(void)({ const double t135117 = ({ const double t135116 = ({ const double t135115 = ({ const double t135114 = 0.0; set(F7_63286, NM(1382), Value(t135114), SITE(91716)); t135114; }); set(F7_63286, NM(2961), Value(t135115), SITE(91717)); t135115; }); set(F7_63286, NM(210), Value(t135116), SITE(91718)); t135116; }); set(F7_63286, NM(1291), Value(t135117), SITE(91719)); t135117; });
(void)({ const double t135121 = ({ Value t135120 = ({ const Value t135118[] = {get(F7_63286, NM(302), SITE(91720)), Value(25.0), Value(34.0)}; call(G.ease_259, undefined, t135118, uint32_t(3)); }); (num(t135120) * num(({ const Value t135119[] = {w_63297, Value(0.5), Value(0.9)}; call(G.ease_259, undefined, t135119, uint32_t(3)); }))); }); set(F7_63286, NM(479), Value(t135121), SITE(91721)); t135121; });
(void)({ const Value t135123 = ({ const Value t135122[] = {Value(((num(get(F7_63286, NM(302), SITE(91722))) - 4.0) / 14.0))}; call(G.clamp4_256, undefined, t135122, uint32_t(1)); }); set(F7_63286, NM(1292), t135123, SITE(91723)); t135123; });
(void)({ const Value t135124 = get(q2_63296, NM(1217), SITE(91724)); set(F7_63286, NM(1201), t135124, SITE(91725)); t135124; });
(void)({ const double t135125 = (0.95 * Jpow(num(get(q2_63296, NM(1184), SITE(91726))), 1.7)); set(F7_63286, NM(1184), Value(t135125), SITE(91727)); t135125; });
(void)({ const Value t135127 = ({ const Value t135126[] = {Value((((c2_63298 * 1.25) - 0.3) + (0.5 * num(w_63297))))}; call(G.clamp4_256, undefined, t135126, uint32_t(1)); }); set(F7_63286, NM(1289), t135127, SITE(91728)); t135127; });
(void)({ const Value t135129 = ({ const Value t135128[] = {Value((c2_63298 * 0.8))}; call(G.clamp4_256, undefined, t135128, uint32_t(1)); }); set(F7_63286, NM(1290), t135129, SITE(91729)); t135129; });
(void)({ const Value t135132 = ({ const Value t135130[] = {Value(({ double t135131 = (0.42 + (0.4 * num(n3_63289))); (t135131 * (1.0 - (0.8 * num(w_63297)))); }))}; call(G.clamp4_256, undefined, t135130, uint32_t(1)); }); set(F7_63286, NM(206), t135132, SITE(91730)); t135132; });
(void)({ const Value t135134 = ({ const Value t135133[] = {Value(((1.12 - (0.95 * c2_63298)) - (0.3 * num(w_63297))))}; call(G.clamp4_256, undefined, t135133, uint32_t(1)); }); set(F7_63286, NM(494), t135134, SITE(91731)); t135134; });
(void)({ const Value t135136 = ({ const Value t135135[] = {Value(((1.05 - (0.8 * c2_63298)) - (0.35 * num(w_63297))))}; call(G.clamp4_256, undefined, t135135, uint32_t(1)); }); set(F7_63286, NM(330), t135136, SITE(91732)); t135136; });
return F7_63286;
}
}
Value p_63290 = (equal(name_63282, TX(7086)) ? ({ const Value t135137 = get(self, NM(942), SITE(91733)); truthy(t135137) ? t135137 : get(G.P10_1702, NM(2984), SITE(91734)); }) : element(G.P10_1702, name_63282));
for (Walk t135138(G.KEYS_1705); t135138.next();) { Value k_63299 = t135138.now();
(void)({ const Value t135140 = ({ const Value t135139 = element(p_63290, k_63299); truthy(t135139) ? t135139 : Value(0.0); }); put(F7_63286, k_63299, t135140); t135140; });
}
{
Value l_63300 = (equal(name_63282, TX(7086)) ? null : element(G.LAYERS_1703, name_63282));
if (truthy(l_63300)) {
{
(void)({ const Value t135141 = element(l_63300, 0.0); set(F7_63286, NM(1289), t135141, SITE(91735)); t135141; });
(void)({ const Value t135144 = ({ const Value t135142[] = {Value(({ Value t135143 = element(l_63300, 1.0); (num(t135143) * (1.0 + (0.3 * num(n22_63288)))); }))}; call(G.clamp4_256, undefined, t135142, uint32_t(1)); }); set(F7_63286, NM(1290), t135144, SITE(91736)); t135144; });
(void)({ const Value t135147 = ({ const Value t135145[] = {Value(({ Value t135146 = element(l_63300, 2.0); (num(t135146) * (1.0 + (1.1 * num(n3_63289)))); }))}; call(G.clamp4_256, undefined, t135145, uint32_t(1)); }); set(F7_63286, NM(206), t135147, SITE(91737)); t135147; });
(void)({ const Value t135151 = ({ const Value t135148[] = {({ Value t135150 = element(l_63300, 3.0); add(t135150, Value(({ double t135149 = (0.22 * num(n22_63288)); (t135149 * num(element(l_63300, 1.0))); }))); })}; call(G.clamp4_256, undefined, t135148, uint32_t(1)); }); set(F7_63286, NM(494), t135151, SITE(91738)); t135151; });
(void)({ const Value t135156 = ({ const Value t135152[] = {({ Value t135155 = element(l_63300, 4.0); add(t135155, Value(({ double t135154 = ({ double t135153 = (0.4 * num(n12_63287)); (t135153 * Jmin(1.0, (3.0 * num(element(l_63300, 4.0))))); }); (t135154 * (less(element(l_63300, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp4_256, undefined, t135152, uint32_t(1)); }); set(F7_63286, NM(330), t135156, SITE(91739)); t135156; });
}
} else {
if (equal(({ Value t135158 = ({ Value t135157 = get(F7_63286, NM(1289), SITE(91740)); add(t135157, get(F7_63286, NM(1290), SITE(91741))); }); add(t135158, get(F7_63286, NM(206), SITE(91742))); }), Value(0.0))) {
{
(void)({ const Value t135159 = get(F7_63286, NM(207), SITE(91743)); set(F7_63286, NM(1289), t135159, SITE(91744)); t135159; });
}
}
}
}
(void)({ const Value t135161 = ({ const Value t135160 = get(p_63290, NM(393), SITE(91745)); !t135160.none() ? t135160 : Value((0.12 * num(get(F7_63286, NM(207), SITE(91746))))); }); set(F7_63286, NM(393), t135161, SITE(91747)); t135161; });
Value T5_63291 = (equal(name_63282, TX(7086)) ? ({ Value t135164 = get(p_63290, NM(135), SITE(91748)); add(t135164, Value((0.0065 * ({ Value t135163 = ({ const Value t135162 = get(p_63290, NM(1293), SITE(91749)); !t135162.none() ? t135162 : Value(500.0); }); (num(t135163) - num(get(o_63285, NM(42), SITE(91750)))); })))); }) : get(o_63285, NM(135), SITE(91751)));
if ((!equal(name_63282, TX(7086)) && ({ Value t135165 = get(self, NM(2962), SITE(91752)); !equal(t135165, Value(G.RANDOM_1698)); }))) {
{
if ((({ Value t135166 = get(p_63290, NM(89), SITE(91753)); !equal(t135166, ({ 0.0; undefined; })); }) && ({ Value t135167 = T5_63291; less(t135167, get(p_63290, NM(89), SITE(91754)), 1); }))) {
(void)(T5_63291 = Value(({ Value t135169 = get(p_63290, NM(89), SITE(91755)); Jmax(num(t135169), ({ Value t135168 = T5_63291; (num(t135168) - num(get(p_63290, NM(1057), SITE(91756)))); })); })));
}
if ((({ Value t135170 = get(p_63290, NM(88), SITE(91757)); !equal(t135170, ({ 0.0; undefined; })); }) && ({ Value t135171 = T5_63291; less(t135171, get(p_63290, NM(88), SITE(91758)), 0); }))) {
(void)(T5_63291 = Value(({ Value t135173 = get(p_63290, NM(88), SITE(91759)); Jmin(num(t135173), num(({ Value t135172 = T5_63291; add(t135172, get(p_63290, NM(802), SITE(91760))); }))); })));
}
if ((({ Value t135174 = get(p_63290, NM(2760), SITE(91761)); !equal(t135174, ({ 0.0; undefined; })); }) && ({ Value t135175 = T5_63291; less(t135175, get(p_63290, NM(2760), SITE(91762)), 0); }))) {
(void)(T5_63291 = Value(({ Value t135176 = get(p_63290, NM(2760), SITE(91763)); Jmin(num(t135176), num(add(T5_63291, Value(10.0)))); })));
}
}
} else {
if (({ Value t135177 = get(self, NM(2962), SITE(91764)); equal(t135177, Value(G.RANDOM_1698)); })) {
{
Value H6_63301 = get(self, NM(2969), SITE(91765)); Value a2_63302 = ({ const Value t135178[] = {get(self, NM(137), SITE(91766)), Value(131.0), Value((num(H6_63301) / 1.7))}; call(G.noise_261, undefined, t135178, uint32_t(3)); }); Value b_63303 = ({ const Value t135179[] = {get(self, NM(137), SITE(91767)), Value(132.0), Value((num(H6_63301) / 2.6))}; call(G.noise_261, undefined, t135179, uint32_t(3)); });
(void)({ const Value t135180 = F7_63286; const Value t135182 = get(t135180, NM(134), SITE(91768)); const double t135183 = (num(t135182) * (0.82 + (0.4 * num(a2_63302)))); set(t135180, NM(134), Value(t135183), SITE(91769)); t135183; });
(void)({ const Value t135187 = ({ const Value t135184[] = {({ Value t135186 = get(F7_63286, NM(207), SITE(91770)); add(t135186, Value(({ double t135185 = (0.16 * num(b_63303)); (t135185 * Jmin(1.0, (4.0 * num(get(F7_63286, NM(207), SITE(91771)))))); }))); })}; call(G.clamp4_256, undefined, t135184, uint32_t(1)); }); set(F7_63286, NM(207), t135187, SITE(91772)); t135187; });
(void)({ const Value t135191 = ({ const Value t135188[] = {({ Value t135190 = get(F7_63286, NM(1289), SITE(91773)); add(t135190, Value(({ double t135189 = (0.16 * num(b_63303)); (t135189 * Jmin(1.0, (4.0 * num(get(F7_63286, NM(1289), SITE(91774)))))); }))); })}; call(G.clamp4_256, undefined, t135188, uint32_t(1)); }); set(F7_63286, NM(1289), t135191, SITE(91775)); t135191; });
(void)({ const Value t135192 = F7_63286; const Value t135194 = get(t135192, NM(302), SITE(91776)); const double t135195 = (num(t135194) * (1.0 + (0.35 * num(a2_63302)))); set(t135192, NM(302), Value(t135195), SITE(91777)); t135195; });
if (truthy(get(p_63290, NM(88), SITE(91778)))) {
(void)(T5_63291 = add(T5_63291, Value(4.0)));
}
(void)(T5_63291 = Value(({ Value t135197 = T5_63291; (num(t135197) - (1.5 * num(({ const Value t135196[] = {get(F7_63286, NM(134), SITE(91779)), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t135196, uint32_t(3)); })))); })));
}
}
}
(void)({ const Value t135198 = T5_63291; set(F7_63286, NM(135), t135198, SITE(91780)); t135198; });
(void)({ const Value t135202 = ({ const Value t135201 = get(p_63290, NM(145), SITE(91781)); !t135201.none() ? t135201 : Value(({ double t135200 = (258.0 + (34.0 * num(({ const Value t135199[] = {get(self, NM(137), SITE(91782)), Value(92.0), Value((num(get(self, NM(154), SITE(91783))) / 420.0))}; call(G.noise_261, undefined, t135199, uint32_t(3)); })))); (t135200 * G.RAD5_1695); })); }); set(F7_63286, NM(145), t135202, SITE(91784)); t135202; });
if (truthy(get(p_63290, NM(1648), SITE(91785)))) {
{
Value q2_63304 = ({ const Value t135203[] = {Value(({ double t135207 = (num(({ const Value t135204[] = {get(self, NM(137), SITE(91786)), Value(93.0), Value(({ Value t135205 = add(s2_63283, Value((num(get(self, NM(154), SITE(91787))) * 9.0))); (num(t135205) / num(get(p_63290, NM(1648), SITE(91788)))); }))}; call(G.noise_261, undefined, t135204, uint32_t(3)); })) * 0.8); (t135207 + (num(({ const Value t135206[] = {get(self, NM(137), SITE(91789)), Value(94.0), Value((num(s2_63283) / (num(get(p_63290, NM(1648), SITE(91790))) * 0.3)))}; call(G.noise_261, undefined, t135206, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_259, undefined, t135203, uint32_t(3)); });
(void)({ const Value t135208 = F7_63286; const Value t135210 = get(t135208, NM(134), SITE(91791)); const double t135211 = (num(t135210) * (0.12 + (0.88 * num(q2_63304)))); set(t135208, NM(134), Value(t135211), SITE(91792)); t135211; });
(void)({ const Value t135212 = F7_63286; const Value t135214 = get(t135212, NM(1291), SITE(91793)); const double t135215 = (num(t135214) * num((less(q2_63304, Value(0.6), 1) ? Value(1.0) : ({ const Value t135216[] = {q2_63304, Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t135216, uint32_t(3)); })))); set(t135212, NM(1291), Value(t135215), SITE(91794)); t135215; });
}
}
if (truthy(get(F7_63286, NM(1184), SITE(91795)))) {
(void)({ const Value t135217 = F7_63286; const Value t135219 = get(t135217, NM(1184), SITE(91796)); const double t135220 = (num(t135219) * num(({ const Value t135221[] = {Value(({ double t135224 = (0.78 + (0.34 * num(({ const Value t135222[] = {get(self, NM(137), SITE(91797)), Value(95.0), Value((num(s2_63283) / 900.0))}; call(G.noise_261, undefined, t135222, uint32_t(3)); })))); (t135224 + (0.3 * num(({ const Value t135223[] = {get(self, NM(137), SITE(91798)), Value(96.0), Value((num(s2_63283) / 260.0))}; call(G.noise_261, undefined, t135223, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t135221, uint32_t(1)); }))); set(t135217, NM(1184), Value(t135220), SITE(91799)); t135220; });
}
if (equal(name_63282, TX(7092))) {
{
Value e_63305 = get(self, NM(954), SITE(91800));
(void)({ const Value t135225 = F7_63286; const Value t135227 = get(t135225, NM(302), SITE(91801)); const double t135228 = (num(t135227) * num(({ const Value t135229[] = {Value(1.0), Value(0.07), e_63305}; call(G.mix3_257, undefined, t135229, uint32_t(3)); }))); set(t135225, NM(302), Value(t135228), SITE(91802)); t135228; });
(void)({ const Value t135230 = F7_63286; const Value t135232 = get(t135230, NM(134), SITE(91803)); const double t135233 = (num(t135232) * (1.0 - num(e_63305))); set(t135230, NM(134), Value(t135233), SITE(91804)); t135233; });
(void)({ const Value t135235 = ({ const Value t135234[] = {Value(1.0), Value(0.32), e_63305}; call(G.mix3_257, undefined, t135234, uint32_t(3)); }); set(F7_63286, NM(207), t135235, SITE(91805)); t135235; });
(void)({ const Value t135237 = ({ const Value t135236[] = {get(F7_63286, NM(1289), SITE(91806)), Value(0.2), e_63305}; call(G.mix3_257, undefined, t135236, uint32_t(3)); }); set(F7_63286, NM(1289), t135237, SITE(91807)); t135237; });
(void)({ const Value t135239 = ({ const Value t135238[] = {get(F7_63286, NM(1290), SITE(91808)), Value(0.2), e_63305}; call(G.mix3_257, undefined, t135238, uint32_t(3)); }); set(F7_63286, NM(1290), t135239, SITE(91809)); t135239; });
(void)({ const Value t135241 = ({ const Value t135240[] = {get(F7_63286, NM(206), SITE(91810)), Value(0.5), e_63305}; call(G.mix3_257, undefined, t135240, uint32_t(3)); }); set(F7_63286, NM(206), t135241, SITE(91811)); t135241; });
(void)({ const Value t135243 = ({ const Value t135242[] = {get(F7_63286, NM(494), SITE(91812)), Value(0.8), e_63305}; call(G.mix3_257, undefined, t135242, uint32_t(3)); }); set(F7_63286, NM(494), t135243, SITE(91813)); t135243; });
(void)({ const Value t135245 = ({ const Value t135244[] = {get(F7_63286, NM(330), SITE(91814)), Value(0.1), e_63305}; call(G.mix3_257, undefined, t135244, uint32_t(3)); }); set(F7_63286, NM(330), t135245, SITE(91815)); t135245; });
(void)({ const Value t135246 = F7_63286; const Value t135248 = get(t135246, NM(1292), SITE(91816)); const double t135249 = (num(t135248) * (1.0 - num(e_63305))); set(t135246, NM(1292), Value(t135249), SITE(91817)); t135249; });
if (({ Value t135250 = get(self, NM(1173), SITE(91818)); less(t135250, Value((G.EYE3_1724 + 100.0)), 1); })) {
(void)({ const Value t135251 = F7_63286; const Value t135253 = get(t135251, NM(145), SITE(91819)); const Value t135254 = add(t135253, Value(M_PI)); set(t135251, NM(145), t135254, SITE(91820)); t135254; });
}
}
}
return F7_63286;
}
// garment 52415
Value w10086(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63588 = c[0]; Value P15_63589 = c[1]; Value k_63590 = c[2]; Value t136165 = c[3]; if (t136165.undef()) t136165 = Value(0.0); Value f3_63591 = t136165; Value t136166 = c[4]; if (t136166.undef()) t136166 = Value(0.0); Value g_63592 = t136166; 
(void)({ const Value t136168 = ({ const Value t136167[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_63590)}; call(P15_63589, undefined, t136167, uint32_t(1)); }); set(c2_63588, NM(27), t136168, SITE(92633)); t136168; });
(void)({ const Value t136169 = c2_63588; invoke(t136169, NM(180), SITE(92634), nullptr, uint32_t(0)); });
if ((equal(k_63590, Value(0.0)) || equal(k_63590, Value(4.0)))) {
{
double W9_63593 = (truthy(k_63590) ? 0.35 : 0.8); double H6_63594 = (truthy(k_63590) ? 0.9 : 1.3);
(void)({ const Value t136170 = c2_63588; ({ const Value t136171[] = {Value((-W9_63593)), Value(0.0)}; invoke(t136170, NM(187), SITE(92635), t136171, uint32_t(2)); }); });
(void)({ const Value t136172 = c2_63588; ({ const Value t136173[] = {Value(0.0), Value((0.06 * num(g_63592))), Value(W9_63593), Value(0.0)}; invoke(t136172, NM(243), SITE(92636), t136173, uint32_t(4)); }); });
(void)({ const Value t136174 = c2_63588; ({ const Value t136175[] = {Value((W9_63593 + (0.25 * num(f3_63591)))), Value(((-H6_63594) * 0.5)), Value((W9_63593 + (0.3 * num(g_63592)))), Value((-H6_63594))}; invoke(t136174, NM(243), SITE(92637), t136175, uint32_t(4)); }); });
(void)({ const Value t136176 = c2_63588; ({ const Value t136177[] = {Value(0.0), Value(((-H6_63594) + (0.2 * num(f3_63591)))), Value(((-W9_63593) + (0.3 * num(g_63592)))), Value(((-H6_63594) + (0.1 * num(f3_63591))))}; invoke(t136176, NM(243), SITE(92638), t136177, uint32_t(4)); }); });
(void)({ const Value t136178 = c2_63588; ({ const Value t136179[] = {Value(((-W9_63593) + (0.25 * num(f3_63591)))), Value(((-H6_63594) * 0.5)), Value((-W9_63593)), Value(0.0)}; invoke(t136178, NM(243), SITE(92639), t136179, uint32_t(4)); }); });
}
} else {
if (equal(k_63590, Value(1.0))) {
{
(void)({ const Value t136180 = c2_63588; ({ const Value t136181[] = {Value((-0.24)), Value(0.0)}; invoke(t136180, NM(187), SITE(92640), t136181, uint32_t(2)); }); });
(void)({ const Value t136182 = c2_63588; ({ const Value t136183[] = {Value(0.24), Value(0.0)}; invoke(t136182, NM(186), SITE(92641), t136183, uint32_t(2)); }); });
(void)({ const Value t136184 = c2_63588; ({ const Value t136185[] = {Value((0.62 + (0.1 * num(g_63592)))), Value(((-0.3) + (0.25 * num(f3_63591))))}; invoke(t136184, NM(186), SITE(92642), t136185, uint32_t(2)); }); });
(void)({ const Value t136186 = c2_63588; ({ const Value t136187[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_63591))))}; invoke(t136186, NM(186), SITE(92643), t136187, uint32_t(2)); }); });
(void)({ const Value t136188 = c2_63588; ({ const Value t136189[] = {Value(0.26), Value((-0.24))}; invoke(t136188, NM(186), SITE(92644), t136189, uint32_t(2)); }); });
(void)({ const Value t136190 = c2_63588; ({ const Value t136191[] = {Value((0.3 + (0.1 * num(f3_63591)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_63591)))), Value((-0.78))}; invoke(t136190, NM(243), SITE(92645), t136191, uint32_t(4)); }); });
(void)({ const Value t136192 = c2_63588; ({ const Value t136193[] = {Value(((-0.24) + (0.2 * num(f3_63591)))), Value((-0.76))}; invoke(t136192, NM(186), SITE(92646), t136193, uint32_t(2)); }); });
(void)({ const Value t136194 = c2_63588; ({ const Value t136195[] = {Value(((-0.28) + (0.1 * num(f3_63591)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t136194, NM(243), SITE(92647), t136195, uint32_t(4)); }); });
(void)({ const Value t136196 = c2_63588; ({ const Value t136197[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_63591))))}; invoke(t136196, NM(186), SITE(92648), t136197, uint32_t(2)); }); });
(void)({ const Value t136198 = c2_63588; ({ const Value t136199[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_63591))))}; invoke(t136198, NM(186), SITE(92649), t136199, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t136200 = c2_63588; ({ const Value t136201[] = {Value((-0.22)), Value(0.0)}; invoke(t136200, NM(187), SITE(92650), t136201, uint32_t(2)); }); });
(void)({ const Value t136202 = c2_63588; ({ const Value t136203[] = {Value(0.22), Value(0.0)}; invoke(t136202, NM(186), SITE(92651), t136203, uint32_t(2)); }); });
(void)({ const Value t136204 = c2_63588; ({ const Value t136205[] = {Value((0.3 + (0.15 * num(f3_63591)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_63591)))), Value((-1.02))}; invoke(t136204, NM(243), SITE(92652), t136205, uint32_t(4)); }); });
(void)({ const Value t136206 = c2_63588; ({ const Value t136207[] = {Value((0.07 + (0.35 * num(f3_63591)))), Value((-1.02))}; invoke(t136206, NM(186), SITE(92653), t136207, uint32_t(2)); }); });
(void)({ const Value t136208 = c2_63588; ({ const Value t136209[] = {Value(0.0), Value((-0.34))}; invoke(t136208, NM(186), SITE(92654), t136209, uint32_t(2)); }); });
(void)({ const Value t136210 = c2_63588; ({ const Value t136211[] = {Value(((-0.09) + (0.35 * num(g_63592)))), Value((-1.0))}; invoke(t136210, NM(186), SITE(92655), t136211, uint32_t(2)); }); });
(void)({ const Value t136212 = c2_63588; ({ const Value t136213[] = {Value(((-0.26) + (0.35 * num(g_63592)))), Value((-0.98))}; invoke(t136212, NM(186), SITE(92656), t136213, uint32_t(2)); }); });
(void)({ const Value t136214 = c2_63588; ({ const Value t136215[] = {Value(((-0.26) + (0.1 * num(g_63592)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t136214, NM(243), SITE(92657), t136215, uint32_t(4)); }); });
}
}
}
(void)({ const Value t136216 = c2_63588; invoke(t136216, NM(185), SITE(92658), nullptr, uint32_t(0)); });
(void)({ const Value t136217 = c2_63588; invoke(t136217, NM(182), SITE(92659), nullptr, uint32_t(0)); });
(void)({ const Value t136218 = c2_63588; invoke(t136218, NM(184), SITE(92660), nullptr, uint32_t(0)); });
return undefined;
}
// pieces 52941
Value w10121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63758 = c[0]; Value A3_63759 = c[1]; 
Value out10_63760 = Value(array()); const Value t136950 = K_63758; needObject(t136950); Value here3_63761 = get(t136950, NM(151), SITE(93173)); Value world_63762 = get(t136950, NM(150), SITE(93174)); Value time_63763 = get(t136950, NM(154), SITE(93175));
if (truthy(get(here3_63761, NM(482), SITE(93176)))) {
return out10_63760;
}
for (Walk t136951(get(self, NM(204), SITE(93177))); t136951.next();) { Value e_63764 = t136951.now();
if (less(get(e_63764, NM(139), SITE(93178)), Value(45.0), 0)) {
(void)({ const Value t136952 = out10_63760; ({ const Value t136953[] = {listed({get(e_63764, NM(139), SITE(93179)), Value(function(w10122, "", 0, {K_63758, e_63764, self}, 2))})}; invoke(t136952, NM(2), SITE(93180), t136953, uint32_t(1)); }); });
}
}
for (Walk t136954(get(A3_63759, NM(1121), SITE(93181))); t136954.next();) { Value o_63765 = t136954.now();
if (!truthy(get(o_63765, NM(706), SITE(93182)))) {
{
Value z_63766 = ({ const Value t136955 = A3_63759; ({ const Value t136956[] = {o_63765}; invoke(t136955, NM(1440), SITE(93183), t136956, uint32_t(1)); }); });
(void)({ const Value t136957 = out10_63760; ({ const Value t136958[] = {listed({Value((num(z_63766) - 0.015)), Value(function(w10123, "", 0, {K_63758, o_63765, z_63766, self}, 2))})}; invoke(t136957, NM(2), SITE(93184), t136958, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136959 = self; ({ const Value t136960[] = {K_63758, out10_63760}; invoke(t136959, NM(3007), SITE(93185), t136960, uint32_t(2)); }); });
(void)({ const Value t136961 = self; ({ const Value t136962[] = {K_63758, out10_63760}; invoke(t136961, NM(3008), SITE(93186), t136962, uint32_t(2)); }); });
return out10_63760;
}
// vice 54647
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value p_65040 = c[0]; 
(void)({ const Value t139376 = p_65040; ({ const Value t139377[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5669)}; invoke(t139376, NM(158), SITE(95150), t139377, uint32_t(5)); }); });
(void)({ const Value t139378 = p_65040; ({ const Value t139379[] = {TX(7167), TX(1717)}; invoke(t139378, NM(248), SITE(95151), t139379, uint32_t(2)); }); });
(void)({ const Value t139380 = p_65040; ({ const Value t139381[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(1717)}; invoke(t139380, NM(158), SITE(95152), t139381, uint32_t(5)); }); });
(void)({ const Value t139382 = p_65040; ({ const Value t139383[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL3_1765, Value(0.02)}; invoke(t139382, NM(285), SITE(95153), t139383, uint32_t(3)); }); });
(void)({ const Value t139384 = p_65040; ({ const Value t139385[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL3_1765, Value(0.012)}; invoke(t139384, NM(204), SITE(95154), t139385, uint32_t(3)); }); });
(void)({ const Value t139386 = p_65040; ({ const Value t139387[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1765}; invoke(t139386, NM(158), SITE(95155), t139387, uint32_t(5)); }); });
(void)({ const Value t139388 = p_65040; ({ const Value t139389[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL3_1765}; invoke(t139388, NM(158), SITE(95156), t139389, uint32_t(5)); }); });
return undefined;
}
// dog 54886
Value w10295(const Call& c) { (void)c;     Value p_65147 = c[0]; Value t139777 = c[1]; if (t139777.undef()) t139777 = Value(object()); Value s2_65148 = t139777; 
Value f3_65149 = TX(7246); Value d_65150 = TX(7247); Value w_65151 = TX(7248); Value t_65152 = ({ const Value t139778 = get(s2_65148, NM(153), SITE(95365)); truthy(t139778) ? t139778 : Value(0.0); }); double br_65153 = (std::sin((num(t_65152) * 2.1)) * 0.008); double tail3_65154 = (truthy(get(s2_65148, NM(909), SITE(95367))) ? ({ double t139779 = (std::sin((num(t_65152) * 15.0)) * 0.12); (t139779 * num(get(s2_65148, NM(909), SITE(95366)))); }) : 0.0);
if ((equal(get(s2_65148, NM(1777), SITE(95368)), TX(71)) || equal(get(s2_65148, NM(1777), SITE(95369)), TX(1197)))) {
{
if (equal(get(s2_65148, NM(1777), SITE(95370)), TX(1197))) {
{
(void)({ const Value t139780 = p_65147; ({ const Value t139781[] = {glue({TX(7249), Value((0.04 + tail3_65154)), TX(7250), Value((0.1 + tail3_65154))}), Value(0.0), f3_65149, Value(0.035)}; invoke(t139780, NM(248), SITE(95371), t139781, uint32_t(4)); }); });
(void)({ const Value t139782 = p_65147; ({ const Value t139783[] = {TX(7251), f3_65149}; invoke(t139782, NM(248), SITE(95372), t139783, uint32_t(2)); }); });
(void)({ const Value t139784 = p_65147; ({ const Value t139785[] = {TX(7252), w_65151, Value(0.0)}; invoke(t139784, NM(248), SITE(95373), t139785, uint32_t(3)); }); });
(void)({ const Value t139786 = p_65147; ({ const Value t139787[] = {Value(0.12), Value(0.55), Value(function(w10296, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((truthy(get(s2_65148, NM(664), SITE(95374))) ? 0.35 : 0.0))}; invoke(t139786, NM(458), SITE(95375), t139787, uint32_t(4)); }); });
return undefined;
}
}
Value a2_65155 = ({ const Value t139788 = get(s2_65148, NM(142), SITE(95376)); truthy(t139788) ? t139788 : Value(0.0); });
for (Walk t139789(listed({listed({Value((-0.24)), Value(0.4), d_65150}), listed({Value(0.17), Value(1.9), d_65150}), listed({Value((-0.19)), Value(3.5), f3_65149}), listed({Value(0.22), Value(5.0), f3_65149})})); t139789.next();) { const Value t139790 = listOf(t139789.now()); Value x_65157 = element(t139790, 0.0); Value q2_65158 = element(t139790, 1.0); Value c2_65159 = element(t139790, 2.0);
{
double S37_65160 = (std::sin(num(add(a2_65155, q2_65158))) * 0.1);
(void)({ const Value t139791 = p_65147; ({ const Value t139792[] = {listed({listed({x_65157, Value(0.28)}), listed({Value((num(add(x_65157, Value((S37_65160 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_65157, Value(S37_65160)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_65155, q2_65158)))) * 0.04)))})}), c2_65159, Value(0.045)}; invoke(t139791, NM(285), SITE(95377), t139792, uint32_t(3)); }); });
}
}
(void)({ const Value t139793 = p_65147; ({ const Value t139794[] = {glue({TX(7253), Value((0.46 + tail3_65154)), TX(7254), Value((0.55 + tail3_65154))}), Value(0.0), f3_65149, Value(0.035)}; invoke(t139793, NM(248), SITE(95378), t139794, uint32_t(4)); }); });
(void)({ const Value t139795 = p_65147; ({ const Value t139796[] = {TX(7255), f3_65149}; invoke(t139795, NM(248), SITE(95379), t139796, uint32_t(2)); }); });
(void)({ const Value t139797 = p_65147; ({ const Value t139798[] = {TX(7256), w_65151, Value(0.0)}; invoke(t139797, NM(248), SITE(95380), t139798, uint32_t(3)); }); });
(void)({ const Value t139799 = p_65147; ({ const Value t139800[] = {Value(0.33), Value(0.47), Value(function(w10297, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((truthy(get(s2_65148, NM(479), SITE(95381))) ? (-0.6) : 0.0))}; invoke(t139799, NM(458), SITE(95382), t139800, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t139801 = p_65147; ({ const Value t139802[] = {glue({TX(7257), Value((0.04 + (tail3_65154 * 0.6))), TX(7258), Value((0.1 + tail3_65154))}), Value(0.0), f3_65149, Value(0.04)}; invoke(t139801, NM(248), SITE(95383), t139802, uint32_t(4)); }); });
(void)({ const Value t139803 = p_65147; ({ const Value t139804[] = {glue({TX(7259), Value((0.2 + br_65153)), TX(1733), Value((0.24 + br_65153)), TX(7260), Value((0.25 + br_65153)), TX(7261)}), f3_65149}; invoke(t139803, NM(248), SITE(95384), t139804, uint32_t(2)); }); });
(void)({ const Value t139805 = p_65147; ({ const Value t139806[] = {glue({TX(7262)}), f3_65149}; invoke(t139805, NM(248), SITE(95385), t139806, uint32_t(2)); }); });
(void)({ const Value t139807 = p_65147; ({ const Value t139808[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_65151, Value(0.045)}; invoke(t139807, NM(285), SITE(95386), t139808, uint32_t(3)); }); });
if (equal(get(s2_65148, NM(1777), SITE(95387)), TX(361))) {
(void)({ const Value t139809 = p_65147; ({ const Value t139810[] = {Value(0.55), Value(0.25), Value(function(w10298, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2))}; invoke(t139809, NM(458), SITE(95388), t139810, uint32_t(3)); }); });
} else {
(void)({ const Value t139811 = p_65147; ({ const Value t139812[] = {Value(0.56), Value(0.1), Value(function(w10299, "", 1, {s2_65148, f3_65149, d_65150, w_65151}, 2)), Value((-0.12))}; invoke(t139811, NM(458), SITE(95389), t139812, uint32_t(4)); }); });
}
return undefined;
}
// at15 55370
Value f10370(double y_65358, Value x_65353, Value push_65354, double y12_65356, Value near13_65355) { Globals& G = *now_; 
return ({ Value t140271 = add(x_65353, Value((num(push_65354) * Jpow(std::sin((M_PI * num(({ const Value t140270[] = {Value((y_65358 / y12_65356))}; call(G.clamp9_1827, undefined, t140270, uint32_t(1)); })))), 0.7)))); add(t140271, Value((truthy(near13_65355) ? (-0.05) : 0.12))); });
}
// roll 55865
Value w10387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_65385 = c[0]; Value kind3_65386 = c[1]; Value X_65387 = c[2]; Value z_65388 = c[3]; Value v_65389 = c[4]; Value ds_65390 = c[5]; Value much2_65391 = c[6]; Value col_65392 = c[7]; Value dir_65393 = c[8]; 
Value rnd5_65394 = get(self, NM(1305), SITE(95668)); Value H6_65395 = element(G.HOW4_1873, kind3_65386); double a2_65396 = std::fabs(num(v_65389)); double q2_65397 = (num(({ const Value t140319[] = {Value(((a2_65396 - 3.0) / 16.0))}; call(G.clamp10_1869, undefined, t140319, uint32_t(1)); })) * num(much2_65391)); Value e_65398 = ({ const Value t140322 = ({ const Value t140320 = get(self, NM(2820), SITE(95669)); ({ const Value t140321[] = {who3_65385}; invoke(t140320, NM(197), SITE(95670), t140321, uint32_t(1)); }); }); truthy(t140322) ? t140322 : listed({call(rnd5_65394, undefined, nullptr, uint32_t(0)), call(rnd5_65394, undefined, nullptr, uint32_t(0))}); });
if ((q2_65397 <= 0.0)) {
return undefined;
}
(void)({ const Value t140323 = e_65398; const Value t140324 = Value(0.0); const Value t140325 = element(t140323, t140324); const Value t140326 = add(t140325, Value(((num(get(H6_65395, NM(821), SITE(95671))) * num(ds_65390)) * q2_65397))); put(t140323, t140324, t140326); t140326; });
(void)({ const Value t140327 = e_65398; const Value t140328 = Value(1.0); const Value t140329 = element(t140327, t140328); const Value t140330 = add(t140329, Value(((num(get(H6_65395, NM(3031), SITE(95672))) * num(ds_65390)) * q2_65397))); put(t140327, t140328, t140330); t140330; });
(void)({ const Value t140331 = get(self, NM(2820), SITE(95673)); ({ const Value t140332[] = {who3_65385, e_65398}; invoke(t140331, NM(200), SITE(95674), t140332, uint32_t(2)); }); });
if (less(get(get(self, NM(2820), SITE(95675)), NM(198), SITE(95676)), Value(80.0), 1)) {
(void)({ const Value t140333 = get(self, NM(2820), SITE(95677)); invoke(t140333, NM(199), SITE(95678), nullptr, uint32_t(0)); });
}
Value put7_65399 = Value(function(w10388, "put7", 2, {rnd5_65394, ds_65390, kind3_65386, Value(a2_65396), H6_65395, X_65387, dir_65393, z_65388, v_65389, col_65392, self}, 2));
for (Walk t140334(listed({Value(0.0), Value(1.0)})); t140334.next();) { Value i_65407 = t140334.now();
{
double n3_65408 = 0.0;
while (less(element(e_65398, i_65407), Value(0.0), 1)) {
{
(void)({ const Value t140335 = e_65398; const Value t140336 = i_65407; const Value t140337 = element(t140335, t140336); const double t140338 = (num(t140337) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_65394, undefined, nullptr, uint32_t(0))))))))); put(t140335, t140336, Value(t140338)); t140338; });
(n3_65408 = (n3_65408 + 1.0));
}
}
if (truthy(n3_65408)) {
(void)({ const Value t140339[] = {Value(equal(i_65407, Value(1.0))), Value(Jmin(n3_65408, 9.0))}; call(put7_65399, undefined, t140339, uint32_t(2)); });
}
}
}
return undefined;
}
// begin 57315
Value w10462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_65786 = c[0]; Value sig_65787 = c[1]; 
if (!equal(d_65786, get(self, NM(248), SITE(96124)))) {
(void)({ const Value t141030 = self; invoke(t141030, NM(199), SITE(96125), nullptr, uint32_t(0)); });
}
(void)({ const Value t141031 = d_65786; set(self, NM(248), t141031, SITE(96126)); t141031; });
(void)({ const Value t141032 = sig_65787; set(self, NM(2547), t141032, SITE(96127)); t141032; });
({ const Value t141033 = self; const Value t141035 = get(t141033, NM(146), SITE(96128)); const double t141036 = (num(t141035) + 1.0); set(t141033, NM(146), Value(t141036), SITE(96129)); t141036; });
(void)({ const double t141037 = 320000.0; set(self, NM(12), Value(t141037), SITE(96130)); t141037; });
(void)({ const double t141039 = ({ const double t141038 = 0.0; set(self, NM(355), Value(t141038), SITE(96131)); t141038; }); set(self, NM(67), Value(t141039), SITE(96132)); t141039; });
if ((Jmod(num(get(self, NM(146), SITE(96133))), 40.0) == 0.0)) {
{
for (Walk t141040(get(self, NM(265), SITE(96134))); t141040.next();) { const Value t141041 = listOf(t141040.now()); Value k_65788 = element(t141041, 0.0); Value e_65789 = element(t141041, 1.0);
if (({ double t141044 = ({ Value t141042 = get(self, NM(146), SITE(96135)); (num(t141042) - num(get(e_65789, NM(2956), SITE(96136)))); }); (t141044 > (({ Value t141043 = get(self, NM(3035), SITE(96137)); less(t141043, Value((G.MOST9_1953 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t141045 = self; ({ const Value t141046[] = {k_65788, e_65789}; invoke(t141045, NM(1057), SITE(96138), t141046, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2125), SITE(96139)), NM(198), SITE(96140)), Value(4000.0), 1)) {
(void)({ const Value t141047 = get(self, NM(2125), SITE(96141)); invoke(t141047, NM(199), SITE(96142), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// cactus 58072
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66166 = c[0]; 
double a2_66167 = (0.3 + (0.2 * num(({ const Value t141845[] = {s2_66166, Value(1.0)}; call(G.hash_260, undefined, t141845, uint32_t(2)); })))); double b_66168 = (0.4 + (0.2 * num(({ const Value t141846[] = {s2_66166, Value(2.0)}; call(G.hash_260, undefined, t141846, uint32_t(2)); })))); double w_66169 = 0.045;
return listed({listed({Value((-w_66169)), Value(0.0)}), listed({Value((-w_66169)), Value(a2_66167)}), listed({Value((-0.2)), Value(a2_66167)}), listed({Value((-0.2)), Value((a2_66167 + 0.3))}), listed({Value((-0.13)), Value((a2_66167 + 0.3))}), listed({Value((-0.13)), Value((a2_66167 + 0.08))}), listed({Value((-w_66169)), Value((a2_66167 + 0.08))}), listed({Value((-w_66169)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_66169), Value(0.97)}), listed({Value(w_66169), Value((b_66168 + 0.08))}), listed({Value(0.14), Value((b_66168 + 0.08))}), listed({Value(0.14), Value((b_66168 + 0.24))}), listed({Value(0.21), Value((b_66168 + 0.24))}), listed({Value(0.21), Value(b_66168)}), listed({Value(w_66169), Value(b_66168)}), listed({Value(w_66169), Value(0.0)})});
}
// function 58184
Value w10533(const Call& c) { (void)c;   Box* l_66262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_66264 = c[0]; Value z_66265 = c[1]; 
return ({ const Value t142040 = get(get(l_66262->v, NM(748), SITE(96767)), NM(1370), SITE(96768)); ({ const Value t142041[] = {g_66264, z_66265}; invoke(t142040, NM(1454), SITE(96769), t142041, uint32_t(2)); }); });
}
// oldfort 63350
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_66613 = c[0]; Value i_66614 = c[1]; Value T5_66615 = c[2]; 
Value P15_66616 = f139(K_66613, T5_66615, made(SHAPE(1332), {({ const Value t142920 = K_66613; ({ const Value t142921[] = {Value(0.7), get(T5_66615, NM(265), SITE(97270))}; invoke(t142920, NM(34), SITE(97271), t142921, uint32_t(2)); }); }), Value((less(({ const Value t142922 = T5_66615; ({ const Value t142923[] = {Value(1.0)}; invoke(t142922, NM(158), SITE(97272), t142923, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_66617 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t142924 = P15_66616; ({ const Value t142925[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_66617}; invoke(t142924, NM(275), SITE(97273), t142925, uint32_t(2)); }); });
if (less(get(K_66613, NM(358), SITE(97274)), Value(0.3), 1)) {
(void)({ const Value t142926[] = {K_66613, P15_66616, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10581, "", 1, {T5_66615}, 2))}; call(G.cap_691, undefined, t142926, uint32_t(4)); });
}
(void)({ const Value t142927 = P15_66616; ({ const Value t142928[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_66614, NM(137), SITE(97275)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t142927, NM(284), SITE(97276), t142928, uint32_t(10)); }); });
for (Walk t142929(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t142929.next();) { Value a2_66619 = t142929.now();
(void)({ const Value t142930 = P15_66616; ({ const Value t142931[] = {listed({listed({Value((num(a2_66619) - 4.0)), Value(11.0)}), listed({Value((num(a2_66619) - 3.0)), Value(14.0)}), listed({a2_66619, Value(15.0)}), listed({add(a2_66619, Value(3.0)), Value(14.0)}), listed({add(a2_66619, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t142930, NM(275), SITE(97277), t142931, uint32_t(2)); }); });
}
(void)({ const Value t142932 = P15_66616; ({ const Value t142933[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_66616, NM(269), SITE(97278)), Value(0.8)}; invoke(t142932, NM(276), SITE(97279), t142933, uint32_t(3)); }); });
(void)({ const Value t142934 = P15_66616; ({ const Value t142935[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t142934, NM(276), SITE(97280), t142935, uint32_t(3)); }); });
return undefined;
}
// vintage 64971
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_67513 = c[0]; Value q2_67514 = c[1]; Value T5_67515 = c[2]; 
Value P15_67516 = f139(K_67513, T5_67515, undefined);
(void)({ const Value t145012 = P15_67516; ({ const Value t145013[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t145012, NM(276), SITE(98595), t145013, uint32_t(3)); }); });
double u_67517 = ((std::sin(num(({ double t145014 = (num(get(K_67513, NM(154), SITE(98596))) * 0.12); add(Value(t145014), get(q2_67514, NM(141), SITE(98597))); }))) + 1.0) / 2.0); double a2_67518 = ((-9.0) + (5.6 * u_67517)); double b_67519 = ((u_67517 < 0.53) ? (0.3 + ((2.9 * u_67517) / 0.53)) : (3.2 + ((1.2 * (u_67517 - 0.53)) / 0.47)));
(void)({ const Value t145015 = P15_67516; ({ const Value t145016[] = {Value((a2_67518 - 0.7)), Value((b_67519 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t145015, NM(113), SITE(98598), t145016, uint32_t(5)); }); });
(void)({ const Value t145017 = P15_67516; ({ const Value t145018[] = {Value((a2_67518 - 0.6)), Value((b_67519 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t145017, NM(113), SITE(98599), t145018, uint32_t(6)); }); });
(void)({ const Value t145019 = P15_67516; ({ const Value t145020[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t145019, NM(113), SITE(98600), t145020, uint32_t(5)); }); });
for (Walk t145021(listed({Value(0.7), Value(2.5)})); t145021.next();) { Value e_67520 = t145021.now();
(void)({ const Value t145022 = P15_67516; ({ const Value t145023[] = {e_67520, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t145022, NM(262), SITE(98601), t145023, uint32_t(4)); }); });
}
{ double e_67521 = 0.0;
for (; (e_67521 < 3.0); (e_67521 = (e_67521 + 1.0))) {
{
(void)({ const Value t145025 = P15_67516; ({ const Value t145026[] = {Value((0.1 + (e_67521 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t145025, NM(285), SITE(98602), t145026, uint32_t(5)); }); });
(void)({ const Value t145027 = P15_67516; ({ const Value t145028[] = {Value((0.57 + (e_67521 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_67521) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t145027, NM(278), SITE(98603), t145028, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t145029[] = {K_67513}; call(G.out4_2129, undefined, t145029, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t145030[] = {K_67513, q2_67514, Value(4.0), made(SHAPE(1664), {TX(951), Value((-1.0)), TX(81), TX(7520)})}; call(G.one3_2132, undefined, t145030, uint32_t(4)); });
(void)({ const Value t145031[] = {K_67513, q2_67514, Value(5.4), made(SHAPE(1665), {Value((-1.0)), TX(81), TX(7521), Value(2.0), TX(6728)}), Value(1.0)}; call(G.one3_2132, undefined, t145031, uint32_t(5)); });
(void)({ const Value t145032[] = {K_67513, q2_67514, Value((-1.4)), made(SHAPE(4), {TX(1291), Value(1.0)}), Value(2.0)}; call(G.one3_2132, undefined, t145032, uint32_t(5)); });
return undefined;
}
// function 65080
Value w10776(const Call& c) { (void)c;     Value a2_67577 = c[0]; 
return listed({listed({a2_67577, Value(0.0)}), listed({a2_67577, Value(1.05)})});
}
// dwarf 65578
Value w10820(const Call& c) { (void)c;     Value set8_67752 = c[0]; Value h4_67753 = c[1]; Value S37_67754 = c[2]; 
return get(S37_67754, NM(1035), SITE(98896));
}
// function 67615
Value w11023(const Call& c) { (void)c;   const double lean5_68843 = num(c.fn->held_()[0]); const double y_68850 = num(c.fn->held_()[1]);  const Value t148509 = listOf(c[0]); Value a2_68851 = element(t148509, 0.0); Value b_68852 = element(t148509, 1.0); 
return listed({add(a2_68851, Value((lean5_68843 * y_68850))), b_68852});
}
// species 68537
Value w11083(const Call& c) { (void)c;     Value r_69041 = c[0]; 
return (less(r_69041, Value(0.4), 0) ? listed({TX(7865), Value(2.2), Value(5.0)}) : (less(r_69041, Value(0.66), 0) ? listed({TX(1912), Value(0.4), Value(1.1)}) : (less(r_69041, Value(0.8), 0) ? listed({TX(7866), Value(7.0), Value(13.0)}) : listed({TX(124), Value(0.7), Value(3.0)}))));
}
// function 69989
Value w11187(const Call& c) { (void)c;   const Value K_69575 = c.fn->held_()[0]; const Value i_69576 = c.fn->held_()[1];  Value X_69582 = c[0]; 
return ({ const Value t150056 = get(K_69575, NM(79), SITE(101637)); ({ const Value t150057[] = {X_69582, Value((num(get(i_69576, NM(139), SITE(101638))) - 1.0))}; invoke(t150056, NM(54), SITE(101639), t150057, uint32_t(2)); }); });
}
// pylonline 70170
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_69665 = c[0]; Value i_69666 = c[1]; Value T5_69667 = c[2]; 
Value P15_69668 = ({ const Value t150340[] = {K_69665, T5_69667}; call(G.kit3_2317, undefined, t150340, uint32_t(2)); });
{ double e_69670 = 0.0;
for (; (e_69670 < 3.0); (e_69670 = (e_69670 + 1.0))) {
{
double a2_69671 = ((-34.0) + (e_69670 * 32.0)); double l_69672 = 4.0;
(void)({ const Value t150342 = P15_69668; ({ const Value t150343[] = {listed({listed({Value((a2_69671 - 2.6)), Value(0.0)}), listed({Value((a2_69671 + l_69672)), Value(22.0)})}), listed({listed({Value((a2_69671 + 2.0)), Value(0.0)}), listed({Value(((a2_69671 + l_69672) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t150342, NM(286), SITE(101823), t150343, uint32_t(5)); }); });
for (Walk t150344(listed({Value(15.0), Value(19.0)})); t150344.next();) { Value b_69673 = t150344.now();
{
(void)({ const Value t150345 = P15_69668; ({ const Value t150346[] = {listed({listed({listed({Value(((a2_69671 + l_69672) - 5.6)), b_69673}), listed({Value(((a2_69671 + l_69672) + 5.6)), b_69673})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t150345, NM(276), SITE(101824), t150346, uint32_t(3)); }); });
for (Walk t150347(listed({Value((-5.0)), Value(5.0)})); t150347.next();) { Value d_69674 = t150347.now();
(void)({ const Value t150348 = P15_69668; ({ const Value t150349[] = {listed({listed({listed({add(Value((a2_69671 + l_69672)), d_69674), b_69673}), listed({add(Value((a2_69671 + l_69672)), d_69674), Value((num(b_69673) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t150348, NM(276), SITE(101825), t150349, uint32_t(3)); }); });
}
}
}
}
} }
Value w_69669 = Value(array());
for (Walk t150350(listed({Value(13.5), Value(17.5)})); t150350.next();) { Value b_69675 = t150350.now();
for (Walk t150351(listed({Value((-5.0)), Value(5.0)})); t150351.next();) { Value d_69676 = t150351.now();
{ double e_69677 = (-1.0);
for (; (e_69677 < 3.0); (e_69677 = (e_69677 + 1.0))) {
{
Value a2_69678 = add(Value((((-34.0) + (e_69677 * 32.0)) + 4.0)), d_69676); Value l_69679 = Value(array());
{ double q2_69680 = 0.0;
for (; (q2_69680 <= 8.0); (q2_69680 = (q2_69680 + 1.0))) {
(void)({ const Value t150354 = l_69679; ({ const Value t150355[] = {listed({add(a2_69678, Value((q2_69680 * 4.0))), Value((num(b_69675) - (2.6 * std::sin(((M_PI * q2_69680) / 8.0)))))})}; invoke(t150354, NM(2), SITE(101826), t150355, uint32_t(1)); }); });
} }
(void)({ const Value t150356 = w_69669; ({ const Value t150357[] = {l_69679}; invoke(t150356, NM(2), SITE(101827), t150357, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t150358 = get(K_69665, NM(160), SITE(101828)); invoke(t150358, NM(35), SITE(101829), nullptr, uint32_t(0)); });
{
Value g_69681 = ({ const Value t150359 = get(K_69665, NM(160), SITE(101830)); ({ const Value t150360[] = {({ const Value t150361 = P15_69668; ({ const Value t150362[] = {Value((-66.0))}; invoke(t150361, NM(114), SITE(101831), t150362, uint32_t(1)); }); }), Value(0.0), ({ const Value t150363 = P15_69668; ({ const Value t150364[] = {Value(72.0)}; invoke(t150363, NM(114), SITE(101832), t150364, uint32_t(1)); }); }), Value(0.0)}; invoke(t150359, NM(295), SITE(101833), t150360, uint32_t(4)); }); }); Value q2_69682 = ({ const Value t150365 = K_69665; ({ const Value t150366[] = {({ const Value t150367 = get(K_69665, NM(192), SITE(101834)); ({ const Value t150368[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t150367, NM(297), SITE(101835), t150368, uint32_t(1)); }); }), get(get(K_69665, NM(192), SITE(101836)), NM(79), SITE(101837)), Value(0.2)}; invoke(t150365, NM(264), SITE(101838), t150366, uint32_t(3)); }); });
(void)({ const Value t150369 = g_69681; ({ const Value t150370[] = {Value(0.0), ({ const Value t150371 = K_69665; ({ const Value t150372[] = {q2_69682, Value(0.0)}; invoke(t150371, NM(263), SITE(101839), t150372, uint32_t(2)); }); })}; invoke(t150369, NM(45), SITE(101840), t150370, uint32_t(2)); }); });
(void)({ const Value t150373 = g_69681; ({ const Value t150374[] = {Value(0.22), ({ const Value t150375 = K_69665; ({ const Value t150376[] = {q2_69682}; invoke(t150375, NM(263), SITE(101841), t150376, uint32_t(1)); }); })}; invoke(t150373, NM(45), SITE(101842), t150374, uint32_t(2)); }); });
(void)({ const Value t150377 = g_69681; ({ const Value t150378[] = {Value(0.78), ({ const Value t150379 = K_69665; ({ const Value t150380[] = {q2_69682}; invoke(t150379, NM(263), SITE(101843), t150380, uint32_t(1)); }); })}; invoke(t150377, NM(45), SITE(101844), t150378, uint32_t(2)); }); });
(void)({ const Value t150381 = g_69681; ({ const Value t150382[] = {Value(1.0), ({ const Value t150383 = K_69665; ({ const Value t150384[] = {q2_69682, Value(0.0)}; invoke(t150383, NM(263), SITE(101845), t150384, uint32_t(2)); }); })}; invoke(t150381, NM(45), SITE(101846), t150382, uint32_t(2)); }); });
(void)({ const Value t150385 = get(K_69665, NM(160), SITE(101847)); invoke(t150385, NM(180), SITE(101848), nullptr, uint32_t(0)); });
for (Walk t150386(w_69669); t150386.next();) { Value l_69683 = t150386.now();
(void)({ const Value t150387 = l_69683; ({ const Value t150388[] = {Value(function(w11204, "", 2, {K_69665, P15_69668}, 2))}; invoke(t150387, NM(21), SITE(101849), t150388, uint32_t(1)); }); });
}
(void)({ const Value t150389 = g_69681; set(get(K_69665, NM(160), SITE(101850)), NM(179), t150389, SITE(101851)); t150389; });
(void)({ const double t150390 = 0.7; set(get(K_69665, NM(160), SITE(101852)), NM(183), Value(t150390), SITE(101853)); t150390; });
(void)({ const Value t150391 = get(K_69665, NM(160), SITE(101854)); invoke(t150391, NM(184), SITE(101855), nullptr, uint32_t(0)); });
}
(void)({ const Value t150392 = get(K_69665, NM(160), SITE(101856)); invoke(t150392, NM(40), SITE(101857), nullptr, uint32_t(0)); });
return undefined;
}
// r 70997
Value w11296(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70228 = c.fn->held_()[0]; Box* e_70232 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_70233 = c[0]; 
return ({ const Value t151846[] = {get(q2_70228, NM(141), SITE(102752)), e_70232->v, add(k_70233, Value(40.0))}; call(G.hash_260, undefined, t151846, uint32_t(3)); });
}
// cottontail 71136
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value K_70308 = c[0]; Value q2_70309 = c[1]; 
(void)({ const Value t152062[] = {K_70308, q2_70309, TX(1044), Value(2.0), Value(2.4), made(SHAPE(1722), {listed({TX(7941), TX(7942)}), Value(0.8), Value(1.0)})}; call(G.flock_2353, undefined, t152062, uint32_t(6)); });
return undefined;
}
// raftcamp 72736
Value w11477(const Call& c) { Globals& G = *now_; (void)c;     Value K_71322 = c[0]; Value i_71323 = c[1]; Value T5_71324 = c[2]; 
Value P15_71325 = ({ const Value t154695[] = {K_71322, ({ const Value t154696[] = {K_71322, i_71323, T5_71324}; call(G.atRoad_2361, undefined, t154696, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154695, uint32_t(2)); });
{
Value G17_71330 = get(({ Value t154699 = get(K_71322, NM(400), SITE(104501)); element(t154699, get(({ const Value t154697 = get(K_71322, NM(150), SITE(104502)); ({ const Value t154698[] = {get(i_71323, NM(78), SITE(104503)), Value(12.0)}; invoke(t154697, NM(54), SITE(104504), t154698, uint32_t(2)); }); }), NM(404), SITE(104505))); }), NM(392), SITE(104506));
(void)({ const Value t154700 = P15_71325; ({ const Value t154701[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t154702 = K_71322; ({ const Value t154703[] = {({ const Value t154704 = K_71322; ({ const Value t154705[] = {Value(0.0), ({ const Value t154706 = get(K_71322, NM(192), SITE(104507)); ({ const Value t154707[] = {(truthy(({ const Value t154708 = global(NM(175), SITE(104508)); ({ const Value t154709[] = {G17_71330}; invoke(t154708, NM(1504), SITE(104509), t154709, uint32_t(1)); }); })) ? G17_71330 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t154706, NM(297), SITE(104510), t154707, uint32_t(1)); }); })}; invoke(t154704, NM(313), SITE(104511), t154705, uint32_t(2)); }); })}; invoke(t154702, NM(263), SITE(104512), t154703, uint32_t(1)); }); }), Value(false)}; invoke(t154700, NM(275), SITE(104513), t154701, uint32_t(3)); }); });
}
(void)f11478((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_71325);
(void)f11478((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_71325);
for (Walk t154710(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t154710.next();) { const Value t154711 = listOf(t154710.now()); Value a2_71331 = element(t154711, 0.0); Value q2_71332 = element(t154711, 1.0);
{
(void)({ const Value t154712 = P15_71325; ({ const Value t154713[] = {listed({listed({Value((num(a2_71331) - 1.7)), Value(0.0)}), listed({Value((num(a2_71331) - 0.3)), Value(1.3)}), listed({add(a2_71331, Value(0.4)), Value(1.3)}), listed({add(a2_71331, Value(1.7)), Value(0.0)})}), q2_71332}; invoke(t154712, NM(275), SITE(104514), t154713, uint32_t(2)); }); });
(void)({ const Value t154714 = P15_71325; ({ const Value t154715[] = {listed({listed({add(a2_71331, Value(0.4)), Value(1.3)}), listed({add(a2_71331, Value(1.7)), Value(0.0)}), listed({add(a2_71331, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t154714, NM(280), SITE(104515), t154715, uint32_t(2)); }); });
if (less(get(get(K_71322, NM(192), SITE(104516)), NM(224), SITE(104517)), Value(0.3), 1)) {
(void)({ const Value t154716 = P15_71325; ({ const Value t154717[] = {a2_71331, Value(0.5), Value(2.0), G.WARM4_460, Value(0.5)}; invoke(t154716, NM(289), SITE(104518), t154717, uint32_t(5)); }); });
}
}
}
(void)({ const Value t154718 = P15_71325; ({ const Value t154719[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t154718, NM(113), SITE(104519), t154719, uint32_t(5)); }); });
(void)({ const Value t154720 = P15_71325; ({ const Value t154721[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_71325, NM(269), SITE(104520)), Value(1.0)}; invoke(t154720, NM(276), SITE(104521), t154721, uint32_t(3)); }); });
(void)({ const Value t154722 = P15_71325; ({ const Value t154723[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t154722, NM(113), SITE(104522), t154723, uint32_t(5)); }); });
(void)({ const Value t154724 = P15_71325; ({ const Value t154725[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t154724, NM(290), SITE(104523), t154725, uint32_t(7)); }); });
if (less(get(get(K_71322, NM(192), SITE(104524)), NM(224), SITE(104525)), Value(0.3), 1)) {
(void)({ const Value t154726 = P15_71325; ({ const Value t154727[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t154726, NM(289), SITE(104526), t154727, uint32_t(5)); }); });
}
if (less(get(get(K_71322, NM(151), SITE(104527)), NM(134), SITE(104528)), Value(0.3), 0)) {
(void)({ const Value t154728 = listed({listed({Value((-8.0)), made(SHAPE(1719), {Value((-1.0)), TX(951), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1346), {Value(1.0), TX(951)})}), listed({Value(4.4), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}), listed({Value(5.4), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}), listed({Value(9.6), made(SHAPE(235), {Value((-1.0)), TX(949)})})}); ({ const Value t154729[] = {Value(function(w11480, "", 2, {K_71322, i_71323}, 2))}; invoke(t154728, NM(21), SITE(104529), t154729, uint32_t(1)); }); });
}
return undefined;
}
// function 73659
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71648 = c[0]; 
return ({ const Value t155122[] = {add(s2_71648, Value(40.0)), made(SHAPE(1774), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_2401, undefined, t155122, uint32_t(2)); });
}
// r 74045
Value f11612(double e_71852, Value T5_71844, Box* j_71847) { 
return ({ const Value t155414 = T5_71844; ({ const Value t155415[] = {Value(((80.0 + (num(j_71847->v) * 5.0)) + e_71852))}; invoke(t155414, NM(158), SITE(104817), t155415, uint32_t(1)); }); });
}
// sheepfold 74886
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_72459 = c[0]; Value i_72460 = c[1]; Value T5_72461 = c[2]; 
if (!truthy(({ const Value t157213[] = {K_72459, i_72460, Value((-18.0)), Value(18.0)}; call(G.wide2_2457, undefined, t157213, uint32_t(4)); }))) {
return undefined;
}
Value P15_72462 = ({ const Value t157214[] = {K_72459, i_72460, T5_72461}; call(G.at6_2456, undefined, t157214, uint32_t(3)); }); Value s2_72463 = ({ const Value t157215 = T5_72461; ({ const Value t157216[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t157215, NM(270), SITE(105987), t157216, uint32_t(1)); }); });
(void)({ const Value t157217 = K_72459; ({ const Value t157218[] = {made(SHAPE(1817), {get(i_72460, NM(78), SITE(105988)), add(get(i_72460, NM(139), SITE(105989)), Value(1.0)), get(i_72460, NM(137), SITE(105990)), get(T5_72461, NM(158), SITE(105991)), TX(1564)}), TX(1564), made(SHAPE(1311), {Value(9.0), Value(16.0)})}; invoke(t157217, NM(1485), SITE(105992), t157218, uint32_t(3)); }); });
Value l_72464 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_72465 = 0.0;
for (; (e_72465 <= 22.0); (e_72465 = (e_72465 + 1.0))) {
(void)({ const Value t157220 = l_72464; ({ const Value t157221[] = {listed({Value(((-11.0) + e_72465)), Value((0.95 + (0.14 * num(({ const Value t157222[] = {get(i_72460, NM(137), SITE(105993)), Value(e_72465)}; call(G.hash_260, undefined, t157222, uint32_t(2)); })))))})}; invoke(t157220, NM(2), SITE(105994), t157221, uint32_t(1)); }); });
} }
(void)({ const Value t157223 = l_72464; ({ const Value t157224[] = {listed({Value(11.0), Value(0.0)})}; invoke(t157223, NM(2), SITE(105995), t157224, uint32_t(1)); }); });
(void)({ const Value t157225 = P15_72462; ({ const Value t157226[] = {l_72464, s2_72463}; invoke(t157225, NM(275), SITE(105996), t157226, uint32_t(2)); }); });
(void)({ const Value t157227 = P15_72462; ({ const Value t157228[] = {({ Arr* t157229 = array(2); t157229->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t157229, ({ const Value t157230 = global(NM(175), SITE(105997)); ({ const Value t157231[] = {made(SHAPE(12), {Value(20.0)}), Value(function(w11732, "", 2, {}, 2))}; invoke(t157230, NM(131), SITE(105998), t157231, uint32_t(2)); }); })); Value{t157229}; }), ({ const Value t157232[] = {K_72459}; call(G.SKIRT_2453, undefined, t157232, uint32_t(1)); }), Value(0.7)}; invoke(t157227, NM(276), SITE(105999), t157228, uint32_t(3)); }); });
(void)({ const Value t157233[] = {K_72459, P15_72462, get(T5_72461, NM(270), SITE(106000)), get(i_72460, NM(137), SITE(106001)), made(SHAPE(1818), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_6782, undefined, t157233, uint32_t(5)); });
(void)({ const Value t157234 = K_72459; ({ const Value t157235[] = {Value((num(get(i_72460, NM(78), SITE(106002))) - 13.0)), get(i_72460, NM(139), SITE(106003)), ({ Obj* t157236 = object(4); copyInto(t157236, ({ const Value t157237 = K_72459; ({ const Value t157238[] = {Value(Jmod(num(get(i_72460, NM(137), SITE(106004))), 47.0))}; invoke(t157237, NM(379), SITE(106005), t157238, uint32_t(1)); }); })); t157236->put(NM(104), Value(2.0)); t157236->put(NM(105), TX(8143)); t157236->put(NM(58), TX(1266)); Value{t157236}; })}; invoke(t157234, NM(157), SITE(106006), t157235, uint32_t(3)); }); });
(void)({ const Value t157239 = K_72459; ({ const Value t157240[] = {TX(841), Value((num(get(i_72460, NM(78), SITE(106007))) - 15.0)), get(i_72460, NM(139), SITE(106008)), made(SHAPE(1712), {Value(1.0), TX(8115), Value((num(get(K_72459, NM(154), SITE(106009))) * 5.0))})}; invoke(t157239, NM(1087), SITE(106010), t157240, uint32_t(4)); }); });
return undefined;
}
// pitch 75028
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value K_72547 = c[0]; Value i_72548 = c[1]; Value T5_72549 = c[2]; 
if (!truthy(({ const Value t157521[] = {K_72547, i_72548, Value((-38.0)), Value(38.0)}; call(G.wide2_2457, undefined, t157521, uint32_t(4)); }))) {
return undefined;
}
const Value t157522 = K_72547; needObject(t157522); Value c2_72550 = get(t157522, NM(160), SITE(106227)); Value PX_72551 = get(t157522, NM(323), SITE(106228)); Value PY_72552 = get(t157522, NM(324), SITE(106229)); Value y_72553 = ({ const Value t157523 = get(K_72547, NM(79), SITE(106230)); ({ const Value t157524[] = {get(i_72548, NM(78), SITE(106231)), get(i_72548, NM(139), SITE(106232))}; invoke(t157523, NM(54), SITE(106233), t157524, uint32_t(2)); }); }); Value wood4_72555 = ({ const Value t157525 = T5_72549; ({ const Value t157526[] = {listed({Value(210.0), Value(204.0), Value(190.0)})}; invoke(t157525, NM(270), SITE(106234), t157526, uint32_t(1)); }); });
(void)({ const Value t157527 = c2_72550; invoke(t157527, NM(180), SITE(106235), nullptr, uint32_t(0)); });
(void)({ const Value t157528 = c2_72550; ({ const Value t157529[] = {({ const Value t157530[] = {Value((num(get(i_72548, NM(78), SITE(106236))) - 33.0)), Value((num(get(i_72548, NM(139), SITE(106237))) - 6.0))}; call(PX_72551, undefined, t157530, uint32_t(2)); }), f11747(Value((num(get(i_72548, NM(139), SITE(106238))) - 6.0)), PY_72552, y_72553)}; invoke(t157528, NM(187), SITE(106239), t157529, uint32_t(2)); }); });
(void)({ const Value t157531 = c2_72550; ({ const Value t157532[] = {({ const Value t157533[] = {add(get(i_72548, NM(78), SITE(106240)), Value(33.0)), Value((num(get(i_72548, NM(139), SITE(106241))) - 6.0))}; call(PX_72551, undefined, t157533, uint32_t(2)); }), f11747(Value((num(get(i_72548, NM(139), SITE(106242))) - 6.0)), PY_72552, y_72553)}; invoke(t157531, NM(186), SITE(106243), t157532, uint32_t(2)); }); });
(void)({ const Value t157534 = c2_72550; ({ const Value t157535[] = {({ const Value t157536[] = {add(get(i_72548, NM(78), SITE(106244)), Value(33.0)), add(get(i_72548, NM(139), SITE(106245)), Value(13.0))}; call(PX_72551, undefined, t157536, uint32_t(2)); }), f11747(add(get(i_72548, NM(139), SITE(106246)), Value(13.0)), PY_72552, y_72553)}; invoke(t157534, NM(186), SITE(106247), t157535, uint32_t(2)); }); });
(void)({ const Value t157537 = c2_72550; ({ const Value t157538[] = {({ const Value t157539[] = {Value((num(get(i_72548, NM(78), SITE(106248))) - 33.0)), add(get(i_72548, NM(139), SITE(106249)), Value(13.0))}; call(PX_72551, undefined, t157539, uint32_t(2)); }), f11747(add(get(i_72548, NM(139), SITE(106250)), Value(13.0)), PY_72552, y_72553)}; invoke(t157537, NM(186), SITE(106251), t157538, uint32_t(2)); }); });
(void)({ const Value t157540 = c2_72550; invoke(t157540, NM(185), SITE(106252), nullptr, uint32_t(0)); });
(void)({ const Value t157547 = ({ const Value t157541 = K_72547; ({ const Value t157542[] = {({ const Value t157543 = K_72547; ({ const Value t157544[] = {get(i_72548, NM(139), SITE(106253)), ({ const Value t157545 = get(K_72547, NM(192), SITE(106254)); ({ const Value t157546[] = {listed({Value(190.0), Value(120.0), Value(78.0)})}; invoke(t157545, NM(297), SITE(106255), t157546, uint32_t(1)); }); })}; invoke(t157543, NM(313), SITE(106256), t157544, uint32_t(2)); }); }), Value(0.8)}; invoke(t157541, NM(263), SITE(106257), t157542, uint32_t(2)); }); }); set(c2_72550, NM(27), t157547, SITE(106258)); t157547; });
(void)({ const Value t157548 = c2_72550; invoke(t157548, NM(182), SITE(106259), nullptr, uint32_t(0)); });
for (Walk t157549(listed({Value((-32.0)), Value(32.0)})); t157549.next();) { Value a2_72557 = t157549.now();
{
Value P15_72558 = ({ const Value t157550[] = {K_72547, i_72548, T5_72549, a2_72557}; call(G.at6_2456, undefined, t157550, uint32_t(4)); });
(void)({ const Value t157551 = P15_72558; ({ const Value t157552[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.1)), Value(2.3)}), listed({Value(0.9), Value(2.5)}), listed({Value(0.9), Value(0.2)})})}), wood4_72555, Value(Jmax(1.4, (0.12 * num(get(P15_72558, NM(265), SITE(106260))))))}; invoke(t157551, NM(276), SITE(106261), t157552, uint32_t(3)); }); });
}
}
(void)({ const Value t157553[] = {K_72547, ({ const Value t157554[] = {K_72547, get(i_72548, NM(137), SITE(106262)), Value(0.0)}; call(G.day10_2419, undefined, t157554, uint32_t(3)); }), Value(function(w11748, "", 0, {K_72547, i_72548, T5_72549}, 2))}; call(G.show_2421, undefined, t157553, uint32_t(3)); });
return undefined;
}
// tea 76199
Value w11851(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73016 = c[0]; 
const Value t158972 = S37_73016; needObject(t158972); Value P15_73017 = get(t158972, NM(794), SITE(107154)); Value mat5_73018 = get(t158972, NM(270), SITE(107155)); Value K_73019 = get(t158972, NM(1130), SITE(107156));
(void)({ const Value t158973[] = {S37_73016, Value(0.0), Value(3.4), Value(2.15), ({ const Value t158974 = S37_73016; ({ const Value t158975[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158974, NM(1063), SITE(107157), t158975, uint32_t(2)); }); })}; call(G.tarp_6802, undefined, t158973, uint32_t(5)); });
(void)({ const Value t158976[] = {S37_73016, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2482, undefined, t158976, uint32_t(4)); });
(void)({ const Value t158977 = P15_73017; ({ const Value t158978[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t158979[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_73018, undefined, t158979, uint32_t(1)); })}; invoke(t158977, NM(275), SITE(107158), t158978, uint32_t(2)); }); });
(void)({ const Value t158980 = S37_73016; ({ const Value t158981[] = {Value(function(w11852, "", 0, {P15_73017, S37_73016, K_73019}, 2))}; invoke(t158980, NM(585), SITE(107159), t158981, uint32_t(1)); }); });
(void)f2827(S37_73016, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t158982 = S37_73016; ({ const Value t158983[] = {Value((-0.3)), Value(2.0)}; invoke(t158982, NM(1584), SITE(107160), t158983, uint32_t(2)); }); });
return undefined;
}
// near6 76516
Value w11887(const Call& c) { (void)c;     Value K_73135 = c[0]; 
return Value(function(w11888, "", 1, {K_73135}, 2));
}
// area 76527
Value w11894(const Call& c) { (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value ink2_73145 = c.fn->held_()[3]; const Value x_73142 = c.fn->held_()[4]; const Value m3_73144 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value l_73152 = c[0]; Value f3_73153 = c[1]; Value t159380 = c[2]; if (t159380.undef()) t159380 = Value(true); Value s2_73154 = t159380; 
(void)({ const Value t159381 = c2_73147; invoke(t159381, NM(180), SITE(107392), nullptr, uint32_t(0)); });
{ double i_73155 = 0.0;
for (; ({ double t159383 = i_73155; less(Value(t159383), lengthOf(l_73152, SITE(107393)), 0); }); (i_73155 = (i_73155 + 1.0))) {
(void)({ const Value t159384 = c2_73147; const Value t159385 = element(t159384, (truthy(i_73155) ? TX(116) : TX(117))); ({ const Value t159386[] = {f11892(element(element(l_73152, i_73155), 0.0), x_73142, m3_73144, dir_73146), Value(f11893(element(element(l_73152, i_73155), 1.0), y_73143, m3_73144))}; call(t159385, t159384, t159386, uint32_t(2)); }); });
} }
(void)({ const Value t159387 = c2_73147; invoke(t159387, NM(185), SITE(107394), nullptr, uint32_t(0)); });
if (truthy(f3_73153)) {
{
(void)({ const Value t159388 = f3_73153; set(c2_73147, NM(27), t159388, SITE(107395)); t159388; });
(void)({ const Value t159389 = c2_73147; invoke(t159389, NM(182), SITE(107396), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73154)) {
{
(void)({ const Value t159390 = ink2_73145; set(c2_73147, NM(179), t159390, SITE(107397)); t159390; });
(void)({ const Value t159391 = c2_73147; invoke(t159391, NM(184), SITE(107398), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// disc 76570
Value w11898(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_73147 = c.fn->held_()[0]; const Value X_73148 = c.fn->held_()[1]; const Value Y_73149 = c.fn->held_()[2]; const Value m3_73144 = c.fn->held_()[3]; const Value ink2_73145 = c.fn->held_()[4]; const Value x_73142 = c.fn->held_()[5]; const Value dir_73146 = c.fn->held_()[6]; const Value y_73143 = c.fn->held_()[7];  Value a2_73173 = c[0]; Value b_73174 = c[1]; Value r_73175 = c[2]; Value f3_73176 = c[3]; Value s2_73177 = c[4]; 
(void)({ const Value t159422 = c2_73147; invoke(t159422, NM(180), SITE(107418), nullptr, uint32_t(0)); });
(void)({ const Value t159423 = c2_73147; ({ const Value t159424[] = {f11892(a2_73173, x_73142, m3_73144, dir_73146), Value(f11893(b_73174, y_73143, m3_73144)), Value(std::fabs((num(r_73175) * num(m3_73144)))), Value(0.0), Value(G.TAU40_2502)}; invoke(t159423, NM(196), SITE(107419), t159424, uint32_t(5)); }); });
if (truthy(f3_73176)) {
{
(void)({ const Value t159425 = f3_73176; set(c2_73147, NM(27), t159425, SITE(107420)); t159425; });
(void)({ const Value t159426 = c2_73147; invoke(t159426, NM(182), SITE(107421), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_73177)) {
{
(void)({ const Value t159427 = ink2_73145; set(c2_73147, NM(179), t159427, SITE(107422)); t159427; });
(void)({ const Value t159428 = c2_73147; invoke(t159428, NM(184), SITE(107423), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76859
Value w11934(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_73418 = c.fn->held_()[0];  Value s2_73419 = c[0]; 
Value g_73420 = ({ const Value t159819[] = {s2_73419}; call(f3_73418, undefined, t159819, uint32_t(1)); });
(void)(G.FINE2_2525 = 0.0);
(void)({ const Value t159821 = ({ const Value t159820[] = {s2_73419}; call(f3_73418, undefined, t159820, uint32_t(1)); }); set(g_73420, NM(620), t159821, SITE(107566)); t159821; });
(void)(G.FINE2_2525 = 1.0);
return g_73420;
}
// sheen 76887
Value w11955(const Call& c) { Globals& G = *now_; (void)c;     Value K_73429 = c[0]; 
const Value t159861 = K_73429; needObject(t159861); Value c2_73430 = get(t159861, NM(160), SITE(107569)); Value L3_73431 = get(t159861, NM(192), SITE(107570)); Value css12_73432 = get(t159861, NM(263), SITE(107571)); Value mixc17_73433 = get(t159861, NM(264), SITE(107572));
if (truthy(get(K_73429, NM(3104), SITE(107573)))) {
return get(K_73429, NM(3104), SITE(107574));
}
double w_73434 = ({ Value t159862 = get(K_73429, NM(327), SITE(107575)); (num(t159862) - num(get(get(K_73429, NM(113), SITE(107576)), NM(7), SITE(107577)))); }); Value o_73435 = (less(get(get(get(K_73429, NM(347), SITE(107586)), NM(292), SITE(107587)), NM(350), SITE(107588)), Value((-0.03)), 1) ? get(get(K_73429, NM(347), SITE(107578)), NM(292), SITE(107579)) : ((less(get(get(get(K_73429, NM(347), SITE(107582)), NM(351), SITE(107583)), NM(350), SITE(107584)), Value(0.0), 1) && less(get(L3_73431, NM(352), SITE(107585)), Value(0.4), 1)) ? get(get(K_73429, NM(347), SITE(107580)), NM(351), SITE(107581)) : null)); Value base10_73436 = ({ const Value t159863[] = {({ const Value t159864[] = {get(L3_73431, NM(303), SITE(107589)), get(L3_73431, NM(13), SITE(107590)), Value(0.3)}; call(mixc17_73433, undefined, t159864, uint32_t(3)); }), ({ const Value t159865 = L3_73431; ({ const Value t159866[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t159865, NM(297), SITE(107591), t159866, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_73433, undefined, t159863, uint32_t(3)); });
double d_73437 = (truthy(o_73435) ? ({ Value t159869 = get(o_73435, NM(353), SITE(107592)); (num(t159869) - (num(({ const Value t159867 = get(K_73429, NM(150), SITE(107593)); ({ const Value t159868[] = {get(K_73429, NM(78), SITE(107594))}; invoke(t159867, NM(438), SITE(107595), t159868, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_73437 = ({ double t159872 = d_73437; (t159872 - ({ double t159871 = G.TAU40_2502; (t159871 * Jround(({ double t159870 = d_73437; (t159870 / G.TAU40_2502); }))); })); }));
if ((std::fabs(d_73437) > 1.2)) {
return ({ const Value t159874 = ({ const Value t159873[] = {base10_73436}; call(css12_73432, undefined, t159873, uint32_t(1)); }); set(K_73429, NM(3104), t159874, SITE(107596)); t159874; });
}
Value x_73438 = ({ Value t159877 = add(get(get(K_73429, NM(113), SITE(107597)), NM(7), SITE(107598)), Value((w_73434 / 2.0))); add(t159877, Value(({ Value t159876 = get(K_73429, NM(202), SITE(107599)); (num(t159876) * std::tan(num(({ const Value t159875[] = {Value(d_73437), Value((-1.2)), Value(1.2)}; call(G.clamp4_256, undefined, t159875, uint32_t(3)); })))); }))); }); Value g_73439 = ({ const Value t159878 = c2_73430; ({ const Value t159879[] = {Value((num(x_73438) - 170.0)), Value(0.0), add(x_73438, Value(170.0)), Value(0.0)}; invoke(t159878, NM(295), SITE(107600), t159879, uint32_t(4)); }); }); double a2_73440 = ({ double t159880 = (1.0 - (0.9 * num(get(get(K_73429, NM(151), SITE(107601)), NM(207), SITE(107602))))); (t159880 * (equal(o_73435, get(get(K_73429, NM(347), SITE(107605)), NM(292), SITE(107606))) ? (0.3 + (0.6 * num(get(L3_73431, NM(1355), SITE(107603))))) : (0.4 * num(get(o_73435, NM(225), SITE(107604)))))); }); Value hot3_73441 = (equal(o_73435, get(get(K_73429, NM(347), SITE(107609)), NM(292), SITE(107610))) ? ({ const Value t159881[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_73431, NM(240), SITE(107607)), get(L3_73431, NM(1355), SITE(107608))}; call(mixc17_73433, undefined, t159881, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t159882 = g_73439; ({ const Value t159883[] = {Value(0.0), ({ const Value t159884[] = {base10_73436}; call(css12_73432, undefined, t159884, uint32_t(1)); })}; invoke(t159882, NM(45), SITE(107611), t159883, uint32_t(2)); }); });
(void)({ const Value t159885 = g_73439; ({ const Value t159886[] = {Value(0.36), ({ const Value t159887[] = {({ const Value t159888[] = {base10_73436, hot3_73441, Value((a2_73440 * 0.3))}; call(mixc17_73433, undefined, t159888, uint32_t(3)); })}; call(css12_73432, undefined, t159887, uint32_t(1)); })}; invoke(t159885, NM(45), SITE(107612), t159886, uint32_t(2)); }); });
(void)({ const Value t159889 = g_73439; ({ const Value t159890[] = {Value(0.5), ({ const Value t159891[] = {({ const Value t159892[] = {base10_73436, hot3_73441, Value(a2_73440)}; call(mixc17_73433, undefined, t159892, uint32_t(3)); })}; call(css12_73432, undefined, t159891, uint32_t(1)); })}; invoke(t159889, NM(45), SITE(107613), t159890, uint32_t(2)); }); });
(void)({ const Value t159893 = g_73439; ({ const Value t159894[] = {Value(0.64), ({ const Value t159895[] = {({ const Value t159896[] = {base10_73436, hot3_73441, Value((a2_73440 * 0.3))}; call(mixc17_73433, undefined, t159896, uint32_t(3)); })}; call(css12_73432, undefined, t159895, uint32_t(1)); })}; invoke(t159893, NM(45), SITE(107614), t159894, uint32_t(2)); }); });
(void)({ const Value t159897 = g_73439; ({ const Value t159898[] = {Value(1.0), ({ const Value t159899[] = {base10_73436}; call(css12_73432, undefined, t159899, uint32_t(1)); })}; invoke(t159897, NM(45), SITE(107615), t159898, uint32_t(2)); }); });
return ({ const Value t159900 = g_73439; set(K_73429, NM(3104), t159900, SITE(107616)); t159900; });
}
// karaoke 78082
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73911 = c[0]; Value i_73912 = c[1]; Value T5_73913 = c[2]; 
const Value t161308 = T5_73913; needObject(t161308); Value r_73914 = get(t161308, NM(158), SITE(108542)); Value P15_73915 = ({ const Value t161309[] = {K_73911, i_73912, T5_73913, Value(12.0)}; call(G.street2_2567, undefined, t161309, uint32_t(4)); }); Value mat5_73916 = ({ const Value t161310[] = {K_73911}; call(G.near6_2510, undefined, t161310, uint32_t(1)); }); const Value t161311 = K_73911; needObject(t161311); Value c2_73917 = get(t161311, NM(160), SITE(108543)); Value L3_73918 = get(t161311, NM(192), SITE(108544)); double a0_73919 = (num(get(K_73911, NM(154), SITE(108545))) * 1.4);
(void)({ const double t161312 = 0.9; set(c2_73917, NM(183), Value(t161312), SITE(108546)); t161312; });
(void)({ const Value t161313 = P15_73915; ({ const Value t161314[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(15.0), ({ const Value t161315[] = {listed({Value(70.0), Value(62.0), Value(86.0)})}; call(mat5_73916, undefined, t161315, uint32_t(1)); })}; invoke(t161313, NM(113), SITE(108547), t161314, uint32_t(5)); }); });
{ double y_73920 = 0.0;
for (; (y_73920 < 4.0); (y_73920 = (y_73920 + 1.0))) {
{ double e_73921 = 0.0;
for (; (e_73921 < 5.0); (e_73921 = (e_73921 + 1.0))) {
{
Value q2_73922 = ({ Value t161320 = G.NEON3_2508; element(t161320, ({ Value t161319 = G.COLS3_2509; element(t161319, Jmod((({ double t161318 = e_73921; (t161318 + y_73920); }) + std::floor(a0_73919)), 7.0)); })); });
(void)({ const Value t161321 = P15_73915; ({ const Value t161322[] = {Value(((-6.2) + (e_73921 * 2.6))), Value((3.8 + (y_73920 * 2.7))), Value(2.0), Value(1.8), ({ const Value t161323 = K_73911; ({ const Value t161324[] = {({ const Value t161325 = K_73911; ({ const Value t161326[] = {({ const Value t161327 = L3_73918; ({ const Value t161328[] = {listed({Value(90.0), Value(104.0), Value(130.0)})}; invoke(t161327, NM(297), SITE(108548), t161328, uint32_t(1)); }); }), q2_73922, Value(({ double t161331 = (0.35 + (0.5 * num(({ const Value t161329[] = {Value(e_73921), Value(y_73920), Value(std::floor(a0_73919))}; call(G.hash_260, undefined, t161329, uint32_t(3)); })))); (t161331 * num(({ const Value t161330[] = {get(L3_73918, NM(224), SITE(108549)), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t161330, uint32_t(3)); }))); }))}; invoke(t161325, NM(264), SITE(108550), t161326, uint32_t(3)); }); })}; invoke(t161323, NM(263), SITE(108551), t161324, uint32_t(1)); }); }), Value(false)}; invoke(t161321, NM(113), SITE(108552), t161322, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t161332 = P15_73915; ({ const Value t161333[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.9), ({ const Value t161334 = K_73911; ({ const Value t161335[] = {({ const Value t161336 = K_73911; ({ const Value t161337[] = {({ const Value t161338 = L3_73918; ({ const Value t161339[] = {listed({Value(70.0), Value(60.0), Value(70.0)})}; invoke(t161338, NM(297), SITE(108553), t161339, uint32_t(1)); }); }), get(G.NEON3_2508, NM(957), SITE(108554)), Value((0.5 * num(get(L3_73918, NM(224), SITE(108555)))))}; invoke(t161336, NM(264), SITE(108556), t161337, uint32_t(3)); }); })}; invoke(t161334, NM(263), SITE(108557), t161335, uint32_t(1)); }); })}; invoke(t161332, NM(113), SITE(108558), t161333, uint32_t(5)); }); });
(void)({ const Value t161340 = P15_73915; ({ const Value t161341[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(2.4)}), listed({Value(1.4), Value(2.4)}), listed({Value(1.4), Value(0.0)})})}), ({ const Value t161342[] = {listed({Value(176.0), Value(170.0), Value(180.0)})}; call(mat5_73916, undefined, t161342, uint32_t(1)); }), Value(0.9)}; invoke(t161340, NM(276), SITE(108559), t161341, uint32_t(3)); }); });
for (Walk t161343(listed({Value((-1.0)), Value(1.0)})); t161343.next();) { Value d_73923 = t161343.now();
(void)({ const Value t161344 = P15_73915; ({ const Value t161345[] = {Value(((num(d_73923) * 5.1) - 1.1)), Value(0.5), Value(2.2), Value(1.9), ({ const Value t161346 = K_73911; ({ const Value t161347[] = {({ const Value t161348 = K_73911; ({ const Value t161349[] = {({ const Value t161350 = L3_73918; ({ const Value t161351[] = {listed({Value(52.0), Value(48.0), Value(60.0)})}; invoke(t161350, NM(297), SITE(108560), t161351, uint32_t(1)); }); }), G.WARM14_2504, Value((0.6 * num(get(L3_73918, NM(224), SITE(108561)))))}; invoke(t161348, NM(264), SITE(108562), t161349, uint32_t(3)); }); })}; invoke(t161346, NM(263), SITE(108563), t161347, uint32_t(1)); }); })}; invoke(t161344, NM(113), SITE(108564), t161345, uint32_t(5)); }); });
}
(void)({ const Value t161352 = P15_73915; ({ const Value t161353[] = {({ const Value t161354 = listed({Value((-4.4)), Value((-1.5)), Value(1.5), Value(4.4)}); ({ const Value t161355[] = {Value(function(w12004, "", 1, {}, 2))}; invoke(t161354, NM(16), SITE(108565), t161355, uint32_t(1)); }); }), ({ const Value t161356[] = {listed({Value(96.0), Value(92.0), Value(104.0)})}; call(mat5_73916, undefined, t161356, uint32_t(1)); }), Value(Jmax(1.2, (0.2 * num(get(T5_73913, NM(265), SITE(108566))))))}; invoke(t161352, NM(276), SITE(108567), t161353, uint32_t(3)); }); });
(void)({ const Value t161357[] = {K_73911, P15_73915, listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(15.0)}), listed({Value(7.0), Value(15.0)}), listed({Value(7.0), Value(0.0)})})}), get(G.NEON3_2508, NM(3105), SITE(108568)), Value(1.6)}; call(G.tube4_2515, undefined, t161357, uint32_t(5)); });
(void)({ const Value t161358[] = {K_73911, P15_73915, listed({listed({listed({Value((-6.6)), Value(3.3)}), listed({Value(6.6), Value(3.3)})})}), get(G.NEON3_2508, NM(1574), SITE(108569)), Value(1.4)}; call(G.tube4_2515, undefined, t161358, uint32_t(5)); });
(void)({ const Value t161359 = P15_73915; ({ const Value t161360[] = {Value((-5.4)), Value(15.4), Value(10.8), Value(2.8), ({ const Value t161361[] = {listed({Value(40.0), Value(34.0), Value(50.0)})}; call(mat5_73916, undefined, t161361, uint32_t(1)); })}; invoke(t161359, NM(113), SITE(108570), t161360, uint32_t(5)); }); });
(void)({ const Value t161362[] = {K_73911, P15_73915, TX(8179), Value(0.0), Value(16.0), Value(2.0), get(G.NEON3_2508, NM(957), SITE(108571)), Value(1.0)}; call(G.neonText2_2516, undefined, t161362, uint32_t(8)); });
(void)({ const Value t161363[] = {K_73911, ({ const Value t161364 = P15_73915; ({ const Value t161365[] = {Value(0.0)}; invoke(t161364, NM(114), SITE(108572), t161365, uint32_t(1)); }); }), ({ const Value t161366 = P15_73915; ({ const Value t161367[] = {Value(9.0)}; invoke(t161366, NM(271), SITE(108573), t161367, uint32_t(1)); }); }), Value((16.0 * num(get(T5_73913, NM(265), SITE(108574))))), get(G.NEON3_2508, NM(3105), SITE(108575)), Value((0.3 * num(get(L3_73918, NM(224), SITE(108576)))))}; call(G.glow3_2514, undefined, t161363, uint32_t(6)); });
{ double e_73925 = 0.0;
for (; (e_73925 < 6.0); (e_73925 = (e_73925 + 1.0))) {
(void)({ const Value t161369 = K_73911; ({ const Value t161370[] = {made(SHAPE(1835), {TX(1492), Value(({ double t161372 = ({ double t161371 = (num(get(i_73912, NM(78), SITE(108577))) - 9.0); (t161371 + (e_73925 * 1.1)); }); (t161372 - ((e_73925 > 2.0) ? (-13.0) : 0.0)); })), Value(1.0), Value(0.0), Value(1.8), ({ Value t161373 = listed({TX(8124), TX(8128), TX(8180), TX(8181), TX(8182), TX(8183)}); element(t161373, e_73925); }), Value(0.0), Value(1.0), Value(true), Value(true)}), Value((num(get(i_73912, NM(139), SITE(108578))) - 2.0)), (truthy(get(({ const Value t161374 = get(K_73911, NM(150), SITE(108581)); ({ const Value t161375[] = {get(i_73912, NM(78), SITE(108582)), Value(12.0)}; invoke(t161374, NM(54), SITE(108583), t161375, uint32_t(2)); }); }), NM(130), SITE(108584))) ? get(get(K_73911, NM(150), SITE(108579)), NM(42), SITE(108580)) : Value(function(w12005, "", 1, {K_73911, i_73912}, 2)))}; invoke(t161369, NM(1513), SITE(108585), t161370, uint32_t(3)); }); });
} }
(void)({ r_73914; undefined; });
return undefined;
}
// hallgate 80019
Value w12113(const Call& c) { Globals& G = *now_; (void)c;     Value K_74755 = c[0]; Value i_74756 = c[1]; Value T5_74757 = c[2]; 
Value P15_74758 = ({ const Value t163709[] = {K_74755, i_74756, T5_74757}; call(G.PT_2591, undefined, t163709, uint32_t(3)); }); const Value t163710 = T5_74757; needObject(t163710); Value r_74759 = get(t163710, NM(158), SITE(110133)); Value wall5_74760 = ({ const Value t163711 = T5_74757; ({ const Value t163712[] = {({ Value t163714 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t163714, double(i32((num(({ const Value t163713[] = {Value(1.0)}; call(r_74759, undefined, t163713, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163711, NM(270), SITE(110134), t163712, uint32_t(1)); }); }); Value green4_74761 = ({ const Value t163715 = T5_74757; ({ const Value t163716[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t163715, NM(270), SITE(110135), t163716, uint32_t(1)); }); }); Value pale2_74762 = ({ const Value t163717 = T5_74757; ({ const Value t163718[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163717, NM(270), SITE(110136), t163718, uint32_t(1)); }); }); Value dk_74763 = ({ const Value t163719 = K_74755; ({ const Value t163720[] = {({ const Value t163721 = K_74755; ({ const Value t163722[] = {({ const Value t163723 = get(K_74755, NM(192), SITE(110137)); ({ const Value t163724[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t163723, NM(297), SITE(110138), t163724, uint32_t(1)); }); }), G.WARM15_2586, Value((0.5 * num(get(get(K_74755, NM(192), SITE(110139)), NM(224), SITE(110140)))))}; invoke(t163721, NM(264), SITE(110141), t163722, uint32_t(3)); }); })}; invoke(t163719, NM(263), SITE(110142), t163720, uint32_t(1)); }); });
(void)({ const Value t163725 = P15_74758; ({ const Value t163726[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t163727 = T5_74757; ({ const Value t163728[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163727, NM(270), SITE(110143), t163728, uint32_t(1)); }); })}; invoke(t163725, NM(113), SITE(110144), t163726, uint32_t(5)); }); });
(void)({ const Value t163729 = P15_74758; ({ const Value t163730[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_74760}; invoke(t163729, NM(113), SITE(110145), t163730, uint32_t(5)); }); });
(void)({ const Value t163731 = P15_74758; ({ const Value t163732[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_74760}; invoke(t163731, NM(113), SITE(110146), t163732, uint32_t(5)); }); });
for (Walk t163733(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t163733.next();) { const Value t163734 = listOf(t163733.now()); Value a2_74765 = element(t163734, 0.0); Value w_74766 = element(t163734, 1.0); Value h4_74767 = element(t163734, 2.0);
{
(void)({ const Value t163735 = P15_74758; ({ const Value t163736[] = {listed({listed({Value((num(a2_74765) - num(w_74766))), Value(0.5)}), listed({Value((num(a2_74765) - num(w_74766))), Value((num(h4_74767) - 0.8))}), listed({Value((num(a2_74765) - num(w_74766))), h4_74767, a2_74765, add(h4_74767, Value(0.1))}), listed({add(a2_74765, w_74766), h4_74767, add(a2_74765, w_74766), Value((num(h4_74767) - 0.8))}), listed({add(a2_74765, w_74766), Value(0.5)})}), dk_74763}; invoke(t163735, NM(513), SITE(110147), t163736, uint32_t(2)); }); });
(void)({ const Value t163737 = P15_74758; ({ const Value t163738[] = {listed({listed({Value(((num(a2_74765) - num(w_74766)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_74765) - num(w_74766)) - 0.3)), Value((num(h4_74767) - 0.7))}), listed({Value(((num(a2_74765) - num(w_74766)) - 0.2)), add(h4_74767, Value(0.5)), a2_74765, add(h4_74767, Value(0.6))}), listed({add(add(a2_74765, w_74766), Value(0.2)), add(h4_74767, Value(0.5)), add(add(a2_74765, w_74766), Value(0.3)), Value((num(h4_74767) - 0.7))}), listed({add(add(a2_74765, w_74766), Value(0.3)), Value(0.5)})}), null, pale2_74762}; invoke(t163737, NM(513), SITE(110148), t163738, uint32_t(3)); }); });
}
}

(void)f12114((-7.6), 4.6, 5.3, 1.5, P15_74758, green4_74761, T5_74757);
(void)f12114(7.6, 4.6, 5.3, 1.5, P15_74758, green4_74761, T5_74757);
(void)f12114(0.0, 6.2, 7.5, 2.0, P15_74758, green4_74761, T5_74757);
(void)({ const Value t163739 = P15_74758; ({ const Value t163740[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t163741 = T5_74757; ({ const Value t163742[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t163741, NM(270), SITE(110149), t163742, uint32_t(1)); }); })}; invoke(t163739, NM(113), SITE(110150), t163740, uint32_t(5)); }); });
(void)({ const Value t163743 = P15_74758; ({ const Value t163744[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t163745 = T5_74757; ({ const Value t163746[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t163745, NM(270), SITE(110151), t163746, uint32_t(1)); }); }), Value(false)}; invoke(t163743, NM(113), SITE(110152), t163744, uint32_t(6)); }); });
for (Walk t163747(listed({Value((-3.4)), Value(3.4)})); t163747.next();) { Value a2_74773 = t163747.now();
(void)({ const Value t163748[] = {K_74755, P15_74758, a2_74773, Value(3.6), get(G.NEON3_2508, NM(24), SITE(110153)), Value(0.5)}; call(G.silk_2609, undefined, t163748, uint32_t(6)); });
}
for (Walk t163749(listed({Value((-1.0)), Value(1.0)})); t163749.next();) { Value d_74774 = t163749.now();
{
(void)({ const Value t163750 = P15_74758; ({ const Value t163751[] = {({ const Value t163752[] = {add(get(i_74756, NM(137), SITE(110154)), d_74774), Value((num(d_74774) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2527, undefined, t163752, uint32_t(7)); }), ({ const Value t163753 = T5_74757; ({ const Value t163754[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t163753, NM(270), SITE(110155), t163754, uint32_t(1)); }); })}; invoke(t163750, NM(275), SITE(110156), t163751, uint32_t(2)); }); });
(void)({ const Value t163755 = P15_74758; ({ const Value t163756[] = {listed({listed({listed({Value((num(d_74774) * 14.4)), Value(0.0)}), listed({Value((num(d_74774) * 14.4)), Value(1.4)})})}), ({ const Value t163757 = T5_74757; ({ const Value t163758[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t163757, NM(270), SITE(110157), t163758, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_74757, NM(265), SITE(110158))))))}; invoke(t163755, NM(276), SITE(110159), t163756, uint32_t(3)); }); });
}
}
return undefined;
}
// palmmill 80343
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value K_75004 = c[0]; Value i_75005 = c[1]; Value T5_75006 = c[2]; 
Value P15_75007 = ({ const Value t164468[] = {K_75004, T5_75006, Value((less(({ const Value t164469 = T5_75006; ({ const Value t164470[] = {Value(1.0)}; invoke(t164469, NM(158), SITE(110567), t164470, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.P0_2589, undefined, t164468, uint32_t(3)); }); const Value t164471 = K_75004; needObject(t164471); Value c2_75008 = get(t164471, NM(160), SITE(110568)); Value L3_75009 = get(t164471, NM(192), SITE(110569)); Value time_75010 = get(t164471, NM(154), SITE(110570)); const Value t164472 = T5_75006; needObject(t164472); Value r_75011 = get(t164472, NM(158), SITE(110571)); Value tin_75012 = ({ const Value t164473 = T5_75006; ({ const Value t164474[] = {listed({Value(166.0), Value(172.0), Value(170.0)})}; invoke(t164473, NM(270), SITE(110572), t164474, uint32_t(1)); }); }); Value blue2_75013 = ({ const Value t164475 = T5_75006; ({ const Value t164476[] = {listed({Value(92.0), Value(126.0), Value(150.0)})}; invoke(t164475, NM(270), SITE(110573), t164476, uint32_t(1)); }); });
(void)({ const Value t164477 = P15_75007; ({ const Value t164478[] = {Value((-26.0)), Value(0.0), Value(24.0), Value(11.0), tin_75012}; invoke(t164477, NM(113), SITE(110574), t164478, uint32_t(5)); }); });
(void)({ const Value t164479 = P15_75007; ({ const Value t164480[] = {listed({listed({Value((-27.0)), Value(10.8)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-1.0)), Value(10.8)})}), blue2_75013}; invoke(t164479, NM(275), SITE(110575), t164480, uint32_t(2)); }); });
(void)({ const Value t164481 = P15_75007; ({ const Value t164482[] = {({ const Value t164483 = global(NM(175), SITE(110576)); ({ const Value t164484[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12146, "", 2, {}, 2))}; invoke(t164483, NM(131), SITE(110577), t164484, uint32_t(2)); }); }), ({ const Value t164485[] = {K_75004, Value(0.13)}; call(G.shade5_2590, undefined, t164485, uint32_t(2)); }), Value(0.6)}; invoke(t164481, NM(276), SITE(110578), t164482, uint32_t(3)); }); });
(void)({ const Value t164486 = P15_75007; ({ const Value t164487[] = {Value((-22.0)), Value(0.0), Value(7.0), Value(6.0), ({ const Value t164488[] = {K_75004, Value(0.55)}; call(G.shade5_2590, undefined, t164488, uint32_t(2)); })}; invoke(t164486, NM(113), SITE(110579), t164487, uint32_t(5)); }); });
(void)({ const Value t164489 = P15_75007; ({ const Value t164490[] = {Value((-1.0)), Value(0.0), Value(14.0), Value(8.0), tin_75012}; invoke(t164489, NM(113), SITE(110580), t164490, uint32_t(5)); }); });
(void)({ const Value t164491 = P15_75007; ({ const Value t164492[] = {listed({listed({Value((-1.0)), Value(8.0)}), listed({Value((-1.0)), Value(10.4)}), listed({Value(13.0), Value(8.0)})}), blue2_75013}; invoke(t164491, NM(275), SITE(110581), t164492, uint32_t(2)); }); });
{ double e_75016 = 0.0;
for (; (e_75016 < 3.0); (e_75016 = (e_75016 + 1.0))) {
{
double a2_75017 = (17.0 + (e_75016 * 7.0));
(void)({ const Value t164494 = P15_75007; ({ const Value t164495[] = {Value(a2_75017), Value(0.0), Value(5.8), Value(8.4), ({ const Value t164496 = T5_75006; ({ const Value t164497[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164496, NM(270), SITE(110582), t164497, uint32_t(1)); }); })}; invoke(t164494, NM(113), SITE(110583), t164495, uint32_t(5)); }); });
(void)({ const Value t164498 = P15_75007; ({ const Value t164499[] = {listed({listed({Value(a2_75017), Value(8.4)}), listed({Value((a2_75017 + 0.4)), Value(9.7), Value((a2_75017 + 2.9)), Value(9.8)}), listed({Value((a2_75017 + 5.4)), Value(9.7), Value((a2_75017 + 5.8)), Value(8.4)})}), ({ const Value t164500 = T5_75006; ({ const Value t164501[] = {listed({Value(204.0), Value(208.0), Value(206.0)})}; invoke(t164500, NM(270), SITE(110584), t164501, uint32_t(1)); }); })}; invoke(t164498, NM(513), SITE(110585), t164499, uint32_t(2)); }); });
(void)({ const Value t164502 = P15_75007; ({ const Value t164503[] = {listed({listed({listed({Value((a2_75017 + 1.0)), Value(0.0)}), listed({Value((a2_75017 + 1.0)), Value(8.4)})}), listed({listed({Value((a2_75017 + 1.6)), Value(0.0)}), listed({Value((a2_75017 + 1.6)), Value(8.4)})})}), ({ const Value t164504[] = {K_75004, Value(0.25)}; call(G.shade5_2590, undefined, t164504, uint32_t(2)); }), Value(0.7)}; invoke(t164502, NM(276), SITE(110586), t164503, uint32_t(3)); }); });
}
} }
for (Walk t164505(listed({listed({Value(2.0), Value(24.0)}), listed({Value(7.0), Value(19.0)})})); t164505.next();) { const Value t164506 = listOf(t164505.now()); Value a2_75018 = element(t164506, 0.0); Value h4_75019 = element(t164506, 1.0);
{
(void)({ const Value t164507 = P15_75007; ({ const Value t164508[] = {a2_75018, Value(8.0), Value(1.4), Value((num(h4_75019) - 8.0)), ({ const Value t164509 = T5_75006; ({ const Value t164510[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; invoke(t164509, NM(270), SITE(110587), t164510, uint32_t(1)); }); })}; invoke(t164507, NM(113), SITE(110588), t164508, uint32_t(5)); }); });
{ double e_75020 = 0.0;
for (; (e_75020 < 8.0); (e_75020 = (e_75020 + 1.0))) {
{
Value u_75021 = f61(time_75010, 0.07, e_75020, Value(8.0), a2_75018);
(void)({ Value t164521 = ({ const Value t164512 = P15_75007; ({ const Value t164513[] = {({ Value t164514 = add(a2_75018, Value(0.7)); add(t164514, Value(((16.0 * num(u_75021)) * num(u_75021)))); })}; invoke(t164512, NM(114), SITE(110589), t164513, uint32_t(1)); }); }); Value t164522 = ({ const Value t164515 = P15_75007; ({ const Value t164516[] = {({ Value t164517 = add(h4_75019, Value(0.6)); add(t164517, Value((13.0 * num(u_75021)))); })}; invoke(t164515, NM(271), SITE(110590), t164516, uint32_t(1)); }); }); double t164523 = ({ double t164518 = (1.0 + (4.4 * num(u_75021))); (t164518 * num(get(T5_75006, NM(265), SITE(110591)))); }); Value t164524 = ({ const Value t164519 = K_75004; ({ const Value t164520[] = {get(L3_75009, NM(303), SITE(110592)), (less(a2_75018, Value(5.0), 0) ? listed({Value(120.0), Value(116.0), Value(112.0)}) : G.WHITE14_2585), Value(0.4)}; invoke(t164519, NM(264), SITE(110593), t164520, uint32_t(3)); }); }); double t164525 = (0.5 * (1.0 - num(u_75021))); f69(c2_75008, t164521, t164522, t164523, t164524, Value(t164525), Value(e_75020)); });
}
} }
}
}
(void)({ const Value t164526 = P15_75007; ({ const Value t164527[] = {listed({listed({Value((-43.0)), Value(0.0)}), listed({Value((-40.0)), Value(1.6)}), listed({Value((-37.0)), Value(2.9)}), listed({Value((-34.0)), Value(3.5)}), listed({Value((-31.0)), Value(2.6)}), listed({Value((-28.6)), Value(1.2)}), listed({Value((-27.6)), Value(0.0)})}), ({ const Value t164528 = T5_75006; ({ const Value t164529[] = {listed({Value(150.0), Value(66.0), Value(44.0)})}; invoke(t164528, NM(270), SITE(110594), t164529, uint32_t(1)); }); }), Value(false)}; invoke(t164526, NM(275), SITE(110595), t164527, uint32_t(3)); }); });
{ double e_75022 = 0.0;
for (; (e_75022 < 26.0); (e_75022 = (e_75022 + 1.0))) {
(void)({ const Value t164531 = P15_75007; ({ const Value t164532[] = {Value(((-42.0) + (e_75022 * 0.55))), Value(({ double t164535 = (0.4 + ({ double t164533 = (Jmod(e_75022, 3.0) * 1.05); (t164533 * std::sin((((e_75022 + 0.5) / 26.0) * M_PI))); })); (t164535 + (0.3 * num(({ const Value t164534[] = {Value((20.0 + e_75022))}; call(r_75011, undefined, t164534, uint32_t(1)); })))); })), Value(0.55), ({ const Value t164536 = T5_75006; ({ const Value t164537[] = {({ Value t164538 = listed({listed({Value(176.0), Value(82.0), Value(48.0)}), listed({Value(128.0), Value(52.0), Value(42.0)}), listed({Value(204.0), Value(112.0), Value(56.0)})}); element(t164538, Jmod(e_75022, 3.0)); })}; invoke(t164536, NM(270), SITE(110596), t164537, uint32_t(1)); }); }), Value(less(get(T5_75006, NM(265), SITE(110597)), Value(3.0), 1))}; invoke(t164531, NM(262), SITE(110598), t164532, uint32_t(5)); }); });
} }
(void)({ const Value t164539 = K_75004; ({ const Value t164540[] = {made(SHAPE(1836), {TX(2078), get(i_75005, NM(137), SITE(110599)), ({ Value t164541 = get(i_75005, NM(78), SITE(110600)); add(t164541, Value((num(get(P15_75007, NM(145), SITE(110601))) * (-50.0)))); }), get(P15_75007, NM(145), SITE(110602)), Value(0.0), Value(8.3), TX(8193), TX(8194), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_75005, NM(139), SITE(110603))) - 2.0)), Value(function(w12147, "", 1, {K_75004, i_75005}, 2))}; invoke(t164539, NM(1513), SITE(110604), t164540, uint32_t(3)); }); });
if (less(get(L3_75009, NM(224), SITE(110605)), Value(0.01), 1)) {
(void)({ const Value t164542[] = {K_75004, P15_75007, listed({listed({Value((-24.0)), Value(9.0)}), listed({Value((-4.0)), Value(9.0)}), listed({Value(12.0), Value(7.4)}), listed({Value(30.0), Value(8.0)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(4.4)}; call(G.lampRow_2569, undefined, t164542, uint32_t(6)); });
}
return undefined;
}
// seafort 81987
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K_75944 = c[0]; Value i_75945 = c[1]; Value T5_75946 = c[2]; 
Value P15_75947 = ({ const Value t167155[] = {K_75944, i_75945, T5_75946}; call(G.PT2_2628, undefined, t167155, uint32_t(3)); }); Value st4_75948 = ({ const Value t167156 = T5_75946; ({ const Value t167157[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t167156, NM(270), SITE(112147), t167157, uint32_t(1)); }); }); Value dk_75949 = ({ const Value t167158 = T5_75946; ({ const Value t167159[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t167158, NM(270), SITE(112148), t167159, uint32_t(1)); }); });
(void)({ const Value t167160 = P15_75947; ({ const Value t167161[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_75948}; invoke(t167160, NM(113), SITE(112149), t167161, uint32_t(5)); }); });

(void)f12269((-26.0), Value(26.0), Value(9.0), st4_75948, P15_75947);
for (Walk t167162(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t167162.next();) { const Value t167163 = listOf(t167162.now()); Value a2_75956 = element(t167163, 0.0); Value w_75957 = element(t167163, 1.0); Value h4_75958 = element(t167163, 2.0);
{
(void)({ const Value t167164 = P15_75947; ({ const Value t167165[] = {listed({listed({Value(((num(a2_75956) - num(w_75957)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_75956) - num(w_75957))), h4_75958}), listed({add(a2_75956, w_75957), h4_75958}), listed({add(add(a2_75956, w_75957), Value(0.5)), Value((-1.4))})}), dk_75949}; invoke(t167164, NM(275), SITE(112150), t167165, uint32_t(2)); }); });
(void)({ double t167166 = (num(a2_75956) - num(w_75957)); f12269(t167166, add(a2_75956, w_75957), h4_75958, dk_75949, P15_75947); });
(void)({ const Value t167167 = P15_75947; ({ const Value t167168[] = {Value((num(a2_75956) - 0.3)), Value((num(h4_75958) * 0.6)), Value(0.6), Value(1.4), ({ const Value t167169[] = {K_75944, Value(0.5)}; call(G.shade6_2629, undefined, t167169, uint32_t(2)); })}; invoke(t167167, NM(113), SITE(112151), t167168, uint32_t(5)); }); });
}
}
(void)({ const Value t167170 = P15_75947; ({ const Value t167171[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t167172 = T5_75946; ({ const Value t167173[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t167172, NM(270), SITE(112152), t167173, uint32_t(1)); }); })}; invoke(t167170, NM(513), SITE(112153), t167171, uint32_t(2)); }); });
(void)({ const Value t167174 = P15_75947; ({ const Value t167175[] = {({ const Value t167176[] = {get(i_75945, NM(137), SITE(112154)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2527, undefined, t167176, uint32_t(7)); }), ({ const Value t167177 = T5_75946; ({ const Value t167178[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t167177, NM(270), SITE(112155), t167178, uint32_t(1)); }); }), Value(false)}; invoke(t167174, NM(275), SITE(112156), t167175, uint32_t(3)); }); });
if (less(get(get(K_75944, NM(192), SITE(112157)), NM(224), SITE(112158)), Value(0.01), 1)) {
(void)({ const Value t167179[] = {K_75944, P15_75947, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2626, Value(1.0), Value(3.4)}; call(G.lampRow_2569, undefined, t167179, uint32_t(6)); });
}
for (Walk t167180(listed({Value((-17.0)), Value(12.0)})); t167180.next();) { Value a2_75959 = t167180.now();
(void)({ Value t167183 = add(get(i_75945, NM(78), SITE(112159)), a2_75959); double t167184 = (num(get(i_75945, NM(139), SITE(112160))) - 0.3); double t167185 = double(i32(num(a2_75959)) & i32(7.0)); Value t167186 = get(T5_75946, NM(270), SITE(112161)); Value t167187 = ({ 0.0; undefined; }); f2757(K_75944, TX(2123), t167183, Value(t167184), Value(9.0), Value(t167185), t167186, t167187, ({ const Value t167181 = P15_75947; ({ const Value t167182[] = {Value(0.0)}; invoke(t167181, NM(271), SITE(112162), t167182, uint32_t(1)); }); })); });
}
return undefined;
}
// pounding 82276
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value K_76147 = c[0]; Value q2_76148 = c[1]; Value T5_76149 = c[2]; 
Value P15_76150 = ({ const Value t167756[] = {K_76147, get(T5_76149, NM(7), SITE(112539)), get(T5_76149, NM(8), SITE(112540)), get(T5_76149, NM(265), SITE(112541)), get(T5_76149, NM(269), SITE(112542))}; call(G.pen5_2513, undefined, t167756, uint32_t(5)); }); Value f3_76151 = get(T5_76149, NM(182), SITE(112543)); double w_76152 = (num(get(K_76147, NM(154), SITE(112544))) * 4.4);
(void)({ const Value t167757 = P15_76150; ({ const Value t167758[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.22)), Value(0.3)}), listed({Value((-0.34)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.22), Value(0.3)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t167759[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_76151, undefined, t167759, uint32_t(1)); })}; invoke(t167757, NM(275), SITE(112545), t167758, uint32_t(2)); }); });
for (Walk t167760(listed({Value((-1.0)), Value(1.0)})); t167760.next();) { Value d_76153 = t167760.now();
{
double u_76154 = ((std::sin((w_76152 + (less(d_76153, Value(0.0), 1) ? M_PI : 0.0))) * 0.5) + 0.5);
(void)({ const Value t167761 = K_76147; ({ const Value t167762[] = {({ Value t167763 = get(q2_76148, NM(78), SITE(112546)); add(t167763, Value((num(d_76153) * 0.8))); }), get(q2_76148, NM(139), SITE(112547)), ({ Obj* t167764 = object(3); copyInto(t167764, ({ const Value t167765 = K_76147; ({ const Value t167766[] = {add(get(q2_76148, NM(141), SITE(112548)), d_76153)}; invoke(t167765, NM(379), SITE(112549), t167766, uint32_t(1)); }); })); t167764->put(NM(144), TX(951)); t167764->put(NM(145), Value((-num(d_76153)))); Value{t167764}; })}; invoke(t167761, NM(157), SITE(112550), t167762, uint32_t(3)); }); });
(void)({ const Value t167767 = P15_76150; ({ const Value t167768[] = {listed({listed({listed({Value((num(d_76153) * 0.1)), Value((0.5 + (0.5 * u_76154)))}), listed({Value((num(d_76153) * 0.26)), Value((1.9 + (0.5 * u_76154)))})})}), ({ const Value t167769[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; call(f3_76151, undefined, t167769, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_76149, NM(265), SITE(112551))))))}; invoke(t167767, NM(276), SITE(112552), t167768, uint32_t(3)); }); });
Value c0_76155 = ({ const Value t167770[] = {({ Value t167771 = G.STRONG_2427; element(t167771, Jmod(double(i32(num(add(add(get(q2_76148, NM(141), SITE(112553)), d_76153), Value(3.0)))) & i32(255.0)), 7.0)); })}; call(f3_76151, undefined, t167770, uint32_t(1)); });
(void)({ const Value t167772 = P15_76150; ({ const Value t167773[] = {listed({listed({Value(((num(d_76153) * 0.8) - 0.22)), Value(1.0)}), listed({Value(((num(d_76153) * 0.8) - 0.3)), Value(0.14)}), listed({Value(((num(d_76153) * 0.8) + 0.3)), Value(0.14)}), listed({Value(((num(d_76153) * 0.8) + 0.2)), Value(1.0)})}), c0_76155}; invoke(t167772, NM(275), SITE(112554), t167773, uint32_t(2)); }); });
}
}
(void)({ const Value t167774 = P15_76150; ({ const Value t167775[] = {listed({listed({Value(1.7), Value(0.0)}), listed({Value(2.3), Value(0.4)}), listed({Value(3.0), Value(0.0)})}), ({ const Value t167776[] = {listed({Value(206.0), Value(184.0), Value(130.0)})}; call(f3_76151, undefined, t167776, uint32_t(1)); })}; invoke(t167774, NM(275), SITE(112555), t167775, uint32_t(2)); }); });
{ double e_76156 = 0.0;
for (; (e_76156 < 3.0); (e_76156 = (e_76156 + 1.0))) {
(void)({ const Value t167778 = K_76147; ({ const Value t167779[] = {TX(1360), ({ Value t167780 = add(get(q2_76148, NM(78), SITE(112556)), Value(2.0)); add(t167780, Value((e_76156 * 0.7))); }), Value((num(get(q2_76148, NM(139), SITE(112557))) - 0.2)), made(SHAPE(1863), {Value((truthy(double(i32(e_76156) & i32(1.0))) ? 1.0 : (-1.0))), Value(((Jmod(num(({ Value t167781 = get(K_76147, NM(154), SITE(112558)); add(t167781, Value(e_76156)); })), 3.0) < 1.6) ? 1.0 : 0.0)), Value(1.0), ({ Value t167782 = listed({TX(8265), TX(8266), TX(8115)}); element(t167782, e_76156); })})}; invoke(t167778, NM(1087), SITE(112559), t167779, uint32_t(4)); }); });
} }
return undefined;
}
// dunes 82416
Value w12328(const Call& c) { Globals& G = *now_; (void)c;     Value X_76280 = c[0]; Value z_76281 = c[1]; Value base10_76282 = c[2]; Value k_76283 = c[3]; Value sd_76284 = c[4]; 
if (less(z_76281, Value(60.0), 0)) {
return base10_76282;
}
Value n3_76285 = ({ const Value t168048[] = {sd_76284, k_76283, X_76280, z_76281}; call(G.roll2_2670, undefined, t168048, uint32_t(4)); }); double W9_76286 = 410.0; double u_76287 = (({ double t168053 = ({ double t168051 = ({ double t168049 = (num(z_76281) * 0.86); (t168049 + (num(X_76280) * 0.62)); }); (t168051 + (60.0 * num(({ const Value t168050[] = {sd_76284, Value(612.0), Value((num(X_76280) / 900.0))}; call(G.noise_261, undefined, t168050, uint32_t(3)); })))); }); (t168053 + (46.0 * num(({ const Value t168052[] = {sd_76284, Value(613.0), Value((num(z_76281) / 700.0))}; call(G.noise_261, undefined, t168052, uint32_t(3)); })))); }) / W9_76286); double a2_76288 = (1.0 - std::fabs((((u_76287 - std::floor(u_76287)) * 2.0) - 1.0))); double tall2_76289 = (14.0 + (7.0 * num(({ const Value t168054[] = {sd_76284, Value(614.0), Value(((std::floor(u_76287) * 3.7) + (num(X_76280) / 5200.0)))}; call(G.noise_261, undefined, t168054, uint32_t(3)); })))); double far7_76290 = (less(z_76281, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t168059 = (num(add(base10_76282, Value(({ double t168058 = ({ double t168057 = ((tall2_76289 * far7_76290) * num(({ const Value t168055[] = {z_76281, Value(60.0), Value(130.0)}; call(G.ease_259, undefined, t168055, uint32_t(3)); }))); (t168057 * num(({ const Value t168056[] = {Value(a2_76288), Value(0.16), Value(1.0)}; call(G.ease_259, undefined, t168056, uint32_t(3)); }))); }); (t168058 * (0.84 + (0.22 * num(n3_76285)))); })))) - 2.0); (t168059 + (less(z_76281, Value(9000.0), 1) ? (30.0 * num(n3_76285)) : 0.0)); }));
}
// to2 83656
Value f12381(Value n3_76414, Value dry6_76415, double u_76416, Value l_76412, Value g_76411) { Globals& G = *now_; if (missing(u_76416)) u_76416 = 1.0; 
if (truthy(element(l_76412, n3_76414))) {
(void)({ const Value t168171 = ({ const Value t168170[] = {element(l_76412, n3_76414), dry6_76415, Value(((1.0 - num(g_76411)) * u_76416))}; call(G.rgb6_2662, undefined, t168170, uint32_t(3)); }); put(l_76412, n3_76414, t168171); t168171; });
}
return undefined;
}
// citrustower 86211
Value w12597(const Call& c) { Globals& G = *now_; (void)c;     Value K_77389 = c[0]; Value i_77390 = c[1]; Value T5_77391 = c[2]; 
Value P15_77392 = ({ const Value t170819[] = {K_77389, i_77390, T5_77391}; call(G.begin_2758, undefined, t170819, uint32_t(3)); }); Value q2_77393 = ({ const Value t170820 = T5_77391; ({ const Value t170821[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t170820, NM(270), SITE(114258), t170821, uint32_t(1)); }); });
(void)({ const Value t170822 = P15_77392; ({ const Value t170823[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t170824 = T5_77391; ({ const Value t170825[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t170824, NM(270), SITE(114259), t170825, uint32_t(1)); }); })}; invoke(t170822, NM(113), SITE(114260), t170823, uint32_t(5)); }); });
(void)({ const Value t170826 = P15_77392; ({ const Value t170827[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_77393}; invoke(t170826, NM(113), SITE(114261), t170827, uint32_t(5)); }); });
(void)({ const Value t170828 = P15_77392; ({ const Value t170829[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t170830 = T5_77391; ({ const Value t170831[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t170830, NM(270), SITE(114262), t170831, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_77392, NM(265), SITE(114263))))))}; invoke(t170828, NM(276), SITE(114264), t170829, uint32_t(3)); }); });
(void)({ const Value t170832 = P15_77392; ({ const Value t170833[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t170834 = T5_77391; ({ const Value t170835[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t170834, NM(270), SITE(114265), t170835, uint32_t(1)); }); })}; invoke(t170832, NM(113), SITE(114266), t170833, uint32_t(5)); }); });
(void)({ const Value t170836 = P15_77392; ({ const Value t170837[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_77393}; invoke(t170836, NM(113), SITE(114267), t170837, uint32_t(5)); }); });
(void)({ const Value t170838 = P15_77392; ({ const Value t170839[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t170838, NM(276), SITE(114268), t170839, uint32_t(1)); }); });
(void)({ const Value t170840[] = {K_77389, P15_77392, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77389, NM(154), SITE(114269))) * 2.0)))))}; call(G.lampRow_2569, undefined, t170840, uint32_t(5)); });
(void)({ const Value t170841[] = {K_77389, P15_77392, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2748}; call(G.lampRow_2569, undefined, t170841, uint32_t(4)); });
return undefined;
}
// keydeer 86786
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77810 = c[0]; Value q2_77811 = c[1]; Value T5_77812 = c[2]; 
double n3_77813 = (1.0 + double(i32((num(({ const Value t172045 = T5_77812; ({ const Value t172046[] = {Value(1.0)}; invoke(t172045, NM(158), SITE(115031), t172046, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_77815 = 0.0;
for (; (j_77815 < n3_77813); (j_77815 = (j_77815 + 1.0))) {
(void)({ const Value t172048 = K_77810; ({ const Value t172049[] = {TX(1910), ({ Value t172050 = get(q2_77811, NM(78), SITE(115032)); add(t172050, Value((j_77815 * 1.8))); }), ({ Value t172051 = get(q2_77811, NM(139), SITE(115033)); add(t172051, Value((0.4 * j_77815))); }), made(SHAPE(1879), {Value((less(({ const Value t172052 = T5_77812; ({ const Value t172053[] = {Value((4.0 + j_77815))}; invoke(t172052, NM(158), SITE(115034), t172053, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t172054 = (num(get(K_77810, NM(154), SITE(115035))) * 0.3); (t172054 + (j_77815 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), Value(0.62), TX(8478), Value(({ double t172055 = (num(get(K_77810, NM(154), SITE(115036))) * 2.0); (t172055 + j_77815); }))})}; invoke(t172048, NM(1087), SITE(115037), t172049, uint32_t(4)); }); });
} }
Value P15_77814 = ({ const Value t172056[] = {K_77810, T5_77812}; call(G.small6_2759, undefined, t172056, uint32_t(2)); });
(void)({ const Value t172057 = P15_77814; ({ const Value t172058[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.5)})})}), ({ const Value t172059 = T5_77812; ({ const Value t172060[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t172059, NM(182), SITE(115038), t172060, uint32_t(1)); }); }), Value(1.6)}; invoke(t172057, NM(276), SITE(115039), t172058, uint32_t(3)); }); });
(void)({ const Value t172061 = P15_77814; ({ const Value t172062[] = {listed({listed({Value((-3.6)), Value(2.0)}), listed({Value((-3.0)), Value(2.7)}), listed({Value((-2.4)), Value(2.0)}), listed({Value((-3.0)), Value(1.3)})}), ({ const Value t172063 = T5_77812; ({ const Value t172064[] = {listed({Value(226.0), Value(184.0), Value(62.0)})}; invoke(t172063, NM(182), SITE(115040), t172064, uint32_t(1)); }); })}; invoke(t172061, NM(275), SITE(115041), t172062, uint32_t(2)); }); });
(void)({ const Value t172065 = P15_77814; ({ const Value t172066[] = {TX(8479), Value((-3.0)), Value(1.88), Value(0.26), ({ const Value t172067 = K_77810; ({ const Value t172068[] = {G.BLACK14_2749}; invoke(t172067, NM(263), SITE(115042), t172068, uint32_t(1)); }); })}; invoke(t172065, NM(39), SITE(115043), t172066, uint32_t(5)); }); });
return undefined;
}
// raccoons 89562
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K_79311 = c[0]; Value q2_79312 = c[1]; Value T5_79313 = c[2]; 
Value P15_79314 = ({ const Value t176596[] = {K_79311, T5_79313}; call(G.S0_2864, undefined, t176596, uint32_t(2)); }); Value f3_79315 = get(T5_79313, NM(182), SITE(117602));
(void)({ const Value t176597 = P15_79314; ({ const Value t176598[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t176599[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_79315, undefined, t176599, uint32_t(1)); })}; invoke(t176597, NM(275), SITE(117603), t176598, uint32_t(2)); }); });
(void)({ const Value t176600 = P15_79314; ({ const Value t176601[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t176602[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_79315, undefined, t176602, uint32_t(1)); })}; invoke(t176600, NM(275), SITE(117604), t176601, uint32_t(2)); }); });
{ double e_79316 = 0.0;
for (; (e_79316 < 3.0); (e_79316 = (e_79316 + 1.0))) {
{
Value a2_79317 = ({ Value t176604 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t176604, e_79316); }); double b_79318 = ((e_79316 == 1.0) ? 0.92 : 0.0); double d_79319 = ((e_79316 == 2.0) ? (-1.0) : 1.0); Value g_79320 = ({ const Value t176605[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_79315, undefined, t176605, uint32_t(1)); });
(void)({ const Value t176606 = P15_79314; ({ const Value t176607[] = {listed({listed({Value((num(a2_79317) - (0.3 * d_79319))), Value(b_79318)}), listed({Value((num(a2_79317) - (0.36 * d_79319))), Value((b_79318 + 0.36)), a2_79317, Value((b_79318 + 0.34))}), listed({add(a2_79317, Value((0.3 * d_79319))), Value((b_79318 + 0.3)), add(a2_79317, Value((0.28 * d_79319))), Value(b_79318)})}), g_79320}; invoke(t176606, NM(513), SITE(117605), t176607, uint32_t(2)); }); });
double h4_79321 = ((b_79318 + 0.34) + (0.03 * std::sin(({ double t176608 = (num(get(K_79311, NM(154), SITE(117606))) * 2.0); (t176608 + e_79316); })))); double W9_79322 = Jmax(1.6, (0.12 * num(get(T5_79313, NM(265), SITE(117607)))));
(void)({ const Value t176609 = P15_79314; ({ const Value t176610[] = {listed({listed({add(a2_79317, Value((0.2 * d_79319))), Value((h4_79321 + 0.06))}), listed({add(a2_79317, Value((0.22 * d_79319))), Value((h4_79321 + 0.2))}), listed({add(a2_79317, Value((0.3 * d_79319))), Value((h4_79321 + 0.1))})}), g_79320}; invoke(t176609, NM(275), SITE(117608), t176610, uint32_t(2)); }); });
(void)({ const Value t176611 = P15_79314; ({ const Value t176612[] = {listed({listed({add(a2_79317, Value((0.32 * d_79319))), Value((h4_79321 + 0.1))}), listed({add(a2_79317, Value((0.38 * d_79319))), Value((h4_79321 + 0.19))}), listed({add(a2_79317, Value((0.4 * d_79319))), Value((h4_79321 + 0.06))})}), g_79320}; invoke(t176611, NM(275), SITE(117609), t176612, uint32_t(2)); }); });
(void)({ const Value t176613 = P15_79314; ({ const Value t176614[] = {listed({listed({add(a2_79317, Value((0.18 * d_79319))), Value((h4_79321 + 0.02))}), listed({add(a2_79317, Value((0.28 * d_79319))), Value((h4_79321 + 0.12))}), listed({add(a2_79317, Value((0.4 * d_79319))), Value((h4_79321 + 0.08))}), listed({add(a2_79317, Value((0.52 * d_79319))), Value((h4_79321 - 0.06))}), listed({add(a2_79317, Value((0.34 * d_79319))), Value((h4_79321 - 0.11))}), listed({add(a2_79317, Value((0.2 * d_79319))), Value((h4_79321 - 0.08))})}), g_79320}; invoke(t176613, NM(275), SITE(117610), t176614, uint32_t(2)); }); });
(void)({ const Value t176615 = P15_79314; ({ const Value t176616[] = {listed({listed({add(a2_79317, Value((0.26 * d_79319))), Value((h4_79321 + 0.05))}), listed({add(a2_79317, Value((0.42 * d_79319))), Value((h4_79321 + 0.04))}), listed({add(a2_79317, Value((0.44 * d_79319))), Value((h4_79321 - 0.02))}), listed({add(a2_79317, Value((0.28 * d_79319))), Value((h4_79321 - 0.02))})}), ({ const Value t176617[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_79315, undefined, t176617, uint32_t(1)); }), Value(false)}; invoke(t176615, NM(275), SITE(117611), t176616, uint32_t(3)); }); });
(void)({ const Value t176618 = P15_79314; ({ const Value t176619[] = {listed({listed({listed({Value((num(a2_79317) - (0.3 * d_79319))), Value((b_79318 + 0.1))}), listed({Value((num(a2_79317) - (0.68 * d_79319))), Value((b_79318 + 0.16))})})}), g_79320, Value(W9_79322)}; invoke(t176618, NM(276), SITE(117612), t176619, uint32_t(3)); }); });
(void)({ const Value t176620 = P15_79314; ({ const Value t176621[] = {({ const Value t176622 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t176623[] = {Value(function(w12879, "", 1, {a2_79317, Value(d_79319), Value(b_79318)}, 2))}; invoke(t176622, NM(16), SITE(117613), t176623, uint32_t(1)); }); }), ({ const Value t176624[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_79315, undefined, t176624, uint32_t(1)); }), Value(W9_79322)}; invoke(t176620, NM(276), SITE(117614), t176621, uint32_t(3)); }); });
if (less(get(K_79311, NM(1351), SITE(117615)), Value(0.3), 1)) {
{
(void)({ Value t176628 = get(K_79311, NM(160), SITE(117617)); ({ const Value t176627 = ({ const Value t176625 = K_79311; ({ const Value t176626[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t176625, NM(263), SITE(117616), t176626, uint32_t(2)); }); }); set(t176628, NM(27), t176627, SITE(117618)); t176627; }); });
(void)({ const Value t176629 = get(K_79311, NM(160), SITE(117619)); ({ const Value t176630[] = {({ const Value t176631 = P15_79314; ({ const Value t176632[] = {add(a2_79317, Value((0.32 * d_79319)))}; invoke(t176631, NM(114), SITE(117620), t176632, uint32_t(1)); }); }), ({ const Value t176633 = P15_79314; ({ const Value t176634[] = {Value((b_79318 + 0.37))}; invoke(t176633, NM(271), SITE(117621), t176634, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t176629, NM(46), SITE(117622), t176630, uint32_t(4)); }); });
}
}
}
} }
{ double e_79324 = 0.0;
for (; (e_79324 < 4.0); (e_79324 = (e_79324 + 1.0))) {
(void)({ const Value t176636 = P15_79314; ({ const Value t176637[] = {Value(((-1.8) + (e_79324 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t176638[] = {({ Value t176639 = G.LOUD_2856; element(t176639, e_79324); })}; call(f3_79315, undefined, t176638, uint32_t(1)); }), Value(false)}; invoke(t176636, NM(113), SITE(117623), t176637, uint32_t(6)); }); });
} }
return undefined;
}
// park4 89698
bool f12886(Value q2_79359, Value sd_79355) { Globals& G = *now_; 
return less(({ const Value t176726[] = {sd_79355, Value(2700.0), q2_79359}; call(G.hash_260, undefined, t176726, uint32_t(3)); }), Value(0.74), 1);
}
// function 90187
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value e_79521 = c[0]; 
return ({ const Value t177057 = ({ const Value t177056[] = {e_79521}; call(G.day15_2897, undefined, t177056, uint32_t(1)); }); !truthy(t177057) ? t177057 : Value(less(get(get(e_79521, NM(151), SITE(117863)), NM(135), SITE(117864)), Value(14.0), 1)); });
}
// function 90300
Value w12946(const Call& c) { Globals& G = *now_; (void)c;     Value e_79529 = c[0]; 
return ({ const Value t177067 = ({ const Value t177066 = ({ const Value t177065[] = {e_79529}; call(G.night6_2898, undefined, t177065, uint32_t(1)); }); !truthy(t177066) ? t177066 : Value(less(get(e_79529, NM(359), SITE(117872)), Value(80.0), 1)); }); !truthy(t177067) ? t177067 : Value(less(get(e_79529, NM(359), SITE(117873)), Value(170.0), 0)); });
}
// function 90384
Value w12951(const Call& c) { (void)c;     Value e_79534 = c[0]; 
return Value(less(get(get(e_79534, NM(151), SITE(117878)), NM(134), SITE(117879)), Value(0.3), 0));
}
// rest 90949
Value w12990(const Call& c) { (void)c;     Value q2_79612 = c[0]; Value i_79613 = c[1]; 
if (!truthy(get(q2_79612, NM(115), SITE(117965)))) {
return Value(1.0);
}
Value u_79614 = (less(get(q2_79612, NM(115), SITE(117967)), Value(0.0), 1) ? i_79613 : Value(((num(get(q2_79612, NM(1623), SITE(117966))) - 1.0) - num(i_79613))));
return ({ const Value t177153 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_79614); !t177153.none() ? t177153 : Value(1.0); });
}
// r 91919
Value f13095(double i_80163, Value sd_80153) { Globals& G = *now_; 
return ({ const Value t178174[] = {sd_80153, Value(62.0), Value(i_80163)}; call(G.hash_260, undefined, t178174, uint32_t(3)); });
}
// chess 92295
Value w13143(const Call& c) { (void)c;     Value E2_80370 = c[0]; 
(void)({ const Value t178688 = E2_80370; ({ const Value t178689[] = {TX(8668), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t178688, NM(477), SITE(118756), t178689, uint32_t(5)); }); });
if (less(get(E2_80370, NM(1067), SITE(118757)), Value(0.2), 1)) {
{
(void)({ const Value t178690 = E2_80370; ({ const Value t178691[] = {Value(1.0), Value((-0.95)), made(SHAPE(1908), {TX(1197), Value(1.0), TX(8669), Value(0.0), Value(0.0)})}; invoke(t178690, NM(696), SITE(118758), t178691, uint32_t(3)); }); });
(void)({ const Value t178692 = E2_80370; ({ const Value t178693[] = {Value(2.0), Value(0.95), made(SHAPE(1909), {(truthy(double(i32(num(get(E2_80370, NM(141), SITE(118759)))) & i32(1.0))) ? TX(1342) : TX(1197)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t178692, NM(696), SITE(118760), t178693, uint32_t(3)); }); });
if (less(({ const Value t178694 = E2_80370; ({ const Value t178695[] = {Value(3.0)}; invoke(t178694, NM(158), SITE(118761), t178695, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178696 = E2_80370; ({ const Value t178697[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(1273), Value((-1.0))})}; invoke(t178696, NM(696), SITE(118762), t178697, uint32_t(3)); }); });
}
}
}
return undefined;
}
// s 94294
Value w13235(const Call& c) { (void)c;     Value X_80654 = c[0]; 
return X_80654;
}
// spanIn 94793
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value K_80703 = c[0]; Value a2_80704 = c[1]; Value b_80705 = c[2]; 
return Value(((({ Value t179334 = ({ const Value t179332 = K_80703; ({ const Value t179333[] = {b_80705, G.Z1_3086}; invoke(t179332, NM(323), SITE(119238), t179333, uint32_t(2)); }); }); less(t179334, Value((num(get(get(K_80703, NM(113), SITE(119239)), NM(7), SITE(119240))) - 60.0)), 1); }) && ({ Value t179337 = ({ const Value t179335 = K_80703; ({ const Value t179336[] = {a2_80704, G.Z1_3086}; invoke(t179335, NM(323), SITE(119241), t179336, uint32_t(2)); }); }); less(t179337, add(get(K_80703, NM(327), SITE(119242)), Value(60.0)), 0); })) || (({ Value t179340 = ({ const Value t179338 = K_80703; ({ const Value t179339[] = {b_80705, G.Z0_3085}; invoke(t179338, NM(323), SITE(119243), t179339, uint32_t(2)); }); }); less(t179340, Value((num(get(get(K_80703, NM(113), SITE(119244)), NM(7), SITE(119245))) - 60.0)), 1); }) && ({ Value t179343 = ({ const Value t179341 = K_80703; ({ const Value t179342[] = {a2_80704, G.Z0_3085}; invoke(t179341, NM(323), SITE(119246), t179342, uint32_t(2)); }); }); less(t179343, add(get(K_80703, NM(327), SITE(119247)), Value(60.0)), 0); }))));
}
// stage 94836
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80731 = c[0]; Value w_80732 = c[1]; Value h4_80733 = c[2]; Value sd_80734 = c[3]; 
(void)({ const Value t179398[] = {B13_80731, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179398, uint32_t(3)); });
(void)({ const Value t179399[] = {B13_80731, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3105, undefined, t179399, uint32_t(5)); });
(void)({ const Value t179400 = B13_80731; ({ const Value t179401[] = {add(TX(8690), Value((Jmod(num(sd_80734), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t179400, NM(39), SITE(119273), t179401, uint32_t(7)); }); });
(void)({ const Value t179402 = B13_80731; ({ const Value t179403[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t179402, NM(113), SITE(119274), t179403, uint32_t(6)); }); });
(void)({ const Value t179404[] = {B13_80731, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179404, uint32_t(2)); });
(void)({ const Value t179405[] = {B13_80731, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3104, undefined, t179405, uint32_t(4)); });
return undefined;
}
// bystander 95462
Value w13303(const Call& c) { Globals& G = *now_; (void)c;     Value i_80879 = c[0]; Value B13_80880 = c[1]; 
return ({ const Value t179751[] = {B13_80880, Value(function(w13304, "", 1, {i_80879, B13_80880}, 2))}; call(G.onto3_3116, undefined, t179751, uint32_t(2)); });
}
// B7 97353
Value w13442(const Call& c) { (void)c;     Value w_81755 = c[0]; Value d_81756 = c[1]; Value h4_81757 = c[2]; Value m3_81758 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_81755, d_81756, h4_81757}), m3_81758});
}
// wisteria 97679
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value d_81851 = c[0]; 
return ({ const Value t182366[] = {d_81851, Value(108.0), Value(116.0), Value(126.0), Value(134.0)}; call(G.span4_3234, undefined, t182366, uint32_t(5)); });
}
// alley 99239
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K_82482 = c[0]; Value P15_82483 = c[1]; Value r_82484 = c[2]; Value i_82485 = c[3]; Value G17_82486 = c[4]; Value X_82487 = c[5]; 
Value u_82488 = ({ const Value t183414[] = {Value(1.0)}; call(r_82484, undefined, t183414, uint32_t(1)); }); double n3_82489 = ((std::fabs(num(i_82485)) * 4.0) + 5.0);
if (less(u_82488, Value(0.06), 0)) {
{
(void)({ const Value t183415[] = {K_82482, P15_82483, r_82484, i_82485, G17_82486, X_82487}; call(G.cornershrineOr_3326, undefined, t183415, uint32_t(6)); });
return undefined;
}
}
if (less(u_82488, Value(0.3), 0)) {
(void)({ const Value t183416[] = {K_82482, P15_82483, Value(0.3), Value((num(G17_82486) - 0.8)), Value(n3_82489), X_82487, Value((2.0 + double(i32((num(({ const Value t183417[] = {Value(2.0)}; call(r_82484, undefined, t183417, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183416, uint32_t(7)); });
} else {
if (less(u_82488, Value(0.6), 0)) {
(void)({ const Value t183418[] = {K_82482, X_82487, G17_82486, Value(function(w13587, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2)), Value(function(w13588, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2))}; call(G.pair_3324, undefined, t183418, uint32_t(5)); });
} else {
(void)({ const Value t183419[] = {K_82482, X_82487, G17_82486, Value(function(w13589, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2)), Value(function(w13590, "", 0, {K_82482, P15_82483, G17_82486, Value(n3_82489), X_82487}, 2))}; call(G.pair_3324, undefined, t183419, uint32_t(5)); });
}
}
return undefined;
}
// function 101019
Value w13655(const Call& c) { (void)c;   const double dir_82908 = num(c.fn->held_()[0]);  Value __82911 = c[0]; Value e_82912 = c[1]; 
return f13654(Value((num(e_82912) / 12.0)), dir_82908);
}
// granny 102100
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K_83617 = c[0]; Value q2_83618 = c[1]; Value T5_83619 = c[2]; 
(void)({ const Value t186404[] = {K_83617, get(q2_83618, NM(78), SITE(123011)), get(q2_83618, NM(139), SITE(123012)), get(q2_83618, NM(141), SITE(123013)), Value(30.0), Value(0.5), Value(object()), Value(function(w13759, "", 3, {K_83617, q2_83618, T5_83619}, 2))}; call(G.goes_3353, undefined, t186404, uint32_t(8)); });
return undefined;
}
// night8 103356
Value w13878(const Call& c) { (void)c;     Value e_84364 = c[0]; 
return Value(less(get(e_84364, NM(224), SITE(124241)), Value(0.6), 1));
}
// softly2 103424
Value w13901(const Call& c) { (void)c;     Value z_84466 = c[0]; Value f3_84467 = c[1]; 
if (less(z_84466, Value(100.0), 0)) {
return ({ const Value t188644[] = {Value(0.0)}; call(f3_84467, undefined, t188644, uint32_t(1)); });
}
double r_84468 = Jmin((num(z_84466) * 0.42), 520.0);
return Value((num(({ Value t188655 = ({ Value t188653 = ({ Value t188651 = ({ Value t188649 = ({ Value t188647 = ({ const Value t188645[] = {Value((-r_84468))}; call(f3_84467, undefined, t188645, uint32_t(1)); }); add(t188647, ({ const Value t188646[] = {Value(((-r_84468) * 0.6))}; call(f3_84467, undefined, t188646, uint32_t(1)); })); }); add(t188649, ({ const Value t188648[] = {Value(((-r_84468) * 0.2))}; call(f3_84467, undefined, t188648, uint32_t(1)); })); }); add(t188651, ({ const Value t188650[] = {Value((r_84468 * 0.2))}; call(f3_84467, undefined, t188650, uint32_t(1)); })); }); add(t188653, ({ const Value t188652[] = {Value((r_84468 * 0.6))}; call(f3_84467, undefined, t188652, uint32_t(1)); })); }); add(t188655, ({ const Value t188654[] = {Value(r_84468)}; call(f3_84467, undefined, t188654, uint32_t(1)); })); })) / 6.0));
}
// species 104016
Value w13922(const Call& c) { (void)c;     Value r_84501 = c[0]; 
return (less(r_84501, Value(0.34), 0) ? listed({TX(2365), Value(5.0), Value(10.0)}) : (less(r_84501, Value(0.66), 0) ? listed({TX(8728), Value(7.0), Value(13.0)}) : (less(r_84501, Value(0.92), 0) ? listed({TX(2401), Value(11.0), Value(20.0)}) : listed({TX(2326), Value(5.0), Value(9.0)}))));
}
// function 104324
Value w13950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_84626 = c[0]; 
(void)({ const Value t188976 = ({ const Value t188975[] = {get(self, NM(4), SITE(124480))}; call(G.heavenOf_1694, undefined, t188975, uint32_t(1)); }); ({ const Value t188977[] = {K_84626}; invoke(t188976, NM(1224), SITE(124481), t188977, uint32_t(1)); }); });
return Value(1.0);
}
// grown2 105110
Value w14009(const Call& c) { Globals& G = *now_; (void)c;     Value name_84865 = c[0]; Value r_84866 = c[1]; Value steep3_84867 = c[2]; Value d_84868 = c[3]; 
if (truthy(({ const Value t189358 = G.SHRUB_3513; ({ const Value t189359[] = {name_84865}; invoke(t189358, NM(58), SITE(124830), t189359, uint32_t(1)); }); }))) {
return Value((2.2 + (1.7 * num(r_84866))));
}
const Value t189361 = listOf(({ const Value t189360 = element(G.SPAN3_3511, name_84865); truthy(t189360) ? t189360 : listed({Value(6.6), Value(11.4)}); })); Value a2_84869 = element(t189361, 0.0); Value b_84870 = element(t189361, 1.0);
return ({ const Value t189362[] = {Value((3.0 + (2.0 * num(r_84866)))), Value(({ double t189367 = ({ double t189366 = ({ Value t189364 = ({ const Value t189363[] = {a2_84869, b_84870, r_84866}; call(G.mix3_257, undefined, t189363, uint32_t(3)); }); (num(t189364) * (1.0 + (0.8 * num(element(G.SINK_3510, name_84865))))); }); (t189366 * (1.0 - (0.5 * num(({ const Value t189365[] = {steep3_84867, Value(0.8), Value(2.4)}; call(G.ease_259, undefined, t189365, uint32_t(3)); }))))); }); (t189367 * (1.0 + (num(d_84868) * 0.003))); })), ({ const Value t189368[] = {d_84868, Value(24.0), Value(46.0)}; call(G.ease_259, undefined, t189368, uint32_t(3)); })}; call(G.mix3_257, undefined, t189362, uint32_t(3)); });
}
// build 108752
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value K_86601 = c[0]; Value X_86602 = c[1]; Value near13_86603 = c[2]; Value s2_86604 = c[3]; 
if ((less(s2_86604, Value(0.0), 0) && equal(get(K_86601, NM(146), SITE(126277)), Value(1.0)))) {
{
Value c2_86605 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_86606 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_86607 = get(G.TOWER3_3689, NM(248), SITE(126278));
(void)({ const Value t192134 = K_86601; ({ const Value t192135[] = {add(X_86602, Value(9.0)), D10_86607}; invoke(t192134, NM(54), SITE(126279), t192135, uint32_t(2)); }); });
(void)({ const Value t192136 = K_86601; ({ const Value t192137[] = {add(X_86602, Value(3.0)), add(X_86602, Value(15.0)), D10_86607, add(D10_86607, Value(6.4)), Value(0.0), Value(6.4), c2_86605}; invoke(t192136, NM(113), SITE(126280), t192137, uint32_t(7)); }); });
(void)({ const Value t192138 = K_86601; ({ const Value t192139[] = {add(X_86602, Value(2.4)), add(X_86602, Value(15.6)), Value((num(D10_86607) - 0.6)), add(D10_86607, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t192140[] = {c2_86605, Value(0.96)}; call(G.dim8_3669, undefined, t192140, uint32_t(2)); })}; invoke(t192138, NM(113), SITE(126281), t192139, uint32_t(7)); }); });
(void)({ const Value t192141 = K_86601; ({ const Value t192142[] = {add(X_86602, Value(2.0)), add(X_86602, Value(16.0)), Value((num(D10_86607) - 1.1)), add(D10_86607, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t192143[] = {get(G.C2_3670, NM(224), SITE(126282)), Value(1.6)}; call(G.dim8_3669, undefined, t192143, uint32_t(2)); })}; invoke(t192141, NM(113), SITE(126283), t192142, uint32_t(7)); }); });
{ double q2_86608 = 0.0;
for (; (q2_86608 < 6.0); (q2_86608 = (q2_86608 + 1.0))) {
(void)({ const Value t192145 = K_86601; ({ const Value t192146[] = {({ Value t192147 = add(X_86602, Value(2.9)); add(t192147, Value((q2_86608 * 2.1))); }), ({ Value t192148 = add(X_86602, Value(4.7)); add(t192148, Value((q2_86608 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_86607) - 0.63)), ((q2_86608 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_86606), Value(((q2_86608 == 2.0) ? 2.0 : 3.0))}; invoke(t192145, NM(367), SITE(126284), t192146, uint32_t(7)); }); });
} }
{ double q2_86609 = 0.0;
for (; (q2_86609 < 3.0); (q2_86609 = (q2_86609 + 1.0))) {
(void)({ const Value t192150 = K_86601; ({ const Value t192151[] = {add(X_86602, Value(2.37)), Value(({ double t192152 = (num(D10_86607) - 0.3); (t192152 + (q2_86609 * 2.4)); })), ({ Value t192153 = add(D10_86607, Value(1.7)); add(t192153, Value((q2_86609 * 2.4))); }), Value(7.0), Value(8.6), g_86606}; invoke(t192150, NM(115), SITE(126285), t192151, uint32_t(6)); }); });
} }
for (Walk t192154(listed({Value(1.2), Value(3.8)})); t192154.next();) { Value y_86610 = t192154.now();
{ double q2_86611 = 0.0;
for (; (q2_86611 < 4.0); (q2_86611 = (q2_86611 + 1.0))) {
{
if (((q2_86611 == 0.0) && less(y_86610, Value(2.0), 1))) {
continue;
}
(void)({ const Value t192156 = K_86601; ({ const Value t192157[] = {({ Value t192158 = add(X_86602, Value(4.0)); add(t192158, Value((q2_86611 * 2.7))); }), ({ Value t192159 = add(X_86602, Value(5.5)); add(t192159, Value((q2_86611 * 2.7))); }), y_86610, add(y_86610, Value(1.3)), Value((num(D10_86607) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t192156, NM(367), SITE(126286), t192157, uint32_t(6)); }); });
(void)({ const Value t192160 = K_86601; ({ const Value t192161[] = {({ Value t192162 = add(X_86602, Value(3.9)); add(t192162, Value((q2_86611 * 2.7))); }), ({ Value t192163 = add(X_86602, Value(5.6)); add(t192163, Value((q2_86611 * 2.7))); }), Value((num(y_86610) - 0.1)), y_86610, Value((num(D10_86607) - 0.05)), ({ const Value t192164[] = {c2_86605, Value(1.08)}; call(G.dim8_3669, undefined, t192164, uint32_t(2)); })}; invoke(t192160, NM(367), SITE(126287), t192161, uint32_t(6)); }); });
}
} }
}
for (Walk t192165(listed({Value(0.0), Value(1.0)})); t192165.next();) { Value e_86612 = t192165.now();
{
Value R5_86614 = get(G.TOWER3_3689, NM(158), SITE(126288));
{ double i_86620 = 0.0;
for (; (i_86620 < 16.0); (i_86620 = (i_86620 + 1.0))) {
{
const Value t192167 = listOf(listed({f14296(i_86620), f14296((i_86620 + 1.0))})); Value p_86621 = element(t192167, 0.0); Value q2_86622 = element(t192167, 1.0); double w_86623 = 1.13;
(void)({ const Value t192168 = K_86601; ({ const Value t192169[] = {listed({f14295(0.0, 0.0, 0.0, e_86612, D10_86607), ({ double t192170 = ((num(element(p_86621, 0.0)) * num(R5_86614)) * w_86623); f14295(t192170, ((num(element(p_86621, 1.0)) * num(R5_86614)) * w_86623), 0.0, e_86612, D10_86607); }), ({ double t192171 = ((num(element(q2_86622, 0.0)) * num(R5_86614)) * w_86623); f14295(t192171, ((num(element(q2_86622, 1.0)) * num(R5_86614)) * w_86623), 0.0, e_86612, D10_86607); }), f14295(0.0, 0.0, 0.0, e_86612, D10_86607)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t192168, NM(801), SITE(126289), t192169, uint32_t(2)); }); });
(void)({ const Value t192172 = K_86601; ({ const Value t192173[] = {listed({f14295(0.0, 0.0, 0.03, e_86612, D10_86607), ({ double t192174 = (num(element(p_86621, 0.0)) * num(R5_86614)); f14295(t192174, (num(element(p_86621, 1.0)) * num(R5_86614)), 0.03, e_86612, D10_86607); }), ({ double t192175 = (num(element(q2_86622, 0.0)) * num(R5_86614)); f14295(t192175, (num(element(q2_86622, 1.0)) * num(R5_86614)), 0.03, e_86612, D10_86607); }), f14295(0.0, 0.0, 0.03, e_86612, D10_86607)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t192172, NM(801), SITE(126290), t192173, uint32_t(3)); }); });
}
} }
{ double i_86624 = 0.0;
for (; (i_86624 < 12.0); (i_86624 = (i_86624 + 1.0))) {
{
double u_86625 = std::sin(((i_86624 * M_PI) / 6.0)); double v_86626 = std::cos(((i_86624 * M_PI) / 6.0)); double w_86627 = (truthy(Jmod(i_86624, 3.0)) ? 0.028 : 0.055); double r0_86628 = (truthy(Jmod(i_86624, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t192177 = K_86601; ({ const Value t192178[] = {listed({({ double t192179 = (((u_86625 * r0_86628) - (v_86626 * w_86627)) * num(R5_86614)); f14295(t192179, (((v_86626 * r0_86628) + (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192180 = (((u_86625 * r0_86628) + (v_86626 * w_86627)) * num(R5_86614)); f14295(t192180, (((v_86626 * r0_86628) - (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192181 = (((u_86625 * 0.94) + (v_86626 * w_86627)) * num(R5_86614)); f14295(t192181, (((v_86626 * 0.94) - (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); }), ({ double t192182 = (((u_86625 * 0.94) - (v_86626 * w_86627)) * num(R5_86614)); f14295(t192182, (((v_86626 * 0.94) + (u_86625 * w_86627)) * num(R5_86614)), 0.05, e_86612, D10_86607); })}), get(G.C2_3670, NM(224), SITE(126291))}; invoke(t192177, NM(801), SITE(126292), t192178, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t192183 = K_86601; ({ const Value t192184[] = {add(X_86602, Value(9.0)), Value((num(D10_86607) - 0.5)), Value(7.8), made(SHAPE(2013), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t192183, NM(287), SITE(126293), t192184, uint32_t(4)); }); });
}
}
if ((less(s2_86604, Value(0.0), 0) && equal(get(K_86601, NM(146), SITE(126294)), Value(1.0)))) {
{
Value x_86629 = add(X_86602, Value(18.0));
(void)({ const Value t192185 = K_86601; ({ const Value t192186[] = {x_86629, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(2011), {({ const Value t192188 = ({ const Value t192187[] = {Value(7.0)}; call(global(NM(175), SITE(126295)), undefined, t192187, uint32_t(1)); }); ({ const Value t192189[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t192188, NM(182), SITE(126296), t192189, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t192185, NM(1750), SITE(126297), t192186, uint32_t(5)); }); });
(void)({ const Value t192190 = K_86601; ({ const Value t192191[] = {Value((num(x_86629) - 0.3)), add(x_86629, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t192190, NM(113), SITE(126298), t192191, uint32_t(7)); }); });
(void)({ const Value t192192 = K_86601; ({ const Value t192193[] = {TX(8927), add(x_86629, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t192192, NM(1808), SITE(126299), t192193, uint32_t(6)); }); });
(void)({ const Value t192194 = K_86601; ({ const Value t192195[] = {TX(8928), add(x_86629, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t192194, NM(1808), SITE(126300), t192195, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_86601, NM(312), SITE(126301))) - 400.0)) < 0.5)) {
{
Value Q6_86630 = add(get(K_86601, NM(312), SITE(126302)), Value(2.336));
if (((less(Q6_86630, X_86602, 3) && less(Q6_86630, add(X_86602, Value(34.0)), 0)) && less(near13_86603, Value(0.0), 3))) {
{
(void)({ const Value t192196 = K_86601; ({ const Value t192197[] = {Q6_86630, Value(0.1)}; invoke(t192196, NM(54), SITE(126303), t192197, uint32_t(2)); }); });
for (Walk t192198(listed({Value((-0.19)), Value(0.19)})); t192198.next();) { Value e_86633 = t192198.now();
for (Walk t192199(listed({Value(0.36), Value(0.66)})); t192199.next();) { Value y_86634 = t192199.now();
{
(void)({ const Value t192200 = K_86601; ({ const Value t192201[] = {add(Q6_86630, e_86633), y_86634, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t192200, NM(262), SITE(126304), t192201, uint32_t(5)); }); });
(void)({ const Value t192202 = K_86601; ({ const Value t192203[] = {Value((num(add(Q6_86630, e_86633)) - 0.008)), add(add(Q6_86630, e_86633), Value(0.008)), Value((num(y_86634) - 0.24)), Value((num(y_86634) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t192202, NM(367), SITE(126305), t192203, uint32_t(6)); }); });
}
}
}
Value g_86631 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_86632 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t192204(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t192204.next();) { const Value t192205 = listOf(t192204.now()); Value a2_86635 = element(t192205, 0.0); Value h4_86636 = element(t192205, 1.0);
{
(void)({ const Value t192206 = K_86601; ({ const Value t192207[] = {listed({listed({Value((num(add(Q6_86630, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q6_86630, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q6_86630, Value(0.62)), a2_86635), Value(0.01)), h4_86636, Value((-0.07))}), listed({Value((num(add(add(Q6_86630, Value(0.62)), a2_86635)) - 0.01)), h4_86636, Value((-0.07))})}), g_86631}; invoke(t192206, NM(801), SITE(126306), t192207, uint32_t(2)); }); });
(void)({ const Value t192208 = K_86601; ({ const Value t192209[] = {add(add(Q6_86630, Value(0.62)), a2_86635), add(h4_86636, Value(0.03)), Value(0.042), Value((-0.075)), b_86632}; invoke(t192208, NM(262), SITE(126307), t192209, uint32_t(5)); }); });
(void)({ const Value t192210 = K_86601; ({ const Value t192211[] = {add(add(Q6_86630, Value(0.62)), a2_86635), Value((num(h4_86636) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t192212[] = {g_86631, Value(0.8)}; call(G.dim8_3669, undefined, t192212, uint32_t(2)); })}; invoke(t192210, NM(262), SITE(126308), t192211, uint32_t(5)); }); });
}
}
for (Walk t192213(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t192213.next();) { const Value t192214 = listOf(t192213.now()); Value a2_86637 = element(t192214, 0.0); Value y_86638 = element(t192214, 1.0); Value w_86639 = element(t192214, 2.0);
(void)({ const Value t192215 = K_86601; ({ const Value t192216[] = {listed({listed({add(Q6_86630, Value(0.62)), y_86638, Value((-0.072))}), listed({add(add(Q6_86630, Value(0.62)), a2_86637), add(y_86638, w_86639), Value((-0.072))}), listed({({ Value t192217 = add(Q6_86630, Value(0.62)); add(t192217, Value((num(a2_86637) * 0.7))); }), add(y_86638, Value((num(w_86639) * 0.3))), Value((-0.072))}), listed({add(Q6_86630, Value(0.62)), Value((num(y_86638) - 0.03)), Value((-0.072))})}), g_86631}; invoke(t192215, NM(801), SITE(126309), t192216, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// lat 111097
Value w14438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_87305 = c[0]; Value f3_87306 = c[1]; Value z_87307 = c[2]; 
return Value((less(side7_87305, Value(0.0), 0) ? (30.0 - num(z_87307)) : (num(add(get(f3_87306, NM(1714), SITE(127522)), z_87307)) - 35.6)));
}
// V5 111221
Value f14469(Value f3_87468, Value u_87469, Value d_87470, Value pt_87451, Value A3_87461) { 
return ({ Arr* t194437 = array(2); t194437->push(f3_87468); spread(t194437, ({ const Value t194438[] = {f3_87468, u_87469, d_87470}; call(A3_87461, undefined, t194438, uint32_t(3)); })); const Value t194437r = call(pt_87451, undefined, t194437->a, uint32_t(t194437->n)); keep(t194437); t194437r; });
}
// function 111423
Value w14516(const Call& c) { (void)c;     Value f3_87736 = c[0]; 
return add(get(f3_87736, NM(1714), SITE(127869)), Value(0.5));
}
// function 111559
Value w14550(const Call& c) { (void)c;     Value x_87927 = c[0]; Value y_87928 = c[1]; 
return Value((num(x_87927) - num(y_87928)));
}
// F7 112133
Value w14675(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_88502 = c.fn->held_()[0]; const Value V5_88489 = c.fn->held_()[1]; const Value x_88507 = c.fn->held_()[2]; const Value f3_88503 = c.fn->held_()[3]; const double y_88509 = num(c.fn->held_()[4]); const Value z_88508 = c.fn->held_()[5]; const Value b0_88513 = c.fn->held_()[6]; const Value t_88515 = c.fn->held_()[7]; const Value d_88500 = c.fn->held_()[8]; const Value e_88499 = c.fn->held_()[9]; const Value N8_88490 = c.fn->held_()[10]; const Value NH2_88491 = c.fn->held_()[11];  Value m3_88525 = c[0]; Value dp_88526 = c[1]; Value h4_88527 = c[2]; Value tex2_88528 = c[3]; Value sh3_88529 = c[4]; 
Value w_88530 = (less(side7_88502, Value(0.0), 0) ? m3_88525 : Value((-num(m3_88525))));
(void)({ const Value t195920 = V5_88489; ({ const Value t195921[] = {({ Value t195922 = add(x_88507, Value((num(get(f3_88503, NM(146), SITE(128745))) * num(w_88530)))); add(t195922, Value(((num(get(f3_88503, NM(160), SITE(128746))) * num(side7_88502)) * num(dp_88526)))); }), add(Value(y_88509), h4_88527), Value(({ double t195923 = (num(z_88508) - (num(get(f3_88503, NM(160), SITE(128747))) * num(w_88530))); (t195923 + ((num(get(f3_88503, NM(146), SITE(128748))) * num(side7_88502)) * num(dp_88526))); })), Value(f14673(tex2_88528, d_88500, e_88499, N8_88490)), Value(f14674(({ const Value t195924[] = {h4_88527, b0_88513, t_88515}; call(G.clamp4_256, undefined, t195924, uint32_t(3)); }), d_88500, NH2_88491)), Value(0.0), sh3_88529}; invoke(t195920, NM(2), SITE(128749), t195921, uint32_t(7)); }); });
return undefined;
}
// step 114418
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88989 = c[0]; Value t196764 = c[1]; if (t196764.undef()) t196764 = Value(object()); const Value t196765 = t196764; needObject(t196765); Value t196766 = get(t196765, NM(1820), SITE(129300)); if (t196766.undef()) t196766 = Value(0.0); Value phase2_88990 = t196766; Value t196767 = get(t196765, NM(1819), SITE(129301)); if (t196767.undef()) t196767 = Value(0.0); Value pos_88991 = t196767; Value t196768 = get(t196765, NM(188), SITE(129302)); if (t196768.undef()) t196768 = Value(0.0); Value v_88992 = t196768; Value hour_88993 = get(t196765, NM(133), SITE(129303)); Value t196769 = get(t196765, NM(942), SITE(129304)); if (t196769.undef()) t196769 = Value(true); Value live3_88994 = t196769; Value t196770 = get(t196765, NM(1763), SITE(129305)); if (t196770.undef()) t196770 = Value(200.0); Value finish2_88995 = t196770; 
if (!truthy(get(self, NM(1822), SITE(129306)))) {
return undefined;
}
(void)({ const Value t196771 = self; const Value t196773 = get(t196771, NM(153), SITE(129307)); const Value t196774 = add(t196773, dt_88989); set(t196771, NM(153), t196774, SITE(129308)); t196774; });
(void)({ const Value t196775 = hour_88993; set(self, NM(133), t196775, SITE(129309)); t196775; });
(void)({ const Value t196776 = finish2_88995; set(self, NM(312), t196776, SITE(129310)); t196776; });
if (less(phase2_88990, Value(2.0), 3)) {
{
(void)({ const bool t196777 = true; set(self, NM(1983), Value(t196777), SITE(129311)); t196777; });
(void)({ const bool t196778 = true; set(self, NM(2214), Value(t196778), SITE(129312)); t196778; });
}
} else {
if (truthy(({ const bool t196779 = equal(phase2_88990, Value(0.0)); !t196779 ? Value(t196779) : get(self, NM(2214), SITE(129313)); }))) {
{
(void)({ const bool t196780 = false; set(self, NM(2214), Value(t196780), SITE(129314)); t196780; });
(void)({ const bool t196781 = false; set(self, NM(1983), Value(t196781), SITE(129315)); t196781; });
(void)({ const Value t196782 = get(self, NM(153), SITE(129316)); set(self, NM(1175), t196782, SITE(129317)); t196782; });
}
}
}
if (truthy(({ const Value t196787 = ({ const Value t196784 = ({ const Value t196783 = live3_88994; !truthy(t196783) ? t196783 : Value(equal(phase2_88990, Value(0.0))); }); !truthy(t196784) ? t196784 : Value(!truthy(get(self, NM(1983), SITE(129318)))); }); !truthy(t196787) ? t196787 : Value((({ Value t196786 = get(self, NM(153), SITE(129319)); (num(t196786) - num(({ const Value t196785 = get(self, NM(1175), SITE(129320)); truthy(t196785) ? t196785 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t196788 = true; set(self, NM(1983), Value(t196788), SITE(129321)); t196788; });
if ((equal(get(self, NM(146), SITE(129322)), Value(0.0)) || less(({ const Value t196789[] = {get(self, NM(137), SITE(129323)), Value(72.0), get(self, NM(146), SITE(129324)), Value(Jround(num(get(self, NM(153), SITE(129325)))))}; call(G.hash_260, undefined, t196789, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t196790 = self; invoke(t196790, NM(1062), SITE(129326), nullptr, uint32_t(0)); });
}
}
}
Value A3_88996 = get(self, NM(2055), SITE(129327));
(void)({ const bool t196791 = false; set(self, NM(1067), Value(t196791), SITE(129328)); t196791; });
if (truthy(A3_88996)) {
{
(void)({ const Value t196792 = A3_88996; const Value t196794 = get(t196792, NM(153), SITE(129329)); const Value t196795 = add(t196794, Value((num(dt_88989) * 1.0))); set(t196792, NM(153), t196795, SITE(129330)); t196795; });
if ((less(get(A3_88996, NM(153), SITE(129331)), Value(4.0), 1) || less(phase2_88990, Value(1.0), 3))) {
(void)({ const double t196797 = Jmin(1.0, num(({ Value t196796 = get(A3_88996, NM(1161), SITE(129332)); add(t196796, Value((num(dt_88989) * 1.5))); }))); set(A3_88996, NM(1161), Value(t196797), SITE(129333)); t196797; });
}
bool left_88997 = false;
for (Walk t196798(get(A3_88996, NM(696), SITE(129334))); t196798.next();) { Value q2_88998 = t196798.now();
{
(void)({ const Value t196800 = q2_88998; Value t196799 = get(t196800, NM(265), SITE(129335)); if (t196799.none()) { t196799 = Value(0.0); set(t196800, NM(265), t196799, SITE(129336)); } t196799; });
if (!equal(get(A3_88996, NM(1313), SITE(129337)), Value(1.0))) {
(void)({ const double t196801 = 0.0; set(q2_88998, NM(265), Value(t196801), SITE(129338)); t196801; });
}
}
}
(void)({ const double t196802 = 1.0; set(A3_88996, NM(1313), Value(t196802), SITE(129339)); t196802; });
for (Walk t196803(get(A3_88996, NM(696), SITE(129340))); t196803.next();) { Value q2_88999 = t196803.now();
{
if ((({ Value t196804 = get(A3_88996, NM(153), SITE(129341)); less(t196804, get(q2_88999, NM(1001), SITE(129342)), 1); }) || less(phase2_88990, Value(1.0), 3))) {
(void)({ const Value t196805 = q2_88999; const Value t196807 = get(t196805, NM(265), SITE(129343)); const Value t196808 = add(t196807, Value(({ double t196810 = ({ double t196809 = (num(dt_88989) * num(get(q2_88999, NM(188), SITE(129344)))); (t196809 * (1.0 + (0.35 * num(get(A3_88996, NM(1161), SITE(129345)))))); }); (t196810 * (less(phase2_88990, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t196805, NM(265), t196808, SITE(129346)); t196808; });
}
Value o_89000 = ({ const Value t196811 = self; ({ const Value t196812[] = {q2_88999}; invoke(t196811, NM(511), SITE(129347), t196812, uint32_t(1)); }); });
if (less(o_89000, Value(G.WAY3_3886), 0)) {
(void)(left_88997 = true);
}
if (less(o_89000, Value((({ double t196813 = G.WAY3_3886; (t196813 - G.OUT4_3880); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t196818 = get(q2_88999, NM(3242), SITE(129348)); !truthy(t196818) ? t196818 : Value(({ double t196817 = ({ Value t196816 = ({ const Value t196814 = self; ({ const Value t196815[] = {q2_88999}; invoke(t196814, NM(2089), SITE(129349), t196815, uint32_t(1)); }); }); (num(t196816) * num(get(A3_88996, NM(131), SITE(129350)))); }); (t196817 < ((-(less(get(A3_88996, NM(131), SITE(129351)), Value(0.0), 1) ? (-G.EL_3877) : G.ER_3878)) - 0.4)); })); }))) {
(void)({ const bool t196819 = true; set(self, NM(1067), Value(t196819), SITE(129352)); t196819; });
}
}
}
}
}
if (truthy(({ const Value t196823 = ({ const Value t196822 = ({ const Value t196821 = ({ const Value t196820 = get(self, NM(1067), SITE(129353)); !truthy(t196820) ? t196820 : Value(equal(phase2_88990, Value(0.0))); }); !truthy(t196821) ? t196821 : Value(less(pos_88991, Value((-1.0)), 1)); }); !truthy(t196822) ? t196822 : Value((std::fabs(num(v_88992)) < 0.2)); }); !truthy(t196823) ? t196823 : Value(!truthy(get(A3_88996, NM(2409), SITE(129354)))); }))) {
{
(void)({ const double t196824 = 1.0; set(A3_88996, NM(2409), Value(t196824), SITE(129355)); t196824; });
(void)({ const Value t196825 = get(self, NM(1254), SITE(129356)); ({ const Value t196826[] = {TX(1252)}; invoke(t196825, NM(2), SITE(129357), t196826, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1067), SITE(129358))) && !truthy(get(A3_88996, NM(706), SITE(129359))))) {
{
(void)({ const bool t196827 = true; set(A3_88996, NM(706), Value(t196827), SITE(129360)); t196827; });
if (truthy(get(A3_88996, NM(2409), SITE(129361)))) {
(void)({ const Value t196828 = get(self, NM(1254), SITE(129362)); ({ const Value t196829[] = {TX(1681)}; invoke(t196828, NM(2), SITE(129363), t196829, uint32_t(1)); }); });
}
}
}
if (!left_88997) {
{
(void)({ Value t196831 = get(self, NM(2627), SITE(129365)); Value t196832 = get(A3_88996, NM(65), SITE(129366)); ({ const double t196830 = (-num(get(A3_88996, NM(131), SITE(129364)))); put(t196831, t196832, Value(t196830)); t196830; }); });
(void)({ const Value t196833 = null; set(self, NM(2055), t196833, SITE(129367)); t196833; });
}
}
}
}
if (equal(get(self, NM(1071), SITE(129368)), TX(223))) {
{
(void)({ const Value t196834 = self; const Value t196836 = get(t196834, NM(526), SITE(129369)); const double t196837 = (num(t196836) - num(dt_88989)); set(t196834, NM(526), Value(t196837), SITE(129370)); t196837; });
if (less(get(self, NM(526), SITE(129371)), Value((-7.0)), 0)) {
{
(void)({ const double t196839 = (26.0 + (30.0 * num(({ const Value t196838[] = {get(self, NM(137), SITE(129372)), Value(73.0), Value(Jround(num(get(self, NM(153), SITE(129373)))))}; call(G.hash_260, undefined, t196838, uint32_t(3)); })))); set(self, NM(526), Value(t196839), SITE(129374)); t196839; });
}
}
if ((less(get(self, NM(526), SITE(129375)), Value(0.0), 0) && !truthy(get(self, NM(2347), SITE(129376))))) {
{
(void)({ const double t196840 = 1.0; set(self, NM(2347), Value(t196840), SITE(129377)); t196840; });
(void)({ const Value t196841 = get(self, NM(1254), SITE(129378)); ({ const Value t196842[] = {TX(152)}; invoke(t196841, NM(2), SITE(129379), t196842, uint32_t(1)); }); });
}
}
if (less(get(self, NM(526), SITE(129380)), Value(0.0), 1)) {
(void)({ const double t196843 = 0.0; set(self, NM(2347), Value(t196843), SITE(129381)); t196843; });
}
double to2_89001 = ((less(get(self, NM(526), SITE(129382)), Value(0.0), 0) && less(get(self, NM(526), SITE(129383)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t196844 = self; const Value t196846 = get(t196844, NM(1005), SITE(129384)); const Value t196847 = add(t196846, ({ const Value t196848[] = {Value((to2_89001 - num(get(self, NM(1005), SITE(129385))))), Value(((-num(dt_88989)) * 0.8)), Value((num(dt_88989) * 0.8))}; call(G.clamp4_256, undefined, t196848, uint32_t(3)); })); set(t196844, NM(1005), t196847, SITE(129386)); t196847; });
}
}
return undefined;
}
// data 115729
Value w14852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t197139[] = {get(self, NM(127), SITE(129604)), Value(0.0), Value((num(get(self, NM(146), SITE(129605))) * 28.0))}; construct(global(NM(1174), SITE(129606)), t197139, uint32_t(3)); });
}
// function 116694
Value w15003(const Call& c) { Globals& G = *now_; (void)c;   const Value p_89952 = c.fn->held_()[0];  Value i_89953 = c[0]; 
double d_89954 = std::fabs(({ Value t198850 = get(p_89952, NM(78), SITE(131097)); (num(t198850) - num(get(i_89953, NM(78), SITE(131098)))); }));
return Value((((d_89954 > 103.0) && less(Value(d_89954), add(get(G.STOP_813, NM(131), SITE(131099)), Value(20.0)), 0)) && ({ double t198853 = (({ Value t198852 = ({ const Value t198851[] = {Value(d_89954)}; call(G.slip_818, undefined, t198851, uint32_t(1)); }); (num(t198852) * num(get(G.YARD_1348, NM(567), SITE(131100)))); }) - 1.75); less(Value(t198853), add(get(p_89952, NM(1714), SITE(131101)), Value(1.0)), 0); })));
}
// function 116842
Value w15027(const Call& c) { Globals& G = *now_; (void)c;   const Value X_90041 = c.fn->held_()[0];  Value i_90049 = c[0]; 
return Value(((equal(get(i_90049, NM(57), SITE(131306)), TX(41)) || (equal(get(i_90049, NM(57), SITE(131307)), TX(42)) && ({ Value t199049 = get(i_90049, NM(137), SITE(131308)); !equal(t199049, ({ 0.0; undefined; })); }))) && ({ double t199050 = std::fabs((num(X_90041) - num(get(i_90049, NM(78), SITE(131309))))); less(Value(t199050), add(get(G.STOP_813, NM(131), SITE(131310)), Value(40.0)), 0); })));
}
// U2 116861
Value f15031(Value q2_90076, Box* h4_90062) { 
return listed({element(q2_90076, 0.0), ({ Value t199083 = element(q2_90076, 1.0); add(t199083, h4_90062->v); }), element(q2_90076, 2.0)});
}
// step 118281
Value w15213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91286 = c[0]; Value a2_91287 = c[1]; Value dt_91288 = c[2]; 
(void)({ const Value t201733 = self; ({ const Value t201734[] = {get(st4_91286, NM(78), SITE(134075)), a2_91287, dt_91288}; invoke(t201733, NM(1925), SITE(134076), t201734, uint32_t(3)); }); });
Value p_91289 = element(get(self, NM(164), SITE(134077)), 0.0); double far7_91290 = (truthy(p_91289) ? std::fabs(num(({ const Value t201735[] = {Value((num(a2_91287) - num(get(p_91289, NM(126), SITE(134078)))))}; call(G.wrap_3990, undefined, t201735, uint32_t(1)); }))) : 9.0); double room8_91291 = (truthy(p_91289) ? Jmax(0.12, (({ double t201737 = ({ double t201736 = (num(get(p_91289, NM(924), SITE(134079))) / 2.0); (t201736 / num(get(p_91289, NM(312), SITE(134080)))); }); (t201737 - num(get(self, NM(371), SITE(134081)))); }) * 0.7)) : 0.0);
(void)({ const Value t201738 = self; const Value t201740 = get(t201738, NM(1173), SITE(134082)); const Value t201741 = add(t201740, dt_91288); set(t201738, NM(1173), t201741, SITE(134083)); t201741; });
Value goal_91292 = get(st4_91286, NM(564), SITE(134084));
if ((!equal(goal_91292, ({ 0.0; undefined; })) && !equal(goal_91292, get(self, NM(564), SITE(134085))))) {
(void)({ const bool t201742 = true; set(self, NM(3313), Value(t201742), SITE(134086)); t201742; });
}
if ((equal(goal_91292, ({ 0.0; undefined; })) && ({ Value t201743 = get(self, NM(564), SITE(134087)); !equal(t201743, ({ 0.0; undefined; })); }))) {
(void)({ const Value t201744 = get(st4_91286, NM(153), SITE(134088)); set(self, NM(1176), t201744, SITE(134089)); t201744; });
}
(void)({ const Value t201745 = goal_91292; set(self, NM(564), t201745, SITE(134090)); t201745; });
if (({ Value t201746 = get(self, NM(391), SITE(134091)); !equal(t201746, get(st4_91286, NM(391), SITE(134092))); })) {
{
if ((({ Value t201747 = get(self, NM(391), SITE(134093)); !equal(t201747, ({ 0.0; undefined; })); }) && less(get(st4_91286, NM(391), SITE(134094)), Value(0.0), 1))) {
(void)({ const bool t201748 = true; set(self, NM(237), Value(t201748), SITE(134095)); t201748; });
}
(void)({ const Value t201749 = get(st4_91286, NM(391), SITE(134096)); set(self, NM(391), t201749, SITE(134097)); t201749; });
}
}
bool jump_91293 = (((equal(goal_91292, ({ 0.0; undefined; })) && ({ Value t201750 = get(self, NM(1176), SITE(134098)); !equal(t201750, ({ 0.0; undefined; })); })) && ({ Value t201751 = get(st4_91286, NM(153), SITE(134099)); !equal(t201751, ({ 0.0; undefined; })); })) && ({ double t201755 = std::fabs(({ double t201754 = ({ Value t201752 = get(st4_91286, NM(153), SITE(134100)); (num(t201752) - num(get(self, NM(1176), SITE(134101)))); }); (t201754 - (24.0 * Jround((({ Value t201753 = get(st4_91286, NM(153), SITE(134102)); (num(t201753) - num(get(self, NM(1176), SITE(134103)))); }) / 24.0)))); })); (t201755 > (0.15 + (num(dt_91288) * 0.2))); }));
(void)({ const Value t201756 = get(st4_91286, NM(153), SITE(134104)); set(self, NM(1176), t201756, SITE(134105)); t201756; });
if (jump_91293) {
(void)({ const bool t201757 = true; set(self, NM(3313), Value(t201757), SITE(134106)); t201757; });
}
if (truthy(({ const Value t201758 = get(self, NM(3313), SITE(134107)); !truthy(t201758) ? t201758 : Value(less(get(self, NM(153), SITE(134108)), Value(1.0), 0)); }))) {
(void)({ const double t201759 = Jmin(num(get(self, NM(511), SITE(134109))), 1.0); set(self, NM(511), Value(t201759), SITE(134110)); t201759; });
}
if (less(get(self, NM(153), SITE(134111)), Value(1.0), 0)) {
{
(void)({ const double t201761 = Jmin(1.0, num(({ Value t201760 = get(self, NM(153), SITE(134112)); add(t201760, Value((num(dt_91288) / num(get(self, NM(511), SITE(134113)))))); }))); set(self, NM(153), Value(t201761), SITE(134114)); t201761; });
if (less(get(self, NM(153), SITE(134115)), Value(1.0), 3)) {
{
(void)({ const Value t201762 = listed({element(get(self, NM(164), SITE(134116)), 1.0), null}); set(self, NM(164), t201762, SITE(134117)); t201762; });
}
}
return undefined;
}
}
Value call3_91294 = ({ const Value t201765 = ({ const Value t201763 = get(self, NM(237), SITE(134118)); !truthy(t201763) ? t201763 : p_91289; }); !truthy(t201765) ? t201765 : Value((truthy(get(st4_91286, NM(2049), SITE(134121))) ? ({ Value t201764 = get(st4_91286, NM(569), SITE(134119)); less(t201764, Value((truthy(get(st4_91286, NM(3327), SITE(134120))) ? 0.3 : 0.0)), 1); }) : true)); }); Value soon2_91295 = ({ const Value t201767 = p_91289; !truthy(t201767) ? t201767 : ({ const Value t201766 = get(self, NM(3313), SITE(134122)); truthy(t201766) ? t201766 : Value((far7_91290 > room8_91291)); }); }); Value late3_91296 = ({ const Value t201773 = ({ const Value t201771 = ({ const Value t201769 = p_91289; !truthy(t201769) ? t201769 : Value(({ Value t201768 = get(st4_91286, NM(153), SITE(134123)); !equal(t201768, ({ 0.0; undefined; })); })); }); !truthy(t201771) ? t201771 : Value(({ Value t201770 = get(self, NM(1175), SITE(134124)); !equal(t201770, ({ 0.0; undefined; })); })); }); !truthy(t201773) ? t201773 : Value((std::fabs((Jmod((({ Value t201772 = get(st4_91286, NM(153), SITE(134125)); (num(t201772) - num(get(self, NM(1175), SITE(134126)))); }) + 36.0), 24.0) - 12.0)) > 0.3)); }); Value swift_91297 = ({ const Value t201780 = ({ const Value t201777 = ({ const Value t201775 = ({ const Value t201774 = p_91289; !truthy(t201774) ? t201774 : Value(!truthy(get(st4_91286, NM(2049), SITE(134127)))); }); !truthy(t201775) ? t201775 : Value(less(get(self, NM(2373), SITE(134128)), Value(4.0), 1)); }); !truthy(t201777) ? t201777 : Value(({ Value t201776 = get(st4_91286, NM(207), SITE(134129)); !equal(t201776, ({ 0.0; undefined; })); })); }); !truthy(t201780) ? t201780 : Value((std::fabs(({ Value t201779 = get(st4_91286, NM(207), SITE(134130)); (num(t201779) - num(({ const Value t201778 = get(self, NM(207), SITE(134131)); !t201778.none() ? t201778 : get(st4_91286, NM(207), SITE(134132)); }))); })) > 0.2)); }); double way3_91298 = std::fabs(({ Value t201782 = get(st4_91286, NM(78), SITE(134133)); (num(t201782) - num(({ const Value t201781 = get(self, NM(78), SITE(134134)); !t201781.none() ? t201781 : get(st4_91286, NM(78), SITE(134135)); }))); })); bool on13_91299 = (({ Value t201783 = get(self, NM(1173), SITE(134136)); less(t201783, Value(G.GO2_3991), 1); }) || ((way3_91298 > G.WAY4_3992) && ({ Value t201784 = get(self, NM(2373), SITE(134137)); less(t201784, Value(G.SOON3_3993), 1); })));
(void)({ const Value t201786 = add(({ const Value t201785 = get(self, NM(2373), SITE(134138)); !t201785.none() ? t201785 : Value(0.0); }), dt_91288); set(self, NM(2373), t201786, SITE(134139)); t201786; });
if (truthy(({ const bool t201792 = !truthy(get(self, NM(2785), SITE(134140))); !t201792 ? Value(t201792) : ({ const Value t201791 = ({ const Value t201790 = ({ const Value t201789 = ({ const Value t201788 = ({ const bool t201787 = !truthy(p_91289); t201787 ? Value(t201787) : soon2_91295; }); truthy(t201788) ? t201788 : call3_91294; }); truthy(t201789) ? t201789 : swift_91297; }); truthy(t201790) ? t201790 : late3_91296; }); truthy(t201791) ? t201791 : Value(on13_91299); }); }))) {
{
(void)({ const Value t201793 = get(st4_91286, NM(207), SITE(134141)); set(self, NM(207), t201793, SITE(134142)); t201793; });
(void)({ const Value t201795 = ({ const Value t201794 = goal_91292; !t201794.none() ? t201794 : get(st4_91286, NM(153), SITE(134143)); }); set(self, NM(1175), t201795, SITE(134144)); t201795; });
(void)({ const Value t201796 = goal_91292; set(self, NM(1875), t201796, SITE(134145)); t201796; });
if (truthy(call3_91294)) {
(void)({ const bool t201797 = false; set(self, NM(237), Value(t201797), SITE(134146)); t201797; });
}
double pace5_91300 = (way3_91298 / Jmax(0.1, num(get(self, NM(2373), SITE(134147)))));
(void)({ const double t201799 = (truthy(soon2_91295) ? 1.2 : (truthy(call3_91294) ? 4.5 : (truthy(late3_91296) ? 2.5 : (truthy(swift_91297) ? 4.0 : ({ double t201798 = (G.SOON3_3993 - 0.5); Jmax(t201798, Jmin(14.0, (G.WAY4_3992 / Jmax(1.0, pace5_91300)))); }))))); set(self, NM(511), Value(t201799), SITE(134148)); t201799; });
(void)({ const double t201800 = 0.0; set(self, NM(2373), Value(t201800), SITE(134149)); t201800; });
(void)({ const Value t201801 = get(st4_91286, NM(78), SITE(134150)); set(self, NM(78), t201801, SITE(134151)); t201801; });
(void)({ const double t201806 = ({ const Value t201802 = self; const Value t201804 = get(t201802, NM(146), SITE(134152)); const double t201805 = (num(t201804) + 1.0); set(t201802, NM(146), Value(t201805), SITE(134153)); t201805; }); set(self, NM(2785), Value(t201806), SITE(134154)); t201806; });
(void)({ const bool t201807 = false; set(self, NM(3313), Value(t201807), SITE(134155)); t201807; });
Value k_91301 = ({ const Value t201809 = ({ const bool t201808 = !truthy(p_91289); !t201808 ? Value(t201808) : get(self, NM(1361), SITE(134156)); }); set(self, NM(3323), t201809, SITE(134157)); t201809; });
(void)({ const Value t201810 = self; ({ const Value t201811[] = {made(SHAPE(2116), {get(self, NM(2785), SITE(134158)), a2_91287, (truthy(k_91301) ? Value(double(i32(num(get(self, NM(924), SITE(134159)))) >> (u32(1.0) & 31))) : get(self, NM(924), SITE(134160))), (truthy(k_91301) ? Value(double(i32(num(get(self, NM(221), SITE(134161)))) >> (u32(1.0) & 31))) : get(self, NM(221), SITE(134162))), (truthy(k_91301) ? Value(({ double t201813 = ({ Value t201812 = get(self, NM(312), SITE(134163)); (num(t201812) * double(i32(num(get(self, NM(924), SITE(134164)))) >> (u32(1.0) & 31))); }); (t201813 / num(get(self, NM(924), SITE(134165)))); })) : get(self, NM(312), SITE(134166))), get(self, NM(1313), SITE(134167)), ({ const Value t201819 = ({ Arr* t201814 = array(1); spread(t201814, ({ const Value t201818 = ({ Value t201816; t201816 = ({ const Value t201817 = get(self, NM(3312), SITE(134168)); if (t201817.none()) goto L201815; invoke(t201817, NM(1333), SITE(134169), nullptr, uint32_t(0)); }); L201815: t201816; }); truthy(t201818) ? t201818 : Value(array()); })); Value{t201814}; }); ({ const Value t201820[] = {Value(function(w15214, "", 1, {}, 2))}; invoke(t201819, NM(501), SITE(134170), t201820, uint32_t(1)); }); }), Value(!!truthy(get(st4_91286, NM(2049), SITE(134171)))), (equal(goal_91292, ({ 0.0; undefined; })) ? st4_91286 : ({ Obj* t201821 = object(2); copyInto(t201821, st4_91286); t201821->put(NM(153), goal_91292); Value{t201821}; }))})}; invoke(t201810, NM(547), SITE(134172), t201811, uint32_t(1)); }); });
(void)({ const bool t201822 = false; set(self, NM(1313), Value(t201822), SITE(134173)); t201822; });
}
}
return undefined;
}
// function 118478
Value w15246(const Call& c) { (void)c;     Value n3_91433 = c[0]; 
return Value(Jround((num(n3_91433) * 0.92)));
}
// e 118545
Value f15258(Value a2_91487, Value q2_91488, Value x_91480, Value y_91481) { 
return glue({TX(260), Value((num(x_91480) - num(a2_91487))), TX(1), y_91481, TX(9003), a2_91487, TX(1), q2_91488, TX(2665), Value((2.0 * num(a2_91487))), TX(9004), a2_91487, TX(1), q2_91488, TX(2665), Value(((-2.0) * num(a2_91487))), TX(6765)});
}
// first 121255
Value w15392(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91867 = c[0]; 
(void)({ const Value t203729 = P15_91867; ({ const Value t203730[] = {({ const Value t203731[] = {Value((-22.0)), Value(270.0), Value(22.0), Value(276.0), Value(2.0)}; call(G.bx2_4025, undefined, t203731, uint32_t(5)); }), TX(2619)}; invoke(t203729, NM(202), SITE(134907), t203730, uint32_t(2)); }); });
(void)({ const Value t203732 = P15_91867; ({ const Value t203733[] = {({ const Value t203734[] = {listed({Value(0.0), Value(270.0), Value(0.0)}), listed({Value(14.0), Value(300.0), Value(2.0)}), listed({Value((-14.0)), Value(300.0), Value(2.0)})}; call(G.pp_4024, undefined, t203734, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t203732, NM(202), SITE(134908), t203733, uint32_t(2)); }); });
for (Walk t203735(listed({Value((-7.0)), Value(0.0), Value(7.0)})); t203735.next();) { Value x_91868 = t203735.now();
(void)({ const Value t203736 = P15_91867; ({ const Value t203737[] = {glue({TX(260), x_91868, TX(9104), ({ const Value t203738[] = {Value((num(x_91868) * 0.3))}; call(G.N4_4022, undefined, t203738, uint32_t(1)); }), TX(9105)}), Value(0.5), listed({Value(120.0), Value(78.0), Value(36.0)}), Value(0.7)}; invoke(t203736, NM(204), SITE(134909), t203737, uint32_t(4)); }); });
}
(void)({ const Value t203739 = P15_91867; ({ const Value t203740[] = {TX(9106), listed({Value(244.0), Value(236.0), Value(220.0)})}; invoke(t203739, NM(202), SITE(134910), t203740, uint32_t(2)); }); });
(void)({ const Value t203741 = P15_91867; ({ const Value t203742[] = {TX(9106), Value(300.0), Value(322.0), listed({listed({Value(0.0), listed({Value(216.0), Value(106.0), Value(134.0)}), Value(0.75)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t203741, NM(266), SITE(134911), t203742, uint32_t(4)); }); });
return undefined;
}
// back 122164
Value w15467(const Call& c) { (void)c;     Value P15_92029 = c[0]; 
(void)f4943(P15_92029, 1.0);
(void)f4933(P15_92029, 104.0, undefined);
return undefined;
}
// back 122850
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92152 = c[0]; 
(void)f4932(P15_92152, 123.0, 118.0, 402.0, made(SHAPE(2140), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t205318 = P15_92152; ({ const Value t205319[] = {({ const Value t205320[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx2_4025, undefined, t205320, uint32_t(4)); }), TX(2602)}; invoke(t205318, NM(127), SITE(135382), t205319, uint32_t(2)); }); });
(void)f4949(P15_92152, Value(112.0), MISSING);
(void)({ const Value t205321[] = {P15_92152, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4114, undefined, t205321, uint32_t(4)); });
for (Walk t205322(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205322.next();) { Value x_92153 = t205322.now();
(void)({ const Value t205323 = P15_92152; ({ const Value t205324[] = {({ const Value t205325[] = {Value((num(x_92153) - 4.0)), Value(406.0), add(x_92153, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx2_4025, undefined, t205325, uint32_t(5)); }), TX(46)}; invoke(t205323, NM(202), SITE(135383), t205324, uint32_t(2)); }); });
}
(void)({ const Value t205326[] = {P15_92152, Value(122.0), Value(406.0)}; call(G.tops_4104, undefined, t205326, uint32_t(3)); });
return undefined;
}
// nose 123967
Value w15587(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92388 = c[0]; 
(void)({ const Value t206805 = P15_92388; ({ const Value t206806[] = {({ const Value t206807[] = {({ const Value t206808[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_4028, undefined, t206808, uint32_t(5)); })}; call(G.shell2_4030, undefined, t206807, uint32_t(1)); }), TX(242), Value(0.34)}; invoke(t206805, NM(202), SITE(135934), t206806, uint32_t(3)); }); });
(void)({ const Value t206809 = P15_92388; ({ const Value t206810[] = {TX(9298), Value(3.6), TX(2619), Value(1.0)}; invoke(t206809, NM(570), SITE(135935), t206810, uint32_t(4)); }); });
(void)({ const Value t206811[] = {P15_92388, Value(30.0), Value(12.0)}; call(G.tyre_4126, undefined, t206811, uint32_t(3)); });
Value f3_92389 = ({ const Value t206812[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_4024, undefined, t206812, uint32_t(6)); });
(void)({ const Value t206813 = P15_92388; ({ const Value t206814[] = {f3_92389, TX(387)}; invoke(t206813, NM(202), SITE(135936), t206814, uint32_t(2)); }); });
(void)({ const Value t206815 = P15_92388; ({ const Value t206816[] = {f3_92389, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206815, NM(266), SITE(135937), t206816, uint32_t(4)); }); });
(void)({ const Value t206817 = P15_92388; ({ const Value t206818[] = {f3_92389, Value(0.6), TX(2576), Value(0.7)}; invoke(t206817, NM(204), SITE(135938), t206818, uint32_t(4)); }); });
(void)({ const Value t206819 = P15_92388; ({ const Value t206820[] = {({ const Value t206821[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov2_4026, undefined, t206821, uint32_t(4)); }), TX(242)}; invoke(t206819, NM(202), SITE(135939), t206820, uint32_t(2)); }); });
(void)({ const Value t206822 = P15_92388; ({ const Value t206823[] = {TX(212), ({ const Value t206824[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx2_4025, undefined, t206824, uint32_t(5)); })}; invoke(t206822, NM(287), SITE(135940), t206823, uint32_t(2)); }); });
(void)({ const Value t206825 = P15_92388; ({ const Value t206826[] = {TX(1937), ({ const Value t206827[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov2_4026, undefined, t206827, uint32_t(4)); })}; invoke(t206825, NM(287), SITE(135941), t206826, uint32_t(2)); }); });
(void)({ const Value t206828 = P15_92388; ({ const Value t206829[] = {TX(9299), Value(3.0), TX(2581), Value(1.0)}; invoke(t206828, NM(204), SITE(135942), t206829, uint32_t(4)); }); });
if (!truthy(get(get(P15_92388, NM(143), SITE(135943)), NM(720), SITE(135944)))) {
{
(void)({ const Value t206830 = P15_92388; ({ const Value t206831[] = {TX(9300), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t206830, NM(570), SITE(135945), t206831, uint32_t(4)); }); });
(void)({ const Value t206832 = P15_92388; ({ const Value t206833[] = {({ const Value t206834[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov2_4026, undefined, t206834, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t206832, NM(127), SITE(135946), t206833, uint32_t(2)); }); });
}
}
return undefined;
}
// front 125022
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92614 = c[0]; 
Value B13_92615 = ({ const Value t208130[] = {G.S22_4164, TX(9462)}; call(G.hull4_4158, undefined, t208130, uint32_t(2)); });
(void)({ const Value t208131 = P15_92614; ({ const Value t208132[] = {Value(83.6), Value(33.6), Value(23.5)}; invoke(t208131, NM(719), SITE(136347), t208132, uint32_t(3)); }); });
(void)({ const Value t208133 = P15_92614; ({ const Value t208134[] = {({ const Value t208135[] = {TX(9463)}; call(G.m_4157, undefined, t208135, uint32_t(1)); }), TX(242)}; invoke(t208133, NM(202), SITE(136348), t208134, uint32_t(2)); }); });
(void)({ const Value t208136 = P15_92614; ({ const Value t208137[] = {B13_92615}; invoke(t208136, NM(202), SITE(136349), t208137, uint32_t(1)); }); });
(void)({ const Value t208138[] = {P15_92614, B13_92615, Value(193.7), Value(121.3), Value(14.0), Value(58.0)}; call(G.round11_4161, undefined, t208138, uint32_t(6)); });
(void)({ const Value t208139 = P15_92614; ({ const Value t208140[] = {({ const Value t208141[] = {TX(9464)}; call(G.m_4157, undefined, t208141, uint32_t(1)); }), TX(242)}; invoke(t208139, NM(202), SITE(136350), t208140, uint32_t(2)); }); });
(void)({ const Value t208142 = P15_92614; ({ const Value t208143[] = {({ const Value t208144[] = {TX(9465)}; call(G.m_4157, undefined, t208144, uint32_t(1)); }), Value(81.0), Value(117.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t208142, NM(266), SITE(136351), t208143, uint32_t(4)); }); });
(void)({ const Value t208145 = P15_92614; ({ const Value t208146[] = {({ const Value t208147[] = {TX(9466)}; call(G.s_4156, undefined, t208147, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208145, NM(570), SITE(136352), t208146, uint32_t(4)); }); });
Value K_92616 = ({ const Value t208148[] = {TX(9467)}; call(G.m_4157, undefined, t208148, uint32_t(1)); });
(void)({ const Value t208149 = P15_92614; ({ const Value t208150[] = {K_92616, Value(55.0), Value(82.0), listed({listed({Value(0.0), TX(356), Value(0.22)}), listed({Value(0.35), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t208149, NM(266), SITE(136353), t208150, uint32_t(4)); }); });
(void)({ const Value t208151 = P15_92614; ({ const Value t208152[] = {({ const Value t208153[] = {TX(9468)}; call(G.s_4156, undefined, t208153, uint32_t(1)); }), Value(62.0), Value(83.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t208151, NM(1869), SITE(136354), t208152, uint32_t(4)); }); });
(void)({ const Value t208154 = P15_92614; ({ const Value t208155[] = {({ const Value t208156[] = {TX(9469)}; call(G.s_4156, undefined, t208156, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.7)}; invoke(t208154, NM(570), SITE(136355), t208155, uint32_t(4)); }); });
(void)({ const Value t208157 = P15_92614; ({ const Value t208158[] = {({ const Value t208159[] = {TX(9470)}; call(G.s_4156, undefined, t208159, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.6), TX(356), Value(0.28)}), listed({Value(1.0), TX(356), Value(0.05)})})}; invoke(t208157, NM(1869), SITE(136356), t208158, uint32_t(4)); }); });
(void)({ const Value t208160 = P15_92614; ({ const Value t208161[] = {({ const Value t208162[] = {TX(9471)}; call(G.s_4156, undefined, t208162, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.85)}; invoke(t208160, NM(204), SITE(136357), t208161, uint32_t(4)); }); });
(void)({ const Value t208163 = P15_92614; ({ const Value t208164[] = {({ const Value t208165[] = {TX(9472)}; call(G.s_4156, undefined, t208165, uint32_t(1)); }), TX(242)}; invoke(t208163, NM(127), SITE(136358), t208164, uint32_t(2)); }); });
(void)({ const Value t208166 = P15_92614; ({ const Value t208167[] = {({ const Value t208168[] = {TX(9473)}; call(G.s_4156, undefined, t208168, uint32_t(1)); }), TX(242), Value(0.9)}; invoke(t208166, NM(127), SITE(136359), t208167, uint32_t(3)); }); });
Value L3_92617 = ({ const Value t208169[] = {TX(9474)}; call(G.s_4156, undefined, t208169, uint32_t(1)); });
(void)({ const Value t208170 = P15_92614; ({ const Value t208171[] = {L3_92617, listed({Value(26.0), Value(31.0), Value(36.0)})}; invoke(t208170, NM(127), SITE(136360), t208171, uint32_t(2)); }); });
(void)({ const Value t208172 = P15_92614; ({ const Value t208173[] = {L3_92617, Value(0.4), TX(2576), Value(0.9)}; invoke(t208172, NM(570), SITE(136361), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = P15_92614; ({ const Value t208175[] = {L3_92617, Value(53.0), Value(78.0), listed({listed({Value(0.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.5)}), listed({Value(0.35), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(90.0), Value(100.0), Value(108.0)}), Value(0.2)})})}; invoke(t208174, NM(1869), SITE(136362), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = P15_92614; ({ const Value t208177[] = {TX(212), ({ const Value t208178[] = {Value(72.4), Value(60.4), Value(3.5)}; call(G.ring4_4159, undefined, t208178, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(138.0)})}; invoke(t208176, NM(287), SITE(136363), t208177, uint32_t(3)); }); });
(void)({ const Value t208179 = P15_92614; ({ const Value t208180[] = {({ const Value t208181[] = {Value(72.4), Value(60.4), Value(1.8)}; call(G.ring4_4159, undefined, t208181, uint32_t(3)); }), Value(0.35), listed({Value(70.0), Value(78.0), Value(84.0)}), Value(0.9)}; invoke(t208179, NM(570), SITE(136364), t208180, uint32_t(4)); }); });
(void)({ const Value t208182 = P15_92614; ({ const Value t208183[] = {TX(8999), ({ const Value t208184[] = {TX(9475)}; call(G.s_4156, undefined, t208184, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t208182, NM(287), SITE(136365), t208183, uint32_t(3)); }); });
{ double y_92619 = 67.6;
for (; (y_92619 < 76.4); (void)(y_92619 = (y_92619 + 1.45))) {
(void)({ const Value t208186 = P15_92614; ({ const Value t208187[] = {glue({TX(9476), Value(y_92619), TX(9477), Value(y_92619)}), Value(0.3), listed({Value(30.0), Value(35.0), Value(39.0)}), Value(0.9)}; invoke(t208186, NM(570), SITE(136366), t208187, uint32_t(4)); }); });
} }
(void)({ const Value t208188 = P15_92614; ({ const Value t208189[] = {TX(1937), ({ const Value t208190[] = {TX(9478)}; call(G.s_4156, undefined, t208190, uint32_t(1)); }), listed({Value(150.0), Value(122.0), Value(92.0)})}; invoke(t208188, NM(287), SITE(136367), t208189, uint32_t(3)); }); });
(void)({ const Value t208191[] = {P15_92614, B13_92615, Value(44.0), Value(54.0), TX(289), Value(0.2)}; call(G.band5_4162, undefined, t208191, uint32_t(6)); });
(void)({ const Value t208192[] = {P15_92614, B13_92615, Value(18.0), Value(30.0), TX(289), Value(0.16)}; call(G.band5_4162, undefined, t208192, uint32_t(6)); });
(void)({ const Value t208193 = P15_92614; ({ const Value t208194[] = {({ const Value t208195[] = {TX(9479)}; call(G.s_4156, undefined, t208195, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.32)}; invoke(t208193, NM(204), SITE(136368), t208194, uint32_t(4)); }); });
Value M7_92618 = ({ const Value t208196[] = {TX(9480)}; call(G.m_4157, undefined, t208196, uint32_t(1)); });
(void)({ const Value t208197 = P15_92614; ({ const Value t208198[] = {M7_92618, TX(242)}; invoke(t208197, NM(202), SITE(136369), t208198, uint32_t(2)); }); });
(void)({ const Value t208199 = P15_92614; ({ const Value t208200[] = {M7_92618, Value(0.5), TX(2576), Value(0.8)}; invoke(t208199, NM(204), SITE(136370), t208200, uint32_t(4)); }); });
(void)({ const Value t208201 = P15_92614; ({ const Value t208202[] = {({ const Value t208203[] = {TX(9481)}; call(G.s_4156, undefined, t208203, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), listed({Value(44.0), Value(49.0), Value(53.0)})}), listed({Value(1.0), listed({Value(20.0), Value(23.0), Value(26.0)})})})}; invoke(t208201, NM(1869), SITE(136371), t208202, uint32_t(4)); }); });
{ double x_92620 = 32.0;
for (; (x_92620 < 70.0); (void)(x_92620 = (x_92620 + 2.4))) {
(void)({ const Value t208205 = P15_92614; ({ const Value t208206[] = {glue({TX(260), Value(x_92620), TX(9482), Value(x_92620), TX(9483)}), Value(0.25), TX(242), Value(0.7)}; invoke(t208205, NM(570), SITE(136372), t208206, uint32_t(4)); }); });
} }
(void)({ const Value t208207 = P15_92614; ({ const Value t208208[] = {({ const Value t208209[] = {TX(9484)}; call(G.m_4157, undefined, t208209, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t208207, NM(202), SITE(136373), t208208, uint32_t(2)); }); });
(void)({ const Value t208210 = P15_92614; ({ const Value t208211[] = {({ const Value t208212[] = {TX(9485)}; call(G.s_4156, undefined, t208212, uint32_t(1)); }), Value(1.7), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(1.0)}; invoke(t208210, NM(570), SITE(136374), t208211, uint32_t(4)); }); });
(void)({ const Value t208213 = P15_92614; ({ const Value t208214[] = {({ const Value t208215[] = {TX(9486)}; call(G.s_4156, undefined, t208215, uint32_t(1)); }), Value(0.45), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.7)}; invoke(t208213, NM(570), SITE(136375), t208214, uint32_t(4)); }); });
(void)({ const Value t208216 = P15_92614; ({ const Value t208217[] = {Value(0.0), Value(30.6), Value(36.0), Value(11.0)}; invoke(t208216, NM(631), SITE(136376), t208217, uint32_t(4)); }); });
(void)({ const Value t208218 = P15_92614; ({ const Value t208219[] = {({ const Value t208220[] = {TX(9487)}; call(G.s_4156, undefined, t208220, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t208218, NM(570), SITE(136377), t208219, uint32_t(4)); }); });
return undefined;
}
// flip2 126932
Value w15743(const Call& c) { (void)c;     Value a2_93112 = c[0]; 
return ({ const Value t212063 = ({ const Value t212061 = a2_93112; ({ const Value t212062[] = {Value(function(w15744, "", 1, {}, 2))}; invoke(t212061, NM(16), SITE(137708), t212062, uint32_t(1)); }); }); invoke(t212063, NM(222), SITE(137709), nullptr, uint32_t(0)); });
}
// dash 128251
Value w15813(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93460 = c[0]; 
(void)({ const Value t214815 = P15_93460; ({ const Value t214816[] = {({ const Value t214817[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_4186, undefined, t214817, uint32_t(5)); }), TX(242)}; invoke(t214815, NM(202), SITE(138626), t214816, uint32_t(2)); }); });
(void)({ const Value t214818 = P15_93460; ({ const Value t214819[] = {({ const Value t214820[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t214820, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214818, NM(266), SITE(138627), t214819, uint32_t(4)); }); });
(void)({ const Value t214821 = P15_93460; ({ const Value t214822[] = {({ const Value t214823[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_4186, undefined, t214823, uint32_t(4)); }), TX(242)}; invoke(t214821, NM(202), SITE(138628), t214822, uint32_t(2)); }); });
Value d_93461 = ({ const Value t214824[] = {TX(10764)}; call(G.shut_4183, undefined, t214824, uint32_t(1)); });
(void)({ const Value t214825 = P15_93460; ({ const Value t214826[] = {d_93461, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t214825, NM(202), SITE(138629), t214826, uint32_t(2)); }); });
(void)({ const Value t214827 = P15_93460; ({ const Value t214828[] = {d_93461, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t214827, NM(266), SITE(138630), t214828, uint32_t(4)); }); });
(void)({ const Value t214829 = P15_93460; ({ const Value t214830[] = {({ const Value t214831[] = {TX(10765)}; call(G.shut_4183, undefined, t214831, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t214829, NM(266), SITE(138631), t214830, uint32_t(4)); }); });
(void)({ const Value t214832[] = {P15_93460, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent3_4194, undefined, t214832, uint32_t(7)); });
(void)({ const Value t214833 = P15_93460; ({ const Value t214834[] = {({ const Value t214835[] = {TX(10766)}; call(G.shut_4183, undefined, t214835, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t214833, NM(202), SITE(138632), t214834, uint32_t(2)); }); });
(void)({ const Value t214836 = P15_93460; ({ const Value t214837[] = {({ const Value t214838[] = {TX(10767)}; call(G.run4_4184, undefined, t214838, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t214836, NM(204), SITE(138633), t214837, uint32_t(4)); }); });
(void)({ const Value t214839 = P15_93460; ({ const Value t214840[] = {({ const Value t214841[] = {TX(10768)}; call(G.shut_4183, undefined, t214841, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t214839, NM(266), SITE(138634), t214840, uint32_t(4)); }); });
(void)({ const Value t214842[] = {P15_93460, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent3_4194, undefined, t214842, uint32_t(7)); });
(void)({ const Value t214843 = P15_93460; ({ const Value t214844[] = {({ const Value t214845[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_4186, undefined, t214845, uint32_t(5)); }), TX(242)}; invoke(t214843, NM(202), SITE(138635), t214844, uint32_t(2)); }); });
for (Walk t214846(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t214846.next();) { Value x_93462 = t214846.now();
(void)({ const Value t214847 = P15_93460; ({ const Value t214848[] = {({ const Value t214849[] = {x_93462, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_4186, undefined, t214849, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t214847, NM(202), SITE(138636), t214848, uint32_t(2)); }); });
}
(void)({ const Value t214850 = P15_93460; ({ const Value t214851[] = {TX(10769), Value(0.4), TX(2603), Value(0.8)}; invoke(t214850, NM(204), SITE(138637), t214851, uint32_t(4)); }); });
(void)({ const Value t214852 = P15_93460; ({ const Value t214853[] = {({ const Value t214854[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_4186, undefined, t214854, uint32_t(4)); }), TX(2619), Value(0.8)}; invoke(t214852, NM(202), SITE(138638), t214853, uint32_t(3)); }); });
(void)({ const Value t214855 = P15_93460; ({ const Value t214856[] = {({ const Value t214857[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_4186, undefined, t214857, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214855, NM(202), SITE(138639), t214856, uint32_t(2)); }); });
(void)({ const Value t214858 = P15_93460; ({ const Value t214859[] = {({ const Value t214860[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_4186, undefined, t214860, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t214858, NM(202), SITE(138640), t214859, uint32_t(3)); }); });
(void)({ const Value t214861 = P15_93460; ({ const Value t214862[] = {({ const Value t214863[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_4186, undefined, t214863, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214861, NM(202), SITE(138641), t214862, uint32_t(2)); }); });
(void)({ const Value t214864 = P15_93460; ({ const Value t214865[] = {({ const Value t214866[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_4186, undefined, t214866, uint32_t(5)); }), TX(46), Value(0.9)}; invoke(t214864, NM(202), SITE(138642), t214865, uint32_t(3)); }); });
(void)({ const Value t214867 = P15_93460; ({ const Value t214868[] = {({ const Value t214869[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214869, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214867, NM(202), SITE(138643), t214868, uint32_t(2)); }); });
(void)({ const Value t214870 = P15_93460; ({ const Value t214871[] = {({ const Value t214872[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214872, uint32_t(5)); }), Value(0.35), TX(2603), Value(0.5)}; invoke(t214870, NM(204), SITE(138644), t214871, uint32_t(4)); }); });
(void)({ const Value t214873 = P15_93460; ({ const Value t214874[] = {({ const Value t214875[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214875, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t214873, NM(202), SITE(138645), t214874, uint32_t(2)); }); });
(void)({ const Value t214876 = P15_93460; ({ const Value t214877[] = {({ const Value t214878[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_4186, undefined, t214878, uint32_t(5)); }), Value(0.35), TX(2603), Value(0.5)}; invoke(t214876, NM(204), SITE(138646), t214877, uint32_t(4)); }); });
(void)({ const Value t214879[] = {P15_93460, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent3_4194, undefined, t214879, uint32_t(7)); });
return undefined;
}
// draw 130627
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93965 = c[0]; 
(void)({ const Value t219014 = P15_93965; ({ const Value t219015[] = {({ const Value t219016[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4234, undefined, t219016, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t219014, NM(204), SITE(140176), t219015, uint32_t(4)); }); });
(void)({ const Value t219017 = P15_93965; ({ const Value t219018[] = {({ const Value t219019[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_4234, undefined, t219019, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t219017, NM(204), SITE(140177), t219018, uint32_t(4)); }); });
Value H6_93966 = TX(11600);
(void)({ const Value t219020 = P15_93965; ({ const Value t219021[] = {H6_93966, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t219020, NM(202), SITE(140178), t219021, uint32_t(2)); }); });
(void)({ const Value t219022 = P15_93965; ({ const Value t219023[] = {H6_93966, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t219022, NM(266), SITE(140179), t219023, uint32_t(4)); }); });
(void)({ const Value t219024 = P15_93965; ({ const Value t219025[] = {H6_93966, Value(0.4), TX(242), Value(0.7)}; invoke(t219024, NM(204), SITE(140180), t219025, uint32_t(4)); }); });
(void)({ const Value t219026 = P15_93965; ({ const Value t219027[] = {({ const Value t219028[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_4235, undefined, t219028, uint32_t(5)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t219026, NM(204), SITE(140181), t219027, uint32_t(4)); }); });
(void)({ const Value t219029 = P15_93965; ({ const Value t219030[] = {({ const Value t219031[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_4234, undefined, t219031, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t219029, NM(202), SITE(140182), t219030, uint32_t(2)); }); });
return undefined;
}
// rear 130647
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93967 = c[0]; 
Value D10_93968 = ({ const Value t219032[] = {G.B23_4258}; call(G.sym_4232, undefined, t219032, uint32_t(1)); }); Value T5_93969 = (truthy(get(get(P15_93967, NM(143), SITE(140183)), NM(611), SITE(140184))) ? TX(2632) : TX(387));
(void)({ const Value t219033 = P15_93967; ({ const Value t219034[] = {Value(79.0), Value(35.5), Value(36.0)}; invoke(t219033, NM(719), SITE(140185), t219034, uint32_t(3)); }); });
(void)({ const Value t219035 = P15_93967; ({ const Value t219036[] = {TX(11601), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t219035, NM(202), SITE(140186), t219036, uint32_t(2)); }); });
(void)({ const Value t219037 = P15_93967; ({ const Value t219038[] = {TX(11602), Value(0.5), TX(2603), Value(0.7)}; invoke(t219037, NM(204), SITE(140187), t219038, uint32_t(4)); }); });
(void)({ const Value t219039 = P15_93967; ({ const Value t219040[] = {D10_93968, T5_93969}; invoke(t219039, NM(202), SITE(140188), t219040, uint32_t(2)); }); });
(void)f15909(D10_93968, 30.0, 100.6, listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.3), Value(0.1)}), listed({Value(0.55), Value(0.0)}), listed({Value(0.72), Value((-0.04))}), listed({Value(1.0), Value((-0.22))})}), P15_93967);
(void)({ const Value t219041 = P15_93967; ({ const Value t219042[] = {TX(11603), TX(242), Value(0.6)}; invoke(t219041, NM(202), SITE(140189), t219042, uint32_t(3)); }); });
(void)({ const Value t219043 = P15_93967; ({ const Value t219044[] = {TX(11604), TX(387)}; invoke(t219043, NM(127), SITE(140190), t219044, uint32_t(2)); }); });
(void)({ const Value t219045 = P15_93967; ({ const Value t219046[] = {TX(11604), Value(58.0), Value(78.0), listed({listed({Value(0.0), TX(356), Value(0.45)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219045, NM(1869), SITE(140191), t219046, uint32_t(4)); }); });
(void)({ const Value t219047 = P15_93967; ({ const Value t219048[] = {TX(11605), Value(0.4), TX(242), Value(0.4)}; invoke(t219047, NM(570), SITE(140192), t219048, uint32_t(4)); }); });
Value C6_93971 = TX(11606);
(void)({ const Value t219049 = P15_93967; ({ const Value t219050[] = {C6_93971, TX(387)}; invoke(t219049, NM(127), SITE(140193), t219050, uint32_t(2)); }); });
(void)({ const Value t219051 = P15_93967; ({ const Value t219052[] = {TX(11607), T5_93969}; invoke(t219051, NM(127), SITE(140194), t219052, uint32_t(2)); }); });
(void)({ const Value t219053 = P15_93967; ({ const Value t219054[] = {C6_93971, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.5), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t219053, NM(1869), SITE(140195), t219054, uint32_t(4)); }); });
(void)({ const Value t219055 = P15_93967; ({ const Value t219056[] = {TX(11608), TX(242)}; invoke(t219055, NM(127), SITE(140196), t219056, uint32_t(2)); }); });
{ double i_93979 = 0.0;
for (; (i_93979 < 4.0); (i_93979 = (i_93979 + 1.0))) {
(void)({ const Value t219058 = P15_93967; ({ const Value t219059[] = {glue({TX(260), Value((62.6 - i_93979)), TX(1), Value((55.6 - (i_93979 * 7.0))), TX(11609)}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219058, NM(570), SITE(140197), t219059, uint32_t(4)); }); });
} }
(void)({ const Value t219060 = P15_93967; ({ const Value t219061[] = {C6_93971, Value(0.4), TX(2576), Value(0.7)}; invoke(t219060, NM(570), SITE(140198), t219061, uint32_t(4)); }); });
Value O2_93972 = TX(11610);
(void)({ const Value t219062 = P15_93967; ({ const Value t219063[] = {O2_93972, listed({Value(13.0), Value(15.0), Value(17.0)})}; invoke(t219062, NM(202), SITE(140199), t219063, uint32_t(2)); }); });
(void)({ const Value t219064 = P15_93967; ({ const Value t219065[] = {O2_93972, Value(30.0), Value(58.0), listed({listed({Value(0.0), TX(2603), Value(0.16)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t219064, NM(266), SITE(140200), t219065, uint32_t(4)); }); });
(void)({ const Value t219066 = P15_93967; ({ const Value t219067[] = {TX(11611), listed({Value(36.0), Value(39.0), Value(43.0)})}; invoke(t219066, NM(202), SITE(140201), t219067, uint32_t(2)); }); });
(void)({ const Value t219068 = P15_93967; ({ const Value t219069[] = {({ const Value t219070[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4234, undefined, t219070, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(67.0)})}; invoke(t219068, NM(202), SITE(140202), t219069, uint32_t(2)); }); });
(void)({ const Value t219071 = P15_93967; ({ const Value t219072[] = {({ const Value t219073[] = {Value(0.0), Value(40.0), Value(6.6)}; call(G.ell_4234, undefined, t219073, uint32_t(3)); }), Value(0.5), TX(242), Value(0.7)}; invoke(t219071, NM(204), SITE(140203), t219072, uint32_t(4)); }); });
(void)({ const Value t219074 = P15_93967; ({ const Value t219075[] = {({ const Value t219076[] = {Value(0.0), Value(27.6), Value(4.6)}; call(G.ell_4234, undefined, t219076, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(76.0)})}; invoke(t219074, NM(202), SITE(140204), t219075, uint32_t(2)); }); });
(void)({ const Value t219077 = P15_93967; ({ const Value t219078[] = {TX(11612), Value(1.3), listed({Value(74.0), Value(80.0), Value(86.0)}), Value(1.0)}; invoke(t219077, NM(570), SITE(140205), t219078, uint32_t(4)); }); });
(void)({ const Value t219079 = P15_93967; ({ const Value t219080[] = {TX(11613), Value(0.4), TX(2619), Value(0.6)}; invoke(t219079, NM(570), SITE(140206), t219080, uint32_t(4)); }); });
(void)({ const Value t219081 = P15_93967; ({ const Value t219082[] = {TX(11614), Value(2.2), listed({Value(96.0), Value(74.0), Value(40.0)}), Value(1.0)}; invoke(t219081, NM(570), SITE(140207), t219082, uint32_t(4)); }); });
(void)({ const Value t219083 = P15_93967; ({ const Value t219084[] = {TX(11615), TX(2619)}; invoke(t219083, NM(202), SITE(140208), t219084, uint32_t(2)); }); });
(void)({ const Value t219085 = P15_93967; ({ const Value t219086[] = {TX(11616), Value(0.4), TX(2576), Value(0.7)}; invoke(t219085, NM(204), SITE(140209), t219086, uint32_t(4)); }); });
(void)({ const Value t219087 = P15_93967; ({ const Value t219088[] = {({ const Value t219089[] = {Value(36.0), Value(50.4), Value(6.8), Value(5.6), Value(0.6)}; call(G.box7_4235, undefined, t219089, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219087, NM(127), SITE(140210), t219088, uint32_t(2)); }); });
(void)({ const Value t219090 = P15_93967; ({ const Value t219091[] = {TX(1937), ({ const Value t219092[] = {Value(36.0), Value(50.4), Value(5.6), Value(4.6), Value(0.5)}; call(G.box7_4235, undefined, t219092, uint32_t(5)); })}; invoke(t219090, NM(287), SITE(140211), t219091, uint32_t(2)); }); });
(void)({ const Value t219093 = P15_93967; ({ const Value t219094[] = {({ const Value t219095[] = {Value(32.4), Value(42.6), Value(13.0), Value(4.6), Value(0.8)}; call(G.box7_4235, undefined, t219095, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219093, NM(127), SITE(140212), t219094, uint32_t(2)); }); });
(void)({ const Value t219096 = P15_93967; ({ const Value t219097[] = {TX(47), ({ const Value t219098[] = {Value(32.4), Value(42.6), Value(11.8), Value(3.6), Value(0.5)}; call(G.box7_4235, undefined, t219098, uint32_t(5)); }), listed({Value(172.0), Value(24.0), Value(38.0)})}; invoke(t219096, NM(287), SITE(140213), t219097, uint32_t(3)); }); });
(void)({ const Value t219099 = P15_93967; ({ const Value t219100[] = {({ const Value t219101[] = {Value(0.0), Value(53.0), Value(12.4), Value(4.4), Value(0.6)}; call(G.box7_4235, undefined, t219101, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t219099, NM(202), SITE(140214), t219100, uint32_t(2)); }); });
(void)({ const Value t219102 = P15_93967; ({ const Value t219103[] = {TX(362), ({ const Value t219104[] = {Value(0.0), Value(53.0), Value(11.2), Value(3.4), Value(0.5)}; call(G.box7_4235, undefined, t219104, uint32_t(5)); }), listed({Value(150.0), Value(24.0), Value(30.0)})}; invoke(t219102, NM(287), SITE(140215), t219103, uint32_t(3)); }); });
if (!truthy(get(get(P15_93967, NM(143), SITE(140216)), NM(1120), SITE(140217)))) {
{
(void)({ const Value t219105 = P15_93967; ({ const Value t219106[] = {TX(11617), Value(1.6), TX(242), Value(1.0)}; invoke(t219105, NM(570), SITE(140218), t219106, uint32_t(4)); }); });
(void)({ const Value t219107 = P15_93967; ({ const Value t219108[] = {TX(11618), Value(0.35), TX(2603), Value(0.8)}; invoke(t219107, NM(570), SITE(140219), t219108, uint32_t(4)); }); });
Value W9_93980 = TX(11619);
(void)({ const Value t219109 = P15_93967; ({ const Value t219110[] = {W9_93980, TX(387)}; invoke(t219109, NM(202), SITE(140220), t219110, uint32_t(2)); }); });
(void)({ const Value t219111 = P15_93967; ({ const Value t219112[] = {W9_93980, Value(71.0), Value(83.6), listed({listed({Value(0.0), TX(356), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.3)}), listed({Value(0.8), TX(387), Value(0.0)}), listed({Value(0.9), TX(289), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.9)})})}; invoke(t219111, NM(266), SITE(140221), t219112, uint32_t(4)); }); });
(void)({ const Value t219113 = P15_93967; ({ const Value t219114[] = {W9_93980, Value(0.4), TX(2576), Value(0.7)}; invoke(t219113, NM(204), SITE(140222), t219114, uint32_t(4)); }); });
(void)({ const Value t219115 = P15_93967; ({ const Value t219116[] = {TX(11620), Value(0.4), TX(2576), Value(0.4)}; invoke(t219115, NM(204), SITE(140223), t219116, uint32_t(4)); }); });
for (Walk t219117(listed({Value(1.0), Value((-1.0))})); t219117.next();) { Value s2_93981 = t219117.now();
{
(void)({ const Value t219118 = P15_93967; ({ const Value t219119[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), TX(387)}; invoke(t219118, NM(202), SITE(140224), t219119, uint32_t(2)); }); });
(void)({ const Value t219120 = P15_93967; ({ const Value t219121[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), TX(356), Value(0.3)}; invoke(t219120, NM(202), SITE(140225), t219121, uint32_t(3)); }); });
(void)({ const Value t219122 = P15_93967; ({ const Value t219123[] = {glue({TX(260), Value((num(s2_93981) * 90.6)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11621), Value((num(s2_93981) * 93.0)), TX(11622), Value((num(s2_93981) * 90.6)), TX(11623)}), Value(0.35), TX(2576), Value(0.7)}; invoke(t219122, NM(204), SITE(140226), t219123, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t219124 = P15_93967; ({ const Value t219125[] = {TX(11624), TX(387)}; invoke(t219124, NM(127), SITE(140227), t219125, uint32_t(2)); }); });
(void)({ const Value t219126 = P15_93967; ({ const Value t219127[] = {TX(11625), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t219126, NM(127), SITE(140228), t219127, uint32_t(2)); }); });
return undefined;
}
// front 131122
Value w15947(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94174 = c[0]; 
(void)({ const Value t219863 = P15_94174; ({ const Value t219864[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t219863, NM(719), SITE(140512), t219864, uint32_t(3)); }); });
(void)({ const Value t219865 = P15_94174; ({ const Value t219866[] = {TX(11754), TX(242)}; invoke(t219865, NM(202), SITE(140513), t219866, uint32_t(2)); }); });
Value O2_94175 = ({ const Value t219867[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4264, undefined, t219867, uint32_t(1)); });
(void)({ const Value t219868[] = {P15_94174, O2_94175, Value(85.0), Value(141.5), made(SHAPE(2146), {Value(0.34)})}; call(G.shell3_4268, undefined, t219868, uint32_t(5)); });
(void)({ const Value t219869[] = {P15_94174, ({ const Value t219870[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4264, undefined, t219870, uint32_t(1)); }), ({ const Value t219871[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4264, undefined, t219871, uint32_t(1)); }), Value(94.0), Value(135.0)}; call(G.pane8_4269, undefined, t219869, uint32_t(5)); });
(void)({ const Value t219872 = P15_94174; ({ const Value t219873[] = {TX(11755), Value(1.0), TX(242)}; invoke(t219872, NM(204), SITE(140514), t219873, uint32_t(3)); }); });
(void)({ const Value t219874 = P15_94174; ({ const Value t219875[] = {TX(11756), Value(1.0), TX(242)}; invoke(t219874, NM(204), SITE(140515), t219875, uint32_t(3)); }); });
(void)({ const Value t219876 = P15_94174; ({ const Value t219877[] = {({ const Value t219878[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4264, undefined, t219878, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.55)}), listed({Value(0.4), TX(289), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.15)})})}; invoke(t219876, NM(266), SITE(140516), t219877, uint32_t(4)); }); });
(void)({ const Value t219879 = P15_94174; ({ const Value t219880[] = {TX(11757), Value(0.55), TX(2576), Value(0.8)}; invoke(t219879, NM(570), SITE(140517), t219880, uint32_t(4)); }); });
(void)({ const Value t219881 = P15_94174; ({ const Value t219882[] = {TX(11758), Value(0.5), TX(2576), Value(0.4)}; invoke(t219881, NM(570), SITE(140518), t219882, uint32_t(4)); }); });
(void)({ const Value t219883 = P15_94174; ({ const Value t219884[] = {TX(11759), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219883, NM(1869), SITE(140519), t219884, uint32_t(4)); }); });
(void)({ const Value t219885 = P15_94174; ({ const Value t219886[] = {({ const Value t219887[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t219887, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219885, NM(202), SITE(140520), t219886, uint32_t(3)); }); });
(void)({ const Value t219888 = P15_94174; ({ const Value t219889[] = {({ const Value t219890[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t219890, uint32_t(5)); }), TX(242), Value(0.55)}; invoke(t219888, NM(202), SITE(140521), t219889, uint32_t(3)); }); });
(void)({ const Value t219891 = P15_94174; ({ const Value t219892[] = {({ const Value t219893[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4264, undefined, t219893, uint32_t(1)); }), TX(242)}; invoke(t219891, NM(202), SITE(140522), t219892, uint32_t(2)); }); });
{ double y_94176 = 55.8;
for (; (y_94176 < 73.6); (void)(y_94176 = (y_94176 + 2.0))) {
(void)({ const Value t219895 = P15_94174; ({ const Value t219896[] = {glue({TX(11708), Value(y_94176), TX(241), Value((((y_94176 > 57.0) && (y_94176 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_94176)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t219895, NM(570), SITE(140523), t219896, uint32_t(4)); }); });
} }
(void)({ const Value t219897[] = {P15_94174, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4274, undefined, t219897, uint32_t(4)); });
(void)({ const Value t219898[] = {P15_94174, Value(62.0), Value(63.0), Value(8.3), TX(212)}; call(G.glassRound_4274, undefined, t219898, uint32_t(5)); });
(void)({ const Value t219899 = P15_94174; ({ const Value t219900[] = {({ const Value t219901[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4266, undefined, t219901, uint32_t(5)); }), TX(363)}; invoke(t219899, NM(127), SITE(140524), t219900, uint32_t(2)); }); });
(void)({ const Value t219902 = P15_94174; ({ const Value t219903[] = {({ const Value t219904[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4266, undefined, t219904, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2602), Value(0.8)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t219902, NM(1869), SITE(140525), t219903, uint32_t(4)); }); });
(void)({ const Value t219905 = P15_94174; ({ const Value t219906[] = {({ const Value t219907[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4266, undefined, t219907, uint32_t(5)); }), TX(242)}; invoke(t219905, NM(127), SITE(140526), t219906, uint32_t(2)); }); });
for (Walk t219908(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t219908.next();) { Value x_94177 = t219908.now();
(void)({ const Value t219909 = P15_94174; ({ const Value t219910[] = {glue({TX(260), x_94177, TX(11760), x_94177, TX(11761)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t219909, NM(570), SITE(140527), t219910, uint32_t(4)); }); });
}
(void)({ const Value t219911 = P15_94174; ({ const Value t219912[] = {({ const Value t219913[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4264, undefined, t219913, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t219911, NM(266), SITE(140528), t219912, uint32_t(4)); }); });
(void)({ const Value t219914 = P15_94174; ({ const Value t219915[] = {TX(11762), Value(0.5), TX(242), Value(0.8)}; invoke(t219914, NM(570), SITE(140529), t219915, uint32_t(4)); }); });
(void)({ const Value t219916 = P15_94174; ({ const Value t219917[] = {({ const Value t219918[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4264, undefined, t219918, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t219916, NM(266), SITE(140530), t219917, uint32_t(4)); }); });
(void)({ const Value t219919 = P15_94174; ({ const Value t219920[] = {TX(11763), TX(242)}; invoke(t219919, NM(127), SITE(140531), t219920, uint32_t(2)); }); });
(void)({ const Value t219921 = P15_94174; ({ const Value t219922[] = {TX(1937), TX(11764)}; invoke(t219921, NM(287), SITE(140532), t219922, uint32_t(2)); }); });
for (Walk t219923(listed({Value(36.8), Value(38.5), Value(40.2)})); t219923.next();) { Value y_94178 = t219923.now();
(void)({ const Value t219924 = P15_94174; ({ const Value t219925[] = {glue({TX(11765), y_94178, TX(10116), y_94178}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t219924, NM(570), SITE(140533), t219925, uint32_t(4)); }); });
}
(void)({ const Value t219926 = P15_94174; ({ const Value t219927[] = {({ const Value t219928[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4266, undefined, t219928, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t219926, NM(127), SITE(140534), t219927, uint32_t(2)); }); });
{ double x_94179 = 41.0;
for (; (x_94179 < 54.0); (void)(x_94179 = (x_94179 + 1.8))) {
(void)({ const Value t219930 = P15_94174; ({ const Value t219931[] = {glue({TX(260), Value(x_94179), TX(11766), Value(x_94179), TX(11767)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t219930, NM(570), SITE(140535), t219931, uint32_t(4)); }); });
} }
(void)({ const Value t219932 = P15_94174; ({ const Value t219933[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t219932, NM(631), SITE(140536), t219933, uint32_t(4)); }); });
(void)({ const Value t219934 = P15_94174; ({ const Value t219935[] = {({ const Value t219936[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4264, undefined, t219936, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t219934, NM(266), SITE(140537), t219935, uint32_t(4)); }); });
(void)({ const Value t219937 = P15_94174; ({ const Value t219938[] = {({ const Value t219939[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t219939, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219937, NM(127), SITE(140538), t219938, uint32_t(3)); }); });
(void)({ const Value t219940 = P15_94174; ({ const Value t219941[] = {({ const Value t219942[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4266, undefined, t219942, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t219940, NM(202), SITE(140539), t219941, uint32_t(3)); }); });
for (Walk t219943(listed({Value(24.4), Value(26.0)})); t219943.next();) { Value y_94180 = t219943.now();
(void)({ const Value t219944 = P15_94174; ({ const Value t219945[] = {glue({TX(11768), y_94180, TX(11769), y_94180}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t219944, NM(204), SITE(140540), t219945, uint32_t(4)); }); });
}
return undefined;
}
// function 132260
Value w15987(const Call& c) { (void)c;   Box* x_94416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_94417 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t221936 = listOf(c[0]); Value a3_94419 = element(t221936, 0.0); Value b_94420 = element(t221936, 1.0); 
return glue({({ const Value t221937 = add(x_94416->v, a3_94419); ({ const Value t221938[] = {Value(1.0)}; invoke(t221937, NM(195), SITE(141313), t221938, uint32_t(1)); }); }), TX(1), ({ const Value t221939 = add(y_94417->v, b_94420); ({ const Value t221940[] = {Value(1.0)}; invoke(t221939, NM(195), SITE(141314), t221940, uint32_t(1)); }); })});
}
// rear 132433
Value w15992(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94449 = c[0]; 
(void)({ const Value t222144 = P15_94449; ({ const Value t222145[] = {Value(78.4), Value(33.9), Value(24.0)}; invoke(t222144, NM(719), SITE(141394), t222145, uint32_t(3)); }); });
(void)({ const Value t222146 = P15_94449; ({ const Value t222147[] = {TX(12196), TX(242)}; invoke(t222146, NM(202), SITE(141395), t222147, uint32_t(2)); }); });
Value s2_94450 = TX(12197);
(void)({ const Value t222148 = P15_94449; ({ const Value t222149[] = {s2_94450, listed({Value(66.0), Value(66.0), Value(68.0)})}; invoke(t222148, NM(202), SITE(141396), t222149, uint32_t(2)); }); });
(void)({ const Value t222150 = P15_94449; ({ const Value t222151[] = {s2_94450, Value(20.8), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.7)})})}; invoke(t222150, NM(266), SITE(141397), t222151, uint32_t(4)); }); });
(void)({ const Value t222152 = P15_94449; ({ const Value t222153[] = {s2_94450, Value(0.4), TX(242), Value(0.8)}; invoke(t222152, NM(204), SITE(141398), t222153, uint32_t(4)); }); });
Value half6_94451 = listed({listed({Value(50.6), Value(25.0), Value(1.0)}), listed({Value(62.0), Value(25.0)}), listed({Value(76.0), Value(26.4)}), listed({Value(84.0), Value(29.4)}), listed({Value(88.8), Value(36.4)}), listed({Value(90.3), Value(46.0)}), listed({Value(90.75), Value(56.0)}), listed({Value(90.6), Value(66.0)}), listed({Value(88.4), Value(75.0)}), listed({Value(83.0), Value(82.0)}), listed({Value(75.4), Value(88.0)}), listed({Value(69.4), Value(97.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})}); Value o_94452 = ({ Arr* t222154 = array(7); t222154->push(listed({Value(0.0), Value(27.4)})); t222154->push(listed({Value(33.0), Value(27.4), Value(1.0)})); t222154->push(listed({Value(35.6), Value(30.8)})); t222154->push(listed({Value(42.0), Value(33.4)})); t222154->push(listed({Value(47.6), Value(31.2)})); t222154->push(listed({Value(50.0), Value(27.0)})); spread(t222154, half6_94451); Value{t222154}; });
(void)({ const Value t222155[] = {P15_94449, ({ const Value t222156[] = {o_94452}; call(G.hull5_4264, undefined, t222156, uint32_t(1)); }), Value(90.75), Value(131.5), made(SHAPE(2147), {Value(0.5), Value(0.4)})}; call(G.shell3_4268, undefined, t222155, uint32_t(5)); });
(void)({ const Value t222157[] = {P15_94449, TX(12198), Value(65.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.5), TX(289), Value(0.28)}), listed({Value(0.78), TX(356), Value(0.12)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; call(G.side4_4272, undefined, t222157, uint32_t(5)); });
(void)({ const Value t222158 = P15_94449; ({ const Value t222159[] = {TX(12199), Value(0.5), TX(289), Value(0.25)}; invoke(t222158, NM(204), SITE(141399), t222159, uint32_t(4)); }); });
Value g_94453 = ({ const Value t222160[] = {listed({listed({Value(0.0), Value(101.8)}), listed({Value(44.0), Value(102.0)}), listed({Value(49.4), Value(103.4)}), listed({Value(50.6), Value(107.0)}), listed({Value(49.4), Value(117.0)}), listed({Value(47.8), Value(123.4), Value(1.0)}), listed({Value(30.0), Value(125.4)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_4264, undefined, t222160, uint32_t(1)); });
(void)({ const Value t222161 = P15_94449; ({ const Value t222162[] = {g_94453, TX(242)}; invoke(t222161, NM(202), SITE(141400), t222162, uint32_t(2)); }); });
Value q2_94454 = ({ const Value t222163[] = {listed({listed({Value(0.0), Value(103.0)}), listed({Value(43.6), Value(103.2)}), listed({Value(48.2), Value(104.4)}), listed({Value(49.4), Value(107.4)}), listed({Value(48.2), Value(116.6)}), listed({Value(46.8), Value(122.4), Value(1.0)}), listed({Value(30.0), Value(124.4)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull5_4264, undefined, t222163, uint32_t(1)); });
(void)({ const Value t222164 = P15_94449; ({ const Value t222165[] = {q2_94454, Value(103.0), Value(125.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t222164, NM(266), SITE(141401), t222165, uint32_t(4)); }); });
{ double y_94458 = 105.0;
for (; (y_94458 < 123.0); (void)(y_94458 = (y_94458 + 1.7))) {
(void)({ const Value t222167 = P15_94449; ({ const Value t222168[] = {glue({TX(9508), Value(y_94458), TX(12200), Value(y_94458)}), Value(0.15), TX(242), Value(0.4)}; invoke(t222167, NM(204), SITE(141402), t222168, uint32_t(4)); }); });
} }
(void)({ const Value t222169 = P15_94449; ({ const Value t222170[] = {TX(12201), TX(242)}; invoke(t222169, NM(202), SITE(141403), t222170, uint32_t(2)); }); });
(void)({ const Value t222171 = P15_94449; ({ const Value t222172[] = {TX(12202), Value(0.4), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t222171, NM(204), SITE(141404), t222172, uint32_t(4)); }); });
(void)({ const Value t222173 = P15_94449; ({ const Value t222174[] = {({ const Value t222175[] = {Value((-0.8)), Value(125.4), Value(1.6), Value(2.0), Value(0.4)}; call(G.rr_4266, undefined, t222175, uint32_t(5)); }), TX(242)}; invoke(t222173, NM(202), SITE(141405), t222174, uint32_t(2)); }); });
(void)({ const Value t222176 = P15_94449; ({ const Value t222177[] = {TX(12203), Value(0.45), TX(2576), Value(0.7)}; invoke(t222176, NM(570), SITE(141406), t222177, uint32_t(4)); }); });
(void)({ const Value t222178 = P15_94449; ({ const Value t222179[] = {({ const Value t222180[] = {listed({listed({Value(0.0), Value(84.6)}), listed({Value(55.0), Value(83.0), Value(1.0)}), listed({Value(66.0), Value(98.0), Value(1.0)}), listed({Value(48.0), Value(100.6)}), listed({Value(0.0), Value(101.4)})})}; call(G.hull5_4264, undefined, t222180, uint32_t(1)); }), Value(83.0), Value(101.0), listed({listed({Value(0.0), TX(356), Value(0.25)}), listed({Value(0.6), TX(289), Value(0.15)}), listed({Value(0.75), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t222178, NM(266), SITE(141407), t222179, uint32_t(4)); }); });
(void)({ const Value t222181 = P15_94449; ({ const Value t222182[] = {TX(12204), Value(0.4), TX(356), Value(0.5)}; invoke(t222181, NM(204), SITE(141408), t222182, uint32_t(4)); }); });
(void)({ const Value t222183 = P15_94449; ({ const Value t222184[] = {TX(12205), Value(0.9), TX(242), Value(0.85)}; invoke(t222183, NM(204), SITE(141409), t222184, uint32_t(4)); }); });
(void)({ const Value t222185 = P15_94449; ({ const Value t222186[] = {TX(12206), Value(0.6), TX(242), Value(0.8)}; invoke(t222185, NM(570), SITE(141410), t222186, uint32_t(4)); }); });
Value t_94455 = TX(12207);
(void)({ const Value t222187 = P15_94449; ({ const Value t222188[] = {t_94455, listed({Value(70.0), Value(10.0), Value(14.0)})}; invoke(t222187, NM(127), SITE(141411), t222188, uint32_t(2)); }); });
(void)({ const Value t222189 = P15_94449; ({ const Value t222190[] = {TX(47), TX(12208), listed({Value(168.0), Value(22.0), Value(28.0)})}; invoke(t222189, NM(287), SITE(141412), t222190, uint32_t(3)); }); });
(void)({ const Value t222191 = P15_94449; ({ const Value t222192[] = {TX(192), TX(12209), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222191, NM(287), SITE(141413), t222192, uint32_t(3)); }); });
(void)({ const Value t222193 = P15_94449; ({ const Value t222194[] = {TX(192), TX(12210), listed({Value(132.0), Value(16.0), Value(22.0)})}; invoke(t222193, NM(287), SITE(141414), t222194, uint32_t(3)); }); });
if (!truthy(({ const Value t222195[] = {P15_94449, TX(192)}; call(G.on2_4270, undefined, t222195, uint32_t(2)); }))) {
{
(void)({ const Value t222196 = P15_94449; ({ const Value t222197[] = {TX(12208), Value(79.0), Value(93.0), listed({listed({Value(0.0), listed({Value(255.0), Value(90.0), Value(80.0)}), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.4)})})}; invoke(t222196, NM(1869), SITE(141415), t222197, uint32_t(4)); }); });
}
}
{ double i_94459 = 0.0;
for (; (i_94459 < 6.0); (i_94459 = (i_94459 + 1.0))) {
(void)({ const Value t222199 = P15_94449; ({ const Value t222200[] = {glue({TX(260), Value((56.0 + (i_94459 * 1.6))), TX(1), Value((82.0 + (i_94459 * 1.7))), TX(2599), Value((60.0 + i_94459)), TX(1), Value((83.0 + (i_94459 * 1.4))), TX(231), Value((64.0 + (i_94459 * 0.4))), TX(1), Value((83.4 + (i_94459 * 1.3))), TX(231), Value((70.0 - (i_94459 * 0.3))), TX(1), Value((82.6 + (i_94459 * 1.4)))}), Value(0.22), listed({Value(70.0), Value(8.0), Value(12.0)}), Value(0.5)}; invoke(t222199, NM(570), SITE(141416), t222200, uint32_t(4)); }); });
} }
(void)({ const Value t222201 = P15_94449; ({ const Value t222202[] = {t_94455, Value(0.4), TX(242), Value(0.7)}; invoke(t222201, NM(570), SITE(141417), t222202, uint32_t(4)); }); });
Value r_94456 = TX(12211);
(void)({ const Value t222203 = P15_94449; ({ const Value t222204[] = {r_94456, TX(356), Value(0.55)}; invoke(t222203, NM(127), SITE(141418), t222204, uint32_t(3)); }); });
(void)({ const Value t222205 = P15_94449; ({ const Value t222206[] = {TX(12212), TX(242)}; invoke(t222205, NM(127), SITE(141419), t222206, uint32_t(2)); }); });
(void)({ const Value t222207 = P15_94449; ({ const Value t222208[] = {TX(2595), TX(12213), listed({Value(128.0), Value(126.0), Value(116.0)})}; invoke(t222207, NM(287), SITE(141420), t222208, uint32_t(3)); }); });
(void)({ const Value t222209 = P15_94449; ({ const Value t222210[] = {TX(1937), TX(12214), listed({Value(146.0), Value(128.0), Value(104.0)})}; invoke(t222209, NM(287), SITE(141421), t222210, uint32_t(3)); }); });
for (Walk t222211(listed({Value(44.0), Value(47.2)})); t222211.next();) { Value x_94460 = t222211.now();
(void)({ const Value t222212 = P15_94449; ({ const Value t222213[] = {glue({TX(260), x_94460, TX(12215), x_94460, TX(12216)}), Value(0.25), listed({Value(66.0), Value(58.0), Value(46.0)}), Value(0.7)}; invoke(t222212, NM(570), SITE(141422), t222213, uint32_t(4)); }); });
}
Value f3_94457 = TX(12217);
(void)({ const Value t222214 = P15_94449; ({ const Value t222215[] = {f3_94457, Value(52.4), Value(75.2), listed({listed({Value(0.0), TX(289), Value(0.7)}), listed({Value(0.2), TX(356), Value(0.15)}), listed({Value(0.7), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.9)})})}; invoke(t222214, NM(266), SITE(141423), t222215, uint32_t(4)); }); });
(void)({ const Value t222216 = P15_94449; ({ const Value t222217[] = {f3_94457, Value(0.4), TX(2576), Value(0.6)}; invoke(t222216, NM(204), SITE(141424), t222217, uint32_t(4)); }); });
(void)({ const Value t222218 = P15_94449; ({ const Value t222219[] = {({ const Value t222220[] = {Value((-16.0)), Value(73.0), Value(32.0), Value(1.4), Value(0.5)}; call(G.rr_4266, undefined, t222220, uint32_t(5)); }), TX(242)}; invoke(t222218, NM(202), SITE(141425), t222219, uint32_t(2)); }); });
(void)({ const Value t222221 = P15_94449; ({ const Value t222222[] = {Value(0.0), Value(63.8), Value(33.0), Value(16.4)}; invoke(t222221, NM(631), SITE(141426), t222222, uint32_t(4)); }); });
(void)({ const Value t222223 = P15_94449; ({ const Value t222224[] = {TX(12218), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t222223, NM(127), SITE(141427), t222224, uint32_t(2)); }); });
(void)({ const Value t222225 = P15_94449; ({ const Value t222226[] = {TX(12219), Value(0.5), TX(2576), Value(0.8)}; invoke(t222225, NM(570), SITE(141428), t222226, uint32_t(4)); }); });
(void)({ const Value t222227 = P15_94449; ({ const Value t222228[] = {({ const Value t222229[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4267, undefined, t222229, uint32_t(3)); }), listed({Value(52.0), Value(50.0), Value(48.0)})}; invoke(t222227, NM(127), SITE(141429), t222228, uint32_t(2)); }); });
(void)({ const Value t222230 = P15_94449; ({ const Value t222231[] = {({ const Value t222232[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4267, undefined, t222232, uint32_t(3)); }), listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t222230, NM(127), SITE(141430), t222231, uint32_t(2)); }); });
(void)({ const Value t222233 = P15_94449; ({ const Value t222234[] = {({ const Value t222235[] = {Value(41.8), Value(25.6), Value(5.1)}; call(G.el_4267, undefined, t222235, uint32_t(3)); }), Value(20.0), Value(31.0), listed({listed({Value(0.0), listed({Value(90.0), Value(82.0), Value(70.0)}), Value(0.7)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t222233, NM(1869), SITE(141431), t222234, uint32_t(4)); }); });
(void)({ const Value t222236 = P15_94449; ({ const Value t222237[] = {({ const Value t222238[] = {Value(41.8), Value(25.6), Value(4.4)}; call(G.el_4267, undefined, t222238, uint32_t(3)); }), TX(242)}; invoke(t222236, NM(127), SITE(141432), t222237, uint32_t(2)); }); });
(void)({ const Value t222239 = P15_94449; ({ const Value t222240[] = {({ const Value t222241[] = {Value(41.8), Value(25.6), Value(5.5)}; call(G.el_4267, undefined, t222241, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t222239, NM(570), SITE(141433), t222240, uint32_t(4)); }); });
(void)({ const Value t222242 = P15_94449; ({ const Value t222243[] = {TX(12220), Value(0.35), TX(2576), Value(0.4)}; invoke(t222242, NM(570), SITE(141434), t222243, uint32_t(4)); }); });
return undefined;
}
// bonnet 133053
Value w16024(const Call& c) { (void)c;     Value P15_94647 = c[0]; 
Value N8_94648 = TX(12421);
(void)({ const Value t223135 = P15_94647; ({ const Value t223136[] = {N8_94648, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.55), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223135, NM(266), SITE(141787), t223136, uint32_t(4)); }); });
(void)({ const Value t223137 = P15_94647; ({ const Value t223138[] = {TX(12422), Value(0.4), TX(2576), Value(0.6)}; invoke(t223137, NM(204), SITE(141788), t223138, uint32_t(4)); }); });
Value H6_94649 = TX(12423);
(void)({ const Value t223139 = P15_94647; ({ const Value t223140[] = {H6_94649, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(387)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t223139, NM(266), SITE(141789), t223140, uint32_t(4)); }); });
(void)({ const Value t223141 = P15_94647; ({ const Value t223142[] = {TX(12424), Value(0.35), TX(2576), Value(0.4)}; invoke(t223141, NM(204), SITE(141790), t223142, uint32_t(4)); }); });
(void)({ const Value t223143 = P15_94647; ({ const Value t223144[] = {TX(12425), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t223143, NM(202), SITE(141791), t223144, uint32_t(2)); }); });
{ double x_94650 = 16.0;
for (; (x_94650 < 37.0); (void)(x_94650 = (x_94650 + 1.6))) {
(void)({ const Value t223146 = P15_94647; ({ const Value t223147[] = {glue({TX(260), Value(x_94650), TX(12426), Value((26.0 + ((x_94650 - 26.0) * 0.8))), TX(12427)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t223146, NM(204), SITE(141792), t223147, uint32_t(4)); }); });
} }
(void)({ const Value t223148 = P15_94647; ({ const Value t223149[] = {TX(12428), TX(242), Value(0.85)}; invoke(t223148, NM(202), SITE(141793), t223149, uint32_t(3)); }); });
(void)({ const Value t223150 = P15_94647; ({ const Value t223151[] = {TX(12429), Value(0.9), TX(242), Value(0.95)}; invoke(t223150, NM(204), SITE(141794), t223151, uint32_t(4)); }); });
return undefined;
}
// function 136911
Value w16262(const Call& c) { Globals& G = *now_; (void)c;   const double n3_96033 = num(c.fn->held_()[0]); const Value r0_96031 = c.fn->held_()[1]; const Value r12_96032 = c.fn->held_()[2];  Value __96046 = c[0]; Value i_96047 = c[1]; 
double u_96048 = (num(i_96047) / n3_96033); double b_96049 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_96048 * 1.15) + 0.02)))), 0.7)) * ((u_96048 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t230135[] = {Value((56.0 - (8.0 * u_96048))), Value(143.4), Value(Jmax(145.4, b_96049)), add(r0_96031, Value(((num(r12_96032) - num(r0_96031)) * u_96048))), Value(0.5)}; call(G.rounded_4382, undefined, t230135, uint32_t(5)); });
}
// function 137226
Value w16299(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_96175 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_96171 = c.fn->held_()[1]; const Value k_96172 = c.fn->held_()[2];  Value i_96178 = c[0]; Value n3_96179 = c[1]; 
Value mine5_96180 = ({ const Value t230451 = ({ const Value t230450 = get(i_96178, NM(473), SITE(144548)); truthy(t230450) ? t230450 : get(i_96178, NM(265), SITE(144549)); }); truthy(t230451) ? t230451 : Value(0.0); });
if (truthy(({ const Value t230454 = get(i_96178, NM(1004), SITE(144550)); !truthy(t230454) ? t230454 : Value(!equal(({ const Value t230452 = get(e_96175->v, NM(467), SITE(144551)); ({ const Value t230453[] = {n3_96179}; invoke(t230452, NM(197), SITE(144552), t230453, uint32_t(1)); }); }), mine5_96180)); }))) {
{
(void)({ const Value t230455 = get(e_96175->v, NM(467), SITE(144553)); ({ const Value t230456[] = {n3_96179, mine5_96180}; invoke(t230455, NM(200), SITE(144554), t230456, uint32_t(2)); }); });
(void)({ const Value t230457 = self; ({ const Value t230458[] = {TX(13514), get(self, NM(1889), SITE(144555)), map_96171, k_96172, n3_96179, (truthy(({ const Value t230469 = get(i_96178, NM(265), SITE(144579)); truthy(t230469) ? t230469 : get(i_96178, NM(473), SITE(144580)); })) ? made(SHAPE(2190), {f16296(get(i_96178, NM(265), SITE(144556))), f16296(get(i_96178, NM(586), SITE(144557))), f16296(({ Value t230460; t230460 = ({ const Value t230461 = get(i_96178, NM(1730), SITE(144558)); if (t230461.none()) goto L230459; get(t230461, NM(153), SITE(144559)); }); L230459: t230460; })), Value((truthy(get(i_96178, NM(1730), SITE(144568))) ? ({ const double t230465 = ({ double t230464 = ({ Value t230462 = get(get(i_96178, NM(1730), SITE(144560)), NM(258), SITE(144561)); (num(t230462) - num(get(get(i_96178, NM(1730), SITE(144562)), NM(257), SITE(144563)))); }); Jmax(t230464, (({ Value t230463 = get(get(i_96178, NM(1730), SITE(144564)), NM(256), SITE(144565)); (num(t230463) - num(get(get(i_96178, NM(1730), SITE(144566)), NM(255), SITE(144567)))); }) / 2.0)); }); truthy(t230465) ? t230465 : 0.0; }) : 0.0)), f16296(get(i_96178, NM(473), SITE(144569))), f16296(get(i_96178, NM(283), SITE(144570))), get(i_96178, NM(3301), SITE(144571)), get(i_96178, NM(114), SITE(144572)), ({ Value t230467; t230467 = ({ const Value t230468 = get(i_96178, NM(1730), SITE(144573)); if (t230468.none()) goto L230466; get(t230468, NM(225), SITE(144574)); }); L230466: t230467; }), get(i_96178, NM(1732), SITE(144575))}) : (truthy(get(i_96178, NM(942), SITE(144578))) ? made(SHAPE(2191), {get(i_96178, NM(942), SITE(144576)), get(i_96178, NM(114), SITE(144577))}) : null))}; invoke(t230457, NM(1108), SITE(144581), t230458, uint32_t(6)); }); });
}
}
return undefined;
}
// function 137616
Value w16336(const Call& c) { (void)c;   const double way3_96282 = num(c.fn->held_()[0]); const Value chute2_96278 = c.fn->held_()[1]; const double v0_96281 = num(c.fn->held_()[2]);  Value v_96283 = c[0]; 
return Value(({ double t230858 = (less(v_96283, Value(30.0), 0) ? ((num(v_96283) * num(v_96283)) / 24.0) : 0.0); Jmax(t230858, (way3_96282 * (truthy(({ const Value t230857 = chute2_96278; !truthy(t230857) ? t230857 : Value(less(v_96283, Value(v0_96281), 0)); })) ? (num(v_96283) / v0_96281) : (((num(v_96283) * num(v_96283)) / v0_96281) / v0_96281)))); }));
}
// under 137920
Value w16381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96517 = c[0]; Value st4_96518 = c[1]; 
Value h4_96519 = ({ const Value t231295 = ({ const Value t231293 = get(t_96517, NM(77), SITE(145324)); ({ const Value t231294[] = {Value(function(w16382, "", 1, {}, 2))}; invoke(t231293, NM(381), SITE(145325), t231294, uint32_t(1)); }); }); truthy(t231295) ? t231295 : element(get(t_96517, NM(77), SITE(145326)), 0.0); }); Value key7_96520 = ({ Value t231296 = add(Value(Jround(num(get(t_96517, NM(78), SITE(145327))))), TX(333)); add(t231296, Value(Jround((Jmod(num(get(st4_96518, NM(153), SITE(145328))), 24.0) * 12.0)))); });
if (equal(key7_96520, get(self, NM(214), SITE(145329)))) {
return get(self, NM(1338), SITE(145330));
}
(void)({ const Value t231297 = key7_96520; set(self, NM(214), t231297, SITE(145331)); t231297; });
Value A3_96521 = get(self, NM(1425), SITE(145332));
Box* L3_96522 = box(null);
(void)({ Value t231300 = get(A3_96521, NM(3365), SITE(145333)); Value t231301 = made(SHAPE(1990), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t231302 = get(self, NM(4), SITE(145334)); f2082(t231300, t231301, t231302, made(SHAPE(2201), {get(st4_96518, NM(153), SITE(145335)), ({ const Value t231298 = get(st4_96518, NM(154), SITE(145336)); truthy(t231298) ? t231298 : Value(0.0); }), Value(0.0), Value((num(({ Value t231299 = get(h4_96519, NM(126), SITE(145337)); add(t231299, get(h4_96519, NM(127), SITE(145338))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w16383, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_96522), 0)}, 2))})); });
Value z_96523 = ({ const Value t231303 = L3_96522->v; ({ const Value t231304[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231303, NM(297), SITE(145339), t231304, uint32_t(1)); }); }); Value m3_96524 = ({ const Value t231305[] = {Value(16.0)}; construct(global(NM(540), SITE(145340)), t231305, uint32_t(1)); });
(void)({ const Value t231306 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t231307[] = {Value(function(w16384, "", 2, {Value(reinterpret_cast<uint64_t>(L3_96522), 0), z_96523, m3_96524}, 2))}; invoke(t231306, NM(21), SITE(145341), t231307, uint32_t(1)); }); });
{ double k_96531 = 0.0;
for (; (k_96531 < 3.0); (k_96531 = (k_96531 + 1.0))) {
(void)({ double t231310 = (12.0 + k_96531); ({ const double t231309 = (num(element(z_96523, k_96531)) / 255.0); put(m3_96524, Value(t231310), Value(t231309)); t231309; }); });
} }
(void)({ const double t231311 = 1.0; put(m3_96524, Value(15.0), Value(t231311)); t231311; });
return ({ const Value t231312 = m3_96524; set(self, NM(1338), t231312, SITE(145342)); t231312; });
}
// function 137945
Value w16387(const Call& c) { (void)c;     Value i_96537 = c[0]; 
return Value(equal(({ Value t231338; t231338 = ({ const Value t231340 = ({ const Value t231339 = i_96537; if (t231339.none()) goto L231337; get(t231339, NM(265), SITE(145365)); }); if (t231340.none()) goto L231337; get(t231340, NM(57), SITE(145366)); }); L231337: t231338; }), TX(8683)));
}
// rested 139489
Value w16478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97194 = c[0]; Value K_97195 = c[1]; Value s2_97196 = c[2]; Value H6_97197 = c[3]; 
Value w_97198 = get(A3_97194, NM(4), SITE(146933)); Value t_97199 = get(A3_97194, NM(1471), SITE(146934));
for (Walk t233202(({ const Value t233203 = get(get(A3_97194, NM(1731), SITE(146935)), NM(218), SITE(146936)); invoke(t233203, NM(1333), SITE(146937), nullptr, uint32_t(0)); })); t233202.next();) { Value e_97200 = t233202.now();
for (Walk t233204(get(e_97200, NM(467), SITE(146938))); t233204.next();) { Value i_97201 = t233204.now();
{
Value v_97202 = ({ Value t233206; t233206 = ({ const Value t233207 = i_97201; if (t233207.none()) goto L233205; get(t233207, NM(942), SITE(146939)); }); L233205: t233206; });
if (((!truthy(({ Value t233209; t233209 = ({ const Value t233210 = v_97202; if (t233210.none()) goto L233208; get(t233210, NM(1423), SITE(146940)); }); L233208: t233209; })) || ({ Value t233211 = get(i_97201, NM(114), SITE(146941)); less(t233211, Value((num(s2_97196) - 30.0)), 0); })) || ({ Value t233212 = get(i_97201, NM(114), SITE(146942)); less(t233212, add(s2_97196, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t233213 = get(v_97202, NM(2042), SITE(146943)); (num(t233213) - num(get(self, NM(154), SITE(146944)))); })) < 0.4)) {
{
(void)({ const Value t233214 = get(self, NM(154), SITE(146945)); set(v_97202, NM(2042), t233214, SITE(146946)); t233214; });
Value was_97203 = ({ const Value t233215 = get(v_97202, NM(1431), SITE(146947)); truthy(t233215) ? t233215 : Value(array()); });
(void)({ const Value t233222 = ({ const Value t233220 = ({ const Value t233218 = ({ const Value t233216 = K_97195; ({ const Value t233217[] = {made(SHAPE(2029), {get(v_97202, NM(78), SITE(146948)), get(v_97202, NM(139), SITE(146949)), get(v_97202, NM(141), SITE(146950)), get(v_97202, NM(65), SITE(146951)), get(v_97202, NM(1423), SITE(146952)), Value(function(w16479, "r", 1, {w_97198, v_97202}, 2))})}; invoke(t233216, NM(1514), SITE(146953), t233217, uint32_t(1)); }); }); ({ const Value t233219[] = {Value(function(w16480, "", 1, {}, 2))}; invoke(t233218, NM(53), SITE(146954), t233219, uint32_t(1)); }); }); ({ const Value t233221[] = {Value(function(w16481, "", 2, {was_97203, i_97201, v_97202}, 2))}; invoke(t233220, NM(16), SITE(146955), t233221, uint32_t(1)); }); }); set(v_97202, NM(1431), t233222, SITE(146956)); t233222; });
}
}
for (Walk t233223(get(v_97202, NM(1431), SITE(146957))); t233223.next();) { Value o_97208 = t233223.now();
{
double d_97209 = (num(get(o_97208, NM(78), SITE(146958))) - num(s2_97196));
if ((d_97209 < (-14.0))) {
continue;
}
const Value t233227 = listOf(({ const Value t233225 = o_97208; Value t233224 = get(t233225, NM(3401), SITE(146959)); if (!truthy(t233224)) { t233224 = ({ const Value t233226[] = {o_97208, get(get(w_97198, NM(79), SITE(146961)), NM(50), SITE(146962))}; call(G.specOf_4389, undefined, t233226, uint32_t(2)); }); set(t233225, NM(3401), t233224, SITE(146960)); } t233224; })); Value key7_97210 = element(t233227, 0.0); Value spec2_97211 = element(t233227, 1.0); Value parts4_97212 = ({ const Value t233228 = get(A3_97194, NM(1731), SITE(146963)); ({ const Value t233229[] = {key7_97210, spec2_97211}; invoke(t233228, NM(1072), SITE(146964), t233229, uint32_t(2)); }); });
if (!truthy(parts4_97212)) {
continue;
}
Value st4_97213 = ({ const Value t233230[] = {o_97208, Value(function(w16482, "", 0, {o_97208, H6_97197}, 2))}; call(G.sure_4511, undefined, t233230, uint32_t(2)); });
if (truthy(st4_97213)) {
(void)({ const Value t233231 = parts4_97212; ({ const Value t233232[] = {Value(function(w16483, "", 2, {st4_97213, o_97208, t_97199, s2_97196, v_97202, self}, 2))}; invoke(t233231, NM(21), SITE(146965), t233232, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 139722
Value w16505(const Call& c) { (void)c;     Value s2_97399 = c[0]; 
return Value((num(s2_97399) - std::floor(num(s2_97399))));
}
// slim3 139749
Value w16509(const Call& c) { Globals& G = *now_; (void)c;     Value o_97405 = c[0]; 
return Value(less(({ const Value t233602[] = {o_97405}; call(G.halfOf_1136, undefined, t233602, uint32_t(1)); }), Value(0.5), 0));
}
// function 140576
Value w16577(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_97683 = c.fn->held_()[0]; const Value L3_97684 = c.fn->held_()[1];   
return ({ const Value t234910 = get(self, NM(1121), SITE(148459)); ({ const Value t234911[] = {self, K_97683, L3_97684}; invoke(t234910, NM(1122), SITE(148460), t234911, uint32_t(3)); }); });
}
// front6 141074
Value f16626(Value q2_98081) { 
Value l_98082 = ({ const Value t235676 = ({ Value t235673; t235673 = ({ const Value t235674 = get(get(q2_98081, NM(254), SITE(149146)), NM(387), SITE(149147)); if (t235674.none()) goto L235672; ({ const Value t235675[] = {Value(function(w16627, "", 1, {}, 2))}; invoke(t235674, NM(53), SITE(149148), t235675, uint32_t(1)); }); }); L235672: t235673; }); truthy(t235676) ? t235676 : Value(array()); }); Value low9_98083 = ({ const Value t235679 = ({ const Value t235677 = l_98082; ({ const Value t235678[] = {Value(function(w16628, "", 1, {}, 2))}; invoke(t235677, NM(381), SITE(149149), t235678, uint32_t(1)); }); }); truthy(t235679) ? t235679 : element(l_98082, 0.0); });
return (truthy(low9_98083) ? made(SHAPE(2222), {Value(((std::fabs(num(get(low9_98083, NM(7), SITE(149151)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_98083, NM(7), SITE(149150)))))), get(low9_98083, NM(8), SITE(149152)), Value((num(get(get(q2_98081, NM(254), SITE(149153)), NM(59), SITE(149154))) / 2.0))}) : made(SHAPE(2222), {Value((num(get(get(q2_98081, NM(254), SITE(149155)), NM(4), SITE(149156))) * 0.36)), Value(0.66), Value((num(get(get(q2_98081, NM(254), SITE(149157)), NM(59), SITE(149158))) / 2.0))}));
}
// base10 141362
Value w16677(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value uf_98362 = c.fn->held_()[0];  Value u_98375 = c[0]; 
return Value((num(({ const Value t236192 = self; ({ const Value t236193[] = {Value(Jmax(num(uf_98362), num(u_98375)))}; invoke(t236192, NM(13), SITE(149422), t236193, uint32_t(1)); }); })) - 0.7));
}
// function 141363
Value w16679(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_98366 = num(c.fn->held_()[0]); const Value k_98376 = c.fn->held_()[1]; const Value base10_98368 = c.fn->held_()[2]; const Value g_98378 = c.fn->held_()[3]; const Value vf_98363 = c.fn->held_()[4]; const Value o_98377 = c.fn->held_()[5];  const Value t236198 = listOf(c[0]); Value h4_98379 = element(t236198, 0.0); Value m3_98380 = element(t236198, 1.0); 
Value e_98381 = ({ const Value t236199 = self; ({ const Value t236200[] = {Value((num(h4_98379) / H6_98366)), k_98376}; invoke(t236199, NM(1003), SITE(149424), t236200, uint32_t(2)); }); }); Value y_98382 = (truthy(h4_98379) ? element(e_98381, 1.0) : ({ const Value t236201[] = {Value((num(element(e_98381, 0.0)) - num(g_98378)))}; call(base10_98368, undefined, t236201, uint32_t(1)); })); double u_98383 = ({ Value t236204 = add((truthy(h4_98379) ? element(e_98381, 0.0) : element(({ const Value t236202 = self; ({ const Value t236203[] = {Value(((num(y_98382) - num(vf_98363)) / H6_98366)), k_98376}; invoke(t236202, NM(1003), SITE(149425), t236203, uint32_t(2)); }); }), 0.0)), o_98377); (num(t236204) - (num(g_98378) * num(m3_98380))); });
return listed({Value(u_98383), y_98382});
}
// door 141789
Value w16712(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98523 = c[0]; 
(void)({ const Value t236750 = D10_98523; ({ const Value t236751[] = {TX(13639), Value(0.45), TX(242), Value(0.7)}; invoke(t236750, NM(204), SITE(149723), t236751, uint32_t(4)); }); });
Value I2_98524 = TX(13640);
(void)({ const Value t236752 = D10_98523; ({ const Value t236753[] = {I2_98524, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t236752, NM(202), SITE(149724), t236753, uint32_t(2)); }); });
(void)({ const Value t236754 = D10_98523; ({ const Value t236755[] = {I2_98524, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t236754, NM(266), SITE(149725), t236755, uint32_t(2)); }); });
for (Walk t236756(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t236756.next();) { Value h4_98525 = t236756.now();
(void)({ const Value t236757 = D10_98523; ({ const Value t236758[] = {listed({listed({Value(25.0), h4_98525}), listed({Value(70.0), h4_98525})}), Value(0.35), TX(242), Value(0.45)}; invoke(t236757, NM(204), SITE(149726), t236758, uint32_t(4)); }); });
}
(void)({ const Value t236759 = D10_98523; ({ const Value t236760[] = {I2_98524, Value(0.4), TX(242), Value(0.7)}; invoke(t236759, NM(48), SITE(149727), t236760, uint32_t(4)); }); });
(void)({ const Value t236761 = D10_98523; ({ const Value t236762[] = {({ const Value t236763 = D10_98523; ({ const Value t236764[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236763, NM(113), SITE(149728), t236764, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236761, NM(202), SITE(149729), t236762, uint32_t(2)); }); });
(void)({ const Value t236765 = D10_98523; ({ const Value t236766[] = {({ const Value t236767 = D10_98523; ({ const Value t236768[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t236767, NM(113), SITE(149730), t236768, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t236765, NM(48), SITE(149731), t236766, uint32_t(4)); }); });
(void)({ const Value t236769 = D10_98523; ({ const Value t236770[] = {({ const Value t236771 = D10_98523; ({ const Value t236772[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t236771, NM(113), SITE(149732), t236772, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t236769, NM(202), SITE(149733), t236770, uint32_t(4)); }); });
(void)({ const Value t236773 = D10_98523; ({ const Value t236774[] = {TX(13641), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t236773, NM(202), SITE(149734), t236774, uint32_t(4)); }); });
(void)({ const Value t236775 = D10_98523; ({ const Value t236776[] = {TX(13642), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t236775, NM(204), SITE(149735), t236776, uint32_t(5)); }); });
(void)({ const Value t236777[] = {D10_98523, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4575, undefined, t236777, uint32_t(4)); });
return undefined;
}
// keep 143150
Value w16813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to2_98852 = c[0]; Value a2_98853 = c[1]; Value b_98854 = c[2]; Value under14_98855 = c[3]; 
(void)({ const Value t238380 = get(a2_98853, NM(29), SITE(150570)); set(to2_98852, NM(29), t238380, SITE(150571)); t238380; });
(void)({ const Value t238381 = get(a2_98853, NM(42), SITE(150572)); set(to2_98852, NM(42), t238381, SITE(150573)); t238381; });
Value c2_98856 = ({ const Value t238382[] = {to2_98852}; call(G.blank2_4595, undefined, t238382, uint32_t(1)); });
(void)({ const Value t238383 = c2_98856; ({ const Value t238384[] = {a2_98853, Value(0.0), Value(0.0)}; invoke(t238383, NM(47), SITE(150574), t238384, uint32_t(3)); }); });
if ((less(under14_98855, Value(0.004), 1) && ({ Value t238385 = get(b_98854, NM(29), SITE(150575)); equal(t238385, get(a2_98853, NM(29), SITE(150576))); }))) {
{
(void)({ const Value t238386 = under14_98855; set(c2_98856, NM(30), t238386, SITE(150577)); t238386; });
(void)({ const Value t238387 = c2_98856; ({ const Value t238388[] = {b_98854, Value(0.0), Value(0.0)}; invoke(t238387, NM(47), SITE(150578), t238388, uint32_t(3)); }); });
(void)({ const double t238389 = 1.0; set(c2_98856, NM(30), Value(t238389), SITE(150579)); t238389; });
}
}
(void)({ const Value t238390 = c2_98856; invoke(t238390, NM(40), SITE(150580), nullptr, uint32_t(0)); });
return undefined;
}
// blades 143385
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98981 = c[0]; 
return (equal(side7_98981, TX(362)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_98981, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// function 145095
Value w16961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99560 = c[0]; 
(void)({ const double t240311 = (270.0 * G.D6_4643); set(s2_99560, NM(801), Value(t240311), SITE(152146)); t240311; });
return undefined;
}
// bits 146993
Value w17081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100562 = c[0]; Value q2_100563 = c[1]; 
Value f3_100564 = get(self, NM(539), SITE(154797)); Value B13_100565 = ({ Value t243366; t243366 = ({ const Value t243367 = f3_100564; if (t243367.none()) goto L243365; get(t243367, NM(644), SITE(154798)); }); L243365: t243366; });
if (!truthy(B13_100565)) {
return undefined;
}
Value H6_100566 = ({ const Value t243369 = self; Value t243368 = get(t243369, NM(1702), SITE(154799)); if (!truthy(t243368)) { t243368 = ({ const Value t243370[] = {Value(1500.0)}; construct(G.Heap_3984, t243370, uint32_t(1)); }); set(t243369, NM(1702), t243368, SITE(154800)); } t243368; }); Value e_100567 = get(A3_100562, NM(954), SITE(154801));
(void)({ const double t243371 = 0.0; set(H6_100566, NM(146), Value(t243371), SITE(154802)); t243371; });
Value body3_100568 = get(self, NM(297), SITE(154803)); Value COL2_100569 = made(SHAPE(2291), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_100570 = 0.0;
for (; ({ double t243373 = i_100570; less(Value(t243373), lengthOf(B13_100565, SITE(154804)), 0); }); (void)(i_100570 = (i_100570 + 11.0))) {
if (less(element(B13_100565, (i_100570 + 9.0)), Value(0.0), 1)) {
{
double j_100571 = ((i_100570 / 11.0) * 3.0); Value ty_100572 = element(B13_100565, (i_100570 + 8.0)); Value o_100573 = ({ const Value t243374 = self; ({ const Value t243375[] = {A3_100562, q2_100563, element(B13_100565, i_100570), element(get(f3_100564, NM(787), SITE(154805)), j_100571), element(B13_100565, (i_100570 + 1.0))}; invoke(t243374, NM(54), SITE(154806), t243375, uint32_t(5)); }); }); double dx_100574 = ({ Value t243376 = element(o_100573, 0.0); (num(t243376) - num(element(e_100567, 0.0))); }); double dy_100575 = ({ Value t243377 = element(o_100573, 1.0); (num(t243377) - num(element(e_100567, 1.0))); }); double dz_100576 = ({ Value t243378 = element(o_100573, 2.0); (num(t243378) - num(element(e_100567, 2.0))); }); double d_100577 = ((dx_100574 * dx_100574) + (dz_100576 * dz_100576));
if (((d_100577 > 14400.0) || (d_100577 < 1.4))) {
continue;
}
Value a2_100578 = element(B13_100565, (i_100570 + 6.0)); Value b_100579 = element(B13_100565, (i_100570 + 7.0)); Value c2_100580 = ({ const Value t243379 = element(COL2_100569, ty_100572); truthy(t243379) ? t243379 : body3_100568; }); Value h4_100581 = get(({ const Value t243380 = get(A3_100562, NM(1471), SITE(154807)); ({ const Value t243381[] = {({ Value t243382 = get(q2_100563, NM(54), SITE(154808)); add(t243382, element(B13_100565, i_100570)); }), Value(object())}; invoke(t243380, NM(54), SITE(154809), t243381, uint32_t(2)); }); }), NM(126), SITE(154810)); Value y_100582 = add(h4_100581, ((equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154815))) || equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154816)))) ? Value(({ double t243384 = (0.25 * std::sin(num(element(get(f3_100564, NM(787), SITE(154811)), (j_100571 + 2.0))))); (t243384 + (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154813))) ? (0.6 * std::sin(num(({ double t243383 = (num(element(B13_100565, (i_100570 + 4.0))) * 0.35); add(Value(t243383), element(get(f3_100564, NM(787), SITE(154812)), (j_100571 + 2.0))); })))) : 0.0)); })) : element(get(f3_100564, NM(787), SITE(154814)), (j_100571 + 2.0)))); Value F7_100583 = listed({Value(std::sin(num(y_100582))), Value(0.0), Value((-std::cos(num(y_100582))))}); Value R5_100584 = listed({Value(std::cos(num(y_100582))), Value(0.0), Value(std::sin(num(y_100582)))});
Value st4_100585 = element(B13_100565, (i_100570 + 9.0)); bool lying5_100586 = less(st4_100585, Value(1.0), 1); bool disc_100587 = (((equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154817))) || equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154818)))) || equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154819)))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154820))));

if (disc_100587) {
{
double wide4_100608 = ((equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154822))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154823)))) ? 0.015 : (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154821))) ? 0.1 : 0.08)); double N8_100609 = 10.0; Value E12_100610 = F7_100583; Value E2_100611 = (lying5_100586 ? R5_100584 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_100612 = (lying5_100586 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R5_100584); Value rim4_100613 = (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154825))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154824))) ? null : c2_100580));
{ double n3_100614 = 0.0;
for (; (n3_100614 < N8_100609); (n3_100614 = (n3_100614 + 1.0))) {
{
double t0_100615 = ({ double t243387 = (-num(element(B13_100565, (i_100570 + 4.0)))); (t243387 + (({ double t243386 = n3_100614; (t243386 * G.TAU63_4723); }) / N8_100609)); }); double t1_100616 = (t0_100615 + (G.TAU63_4723 / N8_100609)); double c0_100617 = (std::cos(t0_100615) * num(a2_100578)); double s0_100618 = (std::sin(t0_100615) * num(a2_100578)); double c1_100619 = (std::cos(t1_100616) * num(a2_100578)); double s1_100620 = (std::sin(t1_100616) * num(a2_100578));
(void)({ const Value t243388 = H6_100566; ({ const Value t243389[] = {f17082(c0_100617, s0_100618, (-wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, (-wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, wide4_100608, E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c0_100617, s0_100618, wide4_100608, E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_100615))))))}; invoke(t243388, NM(1663), SITE(154826), t243389, uint32_t(5)); }); });
double m3_100621 = (equal(ty_100572, get(G.BIT_3862, NM(905), SITE(154828))) ? 0.58 : (equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154827))) ? 0.66 : 0.02));
for (Walk t243390(listed({Value((-1.0)), Value(1.0)})); t243390.next();) { Value s2_100622 = t243390.now();
{
(void)({ const Value t243391 = H6_100566; ({ const Value t243392[] = {f17082(c0_100617, s0_100618, (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082(c1_100619, s1_100620, (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * m3_100621), (s1_100620 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c0_100617 * m3_100621), (s0_100618 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(((equal(ty_100572, get(G.BIT_3862, NM(109), SITE(154829))) || equal(ty_100572, get(G.BIT_3862, NM(38), SITE(154830)))) ? (truthy(double(i32(n3_100614) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t243391, NM(1663), SITE(154831), t243392, uint32_t(5)); }); });
if (truthy(({ const Value t243393 = rim4_100613; !truthy(t243393) ? t243393 : Value(equal(ty_100572, get(G.BIT_3862, NM(719), SITE(154832)))); }))) {
(void)({ const Value t243394 = H6_100566; ({ const Value t243395[] = {f17082((c0_100617 * m3_100621), (s0_100618 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * m3_100621), (s1_100620 * m3_100621), (num(s2_100622) * wide4_100608), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c1_100619 * 0.05), (s1_100620 * 0.05), ((num(s2_100622) * wide4_100608) * 0.7), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17082((c0_100617 * 0.05), (s0_100618 * 0.05), ((num(s2_100622) * wide4_100608) * 0.7), E12_100610, E2_100611, E32_100612, dx_100574, dy_100575, dz_100576), f17083(rim4_100613, Value((truthy(double(i32(n3_100614) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t243394, NM(1663), SITE(154833), t243395, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_100590 = std::sin(num(element(B13_100565, (i_100570 + 4.0)))); double K_100591 = std::cos(num(element(B13_100565, (i_100570 + 4.0)))); Value E1_100592 = listed({Value((num(element(F7_100583, 0.0)) * K_100591)), Value(S37_100590), Value((num(element(F7_100583, 2.0)) * K_100591))}); Value E3_100593 = listed({Value(((-num(element(F7_100583, 0.0))) * S37_100590)), Value(K_100591), Value(((-num(element(F7_100583, 2.0))) * S37_100590))}); double across3_100594 = (equal(ty_100572, get(G.BIT_3862, NM(3239), SITE(154842))) ? (num(get(get(self, NM(160), SITE(154834)), NM(4), SITE(154835))) * 0.46) : (equal(ty_100572, get(G.BIT_3862, NM(662), SITE(154841))) ? 0.8 : ((((equal(ty_100572, get(G.BIT_3862, NM(870), SITE(154837))) || equal(ty_100572, get(G.BIT_3862, NM(3238), SITE(154838)))) || equal(ty_100572, get(G.BIT_3862, NM(3555), SITE(154839)))) || equal(ty_100572, get(G.BIT_3862, NM(1447), SITE(154840)))) ? (num(b_100579) * 0.7) : (equal(ty_100572, get(G.BIT_3862, NM(1205), SITE(154836))) ? 0.07 : (num(a2_100578) * 0.42))))); double L1_100595 = (equal(ty_100572, get(G.BIT_3862, NM(3239), SITE(154843))) ? 0.1 : (num(a2_100578) * 0.5)); double t_100596 = (equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154845))) ? 0.003 : (equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154844))) ? 0.008 : Jmin(0.05, (num(b_100579) * 0.5)))); Value tone3_100597 = ({ const Value t243396[] = {Value((0.86 + (0.2 * num(element(E3_100593, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp20_4720, undefined, t243396, uint32_t(3)); });
double skew_100598 = ((equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154846))) || equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154847)))) ? 0.45 : 0.0);
(void)({ const Value t243397 = H6_100566; ({ const Value t243398[] = {f17082((-L1_100595), (-across3_100594), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, tone3_100597)}; invoke(t243397, NM(1663), SITE(154848), t243398, uint32_t(5)); }); });
if (!equal(ty_100572, get(G.BIT_3862, NM(296), SITE(154849)))) {
{
(void)({ const Value t243399 = H6_100566; ({ const Value t243400[] = {f17082((-L1_100595), (-across3_100594), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), ({ Value t243401 = (equal(ty_100572, get(G.BIT_3862, NM(3234), SITE(154850))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_100580); f17083(t243401, Value((num(tone3_100597) * 0.7))); })}; invoke(t243399, NM(1663), SITE(154851), t243400, uint32_t(5)); }); });
if ((t_100596 > 0.01)) {
{
(void)({ const Value t243402 = H6_100566; ({ const Value t243403[] = {f17082((-L1_100595), (-across3_100594), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((-L1_100595), (-across3_100594), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(((-L1_100595) * 0.8), (across3_100594 * 0.8), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(0.8))}; invoke(t243402, NM(1663), SITE(154852), t243403, uint32_t(5)); }); });
(void)({ const Value t243404 = H6_100566; ({ const Value t243405[] = {f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082(L1_100595, ((-across3_100594) * (1.0 - skew_100598)), t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, t_100596, E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17082((L1_100595 * (1.0 - skew_100598)), across3_100594, (-t_100596), E1_100592, R5_100584, E3_100593, dx_100574, dy_100575, dz_100576), f17083(c2_100580, Value(0.7))}; invoke(t243404, NM(1663), SITE(154853), t243405, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H6_100566, NM(146), SITE(154854)))) {
return undefined;
}
(void)({ const Value t243406 = get(A3_100562, NM(339), SITE(154855)); ({ const Value t243407[] = {TX(1847)}; invoke(t243406, NM(760), SITE(154856), t243407, uint32_t(1)); }); });
(void)({ const Value t243408 = get(A3_100562, NM(339), SITE(154857)); ({ const Value t243409[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t243408, NM(200), SITE(154858), t243409, uint32_t(2)); }); });
(void)({ const Value t243410 = get(A3_100562, NM(339), SITE(154859)); ({ const Value t243411[] = {TX(2565), Value(1.0)}; invoke(t243410, NM(200), SITE(154860), t243411, uint32_t(2)); }); });
(void)({ const Value t243412 = get(A3_100562, NM(339), SITE(154861)); ({ const Value t243413[] = {TX(1847), get(H6_100566, NM(202), SITE(154862)), Value((num(get(H6_100566, NM(146), SITE(154863))) * 7.0))}; invoke(t243412, NM(942), SITE(154864), t243413, uint32_t(3)); }); });
return undefined;
}
// function 147144
Value w17092(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_100734 = num(c.fn->held_()[0]); const double H6_100735 = num(c.fn->held_()[1]); const double m3_100733 = num(c.fn->held_()[2]); const Value f3_100732 = c.fn->held_()[3]; const Value time_100730 = c.fn->held_()[4];  Value c2_100736 = c[0]; 
return ({ double t243672 = (num(({ const Value t243669 = get(get(self, NM(539), SITE(155049)), NM(302), SITE(155050)); truthy(t243669) ? t243669 : Value(0.0); })) * 0.2); f4473(c2_100736, Value((W9_100734 / 2.0)), (H6_100735 - 4.0), Value(m3_100733), f3_100732, time_100730, t243672, 0.0, ({ const Value t243671 = ({ const Value t243670 = get(get(self, NM(539), SITE(155051)), NM(188), SITE(155052)); !t243670.none() ? t243670 : get(self, NM(1045), SITE(155053)); }); !t243671.none() ? t243671 : Value(0.0); })); });
}
// there 147393
Value w17113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1425), SITE(155194))) && less(get(self, NM(164), SITE(155195)), Value(1.0), 3)) && !!truthy(get(self, NM(2094), SITE(155196)))) && !!truthy(get(get(get(self, NM(1425), SITE(155197)), NM(1121), SITE(155198)), NM(994), SITE(155199)))));
}
// tree 148184
Value w17184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101201 = c[0]; Value l_101202 = c[1]; Value r_101203 = c[2]; Value y_101204 = c[3]; Value H6_101205 = c[4]; Value t_101206 = c[5]; Value rival_101207 = c[6]; Value pos_101208 = c[7]; Value w_101209 = c[8]; Value h4_101210 = c[9]; 
if (truthy(({ const Value t245286 = get(self, NM(1512), SITE(156739)); !truthy(t245286) ? t245286 : ({ const Value t245284 = get(get(global(NM(5), SITE(156740)), NM(6), SITE(156741)), NM(18), SITE(156742)); ({ const Value t245285[] = {TX(4885)}; invoke(t245284, NM(2414), SITE(156743), t245285, uint32_t(1)); }); }); }))) {
(void)(H6_101205 = Value(({ Value t245291 = H6_101205; Value t245292 = (truthy(({ const bool t245288 = less(w_101209, h4_101210, 1); t245288 ? Value(t245288) : get(({ const Value t245287 = self; invoke(t245287, NM(298), SITE(156744), nullptr, uint32_t(0)); }), NM(2050), SITE(156745)); })) ? H6_101205 : Value(136.0)); Jmin(Jmin(num(t245291), num(t245292)), Jmax(88.0, ((num(({ const Value t245289 = get(self, NM(1512), SITE(156746)); ({ const Value t245290[] = {Value((num(r_101203) - (num(H6_101205) * 0.37))), r_101203}; invoke(t245289, NM(2358), SITE(156747), t245290, uint32_t(2)); }); })) - num(y_101204)) - 5.0))); })));
}
{
Value o_101215 = get(({ const Value t245293 = self; invoke(t245293, NM(298), SITE(156748), nullptr, uint32_t(0)); }), NM(511), SITE(156749));
if (less(o_101215, Value(0.0), 1)) {
(void)(H6_101205 = Value(({ Value t245294 = H6_101205; Jmin(num(t245294), Jmax(88.0, ((num(o_101215) - num(y_101204)) - 8.0))); })));
}
}
(void)({ const Value t245295 = listed({Value((num(r_101203) - (num(H6_101205) * 0.37))), y_101204, r_101203, add(y_101204, H6_101205)}); set(self, NM(2370), t245295, SITE(156750)); t245295; });
double W9_101211 = Jround((num(H6_101205) * 0.37)); bool up6_101212 = (equal(get(t_101206, NM(1820), SITE(156751)), Value(0.0)) && ({ Value t245296 = get(t_101206, NM(2464), SITE(156752)); !equal(t245296, ({ 0.0; undefined; })); })); double L3_101213 = ({ double t245304 = (num(r_101203) - W9_101211); Value t245305 = H6_101205; f4462(x_101201, t245304, y_101204, t245305, made(SHAPE(2326), {({ const Value t245297[] = {pos_101208, get(t_101206, NM(1820), SITE(156753)), get(t_101206, NM(1818), SITE(156754))}; call(G.beams2_3839, undefined, t245297, uint32_t(3)); }), (truthy(rival_101207) ? ({ const Value t245298[] = {get(rival_101207, NM(1819), SITE(156755)), get(t_101206, NM(1820), SITE(156756))}; call(G.beams2_3839, undefined, t245298, uint32_t(2)); }) : null), ({ const Value t245299 = get(t_101206, NM(291), SITE(156757)); truthy(t245299) ? t245299 : Value(0.0); }), get(self, NM(1802), SITE(156758)), Value((up6_101212 && !truthy(({ const bool t245303 = (equal(get(self, NM(1490), SITE(156759)), Value(2.0)) && !truthy(get(({ const Value t245300 = self; invoke(t245300, NM(298), SITE(156760), nullptr, uint32_t(0)); }), NM(326), SITE(156761)))); !t245303 ? Value(t245303) : ({ const Value t245301 = get(get(global(NM(5), SITE(156762)), NM(6), SITE(156763)), NM(18), SITE(156764)); ({ const Value t245302[] = {TX(4885)}; invoke(t245301, NM(2414), SITE(156765), t245302, uint32_t(1)); }); }); }))))})); });
(void)({ L3_101213; undefined; });
double slim4_101214 = (truthy(({ const bool t245307 = !truthy(get(({ const Value t245306 = self; invoke(t245306, NM(298), SITE(156766), nullptr, uint32_t(0)); }), NM(326), SITE(156767))); !t245307 ? Value(t245307) : get(self, NM(1760), SITE(156768)); })) ? 22.0 : 0.0);
if ((up6_101212 && equal(get(self, NM(1490), SITE(156769)), Value(2.0)))) {
(void)({ double t245313 = (num(add(l_101202, Value(142.0))) - slim4_101214); f4466(x_101201, t245313, ({ Value t245312 = add(y_101204, Value(24.0)); add(t245312, Value((truthy(({ const Value t245311 = get(({ const Value t245308 = self; invoke(t245308, NM(298), SITE(156770), nullptr, uint32_t(0)); }), NM(2050), SITE(156771)); !truthy(t245311) ? t245311 : ({ const Value t245310 = get(self, NM(1760), SITE(156772)); truthy(t245310) ? t245310 : Value(!truthy(get(({ const Value t245309 = self; invoke(t245309, NM(298), SITE(156773), nullptr, uint32_t(0)); }), NM(511), SITE(156774)))); }); })) ? 58.0 : (less(w_101209, h4_101210, 1) ? 9.0 : 0.0)))); }), (132.0 - slim4_101214), pos_101208); });
}
return undefined;
}
// at15 148591
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245562 = get(self, NM(113), SITE(157014)); ({ const Value t245563[] = {TX(13974)}; invoke(t245562, NM(2437), SITE(157015), t245563, uint32_t(1)); }); });
}
// expect 149126
Value w17302(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101473 = c[0]; 
return ({ const bool t246083 = ({ Value t246081 = get(c2_101473, NM(2713), SITE(157548)); less(t246081, Value(G.RUN5_4808), 0); }); !t246083 ? Value(t246083) : Value(({ Value t246082 = get(get(get(c2_101473, NM(577), SITE(157549)), NM(2409), SITE(157550)), NM(1074), SITE(157551)); double(i32(num(t246082)) | i32(num(get(get(c2_101473, NM(577), SITE(157552)), NM(2148), SITE(157553))))); })); });
}
// tick 149590
Value w17336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101547 = c[0]; Value dt_101548 = c[1]; Value t246628 = c[2]; if (t246628.undef()) t246628 = null; Value gap3_101549 = t246628; 
Value wall5_101550 = (truthy(get(self, NM(367), SITE(158057))) ? ({ const Value t246629 = self; invoke(t246629, NM(367), SITE(158054), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(576)))), TX(0)) ? ({ const Value t246630 = global(NM(576), SITE(158055)); invoke(t246630, NM(577), SITE(158056), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t246632 = ({ const Value t246631 = get(self, NM(709), SITE(158058)); !truthy(t246631) ? t246631 : Value(((num(wall5_101550) - num(get(self, NM(709), SITE(158059)))) > 1500.0)); }); !truthy(t246632) ? t246632 : Value(!truthy(get(self, NM(1993), SITE(158060)))); }))) {
(void)({ const Value t246633 = self; invoke(t246633, NM(2446), SITE(158061), nullptr, uint32_t(0)); });
}
(void)({ const Value t246634 = wall5_101550; set(self, NM(709), t246634, SITE(158062)); t246634; });
(void)({ const Value t246635 = self; const Value t246637 = get(t246635, NM(153), SITE(158063)); const Value t246638 = add(t246637, dt_101548); set(t246635, NM(153), t246638, SITE(158064)); t246638; });
if (!truthy(({ const Value t246639 = self; invoke(t246639, NM(3702), SITE(158065), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_101551 = get(self, NM(577), SITE(158066)); Value here3_101552 = ({ const Value t246640 = self; invoke(t246640, NM(151), SITE(158067), nullptr, uint32_t(0)); }); double ph_101553 = Jround(num(({ const Value t246641 = get(t_101547, NM(1820), SITE(158068)); truthy(t246641) ? t246641 : Value(0.0); })));
{ Value i_101554 = lengthOf(get(self, NM(1396), SITE(158069)), SITE(158070));
for (; truthy(({ const double t246643 = num(i_101554); i_101554 = Value((t246643 - 1.0)); t246643; })); ) {
if (({ Value t246645 = get(({ Value t246644 = get(self, NM(1396), SITE(158071)); element(t246644, i_101554); }), NM(534), SITE(158072)); less(t246645, get(self, NM(153), SITE(158073)), 2); })) {
(void)({ const Value t246646 = get(self, NM(1396), SITE(158074)); ({ const Value t246647[] = {i_101554, Value(1.0)}; invoke(t246646, NM(344), SITE(158075), t246647, uint32_t(2)); }); });
}
} }
if (truthy(here3_101552)) {
(void)({ const Value t246648 = self; ({ const Value t246649[] = {t_101547, dt_101548, gap3_101549, Value(ph_101553), n3_101551}; invoke(t246648, NM(3565), SITE(158076), t246649, uint32_t(5)); }); });
}
(void)({ const double t246650 = ph_101553; set(self, NM(2713), Value(t246650), SITE(158077)); t246650; });
(void)({ const Value t246651 = self; ({ const Value t246652[] = {t_101547, dt_101548, Value(ph_101553)}; invoke(t246651, NM(3726), SITE(158078), t246652, uint32_t(3)); }); });
{ Value i_101555 = lengthOf(get(self, NM(474), SITE(158079)), SITE(158080));
for (; truthy(({ const double t246654 = num(i_101555); i_101555 = Value((t246654 - 1.0)); t246654; })); ) {
if (({ Value t246656 = get(({ Value t246655 = get(self, NM(474), SITE(158081)); element(t246655, i_101555); }), NM(54), SITE(158082)); less(t246656, get(self, NM(153), SITE(158083)), 2); })) {
(void)({ const Value t246657 = self; ({ const Value t246658[] = {element(({ const Value t246659 = get(self, NM(474), SITE(158084)); ({ const Value t246660[] = {i_101555, Value(1.0)}; invoke(t246659, NM(344), SITE(158085), t246660, uint32_t(2)); }); }), 0.0)}; invoke(t246657, NM(1074), SITE(158086), t246658, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(203), SITE(158087)))) {
(void)({ const Value t246661 = self; ({ const Value t246662[] = {t_101547, dt_101548}; invoke(t246661, NM(750), SITE(158088), t246662, uint32_t(2)); }); });
}
(void)({ const Value t246663 = self; ({ const Value t246664[] = {dt_101548}; invoke(t246663, NM(3727), SITE(158089), t246664, uint32_t(1)); }); });
return undefined;
}
// work 150158
Value w17411(const Call& c) { Globals& G = *now_; (void)c;     Value e_101807 = c[0]; 
return Value(({ double t247613 = (equal(get(e_101807, NM(1981), SITE(159013)), Value(6.0)) ? (0.35 * num(({ const Value t247606[] = {e_101807, Value(8.0), Value(13.0)}; call(G.hours_4831, undefined, t247606, uint32_t(3)); }))) : ({ Value t247611 = ({ const Value t247607[] = {e_101807}; call(G.week_4832, undefined, t247607, uint32_t(1)); }); (num(t247611) * num(({ Value t247610 = ({ const Value t247608[] = {e_101807, Value(7.2), Value(11.9)}; call(G.hours_4831, undefined, t247608, uint32_t(3)); }); add(t247610, ({ const Value t247609[] = {e_101807, Value(13.0), Value(16.9)}; call(G.hours_4831, undefined, t247609, uint32_t(3)); })); }))); })); (t247613 * num(({ const Value t247612[] = {get(e_101807, NM(292), SITE(159014)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t247612, uint32_t(3)); }))); }));
}
// function 150228
Value w17475(const Call& c) { Globals& G = *now_; (void)c;     Value e_101873 = c[0]; 
return Value((({ double t248118 = ({ Value t248115 = ({ const Value t248111[] = {e_101873, TX(14155), TX(14153)}; call(G.at13_4830, undefined, t248111, uint32_t(3)); }); (num(t248115) * num(({ Value t248114 = ({ Value t248113 = ({ Value t248112 = get(e_101873, NM(3773), SITE(159263)); add(t248112, get(e_101873, NM(3774), SITE(159264))); }); add(t248113, Value((0.15 * num(get(e_101873, NM(293), SITE(159265)))))); }); add(t248114, Value((0.1 * num(get(e_101873, NM(352), SITE(159266)))))); }))); }); (t248118 * num(({ const Value t248116 = e_101873; ({ const Value t248117[] = {Value(40.0), Value(215.0)}; invoke(t248116, NM(422), SITE(159267), t248117, uint32_t(2)); }); }))); }) * 0.6));
}
// function 150274
Value w17518(const Call& c) { (void)c;     Value e_101916 = c[0]; 
return Value(({ Value t248371 = ({ const Value t248367 = e_101916; ({ const Value t248368[] = {TX(8377)}; invoke(t248367, NM(54), SITE(159386), t248368, uint32_t(1)); }); }); (num(t248371) * ({ double t248370 = ({ double t248369 = (num(get(e_101916, NM(3773), SITE(159387))) * 1.6); (t248369 + (0.2 * num(get(e_101916, NM(293), SITE(159388))))); }); (t248370 + (0.4 * num(get(e_101916, NM(3774), SITE(159389))))); })); }));
}
// takes_ 151019
Value w17839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102403 = c[0]; 
return ({ const Value t250916 = get(self, NM(143), SITE(161021)); ({ const Value t250917[] = {k_102403}; invoke(t250916, NM(2890), SITE(161022), t250917, uint32_t(1)); }); });
}
// function 151758
Value w17917(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_102717 = c.fn->held_()[0]; const Value c2_102716 = c.fn->held_()[1]; const Value l_102715 = c.fn->held_()[2]; const Value top3_102714 = c.fn->held_()[3]; const Value dB_102713 = c.fn->held_()[4];  Value buf2_102718 = c[0]; 
if (truthy(({ const Value t252101 = ({ const bool t252100 = !truthy(buf2_102718); t252100 ? Value(t252100) : get(b_102717, NM(2210), SITE(162146)); }); truthy(t252101) ? t252101 : Value(!equal(c2_102716, get(self, NM(2070), SITE(162147)))); }))) {
return undefined;
}
Value s2_102719 = ({ const Value t252102 = c2_102716; invoke(t252102, NM(3758), SITE(162148), nullptr, uint32_t(0)); }); Value f3_102720 = ({ const Value t252103 = c2_102716; invoke(t252103, NM(3754), SITE(162149), nullptr, uint32_t(0)); }); Value g_102721 = ({ const Value t252104 = c2_102716; invoke(t252104, NM(3753), SITE(162150), nullptr, uint32_t(0)); }); const Value t252107 = listOf(({ const Value t252106 = get(({ Value t252105 = get(self, NM(3687), SITE(162151)); element(t252105, element(l_102715, 0.0)); }), NM(1079), SITE(162152)); truthy(t252106) ? t252106 : listed({Value(0.0), get(buf2_102718, NM(3762), SITE(162153))}); })); Value u_102722 = element(t252107, 0.0); Value v_102723 = element(t252107, 1.0);
(void)({ const Value t252108 = buf2_102718; set(s2_102719, NM(1695), t252108, SITE(162154)); t252108; });
(void)({ const bool t252109 = true; set(s2_102719, NM(1079), Value(t252109), SITE(162155)); t252109; });
(void)({ const Value t252110 = u_102722; set(s2_102719, NM(3767), t252110, SITE(162156)); t252110; });
(void)({ const Value t252111 = v_102723; set(s2_102719, NM(3768), t252111, SITE(162157)); t252111; });
(void)({ const Value t252112 = TX(14135); set(f3_102720, NM(120), t252112, SITE(162158)); t252112; });
(void)({ const Value t252113 = top3_102714; set(get(f3_102720, NM(3755), SITE(162159)), NM(527), t252113, SITE(162160)); t252113; });
(void)({ const double t252114 = 0.5; set(get(f3_102720, NM(1191), SITE(162161)), NM(527), Value(t252114), SITE(162162)); t252114; });
(void)({ const double t252115 = 0.0; set(get(g_102721, NM(790), SITE(162163)), NM(527), Value(t252115), SITE(162164)); t252115; });
(void)({ const Value t252116 = get(g_102721, NM(790), SITE(162165)); ({ const Value t252117[] = {Value(({ double t252120 = (({ Value t252119 = ({ const Value t252118[] = {add(dB_102713, Value(20.0))}; call(G.db2_4863, undefined, t252118, uint32_t(1)); }); (num(t252119) * num(get(self, NM(150), SITE(162166)))); }) / 0.8); (t252120 * num(get(self, NM(2398), SITE(162167)))); })), get(c2_102716, NM(3735), SITE(162168)), Value(0.5)}; invoke(t252116, NM(3737), SITE(162169), t252117, uint32_t(3)); }); });
(void)({ const Value t252121 = s2_102719; ({ const Value t252122[] = {f3_102720}; invoke(t252121, NM(3745), SITE(162170), t252122, uint32_t(1)); }); });
(void)({ const Value t252123 = f3_102720; ({ const Value t252124[] = {g_102721}; invoke(t252123, NM(3745), SITE(162171), t252124, uint32_t(1)); }); });
(void)({ const Value t252125 = g_102721; ({ const Value t252126[] = {get(c2_102716, NM(3743), SITE(162172))}; invoke(t252125, NM(3745), SITE(162173), t252126, uint32_t(1)); }); });
(void)({ const Value t252127 = Value(function(w17918, "", 0, {s2_102719, f3_102720, g_102721}, 2)); set(s2_102719, NM(3765), t252127, SITE(162174)); t252127; });
(void)({ const Value t252128 = s2_102719; ({ const Value t252129[] = {Value(0.0), u_102722}; invoke(t252128, NM(1074), SITE(162175), t252129, uint32_t(2)); }); });
(void)({ const Value t252130 = s2_102719; set(b_102717, NM(993), t252130, SITE(162176)); t252130; });
(void)({ const Value t252131 = g_102721; set(b_102717, NM(790), t252131, SITE(162177)); t252131; });
return undefined;
}
// constructor 152604
Value w17998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103075 = c[0]; Value t253272 = c[1]; if (t253272.undef()) t253272 = get(global(NM(14), SITE(163304)), NM(1306), SITE(163305)); Value rnd5_103076 = t253272; 
(void)({ const Value t253273 = host4_103075; set(self, NM(203), t253273, SITE(163306)); t253273; });
(void)({ const Value t253274 = rnd5_103076; set(self, NM(1305), t253274, SITE(163307)); t253274; });
(void)({ const Value t253275 = made(SHAPE(2426), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(200), t253275, SITE(163308)); t253275; });
(void)({ const Value t253276 = Value(array()); set(self, NM(1121), t253276, SITE(163309)); t253276; });
(void)({ const Value t253277 = Value(object()); set(self, NM(188), t253277, SITE(163310)); t253277; });
(void)({ const Value t253278 = self; invoke(t253278, NM(3867), SITE(163311), nullptr, uint32_t(0)); });
(void)({ const double t253279 = 0.0; set(self, NM(1077), Value(t253279), SITE(163312)); t253279; });
(void)({ const Value t253281 = ({ const Value t253280 = global(NM(576), SITE(163313)); invoke(t253280, NM(577), SITE(163314), nullptr, uint32_t(0)); }); set(self, NM(2181), t253281, SITE(163315)); t253281; });
(void)({ const Value t253282 = Value(array()); set(self, NM(1993), t253282, SITE(163316)); t253282; });
return self;
}
// options 152633
Value w18003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103093 = c[0]; 
const Value t253335 = get(self, NM(200), SITE(163348)); needObject(t253335); Value who3_103094 = get(t253335, NM(696), SITE(163349)); Value wild3_103095 = get(t253335, NM(595), SITE(163350));
(void)({ const Value t253336 = global(NM(51), SITE(163351)); ({ const Value t253337[] = {get(self, NM(200), SITE(163352)), o_103093}; invoke(t253336, NM(454), SITE(163353), t253337, uint32_t(2)); }); });
(void)({ Value t253339 = get(self, NM(200), SITE(163356)); ({ const double t253338 = (equal(get(get(self, NM(200), SITE(163354)), NM(696), SITE(163355)), Value(1.0)) ? 1.0 : 0.0); set(t253339, NM(696), Value(t253338), SITE(163357)); t253338; }); });
(void)({ const Value t253340 = self; invoke(t253340, NM(123), SITE(163358), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(200), SITE(163359)), NM(2357), SITE(163360)))) {
(void)({ const Value t253341 = self; invoke(t253341, NM(2446), SITE(163361), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t253342 = get(self, NM(2406), SITE(163362)); !truthy(t253342) ? t253342 : Value((!equal(who3_103094, get(get(self, NM(200), SITE(163363)), NM(696), SITE(163364))) || !equal(wild3_103095, get(get(self, NM(200), SITE(163365)), NM(595), SITE(163366))))); }))) {
(void)({ const Value t253343 = self; invoke(t253343, NM(738), SITE(163367), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152972
Value w18103(const Call& c) { (void)c;     Value a2_103349 = c[0]; Value b_103350 = c[1]; 
return add(a2_103349, b_103350);
}
// white2 154448
Value f18225(Value q2_103985, Value cover3_103967, Value snow2_103968) { Globals& G = *now_; 
return (less(cover3_103967, Value(0.01), 1) ? ({ const Value t256169[] = {q2_103985, snow2_103968, Value((0.9 * num(cover3_103967)))}; call(G.mixc2_1897, undefined, t256169, uint32_t(3)); }) : q2_103985);
}
// function 154915
Value w18285(const Call& c) { (void)c;   const Value c2_104364 = c.fn->held_()[0]; const Value box10_104365 = c.fn->held_()[1]; const Value K_104363 = c.fn->held_()[2]; const Value s2_104367 = c.fn->held_()[3]; const Value k_104368 = c.fn->held_()[4]; const Value at15_104371 = c.fn->held_()[5]; const Value y02_104361 = c.fn->held_()[6]; const Value y12_104362 = c.fn->held_()[7];  Value p_104401 = c[0]; Value i_104402 = c[1]; 
return (truthy(i_104402) ? ({ const Value t256988 = c2_104364; ({ const Value t256989[] = {f18279(element(p_104401, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(p_104401, 1.0), at15_104371, y02_104361, y12_104362)}; invoke(t256988, NM(186), SITE(166391), t256989, uint32_t(2)); }); }) : ({ const Value t256990 = c2_104364; ({ const Value t256991[] = {f18279(element(p_104401, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(p_104401, 1.0), at15_104371, y02_104361, y12_104362)}; invoke(t256990, NM(187), SITE(166392), t256991, uint32_t(2)); }); }));
}
// steer 156079
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_104847 = c[0]; 
if (truthy(get(self, NM(2471), SITE(167862)))) {
(void)(side7_104847 = Value((-num(side7_104847))));
}
if (truthy(({ const bool t258379 = !truthy(get(self, NM(150), SITE(167863))); t258379 ? Value(t258379) : get(self, NM(2905), SITE(167864)); }))) {
return Value(false);
}
Value T5_104848 = get(({ const Value t258380[] = {get(self, NM(150), SITE(167865))}; call(G.liveOf_2010, undefined, t258380, uint32_t(1)); }), NM(748), SITE(167866)); Value H6_104849 = get(T5_104848, NM(681), SITE(167867)); Value D10_104850 = get(self, NM(1032), SITE(167868)); Value hand7_104851 = ({ const Value t258383 = get(H6_104849, NM(132), SITE(167869)); !truthy(t258383) ? t258383 : ({ const Value t258382 = ({ const Value t258381 = get(self, NM(1760), SITE(167870)); !truthy(t258381) ? t258381 : get(self, NM(1512), SITE(167871)); }); truthy(t258382) ? t258382 : get(T5_104848, NM(1799), SITE(167872)); }); }); Value over23_104852 = (truthy(hand7_104851) ? Value(less(get(H6_104849, NM(549), SITE(167873)), Value(0.5), 1)) : ({ const Value t258384 = self; invoke(t258384, NM(1317), SITE(167874), nullptr, uint32_t(0)); }));
Value q2_104853 = ({ const Value t258385[] = {D10_104850, side7_104847, over23_104852, hand7_104851}; call(G.wish_4937, undefined, t258385, uint32_t(4)); });
if (!equal(q2_104853, null)) {
{
if (truthy(q2_104853)) {
(void)({ const bool t258386 = true; set(self, NM(2448), Value(t258386), SITE(167875)); t258386; });
}
return q2_104853;
}
}
return ({ const Value t258387 = T5_104848; ({ const Value t258388[] = {side7_104847}; invoke(t258387, NM(547), SITE(167876), t258388, uint32_t(1)); }); });
}
// close 157433
Value w18541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260451 = c[0]; if (t260451.undef()) t260451 = null; Value level2_105518 = t260451; 
if (truthy(get(self, NM(511), SITE(170196)))) {
return undefined;
}
(void)({ const bool t260452 = true; set(self, NM(511), Value(t260452), SITE(170197)); t260452; });
for (Walk t260453(get(self, NM(1144), SITE(170198))); t260453.next();) { const Value t260454 = listOf(t260453.now()); Value k_105519 = element(t260454, 0.0); Value g_105520 = element(t260454, 1.0);
(void)({ const Value t260455 = get(self, NM(350), SITE(170199)); ({ const Value t260456[] = {k_105519, g_105520}; invoke(t260455, NM(3954), SITE(170200), t260456, uint32_t(2)); }); });
}
(void)({ const Value t260457 = get(self, NM(350), SITE(170201)); ({ const Value t260458[] = {TX(4475), get(self, NM(1085), SITE(170202)), Value(true)}; invoke(t260457, NM(3954), SITE(170203), t260458, uint32_t(3)); }); });
(void)({ const bool t260459 = true; set(get(self, NM(350), SITE(170204)), NM(1093), Value(t260459), SITE(170205)); t260459; });
(void)({ const Value t260460 = TX(2); set(get(self, NM(350), SITE(170206)), NM(83), t260460, SITE(170207)); t260460; });
(void)({ const Value t260461 = Value(object()); set(self, NM(3959), t260461, SITE(170208)); t260461; });
(void)({ const Value t260462 = Value(array()); set(self, NM(3164), t260462, SITE(170209)); t260462; });
(void)({ Value t260464; t260464 = ({ const Value t260465 = get(self, NM(143), SITE(170210)); const Value t260466 = get(t260465, NM(1004), SITE(170211)); if (t260466.none()) goto L260463; ({ const Value t260467[] = {level2_105518}; call(t260466, t260465, t260467, uint32_t(1)); }); }); L260463: t260464; });
return undefined;
}
// draw 157611
Value w18556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value turn6_105571 = c[0]; 
Value c2_105572 = get(self, NM(160), SITE(170453)); Value x_105573 = get(self, NM(1316), SITE(170454)); Value w_105574 = get(c2_105572, NM(3625), SITE(170455)); Value h4_105575 = get(c2_105572, NM(3671), SITE(170456)); double d_105576 = Jmin(2.5, num(({ const Value t260689 = global(NM(694), SITE(170457)); truthy(t260689) ? t260689 : Value(1.0); })));
if ((!truthy(w_105574) || !truthy(h4_105575))) {
return undefined;
}
double W9_105577 = Jround((num(w_105574) * d_105576)); double H6_105578 = Jround((num(h4_105575) * d_105576));
if ((!equal(get(c2_105572, NM(29), SITE(170458)), Value(W9_105577)) || !equal(get(c2_105572, NM(42), SITE(170459)), Value(H6_105578)))) {
{
(void)({ const double t260690 = W9_105577; set(c2_105572, NM(29), Value(t260690), SITE(170460)); t260690; });
(void)({ const double t260691 = H6_105578; set(c2_105572, NM(42), Value(t260691), SITE(170461)); t260691; });
(void)({ const Value t260692 = null; set(self, NM(266), t260692, SITE(170462)); t260692; });
}
}
bool flat11_105579 = less(w_105574, h4_105575, 1); double vx_105580 = (flat11_105579 ? (num(w_105574) * 0.33) : (num(w_105574) / 2.0)); double hy2_105581 = (flat11_105579 ? (num(h4_105575) * 0.47) : (num(h4_105575) * 0.585)); double foot8_105582 = (flat11_105579 ? (num(h4_105575) * 0.84) : (num(h4_105575) * 0.925)); double cw_105583 = (flat11_105579 ? Jmin(150.0, (num(h4_105575) * 0.33)) : ({ double t260693 = (num(w_105574) * 0.31); Jmin(t260693, (num(h4_105575) * 0.27)); })); double F7_105584 = 420.0; double Z6_105585 = 6.0; double high4_105586 = (((foot8_105582 - hy2_105581) * 1.9) / cw_105583); Value S37_105587 = get(self, NM(111), SITE(170463)); double bend3_105588 = ({ double t260694 = (0.0011 * std::sin((num(S37_105587) / 310.0))); (t260694 + (0.0007 * std::sin(((num(S37_105587) / 117.0) + 1.0)))); });
(void)({ const Value t260695 = x_105573; ({ const Value t260696[] = {Value(d_105576), Value(0.0), Value(0.0), Value(d_105576), Value(0.0), Value(0.0)}; invoke(t260695, NM(568), SITE(170464), t260696, uint32_t(6)); }); });
if (!truthy(get(self, NM(266), SITE(170465)))) {
(void)({ const Value t260699 = ({ const Value t260697 = self; ({ const Value t260698[] = {x_105573, w_105574, h4_105575, Value(hy2_105581), Value(vx_105580)}; invoke(t260697, NM(3966), SITE(170466), t260698, uint32_t(5)); }); }); set(self, NM(266), t260699, SITE(170467)); t260699; });
}
Value g_105589 = get(self, NM(266), SITE(170468)); double K_105590 = ((cw_105583 / 1.9) * Z6_105585); double me_105591 = ((num(get(self, NM(7), SITE(170469))) - 1.0) * 3.6); double eye4_105592 = (me_105591 * 0.6);
(void)({ const Value t260700 = get(g_105589, NM(347), SITE(170470)); set(x_105573, NM(27), t260700, SITE(170471)); t260700; });
(void)({ const Value t260701 = x_105573; ({ const Value t260702[] = {Value(0.0), Value(0.0), w_105574, Value((hy2_105581 + 1.0))}; invoke(t260701, NM(46), SITE(170472), t260702, uint32_t(4)); }); });
(void)({ const Value t260703 = get(g_105589, NM(292), SITE(170473)); set(x_105573, NM(27), t260703, SITE(170474)); t260703; });
(void)({ const Value t260704 = x_105573; ({ const Value t260705[] = {Value(0.0), Value(0.0), w_105574, Value((hy2_105581 + 1.0))}; invoke(t260704, NM(46), SITE(170475), t260705, uint32_t(4)); }); });
(void)({ const Value t260706 = self; const Value t260708 = get(t260706, NM(164), SITE(170476)); const Value t260709 = add(t260708, Value((((bend3_105588 * 33.0) * num(get(self, NM(2481), SITE(170477)))) * 420.0))); set(t260706, NM(164), t260709, SITE(170478)); t260709; });
{ double r_105605 = 0.0;
for (; (r_105605 < 3.0); (r_105605 = (r_105605 + 1.0))) {
{
double a2_105606 = (num(({ Value t260711 = listed({Value(30.0), Value(21.0), Value(12.0)}); element(t260711, r_105605); })) * (flat11_105579 ? 1.1 : 1.0)); double off3_105607 = ({ double t260716 = ({ double t260714 = ({ Value t260713 = get(self, NM(164), SITE(170479)); (num(t260713) * num(({ Value t260712 = listed({Value(0.4), Value(0.7), Value(1.0)}); element(t260712, r_105605); }))); }); (t260714 + (r_105605 * 400.0)); }); (t260716 + (eye4_105592 * num(({ Value t260715 = listed({Value(0.3), Value(0.7), Value(1.4)}); element(t260715, r_105605); })))); });
(void)({ const Value t260718 = ({ Value t260717 = get(g_105589, NM(1385), SITE(170480)); element(t260717, r_105605); }); set(x_105573, NM(27), t260718, SITE(170481)); t260718; });
(void)({ const Value t260719 = x_105573; invoke(t260719, NM(180), SITE(170482), nullptr, uint32_t(0)); });
(void)({ const Value t260720 = x_105573; ({ const Value t260721[] = {Value(0.0), Value((hy2_105581 + 1.0))}; invoke(t260720, NM(187), SITE(170483), t260721, uint32_t(2)); }); });
{ double i_105608 = 0.0;
for (; (i_105608 <= 44.0); (i_105608 = (i_105608 + 1.0))) {
{
double p_105609 = ((i_105608 * num(w_105574)) / 44.0); double u_105610 = ((p_105609 + off3_105607) / num(({ Value t260723 = listed({Value(120.0), Value(84.0), Value(58.0)}); element(t260723, r_105605); })));
(void)({ const Value t260724 = x_105573; ({ const Value t260725[] = {Value(p_105609), Value((hy2_105581 - (a2_105606 * ({ double t260726 = ((0.55 + (0.3 * std::sin(u_105610))) + (0.22 * std::sin(((u_105610 * 2.3) + r_105605)))); (t260726 + (0.12 * std::fabs(std::sin(((u_105610 * 4.1) + (2.0 * r_105605)))))); }))))}; invoke(t260724, NM(186), SITE(170484), t260725, uint32_t(2)); }); });
}
} }
(void)({ const Value t260727 = x_105573; ({ const Value t260728[] = {w_105574, Value((hy2_105581 + 1.0))}; invoke(t260727, NM(186), SITE(170485), t260728, uint32_t(2)); }); });
(void)({ const Value t260729 = x_105573; invoke(t260729, NM(182), SITE(170486), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t260730 = get(g_105589, NM(79), SITE(170487)); set(x_105573, NM(27), t260730, SITE(170488)); t260730; });
(void)({ const Value t260731 = x_105573; ({ const Value t260732[] = {Value(0.0), Value(hy2_105581), w_105574, Value((num(h4_105575) - hy2_105581))}; invoke(t260731, NM(46), SITE(170489), t260732, uint32_t(4)); }); });
Value ZS_105595 = get(self, NM(3967), SITE(170490));

(void)f18560((-60.0), (-6.6), 9.0, 18.0, get(g_105589, NM(1329), SITE(170491)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560(6.6, 60.0, 9.0, 18.0, get(g_105589, NM(1329), SITE(170492)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-6.6), 6.6, get(g_105589, NM(821), SITE(170493)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-6.0), 6.0, get(g_105589, NM(439), SITE(170494)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560((-5.4), 5.4, 11.0, 37.0, TX(14515), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559((-5.55), (-5.38), get(g_105589, NM(49), SITE(170495)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18559(5.38, 5.55, get(g_105589, NM(49), SITE(170496)), x_105573, ZS_105595, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560((-1.88), (-1.72), 4.0, 12.0, get(g_105589, NM(49), SITE(170497)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
(void)f18560(1.72, 1.88, 4.0, 12.0, get(g_105589, NM(49), SITE(170498)), MISSING, MISSING, x_105573, S37_105587, vx_105580, eye4_105592, bend3_105588, K_105590, hy2_105581, high4_105586);
for (Walk t260733(listed({Value((-1.0)), Value(1.0)})); t260733.next();) { Value s2_105626 = t260733.now();
{

{ double i_105635 = std::floor((num(add(S37_105587, Value(230.0))) / 13.0));
for (; ({ double t260735 = (i_105635 * 13.0); less(Value(t260735), add(S37_105587, Value(3.0)), 1); }); (i_105635 = (i_105635 - 1.0))) {
{
double z_105636 = ((i_105635 * 13.0) - num(S37_105587)); double j_105637 = Jmod(({ double t260736 = (i_105635 * 37.0); (t260736 + (less(s2_105626, Value(0.0), 1) ? 11.0 : 0.0)); }), 17.0); double o_105638 = (num(s2_105626) * (10.5 + (j_105637 * 1.15))); double u_105639 = (K_105590 / z_105636); Value a2_105640 = ({ const Value t260737[] = {Value(((230.0 - z_105636) / 70.0))}; call(G.clamp28_4988, undefined, t260737, uint32_t(1)); }); double tall2_105641 = (5.0 + (Jmod(j_105637, 5.0) * 1.1)); double q2_105642 = f18557(o_105638, Value(z_105636), vx_105580, eye4_105592, bend3_105588, K_105590); double y2_105643 = f18558(Value(z_105636), hy2_105581, high4_105586, K_105590);
if (((q2_105642 < ((-tall2_105641) * u_105639)) || less(Value(q2_105642), add(w_105574, Value((tall2_105641 * u_105639))), 1))) {
continue;
}
(void)({ const Value t260738 = a2_105640; set(x_105573, NM(30), t260738, SITE(170499)); t260738; });
(void)({ const Value t260739 = element(get(g_105589, NM(291), SITE(170500)), Jmod(j_105637, 3.0)); set(x_105573, NM(27), t260739, SITE(170501)); t260739; });
(void)({ const Value t260740 = x_105573; invoke(t260740, NM(180), SITE(170502), nullptr, uint32_t(0)); });
{ double k2_105644 = 0.0;
for (; (k2_105644 < 3.0); (k2_105644 = (k2_105644 + 1.0))) {
{
double b_105645 = (y2_105643 - ((tall2_105641 * u_105639) * (0.14 + (k2_105644 * 0.25)))); double e_105646 = ((tall2_105641 * u_105639) * (0.24 - (k2_105644 * 0.055)));
(void)({ const Value t260742 = x_105573; ({ const Value t260743[] = {Value((q2_105642 - e_105646)), Value(b_105645)}; invoke(t260742, NM(187), SITE(170503), t260743, uint32_t(2)); }); });
(void)({ const Value t260744 = x_105573; ({ const Value t260745[] = {Value(q2_105642), Value((b_105645 - ((tall2_105641 * u_105639) * 0.42)))}; invoke(t260744, NM(186), SITE(170504), t260745, uint32_t(2)); }); });
(void)({ const Value t260746 = x_105573; ({ const Value t260747[] = {Value((q2_105642 + e_105646)), Value(b_105645)}; invoke(t260746, NM(186), SITE(170505), t260747, uint32_t(2)); }); });
}
} }
(void)({ const Value t260748 = x_105573; invoke(t260748, NM(182), SITE(170506), nullptr, uint32_t(0)); });
(void)({ const Value t260749 = x_105573; ({ const Value t260750[] = {Value((q2_105642 - (0.12 * u_105639))), Value((y2_105643 - ((tall2_105641 * u_105639) * 0.16))), Value((0.24 * u_105639)), Value(((tall2_105641 * u_105639) * 0.17))}; invoke(t260749, NM(46), SITE(170507), t260750, uint32_t(4)); }); });
}
} }
(void)({ const double t260751 = 1.0; set(x_105573, NM(30), Value(t260751), SITE(170508)); t260751; });
(void)({ const Value t260752 = TX(14516); set(x_105573, NM(27), t260752, SITE(170509)); t260752; });
(void)({ const Value t260753 = x_105573; invoke(t260753, NM(180), SITE(170510), nullptr, uint32_t(0)); });
{ double i_105647 = std::ceil((num(add(S37_105587, Value(2.0))) / 4.0));
for (; (((i_105647 * 4.0) - num(S37_105587)) < 90.0); (i_105647 = (i_105647 + 1.0))) {
{
double z_105648 = ((i_105647 * 4.0) - num(S37_105587)); double u_105649 = (K_105590 / z_105648);
(void)({ const Value t260755 = x_105573; ({ const Value t260756[] = {Value((f18557((num(s2_105626) * 7.18), Value(z_105648), vx_105580, eye4_105592, bend3_105588, K_105590) - (0.05 * u_105649))), Value((f18558(Value(z_105648), hy2_105581, high4_105586, K_105590) - (0.7 * u_105649))), Value((0.1 * u_105649)), Value((0.7 * u_105649))}; invoke(t260755, NM(245), SITE(170511), t260756, uint32_t(4)); }); });
}
} }
(void)({ const Value t260757 = x_105573; invoke(t260757, NM(182), SITE(170512), nullptr, uint32_t(0)); });
(void)f18561(0.45, 0.78, TX(14517), x_105573, ZS_105595, K_105590, s2_105626, hy2_105581, high4_105586, vx_105580, eye4_105592, bend3_105588);
(void)f18561(0.7, 0.78, TX(1718), x_105573, ZS_105595, K_105590, s2_105626, hy2_105581, high4_105586, vx_105580, eye4_105592, bend3_105588);
(void)({ const Value t260758 = TX(14518); set(x_105573, NM(27), t260758, SITE(170513)); t260758; });
(void)({ const Value t260759 = x_105573; invoke(t260759, NM(180), SITE(170514), nullptr, uint32_t(0)); });
{ double i_105650 = std::ceil((num(add(S37_105587, Value(4.0))) / 25.0));
for (; (((i_105650 * 25.0) - num(S37_105587)) < 170.0); (i_105650 = (i_105650 + 1.0))) {
{
double z_105651 = ((i_105650 * 25.0) - num(S37_105587)); double u_105652 = (K_105590 / z_105651); double r_105653 = Jmax(0.7, (0.07 * u_105652));
(void)({ const Value t260761 = x_105573; ({ const Value t260762[] = {Value((f18557((num(s2_105626) * 6.9), Value(z_105651), vx_105580, eye4_105592, bend3_105588, K_105590) - r_105653)), Value(((f18558(Value(z_105651), hy2_105581, high4_105586, K_105590) - (0.95 * u_105652)) - r_105653)), Value((2.0 * r_105653)), Value((2.0 * r_105653))}; invoke(t260761, NM(245), SITE(170515), t260762, uint32_t(4)); }); });
}
} }
(void)({ const Value t260763 = x_105573; invoke(t260763, NM(182), SITE(170516), nullptr, uint32_t(0)); });
}
}
double cx_105598 = f18557(me_105591, Value(Z6_105585), vx_105580, eye4_105592, bend3_105588, K_105590); Value k_105599 = get(self, NM(1072), SITE(170517)); double y_105600 = f18558(Value(Z6_105585), hy2_105581, high4_105586, K_105590); Value lean5_105601 = ({ const Value t260764[] = {Value((num(get(self, NM(767), SITE(170518))) * 0.02)), Value((-0.045)), Value(0.045)}; call(G.clamp28_4988, undefined, t260764, uint32_t(3)); });
(void)({ const Value t260765 = x_105573; invoke(t260765, NM(35), SITE(170519), nullptr, uint32_t(0)); });
(void)({ const Value t260766 = x_105573; ({ const Value t260767[] = {Value(cx_105598), Value(y_105600)}; invoke(t260766, NM(201), SITE(170520), t260767, uint32_t(2)); }); });
if (truthy(k_105599)) {
{
(void)({ const Value t260768 = x_105573; ({ const Value t260769[] = {Value(1.0), Value((num(lean5_105601) * 0.35)), Value(((-num(lean5_105601)) * 1.6)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t260768, NM(1536), SITE(170521), t260769, uint32_t(6)); }); });
double u_105654 = (cw_105583 / num(get(k_105599, NM(326), SITE(170522))));
(void)({ const Value t260770 = x_105573; ({ const Value t260771[] = {get(k_105599, NM(160), SITE(170523)), Value(((-num(get(k_105599, NM(620), SITE(170524)))) * u_105654)), Value(((-num(get(k_105599, NM(479), SITE(170525)))) * u_105654)), Value((num(get(k_105599, NM(4), SITE(170526))) * u_105654)), Value((num(get(k_105599, NM(203), SITE(170527))) * u_105654))}; invoke(t260770, NM(47), SITE(170528), t260771, uint32_t(5)); }); });
(void)({ const Value t260772 = TX(623); set(x_105573, NM(238), t260772, SITE(170529)); t260772; });
for (Walk t260773(listed({Value((-1.0)), Value(1.0)})); t260773.next();) { Value q2_105655 = t260773.now();
{
(void)({ const Value t260774 = get(g_105589, NM(287), SITE(170530)); set(x_105573, NM(27), t260774, SITE(170531)); t260774; });
(void)({ const Value t260775 = x_105573; invoke(t260775, NM(35), SITE(170532), nullptr, uint32_t(0)); });
(void)({ const Value t260776 = x_105573; ({ const Value t260777[] = {Value(((num(q2_105655) * cw_105583) * 0.345)), Value(((-cw_105583) * 0.41))}; invoke(t260776, NM(201), SITE(170533), t260777, uint32_t(2)); }); });
(void)({ const Value t260778 = x_105573; ({ const Value t260779[] = {Value(((-cw_105583) * 0.2)), Value(((-cw_105583) * 0.2)), Value((cw_105583 * 0.4)), Value((cw_105583 * 0.4))}; invoke(t260778, NM(46), SITE(170534), t260779, uint32_t(4)); }); });
(void)({ const Value t260780 = x_105573; invoke(t260780, NM(40), SITE(170535), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t260781 = x_105573; invoke(t260781, NM(40), SITE(170536), nullptr, uint32_t(0)); });
if (truthy(get(g_105589, NM(76), SITE(170537)))) {
{
(void)({ const Value t260782 = get(g_105589, NM(76), SITE(170538)); set(x_105573, NM(27), t260782, SITE(170539)); t260782; });
(void)({ const Value t260783 = x_105573; ({ const Value t260784[] = {Value(0.0), Value((num(h4_105575) * 0.9)), w_105574, Value(((num(h4_105575) * 0.1) + 1.0))}; invoke(t260783, NM(46), SITE(170540), t260784, uint32_t(4)); }); });
}
}
(void)({ const Value t260785 = self; ({ const Value t260786[] = {x_105573, Value((flat11_105579 ? vx_105580 : (num(w_105574) / 2.0))), Value((flat11_105579 ? (hy2_105581 * 0.56) : ((hy2_105581 - Jmin(86.0, (hy2_105581 * 0.235))) - 12.0))), Value((flat11_105579 ? Jmin(74.0, (hy2_105581 * 0.34)) : Jmin(86.0, (hy2_105581 * 0.235)))), turn6_105571, Value(flat11_105579)}; invoke(t260785, NM(2428), SITE(170541), t260786, uint32_t(6)); }); });
return undefined;
}
// with 159052
Value w18690(const Call& c) { (void)c;      
return made(SHAPE(2526), {TX(14799)});
}
// log 159141
Value w18717(const Call& c) { (void)c;     Value x_105938 = c[0]; Value k_105939 = c[1]; 
return glue({TX(14941), (equal(k_105939, TX(3029)) ? TX(14942) : (equal(get(get(x_105938, NM(202), SITE(171127)), NM(2060), SITE(171128)), TX(3030)) ? TX(14943) : TX(14944)))});
}
// ask 159366
Value w18790(const Call& c) { (void)c;      
return listed({TX(15197), listed({listed({TX(3036), TX(15198), TX(15199)}), listed({TX(3035), TX(15200), TX(15201)}), listed({TX(2470), TX(15202), TX(15203)}), listed({TX(2855), TX(15204), TX(15205)})})});
}
// then 159367
Value w18791(const Call& c) { (void)c;     Value x_105998 = c[0]; Value k_105999 = c[1]; 
return (equal(k_105999, TX(3036)) ? listed({listed({TX(2957), TX(15206), TX(2455)})}) : (equal(k_105999, TX(3035)) ? listed({listed({TX(2526), TX(15207), TX(2132)}), listed({TX(14769), TX(15208), TX(15209)})}) : (equal(k_105999, TX(2470)) ? listed({listed({TX(2526), TX(15210), TX(212)}), listed({TX(14769), TX(15211), TX(15212)})}) : listed({listed({TX(2526), TX(15213), TX(14618)}), listed({TX(2), TX(15214)})}))));
}
// lines 159613
Value w18851(const Call& c) { (void)c;     Value x_106071 = c[0]; 
Value e_106072 = get(get(get(x_106071, NM(78), SITE(171330)), NM(2062), SITE(171331)), NM(76), SITE(171332));
return (equal(e_106072, TX(3036)) ? ({ Arr* t261565 = array(5); t261565->push(listed({TX(2528), TX(15465), TX(194)})); t261565->push(listed({TX(327), TX(2849)})); t261565->push(listed({TX(2), TX(15466)})); t261565->push(listed({TX(2528), TX(15467), TX(194)})); spread(t261565, (truthy(get(get(x_106071, NM(202), SITE(171333)), NM(2080), SITE(171334))) ? listed({listed({TX(2528), TX(15468), TX(194)})}) : Value(array()))); Value{t261565}; }) : (equal(e_106072, TX(3037)) ? listed({listed({TX(2528), TX(15469), TX(194)}), listed({TX(327), TX(15470)}), listed({TX(2), TX(15471)}), listed({TX(2528), TX(15472), TX(194)})}) : listed({listed({TX(2528), TX(15473), TX(13865)}), listed({TX(2528), TX(15474), TX(13865)}), listed({TX(327), TX(4641)}), listed({TX(2), TX(15475)})})));
}
// function 160458
Value w19021(const Call& c) { (void)c;     Value h4_106354 = c[0]; 
return ({ const bool t261972 = less(get(h4_106354, NM(146), SITE(171650)), Value(0.0), 1); !t261972 ? Value(t261972) : get(h4_106354, NM(65), SITE(171651)); });
}
// hornAt 160462
Value w19022(const Call& c) { Globals& G = *now_; (void)c;     Value n3_106355 = c[0]; 
return ({ const Value t261975 = ({ const Value t261973 = G.HORNS2_5183; ({ const Value t261974[] = {Value(function(w19023, "", 1, {n3_106355}, 2))}; invoke(t261973, NM(381), SITE(171652), t261974, uint32_t(1)); }); }); truthy(t261975) ? t261975 : null; });
}
// spare3 160479
Value w19032(const Call& c) { (void)c;     Value car3_106366 = c[0]; 
return Value((less(({ const Value t262011 = get(car3_106366, NM(2051), SITE(171676)); truthy(t262011) ? t262011 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t262010 = get(car3_106366, NM(2051), SITE(171675)); truthy(t262010) ? t262010 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// ok 160916
Value w19120(const Call& c) { (void)c;     Value s2_106476 = c[0]; 
return ({ const Value t262215 = get(s2_106476, NM(1431), SITE(171838)); ({ const Value t262216[] = {Value(function(w19121, "", 1, {s2_106476}, 2))}; invoke(t262215, NM(56), SITE(171839), t262216, uint32_t(1)); }); });
}
// function 161164
Value w19202(const Call& c) { (void)c;   const Value id_106582 = c.fn->held_()[0];  Value x_106586 = c[0]; 
return Value(({ Value t262525 = get(x_106586, NM(50), SITE(172085)); equal(t262525, Value(num(id_106582))); }));
}
// function 161184
Value w19205(const Call& c) { (void)c;   const Value c2_106589 = c.fn->held_()[0];  Value g_106592 = c[0]; 
return Value(({ Value t262553 = get(g_106592, NM(1072), SITE(172098)); !equal(t262553, get(c2_106589, NM(50), SITE(172099))); }));
}
// function 163004
Value w19372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106997 = c[0]; 
return ({ const Value t263957[] = {get(c2_106997, NM(141), SITE(173301))}; call(G.roadable_5146, undefined, t263957, uint32_t(1)); });
}
// function 163086
Value w19409(const Call& c) { (void)c;     Value x_107091 = c[0]; 
return element(x_107091, 1.0);
}
// one9 163152
Value f19455(Value v_107171, Value n3_107172, Value c2_107168, Value now4_107169, Value s2_107166) { Globals& G = *now_; 
return ({ const Value t264897[] = {n3_107172, listed({TX(1090), get(c2_107168, NM(50), SITE(174226)), v_107171}), made(SHAPE(2622), {({ const Value t264898[] = {get(c2_107168, NM(141), SITE(174227)), v_107171}; call(G.sprayPrice_5150, undefined, t264898, uint32_t(2)); }), v_107171, (equal(v_107171, now4_107169) ? TX(15667) : (truthy(({ const Value t264901 = get(c2_107168, NM(1995), SITE(174228)); truthy(t264901) ? t264901 : Value(({ Value t264900 = get(c2_107168, NM(581), SITE(174229)); less(t264900, ({ const Value t264899[] = {s2_107166}; call(G.stamp2_5173, undefined, t264899, uint32_t(1)); }), 1); })); })) ? TX(2883) : TX(2)))})}; call(G.ch_5316, undefined, t264897, uint32_t(3)); });
}
// function 163153
Value w19457(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  const Value t264902 = listOf(c[0]); Value k_107175 = element(t264902, 0.0); Value p_107176 = element(t264902, 1.0); 
return ({ Value t264903 = add(TX(4529), k_107175); f19455(t264903, get(p_107176, NM(146), SITE(174231)), c2_107168, now4_107169, s2_107166); });
}
// function 163181
Value w19487(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value n3_107225 = c[0]; Value k_107226 = c[1]; 
return ({ const Value t265130[] = {n3_107225, listed({TX(3046), k_107226}), made(SHAPE(761), {glue({element(G.LEVELLINE_5113, k_107226), TX(16356), Value(Jround((num(element(G.LEVELPAY_5109, k_107226)) * 100.0))), TX(15989)}), (equal(k_107226, get(s2_107216, NM(449), SITE(174480))) ? TX(16357) : TX(2))})}; call(G.ch_5316, undefined, t265130, uint32_t(3)); });
}
// function 163185
Value w19489(const Call& c) { (void)c;     Value x_107230 = c[0]; 
return glue({get(x_107230, NM(146), SITE(174490)), TX(2834), get(x_107230, NM(153), SITE(174491))});
}
// trap 163188
Value w19491(const Call& c) { Globals& G = *now_; (void)c;     Value i_107232 = c[0]; 
return element(get(element(G.T4_5075, i_107232), NM(1939), SITE(174493)), 2.0);
}
// function 164174
Value w19604(const Call& c) { (void)c;     Value c2_107487 = c[0]; 
return ({ const Value t265849 = c2_107487; ({ const Value t265850[] = {TX(3850), Value(function(w19605, "", 1, {c2_107487}, 2))}; invoke(t265849, NM(2286), SITE(175372), t265850, uint32_t(2)); }); });
}
// cover 164332
Value w19633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107562 = c[0]; Value V5_107563 = c[1]; const Value t266075 = c[2]; needObject(t266075); Value t266076 = get(t266075, NM(146), SITE(175637)); if (t266076.undef()) t266076 = Value(1.0); Value n3_107564 = t266076; Value paper2_107565 = get(t266075, NM(855), SITE(175638)); 
Value A3_107566 = ({ Value t266077 = G.ART_971; element(t266077, get(self, NM(141), SITE(175639))); }); Value G17_107567 = get(self, NM(266), SITE(175640)); Value P15_107568 = ({ const Value t266078[] = {get(self, NM(141), SITE(175641))}; call(G.panes2_973, undefined, t266078, uint32_t(1)); }); Value k_107569 = get(V5_107563, NM(164), SITE(175642)); Value tape2_107570 = (truthy(paper2_107565) ? TX(16430) : TX(16431)); Value p_107571 = ({ const Value t266079[] = {x_107562, k_107569}; construct(G.Pen2_1764, t266079, uint32_t(2)); });
(void)({ const Value t266080 = x_107562; invoke(t266080, NM(35), SITE(175643), nullptr, uint32_t(0)); });
(void)({ const Value t266081 = x_107562; ({ const Value t266082[] = {({ const Value t266083 = V5_107563; ({ const Value t266084[] = {get(get(self, NM(1183), SITE(175644)), NM(255), SITE(175645))}; invoke(t266083, NM(114), SITE(175646), t266084, uint32_t(1)); }); }), get(V5_107563, NM(8), SITE(175647))}; invoke(t266081, NM(201), SITE(175648), t266082, uint32_t(2)); }); });

(void)({ const Value t266085 = x_107562; ({ const Value t266086[] = {Value(1.0), Value((-1.0))}; invoke(t266085, NM(176), SITE(175649), t266086, uint32_t(2)); }); });
(void)({ const Value t266087 = x_107562; ({ const Value t266088[] = {k_107569, k_107569}; invoke(t266087, NM(176), SITE(175650), t266088, uint32_t(2)); }); });
if (truthy(P15_107568)) {
{
Value B13_107583 = get(P15_107568, NM(113), SITE(175651)); Value big3_107584 = ({ const Value t266089 = B13_107583; ({ const Value t266090[] = {Value(function(w19635, "", 3, {B13_107583}, 2)), Value(0.0)}; invoke(t266089, NM(470), SITE(175652), t266090, uint32_t(2)); }); });
(void)({ const Value t266091 = x_107562; invoke(t266091, NM(35), SITE(175653), nullptr, uint32_t(0)); });
(void)({ const Value t266092 = x_107562; ({ const Value t266093[] = {Value(0.01), Value(0.01)}; invoke(t266092, NM(176), SITE(175654), t266093, uint32_t(2)); }); });
(void)({ const Value t266094 = x_107562; ({ const Value t266095[] = {get(P15_107568, NM(274), SITE(175655))}; invoke(t266094, NM(317), SITE(175656), t266095, uint32_t(1)); }); });
(void)({ const Value t266096 = x_107562; ({ const Value t266097[] = {Value(100.0), Value(100.0)}; invoke(t266096, NM(176), SITE(175657), t266097, uint32_t(2)); }); });
(void)({ const Value t266098 = B13_107583; ({ const Value t266099[] = {Value(function(w19636, "", 2, {n3_107564, B13_107583, big3_107584, paper2_107565, p_107571}, 2))}; invoke(t266098, NM(21), SITE(175658), t266099, uint32_t(1)); }); });
(void)({ const Value t266100 = x_107562; invoke(t266100, NM(40), SITE(175659), nullptr, uint32_t(0)); });
if (less(n3_107564, Value(0.3), 1)) {
{
(void)({ const Value t266101 = x_107562; invoke(t266101, NM(35), SITE(175660), nullptr, uint32_t(0)); });
(void)({ const Value t266102 = x_107562; const Value t266104 = get(t266102, NM(30), SITE(175661)); const double t266105 = (num(t266104) * Jmin(1.0, ((num(n3_107564) * 1.4) - 0.4))); set(t266102, NM(30), Value(t266105), SITE(175662)); t266105; });
(void)({ const Value t266106 = x_107562; ({ const Value t266107[] = {Value(0.01), Value(0.01)}; invoke(t266106, NM(176), SITE(175663), t266107, uint32_t(2)); }); });
(void)({ const Value t266108 = tape2_107570; set(x_107562, NM(179), t266108, SITE(175664)); t266108; });
(void)({ const double t266109 = Jmax(3.0, (120.0 / num(k_107569))); set(x_107562, NM(183), Value(t266109), SITE(175665)); t266109; });
(void)({ const Value t266110 = x_107562; ({ const Value t266111[] = {get(P15_107568, NM(274), SITE(175666))}; invoke(t266110, NM(184), SITE(175667), t266111, uint32_t(1)); }); });
(void)({ const Value t266112 = x_107562; invoke(t266112, NM(40), SITE(175668), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t266113 = !truthy(P15_107568); t266113 ? Value(t266113) : get(G17_107567, NM(93), SITE(175669)); }))) {
{
double w_107595 = Jmin(0.3, (num(get(G17_107567, NM(59), SITE(175670))) * 0.16)); double a2_107596 = (num(get(G17_107567, NM(1996), SITE(175671))) - w_107595); double b_107597 = Jmax(0.24, num(get(G17_107567, NM(713), SITE(175672)))); double h4_107598 = Jmax(0.24, (num(get(G17_107567, NM(455), SITE(175673))) * 0.34));
if (less(n3_107564, Value(0.4), 1)) {
{
(void)({ const Value t266114 = p_107571; ({ const Value t266115[] = {listed({listed({Value(a2_107596), Value(b_107597)}), listed({Value((a2_107596 + (2.0 * w_107595))), Value((b_107597 + 0.02))}), listed({Value(((a2_107596 + (2.0 * w_107595)) - 0.03)), Value((b_107597 + h4_107598))}), listed({Value((a2_107596 + 0.02)), Value(((b_107597 + h4_107598) + 0.02))})}), (truthy(paper2_107565) ? TX(16432) : TX(16433)), TX(16434), Value(0.008)}; invoke(t266114, NM(254), SITE(175674), t266115, uint32_t(4)); }); });
(void)({ const Value t266116 = x_107562; invoke(t266116, NM(35), SITE(175675), nullptr, uint32_t(0)); });
(void)({ const Value t266117 = x_107562; invoke(t266117, NM(180), SITE(175676), nullptr, uint32_t(0)); });
(void)({ const Value t266118 = x_107562; ({ const Value t266119[] = {Value(a2_107596), Value(b_107597), Value((2.0 * w_107595)), Value(h4_107598)}; invoke(t266118, NM(245), SITE(175677), t266119, uint32_t(4)); }); });
(void)({ const Value t266120 = x_107562; invoke(t266120, NM(317), SITE(175678), nullptr, uint32_t(0)); });
if (truthy(paper2_107565)) {
{
(void)f19634(Value(a2_107596), Value(b_107597), Value((a2_107596 + (2.0 * w_107595))), Value((b_107597 + h4_107598)), null, Value(0.0), paper2_107565, p_107571);
(void)({ const Value t266121 = p_107571; ({ const Value t266122[] = {Value((a2_107596 + 0.02)), Value((b_107597 + (h4_107598 * 0.42))), Value(((2.0 * w_107595) - 0.04)), Value((h4_107598 * 0.44)), TX(16432), Value(0.0)}; invoke(t266121, NM(158), SITE(175679), t266122, uint32_t(6)); }); });
(void)({ const Value t266123 = p_107571; ({ const Value t266124[] = {TX(16435), Value((a2_107596 + w_107595)), Value((b_107597 + (h4_107598 * 0.66))), Value((w_107595 * 0.3)), TX(7244)}; invoke(t266123, NM(153), SITE(175680), t266124, uint32_t(5)); }); });
(void)({ const Value t266125 = p_107571; ({ const Value t266126[] = {TX(16436), Value((a2_107596 + w_107595)), Value((b_107597 + (h4_107598 * 0.46))), Value((w_107595 * 0.27)), TX(7244)}; invoke(t266125, NM(153), SITE(175681), t266126, uint32_t(5)); }); });
}
}
(void)({ const Value t266127 = x_107562; invoke(t266127, NM(40), SITE(175682), nullptr, uint32_t(0)); });
for (Walk t266128(listed({listed({Value(a2_107596), Value((b_107597 + h4_107598))}), listed({Value(((a2_107596 + (2.0 * w_107595)) - 0.03)), Value(((b_107597 + h4_107598) - 0.02))})})); t266128.next();) { Value q2_107599 = t266128.now();
(void)({ const Value t266129 = p_107571; ({ const Value t266130[] = {element(q2_107599, 0.0), element(q2_107599, 1.0), Value(function(w19638, "", 1, {tape2_107570}, 2)), Value(0.7)}; invoke(t266129, NM(458), SITE(175683), t266130, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t266131 = get(A3_107566, NM(588), SITE(175684)); ({ const Value t266132[] = {Value(function(w19639, "", 2, {n3_107564, p_107571, paper2_107565}, 2))}; invoke(t266131, NM(21), SITE(175685), t266132, uint32_t(1)); }); });
(void)({ const Value t266133 = x_107562; invoke(t266133, NM(40), SITE(175686), nullptr, uint32_t(0)); });
return undefined;
}
// function 164616
Value w19653(const Call& c) { (void)c;     Value c2_107661 = c[0]; 
return ({ const Value t266315 = get(c2_107661, NM(1530), SITE(175826)); ({ const Value t266316[] = {get(c2_107661, NM(7), SITE(175827))}; invoke(t266315, NM(2077), SITE(175828), t266316, uint32_t(1)); }); });
}
// function 164617
Value w19655(const Call& c) { (void)c;   const Value c2_107662 = c.fn->held_()[0];  Value p_107663 = c[0]; 
(void)({ const Value t266319 = p_107663; ({ const Value t266320[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_107662, NM(153), SITE(175830))), 2.4) < 1.8) ? TX(7283) : TX(7284)), Value(0.0)}; invoke(t266319, NM(143), SITE(175831), t266320, uint32_t(5)); }); });
double u_107664 = Jmod(num(get(c2_107662, NM(153), SITE(175832))), 21.0);
if ((u_107664 < 5.0)) {
{
(void)({ const Value t266321 = p_107663; ({ const Value t266322[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16453), Value(0.0)}; invoke(t266321, NM(158), SITE(175833), t266322, uint32_t(6)); }); });
}
}
if ((u_107664 < 9.0)) {
{ double n3_107665 = 0.0;
for (; (n3_107665 < 3.0); (n3_107665 = (n3_107665 + 1.0))) {
{
Value f3_107666 = ({ Value t266324 = get(c2_107662, NM(153), SITE(175834)); f61(t266324, 0.4, n3_107665, Value(3.0), undefined); });
(void)({ const Value t266325 = p_107663; ({ const Value t266326[] = {Value((0.14 + (0.02 * std::sin(({ double t266327 = (num(get(c2_107662, NM(153), SITE(175835))) * 2.0); (t266327 + n3_107665); }))))), Value((0.16 + (num(f3_107666) * 0.32))), Value((0.03 + (num(f3_107666) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_107666))))}; invoke(t266325, NM(240), SITE(175836), t266326, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// HALF 164805
Value w19700(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_5412);
}
// extras 164816
Value w19711(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7447;
}
// function 164884
Value w19740(const Call& c) { (void)c;     Value p2_107782 = c[0]; 
(void)({ const Value t266528 = p2_107782; ({ const Value t266529[] = {TX(16461), TX(16462)}; invoke(t266528, NM(248), SITE(176044), t266529, uint32_t(2)); }); });
{ double n3_107783 = 0.0;
for (; (n3_107783 < 7.0); (n3_107783 = (n3_107783 + 1.0))) {
(void)({ const Value t266531 = p2_107782; ({ const Value t266532[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_107783 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_107783 * 0.034)))})}), TX(16463), Value(0.008)}; invoke(t266531, NM(204), SITE(176045), t266532, uint32_t(3)); }); });
} }
return undefined;
}
// function 164980
Value w19745(const Call& c) { (void)c;   Box* s2_107792 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_107792->v = Value(Jmod((num(s2_107792->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// burrow 165416
Value w19768(const Call& c) { (void)c;     Value p_107873 = c[0]; Value V5_107874 = c[1]; Value P15_107875 = c[2]; Value s2_107876 = c[3]; 
return ({ const Value t266821 = p_107873; ({ const Value t266822[] = {({ const Value t266823 = V5_107874; ({ const Value t266824[] = {get(P15_107875, NM(2276), SITE(176195))}; invoke(t266823, NM(114), SITE(176196), t266824, uint32_t(1)); }); }), ({ Value t266825 = get(V5_107874, NM(8), SITE(176197)); add(t266825, Value((0.47 * num(get(V5_107874, NM(164), SITE(176198)))))); }), Value(function(w19769, "", 1, {}, 2))}; invoke(t266821, NM(54), SITE(176199), t266822, uint32_t(3)); }); });
}
// css10 165505
Value w19784(const Call& c) { (void)c;     Value c2_107923 = c[0]; Value t266970 = c[1]; if (t266970.undef()) t266970 = Value(1.0); Value a2_107924 = t266970; 
return glue({TX(94), element(c2_107923, 0.0), TX(1), element(c2_107923, 1.0), TX(1), element(c2_107923, 2.0), TX(1), a2_107924, TX(22)});
}
// function 165590
Value w19795(const Call& c) { (void)c;   const Value o_107952 = c.fn->held_()[0];  Value p2_107955 = c[0]; 
(void)({ const Value t267056 = p2_107955; ({ const Value t267057[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6259), Value(0.014)}; invoke(t267056, NM(204), SITE(176352), t267057, uint32_t(3)); }); });
(void)({ const Value t267058 = p2_107955; ({ const Value t267059[] = {TX(16558), TX(16559)}; invoke(t267058, NM(248), SITE(176353), t267059, uint32_t(2)); }); });
(void)({ const Value t267060 = p2_107955; ({ const Value t267061[] = {TX(16560), (less(o_107952, Value(0.1), 1) ? TX(16561) : TX(16416))}; invoke(t267060, NM(248), SITE(176354), t267061, uint32_t(2)); }); });
if (less(o_107952, Value(0.1), 1)) {
{
(void)({ const Value t267062 = p2_107955; ({ const Value t267063[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_107952))), Value(0.5)}; invoke(t267062, NM(240), SITE(176355), t267063, uint32_t(6)); }); });
(void)({ const Value t267064 = p2_107955; ({ const Value t267065[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_107952))), Value(1.4)}; invoke(t267064, NM(240), SITE(176356), t267065, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165637
Value w19813(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107986 = c.fn->held_()[0];  Value p_107987 = c[0]; 
Value d_107988 = ({ const Value t267120 = get(get(c2_107986, NM(78), SITE(176424)), NM(2299), SITE(176425)); truthy(t267120) ? t267120 : construct(global(NM(541), SITE(176426)), nullptr, uint32_t(0)); }); Value lit7_107989 = ({ const Value t267125 = ({ const Value t267124 = ({ const Value t267122 = get(get(c2_107986, NM(78), SITE(176427)), NM(4057), SITE(176428)); truthy(t267122) ? t267122 : Value(less(({ const Value t267121 = d_107988; invoke(t267121, NM(1303), SITE(176429), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t267124) ? t267124 : Value(less(({ const Value t267123 = d_107988; invoke(t267123, NM(1303), SITE(176430), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t267125) ? t267125 : Value((Jmod(num(get(c2_107986, NM(153), SITE(176431))), 40.0) < 26.0)); });
if (truthy(lit7_107989)) {
(void)({ const Value t267126 = p_107987; ({ const Value t267127[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t267126, NM(240), SITE(176432), t267127, uint32_t(6)); }); });
}
(void)({ const Value t267128 = p_107987; ({ const Value t267129[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2520), Value(0.0)}; invoke(t267128, NM(158), SITE(176433), t267129, uint32_t(6)); }); });
if (truthy(lit7_107989)) {
(void)({ const Value t267130 = p_107987; ({ const Value t267131[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_107986, NM(153), SITE(176434))) * 14.0))))), TX(16566), Value(0.0)}; invoke(t267130, NM(247), SITE(176435), t267131, uint32_t(6)); }); });
}
(void)({ const Value t267132 = p_107987; ({ const Value t267133[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_5417}; invoke(t267132, NM(143), SITE(176436), t267133, uint32_t(4)); }); });
(void)({ const Value t267134 = p_107987; ({ const Value t267135[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4330), Value(0.0)}; invoke(t267134, NM(143), SITE(176437), t267135, uint32_t(5)); }); });
double h4_107990 = ({ double t267138 = Jmod(num(({ const Value t267136 = d_107988; invoke(t267136, NM(1303), SITE(176438), nullptr, uint32_t(0)); })), 12.0); (t267138 + (num(({ const Value t267137 = d_107988; invoke(t267137, NM(1304), SITE(176439), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_107991 = (num(({ const Value t267139 = d_107988; invoke(t267139, NM(1304), SITE(176440), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t267140 = p_107987; ({ const Value t267141[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_107990 / 12.0) * num(G.TAU71_5400))) * 0.018))), Value((0.2 + (std::cos(((h4_107990 / 12.0) * num(G.TAU71_5400))) * 0.018)))})}), G.INK11_5404, Value(0.006)}; invoke(t267140, NM(204), SITE(176441), t267141, uint32_t(3)); }); });
(void)({ const Value t267142 = p_107987; ({ const Value t267143[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_107991 * num(G.TAU71_5400))) * 0.029))), Value((0.2 + (std::cos((m3_107991 * num(G.TAU71_5400))) * 0.029)))})}), G.INK11_5404, Value(0.004)}; invoke(t267142, NM(204), SITE(176442), t267143, uint32_t(3)); }); });
if (truthy(get(get(c2_107986, NM(78), SITE(176443)), NM(4058), SITE(176444)))) {
return undefined;
}
if (truthy(lit7_107989)) {
(void)({ const Value t267144 = p_107987; ({ const Value t267145[] = {Value(0.04), Value(0.0), Value(function(w19814, "", 1, {c2_107986}, 2))}; invoke(t267144, NM(458), SITE(176445), t267145, uint32_t(3)); }); });
} else {
{
(void)({ const Value t267146 = p_107987; ({ const Value t267147[] = {TX(16567), TX(7273), Value(0.0)}; invoke(t267146, NM(248), SITE(176446), t267147, uint32_t(3)); }); });
(void)({ const Value t267148 = p_107987; ({ const Value t267149[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16568), Value(0.0)}; invoke(t267148, NM(158), SITE(176447), t267149, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165940
Value w19867(const Call& c) { (void)c;   const double x_108141 = num(c.fn->held_()[0]);  Value p_108145 = c[0]; 
return ({ const Value t267480 = p_108145; ({ const Value t267481[] = {listed({listed({Value((x_108141 + 0.18)), Value(1.86)}), listed({Value((x_108141 + 0.34)), Value(3.35)})}), TX(4115), Value(0.026)}; invoke(t267480, NM(285), SITE(176702), t267481, uint32_t(3)); }); });
}
// LOW 166028
Value w19902(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5500);
}
// function 167218
Value w20032(const Call& c) { (void)c;   const Value t_108457 = c.fn->held_()[0];  Value p_108461 = c[0]; 
double f3_108462 = (0.5 + (0.5 * std::sin((num(t_108457) * 40.0))));
(void)({ const Value t268424 = p_108461; ({ const Value t268425[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_108462) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16724), Value(0.0)}; invoke(t268424, NM(254), SITE(177381), t268425, uint32_t(3)); }); });
(void)({ const Value t268426 = p_108461; ({ const Value t268427[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_108462) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16724), Value(0.0)}; invoke(t268426, NM(254), SITE(177382), t268427, uint32_t(3)); }); });
return undefined;
}
// function 167391
Value w20061(const Call& c) { (void)c;     Value q2_108520 = c[0]; 
return Value((equal(element(q2_108520, 2.0), TX(2822)) || equal(element(q2_108520, 2.0), TX(4154))));
}
// function 167490
Value w20090(const Call& c) { (void)c;     Value p2_108596 = c[0]; 
(void)({ const Value t268810 = p2_108596; ({ const Value t268811[] = {({ const Value t268812 = global(NM(175), SITE(177699)); ({ const Value t268813[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w20091, "", 2, {}, 2))}; invoke(t268812, NM(131), SITE(177700), t268813, uint32_t(2)); }); }), TX(1747)}; invoke(t268810, NM(254), SITE(177701), t268811, uint32_t(2)); }); });
(void)({ const Value t268814 = p2_108596; ({ const Value t268815[] = {Value(0.0), Value(0.0), Value(0.011), TX(535), Value(0.0)}; invoke(t268814, NM(143), SITE(177702), t268815, uint32_t(5)); }); });
return undefined;
}
// extras 167563
Value w20123(const Call& c) { (void)c;      
return undefined;
}
// function 167728
Value w20132(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108695 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_108696 = c[0]; 
(void)({ const Value t269118 = p3_108696; ({ const Value t269119[] = {TX(16782), TX(1796), Value(0.0)}; invoke(t269118, NM(248), SITE(177874), t269119, uint32_t(3)); }); });
(void)({ const Value t269120 = p3_108696; ({ const Value t269121[] = {TX(16783), ({ Value t269122 = listed({TX(4209), TX(464), TX(4220), TX(1717), TX(1824), TX(4210), TX(3922)}); element(t269122, n3_108695->v); }), G.INK14_5542, Value(0.006)}; invoke(t269120, NM(248), SITE(177875), t269121, uint32_t(4)); }); });
(void)({ const Value t269123 = p3_108696; ({ const Value t269124[] = {TX(16784), (equal(n3_108695->v, Value(4.0)) ? TX(16785) : TX(1810)), Value(0.0)}; invoke(t269123, NM(248), SITE(177876), t269124, uint32_t(3)); }); });
(void)({ const Value t269125 = p3_108696; ({ const Value t269126[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4570), Value(0.008)}; invoke(t269125, NM(204), SITE(177877), t269126, uint32_t(3)); }); });
if (equal(n3_108695->v, Value(4.0))) {
(void)({ const Value t269127 = p3_108696; ({ const Value t269128[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(668), Value(0.004)}; invoke(t269127, NM(204), SITE(177878), t269128, uint32_t(3)); }); });
}
return undefined;
}
// function 168072
Value w20186(const Call& c) { (void)c;     Value m3_108873 = c[0]; 
return listed({Value((num(element(m3_108873, 1.0)) / 100.0)), Value((num(element(m3_108873, 2.0)) / 100.0))});
}
// arch3 169016
Value w20260(const Call& c) { Globals& G = *now_; (void)c;     Value G17_109056 = c[0]; 
Value d_109057 = ({ const Value t269948[] = {G17_109056}; call(G.side6_5608, undefined, t269948, uint32_t(1)); }); double post2_109058 = (truthy(get(G17_109056, NM(727), SITE(178377))) ? ({ double t269949 = (num(get(G17_109056, NM(1996), SITE(178373))) - 1.32); Jmin(t269949, (num(get(G17_109056, NM(665), SITE(178374))) - 0.14)); }) : ({ Value t269950 = add(get(G17_109056, NM(1996), SITE(178375)), Value(1.32)); Jmax(num(t269950), num(add(get(G17_109056, NM(716), SITE(178376)), Value(0.14)))); })); double out10_109059 = std::fabs((post2_109058 - num(get(G17_109056, NM(1996), SITE(178378)))));
return made(SHAPE(2698), {d_109057, Value(post2_109058), Value(out10_109059)});
}
// function 169602
Value w20291(const Call& c) { (void)c;   const Value t_109125 = c.fn->held_()[0]; const Value a2_109119 = c.fn->held_()[1]; const Value x_109127 = c.fn->held_()[2]; const bool run9_109128 = truthy(c.fn->held_()[3]);  Value p_109129 = c[0]; 
if (less(t_109125, Value(6.9), 0)) {
(void)({ const Value t270021 = p_109129; ({ const Value t270022[] = {add(a2_109119, Value(0.09)), Value(0.0), Value(function(w20292, "", 1, {}, 2))}; invoke(t270021, NM(458), SITE(178421), t270022, uint32_t(3)); }); });
}
if (less(t_109125, Value(12.0), 0)) {
(void)({ const Value t270023 = p_109129; ({ const Value t270024[] = {x_109127, Value(0.0), Value(function(w20293, "", 1, {t_109125, Value(run9_109128)}, 2)), Value(0.0), Value((less(t_109125, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t270023, NM(458), SITE(178422), t270024, uint32_t(6)); }); });
}
return undefined;
}
// function 169948
Value w20400(const Call& c) { (void)c;      
return Value(1.0);
}
// due2 170989
Value w20541(const Call& c) { (void)c;      
return Value(0.0);
}
// function 171273
Value w20585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109977 = c[0]; 
(void)({ const Value t272754[] = {p2_109977, TX(14288)}; call(G.brick_1825, undefined, t272754, uint32_t(2)); });
(void)({ const Value t272755 = p2_109977; ({ const Value t272756[] = {Value(0.04), Value(0.065), Value(function(w20586, "", 1, {}, 2))}; invoke(t272755, NM(458), SITE(180993), t272756, uint32_t(3)); }); });
double f3_109978 = Jmod(num(t_109970), 6.0);
if ((f3_109978 < 0.5)) {
{
(void)({ const Value t272757 = p2_109977; ({ const Value t272758[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16967), Value(0.008)}; invoke(t272757, NM(204), SITE(180994), t272758, uint32_t(3)); }); });
(void)({ const Value t272759 = p2_109977; ({ const Value t272760[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16967), Value(0.008)}; invoke(t272759, NM(204), SITE(180995), t272760, uint32_t(3)); }); });
}
}
return undefined;
}
// function 171402
Value w20620(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_110028 = c.fn->held_()[0];  Value r_110029 = c[0]; 
return glue({TX(16983), r_110029, TX(14038), Value(equal(r_110029, now4_110028)), TX(14057), (truthy(({ const Value t272954 = get(self, NM(1119), SITE(181163)); !truthy(t272954) ? t272954 : Value(!equal(r_110029, get(self, NM(1119), SITE(181164)))); })) ? TX(14058) : TX(2)), TX(16984), element(G.ROOM12_5672, r_110029), TX(4865), element(G.SHORT6_5673, r_110029), TX(4908)});
}
// engine 171458
Value w20637(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_110059 = c.fn->held_()[0]; const Value c2_110065 = c.fn->held_()[1];  Value on13_110081 = c[0]; 
return ({ Value t273091; t273091 = ({ const Value t273092 = get(self, NM(3636), SITE(181285)); const Value t273093 = get(t273092, NM(2047), SITE(181286)); if (t273093.none()) goto L273090; ({ const Value t273094[] = {(truthy(on13_110081) ? f5471(next3_110059, c2_110065) : null)}; call(t273093, t273092, t273094, uint32_t(1)); }); }); L273090: t273091; });
}
// back 171608
Value w20655(const Call& c) { Globals& G = *now_; (void)c;     Value p_110133 = c[0]; Value P15_110134 = c[1]; Value t_110135 = c[2]; 
(void)({ const Value t273212[] = {p_110133, Value((num(get(P15_110134, NM(160), SITE(181415))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4631), TX(4632)}), Value(0.03)}; call(G.card2_5693, undefined, t273212, uint32_t(6)); });
(void)({ const Value t273213[] = {p_110133, Value((num(get(P15_110134, NM(160), SITE(181416))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4631), TX(4632)}), Value((-0.02))}; call(G.card2_5693, undefined, t273213, uint32_t(6)); });
return undefined;
}
// haggle 171804
Value w20690(const Call& c) { Globals& G = *now_; (void)c;     Value d_110215 = c[0]; 
return made(SHAPE(2692), {({ Value t273339 = made(SHAPE(1049), {TX(17023), TX(17024), TX(17025), TX(17026)}); element(t273339, get(d_110215, NM(76), SITE(181511))); }), listed({({ const Value t273340[] = {d_110215, Value(function(w20691, "", 1, {d_110215}, 2)), Value(15.6)}; call(G.scene2_5700, undefined, t273340, uint32_t(3)); })})});
}
// function 171805
Value w20693(const Call& c) { (void)c;   const Value d_110217 = c.fn->held_()[0];  Value c2_110218 = c[0]; 
return f6260(c2_110218, d_110217);
}
// wheel6 172784
Value f20838(Value a2_110748, Value two8_110749, Value p_110742, Value roll4_110745) { Globals& G = *now_; 
(void)({ const Value t274645 = p_110742; ({ const Value t274646[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182317)), get(G.TRUCK2_5787, NM(158), SITE(182318)), TX(17207)}; invoke(t274645, NM(143), SITE(182319), t274646, uint32_t(4)); }); });
(void)({ const Value t274647 = p_110742; ({ const Value t274648[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182320)), Value(0.26), TX(17208)}; invoke(t274647, NM(143), SITE(182321), t274648, uint32_t(4)); }); });
(void)({ const Value t274649 = p_110742; ({ const Value t274650[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182322)), Value((truthy(two8_110749) ? 0.17 : 0.21)), (truthy(two8_110749) ? TX(5620) : TX(4544))}; invoke(t274649, NM(143), SITE(182323), t274650, uint32_t(4)); }); });
(void)({ const Value t274651 = p_110742; ({ const Value t274652[] = {a2_110748, get(G.TRUCK2_5787, NM(158), SITE(182324)), Value(0.06), TX(1723)}; invoke(t274651, NM(143), SITE(182325), t274652, uint32_t(4)); }); });
{ double i_110750 = 0.0;
for (; (i_110750 < 6.0); (i_110750 = (i_110750 + 1.0))) {
{
double e_110751 = (({ double t274654 = (i_110750 / 6.0); (t274654 * num(G.TAU81_5738)); }) - num(roll4_110745));
(void)({ const Value t274655 = p_110742; ({ const Value t274656[] = {add(a2_110748, Value((std::cos(e_110751) * 0.215))), add(get(G.TRUCK2_5787, NM(158), SITE(182326)), Value((std::sin(e_110751) * 0.215))), Value(0.018), TX(17095), Value(0.0)}; invoke(t274655, NM(143), SITE(182327), t274656, uint32_t(5)); }); });
}
} }
return undefined;
}
// wall 174110
Value w21000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111424 = c[0]; Value b_111425 = c[1]; Value d_111426 = c[2]; 
Value k_111427 = get(self, NM(164), SITE(183840));
(void)({ const Value t276450 = TX(17262); set(x_111424, NM(27), t276450, SITE(183841)); t276450; });
(void)({ const Value t276451 = x_111424; ({ const Value t276452[] = {Value(0.0), Value(0.0), get(b_111425, NM(29), SITE(183842)), get(b_111425, NM(42), SITE(183843))}; invoke(t276451, NM(46), SITE(183844), t276452, uint32_t(4)); }); });
{ double a2_111428 = 0.0;
for (; (a2_111428 < 1.0); (void)(a2_111428 = (a2_111428 + 0.06))) {
{
(void)({ const Value t276454 = TX(17374); set(x_111424, NM(27), t276454, SITE(183845)); t276454; });
(void)({ const Value t276455 = x_111424; ({ const Value t276456[] = {Value((a2_111428 * num(k_111427))), Value(0.0), Value((0.028 * num(k_111427))), get(b_111425, NM(42), SITE(183846))}; invoke(t276455, NM(46), SITE(183847), t276456, uint32_t(4)); }); });
}
} }
{ double i_111429 = 0.0;
for (; (i_111429 < 260.0); (i_111429 = (i_111429 + 1.0))) {
{
(void)({ const Value t276458 = (truthy(Jmod(i_111429, 2.0)) ? TX(17375) : TX(17376)); set(x_111424, NM(27), t276458, SITE(183848)); t276458; });
(void)({ const Value t276459 = x_111424; ({ const Value t276460[] = {Value(({ Value t276462 = ({ const Value t276461[] = {Value(1.0), Value(i_111429)}; call(G.hash_260, undefined, t276461, uint32_t(2)); }); (num(t276462) * num(get(b_111425, NM(29), SITE(183849)))); })), Value(({ Value t276464 = ({ const Value t276463[] = {Value(2.0), Value(i_111429)}; call(G.hash_260, undefined, t276463, uint32_t(2)); }); (num(t276464) * num(get(b_111425, NM(42), SITE(183850)))); })), Value(((2.0 + (4.0 * num(({ const Value t276465[] = {Value(3.0), Value(i_111429)}; call(G.hash_260, undefined, t276465, uint32_t(2)); })))) * num(d_111426))), Value((1.1 * num(d_111426)))}; invoke(t276459, NM(46), SITE(183851), t276460, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 174334
Value w21036(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111555 = num(c.fn->held_()[0]); const double H6_111556 = num(c.fn->held_()[1]); const double r_111557 = num(c.fn->held_()[2]); const Value q2_111547 = c.fn->held_()[3]; const Value tip2_111554 = c.fn->held_()[4]; const Value arm3_111548 = c.fn->held_()[5];  Value p4_111562 = c[0]; 
return ({ const Value t276844 = p4_111562; ({ const Value t276845[] = {Value((-W9_111555)), Value(0.0), Value(function(w21037, "", 1, {Value(H6_111556), Value(W9_111555), Value(r_111557), q2_111547, tip2_111554, arm3_111548, self}, 2))}; invoke(t276844, NM(458), SITE(184117), t276845, uint32_t(3)); }); });
}
// at15 174546
Value f21057(Value c2_111641, Value f3_111642, double g_111633, double w_111631, double h4_111632) { Globals& G = *now_; 
return ({ const Value t277119 = ({ const Value t277116[] = {({ const Value t277117 = c2_111641; ({ const Value t277118[] = {TX(20)}; invoke(t277117, NM(43), SITE(184299), t277118, uint32_t(1)); }); }), Value(g_111633)}; construct(G.Pen7_5844, t277116, uint32_t(2)); }); ({ const Value t277120[] = {Value((w_111631 / 2.0)), Value((h4_111632 - (G.DOWN3_5853 * g_111633))), f3_111642}; invoke(t277119, NM(54), SITE(184300), t277120, uint32_t(3)); }); });
}
// draw 174695
Value w21077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(184434)))) {
(void)({ const Value t277337 = self; invoke(t277337, NM(4131), SITE(184435), nullptr, uint32_t(0)); });
}
const Value t277338 = self; needObject(t277338); Value x_111767 = get(t277338, NM(7), SITE(184436)); Value k_111768 = get(t277338, NM(164), SITE(184437)); Value P15_111769 = get(t277338, NM(794), SITE(184438)); Value t_111770 = get(t277338, NM(153), SITE(184439)); Value p_111771 = ({ const Value t277339[] = {x_111767, k_111768}; construct(G.Pen7_5844, t277339, uint32_t(2)); }); Value live3_111772 = get(self, NM(1067), SITE(184440)); Value arm3_111773 = (truthy(live3_111772) ? ({ const Value t277340 = self; invoke(t277340, NM(682), SITE(184441), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t277341 = true; set(p_111771, NM(980), Value(t277341), SITE(184442)); t277341; });
(void)({ const Value t277342 = x_111767; ({ const Value t277343[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t277342, NM(568), SITE(184443), t277343, uint32_t(6)); }); });
(void)({ const Value t277344 = TX(110); set(x_111767, NM(238), t277344, SITE(184444)); t277344; });
(void)({ const Value t277345 = self; ({ const Value t277346[] = {x_111767}; invoke(t277345, NM(1317), SITE(184445), t277346, uint32_t(1)); }); });
(void)({ const Value t277347 = x_111767; ({ const Value t277348[] = {get(self, NM(119), SITE(184446)), Value(0.0), Value(0.0)}; invoke(t277347, NM(47), SITE(184447), t277348, uint32_t(3)); }); });
(void)({ const Value t277349 = p_111771; ({ const Value t277350[] = {Value(0.0), get(self, NM(257), SITE(184448)), Value(function(w21078, "", 1, {P15_111769, live3_111772, t_111770, arm3_111773, self}, 2))}; invoke(t277349, NM(54), SITE(184449), t277350, uint32_t(3)); }); });
(void)({ const Value t277351 = TX(1948); set(x_111767, NM(238), t277351, SITE(184450)); t277351; });
(void)({ const Value t277352 = x_111767; ({ const Value t277353[] = {get(self, NM(242), SITE(184451)), Value(0.0), Value(0.0)}; invoke(t277352, NM(47), SITE(184452), t277353, uint32_t(3)); }); });
(void)({ const Value t277354 = TX(110); set(x_111767, NM(238), t277354, SITE(184453)); t277354; });
return undefined;
}
// tip 175148
Value w21136(const Call& c) { (void)c;     Value q2_112030 = c[0]; 
return made(SHAPE(2814), {TX(984), Value(9.6), Value(8.0), listed({TX(3387), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4475), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4475), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4475), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4660), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w21137, "live", 2, {q2_112030}, 2))});
}
// function 175360
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112131 = c[0]; 
(void)({ const Value t278181 = p2_112131; ({ const Value t278182[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17569), G.INK21_5868, Value(0.003)}; invoke(t278181, NM(247), SITE(184804), t278182, uint32_t(7)); }); });
(void)({ const Value t278183 = p2_112131; ({ const Value t278184[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17587), Value(0.0)}; invoke(t278183, NM(247), SITE(184805), t278184, uint32_t(6)); }); });
for (Walk t278185(listed({listed({Value((-0.03)), Value(0.01), TX(4349)}), listed({Value(0.02), Value((-0.012)), TX(17588)}), listed({Value(0.035), Value(0.02), TX(17589)})})); t278185.next();) { const Value t278186 = listOf(t278185.now()); Value a2_112132 = element(t278186, 0.0); Value b_112133 = element(t278186, 1.0); Value c2_112134 = element(t278186, 2.0);
(void)({ const Value t278187 = p2_112131; ({ const Value t278188[] = {a2_112132, b_112133, Value(0.017), c2_112134, G.INK21_5868, Value(0.002)}; invoke(t278187, NM(143), SITE(184806), t278188, uint32_t(6)); }); });
}
return undefined;
}
// pick5 176091
Value w21297(const Call& c) { (void)c;     Value d_112435 = c[0]; 
return (equal(get(d_112435, NM(164), SITE(185170)), TX(2835)) ? add(TX(2835), ({ const Value t279148 = get(d_112435, NM(111), SITE(185168)); truthy(t279148) ? t279148 : TX(238); })) : get(d_112435, NM(164), SITE(185169)));
}
// over 176753
Value w21378(const Call& c) { (void)c;     Value p_112762 = c[0]; 
return ({ const Value t279806 = p_112762; ({ const Value t279807[] = {Value(6.8), Value(0.3), Value(0.7), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.45)}; invoke(t279806, NM(240), SITE(185573), t279807, uint32_t(5)); }); });
}
// tower 177059
Value w21434(const Call& c) { (void)c;      
return made(SHAPE(2867), {Value(5.8), Value(0.5), listed({Value(226.0), Value(218.0), Value(206.0)}), listed({listed({Value(0.6), TX(4660), Value((-15.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(4793), Value((-13.0)), Value(0.8), Value(0.7)})}), Value(function(w21435, "back", 3, {}, 2)), Value(function(w21436, "live", 3, {}, 2)), Value(function(w21437, "over", 1, {}, 2))});
}
// back 177123
Value w21446(const Call& c) { Globals& G = *now_; (void)c;     Value p_112911 = c[0]; Value w_112912 = c[1]; Value h4_112913 = c[2]; 
(void)({ const Value t280322[] = {p_112911, w_112912, h4_112913, made(SHAPE(2872), {listed({TX(17930), TX(17931)}), Value(1.0), Value(0.8), Value(0.26)})}; call(G.strip3_5960, undefined, t280322, uint32_t(4)); });
(void)({ const Value t280323[] = {p_112911, Value((-0.1)), Value(5.4), Value(0.0), made(SHAPE(1081), {Value(1.0)})}; call(G.rail2_5936, undefined, t280323, uint32_t(5)); });
(void)({ const Value t280324[] = {p_112911, w_112912, Value(0.02), TX(17932), TX(17933), Value(90.0)}; call(G.grass2_5931, undefined, t280324, uint32_t(6)); });
return undefined;
}
// clockhand 177810
Value w21554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113204 = c[0]; 
return ({ const Value t281192[] = {Value(0.86), Value(0.0), Value(function(w21555, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_113204, NM(1063), SITE(186181)), TX(9)) ? listed({listed({Value(1.0), TX(4471), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4475), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4475), Value((-8.0)), Value(0.5)})})), Value(function(w21556, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281192, uint32_t(4)); });
}
// function 177996
Value w21597(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113345 = c[0]; 
(void)({ const Value t281534 = p3_113345; ({ const Value t281535[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(17391), G.INK22_5923, Value(0.003)}; invoke(t281534, NM(247), SITE(186337), t281535, uint32_t(7)); }); });
(void)({ const Value t281536 = p3_113345; ({ const Value t281537[] = {TX(18141), TX(17391), G.INK22_5923, Value(0.003)}; invoke(t281536, NM(248), SITE(186338), t281537, uint32_t(4)); }); });
(void)({ const Value t281538 = p3_113345; ({ const Value t281539[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3792), Value(0.0)}; invoke(t281538, NM(158), SITE(186339), t281539, uint32_t(6)); }); });
return undefined;
}
// function 179049
Value w21795(const Call& c) { (void)c;     Value r_113896 = c[0]; 
return (truthy(get(r_113896, NM(1251), SITE(187455))) ? ({ const Value t283113 = r_113896; invoke(t283113, NM(1252), SITE(187454), nullptr, uint32_t(0)); }) : null);
}
// done 179356
Value w21840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_113963 = c[0]; 
if (truthy(get(get(self, NM(78), SITE(187886)), NM(2113), SITE(187887)))) {
(void)eraseName(get(get(self, NM(78), SITE(187888)), NM(2113), SITE(187889)), NM(1019));
}
Value was_113964 = get(self, NM(78), SITE(187890));
(void)({ const Value t283510 = f5481(get(self, NM(78), SITE(187891)), r_113963); set(self, NM(78), t283510, SITE(187892)); t283510; });
(void)({ const Value t283511 = self; ({ const Value t283512[] = {was_113964}; invoke(t283511, NM(2190), SITE(187893), t283512, uint32_t(1)); }); });
if (truthy(({ const Value t283518 = ({ const Value t283513 = listed({TX(3413), TX(3414)}); ({ const Value t283514[] = {({ Value t283516; t283516 = ({ const Value t283517 = get(get(self, NM(78), SITE(187894)), NM(2113), SITE(187895)); if (t283517.none()) goto L283515; get(t283517, NM(1820), SITE(187896)); }); L283515: t283516; })}; invoke(t283513, NM(306), SITE(187897), t283514, uint32_t(1)); }); }); !truthy(t283518) ? t283518 : Value(!truthy(get(get(get(self, NM(78), SITE(187898)), NM(2113), SITE(187899)), NM(2212), SITE(187900)))); }))) {
(void)({ const Value t283520 = ({ const Value t283519[] = {get(self, NM(78), SITE(187901)), TX(3406)}; call(G.act2_7381, undefined, t283519, uint32_t(2)); }); set(self, NM(78), t283520, SITE(187902)); t283520; });
}
(void)({ const Value t283521 = self; ({ const Value t283522[] = {TX(3097), was_113964, get(self, NM(78), SITE(187903))}; invoke(t283521, NM(709), SITE(187904), t283522, uint32_t(3)); }); });
(void)({ const Value t283523 = self; invoke(t283523, NM(35), SITE(187905), nullptr, uint32_t(0)); });
return ({ Value t283525; t283525 = ({ const Value t283528 = ({ const Value t283527 = ({ const Value t283526 = get(get(self, NM(78), SITE(187906)), NM(2113), SITE(187907)); truthy(t283526) ? t283526 : get(get(self, NM(78), SITE(187908)), NM(2072), SITE(187909)); }); if (t283527.none()) goto L283524; get(t283527, NM(2060), SITE(187910)); }); if (t283528.none()) goto L283524; get(t283528, NM(39), SITE(187911)); }); L283524: t283525; });
}
// words 179458
Value w21861(const Call& c) { (void)c;     Value k_114016 = c[0]; 
return ({ Value t283735 = ({ const Value t283732 = element(k_114016, 0.0); invoke(t283732, NM(1601), SITE(188174), nullptr, uint32_t(0)); }); add(t283735, ({ const Value t283733 = k_114016; ({ const Value t283734[] = {Value(1.0)}; invoke(t283733, NM(232), SITE(188175), t283734, uint32_t(1)); }); })); });
}
// reveal 179484
Value w21869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114029 = c[0]; 
Value b_114030 = ({ const Value t283782 = ({ Arr* t283779 = array(1); spread(t283779, ({ const Value t283780 = get(self, NM(350), SITE(188225)); ({ const Value t283781[] = {TX(18395)}; invoke(t283780, NM(2441), SITE(188226), t283781, uint32_t(1)); }); })); Value{t283779}; }); ({ const Value t283783[] = {Value(function(w21870, "", 1, {id_114029}, 2))}; invoke(t283782, NM(381), SITE(188227), t283783, uint32_t(1)); }); }); Value p_114031 = ({ const Value t283784 = get(self, NM(350), SITE(188228)); ({ const Value t283785[] = {TX(18342)}; invoke(t283784, NM(2437), SITE(188229), t283785, uint32_t(1)); }); });
if ((!truthy(b_114030) || !truthy(p_114031))) {
return undefined;
}
Value a2_114032 = ({ const Value t283786 = b_114030; invoke(t283786, NM(11), SITE(188230), nullptr, uint32_t(0)); }); Value e_114033 = ({ const Value t283788 = ({ const Value t283787 = get(b_114030, NM(4162), SITE(188231)); truthy(t283787) ? t283787 : b_114030; }); invoke(t283788, NM(11), SITE(188232), nullptr, uint32_t(0)); }); Value q2_114034 = ({ const Value t283789 = p_114031; invoke(t283789, NM(11), SITE(188233), nullptr, uint32_t(0)); }); double by3_114035 = ({ double t283792 = (({ Value t283790 = get(e_114033, NM(1949), SITE(188234)); (num(t283790) - num(get(q2_114034, NM(1949), SITE(188235)))); }) + 12.0); Jmin(t283792, (({ Value t283791 = get(a2_114032, NM(13), SITE(188236)); (num(t283791) - num(get(q2_114034, NM(13), SITE(188237)))); }) - 8.0)); });
if ((by3_114035 > 0.0)) {
(void)({ const Value t283793 = p_114031; ({ const Value t283794[] = {made(SHAPE(2959), {Value(by3_114035), (truthy(({ Value t283796; t283796 = ({ const Value t283797 = get(self, NM(3636), SITE(188238)); const Value t283798 = get(t283797, NM(2435), SITE(188239)); if (t283798.none()) goto L283795; call(t283798, t283797, nullptr, uint32_t(0)); }); L283795: t283796; })) ? TX(14075) : TX(381))})}; invoke(t283793, NM(4163), SITE(188240), t283794, uint32_t(1)); }); });
}
return undefined;
}
// constructor 179728
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t284652 = c[0]; if (t284652.undef()) t284652 = ({ const Value t284653[] = {({ 0.0; undefined; }), ({ 0.0; undefined; }), TX(18607)}; construct(G.ShopVoice_5648, t284653, uint32_t(3)); }); Value v_114286 = t284652; 
(void)({ const Value t284654 = v_114286; set(self, NM(188), t284654, SITE(189087)); t284654; });
(void)({ const Value t284655 = Value(function(w21985, "", 0, {}, 2)); set(self, NM(131), t284655, SITE(189088)); t284655; });
(void)({ const double t284656 = 0.0; set(self, NM(391), Value(t284656), SITE(189089)); t284656; });
(void)({ const Value t284657 = TX(2); set(self, NM(2117), t284657, SITE(189090)); t284657; });
return self;
}
// function 180747
Value w22081(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_114446 = G.maybe_6107;
(void)call(G.stays_6114, undefined, nullptr, uint32_t(0));
(void)(G.late2_6108 = m3_114446);
return undefined;
}
// function 181264
Value w22175(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
if (equal(get(G.S36_6039, NM(1158), SITE(190137)), TX(39))) {
(void)f6401();
}
return undefined;
}
// showName 181534
Value w22204(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t285914 = get(G.body2_6013, NM(18), SITE(190312)); ({ const Value t285915[] = {TX(13915)}; invoke(t285914, NM(241), SITE(190313), t285915, uint32_t(1)); }); });
(void)({ const Value t285916[] = {G.namedT_6236}; call(global(NM(1250), SITE(190314)), undefined, t285916, uint32_t(1)); });
(void)(G.namedT_6236 = ({ const Value t285917[] = {Value(function(w22205, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(579), SITE(190315)), undefined, t285917, uint32_t(2)); }));
return undefined;
}
// isOn 181590
Value w22213(const Call& c) { (void)c;     Value v_114546 = c[0]; Value on13_114547 = c[1]; 
return Value(({ Value t285949 = Value(toStr(v_114546)); equal(t285949, Value(toStr(on13_114547))); }));
}
// function 181598
Value w22221(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114564 = c.fn->held_()[0];  const Value t285987 = listOf(c[0]); Value v_114571 = element(t285987, 0.0); 
return ({ const Value t285988[] = {v_114571, on13_114564}; call(G.isOn_6258, undefined, t285988, uint32_t(2)); });
}
// function 181672
Value w22261(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114642 = c.fn->held_()[0];  Value v_114649 = c[0]; 
return glue({TX(18447), (truthy(({ const Value t286182[] = {v_114649, get(o_114642, NM(132), SITE(190522))}; call(G.isOn_6258, undefined, t286182, uint32_t(2)); })) ? TX(2490) : TX(2)), TX(18744), G.openK_6248, TX(18740), v_114649, TX(4865), element(({ const Value t286183 = get(o_114642, NM(204), SITE(190523)); ({ const Value t286184[] = {Value(function(w22262, "", 1, {v_114649}, 2))}; invoke(t286183, NM(381), SITE(190524), t286184, uint32_t(1)); }); }), 1.0), TX(4908)});
}
// controls 181870
Value w22352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286722 = ({ const Value t286716 = ({ const Value t286714 = global(NM(51), SITE(190978)); ({ const Value t286715[] = {G.CONTROLS_6037}; invoke(t286714, NM(469), SITE(190979), t286715, uint32_t(1)); }); }); ({ const Value t286717[] = {Value(function(w22353, "", 1, {}, 2))}; invoke(t286716, NM(331), SITE(190980), t286717, uint32_t(1)); }); }); !truthy(t286722) ? t286722 : Value(!truthy(lengthOf(({ const Value t286718 = global(NM(51), SITE(190981)); ({ const Value t286719[] = {({ const Value t286720 = G.store4_4778; ({ const Value t286721[] = {TX(102), Value(object())}; invoke(t286720, NM(197), SITE(190982), t286721, uint32_t(2)); }); })}; invoke(t286718, NM(469), SITE(190983), t286719, uint32_t(1)); }); }), SITE(190984)))); });
}
// rolling 181874
Value w22355(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286733 = ({ const Value t286732 = get(G.S36_6039, NM(2406), SITE(190990)); !truthy(t286732) ? t286732 : Value((equal(get(G.S36_6039, NM(348), SITE(190991)), TX(2859)) || equal(get(G.S36_6039, NM(348), SITE(190992)), TX(39)))); }); !truthy(t286733) ? t286733 : Value((std::fabs(num(get(get(G.host3_6020, NM(577), SITE(190993)), NM(1907), SITE(190994)))) > 3.0)); });
}
// aid 182317
Value w22398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_114813 = c[0]; 
return ({ const Value t287066[] = {a2_114813}; call(G.helped_6089, undefined, t287066, uint32_t(1)); });
}
// voices 182426
Value w22431(const Call& c) { Globals& G = *now_; (void)c;     Value room8_114837 = c[0]; 
return ({ const Value t287147 = get(G.S36_6039, NM(2406), SITE(191350)); !truthy(t287147) ? t287147 : ({ const Value t287145 = G.voice2_5649; ({ const Value t287146[] = {get(G.host3_6020, NM(2070), SITE(191351)), room8_114837}; invoke(t287145, NM(738), SITE(191352), t287146, uint32_t(2)); }); }); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)w44, "townfolk.js:46 function"},
{(const void*)f45, "townfolk.js:49 poolsIn"},
{(const void*)w111, "mould.js:24 function"},
{(const void*)w126, "mould.js:35 function"},
{(const void*)f315, "germanyland.js:149 h4"},
{(const void*)w363, "road.js:142 function"},
{(const void*)f423, "road.js:48 nameOf2"},
{(const void*)f442, "road.js:182 across3"}, {(const void*)w442, "road.js:182 across3"},
{(const void*)f456, "road.js:201 tempAt"},
{(const void*)f546, "carvents.js:45 ink2"},
{(const void*)w589, "carart.js:1236 lineTo"},
{(const void*)f599, "carart.js:1275 moto"},
{(const void*)w663, "carart.js:1424 function"},
{(const void*)f763, "figure.js:145 figure2"},
{(const void*)f768, "figure.js:156 caps"},
{(const void*)w826, "figure.js:210 rake"},
{(const void*)w838, "figure.js:211 sticks"},
{(const void*)f921, "fauna.js:196 limbs2"},
{(const void*)f995, "roadyard.js:26 hits"},
{(const void*)f998, "roadyard.js:43 set8"},
{(const void*)w1059, "roadstop.js:20 function"},
{(const void*)f1104, "restplace.js:25 slab3"}, {(const void*)w1104, "restplace.js:25 slab3"},
{(const void*)w1196, "stationlocal.js:71 function"},
{(const void*)w1304, "stationlocal.js:139 function"},
{(const void*)g1313, "stationlocal.js:144 function"}, {(const void*)w1313, "stationlocal.js:144 function"},
{(const void*)w1395, "stationwild.js:30 function"},
{(const void*)w1414, "stationwild.js:39 function"},
{(const void*)w1449, "stationwild.js:55 function"},
{(const void*)w1542, "stationrest.js:59 function"},
{(const void*)w1673, "stationmoon.js:20 function"},
{(const void*)g1689, "stationmoon.js:28 function"}, {(const void*)w1689, "stationmoon.js:28 function"},
{(const void*)f1796, "cloudpaint.js:73 mass"},
{(const void*)w1931, "groundwork.js:26 function"},
{(const void*)f2031, "roadpaint.js:97 arrows"},
{(const void*)f2134, "roadview.js:400 mouth2"},
{(const void*)w2188, "roadview.js:493 function"},
{(const void*)f2270, "roadview.js:663 flush2"},
{(const void*)f2351, "roadview.js:810 side7"},
{(const void*)w2472, "roadview.js:779 tone"},
{(const void*)w2516, "alpsvillage.js:35 function"},
{(const void*)w2542, "tow.js:9 function"},
{(const void*)w2667, "nevadaland.js:146 function"},
{(const void*)w2741, "nevadacity.js:161 function"},
{(const void*)f2882, "asiaview.js:135 path4"},
{(const void*)f2981, "asiaplaces.js:139 r"}, {(const void*)w2981, "asiaplaces.js:139 r"},
{(const void*)f2999, "africaplaces.js:52 lit7"},
{(const void*)f3102, "floridaplaces.js:63 done2"},
{(const void*)f3155, "moonlock.js:43 visit3"},
{(const void*)f3163, "moonlock.js:61 downs"},
{(const void*)f3197, "mooncity.js:35 mirror5"},
{(const void*)f3216, "mooncity.js:62 look3"},
{(const void*)f3418, "moonlockview.js:54 fit4"},
{(const void*)w3460, "moonrest.js:16 function"},
{(const void*)f3483, "dreamview.js:43 el2"},
{(const void*)w3518, "dreamview.js:174 function"},
{(const void*)w3520, "dreamview.js:181 function"},
{(const void*)f3688, "japantokyo.js:235 overCity"}, {(const void*)w3688, "japantokyo.js:235 overCity"},
{(const void*)f3786, "japancars.js:22 dress5"}, {(const void*)w3786, "japancars.js:22 dress5"},
{(const void*)f3826, "coarse.js:66 banks"},
{(const void*)f3830, "coarse.js:80 pick6"},
{(const void*)f3902, "bridges.js:44 put7"},
{(const void*)w3970, "earth.js:84 function"},
{(const void*)f4000, "earth.js:114 grass3"},
{(const void*)f4014, "roofs.js:84 face5"},
{(const void*)f4149, "sites.js:318 tar5"},
{(const void*)w4319, "form3.js:147 function"},
{(const void*)w4801, "solid.js:73 plan"},
{(const void*)f4854, "solid.js:108 U2"},
{(const void*)w4869, "solid.js:132 function"},
{(const void*)w4870, "solid.js:132 function"},
{(const void*)w4921, "traffic.js:56 function"},
{(const void*)f4985, "rows.js:8 even"},
{(const void*)f5029, "rear.js:51 arch4"},
{(const void*)w5127, "ground.js:41 function"},
{(const void*)w5170, "builder.js:28 function"},
{(const void*)w5197, "builder.js:111 function"},
{(const void*)w5355, "career.js:288 function"},
{(const void*)w5428, "career.js:533 function"},
{(const void*)w5439, "career.js:690 function"},
{(const void*)w5444, "career.js:696 function"},
{(const void*)w5457, "career.js:718 function"},
{(const void*)w5498, "career.js:839 function"},
{(const void*)w5514, "career.js:875 function"},
{(const void*)w5609, "shoprudy.js:31 function"},
{(const void*)w5685, "shopunder.js:19 function"},
{(const void*)w5805, "shopdrive.js:36 function"},
{(const void*)f5964, "shopshed.js:169 found"},
{(const void*)w6024, "shopshed.js:240 fx"},
{(const void*)w6046, "shopshed.js:263 function"},
{(const void*)w6050, "shopshed.js:263 fx"},
{(const void*)f6097, "shoppaint.js:29 garage"},
{(const void*)f6158, "shopacts.js:63 engineOut"}, {(const void*)w6158, "shopacts.js:63 engineOut"},
{(const void*)w6176, "shopacts.js:91 function"},
{(const void*)w6181, "shopacts.js:98 function"},
{(const void*)f6197, "shopacts.js:137 look4"}, {(const void*)w6197, "shopacts.js:137 look4"},
{(const void*)w6208, "shopacts.js:162 function"},
{(const void*)w6224, "shoplife.js:72 function"},
{(const void*)f6231, "shopvoice.js:30 seeded2"},
{(const void*)w6309, "shopbig.js:41 at"},
{(const void*)f6339, "lastweek.js:14 planOf2"},
{(const void*)f6344, "storynear.js:70 far7"},
{(const void*)w6373, "main.js:50 function"},
{(const void*)w6613, "draw.js:251 seen"},
{(const void*)w6658, "draw.js:344 set"},
{(const void*)f6687, "dials2.js:15 wide4"},
{(const void*)w6779, "dials2.js:254 function"},
{(const void*)w6905, "dials.js:83 path"},
{(const void*)w6949, "dials.js:144 over"},
{(const void*)w7111, "dials.js:436 back"},
{(const void*)w7164, "dials.js:566 marks"},
{(const void*)w7361, "report.js:47 function"},
{(const void*)w7459, "peoples.js:18 dots"},
{(const void*)w7477, "peoples.js:45 mark"},
{(const void*)w7492, "built.js:32 clear"},
{(const void*)w7542, "mould.js:17 strung"},
{(const void*)w7813, "germanystation.js:20 function"},
{(const void*)w7826, "germanystation.js:48 function"},
{(const void*)w7845, "germanystation.js:81 shop"},
{(const void*)f7851, "germanystation.js:96 at15"},
{(const void*)f8015, "germanysights.js:83 tw"},
{(const void*)w8082, "germanyland.js:26 fruit"},
{(const void*)w8234, "germanylittles.js:101 function"},
{(const void*)w8321, "loads.js:29 rod"},
{(const void*)w8329, "loads.js:54 n1"},
{(const void*)w8402, "carart.js:1213 make3"},
{(const void*)w8457, "carart.js:1342 raised"},
{(const void*)w8537, "roaddrivers.js:80 constructor"},
{(const void*)w8580, "roadfast.js:75 hear"},
{(const void*)w8760, "traffic.js:23 pace"},
{(const void*)w8769, "traffic.js:35 function"},
{(const void*)w8820, "traffic.js:230 function"},
{(const void*)w8882, "figure.js:60 sitguitar"},
{(const void*)w8930, "figure.js:108 pushup"},
{(const void*)w8962, "fauna.js:10 rgb4"},
{(const void*)w8998, "wildkin.js:92 function"},
{(const void*)g9134, "stationroom.js:58 hand"}, {(const void*)w9134, "stationroom.js:58 hand"},
{(const void*)w9148, "stationkinds.js:47 function"},
{(const void*)g9297, "stationwild.js:7 function"}, {(const void*)w9297, "stationwild.js:7 function"},
{(const void*)w9434, "stationlife.js:46 moved"},
{(const void*)w9480, "stationlife.js:106 out"},
{(const void*)w9500, "stationlife.js:136 function"},
{(const void*)w9519, "stationlife.js:156 function"},
{(const void*)w9659, "stationlife.js:267 frisbee"},
{(const void*)w9692, "africabeasts.js:123 draw"},
{(const void*)w9772, "shopthings.js:1 lying"},
{(const void*)w9797, "roadage.js:47 soft_"},
{(const void*)w9828, "roadage.js:78 function"},
{(const void*)w9912, "cloudpaint.js:11 cells"},
{(const void*)w9955, "cloudpaint.js:165 function"},
{(const void*)w9962, "cloudpaint.js:175 deck"},
{(const void*)w9975, "skylight.js:14 DOM7"},
{(const void*)w10030, "weather.js:105 name"},
{(const void*)w10031, "weather.js:108 field"},
{(const void*)w10086, "wild.js:60 garment"},
{(const void*)w10121, "wild.js:118 pieces"},
{(const void*)w10265, "shopthings.js:96 vice"},
{(const void*)w10295, "shopthings.js:124 dog"},
{(const void*)f10370, "shopwrecks.js:116 at15"},
{(const void*)w10387, "roaddust.js:18 roll"},
{(const void*)w10462, "stills.js:16 begin"},
{(const void*)w10512, "roadview.js:143 cactus"},
{(const void*)w10533, "roadview.js:164 function"},
{(const void*)w10580, "alpssights.js:59 oldfort"},
{(const void*)w10765, "alpslittles.js:34 vintage"},
{(const void*)w10776, "alpslittles.js:49 function"},
{(const void*)w10820, "alps.js:65 dwarf"},
{(const void*)w11023, "nevadaland.js:28 function"},
{(const void*)w11083, "nevadaregions.js:22 species"},
{(const void*)w11187, "nevadasights.js:75 function"},
{(const void*)w11203, "nevadasights.js:94 pylonline"},
{(const void*)w11296, "nevadalittles.js:27 r"},
{(const void*)w11309, "nevadalittles.js:52 cottontail"},
{(const void*)w11477, "nevadacity.js:113 raftcamp"},
{(const void*)w11550, "africaplants.js:32 function"},
{(const void*)f11612, "africalittles.js:39 r"},
{(const void*)w11731, "africaview.js:46 sheepfold"},
{(const void*)w11746, "africaview.js:60 pitch"},
{(const void*)w11851, "africamarket.js:31 tea"},
{(const void*)w11887, "asiaview.js:9 near6"},
{(const void*)w11894, "asiaview.js:12 area"},
{(const void*)w11898, "asiaview.js:16 disc"},
{(const void*)w11934, "asiaview.js:60 function"},
{(const void*)w11955, "asiaview.js:85 sheen"},
{(const void*)w12003, "asiaview.js:292 karaoke"},
{(const void*)w12113, "asiaplaces.js:170 hallgate"},
{(const void*)w12145, "asiaplaces.js:201 palmmill"},
{(const void*)w12268, "africaplaces.js:180 seafort"},
{(const void*)w12302, "africaplaces.js:221 pounding"},
{(const void*)w12328, "africa.js:16 dunes"},
{(const void*)f12381, "africa.js:193 to2"},
{(const void*)w12597, "floridaview.js:195 citrustower"},
{(const void*)w12648, "floridaview.js:253 keydeer"},
{(const void*)w12878, "floridaplaces.js:292 raccoons"},
{(const void*)f12886, "floridacity.js:7 park4"},
{(const void*)w12938, "florida.js:46 function"},
{(const void*)w12946, "florida.js:59 function"},
{(const void*)w12951, "florida.js:68 function"},
{(const void*)w12990, "moonlock.js:23 rest"},
{(const void*)f13095, "moontown.js:36 r"},
{(const void*)w13143, "moontown.js:90 chess"},
{(const void*)w13235, "mooncity.js:240 s"},
{(const void*)w13260, "moonlockview.js:12 spanIn"},
{(const void*)w13268, "moonlockview.js:21 stage"},
{(const void*)w13303, "moonlockview.js:125 bystander"},
{(const void*)w13442, "dreamview.js:196 B7"},
{(const void*)w13469, "japankit.js:15 wisteria"},
{(const void*)w13586, "japantokyo.js:156 alley"},
{(const void*)w13655, "japanplaces.js:40 function"},
{(const void*)w13758, "japanlittles.js:62 granny"},
{(const void*)w13878, "japan.js:4 night8"},
{(const void*)w13901, "japan.js:30 softly2"},
{(const void*)w13922, "japan.js:94 species"},
{(const void*)w13950, "stamps.js:15 function"},
{(const void*)w14009, "gorge.js:31 grown2"},
{(const void*)w14294, "sites.js:162 build"},
{(const void*)w14438, "moon.js:35 lat"},
{(const void*)f14469, "moon.js:69 V5"},
{(const void*)w14516, "moon.js:112 function"},
{(const void*)w14550, "moon.js:133 function"},
{(const void*)w14675, "moon.js:224 F7"},
{(const void*)w14804, "cast.js:18 step"},
{(const void*)w14852, "scene.js:33 data"},
{(const void*)w15003, "scene.js:224 function"},
{(const void*)w15027, "scene.js:252 function"},
{(const void*)f15031, "scene.js:257 U2"},
{(const void*)w15213, "sky.js:57 step"},
{(const void*)w15246, "pen.js:35 function"},
{(const void*)f15258, "pen.js:48 e"},
{(const void*)w15392, "traffic.js:256 first"},
{(const void*)w15467, "traffic.js:373 back"},
{(const void*)w15510, "traffic.js:465 back"},
{(const void*)w15587, "traffic.js:598 nose"},
{(const void*)w15679, "eight.js:123 front"},
{(const void*)w15743, "young.js:11 flip2"},
{(const void*)w15813, "young.js:475 dash"},
{(const void*)w15907, "street.js:475 draw"},
{(const void*)w15908, "street.js:484 rear"},
{(const void*)w15947, "icons.js:139 front"},
{(const void*)w15987, "icons.js:597 function"},
{(const void*)w15992, "icons.js:664 rear"},
{(const void*)w16024, "cars3.js:143 bonnet"},
{(const void*)w16262, "out.js:56 function"},
{(const void*)w16299, "maker.js:33 function"},
{(const void*)w16336, "rules.js:43 function"},
{(const void*)w16381, "moonview.js:46 under"},
{(const void*)w16387, "moonview.js:51 function"},
{(const void*)w16478, "others.js:50 rested"},
{(const void*)w16505, "fall.js:37 function"},
{(const void*)w16509, "rear.js:6 slim3"},
{(const void*)w16577, "view.js:68 function"},
{(const void*)f16626, "view.js:163 front6"},
{(const void*)w16677, "room.js:50 base10"},
{(const void*)w16679, "room.js:51 function"},
{(const void*)w16712, "street.js:23 door"},
{(const void*)w16813, "cab.js:53 keep"},
{(const void*)w16837, "glass.js:7 blades"},
{(const void*)w16961, "scene.js:377 function"},
{(const void*)w17081, "crash.js:92 bits"},
{(const void*)w17092, "crash.js:120 function"},
{(const void*)w17113, "ride.js:27 there"},
{(const void*)w17184, "strip.js:115 tree"},
{(const void*)w17242, "garage.js:31 at15"},
{(const void*)w17302, "crowd.js:28 expect"},
{(const void*)w17336, "crowd.js:164 tick"},
{(const void*)w17411, "surroundlife.js:8 work"},
{(const void*)w17475, "surroundlife.js:75 function"},
{(const void*)w17518, "surroundlife.js:120 function"},
{(const void*)w17839, "surround.js:257 takes_"},
{(const void*)w17917, "station.js:142 function"},
{(const void*)w17998, "announcer.js:21 constructor"},
{(const void*)w18003, "announcer.js:25 options"},
{(const void*)w18103, "announcer.js:117 function"},
{(const void*)f18225, "venue.js:76 white2"},
{(const void*)w18285, "venue.js:158 function"},
{(const void*)w18392, "tour.js:74 steer"},
{(const void*)w18541, "hello.js:44 close"},
{(const void*)w18556, "hello.js:70 draw"},
{(const void*)w18690, "story.js:140 with"},
{(const void*)w18717, "story.js:194 log"},
{(const void*)w18790, "story.js:318 ask"},
{(const void*)w18791, "story.js:319 then"},
{(const void*)w18851, "story.js:419 lines"},
{(const void*)w19021, "career.js:298 function"},
{(const void*)w19022, "career.js:299 hornAt"},
{(const void*)w19032, "career.js:313 spare3"},
{(const void*)w19120, "career.js:493 ok"},
{(const void*)w19202, "career.js:561 function"},
{(const void*)w19205, "career.js:562 function"},
{(const void*)w19372, "career.js:967 function"},
{(const void*)w19409, "career.js:1007 function"},
{(const void*)f19455, "career.js:1035 one9"},
{(const void*)w19457, "career.js:1036 function"},
{(const void*)w19487, "career.js:1048 function"},
{(const void*)w19489, "career.js:1049 function"},
{(const void*)w19491, "career.js:1052 trap"},
{(const void*)w19604, "shoprudy.js:70 function"},
{(const void*)w19633, "shopcar.js:26 cover"},
{(const void*)w19653, "shopmarta.js:34 function"},
{(const void*)w19655, "shopmarta.js:35 function"},
{(const void*)w19700, "shopollie.js:1 HALF"},
{(const void*)w19711, "shopollie.js:1 extras"},
{(const void*)w19740, "shopunder.js:23 function"},
{(const void*)w19745, "shopollie.js:7 function"},
{(const void*)w19768, "shopollie.js:79 burrow"},
{(const void*)w19784, "shopollie.js:87 css10"},
{(const void*)w19795, "shopollie.js:103 function"},
{(const void*)w19813, "shopollie.js:110 function"},
{(const void*)w19867, "shopollie.js:182 function"},
{(const void*)w19902, "shophome.js:1 LOW"},
{(const void*)w20032, "shophome.js:90 function"},
{(const void*)w20061, "shophome.js:122 function"},
{(const void*)w20090, "shophome.js:136 function"},
{(const void*)w20123, "shopshed.js:5 extras"},
{(const void*)w20132, "shopshed.js:48 function"},
{(const void*)w20186, "shopshed.js:101 function"},
{(const void*)w20260, "shopacts.js:60 arch3"},
{(const void*)w20291, "shoplife.js:20 function"},
{(const void*)w20400, "shoplife.js:55 function"},
{(const void*)w20541, "shop.js:64 due2"},
{(const void*)w20585, "shop.js:112 function"},
{(const void*)w20620, "shopview.js:31 function"},
{(const void*)w20637, "shopview.js:48 engine"},
{(const void*)w20655, "shopdeal.js:41 back"},
{(const void*)w20690, "shopdeal.js:105 haggle"},
{(const void*)w20693, "shopdeal.js:106 function"},
{(const void*)f20838, "firstplaces.js:135 wheel6"},
{(const void*)w21000, "tin.js:55 wall"},
{(const void*)w21036, "tin.js:110 function"},
{(const void*)f21057, "lastweek.js:51 at15"},
{(const void*)w21077, "lastweek.js:80 draw"},
{(const void*)w21136, "weekcard.js:90 tip"},
{(const void*)w21178, "weekcard.js:119 function"},
{(const void*)w21297, "weekcard.js:196 pick5"},
{(const void*)w21378, "storyart.js:69 over"},
{(const void*)w21434, "storyart.js:102 tower"},
{(const void*)w21446, "storyart.js:110 back"},
{(const void*)w21554, "storyart.js:171 clockhand"},
{(const void*)w21597, "storyart.js:188 function"},
{(const void*)w21795, "careerview.js:69 function"},
{(const void*)w21840, "careerview.js:124 done"},
{(const void*)w21861, "careerview.js:147 words"},
{(const void*)w21869, "careerview.js:162 reveal"},
{(const void*)w21984, "storyvoice.js:15 constructor"},
{(const void*)w22081, "main.js:232 function"},
{(const void*)w22175, "main.js:302 function"},
{(const void*)w22204, "main.js:342 showName"},
{(const void*)w22213, "main.js:360 isOn"},
{(const void*)w22221, "main.js:365 function"},
{(const void*)w22261, "main.js:395 function"},
{(const void*)w22352, "main.js:452 controls"},
{(const void*)w22355, "main.js:455 rolling"},
{(const void*)w22398, "main.js:515 aid"},
{(const void*)w22431, "main.js:529 voices"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
