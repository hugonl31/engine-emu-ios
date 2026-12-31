#include "game.hpp"
// limb6 9615
Value f53(Value p_7765, double w_7766, Value col_7767, Value L3_7751) { 
return ({ const Value t602 = L3_7751; ({ const Value t603[] = {listed({Value(0.0), p_7765, Value(w_7766), col_7767})}; invoke(t602, NM(2), SITE(491), t603, uint32_t(1)); }); });
}
// put7 10829
Value f157(Value l_8522, Value q2_8523, double al_8524, Value c2_8318, Value X_8329, Value a2_8502, double T6_8510, Value Y_8330, Value b_8503, Value css12_8319, Value x_8325, Box* ox_8335, double m3_8323, Value dir_8324, double y_8326) { 
if ((!truthy(({ Value t1591; t1591 = ({ const Value t1592 = l_8522; if (t1592.none()) goto L1590; lengthOf(t1592, SITE(1021)); }); L1590: t1591; })) || (al_8524 < 0.03))) {
return undefined;
}
(void)({ const Value t1593 = c2_8318; invoke(t1593, NM(174), SITE(1022), nullptr, uint32_t(0)); });
for (Walk t1594(l_8522); t1594.next();) { Value p_8525 = t1594.now();
{ double e_8526 = 0.0;
for (; ({ double t1596 = e_8526; less(Value(t1596), lengthOf(p_8525, SITE(1023)), 0); }); (e_8526 = (e_8526 + 1.0))) {
(void)({ const Value t1597 = c2_8318; const Value t1598 = element(t1597, (truthy(e_8526) ? TX(106) : TX(107))); ({ const Value t1599[] = {({ Value t1600 = f129(a2_8502, x_8325, ox_8335, m3_8323, dir_8324); add(t1600, Value((num(element(element(p_8525, e_8526), 0.0)) * T6_8510))); }), Value(({ double t1601 = f130(b_8503, y_8326, m3_8323); (t1601 - (num(element(element(p_8525, e_8526), 1.0)) * T6_8510)); }))}; call(t1598, t1597, t1599, uint32_t(2)); }); });
} }
}
(void)({ const Value t1603 = ({ const Value t1602[] = {q2_8523, Value(al_8524)}; call(css12_8319, undefined, t1602, uint32_t(2)); }); set(c2_8318, NM(25), t1603, SITE(1024)); t1603; });
(void)({ const Value t1604 = c2_8318; invoke(t1604, NM(176), SITE(1025), nullptr, uint32_t(0)); });
return undefined;
}
// function 12874
Value w223(const Call& c) { (void)c;     Value q2_9174 = c[0]; 
return Value(less(element(q2_9174, 1.0), Value(10.0), 0));
}
// crest2 14784
double f252(double u_9389, double H6_9377, Value i_9364) { Globals& G = *now_; 
return ((u_9389 < 1.0) ? (((H6_9377 * Jpow(Jmax(0.0, u_9389), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3568[] = {get(i_9364, NM(131), SITE(2308)), Value(21.0), Value((u_9389 * 5.0))}; call(G.noise_229, undefined, t3568, uint32_t(3)); }))) * Jmin(1.0, (u_9389 * 4.0)))) : (((H6_9377 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_9389 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3569[] = {get(i_9364, NM(131), SITE(2309)), Value(21.0), Value((u_9389 * 5.0))}; call(G.noise_229, undefined, t3569, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_9389 - 1.0) / 1.5))))));
}
// keep4 19801
Value f375(Value map_10246, Value k_10247, Value make6_10248, double max12_10249) { 
Value v_10250 = ({ const Value t5213 = map_10246; ({ const Value t5214[] = {k_10247}; invoke(t5213, NM(191), SITE(3327), t5214, uint32_t(1)); }); });
if (!truthy(v_10250)) {
{
if (less(get(map_10246, NM(192), SITE(3328)), Value(max12_10249), 3)) {
(void)({ const Value t5215 = map_10246; ({ const Value t5216[] = {get(({ const Value t5218 = ({ const Value t5217 = map_10246; invoke(t5217, NM(458), SITE(3329), nullptr, uint32_t(0)); }); invoke(t5218, NM(514), SITE(3330), nullptr, uint32_t(0)); }), NM(515), SITE(3331))}; invoke(t5215, NM(516), SITE(3332), t5216, uint32_t(1)); }); });
}
(void)({ const Value t5219 = map_10246; ({ const Value t5220[] = {k_10247, (v_10250 = ({ const Value t5221[] = {k_10247}; call(make6_10248, undefined, t5221, uint32_t(1)); }))}; invoke(t5219, NM(194), SITE(3333), t5220, uint32_t(2)); }); });
}
}
return v_10250;
}
// function 19823
Value w381(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10264 = c.fn->held_()[1]; Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10265 = element(JOURNEYS_9857->v, f378(j_10264, JOURNEYS_9857, seed2_9853)); Value raw_10266 = ({ const Value t5251 = list6_10265; ({ const Value t5252[] = {Value(function(w382, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_9853), 0), j_10264}, 2))}; invoke(t5251, NM(16), SITE(3348), t5252, uint32_t(1)); }); }); Value sum5_10267 = ({ const Value t5253 = raw_10266; ({ const Value t5254[] = {Value(function(w383, "", 2, {}, 2))}; invoke(t5253, NM(459), SITE(3349), t5254, uint32_t(1)); }); }); Value out10_10268 = Value(array());
Box* s2_10269 = box(Value((num(j_10264) * G.J2_764)));
(void)({ const Value t5255 = list6_10265; ({ const Value t5256[] = {Value(function(w384, "", 2, {raw_10266, sum5_10267, out10_10268, Value(reinterpret_cast<uint64_t>(s2_10269), 0), j_10264}, 2))}; invoke(t5255, NM(21), SITE(3350), t5256, uint32_t(1)); }); });
(void)({ Value t5260 = element(out10_10268, (num(lengthOf(out10_10268, SITE(3353))) - 1.0)); ({ const double t5259 = ({ double t5258 = ({ Value t5257 = add(j_10264, Value(1.0)); (num(t5257) * G.J2_764); }); (t5258 - num(get(element(out10_10268, (num(lengthOf(out10_10268, SITE(3351))) - 1.0)), NM(123), SITE(3352)))); }); set(t5260, NM(186), Value(t5259), SITE(3354)); t5259; }); });
return out10_10268;
}
// wished 19843
Value f390(Value c2_10287, Box* seed2_9853, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857) { Globals& G = *now_; 
Value p_10289 = f388(c2_10287, journeys9_9863, JOURNEYS_9857, seed2_9853); Value pt_10290 = f391(p_10289, REG_9856); Value ct_10291 = f391(c2_10287, REG_9856); Value a2_10292 = (truthy(pt_10290) ? f389(f388(p_10289, journeys9_9863, JOURNEYS_9857, seed2_9853), REG_9856, seed2_9853) : f389(p_10289, REG_9856, seed2_9853)); Value b_10293 = (truthy(ct_10291) ? f389(f387(c2_10287, journeys9_9863, JOURNEYS_9857, seed2_9853), REG_9856, seed2_9853) : f389(c2_10287, REG_9856, seed2_9853));
Value far7_10296 = (truthy(ct_10291) ? f387(c2_10287, journeys9_9863, JOURNEYS_9857, seed2_9853) : (truthy(pt_10290) ? f388(p_10289, journeys9_9863, JOURNEYS_9857, seed2_9853) : c2_10287)); Value low9_10297 = ({ const Value t5283 = ({ const Value t5278 = f393(p_10289, REG_9856); truthy(t5278) ? t5278 : f393(c2_10287, REG_9856); }); truthy(t5283) ? t5283 : ({ const Value t5282 = ({ const Value t5279 = pt_10290; truthy(t5279) ? t5279 : ct_10291; }); !truthy(t5282) ? t5282 : ({ const Value t5281 = ({ const Value t5280 = f392(p_10289, REG_9856); truthy(t5280) ? t5280 : f392(c2_10287, REG_9856); }); truthy(t5281) ? t5281 : f392(far7_10296, REG_9856); }); }); });
if (truthy(low9_10297)) {
return Value((truthy(({ const Value t5289 = listed({p_10289, c2_10287, far7_10296}); ({ const Value t5290[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2))}; invoke(t5289, NM(55), SITE(3383), t5290, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t5284[] = {seed2_9853->v, Value(32.0), get(c2_10287, NM(371), SITE(3376)), get(c2_10287, NM(135), SITE(3377))}; call(G.hash_228, undefined, t5284, uint32_t(4)); })))) : (truthy(({ const Value t5287 = listed({p_10289, c2_10287, far7_10296}); ({ const Value t5288[] = {Value(function(w395, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2))}; invoke(t5287, NM(55), SITE(3382), t5288, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t5285[] = {seed2_9853->v, Value(32.0), get(c2_10287, NM(371), SITE(3378)), get(c2_10287, NM(135), SITE(3379))}; call(G.hash_228, undefined, t5285, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t5286[] = {seed2_9853->v, Value(32.0), get(c2_10287, NM(371), SITE(3380)), get(c2_10287, NM(135), SITE(3381))}; call(G.hash_228, undefined, t5286, uint32_t(4)); })))))));
}
if (truthy(({ const Value t5291 = pt_10290; truthy(t5291) ? t5291 : ct_10291; }))) {
return ({ const Value t5292[] = {a2_10292, b_10293, Value((truthy(pt_10290) ? 0.53 : 0.47))}; call(G.mix3_225, undefined, t5292, uint32_t(3)); });
}
return Value((({ Value t5295 = get(p_10289, NM(114), SITE(3387)); equal(t5295, get(c2_10287, NM(114), SITE(3388))); }) ? (num(add(a2_10292, b_10293)) / 2.0) : (Jmin(num(a2_10292), num(b_10293)) + ({ double t5294 = std::fabs((num(a2_10292) - num(b_10293))); (t5294 * num(({ const Value t5293 = get((less(a2_10292, b_10293, 1) ? element(REG_9856->v, get(p_10289, NM(114), SITE(3384))) : element(REG_9856->v, get(c2_10287, NM(114), SITE(3385)))), NM(518), SITE(3386)); !t5293.none() ? t5293 : Value(0.42); }))); }))));
}
Value w390(const Call& c) { (void)c; Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f390(c[0], seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857)); }
// patch 25998
Value w545(const Call& c) { Globals& G = *now_; (void)c;     const Value t7450 = c[0]; needObject(t7450); Value Z6_11329 = get(t7450, NM(653), SITE(5138)); Value e_11330 = get(t7450, NM(231), SITE(5139)); Value f3_11331 = get(t7450, NM(196), SITE(5140)); Value dir_11332 = get(t7450, NM(139), SITE(5141)); Value hi_11333 = get(t7450, NM(654), SITE(5142)); Value reach7_11334 = get(t7450, NM(213), SITE(5143)); Value gap3_11335 = get(t7450, NM(318), SITE(5144)); Value edges2_11336 = get(t7450, NM(655), SITE(5145)); Value rough_11337 = get(t7450, NM(65), SITE(5146)); Value steps3_11338 = get(t7450, NM(656), SITE(5147)); Value warm16_11339 = get(t7450, NM(526), SITE(5148)); Value gain2_11340 = get(t7450, NM(657), SITE(5149)); 
double near13_11341 = Jmin(10.0, (num(Z6_11329) - 8.0)); Value key7_11342 = ({ const Value t7453 = ({ const Value t7451 = listed({Value((num(Z6_11329) * 2.0)), Value((num(e_11330) * 10.0)), Value((num(f3_11331) / 8.0)), dir_11332, Value((num(hi_11333) * 5.0)), reach7_11334, Value((num(gap3_11335) * 4.0)), Value((num(element(edges2_11336, 0.0)) * 2.0)), Value((num(element(edges2_11336, 1.0)) * 2.0)), Value((num(rough_11337) * 10.0)), steps3_11338, Value((num(warm16_11339) * 10.0)), Value((num(gain2_11340) * 5.0))}); ({ const Value t7452[] = {get(global(NM(14), SITE(5150)), NM(15), SITE(5151))}; invoke(t7451, NM(16), SITE(5152), t7452, uint32_t(1)); }); }); invoke(t7453, NM(17), SITE(5153), nullptr, uint32_t(0)); });
Value q2_11343 = ({ const Value t7454 = G.have_1002; ({ const Value t7455[] = {key7_11342}; invoke(t7454, NM(191), SITE(5154), t7455, uint32_t(1)); }); });
if (truthy(q2_11343)) {
{
(void)({ const Value t7456 = G.have_1002; ({ const Value t7457[] = {key7_11342}; invoke(t7456, NM(516), SITE(5155), t7457, uint32_t(1)); }); });
(void)({ const Value t7458 = G.have_1002; ({ const Value t7459[] = {key7_11342, q2_11343}; invoke(t7458, NM(194), SITE(5156), t7459, uint32_t(2)); }); });
return q2_11343;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double y02_11345 = f546(G.FAR3_1000, e_11330, f3_11331, Z6_11329); double y12_11346 = f546((-near13_11341), e_11330, f3_11331, Z6_11329); double x12_11347 = ({ double t7460 = (num(reach7_11334) * num(f3_11331)); (t7460 / (num(Z6_11329) - 3.0)); }); Value cv_11348 = ({ const Value t7461 = global(NM(5), SITE(5157)); ({ const Value t7462[] = {TX(18)}; invoke(t7461, NM(39), SITE(5158), t7462, uint32_t(1)); }); });
(void)({ const double t7463 = G.NX_998; set(cv_11348, NM(27), Value(t7463), SITE(5159)); t7463; });
(void)({ const double t7464 = G.NY_999; set(cv_11348, NM(40), Value(t7464), SITE(5160)); t7464; });
Value x_11349 = ({ const Value t7465 = cv_11348; ({ const Value t7466[] = {TX(19)}; invoke(t7465, NM(41), SITE(5161), t7466, uint32_t(1)); }); }); Value im_11350 = ({ Value t7468; t7468 = ({ const Value t7469 = x_11349; const Value t7470 = get(t7469, NM(658), SITE(5162)); if (t7470.none()) goto L7467; ({ const Value t7471[] = {Value(G.NX_998), Value(G.NY_999)}; call(t7470, t7469, t7471, uint32_t(2)); }); }); L7467: t7468; });
if (!truthy(({ Value t7473; t7473 = ({ const Value t7474 = im_11350; if (t7474.none()) goto L7472; get(t7474, NM(659), SITE(5163)); }); L7472: t7473; }))) {
return null;
}
Value D10_11351 = get(im_11350, NM(659), SITE(5164)); Value tint4_11352 = listed({Value(1.0), Value(0.82), Value(0.52)});
{ double j_11356 = 0.0;
for (; ({ double t7476 = j_11356; (t7476 < G.NY_999); }); (j_11356 = (j_11356 + 1.0))) {
{
double y_11357 = (y02_11345 + ({ double t7477 = ((y12_11346 - y02_11345) * j_11356); (t7477 / (G.NY_999 - 1.0)); })); double z_11358 = (1.0 / ({ double t7478 = (1.0 / num(Z6_11329)); (t7478 + (y_11357 / (num(e_11330) * num(f3_11331)))); })); double u_11359 = (z_11358 - num(Z6_11329)); double side7_11360 = ({ Value t7481 = ({ const Value t7479[] = {Value((G.FAR3_1000 - u_11359)), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t7479, uint32_t(3)); }); (num(t7481) * num(({ const Value t7480[] = {Value((u_11359 + near13_11341)), Value(0.0), Value(2.5)}; call(G.ease_227, undefined, t7480, uint32_t(3)); }))); }); double off3_11361 = ({ double t7482 = (num(element(edges2_11336, 0.0)) - u_11359); Jmax(t7482, (u_11359 - num(element(edges2_11336, 1.0)))); }); double k_11362 = (side7_11360 * (1.0 - ({ double t7484 = (1.0 - num(rough_11337)); (t7484 * num(({ const Value t7483[] = {Value(off3_11361), Value((-0.3)), Value(0.8)}; call(G.ease_227, undefined, t7483, uint32_t(3)); }))); })));
{ double i_11363 = 0.0;
for (; ({ double t7486 = i_11363; (t7486 < G.NX_998); }); (i_11363 = (i_11363 + 1.0))) {
{
double s2_11364 = ({ double t7487 = i_11363; (t7487 / (G.NX_998 - 1.0)); }); double X_11365 = ((x12_11347 * s2_11364) * s2_11364); double a2_11366 = ((X_11365 * z_11358) / num(f3_11331)); double b_11367 = ((-u_11359) * num(dir_11332)); double E2_11368 = ({ double t7493 = ({ double t7489 = (num(gain2_11340) * k_11362); (t7489 * (1.0 - num(({ const Value t7488[] = {Value(s2_11364), Value(0.9), Value(1.0)}; call(G.ease_227, undefined, t7488, uint32_t(3)); })))); }); (t7493 * ({ double t7492 = ({ double t7490 = (1.0 - (0.3 * num(hi_11333))); (t7490 * f543(a2_11366, b_11367, (-0.66), gap3_11335)); }); (t7492 + ({ double t7491 = (0.8 * num(hi_11333)); (t7491 * f544(a2_11366, b_11367, (-0.66), gap3_11335)); })); })); }); double o_11369 = (({ double t7495 = ({ double t7494 = j_11356; (t7494 * G.NX_998); }); (t7495 + i_11363); }) * 4.0);
{ double n3_11370 = 0.0;
for (; (n3_11370 < 3.0); (n3_11370 = (n3_11370 + 1.0))) {
{
double G17_11371 = (1.0 + (E2_11368 * Jpow(num(element(tint4_11352, n3_11370)), ((E2_11368 > 1.0) ? 1.0 : E2_11368))));
(void)({ double t7498 = (o_11369 + n3_11370); ({ const double t7497 = (truthy(steps3_11338) ? (255.0 * (Jpow(G17_11371, (1.0 / num(steps3_11338))) - 1.0)) : (255.0 * (1.0 - (1.0 / G17_11371)))); put(D10_11351, Value(t7498), Value(t7497)); t7497; }); });
}
} }
(void)({ const double t7499 = 255.0; put(D10_11351, Value((o_11369 + 3.0)), Value(t7499)); t7499; });
}
} }
}
} }
(void)({ const Value t7500 = x_11349; ({ const Value t7501[] = {im_11350, Value(0.0), Value(0.0)}; invoke(t7500, NM(660), SITE(5165), t7501, uint32_t(3)); }); });
Value wide4_11353 = ({ const Value t7502 = global(NM(5), SITE(5166)); ({ const Value t7503[] = {TX(18)}; invoke(t7502, NM(39), SITE(5167), t7503, uint32_t(1)); }); });
(void)({ const double t7504 = 320.0; set(wide4_11353, NM(27), Value(t7504), SITE(5168)); t7504; });
(void)({ const double t7505 = G.NY_999; set(wide4_11353, NM(40), Value(t7505), SITE(5169)); t7505; });
Value w_11354 = ({ const Value t7506 = wide4_11353; ({ const Value t7507[] = {TX(19)}; invoke(t7506, NM(41), SITE(5170), t7507, uint32_t(1)); }); });
{ double i_11372 = 0.0;
for (; (i_11372 < 320.0); (i_11372 = (i_11372 + 1.0))) {
{
double s2_11373 = ({ double t7509 = std::sqrt(((i_11372 + 0.5) / 320.0)); (t7509 * (G.NX_998 - 1.0)); });
(void)({ const Value t7510 = w_11354; ({ const Value t7511[] = {cv_11348, ({ const Value t7512[] = {Value(s2_11373), Value(0.0), Value((G.NX_998 - 1.0))}; call(G.clamp4_224, undefined, t7512, uint32_t(3)); }), Value(0.0), Value(1.0), Value(G.NY_999), Value(i_11372), Value(0.0), Value(1.0), Value(G.NY_999)}; invoke(t7510, NM(46), SITE(5171), t7511, uint32_t(9)); }); });
}
} }
(void)(q2_11343 = made(SHAPE(96), {wide4_11353, Value(0.0), Value(x12_11347), Value(y02_11345), Value(y12_11346)}));
(void)({ const Value t7513 = G.have_1002; ({ const Value t7514[] = {key7_11342, q2_11343}; invoke(t7513, NM(194), SITE(5172), t7514, uint32_t(2)); }); });
if (({ Value t7515 = get(G.have_1002, NM(192), SITE(5173)); less(t7515, Value(G.KEEP_1001), 1); })) {
(void)({ const Value t7516 = G.have_1002; ({ const Value t7517[] = {get(({ const Value t7519 = ({ const Value t7518 = G.have_1002; invoke(t7518, NM(458), SITE(5174), nullptr, uint32_t(0)); }); invoke(t7519, NM(514), SITE(5175), nullptr, uint32_t(0)); }), NM(515), SITE(5176))}; invoke(t7516, NM(516), SITE(5177), t7517, uint32_t(1)); }); });
}
return q2_11343;
}
// leg3 26421
Value f565(Value q2_11475, Value far7_11476, Value hx7_11389, Value h4_11388, Value P15_11386, bool going2_11385, Value bone2_11404, Value shorts_11411, Value o_11378, Value skin3_11398, Value tr_11396, bool big3_11387, Value tint4_11383, Value shoe_11399, Box* few_11400, Value got_11401, Value c2_11374, Value line8_11384, double w_11381) { Globals& G = *now_; 
Value a2_11477 = listed({add(hx7_11389, Value((truthy(far7_11476) ? (-0.02) : 0.02))), h4_11388}); Value b_11478 = (truthy(get(P15_11386, NM(667), SITE(5408))) ? listed({add(element(q2_11475, 0.0), hx7_11389), add(h4_11388, element(q2_11475, 1.0))}) : listed({add(element(q2_11475, 0.0), Value((going2_11385 ? 0.0 : 0.0))), add(element(q2_11475, 1.0), Value(0.05))})); const Value t7843 = listOf(({ const Value t7841[] = {a2_11477, b_11478, Value(0.432), Value(0.422), Value((truthy(({ const Value t7842 = get(P15_11386, NM(688), SITE(5409)); !truthy(t7842) ? t7842 : Value(!truthy(far7_11476)); })) ? 1.0 : 1.0))}; call(G.joint_1020, undefined, t7841, uint32_t(5)); })); Value kn_11479 = element(t7843, 0.0); Value ft_11480 = element(t7843, 1.0);
if (less(get(P15_11386, NM(669), SITE(5410)), Value(1.2), 1)) {
{
(void)({ const Value t7845 = ({ const Value t7844[] = {element(a2_11477, 0.0), element(ft_11480, 0.0), Value(0.5)}; call(G.mix4_1013, undefined, t7844, uint32_t(3)); }); put(kn_11479, Value(0.0), t7845); t7845; });
(void)({ const Value t7847 = add(({ const Value t7846[] = {element(a2_11477, 1.0), element(ft_11480, 1.0), Value(0.5)}; call(G.mix4_1013, undefined, t7846, uint32_t(3)); }), Value(0.02)); put(kn_11479, Value(1.0), t7847); t7847; });
}
}
(void)({ Value t7850 = listed({a2_11477, kn_11479, ft_11480}); f558(t7850, Value(0.125), (truthy(({ const Value t7849 = shorts_11411; truthy(t7849) ? t7849 : ({ const Value t7848 = get(o_11378, NM(89), SITE(5411)); !truthy(t7848) ? t7848 : Value(!truthy(get(o_11378, NM(671), SITE(5412)))); }); })) ? skin3_11398 : tr_11396), few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381); });
if (truthy(({ const Value t7855 = ({ const Value t7854 = ({ Value t7852; t7852 = ({ const Value t7853 = get(o_11378, NM(671), SITE(5413)); if (t7853.none()) goto L7851; get(t7853, NM(607), SITE(5414)); }); L7851: t7852; }); !truthy(t7854) ? t7854 : Value(!truthy(far7_11476)); }); !truthy(t7855) ? t7855 : Value(big3_11387); }))) {
(void)({ Value t7857 = listed({a2_11477, kn_11479, ft_11480}); f560(t7857, 0.03, ({ const Value t7856[] = {get(get(o_11378, NM(671), SITE(5415)), NM(607), SITE(5416))}; call(tint4_11383, undefined, t7856, uint32_t(1)); }), c2_11374, w_11381); });
}
if (truthy(shorts_11411)) {
(void)f558(listed({a2_11477, ({ const Value t7858[] = {a2_11477, kn_11479, Value(0.9)}; call(G.mid2_1016, undefined, t7858, uint32_t(3)); })}), Value(0.15), tr_11396, few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381);
}
(void)f558(listed({ft_11480, listed({({ Value t7859 = element(ft_11480, 0.0); add(t7859, Value((truthy(get(P15_11386, NM(667), SITE(5417))) ? 0.0 : 0.11))); }), ({ Value t7860 = element(ft_11480, 1.0); add(t7860, Value((truthy(get(P15_11386, NM(667), SITE(5418))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_11399, few_11400, got_11401, c2_11374, big3_11387, line8_11384, w_11381);
return undefined;
}
// mic 27053
Value w643(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value line8_11543 = c.fn->held_()[4]; const Value c2_11539 = c.fn->held_()[5]; const Value w_11540 = c.fn->held_()[6];   
(void)({ Value t8476 = listed({listed({x_11550, Value((num(y_11551) - 0.06))}), listed({add(x_11550, Value(0.02)), add(y_11551, Value(0.05))})}); f580(t8476, 0.03, ({ const Value t8475[] = {TX(79)}; call(tint4_11542, undefined, t8475, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ const Value t8477[] = {add(x_11550, Value(0.02)), add(y_11551, Value(0.08)), Value(0.035), ({ const Value t8478[] = {TX(85)}; call(tint4_11542, undefined, t8478, uint32_t(1)); })}; call(disc_11546, undefined, t8477, uint32_t(4)); });
return undefined;
}
// mane 27835
Value f696(bool far7_11873, Value other2_11656, Box* c2_11631, Value farLegs_11713, Value nearLegs_11714, bool young2_11642, double bob_11676, Value eat_11670, double tilt2_11681, double drop3_11678, bool fine_11646, bool near13_11647, Value R4_11686, Value crest2_11700, Value C6_11693, Value N8_11698, Value ha_11699, double hs_11696) { Globals& G = *now_; 
(void)({ Value t9480 = c2_11631->v; ({ const Value t9479 = ({ const Value t9478[] = {other2_11656, TX(497), Value((far7_11873 ? 0.34 : 0.0))}; call(G.blend3_1040, undefined, t9478, uint32_t(3)); }); set(t9480, NM(25), t9479, SITE(6237)); t9479; }); });
for (Walk t9481((far7_11873 ? farLegs_11713 : nearLegs_11714)); t9481.next();) { Value l_11874 = t9481.now();
if (!truthy(get(l_11874, NM(814), SITE(6238)))) {
{
const Value t9482 = listOf(listed({element(get(l_11874, NM(236), SITE(6239)), 0.0), element(get(l_11874, NM(236), SITE(6240)), 1.0), element(get(l_11874, NM(236), SITE(6241)), 2.0)})); Value a2_11875 = element(t9482, 0.0); Value b_11876 = element(t9482, 1.0); Value k2_11877 = element(t9482, 2.0); Value x2_11878 = ({ const Value t9483[] = {element(k2_11877, 0.0), element(element(get(l_11874, NM(236), SITE(6242)), 3.0), 0.0), Value(0.25)}; call(G.mix3_225, undefined, t9483, uint32_t(3)); }); Value y2_11879 = ({ const Value t9484[] = {element(k2_11877, 1.0), element(element(get(l_11874, NM(236), SITE(6243)), 3.0), 1.0), Value(0.25)}; call(G.mix3_225, undefined, t9484, uint32_t(3)); }); double w_11880 = (young2_11642 ? 0.7 : 1.0);
(void)({ const Value t9485 = c2_11631->v; invoke(t9485, NM(174), SITE(6244), nullptr, uint32_t(0)); });
(void)({ const Value t9486 = c2_11631->v; ({ const Value t9487[] = {element(a2_11875, 0.0), add(element(a2_11875, 1.0), Value(0.16))}; invoke(t9486, NM(181), SITE(6245), t9487, uint32_t(2)); }); });
(void)({ const Value t9488 = c2_11631->v; ({ const Value t9489[] = {Value((num(element(a2_11875, 0.0)) - 0.13)), add(element(a2_11875, 1.0), Value(0.12)), Value((num(element(b_11876, 0.0)) - (0.13 * w_11880))), element(b_11876, 1.0), Value((num(x2_11878) - (0.08 * w_11880))), add(y2_11879, Value(0.03))}; invoke(t9488, NM(228), SITE(6246), t9489, uint32_t(6)); }); });
(void)f694(listed({listed({Value((num(x2_11878) - (0.08 * w_11880))), add(y2_11879, Value(0.03))}), listed({add(x2_11878, Value((0.075 * w_11880))), add(y2_11879, Value(0.03))})}), (0.07 * w_11880), 0.05, c2_11631);
(void)({ const Value t9490 = c2_11631->v; ({ const Value t9491[] = {add(element(b_11876, 0.0), Value((0.13 * w_11880))), element(b_11876, 1.0), add(element(a2_11875, 0.0), Value(0.13)), add(element(a2_11875, 1.0), Value(0.12)), element(a2_11875, 0.0), add(element(a2_11875, 1.0), Value(0.16))}; invoke(t9490, NM(228), SITE(6247), t9491, uint32_t(6)); }); });
(void)({ const Value t9492 = c2_11631->v; invoke(t9492, NM(179), SITE(6248), nullptr, uint32_t(0)); });
(void)({ const Value t9493 = c2_11631->v; invoke(t9493, NM(176), SITE(6249), nullptr, uint32_t(0)); });
}
}
}
if (far7_11873) {
return undefined;
}
(void)({ const Value t9494 = c2_11631->v; invoke(t9494, NM(31), SITE(6250), nullptr, uint32_t(0)); });
(void)({ const Value t9495 = c2_11631->v; ({ const Value t9496[] = {Value(0.0), Value(bob_11676)}; invoke(t9495, NM(195), SITE(6251), t9496, uint32_t(2)); }); });
(void)({ const Value t9497[] = {c2_11631->v, glue({TX(528), other2_11656, TX(529), ({ const Value t9498 = eat_11670; ({ const Value t9499[] = {Value(3.0)}; invoke(t9498, NM(189), SITE(6252), t9499, uint32_t(1)); }); }), TX(529), ({ const Value t9500 = Value(tilt2_11681); ({ const Value t9501[] = {Value(3.0)}; invoke(t9500, NM(189), SITE(6253), t9501, uint32_t(1)); }); }), TX(529), ({ const Value t9502 = Value(drop3_11678); ({ const Value t9503[] = {Value(2.0)}; invoke(t9502, NM(189), SITE(6254), t9503, uint32_t(1)); }); }), TX(529), Value(young2_11642), Value(fine_11646), Value(near13_11647)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f706(Value(function(w697, "", 0, {Value(reinterpret_cast<uint64_t>(c2_11631), 0), Value(bob_11676), other2_11656, R4_11686, Value(young2_11642), crest2_11700, C6_11693, Value(fine_11646), Value(drop3_11678), Value(near13_11647), N8_11698, ha_11699, Value(hs_11696)}, 2)), c2_11631)}; call(G.still4_1046, undefined, t9497, uint32_t(4)); });
(void)({ const Value t9504 = c2_11631->v; invoke(t9504, NM(38), SITE(6255), nullptr, uint32_t(0)); });
return undefined;
}
// function 27908
Value w700(const Call& c) { (void)c;   const Value face5_11705 = c.fn->held_()[0]; const Value q2_11637 = c.fn->held_()[1]; const Value hcol_11657 = c.fn->held_()[2]; const double flick22_11667 = num(c.fn->held_()[3]); const double flick3_11666 = num(c.fn->held_()[4]); const Value ha_11699 = c.fn->held_()[5]; const bool step4_11645 = truthy(c.fn->held_()[6]); const double ph_11671 = num(c.fn->held_()[7]); const Value eat_11670 = c.fn->held_()[8]; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const bool near13_11647 = truthy(c.fn->held_()[10]); const Value al_11669 = c.fn->held_()[11]; const Value line8_11650 = c.fn->held_()[12]; const double lw_11649 = num(c.fn->held_()[13]); const double hs_11696 = num(c.fn->held_()[14]); const bool young2_11642 = truthy(c.fn->held_()[15]); const Value o_11636 = c.fn->held_()[16]; const double m3_11640 = num(c.fn->held_()[17]); const bool close3_11648 = truthy(c.fn->held_()[18]); const Value id_11643 = c.fn->held_()[19];   
if (truthy(face5_11705)) {
return undefined;
}
if (truthy(get(q2_11637, NM(824), SITE(6292)))) {
(void)f684(get(q2_11637, NM(824), SITE(6293)), true, undefined, undefined, hcol_11657, flick22_11667, flick3_11666, face5_11705, ha_11699, step4_11645, ph_11671, eat_11670, c2_11631, near13_11647, al_11669, line8_11650, lw_11649, hs_11696);
}
(void)f685(true, q2_11637, young2_11642, o_11636, near13_11647, m3_11640, c2_11631, close3_11648, face5_11705, id_11643);
return undefined;
}
// function 30812
Value w788(const Call& c) { (void)c;     Value u_12705 = c[0]; 
return Value(!equal(get(u_12705, NM(158), SITE(8165)), TX(679)));
}
// near13 31870
Value f840(Value X_13031, Value i_13008) { Globals& G = *now_; 
return ({ const Value t13396[] = {Value((num(X_13031) - num(get(i_13008, NM(77), SITE(8704)))))}; call(G.tarmac_1167, undefined, t13396, uint32_t(1)); });
}
Value w840(const Call& c) { (void)c; const Value i_13008 = c.fn->held_()[0]; return Value(f840(c[0], i_13008)); }
// function 32785
Value w912(const Call& c) { (void)c;   const Value K_13310 = c.fn->held_()[0]; const Value P15_13323 = c.fn->held_()[1]; const Value r_13324 = c.fn->held_()[2];  Value B13_13374 = c[0]; 
return f936(K_13310, B13_13374, P15_13323, r_13324);
}
// function 32792
Value w915(const Call& c) { (void)c;   const Value K_13310 = c.fn->held_()[0];  Value q2_13378 = c[0]; 
return ({ Value t14127 = get(K_13310, NM(290), SITE(9186)); element(t14127, element(q2_13378, 0.0)); });
}
// function 32792
Value w916(const Call& c) { (void)c;   const Value K_13310 = c.fn->held_()[0]; const Value r_13324 = c.fn->held_()[1]; const Value i_13311 = c.fn->held_()[2];  Value q2_13379 = c[0]; Value e_13380 = c[1]; 
return ({ const Value t14129 = ({ Value t14128 = get(K_13310, NM(389), SITE(9187)); element(t14128, get(K_13310, NM(390), SITE(9188))); }); ({ const Value t14130[] = {Value(Jmod(num(add(q2_13379, f894(Value(40.0), i_13311))), 1.0)), Value(0.0), ({ const Value t14131 = get(i_13311, NM(444), SITE(9189)); !t14131.none() ? t14131 : Value(200.0); })}; invoke(t14129, NM(921), SITE(9190), t14130, uint32_t(3)); }); });
}
// function 33467
Value w982(const Call& c) { (void)c;   const Value S37_13632 = c.fn->held_()[0];  Value a2_13635 = c[0]; Value i_13636 = c[1]; 
return ({ const Value t15218 = a2_13635; ({ const Value t15219[] = {add(get(S37_13632, NM(7), SITE(9784)), i_13636), get(S37_13632, NM(133), SITE(9785))}; invoke(t15218, NM(945), SITE(9786), t15219, uint32_t(2)); }); });
}
// function 34758
Value w1183(const Call& c) { (void)c;     Value a2_14068 = c[0]; 
return Value(({ const double t18068 = 0.0; set(a2_14068, NM(476), Value(t18068), SITE(11703)); t18068; }));
}
// function 34872
Value w1206(const Call& c) { (void)c;   const Value n3_14100 = c.fn->held_()[0]; const Value l_14101 = c.fn->held_()[1];  Value a2_14117 = c[0]; 
(void)({ const double t18424 = 0.0; set(a2_14117, NM(476), Value(t18424), SITE(11961)); t18424; });
(void)({ const Value t18425 = ((equal(n3_14100, Value(1.0)) || !equal(a2_14117, element(l_14101, 0.0))) ? TX(1197) : TX(1193)); set(a2_14117, NM(57), t18425, SITE(11962)); t18425; });
return undefined;
}
// function 35502
static Sleeper g1265(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14233 = c.fn->held_()[0]; const Value i_14245 = c.fn->held_()[1]; const Value m3_14244 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19597 = S37_14233; ({ const Value t19598[] = {Value((num(i_14245) * 0.15))}; invoke(t19597, NM(881), SITE(12805), t19598, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19599 = m3_14244; ({ const Value t19600[] = {add(element(get(S37_14233, NM(337), SITE(12806)), 1.0), Value(3.0)), get(m3_14244, NM(133), SITE(12807)), made(SHAPE(207), {Value(4.4)})}; invoke(t19599, NM(945), SITE(12808), t19600, uint32_t(3)); }); })});
(void)({ const bool t19601 = true; set(m3_14244, NM(955), Value(t19601), SITE(12809)); t19601; });
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35609
Value w1284(const Call& c) { (void)c;     Value a2_14281 = c[0]; 
return ({ const Value t19830 = a2_14281; ({ const Value t19831[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t19830, NM(951), SITE(12955), t19831, uint32_t(2)); }); });
}
// function 36614
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14615 = c[0]; 
Value l_14616 = listed({({ const Value t21906 = S37_14615; ({ const Value t21907[] = {({ const Value t21908 = S37_14615; ({ const Value t21909[] = {TX(715), TX(39), TX(943)}; invoke(t21908, NM(946), SITE(14255), t21909, uint32_t(3)); }); }), ({ const Value t21910 = S37_14615; ({ const Value t21911[] = {TX(12), TX(9)}; invoke(t21910, NM(946), SITE(14256), t21911, uint32_t(2)); }); })}; invoke(t21906, NM(947), SITE(14257), t21907, uint32_t(2)); }); }), ({ const Value t21912 = S37_14615; ({ const Value t21913[] = {({ const Value t21914 = S37_14615; ({ const Value t21915[] = {TX(943), TX(714), TX(762)}; invoke(t21914, NM(946), SITE(14258), t21915, uint32_t(3)); }); }), TX(12)}; invoke(t21912, NM(947), SITE(14259), t21913, uint32_t(2)); }); })});
(void)({ const Value t21916 = l_14616; ({ const Value t21917[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t21916, NM(21), SITE(14260), t21917, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21918 = S37_14615; ({ const Value t21919[] = {({ const Value t21920 = element(l_14616, 0.0); ({ const Value t21921[] = {Value((num(get(S37_14615, NM(7), SITE(14261))) - 0.4)), get(S37_14615, NM(133), SITE(14262)), G.slow2_1299}; invoke(t21920, NM(945), SITE(14263), t21921, uint32_t(3)); }); }), ({ const Value t21922 = element(l_14616, 1.0); ({ const Value t21923[] = {add(get(S37_14615, NM(7), SITE(14264)), Value(0.5)), get(S37_14615, NM(133), SITE(14265)), G.slow2_1299}; invoke(t21922, NM(945), SITE(14266), t21923, uint32_t(3)); }); })}; invoke(t21918, NM(285), SITE(14267), t21919, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21924 = S37_14615; ({ const Value t21925[] = {({ const Value t21926 = element(l_14616, 0.0); ({ const Value t21927[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21926, NM(949), SITE(14268), t21927, uint32_t(3)); }); }), ({ const Value t21928 = element(l_14616, 1.0); ({ const Value t21929[] = {TX(807), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21928, NM(949), SITE(14269), t21929, uint32_t(3)); }); })}; invoke(t21924, NM(285), SITE(14270), t21925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21930 = S37_14615; ({ const Value t21931[] = {({ const Value t21932 = element(l_14616, 0.0); ({ const Value t21933[] = {TX(725), Value(4.0)}; invoke(t21932, NM(949), SITE(14271), t21933, uint32_t(2)); }); }), ({ const Value t21934 = element(l_14616, 1.0); ({ const Value t21935[] = {TX(661), Value(4.0), made(SHAPE(118), {TX(665)})}; invoke(t21934, NM(949), SITE(14272), t21935, uint32_t(3)); }); })}; invoke(t21930, NM(285), SITE(14273), t21931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21936[] = {S37_14615, element(l_14616, 0.0), element(l_14616, 1.0), ({ const Value t21937 = S37_14615; ({ const Value t21938[] = {Value(8.0), Value(18.0)}; invoke(t21937, NM(140), SITE(14274), t21938, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t21936, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21939 = S37_14615; ({ Arr* t21940 = array(1); spread(t21940, ({ const Value t21941 = l_14616; ({ const Value t21942[] = {Value(function(w1394, "", 1, {}, 2))}; invoke(t21941, NM(16), SITE(14275), t21942, uint32_t(1)); }); })); const Value t21940r = invoke(t21939, NM(285), SITE(14276), t21940->a, uint32_t(t21940->n)); keep(t21940); t21940r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36677
Value w1404(const Call& c) { (void)c;   const Value S37_14637 = c.fn->held_()[0];  Value q2_14644 = c[0]; 
(void)({ const bool t22095 = true; set(q2_14644, NM(955), Value(t22095), SITE(14371)); t22095; });
(void)({ const Value t22096 = S37_14637; ({ const Value t22097[] = {TX(93), get(q2_14644, NM(7), SITE(14372)), get(q2_14644, NM(133), SITE(14373)), Value(90.0), made(SHAPE(294), {get(q2_14644, NM(192), SITE(14374)), get(q2_14644, NM(165), SITE(14375))})}; invoke(t22096, NM(960), SITE(14376), t22097, uint32_t(5)); }); });
return undefined;
}
// bodies2 38682
Value f1519(Value L3_15015) { 
if (truthy(({ const bool t23985 = ({ Value t23984 = get(L3_15015, NM(1003), SITE(15627)); equal(t23984, get(L3_15015, NM(147), SITE(15628))); }); !t23985 ? Value(t23985) : get(L3_15015, NM(1004), SITE(15629)); }))) {
return get(L3_15015, NM(1004), SITE(15630));
}
(void)({ const Value t23986 = get(L3_15015, NM(147), SITE(15631)); set(L3_15015, NM(1003), t23986, SITE(15632)); t23986; });
Value l_15016 = Value(array());
for (Walk t23987(({ const Value t23988 = L3_15015; invoke(t23988, NM(285), SITE(15633), nullptr, uint32_t(0)); })); t23987.next();) { Value a2_15017 = t23987.now();
{
if (truthy(({ const Value t23992 = ({ const Value t23991 = ({ const Value t23990 = ({ const Value t23989 = get(a2_15017, NM(955), SITE(15634)); truthy(t23989) ? t23989 : get(a2_15017, NM(979), SITE(15635)); }); truthy(t23990) ? t23990 : get(a2_15017, NM(447), SITE(15636)); }); truthy(t23991) ? t23991 : Value(less(get(a2_15017, NM(665), SITE(15637)), Value(0.3), 1)); }); truthy(t23992) ? t23992 : get(a2_15017, NM(1005), SITE(15638)); }))) {
continue;
}
Value f3_15018 = f1507(a2_15017);
if (truthy(f3_15018)) {
(void)({ const Value t23993 = l_15016; ({ const Value t23994[] = {made(SHAPE(302), {a2_15017, element(f3_15018, 0.0), element(f3_15018, 1.0)})}; invoke(t23993, NM(2), SITE(15639), t23994, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t23998 = get(L3_15015, NM(872), SITE(15640)); !truthy(t23998) ? t23998 : Value(equal(({ Value t23996; t23996 = ({ const Value t23997 = get(L3_15015, NM(956), SITE(15641)); if (t23997.none()) goto L23995; get(t23997, NM(56), SITE(15642)); }); L23995: t23996; }), TX(40))); }))) {
(void)({ const Value t23999 = l_15016; ({ const Value t24000[] = {made(SHAPE(302), {made(SHAPE(303), {Value((({ Value t24001 = get(get(L3_15015, NM(872), SITE(15643)), NM(7), SITE(15644)); (num(t24001) - (num(get(get(L3_15015, NM(872), SITE(15645)), NM(58), SITE(15646))) * 0.3)); }) + 0.55)), Value(17.35), null}), Value(0.24), Value(0.18)})}; invoke(t23999, NM(2), SITE(15647), t24000, uint32_t(1)); }); });
}
return ({ const Value t24002 = l_15016; set(L3_15015, NM(1004), t24002, SITE(15648)); t24002; });
}
// go4 46166
Value w1626(const Call& c) { (void)c;   Box* open11_15946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_15939 = c.fn->held_()[1];  Value x_15997 = c[0]; Value y_15998 = c[1]; 
if (truthy(open11_15946->v)) {
(void)({ const Value t26168 = p_15939; ({ const Value t26169[] = {x_15997, y_15998}; invoke(t26168, NM(180), SITE(17296), t26169, uint32_t(2)); }); });
} else {
{
(void)({ const Value t26170 = p_15939; ({ const Value t26171[] = {x_15997, y_15998}; invoke(t26170, NM(181), SITE(17297), t26171, uint32_t(2)); }); });
(void)(open11_15946->v = Value(true));
}
}
return undefined;
}
// f3 46334
Value f1646(Value x_16149, Value y_16150, double c2_16146, double d_16147) { 
return listed({Value(({ double t26462 = (num(x_16149) * c2_16146); (t26462 - (num(y_16150) * d_16147)); })), Value(({ double t26463 = (num(x_16149) * d_16147); (t26463 + (num(y_16150) * c2_16146)); }))});
}
// inPool 50496
bool f1797(Value p_17689, double x_17690, double y_17691) { 
if (truthy(({ const Value t29945 = get(p_17689, NM(122), SITE(19699)); !truthy(t29945) ? t29945 : Value(({ double t29944 = (x_17690 * Jsign(num(get(p_17689, NM(122), SITE(19700))))); (t29944 > std::fabs(num(get(p_17689, NM(122), SITE(19701))))); })); }))) {
return false;
}
Value s2_17692 = get(p_17689, NM(131), SITE(19702)); double X_17693 = ({ double t29946 = (x_17690 + (0.05 * std::sin(num(add(Value((y_17691 * 3.9)), s2_17692))))); (t29946 + (0.018 * std::sin((((y_17691 * 8.3) + (x_17690 * 5.0)) + (num(s2_17692) * 2.1))))); }); double Y_17694 = ({ double t29947 = (y_17691 + (0.09 * std::sin((((x_17690 * 4.6) + (y_17691 * 1.9)) + (num(s2_17692) * 1.3))))); (t29947 + (0.025 * std::sin(((x_17690 * 10.0) + (num(s2_17692) * 0.7))))); });
double f3_17695 = 0.0;
{ double j_17696 = 0.0;
for (; (j_17696 < 16.0); (void)(j_17696 = (j_17696 + 4.0))) {
{
double u_17697 = ({ double t29951 = (X_17693 - num(({ Value t29949 = get(p_17689, NM(121), SITE(19703)); element(t29949, j_17696); }))); (t29951 / num(({ Value t29950 = get(p_17689, NM(121), SITE(19704)); element(t29950, (j_17696 + 2.0)); }))); }); double v_17698 = ({ double t29954 = (Y_17694 - num(({ Value t29952 = get(p_17689, NM(121), SITE(19705)); element(t29952, (j_17696 + 1.0)); }))); (t29954 / num(({ Value t29953 = get(p_17689, NM(121), SITE(19706)); element(t29953, (j_17696 + 3.0)); }))); }); double q2_17699 = (1.0 - (((u_17697 * u_17697) + (v_17698 * v_17698)) * 0.25));
if ((q2_17699 > 0.0)) {
(void)(f3_17695 = (f3_17695 + (q2_17699 * q2_17699)));
}
}
} }
return (f3_17695 > 0.5625);
}
// fromReport 51110
Value f1802(Value d_17713) { Globals& G = *now_; 
Value c2_17714 = ({ Value t29975; t29975 = ({ const Value t29976 = d_17713; if (t29976.none()) goto L29974; get(t29976, NM(1246), SITE(19727)); }); L29974: t29975; });
if (((!truthy(c2_17714) || !truthy(({ const Value t29977 = global(NM(1073), SITE(19728)); ({ const Value t29978[] = {get(c2_17714, NM(1247), SITE(19729))}; invoke(t29977, NM(1248), SITE(19730), t29978, uint32_t(1)); }); }))) || !truthy(({ const Value t29979 = global(NM(1073), SITE(19731)); ({ const Value t29980[] = {get(c2_17714, NM(1249), SITE(19732))}; invoke(t29979, NM(1248), SITE(19733), t29980, uint32_t(1)); }); })))) {
return null;
}
Value k_17715 = get(c2_17714, NM(1249), SITE(19734)); double i_17717 = (num(f1803(get(c2_17714, NM(1250), SITE(19735)))) * 4.0);
Value least_17718 = ({ const Value t29981 = element(made(SHAPE(353), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_17715); truthy(t29981) ? t29981 : Value(0.0); }); Value rain2_17719 = ({ const Value t29982[] = {Value(Jmax(num(least_17718), ((i_17717 > 0.1) ? Jpow((i_17717 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_224, undefined, t29982, uint32_t(1)); }); Value w_17720 = f1803(get(c2_17714, NM(1273), SITE(19736))); Value see3_17721 = (truthy(({ const Value t29983 = global(NM(1073), SITE(19738)); ({ const Value t29984[] = {get(c2_17714, NM(1274), SITE(19739))}; invoke(t29983, NM(1248), SITE(19740), t29984, uint32_t(1)); }); })) ? get(c2_17714, NM(1274), SITE(19737)) : Value(20000.0));
Value fog_17722 = (((equal(k_17715, Value(45.0)) || equal(k_17715, Value(48.0))) || less(see3_17721, Value(1000.0), 0)) ? ({ const Value t29985[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_17721)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_224, undefined, t29985, uint32_t(1)); }) : Value(((less(see3_17721, Value(5000.0), 0) && less(rain2_17719, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_17723 = (num(f1803(get(c2_17714, NM(1275), SITE(19741)))) / 100.0); double lo_17724 = (truthy(({ const Value t29986 = global(NM(1073), SITE(19743)); ({ const Value t29987[] = {get(c2_17714, NM(1276), SITE(19744))}; invoke(t29986, NM(1248), SITE(19745), t29987, uint32_t(1)); }); })) ? (num(get(c2_17714, NM(1276), SITE(19742))) / 100.0) : cc_17723); double mi_17725 = (num(f1803(get(c2_17714, NM(1277), SITE(19746)))) / 100.0); double hi_17726 = (num(f1803(get(c2_17714, NM(1278), SITE(19747)))) / 100.0); double open11_17727 = (1.0 - Jmax(lo_17724, (0.8 * mi_17725)));
return made(SHAPE(354), {Value(lo_17724), Value(mi_17725), Value(hi_17726), ({ const Value t29988[] = {Value(((1.1 * open11_17727) + 0.1))}; call(G.clamp4_224, undefined, t29988, uint32_t(1)); }), ({ const Value t29989[] = {Value(((1.15 * open11_17727) + 0.08))}; call(G.clamp4_224, undefined, t29989, uint32_t(1)); }), Value(cc_17723), rain2_17719, Value(((equal(k_17715, Value(96.0)) || equal(k_17715, Value(99.0))) ? 0.6 : 0.0)), fog_17722, w_17720, ({ const Value t29990[] = {Value(((num(f1803(get(c2_17714, NM(1285), SITE(19748)))) - num(w_17720)) / 10.0))}; call(G.clamp4_224, undefined, t29990, uint32_t(1)); }), Value(({ Value t29991 = f1803(get(c2_17714, NM(1286), SITE(19749))); (num(t29991) * G.RAD5_1623); })), Value((less(k_17715, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_17714, NM(1247), SITE(19750)), f1803(get(d_17713, NM(1283), SITE(19751))), (less(see3_17721, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29992[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_17721)))) / 2.6))}; call(G.clamp4_224, undefined, t29992, uint32_t(1)); })), k_17715});
}
// function 54362
Value w1849(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0];  Value X_17970 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t30830[] = {sd_17941, Value(1013.0), Value((num(X_17970) / 7.0))}; call(G.noise_229, undefined, t30830, uint32_t(3)); })))));
}
// low9 54607
Value f1875(double q3_18211, Value z2_18149, Value world_18157, Value land2_18158) { 
return (less(z2_18149, Value(53.0), 0) ? ({ const Value t31052 = world_18157; ({ const Value t31053[] = {Value(q3_18211)}; invoke(t31052, NM(40), SITE(20258), t31053, uint32_t(1)); }); }) : ({ const Value t31054 = land2_18158; ({ const Value t31055[] = {Value(q3_18211), z2_18149}; invoke(t31054, NM(53), SITE(20259), t31055, uint32_t(2)); }); }));
}
// tab 55678
Value f1998(Value T5_18973, double n3_18974, double m3_18975, Value el2_18852, Value wa_18876) { Globals& G = *now_; 
Value at15_18976 = ({ const Value t32540[] = {G.SE_1805, el2_18852, G.W4_1828}; call(G.near4_1827, undefined, t32540, uint32_t(3)); }); Value o_18977 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_18978 = 0.0;
for (; (a2_18978 < 3.0); (a2_18978 = (a2_18978 + 1.0))) {
if (less(element(wa_18876, a2_18978), Value(0.001), 1)) {
{ double k_18979 = 0.0;
for (; (k_18979 < 4.0); (k_18979 = (k_18979 + 1.0))) {
{
double g_18980 = ({ Value t32544 = ({ Value t32543 = G.W4_1828; element(t32543, k_18979); }); (num(t32544) * num(element(wa_18876, a2_18978))); });
if (truthy(g_18980)) {
{
double j_18981 = (((({ double t32546 = (num(add(Value(({ double t32545 = a2_18978; (t32545 * num(G.NS_1817)); })), at15_18976)) - 1.0); (t32546 + k_18979); }) * n3_18974) + m3_18975) * 3.0);
(void)({ const Value t32547 = o_18977; const Value t32548 = Value(0.0); const Value t32549 = element(t32547, t32548); const Value t32550 = add(t32549, Value((g_18980 * num(element(T5_18973, j_18981))))); put(t32547, t32548, t32550); t32550; });
(void)({ const Value t32551 = o_18977; const Value t32552 = Value(1.0); const Value t32553 = element(t32551, t32552); const Value t32554 = add(t32553, Value((g_18980 * num(element(T5_18973, (j_18981 + 1.0)))))); put(t32551, t32552, t32554); t32554; });
(void)({ const Value t32555 = o_18977; const Value t32556 = Value(2.0); const Value t32557 = element(t32555, t32556); const Value t32558 = add(t32557, Value((g_18980 * num(element(T5_18973, (j_18981 + 2.0)))))); put(t32555, t32556, t32558); t32558; });
}
}
}
} }
}
} }
return o_18977;
}
// clouds2 57421
Value f2037(Value world_19384, Box* view10_19420, Box* c2_19382, Box* L3_19439, Value box10_19383, Box* right_19417, Box* w_19387, Box* yh_19415, Box* f3_19403, Box* dz_19395, Box* s2_19405, Value st4_19385, Box* time_19397, Box* here__19437, Box* sky2_19421, Box* sunX_19424, Box* sunEl_19422, Box* carX_19413, Box* here3_19410, Box* k_19402, Box* PX_19418, Box* PY_19419, Box* H0_19412) { Globals& G = *now_; 
if (!truthy(get(get(world_19384, NM(78), SITE(22393)), NM(874), SITE(22394)))) {
{
(void)f1777(made(SHAPE(405), {view10_19420->v, c2_19382->v, G.css2_1813, G.mixc2_1814, L3_19439->v, box10_19383, right_19417->v, w_19387->v, yh_19415->v, f3_19403->v, dz_19395->v, s2_19405->v, st4_19385, time_19397->v, here__19437->v, world_19384, sky2_19421->v, sunX_19424->v, sunEl_19422->v, carX_19413->v}));
return undefined;
}
}
Value deg_19655 = Value(function(w2038, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0)}, 2)); Value tan_19656 = Value(function(w2039, "tan", 1, {box10_19383, Value(reinterpret_cast<uint64_t>(w_19387), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0)}, 2));
if (less(get(L3_19439->v, NM(444), SITE(22395)), Value(0.02), 1)) {
(void)f2043(deg_19655, tan_19656, time_19397, st4_19385, k_19402, dz_19395, f3_19403, s2_19405, carX_19413, box10_19383, right_19417, world_19384, L3_19439, PX_19418, yh_19415, c2_19382, here3_19410);
}
if (less(get(here3_19410->v, NM(201), SITE(22396)), Value(0.004), 0)) {
return undefined;
}
double below3_19657 = (1.0 - num(({ const Value t34412[] = {sunEl_19422->v, Value(1.0), Value(7.0)}; call(G.ease_227, undefined, t34412, uint32_t(3)); })));
for (Walk t34413(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t34413.next();) { const Value t34414 = listOf(t34413.now()); Value z_19660 = element(t34414, 0.0); Value alt_19661 = element(t34414, 1.0); Value lay4_19662 = element(t34414, 2.0);
{
double gap3_19663 = (truthy(lay4_19662) ? 5200.0 : 3100.0); double drift_19664 = ({ double t34415 = (num(time_19397->v) * 6.0); (t34415 + (num(get(st4_19385, NM(147), SITE(22397))) * 9000.0)); }); double more7_19665 = (2.0 + std::ceil(((({ double t34416 = (((truthy(lay4_19662) ? 105.0 : 180.0) * num(k_19402->v)) / 6.0); (t34416 * num(add(z_19660, dz_19395->v))); }) / num(f3_19403->v)) / gap3_19663))); double a2_19666 = (std::floor((({ Value t34418 = add(s2_19405->v, Value(drift_19664)); (num(t34418) - (({ double t34417 = (num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(22398)))); (t34417 * num(add(z_19660, dz_19395->v))); }) / num(f3_19403->v))); }) / gap3_19663)) - more7_19665); double b_19667 = (std::ceil((num(({ Value t34420 = add(s2_19405->v, Value(drift_19664)); add(t34420, Value((({ double t34419 = (num(right_19417->v) - num(carX_19413->v)); (t34419 * num(add(z_19660, dz_19395->v))); }) / num(f3_19403->v)))); })) / gap3_19663)) + more7_19665);
{ Box* i_19668 = box(Value(a2_19666));
for (bool t34421 = false;; t34421 = true) { if (t34421) { i_19668 = box(i_19668->v); (i_19668->v = Value((num(i_19668->v) + 1.0)));
 } if (!less(i_19668->v, Value(b_19667), 2)) break;
{
Value r_19669 = ({ const Value t34422[] = {get(world_19384, NM(131), SITE(22399)), add(Value(900.0), lay4_19662), i_19668->v}; call(G.hash_228, undefined, t34422, uint32_t(3)); }); Value come_19670 = ({ const Value t34423[] = {Value(((((num(get(here3_19410->v, NM(201), SITE(22400))) * 1.05) + 0.045) - num(r_19669)) / 0.09))}; call(G.clamp4_224, undefined, t34423, uint32_t(1)); });
if (less(come_19670, Value(0.0), 2)) {
continue;
}
Value X_19671 = f2318(Value((({ double t34425 = (num(i_19668->v) * gap3_19663); (t34425 + ((num(({ const Value t34424[] = {get(world_19384, NM(131), SITE(22401)), add(Value(902.0), lay4_19662), i_19668->v}; call(G.hash_228, undefined, t34424, uint32_t(3)); })) * gap3_19663) * 0.8)); }) - drift_19664)), z_19660, carX_19413, s2_19405, f3_19403, dz_19395); double Y2_19672 = f2319(add(H0_19412->v, Value((num(alt_19661) * (0.75 + (0.8 * num(({ const Value t34426[] = {get(world_19384, NM(131), SITE(22402)), add(Value(904.0), lay4_19662), i_19668->v}; call(G.hash_228, undefined, t34426, uint32_t(3)); }))))))), z_19660, yh_19415, H0_19412, f3_19403, dz_19395); double W9_19673 = ((({ double t34428 = (truthy(lay4_19662) ? 70.0 : 120.0); (t34428 * num(add(Value(0.5), ({ const Value t34427[] = {get(world_19384, NM(131), SITE(22403)), Value(906.0), i_19668->v}; call(G.hash_228, undefined, t34427, uint32_t(3)); })))); }) * num(k_19402->v)) / 6.0); double q2_19674 = ({ double t34431 = ((({ double t34430 = (truthy(lay4_19662) ? 2.2 : 6.0); (t34430 * num(add(Value(0.5), ({ const Value t34429[] = {get(world_19384, NM(131), SITE(22404)), Value(908.0), i_19668->v}; call(G.hash_228, undefined, t34429, uint32_t(3)); })))); }) * num(k_19402->v)) / 6.0); Jmax(t34431, (truthy(lay4_19662) ? (0.036 * W9_19673) : 0.0)); });
if ((({ Value t34432 = add(X_19671, Value(W9_19673)); less(t34432, Value((num(get(box10_19383, NM(7), SITE(22405))) - 5.0)), 0); }) || ({ double t34433 = (num(X_19671) - W9_19673); less(Value(t34433), add(right_19417->v, Value(5.0)), 1); }))) {
continue;
}
double nn_19676 = ({ double t34436 = (truthy(lay4_19662) ? 4.0 : (6.0 + double(i32((num(f2040(1.0, world_19384, i_19668)) * 4.0)) | i32(0.0)))); (t34436 + Jround(({ double t34435 = (truthy(lay4_19662) ? 6.0 : 4.0); (t34435 * num(({ const Value t34434[] = {Value(((2.0 * W9_19673) / num(w_19387->v))), Value(0.5), Value(2.0)}; call(G.ease_227, undefined, t34434, uint32_t(3)); }))); }))); }); Value P16_19677 = Value(array()); Value edge__19678 = listed({Value(0.0)});
Value sum5_19679 = Value(0.0);
{ double j_19691 = 0.0;
for (; (j_19691 < nn_19676); (j_19691 = (j_19691 + 1.0))) {
{
(void)(sum5_19679 = ({ Value t34438 = sum5_19679; add(t34438, add(Value(0.35), f2040((10.0 + j_19691), world_19384, i_19668))); }));
(void)({ const Value t34439 = edge__19678; ({ const Value t34440[] = {sum5_19679}; invoke(t34439, NM(2), SITE(22406), t34440, uint32_t(1)); }); });
}
} }
{ double j_19692 = 0.0;
for (; (j_19692 <= nn_19676); (j_19692 = (j_19692 + 1.0))) {
(void)({ const Value t34442 = P16_19677; ({ const Value t34443[] = {Value(({ double t34445 = (num(X_19671) - W9_19673); (t34445 + ({ double t34444 = ((2.0 * W9_19673) * num(element(edge__19678, j_19692))); (t34444 / num(sum5_19679)); })); }))}; invoke(t34442, NM(2), SITE(22407), t34443, uint32_t(1)); }); });
} }

const Value t34449 = listOf(({ const Value t34446 = L3_19439->v; ({ const Value t34447[] = {Value(f2039(({ const Value t34448[] = {X_19671, get(box10_19383, NM(7), SITE(22408)), right_19417->v}; call(G.clamp4_224, undefined, t34448, uint32_t(3)); }), box10_19383, w_19387, f3_19403)), Value(f2038(Value(Y2_19672), yh_19415, f3_19403)), lay4_19662}; invoke(t34446, NM(201), SITE(22409), t34447, uint32_t(3)); }); })); Value body3_19681 = element(t34449, 0.0); Value rim4_19682 = element(t34449, 1.0); Value sky3_19683 = ({ const Value t34450 = L3_19439->v; ({ const Value t34451[] = {Value(f2039(({ const Value t34452[] = {X_19671, get(box10_19383, NM(7), SITE(22410)), right_19417->v}; call(G.clamp4_224, undefined, t34452, uint32_t(3)); }), box10_19383, w_19387, f3_19403)), Value(f2038(Value(Y2_19672), yh_19415, f3_19403))}; invoke(t34450, NM(336), SITE(22411), t34451, uint32_t(2)); }); }); double full_19684 = ({ double t34459 = ({ double t34457 = ({ double t34454 = (({ double t34453 = (truthy(lay4_19662) ? 0.34 : 0.62); (t34453 * (0.5 + (0.5 * num(get(here3_19410->v, NM(201), SITE(22412)))))); }) * num(come_19670)); (t34454 * (1.0 - num(get(L3_19439->v, NM(1175), SITE(22413))))); }); (t34457 * (1.0 - num(({ const Value t34455[] = {({ const Value t34456 = get(here3_19410->v, NM(204), SITE(22414)); truthy(t34456) ? t34456 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t34455, uint32_t(3)); })))); }); (t34459 * num(({ const Value t34458[] = {get(here3_19410->v, NM(201), SITE(22415)), Value(0.0), Value(0.04)}; call(G.ease_227, undefined, t34458, uint32_t(3)); }))); });
(void)({ const Value t34460 = c2_19382->v; invoke(t34460, NM(174), SITE(22416), nullptr, uint32_t(0)); });
(void)f2041(1.0, 0.0, c2_19382, P16_19677, Y2_19672, nn_19676, q2_19674, world_19384, i_19668);
(void)({ const Value t34461 = c2_19382->v; ({ const Value t34462[] = {add(X_19671, Value((W9_19673 * 0.72))), Value((Y2_19672 + ((q2_19674 * 0.42) * num(f2040(5.0, world_19384, i_19668))))), add(X_19671, Value((W9_19673 * 0.3))), Value((Y2_19672 + (q2_19674 * ((0.62 * num(f2040(6.0, world_19384, i_19668))) - 0.12)))), add(X_19671, Value((W9_19673 * ((0.2 * num(f2040(7.0, world_19384, i_19668))) - 0.1)))), Value((Y2_19672 + ({ double t34463 = (q2_19674 * (truthy(lay4_19662) ? 0.9 : 0.34)); (t34463 * num(f2040(8.0, world_19384, i_19668))); })))}; invoke(t34461, NM(228), SITE(22417), t34462, uint32_t(6)); }); });
(void)({ const Value t34464 = c2_19382->v; ({ const Value t34465[] = {Value((num(X_19671) - (W9_19673 * 0.3))), Value((Y2_19672 + (q2_19674 * ((0.5 * num(f2040(9.0, world_19384, i_19668))) - 0.14)))), Value((num(X_19671) - (W9_19673 * 0.68))), Value((Y2_19672 + ((q2_19674 * 0.44) * num(f2040(70.0, world_19384, i_19668))))), element(P16_19677, 0.0), Value(Y2_19672)}; invoke(t34464, NM(228), SITE(22418), t34465, uint32_t(6)); }); });
double melt_19685 = ({ Value t34468 = ({ const Value t34466[] = {get(here3_19410->v, NM(201), SITE(22419)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t34466, uint32_t(3)); }); Jmax(num(t34468), num(({ const Value t34467[] = {Value(((2.0 * W9_19673) / num(w_19387->v))), Value(0.22), Value(0.5)}; call(G.ease_227, undefined, t34467, uint32_t(3)); }))); });
if (truthy(lay4_19662)) {
{
Value col_19704 = ({ const Value t34469[] = {body3_19681, rim4_19682, ({ const Value t34470[] = {Value(0.5), Value(0.85), Value(below3_19657)}; call(G.mix3_225, undefined, t34470, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t34469, uint32_t(3)); }); double A4_19705 = Jmin(0.9, (full_19684 * num(({ const Value t34471[] = {Value(1.0), Value(1.5), get(L3_19439->v, NM(649), SITE(22420))}; call(G.mix3_225, undefined, t34471, uint32_t(3)); }))));
if ((melt_19685 > 0.02)) {
{
Value g2_19706 = ({ const Value t34472 = c2_19382->v; ({ const Value t34473[] = {Value(0.0), Value((Y2_19672 - (q2_19674 * 1.1))), Value(0.0), Value((Y2_19672 + (q2_19674 * 0.1)))}; invoke(t34472, NM(280), SITE(22421), t34473, uint32_t(4)); }); });
(void)({ const Value t34474 = g2_19706; ({ const Value t34475[] = {Value(0.0), ({ const Value t34476[] = {col_19704, Value(A4_19705)}; call(G.css2_1813, undefined, t34476, uint32_t(2)); })}; invoke(t34474, NM(43), SITE(22422), t34475, uint32_t(2)); }); });
(void)({ const Value t34477 = g2_19706; ({ const Value t34478[] = {Value(0.35), ({ const Value t34479[] = {col_19704, Value(A4_19705)}; call(G.css2_1813, undefined, t34479, uint32_t(2)); })}; invoke(t34477, NM(43), SITE(22423), t34478, uint32_t(2)); }); });
(void)({ const Value t34480 = g2_19706; ({ const Value t34481[] = {Value(1.0), ({ const Value t34482[] = {col_19704, Value((A4_19705 * (1.0 - melt_19685)))}; call(G.css2_1813, undefined, t34482, uint32_t(2)); })}; invoke(t34480, NM(43), SITE(22424), t34481, uint32_t(2)); }); });
(void)({ const Value t34483 = g2_19706; set(c2_19382->v, NM(25), t34483, SITE(22425)); t34483; });
}
} else {
(void)({ Value t34486 = c2_19382->v; ({ const Value t34485 = ({ const Value t34484[] = {col_19704, Value(A4_19705)}; call(G.css2_1813, undefined, t34484, uint32_t(2)); }); set(t34486, NM(25), t34485, SITE(22426)); t34485; }); });
}
(void)({ const Value t34487 = c2_19382->v; invoke(t34487, NM(176), SITE(22427), nullptr, uint32_t(0)); });
continue;
}
}
double hide_19686 = (num(come_19670) * num(({ const Value t34488[] = {get(here3_19410->v, NM(201), SITE(22428)), Value(0.0), Value(0.04)}; call(G.ease_227, undefined, t34488, uint32_t(3)); }))); Value g_19687 = ({ const Value t34489 = c2_19382->v; ({ const Value t34490[] = {Value(0.0), Value((Y2_19672 - (q2_19674 * 1.25))), Value(0.0), Value((Y2_19672 + (q2_19674 * 0.3)))}; invoke(t34489, NM(280), SITE(22429), t34490, uint32_t(4)); }); });
Value w1_19689 = ({ const Value t34491[] = {Value(1.0), Value(1.35), get(L3_19439->v, NM(649), SITE(22430))}; call(G.mix3_225, undefined, t34491, uint32_t(3)); });
(void)f2042(0.0, ({ const Value t34492[] = {Value(0.9), Value(0.22), Value(below3_19657)}; call(G.mix3_225, undefined, t34492, uint32_t(3)); }), w1_19689, 0.96, g_19687, sky3_19683, body3_19681, rim4_19682, full_19684, hide_19686);
(void)({ Value t34494 = ({ const Value t34493[] = {Value(0.5), Value(0.08), Value(below3_19657)}; call(G.mix3_225, undefined, t34493, uint32_t(3)); }); f2042(0.5, t34494, Value((0.9 * num(w1_19689))), 0.95, g_19687, sky3_19683, body3_19681, rim4_19682, full_19684, hide_19686); });
(void)({ Value t34499 = ({ const Value t34495[] = {Value(0.3), Value(0.8), Value(below3_19657)}; call(G.mix3_225, undefined, t34495, uint32_t(3)); }); double t34500 = (0.8 * num(w1_19689)); f2042(0.82, t34499, Value(t34500), ({ Value t34498 = ({ const Value t34496[] = {Value(0.8), Value(0.95), Value(below3_19657)}; call(G.mix3_225, undefined, t34496, uint32_t(3)); }); (num(t34498) * num(({ const Value t34497[] = {Value(1.0), Value(0.45), Value(melt_19685)}; call(G.mix3_225, undefined, t34497, uint32_t(3)); }))); }), g_19687, sky3_19683, body3_19681, rim4_19682, full_19684, hide_19686); });
(void)({ Value t34503 = ({ const Value t34501[] = {Value(0.05), Value(1.0), Value(below3_19657)}; call(G.mix3_225, undefined, t34501, uint32_t(3)); }); double t34504 = (0.62 * num(w1_19689)); f2042(1.0, t34503, Value(t34504), (num(({ const Value t34502[] = {Value(0.6), Value(0.12), Value(below3_19657)}; call(G.mix3_225, undefined, t34502, uint32_t(3)); })) * (1.0 - melt_19685)), g_19687, sky3_19683, body3_19681, rim4_19682, full_19684, hide_19686); });
(void)({ const Value t34505 = g_19687; set(c2_19382->v, NM(25), t34505, SITE(22431)); t34505; });
(void)({ const Value t34506 = c2_19382->v; invoke(t34506, NM(176), SITE(22432), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// homes 58614
Value f2122(double n3_20322, Value z_20323, double dx_20324, double i0_20325, double N8_20326, Value x02_20327, Box* f3_19403, Box* dz_19395, Value world_19384, Box* land2_19400, Box* B13_19543, Box* Y_19542, Box* PY_19419, Box* water5_19498, Value seaAt_19495, Value rill_19463, Box* win3_19461, Box* airy2_19480, Box* PX_19418, Box* keep4_19493, Box* c2_19382, Box* tone3_19482, Box* L3_19439, Box* white2_19433, Box* line8_19478, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* here3_19410, Box* carX_19413, Box* s2_19405, Value STILL_19491, Value still__19492, Value box10_19383, Box* ground5_19475, Box* RG_19396, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* right_19417, Box* v_19392, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* here__19437, Box* time_19397, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
double every2_20328 = 6.0; double m3_20329 = (num(f3_19403->v) / num(add(z_20323, dz_19395->v))); bool solid3_20330 = less(z_20323, Value(1000.0), 0); double G17_20331 = (((every2_20328 * G.STEP7_1883) * num(z_20323)) / 600.0); double wide4_20332 = (solid3_20330 ? std::ceil((42.0 / G17_20331)) : 0.0);
{ Box* i_20333 = box(Value((std::floor(((i0_20325 * dx_20324) / G17_20331)) - wide4_20332)));
for (bool t35788 = false;; t35788 = true) { if (t35788) { i_20333 = box(i_20333->v); (i_20333->v = Value((num(i_20333->v) + 1.0)));
 } if (!((num(i_20333->v) * G17_20331) < ((i0_20325 + N8_20326) * dx_20324))) break;
{
double X_20334 = (num(i_20333->v) * G17_20331); Value r_20335 = ({ const Value t35789[] = {get(world_19384, NM(131), SITE(23048)), Value((760.0 + n3_20322)), i_20333->v}; call(G.hash_228, undefined, t35789, uint32_t(3)); });
if (less(r_20335, Value(0.85), 1)) {
continue;
}
double p_20336 = ({ Value t35792 = ({ const Value t35790 = world_19384; ({ const Value t35791[] = {Value(X_20334), Value(function(w2123, "", 1, {}, 2))}; invoke(t35790, NM(317), SITE(23049), t35791, uint32_t(2)); }); }); (num(t35792) * (less(z_20323, Value(3000.0), 1) ? 1.7 : (solid3_20330 ? 0.8 : 1.0))); });
if ((less(r_20335, Value(p_20336), 1) || (solid3_20330 && !truthy(({ const Value t35793 = land2_19400->v; ({ const Value t35794[] = {Value(X_20334), z_20323}; invoke(t35793, NM(1439), SITE(23050), t35794, uint32_t(2)); }); }))))) {
continue;
}
double j_20337 = (std::floor((X_20334 / dx_20324)) - i0_20325);
if ((((j_20337 >= N8_20326) || ((j_20337 < 0.0) && !solid3_20330)) || (!solid3_20330 && (({ Value t35795 = element(B13_19543->v, j_20337); (num(t35795) - num(element(Y_19542->v, j_20337))); }) < 1.0)))) {
continue;
}
Value R4_20338 = element(get(land2_19400->v, NM(641), SITE(23051)), n3_20322); Value q0_20339 = ({ const Value t35796 = land2_19400->v; ({ const Value t35797[] = {Value(n3_20322), f3_19403->v, Value((i0_20325 + j_20337))}; invoke(t35796, NM(1404), SITE(23052), t35797, uint32_t(3)); }); }); Value y02_20340 = ((j_20337 < 0.0) ? Value(f2319(element(get(R4_20338, NM(197), SITE(23053)), q0_20339), z_20323, yh_19415, H0_19412, f3_19403, dz_19395)) : element(Y_19542->v, j_20337));
if (truthy(({ const Value t35804 = ({ const bool t35801 = solid3_20330; !t35801 ? Value(t35801) : ({ const Value t35800 = element(get(R4_20338, NM(477), SITE(23054)), q0_20339); truthy(t35800) ? t35800 : ({ const Value t35799 = ({ const Value t35798 = water5_19498->v; !truthy(t35798) ? t35798 : Value(less(z_20323, Value(200.0), 1)); }); !truthy(t35799) ? t35799 : Value(f2357(Value(X_20334), land2_19400, world_19384, RG_19396)); }); }); }); !truthy(t35804) ? t35804 : Value(((({ Value t35803 = element(get(R4_20338, NM(197), SITE(23055)), q0_20339); (num(t35803) - num(({ const Value t35802 = rill_19463; truthy(t35802) ? t35802 : Value(0.0); }))); }) * m3_20329) < 1.0)); }))) {
continue;
}
if (truthy(({ const Value t35805 = get(land2_19400->v, NM(349), SITE(23056)); ({ const Value t35806[] = {Value(X_20334), z_20323}; invoke(t35805, NM(508), SITE(23057), t35806, uint32_t(2)); }); }))) {
continue;
}
double on13_20341 = ({ double t35811 = ({ Value t35810 = ({ const Value t35807[] = {({ const Value t35808[] = {get(world_19384, NM(131), SITE(23058)), Value(761.0), i_20333->v, Value(n3_20322)}; call(G.hash_228, undefined, t35808, uint32_t(4)); }), ({ const Value t35809[] = {get(world_19384, NM(131), SITE(23059)), Value(759.0), i_20333->v, Value(n3_20322)}; call(G.hash_228, undefined, t35809, uint32_t(4)); })}; call(win3_19461->v, undefined, t35807, uint32_t(2)); }); (num(t35810) * (0.9 - (0.6 * f2337(z_20323, st4_19385, here3_19410)))); }); (t35811 * (0.55 + ((0.45 * num(r_20335)) / p_20336))); }); bool awake_20342 = (on13_20341 > 0.01); Value sz_20343 = ({ const Value t35812[] = {Value((1.6 * m3_20329)), Value(1.0), Value(2.2)}; call(G.clamp4_224, undefined, t35812, uint32_t(3)); }); Value x12_20344 = f2318(Value(X_20334), z_20323, carX_19413, s2_19405, f3_19403, dz_19395);
if (solid3_20330) {
{
if (less(({ const Value t35813 = land2_19400->v; ({ const Value t35814[] = {Value(X_20334), z_20323}; invoke(t35813, NM(321), SITE(23060), t35814, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
double yj_20347 = Jmax(num(y02_20340), f2319(({ double t35815 = (truthy(get(get(world_19384, NM(78), SITE(23061)), NM(1440), SITE(23062))) ? (-14.0) : 0.0); f2126(n3_20322, dx_20324, X_20334, t35815, (truthy(get(get(world_19384, NM(78), SITE(23063)), NM(1440), SITE(23064))) ? 27.0 : 33.0), land2_19400, f3_19403, rill_19463); }), z_20323, yh_19415, H0_19412, f3_19403, dz_19395));
if (truthy(get(get(world_19384, NM(78), SITE(23065)), NM(1440), SITE(23066)))) {
{
(void)({ Value t35816 = add(Value((n3_20322 * 1000000.0)), i_20333->v); Value t35817 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2352(t35816, x12_20344, Value((yj_20347 + 1.5)), Value(m3_20329), t35817, Value(function(w2124, "", 1, {world_19384, x12_20344, Value(yj_20347), Value(m3_20329), Value(reinterpret_cast<uint64_t>(i_20333), 0), Value(n3_20322), z_20323, Value(X_20334), Value(awake_20342), Value(on13_20341), r_20335, Value(p_20336)}, 2)), undefined, STILL_19491, c2_19382, still__19492, box10_19383, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
continue;
}
}
double W9_20348 = ((9.0 + (5.0 * num(({ const Value t35818[] = {get(world_19384, NM(131), SITE(23067)), Value(763.0), i_20333->v}; call(G.hash_228, undefined, t35818, uint32_t(3)); })))) * m3_20329); double H6_20349 = (5.0 * m3_20329); double y_20350 = (yj_20347 + 1.5);
(void)({ const Value t35819 = c2_19382->v; invoke(t35819, NM(174), SITE(23068), nullptr, uint32_t(0)); });
(void)({ const Value t35820 = c2_19382->v; ({ const Value t35821[] = {x12_20344, Value(y_20350)}; invoke(t35820, NM(181), SITE(23069), t35821, uint32_t(2)); }); });
(void)({ const Value t35822 = c2_19382->v; ({ const Value t35823[] = {x12_20344, Value((y_20350 - H6_20349))}; invoke(t35822, NM(180), SITE(23070), t35823, uint32_t(2)); }); });
(void)({ const Value t35824 = c2_19382->v; ({ const Value t35825[] = {add(x12_20344, Value((W9_20348 * 0.5))), Value(((y_20350 - H6_20349) - (3.4 * m3_20329)))}; invoke(t35824, NM(180), SITE(23071), t35825, uint32_t(2)); }); });
(void)({ const Value t35826 = c2_19382->v; ({ const Value t35827[] = {add(x12_20344, Value(W9_20348)), Value((y_20350 - H6_20349))}; invoke(t35826, NM(180), SITE(23072), t35827, uint32_t(2)); }); });
(void)({ const Value t35828 = c2_19382->v; ({ const Value t35829[] = {add(x12_20344, Value(W9_20348)), Value(y_20350)}; invoke(t35828, NM(180), SITE(23073), t35829, uint32_t(2)); }); });
if (less(r_20335, Value((p_20336 * 0.5)), 0)) {
{
(void)({ const Value t35830 = c2_19382->v; ({ const Value t35831[] = {add(x12_20344, Value((W9_20348 * 1.12))), Value(y_20350)}; invoke(t35830, NM(180), SITE(23074), t35831, uint32_t(2)); }); });
(void)({ const Value t35832 = c2_19382->v; ({ const Value t35833[] = {add(x12_20344, Value((W9_20348 * 1.12))), Value((y_20350 - (H6_20349 * 0.8)))}; invoke(t35832, NM(180), SITE(23075), t35833, uint32_t(2)); }); });
(void)({ const Value t35834 = c2_19382->v; ({ const Value t35835[] = {add(x12_20344, Value((W9_20348 * 2.4))), Value((y_20350 - (H6_20349 * 0.8)))}; invoke(t35834, NM(180), SITE(23076), t35835, uint32_t(2)); }); });
(void)({ const Value t35836 = c2_19382->v; ({ const Value t35837[] = {add(x12_20344, Value((W9_20348 * 2.4))), Value(y_20350)}; invoke(t35836, NM(180), SITE(23077), t35837, uint32_t(2)); }); });
}
}
(void)({ const Value t35838 = c2_19382->v; invoke(t35838, NM(179), SITE(23078), nullptr, uint32_t(0)); });
Value q2_20351 = ({ const Value t35839[] = {get(world_19384, NM(131), SITE(23079)), Value(764.0), i_20333->v}; call(G.hash_228, undefined, t35839, uint32_t(3)); }); Value wall5_20352 = (less(q2_20351, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_20351, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t35841 = c2_19382->v; ({ const Value t35840 = f2125(wall5_20352, tone3_19482, z_20323, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t35841, NM(25), t35840, SITE(23080)); t35840; }); });
(void)({ const Value t35842 = c2_19382->v; invoke(t35842, NM(176), SITE(23081), nullptr, uint32_t(0)); });
if (less(get(L3_19439->v, NM(278), SITE(23082)), Value(0.1), 1)) {
{
(void)({ const Value t35843 = c2_19382->v; invoke(t35843, NM(174), SITE(23083), nullptr, uint32_t(0)); });
(void)({ const Value t35844 = c2_19382->v; ({ const Value t35845[] = {x12_20344, Value((y_20350 - H6_20349))}; invoke(t35844, NM(181), SITE(23084), t35845, uint32_t(2)); }); });
(void)({ const Value t35846 = c2_19382->v; ({ const Value t35847[] = {add(x12_20344, Value((W9_20348 * 0.5))), Value(((y_20350 - H6_20349) - (3.4 * m3_20329)))}; invoke(t35846, NM(180), SITE(23085), t35847, uint32_t(2)); }); });
(void)({ const Value t35848 = c2_19382->v; ({ const Value t35849[] = {add(x12_20344, Value(W9_20348)), Value((y_20350 - H6_20349))}; invoke(t35848, NM(180), SITE(23086), t35849, uint32_t(2)); }); });
(void)({ const Value t35850 = c2_19382->v; invoke(t35850, NM(179), SITE(23087), nullptr, uint32_t(0)); });
if (less(r_20335, Value((p_20336 * 0.5)), 0)) {
{
(void)({ const Value t35851 = c2_19382->v; ({ const Value t35852[] = {add(x12_20344, Value((W9_20348 * 1.12))), Value((y_20350 - (H6_20349 * 0.8))), Value((W9_20348 * 1.28)), Value((H6_20349 * 0.3))}; invoke(t35851, NM(229), SITE(23088), t35852, uint32_t(4)); }); });
}
}
(void)({ Value t35861 = c2_19382->v; ({ const Value t35860 = (less(white2_19433->v, Value(0.3), 1) ? ({ const Value t35853[] = {({ const Value t35854[] = {f2339(z_20323, ({ const Value t35855[] = {get(L3_19439->v, NM(78), SITE(23089)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L3_19439->v, NM(278), SITE(23090))))))}; call(G.mixc2_1814, undefined, t35855, uint32_t(3)); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23091)), Value((0.3 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23092))))))}; call(G.mixc2_1814, undefined, t35854, uint32_t(3)); })}; call(G.css2_1813, undefined, t35853, uint32_t(1)); }) : ({ const Value t35856[] = {({ const Value t35857[] = {f2339(z_20323, ({ const Value t35858 = L3_19439->v; ({ const Value t35859[] = {(less(q2_20351, Value(0.7), 0) ? G.ROOF_1895 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t35858, NM(394), SITE(23093), t35859, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23094)), Value((0.2 + (0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23095)))))))}; call(G.mixc2_1814, undefined, t35857, uint32_t(3)); })}; call(G.css2_1813, undefined, t35856, uint32_t(1)); })); set(t35861, NM(25), t35860, SITE(23096)); t35860; }); });
(void)({ const Value t35862 = c2_19382->v; invoke(t35862, NM(176), SITE(23097), nullptr, uint32_t(0)); });
(void)({ const Value t35863 = c2_19382->v; invoke(t35863, NM(174), SITE(23098), nullptr, uint32_t(0)); });
(void)({ const Value t35864 = c2_19382->v; ({ const Value t35865[] = {x12_20344, Value(y_20350)}; invoke(t35864, NM(181), SITE(23099), t35865, uint32_t(2)); }); });
(void)({ const Value t35866 = c2_19382->v; ({ const Value t35867[] = {x12_20344, Value((y_20350 - H6_20349))}; invoke(t35866, NM(180), SITE(23100), t35867, uint32_t(2)); }); });
(void)({ const Value t35868 = c2_19382->v; ({ const Value t35869[] = {add(x12_20344, Value((W9_20348 * 0.5))), Value(((y_20350 - H6_20349) - (3.4 * m3_20329)))}; invoke(t35868, NM(180), SITE(23101), t35869, uint32_t(2)); }); });
(void)({ const Value t35870 = c2_19382->v; ({ const Value t35871[] = {add(x12_20344, Value(W9_20348)), Value((y_20350 - H6_20349))}; invoke(t35870, NM(180), SITE(23102), t35871, uint32_t(2)); }); });
(void)({ const Value t35872 = c2_19382->v; ({ const Value t35873[] = {add(x12_20344, Value(W9_20348)), Value(y_20350)}; invoke(t35872, NM(180), SITE(23103), t35873, uint32_t(2)); }); });
}
}
(void)({ Value t35877 = c2_19382->v; ({ const Value t35876 = ({ const Value t35874[] = {({ const Value t35875[] = {line8_19478->v, get(L3_19439->v, NM(289), SITE(23104)), Value(f2337(z_20323, st4_19385, here3_19410))}; call(G.mixc2_1814, undefined, t35875, uint32_t(3)); }), Value(0.5)}; call(G.css2_1813, undefined, t35874, uint32_t(2)); }); set(t35877, NM(173), t35876, SITE(23105)); t35876; }); });
(void)({ const double t35878 = 0.8; set(c2_19382->v, NM(177), Value(t35878), SITE(23106)); t35878; });
(void)({ const Value t35879 = c2_19382->v; invoke(t35879, NM(178), SITE(23107), nullptr, uint32_t(0)); });
if (awake_20342) {
{
(void)({ Value t35882 = c2_19382->v; ({ const Value t35881 = ({ const Value t35880[] = {G.WARM10_1888, Value(on13_20341)}; call(G.css2_1813, undefined, t35880, uint32_t(2)); }); set(t35882, NM(25), t35881, SITE(23108)); t35881; }); });
(void)({ const Value t35883 = c2_19382->v; ({ const Value t35884[] = {add(x12_20344, Value((W9_20348 * 0.22))), Value((y_20350 - (H6_20349 * 0.62))), sz_20343, Value((num(sz_20343) * 1.1))}; invoke(t35883, NM(44), SITE(23109), t35884, uint32_t(4)); }); });
if (less(r_20335, Value((p_20336 * 0.6)), 0)) {
(void)({ const Value t35885 = c2_19382->v; ({ const Value t35886[] = {add(x12_20344, Value((W9_20348 * 0.6))), Value((y_20350 - (H6_20349 * 0.62))), sz_20343, Value((num(sz_20343) * 1.1))}; invoke(t35885, NM(44), SITE(23110), t35886, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_20342) {
continue;
}
(void)({ Value t35889 = c2_19382->v; ({ const Value t35888 = ({ const Value t35887[] = {G.WARM10_1888, Value(on13_20341)}; call(G.css2_1813, undefined, t35887, uint32_t(2)); }); set(t35889, NM(25), t35888, SITE(23111)); t35888; }); });
Value y12_20345 = ({ Value t35893 = add(element(Y_19542->v, j_20337), Value(1.0)); add(t35893, Value(({ double t35892 = Jmin(14.0, (({ Value t35890 = element(B13_19543->v, j_20337); (num(t35890) - num(element(Y_19542->v, j_20337))); }) * 0.3)); (t35892 * num(({ const Value t35891[] = {get(world_19384, NM(131), SITE(23112)), Value(762.0), i_20333->v}; call(G.hash_228, undefined, t35891, uint32_t(3)); }))); }))); });
(void)({ const Value t35894 = c2_19382->v; ({ const Value t35895[] = {x12_20344, y12_20345, sz_20343, sz_20343}; invoke(t35894, NM(44), SITE(23113), t35895, uint32_t(4)); }); });
if (less(r_20335, Value((p_20336 * 0.35)), 0)) {
(void)({ const Value t35896 = c2_19382->v; ({ const Value t35897[] = {add(x12_20344, Value((num(sz_20343) * 2.4))), add(y12_20345, Value(0.4)), sz_20343, sz_20343}; invoke(t35896, NM(44), SITE(23114), t35897, uint32_t(4)); }); });
}
if (less(r_20335, Value((p_20336 * 0.15)), 0)) {
(void)({ const Value t35898 = c2_19382->v; ({ const Value t35899[] = {add(x12_20344, Value((num(sz_20343) * 6.0))), add(y12_20345, sz_20343), sz_20343, sz_20343}; invoke(t35898, NM(44), SITE(23115), t35899, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// bays2 60366
Value f2236(Box* inTunnel_19499, Box* land2_19400, Box* X02_19517, Box* X12_19518, Box* along3_19600, Box* c2_19382, Box* PX_19418, Box* PY_19419, Value world_19384, Box* frost_19472, Value asphalt_19602, Box* L3_19439, Box* ground5_19475, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; 
if (truthy(inTunnel_19499->v)) {
return undefined;
}
for (Walk t38292(({ const Value t38293 = get(land2_19400->v, NM(109), SITE(24519)); ({ const Value t38294[] = {Value((num(X02_19517->v) - 10.0)), add(X12_19518->v, Value(10.0)), Value((-1.0))}; invoke(t38293, NM(1456), SITE(24520), t38294, uint32_t(3)); }); })); t38292.next();) { Value q2_21188 = t38292.now();
{
if (truthy(get(q2_21188, NM(124), SITE(24521)))) {
continue;
}
Value XS_21189 = ({ Value t38295 = get(q2_21188, NM(120), SITE(24522)); f2210(t38295, get(q2_21188, NM(121), SITE(24523)), Value(3.0)); });
(void)({ const Value t38296 = c2_19382->v; invoke(t38296, NM(174), SITE(24524), nullptr, uint32_t(0)); });
(void)({ const Value t38297 = XS_21189; ({ const Value t38298[] = {Value(function(w2239, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t38297, NM(21), SITE(24525), t38298, uint32_t(1)); }); });
{ double i_21196 = (num(lengthOf(XS_21189, SITE(24526))) - 1.0);
for (; (i_21196 >= 0.0); (i_21196 = (i_21196 - 1.0))) {
{
Value X_21197 = element(XS_21189, i_21196); double e_21198 = ({ double t38300 = f2237(X_21197, world_19384); (t38300 + f2238(X_21197, q2_21188)); });
(void)({ const Value t38301 = c2_19382->v; ({ const Value t38302[] = {f2318(X_21197, Value(e_21198), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t38303 = world_19384; ({ const Value t38304[] = {X_21197}; invoke(t38303, NM(40), SITE(24527), t38304, uint32_t(1)); }); }), Value(e_21198), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38301, NM(180), SITE(24528), t38302, uint32_t(2)); }); });
}
} }
(void)({ const Value t38305 = c2_19382->v; invoke(t38305, NM(179), SITE(24529), nullptr, uint32_t(0)); });
(void)({ Value t38311 = c2_19382->v; ({ const Value t38310 = ({ const Value t38306[] = {f2335((truthy(get(q2_21188, NM(1413), SITE(24531))) ? asphalt_19602 : ({ const Value t38307[] = {({ const Value t38308 = L3_19439->v; ({ const Value t38309[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t38308, NM(282), SITE(24530), t38309, uint32_t(1)); }); }), ground5_19475->v, Value(0.3)}; call(G.mixc2_1814, undefined, t38307, uint32_t(3)); })), Value(0.9), snowy7_19471, white2_19433)}; call(G.css2_1813, undefined, t38306, uint32_t(1)); }); set(t38311, NM(25), t38310, SITE(24532)); t38310; }); });
(void)({ const Value t38312 = c2_19382->v; invoke(t38312, NM(176), SITE(24533), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// verge5 61116
Value f2301(Value R02_21597, Value world_19384, Value V4_19521, Box* X02_19517, double dX_19516, double M7_19519, Value bridges_19527, Box* tunnels_19528, Box* near13_19526, Box* smear_19483, Box* RG_19396, Box* stop2_19530, Box* s2_19405, Value off3_19393, Box* bare6_19430, Box* frost_19472, Box* L3_19439, Box* dry6_19473, Box* now4_19464, Box* ground5_19475, Box* carX_19413, Value box10_19383, Box* dz_19395, Box* f3_19403, Box* right_19417, Box* bot_19416, Box* yh_19415, Box* PY_19419, Box* c2_19382, Box* PX_19418, Value N__19523, Value edge5_19604, Value back5_19605, Value P15_19520, Box* line8_19478, Box* eye4_19411, Box* time_19397, Box* here3_19410, Box* pale2_19477, Box* white2_19433, Box* autumn2_19429, Box* rock3_19476, Box* LEAFS2_19467, Box* stations_19529, Box* doy_19428, Box* snowy7_19471, Box* H0_19412, Box* tone3_19482, Box* airy2_19480, Value st4_19385, Value rested_19587, Box* X12_19518, Box* glare_19456, Box* land2_19400, Box* sunEl_19422, Box* rests_19386, Box* SOFT9_19442, Box* herd_19597, Box* dust2_19598, Box* veh_19639, Box* turn5_19399, Box* blinkOn_19599, Box* folk3_19593, Box* looks_19592, Box* v_19392, Box* stroll2_19594, Box* keep4_19493, Box* big3_19486, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* vel_19391, Box* k_19402, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* ride6_19637, Box* lives_19589, Box* animal_19595, Box* headlamp_19641, Box* clearOf_19533, Box* kit__19489, Box* WX_19440, Box* note2_19487, Box* gone__19398, Box* mo_19389, Box* need3_19447, Box* facing_19426, Box* w_19387) { Globals& G = *now_; 
Value q2_21599 = ({ const Value t39463[] = {Value(((num(smear_19483->v) - 0.35) / 1.1))}; call(G.clamp4_224, undefined, t39463, uint32_t(1)); }); Value RR_21600 = element(RG_19396->v, R02_21597); bool town2_21601 = (!!truthy(get(RR_21600, NM(124), SITE(25254))) && !truthy(get(RR_21600, NM(463), SITE(25255)))); Value open__21602 = (truthy(({ const bool t39464 = town2_21601; !t39464 ? Value(t39464) : stop2_19530->v; })) ? add(get(G.STOP_774, NM(125), SITE(25256)), Value(40.0)) : Value(0.0)); bool dryland_21604 = !!truthy(get(RR_21600, NM(497), SITE(25257))); bool stony_21605 = ((!!truthy(get(RR_21600, NM(1449), SITE(25258))) || dryland_21604) || !!truthy(get(RR_21600, NM(1435), SITE(25259)))); double zA_21606 = ((num(f2363(s2_19405->v, world_19384)) - 0.9) - num(off3_19393)); double summer3_21607 = (1.0 - num(bare6_19430->v)); bool mow_21608 = ((equal(get(get(world_19384, NM(78), SITE(25260)), NM(49), SITE(25261)), TX(42)) || equal(get(get(world_19384, NM(78), SITE(25262)), NM(49), SITE(25263)), TX(35))) && !stony_21605);
Value leaf4_21609 = f2335(f2330(({ const Value t39465 = L3_19439->v; ({ const Value t39466[] = {f2336(({ const Value t39467 = f2331(get(RR_21600, NM(1433), SITE(25264)), doy_19428); truthy(t39467) ? t39467 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_19384, bare6_19430, doy_19428, here3_19410)}; invoke(t39465, NM(282), SITE(25265), t39466, uint32_t(1)); }); }), L3_19439), undefined, snowy7_19471, white2_19433); Value lo_21610 = ({ const Value t39468[] = {leaf4_21609, ground5_19475->v, Value(0.35)}; call(G.mixc2_1814, undefined, t39468, uint32_t(3)); }); Value blade_21611 = Value(array());
if (town2_21601) {
{
if (truthy(open__21602)) {
{
Value zt_21638 = add(f2363(s2_19405->v, world_19384), Value(1.0)); double zl_21639 = (Jmax(3.0, ({ double t39469 = (4.6 * num(f3_19403->v)); (t39469 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); })) - num(dz_19395->v)); double y_21640 = (f2319(({ const Value t39470 = world_19384; ({ const Value t39471[] = {s2_19405->v}; invoke(t39470, NM(40), SITE(25266), t39471, uint32_t(1)); }); }), zt_21638, yh_19415, H0_19412, f3_19403, dz_19395) - 30.0);
(void)({ const Value t39472 = c2_19382->v; invoke(t39472, NM(31), SITE(25267), nullptr, uint32_t(0)); });
(void)({ const Value t39473 = c2_19382->v; invoke(t39473, NM(174), SITE(25268), nullptr, uint32_t(0)); });
if ((({ Value t39474 = f2318(Value((num(get(stop2_19530->v, NM(77), SITE(25269))) - num(open__21602))), zt_21638, carX_19413, s2_19405, f3_19403, dz_19395); less(t39474, get(box10_19383, NM(7), SITE(25270)), 1); }) || ({ Value t39475 = f2318(Value((num(get(stop2_19530->v, NM(77), SITE(25271))) - num(open__21602))), Value(zl_21639), carX_19413, s2_19405, f3_19403, dz_19395); less(t39475, get(box10_19383, NM(7), SITE(25272)), 1); }))) {
(void)f2305(Value((num(get(stop2_19530->v, NM(77), SITE(25273))) - num(open__21602))), (-1.0), c2_19382, box10_19383, right_19417, y_21640, PX_19418, zt_21638, PY_19419, world_19384, zl_21639, bot_19416, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
if ((less(f2318(add(get(stop2_19530->v, NM(77), SITE(25274)), open__21602), zt_21638, carX_19413, s2_19405, f3_19403, dz_19395), right_19417->v, 0) || less(f2318(add(get(stop2_19530->v, NM(77), SITE(25275)), open__21602), Value(zl_21639), carX_19413, s2_19405, f3_19403, dz_19395), right_19417->v, 0))) {
(void)f2305(add(get(stop2_19530->v, NM(77), SITE(25276)), open__21602), 1.0, c2_19382, box10_19383, right_19417, y_21640, PX_19418, zt_21638, PY_19419, world_19384, zl_21639, bot_19416, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
}
(void)({ const Value t39476 = c2_19382->v; invoke(t39476, NM(305), SITE(25277), nullptr, uint32_t(0)); });
}
}
Value E2_21628 = ({ const Value t39478 = G.drawRoad_6529; Value t39477 = get(t39478, NM(1490), SITE(25278)); if (!truthy(t39477)) { t39477 = ({ const Value t39479[] = {Value(400.0)}; construct(global(NM(528), SITE(25280)), t39479, uint32_t(1)); }); set(t39478, NM(1490), t39477, SITE(25279)); } t39477; }); Value E3_21629 = ({ const Value t39481 = G.drawRoad_6529; Value t39480 = get(t39481, NM(1491), SITE(25281)); if (!truthy(t39480)) { t39480 = ({ const Value t39482[] = {Value(400.0)}; construct(global(NM(528), SITE(25283)), t39482, uint32_t(1)); }); set(t39481, NM(1491), t39480, SITE(25282)); } t39480; }); double z2_21630 = (zA_21606 + 0.3); double zb_21631 = (Jmax(3.0, ({ double t39483 = (4.6 * num(f3_19403->v)); (t39483 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); })) - num(dz_19395->v)); Value own__21632 = f2331(({ const Value t39484 = get(RR_21600, NM(1441), SITE(25284)); !t39484.none() ? t39484 : get(get(world_19384, NM(78), SITE(25285)), NM(1441), SITE(25286)); }), doy_19428); Value floor__21633 = (truthy(({ const Value t39485 = global(NM(169), SITE(25287)); ({ const Value t39486[] = {own__21632}; invoke(t39485, NM(1492), SITE(25288), t39486, uint32_t(1)); }); })) ? own__21632 : listed({Value(138.0), Value(134.0), Value(126.0)})); bool slabs2_21634 = (({ Value t39491 = ({ const Value t39487 = global(NM(14), SITE(25289)); ({ Arr* t39488 = array(1); spread(t39488, floor__21633); const Value t39488r = invoke(t39487, NM(303), SITE(25290), t39488->a, uint32_t(t39488->n)); keep(t39488); t39488r; }); }); (num(t39491) - num(({ const Value t39489 = global(NM(14), SITE(25291)); ({ Arr* t39490 = array(1); spread(t39490, floor__21633); const Value t39490r = invoke(t39489, NM(302), SITE(25292), t39490->a, uint32_t(t39490->n)); keep(t39490); t39490r; }); }))); }) < 34.0);
{ double i_21644 = 0.0;
for (; (i_21644 <= M7_19519); (i_21644 = (i_21644 + 1.0))) {
{
(void)({ double t39494 = i_21644; ({ const double t39493 = (num(element(N__19523, i_21644)) - 0.6); put(E2_21628, Value(t39494), Value(t39493)); t39493; }); });
(void)({ double t39496 = i_21644; ({ const double t39495 = (num(element(N__19523, i_21644)) - 1.1); put(E3_21629, Value(t39496), Value(t39495)); t39495; }); });
}
} }
(void)({ const Value t39497 = c2_19382->v; invoke(t39497, NM(174), SITE(25293), nullptr, uint32_t(0)); });
(void)f2402(E2_21628, Value(0.12), M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)f2403(E3_21629, undefined, M7_19519, c2_19382, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)({ const Value t39498 = c2_19382->v; invoke(t39498, NM(179), SITE(25294), nullptr, uint32_t(0)); });
(void)({ Value t39503 = c2_19382->v; ({ const Value t39502 = ({ const Value t39499[] = {({ const Value t39500 = L3_19439->v; ({ const Value t39501[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t39500, NM(282), SITE(25295), t39501, uint32_t(1)); }); })}; call(G.css2_1813, undefined, t39499, uint32_t(1)); }); set(t39503, NM(25), t39502, SITE(25296)); t39502; }); });
(void)({ const Value t39504 = c2_19382->v; invoke(t39504, NM(176), SITE(25297), nullptr, uint32_t(0)); });
(void)({ const Value t39505 = c2_19382->v; invoke(t39505, NM(174), SITE(25298), nullptr, uint32_t(0)); });
(void)f2402(E3_21629, Value(0.12), M7_19519, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, c2_19382, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
{ double i_21645 = M7_19519;
for (; (i_21645 >= 0.0); (i_21645 = (i_21645 - 1.0))) {
(void)({ const Value t39507 = c2_19382->v; ({ const Value t39508[] = {f2318(add(X02_19517->v, Value((i_21645 * dX_19516))), Value(zb_21631), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(element(P15_19520, i_21645), Value(0.12)), Value(zb_21631), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t39507, NM(180), SITE(25299), t39508, uint32_t(2)); }); });
} }
(void)({ const Value t39509 = c2_19382->v; invoke(t39509, NM(179), SITE(25300), nullptr, uint32_t(0)); });
(void)({ Value t39516 = c2_19382->v; ({ const Value t39515 = ({ const Value t39510[] = {f2335(({ const Value t39511 = L3_19439->v; ({ const Value t39512[] = {({ const Value t39513 = floor__21633; ({ const Value t39514[] = {Value(function(w2306, "", 1, {}, 2))}; invoke(t39513, NM(16), SITE(25301), t39514, uint32_t(1)); }); })}; invoke(t39511, NM(282), SITE(25302), t39512, uint32_t(1)); }); }), Value(0.6), snowy7_19471, white2_19433)}; call(G.css2_1813, undefined, t39510, uint32_t(1)); }); set(t39516, NM(25), t39515, SITE(25303)); t39515; }); });
(void)({ const Value t39517 = c2_19382->v; invoke(t39517, NM(176), SITE(25304), nullptr, uint32_t(0)); });
const Value t39518 = listOf(f2304(z2_21630, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a3_21635 = element(t39518, 0.0); Value b2_21636 = element(t39518, 1.0);
double j_21637 = (1.0 - num(({ const Value t39519[] = {Value(((num(smear_19483->v) - 0.3) / 0.3))}; call(G.clamp4_224, undefined, t39519, uint32_t(1)); })));
if (slabs2_21634) {
{
(void)({ const Value t39520 = c2_19382->v; invoke(t39520, NM(174), SITE(25305), nullptr, uint32_t(0)); });
{ double e_21647 = 1.0;
for (; (e_21647 < 6.0); (e_21647 = (e_21647 + 1.0))) {
{
double zl_21648 = ((z2_21630 - 0.5) - (e_21647 * 1.5));
if ((zl_21648 < zb_21631)) {
break;
}
{ double i_21649 = 0.0;
for (; (i_21649 <= M7_19519); (i_21649 = (i_21649 + 1.0))) {
(void)({ const Value t39523 = c2_19382->v; const Value t39524 = element(t39523, (truthy(i_21649) ? TX(106) : TX(107))); ({ const Value t39525[] = {f2318(add(X02_19517->v, Value((i_21649 * dX_19516))), Value(zl_21648), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(element(P15_19520, i_21649), Value(0.12)), Value(zl_21648), yh_19415, H0_19412, f3_19403, dz_19395))}; call(t39524, t39523, t39525, uint32_t(2)); }); });
} }
}
} }
(void)({ Value t39529 = c2_19382->v; ({ const Value t39528 = ({ const Value t39526[] = {({ const Value t39527[] = {line8_19478->v, G.BLACK7_1892, Value(0.4)}; call(G.mixc2_1814, undefined, t39527, uint32_t(3)); }), Value(0.3)}; call(G.css2_1813, undefined, t39526, uint32_t(2)); }); set(t39529, NM(173), t39528, SITE(25306)); t39528; }); });
(void)({ const double t39530 = 0.8; set(c2_19382->v, NM(177), Value(t39530), SITE(25307)); t39530; });
(void)({ const Value t39531 = c2_19382->v; invoke(t39531, NM(178), SITE(25308), nullptr, uint32_t(0)); });
}
}
if ((slabs2_21634 && (j_21637 > 0.05))) {
{
double to_21650 = Jmax(zb_21631, (z2_21630 - 8.0));
(void)({ const Value t39532 = c2_19382->v; invoke(t39532, NM(174), SITE(25309), nullptr, uint32_t(0)); });
{ double X_21651 = (std::floor((num(a3_21635) / 1.5)) * 1.5);
for (; less(Value(X_21651), b2_21636, 0); (void)(X_21651 = (X_21651 + 1.5))) {
{
(void)({ const Value t39534 = c2_19382->v; ({ const Value t39535[] = {f2318(Value(X_21651), Value((z2_21630 - 0.5)), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(({ const Value t39536 = world_19384; ({ const Value t39537[] = {Value(X_21651)}; invoke(t39536, NM(40), SITE(25310), t39537, uint32_t(1)); }); }), Value(0.12)), Value((z2_21630 - 0.5)), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t39534, NM(181), SITE(25311), t39535, uint32_t(2)); }); });
(void)({ const Value t39538 = c2_19382->v; ({ const Value t39539[] = {f2318(Value(X_21651), Value(to_21650), carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(({ const Value t39540 = world_19384; ({ const Value t39541[] = {Value(X_21651)}; invoke(t39540, NM(40), SITE(25312), t39541, uint32_t(1)); }); }), Value(0.12)), Value(to_21650), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t39538, NM(180), SITE(25313), t39539, uint32_t(2)); }); });
}
} }
(void)({ Value t39545 = c2_19382->v; ({ const Value t39544 = ({ const Value t39542[] = {({ const Value t39543[] = {line8_19478->v, G.BLACK7_1892, Value(0.4)}; call(G.mixc2_1814, undefined, t39543, uint32_t(3)); }), Value((0.45 * j_21637))}; call(G.css2_1813, undefined, t39542, uint32_t(2)); }); set(t39545, NM(173), t39544, SITE(25314)); t39544; }); });
(void)({ const double t39546 = 0.8; set(c2_19382->v, NM(177), Value(t39546), SITE(25315)); t39546; });
(void)({ const Value t39547 = c2_19382->v; invoke(t39547, NM(178), SITE(25316), nullptr, uint32_t(0)); });
}
}
if (truthy(open__21602)) {
(void)({ const Value t39548 = c2_19382->v; invoke(t39548, NM(38), SITE(25317), nullptr, uint32_t(0)); });
}
}
}
if (town2_21601) {
(void)({ double t39551 = (num(f2363(s2_19405->v, world_19384)) - 0.1); double t39552 = ({ double t39550 = (7.0 - num(dz_19395->v)); Jmax(t39550, (({ double t39549 = (4.6 * num(f3_19403->v)); (t39549 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); }) - num(dz_19395->v))); }); Value t39553 = get(world_19384, NM(40), SITE(25318)); f2090(Value(t39551), Value(t39552), t39553, get(world_19384, NM(40), SITE(25319)), near13_19526, box10_19383, right_19417, c2_19382, tone3_19482, line8_19478, L3_19439, airy2_19480, PX_19418, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412, frost_19472, snowy7_19471, white2_19433, ground5_19475, st4_19385, here3_19410); });
}
if (town2_21601) {
(void)f2299(rested_19587, X02_19517, X12_19518, near13_19526, f3_19403, dz_19395, smear_19483, PX_19418, PY_19419, world_19384, L3_19439, line8_19478, c2_19382, box10_19383, glare_19456, land2_19400, white2_19433, here3_19410, bare6_19430, autumn2_19429, sunEl_19422, doy_19428, rests_19386, airy2_19480, tone3_19482, SOFT9_19442, herd_19597, time_19397, dust2_19598, veh_19639, turn5_19399, blinkOn_19599, folk3_19593, looks_19592, RG_19396, v_19392, s2_19405, frost_19472, LEAFS2_19467, stroll2_19594, carX_19413, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, sunX_19424, view10_19420, along3_19600, inTunnel_19499, right_19417, vel_19391, k_19402, bot_19416, pale2_19477, here__19437, sky2_19421, lamps3_19452, lampK_19449, thick_19458, win3_19461, hour_19457, dew_19485, snow2_19431, ra_19434, rb_19435, rt_19436, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, dry6_19473, ground5_19475, rock3_19476, ride6_19637, lives_19589, animal_19595, headlamp_19641, clearOf_19533, kit__19489, WX_19440, note2_19487, gone__19398, snowy7_19471, mo_19389, need3_19447, facing_19426, w_19387);
}
double z0_21613 = zA_21606; double zMin_21614 = Jmax(8.5, (({ double t39554 = (num(eye4_19411->v) * num(f3_19403->v)); (t39554 / Jmax(1.0, (num(bot_19416->v) - num(yh_19415->v)))); }) - 1.0));
if (truthy(({ const bool t39555 = !town2_21601; t39555 ? Value(t39555) : open__21602; }))) {
{ double e_21653 = 0.0;
for (; (e_21653 < 12.0); (e_21653 = (e_21653 + 1.0))) {
{
double z2_21654 = f2307(e_21653, z0_21613); double m4_21655 = (num(f3_19403->v) / num(add(Value(z2_21654), dz_19395->v))); const Value t39557 = listOf(f2304(z2_21654, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a3_21656 = element(t39557, 0.0); Value b2_21657 = element(t39557, 1.0);
if ((less(add(Value(z2_21654), dz_19395->v), Value(zMin_21614), 0) || (less(add(Value(z2_21654), dz_19395->v), Value(19.0), 0) && less(dz_19395->v, Value(0.0), 1)))) {
continue;
}
double gap3_21658 = ((dryland_21604 ? 2.2 : (stony_21605 ? 1.0 : 0.62)) * ((e_21653 > 4.0) ? 0.82 : 1.0)); double i0_21659 = std::floor((num(a3_21656) / gap3_21658)); double i1_21660 = std::ceil((num(b2_21657) / gap3_21658));
if ((less(q2_21599, Value(0.97), 0) && !truthy(get(RR_21600, NM(1435), SITE(25320))))) {
{
for (Walk t39558(listed({Value(0.0), Value(1.0)})); t39558.next();) { Value two8_21661 = t39558.now();
{
(void)({ const Value t39559 = c2_19382->v; invoke(t39559, NM(174), SITE(25321), nullptr, uint32_t(0)); });
{ double i_21662 = i0_21659;
for (; (i_21662 <= i1_21660); (i_21662 = (i_21662 + 1.0))) {
{
Value r_21663 = ({ const Value t39561[] = {get(world_19384, NM(131), SITE(25322)), Value((700.0 + e_21653)), Value(i_21662)}; call(G.hash_228, undefined, t39561, uint32_t(3)); }); double some2_21664 = (dryland_21604 ? 0.5 : (stony_21605 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t39562[] = {get(world_19384, NM(131), SITE(25323)), Value((704.0 + e_21653)), Value(i_21662)}; call(G.hash_228, undefined, t39562, uint32_t(3)); }), Value(0.5), 0))), two8_21661) || less(r_21663, Value(some2_21664), 1)) || ((mow_21608 && (e_21653 > 2.0)) && less(({ const Value t39563[] = {get(world_19384, NM(131), SITE(25324)), Value((708.0 + e_21653)), Value(i_21662)}; call(G.hash_228, undefined, t39563, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_21665 = (({ double t39564 = i_21662; (t39564 + (num(r_21663) / some2_21664)); }) * gap3_21658);
if (f2302(X_21665, z2_21654, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530)) {
continue;
}
double zi_21666 = ((e_21653 > 2.0) ? (z2_21654 * (1.0 - (0.11 * num(({ const Value t39565[] = {get(world_19384, NM(131), SITE(25325)), Value(703.0), Value(i_21662)}; call(G.hash_228, undefined, t39565, uint32_t(3)); }))))) : z2_21654); Value x_21667 = f2318(Value(X_21665), Value(zi_21666), carX_19413, s2_19405, f3_19403, dz_19395); double y_21668 = (f2319(({ const Value t39566 = world_19384; ({ const Value t39567[] = {Value(X_21665)}; invoke(t39566, NM(40), SITE(25326), t39567, uint32_t(1)); }); }), Value(zi_21666), yh_19415, H0_19412, f3_19403, dz_19395) + 1.5); double t_21669 = (((0.12 + (0.34 * Jpow(num(({ const Value t39568[] = {get(world_19384, NM(131), SITE(25327)), Value((706.0 + e_21653)), Value(i_21662)}; call(G.hash_228, undefined, t39568, uint32_t(3)); })), 1.6))) * m4_21655) * (dryland_21604 ? 1.2 : 1.0)); double sway2_21670 = ({ double t39571 = ({ double t39570 = (std::sin(({ double t39569 = (num(time_19397->v) * 1.6); (t39569 + (i_21662 * 0.9)); })) * 0.7); (t39570 - (num(get(here3_19410->v, NM(288), SITE(25328))) * 0.12)); }); (t39571 - (num(q2_21599) * 10.0)); }); double nb_21671 = (3.0 + double(i32((i_21662 * 7.0)) & i32(3.0)));
{ double j_21672 = 0.0;
for (; (j_21672 < nb_21671); (j_21672 = (j_21672 + 1.0))) {
{
Value u_21673 = ({ const Value t39573[] = {Value(i_21662), Value(j_21672), Value(e_21653)}; call(G.hash_228, undefined, t39573, uint32_t(3)); }); Value X13_21674 = add(x_21667, Value(((((num(u_21673) - 0.5) * gap3_21658) * m4_21655) * 0.7))); double T6_21675 = (t_21669 * (0.55 + (0.6 * num(({ const Value t39574[] = {Value(i_21662), Value(j_21672), Value(9.0)}; call(G.hash_228, undefined, t39574, uint32_t(3)); })))));
(void)({ const Value t39575 = c2_19382->v; ({ const Value t39576[] = {X13_21674, Value(y_21668)}; invoke(t39575, NM(181), SITE(25329), t39576, uint32_t(2)); }); });
(void)({ const Value t39577 = c2_19382->v; ({ const Value t39578[] = {X13_21674, Value((y_21668 - (T6_21675 * 0.7))), ({ Value t39579 = add(X13_21674, Value(sway2_21670)); add(t39579, Value(((num(u_21673) - 0.5) * 5.0))); }), Value((y_21668 - T6_21675))}; invoke(t39577, NM(227), SITE(25330), t39578, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t39584 = c2_19382->v; ({ const Value t39583 = ({ const Value t39580[] = {(truthy(two8_21661) ? leaf4_21609 : ({ const Value t39581[] = {leaf4_21609, (truthy(double(i32(e_21653) & i32(1.0))) ? G.BLACK7_1892 : pale2_19477->v), Value((truthy(double(i32(e_21653) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc2_1814, undefined, t39581, uint32_t(3)); })), Value(({ double t39582 = (0.6 + (0.3 * num(get(L3_19439->v, NM(278), SITE(25331))))); (t39582 * (1.0 - num(q2_21599))); }))}; call(G.css2_1813, undefined, t39580, uint32_t(2)); }); set(t39584, NM(173), t39583, SITE(25332)); t39583; }); });
(void)({ const double t39585 = 1.0; set(c2_19382->v, NM(177), Value(t39585), SITE(25333)); t39585; });
(void)({ const Value t39586 = c2_19382->v; invoke(t39586, NM(178), SITE(25334), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_21599, Value(0.03), 1)) {
{
(void)({ const Value t39587 = c2_19382->v; invoke(t39587, NM(174), SITE(25335), nullptr, uint32_t(0)); });
double g2_21676 = (gap3_21658 * 2.2);
{ double i_21677 = std::floor(((num(a3_21656) - num(smear_19483->v)) / g2_21676));
for (; ({ double t39589 = i_21677; (t39589 <= ((num(b2_21657) / g2_21676) + 1.0)); }); (i_21677 = (i_21677 + 1.0))) {
{
Value r_21678 = ({ const Value t39590[] = {get(world_19384, NM(131), SITE(25336)), Value((712.0 + e_21653)), Value(i_21677)}; call(G.hash_228, undefined, t39590, uint32_t(3)); });
if (less(r_21678, Value(0.8), 1)) {
continue;
}
double X_21679 = (({ double t39591 = i_21677; (t39591 + (num(r_21678) / 0.8)); }) * g2_21676);
if (f2302(X_21679, z2_21654, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530)) {
continue;
}
double y_21680 = ({ double t39595 = f2319(({ const Value t39592 = world_19384; ({ const Value t39593[] = {Value(X_21679)}; invoke(t39592, NM(40), SITE(25337), t39593, uint32_t(1)); }); }), Value(z2_21654), yh_19415, H0_19412, f3_19403, dz_19395); (t39595 - ((0.08 + (0.3 * num(({ const Value t39594[] = {get(world_19384, NM(131), SITE(25338)), Value((718.0 + e_21653)), Value(i_21677)}; call(G.hash_228, undefined, t39594, uint32_t(3)); })))) * m4_21655)); }); double W9_21681 = (num(smear_19483->v) * (0.5 + (0.72 * num(({ const Value t39596[] = {get(world_19384, NM(131), SITE(25339)), Value((719.0 + e_21653)), Value(i_21677)}; call(G.hash_228, undefined, t39596, uint32_t(3)); })))));
(void)({ const Value t39597 = c2_19382->v; ({ const Value t39598[] = {f2318(Value((X_21679 - W9_21681)), Value(z2_21654), carX_19413, s2_19405, f3_19403, dz_19395), Value((y_21680 - (({ Value t39603 = ({ const Value t39599 = world_19384; ({ const Value t39600[] = {Value((X_21679 - W9_21681))}; invoke(t39599, NM(40), SITE(25340), t39600, uint32_t(1)); }); }); (num(t39603) - num(({ const Value t39601 = world_19384; ({ const Value t39602[] = {Value(X_21679)}; invoke(t39601, NM(40), SITE(25341), t39602, uint32_t(1)); }); }))); }) * m4_21655)))}; invoke(t39597, NM(181), SITE(25342), t39598, uint32_t(2)); }); });
(void)({ const Value t39604 = c2_19382->v; ({ const Value t39605[] = {f2318(Value((X_21679 + W9_21681)), Value(z2_21654), carX_19413, s2_19405, f3_19403, dz_19395), Value((y_21680 - (({ Value t39610 = ({ const Value t39606 = world_19384; ({ const Value t39607[] = {Value((X_21679 + W9_21681))}; invoke(t39606, NM(40), SITE(25343), t39607, uint32_t(1)); }); }); (num(t39610) - num(({ const Value t39608 = world_19384; ({ const Value t39609[] = {Value(X_21679)}; invoke(t39608, NM(40), SITE(25344), t39609, uint32_t(1)); }); }))); }) * m4_21655)))}; invoke(t39604, NM(180), SITE(25345), t39605, uint32_t(2)); }); });
}
} }
(void)({ Value t39614 = c2_19382->v; ({ const Value t39613 = ({ const Value t39611[] = {(truthy(double(i32(e_21653) & i32(1.0))) ? leaf4_21609 : lo_21610), Value(({ double t39612 = (0.62 * num(q2_21599)); (t39612 * (0.4 + (0.6 * Jmax(num(get(L3_19439->v, NM(278), SITE(25346))), 0.35)))); }))}; call(G.css2_1813, undefined, t39611, uint32_t(2)); }); set(t39614, NM(173), t39613, SITE(25347)); t39613; }); });
(void)({ const double t39615 = 1.5; set(c2_19382->v, NM(177), Value(t39615), SITE(25348)); t39615; });
(void)({ const Value t39616 = c2_19382->v; invoke(t39616, NM(178), SITE(25349), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t39624 = ({ const Value t39623 = ({ const Value t39622 = ({ const Value t39621 = ({ const Value t39620 = ({ const Value t39619 = ({ const Value t39618 = ({ const bool t39617 = !town2_21601; t39617 ? Value(t39617) : open__21602; }); !truthy(t39618) ? t39618 : Value(!dryland_21604); }); !truthy(t39619) ? t39619 : Value(!truthy(get(RR_21600, NM(1435), SITE(25350)))); }); !truthy(t39620) ? t39620 : Value(less(white2_19433->v, Value(0.15), 0)); }); !truthy(t39621) ? t39621 : Value((summer3_21607 > 0.3)); }); !truthy(t39622) ? t39622 : Value(less(autumn2_19429->v, Value(0.7), 0)); }); !truthy(t39623) ? t39623 : Value(less(q2_21599, Value(0.55), 0)); }); !truthy(t39624) ? t39624 : Value(less(get(L3_19439->v, NM(218), SITE(25351)), Value(0.99), 0)); }))) {
{
Value cols2_21682 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_21683 = 0.0;
for (; (e_21683 < 9.0); (e_21683 = (e_21683 + 1.0))) {
{
double z2_21684 = ((e_21683 < 3.0) ? ((zA_21606 - 1.0) - (e_21683 * 2.0)) : (f2307((e_21683 + 2.0), z0_21613) - 0.3));
if (less(add(Value(z2_21684), dz_19395->v), Value(zMin_21614), 0)) {
break;
}
double m4_21685 = (num(f3_19403->v) / num(add(Value(z2_21684), dz_19395->v))); const Value t39626 = listOf(f2304(z2_21684, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a3_21686 = element(t39626, 0.0); Value b2_21687 = element(t39626, 1.0);
{ double i_21688 = std::floor((num(a3_21686) / 1.3));
for (; ({ double t39628 = i_21688; (t39628 < (num(b2_21687) / 1.3)); }); (i_21688 = (i_21688 + 1.0))) {
{
Value r_21689 = ({ const Value t39629[] = {get(world_19384, NM(131), SITE(25352)), Value((724.0 + e_21683)), Value(i_21688)}; call(G.hash_228, undefined, t39629, uint32_t(3)); }); double X_21690 = (num(add(Value(i_21688), r_21689)) * 1.3);
if ((less(r_21689, Value(({ double t39632 = (0.1 + (0.4 * num(({ const Value t39630[] = {get(world_19384, NM(131), SITE(25353)), Value(727.0), Value((X_21690 / 60.0))}; call(G.noise_229, undefined, t39630, uint32_t(3)); })))); (t39632 * num(({ const Value t39631 = get(RR_21600, NM(1314), SITE(25354)); !t39631.none() ? t39631 : Value(1.0); }))); })), 1) || f2302(X_21690, z2_21684, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530))) {
continue;
}
(void)({ Value t39642 = c2_19382->v; ({ const Value t39641 = ({ const Value t39633[] = {({ const Value t39634 = L3_19439->v; ({ const Value t39635[] = {element(cols2_21682, double(i32(num(({ double t39638 = ((num(({ const Value t39636[] = {get(world_19384, NM(131), SITE(25355)), Value(728.0), Value((X_21690 / 90.0))}; call(G.noise_229, undefined, t39636, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t39638), ({ const Value t39637[] = {get(world_19384, NM(131), SITE(25356)), Value(729.0), Value(i_21688)}; call(G.hash_228, undefined, t39637, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t39634, NM(282), SITE(25357), t39635, uint32_t(1)); }); }), Value(({ double t39640 = (0.9 * (1.0 - (num(q2_21599) / 0.55))); (t39640 * (1.0 - num(({ const Value t39639[] = {get(L3_19439->v, NM(218), SITE(25358)), Value(0.4), Value(0.99)}; call(G.ease_227, undefined, t39639, uint32_t(3)); })))); }))}; call(G.css2_1813, undefined, t39633, uint32_t(2)); }); set(t39642, NM(25), t39641, SITE(25359)); t39641; }); });
Value x_21691 = f2318(Value(X_21690), Value(z2_21684), carX_19413, s2_19405, f3_19403, dz_19395); double y_21692 = f2319(({ const Value t39643 = world_19384; ({ const Value t39644[] = {Value(X_21690)}; invoke(t39643, NM(40), SITE(25360), t39644, uint32_t(1)); }); }), Value(z2_21684), yh_19415, H0_19412, f3_19403, dz_19395); double up6_21693 = ((0.22 + (((e_21683 < 3.0) ? 0.4 : 0.2) * num(r_21689))) * m4_21685);
if (((m4_21685 > 16.0) && less(q2_21599, Value(0.3), 0))) {
{
(void)({ const Value t39645 = c2_19382->v; invoke(t39645, NM(174), SITE(25361), nullptr, uint32_t(0)); });
(void)({ const Value t39646 = c2_19382->v; ({ const Value t39647[] = {add(x_21691, Value(((num(r_21689) - 0.3) * 5.0))), Value(y_21692)}; invoke(t39646, NM(181), SITE(25362), t39647, uint32_t(2)); }); });
(void)({ const Value t39648 = c2_19382->v; ({ const Value t39649[] = {x_21691, Value((y_21692 - (up6_21693 * 0.5))), x_21691, Value((y_21692 - up6_21693))}; invoke(t39648, NM(227), SITE(25363), t39649, uint32_t(4)); }); });
(void)({ Value t39652 = c2_19382->v; ({ const Value t39651 = ({ const Value t39650[] = {lo_21610, Value(0.8)}; call(G.css2_1813, undefined, t39650, uint32_t(2)); }); set(t39652, NM(173), t39651, SITE(25364)); t39651; }); });
(void)({ const double t39653 = 1.0; set(c2_19382->v, NM(177), Value(t39653), SITE(25365)); t39653; });
(void)({ const Value t39654 = c2_19382->v; invoke(t39654, NM(178), SITE(25366), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39655 = c2_19382->v; invoke(t39655, NM(174), SITE(25367), nullptr, uint32_t(0)); });
(void)({ const Value t39656 = c2_19382->v; ({ const Value t39657[] = {x_21691, Value((y_21692 - up6_21693)), Value(Jmax(1.3, (0.055 * m4_21685))), Value(0.0), Value(G.TAU34_1876)}; invoke(t39656, NM(190), SITE(25368), t39657, uint32_t(5)); }); });
(void)({ const Value t39658 = c2_19382->v; invoke(t39658, NM(176), SITE(25369), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t39660 = stony_21605; !t39660 ? Value(t39660) : ({ const bool t39659 = !town2_21601; t39659 ? Value(t39659) : open__21602; }); }))) {
{
Value tops2_21694 = Value(array());
(void)({ const Value t39661 = c2_19382->v; invoke(t39661, NM(174), SITE(25370), nullptr, uint32_t(0)); });
{ double e_21695 = 0.0;
for (; (e_21695 < 7.0); (e_21695 = (e_21695 + 1.0))) {
{
double z2_21696 = ((e_21695 < 3.0) ? ((zA_21606 - 0.6) - (e_21695 * 2.1)) : (f2307((e_21695 + 3.0), z0_21613) - 0.5));
if (less(add(Value(z2_21696), dz_19395->v), Value(zMin_21614), 0)) {
break;
}
double m4_21697 = (num(f3_19403->v) / num(add(Value(z2_21696), dz_19395->v))); const Value t39663 = listOf(f2304(z2_21696, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a3_21698 = element(t39663, 0.0); Value b2_21699 = element(t39663, 1.0);
{ double i_21700 = std::floor((num(a3_21698) / 2.3));
for (; ({ double t39665 = i_21700; (t39665 < (num(b2_21699) / 2.3)); }); (i_21700 = (i_21700 + 1.0))) {
{
Value r_21701 = ({ const Value t39666[] = {get(world_19384, NM(131), SITE(25371)), Value((734.0 + e_21695)), Value(i_21700)}; call(G.hash_228, undefined, t39666, uint32_t(3)); }); double X_21702 = (num(add(Value(i_21700), r_21701)) * 2.3);
if ((less(r_21701, Value(0.45), 1) || f2302(X_21702, z2_21696, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530))) {
continue;
}
Value x_21703 = f2318(Value(X_21702), Value(z2_21696), carX_19413, s2_19405, f3_19403, dz_19395); double y_21704 = (f2319(({ const Value t39667 = world_19384; ({ const Value t39668[] = {Value(X_21702)}; invoke(t39667, NM(40), SITE(25372), t39668, uint32_t(1)); }); }), Value(z2_21696), yh_19415, H0_19412, f3_19403, dz_19395) + 1.0); double u_21705 = (((0.12 + (((0.8 * num(r_21701)) * num(r_21701)) * 2.0)) * m4_21697) * 0.6); double W9_21706 = (u_21705 + ((num(smear_19483->v) * m4_21697) * 0.25));
if ((u_21705 > 1.0)) {
(void)({ const Value t39669 = tops2_21694; ({ const Value t39670[] = {x_21703, Value(y_21704), Value(u_21705), Value(W9_21706)}; invoke(t39669, NM(2), SITE(25373), t39670, uint32_t(4)); }); });
}
(void)({ const Value t39671 = c2_19382->v; ({ const Value t39672[] = {Value((num(x_21703) - W9_21706)), Value(y_21704)}; invoke(t39671, NM(181), SITE(25374), t39672, uint32_t(2)); }); });
(void)({ const Value t39673 = c2_19382->v; ({ const Value t39674[] = {Value((num(x_21703) - (W9_21706 * 0.6))), Value((y_21704 - (u_21705 * 0.75)))}; invoke(t39673, NM(180), SITE(25375), t39674, uint32_t(2)); }); });
(void)({ const Value t39675 = c2_19382->v; ({ const Value t39676[] = {add(x_21703, Value((W9_21706 * 0.3))), Value((y_21704 - (u_21705 * 0.9)))}; invoke(t39675, NM(180), SITE(25376), t39676, uint32_t(2)); }); });
(void)({ const Value t39677 = c2_19382->v; ({ const Value t39678[] = {add(x_21703, Value(W9_21706)), Value((y_21704 - (u_21705 * 0.2)))}; invoke(t39677, NM(180), SITE(25377), t39678, uint32_t(2)); }); });
(void)({ const Value t39679 = c2_19382->v; ({ const Value t39680[] = {add(x_21703, Value((W9_21706 * 0.9))), Value(y_21704)}; invoke(t39679, NM(180), SITE(25378), t39680, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t39684 = c2_19382->v; ({ const Value t39683 = ({ const Value t39681[] = {({ const Value t39682[] = {rock3_19476->v, G.BLACK7_1892, Value(0.16)}; call(G.mixc2_1814, undefined, t39682, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_21599))))}; call(G.css2_1813, undefined, t39681, uint32_t(2)); }); set(t39684, NM(25), t39683, SITE(25379)); t39683; }); });
(void)({ const Value t39685 = c2_19382->v; invoke(t39685, NM(176), SITE(25380), nullptr, uint32_t(0)); });
(void)({ Value t39688 = c2_19382->v; ({ const Value t39687 = ({ const Value t39686[] = {line8_19478->v, Value((0.35 * (1.0 - num(q2_21599))))}; call(G.css2_1813, undefined, t39686, uint32_t(2)); }); set(t39688, NM(173), t39687, SITE(25381)); t39687; }); });
(void)({ const double t39689 = 0.8; set(c2_19382->v, NM(177), Value(t39689), SITE(25382)); t39689; });
(void)({ const Value t39690 = c2_19382->v; invoke(t39690, NM(178), SITE(25383), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_21694, SITE(25384)))) {
{
(void)({ const Value t39691 = c2_19382->v; invoke(t39691, NM(174), SITE(25385), nullptr, uint32_t(0)); });
{ double i_21707 = 0.0;
for (; ({ double t39693 = i_21707; less(Value(t39693), lengthOf(tops2_21694, SITE(25386)), 0); }); (void)(i_21707 = (i_21707 + 4.0))) {
{
Value x_21708 = element(tops2_21694, i_21707); Value y_21709 = element(tops2_21694, (i_21707 + 1.0)); Value u_21710 = element(tops2_21694, (i_21707 + 2.0)); Value W9_21711 = element(tops2_21694, (i_21707 + 3.0));
(void)({ const Value t39694 = c2_19382->v; ({ const Value t39695[] = {Value((num(x_21708) - (num(W9_21711) * 0.6))), Value((num(y_21709) - (num(u_21710) * 0.75)))}; invoke(t39694, NM(181), SITE(25387), t39695, uint32_t(2)); }); });
(void)({ const Value t39696 = c2_19382->v; ({ const Value t39697[] = {add(x_21708, Value((num(W9_21711) * 0.3))), Value((num(y_21709) - (num(u_21710) * 0.9)))}; invoke(t39696, NM(180), SITE(25388), t39697, uint32_t(2)); }); });
(void)({ const Value t39698 = c2_19382->v; ({ const Value t39699[] = {add(x_21708, W9_21711), Value((num(y_21709) - (num(u_21710) * 0.2)))}; invoke(t39698, NM(180), SITE(25389), t39699, uint32_t(2)); }); });
(void)({ const Value t39700 = c2_19382->v; ({ const Value t39701[] = {add(x_21708, Value((num(W9_21711) * 0.25))), Value((num(y_21709) - (num(u_21710) * 0.52)))}; invoke(t39700, NM(180), SITE(25390), t39701, uint32_t(2)); }); });
(void)({ const Value t39702 = c2_19382->v; ({ const Value t39703[] = {Value((num(x_21708) - (num(W9_21711) * 0.55))), Value((num(y_21709) - (num(u_21710) * 0.5)))}; invoke(t39702, NM(180), SITE(25391), t39703, uint32_t(2)); }); });
(void)({ const Value t39704 = c2_19382->v; invoke(t39704, NM(179), SITE(25392), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t39708 = c2_19382->v; ({ const Value t39707 = ({ const Value t39705[] = {({ const Value t39706[] = {rock3_19476->v, pale2_19477->v, Value((0.13 + (0.15 * num(get(L3_19439->v, NM(278), SITE(25393))))))}; call(G.mixc2_1814, undefined, t39706, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_21599))))}; call(G.css2_1813, undefined, t39705, uint32_t(2)); }); set(t39708, NM(25), t39707, SITE(25394)); t39707; }); });
(void)({ const Value t39709 = c2_19382->v; invoke(t39709, NM(176), SITE(25395), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t39711 = ({ const Value t39710 = get(RR_21600, NM(212), SITE(25396)); !truthy(t39710) ? t39710 : Value(!town2_21601); }); !truthy(t39711) ? t39711 : Value(less(q2_21599, Value(0.97), 0)); }))) {
for (Walk t39712(get(RR_21600, NM(212), SITE(25397))); t39712.next();) { const Value t39713 = listOf(t39712.now()); Value name_21712 = element(t39713, 0.0); Value lo2_21713 = element(t39713, 1.0); Value hi_21714 = element(t39713, 2.0); Value share8_21715 = element(t39713, 3.0); Value col_21716 = element(t39713, 4.0);
{
Value G18_21717 = element(G.SHAPES2_1919, name_21712); Value C6_21718 = ({ const Value t39715 = ({ const Value t39714 = f2331(col_21716, doy_19428); truthy(t39714) ? t39714 : element(LEAFS2_19467->v, name_21712); }); truthy(t39715) ? t39715 : get(LEAFS2_19467->v, NM(917), SITE(25398)); });
{ double e_21719 = 3.0;
for (; (e_21719 < 12.0); (e_21719 = (e_21719 + 1.0))) {
{
double z2_21720 = (f2307(e_21719, z0_21613) - 0.7); double m4_21721 = (num(f3_19403->v) / num(add(Value(z2_21720), dz_19395->v))); const Value t39717 = listOf(f2304(z2_21720, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a3_21722 = element(t39717, 0.0); Value b2_21723 = element(t39717, 1.0); double gap3_21724 = 3.1; double grow3_21725 = Jmin(1.0, ((num(add(Value(z2_21720), dz_19395->v)) - zMin_21614) / 0.8));
if ((grow3_21725 <= 0.0)) {
break;
}
(void)({ const Value t39718 = c2_19382->v; invoke(t39718, NM(174), SITE(25399), nullptr, uint32_t(0)); });
{ double i_21726 = std::floor(((num(a3_21722) - (num(hi_21714) * 1.5)) / gap3_21724));
for (; ({ double t39720 = i_21726; (t39720 <= (num(add(b2_21723, Value((num(hi_21714) * 1.5)))) / gap3_21724)); }); (i_21726 = (i_21726 + 1.0))) {
{
Value r_21727 = ({ const Value t39721[] = {get(world_19384, NM(131), SITE(25400)), Value(({ double t39722 = (760.0 + e_21719); (t39722 + (num(lo2_21713) * 90.0)); })), Value(i_21726)}; call(G.hash_228, undefined, t39721, uint32_t(3)); });
if (less(r_21727, Value((num(share8_21715) * ((0.35 + (1.3 * num(({ const Value t39723[] = {get(world_19384, NM(131), SITE(25401)), Value(758.0), Value(({ double t39724 = (i_21726 / 9.0); (t39724 + (e_21719 * 3.3)); }))}; call(G.noise_229, undefined, t39723, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_21728 = (({ double t39725 = i_21726; (t39725 + (num(r_21727) / num(share8_21715))); }) * gap3_21724);
if (f2302(X_21728, z2_21720, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530)) {
continue;
}
double zi_21729 = (z2_21720 * (1.0 - (0.1 * num(({ const Value t39726[] = {get(world_19384, NM(131), SITE(25402)), Value(759.0), Value(i_21726)}; call(G.hash_228, undefined, t39726, uint32_t(3)); }))))); double T6_21730 = (num(({ const Value t39727[] = {lo2_21713, hi_21714, ({ const Value t39728[] = {get(world_19384, NM(131), SITE(25403)), Value((757.0 + e_21719)), Value(i_21726)}; call(G.hash_228, undefined, t39728, uint32_t(3)); })}; call(G.mix3_225, undefined, t39727, uint32_t(3)); })) * m4_21721);
(void)({ const Value t39729[] = {c2_19382->v, ({ const Value t39733 = ({ const bool t39731 = (T6_21730 < 44.0); !t39731 ? Value(t39731) : get(element(G18_21717, double(i32(({ double t39730 = (i_21726 * 3.0); (t39730 + e_21719); })) & i32(3.0))), NM(580), SITE(25404)); }); truthy(t39733) ? t39733 : element(G18_21717, double(i32(({ double t39732 = (i_21726 * 3.0); (t39732 + e_21719); })) & i32(3.0))); }), f2318(Value(X_21728), Value(zi_21729), carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(({ const Value t39734 = world_19384; ({ const Value t39735[] = {Value(X_21728)}; invoke(t39734, NM(40), SITE(25405), t39735, uint32_t(1)); }); }), Value(zi_21729), yh_19415, H0_19412, f3_19403, dz_19395) + 2.0)), Value((T6_21730 * grow3_21725)), Value((1.15 + (((num(smear_19483->v) * m4_21721) * 0.3) / T6_21730)))}; call(G.poly_1929, undefined, t39729, uint32_t(6)); });
}
} }
(void)({ Value t39741 = c2_19382->v; ({ const Value t39740 = ({ const Value t39736[] = {({ const Value t39737[] = {f2335(({ const Value t39738 = L3_19439->v; ({ const Value t39739[] = {C6_21718}; invoke(t39738, NM(282), SITE(25406), t39739, uint32_t(1)); }); }), Value(0.8), snowy7_19471, white2_19433), get(L3_19439->v, NM(78), SITE(25407)), Value((0.3 * (1.0 - num(get(L3_19439->v, NM(278), SITE(25408))))))}; call(G.mixc2_1814, undefined, t39737, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_21599))))}; call(G.css2_1813, undefined, t39736, uint32_t(2)); }); set(t39741, NM(25), t39740, SITE(25409)); t39740; }); });
(void)({ const Value t39742 = c2_19382->v; invoke(t39742, NM(176), SITE(25410), nullptr, uint32_t(0)); });
if ((less(q2_21599, Value(0.5), 0) && !truthy(get(G18_21717, NM(291), SITE(25411))))) {
{
(void)({ Value t39745 = c2_19382->v; ({ const Value t39744 = ({ const Value t39743[] = {line8_19478->v, Value((0.3 * (1.0 - (2.0 * num(q2_21599)))))}; call(G.css2_1813, undefined, t39743, uint32_t(2)); }); set(t39745, NM(173), t39744, SITE(25412)); t39744; }); });
(void)({ const double t39746 = 0.8; set(c2_19382->v, NM(177), Value(t39746), SITE(25413)); t39746; });
(void)({ const Value t39747 = c2_19382->v; invoke(t39747, NM(178), SITE(25414), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
}
double G17_21616 = 340.0; double z_21617 = Jmin((zA_21606 - 3.6), (21.6 - num(off3_19393))); double m3_21618 = (num(f3_19403->v) / num(add(Value(z_21617), dz_19395->v))); const Value t39748 = listOf(f2304(z_21617, s2_19405, carX_19413, box10_19383, dz_19395, f3_19403, right_19417)); Value a2_21619 = element(t39748, 0.0); Value b_21620 = element(t39748, 1.0);
{ Box* j_21731 = box(Value(std::floor((num(a2_21619) / G17_21616))));
for (bool t39749 = false;; t39749 = true) { if (t39749) { j_21731 = box(j_21731->v); (j_21731->v = Value((num(j_21731->v) + 1.0)));
 } if (!({ Value t39750 = j_21731->v; less(t39750, Value(std::floor((num(b_21620) / G17_21616))), 2); })) break;
{
Value r_21732 = ({ const Value t39751[] = {get(world_19384, NM(131), SITE(25415)), Value(740.0), j_21731->v}; call(G.hash_228, undefined, t39751, uint32_t(3)); }); Value RF_21733 = element(RG_19396->v, get(({ const Value t39752 = world_19384; ({ const Value t39753[] = {Value((num(add(j_21731->v, Value(0.5))) * G17_21616)), Value(12.0)}; invoke(t39752, NM(53), SITE(25416), t39753, uint32_t(2)); }); }), NM(393), SITE(25417))); bool dryland2_21734 = !!truthy(get(RF_21733, NM(497), SITE(25418)));
if (truthy(({ const Value t39760 = ({ const Value t39757 = ({ const Value t39755 = ({ const Value t39754 = get(RF_21733, NM(124), SITE(25419)); !truthy(t39754) ? t39754 : Value(!truthy(get(RF_21733, NM(463), SITE(25420)))); }); truthy(t39755) ? t39755 : Value(town2_21601); }); truthy(t39757) ? t39757 : Value(less(r_21732, ({ const Value t39756 = get(RF_21733, NM(1493), SITE(25421)); !t39756.none() ? t39756 : Value((dryland2_21734 ? 0.55 : (less(get(RF_21733, NM(234), SITE(25422)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t39760) ? t39760 : ({ const Value t39758 = stations_19529->v; ({ const Value t39759[] = {Value(function(w2308, "", 1, {Value(reinterpret_cast<uint64_t>(j_21731), 0), Value(G17_21616)}, 2))}; invoke(t39758, NM(55), SITE(25423), t39759, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_21735 = (truthy(get(RF_21733, NM(1449), SITE(25424))) ? (less(r_21732, Value(0.3), 0) ? TX(1133) : TX(1902)) : ((dryland2_21734 || less(r_21732, Value(0.36), 0)) ? TX(1455) : TX(1902))); Value runs5_21737 = Value(array());
{
double A4_21740 = ((num(j_21731->v) * G17_21616) + 12.0); double B14_21741 = ({ double t39762 = (((num(j_21731->v) * G17_21616) + G17_21616) - 12.0); (t39762 - (90.0 * num(({ const Value t39761[] = {get(world_19384, NM(131), SITE(25425)), Value(741.0), j_21731->v}; call(G.hash_228, undefined, t39761, uint32_t(3)); })))); });
Value from3_21742 = null;
{ double X_21743 = A4_21740;
for (; (X_21743 < (B14_21741 + 12.0)); (void)(X_21743 = (X_21743 + 12.0))) {
{
bool ok2_21744 = ((((X_21743 + 12.0) <= B14_21741) && !f2302(X_21743, MISSING, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530)) && !f2302((X_21743 + 12.0), MISSING, world_19384, V4_19521, X02_19517, dX_19516, M7_19519, bridges_19527, tunnels_19528, town2_21601, near13_19526, open__21602, stop2_19530));
if ((ok2_21744 && equal(from3_21742, null))) {
(void)(from3_21742 = Value(X_21743));
}
if ((!ok2_21744 && !equal(from3_21742, null))) {
{
double g_21745 = (equal(kind3_21735, TX(1133)) ? 0.0 : (equal(kind3_21735, TX(1455)) ? 3.2 : 2.4)); Value A5_21746 = (truthy(g_21745) ? Value((std::ceil((num(from3_21742) / g_21745)) * g_21745)) : from3_21742); double B15_21747 = (truthy(g_21745) ? (std::floor((X_21743 / g_21745)) * g_21745) : X_21743);
if ((less(Value(B15_21747), a2_21619, 1) && less(A5_21746, b_21620, 0))) {
(void)({ const Value t39764 = runs5_21737; ({ const Value t39765[] = {listed({Value(Jmax(num(A5_21746), num(a2_21619))), Value(Jmin(B15_21747, num(b_21620))), A5_21746, Value(B15_21747)})}; invoke(t39764, NM(2), SITE(25426), t39765, uint32_t(1)); }); });
}
(void)(from3_21742 = null);
}
}
}
} }
}
for (Walk t39766(runs5_21737); t39766.next();) { const Value t39767 = listOf(t39766.now()); Value xa_21748 = element(t39767, 0.0); Value xb_21749 = element(t39767, 1.0); Value A4_21750 = element(t39767, 2.0); Value B14_21751 = element(t39767, 3.0);
{
if (((num(xb_21749) - num(xa_21748)) < 0.1)) {
continue;
}
double n3_21752 = Jmax(2.0, std::ceil(((num(xb_21749) - num(xa_21748)) / 3.0)));
if (equal(kind3_21735, TX(1133))) {
{
Value XS_21763 = Value(array());
{
Value X_21771 = xa_21748;
while (less(X_21771, xb_21749, 0)) {
{
(void)({ const Value t39768 = XS_21763; ({ const Value t39769[] = {X_21771}; invoke(t39768, NM(2), SITE(25427), t39769, uint32_t(1)); }); });
double st5_21772 = ((std::floor(((num(X_21771) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_21599, Value(0.6), 0) && less(Value(st5_21772), xb_21749, 0))) {
(void)({ const Value t39770 = XS_21763; ({ const Value t39771[] = {Value((st5_21772 - 0.05))}; invoke(t39770, NM(2), SITE(25428), t39771, uint32_t(1)); }); });
}
(void)(X_21771 = (less(q2_21599, Value(0.6), 0) ? Value(st5_21772) : add(X_21771, Value(1.86))));
}
}
(void)({ const Value t39772 = XS_21763; ({ const Value t39773[] = {xb_21749}; invoke(t39772, NM(2), SITE(25429), t39773, uint32_t(1)); }); });
}

(void)({ const Value t39774 = c2_19382->v; invoke(t39774, NM(174), SITE(25430), nullptr, uint32_t(0)); });
(void)({ const Value t39775 = XS_21763; ({ const Value t39776[] = {Value(function(w2315, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), world_19384, q2_21599, A4_21750, B14_21751, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(z_21617), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(m3_21618), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t39775, NM(21), SITE(25431), t39776, uint32_t(1)); }); });
{ double i_21781 = (num(lengthOf(XS_21763, SITE(25432))) - 1.0);
for (; (i_21781 >= 0.0); (i_21781 = (i_21781 - 1.0))) {
{
const Value t39778 = listOf(f2313(element(XS_21763, i_21781), Value(0.0), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); Value x_21782 = element(t39778, 0.0); Value y_21783 = element(t39778, 1.0);
(void)({ const Value t39779 = c2_19382->v; ({ const Value t39780[] = {x_21782, add(y_21783, Value(2.0))}; invoke(t39779, NM(180), SITE(25433), t39780, uint32_t(2)); }); });
}
} }
(void)({ const Value t39781 = c2_19382->v; invoke(t39781, NM(179), SITE(25434), nullptr, uint32_t(0)); });
(void)({ Value t39785 = c2_19382->v; ({ const Value t39784 = ({ const Value t39782[] = {({ const Value t39783[] = {rock3_19476->v, G.BLACK7_1892, Value(0.1)}; call(G.mixc2_1814, undefined, t39783, uint32_t(3)); })}; call(G.css2_1813, undefined, t39782, uint32_t(1)); }); set(t39785, NM(25), t39784, SITE(25435)); t39784; }); });
(void)({ const Value t39786 = c2_19382->v; invoke(t39786, NM(176), SITE(25436), nullptr, uint32_t(0)); });
(void)({ const Value t39787 = c2_19382->v; invoke(t39787, NM(174), SITE(25437), nullptr, uint32_t(0)); });
(void)({ const Value t39788 = XS_21763; ({ const Value t39789[] = {Value(function(w2316, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), world_19384, q2_21599, A4_21750, B14_21751, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(z_21617), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(m3_21618), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t39788, NM(21), SITE(25438), t39789, uint32_t(1)); }); });
(void)({ Value t39794 = c2_19382->v; ({ const Value t39793 = ({ const Value t39790[] = {(less(white2_19433->v, Value(0.3), 1) ? ({ const Value t39791[] = {get(L3_19439->v, NM(78), SITE(25439)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_19439->v, NM(278), SITE(25440))))))}; call(G.mixc2_1814, undefined, t39791, uint32_t(3)); }) : ({ const Value t39792[] = {rock3_19476->v, pale2_19477->v, Value((0.16 + (0.16 * num(get(L3_19439->v, NM(278), SITE(25441))))))}; call(G.mixc2_1814, undefined, t39792, uint32_t(3)); })), Value(0.9)}; call(G.css2_1813, undefined, t39790, uint32_t(2)); }); set(t39794, NM(173), t39793, SITE(25442)); t39793; }); });
(void)({ Value t39796 = c2_19382->v; ({ const double t39795 = Jmax(1.0, ((less(white2_19433->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_21618)); set(t39796, NM(177), Value(t39795), SITE(25443)); t39795; }); });
(void)({ const Value t39797 = c2_19382->v; invoke(t39797, NM(178), SITE(25444), nullptr, uint32_t(0)); });
(void)f2314(0.2, ({ const Value t39798[] = {rock3_19476->v, G.BLACK7_1892, Value(0.5)}; call(G.mixc2_1814, undefined, t39798, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_21618)), c2_19382, XS_21763, world_19384, q2_21599, A4_21750, B14_21751, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
(void)f2314(0.44, ({ const Value t39799[] = {rock3_19476->v, G.BLACK7_1892, Value(0.45)}; call(G.mixc2_1814, undefined, t39799, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_21618)), c2_19382, XS_21763, world_19384, q2_21599, A4_21750, B14_21751, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412);
if (less(q2_21599, Value(0.2), 1)) {
{
(void)({ Value t39801 = ({ const Value t39800[] = {rock3_19476->v, G.BLACK7_1892, Value(0.3)}; call(G.mixc2_1814, undefined, t39800, uint32_t(3)); }); f2314(0.1, t39801, (0.5 * num(q2_21599)), (0.06 * m3_21618), c2_19382, XS_21763, world_19384, q2_21599, A4_21750, B14_21751, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412); });
(void)({ Value t39803 = ({ const Value t39802[] = {rock3_19476->v, pale2_19477->v, Value(0.2)}; call(G.mixc2_1814, undefined, t39802, uint32_t(3)); }); f2314(0.32, t39803, (0.4 * num(q2_21599)), (0.08 * m3_21618), c2_19382, XS_21763, world_19384, q2_21599, A4_21750, B14_21751, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412); });
(void)({ Value t39805 = ({ const Value t39804[] = {rock3_19476->v, G.BLACK7_1892, Value(0.24)}; call(G.mixc2_1814, undefined, t39804, uint32_t(3)); }); f2314(0.55, t39805, (0.5 * num(q2_21599)), (0.05 * m3_21618), c2_19382, XS_21763, world_19384, q2_21599, A4_21750, B14_21751, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412); });
}
}
if (less(q2_21599, Value(0.8), 0)) {
{
(void)({ const Value t39806 = c2_19382->v; invoke(t39806, NM(174), SITE(25445), nullptr, uint32_t(0)); });
{ double i_21786 = std::floor((num(xa_21748) / 0.62));
for (; ({ double t39808 = i_21786; (t39808 < (num(xb_21749) / 0.62)); }); (i_21786 = (i_21786 + 1.0))) {
{ double e_21787 = 0.0;
for (; (e_21787 < 3.0); (e_21787 = (e_21787 + 1.0))) {
{
double X_21788 = (({ double t39812 = ({ double t39810 = i_21786; (t39810 + (0.5 * double(i32(e_21787) & i32(1.0)))); }); (t39812 + (0.3 * num(({ const Value t39811[] = {get(world_19384, NM(131), SITE(25446)), Value((744.0 + e_21787)), Value(i_21786)}; call(G.hash_228, undefined, t39811, uint32_t(3)); })))); }) * 0.62); Value u_21789 = ({ Value t39813 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t39813, e_21787); }); double t_21790 = f2312(Value(X_21788), world_19384, q2_21599, A4_21750, B14_21751);
if ((less(Value(X_21788), xa_21748, 0) || less(Value(t_21790), add(u_21789, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t39814 = c2_19382->v; ({ Arr* t39815 = array(1); spread(t39815, f2313(Value(X_21788), u_21789, PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); const Value t39815r = invoke(t39814, NM(181), SITE(25447), t39815->a, uint32_t(t39815->n)); keep(t39815); t39815r; }); });
(void)({ const Value t39816 = c2_19382->v; ({ Arr* t39817 = array(1); spread(t39817, f2313(Value((X_21788 + 0.05)), Value(Jmin(t_21790, num(add(u_21789, Value(((e_21787 == 1.0) ? 0.24 : 0.2)))))), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); const Value t39817r = invoke(t39816, NM(180), SITE(25448), t39817->a, uint32_t(t39817->n)); keep(t39817); t39817r; }); });
}
} }
} }
(void)({ Value t39821 = c2_19382->v; ({ const Value t39820 = ({ const Value t39818[] = {({ const Value t39819[] = {rock3_19476->v, G.BLACK7_1892, Value(0.6)}; call(G.mixc2_1814, undefined, t39819, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_21599))))}; call(G.css2_1813, undefined, t39818, uint32_t(2)); }); set(t39821, NM(173), t39820, SITE(25449)); t39820; }); });
(void)({ const double t39822 = 1.0; set(c2_19382->v, NM(177), Value(t39822), SITE(25450)); t39822; });
(void)({ const Value t39823 = c2_19382->v; invoke(t39823, NM(178), SITE(25451), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39824 = c2_19382->v; invoke(t39824, NM(174), SITE(25452), nullptr, uint32_t(0)); });
for (Walk t39825(listed({listed({A4_21750, Value(1.0)}), listed({B14_21751, Value((-1.0))})})); t39825.next();) { const Value t39826 = listOf(t39825.now()); Value E2_21791 = element(t39826, 0.0); Value d_21792 = element(t39826, 1.0);
{ double e_21793 = 0.0;
for (; (e_21793 < 7.0); (e_21793 = (e_21793 + 1.0))) {
{
Value X_21794 = add(E2_21791, Value((num(d_21792) * ((9.0 * num(({ const Value t39828[] = {get(world_19384, NM(131), SITE(25453)), Value(747.0), Value(e_21793)}; call(G.hash_228, undefined, t39828, uint32_t(3)); }))) - 2.2)))); double u_21795 = (0.1 + (0.16 * num(({ const Value t39829[] = {get(world_19384, NM(131), SITE(25454)), Value(748.0), Value(e_21793)}; call(G.hash_228, undefined, t39829, uint32_t(3)); })))); double w2_21796 = ((u_21795 * 1.5) + (num(smear_19483->v) * 0.25));
if ((less(X_21794, Value((num(xa_21748) - 3.0)), 0) || less(X_21794, add(xb_21749, Value(3.0)), 1))) {
continue;
}
const Value t39830 = listOf(f2313(X_21794, Value(0.0), PX_19418, z_21617, PY_19419, m3_21618, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412)); Value x_21797 = element(t39830, 0.0); Value y_21798 = element(t39830, 1.0);
(void)({ const Value t39831 = c2_19382->v; ({ const Value t39832[] = {Value((num(x_21797) - (w2_21796 * m3_21618))), add(y_21798, Value(2.0))}; invoke(t39831, NM(181), SITE(25455), t39832, uint32_t(2)); }); });
(void)({ const Value t39833 = c2_19382->v; ({ const Value t39834[] = {Value((num(x_21797) - (u_21795 * m3_21618))), Value((num(y_21798) - ((u_21795 * m3_21618) * 0.8)))}; invoke(t39833, NM(180), SITE(25456), t39834, uint32_t(2)); }); });
(void)({ const Value t39835 = c2_19382->v; ({ const Value t39836[] = {add(x_21797, Value(((u_21795 * 0.5) * m3_21618))), Value((num(y_21798) - (u_21795 * m3_21618)))}; invoke(t39835, NM(180), SITE(25457), t39836, uint32_t(2)); }); });
(void)({ const Value t39837 = c2_19382->v; ({ const Value t39838[] = {add(x_21797, Value((w2_21796 * m3_21618))), add(y_21798, Value(2.0))}; invoke(t39837, NM(180), SITE(25458), t39838, uint32_t(2)); }); });
}
} }
}
(void)({ Value t39842 = c2_19382->v; ({ const Value t39841 = ({ const Value t39839[] = {({ const Value t39840[] = {rock3_19476->v, G.BLACK7_1892, Value(0.04)}; call(G.mixc2_1814, undefined, t39840, uint32_t(3)); })}; call(G.css2_1813, undefined, t39839, uint32_t(1)); }); set(t39842, NM(25), t39841, SITE(25459)); t39841; }); });
(void)({ const Value t39843 = c2_19382->v; invoke(t39843, NM(176), SITE(25460), nullptr, uint32_t(0)); });
}
} else {
{
Value wood4_21799 = ({ const Value t39844 = L3_19439->v; ({ const Value t39845[] = {(equal(kind3_21735, TX(1455)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t39844, NM(282), SITE(25461), t39845, uint32_t(1)); }); }); double gap3_21800 = (equal(kind3_21735, TX(1455)) ? 3.2 : 2.4); double W9_21801 = ((equal(kind3_21735, TX(1455)) ? 0.08 : 0.12) * m3_21618); double sm_21802 = ((num(smear_19483->v) * m3_21618) * 0.12);
if (equal(kind3_21735, TX(1455))) {
for (Walk t39846(listed({Value(0.35), Value(0.62), Value(0.88)})); t39846.next();) { Value u_21803 = t39846.now();
(void)f2310(u_21803, Jmax(0.8, (0.028 * m3_21618)), ({ const Value t39847 = L3_19439->v; ({ const Value t39848[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t39847, NM(282), SITE(25462), t39848, uint32_t(1)); }); }), 0.7, c2_19382, n3_21752, xa_21748, xb_21749, PX_19418, z_21617, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
}
} else {
for (Walk t39849(listed({Value(0.42), Value(0.8)})); t39849.next();) { Value u_21804 = t39849.now();
(void)f2310(u_21804, (0.11 * m3_21618), wood4_21799, 0.95, c2_19382, n3_21752, xa_21748, xb_21749, PX_19418, z_21617, PY_19419, carX_19413, s2_19405, f3_19403, dz_19395, world_19384, yh_19415, H0_19412);
}
}
(void)({ const Value t39850 = c2_19382->v; invoke(t39850, NM(174), SITE(25463), nullptr, uint32_t(0)); });
{ double X_21805 = (std::ceil(((num(xa_21748) / gap3_21800) - 0.001)) * gap3_21800);
for (; ({ double t39852 = X_21805; less(Value(t39852), add(xb_21749, Value(0.01)), 0); }); (void)(X_21805 = (X_21805 + gap3_21800))) {
{
Value x_21806 = f2318(Value(X_21805), Value(z_21617), carX_19413, s2_19405, f3_19403, dz_19395); double y_21807 = f2319(Value(f2309(Value(X_21805), world_19384)), Value(z_21617), yh_19415, H0_19412, f3_19403, dz_19395);
(void)({ const Value t39853 = c2_19382->v; ({ const Value t39854[] = {Value(((num(x_21806) - (W9_21801 / 2.0)) - (sm_21802 / 2.0))), Value((y_21807 - (0.98 * m3_21618))), Value((W9_21801 + sm_21802)), Value(((0.98 * m3_21618) + 2.0))}; invoke(t39853, NM(229), SITE(25464), t39854, uint32_t(4)); }); });
}
} }
(void)({ Value t39857 = c2_19382->v; ({ const Value t39856 = ({ const Value t39855[] = {wood4_21799, Value(Jmax(0.7, (W9_21801 / (W9_21801 + (sm_21802 * 0.8)))))}; call(G.css2_1813, undefined, t39855, uint32_t(2)); }); set(t39857, NM(25), t39856, SITE(25465)); t39856; }); });
(void)({ const Value t39858 = c2_19382->v; invoke(t39858, NM(176), SITE(25466), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// alone 61584
bool f2448(Value q2_22406, Value marks5_22364, double per_22359) { 
return (less(get(q2_22406, NM(152), SITE(26115)), Value(4.0), 3) || !truthy(({ const Value t40759 = marks5_22364; ({ const Value t40760[] = {Value(function(w2449, "", 1, {q2_22406, Value(per_22359)}, 2))}; invoke(t40759, NM(55), SITE(26116), t40760, uint32_t(1)); }); })));
}
// great 66918
Value f2603(Value K_23440, Value zr_23441) { Globals& G = *now_; 
if (truthy(get(K_23440, NM(404), SITE(27372)))) {
return undefined;
}
for (Walk t42805(get(K_23440, NM(212), SITE(27373))); t42805.next();) { Value t_23442 = t42805.now();
if ((equal(get(t_23442, NM(56), SITE(27374)), TX(56)) && !truthy(get(t_23442, NM(119), SITE(27375))))) {
for (Walk t42806(({ const Value t42807[] = {K_23440, t_23442}; call(G.greats_2172, undefined, t42807, uint32_t(2)); })); t42806.next();) { Value q2_23443 = t42806.now();
{
if ((equal(zr_23441, Value(480.0)) ? less(get(q2_23443, NM(133), SITE(27376)), Value(260.0), 0) : less(get(q2_23443, NM(133), SITE(27377)), Value(260.0), 3))) {
continue;
}
double m3_23444 = ({ Value t42809 = get(K_23440, NM(196), SITE(27378)); (num(t42809) / num(({ Value t42808 = get(q2_23443, NM(133), SITE(27379)); add(t42808, get(K_23440, NM(300), SITE(27380))); }))); }); Value X_23445 = ({ const Value t42810 = K_23440; ({ const Value t42811[] = {get(q2_23443, NM(77), SITE(27381)), get(q2_23443, NM(133), SITE(27382))}; invoke(t42810, NM(311), SITE(27383), t42811, uint32_t(2)); }); }); double wide4_23446 = (num(add(({ Value t42812 = G.HALF2_2170; element(t42812, get(q2_23443, NM(110), SITE(27384))); }), Value(20.0))) * m3_23444);
if ((less(X_23445, Value((num(get(get(K_23440, NM(107), SITE(27385)), NM(7), SITE(27386))) - wide4_23446)), 0) || less(X_23445, add(get(K_23440, NM(315), SITE(27387)), Value(wide4_23446)), 1))) {
continue;
}
(void)({ const Value t42813 = get(get(get(K_23440, NM(144), SITE(27388)), NM(78), SITE(27389)), NM(1385), SITE(27390)); const Value t42814 = element(t42813, get(q2_23443, NM(110), SITE(27391))); ({ const Value t42815[] = {K_23440, q2_23443, made(SHAPE(38), {X_23445, add(({ const Value t42816 = K_23440; ({ const Value t42817[] = {({ const Value t42818 = get(K_23440, NM(78), SITE(27392)); ({ const Value t42819[] = {get(q2_23443, NM(77), SITE(27393)), get(q2_23443, NM(133), SITE(27394))}; invoke(t42818, NM(53), SITE(27395), t42819, uint32_t(2)); }); }), get(q2_23443, NM(133), SITE(27396))}; invoke(t42816, NM(312), SITE(27397), t42817, uint32_t(2)); }); }), Value(1.0)), Value(m3_23444), ({ const Value t42820[] = {K_23440, get(q2_23443, NM(133), SITE(27398))}; call(G.near23_2010, undefined, t42820, uint32_t(2)); }), ({ const Value t42821 = K_23440; ({ const Value t42822[] = {({ const Value t42823 = K_23440; ({ const Value t42824[] = {get(K_23440, NM(48), SITE(27399)), get(get(K_23440, NM(186), SITE(27400)), NM(289), SITE(27401)), ({ const Value t42825 = K_23440; ({ const Value t42826[] = {get(q2_23443, NM(133), SITE(27402))}; invoke(t42825, NM(307), SITE(27403), t42826, uint32_t(1)); }); })}; invoke(t42823, NM(249), SITE(27404), t42824, uint32_t(3)); }); }), Value(0.7)}; invoke(t42821, NM(248), SITE(27405), t42822, uint32_t(2)); }); }), Value(function(w2604, "r", 1, {q2_23443}, 2))})}; call(t42814, t42813, t42815, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 67137
Value w2635(const Call& c) { (void)c;     Value v_23596 = c[0]; 
return Value((num(v_23596) * 0.8));
}
// haul 69645
Value f2657(Value P15_23782, Value x_23783, double y_23784, double d_23785, bool full_23786) { 
Value q2_23787 = listed({Value(222.0), Value(174.0), Value(56.0)});
if (full_23786) {
(void)({ const Value t43611 = P15_23782; ({ const Value t43612[] = {f2658(listed({listed({Value((-6.0)), Value(5.4)}), listed({Value((-4.0)), Value(7.6)}), listed({Value(0.0), Value(8.2)}), listed({Value(3.0), Value(7.2)}), listed({Value(5.0), Value(6.4)})}), x_23783, d_23785, y_23784), listed({Value(160.0), Value(116.0), Value(90.0)})}; invoke(t43611, NM(260), SITE(27866), t43612, uint32_t(2)); }); });
}
(void)({ const Value t43613 = P15_23782; ({ const Value t43614[] = {f2658(listed({listed({Value((-6.8)), Value(3.6)}), listed({Value((-6.4)), Value(5.8)}), listed({Value(4.0), Value(6.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(7.0), Value(6.5)}), listed({Value(4.4), Value(5.8)}), listed({Value(2.4), Value(2.8)}), listed({Value((-3.0)), Value(2.4)})}), x_23783, d_23785, y_23784), q2_23787}; invoke(t43613, NM(260), SITE(27867), t43614, uint32_t(2)); }); });
(void)({ const Value t43615 = P15_23782; ({ const Value t43616[] = {f2658(listed({listed({Value(2.6), Value(1.6)}), listed({Value(2.6), Value(4.8)}), listed({Value(4.4), Value(5.6)}), listed({Value(6.0), Value(5.6)}), listed({Value(6.4), Value(3.2)}), listed({Value(6.4), Value(1.4)})}), x_23783, d_23785, y_23784), q2_23787}; invoke(t43615, NM(260), SITE(27868), t43616, uint32_t(2)); }); });
(void)({ const Value t43617 = P15_23782; ({ const Value t43618[] = {f2658(listed({listed({Value(4.4), Value(4.0)}), listed({Value(4.4), Value(5.3)}), listed({Value(5.9), Value(5.3)}), listed({Value(5.9), Value(4.0)})}), x_23783, d_23785, y_23784), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t43617, NM(260), SITE(27869), t43618, uint32_t(2)); }); });
(void)({ const Value t43619 = P15_23782; ({ const Value t43620[] = {f2658(listed({listed({Value((-5.0)), Value(1.6)}), listed({Value((-5.0)), Value(2.6)}), listed({Value(4.0), Value(2.6)}), listed({Value(4.0), Value(1.6)})}), x_23783, d_23785, y_23784), listed({Value(70.0), Value(66.0), Value(62.0)}), Value(false)}; invoke(t43619, NM(260), SITE(27870), t43620, uint32_t(3)); }); });
for (Walk t43621(listed({Value((-3.6)), Value(3.8)})); t43621.next();) { Value a2_23792 = t43621.now();
{
(void)({ const Value t43622 = P15_23782; ({ const Value t43623[] = {add(x_23783, Value((num(a2_23792) * d_23785))), Value((y_23784 + 1.75)), Value(1.75), listed({Value(48.0), Value(47.0), Value(47.0)})}; invoke(t43622, NM(246), SITE(27871), t43623, uint32_t(4)); }); });
(void)({ const Value t43624 = P15_23782; ({ const Value t43625[] = {add(x_23783, Value((num(a2_23792) * d_23785))), Value((y_23784 + 1.75)), Value(0.8), q2_23787}; invoke(t43624, NM(246), SITE(27872), t43625, uint32_t(4)); }); });
}
}
(void)({ const Value t43626 = P15_23782; ({ const Value t43627[] = {add(x_23783, Value((6.4 * d_23785))), Value((y_23784 + 2.4)), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)})}; invoke(t43626, NM(272), SITE(27873), t43627, uint32_t(4)); }); });
(void)({ const Value t43628 = P15_23782; ({ const Value t43629[] = {add(x_23783, Value((7.4 * d_23785))), Value((y_23784 + 2.3)), Value(3.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)}; invoke(t43628, NM(274), SITE(27874), t43629, uint32_t(5)); }); });
return undefined;
}
// r 75777
Value f2817(double n4_24912, double e_24913, Value o_24894) { Globals& G = *now_; if (missing(e_24913)) e_24913 = 0.0; 
return ({ const Value t46050[] = {get(o_24894, NM(131), SITE(29394)), Value(n4_24912), Value(e_24913)}; call(G.hash_228, undefined, t46050, uint32_t(3)); });
}
// shops 80172
Value f2971(double a2_26333, double ww_26334, double n3_26335, Value i_26306, Value P15_26303, Value K_26302, Value L3_26309, Value mat5_26305) { Globals& G = *now_; 
{ double e_26336 = 0.0;
for (; (e_26336 < n3_26335); (e_26336 = (e_26336 + 1.0))) {
{
double x_26337 = (a2_26333 + ((ww_26334 * e_26336) / n3_26335)); Value q2_26338 = ({ Value t49152 = G.STRONG_2341; element(t49152, Jmod(double(i32(({ double t49151 = (num(i_26306) * 3.0); (t49151 + e_26336); })) & i32(255.0)), 9.0)); });
(void)({ const Value t49153 = P15_26303; ({ const Value t49154[] = {Value((x_26337 + 0.1)), Value(0.0), Value(((ww_26334 / n3_26335) - 0.2)), Value(3.3), ({ const Value t49155 = K_26302; ({ const Value t49156[] = {({ const Value t49157 = K_26302; ({ const Value t49158[] = {({ const Value t49159 = L3_26309; ({ const Value t49160[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t49159, NM(282), SITE(31079), t49160, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t49163 = (0.8 * num(get(L3_26309, NM(218), SITE(31080)))); (t49163 * num(({ const Value t49161 = L3_26309; ({ const Value t49162[] = {Value(0.3), Value(0.6)}; invoke(t49161, NM(284), SITE(31081), t49162, uint32_t(2)); }); }))); }))}; invoke(t49157, NM(249), SITE(31082), t49158, uint32_t(3)); }); })}; invoke(t49155, NM(248), SITE(31083), t49156, uint32_t(1)); }); })}; invoke(t49153, NM(107), SITE(31084), t49154, uint32_t(5)); }); });
(void)({ const Value t49164 = P15_26303; ({ const Value t49165[] = {Value((x_26337 + 0.1)), Value(2.6), Value(((ww_26334 / n3_26335) - 0.2)), Value(0.8), ({ const Value t49166[] = {q2_26338}; call(mat5_26305, undefined, t49166, uint32_t(1)); })}; invoke(t49164, NM(107), SITE(31085), t49165, uint32_t(5)); }); });
if (less(get(P15_26303, NM(250), SITE(31086)), Value(4.0), 1)) {
(void)({ const Value t49167 = P15_26303; ({ const Value t49168[] = {({ Value t49170 = G.FIRMS_2560; element(t49170, Jmod(double(i32(({ double t49169 = (num(i_26306) * 7.0); (t49169 + (e_26336 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_26337 + ((ww_26334 / n3_26335) / 2.0))), Value(2.78), Value(0.5), ({ const Value t49171 = K_26302; ({ const Value t49172[] = {(less(({ Value t49174 = ({ Value t49173 = element(q2_26338, 0.0); add(t49173, element(q2_26338, 1.0)); }); add(t49174, element(q2_26338, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE15_2535), Value(0.95)}; invoke(t49171, NM(248), SITE(31087), t49172, uint32_t(2)); }); })}; invoke(t49167, NM(37), SITE(31088), t49168, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// grass 84377
Value f3011(Value K_26730, Value n3_26731, Value z_26732, Value i0_26733, Value N8_26734, Value x02_26735, Value dx_26736, Value SP_26737, Value Y_26738) { Globals& G = *now_; 
const Value t49876 = K_26730; needObject(t49876); Value c2_26739 = get(t49876, NM(154), SITE(31544)); Value css12_26740 = get(t49876, NM(248), SITE(31545)); Value L3_26741 = get(t49876, NM(186), SITE(31546)); Value world_26742 = get(t49876, NM(144), SITE(31547)); Value PX_26743 = get(t49876, NM(311), SITE(31548)); Value PY_26744 = get(t49876, NM(312), SITE(31549)); Value land2_26745 = get(t49876, NM(78), SITE(31550)); Value G17_26746 = element(G.BLADES_2699, z_26732); double m3_26747 = ({ Value t49877 = get(K_26730, NM(196), SITE(31551)); (num(t49877) / num(add(z_26732, get(K_26730, NM(300), SITE(31552))))); }); double a2_26748 = std::floor(((num(i0_26733) * num(dx_26736)) / num(G17_26746))); double b_26749 = std::ceil(((num(add(i0_26733, N8_26734)) * num(dx_26736)) / num(G17_26746))); double deep4_26750 = ({ Value t49880 = ({ const Value t49878[] = {Value(0.0), Value((num(z_26732) * 0.7))}; call(PY_26744, undefined, t49878, uint32_t(2)); }); (num(t49880) - num(({ const Value t49879[] = {Value(0.0), z_26732}; call(PY_26744, undefined, t49879, uint32_t(2)); }))); }); double wind_26751 = ({ double t49881 = (std::sin((num(get(K_26730, NM(148), SITE(31553))) * 0.9)) * 0.06); (t49881 + ((0.05 * num(get(get(K_26730, NM(145), SITE(31554)), NM(288), SITE(31555)))) / 10.0)); });
for (Walk t49882(listed({Value(0.0), Value(1.0)})); t49882.next();) { Value two8_26752 = t49882.now();
{
(void)({ const Value t49883 = c2_26739; invoke(t49883, NM(174), SITE(31556), nullptr, uint32_t(0)); });
{ double i_26753 = a2_26748;
for (; (i_26753 <= b_26749); (i_26753 = (i_26753 + 1.0))) {
{
if (!equal(Value(double(i32(i_26753) & i32(1.0))), two8_26752)) {
continue;
}
Value r_26754 = ({ const Value t49885[] = {get(world_26742, NM(131), SITE(31557)), add(Value(1720.0), n3_26731), Value(i_26753)}; call(G.hash_228, undefined, t49885, uint32_t(3)); }); double X_26755 = (num(add(Value(i_26753), r_26754)) * num(G17_26746));
if ((({ Value t49887 = ({ const Value t49886[] = {get(world_26742, NM(131), SITE(31558)), add(Value(1724.0), n3_26731), Value((X_26755 / (num(G17_26746) * 9.0)))}; call(G.noise_229, undefined, t49886, uint32_t(3)); }); less(t49887, Value(((num(r_26754) * 1.1) - 0.5)), 0); }) || less(({ const Value t49888[] = {K_26730, Value(X_26755), TX(2088)}; call(G.share4_2696, undefined, t49888, uint32_t(3)); }), r_26754, 0))) {
continue;
}
Value h0_26756 = ({ Value t49891 = get(element(get(land2_26745, NM(641), SITE(31559)), n3_26731), NM(197), SITE(31560)); element(t49891, ({ const Value t49889 = land2_26745; ({ const Value t49890[] = {n3_26731, get(K_26730, NM(196), SITE(31561)), Value(Jround((X_26755 / num(dx_26736))))}; invoke(t49889, NM(1404), SITE(31562), t49890, uint32_t(3)); }); })); }); Value lev_26757 = ({ const Value t49896 = ({ Value t49893; t49893 = ({ const Value t49895 = get(({ Value t49894 = get(K_26730, NM(389), SITE(31563)); element(t49894, get(K_26730, NM(390), SITE(31564))); }), NM(437), SITE(31565)); if (t49895.none()) goto L49892; get(t49895, NM(438), SITE(31566)); }); L49892: t49893; }); truthy(t49896) ? t49896 : Value(0.0); });
if (less(h0_26756, add(lev_26757, Value(0.1)), 0)) {
continue;
}
Value x_26758 = ({ const Value t49897[] = {Value(X_26755), z_26732}; call(PX_26743, undefined, t49897, uint32_t(2)); }); Value y_26759 = ({ Value t49900 = ({ const Value t49898[] = {h0_26756, z_26732}; call(PY_26744, undefined, t49898, uint32_t(2)); }); add(t49900, Value(((deep4_26750 * Jpow(num(({ const Value t49899[] = {Value(i_26753), Value(5.0), n3_26731}; call(G.hash_228, undefined, t49899, uint32_t(3)); })), 1.3)) * 0.8))); }); double T5_26760 = ({ double t49902 = ((0.55 + (1.1 * num(({ const Value t49901[] = {Value(i_26753), Value(3.0), n3_26731}; call(G.hash_228, undefined, t49901, uint32_t(3)); })))) * m3_26747); (t49902 * (less(z_26732, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t49903 = c2_26739; ({ const Value t49904[] = {x_26758, y_26759}; invoke(t49903, NM(181), SITE(31567), t49904, uint32_t(2)); }); });
(void)({ const Value t49905 = c2_26739; ({ const Value t49906[] = {add(x_26758, Value((T5_26760 * ((wind_26751 * 3.0) + (0.5 * (num(({ const Value t49907[] = {Value(i_26753), Value(7.0), n3_26731}; call(G.hash_228, undefined, t49907, uint32_t(3)); })) - 0.5)))))), Value((num(y_26759) - T5_26760))}; invoke(t49905, NM(180), SITE(31568), t49906, uint32_t(2)); }); });
if (less(z_26732, Value(200.0), 0)) {
{
(void)({ const Value t49908 = c2_26739; ({ const Value t49909[] = {add(x_26758, Value(1.5)), y_26759}; invoke(t49908, NM(181), SITE(31569), t49909, uint32_t(2)); }); });
(void)({ const Value t49910 = c2_26739; ({ const Value t49911[] = {({ Value t49913 = add(x_26758, Value(1.5)); add(t49913, Value((T5_26760 * ((wind_26751 * 3.0) + (0.7 * (num(({ const Value t49912[] = {Value(i_26753), Value(8.0), n3_26731}; call(G.hash_228, undefined, t49912, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_26759) - (T5_26760 * 0.7)))}; invoke(t49910, NM(180), SITE(31570), t49911, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t49923 = ({ const Value t49914[] = {(truthy(two8_26752) ? ({ const Value t49915 = K_26730; ({ const Value t49916[] = {z_26732, ({ const Value t49917 = L3_26741; ({ const Value t49918[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t49917, NM(282), SITE(31571), t49918, uint32_t(1)); }); })}; invoke(t49915, NM(299), SITE(31572), t49916, uint32_t(2)); }); }) : ({ const Value t49919 = K_26730; ({ const Value t49920[] = {z_26732, ({ const Value t49921 = L3_26741; ({ const Value t49922[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t49921, NM(282), SITE(31573), t49922, uint32_t(1)); }); })}; invoke(t49919, NM(299), SITE(31574), t49920, uint32_t(2)); }); })), Value(0.8)}; call(css12_26740, undefined, t49914, uint32_t(2)); }); set(c2_26739, NM(173), t49923, SITE(31575)); t49923; });
(void)({ const double t49924 = 0.9; set(c2_26739, NM(177), Value(t49924), SITE(31576)); t49924; });
(void)({ const Value t49925 = c2_26739; invoke(t49925, NM(178), SITE(31577), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dress3 85961
Value f3020(Value K_26847, Value o_26848, Value z_26849, Value H6_26850) { Globals& G = *now_; 
if ((f2500(K_26847, o_26848, z_26849, H6_26850) || !truthy(({ const Value t50122 = G.DRESSED2_2719; ({ const Value t50123[] = {get(o_26848, NM(158), SITE(31699))}; invoke(t50122, NM(57), SITE(31700), t50123, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50124 = K_26847; needObject(t50124); Value L3_26851 = get(t50124, NM(186), SITE(31701)); double id_26852 = std::fabs(num(({ const Value t50125 = get(o_26848, NM(49), SITE(31702)); truthy(t50125) ? t50125 : Value(0.0); })));
if (equal(get(o_26848, NM(158), SITE(31703)), TX(2093))) {
(void)f3021(1.0, Value(function(w3024, "", 3, {Value(id_26852)}, 2)), K_26847, o_26848, z_26849, H6_26850);
} else {
if (equal(get(o_26848, NM(158), SITE(31704)), TX(2094))) {
(void)f3021(1.0, Value(function(w3025, "", 3, {}, 2)), K_26847, o_26848, z_26849, H6_26850);
} else {
(void)f3021(0.0, Value(function(w3026, "", 3, {o_26848, Value(id_26852), L3_26851, z_26849, K_26847}, 2)), K_26847, o_26848, z_26849, H6_26850);
}
}
return undefined;
}
Value w3020(const Call& c) { (void)c;  return Value(f3020(c[0], c[1], c[2], c[3])); }
// boards8 86632
Value f3064(Value K_27194, Value n3_27195, Value z_27196, Value i0_27197, Value N8_27198, Value x02_27199, Value dx_27200, Value SP_27201, Value Y_27202) { Globals& G = *now_; 
const Value t50803 = K_27194; needObject(t50803); Value c2_27203 = get(t50803, NM(154), SITE(32073)); Value css12_27204 = get(t50803, NM(248), SITE(32074)); Value mixc17_27205 = get(t50803, NM(249), SITE(32075)); Value L3_27206 = get(t50803, NM(186), SITE(32076)); Value tone3_27207 = get(t50803, NM(299), SITE(32077)); Value world_27208 = get(t50803, NM(144), SITE(32078)); Value f3_27209 = get(t50803, NM(196), SITE(32079)); Value dz_27210 = get(t50803, NM(300), SITE(32080)); Value PX_27211 = get(t50803, NM(311), SITE(32081)); Value PY_27212 = get(t50803, NM(312), SITE(32082)); double m3_27213 = (num(f3_27209) / num(add(z_27196, dz_27210))); double F6_27214 = 260.0; Value sd_27215 = get(world_27208, NM(131), SITE(32083)); double D10_27216 = (less(z_27196, Value(200.0), 1) ? 5.0 : 2.6); double a2_27218 = std::floor(((num(i0_27197) * num(dx_27200)) / D10_27216)); double b_27219 = std::ceil(((num(add(i0_27197, N8_27198)) * num(dx_27200)) / D10_27216));
for (Walk t50804(listed({Value(1.0), Value(0.0)})); t50804.next();) { Value pale2_27221 = t50804.now();
{
Value post2_27222 = Value(array()); Value rail3_27223 = Value(array());
{ double i_27225 = a2_27218;
for (; (i_27225 < b_27219); (i_27225 = (i_27225 + 1.0))) {
{
double X_27226 = (i_27225 * D10_27216); double j_27227 = std::floor((X_27226 / F6_27214));
if (((((!equal(Value((less(({ const Value t50806[] = {sd_27215, add(Value(1770.0), n3_27195), Value(j_27227)}; call(G.hash_228, undefined, t50806, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27221) || less(({ const Value t50807[] = {sd_27215, add(Value(1773.0), n3_27195), Value(j_27227)}; call(G.hash_228, undefined, t50807, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t50808[] = {K_27194, Value(X_27226), TX(2105)}; call(G.share5_2765, undefined, t50808, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27196, Value(130.0), 0) && !truthy(({ const Value t50809 = K_27194; ({ const Value t50810[] = {Value(X_27226), Value(24.0)}; invoke(t50809, NM(320), SITE(32084), t50810, uint32_t(2)); }); })))) || less(({ const Value t50811 = get(K_27194, NM(78), SITE(32085)); ({ const Value t50812[] = {Value(X_27226), z_27196}; invoke(t50811, NM(321), SITE(32086), t50812, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27228 = ({ const Value t50813[] = {Value(X_27226), z_27196}; call(PX_27211, undefined, t50813, uint32_t(2)); }); Value y_27229 = f3065(X_27226, PY_27212, K_27194, z_27196);
if ((less(x_27228, Value((num(get(get(K_27194, NM(107), SITE(32087)), NM(7), SITE(32088))) - 20.0)), 0) || less(x_27228, add(get(K_27194, NM(315), SITE(32089)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t50814 = post2_27222; ({ const Value t50815[] = {listed({x_27228, y_27229})}; invoke(t50814, NM(2), SITE(32090), t50815, uint32_t(1)); }); });
if ((less(({ const Value t50816[] = {sd_27215, add(Value(1776.0), n3_27195), Value(double(i32(i_27225) >> (u32(5.0) & 31)))}; call(G.hash_228, undefined, t50816, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t50817 = K_27194; ({ const Value t50818[] = {Value((X_27226 + D10_27216)), Value(24.0)}; invoke(t50817, NM(320), SITE(32091), t50818, uint32_t(2)); }); })) && less(z_27196, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t50819 = rail3_27223; ({ const Value t50820[] = {listed({x_27228, y_27229, ({ const Value t50821[] = {Value((X_27226 + D10_27216)), z_27196}; call(PX_27211, undefined, t50821, uint32_t(2)); }), f3065((X_27226 + D10_27216), PY_27212, K_27194, z_27196)})}; invoke(t50819, NM(2), SITE(32092), t50820, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27222, SITE(32093)))) {
continue;
}
Value col_27224 = ({ const Value t50822[] = {({ const Value t50823[] = {z_27196, ({ const Value t50824 = L3_27206; ({ const Value t50825[] = {(truthy(pale2_27221) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t50824, NM(282), SITE(32094), t50825, uint32_t(1)); }); })}; call(tone3_27207, undefined, t50823, uint32_t(2)); }), get(L3_27206, NM(78), SITE(32095)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27206, NM(278), SITE(32096)))))))}; call(mixc17_27205, undefined, t50822, uint32_t(3)); });
(void)({ const Value t50826 = c2_27203; invoke(t50826, NM(174), SITE(32097), nullptr, uint32_t(0)); });
for (Walk t50827(rail3_27223); t50827.next();) { const Value t50828 = listOf(t50827.now()); Value x_27230 = element(t50828, 0.0); Value y_27231 = element(t50828, 1.0); Value x2_27232 = element(t50828, 2.0); Value y2_27233 = element(t50828, 3.0);
for (Walk t50829((less(z_27196, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t50829.next();) { Value h4_27234 = t50829.now();
{
(void)({ const Value t50830 = c2_27203; ({ const Value t50831[] = {x_27230, Value((num(y_27231) - (num(h4_27234) * m3_27213)))}; invoke(t50830, NM(181), SITE(32098), t50831, uint32_t(2)); }); });
(void)({ const Value t50832 = c2_27203; ({ const Value t50833[] = {x2_27232, Value((num(y2_27233) - (num(h4_27234) * m3_27213)))}; invoke(t50832, NM(180), SITE(32099), t50833, uint32_t(2)); }); });
}
}
}
(void)({ const Value t50835 = ({ const Value t50834[] = {col_27224, Value(0.95)}; call(css12_27204, undefined, t50834, uint32_t(2)); }); set(c2_27203, NM(173), t50835, SITE(32100)); t50835; });
(void)({ const double t50836 = Jmax(0.8, (0.15 * m3_27213)); set(c2_27203, NM(177), Value(t50836), SITE(32101)); t50836; });
(void)({ const Value t50837 = c2_27203; invoke(t50837, NM(178), SITE(32102), nullptr, uint32_t(0)); });
(void)({ const Value t50838 = c2_27203; invoke(t50838, NM(174), SITE(32103), nullptr, uint32_t(0)); });
for (Walk t50839(post2_27222); t50839.next();) { const Value t50840 = listOf(t50839.now()); Value x_27235 = element(t50840, 0.0); Value y_27236 = element(t50840, 1.0);
{
(void)({ const Value t50841 = c2_27203; ({ const Value t50842[] = {x_27235, y_27236}; invoke(t50841, NM(181), SITE(32104), t50842, uint32_t(2)); }); });
(void)({ const Value t50843 = c2_27203; ({ const Value t50844[] = {x_27235, Value((num(y_27236) - (1.5 * m3_27213)))}; invoke(t50843, NM(180), SITE(32105), t50844, uint32_t(2)); }); });
}
}
(void)({ const double t50845 = Jmax(0.9, (0.14 * m3_27213)); set(c2_27203, NM(177), Value(t50845), SITE(32106)); t50845; });
(void)({ const Value t50846 = c2_27203; invoke(t50846, NM(178), SITE(32107), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 88653
Value f3096(double n3_27540, Value K_27529, Value i_27530) { Globals& G = *now_; 
return ({ const Value t51793[] = {get(get(K_27529, NM(144), SITE(32511)), NM(131), SITE(32512)), Value((2760.0 + n3_27540)), i_27530}; call(G.hash_228, undefined, t51793, uint32_t(3)); });
}
// down5 89933
bool f3116(Value k_27690, Box* S37_27607) { 
return ((equal(element(get(S37_27607->v, NM(137), SITE(32876)), k_27690), Value(0.0)) && equal(element(get(S37_27607->v, NM(182), SITE(32877)), k_27690), Value(0.0))) && !truthy(element(get(S37_27607->v, NM(316), SITE(32878)), k_27690)));
}
// function 91876
Value w3184(const Call& c) { (void)c;     Value v_28204 = c[0]; 
return Value(((num(v_28204) * 0.5) + 127.0));
}
// t 92247
Value f3243(Value q2_28414, Value K_28405, Value U2_28407) { 
return ({ const Value t53804 = K_28405; ({ const Value t53805[] = {({ const Value t53806 = U2_28407; ({ const Value t53807[] = {q2_28414}; invoke(t53806, NM(663), SITE(33878), t53807, uint32_t(1)); }); })}; invoke(t53804, NM(248), SITE(33879), t53805, uint32_t(1)); }); });
}
// heap4 92306
Value f3246(Value K_28454, Value Q4_28455, Value U2_28456, Value X_28457, Value i_28458) { Globals& G = *now_; 
if (truthy(get(K_28454, NM(1619), SITE(33907)))) {
return ({ const Value t53871[] = {K_28454, Q4_28455, TX(1656), G.heap4_6735, X_28457, Value(55.0), i_28458, Value(22.0), Value(7.0)}; call(G.still5_2965, undefined, t53871, uint32_t(9)); });
}
double z_28459 = 55.0; const Value t53873 = listOf(({ const Value t53872[] = {K_28454, Q4_28455, U2_28456, X_28457, Value(z_28459)}; call(G.spot3_2966, undefined, t53872, uint32_t(5)); })); Value P15_28460 = element(t53873, 0.0); Value m3_28461 = element(t53873, 1.0); Value t_28462 = element(t53873, 2.0); const Value t53874 = K_28454; needObject(t53874); Value time_28463 = get(t53874, NM(148), SITE(33908)); double u_28464 = Jmod(num(({ double t53876 = (num(time_28463) * 0.09); add(Value(t53876), ({ const Value t53875[] = {i_28458, Value(4.0)}; call(G.hash_228, undefined, t53875, uint32_t(2)); })); })), 1.0); Value reach7_28465 = ((u_28464 < 0.5) ? ({ const Value t53877[] = {Value(u_28464), Value(0.04), Value(0.4)}; call(G.ease_227, undefined, t53877, uint32_t(3)); }) : Value((1.0 - num(({ const Value t53878[] = {Value(u_28464), Value(0.55), Value(0.92)}; call(G.ease_227, undefined, t53878, uint32_t(3)); }))))); bool full_28466 = ((u_28464 > 0.3) && (u_28464 < 0.88));
(void)({ const Value t53879 = P15_28460; ({ const Value t53880[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t53881[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_28462, undefined, t53881, uint32_t(1)); })}; invoke(t53879, NM(260), SITE(33909), t53880, uint32_t(2)); }); });
{ double e2_28470 = 0.0;
for (; (e2_28470 < 14.0); (e2_28470 = (e2_28470 + 1.0))) {
(void)({ const Value t53883 = P15_28460; ({ const Value t53884[] = {Value((1.8 + (6.4 * num(({ const Value t53885[] = {i_28458, Value(e2_28470)}; call(G.hash_228, undefined, t53885, uint32_t(2)); }))))), Value((0.2 + ({ double t53888 = (1.6 * num(({ const Value t53886[] = {i_28458, Value(e2_28470), Value(2.0)}; call(G.hash_228, undefined, t53886, uint32_t(3)); }))); (t53888 * (1.0 - (std::fabs((num(({ const Value t53887[] = {i_28458, Value(e2_28470)}; call(G.hash_228, undefined, t53887, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t53889[] = {i_28458, Value(e2_28470), Value(3.0)}; call(G.hash_228, undefined, t53889, uint32_t(3)); }))))), ({ const Value t53890[] = {(truthy(Jmod(e2_28470, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_28462, undefined, t53890, uint32_t(1)); }), Value(true)}; invoke(t53883, NM(246), SITE(33910), t53884, uint32_t(5)); }); });
} }
(void)({ const Value t53891 = P15_28460; ({ const Value t53892[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t53893[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28462, undefined, t53893, uint32_t(1)); }), Value(true)}; invoke(t53891, NM(107), SITE(33911), t53892, uint32_t(6)); }); });
(void)({ const Value t53894 = P15_28460; ({ const Value t53895[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t53896[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_28462, undefined, t53896, uint32_t(1)); }), Value(true)}; invoke(t53894, NM(107), SITE(33912), t53895, uint32_t(6)); }); });
(void)({ const Value t53897 = P15_28460; ({ const Value t53898[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t53899[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28462, undefined, t53899, uint32_t(1)); }), Value(true)}; invoke(t53897, NM(107), SITE(33913), t53898, uint32_t(6)); }); });
(void)({ const Value t53900 = P15_28460; ({ const Value t53901[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t53902 = K_28454; ({ const Value t53903[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t53902, NM(248), SITE(33914), t53903, uint32_t(2)); }); }), Value(true)}; invoke(t53900, NM(107), SITE(33915), t53901, uint32_t(6)); }); });
Value a2_28467 = ({ const Value t53904[] = {Value(1.15), Value(0.5), reach7_28465}; call(G.mix3_225, undefined, t53904, uint32_t(3)); }); Value e_28468 = listed({Value(((-1.8) + (std::cos(num(a2_28467)) * 3.0))), Value((1.5 + (std::sin(num(a2_28467)) * 3.0)))}); Value q2_28469 = listed({({ Value t53906 = element(e_28468, 0.0); add(t53906, ({ const Value t53905[] = {Value(0.5), Value(2.0), reach7_28465}; call(G.mix3_225, undefined, t53905, uint32_t(3)); })); }), Value(({ Value t53908 = element(e_28468, 1.0); (num(t53908) - num(({ const Value t53907[] = {Value(1.2), Value(2.2), reach7_28465}; call(G.mix3_225, undefined, t53907, uint32_t(3)); }))); }))});
(void)({ const Value t53909 = P15_28460; ({ const Value t53910[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_28468, q2_28469})}), ({ const Value t53911[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_28462, undefined, t53911, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_28461))))}; invoke(t53909, NM(261), SITE(33916), t53910, uint32_t(3)); }); });
(void)({ const Value t53912 = P15_28460; ({ const Value t53913[] = {listed({listed({Value((num(element(q2_28469, 0.0)) - 0.5)), add(element(q2_28469, 1.0), Value(0.1))}), listed({Value((num(element(q2_28469, 0.0)) - 0.35)), Value((num(element(q2_28469, 1.0)) - 0.75))}), listed({add(element(q2_28469, 0.0), Value(0.5)), Value((num(element(q2_28469, 1.0)) - 0.8))}), listed({add(element(q2_28469, 0.0), Value(0.6)), element(q2_28469, 1.0)})}), ({ const Value t53914[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_28462, undefined, t53914, uint32_t(1)); })}; invoke(t53912, NM(260), SITE(33917), t53913, uint32_t(2)); }); });
if (full_28466) {
(void)({ const Value t53915 = P15_28460; ({ const Value t53916[] = {add(element(q2_28469, 0.0), Value(0.05)), add(element(q2_28469, 1.0), Value(0.05)), Value(0.4), ({ const Value t53917[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_28462, undefined, t53917, uint32_t(1)); }), Value(true)}; invoke(t53915, NM(246), SITE(33918), t53916, uint32_t(5)); }); });
}
(void)({ const Value t53918[] = {K_28454, P15_28460, Value(2.6), Value(0.8), Value(1.6), m3_28461, add(i_28458, Value(7.0)), Value(4.0)}; call(G.dusty_2967, undefined, t53918, uint32_t(8)); });
if (less(({ const Value t53919[] = {i_28458, Value(6.0)}; call(G.hash_228, undefined, t53919, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t53923 = (num(X_28457) - 6.2); f3173(K_28454, Value(t53923), Value((z_28459 - 0.1)), ({ Obj* t53920 = object(4); copyInto(t53920, ({ const Value t53921 = get(G.LOOKS2_2963, NM(1643), SITE(33919)); ({ const Value t53922[] = {Value(((num(i_28458) * 17.0) + 3.0))}; invoke(t53921, NM(116), SITE(33920), t53922, uint32_t(1)); }); })); t53920->put(NM(138), element(listed({TX(511), TX(807), TX(2183)}), Jmod(std::fabs(num(i_28458)), 3.0))); t53920->put(NM(139), Value(1.0)); t53920->put(NM(49), Value(double(i32(num(i_28458)) & i32(31.0)))); Value{t53920}; }), MISSING); });
}
return undefined;
}
Value w3246(const Call& c) { (void)c;  return Value(f3246(c[0], c[1], c[2], c[3], c[4])); }
// rockAt 92426
Value f3255(double u_28556, Value mixc17_28539, Value day17_28546) { 
return ({ const Value t54246[] = {({ const Value t54247[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_28556)}; call(mixc17_28539, undefined, t54247, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_28546))))}; call(mixc17_28539, undefined, t54246, uint32_t(3)); });
}
// add10 93124
Value f3326(Value Q4_29040, Value X02_29035, Value X12_29036, Value world_29037, Value out10_29034, Value K_29033) { Globals& G = *now_; 
{ Box* X_29041 = box(Value((std::ceil(((Jmax(num(X02_29035), num(({ const Value t55365 = Q4_29040; ({ const Value t55366[] = {Value(37.0)}; invoke(t55365, NM(120), SITE(34844), t55366, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t55364 = false;; t55364 = true) { if (t55364) { X_29041 = box(X_29041->v); (void)(X_29041->v = add(X_29041->v, Value(32.0)));
 } if (!({ Value t55369 = X_29041->v; less(t55369, Value((Jmin(num(X12_29036), num(({ const Value t55367 = Q4_29040; ({ const Value t55368[] = {Value(37.0)}; invoke(t55367, NM(121), SITE(34845), t55368, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t55372 = X_29041->v; less(t55372, add(({ const Value t55370 = Q4_29040; ({ const Value t55371[] = {Value(37.0)}; invoke(t55370, NM(120), SITE(34846), t55371, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t55375 = X_29041->v; less(t55375, Value((num(({ const Value t55373 = Q4_29040; ({ const Value t55374[] = {Value(37.0)}; invoke(t55373, NM(121), SITE(34847), t55374, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t55376[] = {world_29037, X_29041->v}; call(G.lockAt_2840, undefined, t55376, uint32_t(2)); })))) {
(void)({ const Value t55377 = out10_29034; ({ const Value t55378[] = {listed({Value(37.3), Value(function(w3327, "", 0, {K_29033, Value(reinterpret_cast<uint64_t>(X_29041), 0), Q4_29040}, 2))})}; invoke(t55377, NM(2), SITE(34848), t55378, uint32_t(1)); }); });
}
} }
return undefined;
}
// h4 93462
Value f3361(double i_29268, Value C6_29241) { Globals& G = *now_; 
return ({ const Value t55731[] = {get(C6_29241, NM(49), SITE(35094)), Value(i_29268)}; call(G.hash_228, undefined, t55731, uint32_t(2)); });
}
// mast2 95210
Value f3423(Value K_29787, Value B13_29788, Value P15_29789, Value x_29790) { 
Value m3_29791 = get(B13_29788, NM(250), SITE(35782)); Value t_29792 = get(K_29787, NM(148), SITE(35783));
(void)({ const Value t56952 = B13_29788; ({ const Value t56953[] = {listed({listed({listed({x_29790, Value(4.3)}), listed({x_29790, Value(7.2)})}), listed({listed({Value((num(x_29790) - 0.5)), Value(5.9)}), listed({add(x_29790, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_29790) - 0.34)), Value(6.5)}), listed({add(x_29790, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_29791)))), Value(1.0), ({ const Value t56954[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_29789, undefined, t56954, uint32_t(1)); })}; invoke(t56952, NM(261), SITE(35784), t56953, uint32_t(4)); }); });
(void)({ const Value t56955 = B13_29788; ({ const Value t56956[] = {listed({listed({add(x_29790, Value(0.1)), Value(4.84)}), listed({add(x_29790, Value(0.52)), Value(5.3)}), listed({add(x_29790, Value(0.46)), Value(4.72)})}), ({ const Value t56957[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_29789, undefined, t56957, uint32_t(1)); })}; invoke(t56955, NM(293), SITE(35785), t56956, uint32_t(2)); }); });
(void)({ const Value t56958 = B13_29788; ({ const Value t56959[] = {listed({listed({listed({add(x_29790, Value(0.3)), Value(5.02)}), listed({add(x_29790, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t56958, NM(261), SITE(35786), t56959, uint32_t(3)); }); });
(void)({ const Value t56960 = B13_29788; ({ const Value t56961[] = {Value((num(x_29790) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t56962[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_29789, undefined, t56962, uint32_t(1)); })}; invoke(t56960, NM(229), SITE(35787), t56961, uint32_t(5)); }); });
double on13_29793 = (0.5 + (0.5 * std::sin((num(t_29792) * 2.2))));
(void)({ Value t56966 = get(K_29787, NM(154), SITE(35789)); ({ const Value t56965 = ({ const Value t56963 = K_29787; ({ const Value t56964[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on13_29793) * on13_29793)))}; invoke(t56963, NM(248), SITE(35788), t56964, uint32_t(2)); }); }); set(t56966, NM(25), t56965, SITE(35790)); t56965; }); });
(void)({ const Value t56967 = get(K_29787, NM(154), SITE(35791)); ({ const Value t56968[] = {Value((({ Value t56971 = ({ const Value t56969 = B13_29788; ({ const Value t56970[] = {x_29790}; invoke(t56969, NM(108), SITE(35792), t56970, uint32_t(1)); }); }); (num(t56971) - (0.05 * num(m3_29791))); }) - 0.6)), ({ const Value t56972 = B13_29788; ({ const Value t56973[] = {Value(7.32), x_29790}; invoke(t56972, NM(256), SITE(35793), t56973, uint32_t(2)); }); }), Value(((0.1 * num(m3_29791)) + 1.2)), Value(((0.1 * num(m3_29791)) + 1.2))}; invoke(t56967, NM(44), SITE(35794), t56968, uint32_t(4)); }); });
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2], c[3])); }
// y 97022
double f3482(double h4_30241, Value base10_30223, double u_30220) { 
return (num(base10_30223) - ((h4_30241 / 1000.0) * u_30220));
}
// r 97965
Value f3566(double n4_30959, Value s2_30945) { Globals& G = *now_; 
return ({ const Value t59505[] = {s2_30945, Value(n4_30959), Value(33.0)}; call(G.hash_228, undefined, t59505, uint32_t(3)); });
}
// townhouse_ 98144
Value f3584(Value K_31043, Value P15_31044, Value a2_31045, Value w_31046, Value s2_31047, Value X_31048) { Globals& G = *now_; 
const Value t59745 = K_31043; needObject(t59745); Value L3_31049 = get(t59745, NM(186), SITE(37368)); Value f3_31050 = ({ const Value t59746[] = {K_31043}; call(G.near6_2424, undefined, t59746, uint32_t(1)); }); double fl_31052 = (2.0 + (less(f3585(1.0, s2_31047), Value(0.4), 0) ? 1.0 : 0.0)); double h4_31053 = 2.85; double top3_31054 = (fl_31052 * h4_31053); Value ti_31055 = ({ Value t59747 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t59747, double(i32((num(f3585(2.0, s2_31047)) * 6.0)) | i32(0.0))); }); Value tile_31056 = ({ const Value t59748[] = {({ Value t59749 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t59749, double(i32((num(f3585(3.0, s2_31047)) * 3.0)) | i32(0.0))); })}; call(f3_31050, undefined, t59748, uint32_t(1)); });
(void)({ const Value t59750[] = {K_31043, P15_31044, X_31048, add(a2_31045, Value(0.25)), Value((num(w_31046) - 0.5)), Value(top3_31054), Value(G.FZ_3210), Value(8.0), ({ const Value t59751[] = {({ const Value t59752 = ti_31055; ({ const Value t59753[] = {Value(function(w3586, "", 1, {}, 2))}; invoke(t59752, NM(16), SITE(37369), t59753, uint32_t(1)); }); })}; call(f3_31050, undefined, t59751, uint32_t(1)); })}; call(G.flank2_3218, undefined, t59750, uint32_t(9)); });
(void)({ const Value t59754 = P15_31044; ({ const Value t59755[] = {add(a2_31045, Value(0.25)), Value(0.0), Value((num(w_31046) - 0.5)), Value(top3_31054), ({ const Value t59756[] = {ti_31055}; call(f3_31050, undefined, t59756, uint32_t(1)); })}; invoke(t59754, NM(107), SITE(37370), t59755, uint32_t(5)); }); });
if (less(f3585(4.0, s2_31047), Value(0.5), 0)) {
(void)({ const Value t59757 = P15_31044; ({ const Value t59758[] = {add(a2_31045, Value(0.25)), Value(0.0), Value((num(w_31046) - 0.5)), Value(h4_31053), ({ const Value t59759[] = {({ const Value t59760 = ti_31055; ({ const Value t59761[] = {Value(function(w3587, "", 1, {}, 2))}; invoke(t59760, NM(16), SITE(37371), t59761, uint32_t(1)); }); })}; call(f3_31050, undefined, t59759, uint32_t(1)); })}; invoke(t59757, NM(107), SITE(37372), t59758, uint32_t(5)); }); });
}
(void)({ const Value t59762[] = {K_31043, P15_31044, add(a2_31045, Value(0.6)), Value(h4_31053), Value((num(w_31046) - 1.2)), Value(((fl_31052 - 1.0) * h4_31053)), Value(2.0), Value((fl_31052 - 1.0)), s2_31047, made(SHAPE(557), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3164, undefined, t59762, uint32_t(10)); });
(void)({ const Value t59763 = P15_31044; ({ const Value t59764[] = {add(a2_31045, Value((num(w_31046) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t59765[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_31050, undefined, t59765, uint32_t(1)); })}; invoke(t59763, NM(107), SITE(37373), t59764, uint32_t(5)); }); });
(void)({ const Value t59766 = P15_31044; ({ const Value t59767[] = {add(add(a2_31045, Value((num(w_31046) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t59768[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_31050, undefined, t59768, uint32_t(1)); })}; invoke(t59766, NM(107), SITE(37374), t59767, uint32_t(5)); }); });
(void)({ const Value t59769 = P15_31044; ({ const Value t59770[] = {add(a2_31045, Value(0.5)), Value(0.0), Value((num(w_31046) * 0.42)), Value(2.2), ({ const Value t59771[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_31050, undefined, t59771, uint32_t(1)); })}; invoke(t59769, NM(107), SITE(37375), t59770, uint32_t(5)); }); });
double y_31057 = (h4_31053 + 0.2);
if (less(f3585(5.0, s2_31047), Value(0.7), 0)) {
{
(void)({ const Value t59772 = P15_31044; ({ const Value t59773[] = {add(a2_31045, Value(0.5)), Value(y_31057), Value((num(w_31046) - 1.0)), Value(0.85), ({ const Value t59774[] = {({ const Value t59775 = ti_31055; ({ const Value t59776[] = {Value(function(w3588, "", 1, {}, 2))}; invoke(t59775, NM(16), SITE(37376), t59776, uint32_t(1)); }); })}; call(f3_31050, undefined, t59774, uint32_t(1)); })}; invoke(t59772, NM(107), SITE(37377), t59773, uint32_t(5)); }); });
if (((less(get(get(K_31043, NM(145), SITE(37378)), NM(128), SITE(37379)), Value(0.05), 0) && less(get(L3_31049, NM(278), SITE(37380)), Value(0.4), 1)) && less(f3585(6.0, s2_31047), Value(0.7), 0))) {
{
{ double e_31062 = 0.0;
for (; (e_31062 < 5.0); (e_31062 = (e_31062 + 1.0))) {
if (less(({ const Value t59778[] = {s2_31047, Value(e_31062), Value(8.0)}; call(G.hash_228, undefined, t59778, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t59779 = P15_31044; ({ const Value t59780[] = {({ Value t59782 = add(a2_31045, Value(0.8)); add(t59782, Value((({ double t59781 = e_31062; (t59781 * (num(w_31046) - 1.8)); }) / 5.0))); }), Value((y_31057 + 0.55)), Value(0.5), Value(0.9), ({ const Value t59783[] = {({ Value t59785 = G.BAND_3144; element(t59785, double(i32((num(({ const Value t59784[] = {s2_31047, Value(e_31062), Value(9.0)}; call(G.hash_228, undefined, t59784, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_31050, undefined, t59783, uint32_t(1)); }), Value(false)}; invoke(t59779, NM(107), SITE(37381), t59780, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3585(7.0, s2_31047), Value(0.7), 0)) {
(void)({ const Value t59786[] = {K_31043, P15_31044, add(a2_31045, Value((num(w_31046) / 2.0))), Value((num(w_31046) - 0.5)), Value(top3_31054), Value(1.7), tile_31056, made(SHAPE(565), {(less(f3585(8.0, s2_31047), Value(0.5), 0) ? TX(180) : TX(185)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof2_3166, undefined, t59786, uint32_t(8)); });
} else {
(void)({ const Value t59787 = P15_31044; ({ const Value t59788[] = {add(a2_31045, Value(0.15)), Value(top3_31054), Value((num(w_31046) - 0.3)), Value(0.6), ({ const Value t59789[] = {({ const Value t59790 = ti_31055; ({ const Value t59791[] = {Value(function(w3589, "", 1, {}, 2))}; invoke(t59790, NM(16), SITE(37382), t59791, uint32_t(1)); }); })}; call(f3_31050, undefined, t59789, uint32_t(1)); })}; invoke(t59787, NM(107), SITE(37383), t59788, uint32_t(5)); }); });
}
if (less(({ const Value t59792[] = {K_31043}; call(G.eve3_3157, undefined, t59792, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t59793[] = {K_31043, P15_31044, listed({listed({add(add(a2_31045, Value((num(w_31046) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM24_3138, ({ const Value t59794[] = {K_31043, f3585(9.0, s2_31047), Value(0.3)}; call(G.windows2_3158, undefined, t59794, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_2482, undefined, t59793, uint32_t(6)); });
}
return undefined;
}
Value w3584(const Call& c) { (void)c;  return Value(f3584(c[0], c[1], c[2], c[3], c[4], c[5])); }
// one9 100842
Value f3742(double X2_32239, double s3_32240, bool still12_32231, Value u_32232, Value look7_32227, bool dress9_32218, Value t_32213, Value K_32212, double z_32235, Value d_32217, double dir_32230) { Globals& G = *now_; 
Value w_32241 = (still12_32231 ? ({ 0.0; undefined; }) : ({ Value t63047 = ({ const Value t63045[] = {u_32232}; call(G.step3_3308, undefined, t63045, uint32_t(1)); }); add(t63047, Value((num(({ const Value t63046[] = {Value(s3_32240), Value(79.0)}; call(G.hash_228, undefined, t63046, uint32_t(2)); })) * 3.0))); })); bool town2_32242 = ((equal(look7_32227, TX(2334)) || equal(look7_32227, TX(179))) || equal(look7_32227, TX(2250)));
if (((town2_32242 && dress9_32218) && ({ Value t63049 = ({ const Value t63048[] = {Value(s3_32240), Value(80.0)}; call(G.hash_228, undefined, t63048, uint32_t(2)); }); less(t63049, Value(((equal(look7_32227, TX(179)) && less(t_32213, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t63054 = ({ const Value t63050[] = {Value(s3_32240), Value(997.0)}; call(G.mod2_3211, undefined, t63050, uint32_t(2)); }); f3739(K_32212, Value(X2_32239), Value(z_32235), t63054, made(SHAPE(590), {Value((equal(look7_32227, TX(179)) || less(({ const Value t63051 = G.WHEN_3150; ({ const Value t63052[] = {d_32217}; invoke(t63051, NM(1684), SITE(38973), t63052, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_32230), w_32241, Value(0.94), Value((less(({ const Value t63053[] = {Value(s3_32240), Value(81.0)}; call(G.hash_228, undefined, t63053, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_32243 = (((equal(look7_32227, TX(357)) || equal(look7_32227, TX(2249))) || equal(look7_32227, TX(1958))) && less(({ const Value t63055[] = {Value(s3_32240), Value(82.0)}; call(G.hash_228, undefined, t63055, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t63056 = K_32212; ({ const Value t63057[] = {Value(X2_32239), Value(z_32235), ({ Obj* t63058 = object(7); copyInto(t63058, ({ const Value t63059 = K_32212; ({ const Value t63060[] = {({ const Value t63061[] = {Value(s3_32240), Value(9973.0)}; call(G.mod2_3211, undefined, t63061, uint32_t(2)); })}; invoke(t63059, NM(368), SITE(38974), t63060, uint32_t(1)); }); })); t63058->put(NM(139), Value(dir_32230)); t63058->put(NM(136), w_32241); t63058->put(NM(138), (still12_32231 ? (less(({ const Value t63062[] = {Value(s3_32240), Value(83.0)}; call(G.hash_228, undefined, t63062, uint32_t(2)); }), Value(0.6), 0) ? TX(63) : TX(65)) : ({ 0.0; undefined; }))); t63058->put(NM(158), Value((0.95 + (0.08 * num(({ const Value t63063[] = {Value(s3_32240), Value(84.0)}; call(G.hash_228, undefined, t63063, uint32_t(2)); })))))); t63058->put(NM(57), (less(({ const Value t63064[] = {Value(s3_32240), Value(85.0)}; call(G.hash_228, undefined, t63064, uint32_t(2)); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); copyInto(t63058, (suit2_32243 ? made(SHAPE(184), {((less(d_32217, Value(150.0), 1) && less(d_32217, Value(272.0), 0)) ? TX(2400) : TX(2401)), TX(2402), ({ 0.0; undefined; })}) : Value(object()))); Value{t63058}; })}; invoke(t63056, NM(151), SITE(38975), t63057, uint32_t(3)); }); });
return undefined;
}
// box10 103766
Value f3794(Value a0_32652, Value a1_32653, double b0_32654, double b1_32655, Value H7_32656, Value R5_32657, Value wall6_32658, Value roof6_32659, Value flat11_32660, Value snow2_32600, Box* y02_32628, Value out10_32591, Value L3_32590, Value wood4_32624, Value sc_32589, Value q2_32614, Value v_32626, Value side7_32605, double X_32610) { Globals& G = *now_; 
Value top3_32661 = ({ const Value t63640 = snow2_32600; truthy(t63640) ? t63640 : roof6_32659; }); double m3_32662 = (num(add(a0_32652, a1_32653)) / 2.0); double d_32663 = ((b0_32654 + b1_32655) / 2.0);
{
Value F7_32667 = listed({f3791(a0_32652, Value(b0_32654), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610), f3791(Value(m3_32662), Value(b0_32654), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610), f3791(a1_32653, Value(b0_32654), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610)}); Value B13_32668 = listed({f3791(a0_32652, Value(b1_32655), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610), f3791(Value(m3_32662), Value(b1_32655), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610), f3791(a1_32653, Value(b1_32655), sc_32589, out10_32591, q2_32614, v_32626, side7_32605, X_32610)});
(void)(y02_32628->v = Value(({ double t63646 = (num(({ const Value t63641 = global(NM(14), SITE(39292)); ({ Arr* t63642 = array(1); spread(t63642, F7_32667); const Value t63642r = invoke(t63641, NM(303), SITE(39293), t63642->a, uint32_t(t63642->n)); keep(t63642); t63642r; }); })) - 0.15); Jmax(t63646, ({ Value t63645 = ({ const Value t63643 = global(NM(14), SITE(39294)); ({ Arr* t63644 = array(1); spread(t63644, B13_32668); const Value t63644r = invoke(t63643, NM(303), SITE(39295), t63644->a, uint32_t(t63644->n)); keep(t63644); t63644r; }); }); (num(t63645) - (num(H7_32656) * 0.5)); })); })));
}
Value under14_32664 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3795(a0_32652, b0_32654, a1_32653, b0_32654, 0.92, wall6_32658, under14_32664, out10_32591, L3_32590, y02_32628, sc_32589, q2_32614, v_32626, side7_32605, X_32610);
(void)f3795(a0_32652, b1_32655, a0_32652, b0_32654, 0.76, wall6_32658, under14_32664, out10_32591, L3_32590, y02_32628, sc_32589, q2_32614, v_32626, side7_32605, X_32610);
(void)f3795(a1_32653, b0_32654, a1_32653, b1_32655, 0.7, wall6_32658, under14_32664, out10_32591, L3_32590, y02_32628, sc_32589, q2_32614, v_32626, side7_32605, X_32610);
(void)f3795(a1_32653, b1_32655, a0_32652, b1_32655, 0.66, wall6_32658, under14_32664, out10_32591, L3_32590, y02_32628, sc_32589, q2_32614, v_32626, side7_32605, X_32610);
(void)({ const Value t63647 = L3_32590; ({ const Value t63648[] = {f3792(a0_32652, b0_32654, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b0_32654, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a0_32652, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3788(wall6_32658, 0.92), Value(3.0)}; invoke(t63647, NM(1650), SITE(39296), t63648, uint32_t(6)); }); });
(void)({ const Value t63649 = L3_32590; ({ const Value t63650[] = {f3792(a0_32652, b1_32655, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a0_32652, b0_32654, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a0_32652, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a0_32652, b1_32655, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3788(wall6_32658, 0.76), Value(3.0)}; invoke(t63649, NM(1650), SITE(39297), t63650, uint32_t(6)); }); });
(void)({ const Value t63651 = L3_32590; ({ const Value t63652[] = {f3792(a1_32653, b0_32654, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b1_32655, Value(0.25), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b1_32655, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3788(wall6_32658, 0.7), Value(3.0)}; invoke(t63651, NM(1650), SITE(39298), t63652, uint32_t(6)); }); });
if (truthy(flat11_32660)) {
{
(void)({ const Value t63653 = L3_32590; ({ const Value t63654[] = {({ double t63655 = (num(a0_32652) - 0.5); f3792(Value(t63655), (b0_32654 - 0.5), Value((num(H7_32656) - 0.1)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63656 = add(a1_32653, Value(0.5)); f3792(t63656, (b0_32654 - 0.5), Value((num(H7_32656) - 0.1)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ double t63657 = (num(a1_32653) - 0.6); f3792(Value(t63657), d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63658 = add(a0_32652, Value(0.6)); f3792(t63658, d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3788(top3_32661, 1.0), Value(3.0)}; invoke(t63653, NM(1650), SITE(39299), t63654, uint32_t(6)); }); });
(void)({ const Value t63659 = L3_32590; ({ const Value t63660[] = {f3792(Value((num(a0_32652) - 0.5)), b1_32655, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), ({ double t63661 = (num(a0_32652) - 0.5); f3792(Value(t63661), (b0_32654 - 0.5), Value((num(H7_32656) - 0.1)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63662 = add(a0_32652, Value(0.6)); f3792(t63662, d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63663 = add(a0_32652, Value(0.6)); f3792(t63663, d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3788(top3_32661, 0.84), Value(3.0)}; invoke(t63659, NM(1650), SITE(39300), t63660, uint32_t(6)); }); });
(void)({ const Value t63664 = L3_32590; ({ const Value t63665[] = {({ Value t63666 = add(a1_32653, Value(0.5)); f3792(t63666, (b0_32654 - 0.5), Value((num(H7_32656) - 0.1)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3792(add(a1_32653, Value(0.5)), b1_32655, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), ({ double t63667 = (num(a1_32653) - 0.6); f3792(Value(t63667), d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ double t63668 = (num(a1_32653) - 0.6); f3792(Value(t63668), d_32663, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3788(top3_32661, 0.8), Value(3.0)}; invoke(t63664, NM(1650), SITE(39301), t63665, uint32_t(6)); }); });
}
} else {
{
Value g_32680 = f3788(({ const Value t63669 = wood4_32624; truthy(t63669) ? t63669 : wall6_32658; }), 0.9);
(void)({ const Value t63670 = L3_32590; ({ const Value t63671[] = {f3792(a0_32652, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, b0_32654, H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(Value(m3_32662), b0_32654, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(Value(m3_32662), b0_32654, add(H7_32656, R5_32657), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), g_32680, Value(3.0)}; invoke(t63670, NM(1650), SITE(39302), t63671, uint32_t(6)); }); });
if (truthy(wood4_32624)) {
(void)({ const Value t63672 = L3_32590; ({ const Value t63673[] = {f3792(a0_32652, (b0_32654 - 0.05), Value((num(H7_32656) * 0.45)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, (b0_32654 - 0.05), Value((num(H7_32656) * 0.45)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a1_32653, (b0_32654 - 0.05), H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(a0_32652, (b0_32654 - 0.05), H7_32656, q2_32614, v_32626, side7_32605, y02_32628, out10_32591), g_32680, Value(3.0)}; invoke(t63672, NM(1650), SITE(39303), t63673, uint32_t(6)); }); });
}
(void)({ const Value t63674 = L3_32590; ({ const Value t63675[] = {({ double t63676 = (num(a0_32652) - 0.6); f3792(Value(t63676), b1_32655, Value((num(H7_32656) - 0.5)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ double t63677 = (num(a0_32652) - 0.6); f3792(Value(t63677), (b0_32654 - 0.7), Value((num(H7_32656) - 0.5)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3792(Value(m3_32662), (b0_32654 - 0.7), add(add(H7_32656, R5_32657), Value(0.2)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(Value(m3_32662), b1_32655, add(add(H7_32656, R5_32657), Value(0.2)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3788(top3_32661, 0.98), Value(3.0)}; invoke(t63674, NM(1650), SITE(39304), t63675, uint32_t(6)); }); });
(void)({ const Value t63678 = L3_32590; ({ const Value t63679[] = {({ Value t63680 = add(a1_32653, Value(0.6)); f3792(t63680, (b0_32654 - 0.7), Value((num(H7_32656) - 0.5)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63681 = add(a1_32653, Value(0.6)); f3792(t63681, b1_32655, Value((num(H7_32656) - 0.5)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), f3792(Value(m3_32662), b1_32655, add(add(H7_32656, R5_32657), Value(0.2)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3792(Value(m3_32662), (b0_32654 - 0.7), add(add(H7_32656, R5_32657), Value(0.2)), q2_32614, v_32626, side7_32605, y02_32628, out10_32591), f3788(top3_32661, 0.86), Value(3.0)}; invoke(t63678, NM(1650), SITE(39305), t63679, uint32_t(6)); }); });
}
}
double N8_32666 = Jmax(1.0, Jround(((num(a1_32653) - num(a0_32652)) / 3.4)));
{ double f3_32681 = 0.0;
for (; ({ double t63683 = f3_32681; (t63683 < (less(H7_32656, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_32681 = (f3_32681 + 1.0))) {
{ double e_32682 = 0.0;
for (; (e_32682 < N8_32666); (e_32682 = (e_32682 + 1.0))) {
{
Value c2_32683 = ({ const Value t63685[] = {a0_32652, a1_32653, Value(((e_32682 + 0.5) / N8_32666))}; call(G.mix3_225, undefined, t63685, uint32_t(3)); });
(void)({ const Value t63686 = L3_32590; ({ const Value t63687[] = {({ double t63688 = (num(c2_32683) - 0.5); f3792(Value(t63688), (b0_32654 - 0.08), Value((1.0 + (f3_32681 * 2.7))), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63689 = add(c2_32683, Value(0.5)); f3792(t63689, (b0_32654 - 0.08), Value((1.0 + (f3_32681 * 2.7))), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ Value t63690 = add(c2_32683, Value(0.5)); f3792(t63690, (b0_32654 - 0.08), Value((2.2 + (f3_32681 * 2.7))), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), ({ double t63691 = (num(c2_32683) - 0.5); f3792(Value(t63691), (b0_32654 - 0.08), Value((2.2 + (f3_32681 * 2.7))), q2_32614, v_32626, side7_32605, y02_32628, out10_32591); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t63686, NM(1650), SITE(39306), t63687, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 104528
Value w3917(const Call& c) { (void)c;   const Value l_33514 = c.fn->held_()[0]; Box* I2_33547 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_33571 = c[0]; Value i_33572 = c[1]; 
double v_33573 = 1.0;
for (Walk t65219(listed({element(l_33514, double(i32(num(add(i_33572, Value(1.0)))) & i32(3.0))), element(l_33514, double(i32(num(add(i_33572, Value(3.0)))) & i32(3.0)))})); t65219.next();) { Value g_33574 = t65219.now();
if (({ bool t65222 = ({ Value t65220 = get(get(g_33574, NM(1016), SITE(40393)), NM(196), SITE(40394)); equal(t65220, I2_33547->v); }); !(t65222 == ({ Value t65221 = get(get(e_33571, NM(1016), SITE(40395)), NM(196), SITE(40396)); equal(t65221, I2_33547->v); })); })) {
(void)(v_33573 = ({ double t65224 = v_33573; Jmin(t65224, num(f3891(e_33571, g_33574, (std::fabs(({ Value t65223 = get(g_33574, NM(77), SITE(40397)); (num(t65223) - num(get(e_33571, NM(77), SITE(40398)))); })) > 0.01)))); }));
}
}
return Value((({ Value t65225 = get(get(e_33571, NM(1016), SITE(40399)), NM(196), SITE(40400)); equal(t65225, I2_33547->v); }) ? (0.5 - (0.5 * v_33573)) : (0.5 + (0.5 * v_33573))));
}
// p 104950
Value f3969(Value e_33841, double y_33842, double y02_33834, double r12_33839, double r0_33833, Value a2_33830, Value s2_33831, double o_33832) { 
double r_33843 = ((y_33842 > y02_33834) ? r12_33839 : r0_33833);
return ({ const Value t65596[] = {add(s2_33831, Value((r_33843 * std::cos(((num(add(e_33841, Value(0.5))) / 4.0) * M_PI))))), Value((o_33832 + (r_33843 * std::sin(((num(add(e_33841, Value(0.5))) / 4.0) * M_PI))))), Value(y_33842)}; call(a2_33830, undefined, t65596, uint32_t(3)); });
}
// lerp 105896
Value f4021(Value q2_34279, Value r4_34280, double t2_34281) { 
return ({ const Value t66318 = q2_34279; ({ const Value t66319[] = {Value(function(w4022, "", 2, {r4_34280, Value(t2_34281)}, 2))}; invoke(t66318, NM(16), SITE(41046), t66319, uint32_t(1)); }); });
}
// M7 106126
double f4052(Value f3_34539, Value w_34295) { Globals& G = *now_; 
Value x_34540 = ({ const Value t66850 = w_34295; ({ const Value t66851[] = {get(f3_34539, NM(77), SITE(41316))}; invoke(t66850, NM(141), SITE(41317), t66851, uint32_t(1)); }); });
return ((-({ double t66853 = ({ double t66852 = G.LANE_232; (t66852 * num(get(x_34540, NM(140), SITE(41318)))); }); (t66853 + (num(get(x_34540, NM(1331), SITE(41319))) / 2.0)); })) + 1.85);
}
// joint3 108475
Value f4090(Value X_34867, double f3_34868, double w_34869, Value out10_34848, Value L3_34849, Value R4_34850) { if (missing(f3_34868)) f3_34868 = 0.62; if (missing(w_34869)) w_34869 = 0.06; 
return ({ const Value t67289 = out10_34848; ({ const Value t67290[] = {made(SHAPE(616), {listed({listed({X_34867, L3_34849}), listed({X_34867, R4_34850})}), Value(w_34869), listed({Value(f3_34868), Value(f3_34868), Value(f3_34868)})})}; invoke(t67289, NM(2), SITE(41523), t67290, uint32_t(1)); }); });
}
// function 108611
Value w4115(const Call& c) { (void)c;   const Value lime_34898 = c.fn->held_()[0]; const Value out10_34848 = c.fn->held_()[1];  Value i_35029 = c[0]; Value X_35030 = c[1]; Value h4_35031 = c[2]; 
if (((less(X_35030, Value((-14.0)), 0) || less(X_35030, Value(84.0), 1)) || (less(X_35030, Value(40.0), 1) && ({ Value t67458 = ({ const Value t67457[] = {Value(0.0)}; call(h4_35031, undefined, t67457, uint32_t(1)); }); less(t67458, Value(((num(X_35030) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_35032 = add(X_35030, Value(1.5));
(void)({ Value t67465 = listed({listed({X_35030, Value(({ double t67459 = f4113(X_35030); (t67459 - (f4114(X_35030) / 2.0)); }))}), listed({e_35032, Value(({ double t67460 = f4113(e_35032); (t67460 - (f4114(e_35032) / 2.0)); }))}), listed({e_35032, Value(({ double t67461 = f4113(e_35032); (t67461 + (f4114(e_35032) / 2.0)); }))}), listed({X_35030, Value(({ double t67462 = f4113(X_35030); (t67462 + (f4114(X_35030) / 2.0)); }))})}); f4097(t67465, ({ const Value t67463 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67464[] = {Value(function(w4116, "", 1, {lime_34898, X_35030}, 2))}; invoke(t67463, NM(16), SITE(41544), t67464, uint32_t(1)); }); }), 7.0, undefined, out10_34848); });
return undefined;
}
// function 111149
Value w4212(const Call& c) { (void)c;     Value s2_35795 = c[0]; Value i_35796 = c[1]; 
return i_35796;
}
// function 111150
Value w4215(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35782 = c.fn->held_()[0]; const Value by3_35787 = c.fn->held_()[1]; const double G17_35785 = num(c.fn->held_()[2]); const Value box10_35783 = c.fn->held_()[3];  Value i_35800 = c[0]; Value n3_35801 = c[1]; 
Value s2_35802 = element(l_35782, i_35800);
{ double r_35803 = 0.0; bool go4_35804 = true;
for (; (go4_35804 && (r_35803 < 6.0)); (r_35803 = (r_35803 + 1.0))) {
{
(void)(go4_35804 = false);
{ double m3_35805 = 0.0;
for (; less(Value(m3_35805), n3_35801, 0); (m3_35805 = (m3_35805 + 1.0))) {
{
Value q2_35806 = element(l_35782, element(by3_35787, m3_35805));
if (!f4209(i_35800, element(by3_35787, m3_35805), box10_35783)) {
continue;
}
bool wide4_35807 = less(({ const Value t68940[] = {get(s2_35802, NM(237), SITE(42609)), get(s2_35802, NM(238), SITE(42610)), get(q2_35806, NM(237), SITE(42611)), get(q2_35806, NM(238), SITE(42612))}; call(G.cross3_3679, undefined, t68940, uint32_t(4)); }), Value(0.15), 1); bool deep4_35808 = less(({ const Value t68941[] = {get(s2_35802, NM(121), SITE(42613)), ({ Value t68942 = get(s2_35802, NM(121), SITE(42614)); add(t68942, get(s2_35802, NM(887), SITE(42615))); }), get(q2_35806, NM(121), SITE(42616)), ({ Value t68943 = get(q2_35806, NM(121), SITE(42617)); add(t68943, get(q2_35806, NM(887), SITE(42618))); })}; call(G.cross3_3679, undefined, t68941, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_35807 && less(({ const Value t68944[] = {Value(({ double t68947 = ({ Value t68946 = ({ Value t68945 = get(s2_35802, NM(121), SITE(42619)); add(t68945, get(s2_35802, NM(887), SITE(42620))); }); (num(t68946) - num(get(q2_35806, NM(121), SITE(42621)))); }); (t68947 - num(get(q2_35806, NM(887), SITE(42622)))); }))}; call(G.abs10_3670, undefined, t68944, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t68948 = s2_35802; const Value t68950 = get(t68948, NM(887), SITE(42623)); const Value t68951 = add(t68950, Value((less(get(s2_35802, NM(887), SITE(42624)), Value(0.5), 1) ? (-G17_35785) : G17_35785))); set(t68948, NM(887), t68951, SITE(42625)); t68951; });
(void)(go4_35804 = true);
}
}
if ((wide4_35807 && less(({ const Value t68952[] = {Value(({ Value t68953 = get(s2_35802, NM(121), SITE(42626)); (num(t68953) - num(get(q2_35806, NM(121), SITE(42627)))); }))}; call(G.abs10_3670, undefined, t68952, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t68954 = s2_35802; const Value t68956 = get(t68954, NM(121), SITE(42628)); const double t68957 = (num(t68956) - G17_35785); set(t68954, NM(121), Value(t68957), SITE(42629)); t68957; });
(void)({ const Value t68958 = s2_35802; const Value t68960 = get(t68958, NM(887), SITE(42630)); const Value t68961 = add(t68960, Value(G17_35785)); set(t68958, NM(887), t68961, SITE(42631)); t68961; });
(void)(go4_35804 = true);
}
}
if (((((wide4_35807 && deep4_35808) && !truthy(get(s2_35802, NM(264), SITE(42632)))) && !truthy(get(q2_35806, NM(264), SITE(42633)))) && less(({ const Value t68962[] = {Value(({ Value t68963 = get(s2_35802, NM(240), SITE(42634)); (num(t68963) - num(get(q2_35806, NM(240), SITE(42635)))); }))}; call(G.abs10_3670, undefined, t68962, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t68966 = ({ const Value t68964 = get(s2_35802, NM(236), SITE(42636)); ({ const Value t68965[] = {Value(function(w4216, "", 1, {s2_35802, Value(G17_35785)}, 2))}; invoke(t68964, NM(16), SITE(42637), t68965, uint32_t(1)); }); }); set(s2_35802, NM(236), t68966, SITE(42638)); t68966; });
(void)({ const Value t68967 = s2_35802; const Value t68969 = get(t68967, NM(240), SITE(42639)); const double t68970 = (num(t68969) - G17_35785); set(t68967, NM(240), Value(t68970), SITE(42640)); t68970; });
(void)(go4_35804 = true);
}
}
if ((deep4_35808 && less(({ const Value t68971[] = {Value(({ Value t68972 = get(s2_35802, NM(237), SITE(42641)); (num(t68972) - num(get(q2_35806, NM(237), SITE(42642)))); }))}; call(G.abs10_3670, undefined, t68971, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4210(s2_35802, get(s2_35802, NM(237), SITE(42643)), G17_35785);
(void)({ const Value t68973 = s2_35802; const Value t68975 = get(t68973, NM(237), SITE(42644)); const Value t68976 = add(t68975, Value(G17_35785)); set(t68973, NM(237), t68976, SITE(42645)); t68976; });
(void)(go4_35804 = true);
}
}
if ((deep4_35808 && less(({ const Value t68977[] = {Value(({ Value t68978 = get(s2_35802, NM(238), SITE(42646)); (num(t68978) - num(get(q2_35806, NM(238), SITE(42647)))); }))}; call(G.abs10_3670, undefined, t68977, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4210(s2_35802, get(s2_35802, NM(238), SITE(42648)), (-G17_35785));
(void)({ const Value t68979 = s2_35802; const Value t68981 = get(t68979, NM(238), SITE(42649)); const double t68982 = (num(t68981) - G17_35785); set(t68979, NM(238), Value(t68982), SITE(42650)); t68982; });
(void)(go4_35804 = true);
}
}
}
} }
}
} }
(void)({ const double t68984 = ({ Value t68983 = get(s2_35802, NM(238), SITE(42651)); (num(t68983) - num(get(s2_35802, NM(237), SITE(42652)))); }); set(s2_35802, NM(4), Value(t68984), SITE(42653)); t68984; });
return undefined;
}
// wall22 111584
Value f4285(Value q2_36155, Value x_36156, Value sx_36157, Value n3_36158, Value col2_36159, bool tall2_36092, Box* B13_35879, Value s2_35867, Value U2_35857, Value c0_35851, Value c1_35852, Box* D10_35880, Box* win3_36093, Box* nc_36096, Box* y02_36094, Box* dy_36095, Value V4_35849, Box* at15_35873, Value card4_35846, double W9_35855, double T5_35856) { Globals& G = *now_; 
if (tall2_36092) {
{
Value uv_36160 = Value(function(w4286, "uv", 3, {Value(reinterpret_cast<uint64_t>(B13_35879), 0), s2_35867, U2_35857, sx_36157, c0_35851, c1_35852, card4_35846, Value(W9_35855), Value(T5_35856)}, 2)); double k_36161 = std::ceil(((num(D10_35880->v) / num(get(s2_35867, NM(4), SITE(43140)))) - 0.05));
if ((k_36161 < 2.0)) {
(void)f4263(q2_36155, G.SKIN7_3694, col2_36159, n3_36158, uv_36160, undefined, V4_35849, at15_35873);
} else {
{ double i_36166 = 0.0;
for (; (i_36166 < k_36161); (i_36166 = (i_36166 + 1.0))) {
{
Value b0_36167 = add(B13_35879->v, Value(((num(D10_35880->v) * i_36166) / k_36161))); Value b1_36168 = add(B13_35879->v, Value(((num(D10_35880->v) * (i_36166 + 1.0)) / k_36161))); Value ys_36169 = ({ const Value t69539 = q2_36155; ({ const Value t69540[] = {Value(function(w4287, "", 1, {}, 2))}; invoke(t69539, NM(16), SITE(43141), t69540, uint32_t(1)); }); }); double lo_36170 = num(({ const Value t69541 = global(NM(14), SITE(43142)); ({ Arr* t69542 = array(1); spread(t69542, ys_36169); const Value t69542r = invoke(t69541, NM(302), SITE(43143), t69542->a, uint32_t(t69542->n)); keep(t69542); t69542r; }); })); double hi_36171 = num(({ const Value t69543 = global(NM(14), SITE(43144)); ({ Arr* t69544 = array(1); spread(t69544, ys_36169); const Value t69544r = invoke(t69543, NM(303), SITE(43145), t69544->a, uint32_t(t69544->n)); keep(t69544); t69544r; }); }));
(void)({ Value t69545 = listed({listed({x_36156, Value(lo_36170), b0_36167}), listed({x_36156, Value(lo_36170), b1_36168}), listed({x_36156, Value(hi_36171), b1_36168}), listed({x_36156, Value(hi_36171), b0_36167})}); double t69546 = G.SKIN7_3694; f4263(t69545, t69546, col2_36159, n3_36158, Value(function(w4288, "", 3, {U2_35857, s2_35867, c0_35851, c1_35852, b0_36167, b1_36168, card4_35846, Value(W9_35855), Value(T5_35856)}, 2)), undefined, V4_35849, at15_35873); });
}
} }
}
}
} else {
(void)({ double t69547 = (truthy(win3_36093->v) ? G.WALL4_3695 : G.PLAIN4_3697); Value t69548 = Value(function(w4289, "", 3, {sx_36157, Value(reinterpret_cast<uint64_t>(B13_35879), 0), Value(reinterpret_cast<uint64_t>(D10_35880), 0), Value(reinterpret_cast<uint64_t>(nc_36096), 0), Value(reinterpret_cast<uint64_t>(y02_36094), 0), Value(reinterpret_cast<uint64_t>(dy_36095), 0)}, 2)); f4263(q2_36155, t69547, col2_36159, n3_36158, t69548, win3_36093->v, V4_35849, at15_35873); });
}
return undefined;
}
// sx 116906
Value f4600(Value z_38100, Value A3_38068) { 
return ({ Value t72856 = get(A3_38068, NM(7), SITE(45361)); add(t72856, Value((num(z_38100) * num(get(A3_38068, NM(158), SITE(45362)))))); });
}
// bare6 117339
Value f4676(Value z_38502, Value Ol_38411, Value len2_38403) { Globals& G = *now_; 
return element(({ const Value t73988 = Ol_38411; ({ const Value t73989[] = {({ const Value t73990[] = {z_38502, Value(1.0), Value((num(len2_38403) - 1.0))}; call(G.clamp4_224, undefined, t73990, uint32_t(3)); })}; invoke(t73988, NM(53), SITE(46034), t73989, uint32_t(1)); }); }), 0.0);
}
// topH 117412
Value w4685(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_38541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_38542 = num(c.fn->held_()[1]); const double zH_38424 = num(c.fn->held_()[2]); const Value Ol_38411 = c.fn->held_()[3]; Box* a2_38543 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_38569 = c[0]; 
double v_38570 = (num(z_38569) - num(z0_38541->v));
if (((v_38570 >= n3_38542) || less(z_38569, Value((zH_38424 - 6.0)), 0))) {
return null;
}
if ((v_38570 <= 0.0)) {
return ({ const Value t74042 = Ol_38411; ({ const Value t74043[] = {z_38569}; invoke(t74042, NM(858), SITE(46058), t74043, uint32_t(1)); }); });
}
double i_38571 = std::floor(v_38570);
return ({ const Value t74044[] = {element(a2_38543->v, i_38571), element(a2_38543->v, (i_38571 + 1.0)), Value((v_38570 - i_38571))}; call(G.mix3_225, undefined, t74044, uint32_t(3)); });
}
// function 118093
Value w4822(const Call& c) { (void)c;     Value p_39367 = c[0]; 
return element(p_39367, 0.0);
}
// bikehat 122019
Value f4882(Value P15_39654, double y_39655, double front6_39656) { Globals& G = *now_; 
Value d_39657 = glue({TX(2599), Value((y_39655 - 1.0)), TX(2600), Value((y_39655 + 11.0)), TX(2601), Value((y_39655 + 13.0)), TX(2602), Value((y_39655 + 13.0)), TX(2603), Value((y_39655 + 13.0)), TX(2604), Value((y_39655 + 11.0)), TX(2605), Value((y_39655 - 1.0)), TX(2574), Value((y_39655 - (truthy(front6_39656) ? (-2.0) : 4.0))), TX(2606), Value((y_39655 - 1.0)), TX(2548)});
if (!truthy(front6_39656)) {
(void)({ const Value t75545 = P15_39654; ({ const Value t75546[] = {({ const Value t75547[] = {Value(0.0), Value((y_39655 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3901, undefined, t75547, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t75545, NM(196), SITE(46708), t75546, uint32_t(2)); }); });
}
(void)({ const Value t75548 = P15_39654; ({ const Value t75549[] = {d_39657, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t75548, NM(196), SITE(46709), t75549, uint32_t(2)); }); });
(void)({ const Value t75550 = P15_39654; ({ const Value t75551[] = {d_39657, Value((y_39655 - 3.0)), Value((y_39655 + 13.0)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t75550, NM(251), SITE(46710), t75551, uint32_t(4)); }); });
for (Walk t75552(listed({Value(3.6)})); t75552.next();) { Value x_39658 = t75552.now();
(void)({ const Value t75553 = P15_39654; ({ const Value t75554[] = {glue({TX(1694), x_39658, TX(1), Value((y_39655 + 1.0)), TX(2547), Value((num(x_39658) * 0.7)), TX(1), Value((y_39655 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t75553, NM(1847), SITE(46711), t75554, uint32_t(4)); }); });
}
(void)({ const Value t75555 = P15_39654; ({ const Value t75556[] = {({ const Value t75557[] = {Value((-0.9)), Value((y_39655 + 1.0)), Value(0.9), Value((y_39655 + 11.0)), Value(0.8)}; call(G.bx_3900, undefined, t75557, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75555, NM(196), SITE(46712), t75556, uint32_t(2)); }); });
(void)({ const Value t75558 = P15_39654; ({ const Value t75559[] = {d_39657, Value(0.4), TX(1477), Value(0.6)}; invoke(t75558, NM(198), SITE(46713), t75559, uint32_t(4)); }); });
return undefined;
}
// function 147122
Value w5054(const Call& c) { (void)c;     Value a2_40861 = c[0]; Value v_40862 = c[1]; 
return add(a2_40861, Value((num(v_40862) * num(v_40862))));
}
// put7 157818
Value f5229(Value ok2_41558, Value t_41559, Value l_41554) { 
if (truthy(ok2_41558)) {
(void)({ const Value t79496 = l_41554; ({ const Value t79497[] = {t_41559}; invoke(t79496, NM(2), SITE(49733), t79497, uint32_t(1)); }); });
}
return undefined;
}
// dnf 158289
Value f5271(Value x_41708) { 
return ({ const bool t79899 = looseEqual(get(x_41708, NM(2107), SITE(50091)), null); t79899 ? Value(t79899) : get(x_41708, NM(951), SITE(50092)); });
}
// drawThem 160043
Value f5391(Value s2_42106, Value e_42107, Value vsYou_42108) { Globals& G = *now_; if (missing(vsYou_42108)) vsYou_42108 = Value(true); 
Value id_42109 = (truthy(vsYou_42108) ? get(e_42107, NM(2155), SITE(51330)) : get(e_42107, NM(2155), SITE(51331)));
if (truthy(get(e_42107, NM(2163), SITE(51332)))) {
{
double b_42113 = ({ Value t81303 = ({ Value t81301 = get(({ Value t81300 = G.T4_4933; element(t81300, get(e_42107, NM(2163), SITE(51333))); }), NM(1914), SITE(51334)); element(t81301, get(e_42107, NM(1360), SITE(51335))); }); (num(t81303) * num(({ const Value t81302[] = {s2_42106, e_42107, get(e_42107, NM(2163), SITE(51336)), get(e_42107, NM(1360), SITE(51337))}; call(G.flatK_5023, undefined, t81302, uint32_t(4)); }))); });
return made(SHAPE(830), {get(e_42107, NM(2163), SITE(51338)), ({ const Value t81304[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81305[] = {s2_42106}; call(G.bell4_4921, undefined, t81305, uint32_t(1)); }))))))}; call(G.r3_4915, undefined, t81304, uint32_t(1)); }), ({ const Value t81306[] = {Value((b_42113 * (1.01 + (0.012 * num(({ const Value t81307[] = {s2_42106}; call(G.bell4_4921, undefined, t81307, uint32_t(1)); }))))))}; call(G.r3_4915, undefined, t81306, uint32_t(1)); }), null});
}
}
Value f3_42110 = ({ const Value t81308[] = {e_42107, id_42109}; call(G.fieldOf_5142, undefined, t81308, uint32_t(2)); }); Value p_42111 = ({ const Value t81309[] = {s2_42106, id_42109}; call(G.person5_5036, undefined, t81309, uint32_t(2)); }); Value r_42112 = ({ const Value t81310[] = {s2_42106, id_42109, get(e_42107, NM(1360), SITE(51339)), made(SHAPE(831), {({ const Value t81311 = get(e_42107, NM(2108), SITE(51340)); !truthy(t81311) ? t81311 : Value(!truthy(get(e_42107, NM(882), SITE(51341)))); }), vsYou_42108, Value((truthy(f3_42110) ? ({ double t81322 = ({ double t81316 = ({ Value t81314 = ({ Value t81313 = get(({ Value t81312 = G.T4_4933; element(t81312, get(f3_42110, NM(135), SITE(51342))); }), NM(1914), SITE(51343)); element(t81313, get(e_42107, NM(1360), SITE(51344))); }); (num(t81314) * num(get(f3_42110, NM(158), SITE(51345)))); }); (t81316 * num(({ const Value t81315[] = {s2_42106, e_42107, get(f3_42110, NM(135), SITE(51346)), get(e_42107, NM(1360), SITE(51347))}; call(G.flatK_5023, undefined, t81315, uint32_t(4)); }))); }); (t81322 / ({ double t81321 = ({ Value t81319 = ({ Value t81318 = get(({ Value t81317 = G.T4_4933; element(t81317, get(p_42111, NM(135), SITE(51348))); }), NM(1914), SITE(51349)); element(t81318, get(e_42107, NM(1360), SITE(51350))); }); (num(t81319) * num(get(p_42111, NM(879), SITE(51351)))); }); (t81321 * num(({ const Value t81320[] = {s2_42106, e_42107, get(p_42111, NM(135), SITE(51352)), get(e_42107, NM(1360), SITE(51353))}; call(G.flatK_5023, undefined, t81320, uint32_t(4)); }))); })); }) : (truthy(get(e_42107, NM(251), SITE(51359))) ? (1.0 + ({ Value t81326 = ({ const Value t81323 = get(get(e_42107, NM(251), SITE(51354)), NM(398), SITE(51355)); truthy(t81323) ? t81323 : Value(0.0); }); (num(t81326) / num(({ Value t81325 = get(({ Value t81324 = G.T4_4933; element(t81324, get(p_42111, NM(135), SITE(51356))); }), NM(1914), SITE(51357)); element(t81325, get(e_42107, NM(1360), SITE(51358))); }))); })) : 1.0)))})}; call(G.theirRun_7153, undefined, t81310, uint32_t(4)); });
if (equal(get(e_42107, NM(56), SITE(51360)), TX(3300))) {
{
(void)({ const Value t81329 = ({ const Value t81327[] = {(less(get(r_42112, NM(1496), SITE(51364)), Value(0.0), 0) ? get(r_42112, NM(1496), SITE(51361)) : Value(({ Value t81328 = get(r_42112, NM(1496), SITE(51362)); (num(t81328) * num(get(e_42107, NM(1461), SITE(51363)))); })))}; call(G.r3_4915, undefined, t81327, uint32_t(1)); }); set(r_42112, NM(1496), t81329, SITE(51365)); t81329; });
}
}
if (((equal(get(e_42107, NM(56), SITE(51366)), TX(569)) && ({ Value t81331 = get(get(s2_42106, NM(1982), SITE(51367)), NM(2170), SITE(51368)); equal(t81331, ({ const Value t81330[] = {s2_42106}; call(G.stamp2_5031, undefined, t81330, uint32_t(1)); })); })) && equal(id_42109, TX(3366)))) {
(void)({ const bool t81332 = true; set(e_42107, NM(785), Value(t81332), SITE(51369)); t81332; });
}
return ({ Obj* t81333 = object(2); copyInto(t81333, r_42112); t81333->put(NM(135), (truthy(f3_42110) ? get(f3_42110, NM(135), SITE(51370)) : get(p_42111, NM(135), SITE(51371)))); Value{t81333}; });
}
// callBefore 160067
Value f5398(Value s2_42132) { Globals& G = *now_; 
Value e_42133 = get(s2_42132, NM(2090), SITE(51456));
if ((!truthy(e_42133) || !equal(get(e_42133, NM(1799), SITE(51457)), TX(553)))) {
return null;
}
Value race_42134 = ({ const bool t81407 = equal(get(e_42133, NM(1047), SITE(51458)), TX(3070)); !t81407 ? Value(t81407) : get(e_42133, NM(2155), SITE(51459)); });
if (!truthy(get(get(s2_42132, NM(1969), SITE(51460)), NM(1476), SITE(51461)))) {
return TX(3369);
}
if (!truthy(race_42134)) {
return null;
}
if ((less(get(e_42133, NM(989), SITE(51462)), Value(1.0), 1) && ({ Value t81408 = get(e_42133, NM(15), SITE(51463)); equal(t81408, get(e_42133, NM(989), SITE(51464))); }))) {
return TX(3370);
}
Value m3_42135 = ({ Value t81409 = get(s2_42132, NM(2006), SITE(51465)); element(t81409, get(e_42133, NM(2155), SITE(51466))); });
if (truthy(({ const bool t81412 = equal(get(e_42133, NM(56), SITE(51467)), TX(3273)); t81412 ? Value(t81412) : ({ const Value t81411 = m3_42135; !truthy(t81411) ? t81411 : Value(less(({ Value t81410 = get(m3_42135, NM(4), SITE(51468)); add(t81410, get(m3_42135, NM(198), SITE(51469))); }), Value(1.0), 1)); }); }))) {
return TX(3371);
}
if (((equal(get(e_42133, NM(56), SITE(51470)), TX(569)) && equal(get(e_42133, NM(15), SITE(51471)), Value(1.0))) && !truthy(get(e_42133, NM(2175), SITE(51472))))) {
{
Value l_42136 = ({ const Value t81413 = global(NM(50), SITE(51473)); ({ const Value t81414[] = {G.CLASSES_4964}; invoke(t81413, NM(458), SITE(51474), t81414, uint32_t(1)); }); }); Value k_42137 = ({ const Value t81415 = l_42136; ({ const Value t81416[] = {get(e_42133, NM(2113), SITE(51475))}; invoke(t81415, NM(372), SITE(51476), t81416, uint32_t(1)); }); }); Value was_42138 = ({ const Value t81417 = l_42136; ({ const Value t81418[] = {({ const Value t81419 = get(get(s2_42132, NM(1982), SITE(51477)), NM(2176), SITE(51478)); !t81419.none() ? t81419 : get(e_42133, NM(2113), SITE(51479)); })}; invoke(t81417, NM(372), SITE(51480), t81418, uint32_t(1)); }); });
if (less(k_42137, ({ const Value t81420 = get(get(s2_42132, NM(1982), SITE(51481)), NM(2177), SITE(51482)); !t81420.none() ? t81420 : k_42137; }), 1)) {
return TX(664);
}
if (less(k_42137, was_42138, 0)) {
return TX(3372);
}
}
}
return null;
}
// function 160327
Value w5410(const Call& c) { (void)c;   const Value car3_42200 = c.fn->held_()[0];  Value x_42213 = c[0]; 
return Value(!equal(x_42213, car3_42200));
}
// function 160815
Value w5471(const Call& c) { (void)c;   const Value day17_42403 = c.fn->held_()[0];  Value r_42407 = c[0]; 
return Value(equal(get(get(r_42407, NM(581), SITE(52855)), NM(278), SITE(52856)), day17_42403));
}
// function 160830
Value w5486(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value c2_42422 = c[0]; 
return ({ const Value t82782[] = {s2_42366, ({ Obj* t82783 = object(1); copyInto(t82783, c2_42422); Value{t82783}; })}; call(G.guard_5176, undefined, t82782, uint32_t(2)); });
}
// sky2 161503
Value f5502(Value a2_42481, Value b_42482, Value p2_42472, double x02_42466, double y02_42467, double W9_42464, double H6_42465) { 
return ({ const Value t83052 = p2_42472; ({ const Value t83053[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), ({ const Value t83054 = p2_42472; ({ const Value t83055[] = {Value(0.0), Value(y02_42467), Value(0.0), Value((y02_42467 + H6_42465)), listed({Value(0.0), b_42482}), listed({Value(1.0), a2_42481})}; invoke(t83054, NM(251), SITE(53095), t83055, uint32_t(6)); }); }), Value(0.0)}; invoke(t83052, NM(152), SITE(53096), t83053, uint32_t(6)); }); });
}
// at15 164852
Value f5774(Value id_43501, Value P15_43451) { 
return element(get(P15_43451, NM(53), SITE(54509)), id_43501);
}
// function 164992
Value w5809(const Call& c) { (void)c;   const Value e_43552 = c.fn->held_()[0];  Value p3_43557 = c[0]; 
return f1820(p3_43557, e_43552, made(SHAPE(920), {Value(0.0), Value(1.0)}));
}
// sink 166247
Value f5907(Value t_43849, double dead2_43844) { Globals& G = *now_; 
return ({ const Value t86512[] = {Value((-0.05)), Value(G.CHIN_5422), Value(Jpow(num(({ const Value t86513[] = {Value((((num(t_43849) - dead2_43844) + 0.2) / 1.1))}; call(G.clamp40_5397, undefined, t86513, uint32_t(1)); })), 2.0))}; call(G.mix25_5396, undefined, t86512, uint32_t(3)); });
}
// function 166276
Value w5916(const Call& c) { Globals& G = *now_; (void)c;   const bool v_43865 = truthy(c.fn->held_()[0]); const Value G17_43864 = c.fn->held_()[1]; const Value t_43870 = c.fn->held_()[2];  Value p_43875 = c[0]; 
if (v_43865) {
(void)({ const Value t86547[] = {p_43875, Value((num(get(G17_43864, NM(1972), SITE(55056))) - 0.52)), ({ const Value t86548[] = {t_43870, Value(0.3), Value(4.0)}; call(G.S19_5401, undefined, t86548, uint32_t(3)); }), t_43870}; call(G.glitter_5432, undefined, t86547, uint32_t(4)); });
}
return undefined;
}
// function 166301
Value w5922(const Call& c) { (void)c;   const Value G17_43879 = c.fn->held_()[0];  Value q2_43896 = c[0]; 
return Value(function(w5923, "", 1, {G17_43879}, 2));
}
// function 166347
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43961 = c.fn->held_()[0]; const double t0_43953 = num(c.fn->held_()[1]); const double x02_43954 = num(c.fn->held_()[2]); const Value G17_43951 = c.fn->held_()[3];  Value p_43965 = c[0]; 
double u_43966 = ((num(t_43961) - t0_43953) / 0.28);
if ((u_43966 < 1.0)) {
(void)({ const Value t86662 = p_43965; ({ const Value t86663[] = {f5942(t_43961, x02_43954, G17_43951, t0_43953), Value(((0.39 * (1.0 - (u_43966 * u_43966))) - 0.03)), Value(function(w5946, "", 1, {t_43961}, 2)), Value(0.035)}; invoke(t86662, NM(447), SITE(55133), t86663, uint32_t(4)); }); });
} else {
(void)({ const Value t86664[] = {p_43965, f5942(t_43961, x02_43954, G17_43951, t0_43953), made(SHAPE(953), {Value(1.0), t_43961}), Value((0.006 * std::sin((num(t_43961) * 31.0))))}; call(G.dropped_5428, undefined, t86664, uint32_t(4)); });
}
return undefined;
}
// at 166401
Value w5963(const Call& c) { Globals& G = *now_; (void)c;   const double half__44015 = num(c.fn->held_()[0]); const Value P15_44011 = c.fn->held_()[1]; const Value X_44013 = c.fn->held_()[2]; const double hit2_44014 = num(c.fn->held_()[3]);  Value t_44020 = c[0]; 
double dx_44021 = f5961(t_44020, hit2_44014); bool second3_44022 = less(t_44020, Value(half__44015), 1); double s2_44023 = (num(t_44020) - half__44015); Value up6_44024 = (second3_44022 ? ({ const Value t86772[] = {Value(s2_44023), Value(2.2), Value(4.2)}; call(G.S19_5401, undefined, t86772, uint32_t(3)); }) : Value(0.0)); bool off3_44025 = (s2_44023 > 3.8); Value lx2_44026 = (second3_44022 ? ({ Value t86776 = ({ const Value t86773[] = {add(get(P15_44011, NM(315), SITE(55222)), Value(2.4)), add(X_44013, Value(1.72)), ({ const Value t86774[] = {Value(s2_44023), Value(0.0), Value(2.0)}; call(G.S19_5401, undefined, t86774, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86773, uint32_t(3)); }); add(t86776, Value((num(({ const Value t86775[] = {Value(s2_44023), Value(4.8), Value(7.0)}; call(G.S19_5401, undefined, t86775, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44027 = Value(array());
if (!second3_44022) {
{
if (less(t_44020, Value(3.8), 1)) {
(void)({ const Value t86777 = M7_44027; ({ const Value t86778[] = {({ Obj* t86779 = object(3); copyInto(t86779, ({ Value t86780 = listed({listed({Value(0.0), Value((num(X_44013) - 3.0)), TX(65)}), listed({Value(5.6), Value((num(X_44013) - 3.0)), TX(1015)}), listed({Value(6.6), Value((num(X_44013) - 3.0)), TX(3977)})}); f5602(t_44020, TX(4464), t86780, Value(object())); })); t86779->put(NM(8), Value(0.0)); t86779->put(NM(139), Value((less(t_44020, Value(5.6), 0) ? 1.0 : 1.0))); Value{t86779}; })}; invoke(t86777, NM(2), SITE(55223), t86778, uint32_t(1)); }); });
}
(void)({ const Value t86781 = M7_44027; ({ const Value t86782[] = {({ Value t86783 = listed({listed({Value(0.0), add(X_44013, Value(1.5)), TX(65)}), listed({Value(2.2), add(X_44013, Value(1.5)), TX(983)}), listed({Value(4.2), add(X_44013, Value(1.5)), TX(65)}), listed({Value(5.4), add(X_44013, Value(1.3)), TX(807)})}); f5602(t_44020, TX(4465), t86783, made(SHAPE(209), {Value((-1.0))})); })}; invoke(t86781, NM(2), SITE(55224), t86782, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t86784 = M7_44027; ({ const Value t86785[] = {made(SHAPE(959), {TX(4465), Value((num(get(P15_44011, NM(154), SITE(55225))) - 1.9)), Value(1.0), TX(833), t_44020}), made(SHAPE(959), {TX(4464), Value((num(get(P15_44011, NM(154), SITE(55226))) - 1.2)), Value((-1.0)), TX(834), t_44020}), made(SHAPE(959), {TX(3359), Value((num(get(P15_44011, NM(154), SITE(55227))) - 2.8)), Value(1.0), TX(834), add(t_44020, Value(1.0))}), made(SHAPE(963), {TX(2821), add(lx2_44026, Value(1.25)), Value((-1.0)), TX(2243), t_44020, Value(0.72), Value(1.0), TX(4466)})}; invoke(t86784, NM(2), SITE(55228), t86785, uint32_t(4)); }); });
}
}
return made(SHAPE(964), {Value(1.0), made(SHAPE(965), {Value(dx_44021)}), M7_44027, listed({Value(function(w5964, "", 1, {X_44013, Value(dx_44021), t_44020, Value(off3_44025)}, 2))}), made(SHAPE(272), {up6_44024}), listed({Value(function(w5966, "", 1, {P15_44011, t_44020}, 2))}), listed({Value(function(w5967, "", 1, {Value(second3_44022), lx2_44026, t_44020, up6_44024, Value(off3_44025), P15_44011}, 2))}), Value(function(w5973, "fx", 2, {t_44020, Value(hit2_44014), X_44013}, 2))});
}
// function 166534
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44141 = c[0]; 
return ({ const Value t87008[] = {p2_44141, Value(1.15)}; call(G.bow3_5439, undefined, t87008, uint32_t(2)); });
}
// seeded2 167945
Value f6154(double s2_44778_p) { Box* s2_44778 = box(Value(s2_44778_p)); 
return Value(function(w6155, "", 0, {Value(reinterpret_cast<uint64_t>(s2_44778), 0)}, 2));
}
// rust 169399
Value f6159(Value p_44789, Value G17_44790, Value much2_44791) { Globals& G = *now_; 
Value q2_44792 = ({ const Value t88139[] = {({ const Value t88140[] = {get(G17_44790, NM(135), SITE(56045))}; call(G.bodyOf_91, undefined, t88140, uint32_t(1)); })}; call(G.archOf_1498, undefined, t88139, uint32_t(1)); }); Value cx_44793 = ({ Value t88145 = get(get(G17_44790, NM(562), SITE(56046)), NM(7), SITE(56047)); add(t88145, ({ const Value t88144 = ({ Value t88142; t88142 = ({ const Value t88143 = q2_44792; if (t88143.none()) goto L88141; get(t88143, NM(252), SITE(56048)); }); L88141: t88142; }); truthy(t88144) ? t88144 : Value(0.0); })); }); Value cy_44794 = ({ Value t88151 = ({ const Value t88146 = get(get(G17_44790, NM(562), SITE(56049)), NM(8), SITE(56050)); !t88146.none() ? t88146 : get(get(G17_44790, NM(562), SITE(56051)), NM(152), SITE(56052)); }); add(t88151, ({ const Value t88150 = ({ Value t88148; t88148 = ({ const Value t88149 = q2_44792; if (t88149.none()) goto L88147; get(t88149, NM(253), SITE(56053)); }); L88147: t88148; }); truthy(t88150) ? t88150 : Value(0.0); })); }); Value R4_44795 = ({ const Value t88155 = ({ Value t88153; t88153 = ({ const Value t88154 = q2_44792; if (t88154.none()) goto L88152; get(t88154, NM(152), SITE(56054)); }); L88152: t88153; }); truthy(t88155) ? t88155 : add(get(get(G17_44790, NM(562), SITE(56055)), NM(152), SITE(56056)), Value(0.05)); }); double n1_44796 = (2.0 + Jround((num(much2_44791) * 3.0))); Value x02_44797 = add(({ Value t88156 = get(get(G17_44790, NM(562), SITE(56057)), NM(7), SITE(56058)); add(t88156, get(get(G17_44790, NM(562), SITE(56059)), NM(152), SITE(56060))); }), Value(0.2)); double x12_44798 = (({ Value t88157 = get(get(G17_44790, NM(376), SITE(56061)), NM(7), SITE(56062)); (num(t88157) - num(get(get(G17_44790, NM(376), SITE(56063)), NM(152), SITE(56064)))); }) - 0.2); Value at15_44799 = (truthy(q2_44792) ? Value(function(w6160, "", 2, {cx_44793, cy_44794}, 2)) : Value(function(w6161, "", 2, {x02_44797, Value(x12_44798), G17_44790, R4_44795}, 2)));
{ Box* n3_44804 = box(Value(0.0));
for (bool t88158 = false;; t88158 = true) { if (t88158) { n3_44804 = box(n3_44804->v); (n3_44804->v = Value((num(n3_44804->v) + 1.0)));
 } if (!less(n3_44804->v, Value(n1_44796), 0)) break;
{
Value mid5_44805 = ({ Value t88159 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88159, n3_44804->v); }); double half5_44806 = (0.09 + ({ double t88160 = (0.11 * num(much2_44791)); (t88160 * (1.0 - (0.13 * num(n3_44804->v)))); })); double deep4_44807 = ({ double t88161 = (0.022 + (0.034 * num(much2_44791))); (t88161 * (1.0 - (0.12 * num(n3_44804->v)))); }); double N8_44808 = 14.0;
(void)({ const Value t88162 = p_44789; ({ const Value t88163[] = {f6162(1.0, N8_44808, n3_44804, at15_44799, mid5_44805, half5_44806, R4_44795, deep4_44807), TX(4583), Value(0.0)}; invoke(t88162, NM(236), SITE(56065), t88163, uint32_t(3)); }); });
(void)({ const Value t88164 = p_44789; ({ const Value t88165[] = {f6162(0.66, N8_44808, n3_44804, at15_44799, mid5_44805, half5_44806, R4_44795, deep4_44807), TX(4584), Value(0.0)}; invoke(t88164, NM(236), SITE(56066), t88165, uint32_t(3)); }); });
(void)({ const Value t88166 = p_44789; ({ const Value t88167[] = {f6162(0.3, N8_44808, n3_44804, at15_44799, mid5_44805, half5_44806, R4_44795, deep4_44807), TX(4585), Value(0.0)}; invoke(t88166, NM(236), SITE(56067), t88167, uint32_t(3)); }); });
{ double m3_44816 = 0.0;
for (; (m3_44816 < 4.0); (m3_44816 = (m3_44816 + 1.0))) {
{
const Value t88171 = listOf(({ const Value t88169[] = {add(mid5_44805, Value((((m3_44816 - 1.5) * half5_44806) * 0.62))), add(R4_44795, Value((deep4_44807 * (1.25 + (0.5 * Jmod(num(({ double t88170 = (m3_44816 * 5.0); add(Value(t88170), n3_44804->v); })), 3.0))))))}; call(at15_44799, undefined, t88169, uint32_t(2)); })); Value x_44817 = element(t88171, 0.0); Value y_44818 = element(t88171, 1.0); double r_44819 = (0.005 + (0.0035 * Jmod(num(({ double t88172 = m3_44816; add(Value(t88172), n3_44804->v); })), 3.0)));
(void)({ const Value t88173 = p_44789; ({ const Value t88174[] = {x_44817, y_44818, Value(r_44819), TX(4586), Value(0.0)}; invoke(t88173, NM(137), SITE(56068), t88174, uint32_t(5)); }); });
(void)({ const Value t88175 = p_44789; ({ const Value t88176[] = {Value((num(x_44817) - (r_44819 * 0.25))), add(y_44818, Value((r_44819 * 0.3))), Value((r_44819 * 0.6)), TX(4587), Value(0.0)}; invoke(t88175, NM(137), SITE(56069), t88176, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 169707
Value w6201(const Call& c) { (void)c;   const Value q2_44982 = c.fn->held_()[0];  Value o2_44986 = c[0]; 
return Value(({ Value t88567 = get(o2_44986, NM(49), SITE(56404)); equal(t88567, get(q2_44982, NM(49), SITE(56405))); }));
}
// function 179885
Value w6347(const Call& c) { Globals& G = *now_; (void)c;     Value k_45536 = c[0]; 
return glue({TX(4917), Value(((num(k_45536) * 4.0) + 0.5)), TX(4918), Value((11.0 - (2.5 * num(k_45536)))), TX(4919), Value((4.0 + (2.5 * num(k_45536)))), TX(4920), Value((less(k_45536, get(G.S36_5897, NM(438), SITE(57908)), 2) ? 1.0 : 0.28)), TX(4921)});
}
// there 633
Value w6469(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(5), SITE(59699)), NM(6), SITE(59700)), NM(2410), SITE(59701)), NM(337), SITE(59702)), TX(2243)));
}
// roomy 657
Value w6473(const Call& c) { (void)c;      
return ({ const Value t91798 = get(get(global(NM(5), SITE(59738)), NM(6), SITE(59739)), NM(18), SITE(59740)); ({ const Value t91799[] = {TX(4861)}; invoke(t91798, NM(2393), SITE(59741), t91799, uint32_t(1)); }); });
}
// function 790
Value w6504(const Call& c) { (void)c;   const double cols2_45983 = num(c.fn->held_()[0]); const Value cw_45989 = c.fn->held_()[1]; const Value one9_45982 = c.fn->held_()[2]; const double y02_46000 = num(c.fn->held_()[3]); const double ch2_45997 = num(c.fn->held_()[4]);  Value i_46008 = c[0]; 
return listed({Value(({ double t92084 = Jmod(num(i_46008), cols2_45983); (t92084 * num(add(cw_45989, Value((truthy(one9_45982) ? 11.0 : 14.0))))); })), Value((y02_46000 + (double(i32((num(i_46008) / cols2_45983)) | i32(0.0)) * ch2_45997)))});
}
// constructor 850
Value w6508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46042 = c[0]; 
(void)({ const Value t92121 = ({ const Value t92120[] = {el2_46042}; construct(G.Surface_48, t92120, uint32_t(1)); }); set(self, NM(77), t92121, SITE(60033)); t92121; });
(void)({ const Value t92122 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t92122, SITE(60034)); t92122; });
(void)({ const double t92123 = 1100.0; set(self, NM(140), Value(t92123), SITE(60035)); t92123; });
(void)({ const Value t92124 = listed({TX(5148), TX(5149), TX(5150), TX(4933), TX(4943)}); set(self, NM(458), t92124, SITE(60036)); t92124; });
(void)({ const Value t92125 = Value(object()); set(self, NM(2526), t92125, SITE(60037)); t92125; });
(void)({ const Value t92126 = self; invoke(t92126, NM(193), SITE(60038), nullptr, uint32_t(0)); });
return self;
}
// function 2341
Value w6649(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46917 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_46922 = c.fn->held_()[3]; const Value hub2_46923 = c.fn->held_()[4];  Value f3_46924 = c[0]; Value i_46925 = c[1]; 
const Value t94299 = listOf(element(get(self, NM(1182), SITE(61413)), i_46925)); Value x_46926 = element(t94299, 0.0); Value y_46927 = element(t94299, 1.0); double r_46928 = (less(i_46925, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t94300 = p_46917; ({ const Value t94301[] = {x_46926, add(y_46927, Value(6.0)), ({ const Value t94302[] = {Value(((-60.0) + (120.0 * num(({ const Value t94303[] = {f3_46924, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94303, uint32_t(3)); })))))}; call(clk2_46197, undefined, t94302, uint32_t(1)); }), TX(5252), Value(r_46928), Value(2.0), N8_46922, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t94300, NM(579), SITE(61414), t94301, uint32_t(9)); }); });
(void)({ const Value t94304 = p_46917; ({ const Value t94305[] = {x_46926, add(y_46927, Value(6.0)), Value(3.0), hub2_46923}; invoke(t94304, NM(246), SITE(61415), t94305, uint32_t(4)); }); });
return undefined;
}
// A 4330
Value w6787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_47861 = c[0]; Value v_47862 = c[1]; 
(void)(v_47862 = ({ const Value t96245[] = {v_47862, Value(((-num(get(S37_47861, NM(303), SITE(62582)))) * 0.012)), Value((num(get(S37_47861, NM(303), SITE(62583))) * 1.012))}; call(G.clamp2_100, undefined, t96245, uint32_t(3)); }));
if (truthy(get(S37_47861, NM(454), SITE(62584)))) {
{
Value b_47863 = get(S37_47861, NM(454), SITE(62585));
{ double i_47864 = 1.0;
for (; ({ double t96247 = i_47864; less(Value(t96247), lengthOf(b_47863, SITE(62586)), 0); }); (i_47864 = (i_47864 + 1.0))) {
if ((({ Value t96248 = v_47862; less(t96248, element(element(b_47863, i_47864), 0.0), 2); }) || ({ double t96249 = i_47864; (t96249 == (num(lengthOf(b_47863, SITE(62587))) - 1.0)); }))) {
return ({ const Value t96250[] = {({ Value t96256 = element(element(b_47863, (i_47864 - 1.0)), 1.0); add(t96256, Value(({ double t96255 = ({ double t96253 = ({ Value t96251 = element(element(b_47863, i_47864), 1.0); (num(t96251) - num(element(element(b_47863, (i_47864 - 1.0)), 1.0))); }); (t96253 * ({ Value t96252 = v_47862; (num(t96252) - num(element(element(b_47863, (i_47864 - 1.0)), 0.0))); })); }); (t96255 / ({ Value t96254 = element(element(b_47863, i_47864), 0.0); (num(t96254) - num(element(element(b_47863, (i_47864 - 1.0)), 0.0))); })); }))); })}; call(G.clk_101, undefined, t96250, uint32_t(1)); });
}
} }
}
}
return ({ const Value t96257[] = {({ Value t96261 = get(S37_47861, NM(2554), SITE(62588)); add(t96261, Value(({ double t96260 = ({ double t96259 = ({ Value t96258 = get(S37_47861, NM(2555), SITE(62589)); (num(t96258) - num(get(S37_47861, NM(2554), SITE(62590)))); }); (t96259 * num(v_47862)); }); (t96260 / num(get(S37_47861, NM(303), SITE(62591)))); }))); })}; call(G.clk_101, undefined, t96257, uint32_t(1)); });
}
// water 4510
Value w6825(const Call& c) { (void)c;     Value t_48046 = c[0]; 
return Value(((num(({ const Value t96554 = get(t_48046, NM(2564), SITE(62796)); !t96554.none() ? t96554 : Value(20.0); })) - 20.0) / 110.0));
}
// P 5966
Value w6950(const Call& c) { Globals& G = *now_; (void)c;     Value m3_48668 = c[0]; Value f3_48669 = c[1]; 
return listed({Value((num(m3_48668) * num(({ const Value t98740[] = {Value(92.0), Value(26.0), f3_48669}; call(G.mix_102, undefined, t98740, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_48669))))});
}
// blend 6924
Value w7050(const Call& c) { Globals& G = *now_; (void)c;     Value a2_49158 = c[0]; Value b_49159 = c[1]; Value f3_49160 = c[2]; 
if (((equal(a2_49158, b_49159) || !truthy(a2_49158)) || !truthy(b_49159))) {
return ({ const Value t100045 = a2_49158; truthy(t100045) ? t100045 : b_49159; });
}
Value p_49161 = ({ const Value t100046[] = {a2_49158}; call(G.parts_159, undefined, t100046, uint32_t(1)); }); Value q2_49162 = ({ const Value t100047[] = {b_49159}; call(G.parts_159, undefined, t100047, uint32_t(1)); });
return (less(f3_49160, Value(0.996), 3) ? b_49159 : ({ const Value t100048[] = {({ const Value t100049 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100050[] = {Value(function(w7051, "", 1, {p_49161, q2_49162, f3_49160}, 2))}; invoke(t100049, NM(16), SITE(65331), t100050, uint32_t(1)); }); }), ({ const Value t100051[] = {element(p_49161, 3.0), element(q2_49162, 3.0), f3_49160}; call(G.mix2_153, undefined, t100051, uint32_t(3)); })}; call(G.css_157, undefined, t100048, uint32_t(2)); }));
}
// at 8261
Value w7221(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t101733 = get(G.TICK_208, NM(2349), SITE(66944)); !t101733.none() ? t101733 : ({ const Value t101732 = global(NM(1058), SITE(66945)); invoke(t101732, NM(966), SITE(66946), nullptr, uint32_t(0)); }); });
}
// function 11452
Value w7444(const Call& c) { (void)c;   const Value b_50867 = c.fn->held_()[0];  Value q2_50877 = c[0]; 
return ({ Value t103464 = get(b_50867, NM(77), SITE(68263)); add(t103464, Value((num(q2_50877) * num(get(b_50867, NM(360), SITE(68264)))))); });
}
// function 12140
Value w7493(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_51196 = c.fn->held_()[0]; const Value b_51197 = c.fn->held_()[1]; const Value go4_51190 = c.fn->held_()[2];  Value q2_51200 = c[0]; 
return ({ const Value t104319[] = {element(a2_51196, q2_51200), element(b_51197, q2_51200), go4_51190}; call(G.mix3_225, undefined, t104319, uint32_t(3)); });
}
// schnucken 12401
Value w7514(const Call& c) { (void)c;     Value K_51320 = c[0]; Value q2_51321 = c[1]; Value T5_51322 = c[2]; 
(void)({ const Value t104543 = K_51320; ({ const Value t104544[] = {q2_51321, TX(1288), made(SHAPE(1274), {Value((11.0 + double(i32((num(({ const Value t104545 = T5_51322; ({ const Value t104546[] = {Value(2.0)}; invoke(t104545, NM(152), SITE(69037), t104546, uint32_t(1)); }); })) * 9.0)) | i32(0.0)))), Value(17.0), listed({listed({TX(6511), TX(6512)}), listed({TX(6513), TX(6514)}), listed({TX(6515), TX(6512)})})})}; invoke(t104543, NM(1473), SITE(69038), t104544, uint32_t(3)); }); });
if (less(get(get(K_51320, NM(186), SITE(69039)), NM(367), SITE(69040)), Value((-3.0)), 1)) {
{
Value X_51323 = ({ Value t104549 = add(get(T5_51322, NM(108), SITE(69041)), Value(21.0)); add(t104549, Value((4.0 * num(({ const Value t104547 = T5_51322; ({ const Value t104548[] = {Value(3.0)}; invoke(t104547, NM(152), SITE(69042), t104548, uint32_t(1)); }); }))))); });
(void)({ const Value t104550 = K_51320; ({ const Value t104551[] = {X_51323, get(T5_51322, NM(133), SITE(69043)), made(SHAPE(1275), {TX(6516), TX(6517), TX(787), TX(339), Value(2.0), TX(6518), TX(990), TX(65), Value((-1.0))})}; invoke(t104550, NM(151), SITE(69044), t104551, uint32_t(3)); }); });
(void)({ const Value t104552 = K_51320; ({ const Value t104553[] = {TX(554), Value(({ double t104555 = (num(X_51323) - 3.0); (t104555 - (9.0 * (0.5 + (0.5 * std::sin(num(({ double t104554 = (num(get(K_51320, NM(148), SITE(69045))) * 0.07); add(Value(t104554), get(q2_51321, NM(135), SITE(69046))); }))))))); })), get(T5_51322, NM(133), SITE(69047)), made(SHAPE(1276), {TX(6519), Value((num(get(K_51320, NM(148), SITE(69048))) * 3.0))})}; invoke(t104552, NM(973), SITE(69049), t104553, uint32_t(4)); }); });
}
}
return undefined;
}
// draw 12610
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51442 = c[0]; Value r_51443 = c[1]; Value s2_51444 = c[2]; 
(void)({ const Value t104881 = P15_51442; ({ const Value t104882[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t104881, NM(260), SITE(69200), t104882, uint32_t(2)); }); });
(void)({ const Value t104883 = P15_51442; ({ const Value t104884[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t104885 = P15_51442; ({ const Value t104886[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t104885, NM(264), SITE(69201), t104886, uint32_t(1)); }); })}; invoke(t104883, NM(260), SITE(69202), t104884, uint32_t(2)); }); });
(void)({ const Value t104887 = P15_51442; ({ const Value t104888[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_51444, made(SHAPE(1277), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t104887, NM(269), SITE(69203), t104888, uint32_t(10)); }); });
for (Walk t104889(listed({Value(2.0), Value(6.6)})); t104889.next();) { Value a2_51445 = t104889.now();
(void)({ const Value t104890 = P15_51442; ({ const Value t104891[] = {a2_51445, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t104890, NM(107), SITE(69204), t104891, uint32_t(5)); }); });
}
for (Walk t104892(listed({Value(9.0), Value(18.0)})); t104892.next();) { Value b_51446 = t104892.now();
(void)({ const Value t104893 = P15_51442; ({ const Value t104894[] = {Value(3.5), b_51446, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t104893, NM(107), SITE(69205), t104894, uint32_t(5)); }); });
}
(void)({ const Value t104895 = P15_51442; ({ const Value t104896[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t104895, NM(107), SITE(69206), t104896, uint32_t(6)); }); });
(void)({ const Value t104897 = P15_51442; ({ const Value t104898[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t104897, NM(246), SITE(69207), t104898, uint32_t(4)); }); });
(void)({ const Value t104899 = P15_51442; ({ const Value t104900[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t104899, NM(107), SITE(69208), t104900, uint32_t(5)); }); });
(void)({ const Value t104901[] = {P15_51442, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_520, undefined, t104901, uint32_t(4)); });
(void)({ const Value t104902 = P15_51442; ({ const Value t104903[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t104902, NM(107), SITE(69209), t104903, uint32_t(5)); }); });
(void)({ const Value t104904[] = {P15_51442, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_51444, Value(1.0)), Value(0.5)}; call(G.win_519, undefined, t104904, uint32_t(9)); });
return undefined;
}
// shine 13643
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value K_52013 = c[0]; Value B13_52014 = c[1]; Value T5_52015 = c[2]; Value x_52016 = c[3]; Value y_52017 = c[4]; Value w_52018 = c[5]; Value h4_52019 = c[6]; 
return ({ const Value t106311 = B13_52014; ({ const Value t106312[] = {x_52016, y_52017, w_52018, h4_52019, ({ const Value t106313 = K_52013; ({ const Value t106314[] = {({ const Value t106315 = K_52013; ({ const Value t106316[] = {({ const Value t106317 = T5_52015; ({ const Value t106318[] = {G.CREAM2_583}; invoke(t106317, NM(663), SITE(70151), t106318, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_52013, NM(186), SITE(70152)), NM(218), SITE(70153)))))}; invoke(t106315, NM(249), SITE(70154), t106316, uint32_t(3)); }); })}; invoke(t106313, NM(248), SITE(70155), t106314, uint32_t(1)); }); })}; invoke(t106311, NM(229), SITE(70156), t106312, uint32_t(5)); }); });
}
// lit7 13763
Value f7682(double n3_52109, Value K_52096, Value P15_52100, Value L3_52107) { Globals& G = *now_; 
return ({ const Value t106687 = K_52096; ({ const Value t106688[] = {({ const Value t106689 = K_52096; ({ const Value t106690[] = {({ const Value t106691[] = {G.GLASS_626}; call(P15_52100, undefined, t106691, uint32_t(1)); }), G.WARM6_627, Value((0.85 * num(({ const Value t106692 = L3_52107; ({ const Value t106693[] = {Value((0.2 + (0.3 * n3_52109))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t106692, NM(126), SITE(70339), t106693, uint32_t(4)); }); }))))}; invoke(t106689, NM(249), SITE(70340), t106690, uint32_t(3)); }); })}; invoke(t106687, NM(248), SITE(70341), t106688, uint32_t(1)); }); });
}
// way3 14479
Value f7747(double u2_52452, Value a0_52429, Value a1_52430, Value a2_52431) { 
return ((u2_52452 < 0.52) ? f7746(a0_52429, a1_52430, (u2_52452 / 0.52), 9.0) : f7746(a1_52430, a2_52431, ((u2_52452 - 0.52) / 0.48), 6.0));
}
// function 17160
Value w7905(const Call& c) { Globals& G = *now_; (void)c;     Value K_53737 = c[0]; Value i_53738 = c[1]; Value T5_53739 = c[2]; 
Value P15_53740 = f128(K_53737, T5_53739, made(SHAPE(1313), {Value(1.0), Value((less(({ const Value t111670 = T5_53739; ({ const Value t111671[] = {Value(1.0)}; invoke(t111670, NM(152), SITE(73712), t111671, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53741 = (less(({ const Value t111672 = T5_53739; ({ const Value t111673[] = {Value(2.0)}; invoke(t111672, NM(152), SITE(73713), t111673, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_424 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t111674(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t111676 = T5_53739; ({ const Value t111677[] = {Value(3.0)}; invoke(t111676, NM(152), SITE(73714), t111677, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t111678 = T5_53739; ({ const Value t111679[] = {Value(4.0)}; invoke(t111678, NM(152), SITE(73715), t111679, uint32_t(1)); }); }))))), Value(5.6)})})); t111674.next();) { const Value t111675 = listOf(t111674.now()); Value a2_53742 = element(t111675, 0.0); Value h4_53743 = element(t111675, 1.0); Value w_53744 = element(t111675, 2.0);
{
(void)({ const Value t111680 = P15_53740; ({ const Value t111681[] = {Value((num(a2_53742) - (num(w_53744) / 2.0))), Value(0.0), w_53744, h4_53743, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_53744) * 0.62))}; invoke(t111680, NM(270), SITE(73716), t111681, uint32_t(6)); }); });
(void)({ const Value t111682 = P15_53740; ({ const Value t111683[] = {Value((num(a2_53742) - (num(w_53744) * 0.33))), Value((num(h4_53743) - 3.0)), Value((num(w_53744) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t111682, NM(107), SITE(73717), t111683, uint32_t(6)); }); });
(void)({ const Value t111684 = P15_53740; ({ const Value t111685[] = {a2_53742, add(h4_53743, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t111684, NM(272), SITE(73718), t111685, uint32_t(6)); }); });
}
}
(void)({ const Value t111686 = P15_53740; ({ const Value t111687[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t111688 = T5_53739; ({ const Value t111689[] = {Value(4.0)}; invoke(t111688, NM(152), SITE(73719), t111689, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t111686, NM(275), SITE(73720), t111687, uint32_t(7)); }); });
for (Walk t111690(listed({Value(30.0), Value(38.0)})); t111690.next();) { Value a2_53745 = t111690.now();
{
(void)({ const Value t111691 = P15_53740; ({ const Value t111692[] = {a2_53745, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t111691, NM(270), SITE(73721), t111692, uint32_t(5)); }); });
(void)({ const Value t111693 = P15_53740; ({ const Value t111694[] = {add(a2_53745, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t111693, NM(263), SITE(73722), t111694, uint32_t(5)); }); });
}
}
{ double e_53746 = 0.0;
for (; (e_53746 < 6.0); (e_53746 = (e_53746 + 1.0))) {
{
double a2_53747 = ((-62.0) + (e_53746 * 11.4));
(void)({ const Value t111696 = P15_53740; ({ const Value t111697[] = {listed({listed({Value(a2_53747), Value(9.6)}), listed({Value(a2_53747), Value(15.0)}), listed({Value((a2_53747 + 11.4)), Value(9.6)})}), ({ const Value t111698 = P15_53740; ({ const Value t111699[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t111698, NM(264), SITE(73723), t111699, uint32_t(1)); }); })}; invoke(t111696, NM(260), SITE(73724), t111697, uint32_t(2)); }); });
(void)({ const Value t111700 = P15_53740; ({ const Value t111701[] = {Value((a2_53747 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t111700, NM(107), SITE(73725), t111701, uint32_t(6)); }); });
}
} }
(void)({ const Value t111702 = P15_53740; ({ const Value t111703[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall5_53741}; invoke(t111702, NM(107), SITE(73726), t111703, uint32_t(5)); }); });
(void)({ const Value t111704 = P15_53740; ({ const Value t111705[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_53738, NM(131), SITE(73727)), made(SHAPE(1278), {Value(0.95)})}; invoke(t111704, NM(269), SITE(73728), t111705, uint32_t(10)); }); });
(void)({ const Value t111706 = P15_53740; ({ const Value t111707[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t111706, NM(107), SITE(73729), t111707, uint32_t(5)); }); });
(void)({ const Value t111708 = P15_53740; ({ const Value t111709[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall5_53741}; invoke(t111708, NM(107), SITE(73730), t111709, uint32_t(5)); }); });
(void)({ const Value t111710 = P15_53740; ({ const Value t111711[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t111710, NM(107), SITE(73731), t111711, uint32_t(5)); }); });
(void)({ const Value t111712 = P15_53740; ({ const Value t111713[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_53738, NM(131), SITE(73732)), Value(2.0))}; invoke(t111712, NM(269), SITE(73733), t111713, uint32_t(9)); }); });
(void)({ const Value t111714 = P15_53740; ({ const Value t111715[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T5_53739, NM(250), SITE(73734))))))}; invoke(t111714, NM(261), SITE(73735), t111715, uint32_t(3)); }); });
(void)({ const Value t111716 = P15_53740; ({ const Value t111717[] = {({ const Value t111718 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t111719[] = {Value(function(w7906, "", 1, {}, 2))}; invoke(t111718, NM(16), SITE(73736), t111719, uint32_t(1)); }); }), get(P15_53740, NM(254), SITE(73737)), Value(0.6)}; invoke(t111716, NM(261), SITE(73738), t111717, uint32_t(3)); }); });
for (Walk t111720(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t111720.next();) { Value a2_53749 = t111720.now();
(void)({ const Value t111721 = P15_53740; ({ const Value t111722[] = {a2_53749, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t111721, NM(272), SITE(73739), t111722, uint32_t(5)); }); });
}
return undefined;
}
// signpost 18898
Value w8053(const Call& c) { Globals& G = *now_; (void)c;     Value K_54476 = c[0]; Value q2_54477 = c[1]; Value T5_54478 = c[2]; 
Value P15_54479 = f128(K_54476, T5_54478, undefined);
(void)({ const Value t113264 = P15_54479; ({ const Value t113265[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t113264, NM(261), SITE(74707), t113265, uint32_t(3)); }); });
for (Walk t113266(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t113266.next();) { const Value t113267 = listOf(t113266.now()); Value b_54480 = element(t113267, 0.0); Value d_54481 = element(t113267, 1.0);
(void)({ const Value t113268 = P15_54479; ({ const Value t113269[] = {(less(d_54481, Value(0.0), 1) ? listed({listed({Value(0.1), b_54480}), listed({Value(1.4), b_54480}), listed({Value(1.7), add(b_54480, Value(0.16))}), listed({Value(1.4), add(b_54480, Value(0.32))}), listed({Value(0.1), add(b_54480, Value(0.32))})}) : listed({listed({Value((-0.1)), b_54480}), listed({Value((-1.4)), b_54480}), listed({Value((-1.7)), add(b_54480, Value(0.16))}), listed({Value((-1.4)), add(b_54480, Value(0.32))}), listed({Value((-0.1)), add(b_54480, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t113268, NM(260), SITE(74708), t113269, uint32_t(2)); }); });
}
if (truthy(({ const Value t113270[] = {K_54476}; call(G.out_742, undefined, t113270, uint32_t(1)); }))) {
{
(void)({ const Value t113271[] = {K_54476, q2_54477, Value(1.9), made(SHAPE(1340), {TX(76), Value((-1.0)), Value(2.0), TX(6677), TX(423)})}; call(G.one2_744, undefined, t113271, uint32_t(4)); });
(void)({ const Value t113272[] = {K_54476, q2_54477, Value(2.8), made(SHAPE(1341), {TX(660), Value((-1.0)), TX(65), TX(6631)}), Value(1.0)}; call(G.one2_744, undefined, t113272, uint32_t(5)); });
}
}
return undefined;
}
// disc 18975
Value w8061(const Call& c) { (void)c;   const Value P15_54524 = c.fn->held_()[0];  Value a2_54527 = c[0]; Value b_54528 = c[1]; Value r_54529 = c[2]; Value k_54530 = c[3]; Value s2_54531 = c[4]; 
return ({ const Value t113394 = P15_54524; ({ const Value t113395[] = {a2_54527, Value(((num(b_54528) * 0.25) + 0.5)), r_54529, k_54530, s2_54531}; invoke(t113394, NM(246), SITE(74767), t113395, uint32_t(5)); }); });
}
// bordertower 19358
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value K_54744 = c[0]; Value q2_54745 = c[1]; Value T5_54746 = c[2]; 
Value P15_54747 = f128(K_54744, T5_54746, undefined);
(void)({ const Value t114087 = P15_54747; ({ const Value t114088[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t114087, NM(107), SITE(75234), t114088, uint32_t(5)); }); });
(void)({ const Value t114089 = P15_54747; ({ const Value t114090[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t114089, NM(107), SITE(75235), t114090, uint32_t(5)); }); });
(void)({ const Value t114091 = P15_54747; ({ const Value t114092[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_54745, NM(135), SITE(75236))}; invoke(t114091, NM(269), SITE(75237), t114092, uint32_t(9)); }); });
(void)({ const Value t114093 = P15_54747; ({ const Value t114094[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t114093, NM(107), SITE(75238), t114094, uint32_t(5)); }); });
(void)({ const Value t114095 = P15_54747; ({ const Value t114096[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_54745, NM(135), SITE(75239)), Value(1.0))}; invoke(t114095, NM(269), SITE(75240), t114096, uint32_t(9)); }); });
Value l_54748 = Value(array());
{ double e_54749 = 0.0;
for (; (e_54749 < 9.0); (e_54749 = (e_54749 + 1.0))) {
(void)({ const Value t114098 = l_54748; ({ const Value t114099[] = {listed({listed({Value((3.0 + (e_54749 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_54749 * 1.6))), Value(2.7)})})}; invoke(t114098, NM(2), SITE(75241), t114099, uint32_t(1)); }); });
} }
for (Walk t114100(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t114100.next();) { Value b_54750 = t114100.now();
(void)({ const Value t114101 = l_54748; ({ const Value t114102[] = {listed({listed({Value(3.0), b_54750}), listed({Value(15.8), b_54750})})}; invoke(t114101, NM(2), SITE(75242), t114102, uint32_t(1)); }); });
}
(void)({ const Value t114103 = P15_54747; ({ const Value t114104[] = {l_54748, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t114103, NM(261), SITE(75243), t114104, uint32_t(3)); }); });
if (truthy(({ const Value t114105[] = {K_54744}; call(G.out_742, undefined, t114105, uint32_t(1)); }))) {
{
(void)({ const Value t114106[] = {K_54744, q2_54745, Value((-3.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one2_744, undefined, t114106, uint32_t(4)); });
(void)({ const Value t114107[] = {K_54744, q2_54745, Value((-4.0)), made(SHAPE(209), {Value(1.0)}), Value(1.0)}; call(G.one2_744, undefined, t114107, uint32_t(5)); });
}
}
return undefined;
}
// function 19427
Value w8103(const Call& c) { (void)c;   const Value h4_54792 = c.fn->held_()[0];  Value s2_54793 = c[0]; 
Value m3_54794 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_54795 = (4.0 + double(i32((num(({ const Value t114170[] = {s2_54793, Value(1.0)}; call(h4_54792, undefined, t114170, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_54796 = 0.0;
for (; (i_54796 < n3_54795); (i_54796 = (i_54796 + 1.0))) {
{
double y_54797 = (0.56 + ((0.38 * i_54796) / (n3_54795 - 1.0))); double w_54798 = ({ double t114173 = (0.25 - ((0.15 * i_54796) / n3_54795)); (t114173 * (0.75 + (0.5 * num(({ const Value t114172[] = {s2_54793, Value(i_54796), Value(2.0)}; call(h4_54792, undefined, t114172, uint32_t(3)); }))))); }); double x_54799 = ({ double t114175 = ((num(({ const Value t114174[] = {s2_54793, Value(i_54796), Value(3.0)}; call(h4_54792, undefined, t114174, uint32_t(3)); })) - 0.5) * 0.2); (t114175 * (1.0 - (i_54796 / n3_54795))); }); Value l_54800 = Value(array());
{ double e_54801 = 0.0;
for (; (e_54801 < 14.0); (e_54801 = (e_54801 + 1.0))) {
{
double a2_54802 = (((e_54801 / 14.0) * M_PI) * 2.0); double r_54803 = (0.82 + (0.3 * num(({ const Value t114177[] = {s2_54793, Value(({ double t114178 = (i_54796 * 20.0); (t114178 + e_54801); }))}; call(h4_54792, undefined, t114177, uint32_t(2)); }))));
(void)({ const Value t114179 = l_54800; ({ const Value t114180[] = {listed({Value((x_54799 + ((std::cos(a2_54802) * w_54798) * r_54803))), Value((y_54797 + (((std::sin(a2_54802) * 0.09) * r_54803) * ((std::sin(a2_54802) < 0.0) ? 0.55 : 1.0))))})}; invoke(t114179, NM(2), SITE(75251), t114180, uint32_t(1)); }); });
}
} }
(void)({ const Value t114181 = m3_54794; ({ const Value t114182[] = {l_54800}; invoke(t114181, NM(2), SITE(75252), t114182, uint32_t(1)); }); });
}
} }
return ({ const Value t114183 = global(NM(50), SITE(75253)); ({ const Value t114184[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(511), {m3_54794})}; invoke(t114183, NM(443), SITE(75254), t114184, uint32_t(2)); }); });
}
// function 19773
Value w8113(const Call& c) { (void)c;     Value p_54817 = c[0]; 
return add(({ const Value t114188 = ({ const Value t114186 = Value((std::floor((num(p_54817) * 100.0)) / 100.0)); ({ const Value t114187[] = {Value(2.0)}; invoke(t114186, NM(189), SITE(75255), t114187, uint32_t(1)); }); }); ({ const Value t114189[] = {TX(2846), TX(1)}; invoke(t114188, NM(1561), SITE(75256), t114189, uint32_t(2)); }); }), TX(13));
}
// hexOf 21616
Value w8177(const Call& c) { (void)c;     Value h4_55025 = c[0]; 
return ({ const Value t114518 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114519[] = {Value(function(w8178, "", 1, {h4_55025}, 2))}; invoke(t114518, NM(16), SITE(75397), t114519, uint32_t(1)); }); });
}
// now4 21935
bool f8194(Value l_55080, Value was_55077, double ttc_55076) { 
return (less(was_55077, l_55080, 1) && less(Value(ttc_55076), l_55080, 2));
}
// at 22245
Value w8214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55140 = c[0]; 
double k_55141 = std::floor((num(s2_55140) / G.STEP_900));
Value q2_55142 = ({ const Value t114850 = get(self, NM(250), SITE(75750)); ({ const Value t114851[] = {Value(k_55141)}; invoke(t114850, NM(191), SITE(75751), t114851, uint32_t(1)); }); });
if (!truthy(q2_55142)) {
{
if (less(get(get(self, NM(250), SITE(75752)), NM(192), SITE(75753)), Value(1500.0), 1)) {
for (Walk t114852(({ const Value t114853 = get(self, NM(250), SITE(75754)); invoke(t114853, NM(458), SITE(75755), nullptr, uint32_t(0)); })); t114852.next();) { Value n3_55145 = t114852.now();
{
(void)({ const Value t114854 = get(self, NM(250), SITE(75756)); ({ const Value t114855[] = {n3_55145}; invoke(t114854, NM(516), SITE(75757), t114855, uint32_t(1)); }); });
if (less(get(get(self, NM(250), SITE(75758)), NM(192), SITE(75759)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_55143 = ({ const Value t114856 = get(self, NM(4), SITE(75760)); ({ const Value t114857[] = {Value(((k_55141 + 0.5) * G.STEP_900)), Value(0.0)}; invoke(t114856, NM(53), SITE(75761), t114857, uint32_t(2)); }); }); Value c2_55144 = ({ const Value t114858 = get(self, NM(4), SITE(75762)); ({ const Value t114859[] = {Value(((k_55141 + 0.5) * G.STEP_900))}; invoke(t114858, NM(141), SITE(75763), t114859, uint32_t(1)); }); });
(void)(q2_55142 = made(SHAPE(1358), {Value(std::floor(num(add(get(c2_55144, NM(140), SITE(75764)), Value(0.02))))), Value(std::floor(num(add(get(c2_55144, NM(250), SITE(75765)), Value(0.02))))), ({ const Value t114860 = get(self, NM(4), SITE(75766)); ({ const Value t114861[] = {Value(((k_55141 + 0.5) * G.STEP_900))}; invoke(t114860, NM(419), SITE(75767), t114861, uint32_t(1)); }); }), get(p_55143, NM(486), SITE(75768)), get(p_55143, NM(428), SITE(75769)), Value(equal(get(p_55143, NM(428), SITE(75770)), TX(196))), get(p_55143, NM(393), SITE(75771)), get(p_55143, NM(124), SITE(75772)), get(p_55143, NM(471), SITE(75773)), get(p_55143, NM(407), SITE(75774)), Value(std::fabs(num(get(p_55143, NM(501), SITE(75775))))), Value(k_55141), Value(false)}));
(void)({ const Value t114862 = get(self, NM(250), SITE(75776)); ({ const Value t114863[] = {Value(k_55141), q2_55142}; invoke(t114862, NM(194), SITE(75777), t114863, uint32_t(2)); }); });
}
}
return q2_55142;
}
// kitOf3 22264
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55146 = c[0]; Value type_55147 = c[1]; 
return ({ const Value t114867 = ({ const Value t114866 = ({ const bool t114864 = equal(get(land2_55146, NM(49), SITE(75778)), TX(42)); !t114864 ? Value(t114864) : element(G.ALPS_902, type_55147); }); truthy(t114866) ? t114866 : ({ Value t114865 = G.LAND_903; element(t114865, get(land2_55146, NM(49), SITE(75779))); }); }); truthy(t114867) ? t114867 : TX(710); });
}
// soonAt 24436
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value y_56223 = c[0]; Value u_56224 = c[1]; Value to_56225 = c[2]; Value rate_56226 = c[3]; Value t_56227 = c[4]; 
double a2_56228 = Jmin(num(t_56227), 0.3); Value x_56229 = add(y_56223, Value((num(u_56224) * a2_56228))); double r_56230 = (num(rate_56226) * (num(t_56227) - a2_56228));
return add(x_56229, ({ const Value t117730[] = {Value((num(to_56225) - num(x_56229))), Value((-r_56230)), Value(r_56230)}; call(G.clamp4_224, undefined, t117730, uint32_t(3)); }));
}
// function 25187
Value w8477(const Call& c) { (void)c;   const Value s2_56561 = c.fn->held_()[0];  Value o_56589 = c[0]; 
return Value((!truthy(get(o_56589, NM(541), SITE(80755))) && ({ Value t119412 = get(o_56589, NM(77), SITE(80756)); less(t119412, add(s2_56561, Value(450.0)), 1); })));
}
// siteat 26113
Value w8527(const Call& c) { Globals& G = *now_; (void)c;     Value t_56859 = c[0]; 
Value u_56860 = ({ const Value t119868[] = {t_56859, Value(3.6), Value(0.5)}; call(G.tog_1015, undefined, t119868, uint32_t(3)); });
return made(SHAPE(1419), {Value(0.47), Value(0.06), ({ const Value t119869[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_56860}; call(G.mid2_1016, undefined, t119869, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// flute 26167
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value t_56892 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t119930[] = {Value((num(t_56892) * 9.0))}; call(G.sin2_1004, undefined, t119930, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t119931[] = {Value((num(t_56892) * 2.0))}; call(G.sin2_1004, undefined, t119931, uint32_t(1)); }))))});
}
// ohno 26178
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value t_56901 = c[0]; 
return made(SHAPE(1423), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t119952[] = {Value((num(t_56901) * 2.5))}; call(G.sin2_1004, undefined, t119952, uint32_t(1)); }))))), Value((-0.1))});
}
// juggle 26235
Value w8597(const Call& c) { Globals& G = *now_; (void)c;     Value t_56941 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t120007[] = {Value((num(t_56941) * 9.0))}; call(G.sin2_1004, undefined, t120007, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t120008[] = {Value((num(t_56941) * 9.0))}; call(G.sin2_1004, undefined, t120008, uint32_t(1)); })))))}), Value((-0.3))});
}
// q 30740
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value l_57544 = c[0]; Value a2_57545 = restArgs(c, 1); 
return element(l_57544, std::floor(({ Value t121105 = ({ Arr* t121104 = array(1); spread(t121104, a2_57545); const Value t121104r = call(G.hash_228, undefined, t121104->a, uint32_t(t121104->n)); keep(t121104); t121104r; }); (num(t121105) * num(lengthOf(l_57544, SITE(81879)))); })));
}
// function 30769
Value w8762(const Call& c) { (void)c;   const Value v_57548 = c.fn->held_()[0];  Value i_57549 = c[0]; 
return ({ const Value t121117[] = {({ const Value t121118 = v_57548; ({ const Value t121119[] = {i_57549, add(i_57549, Value(2.0))}; invoke(t121118, NM(226), SITE(81886), t121119, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(81885)), undefined, t121117, uint32_t(2)); });
}
// r 32023
Value w8849(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57943 = c.fn->held_()[0];  Value n3_57953 = c[0]; 
return ({ const Value t122434[] = {({ const Value t122435 = get(i_57943, NM(131), SITE(82680)); truthy(t122435) ? t122435 : Value(1.0); }), n3_57953}; call(G.hash_228, undefined, t122434, uint32_t(2)); });
}
// function 37223
static Sleeper g8993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58454 = c[0]; 
Value a2_58455 = ({ const Value t124424 = S37_58454; ({ const Value t124425[] = {({ const Value t124426 = S37_58454; ({ const Value t124427[] = {TX(964), TX(722)}; invoke(t124426, NM(946), SITE(84344), t124427, uint32_t(2)); }); }), ({ const Value t124428 = S37_58454; ({ const Value t124429[] = {TX(12), TX(9)}; invoke(t124428, NM(946), SITE(84345), t124429, uint32_t(2)); }); })}; invoke(t124424, NM(947), SITE(84346), t124425, uint32_t(2)); }); }); Value c2_58456 = ({ const Value t124430 = S37_58454; ({ const Value t124431[] = {TX(6817), ({ Value t124432 = get(a2_58455, NM(7), SITE(84347)); add(t124432, Value((num(get(a2_58455, NM(139), SITE(84348))) * 0.5))); }), Value((num(get(S37_58454, NM(133), SITE(84349))) - 0.05)), made(SHAPE(997), {({ const Value t124433 = S37_58454; ({ const Value t124434[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t124433, NM(946), SITE(84350), t124434, uint32_t(3)); }); })})}; invoke(t124430, NM(954), SITE(84351), t124431, uint32_t(4)); }); });
(void)({ const double t124435 = 1.0; set(a2_58455, NM(668), Value(t124435), SITE(84352)); t124435; });
Value push_58457 = Value(function(w8994, "push", 1, {a2_58455, S37_58454, c2_58456}, 0));
(void)({ const Value t124436 = S37_58454; ({ const Value t124437[] = {TX(2096), Value((-24.0)), a2_58455}; invoke(t124436, NM(930), SITE(84353), t124437, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124438[] = {Value((num(get(get(S37_58454, NM(956), SITE(84354)), NM(886), SITE(84355))) - 0.8))}; call(push_58457, undefined, t124438, uint32_t(1)); })});
(void)(co_await Each{({ const Value t124439 = a2_58455; ({ const Value t124440[] = {TX(725), Value(2.4)}; invoke(t124439, NM(949), SITE(84356), t124440, uint32_t(2)); }); })});
(void)({ const bool t124441 = true; set(c2_58456, NM(955), Value(t124441), SITE(84357)); t124441; });
(void)(co_await Each{({ const Value t124442 = a2_58455; invoke(t124442, NM(465), SITE(84358), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37266
static Sleeper g8997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58465 = c[0]; 
(void)({ const Value t124486 = S37_58465; ({ const Value t124487[] = {TX(1864), get(S37_58465, NM(7), SITE(84395)), add(get(S37_58465, NM(133), SITE(84396)), Value(0.1))}; invoke(t124486, NM(954), SITE(84397), t124487, uint32_t(3)); }); });
Value side7_58466 = ({ const Value t124488 = S37_58465; ({ const Value t124489[] = {TX(12), TX(9)}; invoke(t124488, NM(946), SITE(84398), t124489, uint32_t(2)); }); }); Value a2_58467 = ({ const Value t124490 = S37_58465; ({ const Value t124491[] = {({ const Value t124492 = S37_58465; ({ const Value t124493[] = {TX(39), TX(715)}; invoke(t124492, NM(946), SITE(84399), t124493, uint32_t(2)); }); }), side7_58466}; invoke(t124490, NM(947), SITE(84400), t124491, uint32_t(2)); }); }); Value b_58468 = ({ const Value t124494 = S37_58465; ({ const Value t124495[] = {({ const Value t124496 = S37_58465; ({ const Value t124497[] = {TX(714), TX(943)}; invoke(t124496, NM(946), SITE(84401), t124497, uint32_t(2)); }); }), side7_58466}; invoke(t124494, NM(947), SITE(84402), t124495, uint32_t(2)); }); });
(void)({ const Value t124498 = b_58468; const Value t124500 = get(t124498, NM(7), SITE(84403)); const double t124501 = (num(t124500) - (num(get(b_58468, NM(139), SITE(84404))) * 0.9)); set(t124498, NM(7), Value(t124501), SITE(84405)); t124501; });
(void)(co_await Each{({ const Value t124502 = S37_58465; ({ const Value t124503[] = {({ const Value t124504 = a2_58467; ({ const Value t124505[] = {Value((num(get(S37_58465, NM(7), SITE(84406))) - 0.45)), get(S37_58465, NM(133), SITE(84407))}; invoke(t124504, NM(945), SITE(84408), t124505, uint32_t(2)); }); }), ({ const Value t124506 = b_58468; ({ const Value t124507[] = {add(get(S37_58465, NM(7), SITE(84409)), Value(0.35)), get(S37_58465, NM(133), SITE(84410))}; invoke(t124506, NM(945), SITE(84411), t124507, uint32_t(2)); }); })}; invoke(t124502, NM(285), SITE(84412), t124503, uint32_t(2)); }); })});
(void)({ const double t124509 = ({ const double t124508 = 1.0; set(b_58468, NM(139), Value(t124508), SITE(84413)); t124508; }); set(a2_58467, NM(139), Value(t124509), SITE(84414)); t124509; });
(void)({ const Value t124511 = ({ const Value t124510 = TX(921); set(b_58468, NM(476), t124510, SITE(84415)); t124510; }); set(a2_58467, NM(476), t124511, SITE(84416)); t124511; });
{ double i_58469 = 0.0;
for (; (i_58469 < 4.0); (i_58469 = (i_58469 + 1.0))) {
{
(void)(co_await Each{({ const Value t124513 = S37_58465; ({ const Value t124514[] = {({ const Value t124515 = a2_58467; ({ const Value t124516[] = {({ const Value t124517 = S37_58465; ({ const Value t124518[] = {TX(1066), TX(921), TX(1221), TX(1065)}; invoke(t124517, NM(946), SITE(84417), t124518, uint32_t(4)); }); }), ({ const Value t124519 = S37_58465; ({ const Value t124520[] = {Value(5.0), Value(9.0)}; invoke(t124519, NM(140), SITE(84418), t124520, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t124521 = S37_58465; ({ const Value t124522[] = {TX(719), TX(664)}; invoke(t124521, NM(946), SITE(84419), t124522, uint32_t(2)); }); })})}; invoke(t124515, NM(949), SITE(84420), t124516, uint32_t(3)); }); }), ({ const Value t124523 = b_58468; ({ const Value t124524[] = {({ const Value t124525 = S37_58465; ({ const Value t124526[] = {TX(1066), TX(921), TX(1221)}; invoke(t124525, NM(946), SITE(84421), t124526, uint32_t(3)); }); }), ({ const Value t124527 = S37_58465; ({ const Value t124528[] = {Value(5.0), Value(9.0)}; invoke(t124527, NM(140), SITE(84422), t124528, uint32_t(2)); }); })}; invoke(t124523, NM(949), SITE(84423), t124524, uint32_t(2)); }); })}; invoke(t124513, NM(285), SITE(84424), t124514, uint32_t(2)); }); })});
if (truthy(({ const Value t124529 = S37_58465; ({ const Value t124530[] = {Value(0.3)}; invoke(t124529, NM(236), SITE(84425), t124530, uint32_t(1)); }); }))) {
(void)({ const Value t124531 = S37_58465; ({ const Value t124532[] = {TX(1090), Value((-24.0)), b_58468}; invoke(t124531, NM(930), SITE(84426), t124532, uint32_t(3)); }); });
}
}
} }
(void)({ const double t124534 = ({ const double t124533 = 0.0; set(b_58468, NM(476), Value(t124533), SITE(84427)); t124533; }); set(a2_58467, NM(476), Value(t124534), SITE(84428)); t124534; });
(void)(co_await Each{({ const Value t124535 = S37_58465; ({ const Value t124536[] = {({ const Value t124537 = a2_58467; invoke(t124537, NM(951), SITE(84429), nullptr, uint32_t(0)); }), ({ const Value t124538 = b_58468; invoke(t124538, NM(951), SITE(84430), nullptr, uint32_t(0)); })}; invoke(t124535, NM(285), SITE(84431), t124536, uint32_t(2)); }); })});
co_return undefined;
}
Value w8997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37515
static Sleeper g9014(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58526 = c[0]; 
Value a2_58527 = ({ const Value t124971 = S37_58526; ({ const Value t124972[] = {TX(727)}; invoke(t124971, NM(947), SITE(84756), t124972, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124973 = a2_58527; ({ const Value t124974[] = {get(S37_58526, NM(7), SITE(84757)), get(S37_58526, NM(133), SITE(84758))}; invoke(t124973, NM(945), SITE(84759), t124974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124975 = a2_58527; ({ const Value t124976[] = {TX(982), ({ const Value t124977 = S37_58526; ({ const Value t124978[] = {Value(5.0), Value(9.0)}; invoke(t124977, NM(140), SITE(84760), t124978, uint32_t(2)); }); }), made(SHAPE(118), {TX(1265)})}; invoke(t124975, NM(949), SITE(84761), t124976, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124979 = a2_58527; ({ const Value t124980[] = {TX(511), Value(1.6)}; invoke(t124979, NM(949), SITE(84762), t124980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124981 = a2_58527; ({ const Value t124982[] = {TX(511), Value(1.6), made(SHAPE(209), {Value((-num(get(a2_58527, NM(139), SITE(84763)))))})}; invoke(t124981, NM(949), SITE(84764), t124982, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124983 = a2_58527; ({ const Value t124984[] = {TX(1044), Value(2.5), made(SHAPE(118), {TX(1265)})}; invoke(t124983, NM(949), SITE(84765), t124984, uint32_t(3)); }); })});
if (truthy(({ const Value t124985 = S37_58526; ({ const Value t124986[] = {Value(0.6)}; invoke(t124985, NM(236), SITE(84766), t124986, uint32_t(1)); }); }))) {
{
Value b_58528 = ({ const Value t124987 = S37_58526; ({ const Value t124988[] = {({ const Value t124989 = S37_58526; ({ const Value t124990[] = {TX(39), TX(715), TX(714), TX(964)}; invoke(t124989, NM(946), SITE(84767), t124990, uint32_t(4)); }); })}; invoke(t124987, NM(947), SITE(84768), t124988, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t124991 = b_58528; ({ const Value t124992[] = {add(get(S37_58526, NM(7), SITE(84769)), Value(1.0)), get(S37_58526, NM(133), SITE(84770))}; invoke(t124991, NM(945), SITE(84771), t124992, uint32_t(2)); }); })});
(void)({ const double t124993 = 1.0; set(a2_58527, NM(139), Value(t124993), SITE(84772)); t124993; });
(void)(co_await Each{({ const Value t124994 = b_58528; ({ const Value t124995[] = {TX(62), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t124994, NM(949), SITE(84773), t124995, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124996 = S37_58526; ({ const Value t124997[] = {({ const Value t124998 = b_58528; ({ const Value t124999[] = {TX(511), Value(3.0), made(SHAPE(209), {({ const Value t125000 = S37_58526; ({ const Value t125001[] = {Value((-1.0)), Value(1.0)}; invoke(t125000, NM(946), SITE(84774), t125001, uint32_t(2)); }); })})}; invoke(t124998, NM(949), SITE(84775), t124999, uint32_t(3)); }); }), ({ const Value t125002 = a2_58527; ({ const Value t125003[] = {TX(807), Value(3.0)}; invoke(t125002, NM(949), SITE(84776), t125003, uint32_t(2)); }); })}; invoke(t124996, NM(285), SITE(84777), t124997, uint32_t(2)); }); })});
if (truthy(({ const Value t125004 = S37_58526; ({ const Value t125005[] = {Value(0.35)}; invoke(t125004, NM(236), SITE(84778), t125005, uint32_t(1)); }); }))) {
{
Value c2_58529 = ({ const Value t125006 = S37_58526; ({ const Value t125007[] = {TX(727)}; invoke(t125006, NM(947), SITE(84779), t125007, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125008 = c2_58529; ({ const Value t125009[] = {add(get(S37_58526, NM(7), SITE(84780)), Value(2.0)), get(S37_58526, NM(133), SITE(84781))}; invoke(t125008, NM(945), SITE(84782), t125009, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125010 = S37_58526; ({ const Value t125011[] = {({ const Value t125012 = c2_58529; ({ const Value t125013[] = {TX(511), Value(3.0), made(SHAPE(209), {Value((-num(get(b_58528, NM(139), SITE(84783)))))})}; invoke(t125012, NM(949), SITE(84784), t125013, uint32_t(3)); }); }), ({ const Value t125014 = b_58528; ({ const Value t125015[] = {TX(980), Value(3.0)}; invoke(t125014, NM(949), SITE(84785), t125015, uint32_t(2)); }); })}; invoke(t125010, NM(285), SITE(84786), t125011, uint32_t(2)); }); })});
(void)({ const Value t125016 = S37_58526; ({ const Value t125017[] = {({ const Value t125018 = c2_58529; invoke(t125018, NM(951), SITE(84787), nullptr, uint32_t(0)); })}; invoke(t125016, NM(332), SITE(84788), t125017, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125019 = S37_58526; ({ const Value t125020[] = {({ const Value t125021 = a2_58527; ({ const Value t125022[] = {TX(1166), Value(1.6)}; invoke(t125021, NM(949), SITE(84789), t125022, uint32_t(2)); }); }), ({ const Value t125023 = b_58528; ({ const Value t125024[] = {TX(1166), Value(1.6)}; invoke(t125023, NM(949), SITE(84790), t125024, uint32_t(2)); }); })}; invoke(t125019, NM(285), SITE(84791), t125020, uint32_t(2)); }); })});
(void)({ const Value t125025 = S37_58526; ({ const Value t125026[] = {({ const Value t125027 = b_58528; invoke(t125027, NM(951), SITE(84792), nullptr, uint32_t(0)); })}; invoke(t125025, NM(332), SITE(84793), t125026, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t125028 = a2_58527; invoke(t125028, NM(951), SITE(84794), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38940
Value w9096(const Call& c) { (void)c;   const Value R4_58782 = c.fn->held_()[0];   
return Value(less(get(R4_58782, NM(388), SITE(85859)), Value(0.9), 1));
}
// toner 39881
Value w9247(const Call& c) { (void)c;     Value K_59272 = c[0]; Value t128029 = c[1]; if (t128029.undef()) t128029 = Value(0.0); Value k_59273 = t128029; 
return (truthy(get(K_59272, NM(895), SITE(87254))) ? Value(function(w9248, "", 1, {K_59272}, 2)) : Value(function(w9249, "", 1, {K_59272, k_59273}, 2)));
}
// function 46710
Value w9491(const Call& c) { (void)c;     Value a2_60567 = c[0]; Value b2_60568 = c[1]; 
return add(a2_60567, element(b2_60568, 0.0));
}
// hoist 48120
Value w9566(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_1708;
}
// function 48476
Value w9668(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_60948 = c.fn->held_()[0]; const Value k0_60799 = c.fn->held_()[1];  Value v_60950 = c[0]; Value i_60951 = c[1]; 
return ({ const Value t131383[] = {Value(({ double t131386 = ({ double t131385 = (({ double t131384 = (num(v_60950) * 0.3); (t131384 + (num(element(own9_60948, i_60951)) * 0.7)); }) * 0.6); (t131385 + (num(element(get(k0_60799, NM(306), SITE(89318)), i_60951)) * 0.4)); }); (t131386 / num(element(get(k0_60799, NM(306), SITE(89319)), i_60951))); })), Value(0.7), Value(1.16)}; call(G.clamp4_224, undefined, t131383, uint32_t(3)); });
}
// function 48616
Value w9695(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_61104 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_61105 = ({ const Value t131672 = ({ const Value t131670 = ({ const Value t131668 = ({ const Value t131666 = self; ({ const Value t131667[] = {j_61104->v}; invoke(t131666, NM(1040), SITE(89396), t131667, uint32_t(1)); }); }); ({ const Value t131669[] = {Value(function(w9696, "", 1, {}, 2))}; invoke(t131668, NM(52), SITE(89397), t131669, uint32_t(1)); }); }); ({ const Value t131671[] = {Value(function(w9697, "", 1, {}, 2))}; invoke(t131670, NM(16), SITE(89398), t131671, uint32_t(1)); }); }); ({ const Value t131673[] = {Value(function(w9698, "", 2, {}, 2))}; invoke(t131672, NM(67), SITE(89399), t131673, uint32_t(1)); }); }); Value keep4_61106 = Value(array());
for (Walk t131674(l_61105); t131674.next();) { Value s3_61111 = t131674.now();
if ((!truthy(lengthOf(keep4_61106, SITE(89400))) || ((num(s3_61111) - num(({ const Value t131675 = keep4_61106; ({ const Value t131676[] = {Value((-1.0))}; invoke(t131675, NM(53), SITE(89401), t131676, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t131677 = keep4_61106; ({ const Value t131678[] = {s3_61111}; invoke(t131677, NM(2), SITE(89402), t131678, uint32_t(1)); }); });
}
}
return keep4_61106;
}
// kind 50580
Value w9805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t133052 = ({ Value t133049; t133049 = ({ const Value t133051 = ({ Value t133050 = G.KINDS__1629; element(t133050, get(get(self, NM(119), SITE(90109)), NM(336), SITE(90110))); }); if (t133051.none()) goto L133048; element(t133051, 0.0); }); L133048: t133049; }); truthy(t133052) ? t133052 : TX(2); });
}
// tell 51071
Value w9840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_62133 = c[0]; Value t133896 = c[1]; if (t133896.undef()) t133896 = Value(object()); const Value t133897 = t133896; needObject(t133897); Value t133898 = get(t133897, NM(264), SITE(90847)); if (t133898.undef()) t133898 = Value(0.0); Value roof5_62134 = t133898; Value t133899 = get(t133897, NM(2830), SITE(90848)); if (t133899.undef()) t133899 = Value(false); Value easy2_62135 = t133899; Value volume_62136 = get(t133897, NM(2377), SITE(90849)); Value t133900 = get(t133897, NM(2222), SITE(90850)); if (t133900.undef()) t133900 = null; Value as_62137 = t133900; 
Value o_62138 = ({ const Value t133901 = as_62137; truthy(t133901) ? t133901 : get(self, NM(1297), SITE(90851)); });
if (!truthy(o_62138)) {
return undefined;
}
Value g_62139 = (truthy(as_62137) ? Value(0.0) : ({ const Value t133902 = self; invoke(t133902, NM(2964), SITE(90852), nullptr, uint32_t(0)); })); Value L3_62140 = listed({listed({Value(90.0), Value(({ Value t133904 = ({ const Value t133903 = get(o_62138, NM(2958), SITE(90853)); truthy(t133903) ? t133903 : Value(0.0); }); (num(t133904) * (1.0 - (0.45 * num(g_62139)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t133906 = ({ const Value t133905 = get(o_62138, NM(2931), SITE(90854)); truthy(t133905) ? t133905 : Value(0.0); }); (num(t133906) * (1.0 - (0.8 * num(g_62139)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t133907 = (truthy(as_62137) ? get(as_62137, NM(1910), SITE(90855)) : get(self, NM(2961), SITE(90856))); truthy(t133907) ? t133907 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t133910 = ({ const Value t133908 = get(o_62138, NM(128), SITE(90857)); truthy(t133908) ? t133908 : Value(0.0); }); (num(t133910) * (1.0 - num(({ const Value t133909 = get(o_62138, NM(918), SITE(90858)); truthy(t133909) ? t133909 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t133911 = get(o_62138, NM(1281), SITE(90859)); truthy(t133911) ? t133911 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t133912 = get(o_62138, NM(204), SITE(90860)); truthy(t133912) ? t133912 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t133913 = get(o_62138, NM(109), SITE(90861)); truthy(t133913) ? t133913 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t133914[] = {Value(({ Value t133918 = ({ const Value t133915 = get(o_62138, NM(1282), SITE(90862)); truthy(t133915) ? t133915 : Value(0.0); }); (num(t133918) * num(({ const Value t133916[] = {Value((num(({ const Value t133917 = get(o_62138, NM(334), SITE(90863)); truthy(t133917) ? t133917 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_224, undefined, t133916, uint32_t(3)); }))); }))}; call(G.clamp4_224, undefined, t133914, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_62138, NM(471), SITE(90864))) ? Value(1.0) : roof5_62134), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_62135) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_62137) ? Value(0.0) : ({ const Value t133919 = self; invoke(t133919, NM(2963), SITE(90865), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t133922 = ({ const Value t133920 = get(o_62138, NM(128), SITE(90866)); truthy(t133920) ? t133920 : Value(0.0); }); (num(t133922) * num(({ const Value t133921 = get(o_62138, NM(918), SITE(90867)); truthy(t133921) ? t133921 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(291), SITE(90869))) ? Value(0.0) : ({ const Value t133923 = get(o_62138, NM(334), SITE(90868)); truthy(t133923) ? t133923 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_62137) ? Value(0.0) : ({ const Value t133924 = get(self, NM(2364), SITE(90870)); truthy(t133924) ? t133924 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_62137) ? Value(0.0) : ({ const Value t133925 = get(self, NM(2962), SITE(90871)); truthy(t133925) ? t133925 : Value(0.0); })), Value(0.04)})});
if (truthy(as_62137)) {
(void)({ const Value t133926 = L3_62140; ({ const Value t133927[] = {listed({Value(102.0), ({ const Value t133928 = get(as_62137, NM(570), SITE(90872)); truthy(t133928) ? t133928 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t133929 = get(as_62137, NM(510), SITE(90873)); !t133929.none() ? t133929 : Value(20.0); }), Value(0.5)})}; invoke(t133926, NM(2), SITE(90874), t133927, uint32_t(2)); }); });
}
if (!equal(volume_62136, ({ 0.0; undefined; }))) {
(void)({ const Value t133930 = L3_62140; ({ const Value t133931[] = {listed({Value(98.0), volume_62136, Value(0.01)})}; invoke(t133930, NM(2), SITE(90875), t133931, uint32_t(1)); }); });
}
for (Walk t133932(L3_62140); t133932.next();) { const Value t133933 = listOf(t133932.now()); Value k_62141 = element(t133933, 0.0); Value v_62142 = element(t133933, 1.0); Value e_62143 = element(t133933, 2.0);
if (((({ Value t133934 = element(G.TOLD2_1650, k_62141); equal(t133934, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1650, k_62141)) - num(v_62142)))), e_62143, 3)) || (equal(v_62142, Value(0.0)) && !equal(element(G.TOLD2_1650, k_62141), Value(0.0))))) {
{
(void)({ const Value t133935 = v_62142; put(G.TOLD2_1650, k_62141, t133935); t133935; });
(void)({ const Value t133936[] = {k_62141, Value(num(({ const Value t133937 = v_62142; ({ const Value t133938[] = {Value(3.0)}; invoke(t133937, NM(189), SITE(90876), t133938, uint32_t(1)); }); })))}; call(send2_62133, undefined, t133936, uint32_t(2)); });
}
}
}
return undefined;
}
// garden 51572
Value w9886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62329 = c[0]; Value y_62330 = c[1]; Value x_62331 = c[2]; Value m3_62332 = c[3]; 
const Value t134563 = K_62329; needObject(t134563); Value c2_62333 = get(t134563, NM(154), SITE(91379)); Value here3_62334 = get(t134563, NM(145), SITE(91380)); Value L3_62335 = get(t134563, NM(186), SITE(91381)); Value time_62336 = get(t134563, NM(148), SITE(91382)); Value q2_62337 = ({ const Value t134566 = get(self, NM(581), SITE(91383)); truthy(t134566) ? t134566 : ({ const Value t134564 = self; ({ const Value t134565[] = {here3_62334}; invoke(t134564, NM(538), SITE(91384), t134565, uint32_t(1)); }); }); }); Value P15_62338 = Value(function(w9887, "P15", 2, {K_62329, y_62330, self}, 2)); Value at15_62339 = Value(function(w9888, "at15", 1, {K_62329, y_62330, self}, 2)); Value h4_62340 = get(y_62330, NM(197), SITE(91385)); Value st4_62341 = get(q2_62337, NM(146), SITE(91386)); bool west_62342 = equal(get(y_62330, NM(236), SITE(91387)), TX(1404)); bool plain11_62343 = (!equal(get(y_62330, NM(236), SITE(91388)), TX(35)) && !west_62342); double blow3_62344 = ({ double t134568 = (less(get(here3_62334, NM(288), SITE(91389)), Value(0.0), 1) ? (-1.0) : 1.0); (t134568 * num(({ const Value t134567[] = {Value((std::fabs(num(get(here3_62334, NM(288), SITE(91390)))) / 14.0))}; call(G.clamp4_224, undefined, t134567, uint32_t(1)); }))); });
(void)({ const Value t134570 = ({ const Value t134569 = TX(86); set(c2_62333, NM(172), t134569, SITE(91391)); t134569; }); set(c2_62333, NM(171), t134570, SITE(91392)); t134570; });
(void)({ const Value t134571 = get(K_62329, NM(254), SITE(91393)); set(c2_62333, NM(173), t134571, SITE(91394)); t134571; });
Value wh_62347 = ({ const Value t134572[] = {get(here3_62334, NM(873), SITE(91395)), Value(0.2), Value(0.5)}; call(G.ease_227, undefined, t134572, uint32_t(3)); }); bool white2_62348 = less(wh_62347, Value(0.02), 1); Value snow2_62349 = ({ const Value t134573[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_62347}; call(P15_62338, undefined, t134573, uint32_t(2)); });
if (!plain11_62343) {
(void)f9889(Value((west_62342 ? (-7.0) : (-5.6))), Value(function(w9891, "", 0, {P15_62338, Value(west_62342), h4_62340, c2_62333, Value(white2_62348), snow2_62349, L3_62335, K_62329}, 2)), undefined, c2_62333, x_62331, m3_62332, at15_62339);
}
(void)f9889(Value(0.0), Value(function(w9892, "", 0, {c2_62333, Value(blow3_62344), wh_62347, q2_62337, L3_62335, h4_62340, time_62336, P15_62338, K_62329, st4_62341, self}, 2)), undefined, c2_62333, x_62331, m3_62332, at15_62339);
if (plain11_62343) {
return undefined;
}
Value fallen_62350 = ({ const Value t134574[] = {st4_62341, Value(0.26), Value(0.4)}; call(G.ease_227, undefined, t134574, uint32_t(3)); }); double side7_62351 = ((blow3_62344 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t134575(listed({Value(5.2), Value(7.4)})); t134575.next();) { Value X_62371 = t134575.now();
(void)({ Value t134577 = Value(function(w9893, "", 0, {st4_62341, h4_62340, X_62371, c2_62333, Value(side7_62351), P15_62338, self}, 2)); f9889(X_62371, t134577, Value(({ double t134576 = (1.0 - num(wh_62347)); (t134576 * f9890(0.55, 0.62, undefined, st4_62341)); })), c2_62333, x_62331, m3_62332, at15_62339); });
}
}
(void)f9889(Value(6.3), Value(function(w9894, "", 0, {P15_62338, c2_62333, Value(side7_62351), fallen_62350, st4_62341, Value(white2_62348), snow2_62349}, 2)), undefined, c2_62333, x_62331, m3_62332, at15_62339);
(void)({ Value t134580 = Value(function(w9895, "", 0, {c2_62333, here3_62334, L3_62335, st4_62341, P15_62338, h4_62340}, 2)); f9889(Value(6.3), t134580, Value(({ double t134579 = ({ double t134578 = (1.0 - num(wh_62347)); (t134578 * f9890(0.26, 0.34, undefined, st4_62341)); }); (t134579 * f9890(0.35, 0.6, get(q2_62337, NM(128), SITE(91396)), st4_62341)); })), c2_62333, x_62331, m3_62332, at15_62339); });
(void)f9889(Value(3.8), Value(function(w9896, "", 0, {Value(west_62342), c2_62333, Value(blow3_62344), time_62336, P15_62338, here3_62334, self}, 2)), undefined, c2_62333, x_62331, m3_62332, at15_62339);
(void)({ Value t134581 = Value(function(w9897, "", 0, {c2_62333, Value(side7_62351), st4_62341, P15_62338, Value(white2_62348), snow2_62349, self}, 2)); f9889(Value((west_62342 ? (-11.2) : (-8.1))), t134581, Value(f9890(0.44, 0.5, undefined, st4_62341)), c2_62333, x_62331, m3_62332, at15_62339); });
if (less(({ const Value t134582[] = {Value(5.0)}; call(h4_62340, undefined, t134582, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t134583 = Value(function(w9898, "", 0, {c2_62333, Value(side7_62351), st4_62341, time_62336, P15_62338, snow2_62349}, 2)); f9889(Value(11.0), t134583, Value(f9890(0.5, 0.56, undefined, st4_62341)), c2_62333, x_62331, m3_62332, at15_62339); });
}
if (less(({ const Value t134584[] = {Value(6.0)}; call(h4_62340, undefined, t134584, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t134586 = Value(function(w9899, "", 0, {c2_62333, P15_62338, h4_62340, self}, 2)); f9889(Value(9.4), t134586, ({ const Value t134585[] = {get(here3_62334, NM(2946), SITE(91397)), Value(1.4), Value(2.4)}; call(G.ease_227, undefined, t134585, uint32_t(3)); }), c2_62333, x_62331, m3_62332, at15_62339); });
}
return undefined;
}
// function 52003
Value w9919(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62487 = c.fn->held_()[0]; const Value z_62494 = c.fn->held_()[1];  Value col_62497 = c[0]; Value a2_62498 = c[1]; 
return ({ const Value t135218 = self; ({ const Value t135219[] = {K_62487, z_62494, col_62497, a2_62498}; invoke(t135218, NM(282), SITE(91899), t135219, uint32_t(4)); }); });
}
// engineSize 53347
Value w10036(const Call& c) { Globals& G = *now_; (void)c;     Value place9_63629 = c[0]; 
Value i_63630 = ({ const Value t137230[] = {place9_63629}; call(G.engineOf_92, undefined, t137230, uint32_t(1)); }); const Value t137232 = listOf(({ const Value t137231 = element(G.ENGINES_1698, i_63630); truthy(t137231) ? t137231 : listed({Value(4.0), TX(1672)}); })); Value n3_63631 = element(t137232, 0.0); Value k_63632 = element(t137232, 1.0); Value across3_63633 = element(t137232, 2.0); Value bank7_63634 = ((equal(k_63632, TX(1673)) || equal(k_63632, TX(1674))) ? Value((num(n3_63631) / 2.0)) : n3_63631);
return (truthy(({ const Value t137233 = across3_63633; !truthy(t137233) ? t137233 : Value(equal(k_63632, TX(1672))); })) ? listed({Value(0.46), Value(0.6)}) : (equal(k_63632, TX(1692)) ? listed({Value((0.26 + (0.13 * num(n3_63631)))), Value(0.46)}) : (equal(k_63632, TX(1674)) ? listed({Value((0.3 + (0.12 * num(bank7_63634)))), Value(0.4)}) : (equal(k_63632, TX(16)) ? listed({Value(0.5), Value(1.0)}) : (equal(k_63632, TX(1673)) ? listed({Value((truthy(across3_63633) ? 0.5 : (0.26 + (0.115 * num(bank7_63634))))), Value(0.6)}) : listed({Value((0.24 + (0.098 * num(bank7_63634)))), Value(0.6)}))))));
}
// lamp3 53882
Value w10098(const Call& c) { Globals& G = *now_; (void)c;     Value p_63839 = c[0]; 
(void)({ const Value t137963 = p_63839; ({ const Value t137964[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4115)}; invoke(t137963, NM(152), SITE(93934), t137964, uint32_t(5)); }); });
(void)({ const Value t137965 = p_63839; ({ const Value t137966[] = {TX(7221), TX(7222), TX(1687), Value(0.01)}; invoke(t137965, NM(232), SITE(93935), t137966, uint32_t(4)); }); });
(void)({ const Value t137967 = p_63839; ({ const Value t137968[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU29_1674), G.STEEL3_1683, Value(0.008)}; invoke(t137967, NM(190), SITE(93936), t137968, uint32_t(7)); }); });
return undefined;
}
// function 55646
Value w10214(const Call& c) { Globals& G = *now_; (void)c;     Value r_64329 = c[0]; 
Value o_64330 = Value(array());
{ double i_64331 = 1.0;
for (; ({ double t138859 = i_64331; less(Value(t138859), lengthOf(r_64329, SITE(94480)), 0); }); (void)(i_64331 = (i_64331 + 3.0))) {
(void)({ const Value t138860 = o_64330; ({ const Value t138861[] = {element(r_64329, i_64331), Value(({ Value t138863 = element(r_64329, (i_64331 + 1.0)); (num(t138863) * std::cos(({ Value t138862 = element(r_64329, (i_64331 + 2.0)); (num(t138862) * G.RAD6_1816); }))); })), Value(({ Value t138865 = element(r_64329, (i_64331 + 1.0)); (num(t138865) * std::sin(({ Value t138864 = element(r_64329, (i_64331 + 2.0)); (num(t138864) * G.RAD6_1816); }))); }))}; invoke(t138860, NM(2), SITE(94481), t138861, uint32_t(3)); }); });
} }
return o_64330;
}
// lean 56502
Value w10251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64449 = c[0]; Value z_64450 = c[1]; Value side7_64451 = c[2]; 
double k_64452 = ((num(({ const Value t139176[] = {Value(double(i32(num(get(b_64449, NM(77), SITE(94720)))) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t139176, uint32_t(2)); })) - 0.5) * 0.9); double bow4_64453 = ((less(z_64450, Value(56.0), 1) && !truthy(get(b_64449, NM(388), SITE(94723)))) ? ({ double t139180 = ({ double t139178 = Jmin(70.0, (num(get(b_64449, NM(58), SITE(94721))) * 0.3)); (t139178 * num(({ const Value t139177[] = {z_64450, Value(56.0), Value(170.0)}; call(G.ease_227, undefined, t139177, uint32_t(3)); }))); }); (t139180 * num(({ const Value t139179[] = {Value(double(i32(num(get(b_64449, NM(77), SITE(94722)))) | i32(0.0))), Value((less(side7_64451, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_64450) / 130.0))}; call(G.noise_229, undefined, t139179, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side7_64451) ? ({ double t139181 = ((-num(side7_64451)) * k_64452); (t139181 * num((less(z_64450, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_64450) - 30.0)) * 53.0) / 23.0)) : z_64450))); }) : (less(z_64450, Value((G.FAR5_1886 + 2.0)), 1) ? (num(z_64450) * k_64452) : 0.0)) + bow4_64453));
}
// scrub 56943
Value w10295(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64813 = c[0]; 
Value l_64814 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_64815 = 0.0;
for (; (i_64815 <= 34.0); (i_64815 = (i_64815 + 1.0))) {
{
double a2_64816 = ({ double t139868 = ((-1.3) + ((2.6 * i_64815) / 34.0)); (t139868 + (0.05 * (num(({ const Value t139867[] = {s2_64813, Value(i_64815), Value(2.0)}; call(G.hash_228, undefined, t139867, uint32_t(3)); })) - 0.5))); }); double r_64817 = (truthy(double(i32(i_64815) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t139869[] = {s2_64813, Value(i_64815)}; call(G.hash_228, undefined, t139869, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t139870[] = {s2_64813, Value(i_64815)}; call(G.hash_228, undefined, t139870, uint32_t(2)); })))));
(void)({ const Value t139871 = l_64814; ({ const Value t139872[] = {listed({Value(((std::sin(a2_64816) * r_64817) * 1.05)), Value(Jmax(0.02, (std::cos(a2_64816) * r_64817)))})}; invoke(t139871, NM(2), SITE(95138), t139872, uint32_t(1)); }); });
}
} }
(void)({ const Value t139873 = l_64814; ({ const Value t139874[] = {listed({Value(0.1), Value(0.0)})}; invoke(t139873, NM(2), SITE(95139), t139874, uint32_t(1)); }); });
return l_64814;
}
// afloat2 61732
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value K_64931 = c[0]; Value i_64932 = c[1]; Value T5_64933 = c[2]; Value v_64934 = c[3]; Value way3_64935 = c[4]; Value t140141 = c[5]; if (t140141.undef()) t140141 = get(i_64932, NM(133), SITE(95281)); Value z_64936 = t140141; 
Value R4_64937 = ({ const Value t140142[] = {K_64931}; call(G.river3_1950, undefined, t140142, uint32_t(1)); });
if (!truthy(R4_64937)) {
return null;
}
double dir_64938 = (less(({ const Value t140143 = T5_64933; ({ const Value t140144[] = {Value(2.0)}; invoke(t140143, NM(152), SITE(95282), t140144, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_64939 = ({ Value t140148 = get(i_64932, NM(77), SITE(95283)); add(t140148, (truthy(v_64934) ? ({ const Value t140145[] = {K_64931, way3_64935, v_64934, ({ const Value t140146 = T5_64933; ({ const Value t140147[] = {Value(3.0)}; invoke(t140146, NM(152), SITE(95284), t140147, uint32_t(1)); }); }), Value(dir_64938)}; call(G.run_428, undefined, t140145, uint32_t(5)); }) : Value(0.0))); }); Value deep4_64940 = ({ const Value t140149[] = {Value(({ Value t140152 = get(R4_64937, NM(438), SITE(95285)); (num(t140152) - num(({ const Value t140150 = get(K_64931, NM(78), SITE(95286)); ({ const Value t140151[] = {x_64939, z_64936}; invoke(t140150, NM(53), SITE(95287), t140151, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_227, undefined, t140149, uint32_t(3)); }); double m3_64941 = ({ Value t140153 = get(K_64931, NM(196), SITE(95288)); (num(t140153) / num(add(z_64936, get(K_64931, NM(300), SITE(95289))))); }); Value X_64942 = ({ const Value t140154 = K_64931; ({ const Value t140155[] = {x_64939, z_64936}; invoke(t140154, NM(311), SITE(95290), t140155, uint32_t(2)); }); });
if (less(deep4_64940, Value(0.03), 0)) {
return null;
}
(void)({ const Value t140156 = get(K_64931, NM(154), SITE(95291)); const Value t140158 = get(t140156, NM(45), SITE(95292)); const double t140159 = (num(t140158) * num(deep4_64940)); set(t140156, NM(45), Value(t140159), SITE(95293)); t140159; });
return made(SHAPE(1625), {Value(dir_64938), X_64942, Value(m3_64941), ({ Obj* t140160 = object(4); copyInto(t140160, T5_64933); t140160->put(NM(108), X_64942); t140160->put(NM(8), ({ const Value t140161 = K_64931; ({ const Value t140162[] = {get(R4_64937, NM(438), SITE(95294)), z_64936}; invoke(t140161, NM(312), SITE(95295), t140162, uint32_t(2)); }); })); t140160->put(NM(250), Value(m3_64941)); Value{t140160}; })});
}
// dorfkirche 62912
Value w10436(const Call& c) { (void)c;     Value K_65701 = c[0]; Value i_65702 = c[1]; Value T5_65703 = c[2]; 
Value m3_65704 = get(T5_65703, NM(250), SITE(96576));
(void)({ double t142276 = ({ Value t142275 = get(T5_65703, NM(108), SITE(96577)); (num(t142275) - (9.0 * num(m3_65704))); }); Value t142277 = get(T5_65703, NM(8), SITE(96578)); f245(K_65701, Value(t142276), t142277, m3_65704, made(SHAPE(1315), {get(i_65702, NM(131), SITE(96579)), Value((Jmod(num(get(i_65702, NM(131), SITE(96580))), 3.0) > 0.0)), get(T5_65703, NM(255), SITE(96581)), get(T5_65703, NM(48), SITE(96582))})); });
return undefined;
}
// share 63052
Value w10465(const Call& c) { Globals& G = *now_; (void)c;   const Value K_65823 = c.fn->held_()[0]; const Value sd_65832 = c.fn->held_()[1]; const Value n3_65824 = c.fn->held_()[2];  Value X_65836 = c[0]; Value zz_65837 = c[1]; 
Value o_65838 = ({ const Value t142587 = get(K_65823, NM(144), SITE(96757)); ({ const Value t142588[] = {X_65836, Value(function(w10466, "", 1, {}, 2))}; invoke(t142587, NM(317), SITE(96758), t142588, uint32_t(2)); }); });
return Value((less(o_65838, Value(0.5), 0) ? 0.0 : ({ double t142596 = ({ Value t142591 = ({ const Value t142589[] = {sd_65832, X_65836, zz_65837}; call(G.crag_2006, undefined, t142589, uint32_t(3)); }); (num(t142591) * num(({ const Value t142590[] = {o_65838, Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t142590, uint32_t(3)); }))); }); (t142596 * num(({ const Value t142592[] = {({ const Value t142593[] = {({ const Value t142594[] = {sd_65832, add(Value(700.0), n3_65824), X_65836, zz_65837}; call(G.jags_2005, undefined, t142594, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_227, undefined, t142593, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t142595[] = {o_65838, Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t142595, uint32_t(3)); }))))}; call(G.mix3_225, undefined, t142592, uint32_t(3)); }))); })));
}
// cold 64085
Value w10576(const Call& c) { (void)c;     Value e_66311 = c[0]; 
return Value(less(get(e_66311, NM(347), SITE(97327)), Value(0.5), 1));
}
// pinnacle 65627
Value w10695(const Call& c) { Globals& G = *now_; (void)c;     Value K_66902 = c[0]; Value i_66903 = c[1]; Value T5_66904 = c[2]; 
double w_66905 = (200.0 * num(get(T5_66904, NM(250), SITE(98288)))); double h4_66906 = (105.0 * num(get(T5_66904, NM(250), SITE(98289))));
(void)({ Value t145143 = get(T5_66904, NM(108), SITE(98290)); Value t145144 = add(get(T5_66904, NM(8), SITE(98291)), Value((h4_66906 * 0.22))); f2502(K_66902, t145143, t145144, (w_66905 * 1.7), (h4_66906 * 1.25), made(SHAPE(1668), {get(i_66903, NM(131), SITE(98292)), Value((h4_66906 * 0.9)), (less(({ const Value t145139 = T5_66904; ({ const Value t145140[] = {Value(1.0)}; invoke(t145139, NM(152), SITE(98293), t145140, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1932) : TX(1837)), get(i_66903, NM(133), SITE(98294)), ({ const Value t145141[] = {K_66902}; call(G.sunSide_2105, undefined, t145141, uint32_t(1)); }), Value((num(({ const Value t145142[] = {K_66902}; call(G.dusk_2106, undefined, t145142, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// thick 65734
Value f10710(Value l_67000, Value col_67001, double t_67002, Value c2_66990, Value P15_66986, Value w_66993) { 
(void)({ const Value t145432 = ({ const Value t145431 = TX(86); set(c2_66990, NM(171), t145431, SITE(98526)); t145431; }); set(c2_66990, NM(172), t145432, SITE(98527)); t145432; });
(void)({ const Value t145433 = P15_66986; ({ const Value t145434[] = {listed({l_67000}), get(P15_66986, NM(254), SITE(98528)), Value(((t_67002 * num(w_66993)) + 1.2))}; invoke(t145433, NM(261), SITE(98529), t145434, uint32_t(3)); }); });
(void)({ const Value t145435 = P15_66986; ({ const Value t145436[] = {listed({l_67000}), col_67001, Value((t_67002 * num(w_66993)))}; invoke(t145435, NM(261), SITE(98530), t145436, uint32_t(3)); }); });
return undefined;
}
// skull 65769
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value K_67018 = c[0]; Value q2_67019 = c[1]; Value T5_67020 = c[2]; 
Value P15_67021 = ({ const Value t145479[] = {K_67018, q2_67019, T5_67020}; call(G.at5_2115, undefined, t145479, uint32_t(3)); }); Value bone2_67022 = ({ const Value t145480 = K_67018; ({ const Value t145481[] = {({ const Value t145482 = K_67018; ({ const Value t145483[] = {({ const Value t145484 = get(K_67018, NM(186), SITE(98565)); ({ const Value t145485[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t145484, NM(282), SITE(98566), t145485, uint32_t(1)); }); }), get(get(K_67018, NM(186), SITE(98567)), NM(78), SITE(98568)), Value(0.08)}; invoke(t145482, NM(249), SITE(98569), t145483, uint32_t(3)); }); })}; invoke(t145480, NM(248), SITE(98570), t145481, uint32_t(1)); }); });
(void)({ const Value t145486 = T5_67020; ({ const Value t145487[] = {get(T5_67020, NM(7), SITE(98571)), get(T5_67020, NM(8), SITE(98572)), Value(0.8)}; invoke(t145486, NM(330), SITE(98573), t145487, uint32_t(3)); }); });
(void)({ const Value t145488 = P15_67021; ({ const Value t145489[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t145490 = T5_67020; ({ const Value t145491[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t145490, NM(176), SITE(98574), t145491, uint32_t(1)); }); })}; invoke(t145488, NM(260), SITE(98575), t145489, uint32_t(2)); }); });
(void)({ const Value t145492 = P15_67021; ({ const Value t145493[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_67020, NM(254), SITE(98576)), Value(Jmax(2.6, (0.11 * num(get(T5_67020, NM(250), SITE(98577))))))}; invoke(t145492, NM(261), SITE(98578), t145493, uint32_t(3)); }); });
(void)({ const Value t145494 = P15_67021; ({ const Value t145495[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_67022, Value(Jmax(1.5, (0.075 * num(get(T5_67020, NM(250), SITE(98579))))))}; invoke(t145494, NM(261), SITE(98580), t145495, uint32_t(3)); }); });
(void)({ const Value t145496 = P15_67021; ({ const Value t145497[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_67022}; invoke(t145496, NM(260), SITE(98581), t145497, uint32_t(2)); }); });
(void)({ const Value t145498 = P15_67021; ({ const Value t145499[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t145500 = K_67018; ({ const Value t145501[] = {G.BLACK8_2074, Value(0.8)}; invoke(t145500, NM(248), SITE(98582), t145501, uint32_t(2)); }); })}; invoke(t145498, NM(246), SITE(98583), t145499, uint32_t(4)); }); });
(void)({ const Value t145502 = P15_67021; ({ const Value t145503[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t145504 = K_67018; ({ const Value t145505[] = {G.BLACK8_2074, Value(0.8)}; invoke(t145504, NM(248), SITE(98584), t145505, uint32_t(2)); }); })}; invoke(t145502, NM(246), SITE(98585), t145503, uint32_t(4)); }); });
if (less(({ const Value t145506 = T5_67020; ({ const Value t145507[] = {Value(3.0)}; invoke(t145506, NM(152), SITE(98586), t145507, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t145508(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t145508.next();) { const Value t145509 = listOf(t145508.now()); Value a2_67023 = element(t145509, 0.0); Value b_67024 = element(t145509, 1.0);
{
(void)({ const Value t145510 = P15_67021; ({ const Value t145511[] = {a2_67023, b_67024, Value(0.1), ({ const Value t145512 = T5_67020; ({ const Value t145513[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t145512, NM(176), SITE(98587), t145513, uint32_t(1)); }); }), Value(true)}; invoke(t145510, NM(246), SITE(98588), t145511, uint32_t(5)); }); });
(void)({ const Value t145514 = P15_67021; ({ const Value t145515[] = {a2_67023, add(b_67024, Value(0.1)), Value(0.05), ({ const Value t145516 = T5_67020; ({ const Value t145517[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t145516, NM(176), SITE(98589), t145517, uint32_t(1)); }); })}; invoke(t145514, NM(246), SITE(98590), t145515, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lights 66015
Value w10751(const Call& c) { Globals& G = *now_; (void)c;     Value K_67224 = c[0]; Value q2_67225 = c[1]; Value T5_67226 = c[2]; 
const Value t146062 = K_67224; needObject(t146062); Value c2_67227 = get(t146062, NM(154), SITE(98961)); const Value t146063 = T5_67226; needObject(t146063); Value x_67228 = get(t146063, NM(7), SITE(98962)); Value y_67229 = get(t146063, NM(8), SITE(98963)); Value m3_67230 = get(t146063, NM(250), SITE(98964)); double t_67231 = Jmod(num(get(K_67224, NM(148), SITE(98965))), 40.0); double n3_67232 = 3.0; Value go4_67233 = ({ const Value t146064[] = {Value(t_67231), Value(30.0), Value(31.2)}; call(G.ease_227, undefined, t146064, uint32_t(3)); }); double a2_67234 = ({ double t146067 = ({ Value t146065 = get(get(K_67224, NM(186), SITE(98966)), NM(341), SITE(98967)); (num(t146065) * (1.0 - num(go4_67233))); }); (t146067 * num(({ const Value t146066[] = {Value(t_67231), Value(0.0), Value(4.0)}; call(G.ease_227, undefined, t146066, uint32_t(3)); }))); });
if ((a2_67234 < 0.02)) {
return undefined;
}
{ double j_67235 = 0.0;
for (; (j_67235 < n3_67232); (j_67235 = (j_67235 + 1.0))) {
{
Value X_67236 = ({ Value t146071 = ({ Value t146070 = add(x_67228, Value(((j_67235 - 1.0) * 13.0))); add(t146070, Value((5.0 * std::sin(({ double t146069 = (num(get(K_67224, NM(148), SITE(98968))) * 0.4); (t146069 + j_67235); }))))); }); add(t146071, Value((num(go4_67233) * 300.0))); }); double Y_67237 = ({ double t146074 = ({ double t146073 = (num(y_67229) - 34.0); (t146073 - (8.0 * std::sin(({ double t146072 = (num(get(K_67224, NM(148), SITE(98969))) * 0.3); (t146072 + (j_67235 * 2.0)); })))); }); (t146074 - (num(go4_67233) * 60.0)); });
(void)({ const Value t146075[] = {K_67224, X_67236, Value(Y_67237), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_67234))}; call(G.glow2_2080, undefined, t146075, uint32_t(6)); });
(void)({ const Value t146078 = ({ const Value t146076 = K_67224; ({ const Value t146077[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_67234)}; invoke(t146076, NM(248), SITE(98970), t146077, uint32_t(2)); }); }); set(c2_67227, NM(25), t146078, SITE(98971)); t146078; });
(void)({ const Value t146079 = c2_67227; invoke(t146079, NM(174), SITE(98972), nullptr, uint32_t(0)); });
(void)({ const Value t146080 = c2_67227; ({ const Value t146081[] = {X_67236, Value(Y_67237), Value(1.7), Value(0.0), Value(G.TAU35_2071)}; invoke(t146080, NM(190), SITE(98973), t146081, uint32_t(5)); }); });
(void)({ const Value t146082 = c2_67227; invoke(t146082, NM(176), SITE(98974), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_67230; undefined; });
return undefined;
}
// function 66091
Value w10756(const Call& c) { (void)c;   const Value k_67264 = c.fn->held_()[0];  Value q2_67269 = c[0]; 
return Value(equal(q2_67269, k_67264));
}
// function 67569
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value e_67657 = c[0]; 
return ({ const Value t146807 = ({ const Value t146806[] = {e_67657}; call(G.dry_2192, undefined, t146806, uint32_t(1)); }); !truthy(t146807) ? t146807 : Value(less(get(get(e_67657, NM(145), SITE(99403)), NM(129), SITE(99404)), Value(17.0), 1)); });
}
// strat 67728
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value u_67661 = c[0]; 
if (less(u_67661, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_67662 = 1.0;
for (; ({ double t146809 = i_67662; less(Value(t146809), lengthOf(G.WAY2_2205, SITE(99405)), 0); }); (i_67662 = (i_67662 + 1.0))) {
if (less(u_67661, element(({ Value t146810 = G.WAY2_2205; element(t146810, i_67662); }), 0.0), 3)) {
{
const Value t146812 = listOf(({ Value t146811 = G.WAY2_2205; element(t146811, (i_67662 - 1.0)); })); Value a2_67663 = element(t146812, 0.0); Value h4_67664 = element(t146812, 1.0); const Value t146814 = listOf(({ Value t146813 = G.WAY2_2205; element(t146813, i_67662); })); Value b_67665 = element(t146814, 0.0); Value g_67666 = element(t146814, 1.0);
return ({ const Value t146815[] = {g_67666, h4_67664, Value(({ double t146816 = (num(u_67661) - num(b_67665)); (t146816 / (num(a2_67663) - num(b_67665))); }))}; call(G.mix3_225, undefined, t146815, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// school 68754
Value w10958(const Call& c) { Globals& G = *now_; (void)c;     Value K_68172 = c[0]; Value i_68173 = c[1]; Value T5_68174 = c[2]; 
Value P15_68175 = ({ const Value t147971[] = {K_68172, T5_68174}; call(G.kit3_2231, undefined, t147971, uint32_t(2)); }); Value W9_68176 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t147972 = P15_68175; ({ const Value t147973[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_68176}; invoke(t147972, NM(107), SITE(100048), t147973, uint32_t(5)); }); });
(void)({ const Value t147974 = P15_68175; ({ const Value t147975[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_68173, NM(131), SITE(100049))}; invoke(t147974, NM(269), SITE(100050), t147975, uint32_t(9)); }); });
(void)({ const Value t147976 = P15_68175; ({ const Value t147977[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t147976, NM(107), SITE(100051), t147977, uint32_t(5)); }); });
(void)({ const Value t147978 = P15_68175; ({ const Value t147979[] = {TX(7844), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t147978, NM(37), SITE(100052), t147979, uint32_t(5)); }); });
(void)({ const Value t147980 = P15_68175; ({ const Value t147981[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t147980, NM(261), SITE(100053), t147981, uint32_t(3)); }); });
(void)({ const Value t147982 = P15_68175; ({ const Value t147983[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_68172, NM(148), SITE(100054))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t147982, NM(260), SITE(100055), t147983, uint32_t(2)); }); });
(void)({ const Value t147984 = P15_68175; ({ const Value t147985[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t147986 = K_68172; ({ const Value t147987[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t147986, NM(296), SITE(100056), t147987, uint32_t(2)); }); })}; invoke(t147984, NM(260), SITE(100057), t147985, uint32_t(2)); }); });
(void)({ const Value t147988 = P15_68175; ({ const Value t147989[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t147988, NM(261), SITE(100058), t147989, uint32_t(3)); }); });
for (Walk t147990(listed({Value(9.0), Value(53.0)})); t147990.next();) { Value a2_68177 = t147990.now();
{
(void)({ const Value t147991 = P15_68175; ({ const Value t147992[] = {listed({listed({listed({a2_68177, Value(0.0)}), listed({a2_68177, Value(21.0)})})}), get(P15_68175, NM(254), SITE(100059)), Value(1.3)}; invoke(t147991, NM(261), SITE(100060), t147992, uint32_t(3)); }); });
(void)({ const Value t147993 = P15_68175; ({ const Value t147994[] = {Value((num(a2_68177) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t147993, NM(107), SITE(100061), t147994, uint32_t(5)); }); });
{ double e_68178 = 0.0;
for (; (e_68178 < 4.0); (e_68178 = (e_68178 + 1.0))) {
(void)({ const Value t147996 = P15_68175; ({ const Value t147997[] = {Value(({ double t147998 = (num(a2_68177) - 1.5); (t147998 + e_68178); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t147996, NM(272), SITE(100062), t147997, uint32_t(6)); }); });
} }
(void)({ const Value t147999 = P15_68175; ({ const Value t148000[] = {a2_68177, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t147999, NM(274), SITE(100063), t148000, uint32_t(6)); }); });
}
}
(void)({ const Value t148001 = P15_68175; ({ const Value t148002[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t148001, NM(107), SITE(100064), t148002, uint32_t(5)); }); });
(void)({ const Value t148003 = P15_68175; ({ const Value t148004[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t148003, NM(107), SITE(100065), t148004, uint32_t(5)); }); });
(void)({ const Value t148005 = P15_68175; ({ const Value t148006[] = {TX(7845), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t148005, NM(37), SITE(100066), t148006, uint32_t(5)); }); });
(void)({ const Value t148007 = K_68172; ({ const Value t148008[] = {made(SHAPE(460), {TX(7846), Value((num(get(i_68173, NM(77), SITE(100067))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7847), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_68173, NM(133), SITE(100068))) - 1.0)), Value(function(w10959, "", 1, {K_68172, i_68173}, 2))}; invoke(t148007, NM(1501), SITE(100069), t148008, uint32_t(3)); }); });
(void)({ const Value t148009[] = {K_68172, i_68173, Value((num(get(i_68173, NM(133), SITE(100070))) - 1.0)), listed({listed({Value((num(get(P15_68175, NM(139), SITE(100071))) * 24.0)), made(SHAPE(1690), {Value(1.0), Value(1.0), Value((num(get(K_68172, NM(148), SITE(100072))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_68175, NM(139), SITE(100073))) * 31.0)), made(SHAPE(1690), {Value(1.0), Value((-1.0)), Value(((num(get(K_68172, NM(148), SITE(100074))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1691), {Value(1.0), TX(76), Value(0.84)})})})}; call(G.people3_2237, undefined, t148009, uint32_t(4)); });
return undefined;
}
// beaverpond 69002
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_68297 = c[0]; Value i_68298 = c[1]; Value T5_68299 = c[2]; 
Value P15_68300 = ({ const Value t148390[] = {K_68297, T5_68299}; call(G.kit3_2231, undefined, t148390, uint32_t(2)); }); Value sky2_68301 = ({ const Value t148391 = K_68297; ({ const Value t148392[] = {({ const Value t148393 = K_68297; ({ const Value t148394[] = {get(get(K_68297, NM(186), SITE(100319)), NM(289), SITE(100320)), get(get(K_68297, NM(186), SITE(100321)), NM(78), SITE(100322)), Value(0.4)}; invoke(t148393, NM(249), SITE(100323), t148394, uint32_t(3)); }); })}; invoke(t148391, NM(248), SITE(100324), t148392, uint32_t(1)); }); });
(void)({ const Value t148395 = P15_68300; ({ const Value t148396[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_68301}; invoke(t148395, NM(260), SITE(100325), t148396, uint32_t(2)); }); });
(void)({ const Value t148397 = P15_68300; ({ const Value t148398[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t148399 = K_68297; ({ const Value t148400[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t148399, NM(296), SITE(100326), t148400, uint32_t(1)); }); }), Value(1.6)}; invoke(t148397, NM(261), SITE(100327), t148398, uint32_t(3)); }); });
{ double e_68302 = 0.0;
for (; (e_68302 < 26.0); (e_68302 = (e_68302 + 1.0))) {
{
double a2_68303 = ((-33.0) + (e_68302 * 2.5));
(void)({ const Value t148402 = P15_68300; ({ const Value t148403[] = {listed({listed({listed({Value((a2_68303 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t148404[] = {Value(e_68302), Value(3.0)}; call(G.hash_228, undefined, t148404, uint32_t(2)); })))))}), listed({Value((a2_68303 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t148405[] = {Value(e_68302), Value(4.0)}; call(G.hash_228, undefined, t148405, uint32_t(2)); })))))})})}), (truthy(double(i32(e_68302) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_68300, NM(250), SITE(100328))))))}; invoke(t148402, NM(261), SITE(100329), t148403, uint32_t(3)); }); });
}
} }
(void)({ const Value t148406 = P15_68300; ({ const Value t148407[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t148406, NM(260), SITE(100330), t148407, uint32_t(2)); }); });
(void)({ const Value t148408 = P15_68300; ({ const Value t148409[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t148408, NM(261), SITE(100331), t148409, uint32_t(3)); }); });
for (Walk t148410(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t148410.next();) { const Value t148411 = listOf(t148410.now()); Value a2_68304 = element(t148411, 0.0); Value h4_68305 = element(t148411, 1.0);
(void)({ const Value t148412 = P15_68300; ({ const Value t148413[] = {listed({listed({listed({a2_68304, Value(0.3)}), listed({add(a2_68304, Value(0.2)), h4_68305})}), listed({listed({add(a2_68304, Value(0.1)), Value((num(h4_68305) * 0.6))}), listed({add(a2_68304, Value(1.0)), Value((num(h4_68305) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t148412, NM(261), SITE(100332), t148413, uint32_t(3)); }); });
}
if ((less(get(get(K_68297, NM(186), SITE(100333)), NM(367), SITE(100334)), Value((-8.0)), 1) && less(get(K_68297, NM(347), SITE(100335)), Value(0.4), 0))) {
{
Value q2_68306 = ({ const Value t148414[] = {K_68297, Value(7.0), Value(0.5), ({ const Value t148415 = T5_68299; ({ const Value t148416[] = {Value(3.0)}; invoke(t148415, NM(152), SITE(100336), t148416, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t148414, uint32_t(4)); }); Value a2_68307 = add(get(q2_68306, NM(7), SITE(100337)), Value(3.0));
(void)({ const Value t148417 = P15_68300; ({ const Value t148418[] = {listed({listed({Value((num(a2_68307) - 0.5)), Value(0.9)}), listed({Value((num(a2_68307) - 0.2)), Value(1.15)}), listed({add(a2_68307, Value(0.4)), Value(1.12)}), listed({add(a2_68307, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t148417, NM(260), SITE(100338), t148418, uint32_t(3)); }); });
(void)({ const Value t148419 = P15_68300; ({ const Value t148420[] = {listed({listed({listed({Value((num(a2_68307) - (0.5 * num(get(q2_68306, NM(139), SITE(100339)))))), Value(0.9)}), listed({Value((num(a2_68307) - (4.0 * num(get(q2_68306, NM(139), SITE(100340)))))), Value(0.8)})})}), ({ const Value t148421 = K_68297; ({ const Value t148422[] = {({ const Value t148423 = K_68297; ({ const Value t148424[] = {get(get(K_68297, NM(186), SITE(100341)), NM(78), SITE(100342)), G.WHITE2_421, Value((0.5 * num(get(get(K_68297, NM(186), SITE(100343)), NM(278), SITE(100344)))))}; invoke(t148423, NM(249), SITE(100345), t148424, uint32_t(3)); }); }), Value(0.4)}; invoke(t148421, NM(248), SITE(100346), t148422, uint32_t(2)); }); }), Value(1.0)}; invoke(t148419, NM(261), SITE(100347), t148420, uint32_t(3)); }); });
}
}
return undefined;
}
// redjeeps 69972
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value K_68933 = c[0]; Value q2_68934 = c[1]; Value T5_68935 = c[2]; 
Value g_68936 = ({ const Value t150064[] = {K_68933, Value(150.0), Value(2.6), Value((num(({ const Value t150065 = T5_68935; ({ const Value t150066[] = {Value(1.0)}; invoke(t150065, NM(152), SITE(101364), t150066, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150064, uint32_t(4)); });
{ double e_68937 = 0.0;
for (; (e_68937 < 3.0); (e_68937 = (e_68937 + 1.0))) {
{
double X_68938 = ({ Value t150070 = ({ Value t150068 = get(q2_68934, NM(77), SITE(101365)); add(t150068, get(g_68936, NM(7), SITE(101366))); }); (num(t150070) - ({ double t150069 = (e_68937 * 9.0); (t150069 * num(get(g_68936, NM(139), SITE(101367)))); })); });
(void)({ const Value t150071 = K_68933; ({ const Value t150072[] = {made(SHAPE(420), {TX(2098), Value(X_68938), get(g_68936, NM(139), SITE(101368)), Value(2.6), Value(4.4), ({ Value t150073 = listed({TX(7880), TX(7880), TX(7881)}); element(t150073, e_68937); }), get(g_68936, NM(7), SITE(101369))}), get(q2_68934, NM(133), SITE(101370)), Value(function(w11089, "", 1, {K_68933, q2_68934}, 2))}; invoke(t150071, NM(1501), SITE(101371), t150072, uint32_t(3)); }); });
}
} }
if (less(get(get(K_68933, NM(145), SITE(101372)), NM(508), SITE(101373)), Value(0.3), 0)) {
(void)({ const Value t150074 = K_68933; ({ const Value t150075[] = {Value(({ Value t150077 = ({ Value t150076 = get(q2_68934, NM(77), SITE(101374)); add(t150076, get(g_68936, NM(7), SITE(101375))); }); (num(t150077) - (22.0 * num(get(g_68936, NM(139), SITE(101376))))); })), Value(function(w11090, "", 1, {K_68933, q2_68934}, 2)), get(q2_68934, NM(133), SITE(101377)), get(g_68936, NM(139), SITE(101378)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t150074, NM(695), SITE(101379), t150075, uint32_t(9)); }); });
}
return undefined;
}
// function 70254
Value w11118(const Call& c) { (void)c;     const Value t150498 = listOf(c[0]); Value a2_69106 = element(t150498, 0.0); Value b_69107 = element(t150498, 1.0); 
return listed({a2_69106, Value((5.6 - num(b_69107)))});
}
// beehives 70807
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_69457 = c[0]; Value q2_69458 = c[1]; Value T5_69459 = c[2]; 
Value P15_69460 = f128(K_69457, T5_69459, undefined);
{ double e_69461 = 0.0;
for (; (e_69461 < 6.0); (e_69461 = (e_69461 + 1.0))) {
{
double a2_69462 = ((-3.4) + (e_69461 * 1.15)); double h4_69463 = (2.0 + double(i32(num(({ double t151344 = (e_69461 * 7.0); add(Value(t151344), get(q2_69458, NM(135), SITE(102145))); }))) & i32(1.0)));
{ double r_69464 = 0.0;
for (; (r_69464 < h4_69463); (r_69464 = (r_69464 + 1.0))) {
(void)({ const Value t151346 = P15_69460; ({ const Value t151347[] = {Value(a2_69462), Value((0.15 + (r_69464 * 0.42))), Value(0.8), Value(0.42), ({ Value t151349 = listed({listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(170.0), Value(190.0), Value(196.0)}), listed({Value(232.0), Value(214.0), Value(160.0)})}); element(t151349, Jmod(({ double t151348 = e_69461; (t151348 + r_69464); }), 3.0)); })}; invoke(t151346, NM(107), SITE(102146), t151347, uint32_t(5)); }); });
} }
(void)({ const Value t151350 = P15_69460; ({ const Value t151351[] = {Value((a2_69462 - 0.05)), Value((0.15 + (h4_69463 * 0.42))), Value(0.9), Value(0.08), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t151350, NM(107), SITE(102147), t151351, uint32_t(5)); }); });
}
} }
if (truthy(({ const Value t151352[] = {K_69457}; call(G.out5_2254, undefined, t151352, uint32_t(1)); }))) {
{
(void)({ const Value t151353[] = {K_69457, q2_69458, Value(4.6), made(SHAPE(1716), {Value((-1.0)), TX(7957), TX(7957), Value(2.0), TX(7957), TX(666)})}; call(G.one4_2257, undefined, t151353, uint32_t(4)); });
{ double e_69465 = 0.0;
for (; (e_69465 < 8.0); (e_69465 = (e_69465 + 1.0))) {
(void)({ const Value t151355 = P15_69460; ({ const Value t151356[] = {Value(({ double t151359 = ((-2.6) + (5.0 * num(({ const Value t151357[] = {Value(e_69465), Value(2.0)}; call(G.hash_228, undefined, t151357, uint32_t(2)); })))); (t151359 + (0.4 * std::sin(({ double t151358 = (num(get(K_69457, NM(148), SITE(102148))) * 3.0); (t151358 + (e_69465 * 2.0)); })))); })), Value(({ double t151362 = (1.5 + (0.7 * num(({ const Value t151360[] = {Value(e_69465), Value(3.0)}; call(G.hash_228, undefined, t151360, uint32_t(2)); })))); (t151362 + (0.3 * std::sin(({ double t151361 = (num(get(K_69457, NM(148), SITE(102149))) * 4.0); (t151361 + e_69465); })))); })), Value(0.035), listed({Value(110.0), Value(84.0), Value(40.0)}), Value(false)}; invoke(t151355, NM(246), SITE(102150), t151356, uint32_t(5)); }); });
} }
}
}
return undefined;
}
// outlets 71380
Value w11236(const Call& c) { Globals& G = *now_; (void)c;     Value K_69819 = c[0]; Value i_69820 = c[1]; Value T5_69821 = c[2]; 
Value P15_69822 = ({ const Value t152383[] = {K_69819, T5_69821}; call(G.kit4_2273, undefined, t152383, uint32_t(2)); }); Value q2_69823 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_69824 = 0.0;
for (; (e_69824 < 6.0); (e_69824 = (e_69824 + 1.0))) {
{
double a2_69825 = ((-48.0) + (e_69824 * 16.0)); double h4_69826 = (6.0 + (2.0 * num(({ const Value t152385[] = {get(i_69820, NM(131), SITE(102781)), Value(e_69824)}; call(G.hash_228, undefined, t152385, uint32_t(2)); }))));
(void)({ const Value t152386 = P15_69822; ({ const Value t152387[] = {Value(a2_69825), Value((-3.0)), Value(16.0), Value((h4_69826 + 3.0)), element(q2_69823, Jmod(e_69824, 3.0))}; invoke(t152386, NM(107), SITE(102782), t152387, uint32_t(5)); }); });
(void)({ const Value t152388 = P15_69822; ({ const Value t152389[] = {Value((a2_69825 - 0.3)), Value(h4_69826), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t152388, NM(107), SITE(102783), t152389, uint32_t(5)); }); });
(void)({ const Value t152390 = P15_69822; ({ const Value t152391[] = {Value((a2_69825 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t152392 = get(i_69820, NM(131), SITE(102784)); add(t152392, Value(e_69824)); }), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t152390, NM(269), SITE(102785), t152391, uint32_t(10)); }); });
(void)({ const Value t152393 = P15_69822; ({ const Value t152394[] = {({ Value t152396 = listed({TX(7976), TX(7977), TX(7978), TX(2122), TX(7979), TX(7980)}); element(t152396, Jmod(num(({ double t152395 = e_69824; add(Value(t152395), get(i_69820, NM(131), SITE(102786))); })), 6.0)); }), Value((a2_69825 + 8.0)), Value((h4_69826 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t152393, NM(37), SITE(102787), t152394, uint32_t(5)); }); });
}
} }
(void)({ const Value t152397 = P15_69822; ({ const Value t152398[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t152397, NM(107), SITE(102788), t152398, uint32_t(5)); }); });
(void)({ const Value t152399 = P15_69822; ({ const Value t152400[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t152401 = P15_69822; ({ const Value t152402[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t152401, NM(264), SITE(102789), t152402, uint32_t(1)); }); })}; invoke(t152399, NM(260), SITE(102790), t152400, uint32_t(2)); }); });
for (Walk t152403(listed({listed({Value((-34.0)), TX(2098), TX(2010)}), listed({Value((-27.0)), TX(2006), TX(402), Value((-1.0))}), listed({Value((-14.0)), TX(1338), TX(7493)}), listed({Value(8.0), TX(1002), TX(405)}), listed({Value(16.0), TX(2098), TX(2007), Value((-1.0))}), listed({Value(30.0), TX(2006), TX(6632)})})); t152403.next();) { const Value t152404 = listOf(t152403.now()); Value d_69827 = element(t152404, 0.0); Value k_69828 = element(t152404, 1.0); Value paint4_69829 = element(t152404, 2.0); Value dir_69830 = element(t152404, 3.0);
(void)({ const Value t152405 = K_69819; ({ const Value t152406[] = {made(SHAPE(460), {k_69828, add(get(i_69820, NM(77), SITE(102791)), d_69827), ({ const Value t152407 = dir_69830; truthy(t152407) ? t152407 : Value(1.0); }), Value(0.0), Value(4.7), paint4_69829, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69820, NM(133), SITE(102792))) - 1.0)), Value(function(w11237, "", 1, {K_69819, i_69820}, 2))}; invoke(t152405, NM(1501), SITE(102793), t152406, uint32_t(3)); }); });
}
for (Walk t152408(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t152408.next();) { Value a2_69832 = t152408.now();
(void)({ const Value t152409[] = {P15_69822, a2_69832, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_69832)) & i32(15.0)))}; call(G.palm2_1960, undefined, t152409, uint32_t(5)); });
}
return undefined;
}
// far3 72254
Value w11284(const Call& c) { (void)c;     Value g_70042 = c[0]; Value l_70043 = c[1]; 
(void)({ const Value t152825 = l_70043; set(g_70042, NM(352), t152825, SITE(103056)); t152825; });
return g_70042;
}
// window2 72472
Value w11342(const Call& c) { Globals& G = *now_; (void)c;     Value K_70258 = c[0]; Value P15_70259 = c[1]; Value x_70260 = c[2]; Value y_70261 = c[3]; Value w_70262 = c[4]; Value h4_70263 = c[5]; Value col_70264 = c[6]; Value s2_70265 = c[7]; Value lit7_70266 = c[8]; Value line8_70267 = c[9]; 
(void)({ const Value t153106 = P15_70259; ({ const Value t153107[] = {x_70260, y_70261, w_70262, h4_70263, col_70264, line8_70267}; invoke(t153106, NM(107), SITE(103115), t153107, uint32_t(6)); }); });
double a2_70268 = (less(lit7_70266, Value(0.0), 1) ? (num(lit7_70266) * num(({ const Value t153108 = get(K_70258, NM(186), SITE(103116)); ({ const Value t153109[] = {({ const Value t153110[] = {s2_70265, Value(773.0)}; call(G.hash_228, undefined, t153110, uint32_t(2)); }), ({ const Value t153111[] = {s2_70265, Value(774.0)}; call(G.hash_228, undefined, t153111, uint32_t(2)); })}; invoke(t153108, NM(284), SITE(103117), t153109, uint32_t(2)); }); }))) : 0.0);
if ((a2_70268 > 0.01)) {
(void)({ const Value t153112 = P15_70259; ({ const Value t153113[] = {x_70260, y_70261, w_70262, h4_70263, ({ const Value t153114 = K_70258; ({ const Value t153115[] = {G.WARM12_2339, Value((0.92 * a2_70268))}; invoke(t153114, NM(248), SITE(103118), t153115, uint32_t(2)); }); }), Value(false)}; invoke(t153112, NM(107), SITE(103119), t153113, uint32_t(6)); }); });
}
return undefined;
}
// smoke2 72568
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_70279 = c[0]; Value P15_70280 = c[1]; Value x_70281 = c[2]; Value y_70282 = c[3]; Value t153131 = c[4]; if (t153131.undef()) t153131 = Value(9.0); Value tall2_70283 = t153131; Value t153132 = c[5]; if (t153132.undef()) t153132 = Value(0.22); Value a0_70284 = t153132; 
const Value t153133 = K_70279; needObject(t153133); Value c2_70285 = get(t153133, NM(154), SITE(103130)); double w_70286 = ((-num(get(get(K_70279, NM(145), SITE(103131)), NM(288), SITE(103132)))) * 0.25);
{ double j_70287 = 0.0;
for (; (j_70287 < 9.0); (j_70287 = (j_70287 + 1.0))) {
{
Value u_70288 = ({ Value t153135 = get(K_70279, NM(148), SITE(103133)); f60(t153135, 0.09, j_70287, Value(9.0), undefined); });
(void)({ Value t153146 = ({ const Value t153136 = P15_70280; ({ const Value t153137[] = {({ Value t153139 = add(x_70281, Value((((w_70286 * num(u_70288)) * num(u_70288)) * 2.0))); add(t153139, Value((0.3 * num(({ const Value t153138[] = {Value(j_70287), Value(3.0), Value((num(get(K_70279, NM(148), SITE(103134))) * 0.4))}; call(G.noise_229, undefined, t153138, uint32_t(3)); }))))); })}; invoke(t153136, NM(108), SITE(103135), t153137, uint32_t(1)); }); }); Value t153147 = ({ const Value t153140 = P15_70280; ({ const Value t153141[] = {add(y_70282, Value((num(u_70288) * num(tall2_70283))))}; invoke(t153140, NM(256), SITE(103136), t153141, uint32_t(1)); }); }); double t153148 = ({ double t153142 = (0.2 + (num(u_70288) * 1.1)); (t153142 * num(get(P15_70280, NM(250), SITE(103137)))); }); Value t153149 = ({ const Value t153143 = K_70279; ({ const Value t153144[] = {get(get(K_70279, NM(186), SITE(103138)), NM(289), SITE(103139)), G.WHITE11_2338, Value(0.3)}; invoke(t153143, NM(249), SITE(103140), t153144, uint32_t(3)); }); }); double t153150 = ({ double t153145 = (num(a0_70284) * 1.5); (t153145 * (1.0 - num(u_70288))); }); f68(c2_70285, t153146, t153147, t153148, t153149, Value(t153150), Value(j_70287)); });
}
} }
return undefined;
}
// each 72886
Value w11397(const Call& c) { (void)c;     Value j_70500 = c[0]; 
return made(SHAPE(1776), {Value(equal(j_70500, Value(0.0)))});
}
// leopard 72896
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70508 = c[0]; Value q2_70509 = c[1]; Value T5_70510 = c[2]; 
Value P15_70511 = ({ const Value t153476[] = {K_70508, q2_70509, T5_70510}; call(G.straight2_2350, undefined, t153476, uint32_t(3)); }); Value wood4_70512 = ({ const Value t153477 = T5_70510; ({ const Value t153478[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t153477, NM(176), SITE(103321), t153478, uint32_t(1)); }); });
(void)({ const Value t153479 = P15_70511; ({ const Value t153480[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_70512, Value(Jmax(2.4, (0.3 * num(get(P15_70511, NM(250), SITE(103322))))))}; invoke(t153479, NM(261), SITE(103323), t153480, uint32_t(3)); }); });
(void)({ Value t153481 = get(q2_70509, NM(77), SITE(103324)); Value t153482 = add(get(q2_70509, NM(133), SITE(103325)), Value(0.5)); Value t153483 = get(q2_70509, NM(135), SITE(103326)); f2711(K_70508, TX(77), t153481, t153482, Value(6.6), t153483, Value(function(w11401, "", 1, {T5_70510}, 2)), undefined, undefined); });
(void)({ const Value t153484 = K_70508; ({ const Value t153485[] = {TX(8031), Value((num(get(q2_70509, NM(77), SITE(103327))) - 1.2)), get(q2_70509, NM(133), SITE(103328)), made(SHAPE(1777), {Value((-1.0)), ({ const Value t153486 = P15_70511; ({ const Value t153487[] = {Value(2.45)}; invoke(t153486, NM(256), SITE(103329), t153487, uint32_t(1)); }); }), Value((num(get(K_70508, NM(148), SITE(103330))) * 0.7))})}; invoke(t153484, NM(973), SITE(103331), t153485, uint32_t(4)); }); });
return undefined;
}
// function 73558
Value w11490(const Call& c) { (void)c;     Value a2_70988 = c[0]; 
return listed({listed({Value((num(a2_70988) * 0.6)), Value(8.0)}), listed({Value((num(a2_70988) * 1.15)), Value(3.2)})});
}
// under14 74563
Value f11557(double a2_71402, Value col_71403, Value c2_71396, Value B13_71388, double y_71394, Value F6_71393, Value K_71386, Value T5_71389, Value L3_71397) { 
(void)({ const Value t156366 = c2_71396; invoke(t156366, NM(174), SITE(105235), nullptr, uint32_t(0)); });
(void)({ const Value t156367 = c2_71396; ({ const Value t156368[] = {({ const Value t156369 = B13_71388; ({ const Value t156370[] = {Value((-a2_71402))}; invoke(t156369, NM(108), SITE(105236), t156370, uint32_t(1)); }); }), ({ const Value t156371 = B13_71388; ({ const Value t156372[] = {Value(y_71394)}; invoke(t156371, NM(256), SITE(105237), t156372, uint32_t(1)); }); })}; invoke(t156367, NM(181), SITE(105238), t156368, uint32_t(2)); }); });
(void)({ const Value t156373 = c2_71396; ({ const Value t156374[] = {({ const Value t156375 = B13_71388; ({ const Value t156376[] = {Value(a2_71402)}; invoke(t156375, NM(108), SITE(105239), t156376, uint32_t(1)); }); }), ({ const Value t156377 = B13_71388; ({ const Value t156378[] = {Value(y_71394)}; invoke(t156377, NM(256), SITE(105240), t156378, uint32_t(1)); }); })}; invoke(t156373, NM(180), SITE(105241), t156374, uint32_t(2)); }); });
(void)({ const Value t156379 = c2_71396; ({ const Value t156380[] = {({ const Value t156381 = F6_71393; ({ const Value t156382[] = {Value(a2_71402)}; invoke(t156381, NM(108), SITE(105242), t156382, uint32_t(1)); }); }), ({ const Value t156383 = F6_71393; ({ const Value t156384[] = {Value(y_71394)}; invoke(t156383, NM(256), SITE(105243), t156384, uint32_t(1)); }); })}; invoke(t156379, NM(180), SITE(105244), t156380, uint32_t(2)); }); });
(void)({ const Value t156385 = c2_71396; ({ const Value t156386[] = {({ const Value t156387 = F6_71393; ({ const Value t156388[] = {Value((-a2_71402))}; invoke(t156387, NM(108), SITE(105245), t156388, uint32_t(1)); }); }), ({ const Value t156389 = F6_71393; ({ const Value t156390[] = {Value(y_71394)}; invoke(t156389, NM(256), SITE(105246), t156390, uint32_t(1)); }); })}; invoke(t156385, NM(180), SITE(105247), t156386, uint32_t(2)); }); });
(void)({ const Value t156391 = c2_71396; invoke(t156391, NM(179), SITE(105248), nullptr, uint32_t(0)); });
(void)({ const Value t156392 = f11556(col_71403, K_71386, T5_71389, L3_71397); set(c2_71396, NM(25), t156392, SITE(105249)); t156392; });
(void)({ const Value t156393 = c2_71396; invoke(t156393, NM(176), SITE(105250), nullptr, uint32_t(0)); });
return undefined;
}
// disc 75374
Value w11670(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_71744 = c.fn->held_()[0]; const Value X_71745 = c.fn->held_()[1]; const Value Y_71746 = c.fn->held_()[2]; const Value m3_71741 = c.fn->held_()[3]; const Value ink_71742 = c.fn->held_()[4]; const Value x_71739 = c.fn->held_()[5]; const Value dir_71743 = c.fn->held_()[6]; const Value y_71740 = c.fn->held_()[7];  Value a2_71770 = c[0]; Value b_71771 = c[1]; Value r_71772 = c[2]; Value f3_71773 = c[3]; Value s2_71774 = c[4]; 
(void)({ const Value t157376 = c2_71744; invoke(t157376, NM(174), SITE(105856), nullptr, uint32_t(0)); });
(void)({ const Value t157377 = c2_71744; ({ const Value t157378[] = {f11664(a2_71770, x_71739, m3_71741, dir_71743), Value(f11665(b_71771, y_71740, m3_71741)), Value(std::fabs((num(r_71772) * num(m3_71741)))), Value(0.0), Value(G.TAU40_2416)}; invoke(t157377, NM(190), SITE(105857), t157378, uint32_t(5)); }); });
if (truthy(f3_71773)) {
{
(void)({ const Value t157379 = f3_71773; set(c2_71744, NM(25), t157379, SITE(105858)); t157379; });
(void)({ const Value t157380 = c2_71744; invoke(t157380, NM(176), SITE(105859), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_71774)) {
{
(void)({ const Value t157381 = ink_71742; set(c2_71744, NM(173), t157381, SITE(105860)); t157381; });
(void)({ const Value t157382 = c2_71744; invoke(t157382, NM(178), SITE(105861), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// X 75483
double f11688(double u_71885, double bend3_71878) { 
return ((bend3_71878 * u_71885) * u_71885);
}
// ducks 77323
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_72806 = c[0]; Value q2_72807 = c[1]; Value T5_72808 = c[2]; 
double n3_72809 = 22.0; double u_72810 = (Jmod(({ double t160154 = (num(get(K_72806, NM(148), SITE(107566))) * 0.35); (t160154 + (30.0 * num(({ const Value t160152 = T5_72808; ({ const Value t160153[] = {Value(2.0)}; invoke(t160152, NM(152), SITE(107567), t160153, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_72811 = (less(({ const Value t160155 = T5_72808; ({ const Value t160156[] = {Value(1.0)}; invoke(t160155, NM(152), SITE(107568), t160156, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_72812 = add(get(q2_72807, NM(77), SITE(107569)), Value((dir_72811 * (u_72810 - 7.0)))); const Value t160158 = listOf(({ const Value t160157[] = {K_72806, X_72812, get(q2_72807, NM(133), SITE(107570))}; call(G.foot4_2473, undefined, t160157, uint32_t(3)); })); Value x_72813 = element(t160158, 0.0); Value y_72814 = element(t160158, 1.0); Value m3_72815 = element(t160158, 2.0);
{ double j_72816 = 0.0;
for (; (j_72816 < n3_72809); (j_72816 = (j_72816 + 1.0))) {
(void)({ const Value t160160 = K_72806; ({ const Value t160161[] = {TX(1086), ({ Value t160164 = get(q2_72807, NM(77), SITE(107571)); add(t160164, Value((dir_72811 * (u_72810 + ((num(({ const Value t160162 = T5_72808; ({ const Value t160163[] = {Value((3.0 + j_72816))}; invoke(t160162, NM(152), SITE(107572), t160163, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t160166 = get(q2_72807, NM(133), SITE(107573)); (num(t160166) - (1.6 * num(({ const Value t160165[] = {get(q2_72807, NM(135), SITE(107574)), Value(j_72816), Value(7.0)}; call(G.hash_228, undefined, t160165, uint32_t(3)); })))); })), made(SHAPE(1653), {Value(dir_72811), Value(({ double t160167 = (num(get(K_72806, NM(148), SITE(107575))) * 7.0); (t160167 + (j_72816 * 1.7)); })), (truthy(Jmod(j_72816, 4.0)) ? TX(8141) : TX(8142))})}; invoke(t160160, NM(973), SITE(107576), t160161, uint32_t(4)); }); });
} }
(void)({ const Value t160168[] = {K_72806, X_72812, get(q2_72807, NM(133), SITE(107577)), get(q2_72807, NM(135), SITE(107578)), made(SHAPE(1822), {Value((num(get(K_72806, NM(148), SITE(107579))) * 2.6)), Value(dir_72811), Value(0.85)})}; call(G.farmer_2475, undefined, t160168, uint32_t(5)); });
(void)({ const Value t160170 = ({ const Value t160169[] = {K_72806, x_72813, y_72814, m3_72815, get(T5_72808, NM(254), SITE(107580)), Value(dir_72811)}; call(G.pen5_2427, undefined, t160169, uint32_t(6)); }); ({ const Value t160171[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_72806, NM(148), SITE(107581))) * 2.0)))))})})}), get(T5_72808, NM(254), SITE(107582)), Value(1.0)}; invoke(t160170, NM(261), SITE(107583), t160171, uint32_t(3)); }); });
return undefined;
}
// shop 77882
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_73053 = c[0]; Value i_73054 = c[1]; Value B13_73055 = c[2]; Value T5_73056 = c[3]; 
Value P15_73057 = ({ const Value t160854[] = {K_73053, ({ const Value t160855 = B13_73055; ({ const Value t160856[] = {Value(0.0)}; invoke(t160855, NM(108), SITE(108109), t160856, uint32_t(1)); }); }), ({ const Value t160857 = B13_73055; ({ const Value t160858[] = {Value(0.0)}; invoke(t160857, NM(256), SITE(108110), t160858, uint32_t(1)); }); }), get(B13_73055, NM(250), SITE(108111)), get(T5_73056, NM(254), SITE(108112))}; call(G.pen5_2427, undefined, t160854, uint32_t(5)); }); Value r_73058 = Value(function(w11838, "r", 1, {i_73054}, 2)); Value mat5_73059 = Value(function(w11839, "mat5", 1, {K_73053, T5_73056}, 2)); Value acc_73060 = ({ const Value t160859 = K_73053; ({ const Value t160860[] = {({ const Value t160861 = T5_73056; ({ const Value t160862[] = {get(T5_73056, NM(892), SITE(108113))}; invoke(t160861, NM(663), SITE(108114), t160862, uint32_t(1)); }); })}; invoke(t160859, NM(248), SITE(108115), t160860, uint32_t(1)); }); }); const Value t160863 = K_73053; needObject(t160863); Value c2_73061 = get(t160863, NM(154), SITE(108116)); Value L3_73062 = get(t160863, NM(186), SITE(108117));
(void)({ const double t160864 = 1.0; set(c2_73061, NM(177), Value(t160864), SITE(108118)); t160864; });
(void)({ const Value t160865 = P15_73057; ({ const Value t160866[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f11839(listed({Value(222.0), Value(214.0), Value(190.0)}), K_73053, T5_73056)}; invoke(t160865, NM(107), SITE(108119), t160866, uint32_t(5)); }); });
(void)({ const Value t160867 = P15_73057; ({ const Value t160868[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f11839(listed({Value(170.0), Value(172.0), Value(168.0)}), K_73053, T5_73056)}; invoke(t160867, NM(260), SITE(108120), t160868, uint32_t(2)); }); });
(void)({ const Value t160869 = P15_73057; ({ const Value t160870[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_73060}; invoke(t160869, NM(107), SITE(108121), t160870, uint32_t(5)); }); });
(void)({ const Value t160871 = P15_73057; ({ const Value t160872[] = {({ const Value t160873 = get(i_73054, NM(64), SITE(108122)); truthy(t160873) ? t160873 : TX(8160); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t160874 = get(i_73054, NM(64), SITE(108123)); truthy(t160874) ? t160874 : TX(8160); }), SITE(108124)))))), ({ const Value t160875 = K_73053; ({ const Value t160876[] = {G.WHITE13_2417, Value(0.95)}; invoke(t160875, NM(248), SITE(108125), t160876, uint32_t(2)); }); })}; invoke(t160871, NM(37), SITE(108126), t160872, uint32_t(5)); }); });
(void)({ const Value t160877 = T5_73056; ({ const Value t160878[] = {B13_73055}; invoke(t160877, NM(435), SITE(108127), t160878, uint32_t(1)); }); });
{ double e_73066 = 0.0;
for (; (e_73066 < 3.0); (e_73066 = (e_73066 + 1.0))) {
{ double q2_73067 = 0.0;
for (; ({ double t160881 = q2_73067; (t160881 < (4.0 - e_73066)); }); (q2_73067 = (q2_73067 + 1.0))) {
(void)({ const Value t160882 = P15_73057; ({ const Value t160883[] = {Value(({ double t160884 = ((-6.3) + (q2_73067 * 0.42)); (t160884 + (e_73066 * 0.21)); })), Value((e_73066 * 0.32)), Value(0.38), Value(0.3), f11839(({ Value t160886 = G.FRUIT3_2484; element(t160886, Jmod(({ double t160885 = q2_73067; (t160885 + e_73066); }), 5.0)); }), K_73053, T5_73056), Value(true)}; invoke(t160882, NM(107), SITE(108128), t160883, uint32_t(6)); }); });
} }
} }
Value pot2_73063 = get(({ const Value t160887[] = {Value(3.0)}; call(G.areca_2444, undefined, t160887, uint32_t(1)); }), NM(223), SITE(108129));
for (Walk t160888(listed({Value((-8.6)), Value(9.2)})); t160888.next();) { Value a2_73068 = t160888.now();
{
(void)({ const Value t160889 = P15_73057; ({ const Value t160890[] = {Value((num(a2_73068) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f11839(listed({Value(176.0), Value(108.0), Value(76.0)}), K_73053, T5_73056)}; invoke(t160889, NM(107), SITE(108130), t160890, uint32_t(5)); }); });
for (Walk t160891(pot2_73063); t160891.next();) { Value g_73069 = t160891.now();
(void)({ const Value t160892 = P15_73057; ({ const Value t160893[] = {({ const Value t160894 = g_73069; ({ const Value t160895[] = {Value(function(w11840, "", 1, {a2_73068}, 2))}; invoke(t160894, NM(16), SITE(108131), t160895, uint32_t(1)); }); }), f11839(listed({Value(99.0), Value(119.0), Value(74.0)}), K_73053, T5_73056), Value(false)}; invoke(t160892, NM(260), SITE(108132), t160893, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t160896[] = {get(K_73053, NM(144), SITE(108133)), get(i_73054, NM(77), SITE(108134))}; call(G.peopleAt_302, undefined, t160896, uint32_t(2)); }), TX(894))) {
(void)({ const Value t160897 = G.littles6_2490; ({ const Value t160898[] = {K_73053, made(SHAPE(1829), {get(i_73054, NM(131), SITE(108135)), add(get(i_73054, NM(77), SITE(108136)), Value(11.4)), Value(45.0)}), made(SHAPE(1830), {({ const Value t160899 = P15_73057; ({ const Value t160900[] = {Value(11.4)}; invoke(t160899, NM(108), SITE(108137), t160900, uint32_t(1)); }); }), ({ const Value t160901 = P15_73057; ({ const Value t160902[] = {Value(0.0)}; invoke(t160901, NM(256), SITE(108138), t160902, uint32_t(1)); }); }), get(B13_73055, NM(250), SITE(108139)), get(T5_73056, NM(254), SITE(108140)), mat5_73059, Value(function(w11841, "shade", 0, {}, 0)), r_73058})}; invoke(t160897, NM(3079), SITE(108141), t160898, uint32_t(3)); }); });
}
if (less(f11838(Value(4.0), i_73054), Value(0.8), 0)) {
{ double e_73072 = 0.0;
for (; (e_73072 < 3.0); (e_73072 = (e_73072 + 1.0))) {
(void)({ const Value t160904[] = {P15_73057, Value(((-3.0) + (e_73072 * 0.6))), f11839(listed({Value(190.0), Value(58.0), Value(48.0)}), K_73053, T5_73056)}; call(G.stool_2487, undefined, t160904, uint32_t(3)); });
} }
}
if (less(get(L3_73062, NM(218), SITE(108142)), Value(0.01), 1)) {
(void)({ const Value t160905[] = {K_73053, P15_73057, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t160907 = G.NEON3_2422; element(t160907, ({ Value t160906 = listed({TX(43), TX(45), TX(2108)}); element(t160906, Jmod(num(get(i_73054, NM(131), SITE(108143))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2429, undefined, t160905, uint32_t(5)); });
}
return undefined;
}
// step4 79163
Value f11912(double a2_73581, double w2_73582, double y2_73583, double h4_73584, Value P15_73567, Value roof5_73571, Value gold2_73572, Value T5_73566) { 
(void)({ const Value t162402 = P15_73567; ({ const Value t162403[] = {listed({listed({Value((a2_73581 - w2_73582)), Value(y2_73583)}), listed({Value((a2_73581 - (w2_73582 * 0.78))), Value((y2_73583 + h4_73584))}), listed({Value((a2_73581 + (w2_73582 * 0.78))), Value((y2_73583 + h4_73584))}), listed({Value((a2_73581 + w2_73582)), Value(y2_73583)})}), roof5_73571}; invoke(t162402, NM(260), SITE(108995), t162403, uint32_t(2)); }); });
for (Walk t162404(listed({Value((-1.0)), Value(1.0)})); t162404.next();) { Value d_73585 = t162404.now();
(void)({ const Value t162405 = P15_73567; ({ const Value t162406[] = {listed({listed({Value((a2_73581 + (num(d_73585) * w2_73582))), Value(y2_73583)}), listed({Value((a2_73581 + (num(d_73585) * (w2_73582 + 1.0)))), Value((y2_73583 + 0.2)), Value((a2_73581 + (num(d_73585) * (w2_73582 + 1.2)))), Value((y2_73583 + 1.3))})}), null, gold2_73572}; invoke(t162405, NM(501), SITE(108996), t162406, uint32_t(3)); }); });
}
if (less(get(T5_73566, NM(250), SITE(108997)), Value(2.4), 1)) {
(void)({ const Value t162407 = P15_73567; ({ const Value t162408[] = {listed({({ Arr* t162409 = array(1); spread(t162409, ({ const Value t162410 = global(NM(169), SITE(108998)); ({ const Value t162411[] = {made(SHAPE(12), {Value(25.0)}), Value(function(w11913, "", 2, {Value(a2_73581), Value(w2_73582), Value(y2_73583)}, 2))}; invoke(t162410, NM(125), SITE(108999), t162411, uint32_t(2)); }); })); Value{t162409}; })}), gold2_73572, Value(1.0)}; invoke(t162407, NM(261), SITE(109000), t162408, uint32_t(3)); }); });
}
return undefined;
}
// rosehouses 80542
Value w12012(const Call& c) { Globals& G = *now_; (void)c;     Value K_74313 = c[0]; Value i_74314 = c[1]; Value T5_74315 = c[2]; 
Value P15_74316 = ({ const Value t164374[] = {K_74313, T5_74315}; call(G.P02_2540, undefined, t164374, uint32_t(2)); }); const Value t164375 = K_74313; needObject(t164375); Value L3_74317 = get(t164375, NM(186), SITE(110168));
{ double y_74318 = 1.0;
for (; (y_74318 >= 0.0); (y_74318 = (y_74318 - 1.0))) {
{ double e_74319 = 0.0;
for (; (e_74319 < 11.0); (e_74319 = (e_74319 + 1.0))) {
{
double a2_74320 = ({ double t164378 = ((-46.0) + (e_74319 * 8.4)); (t164378 + (y_74318 * 3.0)); }); double b_74321 = (y_74318 * 2.6);
(void)({ const Value t164379 = P15_74316; ({ const Value t164380[] = {listed({listed({Value(a2_74320), Value(b_74321)}), listed({Value(a2_74320), Value((b_74321 + 2.6))}), listed({Value((a2_74320 + 1.0)), Value((b_74321 + 4.6)), Value((a2_74320 + 4.2)), Value((b_74321 + 4.7))}), listed({Value((a2_74320 + 7.4)), Value((b_74321 + 4.6)), Value((a2_74320 + 8.4)), Value((b_74321 + 2.6))}), listed({Value((a2_74320 + 8.4)), Value(b_74321)})}), ({ const Value t164381 = K_74313; ({ const Value t164382[] = {({ const Value t164383 = K_74313; ({ const Value t164384[] = {({ const Value t164385 = K_74313; ({ const Value t164386[] = {({ const Value t164387 = L3_74317; ({ const Value t164388[] = {listed({Value(222.0), Value(224.0), Value(214.0)})}; invoke(t164387, NM(282), SITE(110169), t164388, uint32_t(1)); }); }), get(L3_74317, NM(289), SITE(110170)), Value(0.2)}; invoke(t164385, NM(249), SITE(110171), t164386, uint32_t(3)); }); }), listed({Value(255.0), Value(214.0), Value(190.0)}), Value(({ double t164392 = (0.5 * num(get(L3_74317, NM(218), SITE(110172)))); (t164392 * num(({ const Value t164389 = L3_74317; ({ const Value t164390[] = {({ const Value t164391[] = {Value(e_74319), Value(y_74318), get(i_74314, NM(131), SITE(110173))}; call(G.hash_228, undefined, t164391, uint32_t(3)); }), Value(0.4)}; invoke(t164389, NM(284), SITE(110174), t164390, uint32_t(2)); }); }))); }))}; invoke(t164383, NM(249), SITE(110175), t164384, uint32_t(3)); }); })}; invoke(t164381, NM(248), SITE(110176), t164382, uint32_t(1)); }); })}; invoke(t164379, NM(501), SITE(110177), t164380, uint32_t(2)); }); });
}
} }
} }
{ double e_74322 = 0.0;
for (; (e_74322 < 11.0); (e_74322 = (e_74322 + 1.0))) {
{
double a2_74323 = ((-46.0) + (e_74322 * 8.4));
(void)({ const Value t164394 = P15_74316; ({ const Value t164395[] = {Value((a2_74323 + 0.9)), Value(0.1), Value(6.6), Value(1.9), ({ const Value t164396 = T5_74315; ({ const Value t164397[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; invoke(t164396, NM(255), SITE(110178), t164397, uint32_t(1)); }); }), Value(false)}; invoke(t164394, NM(107), SITE(110179), t164395, uint32_t(6)); }); });
{ double k_74324 = 0.0;
for (; (k_74324 < 11.0); (k_74324 = (k_74324 + 1.0))) {
(void)({ const Value t164399 = P15_74316; ({ const Value t164400[] = {Value(((a2_74323 + 1.3) + (k_74324 * 0.58))), Value((1.5 + (0.25 * double(i32(k_74324) & i32(1.0))))), Value(0.2), ({ const Value t164401 = T5_74315; ({ const Value t164402[] = {({ Value t164403 = listed({listed({Value(206.0), Value(66.0), Value(84.0)}), listed({Value(232.0), Value(156.0), Value(156.0)}), listed({Value(222.0), Value(198.0), Value(96.0)})}); element(t164403, Jmod(e_74322, 3.0)); })}; invoke(t164401, NM(255), SITE(110180), t164402, uint32_t(1)); }); }), Value(false)}; invoke(t164399, NM(246), SITE(110181), t164400, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t164404 = K_74313; ({ const Value t164405[] = {made(SHAPE(460), {TX(7935), Value((num(get(i_74314, NM(77), SITE(110182))) - 54.0)), Value(1.0), Value(0.0), Value(6.0), TX(8061), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_74314, NM(133), SITE(110183))) - 1.0)), Value(function(w12013, "", 1, {K_74313, i_74314}, 2))}; invoke(t164404, NM(1501), SITE(110184), t164405, uint32_t(3)); }); });
return undefined;
}
// nightfood 80867
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_74561 = c[0]; Value i_74562 = c[1]; Value T5_74563 = c[2]; 
Value P15_74564 = ({ const Value t165180[] = {K_74561, i_74562, T5_74563}; call(G.PT2_2541, undefined, t165180, uint32_t(3)); }); const Value t165181 = K_74561; needObject(t165181); Value L3_74565 = get(t165181, NM(186), SITE(110626)); Value c2_74566 = get(t165181, NM(154), SITE(110627)); Value time_74567 = get(t165181, NM(148), SITE(110628)); double t_74569 = Jmod((Jmod(num(get(get(K_74561, NM(146), SITE(110629)), NM(147), SITE(110630))), 24.0) + 24.0), 24.0); Value eve6_74570 = ({ Value t165184 = ({ const Value t165182[] = {Value(t_74569), Value(16.8), Value(18.6)}; call(G.ease_227, undefined, t165182, uint32_t(3)); }); add(t165184, Value(((t_74569 < 6.0) ? (1.0 - num(({ const Value t165183[] = {Value(t_74569), Value(0.0), Value(1.4)}; call(G.ease_227, undefined, t165183, uint32_t(3)); }))) : 0.0))); });
{ double e_74574 = 0.0;
for (; (e_74574 < 9.0); (e_74574 = (e_74574 + 1.0))) {
{
double a2_74575 = ((-22.0) + (e_74574 * 5.0));
(void)({ const Value t165186 = P15_74564; ({ const Value t165187[] = {listed({listed({listed({Value((a2_74575 + 1.9)), Value(0.8)}), listed({Value((a2_74575 + 1.9)), Value(2.7)})})}), ({ const Value t165188 = T5_74563; ({ const Value t165189[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t165188, NM(255), SITE(110631), t165189, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_74563, NM(250), SITE(110632))))))}; invoke(t165186, NM(261), SITE(110633), t165187, uint32_t(3)); }); });
(void)({ const Value t165190 = P15_74564; ({ const Value t165191[] = {listed({listed({Value((a2_74575 - 0.1)), Value(2.3)}), listed({Value((a2_74575 + 0.5)), Value(2.75)}), listed({Value((a2_74575 + 1.9)), Value(2.95)}), listed({Value((a2_74575 + 3.3)), Value(2.75)}), listed({Value((a2_74575 + 3.9)), Value(2.3)})}), ({ const Value t165192 = T5_74563; ({ const Value t165193[] = {({ Value t165194 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t165194, Jmod(e_74574, 4.0)); })}; invoke(t165192, NM(255), SITE(110634), t165193, uint32_t(1)); }); })}; invoke(t165190, NM(260), SITE(110635), t165191, uint32_t(2)); }); });
(void)({ const Value t165195 = P15_74564; ({ const Value t165196[] = {Value(a2_74575), Value(0.0), Value(3.8), Value(0.85), ({ const Value t165197 = T5_74563; ({ const Value t165198[] = {({ Value t165199 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t165199, Jmod(e_74574, 3.0)); })}; invoke(t165197, NM(255), SITE(110636), t165198, uint32_t(1)); }); })}; invoke(t165195, NM(107), SITE(110637), t165196, uint32_t(5)); }); });
if (less(eve6_74570, Value(0.3), 1)) {
{ double k_74576 = 0.0;
for (; (k_74576 < 8.0); (k_74576 = (k_74576 + 1.0))) {
(void)({ const Value t165201 = P15_74564; ({ const Value t165202[] = {Value(((a2_74575 + 0.3) + (k_74576 * 0.45))), Value(1.0), Value(0.16), ({ const Value t165203 = T5_74563; ({ const Value t165204[] = {({ Value t165206 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t165206, Jmod(({ double t165205 = e_74574; (t165205 + k_74576); }), 3.0)); })}; invoke(t165203, NM(255), SITE(110638), t165204, uint32_t(1)); }); }), Value(false)}; invoke(t165201, NM(246), SITE(110639), t165202, uint32_t(5)); }); });
} }
}
if (less(eve6_74570, Value(0.05), 1)) {
{
(void)({ const Value t165207 = P15_74564; ({ const Value t165208[] = {listed({listed({listed({Value((a2_74575 + 0.2)), Value(0.85)}), listed({Value((a2_74575 + 0.2)), Value(2.0)})})}), get(T5_74563, NM(48), SITE(110640)), Value(0.9)}; invoke(t165207, NM(261), SITE(110641), t165208, uint32_t(3)); }); });
(void)({ Value t165213 = add(add(get(i_74562, NM(77), SITE(110642)), Value(a2_74575)), Value(2.0)); Value t165214 = add(get(i_74562, NM(133), SITE(110643)), Value(0.5)); f12045(t165213, t165214, ({ Obj* t165209 = object(3); copyInto(t165209, ({ const Value t165210 = K_74561; ({ const Value t165211[] = {({ Value t165212 = get(i_74562, NM(131), SITE(110644)); add(t165212, Value(e_74574)); })}; invoke(t165210, NM(368), SITE(110645), t165211, uint32_t(1)); }); })); t165209->put(NM(139), Value((truthy(double(i32(e_74574) & i32(1.0))) ? 1.0 : (-1.0)))); t165209->put(NM(86), TX(7920)); Value{t165209}; }), c2_74566, P15_74564, K_74561); });
{ double q2_74577 = 0.0;
for (; (q2_74577 < 4.0); (q2_74577 = (q2_74577 + 1.0))) {
{
Value u_74578 = ({ double t165216 = q2_74577; f60(time_74567, 0.2, t165216, Value(4.0), Value((e_74574 * 0.13))); });
if ((Jmod(e_74574, 2.0) == 0.0)) {
(void)({ Value t165225 = ({ const Value t165217 = P15_74564; ({ const Value t165218[] = {add(Value((a2_74575 + 1.5)), u_74578)}; invoke(t165217, NM(108), SITE(110646), t165218, uint32_t(1)); }); }); Value t165226 = ({ const Value t165219 = P15_74564; ({ const Value t165220[] = {Value((1.2 + (4.6 * num(u_74578))))}; invoke(t165219, NM(256), SITE(110647), t165220, uint32_t(1)); }); }); double t165227 = ({ double t165221 = (0.3 + (1.3 * num(u_74578))); (t165221 * num(get(T5_74563, NM(250), SITE(110648)))); }); Value t165228 = ({ const Value t165222 = K_74561; ({ const Value t165223[] = {get(L3_74565, NM(289), SITE(110649)), G.WARM16_2536, Value((0.4 * num(get(L3_74565, NM(218), SITE(110650)))))}; invoke(t165222, NM(249), SITE(110651), t165223, uint32_t(3)); }); }); double t165229 = ({ double t165224 = (0.36 * num(eve6_74570)); (t165224 * (1.0 - num(u_74578))); }); f68(c2_74566, t165225, t165226, t165227, t165228, Value(t165229), Value(q2_74577)); });
}
}
} }
}
}
}
} }
{ double e_74579 = 0.0;
for (; (e_74579 < 8.0); (e_74579 = (e_74579 + 1.0))) {
if ((less(eve6_74570, Value(0.3), 1) || (e_74579 < 2.0))) {
(void)({ double t165240 = ({ double t165233 = ({ double t165231 = (num(get(i_74562, NM(77), SITE(110652))) - 20.0); (t165231 + (e_74579 * 5.6)); }); (t165233 + (1.6 * std::sin(({ double t165232 = (num(time_74567) * 0.15); (t165232 + (e_74579 * 2.0)); })))); }); double t165241 = (num(get(i_74562, NM(133), SITE(110653))) - 1.8); f12045(Value(t165240), Value(t165241), ({ Obj* t165234 = object(3); copyInto(t165234, ({ const Value t165235 = K_74561; ({ const Value t165236[] = {Value(({ double t165237 = Jmod(num(get(i_74562, NM(131), SITE(110654))), 50.0); (t165237 + e_74579); }))}; invoke(t165235, NM(368), SITE(110655), t165236, uint32_t(1)); }); })); t165234->put(NM(139), Value(((std::cos(({ double t165238 = (num(time_74567) * 0.15); (t165238 + (e_74579 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t165234->put(NM(136), (truthy(Jmod(e_74579, 3.0)) ? Value(({ double t165239 = (num(time_74567) * 2.4); (t165239 + e_74579); })) : ({ 0.0; undefined; }))); Value{t165234}; }), c2_74566, P15_74564, K_74561); });
}
} }
for (Walk t165242(listed({Value((-26.0)), Value(25.0)})); t165242.next();) { Value a2_74580 = t165242.now();
(void)({ Value t165245 = add(get(i_74562, NM(77), SITE(110656)), a2_74580); Value t165246 = get(i_74562, NM(133), SITE(110657)); double t165247 = double(i32(num(a2_74580)) & i32(7.0)); Value t165248 = get(T5_74563, NM(255), SITE(110658)); Value t165249 = ({ 0.0; undefined; }); f2711(K_74561, TX(2090), t165245, t165246, Value(10.0), Value(t165247), t165248, t165249, ({ const Value t165243 = P15_74564; ({ const Value t165244[] = {Value(0.0)}; invoke(t165243, NM(256), SITE(110659), t165244, uint32_t(1)); }); })); });
}
if (less(get(L3_74565, NM(218), SITE(110660)), Value(0.01), 1)) {
{
(void)({ const Value t165250[] = {K_74561, P15_74564, ({ const Value t165251 = global(NM(169), SITE(110661)); ({ const Value t165252[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12046, "", 2, {}, 2))}; invoke(t165251, NM(125), SITE(110662), t165252, uint32_t(2)); }); }), G.OIL_2539, eve6_74570, Value(2.4)}; call(G.lampRow_2482, undefined, t165250, uint32_t(6)); });
(void)({ const Value t165253[] = {K_74561, ({ const Value t165254 = P15_74564; ({ const Value t165255[] = {Value(0.0)}; invoke(t165254, NM(108), SITE(110663), t165255, uint32_t(1)); }); }), ({ const Value t165256 = P15_74564; ({ const Value t165257[] = {Value(2.0)}; invoke(t165256, NM(256), SITE(110664), t165257, uint32_t(1)); }); }), Value((25.0 * num(get(T5_74563, NM(250), SITE(110665))))), G.OIL_2539, Value(({ double t165258 = (0.3 * num(eve6_74570)); (t165258 * num(get(L3_74565, NM(218), SITE(110666)))); }))}; call(G.glow3_2428, undefined, t165253, uint32_t(6)); });
}
}
return undefined;
}
// isTown 82781
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value K_75110 = c[0]; Value X_75111 = c[1]; Value t166510 = c[2]; if (t166510.undef()) t166510 = Value(45.0); Value e_75112 = t166510; 
return ({ const Value t166511[] = {K_75110, Value((num(X_75111) - Jmax(0.0, (num(e_75112) - 61.0)))), add(X_75111, Value(Jmax(0.0, (num(e_75112) - 86.0))))}; call(G.homeAt_338, undefined, t166511, uint32_t(3)); });
}
// fronts10 82877
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value K_75155 = c[0]; Value look7_75156 = c[1]; 
Value sd_75157 = get(get(K_75155, NM(144), SITE(111479)), NM(131), SITE(111480));
if (equal(look7_75156, TX(8214))) {
{
(void)({ const Value t166587[] = {K_75155, Value(60.0), Value(4.4), Value(function(w12205, "", 3, {K_75155, sd_75157}, 2))}; call(G.each2_2619, undefined, t166587, uint32_t(4)); });
}
} else {
(void)({ const Value t166588[] = {K_75155, Value(60.0), Value(5.2), Value(function(w12206, "", 3, {K_75155, sd_75157}, 2))}; call(G.each2_2619, undefined, t166588, uint32_t(4)); });
}
(void)f2883(K_75155);
return undefined;
}
// N3 83046
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75268 = c[0]; Value k_75269 = c[1]; Value X_75270 = c[2]; Value a2_75271 = c[3]; Value b_75272 = c[4]; Value c2_75273 = c[5]; 
return Value(({ double t166911 = ({ double t166909 = (num(({ const Value t166907[] = {sd_75268, k_75269, Value((num(X_75270) / num(a2_75271)))}; call(G.noise_229, undefined, t166907, uint32_t(3)); })) * 0.6); (t166909 + (num(({ const Value t166908[] = {sd_75268, add(k_75269, Value(40.0)), Value((num(X_75270) / num(b_75272)))}; call(G.noise_229, undefined, t166908, uint32_t(3)); })) * 0.27)); }); (t166911 + (num(({ const Value t166910[] = {sd_75268, add(k_75269, Value(80.0)), Value((num(X_75270) / num(c2_75273)))}; call(G.noise_229, undefined, t166910, uint32_t(3)); })) * 0.13)); }));
}
// function 83890
Value w12275(const Call& c) { Globals& G = *now_; (void)c;     Value K_75377 = c[0]; 
Value t_75378 = ({ const Value t167011 = get(K_75377, NM(212), SITE(111667)); ({ const Value t167012[] = {Value(function(w12276, "", 1, {K_75377}, 2))}; invoke(t167011, NM(370), SITE(111668), t167012, uint32_t(1)); }); }); Value look7_75379 = ({ const Value t167017 = t_75378; !truthy(t167017) ? t167017 : get(({ Value t167016 = get(K_75377, NM(389), SITE(111669)); element(t167016, get(({ const Value t167013 = get(K_75377, NM(144), SITE(111670)); ({ const Value t167014[] = {Value((num(({ Value t167015 = get(t_75378, NM(77), SITE(111671)); add(t167015, get(t_75378, NM(75), SITE(111672))); })) / 2.0))}; invoke(t167013, NM(112), SITE(111673), t167014, uint32_t(1)); }); }), NM(114), SITE(111674))); }), NM(116), SITE(111675)); });
if (truthy(({ const Value t167018 = t_75378; !truthy(t167018) ? t167018 : Value(!equal(look7_75379, TX(39))); }))) {
(void)({ const Value t167019[] = {K_75377, Value((equal(look7_75379, TX(178)) ? 0.34 : (truthy(look7_75379) ? 0.92 : 0.6)))}; call(G.stalls_2622, undefined, t167019, uint32_t(2)); });
}
return undefined;
}
// raceboats 84629
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value K_75671 = c[0]; Value i_75672 = c[1]; Value T5_75673 = c[2]; 
const Value t167639 = K_75671; needObject(t167639); Value c2_75674 = get(t167639, NM(154), SITE(112019)); Value css12_75675 = get(t167639, NM(248), SITE(112020)); Value L3_75676 = get(t167639, NM(186), SITE(112021)); Value time_75677 = get(t167639, NM(148), SITE(112022)); Value t0_75678 = add(time_75677, Value((num(({ const Value t167640 = T5_75673; ({ const Value t167641[] = {Value(1.0)}; invoke(t167640, NM(152), SITE(112023), t167641, uint32_t(1)); }); })) * 120.0)));
{ double j_75679 = 0.0;
for (; (j_75679 < 3.0); (j_75679 = (j_75679 + 1.0))) {
{
const Value t167646 = listOf(({ const Value t167643[] = {Value(({ double t167645 = (num(t0_75678) - j_75679); (t167645 - (0.4 * std::sin(({ double t167644 = (num(time_75677) * 0.21); (t167644 + (j_75679 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2225, undefined, t167643, uint32_t(4)); })); Value u_75680 = element(t167646, 0.0); Value off3_75681 = element(t167646, 1.0); Value h4_75682 = element(t167646, 2.0); Value z_75683 = add(Value(({ Value t167647 = get(i_75672, NM(133), SITE(112024)); (num(t167647) * (1.0 - (0.1 * j_75679))); })), off3_75681); double m3_75684 = ({ Value t167648 = get(K_75671, NM(196), SITE(112025)); (num(t167648) / num(add(z_75683, get(K_75671, NM(300), SITE(112026))))); }); Value X_75685 = add(get(i_75672, NM(77), SITE(112027)), u_75680); Value x_75686 = ({ const Value t167649 = K_75671; ({ const Value t167650[] = {X_75685, z_75683}; invoke(t167649, NM(311), SITE(112028), t167650, uint32_t(2)); }); }); double hop2_75687 = (0.5 * std::fabs(std::sin(({ double t167651 = (num(time_75677) * 2.1); (t167651 + (j_75679 * 1.7)); })))); Value P15_75688 = ({ const Value t167652[] = {K_75671, x_75686, Value((num(({ const Value t167653 = K_75671; ({ const Value t167654[] = {Value(0.0), z_75683}; invoke(t167653, NM(312), SITE(112029), t167654, uint32_t(2)); }); })) - (hop2_75687 * m3_75684))), Value((m3_75684 * 1.5)), get(T5_75673, NM(48), SITE(112030)), ({ const Value t167655[] = {h4_75682, Value(0.26)}; call(G.broad_2227, undefined, t167655, uint32_t(2)); })}; call(G.pen5_2427, undefined, t167652, uint32_t(6)); });
if ((less(x_75686, Value((num(get(get(K_75671, NM(107), SITE(112031)), NM(7), SITE(112032))) - 160.0)), 0) || less(x_75686, add(get(K_75671, NM(315), SITE(112033)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t167656 = 0.8; set(c2_75674, NM(177), Value(t167656), SITE(112034)); t167656; });
Value g_75689 = ({ const Value t167657 = c2_75674; ({ const Value t167658[] = {({ const Value t167659 = P15_75688; ({ const Value t167660[] = {Value((-5.0))}; invoke(t167659, NM(108), SITE(112035), t167660, uint32_t(1)); }); }), Value(0.0), ({ const Value t167661 = P15_75688; ({ const Value t167662[] = {Value((-70.0))}; invoke(t167661, NM(108), SITE(112036), t167662, uint32_t(1)); }); }), Value(0.0)}; invoke(t167657, NM(280), SITE(112037), t167658, uint32_t(4)); }); });
(void)({ const Value t167663 = g_75689; ({ const Value t167664[] = {Value(0.0), ({ const Value t167665[] = {({ const Value t167666 = K_75671; ({ const Value t167667[] = {get(L3_75676, NM(48), SITE(112038)), G.WHITE16_2660, Value((0.85 * num(get(L3_75676, NM(278), SITE(112039)))))}; invoke(t167666, NM(249), SITE(112040), t167667, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_75676, NM(278), SITE(112041))))))}; call(css12_75675, undefined, t167665, uint32_t(2)); })}; invoke(t167663, NM(43), SITE(112042), t167664, uint32_t(2)); }); });
(void)({ const Value t167668 = g_75689; ({ const Value t167669[] = {Value(1.0), ({ const Value t167670[] = {get(L3_75676, NM(48), SITE(112043)), Value(0.0)}; call(css12_75675, undefined, t167670, uint32_t(2)); })}; invoke(t167668, NM(43), SITE(112044), t167669, uint32_t(2)); }); });
(void)({ const Value t167671 = g_75689; set(c2_75674, NM(25), t167671, SITE(112045)); t167671; });
(void)({ const Value t167672 = c2_75674; invoke(t167672, NM(174), SITE(112046), nullptr, uint32_t(0)); });
(void)({ const Value t167673 = c2_75674; ({ const Value t167674[] = {({ const Value t167675 = P15_75688; ({ const Value t167676[] = {Value((-3.0))}; invoke(t167675, NM(108), SITE(112047), t167676, uint32_t(1)); }); }), ({ const Value t167677 = P15_75688; ({ const Value t167678[] = {Value((-0.4))}; invoke(t167677, NM(256), SITE(112048), t167678, uint32_t(1)); }); })}; invoke(t167673, NM(181), SITE(112049), t167674, uint32_t(2)); }); });
(void)({ const Value t167679 = c2_75674; ({ const Value t167680[] = {({ const Value t167681 = P15_75688; ({ const Value t167682[] = {Value((-12.0))}; invoke(t167681, NM(108), SITE(112050), t167682, uint32_t(1)); }); }), ({ const Value t167683 = P15_75688; ({ const Value t167684[] = {Value(4.4)}; invoke(t167683, NM(256), SITE(112051), t167684, uint32_t(1)); }); }), ({ const Value t167685 = P15_75688; ({ const Value t167686[] = {Value((-26.0))}; invoke(t167685, NM(108), SITE(112052), t167686, uint32_t(1)); }); }), ({ const Value t167687 = P15_75688; ({ const Value t167688[] = {Value(1.6)}; invoke(t167687, NM(256), SITE(112053), t167688, uint32_t(1)); }); })}; invoke(t167679, NM(227), SITE(112054), t167680, uint32_t(4)); }); });
(void)({ const Value t167689 = c2_75674; ({ const Value t167690[] = {({ const Value t167691 = P15_75688; ({ const Value t167692[] = {Value((-70.0))}; invoke(t167691, NM(108), SITE(112055), t167692, uint32_t(1)); }); }), ({ const Value t167693 = P15_75688; ({ const Value t167694[] = {Value(0.2)}; invoke(t167693, NM(256), SITE(112056), t167694, uint32_t(1)); }); })}; invoke(t167689, NM(180), SITE(112057), t167690, uint32_t(2)); }); });
(void)({ const Value t167695 = c2_75674; ({ const Value t167696[] = {({ const Value t167697 = P15_75688; ({ const Value t167698[] = {Value((-70.0))}; invoke(t167697, NM(108), SITE(112058), t167698, uint32_t(1)); }); }), ({ const Value t167699 = P15_75688; ({ const Value t167700[] = {Value((-0.5))}; invoke(t167699, NM(256), SITE(112059), t167700, uint32_t(1)); }); })}; invoke(t167695, NM(180), SITE(112060), t167696, uint32_t(2)); }); });
(void)({ const Value t167701 = c2_75674; invoke(t167701, NM(179), SITE(112061), nullptr, uint32_t(0)); });
(void)({ const Value t167702 = c2_75674; invoke(t167702, NM(176), SITE(112062), nullptr, uint32_t(0)); });
(void)({ const Value t167703 = P15_75688; ({ const Value t167704[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t167705 = T5_75673; ({ const Value t167706[] = {({ Value t167707 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t167707, j_75679); })}; invoke(t167705, NM(255), SITE(112063), t167706, uint32_t(1)); }); })}; invoke(t167703, NM(501), SITE(112064), t167704, uint32_t(2)); }); });
(void)({ const Value t167708 = P15_75688; ({ const Value t167709[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t167710 = T5_75673; ({ const Value t167711[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t167710, NM(255), SITE(112065), t167711, uint32_t(1)); }); })}; invoke(t167708, NM(260), SITE(112066), t167709, uint32_t(2)); }); });
(void)({ const Value t167712 = P15_75688; ({ const Value t167713[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t167714[] = {G.WHITE16_2660, Value(0.7)}; call(css12_75675, undefined, t167714, uint32_t(2)); }), Value(1.0)}; invoke(t167712, NM(261), SITE(112067), t167713, uint32_t(3)); }); });
if (less(get(L3_75676, NM(218), SITE(112068)), Value(0.1), 1)) {
(void)({ const Value t167715[] = {K_75671, P15_75688, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2660}; call(G.lampRow_2482, undefined, t167715, uint32_t(4)); });
}
}
} }
(void)({ const double t167716 = 1.0; set(c2_75674, NM(45), Value(t167716), SITE(112069)); t167716; });
return undefined;
}
// bonfire 85544
Value w12408(const Call& c) { Globals& G = *now_; (void)c;     Value K_76327 = c[0]; Value q2_76328 = c[1]; Value T5_76329 = c[2]; 
Value P15_76330 = ({ const Value t169792[] = {K_76327, T5_76329}; call(G.small6_2672, undefined, t169792, uint32_t(2)); }); Value t_76331 = get(K_76327, NM(148), SITE(113316)); double f3_76332 = (0.8 + ({ double t169793 = (0.2 * std::sin((num(t_76331) * 9.0))); (t169793 * std::sin((num(t_76331) * 5.3))); }));
(void)({ const Value t169794[] = {K_76327, ({ const Value t169795 = P15_76330; ({ const Value t169796[] = {Value(0.0)}; invoke(t169795, NM(108), SITE(113317), t169796, uint32_t(1)); }); }), ({ const Value t169797 = P15_76330; ({ const Value t169798[] = {Value(0.6)}; invoke(t169797, NM(256), SITE(113318), t169798, uint32_t(1)); }); }), Value((4.4 * num(get(T5_76329, NM(250), SITE(113319))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_76332) * num(get(get(K_76327, NM(186), SITE(113320)), NM(218), SITE(113321)))))}; call(G.glow3_2428, undefined, t169794, uint32_t(6)); });
for (Walk t169799(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t169799.next();) { const Value t169800 = listOf(t169799.now()); Value a2_76333 = element(t169800, 0.0); Value h4_76334 = element(t169800, 1.0); Value col_76335 = element(t169800, 2.0);
(void)({ const Value t169801 = P15_76330; ({ const Value t169802[] = {listed({listed({Value((num(a2_76333) - 0.4)), Value(0.05)}), listed({Value((num(a2_76333) - 0.35)), Value((0.5 * num(h4_76334))), add(a2_76333, Value((0.1 * std::sin(({ double t169803 = (num(t_76331) * 7.0); (t169803 + (num(a2_76333) * 9.0)); }))))), Value(((1.3 * num(h4_76334)) * f3_76332))}), listed({add(a2_76333, Value(0.4)), Value((0.5 * num(h4_76334))), add(a2_76333, Value(0.4)), Value(0.05)})}), ({ const Value t169804 = K_76327; ({ const Value t169805[] = {col_76335, Value(0.92)}; invoke(t169804, NM(248), SITE(113322), t169805, uint32_t(2)); }); }), Value(false)}; invoke(t169801, NM(501), SITE(113323), t169802, uint32_t(3)); }); });
}
(void)({ const Value t169806 = P15_76330; ({ const Value t169807[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t169808 = T5_76329; ({ const Value t169809[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t169808, NM(176), SITE(113324), t169809, uint32_t(1)); }); }), Value(2.0)}; invoke(t169806, NM(261), SITE(113325), t169807, uint32_t(3)); }); });
for (Walk t169810(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t169810.next();) { const Value t169811 = listOf(t169810.now()); Value a2_76336 = element(t169811, 0.0); Value d_76337 = element(t169811, 1.0);
(void)({ const Value t169812 = K_76327; ({ const Value t169813[] = {add(get(q2_76328, NM(77), SITE(113326)), a2_76336), get(q2_76328, NM(133), SITE(113327)), ({ Obj* t169814 = object(4); copyInto(t169814, ({ const Value t169815 = K_76327; ({ const Value t169816[] = {Value(({ double t169817 = (double(i32((num(a2_76336) * 7.0)) | i32(0.0)) + 50.0); (t169817 + double(i32(num(get(q2_76328, NM(135), SITE(113328)))) & i32(7.0))); }))}; invoke(t169815, NM(368), SITE(113329), t169816, uint32_t(1)); }); })); t169814->put(NM(138), TX(921)); t169814->put(NM(567), TX(2023)); t169814->put(NM(139), d_76337); Value{t169814}; })}; invoke(t169812, NM(151), SITE(113330), t169813, uint32_t(3)); }); });
}
return undefined;
}
// swamp 86413
Value w12493(const Call& c) { Globals& G = *now_; (void)c;     Value X_76815 = c[0]; Value z_76816 = c[1]; Value base10_76817 = c[2]; Value k_76818 = c[3]; Value sd_76819 = c[4]; 
double up6_76820 = Jmax(0.0, (num(base10_76817) - 5.5)); Value q2_76821 = ({ const Value t171134[] = {sd_76819, add(Value(1440.0), k_76818), Value((num(X_76815) / ((num(z_76816) * 0.3) + 60.0)))}; call(G.noise_229, undefined, t171134, uint32_t(3)); });
return Value((less(z_76816, Value(57.0), 0) ? ((G.SWAMP_2756 + up6_76820) + 0.65) : ((less(z_76816, Value(70.0), 0) && less(({ const Value t171138[] = {sd_76819, X_76815}; call(G.slough_2760, undefined, t171138, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2756 + up6_76820) - 0.5) : ({ double t171137 = (({ double t171136 = G.SWAMP_2756; (t171136 + (up6_76820 * num(({ const Value t171135[] = {z_76816, Value(700.0), Value(90.0)}; call(G.ease_227, undefined, t171135, uint32_t(3)); })))); }) + 0.74); (t171137 + (0.4 * num(q2_76821))); }))));
}
// regatta 87021
Value w12508(const Call& c) { Globals& G = *now_; (void)c;     Value K_76900 = c[0]; Value i_76901 = c[1]; Value T5_76902 = c[2]; 
const Value t171325 = T5_76902; needObject(t171325); Value r_76903 = get(t171325, NM(152), SITE(114301)); double w_76904 = (num(get(K_76900, NM(148), SITE(114302))) * 1.1);
{ double e_76905 = 8.0;
for (; (e_76905 >= 0.0); (e_76905 = (e_76905 - 1.0))) {
{
const Value t171330 = listOf(({ const Value t171327[] = {Value(({ double t171329 = (w_76904 + (num(({ const Value t171328[] = {Value(e_76905)}; call(r_76903, undefined, t171328, uint32_t(1)); })) * 60.0)); (t171329 + (e_76905 * 44.0)); })), Value(1.0), Value(110.0), Value(6.0)}; call(G.lap_2225, undefined, t171327, uint32_t(4)); })); Value u_76906 = element(t171330, 0.0); Value off3_76907 = element(t171330, 1.0); Value turned3_76908 = element(t171330, 2.0); Value z_76909 = add(({ Value t171331 = get(i_76901, NM(133), SITE(114303)); add(t171331, Value((e_76905 * 14.0))); }), off3_76907); double cl_76910 = (1.0 - num(({ const Value t171332[] = {get(get(K_76900, NM(186), SITE(114304)), NM(218), SITE(114305)), Value(0.55), Value(0.9)}; call(G.ease_227, undefined, t171332, uint32_t(3)); }))); double m3_76911 = ({ Value t171333 = get(K_76900, NM(196), SITE(114306)); (num(t171333) / num(add(z_76909, get(K_76900, NM(300), SITE(114307))))); });
if ((cl_76910 < 0.02)) {
continue;
}
Value P15_76912 = ({ const Value t171334[] = {K_76900, ({ const Value t171335 = K_76900; ({ const Value t171336[] = {add(get(i_76901, NM(77), SITE(114308)), u_76906), z_76909}; invoke(t171335, NM(311), SITE(114309), t171336, uint32_t(2)); }); }), ({ const Value t171337 = K_76900; ({ const Value t171338[] = {Value((0.1 * std::sin(num(({ Value t171339 = get(K_76900, NM(148), SITE(114310)); add(t171339, Value(e_76905)); }))))), z_76909}; invoke(t171337, NM(312), SITE(114311), t171338, uint32_t(2)); }); }), Value(m3_76911), get(T5_76902, NM(48), SITE(114312)), ({ const Value t171340[] = {turned3_76908, Value(0.3)}; call(G.broad_2227, undefined, t171340, uint32_t(2)); })}; call(G.pen5_2427, undefined, t171334, uint32_t(6)); }); const Value t171341 = K_76900; needObject(t171341); Value c2_76913 = get(t171341, NM(154), SITE(114313)); double h4_76914 = (9.0 + (3.0 * num(({ const Value t171342[] = {Value((20.0 + e_76905))}; call(r_76903, undefined, t171342, uint32_t(1)); })))); double lean5_76915 = (0.16 + (0.05 * std::sin(({ double t171343 = (num(get(K_76900, NM(148), SITE(114314))) * 0.5); (t171343 + e_76905); })))); Value f3_76916 = get(T5_76902, NM(255), SITE(114315)); Value g0_76917 = get(c2_76913, NM(45), SITE(114316));
(void)({ const double t171344 = (num(g0_76917) * cl_76910); set(c2_76913, NM(45), Value(t171344), SITE(114317)); t171344; });

(void)({ const Value t171345[] = {K_76900, P15_76912, Value(0.0), Value(7.4), ({ const Value t171346[] = {(truthy(Jmod(e_76905, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t171347 = G.TRIMS_2773; element(t171347, Jmod(e_76905, 5.0)); }))}; call(f3_76916, undefined, t171346, uint32_t(1)); }), made(SHAPE(515), {Value(0.7)})}; call(G.boat2_2658, undefined, t171345, uint32_t(6)); });
(void)({ const Value t171348 = P15_76912; ({ const Value t171349[] = {listed({f12509(0.2, 1.0, lean5_76915), f12509(0.2, h4_76914, lean5_76915), f12509((-3.2), 1.2, lean5_76915)}), ({ const Value t171350[] = {listed({Value(242.0), Value(242.0), Value(236.0)})}; call(f3_76916, undefined, t171350, uint32_t(1)); })}; invoke(t171348, NM(260), SITE(114318), t171349, uint32_t(2)); }); });
(void)({ const Value t171351 = P15_76912; ({ const Value t171352[] = {listed({f12509(0.6, (h4_76914 * 0.86), lean5_76915), f12509(3.6, 0.9, lean5_76915), f12509(0.8, 1.0, lean5_76915)}), ({ const Value t171353[] = {(truthy(Jmod(e_76905, 2.0)) ? listed({Value(242.0), Value(242.0), Value(236.0)}) : ({ Value t171355 = G.TRIMS_2773; element(t171355, Jmod(num(({ double t171354 = e_76905; add(Value(t171354), get(i_76901, NM(131), SITE(114319))); })), 5.0)); }))}; call(f3_76916, undefined, t171353, uint32_t(1)); })}; invoke(t171351, NM(260), SITE(114320), t171352, uint32_t(2)); }); });
(void)({ const Value t171356 = P15_76912; ({ const Value t171357[] = {listed({listed({f12509(0.4, 0.6, lean5_76915), f12509(0.4, (h4_76914 + 0.4), lean5_76915)})}), ({ const Value t171358[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(f3_76916, undefined, t171358, uint32_t(1)); }), Value(1.0)}; invoke(t171356, NM(261), SITE(114321), t171357, uint32_t(3)); }); });
(void)({ const Value t171359[] = {K_76900, P15_76912, Value((-2.2)), Value(0.8), ({ const Value t171360[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_76916, undefined, t171360, uint32_t(1)); }), ({ const Value t171361[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_76916, undefined, t171361, uint32_t(1)); })}; call(G.body_2745, undefined, t171359, uint32_t(6)); });
(void)({ const Value t171362 = g0_76917; set(c2_76913, NM(45), t171362, SITE(114322)); t171362; });
}
} }
return undefined;
}
// minigolf 88028
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K_77622 = c[0]; Value i_77623 = c[1]; Value T5_77624 = c[2]; 
Value P15_77625 = ({ const Value t173719[] = {K_77622, T5_77624}; call(G.P04_2735, undefined, t173719, uint32_t(2)); }); const Value t173720 = T5_77624; needObject(t173720); Value mat5_77626 = get(t173720, NM(255), SITE(115575)); Value r_77627 = get(t173720, NM(152), SITE(115576)); Value rock3_77628 = ({ const Value t173721[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_77626, undefined, t173721, uint32_t(1)); }); double up6_77629 = Jmod(num(({ Value t173722 = get(K_77622, NM(148), SITE(115577)); add(t173722, Value(Jmod(num(get(i_77623, NM(131), SITE(115578))), 20.0))); })), 20.0);
(void)({ const Value t173723 = P15_77625; ({ const Value t173724[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_77628}; invoke(t173723, NM(260), SITE(115579), t173724, uint32_t(2)); }); });
(void)({ const Value t173725 = P15_77625; ({ const Value t173726[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t173727[] = {K_77622, Value(0.12)}; call(G.dark2_2737, undefined, t173727, uint32_t(2)); }), Value(false)}; invoke(t173725, NM(260), SITE(115580), t173726, uint32_t(3)); }); });
Value wtr_77630 = ({ const Value t173728[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_77626, undefined, t173728, uint32_t(1)); });
(void)({ const Value t173729 = P15_77625; ({ const Value t173730[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_77630, Value(false)}; invoke(t173729, NM(260), SITE(115581), t173730, uint32_t(3)); }); });
(void)({ const Value t173731 = P15_77625; ({ const Value t173732[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t173733 = K_77622; ({ const Value t173734[] = {({ const Value t173735 = K_77622; ({ const Value t173736[] = {get(get(K_77622, NM(186), SITE(115582)), NM(289), SITE(115583)), G.WHITE17_2727, Value(0.6)}; invoke(t173735, NM(249), SITE(115584), t173736, uint32_t(3)); }); }), Value(0.7)}; invoke(t173733, NM(248), SITE(115585), t173734, uint32_t(2)); }); }), Value(1.0)}; invoke(t173731, NM(261), SITE(115586), t173732, uint32_t(3)); }); });
if ((up6_77629 < 4.0)) {
{
{ double e_77633 = 0.0;
for (; (e_77633 < 7.0); (e_77633 = (e_77633 + 1.0))) {
{
Value u_77634 = ({ Value t173738 = get(K_77622, NM(148), SITE(115587)); f60(t173738, 1.2, e_77633, Value(7.0), undefined); });
(void)({ Value t173749 = get(K_77622, NM(154), SITE(115588)); Value t173750 = ({ const Value t173739 = P15_77625; ({ const Value t173740[] = {Value(((-4.7) + (((e_77633 - 3.0) * num(u_77634)) * 1.2)))}; invoke(t173739, NM(108), SITE(115589), t173740, uint32_t(1)); }); }); Value t173751 = ({ const Value t173741 = P15_77625; ({ const Value t173742[] = {Value(({ double t173743 = (13.0 + (7.0 * num(u_77634))); (t173743 - ((5.0 * num(u_77634)) * num(u_77634))); }))}; invoke(t173741, NM(256), SITE(115590), t173742, uint32_t(1)); }); }); double t173752 = ({ double t173744 = (0.5 + (1.3 * num(u_77634))); (t173744 * num(get(P15_77625, NM(250), SITE(115591)))); }); Value t173753 = ({ const Value t173745 = K_77622; ({ const Value t173746[] = {get(get(K_77622, NM(186), SITE(115592)), NM(289), SITE(115593)), G.WHITE17_2727, Value(0.7)}; invoke(t173745, NM(249), SITE(115594), t173746, uint32_t(3)); }); }); double t173754 = ({ double t173748 = (0.5 * (1.0 - num(u_77634))); (t173748 * num(({ const Value t173747[] = {Value(Jmin(up6_77629, (4.0 - up6_77629))), Value(0.0), Value(0.8)}; call(G.ease_227, undefined, t173747, uint32_t(3)); }))); }); f68(t173749, t173750, t173751, t173752, t173753, Value(t173754), Value(e_77633)); });
}
} }
}
}
(void)({ const Value t173755 = P15_77625; ({ const Value t173756[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t173757[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_77626, undefined, t173757, uint32_t(1)); })}; invoke(t173755, NM(107), SITE(115595), t173756, uint32_t(5)); }); });
for (Walk t173758(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t173758.next();) { const Value t173759 = listOf(t173758.now()); Value x_77635 = element(t173759, 0.0); Value q2_77636 = element(t173759, 1.0);
{
(void)({ const Value t173760 = P15_77625; ({ const Value t173761[] = {listed({listed({listed({x_77635, Value(0.4)}), listed({x_77635, Value(2.6)})})}), ({ const Value t173762[] = {G.CREAM5_2734}; call(mat5_77626, undefined, t173762, uint32_t(1)); }), Value(1.2)}; invoke(t173760, NM(261), SITE(115596), t173761, uint32_t(3)); }); });
(void)({ const Value t173763 = P15_77625; ({ const Value t173764[] = {listed({listed({x_77635, Value(2.6)}), listed({add(x_77635, Value(1.1)), Value(2.2)}), listed({x_77635, Value(1.8)})}), ({ const Value t173765[] = {q2_77636}; call(mat5_77626, undefined, t173765, uint32_t(1)); })}; invoke(t173763, NM(260), SITE(115597), t173764, uint32_t(2)); }); });
}
}
Value h4_77631 = ({ const Value t173766[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_77626, undefined, t173766, uint32_t(1)); });
(void)({ const Value t173767 = P15_77625; ({ const Value t173768[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_77631}; invoke(t173767, NM(501), SITE(115598), t173768, uint32_t(2)); }); });
(void)({ const Value t173769 = P15_77625; ({ const Value t173770[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_77631, Value(Jmax(1.4, (0.34 * num(get(P15_77625, NM(250), SITE(115599))))))}; invoke(t173769, NM(261), SITE(115600), t173770, uint32_t(3)); }); });
(void)({ const Value t173771 = P15_77625; ({ const Value t173772[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t173773[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_77626, undefined, t173773, uint32_t(1)); })}; invoke(t173771, NM(260), SITE(115601), t173772, uint32_t(2)); }); });
Value b_77632 = ({ const Value t173774[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_77626, undefined, t173774, uint32_t(1)); });
(void)({ const Value t173775 = P15_77625; ({ const Value t173776[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_77632}; invoke(t173775, NM(501), SITE(115602), t173776, uint32_t(2)); }); });
(void)({ const Value t173777 = P15_77625; ({ const Value t173778[] = {Value((-12.0)), Value(4.4), Value(0.8), b_77632}; invoke(t173777, NM(246), SITE(115603), t173778, uint32_t(4)); }); });
(void)({ const Value t173779 = P15_77625; ({ const Value t173780[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t173781[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_77626, undefined, t173781, uint32_t(1)); }), Value(false)}; invoke(t173779, NM(501), SITE(115604), t173780, uint32_t(3)); }); });
(void)({ const Value t173782 = P15_77625; ({ const Value t173783[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_77632, Value(Jmax(1.8, (0.5 * num(get(P15_77625, NM(250), SITE(115605))))))}; invoke(t173782, NM(261), SITE(115606), t173783, uint32_t(3)); }); });
(void)({ const Value t173784 = P15_77625; ({ const Value t173785[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t173786[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_77626, undefined, t173786, uint32_t(1)); }), Value(1.5)}; invoke(t173784, NM(261), SITE(115607), t173785, uint32_t(3)); }); });
(void)({ const Value t173787 = P15_77625; ({ const Value t173788[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t173789[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_77626, undefined, t173789, uint32_t(1)); })}; invoke(t173787, NM(107), SITE(115608), t173788, uint32_t(5)); }); });
(void)({ const Value t173790 = P15_77625; ({ const Value t173791[] = {({ Value t173792 = listed({TX(8477), TX(8478), TX(8479)}); element(t173792, Jmod(num(get(i_77623, NM(131), SITE(115609))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t173793[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_77626, undefined, t173793, uint32_t(1)); })}; invoke(t173790, NM(37), SITE(115610), t173791, uint32_t(5)); }); });
(void)({ const Value t173794[] = {K_77622, P15_77625, ({ Value t173795 = listed({TX(8477), TX(8478), TX(8479)}); element(t173795, Jmod(num(get(i_77623, NM(131), SITE(115611))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2422, NM(1126), SITE(115612)), Value((less(get(get(K_77622, NM(186), SITE(115613)), NM(218), SITE(115614)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2430, undefined, t173794, uint32_t(8)); });
if (less(get(get(K_77622, NM(146), SITE(115615)), NM(147), SITE(115616)), Value(9.0), 1)) {
{ double e_77637 = 0.0;
for (; (e_77637 < 4.0); (e_77637 = (e_77637 + 1.0))) {
(void)({ const Value t173797 = K_77622; ({ const Value t173798[] = {Value(({ double t173799 = (num(get(i_77623, NM(77), SITE(115617))) - 24.0); (t173799 + (e_77637 * 13.0)); })), Value((num(get(i_77623, NM(133), SITE(115618))) - 1.0)), ({ Obj* t173800 = object(4); copyInto(t173800, ({ const Value t173801 = K_77622; ({ const Value t173802[] = {({ Value t173803 = get(i_77623, NM(131), SITE(115619)); add(t173803, Value(e_77637)); })}; invoke(t173801, NM(368), SITE(115620), t173802, uint32_t(1)); }); })); t173800->put(NM(138), (truthy(double(i32(e_77637) & i32(1.0))) ? TX(666) : TX(65))); t173800->put(NM(139), Value((truthy(double(i32(e_77637) & i32(1.0))) ? 1.0 : (-1.0)))); t173800->put(NM(158), Value(((e_77637 == 2.0) ? 0.7 : 1.0))); Value{t173800}; })}; invoke(t173797, NM(151), SITE(115621), t173798, uint32_t(3)); }); });
} }
}
for (Walk t173804(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t173804.next();) { Value x_77638 = t173804.now();
(void)({ double t173807 = (7.0 + (3.0 * num(({ const Value t173805[] = {add(x_77638, Value(30.0))}; call(r_77627, undefined, t173805, uint32_t(1)); })))); double t173808 = double(i32(num(add(get(i_77623, NM(131), SITE(115622)), x_77638))) & i32(1023.0)); f3015(K_77622, P15_77625, x_77638, Value(t173807), Value(t173808), ({ const Value t173806[] = {G.LEAF2_2731}; call(mat5_77626, undefined, t173806, uint32_t(1)); }), undefined); });
}
(void)({ const Value t173809[] = {K_77622, P15_77625, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t173809, uint32_t(6)); });
if (less(get(get(K_77622, NM(186), SITE(115623)), NM(218), SITE(115624)), Value(0.01), 1)) {
(void)({ const Value t173810[] = {K_77622, ({ const Value t173811 = P15_77625; ({ const Value t173812[] = {Value((-5.0))}; invoke(t173811, NM(108), SITE(115625), t173812, uint32_t(1)); }); }), ({ const Value t173813 = P15_77625; ({ const Value t173814[] = {Value(7.0)}; invoke(t173813, NM(256), SITE(115626), t173814, uint32_t(1)); }); }), Value((11.0 * num(get(P15_77625, NM(250), SITE(115627))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_77622, NM(186), SITE(115628)), NM(218), SITE(115629)))))}; call(G.glow3_2428, undefined, t173810, uint32_t(6)); });
}
return undefined;
}
// ghostwalk 88348
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_77849 = c[0]; Value q2_77850 = c[1]; Value T5_77851 = c[2]; 
double dir_77852 = (less(({ const Value t174428 = T5_77851; ({ const Value t174429[] = {Value(1.0)}; invoke(t174428, NM(152), SITE(115972), t174429, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t174431 = listOf(({ const Value t174430[] = {K_77849, T5_77851, Value(0.7), Value(34.0)}; call(G.pace3_2778, undefined, t174430, uint32_t(4)); })); Value u_77853 = element(t174431, 0.0); Value a2_77854 = element(t174431, 1.0);
(void)({ const Value t174432[] = {K_77849, a2_77854, Value(function(w12641, "", 0, {K_77849, q2_77850, Value(dir_77852), u_77853, T5_77851}, 2))}; call(G.faded2_2779, undefined, t174432, uint32_t(3)); });
return undefined;
}
// function 89351
Value w12730(const Call& c) { Globals& G = *now_; (void)c;     Value e_78130 = c[0]; 
return ({ const Value t175018 = ({ const Value t175017[] = {e_78130}; call(G.night6_2811, undefined, t175017, uint32_t(1)); }); !truthy(t175018) ? t175018 : Value(less(get(get(e_78130, NM(145), SITE(116323)), NM(128), SITE(116324)), Value(0.05), 0)); });
}
// green 90271
Value w12809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78405 = c[0]; Value y_78406 = c[1]; Value w_78407 = c[2]; Value h4_78408 = c[3]; Value sd_78409 = c[4]; Value t175439 = c[5]; if (t175439.undef()) t175439 = Value(1.0); Value dense_78410 = t175439; 
const Value t175440 = self; needObject(t175440); Value c2_78411 = get(t175440, NM(154), SITE(116656)); double n3_78412 = Jmax(2.0, Jround((((num(w_78407) / Jmax(num(h4_78408), 0.8)) * 1.5) * num(dense_78410))));
{ double e_78413 = 0.0;
for (; (e_78413 < 2.0); (e_78413 = (e_78413 + 1.0))) {
{
(void)({ const Value t175442 = c2_78411; invoke(t175442, NM(174), SITE(116657), nullptr, uint32_t(0)); });
{ double i_78414 = 0.0;
for (; (i_78414 < n3_78412); (i_78414 = (i_78414 + 1.0))) {
{
double r_78415 = (num(h4_78408) * (0.42 + (0.3 * num(({ const Value t175444[] = {sd_78409, Value(i_78414), Value(e_78413)}; call(G.hash_228, undefined, t175444, uint32_t(3)); }))))); Value X_78416 = add(x_78405, Value(((({ double t175446 = (i_78414 + 0.2); (t175446 + (0.6 * num(({ const Value t175445[] = {sd_78409, Value(i_78414), Value((e_78413 + 3.0))}; call(G.hash_228, undefined, t175445, uint32_t(3)); })))); }) * num(w_78407)) / n3_78412))); Value Y_78417 = ({ Value t175450 = add(y_78406, Value((r_78415 * 0.6))); add(t175450, Value(({ double t175449 = ({ double t175448 = (num(h4_78408) * 0.3); (t175448 * num(({ const Value t175447[] = {sd_78409, Value(i_78414), Value((e_78413 + 5.0))}; call(G.hash_228, undefined, t175447, uint32_t(3)); }))); }); (t175449 * (truthy(e_78413) ? 1.0 : 0.4)); }))); });
(void)({ const Value t175451 = c2_78411; ({ const Value t175452[] = {add(X_78416, Value(r_78415)), Y_78417}; invoke(t175451, NM(181), SITE(116658), t175452, uint32_t(2)); }); });
(void)({ const Value t175453 = c2_78411; ({ const Value t175454[] = {X_78416, Y_78417, Value(r_78415), Value(0.0), Value(G.TAU46_2871)}; invoke(t175453, NM(190), SITE(116659), t175454, uint32_t(5)); }); });
}
} }
(void)({ const Value t175458 = ({ const Value t175455 = self; ({ const Value t175456[] = {({ Value t175457 = G.LEAFS_2881; element(t175457, double(i32(num(add(sd_78409, Value(e_78413)))) & i32(3.0))); })}; invoke(t175455, NM(581), SITE(116660), t175456, uint32_t(1)); }); }); set(c2_78411, NM(25), t175458, SITE(116661)); t175458; });
(void)({ const Value t175459 = c2_78411; invoke(t175459, NM(176), SITE(116662), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// painter 91160
Value w12916(const Call& c) { (void)c;     Value E2_78963 = c[0]; 
if ((less(get(E2_78963, NM(950), SITE(117211)), Value(0.35), 0) || !truthy(get(E2_78963, NM(278), SITE(117212))))) {
return undefined;
}
(void)({ const Value t176665 = E2_78963; ({ const Value t176666[] = {TX(8603), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t176665, NM(466), SITE(117213), t176666, uint32_t(5)); }); });
(void)({ const Value t176667 = E2_78963; ({ const Value t176668[] = {Value(1.0), Value((-0.95)), made(SHAPE(1893), {TX(977), Value(1.0), Value(2.0), TX(8604), Value(0.0)})}; invoke(t176667, NM(936), SITE(117214), t176668, uint32_t(3)); }); });
if (less(({ const Value t176669 = E2_78963; ({ const Value t176670[] = {Value(4.0)}; invoke(t176669, NM(152), SITE(117215), t176670, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176671 = E2_78963; ({ const Value t176672[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(807), Value(1.0)})}; invoke(t176671, NM(936), SITE(117216), t176672, uint32_t(3)); }); });
}
return undefined;
}
// ground 92225
Value w12994(const Call& c) { (void)c;      
return Value((-0.3));
}
// port 93714
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79333 = c[0]; Value w_79334 = c[1]; Value h4_79335 = c[2]; Value sd_79336 = c[3]; 
Value col_79337 = G.HULL2_3015;
(void)({ const Value t177388 = B13_79333; ({ const Value t177389[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3016, Value(0.3)}; invoke(t177388, NM(107), SITE(117726), t177389, uint32_t(6)); }); });
for (Walk t177390(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3000 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3000 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3000 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3000 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3000 - 4.75))})})); t177390.next();) { const Value t177391 = listOf(t177390.now()); Value x_79338 = element(t177391, 0.0); Value y_79339 = element(t177391, 1.0); Value W9_79340 = element(t177391, 2.0); Value h__79341 = element(t177391, 3.0);
(void)({ const Value t177392 = B13_79333; ({ const Value t177393[] = {x_79338, y_79339, W9_79340, h__79341, col_79337, Value(0.0)}; invoke(t177392, NM(107), SITE(117727), t177393, uint32_t(6)); }); });
}
for (Walk t177394(listed({Value((-5.1)), Value(0.5)})); t177394.next();) { Value x_79342 = t177394.now();
{
for (Walk t177395(listed({listed({x_79342, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_79342, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_79342, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_79342, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t177395.next();) { const Value t177396 = listOf(t177395.now()); Value px3_79343 = element(t177396, 0.0); Value py2_79344 = element(t177396, 1.0); Value sx_79345 = element(t177396, 2.0); Value sy_79346 = element(t177396, 3.0);
(void)({ const Value t177397 = B13_79333; ({ const Value t177398[] = {listed({listed({px3_79343, py2_79344}), listed({add(px3_79343, Value((num(sx_79345) * 0.7))), py2_79344}), listed({px3_79343, py2_79344, px3_79343, add(py2_79344, Value((num(sy_79346) * 0.7)))})}), col_79337, Value(0.0)}; invoke(t177397, NM(260), SITE(117728), t177398, uint32_t(3)); }); });
}
(void)({ const Value t177399 = B13_79333; ({ const Value t177400[] = {listed({listed({add(x_79342, Value(0.7)), Value(1.75)}), listed({add(x_79342, Value(3.9)), Value(1.75)}), listed({add(x_79342, Value(4.6)), Value(1.75), add(x_79342, Value(4.6)), Value(2.45)}), listed({add(x_79342, Value(4.6)), Value(4.05)}), listed({add(x_79342, Value(4.6)), Value(4.75), add(x_79342, Value(3.9)), Value(4.75)}), listed({add(x_79342, Value(0.7)), Value(4.75)}), listed({x_79342, Value(4.75), x_79342, Value(4.05)}), listed({x_79342, Value(2.45)}), listed({x_79342, Value(1.75), add(x_79342, Value(0.7)), Value(1.75)})}), TX(8629), Value(0.75)}; invoke(t177399, NM(260), SITE(117729), t177400, uint32_t(3)); }); });
(void)({ const Value t177401 = B13_79333; ({ const Value t177402[] = {listed({listed({add(x_79342, Value(0.5)), Value(2.2)}), listed({add(x_79342, Value(2.1)), Value(4.5)})}), G.WHITE20_3002, Value(0.1), Value(0.16)}; invoke(t177401, NM(48), SITE(117730), t177402, uint32_t(4)); }); });
(void)({ const Value t177403 = B13_79333; ({ const Value t177404[] = {listed({listed({add(x_79342, Value(1.0)), Value(2.1)}), listed({add(x_79342, Value(2.7)), Value(4.6)})}), G.WHITE20_3002, Value(0.22), Value(0.1)}; invoke(t177403, NM(48), SITE(117731), t177404, uint32_t(4)); }); });
{ double e_79347 = 0.0;
for (; (e_79347 < 9.0); (e_79347 = (e_79347 + 1.0))) {
{
(void)({ const Value t177406 = B13_79333; ({ const Value t177407[] = {({ Value t177408 = add(x_79342, Value(0.25)); add(t177408, Value((e_79347 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t177406, NM(246), SITE(117732), t177407, uint32_t(4)); }); });
(void)({ const Value t177409 = B13_79333; ({ const Value t177410[] = {({ Value t177411 = add(x_79342, Value(0.25)); add(t177411, Value((e_79347 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t177409, NM(246), SITE(117733), t177410, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t177412[] = {B13_79333, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3017, undefined, t177412, uint32_t(4)); });
(void)({ const Value t177413[] = {B13_79333, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177413, uint32_t(2)); });
(void)({ sd_79336; undefined; });
return undefined;
}
// standing 94334
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79478 = c[0]; Value X_79479 = c[1]; Value z_79480 = c[2]; Value o_79481 = c[3]; 
return ({ const Value t177706[] = {K_79478, X_79479, z_79480, o_79481}; call(G.who_3102, undefined, t177706, uint32_t(4)); });
}
// species 96313
Value w13222(const Call& c) { (void)c;      
return listed({TX(8656), Value(0.7), Value(3.4)});
}
// snow 96334
Value w13223(const Call& c) { (void)c;      
return Value(9000.0);
}
// torii 96729
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value K_80596 = c[0]; Value P15_80597 = c[1]; Value x_80598 = c[2]; Value h4_80599 = c[3]; Value t180607 = c[4]; if (t180607.undef()) t180607 = G.VERM_3142; Value q2_80600 = t180607; Value t180608 = c[5]; if (t180608.undef()) t180608 = Value(object()); Value o_80601 = t180608; 
Value f3_80602 = ({ const Value t180610 = get(o_80601, NM(176), SITE(119572)); truthy(t180610) ? t180610 : ({ const Value t180609[] = {K_80596}; call(G.near6_2424, undefined, t180609, uint32_t(1)); }); }); Value col_80603 = ({ const Value t180611[] = {q2_80600}; call(f3_80602, undefined, t180611, uint32_t(1)); }); Value dk_80604 = ({ const Value t180612[] = {((equal(get(o_80601, NM(203), SITE(119574)), Value(1.0)) || !truthy(get(o_80601, NM(203), SITE(119575)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_80601, NM(203), SITE(119573)))}; call(f3_80602, undefined, t180612, uint32_t(1)); }); double s2_80605 = (num(h4_80599) * 0.36); double w_80606 = (num(h4_80599) * 0.042); double W9_80607 = (num(h4_80599) * 0.66); double y_80608 = (num(h4_80599) * 0.9); Value P210_80609 = P15_80597;

(void)({ const Value t180613 = P15_80597; ({ const Value t180614[] = {Value(({ double t180615 = (num(x_80598) - s2_80605); (t180615 - (num(h4_80599) * 0.1)); })), Value((num(h4_80599) * 0.7)), Value(((s2_80605 + (num(h4_80599) * 0.1)) * 2.0)), Value((num(h4_80599) * 0.056)), col_80603}; invoke(t180613, NM(107), SITE(119576), t180614, uint32_t(5)); }); });
(void)f13273((-1.0), P210_80609, x_80598, s2_80605, w_80606, y_80608, col_80603);
(void)f13273(1.0, P210_80609, x_80598, s2_80605, w_80606, y_80608, col_80603);
(void)({ const Value t180616 = P15_80597; ({ const Value t180617[] = {Value((num(x_80598) - (num(h4_80599) * 0.03))), Value((num(h4_80599) * 0.75)), Value((num(h4_80599) * 0.06)), Value((num(h4_80599) * 0.14)), col_80603}; invoke(t180616, NM(107), SITE(119577), t180617, uint32_t(5)); }); });
(void)({ const Value t180618 = P15_80597; ({ const Value t180619[] = {Value((num(x_80598) - (W9_80607 * 0.9))), Value((num(h4_80599) * 0.88)), Value((W9_80607 * 1.8)), Value((num(h4_80599) * 0.046)), col_80603}; invoke(t180618, NM(107), SITE(119578), t180619, uint32_t(5)); }); });
(void)({ const Value t180620 = P15_80597; ({ const Value t180621[] = {listed({listed({Value((num(x_80598) - W9_80607)), Value(({ double t180622 = (num(h4_80599) * 0.965); (t180622 + (num(h4_80599) * 0.03)); }))}), listed({Value((num(x_80598) - (W9_80607 * 0.5))), Value((num(h4_80599) * 0.925)), x_80598, Value((num(h4_80599) * 0.925))}), listed({add(x_80598, Value((W9_80607 * 0.5))), Value((num(h4_80599) * 0.925)), add(x_80598, Value(W9_80607)), Value(({ double t180623 = (num(h4_80599) * 0.965); (t180623 + (num(h4_80599) * 0.03)); }))}), listed({add(x_80598, Value((W9_80607 * 1.02))), Value(({ double t180624 = (num(h4_80599) * 1.02); (t180624 + (num(h4_80599) * 0.02)); }))}), listed({add(x_80598, Value((W9_80607 * 0.5))), Value((num(h4_80599) * 0.985)), x_80598, Value((num(h4_80599) * 0.985))}), listed({Value((num(x_80598) - (W9_80607 * 0.5))), Value((num(h4_80599) * 0.985)), Value((num(x_80598) - (W9_80607 * 1.02))), Value(({ double t180625 = (num(h4_80599) * 1.02); (t180625 + (num(h4_80599) * 0.02)); }))})}), (truthy(get(o_80601, NM(920), SITE(119579))) ? col_80603 : dk_80604)}; invoke(t180620, NM(501), SITE(119580), t180621, uint32_t(2)); }); });
if (!truthy(get(o_80601, NM(920), SITE(119581)))) {
for (Walk t180626(listed({Value((-1.0)), Value(1.0)})); t180626.next();) { Value d_80612 = t180626.now();
(void)({ const Value t180627 = P15_80597; ({ const Value t180628[] = {Value((num(add(x_80598, Value((num(d_80612) * s2_80605)))) - (w_80606 * 1.15))), Value(0.0), Value((w_80606 * 2.3)), Value((num(h4_80599) * 0.075)), dk_80604}; invoke(t180627, NM(107), SITE(119582), t180628, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t180629 = get(o_80601, NM(64), SITE(119583)); !truthy(t180629) ? t180629 : Value(((num(h4_80599) * num(get(P15_80597, NM(250), SITE(119584)))) > 34.0)); }))) {
{
(void)({ const Value t180630 = P15_80597; ({ const Value t180631[] = {Value((num(x_80598) - (num(h4_80599) * 0.055))), Value((num(h4_80599) * 0.745)), Value((num(h4_80599) * 0.11)), Value((num(h4_80599) * 0.15)), ({ const Value t180632[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_80602, undefined, t180632, uint32_t(1)); })}; invoke(t180630, NM(107), SITE(119585), t180631, uint32_t(5)); }); });
(void)({ const Value t180633[] = {K_80596, P15_80597, get(o_80601, NM(64), SITE(119586)), x_80598, Value((num(h4_80599) * 0.89)), Value((num(h4_80599) * 0.065)), ({ const Value t180634 = K_80596; ({ const Value t180635[] = {({ const Value t180636 = get(K_80596, NM(186), SITE(119587)); ({ const Value t180637[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t180636, NM(282), SITE(119588), t180637, uint32_t(1)); }); })}; invoke(t180634, NM(248), SITE(119589), t180635, uint32_t(1)); }); })}; call(G.down2_3156, undefined, t180633, uint32_t(7)); });
}
}
if (truthy(get(o_80601, NM(1679), SITE(119590)))) {
(void)({ const Value t180638[] = {K_80596, P15_80597, Value((num(x_80598) - s2_80605)), add(x_80598, Value(s2_80605)), Value((num(h4_80599) * 0.7)), Value((num(h4_80599) * 0.06))}; call(G.rope_3169, undefined, t180638, uint32_t(6)); });
}
return undefined;
}
// tex 97477
Value w13331(const Call& c) { Globals& G = *now_; (void)c;     Value K_80940 = c[0]; Value kind3_80941 = c[1]; Value px3_80942 = c[2]; 
Value key7_80943 = ({ Value t181185 = add(kind3_80941, px3_80942); add(t181185, Value(equal(get(get(K_80940, NM(154), SITE(119819)), NM(327), SITE(119820)), Value(true)))); });
if (isIn(key7_80943, G.TEX_3220)) {
return element(G.TEX_3220, key7_80943);
}
Value o_80944 = ({ const Value t181186[] = {Value((16.0 * num(px3_80942))), Value((32.0 * num(px3_80942)))}; call(G.can3_3221, undefined, t181186, uint32_t(2)); }); Value g_80945 = ({ Value t181188; t181188 = ({ const Value t181189 = o_80944; if (t181189.none()) goto L181187; const Value t181190 = get(t181189, NM(41), SITE(119821)); if (t181190.none()) goto L181187; ({ const Value t181191[] = {TX(19)}; call(t181190, t181189, t181191, uint32_t(1)); }); }); L181187: t181188; });
if ((!truthy(g_80945) || !truthy(get(get(K_80940, NM(154), SITE(119822)), NM(3004), SITE(119823))))) {
return ({ const Value t181192 = null; put(G.TEX_3220, key7_80943, t181192); t181192; });
}

{ double e_80950 = 0.0;
for (; (e_80950 < 32.0); (e_80950 = (e_80950 + 1.0))) {
{ double k_80951 = 0.0;
for (; (k_80951 < 16.0); (k_80951 = (k_80951 + 1.0))) {
{
Value v_80952 = ({ double t181195 = e_80950; f13332(t181195, k_80951, 1.0); }); double x_80953 = (k_80951 * num(px3_80942)); double y_80954 = (e_80950 * num(px3_80942));
if (equal(kind3_80941, TX(2253))) {
{
(void)({ const Value t181196 = glue({TX(89), Value(double(i32((30.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(2682)}); set(g_80945, NM(25), t181196, SITE(119824)); t181196; });
(void)({ const Value t181197 = g_80945; ({ const Value t181198[] = {Value((x_80953 + (num(px3_80942) * 0.2))), Value((y_80954 + (num(px3_80942) * 0.24))), Value((num(px3_80942) * 0.6)), Value((num(px3_80942) * 0.54))}; invoke(t181197, NM(44), SITE(119825), t181198, uint32_t(4)); }); });
}
} else {
if (equal(kind3_80941, TX(2254))) {
{
(void)({ const Value t181199 = glue({TX(89), Value(double(i32((34.0 + (34.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_80952)))) | i32(0.0))), TX(8666)}); set(g_80945, NM(25), t181199, SITE(119826)); t181199; });
(void)({ const Value t181200 = g_80945; ({ const Value t181201[] = {Value(x_80953), Value((y_80954 + (num(px3_80942) * 0.3))), px3_80942, Value((num(px3_80942) * 0.5))}; invoke(t181200, NM(44), SITE(119827), t181201, uint32_t(4)); }); });
if (less(px3_80942, Value(7.0), 1)) {
{
(void)({ const Value t181202 = TX(8667); set(g_80945, NM(25), t181202, SITE(119828)); t181202; });
(void)({ const Value t181203 = g_80945; ({ const Value t181204[] = {Value(x_80953), Value((y_80954 + (num(px3_80942) * 0.3))), Value((num(px3_80942) * 0.06)), Value((num(px3_80942) * 0.5))}; invoke(t181203, NM(44), SITE(119829), t181204, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_80941, TX(2252))) {
{
(void)({ const Value t181205 = (less(v_80952, Value(0.5), 0) ? glue({TX(8668), Value((0.05 + (0.2 * num(v_80952)))), TX(21)}) : glue({TX(8669), Value((0.12 * (num(v_80952) - 0.5))), TX(21)})); set(g_80945, NM(25), t181205, SITE(119830)); t181205; });
(void)({ const Value t181206 = g_80945; ({ const Value t181207[] = {Value(x_80953), Value(y_80954), px3_80942, px3_80942}; invoke(t181206, NM(44), SITE(119831), t181207, uint32_t(4)); }); });
(void)({ const Value t181208 = TX(8670); set(g_80945, NM(25), t181208, SITE(119832)); t181208; });
(void)({ const Value t181209 = g_80945; ({ const Value t181210[] = {Value(x_80953), Value(y_80954), Value(Jmax(0.6, (num(px3_80942) * 0.07))), px3_80942}; invoke(t181209, NM(44), SITE(119833), t181210, uint32_t(4)); }); });
(void)({ const Value t181211 = g_80945; ({ const Value t181212[] = {Value(x_80953), Value((y_80954 + (num(px3_80942) * 0.82))), px3_80942, Value((num(px3_80942) * 0.18))}; invoke(t181211, NM(44), SITE(119834), t181212, uint32_t(4)); }); });
}
} else {
if (equal(kind3_80941, TX(2255))) {
{
(void)({ const Value t181213 = TX(8671); set(g_80945, NM(25), t181213, SITE(119835)); t181213; });
(void)({ const Value t181214 = g_80945; ({ const Value t181215[] = {Value((x_80953 + (num(px3_80942) * 0.05))), Value((y_80954 + (num(px3_80942) * 0.1))), Value((num(px3_80942) * 0.9)), Value((num(px3_80942) * 0.5))}; invoke(t181214, NM(44), SITE(119836), t181215, uint32_t(4)); }); });
(void)({ const Value t181216 = glue({TX(89), Value(double(i32((200.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_80952)))) | i32(0.0))), TX(2624)}); set(g_80945, NM(25), t181216, SITE(119837)); t181216; });
(void)({ const Value t181217 = g_80945; ({ const Value t181218[] = {Value((x_80953 + (num(px3_80942) * 0.02))), Value((y_80954 + (num(px3_80942) * 0.56))), Value((num(px3_80942) * 0.96)), Value((num(px3_80942) * 0.3))}; invoke(t181217, NM(44), SITE(119838), t181218, uint32_t(4)); }); });
if (less(v_80952, Value(0.16), 0)) {
{
(void)({ const Value t181220 = ({ Value t181219 = listed({TX(8672), TX(8673), TX(8674)}); element(t181219, Jmod(k_80951, 3.0)); }); set(g_80945, NM(25), t181220, SITE(119839)); t181220; });
(void)({ const Value t181221 = g_80945; ({ const Value t181222[] = {Value((x_80953 + (num(px3_80942) * 0.2))), Value((y_80954 + (num(px3_80942) * 0.5))), Value((num(px3_80942) * 0.5)), Value((num(px3_80942) * 0.24))}; invoke(t181221, NM(44), SITE(119840), t181222, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t181226 = G.TEX_3220; ({ const Value t181225 = ({ const Value t181223 = get(K_80940, NM(154), SITE(119841)); ({ const Value t181224[] = {o_80944, TX(7315)}; invoke(t181223, NM(3004), SITE(119842), t181224, uint32_t(2)); }); }); put(t181226, key7_80943, t181225); t181225; }); });
}
// roofOf 97573
Value w13340(const Call& c) { (void)c;     Value q2_81019 = c[0]; Value m3_81020 = c[1]; 
return add(({ Value t181309 = get(q2_81019, NM(147), SITE(119880)); add(t181309, Value((less(get(q2_81019, NM(398), SITE(119885)), Value(0.2), 0) ? (10.0 * num(m3_81020)) : (less(get(q2_81019, NM(398), SITE(119884)), Value(0.42), 0) ? (0.3 * num(get(q2_81019, NM(215), SITE(119881)))) : (less(get(q2_81019, NM(398), SITE(119883)), Value(0.56), 0) ? (0.3 * num(get(q2_81019, NM(799), SITE(119882)))) : 0.0))))); }), Value(1.0));
}
// shoji 98636
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K_81103 = c[0]; Value P15_81104 = c[1]; Value a2_81105 = c[2]; Value b_81106 = c[3]; Value w_81107 = c[4]; Value h4_81108 = c[5]; Value n3_81109 = c[6]; Value s2_81110 = c[7]; Value wood4_81111 = c[8]; 
Value on13_81112 = ({ const Value t181390[] = {K_81103, ({ const Value t181391[] = {s2_81110, Value(3.0)}; call(G.hash_228, undefined, t181391, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3158, undefined, t181390, uint32_t(3)); });
(void)({ const Value t181392 = P15_81104; ({ const Value t181393[] = {a2_81105, b_81106, w_81107, h4_81108, ({ const Value t181394 = K_81103; ({ const Value t181395[] = {({ const Value t181396 = K_81103; ({ const Value t181397[] = {({ const Value t181398 = get(K_81103, NM(186), SITE(119906)); ({ const Value t181399[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t181398, NM(282), SITE(119907), t181399, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_81112)))}; invoke(t181396, NM(249), SITE(119908), t181397, uint32_t(3)); }); })}; invoke(t181394, NM(248), SITE(119909), t181395, uint32_t(1)); }); })}; invoke(t181392, NM(107), SITE(119910), t181393, uint32_t(5)); }); });
if (less(get(P15_81104, NM(250), SITE(119911)), Value(2.4), 0)) {
return undefined;
}
Value l_81113 = Value(array());
{ double e_81114 = 0.0;
for (; less(Value(e_81114), n3_81109, 2); (e_81114 = (e_81114 + 1.0))) {
(void)({ const Value t181401 = l_81113; ({ const Value t181402[] = {listed({listed({add(a2_81105, Value(((num(w_81107) * e_81114) / num(n3_81109)))), b_81106}), listed({add(a2_81105, Value(((num(w_81107) * e_81114) / num(n3_81109)))), add(b_81106, h4_81108)})})}; invoke(t181401, NM(2), SITE(119912), t181402, uint32_t(1)); }); });
} }
{ double e_81115 = 1.0;
for (; (e_81115 < 3.0); (e_81115 = (e_81115 + 1.0))) {
(void)({ const Value t181404 = l_81113; ({ const Value t181405[] = {listed({listed({a2_81105, add(b_81106, Value(((num(h4_81108) * e_81115) / 3.0)))}), listed({add(a2_81105, w_81107), add(b_81106, Value(((num(h4_81108) * e_81115) / 3.0)))})})}; invoke(t181404, NM(2), SITE(119913), t181405, uint32_t(1)); }); });
} }
(void)({ const Value t181406 = P15_81104; ({ const Value t181407[] = {l_81113, wood4_81111, Value(Jmax(0.7, (0.06 * num(get(P15_81104, NM(250), SITE(119914))))))}; invoke(t181406, NM(261), SITE(119915), t181407, uint32_t(3)); }); });
if (less(on13_81112, Value(0.1), 1)) {
(void)({ const Value t181408[] = {K_81103, P15_81104, a2_81105, b_81106, w_81107, h4_81108, G.WARM24_3138, Value((0.22 * num(on13_81112)))}; call(G.halo4_3162, undefined, t181408, uint32_t(8)); });
}
return undefined;
}
// oden 101359
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value K_82487 = c[0]; Value q2_82488 = c[1]; Value T5_82489 = c[2]; 
Value P15_82490 = ({ const Value t185239[] = {K_82487, T5_82489}; call(G.at8_3303, undefined, t185239, uint32_t(2)); });
(void)({ const Value t185240 = T5_82489; ({ const Value t185241[] = {get(T5_82489, NM(7), SITE(121954)), get(T5_82489, NM(8), SITE(121955)), Value(1.8)}; invoke(t185240, NM(330), SITE(121956), t185241, uint32_t(3)); }); });
(void)({ const Value t185242[] = {K_82487, P15_82490, Value(3.0), TX(2263), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_82488, NM(135), SITE(121957))}; call(G.stand4_3310, undefined, t185242, uint32_t(7)); });
(void)({ const Value t185243[] = {K_82487, P15_82490, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3170, undefined, t185243, uint32_t(8)); });
(void)({ const Value t185244[] = {K_82487, P15_82490, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_82488, NM(135), SITE(121958))}; call(G.steam_3206, undefined, t185244, uint32_t(8)); });
(void)({ const Value t185245 = K_82487; ({ const Value t185246[] = {Value((num(get(q2_82488, NM(77), SITE(121959))) - 0.2)), add(get(q2_82488, NM(133), SITE(121960)), Value(0.4)), ({ Obj* t185247 = object(4); copyInto(t185247, ({ const Value t185248 = K_82487; ({ const Value t185249[] = {get(q2_82488, NM(135), SITE(121961))}; invoke(t185248, NM(368), SITE(121962), t185249, uint32_t(1)); }); })); t185247->put(NM(86), TX(2139)); t185247->put(NM(98), Value(1.0)); t185247->put(NM(99), TX(2139)); Value{t185247}; })}; invoke(t185245, NM(151), SITE(121963), t185246, uint32_t(3)); }); });
{ double e_82491 = 0.0;
for (; (e_82491 < 2.0); (e_82491 = (e_82491 + 1.0))) {
(void)({ const Value t185251 = K_82487; ({ const Value t185252[] = {Value(({ double t185253 = (num(get(q2_82488, NM(77), SITE(121964))) - 1.0); (t185253 + (e_82491 * 1.3)); })), Value((num(get(q2_82488, NM(133), SITE(121965))) - 0.4)), ({ Obj* t185254 = object(4); copyInto(t185254, ({ const Value t185255 = K_82487; ({ const Value t185256[] = {({ Value t185257 = add(get(q2_82488, NM(135), SITE(121966)), Value(2.0)); add(t185257, Value(e_82491)); })}; invoke(t185255, NM(368), SITE(121967), t185256, uint32_t(1)); }); })); t185254->put(NM(138), TX(921)); t185254->put(NM(567), TX(1099)); t185254->put(NM(139), Value((truthy(e_82491) ? (-1.0) : 1.0))); Value{t185254}; })}; invoke(t185251, NM(151), SITE(121968), t185252, uint32_t(3)); }); });
} }
return undefined;
}
// mat5 101994
Value f13633(Value q2_82906, Value K_82893, Value T5_82896) { 
return ({ const Value t186454 = K_82893; ({ const Value t186455[] = {({ const Value t186456 = T5_82896; ({ const Value t186457[] = {q2_82906}; invoke(t186456, NM(663), SITE(122644), t186457, uint32_t(1)); }); })}; invoke(t186454, NM(248), SITE(122645), t186455, uint32_t(1)); }); });
}
// day16 102235
Value w13646(const Call& c) { (void)c;     Value e_82946 = c[0]; 
return Value(less(get(e_82946, NM(218), SITE(122672)), Value(0.6), 0));
}
// N34 102245
Value w13655(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82957 = c[0]; Value k_82958 = c[1]; Value X_82959 = c[2]; Value a2_82960 = c[3]; Value b_82961 = c[4]; Value c2_82962 = c[5]; 
return Value(({ double t186506 = ({ double t186504 = (num(({ const Value t186502[] = {sd_82957, k_82958, Value((num(X_82959) / num(a2_82960)))}; call(G.noise_229, undefined, t186502, uint32_t(3)); })) * 0.6); (t186504 + (num(({ const Value t186503[] = {sd_82957, add(k_82958, Value(40.0)), Value((num(X_82959) / num(b_82961)))}; call(G.noise_229, undefined, t186503, uint32_t(3)); })) * 0.27)); }); (t186506 + (num(({ const Value t186505[] = {sd_82957, add(k_82958, Value(80.0)), Value((num(X_82959) / num(c2_82962)))}; call(G.noise_229, undefined, t186505, uint32_t(3)); })) * 0.13)); }));
}
// open6 102261
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value w_82995 = c[0]; Value X_82996 = c[1]; 
if (!truthy(({ Value t186524; t186524 = ({ const Value t186525 = w_82995; if (t186525.none()) goto L186523; get(t186525, NM(74), SITE(122682)); }); L186523: t186524; }))) {
return Value(0.0);
}
Value m3_82997 = ({ const Value t186526 = G.VIEWS_3359; ({ const Value t186527[] = {w_82995}; invoke(t186526, NM(191), SITE(122683), t186527, uint32_t(1)); }); });
if (!truthy(m3_82997)) {
(void)({ const Value t186528 = G.VIEWS_3359; ({ const Value t186529[] = {w_82995, (m3_82997 = construct(global(NM(412), SITE(122684)), nullptr, uint32_t(0)))}; invoke(t186528, NM(194), SITE(122685), t186529, uint32_t(2)); }); });
}
double k_82998 = std::floor((num(X_82996) / 2000.0));
Value l_82999 = ({ const Value t186530 = m3_82997; ({ const Value t186531[] = {Value(k_82998)}; invoke(t186530, NM(191), SITE(122686), t186531, uint32_t(1)); }); });
if (!truthy(l_82999)) {
{
if (less(get(m3_82997, NM(192), SITE(122687)), Value(60.0), 1)) {
(void)({ const Value t186532 = m3_82997; invoke(t186532, NM(193), SITE(122688), nullptr, uint32_t(0)); });
}
(void)({ const Value t186533 = m3_82997; ({ const Value t186534[] = {Value(k_82998), (l_82999 = ({ const Value t186537 = ({ const Value t186535 = w_82995; ({ const Value t186536[] = {Value(((k_82998 * 2000.0) - 1100.0)), Value(((k_82998 * 2000.0) + 3100.0)), TX(41)}; invoke(t186535, NM(74), SITE(122689), t186536, uint32_t(3)); }); }); ({ const Value t186538[] = {Value(function(w13663, "", 1, {}, 2))}; invoke(t186537, NM(16), SITE(122690), t186538, uint32_t(1)); }); }))}; invoke(t186533, NM(194), SITE(122691), t186534, uint32_t(2)); }); });
}
}
double o_83000 = 0.0;
for (Walk t186539(l_82999); t186539.next();) { Value s2_83002 = t186539.now();
(void)(o_83000 = ({ double t186541 = o_83000; Jmax(t186541, (1.0 - num(({ const Value t186540[] = {Value(std::fabs((num(X_82996) - num(s2_83002)))), Value(330.0), Value(1050.0)}; call(G.ease_227, undefined, t186540, uint32_t(3)); })))); }));
}
return Value(o_83000);
}
// at15 104765
Value f13814(Value v_83643, Value d_83644, Value a2_83627, Value m3_83629, Value W9_83630) { 
return ({ const Value t187565[] = {add(m3_83629, element(v_83643, 0.0)), element(v_83643, 1.0), add(({ const Value t187566 = W9_83630; ({ const Value t187567[] = {element(v_83643, 1.0)}; invoke(t187566, NM(197), SITE(123391), t187567, uint32_t(1)); }); }), d_83644)}; call(a2_83627, undefined, t187565, uint32_t(3)); });
}
// over17 105757
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value w_84304 = c[0]; Value X_84305 = c[1]; 
return ({ const Value t188506 = ({ const Value t188505[] = {w_84304, X_84305}; call(G.near10_3532, undefined, t188505, uint32_t(2)); }); ({ const Value t188507[] = {Value(function(w13913, "", 1, {X_84305}, 2))}; invoke(t188506, NM(55), SITE(123933), t188507, uint32_t(1)); }); });
}
// man 106625
Value w13938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84406 = c[0]; Value d_84407 = c[1]; Value t188616 = c[2]; if (t188616.undef()) t188616 = Value(0.38); Value y_84408 = t188616; Value t188617 = c[3]; if (t188617.undef()) t188617 = Value(0.0); Value sit2_84409 = t188617; Value t188618 = c[4]; if (t188618.undef()) t188618 = Value((-1.0)); Value who4_84410 = t188618; 
double n3_84411 = double(i32(({ Value t188620 = ({ const Value t188619 = self; invoke(t188619, NM(152), SITE(124008), nullptr, uint32_t(0)); }); (num(t188620) * G.FANS_3547); })) | i32(0.0));
(void)({ const Value t188621 = get(self, NM(151), SITE(124009)); ({ const Value t188622[] = {listed({X_84406, d_84407, y_84408, (less(who4_84410, Value(0.0), 0) ? Value(n3_84411) : who4_84410), ({ const Value t188623 = self; invoke(t188623, NM(152), SITE(124010), nullptr, uint32_t(0)); }), ({ const Value t188624 = self; invoke(t188624, NM(152), SITE(124011), nullptr, uint32_t(0)); }), sit2_84409})}; invoke(t188621, NM(2), SITE(124012), t188622, uint32_t(1)); }); });
return undefined;
}
// line8 107369
Value f14014(Value X_84993, Value Y_84994, double d_84995, double y02_84996, double y12_84997, double sag_84998, double w_84999, Value c2_85000, Value K_84962) { 
double m3_85001 = (num(add(X_84993, Y_84994)) / 2.0); double y_85002 = (((y02_84996 + y12_84997) / 2.0) - sag_84998);
(void)({ const Value t189817 = K_84962; ({ const Value t189818[] = {X_84993, Value(y02_84996), Value(d_84995), Value(m3_85001), Value(y_85002), Value(d_84995), Value(w_84999), c2_85000}; invoke(t189817, NM(603), SITE(124572), t189818, uint32_t(8)); }); });
(void)({ const Value t189819 = K_84962; ({ const Value t189820[] = {Value(m3_85001), Value(y_85002), Value(d_84995), Y_84994, Value(y12_84997), Value(d_84995), Value(w_84999), c2_85000}; invoke(t189819, NM(603), SITE(124573), t189820, uint32_t(8)); }); });
return undefined;
}
// function 107416
Value w14024(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84962 = c.fn->held_()[0]; const Value bam_84967 = c.fn->held_()[1];  Value X_85047 = c[0]; Value i_85048 = c[1]; Value h4_85049 = c[2]; 
(void)({ double t189897 = (1.15 + (0.35 * num(call(h4_85049, undefined, nullptr, uint32_t(0))))); f14013(X_85047, 0.2, t189897, (0.1 * (num(({ const Value t189896[] = {Value(1.0)}; call(h4_85049, undefined, t189896, uint32_t(1)); })) - 0.5)), K_84962, bam_84967); });
Value E2_85050 = add(X_85047, Value(2.3));
for (Walk t189898(listed({Value(0.42), Value(0.86)})); t189898.next();) { Value y_85051 = t189898.now();
{
(void)({ const Value t189899 = K_84962; ({ const Value t189900[] = {Value((num(X_85047) - 0.15)), add(y_85051, Value((0.08 * (num(({ const Value t189901[] = {Value(2.0), y_85051}; call(h4_85049, undefined, t189901, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_85050, Value(0.12)), add(y_85051, Value((0.1 * (num(({ const Value t189902[] = {Value(3.0), y_85051}; call(h4_85049, undefined, t189902, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t189903[] = {bam_84967, Value((0.84 + (0.2 * num(({ const Value t189904[] = {Value(4.0), y_85051}; call(h4_85049, undefined, t189904, uint32_t(2)); })))))}; call(G.dim8_3568, undefined, t189903, uint32_t(2)); })}; invoke(t189899, NM(603), SITE(124594), t189900, uint32_t(8)); }); });
}
}
if (less(({ const Value t189905[] = {Value(5.0)}; call(h4_85049, undefined, t189905, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t189906 = K_84962; ({ const Value t189907[] = {X_85047, Value(0.1), Value(0.13), E2_85050, Value(0.82), Value(0.13), Value(0.05), ({ const Value t189908[] = {bam_84967, Value(0.8)}; call(G.dim8_3568, undefined, t189908, uint32_t(2)); })}; invoke(t189906, NM(603), SITE(124595), t189907, uint32_t(8)); }); });
}
for (Walk t189909(listed({Value(0.42), Value(0.86)})); t189909.next();) { Value y_85052 = t189909.now();
(void)({ const Value t189910 = K_84962; ({ const Value t189911[] = {Value((num(X_85047) - 0.06)), add(X_85047, Value(0.07)), Value((num(y_85052) - 0.04)), add(y_85052, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t189910, NM(356), SITE(124596), t189911, uint32_t(6)); }); });
}
if (less(({ const Value t189912[] = {Value(6.0)}; call(h4_85049, undefined, t189912, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t189913 = K_84962; ({ const Value t189914[] = {listed({listed({add(X_85047, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_85047, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_85047, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_85047, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t189915 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t189915, Jmod(num(i_85048), 3.0)); })}; invoke(t189913, NM(674), SITE(124597), t189914, uint32_t(2)); }); });
}
return undefined;
}
// put7 107953
Value f14060(double w_85285, Value fn_85286, Box* x_85268, Value g_85265) { 
while (!({ Value t190913 = x_85268->v; f14057(t190913, add(x_85268->v, Value(w_85285)), g_85265); })) {
(void)(x_85268->v = add(x_85268->v, Value(1.5)));
}
(void)({ const Value t190914[] = {x_85268->v}; call(fn_85286, undefined, t190914, uint32_t(1)); });
(void)(x_85268->v = add(x_85268->v, Value((w_85285 + 1.0))));
return undefined;
}
// function 108037
Value w14066(const Call& c) { (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value PAINTS2_85263 = c.fn->held_()[1];  Value a2_85306 = c[0]; 
return ({ const Value t190945 = K_85253; ({ const Value t190946[] = {a2_85306, add(Value(3.6), ({ const Value t190947 = K_85253; invoke(t190947, NM(152), SITE(125118), nullptr, uint32_t(0)); })), ({ const Value t190948 = K_85253; ({ const Value t190949[] = {PAINTS2_85263}; invoke(t190948, NM(946), SITE(125119), t190949, uint32_t(1)); }); }), Value(7.0)}; invoke(t190945, NM(3171), SITE(125120), t190946, uint32_t(4)); }); });
}
// build 108283
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value K_85380 = c[0]; Value X_85381 = c[1]; Value near13_85382 = c[2]; Value s2_85383 = c[3]; 
Value n3_85384 = get(K_85380, NM(140), SITE(125271)); Value shell5_85385 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_85382, Value(0.3), 1)) {
{
(void)({ const Value t191195 = K_85380; ({ const Value t191196[] = {add(X_85381, Value(12.0)), Value(3.0)}; invoke(t191195, NM(53), SITE(125272), t191196, uint32_t(2)); }); });
(void)({ const Value t191197 = K_85380; ({ const Value t191198[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_85385}; invoke(t191197, NM(107), SITE(125273), t191198, uint32_t(7)); }); });
(void)({ const Value t191199 = K_85380; ({ const Value t191200[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t191199, NM(356), SITE(125274), t191200, uint32_t(6)); }); });
(void)({ const Value t191201 = K_85380; ({ const Value t191202[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t191201, NM(356), SITE(125275), t191202, uint32_t(6)); }); });
(void)({ const Value t191203 = K_85380; ({ const Value t191204[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3569, NM(83), SITE(125276)), Value(2.0)}; invoke(t191203, NM(356), SITE(125277), t191204, uint32_t(7)); }); });
(void)({ const Value t191205 = K_85380; ({ const Value t191206[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t191207[] = {shell5_85385, Value(1.05)}; call(G.dim8_3568, undefined, t191207, uint32_t(2)); })}; invoke(t191205, NM(434), SITE(125278), t191206, uint32_t(7)); }); });
(void)({ const Value t191208 = K_85380; ({ const Value t191209[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t191210[] = {shell5_85385, Value(0.82)}; call(G.dim8_3568, undefined, t191210, uint32_t(2)); })}; invoke(t191208, NM(434), SITE(125279), t191209, uint32_t(7)); }); });
(void)({ const Value t191211 = K_85380; ({ const Value t191212[] = {Value((num(X_85381) - 4.0)), add(X_85381, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_85385}; invoke(t191211, NM(356), SITE(125280), t191212, uint32_t(6)); }); });
(void)({ const Value t191213 = near13_85382; set(K_85380, NM(542), t191213, SITE(125281)); t191213; });
{ double r_85386 = 0.0;
for (; (r_85386 < 2.0); (r_85386 = (r_85386 + 1.0))) {
(void)({ const Value t191215 = K_85380; ({ const Value t191216[] = {Value((num(X_85381) - 3.6)), add(X_85381, Value(29.6)), Value((5.6 - (r_85386 * 1.4))), Value((1.75 - (r_85386 * 0.45)))}; invoke(t191215, NM(3157), SITE(125282), t191216, uint32_t(4)); }); });
} }
(void)({ const double t191217 = 1.0; set(K_85380, NM(542), Value(t191217), SITE(125283)); t191217; });
{ double i_85387 = 0.0;
for (; (i_85387 < 9.0); (i_85387 = (i_85387 + 1.0))) {
{
double a2_85388 = ({ double t191219 = (num(X_85381) - 4.0); (t191219 + (i_85387 * 4.25)); });
(void)({ const Value t191220 = K_85380; ({ const Value t191221[] = {Value((a2_85388 - 0.1)), Value((a2_85388 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_85385}; invoke(t191220, NM(107), SITE(125284), t191221, uint32_t(7)); }); });
}
} }
(void)({ const Value t191222 = get(K_85380, NM(273), SITE(125285)); ({ const Value t191223[] = {made(SHAPE(1987), {add(X_85381, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t191222, NM(2), SITE(125286), t191223, uint32_t(1)); }); });
}
} else {
if (({ double t191224 = Jmod((Jmod(num(n3_85384), 4.0) + 4.0), 4.0); (t191224 == (less(s2_85383, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t191225 = K_85380; ({ const Value t191226[] = {add(X_85381, Value(8.0)), Value(14.0)}; invoke(t191225, NM(53), SITE(125287), t191226, uint32_t(2)); }); });
(void)({ const Value t191227 = K_85380; ({ const Value t191228[] = {add(X_85381, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_85385}; invoke(t191227, NM(478), SITE(125288), t191228, uint32_t(6)); }); });
{ double i_85389 = 0.0;
for (; (i_85389 < 6.0); (i_85389 = (i_85389 + 1.0))) {
{
double t_85390 = (((i_85389 / 6.0) * M_PI) * 2.0); double u_85391 = (t_85390 + (M_PI / 3.0));
(void)({ const Value t191230 = K_85380; ({ const Value t191231[] = {listed({listed({add(add(X_85381, Value(8.0)), Value((3.0 * std::cos(t_85390)))), Value((5.0 + (3.0 * std::sin(t_85390)))), Value((13.0 - 0.4))}), listed({add(add(X_85381, Value(8.0)), Value((3.0 * std::cos(u_85391)))), Value((5.0 + (3.0 * std::sin(u_85391)))), Value((13.0 - 0.4))}), listed({add(X_85381, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_85381, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t191232[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_85389)))}; call(G.dim8_3568, undefined, t191232, uint32_t(2)); })}; invoke(t191230, NM(674), SITE(125289), t191231, uint32_t(2)); }); });
}
} }
(void)({ const Value t191233 = K_85380; ({ const Value t191234[] = {add(X_85381, Value(8.0)), Value(5.0), Value(13.8), add(X_85381, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3569, NM(1745), SITE(125290))}; invoke(t191233, NM(603), SITE(125291), t191234, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_85384), 4.0) == 2.0)) {
{
{ double i_85392 = 0.0;
for (; (i_85392 < 3.0); (i_85392 = (i_85392 + 1.0))) {
{
(void)({ const Value t191236 = K_85380; ({ const Value t191237[] = {({ Value t191238 = add(X_85381, Value(4.0)); add(t191238, Value((i_85392 * 7.0))); }), Value(13.0)}; invoke(t191236, NM(53), SITE(125292), t191237, uint32_t(2)); }); });
(void)({ const Value t191239 = K_85380; ({ const Value t191240[] = {({ Value t191241 = add(X_85381, Value(4.0)); add(t191241, Value((i_85392 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3569, NM(1745), SITE(125293))}; invoke(t191239, NM(478), SITE(125294), t191240, uint32_t(6)); }); });
(void)({ const Value t191242 = K_85380; ({ const Value t191243[] = {({ Value t191244 = add(X_85381, Value(1.2)); add(t191244, Value((i_85392 * 7.0))); }), ({ Value t191245 = add(X_85381, Value(6.8)); add(t191245, Value((i_85392 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t191242, NM(434), SITE(125295), t191243, uint32_t(7)); }); });
{ double j_85393 = 1.0;
for (; (j_85393 < 4.0); (j_85393 = (j_85393 + 1.0))) {
(void)({ const Value t191247 = K_85380; ({ const Value t191248[] = {({ Value t191250 = ({ Value t191249 = add(X_85381, Value(1.2)); add(t191249, Value((i_85392 * 7.0))); }); add(t191250, Value((j_85393 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t191252 = ({ Value t191251 = add(X_85381, Value(1.24)); add(t191251, Value((i_85392 * 7.0))); }); add(t191252, Value((j_85393 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t191247, NM(603), SITE(125296), t191248, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_85384), 2.0) == 0.0)) {
(void)({ const Value t191253 = K_85380; ({ const Value t191254[] = {Value((num(X_85381) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(915), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t191253, NM(498), SITE(125297), t191254, uint32_t(4)); }); });
}
return undefined;
}
// idOf2 108717
Value w14090(const Call& c) { Globals& G = *now_; (void)c;     Value w_85419 = c[0]; 
return (truthy(({ Value t191301 = G.SITES_3583; element(t191301, ({ Value t191299; t191299 = ({ const Value t191300 = w_85419; if (t191300.none()) goto L191298; get(t191300, NM(1789), SITE(125322)); }); L191298: t191299; })); })) ? get(w_85419, NM(1789), SITE(125319)) : ({ const Value t191297 = ({ Value t191296 = G.LANDS3_3584; element(t191296, ({ Value t191294; t191294 = get(({ const Value t191295 = w_85419; if (t191295.none()) goto L191293; get(t191295, NM(78), SITE(125320)); }), NM(49), SITE(125321)); L191293: t191294; })); }); truthy(t191297) ? t191297 : TX(3379); }));
}
// closed 109664
Value w14165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_85759 = c[0]; Value b_85760 = c[1]; 
return ({ const Value t191922 = ({ const Value t191921[] = {get(self, NM(4), SITE(125794)), a2_85759, b_85760}; call(G.locksNear_2841, undefined, t191921, uint32_t(3)); }); ({ const Value t191923[] = {Value(function(w14166, "", 1, {}, 2))}; invoke(t191922, NM(16), SITE(125795), t191923, uint32_t(1)); }); });
}
// function 109668
Value w14168(const Call& c) { (void)c;   const Value s2_85762 = c.fn->held_()[0];  Value q2_85764 = c[0]; 
return Value((less(s2_85762, Value((num(get(q2_85764, NM(120), SITE(125810))) - 2.0)), 1) && less(s2_85762, add(get(q2_85764, NM(121), SITE(125811)), Value(2.0)), 0)));
}
// rise 109704
Value w14174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_85790 = c[0]; Value p_85791 = c[1]; Value d_85792 = c[2]; Value h4_85793 = c[3]; 
Value t_85794 = get(M7_85790, NM(147), SITE(125861));
if ((!truthy(t_85794) || less(d_85792, Value(10.0), 0))) {
return h4_85793;
}
double e_85795 = ({ double t191982 = ({ Value t191980 = get(t_85794, NM(77), SITE(125862)); (num(t191980) - num(get(p_85791, NM(77), SITE(125863)))); }); Jmax(t191982, ({ Value t191981 = get(p_85791, NM(77), SITE(125864)); (num(t191981) - num(get(t_85794, NM(75), SITE(125865)))); })); }); double R4_85796 = (26.0 + (30.0 * num(({ const Value t191983[] = {d_85792, Value(17.0), Value(90.0)}; call(G.ease_227, undefined, t191983, uint32_t(3)); }))));
if (((e_85795 < 0.0) || (e_85795 >= R4_85796))) {
return h4_85793;
}
double T5_85797 = Jmax(num(h4_85793), num(({ Value t191985 = get(p_85791, NM(215), SITE(125866)); add(t191985, Value((10.3 * (1.0 - num(({ const Value t191984[] = {d_85792, Value(40.0), Value(460.0)}; call(G.ease_227, undefined, t191984, uint32_t(3)); })))))); })));
return add(h4_85793, Value(({ double t191987 = (T5_85797 - num(h4_85793)); (t191987 * (1.0 - num(({ const Value t191986[] = {Value(e_85795), Value(0.0), Value(R4_85796)}; call(G.ease_227, undefined, t191986, uint32_t(3)); })))); })));
}
// function 109921
Value w14226(const Call& c) { (void)c;     Value v_86039 = c[0]; 
return Value((num(v_86039) / 255.0));
}
// o 110274
Value w14307(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q4_86525 = c.fn->held_()[0]; const Value z_86527 = c.fn->held_()[1];  Value f3_86541 = c[0]; 
return ({ const Value t193082 = self; ({ const Value t193083[] = {get(Q4_86525, NM(109), SITE(126458)), f3_86541, z_86527}; invoke(t193082, NM(410), SITE(126459), t193083, uint32_t(3)); }); });
}
// add10 110771
Value f14416(Value key7_87039, double w_87040, double lo_87041, double hi_87042, double want_87043, Value paint4_87044, Value sun_87045, Value D10_87035) { if (missing(sun_87045)) sun_87045 = Value(false); 
if (!truthy(({ const Value t193782 = D10_87035; ({ const Value t193783[] = {key7_87039}; invoke(t193782, NM(57), SITE(127112), t193783, uint32_t(1)); }); }))) {
(void)({ const Value t193784 = D10_87035; ({ const Value t193785[] = {key7_87039, made(SHAPE(2031), {key7_87039, Value(w_87040), Value(lo_87041), Value(hi_87042), Value(30.0), Value(want_87043), paint4_87044, TX(184), sun_87045})}; invoke(t193784, NM(194), SITE(127113), t193785, uint32_t(2)); }); });
}
return undefined;
}
// w 110792
double f14425(Value m3_87088, double u0_87083, double u1_87084) { 
return (u0_87083 + (((u1_87084 - u0_87083) * num(add(m3_87088, Value(1.0)))) / 2.0));
}
// function 114586
Value w14624(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_87798 = c.fn->held_()[0]; const Value D10_87799 = c.fn->held_()[1]; const Value k_87793 = c.fn->held_()[2]; const double n3_87800 = num(c.fn->held_()[3]);  Value s2_87806 = c[0]; Value i_87807 = c[1]; 
return made(SHAPE(2046), {s2_87806, out10_87798, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D10_87799, (equal(D10_87799, G.DALED_3843) ? ({ const Value t195395 = self; ({ const Value t195396[] = {s2_87806, k_87793}; invoke(t195395, NM(1882), SITE(128304), t195396, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D10_87799, G.DALED_3843) && ((!truthy(i_87807) && !truthy(({ const Value t195397 = self; ({ const Value t195398[] = {Value((num(k_87793) - 1.0))}; invoke(t195397, NM(1707), SITE(128305), t195398, uint32_t(1)); }); }))) || (equal(i_87807, Value(n3_87800)) && !truthy(({ const Value t195399 = self; ({ const Value t195400[] = {add(k_87793, Value(1.0))}; invoke(t195399, NM(1707), SITE(128306), t195400, uint32_t(1)); }); }))))))});
}
// inTun 114786
Value f14656(Value s2_88057, Value tun_88032) { 
return ({ const Value t196054 = tun_88032; ({ const Value t196055[] = {Value(function(w14657, "", 1, {s2_88057}, 2))}; invoke(t196054, NM(370), SITE(128909), t196055, uint32_t(1)); }); });
}
// function 114786
Value w14657(const Call& c) { (void)c;   const Value s2_88057 = c.fn->held_()[0];  Value i_88058 = c[0]; 
return Value((less(s2_88057, get(i_88058, NM(77), SITE(128910)), 1) && less(s2_88057, get(i_88058, NM(75), SITE(128911)), 0)));
}
// U2 115200
Value f14742(Value q2_88377, Box* h4_88363) { 
return listed({element(q2_88377, 0.0), ({ Value t196485 = element(q2_88377, 1.0); add(t196485, h4_88363->v); }), element(q2_88377, 2.0)});
}
// nums2 116691
Value w14933(const Call& c) { (void)c;     Value d_89627 = c[0]; 
return ({ const Value t199265 = ({ const Value t199264 = ({ const Value t199262 = d_89627; ({ const Value t199263[] = {regex(TX(6770), "g")}; invoke(t199262, NM(1075), SITE(132267), t199263, uint32_t(1)); }); }); truthy(t199264) ? t199264 : Value(array()); }); ({ const Value t199266[] = {global(NM(1073), SITE(132268))}; invoke(t199265, NM(16), SITE(132269), t199266, uint32_t(1)); }); });
}
// f 116726
Value w14942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_89651 = c[0]; Value t199316 = c[1]; if (t199316.undef()) t199316 = TX(1499); Value col_89652 = t199316; Value t199317 = c[2]; if (t199317.undef()) t199317 = Value(1.0); Value a2_89653 = t199317; 
if (truthy(({ const Value t199318 = get(self, NM(1194), SITE(132309)); !truthy(t199318) ? t199318 : Value(equal(col_89652, TX(1499))); }))) {
(void)({ const Value t199320 = element(({ const Value t199319[] = {d_89651}; call(G.path3_3878, undefined, t199319, uint32_t(1)); }), 0.0); set(self, NM(84), t199320, SITE(132310)); t199320; });
}
(void)({ const Value t199321 = self; ({ const Value t199322[] = {element(({ const Value t199323[] = {d_89651}; call(G.path3_3878, undefined, t199323, uint32_t(1)); }), 0.0), col_89652, a2_89653}; invoke(t199321, NM(3302), SITE(132311), t199322, uint32_t(3)); }); });
return undefined;
}
// grad 116752
Value w14947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89671 = c[0]; Value g_89672 = c[1]; Value stops2_89673 = c[2]; 
for (Walk t199356(stops2_89673); t199356.next();) { const Value t199357 = listOf(t199356.now()); Value t_89674 = element(t199357, 0.0); Value col_89675 = element(t199357, 1.0); Value t199358 = element(t199357, 2.0); if (t199358.undef()) t199358 = Value(1.0); Value a2_89676 = t199358;
(void)({ const Value t199359 = g_89672; ({ const Value t199360[] = {t_89674, ({ const Value t199361 = self; ({ const Value t199362[] = {col_89675, a2_89676}; invoke(t199361, NM(248), SITE(132328), t199362, uint32_t(2)); }); })}; invoke(t199359, NM(43), SITE(132329), t199360, uint32_t(2)); }); });
}
(void)({ const Value t199363 = g_89672; set(get(self, NM(154), SITE(132330)), NM(25), t199363, SITE(132331)); t199363; });
(void)({ const Value t199364 = get(self, NM(154), SITE(132332)); ({ const Value t199365[] = {p_89671}; invoke(t199364, NM(176), SITE(132333), t199365, uint32_t(1)); }); });
return undefined;
}
// function 116804
Value w14961(const Call& c) { (void)c;   const double W9_89725 = num(c.fn->held_()[0]); const double H6_89726 = num(c.fn->held_()[1]);  Value e2_89733 = c[0]; 
(void)({ const double t199488 = W9_89725; set(e2_89733, NM(27), Value(t199488), SITE(132421)); t199488; });
(void)({ const double t199489 = H6_89726; set(e2_89733, NM(40), Value(t199489), SITE(132422)); t199489; });
return ({ const Value t199490 = e2_89733; ({ const Value t199491[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t199490, NM(41), SITE(132423), t199491, uint32_t(2)); }); });
}
// N4 118035
Value w14983(const Call& c) { (void)c;     Value v_89814 = c[0]; 
return Value(num(({ const Value t199581 = v_89814; ({ const Value t199582[] = {Value(2.0)}; invoke(t199581, NM(189), SITE(132465), t199582, uint32_t(1)); }); })));
}
// back 119216
Value w15078(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90097 = c[0]; 
(void)({ const Value t200648 = P15_90097; ({ const Value t200649[] = {({ const Value t200650[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3900, undefined, t200650, uint32_t(5)); }), Value(0.7), TX(2577), Value(0.45)}; invoke(t200648, NM(198), SITE(132774), t200649, uint32_t(4)); }); });
(void)({ const Value t200651[] = {P15_90097, ({ const Value t200652[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3900, undefined, t200652, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_3943, undefined, t200651, uint32_t(5)); });
(void)({ const Value t200653 = P15_90097; ({ const Value t200654[] = {({ const Value t200655[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3900, undefined, t200655, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t200653, NM(196), SITE(132775), t200654, uint32_t(3)); }); });
(void)({ const Value t200656 = P15_90097; ({ const Value t200657[] = {TX(9015), Value(1.2), TX(1477), Value(0.8)}; invoke(t200656, NM(198), SITE(132776), t200657, uint32_t(4)); }); });
(void)({ const Value t200658[] = {P15_90097, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3944, undefined, t200658, uint32_t(6)); });
(void)({ const Value t200659 = P15_90097; ({ const Value t200660[] = {({ const Value t200661[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3900, undefined, t200661, uint32_t(5)); }), TX(1470), Value(0.28)}; invoke(t200659, NM(196), SITE(132777), t200660, uint32_t(3)); }); });
(void)({ const Value t200662[] = {P15_90097, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_3963, undefined, t200662, uint32_t(6)); });
(void)({ const Value t200663[] = {P15_90097, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9016), Value(true), Value(2.0), TX(1476)}; call(G.lam_7046, undefined, t200663, uint32_t(6)); });
(void)({ const Value t200664[] = {P15_90097, Value(48.0), Value(70.0), TX(1476), Value(126.0), Value(118.0)}; call(G.bump2_7049, undefined, t200664, uint32_t(6)); });
(void)({ const Value t200665 = P15_90097; ({ const Value t200666[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t200665, NM(600), SITE(132778), t200666, uint32_t(4)); }); });
for (Walk t200667(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t200667.next();) { Value x_90098 = t200667.now();
(void)({ const Value t200668 = P15_90097; ({ const Value t200669[] = {({ const Value t200670[] = {Value((num(x_90098) - 3.0)), Value(355.0), add(x_90098, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3900, undefined, t200670, uint32_t(5)); }), TX(45)}; invoke(t200668, NM(196), SITE(132779), t200669, uint32_t(2)); }); });
}
(void)({ const Value t200671 = P15_90097; ({ const Value t200672[] = {({ const Value t200673[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3900, undefined, t200673, uint32_t(5)); }), TX(45)}; invoke(t200671, NM(121), SITE(132780), t200672, uint32_t(2)); }); });
(void)({ const Value t200674 = P15_90097; ({ const Value t200675[] = {TX(1475), ({ const Value t200676[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3900, undefined, t200676, uint32_t(5)); })}; invoke(t200674, NM(272), SITE(132781), t200675, uint32_t(2)); }); });
(void)({ const Value t200677 = P15_90097; ({ const Value t200678[] = {({ const Value t200679[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3900, undefined, t200679, uint32_t(5)); }), TX(1477)}; invoke(t200677, NM(196), SITE(132782), t200678, uint32_t(2)); }); });
(void)({ const Value t200680[] = {P15_90097, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3915, undefined, t200680, uint32_t(4)); });
return undefined;
}
// back 120210
Value w15155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90240 = c[0]; 
(void)({ const Value t201839[] = {P15_90240, TX(9076)}; call(G.line5_3923, undefined, t201839, uint32_t(2)); });
(void)({ const Value t201840 = P15_90240; ({ const Value t201841[] = {({ const Value t201842[] = {Value(66.0), Value(21.0), Value(86.0), Value(22.0), Value(3.0)}; call(G.pan2_3902, undefined, t201842, uint32_t(5)); }), TX(1470), Value(0.7)}; invoke(t201840, NM(196), SITE(133101), t201841, uint32_t(3)); }); });
(void)({ const Value t201843[] = {P15_90240, listed({listed({Value(66.0), Value(72.0)}), listed({Value(83.4), Value(72.0)}), listed({Value(81.6), Value(102.0)}), listed({Value(70.0), Value(104.0)})}), TX(9077), Value(true), Value(2.6), TX(8926)}; call(G.lam_7046, undefined, t201843, uint32_t(6)); });
(void)({ const Value t201844 = P15_90240; ({ const Value t201845[] = {TX(1475), ({ const Value t201846[] = {Value((-10.0)), Value(161.6), Value(10.0), Value(163.8), Value(1.0)}; call(G.bx_3900, undefined, t201846, uint32_t(5)); })}; invoke(t201844, NM(272), SITE(133102), t201845, uint32_t(2)); }); });
(void)({ const Value t201847 = P15_90240; ({ const Value t201848[] = {({ const Value t201849[] = {Value((-20.0)), Value(89.0), Value(20.0), Value(91.4), Value(1.0)}; call(G.bx_3900, undefined, t201849, uint32_t(5)); }), TX(1476), Value(0.8)}; invoke(t201847, NM(196), SITE(133103), t201848, uint32_t(3)); }); });
(void)f4857(P15_90240);
(void)({ const Value t201850[] = {P15_90240, Value(76.0), TX(353), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7050, undefined, t201850, uint32_t(5)); });
return undefined;
}
// crowd2 122029
Value w15285(const Call& c) { (void)c;     Value P15_90600 = c[0]; Value l_90601 = c[1]; Value t203824 = c[2]; if (t203824.undef()) t203824 = Value(0.9); Value s2_90602 = t203824; 
return ({ const Value t203825 = l_90601; ({ const Value t203826[] = {Value(function(w15286, "", 1, {P15_90600, s2_90602}, 2))}; invoke(t203825, NM(21), SITE(133745), t203826, uint32_t(1)); }); });
}
// back 122147
Value w15291(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90624 = c[0]; 
(void)({ const Value t204005 = P15_90624; ({ const Value t204006[] = {({ const Value t204007[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3900, undefined, t204007, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204005, NM(196), SITE(133807), t204006, uint32_t(2)); }); });
(void)({ const Value t204008 = P15_90624; ({ const Value t204009[] = {({ const Value t204010[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3900, undefined, t204010, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t204008, NM(251), SITE(133808), t204009, uint32_t(4)); }); });
(void)({ const Value t204011 = P15_90624; ({ const Value t204012[] = {({ const Value t204013[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3900, undefined, t204013, uint32_t(4)); }), TX(2576)}; invoke(t204011, NM(196), SITE(133809), t204012, uint32_t(2)); }); });
(void)({ const Value t204014 = P15_90624; ({ const Value t204015[] = {({ const Value t204016[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3900, undefined, t204016, uint32_t(5)); }), TX(1476)}; invoke(t204014, NM(121), SITE(133810), t204015, uint32_t(2)); }); });
(void)({ const Value t204017 = P15_90624; ({ const Value t204018[] = {({ const Value t204019[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3900, undefined, t204019, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204017, NM(121), SITE(133811), t204018, uint32_t(3)); }); });
(void)({ const Value t204020[] = {P15_90624, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9222), Value(true), Value(1.8), TX(1476)}; call(G.lam_7046, undefined, t204020, uint32_t(6)); });
Value st4_90625 = ({ const Value t204021[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3900, undefined, t204021, uint32_t(5)); });
(void)({ const Value t204022 = P15_90624; ({ const Value t204023[] = {st4_90625, TX(2594)}; invoke(t204022, NM(196), SITE(133812), t204023, uint32_t(2)); }); });
(void)({ const Value t204024 = P15_90624; ({ const Value t204025[] = {st4_90625, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204024, NM(251), SITE(133813), t204025, uint32_t(4)); }); });
{ double x_90626 = 6.0;
for (; (x_90626 < 50.0); (void)(x_90626 = (x_90626 + 8.0))) {
(void)({ const Value t204027 = P15_90624; ({ const Value t204028[] = {glue({TX(1694), Value(x_90626), TX(9223), Value(x_90626), TX(9224)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t204027, NM(1847), SITE(133814), t204028, uint32_t(4)); }); });
} }
(void)({ const Value t204029 = P15_90624; ({ const Value t204030[] = {TX(9225), Value(2.6), TX(2594), Value(1.0)}; invoke(t204029, NM(1847), SITE(133815), t204030, uint32_t(4)); }); });
(void)({ const Value t204031 = P15_90624; ({ const Value t204032[] = {({ const Value t204033[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3900, undefined, t204033, uint32_t(5)); }), TX(2594)}; invoke(t204031, NM(196), SITE(133816), t204032, uint32_t(2)); }); });
(void)({ const Value t204034 = P15_90624; ({ const Value t204035[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t204034, NM(600), SITE(133817), t204035, uint32_t(4)); }); });
(void)({ const Value t204036 = P15_90624; ({ const Value t204037[] = {TX(9226), Value(2.6), TX(1476), Value(1.0)}; invoke(t204036, NM(1847), SITE(133818), t204037, uint32_t(4)); }); });
(void)({ const Value t204038 = P15_90624; ({ const Value t204039[] = {TX(9227), Value(0.7), TX(1477), Value(0.5)}; invoke(t204038, NM(1847), SITE(133819), t204039, uint32_t(4)); }); });
(void)({ const Value t204040[] = {P15_90624, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3915, undefined, t204040, uint32_t(4)); });
return undefined;
}
// nose 122908
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90768 = c[0]; 
(void)({ const Value t204816[] = {P15_90768, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_4022, undefined, t204816, uint32_t(5)); });
(void)({ const Value t204817[] = {P15_90768, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_4019, undefined, t204817, uint32_t(5)); });
return undefined;
}
// first 123006
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90785 = c[0]; 
(void)({ const Value t204902[] = {P15_90785, Value(108.0), Value(108.0)}; call(G.deck3_3984, undefined, t204902, uint32_t(3)); });
(void)({ const Value t204903[] = {P15_90785, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_4023, undefined, t204903, uint32_t(4)); });
return undefined;
}
// tan 125256
Value f15457(Value i_91365, Value shut3_91356, Value n3_91357, Value a2_91355) { 
Value p_91366 = f15455(i_91365, shut3_91356, a2_91355, n3_91357); Value u_91367 = f15455(Value((num(i_91365) - 1.0)), shut3_91356, a2_91355, n3_91357); Value v_91368 = f15455(add(i_91365, Value(1.0)), shut3_91356, a2_91355, n3_91357); double l_91369 = ({ double t209448 = f15456(p_91366, u_91367); (t209448 + f15456(v_91368, p_91366)); });
return (truthy(({ const Value t209451 = element(p_91366, 2.0); truthy(t209451) ? t209451 : Value((!truthy(shut3_91356) && (equal(i_91365, Value(0.0)) || equal(i_91365, Value((num(n3_91357) - 1.0)))))); })) ? null : listed({Value((({ Value t209449 = element(v_91368, 0.0); (num(t209449) - num(element(u_91367, 0.0))); }) / l_91369)), Value((({ Value t209450 = element(v_91368, 1.0); (num(t209450) - num(element(u_91367, 1.0))); }) / l_91369))}));
}
// rear 127735
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92000 = c[0]; 
Value D10_92001 = ({ const Value t214368[] = {G.B92_4115}; call(G.sym_4105, undefined, t214368, uint32_t(1)); });
(void)({ const Value t214369 = P15_92000; ({ const Value t214370[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t214369, NM(568), SITE(137281), t214370, uint32_t(3)); }); });
(void)({ const Value t214371[] = {P15_92000, Value(124.0), Value(13.0), Value(27.0)}; call(G.under9_4111, undefined, t214371, uint32_t(4)); });
(void)({ const Value t214372 = P15_92000; ({ const Value t214373[] = {D10_92001}; invoke(t214372, NM(196), SITE(137282), t214373, uint32_t(1)); }); });
(void)({ const Value t214374[] = {P15_92000, D10_92001, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_4109, undefined, t214374, uint32_t(5)); });
(void)({ const Value t214375[] = {P15_92000, D10_92001, Value(57.0), Value(61.0), Value(65.5), TX(1409), Value(0.6)}; call(G.band5_4110, undefined, t214375, uint32_t(7)); });
(void)({ const Value t214376[] = {P15_92000, D10_92001, Value(41.0), Value(47.0), Value(57.0), TX(1470), Value(0.34)}; call(G.band5_4110, undefined, t214376, uint32_t(7)); });
(void)({ const Value t214377[] = {P15_92000, D10_92001, Value(35.5), Value(40.0), Value(40.8), TX(1409), Value(0.4)}; call(G.band5_4110, undefined, t214377, uint32_t(7)); });
(void)({ const Value t214378[] = {P15_92000, TX(11059), TX(11060), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t214378, uint32_t(6)); });
(void)({ const Value t214379 = P15_92000; ({ const Value t214380[] = {TX(11061), TX(1477), Value(0.55)}; invoke(t214379, NM(196), SITE(137283), t214380, uint32_t(3)); }); });
Value S37_92002 = TX(11062);
(void)({ const Value t214381 = P15_92000; ({ const Value t214382[] = {S37_92002}; invoke(t214381, NM(196), SITE(137284), t214382, uint32_t(1)); }); });
(void)({ const Value t214383 = P15_92000; ({ const Value t214384[] = {S37_92002, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.3)}), listed({Value(0.75), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t214383, NM(251), SITE(137285), t214384, uint32_t(4)); }); });
(void)({ const Value t214385 = P15_92000; ({ const Value t214386[] = {TX(11063), Value(0.5), TX(2550), Value(0.75)}; invoke(t214385, NM(198), SITE(137286), t214386, uint32_t(4)); }); });
(void)({ const Value t214387 = P15_92000; ({ const Value t214388[] = {TX(11064), Value(0.35), TX(2550), Value(0.35)}; invoke(t214387, NM(198), SITE(137287), t214388, uint32_t(4)); }); });
(void)({ const Value t214389 = P15_92000; ({ const Value t214390[] = {({ const Value t214391[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_4108, undefined, t214391, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t214389, NM(196), SITE(137288), t214390, uint32_t(3)); }); });
(void)({ const Value t214392 = P15_92000; ({ const Value t214393[] = {TX(1475), ({ const Value t214394[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_4108, undefined, t214394, uint32_t(5)); })}; invoke(t214392, NM(272), SITE(137289), t214393, uint32_t(2)); }); });
(void)({ const Value t214395 = P15_92000; ({ const Value t214396[] = {TX(11065), Value(0.9), TX(1477), Value(1.0)}; invoke(t214395, NM(198), SITE(137290), t214396, uint32_t(4)); }); });
(void)({ const Value t214397 = P15_92000; ({ const Value t214398[] = {TX(11066), Value(0.7), TX(1477), Value(0.9)}; invoke(t214397, NM(198), SITE(137291), t214398, uint32_t(4)); }); });
(void)({ const Value t214399 = P15_92000; ({ const Value t214400[] = {({ const Value t214401[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_4107, undefined, t214401, uint32_t(3)); }), TX(1477)}; invoke(t214399, NM(196), SITE(137292), t214400, uint32_t(2)); }); });
(void)({ const Value t214402 = P15_92000; ({ const Value t214403[] = {TX(11067), Value(0.55), TX(2550), Value(0.85)}; invoke(t214402, NM(1847), SITE(137293), t214403, uint32_t(4)); }); });
(void)({ const Value t214404 = P15_92000; ({ const Value t214405[] = {TX(11068), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t214404, NM(1848), SITE(137294), t214405, uint32_t(4)); }); });
Value H6_92003 = ({ const Value t214406[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_4108, undefined, t214406, uint32_t(5)); });
(void)({ const Value t214407 = P15_92000; ({ const Value t214408[] = {H6_92003}; invoke(t214407, NM(196), SITE(137295), t214408, uint32_t(1)); }); });
(void)({ const Value t214409 = P15_92000; ({ const Value t214410[] = {H6_92003, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1470), Value(0.55)}), listed({Value(0.5), TX(1499), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214409, NM(251), SITE(137296), t214410, uint32_t(4)); }); });
(void)({ const Value t214411 = P15_92000; ({ const Value t214412[] = {TX(11069), Value(0.5), TX(2550), Value(0.7)}; invoke(t214411, NM(198), SITE(137297), t214412, uint32_t(4)); }); });
(void)({ const Value t214413 = P15_92000; ({ const Value t214414[] = {H6_92003, Value(0.35), TX(2550), Value(0.4)}; invoke(t214413, NM(198), SITE(137298), t214414, uint32_t(4)); }); });
(void)({ const Value t214415 = P15_92000; ({ const Value t214416[] = {({ const Value t214417[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_4107, undefined, t214417, uint32_t(3)); }), TX(2550)}; invoke(t214415, NM(196), SITE(137299), t214416, uint32_t(2)); }); });
(void)({ const Value t214418 = P15_92000; ({ const Value t214419[] = {({ const Value t214420[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_4108, undefined, t214420, uint32_t(5)); }), TX(1477)}; invoke(t214418, NM(196), SITE(137300), t214419, uint32_t(2)); }); });
(void)({ const Value t214421 = P15_92000; ({ const Value t214422[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t214421, NM(600), SITE(137301), t214422, uint32_t(4)); }); });
Value L3_92004 = TX(11070);
(void)({ const Value t214423 = P15_92000; ({ const Value t214424[] = {L3_92004, TX(1477)}; invoke(t214423, NM(121), SITE(137302), t214424, uint32_t(2)); }); });
(void)({ const Value t214425 = P15_92000; ({ const Value t214426[] = {TX(46), L3_92004, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t214425, NM(272), SITE(137303), t214426, uint32_t(3)); }); });
(void)({ const Value t214427 = P15_92000; ({ const Value t214428[] = {L3_92004, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(0.3), TX(1477), Value(0.0)}), listed({Value(0.62), TX(1477), Value(0.22)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t214427, NM(1848), SITE(137304), t214428, uint32_t(4)); }); });
(void)({ const Value t214429 = P15_92000; ({ const Value t214430[] = {TX(1905), TX(11071), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t214429, NM(272), SITE(137305), t214430, uint32_t(3)); }); });
(void)({ const Value t214431 = P15_92000; ({ const Value t214432[] = {({ const Value t214433[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_4107, undefined, t214433, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t214431, NM(121), SITE(137306), t214432, uint32_t(2)); }); });
(void)({ const Value t214434 = P15_92000; ({ const Value t214435[] = {TX(2569), ({ const Value t214436[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_4107, undefined, t214436, uint32_t(3)); })}; invoke(t214434, NM(272), SITE(137307), t214435, uint32_t(2)); }); });
for (Walk t214437(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t214437.next();) { Value y_92005 = t214437.now();
(void)({ const Value t214438 = P15_92000; ({ const Value t214439[] = {glue({TX(11072), y_92005, TX(11073), y_92005}), Value(0.35), TX(2577), Value(0.6)}; invoke(t214438, NM(1847), SITE(137308), t214439, uint32_t(4)); }); });
}
(void)({ const Value t214440 = P15_92000; ({ const Value t214441[] = {TX(11074), Value(0.3), TX(1477), Value(0.5)}; invoke(t214440, NM(1847), SITE(137309), t214441, uint32_t(4)); }); });
(void)({ const Value t214442 = P15_92000; ({ const Value t214443[] = {L3_92004, Value(0.5), TX(2550), Value(0.8)}; invoke(t214442, NM(1847), SITE(137310), t214443, uint32_t(4)); }); });
(void)({ const Value t214444 = P15_92000; ({ const Value t214445[] = {TX(11075), Value(0.5), TX(2550), Value(0.8)}; invoke(t214444, NM(1847), SITE(137311), t214445, uint32_t(4)); }); });
(void)({ const Value t214446 = P15_92000; ({ const Value t214447[] = {TX(11076), Value(0.5), TX(2550), Value(0.7)}; invoke(t214446, NM(198), SITE(137312), t214447, uint32_t(4)); }); });
(void)({ const Value t214448 = P15_92000; ({ const Value t214449[] = {TX(11077), Value(0.45), TX(2550), Value(0.4)}; invoke(t214448, NM(198), SITE(137313), t214449, uint32_t(4)); }); });
(void)({ const Value t214450 = P15_92000; ({ const Value t214451[] = {TX(11078), TX(1477)}; invoke(t214450, NM(196), SITE(137314), t214451, uint32_t(2)); }); });
(void)({ const Value t214452 = P15_92000; ({ const Value t214453[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t214452, NM(772), SITE(137315), t214453, uint32_t(5)); }); });
(void)({ const Value t214454 = P15_92000; ({ const Value t214455[] = {TX(11079), Value(0.5), TX(2550), Value(0.6)}; invoke(t214454, NM(1847), SITE(137316), t214455, uint32_t(4)); }); });
return undefined;
}
// function 129219
Value w15636(const Call& c) { (void)c;     const Value t216887 = listOf(c[0]); Value x_92328 = element(t216887, 0.0); Value y_92329 = element(t216887, 1.0); Value c2_92330 = element(t216887, 2.0); 
return listed({Value((-num(x_92328))), y_92329, c2_92330});
}
// draw 134788
Value w15883(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93906 = c[0]; Value L3_93907 = c[1]; Value X_93908 = c[2]; 
const Value t226933 = listOf(({ const Value t226932[] = {P15_93906, L3_93907, X_93908, made(SHAPE(2142), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_4240, undefined, t226932, uint32_t(4)); })); Value x_93909 = element(t226933, 0.0); Value y_93910 = element(t226933, 1.0);
(void)({ const Value t226934[] = {P15_93906, Value((num(x_93909) * 0.7)), Value((num(x_93909) * 0.5)), Value(0.0), Value((num(y_93910) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_4225, undefined, t226934, uint32_t(7)); });
(void)({ const Value t226935[] = {P15_93906, ({ const Value t226936[] = {Value((num(x_93909) * 0.9)), Value(0.0), Value((num(x_93909) * 0.86)), Value((num(y_93910) - 12.0))}; call(G.two7_4237, undefined, t226936, uint32_t(4)); }), Value(0.18)}; call(G.fold_4230, undefined, t226935, uint32_t(3)); });
return undefined;
}
// D10 134807
Value f15886(double m3_93922, double w_93923, Value L3_93917) { Globals& G = *now_; 
return glue({TX(1694), ({ const Value t226978[] = {Value((m3_93922 - w_93923))}; call(G.N5_4224, undefined, t226978, uint32_t(1)); }), TX(1), ({ const Value t226979[] = {Value((num(L3_93917) - 31.0))}; call(G.N5_4224, undefined, t226979, uint32_t(1)); }), TX(2547), ({ const Value t226980[] = {Value((m3_93922 + w_93923))}; call(G.N5_4224, undefined, t226980, uint32_t(1)); }), TX(1), ({ const Value t226981[] = {Value((num(L3_93917) - 31.0))}; call(G.N5_4224, undefined, t226981, uint32_t(1)); }), TX(8930), ({ const Value t226982[] = {Value((m3_93922 + w_93923))}; call(G.N5_4224, undefined, t226982, uint32_t(1)); }), TX(1), ({ const Value t226983[] = {Value((num(L3_93917) - 20.0))}; call(G.N5_4224, undefined, t226983, uint32_t(1)); }), TX(220), ({ const Value t226984[] = {Value(m3_93922)}; call(G.N5_4224, undefined, t226984, uint32_t(1)); }), TX(1), ({ const Value t226985[] = {Value((num(L3_93917) - 19.0))}; call(G.N5_4224, undefined, t226985, uint32_t(1)); }), TX(8930), ({ const Value t226986[] = {Value((m3_93922 - w_93923))}; call(G.N5_4224, undefined, t226986, uint32_t(1)); }), TX(1), ({ const Value t226987[] = {Value((num(L3_93917) - 20.0))}; call(G.N5_4224, undefined, t226987, uint32_t(1)); }), TX(220), ({ const Value t226988[] = {Value((m3_93922 - w_93923))}; call(G.N5_4224, undefined, t226988, uint32_t(1)); }), TX(1), ({ const Value t226989[] = {Value((num(L3_93917) - 31.0))}; call(G.N5_4224, undefined, t226989, uint32_t(1)); }), TX(2548)});
}
// turn5 135280
Value f15971(double a3_94293, Value b2_94294, Value z_94295, Value d_94286, double C6_94287, double S37_94288) { 
return listed({Value((num(d_94286) * ((26.0 + (a3_94293 * C6_94287)) + (num(b2_94294) * S37_94288)))), Value(((101.0 - (a3_94293 * S37_94288)) + (num(b2_94294) * C6_94287))), z_94295});
}
// air 135530
Value f16002(Value o_94422, Value F6_94420) { 
for (Keys t227884(F6_94420); t227884.next();) { Value k_94423 = t227884.now();
(void)({ const Value t227885 = element(F6_94420, k_94423); put(o_94422, k_94423, t227885); t227885; });
}
return o_94422;
}
Value w16002(const Call& c) { (void)c; const Value F6_94420 = c.fn->held_()[0]; return Value(f16002(c[0], F6_94420)); }
// function 135617
Value w16009(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_94454 = c[0]; 
return Value((!truthy(({ const Value t228026 = get(i_94454, NM(1777), SITE(142527)); !truthy(t228026) ? t228026 : Value(!truthy(get(i_94454, NM(885), SITE(142528)))); })) && ({ Value t228027 = get(i_94454, NM(108), SITE(142529)); less(t228027, Value((num(get(get(self, NM(581), SITE(142530)), NM(77), SITE(142531))) - 55.0)), 1); })));
}
// tidy 135773
Value w16028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228161 = c[0]; if (t228161.undef()) t228161 = Value(26.0); Value most_94488 = t228161; 
if (less(get(get(self, NM(1417), SITE(142691)), NM(192), SITE(142692)), most_94488, 2)) {
return undefined;
}
Value now4_94489 = ({ const Value t228162 = global(NM(1058), SITE(142693)); invoke(t228162, NM(966), SITE(142694), nullptr, uint32_t(0)); }); Value l_94490 = ({ const Value t228166 = ({ const Value t228164 = ({ Arr* t228163 = array(1); spread(t228163, get(self, NM(1417), SITE(142695))); Value{t228163}; }); ({ const Value t228165[] = {Value(function(w16029, "", 1, {now4_94489}, 2))}; invoke(t228164, NM(52), SITE(142696), t228165, uint32_t(1)); }); }); ({ const Value t228167[] = {Value(function(w16030, "", 2, {}, 2))}; invoke(t228166, NM(67), SITE(142697), t228167, uint32_t(1)); }); });
while (truthy(({ const bool t228168 = less(get(get(self, NM(1417), SITE(142698)), NM(192), SITE(142699)), most_94488, 1); !t228168 ? Value(t228168) : lengthOf(l_94490, SITE(142700)); }))) {
{
const Value t228170 = listOf(({ const Value t228169 = l_94490; invoke(t228169, NM(257), SITE(142701), nullptr, uint32_t(0)); })); Value k_94494 = element(t228170, 0.0); Value q2_94495 = element(t228170, 1.0);
for (Walk t228171(get(q2_94495, NM(560), SITE(142702))); t228171.next();) { Value p_94496 = t228171.now();
{
(void)({ const Value t228172 = get(self, NM(327), SITE(142703)); ({ const Value t228173[] = {get(p_94496, NM(1776), SITE(142704))}; invoke(t228172, NM(488), SITE(142705), t228173, uint32_t(1)); }); });
(void)({ const Value t228174 = get(self, NM(327), SITE(142706)); ({ const Value t228175[] = {get(p_94496, NM(1344), SITE(142707))}; invoke(t228174, NM(955), SITE(142708), t228175, uint32_t(1)); }); });
}
}
(void)({ const Value t228176 = get(self, NM(1417), SITE(142709)); ({ const Value t228177[] = {k_94494}; invoke(t228176, NM(516), SITE(142710), t228177, uint32_t(1)); }); });
}
}
return undefined;
}
// P15 136231
Value f16084(Value u_94724, Value T5_94695, Value side7_94703, Value z_94709, Value w_94688, Value off3_94714, Value E2_94696, Value H6_94710) { Globals& G = *now_; 
Value p_94725 = ({ const Value t228777 = T5_94695; ({ const Value t228778[] = {u_94724, Value(object())}; invoke(t228777, NM(53), SITE(143247), t228778, uint32_t(2)); }); }); Value o_94726 = ({ const Value t228779[] = {({ Obj* t228780 = object(2); copyInto(t228780, p_94725); copyInto(t228780, ({ const Value t228781 = T5_94695; ({ const Value t228782[] = {u_94724, Value(object())}; invoke(t228781, NM(1009), SITE(143248), t228782, uint32_t(2)); }); })); Value{t228780}; }), add(Value((less(side7_94703, Value(0.0), 0) ? (30.0 - num(z_94709)) : (num(add(Value((30.0 - num(({ const Value t228783[] = {({ const Value t228784 = w_94688; ({ const Value t228785[] = {u_94724}; invoke(t228784, NM(141), SITE(143249), t228785, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t228783, uint32_t(1)); })))), z_94709)) - 35.6))), off3_94714)}; call(G.bow2_3387, undefined, t228779, uint32_t(2)); });
return listed({Value(({ Value t228787 = ({ Value t228786 = get(p_94725, NM(7), SITE(143250)); add(t228786, Value((std::cos(num(get(p_94725, NM(120), SITE(143251)))) * num(o_94726)))); }); (num(t228787) - num(element(E2_94696, 0.0))); })), Value(({ Value t228790 = add(({ const Value t228788 = w_94688; ({ const Value t228789[] = {u_94724}; invoke(t228788, NM(40), SITE(143252), t228789, uint32_t(1)); }); }), H6_94710); (num(t228790) - num(element(E2_94696, 1.0))); })), Value(({ Value t228792 = ({ Value t228791 = get(p_94725, NM(133), SITE(143253)); add(t228791, Value((std::sin(num(get(p_94725, NM(120), SITE(143254)))) * num(o_94726)))); }); (num(t228792) - num(element(E2_94696, 2.0))); }))});
}
// at15 137238
Value f16153(Value q2_95285, Value e_95279) { 
return listed({Value(({ Value t230158 = get(q2_95285, NM(7), SITE(144376)); (num(t230158) - num(element(e_95279, 0.0))); })), Value(({ Value t230159 = get(q2_95285, NM(8), SITE(144377)); (num(t230159) - num(element(e_95279, 1.0))); })), Value(({ Value t230160 = get(q2_95285, NM(133), SITE(144378)); (num(t230160) - num(element(e_95279, 2.0))); }))});
}
// unlit 137624
Value w16171(const Call& c) { (void)c;     Value o_95358 = c[0]; 
return Value((equal(get(o_95358, NM(879), SITE(144458)), Value(1.0)) || equal(get(o_95358, NM(879), SITE(144459)), Value(true))));
}
// function 138781
Value w16276(const Call& c) { (void)c;     Value a2_96010 = c[0]; Value b_96011 = c[1]; 
return Value(({ Value t232402 = get(b_96011, NM(77), SITE(146337)); (num(t232402) - num(get(a2_96010, NM(77), SITE(146338)))); }));
}
// door 139983
Value w16412(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96692 = c[0]; 
(void)({ const Value t234088 = D10_96692; ({ const Value t234089[] = {TX(13627), Value(0.45), TX(1477), Value(0.7)}; invoke(t234088, NM(198), SITE(147509), t234089, uint32_t(4)); }); });
Value I2_96693 = TX(13628);
(void)({ const Value t234090 = D10_96692; ({ const Value t234091[] = {I2_96693, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t234090, NM(196), SITE(147510), t234091, uint32_t(2)); }); });
(void)({ const Value t234092 = D10_96692; ({ const Value t234093[] = {I2_96693, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.12)})})}; invoke(t234092, NM(251), SITE(147511), t234093, uint32_t(2)); }); });
for (Walk t234094(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t234094.next();) { Value h4_96694 = t234094.now();
(void)({ const Value t234095 = D10_96692; ({ const Value t234096[] = {listed({listed({Value(25.0), h4_96694}), listed({Value(70.0), h4_96694})}), Value(0.35), TX(1477), Value(0.45)}; invoke(t234095, NM(198), SITE(147512), t234096, uint32_t(4)); }); });
}
(void)({ const Value t234097 = D10_96692; ({ const Value t234098[] = {I2_96693, Value(0.4), TX(1477), Value(0.7)}; invoke(t234097, NM(47), SITE(147513), t234098, uint32_t(4)); }); });
(void)({ const Value t234099 = D10_96692; ({ const Value t234100[] = {({ const Value t234101 = D10_96692; ({ const Value t234102[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t234101, NM(107), SITE(147514), t234102, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234099, NM(196), SITE(147515), t234100, uint32_t(2)); }); });
(void)({ const Value t234103 = D10_96692; ({ const Value t234104[] = {({ const Value t234105 = D10_96692; ({ const Value t234106[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t234105, NM(107), SITE(147516), t234106, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t234103, NM(47), SITE(147517), t234104, uint32_t(4)); }); });
(void)({ const Value t234107 = D10_96692; ({ const Value t234108[] = {({ const Value t234109 = D10_96692; ({ const Value t234110[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t234109, NM(107), SITE(147518), t234110, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t234107, NM(196), SITE(147519), t234108, uint32_t(4)); }); });
(void)({ const Value t234111 = D10_96692; ({ const Value t234112[] = {TX(13629), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t234111, NM(196), SITE(147520), t234112, uint32_t(4)); }); });
(void)({ const Value t234113 = D10_96692; ({ const Value t234114[] = {TX(13630), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t234113, NM(198), SITE(147521), t234114, uint32_t(5)); }); });
(void)({ const Value t234115[] = {D10_96692, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4433, undefined, t234115, uint32_t(4)); });
return undefined;
}
// function 143284
Value w16669(const Call& c) { (void)c;     Value s2_97743 = c[0]; 
(void)({ const double t237683 = 1.0; set(s2_97743, NM(2518), Value(t237683), SITE(149941)); t237683; });
return undefined;
}
// wall 143836
Value w16703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98010 = c[0]; Value v_98011 = c[1]; Value p_98012 = c[2]; 
Value k_98013 = get(v_98011, NM(158), SITE(150834)); Value y_98014 = get(v_98011, NM(8), SITE(150835)); Value c2_98015 = get(self, NM(2037), SITE(150836)); bool soft9_98016 = (equal(get(self, NM(56), SITE(150837)), TX(1279)) || equal(get(self, NM(56), SITE(150838)), TX(3931))); Value push_98017 = (truthy(c2_98015) ? get(c2_98015, NM(251), SITE(150839)) : Value(0.0)); double deep4_98018 = (soft9_98016 ? 2.6 : 3.7); double most_98019 = (soft9_98016 ? 0.9 : 0.55); double squeeze2_98020 = Jmin(num(push_98017), (deep4_98018 * most_98019)); double slide4_98021 = (num(push_98017) - squeeze2_98020); Value X02_98022 = add(p_98012, Value((num(push_98017) * num(k_98013)))); Value X12_98023 = add(p_98012, Value(((deep4_98018 + slide4_98021) * num(k_98013)))); Value Tn_98024 = ({ const Value t238788 = get(self, NM(299), SITE(150840)); truthy(t238788) ? t238788 : Value(function(w16704, "", 1, {}, 2)); });
(void)({ const double t238789 = 1.0; set(x_98010, NM(177), Value(t238789), SITE(150841)); t238789; });
(void)({ const Value t238790 = x_98010; invoke(t238790, NM(31), SITE(150842), nullptr, uint32_t(0)); });
if (soft9_98016) {
{
double h4_98026 = (1.25 * num(k_98013)); double after_98027 = (truthy(c2_98015) ? ({ Value t238791 = get(c2_98015, NM(147), SITE(150843)); (num(t238791) - num(get(c2_98015, NM(550), SITE(150844)))); }) : 0.0); double dent_98028 = (truthy(c2_98015) ? ((num(add(push_98017, Value((0.25 * num(({ const Value t238792[] = {Value((num(get(c2_98015, NM(182), SITE(150845))) / 15.0))}; call(G.clamp19_4505, undefined, t238792, uint32_t(1)); })))))) * num(k_98013)) * ((after_98027 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_98027) * 2.2))))) : 0.0); double wob_98029 = (truthy(c2_98015) ? ((({ double t238793 = std::sin((num(get(c2_98015, NM(147), SITE(150846))) * 21.0)); (t238793 * std::exp(((-num(get(c2_98015, NM(147), SITE(150847)))) * 2.4))); }) * 0.07) * num(k_98013)) : 0.0);
(void)({ const Value t238795 = ({ const Value t238794[] = {TX(3952)}; call(Tn_98024, undefined, t238794, uint32_t(1)); }); set(x_98010, NM(25), t238795, SITE(150848)); t238795; });
(void)({ const Value t238797 = ({ const Value t238796 = get(self, NM(2596), SITE(150849)); truthy(t238796) ? t238796 : G.EDGE4_4546; }); set(x_98010, NM(173), t238797, SITE(150850)); t238797; });
(void)({ const double t238798 = 1.2; set(x_98010, NM(177), Value(t238798), SITE(150851)); t238798; });
(void)({ const Value t238799 = x_98010; invoke(t238799, NM(174), SITE(150852), nullptr, uint32_t(0)); });
(void)({ const Value t238800 = x_98010; ({ const Value t238801[] = {p_98012, y_98014}; invoke(t238800, NM(181), SITE(150853), t238801, uint32_t(2)); }); });
(void)({ const Value t238802 = x_98010; ({ const Value t238803[] = {Value(({ Value t238804 = add(p_98012, Value((dent_98028 * 0.7))); (num(t238804) - (0.1 * num(k_98013))); })), Value((num(y_98014) - (h4_98026 * 0.25))), add(p_98012, Value(dent_98028)), Value((num(y_98014) - (h4_98026 * 0.4))), add(p_98012, Value((dent_98028 * 0.85))), Value((num(y_98014) - (h4_98026 * 0.62)))}; invoke(t238802, NM(228), SITE(150854), t238803, uint32_t(6)); }); });
(void)({ const Value t238805 = x_98010; ({ const Value t238806[] = {add(p_98012, Value((dent_98028 * 0.2))), Value(((num(y_98014) - (h4_98026 * 1.04)) - wob_98029)), add(add(p_98012, Value((0.3 * num(k_98013)))), Value((dent_98028 * 0.1))), Value(((num(y_98014) - h4_98026) - wob_98029))}; invoke(t238805, NM(227), SITE(150855), t238806, uint32_t(4)); }); });
(void)({ const Value t238807 = x_98010; ({ const Value t238808[] = {add(p_98012, Value((deep4_98018 * num(k_98013)))), Value(((num(y_98014) - h4_98026) + wob_98029))}; invoke(t238807, NM(180), SITE(150856), t238808, uint32_t(2)); }); });
(void)({ const Value t238809 = x_98010; ({ const Value t238810[] = {add(p_98012, Value((deep4_98018 * num(k_98013)))), y_98014}; invoke(t238809, NM(180), SITE(150857), t238810, uint32_t(2)); }); });
(void)({ const Value t238811 = x_98010; invoke(t238811, NM(179), SITE(150858), nullptr, uint32_t(0)); });
(void)({ const Value t238812 = x_98010; invoke(t238812, NM(176), SITE(150859), nullptr, uint32_t(0)); });
(void)({ const Value t238813 = x_98010; invoke(t238813, NM(178), SITE(150860), nullptr, uint32_t(0)); });
(void)({ const double t238814 = 0.45; set(x_98010, NM(45), Value(t238814), SITE(150861)); t238814; });
(void)({ const Value t238815 = x_98010; invoke(t238815, NM(174), SITE(150862), nullptr, uint32_t(0)); });
{ double n3_98030 = 1.0;
for (; (n3_98030 < 4.0); (n3_98030 = (n3_98030 + 1.0))) {
{
Value q2_98031 = ({ Value t238818 = add(p_98012, Value((({ double t238817 = (deep4_98018 * num(k_98013)); (t238817 * n3_98030); }) / 4.0))); add(t238818, Value((dent_98028 * (1.0 - (n3_98030 / 4.0))))); });
(void)({ const Value t238819 = x_98010; ({ const Value t238820[] = {q2_98031, y_98014}; invoke(t238819, NM(181), SITE(150863), t238820, uint32_t(2)); }); });
(void)({ const Value t238821 = x_98010; ({ const Value t238822[] = {add(add(q2_98031, Value((0.05 * num(k_98013)))), Value(wob_98029)), Value((num(y_98014) - (h4_98026 * 0.5))), q2_98031, Value(((num(y_98014) - h4_98026) + (wob_98029 * 0.5)))}; invoke(t238821, NM(227), SITE(150864), t238822, uint32_t(4)); }); });
}
} }
(void)({ const Value t238823 = x_98010; invoke(t238823, NM(178), SITE(150865), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_98032 = 6.0; double cw_98033 = ((num(X12_98023) - num(X02_98022)) / rows4_98032); double th2_98034 = (0.205 * num(k_98013)); double bulge_98035 = (1.0 + ((0.25 * squeeze2_98020) / (deep4_98018 * most_98019))); Value ink_98036 = ({ const Value t238824 = get(self, NM(2596), SITE(150866)); truthy(t238824) ? t238824 : G.EDGE4_4546; }); Value PAINT4_98037 = listed({({ const Value t238825[] = {TX(13854)}; call(Tn_98024, undefined, t238825, uint32_t(1)); }), ({ const Value t238826[] = {TX(3952)}; call(Tn_98024, undefined, t238826, uint32_t(1)); })}); Value BLACK22_98038 = listed({({ const Value t238827[] = {TX(240)}; call(Tn_98024, undefined, t238827, uint32_t(1)); }), ({ const Value t238828[] = {TX(2669)}; call(Tn_98024, undefined, t238828, uint32_t(1)); }), ({ const Value t238829[] = {TX(6029)}; call(Tn_98024, undefined, t238829, uint32_t(1)); })});

(void)({ const Value t238830 = ink_98036; set(x_98010, NM(173), t238830, SITE(150867)); t238830; });
(void)({ const double t238831 = (less(k_98013, Value(17.0), 1) ? 0.9 : 0.6); set(x_98010, NM(177), Value(t238831), SITE(150868)); t238831; });
{ double r_98044 = 0.0;
for (; (r_98044 < rows4_98032); (r_98044 = (r_98044 + 1.0))) {
{ double n3_98045 = 0.0;
for (; (n3_98045 < 5.0); (n3_98045 = (n3_98045 + 1.0))) {
{
if (truthy(({ double t238834 = r_98044; f16705(t238834, n3_98045, c2_98015); }))) {
continue;
}
double s2_98046 = (truthy(c2_98015) ? (((std::sin(({ double t238835 = (r_98044 * 2.1); (t238835 + (n3_98045 * 1.7)); })) * 0.05) * squeeze2_98020) * num(k_98013)) : 0.0); Value a2_98047 = add(add(add(X02_98022, Value((r_98044 * cw_98033))), Value(s2_98046)), Value(0.5)); double b_98048 = (num(y_98014) - (((n3_98045 + 1.0) * th2_98034) * bulge_98035)); double w_98049 = Jmax(2.0, (cw_98033 - 1.0)); double h4_98050 = Jmax(1.0, (th2_98034 * bulge_98035));
if ((less(a2_98047, get(v_98011, NM(4), SITE(150869)), 1) || less(add(a2_98047, Value(w_98049)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t238837 = (truthy(r_98044) ? element(BLACK22_98038, Jmod(({ double t238836 = (r_98044 * 5.0); (t238836 + (n3_98045 * 7.0)); }), 3.0)) : element(PAINT4_98037, double(i32(n3_98045) & i32(1.0)))); set(x_98010, NM(25), t238837, SITE(150870)); t238837; });
(void)({ const Value t238838 = x_98010; invoke(t238838, NM(174), SITE(150871), nullptr, uint32_t(0)); });
if (less(k_98013, Value(12.0), 1)) {
(void)({ const Value t238839 = x_98010; ({ const Value t238840[] = {a2_98047, Value((b_98048 + 0.4)), Value(w_98049), Value((h4_98050 - 0.6)), Value((h4_98050 * 0.42))}; invoke(t238839, NM(1532), SITE(150872), t238840, uint32_t(5)); }); });
} else {
(void)({ const Value t238841 = x_98010; ({ const Value t238842[] = {a2_98047, Value(b_98048), Value(w_98049), Value((h4_98050 - 0.5))}; invoke(t238841, NM(229), SITE(150873), t238842, uint32_t(4)); }); });
}
(void)({ const Value t238843 = x_98010; invoke(t238843, NM(176), SITE(150874), nullptr, uint32_t(0)); });
(void)({ const Value t238844 = x_98010; invoke(t238844, NM(178), SITE(150875), nullptr, uint32_t(0)); });
if (less(k_98013, Value(17.0), 1)) {
{
(void)({ const Value t238845 = (truthy(r_98044) ? TX(13855) : TX(13856)); set(x_98010, NM(25), t238845, SITE(150876)); t238845; });
(void)({ const Value t238846 = x_98010; ({ const Value t238847[] = {add(a2_98047, Value((h4_98050 * 0.4))), Value((b_98048 + (h4_98050 * 0.18))), Value((w_98049 - (h4_98050 * 0.8))), Value(Jmax(0.7, (h4_98050 * 0.12)))}; invoke(t238846, NM(44), SITE(150877), t238847, uint32_t(4)); }); });
(void)({ const Value t238848 = (truthy(r_98044) ? TX(7058) : TX(4173)); set(x_98010, NM(173), t238848, SITE(150878)); t238848; });
(void)({ const Value t238849 = x_98010; invoke(t238849, NM(174), SITE(150879), nullptr, uint32_t(0)); });
{ double q2_98051 = 1.0;
for (; (q2_98051 < 7.0); (q2_98051 = (q2_98051 + 1.0))) {
{
Value u_98052 = add(a2_98047, Value(((w_98049 * q2_98051) / 7.0)));
(void)({ const Value t238851 = x_98010; ({ const Value t238852[] = {u_98052, Value((b_98048 + (h4_98050 * 0.3)))}; invoke(t238851, NM(181), SITE(150880), t238852, uint32_t(2)); }); });
(void)({ const Value t238853 = x_98010; ({ const Value t238854[] = {add(u_98052, Value((((truthy(double(i32(q2_98051) & i32(1.0))) ? 1.0 : (-1.0)) * h4_98050) * 0.12))), Value((b_98048 + (h4_98050 * 0.72)))}; invoke(t238853, NM(180), SITE(150881), t238854, uint32_t(2)); }); });
}
} }
(void)({ const Value t238855 = x_98010; invoke(t238855, NM(178), SITE(150882), nullptr, uint32_t(0)); });
(void)({ const Value t238856 = ink_98036; set(x_98010, NM(173), t238856, SITE(150883)); t238856; });
}
}
}
} }
} }
double bend3_98040 = (truthy(c2_98015) ? (num(({ const Value t238857[] = {({ Value t238858 = get(c2_98015, NM(1882), SITE(150884)); add(t238858, Value((num(push_98017) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4505, undefined, t238857, uint32_t(3)); })) * num(k_98013)) : 0.0);
(void)({ const Value t238860 = ({ const Value t238859 = TX(86); set(x_98010, NM(172), t238859, SITE(150885)); t238859; }); set(x_98010, NM(171), t238860, SITE(150886)); t238860; });
for (Walk t238861(listed({listed({ink_98036, Value(Jmax(3.0, (0.085 * num(k_98013))))}), listed({({ const Value t238863[] = {TX(3936)}; call(Tn_98024, undefined, t238863, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_98013))))})})); t238861.next();) { const Value t238862 = listOf(t238861.now()); Value col_98054 = element(t238862, 0.0); Value lw_98055 = element(t238862, 1.0);
{
(void)({ const Value t238864 = col_98054; set(x_98010, NM(173), t238864, SITE(150887)); t238864; });
(void)({ const Value t238865 = lw_98055; set(x_98010, NM(177), t238865, SITE(150888)); t238865; });
(void)({ const Value t238866 = x_98010; invoke(t238866, NM(174), SITE(150889), nullptr, uint32_t(0)); });
(void)({ const Value t238867 = x_98010; ({ const Value t238868[] = {Value((num(X02_98022) - (0.01 * num(k_98013)))), y_98014}; invoke(t238867, NM(181), SITE(150890), t238868, uint32_t(2)); }); });
(void)({ const Value t238869 = x_98010; ({ const Value t238870[] = {Value(f16706(4.0, X02_98022, k_98013, bend3_98040)), Value((num(y_98014) - (1.12 * num(k_98013))))}; invoke(t238869, NM(180), SITE(150891), t238870, uint32_t(2)); }); });
(void)({ const Value t238871 = x_98010; invoke(t238871, NM(178), SITE(150892), nullptr, uint32_t(0)); });
}
}
for (Walk t238872(listed({listed({ink_98036, Value(Jmax(3.0, (0.075 * num(k_98013))))}), listed({({ const Value t238874[] = {TX(13857)}; call(Tn_98024, undefined, t238874, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_98013))))})})); t238872.next();) { const Value t238873 = listOf(t238872.now()); Value col_98056 = element(t238873, 0.0); Value lw_98057 = element(t238873, 1.0);
{
(void)({ const Value t238875 = col_98056; set(x_98010, NM(173), t238875, SITE(150893)); t238875; });
(void)({ const Value t238876 = lw_98057; set(x_98010, NM(177), t238876, SITE(150894)); t238876; });
(void)({ const Value t238877 = x_98010; invoke(t238877, NM(174), SITE(150895), nullptr, uint32_t(0)); });
{ double i_98058 = 0.0;
for (; (i_98058 < 6.0); (void)(i_98058 = (i_98058 + 2.0))) {
{
double q2_98059 = ({ double t238879 = f16706(i_98058, X02_98022, k_98013, bend3_98040); (t238879 - (0.04 * num(k_98013))); }); double b_98060 = (num(y_98014) - (num(({ Value t238880 = G.RAILS_4573; element(t238880, i_98058); })) * num(k_98013))); double s2_98061 = (0.145 * num(k_98013));
(void)({ const Value t238881 = x_98010; ({ const Value t238882[] = {Value(q2_98059), Value((b_98060 + s2_98061))}; invoke(t238881, NM(181), SITE(150896), t238882, uint32_t(2)); }); });
(void)({ const Value t238883 = x_98010; ({ const Value t238884[] = {Value((q2_98059 - (0.075 * num(k_98013)))), Value((b_98060 + (s2_98061 * 0.55)))}; invoke(t238883, NM(180), SITE(150897), t238884, uint32_t(2)); }); });
(void)({ const Value t238885 = x_98010; ({ const Value t238886[] = {Value(q2_98059), Value(b_98060)}; invoke(t238885, NM(180), SITE(150898), t238886, uint32_t(2)); }); });
(void)({ const Value t238887 = x_98010; ({ const Value t238888[] = {Value((q2_98059 - (0.075 * num(k_98013)))), Value((b_98060 - (s2_98061 * 0.55)))}; invoke(t238887, NM(180), SITE(150899), t238888, uint32_t(2)); }); });
(void)({ const Value t238889 = x_98010; ({ const Value t238890[] = {Value(q2_98059), Value((b_98060 - s2_98061))}; invoke(t238889, NM(180), SITE(150900), t238890, uint32_t(2)); }); });
}
} }
(void)({ const Value t238891 = x_98010; invoke(t238891, NM(178), SITE(150901), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238892 = TX(706); set(x_98010, NM(172), t238892, SITE(150902)); t238892; });
(void)({ const Value t238893 = ink_98036; set(x_98010, NM(173), t238893, SITE(150903)); t238893; });
(void)({ const double t238894 = 1.1; set(x_98010, NM(177), Value(t238894), SITE(150904)); t238894; });
(void)({ const Value t238896 = ({ const Value t238895[] = {TX(1615)}; call(Tn_98024, undefined, t238895, uint32_t(1)); }); set(x_98010, NM(25), t238896, SITE(150905)); t238896; });
(void)({ const Value t238897 = x_98010; invoke(t238897, NM(174), SITE(150906), nullptr, uint32_t(0)); });
(void)({ const Value t238898 = x_98010; ({ const Value t238899[] = {X12_98023, y_98014}; invoke(t238898, NM(181), SITE(150907), t238899, uint32_t(2)); }); });
(void)({ const Value t238900 = x_98010; ({ const Value t238901[] = {add(X12_98023, Value((0.08 * num(k_98013)))), Value((num(y_98014) - (1.05 * num(k_98013))))}; invoke(t238900, NM(180), SITE(150908), t238901, uint32_t(2)); }); });
(void)({ const Value t238902 = x_98010; ({ const Value t238903[] = {add(X12_98023, Value((0.52 * num(k_98013)))), Value((num(y_98014) - (1.05 * num(k_98013))))}; invoke(t238902, NM(180), SITE(150909), t238903, uint32_t(2)); }); });
(void)({ const Value t238904 = x_98010; ({ const Value t238905[] = {add(X12_98023, Value((0.6 * num(k_98013)))), y_98014}; invoke(t238904, NM(180), SITE(150910), t238905, uint32_t(2)); }); });
(void)({ const Value t238906 = x_98010; invoke(t238906, NM(179), SITE(150911), nullptr, uint32_t(0)); });
(void)({ const Value t238907 = x_98010; invoke(t238907, NM(176), SITE(150912), nullptr, uint32_t(0)); });
(void)({ const Value t238908 = x_98010; invoke(t238908, NM(178), SITE(150913), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t238909 = x_98010; invoke(t238909, NM(38), SITE(150914), nullptr, uint32_t(0)); });
return undefined;
}
// gone2 143864
Value f16705(double r_98042, double n3_98043, Value c2_98015) { 
return ({ const Value t238914 = ({ const Value t238913 = ({ const Value t238912 = ({ const Value t238911 = ({ const Value t238910 = c2_98015; !truthy(t238910) ? t238910 : Value(less(get(c2_98015, NM(1330), SITE(150915)), Value(0.75), 1)); }); !truthy(t238911) ? t238911 : Value((n3_98043 == 4.0)); }); !truthy(t238912) ? t238912 : Value((r_98042 > 0.0)); }); !truthy(t238913) ? t238913 : Value((r_98042 < 4.0)); }); !truthy(t238914) ? t238914 : get(c2_98015, NM(3001), SITE(150916)); });
}
// slide 144988
Value w16777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_98560 = c[0]; Value L3_98561 = c[1]; Value k_98562 = c[2]; 
Value m3_98563 = get(self, NM(250), SITE(152302)); Value C6_98564 = get(self, NM(154), SITE(152303)); double mu_98565 = (0.72 * G.G15_4586); double ca_98566 = std::cos(num(get(m3_98563, NM(120), SITE(152304)))); double sa_98567 = std::sin(num(get(m3_98563, NM(120), SITE(152305)))); double I2_98568 = (({ double t240363 = Jpow(num(get(C6_98564, NM(58), SITE(152306))), 2.0); (t240363 + Jpow(num(get(C6_98564, NM(4), SITE(152307))), 2.0)); }) / 12.0); bool free4_98569 = ((((equal(k_98562, TX(1133)) && less(get(self, NM(927), SITE(152308)), Value(3.0), 1)) || equal(k_98562, TX(6832))) || equal(k_98562, TX(1165))) || equal(k_98562, TX(13884)));
double fx2_98570 = 0.0; double fz_98571 = 0.0; double tq_98572 = 0.0;
for (Walk t240364(listed({get(C6_98564, NM(376), SITE(152309)), get(C6_98564, NM(582), SITE(152310))})); t240364.next();) { Value d_98573 = t240364.now();
{
double rx_98574 = (num(d_98573) * ca_98566); double rz_98575 = (num(d_98573) * sa_98567); double vx_98576 = ({ Value t240365 = get(m3_98563, NM(2693), SITE(152311)); (num(t240365) - (num(get(m3_98563, NM(4), SITE(152312))) * rz_98575)); }); Value vz_98577 = ({ Value t240366 = get(m3_98563, NM(3553), SITE(152313)); add(t240366, Value((num(get(m3_98563, NM(4), SITE(152314))) * rx_98574))); }); double lon_98578 = ((vx_98576 * ca_98566) + (num(vz_98577) * sa_98567)); double lat2_98579 = (((-vx_98576) * sa_98567) + (num(vz_98577) * ca_98566)); double s2_98580 = ({ const double t240367 = Jhypot(lon_98578, lat2_98579); truthy(t240367) ? t240367 : 1.0; });
double a2_98581 = ((((-mu_98565) / 2.0) * lon_98578) / Jmax(s2_98580, 0.6)); Value b_98582 = Value(((((-mu_98565) / 2.0) * lat2_98579) / Jmax(s2_98580, 0.6)));
if (free4_98569) {
{
(void)(a2_98581 = (((-0.7) * Jsign(lon_98578)) * num(({ const Value t240368[] = {Value(std::fabs(lon_98578))}; call(G.clamp20_4581, undefined, t240368, uint32_t(1)); }))));
(void)(b_98582 = ({ const Value t240369[] = {Value(((-lat2_98579) * 14.0)), Value(((-mu_98565) / 2.0)), Value((mu_98565 / 2.0))}; call(G.clamp20_4581, undefined, t240369, uint32_t(3)); }));
}
}
double X_98583 = ({ double t240370 = (a2_98581 * ca_98566); (t240370 - (num(b_98582) * sa_98567)); }); double Z6_98584 = ({ double t240371 = (a2_98581 * sa_98567); (t240371 + (num(b_98582) * ca_98566)); });
(void)(fx2_98570 = (fx2_98570 + X_98583));
(void)(fz_98571 = (fz_98571 + Z6_98584));
(void)(tq_98572 = (tq_98572 + ((rx_98574 * Z6_98584) - (rz_98575 * X_98583))));
}
}
(void)({ const Value t240372 = m3_98563; const Value t240374 = get(t240372, NM(2693), SITE(152315)); const Value t240375 = add(t240374, Value((fx2_98570 * num(h4_98560)))); set(t240372, NM(2693), t240375, SITE(152316)); t240375; });
(void)({ const Value t240376 = m3_98563; const Value t240378 = get(t240376, NM(3553), SITE(152317)); const Value t240379 = add(t240378, Value((fz_98571 * num(h4_98560)))); set(t240376, NM(3553), t240379, SITE(152318)); t240379; });
(void)({ const Value t240380 = m3_98563; const Value t240382 = get(t240380, NM(4), SITE(152319)); const Value t240383 = add(t240382, Value(((tq_98572 / I2_98568) * num(h4_98560)))); set(t240380, NM(4), t240383, SITE(152320)); t240383; });
(void)({ const double t240385 = ({ double t240384 = ((-fx2_98570) * sa_98567); (t240384 + (fz_98571 * ca_98566)); }); set(self, NM(410), Value(t240385), SITE(152321)); t240385; });
(void)({ const Value t240386 = m3_98563; const Value t240388 = get(t240386, NM(7), SITE(152322)); const Value t240389 = add(t240388, Value((num(get(m3_98563, NM(2693), SITE(152323))) * num(h4_98560)))); set(t240386, NM(7), t240389, SITE(152324)); t240389; });
(void)({ const Value t240390 = m3_98563; const Value t240392 = get(t240390, NM(133), SITE(152325)); const Value t240393 = add(t240392, Value((num(get(m3_98563, NM(3553), SITE(152326))) * num(h4_98560)))); set(t240390, NM(133), t240393, SITE(152327)); t240393; });
(void)({ const Value t240394 = m3_98563; const Value t240396 = get(t240394, NM(120), SITE(152328)); const Value t240397 = add(t240396, Value((num(get(m3_98563, NM(4), SITE(152329))) * num(h4_98560)))); set(t240394, NM(120), t240397, SITE(152330)); t240397; });
(void)({ const double t240398 = 0.0; set(self, NM(3556), Value(t240398), SITE(152331)); t240398; });
for (Walk t240399(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t240399.next();) { const Value t240400 = listOf(t240399.now()); Value e_98585 = element(t240400, 0.0); Value s2_98586 = element(t240400, 1.0);
{
double X_98587 = ((num(e_98585) * num(get(C6_98564, NM(58), SITE(152332)))) / 2.0); double Z6_98588 = ((num(s2_98586) * num(get(C6_98564, NM(4), SITE(152333)))) / 2.0); double rx_98589 = ((X_98587 * ca_98566) - (Z6_98588 * sa_98567)); double rz_98590 = ((X_98587 * sa_98567) + (Z6_98588 * ca_98566)); Value z_98591 = add(get(m3_98563, NM(133), SITE(152334)), Value(rz_98590)); Value x_98592 = add(get(m3_98563, NM(7), SITE(152335)), Value(rx_98589)); Value q2_98593 = get(self, NM(581), SITE(152336));
for (Walk t240401(listed({listed({Value((num(z_98591) - num(get(q2_98593, NM(315), SITE(152337))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_98593, NM(12), SITE(152338)))) - num(z_98591))), Value(0.0), Value(1.0)}), listed({Value(({ double t240403 = (num(x_98592) - num(get(q2_98593, NM(414), SITE(152339)))); (t240403 - (num(get(C6_98564, NM(58), SITE(152340))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t240401.next();) { const Value t240402 = listOf(t240401.now()); Value deep4_98594 = element(t240402, 0.0); Value nx_98595 = element(t240402, 1.0); Value nz_98596 = element(t240402, 2.0);
{
if (less(deep4_98594, Value(0.0), 2)) {
continue;
}
double vx_98597 = ({ Value t240404 = get(m3_98563, NM(2693), SITE(152341)); (num(t240404) - (num(get(m3_98563, NM(4), SITE(152342))) * rz_98590)); }); Value vz_98598 = ({ Value t240405 = get(m3_98563, NM(3553), SITE(152343)); add(t240405, Value((num(get(m3_98563, NM(4), SITE(152344))) * rx_98589))); }); double vn_98599 = ({ double t240406 = (vx_98597 * num(nx_98595)); (t240406 + (num(vz_98598) * num(nz_98596))); });
(void)({ const Value t240407 = m3_98563; const Value t240409 = get(t240407, NM(7), SITE(152345)); const Value t240410 = add(t240409, Value((num(nx_98595) * num(deep4_98594)))); set(t240407, NM(7), t240410, SITE(152346)); t240410; });
(void)({ const Value t240411 = m3_98563; const Value t240413 = get(t240411, NM(133), SITE(152347)); const Value t240414 = add(t240413, Value((num(nz_98596) * num(deep4_98594)))); set(t240411, NM(133), t240414, SITE(152348)); t240414; });
if ((vn_98599 >= 0.0)) {
continue;
}
double tx_98600 = (-num(nz_98596)); Value tz_98601 = nx_98595; double vt_98602 = ((vx_98597 * tx_98600) + (num(vz_98598) * num(tz_98601))); double rn_98603 = ({ double t240415 = (rx_98589 * num(nz_98596)); (t240415 - (rz_98590 * num(nx_98595))); }); double rt_98604 = ((rx_98589 * num(tz_98601)) - (rz_98590 * tx_98600)); double J4_98605 = (((-(1.0 + 0.22)) * vn_98599) / (1.0 + ((rn_98603 * rn_98603) / I2_98568))); double F6_98606 = ((-num(({ const Value t240416[] = {Value(vt_98602), Value((-1.0)), Value(1.0)}; call(G.clamp20_4581, undefined, t240416, uint32_t(3)); }))) * Jmin((0.34 * J4_98605), (std::fabs(vt_98602) / (1.0 + ((rt_98604 * rt_98604) / I2_98568)))));
(void)({ const Value t240417 = m3_98563; const Value t240419 = get(t240417, NM(2693), SITE(152349)); const Value t240420 = add(t240419, Value(((J4_98605 * num(nx_98595)) + (F6_98606 * tx_98600)))); set(t240417, NM(2693), t240420, SITE(152350)); t240420; });
(void)({ const Value t240421 = m3_98563; const Value t240423 = get(t240421, NM(3553), SITE(152351)); const Value t240424 = add(t240423, Value(({ double t240425 = (J4_98605 * num(nz_98596)); (t240425 + (F6_98606 * num(tz_98601))); }))); set(t240421, NM(3553), t240424, SITE(152352)); t240424; });
(void)({ const Value t240426 = m3_98563; const Value t240428 = get(t240426, NM(4), SITE(152353)); const Value t240429 = add(t240428, Value((((rn_98603 * J4_98605) + (rt_98604 * F6_98606)) / I2_98568))); set(t240426, NM(4), t240429, SITE(152354)); t240429; });
if ((less(e_98585, Value(0.0), 1) && ((-vn_98599) > 1.5))) {
(void)({ const double t240430 = Jmin(0.55, num(add(get(m3_98563, NM(1882), SITE(152355)), Value((((-vn_98599) - 1.5) * 0.05))))); set(m3_98563, NM(1882), Value(t240430), SITE(152356)); t240430; });
}
(void)({ const Value t240431 = listed({x_98592, z_98591, Value((-vn_98599)), Value(vt_98602)}); set(self, NM(1349), t240431, SITE(152357)); t240431; });
(void)({ const double t240432 = 1.0; set(self, NM(3556), Value(t240432), SITE(152358)); t240432; });
if (((-vn_98599) > 1.2)) {
{ double i_98607 = 0.0;
for (; (i_98607 < Jmin(9.0, (3.0 - vn_98599))); (i_98607 = (i_98607 + 1.0))) {
{
(void)({ const Value t240434 = L3_98561; ({ const Value t240435[] = {x_98592, Value((0.2 + (0.5 * num(({ const Value t240436[] = {add(Value(i_98607), x_98592)}; call(G.rand_4587, undefined, t240436, uint32_t(1)); }))))), Value(({ Value t240438 = get(m3_98563, NM(2693), SITE(152359)); (num(t240438) * (0.4 + (0.5 * num(({ const Value t240437[] = {add(Value((i_98607 * 3.0)), x_98592)}; call(G.rand_4587, undefined, t240437, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t240439[] = {add(Value((i_98607 * 7.0)), x_98592)}; call(G.rand_4587, undefined, t240439, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t240440[] = {Value(i_98607)}; call(G.rand_4587, undefined, t240440, uint32_t(1)); })))))}; invoke(t240434, NM(3216), SITE(152360), t240435, uint32_t(5)); }); });
if (((i_98607 < 4.0) && ((-vn_98599) > 2.5))) {
{
double b_98608 = ((num(({ const Value t240441 = L3_98561; ({ const Value t240442[] = {get(G.BIT_3741, NM(3209), SITE(152361)), x_98592, Value((0.4 + (0.3 * num(({ const Value t240443[] = {Value(i_98607)}; call(G.rand_4587, undefined, t240443, uint32_t(1)); }))))), Value(({ Value t240445 = get(m3_98563, NM(2693), SITE(152362)); (num(t240445) * (0.3 + (0.4 * num(({ const Value t240444[] = {Value((i_98607 + 2.0))}; call(G.rand_4587, undefined, t240444, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t240446[] = {Value((i_98607 + 4.0))}; call(G.rand_4587, undefined, t240446, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t240447[] = {Value((i_98607 + 6.0))}; call(G.rand_4587, undefined, t240447, uint32_t(1)); }))))), Value(0.06)}; invoke(t240441, NM(3212), SITE(152363), t240442, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t240449 = get(L3_98561, NM(653), SITE(152364)); ({ const Value t240448 = add(z_98591, Value((num(nz_98596) * 0.1))); put(t240449, Value(b_98608), t240448); t240448; }); });
(void)({ Value t240452 = get(L3_98561, NM(653), SITE(152365)); ({ const double t240451 = (num(nz_98596) * (1.0 + (2.0 * num(({ const Value t240450[] = {Value((i_98607 + 8.0))}; call(G.rand_4587, undefined, t240450, uint32_t(1)); }))))); put(t240452, Value((b_98608 + 1.0)), Value(t240451)); t240451; }); });
}
}
if ((i_98607 < 5.0)) {
(void)({ const Value t240453 = L3_98561; ({ const Value t240454[] = {Value(5.0), x_98592, Value(0.4), Value((num(get(m3_98563, NM(2693), SITE(152366))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t240453, NM(822), SITE(152367), t240454, uint32_t(7)); }); });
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
// function 145356
Value w16799(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_98921 = num(c.fn->held_()[0]); const double H6_98922 = num(c.fn->held_()[1]); const double m3_98920 = num(c.fn->held_()[2]); const Value f3_98919 = c.fn->held_()[3]; const Value time_98917 = c.fn->held_()[4];  Value c2_98923 = c[0]; 
return ({ double t241070 = (num(({ const Value t241067 = get(get(self, NM(527), SITE(152864)), NM(288), SITE(152865)); truthy(t241067) ? t241067 : Value(0.0); })) * 0.2); f4395(c2_98923, Value((W9_98921 / 2.0)), (H6_98922 - 4.0), Value(m3_98920), f3_98919, time_98917, t241070, 0.0, ({ const Value t241069 = ({ const Value t241068 = get(get(self, NM(527), SITE(152866)), NM(182), SITE(152867)); !t241068.none() ? t241068 : get(self, NM(927), SITE(152868)); }); !t241069.none() ? t241069 : Value(0.0); })); });
}
// function 145371
Value w16802(const Call& c) { Globals& G = *now_; (void)c;     Value v_98937 = c[0]; 
return ({ const Value t241093[] = {add(v_98937, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp20_4581, undefined, t241093, uint32_t(3)); });
}
// skip 145806
Value w16852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241555 = get(self, NM(2044), SITE(153413)); invoke(t241555, NM(1661), SITE(153414), nullptr, uint32_t(0)); });
return undefined;
}
// map 145928
Value w16869(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value roof5_99171 = c.fn->held_()[0]; const bool over21_99167 = truthy(c.fn->held_()[1]); const double mapH_99168 = num(c.fn->held_()[2]); const Value h4_99160 = c.fn->held_()[3]; const double crown3_99172 = num(c.fn->held_()[4]); const Value menu_99169 = c.fn->held_()[5]; const Value wide4_99165 = c.fn->held_()[6]; const Value t_99155 = c.fn->held_()[7]; const Value x_99158 = c.fn->held_()[8]; const Value w_99159 = c.fn->held_()[9]; const Value f3_99164 = c.fn->held_()[10]; const Value rival_99156 = c.fn->held_()[11]; const Value end_99162 = c.fn->held_()[12]; const Value FIN_99161 = c.fn->held_()[13]; const Value side7_99173 = c.fn->held_()[14];   
Value B13_99203 = get(get(global(NM(5), SITE(153916)), NM(6), SITE(153917)), NM(18), SITE(153918)); Value tight2_99204 = ({ const Value t242014 = ({ const Value t242013 = ({ const Value t242012 = ({ const Value t242008 = roof5_99171; truthy(t242008) ? t242008 : Value(((over21_99167 && (mapH_99168 > 0.0)) && equal(({ Value t242005; t242005 = get(({ const Value t242006 = self; const Value t242007 = get(t242006, NM(3587), SITE(153919)); if (t242007.none()) goto L242004; call(t242007, t242006, nullptr, uint32_t(0)); }), NM(1366), SITE(153920)); L242004: t242005; }), Value(1.0)))); }); !truthy(t242012) ? t242012 : Value(!!truthy(({ Value t242010; t242010 = ({ const Value t242011 = get(self, NM(1500), SITE(153921)); if (t242011.none()) goto L242009; get(t242011, NM(2451), SITE(153922)); }); L242009: t242010; }))); }); !truthy(t242013) ? t242013 : Value(((num(get(get(self, NM(1500), SITE(153923)), NM(289), SITE(153924))) * num(h4_99160)) < ((crown3_99172 + mapH_99168) + 40.0))); }); set(self, NM(2567), t242014, SITE(153925)); t242014; });
if (!equal(({ const Value t242015 = B13_99203; ({ const Value t242016[] = {TX(4540)}; invoke(t242015, NM(2393), SITE(153926), t242016, uint32_t(1)); }); }), tight2_99204)) {
(void)({ const Value t242017 = B13_99203; ({ const Value t242018[] = {TX(4540), tight2_99204}; invoke(t242017, NM(19), SITE(153927), t242018, uint32_t(2)); }); });
}
if (truthy(({ const Value t242033 = roof5_99171; !truthy(t242033) ? t242033 : ({ const Value t242032 = ({ const Value t242023 = ({ const Value t242019 = B13_99203; ({ const Value t242020[] = {TX(5060)}; invoke(t242019, NM(2393), SITE(153928), t242020, uint32_t(1)); }); }); truthy(t242023) ? t242023 : ({ const Value t242021 = B13_99203; ({ const Value t242022[] = {TX(13903)}; invoke(t242021, NM(2393), SITE(153929), t242022, uint32_t(1)); }); }); }); truthy(t242032) ? t242032 : ({ const bool t242031 = !truthy(({ const Value t242024 = B13_99203; ({ const Value t242025[] = {TX(4926)}; invoke(t242024, NM(2393), SITE(153930), t242025, uint32_t(1)); }); })); !t242031 ? Value(t242031) : ({ const bool t242030 = !truthy(({ const Value t242026 = B13_99203; ({ const Value t242027[] = {TX(4785)}; invoke(t242026, NM(2393), SITE(153931), t242027, uint32_t(1)); }); })); t242030 ? Value(t242030) : ({ const Value t242028 = B13_99203; ({ const Value t242029[] = {TX(4784)}; invoke(t242028, NM(2393), SITE(153932), t242029, uint32_t(1)); }); }); }); }); }); }))) {
return undefined;
}
if (((!truthy(menu_99169) && less(get(G.HUD_63, NM(233), SITE(153933)), Value(2.0), 0)) && !truthy(({ const Value t242037 = ({ const bool t242036 = (!truthy(wide4_99165) && !less(get(t_99155, NM(1799), SITE(153934)), Value(0.0), 1)); !t242036 ? Value(t242036) : ({ const Value t242034 = get(get(global(NM(5), SITE(153935)), NM(6), SITE(153936)), NM(18), SITE(153937)); ({ const Value t242035[] = {TX(4865)}; invoke(t242034, NM(2393), SITE(153938), t242035, uint32_t(1)); }); }); }); !truthy(t242037) ? t242037 : call(G.speaks_4602, undefined, nullptr, uint32_t(0)); })))) {
{
(void)({ const Value t242038 = x_99158; invoke(t242038, NM(31), SITE(153939), nullptr, uint32_t(0)); });
double l_99206 = (truthy(wide4_99165) ? (num(w_99159) * 0.15) : (truthy(tight2_99204) ? 190.0 : ({ double t242039 = (num(get(f3_99164, NM(198), SITE(153940))) - 6.0); (t242039 + (truthy(roof5_99171) ? 42.0 : 0.0)); }))); double r_99207 = (truthy(wide4_99165) ? ({ double t242043 = (num(w_99159) * 0.215); Jmax(t242043, num(add(({ double t242042 = (num(w_99159) - num(get(f3_99164, NM(318), SITE(153941)))); add(Value(t242042), ({ const Value t242040 = self; ({ const Value t242041[] = {x_99158, rival_99156}; invoke(t242040, NM(2094), SITE(153942), t242041, uint32_t(2)); }); })); }), Value(14.0)))); }) : ({ double t242044 = (num(get(f3_99164, NM(152), SITE(153943))) - 6.0); (t242044 + (truthy(roof5_99171) ? 42.0 : 0.0)); }));
(void)({ const Value t242045 = x_99158; ({ const Value t242046[] = {Value(l_99206), Value((crown3_99172 + (over21_99167 ? 4.0 : 0.0)))}; invoke(t242045, NM(195), SITE(153944), t242046, uint32_t(2)); }); });
if (truthy(tight2_99204)) {
{
(void)({ const Value t242047 = TX(13904); set(x_99158, NM(25), t242047, SITE(153945)); t242047; });
(void)({ const Value t242048 = x_99158; invoke(t242048, NM(174), SITE(153946), nullptr, uint32_t(0)); });
(void)({ const Value t242049 = x_99158; ({ const Value t242050[] = {Value((-2.0)), Value((-3.0)), Value((((num(w_99159) - l_99206) - r_99207) + 4.0)), Value(36.0), Value(7.0)}; invoke(t242049, NM(1532), SITE(153947), t242050, uint32_t(5)); }); });
(void)({ const Value t242051 = x_99158; invoke(t242051, NM(176), SITE(153948), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242052 = self; ({ const Value t242053[] = {x_99158, Value(((num(w_99159) - l_99206) - r_99207)), Value((truthy(wide4_99165) ? 42.0 : mapH_99168)), end_99162, FIN_99161, t_99155, rival_99156, ({ const Value t242054 = wide4_99165; truthy(t242054) ? t242054 : Value(over21_99167); }), tight2_99204}; invoke(t242052, NM(16), SITE(153949), t242053, uint32_t(9)); }); });
(void)({ const Value t242055 = x_99158; invoke(t242055, NM(38), SITE(153950), nullptr, uint32_t(0)); });
}
}
double down5_99205 = (less(w_99159, Value(700.0), 0) ? 8.0 : 22.0);
(void)({ Value t242068 = G.HUD_63; ({ const double t242067 = (truthy(({ const Value t242066 = ({ const Value t242061 = ({ const Value t242060 = ({ const Value t242059 = wide4_99165; !truthy(t242059) ? t242059 : Value(!truthy(get(f3_99164, NM(2027), SITE(153956)))); }); !truthy(t242060) ? t242060 : Value(!!truthy(get(self, NM(1747), SITE(153957)))); }); !truthy(t242061) ? t242061 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); !truthy(t242066) ? t242066 : Value(equal(({ Value t242063; t242063 = get(({ const Value t242064 = self; const Value t242065 = get(t242064, NM(3587), SITE(153958)); if (t242065.none()) goto L242062; call(t242065, t242064, nullptr, uint32_t(0)); }), NM(1366), SITE(153959)); L242062: t242063; }), Value(0.0))); })) ? Jround(({ double t242058 = (num(w_99159) * (truthy(({ const Value t242056 = get(get(global(NM(5), SITE(153951)), NM(6), SITE(153952)), NM(18), SITE(153953)); ({ const Value t242057[] = {TX(4860)}; invoke(t242056, NM(2393), SITE(153954), t242057, uint32_t(1)); }); })) ? (less(w_99159, Value(700.0), 0) ? 0.318 : 0.352) : 0.386)); (t242058 - num(get(f3_99164, NM(3590), SITE(153955)))); })) : 0.0); set(t242068, NM(202), Value(t242067), SITE(153960)); t242067; }); });
(void)({ Value t242074 = G.HUD_63; ({ const Value t242073 = ({ const bool t242072 = less(get(G.HUD_63, NM(202), SITE(153961)), Value(0.0), 1); t242072 ? Value(t242072) : ({ const Value t242071 = ({ const Value t242070 = ({ const Value t242069 = wide4_99165; !truthy(t242069) ? t242069 : Value(!truthy(get(f3_99164, NM(2027), SITE(153962)))); }); !truthy(t242070) ? t242070 : Value(!truthy(get(self, NM(1747), SITE(153963)))); }); !truthy(t242071) ? t242071 : Value(!truthy(call(G.roomy_67, undefined, nullptr, uint32_t(0)))); }); }); set(t242074, NM(2285), t242073, SITE(153964)); t242073; }); });
if (truthy(({ const Value t242075 = get(G.HUD_63, NM(2285), SITE(153965)); !truthy(t242075) ? t242075 : Value(less(get(G.HUD_63, NM(233), SITE(153966)), Value(3.0), 0)); }))) {
{
Value q2_99208 = listed({listed({TX(5145), get(t_99155, NM(1893), SITE(153967))}), listed({TX(5146), get(t_99155, NM(1900), SITE(153968))})}); double y_99209 = ({ double t242076 = (num(h4_99160) - num(get(f3_99164, NM(3592), SITE(153969)))); (t242076 - (truthy(side7_99173) ? (down5_99205 + 62.0) : 34.0)); }); Value l_99210 = (truthy(side7_99173) ? Value(({ double t242077 = (num(w_99159) - num(get(f3_99164, NM(152), SITE(153970)))); (t242077 - G.BIG_57); })) : get(f3_99164, NM(198), SITE(153971)));
(void)({ const Value t242078 = x_99158; invoke(t242078, NM(31), SITE(153972), nullptr, uint32_t(0)); });
(void)({ const Value t242079 = TX(1919); set(x_99158, NM(33), t242079, SITE(153973)); t242079; });
(void)({ const double t242080 = 4.0; set(x_99158, NM(34), Value(t242080), SITE(153974)); t242080; });
for (Walk t242081(({ const Value t242084 = q2_99208; invoke(t242084, NM(51), SITE(153975), nullptr, uint32_t(0)); })); t242081.next();) { const Value t242082 = listOf(t242081.now()); Value i_99211 = element(t242082, 0.0); const Value t242083 = listOf(element(t242082, 1.0)); Value n3_99212 = element(t242083, 0.0); Value v_99213 = element(t242083, 1.0);
if (less(v_99213, Value(99.5), 0)) {
(void)({ const Value t242085 = self; ({ const Value t242086[] = {x_99158, n3_99212, ({ Value t242087 = add(l_99210, Value(2.0)); add(t242087, Value((num(i_99211) * 36.0))); }), Value(y_99209), Value(28.0), v_99213}; invoke(t242085, NM(150), SITE(153976), t242086, uint32_t(6)); }); });
}
}
(void)({ const Value t242088 = x_99158; invoke(t242088, NM(38), SITE(153977), nullptr, uint32_t(0)); });
}
}
{
Value hid_99214 = ({ const Value t242096 = ({ const Value t242089 = get(get(global(NM(5), SITE(153978)), NM(6), SITE(153979)), NM(18), SITE(153980)); ({ const Value t242090[] = {TX(4865)}; invoke(t242089, NM(2393), SITE(153981), t242090, uint32_t(1)); }); }); !truthy(t242096) ? t242096 : Value(!!truthy(({ Value t242092; t242092 = ({ const Value t242093 = get(self, NM(1500), SITE(153982)); if (t242093.none()) goto L242091; ({ const Value t242094[] = {get(f3_99164, NM(198), SITE(153983)), Value(((num(h4_99160) - num(get(f3_99164, NM(3592), SITE(153984)))) - 2.0)), Value((num(({ Value t242095 = get(f3_99164, NM(198), SITE(153985)); add(t242095, Value(G.BIG_57)); })) - 4.0)), Value(((num(h4_99160) - num(get(f3_99164, NM(3592), SITE(153986)))) + 30.0))}; invoke(t242093, NM(900), SITE(153987), t242094, uint32_t(4)); }); }); L242091: t242092; }))); });
if (truthy(({ const Value t242101 = ({ const Value t242097 = wide4_99165; !truthy(t242097) ? t242097 : Value(less(get(G.HUD_63, NM(233), SITE(153988)), Value(3.0), 0)); }); !truthy(t242101) ? t242101 : Value(!truthy(({ const Value t242100 = hid_99214; !truthy(t242100) ? t242100 : ({ const Value t242098 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t242099[] = {get(self, NM(135), SITE(153989))}; invoke(t242098, NM(292), SITE(153990), t242099, uint32_t(1)); }); }); }))); }))) {
(void)({ double t242109 = Jround(({ double t242103 = std::fabs(num(({ const Value t242102 = get(t_99155, NM(1883), SITE(153991)); truthy(t242102) ? t242102 : Value(0.0); }))); (t242103 * num(get(G.U_21, NM(158), SITE(153992)))); })); Value t242110 = get(G.U_21, NM(140), SITE(153993)); Value t242111 = (truthy(hid_99214) ? add(({ const Value t242104 = get(self, NM(1500), SITE(153994)); ({ const Value t242105[] = {get(f3_99164, NM(198), SITE(153995)), Value(((num(h4_99160) - num(get(f3_99164, NM(3592), SITE(153996)))) - 40.0)), Value((num(w_99159) - num(get(f3_99164, NM(152), SITE(153997))))), Value(((num(h4_99160) - num(get(f3_99164, NM(3592), SITE(153998)))) - 2.0))}; invoke(t242104, NM(488), SITE(153999), t242105, uint32_t(4)); }); }), Value(10.0)) : (truthy(side7_99173) ? Value(({ double t242106 = (num(w_99159) - num(get(f3_99164, NM(152), SITE(154000)))); (t242106 - G.BIG_57); })) : get(f3_99164, NM(198), SITE(154001)))); double t242112 = ({ double t242107 = (num(h4_99160) - num(get(f3_99164, NM(3592), SITE(154002)))); (t242107 + (truthy(hid_99214) ? (-8.0) : (truthy(side7_99173) ? (-down5_99205) : 28.0))); }); f6(x_99158, t_99155, t242109, t242110, t242111, t242112, Value((less(get(t_99155, NM(2441), SITE(154003)), Value(0.0), 1) && ({ Value t242108 = get(t_99155, NM(0), SITE(154004)); less(t242108, Value((num(get(t_99155, NM(2441), SITE(154005))) * 0.985)), 1); })))); });
}
}
return undefined;
}
// function 146481
Value w16899(const Call& c) { (void)c;     Value c2_99376 = c[0]; 
return Value(equal(get(get(c2_99376, NM(1196), SITE(154442)), NM(3598), SITE(154443)), Value(8.0)));
}
// function 146497
Value w16907(const Call& c) { (void)c;     Value c2_99385 = c[0]; 
return get(c2_99385, NM(135), SITE(154454));
}
// function 146684
Value w16940(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_99430 = c.fn->held_()[0];  Value e_99431 = c[0]; 
Value b_99432 = ({ const Value t242762 = get(e_99431, NM(3609), SITE(154589)); ({ const Value t242763[] = {TX(13954)}; invoke(t242762, NM(3610), SITE(154590), t242763, uint32_t(1)); }); });
if (truthy(({ Value t242765; t242765 = get(({ const Value t242766 = b_99432; if (t242766.none()) goto L242764; get(t242766, NM(2410), SITE(154591)); }), NM(67), SITE(154592)); L242764: t242765; }))) {
{
(void)({ const Value t242767 = get(app_99430, NM(1543), SITE(154593)); ({ const Value t242768[] = {TX(13955), get(get(b_99432, NM(2410), SITE(154594)), NM(67), SITE(154595))}; invoke(t242767, NM(194), SITE(154596), t242768, uint32_t(2)); }); });
(void)({ const Value t242769 = self; ({ const Value t242770[] = {get(self, NM(135), SITE(154597))}; invoke(t242769, NM(388), SITE(154598), t242770, uint32_t(1)); }); });
}
} else {
if (truthy(b_99432)) {
{
(void)({ const Value t242771 = app_99430; ({ const Value t242772[] = {Value(num(get(get(b_99432, NM(2410), SITE(154599)), NM(135), SITE(154600))))}; invoke(t242771, NM(946), SITE(154601), t242772, uint32_t(1)); }); });
(void)({ const Value t242773 = self; ({ const Value t242774[] = {Value(num(get(get(b_99432, NM(2410), SITE(154602)), NM(135), SITE(154603))))}; invoke(t242773, NM(388), SITE(154604), t242774, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 146788
Value w16953(const Call& c) { (void)c;   Box* id_99441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_99442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_99447 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_99443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at15_99451 = c.fn->held_()[4]; Box* last4_99446 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_99444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_99445 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W9_99448 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_99449 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_99454 = c.fn->held_()[10];  Value e_99477 = c[0]; 
if (({ Value t242864 = get(e_99477, NM(2406), SITE(154709)); !equal(t242864, id_99441->v); })) {
return undefined;
}
double n3_99478 = ({ Value t242865 = get(e_99477, NM(2400), SITE(154710)); (num(t242865) - num(x02_99442->v)); });
if (!truthy(on13_99447->v)) {
{
if (((std::fabs(n3_99478) < 8.0) || (std::fabs(n3_99478) < std::fabs(({ Value t242866 = get(e_99477, NM(2401), SITE(154711)); (num(t242866) - num(y02_99443->v)); }))))) {
return undefined;
}
if (!truthy(call(at15_99451, undefined, nullptr, uint32_t(0)))) {
return ({ (id_99441->v = null); undefined; });
}
(void)(on13_99447->v = Value(true));
(void)(x02_99442->v = add(x02_99442->v, Value((Jsign(n3_99478) * 8.0))));
return undefined;
}
}
double dt_99479 = Jmax(1.0, ({ Value t242867 = get(e_99477, NM(2496), SITE(154712)); (num(t242867) - num(last4_99446->v)); }));
(void)(vx_99445->v = ({ Value t242869 = vx_99445->v; add(t242869, Value((({ double t242868 = ((n3_99478 - num(dx_99444->v)) / dt_99479); (t242868 - num(vx_99445->v)); }) * Jmin(1.0, (dt_99479 / 40.0))))); }));
(void)(last4_99446->v = get(e_99477, NM(2496), SITE(154713)));
(void)(dx_99444->v = Value(({ double t242870 = (-num(W9_99448->v)); Jmax(t242870, Jmin(num(W9_99448->v), n3_99478)); })));
(void)(way3_99449->v = Value((-Jsign(num(dx_99444->v)))));
if (truthy(way3_99449->v)) {
(void)({ const Value t242871[] = {way3_99449->v}; call(show4_99454, undefined, t242871, uint32_t(1)); });
}
(void)f16947(num(dx_99444->v), MISSING, at15_99451);
return undefined;
}
// roar 147253
Value w17005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99621 = c[0]; 
return ({ const bool t243321 = ({ Value t243318 = get(c2_99621, NM(2690), SITE(155195)); equal(t243318, Value(G.RUN4_4668)); }); t243321 ? Value(t243321) : ({ const bool t243320 = ({ Value t243319 = get(c2_99621, NM(2690), SITE(155196)); less(t243319, Value(G.RUN4_4668), 0); }); !t243320 ? Value(t243320) : get(get(get(c2_99621, NM(966), SITE(155197)), NM(2388), SITE(155198)), NM(3637), SITE(155199)); }); });
}
// function 148316
Value w17140(const Call& c) { (void)c;     Value e_99983 = c[0]; 
return Value((({ double t245087 = ({ double t245084 = ({ Value t245081 = ({ const Value t245077 = e_99983; ({ const Value t245078[] = {TX(1849), TX(228), TX(14117)}; invoke(t245077, NM(53), SITE(156770), t245078, uint32_t(3)); }); }); (num(t245081) * (truthy(({ const Value t245079 = e_99983; ({ const Value t245080[] = {TX(177)}; invoke(t245079, NM(53), SITE(156771), t245080, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t245084 * num(({ const Value t245082 = e_99983; ({ const Value t245083[] = {Value(6.0), Value(14.0)}; invoke(t245082, NM(394), SITE(156772), t245083, uint32_t(2)); }); }))); }); (t245087 * num(({ const Value t245085 = e_99983; ({ const Value t245086[] = {Value(55.0), Value(230.0)}; invoke(t245085, NM(411), SITE(156773), t245086, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148400
Value w17218(const Call& c) { Globals& G = *now_; (void)c;     Value e_100061 = c[0]; 
return Value(({ Value t245599 = ({ const Value t245596[] = {e_100061, TX(890), TX(197), TX(8259)}; call(G.at13_4690, undefined, t245596, uint32_t(4)); }); (num(t245599) * num(({ const Value t245597 = e_100061; ({ const Value t245598[] = {Value((-1.0)), Value(5.0)}; invoke(t245597, NM(394), SITE(157023), t245598, uint32_t(2)); }); }))); }));
}
// function 148675
Value w17424(const Call& c) { (void)c;     Value e_100275 = c[0]; 
return Value((({ Value t246914 = ({ const Value t246911 = e_100275; ({ const Value t246912[] = {TX(56), TX(204)}; invoke(t246911, NM(53), SITE(157675), t246912, uint32_t(2)); }); }); (num(t246914) * num(({ Value t246913 = get(e_100275, NM(278), SITE(157676)); add(t246913, get(e_100275, NM(3725), SITE(157677))); }))); }) * 0.4));
}
// function 148676
Value w17425(const Call& c) { (void)c;     Value e_100276 = c[0]; 
return Value(({ double t246921 = ({ double t246919 = (0.4 * num(({ const Value t246915 = e_100276; ({ const Value t246916[] = {TX(204), TX(56), TX(3378)}; invoke(t246915, NM(53), SITE(157678), t246916, uint32_t(3)); }); }))); (t246919 + (0.7 * num(({ const Value t246917 = e_100276; ({ const Value t246918[] = {Value(1500.0)}; invoke(t246917, NM(212), SITE(157679), t246918, uint32_t(1)); }); })))); }); (t246921 * ({ double t246920 = (0.4 + (0.8 * num(get(e_100276, NM(3725), SITE(157680))))); (t246920 + (0.9 * num(get(e_100276, NM(341), SITE(157681))))); })); }));
}
// function 148683
Value w17431(const Call& c) { (void)c;     Value e_100282 = c[0]; 
return Value(({ double t246972 = ({ double t246971 = ({ Value t246968 = ({ const Value t246964 = e_100282; ({ const Value t246965[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t246964, NM(411), SITE(157700), t246965, uint32_t(3)); }); }); (num(t246968) * ({ double t246967 = ({ double t246966 = (num(get(e_100282, NM(3725), SITE(157701))) * 1.8); (t246966 + (num(get(e_100282, NM(3724), SITE(157702))) * 1.4)); }); (t246967 + (0.25 * num(get(e_100282, NM(128), SITE(157703))))); })); }); (t246971 * num(({ const Value t246969 = e_100282; ({ const Value t246970[] = {TX(1902), TX(61)}; invoke(t246969, NM(53), SITE(157704), t246970, uint32_t(2)); }); }))); }); (t246972 * double(less(get(e_100282, NM(129), SITE(157705)), Value(17.0), 1))); }));
}
// function 148715
Value w17478(const Call& c) { (void)c;     Value e_100329 = c[0]; 
return Value(({ double t247326 = ({ double t247325 = ({ Value t247322 = ({ Value t247319 = get(e_100329, NM(341), SITE(157894)); add(t247319, Value((0.5 * num(get(e_100329, NM(3725), SITE(157895)))))); }); (num(t247322) * num(({ const Value t247320 = e_100329; ({ const Value t247321[] = {Value(80.0), Value(270.0)}; invoke(t247320, NM(411), SITE(157896), t247321, uint32_t(2)); }); }))); }); (t247325 * num(({ const Value t247323 = e_100329; ({ const Value t247324[] = {TX(14129)}; invoke(t247323, NM(53), SITE(157897), t247324, uint32_t(1)); }); }))); }); (t247326 * (truthy(get(e_100329, NM(1351), SITE(157898))) ? 1.2 : 0.6)); }));
}
// function 148966
Value w17509(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_100430 = c.fn->held_()[0]; const Value b_100432 = c.fn->held_()[1];  Value i_100444 = c[0]; 
return Value((({ Value t247820 = get(i_100444, NM(110), SITE(158338)); equal(t247820, get(m3_100430, NM(853), SITE(158339))); }) && ({ double t247823 = ({ double t247822 = ({ Value t247821 = get(i_100444, NM(77), SITE(158340)); (num(t247821) - num(get(self, NM(1798), SITE(158341)))); }); Jhypot(t247822, num(get(i_100444, NM(133), SITE(158342)))); }); (t247823 < (num(b_100432) * 1.3)); })));
}
// now 150822
Value w17717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t250660; t250660 = ({ const Value t250661 = get(self, NM(663), SITE(161088)); if (t250661.none()) goto L250659; get(t250661, NM(119), SITE(161089)); }); L250659: t250660; })) ? ({ Obj* t250658 = object(1); { const Name k_ = nameOf(get(get(self, NM(663), SITE(161083)), NM(49), SITE(161084))); t250658->put(k_, get(get(self, NM(663), SITE(161085)), NM(549), SITE(161086))); } Value{t250658}; }) : get(self, NM(182), SITE(161087)));
}
// function 151023
Value w17776(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_101411 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_101429 = c[0]; 
return (equal(Value(kindOf(w_101429)), TX(1805)) ? w_101429 : (truthy(get(w_101429, NM(2735), SITE(161415))) ? ({ const Value t251145 = self; ({ const Value t251146[] = {who4_101411->v, w_101429}; invoke(t251145, NM(105), SITE(161413), t251146, uint32_t(2)); }); }) : ({ const Value t251147 = self; ({ const Value t251148[] = {who4_101411->v, w_101429}; invoke(t251147, NM(946), SITE(161414), t251148, uint32_t(2)); }); })));
}
// drums 151851
Value w17863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101807 = c[0]; 
const Value t252260 = get(self, NM(182), SITE(162364)); needObject(t252260); Value k_101808 = get(t252260, NM(158), SITE(162365)); Value X_101809 = get(t252260, NM(108), SITE(162366)); Value g_101810 = get(get(self, NM(182), SITE(162367)), NM(8), SITE(162368)); double R4_101811 = (G.DRUM_4767 * num(k_101808)); Value blur3_101812 = ({ const Value t252261[] = {Value(((num(({ const Value t252262 = get(self, NM(927), SITE(162369)); truthy(t252262) ? t252262 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp23_4765, undefined, t252261, uint32_t(1)); }); double a0_101813 = ({ double t252264 = (-num(({ const Value t252263 = get(self, NM(105), SITE(162370)); truthy(t252263) ? t252263 : Value(0.0); }))); (t252264 / G.DRUM_4767); });
for (Walk t252265(get(self, NM(998), SITE(162371))); t252265.next();) { Value a2_101814 = t252265.now();
{
Value c2_101815 = ({ const Value t252266[] = {get(a2_101814, NM(7), SITE(162372))}; call(X_101809, undefined, t252266, uint32_t(1)); }); Value y_101816 = add(add(g_101810, Value(R4_101811)), Value(0.6));
(void)({ const Value t252267 = x_101807; invoke(t252267, NM(31), SITE(162373), nullptr, uint32_t(0)); });
(void)({ const Value t252268 = x_101807; invoke(t252268, NM(174), SITE(162374), nullptr, uint32_t(0)); });
(void)({ const Value t252269 = x_101807; ({ const Value t252270[] = {c2_101815, y_101816, Value(R4_101811), Value(0.0), Value(G.TAU66_4766)}; invoke(t252269, NM(190), SITE(162375), t252270, uint32_t(5)); }); });
Value G17_101817 = ({ const Value t252271 = x_101807; ({ const Value t252272[] = {Value((num(c2_101815) - R4_101811)), Value((num(y_101816) - R4_101811)), add(c2_101815, Value(R4_101811)), add(y_101816, Value(R4_101811))}; invoke(t252271, NM(280), SITE(162376), t252272, uint32_t(4)); }); });
(void)({ const Value t252273 = G17_101817; ({ const Value t252274[] = {Value(0.0), TX(7143)}; invoke(t252273, NM(43), SITE(162377), t252274, uint32_t(2)); }); });
(void)({ const Value t252275 = G17_101817; ({ const Value t252276[] = {Value(0.5), TX(4054)}; invoke(t252275, NM(43), SITE(162378), t252276, uint32_t(2)); }); });
(void)({ const Value t252277 = G17_101817; ({ const Value t252278[] = {Value(1.0), TX(3933)}; invoke(t252277, NM(43), SITE(162379), t252278, uint32_t(2)); }); });
(void)({ const Value t252279 = G17_101817; set(x_101807, NM(25), t252279, SITE(162380)); t252279; });
(void)({ const Value t252280 = x_101807; invoke(t252280, NM(176), SITE(162381), nullptr, uint32_t(0)); });
(void)({ const Value t252281 = G.INK8_4768; set(x_101807, NM(173), t252281, SITE(162382)); t252281; });
(void)({ const double t252282 = 1.0; set(x_101807, NM(177), Value(t252282), SITE(162383)); t252282; });
(void)({ const Value t252283 = x_101807; invoke(t252283, NM(178), SITE(162384), nullptr, uint32_t(0)); });
(void)({ const Value t252284 = x_101807; invoke(t252284, NM(174), SITE(162385), nullptr, uint32_t(0)); });
(void)({ const Value t252285 = x_101807; ({ const Value t252286[] = {c2_101815, y_101816, Value((R4_101811 * 0.86)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252285, NM(190), SITE(162386), t252286, uint32_t(5)); }); });
(void)({ const Value t252287 = TX(22); set(x_101807, NM(25), t252287, SITE(162387)); t252287; });
(void)({ const Value t252288 = x_101807; invoke(t252288, NM(176), SITE(162388), nullptr, uint32_t(0)); });
(void)({ const Value t252289 = glue({TX(14276), Value((0.75 * (1.0 - num(blur3_101812)))), TX(21)}); set(x_101807, NM(25), t252289, SITE(162389)); t252289; });
{ double n3_101818 = 0.0;
for (; (n3_101818 < 5.0); (n3_101818 = (n3_101818 + 1.0))) {
{
double u_101819 = (a0_101813 + (({ double t252291 = n3_101818; (t252291 * G.TAU66_4766); }) / 5.0));
(void)({ const Value t252292 = x_101807; invoke(t252292, NM(174), SITE(162390), nullptr, uint32_t(0)); });
(void)({ const Value t252293 = x_101807; ({ const Value t252294[] = {c2_101815, y_101816, Value((R4_101811 * 0.84)), Value(u_101819), Value((u_101819 + 0.42))}; invoke(t252293, NM(190), SITE(162391), t252294, uint32_t(5)); }); });
(void)({ const Value t252295 = x_101807; ({ const Value t252296[] = {c2_101815, y_101816, Value((R4_101811 * 0.5)), Value((u_101819 + 0.36)), Value((u_101819 + 0.06)), Value(true)}; invoke(t252295, NM(190), SITE(162392), t252296, uint32_t(6)); }); });
(void)({ const Value t252297 = x_101807; invoke(t252297, NM(179), SITE(162393), nullptr, uint32_t(0)); });
(void)({ const Value t252298 = x_101807; invoke(t252298, NM(176), SITE(162394), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_101812)) {
{
(void)({ const Value t252299 = x_101807; invoke(t252299, NM(174), SITE(162395), nullptr, uint32_t(0)); });
(void)({ const Value t252300 = x_101807; ({ const Value t252301[] = {c2_101815, y_101816, Value((R4_101811 * 0.84)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252300, NM(190), SITE(162396), t252301, uint32_t(5)); }); });
(void)({ const Value t252302 = glue({TX(14276), Value((0.3 * num(blur3_101812))), TX(21)}); set(x_101807, NM(25), t252302, SITE(162397)); t252302; });
(void)({ const Value t252303 = x_101807; invoke(t252303, NM(176), SITE(162398), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t252304 = glue({TX(14277), Value((1.0 - (0.8 * num(blur3_101812)))), TX(21)}); set(x_101807, NM(173), t252304, SITE(162399)); t252304; });
(void)({ const double t252305 = Jmax(1.4, (0.035 * num(k_101808))); set(x_101807, NM(177), Value(t252305), SITE(162400)); t252305; });
(void)({ const Value t252306 = x_101807; invoke(t252306, NM(174), SITE(162401), nullptr, uint32_t(0)); });
(void)({ const Value t252307 = x_101807; ({ const Value t252308[] = {c2_101815, y_101816, Value((R4_101811 * 0.93)), Value((a0_101813 - 0.13)), Value((a0_101813 + 0.13))}; invoke(t252307, NM(190), SITE(162402), t252308, uint32_t(5)); }); });
(void)({ const Value t252309 = x_101807; invoke(t252309, NM(178), SITE(162403), nullptr, uint32_t(0)); });
(void)({ const Value t252310 = x_101807; invoke(t252310, NM(174), SITE(162404), nullptr, uint32_t(0)); });
(void)({ const Value t252311 = x_101807; ({ const Value t252312[] = {c2_101815, y_101816, Value((R4_101811 * 0.5)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252311, NM(190), SITE(162405), t252312, uint32_t(5)); }); });
(void)({ const Value t252313 = TX(2675); set(x_101807, NM(25), t252313, SITE(162406)); t252313; });
(void)({ const Value t252314 = x_101807; invoke(t252314, NM(176), SITE(162407), nullptr, uint32_t(0)); });
if (less(get(self, NM(329), SITE(162408)), Value(0.04), 1)) {
{
(void)({ const Value t252315 = glue({TX(89), Value(double(i32((200.0 + (55.0 * num(get(self, NM(329), SITE(162409)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(329), SITE(162410)))))) | i32(0.0))), TX(14278), Value((0.85 * num(get(self, NM(329), SITE(162411))))), TX(21)}); set(x_101807, NM(25), t252315, SITE(162412)); t252315; });
(void)({ const Value t252316 = x_101807; invoke(t252316, NM(174), SITE(162413), nullptr, uint32_t(0)); });
(void)({ const Value t252317 = x_101807; ({ const Value t252318[] = {c2_101815, y_101816, Value((R4_101811 * 0.46)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252317, NM(190), SITE(162414), t252318, uint32_t(5)); }); });
(void)({ const Value t252319 = x_101807; invoke(t252319, NM(176), SITE(162415), nullptr, uint32_t(0)); });
}
}
{ double n3_101820 = 0.0;
for (; (n3_101820 < 8.0); (n3_101820 = (n3_101820 + 1.0))) {
{
double u_101821 = (({ double t252321 = n3_101820; (t252321 * G.TAU66_4766); }) / 8.0);
(void)({ const Value t252322 = TX(14279); set(x_101807, NM(25), t252322, SITE(162416)); t252322; });
(void)({ const Value t252323 = x_101807; invoke(t252323, NM(174), SITE(162417), nullptr, uint32_t(0)); });
(void)({ const Value t252324 = x_101807; ({ const Value t252325[] = {add(c2_101815, Value(((std::cos(u_101821) * R4_101811) * 0.34))), add(y_101816, Value(((std::sin(u_101821) * R4_101811) * 0.34))), Value((R4_101811 * 0.09)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252324, NM(190), SITE(162418), t252325, uint32_t(5)); }); });
(void)({ const Value t252326 = x_101807; invoke(t252326, NM(176), SITE(162419), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t252327 = x_101807; invoke(t252327, NM(174), SITE(162420), nullptr, uint32_t(0)); });
(void)({ const Value t252328 = x_101807; ({ const Value t252329[] = {c2_101815, y_101816, Value((R4_101811 * 0.13)), Value(0.0), Value(G.TAU66_4766)}; invoke(t252328, NM(190), SITE(162421), t252329, uint32_t(5)); }); });
(void)({ const Value t252330 = TX(2673); set(x_101807, NM(25), t252330, SITE(162422)); t252330; });
(void)({ const Value t252331 = x_101807; invoke(t252331, NM(176), SITE(162423), nullptr, uint32_t(0)); });
(void)({ const Value t252332 = G.INK8_4768; set(x_101807, NM(173), t252332, SITE(162424)); t252332; });
(void)({ const double t252333 = 0.8; set(x_101807, NM(177), Value(t252333), SITE(162425)); t252333; });
(void)({ const Value t252334 = x_101807; invoke(t252334, NM(178), SITE(162426), nullptr, uint32_t(0)); });
(void)({ const Value t252335 = x_101807; invoke(t252335, NM(38), SITE(162427), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// clamp26 153763
Value w18045(const Call& c) { (void)c;     Value x_102873 = c[0]; Value t255104 = c[1]; if (t255104.undef()) t255104 = Value(0.0); Value a2_102874 = t255104; Value t255105 = c[2]; if (t255105.undef()) t255105 = Value(1.0); Value b_102875 = t255105; 
return (less(x_102873, a2_102874, 0) ? a2_102874 : (less(x_102873, b_102875, 1) ? b_102875 : x_102873));
}
// function 154130
Value w18086(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_102974 = c[0]; 
(void)({ const Value t255536 = global(NM(2330), SITE(165418)); ({ const Value t255537[] = {TX(13896), get(e_102974, NM(2644), SITE(165419))}; invoke(t255536, NM(36), SITE(165420), t255537, uint32_t(2)); }); });
(void)({ const Value t255538 = null; set(self, NM(2744), t255538, SITE(165421)); t255538; });
(void)({ const Value t255539 = TX(13899); set(self, NM(3581), t255539, SITE(165422)); t255539; });
return undefined;
}
// low 154523
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103124 = c[0]; Value w_103125 = c[1]; Value y_103126 = c[2]; Value H6_103127 = c[3]; 
Value B13_103128 = get(get(global(NM(5), SITE(166247)), NM(6), SITE(166248)), NM(18), SITE(166249)); Value on13_103129 = ({ const Value t256190 = ({ const Value t256189 = get(f3_103124, NM(314), SITE(166250)); !truthy(t256189) ? t256189 : Value(equal(get(get(self, NM(194), SITE(166251)), NM(414), SITE(166252)), Value(1.0))); }); !truthy(t256190) ? t256190 : Value(less(get(G.HUD_63, NM(233), SITE(166253)), Value(2.0), 0)); }); double end_103130 = (truthy(get(f3_103124, NM(388), SITE(166256))) ? (num(get(f3_103124, NM(580), SITE(166254))) - 12.0) : (num(get(f3_103124, NM(198), SITE(166255))) - 22.0)); Value cab3_103131 = ({ const Value t256191 = B13_103128; ({ const Value t256192[] = {TX(4865)}; invoke(t256191, NM(2393), SITE(166257), t256192, uint32_t(1)); }); }); double h4_103132 = (truthy(get(self, NM(1747), SITE(166258))) ? 44.0 : 40.0); double top3_103133 = ((num(y_103126) - (truthy(({ const Value t256194 = self; ({ const Value t256195[] = {f3_103124}; invoke(t256194, NM(2364), SITE(166260), t256195, uint32_t(1)); }); })) ? 64.0 : (truthy(({ const Value t256193 = get(f3_103124, NM(388), SITE(166259)); !truthy(t256193) ? t256193 : Value(!truthy(cab3_103131)); })) ? 33.0 : 15.0))) - h4_103132);
if (!truthy(get(f3_103124, NM(314), SITE(166261)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_103134 = (num(w_103125) - num(get(f3_103124, NM(152), SITE(166262)))); Value l_103135 = (truthy(cab3_103131) ? ({ const Value t256199 = ({ Value t256197; t256197 = ({ const Value t256198 = get(f3_103124, NM(3890), SITE(166263)); if (t256198.none()) goto L256196; get(t256198, NM(12), SITE(166264)); }); L256196: t256197; }); !t256199.none() ? t256199 : get(f3_103124, NM(198), SITE(166265)); }) : get(f3_103124, NM(198), SITE(166266)));
const Value t256203 = listOf((truthy(({ const Value t256202 = cab3_103131; !truthy(t256202) ? t256202 : get(self, NM(1500), SITE(166269)); })) ? ({ const Value t256200 = get(self, NM(1500), SITE(166267)); ({ const Value t256201[] = {made(SHAPE(560), {w_103125, H6_103127})}; invoke(t256200, NM(2185), SITE(166268), t256201, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_103136 = element(t256203, 0.0); Value b_103137 = element(t256203, 1.0); double left_103138 = (Jmin((num(a2_103136) - 12.0), end_103130) - num(l_103135)); double right_103139 = (e_103134 - ({ Value t256204 = (truthy(get(f3_103124, NM(388), SITE(166271))) ? get(f3_103124, NM(198), SITE(166270)) : Value((num(w_103125) * 0.66))); Jmax(num(t256204), num(add(b_103137, Value(12.0)))); })); bool R4_103140 = ((left_103138 < 76.0) || ((left_103138 < 130.0) && (right_103139 > (left_103138 * 1.25))));
Value side7_103141 = (truthy(get(f3_103124, NM(388), SITE(166273))) ? get(f3_103124, NM(198), SITE(166272)) : Value((num(w_103125) * 0.66))); Value from3_103142 = side7_103141; Value x_103143 = (truthy(cab3_103131) ? (R4_103140 ? Value(Jmax(num(side7_103141), num(add(b_103137, Value(12.0))))) : l_103135) : from3_103142); double W9_103144 = ((truthy(({ const Value t256205 = cab3_103131; !truthy(t256205) ? t256205 : Value(!R4_103140); })) ? Jmin((num(a2_103136) - 12.0), end_103130) : e_103134) - num(x_103143));
(void)({ const Value t256210 = (less(get(G.HUD_63, NM(233), SITE(166283)), Value(2.0), 1) ? (truthy(get(f3_103124, NM(388), SITE(166278))) ? ({ const Value t256206 = self; ({ const Value t256207[] = {get(f3_103124, NM(198), SITE(166274)), Value(e_103134), Value((num(H6_103127) - 12.0)), get(f3_103124, NM(580), SITE(166275))}; invoke(t256206, NM(48), SITE(166276), t256207, uint32_t(4)); }); }) : made(SHAPE(2291), {Value((num(w_103125) * 0.25)), Value((num(w_103125) * 0.5)), Value((num(H6_103127) - num(get(f3_103124, NM(994), SITE(166277)))))})) : ({ const Value t256208 = self; ({ const Value t256209[] = {get(f3_103124, NM(198), SITE(166279)), Value(e_103134), Value((num(H6_103127) - num(get(f3_103124, NM(994), SITE(166280))))), get(f3_103124, NM(580), SITE(166281))}; invoke(t256208, NM(48), SITE(166282), t256209, uint32_t(4)); }); })); set(self, NM(853), t256210, SITE(166284)); t256210; });
(void)({ Value t256211 = get(self, NM(853), SITE(166285)); f2(t256211, get(get(self, NM(77), SITE(166286)), NM(339), SITE(166287))); });
return (truthy(on13_103129) ? made(SHAPE(1972), {x_103143, Value(top3_103133), Value(W9_103144), Value(h4_103132)}) : null);
}
// floor 154597
Value w18133(const Call& c) { (void)c;   const Value f3_103168 = c.fn->held_()[0];   
return Value((truthy(get(f3_103168, NM(2027), SITE(166910))) ? 0.797 : 0.715));
}
// function 154909
Value w18172(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103375 = c[0]; 
if ((equal(get(e_103375, NM(3897), SITE(167037)), null) || equal(get(e_103375, NM(3898), SITE(167038)), null))) {
return undefined;
}
(void)({ const Value t256884 = TX(2461); set(self, NM(538), t256884, SITE(167039)); t256884; });
(void)({ const Value t256885 = self; ({ const Value t256886[] = {Value(({ Value t256892 = get(e_103375, NM(3897), SITE(167040)); Value t256893 = get(e_103375, NM(3898), SITE(167041)); f5079(t256892, t256893, ({ const Value t256891 = ({ const Value t256890 = ({ Value t256888; t256888 = ({ const Value t256889 = get(global(NM(2010), SITE(167042)), NM(3899), SITE(167043)); if (t256889.none()) goto L256887; get(t256889, NM(2470), SITE(167044)); }); L256887: t256888; }); !t256890.none() ? t256890 : Value(Jmod(num(add(get(global(NM(2237), SITE(167045)), NM(3899), SITE(167046)), Value(360.0))), 360.0)); }); !t256891.none() ? t256891 : Value(0.0); })); })), ({ const Value t256894 = global(NM(1058), SITE(167047)); invoke(t256894, NM(966), SITE(167048), nullptr, uint32_t(0)); })}; invoke(t256885, NM(413), SITE(167049), t256886, uint32_t(2)); }); });
return undefined;
}
// app 156010
Value w18287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t258139; t258139 = ({ const Value t258141 = ({ const Value t258140 = get(global(NM(1140), SITE(168147)), NM(2625), SITE(168148)); if (t258140.none()) goto L258138; get(t258140, NM(2626), SITE(168149)); }); if (t258141.none()) goto L258138; get(t258141, NM(3935), SITE(168150)); }); L258138: t258139; });
}
// none 156967
Value w18379(const Call& c) { (void)c;     Value x_103973 = c[0]; 
(void)({ const double t258327 = 1.0; set(get(x_103973, NM(196), SITE(168346)), NM(438), Value(t258327), SITE(168347)); t258327; });
return TX(14818);
}
// function 157631
Value w18577(const Call& c) { (void)c;     Value x_104162 = c[0]; 
return Value(less(get(x_104162, NM(351), SITE(168644)), Value((-1.0)), 0));
}
// a 157984
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value i_104243 = c[0]; 
return ({ Value t258573 = (truthy(({ const Value t258569 = regex(TX(15536), ""); ({ const Value t258570[] = {({ const Value t258571[] = {i_104243}; call(G.carName_4934, undefined, t258571, uint32_t(1)); })}; invoke(t258569, NM(225), SITE(168683), t258570, uint32_t(1)); }); })) ? TX(15531) : TX(15532)); add(t258573, ({ const Value t258572[] = {i_104243}; call(G.carName_4934, undefined, t258572, uint32_t(1)); })); });
}
// roadable 158178
Value w18654(const Call& c) { Globals& G = *now_; (void)c;     Value i_104298 = c[0]; 
return Value((!!truthy(element(G.CARS4_4928, i_104298)) && !truthy(({ const Value t258663 = listed({TX(3070), TX(1215)}); ({ const Value t258664[] = {get(element(G.CARS4_4928, i_104298), NM(56), SITE(168752))}; invoke(t258663, NM(292), SITE(168753), t258664, uint32_t(1)); }); }))));
}
// function 158381
Value w18722(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_104429 = c.fn->held_()[0];  Value x_104431 = c[0]; 
return made(SHAPE(818), {get(({ Value t258915 = G.FAULTS_4950; element(t258915, get(x_104431, NM(196), SITE(168920))); }), NM(934), SITE(168921)), get(({ const Value t258916[] = {get(x_104431, NM(196), SITE(168922)), get(car3_104429, NM(135), SITE(168923))}; call(G.faultOf_4960, undefined, t258916, uint32_t(2)); }), NM(154), SITE(168924))});
}
// fuelBill 158420
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104448 = c[0]; Value car3_104449 = c[1]; Value km_104450 = c[2]; Value land2_104451 = c[3]; 
return Value(Jround(({ double t258978 = ((num(km_104450) * num(({ const Value t258976[] = {get(car3_104449, NM(135), SITE(168956))}; call(G.thirst2_5066, undefined, t258976, uint32_t(1)); }))) / 100.0); (t258978 * num(({ const Value t258977[] = {s2_104448, land2_104451}; call(G.fuelPrice_5065, undefined, t258977, uint32_t(2)); }))); })));
}
// title 158820
Value w18842(const Call& c) { (void)c;      
return TX(15623);
}
// ok 158823
Value w18847(const Call& c) { (void)c;      
return Value(true);
}
// weekSum 159748
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104873 = c[0]; 
Value n3_104874 = get(f5342(s2_104873), NM(2079), SITE(170062));
return ({ const Value t260399 = listed({listed({TX(3646), Value((num(n3_104874) * num(({ const Value t260396[] = {s2_104873}; call(G.shiftPay_5030, undefined, t260396, uint32_t(1)); }))))}), listed({TX(3068), Value((truthy(get(s2_104873, NM(2015), SITE(170066))) ? (-Jround(({ Value t260398 = get(get(s2_104873, NM(2015), SITE(170063)), NM(12), SITE(170064)); Jmin(num(t260398), num(({ const Value t260397[] = {get(s2_104873, NM(2015), SITE(170065))}; call(G.weekly_5119, undefined, t260397, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3611), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_104873, NM(1417), SITE(170067)), SITE(170068))) - 1.0))))})}); ({ const Value t260400[] = {Value(function(w18963, "", 1, {}, 2))}; invoke(t260399, NM(52), SITE(170069), t260400, uint32_t(1)); }); });
}
// partsText 159899
Value w18987(const Call& c) { Globals& G = *now_; (void)c;     Value l_104917 = c[0]; 
return (less(lengthOf(l_104917, SITE(170144)), Value(1.0), 1) ? ({ const Value t260490[] = {({ const Value t260493 = ({ const Value t260491 = l_104917; ({ const Value t260492[] = {Value(function(w18988, "", 1, {}, 2))}; invoke(t260491, NM(16), SITE(170142), t260492, uint32_t(1)); }); }); ({ const Value t260494[] = {TX(2726)}; invoke(t260493, NM(17), SITE(170143), t260494, uint32_t(1)); }); })}; call(G.cap3_4991, undefined, t260490, uint32_t(1)); }) : TX(2));
}
// lent 159900
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104920 = c[0]; Value d_104921 = c[1]; 
return ({ Obj* t260497 = object(21); t260497->put(NM(49), TX(15544)); copyInto(t260497, (truthy(({ Value t260499; t260499 = ({ const Value t260500 = get(s2_104920, NM(2039), SITE(170145)); if (t260500.none()) goto L260498; get(t260500, NM(48), SITE(170146)); }); L260498: t260499; })) ? made(SHAPE(793), {Value(1.0)}) : Value(object()))); t260497->put(NM(135), get(d_104921, NM(135), SITE(170147))); t260497->put(NM(1893), Value(92.0)); t260497->put(NM(1900), Value(92.0)); t260497->put(NM(1975), Value(92.0)); t260497->put(NM(1977), Value(95.0)); t260497->put(NM(6), Value(95.0)); t260497->put(NM(1742), made(SHAPE(790), {get(({ Value t260501 = G.CARS4_4928; element(t260501, get(d_104921, NM(135), SITE(170148))); }), NM(119), SITE(170149)), Value(90.0)})); t260497->put(NM(893), Value(array())); t260497->put(NM(1968), Value(array())); t260497->put(NM(1526), Value(9999.0)); t260497->put(NM(560), Value(object())); t260497->put(NM(1978), Value(1.0)); t260497->put(NM(2103), made(SHAPE(794), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t260497->put(NM(951), Value(0.0)); t260497->put(NM(1971), null); t260497->put(NM(1969), Value(array())); t260497->put(NM(1476), Value(0.0)); t260497->put(NM(2007), Value(true)); t260497->put(NM(2083), get(d_104921, NM(2083), SITE(170150))); Value{t260497}; });
}
// function 160893
Value w19041(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105023 = c.fn->held_()[0];  Value o_105034 = c[0]; Value k_105035 = c[1]; 
return ({ const Value t260810[] = {({ const Value t260811[] = {get(o_105034, NM(1531), SITE(170486))}; call(G.cap3_4991, undefined, t260811, uint32_t(1)); }), listed({TX(15933), k_105035}), made(SHAPE(2548), {get(o_105034, NM(665), SITE(170487)), glue({get(o_105034, NM(37), SITE(170488)), TX(15734), get(o_105034, NM(894), SITE(170489)), TX(15934), ({ const Value t260812[] = {Value(({ Value t260813 = get(o_105034, NM(888), SITE(170490)); (num(t260813) - num(get(o_105034, NM(665), SITE(170491)))); }))}; call(G.money_4917, undefined, t260812, uint32_t(1)); }), TX(15935)}), (less(lengthOf(get(s2_105023, NM(1984), SITE(170492)), SITE(170493)), Value(2.0), 3) ? TX(15729) : TX(2))})}; call(G.ch_5174, undefined, t260810, uint32_t(3)); });
}
// function 160968
Value w19072(const Call& c) { (void)c;     Value x_105117 = c[0]; 
return ({ const bool t261262 = !truthy(get(x_105117, NM(1932), SITE(170950))); !t261262 ? Value(t261262) : ({ const Value t261261 = get(x_105117, NM(1952), SITE(170951)); truthy(t261261) ? t261261 : get(x_105117, NM(2128), SITE(170952)); }); });
}
// function 161069
Value w19161(const Call& c) { Globals& G = *now_; (void)c;     const Value t261960 = listOf(c[0]); Value k_105267 = element(t261960, 0.0); Value m3_105268 = element(t261960, 1.0); 
const Value t261963 = listOf(({ const Value t261961 = k_105267; ({ const Value t261962[] = {TX(2846)}; invoke(t261961, NM(20), SITE(171670), t261962, uint32_t(1)); }); })); Value i_105269 = element(t261963, 0.0); Value d_105270 = element(t261963, 1.0);
return glue({({ const Value t261964[] = {Value(num(i_105269))}; call(G.carName_4934, undefined, t261964, uint32_t(1)); }), TX(2726), (equal(d_105270, TX(1462)) ? TX(3514) : TX(3515)), TX(2726), ({ const Value t261965[] = {get(m3_105268, NM(2107), SITE(171671)), Value(3.0)}; call(G.sec5_4919, undefined, t261965, uint32_t(2)); })});
}
// function 162070
Value w19289(const Call& c) { (void)c;     Value c2_105545 = c[0]; 
(void)({ const Value t262744 = c2_105545; ({ const Value t262745[] = {TX(3840), Value(function(w19290, "", 1, {c2_105545}, 2))}; invoke(t262744, NM(2264), SITE(172615), t262745, uint32_t(2)); }); });
return undefined;
}
// function 162531
Value w19341(const Call& c) { (void)c;   const Value c2_105725 = c.fn->held_()[0];  Value p_105726 = c[0]; 
(void)({ const Value t263229 = p_105726; ({ const Value t263230[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2675), Value(1.0), Value(0.01)}; invoke(t263229, NM(152), SITE(173094), t263230, uint32_t(7)); }); });
(void)({ const Value t263231 = p_105726; ({ const Value t263232[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_105725, NM(147), SITE(173095))), 1.6) < 0.8) ? TX(3954) : TX(16439)), Value(0.0)}; invoke(t263231, NM(137), SITE(173096), t263232, uint32_t(5)); }); });
(void)({ const Value t263233 = p_105726; ({ const Value t263234[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3822), Value(0.012)}; invoke(t263233, NM(198), SITE(173097), t263234, uint32_t(3)); }); });
(void)({ const Value t263235 = p_105726; ({ const Value t263236[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14266), Value(1.0), Value(0.01)}; invoke(t263235, NM(152), SITE(173098), t263236, uint32_t(7)); }); });
return undefined;
}
// answer 162708
Value w19390(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_5312;
}
// function 162875
Value w19427(const Call& c) { (void)c;   Box* s2_105847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_105847->v = Value(Jmod((num(s2_105847->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 163311
Value w19451(const Call& c) { (void)c;     Value p2_105932 = c[0]; 
(void)({ const Value t263714 = p2_105932; ({ const Value t263715[] = {TX(16505), TX(4035), TX(16506), Value(0.014)}; invoke(t263714, NM(232), SITE(173435), t263715, uint32_t(4)); }); });
(void)({ const Value t263716 = p2_105932; ({ const Value t263717[] = {TX(16507), Value(0.0), TX(4035), Value(0.05)}; invoke(t263716, NM(232), SITE(173436), t263717, uint32_t(4)); }); });
(void)({ const Value t263718 = p2_105932; ({ const Value t263719[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(16508), Value(1.0)}; invoke(t263718, NM(152), SITE(173437), t263719, uint32_t(6)); }); });
(void)({ const Value t263720 = p2_105932; ({ const Value t263721[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2491)}; invoke(t263720, NM(152), SITE(173438), t263721, uint32_t(5)); }); });
(void)({ const Value t263722 = p2_105932; ({ const Value t263723[] = {TX(16509), Value((-0.19)), Value(0.012), Value(0.024), TX(16510)}; invoke(t263722, NM(147), SITE(173439), t263723, uint32_t(5)); }); });
(void)({ const Value t263724 = p2_105932; ({ const Value t263725[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(16511), Value(1.0), Value(0.01)}; invoke(t263724, NM(152), SITE(173440), t263725, uint32_t(7)); }); });
(void)({ const Value t263726 = p2_105932; ({ const Value t263727[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(4031)}; invoke(t263726, NM(152), SITE(173441), t263727, uint32_t(5)); }); });
(void)({ const Value t263728 = p2_105932; ({ const Value t263729[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(4044)}; invoke(t263728, NM(152), SITE(173442), t263729, uint32_t(5)); }); });
(void)({ const Value t263730 = p2_105932; ({ const Value t263731[] = {Value(0.13), Value(0.035), Value(0.012), TX(1712)}; invoke(t263730, NM(137), SITE(173443), t263731, uint32_t(4)); }); });
(void)({ const Value t263732 = p2_105932; ({ const Value t263733[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2491), TX(4111), Value(0.008)}; invoke(t263732, NM(152), SITE(173444), t263733, uint32_t(7)); }); });
(void)({ const Value t263734 = p2_105932; ({ const Value t263735[] = {TX(8571), Value(0.055), Value(0.158), Value(0.016), TX(3868)}; invoke(t263734, NM(147), SITE(173445), t263735, uint32_t(5)); }); });
return undefined;
}
// stands3 163381
Value w19460(const Call& c) { Globals& G = *now_; (void)c;     Value p_105962 = c[0]; Value G17_105963 = c[1]; Value up6_105964 = c[2]; Value a2_105965 = c[3]; 
Value deck4_105966 = ({ Value t263826; t263826 = ({ const Value t263827 = a2_105965; if (t263827.none()) goto L263825; get(t263827, NM(1173), SITE(173491)); }); L263825: t263826; });
if (truthy(({ const Value t263830 = ({ const Value t263829 = ({ const Value t263828[] = {G17_105963}; call(G.fits_5280, undefined, t263828, uint32_t(1)); }); !truthy(t263829) ? t263829 : Value(!equal(deck4_105966, ({ 0.0; undefined; }))); }); !truthy(t263830) ? t263830 : Value(((num(up6_105964) - num(deck4_105966)) > 0.04)); }))) {
for (Walk t263831(get(G17_105963, NM(1748), SITE(173492))); t263831.next();) { Value m3_105967 = t263831.now();
(void)({ const Value t263832 = p_105962; ({ const Value t263833[] = {m3_105967, deck4_105966, Value(function(w19461, "", 1, {up6_105964, deck4_105966, G17_105963}, 2))}; invoke(t263832, NM(447), SITE(173493), t263833, uint32_t(3)); }); });
}
} else {
if (equal(get(G17_105963, NM(56), SITE(173494)), TX(1279))) {
(void)({ const Value t263834 = p_105962; ({ const Value t263835[] = {get(G17_105963, NM(1972), SITE(173495)), Value(0.0), Value(function(w19462, "", 1, {up6_105964, G17_105963}, 2))}; invoke(t263834, NM(447), SITE(173496), t263835, uint32_t(3)); }); });
} else {
if (!truthy(({ const Value t263836[] = {G17_105963}; call(G.fits_5280, undefined, t263836, uint32_t(1)); }))) {
for (Walk t263837(get(G17_105963, NM(1748), SITE(173497))); t263837.next();) { Value m3_105971 = t263837.now();
(void)({ const Value t263838 = p_105962; ({ const Value t263839[] = {m3_105971, Value(0.0), Value(function(w19463, "", 1, {up6_105964, G17_105963}, 2))}; invoke(t263838, NM(447), SITE(173498), t263839, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 163496
Value w19480(const Call& c) { (void)c;     Value c2_106013 = c[0]; 
return ({ const Value t263957 = c2_106013; ({ const Value t263958[] = {TX(3991), Value(function(w19481, "", 1, {c2_106013}, 2))}; invoke(t263957, NM(2264), SITE(173595), t263958, uint32_t(2)); }); });
}
// function 163553
Value w19497(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106048 = c[0]; 
if (truthy(({ const Value t264041 = get(c2_106048, NM(351), SITE(173685)); truthy(t264041) ? t264041 : Value(!truthy(get(get(c2_106048, NM(663), SITE(173686)), NM(675), SITE(173687)))); }))) {
return undefined;
}
double a2_106049 = (std::sin((num(get(c2_106048, NM(147), SITE(173688))) * 0.8)) * 0.012);
(void)({ const Value t264042[] = {get(c2_106048, NM(236), SITE(173689)), c2_106048, Value((num(element(get(get(c2_106048, NM(663), SITE(173690)), NM(903), SITE(173691)), 0.0)) - 0.02)), Value(2.62), Value(a2_106049), get(c2_106048, NM(147), SITE(173692))}; call(G.block5_5305, undefined, t264042, uint32_t(6)); });
return undefined;
}
// function 163907
Value w19574(const Call& c) { (void)c;      
return Value(1.0);
}
// key 163955
Value w19611(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_5340;
}
// function 164440
Value w19652(const Call& c) { (void)c;   const Value r_106348 = c.fn->held_()[0]; const Value c2_106342 = c.fn->held_()[1]; Box* n3_106346 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_106351 = c[0]; 
return ({ const Value t264780 = p_106351; ({ const Value t264781[] = {Value(0.0), Value(0.0), Value(function(w19653, "", 1, {r_106348}, 2)), ({ double t264784 = ({ Value t264783 = get(c2_106342, NM(147), SITE(174296)); (num(t264783) * (1.4 + (1.2 * num(({ const Value t264782[] = {Value(3.0)}; call(r_106348, undefined, t264782, uint32_t(1)); }))))); }); add(Value(t264784), n3_106346->v); })}; invoke(t264780, NM(447), SITE(174297), t264781, uint32_t(4)); }); });
}
// function 165084
Value w19709(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106495 = c[0]; 
const Value t265261 = c2_106495; needObject(t265261); Value P15_106496 = get(t265261, NM(663), SITE(174570)); Value V4_106497 = get(t265261, NM(549), SITE(174571)); Value X_106498 = get(t265261, NM(108), SITE(174572)); Value s2_106499 = get(t265261, NM(77), SITE(174573)); Value t_106500 = get(t265261, NM(147), SITE(174574)); Value tube7_106501 = ({ const Value t265262[] = {get(P15_106496, NM(215), SITE(174575)), TX(4238)}; call(G.has8_5365, undefined, t265262, uint32_t(2)); }); double o_106502 = (truthy(get(s2_106499, NM(4019), SITE(174577))) ? 0.0 : (truthy(get(s2_106499, NM(2266), SITE(174576))) ? ((std::sin((num(t_106500) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube7_106501)) {
{
for (Walk t265263(listed({Value((num(get(P15_106496, NM(154), SITE(174578))) - 1.15)), add(get(P15_106496, NM(154), SITE(174579)), Value(1.15))})); t265263.next();) { Value m3_106503 = t265263.now();
(void)({ const Value t265264 = get(c2_106495, NM(236), SITE(174580)); ({ const Value t265265[] = {({ const Value t265266[] = {m3_106503}; call(X_106498, undefined, t265266, uint32_t(1)); }), Value(({ Value t265268 = get(V4_106497, NM(113), SITE(174581)); (num(t265268) - ({ double t265267 = (G.HIGH8_5357 - 0.06); (t265267 * num(get(V4_106497, NM(158), SITE(174582)))); })); })), Value(function(w19710, "", 1, {Value(o_106502)}, 2))}; invoke(t265264, NM(53), SITE(174583), t265265, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t265269 = get(c2_106495, NM(236), SITE(174584)); ({ const Value t265270[] = {({ const Value t265271[] = {get(P15_106496, NM(272), SITE(174585))}; call(X_106498, undefined, t265271, uint32_t(1)); }), Value(({ Value t265273 = get(V4_106497, NM(113), SITE(174586)); (num(t265273) - ({ double t265272 = G.HIGH8_5357; (t265272 * num(get(V4_106497, NM(158), SITE(174587)))); })); })), Value(function(w19711, "", 1, {Value(o_106502), t_106500, s2_106499}, 2))}; invoke(t265269, NM(53), SITE(174588), t265270, uint32_t(3)); }); });
return undefined;
}
// function 165149
Value w19730(const Call& c) { (void)c;   const Value c2_106538 = c.fn->held_()[0];  Value p_106539 = c[0]; 
(void)({ const Value t265373 = p_106539; ({ const Value t265374[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(16716), Value(1.0), Value(0.02)}; invoke(t265373, NM(152), SITE(174676), t265374, uint32_t(7)); }); });
(void)({ const Value t265375 = p_106539; ({ const Value t265376[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_106538, NM(147), SITE(174677))), 8.0) < 0.14) ? TX(6232) : TX(16717)), Value(0.0)}; invoke(t265375, NM(137), SITE(174678), t265376, uint32_t(5)); }); });
return undefined;
}
// function 167554
Value w19991(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107226 = c[0]; 
Value w_107227 = ({ const Value t267018[] = {TX(2929), get(get(c2_107226, NM(663), SITE(175741)), NM(465), SITE(175742))}; construct(G.Way2_5242, t267018, uint32_t(2)); });
(void)({ const Value t267025 = ({ const Value t267023 = ({ const Value t267021 = ({ const Value t267019 = w_107227; ({ const Value t267020[] = {Value(1.0)}; invoke(t267019, NM(674), SITE(175743), t267020, uint32_t(1)); }); }); ({ const Value t267022[] = {TX(780), Value(6.4), made(SHAPE(118), {TX(63)})}; invoke(t267021, NM(949), SITE(175744), t267022, uint32_t(3)); }); }); ({ const Value t267024[] = {TX(837), Value(1.6)}; invoke(t267023, NM(949), SITE(175745), t267024, uint32_t(2)); }); }); invoke(t267025, NM(75), SITE(175746), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107227, NM(147), SITE(175747)), listed({listed({Value(1.2), TX(2929), TX(63)})}), Value(array()), Value(function(w19992, "at", 1, {w_107227}, 2))});
}
// function 167705
Value w20037(const Call& c) { Globals& G = *now_; (void)c;   const Value t_107357 = c.fn->held_()[0];  Value p2_107362 = c[0]; 
return ({ const Value t267365[] = {p2_107362, made(SHAPE(2627), {t_107357, Value((less(t_107357, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_1736, undefined, t267365, uint32_t(2)); });
}
// at 167735
Value w20046(const Call& c) { (void)c;   const Value h4_107386 = c.fn->held_()[0]; const Value k_107385 = c.fn->held_()[1];  Value t_107389 = c[0]; 
return made(SHAPE(2646), {({ const Value t267451 = h4_107386; ({ const Value t267452[] = {t_107389}; invoke(t267451, NM(53), SITE(176091), t267452, uint32_t(1)); }); }), listed({({ const Value t267453 = k_107385; ({ const Value t267454[] = {t_107389}; invoke(t267453, NM(53), SITE(176092), t267454, uint32_t(1)); }); })})});
}
// function 167770
Value w20056(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_107421 = c.fn->held_()[0]; const double a2_107415 = num(c.fn->held_()[1]);  Value p_107422 = c[0]; 
bool low9_107423 = (equal(get(m3_107421, NM(138), SITE(176171)), TX(834)) && ({ Value t267546 = get(m3_107421, NM(136), SITE(176172)); equal(t267546, ({ 0.0; undefined; })); })); Value hx7_107424 = ({ Value t267548 = get(m3_107421, NM(7), SITE(176173)); add(t267548, Value(((low9_107423 ? 0.3 : 0.02) * num(({ const Value t267547 = get(m3_107421, NM(139), SITE(176174)); truthy(t267547) ? t267547 : Value(1.0); }))))); }); double hy2_107425 = (low9_107423 ? 0.4 : 0.82);
(void)({ const Value t267549 = p_107422; ({ const Value t267550[] = {listed({listed({Value((a2_107415 + 0.02)), Value(0.34)}), listed({({ const Value t267551[] = {Value(a2_107415), hx7_107424, Value(0.5)}; call(G.mix28_5483, undefined, t267551, uint32_t(3)); }), Value(({ Value t267553 = ({ const Value t267552[] = {Value(0.34), Value(hy2_107425), Value(0.5)}; call(G.mix28_5483, undefined, t267552, uint32_t(3)); }); (num(t267553) - Jmin(0.05, ((num(hx7_107424) - a2_107415) * 0.02))); }))}), listed({hx7_107424, Value(hy2_107425)})}), TX(3954), Value(0.018)}; invoke(t267549, NM(198), SITE(176175), t267550, uint32_t(3)); }); });
(void)({ const Value t267554 = p_107422; ({ const Value t267555[] = {Value((num(hx7_107424) - 0.035)), Value((hy2_107425 - 0.03)), Value(0.07), Value(0.065), TX(2675), Value(1.0), Value(0.01)}; invoke(t267554, NM(152), SITE(176176), t267555, uint32_t(7)); }); });
(void)({ const Value t267556 = p_107422; ({ const Value t267557[] = {Value((a2_107415 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2675)}; invoke(t267556, NM(152), SITE(176177), t267557, uint32_t(5)); }); });
return undefined;
}
// gain 167974
Value w20105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t267708 = ({ double t267707 = Jpow(num(get(self, NM(438), SITE(176307))), 1.5); (t267707 * num(get(self, NM(2377), SITE(176308)))); }); (t267708 * G.LEVEL10_5498); }));
}
// function 168312
Value w20136(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_107595 = c.fn->held_()[0];  Value e_107596 = c[0]; 
(void)({ const Value t268041 = get(self, NM(542), SITE(176620)); ({ const Value t268042[] = {id_107595}; invoke(t268041, NM(516), SITE(176621), t268042, uint32_t(1)); }); });
(void)({ const Value t268044 = add(({ const Value t268043 = global(NM(529), SITE(176622)); invoke(t268043, NM(966), SITE(176623), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1583), t268044, SITE(176624)); t268044; });
(void)({ const Value t268045 = global(NM(2330), SITE(176625)); ({ const Value t268046[] = {TX(16916), e_107596}; invoke(t268045, NM(36), SITE(176626), t268046, uint32_t(2)); }); });
return undefined;
}
// function 168932
Value w20230(const Call& c) { (void)c;     Value q3_107862 = c[0]; 
return Value(equal(get(q3_107862, NM(49), SITE(177721)), TX(16942)));
}
// function 169292
Value w20300(const Call& c) { (void)c;   const Value room8_108081 = c.fn->held_()[0];  Value b_108082 = c[0]; 
return ({ const Value t269833 = b_108082; ({ const Value t269834[] = {TX(4895), Value(equal(get(get(b_108082, NM(2410), SITE(178389)), NM(435), SITE(178390)), room8_108081))}; invoke(t269833, NM(2404), SITE(178391), t269834, uint32_t(2)); }); });
}
// function 169323
Value w20312(const Call& c) { (void)c;   const Value id_108105 = c.fn->held_()[0];  Value q2_108111 = c[0]; 
return Value(({ Value t269908 = get(q2_108111, NM(49), SITE(178468)); equal(t269908, Value(num(id_108105))); }));
}
// function 169553
Value w20352(const Call& c) { (void)c;     Value p3_108226 = c[0]; 
(void)({ const Value t270168 = p3_108226; ({ const Value t270169[] = {Value(0.0), Value(0.1), Value(0.13), TX(1761)}; invoke(t270168, NM(137), SITE(178699), t270169, uint32_t(4)); }); });
(void)({ const Value t270170 = p3_108226; ({ const Value t270171[] = {Value(0.0), Value(0.1), Value(0.06), TX(1748)}; invoke(t270170, NM(137), SITE(178700), t270171, uint32_t(4)); }); });
return undefined;
}
// buy 169700
Value w20374(const Call& c) { Globals& G = *now_; (void)c;     Value d_108272 = c[0]; 
return made(SHAPE(2667), {TX(15460), listed({({ const Value t270229[] = {d_108272, Value(function(w20375, "", 1, {d_108272}, 2)), Value(16.2)}; call(G.scene2_5558, undefined, t270229, uint32_t(3)); })})});
}
// on11 169723
Value w20380(const Call& c) { (void)c;     Value t_108282 = c[0]; Value a2_108283 = c[1]; Value b_108284 = c[2]; 
return Value((less(t_108282, a2_108283, 3) && less(t_108282, b_108284, 0)));
}
// title 169920
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value d_108359 = c[0]; 
return made(SHAPE(2667), {glue({get(d_108359, NM(2113), SITE(178857)), TX(17038), get(d_108359, NM(411), SITE(178858))}), listed({({ const Value t270390[] = {d_108359, made(SHAPE(2747), {TX(3379), Value(17.7), Value(0.0), Value(function(w20408, "play", 1, {d_108359}, 2))})}; call(G.at14_5585, undefined, t270390, uint32_t(2)); })})});
}
// wet6 170176
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value p_108463 = c[0]; Value b_108464 = c[1]; Value top3_108465 = c[2]; Value c0_108466 = c[3]; Value c1_108467 = c[4]; Value R4_108468 = c[5]; Value t270723 = c[6]; if (t270723.undef()) t270723 = Value(9.0); Value n3_108469 = t270723; 
(void)({ const Value t270724 = p_108463; ({ const Value t270725[] = {element(b_108464, 0.0), Value(G.DEEP6_5605), Value(({ Value t270726 = element(b_108464, 1.0); (num(t270726) - num(element(b_108464, 0.0))); })), Value((num(top3_108465) - G.DEEP6_5605)), ({ const Value t270727 = p_108463; ({ const Value t270728[] = {Value(0.0), top3_108465, Value(0.0), Value(G.DEEP6_5605), listed({Value(0.0), c0_108466}), listed({Value(1.0), c1_108467})}; invoke(t270727, NM(251), SITE(179135), t270728, uint32_t(6)); }); }), Value(0.0)}; invoke(t270724, NM(152), SITE(179136), t270725, uint32_t(6)); }); });
{ double i_108470 = 0.0;
for (; ({ double t270731 = i_108470; (t270731 < (({ Value t270730 = element(b_108464, 1.0); (num(t270730) - num(element(b_108464, 0.0))); }) * num(n3_108469))); }); (i_108470 = (i_108470 + 1.0))) {
{
double y_108471 = (num(top3_108465) - ({ Value t270732 = call(R4_108468, undefined, nullptr, uint32_t(0)); (num(t270732) * (num(top3_108465) - G.DEEP6_5605)); })); double s2_108472 = (0.5 + ((num(top3_108465) - y_108471) * 0.5));
(void)({ const Value t270733 = p_108463; ({ const Value t270734[] = {({ const Value t270735[] = {element(b_108464, 0.0), element(b_108464, 1.0), call(R4_108468, undefined, nullptr, uint32_t(0))}; call(G.mix34_5599, undefined, t270735, uint32_t(3)); }), Value(y_108471), Value(((0.03 + (0.05 * num(call(R4_108468, undefined, nullptr, uint32_t(0))))) * s2_108472)), Value((0.012 * s2_108472)), (less(call(R4_108468, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17049) : TX(17050)), Value(0.0)}; invoke(t270733, NM(231), SITE(179137), t270734, uint32_t(6)); }); });
}
} }
return undefined;
}
// bake 171247
Value w20584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_109015 = c[0]; 
return ({ const Value t272247 = get(self, NM(4074), SITE(180181)); const Value t272248 = k_109015; Value t272246 = element(t272247, t272248); if (!truthy(t272246)) { t272246 = (equal(k_109015, TX(1133)) ? ({ const Value t272249 = self; invoke(t272249, NM(356), SITE(180182), nullptr, uint32_t(0)); }) : (equal(k_109015, TX(703)) ? ({ const Value t272250 = self; invoke(t272250, NM(986), SITE(180183), nullptr, uint32_t(0)); }) : ({ const Value t272251 = self; ({ const Value t272252[] = {k_109015}; invoke(t272251, NM(956), SITE(180184), t272252, uint32_t(1)); }); }))); put(t272247, t272248, t272246); } t272246; });
}
// busy 171930
Value w20672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(663), SITE(180976))) && ({ Value t273256 = get(self, NM(147), SITE(180977)); less(t273256, get(get(self, NM(663), SITE(180978)), NM(75), SITE(180979)), 0); })));
}
// bill 172222
Value w20712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109598 = c[0]; Value n3_109599 = c[1]; 
Value c2_109600 = ({ Value t273701 = listed({listed({TX(17322), TX(17323)}), listed({TX(17416), TX(17417)}), listed({TX(17418), TX(17419)})}); element(t273701, Jmod(num(n3_109599), 3.0)); });
(void)({ const Value t273702 = p_109598; ({ const Value t273703[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t273704 = p_109598; ({ const Value t273705[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_109600, 1.0)}), listed({Value(0.5), element(c2_109600, 0.0)}), listed({Value(1.0), element(c2_109600, 1.0)})}; invoke(t273704, NM(251), SITE(181336), t273705, uint32_t(7)); }); }), TX(17420), Value(0.001), Value(0.0014)}; invoke(t273702, NM(152), SITE(181337), t273703, uint32_t(8)); }); });
(void)({ const Value t273706 = p_109598; ({ const Value t273707[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(17421), Value(0.002), Value(0.0012)}; invoke(t273706, NM(152), SITE(181338), t273707, uint32_t(8)); }); });
(void)({ const Value t273708 = p_109598; ({ const Value t273709[] = {TX(5199), Value(0.0), Value((-0.026)), Value(0.02), TX(17328)}; invoke(t273708, NM(147), SITE(181339), t273709, uint32_t(5)); }); });
(void)({ const Value t273710 = p_109598; ({ const Value t273711[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(17325), TX(17324), Value(0.001)}; invoke(t273710, NM(137), SITE(181340), t273711, uint32_t(6)); }); });
return undefined;
}
// function 172382
Value w20731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_109651 = c.fn->held_()[0]; const double f3_109655 = num(c.fn->held_()[1]); const double g_109656 = num(c.fn->held_()[2]); const Value y02_109652 = c.fn->held_()[3]; const Value w_109653 = c.fn->held_()[4]; const Value h4_109654 = c.fn->held_()[5];  Value p2_109658 = c[0]; 
(void)({ const Value t273881 = p2_109658; ({ const Value t273882[] = {Value((((num(a2_109651) - f3_109655) - g_109656) + 0.006)), Value((((num(y02_109652) - f3_109655) - g_109656) - 0.008)), add(w_109653, Value((2.0 * (f3_109655 + g_109656)))), add(h4_109654, Value((2.0 * (f3_109655 + g_109656)))), TX(17436), Value(0.0)}; invoke(t273881, NM(152), SITE(181481), t273882, uint32_t(6)); }); });
(void)({ const Value t273883 = p2_109658; ({ const Value t273884[] = {Value(((num(a2_109651) - f3_109655) - g_109656)), Value((num(y02_109652) - f3_109655)), add(w_109653, Value((2.0 * (f3_109655 + g_109656)))), add(add(h4_109654, Value((2.0 * f3_109655))), Value(g_109656)), TX(17255), G.INK20_5704, Value(0.0), Value(0.002)}; invoke(t273883, NM(152), SITE(181482), t273884, uint32_t(8)); }); });
(void)({ const Value t273885 = p2_109658; ({ const Value t273886[] = {Value((num(a2_109651) - g_109656)), Value((num(y02_109652) - g_109656)), add(w_109653, Value((2.0 * g_109656))), add(h4_109654, Value((2.0 * g_109656))), TX(17256), G.INK20_5704, Value(0.0), Value(0.002)}; invoke(t273885, NM(152), SITE(181483), t273886, uint32_t(8)); }); });
(void)({ const Value t273887 = p2_109658; ({ const Value t273888[] = {Value((num(a2_109651) - g_109656)), add(add(y02_109652, h4_109654), Value((g_109656 * 0.6))), add(w_109653, Value((2.0 * g_109656))), Value((g_109656 * 0.4)), TX(17259), Value(0.0)}; invoke(t273887, NM(152), SITE(181484), t273888, uint32_t(6)); }); });
(void)({ const Value t273889 = p2_109658; ({ const Value t273890[] = {add(add(a2_109651, w_109653), Value((g_109656 * 0.25))), add(y02_109652, Value((num(h4_109654) * 0.46))), Value((g_109656 * 0.5)), Value(0.03), TX(17193), G.INK20_5704, Value(0.0), Value(0.0014)}; invoke(t273889, NM(152), SITE(181485), t273890, uint32_t(8)); }); });
(void)({ const Value t273891 = p2_109658; ({ const Value t273892[] = {add(add(a2_109651, w_109653), Value((g_109656 * 0.3))), Value((num(add(y02_109652, Value((num(h4_109654) * 0.46)))) - 0.045)), Value((g_109656 * 0.36)), Value(0.055), TX(1612), G.INK20_5704, Value(0.003), Value(0.0014)}; invoke(t273891, NM(152), SITE(181486), t273892, uint32_t(8)); }); });
(void)({ const Value t273893 = p2_109658; ({ const Value t273894[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17399), Value(0.0)}; invoke(t273893, NM(152), SITE(181487), t273894, uint32_t(6)); }); });
(void)({ const Value t273895 = self; ({ const Value t273896[] = {p2_109658}; invoke(t273895, NM(1757), SITE(181488), t273896, uint32_t(1)); }); });
(void)({ const Value t273897 = self; ({ const Value t273898[] = {p2_109658}; invoke(t273897, NM(4082), SITE(181489), t273898, uint32_t(1)); }); });
(void)({ const Value t273899 = p2_109658; ({ const Value t273900[] = {element(G.NAIL_5713, 0.0), element(G.NAIL_5713, 1.0), Value(0.005), TX(7086), G.INK20_5704, Value(0.0014)}; invoke(t273899, NM(137), SITE(181490), t273900, uint32_t(6)); }); });
(void)({ const Value t273901 = p2_109658; ({ const Value t273902[] = {Value((((num(a2_109651) - f3_109655) - g_109656) - 0.012)), Value((((num(y02_109652) - f3_109655) - g_109656) - 0.006)), add(add(w_109653, Value((2.0 * (f3_109655 + g_109656)))), Value(0.024)), Value(0.02), TX(17258), G.INK20_5704, Value(0.002), Value(0.0018)}; invoke(t273901, NM(152), SITE(181491), t273902, uint32_t(8)); }); });
(void)({ const Value t273903 = p2_109658; ({ const Value t273904[] = {Value(0.66), Value(0.0), Value(function(w20732, "", 1, {}, 2))}; invoke(t273903, NM(447), SITE(181492), t273904, uint32_t(3)); }); });
return undefined;
}
// planks3 172814
Value w20791(const Call& c) { Globals& G = *now_; (void)c;     Value p_109980 = c[0]; Value a2_109981 = c[1]; Value w_109982 = c[2]; Value h4_109983 = c[3]; Value c2_109984 = c[4]; Value t274559 = c[5]; if (t274559.undef()) t274559 = Value(0.24); Value n3_109985 = t274559; Value t274560 = c[6]; if (t274560.undef()) t274560 = Value(0.0); Value b_109986 = t274560; 
{ Value q2_109987 = a2_109981;
for (; ({ Value t274562 = q2_109987; less(t274562, Value((num(add(a2_109981, w_109982)) - 0.01)), 0); }); (void)(q2_109987 = add(q2_109987, n3_109985))) {
{
(void)({ const Value t274563 = p_109980; ({ const Value t274564[] = {q2_109987, b_109986, Value(Jmin(num(n3_109985), ({ Value t274565 = add(a2_109981, w_109982); (num(t274565) - num(q2_109987)); }))), h4_109983, c2_109984, Value(0.0)}; invoke(t274563, NM(152), SITE(181834), t274564, uint32_t(6)); }); });
if (less(({ const Value t274566[] = {Value(double(i32((num(q2_109987) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_228, undefined, t274566, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t274567 = p_109980; ({ const Value t274568[] = {q2_109987, b_109986, Value(Jmin(num(n3_109985), ({ Value t274569 = add(a2_109981, w_109982); (num(t274569) - num(q2_109987)); }))), h4_109983, TX(5329), Value(0.0)}; invoke(t274567, NM(152), SITE(181835), t274568, uint32_t(6)); }); });
}
(void)({ const Value t274570 = p_109980; ({ const Value t274571[] = {listed({listed({q2_109987, b_109986}), listed({q2_109987, add(b_109986, h4_109983)})}), TX(3811), Value(0.012)}; invoke(t274570, NM(198), SITE(181836), t274571, uint32_t(3)); }); });
}
} }
(void)({ const Value t274572 = p_109980; ({ const Value t274573[] = {a2_109981, b_109986, w_109982, h4_109983, Value(0.0), G.INK21_5726}; invoke(t274572, NM(152), SITE(181837), t274573, uint32_t(6)); }); });
return undefined;
}
// live 173134
Value w20835(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110112 = c.fn->held_()[0];  Value p_110120 = c[0]; Value t_110121 = c[1]; 
(void)({ const Value t274960 = p_110120; ({ const Value t274961[] = {Value(0.5), Value(0.02), Value(function(w20836, "", 1, {q2_110112}, 2))}; invoke(t274960, NM(447), SITE(181997), t274961, uint32_t(3)); }); });
(void)({ const Value t274962[] = {p_110120, Value(2.55), TX(2931), made(SHAPE(2793), {t_110121, (less(t_110121, Value(3.4), 0) ? TX(666) : TX(62)), Value((less(t_110121, Value(3.4), 0) ? (-1.0) : 1.0))})}; call(G.man2_5736, undefined, t274962, uint32_t(4)); });
(void)({ const Value t274963[] = {p_110120, Value(3.75), TX(2925), made(SHAPE(2794), {add(t_110121, Value(1.0)), Value((-1.0)), TX(64)})}; call(G.man2_5736, undefined, t274963, uint32_t(4)); });
return undefined;
}
// live 173377
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value p_110234 = c[0]; Value t_110235 = c[1]; 
(void)({ const Value t275222[] = {p_110234, made(SHAPE(1081), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5740, undefined, t275222, uint32_t(4)); });
(void)({ const Value t275223[] = {p_110234, Value(2.0), TX(4464), made(SHAPE(2794), {t_110235, Value((less(t_110235, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_110235, Value(2.0), 0) ? TX(696) : (less(t_110235, Value(4.4), 0) ? TX(725) : TX(861)))})}; call(G.man2_5736, undefined, t275223, uint32_t(4)); });
return undefined;
}
// function 173718
Value w20935(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110377 = c.fn->held_()[0];  Value x_110381 = c[0]; Value k_110382 = c[1]; 
return ({ double t275691 = (num(k_110382) * 0.84); f677(x_110381, TX(1033), Value(0.0), Value(0.0), Value(t275691), made(SHAPE(2815), {t_110377, Value((-1.0)), Value(function(w20936, "tint", 1, {}, 2)), Value(3.0), Value(({ double t275690 = (0.5 * num(({ const Value t275688[] = {t_110377, Value(2.2), Value(3.0)}; call(G.st3_5683, undefined, t275688, uint32_t(3)); }))); (t275690 * (1.0 - num(({ const Value t275689[] = {t_110377, Value(5.0), Value(6.0)}; call(G.st3_5683, undefined, t275689, uint32_t(3)); })))); })), Value(1.2)})); });
}
// function 173745
Value w20939(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110392 = c.fn->held_()[0];  Value p2_110393 = c[0]; 
return ({ const Value t275729[] = {p2_110393, made(SHAPE(915), {c2_110392})}; call(G.mug_1718, undefined, t275729, uint32_t(2)); });
}
// doomoffer 173783
Value w20947(const Call& c) { (void)c;     Value q2_110410 = c[0]; 
return made(SHAPE(2792), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4445), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4457), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6910), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20948, "back", 3, {}, 2)), Value(function(w20951, "live", 2, {q2_110410}, 2))});
}
// function 173933
Value w20973(const Call& c) { Globals& G = *now_; (void)c;   const double H6_110465 = num(c.fn->held_()[0]);  Value p3_110477 = c[0]; 
(void)({ const Value t275982 = p3_110477; ({ const Value t275983[] = {TX(17693), Value(0.078), Value((H6_110465 - 0.05)), Value(0.019), TX(17692)}; invoke(t275982, NM(147), SITE(182381), t275983, uint32_t(5)); }); });
(void)({ const Value t275984 = p3_110477; ({ const Value t275985[] = {Value(0.078), Value(0.245), Value(function(w20974, "", 1, {}, 2)), Value(0.12)}; invoke(t275984, NM(447), SITE(182382), t275985, uint32_t(4)); }); });
(void)({ const Value t275986[] = {p3_110477, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines4_5760, undefined, t275986, uint32_t(5)); });
(void)({ const Value t275987 = p3_110477; ({ const Value t275988[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17694), TX(17695), Value(0.0), Value(0.0025)}; invoke(t275987, NM(152), SITE(182383), t275988, uint32_t(8)); }); });
(void)({ const Value t275989 = p3_110477; ({ const Value t275990[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17696), Value(0.002)}; invoke(t275989, NM(236), SITE(182384), t275990, uint32_t(4)); }); });
(void)({ const Value t275991 = p3_110477; ({ const Value t275992[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17697), Value(0.002)}; invoke(t275991, NM(198), SITE(182385), t275992, uint32_t(3)); }); });
(void)({ const Value t275993 = p3_110477; ({ const Value t275994[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17697), Value(0.002)}; invoke(t275993, NM(198), SITE(182386), t275994, uint32_t(3)); }); });
(void)({ const Value t275995 = p3_110477; ({ const Value t275996[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17694), Value(0.0)}; invoke(t275995, NM(152), SITE(182387), t275996, uint32_t(6)); }); });
(void)({ const Value t275997 = p3_110477; ({ const Value t275998[] = {TX(17698), Value(0.285), Value(0.192), Value(0.026), TX(17699), TX(11), Value(500.0)}; invoke(t275997, NM(147), SITE(182388), t275998, uint32_t(7)); }); });
(void)({ const Value t275999[] = {p3_110477, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines4_5760, undefined, t275999, uint32_t(5)); });
(void)({ const Value t276000 = p3_110477; ({ const Value t276001[] = {TX(17700), Value(0.285), Value((H6_110465 - 0.05)), Value(0.024), TX(17692)}; invoke(t276000, NM(147), SITE(182389), t276001, uint32_t(5)); }); });
(void)({ const Value t276002 = p3_110477; ({ const Value t276003[] = {TX(17701), Value(0.463), Value((H6_110465 - 0.05)), Value(0.019), TX(17692)}; invoke(t276002, NM(147), SITE(182390), t276003, uint32_t(5)); }); });
(void)({ const Value t276004 = p3_110477; ({ const Value t276005[] = {TX(17702), Value(0.0), TX(17703), Value(0.004)}; invoke(t276004, NM(232), SITE(182391), t276005, uint32_t(4)); }); });
{ double i_110480 = 0.0;
for (; (i_110480 < 19.0); (i_110480 = (i_110480 + 1.0))) {
{
(void)({ const Value t276007 = p3_110477; ({ const Value t276008[] = {Value(0.42), Value((0.28 - (i_110480 * 0.0125))), Value(0.03), Value(0.0045), TX(17704), Value(0.0)}; invoke(t276007, NM(152), SITE(182392), t276008, uint32_t(6)); }); });
(void)({ const Value t276009 = p3_110477; ({ const Value t276010[] = {Value(0.462), Value((0.28 - (i_110480 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_110480, 2.0)) ? TX(17705) : TX(17706)), Value(0.0)}; invoke(t276009, NM(152), SITE(182393), t276010, uint32_t(6)); }); });
}
} }
return undefined;
}
// palm5 174332
Value w21002(const Call& c) { Globals& G = *now_; (void)c;     Value p_110570 = c[0]; Value k_110571 = c[1]; 
return ({ const Value t276182 = p_110570; ({ const Value t276183[] = {TX(17739), k_110571, G.INK4_1678, Value(0.002)}; invoke(t276182, NM(232), SITE(182571), t276183, uint32_t(4)); }); });
}
// function 175078
Value w21136(const Call& c) { (void)c;     Value p2_110985 = c[0]; 
(void)({ const Value t277305 = p2_110985; ({ const Value t277306[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17795)}; invoke(t277305, NM(231), SITE(183076), t277306, uint32_t(5)); }); });
(void)({ const Value t277307 = p2_110985; ({ const Value t277308[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17795), Value(0.022)}; invoke(t277307, NM(270), SITE(183077), t277308, uint32_t(3)); }); });
(void)({ const Value t277309 = p2_110985; ({ const Value t277310[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17795), Value(0.018)}; invoke(t277309, NM(190), SITE(183078), t277310, uint32_t(7)); }); });
return undefined;
}
// live 175162
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     Value p_111017 = c[0]; Value t_111018 = c[1]; Value q2_111019 = c[2]; 
double a2_111020 = (2.2 - (0.9 * num(({ const Value t277419[] = {Value((num(t_111018) - num(({ const Value t277420 = get(q2_111019, NM(2158), SITE(183124)); !t277420.none() ? t277420 : Value(99.0); })))), Value(0.0), Value(8.0)}; call(G.st3_5683, undefined, t277419, uint32_t(3)); }))));
(void)({ const Value t277421[] = {p_111017, made(SHAPE(1081), {Value(13.0), Value(1.0)}), Value(a2_111020), Value(1.0), made(SHAPE(2852), {Value(false)})}; call(G.auto_5740, undefined, t277421, uint32_t(5)); });
(void)({ const Value t277422 = q2_111019; ({ const Value t277423[] = {p_111017, t_111018, TX(2499), Value((a2_111020 - 0.22)), made(SHAPE(2853), {Value(1.0), Value(1.0), TX(921), TX(1066), Value(0.0), (truthy(({ const Value t277424 = q2_111019; ({ const Value t277425[] = {TX(2499), t_111018}; invoke(t277424, NM(2335), SITE(183125), t277425, uint32_t(2)); }); })) ? ({ 0.0; undefined; }) : made(SHAPE(1446), {Value(0.47), Value(0.1), listed({Value(0.42), Value((-0.3))}), listed({Value(0.4), Value((-0.32))}), listed({listed({Value(0.2), Value((-0.02))}), listed({Value(0.1), Value((-0.02))})})}))}), Value(0.36)}; invoke(t277422, NM(2032), SITE(183126), t277423, uint32_t(6)); }); });
return undefined;
}
// glass 175856
Value w21271(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111370 = c[0]; 
return ({ const Value t278336[] = {Value(0.98), Value(0.0), Value(function(w21272, "", 4, {}, 2)), made(SHAPE(2879), {(less(({ Value t278338; t278338 = ({ const Value t278339 = get(q2_111370, NM(317), SITE(183536)); if (t278339.none()) goto L278337; get(t278339, NM(140), SITE(183537)); }); L278337: t278338; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t278341; t278341 = ({ const Value t278342 = get(q2_111370, NM(317), SITE(183538)); if (t278342.none()) goto L278340; get(t278342, NM(140), SITE(183539)); }); L278340: t278341; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4449), Value((-18.0)), Value(0.5)})}), Value(function(w21273, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278336, uint32_t(4)); });
}
// function 176453
Value w21402(const Call& c) { Globals& G = *now_; (void)c;     Value p_111774 = c[0]; Value w_111775 = c[1]; Value h4_111776 = c[2]; 
(void)({ const Value t279295[] = {p_111774, w_111775, h4_111776, made(SHAPE(2913), {Value(0.4), Value(0.16), listed({TX(17894), TX(17895)})})}; call(G.FAR13_5832, undefined, t279295, uint32_t(4)); });
return undefined;
}
// do 177064
Value w21499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_111974 = c[0]; 
Value next3_111975 = undefined;
{ try {
(void)(next3_111975 = ({ Arr* t280120 = array(2); t280120->push(get(self, NM(77), SITE(184811))); spread(t280120, a2_111974); const Value t280120r = call(G.act2_7174, undefined, t280120->a, uint32_t(t280120->n)); keep(t280120); t280120r; }));
}
 catch (Thrown& t280119) { (void)t280119; Value e_111980 = t280119.v;
(void)({ const Value t280121 = get(e_111980, NM(2644), SITE(184812)); set(self, NM(1540), t280121, SITE(184813)); t280121; });
return ({ const Value t280122 = self; ({ const Value t280123[] = {Value(true)}; invoke(t280122, NM(322), SITE(184814), t280123, uint32_t(1)); }); });
} }
Value was_111976 = get(self, NM(77), SITE(184815));
(void)({ const Value t280124 = next3_111975; set(self, NM(77), t280124, SITE(184816)); t280124; });
(void)({ const Value t280125 = self; invoke(t280125, NM(31), SITE(184817), nullptr, uint32_t(0)); });
(void)({ const Value t280126 = self; ({ const Value t280127[] = {was_111976}; invoke(t280126, NM(2167), SITE(184818), t280127, uint32_t(1)); }); });
Value show4_111977 = ({ const Value t280128 = get(self, NM(377), SITE(184819)); ({ const Value t280129[] = {a2_111974, was_111976, next3_111975}; invoke(t280128, NM(1971), SITE(184820), t280129, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t280130 = self; ({ const Value t280131[] = {element(a2_111974, 0.0), was_111976, next3_111975, show4_111977}; invoke(t280130, NM(1154), SITE(184821), t280131, uint32_t(4)); }); }), SITE(184822)))) {
(void)(show4_111977 = null);
}
(void)({ const Value t280132 = null; set(self, NM(1540), t280132, SITE(184823)); t280132; });
(void)({ const Value t280133 = null; set(self, NM(316), t280133, SITE(184824)); t280133; });
(void)({ const Value t280134 = null; set(self, NM(4105), t280134, SITE(184825)); t280134; });
Value n3_111978 = element(a2_111974, 0.0); double id_111979 = num(element(a2_111974, 1.0));
if (truthy(({ const Value t280135 = listed({TX(4627), TX(4628)}); ({ const Value t280136[] = {n3_111978}; invoke(t280135, NM(292), SITE(184826), t280136, uint32_t(1)); }); }))) {
return ({ const Value t280137 = self; ({ const Value t280138[] = {TX(2937)}; invoke(t280137, NM(4101), SITE(184827), t280138, uint32_t(1)); }); });
}
if (truthy(({ const bool t280140 = equal(n3_111978, TX(3382)); !t280140 ? Value(t280140) : ({ const Value t280139 = self; invoke(t280139, NM(1932), SITE(184828), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t280141 = self; invoke(t280141, NM(1826), SITE(184829), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t280145 = (equal(n3_111978, TX(2937)) && !truthy(get(next3_111975, NM(499), SITE(184830)))); !t280145 ? Value(t280145) : ({ Value t280143; t280143 = ({ const Value t280144 = get(next3_111975, NM(2102), SITE(184831)); if (t280144.none()) goto L280142; lengthOf(t280144, SITE(184832)); }); L280142: t280143; }); }))) {
(void)({ const Value t280146 = made(SHAPE(2922), {glue({TX(3697), get(next3_111975, NM(411), SITE(184833)), TX(220), get(next3_111975, NM(1957), SITE(184834)), TX(220), get(next3_111975, NM(131), SITE(184835))}), get(next3_111975, NM(2102), SITE(184836)), get(next3_111975, NM(1957), SITE(184837))}); set(self, NM(4105), t280146, SITE(184838)); t280146; });
}
if (truthy(({ const Value t280147 = listed({TX(4629), TX(2937), TX(15944), TX(3379), TX(2461), TX(4105), TX(3334), TX(2828), TX(3004), TX(16242)}); ({ const Value t280148[] = {n3_111978}; invoke(t280147, NM(292), SITE(184839), t280148, uint32_t(1)); }); }))) {
return ({ const Value t280149 = self; ({ const Value t280150[] = {TX(2937)}; invoke(t280149, NM(4101), SITE(184840), t280150, uint32_t(1)); }); });
}
if ((equal(n3_111978, TX(4625)) && !truthy(({ const Value t280151 = get(next3_111975, NM(1774), SITE(184841)); ({ const Value t280152[] = {Value(function(w21500, "", 1, {Value(id_111979)}, 2))}; invoke(t280151, NM(55), SITE(184842), t280152, uint32_t(1)); }); })))) {
{
(void)({ const Value t280153 = self; ({ const Value t280154[] = {TX(3677)}; invoke(t280153, NM(4101), SITE(184843), t280154, uint32_t(1)); }); });
(void)({ const Value t280157 = get(({ const Value t280155 = get(next3_111975, NM(2091), SITE(184844)); ({ const Value t280156[] = {Value((-1.0))}; invoke(t280155, NM(53), SITE(184845), t280156, uint32_t(1)); }); }), NM(147), SITE(184846)); set(self, NM(1540), t280157, SITE(184847)); t280157; });
return ({ const Value t280158 = self; ({ const Value t280159[] = {Value(true)}; invoke(t280158, NM(322), SITE(184848), t280159, uint32_t(1)); }); });
}
}
if (equal(n3_111978, TX(4625))) {
{
double x_111982 = ({ Value t280164 = get(({ const Value t280160 = get(was_111976, NM(1774), SITE(184849)); ({ const Value t280161[] = {Value(function(w21501, "", 1, {Value(id_111979)}, 2))}; invoke(t280160, NM(370), SITE(184850), t280161, uint32_t(1)); }); }), NM(535), SITE(184851)); (num(t280164) - num(get(({ const Value t280162 = get(next3_111975, NM(1774), SITE(184852)); ({ const Value t280163[] = {Value(function(w21502, "", 1, {Value(id_111979)}, 2))}; invoke(t280162, NM(370), SITE(184853), t280163, uint32_t(1)); }); }), NM(535), SITE(184854)))); });
(void)({ const Value t280166 = ((x_111982 > 0.0) ? glue({({ const Value t280165[] = {Value(x_111982)}; call(G.___5858, undefined, t280165, uint32_t(1)); }), TX(18320)}) : TX(18321)); set(self, NM(1540), t280166, SITE(184855)); t280166; });
}
}
if ((equal(n3_111978, TX(14475)) && ({ Value t280167 = lengthOf(get(next3_111975, NM(1990), SITE(184856)), SITE(184857)); less(t280167, lengthOf(get(was_111976, NM(1990), SITE(184858)), SITE(184859)), 0); }))) {
{
(void)({ const Value t280168 = self; ({ const Value t280169[] = {TX(2937)}; invoke(t280168, NM(4101), SITE(184860), t280169, uint32_t(1)); }); });
(void)({ const Value t280172 = get(({ const Value t280170 = get(next3_111975, NM(2091), SITE(184861)); ({ const Value t280171[] = {Value((-1.0))}; invoke(t280170, NM(53), SITE(184862), t280171, uint32_t(1)); }); }), NM(147), SITE(184863)); set(self, NM(1540), t280172, SITE(184864)); t280172; });
return ({ const Value t280173 = self; ({ const Value t280174[] = {Value(true)}; invoke(t280173, NM(322), SITE(184865), t280174, uint32_t(1)); }); });
}
}
if ((((equal(n3_111978, TX(2900)) || equal(n3_111978, TX(2867))) || equal(n3_111978, TX(181))) || equal(n3_111978, TX(41)))) {
(void)({ const Value t280175 = listed({TX(1165), Value(toStr(Value(id_111979)))}); set(self, NM(53), t280175, SITE(184866)); t280175; });
}
if (equal(n3_111978, TX(1165))) {
(void)({ const Value t280176 = listed({TX(1165), glue({Value(id_111979), TX(119), element(a2_111974, 2.0)})}); set(self, NM(53), t280176, SITE(184867)); t280176; });
}
if (truthy(({ const bool t280177 = equal(n3_111978, TX(921)); !t280177 ? Value(t280177) : get(next3_111975, NM(798), SITE(184868)); }))) {
{
(void)({ const Value t280178 = listed({TX(2937)}); set(self, NM(53), t280178, SITE(184869)); t280178; });
}
}
if (truthy(({ const Value t280189 = ({ const Value t280187 = ({ const Value t280179 = listed({TX(200), TX(2429), TX(2778), TX(666), TX(2910), TX(811), TX(2882), TX(1165), TX(2900), TX(181), TX(41), TX(2867), TX(2999), TX(59), TX(2949)}); ({ const Value t280180[] = {n3_111978}; invoke(t280179, NM(292), SITE(184870), t280180, uint32_t(1)); }); }); truthy(t280187) ? t280187 : ({ const bool t280186 = (equal(n3_111978, TX(921)) && !truthy(get(next3_111975, NM(798), SITE(184871)))); !t280186 ? Value(t280186) : ({ const Value t280181 = regex(TX(18322), ""); ({ const Value t280182[] = {({ Value t280184; t280184 = ({ const Value t280185 = get(was_111976, NM(798), SITE(184872)); if (t280185.none()) goto L280183; get(t280185, NM(158), SITE(184873)); }); L280183: t280184; })}; invoke(t280181, NM(225), SITE(184874), t280182, uint32_t(1)); }); }); }); }); !truthy(t280189) ? t280189 : Value(({ Value t280188 = lengthOf(get(next3_111975, NM(2091), SITE(184875)), SITE(184876)); less(t280188, lengthOf(get(was_111976, NM(2091), SITE(184877)), SITE(184878)), 1); })); }))) {
(void)({ const Value t280192 = get(({ const Value t280190 = get(next3_111975, NM(2091), SITE(184879)); ({ const Value t280191[] = {Value((-1.0))}; invoke(t280190, NM(53), SITE(184880), t280191, uint32_t(1)); }); }), NM(147), SITE(184881)); set(self, NM(1540), t280192, SITE(184882)); t280192; });
} else {
if (equal(n3_111978, TX(200))) {
(void)({ const Value t280193 = TX(18323); set(self, NM(1540), t280193, SITE(184883)); t280193; });
}
}
if ((equal(n3_111978, TX(921)) && equal(({ Value t280195; t280195 = ({ const Value t280196 = get(was_111976, NM(798), SITE(184884)); if (t280196.none()) goto L280194; get(t280196, NM(158), SITE(184885)); }); L280194: t280195; }), TX(2827)))) {
(void)({ const Value t280203 = ({ const Value t280201 = ({ const Value t280199 = ({ const Value t280197 = get(next3_111975, NM(2091), SITE(184886)); ({ const Value t280198[] = {lengthOf(get(was_111976, NM(2091), SITE(184887)), SITE(184888))}; invoke(t280197, NM(226), SITE(184889), t280198, uint32_t(1)); }); }); ({ const Value t280200[] = {Value(function(w21503, "", 1, {}, 2))}; invoke(t280199, NM(16), SITE(184890), t280200, uint32_t(1)); }); }); ({ const Value t280202[] = {TX(220)}; invoke(t280201, NM(17), SITE(184891), t280202, uint32_t(1)); }); }); set(self, NM(1540), t280203, SITE(184892)); t280203; });
}
if (equal(n3_111978, TX(16275))) {
(void)({ const Value t280204 = TX(18324); set(self, NM(1540), t280204, SITE(184893)); t280204; });
}
if (equal(n3_111978, TX(811))) {
(void)({ const Value t280205 = listed({TX(213), Value(toStr(Value(id_111979)))}); set(self, NM(53), t280205, SITE(184894)); t280205; });
}
(void)({ const Value t280206 = self; ({ const Value t280207[] = {Value(!equal(n3_111978, TX(811)))}; invoke(t280206, NM(322), SITE(184895), t280207, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(377), SITE(184896)), NM(107), SITE(184897)), NM(1909), SITE(184898)))) {
(void)({ Value t280209; t280209 = ({ const Value t280210 = show4_111977; if (t280210.none()) goto L280208; call(t280210, undefined, nullptr, uint32_t(0)); }); L280208: t280209; });
}
return undefined;
}
// keyUp 178955
Value w21806(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6026)) {
{
(void)({ const Value t282490[] = {G.keyT_6026}; call(global(NM(1240), SITE(187225)), undefined, t282490, uint32_t(1)); });
(void)(G.keyT_6026 = Value(0.0));
if (equal(G.keyIs_6027, TX(2795))) {
if (truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t282491[] = {Value(true)}; call(G.crank6_6040, undefined, t282491, uint32_t(1)); });
 } else { (void)({ const Value t282492[] = {Value(false)}; call(G.power_6032, undefined, t282492, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6027, TX(3279))) {
(void)({ const Value t282493[] = {TX(18679), TX(2), Value(1500.0)}; call(G.say4_7355, undefined, t282493, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t282494 = G.cranking_6039; !truthy(t282494) ? t282494 : Value(!truthy(call(G.easy_6050, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t282495[] = {Value(false)}; call(G.crank6_6040, undefined, t282495, uint32_t(1)); });
if (((equal(G.keyIs_6027, TX(2795)) && ({ double t282498 = ({ Value t282497 = ({ const Value t282496 = global(NM(1058), SITE(187226)); invoke(t282496, NM(966), SITE(187227), nullptr, uint32_t(0)); }); (num(t282497) - num(G.keyAt_6028)); }); (t282498 < G.TAP2_6025); })) && !less(get(get(G.host3_5878, NM(966), SITE(187228)), NM(2370), SITE(187229)), Value(0.0), 1))) {
(void)({ const Value t282499[] = {Value(false)}; call(G.power_6032, undefined, t282499, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6027 = TX(2));
return undefined;
}
// function 179424
Value w21889(const Call& c) { (void)c;   const Value k_112595 = c.fn->held_()[0]; const Value on13_112597 = c.fn->held_()[1]; const Value q2_112598 = c.fn->held_()[2];  const Value t282814 = listOf(c[0]); Value v_112599 = element(t282814, 0.0); Value n3_112600 = element(t282814, 1.0); Value i_112601 = c[1]; 
return glue({TX(18712), k_112595, TX(18713), v_112599, TX(4881), (equal(v_112599, on13_112597) ? TX(2461) : TX(2)), TX(14022), Value(equal(v_112599, on13_112597)), TX(18714), ({ const Value t282815 = q2_112598; ({ const Value t282816[] = {i_112601}; invoke(t282815, NM(317), SITE(187564), t282816, uint32_t(1)); }); }), TX(4839), n3_112600, TX(4882)});
}
// function 179441
Value w21905(const Call& c) { (void)c;   const Value fr_112624 = c.fn->held_()[0]; const Value m3_112623 = c.fn->held_()[1];  const Value t282903 = listOf(c[0]); Value g_112625 = element(t282903, 0.0); Value ks_112626 = element(t282903, 1.0); 
Value q2_112627 = ({ const Value t282906 = ({ const Value t282904 = ks_112626; ({ const Value t282905[] = {Value(function(w21906, "", 1, {fr_112624, m3_112623}, 2))}; invoke(t282904, NM(16), SITE(187663), t282905, uint32_t(1)); }); }); ({ const Value t282907[] = {TX(2)}; invoke(t282906, NM(17), SITE(187664), t282907, uint32_t(1)); }); });
return ({ const Value t282908 = q2_112627; !truthy(t282908) ? t282908 : glue({TX(4818), g_112625, TX(2693), q2_112627}); });
}
// function 179654
Value w21989(const Call& c) { Globals& G = *now_; (void)c;     const Value t283566 = listOf(c[0]); Value a2_112742 = element(t283566, 0.0); Value c2_112743 = element(t283566, 1.0); 
return listed({a2_112742, ({ const Value t283570 = ({ const Value t283568 = ({ const Value t283567[] = {c2_112743}; call(G.codes_4864, undefined, t283567, uint32_t(1)); }); ({ const Value t283569[] = {Value(function(w21990, "", 1, {}, 2))}; invoke(t283568, NM(52), SITE(188232), t283569, uint32_t(1)); }); }); invoke(t283570, NM(17), SITE(188233), nullptr, uint32_t(0)); })});
}
// level 180041
Value w22032(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5897, NM(438), SITE(188315));
}
// blip 180046
Value w22038(const Call& c) { Globals& G = *now_; (void)c;     Value on13_112778 = c[0]; 
return ({ const Value t283661 = G.runs4_6151; ({ const Value t283662[] = {on13_112778}; invoke(t283661, NM(4103), SITE(188347), t283662, uint32_t(1)); }); });
}
// function 180150
Value w22063(const Call& c) { (void)c;     Value e_112795 = c[0]; 
return ({ const Value t283777 = e_112795; ({ const Value t283778[] = {TX(19130)}; invoke(t283777, NM(2413), SITE(188424), t283778, uint32_t(1)); }); });
}
// go3 181127
Value w22148(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on12_6203 = false);
if ((!truthy(G.m2_6201) || ({ Value t284066 = G.open10_6202; less(t284066, Value(G.MOST19_6206), 1); }))) {
return undefined;
}
Value more7_112873 = Value(false);
{ try {
(void)(more7_112873 = ({ const Value t284068 = G.m2_6201; ({ const Value t284069[] = {Value(12.0), Value(4.0)}; invoke(t284068, NM(413), SITE(188734), t284069, uint32_t(2)); }); }));
}
 catch (Thrown& t284067) { (void)t284067; Value e_112874 = t284067.v;
(void)({ const Value t284070[] = {listed({listed({TX(13497), ({ Value t284074 = add(get(e_112874, NM(2644), SITE(188736)), TX(220)); add(t284074, ({ const Value t284072 = ({ const Value t284071 = get(e_112874, NM(1517), SITE(188737)); truthy(t284071) ? t284071 : TX(2); }); ({ const Value t284073[] = {Value(0.0), Value(500.0)}; invoke(t284072, NM(226), SITE(188738), t284073, uint32_t(2)); }); })); })})})}; call(global(NM(2632), SITE(188735)), undefined, t284070, uint32_t(1)); });
} }
(void)call(G.send_6208, undefined, nullptr, uint32_t(0));
if (truthy(more7_112873)) {
(void)call(G.wake5_6210, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f53, "townfolk.js:66 limb6"},
{(const void*)f157, "germanykit.js:35 put7"},
{(const void*)w223, "germanydom.js:26 function"},
{(const void*)f252, "alpsview.js:108 crest2"},
{(const void*)f375, "road.js:20 keep4"},
{(const void*)w381, "road.js:26 function"},
{(const void*)f390, "road.js:35 wished"}, {(const void*)w390, "road.js:35 wished"},
{(const void*)w545, "lampmap.js:14 patch"},
{(const void*)f565, "figure.js:161 leg3"},
{(const void*)w643, "figure.js:212 mic"},
{(const void*)f696, "fauna.js:188 mane"},
{(const void*)w700, "fauna.js:193 function"},
{(const void*)w788, "stationroom.js:15 function"},
{(const void*)f840, "roadstop.js:16 near13"}, {(const void*)w840, "roadstop.js:16 near13"},
{(const void*)w912, "restplace.js:48 function"},
{(const void*)w915, "restplace.js:52 function"},
{(const void*)w916, "restplace.js:52 function"},
{(const void*)w982, "stationlocal.js:71 function"},
{(const void*)w1183, "stationwild.js:30 function"},
{(const void*)w1206, "stationwild.js:39 function"},
{(const void*)g1265, "stationwild.js:61 function"}, {(const void*)w1265, "stationwild.js:61 function"},
{(const void*)w1284, "stationwild.js:65 function"},
{(const void*)g1392, "stationmoonrest.js:35 function"}, {(const void*)w1392, "stationmoonrest.js:35 function"},
{(const void*)w1404, "stationmoonrest.js:40 function"},
{(const void*)f1519, "stationway.js:33 bodies2"},
{(const void*)w1626, "carart.js:1190 go4"},
{(const void*)f1646, "carart.js:1236 f3"},
{(const void*)f1797, "weather.js:48 inPool"},
{(const void*)f1802, "weather.js:226 fromReport"},
{(const void*)w1849, "roadcut.js:18 function"},
{(const void*)f1875, "groundwork.js:11 low9"},
{(const void*)f1998, "light.js:64 tab"},
{(const void*)f2037, "roadview.js:244 clouds2"},
{(const void*)f2122, "roadview.js:446 homes"},
{(const void*)f2236, "roadview.js:681 bays2"},
{(const void*)f2301, "roadview.js:806 verge5"},
{(const void*)f2448, "roadview.js:878 alone"},
{(const void*)f2603, "nevadaland.js:126 great"},
{(const void*)w2635, "nevadaland.js:169 function"},
{(const void*)f2657, "nevadasights.js:168 haul"},
{(const void*)f2817, "asiaview.js:104 r"},
{(const void*)f2971, "africaplaces.js:97 shops"},
{(const void*)f3011, "floridaview.js:109 grass"},
{(const void*)f3020, "floridaview.js:304 dress3"}, {(const void*)w3020, "floridaview.js:304 dress3"},
{(const void*)f3064, "floridaplaces.js:78 boards8"},
{(const void*)f3096, "floridacity.js:38 r"},
{(const void*)f3116, "moonlock.js:61 down5"},
{(const void*)w3184, "mooncity.js:82 function"},
{(const void*)f3243, "mooncity.js:131 t"},
{(const void*)f3246, "mooncity.js:138 heap4"}, {(const void*)w3246, "mooncity.js:138 heap4"},
{(const void*)f3255, "mooncity.js:147 rockAt"},
{(const void*)f3326, "mooncity.js:234 add10"},
{(const void*)f3361, "moonsky.js:68 h4"},
{(const void*)f3423, "moonrest.js:35 mast2"}, {(const void*)w3423, "moonrest.js:35 mast2"},
{(const void*)f3482, "japankit.js:126 y"},
{(const void*)f3566, "japantokyo.js:135 r"},
{(const void*)f3584, "japantokyo.js:161 townhouse_"}, {(const void*)w3584, "japantokyo.js:161 townhouse_"},
{(const void*)f3742, "japanlittles.js:46 one9"},
{(const void*)f3794, "coarse.js:86 box10"},
{(const void*)w3917, "earth.js:73 function"},
{(const void*)f3969, "roofs.js:86 p"},
{(const void*)f4021, "portal.js:54 lerp"},
{(const void*)f4052, "borewall.js:49 M7"},
{(const void*)f4090, "sites.js:312 joint3"},
{(const void*)w4115, "sites.js:335 function"},
{(const void*)w4212, "form3.js:69 function"},
{(const void*)w4215, "form3.js:69 function"},
{(const void*)f4285, "form3.js:127 wall22"},
{(const void*)f4600, "skin.js:18 sx"},
{(const void*)f4676, "solid.js:43 bare6"},
{(const void*)w4685, "solid.js:50 topH"},
{(const void*)w4822, "traffic.js:19 function"},
{(const void*)f4882, "traffic.js:563 bikehat"},
{(const void*)w5054, "rival.js:13 function"},
{(const void*)f5229, "story.js:578 put7"},
{(const void*)f5271, "career.js:266 dnf"},
{(const void*)f5391, "career.js:739 drawThem"},
{(const void*)f5398, "career.js:750 callBefore"},
{(const void*)w5410, "career.js:799 function"},
{(const void*)w5471, "career.js:924 function"},
{(const void*)w5486, "career.js:931 function"},
{(const void*)f5502, "shopcal.js:10 sky2"},
{(const void*)f5774, "shophome.js:53 at15"},
{(const void*)w5809, "shophome.js:67 function"},
{(const void*)f5907, "shopshed.js:198 sink"},
{(const void*)w5916, "shopshed.js:208 function"},
{(const void*)w5922, "shopshed.js:219 function"},
{(const void*)w5945, "shopshed.js:240 function"},
{(const void*)w5963, "shopshed.js:259 at"},
{(const void*)w6007, "shopshed.js:296 function"},
{(const void*)f6154, "shopvoice.js:30 seeded2"},
{(const void*)f6159, "shopdeal.js:8 rust"},
{(const void*)w6201, "shopdeal.js:113 function"},
{(const void*)w6347, "main.js:457 function"},
{(const void*)w6469, "draw.js:161 there"},
{(const void*)w6473, "draw.js:170 roomy"},
{(const void*)w6504, "draw.js:201 function"},
{(const void*)w6508, "draw.js:214 constructor"},
{(const void*)w6649, "dials2.js:264 function"},
{(const void*)w6787, "dials.js:110 A"},
{(const void*)w6825, "dials.js:151 water"},
{(const void*)w6950, "dials.js:413 P"},
{(const void*)w7050, "clocks.js:8 blend"},
{(const void*)w7221, "beat.js:6 at"},
{(const void*)w7444, "water.js:57 function"},
{(const void*)w7493, "germanyview.js:86 function"},
{(const void*)w7514, "germanyview.js:126 schnucken"},
{(const void*)w7536, "germanchurches.js:34 draw"},
{(const void*)w7666, "germanystation.js:17 shine"},
{(const void*)f7682, "germanystation.js:56 lit7"},
{(const void*)f7747, "alpsview.js:63 way3"},
{(const void*)w7905, "germanysights.js:169 function"},
{(const void*)w8053, "germanylittles.js:59 signpost"},
{(const void*)w8061, "germanylittles.js:71 disc"},
{(const void*)w8092, "germanylittles.js:122 bordertower"},
{(const void*)w8103, "europe.js:24 function"},
{(const void*)w8113, "europe.js:99 function"},
{(const void*)w8177, "roadcars.js:137 hexOf"},
{(const void*)f8194, "roadhorn.js:36 now4"},
{(const void*)w8214, "roaddrivers.js:81 at"},
{(const void*)w8215, "roadkit.js:8 kitOf3"},
{(const void*)w8411, "roadhand.js:148 soonAt"},
{(const void*)w8477, "traffic.js:134 function"},
{(const void*)w8527, "figure.js:40 siteat"},
{(const void*)w8550, "figure.js:64 flute"},
{(const void*)w8558, "figure.js:72 ohno"},
{(const void*)w8597, "figure.js:111 juggle"},
{(const void*)w8758, "moonsuit.js:6 q"},
{(const void*)w8762, "moonsuit.js:18 function"},
{(const void*)w8849, "roadstop.js:48 r"},
{(const void*)g8993, "stationplays.js:81 function"}, {(const void*)w8993, "stationplays.js:81 function"},
{(const void*)g8997, "stationplays.js:83 function"}, {(const void*)w8997, "stationplays.js:83 function"},
{(const void*)g9014, "stationplays.js:94 function"}, {(const void*)w9014, "stationplays.js:94 function"},
{(const void*)w9096, "stationlife.js:45 function"},
{(const void*)w9247, "stationlife.js:229 toner"},
{(const void*)w9491, "carart.js:1331 function"},
{(const void*)w9566, "shopthings.js:1 hoist"},
{(const void*)w9668, "roadage.js:123 function"},
{(const void*)w9695, "roadage.js:157 function"},
{(const void*)w9805, "weather.js:74 kind"},
{(const void*)w9840, "weather.js:206 tell"},
{(const void*)w9886, "wild.js:82 garden"},
{(const void*)w9919, "wild.js:139 function"},
{(const void*)w10036, "shopthings.js:69 engineSize"},
{(const void*)w10098, "shopthings.js:139 lamp3"},
{(const void*)w10214, "light.js:47 function"},
{(const void*)w10251, "roadview.js:44 lean"},
{(const void*)w10295, "roadview.js:147 scrub"},
{(const void*)w10325, "alpssights.js:7 afloat2"},
{(const void*)w10436, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10465, "alpsland.js:24 share"},
{(const void*)w10576, "alps.js:4 cold"},
{(const void*)w10695, "nevadaview.js:232 pinnacle"},
{(const void*)f10710, "nevadaview.js:255 thick"},
{(const void*)w10714, "nevadaview.js:263 skull"},
{(const void*)w10751, "nevadaview.js:297 lights"},
{(const void*)w10756, "nevadaview.js:312 function"},
{(const void*)w10867, "nevadaregions.js:52 function"},
{(const void*)w10871, "nevadacanyon.js:9 strat"},
{(const void*)w10958, "nevadasights.js:75 school"},
{(const void*)w10980, "nevadasights.js:98 beaverpond"},
{(const void*)w11088, "nevadalittles.js:63 redjeeps"},
{(const void*)w11118, "nevadalittles.js:100 function"},
{(const void*)w11184, "nevadalittles.js:176 beehives"},
{(const void*)w11236, "nevadacity.js:84 outlets"},
{(const void*)w11284, "africaplants.js:8 far3"},
{(const void*)w11342, "africahouses.js:7 window2"},
{(const void*)w11346, "africahouses.js:34 smoke2"},
{(const void*)w11397, "africalittles.js:47 each"},
{(const void*)w11400, "africalittles.js:48 leopard"},
{(const void*)w11490, "africaview.js:33 function"},
{(const void*)f11557, "africaview.js:168 under14"},
{(const void*)w11670, "asiaview.js:16 disc"},
{(const void*)f11688, "asiaview.js:42 X"},
{(const void*)w11807, "asiaview.js:343 ducks"},
{(const void*)w11837, "asiaview.js:429 shop"},
{(const void*)f11912, "asiaplaces.js:199 step4"},
{(const void*)w12012, "africaplaces.js:148 rosehouses"},
{(const void*)w12044, "africaplaces.js:184 nightfood"},
{(const void*)w12189, "asiabazaar.js:40 isTown"},
{(const void*)w12204, "asiabazaar.js:56 fronts10"},
{(const void*)w12230, "asia.js:7 N3"},
{(const void*)w12275, "asia.js:152 function"},
{(const void*)w12332, "floridaview.js:152 raceboats"},
{(const void*)w12408, "floridaview.js:243 bonfire"},
{(const void*)w12493, "floridaplaces.js:36 swamp"},
{(const void*)w12508, "floridaplaces.js:149 regatta"},
{(const void*)w12609, "floridaplaces.js:242 minigolf"},
{(const void*)w12640, "floridaplaces.js:282 ghostwalk"},
{(const void*)w12730, "florida.js:81 function"},
{(const void*)w12809, "moonstamp.js:29 green"},
{(const void*)w12916, "moontown.js:93 painter"},
{(const void*)w12994, "mooncity.js:127 ground"},
{(const void*)w13040, "moonlockview.js:23 port"},
{(const void*)w13077, "moonsights.js:5 standing"},
{(const void*)w13222, "dream.js:21 species"},
{(const void*)w13223, "dream.js:26 snow"},
{(const void*)w13272, "japankit.js:73 torii"},
{(const void*)w13331, "japantokyo.js:26 tex"},
{(const void*)w13340, "japantokyo.js:45 roofOf"},
{(const void*)w13371, "japantowns.js:6 shoji"},
{(const void*)w13566, "japanlittles.js:100 oden"},
{(const void*)f13633, "japancars.js:43 mat5"},
{(const void*)w13646, "japan.js:4 day16"},
{(const void*)w13655, "japan.js:6 N34"},
{(const void*)w13662, "japan.js:18 open6"},
{(const void*)f13814, "roofs.js:33 at15"},
{(const void*)w13912, "portal.js:10 over17"},
{(const void*)w13938, "sites.js:35 man"},
{(const void*)f14014, "sites.js:138 line8"},
{(const void*)w14024, "sites.js:144 function"},
{(const void*)f14060, "sites.js:219 put7"},
{(const void*)w14066, "sites.js:229 function"},
{(const void*)w14082, "sites.js:277 build"},
{(const void*)w14090, "sites.js:358 idOf2"},
{(const void*)w14165, "moon.js:25 closed"},
{(const void*)w14168, "moon.js:26 function"},
{(const void*)w14174, "moon.js:34 rise"},
{(const void*)w14226, "moon.js:83 function"},
{(const void*)w14307, "moon.js:152 o"},
{(const void*)f14416, "moon.js:234 add10"},
{(const void*)f14425, "moon.js:238 w"},
{(const void*)w14624, "scene.js:93 function"},
{(const void*)f14656, "scene.js:145 inTun"},
{(const void*)w14657, "scene.js:145 function"},
{(const void*)f14742, "scene.js:213 U2"},
{(const void*)w14933, "pen.js:14 nums2"},
{(const void*)w14942, "pen.js:25 f"},
{(const void*)w14947, "pen.js:29 grad"},
{(const void*)w14961, "pen.js:43 function"},
{(const void*)w14983, "traffic.js:6 N4"},
{(const void*)w15078, "traffic.js:217 back"},
{(const void*)w15155, "traffic.js:324 back"},
{(const void*)w15285, "traffic.js:567 crowd2"},
{(const void*)w15291, "traffic.js:580 back"},
{(const void*)w15358, "traffic.js:667 nose"},
{(const void*)w15368, "traffic.js:675 first"},
{(const void*)f15457, "young.js:8 tan"},
{(const void*)w15578, "street.js:53 rear"},
{(const void*)w15636, "icons.js:4 function"},
{(const void*)w15883, "hoods.js:60 draw"},
{(const void*)f15886, "hoods.js:64 D10"},
{(const void*)f15971, "out.js:45 turn5"},
{(const void*)f16002, "maker.js:18 air"}, {(const void*)w16002, "maker.js:18 air"},
{(const void*)w16009, "maker.js:31 function"},
{(const void*)w16028, "mirror.js:21 tidy"},
{(const void*)f16084, "moonview.js:11 P15"},
{(const void*)f16153, "sunmap.js:22 at15"},
{(const void*)w16171, "others.js:4 unlit"},
{(const void*)w16276, "view.js:54 function"},
{(const void*)w16412, "street.js:23 door"},
{(const void*)w16669, "scene.js:379 function"},
{(const void*)w16703, "scene.js:535 wall"},
{(const void*)f16705, "scene.js:542 gone2"},
{(const void*)w16777, "crash.js:52 slide"},
{(const void*)w16799, "crash.js:120 function"},
{(const void*)w16802, "crash.js:122 function"},
{(const void*)w16852, "strip.js:16 skip"},
{(const void*)w16869, "strip.js:41 map"},
{(const void*)w16899, "order.js:4 function"},
{(const void*)w16907, "order.js:15 function"},
{(const void*)w16940, "garage.js:20 function"},
{(const void*)w16953, "garage.js:39 function"},
{(const void*)w17005, "crowd.js:28 roar"},
{(const void*)w17140, "surroundlife.js:37 function"},
{(const void*)w17218, "surroundlife.js:119 function"},
{(const void*)w17424, "surround.js:125 function"},
{(const void*)w17425, "surround.js:126 function"},
{(const void*)w17431, "surround.js:133 function"},
{(const void*)w17478, "surround.js:166 function"},
{(const void*)w17509, "surround.js:222 function"},
{(const void*)w17717, "announcer.js:44 now"},
{(const void*)w17776, "announcer.js:98 function"},
{(const void*)w17863, "stage.js:126 drums"},
{(const void*)w18045, "roadfeel.js:4 clamp26"},
{(const void*)w18086, "tour.js:65 function"},
{(const void*)w18122, "tour.js:164 low"},
{(const void*)w18133, "tour.js:185 floor"},
{(const void*)w18172, "tilt.js:10 function"},
{(const void*)w18287, "rumble.js:8 app"},
{(const void*)w18379, "story.js:151 none"},
{(const void*)w18577, "story.js:507 function"},
{(const void*)w18621, "career.js:82 a"},
{(const void*)w18654, "career.js:207 roadable"},
{(const void*)w18722, "career.js:319 function"},
{(const void*)w18731, "career.js:345 fuelBill"},
{(const void*)w18842, "career.js:502 title"},
{(const void*)w18847, "career.js:503 ok"},
{(const void*)w18962, "career.js:647 weekSum"},
{(const void*)w18987, "career.js:705 partsText"},
{(const void*)w18989, "career.js:706 lent"},
{(const void*)w19041, "career.js:965 function"},
{(const void*)w19072, "career.js:1001 function"},
{(const void*)w19161, "career.js:1047 function"},
{(const void*)w19289, "shoprudy.js:71 function"},
{(const void*)w19341, "shopmarta.js:37 function"},
{(const void*)w19390, "shopollie.js:1 answer"},
{(const void*)w19427, "shopollie.js:7 function"},
{(const void*)w19451, "shopollie.js:79 function"},
{(const void*)w19460, "shopollie.js:85 stands3"},
{(const void*)w19480, "shopollie.js:105 function"},
{(const void*)w19497, "shopollie.js:111 function"},
{(const void*)w19574, "shopollie.js:191 function"},
{(const void*)w19611, "shopdrive.js:1 key"},
{(const void*)w19652, "shopdrive.js:67 function"},
{(const void*)w19709, "shophome.js:89 function"},
{(const void*)w19730, "shophome.js:97 function"},
{(const void*)w19991, "shoplife.js:24 function"},
{(const void*)w20037, "shoplife.js:37 function"},
{(const void*)w20046, "shoplife.js:40 at"},
{(const void*)w20056, "shoplife.js:44 function"},
{(const void*)w20105, "shopvoice.js:34 gain"},
{(const void*)w20136, "shopsound.js:27 function"},
{(const void*)w20230, "shop.js:74 function"},
{(const void*)w20300, "shopview.js:30 function"},
{(const void*)w20312, "shopview.js:40 function"},
{(const void*)w20352, "shopdeal.js:54 function"},
{(const void*)w20374, "shopdeal.js:106 buy"},
{(const void*)w20380, "shopbig.js:4 on11"},
{(const void*)w20407, "shopbig.js:67 title"},
{(const void*)w20452, "firstplaces.js:16 wet6"},
{(const void*)w20584, "firstevening.js:95 bake"},
{(const void*)w20672, "tin.js:43 busy"},
{(const void*)w20712, "tin.js:105 bill"},
{(const void*)w20731, "lastweek.js:30 function"},
{(const void*)w20791, "weekcard.js:53 planks3"},
{(const void*)w20835, "weekcard.js:102 live"},
{(const void*)w20876, "weekcard.js:128 live"},
{(const void*)w20935, "weekcard.js:170 function"},
{(const void*)w20939, "weekcard.js:173 function"},
{(const void*)w20947, "weekcard.js:177 doomoffer"},
{(const void*)w20973, "weekcard.js:191 function"},
{(const void*)w21002, "storynear.js:100 palm5"},
{(const void*)w21136, "storyart.js:115 function"},
{(const void*)w21148, "storyart.js:120 live"},
{(const void*)w21271, "storyart.js:187 glass"},
{(const void*)w21402, "storyart.js:230 function"},
{(const void*)w21499, "careerview.js:84 do"},
{(const void*)w21806, "main.js:282 keyUp"},
{(const void*)w21889, "main.js:354 function"},
{(const void*)w21905, "main.js:367 function"},
{(const void*)w21989, "main.js:426 function"},
{(const void*)w22032, "main.js:480 level"},
{(const void*)w22038, "main.js:480 blip"},
{(const void*)w22063, "main.js:495 function"},
{(const void*)w22148, "makerwork.js:4 go3"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
