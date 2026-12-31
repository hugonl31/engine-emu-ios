#include "game.hpp"
// h4 9972
Value f38(double e_7900, Value w_7867, Value side7_7871, double f3_7869, double j_7870) { Globals& G = *now_; 
return ({ const Value t475[] = {get(w_7867, NM(137), SITE(366)), Value(((5210.0 + e_7900) + (less(side7_7871, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_7869), Value(j_7870)}; call(G.hash_260, undefined, t475, uint32_t(4)); });
}
// function 10020
Value w48(const Call& c) { (void)c;   const double X_7930 = num(c.fn->held_()[0]);  Value t_7939 = c[0]; 
return Value((less(Value(X_7930), add(get(t_7939, NM(126), SITE(413)), Value(5.0)), 1) && (X_7930 < (num(get(t_7939, NM(127), SITE(414))) - 5.0))));
}
// function 13209
Value w230(const Call& c) { (void)c;   const Value z_9353 = c.fn->held_()[0]; const Value G17_9355 = c.fn->held_()[1]; const Value g_9354 = c.fn->held_()[2];  Value q2_9377 = c[0]; 
return Value((equal(get(q2_9377, NM(139), SITE(1855)), z_9353) && equal(Value(std::floor((num(get(q2_9377, NM(78), SITE(1856))) / num(G17_9355)))), g_9354)));
}
// function 18323
Value w304(const Call& c) { (void)c;   const Value w_9941 = c.fn->held_()[0];  const Value t4404 = listOf(c[0]); Value a2_9976 = element(t4404, 0.0); Value b_9977 = element(t4404, 1.0); 
return listed({Value((num(w_9941) - num(a2_9976))), b_9977});
}
// function 20592
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_10178 = c.fn->held_()[0]; const Value high4_10205 = c.fn->held_()[1]; const Value taken_10217 = c.fn->held_()[2]; const Value R5_10175 = c.fn->held_()[3]; const Value put7_10219 = c.fn->held_()[4]; const Value r_10176 = c.fn->held_()[5]; const Value c2_10174 = c.fn->held_()[6]; const bool first3_10223 = truthy(c.fn->held_()[7]); const Value nth2_10221 = c.fn->held_()[8]; const Value out10_10181 = c.fn->held_()[9]; Box* land2_10107 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_10222 = c.fn->held_()[12]; Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_10216 = c.fn->held_()[17]; const Value humps_10203 = c.fn->held_()[18]; const double m3_10194 = num(c.fn->held_()[19]); const Value X_10192 = c.fn->held_()[20]; const Value E2_10200 = c.fn->held_()[21]; const Value H6_10198 = c.fn->held_()[22]; const Value G17_10199 = c.fn->held_()[23];  Value x02_10365 = c[0]; Value i_10366 = c[1]; 
Value x2_10367 = x02_10365; double low9_10368 = 9.0;
{ double q2_10371 = (-8.0);
for (; (q2_10371 <= 8.0); (q2_10371 = (q2_10371 + 1.0))) {
{
Value a2_10372 = ({ const Value t5147[] = {add(x02_10365, Value((q2_10371 * 220.0))), Value(1200.0), Value((num(L3_10178) - 700.0))}; call(G.clamp4_256, undefined, t5147, uint32_t(3)); }); double v_10373 = num(({ Value t5152 = ({ const Value t5148 = global(NM(14), SITE(3252)); ({ Arr* t5149 = array(1); spread(t5149, ({ const Value t5150 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5151[] = {Value(function(w349, "", 1, {high4_10205, a2_10372, humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t5150, NM(16), SITE(3253), t5151, uint32_t(1)); }); })); const Value t5149r = invoke(t5148, NM(251), SITE(3254), t5149->a, uint32_t(t5149->n)); keep(t5149); t5149r; }); }); add(t5152, Value((std::fabs(q2_10371) * 0.0004))); }));
if ((v_10373 < low9_10368)) {
{
(void)(low9_10368 = v_10373);
(void)(x2_10367 = a2_10372);
}
}
}
} }
if ((low9_10368 > 0.055)) {
{ Box* a2_10375 = box(Value(1200.0));
for (bool t5153 = false;; t5153 = true) { if (t5153) { a2_10375 = box(a2_10375->v); (void)(a2_10375->v = add(a2_10375->v, Value(160.0)));
 } if (!({ Value t5154 = a2_10375->v; less(t5154, Value((num(L3_10178) - 700.0)), 0); })) break;
{
double v_10376 = num(({ Value t5159 = ({ const Value t5155 = global(NM(14), SITE(3255)); ({ Arr* t5156 = array(1); spread(t5156, ({ const Value t5157 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t5158[] = {Value(function(w350, "", 1, {high4_10205, Value(reinterpret_cast<uint64_t>(a2_10375), 0), humps_10203, Value(m3_10194), X_10192, E2_10200, H6_10198, G17_10199}, 2))}; invoke(t5157, NM(16), SITE(3256), t5158, uint32_t(1)); }); })); const Value t5156r = invoke(t5155, NM(251), SITE(3257), t5156->a, uint32_t(t5156->n)); keep(t5156); t5156r; }); }); add(t5159, Value((std::fabs((num(a2_10375->v) - num(x02_10365))) * 0.000002))); }));
if (((v_10376 < low9_10368) && !truthy(({ const Value t5160 = taken_10217; ({ const Value t5161[] = {Value(function(w351, "", 1, {Value(reinterpret_cast<uint64_t>(a2_10375), 0)}, 2))}; invoke(t5160, NM(56), SITE(3258), t5161, uint32_t(1)); }); })))) {
{
(void)(low9_10368 = v_10376);
(void)(x2_10367 = a2_10375->v);
}
}
}
} }
}
Value near14_10369 = (truthy(({ const Value t5163 = get(R5_10175, NM(444), SITE(3259)); !truthy(t5163) ? t5163 : Value(({ Value t5162 = x2_10367; less(t5162, Value((num(L3_10178) / 2.0)), 0); })); })) ? TX(221) : TX(2));
(void)({ const Value t5164 = taken_10217; ({ const Value t5165[] = {listed({Value((num(x2_10367) - 1100.0)), add(x2_10367, Value(350.0))})}; invoke(t5164, NM(2), SITE(3260), t5165, uint32_t(1)); }); });
Value it_10370 = ({ Value t5174 = x2_10367; f342(TX(41), t5174, made(SHAPE(63), {f398(r_10176, get(c2_10174, NM(120), SITE(3261)), NAMES14_10110), get(c2_10174, NM(120), SITE(3262)), Value((first3_10223 && !truthy(i_10366))), Value(f346(i_10366, towny_10222, c2_10174, journeys9_10115, JOURNEYS_10109, seed2_10105, REG_10108)), add(nth2_10221, i_10366), (equal(get(out10_10181, NM(440), SITE(3266)), TX(206)) ? TX(140) : (truthy(get(R5_10175, NM(509), SITE(3265))) ? TX(222) : (truthy(({ const Value t5168 = get(R5_10175, NM(444), SITE(3263)); truthy(t5168) ? t5168 : ({ const Value t5166 = r_10176; ({ const Value t5167[] = {Value(0.5)}; invoke(t5166, NM(457), SITE(3264), t5167, uint32_t(1)); }); }); })) ? TX(223) : TX(224)))), Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), near14_10369, Value((Jround((num(({ double t5173 = ({ double t5170 = (1.68 + (equal(get(out10_10181, NM(440), SITE(3267)), TX(206)) ? 0.22 : 0.0)); (t5170 + (truthy(({ const Value t5169 = get(R5_10175, NM(509), SITE(3268)); truthy(t5169) ? t5169 : get(R5_10175, NM(444), SITE(3269)); })) ? 0.12 : 0.0)); }); add(Value(t5173), ({ const Value t5171 = r_10176; ({ const Value t5172[] = {Value((-0.05)), Value(0.05)}; invoke(t5171, NM(458), SITE(3270), t5172, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_10174, items_10216); });
if (truthy(({ Value t5176; t5176 = ({ const Value t5177 = land2_10107->v; const Value t5178 = get(t5177, NM(510), SITE(3271)); if (t5178.none()) goto L5175; ({ const Value t5179[] = {it_10370}; call(t5178, t5177, t5179, uint32_t(1)); }); }); L5175: t5176; }))) {
(void)({ Value t5180 = add(x2_10367, Value(40.0)); f342(TX(204), t5180, made(SHAPE(64), {TX(225), Value(66.0), Value(1.0), get(it_10370, NM(137), SITE(3272)), TX(2)}), c2_10174, items_10216); });
(void)({ Value t5181 = add(x2_10367, Value(62.0)); f342(TX(204), t5181, made(SHAPE(64), {TX(226), Value(68.0), Value(1.0), get(it_10370, NM(137), SITE(3273)), TX(2)}), c2_10174, items_10216); });
}
return undefined;
}
// function 20651
Value w361(const Call& c) { (void)c;   const Value what_10406 = c.fn->held_()[0]; const Value x2_10407 = c.fn->held_()[1];  Value q2_10408 = c[0]; 
return Value((equal(element(q2_10408, 0.0), what_10406) && (std::fabs((num(element(q2_10408, 1.0)) - num(x2_10407))) < 8000.0)));
}
// height 20798
Value f438(Value s2_10629, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value c2_10630 = f436(s2_10629, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141);
return element(({ const Value t5465 = c2_10630; ({ const Value t5466[] = {Value((num(s2_10629) - num(get(c2_10630, NM(129), SITE(3506)))))}; invoke(t5465, NM(455), SITE(3507), t5466, uint32_t(1)); }); }), 0.0);
}
Value w438(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f438(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// inside12 20911
Value f463(Value c2_10727, Value kind4_10728, Value s2_10729) { 
for (Walk t5608(get(c2_10727, NM(467), SITE(3636))); t5608.next();) { Value i_10730 = t5608.now();
if (((equal(get(i_10730, NM(57), SITE(3637)), kind4_10728) && less(s2_10729, get(i_10730, NM(78), SITE(3638)), 3)) && less(s2_10729, get(i_10730, NM(76), SITE(3639)), 0))) {
return i_10730;
}
}
return null;
}
// strap 21378
Value f491(Value P15_10920, Value w_10921) { Globals& G = *now_; 
for (Walk t5846(listed({Value(40.0), Value(118.0)})); t5846.next();) { Value y_10922 = t5846.now();
{
(void)({ const Value t5847 = P15_10920; ({ const Value t5848[] = {({ const Value t5849[] = {Value((-4.0)), y_10922, add(w_10921, Value(4.0)), add(y_10922, Value(4.0))}; call(G.bx_861, undefined, t5849, uint32_t(4)); }), listed({Value(40.0), Value(74.0), Value(128.0)})}; invoke(t5847, NM(202), SITE(3836), t5848, uint32_t(2)); }); });
(void)({ const Value t5850 = P15_10920; ({ const Value t5851[] = {glue({TX(240), y_10922, TX(241), add(w_10921, Value(4.0)), TX(1), y_10922}), Value(0.6), TX(242), Value(0.5)}; invoke(t5850, NM(204), SITE(3837), t5851, uint32_t(4)); }); });
}
}
return undefined;
}
// function 23308
Value w554(const Call& c) { (void)c;     Value a2_11542 = c[0]; Value b_11543 = c[1]; 
return add(a2_11542, b_11543);
}
// of3 26267
Value f619(Value k_11993, Value F7_11991) { 
return ({ const Value t7717 = ({ const Value t7715 = F7_11991; ({ const Value t7716[] = {Value(function(w620, "", 1, {k_11993}, 2))}; invoke(t7715, NM(53), SITE(4865), t7716, uint32_t(1)); }); }); ({ const Value t7718[] = {Value(function(w621, "", 1, {}, 2))}; invoke(t7717, NM(16), SITE(4866), t7718, uint32_t(1)); }); });
}
// function 27428
Value w680(const Call& c) { Globals& G = *now_; (void)c;   const Value o_12014 = c.fn->held_()[0]; const Value ctx_12009 = c.fn->held_()[1]; const Value base10_12037 = c.fn->held_()[2]; const double fin_12023 = num(c.fn->held_()[3]);  Value w_12368 = c[0]; Value n3_12369 = c[1]; 
if (truthy(({ const bool t9287 = (less(n3_12369, Value(0.0), 1) && equal(n3_12369, get(o_12014, NM(705), SITE(6115)))); t9287 ? Value(t9287) : ({ Value t9284; t9284 = ({ const Value t9285 = get(o_12014, NM(706), SITE(6116)); if (t9285.none()) goto L9283; ({ const Value t9286[] = {n3_12369}; invoke(t9285, NM(306), SITE(6117), t9286, uint32_t(1)); }); }); L9283: t9284; }); }))) {
return undefined;
}
double R5_12370 = (num(get(w_12368, NM(158), SITE(6118))) * 100.0); Value g_12371 = ({ const Value t9288 = ctx_12009; ({ const Value t9289[] = {Value(0.0), Value((2.0 * R5_12370)), Value(0.0), Value((R5_12370 * 0.55))}; invoke(t9288, NM(295), SITE(6119), t9289, uint32_t(4)); }); });
(void)({ const Value t9290 = g_12371; ({ const Value t9291[] = {Value(0.0), TX(528)}; invoke(t9290, NM(45), SITE(6120), t9291, uint32_t(2)); }); });
(void)({ const Value t9292 = g_12371; ({ const Value t9293[] = {Value(0.3), TX(529)}; invoke(t9292, NM(45), SITE(6121), t9293, uint32_t(2)); }); });
(void)({ const Value t9294 = g_12371; ({ const Value t9295[] = {Value(0.6), TX(530)}; invoke(t9294, NM(45), SITE(6122), t9295, uint32_t(2)); }); });
(void)({ const Value t9296 = g_12371; ({ const Value t9297[] = {Value(1.0), TX(531)}; invoke(t9296, NM(45), SITE(6123), t9297, uint32_t(2)); }); });
(void)({ const Value t9298 = ctx_12009; invoke(t9298, NM(180), SITE(6124), nullptr, uint32_t(0)); });
(void)({ const Value t9299 = ctx_12009; ({ const Value t9300[] = {Value((num(get(w_12368, NM(7), SITE(6125))) * 100.0)), Value(R5_12370), Value(R5_12370), Value(0.0), Value(G.TAU12_942)}; invoke(t9299, NM(196), SITE(6126), t9300, uint32_t(5)); }); });
(void)({ const double t9301 = (num(base10_12037) * fin_12023); set(ctx_12009, NM(30), Value(t9301), SITE(6127)); t9301; });
(void)({ const Value t9302 = g_12371; set(ctx_12009, NM(27), t9302, SITE(6128)); t9302; });
(void)({ const double t9304 = ({ double t9303 = (num(base10_12037) * fin_12023); (t9303 * (truthy(get(o_12014, NM(585), SITE(6129))) ? 0.5 : 1.0)); }); set(ctx_12009, NM(30), Value(t9304), SITE(6130)); t9304; });
(void)({ const Value t9305 = ctx_12009; invoke(t9305, NM(182), SITE(6131), nullptr, uint32_t(0)); });
return undefined;
}
// houses 27699
Value f690(Value c2_12437, Value q2_12438, Value T5_12439, Value k_12440) { Globals& G = *now_; 
if (truthy(({ const Value t9342 = ({ const Value t9341 = ({ const Value t9340 = ({ const Value t9339 = get(q2_12438, NM(370), SITE(6151)); truthy(t9339) ? t9339 : get(q2_12438, NM(712), SITE(6152)); }); truthy(t9340) ? t9340 : get(q2_12438, NM(305), SITE(6153)); }); truthy(t9341) ? t9341 : Value(isIn(k_12440, G.RIDER_1018)); }); truthy(t9342) ? t9342 : Value(equal(k_12440, TX(534))); }))) {
return undefined;
}
Value sill3_12441 = ({ const Value t9344 = ({ const Value t9343 = get(q2_12438, NM(713), SITE(6154)); truthy(t9343) ? t9343 : element(G.SILL_1009, k_12440); }); truthy(t9344) ? t9344 : Value(0.0); });
(void)({ const Value t9346 = ({ const Value t9345[] = {TX(517)}; call(T5_12439, undefined, t9345, uint32_t(1)); }); set(c2_12437, NM(27), t9346, SITE(6155)); t9346; });
(void)({ const Value t9347 = c2_12437; invoke(t9347, NM(180), SITE(6156), nullptr, uint32_t(0)); });
for (Walk t9348(get(q2_12438, NM(4), SITE(6157))); t9348.next();) { const Value t9349 = listOf(t9348.now()); Value x_12442 = element(t9349, 0.0); Value r_12443 = element(t9349, 1.0);
{
Value R5_12444 = add(r_12443, ({ const Value t9350 = get(q2_12438, NM(714), SITE(6158)); !t9350.none() ? t9350 : Value(0.13); })); Value y_12445 = add(r_12443, Value(0.03)); double u_12446 = std::asin(num(({ const Value t9351[] = {Value(0.9), Value((num(({ const Value t9352[] = {Value(0.0), Value((num(sill3_12441) - num(y_12445)))}; call(G.max_995, undefined, t9352, uint32_t(2)); })) / num(R5_12444)))}; call(G.min_994, undefined, t9351, uint32_t(2)); })));
(void)({ const Value t9353 = c2_12437; ({ const Value t9354[] = {add(x_12442, Value((num(R5_12444) * num(({ const Value t9355[] = {Value(u_12446)}; call(G.cos_999, undefined, t9355, uint32_t(1)); }))))), add(y_12445, Value((num(R5_12444) * num(({ const Value t9356[] = {Value(u_12446)}; call(G.sin_998, undefined, t9356, uint32_t(1)); })))))}; invoke(t9353, NM(187), SITE(6159), t9354, uint32_t(2)); }); });
(void)({ const Value t9357 = c2_12437; ({ const Value t9358[] = {x_12442, y_12445, R5_12444, Value(u_12446), Value((M_PI - u_12446))}; invoke(t9357, NM(196), SITE(6160), t9358, uint32_t(5)); }); });
(void)({ const Value t9359 = c2_12437; invoke(t9359, NM(185), SITE(6161), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9360 = sill3_12441; !truthy(t9360) ? t9360 : Value(equal(lengthOf(get(q2_12438, NM(4), SITE(6162)), SITE(6163)), Value(2.0))); }))) {
{
const Value t9361 = listOf(get(q2_12438, NM(4), SITE(6164))); Value a2_12447 = element(t9361, 0.0); Value b_12448 = element(t9361, 1.0);
(void)({ const Value t9362 = c2_12437; ({ const Value t9363[] = {element(a2_12447, 0.0), Value((num(sill3_12441) - 0.06)), Value(({ Value t9364 = element(b_12448, 0.0); (num(t9364) - num(element(a2_12447, 0.0))); })), Value(0.16)}; invoke(t9362, NM(245), SITE(6165), t9363, uint32_t(4)); }); });
}
}
(void)({ const Value t9365 = c2_12437; invoke(t9365, NM(182), SITE(6166), nullptr, uint32_t(0)); });
return undefined;
}
// eye 36177
Value w952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_13960 = num(c.fn->held_()[0]); Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_13970 = truthy(c.fn->held_()[2]);  Value X_13981 = c[0]; Value Y_13982 = c[1]; Value r_13983 = c[2]; Value iris_13984 = c[3]; 
if (((num(r_13983) * m3_13960) < 0.2)) {
return undefined;
}
Value R5_13985 = ({ const Value t14553[] = {Value((num(r_13983) * 1.5)), ({ const Value t14554[] = {r_13983, Value((0.5 / m3_13960))}; call(G.max4_1268, undefined, t14554, uint32_t(2)); })}; call(G.min4_1269, undefined, t14553, uint32_t(2)); });
(void)({ const Value t14555 = c2_13955->v; invoke(t14555, NM(180), SITE(9548), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(983), SITE(9549)))) {
{
(void)({ const Value t14556 = c2_13955->v; ({ const Value t14557[] = {Value((num(X_13981) - num(R5_13985))), Y_13982}; invoke(t14556, NM(187), SITE(9550), t14557, uint32_t(2)); }); });
(void)({ const Value t14558 = c2_13955->v; ({ const Value t14559[] = {X_13981, Value((num(Y_13982) - (num(R5_13985) * 0.7))), add(X_13981, R5_13985), Y_13982}; invoke(t14558, NM(243), SITE(9551), t14559, uint32_t(4)); }); });
(void)({ const Value t14560 = self; ({ const Value t14561[] = {TX(895), Value((num(R5_13985) * 0.5))}; invoke(t14560, NM(334), SITE(9552), t14561, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t14562 = c2_13955->v; ({ const Value t14563[] = {X_13981, Y_13982, R5_13985, Value(0.0), Value(G.TAU18_1265)}; invoke(t14562, NM(196), SITE(9553), t14563, uint32_t(5)); }); });
if (truthy(({ const Value t14564 = iris_13984; !truthy(t14564) ? t14564 : Value(close3_13970); }))) {
{
(void)({ const Value t14565 = self; ({ const Value t14566[] = {iris_13984}; invoke(t14565, NM(182), SITE(9554), t14566, uint32_t(1)); }); });
(void)({ const Value t14567 = c2_13955->v; invoke(t14567, NM(180), SITE(9555), nullptr, uint32_t(0)); });
(void)({ const Value t14568 = c2_13955->v; ({ const Value t14569[] = {add(X_13981, Value((num(r_13983) * 0.12))), Y_13982, Value((num(r_13983) * 0.62)), Value(0.0), Value(G.TAU18_1265)}; invoke(t14568, NM(196), SITE(9556), t14569, uint32_t(5)); }); });
}
}
(void)({ const Value t14570 = self; ({ const Value t14571[] = {TX(895)}; invoke(t14570, NM(182), SITE(9557), t14571, uint32_t(1)); }); });
if (((num(r_13983) * m3_13960) > 1.1)) {
{
(void)({ const Value t14572 = c2_13955->v; invoke(t14572, NM(180), SITE(9558), nullptr, uint32_t(0)); });
(void)({ const Value t14573 = c2_13955->v; ({ const Value t14574[] = {add(X_13981, Value((num(r_13983) * 0.3))), add(Y_13982, Value((num(r_13983) * 0.36))), Value((num(r_13983) * 0.28)), Value(0.0), Value(G.TAU18_1265)}; invoke(t14573, NM(196), SITE(9559), t14574, uint32_t(5)); }); });
(void)({ const Value t14575 = self; ({ const Value t14576[] = {TX(896)}; invoke(t14575, NM(182), SITE(9560), t14576, uint32_t(1)); }); });
}
}
return undefined;
}
// function 38224
Value w1030(const Call& c) { (void)c;   const Value x_14637 = c.fn->held_()[0]; const double w_14639 = num(c.fn->held_()[1]);  Value y_14640 = c[0]; 
return listed({listed({x_14637, y_14640}), listed({add(x_14637, Value(w_14639)), y_14640})});
}
// function 39756
Value w1121(const Call& c) { (void)c;   const Value look7_15105 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value x_15135 = c.fn->held_()[2];  Value K2_15141 = c[0]; Value B13_15142 = c[1]; 
return (truthy(get(look7_15105, NM(1040), SITE(11500))) ? ({ const Value t17585 = look7_15105; ({ const Value t17586[] = {K2_15141, B13_15142, look7_15105, P15_15106, x_15135, Value(1.0)}; invoke(t17585, NM(1040), SITE(11499), t17586, uint32_t(6)); }); }) : f1147(B13_15142, look7_15105, P15_15106, x_15135, 1.0));
}
// hop 40032
static Sleeper g1153(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15300 = c[0]; Value a2_15301 = c[1]; Value x_15302 = c[2]; Value t17946 = c[3]; if (t17946.undef()) t17946 = Value(0.0); Value up6_15303 = t17946; Value t17947 = c[4]; if (t17947.undef()) t17947 = Value(0.3); Value h4_15304 = t17947; 
Value x02_15305 = get(a2_15301, NM(7), SITE(11721)); Value u0_15306 = ({ const Value t17948 = get(a2_15301, NM(664), SITE(11722)); truthy(t17948) ? t17948 : Value(0.0); }); double T5_15307 = ((0.3 + (0.28 * std::sqrt(num(h4_15304)))) + (0.09 * std::fabs((num(x_15302) - num(x02_15305)))));
if ((std::fabs((num(x_15302) - num(x02_15305))) > 0.05)) {
(void)({ const double t17949 = (less(x_15302, x02_15305, 0) ? (-1.0) : 1.0); set(a2_15301, NM(145), Value(t17949), SITE(11723)); t17949; });
}
(void)({ const Value t17950 = a2_15301; invoke(t17950, NM(553), SITE(11724), nullptr, uint32_t(0)); });
(void)({ const double t17951 = 0.0; set(a2_15301, NM(916), Value(t17951), SITE(11725)); t17951; });
double t_15308 = 0.0;
while ((t_15308 < T5_15307)) {
{
(void)(t_15308 = Jmin(T5_15307, num(({ double t17952 = t_15308; add(Value(t17952), (co_await Rest{undefined})); }))));
double u_15309 = (t_15308 / T5_15307); double v_15310 = ({ double t17954 = ({ double t17953 = (num(up6_15303) - num(u0_15306)); (t17953 + ((4.0 * num(h4_15304)) * (1.0 - (2.0 * u_15309)))); }); (t17954 / Jmax(0.5, (std::fabs((num(x_15302) - num(x02_15305))) + 0.3))); });
(void)({ const Value t17955 = add(x02_15305, Value(((num(x_15302) - num(x02_15305)) * u_15309))); set(a2_15301, NM(7), t17955, SITE(11726)); t17955; });
(void)({ const double t17957 = Jmax(0.0, num(({ Value t17956 = add(u0_15306, Value(((num(up6_15303) - num(u0_15306)) * u_15309))); add(t17956, Value((((4.0 * num(h4_15304)) * u_15309) * (1.0 - u_15309)))); }))); set(a2_15301, NM(664), Value(t17957), SITE(11727)); t17957; });
(void)({ const double t17958 = Jmax(0.01, u_15309); set(a2_15301, NM(522), Value(t17958), SITE(11728)); t17958; });
(void)({ const double t17959 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_15310) * 0.6))) * num(get(a2_15301, NM(145), SITE(11729)))); set(a2_15301, NM(190), Value(t17959), SITE(11730)); t17959; });
}
}
(void)({ const Value t17960 = up6_15303; set(a2_15301, NM(664), t17960, SITE(11731)); t17960; });
(void)({ const Value t17961 = ({ 0.0; undefined; }); set(a2_15301, NM(522), t17961, SITE(11732)); t17961; });
(void)({ const double t17962 = 0.0; set(a2_15301, NM(190), Value(t17962), SITE(11733)); t17962; });
co_return undefined;
}
Value w1153(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1153(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40422
Value w1181(const Call& c) { (void)c;     Value a2_15395 = c[0]; 
return ({ const Value t18607 = a2_15395; ({ const Value t18608[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t18607, NM(581), SITE(12041), t18608, uint32_t(2)); }); });
}
// small11 50747
double f1815(double a2_17847, double b_17848, Value seed2_17834, Value r_17835, double i_17836, Box* n3_17840) { 
return (a2_17847 / (1.0 - (f1814(0.0, 1.0, seed2_17834, r_17835, i_17836, n3_17840) * (1.0 - (a2_17847 / b_17848)))));
}
// f3 52128
double f1847(double h4_18201, Value world_18196, double day17_18197, double el2_18198) { Globals& G = *now_; 
return (({ Value t30226 = get(get(({ const Value t30224 = world_18196; ({ const Value t30225[] = {Value(((day17_18197 * 24.0) + h4_18201))}; invoke(t30224, NM(347), SITE(19846), t30225, uint32_t(1)); }); }), NM(292), SITE(19847)), NM(350), SITE(19848)); (num(t30226) / G.RAD5_1695); }) - el2_18198);
}
// function 55081
Value w1875(const Call& c) { (void)c;   const double lo_18364 = num(c.fn->held_()[0]); const double hi_18365 = num(c.fn->held_()[1]);  Value p2_18368 = c[0]; 
return ({ const Value t30670 = p2_18368; ({ const Value t30671[] = {Value((-0.13)), Value(lo_18364), Value(0.26), Value((hi_18365 - lo_18364)), TX(1768), Value(0.0), Value(0.02)}; invoke(t30670, NM(158), SITE(20051), t30671, uint32_t(7)); }); });
}
// far7 56082
Value f1935(Value X_18835, Value world_18813) { Globals& G = *now_; 
return ({ const Value t31661[] = {({ const Value t31662 = world_18813; ({ const Value t31663[] = {X_18835}; invoke(t31662, NM(147), SITE(20655), t31663, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t31661, uint32_t(1)); });
}
Value w1935(const Call& c) { (void)c; const Value world_18813 = c.fn->held_()[0]; return Value(f1935(c[0], world_18813)); }
// function 56447
Value w2011(const Call& c) { (void)c;     Value q2_19185 = c[0]; 
return Value(less(get(q2_19185, NM(535), SITE(20928)), Value(0.02), 1));
}
// function 56522
Value w2030(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_19228 = c.fn->held_()[0];  Value i_19237 = c[0]; 
return ({ const Value t32152[] = {element(get(R5_19228, NM(1191), SITE(20959)), i_19237)}; call(G.nearOf_274, undefined, t32152, uint32_t(1)); });
}
// flyer 58660
Value f2091(Value turn7_20252, double clear2_20253, Box* time_19915, Value world_19902, Box* view10_19938, Box* here3_19928, Value box10_19901, Box* w_19905, Box* f3_19921, Value st4_19903, Box* yh_19933, Box* L3_19957, Box* c2_19900, Value h4_19906) { Globals& G = *now_; 
double P16_20254 = 260.0; double n3_20255 = std::floor((num(time_19915->v) / P16_20254)); double u_20256 = ((((num(time_19915->v) / P16_20254) - n3_20255) * 1.9) - 0.1); Value r_20257 = (truthy(get(get(world_19902, NM(79), SITE(22627)), NM(996), SITE(22628))) ? Value(1.0) : ({ const Value t34925[] = {get(world_19902, NM(137), SITE(22626)), Value(850.0), Value(n3_20255)}; call(G.hash_260, undefined, t34925, uint32_t(3)); })); Value jet_20258 = (equal(({ Value t34928; t34928 = ({ const Value t34929 = get(world_19902, NM(1446), SITE(22631)); if (t34929.none()) goto L34927; get(t34929, NM(146), SITE(22632)); }); L34927: t34928; }), Value(n3_20255)) ? get(world_19902, NM(1446), SITE(22629)) : ({ const Value t34926 = made(SHAPE(408), {Value(n3_20255), view10_19938->v}); set(world_19902, NM(1446), t34926, SITE(22630)); t34926; }));
if (((((u_20256 > 0.0) && (u_20256 < 1.0)) && less(r_20257, Value(0.75), 0)) && less(get(here3_19928->v, NM(207), SITE(22633)), Value(0.7), 0))) {
{
double dir_20261 = (less(r_20257, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_20262 = add(({ const Value t34930 = Value(function(w2092, "", 1, {}, 2)); ({ const Value t34931[] = {Value((num(get(jet_20258, NM(348), SITE(22634))) - num(view10_19938->v)))}; call(t34930, undefined, t34931, uint32_t(1)); }); }), Value(((dir_20261 * (u_20256 - 0.5)) * 1.7))); Value X_20263 = ({ Value t34934 = ({ Value t34932 = get(box10_19901, NM(7), SITE(22635)); add(t34932, Value((num(w_19905->v) / 2.0))); }); add(t34934, Value((num(f3_19921->v) * num((truthy(get(st4_19903, NM(15), SITE(22636))) ? way3_20262 : Value(std::tan(num(({ const Value t34933[] = {way3_20262, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34933, uint32_t(3)); }))))))))); }); double Y2_20264 = (num(yh_19933->v) - ({ double t34937 = (num(f3_19921->v) * std::tan((0.19 + (0.15 * num(({ const Value t34935[] = {get(world_19902, NM(137), SITE(22637)), Value(851.0), Value(n3_20255)}; call(G.hash_260, undefined, t34935, uint32_t(3)); })))))); (t34937 / (truthy(get(st4_19903, NM(15), SITE(22638))) ? 1.0 : std::cos(num(({ const Value t34936[] = {way3_20262, Value((-1.3)), Value(1.3)}; call(G.clamp4_256, undefined, t34936, uint32_t(3)); }))))); }));
if (less(get(L3_19957->v, NM(224), SITE(22639)), Value(0.98), 0)) {
{
double len3_20266 = ({ double t34939 = (num(f3_19921->v) * 0.135); (t34939 * num(add(Value(0.4), ({ const Value t34938[] = {get(world_19902, NM(137), SITE(22640)), Value(852.0), Value(n3_20255)}; call(G.hash_260, undefined, t34938, uint32_t(3)); })))); }); Value g_20267 = ({ const Value t34940 = c2_19900->v; ({ const Value t34941[] = {X_20263, Value(0.0), Value((num(X_20263) - (dir_20261 * len3_20266))), Value(0.0)}; invoke(t34940, NM(295), SITE(22641), t34941, uint32_t(4)); }); });
Value tint4_20268 = element(({ const Value t34942 = L3_19957->v; ({ const Value t34943[] = {Value((({ double t34944 = (num(X_20263) - num(get(box10_19901, NM(7), SITE(22642)))); (t34944 - (num(w_19905->v) / 2.0)); }) / num(f3_19921->v))), Value(({ double t34945 = std::atan(((num(yh_19933->v) - Y2_20264) / num(f3_19921->v))); (t34945 / G.RAD7_1960); })), Value(1.0)}; invoke(t34942, NM(207), SITE(22643), t34943, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34946 = g_20267; ({ const Value t34947[] = {Value(0.0), ({ const Value t34948[] = {tint4_20268, Value((0.8 * (1.0 - num(get(L3_19957->v, NM(224), SITE(22644))))))}; call(G.css2_1896, undefined, t34948, uint32_t(2)); })}; invoke(t34946, NM(45), SITE(22645), t34947, uint32_t(2)); }); });
(void)({ const Value t34949 = g_20267; ({ const Value t34950[] = {Value(1.0), ({ const Value t34951[] = {tint4_20268, Value(0.0)}; call(G.css2_1896, undefined, t34951, uint32_t(2)); })}; invoke(t34949, NM(45), SITE(22646), t34950, uint32_t(2)); }); });
(void)({ const Value t34952 = g_20267; set(c2_19900->v, NM(179), t34952, SITE(22647)); t34952; });
(void)({ const double t34953 = 1.0; set(c2_19900->v, NM(183), Value(t34953), SITE(22648)); t34953; });
(void)({ const Value t34954 = c2_19900->v; invoke(t34954, NM(180), SITE(22649), nullptr, uint32_t(0)); });
(void)({ const Value t34955 = c2_19900->v; ({ const Value t34956[] = {Value((num(X_20263) - (dir_20261 * 3.0))), Value(Y2_20264)}; invoke(t34955, NM(187), SITE(22650), t34956, uint32_t(2)); }); });
(void)({ const Value t34957 = c2_19900->v; ({ const Value t34958[] = {Value((num(X_20263) - (dir_20261 * len3_20266))), Value((Y2_20264 + (len3_20266 * 0.03)))}; invoke(t34957, NM(186), SITE(22651), t34958, uint32_t(2)); }); });
(void)({ const Value t34959 = c2_19900->v; invoke(t34959, NM(184), SITE(22652), nullptr, uint32_t(0)); });
(void)({ Value t34962 = c2_19900->v; ({ const Value t34961 = ({ const Value t34960[] = {G.WHITE9_1972, Value((0.6 * (1.0 - num(get(L3_19957->v, NM(224), SITE(22653))))))}; call(G.css2_1896, undefined, t34960, uint32_t(2)); }); set(t34962, NM(27), t34961, SITE(22654)); t34961; }); });
(void)({ const Value t34963 = c2_19900->v; ({ const Value t34964[] = {Value((num(X_20263) - 1.0)), Value((Y2_20264 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34963, NM(46), SITE(22655), t34964, uint32_t(4)); }); });
}
}
if (less(get(L3_19957->v, NM(224), SITE(22656)), Value(0.05), 1)) {
{
double b_20269 = Jmod(num(time_19915->v), 1.2);
(void)({ Value t34968 = c2_19900->v; ({ const Value t34967 = ({ const Value t34965[] = {((b_20269 < 0.09) ? G.WHITE9_1972 : G.RED8_1973), Value((num(({ const Value t34966[] = {get(L3_19957->v, NM(224), SITE(22657)), Value(0.05), Value(0.9)}; call(G.ease_259, undefined, t34966, uint32_t(3)); })) * ((b_20269 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1896, undefined, t34965, uint32_t(2)); }); set(t34968, NM(27), t34967, SITE(22658)); t34967; }); });
(void)({ const Value t34969 = c2_19900->v; ({ const Value t34970[] = {Value((num(X_20263) - 0.8)), Value((Y2_20264 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34969, NM(46), SITE(22659), t34970, uint32_t(4)); }); });
}
}
}
}
double m3_20259 = std::floor((num(time_19915->v) / 700.0)); double q2_20260 = (({ double t34972 = ((num(time_19915->v) - (m3_20259 * 700.0)) - 80.0); (t34972 - (500.0 * num(({ const Value t34971[] = {get(world_19902, NM(137), SITE(22660)), Value(853.0), Value(m3_20259)}; call(G.hash_260, undefined, t34971, uint32_t(3)); })))); }) / 0.7);
if (((((q2_20260 > 0.0) && (q2_20260 < 1.0)) && (clear2_20253 > 0.05)) && !truthy(get(get(world_19902, NM(79), SITE(22661)), NM(996), SITE(22662))))) {
{
Value X_20270 = add(({ Value t34974 = get(box10_19901, NM(7), SITE(22663)); add(t34974, Value((num(w_19905->v) * (0.2 + (0.6 * num(({ const Value t34973[] = {get(world_19902, NM(137), SITE(22664)), Value(854.0), Value(m3_20259)}; call(G.hash_260, undefined, t34973, uint32_t(3)); }))))))); }), Value((q2_20260 * 70.0))); Value Y2_20271 = add(({ Value t34975 = get(box10_19901, NM(8), SITE(22665)); add(t34975, Value((num(h4_19906) * 0.12))); }), Value((q2_20260 * 26.0)));
(void)({ Value t34979 = c2_19900->v; ({ const Value t34978 = ({ const Value t34976[] = {G.WHITE9_1972, Value(((0.7 * std::sin((q2_20260 * M_PI))) * num(({ const Value t34977[] = {Value((clear2_20253 * 1.4))}; call(G.clamp4_256, undefined, t34977, uint32_t(1)); }))))}; call(G.css2_1896, undefined, t34976, uint32_t(2)); }); set(t34979, NM(179), t34978, SITE(22666)); t34978; }); });
(void)({ const double t34980 = 1.0; set(c2_19900->v, NM(183), Value(t34980), SITE(22667)); t34980; });
(void)({ const Value t34981 = c2_19900->v; invoke(t34981, NM(180), SITE(22668), nullptr, uint32_t(0)); });
(void)({ const Value t34982 = c2_19900->v; ({ const Value t34983[] = {X_20270, Y2_20271}; invoke(t34982, NM(187), SITE(22669), t34983, uint32_t(2)); }); });
(void)({ const Value t34984 = c2_19900->v; ({ const Value t34985[] = {Value((num(X_20270) - 26.0)), Value((num(Y2_20271) - 9.6))}; invoke(t34984, NM(186), SITE(22670), t34985, uint32_t(2)); }); });
(void)({ const Value t34986 = c2_19900->v; invoke(t34986, NM(184), SITE(22671), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59622
Value w2149(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35943 = c2_19900->v; invoke(t35943, NM(182), SITE(23126), nullptr, uint32_t(0)); });
}
// function 59722
Value w2161(const Call& c) { (void)c;   const Value p__20809 = c.fn->held_()[0];  Value q2_20810 = c[0]; 
return Value(({ Value t36106 = element(p__20809, 0.0); f2111(q2_20810, t36106, element(p__20809, 1.0)); }));
}
// winter3 60221
Value f2206(Value l_21117, Value name_21118, Value z_21119, double blur3_21120, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* WX_19958, Box* frost_19990, Box* ground5_19993, Box* snowy7_19989, Box* white2_19951, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
Value list5_21121 = ({ Value t36858 = G.SHAPES2_2002; element(t36858, (equal(name_21118, TX(1857)) ? TX(103) : (equal(name_21118, TX(1858)) ? TX(873) : TX(1828)))); }); Value wood4_21122 = ({ const Value t36859[] = {f2385(z_21119, ({ const Value t36860 = L3_19957->v; ({ const Value t36861[] = {(equal(name_21118, TX(1858)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t36860, NM(297), SITE(23661), t36861, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(79), SITE(23662)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(23663))))))}; call(G.mixc2_1897, undefined, t36859, uint32_t(3)); }); double soft9_21123 = (1.0 / (1.0 + (blur3_21120 / 10.0)));
for (Walk t36862(listed({Value(0.0), Value(1.0)})); t36862.next();) { Value pass2_21124 = t36862.now();
{
(void)({ const Value t36863 = c2_19900->v; invoke(t36863, NM(180), SITE(23664), nullptr, uint32_t(0)); });
double W9_21125 = 0.0;
{ double i_21126 = 0.0;
for (; ({ double t36865 = i_21126; less(Value(t36865), lengthOf(l_21117, SITE(23665)), 0); }); (void)(i_21126 = (i_21126 + 5.0))) {
{
Value X_21127 = element(l_21117, (i_21126 + 1.0)); Value Y2_21128 = element(l_21117, (i_21126 + 2.0)); Value T6_21129 = element(l_21117, (i_21126 + 3.0)); Value q2_21130 = element(list5_21121, ({ Value t36868 = ({ double t36867 = ({ Value t36866 = element(l_21117, (i_21126 + 4.0)); Jmod(num(t36866), num(lengthOf(list5_21121, SITE(23666)))); }); add(Value(t36867), lengthOf(list5_21121, SITE(23667))); }); Jmod(num(t36868), num(lengthOf(list5_21121, SITE(23668)))); })); double turn7_21131 = (truthy(double(i32(num(element(l_21117, (i_21126 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_21132 = (less(T6_21129, Value(34.0), 0) ? 1.0 : 0.0); double lean5_21133 = (truthy(WX_19958->v) ? (num(({ const Value t36869 = WX_19958->v; ({ const Value t36870[] = {X_21127, element(l_21117, (i_21126 + 4.0)), name_21118}; invoke(t36869, NM(465), SITE(23669), t36870, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W9_21125 = Jmax(W9_21125, num(T6_21129)));
for (Walk t36871(q2_21130); t36871.next();) { const Value t36872 = listOf(t36871.now()); Value a2_21134 = element(t36872, 0.0); Value b_21135 = element(t36872, 1.0); Value e_21136 = element(t36872, 2.0); Value g_21137 = element(t36872, 3.0); Value deep5_21138 = element(t36872, 4.0);
{
if ((!equal(Value((less(deep5_21138, Value(2.0), 1) ? 0.0 : 1.0)), pass2_21124) || less(deep5_21138, Value(cut3_21132), 0))) {
continue;
}
(void)({ const Value t36873 = c2_19900->v; ({ const Value t36874[] = {add(X_21127, Value((({ double t36875 = (num(a2_21134) * turn7_21131); (t36875 + ((lean5_21133 * num(b_21135)) * num(b_21135))); }) * num(T6_21129)))), Value((num(Y2_21128) - (num(b_21135) * num(T6_21129))))}; invoke(t36873, NM(187), SITE(23670), t36874, uint32_t(2)); }); });
(void)({ const Value t36876 = c2_19900->v; ({ const Value t36877[] = {add(X_21127, Value((({ double t36878 = (num(e_21136) * turn7_21131); (t36878 + ((lean5_21133 * num(g_21137)) * num(g_21137))); }) * num(T6_21129)))), Value((num(Y2_21128) - (num(g_21137) * num(T6_21129))))}; invoke(t36876, NM(186), SITE(23671), t36877, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36879 = TX(91); set(c2_19900->v, NM(178), t36879, SITE(23672)); t36879; });
(void)({ Value t36882 = c2_19900->v; ({ const Value t36881 = ({ const Value t36880[] = {(truthy(pass2_21124) ? f2381(wood4_21122, Value(0.18), snowy7_19989, white2_19951) : wood4_21122), Value(((truthy(pass2_21124) ? 0.66 : 0.95) * soft9_21123))}; call(G.css2_1896, undefined, t36880, uint32_t(2)); }); set(t36882, NM(179), t36881, SITE(23673)); t36881; }); });
(void)({ Value t36887 = c2_19900->v; ({ const Value t36886 = (truthy(pass2_21124) ? ({ const Value t36883[] = {Value((W9_21125 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_256, undefined, t36883, uint32_t(3)); }) : (equal(name_21118, TX(1858)) ? ({ const Value t36884[] = {Value((W9_21125 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_256, undefined, t36884, uint32_t(3)); }) : ({ const Value t36885[] = {Value((W9_21125 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_256, undefined, t36885, uint32_t(3)); }))); set(t36887, NM(183), t36886, SITE(23674)); t36886; }); });
(void)({ const Value t36888 = c2_19900->v; invoke(t36888, NM(184), SITE(23675), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36889 = TX(320); set(c2_19900->v, NM(178), t36889, SITE(23676)); t36889; });
return undefined;
}
// function 61545
Value w2287(const Call& c) { (void)c;   const Value z__21719 = c.fn->held_()[0];   
return z__21719;
}
// mountain 61610
Value f2294(Value t_21758, Value world_19902, Box* X02_20035, Box* X12_20036, Box* L3_19957, Box* c2_19900, Box* PX_19936, Box* bot_19934, Box* ground5_19993, Box* PY_19937, Box* s2_19923, Box* pale2_19995, Box* v_19910, Box* smear_20001, Box* k_19920, Box* carX_19931, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930, Box* now4_19982, Box* RG_19914, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* doy_19946) { Globals& G = *now_; 
double TZ2_21759 = 29.0;
Value a2_21760 = get(t_21758, NM(78), SITE(24757)); Value b_21761 = get(t_21758, NM(76), SITE(24758)); double xa_21763 = Jmax(num(X02_20035->v), (num(a2_21760) - 8.0)); double xb_21764 = Jmin(num(X12_20036->v), num(add(b_21761, Value(8.0))));
if ((xb_21764 <= xa_21763)) {
return undefined;
}
double n3_21765 = Jmax(2.0, std::ceil(((xb_21764 - xa_21763) / 2.5)));
Value top3_21766 = f2293(t_21758, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930); Value stone3_21767 = ({ const Value t38774[] = {({ const Value t38775 = L3_19957->v; ({ const Value t38776[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t38775, NM(297), SITE(24759), t38776, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.62)}; call(G.mixc2_1897, undefined, t38774, uint32_t(3)); }); Value rock4_21768 = ({ const Value t38777[] = {stone3_21767}; call(G.css2_1896, undefined, t38777, uint32_t(1)); });
(void)({ const Value t38778 = c2_19900->v; invoke(t38778, NM(180), SITE(24760), nullptr, uint32_t(0)); });
(void)({ const Value t38779 = top3_21766; ({ const Value t38780[] = {Value(function(w2296, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38779, NM(21), SITE(24761), t38780, uint32_t(1)); }); });
(void)({ const Value t38781 = c2_19900->v; ({ const Value t38782[] = {f2364(Value(xb_21764), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38781, NM(186), SITE(24762), t38782, uint32_t(2)); }); });
(void)({ const Value t38783 = c2_19900->v; ({ const Value t38784[] = {f2364(Value(xa_21763), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38783, NM(186), SITE(24763), t38784, uint32_t(2)); }); });
(void)({ const Value t38785 = c2_19900->v; invoke(t38785, NM(185), SITE(24764), nullptr, uint32_t(0)); });
(void)({ const Value t38786 = rock4_21768; set(c2_19900->v, NM(27), t38786, SITE(24765)); t38786; });
(void)({ const Value t38787[] = {Value(function(w2297, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; call(G.row_503, undefined, t38787, uint32_t(1)); });
(void)({ Value t38791 = c2_19900->v; ({ const Value t38790 = ({ const Value t38788[] = {({ const Value t38789[] = {stone3_21767, ground5_19993->v, Value(0.35)}; call(G.mixc2_1897, undefined, t38789, uint32_t(3)); }), Value(0.5)}; call(G.css2_1896, undefined, t38788, uint32_t(2)); }); set(t38791, NM(179), t38790, SITE(24766)); t38790; }); });
(void)({ const double t38792 = 1.2; set(c2_19900->v, NM(183), Value(t38792), SITE(24767)); t38792; });
(void)({ const Value t38793 = c2_19900->v; invoke(t38793, NM(180), SITE(24768), nullptr, uint32_t(0)); });
(void)({ const Value t38794 = top3_21766; ({ const Value t38795[] = {Value(function(w2298, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38794, NM(21), SITE(24769), t38795, uint32_t(1)); }); });
(void)({ const Value t38796 = c2_19900->v; invoke(t38796, NM(184), SITE(24770), nullptr, uint32_t(0)); });
(void)({ const Value t38797 = c2_19900->v; invoke(t38797, NM(35), SITE(24771), nullptr, uint32_t(0)); });
(void)({ const Value t38798 = c2_19900->v; invoke(t38798, NM(180), SITE(24772), nullptr, uint32_t(0)); });
(void)({ const Value t38799 = top3_21766; ({ const Value t38800[] = {Value(function(w2299, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 2))}; invoke(t38799, NM(21), SITE(24773), t38800, uint32_t(1)); }); });
(void)({ const Value t38801 = c2_19900->v; ({ const Value t38802[] = {f2364(Value(xb_21764), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38801, NM(186), SITE(24774), t38802, uint32_t(2)); }); });
(void)({ const Value t38803 = c2_19900->v; ({ const Value t38804[] = {f2364(Value(xa_21763), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t38803, NM(186), SITE(24775), t38804, uint32_t(2)); }); });
(void)({ const Value t38805 = c2_19900->v; invoke(t38805, NM(185), SITE(24776), nullptr, uint32_t(0)); });
(void)({ const Value t38806 = c2_19900->v; invoke(t38806, NM(317), SITE(24777), nullptr, uint32_t(0)); });

double y02_21771 = (std::floor(((({ double t38807 = (num(f2295(s2_19923->v, world_19902)) - 4.0); (t38807 - f2301(s2_19923->v, world_19902, a2_21760)); }) + 7.0) / 1.15)) - 1.0);
(void)({ const Value t38808 = c2_19900->v; invoke(t38808, NM(180), SITE(24778), nullptr, uint32_t(0)); });
{ double y_21789 = (y02_21771 - 1.0);
for (; (y_21789 < (y02_21771 + 22.0)); (y_21789 = (y_21789 + 1.0))) {
{
if (less(({ const Value t38810[] = {get(world_19902, NM(137), SITE(24779)), Value(688.0), Value(y_21789)}; call(G.hash_260, undefined, t38810, uint32_t(3)); }), Value(0.4), 0)) {
continue;
}
{ double i_21790 = 0.0;
for (; (i_21790 <= n3_21765); (i_21790 = (i_21790 + 1.0))) {
{
double X_21791 = (xa_21763 + (((xb_21764 - xa_21763) * i_21790) / n3_21765));
(void)({ const Value t38812 = c2_19900->v; const Value t38813 = element(t38812, (truthy(i_21790) ? TX(116) : TX(117))); ({ const Value t38814[] = {f2364(Value(X_21791), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2300(y_21789, X_21791, PY_19937, world_19902, TZ2_21759, a2_21760, yh_19933, H0_19930, f3_19921, dz_19913))}; call(t38813, t38812, t38814, uint32_t(2)); }); });
}
} }
{ double i_21792 = n3_21765;
for (; (i_21792 >= 0.0); (i_21792 = (i_21792 - 1.0))) {
{
double X_21793 = (xa_21763 + (((xb_21764 - xa_21763) * i_21792) / n3_21765));
(void)({ const Value t38816 = c2_19900->v; ({ const Value t38817[] = {f2364(Value(X_21793), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2300(({ double t38819 = (y_21789 + 0.35); (t38819 + (0.6 * num(({ const Value t38818[] = {get(world_19902, NM(137), SITE(24780)), Value(689.0), Value(y_21789)}; call(G.hash_260, undefined, t38818, uint32_t(3)); })))); }), X_21793, PY_19937, world_19902, TZ2_21759, a2_21760, yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38816, NM(186), SITE(24781), t38817, uint32_t(2)); }); });
}
} }
(void)({ const Value t38820 = c2_19900->v; invoke(t38820, NM(185), SITE(24782), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t38824 = c2_19900->v; ({ const Value t38823 = ({ const Value t38821[] = {({ const Value t38822[] = {stone3_21767, pale2_19995->v, Value(0.17)}; call(G.mixc2_1897, undefined, t38822, uint32_t(3)); }), Value(0.8)}; call(G.css2_1896, undefined, t38821, uint32_t(2)); }); set(t38824, NM(27), t38823, SITE(24783)); t38823; }); });
(void)({ const Value t38825 = c2_19900->v; invoke(t38825, NM(182), SITE(24784), nullptr, uint32_t(0)); });
(void)({ Value t38830 = c2_19900->v; ({ const Value t38829 = ({ const Value t38826[] = {({ const Value t38827[] = {get(L3_19957->v, NM(49), SITE(24785)), listed({Value(60.0), Value(72.0), Value(80.0)}), Value(0.5)}; call(G.mixc2_1897, undefined, t38827, uint32_t(3)); }), Value((0.28 * (1.0 - (0.5 * num(({ const Value t38828[] = {Value((num(v_19910->v) / 90.0))}; call(G.clamp4_256, undefined, t38828, uint32_t(1)); }))))))}; call(G.css2_1896, undefined, t38826, uint32_t(2)); }); set(t38830, NM(179), t38829, SITE(24786)); t38829; }); });
(void)({ const double t38831 = 0.7; set(c2_19900->v, NM(183), Value(t38831), SITE(24787)); t38831; });
(void)({ const Value t38832 = c2_19900->v; invoke(t38832, NM(180), SITE(24788), nullptr, uint32_t(0)); });
{ double y_21794 = (-3.0);
for (; (y_21794 < 8.0); (y_21794 = (y_21794 + 1.0))) {
{
bool pen7_21795 = false;
{ double i_21796 = 0.0;
for (; (i_21796 <= n3_21765); (i_21796 = (i_21796 + 1.0))) {
{
double X_21797 = (xa_21763 + (((xb_21764 - xa_21763) * i_21796) / n3_21765)); Value H6_21798 = ({ Value t38838 = ({ Value t38837 = ({ Value t38835 = add(f2295(s2_19923->v, world_19902), Value(9.0)); add(t38835, Value((y_21794 * 4.6))); }); add(t38837, Value((3.4 * num(({ const Value t38836[] = {get(world_19902, NM(137), SITE(24789)), Value((680.0 + y_21794)), Value((X_21797 / 46.0))}; call(G.noise_261, undefined, t38836, uint32_t(3)); }))))); }); add(t38838, Value((0.06 * (X_21797 - num(s2_19923->v))))); });
if (less(({ const Value t38839[] = {get(world_19902, NM(137), SITE(24790)), Value((690.0 + y_21794)), Value((X_21797 / 26.0))}; call(G.noise_261, undefined, t38839, uint32_t(3)); }), Value((-0.25)), 0)) {
{
(void)(pen7_21795 = false);
continue;
}
}
Value p_21799 = listed({f2364(Value(X_21797), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(H6_21798, Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))});
if (pen7_21795) { (void)({ const Value t38840 = c2_19900->v; ({ Arr* t38841 = array(1); spread(t38841, p_21799); const Value t38841r = invoke(t38840, NM(186), SITE(24791), t38841->a, uint32_t(t38841->n)); keep(t38841); t38841r; }); });
 } else { (void)({ const Value t38842 = c2_19900->v; ({ Arr* t38843 = array(1); spread(t38843, p_21799); const Value t38843r = invoke(t38842, NM(187), SITE(24792), t38843->a, uint32_t(t38843->n)); keep(t38843); t38843r; }); });
 }
(void)(pen7_21795 = true);
}
} }
}
} }
(void)({ const Value t38844 = c2_19900->v; invoke(t38844, NM(184), SITE(24793), nullptr, uint32_t(0)); });
(void)({ const Value t38845 = c2_19900->v; invoke(t38845, NM(40), SITE(24794), nullptr, uint32_t(0)); });
double ia_21772 = Jmax(num(a2_21760), num(X02_20035->v)); double ib_21773 = Jmin(num(b_21761), num(X12_20036->v));
if ((ib_21773 <= ia_21772)) {
return undefined;
}
double q2_21774 = Jmax(2.0, std::ceil(((ib_21773 - ia_21772) / 4.0))); double roof5_21775 = 6.2;
(void)({ const Value t38846 = c2_19900->v; invoke(t38846, NM(180), SITE(24795), nullptr, uint32_t(0)); });
{ double i_21800 = 0.0;
for (; (i_21800 <= q2_21774); (i_21800 = (i_21800 + 1.0))) {
{
double X_21801 = (ia_21772 + (((ib_21773 - ia_21772) * i_21800) / q2_21774));
(void)({ const Value t38848 = c2_19900->v; ({ const Value t38849[] = {f2364(Value(X_21801), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(add(({ const Value t38850 = world_19902; ({ const Value t38851[] = {Value(X_21801)}; invoke(t38850, NM(42), SITE(24796), t38851, uint32_t(1)); }); }), Value(roof5_21775)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38848, NM(186), SITE(24797), t38849, uint32_t(2)); }); });
}
} }
{ double i_21802 = q2_21774;
for (; (i_21802 >= 0.0); (i_21802 = (i_21802 - 1.0))) {
{
double X_21803 = (ia_21772 + (((ib_21773 - ia_21772) * i_21802) / q2_21774));
(void)({ const Value t38853 = c2_19900->v; ({ const Value t38854[] = {f2364(Value(X_21803), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value((num(({ const Value t38855 = world_19902; ({ const Value t38856[] = {Value(X_21803)}; invoke(t38855, NM(42), SITE(24798), t38856, uint32_t(1)); }); })) - 0.4)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913))}; invoke(t38853, NM(186), SITE(24799), t38854, uint32_t(2)); }); });
}
} }
(void)({ const Value t38857 = c2_19900->v; invoke(t38857, NM(185), SITE(24800), nullptr, uint32_t(0)); });
Value warm16_21776 = ((Jmod(num(get(t_21758, NM(59), SITE(24801))), 2.0) < 1.0) ? listed({Value(240.0), Value(178.0), Value(84.0)}) : listed({Value(206.0), Value(220.0), Value(224.0)}));
(void)({ Value t38861 = c2_19900->v; ({ const Value t38860 = ({ const Value t38858[] = {({ const Value t38859[] = {listed({Value(14.0), Value(17.0), Value(19.0)}), warm16_21776, Value(0.13)}; call(G.mixc2_1897, undefined, t38859, uint32_t(3)); })}; call(G.css2_1896, undefined, t38858, uint32_t(1)); }); set(t38861, NM(27), t38860, SITE(24802)); t38860; }); });
(void)({ const Value t38862 = c2_19900->v; invoke(t38862, NM(182), SITE(24803), nullptr, uint32_t(0)); });
(void)({ Value t38866 = c2_19900->v; ({ const Value t38865 = ({ const Value t38863[] = {({ const Value t38864[] = {get(L3_19957->v, NM(49), SITE(24804)), warm16_21776, Value(0.3)}; call(G.mixc2_1897, undefined, t38864, uint32_t(3)); }), Value(0.9)}; call(G.css2_1896, undefined, t38863, uint32_t(2)); }); set(t38866, NM(179), t38865, SITE(24805)); t38865; }); });
(void)({ const double t38867 = 1.0; set(c2_19900->v, NM(183), Value(t38867), SITE(24806)); t38867; });
(void)({ const Value t38868 = c2_19900->v; invoke(t38868, NM(184), SITE(24807), nullptr, uint32_t(0)); });
{
Value K_21804 = ({ const Value t38869[] = {world_19902, t_21758}; call(G.kitOf2_362, undefined, t38869, uint32_t(2)); }); double still12_21805 = (1.0 / (1.0 + Jpow((num(v_19910->v) / 22.0), 2.0)));
if (truthy(get(K_21804, NM(1160), SITE(24808)))) {
(void)f2303(0.95, 2.6, ({ const Value t38870[] = {get(K_21804, NM(1160), SITE(24809)), warm16_21776, Value(0.35)}; call(G.mixc2_1897, undefined, t38870, uint32_t(3)); }), 0.17, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
(void)f2303(0.0, 0.95, G.BLACK7_1975, 0.22, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
if (truthy(get(K_21804, NM(49), SITE(24810)))) {
(void)f2303(0.95, 1.12, get(K_21804, NM(49), SITE(24811)), 0.3, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
}
(void)f2303(2.58, 2.7, listed({Value(150.0), Value(154.0), Value(154.0)}), 0.16, c2_19900, q2_21774, ia_21772, ib_21773, PX_19936, TZ2_21759, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930);
{ double n4_21827 = Jmax(1.0, std::ceil(({ double t38872 = (ia_21772 - num(a2_21760)); (t38872 / num(get(K_21804, NM(320), SITE(24812)))); })));
for (; less(add(a2_21760, Value(({ double t38873 = n4_21827; (t38873 * num(get(K_21804, NM(320), SITE(24813)))); }))), Value(ib_21773), 0); (n4_21827 = (n4_21827 + 1.0))) {
{
Value X_21828 = add(a2_21760, Value(({ double t38874 = n4_21827; (t38874 * num(get(K_21804, NM(320), SITE(24814)))); })));
(void)({ Value t38875 = add(X_21828, Value(0.16)); f2304(X_21828, t38875, 0.0, Value(roof5_21775), G.BLACK7_1975, (0.55 * (0.35 + (0.65 * still12_21805))), PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (truthy(double(i32(n4_21827) & i32(1.0)))) {
(void)({ double t38876 = Jmin(ib_21773, num(add(X_21828, get(K_21804, NM(320), SITE(24815))))); f2304(X_21828, Value(t38876), 0.95, Value(2.6), G.BLACK7_1975, 0.07, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
}
} }
for (Walk t38877(f29(world_19902, t_21758, (ia_21772 - 3.0), (ib_21773 + 3.0), K_21804)); t38877.next();) { Value g_21829 = t38877.now();
{
if (less(get(g_21829, NM(115), SITE(24816)), Value(0.0), 1)) {
continue;
}
Value N8_21830 = ({ const Value t38878[] = {g_21829}; call(G.niche_364, undefined, t38878, uint32_t(1)); });
if (truthy(N8_21830)) {
{
bool green4_21831 = equal(get(g_21829, NM(116), SITE(24817)), TX(58));
(void)({ double t38881 = ({ Value t38879 = get(g_21829, NM(114), SITE(24818)); (num(t38879) - num(get(N8_21830, NM(371), SITE(24819)))); }); Value t38882 = ({ Value t38880 = get(g_21829, NM(114), SITE(24820)); add(t38880, get(N8_21830, NM(371), SITE(24821))); }); Value t38883 = get(N8_21830, NM(455), SITE(24822)); f2304(Value(t38881), t38882, 0.15, t38883, (green4_21831 ? listed({Value(58.0), Value(146.0), Value(96.0)}) : listed({Value(226.0), Value(218.0), Value(194.0)})), 0.92, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ double t38884 = (num(get(g_21829, NM(114), SITE(24823))) - (green4_21831 ? 0.6 : 0.9)); Value t38885 = add(get(g_21829, NM(114), SITE(24824)), Value((green4_21831 ? 0.6 : 0.0))); f2304(Value(t38884), t38885, (green4_21831 ? 0.15 : 0.9), Value((green4_21831 ? 2.15 : 1.95)), (green4_21831 ? listed({Value(30.0), Value(108.0), Value(66.0)}) : get(K_21804, NM(1489), SITE(24825))), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ double t38886 = (num(get(g_21829, NM(114), SITE(24826))) - 0.8); Value t38887 = add(get(g_21829, NM(114), SITE(24827)), Value(0.8)); f2304(Value(t38886), t38887, 2.7, Value(3.3), (green4_21831 ? listed({Value(40.0), Value(160.0), Value(94.0)}) : listed({Value(236.0), Value(122.0), Value(36.0)})), 1.0, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (((still12_21805 > 0.3) && less(k_19920->v, Value(6.0), 1))) {
{
Value G17_21832 = ({ const Value t38888[] = {(green4_21831 ? get(K_21804, NM(407), SITE(24828)) : get(K_21804, NM(1490), SITE(24829)))}; call(G.strokes_367, undefined, t38888, uint32_t(1)); }); double z_21833 = (0.38 * num(k_19920->v)); double x02_21834 = ({ Value t38889 = f2364(get(g_21829, NM(114), SITE(24830)), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); (num(t38889) - ((num(get(G17_21832, NM(4), SITE(24831))) * z_21833) / 2.0)); }); double y03_21835 = ({ double t38890 = f2365(f2302(get(g_21829, NM(114), SITE(24832)), world_19902), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913); (t38890 - (2.81 * num(k_19920->v))); });
(void)({ Value t38893 = c2_19900->v; ({ const Value t38892 = ({ const Value t38891[] = {listed({Value(240.0), Value(246.0), Value(240.0)}), Value(((still12_21805 - 0.3) / 0.7))}; call(G.css2_1896, undefined, t38891, uint32_t(2)); }); set(t38893, NM(179), t38892, SITE(24833)); t38892; }); });
(void)({ const Value t38894 = TX(320); set(c2_19900->v, NM(178), t38894, SITE(24834)); t38894; });
for (Walk t38895(get(G17_21832, NM(204), SITE(24835))); t38895.next();) { const Value t38896 = listOf(t38895.now()); Value ax2_21836 = element(t38896, 0.0); Value ay2_21837 = element(t38896, 1.0); Value bx3_21838 = element(t38896, 2.0); Value by3_21839 = element(t38896, 3.0); Value th2_21840 = element(t38896, 4.0);
{
(void)({ Value t38898 = c2_19900->v; ({ const double t38897 = Jmax(0.6, (num(th2_21840) * z_21833)); set(t38898, NM(183), Value(t38897), SITE(24836)); t38897; }); });
(void)({ const Value t38899 = c2_19900->v; invoke(t38899, NM(180), SITE(24837), nullptr, uint32_t(0)); });
(void)({ const Value t38900 = c2_19900->v; ({ const Value t38901[] = {Value((x02_21834 + (num(ax2_21836) * z_21833))), Value((y03_21835 - (num(ay2_21837) * z_21833)))}; invoke(t38900, NM(187), SITE(24838), t38901, uint32_t(2)); }); });
(void)({ const Value t38902 = c2_19900->v; ({ const Value t38903[] = {Value((x02_21834 + (num(bx3_21838) * z_21833))), Value((y03_21835 - (num(by3_21839) * z_21833)))}; invoke(t38902, NM(186), SITE(24839), t38903, uint32_t(2)); }); });
(void)({ const Value t38904 = c2_19900->v; invoke(t38904, NM(184), SITE(24840), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
{
(void)({ double t38905 = (num(get(g_21829, NM(114), SITE(24841))) - 0.5); Value t38906 = add(get(g_21829, NM(114), SITE(24842)), Value(0.5)); f2304(Value(t38905), t38906, 0.75, Value(1.75), listed({Value(186.0), Value(46.0), Value(34.0)}), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
if (truthy(get(K_21804, NM(287), SITE(24843)))) {
(void)({ double t38907 = (num(get(g_21829, NM(114), SITE(24844))) - 0.12); Value t38908 = add(get(g_21829, NM(114), SITE(24845)), Value(0.12)); f2304(Value(t38907), t38908, 1.86, Value(2.06), listed({Value(255.0), Value(84.0), Value(64.0)}), 1.0, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
}
}
}
}
if (truthy(get(K_21804, NM(1491), SITE(24846)))) {
{ double n4_21841 = Jmax(1.0, std::ceil(({ double t38910 = (ia_21772 - num(a2_21760)); (t38910 / num(get(K_21804, NM(1491), SITE(24847)))); })));
for (; less(add(a2_21760, Value(({ double t38911 = n4_21841; (t38911 * num(get(K_21804, NM(1491), SITE(24848)))); }))), Value(ib_21773), 0); (n4_21841 = (n4_21841 + 1.0))) {
(void)({ Value t38914 = add(a2_21760, Value(({ double t38912 = n4_21841; (t38912 * num(get(K_21804, NM(1491), SITE(24849)))); }))); Value t38915 = add(add(a2_21760, Value(({ double t38913 = n4_21841; (t38913 * num(get(K_21804, NM(1491), SITE(24850)))); }))), Value(0.22)); f2304(t38914, t38915, 0.16, Value(0.34), listed({Value(255.0), Value(232.0), Value(180.0)}), 0.95, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
} }
}
if (truthy(get(K_21804, NM(1492), SITE(24851)))) {
{ double n4_21842 = Jmax(0.0, std::ceil((({ double t38917 = (ia_21772 - num(a2_21760)); (t38917 / num(get(K_21804, NM(1492), SITE(24852)))); }) - 0.5)));
for (; less(add(add(a2_21760, Value(({ double t38918 = (n4_21842 + 0.5); (t38918 * num(get(K_21804, NM(1492), SITE(24853)))); }))), Value(4.0)), Value(ib_21773), 0); (n4_21842 = (n4_21842 + 1.0))) {
{
Value X_21843 = add(a2_21760, Value(({ double t38919 = (n4_21842 + 0.5); (t38919 * num(get(K_21804, NM(1492), SITE(24854)))); })));
if (less(add(X_21843, Value(40.0)), b_21761, 1)) {
continue;
}
(void)({ Value t38920 = add(X_21843, Value(3.8)); f2304(X_21843, t38920, 4.4, Value(5.3), listed({Value(70.0), Value(74.0), Value(74.0)}), 0.9, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
(void)({ Value t38921 = add(X_21843, Value(0.3)); Value t38922 = add(X_21843, Value(3.5)); f2304(t38921, t38922, 5.05, Value(5.2), listed({Value(120.0), Value(124.0), Value(124.0)}), 0.5, PX_19936, TZ2_21759, smear_20001, k_19920, PY_19937, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930); });
}
} }
}
}
double calm2_21777 = (1.0 / (1.0 + Jpow((num(v_19910->v) / 14.0), 2.0))); double gap3_21778 = 12.0;
(void)({ Value t38925 = c2_19900->v; ({ const Value t38924 = ({ const Value t38923[] = {warm16_21776, Value((0.9 - (0.35 * (1.0 - calm2_21777))))}; call(G.css2_1896, undefined, t38923, uint32_t(2)); }); set(t38925, NM(27), t38924, SITE(24855)); t38924; }); });
(void)({ Value t38928 = c2_19900->v; ({ const Value t38927 = ({ const Value t38926[] = {warm16_21776, Value(((0.16 * calm2_21777) + 0.02))}; call(G.css2_1896, undefined, t38926, uint32_t(2)); }); set(t38928, NM(179), t38927, SITE(24856)); t38927; }); });
{ double X_21844 = (std::ceil((ia_21772 / gap3_21778)) * gap3_21778);
for (; (X_21844 < ib_21773); (void)(X_21844 = (X_21844 + gap3_21778))) {
{
Value x_21845 = f2364(Value(X_21844), Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); double y_21846 = f2365(Value((num(add(({ const Value t38930 = world_19902; ({ const Value t38931[] = {Value(X_21844)}; invoke(t38930, NM(42), SITE(24857), t38931, uint32_t(1)); }); }), Value(roof5_21775))) - 0.7)), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913); double W9_21847 = ({ double t38933 = (gap3_21778 * num(k_19920->v)); Jmin(t38933, ({ double t38932 = ((2.2 * num(k_19920->v)) * 0.5); (t38932 + ((num(smear_20001->v) * num(k_19920->v)) * 2.2)); })); });
(void)({ Value t38935 = c2_19900->v; ({ const double t38934 = (1.0 / (1.0 + ((W9_21847 / ((9.0 * num(k_19920->v)) / 6.0)) * 0.35))); set(t38935, NM(30), Value(t38934), SITE(24858)); t38934; }); });
(void)({ const Value t38936 = c2_19900->v; ({ const Value t38937[] = {Value((num(x_21845) - (W9_21847 / 2.0))), Value(y_21846), Value(W9_21847), Value(1.4)}; invoke(t38936, NM(46), SITE(24859), t38937, uint32_t(4)); }); });
(void)({ const double t38938 = calm2_21777; set(c2_19900->v, NM(30), Value(t38938), SITE(24860)); t38938; });
Value g_21848 = ({ const Value t38939 = c2_19900->v; ({ const Value t38940[] = {x_21845, Value(y_21846), Value(0.0), x_21845, Value(y_21846), Value((5.6 * num(k_19920->v)))}; invoke(t38939, NM(44), SITE(24861), t38940, uint32_t(6)); }); });
(void)({ const Value t38941 = g_21848; ({ const Value t38942[] = {Value(0.0), ({ const Value t38943[] = {warm16_21776, Value(0.2)}; call(G.css2_1896, undefined, t38943, uint32_t(2)); })}; invoke(t38941, NM(45), SITE(24862), t38942, uint32_t(2)); }); });
(void)({ const Value t38944 = g_21848; ({ const Value t38945[] = {Value(1.0), ({ const Value t38946[] = {warm16_21776, Value(0.0)}; call(G.css2_1896, undefined, t38946, uint32_t(2)); })}; invoke(t38944, NM(45), SITE(24863), t38945, uint32_t(2)); }); });
Value old3_21849 = get(c2_19900->v, NM(27), SITE(24864));
(void)({ const Value t38947 = g_21848; set(c2_19900->v, NM(27), t38947, SITE(24865)); t38947; });
(void)({ const Value t38948 = c2_19900->v; ({ const Value t38949[] = {Value((num(x_21845) - (5.6 * num(k_19920->v)))), Value(y_21846), Value((11.2 * num(k_19920->v))), Value(((roof5_21775 - 0.7) * num(k_19920->v)))}; invoke(t38948, NM(46), SITE(24866), t38949, uint32_t(4)); }); });
(void)({ const Value t38950 = old3_21849; set(c2_19900->v, NM(27), t38950, SITE(24867)); t38950; });
}
} }
(void)({ const double t38951 = 1.0; set(c2_19900->v, NM(30), Value(t38951), SITE(24868)); t38951; });
for (Walk t38952(listed({listed({a2_21760, Value(1.0)}), listed({b_21761, Value((-1.0))})})); t38952.next();) { const Value t38953 = listOf(t38952.now()); Value X_21850 = element(t38953, 0.0); Value d_21851 = element(t38953, 1.0);
if ((less(X_21850, X02_20035->v, 1) && less(X_21850, X12_20036->v, 0))) {
{
Value x_21852 = f2364(X_21850, Value(TZ2_21759), carX_19931, s2_19923, f3_19921, dz_19913); double y_21853 = f2365(({ const Value t38954 = world_19902; ({ const Value t38955[] = {X_21850}; invoke(t38954, NM(42), SITE(24869), t38955, uint32_t(1)); }); }), Value(TZ2_21759), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ Value t38959 = c2_19900->v; ({ const Value t38958 = ({ const Value t38956[] = {({ const Value t38957[] = {get(L3_19957->v, NM(79), SITE(24870)), get(L3_19957->v, NM(49), SITE(24871)), Value(0.45)}; call(G.mixc2_1897, undefined, t38957, uint32_t(3)); })}; call(G.css2_1896, undefined, t38956, uint32_t(1)); }); set(t38959, NM(27), t38958, SITE(24872)); t38958; }); });
(void)({ const Value t38960 = c2_19900->v; ({ const Value t38961[] = {(less(d_21851, Value(0.0), 1) ? Value((num(x_21852) - (0.9 * num(k_19920->v)))) : x_21852), Value((y_21853 - ((roof5_21775 + 1.6) * num(k_19920->v)))), Value((0.9 * num(k_19920->v))), Value(((roof5_21775 + 1.6) * num(k_19920->v)))}; invoke(t38960, NM(46), SITE(24873), t38961, uint32_t(4)); }); });
}
}
}
return undefined;
}
// shines 62125
Value f2334(Value q2_22058, Value T_2_22043, Box* L3_19957, Value z_22026, Box* airy2_19998, Value st4_19903, Box* here3_19928, double kin5_22030, Box* tone3_20000, Value o_22025, Box* ground5_19993) { Globals& G = *now_; 
Value b_22059 = f2330(q2_22058, L3_19957, z_22026, airy2_19998, st4_19903, here3_19928); Value l_22060 = listed({made(SHAPE(432), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39654[] = {({ const Value t39655[] = {b_22059, f2330(f2329(TX(383), kin5_22030, tone3_20000, z_22026, L3_19957, o_22025, ground5_19993, airy2_19998, st4_19903, here3_19928), L3_19957, z_22026, airy2_19998, st4_19903, here3_19928), Value(0.55)}; call(G.mixc2_1897, undefined, t39655, uint32_t(3)); })}; call(G.css2_1896, undefined, t39654, uint32_t(1)); })})});
if (truthy(T_2_22043)) {
(void)({ const Value t39656 = l_22060; ({ const Value t39657[] = {made(SHAPE(433), {get(T_2_22043, NM(7), SITE(25339)), get(T_2_22043, NM(8), SITE(25340)), get(T_2_22043, NM(164), SITE(25341)), ({ const Value t39658[] = {({ const Value t39659[] = {b_22059, ({ const Value t39660[] = {get(T_2_22043, NM(160), SITE(25342))}; call(G.hex3_1895, undefined, t39660, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1897, undefined, t39659, uint32_t(3)); })}; call(G.css2_1896, undefined, t39658, uint32_t(1)); })})}; invoke(t39656, NM(2), SITE(25343), t39657, uint32_t(1)); }); });
}
return l_22060;
}
// mead 58321
Value f2376(Value q2_22349, Box* L3_19957) { Globals& G = *now_; 
return ({ const Value t40311[] = {q2_22349, get(L3_19957->v, NM(1383), SITE(25681))}; call(G.meadow_827, undefined, t40311, uint32_t(2)); });
}
// turn7 58423
Value f2405(Value az_22435, Value el2_22436, Box* view10_19938, Value st4_19903, Box* w_19905, Box* f3_19921, Value cx_22428, Box* yh_19933) { Globals& G = *now_; 
double d_22437 = (num(az_22435) - num(view10_19938->v));
(void)(d_22437 = ({ double t40406 = d_22437; (t40406 - ({ double t40405 = G.TAU34_1959; (t40405 * Jround(({ double t40404 = d_22437; (t40404 / G.TAU34_1959); }))); })); }));
return (truthy(get(st4_19903, NM(15), SITE(25729))) ? (({ double t40407 = std::fabs(d_22437); (t40407 > (((num(w_19905->v) / 2.0) / num(f3_19921->v)) + 0.6)); }) ? null : listed({add(cx_22428, Value((num(f3_19921->v) * d_22437))), Value((num(yh_19933->v) - (num(f3_19921->v) * std::tan(num(el2_22436))))), Value(d_22437)})) : ((std::fabs(d_22437) > 1.25) ? null : listed({add(cx_22428, Value((num(f3_19921->v) * std::tan(d_22437)))), Value((num(yh_19933->v) - ({ double t40408 = (num(f3_19921->v) * std::tan(num(el2_22436))); (t40408 / std::cos(d_22437)); }))), Value(d_22437)})));
}
Value w2405(const Call& c) { (void)c; Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st4_19903 = c.fn->held_()[1]; Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_22428 = c.fn->held_()[4]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2405(c[0], c[1], view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933)); }
// function 61363
Value w2458(const Call& c) { (void)c;     Value a2_22720 = c[0]; Value b_22721 = c[1]; 
return add(a2_22720, b_22721);
}
// function 62155
Value w2468(const Call& c) { (void)c;   Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22748 = c.fn->held_()[1]; const Value laneZ3_20152 = c.fn->held_()[2]; const Value world_19902 = c.fn->held_()[3]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19901 = c.fn->held_()[7]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19964 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19963 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19903 = c.fn->held_()[28]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19929 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2324(o_22748, f2466(o_22748, world_19902), undefined, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, PY_19937, vel_19909, headlamp_20159, glare2_19974, thick_19976, c2_19900, L3_19957, time_19915, own9_19908, mo_19907, veh_20157, carX_19931, s2_19923, yh_19933, H0_19930, need3_19965, bore2_19964, SOFT9_19960, onGround_19963, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, near13_20044, clearOf_20051, kit__20007, eye4_19929, note2_20005, rests_19904, facing_19944, w_19905);
}
// r 68034
Value f2643(double n3_23920, double s2_23910) { Globals& G = *now_; 
return ({ const Value t43164[] = {Value(s2_23910), Value(n3_23920)}; call(G.hash_260, undefined, t43164, uint32_t(2)); });
}
// function 68347
Value w2680(const Call& c) { (void)c;   const double a2_24109 = num(c.fn->held_()[0]); const double e_24113 = num(c.fn->held_()[1]); const double b_24110 = num(c.fn->held_()[2]); const double h4_24112 = num(c.fn->held_()[3]); const double W9_24111 = num(c.fn->held_()[4]);  Value __24114 = c[0]; Value k_24115 = c[1]; 
return listed({listed({Value(((a2_24109 - 0.4) + ((e_24113 * num(add(k_24115, Value(1.0)))) / 5.0))), Value((b_24110 + ((h4_24112 * num(add(k_24115, Value(1.0)))) / 5.0)))}), listed({Value((((a2_24109 + W9_24111) + 0.4) - ((e_24113 * num(add(k_24115, Value(1.0)))) / 5.0))), Value((b_24110 + ((h4_24112 * num(add(k_24115, Value(1.0)))) / 5.0)))})});
}
// dark5 75328
bool f2776(Value c2_24770) { 
return less(({ Value t45121 = ({ Value t45120 = element(c2_24770, 0.0); add(t45120, element(c2_24770, 1.0)); }); add(t45121, element(c2_24770, 2.0)); }), Value(470.0), 0);
}
// function 79470
Value w2953(const Call& c) { (void)c;      
return null;
}
// at15 81011
Value f2988(Value X_26503, Value z_26504, Value PX_26496, Value PY_26497, Value H6_26500) { 
return listed({({ const Value t48791[] = {X_26503, z_26504}; call(PX_26496, undefined, t48791, uint32_t(2)); }), ({ const Value t48792[] = {H6_26500, z_26504}; call(PY_26497, undefined, t48792, uint32_t(2)); })});
}
// at15 81069
Value f2993(double j_26564, Value i0_26531, Value dx_26534, Value sd_26542, Box* e_26558, Value z_26530, Value K_26528, double H6_26559, Value Y_26536, double thick_26560, double m3_26545) { Globals& G = *now_; 
double X_26565 = (num(add(i0_26531, Value(j_26564))) * num(dx_26534)); Value on13_26566 = ({ const Value t48885[] = {({ Value t48888 = ({ const Value t48886[] = {sd_26542, add(Value(2572.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.06)))}; call(G.noise_261, undefined, t48886, uint32_t(3)); }); add(t48888, Value((0.35 * num(({ const Value t48887[] = {sd_26542, add(Value(2580.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.015)))}; call(G.noise_261, undefined, t48887, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_259, undefined, t48885, uint32_t(3)); }); Value y_26567 = ({ const Value t48889 = K_26528; ({ const Value t48890[] = {Value((H6_26559 + (26.0 * num(({ const Value t48891[] = {sd_26542, add(Value(2590.0), e_26558->v), Value((X_26565 / (num(z_26530) * 0.05)))}; call(G.noise_261, undefined, t48891, uint32_t(3)); }))))), z_26530}; invoke(t48889, NM(324), SITE(30943), t48890, uint32_t(2)); }); }); double hi_26568 = Jmax(num(element(Y_26536, j_26564)), num(y_26567));
return listed({Value(hi_26568), Value(Jmax(hi_26568, num(add(y_26567, Value(((thick_26560 * num(on13_26566)) * m3_26545))))))});
}
// street3 81389
Value f3020(Value K_26823, double G17_26824, Value draw4_26825, double free4_26826, Value rooms2_26827) { Globals& G = *now_; 
const Value t49445 = K_26823; needObject(t49445); Value world_26828 = get(t49445, NM(150), SITE(31193)); Value right_26829 = get(t49445, NM(327), SITE(31194)); Value box10_26830 = get(t49445, NM(113), SITE(31195)); Value PX_26831 = get(t49445, NM(323), SITE(31196)); Value PY_26832 = get(t49445, NM(324), SITE(31197)); Value f3_26833 = get(t49445, NM(202), SITE(31198)); Value dz_26834 = get(t49445, NM(314), SITE(31199)); Value s2_26835 = get(t49445, NM(78), SITE(31200)); Value around2_26836 = get(t49445, NM(218), SITE(31201)); Value clearOf_26837 = get(t49445, NM(332), SITE(31202)); Value c2_26838 = get(t49445, NM(160), SITE(31203)); double z_26839 = 60.0; double m3_26840 = (num(f3_26833) / num(add(Value(z_26839), dz_26834))); double a2_26841 = (std::floor(((num(s2_26835) - ((({ Value t49447 = ({ const Value t49446[] = {s2_26835, Value(z_26839)}; call(PX_26831, undefined, t49446, uint32_t(2)); }); (num(t49447) - num(get(box10_26830, NM(7), SITE(31204)))); }) + 60.0) / m3_26840)) / G17_26824)) - 1.0); double b_26842 = std::ceil((num(add(s2_26835, Value((((num(right_26829) - num(({ const Value t49448[] = {s2_26835, Value(z_26839)}; call(PX_26831, undefined, t49448, uint32_t(2)); }))) + 40.0) / m3_26840)))) / G17_26824)); Value mat5_26843 = ({ const Value t49449[] = {K_26823}; call(G.near6_2510, undefined, t49449, uint32_t(1)); }); Value ink2_26844 = ({ const Value t49450 = K_26823; ({ const Value t49451[] = {get(K_26823, NM(49), SITE(31205)), Value(0.7)}; invoke(t49450, NM(263), SITE(31206), t49451, uint32_t(2)); }); });
(void)({ const double t49452 = 0.9; set(c2_26838, NM(183), Value(t49452), SITE(31207)); t49452; });
(void)({ const Value t49453 = ink2_26844; set(c2_26838, NM(179), t49453, SITE(31208)); t49453; });
{ Box* i_26845 = box(Value(a2_26841));
for (bool t49454 = false;; t49454 = true) { if (t49454) { i_26845 = box(i_26845->v); (i_26845->v = Value((num(i_26845->v) + 1.0)));
 } if (!less(i_26845->v, Value(b_26842), 2)) break;
{
double X_26846 = (num(i_26845->v) * G17_26824); Value r_26847 = Value(function(w3021, "r", 1, {world_26828, Value(reinterpret_cast<uint64_t>(i_26845), 0)}, 2)); Value t_26848 = ({ const Value t49455[] = {K_26823, Value(X_26846), Value((X_26846 + G17_26824))}; call(G.homeAt_374, undefined, t49455, uint32_t(3)); });
if (truthy(({ const bool t49459 = ((!truthy(t_26848) || less(f3021(Value(0.0), world_26828, i_26845), Value(free4_26826), 1)) || !truthy(({ const Value t49456[] = {Value((X_26846 + (G17_26824 / 2.0))), Value(((G17_26824 / 2.0) + 18.0))}; call(clearOf_26837, undefined, t49456, uint32_t(2)); }))); t49459 ? Value(t49459) : ({ const Value t49457 = around2_26836; ({ const Value t49458[] = {Value(function(w3022, "", 1, {Value(X_26846), Value(G17_26824), rooms2_26827}, 2))}; invoke(t49457, NM(56), SITE(31209), t49458, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26849 = ({ const Value t49460[] = {Value(X_26846), Value(z_26839)}; call(PX_26831, undefined, t49460, uint32_t(2)); }); Value y_26850 = add(({ const Value t49461[] = {({ const Value t49462 = world_26828; ({ const Value t49463[] = {Value((X_26846 + (G17_26824 / 2.0)))}; invoke(t49462, NM(42), SITE(31210), t49463, uint32_t(1)); }); }), Value(z_26839)}; call(PY_26832, undefined, t49461, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49464[] = {K_26823, ({ Value t49465 = get(draw4_26825, NM(65), SITE(31211)); add(t49465, i_26845->v); }), x_26849, y_26850, Value(m3_26840), listed({Value((-6.0)), Value(130.0), Value((G17_26824 + 8.0)), Value(2.0)}), Value(function(w3023, "", 2, {ink2_26844, draw4_26825, r_26847, Value(reinterpret_cast<uint64_t>(i_26845), 0), Value(G17_26824), Value(X_26846)}, 2)), Value(function(w3024, "", 1, {x_26849, y_26850, Value(m3_26840), ink2_26844}, 2))}; call(G.kept4_1952, undefined, t49464, uint32_t(8)); });
}
} }
return undefined;
}
// dress3 87119
Value f3066(Value K_27310, Value o_27311, Value z_27312, Value H6_27313) { Globals& G = *now_; 
if ((f2546(K_27310, o_27311, z_27312, H6_27313) || !truthy(({ const Value t50392 = G.DRESSED2_2806; ({ const Value t50393[] = {get(o_27311, NM(164), SITE(31803))}; invoke(t50392, NM(58), SITE(31804), t50393, uint32_t(1)); }); })))) {
return undefined;
}
const Value t50394 = K_27310; needObject(t50394); Value L3_27314 = get(t50394, NM(192), SITE(31805)); double id_27315 = std::fabs(num(({ const Value t50395 = get(o_27311, NM(50), SITE(31806)); truthy(t50395) ? t50395 : Value(0.0); })));
if (equal(get(o_27311, NM(164), SITE(31807)), TX(2126))) {
(void)f3067(1.0, Value(function(w3070, "", 3, {Value(id_27315)}, 2)), K_27310, o_27311, z_27312, H6_27313);
} else {
if (equal(get(o_27311, NM(164), SITE(31808)), TX(2127))) {
(void)f3067(1.0, Value(function(w3071, "", 3, {}, 2)), K_27310, o_27311, z_27312, H6_27313);
} else {
(void)f3067(0.0, Value(function(w3072, "", 3, {o_27311, Value(id_27315), L3_27314, z_27312, K_27310}, 2)), K_27310, o_27311, z_27312, H6_27313);
}
}
return undefined;
}
Value w3066(const Call& c) { (void)c;  return Value(f3066(c[0], c[1], c[2], c[3])); }
// function 87965
Value w3122(const Call& c) { (void)c;   const double a2_27807 = num(c.fn->held_()[0]); const double b_27808 = num(c.fn->held_()[1]);  Value q2_27811 = c[0]; 
return listed({listed({Value((a2_27807 + ((b_27808 - a2_27807) * num(q2_27811)))), Value(3.3)}), listed({Value((a2_27807 + ((b_27808 - a2_27807) * num(q2_27811)))), Value(6.0)})});
}
// function 90892
Value w3146(const Call& c) { Globals& G = *now_; (void)c;   const Value t_28016 = c.fn->held_()[0]; const Value X_28014 = c.fn->held_()[1]; const Value back5_28019 = c.fn->held_()[2];  Value g_28037 = c[0]; 
double q2_28038 = (num(t_28016) - num(get(g_28037, NM(153), SITE(32651))));
return Value(((({ double t52108 = (num(get(g_28037, NM(8), SITE(32652))) * q2_28038); (t52108 - (((G.G8_2915 / 2.0) * q2_28038) * q2_28038)); }) >= 0.0) && less(Value(std::fabs((num(({ Value t52109 = get(g_28037, NM(114), SITE(32653)); add(t52109, Value((num(get(g_28037, NM(7), SITE(32654))) * q2_28038))); })) - num(X_28014)))), back5_28019, 0)));
}
// function 93156
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const double h4_28719 = num(c.fn->held_()[0]); const double sd_28720 = num(c.fn->held_()[1]); const bool rock3_28687 = truthy(c.fn->held_()[2]); const Value i_28716 = c.fn->held_()[3]; const Value Q6_28679 = c.fn->held_()[4];  Value B13_28724 = c[0]; 
return f3227(B13_28724, 14.4, h4_28719, sd_28720, rock3_28687, add(i_28716, Value(std::floor((num(({ const Value t53759[] = {get(Q6_28679, NM(137), SITE(33812)), Value(7450.0)}; call(G.hash_260, undefined, t53759, uint32_t(2)); })) * 22.0)))));
}
// function 93843
Value w3323(const Call& c) { (void)c;     Value x_29172 = c[0]; 
return listed({listed({x_29172, Value(1.6)}), listed({x_29172, Value(3.9)})});
}
// guests 94639
Value f3408(Value E2_29737, double view10_29738, Value turn6_29739, double big3_29740) { Globals& G = *now_; 
const Value t56002 = E2_29737; needObject(t56002); Value w_29741 = get(t56002, NM(150), SITE(35199)); Value c2_29742 = get(t56002, NM(160), SITE(35200)); Value L3_29743 = get(t56002, NM(192), SITE(35201)); Value box10_29744 = get(t56002, NM(113), SITE(35202)); Value right_29745 = get(t56002, NM(327), SITE(35203)); Value yh_29746 = get(t56002, NM(776), SITE(35204)); Value f3_29747 = get(t56002, NM(202), SITE(35205)); Value time_29748 = get(t56002, NM(154), SITE(35206)); Value seed2_29749 = get(w_29741, NM(137), SITE(35207)); double wide4_29750 = (truthy(get(get(E2_29737, NM(152), SITE(35210)), NM(15), SITE(35211))) ? Jmin(1.0, (((num(right_29745) - num(get(box10_29744, NM(7), SITE(35208)))) / 2.0) / num(f3_29747))) : std::atan((((num(right_29745) - num(get(box10_29744, NM(7), SITE(35209)))) / 2.0) / num(f3_29747)))); double bright3_29751 = (0.75 + (0.25 * num(get(L3_29743, NM(352), SITE(35212)))));
{
Value e_29752 = f3392(seed2_29749, TX(224), time_29748);
if (truthy(e_29752)) {
{
Value v0_29753 = ({ const Value t56003[] = {w_29741, TX(224), get(e_29752, NM(146), SITE(35213)), Value(view10_29738)}; call(G.start_3082, undefined, t56003, uint32_t(4)); }); double d_29754 = (less(({ const Value t56004 = e_29752; ({ const Value t56005[] = {Value(4.0)}; invoke(t56004, NM(158), SITE(35214), t56005, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_29755 = ({ const Value t56006[] = {add(v0_29753, Value(((d_29754 * ((1.3 * wide4_29750) + 0.3)) * ((2.0 * num(get(e_29752, NM(569), SITE(35215)))) - 1.0)))), Value(({ double t56009 = (0.3 + (0.14 * num(({ const Value t56007 = e_29752; ({ const Value t56008[] = {Value(5.0)}; invoke(t56007, NM(158), SITE(35216), t56008, uint32_t(1)); }); })))); (t56009 - (0.1 * Jpow(((2.0 * num(get(e_29752, NM(569), SITE(35217)))) - 1.0), 2.0))); }))}; call(turn6_29739, undefined, t56006, uint32_t(2)); });
if (truthy(p_29755)) {
{
(void)({ const Value t56010[] = {c2_29742, element(p_29755, 0.0), element(p_29755, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_29751)}; call(G.dot_3084, undefined, t56010, uint32_t(6)); });
(void)({ const Value t56012 = ({ const Value t56011[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_29751))}; call(G.css2_1896, undefined, t56011, uint32_t(2)); }); set(c2_29742, NM(27), t56012, SITE(35218)); t56012; });
(void)({ const Value t56013 = c2_29742; ({ const Value t56014[] = {Value((num(element(p_29755, 0.0)) - 4.5)), Value((num(element(p_29755, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56013, NM(46), SITE(35219), t56014, uint32_t(4)); }); });
(void)({ const Value t56015 = c2_29742; ({ const Value t56016[] = {add(element(p_29755, 0.0), Value(1.5)), Value((num(element(p_29755, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t56015, NM(46), SITE(35220), t56016, uint32_t(4)); }); });
if ((Jmod(num(time_29748), 2.4) < 0.16)) {
(void)({ const Value t56017[] = {c2_29742, element(p_29755, 0.0), element(p_29755, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3083, undefined, t56017, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29756 = f3392(seed2_29749, TX(2237), time_29748);
if (truthy(e_29756)) {
{
Value v0_29757 = ({ const Value t56018[] = {w_29741, TX(2237), get(e_29756, NM(146), SITE(35221)), Value(view10_29738)}; call(G.start_3082, undefined, t56018, uint32_t(4)); }); Value t_29758 = get(e_29756, NM(153), SITE(35222)); double h4_29759 = ((1.9 * num(t_29758)) * num(t_29758)); double d_29760 = (less(({ const Value t56019 = e_29756; ({ const Value t56020[] = {Value(4.0)}; invoke(t56019, NM(158), SITE(35223), t56020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_29761 = ((d_29760 * num(({ const Value t56021[] = {t_29758, Value(18.0), Value(95.0)}; call(G.ease_259, undefined, t56021, uint32_t(3)); }))) * 7600.0); double D10_29762 = 17000.0; Value p_29763 = ({ const Value t56022[] = {add(add(v0_29757, Value((((num(({ const Value t56023 = e_29756; ({ const Value t56024[] = {Value(5.0)}; invoke(t56023, NM(158), SITE(35224), t56024, uint32_t(1)); }); })) - 0.5) * wide4_29750) * 0.9))), Value(std::atan((X_29761 / D10_29762)))), Value(std::atan((h4_29759 / D10_29762)))}; call(turn6_29739, undefined, t56022, uint32_t(2)); });
if (truthy(({ const Value t56026 = p_29763; !truthy(t56026) ? t56026 : Value(({ Value t56025 = element(p_29763, 1.0); less(t56025, Value((num(get(box10_29744, NM(8), SITE(35225))) - 40.0)), 1); })); }))) {
{
const Value t56027 = listOf(p_29763); Value x_29764 = element(t56027, 0.0); Value y_29765 = element(t56027, 1.0); double a2_29766 = Jmin(1.0, (num(t_29758) / 2.0)); double lean5_29767 = ((d_29760 * num(({ const Value t56028[] = {t_29758, Value(14.0), Value(80.0)}; call(G.ease_259, undefined, t56028, uint32_t(3)); }))) * 1.05);
(void)({ const Value t56029 = c2_29742; invoke(t56029, NM(35), SITE(35226), nullptr, uint32_t(0)); });
(void)({ const Value t56030 = c2_29742; ({ const Value t56031[] = {x_29764, y_29765}; invoke(t56030, NM(201), SITE(35227), t56031, uint32_t(2)); }); });
(void)({ const Value t56032 = c2_29742; ({ const Value t56033[] = {Value(((-lean5_29767) * (-1.0)))}; invoke(t56032, NM(650), SITE(35228), t56033, uint32_t(1)); }); });
Value g_29768 = ({ const Value t56034 = c2_29742; ({ const Value t56035[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_29758))) * big3_29740))}; invoke(t56034, NM(295), SITE(35229), t56035, uint32_t(4)); }); }); double W9_29769 = ((3.0 + (0.22 * num(t_29758))) * big3_29740); double l_29770 = ((20.0 + (0.5 * num(t_29758))) * big3_29740);
(void)({ const Value t56036 = g_29768; ({ const Value t56037[] = {Value(0.0), ({ const Value t56038[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_29766))}; call(G.css2_1896, undefined, t56038, uint32_t(2)); })}; invoke(t56036, NM(45), SITE(35230), t56037, uint32_t(2)); }); });
(void)({ const Value t56039 = g_29768; ({ const Value t56040[] = {Value(1.0), ({ const Value t56041[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1896, undefined, t56041, uint32_t(2)); })}; invoke(t56039, NM(45), SITE(35231), t56040, uint32_t(2)); }); });
(void)({ const Value t56042 = g_29768; set(c2_29742, NM(27), t56042, SITE(35232)); t56042; });
(void)({ const Value t56043 = c2_29742; invoke(t56043, NM(180), SITE(35233), nullptr, uint32_t(0)); });
(void)({ const Value t56044 = c2_29742; ({ const Value t56045[] = {Value((-1.0)), Value(0.0)}; invoke(t56044, NM(187), SITE(35234), t56045, uint32_t(2)); }); });
(void)({ const Value t56046 = c2_29742; ({ const Value t56047[] = {Value(((-W9_29769) * 0.8)), Value((l_29770 * 0.3)), Value((-W9_29769)), Value(l_29770)}; invoke(t56046, NM(243), SITE(35235), t56047, uint32_t(4)); }); });
(void)({ const Value t56048 = c2_29742; ({ const Value t56049[] = {Value(W9_29769), Value(l_29770)}; invoke(t56048, NM(186), SITE(35236), t56049, uint32_t(2)); }); });
(void)({ const Value t56050 = c2_29742; ({ const Value t56051[] = {Value((W9_29769 * 0.8)), Value((l_29770 * 0.3)), Value(1.0), Value(0.0)}; invoke(t56050, NM(243), SITE(35237), t56051, uint32_t(4)); }); });
(void)({ const Value t56052 = c2_29742; invoke(t56052, NM(182), SITE(35238), nullptr, uint32_t(0)); });
(void)({ const Value t56053 = c2_29742; invoke(t56053, NM(40), SITE(35239), nullptr, uint32_t(0)); });
(void)({ const Value t56054[] = {c2_29742, x_29764, y_29765, Value((12.0 * big3_29740)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_29766))}; call(G.lamp6_3083, undefined, t56054, uint32_t(6)); });
(void)({ const Value t56055[] = {c2_29742, x_29764, y_29765, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_29766)}; call(G.dot_3084, undefined, t56055, uint32_t(6)); });
if (less(t_29758, Value(26.0), 0)) {
(void)({ const Value t56056[] = {c2_29742, element(p_29763, 0.0), Value((num(yh_29746) - 2.0)), Value((60.0 * big3_29740)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_29758) / 26.0))))}; call(G.lamp6_3083, undefined, t56056, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_29771 = f3392(seed2_29749, TX(1414), time_29748);
if (truthy(e_29771)) {
{
Value v0_29772 = ({ const Value t56057[] = {w_29741, TX(1414), get(e_29771, NM(146), SITE(35240)), Value(view10_29738)}; call(G.start_3082, undefined, t56057, uint32_t(4)); }); Value way3_29773 = ({ Value t56061 = G.WAYS_3072; element(t56061, std::floor(({ Value t56060 = ({ const Value t56058 = e_29771; ({ const Value t56059[] = {Value(3.0)}; invoke(t56058, NM(158), SITE(35241), t56059, uint32_t(1)); }); }); (num(t56060) * num(lengthOf(G.WAYS_3072, SITE(35242)))); }))); }); double d_29774 = (less(({ const Value t56062 = e_29771; ({ const Value t56063[] = {Value(4.0)}; invoke(t56062, NM(158), SITE(35243), t56063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_29775 = (0.2 + (0.16 * num(({ const Value t56064 = e_29771; ({ const Value t56065[] = {Value(5.0)}; invoke(t56064, NM(158), SITE(35244), t56065, uint32_t(1)); }); })))); Value u_29776 = get(e_29771, NM(569), SITE(35245));
if (equal(way3_29773, TX(289))) {
{
Value p_29780 = ({ double t56067 = ((d_29774 * (wide4_29750 + 0.06)) * ((2.0 * num(u_29776)) - 1.0)); f3409(Value(t56067), ({ double t56066 = (el2_29775 + (0.02 * std::sin((num(u_29776) * 9.0)))); (t56066 + (0.012 * std::sin((num(time_29748) * 0.7)))); }), turn6_29739, v0_29772); }); double a2_29781 = (bright3_29751 * (0.62 + (0.38 * std::sin(({ double t56068 = (num(time_29748) * 0.9); (t56068 + (2.0 * std::sin((num(time_29748) * 0.23)))); })))));
if (truthy(p_29780)) {
{
(void)({ const Value t56069[] = {c2_29742, element(p_29780, 0.0), element(p_29780, 1.0), Value((15.0 * big3_29740)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_29781))}; call(G.lamp6_3083, undefined, t56069, uint32_t(6)); });
(void)({ const Value t56070[] = {c2_29742, element(p_29780, 0.0), element(p_29780, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_29781)}; call(G.dot_3084, undefined, t56070, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_29773, TX(2238))) {
for (Walk t56071(listed({Value(0.0), Value(1.0)})); t56071.next();) { Value k_29782 = t56071.now();
{
double q2_29783 = ({ double t56072 = (num(time_29748) * 0.5); (t56072 + (num(k_29782) * M_PI)); }); Value p_29784 = ({ double t56073 = (((d_29774 * (wide4_29750 + 0.06)) * ((2.0 * num(u_29776)) - 1.0)) + (0.022 * std::cos(q2_29783))); f3409(Value(t56073), ((el2_29775 + (0.012 * std::sin(q2_29783))) + (0.03 * num(u_29776))), turn6_29739, v0_29772); });
if (truthy(p_29784)) {
{
(void)({ const Value t56074[] = {c2_29742, element(p_29784, 0.0), element(p_29784, 1.0), Value((11.0 * big3_29740)), (truthy(k_29782) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_29751))}; call(G.lamp6_3083, undefined, t56074, uint32_t(6)); });
(void)({ const Value t56075[] = {c2_29742, element(p_29784, 0.0), element(p_29784, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_29751)}; call(G.dot_3084, undefined, t56075, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_29773, TX(2239))) {
{
Value m3_29785 = f3409(Value(((d_29774 * (wide4_29750 + 0.2)) * ((2.0 * num(u_29776)) - 1.0))), (el2_29775 + 0.06), turn6_29739, v0_29772); double R5_29786 = (21.0 * big3_29740);
if (truthy(m3_29785)) {
{
double q2_29787 = ((-0.12) * d_29774); Value l_29788 = ({ const Value t56076 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56077[] = {Value(function(w3410, "", 1, {Value(q2_29787), Value(d_29774), m3_29785, Value(R5_29786)}, 2))}; invoke(t56076, NM(16), SITE(35246), t56077, uint32_t(1)); }); });
(void)({ const Value t56078 = c2_29742; invoke(t56078, NM(180), SITE(35247), nullptr, uint32_t(0)); });
(void)({ const Value t56079 = l_29788; ({ const Value t56080[] = {Value(function(w3411, "", 2, {c2_29742}, 2))}; invoke(t56079, NM(21), SITE(35248), t56080, uint32_t(1)); }); });
(void)({ const Value t56081 = c2_29742; invoke(t56081, NM(185), SITE(35249), nullptr, uint32_t(0)); });
(void)({ const Value t56082 = TX(2240); set(c2_29742, NM(27), t56082, SITE(35250)); t56082; });
(void)({ const Value t56083 = c2_29742; invoke(t56083, NM(182), SITE(35251), nullptr, uint32_t(0)); });
(void)({ const Value t56085 = ({ const Value t56084[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1896, undefined, t56084, uint32_t(2)); }); set(c2_29742, NM(179), t56085, SITE(35252)); t56085; });
(void)({ const double t56086 = 0.8; set(c2_29742, NM(183), Value(t56086), SITE(35253)); t56086; });
(void)({ const Value t56087 = c2_29742; invoke(t56087, NM(184), SITE(35254), nullptr, uint32_t(0)); });
for (Walk t56088(l_29788); t56088.next();) { Value p_29793 = t56088.now();
{
(void)({ const Value t56089[] = {c2_29742, element(p_29793, 0.0), element(p_29793, 1.0), Value((8.0 * big3_29740)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_29751))}; call(G.lamp6_3083, undefined, t56089, uint32_t(6)); });
(void)({ const Value t56090[] = {c2_29742, element(p_29793, 0.0), element(p_29793, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_29751))}; call(G.dot_3084, undefined, t56090, uint32_t(6)); });
}
}
(void)({ const Value t56091[] = {c2_29742, element(m3_29785, 0.0), element(m3_29785, 1.0), Value((10.0 * big3_29740)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_29748) * 1.1)))))}; call(G.lamp6_3083, undefined, t56091, uint32_t(6)); });
}
}
}
} else {
{
Value t_29794 = get(e_29771, NM(153), SITE(35255)); Value T5_29795 = get(e_29771, NM(1311), SITE(35256)); double off3_29796 = ({ double t56094 = (M_PI - num(v0_29772)); (t56094 - ({ double t56093 = G.TAU49_3064; (t56093 * Jround(({ double t56092 = (M_PI - num(v0_29772)); (t56092 / G.TAU49_3064); }))); })); }); double stay_29797 = ((((((off3_29796 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t56095 = e_29771; ({ const Value t56096[] = {Value(6.0)}; invoke(t56095, NM(158), SITE(35257), t56096, uint32_t(1)); }); }))))) * wide4_29750); double go4_29798 = (num(T5_29795) - 1.1); double k_29799 = (less(t_29794, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_29794) / 9.0)), 3.0)) : 1.0); double q2_29800 = (less(t_29794, Value(go4_29798), 1) ? Jpow(((num(t_29794) - go4_29798) / 1.1), 2.4) : 0.0); Value p_29801 = ({ Value t56098 = add(({ const Value t56097[] = {Value(((-d_29774) * (wide4_29750 + 0.1))), Value(stay_29797), Value(k_29799)}; call(G.mix3_257, undefined, t56097, uint32_t(3)); }), Value((((d_29774 * q2_29800) * 2.2) * wide4_29750))); f3409(t56098, (((el2_29775 + ((0.012 * std::sin((num(time_29748) * 0.6))) * (1.0 - q2_29800))) + (0.14 * (1.0 - k_29799))) + (0.5 * q2_29800)), turn6_29739, v0_29772); });
if (truthy(p_29801)) {
{
double r_29802 = (11.0 * big3_29740); const Value t56099 = listOf(p_29801); Value x_29803 = element(t56099, 0.0); Value y_29804 = element(t56099, 1.0);
if ((q2_29800 > 0.0)) {
{
(void)({ const Value t56101 = ({ const Value t56100[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1896, undefined, t56100, uint32_t(2)); }); set(c2_29742, NM(179), t56101, SITE(35258)); t56101; });
(void)({ const double t56102 = 2.0; set(c2_29742, NM(183), Value(t56102), SITE(35259)); t56102; });
(void)({ const Value t56103 = c2_29742; invoke(t56103, NM(180), SITE(35260), nullptr, uint32_t(0)); });
(void)({ const Value t56104 = c2_29742; ({ const Value t56105[] = {x_29803, y_29804}; invoke(t56104, NM(187), SITE(35261), t56105, uint32_t(2)); }); });
(void)({ const Value t56106 = c2_29742; ({ const Value t56107[] = {Value((num(x_29803) - (((d_29774 * 90.0) * big3_29740) * Jmin(1.0, (q2_29800 * 6.0))))), add(y_29804, Value(((22.0 * big3_29740) * Jmin(1.0, (q2_29800 * 6.0)))))}; invoke(t56106, NM(186), SITE(35262), t56107, uint32_t(2)); }); });
(void)({ const Value t56108 = c2_29742; invoke(t56108, NM(184), SITE(35263), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56109[] = {c2_29742, x_29803, add(y_29804, Value(2.0)), Value((r_29802 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_29748) * 1.7)))))}; call(G.lamp6_3083, undefined, t56109, uint32_t(6)); });
(void)({ const Value t56110 = c2_29742; invoke(t56110, NM(35), SITE(35264), nullptr, uint32_t(0)); });
(void)({ const Value t56111 = c2_29742; ({ const Value t56112[] = {x_29803, y_29804}; invoke(t56111, NM(201), SITE(35265), t56112, uint32_t(2)); }); });
(void)({ const Value t56113 = c2_29742; ({ const Value t56114[] = {Value(((-0.06) * d_29774))}; invoke(t56113, NM(650), SITE(35266), t56114, uint32_t(1)); }); });
(void)({ const Value t56115 = c2_29742; invoke(t56115, NM(180), SITE(35267), nullptr, uint32_t(0)); });
(void)({ const Value t56116 = c2_29742; ({ const Value t56117[] = {Value((-r_29802)), Value(0.0)}; invoke(t56116, NM(187), SITE(35268), t56117, uint32_t(2)); }); });
(void)({ const Value t56118 = c2_29742; ({ const Value t56119[] = {Value(((-r_29802) * 0.4)), Value(((-r_29802) * 0.34)), Value(0.0), Value(((-r_29802) * 0.36))}; invoke(t56118, NM(243), SITE(35269), t56119, uint32_t(4)); }); });
(void)({ const Value t56120 = c2_29742; ({ const Value t56121[] = {Value((r_29802 * 0.4)), Value(((-r_29802) * 0.34)), Value(r_29802), Value(0.0)}; invoke(t56120, NM(243), SITE(35270), t56121, uint32_t(4)); }); });
(void)({ const Value t56122 = c2_29742; ({ const Value t56123[] = {Value((r_29802 * 0.4)), Value((r_29802 * 0.2)), Value(0.0), Value((r_29802 * 0.21))}; invoke(t56122, NM(243), SITE(35271), t56123, uint32_t(4)); }); });
(void)({ const Value t56124 = c2_29742; ({ const Value t56125[] = {Value(((-r_29802) * 0.4)), Value((r_29802 * 0.2)), Value((-r_29802)), Value(0.0)}; invoke(t56124, NM(243), SITE(35272), t56125, uint32_t(4)); }); });
(void)({ const Value t56128 = ({ const Value t56126[] = {({ const Value t56127[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_29743, NM(293), SITE(35273)))))}; call(G.mixc2_1897, undefined, t56127, uint32_t(3)); })}; call(G.css2_1896, undefined, t56126, uint32_t(1)); }); set(c2_29742, NM(27), t56128, SITE(35274)); t56128; });
(void)({ const Value t56129 = c2_29742; invoke(t56129, NM(182), SITE(35275), nullptr, uint32_t(0)); });
(void)({ const Value t56131 = ({ const Value t56130[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1896, undefined, t56130, uint32_t(2)); }); set(c2_29742, NM(179), t56131, SITE(35276)); t56131; });
(void)({ const double t56132 = 0.8; set(c2_29742, NM(183), Value(t56132), SITE(35277)); t56132; });
(void)({ const Value t56133 = c2_29742; invoke(t56133, NM(184), SITE(35278), nullptr, uint32_t(0)); });
{ double i_29805 = 0.0;
for (; (i_29805 < 5.0); (i_29805 = (i_29805 + 1.0))) {
{
double a2_29806 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t56135 = (num(time_29748) * 2.2); (t56135 - (i_29805 * 1.1)); })))));
(void)({ const Value t56137 = ({ const Value t56136[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_29806)}; call(G.css2_1896, undefined, t56136, uint32_t(2)); }); set(c2_29742, NM(27), t56137, SITE(35279)); t56137; });
(void)({ const Value t56138 = c2_29742; ({ const Value t56139[] = {Value(((((i_29805 - 2.0) * r_29802) * 0.34) - 0.7)), Value((r_29802 * 0.06)), Value(1.4), Value(1.4)}; invoke(t56138, NM(46), SITE(35280), t56139, uint32_t(4)); }); });
}
} }
(void)({ const Value t56140 = c2_29742; invoke(t56140, NM(40), SITE(35281), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
return undefined;
}
// at15 95299
Value f3437(double z0_30034, double h0_30035, Value z1_30036, double h1_30037, Value col_30038, Value c2_30022, Value PX_30023, double a2_30028, Value PY_30024, double b_30029, Value K_30020) { 
(void)({ const Value t56725 = c2_30022; invoke(t56725, NM(180), SITE(35583), nullptr, uint32_t(0)); });
(void)({ const Value t56726 = c2_30022; ({ const Value t56727[] = {({ const Value t56728[] = {Value(a2_30028), Value(z0_30034)}; call(PX_30023, undefined, t56728, uint32_t(2)); }), ({ const Value t56729[] = {add(f3436(a2_30028, K_30020), Value(h0_30035)), Value(z0_30034)}; call(PY_30024, undefined, t56729, uint32_t(2)); })}; invoke(t56726, NM(187), SITE(35584), t56727, uint32_t(2)); }); });
(void)({ const Value t56730 = c2_30022; ({ const Value t56731[] = {({ const Value t56732[] = {Value(b_30029), Value(z0_30034)}; call(PX_30023, undefined, t56732, uint32_t(2)); }), ({ const Value t56733[] = {add(f3436(b_30029, K_30020), Value(h0_30035)), Value(z0_30034)}; call(PY_30024, undefined, t56733, uint32_t(2)); })}; invoke(t56730, NM(186), SITE(35585), t56731, uint32_t(2)); }); });
(void)({ const Value t56734 = c2_30022; ({ const Value t56735[] = {({ const Value t56736[] = {Value(b_30029), z1_30036}; call(PX_30023, undefined, t56736, uint32_t(2)); }), ({ const Value t56737[] = {add(f3436(b_30029, K_30020), Value(h1_30037)), z1_30036}; call(PY_30024, undefined, t56737, uint32_t(2)); })}; invoke(t56734, NM(186), SITE(35586), t56735, uint32_t(2)); }); });
(void)({ const Value t56738 = c2_30022; ({ const Value t56739[] = {({ const Value t56740[] = {Value(a2_30028), z1_30036}; call(PX_30023, undefined, t56740, uint32_t(2)); }), ({ const Value t56741[] = {add(f3436(a2_30028, K_30020), Value(h1_30037)), z1_30036}; call(PY_30024, undefined, t56741, uint32_t(2)); })}; invoke(t56738, NM(186), SITE(35587), t56739, uint32_t(2)); }); });
(void)({ const Value t56742 = c2_30022; invoke(t56742, NM(185), SITE(35588), nullptr, uint32_t(0)); });
(void)({ const Value t56743 = col_30038; set(c2_30022, NM(27), t56743, SITE(35589)); t56743; });
(void)({ const Value t56744 = c2_30022; invoke(t56744, NM(182), SITE(35590), nullptr, uint32_t(0)); });
return undefined;
}
// slab 95336
Value f3438(Value K_30042, Value q2_30043, Value S37_30044, double k_30045) { Globals& G = *now_; 
Value X_30046 = element(get(q2_30043, NM(1622), SITE(35591)), k_30045); Value o_30047 = element(get(S37_30044, NM(143), SITE(35592)), k_30045); const Value t56745 = K_30042; needObject(t56745); Value c2_30048 = get(t56745, NM(160), SITE(35593)); const Value t56747 = ({ const Value t56746[] = {K_30042, X_30046}; call(G.quadOf_3113, undefined, t56746, uint32_t(2)); }); needObject(t56747); Value p_30049 = get(t56747, NM(254), SITE(35594)); Value quad2_30050 = get(t56747, NM(1663), SITE(35595)); double s2_30051 = (less(get(K_30042, NM(78), SITE(35596)), X_30046, 1) ? G.T2_3114 : (-G.T2_3114)); Value inner2_30052 = (truthy(get(q2_30043, NM(115), SITE(35598))) ? Value(equal(({ const Value t56748[] = {q2_30043, Value(Jmin((num(get(q2_30043, NM(1623), SITE(35597))) - 1.0), k_30045))}; call(G.role_3097, undefined, t56748, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_30053 = (truthy(inner2_30052) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_30054 = (G.HALF3_3088 * num(o_30047)); double z1_30055 = (num(G.Z1_3086) - 0.5);
(void)({ const Value t56749 = c2_30048; invoke(t56749, NM(35), SITE(35599), nullptr, uint32_t(0)); });
(void)({ const Value t56750 = c2_30048; invoke(t56750, NM(180), SITE(35600), nullptr, uint32_t(0)); });
(void)({ const Value t56751 = c2_30048; ({ Arr* t56752 = array(1); spread(t56752, ({ const Value t56753[] = {G.Z0_3085, Value(0.0), Value(s2_30051)}; call(p_30049, undefined, t56753, uint32_t(3)); })); const Value t56752r = invoke(t56751, NM(187), SITE(35601), t56752->a, uint32_t(t56752->n)); keep(t56752); t56752r; }); });
(void)({ const Value t56754 = c2_30048; ({ Arr* t56755 = array(1); spread(t56755, ({ const Value t56756[] = {Value(z1_30055), Value(0.0), Value(s2_30051)}; call(p_30049, undefined, t56756, uint32_t(3)); })); const Value t56755r = invoke(t56754, NM(186), SITE(35602), t56755->a, uint32_t(t56755->n)); keep(t56755); t56755r; }); });
(void)({ const Value t56757 = c2_30048; ({ Arr* t56758 = array(1); spread(t56758, ({ const Value t56759[] = {Value(z1_30055), Value(G.H3_3087), Value(s2_30051)}; call(p_30049, undefined, t56759, uint32_t(3)); })); const Value t56758r = invoke(t56757, NM(186), SITE(35603), t56758->a, uint32_t(t56758->n)); keep(t56758); t56758r; }); });
(void)({ const Value t56760 = c2_30048; ({ Arr* t56761 = array(1); spread(t56761, ({ const Value t56762[] = {G.Z0_3085, Value(G.H3_3087), Value(s2_30051)}; call(p_30049, undefined, t56762, uint32_t(3)); })); const Value t56761r = invoke(t56760, NM(186), SITE(35604), t56761->a, uint32_t(t56761->n)); keep(t56761); t56761r; }); });
(void)({ const Value t56763 = c2_30048; invoke(t56763, NM(185), SITE(35605), nullptr, uint32_t(0)); });
(void)({ const Value t56764 = c2_30048; invoke(t56764, NM(317), SITE(35606), nullptr, uint32_t(0)); });
for (Walk t56765(listed({listed({Value((-up6_30054)), Value(0.0)}), listed({Value((G.HALF3_3088 + up6_30054)), Value(1.0)})})); t56765.next();) { const Value t56766 = listOf(t56765.now()); Value y_30056 = element(t56766, 0.0); Value e_30057 = element(t56766, 1.0);
{
(void)({ const Value t56767[] = {G.Z0_3085, Value(z1_30055), y_30056, add(y_30056, Value(G.HALF3_3088)), ({ const Value t56768[] = {K_30042, face5_30053, Value((0.8 * num(({ const Value t56769[] = {K_30042}; call(G.soft5_3094, undefined, t56769, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56768, uint32_t(3)); }), Value(s2_30051)}; call(quad2_30050, undefined, t56767, uint32_t(6)); });
(void)({ const Value t56770[] = {G.Z0_3085, Value(z1_30055), (truthy(e_30057) ? y_30056 : Value((num(add(y_30056, Value(G.HALF3_3088))) - 0.16))), (truthy(e_30057) ? add(y_30056, Value(0.16)) : add(y_30056, Value(G.HALF3_3088))), ({ const Value t56771[] = {K_30042, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56771, uint32_t(3)); }), Value(s2_30051), Value(s2_30051), Value(0.0)}; call(quad2_30050, undefined, t56770, uint32_t(8)); });
Value h4_30058 = (truthy(e_30057) ? add(y_30056, Value(0.3)) : Value((num(add(y_30056, Value(G.HALF3_3088))) - 0.75)));
{ double i_30059 = 0.0;
for (; (i_30059 < 9.0); (i_30059 = (i_30059 + 1.0))) {
{
Value a2_30060 = ({ const Value t56773[] = {G.Z0_3085, Value(z1_30055), Value((i_30059 / 9.0))}; call(G.mix3_257, undefined, t56773, uint32_t(3)); }); Value b_30061 = ({ const Value t56774[] = {G.Z0_3085, Value(z1_30055), Value(((i_30059 + 0.5) / 9.0))}; call(G.mix3_257, undefined, t56774, uint32_t(3)); }); Value g_30062 = ({ const Value t56775[] = {G.Z0_3085, Value(z1_30055), Value(Jmin(1.0, ((i_30059 + 0.75) / 9.0)))}; call(G.mix3_257, undefined, t56775, uint32_t(3)); }); Value d_30063 = ({ const Value t56776[] = {G.Z0_3085, Value(z1_30055), Value(((i_30059 + 0.25) / 9.0))}; call(G.mix3_257, undefined, t56776, uint32_t(3)); });
(void)({ const Value t56777 = c2_30048; invoke(t56777, NM(180), SITE(35607), nullptr, uint32_t(0)); });
(void)({ const Value t56778 = c2_30048; ({ Arr* t56779 = array(1); spread(t56779, ({ const Value t56780[] = {a2_30060, h4_30058, Value(s2_30051)}; call(p_30049, undefined, t56780, uint32_t(3)); })); const Value t56779r = invoke(t56778, NM(187), SITE(35608), t56779->a, uint32_t(t56779->n)); keep(t56779); t56779r; }); });
(void)({ const Value t56781 = c2_30048; ({ Arr* t56782 = array(1); spread(t56782, ({ const Value t56783[] = {b_30061, h4_30058, Value(s2_30051)}; call(p_30049, undefined, t56783, uint32_t(3)); })); const Value t56782r = invoke(t56781, NM(186), SITE(35609), t56782->a, uint32_t(t56782->n)); keep(t56782); t56782r; }); });
(void)({ const Value t56784 = c2_30048; ({ Arr* t56785 = array(1); spread(t56785, ({ const Value t56786[] = {g_30062, add(h4_30058, Value(0.45)), Value(s2_30051)}; call(p_30049, undefined, t56786, uint32_t(3)); })); const Value t56785r = invoke(t56784, NM(186), SITE(35610), t56785->a, uint32_t(t56785->n)); keep(t56785); t56785r; }); });
(void)({ const Value t56787 = c2_30048; ({ Arr* t56788 = array(1); spread(t56788, ({ const Value t56789[] = {d_30063, add(h4_30058, Value(0.45)), Value(s2_30051)}; call(p_30049, undefined, t56789, uint32_t(3)); })); const Value t56788r = invoke(t56787, NM(186), SITE(35611), t56788->a, uint32_t(t56788->n)); keep(t56788); t56788r; }); });
(void)({ const Value t56790 = c2_30048; invoke(t56790, NM(185), SITE(35612), nullptr, uint32_t(0)); });
(void)({ const Value t56793 = ({ const Value t56791[] = {K_30042, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56792[] = {K_30042}; call(G.soft5_3094, undefined, t56792, uint32_t(1)); }))))}; call(G.lit5_3095, undefined, t56791, uint32_t(3)); }); set(c2_30048, NM(27), t56793, SITE(35613)); t56793; });
(void)({ const Value t56794 = c2_30048; invoke(t56794, NM(182), SITE(35614), nullptr, uint32_t(0)); });
}
} }
for (Walk t56795(listed({Value(0.9), Value(1.5), Value(2.1)})); t56795.next();) { Value r_30064 = t56795.now();
{
Value hh_30065 = (truthy(e_30057) ? add(add(y_30056, r_30064), Value(0.2)) : Value(((num(add(y_30056, Value(G.HALF3_3088))) - num(r_30064)) - 0.4)));
(void)({ const Value t56796[] = {G.Z0_3085, Value(z1_30055), hh_30065, add(hh_30065, Value(0.14)), ({ const Value t56797[] = {K_30042, ({ const Value t56798 = face5_30053; ({ const Value t56799[] = {Value(function(w3439, "", 1, {}, 2))}; invoke(t56798, NM(16), SITE(35615), t56799, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3095, undefined, t56797, uint32_t(3)); }), Value(s2_30051), Value(s2_30051), Value(0.3)}; call(quad2_30050, undefined, t56796, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56801 = ({ const Value t56800[] = {K_30042, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56800, uint32_t(3)); }); set(c2_30048, NM(27), t56801, SITE(35616)); t56801; });
for (Walk t56802(listed({Value(((G.HALF3_3088 + up6_30054) + 0.5)), Value(((G.HALF3_3088 + up6_30054) + 2.2)), Value(((G.HALF3_3088 - up6_30054) - 0.6))})); t56802.next();) { Value y_30067 = t56802.now();
{
const Value t56804 = listOf(({ const Value t56803[] = {Value(z1_30055), y_30067, Value(s2_30051)}; call(p_30049, undefined, t56803, uint32_t(3)); })); Value x_30068 = element(t56804, 0.0); Value yy_30069 = element(t56804, 1.0);
(void)({ const Value t56805 = c2_30048; invoke(t56805, NM(180), SITE(35617), nullptr, uint32_t(0)); });
(void)({ const Value t56806 = c2_30048; ({ const Value t56807[] = {x_30068, yy_30069, Value(Jmax(1.0, ({ double t56808 = (0.16 * num(get(K_30042, NM(202), SITE(35618)))); (t56808 / num(add(Value(z1_30055), get(K_30042, NM(314), SITE(35619))))); }))), Value(0.0), Value(7.0)}; invoke(t56806, NM(196), SITE(35620), t56807, uint32_t(5)); }); });
(void)({ const Value t56809 = c2_30048; invoke(t56809, NM(182), SITE(35621), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56810 = c2_30048; invoke(t56810, NM(40), SITE(35622), nullptr, uint32_t(0)); });
return undefined;
}
// r 96498
Value f3479(double q2_30372, Value sd_30319, Value n3_30292, Box* e_30360, Box* i_30359) { Globals& G = *now_; 
return ({ const Value t57509[] = {sd_30319, add(({ double t57510 = (3020.0 + (num(n3_30292) * 4.0)); add(Value(t57510), e_30360->v); }), Value((q2_30372 * 50.0))), i_30359->v}; call(G.hash_260, undefined, t57509, uint32_t(3)); });
}
// function 99342
Value w3645(const Call& c) { (void)c;     Value e_31594 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_31594) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_31594) * 0.7))), Value(1.6)})});
}
// function 99874
Value w3698(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const double w_31935 = num(c.fn->held_()[1]); const double h4_31939 = num(c.fn->held_()[2]);  Value u_31947 = c[0]; 
return listed({listed({Value((x_31934 + (num(u_31947) * w_31935))), Value(0.4)}), listed({Value((x_31934 + (num(u_31947) * w_31935))), Value((0.4 + h4_31939))})});
}
// farwall 101749
Value f3772(Value K_32568) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62969 = get(K_32568, NM(400), SITE(38867)); element(t62969, get(K_32568, NM(401), SITE(38868))); }), NM(1182), SITE(38869))) && !truthy(get(({ Value t62970 = get(K_32568, NM(400), SITE(38870)); element(t62970, get(K_32568, NM(403), SITE(38871))); }), NM(1182), SITE(38872))))) {
return undefined;
}
const Value t62971 = K_32568; needObject(t62971); Value L3_32569 = get(t62971, NM(192), SITE(38873)); Value css12_32570 = get(t62971, NM(263), SITE(38874)); Value mixc17_32571 = get(t62971, NM(264), SITE(38875)); Value f3_32572 = get(t62971, NM(202), SITE(38876)); Value dz_32573 = get(t62971, NM(314), SITE(38877)); Value PX_32574 = get(t62971, NM(323), SITE(38878)); Value PY_32575 = get(t62971, NM(324), SITE(38879)); Value world_32576 = get(t62971, NM(150), SITE(38880)); Value c2_32577 = get(t62971, NM(160), SITE(38881)); Value z_32578 = add(get(K_32568, NM(1510), SITE(38882)), Value(0.7)); double m3_32579 = (num(f3_32572) / num(add(z_32578, dz_32573))); Value F7_32580 = ({ const Value t62972[] = {K_32568}; call(G.near6_2510, undefined, t62972, uint32_t(1)); }); double thin2_32581 = (1.0 - (0.8 * num(({ const Value t62973[] = {Value(((num(get(K_32568, NM(398), SITE(38883))) * m3_32579) / 14.0))}; call(G.clamp4_256, undefined, t62973, uint32_t(1)); }))));
for (Walk t62974(({ const Value t62976[] = {K_32568, Value(10.0), Value(function(w3773, "", 1, {K_32568}, 2))}; call(G.runs2_3381, undefined, t62976, uint32_t(3)); })); t62974.next();) { const Value t62975 = listOf(t62974.now()); Value a2_32583 = element(t62975, 0.0); Value b_32584 = element(t62975, 1.0);
{
(void)({ const Value t62977[] = {K_32568, a2_32583, b_32584, z_32578, Value((-0.2)), Value(1.05), ({ const Value t62978[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F7_32580, undefined, t62978, uint32_t(1)); })}; call(G.band3_3382, undefined, t62977, uint32_t(7)); });
(void)({ const Value t62979[] = {K_32568, a2_32583, b_32584, z_32578, Value(0.93), Value(1.05), ({ const Value t62980[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F7_32580, undefined, t62980, uint32_t(1)); })}; call(G.band3_3382, undefined, t62979, uint32_t(7)); });
for (Walk t62981(({ const Value t62983[] = {K_32568, Value(10.0), Value(function(w3774, "", 1, {a2_32583, b_32584, world_32576}, 2))}; call(G.runs2_3381, undefined, t62983, uint32_t(3)); })); t62981.next();) { const Value t62982 = listOf(t62981.now()); Value p_32586 = element(t62982, 0.0); Value q2_32587 = element(t62982, 1.0);
{
bool clear2_32588 = less(({ const Value t62984[] = {get(world_32576, NM(137), SITE(38884)), Value(4812.0), Value(std::floor((num(p_32586) / 400.0)))}; call(G.hash_260, undefined, t62984, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t62985[] = {K_32568, p_32586, q2_32587, z_32578, Value(1.05), Value(3.1), (clear2_32588 ? ({ const Value t62986[] = {({ const Value t62987[] = {({ const Value t62988 = L3_32569; ({ const Value t62989[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t62988, NM(297), SITE(38885), t62989, uint32_t(1)); }); }), get(L3_32569, NM(303), SITE(38886)), Value(0.5)}; call(mixc17_32571, undefined, t62987, uint32_t(3)); }), Value(0.34)}; call(css12_32570, undefined, t62986, uint32_t(2)); }) : ({ const Value t62990[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F7_32580, undefined, t62990, uint32_t(1)); }))}; call(G.band3_3382, undefined, t62985, uint32_t(7)); });
if (!clear2_32588) {
(void)({ const Value t62991[] = {K_32568, p_32586, q2_32587, z_32578, Value(1.7), Value(1.86), ({ const Value t62992[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F7_32580, undefined, t62992, uint32_t(1)); })}; call(G.band3_3382, undefined, t62991, uint32_t(7)); });
}
(void)({ const Value t62993[] = {K_32568, p_32586, q2_32587, z_32578, Value(4.0), Value(1.05), Value(3.15), ({ const Value t62994[] = {({ const Value t62995[] = {({ const Value t62996 = L3_32569; ({ const Value t62997[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62996, NM(297), SITE(38887), t62997, uint32_t(1)); }); }), get(L3_32569, NM(79), SITE(38888)), Value(0.2)}; call(mixc17_32571, undefined, t62995, uint32_t(3)); }), Value((0.75 * thin2_32581))}; call(css12_32570, undefined, t62994, uint32_t(2)); }), Value(1.1)}; call(G.posts_3383, undefined, t62993, uint32_t(9)); });
(void)({ const Value t62998[] = {K_32568, p_32586, q2_32587, z_32578, Value(3.05), Value(3.2), ({ const Value t62999[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F7_32580, undefined, t62999, uint32_t(1)); })}; call(G.band3_3382, undefined, t62998, uint32_t(7)); });
}
}
(void)({ const Value t63000[] = {K_32568, a2_32583, b_32584, z_32578, Value(8.0), Value(0.0), Value(0.95), ({ const Value t63001[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32581))}; call(css12_32570, undefined, t63001, uint32_t(2)); }), Value(1.0)}; call(G.posts_3383, undefined, t63000, uint32_t(9)); });
{ double X_32589 = (std::ceil((num(a2_32583) / 40.0)) * 40.0);
for (; less(Value(X_32589), b_32584, 0); (void)(X_32589 = (X_32589 + 40.0))) {
{
Value x_32590 = ({ const Value t63003[] = {Value(X_32589), z_32578}; call(PX_32574, undefined, t63003, uint32_t(2)); }); Value y_32591 = ({ const Value t63004[] = {add(({ const Value t63005 = world_32576; ({ const Value t63006[] = {Value(X_32589)}; invoke(t63005, NM(42), SITE(38889), t63006, uint32_t(1)); }); }), Value(9.4)), z_32578}; call(PY_32575, undefined, t63004, uint32_t(2)); });
(void)({ const Value t63007 = c2_32577; invoke(t63007, NM(180), SITE(38890), nullptr, uint32_t(0)); });
(void)({ const Value t63008 = c2_32577; ({ const Value t63009[] = {x_32590, ({ const Value t63010[] = {add(({ const Value t63011 = world_32576; ({ const Value t63012[] = {Value(X_32589)}; invoke(t63011, NM(42), SITE(38891), t63012, uint32_t(1)); }); }), Value(1.0)), z_32578}; call(PY_32575, undefined, t63010, uint32_t(2)); })}; invoke(t63008, NM(187), SITE(38892), t63009, uint32_t(2)); }); });
(void)({ const Value t63013 = c2_32577; ({ const Value t63014[] = {x_32590, y_32591}; invoke(t63013, NM(186), SITE(38893), t63014, uint32_t(2)); }); });
(void)({ const Value t63015 = c2_32577; ({ const Value t63016[] = {x_32590, Value((num(y_32591) - (0.7 * m3_32579))), add(x_32590, Value((1.9 * m3_32579))), Value((num(y_32591) - (0.8 * m3_32579)))}; invoke(t63015, NM(243), SITE(38894), t63016, uint32_t(4)); }); });
(void)({ const Value t63018 = ({ const Value t63017[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F7_32580, undefined, t63017, uint32_t(1)); }); set(c2_32577, NM(179), t63018, SITE(38895)); t63018; });
(void)({ const double t63019 = 1.5; set(c2_32577, NM(183), Value(t63019), SITE(38896)); t63019; });
(void)({ const Value t63020 = c2_32577; invoke(t63020, NM(184), SITE(38897), nullptr, uint32_t(0)); });
(void)({ const Value t63026 = ({ const Value t63021[] = {({ const Value t63022[] = {({ const Value t63023 = L3_32569; ({ const Value t63024[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t63023, NM(297), SITE(38898), t63024, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t63025[] = {K_32568}; call(G.eve3_3242, undefined, t63025, uint32_t(1)); })}; call(mixc17_32571, undefined, t63022, uint32_t(3)); })}; call(css12_32570, undefined, t63021, uint32_t(1)); }); set(c2_32577, NM(27), t63026, SITE(38899)); t63026; });
(void)({ const Value t63027 = c2_32577; ({ const Value t63028[] = {add(x_32590, Value((1.5 * m3_32579))), Value((num(y_32591) - (0.92 * m3_32579))), Value((1.1 * m3_32579)), Value((0.2 * m3_32579))}; invoke(t63027, NM(46), SITE(38900), t63028, uint32_t(4)); }); });
if (less(({ const Value t63029[] = {K_32568}; call(G.eve3_3242, undefined, t63029, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63030[] = {K_32568, add(x_32590, Value((2.0 * m3_32579))), Value((num(y_32591) - (0.7 * m3_32579))), Value((3.6 * m3_32579)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t63031[] = {K_32568}; call(G.eve3_3242, undefined, t63031, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t63030, uint32_t(6)); });
}
}
} }
if (less(({ const Value t63032[] = {K_32568}; call(G.eve3_3242, undefined, t63032, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32592 = (std::ceil((num(a2_32583) / 8.0)) * 8.0);
for (; less(Value(X_32592), b_32584, 0); (void)(X_32592 = (X_32592 + 8.0))) {
{
(void)({ const Value t63036 = ({ const Value t63034[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t63035[] = {K_32568}; call(G.eve3_3242, undefined, t63035, uint32_t(1)); }))) * thin2_32581))}; call(css12_32570, undefined, t63034, uint32_t(2)); }); set(c2_32577, NM(27), t63036, SITE(38901)); t63036; });
(void)({ const Value t63037 = c2_32577; ({ const Value t63038[] = {Value((num(({ const Value t63039[] = {Value(X_32592), z_32578}; call(PX_32574, undefined, t63039, uint32_t(2)); })) - 1.0)), ({ const Value t63040[] = {add(({ const Value t63041 = world_32576; ({ const Value t63042[] = {Value(X_32592)}; invoke(t63041, NM(42), SITE(38902), t63042, uint32_t(1)); }); }), Value(0.8)), z_32578}; call(PY_32575, undefined, t63040, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t63037, NM(46), SITE(38903), t63038, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 103047
Value w3789(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32729 = c.fn->held_()[0]; const Value b_32730 = c.fn->held_()[1]; const Value n3_32731 = c.fn->held_()[2]; const Value yy_32728 = c.fn->held_()[3];  Value __32733 = c[0]; Value e_32734 = c[1]; 
return listed({({ const Value t63416[] = {a2_32729, b_32730, Value((num(e_32734) / (num(n3_32731) - 1.0)))}; call(G.mix3_257, undefined, t63416, uint32_t(3)); }), yy_32728});
}
// most2 104678
Value f3796(double x_32792, Value s2_32793, double h0_32794, double h1_32795, double k_32763, Value m3_32765, double k2_32764, double foot8_32770, double W9_32761, Value d_32768) { 
if ((h1_32795 <= h0_32794)) {
return null;
}
Value n4_32796 = construct(global(NM(423), SITE(39154)), nullptr, uint32_t(0)); double dx_32797 = Jmax(1.0, double(i32(((k_32763 * num(m3_32765)) * 0.22)) | i32(0.0))); double dy_32798 = Jmax(1.0, double(i32(((k2_32764 * num(m3_32765)) * 0.16)) | i32(0.0)));
Value best2_32799 = null;
{ double y_32800 = Jmax(0.0, (foot8_32770 - Jround(((h1_32795 * k2_32764) * num(m3_32765)))));
for (; ({ double t63487 = y_32800; (t63487 < (foot8_32770 - ((h0_32794 * k2_32764) * num(m3_32765)))); }); (void)(y_32800 = (y_32800 + dy_32798))) {
{ double e_32801 = 0.0;
for (; ({ double t63489 = e_32801; (t63489 < ((5.0 * k_32763) * num(m3_32765))); }); (void)(e_32801 = (e_32801 + dx_32797))) {
{
double X_32802 = (x_32792 + (num(s2_32793) * e_32801));
if (((X_32802 < 0.0) || (X_32802 >= W9_32761))) {
break;
}
double q2_32803 = (((y_32800 * W9_32761) + X_32802) * 4.0);
if ((less(element(d_32768, (q2_32803 + 3.0)), Value(200.0), 0) || (({ Value t63490 = element(d_32768, (q2_32803 + 2.0)); less(t63490, Value((num(element(d_32768, q2_32803)) - 8.0)), 1); }) && less(({ Value t63492 = ({ Value t63491 = element(d_32768, q2_32803); add(t63491, element(d_32768, (q2_32803 + 1.0))); }); add(t63492, element(d_32768, (q2_32803 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_32804 = ({ double t63494 = ({ double t63493 = double(int32_t(u32(double(i32(num(element(d_32768, q2_32803))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t63493) | i32(double(int32_t(u32(double(i32(num(element(d_32768, (q2_32803 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t63494) | i32(double(i32(num(element(d_32768, (q2_32803 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_32805 = ({ const Value t63495 = n4_32796; ({ const Value t63496[] = {Value(id_32804)}; invoke(t63495, NM(197), SITE(39155), t63496, uint32_t(1)); }); });
if (!truthy(v_32805)) {
(void)({ const Value t63497 = n4_32796; ({ const Value t63498[] = {Value(id_32804), (v_32805 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t63497, NM(200), SITE(39156), t63498, uint32_t(2)); }); });
}
(void)({ const Value t63499 = v_32805; const Value t63500 = Value(0.0); const Value t63501 = element(t63499, t63500); const Value t63502 = add(t63501, element(d_32768, q2_32803)); put(t63499, t63500, t63502); t63502; });
(void)({ const Value t63503 = v_32805; const Value t63504 = Value(1.0); const Value t63505 = element(t63503, t63504); const Value t63506 = add(t63505, element(d_32768, (q2_32803 + 1.0))); put(t63503, t63504, t63506); t63506; });
(void)({ const Value t63507 = v_32805; const Value t63508 = Value(2.0); const Value t63509 = element(t63507, t63508); const Value t63510 = add(t63509, element(d_32768, (q2_32803 + 2.0))); put(t63507, t63508, t63510); t63510; });
({ const Value t63511 = v_32805; const Value t63512 = Value(3.0); const Value t63513 = element(t63511, t63512); const double t63514 = (num(t63513) + 1.0); put(t63511, t63512, Value(t63514)); t63514; });
if ((!truthy(best2_32799) || ({ Value t63515 = element(v_32805, 3.0); less(t63515, element(best2_32799, 3.0), 1); }))) {
(void)(best2_32799 = v_32805);
}
}
} }
} }
return ({ const Value t63519 = best2_32799; !truthy(t63519) ? t63519 : listed({Value(({ Value t63516 = element(best2_32799, 0.0); (num(t63516) / num(element(best2_32799, 3.0))); })), Value(({ Value t63517 = element(best2_32799, 1.0); (num(t63517) / num(element(best2_32799, 3.0))); })), Value(({ Value t63518 = element(best2_32799, 2.0); (num(t63518) / num(element(best2_32799, 3.0))); }))}); });
}
// h4 104759
Value f3801(double q3_32837, Value sd_32828, bool asia2_32826, Box* i_32829, double k_32827, Value n3_32820) { Globals& G = *now_; 
return ({ const Value t63558[] = {sd_32828, Value(((asia2_32826 ? 1400.0 : 3400.0) + q3_32837)), add(i_32829->v, Value(k_32827)), n3_32820}; call(G.hash_260, undefined, t63558, uint32_t(4)); });
}
// function 105207
Value w3866(const Call& c) { (void)c;     Value q2_33417 = c[0]; 
return Value(less(element(q2_33417, 1.0), Value(190.0), 0));
}
// build3 105291
Value f3885(Value sc_33563, Value L3_33564, Value P15_33565, Value at__33566, Value out10_33567, Value step4_33568) { Globals& G = *now_; 
Value w_33569 = get(sc_33563, NM(4), SITE(39796)); Value S03_33570 = get(out10_33567, NM(78), SITE(39797)); Value S110_33571 = add(S03_33570, get(out10_33567, NM(59), SITE(39798))); Value C6_33572 = construct(global(NM(423), SITE(39799)), nullptr, uint32_t(0)); Value F7_33573 = Value(function(w3886, "F7", 1, {C6_33572, sc_33563, out10_33567}, 2)); Value R5_33574 = Value(function(w3887, "R5", 3, {at__33566}, 2));
for (Walk t64624(({ const Value t64625 = w_33569; ({ const Value t64626[] = {S03_33570, S110_33571, TX(65)}; invoke(t64625, NM(75), SITE(39800), t64626, uint32_t(3)); }); })); t64624.next();) { Value b_33586 = t64624.now();
{
double a0_33587 = Jmax(num(get(b_33586, NM(78), SITE(39801))), num(S03_33570)); double a1_33588 = Jmin(num(get(b_33586, NM(76), SITE(39802))), num(S110_33571));
if (((a1_33588 - a0_33587) < 0.05)) {
continue;
}
Value X_33589 = listed({Value(a0_33587)});
{ Value s2_33592 = Value((std::ceil(((a0_33587 + 0.5) / num(step4_33568))) * num(step4_33568)));
for (; less(s2_33592, Value((a1_33588 - 0.5)), 0); (void)(s2_33592 = add(s2_33592, step4_33568))) {
(void)({ const Value t64628 = X_33589; ({ const Value t64629[] = {s2_33592}; invoke(t64628, NM(2), SITE(39803), t64629, uint32_t(1)); }); });
} }
(void)({ const Value t64630 = X_33589; ({ const Value t64631[] = {Value(a1_33588)}; invoke(t64630, NM(2), SITE(39804), t64631, uint32_t(1)); }); });
double deep4_33590 = (less(get(b_33586, NM(59), SITE(39805)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_33593 = 0.0;
for (; ({ double t64633 = (i_33593 + 1.0); less(Value(t64633), lengthOf(X_33589, SITE(39806)), 0); }); (i_33593 = (i_33593 + 1.0))) {
{
Value p_33594 = f3886(element(X_33589, i_33593), C6_33572, sc_33563, out10_33567); Value q2_33595 = f3886(element(X_33589, (i_33593 + 1.0)), C6_33572, sc_33563, out10_33567);
for (Walk t64634(listed({Value((-1.0)), Value(1.0)})); t64634.next();) { Value side7_33602 = t64634.now();
{
double s__33604 = (less(side7_33602, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t64636 = f3890(0.02, side7_33602); Value t64637 = f3890(0.02, side7_33602); f3889(t64636, 0.0, t64637, 0.17, ({ const Value t64635[] = {G.CONCRETE2_3525, Value(0.8)}; call(G.dim2_3529, undefined, t64635, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64641 = f3890(0.02, side7_33602); Value t64642 = f3890(0.55, side7_33602); f3889(t64641, 0.17, t64642, 0.17, ({ const Value t64638 = sc_33563; ({ const Value t64639[] = {({ const Value t64640[] = {G.CONCRETE2_3525, Value(1.1)}; call(G.dim2_3529, undefined, t64640, uint32_t(2)); }), Value(0.9)}; invoke(t64638, NM(310), SITE(39807), t64639, uint32_t(2)); }); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64644 = f3890(0.55, side7_33602); Value t64645 = f3890(0.55, side7_33602); f3889(t64644, 0.17, t64645, (-0.5), ({ const Value t64643[] = {G.CONCRETE2_3525, Value(s__33604)}; call(G.dim2_3529, undefined, t64643, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64647 = f3890(0.55, side7_33602); Value t64648 = f3890((-1.1), side7_33602); f3889(t64647, (-0.5), t64648, (-0.72), ({ const Value t64646[] = {G.CONCRETE2_3525, Value(0.42)}; call(G.dim2_3529, undefined, t64646, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });
(void)({ Value t64650 = f3890((-1.1), side7_33602); Value t64651 = f3890((-1.1), side7_33602); f3889(t64650, (-0.72), t64651, (-deep4_33590), ({ const Value t64649[] = {G.CONCRETE2_3525, Value((0.68 * s__33604))}; call(G.dim2_3529, undefined, t64649, uint32_t(2)); }), R5_33574, p_33594, q2_33595, at__33566, L3_33564); });

(void)f3892(0.24, 0.82, 0.94, ({ const Value t64652[] = {G.STEEL4_3526, Value(0.86)}; call(G.dim2_3529, undefined, t64652, uint32_t(2)); }), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.24, 0.94, 1.1, G.STEEL4_3526, L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
(void)f3892(0.26, 0.48, 0.56, ({ const Value t64653[] = {G.STEEL4_3526, Value(0.84)}; call(G.dim2_3529, undefined, t64653, uint32_t(2)); }), L3_33564, R5_33574, p_33594, q2_33595, side7_33602, at__33566);
}
}
(void)({ Value t64655 = f3887(p_33594, Value(((-num(get(p_33594, NM(1698), SITE(39808)))) + 1.1)), Value((-deep4_33590)), at__33566); Value t64656 = f3887(p_33594, Value((num(get(p_33594, NM(1714), SITE(39809))) - 1.1)), Value((-deep4_33590)), at__33566); Value t64657 = f3887(q2_33595, Value((num(get(q2_33595, NM(1714), SITE(39810))) - 1.1)), Value((-deep4_33590)), at__33566); Value t64658 = f3887(q2_33595, Value(((-num(get(q2_33595, NM(1698), SITE(39811)))) + 1.1)), Value((-deep4_33590)), at__33566); f3888(t64655, t64656, t64657, t64658, ({ const Value t64654[] = {G.CONCRETE2_3525, Value(0.36)}; call(G.dim2_3529, undefined, t64654, uint32_t(2)); }), L3_33564); });
}
} }
{ double s2_33612 = (std::ceil((a0_33587 / 4.0)) * 4.0);
for (; (s2_33612 < a1_33588); (void)(s2_33612 = (s2_33612 + 4.0))) {
{
Value p_33613 = f3886(Value(s2_33612), C6_33572, sc_33563, out10_33567);
for (Walk t64660(listed({Value((-1.0)), Value(1.0)})); t64660.next();) { Value side7_33614 = t64660.now();
(void)({ const Value t64661 = sc_33563; ({ const Value t64662[] = {L3_33564, p_33613, at__33566, Value((num(side7_33614) * num(add((less(side7_33614, Value(0.0), 0) ? get(p_33613, NM(1698), SITE(39812)) : get(p_33613, NM(1714), SITE(39813))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE_3527, Value(0.17)}; invoke(t64661, NM(1031), SITE(39814), t64662, uint32_t(9)); }); });
}
}
} }
double n3_33591 = Jmax(1.0, Jround(({ Value t64663 = get(b_33586, NM(59), SITE(39815)); (num(t64663) / G.SPAN4_3530); })));
{ double i_33615 = 1.0;
for (; (i_33615 < n3_33591); (i_33615 = (i_33615 + 1.0))) {
{
Value s2_33616 = ({ Value t64666 = get(b_33586, NM(78), SITE(39816)); add(t64666, Value((({ Value t64665 = get(b_33586, NM(59), SITE(39817)); (num(t64665) * i_33615); }) / n3_33591))); });
if ((less(s2_33616, S03_33570, 0) || less(s2_33616, S110_33571, 3))) {
continue;
}
(void)f3893(sc_33563, L3_33564, F7_33573, R5_33574, b_33586, s2_33616, deep4_33590, out10_33567);
}
} }
for (Walk t64667(listed({listed({get(b_33586, NM(78), SITE(39818)), Value(1.0)}), listed({get(b_33586, NM(76), SITE(39819)), Value((-1.0))})})); t64667.next();) { const Value t64668 = listOf(t64667.now()); Value m3_33617 = element(t64668, 0.0); Value dir_33618 = element(t64668, 1.0);
if ((((less(m3_33617, Value((num(S03_33570) - 2.1)), 3) && less(m3_33617, add(S110_33571, Value(2.1)), 0)) && less(add(m3_33617, Value((num(dir_33618) * 2.0))), S03_33570, 3)) && less(add(m3_33617, Value((num(dir_33618) * 2.0))), S110_33571, 0))) {
{
Value p_33619 = f3886(add(m3_33617, Value((num(dir_33618) * 2.0))), C6_33572, sc_33563, out10_33567); Value g_33620 = f3886(Value((num(m3_33617) - (num(dir_33618) * 0.6))), C6_33572, sc_33563, out10_33567); double l_33621 = ((-num(get(p_33619, NM(1698), SITE(39820)))) - 0.55); Value r_33622 = add(get(p_33619, NM(1714), SITE(39821)), Value(0.55)); double D10_33623 = ((-G.HEAD2_3531) - 1.0);
(void)({ Value t64670 = f3887(p_33619, Value(l_33621), Value(D10_33623), at__33566); Value t64671 = f3887(p_33619, r_33622, Value(D10_33623), at__33566); Value t64672 = f3887(p_33619, r_33622, Value((-0.5)), at__33566); Value t64673 = f3887(p_33619, Value(l_33621), Value((-0.5)), at__33566); f3888(t64670, t64671, t64672, t64673, ({ const Value t64669[] = {G.CONCRETE2_3525, Value(0.72)}; call(G.dim2_3529, undefined, t64669, uint32_t(2)); }), L3_33564); });
for (Walk t64674(listed({listed({Value(l_33621), Value(0.9)}), listed({r_33622, Value(0.8)})})); t64674.next();) { const Value t64675 = listOf(t64674.now()); Value o_33624 = element(t64675, 0.0); Value k_33625 = element(t64675, 1.0);
(void)({ Value t64677 = f3887(g_33620, o_33624, Value(D10_33623), at__33566); Value t64678 = f3887(p_33619, o_33624, Value(D10_33623), at__33566); Value t64679 = f3887(p_33619, o_33624, Value(0.17), at__33566); Value t64680 = f3887(g_33620, o_33624, Value(0.17), at__33566); f3888(t64677, t64678, t64679, t64680, ({ const Value t64676[] = {G.CONCRETE2_3525, k_33625}; call(G.dim2_3529, undefined, t64676, uint32_t(2)); }), L3_33564); });
}
}
}
}
}
}
return undefined;
}
// mid5 105381
Value f3901(Value z_33706, Value side7_33707, double c0_33699, Value sc_33689, Value b_33695, Value bend3_33700) { 
return ({ Value t64837 = add(Value(c0_33699), ({ const Value t64834 = get(sc_33689, NM(79), SITE(39917)); ({ const Value t64835[] = {b_33695, z_33706, side7_33707}; invoke(t64834, NM(617), SITE(39918), t64835, uint32_t(3)); }); })); add(t64837, ({ const Value t64836[] = {z_33706}; call(bend3_33700, undefined, t64836, uint32_t(1)); })); });
}
// function 105668
Value w3942(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_33986 = c[0]; 
return ({ const Value t65440[] = {sc_33970, get(e_33986, NM(1130), SITE(40417))}; call(G.G__3555, undefined, t65440, uint32_t(2)); });
}
// function 105735
Value w3967(const Call& c) { (void)c;   const Value S37_34017 = c.fn->held_()[0];  Value e_34039 = c[0]; Value i_34040 = c[1]; 
return element(S37_34017, i_34040);
}
// share9 105776
Value f3992(Value e_34102, Value o_34075) { Globals& G = *now_; 
return (truthy(get(e_34102, NM(620), SITE(40633))) ? Value(0.97) : (truthy(get(o_34075, NM(48), SITE(40632))) ? ({ const Value t65581[] = {Value((1.1 - (({ Value t65582 = get(e_34102, NM(203), SITE(40630)); (num(t65582) - num(get(o_34075, NM(449), SITE(40631)))); }) / 11.0))), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t65581, uint32_t(3)); }) : Value(0.0)));
}
Value w3992(const Call& c) { (void)c; const Value o_34075 = c.fn->held_()[0]; return Value(f3992(c[0], o_34075)); }
// rows4 105811
double f3999(double H6_34154, Value afar2_34118) { 
return (truthy(afar2_34118) ? ((H6_34154 < 1.2) ? 3.0 : 4.0) : ((H6_34154 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_34154 * 0.8))))));
}
// W9 106578
Value f4051(double o0_34564, double h0_34565, Value o1_34566, double h1_34567, double h22_34568, double h32_34569, Value c2_34570, Value L3_34515, Value p_34560, Value out10_34516) { 
return ({ const Value t66303 = L3_34515; ({ const Value t66304[] = {f4040(p_34560, Value(o0_34564), h0_34565, out10_34516), f4040(p_34560, o1_34566, h1_34567, out10_34516), f4040(p_34560, o1_34566, h22_34568, out10_34516), f4040(p_34560, Value(o0_34564), h32_34569, out10_34516), c2_34570, Value(3.0)}; invoke(t66303, NM(1663), SITE(41070), t66304, uint32_t(6)); }); });
}
// V5 107242
Value f4089(Value p_34876, Value u_34877, Value d_34878, Value out10_34770) { 
double r_34879 = f4088(p_34876); double k_34880 = (M_PI * num(u_34877));
return ({ double t67144 = ({ double t67143 = f4087(p_34876); (t67143 - ((r_34879 - num(d_34878)) * std::cos(k_34880))); }); f4076(p_34876, Value(t67144), Value((2.75 + ((2.95 - num(d_34878)) * Jpow(Jmax(0.0, std::sin(k_34880)), 0.92)))), out10_34770); });
}
// function 107299
Value w4093(const Call& c) { (void)c;     Value u_34933 = c[0]; 
return u_34933;
}
// oo 109865
double f4163(Value X_35504) { 
return ({ double t67764 = ({ double t67763 = ((-1.85) + (0.17 * std::sin(((num(X_35504) / 4.1) + 1.0)))); (t67763 + (0.08 * std::sin((num(X_35504) / 1.7)))); }); (t67764 + (less(X_35504, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_35504) - 78.0), 2.0)) : 0.0)); });
}
// function 110248
Value w4213(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_35812 = c.fn->held_()[0]; const Value sd_35807 = c.fn->held_()[1]; const Value sc_35800 = c.fn->held_()[2]; const Value at15_35805 = c.fn->held_()[3];  Value p_35816 = c[0]; 
Value X_35817 = ({ Value t68182 = get(p_35816, NM(78), SITE(41888)); add(t68182, Value((less(side7_35812, Value(0.0), 1) ? G.OTHER2_3714 : 0.0))); }); double own9_35818 = std::fabs(num(({ const Value t68183[] = {p_35816, Value((num(side7_35812) * G.OUT3_3713))}; call(G.bow2_3475, undefined, t68183, uint32_t(2)); }))); Value wide4_35819 = ({ const Value t68184[] = {Value((1.25 - ((1.25 * own9_35818) * num((less(side7_35812, Value(0.0), 0) ? get(p_35816, NM(1766), SITE(41889)) : get(p_35816, NM(1418), SITE(41890))))))), Value(0.08), Value(1.0)}; call(G.clamp4_256, undefined, t68184, uint32_t(3)); }); Value e_35820 = ({ const Value t68185[] = {Value(G.OUT3_3713), Value(f4212(X_35817, sd_35807)), wide4_35819}; call(G.mix3_257, undefined, t68185, uint32_t(3)); }); double n3_35821 = (0.5 + ((f4207(sd_35807, X_35817) - 0.5) * num(wide4_35819))); Value x_35822 = ({ Value t68187 = ({ Value t68186 = get(p_35816, NM(7), SITE(41891)); add(t68186, Value(((num(get(p_35816, NM(160), SITE(41892))) * num(side7_35812)) * own9_35818))); }); add(t68187, get(sc_35800, NM(1767), SITE(41893))); }); Value z_35823 = ({ Value t68189 = ({ Value t68188 = get(p_35816, NM(139), SITE(41894)); add(t68188, Value(((num(get(p_35816, NM(146), SITE(41895))) * num(side7_35812)) * own9_35818))); }); add(t68189, get(sc_35800, NM(1768), SITE(41896))); }); Value q__35824 = f4210(sc_35800, x_35822, z_35823, get(p_35816, NM(78), SITE(41897)), own9_35818); Value here3_35825 = ({ const Value t68190[] = {get(q__35824, NM(126), SITE(41898)), Value(0.4), Value(0.6)}; call(G.ease_259, undefined, t68190, uint32_t(3)); }); double away3_35826 = (3400.0 * (1.0 - num(here3_35825))); Value free4_35827 = get(q__35824, NM(158), SITE(41899)); Value H6_35828 = get(q__35824, NM(203), SITE(41900)); double k_35829 = ((0.3 * num(get(q__35824, NM(265), SITE(41901)))) / 1150.0); double cap4_35830 = ({ double t68195 = (num(wide4_35819) * num(wide4_35819)); (t68195 * ({ double t68194 = (60.0 * num(({ const Value t68191[] = {({ const Value t68192[] = {sd_35807, Value(2004.0), Value((num(X_35817) / 900.0))}; call(G.noise_261, undefined, t68192, uint32_t(3)); }), Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t68191, uint32_t(3)); }))); (t68194 + (10.0 * num(({ const Value t68193[] = {sd_35807, Value(2005.0), Value((num(X_35817) / 170.0))}; call(G.noise_261, undefined, t68193, uint32_t(3)); })))); })); });
double up6_35831 = ({ double t68200 = (num(free4_35827) * num(({ const Value t68196[] = {here3_35825, Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t68196, uint32_t(3)); }))); (t68200 * num(((away3_35826 > 1.0) ? ({ const Value t68197[] = {get(({ Value t68198 = add(x_35822, Value(((num(get(p_35816, NM(160), SITE(41902))) * num(side7_35812)) * away3_35826))); Value t68199 = add(z_35823, Value(((num(get(p_35816, NM(146), SITE(41903))) * num(side7_35812)) * away3_35826))); f4210(sc_35800, t68198, t68199, get(p_35816, NM(78), SITE(41904)), own9_35818); }), NM(265), SITE(41905)), Value(500.0), Value(900.0)}; call(G.ease_259, undefined, t68197, uint32_t(3)); }) : Value(1.0)))); });
double q2_35832 = (({ double t68204 = ((({ double t68201 = f4212(add(X_35817, Value(25.0)), sd_35807); (t68201 - f4212(Value((num(X_35817) - 25.0)), sd_35807)); }) * 0.6) * num(wide4_35819)); (t68204 - ({ double t68203 = (190.0 * num(wide4_35819)); (t68203 * ({ double t68202 = f4207(sd_35807, add(X_35817, Value(25.0))); (t68202 - f4207(sd_35807, Value((num(X_35817) - 25.0)))); })); })); }) * num(side7_35812)); double lit7_35833 = ((0.86 + ((0.3 * q2_35832) / (std::fabs(q2_35832) + 24.0))) * (0.74 + (0.3 * Jmin(1.0, (1.6 * n3_35821))))); Value more8_35834 = ({ Value t68206 = ({ const Value t68205[] = {Value(((num(e_35820) - 1150.0) / 6000.0)), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t68205, uint32_t(3)); }); add(t68206, Value((0.3 * (1.0 - num(here3_35825))))); });
return made(SHAPE(623), {Value(up6_35831), ({ const Value t68207 = G.BEDS_3720; ({ const Value t68208[] = {Value(function(w4214, "", 2, {Value(cap4_35830), wide4_35819, sd_35807, X_35817, e_35820, Value(n3_35821), sc_35800, at15_35805, p_35816, side7_35812, H6_35828, Value(k_35829), Value(up6_35831), Value(away3_35826), Value(lit7_35833), more8_35834}, 2))}; invoke(t68207, NM(16), SITE(41906), t68208, uint32_t(1)); }); })});
}
// near13 110403
Value f4230(Value s2_36018, Value sc_35999, Value out10_36003) { 
Value p_36019 = ({ const Value t68495 = sc_35999; ({ const Value t68496[] = {s2_36018, out10_36003}; invoke(t68495, NM(194), SITE(42071), t68496, uint32_t(2)); }); });
return get(p_36019, NM(1714), SITE(42072));
}
// M7 113218
Value f4400(Value v_37050, Value card4_36974, double q2_36986, double k_36980) { 
return ({ Value t70454 = get(card4_36974, NM(255), SITE(43766)); add(t70454, Value(((num(v_37050) * q2_36986) / k_36980))); });
}
// function 114374
Value w4495(const Call& c) { (void)c;   const Value c2_37618 = c.fn->held_()[0]; const Value V5_37619 = c.fn->held_()[1]; const Value q2_37632 = c.fn->held_()[2];  Value v_37649 = c[0]; Value i_37650 = c[1]; 
return ({ const Value t71433 = c2_37618; const Value t71434 = element(t71433, (truthy(i_37650) ? TX(116) : TX(117))); ({ const Value t71435[] = {({ Value t71436 = element(v_37649, 0.0); f4494(t71436, element(v_37649, 2.0), V5_37619, q2_37632); }), Value(({ Value t71437 = element(v_37649, 1.0); f4493(t71437, element(v_37649, 2.0), V5_37619); }))}; call(t71434, t71433, t71435, uint32_t(2)); }); });
}
// seams 118572
Value w4660(const Call& c) { Globals& G = *now_; (void)c;     const Value t73142 = c[0]; needObject(t73142); Value W9_38684 = get(t73142, NM(924), SITE(45592)); Value X_38685 = get(t73142, NM(114), SITE(45593)); Value plan9_38686 = get(t73142, NM(474), SITE(45594)); Value len2_38687 = get(t73142, NM(59), SITE(45595)); Value from3_38688 = get(t73142, NM(131), SITE(45596)); Value base10_38689 = get(t73142, NM(119), SITE(45597)); Value roof5_38690 = get(t73142, NM(279), SITE(45598)); Value belt2_38691 = get(t73142, NM(812), SITE(45599)); Value corner4_38692 = get(t73142, NM(1845), SITE(45600)); 
double N8_38693 = (std::ceil((num(roof5_38690) - num(base10_38689))) + 1.0); double reach8_38695 = (num(len2_38687) * 0.22); Value turn6_38696 = ({ const Value t73143 = listed({Value(1.0), Value((-1.0))}); ({ const Value t73144[] = {Value(function(w4662, "", 1, {Value(reach8_38695), plan9_38686, from3_38688, len2_38687}, 2))}; invoke(t73143, NM(16), SITE(45601), t73144, uint32_t(1)); }); });
Value ys_38698 = ({ const Value t73145 = global(NM(175), SITE(45602)); ({ const Value t73146[] = {made(SHAPE(12), {Value(N8_38693)}), Value(function(w4664, "", 2, {base10_38689}, 2))}; invoke(t73145, NM(131), SITE(45603), t73146, uint32_t(2)); }); }); Value rear2_38699 = ({ const Value t73147[] = {({ const Value t73148 = ys_38698; ({ const Value t73149[] = {Value(function(w4665, "", 1, {corner4_38692, from3_38688, len2_38687, turn6_38696, W9_38684, Value(reach8_38695), X_38685}, 2))}; invoke(t73148, NM(16), SITE(45604), t73149, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4013, undefined, t73147, uint32_t(2)); }); Value front6_38700 = ({ const Value t73150[] = {({ const Value t73151 = ys_38698; ({ const Value t73152[] = {Value(function(w4666, "", 1, {from3_38688, len2_38687, corner4_38692, turn6_38696, W9_38684, Value(reach8_38695), X_38685}, 2))}; invoke(t73151, NM(16), SITE(45605), t73152, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_4013, undefined, t73150, uint32_t(2)); });
Value top3_38701 = roof5_38690;
while ((({ Value t73153 = top3_38701; less(t73153, add(belt2_38691, Value(4.0)), 1); }) && (std::fabs(({ Value t73156 = ({ const Value t73154[] = {Value((num(top3_38701) - 1.0))}; call(W9_38684, undefined, t73154, uint32_t(1)); }); (num(t73156) - num(({ const Value t73155[] = {top3_38701}; call(W9_38684, undefined, t73155, uint32_t(1)); }))); })) > 3.8))) {
(top3_38701 = Value((num(top3_38701) - 1.0)));
}
return made(SHAPE(670), {Value(function(w4667, "rear", 1, {rear2_38699, base10_38689, Value(N8_38693)}, 2)), Value(function(w4668, "front", 1, {front6_38700, base10_38689, Value(N8_38693)}, 2)), Value((num(top3_38701) - 0.5))});
}
// function 118597
Value w4670(const Call& c) { (void)c;   const Value f3_38724 = c.fn->held_()[0];  Value q2_38728 = c[0]; 
return ({ const Value t73186[] = {get(q2_38728, NM(254), SITE(45616))}; call(f3_38724, undefined, t73186, uint32_t(1)); });
}
// topH 119124
Value w4763(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_39219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_39220 = num(c.fn->held_()[1]); const double zH_39102 = num(c.fn->held_()[2]); const Value Ol_39089 = c.fn->held_()[3]; Box* a2_39221 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_39247 = c[0]; 
double v_39248 = (num(z_39247) - num(z0_39219->v));
if (((v_39248 >= n3_39220) || less(z_39247, Value((zH_39102 - 6.0)), 0))) {
return null;
}
if ((v_39248 <= 0.0)) {
return ({ const Value t74630 = Ol_39089; ({ const Value t74631[] = {z_39247}; invoke(t74630, NM(980), SITE(46445), t74631, uint32_t(1)); }); });
}
double i_39249 = std::floor(v_39248);
return ({ const Value t74632[] = {element(a2_39221->v, i_39249), element(a2_39221->v, (i_39249 + 1.0)), Value((v_39248 - i_39249))}; call(G.mix3_257, undefined, t74632, uint32_t(3)); });
}
// function 119185
Value w4775(const Call& c) { (void)c;   const Value O2_39313 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1];  Value __39354 = c[0]; Value i_39355 = c[1]; 
return element(({ const Value t74654 = O2_39313; ({ const Value t74655[] = {Value((num(len2_39081) * (0.36 + (num(i_39355) * 0.012))))}; invoke(t74654, NM(54), SITE(46460), t74655, uint32_t(1)); }); }), 1.0);
}
// function 119402
Value w4834(const Call& c) { (void)c;   const Value q2_39569 = c.fn->held_()[0]; const Value nor_39330 = c.fn->held_()[1];  const Value t74961 = listOf(c[0]); Value a2_39578 = element(t74961, 0.0); Value b_39579 = element(t74961, 1.0); 
return ({ const Value t74962[] = {element(element(nor_39330, a2_39578), b_39579)}; call(q2_39569, undefined, t74962, uint32_t(1)); });
}
// function 119427
Value w4837(const Call& c) { (void)c;     Value a2_39608 = c[0]; 
return Value((({ Value t74967 = get(a2_39608, NM(7), SITE(46591)); (num(t74967) - num(get(a2_39608, NM(158), SITE(46592)))); }) - 1.0));
}
// function 119904
Value w4916(const Call& c) { (void)c;     Value p_40124 = c[0]; 
return element(p_40124, 0.0);
}
// function 136997
Value w4976(const Call& c) { (void)c;   const Value at15_40431 = c.fn->held_()[0];  Value q2_40453 = c[0]; 
return f4973(({ Arr* t76399 = array(1); spread(t76399, q2_40453); const Value t76399r = call(at15_40431, undefined, t76399->a, uint32_t(t76399->n)); keep(t76399); t76399r; }));
}
// function 139835
Value w5024(const Call& c) { (void)c;     Value n4_40846 = c[0]; 
return Value((num(n4_40846) * 0.46));
}
// function 142923
Value w5043(const Call& c) { (void)c;   const double s2_40987 = num(c.fn->held_()[0]);  const Value t77426 = listOf(c[0]); Value u_40996 = element(t77426, 0.0); Value v_40997 = element(t77426, 1.0); 
return listed({Value(((-num(u_40996)) * s2_40987)), v_40997});
}
// leg2 144466
Value f5066(Value c2_41210, Value a2_41211, double i_41212, Value tint4_41213) { Globals& G = *now_; 
Value cloth4_41214 = (({ Value t77792 = tint4_41213; equal(t77792, get(get(a2_41211, NM(122), SITE(48190)), NM(49), SITE(48191))); }) ? get(get(a2_41211, NM(122), SITE(48186)), NM(182), SITE(48187)) : get(get(a2_41211, NM(122), SITE(48188)), NM(363), SITE(48189)));
(void)(tint4_41213 = get(get(a2_41211, NM(122), SITE(48192)), NM(49), SITE(48193)));
Value s2_41215 = get(a2_41211, NM(78), SITE(48194)); double r_41216 = (truthy(i_41212) ? 1.0 : (-1.0)); double b_41217 = (3.0 + (i_41212 * 3.0)); Value f3_41218 = element(s2_41215, (b_41217 + 2.0)); double C1_41219 = std::cos(num(f3_41218)); double S110_41220 = std::sin(num(f3_41218)); double sp_41221 = (r_41216 * 0.1);
(void)({ Value t77793 = element(s2_41215, 0.0); Value t77794 = element(s2_41215, b_41217); Value t77795 = element(s2_41215, (b_41217 + 1.0)); double t77796 = G.TH_4660; f5063(Value(0.0), t77793, t77794, t77795, Value(t77796), Value(G.SH2_4661), Value(1.0)); });
(void)({ Value t77803 = ({ const Value t77797[] = {Value(0.0), Value((r_41216 * 0.08))}; call(G.fx_4695, undefined, t77797, uint32_t(2)); }); Value t77804 = ({ const Value t77798[] = {Value((num(element(s2_41215, 0.0)) - 0.02))}; call(G.fy_4696, undefined, t77798, uint32_t(1)); }); Value t77805 = ({ const Value t77799[] = {element(G.J3_4689, 0.0), Value(sp_41221)}; call(G.fx_4695, undefined, t77799, uint32_t(2)); }); Value t77806 = ({ const Value t77800[] = {element(G.J3_4689, 1.0)}; call(G.fy_4696, undefined, t77800, uint32_t(1)); }); Value t77807 = ({ const Value t77801[] = {element(G.J3_4689, 2.0), Value(sp_41221)}; call(G.fx_4695, undefined, t77801, uint32_t(2)); }); Value t77808 = ({ const Value t77802[] = {element(G.J3_4689, 3.0)}; call(G.fy_4696, undefined, t77802, uint32_t(1)); }); f5064(c2_41210, 0.125, t77803, t77804, t77805, t77806, t77807, t77808, tint4_41213, cloth4_41214); });
double q2_41222 = (G.AN_4662 * 0.55); Value bx3_41223 = add(({ Value t77809 = element(G.J3_4689, 2.0); add(t77809, Value((G.BALL_4671 * C1_41219))); }), Value((q2_41222 * S110_41220))); double by3_41224 = (num(({ Value t77810 = element(G.J3_4689, 3.0); add(t77810, Value((G.BALL_4671 * S110_41220))); })) - (q2_41222 * C1_41219)); Value bend3_41225 = ((less(f3_41218, Value((-0.05)), 0) && (by3_41224 < 0.07)) ? Value(0.0) : f3_41218);
(void)({ const Value t77811 = c2_41210; invoke(t77811, NM(180), SITE(48195), nullptr, uint32_t(0)); });
(void)({ const Value t77812 = c2_41210; ({ const Value t77813[] = {({ const Value t77814[] = {add(({ Value t77815 = element(G.J3_4689, 2.0); add(t77815, Value((G.HEEL_4667 * C1_41219))); }), Value((q2_41222 * S110_41220))), Value(sp_41221)}; call(G.fx_4695, undefined, t77814, uint32_t(2)); }), ({ const Value t77816[] = {Value((num(({ Value t77817 = element(G.J3_4689, 3.0); add(t77817, Value((G.HEEL_4667 * S110_41220))); })) - (q2_41222 * C1_41219)))}; call(G.fy_4696, undefined, t77816, uint32_t(1)); })}; invoke(t77812, NM(187), SITE(48196), t77813, uint32_t(2)); }); });
(void)({ const Value t77818 = c2_41210; ({ const Value t77819[] = {({ const Value t77820[] = {bx3_41223, Value((sp_41221 + (r_41216 * 0.02)))}; call(G.fx_4695, undefined, t77820, uint32_t(2)); }), ({ const Value t77821[] = {Value(by3_41224)}; call(G.fy_4696, undefined, t77821, uint32_t(1)); })}; invoke(t77818, NM(186), SITE(48197), t77819, uint32_t(2)); }); });
(void)({ const Value t77822 = c2_41210; ({ const Value t77823[] = {({ const Value t77824[] = {add(bx3_41223, Value((({ double t77825 = G.TOE_4668; (t77825 - G.BALL_4671); }) * std::cos(num(bend3_41225))))), Value((sp_41221 + (r_41216 * 0.03)))}; call(G.fx_4695, undefined, t77824, uint32_t(2)); }), ({ const Value t77826[] = {Value((by3_41224 + (({ double t77827 = G.TOE_4668; (t77827 - G.BALL_4671); }) * std::sin(num(bend3_41225)))))}; call(G.fy_4696, undefined, t77826, uint32_t(1)); })}; invoke(t77822, NM(186), SITE(48198), t77823, uint32_t(2)); }); });
(void)({ const double t77830 = ({ double t77829 = ({ double t77828 = (less(G.Fk_4692, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t77828, (0.075 * num(G.Fk_4692))); }); (t77829 + (less(G.Fk_4692, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_41210, NM(183), Value(t77830), SITE(48199)); t77830; });
(void)({ const Value t77831 = (less(G.Fk_4692, Value(14.0), 0) ? get(get(a2_41211, NM(122), SITE(48200)), NM(1805), SITE(48201)) : tint4_41213); set(c2_41210, NM(179), t77831, SITE(48202)); t77831; });
(void)({ const Value t77832 = c2_41210; invoke(t77832, NM(184), SITE(48203), nullptr, uint32_t(0)); });
if (less(G.Fk_4692, Value(14.0), 3)) {
{
(void)({ const double t77833 = (0.075 * num(G.Fk_4692)); set(c2_41210, NM(183), Value(t77833), SITE(48204)); t77833; });
(void)({ const Value t77834 = get(get(a2_41211, NM(122), SITE(48205)), NM(1805), SITE(48206)); set(c2_41210, NM(179), t77834, SITE(48207)); t77834; });
(void)({ const Value t77835 = c2_41210; invoke(t77835, NM(184), SITE(48208), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// here3 158365
Value f5215(Value s2_42029, Value c2_42030, Box* stamp3_41790) { 
return ({ const Value t79524 = ({ const Value t79521 = ({ const Value t79520 = c2_42030; !truthy(t79520) ? t79520 : Value(!truthy(get(c2_42030, NM(1995), SITE(49590)))); }); !truthy(t79521) ? t79521 : Value(!truthy(get(c2_42030, NM(2030), SITE(49591)))); }); !truthy(t79524) ? t79524 : Value(({ Value t79523 = get(c2_42030, NM(581), SITE(49592)); less(t79523, ({ const Value t79522[] = {s2_42029}; call(stamp3_41790->v, undefined, t79522, uint32_t(1)); }), 2); })); });
}
// function 160059
Value w5329(const Call& c) { (void)c;     Value d_42343 = c[0]; 
return get(d_42343, NM(1938), SITE(50354));
}
// eventInfo 161909
Value f5435(Value s2_42738, Value key7_42739) { Globals& G = *now_; 
const Value t81527 = listOf(({ const Value t81525 = key7_42739; ({ const Value t81526[] = {TX(129)}; invoke(t81525, NM(20), SITE(51358), t81526, uint32_t(1)); }); })); Value k_42740 = element(t81527, 0.0); Value x_42741 = element(t81527, 1.0); Value q2_42742 = made(SHAPE(829), {key7_42739, k_42740});
if (equal(k_42740, TX(3299))) {
return ({ Obj* t81528 = object(8); copyInto(t81528, q2_42742); t81528->put(NM(65), (equal(x_42741, TX(3306)) ? TX(3304) : TX(3305))); t81528->put(NM(293), TX(3034)); t81528->put(NM(2096), Value(G.FRIDAY_5117)); t81528->put(NM(1374), Value(2.0)); t81528->put(NM(2169), Value(6.0)); t81528->put(NM(1103), Value(0.0)); t81528->put(NM(39), (equal(x_42741, TX(3306)) ? TX(3307) : TX(3308))); Value{t81528}; });
}
if (equal(k_42740, TX(856))) {
{
Value c2_42743 = element(G.CLASSES_5106, x_42741);
return ({ Obj* t81529 = object(15); copyInto(t81529, q2_42742); t81529->put(NM(2136), x_42741); t81529->put(NM(65), glue({TX(3309), Value((num(get(s2_42738, NM(1981), SITE(51359))) / 2.0)), TX(2753), get(c2_42743, NM(65), SITE(51360))})); t81529->put(NM(293), TX(3033)); t81529->put(NM(2096), get(c2_42743, NM(2096), SITE(51361))); t81529->put(NM(2170), get(c2_42743, NM(2170), SITE(51362))); t81529->put(NM(2097), get(c2_42743, NM(2097), SITE(51363))); t81529->put(NM(1374), Value(2.0)); t81529->put(NM(2169), Value(1.0)); t81529->put(NM(1103), Value(4.0)); t81529->put(NM(2131), Value(true)); t81529->put(NM(608), get(c2_42743, NM(608), SITE(51364))); t81529->put(NM(609), get(c2_42743, NM(609), SITE(51365))); t81529->put(NM(664), get(c2_42743, NM(664), SITE(51366))); t81529->put(NM(39), glue({TX(3310), (less(get(c2_42743, NM(608), SITE(51368)), Value(8.0), 0) ? TX(2) : add(({ const Value t81530[] = {get(c2_42743, NM(608), SITE(51367))}; call(G.sec5_5061, undefined, t81530, uint32_t(1)); }), TX(3311))), (less(get(c2_42743, NM(609), SITE(51371)), Value(25.0), 0) ? add(({ Value t81532 = add((less(get(c2_42743, NM(608), SITE(51369)), Value(8.0), 0) ? TX(18) : TX(3312)), TX(3313)); add(t81532, ({ const Value t81531[] = {get(c2_42743, NM(609), SITE(51370))}; call(G.sec5_5061, undefined, t81531, uint32_t(1)); })); }), TX(2756)) : TX(2)), TX(2873)})); Value{t81529}; });
}
}
if (equal(k_42740, TX(3236))) {
{
Value g_42744 = element(G.GROUPS2_5108, x_42741);
return ({ Obj* t81533 = object(13); copyInto(t81533, q2_42742); t81533->put(NM(2171), x_42741); t81533->put(NM(65), glue({TX(3314), get(g_42744, NM(65), SITE(51372))})); t81533->put(NM(293), TX(3033)); t81533->put(NM(2096), get(g_42744, NM(2096), SITE(51373))); t81533->put(NM(2097), get(g_42744, NM(2097), SITE(51374))); t81533->put(NM(1374), Value(2.0)); t81533->put(NM(2169), Value(1.0)); t81533->put(NM(1103), Value(3.0)); t81533->put(NM(1431), get(g_42744, NM(1431), SITE(51375))); t81533->put(NM(1802), Value(true)); t81533->put(NM(664), get(g_42744, NM(664), SITE(51376))); t81533->put(NM(39), (equal(x_42741, TX(3321)) ? TX(3315) : glue({TX(3316), (equal(x_42741, TX(2647)) ? TX(3317) : TX(3318)), TX(3319), ({ const Value t81534[] = {Value((num(({ const Value t81535 = global(NM(14), SITE(51377)); ({ Arr* t81536 = array(1); spread(t81536, ({ const Value t81537 = get(g_42744, NM(1431), SITE(51378)); ({ const Value t81538[] = {Value(function(w5436, "", 1, {}, 2))}; invoke(t81537, NM(16), SITE(51379), t81538, uint32_t(1)); }); })); const Value t81536r = invoke(t81535, NM(252), SITE(51380), t81536->a, uint32_t(t81536->n)); keep(t81536); t81536r; }); })) * 0.985))}; call(G.sec5_5061, undefined, t81534, uint32_t(1)); }), TX(3320)}))); Value{t81533}; });
}
}
if (equal(k_42740, TX(223))) {
return ({ Obj* t81539 = object(15); copyInto(t81539, q2_42742); t81539->put(NM(57), TX(3098)); t81539->put(NM(1810), TX(223)); t81539->put(NM(392), TX(2482)); t81539->put(NM(65), element(get(G.SAY3_3674, NM(2172), SITE(51381)), 0.0)); t81539->put(NM(293), TX(3034)); t81539->put(NM(2096), Value(40.0)); t81539->put(NM(2097), listed({Value(500.0), Value(180.0), Value(70.0)})); t81539->put(NM(1374), Value(5.0)); t81539->put(NM(2169), Value(0.0)); t81539->put(NM(1103), Value(3.0)); t81539->put(NM(2131), Value(true)); t81539->put(NM(1361), Value(true)); t81539->put(NM(664), Value(2.0)); t81539->put(NM(39), TX(3322)); Value{t81539}; });
}
if (equal(k_42740, TX(3298))) {
return ({ Obj* t81540 = object(13); copyInto(t81540, q2_42742); t81540->put(NM(57), TX(3098)); t81540->put(NM(65), TX(3323)); t81540->put(NM(293), TX(3033)); t81540->put(NM(2096), Value(25.0)); t81540->put(NM(2097), listed({Value(200.0), Value(50.0), Value(0.0)})); t81540->put(NM(1374), Value(0.0)); t81540->put(NM(2169), Value(1.0)); t81540->put(NM(1103), Value(2.0)); t81540->put(NM(2131), Value(true)); t81540->put(NM(572), Value(true)); t81540->put(NM(664), Value(3.0)); t81540->put(NM(39), TX(3324)); Value{t81540}; });
}
if (equal(k_42740, TX(3098))) {
return ({ Obj* t81541 = object(12); copyInto(t81541, q2_42742); t81541->put(NM(65), TX(3325)); t81541->put(NM(293), TX(3033)); t81541->put(NM(2096), Value(50.0)); t81541->put(NM(2097), listed({Value(1000.0), Value(350.0), Value(140.0)})); t81541->put(NM(1374), Value(0.0)); t81541->put(NM(2169), Value(0.0)); t81541->put(NM(1103), Value(3.0)); t81541->put(NM(2131), Value(true)); t81541->put(NM(1361), Value(true)); t81541->put(NM(664), Value(5.0)); t81541->put(NM(39), TX(3326)); Value{t81541}; });
}
if (truthy(({ const bool t81542 = equal(k_42740, TX(3327)); !t81542 ? Value(t81542) : x_42741; }))) {
return ({ Obj* t81543 = object(14); copyInto(t81543, q2_42742); t81543->put(NM(65), TX(3328)); t81543->put(NM(293), TX(3033)); t81543->put(NM(2096), Value(600.0)); t81543->put(NM(2170), Value(150.0)); t81543->put(NM(2097), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t81543->put(NM(1374), Value(2.0)); t81543->put(NM(2169), Value(1.0)); t81543->put(NM(1103), Value(6.0)); t81543->put(NM(2131), Value(true)); t81543->put(NM(1473), Value(0.62)); t81543->put(NM(664), Value(25.0)); t81543->put(NM(2173), Value(200.0)); t81543->put(NM(39), TX(3329)); Value{t81543}; });
}
if (equal(k_42740, TX(3327))) {
return ({ Obj* t81544 = object(14); copyInto(t81544, q2_42742); t81544->put(NM(65), TX(3330)); t81544->put(NM(293), TX(3033)); t81544->put(NM(2096), Value(250.0)); t81544->put(NM(2170), Value(75.0)); t81544->put(NM(2097), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t81544->put(NM(1374), Value(2.0)); t81544->put(NM(2169), Value(1.0)); t81544->put(NM(1103), Value(5.0)); t81544->put(NM(2131), Value(true)); t81544->put(NM(1473), Value(0.8)); t81544->put(NM(664), Value(12.0)); t81544->put(NM(2173), Value(120.0)); t81544->put(NM(39), TX(3331)); Value{t81544}; });
}
if (equal(k_42740, TX(2523))) {
{
Value w_42746 = (equal(x_42741, TX(214)) ? G.VILLAGE_5205 : ({ Value t81546; t81546 = ({ const Value t81547 = element(G.LAND2_5204, x_42741); if (t81547.none()) goto L81545; get(t81547, NM(1486), SITE(51382)); }); L81545: t81546; }));
return ({ const Value t81561 = w_42746; !truthy(t81561) ? t81561 : ({ Obj* t81548 = object(18); copyInto(t81548, q2_42742); t81548->put(NM(57), TX(3327)); t81548->put(NM(1486), ({ const Value t81549 = get(w_42746, NM(79), SITE(51383)); truthy(t81549) ? t81549 : x_42741; })); t81548->put(NM(1810), ({ const Value t81550 = get(w_42746, NM(1810), SITE(51384)); truthy(t81550) ? t81550 : TX(2); })); t81548->put(NM(392), ({ const Value t81551 = get(w_42746, NM(392), SITE(51385)); truthy(t81551) ? t81551 : TX(2); })); t81548->put(NM(65), get(w_42746, NM(65), SITE(51386))); t81548->put(NM(293), TX(3033)); t81548->put(NM(2096), get(w_42746, NM(2096), SITE(51387))); t81548->put(NM(2097), ({ const Value t81553 = ({ Arr* t81552 = array(2); spread(t81552, get(w_42746, NM(2097), SITE(51388))); t81552->push(Value(0.0)); Value{t81552}; }); ({ const Value t81554[] = {Value(0.0), Value(5.0)}; invoke(t81553, NM(232), SITE(51389), t81554, uint32_t(2)); }); })); t81548->put(NM(1374), get(w_42746, NM(1374), SITE(51390))); t81548->put(NM(2169), Value(1.0)); t81548->put(NM(1103), Value(4.0)); t81548->put(NM(2131), Value(true)); t81548->put(NM(1473), Value(0.95)); t81548->put(NM(664), Value(8.0)); t81548->put(NM(1538), get(w_42746, NM(1538), SITE(51391))); t81548->put(NM(2173), ({ const Value t81555[] = {Value((80.0 + (num(get(w_42746, NM(1538), SITE(51392))) * 0.45)))}; call(G.round52_5060, undefined, t81555, uint32_t(1)); })); t81548->put(NM(39), glue({get(w_42746, NM(39), SITE(51393)), TX(231), (truthy(get(w_42746, NM(79), SITE(51402))) ? glue({TX(3332), get(w_42746, NM(1538), SITE(51394)), TX(1916)}) : (equal(x_42741, G.here_5231) ? glue({get(w_42746, NM(1538), SITE(51395)), TX(3333)}) : (truthy(({ const Value t81560 = ({ const Value t81556 = listed({TX(36), TX(43)}); ({ const Value t81557[] = {x_42741}; invoke(t81556, NM(306), SITE(51400), t81557, uint32_t(1)); }); }); !truthy(t81560) ? t81560 : ({ const Value t81558 = listed({TX(36), TX(43)}); ({ const Value t81559[] = {G.here_5231}; invoke(t81558, NM(306), SITE(51401), t81559, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5204, x_42741), NM(65), SITE(51396)), TX(2753), get(w_42746, NM(1538), SITE(51397)), TX(3333)}) : glue({get(element(G.LAND2_5204, x_42741), NM(65), SITE(51398)), TX(3334), get(w_42746, NM(1538), SITE(51399)), TX(1916)})))), TX(2873)})); Value{t81548}; }); });
}
}
if (equal(k_42740, TX(3297))) {
return ({ Obj* t81562 = object(9); copyInto(t81562, q2_42742); t81562->put(NM(65), TX(3335)); t81562->put(NM(293), TX(3033)); t81562->put(NM(2096), Value(150.0)); t81562->put(NM(1374), Value(num(x_42741))); t81562->put(NM(2169), Value(0.0)); t81562->put(NM(1103), Value(0.0)); t81562->put(NM(1488), Value(2.0)); t81562->put(NM(39), glue({TX(3336), ({ Value t81563 = listed({TX(2), TX(2), TX(2), TX(3337), TX(3338)}); element(t81563, num(x_42741)); }), TX(3339)})); Value{t81562}; });
}
if (equal(k_42740, TX(3243))) {
return ({ Obj* t81564 = object(12); copyInto(t81564, q2_42742); t81564->put(NM(65), (truthy(({ const Value t81570 = ({ const Value t81565 = G.GROUPC_5274; ({ const Value t81566[] = {Value(num(x_42741))}; invoke(t81565, NM(306), SITE(51403), t81566, uint32_t(1)); }); }); !truthy(t81570) ? t81570 : ({ const Value t81567 = G.GROUPC_5274; ({ const Value t81568[] = {({ const Value t81569[] = {Value(num(x_42741))}; call(G.foeOf_5275, undefined, t81569, uint32_t(1)); })}; invoke(t81567, NM(306), SITE(51404), t81568, uint32_t(1)); }); }); })) ? TX(3340) : TX(3341))); t81564->put(NM(293), TX(3033)); t81564->put(NM(2096), Value(0.0)); t81564->put(NM(1374), Value(2.0)); t81564->put(NM(2169), Value(1.0)); t81564->put(NM(1103), Value(1.0)); t81564->put(NM(1802), Value(true)); t81564->put(NM(1054), Value(num(x_42741))); t81564->put(NM(2097), listed({Value(2000.0), Value(1000.0)})); t81564->put(NM(664), Value(8.0)); t81564->put(NM(39), glue({TX(3342), ({ const Value t81571[] = {Value(num(x_42741))}; call(G.carName_5076, undefined, t81571, uint32_t(1)); }), TX(3343), ({ const Value t81572[] = {({ const Value t81573[] = {Value(num(x_42741))}; call(G.foeOf_5275, undefined, t81573, uint32_t(1)); })}; call(G.carName_5076, undefined, t81572, uint32_t(1)); }), TX(3344)})); Value{t81564}; });
}
if (equal(k_42740, TX(3300))) {
{
Value g_42747 = ({ Value t81574 = get(s2_42738, NM(2014), SITE(51405)); element(t81574, num(x_42741)); });
if (!truthy(g_42747)) {
return null;
}
return ({ Obj* t81575 = object(10); copyInto(t81575, q2_42742); t81575->put(NM(65), glue({TX(3345), get(({ Value t81576 = G.RIVALS_5123; element(t81576, get(g_42747, NM(1821), SITE(51406))); }), NM(146), SITE(51407))})); t81575->put(NM(293), TX(3034)); t81575->put(NM(2096), Value(0.0)); t81575->put(NM(1374), get(g_42747, NM(1374), SITE(51408))); t81575->put(NM(2169), Value(0.0)); t81575->put(NM(1103), Value(1.0)); t81575->put(NM(266), g_42747); t81575->put(NM(1802), Value(true)); t81575->put(NM(39), (truthy(get(g_42747, NM(957), SITE(51410))) ? TX(3346) : glue({({ const Value t81577[] = {get(g_42747, NM(2145), SITE(51409))}; call(G.money_5059, undefined, t81577, uint32_t(1)); }), TX(3347)}))); Value{t81575}; });
}
}
return null;
}
// function 164017
Value w5636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43420 = c[0]; 
return ({ const Value t84100[] = {p3_43420}; call(G.can_1801, undefined, t84100, uint32_t(1)); });
}
// function 164548
Value w5667(const Call& c) { (void)c;   const Value V5_43546 = c.fn->held_()[0]; const Value k_43550 = c.fn->held_()[1];  Value p2_43558 = c[0]; 
double D10_43559 = (({ Value t84384 = get(V5_43546, NM(203), SITE(53983)); (num(t84384) - num(get(V5_43546, NM(8), SITE(53984)))); }) / num(k_43550));
(void)({ const Value t84385 = p2_43558; ({ const Value t84386[] = {Value((-0.11)), Value((-D10_43559)), Value(0.22), Value(D10_43559), ({ const Value t84387 = p2_43558; ({ const Value t84388[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1716)}), listed({Value(0.4), TX(3963)}), listed({Value(1.0), TX(1716)})}; invoke(t84387, NM(266), SITE(53985), t84388, uint32_t(7)); }); })}; invoke(t84385, NM(158), SITE(53986), t84386, uint32_t(5)); }); });
(void)({ const Value t84389 = p2_43558; ({ const Value t84390[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1723)}; invoke(t84389, NM(158), SITE(53987), t84390, uint32_t(5)); }); });
return undefined;
}
// function 165398
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43745 = c.fn->held_()[0];  Value p2_43846 = c[0]; 
return ({ const Value t85046[] = {p2_43846, made(SHAPE(905), {get(s2_43745, NM(1875), SITE(54345))})}; call(G.under10_5431, undefined, t85046, uint32_t(2)); });
}
// function 165765
Value w5771(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43908 = c.fn->held_()[0]; const Value s2_43907 = c.fn->held_()[1]; const Value r_43916 = c.fn->held_()[2];  Value p2_43917 = c[0]; 
return ({ const Value t85205 = p2_43917; ({ const Value t85206[] = {Value(0.0), Value((-0.004)), Value(function(w5772, "", 1, {t_43908, s2_43907}, 2)), ({ const Value t85207[] = {r_43916, Value((-0.3)), Value(0.3)}; call(G.clamp37_5401, undefined, t85207, uint32_t(3)); })}; invoke(t85205, NM(458), SITE(54437), t85206, uint32_t(4)); }); });
}
// function 167091
Value w5885(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44181 = c.fn->held_()[0]; const Value H6_44191 = c.fn->held_()[1];  Value p2_44280 = c[0]; 
(void)({ const Value t86439 = p2_44280; ({ const Value t86440[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t86439, NM(341), SITE(55068), t86440, uint32_t(3)); }); });
for (Walk t86441(listed({Value(0.02), Value(0.36), Value(0.7)})); t86441.next();) { Value a2_44285 = t86441.now();
(void)({ const Value t86442 = p2_44280; ({ const Value t86443[] = {a2_44285, Value(0.0), Value(0.08), Value(0.09), TX(4058)}; invoke(t86442, NM(158), SITE(55069), t86443, uint32_t(5)); }); });
}
(void)({ const Value t86444 = p2_44280; ({ const Value t86445[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4122)}; invoke(t86444, NM(158), SITE(55070), t86445, uint32_t(5)); }); });
Value e_44281 = ({ const Value t86446 = get(s2_44181, NM(2300), SITE(55071)); !t86446.none() ? t86446 : Value(7.0); }); const Value t86448 = listOf(({ const Value t86447[] = {e_44281}; call(G.engineSize_1784, undefined, t86447, uint32_t(1)); })); Value W9_44282 = element(t86448, 0.0); Value Hh_44283 = element(t86448, 1.0); double z_44284 = ({ double t86449 = (0.72 / num(W9_44282)); Jmin(Jmin(1.0, t86449), (0.72 / num(Hh_44283))); });
(void)({ const Value t86450 = p2_44280; ({ const Value t86451[] = {Value(0.4), Value(0.12), Value(function(w5886, "", 1, {e_44281}, 2)), Value(0.0), Value(z_44284)}; invoke(t86450, NM(458), SITE(55072), t86451, uint32_t(5)); }); });
(void)({ const Value t86452 = p2_44280; ({ const Value t86453[] = {glue({TX(4358), Value((0.2 + (num(Hh_44283) * z_44284))), TX(3771), Value((0.22 + (num(Hh_44283) * z_44284))), TX(4359), Value((0.2 + (num(Hh_44283) * z_44284))), TX(4360)}), TX(4361), TX(4362), Value(0.006)}; invoke(t86452, NM(248), SITE(55073), t86453, uint32_t(4)); }); });
(void)({ const Value t86454 = p2_44280; ({ const Value t86455[] = {Value(0.62), Value(0.3), Value(function(w5887, "", 1, {}, 2)), Value((-0.08))}; invoke(t86454, NM(458), SITE(55074), t86455, uint32_t(4)); }); });
if (less(lengthOf(get(H6_44191, NM(2048), SITE(55075)), SITE(55076)), Value(1.0), 1)) {
(void)({ const Value t86456 = p2_44280; ({ const Value t86457[] = {glue({TX(4363), Value((num(lengthOf(get(H6_44191, NM(2048), SITE(55077)), SITE(55078))) - 1.0)), TX(4364)}), Value(0.4), Value(0.025), Value(0.036), TX(4070)}; invoke(t86456, NM(153), SITE(55079), t86457, uint32_t(5)); }); });
}
return undefined;
}
// function 167108
Value w5889(const Call& c) { (void)c;   const Value p2_44288 = c.fn->held_()[0];  const Value t86472 = listOf(c[0]); Value q2_44289 = element(t86472, 0.0); Value a2_44290 = element(t86472, 1.0); Value y_44291 = element(t86472, 2.0); 
return ({ const Value t86473 = p2_44288; ({ const Value t86474[] = {a2_44290, y_44291, Value(function(w5890, "", 1, {q2_44289}, 2))}; invoke(t86473, NM(458), SITE(55087), t86474, uint32_t(3)); }); });
}
// function 167119
Value w5894(const Call& c) { (void)c;     Value p2_44298 = c[0]; 
return ({ const Value t86491 = p2_44298; ({ const Value t86492[] = {Value(0.0), Value(0.0), Value(function(w5895, "", 1, {}, 2))}; invoke(t86491, NM(458), SITE(55094), t86492, uint32_t(3)); }); });
}
// function 167384
Value w5909(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p4_44339 = c[0]; 
return ({ const Value t86601[] = {p4_44339, made(SHAPE(814), {t_44317})}; call(G.mouse_1816, undefined, t86601, uint32_t(2)); });
}
// function 167588
Value w5913(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44362 = c.fn->held_()[0];  Value p2_44365 = c[0]; 
if (equal(n3_44362, Value(0.0))) {
{
(void)({ const Value t86653 = p2_44365; ({ const Value t86654[] = {({ const Value t86655 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86656[] = {Value(function(w5914, "", 1, {}, 2))}; invoke(t86655, NM(16), SITE(55196), t86656, uint32_t(1)); }); }), TX(1747), G.INK14_5542, Value(0.003)}; invoke(t86653, NM(254), SITE(55197), t86654, uint32_t(4)); }); });
}
}
if (equal(n3_44362, Value(1.0))) {
{
(void)({ const Value t86657 = p2_44365; ({ const Value t86658[] = {Value(0.0), Value(0.0), Value(0.015), TX(1722), G.INK14_5542, Value(0.003)}; invoke(t86657, NM(143), SITE(55198), t86658, uint32_t(6)); }); });
(void)({ const Value t86659 = p2_44365; ({ const Value t86660[] = {({ const Value t86661 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86662[] = {Value(function(w5915, "", 1, {}, 2))}; invoke(t86661, NM(16), SITE(55199), t86662, uint32_t(1)); }); }), TX(4416), Value(0.0)}; invoke(t86659, NM(254), SITE(55200), t86660, uint32_t(3)); }); });
}
}
if (equal(n3_44362, Value(2.0))) {
{
(void)({ const Value t86663 = p2_44365; ({ const Value t86664[] = {Value(0.0), Value(0.0), Value(0.015), TX(1746), G.INK14_5542, Value(0.003)}; invoke(t86663, NM(143), SITE(55201), t86664, uint32_t(6)); }); });
(void)({ const Value t86665 = p2_44365; ({ const Value t86666[] = {Value(0.0), Value(0.0), Value(function(w5916, "", 1, {}, 2)), Value(0.5)}; invoke(t86665, NM(458), SITE(55202), t86666, uint32_t(4)); }); });
}
}
if (equal(n3_44362, Value(3.0))) {
{
(void)({ const Value t86667 = p2_44365; ({ const Value t86668[] = {Value(0.0), Value(0.0), Value(0.009), TX(4417), G.INK14_5542, Value(0.003)}; invoke(t86667, NM(143), SITE(55203), t86668, uint32_t(6)); }); });
for (Walk t86669(listed({Value((-1.0)), Value(1.0)})); t86669.next();) { Value d_44369 = t86669.now();
(void)({ const Value t86670 = p2_44365; ({ const Value t86671[] = {Value((num(d_44369) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4418), G.INK14_5542, Value(0.003)}; invoke(t86670, NM(247), SITE(55204), t86671, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 168170
Value w5950(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44456 = c.fn->held_()[0]; const Value y_44457 = c.fn->held_()[1]; const Value X_44455 = c.fn->held_()[2];  Value t_44459 = c[0]; 
Value u_44460 = ({ const Value t86979[] = {t_44459, Value(3.0), Value(4.2)}; call(G.S19_5543, undefined, t86979, uint32_t(3)); }); Value M7_44461 = listed({({ const Value t86980 = r_44456; ({ const Value t86981[] = {t_44459}; invoke(t86980, NM(54), SITE(55333), t86981, uint32_t(1)); }); }), ({ const Value t86982 = y_44457; ({ const Value t86983[] = {t_44459}; invoke(t86982, NM(54), SITE(55334), t86983, uint32_t(1)); }); })});
if (truthy(({ const Value t86984[] = {t_44459, Value(3.0), Value(4.2)}; call(G.on6_5544, undefined, t86984, uint32_t(3)); }))) {
(void)({ Value t86987 = element(M7_44461, 0.0); Value t86988 = ({ const Value t86985[] = {add(X_44455, Value(0.55)), add(X_44455, Value(0.82)), u_44460}; call(G.mix25_5538, undefined, t86985, uint32_t(3)); }); Value t86989 = ({ const Value t86986[] = {Value(0.95), Value(0.92), u_44460}; call(G.mix25_5538, undefined, t86986, uint32_t(3)); }); f5680(t86987, t86988, t86989, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86990[] = {t_44459, Value(4.2), Value(12.2)}; call(G.on6_5544, undefined, t86990, uint32_t(3)); }))) {
(void)({ Value t86991 = element(M7_44461, 0.0); Value t86992 = add(X_44455, Value(0.84)); f5680(t86991, t86992, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (less(t_44459, Value(12.3), 1)) {
(void)({ const Value t86993 = TX(1320); set(element(M7_44461, 1.0), NM(144), t86993, SITE(55335)); t86993; });
}
return made(SHAPE(930), {Value(1.0), M7_44461, listed({Value(function(w5951, "", 1, {X_44455}, 2))}), listed({Value(function(w5953, "", 1, {t_44459, X_44455, u_44460}, 2))})});
}
// function 168513
Value w6043(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44740 = c.fn->held_()[0]; const Value t_44749 = c.fn->held_()[1];  Value p_44759 = c[0]; 
return ({ const Value t87455[] = {p_44759, Value((num(get(P15_44740, NM(12), SITE(55694))) - 0.3)), add(get(P15_44740, NM(327), SITE(55695)), Value(0.3)), t_44749}; call(G.ridge2_1846, undefined, t87455, uint32_t(4)); });
}
// booth 168768
Value f6105(Value c2_44963, Value from3_44964, Value wild3_44965) { Globals& G = *now_; 
const Value t87839 = c2_44963; needObject(t87839); Value G17_44966 = get(t87839, NM(452), SITE(55966)); Value col_44967 = (truthy(wild3_44965) ? get(({ Value t87842 = G.WILD_915; element(t87842, ({ const Value t87840 = get(c2_44963, NM(1160), SITE(55967)); ({ const Value t87841[] = {Value(2.0)}; invoke(t87840, NM(232), SITE(55968), t87841, uint32_t(1)); }); })); }), NM(160), SITE(55969)) : get(({ const Value t87843[] = {get(G17_44966, NM(141), SITE(55970)), get(c2_44963, NM(1160), SITE(55971))}; call(G.paintOf_919, undefined, t87843, uint32_t(2)); }), NM(160), SITE(55972))); double A3_44968 = 1.52; double B13_44969 = 3.08; Value way3_44970 = f6093(G17_44966, 0.16, A3_44968, (A3_44968 + 0.06), (B13_44969 - 0.06)); Value look7_44971 = (truthy(wild3_44965) ? made(SHAPE(998), {TX(4538), Value(0.0), TX(4539), Value(0.95)}) : made(SHAPE(999), {TX(4540), Value(0.45), TX(4211)})); Value base10_44972 = ({ Obj* t87844 = object(4); copyInto(t87844, G.WHITE33_5594); copyInto(t87844, look7_44971); t87844->put(NM(820), Value(1.0)); t87844->put(NM(171), TX(4541)); Value{t87844}; }); double wx_44973 = (num(get(G17_44966, NM(665), SITE(55973))) - 0.8); double high4_44974 = Jmax(2.95, num(add(get(G17_44966, NM(455), SITE(55974)), Value(0.75)))); Value lx2_44975 = ({ Value t87845 = get(G17_44966, NM(716), SITE(55975)); add(t87845, Value((truthy(get(G17_44966, NM(93), SITE(55976))) ? 0.75 : 0.62))); });
Value host4_44976 = made(SHAPE(1000), {get(c2_44963, NM(696), SITE(55977)), Value((wx_44973 + 0.4)), Value((-1.0)), TX(1273), Value(1.0), Value(1.0)});
Value scene3_44977 = Value(function(w6106, "scene3", 7, {G17_44966, Value(high4_44974), Value(wx_44973), host4_44976}, 2));
return made(SHAPE(986), {TX(143), Value(4.9), listed({Value(0.16), Value((B13_44969 - 0.02))}), listed({Value(A3_44968), Value(B13_44969)}), Value(function(w6107, "view", 1, {G17_44966, Value(B13_44969)}, 2)), listed({listed({Value(0.5), get(c2_44963, NM(696), SITE(55978)), (truthy(wild3_44965) ? TX(2120) : TX(4542))})}), listed({listed({Value(0.0), TX(4542), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1090), Value(0.0), Value(0.5), Value((A3_44968 - 0.02))}), listed({Value((A3_44968 + 0.06)), TX(1090), Value(0.0), Value(0.5), Value((B13_44969 - 0.06))}), listed({Value((B13_44969 + 0.15)), TX(4011)})}), Value(function(w6108, "at", 1, {Value(B13_44969), way3_44970, base10_44972, Value(A3_44968), from3_44964, scene3_44977, host4_44976, G17_44966, col_44967, lx2_44975}, 0))});
}
// function 169984
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value room8_45432 = c.fn->held_()[0];  Value k_45445 = c[0]; 
return Value(equal(element(element(G.RARE5_5634, k_45445), 0.0), room8_45432));
}
// hand2 171737
Value f6258(Value a2_45634, Value b_45635, Value t_45636, Value t0_45637, Value what_45638) { Globals& G = *now_; 
Value u_45639 = ({ const Value t89055[] = {t_45636, t0_45637, add(t0_45637, Value(0.9))}; call(G.S24_5687, undefined, t89055, uint32_t(3)); }); Value x_45640 = ({ const Value t89056[] = {({ Value t89057 = get(a2_45634, NM(7), SITE(56725)); add(t89057, Value((0.4 * num(get(a2_45634, NM(145), SITE(56726)))))); }), ({ Value t89058 = get(b_45635, NM(7), SITE(56727)); add(t89058, Value((0.4 * num(get(b_45635, NM(145), SITE(56728)))))); }), u_45639}; call(G.mix30_5684, undefined, t89056, uint32_t(3)); });
for (Walk t89059(listed({listed({a2_45634, Value((less(t_45636, Value((num(t0_45637) - 0.5)), 1) && less(t_45636, add(t0_45637, Value(1.0)), 0)))}), listed({b_45635, Value((less(t_45636, Value((num(t0_45637) - 0.2)), 1) && less(t_45636, add(t0_45637, Value(1.5)), 0)))})})); t89059.next();) { const Value t89060 = listOf(t89059.now()); Value m3_45641 = element(t89060, 0.0); Value k_45642 = element(t89060, 1.0);
if (truthy(k_45642)) {
{
(void)({ const Value t89061 = TX(70); set(m3_45641, NM(144), t89061, SITE(56729)); t89061; });
(void)f5680(m3_45641, (((less(u_45639, Value(0.0), 1) && less(u_45639, Value(1.0), 0)) || equal(m3_45641, (less(u_45639, Value(0.5), 0) ? a2_45634 : b_45635))) ? x_45640 : ({ Value t89062 = get(m3_45641, NM(7), SITE(56730)); add(t89062, Value((0.4 * num(get(m3_45641, NM(145), SITE(56731)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_45636, Value((num(t0_45637) - 0.5)), 1) && less(t_45636, add(t0_45637, Value(1.4)), 0)) ? Value(function(w6259, "", 1, {x_45640, what_45638}, 2)) : null);
}
// home 171873
Value f6291(Value c2_45746, Value d_45747) { Globals& G = *now_; 
const Value t89274 = c2_45746; needObject(t89274); Value P15_45748 = get(t89274, NM(794), SITE(56909)); Value G17_45749 = get(t89274, NM(452), SITE(56910)); bool first3_45750 = equal(get(d_45747, NM(57), SITE(56911)), TX(4659)); Value a2_45751 = ({ const Value t89275[] = {P15_45748, Value(1.7)}; call(G.spot5_5719, undefined, t89275, uint32_t(2)); }); double stop2_45752 = 3.2; double len2_45753 = 6.6; Value small11_45755 = ({ const Value t89276 = get(G17_45749, NM(93), SITE(56912)); truthy(t89276) ? t89276 : Value(equal(get(G17_45749, NM(57), SITE(56913)), TX(1555))); }); Value who3_45756 = (first3_45750 ? listed({listed({TX(2956), Value(0.0)})}) : G.crew2_5718);
return made(SHAPE(960), {Value(len2_45753), listed({Value(0.62)}), Value(4.1), Value(function(w6293, "view", 1, {G17_45749, a2_45751}, 2)), Value(array()), (first3_45750 ? listed({listed({Value(1.0), TX(1297), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4660), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4660), Value((-1.0)), Value(0.3)})})), Value(function(w6294, "at", 1, {G17_45749, small11_45755, who3_45756, a2_45751, d_45747, Value(first3_45750), Value(stop2_45752)}, 0))});
}
Value w6291(const Call& c) { (void)c;  return Value(f6291(c[0], c[1])); }
// function 180516
Value w6400(const Call& c) { (void)c;     const Value t90418 = listOf(c[0]); Value q2_46196 = element(t90418, 0.0); Value n3_46197 = element(t90418, 1.0); Value k_46198 = c[1]; 
return glue({TX(4864), q2_46196, TX(4865), add(k_46198, Value(1.0)), TX(2901), add(k_46198, Value(2.0)), TX(2753), element(listed({TX(4866), TX(3302), TX(2858), TX(4867)}), q2_46196), TX(231), Value(double(i32(num(n3_46197)) | i32(0.0))), TX(53)});
}
// pad 183423
Value w6460(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6356, NM(132), SITE(59631))) ? made(SHAPE(1119), {({ const Value t91905 = G.pad2_6356; ({ const Value t91906[] = {add(TX(246), ({ const Value t91907 = G.pad2_6356; invoke(t91907, NM(2024), SITE(59618), nullptr, uint32_t(0)); }))}; invoke(t91905, NM(65), SITE(59619), t91906, uint32_t(1)); }); }), ({ const Value t91908 = G.pad2_6356; ({ const Value t91909[] = {add(TX(246), ({ const Value t91910 = G.pad2_6356; invoke(t91910, NM(1222), SITE(59620), nullptr, uint32_t(0)); }))}; invoke(t91908, NM(65), SITE(59621), t91909, uint32_t(1)); }); }), ({ const Value t91911 = G.pad2_6356; ({ const Value t91912[] = {TX(4984)}; invoke(t91911, NM(65), SITE(59622), t91912, uint32_t(1)); }); }), f6456(get(get(G.pad2_6356, NM(16), SITE(59623)), NM(1943), SITE(59624))), f6456(get(get(G.pad2_6356, NM(16), SITE(59625)), NM(666), SITE(59626))), f6456(get(get(G.pad2_6356, NM(16), SITE(59627)), NM(664), SITE(59628))), f6456(get(get(G.pad2_6356, NM(16), SITE(59629)), NM(919), SITE(59630)))}) : null);
}
// raced 721
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46666 = c[0]; Value t_46667 = c[1]; Value calm2_46668 = c[2]; Value all__46669 = c[3]; 
Value id_46670 = ({ Value t92651 = ({ Value t92648 = ({ Value t92645 = get(G.U_21, NM(1158), SITE(60373)); add(t92645, get(G.U_21, NM(146), SITE(60374))); }); add(t92648, ({ const Value t92646 = G.U_21; ({ const Value t92647[] = {TX(5037)}; invoke(t92646, NM(65), SITE(60375), t92647, uint32_t(1)); }); })); }); add(t92651, ({ const Value t92649 = G.U_21; ({ const Value t92650[] = {TX(2742)}; invoke(t92649, NM(65), SITE(60376), t92650, uint32_t(1)); }); })); });
if ((!equal(({ Value t92653; t92653 = ({ const Value t92654 = G.ran_85; if (t92654.none()) goto L92652; get(t92654, NM(1072), SITE(60377)); }); L92652: t92653; }), car3_46666) || !equal(get(G.ran_85, NM(50), SITE(60378)), id_46670))) {
{
Value all6_46673 = ({ const Value t92655[] = {car3_46666}; call(G.byKey_81, undefined, t92655, uint32_t(1)); });
(void)(G.ran_85 = made(SHAPE(1131), {car3_46666, id_46670, ({ const Value t92658 = ({ const Value t92656 = G.RUN_83; ({ const Value t92657[] = {Value(0.0), Value(4.0)}; invoke(t92656, NM(232), SITE(60379), t92657, uint32_t(2)); }); }); ({ const Value t92659[] = {Value(function(w6570, "", 1, {all6_46673}, 2))}; invoke(t92658, NM(16), SITE(60380), t92659, uint32_t(1)); }); })}));
}
}
Value dry6_46671 = ({ const Value t92660[] = {t_46667, car3_46666}; call(G.thirsty_84, undefined, t92660, uint32_t(2)); }); double n3_46672 = (equal(get(G.HUD_66, NM(249), SITE(60382)), Value(0.0)) ? 4.0 : (truthy(({ const bool t92661 = equal(get(G.HUD_66, NM(249), SITE(60381)), Value(1.0)); t92661 ? Value(t92661) : all__46669; })) ? 2.0 : 0.0));
return ({ Arr* t92662 = array(2); spread(t92662, ({ const Value t92665 = ({ const Value t92663 = get(G.ran_85, NM(192), SITE(60383)); ({ const Value t92664[] = {Value(0.0), Value(n3_46672)}; invoke(t92663, NM(232), SITE(60384), t92664, uint32_t(2)); }); }); ({ const Value t92666[] = {Value(function(w6571, "", 1, {t_46667, calm2_46668}, 2))}; invoke(t92665, NM(16), SITE(60385), t92666, uint32_t(1)); }); })); spread(t92662, (truthy(({ const Value t92671 = ({ const bool t92670 = (n3_46672 == 4.0); t92670 ? Value(t92670) : dry6_46671; }); truthy(t92671) ? t92671 : get(G.HUD_66, NM(1652), SITE(60390)); })) ? listed({listed({TX(4959), ({ const Value t92667[] = {get(t_46667, NM(2447), SITE(60386))}; call(G.litres_82, undefined, t92667, uint32_t(1)); }), ({ const Value t92668 = G.U_21; ({ const Value t92669[] = {TX(5062)}; invoke(t92668, NM(65), SITE(60387), t92669, uint32_t(1)); }); }), (truthy(dry6_46671) ? get(G.C_30, NM(32), SITE(60388)) : get(G.C_30, NM(39), SITE(60389))), TX(5174)})}) : Value(array()))); Value{t92662}; });
}
// glare 809
Value w6586(const Call& c) { Globals& G = *now_; (void)c;     Value mic_46739 = c[0]; Value ride6_46740 = c[1]; 
(void)({ Value t92781 = G.HUD_66; ({ const Value t92780 = (truthy(({ const bool t92779 = equal(mic_46739, Value(1.0)); !t92779 ? Value(t92779) : ({ Value t92777; t92777 = ({ const Value t92778 = ride6_46740; if (t92778.none()) goto L92776; get(t92778, NM(2472), SITE(60466)); }); L92776: t92777; }); })) ? ({ const Value t92774[] = {Value(((num(({ const Value t92775 = get(ride6_46740, NM(1160), SITE(60465)); truthy(t92775) ? t92775 : Value(0.0); })) - 0.5) * 3.0))}; call(G.clamp_34, undefined, t92774, uint32_t(1)); }) : Value(0.0)); set(t92781, NM(1368), t92780, SITE(60467)); t92780; }); });
return undefined;
}
// eights 878
Value w6592(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t92888 = ({ const Value t92885 = ({ const Value t92884 = ({ const bool t92883 = (!truthy(get(G.EYE_105, NM(1847), SITE(60530))) && !truthy(get(G.HUD_66, NM(249), SITE(60531)))); !t92883 ? Value(t92883) : get(G.low_63, NM(2429), SITE(60532)); }); !truthy(t92884) ? t92884 : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92885) ? t92885 : Value(!truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0)))); }); !truthy(t92888) ? t92888 : Value(!truthy(({ const Value t92886 = get(get(global(NM(5), SITE(60533)), NM(6), SITE(60534)), NM(18), SITE(60535)); ({ const Value t92887[] = {TX(4885)}; invoke(t92886, NM(2414), SITE(60536), t92887, uint32_t(1)); }); }))); })) ? get(G.HUD_66, NM(2544), SITE(60529)) : Value(0.0));
}
// function 1068
Value w6630(const Call& c) { (void)c;   const Value all6_46911 = c.fn->held_()[0]; const double ch2_46917 = num(c.fn->held_()[1]); const double foot8_46921 = num(c.fn->held_()[2]); const double fs_46920 = num(c.fn->held_()[3]); const double over23_46922 = num(c.fn->held_()[4]); const Value cw_46916 = c.fn->held_()[5]; const Value row7_46915 = c.fn->held_()[6]; const Value h4_46913 = c.fn->held_()[7]; const double L3_46914 = num(c.fn->held_()[8]); const Value w_46912 = c.fn->held_()[9]; const double y02_46918 = num(c.fn->held_()[10]);  Value b_46937 = c[0]; 
return ({ const Value t93191 = all6_46911; ({ const Value t93192[] = {Value(function(w6631, "", 2, {Value(ch2_46917), Value(foot8_46921), b_46937, Value(fs_46920), Value(over23_46922), cw_46916, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93191, NM(21), SITE(60874), t93192, uint32_t(1)); }); });
}
// constructor 1194
Value w6642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47037 = c[0]; 
(void)({ const Value t93400 = ({ const Value t93399[] = {el2_47037}; construct(G.Surface_48, t93399, uint32_t(1)); }); set(self, NM(78), t93400, SITE(61044)); t93400; });
(void)({ const Value t93401 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t93401, SITE(61045)); t93401; });
(void)({ const double t93402 = 1100.0; set(self, NM(146), Value(t93402), SITE(61046)); t93402; });
(void)({ const Value t93403 = listed({TX(5199), TX(5200), TX(5201), TX(4964), TX(4974)}); set(self, NM(469), t93403, SITE(61047)); t93403; });
(void)({ const Value t93404 = Value(object()); set(self, NM(2552), t93404, SITE(61048)); t93404; });
(void)({ const Value t93405 = self; invoke(t93405, NM(199), SITE(61049), nullptr, uint32_t(0)); });
return self;
}
// live 1643
Value w6704(const Call& c) { (void)c;   const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value DIN3_47205 = c.fn->held_()[2]; const Value num22_47201 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4]; const Value clk2_47192 = c.fn->held_()[5]; const Value TOP13_47214 = c.fn->held_()[6]; const Value bodyOf3_47204 = c.fn->held_()[7]; const Value clamp54_47194 = c.fn->held_()[8];  Value p_47366 = c[0]; Value S37_47367 = c[1]; Value D10_47368 = c[2]; Value v_47369 = c[3]; 
Value t_47370 = get(v_47369, NM(153), SITE(61523)); Value R5_47371 = TX(5322);
(void)({ const Value t94031 = p_47366; ({ const Value t94032[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94033[] = {t_47370, D10_47368}; call(fuel2_47198, undefined, t94033, uint32_t(2)); }), R5_47371}; invoke(t94031, NM(2588), SITE(61524), t94032, uint32_t(7)); }); });
(void)({ const Value t94034 = p_47366; ({ const Value t94035[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t94036[] = {t_47370}; call(water5_47197, undefined, t94036, uint32_t(1)); }), R5_47371}; invoke(t94034, NM(2588), SITE(61525), t94035, uint32_t(7)); }); });
(void)({ const Value t94037 = p_47366; ({ const Value t94038[] = {get(v_47369, NM(38), SITE(61526)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t94039 = v_47369; ({ const Value t94040[] = {TX(5323), TX(5324)}; invoke(t94039, NM(269), SITE(61527), t94040, uint32_t(2)); }); }), ({ Obj* t94041 = object(2); copyInto(t94041, DIN3_47205); t94041->put(NM(2433), Value(20.0)); Value{t94041}; })}; invoke(t94037, NM(2582), SITE(61528), t94038, uint32_t(6)); }); });
(void)({ const Value t94042[] = {p_47366, get(v_47369, NM(1045), SITE(61529)), Value((-90.0)), Value(28.0), Value(19.0), TX(5323), Value(44.0)}; call(num22_47201, undefined, t94042, uint32_t(7)); });
(void)({ const Value t94043 = p_47366; ({ const Value t94044[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5325), ({ const Value t94045 = get(v_47369, NM(132), SITE(61530)); !truthy(t94045) ? t94045 : Value(!truthy(get(t_47370, NM(2391), SITE(61531)))); }), TX(5326)}; invoke(t94043, NM(287), SITE(61532), t94044, uint32_t(6)); }); });
if (truthy(get(v_47369, NM(132), SITE(61533)))) {
(void)({ const Value t94046 = p_47366; ({ const Value t94047[] = {glue({Value(Jround(num(({ const Value t94048 = U2_47203; ({ const Value t94049[] = {TX(5037), ({ const Value t94050 = get(t_47370, NM(2392), SITE(61534)); !t94050.none() ? t94050 : Value(20.0); })}; invoke(t94048, NM(329), SITE(61535), t94049, uint32_t(2)); }); })))), TX(5327)}), Value(77.0), Value(79.0), Value(9.0), TX(5323), made(SHAPE(1168), {Value(1.0), Value(100.0)})}; invoke(t94046, NM(39), SITE(61536), t94047, uint32_t(6)); }); });
}
for (Walk t94051(listed({listed({Value((-90.0)), ({ const Value t94053[] = {Value(((-126.0) + (252.0 * num(f6685(v_47369, f6681(D10_47368, TOP13_47214, bodyOf3_47204), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t94053, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t94054 = p_47366; ({ const Value t94055[] = {S37_47367, get(v_47369, NM(0), SITE(61537))}; invoke(t94054, NM(1425), SITE(61538), t94055, uint32_t(2)); }); })})})); t94051.next();) { const Value t94052 = listOf(t94051.now()); Value x_47372 = element(t94052, 0.0); Value w_47373 = element(t94052, 1.0);
{
(void)({ const Value t94056 = p_47366; ({ const Value t94057[] = {x_47372, Value((-14.0)), w_47373, TX(1266), Value(57.0), Value(3.0), R5_47371, Value(0.0)}; invoke(t94056, NM(681), SITE(61539), t94057, uint32_t(8)); }); });
(void)({ const Value t94058 = p_47366; ({ const Value t94059[] = {x_47372, Value((-14.0)), Value(10.5), TX(5328)}; invoke(t94058, NM(262), SITE(61540), t94059, uint32_t(4)); }); });
(void)({ const Value t94060 = p_47366; ({ const Value t94061[] = {x_47372, Value((-14.0)), Value(10.5), Value(1.0), TX(5329)}; invoke(t94060, NM(48), SITE(61541), t94061, uint32_t(5)); }); });
}
}
return undefined;
}
// live 2935
Value w6802(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  Value p_48073 = c[0]; Value S37_48074 = c[1]; Value D10_48075 = c[2]; Value v_48076 = c[3]; 
Value t_48077 = get(v_48076, NM(153), SITE(62642)); Value I2_48078 = TX(5739); Value off3_48079 = TX(5740); Value on13_48080 = listed({({ const Value t95956 = get(v_48076, NM(132), SITE(62643)); !truthy(t95956) ? t95956 : Value((less(({ const Value t95954 = get(t_48077, NM(2540), SITE(62644)); !t95954.none() ? t95954 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t95955 = get(t_48077, NM(2541), SITE(62645)); truthy(t95955) ? t95955 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_48077, NM(2542), SITE(62646))))});
(void)({ const Value t95957 = listed({listed({Value(43.0), Value((-86.0)), TX(5741)}), listed({Value(149.0), Value((-86.0)), TX(5235)})}); ({ const Value t95958[] = {Value(function(w6803, "", 2, {p_48073, v_48076, on13_48080}, 2))}; invoke(t95957, NM(21), SITE(62647), t95958, uint32_t(1)); }); });
(void)({ const Value t95959 = p_48073; ({ const Value t95960[] = {get(v_48076, NM(1045), SITE(62648)), Value(74.0), Value(56.0), Value(22.0), I2_48078, off3_48079, made(SHAPE(1198), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t95959, NM(2589), SITE(62649), t95960, uint32_t(7)); }); });
(void)({ const Value t95961 = p_48073; ({ const Value t95962[] = {get(v_48076, NM(38), SITE(62650)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t95963 = v_48076; ({ const Value t95964[] = {I2_48078, TX(5742)}; invoke(t95963, NM(269), SITE(62651), t95964, uint32_t(2)); }); }), off3_48079, made(SHAPE(1199), {Value(20.0), Value(0.08)})}; invoke(t95961, NM(2589), SITE(62652), t95962, uint32_t(7)); }); });
(void)({ const Value t95965 = p_48073; ({ const Value t95966[] = {Value(98.0), Value((-22.0)), ({ const Value t95967[] = {Value(((-120.0) + (240.0 * num(({ const Value t95968[] = {Value((num((truthy(get(v_48076, NM(132), SITE(62654))) ? ({ const Value t95969 = get(t_48077, NM(1994), SITE(62653)); truthy(t95969) ? t95969 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp54_47194, undefined, t95968, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95967, uint32_t(1)); }), TX(5273), Value(43.0), Value(4.0), TX(5743), Value(10.0)}; invoke(t95965, NM(681), SITE(62655), t95966, uint32_t(8)); }); });
(void)({ const Value t95970 = p_48073; ({ const Value t95971[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t95972 = p_48073; ({ const Value t95973[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5744), TX(4594)}; invoke(t95972, NM(618), SITE(62656), t95973, uint32_t(6)); }); })}; invoke(t95970, NM(262), SITE(62657), t95971, uint32_t(4)); }); });
(void)({ const Value t95974 = p_48073; ({ const Value t95975[] = {Value((-66.0)), Value((-2.0)), ({ const Value t95976 = p_48073; ({ const Value t95977[] = {S37_48074, get(v_48076, NM(0), SITE(62658))}; invoke(t95976, NM(1425), SITE(62659), t95977, uint32_t(2)); }); }), TX(5273), Value(76.0), Value(5.4), TX(5743), Value(17.0)}; invoke(t95974, NM(681), SITE(62660), t95975, uint32_t(8)); }); });
(void)({ const Value t95978 = p_48073; ({ const Value t95979[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t95980 = p_48073; ({ const Value t95981[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5745), TX(4594)}; invoke(t95980, NM(618), SITE(62661), t95981, uint32_t(6)); }); })}; invoke(t95978, NM(262), SITE(62662), t95979, uint32_t(4)); }); });
(void)({ const Value t95982 = p_48073; ({ const Value t95983[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5671)}; invoke(t95982, NM(48), SITE(62663), t95983, uint32_t(5)); }); });
return undefined;
}
// cap 4295
Value w6885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48593 = c[0]; Value px3_48594 = c[1]; Value py2_48595 = c[2]; Value size2_48596 = c[3]; Value color_48597 = c[4]; Value t97079 = c[5]; if (t97079.undef()) t97079 = Value(object()); Value o_48598 = t97079; 
if (({ double t97081 = (num(size2_48596) * num(get(self, NM(164), SITE(63304)))); less(Value(t97081), ({ const Value t97080 = get(o_48598, NM(131), SITE(63305)); truthy(t97080) ? t97080 : Value(7.4); }), 1); })) {
(void)({ const Value t97082 = self; ({ const Value t97083[] = {s2_48593, px3_48594, py2_48595, size2_48596, color_48597, ({ Obj* t97084 = object(2); t97084->put(NM(4), Value(500.0)); copyInto(t97084, o_48598); Value{t97084}; })}; invoke(t97082, NM(39), SITE(63306), t97083, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t97085 = element(G.SIGN_138, s2_48593); !truthy(t97085) ? t97085 : Value(!equal(get(o_48598, NM(407), SITE(63307)), Value(0.0))); }))) {
{
double h4_48599 = ({ double t97086 = (num(size2_48596) * 1.35); Jmax(t97086, (8.6 / num(get(self, NM(164), SITE(63308))))); });
(void)({ const Value t97087 = self; ({ const Value t97088[] = {element(G.SIGN_138, s2_48593), add(px3_48594, Value((equal(get(o_48598, NM(301), SITE(63309)), TX(13)) ? (h4_48599 / 2.0) : 0.0))), py2_48595, Value(h4_48599), color_48597}; invoke(t97087, NM(407), SITE(63310), t97088, uint32_t(5)); }); });
}
}
}
return undefined;
}
// poly 4817
Value w6948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_49013 = c[0]; Value r_49014 = c[1]; Value c2_49015 = c[2]; Value e_49016 = c[3]; Value ew_49017 = c[4]; 
if (truthy(({ const Value t97801 = get(self, NM(36), SITE(63783)); !truthy(t97801) ? t97801 : ({ const Value t97799 = self; ({ const Value t97800[] = {element(q2_49013, 0.0), element(q2_49013, 1.0)}; invoke(t97799, NM(511), SITE(63784), t97800, uint32_t(2)); }); }); }))) {
(void)({ const Value t97802[] = {q2_49013, r_49014, c2_49015, e_49016, ew_49017}; call(superGet(HOMECLASS, NM(307), false, self), self, t97802, uint32_t(5)); });
} else {
(void)({ const Value t97803 = self; ({ const Value t97804[] = {q2_49013, r_49014}; invoke(t97803, NM(274), SITE(63785), t97804, uint32_t(2)); }); });
}
return undefined;
}
// function 5027
Value w6978(const Call& c) { (void)c;   const Value S37_49105 = c.fn->held_()[0];  Value i_49109 = c[0]; Value f3_49110 = c[1]; 
return (less(f3_49110, get(S37_49105, NM(24), SITE(63980)), 3) ? TX(5939) : TX(490));
}
// back 5235
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value p_49199 = c[0]; Value S37_49200 = c[1]; Value D10_49201 = c[2]; 
Value x_49202 = get(p_49199, NM(7), SITE(64188));
(void)({ const Value t98414 = p_49199; ({ const Value t98415[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(12.0), TX(1796), TX(5584), Value(1.4)}; invoke(t98414, NM(113), SITE(64189), t98415, uint32_t(8)); }); });
(void)({ const Value t98416 = p_49199; ({ const Value t98417[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), TX(6005)}; invoke(t98416, NM(2592), SITE(64190), t98417, uint32_t(5)); }); });
for (Walk t98418(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98418.next();) { const Value t98419 = listOf(t98418.now()); Value a2_49203 = element(t98419, 0.0); Value b_49204 = element(t98419, 1.0);
(void)({ const Value t98420 = p_49199; ({ const Value t98421[] = {a2_49203, b_49204, Value(4.6), Value((num(a2_49203) * num(b_49204)))}; invoke(t98420, NM(2594), SITE(64191), t98421, uint32_t(4)); }); });
}
for (Walk t98422(listed({listed({Value((-101.0)), Value((-48.0)), TX(6006), Value(1.0)}), listed({Value((-101.0)), Value(24.0), TX(5222), Value(1.0)}), listed({Value(101.0), Value((-48.0)), ({ const Value t98424[] = {D10_49201}; call(G.two_152, undefined, t98424, uint32_t(1)); }), Value(0.0)}), listed({Value(101.0), Value(24.0), TX(5230), Value(0.0)})})); t98422.next();) { const Value t98423 = listOf(t98422.now()); Value px3_49205 = element(t98423, 0.0); Value py2_49206 = element(t98423, 1.0); Value name_49207 = element(t98423, 2.0); Value yel_49208 = element(t98423, 3.0);
{
(void)({ const Value t98425 = p_49199; ({ const Value t98426[] = {px3_49205, py2_49206, Value(26.0), TX(5462)}; invoke(t98425, NM(262), SITE(64192), t98426, uint32_t(4)); }); });
(void)({ const Value t98427 = p_49199; ({ const Value t98428[] = {px3_49205, py2_49206, Value(25.4), Value(1.4), TX(6007)}; invoke(t98427, NM(48), SITE(64193), t98428, uint32_t(5)); }); });
(void)({ const Value t98429 = p_49199; ({ const Value t98430[] = {px3_49205, py2_49206, Value(23.4), TX(6008)}; invoke(t98429, NM(262), SITE(64194), t98430, uint32_t(4)); }); });
if (truthy(yel_49208)) {
{
(void)({ const Value t98431 = TX(6009); set(x_49202, NM(27), t98431, SITE(64195)); t98431; });
(void)({ const Value t98432 = x_49202; invoke(t98432, NM(180), SITE(64196), nullptr, uint32_t(0)); });
(void)({ const Value t98433 = x_49202; ({ const Value t98434[] = {px3_49205, py2_49206, Value(23.4), ({ const Value t98435[] = {Value(118.0)}; call(G.clk_129, undefined, t98435, uint32_t(1)); }), ({ const Value t98436[] = {Value(242.0)}; call(G.clk_129, undefined, t98436, uint32_t(1)); })}; invoke(t98433, NM(196), SITE(64197), t98434, uint32_t(5)); }); });
(void)({ const Value t98437 = x_49202; invoke(t98437, NM(182), SITE(64198), nullptr, uint32_t(0)); });
}
}
{ double i_49209 = 0.0;
for (; (i_49209 <= 6.0); (i_49209 = (i_49209 + 1.0))) {
{
Value a2_49210 = ({ const Value t98439[] = {Value(((-116.0) + (i_49209 * 38.7)))}; call(G.clk_129, undefined, t98439, uint32_t(1)); }); double c2_49211 = std::cos(num(a2_49210)); double s2_49212 = std::sin(num(a2_49210));
(void)({ const Value t98440 = p_49199; ({ const Value t98441[] = {TX(5282), Value((truthy(Jmod(i_49209, 2.0)) ? 1.2 : 2.2)), add(px3_49205, Value((c2_49211 * 22.0))), add(py2_49206, Value((s2_49212 * 22.0))), add(px3_49205, Value((c2_49211 * 16.5))), add(py2_49206, Value((s2_49212 * 16.5)))}; invoke(t98440, NM(49), SITE(64199), t98441, uint32_t(6)); }); });
}
} }
(void)({ const Value t98442 = p_49199; ({ const Value t98443[] = {name_49207, px3_49205, add(py2_49206, Value(15.5)), Value(7.0), (truthy(yel_49208) ? TX(865) : TX(6010)), made(SHAPE(1215), {Value(5.4), Value(600.0), Value(27.0)})}; invoke(t98442, NM(109), SITE(64200), t98443, uint32_t(6)); }); });
}
}
(void)({ const Value t98444 = p_49199; ({ const Value t98445[] = {Value(0.0), Value((-8.0)), Value(86.0), TX(4615)}; invoke(t98444, NM(262), SITE(64201), t98445, uint32_t(4)); }); });
(void)({ const Value t98446 = p_49199; ({ const Value t98447[] = {Value(0.0), Value((-8.0)), Value(85.0), Value(1.6), TX(6011)}; invoke(t98446, NM(48), SITE(64202), t98447, uint32_t(5)); }); });
(void)({ const Value t98448 = p_49199; ({ const Value t98449[] = {Value(0.0), Value((-8.0)), Value(81.0), TX(6012), TX(6013)}; invoke(t98448, NM(838), SITE(64203), t98449, uint32_t(5)); }); });
(void)({ const Value t98450 = p_49199; ({ const Value t98451[] = {S37_49200, Value(78.0), made(SHAPE(1162), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(3.4), Value(1.8), Value(1.1)}), listed({TX(5417), TX(5417), TX(6014)}), TX(6015)})}; invoke(t98450, NM(2583), SITE(64204), t98451, uint32_t(3)); }); });
(void)({ const Value t98452 = p_49199; ({ const Value t98453[] = {S37_49200, get(S37_49200, NM(24), SITE(64205)), get(S37_49200, NM(251), SITE(64206)), Value(79.4), Value(3.4), TX(6015)}; invoke(t98452, NM(1047), SITE(64207), t98453, uint32_t(6)); }); });
(void)({ const Value t98454 = p_49199; ({ const Value t98455[] = {S37_49200, Value(56.0), Value(14.5), TX(5417), made(SHAPE(1163), {G.WERKS_157, TX(6015)})}; invoke(t98454, NM(2584), SITE(64208), t98455, uint32_t(5)); }); });
(void)({ const Value t98456 = p_49199; ({ const Value t98457[] = {add(add(TX(5270), get(S37_49200, NM(2585), SITE(64209))), TX(6016)), Value(0.0), Value(21.0), Value(7.6), TX(5639), made(SHAPE(1208), {TX(5716), Value(700.0), Value(60.0)})}; invoke(t98456, NM(39), SITE(64210), t98457, uint32_t(6)); }); });
(void)({ const Value t98458 = p_49199; ({ const Value t98459[] = {Value((-43.0)), Value(74.0), Value(86.0), Value(21.0), Value(3.0), TX(6017), TX(6018), Value(1.4)}; invoke(t98458, NM(299), SITE(64211), t98459, uint32_t(8)); }); });
return undefined;
}
// pos 5557
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49320 = c[0]; Value r_49321 = c[1]; 
Value f3_49322 = ({ const Value t98945[] = {Value((num(r_49321) / num(get(S37_49320, NM(251), SITE(64513)))))}; call(G.clamp2_128, undefined, t98945, uint32_t(1)); });
return listed({({ const Value t98946 = self; ({ const Value t98947[] = {f3_49322}; invoke(t98946, NM(114), SITE(64514), t98947, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t98948 = self; ({ const Value t98949[] = {f3_49322}; invoke(t98948, NM(664), SITE(64515), t98949, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// pos 6391
Value w7096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49716 = c[0]; Value r_49717 = c[1]; 
Value f3_49718 = ({ const Value t100141[] = {Value((num(r_49717) / num(get(S37_49716, NM(251), SITE(65278)))))}; call(G.clamp2_128, undefined, t100141, uint32_t(1)); });
return listed({({ const Value t100142 = self; ({ const Value t100143[] = {f3_49718}; invoke(t100142, NM(114), SITE(65279), t100143, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// v 7354
Value w7192(const Call& c) { (void)c;     Value t_50221 = c[0]; 
return ({ const Value t101463 = get(t_50221, NM(2540), SITE(66520)); !t101463.none() ? t101463 : Value(20.0); });
}
// function 8649
Value w7356(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t103108 = listOf(c[0]); Value k_50908 = element(t103108, 0.0); Value v_50909 = element(t103108, 1.0); 
return listed({k_50908, listed({({ const Value t103109[] = {Value(({ Value t103110 = element(v_50909, 0.0); (num(t103110) / Jmax(1.0, num(lengthOf(get(self, NM(125), SITE(68098)), SITE(68099))))); }))}; call(G.r1_236, undefined, t103109, uint32_t(1)); }), Value(Jround(num(element(v_50909, 1.0))))})});
}
// now 8683
Value w7362(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t103150 = get(G.TICK_240, NM(153), SITE(68134)); !t103150.none() ? t103150 : ({ const Value t103149 = global(NM(576), SITE(68135)); invoke(t103149, NM(577), SITE(68136), nullptr, uint32_t(0)); }); });
}
// constructor 8817
Value w7383(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t103285 = 0.0; set(self, NM(164), Value(t103285), SITE(68258)); t103285; });
(void)({ const double t103286 = 0.0; set(self, NM(664), Value(t103286), SITE(68259)); t103286; });
return self;
}
// known 8959
Value w7404(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51065 = c[0]; 
if (truthy(get(land2_51065, NM(2708), SITE(68345)))) {
return undefined;
}
(void)({ const bool t103455 = true; set(land2_51065, NM(2708), Value(t103455), SITE(68346)); t103455; });
for (Walk t103456(({ const Value t103458 = global(NM(51), SITE(68347)); ({ const Value t103459[] = {({ const Value t103461 = ({ Value t103460 = G.TOWNS_280; element(t103460, get(land2_51065, NM(50), SITE(68348))); }); truthy(t103461) ? t103461 : Value(object()); })}; invoke(t103458, NM(52), SITE(68349), t103459, uint32_t(1)); }); })); t103456.next();) { const Value t103457 = listOf(t103456.now()); Value id_51066 = element(t103457, 0.0); Value q2_51067 = element(t103457, 1.0);
{
Value R5_51068 = ({ Value t103463; t103463 = ({ const Value t103464 = get(land2_51065, NM(419), SITE(68350)); if (t103464.none()) goto L103462; element(t103464, id_51066); }); L103462: t103463; });
if (!truthy(R5_51068)) {
continue;
}
(void)({ const Value t103466 = R5_51068; Value t103465 = get(t103466, NM(73), SITE(68351)); if (t103465.none()) { t103465 = get(q2_51067, NM(73), SITE(68353)); set(t103466, NM(73), t103465, SITE(68352)); } t103465; });
if (truthy(({ const Value t103467 = get(q2_51067, NM(2709), SITE(68354)); !truthy(t103467) ? t103467 : Value(!truthy(get(R5_51068, NM(434), SITE(68355)))); }))) {
(void)({ const Value t103469 = R5_51068; Value t103468 = get(t103469, NM(2709), SITE(68356)); if (t103468.none()) { t103468 = get(q2_51067, NM(2709), SITE(68358)); set(t103469, NM(2709), t103468, SITE(68357)); } t103468; });
}
}
}
return undefined;
}
// soft 9382
Value w7437(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_51281 = c[0]; 
double v_51282 = std::fabs(num(get(self, NM(188), SITE(68737))));
return Value((truthy(get(self, NM(1496), SITE(68738))) ? ({ double t103935 = ((v_51282 * 0.017) * num(m3_51281)); (t103935 * num(({ const Value t103934[] = {Value(v_51282), Value(24.0), Value(60.0)}; call(G.ease_259, undefined, t103934, uint32_t(3)); }))); }) : 0.0));
}
// pickOf 9695
Value w7476(const Call& c) { Globals& G = *now_; (void)c;     Value l_51530 = c[0]; Value i_51531 = c[1]; 
Value n3_51532 = lengthOf(l_51530, SITE(69009));
Value k_51533 = Value(1.0);
for (Walk t104308(G.STEPS_344); t104308.next();) { Value s2_51534 = t104308.now();
if (truthy(({ const double t104309 = Jmod(num(n3_51532), num(s2_51534)); truthy(t104309) ? Value(t104309) : Value(equal(s2_51534, Value(1.0))); }))) {
{
(void)(k_51533 = s2_51534);
break;
}
}
}
return element(l_51530, Jmod(num(add(Value(Jmod((num(i_51531) * num(k_51533)), num(n3_51532))), n3_51532)), num(n3_51532)));
}
// function 9881
Value w7489(const Call& c) { (void)c;   const Value K_51573 = c.fn->held_()[0]; const Value X_51574 = c.fn->held_()[1]; const Value X2_51575 = c.fn->held_()[2];  Value t_51576 = c[0]; 
if (truthy(({ const bool t104373 = !equal(get(t_51576, NM(57), SITE(69076)), TX(61)); t104373 ? Value(t104373) : get(t_51576, NM(125), SITE(69077)); }))) {
return Value(false);
}
const Value t104374 = listOf(f32(get(K_51573, NM(150), SITE(69078)), t_51576)); Value a2_51577 = element(t104374, 0.0); Value b_51578 = element(t104374, 1.0);
return Value((less(X_51574, a2_51577, 1) && less(X2_51575, b_51578, 0)));
}
// townOf 9966
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51603 = c[0]; 
Value t_51604 = ({ const Value t104403 = G.towns_389; ({ const Value t104404[] = {c2_51603}; invoke(t104403, NM(197), SITE(69110), t104404, uint32_t(1)); }); });
if (({ Value t104405 = t_51604; equal(t104405, ({ 0.0; undefined; })); })) {
(void)({ const Value t104406 = G.towns_389; ({ const Value t104407[] = {c2_51603, (t_51604 = ({ const Value t104412 = ({ Value t104409; t104409 = ({ const Value t104410 = get(c2_51603, NM(467), SITE(69111)); if (t104410.none()) goto L104408; ({ const Value t104411[] = {Value(function(w7499, "", 1, {}, 2))}; invoke(t104410, NM(381), SITE(69112), t104411, uint32_t(1)); }); }); L104408: t104409; }); truthy(t104412) ? t104412 : null; }))}; invoke(t104406, NM(200), SITE(69113), t104407, uint32_t(2)); }); });
}
return t_51604;
}
// words 10575
Value w7525(const Call& c) { (void)c;     Value t_51697 = c[0]; 
return ({ const Value t104539[] = {({ const Value t104541 = ({ const Value t104540 = t_51697; invoke(t104540, NM(611), SITE(69196), nullptr, uint32_t(0)); }); ({ const Value t104542[] = {regex(TX(323), "")}; invoke(t104541, NM(20), SITE(69197), t104542, uint32_t(1)); }); })}; construct(global(NM(483), SITE(69198)), t104539, uint32_t(1)); });
}
// promenade 13493
Value w7711(const Call& c) { Globals& G = *now_; (void)c;     Value K_52649 = c[0]; Value l_52650 = c[1]; Value T5_52651 = c[2]; 
Value P15_52652 = f139(K_52649, made(SHAPE(38), {get(element(l_52650, 0.0), NM(7), SITE(70611)), get(element(l_52650, 0.0), NM(8), SITE(70612)), get(T5_52651, NM(265), SITE(70613)), ({ const Value t106668[] = {K_52649, get(T5_52651, NM(139), SITE(70614))}; call(G.matAt_579, undefined, t106668, uint32_t(2)); }), get(T5_52651, NM(269), SITE(70615)), get(T5_52651, NM(158), SITE(70616))}), undefined); double w_52653 = ({ double t106672 = ({ Value t106671 = get(({ const Value t106669 = l_52650; ({ const Value t106670[] = {Value((-1.0))}; invoke(t106669, NM(54), SITE(70617), t106670, uint32_t(1)); }); }), NM(7), SITE(70618)); (num(t106671) - num(get(element(l_52650, 0.0), NM(7), SITE(70619)))); }); (t106672 / num(get(T5_52651, NM(265), SITE(70620)))); });
(void)({ const Value t106673 = P15_52652; ({ const Value t106674[] = {({ Arr* t106675 = array(3); t106675->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_52653), Value(1.05)})})); t106675->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_52653), Value(0.6)})})); spread(t106675, ({ const Value t106676 = l_52650; ({ const Value t106677[] = {Value(function(w7713, "", 1, {l_52650, T5_52651}, 2))}; invoke(t106676, NM(16), SITE(70621), t106677, uint32_t(1)); }); })); Value{t106675}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t106673, NM(276), SITE(70622), t106674, uint32_t(3)); }); });
for (Walk t106678(l_52650); t106678.next();) { Value p_52657 = t106678.now();
{
if ((Jmod(num(get(p_52657, NM(141), SITE(70623))), 7.0) == 3.0)) {
{
double u_52658 = f7712(p_52657, l_52650, T5_52651);
(void)({ const Value t106679 = P15_52652; ({ const Value t106680[] = {listed({listed({listed({Value(u_52658), Value(0.0)}), listed({Value(u_52658), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t106679, NM(276), SITE(70624), t106680, uint32_t(3)); }); });
(void)({ const Value t106681 = P15_52652; ({ const Value t106682[] = {Value((u_52658 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t106681, NM(113), SITE(70625), t106682, uint32_t(5)); }); });
(void)({ const Value t106683 = P15_52652; ({ const Value t106684[] = {Value(u_52658), Value(4.8), Value(3.0), G.WARM4_460, Value(1.0), Value(0.4)}; invoke(t106683, NM(287), SITE(70626), t106684, uint32_t(6)); }); });
(void)({ const Value t106685 = P15_52652; ({ const Value t106686[] = {Value(u_52658), Value(4.7), Value(3.6), G.WARM4_460, Value(0.2), Value(0.4)}; invoke(t106685, NM(289), SITE(70627), t106686, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t106687 = (Jmod(num(get(p_52657, NM(141), SITE(70628))), 7.0) == 6.0); !t106687 ? Value(t106687) : Value(double(i32(num(get(T5_52651, NM(266), SITE(70629)))) & i32(1.0))); }))) {
(void)({ const Value t106688 = P15_52652; ({ const Value t106689[] = {Value(f7712(p_52657, l_52650, T5_52651)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_52657, NM(203), SITE(70630)))))), TX(91), Value(double(i32(num(({ Value t106690 = get(p_52657, NM(141), SITE(70631)); add(t106690, get(T5_52651, NM(266), SITE(70632))); }))) & i32(7.0)))}; invoke(t106688, NM(291), SITE(70633), t106689, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 14031
Value w7784(const Call& c) { (void)c;      
return Value(5.9);
}
// roof 14322
Value w7834(const Call& c) { Globals& G = *now_; (void)c;     Value K_53194 = c[0]; Value i_53195 = c[1]; Value B13_53196 = c[2]; Value T5_53197 = c[3]; Value box10_53198 = c[4]; 
Value W9_53199 = G.FAMILY_628; Value P15_53200 = get(T5_53197, NM(794), SITE(71532)); Value N8_53201 = ({ const Value t108114[] = {add(get(W9_53199, NM(1017), SITE(71533)), Value(6.4))}; call(box10_53198, undefined, t108114, uint32_t(1)); }); Value F7_53202 = ({ const Value t108115[] = {add(get(W9_53199, NM(1018), SITE(71534)), Value(6.4))}; call(box10_53198, undefined, t108115, uint32_t(1)); }); Value y_53203 = ({ const Value t108116 = W9_53199; ({ const Value t108117[] = {get(W9_53199, NM(1017), SITE(71535))}; invoke(t108116, NM(203), SITE(71536), t108117, uint32_t(1)); }); }); Value v_53204 = ({ const Value t108118 = W9_53199; ({ const Value t108119[] = {get(W9_53199, NM(1018), SITE(71537))}; invoke(t108118, NM(203), SITE(71538), t108119, uint32_t(1)); }); }); const Value t108120 = K_53194; needObject(t108120); Value c2_53205 = get(t108120, NM(160), SITE(71539));
(void)f7835(y_53203, v_53204, ({ const Value t108121[] = {K_53194, P15_53200, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below_670, undefined, t108121, uint32_t(3)); }), c2_53205, N8_53201, W9_53199, F7_53202);
if (({ Value t108126 = ({ const Value t108122 = N8_53201; ({ const Value t108123[] = {add(y_53203, get(W9_53199, NM(153), SITE(71540)))}; invoke(t108122, NM(271), SITE(71541), t108123, uint32_t(1)); }); }); less(t108126, ({ const Value t108124 = F7_53202; ({ const Value t108125[] = {add(v_53204, get(W9_53199, NM(153), SITE(71542)))}; invoke(t108124, NM(271), SITE(71543), t108125, uint32_t(1)); }); }), 1); })) {
(void)({ Value t108130 = add(y_53203, get(W9_53199, NM(153), SITE(71544))); Value t108131 = add(v_53204, get(W9_53199, NM(153), SITE(71545))); f7835(t108130, t108131, ({ const Value t108127 = K_53194; ({ const Value t108128[] = {({ const Value t108129[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_53200, undefined, t108129, uint32_t(1)); })}; invoke(t108127, NM(263), SITE(71546), t108128, uint32_t(1)); }); }), c2_53205, N8_53201, W9_53199, F7_53202); });
}
(void)({ const Value t108132 = N8_53201; ({ const Value t108133[] = {get(W9_53199, NM(126), SITE(71547)), y_53203, Value(({ Value t108134 = get(W9_53199, NM(127), SITE(71548)); (num(t108134) - num(get(W9_53199, NM(126), SITE(71549)))); })), get(W9_53199, NM(153), SITE(71550)), ({ const Value t108135[] = {get(T5_53197, NM(1011), SITE(71551))}; call(P15_53200, undefined, t108135, uint32_t(1)); })}; invoke(t108132, NM(245), SITE(71552), t108133, uint32_t(5)); }); });
(void)({ const Value t108136[] = {K_53194, N8_53201, T5_53197, add(get(W9_53199, NM(126), SITE(71553)), Value(0.3)), Value((num(y_53203) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_669, undefined, t108136, uint32_t(7)); });
(void)({ const Value t108137 = N8_53201; ({ const Value t108138[] = {TX(138), add(get(W9_53199, NM(126), SITE(71554)), Value(2.15)), add(y_53203, Value(0.01)), ({ const Value t108139[] = {TX(138), Value(3.4), Value(0.34)}; call(G.fitOf_352, undefined, t108139, uint32_t(3)); }), ({ const Value t108140 = K_53194; ({ const Value t108141[] = {(less(get(get(K_53194, NM(192), SITE(71557)), NM(224), SITE(71558)), Value(0.3), 1) ? get(T5_53197, NM(1011), SITE(71555)) : ({ const Value t108142[] = {get(T5_53197, NM(1011), SITE(71556))}; call(P15_53200, undefined, t108142, uint32_t(1)); }))}; invoke(t108140, NM(263), SITE(71559), t108141, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108137, NM(39), SITE(71560), t108138, uint32_t(7)); }); });
return undefined;
}
// function 15054
Value w7909(const Call& c) { (void)c;     Value p_53580 = c[0]; 
return element(p_53580, 0.0);
}
// function 17621
Value w8053(const Call& c) { (void)c;     Value p_54789 = c[0]; Value q2_54790 = c[1]; 
return Value(({ Value t112955 = element(q2_54790, 1.0); (num(t112955) - num(element(p_54789, 1.0))); }));
}
// shed 18063
Value w8097(const Call& c) { (void)c;     Value P15_55108 = c[0]; Value r_55109 = c[1]; Value s2_55110 = c[2]; 
double w_55111 = (60.0 + (50.0 * num(({ const Value t113757[] = {Value(2.0)}; call(r_55109, undefined, t113757, uint32_t(1)); })))); Value q2_55112 = ({ Value t113759 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t113759, double(i32((num(({ const Value t113758[] = {Value(3.0)}; call(r_55109, undefined, t113758, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t113760 = P15_55108; ({ const Value t113761[] = {Value(((-w_55111) / 2.0)), Value((-1.0)), Value(w_55111), Value(10.0), Value(2.4), q2_55112, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t113760, NM(96), SITE(75257), t113761, uint32_t(8)); }); });
(void)({ const Value t113762 = P15_55108; ({ const Value t113763[] = {Value((((-w_55111) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_55111 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_55110, made(SHAPE(1336), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t113762, NM(284), SITE(75258), t113763, uint32_t(10)); }); });
if (less(({ const Value t113764[] = {Value(4.0)}; call(r_55109, undefined, t113764, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t113765 = P15_55108; ({ const Value t113766[] = {Value(((w_55111 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t113765, NM(285), SITE(75259), t113766, uint32_t(6)); }); });
}
return undefined;
}
// function 18616
Value w8144(const Call& c) { (void)c;     Value R5_55310 = c[0]; 
return Value((truthy(get(R5_55310, NM(402), SITE(75531))) ? 1.0 : 0.0));
}
// pinkpipes 19575
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value K_55656 = c[0]; Value q2_55657 = c[1]; Value T5_55658 = c[2]; 
Value P15_55659 = f139(K_55656, T5_55658, undefined); Value l_55660 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t114949 = P15_55659; ({ const Value t114950[] = {listed({l_55660}), get(T5_55658, NM(269), SITE(76035)), Value(Jmax(3.4, (0.5 * num(get(T5_55658, NM(265), SITE(76036))))))}; invoke(t114949, NM(276), SITE(76037), t114950, uint32_t(3)); }); });
(void)({ const Value t114951 = P15_55659; ({ const Value t114952[] = {listed({l_55660}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T5_55658, NM(265), SITE(76038))))))}; invoke(t114951, NM(276), SITE(76039), t114952, uint32_t(3)); }); });
for (Walk t114953(({ const Value t114955 = l_55660; ({ const Value t114956[] = {Value(1.0), Value((-1.0))}; invoke(t114955, NM(232), SITE(76040), t114956, uint32_t(2)); }); })); t114953.next();) { const Value t114954 = listOf(t114953.now()); Value a2_55661 = element(t114954, 0.0); Value b_55662 = element(t114954, 1.0);
(void)({ const Value t114957 = P15_55659; ({ const Value t114958[] = {a2_55661, b_55662, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t114957, NM(262), SITE(76041), t114958, uint32_t(4)); }); });
}
(void)({ const Value t114959 = P15_55659; ({ const Value t114960[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t114959, NM(113), SITE(76042), t114960, uint32_t(5)); }); });
(void)({ const Value t114961 = P15_55659; ({ const Value t114962[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t114961, NM(113), SITE(76043), t114962, uint32_t(5)); }); });
{ double e_55663 = 0.0;
for (; (e_55663 < 4.0); (e_55663 = (e_55663 + 1.0))) {
{
(void)({ const Value t114964 = P15_55659; ({ const Value t114965[] = {Value(((-4.0) + (e_55663 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_55663) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t114964, NM(113), SITE(76044), t114965, uint32_t(6)); }); });
(void)({ const Value t114966 = P15_55659; ({ const Value t114967[] = {listed({listed({listed({Value(((-3.9) + (e_55663 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_55663 * 1.5))), Value(0.7)})})}), get(P15_55659, NM(269), SITE(76045)), Value(0.9)}; invoke(t114966, NM(276), SITE(76046), t114967, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t114968[] = {K_55656}; call(G.out_781, undefined, t114968, uint32_t(1)); }))) {
(void)({ const Value t114969 = K_55656; ({ const Value t114970[] = {Value((num(get(q2_55657, NM(78), SITE(76047))) - 0.6)), get(q2_55657, NM(139), SITE(76048)), made(SHAPE(1313), {TX(6731), TX(6731), Value(4.0), TX(6735), TX(951), Value(1.0)})}; invoke(t114969, NM(157), SITE(76049), t114970, uint32_t(3)); }); });
}
return undefined;
}
// kindsOf 21628
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value i_56128 = c[0]; 
return ({ const Value t115962 = G.kinds_878; const Value t115963 = i_56128; Value t115961 = element(t115962, t115963); if (t115961.none()) { t115961 = ({ const Value t115964 = global(NM(51), SITE(76567)); ({ const Value t115965[] = {({ const Value t115971 = ({ const Value t115969 = ({ const Value t115967 = ({ const Value t115966 = element(G.KIND6_877, i_56128); truthy(t115966) ? t115966 : TX(2); }); ({ const Value t115968[] = {regex(TX(323), "")}; invoke(t115967, NM(20), SITE(76568), t115968, uint32_t(1)); }); }); ({ const Value t115970[] = {global(NM(531), SITE(76569))}; invoke(t115969, NM(53), SITE(76570), t115970, uint32_t(1)); }); }); ({ const Value t115972[] = {Value(function(w8334, "", 1, {i_56128}, 2))}; invoke(t115971, NM(16), SITE(76571), t115972, uint32_t(1)); }); })}; invoke(t115964, NM(642), SITE(76572), t115965, uint32_t(1)); }); }); put(t115962, t115963, t115961); } t115961; });
}
// cloudy 22890
Value w8357(const Call& c) { (void)c;     Value x_56222 = c[0]; Value w_56223 = c[1]; Value h4_56224 = c[2]; Value r_56225 = c[3]; Value cols3_56226 = c[4]; Value n3_56227 = c[5]; Value s2_56228 = c[6]; 
{ double i_56229 = 0.0;
for (; less(Value(i_56229), n3_56227, 0); (i_56229 = (i_56229 + 1.0))) {
{
double X_56230 = (num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(w_56223)); double Y_56231 = (num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(h4_56224)); double R5_56232 = (num(add(s2_56228, Value((num(call(r_56225, undefined, nullptr, uint32_t(0))) * num(s2_56228))))) * num(h4_56224)); Value g_56233 = ({ const Value t116120 = x_56222; ({ const Value t116121[] = {Value(X_56230), Value(Y_56231), Value(0.0), Value(X_56230), Value(Y_56231), Value(R5_56232)}; invoke(t116120, NM(44), SITE(76640), t116121, uint32_t(6)); }); }); Value c2_56234 = element(cols3_56226, ({ double t116122 = i_56229; Jmod(t116122, num(lengthOf(cols3_56226, SITE(76641)))); }));
(void)({ const Value t116123 = g_56233; ({ const Value t116124[] = {Value(0.0), add(c2_56234, TX(6785))}; invoke(t116123, NM(45), SITE(76642), t116124, uint32_t(2)); }); });
(void)({ const Value t116125 = g_56233; ({ const Value t116126[] = {Value(1.0), add(c2_56234, TX(2508))}; invoke(t116125, NM(45), SITE(76643), t116126, uint32_t(2)); }); });
(void)({ const Value t116127 = g_56233; set(x_56222, NM(27), t116127, SITE(76644)); t116127; });
(void)({ const Value t116128 = x_56222; ({ const Value t116129[] = {Value((X_56230 - R5_56232)), Value((Y_56231 - R5_56232)), Value((2.0 * R5_56232)), Value((2.0 * R5_56232))}; invoke(t116128, NM(46), SITE(76645), t116129, uint32_t(4)); }); });
}
} }
return undefined;
}
// bags 28221
Value w8499(const Call& c) { (void)c;     Value c2_56716 = c[0]; Value a2_56717 = c[1]; Value b_56718 = c[2]; Value y_56719 = c[3]; 
(void)({ const Value t117117 = c2_56716; ({ const Value t117118[] = {add(a2_56717, Value(0.1)), add(y_56719, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t117117, NM(245), SITE(77151), t117118, uint32_t(4)); }); });
(void)({ const Value t117119 = c2_56716; ({ const Value t117120[] = {add(a2_56717, Value(0.65)), add(y_56719, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t117119, NM(245), SITE(77152), t117120, uint32_t(4)); }); });
(void)({ const Value t117121 = c2_56716; ({ const Value t117122[] = {Value((num(b_56718) - 0.5)), add(y_56719, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t117121, NM(245), SITE(77153), t117122, uint32_t(4)); }); });
return Value(true);
}
// function 29650
Value w8587(const Call& c) { (void)c;   const Value T5_57031 = c.fn->held_()[0];  Value a2_57052 = c[0]; Value b2_57053 = c[1]; 
return Value(({ double t118079 = std::fabs(({ Value t118077 = get(b2_57053, NM(78), SITE(78154)); (num(t118077) - num(get(T5_57031, NM(78), SITE(78155)))); })); (t118079 - std::fabs(({ Value t118078 = get(a2_57052, NM(78), SITE(78156)); (num(t118078) - num(get(T5_57031, NM(78), SITE(78157)))); }))); }));
}
// calm2 29911
Value f8617(Value o_57205, double u_57195, double dv3_57192) { 
(void)({ const double t118464 = Jmax(num(get(o_57205, NM(109), SITE(78593))), (u_57195 + dv3_57192)); set(o_57205, NM(109), Value(t118464), SITE(78594)); t118464; });
return undefined;
}
Value w8617(const Call& c) { (void)c; const double u_57195 = num(c.fn->held_()[0]); const double dv3_57192 = num(c.fn->held_()[1]); return Value(f8617(c[0], u_57195, dv3_57192)); }
// aisle 30039
Value w8625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57255 = c[0]; Value v_57256 = c[1]; Value N8_57257 = c[2]; 
Value T5_57258 = get(self, NM(562), SITE(78717));
if (truthy(get(T5_57258, NM(2818), SITE(78718)))) {
return null;
}
bool need3_57259 = false;
double reach8_57260 = ((num(v_57256) * 5.5) + 30.0);
for (Walk t118590(get(T5_57258, NM(204), SITE(78719))); t118590.next();) { Value o_57261 = t118590.now();
{
if (truthy(({ const Value t118591 = get(o_57261, NM(553), SITE(78720)); truthy(t118591) ? t118591 : Value(less(get(o_57261, NM(145), SITE(78721)), Value(0.0), 0)); }))) {
continue;
}
double d_57262 = (num(get(o_57261, NM(78), SITE(78722))) - num(s2_57255));
if (((d_57262 < (((-num(({ Value t118592 = get(o_57261, NM(59), SITE(78723)); add(t118592, get(T5_57258, NM(59), SITE(78724))); }))) / 2.0) - 1.0)) || (d_57262 > reach8_57260))) {
continue;
}
double slow5_57263 = (num(v_57256) - num(get(o_57261, NM(188), SITE(78725))));
if (((slow5_57263 < 2.5) || !truthy(({ const Value t118600 = ({ const Value t118596 = ({ const bool t118593 = less(get(o_57261, NM(188), SITE(78726)), Value(2.5), 0); t118593 ? Value(t118593) : get(o_57261, NM(1485), SITE(78727)); }); truthy(t118596) ? t118596 : ({ const bool t118595 = ({ Value t118594 = get(o_57261, NM(2072), SITE(78728)); !equal(t118594, ({ 0.0; undefined; })); }); !t118595 ? Value(t118595) : get(o_57261, NM(20), SITE(78729)); }); }); truthy(t118600) ? t118600 : ({ const bool t118599 = less(get(o_57261, NM(188), SITE(78730)), Value(9.0), 0); !t118599 ? Value(t118599) : ({ const Value t118597 = get(T5_57258, NM(204), SITE(78731)); ({ const Value t118598[] = {Value(function(w8626, "", 1, {o_57261}, 2))}; invoke(t118597, NM(56), SITE(78732), t118598, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_57264 = ((d_57262 - (num(({ Value t118601 = get(o_57261, NM(59), SITE(78733)); add(t118601, get(T5_57258, NM(59), SITE(78734))); })) / 2.0)) / slow5_57263);
if ((t_57264 > 5.5)) {
continue;
}
if (((less(N8_57257, Value(1.0), 1) && !truthy(({ const Value t118602 = get(T5_57258, NM(204), SITE(78735)); ({ const Value t118603[] = {Value(function(w8627, "", 1, {o_57261, v_57256}, 2))}; invoke(t118602, NM(56), SITE(78736), t118603, uint32_t(1)); }); }))) && less(get(o_57261, NM(54), SITE(78737)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t118604 = true; set(o_57261, NM(20), Value(t118604), SITE(78738)); t118604; });
(void)({ const Value t118606 = (truthy(({ const bool t118605 = less(get(o_57261, NM(54), SITE(78740)), Value(0.55), 1); t118605 ? Value(t118605) : get(o_57261, NM(549), SITE(78741)); })) ? add(get(o_57261, NM(549), SITE(78739)), Value(0.3)) : Value((less(N8_57257, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_57261, NM(2072), t118606, SITE(78742)); t118606; });
(void)({ const double t118607 = 1.2; set(o_57261, NM(2802), Value(t118607), SITE(78743)); t118607; });
if ((t_57264 < 3.0)) {
(void)(need3_57259 = true);
}
}
}
if (!need3_57259) {
return null;
}
({ const Value t118608 = get(self, NM(1888), SITE(78744)); const Value t118610 = get(t118608, NM(1097), SITE(78745)); const double t118611 = (num(t118610) + 1.0); set(t118608, NM(1097), Value(t118611), SITE(78746)); t118611; });
for (Walk t118612(get(T5_57258, NM(204), SITE(78747))); t118612.next();) { Value o_57267 = t118612.now();
if (((((less(get(o_57267, NM(145), SITE(78748)), Value(0.0), 0) && !truthy(get(o_57267, NM(553), SITE(78749)))) && ({ Value t118613 = get(o_57267, NM(78), SITE(78750)); less(t118613, Value((num(s2_57255) - 4.0)), 1); })) && ((num(get(o_57267, NM(78), SITE(78751))) - num(s2_57255)) < reach8_57260)) && equal(N8_57257, Value(1.0)))) {
{
(void)({ const double t118615 = Jmin(num(({ const Value t118614 = get(o_57267, NM(2072), SITE(78752)); !t118614.none() ? t118614 : Value(9.0); })), (-0.35)); set(o_57267, NM(2072), Value(t118615), SITE(78753)); t118615; });
(void)({ const double t118616 = 0.8; set(o_57267, NM(2802), Value(t118616), SITE(78754)); t118616; });
}
}
}
return Value((less(N8_57257, Value(1.0), 1) ? 0.5 : 0.47));
}
// between 30991
Value w8720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57761 = c[0]; Value rel_57762 = c[1]; Value g_57763 = c[2]; 
Value T5_57764 = get(self, NM(562), SITE(79856)); double at15_57765 = Jmax((-0.82), num(({ const Value t119743 = T5_57764; ({ const Value t119744[] = {o_57761}; invoke(t119743, NM(446), SITE(79857), t119744, uint32_t(1)); }); }))); Value E2_57766 = ({ const Value t119745 = get(self, NM(766), SITE(79858)); ({ const Value t119746[] = {o_57761, Value(1.0)}; invoke(t119745, NM(1342), SITE(79859), t119746, uint32_t(2)); }); }); double z_57767 = ({ double t119747 = G.OURS_265; (t119747 + (G.LANE_264 * at15_57765)); }); double far7_57768 = Jmin((num(add(get(E2_57766, NM(609), SITE(79860)), Value(0.2))) - 0.95), (z_57767 + 6.0)); Value gap3_57769 = made(SHAPE(1424), {o_57761, get(self, NM(549), SITE(79861)), ({ Value t119752 = get(self, NM(549), SITE(79862)); add(t119752, ({ const Value t119748[] = {Value(({ double t119751 = ({ double t119750 = ({ double t119749 = (less(get(get(T5_57764, NM(496), SITE(79863)), NM(146), SITE(79864)), Value(1.5), 0) ? ((z_57767 + far7_57768) / 2.0) : (z_57767 + 2.4)); (t119749 - G.OURS_265); }); (t119750 / G.LANE_264); }); (t119751 - num(get(self, NM(549), SITE(79865)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_256, undefined, t119748, uint32_t(3)); })); }), add(({ Value t119754 = get(T5_57764, NM(154), SITE(79866)); add(t119754, Value((num(add(({ Value t119753 = add(g_57763, get(o_57761, NM(59), SITE(79867))); add(t119753, get(T5_57764, NM(59), SITE(79868))); }), Value(4.0))) / Jmax(3.0, num(rel_57762))))); }), Value(0.3))});
(void)({ const Value t119755 = gap3_57769; set(self, NM(330), t119755, SITE(79869)); t119755; });
(void)({ const double t119756 = at15_57765; set(o_57761, NM(2804), Value(t119756), SITE(79870)); t119756; });
(void)({ const Value t119757 = get(T5_57764, NM(981), SITE(79871)); ({ const Value t119758[] = {o_57761, Value(at15_57765), Value(({ Value t119759 = get(gap3_57769, NM(1013), SITE(79872)); (num(t119759) - num(get(T5_57764, NM(154), SITE(79873)))); })), Value(true)}; invoke(t119757, NM(2072), SITE(79874), t119758, uint32_t(4)); }); });
(void)({ const double t119760 = 0.0; set(o_57761, NM(2000), Value(t119760), SITE(79875)); t119760; });
({ const Value t119761 = get(self, NM(1888), SITE(79876)); const Value t119763 = get(t119761, NM(330), SITE(79877)); const double t119764 = (num(t119763) + 1.0); set(t119761, NM(330), Value(t119764), SITE(79878)); t119764; });
(void)({ const double t119765 = 1.0; set(self, NM(2291), Value(t119765), SITE(79879)); t119765; });
(void)({ const Value t119766 = TX(373); set(self, NM(1311), t119766, SITE(79880)); t119766; });
(void)({ const Value t119767 = self; ({ const Value t119768[] = {o_57761, Value(G.LONG2_1061), TX(6900), Value(0.05)}; invoke(t119767, NM(2190), SITE(79881), t119768, uint32_t(4)); }); });
if (less(get(get(T5_57764, NM(496), SITE(79882)), NM(146), SITE(79883)), Value(1.5), 0)) {
{
for (Walk t119769(get(T5_57764, NM(204), SITE(79884))); t119769.next();) { Value e_57770 = t119769.now();
if ((((less(get(e_57770, NM(145), SITE(79885)), Value(0.0), 0) && !truthy(get(e_57770, NM(553), SITE(79886)))) && ({ Value t119770 = get(e_57770, NM(78), SITE(79887)); less(t119770, Value((num(get(T5_57764, NM(78), SITE(79888))) - 10.0)), 1); })) && ({ double t119775 = ({ Value t119771 = get(e_57770, NM(78), SITE(79889)); (num(t119771) - num(get(T5_57764, NM(78), SITE(79890)))); }); (t119775 < ({ Value t119774 = ({ Value t119772 = get(T5_57764, NM(188), SITE(79891)); add(t119772, get(e_57770, NM(188), SITE(79892))); }); (num(t119774) * (({ Value t119773 = get(gap3_57769, NM(1013), SITE(79893)); (num(t119773) - num(get(T5_57764, NM(154), SITE(79894)))); }) + 0.5)); })); }))) {
(void)({ const Value t119776 = get(T5_57764, NM(981), SITE(79895)); ({ const Value t119777[] = {e_57770, Value((-0.32)), Value((({ Value t119778 = get(gap3_57769, NM(1013), SITE(79896)); (num(t119778) - num(get(T5_57764, NM(154), SITE(79897)))); }) + 0.3)), Value(true)}; invoke(t119776, NM(2072), SITE(79898), t119777, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 31268
Value w8733(const Call& c) { (void)c;     Value a2_57890 = c[0]; Value b_57891 = c[1]; 
return Value(({ Value t120233 = get(a2_57890, NM(78), SITE(80405)); (num(t120233) - num(get(b_57891, NM(78), SITE(80406)))); }));
}
// push 31571
Value w8758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_58019 = c[0]; Value sure3_58020 = c[1]; 
if (({ Value t120628 = lengthOf(get(self, NM(1373), SITE(80797)), SITE(80798)); less(t120628, Value((truthy(sure3_58020) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t120629 = get(self, NM(1373), SITE(80799)); ({ const Value t120630[] = {q2_58019}; invoke(t120629, NM(2), SITE(80800), t120630, uint32_t(1)); }); });
}
return undefined;
}
// photo 33207
Value w8913(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// jack 33234
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_58685 = c[0]; 
Value u_58686 = ({ const Value t122759[] = {({ const Value t122760[] = {Value((num(t_58685) * 4.0))}; call(G.sin2_1192, undefined, t122760, uint32_t(1)); })}; call(G.abs_1194, undefined, t122759, uint32_t(1)); });
return made(SHAPE(1474), {({ const Value t122761[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_58686}; call(G.mid2_1204, undefined, t122761, uint32_t(3)); }), ({ const Value t122762[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_58686}; call(G.mid2_1204, undefined, t122762, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_58686)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_58686)))), Value(0.0)})}), Value((0.1 * num(({ const Value t122763[] = {({ const Value t122764[] = {Value((num(t_58685) * 8.0))}; call(G.sin2_1192, undefined, t122764, uint32_t(1)); })}; call(G.abs_1194, undefined, t122763, uint32_t(1)); }))))});
}
// bend 34345
Value w8972(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_58777 = c[0]; Value ay2_58778 = c[1]; Value bx3_58779 = c[2]; Value by3_58780 = c[3]; Value la_58781 = c[4]; Value lb_58782 = c[5]; Value sg_58783 = c[6]; 
double dx_58784 = (num(bx3_58779) - num(ax2_58777)); double dy_58785 = (num(by3_58780) - num(ay2_58778)); Value d_58786 = ({ const Value t122936 = ({ const Value t122935[] = {Value(dx_58784), Value(dy_58785)}; call(G.hypot3_1221, undefined, t122935, uint32_t(2)); }); truthy(t122936) ? t122936 : Value(0.000001); });
double m3_58787 = (num(add(la_58781, lb_58782)) * 0.9995);
if (less(d_58786, Value(m3_58787), 1)) {
(void)(d_58786 = Value(m3_58787));
}
Value a2_58788 = ({ const Value t122937[] = {Value(({ double t122941 = ({ double t122940 = ({ double t122938 = (num(la_58781) * num(la_58781)); (t122938 - (num(lb_58782) * num(lb_58782))); }); (t122940 + ({ Value t122939 = d_58786; (num(t122939) * num(d_58786)); })); }); (t122941 / (2.0 * num(d_58786))); })), Value((-num(la_58781))), la_58781}; call(G.clamp4_256, undefined, t122937, uint32_t(3)); }); Value h4_58789 = ({ const Value t122942[] = {({ const Value t122943[] = {Value(0.0), Value(({ double t122944 = (num(la_58781) * num(la_58781)); (t122944 - (num(a2_58788) * num(a2_58788))); }))}; call(G.max3_1217, undefined, t122943, uint32_t(2)); })}; call(G.sqrt3_1219, undefined, t122942, uint32_t(1)); }); Value l_58790 = ({ const Value t122946 = ({ const Value t122945[] = {Value(dx_58784), Value(dy_58785)}; call(G.hypot3_1221, undefined, t122945, uint32_t(2)); }); truthy(t122946) ? t122946 : Value(0.000001); });
(void)(dx_58784 = (dx_58784 / num(l_58790)));
(void)(dy_58785 = (dy_58785 / num(l_58790)));
return listed({Value(({ Value t122947 = add(ax2_58777, Value((dx_58784 * num(a2_58788)))); (num(t122947) - ((dy_58785 * num(h4_58789)) * num(sg_58783))); })), ({ Value t122948 = add(ay2_58778, Value((dy_58785 * num(a2_58788)))); add(t122948, Value(((dx_58784 * num(h4_58789)) * num(sg_58783)))); })});
}
// knee 37232
Value w9022(const Call& c) { (void)c;     Value r_59002 = c[0]; Value k_59003 = c[1]; Value s2_59004 = c[2]; 
return (less(r_59002, k_59003, 2) ? r_59002 : add(k_59003, Value(((num(r_59002) - num(k_59003)) * num(s2_59004)))));
}
// say2 38351
Value w9137(const Call& c) { Globals& G = *now_; (void)c;     Value K_59404 = c[0]; Value B13_59405 = c[1]; Value T5_59406 = c[2]; Value t_59407 = c[3]; Value x_59408 = c[4]; Value y_59409 = c[5]; Value h4_59410 = c[6]; Value c2_59411 = c[7]; Value t124345 = c[8]; if (t124345.undef()) t124345 = G.WARM8_1402; Value on13_59412 = t124345; 
return ({ const Value t124346 = B13_59405; ({ const Value t124347[] = {t_59407, x_59408, y_59409, h4_59410, ({ const Value t124348 = K_59404; ({ const Value t124349[] = {(less(get(get(K_59404, NM(192), SITE(84181)), NM(224), SITE(84182)), Value(0.01), 1) ? ({ const Value t124350 = K_59404; ({ const Value t124351[] = {({ const Value t124352 = T5_59406; ({ const Value t124353[] = {c2_59411}; invoke(t124352, NM(794), SITE(84176), t124353, uint32_t(1)); }); }), on13_59412, Value((0.85 * num(get(get(K_59404, NM(192), SITE(84177)), NM(224), SITE(84178)))))}; invoke(t124350, NM(264), SITE(84179), t124351, uint32_t(3)); }); }) : ({ const Value t124354 = T5_59406; ({ const Value t124355[] = {c2_59411}; invoke(t124354, NM(794), SITE(84180), t124355, uint32_t(1)); }); })), Value(0.97)}; invoke(t124348, NM(263), SITE(84183), t124349, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124346, NM(39), SITE(84184), t124347, uint32_t(7)); }); });
}
// store 38373
Value w9144(const Call& c) { Globals& G = *now_; (void)c;     Value K_59442 = c[0]; Value i_59443 = c[1]; Value B13_59444 = c[2]; Value T5_59445 = c[3]; 
Value P15_59446 = get(T5_59445, NM(794), SITE(84202)); Value wood4_59447 = (truthy(double(i32(num(get(i_59443, NM(137), SITE(84203)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_59448 = (truthy(double(i32(num(get(i_59443, NM(137), SITE(84204)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_59449 = ({ const Value t124392 = listed({TX(6939), TX(6940), TX(6941), TX(6942), TX(6943)}); ({ const Value t124393[] = {get(i_59443, NM(404), SITE(84205))}; invoke(t124392, NM(306), SITE(84206), t124393, uint32_t(1)); }); });
(void)({ const Value t124394 = B13_59444; ({ const Value t124395[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t124396[] = {wood4_59447}; call(P15_59446, undefined, t124396, uint32_t(1)); })}; invoke(t124394, NM(245), SITE(84207), t124395, uint32_t(5)); }); });
if (less(get(B13_59444, NM(265), SITE(84208)), Value(6.0), 1)) {
(void)({ const Value t124397 = B13_59444; ({ const Value t124398[] = {({ const Value t124399[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1408, undefined, t124399, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124397, NM(276), SITE(84209), t124398, uint32_t(3)); }); });
}
(void)({ const Value t124400 = B13_59444; ({ const Value t124401[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t124402[] = {K_59442, T5_59445, tin_59448}; call(G.top_1410, undefined, t124402, uint32_t(3)); })}; invoke(t124400, NM(307), SITE(84210), t124401, uint32_t(2)); }); });
(void)({ const Value t124403 = B13_59444; ({ const Value t124404[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t124405[] = {(truthy(double(i32(num(get(i_59443, NM(137), SITE(84211)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_59446, undefined, t124405, uint32_t(1)); }), Value(false)}; invoke(t124403, NM(307), SITE(84212), t124404, uint32_t(3)); }); });
(void)({ const Value t124406 = B13_59444; ({ const Value t124407[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t124408[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_59446, undefined, t124408, uint32_t(1)); }), Value(false)}; invoke(t124406, NM(307), SITE(84213), t124407, uint32_t(3)); }); });
(void)({ const Value t124409 = T5_59445; ({ const Value t124410[] = {B13_59444}; invoke(t124409, NM(446), SITE(84214), t124410, uint32_t(1)); }); });
(void)({ const Value t124411 = B13_59444; ({ const Value t124412[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t124413[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_59446, undefined, t124413, uint32_t(1)); })}; invoke(t124411, NM(307), SITE(84215), t124412, uint32_t(2)); }); });
if (less(get(B13_59444, NM(265), SITE(84216)), Value(6.0), 1)) {
(void)({ const Value t124414 = B13_59444; ({ const Value t124415[] = {({ const Value t124416[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1409, undefined, t124416, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124414, NM(276), SITE(84217), t124415, uint32_t(3)); }); });
}
(void)({ const Value t124417 = B13_59444; ({ const Value t124418[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t124419[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_59446, undefined, t124419, uint32_t(1)); })}; invoke(t124417, NM(307), SITE(84218), t124418, uint32_t(2)); }); });
(void)({ const Value t124420[] = {K_59442, B13_59444, T5_59445, (truthy(post2_59449) ? TX(6944) : TX(6945)), Value((-1.0)), Value(4.05), Value((truthy(post2_59449) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1407, undefined, t124420, uint32_t(8)); });
(void)({ const Value t124421 = B13_59444; ({ const Value t124422[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t124421, NM(276), SITE(84219), t124422, uint32_t(4)); }); });
for (Walk t124423(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t124423.next();) { const Value t124424 = listOf(t124423.now()); Value x_59450 = element(t124424, 0.0); Value u_59451 = element(t124424, 1.0);
(void)({ const Value t124425 = B13_59444; ({ const Value t124426[] = {listed({listed({listed({x_59450, Value(0.0)}), listed({add(x_59450, u_59451), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_59444, NM(265), SITE(84220)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t124425, NM(276), SITE(84221), t124426, uint32_t(4)); }); });
}
(void)({ const Value t124427 = B13_59444; ({ const Value t124428[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t124429[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_59446, undefined, t124429, uint32_t(1)); })}; invoke(t124427, NM(245), SITE(84222), t124428, uint32_t(5)); }); });
for (Walk t124430(listed({listed({Value((-7.7)), Value(0.55)})})); t124430.next();) { const Value t124431 = listOf(t124430.now()); Value x_59452 = element(t124431, 0.0); Value r_59453 = element(t124431, 1.0);
{
(void)({ const Value t124432 = B13_59444; ({ const Value t124433[] = {x_59452, r_59453, r_59453, ({ const Value t124434[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_59446, undefined, t124434, uint32_t(1)); })}; invoke(t124432, NM(262), SITE(84223), t124433, uint32_t(4)); }); });
(void)({ const Value t124435 = B13_59444; ({ const Value t124436[] = {x_59452, r_59453, Value((num(r_59453) - 0.11)), ({ const Value t124437[] = {wood4_59447}; call(P15_59446, undefined, t124437, uint32_t(1)); })}; invoke(t124435, NM(262), SITE(84224), t124436, uint32_t(4)); }); });
(void)({ const Value t124438 = B13_59444; ({ const Value t124439[] = {({ const Value t124440 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t124441[] = {Value(function(w9145, "", 1, {x_59452, r_59453}, 2))}; invoke(t124440, NM(16), SITE(84225), t124441, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t124438, NM(276), SITE(84226), t124439, uint32_t(4)); }); });
}
}
(void)({ const Value t124442 = B13_59444; ({ const Value t124443[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t124444[] = {G.CREAM4_1403}; call(P15_59446, undefined, t124444, uint32_t(1)); }), Value(false)}; invoke(t124442, NM(307), SITE(84227), t124443, uint32_t(3)); }); });
(void)({ const Value t124445 = B13_59444; ({ const Value t124446[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t124445, NM(276), SITE(84228), t124446, uint32_t(4)); }); });
(void)({ const Value t124447 = B13_59444; ({ const Value t124448[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t124449[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_59446, undefined, t124449, uint32_t(1)); })}; invoke(t124447, NM(245), SITE(84229), t124448, uint32_t(5)); }); });
(void)({ const Value t124450 = B13_59444; ({ const Value t124451[] = {TX(6946), Value(6.2), Value(0.75), Value(0.5), ({ const Value t124452 = K_59442; ({ const Value t124453[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t124452, NM(263), SITE(84230), t124453, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124450, NM(39), SITE(84231), t124451, uint32_t(7)); }); });
if (!truthy(get(T5_59445, NM(425), SITE(84232)))) {
{
Value W9_59455 = ({ const Value t124454[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_59446, undefined, t124454, uint32_t(1)); });
(void)({ const Value t124455 = B13_59444; ({ const Value t124456[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_59444, NM(265), SITE(84233)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t124455, NM(276), SITE(84234), t124456, uint32_t(4)); }); });
(void)({ const Value t124457 = B13_59444; ({ const Value t124458[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_59455}; invoke(t124457, NM(245), SITE(84235), t124458, uint32_t(5)); }); });
(void)({ const Value t124459 = B13_59444; ({ const Value t124460[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t124459, NM(276), SITE(84236), t124460, uint32_t(4)); }); });
(void)({ const Value t124461 = B13_59444; ({ const Value t124462[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t124463[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_59446, undefined, t124463, uint32_t(1)); })}; invoke(t124461, NM(307), SITE(84237), t124462, uint32_t(2)); }); });
Value q2_59456 = ({ const Value t124464[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_59446, undefined, t124464, uint32_t(1)); });
(void)({ const Value t124465 = B13_59444; ({ const Value t124466[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_59456}; invoke(t124465, NM(307), SITE(84238), t124466, uint32_t(2)); }); });
(void)({ const Value t124467 = B13_59444; ({ const Value t124468[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t124469[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_59446, undefined, t124469, uint32_t(1)); })}; invoke(t124467, NM(307), SITE(84239), t124468, uint32_t(2)); }); });
for (Walk t124470(listed({Value((-14.6)), Value((-11.1))})); t124470.next();) { Value x_59457 = t124470.now();
(void)({ const Value t124471 = B13_59444; ({ const Value t124472[] = {x_59457, Value(0.34), Value(0.34), ({ const Value t124473[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_59446, undefined, t124473, uint32_t(1)); })}; invoke(t124471, NM(262), SITE(84240), t124472, uint32_t(4)); }); });
}
(void)({ const Value t124474 = B13_59444; ({ const Value t124475[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t124476[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_59446, undefined, t124476, uint32_t(1)); }), Value(false)}; invoke(t124474, NM(245), SITE(84241), t124475, uint32_t(6)); }); });
if (equal(get(i_59443, NM(404), SITE(84242)), TX(6947))) {
(void)({ const Value t124477 = B13_59444; ({ const Value t124478[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_59444, NM(265), SITE(84243)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t124477, NM(276), SITE(84244), t124478, uint32_t(4)); }); });
} else {
{
(void)({ const Value t124479 = B13_59444; ({ const Value t124480[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_59444, NM(265), SITE(84245)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t124479, NM(276), SITE(84246), t124480, uint32_t(4)); }); });
for (Walk t124481(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t124481.next();) { const Value t124482 = listOf(t124481.now()); Value x_59458 = element(t124482, 0.0); Value y_59459 = element(t124482, 1.0);
{ double e_59460 = 0.0;
for (; (e_59460 < 7.0); (e_59460 = (e_59460 + 1.0))) {
{
double a2_59461 = ((-1.6) + (e_59460 * 0.53));
(void)({ const Value t124484 = B13_59444; ({ const Value t124485[] = {listed({listed({Value((num(x_59458) - 0.06)), y_59459}), listed({add(x_59458, Value((0.42 * std::sin(a2_59461)))), add(y_59459, Value((0.42 * std::cos(a2_59461))))}), listed({add(x_59458, Value(0.06)), y_59459})}), ({ const Value t124486[] = {(truthy(double(i32(e_59460) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_59446, undefined, t124486, uint32_t(1)); }), Value(false)}; invoke(t124484, NM(307), SITE(84247), t124485, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// rice 38717
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value K_59643 = c[0]; Value i_59644 = c[1]; Value B13_59645 = c[2]; Value T5_59646 = c[3]; 
Value P15_59647 = get(T5_59646, NM(794), SITE(84512)); Value tile_59648 = ({ const Value t125093[] = {K_59643, T5_59646, listed({Value(84.0), Value(92.0), Value(102.0)})}; call(G.top_1410, undefined, t125093, uint32_t(3)); }); Value white2_59649 = listed({Value(236.0), Value(234.0), Value(224.0)}); Value band7_59650 = listed({Value(211.0), Value(180.0), Value(90.0)});
(void)({ const Value t125094 = B13_59645; ({ const Value t125095[] = {Value(4.6), Value(0.0), Value(7.8), Value(5.0), ({ const Value t125096[] = {white2_59649}; call(P15_59647, undefined, t125096, uint32_t(1)); })}; invoke(t125094, NM(245), SITE(84513), t125095, uint32_t(5)); }); });
(void)({ const Value t125097 = B13_59645; ({ const Value t125098[] = {Value(4.6), Value(0.0), Value(7.8), Value(1.5), ({ const Value t125099[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(P15_59647, undefined, t125099, uint32_t(1)); }), Value(false)}; invoke(t125097, NM(245), SITE(84514), t125098, uint32_t(6)); }); });
if (less(get(B13_59645, NM(265), SITE(84515)), Value(6.0), 1)) {
(void)({ const Value t125100 = B13_59645; ({ const Value t125101[] = {({ Arr* t125102 = array(2); spread(t125102, ({ const Value t125103 = global(NM(175), SITE(84516)); ({ const Value t125104[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9172, "", 2, {}, 2))}; invoke(t125103, NM(131), SITE(84517), t125104, uint32_t(2)); }); })); spread(t125102, ({ const Value t125105 = global(NM(175), SITE(84518)); ({ const Value t125106[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w9173, "", 2, {}, 2))}; invoke(t125105, NM(131), SITE(84519), t125106, uint32_t(2)); }); })); Value{t125102}; }), Value(0.8), Value(0.8), white2_59649}; invoke(t125100, NM(276), SITE(84520), t125101, uint32_t(4)); }); });
}
(void)({ const Value t125107 = B13_59645; ({ const Value t125108[] = {listed({listed({Value(3.8), Value(4.8)}), listed({Value(5.4), Value(7.2)}), listed({Value(11.6), Value(7.2)}), listed({Value(13.2), Value(4.8)})}), tile_59648}; invoke(t125107, NM(307), SITE(84521), t125108, uint32_t(2)); }); });
if (!truthy(get(T5_59646, NM(425), SITE(84522)))) {
(void)({ const Value t125109 = B13_59645; ({ const Value t125110[] = {Value(5.1), Value(7.1), Value(6.8), Value(0.34), tile_59648}; invoke(t125109, NM(245), SITE(84523), t125110, uint32_t(5)); }); });
}
if (less(get(B13_59645, NM(265), SITE(84524)), Value(5.0), 1)) {
(void)({ const Value t125111 = B13_59645; ({ const Value t125112[] = {({ const Value t125113[] = {Value(5.0), Value(7.0), Value(5.2), Value(11.8), Value(0.55)}; call(G.cols_1409, undefined, t125113, uint32_t(5)); }), Value(0.6), Value(0.35)}; invoke(t125111, NM(276), SITE(84525), t125112, uint32_t(3)); }); });
}
(void)({ const Value t125114[] = {B13_59645, Value(7.8), Value(2.6), Value(1.5), Value(1.4), ({ const Value t125115[] = {listed({Value(72.0), Value(74.0), Value(78.0)})}; call(P15_59647, undefined, t125115, uint32_t(1)); })}; call(G.lone2_1414, undefined, t125114, uint32_t(6)); });
(void)({ const Value t125116[] = {B13_59645, Value(7.95), Value(2.75), Value(1.2), Value(1.1), ({ const Value t125117[] = {listed({Value(96.0), Value(88.0), Value(78.0)})}; call(P15_59647, undefined, t125117, uint32_t(1)); }), Value(false)}; call(G.lone2_1414, undefined, t125116, uint32_t(7)); });
(void)({ const Value t125118 = B13_59645; ({ const Value t125119[] = {Value((-9.2)), Value(0.0), Value(13.4), Value(3.4), ({ const Value t125120[] = {listed({Value(214.0), Value(216.0), Value(208.0)})}; call(P15_59647, undefined, t125120, uint32_t(1)); })}; invoke(t125118, NM(245), SITE(84526), t125119, uint32_t(5)); }); });
if (less(get(B13_59645, NM(265), SITE(84527)), Value(6.0), 1)) {
(void)({ const Value t125121 = B13_59645; ({ const Value t125122[] = {({ const Value t125123[] = {Value(0.0), Value(3.4), Value((-9.0)), Value(4.1), Value(0.6)}; call(G.cols_1409, undefined, t125123, uint32_t(5)); }), Value(0.4), Value(0.22)}; invoke(t125121, NM(276), SITE(84528), t125122, uint32_t(3)); }); });
}
(void)({ const Value t125124 = B13_59645; ({ const Value t125125[] = {listed({listed({Value((-9.7)), Value(3.3)}), listed({Value((-9.1)), Value(4.5)}), listed({Value(4.0), Value(4.5)}), listed({Value(4.6), Value(3.3)})}), ({ const Value t125126[] = {K_59643, T5_59646, listed({Value(146.0), Value(154.0), Value(152.0)})}; call(G.top_1410, undefined, t125126, uint32_t(3)); })}; invoke(t125124, NM(307), SITE(84529), t125125, uint32_t(2)); }); });
(void)({ const Value t125127 = T5_59646; ({ const Value t125128[] = {B13_59645}; invoke(t125127, NM(446), SITE(84530), t125128, uint32_t(1)); }); });
(void)({ const Value t125129 = B13_59645; ({ const Value t125130[] = {Value((-9.2)), Value(2.86), Value(13.4), Value(0.62), ({ const Value t125131[] = {band7_59650}; call(P15_59647, undefined, t125131, uint32_t(1)); })}; invoke(t125129, NM(245), SITE(84531), t125130, uint32_t(5)); }); });
(void)({ const Value t125132 = B13_59645; ({ const Value t125133[] = {Value((-9.2)), Value(2.78), Value(13.4), Value(0.1), ({ const Value t125134[] = {listed({Value(122.0), Value(91.0), Value(62.0)})}; call(P15_59647, undefined, t125134, uint32_t(1)); }), Value(false)}; invoke(t125132, NM(245), SITE(84532), t125133, uint32_t(6)); }); });
(void)({ const Value t125135[] = {K_59643, B13_59645, T5_59646, TX(6959), Value((-5.8)), Value(2.96), Value(0.46), listed({Value(84.0), Value(60.0), Value(40.0)})}; call(G.say2_1407, undefined, t125135, uint32_t(8)); });
(void)({ const Value t125136 = B13_59645; ({ const Value t125137[] = {Value(4.7), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125138[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_59647, undefined, t125138, uint32_t(1)); })}; invoke(t125136, NM(245), SITE(84533), t125137, uint32_t(5)); }); });
(void)({ const Value t125139 = B13_59645; ({ const Value t125140[] = {Value(5.3), Value(0.0), Value(0.5), Value(1.1), ({ const Value t125141[] = {listed({Value(190.0), Value(54.0), Value(44.0)})}; call(P15_59647, undefined, t125141, uint32_t(1)); })}; invoke(t125139, NM(245), SITE(84534), t125140, uint32_t(5)); }); });
if (!truthy(get(T5_59646, NM(425), SITE(84535)))) {
{ double e_59655 = 0.0;
for (; (e_59655 < 3.0); (e_59655 = (e_59655 + 1.0))) {
{
double x_59656 = ((-21.0) + (e_59655 * 3.7)); Value q2_59657 = ({ const Value t125143[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(P15_59647, undefined, t125143, uint32_t(1)); });
(void)({ const Value t125144 = B13_59645; ({ const Value t125145[] = {listed({listed({Value(x_59656), Value(0.4)}), listed({Value(x_59656), Value(1.02)}), listed({Value((x_59656 + 1.9)), Value(1.02)}), listed({Value((x_59656 + 1.9)), Value(1.75)}), listed({Value((x_59656 + 2.7)), Value(1.75)}), listed({Value((x_59656 + 3.15)), Value(1.1)}), listed({Value((x_59656 + 3.15)), Value(0.4)})}), q2_59657}; invoke(t125144, NM(307), SITE(84536), t125145, uint32_t(2)); }); });
(void)({ const Value t125146 = B13_59645; ({ const Value t125147[] = {listed({listed({Value((x_59656 + 2.0)), Value(1.1)}), listed({Value((x_59656 + 2.0)), Value(1.62)}), listed({Value((x_59656 + 2.62)), Value(1.62)}), listed({Value((x_59656 + 2.95)), Value(1.1)})}), ({ const Value t125148[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; call(P15_59647, undefined, t125148, uint32_t(1)); })}; invoke(t125146, NM(307), SITE(84537), t125147, uint32_t(2)); }); });
for (Walk t125149(listed({Value(0.55), Value(2.6)})); t125149.next();) { Value u_59658 = t125149.now();
(void)({ const Value t125150 = B13_59645; ({ const Value t125151[] = {add(Value(x_59656), u_59658), Value(0.3), Value(0.3), ({ const Value t125152[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_59647, undefined, t125152, uint32_t(1)); })}; invoke(t125150, NM(262), SITE(84538), t125151, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 44341
Value w9337(const Call& c) { (void)c;   const Value q2_60233 = c.fn->held_()[0];   
return get(q2_60233, NM(1004), SITE(86422));
}
// function 46440
Value w9496(const Call& c) { (void)c;     Value a2_60732 = c[0]; 
return Value(((((!truthy(get(a2_60732, NM(1078), SITE(88329))) && !truthy(get(a2_60732, NM(458), SITE(88330)))) && !truthy(get(a2_60732, NM(1093), SITE(88331)))) && !truthy(get(a2_60732, NM(1070), SITE(88332)))) && less(get(a2_60732, NM(139), SITE(88333)), Value(24.0), 0)));
}
// covered 46739
Value w9551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60892 = c[0]; Value z_60893 = c[1]; Value half6_60894 = c[2]; 
Value E2_60895 = get(self, NM(954), SITE(88899));
if ((!truthy(E2_60895) || equal(get(get(self, NM(1071), SITE(88900)), NM(57), SITE(88901)), TX(42)))) {
return Value((truthy(({ const Value t130504 = ({ const Value t130503 = get(self, NM(994), SITE(88909)); !truthy(t130503) ? t130503 : E2_60895; }); !truthy(t130504) ? t130504 : Value(less(z_60893, get(get(self, NM(994), SITE(88910)), NM(139), SITE(88911)), 1)); })) ? (num(({ const Value t130501 = self; ({ const Value t130502[] = {x_60892, z_60893, half6_60894, get(get(self, NM(994), SITE(88902)), NM(7), SITE(88903)), get(get(self, NM(994), SITE(88904)), NM(139), SITE(88905)), Value((num(get(get(self, NM(994), SITE(88906)), NM(59), SITE(88907))) / 2.0))}; invoke(t130501, NM(1422), SITE(88908), t130502, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_60896 = Value(0.0);
if (less(z_60893, Value(18.2), 1)) {
{ double q2_60897 = (-2.0);
for (; (q2_60897 < 3.0); (q2_60897 = (q2_60897 + 1.0))) {
(void)(c2_60896 = ({ const Value t130506[] = {c2_60896, ({ const Value t130507 = self; ({ const Value t130508[] = {x_60892, z_60893, half6_60894, Value((q2_60897 * 6.6)), Value(18.2), Value(0.5)}; invoke(t130507, NM(1422), SITE(88912), t130508, uint32_t(6)); }); })}; call(G.max8_1531, undefined, t130506, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t130509 = get(self, NM(994), SITE(88913)); !truthy(t130509) ? t130509 : Value(less(z_60893, get(get(self, NM(994), SITE(88914)), NM(139), SITE(88915)), 1)); }))) {
(void)(c2_60896 = ({ const Value t130510[] = {c2_60896, Value((0.6 * num(({ const Value t130511 = self; ({ const Value t130512[] = {x_60892, z_60893, half6_60894, get(get(self, NM(994), SITE(88916)), NM(7), SITE(88917)), get(get(self, NM(994), SITE(88918)), NM(139), SITE(88919)), Value(((num(get(get(self, NM(994), SITE(88920)), NM(59), SITE(88921))) / 2.0) - 0.3))}; invoke(t130511, NM(1422), SITE(88922), t130512, uint32_t(6)); }); }))))}; call(G.max8_1531, undefined, t130510, uint32_t(2)); }));
}
return c2_60896;
}
// solids 46790
Value w9560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_60944 = get(self, NM(1071), SITE(88983));
if (!truthy(P15_60944)) {
return Value(array());
}
if (({ Value t130586 = ({ Value t130584; t130584 = ({ const Value t130585 = get(self, NM(1120), SITE(88984)); if (t130585.none()) goto L130583; get(t130585, NM(794), SITE(88985)); }); L130583: t130584; }); !equal(t130586, get(P15_60944, NM(78), SITE(88986))); })) {
(void)({ const Value t130587 = made(SHAPE(1552), {get(P15_60944, NM(78), SITE(88987)), f1723(P15_60944, get(get(self, NM(4), SITE(88988)), NM(79), SITE(88989)))}); set(self, NM(1120), t130587, SITE(88990)); t130587; });
}
return get(get(self, NM(1120), SITE(88991)), NM(204), SITE(88992));
}
// flash 47312
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_61488 = c[0]; Value a2_61489 = c[1]; Value x_61490 = c[2]; Value y_61491 = c[3]; Value m3_61492 = c[4]; 
double u_61493 = ({ Value t131447 = get(a2_61489, NM(153), SITE(89473)); Jmod(num(t131447), num(({ const Value t131446 = get(a2_61489, NM(331), SITE(89474)); truthy(t131446) ? t131446 : Value(1.1); }))); });
if ((u_61493 < 0.09)) {
{
Value P15_61494 = ({ const Value t131448[] = {K_61488, a2_61489, x_61490, y_61491, m3_61492}; call(G.pen2_1554, undefined, t131448, uint32_t(5)); });
(void)({ const Value t131449 = P15_61494; ({ const Value t131450[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t131451 = K_61488; ({ const Value t131452[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t131451, NM(263), SITE(89475), t131452, uint32_t(2)); }); }), Value(false)}; invoke(t131449, NM(262), SITE(89476), t131450, uint32_t(5)); }); });
}
}
return undefined;
}
// grill 47381
Value w9662(const Call& c) { Globals& G = *now_; (void)c;     Value K_61580 = c[0]; Value a2_61581 = c[1]; Value x_61582 = c[2]; Value y_61583 = c[3]; Value m3_61584 = c[4]; Value t_61585 = c[5]; Value line9_61586 = c[6]; 
Value P15_61587 = ({ const Value t131567[] = {K_61580, a2_61581, x_61582, y_61583, m3_61584, line9_61586}; call(G.pen2_1554, undefined, t131567, uint32_t(6)); });
(void)({ const Value t131568 = P15_61587; ({ const Value t131569[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t131570[] = {TX(2209)}; call(t_61585, undefined, t131570, uint32_t(1)); })}; invoke(t131568, NM(49), SITE(89539), t131569, uint32_t(2)); }); });
(void)({ const Value t131571 = P15_61587; ({ const Value t131572[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t131573[] = {TX(2209)}; call(t_61585, undefined, t131573, uint32_t(1)); })}; invoke(t131571, NM(49), SITE(89540), t131572, uint32_t(2)); }); });
(void)({ const Value t131574 = P15_61587; ({ const Value t131575[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t131576[] = {TX(6986)}; call(t_61585, undefined, t131576, uint32_t(1)); })}; invoke(t131574, NM(307), SITE(89541), t131575, uint32_t(2)); }); });
{ double i_61588 = 0.0;
for (; (i_61588 < 4.0); (i_61588 = (i_61588 + 1.0))) {
(void)({ const Value t131578 = P15_61587; ({ const Value t131579[] = {Value(((-0.26) + (i_61588 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t131580[] = {TX(7061)}; call(t_61585, undefined, t131580, uint32_t(1)); }), Value(false)}; invoke(t131578, NM(113), SITE(89542), t131579, uint32_t(6)); }); });
} }
(void)({ const Value t131581 = G.THINGS_1557; ({ const Value t131582[] = {K_61580, made(SHAPE(1554), {Value(0.9), Value(0.25), Value(1.0)}), x_61582, y_61583, m3_61584, t_61585}; invoke(t131581, NM(290), SITE(89543), t131582, uint32_t(6)); }); });
return undefined;
}
// herd 48649
Value w9705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_61816 = c[0]; Value dt_61817 = c[1]; Value s2_61818 = c[2]; Value v_61819 = c[3]; Value len2_61820 = c[4]; Value cars6_61821 = c[5]; Value honk_61822 = c[6]; 
(void)({ const Value t132383 = g_61816; const Value t132385 = get(t132383, NM(153), SITE(90197)); const Value t132386 = add(t132385, dt_61817); set(t132383, NM(153), t132386, SITE(90198)); t132386; });
const Value t132387 = g_61816; needObject(t132387); Value K_61823 = get(t132387, NM(1130), SITE(90199)); double d_61824 = ({ double t132389 = ({ Value t132388 = get(g_61816, NM(78), SITE(90200)); (num(t132388) - num(get(g_61816, NM(371), SITE(90201)))); }); (t132389 - num(add(s2_61818, Value((num(len2_61820) / 2.0))))); });
if ((((std::fabs(d_61824) < 60.0) && (std::fabs(num(v_61819)) < 4.0)) || less(get(g_61816, NM(153), SITE(90202)), Value(150.0), 1))) {
(void)({ const bool t132390 = true; set(g_61816, NM(2076), Value(t132390), SITE(90203)); t132390; });
}
if (truthy(({ const Value t132391 = honk_61822; !truthy(t132391) ? t132391 : Value((std::fabs((num(get(g_61816, NM(78), SITE(90204))) - num(s2_61818))) < 160.0)); }))) {
(void)({ const bool t132393 = ({ const bool t132392 = true; set(g_61816, NM(1161), Value(t132392), SITE(90205)); t132392; }); set(g_61816, NM(2076), Value(t132393), SITE(90206)); t132393; });
}
if (truthy(get(g_61816, NM(2076), SITE(90207)))) {
(void)({ const Value t132394 = g_61816; const Value t132396 = get(t132394, NM(2077), SITE(90208)); const Value t132397 = add(t132396, Value((num(dt_61817) * (truthy(({ const Value t132398 = get(g_61816, NM(1161), SITE(90210)); !truthy(t132398) ? t132398 : honk_61822; })) ? 3.0 : (truthy(get(g_61816, NM(1161), SITE(90209))) ? 1.6 : 1.0))))); set(t132394, NM(2077), t132397, SITE(90211)); t132397; });
}
Value soon2_61825 = Value(function(w9706, "soon2", 2, {s2_61818, v_61819, len2_61820, cars6_61821, self}, 2));
double left_61826 = 0.0; bool ours3_61827 = false; bool other2_61828 = false;
Value all6_61829 = get(g_61816, NM(204), SITE(90212));
for (Walk t132399(all6_61829); t132399.next();) { Value q2_61839 = t132399.now();
{
Value want_61840 = (equal(get(q2_61839, NM(1158), SITE(90218)), TX(6903)) ? get(q2_61839, NM(139), SITE(90213)) : ((equal(get(q2_61839, NM(1158), SITE(90216)), TX(2815)) || equal(get(q2_61839, NM(1158), SITE(90217)), TX(3306))) ? get(q2_61839, NM(581), SITE(90214)) : get(q2_61839, NM(1031), SITE(90215)))); double lane3_61841 = (({ double t132403 = std::fabs(({ Value t132402 = get(q2_61839, NM(139), SITE(90220)); (num(t132402) - G.OURS2_1580); })); (t132403 < G.CLEAR3_1583); }) ? 1.0 : (({ double t132401 = std::fabs(({ Value t132400 = get(q2_61839, NM(139), SITE(90219)); (num(t132400) - G.THEIRS2_1581); })); (t132401 < G.CLEAR3_1583); }) ? 2.0 : 0.0));
Value fast_61842 = Value(({ Value t132405 = get(K_61823, NM(142), SITE(90221)); (num(t132405) * (truthy(({ const bool t132404 = equal(get(q2_61839, NM(1158), SITE(90222)), TX(2815)); !t132404 ? Value(t132404) : get(g_61816, NM(1161), SITE(90223)); })) ? 2.1 : 1.0)); })); Value goal_61843 = want_61840;
if (((equal(get(q2_61839, NM(1158), SITE(90224)), TX(6903)) && ({ Value t132406 = get(g_61816, NM(153), SITE(90225)); less(t132406, get(q2_61839, NM(54), SITE(90226)), 1); })) && !truthy(get(g_61816, NM(2076), SITE(90227))))) {
(void)({ const Value t132407 = TX(1674); set(q2_61839, NM(1158), t132407, SITE(90228)); t132407; });
}
if ((equal(get(q2_61839, NM(1158), SITE(90229)), TX(1674)) && (std::fabs(({ Value t132408 = get(q2_61839, NM(139), SITE(90230)); (num(t132408) - num(get(q2_61839, NM(1031), SITE(90231)))); })) < 0.15))) {
(void)({ const Value t132409 = TX(70); set(q2_61839, NM(1158), t132409, SITE(90232)); t132409; });
}
if (((({ Value t132410 = get(g_61816, NM(2077), SITE(90233)); less(t132410, get(q2_61839, NM(1062), SITE(90234)), 1); }) && !equal(get(q2_61839, NM(1158), SITE(90235)), TX(3306))) && (!equal(get(q2_61839, NM(1158), SITE(90236)), TX(6903)) || less(get(g_61816, NM(131), SITE(90237)), Value(0.0), 0)))) {
(void)({ const Value t132411 = TX(2815); set(q2_61839, NM(1158), t132411, SITE(90238)); t132411; });
}
if ((equal(get(q2_61839, NM(1158), SITE(90239)), TX(2815)) && (std::fabs(({ Value t132412 = get(q2_61839, NM(139), SITE(90240)); (num(t132412) - num(get(q2_61839, NM(581), SITE(90241)))); })) < 0.2))) {
(void)({ const Value t132413 = TX(3306); set(q2_61839, NM(1158), t132413, SITE(90242)); t132413; });
}
Value a2_61844 = (({ double t132416 = std::fabs(({ Value t132415 = get(q2_61839, NM(139), SITE(90244)); (num(t132415) - G.OURS2_1580); })); (t132416 < (G.CLEAR3_1583 + 1.2)); }) ? ({ const Value t132414[] = {get(q2_61839, NM(114), SITE(90243)), Value(true)}; call(soon2_61825, undefined, t132414, uint32_t(2)); }) : Value(99.0)); Value b_61845 = (({ double t132419 = std::fabs(({ Value t132418 = get(q2_61839, NM(139), SITE(90246)); (num(t132418) - G.THEIRS2_1581); })); (t132419 < (G.CLEAR3_1583 + 1.2)); }) ? ({ const Value t132417[] = {get(q2_61839, NM(114), SITE(90245)), Value(false)}; call(soon2_61825, undefined, t132417, uint32_t(2)); }) : Value(99.0));
(void)({ const double t132420 = 0.0; set(q2_61839, NM(2848), Value(t132420), SITE(90247)); t132420; });
if (truthy(({ const bool t132422 = (Jmin(num(a2_61844), num(b_61845)) < 2.4); !t132422 ? Value(t132422) : ({ const double t132421 = lane3_61841; truthy(t132421) ? Value(t132421) : get(q2_61839, NM(1156), SITE(90248)); }); }))) {
{
(void)({ const double t132423 = 1.0; set(q2_61839, NM(2848), Value(t132423), SITE(90249)); t132423; });
(void)(fast_61842 = get(K_61823, NM(362), SITE(90250)));
if (!truthy(get(q2_61839, NM(1156), SITE(90251)))) {
{
double T5_61850 = Jmin(num(a2_61844), num(b_61845));
(void)({ const Value t132428 = element(({ const Value t132426 = listed({Value((({ double t132424 = G.OURS2_1580; (t132424 - G.CLEAR3_1583); }) - 0.6)), Value(G.MID_1584), Value((({ double t132425 = G.THEIRS2_1581; (t132425 + G.CLEAR3_1583); }) + 0.5))}); ({ const Value t132427[] = {Value(function(w9709, "", 2, {q2_61839, a2_61844, b_61845, K_61823, Value(T5_61850)}, 2))}; invoke(t132426, NM(68), SITE(90252), t132427, uint32_t(1)); }); }), 0.0); set(q2_61839, NM(534), t132428, SITE(90253)); t132428; });
}
}
(void)(goal_61843 = get(q2_61839, NM(534), SITE(90254)));
(void)({ const double t132429 = 1.6; set(q2_61839, NM(1156), Value(t132429), SITE(90255)); t132429; });
}
} else {
if (truthy(get(q2_61839, NM(1156), SITE(90256)))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90257)));
} else {
if (({ Value t132430 = goal_61843; !equal(t132430, get(q2_61839, NM(139), SITE(90258))); })) {
{
double into2_61855 = (({ Value t132431 = goal_61843; less(t132431, get(q2_61839, NM(139), SITE(90259)), 1); }) ? 1.0 : (-1.0)); double stop1_61856 = ({ double t132432 = G.OURS2_1580; (t132432 - (into2_61855 * (G.CLEAR3_1583 + 0.4))); }); double stop2_61857 = ({ double t132433 = G.THEIRS2_1581; (t132433 - (into2_61855 * (G.CLEAR3_1583 + 0.1))); });
if (!truthy(lane3_61841)) {
{
if (((((((num(get(q2_61839, NM(139), SITE(90260))) - stop1_61856) * into2_61855) <= 0.05) && (((num(goal_61843) - stop1_61856) * into2_61855) > 0.0)) && (std::fabs((num(get(q2_61839, NM(139), SITE(90261))) - stop1_61856)) < 0.5)) && less(({ const Value t132434[] = {get(q2_61839, NM(114), SITE(90262)), Value(true)}; call(soon2_61825, undefined, t132434, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90263)));
}
if ((((into2_61855 < 0.0) && (std::fabs((num(get(q2_61839, NM(139), SITE(90264))) - stop2_61857)) < 0.5)) && less(({ const Value t132435[] = {get(q2_61839, NM(114), SITE(90265)), Value(false)}; call(soon2_61825, undefined, t132435, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61843 = get(q2_61839, NM(139), SITE(90266)));
}
}
}
}
}
}
}
(void)({ const double t132437 = Jmax(0.0, (num(({ const Value t132436 = get(q2_61839, NM(1156), SITE(90267)); truthy(t132436) ? t132436 : Value(0.0); })) - num(dt_61817))); set(q2_61839, NM(1156), Value(t132437), SITE(90268)); t132437; });
double dz_61846 = ({ Value t132438 = goal_61843; (num(t132438) - num(get(q2_61839, NM(139), SITE(90269)))); }); double st4_61847 = Jmin(std::fabs(dz_61846), (({ Value t132439 = fast_61842; (num(t132439) * (truthy(get(q2_61839, NM(2848), SITE(90270))) ? 1.0 : 0.72)); }) * num(dt_61817)));
(void)({ const Value t132440 = q2_61839; const Value t132442 = get(t132440, NM(139), SITE(90271)); const Value t132443 = add(t132442, Value((Jsign(dz_61846) * st4_61847))); set(t132440, NM(139), t132443, SITE(90272)); t132443; });
bool on13_61848 = (st4_61847 > 0.00001);
if (on13_61848) {
{
double x_61858 = (truthy(get(q2_61839, NM(2848), SITE(90273))) ? (0.35 * st4_61847) : (0.9 * st4_61847));
(void)({ const Value t132444 = q2_61839; const Value t132446 = get(t132444, NM(114), SITE(90274)); const Value t132447 = add(t132446, Value((num(get(q2_61839, NM(145), SITE(90275))) * x_61858))); set(t132444, NM(114), t132447, SITE(90276)); t132447; });
(void)({ const Value t132448 = q2_61839; const Value t132450 = get(t132448, NM(265), SITE(90277)); const Value t132451 = add(t132450, Value((st4_61847 + x_61858))); set(t132448, NM(265), t132451, SITE(90278)); t132451; });
(void)({ const Value t132454 = ({ const Value t132453 = get(q2_61839, NM(2848), SITE(90279)); truthy(t132453) ? t132453 : ({ const Value t132452 = get(g_61816, NM(1161), SITE(90280)); !truthy(t132452) ? t132452 : get(K_61823, NM(1159), SITE(90281)); }); }); set(q2_61839, NM(362), t132454, SITE(90282)); t132454; });
}
}
(void)({ const double t132456 = (truthy(({ const bool t132455 = on13_61848; !t132455 ? Value(t132455) : dt_61817; })) ? (st4_61847 / num(dt_61817)) : 0.0); set(q2_61839, NM(188), Value(t132456), SITE(90283)); t132456; });
(void)({ const bool t132457 = on13_61848; set(q2_61839, NM(132), Value(t132457), SITE(90284)); t132457; });
(void)({ const double t132460 = (truthy(get(q2_61839, NM(2848), SITE(90287))) ? Jmin(1.0, num(({ Value t132458 = get(q2_61839, NM(664), SITE(90285)); add(t132458, Value((num(dt_61817) * 7.0))); }))) : Jmax(0.0, ({ Value t132459 = get(q2_61839, NM(664), SITE(90286)); (num(t132459) - (num(dt_61817) * 4.0)); }))); set(q2_61839, NM(664), Value(t132460), SITE(90288)); t132460; });
if (!equal(get(q2_61839, NM(1158), SITE(90289)), TX(3306))) {
(left_61826 = (left_61826 + 1.0));
}

if (f9710(G.OURS2_1580, q2_61839)) {
(void)(ours3_61827 = true);
}
if (f9710(G.THEIRS2_1581, q2_61839)) {
(void)(other2_61828 = true);
}
}
}
if (truthy(get(g_61816, NM(1692), SITE(90290)))) {
{
Value m3_61860 = get(g_61816, NM(1692), SITE(90291)); double last4_61861 = (num(({ const Value t132461 = global(NM(14), SITE(90292)); ({ Arr* t132462 = array(1); spread(t132462, ({ const Value t132463 = all6_61829; ({ const Value t132464[] = {Value(function(w9711, "", 1, {}, 2))}; invoke(t132463, NM(16), SITE(90293), t132464, uint32_t(1)); }); })); const Value t132462r = invoke(t132461, NM(252), SITE(90294), t132462->a, uint32_t(t132462->n)); keep(t132462); t132462r; }); })) - 1.6); Value z_61862 = (truthy(get(g_61816, NM(2076), SITE(90299))) ? ({ const Value t132465[] = {Value((num(({ const Value t132466 = global(NM(14), SITE(90295)); ({ Arr* t132467 = array(1); spread(t132467, ({ const Value t132468 = all6_61829; ({ const Value t132469[] = {Value(function(w9712, "", 1, {}, 2))}; invoke(t132468, NM(16), SITE(90296), t132469, uint32_t(1)); }); })); const Value t132467r = invoke(t132466, NM(252), SITE(90297), t132467->a, uint32_t(t132467->n)); keep(t132467); t132467r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_256, undefined, t132465, uint32_t(3)); }) : get(m3_61860, NM(139), SITE(90298))); Value zz_61863 = ((({ double t132470 = std::fabs((num(z_61862) - G.OURS2_1580)); (t132470 < G.CLEAR3_1583); }) && less(({ const Value t132471[] = {Value(last4_61861), Value(true)}; call(soon2_61825, undefined, t132471, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_61862); Value dz_61864 = ({ const Value t132472[] = {Value((num(zz_61863) - num(get(m3_61860, NM(139), SITE(90300))))), Value(((-3.0) * num(dt_61817))), Value((3.0 * num(dt_61817)))}; call(G.clamp4_256, undefined, t132472, uint32_t(3)); }); Value dx_61865 = ({ const Value t132473[] = {Value((last4_61861 - num(get(m3_61860, NM(114), SITE(90301))))), Value(((-1.4) * num(dt_61817))), Value((1.4 * num(dt_61817)))}; call(G.clamp4_256, undefined, t132473, uint32_t(3)); });
(void)({ const Value t132474 = m3_61860; const Value t132476 = get(t132474, NM(139), SITE(90302)); const Value t132477 = add(t132476, dz_61864); set(t132474, NM(139), t132477, SITE(90303)); t132477; });
(void)({ const Value t132478 = m3_61860; const Value t132480 = get(t132478, NM(114), SITE(90304)); const Value t132481 = add(t132480, dx_61865); set(t132478, NM(114), t132481, SITE(90305)); t132481; });
(void)({ const Value t132482 = m3_61860; const Value t132484 = get(t132482, NM(265), SITE(90306)); const Value t132485 = add(t132484, Value((std::fabs(num(dz_61864)) + std::fabs(num(dx_61865))))); set(t132482, NM(265), t132485, SITE(90307)); t132485; });
(void)({ const bool t132486 = ((std::fabs(num(dz_61864)) + std::fabs(num(dx_61865))) > (0.2 * num(dt_61817))); set(m3_61860, NM(132), Value(t132486), SITE(90308)); t132486; });
if ((std::fabs(({ Value t132487 = get(m3_61860, NM(139), SITE(90309)); (num(t132487) - G.OURS2_1580); })) < 1.8)) {
(void)(ours3_61827 = true);
}
}
}
(void)({ const double t132488 = left_61826; set(g_61816, NM(12), Value(t132488), SITE(90310)); t132488; });
(void)({ const bool t132489 = ours3_61827; set(g_61816, NM(136), Value(t132489), SITE(90311)); t132489; });
(void)({ const bool t132490 = other2_61828; set(g_61816, NM(1631), Value(t132490), SITE(90312)); t132490; });
if (!truthy(left_61826)) {
(void)({ const bool t132491 = true; set(g_61816, NM(499), Value(t132491), SITE(90313)); t132491; });
}
return undefined;
}
// section 49149
Value w9812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61923 = c[0]; 
Value i_61924 = add(({ const Value t132617[] = {Value((num(s2_61923) / G.G6_1598))}; call(G.floor4_1599, undefined, t132617, uint32_t(1)); }), Value(1.0));
while ((less(({ const Value t132618 = self; ({ const Value t132619[] = {i_61924}; invoke(t132618, NM(76), SITE(90456), t132619, uint32_t(1)); }); }), s2_61923, 1) || less(({ const Value t132620 = self; ({ const Value t132621[] = {Value(1.0), i_61924}; invoke(t132620, NM(203), SITE(90457), t132621, uint32_t(2)); }); }), Value(0.24), 0))) {
(i_61924 = Value((num(i_61924) - 1.0)));
}
return i_61924;
}
// free4 49254
Value w9839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_62059 = c[0]; Value b_62060 = c[1]; 
Value p_62061 = ({ const Value t132934 = self; ({ const Value t132935[] = {a2_62059}; invoke(t132934, NM(122), SITE(90651), t132935, uint32_t(1)); }); }); Value q2_62062 = ({ const Value t132936 = self; ({ const Value t132937[] = {b_62060}; invoke(t132936, NM(122), SITE(90652), t132937, uint32_t(1)); }); });
return (({ Value t132938 = get(p_62061, NM(214), SITE(90653)); equal(t132938, get(q2_62062, NM(214), SITE(90654))); }) ? p_62061 : null);
}
// function 50051
Value w9941(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_62736 = c.fn->held_()[0]; const Value ph_62731 = c.fn->held_()[1]; const Value l_62733 = c.fn->held_()[2];  Value x_62738 = c[0]; Value y_62739 = c[1]; 
Value m3_62740 = ({ const Value t133989[] = {add(Value((num(x_62738) * 0.1)), q0_62736), Value(({ double t133990 = (num(y_62739) * 0.1); (t133990 + (num(ph_62731) * 0.008)); }))}; call(G.fb_1632, undefined, t133989, uint32_t(2)); }); Value m22_62741 = ({ const Value t133991[] = {Value((num(x_62738) * 0.5)), add(Value((num(y_62739) * 0.5)), q0_62736)}; call(G.fb_1632, undefined, t133991, uint32_t(2)); });
double a2_62742 = 0.0;
for (Walk t133992(l_62733); t133992.next();) { const Value t133993 = listOf(t133992.now()); Value cx_62743 = element(t133993, 0.0); Value cy_62744 = element(t133993, 1.0); Value L3_62745 = element(t133993, 2.0); Value w_62746 = element(t133993, 3.0); Value an2_62747 = element(t133993, 4.0); Value bow4_62748 = element(t133993, 5.0); Value k_62749 = element(t133993, 6.0); Value s2_62750 = element(t133993, 7.0); Value fan3_62751 = element(t133993, 8.0);
{
double dx_62752 = (num(x_62738) - num(cx_62743)); double dy_62753 = (num(y_62739) - num(cy_62744)); double c2_62754 = std::cos(num(an2_62747)); double q2_62755 = std::sin(num(an2_62747)); double u_62756 = (((dx_62752 * c2_62754) + (dy_62753 * q2_62755)) / num(L3_62745));
if (((u_62756 < (-1.2)) || (u_62756 > 1.2))) {
continue;
}
double v_62757 = ({ double t133995 = ({ double t133994 = ((((-dx_62752) * q2_62755) + (dy_62753 * c2_62754)) - (((num(bow4_62748) * num(w_62746)) * 1.6) * ((u_62756 * u_62756) - 0.3))); (t133994 + (0.05 * num(m3_62740))); }); (t133995 / (num(w_62746) * (1.0 + (num(fan3_62751) * u_62756)))); });
if (((v_62757 < (-2.4)) || (v_62757 > 2.4))) {
continue;
}
Value th2_62758 = ({ const Value t133996[] = {add(Value((u_62756 * 0.055)), s2_62750), Value(((v_62757 * 0.16) + (num(s2_62750) * 0.7)))}; call(G.fb_1632, undefined, t133996, uint32_t(2)); }); Value t2_62759 = ({ const Value t133997[] = {Value(((u_62756 * 0.08) - num(s2_62750))), Value(((v_62757 * 0.46) + (0.012 * num(m22_62741))))}; call(G.fb_1632, undefined, t133997, uint32_t(2)); }); Value t3_62760 = ({ const Value t133998[] = {add(Value((u_62756 * 0.13)), s2_62750), Value(((v_62757 * 1.05) + (0.02 * num(m22_62741))))}; call(G.fb_1632, undefined, t133998, uint32_t(2)); }); double e_62761 = (std::exp((((-v_62757) * v_62757) * 1.3)) * (1.0 - num(({ const Value t133999[] = {Value(({ double t134000 = (std::fabs(u_62756) + (0.5 * num(th2_62758))); (t134000 + (0.35 * num(m22_62741))); })), Value(0.3), Value(1.0)}; call(G.ease_259, undefined, t133999, uint32_t(3)); }))));
(void)(a2_62742 = ({ double t134006 = a2_62742; (t134006 + ({ double t134005 = (e_62761 * num(k_62749)); (t134005 * num(({ const Value t134001[] = {Value(({ double t134004 = ({ double t134003 = ({ double t134002 = (0.3 + (1.15 * num(th2_62758))); (t134002 + (0.85 * num(t2_62759))); }); (t134003 + (0.5 * num(t3_62760))); }); (t134004 + (0.35 * num(m22_62741))); }))}; call(G.clamp4_256, undefined, t134001, uint32_t(1)); }))); })); }));
}
}
(void)(a2_62742 = (1.0 - std::exp(((-1.7) * a2_62742))));
(void)(G.A_1634 = Value(a2_62742));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.22 * (1.0 - a2_62742))));
return undefined;
}
// hook 50069
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62762 = c[0]; Value seed2_62763 = c[1]; Value ph_62764 = c[2]; 
Value r_62765 = ({ const Value t134007[] = {seed2_62763, Value(19.0)}; call(G.dice3_1638, undefined, t134007, uint32_t(2)); }); Value l_62766 = Value(array()); double n3_62767 = Jround(((num(W9_62762) * 1.6) + 1.5)); double d_62768 = ({ call(r_62765, undefined, nullptr, uint32_t(0)); (1.0); });
{ double i_62769 = 0.0;
for (; (i_62769 < n3_62767); (i_62769 = (i_62769 + 1.0))) {
{
Value L3_62770 = ({ const Value t134009[] = {Value(0.5), Value(1.05)}; call(r_62765, undefined, t134009, uint32_t(2)); }); double hx7_62771 = (num(W9_62762) * (0.1 + ((0.62 * num(({ double t134011 = i_62769; add(Value(t134011), ({ const Value t134010[] = {Value(0.1), Value(0.9)}; call(r_62765, undefined, t134010, uint32_t(2)); })); }))) / n3_62767)));
(void)({ const Value t134012 = l_62766; ({ const Value t134013[] = {listed({Value(((d_62768 > 0.0) ? hx7_62771 : (num(W9_62762) - hx7_62771))), ({ const Value t134014[] = {Value(0.52), Value(0.82)}; call(r_62765, undefined, t134014, uint32_t(2)); }), L3_62770, Value(({ Value t134016 = ({ const Value t134015[] = {Value(0.26), Value(0.44)}; call(r_62765, undefined, t134015, uint32_t(2)); }); (num(t134016) * (0.5 + (0.5 * num(L3_62770)))); })), ({ const Value t134017[] = {Value(0.045), Value(0.085)}; call(r_62765, undefined, t134017, uint32_t(2)); }), ({ const Value t134018[] = {Value(0.0), Value(9.0)}; call(r_62765, undefined, t134018, uint32_t(2)); }), ({ const Value t134019[] = {Value(0.7), Value(1.0)}; call(r_62765, undefined, t134019, uint32_t(2)); })})}; invoke(t134012, NM(2), SITE(90860), t134013, uint32_t(1)); }); });
}
} }
return Value(function(w9943, "", 2, {l_62766, ph_62764, Value(d_62768)}, 2));
}
// add10 51600
Value f10021(Value k_63259, double w_63260, Value l_63255) { 
return ({ const Value t134978 = l_63255; ({ const Value t134979[] = {listed({k_63259, Value(w_63260)})}; invoke(t134978, NM(2), SITE(91596), t134979, uint32_t(1)); }); });
}
// function 52727
Value w10109(const Call& c) { (void)c;   const Value P15_63677 = c.fn->held_()[0]; const Value c2_63672 = c.fn->held_()[1]; const double side7_63690 = num(c.fn->held_()[2]); const Value fallen_63689 = c.fn->held_()[3]; const Value st4_63680 = c.fn->held_()[4]; const bool white2_63687 = truthy(c.fn->held_()[5]); const Value snow2_63688 = c.fn->held_()[6];   
(void)({ const Value t136648 = ({ const Value t136647[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_63677, undefined, t136647, uint32_t(1)); }); set(c2_63672, NM(27), t136648, SITE(92953)); t136648; });
(void)({ const Value t136649 = c2_63672; invoke(t136649, NM(35), SITE(92954), nullptr, uint32_t(0)); });
(void)({ const Value t136650 = c2_63672; ({ const Value t136651[] = {Value(({ double t136652 = (side7_63690 * num(fallen_63689)); (t136652 * (less(st4_63680, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t136650, NM(650), SITE(92955), t136651, uint32_t(1)); }); });
(void)({ const Value t136653 = c2_63672; invoke(t136653, NM(180), SITE(92956), nullptr, uint32_t(0)); });
(void)({ const Value t136654 = c2_63672; ({ const Value t136655[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t136654, NM(245), SITE(92957), t136655, uint32_t(4)); }); });
(void)({ const Value t136656 = c2_63672; ({ const Value t136657[] = {Value(0.0), Value(0.66)}; invoke(t136656, NM(187), SITE(92958), t136657, uint32_t(2)); }); });
(void)({ const Value t136658 = c2_63672; ({ const Value t136659[] = {Value(0.0), Value(0.0)}; invoke(t136658, NM(186), SITE(92959), t136659, uint32_t(2)); }); });
(void)({ const Value t136660 = c2_63672; ({ const Value t136661[] = {Value((-0.3)), Value(0.0)}; invoke(t136660, NM(187), SITE(92960), t136661, uint32_t(2)); }); });
(void)({ const Value t136662 = c2_63672; ({ const Value t136663[] = {Value(0.3), Value(0.0)}; invoke(t136662, NM(186), SITE(92961), t136663, uint32_t(2)); }); });
(void)({ const Value t136664 = c2_63672; invoke(t136664, NM(182), SITE(92962), nullptr, uint32_t(0)); });
(void)({ const Value t136665 = c2_63672; invoke(t136665, NM(184), SITE(92963), nullptr, uint32_t(0)); });
(void)({ const Value t136666 = c2_63672; invoke(t136666, NM(40), SITE(92964), nullptr, uint32_t(0)); });
if (white2_63687) {
{
(void)({ const Value t136667 = snow2_63688; set(c2_63672, NM(27), t136667, SITE(92965)); t136667; });
(void)({ const Value t136668 = c2_63672; invoke(t136668, NM(180), SITE(92966), nullptr, uint32_t(0)); });
(void)({ const Value t136669 = c2_63672; ({ const Value t136670[] = {Value((-0.55)), Value(0.73)}; invoke(t136669, NM(187), SITE(92967), t136670, uint32_t(2)); }); });
(void)({ const Value t136671 = c2_63672; ({ const Value t136672[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t136671, NM(243), SITE(92968), t136672, uint32_t(4)); }); });
(void)({ const Value t136673 = c2_63672; invoke(t136673, NM(182), SITE(92969), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dress 53390
Value w10161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64038 = c[0]; Value X_64039 = c[1]; Value o_64040 = c[2]; 
return ({ const Value t137579 = get(self, NM(595), SITE(93750)); ({ const Value t137580[] = {o_64040, X_64039, K_64038}; invoke(t137579, NM(1481), SITE(93751), t137580, uint32_t(3)); }); });
}
// function 54574
Value w10256(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65006 = c[0]; 
{ double n3_65007 = 0.0;
for (; (n3_65007 < 6.0); (n3_65007 = (n3_65007 + 1.0))) {
(void)({ const Value t139257 = p2_65006; ({ const Value t139258[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t139259 = n3_65007; (t139259 * G.TAU29_1756); }) / 6.0)) * 0.04)), Value((std::sin((({ double t139260 = n3_65007; (t139260 * G.TAU29_1756); }) / 6.0)) * 0.04))})}), TX(3828), Value(0.008)}; invoke(t139257, NM(204), SITE(95090), t139258, uint32_t(3)); }); });
} }
return undefined;
}
// sack 55305
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value p_65320 = c[0]; Value t140161 = c[1]; if (t140161.undef()) t140161 = Value(0.55); Value h4_65321 = t140161; 
(void)({ const Value t140162 = p_65320; ({ const Value t140163[] = {glue({TX(260), Value(((-num(h4_65321)) * 0.36)), TX(7359), Value(((-num(h4_65321)) * 0.46)), TX(231), Value((num(h4_65321) * 0.5)), TX(231), Value(((-num(h4_65321)) * 0.22)), TX(231), Value((num(h4_65321) * 0.82)), TX(1973), Value(((-num(h4_65321)) * 0.28)), TX(231), h4_65321, TX(1970), Value((num(h4_65321) * 0.28)), TX(1973), Value((num(h4_65321) * 0.22)), TX(231), Value((num(h4_65321) * 0.82)), TX(462), Value((num(h4_65321) * 0.46)), TX(231), Value((num(h4_65321) * 0.5)), TX(231), Value((num(h4_65321) * 0.36)), TX(6916)}), TX(7360), G.INK5_1829, Value(0.01)}; invoke(t140162, NM(248), SITE(95587), t140163, uint32_t(4)); }); });
{ double n3_65322 = 0.0;
for (; (n3_65322 < 5.0); (n3_65322 = (n3_65322 + 1.0))) {
(void)({ const Value t140165 = p_65320; ({ const Value t140166[] = {listed({listed({Value(((-num(h4_65321)) * 0.34)), Value((num(h4_65321) * (0.12 + (n3_65322 * 0.15))))}), listed({Value((num(h4_65321) * 0.34)), Value((num(h4_65321) * (0.1 + (n3_65322 * 0.15))))})}), TX(7361), Value(0.007)}; invoke(t140165, NM(204), SITE(95588), t140166, uint32_t(3)); }); });
} }
(void)({ const Value t140167 = p_65320; ({ const Value t140168[] = {TX(7362), Value(0.0), Value((num(h4_65321) * 0.34)), Value((num(h4_65321) * 0.18)), TX(7363)}; invoke(t140167, NM(153), SITE(95589), t140168, uint32_t(5)); }); });
for (Walk t140169(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t140169.next();) { const Value t140170 = listOf(t140169.now()); Value a2_65323 = element(t140170, 0.0); Value b_65324 = element(t140170, 1.0);
(void)({ const Value t140171 = p_65320; ({ const Value t140172[] = {Value((num(a2_65323) * num(h4_65321))), Value((num(b_65324) * num(h4_65321))), Value(function(w10360, "", 1, {h4_65321}, 2))}; invoke(t140171, NM(458), SITE(95590), t140172, uint32_t(3)); }); });
}
return undefined;
}
// kept4 57302
Value w10460(const Call& c) { (void)c;     Value K_65778 = c[0]; Value key7_65779 = c[1]; Value x_65780 = c[2]; Value y_65781 = c[3]; Value m3_65782 = c[4]; Value box10_65783 = c[5]; Value paint4_65784 = c[6]; Value mk_65785 = c[7]; 
return (truthy(get(K_65778, NM(673), SITE(96112))) ? ({ const Value t141016 = K_65778; ({ const Value t141017[] = {key7_65779, x_65780, y_65781, m3_65782, box10_65783, paint4_65784, mk_65785}; invoke(t141016, NM(673), SITE(96111), t141017, uint32_t(7)); }); }) : ({ const Value t141018[] = {K_65778, ({ const Value t141019[] = {K_65778}; call(mk_65785, undefined, t141019, uint32_t(1)); })}; call(paint4_65784, undefined, t141018, uint32_t(2)); }));
}
// airOf 58303
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value place9_66300 = c[0]; Value open11_66301 = c[1]; 
Value o_66302 = ({ Obj* t142124 = object(2); copyInto(t142124, place9_66300); t142124->put(NM(482), ({ 0.0; undefined; })); Value{t142124}; });
for (Walk t142125(G.AIRS_2028); t142125.next();) { Value k_66303 = t142125.now();
if (({ Value t142126 = element(open11_66301, k_66303); !equal(t142126, ({ 0.0; undefined; })); })) {
(void)({ const Value t142127 = element(open11_66301, k_66303); put(o_66302, k_66303, t142127); t142127; });
}
}
return o_66302;
}
// r 63773
Value w10615(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_66891 = c.fn->held_()[0];  Value n3_66892 = c[0]; 
return ({ const Value t143735[] = {seed2_66891, n3_66892}; call(G.hash_260, undefined, t143735, uint32_t(2)); });
}
// snowy 63774
Value w10616(const Call& c) { (void)c;     Value K_66893 = c[0]; 
return Value(less(get(K_66893, NM(358), SITE(97788)), Value(0.4), 1));
}
// out3 63775
Value w10617(const Call& c) { (void)c;     Value K_66894 = c[0]; 
return Value((less(get(get(K_66894, NM(151), SITE(97789)), NM(134), SITE(97790)), Value(0.3), 0) && less(get(get(K_66894, NM(192), SITE(97791)), NM(378), SITE(97792)), Value((-14.0)), 1)));
}
// function 64530
Value w10715(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_67350 = c.fn->held_()[0];  Value K_67351 = c[0]; Value i_67352 = c[1]; Value T5_67353 = c[2]; 
if (!truthy(({ const Value t144746[] = {K_67351, i_67352}; call(G.wet3_2109, undefined, t144746, uint32_t(2)); }))) {
return ({ const Value t144747[] = {K_67351, i_67352, T5_67353}; call(f3_67350, undefined, t144747, uint32_t(3)); });
}
Value z_67354 = add(({ const Value t144748[] = {get(K_67351, NM(150), SITE(98414)), get(i_67352, NM(78), SITE(98415))}; call(G.far2_543, undefined, t144748, uint32_t(2)); }), Value(24.0));
if (less(z_67354, Value(200.0), 0)) {
return undefined;
}
double m3_67355 = ({ Value t144749 = get(K_67351, NM(202), SITE(98416)); (num(t144749) / num(add(z_67354, get(K_67351, NM(314), SITE(98417))))); });
(void)({ const Value t144750[] = {K_67351, ({ Obj* t144751 = object(2); copyInto(t144751, i_67352); t144751->put(NM(139), z_67354); Value{t144751}; }), ({ Obj* t144752 = object(5); copyInto(t144752, T5_67353); t144752->put(NM(114), ({ const Value t144753 = K_67351; ({ const Value t144754[] = {get(i_67352, NM(78), SITE(98418)), z_67354}; invoke(t144753, NM(323), SITE(98419), t144754, uint32_t(2)); }); })); t144752->put(NM(8), add(({ const Value t144755 = K_67351; ({ const Value t144756[] = {({ const Value t144757 = get(K_67351, NM(79), SITE(98420)); ({ const Value t144758[] = {get(i_67352, NM(78), SITE(98421)), z_67354}; invoke(t144757, NM(54), SITE(98422), t144758, uint32_t(2)); }); }), z_67354}; invoke(t144755, NM(324), SITE(98423), t144756, uint32_t(2)); }); }), Value(1.0))); t144752->put(NM(265), Value(m3_67355)); t144752->put(NM(270), ({ const Value t144759[] = {K_67351, z_67354}; call(G.near23_2096, undefined, t144759, uint32_t(2)); })); Value{t144752}; })}; call(f3_67350, undefined, t144750, uint32_t(3)); });
return undefined;
}
// day2 64542
Value w10718(const Call& c) { (void)c;     Value e_67359 = c[0]; 
return Value(less(get(e_67359, NM(224), SITE(98426)), Value(0.6), 0));
}
// gelato 64873
Value w10757(const Call& c) { Globals& G = *now_; (void)c;     Value K_67457 = c[0]; Value q2_67458 = c[1]; Value T5_67459 = c[2]; 
if ((!truthy(({ const Value t144878[] = {K_67457}; call(G.warm6_2130, undefined, t144878, uint32_t(1)); })) || less(get(get(K_67457, NM(151), SITE(98526)), NM(134), SITE(98527)), Value(0.3), 1))) {
return undefined;
}
Value P15_67460 = f139(K_67457, T5_67459, undefined);
(void)({ const Value t144879[] = {P15_67460, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2135, undefined, t144879, uint32_t(6)); });
for (Walk t144880(listed({Value((-0.8)), Value(0.8)})); t144880.next();) { Value a2_67461 = t144880.now();
(void)({ const Value t144881 = P15_67460; ({ const Value t144882[] = {a2_67461, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t144881, NM(262), SITE(98528), t144882, uint32_t(4)); }); });
}
(void)({ const Value t144883[] = {P15_67460, TX(7512), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2138, undefined, t144883, uint32_t(6)); });
if (truthy(({ const Value t144884[] = {K_67457}; call(G.out4_2129, undefined, t144884, uint32_t(1)); }))) {
{
(void)({ const Value t144885[] = {K_67457, q2_67458, Value((-2.0)), made(SHAPE(1660), {Value(1.0), TX(2172)})}; call(G.one3_2132, undefined, t144885, uint32_t(4)); });
{ double e_67462 = 0.0;
for (; (e_67462 < 4.0); (e_67462 = (e_67462 + 1.0))) {
(void)({ const Value t144887 = K_67457; ({ const Value t144888[] = {({ Value t144889 = add(get(q2_67458, NM(78), SITE(98529)), Value(2.2)); add(t144889, Value((e_67462 * 0.95))); }), get(q2_67458, NM(139), SITE(98530)), (truthy(double(i32(e_67462) & i32(1.0))) ? ({ const Value t144890[] = {K_67457, ({ Value t144891 = get(q2_67458, NM(141), SITE(98531)); add(t144891, Value(e_67462)); }), made(SHAPE(231), {Value((-1.0))})}; call(G.kids_469, undefined, t144890, uint32_t(3)); }) : ({ Obj* t144892 = object(3); copyInto(t144892, ({ const Value t144893 = K_67457; ({ const Value t144894[] = {({ Value t144895 = get(q2_67458, NM(141), SITE(98532)); add(t144895, Value(e_67462)); })}; invoke(t144893, NM(379), SITE(98533), t144894, uint32_t(1)); }); })); t144892->put(NM(145), Value((-1.0))); t144892->put(NM(58), ((e_67462 == 0.0) ? TX(949) : ({ 0.0; undefined; }))); Value{t144892}; }))}; invoke(t144887, NM(157), SITE(98534), t144888, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// postbus 65189
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_67637 = c[0]; Value q2_67638 = c[1]; Value T5_67639 = c[2]; 
(void)({ const Value t145286 = K_67637; ({ const Value t145287[] = {made(SHAPE(1320), {TX(2075), get(q2_67638, NM(78), SITE(98757)), Value(1.0), Value(0.0), Value(11.0), TX(7540), Value(0.0), Value(less(get(get(K_67637, NM(192), SITE(98758)), NM(378), SITE(98759)), Value(1.0), 1))}), get(q2_67638, NM(139), SITE(98760)), Value(function(w10788, "", 1, {K_67637, q2_67638}, 2))}; invoke(t145286, NM(1513), SITE(98761), t145287, uint32_t(3)); }); });
if (truthy(({ const Value t145288[] = {K_67637}; call(G.out4_2129, undefined, t145288, uint32_t(1)); }))) {
{ double e_67641 = 0.0;
for (; (e_67641 < 4.0); (e_67641 = (e_67641 + 1.0))) {
(void)({ const Value t145290[] = {K_67637, q2_67638, Value((7.2 + (e_67641 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_67641) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_67641) & i32(1.0))) ? TX(81) : TX(1266))}), Value(e_67641)}; call(G.one3_2132, undefined, t145290, uint32_t(5)); });
} }
}
return undefined;
}
// function 65728
Value w10835(const Call& c) { (void)c;   const Value K_67800 = c.fn->held_()[0];  Value q2_67801 = c[0]; 
return ({ const Value t145695 = K_67800; ({ const Value t145696[] = {({ const Value t145697 = K_67800; ({ const Value t145698[] = {({ const Value t145699 = get(K_67800, NM(192), SITE(99009)); ({ const Value t145700[] = {q2_67801}; invoke(t145699, NM(297), SITE(99010), t145700, uint32_t(1)); }); }), get(get(K_67800, NM(192), SITE(99011)), NM(79), SITE(99012)), Value(0.14)}; invoke(t145697, NM(264), SITE(99013), t145698, uint32_t(3)); }); })}; invoke(t145695, NM(263), SITE(99014), t145696, uint32_t(1)); }); });
}
// rig 65945
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value name_67992 = c[0]; Value high4_67993 = c[1]; Value box10_67994 = c[2]; Value ribs3_67995 = c[3]; 
(void)({ Value t145987 = G.RIG_2188; ({ const Value t145986 = listed({({ const Value t145984[] = {box10_67994}; call(G.P24_2161, undefined, t145984, uint32_t(1)); }), ({ const Value t145985[] = {ribs3_67995}; call(G.P24_2161, undefined, t145985, uint32_t(1)); })}); put(t145987, name_67992, t145986); t145986; }); });
(void)({ Value t145992 = made(SHAPE(1680), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7552), TX(7553), TX(7554), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2185, TX(7555)}); f2541(name_67992, t145992, made(SHAPE(1681), {Value(3.4), Value((-12.3)), high4_67993, ({ const Value t145988[] = {({ const Value t145989[] = {box10_67994, Value((-3.0))}; call(G.slide2_2153, undefined, t145989, uint32_t(2)); })}; call(G.P24_2161, undefined, t145988, uint32_t(1)); }), ({ const Value t145990[] = {({ const Value t145991[] = {ribs3_67995, Value((-3.0))}; call(G.slide2_2153, undefined, t145991, uint32_t(2)); })}; call(G.P24_2161, undefined, t145990, uint32_t(1)); }), TX(7556), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// function 66708
Value w10906(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68205 = c.fn->held_()[0]; const Value K_68204 = c.fn->held_()[1]; const Value P15_68208 = c.fn->held_()[2]; const Value T5_68206 = c.fn->held_()[3]; const Value L3_68211 = c.fn->held_()[4];   
double f3_68232 = (1.0 + (0.3 * num(({ const Value t146847[] = {Value(3.0), get(i_68205, NM(137), SITE(99635)), Value((num(get(K_68204, NM(154), SITE(99636))) * 6.0))}; call(G.noise_261, undefined, t146847, uint32_t(3)); }))));
(void)({ const Value t146848[] = {K_68204, ({ const Value t146849 = P15_68208; ({ const Value t146850[] = {Value((-7.0))}; invoke(t146849, NM(114), SITE(99637), t146850, uint32_t(1)); }); }), ({ const Value t146851 = P15_68208; ({ const Value t146852[] = {Value(0.6)}; invoke(t146851, NM(271), SITE(99638), t146852, uint32_t(1)); }); }), Value(((6.0 * num(get(T5_68206, NM(265), SITE(99639)))) * f3_68232)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_68211, NM(224), SITE(99640)))))}; call(G.glow2_2166, undefined, t146848, uint32_t(6)); });
(void)({ const Value t146853 = P15_68208; ({ const Value t146854[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_68232))}), listed({Value((-7.0)), Value((1.1 * f3_68232))}), listed({Value((-6.8)), Value((0.6 * f3_68232))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t146855 = K_68204; ({ const Value t146856[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t146855, NM(263), SITE(99641), t146856, uint32_t(2)); }); }), Value(false)}; invoke(t146853, NM(275), SITE(99642), t146854, uint32_t(3)); }); });
(void)({ const Value t146857[] = {K_68204, i_68205, Value((-9.0)), Value((num(get(i_68205, NM(139), SITE(99643))) - 1.0)), Value((31.0 + Jmod(num(get(i_68205, NM(137), SITE(99644))), 60.0))), made(SHAPE(1348), {TX(1197), TX(2055)})}; call(G.people2_2199, undefined, t146857, uint32_t(6)); });
(void)({ const Value t146858[] = {K_68204, i_68205, Value((-5.0)), Value((num(get(i_68205, NM(139), SITE(99645))) - 1.0)), Value((32.0 + Jmod(num(get(i_68205, NM(137), SITE(99646))), 60.0))), made(SHAPE(1300), {TX(1197), TX(2055), Value((-1.0))})}; call(G.people2_2199, undefined, t146858, uint32_t(6)); });
return undefined;
}
// straight 66926
Value w10928(const Call& c) { Globals& G = *now_; (void)c;     Value K_68358 = c[0]; Value q2_68359 = c[1]; Value T5_68360 = c[2]; 
return ({ const Value t147377[] = {K_68358, get(T5_68360, NM(7), SITE(100011)), get(T5_68360, NM(8), SITE(100012)), get(T5_68360, NM(265), SITE(100013)), get(T5_68360, NM(269), SITE(100014))}; call(G.pen4_2165, undefined, t147377, uint32_t(5)); });
}
// lyingDog 66959
Value w10937(const Call& c) { Globals& G = *now_; (void)c;     Value K_68399 = c[0]; Value P15_68400 = c[1]; Value a2_68401 = c[2]; Value seed2_68402 = c[3]; 
Value col_68403 = ({ const Value t147470 = K_68399; ({ const Value t147471[] = {({ const Value t147472 = K_68399; ({ const Value t147473[] = {({ const Value t147474 = get(K_68399, NM(192), SITE(100088)); ({ const Value t147475[] = {({ Value t147476 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t147476, Jmod(num(seed2_68402), 3.0)); })}; invoke(t147474, NM(297), SITE(100089), t147475, uint32_t(1)); }); }), get(get(K_68399, NM(192), SITE(100090)), NM(79), SITE(100091)), Value(0.15)}; invoke(t147472, NM(264), SITE(100092), t147473, uint32_t(3)); }); })}; invoke(t147470, NM(263), SITE(100093), t147471, uint32_t(1)); }); }); double b_68404 = (0.01 * std::sin(num(add(Value((num(get(K_68399, NM(154), SITE(100094))) * 2.1)), seed2_68402)))); double up6_68405 = ((std::sin(num(add(Value((num(get(K_68399, NM(154), SITE(100095))) * 0.23)), seed2_68402))) > 0.72) ? 0.14 : 0.0); double tail3_68406 = (truthy(up6_68405) ? (0.05 * std::sin((num(get(K_68399, NM(154), SITE(100096))) * 14.0))) : 0.0);
(void)({ const Value t147477 = P15_68400; ({ const Value t147478[] = {listed({listed({listed({Value((num(a2_68401) - 0.4)), Value(0.09)}), listed({Value((num(a2_68401) - 0.62)), Value((0.05 + tail3_68406))}), listed({Value((num(a2_68401) - 0.72)), Value((0.1 + tail3_68406))})})}), col_68403, Value(Jmax(1.2, (0.05 * num(get(P15_68400, NM(265), SITE(100097))))))}; invoke(t147477, NM(276), SITE(100098), t147478, uint32_t(3)); }); });
(void)({ const Value t147479 = P15_68400; ({ const Value t147480[] = {listed({listed({Value((num(a2_68401) - 0.44)), Value(0.01)}), listed({Value((num(a2_68401) - 0.48)), Value(0.12)}), listed({Value((num(a2_68401) - 0.4)), Value(0.22)}), listed({Value((num(a2_68401) - 0.26)), Value((0.265 + b_68404))}), listed({Value((num(a2_68401) - 0.05)), Value((0.24 + b_68404))}), listed({add(a2_68401, Value(0.14)), Value((0.25 + b_68404))}), listed({add(a2_68401, Value(0.24)), Value(0.22)}), listed({add(a2_68401, Value(0.28)), Value(0.1)}), listed({add(a2_68401, Value(0.5)), Value(0.06)}), listed({add(a2_68401, Value(0.5)), Value(0.01)})}), col_68403}; invoke(t147479, NM(275), SITE(100099), t147480, uint32_t(2)); }); });
(void)({ const Value t147481 = P15_68400; ({ const Value t147482[] = {listed({listed({listed({Value((num(a2_68401) - 0.1)), Value(0.02)}), listed({Value((num(a2_68401) - 0.2)), Value(0.11)}), listed({Value((num(a2_68401) - 0.36)), Value(0.1)})})}), ({ const Value t147483 = K_68399; ({ const Value t147484[] = {G.BLACK8_2160, Value(0.3)}; invoke(t147483, NM(263), SITE(100100), t147484, uint32_t(2)); }); }), Value(0.9)}; invoke(t147481, NM(276), SITE(100101), t147482, uint32_t(3)); }); });
{
double h4_68407 = (up6_68405 * 0.9);
(void)({ const Value t147485 = P15_68400; ({ const Value t147486[] = {listed({listed({add(a2_68401, Value(0.14)), Value(0.2)}), listed({add(a2_68401, Value(0.17)), Value((0.3 + h4_68407))}), listed({add(a2_68401, Value(0.25)), Value((0.36 + h4_68407))}), listed({add(a2_68401, Value(0.35)), Value((0.35 + h4_68407))}), listed({add(a2_68401, Value(0.41)), Value((0.27 + h4_68407))}), listed({add(a2_68401, Value(0.55)), Value((0.24 + h4_68407))}), listed({add(a2_68401, Value(0.57)), Value((0.18 + h4_68407))}), listed({add(a2_68401, Value(0.52)), Value((0.14 + h4_68407))}), listed({add(a2_68401, Value(0.34)), Value((0.12 + h4_68407))}), listed({add(a2_68401, Value(0.24)), Value(0.1)})}), col_68403}; invoke(t147485, NM(275), SITE(100102), t147486, uint32_t(2)); }); });
(void)({ const Value t147487 = P15_68400; ({ const Value t147488[] = {listed({listed({add(a2_68401, Value(0.22)), Value((0.34 + h4_68407))}), listed({add(a2_68401, Value(0.16)), Value((0.2 + h4_68407))}), listed({add(a2_68401, Value(0.22)), Value((0.15 + h4_68407))}), listed({add(a2_68401, Value(0.28)), Value((0.3 + h4_68407))})}), ({ const Value t147489 = K_68399; ({ const Value t147490[] = {({ const Value t147491 = K_68399; ({ const Value t147492[] = {({ const Value t147493 = get(K_68399, NM(192), SITE(100103)); ({ const Value t147494[] = {({ Value t147495 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t147495, Jmod(num(seed2_68402), 3.0)); })}; invoke(t147493, NM(297), SITE(100104), t147494, uint32_t(1)); }); }), get(get(K_68399, NM(192), SITE(100105)), NM(79), SITE(100106)), Value(0.15)}; invoke(t147491, NM(264), SITE(100107), t147492, uint32_t(3)); }); })}; invoke(t147489, NM(263), SITE(100108), t147490, uint32_t(1)); }); }), Value(false)}; invoke(t147487, NM(275), SITE(100109), t147488, uint32_t(3)); }); });
(void)({ const Value t147496 = P15_68400; ({ const Value t147497[] = {add(a2_68401, Value(0.56)), Value((0.22 + h4_68407)), Value(0.022), ({ const Value t147498 = K_68399; ({ const Value t147499[] = {G.BLACK8_2160, Value(0.8)}; invoke(t147498, NM(263), SITE(100110), t147499, uint32_t(2)); }); })}; invoke(t147496, NM(262), SITE(100111), t147497, uint32_t(4)); }); });
(void)({ const Value t147500 = P15_68400; ({ const Value t147501[] = {listed({listed({listed({add(a2_68401, Value(0.37)), Value((0.27 + h4_68407))}), listed({add(a2_68401, Value(0.41)), Value((0.265 + h4_68407))})})}), ({ const Value t147502 = K_68399; ({ const Value t147503[] = {G.BLACK8_2160, Value(0.6)}; invoke(t147502, NM(263), SITE(100112), t147503, uint32_t(2)); }); }), Value(0.9)}; invoke(t147500, NM(276), SITE(100113), t147501, uint32_t(3)); }); });
}
return undefined;
}
// coyote 67008
Value w10945(const Call& c) { Globals& G = *now_; (void)c;     Value K_68435 = c[0]; Value q2_68436 = c[1]; Value T5_68437 = c[2]; 
Value howls_68438 = ({ const Value t147571[] = {K_68435, ({ const Value t147572 = T5_68437; ({ const Value t147573[] = {Value(5.0)}; invoke(t147572, NM(158), SITE(100159), t147573, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2197, undefined, t147571, uint32_t(4)); });
(void)({ const Value t147574[] = {K_68435, howls_68438, Value(function(w10946, "", 0, {K_68435, q2_68436, T5_68437}, 2))}; call(G.shown_2198, undefined, t147574, uint32_t(3)); });
double span7_68439 = 70.0; double t_68440 = Jmod(num(({ double t147577 = (num(get(K_68435, NM(154), SITE(100160))) * 0.055); add(Value(t147577), ({ const Value t147575 = T5_68437; ({ const Value t147576[] = {Value(1.0)}; invoke(t147575, NM(158), SITE(100161), t147576, uint32_t(1)); }); })); })), 1.0); double go4_68441 = ((t_68440 < 0.4) ? ((t_68440 / 0.4) * 0.5) : ((t_68440 < 0.55) ? 0.5 : (0.5 + (((t_68440 - 0.55) / 0.45) * 0.5)))); bool on13_68442 = ((t_68440 < 0.4) || (t_68440 > 0.55)); double dir_68443 = (less(({ const Value t147578 = T5_68437; ({ const Value t147579[] = {Value(2.0)}; invoke(t147578, NM(158), SITE(100162), t147579, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_68444 = add(get(q2_68436, NM(78), SITE(100163)), Value(((dir_68443 * (go4_68441 - 0.5)) * span7_68439)));
(void)({ const Value t147580[] = {K_68435, Value((1.0 - num(howls_68438))), Value(function(w10947, "", 0, {K_68435, X_68444, q2_68436, Value(dir_68443), Value(on13_68442), Value(go4_68441), Value(span7_68439)}, 2))}; call(G.shown_2198, undefined, t147580, uint32_t(3)); });
return undefined;
}
// function 67078
Value w10958(const Call& c) { (void)c;   const Value K_68493 = c.fn->held_()[0]; const Value q2_68494 = c.fn->held_()[1]; const double go4_68499 = num(c.fn->held_()[2]); const double dir_68500 = num(c.fn->held_()[3]);   
return ({ const Value t147721 = K_68493; ({ const Value t147722[] = {TX(841), Value((num(add(get(q2_68494, NM(78), SITE(100274)), Value(go4_68499))) - 17.0)), get(q2_68494, NM(139), SITE(100275)), made(SHAPE(427), {Value(dir_68500), Value((go4_68499 / 0.3)), ({ Value t147723 = listed({TX(7629), TX(7630), TX(7631)}); element(t147723, Jmod(num(get(q2_68494, NM(141), SITE(100276))), 3.0)); }), Value((num(get(K_68493, NM(154), SITE(100277))) * 5.0))})}; invoke(t147721, NM(1087), SITE(100278), t147722, uint32_t(4)); }); });
}
// cone3 67535
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68729 = c[0]; Value k_68730 = c[1]; Value X_68731 = c[2]; Value w_68732 = c[3]; 
double u_68733 = (num(X_68731) / num(w_68732)); double i_68734 = std::floor(u_68733);
double h4_68735 = 0.0;
{ double e_68736 = (i_68734 - 1.0);
for (; (e_68736 <= (i_68734 + 1.0)); (e_68736 = (e_68736 + 1.0))) {
{
double c2_68737 = ({ double t148409 = (e_68736 + 0.5); (t148409 + (0.5 * (num(({ const Value t148408[] = {sd_68729, k_68730, Value(e_68736)}; call(G.hash_260, undefined, t148408, uint32_t(3)); })) - 0.5))); }); double r_68738 = (0.55 + (0.4 * num(({ const Value t148410[] = {sd_68729, add(k_68730, Value(1.0)), Value(e_68736)}; call(G.hash_260, undefined, t148410, uint32_t(3)); })))); double d_68739 = (std::fabs((u_68733 - c2_68737)) / r_68738);
if ((d_68739 < 1.0)) {
(void)(h4_68735 = ({ double t148412 = h4_68735; Jmax(t148412, ((0.35 + (0.65 * num(({ const Value t148411[] = {sd_68729, add(k_68730, Value(2.0)), Value(e_68736)}; call(G.hash_260, undefined, t148411, uint32_t(3)); })))) * Jpow((1.0 - d_68739), 0.82))); }));
}
}
} }
return Value(h4_68735);
}
// function 67590
Value w11017(const Call& c) { (void)c;   const Value f3_68813 = c.fn->held_()[0];  Value __68814 = c[0]; Value i_68815 = c[1]; 
return ({ const Value t148470[] = {add(i_68815, Value(1.0))}; call(f3_68813, undefined, t148470, uint32_t(1)); });
}
// function 68226
Value w11061(const Call& c) { (void)c;   const Value f3_68985 = c.fn->held_()[0]; const Value r_68995 = c.fn->held_()[1]; Box* i_68992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_68993 = num(c.fn->held_()[3]); const Value on13_68998 = c.fn->held_()[4];  Value K2_69001 = c[0]; Value P15_69002 = c[1]; 
return ({ const Value t148761[] = {P15_69002, r_68995, i_68992->v, Value(X_68993), get(P15_69002, NM(1191), SITE(100891)), K2_69001, on13_68998}; call(f3_68985, undefined, t148761, uint32_t(7)); });
}
// atSign 68238
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value K_69007 = c[0]; Value X_69008 = c[1]; 
double i_69009 = Jround(((num(X_69008) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_69008) - (i_69009 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t148774[] = {K_69007, Value(i_69009)}; call(G.kindOf4_2269, undefined, t148774, uint32_t(2)); }), Value(0.3))));
}
// mod 69358
Value w11115(const Call& c) { (void)c;     Value a2_69120 = c[0]; Value n3_69121 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_69120), num(n3_69121))), n3_69121)), num(n3_69121)));
}
// broad 69373
Value w11118(const Call& c) { (void)c;     Value h4_69135 = c[0]; Value t148937 = c[1]; if (t148937.undef()) t148937 = Value(0.2); Value beam2_69136 = t148937; 
return Value(((less(h4_69135, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_69136), std::fabs(num(h4_69135)))));
}
// sheepwagon 70267
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_69725 = c[0]; Value i_69726 = c[1]; Value T5_69727 = c[2]; 
Value P15_69728 = ({ const Value t150527[] = {K_69725, T5_69727}; call(G.kit3_2317, undefined, t150527, uint32_t(2)); });
(void)({ const Value t150528 = P15_69728; ({ const Value t150529[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t150528, NM(113), SITE(101943), t150529, uint32_t(5)); }); });
(void)({ const Value t150530 = P15_69728; ({ const Value t150531[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t150530, NM(275), SITE(101944), t150531, uint32_t(2)); }); });
(void)({ const Value t150532 = P15_69728; ({ const Value t150533[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t150532, NM(276), SITE(101945), t150533, uint32_t(3)); }); });
(void)({ const Value t150534 = P15_69728; ({ const Value t150535[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_69726, NM(137), SITE(101946)), made(SHAPE(455), {Value(1.0)})}; invoke(t150534, NM(284), SITE(101947), t150535, uint32_t(10)); }); });
for (Walk t150536(listed({Value((-1.6)), Value(1.6)})); t150536.next();) { Value a2_69729 = t150536.now();
{
(void)({ const Value t150537 = P15_69728; ({ const Value t150538[] = {a2_69729, Value(0.6), Value(0.6), null}; invoke(t150537, NM(262), SITE(101948), t150538, uint32_t(4)); }); });
(void)({ const Value t150539 = P15_69728; ({ const Value t150540[] = {({ const Value t150541 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150542[] = {Value(function(w11213, "", 1, {a2_69729}, 2))}; invoke(t150541, NM(16), SITE(101949), t150542, uint32_t(1)); }); }), get(P15_69728, NM(269), SITE(101950)), Value(0.9)}; invoke(t150539, NM(276), SITE(101951), t150540, uint32_t(3)); }); });
}
}
(void)({ const Value t150543 = P15_69728; ({ const Value t150544[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P15_69728, NM(269), SITE(101952))}; invoke(t150543, NM(113), SITE(101953), t150544, uint32_t(5)); }); });
if (less(get(get(K_69725, NM(151), SITE(101954)), NM(135), SITE(101955)), Value(14.0), 0)) {
(void)({ const Value t150545 = P15_69728; ({ const Value t150546[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t150545, NM(290), SITE(101956), t150546, uint32_t(7)); }); });
}
(void)({ const Value t150547 = K_69725; ({ const Value t150548[] = {({ Obj* t150549 = object(4); copyInto(t150549, i_69726); t150549->put(NM(78), add(get(i_69726, NM(78), SITE(101957)), Value(22.0))); t150549->put(NM(141), get(i_69726, NM(137), SITE(101958))); t150549->put(NM(158), get(T5_69727, NM(158), SITE(101959))); Value{t150549}; }), TX(1564), made(SHAPE(1311), {Value(14.0), Value(22.0)})}; invoke(t150547, NM(1485), SITE(101960), t150548, uint32_t(3)); }); });
if (truthy(({ const Value t150550[] = {K_69725}; call(G.day6_2318, undefined, t150550, uint32_t(1)); }))) {
{
(void)({ const Value t150551 = K_69725; ({ const Value t150552[] = {Value((num(get(i_69726, NM(78), SITE(101961))) - 5.0)), get(i_69726, NM(139), SITE(101962)), ({ Obj* t150553 = object(4); copyInto(t150553, ({ const Value t150554 = K_69725; ({ const Value t150555[] = {get(i_69726, NM(137), SITE(101963))}; invoke(t150554, NM(379), SITE(101964), t150555, uint32_t(1)); }); })); t150553->put(NM(58), TX(1266)); t150553->put(NM(104), Value(2.0)); t150553->put(NM(145), Value(1.0)); Value{t150553}; })}; invoke(t150551, NM(157), SITE(101965), t150552, uint32_t(3)); }); });
(void)({ const Value t150556 = K_69725; ({ const Value t150557[] = {TX(841), Value((num(get(i_69726, NM(78), SITE(101966))) - 3.6)), get(i_69726, NM(139), SITE(101967)), made(SHAPE(1712), {Value(1.0), TX(7925), Value((num(get(K_69725, NM(154), SITE(101968))) * 5.0))})}; invoke(t150556, NM(1087), SITE(101969), t150557, uint32_t(4)); }); });
}
}
return undefined;
}
// streamliner 71018
Value w11299(const Call& c) { Globals& G = *now_; (void)c;     Value K_70244 = c[0]; Value q2_70245 = c[1]; Value T5_70246 = c[2]; 
Value P15_70247 = f139(K_70244, T5_70246, undefined); Value c2_70248 = ({ Value t151880 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t151880, Jmod(std::fabs(num(get(q2_70245, NM(141), SITE(102776)))), 3.0)); });
(void)({ const Value t151881 = T5_70246; ({ const Value t151882[] = {get(T5_70246, NM(7), SITE(102777)), get(T5_70246, NM(8), SITE(102778)), Value(4.0)}; invoke(t151881, NM(341), SITE(102779), t151882, uint32_t(3)); }); });
(void)({ const Value t151883 = P15_70247; ({ const Value t151884[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_70248}; invoke(t151883, NM(275), SITE(102780), t151884, uint32_t(2)); }); });
(void)({ const Value t151885 = P15_70247; ({ const Value t151886[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t151885, NM(275), SITE(102781), t151886, uint32_t(2)); }); });
(void)({ const Value t151887 = P15_70247; ({ const Value t151888[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t151887, NM(275), SITE(102782), t151888, uint32_t(2)); }); });
(void)({ const Value t151889 = P15_70247; ({ const Value t151890[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_70245, NM(141), SITE(102783)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t151889, NM(39), SITE(102784), t151890, uint32_t(5)); }); });
for (Walk t151891(listed({Value((-3.2)), Value(2.6)})); t151891.next();) { Value a2_70249 = t151891.now();
(void)({ const Value t151892 = P15_70247; ({ const Value t151893[] = {a2_70249, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t151892, NM(262), SITE(102785), t151893, uint32_t(4)); }); });
}
if (!truthy(({ const Value t151894[] = {K_70244}; call(G.out5_2340, undefined, t151894, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t151895[] = {K_70244, q2_70245, Value((-6.0)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t151895, uint32_t(4)); });
(void)({ const Value t151896[] = {K_70244, q2_70245, Value(1.6), made(SHAPE(1704), {TX(951), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one4_2343, undefined, t151896, uint32_t(5)); });
(void)({ const Value t151897[] = {K_70244, q2_70245, Value(6.6), made(SHAPE(1718), {Value((-1.0)), TX(949), TX(7045)}), Value(2.0)}; call(G.one4_2343, undefined, t151897, uint32_t(5)); });
return undefined;
}
// function 72908
Value w11483(const Call& c) { (void)c;   const Value first3_71350 = c.fn->held_()[0];  Value K_71351 = c[0]; Value n3_71352 = c[1]; Value z_71353 = c[2]; Value i0_71354 = c[3]; Value N8_71355 = c[4]; Value x02_71356 = c[5]; Value dx_71357 = c[6]; Value SP_71358 = c[7]; Value Y_71359 = c[8]; 
bool wet7_71360 = (equal(get(({ Value t154790 = get(K_71351, NM(400), SITE(104580)); element(t154790, get(K_71351, NM(401), SITE(104581))); }), NM(1572), SITE(104582)), TX(1982)) || equal(get(({ Value t154791 = get(K_71351, NM(400), SITE(104583)); element(t154791, get(K_71351, NM(403), SITE(104584))); }), NM(1572), SITE(104585)), TX(1982)));
if (wet7_71360) {
(void)f2690(K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359);
}
(void)({ const Value t154792[] = {K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359}; call(first3_71350, undefined, t154792, uint32_t(9)); });
if (!wet7_71360) {
(void)f2690(K_71351, n3_71352, z_71353, i0_71354, N8_71355, x02_71356, dx_71357, SP_71358, Y_71359);
}
(void)f2699(K_71351, z_71353, i0_71354, N8_71355, x02_71356, dx_71357);
if (equal(z_71353, Value(900.0))) {
(void)f2720(K_71351);
}
(void)f2722(K_71351, z_71353);
if (equal(z_71353, Value(95.0))) {
(void)f2731(K_71351);
}
return undefined;
}
// tortoises 74137
Value w11633(const Call& c) { (void)c;     Value K_71935 = c[0]; Value q2_71936 = c[1]; Value T5_71937 = c[2]; 
double u_71938 = ({ double t155566 = (num(get(K_71935, NM(154), SITE(104910))) * 0.02); (t155566 + (num(({ const Value t155564 = T5_71937; ({ const Value t155565[] = {Value(1.0)}; invoke(t155564, NM(158), SITE(104911), t155565, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t155567 = K_71935; ({ const Value t155568[] = {TX(1353), add(get(q2_71936, NM(78), SITE(104912)), Value((2.4 * std::sin(u_71938)))), get(q2_71936, NM(139), SITE(104913)), made(SHAPE(1788), {Value(((std::cos(u_71938) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_71935, NM(154), SITE(104914))) * 0.06)), Value(1.25)})}; invoke(t155567, NM(1087), SITE(104915), t155568, uint32_t(4)); }); });
return undefined;
}
// function 74714
Value w11708(const Call& c) { (void)c;   const Value K_72335 = c.fn->held_()[0]; const Value i_72336 = c.fn->held_()[1]; const double n3_72338 = num(c.fn->held_()[2]); const Value T5_72337 = c.fn->held_()[3];   
{ double j_72355 = 0.0;
for (; (j_72355 < 4.0); (j_72355 = (j_72355 + 1.0))) {
{
double u_72356 = ({ double t156815 = (num(get(K_72335, NM(154), SITE(105705))) * 0.06); (t156815 + j_72355); });
(void)({ const Value t156816 = K_72335; ({ const Value t156817[] = {({ Value t156819 = add(({ Value t156818 = get(i_72336, NM(78), SITE(105706)); add(t156818, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(4.0)); add(t156819, Value((5.0 * std::sin((u_72356 + (j_72355 * 2.0)))))); }), Value((num(get(i_72336, NM(139), SITE(105707))) - 1.5)), ({ Obj* t156820 = object(4); copyInto(t156820, ({ const Value t156821 = K_72335; ({ const Value t156822[] = {Value(Jmod(num(({ Value t156823 = get(i_72336, NM(137), SITE(105708)); add(t156823, Value(j_72355)); })), 89.0))}; invoke(t156821, NM(379), SITE(105709), t156822, uint32_t(1)); }); })); t156820->put(NM(164), Value(((j_72355 > 1.0) ? 0.66 : 1.0))); t156820->put(NM(145), Value(((std::cos((u_72356 + (j_72355 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t156820->put(NM(142), ((j_72355 > 1.0) ? Value(({ double t156824 = (num(get(K_72335, NM(154), SITE(105710))) * 5.0); (t156824 + j_72355); })) : ({ 0.0; undefined; }))); Value{t156820}; })}; invoke(t156816, NM(157), SITE(105711), t156817, uint32_t(3)); }); });
}
} }
return undefined;
}
// gate 74834
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_72426 = c[0]; Value i_72427 = c[1]; Value T5_72428 = c[2]; 
if (!truthy(({ const Value t157080[] = {K_72426, i_72427, Value((-14.0)), Value(14.0)}; call(G.wide2_2457, undefined, t157080, uint32_t(4)); }))) {
return undefined;
}
Value P15_72429 = ({ const Value t157081[] = {K_72426, i_72427, T5_72428}; call(G.at6_2456, undefined, t157081, uint32_t(3)); }); Value w_72430 = ({ const Value t157082 = T5_72428; ({ const Value t157083[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t157082, NM(270), SITE(105908), t157083, uint32_t(1)); }); });
(void)({ const Value t157084[] = {K_72426, P15_72429, get(T5_72428, NM(270), SITE(105909)), get(i_72427, NM(137), SITE(105910)), made(SHAPE(1815), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t157085[] = {K_72426}; call(G.lampOn2_2454, undefined, t157085, uint32_t(1)); })})}; call(G.tinhouse_6782, undefined, t157084, uint32_t(5)); });
(void)({ const Value t157086 = P15_72429; ({ const Value t157087[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t157088 = T5_72428; ({ const Value t157089[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t157088, NM(270), SITE(105911), t157089, uint32_t(1)); }); })}; invoke(t157086, NM(113), SITE(105912), t157087, uint32_t(5)); }); });
(void)({ const Value t157090 = P15_72429; ({ const Value t157091[] = {TX(8139), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t157092 = K_72426; ({ const Value t157093[] = {G.WHITE11_2424, Value(0.9)}; invoke(t157092, NM(263), SITE(105913), t157093, uint32_t(2)); }); })}; invoke(t157090, NM(39), SITE(105914), t157091, uint32_t(5)); }); });
for (Walk t157094(listed({Value(0.0), Value(7.0)})); t157094.next();) { Value a2_72431 = t157094.now();
{
(void)({ const Value t157095 = P15_72429; ({ const Value t157096[] = {Value((num(a2_72431) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_72430}; invoke(t157095, NM(113), SITE(105915), t157096, uint32_t(5)); }); });
(void)({ const Value t157097 = P15_72429; ({ const Value t157098[] = {Value((num(a2_72431) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t157099 = T5_72428; ({ const Value t157100[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t157099, NM(270), SITE(105916), t157100, uint32_t(1)); }); })}; invoke(t157097, NM(113), SITE(105917), t157098, uint32_t(5)); }); });
}
}
(void)({ const Value t157101 = P15_72429; ({ const Value t157102[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_72430, Value(Jmax(1.6, (0.14 * num(get(P15_72429, NM(265), SITE(105918))))))}; invoke(t157101, NM(276), SITE(105919), t157102, uint32_t(3)); }); });
(void)({ const Value t157103 = P15_72429; ({ const Value t157104[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t157105 = T5_72428; ({ const Value t157106[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t157105, NM(270), SITE(105920), t157106, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P15_72429, NM(265), SITE(105921))))))}; invoke(t157103, NM(276), SITE(105922), t157104, uint32_t(3)); }); });
(void)({ const Value t157107 = K_72426; ({ const Value t157108[] = {Value((num(get(i_72427, NM(78), SITE(105923))) - 2.0)), Value((num(get(i_72427, NM(139), SITE(105924))) - 0.6)), ({ Obj* t157109 = object(6); copyInto(t157109, ({ const Value t157110 = K_72426; ({ const Value t157111[] = {Value(Jmod(num(get(i_72427, NM(137), SITE(105925))), 61.0))}; invoke(t157110, NM(379), SITE(105926), t157111, uint32_t(1)); }); })); t157109->put(NM(92), TX(8140)); t157109->put(NM(98), TX(8141)); t157109->put(NM(104), Value(1.0)); t157109->put(NM(105), TX(8141)); t157109->put(NM(144), ((std::fabs(({ Value t157112 = get(i_72427, NM(78), SITE(105927)); (num(t157112) - num(get(K_72426, NM(78), SITE(105928)))); })) < 60.0) ? TX(1291) : TX(70))); Value{t157109}; })}; invoke(t157107, NM(157), SITE(105929), t157108, uint32_t(3)); }); });
(void)({ const Value t157113 = K_72426; ({ const Value t157114[] = {Value((num(get(i_72427, NM(78), SITE(105930))) - 7.0)), Value((num(get(i_72427, NM(139), SITE(105931))) - 0.6)), ({ Obj* t157115 = object(3); copyInto(t157115, ({ const Value t157116 = K_72426; ({ const Value t157117[] = {Value(Jmod(num(get(i_72427, NM(137), SITE(105932))), 59.0))}; invoke(t157116, NM(379), SITE(105933), t157117, uint32_t(1)); }); })); t157115->put(NM(144), TX(1197)); t157115->put(NM(718), TX(1261)); Value{t157115}; })}; invoke(t157113, NM(157), SITE(105934), t157114, uint32_t(3)); }); });
return undefined;
}
// seals 75315
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value K_72733 = c[0]; Value i_72734 = c[1]; Value T03_72735 = c[2]; 
if (!truthy(({ const Value t158130[] = {K_72733, i_72734, Value((-40.0)), Value(40.0)}; call(G.wide2_2457, undefined, t158130, uint32_t(4)); }))) {
return undefined;
}
Value T5_72736 = ({ const Value t158131[] = {K_72733, i_72734, T03_72735, Value((-4.0))}; call(G.shoreline_2468, undefined, t158131, uint32_t(4)); }); Value y_72737 = ({ const Value t158132 = K_72733; ({ const Value t158133[] = {Value(1.3), get(T5_72736, NM(139), SITE(106626))}; invoke(t158132, NM(324), SITE(106627), t158133, uint32_t(2)); }); }); Value P15_72738 = ({ const Value t158134[] = {K_72733, get(T5_72736, NM(114), SITE(106628)), y_72737, get(T5_72736, NM(265), SITE(106629)), get(T5_72736, NM(49), SITE(106630))}; call(G.pen4_2165, undefined, t158134, uint32_t(5)); });
(void)({ const Value t158135 = P15_72738; ({ const Value t158136[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t158137 = T5_72736; ({ const Value t158138[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t158137, NM(270), SITE(106631), t158138, uint32_t(1)); }); })}; invoke(t158135, NM(275), SITE(106632), t158136, uint32_t(2)); }); });
{ double j_72739 = 0.0;
for (; (j_72739 < 34.0); (j_72739 = (j_72739 + 1.0))) {
{
double x_72740 = ((-31.0) + (63.0 * num(({ const Value t158140 = T5_72736; ({ const Value t158141[] = {Value((j_72739 + 100.0))}; invoke(t158140, NM(158), SITE(106633), t158141, uint32_t(1)); }); })))); double b_72741 = (0.9 - (1.4 * num(({ const Value t158142 = T5_72736; ({ const Value t158143[] = {Value((j_72739 + 140.0))}; invoke(t158142, NM(158), SITE(106634), t158143, uint32_t(1)); }); })))); double d_72742 = (less(({ const Value t158144 = T5_72736; ({ const Value t158145[] = {Value((j_72739 + 180.0))}; invoke(t158144, NM(158), SITE(106635), t158145, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_72743 = (less(({ const Value t158147 = T5_72736; ({ const Value t158148[] = {Value((j_72739 + 220.0))}; invoke(t158147, NM(158), SITE(106637), t158148, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t158146 = (num(get(K_72733, NM(154), SITE(106636))) * 1.4); (t158146 + j_72739); })))) : 0.16); double k_72744 = (less(({ const Value t158149 = T5_72736; ({ const Value t158150[] = {Value((j_72739 + 260.0))}; invoke(t158149, NM(158), SITE(106638), t158150, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t158151 = P15_72738; ({ const Value t158152[] = {listed({f11770((-1.0), 0.0, x_72740, d_72742, k_72744, b_72741), f11770((-0.8), 0.3, x_72740, d_72742, k_72744, b_72741), f11770((-0.1), 0.5, x_72740, d_72742, k_72744, b_72741), f11770(0.3, (0.42 + (up6_72743 * 0.6)), x_72740, d_72742, k_72744, b_72741), f11770(0.42, (0.55 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.62, (0.56 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.8, (0.42 + up6_72743), x_72740, d_72742, k_72744, b_72741), f11770(0.62, (0.3 + (up6_72743 * 0.4)), x_72740, d_72742, k_72744, b_72741), f11770(0.7, 0.0, x_72740, d_72742, k_72744, b_72741)}), ({ const Value t158153 = T5_72736; ({ const Value t158154[] = {({ Value t158155 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t158155, Jmod(j_72739, 3.0)); })}; invoke(t158153, NM(270), SITE(106639), t158154, uint32_t(1)); }); }), Value(less(get(T5_72736, NM(265), SITE(106640)), Value(2.4), 1))}; invoke(t158151, NM(275), SITE(106641), t158152, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 80421
Value w12152(const Call& c) { (void)c;   Box* a2_75073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double w_75075 = num(c.fn->held_()[1]); const double up6_75076 = num(c.fn->held_()[2]);  Value __75080 = c[0]; Value e_75081 = c[1]; 
return listed({listed({({ Value t164697 = add(a2_75073->v, Value(0.3)); add(t164697, Value(((num(e_75081) * (w_75075 - 0.6)) / 5.0))); }), Value(0.0)}), listed({({ Value t164698 = add(a2_75073->v, Value(0.3)); add(t164698, Value(((num(e_75081) * (w_75075 - 0.6)) / 5.0))); }), Value(up6_75076)})});
}
// P02 80942
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value K_75416 = c[0]; Value T5_75417 = c[1]; Value t165658 = c[2]; if (t165658.undef()) t165658 = Value(1.0); Value dir_75418 = t165658; Value t165659 = c[3]; if (t165659.undef()) t165659 = Value(1.0); Value up6_75419 = t165659; 
(void)({ const double t165660 = 0.9; set(get(K_75416, NM(160), SITE(111322)), NM(183), Value(t165660), SITE(111323)); t165660; });
return ({ const Value t165661[] = {K_75416, get(T5_75417, NM(114), SITE(111324)), add(get(T5_75417, NM(8), SITE(111325)), up6_75419), get(T5_75417, NM(265), SITE(111326)), get(T5_75417, NM(49), SITE(111327)), dir_75418}; call(G.pen5_2513, undefined, t165661, uint32_t(6)); });
}
// band7 81311
Value f12213(Value j_75536, Value raw_75530) { Globals& G = *now_; 
return ({ const Value t165804 = G.LOTS2_2648; ({ const Value t165805[] = {Value(function(w12214, "", 1, {raw_75530, j_75536}, 2))}; invoke(t165804, NM(471), SITE(111364), t165805, uint32_t(1)); }); });
}
// coralruins 81961
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_75920 = c[0]; Value i_75921 = c[1]; Value T5_75922 = c[2]; 
const Value t167082 = T5_75922; needObject(t167082); Value r_75923 = get(t167082, NM(158), SITE(112109)); Value P15_75924 = ({ const Value t167083[] = {K_75920, T5_75922, ({ const Value t167084[] = {T5_75922}; call(G.flip_2630, undefined, t167084, uint32_t(1)); }), Value(2.0)}; call(G.P02_2627, undefined, t167083, uint32_t(4)); }); Value st4_75925 = ({ const Value t167085 = T5_75922; ({ const Value t167086[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t167085, NM(270), SITE(112110), t167086, uint32_t(1)); }); }); Value dk_75926 = ({ const Value t167087 = K_75920; ({ const Value t167088[] = {({ const Value t167089 = K_75920; ({ const Value t167090[] = {G.BLACK13_2624, get(get(K_75920, NM(192), SITE(112111)), NM(79), SITE(112112)), Value(0.5)}; invoke(t167089, NM(264), SITE(112113), t167090, uint32_t(3)); }); }), Value(0.8)}; invoke(t167087, NM(263), SITE(112114), t167088, uint32_t(2)); }); });
(void)({ const Value t167091 = P15_75924; ({ const Value t167092[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_75925}; invoke(t167091, NM(275), SITE(112115), t167092, uint32_t(2)); }); });
for (Walk t167093(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t167093.next();) { const Value t167094 = listOf(t167093.now()); Value a2_75927 = element(t167094, 0.0); Value w_75928 = element(t167094, 1.0); Value h4_75929 = element(t167094, 2.0);
(void)({ const Value t167095 = P15_75924; ({ const Value t167096[] = {listed({listed({Value((num(a2_75927) - num(w_75928))), Value(0.0)}), listed({Value((num(a2_75927) - num(w_75928))), Value((num(h4_75929) - num(w_75928)))}), listed({Value((num(a2_75927) - (num(w_75928) * 0.7))), Value((num(h4_75929) - (num(w_75928) * 0.3)))}), listed({a2_75927, h4_75929}), listed({add(a2_75927, Value((num(w_75928) * 0.7))), Value((num(h4_75929) - (num(w_75928) * 0.3)))}), listed({add(a2_75927, w_75928), Value((num(h4_75929) - num(w_75928)))}), listed({add(a2_75927, w_75928), Value(0.0)})}), dk_75926}; invoke(t167095, NM(275), SITE(112116), t167096, uint32_t(2)); }); });
}
(void)({ const Value t167097 = P15_75924; ({ const Value t167098[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_75925}; invoke(t167097, NM(113), SITE(112117), t167098, uint32_t(5)); }); });
{ double e_75930 = 0.0;
for (; (e_75930 < 3.0); (e_75930 = (e_75930 + 1.0))) {
(void)({ const Value t167100 = P15_75924; ({ const Value t167101[] = {Value(20.7), Value((5.0 + (e_75930 * 0.8))), Value(0.2), ({ const Value t167102 = T5_75922; ({ const Value t167103[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t167102, NM(270), SITE(112118), t167103, uint32_t(1)); }); })}; invoke(t167100, NM(262), SITE(112119), t167101, uint32_t(4)); }); });
} }
(void)({ const Value t167104 = P15_75924; ({ const Value t167105[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_75925}; invoke(t167104, NM(275), SITE(112120), t167105, uint32_t(2)); }); });
for (Walk t167106(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t167106.next();) { const Value t167107 = listOf(t167106.now()); Value a2_75931 = element(t167107, 0.0); Value b_75932 = element(t167107, 1.0); Value w_75933 = element(t167107, 2.0);
(void)({ const Value t167108 = P15_75924; ({ const Value t167109[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_75931, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_75931, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_75931, b_75932})})}), ({ const Value t167110 = T5_75922; ({ const Value t167111[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t167110, NM(270), SITE(112121), t167111, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_75933) * num(get(P15_75924, NM(265), SITE(112122))))))}; invoke(t167108, NM(276), SITE(112123), t167109, uint32_t(3)); }); });
}
(void)({ double t167115 = ({ Value t167112 = get(i_75921, NM(78), SITE(112124)); (num(t167112) - (num(get(P15_75924, NM(145), SITE(112125))) * 11.0)); }); Value t167116 = add(get(i_75921, NM(139), SITE(112126)), Value(0.4)); double t167117 = double(i32(num(get(i_75921, NM(137), SITE(112127)))) & i32(7.0)); Value t167118 = get(T5_75922, NM(270), SITE(112128)); Value t167119 = ({ 0.0; undefined; }); f2757(K_75920, TX(8131), Value(t167115), t167116, Value(12.0), Value(t167117), t167118, t167119, ({ const Value t167113 = P15_75924; ({ const Value t167114[] = {Value(3.4)}; invoke(t167113, NM(271), SITE(112129), t167114, uint32_t(1)); }); })); });
{ double e_75934 = 0.0;
for (; (e_75934 < 6.0); (e_75934 = (e_75934 + 1.0))) {
(void)({ const Value t167121 = P15_75924; ({ const Value t167122[] = {({ const Value t167123[] = {({ Value t167124 = get(i_75921, NM(137), SITE(112130)); add(t167124, Value(e_75934)); }), Value(((-18.0) + (e_75934 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t167123, uint32_t(7)); }), ({ const Value t167125 = T5_75922; ({ const Value t167126[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t167125, NM(270), SITE(112131), t167126, uint32_t(1)); }); }), Value(false)}; invoke(t167121, NM(275), SITE(112132), t167122, uint32_t(3)); }); });
} }
(void)({ r_75923; undefined; });
return undefined;
}
// function 83924
Value w12416(const Call& c) { (void)c;   const Value S37_76514 = c.fn->held_()[0]; const double d_76517 = num(c.fn->held_()[1]);   
(void)f2822(S37_76514, (d_76517 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_76514, NM(141), SITE(112970)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t168544 = S37_76514; ({ const Value t168545[] = {Value((d_76517 * 2.9)), made(SHAPE(1824), {Value((-0.2)), Value((-d_76517)), TX(68)})}; invoke(t168544, NM(157), SITE(112971), t168545, uint32_t(2)); }); });
return undefined;
}
// wat 84107
Value w12443(const Call& c) { Globals& G = *now_; (void)c;     Value K_76616 = c[0]; Value i_76617 = c[1]; Value T5_76618 = c[2]; 
Value P15_76619 = ({ const Value t168792[] = {K_76616, T5_76618, i_76617}; call(G.P03_2713, undefined, t168792, uint32_t(3)); }); Value mat5_76620 = ({ const Value t168793[] = {K_76616}; call(G.near6_2510, undefined, t168793, uint32_t(1)); }); const Value t168794 = K_76616; needObject(t168794); Value L3_76621 = get(t168794, NM(192), SITE(113120)); Value gold2_76622 = ({ const Value t168795[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_76620, undefined, t168795, uint32_t(1)); }); Value red_76623 = ({ const Value t168796[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_76620, undefined, t168796, uint32_t(1)); }); Value rim4_76624 = ({ const Value t168797[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_76620, undefined, t168797, uint32_t(1)); }); Value w_76625 = ({ const Value t168798[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_76620, undefined, t168798, uint32_t(1)); });
(void)({ const Value t168799 = P15_76619; ({ const Value t168800[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t168801[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_76620, undefined, t168801, uint32_t(1)); })}; invoke(t168799, NM(113), SITE(113121), t168800, uint32_t(5)); }); });
(void)({ const Value t168802 = P15_76619; ({ const Value t168803[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_76625}; invoke(t168802, NM(113), SITE(113122), t168803, uint32_t(5)); }); });
(void)({ const Value t168804 = P15_76619; ({ const Value t168805[] = {({ const Value t168808 = ({ const Value t168806 = global(NM(175), SITE(113123)); ({ const Value t168807[] = {made(SHAPE(12), {Value(21.0)}), Value(function(w12444, "", 2, {}, 2))}; invoke(t168806, NM(131), SITE(113124), t168807, uint32_t(2)); }); }); ({ const Value t168809[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t168808, NM(413), SITE(113125), t168809, uint32_t(1)); }); }), gold2_76622, Value(1.4)}; invoke(t168804, NM(276), SITE(113126), t168805, uint32_t(3)); }); });
(void)({ const Value t168810 = P15_76619; ({ const Value t168811[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_76625}; invoke(t168810, NM(113), SITE(113127), t168811, uint32_t(5)); }); });
{ double e_76629 = 0.0;
for (; (e_76629 < 8.0); (e_76629 = (e_76629 + 1.0))) {
{
double x_76630 = ((-13.8) + (e_76629 * 3.94));
(void)({ const Value t168813 = P15_76619; ({ const Value t168814[] = {Value((x_76630 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold2_76622}; invoke(t168813, NM(113), SITE(113128), t168814, uint32_t(5)); }); });
(void)({ const Value t168815 = P15_76619; ({ const Value t168816[] = {listed({listed({Value((x_76630 - 0.7)), Value(8.9)}), listed({Value(x_76630), Value(7.7)}), listed({Value((x_76630 + 0.7)), Value(8.9)})}), gold2_76622, Value(false)}; invoke(t168815, NM(275), SITE(113129), t168816, uint32_t(3)); }); });
}
} }
for (Walk t168817(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t168817.next();) { Value x_76631 = t168817.now();
{
(void)({ const Value t168818 = P15_76619; ({ const Value t168819[] = {Value((num(x_76631) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t168820[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_76620, undefined, t168820, uint32_t(1)); })}; invoke(t168818, NM(113), SITE(113130), t168819, uint32_t(5)); }); });
(void)({ const Value t168821 = P15_76619; ({ const Value t168822[] = {listed({listed({Value((num(x_76631) - 0.95)), Value(6.6)}), listed({x_76631, Value(8.2)}), listed({add(x_76631, Value(0.95)), Value(6.6)})}), gold2_76622}; invoke(t168821, NM(275), SITE(113131), t168822, uint32_t(2)); }); });
}
}
(void)({ const Value t168823 = P15_76619; ({ const Value t168824[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t168825 = K_76616; ({ const Value t168826[] = {({ const Value t168827 = K_76616; ({ const Value t168828[] = {({ const Value t168829 = L3_76621; ({ const Value t168830[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t168829, NM(297), SITE(113132), t168830, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L3_76621, NM(224), SITE(113133)))))}; invoke(t168827, NM(264), SITE(113134), t168828, uint32_t(3)); }); })}; invoke(t168825, NM(263), SITE(113135), t168826, uint32_t(1)); }); })}; invoke(t168823, NM(113), SITE(113136), t168824, uint32_t(5)); }); });
(void)({ const Value t168831 = P15_76619; ({ const Value t168832[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold2_76622}; invoke(t168831, NM(275), SITE(113137), t168832, uint32_t(2)); }); });

(void)f12445(17.6, 8.6, 3.0, 0.55, P15_76619, red_76623, rim4_76624, T5_76618, gold2_76622);
(void)f12445(14.0, 11.0, 3.2, 0.5, P15_76619, red_76623, rim4_76624, T5_76618, gold2_76622);
(void)({ const Value t168833 = P15_76619; ({ const Value t168834[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold2_76622}; invoke(t168833, NM(275), SITE(113138), t168834, uint32_t(2)); }); });
(void)({ const Value t168835 = P15_76619; ({ const Value t168836[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_76623}; invoke(t168835, NM(275), SITE(113139), t168836, uint32_t(2)); }); });
(void)({ const Value t168837 = P15_76619; ({ const Value t168838[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold2_76622, Value(false)}; invoke(t168837, NM(275), SITE(113140), t168838, uint32_t(3)); }); });
for (Walk t168839(listed({Value((-1.0)), Value(1.0)})); t168839.next();) { Value d_76637 = t168839.now();
(void)({ const Value t168840 = P15_76619; ({ const Value t168841[] = {listed({listed({Value((num(d_76637) * 7.4)), Value(11.4)}), listed({Value((num(d_76637) * 8.8)), Value(11.6), Value((num(d_76637) * 9.1)), Value(13.6)})}), null, gold2_76622, Value(Jmax(1.4, (0.24 * num(get(T5_76618, NM(265), SITE(113141))))))}; invoke(t168840, NM(513), SITE(113142), t168841, uint32_t(4)); }); });
}
(void)({ const Value t168842 = P15_76619; ({ const Value t168843[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold2_76622}; invoke(t168842, NM(275), SITE(113143), t168843, uint32_t(2)); }); });
if (less(get(L3_76621, NM(224), SITE(113144)), Value(0.02), 1)) {
{
(void)({ const Value t168844[] = {K_76616, ({ const Value t168845 = P15_76619; ({ const Value t168846[] = {Value(0.0)}; invoke(t168845, NM(114), SITE(113145), t168846, uint32_t(1)); }); }), ({ const Value t168847 = P15_76619; ({ const Value t168848[] = {Value(9.0)}; invoke(t168847, NM(271), SITE(113146), t168848, uint32_t(1)); }); }), Value((24.0 * num(get(T5_76618, NM(265), SITE(113147))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L3_76621, NM(224), SITE(113148)))))}; call(G.glow3_2514, undefined, t168844, uint32_t(6)); });
(void)({ const Value t168849[] = {K_76616, P15_76619, ({ const Value t168850 = global(NM(175), SITE(113149)); ({ const Value t168851[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12446, "", 2, {}, 2))}; invoke(t168850, NM(131), SITE(113150), t168851, uint32_t(2)); }); }), G.WARM13_2473, Value(1.0), Value(2.0)}; call(G.lampRow_2569, undefined, t168849, uint32_t(6)); });
}
}
for (Walk t168852(listed({Value((-1.0)), Value(1.0)})); t168852.next();) { Value d_76640 = t168852.now();
{
(void)({ const Value t168853 = P15_76619; ({ const Value t168854[] = {listed({listed({listed({Value((num(d_76640) * 19.0)), Value(0.0)}), listed({Value((num(d_76640) * 19.0)), Value(8.0)})})}), gold2_76622, Value(1.6)}; invoke(t168853, NM(276), SITE(113151), t168854, uint32_t(3)); }); });
(void)({ const Value t168855 = P15_76619; ({ const Value t168856[] = {listed({listed({Value((num(d_76640) * 19.0)), Value(8.0)}), listed({Value(((num(d_76640) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_76616, NM(154), SITE(113152))) * 2.6)))))}), listed({Value(((num(d_76640) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_76640) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_76640) * 19.0)), Value(5.6)})}), ({ const Value t168857[] = {(less(d_76640, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_76620, undefined, t168857, uint32_t(1)); })}; invoke(t168855, NM(275), SITE(113153), t168856, uint32_t(2)); }); });
}
}
if ((less(get(K_76616, NM(133), SITE(113154)), Value(5.5), 1) && less(get(K_76616, NM(133), SITE(113155)), Value(18.5), 0))) {
{ double e_76641 = 0.0;
for (; (e_76641 < 4.0); (e_76641 = (e_76641 + 1.0))) {
(void)({ const Value t168859 = K_76616; ({ const Value t168860[] = {Value(({ double t168861 = (num(get(i_76617, NM(78), SITE(113156))) - 6.0); (t168861 + (e_76641 * 3.4)); })), Value((num(get(i_76617, NM(139), SITE(113157))) - 1.2)), ({ Obj* t168862 = object(3); copyInto(t168862, ({ const Value t168863 = K_76616; ({ const Value t168864[] = {Value(double(i32(num(({ Value t168865 = get(i_76617, NM(137), SITE(113158)); add(t168865, Value(e_76641)); }))) & i32(4095.0)))}; invoke(t168863, NM(379), SITE(113159), t168864, uint32_t(1)); }); })); copyInto(t168862, ((e_76641 < 3.0) ? made(SHAPE(1870), {TX(8196), TX(8196), TX(7944)}) : Value(object()))); t168862->put(NM(145), Value((truthy(double(i32(e_76641) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t168862}; })}; invoke(t168859, NM(157), SITE(113160), t168860, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 85094
Value w12514(const Call& c) { (void)c;   const Value z_76819 = c.fn->held_()[0]; const Value K_76817 = c.fn->held_()[1];  Value X_76825 = c[0]; 
return (less(z_76819, Value(52.0), 0) ? ({ const Value t169122 = get(K_76817, NM(150), SITE(113300)); ({ const Value t169123[] = {X_76825}; invoke(t169122, NM(42), SITE(113301), t169123, uint32_t(1)); }); }) : ({ const Value t169124 = get(K_76817, NM(79), SITE(113302)); ({ const Value t169125[] = {X_76825, z_76819}; invoke(t169124, NM(54), SITE(113303), t169125, uint32_t(2)); }); }));
}
// slashpine 85141
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76871 = c[0]; 
Value bark2_76872 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_76873 = listed({bark2_76872}); double n3_76874 = 8.0;
{ double i_76876 = 0.0;
for (; (i_76876 < n3_76874); (i_76876 = (i_76876 + 1.0))) {
{
double u_76877 = (i_76876 / (n3_76874 - 1.0)); double y_76878 = (0.58 + (0.38 * u_76877)); double d_76879 = (truthy(double(i32(i_76876) & i32(1.0))) ? 1.0 : (-1.0)); double w_76880 = ((0.17 - (0.11 * u_76877)) * (0.6 + (0.6 * num(({ const Value t169185[] = {s2_76871, Value(i_76876)}; call(G.hash_260, undefined, t169185, uint32_t(2)); })))));
(void)({ const Value t169186 = m3_76873; ({ const Value t169187[] = {({ const Value t169188[] = {Value(0.0), Value((y_76878 - 0.03)), Value(((d_76879 * w_76880) * 0.8)), Value((y_76878 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2524, undefined, t169188, uint32_t(6)); })}; invoke(t169186, NM(2), SITE(113341), t169187, uint32_t(1)); }); });
(void)({ const Value t169189 = m3_76873; ({ const Value t169190[] = {({ const Value t169191[] = {Value(({ double t169192 = (num(s2_76871) * 17.0); (t169192 + i_76876); })), Value((d_76879 * w_76880)), Value((y_76878 + 0.03)), Value((0.085 - (0.03 * u_76877))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t169191, uint32_t(7)); })}; invoke(t169189, NM(2), SITE(113342), t169190, uint32_t(1)); }); });
}
} }
(void)({ const Value t169193 = m3_76873; ({ const Value t169194[] = {({ const Value t169195[] = {Value((num(s2_76871) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2527, undefined, t169195, uint32_t(7)); })}; invoke(t169193, NM(2), SITE(113343), t169194, uint32_t(1)); }); });
Value g_76875 = ({ const Value t169196[] = {m3_76873}; call(G.many3_2523, undefined, t169196, uint32_t(1)); });
(void)({ const Value t169197 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_76875, NM(230), t169197, SITE(113344)); t169197; });
(void)({ const double t169198 = 16.0; set(g_76875, NM(1459), Value(t169198), SITE(113345)); t169198; });
(void)({ const Value t169199 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_76875, NM(363), t169199, SITE(113346)); t169199; });
return g_76875;
}
// sawgrass 85227
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76923 = c[0]; 
Value m3_76924 = Value(array());
{ double i_76925 = 0.0;
for (; (i_76925 < 12.0); (i_76925 = (i_76925 + 1.0))) {
{
double a2_76926 = ({ double t169283 = ((-0.5) + (i_76925 / 11.0)); (t169283 + (0.12 * (num(({ const Value t169282[] = {s2_76923, Value(i_76925)}; call(G.hash_260, undefined, t169282, uint32_t(2)); })) - 0.5))); }); double L3_76927 = (0.66 + (0.34 * num(({ const Value t169284[] = {s2_76923, Value(i_76925), Value(2.0)}; call(G.hash_260, undefined, t169284, uint32_t(3)); })))); double x_76928 = (std::sin(a2_76926) * L3_76927); double y_76929 = (std::cos(a2_76926) * L3_76927);
(void)({ const Value t169285 = m3_76924; ({ const Value t169286[] = {listed({listed({Value(((a2_76926 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_76928 * 0.5) - 0.008)), Value((y_76929 * 0.62))}), listed({Value((x_76928 * 1.05)), Value(y_76929)}), listed({Value(((x_76928 * 0.5) + 0.012)), Value((y_76929 * 0.6))}), listed({Value(((a2_76926 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t169285, NM(2), SITE(113371), t169286, uint32_t(1)); }); });
}
} }
return ({ const Value t169287[] = {m3_76924}; call(G.many3_2523, undefined, t169287, uint32_t(1)); });
}
// guardtower 86529
Value w12621(const Call& c) { Globals& G = *now_; (void)c;     Value K_77589 = c[0]; Value q2_77590 = c[1]; Value T5_77591 = c[2]; 
const Value t171472 = T5_77591; needObject(t171472); Value r_77592 = get(t171472, NM(158), SITE(114639)); Value m3_77593 = get(t171472, NM(265), SITE(114640)); Value P15_77594 = ({ const Value t171473[] = {K_77589, T5_77591}; call(G.small6_2759, undefined, t171473, uint32_t(2)); }); Value f3_77595 = get(T5_77591, NM(182), SITE(114641)); Value a2_77596 = ({ Value t171475 = G.SHADE_2754; element(t171475, double(i32((num(({ const Value t171474[] = {Value(1.0)}; call(r_77592, undefined, t171474, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_77597 = ({ Value t171477 = G.PASTEL_2751; element(t171477, double(i32((num(({ const Value t171476[] = {Value(2.0)}; call(r_77592, undefined, t171476, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_77598 = (less(get(get(K_77589, NM(192), SITE(114642)), NM(224), SITE(114643)), Value(0.4), 0) && less(get(get(K_77589, NM(151), SITE(114644)), NM(134), SITE(114645)), Value(0.4), 0));
(void)({ const Value t171478 = T5_77591; ({ const Value t171479[] = {get(T5_77591, NM(7), SITE(114646)), get(T5_77591, NM(8), SITE(114647)), Value(2.4)}; invoke(t171478, NM(341), SITE(114648), t171479, uint32_t(3)); }); });
(void)({ const Value t171480 = P15_77594; ({ const Value t171481[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t171482[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_77595, undefined, t171482, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_77593))))}; invoke(t171480, NM(276), SITE(114649), t171481, uint32_t(3)); }); });
(void)({ const Value t171483 = P15_77594; ({ const Value t171484[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t171485[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_77595, undefined, t171485, uint32_t(1)); })}; invoke(t171483, NM(113), SITE(114650), t171484, uint32_t(5)); }); });
(void)({ const Value t171486 = P15_77594; ({ const Value t171487[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t171488[] = {b_77597}; call(f3_77595, undefined, t171488, uint32_t(1)); })}; invoke(t171486, NM(113), SITE(114651), t171487, uint32_t(5)); }); });
{ double e_77599 = 0.0;
for (; (e_77599 < 3.0); (e_77599 = (e_77599 + 1.0))) {
(void)({ const Value t171490 = P15_77594; ({ const Value t171491[] = {Value(((-1.3) + (e_77599 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t171492[] = {a2_77596}; call(f3_77595, undefined, t171492, uint32_t(1)); }), Value(false)}; invoke(t171490, NM(113), SITE(114652), t171491, uint32_t(6)); }); });
} }
(void)({ const Value t171493 = P15_77594; ({ const Value t171494[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t171495 = K_77589; ({ const Value t171496[] = {({ const Value t171497 = K_77589; ({ const Value t171498[] = {({ const Value t171499 = get(K_77589, NM(192), SITE(114653)); ({ const Value t171500[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t171499, NM(297), SITE(114654), t171500, uint32_t(1)); }); }), get(get(K_77589, NM(192), SITE(114655)), NM(79), SITE(114656)), Value(0.3)}; invoke(t171497, NM(264), SITE(114657), t171498, uint32_t(3)); }); })}; invoke(t171495, NM(263), SITE(114658), t171496, uint32_t(1)); }); }), Value(true)}; invoke(t171493, NM(113), SITE(114659), t171494, uint32_t(6)); }); });
if (less(({ const Value t171501[] = {Value(3.0)}; call(r_77592, undefined, t171501, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t171502 = P15_77594; ({ const Value t171503[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t171504[] = {a2_77596}; call(f3_77595, undefined, t171504, uint32_t(1)); })}; invoke(t171502, NM(275), SITE(114660), t171503, uint32_t(2)); }); });
 } else { (void)({ const Value t171505 = P15_77594; ({ const Value t171506[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t171507[] = {a2_77596}; call(f3_77595, undefined, t171507, uint32_t(1)); })}; invoke(t171505, NM(275), SITE(114661), t171506, uint32_t(2)); }); });
 }
(void)({ const Value t171508 = P15_77594; ({ const Value t171509[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_77591, NM(269), SITE(114662))}; invoke(t171508, NM(276), SITE(114663), t171509, uint32_t(2)); }); });
(void)({ const Value t171510 = P15_77594; ({ const Value t171511[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_77589, NM(154), SITE(114664))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t171512[] = {(less(({ const Value t171513[] = {Value(4.0)}; call(r_77592, undefined, t171513, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_77595, undefined, t171512, uint32_t(1)); }), Value(false)}; invoke(t171510, NM(275), SITE(114665), t171511, uint32_t(3)); }); });
if (day_2_77598) {
{
const Value t171518 = listOf(listed({({ const Value t171514 = P15_77594; ({ const Value t171515[] = {Value(1.7)}; invoke(t171514, NM(114), SITE(114666), t171515, uint32_t(1)); }); }), ({ const Value t171516 = P15_77594; ({ const Value t171517[] = {Value(1.8)}; invoke(t171516, NM(271), SITE(114667), t171517, uint32_t(1)); }); })})); Value x_77600 = element(t171518, 0.0); Value y_77601 = element(t171518, 1.0);
(void)({ x_77600; undefined; });
(void)({ y_77601; undefined; });
(void)({ const Value t171519 = P15_77594; ({ const Value t171520[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t171521[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77595, undefined, t171521, uint32_t(1)); }), Value(false)}; invoke(t171519, NM(113), SITE(114668), t171520, uint32_t(6)); }); });
(void)({ const Value t171522 = P15_77594; ({ const Value t171523[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t171524[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_77595, undefined, t171524, uint32_t(1)); }), Value(false)}; invoke(t171522, NM(262), SITE(114669), t171523, uint32_t(5)); }); });
}
}
(void)({ const Value t171525 = P15_77594; ({ const Value t171526[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t171527[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_77595, undefined, t171527, uint32_t(1)); })}; invoke(t171525, NM(275), SITE(114670), t171526, uint32_t(2)); }); });
return undefined;
}
// vulturemeal 86926
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K_77925 = c[0]; Value q2_77926 = c[1]; Value T5_77927 = c[2]; 
{ double j_77928 = 0.0;
for (; (j_77928 < 4.0); (j_77928 = (j_77928 + 1.0))) {
{
Value P15_77929 = ({ const Value t172382[] = {K_77925, ({ Value t172384 = get(T5_77927, NM(7), SITE(115256)); add(t172384, Value(({ double t172383 = ((j_77928 - 1.5) * 0.8); (t172383 * num(get(T5_77927, NM(265), SITE(115257)))); }))); }), get(T5_77927, NM(8), SITE(115258)), get(T5_77927, NM(265), SITE(115259)), get(T5_77927, NM(269), SITE(115260)), Value((truthy(double(i32(j_77928) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_2513, undefined, t172382, uint32_t(6)); }); double peck_77930 = (Jmax(0.0, std::sin(({ double t172385 = (num(get(K_77925, NM(154), SITE(115261))) * 2.0); (t172385 + (j_77928 * 2.0)); }))) * 0.2);
(void)({ const Value t172386 = P15_77929; ({ const Value t172387[] = {listed({listed({listed({Value(0.12), Value(0.48)}), listed({Value(0.34), Value((0.5 - peck_77930))})})}), ({ const Value t172388 = T5_77927; ({ const Value t172389[] = {listed({Value(112.0), Value(92.0), Value(90.0)})}; invoke(t172388, NM(182), SITE(115262), t172389, uint32_t(1)); }); }), Value(Jmax(1.4, (0.1 * num(get(T5_77927, NM(265), SITE(115263))))))}; invoke(t172386, NM(276), SITE(115264), t172387, uint32_t(3)); }); });
(void)({ const Value t172390 = P15_77929; ({ const Value t172391[] = {Value(0.38), Value((0.52 - peck_77930)), Value(0.06), ({ const Value t172392 = T5_77927; ({ const Value t172393[] = {listed({Value(122.0), Value(98.0), Value(96.0)})}; invoke(t172392, NM(182), SITE(115265), t172393, uint32_t(1)); }); }), Value(false)}; invoke(t172390, NM(262), SITE(115266), t172391, uint32_t(5)); }); });
(void)({ const Value t172394 = P15_77929; ({ const Value t172395[] = {listed({listed({listed({Value(0.42), Value((0.52 - peck_77930))}), listed({Value(0.52), Value((0.45 - peck_77930))})})}), ({ const Value t172396 = T5_77927; ({ const Value t172397[] = {listed({Value(206.0), Value(198.0), Value(182.0)})}; invoke(t172396, NM(182), SITE(115267), t172397, uint32_t(1)); }); }), Value(1.1)}; invoke(t172394, NM(276), SITE(115268), t172395, uint32_t(3)); }); });
(void)({ const Value t172398 = P15_77929; ({ const Value t172399[] = {listed({listed({Value((-0.52)), Value(0.16)}), listed({Value((-0.34)), Value(0.54), Value(0.02), Value(0.6)}), listed({Value(0.24), Value(0.62), Value(0.24), Value(0.42)}), listed({Value(0.14), Value(0.2), Value((-0.04)), Value(0.16)}), listed({Value((-0.3)), Value(0.1), Value((-0.52)), Value(0.16)})}), ({ const Value t172400 = T5_77927; ({ const Value t172401[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t172400, NM(182), SITE(115269), t172401, uint32_t(1)); }); })}; invoke(t172398, NM(513), SITE(115270), t172399, uint32_t(2)); }); });
(void)({ const Value t172402 = P15_77929; ({ const Value t172403[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.2)})}), listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value(0.2)})})}), get(T5_77927, NM(269), SITE(115271))}; invoke(t172402, NM(276), SITE(115272), t172403, uint32_t(2)); }); });
}
} }
return undefined;
}
// shop 87317
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value K_78079 = c[0]; Value i_78080 = c[1]; Value B13_78081 = c[2]; Value T5_78082 = c[3]; 
Value P15_78083 = ({ const Value t172869[] = {K_78079, ({ const Value t172870 = B13_78081; ({ const Value t172871[] = {Value(0.0)}; invoke(t172870, NM(114), SITE(115600), t172871, uint32_t(1)); }); }), ({ const Value t172872 = B13_78081; ({ const Value t172873[] = {Value(0.0)}; invoke(t172872, NM(271), SITE(115601), t172873, uint32_t(1)); }); }), get(B13_78081, NM(265), SITE(115602)), get(T5_78082, NM(269), SITE(115603))}; call(G.pen5_2513, undefined, t172869, uint32_t(5)); }); const Value t172874 = K_78079; needObject(t172874); Value c2_78084 = get(t172874, NM(160), SITE(115604)); Value L3_78085 = get(t172874, NM(192), SITE(115605)); Value mat5_78086 = Value(function(w12695, "mat5", 1, {K_78079, T5_78082}, 2)); Value acc_78087 = f12695(get(T5_78082, NM(1011), SITE(115606)), K_78079, T5_78082); Value r_78088 = Value(function(w12696, "r", 1, {i_78080}, 2));
(void)({ const double t172875 = 1.0; set(c2_78084, NM(183), Value(t172875), SITE(115607)); t172875; });
(void)({ const Value t172876 = P15_78083; ({ const Value t172877[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12695(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78079, T5_78082)}; invoke(t172876, NM(113), SITE(115608), t172877, uint32_t(5)); }); });
(void)({ const Value t172878 = P15_78083; ({ const Value t172879[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12695(listed({Value(240.0), Value(234.0), Value(218.0)}), K_78079, T5_78082)}; invoke(t172878, NM(275), SITE(115609), t172879, uint32_t(2)); }); });
(void)({ const Value t172880 = P15_78083; ({ const Value t172881[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_78087, Value(1.5)}; invoke(t172880, NM(276), SITE(115610), t172881, uint32_t(3)); }); });
(void)({ const Value t172882 = P15_78083; ({ const Value t172883[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_78087}; invoke(t172882, NM(113), SITE(115611), t172883, uint32_t(5)); }); });
(void)({ const Value t172884 = T5_78082; ({ const Value t172885[] = {B13_78081}; invoke(t172884, NM(446), SITE(115612), t172885, uint32_t(1)); }); });
(void)({ const Value t172886 = P15_78083; ({ const Value t172887[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12695(listed({Value(210.0), Value(226.0), Value(232.0)}), K_78079, T5_78082)}; invoke(t172886, NM(113), SITE(115613), t172887, uint32_t(5)); }); });
(void)({ const Value t172888 = P15_78083; ({ const Value t172889[] = {TX(6946), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t172890 = K_78079; ({ const Value t172891[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t172890, NM(263), SITE(115614), t172891, uint32_t(1)); }); })}; invoke(t172888, NM(39), SITE(115615), t172889, uint32_t(5)); }); });
(void)({ const Value t172892 = P15_78083; ({ const Value t172893[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12695(listed({Value(200.0), Value(62.0), Value(54.0)}), K_78079, T5_78082)}; invoke(t172892, NM(113), SITE(115616), t172893, uint32_t(5)); }); });
(void)({ const Value t172894 = P15_78083; ({ const Value t172895[] = {TX(8464), Value(10.0), Value(1.3), Value(0.32), ({ const Value t172896 = K_78079; ({ const Value t172897[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172896, NM(263), SITE(115617), t172897, uint32_t(2)); }); })}; invoke(t172894, NM(39), SITE(115618), t172895, uint32_t(5)); }); });
(void)({ const Value t172898 = P15_78083; ({ const Value t172899[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12695(listed({Value(150.0), Value(116.0), Value(78.0)}), K_78079, T5_78082)}; invoke(t172898, NM(113), SITE(115619), t172899, uint32_t(5)); }); });
{ double e_78091 = 0.0;
for (; (e_78091 < 8.0); (e_78091 = (e_78091 + 1.0))) {
(void)({ const Value t172901 = P15_78083; ({ const Value t172902[] = {Value((3.36 + (e_78091 * 0.32))), Value(0.5), Value(0.15), f12695((truthy(double(i32(e_78091) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_78079, T5_78082), Value(false)}; invoke(t172901, NM(262), SITE(115620), t172902, uint32_t(5)); }); });
} }
(void)({ const Value t172903 = P15_78083; ({ const Value t172904[] = {({ Value t172905 = listed({TX(8515), TX(8516), TX(8517)}); element(t172905, Jmod(num(get(i_78080, NM(137), SITE(115621))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t172906 = K_78079; ({ const Value t172907[] = {G.BLACK14_2749, Value(0.0)}; invoke(t172906, NM(263), SITE(115622), t172907, uint32_t(2)); }); })}; invoke(t172903, NM(39), SITE(115623), t172904, uint32_t(5)); }); });
(void)({ const Value t172908[] = {K_78079, P15_78083, ({ Value t172909 = listed({TX(8518), TX(8516), TX(8517)}); element(t172909, Jmod(num(get(i_78080, NM(137), SITE(115624))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t172911 = G.NEON3_2508; element(t172911, ({ Value t172910 = G.TUBES_2753; element(t172910, Jmod(num(get(i_78080, NM(137), SITE(115625))), 3.0)); })); })}; call(G.neonText2_2516, undefined, t172908, uint32_t(7)); });
(void)({ Value t172912 = get(i_78080, NM(137), SITE(115626)); f3061(K_78079, P15_78083, Value((-12.0)), Value(8.6), t172912, f12695(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78079, T5_78082), undefined); });
(void)({ Value t172913 = add(get(i_78080, NM(137), SITE(115627)), Value(1.0)); f3061(K_78079, P15_78083, Value(13.0), Value(7.0), t172913, f12695(listed({Value(102.0), Value(120.0), Value(75.0)}), K_78079, T5_78082), undefined); });
(void)({ const Value t172914 = G.littles9_2797; ({ const Value t172915[] = {K_78079, made(SHAPE(1847), {get(i_78080, NM(137), SITE(115628)), add(get(i_78080, NM(78), SITE(115629)), Value(11.4)), Value(45.0)}), made(SHAPE(1848), {({ const Value t172916 = P15_78083; ({ const Value t172917[] = {Value(11.6)}; invoke(t172916, NM(114), SITE(115630), t172917, uint32_t(1)); }); }), ({ const Value t172918 = P15_78083; ({ const Value t172919[] = {Value(0.0)}; invoke(t172918, NM(271), SITE(115631), t172919, uint32_t(1)); }); }), get(B13_78081, NM(265), SITE(115632)), get(T5_78082, NM(269), SITE(115633)), mat5_78086, Value(function(w12697, "shade", 0, {}, 0)), r_78088})}; invoke(t172914, NM(3116), SITE(115634), t172915, uint32_t(3)); }); });
return undefined;
}
// mat5 87339
Value f12699(Value q2_78103, Value K_78092, Value T5_78095) { 
return ({ const Value t173002 = K_78092; ({ const Value t173003[] = {({ const Value t173004 = T5_78095; ({ const Value t173005[] = {q2_78103}; invoke(t173004, NM(794), SITE(115685), t173005, uint32_t(1)); }); })}; invoke(t173002, NM(263), SITE(115686), t173003, uint32_t(1)); }); });
}
// swamp 87571
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value X_78228 = c[0]; Value z_78229 = c[1]; Value base10_78230 = c[2]; Value k_78231 = c[3]; Value sd_78232 = c[4]; 
double up6_78233 = Jmax(0.0, (num(base10_78230) - 5.5)); Value q2_78234 = ({ const Value t173188[] = {sd_78232, add(Value(1440.0), k_78231), Value((num(X_78228) / ((num(z_78229) * 0.3) + 60.0)))}; call(G.noise_261, undefined, t173188, uint32_t(3)); });
return Value((less(z_78229, Value(57.0), 0) ? ((G.SWAMP_2843 + up6_78233) + 0.65) : ((less(z_78229, Value(70.0), 0) && less(({ const Value t173192[] = {sd_78232, X_78228}; call(G.slough_2847, undefined, t173192, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2843 + up6_78233) - 0.5) : ({ double t173191 = (({ double t173190 = G.SWAMP_2843; (t173190 + (up6_78233 * num(({ const Value t173189[] = {z_78229, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t173189, uint32_t(3)); })))); }) + 0.74); (t173191 + (0.4 * num(q2_78234))); }))));
}
// storks 89362
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value K_79156 = c[0]; Value q2_79157 = c[1]; Value T5_79158 = c[2]; 
Value f3_79159 = get(T5_79158, NM(182), SITE(117336)); double n3_79160 = (3.0 + double(i32((num(({ const Value t176136 = T5_79158; ({ const Value t176137[] = {Value(1.0)}; invoke(t176136, NM(158), SITE(117337), t176137, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_79161 = 0.0;
for (; (e_79161 < n3_79160); (e_79161 = (e_79161 + 1.0))) {
{
Value X_79162 = ({ Value t176142 = ({ Value t176139 = get(q2_79157, NM(78), SITE(117338)); add(t176139, Value(((e_79161 - (n3_79160 / 2.0)) * 2.1))); }); add(t176142, ({ const Value t176140 = T5_79158; ({ const Value t176141[] = {Value((e_79161 + 5.0))}; invoke(t176140, NM(158), SITE(117339), t176141, uint32_t(1)); }); })); }); Value z_79163 = ({ Value t176143 = get(q2_79157, NM(139), SITE(117340)); add(t176143, Value((Jmod(e_79161, 3.0) * 1.2))); }); const Value t176145 = listOf(({ const Value t176144[] = {K_79156, X_79162, z_79163}; call(G.foot4_2560, undefined, t176144, uint32_t(3)); })); Value x_79164 = element(t176145, 0.0); Value y_79165 = element(t176145, 1.0); Value m3_79166 = element(t176145, 2.0); double d_79167 = (less(({ const Value t176146 = T5_79158; ({ const Value t176147[] = {Value((e_79161 + 10.0))}; invoke(t176146, NM(158), SITE(117341), t176147, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79168 = ({ const Value t176148[] = {K_79156, x_79164, y_79165, m3_79166, get(T5_79158, NM(269), SITE(117342)), Value(d_79167)}; call(G.pen5_2513, undefined, t176148, uint32_t(6)); }); bool dip2_79169 = (std::sin(({ double t176149 = (num(get(K_79156, NM(154), SITE(117343))) * 0.5); (t176149 + (e_79161 * 2.0)); })) > 0.0);
(void)({ const double t176150 = 0.8; set(get(K_79156, NM(160), SITE(117344)), NM(183), Value(t176150), SITE(117345)); t176150; });
(void)({ const Value t176151 = P15_79168; ({ const Value t176152[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t176153[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_79159, undefined, t176153, uint32_t(1)); }), Value(1.1)}; invoke(t176151, NM(276), SITE(117346), t176152, uint32_t(3)); }); });
(void)({ const Value t176154 = P15_79168; ({ const Value t176155[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t176156[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79159, undefined, t176156, uint32_t(1)); })}; invoke(t176154, NM(513), SITE(117347), t176155, uint32_t(2)); }); });
(void)({ const Value t176157 = P15_79168; ({ const Value t176158[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t176159[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_79159, undefined, t176159, uint32_t(1)); }), Value(false)}; invoke(t176157, NM(275), SITE(117348), t176158, uint32_t(3)); }); });
if (dip2_79169) {
{
(void)({ const Value t176160 = P15_79168; ({ const Value t176161[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t176162[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79159, undefined, t176162, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79166))))}; invoke(t176160, NM(276), SITE(117349), t176161, uint32_t(3)); }); });
(void)({ const Value t176163 = P15_79168; ({ const Value t176164[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t176165[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79159, undefined, t176165, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79166))))}; invoke(t176163, NM(276), SITE(117350), t176164, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176166 = P15_79168; ({ const Value t176167[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t176168[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_79159, undefined, t176168, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_79166))))}; invoke(t176166, NM(276), SITE(117351), t176167, uint32_t(3)); }); });
(void)({ const Value t176169 = P15_79168; ({ const Value t176170[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t176171[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_79159, undefined, t176171, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_79166))))}; invoke(t176169, NM(276), SITE(117352), t176170, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// soundAt 91258
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value w_79695 = c[0]; Value s2_79696 = c[1]; 
Value r_79697 = ({ const Value t177287[] = {w_79695, s2_79696}; call(G.roofOver_2947, undefined, t177287, uint32_t(2)); });
return (!truthy(r_79697) ? TX(2) : (truthy(({ const Value t177293[] = {w_79695, s2_79696}; call(G.lockAt_2927, undefined, t177293, uint32_t(2)); })) ? TX(977) : (equal(r_79697, TX(349)) ? TX(349) : ({ const Value t177292 = ({ Value t177289; t177289 = ({ const Value t177291 = ({ const Value t177290[] = {w_79695, s2_79696}; call(G.hallAt_2946, undefined, t177290, uint32_t(2)); }); if (t177291.none()) goto L177288; get(t177291, NM(57), SITE(118090)); }); L177288: t177289; }); truthy(t177292) ? t177292 : TX(977); }))));
}
// roofing 91526
Value w13044(const Call& c) { (void)c;     Value B13_79840 = c[0]; Value w_79841 = c[1]; Value y_79842 = c[2]; Value sd_79843 = c[3]; 

(void)({ const Value t177535 = B13_79840; ({ const Value t177536[] = {Value(((-num(w_79841)) * 0.3)), y_79842, Value((num(w_79841) * 0.22)), Value((2.4 + (2.0 * num(f13045(1.0, sd_79843))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t177535, NM(113), SITE(118244), t177536, uint32_t(5)); }); });
(void)({ const Value t177537 = B13_79840; ({ const Value t177538[] = {Value((num(w_79841) * 0.06)), y_79842, Value((num(w_79841) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t177537, NM(113), SITE(118245), t177538, uint32_t(5)); }); });
(void)({ const Value t177539 = B13_79840; ({ const Value t177540[] = {listed({listed({Value(({ double t177541 = (num(w_79841) * 0.2); (t177541 * (num(f13045(2.0, sd_79843)) - 0.5)); })), y_79842}), listed({Value(({ double t177542 = (num(w_79841) * 0.2); (t177542 * (num(f13045(2.0, sd_79843)) - 0.5)); })), ({ Value t177543 = add(y_79842, Value(7.0)); add(t177543, Value((9.0 * num(f13045(3.0, sd_79843))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t177539, NM(49), SITE(118246), t177540, uint32_t(3)); }); });
if (less(f13045(4.0, sd_79843), Value(0.5), 0)) {
{
(void)({ const Value t177544 = B13_79840; ({ const Value t177545[] = {Value(((-num(w_79841)) * 0.46)), y_79842, Value((num(w_79841) * 0.92)), Value(2.4), sd_79843}; invoke(t177544, NM(72), SITE(118247), t177545, uint32_t(5)); }); });
}
}
return undefined;
}
// drum 91564
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79875 = c[0]; Value w_79876 = c[1]; Value h4_79877 = c[2]; Value sd_79878 = c[3]; 
Value st4_79880 = ({ Value t177590 = G.METAL2_2970; element(t177590, Jmod(num(sd_79878), 3.0)); });
(void)({ const Value t177591 = B13_79875; ({ const Value t177592[] = {listed({listed({Value(((-num(w_79876)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_79876)) / 2.0)), Value((num(h4_79877) - 6.0))}), listed({Value(((-num(w_79876)) * 0.4)), h4_79877, Value(0.0), h4_79877}), listed({Value((num(w_79876) * 0.4)), h4_79877, Value((num(w_79876) / 2.0)), Value((num(h4_79877) - 6.0))}), listed({Value((num(w_79876) / 2.0)), Value(0.0)})}), st4_79880}; invoke(t177591, NM(275), SITE(118265), t177592, uint32_t(2)); }); });
(void)({ const Value t177593 = B13_79875; ({ const Value t177594[] = {Value((((-num(w_79876)) / 2.0) + 0.8)), Value(((num(w_79876) / 2.0) - 0.8)), Value(6.0), Value((num(h4_79877) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_79878, Value(0.66), (less(f13053(4.0, sd_79878), Value(0.3), 0) ? G.TEAL_2965 : G.WARM20_2962)}; invoke(t177593, NM(1643), SITE(118266), t177594, uint32_t(11)); }); });
(void)({ const Value t177595 = B13_79875; ({ const Value t177596[] = {Value(((-num(w_79876)) / 2.0)), Value(0.0), w_79876, Value((num(h4_79877) - 3.0)), Value(0.42)}; invoke(t177595, NM(15), SITE(118267), t177596, uint32_t(5)); }); });
{ double y_79882 = (18.0 + (14.0 * num(f13053(1.0, sd_79878))));
for (; ({ double t177599 = y_79882; (t177599 < (num(h4_79877) - 10.0)); }); (void)(y_79882 = ({ double t177597 = y_79882; (t177597 + (22.0 + (22.0 * num(f13053(double(i32(y_79882) | i32(0.0)), sd_79878))))); }))) {
{
double W9_79883 = (num(w_79876) * (1.24 + (0.3 * num(f13053(double(i32((y_79882 + 3.0)) | i32(0.0)), sd_79878)))));
(void)({ const Value t177600 = B13_79875; ({ const Value t177601[] = {listed({listed({Value(((-W9_79883) / 2.0)), Value(y_79882)}), listed({Value(((-W9_79883) * 0.4)), Value((y_79882 + 3.2))}), listed({Value((W9_79883 * 0.4)), Value((y_79882 + 3.2))}), listed({Value((W9_79883 / 2.0)), Value(y_79882)}), listed({Value((W9_79883 * 0.44)), Value((y_79882 - 1.6))}), listed({Value(((-W9_79883) * 0.44)), Value((y_79882 - 1.6))})}), element(G.STONE3_2969, 2.0)}; invoke(t177600, NM(275), SITE(118268), t177601, uint32_t(2)); }); });
(void)({ const Value t177602 = B13_79875; ({ const Value t177603[] = {Value(((-W9_79883) * 0.42)), Value((y_79882 + 0.7)), Value((W9_79883 * 0.84)), Value(1.3), ({ const Value t177604 = B13_79875; ({ const Value t177605[] = {G.WARM20_2962, Value(0.95), Value(0.3)}; invoke(t177604, NM(132), SITE(118269), t177605, uint32_t(3)); }); }), Value(0.0)}; invoke(t177602, NM(113), SITE(118270), t177603, uint32_t(6)); }); });
if (less(f13053(double(i32(y_79882) | i32(0.0)), sd_79878), Value(0.6), 0)) {
(void)({ const Value t177606 = B13_79875; ({ const Value t177607[] = {Value(((-W9_79883) * 0.4)), Value((y_79882 + 3.1)), Value((W9_79883 * 0.8)), Value(1.7), add(sd_79878, Value(double(i32(y_79882) | i32(0.0))))}; invoke(t177606, NM(72), SITE(118271), t177607, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177608 = B13_79875; ({ const Value t177609[] = {listed({listed({Value(0.0), h4_79877}), listed({Value(0.0), add(h4_79877, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t177608, NM(49), SITE(118272), t177609, uint32_t(3)); }); });
return undefined;
}
// column 91625
Value w13061(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79924 = c[0]; Value w_79925 = c[1]; Value h4_79926 = c[2]; Value sd_79927 = c[3]; 
Value l_79929 = Value(array()); double n3_79930 = 26.0;
{ double i_79933 = 0.0;
for (; (i_79933 <= n3_79930); (i_79933 = (i_79933 + 1.0))) {
(void)({ const Value t177686 = l_79929; ({ const Value t177687[] = {listed({Value((-f13062((i_79933 / n3_79930), w_79925))), Value(((num(h4_79926) * i_79933) / n3_79930))})}; invoke(t177686, NM(2), SITE(118302), t177687, uint32_t(1)); }); });
} }
{ double i_79934 = n3_79930;
for (; (i_79934 >= 0.0); (i_79934 = (i_79934 - 1.0))) {
(void)({ const Value t177689 = l_79929; ({ const Value t177690[] = {listed({Value(f13062((i_79934 / n3_79930), w_79925)), Value(((num(h4_79926) * i_79934) / n3_79930))})}; invoke(t177689, NM(2), SITE(118303), t177690, uint32_t(1)); }); });
} }
(void)({ const Value t177691 = B13_79924; ({ const Value t177692[] = {l_79929, ({ Value t177693 = G.STONE3_2969; element(t177693, Jmod(num(sd_79927), 5.0)); })}; invoke(t177691, NM(275), SITE(118304), t177692, uint32_t(2)); }); });
Value c2_79931 = get(B13_79924, NM(160), SITE(118305));
(void)({ const Value t177694 = c2_79931; invoke(t177694, NM(35), SITE(118306), nullptr, uint32_t(0)); });
(void)({ const Value t177695 = B13_79924; ({ const Value t177696[] = {l_79929}; invoke(t177695, NM(274), SITE(118307), t177696, uint32_t(1)); }); });
(void)({ const Value t177697 = c2_79931; invoke(t177697, NM(185), SITE(118308), nullptr, uint32_t(0)); });
(void)({ const Value t177698 = c2_79931; invoke(t177698, NM(317), SITE(118309), nullptr, uint32_t(0)); });
(void)({ const Value t177699 = B13_79924; ({ const Value t177700[] = {Value((-num(w_79925))), w_79925, Value(6.0), Value((num(h4_79926) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_79927, Value(0.62)}; invoke(t177699, NM(1643), SITE(118310), t177700, uint32_t(10)); }); });
{ double y_79935 = 30.0;
for (; less(Value(y_79935), h4_79926, 0); (void)(y_79935 = (y_79935 + 34.0))) {
{
(void)({ const Value t177702 = B13_79924; ({ const Value t177703[] = {Value((-num(w_79925))), Value(y_79935), Value((2.0 * num(w_79925))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t177702, NM(113), SITE(118311), t177703, uint32_t(6)); }); });
(void)({ const Value t177704 = B13_79924; ({ const Value t177705[] = {Value((-num(w_79925))), Value((y_79935 + 0.3)), Value((2.0 * num(w_79925))), Value(3.0), add(sd_79927, Value(y_79935))}; invoke(t177704, NM(72), SITE(118312), t177705, uint32_t(5)); }); });
if (truthy(get(B13_79924, NM(146), SITE(118313)))) {
(void)({ const Value t177706 = B13_79924; ({ const Value t177707[] = {Value(0.0), Value((y_79935 + 3.0)), Value((num(w_79925) * 0.8)), G.WARM20_2962, Value(0.3)}; invoke(t177706, NM(240), SITE(118314), t177707, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t177708 = B13_79924; ({ const Value t177709[] = {Value(((-num(w_79925)) * 0.7)), Value(0.0), Value((num(w_79925) * 1.4)), h4_79926, Value(0.5)}; invoke(t177708, NM(15), SITE(118315), t177709, uint32_t(5)); }); });
(void)({ const Value t177710 = c2_79931; invoke(t177710, NM(40), SITE(118316), nullptr, uint32_t(0)); });
(void)({ const Value t177711 = B13_79924; ({ const Value t177712[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_79926, ({ const Value t177713 = B13_79924; ({ const Value t177714[] = {G.COOL2_2963, Value(0.5), Value(0.16)}; invoke(t177713, NM(132), SITE(118317), t177714, uint32_t(3)); }); }), Value(0.0)}; invoke(t177711, NM(113), SITE(118318), t177712, uint32_t(6)); }); });
return undefined;
}
// lawn 92325
Value w13147(const Call& c) { (void)c;     Value E2_80377 = c[0]; 
if (less(get(E2_80377, NM(1067), SITE(118782)), Value(0.25), 0)) {
return undefined;
}
Value p_80378 = listed({TX(955), TX(1258), TX(1546), TX(955), TX(8672)});
{ double k_80379 = 0.0;
for (; (k_80379 < 4.0); (k_80379 = (k_80379 + 1.0))) {
if (less(({ const Value t178728 = E2_80377; ({ const Value t178729[] = {Value((5.0 + k_80379))}; invoke(t178728, NM(158), SITE(118783), t178729, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t178730 = E2_80377; ({ const Value t178731[] = {Value((1.0 + k_80379)), Value(((-2.4) + (k_80379 * 1.5))), made(SHAPE(1912), {element(p_80378, Jmod((({ double t178732 = k_80379; (t178732 + Jmod(num(get(E2_80377, NM(141), SITE(118784))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_80379) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t178730, NM(696), SITE(118785), t178731, uint32_t(3)); }); });
}
} }
return undefined;
}
// measures 95855
Value w13332(const Call& c) { (void)c;     Value B13_81104 = c[0]; 
return made(SHAPE(1945), {({ const Value t180446[] = {Value(900.0), Value(900.0), Value(190.0), TX(349), TX(2492), TX(99)}; call(B13_81104, undefined, t180446, uint32_t(6)); }), ({ const Value t180447[] = {Value(80.0), Value(16.0), Value(12.0), TX(1845), TX(365), TX(2492)}; call(B13_81104, undefined, t180447, uint32_t(6)); }), ({ const Value t180448[] = {Value(184.0), Value(60.0), Value(62.0), TX(1845), TX(349), TX(2492)}; call(B13_81104, undefined, t180448, uint32_t(6)); }), ({ const Value t180449[] = {Value(120.0), Value(10.0), Value(30.0), TX(8714), TX(2602)}; call(B13_81104, undefined, t180449, uint32_t(5)); }), ({ const Value t180450[] = {Value(96.0), Value(20.0), Value(26.0), TX(2492), TX(2602), TX(1691)}; call(B13_81104, undefined, t180450, uint32_t(6)); }), ({ const Value t180451[] = {Value(170.0), Value(50.0), Value(18.0), TX(2602), TX(1845), TX(365)}; call(B13_81104, undefined, t180451, uint32_t(6)); }), ({ const Value t180452[] = {Value(200.0), Value(60.0), Value(90.0), TX(289)}; call(B13_81104, undefined, t180452, uint32_t(4)); }), ({ const Value t180453[] = {Value(8.0), Value(2.0), Value(2.0), TX(1245), TX(2492)}; call(B13_81104, undefined, t180453, uint32_t(5)); }), ({ const Value t180454[] = {Value(15.0), Value(1.0), Value(2.6), TX(1245), TX(365)}; call(B13_81104, undefined, t180454, uint32_t(5)); }), ({ const Value t180455[] = {Value(16.0), Value(2.0), Value(2.2), TX(365), TX(1245)}; call(B13_81104, undefined, t180455, uint32_t(5)); }), ({ const Value t180456[] = {Value(3.0), Value(1.4), Value(7.2), TX(2602), TX(365)}; call(B13_81104, undefined, t180456, uint32_t(5)); }), ({ const Value t180457[] = {Value(5.0), Value(2.0), Value(1.6), TX(46), TX(1245)}; call(B13_81104, undefined, t180457, uint32_t(5)); }), ({ const Value t180458[] = {Value(1.0), Value(1.0), Value(1.95), TX(1245)}; call(B13_81104, undefined, t180458, uint32_t(4)); }), ({ const Value t180459[] = {Value(7.0), Value(2.0), Value(2.0), TX(1691), TX(365)}; call(B13_81104, undefined, t180459, uint32_t(5)); })});
}
// bigflag 97130
Value w13421(const Call& c) { Globals& G = *now_; (void)c;     Value K_81652 = c[0]; Value q2_81653 = c[1]; Value T5_81654 = c[2]; 
Value P15_81655 = ({ const Value t181953[] = {K_81652, T5_81654}; call(G.small8_3177, undefined, t181953, uint32_t(2)); }); Value c2_81656 = ({ Value t181954 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t181954, Jmod(num(get(q2_81653, NM(141), SITE(120737))), 3.0)); });
(void)({ const Value t181955 = P15_81655; ({ const Value t181956[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t181955, NM(276), SITE(120738), t181956, uint32_t(3)); }); });
(void)({ const Value t181957 = P15_81655; ({ const Value t181958[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t181960 = ({ const Value t181959 = get(T5_81654, NM(182), SITE(120739)); truthy(t181959) ? t181959 : Value(function(w13422, "", 1, {K_81652}, 2)); }); ({ const Value t181961[] = {c2_81656}; call(t181960, undefined, t181961, uint32_t(1)); }); })}; invoke(t181957, NM(513), SITE(120740), t181958, uint32_t(2)); }); });
(void)({ const Value t181962 = P15_81655; ({ const Value t181963[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t181964 = K_81652; ({ const Value t181965[] = {G.WHITE23_3166, Value(0.9)}; invoke(t181964, NM(263), SITE(120741), t181965, uint32_t(2)); }); }), Value(false)}; invoke(t181962, NM(262), SITE(120742), t181963, uint32_t(5)); }); });
return undefined;
}
// function 97698
Value w13485(const Call& c) { Globals& G = *now_; (void)c;   const Value g_81871 = c.fn->held_()[0]; const Value w_81872 = c.fn->held_()[1];  Value d_81873 = c[0]; 
return ({ const Value t182380[] = {g_81871, w_81872, Value(({ Value t182383 = ({ const Value t182381[] = {d_81873, Value(312.0), Value(350.0)}; call(G.ease_259, undefined, t182381, uint32_t(3)); }); Jmax(num(t182383), (1.0 - num(({ const Value t182382[] = {d_81873, Value(78.0), Value(116.0)}; call(G.ease_259, undefined, t182382, uint32_t(3)); })))); }))}; call(G.rgb7_3237, undefined, t182380, uint32_t(3)); });
}
// lit6 97734
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value K_81891 = c[0]; Value q2_81892 = c[1]; Value t182425 = c[2]; if (t182425.undef()) t182425 = Value(1.0); Value on13_81893 = t182425; Value t182426 = c[3]; if (t182426.undef()) t182426 = Value(1.0); Value a2_81894 = t182426; 
const Value t182427 = K_81891; needObject(t182427); Value L3_81895 = get(t182427, NM(192), SITE(121015)); Value n3_81896 = ({ const Value t182428[] = {Value((num(({ const Value t182429[] = {K_81891}; call(G.eve3_3242, undefined, t182429, uint32_t(1)); })) * num(on13_81893)))}; call(G.clamp4_256, undefined, t182428, uint32_t(1)); });
return ({ const Value t182430 = K_81891; ({ const Value t182431[] = {({ const Value t182432 = K_81891; ({ const Value t182433[] = {({ const Value t182434 = K_81891; ({ const Value t182435[] = {({ const Value t182436 = L3_81895; ({ const Value t182437[] = {q2_81892}; invoke(t182436, NM(297), SITE(121016), t182437, uint32_t(1)); }); }), get(L3_81895, NM(79), SITE(121017)), Value(0.1)}; invoke(t182434, NM(264), SITE(121018), t182435, uint32_t(3)); }); }), ({ const Value t182438 = K_81891; ({ const Value t182439[] = {q2_81892, G.WHITE24_3222, Value(0.16)}; invoke(t182438, NM(264), SITE(121019), t182439, uint32_t(3)); }); }), n3_81896}; invoke(t182432, NM(264), SITE(121020), t182433, uint32_t(3)); }); }), a2_81894}; invoke(t182430, NM(263), SITE(121021), t182431, uint32_t(2)); }); });
}
// function 97981
Value w13522(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_82150 = c.fn->held_()[0];  Value i_82151 = c[0]; 
return ({ const Value t182890[] = {add(s2_82150, i_82151), Value(((((num(i_82151) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t182891[] = {s2_82150, i_82151}; call(G.hash_260, undefined, t182891, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2527, undefined, t182890, uint32_t(7)); });
}
// dam 100975
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value K_82872 = c[0]; Value i_82873 = c[1]; Value T5_82874 = c[2]; 
(void)({ const double t184280 = 0.9; set(get(K_82872, NM(160), SITE(121904)), NM(183), Value(t184280), SITE(121905)); t184280; });
Value P15_82875 = ({ const Value t184281[] = {K_82872, get(T5_82874, NM(114), SITE(121906)), add(get(T5_82874, NM(8), SITE(121907)), Value(1.0)), Value((num(get(T5_82874, NM(265), SITE(121908))) * 0.42)), get(T5_82874, NM(49), SITE(121909))}; call(G.pen6_3233, undefined, t184281, uint32_t(5)); }); Value q2_82876 = get(T5_82874, NM(270), SITE(121910));
(void)({ const Value t184282 = P15_82875; ({ const Value t184283[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t184284[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_82876, undefined, t184284, uint32_t(1)); })}; invoke(t184282, NM(275), SITE(121911), t184283, uint32_t(2)); }); });
(void)({ const Value t184285 = P15_82875; ({ const Value t184286[] = {({ const Value t184287 = global(NM(175), SITE(121912)); ({ const Value t184288[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13649, "", 2, {}, 2))}; invoke(t184287, NM(131), SITE(121913), t184288, uint32_t(2)); }); }), ({ const Value t184289[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_82876, undefined, t184289, uint32_t(1)); }), Value(0.8)}; invoke(t184285, NM(276), SITE(121914), t184286, uint32_t(3)); }); });
(void)({ const Value t184290 = P15_82875; ({ const Value t184291[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t184292[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_82876, undefined, t184292, uint32_t(1)); })}; invoke(t184290, NM(113), SITE(121915), t184291, uint32_t(5)); }); });
for (Walk t184293(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t184293.next();) { Value a2_82879 = t184293.now();
{
(void)({ const Value t184294 = P15_82875; ({ const Value t184295[] = {Value((num(a2_82879) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t184296[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_82876, undefined, t184296, uint32_t(1)); })}; invoke(t184294, NM(113), SITE(121916), t184295, uint32_t(5)); }); });
(void)({ const Value t184297 = P15_82875; ({ const Value t184298[] = {listed({listed({Value((num(a2_82879) - 5.0)), Value(60.0)}), listed({add(a2_82879, Value(5.0)), Value(60.0)}), listed({add(a2_82879, Value(7.0)), Value(0.0)}), listed({Value((num(a2_82879) - 7.0)), Value(0.0)})}), ({ const Value t184299 = K_82872; ({ const Value t184300[] = {({ const Value t184301 = K_82872; ({ const Value t184302[] = {get(i_82873, NM(139), SITE(121917)), ({ const Value t184303 = get(K_82872, NM(192), SITE(121918)); ({ const Value t184304[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t184303, NM(297), SITE(121919), t184304, uint32_t(1)); }); })}; invoke(t184301, NM(313), SITE(121920), t184302, uint32_t(2)); }); }), Value(0.8)}; invoke(t184299, NM(263), SITE(121921), t184300, uint32_t(2)); }); }), Value(false)}; invoke(t184297, NM(275), SITE(121922), t184298, uint32_t(3)); }); });
}
}
{ double e_82880 = 0.0;
for (; (e_82880 < 3.0); (e_82880 = (e_82880 + 1.0))) {
(void)({ const Value t184306 = P15_82875; ({ const Value t184307[] = {Value(((-23.0) + (e_82880 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t184308[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_82876, undefined, t184308, uint32_t(1)); })}; invoke(t184306, NM(113), SITE(121923), t184307, uint32_t(5)); }); });
} }
(void)({ const Value t184309[] = {K_82872, P15_82875, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_82873, NM(137), SITE(121924))}; call(G.steam_3291, undefined, t184309, uint32_t(8)); });
if (less(({ const Value t184310[] = {K_82872}; call(G.eve3_3242, undefined, t184310, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_82881 = 0.0;
for (; (e_82881 < 9.0); (e_82881 = (e_82881 + 1.0))) {
(void)({ const Value t184312 = T5_82874; ({ const Value t184313[] = {({ const Value t184314 = P15_82875; ({ const Value t184315[] = {Value(((-110.0) + (e_82881 * 27.0)))}; invoke(t184314, NM(114), SITE(121925), t184315, uint32_t(1)); }); }), ({ const Value t184316 = P15_82875; ({ const Value t184317[] = {Value(75.0)}; invoke(t184316, NM(271), SITE(121926), t184317, uint32_t(1)); }); }), Value(1.4)}; invoke(t184312, NM(225), SITE(121927), t184313, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 100998
Value w13651(const Call& c) { (void)c;     Value __82888 = c[0]; Value e_82889 = c[1]; 
return listed({Value(((-46.0) + (num(e_82889) * 11.4))), Value(5.0), TX(2333)});
}
// function 101483
Value w13695(const Call& c) { (void)c;     Value __83244 = c[0]; Value e_83245 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_83245) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_83245) * 3.0))), Value(1.5)})});
}
// function 102084
Value w13755(const Call& c) { Globals& G = *now_; (void)c;   const Value K_83599 = c.fn->held_()[0]; const Value q2_83600 = c.fn->held_()[1]; const Value T5_83601 = c.fn->held_()[2];  Value X_83602 = c[0]; Value d_83603 = c[1]; Value u_83604 = c[2]; 
(void)({ const Value t186357 = K_83599; ({ const Value t186358[] = {X_83602, get(q2_83600, NM(139), SITE(122977)), ({ Obj* t186359 = object(3); copyInto(t186359, ({ const Value t186360 = K_83599; ({ const Value t186361[] = {get(q2_83600, NM(141), SITE(122978))}; invoke(t186360, NM(379), SITE(122979), t186361, uint32_t(1)); }); })); t186359->put(NM(145), d_83603); t186359->put(NM(142), ({ const Value t186362[] = {u_83604}; call(G.step3_3393, undefined, t186362, uint32_t(1)); })); Value{t186359}; })}; invoke(t186357, NM(157), SITE(122980), t186358, uint32_t(3)); }); });
(void)({ const Value t186363 = K_83599; ({ const Value t186364[] = {TX(8807), add(X_83602, Value((num(d_83603) * 1.3))), get(q2_83600, NM(139), SITE(122981)), made(SHAPE(1671), {d_83603, Value((num(u_83604) * 7.0)), (less(({ const Value t186365 = T5_83601; ({ const Value t186366[] = {Value(4.0)}; invoke(t186365, NM(158), SITE(122982), t186366, uint32_t(1)); }); }), Value(0.75), 0) ? TX(8808) : TX(1901))})}; invoke(t186363, NM(1087), SITE(122983), t186364, uint32_t(4)); }); });
const Value t186373 = listOf(listed({({ const Value t186367 = K_83599; ({ const Value t186368[] = {X_83602, get(q2_83600, NM(139), SITE(122984))}; invoke(t186367, NM(323), SITE(122985), t186368, uint32_t(2)); }); }), ({ const Value t186369 = K_83599; ({ const Value t186370[] = {({ const Value t186371 = get(K_83599, NM(150), SITE(122986)); ({ const Value t186372[] = {X_83602}; invoke(t186371, NM(42), SITE(122987), t186372, uint32_t(1)); }); }), get(q2_83600, NM(139), SITE(122988))}; invoke(t186369, NM(324), SITE(122989), t186370, uint32_t(2)); }); }), get(T5_83601, NM(265), SITE(122990))})); Value x_83605 = element(t186373, 0.0); Value y_83606 = element(t186373, 1.0); Value m3_83607 = element(t186373, 2.0);
(void)({ const Value t186374 = get(K_83599, NM(160), SITE(122991)); invoke(t186374, NM(180), SITE(122992), nullptr, uint32_t(0)); });
(void)({ const Value t186375 = get(K_83599, NM(160), SITE(122993)); ({ const Value t186376[] = {add(x_83605, Value(((num(d_83603) * 0.3) * num(m3_83607)))), Value((num(y_83606) - (0.85 * num(m3_83607))))}; invoke(t186375, NM(187), SITE(122994), t186376, uint32_t(2)); }); });
(void)({ const Value t186377 = get(K_83599, NM(160), SITE(122995)); ({ const Value t186378[] = {add(x_83605, Value(((num(d_83603) * 0.8) * num(m3_83607)))), Value((num(y_83606) - (0.4 * num(m3_83607)))), add(x_83605, Value(((num(d_83603) * 1.5) * num(m3_83607)))), Value((num(y_83606) - (0.5 * num(m3_83607))))}; invoke(t186377, NM(243), SITE(122996), t186378, uint32_t(4)); }); });
(void)({ Value t186383 = get(K_83599, NM(160), SITE(122997)); ({ const Value t186382 = ({ const Value t186380 = ({ const Value t186379[] = {K_83599}; call(G.near6_2510, undefined, t186379, uint32_t(1)); }); ({ const Value t186381[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t186380, undefined, t186381, uint32_t(1)); }); }); set(t186383, NM(179), t186382, SITE(122998)); t186382; }); });
(void)({ const double t186384 = 0.9; set(get(K_83599, NM(160), SITE(122999)), NM(183), Value(t186384), SITE(123000)); t186384; });
(void)({ const Value t186385 = get(K_83599, NM(160), SITE(123001)); invoke(t186385, NM(184), SITE(123002), nullptr, uint32_t(0)); });
return undefined;
}
// kimonos 102381
Value w13785(const Call& c) { Globals& G = *now_; (void)c;     Value K_83831 = c[0]; Value q2_83832 = c[1]; Value T5_83833 = c[2]; 
double n3_83834 = (1.0 + double(i32((num(({ const Value t187042 = T5_83833; ({ const Value t187043[] = {Value(3.0)}; invoke(t187042, NM(158), SITE(123387), t187043, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_83835 = ({ const Value t187044 = G.WHEN_3235; ({ const Value t187045[] = {({ const Value t187046[] = {K_83831}; call(G.dayOf2_3230, undefined, t187046, uint32_t(1)); })}; invoke(t187044, NM(1694), SITE(123388), t187045, uint32_t(1)); }); }); bool still12_83836 = less(({ const Value t187047 = T5_83833; ({ const Value t187048[] = {Value(4.0)}; invoke(t187047, NM(158), SITE(123389), t187048, uint32_t(1)); }); }), Value(0.3), 0); bool par_83837 = ((less(get(get(K_83831, NM(192), SITE(123390)), NM(293), SITE(123391)), Value(0.7), 1) && less(get(get(K_83831, NM(151), SITE(123392)), NM(207), SITE(123393)), Value(0.5), 0)) && less(({ const Value t187049 = T5_83833; ({ const Value t187050[] = {Value(5.0)}; invoke(t187049, NM(158), SITE(123394), t187050, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_83838 = Value(function(w13786, "one9", 4, {K_83831, q2_83832, summer3_83835, Value(par_83837), T5_83833}, 2));
if (still12_83836) {
{ double j_83846 = 0.0;
for (; (j_83846 < n3_83834); (j_83846 = (j_83846 + 1.0))) {
(void)({ Value t187053 = ({ Value t187052 = get(q2_83832, NM(78), SITE(123395)); add(t187052, Value((j_83846 * 0.9))); }); double t187054 = j_83846; f13786(t187053, Value(t187054), Value((truthy(double(i32(j_83846) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_83831, q2_83832, summer3_83835, par_83837, T5_83833); });
} }
} else {
(void)({ const Value t187055[] = {K_83831, q2_83832, T5_83833, Value(n3_83834), Value(44.0), Value(0.75), one9_83838}; call(G.walkers3_3392, undefined, t187055, uint32_t(7)); });
}
return undefined;
}
// sospost 102749
Value w13825(const Call& c) { Globals& G = *now_; (void)c;     Value K_84096 = c[0]; Value q2_84097 = c[1]; Value T5_84098 = c[2]; 
Value P15_84099 = ({ const Value t187880[] = {K_84096, T5_84098}; call(G.at8_3388, undefined, t187880, uint32_t(2)); }); Value f3_84100 = ({ const Value t187881[] = {K_84096}; call(G.near6_2510, undefined, t187881, uint32_t(1)); });
(void)({ const Value t187882 = P15_84099; ({ const Value t187883[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t187884[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_84100, undefined, t187884, uint32_t(1)); })}; invoke(t187882, NM(113), SITE(123878), t187883, uint32_t(5)); }); });
(void)({ const Value t187885 = P15_84099; ({ const Value t187886[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t187887[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84100, undefined, t187887, uint32_t(1)); })}; invoke(t187885, NM(113), SITE(123879), t187886, uint32_t(5)); }); });
(void)({ const Value t187888 = P15_84099; ({ const Value t187889[] = {TX(8870), Value(0.0), Value(1.68), Value(0.36), ({ const Value t187890[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_84100, undefined, t187890, uint32_t(1)); })}; invoke(t187888, NM(39), SITE(123880), t187889, uint32_t(5)); }); });
(void)({ const Value t187891 = P15_84099; ({ const Value t187892[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t187893[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_84100, undefined, t187893, uint32_t(1)); })}; invoke(t187891, NM(113), SITE(123881), t187892, uint32_t(5)); }); });
(void)({ const Value t187894 = P15_84099; ({ const Value t187895[] = {TX(8870), Value(0.0), Value(1.72), Value(0.34), ({ const Value t187896[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84100, undefined, t187896, uint32_t(1)); })}; invoke(t187894, NM(39), SITE(123882), t187895, uint32_t(5)); }); });
(void)({ const Value t187897 = P15_84099; ({ const Value t187898[] = {TX(8871), Value(0.0), Value(0.98), Value(0.15), ({ const Value t187899[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_84100, undefined, t187899, uint32_t(1)); })}; invoke(t187897, NM(39), SITE(123883), t187898, uint32_t(5)); }); });
return undefined;
}
// lead 106091
Value f14080(Value x_85282, Value W9_85272) { Globals& G = *now_; 
return ({ const Value t190035[] = {Value(6.8), Value(9.2), Value(({ double t190037 = (num(x_85282) - num(get(W9_85272, NM(6), SITE(125198)))); (t190037 / ({ Value t190036 = get(W9_85272, NM(662), SITE(125199)); (num(t190036) - num(get(W9_85272, NM(6), SITE(125200)))); })); }))}; call(G.mix3_257, undefined, t190035, uint32_t(3)); });
}
// constructor 106613
Value w14115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_85433 = c[0]; 
(void)({ const Value t190181 = scene3_85433; set(self, NM(160), t190181, SITE(125263)); t190181; });
(void)({ const Value t190182 = construct(global(NM(423), SITE(125264)), nullptr, uint32_t(0)); set(self, NM(265), t190182, SITE(125265)); t190182; });
return self;
}
// function 109295
Value w14325(const Call& c) { (void)c;   const Value K_86744 = c.fn->held_()[0]; const Value SHEET4_86752 = c.fn->held_()[1]; const Value CHAIR_86755 = c.fn->held_()[2];  Value a2_86800 = c[0]; 
(void)({ const Value t193096 = K_86744; ({ const Value t193097[] = {a2_86800, Value(3.6), Value(4.0), Value(3.0), ({ const Value t193098 = K_86744; ({ const Value t193099[] = {SHEET4_86752}; invoke(t193098, NM(1063), SITE(126770), t193099, uint32_t(1)); }); })}; invoke(t193096, NM(1203), SITE(126771), t193097, uint32_t(5)); }); });
{ double i_86801 = 0.0;
for (; (i_86801 < 4.0); (i_86801 = (i_86801 + 1.0))) {
(void)({ const Value t193101 = K_86744; ({ const Value t193102[] = {({ Value t193103 = add(a2_86800, Value(0.5)); add(t193103, Value((i_86801 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t193104 = K_86744; invoke(t193104, NM(158), SITE(126772), nullptr, uint32_t(0)); }))))), ({ const Value t193105 = K_86744; ({ const Value t193106[] = {CHAIR_86755}; invoke(t193105, NM(1063), SITE(126773), t193106, uint32_t(1)); }); })}; invoke(t193101, NM(718), SITE(126774), t193102, uint32_t(3)); }); });
} }
return undefined;
}
// africa 110702
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87028 = c[0]; 
return ({ Arr* t193585 = array(2); spread(t193585, (truthy(get(R5_87028, NM(1587), SITE(127078))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t193585, (truthy(get(R5_87028, NM(1607), SITE(127079))) ? G.FARS_3750 : Value(array()))); Value{t193585}; });
}
// MOUTH 111210
Value w14464(const Call& c) { (void)c;   Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87437 = c[0]; Value t194302 = c[1]; if (t194302.undef()) t194302 = Value(24.0); Value n3_87438 = t194302; 
Value l_87439 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_87440 = 0.0;
for (; less(Value(j_87440), n3_87438, 2); (j_87440 = (j_87440 + 1.0))) {
(void)({ const Value t194304 = l_87439; ({ const Value t194305[] = {({ const Value t194306 = _Moon_87250->v; ({ const Value t194307[] = {f3_87437, Value((j_87440 / num(n3_87438)))}; invoke(t194306, NM(3218), SITE(127652), t194307, uint32_t(2)); }); })}; invoke(t194304, NM(2), SITE(127653), t194305, uint32_t(1)); }); });
} }
(void)({ const Value t194308 = l_87439; ({ const Value t194309[] = {listed({add(get(f3_87437, NM(1714), SITE(127654)), Value(1.4)), Value((-0.02))})}; invoke(t194308, NM(2), SITE(127655), t194309, uint32_t(1)); }); });
return l_87439;
}
// half6 111519
double f14535(Value s2_87864, Value d_87824) { 
return std::sqrt(Jmax(0.0, ({ double t195012 = Jpow((num(get(d_87824, NM(121), SITE(127954))) - 3.0), 2.0); (t195012 - Jpow((num(s2_87864) - num(get(d_87824, NM(613), SITE(127955)))), 2.0)); })));
}
// step 111924
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t195638 = !truthy(get(self, NM(1006), SITE(128450))); !t195638 ? Value(t195638) : get(self, NM(3227), SITE(128451)); }))) {
{
(void)({ const Value t195639 = self; invoke(t195639, NM(122), SITE(128452), nullptr, uint32_t(0)); });
(void)({ const Value t195641 = ({ const Value t195640 = self; invoke(t195640, NM(3227), SITE(128453), nullptr, uint32_t(0)); }); set(self, NM(1006), t195641, SITE(128454)); t195641; });
(void)({ const Value t195644 = ({ Arr* t195642 = array(1); spread(t195642, ({ const Value t195643 = get(self, NM(1006), SITE(128455)); invoke(t195643, NM(1333), SITE(128456), nullptr, uint32_t(0)); })); Value{t195642}; }); set(self, NM(75), t195644, SITE(128457)); t195644; });
(void)({ const double t195645 = 0.0; set(self, NM(54), Value(t195645), SITE(128458)); t195645; });
return undefined;
}
}
if (!truthy(get(self, NM(1006), SITE(128459)))) {
{
(void)({ const Value t195646 = self; invoke(t195646, NM(122), SITE(128460), nullptr, uint32_t(0)); });
(void)({ const Value t195647 = get(self, NM(146), SITE(128461)); set(self, NM(3228), t195647, SITE(128462)); t195647; });
Value D10_88387 = ({ const Value t195648 = construct(global(NM(423), SITE(128463)), nullptr, uint32_t(0)); set(self, NM(1006), t195648, SITE(128464)); t195648; }); Value w_88388 = get(get(self, NM(1338), SITE(128465)), NM(4), SITE(128466)); Value q2_88389 = get(self, NM(726), SITE(128467)); Value a2_88390 = ({ const Value t195650 = get(q2_88389, NM(126), SITE(128468)); !t195650.none() ? t195650 : Value(({ Value t195649 = get(q2_88389, NM(613), SITE(128469)); (num(t195649) - num(get(q2_88389, NM(121), SITE(128470)))); })); }); Value b_88391 = ({ const Value t195652 = get(q2_88389, NM(127), SITE(128471)); !t195652.none() ? t195652 : ({ Value t195651 = get(q2_88389, NM(613), SITE(128472)); add(t195651, get(q2_88389, NM(121), SITE(128473))); }); });
(void)({ const Value t195653 = construct(global(NM(423), SITE(128474)), nullptr, uint32_t(0)); set(self, NM(696), t195653, SITE(128475)); t195653; });
for (Walk t195654(listed({Value((-1.0)), Value(1.0)})); t195654.next();) { Value side7_88392 = t195654.now();
{
Value Q6_88393 = ({ const Value t195655[] = {w_88388, q2_88389, side7_88392}; call(G.place32_3061, undefined, t195655, uint32_t(3)); });
(void)f3374(w_88388, Q6_88393, a2_88390, b_88391, Value(function(w14654, "", 2, {Q6_88393, D10_88387, side7_88392, self}, 2)), undefined);
}
}
if (!equal(get(q2_88389, NM(57), SITE(128476)), TX(1868))) {
(void)({ const Value t195656 = self; ({ const Value t195657[] = {a2_88390, b_88391}; invoke(t195656, NM(1748), SITE(128477), t195657, uint32_t(2)); }); });
}
(void)({ const Value t195660 = ({ Arr* t195658 = array(1); spread(t195658, ({ const Value t195659 = D10_88387; invoke(t195659, NM(1333), SITE(128478), nullptr, uint32_t(0)); })); Value{t195658}; }); set(self, NM(75), t195660, SITE(128479)); t195660; });
(void)({ const double t195661 = 0.0; set(self, NM(54), Value(t195661), SITE(128480)); t195661; });
return undefined;
}
}
if (({ Value t195662 = get(self, NM(54), SITE(128481)); less(t195662, lengthOf(get(self, NM(75), SITE(128482)), SITE(128483)), 0); })) {
{
(void)({ const Value t195663 = self; ({ const Value t195664[] = {({ Value t195669 = get(self, NM(75), SITE(128484)); element(t195669, ({ const Value t195665 = self; const double t195667 = num(get(t195665, NM(54), SITE(128485))); const double t195668 = (t195667 + 1.0); set(t195665, NM(54), Value(t195668), SITE(128486)); t195667; })); })}; invoke(t195663, NM(3229), SITE(128487), t195664, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(get(self, NM(153), SITE(128488)))) {
{
(void)({ const Value t195672 = ({ const Value t195670 = get(self, NM(75), SITE(128489)); ({ const Value t195671[] = {Value(function(w14655, "", 1, {}, 2))}; invoke(t195670, NM(53), SITE(128490), t195671, uint32_t(1)); }); }); set(self, NM(75), t195672, SITE(128491)); t195672; });
(void)({ const Value t195673 = self; invoke(t195673, NM(169), SITE(128492), nullptr, uint32_t(0)); });
(void)({ const Value t195676 = ({ const Value t195674 = get(get(self, NM(1338), SITE(128493)), NM(339), SITE(128494)); ({ const Value t195675[] = {get(self, NM(3225), SITE(128495)), get(self, NM(3226), SITE(128496))}; invoke(t195674, NM(1358), SITE(128497), t195675, uint32_t(2)); }); }); set(self, NM(153), t195676, SITE(128498)); t195676; });
(void)({ const Value t195678 = ({ const Value t195677 = get(self, NM(75), SITE(128499)); invoke(t195677, NM(232), SITE(128500), nullptr, uint32_t(0)); }); set(self, NM(3230), t195678, SITE(128501)); t195678; });
return undefined;
}
}
if (truthy(lengthOf(get(self, NM(3230), SITE(128502)), SITE(128503)))) {
{
(void)({ const Value t195679 = self; ({ const Value t195680[] = {({ const Value t195681 = get(self, NM(3230), SITE(128504)); invoke(t195681, NM(223), SITE(128505), nullptr, uint32_t(0)); })}; invoke(t195679, NM(477), SITE(128506), t195680, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t195682 = get(get(self, NM(1338), SITE(128507)), NM(339), SITE(128508)); ({ const Value t195683[] = {get(self, NM(153), SITE(128509))}; invoke(t195682, NM(3172), SITE(128510), t195683, uint32_t(1)); }); });
(void)({ const bool t195684 = true; set(self, NM(1958), Value(t195684), SITE(128511)); t195684; });
return undefined;
}
// meet 113651
Value w14761(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7219;
}
// puff 114044
Value w14792(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_88891 = c[0]; Value x_88892 = c[1]; Value y_88893 = c[2]; Value vx_88894 = c[3]; Value vy_88895 = c[4]; Value life_88896 = c[5]; Value t196454 = c[6]; if (t196454.undef()) t196454 = Value(1.0); Value size2_88897 = t196454; 
Value s2_88898 = get(self, NM(766), SITE(129181)); double i_88899 = (num(get(self, NM(2625), SITE(129182))) * 9.0);
(void)({ const double t196456 = ({ Value t196455 = add(get(self, NM(2625), SITE(129183)), Value(1.0)); Jmod(num(t196455), G.NS2_3858); }); set(self, NM(2625), Value(t196456), SITE(129184)); t196456; });
(void)({ const Value t196457 = x_88892; put(s2_88898, Value(i_88899), t196457); t196457; });
(void)({ const Value t196458 = y_88893; put(s2_88898, Value((i_88899 + 1.0)), t196458); t196458; });
(void)({ const Value t196459 = vx_88894; put(s2_88898, Value((i_88899 + 2.0)), t196459); t196459; });
(void)({ const Value t196460 = vy_88895; put(s2_88898, Value((i_88899 + 3.0)), t196460); t196460; });
(void)({ const Value t196461 = life_88896; put(s2_88898, Value((i_88899 + 4.0)), t196461); t196461; });
(void)({ const double t196462 = 0.0; put(s2_88898, Value((i_88899 + 5.0)), Value(t196462)); t196462; });
(void)({ const Value t196463 = type_88891; put(s2_88898, Value((i_88899 + 6.0)), t196463); t196463; });
(void)({ const Value t196464 = size2_88897; put(s2_88898, Value((i_88899 + 7.0)), t196464); t196464; });
(void)({ const double t196466 = ({ Value t196465 = call(G.rnd2_3854, undefined, nullptr, uint32_t(0)); (num(t196465) * G.TAU56_3849); }); put(s2_88898, Value((i_88899 + 8.0)), Value(t196466)); t196466; });
return undefined;
}
// put 115693
Value w14850(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89118 = c[0]; Value col_89119 = c[1]; Value k_89120 = c[2]; Value t197064 = c[3]; if (t197064.undef()) t197064 = Value(0.0); Value w0_89121 = t197064; Value t197065 = c[4]; if (t197065.undef()) t197065 = Value(0.0); Value w1_89122 = t197065; Value t197066 = c[5]; if (t197066.undef()) t197066 = null; Value c2_89123 = t197066; Value t197067 = c[6]; if (t197067.undef()) t197067 = Value(0.0); Value s2_89124 = t197067; 
if (({ double t197068 = (num(add(get(self, NM(146), SITE(129562)), Value(1.0))) * 28.0); less(Value(t197068), get(get(self, NM(127), SITE(129563)), NM(3205), SITE(129564)), 1); })) {
{
Value b_89127 = ({ const Value t197069[] = {Value((num(get(get(self, NM(127), SITE(129565)), NM(3205), SITE(129566))) * 2.0))}; construct(global(NM(1813), SITE(129567)), t197069, uint32_t(1)); });
(void)({ const Value t197071 = ({ const Value t197070[] = {b_89127}; construct(global(NM(1174), SITE(129568)), t197070, uint32_t(1)); }); ({ const Value t197072[] = {get(self, NM(569), SITE(129569))}; invoke(t197071, NM(200), SITE(129570), t197072, uint32_t(1)); }); });
(void)({ const Value t197073 = b_89127; set(self, NM(127), t197073, SITE(129571)); t197073; });
(void)({ const Value t197075 = ({ const Value t197074[] = {b_89127}; construct(global(NM(540), SITE(129572)), t197074, uint32_t(1)); }); set(self, NM(202), t197075, SITE(129573)); t197075; });
(void)({ const Value t197077 = ({ const Value t197076[] = {b_89127}; construct(global(NM(1174), SITE(129574)), t197076, uint32_t(1)); }); set(self, NM(569), t197077, SITE(129575)); t197077; });
}
}
double i_89125 = (num(get(self, NM(146), SITE(129576))) * 7.0); double j_89126 = ((num(get(self, NM(146), SITE(129577))) * 28.0) + 12.0);
(void)({ Value t197079 = get(self, NM(202), SITE(129578)); ({ const Value t197078 = element(p_89118, 0.0); put(t197079, Value(i_89125), t197078); t197078; }); });
(void)({ Value t197081 = get(self, NM(202), SITE(129579)); ({ const Value t197080 = element(p_89118, 1.0); put(t197081, Value((i_89125 + 1.0)), t197080); t197080; }); });
(void)({ Value t197083 = get(self, NM(202), SITE(129580)); ({ const Value t197082 = element(p_89118, 2.0); put(t197083, Value((i_89125 + 2.0)), t197082); t197082; }); });
(void)({ Value t197086 = get(self, NM(569), SITE(129581)); ({ const Value t197085 = ({ const Value t197084[] = {element(col_89119, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197084, uint32_t(3)); }); put(t197086, Value(j_89126), t197085); t197085; }); });
(void)({ Value t197089 = get(self, NM(569), SITE(129582)); ({ const Value t197088 = ({ const Value t197087[] = {element(col_89119, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197087, uint32_t(3)); }); put(t197089, Value((j_89126 + 1.0)), t197088); t197088; }); });
(void)({ Value t197092 = get(self, NM(569), SITE(129583)); ({ const Value t197091 = ({ const Value t197090[] = {element(col_89119, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197090, uint32_t(3)); }); put(t197092, Value((j_89126 + 2.0)), t197091); t197091; }); });
(void)({ const Value t197093 = k_89120; put(get(self, NM(569), SITE(129584)), Value((j_89126 + 3.0)), t197093); t197093; });
(void)({ const Value t197094 = w0_89121; put(get(self, NM(202), SITE(129585)), Value((i_89125 + 4.0)), t197094); t197094; });
(void)({ const Value t197095 = w1_89122; put(get(self, NM(202), SITE(129586)), Value((i_89125 + 5.0)), t197095); t197095; });
if (truthy(c2_89123)) {
{
(void)({ Value t197098 = get(self, NM(569), SITE(129587)); ({ const Value t197097 = ({ const Value t197096[] = {element(c2_89123, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197096, uint32_t(3)); }); put(t197098, Value((j_89126 + 12.0)), t197097); t197097; }); });
(void)({ Value t197101 = get(self, NM(569), SITE(129588)); ({ const Value t197100 = ({ const Value t197099[] = {element(c2_89123, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197099, uint32_t(3)); }); put(t197101, Value((j_89126 + 13.0)), t197100); t197100; }); });
(void)({ Value t197104 = get(self, NM(569), SITE(129589)); ({ const Value t197103 = ({ const Value t197102[] = {element(c2_89123, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t197102, uint32_t(3)); }); put(t197104, Value((j_89126 + 14.0)), t197103); t197103; }); });
(void)({ Value t197107 = get(self, NM(569), SITE(129590)); ({ const double t197106 = ((num(({ const Value t197105[] = {s2_89124, Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t197105, uint32_t(3)); })) * 255.0) + 0.5); put(t197107, Value((j_89126 + 15.0)), Value(t197106)); t197106; }); });
}
} else {
{
(void)({ Value t197114 = get(self, NM(569), SITE(129594)); ({ const double t197113 = ({ Value t197112 = get(self, NM(569), SITE(129593)); ({ const double t197111 = ({ Value t197110 = get(self, NM(569), SITE(129592)); ({ const double t197109 = ({ const double t197108 = 0.0; put(get(self, NM(569), SITE(129591)), Value((j_89126 + 15.0)), Value(t197108)); t197108; }); put(t197110, Value((j_89126 + 14.0)), Value(t197109)); t197109; }); }); put(t197112, Value((j_89126 + 13.0)), Value(t197111)); t197111; }); }); put(t197114, Value((j_89126 + 12.0)), Value(t197113)); t197113; }); });
}
}
({ const Value t197115 = self; const Value t197117 = get(t197115, NM(146), SITE(129595)); const double t197118 = (num(t197117) + 1.0); set(t197115, NM(146), Value(t197118), SITE(129596)); t197118; });
return undefined;
}
// open11 116694
Value f15002(Value p_89952, Value off3_89693) { 
return ({ const Value t198846 = off3_89693; ({ const Value t198847[] = {Value(function(w15003, "", 1, {p_89952}, 2))}; invoke(t198846, NM(56), SITE(131095), t198847, uint32_t(1)); }); });
}
// tops2 117183
Value w15097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_90497 = c.fn->held_()[0]; const Value out10_90495 = c.fn->held_()[1]; const Value side7_90493 = c.fn->held_()[2]; const Value w_90496 = c.fn->held_()[3];  Value s2_90500 = c[0]; Value j_90501 = c[1]; Value D10_90502 = c[2]; 
Value key7_90503 = add(Value((num(s2_90500) * 64.0)), j_90501);
Value v_90504 = ({ const Value t199811 = M7_90497; ({ const Value t199812[] = {key7_90503}; invoke(t199811, NM(197), SITE(131895), t199812, uint32_t(1)); }); });
if (({ Value t199813 = v_90504; !equal(t199813, ({ 0.0; undefined; })); })) {
return v_90504;
}
(void)(v_90504 = Value(0.0));
Value p_90505 = ({ const Value t199814 = self; ({ const Value t199815[] = {s2_90500, out10_90495}; invoke(t199814, NM(194), SITE(131896), t199815, uint32_t(2)); }); }); Value o_90506 = ({ Value t199816 = (less(side7_90493, Value(0.0), 0) ? get(p_90505, NM(1698), SITE(131897)) : get(p_90505, NM(1699), SITE(131898))); add(t199816, element(D10_90502, j_90501)); }); Value y_90507 = ({ const Value t199817 = self; ({ const Value t199818[] = {p_90505, Value((num(side7_90493) * num(o_90506)))}; invoke(t199817, NM(1707), SITE(131899), t199818, uint32_t(2)); }); });
if (less(y_90507, Value(78.0), 1)) {
{
Value h4_90508 = ({ const Value t199819 = self; ({ const Value t199820[] = {p_90505, side7_90493, o_90506, y_90507}; invoke(t199819, NM(915), SITE(131900), t199820, uint32_t(4)); }); });
if ((less(side7_90493, Value(0.0), 1) || equal(({ const Value t199821 = self; ({ const Value t199822[] = {s2_90500, y_90507, h4_90508}; invoke(t199821, NM(1509), SITE(131901), t199822, uint32_t(3)); }); }), null))) {
(void)(v_90504 = ({ const Value t199823 = self; ({ const Value t199824[] = {s2_90500, y_90507, h4_90508, side7_90493}; invoke(t199823, NM(1044), SITE(131902), t199824, uint32_t(4)); }); }));
}
if (less(v_90504, Value(0.0), 1)) {
(void)(v_90504 = Value(({ Value t199833 = v_90504; (num(t199833) * ({ double t199832 = (1.0 - num(({ const Value t199825[] = {Value(({ Value t199830 = ({ const Value t199826 = get(self, NM(79), SITE(131903)); ({ const Value t199827[] = {Value((num(s2_90500) - 9.0)), y_90507, side7_90493}; invoke(t199826, NM(333), SITE(131904), t199827, uint32_t(3)); }); }); Jmax(num(t199830), num(({ const Value t199828 = get(self, NM(79), SITE(131905)); ({ const Value t199829[] = {add(s2_90500, Value(9.0)), y_90507, side7_90493}; invoke(t199828, NM(333), SITE(131906), t199829, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_259, undefined, t199825, uint32_t(3)); }))); (t199832 * (6.5 + (7.0 * num(({ const Value t199831[] = {get(w_90496, NM(137), SITE(131907)), Value(78.0), Value(Jround(num(s2_90500))), Value(double(i32(num(y_90507)) | i32(0.0)))}; call(G.hash_260, undefined, t199831, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t199834 = M7_90497; ({ const Value t199835[] = {key7_90503, v_90504}; invoke(t199834, NM(200), SITE(131908), t199835, uint32_t(2)); }); });
return v_90504;
}
// throws 117756
Value w15167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90980 = c[0]; Value put7_90981 = c[1]; Value half6_90982 = c[2]; Value lean5_90983 = c[3]; Value deep4_90984 = c[4]; Value u_90985 = c[5]; 
Value c2_90986 = get(i_90980, NM(1730), SITE(133206)); Value T5_90987 = ({ Value t200910; t200910 = ({ const Value t200911 = get(c2_90986, NM(367), SITE(133207)); if (t200911.none()) goto L200909; get(t200911, NM(431), SITE(133208)); }); L200909: t200910; });
if (truthy(({ const bool t200912 = !truthy(T5_90987); t200912 ? Value(t200912) : get(self, NM(351), SITE(133209)); }))) {
return undefined;
}
Value V5_90988 = Value(array()); Value h4_90989 = get(T5_90987, NM(203), SITE(133210)); double n3_90990 = std::ceil((num(half6_90982) / 10.0)); double low9_90991 = Jmax(0.0, num(get(c2_90986, NM(257), SITE(133211)))); double v0_90992 = (less(get(c2_90986, NM(257), SITE(133215)), Value(0.0), 0) ? ({ Value t200914 = get(c2_90986, NM(258), SITE(133212)); (num(t200914) / ({ Value t200913 = get(c2_90986, NM(258), SITE(133213)); (num(t200913) - num(get(c2_90986, NM(257), SITE(133214)))); })); }) : 1.0);
{ double e_90995 = 0.0;
for (; (e_90995 < n3_90990); (e_90995 = (e_90995 + 1.0))) {
{
double a3_90996 = ({ double t200917 = (-num(half6_90982)); (t200917 + (({ double t200916 = (2.0 * num(half6_90982)); (t200916 * e_90995); }) / n3_90990)); }); double b_90997 = (a3_90996 + ((2.0 * num(half6_90982)) / n3_90990));
if ((less(({ const Value t200918[] = {Value(a3_90996)}; call(u_90985, undefined, t200918, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t200919[] = {Value(b_90997)}; call(u_90985, undefined, t200919, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t200920(listed({listed({Value(a3_90996), Value(v0_90992)}), listed({Value(b_90997), Value(v0_90992)}), listed({Value(b_90997), Value(0.0)}), listed({Value(a3_90996), Value(v0_90992)}), listed({Value(b_90997), Value(0.0)}), listed({Value(a3_90996), Value(0.0)})})); t200920.next();) { const Value t200921 = listOf(t200920.now()); Value x_90998 = element(t200921, 0.0); Value v_90999 = element(t200921, 1.0);
(void)({ const Value t200922 = V5_90988; ({ Arr* t200923 = array(6); spread(t200923, ({ const Value t200924[] = {x_90998, Value(0.0)}; call(put7_90981, undefined, t200924, uint32_t(2)); })); t200923->push(({ const Value t200925[] = {x_90998}; call(u_90985, undefined, t200925, uint32_t(1)); })); t200923->push(v_90999); t200923->push(Value(0.0)); t200923->push((truthy(v_90999) ? Value(low9_90991) : get(c2_90986, NM(258), SITE(133216)))); spread(t200923, lean5_90983); const Value t200923r = invoke(t200922, NM(2), SITE(133217), t200923->a, uint32_t(t200923->n)); keep(t200923); t200923r; }); });
}
}
} }
for (Walk t200926(get(T5_90987, NM(370), SITE(133218))); t200926.next();) { const Value t200927 = listOf(t200926.now()); Value m3_91000 = element(t200927, 0.0); Value H6_91001 = element(t200927, 1.0);
{
if (less(Value(std::fabs(num(m3_91000))), half6_90982, 1)) {
continue;
}
Value q2_91002 = ({ const Value t200928[] = {m3_91000, Value(0.0)}; call(put7_90981, undefined, t200928, uint32_t(2)); }); double a3_91003 = ({ Value t200929 = get(c2_90986, NM(255), SITE(133219)); Jmax(num(t200929), (num(m3_91000) - 3.0)); }); double b_91004 = ({ Value t200930 = get(c2_90986, NM(256), SITE(133220)); Jmin(num(t200930), num(add(m3_91000, Value(3.0)))); }); double vt_91005 = Jmax(0.0, ({ double t200932 = ((num(get(c2_90986, NM(258), SITE(133221))) - num(H6_91001)) - 1.0); (t200932 / ({ Value t200931 = get(c2_90986, NM(258), SITE(133222)); (num(t200931) - num(get(c2_90986, NM(257), SITE(133223)))); })); })); double ht_91006 = ({ Value t200934 = get(c2_90986, NM(258), SITE(133224)); (num(t200934) - (vt_91005 * ({ Value t200933 = get(c2_90986, NM(258), SITE(133225)); (num(t200933) - num(get(c2_90986, NM(257), SITE(133226)))); }))); });
for (Walk t200935(listed({listed({Value(a3_91003), Value(1.0)}), listed({Value(b_91004), Value(1.0)}), listed({Value(b_91004), Value(0.0)}), listed({Value(a3_91003), Value(1.0)}), listed({Value(b_91004), Value(0.0)}), listed({Value(a3_91003), Value(0.0)})})); t200935.next();) { const Value t200936 = listOf(t200935.now()); Value x_91007 = element(t200936, 0.0); Value v_91008 = element(t200936, 1.0);
(void)({ const Value t200937 = V5_90988; ({ Arr* t200938 = array(6); spread(t200938, q2_91002); t200938->push(({ const Value t200939[] = {x_91007}; call(u_90985, undefined, t200939, uint32_t(1)); })); t200938->push(Value((truthy(v_91008) ? v0_90992 : vt_91005))); t200938->push(Value((num(x_91007) - num(m3_91000)))); t200938->push(Value((truthy(v_91008) ? low9_90991 : ht_91006))); spread(t200938, lean5_90983); const Value t200938r = invoke(t200937, NM(2), SITE(133227), t200938->a, uint32_t(t200938->n)); keep(t200938); t200938r; }); });
}
}
}

double a2_90994 = 0.0;
{ double e_91015 = 1.0;
for (; ({ double t200941 = e_91015; less(Value(t200941), lengthOf(h4_90989, SITE(133228)), 2); }); (e_91015 = (e_91015 + 1.0))) {
{
if (((({ double t200942 = e_91015; less(Value(t200942), lengthOf(h4_90989, SITE(133229)), 0); }) && (std::fabs(({ Value t200943 = element(h4_90989, e_91015); (num(t200943) - num(element(h4_90989, a2_90994))); })) < 0.5)) && (({ double t200944 = e_91015; (t200944 - a2_90994); }) < 12.0))) {
continue;
}
double m0_91016 = ({ double t200947 = (-num(half6_90982)); Jmax(t200947, num(({ Value t200946 = get(T5_90987, NM(255), SITE(133230)); add(t200946, Value(({ double t200945 = a2_90994; (t200945 * num(get(T5_90987, NM(424), SITE(133231)))); }))); }))); }); double m1_91017 = Jmin(num(half6_90982), num(({ Value t200949 = get(T5_90987, NM(255), SITE(133232)); add(t200949, Value(({ double t200948 = e_91015; (t200948 * num(get(T5_90987, NM(424), SITE(133233)))); }))); }))); Value H6_91018 = element(h4_90989, a2_90994);
if ((less(H6_91018, Value(2.4), 1) && (m1_91017 > m0_91016))) {
{
(void)({ Value t200952 = ({ const Value t200950[] = {Value(m0_91016), Value(0.0)}; call(put7_90981, undefined, t200950, uint32_t(2)); }); f15168(t200952, ({ const Value t200951[] = {Value(m1_91017), Value(0.0)}; call(put7_90981, undefined, t200951, uint32_t(2)); }), H6_91018, H6_91018, V5_90988, lean5_90983); });
for (Walk t200953(listed({listed({Value(m0_91016), element(h4_90989, (a2_90994 - 1.0))}), listed({Value(m1_91017), element(h4_90989, e_91015)})})); t200953.next();) { const Value t200954 = listOf(t200953.now()); Value m3_91019 = element(t200954, 0.0); Value near13_91020 = element(t200954, 1.0);
if (!less(near13_91020, Value((num(H6_91018) - 1.5)), 1)) {
(void)({ Value t200957 = ({ const Value t200955[] = {m3_91019, Value(0.0)}; call(put7_90981, undefined, t200955, uint32_t(2)); }); f15168(t200957, ({ const Value t200956[] = {m3_91019, deep4_90984}; call(put7_90981, undefined, t200956, uint32_t(2)); }), H6_91018, H6_91018, V5_90988, lean5_90983); });
}
}
}
}
(void)(a2_90994 = e_91015);
}
} }
if (truthy(lengthOf(V5_90988, SITE(133234)))) {
(void)({ const Value t200961 = ({ const Value t200958 = get(self, NM(339), SITE(133235)); ({ const Value t200959[] = {TX(288), ({ const Value t200960[] = {V5_90988}; construct(global(NM(540), SITE(133236)), t200960, uint32_t(1)); })}; invoke(t200958, NM(1797), SITE(133237), t200959, uint32_t(2)); }); }); set(i_90980, NM(586), t200961, SITE(133238)); t200961; });
}
return undefined;
}
// bare 117849
Value w15181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91126 = c[0]; Value t201115 = c[1]; if (t201115.undef()) t201115 = Value(0.0); Value lead_91127 = t201115; 
double B13_91128 = ((num(s2_91126) - 30.0) + Jmin(0.0, num(lead_91127))); Value E2_91129 = add(add(s2_91126, Value(300.0)), Value(Jmax(0.0, num(lead_91127))));
{ double k_91130 = std::floor((B13_91128 / G.PIECE_3950));
for (; ({ double t201117 = k_91130; (t201117 <= std::floor((num(E2_91129) / G.PIECE_3950))); }); (k_91130 = (k_91130 + 1.0))) {
if (!truthy(({ const Value t201118 = get(self, NM(218), SITE(133399)); ({ const Value t201119[] = {Value(k_91130)}; invoke(t201118, NM(58), SITE(133400), t201119, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_91131 = std::floor((B13_91128 / G.WOOD6_3954));
for (; ({ double t201121 = k_91131; (t201121 <= std::floor((num(E2_91129) / G.WOOD6_3954))); }); (k_91131 = (k_91131 + 1.0))) {
if (!truthy(({ const Value t201122 = get(self, NM(785), SITE(133401)); ({ const Value t201123[] = {Value(k_91131)}; invoke(t201122, NM(58), SITE(133402), t201123, uint32_t(1)); }); }))) {
return Value(false);
}
} }
for (Walk t201124(({ const Value t201125 = get(self, NM(218), SITE(133403)); invoke(t201125, NM(1333), SITE(133404), nullptr, uint32_t(0)); })); t201124.next();) { Value q2_91132 = t201124.now();
if ((less(get(q2_91132, NM(78), SITE(133405)), E2_91129, 0) && less(({ Value t201126 = get(q2_91132, NM(78), SITE(133406)); add(t201126, Value(G.PIECE_3950)); }), Value(B13_91128), 1))) {
{
for (Walk t201127(get(q2_91132, NM(467), SITE(133407))); t201127.next();) { Value i_91133 = t201127.now();
if ((((!truthy(get(i_91133, NM(1004), SITE(133408))) && !truthy(get(i_91133, NM(1798), SITE(133409)))) && less(get(i_91133, NM(114), SITE(133410)), E2_91129, 0)) && ((num(get(i_91133, NM(114), SITE(133411))) - num(s2_91126)) > Jmin((-50.0), num(lead_91127))))) {
return Value(true);
}
}
}
}
}
return Value(false);
}
// want 117858
Value w15182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91134 = c[0]; Value most2_91135 = c[1]; Value t201128 = c[2]; if (t201128.undef()) t201128 = Value(0.0); Value lead_91136 = t201128; 
if (truthy(({ const Value t201129 = lengthOf(get(get(self, NM(152), SITE(133412)), NM(3164), SITE(133413)), SITE(133414)); !truthy(t201129) ? t201129 : Value(!truthy(get(self, NM(1482), SITE(133415)))); }))) {
return ({ const Value t201130 = get(self, NM(152), SITE(133416)); ({ const Value t201131[] = {Value(4.0)}; invoke(t201130, NM(1456), SITE(133417), t201131, uint32_t(1)); }); });
}
Box* n3_91137 = box(Value(0.0));
Value ring7_91138 = Value(function(w15183, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_91137), 0), most2_91135, self}, 2));
Value S37_91139 = add(s2_91134, Value(Jmax(0.0, num(lead_91136)))); double B13_91140 = ((num(s2_91134) - 30.0) + Jmin(0.0, num(lead_91136)));
(void)({ const Value t201132[] = {get(self, NM(218), SITE(133418)), Value(std::floor((B13_91140 / G.PIECE_3950))), Value(std::floor(({ Value t201133 = add(S37_91139, Value(700.0)); (num(t201133) / G.PIECE_3950); }))), Value(function(w15184, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91138, undefined, t201132, uint32_t(5)); });
(void)({ const Value t201134[] = {get(self, NM(785), SITE(133419)), Value(std::floor((B13_91140 / G.WOOD6_3954))), Value(std::floor(({ Value t201135 = add(S37_91139, Value(900.0)); (num(t201135) / G.WOOD6_3954); }))), Value(function(w15185, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91138, undefined, t201134, uint32_t(5)); });
double a2_91141 = std::floor((B13_91140 / G.PIECE_3950)); double e_91142 = ({ double t201137 = std::ceil(({ Value t201136 = add(S37_91139, Value(G.SEE2_3951)); (num(t201136) / G.DEEP4_3952); })); (t201137 * G.DEEP4_3952); });
(void)({ const Value t201138[] = {get(self, NM(218), SITE(133420)), Value(a2_91141), Value(((e_91142 / G.PIECE_3950) - 1.0)), Value(function(w15186, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201138, uint32_t(4)); });
(void)({ const Value t201139[] = {get(self, NM(326), SITE(133421)), Value(std::floor(({ Value t201140 = add(s2_91134, Value(G.SEE2_3951)); (num(t201140) / G.DEEP4_3952); }))), Value(std::floor(({ Value t201141 = add(S37_91139, Value(G.FAR9_3953)); (num(t201141) / G.DEEP4_3952); }))), Value(function(w15187, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201139, uint32_t(4)); });
(void)({ const Value t201142[] = {get(self, NM(785), SITE(133422)), Value(std::floor((B13_91140 / G.WOOD6_3954))), Value(std::floor(({ Value t201143 = add(S37_91139, Value(G.TREES3_3955)); (num(t201143) / G.WOOD6_3954); }))), Value(function(w15188, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201142, uint32_t(4)); });
return n3_91137->v;
}
// herd 118205
Value w15209(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91261 = c[0]; 
bool first3_91262 = !truthy(get(self, NM(3312), SITE(133933))); Value F7_91263 = ({ const Value t201585 = self; Value t201584 = get(t201585, NM(3312), SITE(133934)); if (!truthy(t201584)) { t201584 = construct(global(NM(423), SITE(133936)), nullptr, uint32_t(0)); set(t201585, NM(3312), t201584, SITE(133935)); } t201584; });
for (Walk t201586(({ const Value t201587 = F7_91263; invoke(t201587, NM(1333), SITE(133937), nullptr, uint32_t(0)); })); t201586.next();) { Value e_91264 = t201586.now();
(void)({ const double t201588 = 0.0; set(e_91264, NM(132), Value(t201588), SITE(133938)); t201588; });
}
(void)({ const Value t201589 = get(q2_91261, NM(1292), SITE(133939)); set(self, NM(1292), t201589, SITE(133940)); t201589; });
(void)({ const Value t201590 = get(q2_91261, NM(2954), SITE(133941)); ({ const Value t201591[] = {Value(function(w15210, "", 2, {F7_91263, q2_91261, Value(first3_91262), self}, 2))}; invoke(t201590, NM(21), SITE(133942), t201591, uint32_t(1)); }); });
(void)({ const Value t201592 = null; set(q2_91261, NM(2954), t201592, SITE(133943)); t201592; });
return undefined;
}
// function 118484
Value w15248(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_91425 = c.fn->held_()[0];  Value n3_91435 = c[0]; Value i_91436 = c[1]; 
return ({ const Value t202082[] = {n3_91435, element(get(B13_91425, NM(303), SITE(134391)), i_91436), Value(0.55)}; call(G.mix10_4005, undefined, t202082, uint32_t(3)); });
}
// function 119730
Value w15270(const Call& c) { (void)c;   const double g_91513 = num(c.fn->held_()[0]);  Value t_91514 = c[0]; 
return Value((num(t_91514) / g_91513));
}
// lid 120377
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91714 = c[0]; 
(void)({ const Value t202772[] = {P15_91714, G.WAGON_4055, ({ const Value t202773 = get(get(P15_91714, NM(143), SITE(134633)), NM(734), SITE(134634)); truthy(t202773) ? t202773 : TX(588); })}; call(G.livery_4058, undefined, t202772, uint32_t(3)); });
return undefined;
}
// back 122037
Value w15456(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92007 = c[0]; 
Value e_92008 = ({ const Value t204586[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov2_4026, undefined, t204586, uint32_t(4)); });
(void)({ const Value t204587 = P15_92007; ({ const Value t204588[] = {e_92008, Value(0.9), TX(2576), Value(0.6)}; invoke(t204587, NM(204), SITE(135146), t204588, uint32_t(4)); }); });
(void)({ const Value t204589 = P15_92007; ({ const Value t204590[] = {e_92008, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.4), TX(242), Value(0.0)}), listed({Value(0.75), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t204589, NM(266), SITE(135147), t204590, uint32_t(4)); }); });
(void)({ const Value t204591 = P15_92007; ({ const Value t204592[] = {({ const Value t204593[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx2_4025, undefined, t204593, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(0.4), TX(263), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t204591, NM(1868), SITE(135148), t204592, uint32_t(4)); }); });
(void)({ const Value t204594[] = {P15_92007, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_4069, undefined, t204594, uint32_t(6)); });
(void)({ const Value t204595 = P15_92007; ({ const Value t204596[] = {({ const Value t204597[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4025, undefined, t204597, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t204595, NM(202), SITE(135149), t204596, uint32_t(2)); }); });
(void)({ const Value t204598 = P15_92007; ({ const Value t204599[] = {({ const Value t204600[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx2_4025, undefined, t204600, uint32_t(5)); }), Value(1.6), TX(242), Value(0.9)}; invoke(t204598, NM(204), SITE(135150), t204599, uint32_t(4)); }); });
(void)({ const Value t204601 = P15_92007; ({ const Value t204602[] = {TX(9149), Value(1.6), TX(242), Value(0.9)}; invoke(t204601, NM(204), SITE(135151), t204602, uint32_t(4)); }); });
(void)({ const Value t204603 = P15_92007; ({ const Value t204604[] = {({ const Value t204605[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4024, undefined, t204605, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t204603, NM(202), SITE(135152), t204604, uint32_t(2)); }); });
(void)({ const Value t204606 = P15_92007; ({ const Value t204607[] = {({ const Value t204608[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_4024, undefined, t204608, uint32_t(4)); }), Value(0.8), TX(263), Value(0.7)}; invoke(t204606, NM(204), SITE(135153), t204607, uint32_t(4)); }); });
(void)({ const Value t204609 = P15_92007; ({ const Value t204610[] = {({ const Value t204611[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov2_4026, undefined, t204611, uint32_t(3)); }), TX(2603)}; invoke(t204609, NM(127), SITE(135154), t204610, uint32_t(2)); }); });
(void)({ const Value t204612 = P15_92007; ({ const Value t204613[] = {({ const Value t204614[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov2_4026, undefined, t204614, uint32_t(3)); }), TX(242)}; invoke(t204612, NM(127), SITE(135155), t204613, uint32_t(2)); }); });
(void)({ const Value t204615 = P15_92007; ({ const Value t204616[] = {({ const Value t204617[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t204617, uint32_t(5)); }), TX(2602)}; invoke(t204615, NM(202), SITE(135156), t204616, uint32_t(2)); }); });
(void)({ const Value t204618 = P15_92007; ({ const Value t204619[] = {({ const Value t204620[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t204620, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.15)})})}; invoke(t204618, NM(266), SITE(135157), t204619, uint32_t(4)); }); });
(void)({ const Value t204621 = P15_92007; ({ const Value t204622[] = {TX(9150), Value(0.7), TX(242), Value(0.7)}; invoke(t204621, NM(204), SITE(135158), t204622, uint32_t(4)); }); });
(void)({ const Value t204623 = P15_92007; ({ const Value t204624[] = {({ const Value t204625[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov2_4026, undefined, t204625, uint32_t(3)); }), TX(2603)}; invoke(t204623, NM(202), SITE(135159), t204624, uint32_t(2)); }); });
(void)({ const Value t204626 = P15_92007; ({ const Value t204627[] = {({ const Value t204628[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov2_4026, undefined, t204628, uint32_t(3)); }), TX(2603)}; invoke(t204626, NM(202), SITE(135160), t204627, uint32_t(2)); }); });
(void)f4933(P15_92007, 118.0, undefined);
return undefined;
}
// nose 122843
Value w15509(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92150 = c[0]; 
(void)({ const Value t205307 = P15_92150; ({ const Value t205308[] = {({ const Value t205309[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t205309, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.3), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t205307, NM(266), SITE(135379), t205308, uint32_t(4)); }); });
(void)({ const Value t205310 = P15_92150; ({ const Value t205311[] = {({ const Value t205312[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t205312, uint32_t(7)); }), Value(0.6), TX(2576), Value(0.5)}; invoke(t205310, NM(204), SITE(135380), t205311, uint32_t(4)); }); });
for (Walk t205313(listed({Value(36.0)})); t205313.next();) { Value x_92151 = t205313.now();
(void)({ const Value t205314[] = {P15_92150, ({ const Value t205315[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx2_4025, undefined, t205315, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_4068, undefined, t205314, uint32_t(5)); });
}
(void)f4950(P15_92150, TX(387), undefined);
return undefined;
}
// nose 123778
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92351 = c[0]; 
Value v_92352 = ({ const Value t206573[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_4027, undefined, t206573, uint32_t(7)); });
(void)({ const Value t206574[] = {P15_92351, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_4140, undefined, t206574, uint32_t(3)); });
if (!truthy(get(get(P15_92351, NM(143), SITE(135848)), NM(720), SITE(135849)))) {
{
(void)({ Value t206575 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t206576 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4923(P15_92351, Value(0.0), Value(152.0), 0.95, t206575, t206576, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t206577 = P15_92351; ({ const Value t206578[] = {v_92352, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4035, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t206577, NM(266), SITE(135850), t206578, uint32_t(4)); }); });
(void)({ const Value t206579 = P15_92351; ({ const Value t206580[] = {v_92352, Value(2.6), TX(2581), Value(1.0)}; invoke(t206579, NM(204), SITE(135851), t206580, uint32_t(4)); }); });
(void)({ const Value t206581 = P15_92351; ({ const Value t206582[] = {v_92352, Value(0.8), TX(363), Value(0.8)}; invoke(t206581, NM(204), SITE(135852), t206582, uint32_t(4)); }); });
(void)({ const Value t206583 = P15_92351; ({ const Value t206584[] = {TX(9282), Value(1.1), TX(242), Value(0.95)}; invoke(t206583, NM(204), SITE(135853), t206584, uint32_t(4)); }); });
Value f3_92353 = ({ const Value t206585[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_4024, undefined, t206585, uint32_t(6)); });
(void)({ const Value t206586 = P15_92351; ({ const Value t206587[] = {({ const Value t206588[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_4024, undefined, t206588, uint32_t(4)); }), TX(242), Value(0.34)}; invoke(t206586, NM(202), SITE(135854), t206587, uint32_t(3)); }); });
(void)({ const Value t206589 = P15_92351; ({ const Value t206590[] = {f3_92353, TX(387)}; invoke(t206589, NM(202), SITE(135855), t206590, uint32_t(2)); }); });
(void)({ const Value t206591 = P15_92351; ({ const Value t206592[] = {f3_92353, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206591, NM(266), SITE(135856), t206592, uint32_t(4)); }); });
(void)({ const Value t206593 = P15_92351; ({ const Value t206594[] = {f3_92353, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_4033, Value(0.3)}), listed({Value(0.25), G.SH_4033, Value(0.0)}), listed({Value(0.75), G.SH_4033, Value(0.0)}), listed({Value(1.0), G.SH_4033, Value(0.3)})})}; invoke(t206593, NM(1868), SITE(135857), t206594, uint32_t(4)); }); });
(void)({ const Value t206595 = P15_92351; ({ const Value t206596[] = {f3_92353, Value(0.6), TX(2576), Value(0.7)}; invoke(t206595, NM(204), SITE(135858), t206596, uint32_t(4)); }); });
(void)({ const Value t206597 = P15_92351; ({ const Value t206598[] = {({ const Value t206599[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_4027, undefined, t206599, uint32_t(5)); }), TX(2632)}; invoke(t206597, NM(202), SITE(135859), t206598, uint32_t(2)); }); });
(void)({ const Value t206600 = P15_92351; ({ const Value t206601[] = {TX(9283), Value(3.0), TX(2602), Value(1.0)}; invoke(t206600, NM(204), SITE(135860), t206601, uint32_t(4)); }); });
Value m3_92354 = TX(9284);
(void)({ const Value t206602 = P15_92351; ({ const Value t206603[] = {m3_92354, TX(387)}; invoke(t206602, NM(202), SITE(135861), t206603, uint32_t(2)); }); });
(void)({ const Value t206604 = P15_92351; ({ const Value t206605[] = {m3_92354, Value(0.5), TX(2576), Value(0.7)}; invoke(t206604, NM(204), SITE(135862), t206605, uint32_t(4)); }); });
(void)({ const Value t206606 = P15_92351; ({ const Value t206607[] = {({ const Value t206608[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4026, undefined, t206608, uint32_t(3)); }), TX(363)}; invoke(t206606, NM(202), SITE(135863), t206607, uint32_t(2)); }); });
(void)({ const Value t206609 = P15_92351; ({ const Value t206610[] = {TX(212), glue({TX(9285)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t206609, NM(287), SITE(135864), t206610, uint32_t(3)); }); });
(void)({ const Value t206611 = P15_92351; ({ const Value t206612[] = {({ const Value t206613[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov2_4026, undefined, t206613, uint32_t(3)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t206611, NM(204), SITE(135865), t206612, uint32_t(4)); }); });
(void)({ const Value t206614 = P15_92351; ({ const Value t206615[] = {TX(1937), ({ const Value t206616[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov2_4026, undefined, t206616, uint32_t(3)); })}; invoke(t206614, NM(287), SITE(135866), t206615, uint32_t(2)); }); });
(void)({ const Value t206617 = P15_92351; ({ const Value t206618[] = {({ const Value t206619[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov2_4026, undefined, t206619, uint32_t(3)); }), Value(1.0), TX(363), Value(0.9)}; invoke(t206617, NM(570), SITE(135867), t206618, uint32_t(4)); }); });
(void)({ const Value t206620 = P15_92351; ({ const Value t206621[] = {TX(9286), Value(1.8), TX(363), Value(1.0)}; invoke(t206620, NM(570), SITE(135868), t206621, uint32_t(4)); }); });
(void)({ const Value t206622 = P15_92351; ({ const Value t206623[] = {({ const Value t206624[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx2_4025, undefined, t206624, uint32_t(5)); }), TX(2581)}; invoke(t206622, NM(127), SITE(135869), t206623, uint32_t(2)); }); });
return undefined;
}
// function 124761
Value w15664(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92536 = c.fn->held_()[0];   
Value p_92537 = ({ const Value t207596[] = {t_92536}; call(G.pts2_4155, undefined, t207596, uint32_t(1)); }); Value q2_92538 = ({ const Value t207600 = ({ const Value t207599 = ({ const Value t207597 = p_92537; ({ const Value t207598[] = {Value(function(w15665, "", 1, {}, 2))}; invoke(t207597, NM(53), SITE(136164), t207598, uint32_t(1)); }); }); invoke(t207599, NM(222), SITE(136165), nullptr, uint32_t(0)); }); ({ const Value t207601[] = {Value(function(w15666, "", 1, {}, 2))}; invoke(t207600, NM(16), SITE(136166), t207601, uint32_t(1)); }); });
return f4964(({ Arr* t207602 = array(2); spread(t207602, p_92537); spread(t207602, q2_92538); Value{t207602}; }), Value(true));
}
// rear 126646
Value w15728(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93011 = c[0]; 
Value B13_93012 = ({ const Value t211456[] = {G.S42_4173, TX(10125)}; call(G.hull4_4158, undefined, t211456, uint32_t(2)); });
(void)({ const Value t211457 = P15_93011; ({ const Value t211458[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t211457, NM(719), SITE(137509), t211458, uint32_t(3)); }); });
(void)({ const Value t211459 = P15_93011; ({ const Value t211460[] = {({ const Value t211461[] = {TX(10126)}; call(G.m_4157, undefined, t211461, uint32_t(1)); }), TX(242)}; invoke(t211459, NM(202), SITE(137510), t211460, uint32_t(2)); }); });
(void)({ const Value t211462 = P15_93011; ({ const Value t211463[] = {B13_93012}; invoke(t211462, NM(202), SITE(137511), t211463, uint32_t(1)); }); });
(void)({ const Value t211464[] = {P15_93011, B13_93012, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round11_4161, undefined, t211464, uint32_t(6)); });
(void)({ const Value t211465 = P15_93011; ({ const Value t211466[] = {({ const Value t211467[] = {TX(10127)}; call(G.s_4156, undefined, t211467, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(0.6), TX(289), Value(0.22)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t211465, NM(1869), SITE(137512), t211466, uint32_t(4)); }); });
Value G17_93013 = ({ const Value t211468[] = {TX(10128)}; call(G.m_4157, undefined, t211468, uint32_t(1)); });
(void)({ const Value t211469 = P15_93011; ({ const Value t211470[] = {G17_93013, TX(242)}; invoke(t211469, NM(202), SITE(137513), t211470, uint32_t(2)); }); });
(void)({ const Value t211471 = P15_93011; ({ const Value t211472[] = {({ const Value t211473[] = {TX(10129)}; call(G.m_4157, undefined, t211473, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t211471, NM(266), SITE(137514), t211472, uint32_t(4)); }); });
(void)({ const Value t211474 = P15_93011; ({ const Value t211475[] = {TX(362), ({ const Value t211476[] = {TX(10130)}; call(G.m_4157, undefined, t211476, uint32_t(1)); }), TX(8997)}; invoke(t211474, NM(287), SITE(137515), t211475, uint32_t(3)); }); });
(void)({ const Value t211477 = P15_93011; ({ const Value t211478[] = {({ const Value t211479[] = {TX(10131)}; call(G.s_4156, undefined, t211479, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(0.6), TX(289), Value(0.18)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t211477, NM(1869), SITE(137516), t211478, uint32_t(4)); }); });
Value H6_93014 = ({ const Value t211480[] = {TX(10132)}; call(G.s_4156, undefined, t211480, uint32_t(1)); });
(void)({ const Value t211481 = P15_93011; ({ const Value t211482[] = {H6_93014}; invoke(t211481, NM(127), SITE(137517), t211482, uint32_t(1)); }); });
(void)({ const Value t211483 = P15_93011; ({ const Value t211484[] = {H6_93014, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.4), TX(356), Value(0.5)}), listed({Value(1.0), TX(1850), Value(0.95)})})}; invoke(t211483, NM(1869), SITE(137518), t211484, uint32_t(4)); }); });
(void)({ const Value t211485 = P15_93011; ({ const Value t211486[] = {H6_93014, Value(0.35), TX(2576), Value(0.4)}; invoke(t211485, NM(570), SITE(137519), t211486, uint32_t(4)); }); });
Value L3_93015 = ({ const Value t211487[] = {TX(10133)}; call(G.m_4157, undefined, t211487, uint32_t(1)); });
(void)({ const Value t211488 = P15_93011; ({ const Value t211489[] = {L3_93015}; invoke(t211488, NM(202), SITE(137520), t211489, uint32_t(1)); }); });
(void)({ const Value t211490 = P15_93011; ({ const Value t211491[] = {L3_93015, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1850), Value(0.85)}), listed({Value(0.45), TX(356), Value(0.55)}), listed({Value(0.72), TX(356), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t211490, NM(266), SITE(137521), t211491, uint32_t(4)); }); });
(void)({ const Value t211492 = P15_93011; ({ const Value t211493[] = {({ const Value t211494[] = {TX(10134)}; call(G.s_4156, undefined, t211494, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t211492, NM(204), SITE(137522), t211493, uint32_t(4)); }); });
(void)({ const Value t211495 = P15_93011; ({ const Value t211496[] = {TX(10135), Value(0.4), TX(2576), Value(0.8)}; invoke(t211495, NM(570), SITE(137523), t211496, uint32_t(4)); }); });
(void)({ const Value t211497 = P15_93011; ({ const Value t211498[] = {({ const Value t211499[] = {TX(10136)}; call(G.s_4156, undefined, t211499, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t211497, NM(204), SITE(137524), t211498, uint32_t(4)); }); });
for (Walk t211500(listed({listed({Value(73.6), Value(80.6), TX(1937)}), listed({Value(58.4), Value(81.8), TX(2595)})})); t211500.next();) { const Value t211501 = listOf(t211500.now()); Value x_93022 = element(t211501, 0.0); Value y_93023 = element(t211501, 1.0); Value k_93024 = element(t211501, 2.0);
{
(void)({ const Value t211502 = P15_93011; ({ const Value t211503[] = {({ const Value t211504[] = {x_93022, y_93023, Value(7.0)}; call(G.ring4_4159, undefined, t211504, uint32_t(3)); }), TX(242)}; invoke(t211502, NM(127), SITE(137525), t211503, uint32_t(2)); }); });
(void)({ const Value t211505 = P15_93011; ({ const Value t211506[] = {TX(47), ({ const Value t211507[] = {x_93022, y_93023, Value(6.3)}; call(G.ring4_4159, undefined, t211507, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t211505, NM(287), SITE(137526), t211506, uint32_t(3)); }); });
(void)({ const Value t211508 = P15_93011; ({ const Value t211509[] = {({ const Value t211510[] = {x_93022, y_93023, Value(3.7)}; call(G.ring4_4159, undefined, t211510, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t211508, NM(127), SITE(137527), t211509, uint32_t(2)); }); });
(void)({ const Value t211511 = P15_93011; ({ const Value t211512[] = {k_93024, ({ const Value t211513[] = {x_93022, y_93023, Value(2.6)}; call(G.ring4_4159, undefined, t211513, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t211511, NM(287), SITE(137528), t211512, uint32_t(3)); }); });
(void)({ const Value t211514 = P15_93011; ({ const Value t211515[] = {({ const Value t211516[] = {x_93022, y_93023, Value(3.5)}; call(G.ring4_4159, undefined, t211516, uint32_t(3)); }), Value((num(y_93023) - 3.5)), add(y_93023, Value(3.5)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t211514, NM(1869), SITE(137529), t211515, uint32_t(4)); }); });
(void)({ const Value t211517 = P15_93011; ({ const Value t211518[] = {({ const Value t211519[] = {x_93022, y_93023, Value(2.6)}; call(G.ring4_4159, undefined, t211519, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t211517, NM(570), SITE(137530), t211518, uint32_t(4)); }); });
}
}
(void)({ const Value t211520 = P15_93011; ({ const Value t211521[] = {({ const Value t211522[] = {TX(10137)}; call(G.m_4157, undefined, t211522, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.45), TX(356), Value(0.02)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t211520, NM(266), SITE(137531), t211521, uint32_t(4)); }); });
Value U2_93016 = ({ const Value t211523[] = {TX(10138)}; call(G.m_4157, undefined, t211523, uint32_t(1)); });
(void)({ const Value t211524 = P15_93011; ({ const Value t211525[] = {U2_93016, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.55), TX(356), Value(0.16)}), listed({Value(0.86), TX(356), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.34)})})}; invoke(t211524, NM(266), SITE(137532), t211525, uint32_t(4)); }); });
(void)({ const Value t211526 = P15_93011; ({ const Value t211527[] = {({ const Value t211528[] = {TX(10139)}; call(G.s_4156, undefined, t211528, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211526, NM(570), SITE(137533), t211527, uint32_t(4)); }); });
(void)({ const Value t211529 = P15_93011; ({ const Value t211530[] = {({ const Value t211531[] = {TX(10140)}; call(G.s_4156, undefined, t211531, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.75)}; invoke(t211529, NM(570), SITE(137534), t211530, uint32_t(4)); }); });
Value K_93017 = ({ const Value t211532[] = {TX(10141)}; call(G.s_4156, undefined, t211532, uint32_t(1)); });
(void)({ const Value t211533 = P15_93011; ({ const Value t211534[] = {K_93017, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.7), TX(356), Value(0.34)}), listed({Value(1.0), TX(1850), Value(0.7)})})}; invoke(t211533, NM(1869), SITE(137535), t211534, uint32_t(4)); }); });
(void)({ const Value t211535 = P15_93011; ({ const Value t211536[] = {({ const Value t211537[] = {TX(10142)}; call(G.s_4156, undefined, t211537, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t211535, NM(204), SITE(137536), t211536, uint32_t(4)); }); });
(void)({ const Value t211538 = P15_93011; ({ const Value t211539[] = {({ const Value t211540[] = {TX(10143)}; call(G.s_4156, undefined, t211540, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.3)}; invoke(t211538, NM(570), SITE(137537), t211539, uint32_t(4)); }); });
(void)({ const Value t211541 = P15_93011; ({ const Value t211542[] = {({ const Value t211543[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box5_4160, undefined, t211543, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t211541, NM(127), SITE(137538), t211542, uint32_t(3)); }); });
(void)({ const Value t211544 = P15_93011; ({ const Value t211545[] = {({ const Value t211546[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring4_4159, undefined, t211546, uint32_t(3)); }), TX(242)}; invoke(t211544, NM(202), SITE(137539), t211545, uint32_t(2)); }); });
(void)({ const Value t211547 = P15_93011; ({ const Value t211548[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t211547, NM(631), SITE(137540), t211548, uint32_t(4)); }); });
for (Walk t211549(listed({Value(43.0), Value(70.0)})); t211549.next();) { Value x_93025 = t211549.now();
(void)({ const Value t211550 = P15_93011; ({ const Value t211551[] = {({ const Value t211552[] = {x_93025, Value((less(x_93025, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring4_4159, undefined, t211552, uint32_t(3)); }), Value(0.25), TX(2576), Value(0.7)}; invoke(t211550, NM(570), SITE(137541), t211551, uint32_t(4)); }); });
}
(void)({ const Value t211553 = P15_93011; ({ const Value t211554[] = {({ const Value t211555[] = {TX(10144)}; call(G.m_4157, undefined, t211555, uint32_t(1)); }), TX(242)}; invoke(t211553, NM(202), SITE(137542), t211554, uint32_t(2)); }); });
Value D10_93018 = ({ const Value t211556[] = {TX(10145)}; call(G.m_4157, undefined, t211556, uint32_t(1)); });
(void)({ const Value t211557 = P15_93011; ({ const Value t211558[] = {D10_93018, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t211557, NM(202), SITE(137543), t211558, uint32_t(2)); }); });
(void)({ const Value t211559 = P15_93011; ({ const Value t211560[] = {D10_93018, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.8), TX(242), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t211559, NM(266), SITE(137544), t211560, uint32_t(4)); }); });
Value J4_93019 = ({ const Value t211561[] = {TX(10146)}; call(G.m_4157, undefined, t211561, uint32_t(1)); });
(void)({ const Value t211562 = P15_93011; ({ const Value t211563[] = {J4_93019}; invoke(t211562, NM(202), SITE(137545), t211563, uint32_t(1)); }); });
(void)({ const Value t211564 = P15_93011; ({ const Value t211565[] = {J4_93019, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.7), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t211564, NM(266), SITE(137546), t211565, uint32_t(4)); }); });
(void)({ const Value t211566 = P15_93011; ({ const Value t211567[] = {J4_93019, Value(0.3), TX(2576), Value(0.6)}; invoke(t211566, NM(204), SITE(137547), t211567, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_93011; ({ const Value t211569[] = {({ const Value t211570[] = {TX(10147)}; call(G.s_4156, undefined, t211570, uint32_t(1)); })}; invoke(t211568, NM(127), SITE(137548), t211569, uint32_t(1)); }); });
(void)({ const Value t211571 = P15_93011; ({ const Value t211572[] = {({ const Value t211573[] = {TX(10147)}; call(G.s_4156, undefined, t211573, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(356), Value(0.35)})})}; invoke(t211571, NM(1869), SITE(137549), t211572, uint32_t(4)); }); });
(void)({ const Value t211574 = P15_93011; ({ const Value t211575[] = {({ const Value t211576[] = {TX(10147)}; call(G.s_4156, undefined, t211576, uint32_t(1)); }), Value(0.25), TX(2576), Value(0.6)}; invoke(t211574, NM(570), SITE(137550), t211575, uint32_t(4)); }); });
(void)({ const Value t211577 = P15_93011; ({ const Value t211578[] = {({ const Value t211579[] = {TX(10148)}; call(G.s_4156, undefined, t211579, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211577, NM(127), SITE(137551), t211578, uint32_t(2)); }); });
Value E2_93020 = ({ const Value t211580[] = {TX(10149)}; call(G.s_4156, undefined, t211580, uint32_t(1)); });
(void)({ const Value t211581 = P15_93011; ({ const Value t211582[] = {E2_93020, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t211581, NM(127), SITE(137552), t211582, uint32_t(2)); }); });
(void)({ const Value t211583 = P15_93011; ({ const Value t211584[] = {E2_93020, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t211583, NM(1869), SITE(137553), t211584, uint32_t(4)); }); });
(void)({ const Value t211585 = P15_93011; ({ const Value t211586[] = {E2_93020, Value(0.4), TX(242), Value(0.7)}; invoke(t211585, NM(570), SITE(137554), t211586, uint32_t(4)); }); });
(void)({ const Value t211587 = P15_93011; ({ const Value t211588[] = {({ const Value t211589[] = {TX(10150)}; call(G.s_4156, undefined, t211589, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t211587, NM(127), SITE(137555), t211588, uint32_t(2)); }); });
Value O2_93021 = ({ const Value t211590[] = {TX(10151)}; call(G.s_4156, undefined, t211590, uint32_t(1)); });
(void)({ const Value t211591 = P15_93011; ({ const Value t211592[] = {O2_93021, TX(242)}; invoke(t211591, NM(127), SITE(137556), t211592, uint32_t(2)); }); });
{ double y_93026 = 29.2; double q2_93027 = 0.0;
for (; (y_93026 < 41.6); (void)(y_93026 = (y_93026 + 0.95)), (q2_93027 = (q2_93027 + 1.0))) {
{ double x_93028 = (54.6 + (Jmod(q2_93027, 2.0) * 0.6));
for (; (x_93028 < 80.0); (void)(x_93028 = (x_93028 + 1.2))) {
if ((({ double t211595 = x_93028; (t211595 > (54.0 + (Jmax(0.0, (35.0 - y_93026)) * 0.85))); }) && ({ double t211596 = x_93028; (t211596 < (79.6 - (Jmax(0.0, (34.0 - y_93026)) * 1.1))); }))) {
(void)({ const Value t211597 = P15_93011; ({ const Value t211598[] = {({ const Value t211599[] = {Value(x_93028), Value(y_93026), Value(0.3)}; call(G.ring4_4159, undefined, t211599, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t211597, NM(127), SITE(137557), t211598, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211600 = P15_93011; ({ const Value t211601[] = {O2_93021, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t211600, NM(570), SITE(137558), t211601, uint32_t(4)); }); });
for (Walk t211602(listed({Value(73.8), Value(61.8)})); t211602.next();) { Value x_93029 = t211602.now();
{
(void)({ const Value t211603 = P15_93011; ({ const Value t211604[] = {x_93029, Value(35.4), Value(5.3)}; invoke(t211603, NM(898), SITE(137559), t211604, uint32_t(3)); }); });
(void)({ const Value t211605 = P15_93011; ({ const Value t211606[] = {({ const Value t211607[] = {x_93029, Value(35.4), Value(5.0)}; call(G.ring4_4159, undefined, t211607, uint32_t(3)); }), Value(0.4), TX(363), Value(0.9)}; invoke(t211605, NM(570), SITE(137560), t211606, uint32_t(4)); }); });
(void)({ const Value t211608 = P15_93011; ({ const Value t211609[] = {({ const Value t211610[] = {x_93029, Value(35.4), Value(4.2)}; call(G.ring4_4159, undefined, t211610, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211608, NM(1869), SITE(137561), t211609, uint32_t(4)); }); });
}
}
(void)({ const Value t211611 = P15_93011; ({ const Value t211612[] = {({ const Value t211613[] = {TX(10152)}; call(G.s_4156, undefined, t211613, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211611, NM(570), SITE(137562), t211612, uint32_t(4)); }); });
return undefined;
}
// vent3 126992
Value w15762(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93196 = c[0]; Value x_93197 = c[1]; Value y_93198 = c[2]; Value w_93199 = c[3]; Value h4_93200 = c[4]; Value t212162 = c[5]; if (t212162.undef()) t212162 = Value(3.0); Value n3_93201 = t212162; Value t212163 = c[6]; if (t212163.undef()) t212163 = Value(1.0); Value m3_93202 = t212163; 
(void)({ const Value t212164 = P15_93196; ({ const Value t212165[] = {({ const Value t212166[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.8)}; call(G.box6_4186, undefined, t212166, uint32_t(5)); }), TX(242)}; invoke(t212164, NM(202), SITE(137732), t212165, uint32_t(2)); }); });
(void)({ const Value t212167 = P15_93196; ({ const Value t212168[] = {({ const Value t212169[] = {x_93197, y_93198, w_93199, h4_93200, Value(0.8)}; call(G.box6_4186, undefined, t212169, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t212167, NM(204), SITE(137733), t212168, uint32_t(4)); }); });
{ double i_93203 = 1.0;
for (; less(Value(i_93203), n3_93201, 2); (i_93203 = (i_93203 + 1.0))) {
(void)({ const Value t212171 = P15_93196; ({ const Value t212172[] = {glue({TX(260), add(x_93197, Value(0.6)), TX(1), ({ const Value t212173[] = {add(y_93198, Value(({ double t212174 = (num(h4_93200) * i_93203); (t212174 / num(add(n3_93201, Value(1.0)))); })))}; call(G.R_4177, undefined, t212173, uint32_t(1)); }), TX(2577), Value((num(w_93199) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212171, NM(204), SITE(137734), t212172, uint32_t(4)); }); });
} }
{ double i_93204 = 1.0;
for (; less(Value(i_93204), m3_93202, 2); (i_93204 = (i_93204 + 1.0))) {
(void)({ const Value t212176 = P15_93196; ({ const Value t212177[] = {glue({TX(260), ({ const Value t212178[] = {add(x_93197, Value(({ double t212179 = (num(w_93199) * i_93204); (t212179 / num(add(m3_93202, Value(1.0)))); })))}; call(G.R_4177, undefined, t212178, uint32_t(1)); }), TX(1), add(y_93198, Value(0.6)), TX(2578), Value((num(h4_93200) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t212176, NM(204), SITE(137735), t212177, uint32_t(4)); }); });
} }
return undefined;
}
// dash 131169
Value w15949(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94183 = c[0]; 
(void)({ const Value t219954[] = {P15_94183, TX(11775), Value((-28.0)), Value((-15.4))}; call(G.lid3_4278, undefined, t219954, uint32_t(4)); });
(void)({ const Value t219955 = P15_94183; ({ const Value t219956[] = {TX(11776), TX(242)}; invoke(t219955, NM(202), SITE(140545), t219956, uint32_t(2)); }); });
(void)({ const Value t219957 = P15_94183; ({ const Value t219958[] = {TX(11777), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t219957, NM(266), SITE(140546), t219958, uint32_t(4)); }); });
(void)({ const Value t219959 = P15_94183; ({ const Value t219960[] = {TX(11778), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t219959, NM(202), SITE(140547), t219960, uint32_t(2)); }); });
(void)({ const Value t219961 = P15_94183; ({ const Value t219962[] = {({ const Value t219963[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4266, undefined, t219963, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t219961, NM(202), SITE(140548), t219962, uint32_t(2)); }); });
(void)({ const Value t219964 = P15_94183; ({ const Value t219965[] = {({ const Value t219966[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_4266, undefined, t219966, uint32_t(5)); }), TX(242)}; invoke(t219964, NM(202), SITE(140549), t219965, uint32_t(2)); }); });
(void)({ const Value t219967 = P15_94183; ({ const Value t219968[] = {({ const Value t219969[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_4266, undefined, t219969, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t219967, NM(202), SITE(140550), t219968, uint32_t(2)); }); });
{ double i_94184 = 0.0;
for (; (i_94184 < 9.0); (i_94184 = (i_94184 + 1.0))) {
(void)({ const Value t219971 = P15_94183; ({ const Value t219972[] = {({ const Value t219973[] = {Value((34.0 + (Jmod(i_94184, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_94184 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_4266, undefined, t219973, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t219971, NM(202), SITE(140551), t219972, uint32_t(2)); }); });
} }
(void)({ const Value t219974[] = {P15_94183, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219974, uint32_t(7)); });
(void)({ const Value t219975[] = {P15_94183, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219975, uint32_t(7)); });
(void)({ const Value t219976 = P15_94183; ({ const Value t219977[] = {TX(11779), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t219976, NM(202), SITE(140552), t219977, uint32_t(2)); }); });
(void)({ const Value t219978 = P15_94183; ({ const Value t219979[] = {TX(11780), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t219978, NM(204), SITE(140553), t219979, uint32_t(4)); }); });
(void)({ const Value t219980 = P15_94183; ({ const Value t219981[] = {({ const Value t219982[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_4266, undefined, t219982, uint32_t(5)); }), TX(242)}; invoke(t219980, NM(202), SITE(140554), t219981, uint32_t(2)); }); });
for (Walk t219983(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t219983.next();) { Value x_94185 = t219983.now();
(void)({ const Value t219984 = P15_94183; ({ const Value t219985[] = {({ const Value t219986[] = {x_94185, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_4266, undefined, t219986, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t219984, NM(202), SITE(140555), t219985, uint32_t(2)); }); });
}
(void)({ const Value t219987[] = {P15_94183, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_4275, undefined, t219987, uint32_t(7)); });
(void)({ const Value t219988 = P15_94183; ({ const Value t219989[] = {TX(11781), Value(0.5), TX(242), Value(0.8)}; invoke(t219988, NM(204), SITE(140556), t219989, uint32_t(4)); }); });
(void)({ const Value t219990[] = {P15_94183, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_4276, undefined, t219990, uint32_t(4)); });
(void)({ const Value t219991 = P15_94183; ({ const Value t219992[] = {TX(11782), Value(0.5), TX(242), Value(0.8)}; invoke(t219991, NM(204), SITE(140557), t219992, uint32_t(4)); }); });
(void)({ const Value t219993[] = {P15_94183, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent5_4275, undefined, t219993, uint32_t(7)); });
(void)({ const Value t219994 = P15_94183; ({ const Value t219995[] = {TX(11783), Value(0.5), TX(242), Value(0.7)}; invoke(t219994, NM(204), SITE(140558), t219995, uint32_t(4)); }); });
(void)({ const Value t219996[] = {P15_94183, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_4279, undefined, t219996, uint32_t(5)); });
return undefined;
}
// dash 135880
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95341 = c[0]; 
Value tube7_95342 = TX(13413);
(void)({ const Value t228402 = P15_95341; ({ const Value t228403[] = {tube7_95342, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t228402, NM(204), SITE(143712), t228403, uint32_t(4)); }); });
(void)({ const Value t228404 = P15_95341; ({ const Value t228405[] = {TX(13414), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t228404, NM(204), SITE(143713), t228405, uint32_t(4)); }); });
(void)({ const Value t228406 = P15_95341; ({ const Value t228407[] = {TX(13415), Value(1.2), TX(242), Value(0.9)}; invoke(t228406, NM(204), SITE(143714), t228407, uint32_t(4)); }); });
(void)({ const Value t228408 = P15_95341; ({ const Value t228409[] = {TX(13416), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t228408, NM(202), SITE(143715), t228409, uint32_t(2)); }); });
(void)({ const Value t228410 = P15_95341; ({ const Value t228411[] = {TX(13417), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228410, NM(202), SITE(143716), t228411, uint32_t(2)); }); });
Value A3_95343 = ({ const Value t228412[] = {TX(13418)}; call(G.shut_4183, undefined, t228412, uint32_t(1)); });
(void)({ const Value t228413 = P15_95341; ({ const Value t228414[] = {A3_95343, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t228413, NM(202), SITE(143717), t228414, uint32_t(2)); }); });
(void)({ const Value t228415 = P15_95341; ({ const Value t228416[] = {A3_95343, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228415, NM(266), SITE(143718), t228416, uint32_t(4)); }); });
(void)({ const Value t228417 = P15_95341; ({ const Value t228418[] = {({ const Value t228419[] = {TX(13419)}; call(G.run4_4184, undefined, t228419, uint32_t(1)); }), Value(0.4), TX(263), Value(0.3)}; invoke(t228417, NM(204), SITE(143719), t228418, uint32_t(4)); }); });
{ double x_95348 = (-70.0);
for (; (x_95348 < 27.0); (void)(x_95348 = (x_95348 + 5.6))) {
{
(void)({ const Value t228421 = P15_95341; ({ const Value t228422[] = {({ const Value t228423[] = {Value(x_95348), Value((-38.0)), Value(0.5)}; call(G.ov3_4185, undefined, t228423, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228421, NM(202), SITE(143720), t228422, uint32_t(2)); }); });
(void)({ const Value t228424 = P15_95341; ({ const Value t228425[] = {({ const Value t228426[] = {Value((x_95348 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov3_4185, undefined, t228426, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228424, NM(202), SITE(143721), t228425, uint32_t(2)); }); });
}
} }
for (Walk t228427(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t228427.next();) { const Value t228428 = listOf(t228427.now()); Value x_95349 = element(t228428, 0.0); Value y_95350 = element(t228428, 1.0);
(void)({ const Value t228429 = P15_95341; ({ const Value t228430[] = {({ const Value t228431[] = {x_95349, y_95350, Value(0.5)}; call(G.ov3_4185, undefined, t228431, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228429, NM(202), SITE(143722), t228430, uint32_t(2)); }); });
}
(void)({ const Value t228432 = P15_95341; ({ const Value t228433[] = {({ const Value t228434[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4185, undefined, t228434, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t228432, NM(202), SITE(143723), t228433, uint32_t(2)); }); });
(void)({ const Value t228435 = P15_95341; ({ const Value t228436[] = {({ const Value t228437[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4185, undefined, t228437, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228435, NM(266), SITE(143724), t228436, uint32_t(4)); }); });
{ double i_95351 = 0.0;
for (; (i_95351 < 6.0); (i_95351 = (i_95351 + 1.0))) {
{
double t_95352 = ((i_95351 * M_PI) / 3.0);
(void)({ const Value t228439 = P15_95341; ({ const Value t228440[] = {({ const Value t228441[] = {Value((30.6 + (std::cos(t_95352) * 2.7))), Value(((-42.8) + (std::sin(t_95352) * 2.7))), Value(0.6)}; call(G.ov3_4185, undefined, t228441, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t228439, NM(202), SITE(143725), t228440, uint32_t(2)); }); });
}
} }
(void)({ const Value t228442 = P15_95341; ({ const Value t228443[] = {({ const Value t228444[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov3_4185, undefined, t228444, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t228442, NM(202), SITE(143726), t228443, uint32_t(2)); }); });
Value H6_95344 = ({ const Value t228445[] = {TX(13420)}; call(G.shut_4183, undefined, t228445, uint32_t(1)); });
(void)({ const Value t228446 = P15_95341; ({ const Value t228447[] = {H6_95344, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228446, NM(202), SITE(143727), t228447, uint32_t(2)); }); });
(void)({ const Value t228448 = P15_95341; ({ const Value t228449[] = {H6_95344, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t228448, NM(266), SITE(143728), t228449, uint32_t(4)); }); });
(void)({ const Value t228450 = P15_95341; ({ const Value t228451[] = {({ const Value t228452[] = {TX(13421)}; call(G.run4_4184, undefined, t228452, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t228450, NM(204), SITE(143729), t228451, uint32_t(4)); }); });
Value X_95345 = ({ const Value t228453[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4186, undefined, t228453, uint32_t(5)); });
(void)({ const Value t228454 = P15_95341; ({ const Value t228455[] = {X_95345, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t228454, NM(202), SITE(143730), t228455, uint32_t(2)); }); });
(void)({ const Value t228456 = P15_95341; ({ const Value t228457[] = {X_95345, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t228456, NM(204), SITE(143731), t228457, uint32_t(4)); }); });
(void)({ const Value t228458 = P15_95341; ({ const Value t228459[] = {({ const Value t228460[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4185, undefined, t228460, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228458, NM(202), SITE(143732), t228459, uint32_t(2)); }); });
(void)({ const Value t228461 = P15_95341; ({ const Value t228462[] = {({ const Value t228463[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4185, undefined, t228463, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t228461, NM(202), SITE(143733), t228462, uint32_t(2)); }); });
Value R5_95346 = ({ const Value t228464[] = {TX(13422)}; call(G.shut_4183, undefined, t228464, uint32_t(1)); });
(void)({ const Value t228465 = P15_95341; ({ const Value t228466[] = {R5_95346, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t228465, NM(202), SITE(143734), t228466, uint32_t(2)); }); });
(void)({ const Value t228467 = P15_95341; ({ const Value t228468[] = {R5_95346, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t228467, NM(266), SITE(143735), t228468, uint32_t(4)); }); });
(void)({ const Value t228469[] = {P15_95341, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228469, uint32_t(5)); });
(void)({ const Value t228470[] = {P15_95341, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228470, uint32_t(5)); });
(void)({ const Value t228471[] = {P15_95341, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4340, undefined, t228471, uint32_t(5)); });
(void)({ const Value t228472[] = {P15_95341, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4340, undefined, t228472, uint32_t(5)); });
(void)({ const Value t228473[] = {P15_95341, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4340, undefined, t228473, uint32_t(5)); });
for (Walk t228474(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t228474.next();) { Value x_95353 = t228474.now();
(void)({ const Value t228475[] = {P15_95341, x_95353, Value((-33.4))}; call(G.flick2_4341, undefined, t228475, uint32_t(3)); });
}
for (Walk t228476(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t228476.next();) { const Value t228477 = listOf(t228476.now()); Value x_95354 = element(t228477, 0.0); Value y_95355 = element(t228477, 1.0); Value w_95356 = element(t228477, 2.0);
{
(void)({ const Value t228478 = P15_95341; ({ const Value t228479[] = {({ const Value t228480[] = {Value((num(x_95354) - (num(w_95356) / 2.0))), Value((num(y_95355) - 0.55)), w_95356, Value(1.1), Value(0.2)}; call(G.box6_4186, undefined, t228480, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t228478, NM(202), SITE(143736), t228479, uint32_t(3)); }); });
(void)({ const Value t228481 = P15_95341; ({ const Value t228482[] = {glue({TX(260), Value(((num(x_95354) - (num(w_95356) / 2.0)) + 0.7)), TX(1), y_95355, TX(9422), Value((num(add(x_95354, Value((num(w_95356) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t228481, NM(204), SITE(143737), t228482, uint32_t(4)); }); });
}
}
(void)({ const Value t228483[] = {P15_95341, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4339, undefined, t228483, uint32_t(2)); });
(void)({ const Value t228484 = P15_95341; ({ const Value t228485[] = {({ const Value t228486[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov3_4185, undefined, t228486, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228484, NM(202), SITE(143738), t228485, uint32_t(2)); }); });
(void)({ const Value t228487 = P15_95341; ({ const Value t228488[] = {({ const Value t228489[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov3_4185, undefined, t228489, uint32_t(3)); }), TX(242)}; invoke(t228487, NM(202), SITE(143739), t228488, uint32_t(2)); }); });
(void)({ const Value t228490 = P15_95341; ({ const Value t228491[] = {({ const Value t228492[] = {TX(13423)}; call(G.shut_4183, undefined, t228492, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228490, NM(202), SITE(143740), t228491, uint32_t(2)); }); });
(void)({ const Value t228493 = P15_95341; ({ const Value t228494[] = {TX(13424), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t228493, NM(204), SITE(143741), t228494, uint32_t(4)); }); });
(void)({ const Value t228495 = P15_95341; ({ const Value t228496[] = {TX(13425), Value(0.5), TX(263), Value(0.35)}; invoke(t228495, NM(204), SITE(143742), t228496, uint32_t(4)); }); });
Value K_95347 = ({ const Value t228497[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4186, undefined, t228497, uint32_t(5)); });
(void)({ const Value t228498 = P15_95341; ({ const Value t228499[] = {K_95347, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t228498, NM(202), SITE(143743), t228499, uint32_t(2)); }); });
(void)({ const Value t228500 = P15_95341; ({ const Value t228501[] = {K_95347, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t228500, NM(266), SITE(143744), t228501, uint32_t(4)); }); });
return undefined;
}
// function 136846
Value w16244(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95949 = c.fn->held_()[0]; Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_95958 = c.fn->held_()[2];  Value __95961 = c[0]; Value j_95962 = c[1]; 
double a2_95963 = ({ double t230034 = (num(j_95962) / num(n3_95949)); (t230034 * G.TAU58_4373); });
return ({ const Value t230035[] = {({ const Value t230036 = u_95953->v; ({ const Value t230037[] = {Value(function(w16245, "", 1, {Value(a2_95963)}, 2))}; invoke(t230036, NM(16), SITE(144170), t230037, uint32_t(1)); }); }), w_95958, Value(std::sin(a2_95963))}; call(G.add9_4374, undefined, t230035, uint32_t(3)); });
}
// function 136868
Value w16252(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_95989 = c.fn->held_()[0]; const Value top3_95985 = c.fn->held_()[1]; const Value H6_95988 = c.fn->held_()[2];  Value z_95991 = c[0]; Value i_95992 = c[1]; 
return ({ const Value t230054[] = {element(W9_95989, i_95992), Value((num(({ const Value t230055[] = {z_95991}; call(top3_95985, undefined, t230055, uint32_t(1)); })) - 7.0)), ({ Value t230057 = ({ const Value t230056[] = {z_95991}; call(top3_95985, undefined, t230056, uint32_t(1)); }); add(t230057, element(H6_95988, i_95992)); }), z_95991, Value(0.32)}; call(G.rounded_4382, undefined, t230054, uint32_t(5)); });
}
// function 137701
Value w16354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_96304 = c.fn->held_()[0]; const Value m3_96340 = c.fn->held_()[1]; const Value id_96341 = c.fn->held_()[2];   
return ({ const Value t231028 = K_96304; ({ const Value t231029[] = {get(m3_96340, NM(114), SITE(145108)), get(m3_96340, NM(139), SITE(145109)), ({ Obj* t231030 = object(2); copyInto(t231030, ({ const Value t231031[] = {m3_96340, K_96304}; call(G.herdsman_1589, undefined, t231031, uint32_t(2)); })); t231030->put(NM(145), ({ const Value t231037 = ({ Value t231033; t231033 = ({ const Value t231036 = ({ const Value t231034 = get(self, NM(726), SITE(145110)); ({ const Value t231035[] = {id_96341}; invoke(t231034, NM(197), SITE(145111), t231035, uint32_t(1)); }); }); if (t231036.none()) goto L231032; get(t231036, NM(534), SITE(145112)); }); L231032: t231033; }); truthy(t231037) ? t231037 : Value(1.0); })); Value{t231030}; })}; invoke(t231028, NM(157), SITE(145113), t231029, uint32_t(3)); }); });
}
// function 138053
Value w16400(const Call& c) { Globals& G = *now_; (void)c;     Value e_96615 = c[0]; 
return ({ Value t231589 = G.BOARD3_3120; element(t231589, get(e_96615, NM(164), SITE(145558))); });
}
// function 139566
Value w16489(const Call& c) { (void)c;     Value l2_97276 = c[0]; 
return Value(equal(get(l2_97276, NM(57), SITE(147143)), TX(1937)));
}
// unit2 140175
Value w16533(const Call& c) { (void)c;     Value c2_97514 = c[0]; 
return listed({Value((num(element(c2_97514, 0.0)) / 255.0)), Value((num(element(c2_97514, 1.0)) / 255.0)), Value((num(element(c2_97514, 2.0)) / 255.0))});
}
// function 140242
Value w16545(const Call& c) { (void)c;     Value v_97553 = c[0]; 
return Value((num(v_97553) / 255.0));
}
// door 142780
Value w16771(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98711 = c[0]; 
Value I2_98712 = TX(13821);
(void)({ const Value t237967 = D10_98711; ({ const Value t237968[] = {I2_98712, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t237967, NM(202), SITE(150296), t237968, uint32_t(2)); }); });
(void)({ const Value t237969 = D10_98711; ({ const Value t237970[] = {I2_98712, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237969, NM(48), SITE(150297), t237970, uint32_t(4)); }); });
(void)({ const Value t237971 = D10_98711; ({ const Value t237972[] = {({ const Value t237973 = D10_98711; ({ const Value t237974[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t237973, NM(113), SITE(150298), t237974, uint32_t(5)); }); }), TX(242)}; invoke(t237971, NM(202), SITE(150299), t237972, uint32_t(2)); }); });
(void)({ const Value t237975 = D10_98711; ({ const Value t237976[] = {({ const Value t237977 = D10_98711; ({ const Value t237978[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t237977, NM(113), SITE(150300), t237978, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237975, NM(202), SITE(150301), t237976, uint32_t(4)); }); });
(void)({ const Value t237979 = D10_98711; ({ const Value t237980[] = {TX(13822), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t237979, NM(202), SITE(150302), t237980, uint32_t(4)); }); });
for (Walk t237981(listed({Value(34.0), Value(40.0), Value(46.0)})); t237981.next();) { Value b_98713 = t237981.now();
(void)({ const Value t237982 = D10_98711; ({ const Value t237983[] = {({ const Value t237984 = D10_98711; ({ const Value t237985[] = {b_98713, Value(31.4), add(b_98713, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t237984, NM(113), SITE(150303), t237985, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t237982, NM(202), SITE(150304), t237983, uint32_t(4)); }); });
}
(void)({ const Value t237986 = D10_98711; ({ const Value t237987[] = {TX(13823), Value(0.4), TX(242), Value(0.7)}; invoke(t237986, NM(204), SITE(150305), t237987, uint32_t(4)); }); });
(void)({ const Value t237988[] = {D10_98711, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4587, undefined, t237988, uint32_t(4)); });
return undefined;
}
// css7 143371
Value w16834(const Call& c) { (void)c;     Value q2_98978 = c[0]; Value a2_98979 = c[1]; 
return glue({TX(94), ({ const Value t238810 = q2_98978; ({ const Value t238811[] = {Value(function(w16835, "", 1, {}, 2))}; invoke(t238810, NM(16), SITE(151066), t238811, uint32_t(1)); }); }), TX(1), a2_98979, TX(22)});
}
// event 144874
Value w16945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_99429 = c[0]; Value t239862 = c[1]; if (t239862.undef()) t239862 = Value(0.0); Value a2_99430 = t239862; Value t239863 = c[2]; if (t239863.undef()) t239863 = Value(0.0); Value b_99431 = t239863; 
if ((!truthy(get(self, NM(449), SITE(151800))) || !truthy(get(self, NM(3236), SITE(151801))))) {
return undefined;
}
Value g_99432 = get(self, NM(3236), SITE(151802)); Value x_99433 = get(self, NM(255), SITE(151803)); Value v_99434 = get(self, NM(188), SITE(151804)); Value t_99435 = get(self, NM(577), SITE(151805)); Value e0_99436 = get(get(self, NM(160), SITE(151806)), NM(1996), SITE(151807));
if (equal(e_99429, Value(15.0))) {
(void)({ const Value t239864 = self; ({ const Value t239865[] = {a2_99430}; invoke(t239864, NM(1002), SITE(151808), t239865, uint32_t(1)); }); });
}
if (equal(e_99429, Value(5.0))) {
(void)({ const Value t239866 = self; ({ const Value t239867[] = {({ const Value t239868 = b_99431; truthy(t239868) ? t239868 : Value(1.0); })}; invoke(t239866, NM(3549), SITE(151809), t239867, uint32_t(1)); }); });
}
if (equal(e_99429, Value(6.0))) {
(void)({ const Value t239869 = self; ({ const Value t239870[] = {({ const Value t239871 = b_99431; truthy(t239871) ? t239871 : Value(1.0); })}; invoke(t239869, NM(3550), SITE(151810), t239870, uint32_t(1)); }); });
}
if (equal(e_99429, Value(25.0))) {
(void)({ const double t239872 = 0.0; set(self, NM(3528), Value(t239872), SITE(151811)); t239872; });
}
if (equal(e_99429, Value(23.0))) {
(void)({ const bool t239873 = true; set(self, NM(376), Value(t239873), SITE(151812)); t239873; });
}
if (equal(e_99429, Value(16.0))) {
(void)({ const Value t239874 = b_99431; set(self, NM(3541), t239874, SITE(151813)); t239874; });
}
if (equal(e_99429, Value(101.0))) {
(void)({ const bool t239875 = true; set(self, NM(2085), Value(t239875), SITE(151814)); t239875; });
}
if (equal(e_99429, Value(102.0))) {
(void)({ const bool t239876 = true; set(self, NM(2086), Value(t239876), SITE(151815)); t239876; });
}
if (truthy(({ const Value t239882 = ({ const Value t239880 = ({ const Value t239879 = ({ const Value t239878 = ({ const bool t239877 = less(e_99429, Value(100.0), 1); !t239877 ? Value(t239877) : get(self, NM(2409), SITE(151816)); }); !truthy(t239878) ? t239878 : Value(!truthy(lengthOf(get(self, NM(161), SITE(151817)), SITE(151818)))); }); !truthy(t239879) ? t239879 : Value(!truthy(get(self, NM(2060), SITE(151819)))); }); !truthy(t239880) ? t239880 : get(get(self, NM(2476), SITE(151820)), NM(676), SITE(151821)); }); !truthy(t239882) ? t239882 : Value(!truthy(({ const Value t239881 = get(self, NM(2748), SITE(151822)); !truthy(t239881) ? t239881 : Value(equal(get(get(self, NM(2748), SITE(151823)), NM(57), SITE(151824)), TX(13853))); }))); }))) {
(void)({ const Value t239883 = made(SHAPE(2267), {Value(0.0), (equal(e_99429, Value(101.0)) ? TX(13853) : TX(1291))}); set(self, NM(2748), t239883, SITE(151825)); t239883; });
}
if (equal(e_99429, Value(13.0))) {
(void)({ const Value t239884 = made(SHAPE(2268), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_99432, NM(1837), SITE(151826)), NM(8), SITE(151827)), Value(0.5), Value(1.0)}); set(self, NM(1837), t239884, SITE(151828)); t239884; });
}
if (equal(e_99429, Value(14.0))) {
(void)({ const Value t239885 = made(SHAPE(2269), {Value(0.0), Value(true), Value((num(add(x_99433, get(get(g_99432, NM(1837), SITE(151829)), NM(7), SITE(151830)))) - 3.0)), Value(1.4), Value((num(v_99434) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1837), t239885, SITE(151831)); t239885; });
}
if (equal(e_99429, Value(19.0))) {
(void)({ const double t239886 = 1.0; set(self, NM(223), Value(t239886), SITE(151832)); t239886; });
}
if (truthy(({ const Value t239888 = ({ const bool t239887 = equal(e_99429, Value(7.0)); !t239887 ? Value(t239887) : get(get(self, NM(3526), SITE(151833)), NM(2195), SITE(151834)); }); !truthy(t239888) ? t239888 : Value(less(get(get(get(self, NM(3526), SITE(151835)), NM(2195), SITE(151836)), NM(2129), SITE(151837)), Value(0.0), 1)); }))) {
(void)({ const double t239889 = 1.0; set(self, NM(3536), Value(t239889), SITE(151838)); t239889; });
}
if (equal(e_99429, Value(20.0))) {
{
(void)({ const double t239890 = 1.6; set(self, NM(223), Value(t239890), SITE(151839)); t239890; });
{ double n3_99437 = 0.0;
for (; (n3_99437 < 9.0); (n3_99437 = (n3_99437 + 1.0))) {
(void)({ const Value t239892 = self; ({ const Value t239893[] = {Value(2.0), add(x_99433, e0_99436), Value((num(get(g_99432, NM(455), SITE(151840))) * 0.6)), add(v_99434, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t239892, NM(946), SITE(151841), t239893, uint32_t(7)); }); });
} }
(void)({ const Value t239894 = get(self, NM(2476), SITE(151842)); const Value t239896 = get(t239894, NM(3548), SITE(151843)); const double t239897 = (num(t239896) - 0.5); set(t239894, NM(3548), Value(t239897), SITE(151844)); t239897; });
}
}
if ((equal(e_99429, Value(21.0)) && less(({ const Value t239898 = get(t_99435, NM(2540), SITE(151845)); !t239898.none() ? t239898 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_99438 = 0.0;
for (; (n3_99438 < 5.0); (n3_99438 = (n3_99438 + 1.0))) {
(void)({ const Value t239900 = self; ({ const Value t239901[] = {Value((truthy(get(get(self, NM(3526), SITE(151846)), NM(2100), SITE(151847))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t239900, NM(3552), SITE(151848), t239901, uint32_t(3)); }); });
} }
}
if (equal(e_99429, Value(22.0))) {
(void)({ const Value t239902 = get(self, NM(2476), SITE(151849)); const Value t239904 = get(t239902, NM(3548), SITE(151850)); const Value t239905 = add(t239904, Value(((equal(get(self, NM(1925), SITE(151851)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t239902, NM(3548), t239905, SITE(151852)); t239905; });
}
if ((equal(e_99429, Value(2.0)) || equal(e_99429, Value(3.0)))) {
(void)({ const Value t239906 = get(self, NM(2476), SITE(151853)); const Value t239908 = get(t239906, NM(3548), SITE(151854)); const Value t239909 = add(t239908, Value((0.25 * num(call(G.bi_3855, undefined, nullptr, uint32_t(0)))))); set(t239906, NM(3548), t239909, SITE(151855)); t239909; });
}
if (truthy(({ const bool t239910 = equal(e_99429, Value(24.0)); !t239910 ? Value(t239910) : get(self, NM(1014), SITE(151856)); }))) {
{
(void)({ const Value t239911 = made(SHAPE(2270), {Value(0.0), Value((equal(get(self, NM(1925), SITE(151857)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2149), t239911, SITE(151858)); t239911; });
Value wx_99439 = add(x_99433, (truthy(get(get(self, NM(2149), SITE(151861)), NM(54), SITE(151862))) ? get(g_99432, NM(387), SITE(151859)) : get(g_99432, NM(727), SITE(151860)))); double s2_99440 = Jmax(4.0, std::fabs(num(({ const Value t239912 = get(self, NM(3553), SITE(151863)); truthy(t239912) ? t239912 : Value(0.0); }))));
{ double n3_99441 = 0.0;
for (; (n3_99441 < 12.0); (n3_99441 = (n3_99441 + 1.0))) {
(void)({ const Value t239914 = self; ({ const Value t239915[] = {get(G.BIT_3862, NM(1205), SITE(151864)), Value(({ double t239916 = (num(wx_99439) - 0.1); (t239916 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t239918 = ((-s2_99440) * num(({ const Value t239917[] = {Value(0.03), Value(0.24)}; call(G.between3_3856, undefined, t239917, uint32_t(2)); }))); (t239918 + ((n3_99441 > 8.0) ? (s2_99440 * 0.25) : 0.0)); })), ({ const Value t239919[] = {Value(1.0), Value(5.5)}; call(G.between3_3856, undefined, t239919, uint32_t(2)); }), ((n3_99441 < 2.0) ? ({ const Value t239920[] = {Value(0.48), Value(0.66)}; call(G.between3_3856, undefined, t239920, uint32_t(2)); }) : ((n3_99441 < 5.0) ? ({ const Value t239921[] = {Value(0.2), Value(0.32)}; call(G.between3_3856, undefined, t239921, uint32_t(2)); }) : ({ const Value t239922[] = {Value(0.06), Value(0.13)}; call(G.between3_3856, undefined, t239922, uint32_t(2)); }))), Value(((n3_99441 < 5.0) ? 0.05 : 0.04))}; invoke(t239914, NM(3237), SITE(151865), t239915, uint32_t(7)); }); });
} }
{ double n3_99442 = 0.0;
for (; (n3_99442 < 12.0); (n3_99442 = (n3_99442 + 1.0))) {
(void)({ const Value t239924 = self; ({ const Value t239925[] = {Value(0.0), wx_99439, Value(0.2), Value((-num(({ const Value t239926[] = {Value(0.0), Value(3.0)}; call(G.between3_3856, undefined, t239926, uint32_t(2)); })))), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239924, NM(946), SITE(151866), t239925, uint32_t(6)); }); });
} }
(void)({ const Value t239927 = get(self, NM(2476), SITE(151867)); const Value t239929 = get(t239927, NM(3548), SITE(151868)); const Value t239930 = add(t239929, Value(0.5)); set(t239927, NM(3548), t239930, SITE(151869)); t239930; });
(void)({ const Value t239931 = get(self, NM(2476), SITE(151870)); const Value t239933 = get(t239931, NM(3547), SITE(151871)); const double t239934 = (num(t239933) - 0.4); set(t239931, NM(3547), Value(t239934), SITE(151872)); t239934; });
}
} else {
if (equal(e_99429, Value(24.0))) {
{
(void)({ const Value t239935 = made(SHAPE(2270), {Value(0.0), Value((equal(get(self, NM(1925), SITE(151873)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2149), t239935, SITE(151874)); t239935; });
Value wx_99443 = add(x_99433, (truthy(get(get(self, NM(2149), SITE(151877)), NM(54), SITE(151878))) ? get(g_99432, NM(387), SITE(151875)) : get(g_99432, NM(727), SITE(151876))));
{ double n3_99444 = 0.0;
for (; (n3_99444 < 10.0); (n3_99444 = (n3_99444 + 1.0))) {
(void)({ const Value t239937 = self; ({ const Value t239938[] = {get(G.BIT_3862, NM(1205), SITE(151879)), add(wx_99443, Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_99434) * num(({ const Value t239939[] = {Value(0.4), Value(0.95)}; call(G.between3_3856, undefined, t239939, uint32_t(2)); })))), ({ const Value t239940[] = {Value(1.0), Value(5.0)}; call(G.between3_3856, undefined, t239940, uint32_t(2)); }), ((n3_99444 < 2.0) ? ({ const Value t239941[] = {Value(0.45), Value(0.7)}; call(G.between3_3856, undefined, t239941, uint32_t(2)); }) : ((n3_99444 < 5.0) ? ({ const Value t239942[] = {Value(0.18), Value(0.32)}; call(G.between3_3856, undefined, t239942, uint32_t(2)); }) : ({ const Value t239943[] = {Value(0.06), Value(0.13)}; call(G.between3_3856, undefined, t239943, uint32_t(2)); }))), Value(((n3_99444 < 5.0) ? 0.05 : 0.04))}; invoke(t239937, NM(3237), SITE(151880), t239938, uint32_t(7)); }); });
} }
{ double n3_99445 = 0.0;
for (; (n3_99445 < 12.0); (n3_99445 = (n3_99445 + 1.0))) {
(void)({ const Value t239945 = self; ({ const Value t239946[] = {Value(0.0), wx_99443, Value(0.2), Value(({ double t239947 = (num(v_99434) * 0.6); (t239947 + (num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t239945, NM(946), SITE(151881), t239946, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// cheer 146211
Value w17026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100136 = get(self, NM(2748), SITE(153779));
return (truthy(f3_100136) ? made(SHAPE(2284), {Value(({ Value t242186 = ({ const Value t242184[] = {Value((num(get(f3_100136, NM(153), SITE(153780))) * 3.0))}; call(G.ease9_4649, undefined, t242184, uint32_t(1)); }); (num(t242186) * (1.0 - num(({ const Value t242185[] = {Value(((num(get(f3_100136, NM(153), SITE(153781))) * 3.0) - 11.0))}; call(G.ease9_4649, undefined, t242185, uint32_t(1)); })))); })), Value((equal(get(f3_100136, NM(57), SITE(153783)), TX(1291)) ? std::sin((({ Value t242187 = get(f3_100136, NM(153), SITE(153782)); (num(t242187) * G.TAU62_4642); }) * 1.6)) : 0.0)), Value((equal(get(f3_100136, NM(57), SITE(153785)), TX(13853)) ? (std::sin((({ Value t242188 = get(f3_100136, NM(153), SITE(153784)); (num(t242188) * G.TAU62_4642); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_100136, NM(57), SITE(153786)), TX(13853)))}) : null);
}
// mood 147697
Value w17157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100950 = c[0]; Value dt_100951 = c[1]; 
double u_100952 = Jmin(1.0, ({ Value t244301 = ({ const Value t244296 = get(t_100950, NM(1819), SITE(155761)); truthy(t244296) ? t244296 : Value(0.0); }); (num(t244301) / num(({ const Value t244300 = ({ Value t244298; t244298 = ({ const Value t244299 = get(self, NM(1471), SITE(155762)); if (t244299.none()) goto L244297; get(t244299, NM(1763), SITE(155763)); }); L244297: t244298; }); truthy(t244300) ? t244300 : Value(402.0); }))); })); double to2_100953 = ((less(get(t_100950, NM(1820), SITE(155766)), Value(4.0), 3) || equal(get(t_100950, NM(1820), SITE(155767)), Value(3.0))) ? 0.95 : (equal(get(t_100950, NM(1820), SITE(155765)), Value(2.0)) ? (0.45 + (0.4 * u_100952)) : (equal(get(t_100950, NM(1820), SITE(155764)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t244308 = ({ Value t244307 = ({ const Value t244302 = get(self, NM(680), SITE(155768)); !t244302.none() ? t244302 : Value(0.16); }); add(t244307, Value(({ double t244306 = (to2_100953 - num(({ const Value t244303 = get(self, NM(680), SITE(155769)); !t244303.none() ? t244303 : Value(0.16); }))); (t244306 * (1.0 - std::exp(({ double t244305 = (-num(dt_100951)); (t244305 * (less(Value(to2_100953), ({ const Value t244304 = get(self, NM(680), SITE(155770)); !t244304.none() ? t244304 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(680), t244308, SITE(155771)); t244308; });
return get(self, NM(680), SITE(155772));
}
// list 148393
Value w17216(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t245387 = get(G.D8_4777, NM(75), SITE(156824)); ({ const Value t245388[] = {Value(function(w17217, "", 1, {}, 2))}; invoke(t245387, NM(16), SITE(156825), t245388, uint32_t(1)); }); });
}
// function 149223
Value w17316(const Call& c) { (void)c;   const Value stay_101498 = c.fn->held_()[0];  const Value t246329 = listOf(c[0]); Value k2_101501 = element(t246329, 0.0); 
return ({ const Value t246330 = stay_101498; ({ const Value t246331[] = {k2_101501}; invoke(t246330, NM(58), SITE(157769), t246331, uint32_t(1)); }); });
}
// function 149854
Value w17373(const Call& c) { (void)c;   const Value below5_101683 = c.fn->held_()[0];  Value p_101687 = c[0]; 
return ({ const bool t247165 = less(get(p_101687, NM(3719), SITE(158569)), below5_101683, 1); t247165 ? Value(t247165) : get(p_101687, NM(3707), SITE(158570)); });
}
// mix 150088
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101773 = c[0]; Value dt_101774 = c[1]; 
if ((!truthy(({ const Value t247496 = self; invoke(t247496, NM(3739), SITE(158909), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(203), SITE(158910)), NM(2070), SITE(158911)), NM(550), SITE(158912)), TX(14137)))) {
return undefined;
}
(void)({ const Value t247497 = self; invoke(t247497, NM(3555), SITE(158913), nullptr, uint32_t(0)); });
Value here3_101775 = ({ const Value t247498 = self; invoke(t247498, NM(151), SITE(158914), nullptr, uint32_t(0)); }); Value S37_101776 = get(self, NM(3689), SITE(158915)); Value c2_101777 = get(self, NM(2070), SITE(158916)); Value a2_101778 = get(c2_101777, NM(3735), SITE(158917));
double x_101779 = (Jmax(0.0, (std::fabs((num(({ const Value t247499 = get(t_101773, NM(1819), SITE(158918)); truthy(t247499) ? t247499 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near13_101780 = Jmax(0.42, (1.0 / (1.0 + (x_101779 * x_101779)))); double loud_101781 = (truthy(get(t_101773, NM(2391), SITE(158922))) ? ({ Value t247506 = ({ const Value t247500[] = {Value(({ Value t247503 = ({ const Value t247501 = get(t_101773, NM(0), SITE(158919)); truthy(t247501) ? t247501 : Value(0.0); }); (num(t247503) / num(({ const Value t247502 = get(t_101773, NM(1922), SITE(158920)); truthy(t247502) ? t247502 : Value(7000.0); }))); }))}; call(G.lim2_4822, undefined, t247500, uint32_t(1)); }); (num(t247506) * (0.3 + (0.7 * num(({ const Value t247504[] = {({ const Value t247505 = get(t_101773, NM(2714), SITE(158921)); truthy(t247505) ? t247505 : Value(0.0); })}; call(G.lim2_4822, undefined, t247504, uint32_t(1)); }))))); }) : 0.0); bool talk3_101782 = less(({ const Value t247507 = get(t_101773, NM(2357), SITE(158923)); truthy(t247507) ? t247507 : Value(0.0); }), Value(0.0), 1); double open11_101783 = (equal(get(self, NM(881), SITE(158924)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t247509 = add(({ const Value t247508 = get(self, NM(406), SITE(158925)); truthy(t247508) ? t247508 : Value(0.0); }), dt_101774); set(self, NM(406), t247509, SITE(158926)); t247509; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t247510 = 0.0; set(self, NM(406), Value(t247510), SITE(158927)); t247510; });
(void)({ const double t247512 = (num(({ const Value t247511 = get(self, NM(436), SITE(158928)); !t247511.none() ? t247511 : Value(0.0); })) - 0.05); set(self, NM(436), Value(t247512), SITE(158929)); t247512; });
if (less(get(self, NM(436), SITE(158930)), Value(0.0), 2)) {
{
(void)({ const double t247513 = (1.5 + (3.0 * chance())); set(self, NM(436), Value(t247513), SITE(158931)); t247513; });
(void)({ const double t247514 = ((chance() * 2.0) - 1.0); set(self, NM(3771), Value(t247514), SITE(158932)); t247514; });
}
}
(void)({ const Value t247520 = ({ Value t247519 = ({ const Value t247515 = get(self, NM(1292), SITE(158933)); truthy(t247515) ? t247515 : Value(0.0); }); add(t247519, Value((({ Value t247518 = ({ const Value t247516 = get(self, NM(3771), SITE(158934)); truthy(t247516) ? t247516 : Value(0.0); }); (num(t247518) - num(({ const Value t247517 = get(self, NM(1292), SITE(158935)); truthy(t247517) ? t247517 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1292), t247520, SITE(158936)); t247520; });
Value w_101784 = get(self, NM(1292), SITE(158937));
(void)({ const Value t247521 = get(get(self, NM(581), SITE(158938)), NM(790), SITE(158939)); ({ const Value t247522[] = {Value(({ double t247524 = (((((num(get(self, NM(2398), SITE(158940))) * open11_101783) * (0.35 + (0.65 * near13_101780))) * (talk3_101782 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_101781))) * 1.4); (t247524 * num(({ const Value t247523[] = {Value((2.6 * num(w_101784)))}; call(G.db_4823, undefined, t247523, uint32_t(1)); }))); })), a2_101778, Value(0.12)}; invoke(t247521, NM(3737), SITE(158941), t247522, uint32_t(3)); }); });
(void)({ const Value t247525 = get(get(self, NM(313), SITE(158942)), NM(3755), SITE(158943)); ({ const Value t247526[] = {Value(({ double t247527 = ((equal(get(self, NM(881), SITE(158944)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near13_101780))); (t247527 * (1.0 + (0.3 * num(w_101784)))); })), a2_101778, Value(0.15)}; invoke(t247525, NM(3737), SITE(158945), t247526, uint32_t(3)); }); });
Value kind3_101785 = (truthy(here3_101775) ? element(listed({TX(2), TX(1345), TX(14138), TX(81)}), S37_101776) : TX(2));
if (truthy(({ const bool t247535 = !equal(({ const Value t247531 = ({ Value t247529; t247529 = ({ const Value t247530 = get(self, NM(739), SITE(158946)); if (t247530.none()) goto L247528; get(t247530, NM(57), SITE(158947)); }); L247528: t247529; }); truthy(t247531) ? t247531 : TX(2); }), kind3_101785); t247535 ? Value(t247535) : ({ Value t247533; t247533 = ({ const Value t247534 = get(self, NM(739), SITE(158948)); if (t247534.none()) goto L247532; get(t247534, NM(2210), SITE(158949)); }); L247532: t247533; }); }))) {
{
if (truthy(get(self, NM(739), SITE(158950)))) {
{
(void)({ const Value t247536 = self; ({ const Value t247537[] = {get(self, NM(739), SITE(158951)), Value(0.0), Value(2.0), Value(true)}; invoke(t247536, NM(1126), SITE(158952), t247537, uint32_t(4)); }); });
if (truthy(get(get(self, NM(739), SITE(158953)), NM(2210), SITE(158954)))) {
(void)({ const Value t247538 = add(get(self, NM(153), SITE(158955)), Value(20.0)); set(self, NM(3772), t247538, SITE(158956)); t247538; });
}
(void)({ const Value t247539 = null; set(self, NM(739), t247539, SITE(158957)); t247539; });
}
}
if (truthy(({ const Value t247543 = ({ const Value t247540 = kind3_101785; !truthy(t247540) ? t247540 : Value(!truthy(get(self, NM(3306), SITE(158958)))); }); !truthy(t247543) ? t247543 : Value(({ Value t247542 = get(self, NM(153), SITE(158959)); less(t247542, ({ const Value t247541 = get(self, NM(3772), SITE(158960)); truthy(t247541) ? t247541 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t247544 = true; set(self, NM(3306), Value(t247544), SITE(158961)); t247544; });
(void)({ const Value t247547 = ({ const Value t247545 = self; ({ const Value t247546[] = {kind3_101785}; invoke(t247545, NM(1079), SITE(158962), t247546, uint32_t(1)); }); }); ({ const Value t247548[] = {Value(function(w17404, "", 1, {self}, 2))}; invoke(t247547, NM(1255), SITE(158963), t247548, uint32_t(1)); }); });
}
}
}
}
Value want_101786 = ({ const Value t247549 = self; invoke(t247549, NM(316), SITE(158964), nullptr, uint32_t(0)); });
if (truthy(({ Value t247551; t247551 = ({ const Value t247552 = get(self, NM(739), SITE(158965)); if (t247552.none()) goto L247550; get(t247552, NM(790), SITE(158966)); }); L247550: t247551; }))) {
(void)({ const Value t247553 = get(get(get(self, NM(739), SITE(158967)), NM(790), SITE(158968)), NM(790), SITE(158969)); ({ const Value t247554[] = {get(want_101786, NM(739), SITE(158970)), a2_101778, Value((less(get(self, NM(2216), SITE(158972)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3693), SITE(158971))) ? 0.5 : 0.6)))}; invoke(t247553, NM(3737), SITE(158973), t247554, uint32_t(3)); }); });
}
for (Keys t247555(G.LAYER_4824); t247555.next();) { Value k_101788 = t247555.now();
{
Value L3_101789 = ({ const Value t247557 = get(self, NM(522), SITE(158974)); const Value t247558 = k_101788; Value t247556 = element(t247557, t247558); if (!truthy(t247556)) { t247556 = made(SHAPE(2360), {null, Value(0.0), Value((-99.0))}); put(t247557, t247558, t247556); } t247556; }); Value up6_101790 = element(want_101786, k_101788); Value soon2_101791 = ({ const bool t247563 = less(up6_101790, Value(0.003), 1); t247563 ? Value(t247563) : ({ const Value t247562 = here3_101775; !truthy(t247562) ? t247562 : ({ const Value t247559 = G.LAYER_4824; const Value t247560 = element(t247559, k_101788); ({ const Value t247561[] = {self}; call(t247560, t247559, t247561, uint32_t(1)); }); }); }); });
if (truthy(({ Value t247565; t247565 = ({ const Value t247566 = get(L3_101789, NM(127), SITE(158975)); if (t247566.none()) goto L247564; get(t247566, NM(2210), SITE(158976)); }); L247564: t247565; }))) {
{
(void)({ const Value t247567 = null; set(L3_101789, NM(127), t247567, SITE(158977)); t247567; });
(void)({ const Value t247568 = add(get(self, NM(153), SITE(158978)), Value(20.0)); set(L3_101789, NM(1595), t247568, SITE(158979)); t247568; });
}
}
if (truthy(({ const Value t247572 = ({ const Value t247570 = ({ const Value t247569 = soon2_101791; !truthy(t247569) ? t247569 : Value(!truthy(get(L3_101789, NM(127), SITE(158980)))); }); !truthy(t247570) ? t247570 : Value(!truthy(get(L3_101789, NM(1067), SITE(158981)))); }); !truthy(t247572) ? t247572 : Value(({ Value t247571 = get(self, NM(153), SITE(158982)); less(t247571, get(L3_101789, NM(1595), SITE(158983)), 1); })); }))) {
{
(void)({ const bool t247573 = true; set(L3_101789, NM(1067), Value(t247573), SITE(158984)); t247573; });
(void)({ const Value t247576 = ({ const Value t247574 = self; ({ const Value t247575[] = {k_101788}; invoke(t247574, NM(1079), SITE(158985), t247575, uint32_t(1)); }); }); ({ const Value t247577[] = {Value(function(w17405, "", 1, {L3_101789, self}, 2))}; invoke(t247576, NM(1255), SITE(158986), t247577, uint32_t(1)); }); });
}
}
if (truthy(({ Value t247579; t247579 = ({ const Value t247580 = get(L3_101789, NM(127), SITE(158987)); if (t247580.none()) goto L247578; get(t247580, NM(790), SITE(158988)); }); L247578: t247579; }))) {
{
(void)({ const Value t247581 = get(get(get(L3_101789, NM(127), SITE(158989)), NM(790), SITE(158990)), NM(790), SITE(158991)); ({ const Value t247582[] = {up6_101790, a2_101778, Value(0.5)}; invoke(t247581, NM(3737), SITE(158992), t247582, uint32_t(3)); }); });
if (truthy(soon2_101791)) {
(void)({ const Value t247583 = get(self, NM(153), SITE(158993)); set(L3_101789, NM(54), t247583, SITE(158994)); t247583; });
} else {
if ((({ Value t247584 = get(self, NM(153), SITE(158995)); (num(t247584) - num(get(L3_101789, NM(54), SITE(158996)))); }) > 25.0)) {
{
(void)({ const Value t247585 = self; ({ const Value t247586[] = {get(L3_101789, NM(127), SITE(158997)), Value(0.0), Value(0.5), Value(true)}; invoke(t247585, NM(1126), SITE(158998), t247586, uint32_t(4)); }); });
(void)({ const Value t247587 = null; set(L3_101789, NM(127), t247587, SITE(158999)); t247587; });
}
}
}
}
}
}
}
return undefined;
}
// mild 150158
Value w17412(const Call& c) { Globals& G = *now_; (void)c;     Value e_101808 = c[0]; 
return ({ const Value t247612[] = {get(e_101808, NM(135), SITE(159014)), Value(11.0), Value(17.0)}; call(G.up3_4828, undefined, t247612, uint32_t(3)); });
}
// function 150257
Value w17503(const Call& c) { Globals& G = *now_; (void)c;     Value e_101901 = c[0]; 
return Value((({ Value t248283 = ({ const Value t248280[] = {e_101901, TX(14156), TX(1982), TX(8133), TX(207)}; call(G.at13_4830, undefined, t248280, uint32_t(5)); }); (num(t248283) * num(({ const Value t248281 = e_101901; ({ const Value t248282[] = {Value((-3.0)), Value(2.0)}; invoke(t248281, NM(405), SITE(159345), t248282, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150258
Value w17504(const Call& c) { Globals& G = *now_; (void)c;     Value e_101902 = c[0]; 
return Value((({ Value t248289 = ({ Value t248286 = ({ const Value t248284[] = {e_101902, TX(1982)}; call(G.at13_4830, undefined, t248284, uint32_t(2)); }); add(t248286, Value((0.5 * num(({ const Value t248285[] = {e_101902, TX(14158), TX(6556), TX(14161), TX(14157)}; call(G.at13_4830, undefined, t248285, uint32_t(5)); }))))); }); (num(t248289) * num(({ Value t248288 = ({ Value t248287 = get(e_101902, NM(293), SITE(159346)); add(t248287, get(e_101902, NM(3774), SITE(159347))); }); add(t248288, get(e_101902, NM(3773), SITE(159348))); }))); }) * 0.6));
}
// function 150270
Value w17515(const Call& c) { Globals& G = *now_; (void)c;     Value e_101913 = c[0]; 
return Value((({ Value t248355 = ({ const Value t248352[] = {e_101913, TX(8327), TX(14165), TX(7726), TX(187), TX(14166), TX(6705)}; call(G.at13_4830, undefined, t248352, uint32_t(7)); }); (num(t248355) * num(({ const Value t248353 = e_101913; ({ const Value t248354[] = {Value((-1.0)), Value(4.0)}; invoke(t248353, NM(405), SITE(159381), t248354, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150324
Value w17565(const Call& c) { Globals& G = *now_; (void)c;     Value e_101963 = c[0]; 
return Value((({ double t248783 = ({ Value t248781 = ({ const Value t248779[] = {e_101963, TX(61), TX(1985), TX(63), TX(2099), TX(14155)}; call(G.at13_4830, undefined, t248779, uint32_t(6)); }); (num(t248781) * num(({ const Value t248780[] = {e_101963, Value(13.5), Value(19.0)}; call(G.hours_4831, undefined, t248780, uint32_t(3)); }))); }); (t248783 * num(({ const Value t248782[] = {get(e_101963, NM(135), SITE(159562)), Value(20.0), Value(26.0)}; call(G.up3_4828, undefined, t248782, uint32_t(3)); }))); }) * 0.4));
}
// function 150326
Value w17567(const Call& c) { Globals& G = *now_; (void)c;     Value e_101965 = c[0]; 
return Value((({ double t248798 = ({ Value t248794 = ({ const Value t248791[] = {e_101965, TX(2113), TX(8133), TX(14157), TX(14186), TX(8164), TX(1982)}; call(G.at13_4830, undefined, t248791, uint32_t(7)); }); (num(t248794) * num(add(({ const Value t248792 = e_101965; ({ const Value t248793[] = {Value(1600.0)}; invoke(t248792, NM(218), SITE(159567), t248793, uint32_t(1)); }); }), Value(0.4)))); }); (t248798 * num(({ Value t248797 = ({ const Value t248795[] = {e_101965, Value(6.0), Value(9.0)}; call(G.hours_4831, undefined, t248795, uint32_t(3)); }); add(t248797, Value((0.8 * num(({ const Value t248796[] = {e_101965, Value(15.5), Value(18.4)}; call(G.hours_4831, undefined, t248796, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 150329
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value e_101968 = c[0]; 
return Value((({ Value t248823 = ({ const Value t248818 = ({ const Value t248811 = e_101968; ({ const Value t248812[] = {TX(14188), Value(800.0)}; invoke(t248811, NM(2268), SITE(159576), t248812, uint32_t(2)); }); }); truthy(t248818) ? t248818 : Value((0.5 * num(({ const Value t248817 = ({ const Value t248813 = e_101968; ({ const Value t248814[] = {TX(7737), Value(800.0)}; invoke(t248813, NM(2268), SITE(159577), t248814, uint32_t(2)); }); }); truthy(t248817) ? t248817 : ({ const Value t248815 = e_101968; ({ const Value t248816[] = {TX(1346), Value(800.0)}; invoke(t248815, NM(2268), SITE(159578), t248816, uint32_t(2)); }); }); })))); }); (num(t248823) * num(({ Value t248822 = get(e_101968, NM(293), SITE(159579)); add(t248822, (equal(get(e_101968, NM(79), SITE(159582)), TX(146)) ? ({ Value t248821 = get(e_101968, NM(3774), SITE(159580)); add(t248821, Value(({ double t248820 = (0.7 * num(get(e_101968, NM(352), SITE(159581)))); (t248820 * num(({ const Value t248819[] = {e_101968, Value(18.0), Value(21.5)}; call(G.hours_4831, undefined, t248819, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 150399
Value w17628(const Call& c) { (void)c;     Value e_102029 = c[0]; 
return Value(1.0);
}
// function 150551
Value w17726(const Call& c) { (void)c;     Value e_102132 = c[0]; 
return Value((({ Value t249700 = ({ const Value t249696 = e_102132; ({ const Value t249697[] = {TX(61), TX(214), TX(1934)}; invoke(t249696, NM(54), SITE(160047), t249697, uint32_t(3)); }); }); (num(t249700) * num(({ const Value t249698 = e_102132; ({ const Value t249699[] = {Value((-2.0)), Value(3.0)}; invoke(t249698, NM(405), SITE(160048), t249699, uint32_t(2)); }); }))); }) * 1.1));
}
// takes 150789
Value w17800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102253 = c[0]; 
return ({ const Value t250429 = get(self, NM(143), SITE(160557)); ({ const Value t250430[] = {({ const Value t250431 = get(element(element(G.VOX_4856, v_102253), 7.0), NM(596), SITE(160558)); truthy(t250431) ? t250431 : v_102253; })}; invoke(t250429, NM(2890), SITE(160559), t250430, uint32_t(1)); }); });
}
// murmur 150920
Value w17823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_102330 = c[0]; 
Value t_102331 = get(self, NM(153), SITE(160863)); Value e_102332 = get(self, NM(247), SITE(160864));
if (truthy(({ const Value t250735 = ({ const Value t250734 = ({ const bool t250733 = (less(t_102331, get(self, NM(572), SITE(160865)), 0) || less(kmh_102330, Value(40.0), 1)); t250733 ? Value(t250733) : get(e_102332, NM(482), SITE(160866)); }); truthy(t250734) ? t250734 : Value(less(get(self, NM(2900), SITE(160867)), t_102331, 1)); }); truthy(t250735) ? t250735 : Value(less(get(e_102332, NM(134), SITE(160868)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_102333 = Value(array());
double sum5_102334 = 0.0;
for (Keys t250736(G.VOX_4856); t250736.next();) { Value v2_102346 = t250736.now();
{
Value m4_102347 = element(element(G.VOX_4856, v2_102346), 7.0);
if (truthy(({ const Value t250740 = ({ const Value t250738 = ({ const Value t250737 = get(m4_102347, NM(1469), SITE(160869)); truthy(t250737) ? t250737 : get(m4_102347, NM(3794), SITE(160870)); }); truthy(t250738) ? t250738 : get(m4_102347, NM(3555), SITE(160871)); }); truthy(t250740) ? t250740 : Value(!truthy(({ const Value t250739 = get(m4_102347, NM(3796), SITE(160872)); truthy(t250739) ? t250739 : get(m4_102347, NM(696), SITE(160873)); }))); }))) {
continue;
}
double w_102348 = ({ double t250743 = std::sqrt(num(({ const Value t250741 = self; ({ const Value t250742[] = {v2_102346}; invoke(t250741, NM(1969), SITE(160874), t250742, uint32_t(1)); }); }))); (t250743 * (truthy(get(m4_102347, NM(696), SITE(160875))) ? 0.5 : 1.0)); });
if ((w_102348 > 0.1)) {
{
(void)({ const Value t250744 = W9_102333; ({ const Value t250745[] = {listed({v2_102346, Value(w_102348)})}; invoke(t250744, NM(2), SITE(160876), t250745, uint32_t(1)); }); });
(void)(sum5_102334 = (sum5_102334 + w_102348));
}
}
}
}
(void)({ const Value t250751 = add(t_102331, Value(({ double t250750 = ({ double t250748 = (({ double t250747 = (1.2 + (6.5 * Jpow(num(({ const Value t250746 = self; invoke(t250746, NM(1305), SITE(160877), nullptr, uint32_t(0)); })), 1.5))); (t250747 * (less(get(e_102332, NM(352), SITE(160878)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t250748 * (1.0 + (2.5 * num(get(e_102332, NM(720), SITE(160879)))))); }); (t250750 / num(({ const Value t250749[] = {Value((sum5_102334 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_4849, undefined, t250749, uint32_t(3)); }))); }))); set(self, NM(572), t250751, SITE(160880)); t250751; });
if (!truthy(lengthOf(W9_102333, SITE(160881)))) {
return undefined;
}
double q2_102335 = ({ Value t250753 = ({ const Value t250752 = self; invoke(t250752, NM(1305), SITE(160882), nullptr, uint32_t(0)); }); (num(t250753) * sum5_102334); }); Value v_102336 = element(element(W9_102333, 0.0), 0.0);
for (Walk t250754(W9_102333); t250754.next();) { const Value t250755 = listOf(t250754.now()); Value n3_102349 = element(t250755, 0.0); Value w_102350 = element(t250755, 1.0);
if (((q2_102335 = (q2_102335 - num(w_102350))) <= 0.0)) {
{
(void)(v_102336 = n3_102349);
break;
}
}
}
Value V5_102337 = ({ Value t250756 = G.VOX_4856; element(t250756, v_102336); }); Value m3_102338 = element(V5_102337, 7.0); Value old3_102339 = Value(function(w17824, "old3", 1, {t_102331, self}, 2)); Value L3_102340 = ({ const Value t250759 = ({ const Value t250757 = self; ({ const Value t250758[] = {v_102336}; invoke(t250757, NM(2890), SITE(160883), t250758, uint32_t(1)); }); }); ({ const Value t250760[] = {Value(function(w17825, "", 1, {old3_102339}, 2))}; invoke(t250759, NM(53), SITE(160884), t250760, uint32_t(1)); }); });
if (({ Value t250761 = lengthOf(L3_102340, SITE(160885)); less(t250761, Value((truthy(get(m3_102338, NM(1581), SITE(160886))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_102341 = element(L3_102340, double(i32(({ Value t250763 = ({ const Value t250762 = self; invoke(t250762, NM(1305), SITE(160887), nullptr, uint32_t(0)); }); (num(t250763) * num(lengthOf(L3_102340, SITE(160888)))); })) | i32(0.0))); double want_102342 = (13.0 + (13.0 * Jpow(num(({ const Value t250764 = self; invoke(t250764, NM(1305), SITE(160889), nullptr, uint32_t(0)); })), 1.4))); double z_102343 = ({ double t250767 = (truthy(get(m3_102338, NM(696), SITE(160890))) ? 3000.0 : 1300.0); Jmin(t250767, ({ Value t250766 = element(element(V5_102337, 2.0), 1.0); (num(t250766) * (1.1 + (1.6 * num(({ const Value t250765 = self; invoke(t250765, NM(1305), SITE(160891), nullptr, uint32_t(0)); }))))); })); }); Value x_102344 = ({ Value t250769 = get(self, NM(1819), SITE(160892)); add(t250769, Value((z_102343 * ((2.4 * num(({ const Value t250768 = self; invoke(t250768, NM(1305), SITE(160893), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_102345 = Jmin(want_102342, num(({ const Value t250770 = self; ({ const Value t250771[] = {element(V5_102337, 1.0), x_102344, Value(z_102343), ({ const Value t250772 = get(m3_102338, NM(203), SITE(160894)); truthy(t250772) ? t250772 : Value(0.0); })}; invoke(t250770, NM(3800), SITE(160895), t250771, uint32_t(4)); }); })));
if ((spl_102345 < 11.0)) {
return undefined;
}
(void)({ const Value t250773 = get(self, NM(2956), SITE(160896)); ({ const Value t250774[] = {k_102341, t_102331}; invoke(t250773, NM(200), SITE(160897), t250774, uint32_t(2)); }); });
(void)({ const Value t250775 = get(self, NM(143), SITE(160898)); ({ const Value t250776[] = {made(SHAPE(2367), {k_102341, add(v_102336, TX(331)), x_102344, Value(z_102343), ({ const Value t250777 = get(m3_102338, NM(203), SITE(160899)); truthy(t250777) ? t250777 : Value(0.0); }), Value(0.0), Value(spl_102345), Value((0.95 + (0.1 * num(({ const Value t250778 = self; invoke(t250778, NM(1305), SITE(160900), nullptr, uint32_t(0)); }))))), null})}; invoke(t250775, NM(1037), SITE(160901), t250776, uint32_t(1)); }); });
(void)({ Value t250780; t250780 = ({ const Value t250781 = self; const Value t250782 = get(t250781, NM(1993), SITE(160902)); if (t250782.none()) goto L250779; ({ const Value t250783[] = {made(SHAPE(2368), {t_102331, k_102341, v_102336, Value(spl_102345), Value((num(x_102344) - num(get(self, NM(1819), SITE(160903))))), Value(z_102343), ({ const Value t250784 = get(self, NM(143), SITE(160904)); ({ const Value t250785[] = {k_102341}; invoke(t250784, NM(96), SITE(160905), t250785, uint32_t(1)); }); }), kmh_102330, Value(1.0)})}; call(t250782, t250781, t250783, uint32_t(1)); }); }); L250779: t250780; });
return undefined;
}
// function 152163
Value w17954(const Call& c) { (void)c;   const Value g_102871 = c.fn->held_()[0]; const Value s2_102870 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252703 = g_102871; invoke(t252703, NM(3672), SITE(162776), nullptr, uint32_t(0)); });
(void)({ const Value t252704 = s2_102870; invoke(t252704, NM(3672), SITE(162777), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252702) { (void)t252702; 
} }
return undefined;
}
// tend 152661
Value w18012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_103103 = c[0]; Value came_103104 = c[1]; 
if (truthy(({ const Value t253369 = want_103103; !truthy(t253369) ? t253369 : get(get(self, NM(200), SITE(163397)), NM(2357), SITE(163398)); }))) {
{
(void)({ const double t253370 = 0.0; set(self, NM(1070), Value(t253370), SITE(163399)); t253370; });
if (truthy(({ const Value t253371 = get(self, NM(1635), SITE(163400)); !truthy(t253371) ? t253371 : Value(!truthy(get(self, NM(2406), SITE(163401)))); }))) {
(void)({ const Value t253373 = ({ const Value t253372 = self; invoke(t253372, NM(738), SITE(163402), nullptr, uint32_t(0)); }); ({ const Value t253374[] = {came_103104}; invoke(t253373, NM(1255), SITE(163403), t253374, uint32_t(1)); }); });
}
return undefined;
}
}
if (!truthy(get(self, NM(2406), SITE(163404)))) {
return undefined;
}
Value t_103105 = ({ const Value t253375 = global(NM(576), SITE(163405)); invoke(t253375, NM(577), SITE(163406), nullptr, uint32_t(0)); });
(void)({ const Value t253377 = self; Value t253376 = get(t253377, NM(1070), SITE(163407)); if (!truthy(t253376)) { t253376 = t_103105; set(t253377, NM(1070), t253376, SITE(163408)); } t253376; });
if (((num(t_103105) - num(get(self, NM(1070), SITE(163409)))) > 60000.0)) {
(void)({ const Value t253378 = self; invoke(t253378, NM(1057), SITE(163410), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152970
Value w18100(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_103345 = c[0]; 
return ({ const Value t254089 = ({ const Value t254087 = global(NM(51), SITE(163915)); ({ const Value t254088[] = {get(self, NM(577), SITE(163916))}; invoke(t254087, NM(1333), SITE(163917), t254088, uint32_t(1)); }); }); ({ const Value t254090[] = {Value(function(w18101, "", 2, {k2_103345, self}, 2)), Value(0.5)}; invoke(t254089, NM(470), SITE(163918), t254090, uint32_t(2)); }); });
}
// pts3 153673
Value f18154(Value l_103640) { Globals& G = *now_; 
return ({ const Value t254987 = ({ const Value t254985 = ({ const Value t254984[] = {l_103640}; call(G.evened_53, undefined, t254984, uint32_t(1)); }); ({ const Value t254986[] = {Value(function(w18155, "", 2, {}, 2))}; invoke(t254985, NM(16), SITE(164696), t254986, uint32_t(1)); }); }); ({ const Value t254988[] = {Value(function(w18156, "", 1, {}, 2))}; invoke(t254987, NM(53), SITE(164697), t254988, uint32_t(1)); }); });
}
// constructor 155654
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t257886 = Value(object()); set(self, NM(2117), t257886, SITE(167256)); t257886; });
(void)({ const double t257887 = 0.0; set(self, NM(2291), Value(t257887), SITE(167257)); t257887; });
(void)({ const bool t257888 = false; set(self, NM(320), Value(t257888), SITE(167258)); t257888; });
(void)({ const double t257889 = 0.0; set(self, NM(146), Value(t257889), SITE(167259)); t257889; });
(void)({ const double t257891 = ({ const double t257890 = 0.0; set(self, NM(3904), Value(t257890), SITE(167260)); t257890; }); set(self, NM(617), Value(t257891), SITE(167261)); t257891; });
return self;
}
// wear 156471
Value w18423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104997 = restArgs(c, 0); 
(void)({ Arr* t259044 = array(1); spread(t259044, a2_104997); const Value t259044r = call(G.wear_104, undefined, t259044->a, uint32_t(t259044->n)); keep(t259044); t259044r; });
return undefined;
}
// function 157376
Value w18529(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260416 = false; set(self, NM(3725), Value(t260416), SITE(170151)); t260416; });
return undefined;
}
// loop2 157391
Value w18533(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_105475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_105506 = c[0]; 
if (truthy(get(self, NM(511), SITE(170155)))) {
return undefined;
}
(void)({ const Value t260419[] = {loop2_105475->v}; call(global(NM(2480), SITE(170156)), undefined, t260419, uint32_t(1)); });
if ((((num(now4_105506) - num(get(self, NM(1234), SITE(170157)))) < 11.5) && less(now4_105506, get(self, NM(1234), SITE(170158)), 3))) {
return undefined;
}
(void)({ const Value t260420 = now4_105506; set(self, NM(1234), t260420, SITE(170159)); t260420; });
(void)({ const Value t260421 = self; ({ const Value t260422[] = {now4_105506}; invoke(t260421, NM(3963), SITE(170160), t260422, uint32_t(1)); }); });
return undefined;
}
// lines 159027
Value w18684(const Call& c) { (void)c;     Value x_105905 = c[0]; 
return listed({listed({TX(2), TX(14768)}), listed({TX(14769), (({ Value t261430 = get(get(get(x_105905, NM(78), SITE(171086)), NM(1993), SITE(171087)), NM(1103), SITE(171088)); less(t261430, get(get(get(x_105905, NM(78), SITE(171089)), NM(1993), SITE(171090)), NM(2086), SITE(171091)), 1); }) ? TX(14770) : TX(14771)), TX(14772)}), listed({TX(14773), TX(14774), TX(4827)}), listed({TX(14769), TX(14775), TX(14772)}), listed({TX(327), TX(946)}), listed({TX(2), TX(14776)}), listed({TX(14773), TX(14777), TX(14778)}), listed({TX(327), TX(14779)}), listed({TX(2), TX(14780)}), listed({TX(14769), TX(14781), TX(14782)})});
}
// none 159212
Value w18739(const Call& c) { (void)c;      
return TX(15034);
}
// tease 159382
Value w18796(const Call& c) { (void)c;      
return TX(15220);
}
// with 159565
Value w18836(const Call& c) { (void)c;     Value x_106057 = c[0]; 
return made(SHAPE(2533), {glue({TX(2526), (equal(get(get(get(x_106057, NM(78), SITE(171287)), NM(2062), SITE(171288)), NM(76), SITE(171289)), TX(3035)) ? TX(15396) : TX(2)), (equal(get(get(x_106057, NM(202), SITE(171290)), NM(2060), SITE(171291)), TX(3031)) ? TX(15397) : TX(2))})});
}
// bodyBill 160310
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value i_106262 = c[0]; Value points_106263 = c[1]; 
return Value(Jmax(120.0, (((num(points_106263) * ({ Value t261807 = get(element(G.CARS4_5070, i_106262), NM(2094), SITE(171536)); (num(t261807) - num(get(element(G.CARS4_5070, i_106262), NM(2090), SITE(171537)))); })) / 55.0) * 1.9)));
}
// sellerOf 160737
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value line9_106418 = c[0]; 
return ({ const Value t262126 = ({ Value t262119; t262119 = ({ const Value t262125 = ({ const Value t262123 = ({ const Value t262122 = ({ const Value t262120 = global(NM(51), SITE(171756)); ({ const Value t262121[] = {G.SELLER_5226}; invoke(t262120, NM(1333), SITE(171757), t262121, uint32_t(1)); }); }); invoke(t262122, NM(573), SITE(171758), nullptr, uint32_t(0)); }); ({ const Value t262124[] = {Value(function(w19071, "", 1, {line9_106418}, 2))}; invoke(t262123, NM(381), SITE(171759), t262124, uint32_t(1)); }); }); if (t262125.none()) goto L262118; element(t262125, 1.0); }); L262118: t262119; }); !t262126.none() ? t262126 : Value(2.0); });
}
// week 161055
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106521 = c[0]; 
(void)({ const Value t262301[] = {s2_106521}; call(G.free2_5247, undefined, t262301, uint32_t(1)); });
Value l_106522 = f5419(s2_106521);
for (Walk t262302(get(l_106522, NM(2168), SITE(171911))); t262302.next();) { Value id_106523 = t262302.now();
(void)({ const Value t262303 = G.A2_5250; ({ const Value t262304[] = {s2_106521, id_106523}; invoke(t262303, NM(2056), SITE(171912), t262304, uint32_t(2)); }); });
}
{ double k_106524 = 0.0;
for (; ({ double t262306 = k_106524; less(Value(t262306), get(l_106522, NM(2102), SITE(171913)), 0); }); (k_106524 = (k_106524 + 1.0))) {
(void)({ const Value t262307 = G.A2_5250; ({ const Value t262308[] = {s2_106521}; invoke(t262307, NM(272), SITE(171914), t262308, uint32_t(1)); }); });
} }
(void)f5509(s2_106521);
return undefined;
}
// dials 162841
Value w19324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106904 = c[0]; Value c2_106905 = c[1]; 
Value l_106906 = ({ const Value t263677[] = {c2_106905}; call(G.tuneLimits_5285, undefined, t263677, uint32_t(1)); }); Value o_106907 = Value(array());
for (Walk t263678(listed({listed({TX(4583), listed({Value(0.0), Value(0.1), Value(0.2), Value(0.3)}), TX(5011)}), listed({TX(4974), listed({Value(0.9), Value(1.0), Value(1.1), Value(1.2), Value(1.3), Value(1.4)}), TX(5134)})})); t263678.next();) { const Value t263679 = listOf(t263678.now()); Value k_106908 = element(t263679, 0.0); Value list5_106909 = element(t263679, 1.0); Value name_106910 = element(t263679, 2.0);
if (({ Value t263680 = element(element(l_106906, k_106908), 1.0); less(t263680, Value((equal(k_106908, TX(4583)) ? 0.0 : 1.0)), 1); })) {
{
for (Walk t263681(list5_106909); t263681.next();) { Value v_106911 = t263681.now();
if (!equal(({ const Value t263685 = ({ Value t263683; t263683 = ({ const Value t263684 = get(c2_106905, NM(200), SITE(172978)); if (t263684.none()) goto L263682; element(t263684, k_106908); }); L263682: t263683; }); !t263685.none() ? t263685 : Value((equal(k_106908, TX(4583)) ? 0.0 : 1.0)); }), v_106911)) {
(void)({ const Value t263686 = o_106907; ({ const Value t263687[] = {({ const Value t263688[] = {glue({name_106910, TX(231), ((equal(k_106908, TX(4583)) && !truthy(v_106911)) ? TX(3306) : add(Value(Jround((num(v_106911) * 100.0))), TX(4881)))}), listed({TX(2804), get(c2_106905, NM(50), SITE(172979)), k_106908, v_106911}), made(SHAPE(753), {(equal(k_106908, TX(4583)) ? (less(v_106911, Value(0.2), 1) ? TX(15897) : (truthy(v_106911) ? TX(15898) : TX(2))) : (less(v_106911, Value(1.1), 1) ? TX(15899) : TX(2)))})}; call(G.ch_5316, undefined, t263688, uint32_t(3)); })}; invoke(t263686, NM(2), SITE(172980), t263687, uint32_t(1)); }); });
}
}
}
}
}
return o_106907;
}
// function 162997
Value w19359(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value o_106979 = c[0]; Value k_106980 = c[1]; 
return ({ const Value t263920[] = {({ const Value t263921[] = {get(o_106979, NM(1543), SITE(173250))}; call(G.cap3_5133, undefined, t263921, uint32_t(1)); }), listed({TX(15953), k_106980}), made(SHAPE(2573), {get(o_106979, NM(664), SITE(173251)), glue({get(o_106979, NM(39), SITE(173252)), TX(15755), get(o_106979, NM(1013), SITE(173253)), TX(15954), ({ const Value t263922[] = {Value(({ Value t263923 = get(o_106979, NM(1007), SITE(173254)); (num(t263923) - num(get(o_106979, NM(664), SITE(173255)))); }))}; call(G.money_5059, undefined, t263922, uint32_t(1)); }), TX(15955)}), (less(lengthOf(get(s2_106968, NM(2008), SITE(173256)), SITE(173257)), Value(2.0), 3) ? TX(15750) : TX(2))})}; call(G.ch_5316, undefined, t263920, uint32_t(3)); });
}
// function 163052
Value w19379(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107025 = c.fn->held_()[0];  Value q2_107036 = c[0]; 
return Value(Jpow((num(q2_107036) - ({ Value t264264 = ({ const Value t264263[] = {l_107025}; call(G.sum3_5058, undefined, t264263, uint32_t(1)); }); (num(t264264) / num(lengthOf(l_107025, SITE(173633)))); })), 2.0));
}
// function 163081
Value w19402(const Call& c) { Globals& G = *now_; (void)c;     const Value t264437 = listOf(c[0]); Value k_107078 = element(t264437, 0.0); Value v_107079 = element(t264437, 1.0); 
return listed({({ const Value t264438[] = {k_107078}; call(G.cap3_5133, undefined, t264438, uint32_t(1)); }), ({ const Value t264439[] = {v_107079}; call(G.plus_5138, undefined, t264439, uint32_t(1)); })});
}
// function 163104
Value w19426(const Call& c) { (void)c;     Value x_107123 = c[0]; 
return Value(!truthy(({ const Value t264781 = regex(TX(16233), ""); ({ const Value t264782[] = {get(get(x_107123, NM(726), SITE(174084)), NM(706), SITE(174085))}; invoke(t264781, NM(231), SITE(174086), t264782, uint32_t(1)); }); })));
}
// function 163173
Value w19476(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107207 = c.fn->held_()[0];  Value c2_107208 = c[0]; 
return made(SHAPE(2630), {get(element(G.CLASSES_5106, c2_107208), NM(65), SITE(174425)), ({ const Value t265067 = ({ const Value t265065 = f5354(s2_107207, c2_107208); ({ const Value t265066[] = {Value(0.0), Value(10.0)}; invoke(t265065, NM(232), SITE(174426), t265066, uint32_t(2)); }); }); ({ const Value t265068[] = {Value(function(w19477, "", 2, {}, 2))}; invoke(t265067, NM(16), SITE(174427), t265068, uint32_t(1)); }); })});
}
// diary 163182
Value w19488(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107227 = c[0]; 
Value k_107228 = ({ const Value t265129 = G.TALE_5326; ({ const Value t265130[] = {s2_107227}; invoke(t265129, NM(1956), SITE(174480), t265130, uint32_t(1)); }); }); Value t_107229 = ({ const Value t265134 = ({ Value t265132; t265132 = ({ const Value t265133 = get(s2_107227, NM(2062), SITE(174481)); if (t265133.none()) goto L265131; get(t265133, NM(1399), SITE(174482)); }); L265131: t265132; }); truthy(t265134) ? t265134 : Value(array()); });
return made(SHAPE(2633), {TX(3690), TX(3725), TX(2), G.SCREENS_5319, get(s2_107227, NM(2114), SITE(174483)), ({ Arr* t265135 = array(2); spread(t265135, (truthy(lengthOf(k_107228, SITE(174485))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16358), Value(toStr(lengthOf(k_107228, SITE(174484)))), k_107228, Value(array())})}) : Value(array()))); spread(t265135, (truthy(lengthOf(t_107229, SITE(174488))) ? listed({made(SHAPE(2634), {Value(1.0), TX(16359), Value(toStr(lengthOf(t_107229, SITE(174486)))), ({ const Value t265136 = t_107229; ({ const Value t265137[] = {Value(function(w19489, "", 1, {}, 2))}; invoke(t265136, NM(16), SITE(174487), t265137, uint32_t(1)); }); }), Value(array())})}) : Value(array()))); Value{t265135}; })});
}
// function 163225
Value w19505(const Call& c) { (void)c;      
return Value(0.0);
}
// leave 163314
Value w19525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107265 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t265303 = get(self, NM(3636), SITE(174669)); needObject(t265303); Value S37_107302 = get(t265303, NM(766), SITE(174670)); Value host4_107303 = get(t265303, NM(2267), SITE(174671)); Value r_107304 = get(S37_107302, NM(1847), SITE(174672)); Value t_107305 = get(host4_107303, NM(577), SITE(174673));
if (truthy(({ const bool t265304 = !truthy(r_107304); t265304 ? Value(t265304) : get(r_107304, NM(581), SITE(174674)); }))) {
return undefined;
}
if (truthy(get(r_107304, NM(439), SITE(174675)))) {
{
(void)({ const Value t265305 = self; ({ const Value t265306[] = {r_107304, t_107305}; invoke(t265305, NM(1888), SITE(174676), t265306, uint32_t(2)); }); });
Value km_107306 = ({ const Value t265307 = self; ({ const Value t265308[] = {r_107304}; invoke(t265307, NM(363), SITE(174677), t265308, uint32_t(1)); }); });
if (truthy(({ const bool t265315 = ((less(km_107306, Value(0.3), 1) || less(get(r_107304, NM(2147), SITE(174678)), Value(0.2), 1)) || (({ Value t265309 = get(r_107304, NM(4032), SITE(174679)); !equal(t265309, ({ 0.0; undefined; })); }) && ({ Value t265310 = get(t_107305, NM(1917), SITE(174680)); less(t265310, Value((num(get(get(r_107304, NM(1072), SITE(174681)), NM(1917), SITE(174682))) - 1.0)), 0); }))); t265315 ? Value(t265315) : ({ const Value t265314 = ({ const Value t265313 = ({ const Value t265311[] = {get(get(r_107304, NM(1072), SITE(174683)), NM(141), SITE(174684))}; call(G.doomOf_125, undefined, t265311, uint32_t(1)); }); !truthy(t265313) ? t265313 : ({ const Value t265312[] = {get(get(self, NM(3636), SITE(174685)), NM(766), SITE(174686)), r_107304}; call(G.settled_5335, undefined, t265312, uint32_t(2)); }); }); !truthy(t265314) ? t265314 : Value(less(get(t_107305, NM(1924), SITE(174687)), Value(0.0), 2)); }); }))) {
(void)({ const Value t265316 = self; ({ const Value t265317[] = {r_107304, made(SHAPE(2639), {km_107306, get(r_107304, NM(2147), SITE(174688)), get(r_107304, NM(2148), SITE(174689)), get(r_107304, NM(4032), SITE(174690)), Value((truthy(get(r_107304, NM(146), SITE(174693))) ? ({ Value t265318 = get(r_107304, NM(1344), SITE(174691)); (num(t265318) / num(get(r_107304, NM(146), SITE(174692)))); }) : 0.0)), get(t_107305, NM(1917), SITE(174694)), get(t_107305, NM(1924), SITE(174695)), get(t_107305, NM(1755), SITE(174696)), Value((less(get(t_107305, NM(2001), SITE(174697)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107305, NM(2149), SITE(174698)), Value(0.0), 1)), ({ Arr* t265319 = array(1); spread(t265319, get(r_107304, NM(1983), SITE(174699))); Value{t265319}; }), get(self, NM(79), SITE(174700))})}; invoke(t265316, NM(444), SITE(174701), t265317, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t265323 = !truthy(get(r_107304, NM(2409), SITE(174702))); !t265323 ? Value(t265323) : ({ const bool t265322 = less(get(t_107305, NM(1820), SITE(174703)), Value(1.0), 3); t265322 ? Value(t265322) : ({ const Value t265320 = self; ({ const Value t265321[] = {r_107304, t_107305}; invoke(t265320, NM(511), SITE(174704), t265321, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t265324 = self; ({ const Value t265325[] = {r_107304, ({ const Value t265326 = self; ({ const Value t265327[] = {t_107305}; invoke(t265326, NM(2417), SITE(174705), t265327, uint32_t(1)); }); })}; invoke(t265324, NM(444), SITE(174706), t265325, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t265332 = ({ const Value t265328 = get(r_107304, NM(439), SITE(174707)); !truthy(t265328) ? t265328 : Value(!truthy(get(r_107304, NM(2409), SITE(174708)))); }); !truthy(t265332) ? t265332 : ({ Value t265330; t265330 = ({ const Value t265331 = get(r_107304, NM(1652), SITE(174709)); if (t265331.none()) goto L265329; get(t265331, NM(1538), SITE(174710)); }); L265329: t265330; }); }))) {
(void)({ const Value t265333 = (truthy(get(get(r_107304, NM(1652), SITE(174711)), NM(79), SITE(174712))) ? TX(16371) : TX(16372)); set(_Runs_107265->v, NM(1552), t265333, SITE(174713)); t265333; });
}
(void)({ const bool t265334 = true; set(r_107304, NM(581), Value(t265334), SITE(174714)); t265334; });
(void)({ const Value t265335 = self; invoke(t265335, NM(40), SITE(174715), nullptr, uint32_t(0)); });
return undefined;
}
// quiet 163573
Value w19563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t265723; t265723 = ({ const Value t265724 = get(get(get(self, NM(3636), SITE(175246)), NM(766), SITE(175247)), NM(1847), SITE(175248)); if (t265724.none()) goto L265722; get(t265724, NM(2043), SITE(175249)); }); L265722: t265723; }))) {
return undefined;
}
(void)({ const Value t265725[] = {get(self, NM(214), SITE(175251))}; call(global(NM(2404), SITE(175250)), undefined, t265725, uint32_t(1)); });
(void)({ const double t265726 = 0.0; set(self, NM(214), Value(t265726), SITE(175252)); t265726; });
(void)({ const Value t265727 = get(get(self, NM(3636), SITE(175253)), NM(2267), SITE(175254)); ({ const Value t265728[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t265727, NM(2387), SITE(175255), t265728, uint32_t(2)); }); });
(void)({ const bool t265729 = true; set(get(get(get(self, NM(3636), SITE(175256)), NM(766), SITE(175257)), NM(1847), SITE(175258)), NM(581), Value(t265729), SITE(175259)); t265729; });
(void)({ const Value t265730 = self; invoke(t265730, NM(40), SITE(175260), nullptr, uint32_t(0)); });
return undefined;
}
// function 164635
Value w19659(const Call& c) { (void)c;   const Value c2_107670 = c.fn->held_()[0];  Value p_107671 = c[0]; 
(void)({ const Value t266339 = p_107671; ({ const Value t266340[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2702), Value(1.0), Value(0.01)}; invoke(t266339, NM(158), SITE(175858), t266340, uint32_t(7)); }); });
(void)({ const Value t266341 = p_107671; ({ const Value t266342[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_107670, NM(153), SITE(175859))), 1.6) < 0.8) ? TX(3981) : TX(16457)), Value(0.0)}; invoke(t266341, NM(143), SITE(175860), t266342, uint32_t(5)); }); });
(void)({ const Value t266343 = p_107671; ({ const Value t266344[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3849), Value(0.012)}; invoke(t266343, NM(204), SITE(175861), t266344, uint32_t(3)); }); });
(void)({ const Value t266345 = p_107671; ({ const Value t266346[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14288), Value(1.0), Value(0.01)}; invoke(t266345, NM(158), SITE(175862), t266346, uint32_t(7)); }); });
return undefined;
}
// function 164795
Value w19695(const Call& c) { (void)c;     Value q2_107749 = c[0]; 
return get(q2_107749, NM(153), SITE(176030));
}
// stove 164829
Value w19725(const Call& c) { Globals& G = *now_; (void)c;      
return G.stove_5426;
}
// function 165412
Value w19767(const Call& c) { (void)c;   const Value id_107867 = c.fn->held_()[0];  Value z_107872 = c[0]; 
return Value(equal(element(z_107872, 0.0), id_107867));
}
// function 165600
Value w19799(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107958 = c.fn->held_()[0];  Value p_107959 = c[0]; 
if (!truthy(get(get(c2_107958, NM(78), SITE(176360)), NM(4054), SITE(176361)))) {
(void)({ const Value t267069[] = {p_107959, get(c2_107958, NM(153), SITE(176362)), get(get(c2_107958, NM(78), SITE(176363)), NM(4055), SITE(176364))}; call(G.kettle_5427, undefined, t267069, uint32_t(3)); });
}
return undefined;
}
// function 166010
Value w19891(const Call& c) { (void)c;     Value c2_108196 = c[0]; 
return Value(!less(get(c2_108196, NM(520), SITE(176826)), Value(0.0), 1));
}
// machine 166640
Value w19988(const Call& c) { (void)c;     Value p_108329 = c[0]; Value t_108330 = c[1]; Value t267965 = c[2]; if (t267965.undef()) t267965 = Value(object()); Value s2_108331 = t267965; 
double j_108332 = (truthy(get(s2_108331, NM(1629), SITE(177118))) ? (std::sin((num(t_108330) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t267966 = p_108329; ({ const Value t267967[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t267966, NM(341), SITE(177119), t267967, uint32_t(3)); }); });
(void)({ const Value t267968 = p_108329; ({ const Value t267969[] = {add(({ const Value t267970 = get(s2_108331, NM(4066), SITE(177120)); truthy(t267970) ? t267970 : Value(0.0); }), Value(j_108332)), Value(0.0), Value(function(w19989, "", 1, {t_108330, s2_108331}, 2))}; invoke(t267968, NM(458), SITE(177121), t267969, uint32_t(3)); }); });
return undefined;
}
// function 167135
Value w20017(const Call& c) { (void)c;   const Value d_108408 = c.fn->held_()[0];  Value q2_108414 = c[0]; 
return Value((num(q2_108414) * (0.2 + (0.8 * num(d_108408)))));
}
// things 167563
Value w20124(const Call& c) { (void)c;      
return Value(array());
}
// function 167975
Value w20172(const Call& c) { (void)c;     Value p3_108811 = c[0]; 
(void)({ const Value t269469 = p3_108811; ({ const Value t269470[] = {TX(16843), TX(4306)}; invoke(t269469, NM(248), SITE(178098), t269470, uint32_t(2)); }); });
(void)({ const Value t269471 = p3_108811; ({ const Value t269472[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16844), Value(0.0)}; invoke(t269471, NM(247), SITE(178099), t269472, uint32_t(6)); }); });
(void)({ const Value t269473 = p3_108811; ({ const Value t269474[] = {TX(16845), TX(4306)}; invoke(t269473, NM(248), SITE(178100), t269474, uint32_t(2)); }); });
(void)({ const Value t269475 = p3_108811; ({ const Value t269476[] = {Value(0.5), Value(0.53), Value(0.012), TX(1796), Value(0.0)}; invoke(t269475, NM(143), SITE(178101), t269476, uint32_t(5)); }); });
return undefined;
}
// function 168073
Value w20190(const Call& c) { (void)c;     Value q2_108878 = c[0]; 
return element(q2_108878, 1.0);
}
// tone2 170048
Value w20420(const Call& c) { Globals& G = *now_; (void)c;     Value room8_109447 = c[0]; 
return get(({ const Value t270789 = ({ const Value t270788 = element(G.ROOMS4_5645, room8_109447); truthy(t270788) ? t270788 : ({ Value t270787 = G.ROOMS4_5645; element(t270787, element(G.SAME2_5643, room8_109447)); }); }); truthy(t270789) ? t270789 : get(G.ROOMS4_5645, NM(1454), SITE(179041)); }), NM(313), SITE(179042));
}
// function 170372
Value w20446(const Call& c) { (void)c;   const Value I2_109530 = c.fn->held_()[0];  Value q2_109532 = c[0]; 
return element(I2_109530, q2_109532);
}
// function 170561
Value w20479(const Call& c) { (void)c;   const Value v_109626 = c.fn->held_()[0]; const Value s2_109631 = c.fn->held_()[1]; const Value g_109629 = c.fn->held_()[2]; const Value p_109630 = c.fn->held_()[3];   
(void)({ const bool t271415 = true; set(v_109626, NM(1070), Value(t271415), SITE(179597)); t271415; });
for (Walk t271416(listed({s2_109631, g_109629, p_109630})); t271416.next();) { Value q2_109637 = t271416.now();
{ try {
(void)({ Value t271419; t271419 = ({ const Value t271420 = q2_109637; if (t271420.none()) goto L271418; invoke(t271420, NM(3672), SITE(179598), nullptr, uint32_t(0)); }); L271418: t271419; });
}
 catch (Thrown& t271417) { (void)t271417; 
} }
}
return undefined;
}
// done 171428
Value w20631(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t273019 = true; set(self, NM(1313), Value(t273019), SITE(181233)); t273019; });
(void)({ const Value t273020 = self; invoke(t273020, NM(2032), SITE(181234), nullptr, uint32_t(0)); });
return undefined;
}
// raced2 172007
Value w20714(const Call& c) { (void)c;     Value d_110282 = c[0]; Value play_110283 = c[1]; 
return Value(function(w20715, "", 1, {play_110283, d_110282}, 2));
}
// function 172267
Value w20763(const Call& c) { (void)c;   const Value o_110377 = c.fn->held_()[0];  Value x_110378 = c[0]; Value k_110379 = c[1]; 
return f932(x_110378, TX(1360), Value(0.0), Value(0.0), k_110379, ({ Obj* t273807 = object(2); t273807->put(NM(4), Value(1.0)); copyInto(t273807, o_110377); Value{t273807}; }));
}
// who2 172268
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value p_110380 = c[0]; Value m3_110381 = c[1]; Value look7_110382 = c[2]; Value T5_110383 = c[3]; 
return ({ const Value t273808[] = {p_110380, get(m3_110381, NM(7), SITE(181890)), ({ const Value t273809 = get(m3_110381, NM(8), SITE(181891)); truthy(t273809) ? t273809 : Value(0.0); }), Value(function(w20765, "", 2, {look7_110382, m3_110381, T5_110383}, 2))}; call(G.px2_5750, undefined, t273808, uint32_t(4)); });
}
// function 172748
Value w20833(const Call& c) { (void)c;   const double o_110733 = num(c.fn->held_()[0]);  Value h4_110735 = c[0]; 
return ({ const Value t274555 = add(TX(10), ({ const Value t274553 = Value(double(i32((num(({ const Value t274552[] = {h4_110735, Value(16.0)}; call(global(NM(687), SITE(182249)), undefined, t274552, uint32_t(2)); })) * o_110733)) | i32(0.0))); ({ const Value t274554[] = {Value(16.0)}; invoke(t274553, NM(1128), SITE(182250), t274554, uint32_t(1)); }); })); ({ const Value t274556[] = {Value((-2.0))}; invoke(t274555, NM(232), SITE(182251), t274556, uint32_t(1)); }); });
}
// settle 173249
Value w20890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275234 = ({ const Value t275233 = self; invoke(t275233, NM(564), SITE(182786), nullptr, uint32_t(0)); }); set(self, NM(1380), t275234, SITE(182787)); t275234; });
(void)({ const double t275235 = 1.0; set(get(self, NM(709), SITE(182788)), NM(750), Value(t275235), SITE(182789)); t275235; });
for (Walk t275236(listed({TX(3086), TX(3084), TX(3085)})); t275236.next();) { Value k_110903 = t275236.now();
(void)({ Value t275238 = get(self, NM(3702), SITE(182791)); ({ const double t275237 = (equal(k_110903, get(self, NM(132), SITE(182790))) ? 1.0 : 0.0); put(t275238, k_110903, Value(t275237)); t275237; }); });
}
(void)({ const Value t275239 = self; ({ const Value t275240[] = {Value(true)}; invoke(t275239, NM(4129), SITE(182792), t275240, uint32_t(1)); }); });
return undefined;
}
// function 173259
Value w20892(const Call& c) { (void)c;   const Value t_110905 = c.fn->held_()[0];  const Value t275254 = listOf(c[0]); Value a2_110908 = element(t275254, 0.0); Value d_110909 = element(t275254, 1.0); 
return Value((less(t_110905, a2_110908, 3) && less(t_110905, add(a2_110908, d_110909), 0)));
}
// lamp 173698
Value w20928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t275946 = self; needObject(t275946); Value x_111187 = get(t275946, NM(7), SITE(183494)); Value L3_111188 = get(t275946, NM(192), SITE(183495)); Value T5_111189 = get(t275946, NM(562), SITE(183496)); Value q2_111190 = get(L3_111188, NM(287), SITE(183497)); double y_111191 = ({ Value t275949 = get(q2_111190, NM(8), SITE(183498)); (num(t275949) - ({ Value t275948 = get(get(self, NM(1380), SITE(183499)), NM(569), SITE(183500)); (num(t275948) * num(({ Value t275947 = get(q2_111190, NM(8), SITE(183501)); add(t275947, Value((num(get(q2_111190, NM(158), SITE(183502))) * 2.2))); }))); })); }); double a2_111192 = ({ double t275950 = (0.0042 * std::sin((num(T5_111189) * 0.71))); (t275950 + (0.0028 * std::sin(((num(T5_111189) * 0.43) + 1.3)))); }); Value p_111193 = ({ const Value t275951[] = {x_111187, get(q2_111190, NM(158), SITE(183503))}; construct(G.Pen5_5793, t275951, uint32_t(2)); });
if ((y_111191 < ((-num(get(q2_111190, NM(158), SITE(183504)))) * 1.9))) {
return undefined;
}
(void)({ const Value t275952 = x_111187; invoke(t275952, NM(35), SITE(183505), nullptr, uint32_t(0)); });
(void)({ const Value t275953 = x_111187; ({ const Value t275954[] = {get(q2_111190, NM(7), SITE(183506)), Value((-40.0))}; invoke(t275953, NM(201), SITE(183507), t275954, uint32_t(2)); }); });
(void)({ const Value t275955 = x_111187; ({ const Value t275956[] = {Value(a2_111192)}; invoke(t275955, NM(650), SITE(183508), t275956, uint32_t(1)); }); });
(void)({ const Value t275957 = p_111193; ({ const Value t275958[] = {Value(0.0), Value((y_111191 + 40.0)), Value(function(w20929, "", 1, {Value(y_111191), q2_111190}, 2))}; invoke(t275957, NM(54), SITE(183509), t275958, uint32_t(3)); }); });
(void)({ const Value t275959 = x_111187; invoke(t275959, NM(40), SITE(183510), nullptr, uint32_t(0)); });
return undefined;
}
// note 173791
Value w20943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111254 = c[0]; Value top3_111255 = c[1]; 
(void)({ const Value t276117 = p_111254; ({ const Value t276118[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top3_111255) ? TX(17337) : TX(17338)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t276117, NM(158), SITE(183620), t276118, uint32_t(8)); }); });
if (!truthy(top3_111255)) {
return undefined;
}
(void)({ const Value t276119 = p_111254; ({ const Value t276120[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17339), Value(0.002), Value(0.0012)}; invoke(t276119, NM(158), SITE(183621), t276120, uint32_t(8)); }); });
(void)({ const Value t276121 = p_111254; ({ const Value t276122[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17340), TX(17341), Value(0.0012)}; invoke(t276121, NM(247), SITE(183622), t276122, uint32_t(7)); }); });
(void)({ const Value t276123 = p_111254; ({ const Value t276124[] = {Value(0.0), Value(0.003), Value(0.009), TX(17342), Value(0.0)}; invoke(t276123, NM(143), SITE(183623), t276124, uint32_t(5)); }); });
(void)({ const Value t276125 = p_111254; ({ const Value t276126[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17342), Value(0.0)}; invoke(t276125, NM(247), SITE(183624), t276126, uint32_t(6)); }); });
(void)({ const Value t276127 = p_111254; ({ const Value t276128[] = {TX(5249), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17343)}; invoke(t276127, NM(153), SITE(183625), t276128, uint32_t(5)); }); });
(void)({ const Value t276129 = p_111254; ({ const Value t276130[] = {TX(5249), Value(0.05), Value((-0.008)), Value(0.026), TX(17343)}; invoke(t276129, NM(153), SITE(183626), t276130, uint32_t(5)); }); });
return undefined;
}
// function 174906
Value w21108(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111923 = c[0]; 
(void)({ const Value t277652 = p2_111923; ({ const Value t277653[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16414), G.INK21_5868, Value(0.02)}; invoke(t277652, NM(158), SITE(184589), t277653, uint32_t(7)); }); });
(void)({ const Value t277654 = p2_111923; ({ const Value t277655[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17512)}; invoke(t277654, NM(254), SITE(184590), t277655, uint32_t(2)); }); });
{ double i_111924 = 0.0;
for (; (i_111924 < 12.0); (i_111924 = (i_111924 + 1.0))) {
(void)({ const Value t277657 = p2_111923; ({ const Value t277658[] = {Value(((-0.15) + (Jmod(i_111924, 4.0) * 0.075))), Value((0.14 + (double(i32((i_111924 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_111924 > 7.0) ? TX(17070) : TX(1723)), Value(0.0)}; invoke(t277657, NM(158), SITE(184591), t277658, uint32_t(6)); }); });
} }
(void)({ const Value t277659 = p2_111923; ({ const Value t277660[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(7230), G.INK21_5868, Value(0.01)}; invoke(t277659, NM(158), SITE(184592), t277660, uint32_t(7)); }); });
(void)({ const Value t277661 = p2_111923; ({ const Value t277662[] = {TX(17513), Value(0.07), Value(0.325), Value(0.07), TX(17514), TX(9), Value(600.0)}; invoke(t277661, NM(153), SITE(184593), t277662, uint32_t(7)); }); });
return undefined;
}
// function 175725
Value w21240(const Call& c) { (void)c;     Value p2_112283 = c[0]; 
(void)({ const Value t278668 = p2_112283; ({ const Value t278669[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t278668, NM(341), SITE(184993), t278669, uint32_t(3)); }); });
(void)({ const Value t278670 = p2_112283; ({ const Value t278671[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5669), Value(0.035)}; invoke(t278670, NM(204), SITE(184994), t278671, uint32_t(3)); }); });
for (Walk t278672(listed({Value((-0.3)), Value(0.3)})); t278672.next();) { Value d_112284 = t278672.now();
(void)({ const Value t278673 = p2_112283; ({ const Value t278674[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_112284, Value(0.0)})}), TX(5669), Value(0.03)}; invoke(t278673, NM(204), SITE(184995), t278674, uint32_t(3)); }); });
}
(void)({ const Value t278675 = p2_112283; ({ const Value t278676[] = {Value(0.02), Value(2.02), Value(function(w21241, "", 1, {}, 2)), Value((-0.3))}; invoke(t278675, NM(458), SITE(184996), t278676, uint32_t(4)); }); });
return undefined;
}
// over 175972
Value w21278(const Call& c) { (void)c;     Value p_112393 = c[0]; 
(void)({ const Value t279012 = p_112393; ({ const Value t279013[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1796), Value(0.015)}; invoke(t279012, NM(204), SITE(185112), t279013, uint32_t(3)); }); });
(void)({ const Value t279014 = p_112393; ({ const Value t279015[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t279014, NM(240), SITE(185113), t279015, uint32_t(5)); }); });
(void)({ const Value t279016 = p_112393; ({ const Value t279017[] = {Value(3.3), Value(1.94), Value(0.055), TX(17699), Value(0.0)}; invoke(t279016, NM(143), SITE(185114), t279017, uint32_t(5)); }); });
return undefined;
}
// front6 176055
Value f21293(Value p2_112426, double W9_112409, double H6_112410) { Globals& G = *now_; 
return ({ const Value t279122[] = {p2_112426, Value(W9_112409), Value(H6_112410), Value(1.0), Value(function(w21294, "", 1, {Value(W9_112409), Value(H6_112410)}, 2))}; call(G.page3_5901, undefined, t279122, uint32_t(5)); });
}
Value w21293(const Call& c) { (void)c; const double W9_112409 = num(c.fn->held_()[0]); const double H6_112410 = num(c.fn->held_()[1]); return Value(f21293(c[0], W9_112409, H6_112410)); }
// X 176129
Value w21307(const Call& c) { (void)c;   const Value P15_112462 = c.fn->held_()[0]; const Value cx_112459 = c.fn->held_()[1]; const double M7_112455 = num(c.fn->held_()[2]);  Value a2_112463 = c[0]; 
return Value((num(add(Value((num(a2_112463) - num(get(P15_112462, NM(160), SITE(185269))))), cx_112459)) * M7_112455));
}
// grass2 176455
Value w21324(const Call& c) { Globals& G = *now_; (void)c;     Value p_112529 = c[0]; Value w_112530 = c[1]; Value y_112531 = c[2]; Value t279312 = c[3]; if (t279312.undef()) t279312 = TX(17021); Value a2_112532 = t279312; Value t279313 = c[4]; if (t279313.undef()) t279313 = TX(17757); Value b_112533 = t279313; Value t279314 = c[5]; if (t279314.undef()) t279314 = Value(60.0); Value n3_112534 = t279314; Value t279315 = c[6]; if (t279315.undef()) t279315 = Value(0.8); Value low9_112535 = t279315; 
(void)({ const Value t279316 = p_112529; ({ const Value t279317[] = {Value((-0.1)), Value((-num(low9_112535))), add(w_112530, Value(0.2)), add(low9_112535, y_112531), ({ const Value t279318 = p_112529; ({ const Value t279319[] = {Value(0.0), y_112531, Value(0.0), Value(((-num(low9_112535)) * 0.7)), listed({Value(0.0), a2_112532}), listed({Value(1.0), b_112533})}; invoke(t279318, NM(266), SITE(185340), t279319, uint32_t(6)); }); }), Value(0.0)}; invoke(t279316, NM(158), SITE(185341), t279317, uint32_t(6)); }); });
{ double i_112536 = 0.0;
for (; less(Value(i_112536), n3_112534, 0); (i_112536 = (i_112536 + 1.0))) {
{
double x_112537 = (num(({ const Value t279321[] = {Value(1.0), Value(i_112536)}; call(G.hash_260, undefined, t279321, uint32_t(2)); })) * num(w_112530)); double q2_112538 = ({ double t279324 = (num(y_112531) - 0.03); (t279324 - ({ Value t279323 = ({ const Value t279322[] = {Value(2.0), Value(i_112536)}; call(G.hash_260, undefined, t279322, uint32_t(2)); }); (num(t279323) * num(add(y_112531, Value((num(low9_112535) * 0.6))))); })); }); double h4_112539 = (0.05 + (0.07 * num(({ const Value t279325[] = {Value(3.0), Value(i_112536)}; call(G.hash_260, undefined, t279325, uint32_t(2)); }))));
(void)({ const Value t279326 = p_112529; ({ const Value t279327[] = {listed({listed({Value(x_112537), Value(q2_112538)}), listed({Value((x_112537 - 0.02)), Value((q2_112538 + h4_112539))})}), (truthy(Jmod(i_112536, 3.0)) ? TX(17758) : TX(17759)), Value(0.012)}; invoke(t279326, NM(204), SITE(185342), t279327, uint32_t(3)); }); });
(void)({ const Value t279328 = p_112529; ({ const Value t279329[] = {listed({listed({Value(x_112537), Value(q2_112538)}), listed({Value((x_112537 + 0.025)), Value((q2_112538 + (h4_112539 * 0.8)))})}), (truthy(Jmod(i_112536, 2.0)) ? TX(17760) : TX(17761)), Value(0.012)}; invoke(t279328, NM(204), SITE(185343), t279329, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 176830
Value w21388(const Call& c) { (void)c;     Value p2_112790 = c[0]; 
(void)({ const Value t279905 = p2_112790; ({ const Value t279906[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17780)}; invoke(t279905, NM(158), SITE(185626), t279906, uint32_t(5)); }); });
return undefined;
}
// garage 177191
Value w21457(const Call& c) { (void)c;     Value q2_112935 = c[0]; 
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1990), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4258), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21458, "back", 3, {}, 2)), Value(function(w21459, "live", 3, {}, 2)), Value(function(w21463, "over", 3, {}, 2))});
}
// over 177661
Value w21535(const Call& c) { (void)c;     Value p_113135 = c[0]; 
for (Walk t281054(listed({Value(2.6), Value(5.0)})); t281054.next();) { Value a2_113136 = t281054.now();
{
(void)({ const Value t281055 = p_113135; ({ const Value t281056[] = {listed({listed({a2_113136, Value(5.0)}), listed({a2_113136, Value(2.62)})}), TX(5669), Value(0.015)}; invoke(t281055, NM(204), SITE(186108), t281056, uint32_t(3)); }); });
(void)({ const Value t281057 = p_113135; ({ const Value t281058[] = {listed({listed({Value((num(a2_113136) - 0.25)), Value(2.48)}), listed({add(a2_113136, Value(0.25)), Value(2.48)}), listed({add(a2_113136, Value(0.11)), Value(2.66)}), listed({Value((num(a2_113136) - 0.11)), Value(2.66)})}), TX(17070)}; invoke(t281057, NM(254), SITE(186109), t281058, uint32_t(2)); }); });
(void)({ const Value t281059 = p_113135; ({ const Value t281060[] = {a2_113136, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t281059, NM(240), SITE(186110), t281060, uint32_t(5)); }); });
}
}
return undefined;
}
// bolt 177781
Value w21545(const Call& c) { Globals& G = *now_; (void)c;     Value p_113174 = c[0]; Value a2_113175 = c[1]; Value b_113176 = c[2]; Value r_113177 = c[3]; Value t281135 = c[4]; if (t281135.undef()) t281135 = TX(1747); Value c2_113178 = t281135; 
(void)({ const Value t281136 = p_113174; ({ const Value t281137[] = {a2_113175, b_113176, Value((num(r_113177) * 1.5)), TX(18057), G.INK22_5923, Value(0.0016)}; invoke(t281136, NM(143), SITE(186159), t281137, uint32_t(6)); }); });
(void)({ const Value t281138 = p_113174; ({ const Value t281139[] = {({ const Value t281140 = global(NM(175), SITE(186160)); ({ const Value t281141[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21546, "", 2, {a2_113175, r_113177, b_113176}, 2))}; invoke(t281140, NM(131), SITE(186161), t281141, uint32_t(2)); }); }), c2_113178, G.INK22_5923, Value(0.002)}; invoke(t281138, NM(254), SITE(186162), t281139, uint32_t(4)); }); });
(void)({ const Value t281142 = p_113174; ({ const Value t281143[] = {({ const Value t281144 = global(NM(175), SITE(186163)); ({ const Value t281145[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w21547, "", 2, {a2_113175, r_113177, b_113176}, 2))}; invoke(t281144, NM(131), SITE(186164), t281145, uint32_t(2)); }); }), TX(1735), Value(0.0)}; invoke(t281142, NM(254), SITE(186165), t281143, uint32_t(3)); }); });
return undefined;
}
// function 178984
Value w21785(const Call& c) { (void)c;     Value __113882 = c[0]; Value n3_113883 = c[1]; 
return glue({Value(Jround((num(n3_113883) / 2.54))), TX(18317)});
}
// done 179076
Value w21804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113906 = c[0]; Value k_113907 = c[1]; 
{ try {
(void)({ const Value t283136 = ({ const Value t283135[] = {get(self, NM(78), SITE(187474)), TX(7015), id_113906, k_113907}; call(G.act2_7381, undefined, t283135, uint32_t(4)); }); set(self, NM(78), t283136, SITE(187475)); t283136; });
(void)({ const Value t283137 = self; invoke(t283137, NM(35), SITE(187476), nullptr, uint32_t(0)); });
}
 catch (Thrown& t283134) { (void)t283134; Value e_113908 = t283134.v;
(void)({ const Value t283138 = get(e_113908, NM(2667), SITE(187477)); set(self, NM(1552), t283138, SITE(187478)); t283138; });
} }
return undefined;
}
// function 179185
Value w21818(const Call& c) { (void)c;   const double id_113924 = num(c.fn->held_()[0]);  Value l_113926 = c[0]; 
return Value(equal(get(l_113926, NM(50), SITE(187659)), Value(id_113924)));
}
// function 179446
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113997 = c[0]; 
return Value((less(get(get(c2_113997, NM(1755), SITE(188133)), NM(12), SITE(188134)), Value(40.0), 1) && equal(get(({ Value t283688 = G.CARS4_5070; element(t283688, get(c2_113997, NM(141), SITE(188135))); }), NM(57), SITE(188136)), TX(2596))));
}
// steps_ 179478
Value w21867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_114027 = c[0]; 
return glue({TX(18385), ({ const Value t283770[] = {get(g_114027, NM(82), SITE(188211))}; call(G.h3_5999, undefined, t283770, uint32_t(1)); }), TX(18386), ({ const Value t283773 = ({ const Value t283771 = get(g_114027, NM(789), SITE(188212)); ({ const Value t283772[] = {Value(function(w21868, "", 1, {}, 2))}; invoke(t283771, NM(16), SITE(188213), t283772, uint32_t(1)); }); }); ({ const Value t283774[] = {TX(2)}; invoke(t283773, NM(17), SITE(188214), t283774, uint32_t(1)); }); }), TX(18387)});
}
// function 179556
Value w21907(const Call& c) { (void)c;     Value f3_114118 = c[0]; 
return Value(!equal(element(f3_114118, 0.0), TX(3723)));
}
// thumbs 179612
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_114170 = c[0]; Value c2_114171 = c[1]; Value shift_114172 = c[2]; 
double L3_114173 = (truthy(get(c2_114171, NM(12), SITE(188665))) ? 47.0 : 3.0); double R5_114174 = (truthy(get(c2_114171, NM(12), SITE(188666))) ? 3.0 : 47.0); Value on13_114175 = element(made(SHAPE(2966), {({ Arr* t284240 = array(2); t284240->push(TX(1837)); spread(t284240, (equal(get(c2_114171, NM(113), SITE(188667)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284240}; }), listed({TX(244)}), ({ Arr* t284241 = array(3); t284241->push(TX(290)); t284241->push(TX(246)); spread(t284241, (equal(get(c2_114171, NM(113), SITE(188668)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284241}; }), ({ Arr* t284242 = array(3); t284242->push(TX(246)); t284242->push(TX(290)); spread(t284242, (equal(get(c2_114171, NM(113), SITE(188669)), Value(2.0)) ? listed({TX(2459)}) : Value(array()))); Value{t284242}; }), (equal(get(c2_114171, NM(113), SITE(188670)), Value(2.0)) ? listed({TX(290), TX(2564), TX(5864)}) : listed({TX(290), TX(2564)})), (truthy(shift_114172) ? listed({TX(246), TX(2459)}) : listed({TX(246)}))}), n3_114170); Value up6_114176 = (truthy(({ const Value t284243 = shift_114172; !truthy(t284243) ? t284243 : Value(!truthy(get(c2_114171, NM(218), SITE(188671)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_114177 = (truthy(shift_114172) ? (truthy(get(c2_114171, NM(218), SITE(188672))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_114178 = Value(function(w21930, "box10", 4, {on13_114175}, 2));
return glue({TX(18511), ({ const Value t284244[] = {Value(L3_114173), listed({Value(3.0), Value(10.0)}), TX(244), (equal(n3_114170, TX(14128)) ? TX(5006) : TX(2))}; call(box10_114178, undefined, t284244, uint32_t(4)); }), (truthy(shift_114172) ? ({ const Value t284245[] = {Value(L3_114173), up6_114176, TX(2459), TX(4862)}; call(box10_114178, undefined, t284245, uint32_t(4)); }) : TX(2)), ({ const Value t284246[] = {Value(L3_114173), br_114177, TX(246), TX(5204)}; call(box10_114178, undefined, t284246, uint32_t(4)); }), ({ const Value t284247[] = {Value(R5_114174), listed({Value(3.0), Value(10.0)}), TX(1837), (equal(n3_114170, TX(4641)) ? TX(13919) : TX(2))}; call(box10_114178, undefined, t284247, uint32_t(4)); }), ({ const Value t284248[] = {Value(R5_114174), listed({Value(16.0), Value(34.0)}), TX(290), TX(5024)}; call(box10_114178, undefined, t284248, uint32_t(4)); }), TX(4938)});
}
// function 180233
Value w22046(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_114375 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_114376 = c[0]; Value i_114377 = c[1]; 
if ((Jmod(num(i_114377), 2.0) == 0.0)) {
(void)({ const Value t284930 = G.rum_6355; ({ const Value t284931[] = {Value(Jmax(50.0, num(q2_114376))), Value(0.75), Value(0.6), at15_114375->v}; invoke(t284930, NM(1002), SITE(189374), t284931, uint32_t(4)); }); });
}
(void)(at15_114375->v = add(at15_114375->v, q2_114376));
return undefined;
}
// function 180245
Value w22048(const Call& c) { Globals& G = *now_; (void)c;     Value e_114380 = c[0]; Value a2_114381 = c[1]; Value b_114382 = c[2]; 
if (equal(get(G.S36_6039, NM(1158), SITE(189376)), TX(2859))) {
(void)({ const Value t284935 = G.tour_6330; ({ const Value t284936[] = {e_114380, a2_114381, b_114382}; invoke(t284935, NM(2113), SITE(189377), t284936, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_6039, NM(1158), SITE(189378)), TX(2273))) {
(void)({ const Value t284937 = G.stage_6032; ({ const Value t284938[] = {e_114380, a2_114381, b_114382}; invoke(t284937, NM(2113), SITE(189379), t284938, uint32_t(3)); }); });
} else {
(void)({ const Value t284939 = G.strip4_6031; ({ const Value t284940[] = {e_114380, a2_114381, b_114382}; invoke(t284939, NM(2113), SITE(189380), t284940, uint32_t(3)); }); });
}
}
(void)({ const Value t284941 = G.stand7_6022; ({ const Value t284942[] = {e_114380, made(SHAPE(1420), {a2_114381, b_114382})}; invoke(t284941, NM(132), SITE(189381), t284942, uint32_t(2)); }); });
Value r_114383 = get(G.S36_6039, NM(362), SITE(189382));
{ const Value t284943 = e_114380; int t284944 = -1; if (t284944 < 0 && equal(t284943, Value(1.0))) t284944 = 0; if (t284944 < 0 && equal(t284943, Value(2.0))) t284944 = 1; if (t284944 < 0 && equal(t284943, Value(3.0))) t284944 = 2; if (t284944 < 0 && equal(t284943, Value(4.0))) t284944 = 3; if (t284944 < 0 && equal(t284943, Value(5.0))) t284944 = 4; if (t284944 < 0 && equal(t284943, Value(6.0))) t284944 = 5; if (t284944 < 0 && equal(t284943, Value(7.0))) t284944 = 6; if (t284944 < 0 && equal(t284943, Value(9.0))) t284944 = 7; if (t284944 < 0 && equal(t284943, Value(10.0))) t284944 = 8; if (t284944 < 0 && equal(t284943, Value(11.0))) t284944 = 9; if (t284944 < 0 && equal(t284943, Value(12.0))) t284944 = 10; if (t284944 < 0 && equal(t284943, Value(13.0))) t284944 = 11; if (t284944 < 0 && equal(t284943, Value(14.0))) t284944 = 12; if (t284944 < 0 && equal(t284943, Value(15.0))) t284944 = 13; if (t284944 < 0 && equal(t284943, Value(16.0))) t284944 = 14; if (t284944 < 0 && equal(t284943, Value(17.0))) t284944 = 15; if (t284944 < 0 && equal(t284943, Value(18.0))) t284944 = 16; if (t284944 < 0 && equal(t284943, Value(19.0))) t284944 = 17; if (t284944 < 0 && equal(t284943, Value(21.0))) t284944 = 18; if (t284944 < 0 && equal(t284943, Value(22.0))) t284944 = 19; if (t284944 < 0 && equal(t284943, Value(23.0))) t284944 = 20; if (t284944 < 0 && equal(t284943, Value(24.0))) t284944 = 21; if (t284944 < 0 && equal(t284943, Value(25.0))) t284944 = 22; if (t284944 < 0 && equal(t284943, Value(26.0))) t284944 = 23; if (t284944 < 0 && equal(t284943, Value(28.0))) t284944 = 24; if (t284944 < 0 && equal(t284943, Value(29.0))) t284944 = 25; if (t284944 < 0 && equal(t284943, Value(30.0))) t284944 = 26; if (t284944 < 0 && equal(t284943, Value(31.0))) t284944 = 27; if (t284944 < 0 && equal(t284943, Value(20.0))) t284944 = 28; switch (t284944) {
case 0: {
if (((less(get(get(G.host3_6020, NM(577), SITE(189383)), NM(38), SITE(189384)), Value(0.0), 0) || less(a2_114381, Value(3.0), 1)) || !less(get(get(G.host3_6020, NM(577), SITE(189385)), NM(2391), SITE(189386)), Value(0.0), 1))) {
{
(void)({ const Value t284945[] = {Value(10.0)}; call(G.buzz_6077, undefined, t284945, uint32_t(1)); });
break;
}
}
(void)({ const Value t284946 = get(r_114383, NM(2102), SITE(189387)); ({ const Value t284947[] = {listed({a2_114381, b_114382})}; invoke(t284946, NM(2), SITE(189388), t284947, uint32_t(1)); }); });
if (truthy(({ const bool t284952 = less(lengthOf(get(r_114383, NM(2102), SITE(189389)), SITE(189390)), Value(2.0), 1); !t284952 ? Value(t284952) : ({ const Value t284950 = ({ const Value t284948 = get(r_114383, NM(2102), SITE(189391)); ({ const Value t284949[] = {Value((-3.0))}; invoke(t284948, NM(232), SITE(189392), t284949, uint32_t(1)); }); }); ({ const Value t284951[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t284950, NM(331), SITE(189393), t284951, uint32_t(1)); }); }); }))) {
(void)({ const Value t284953 = G.pa_6021; ({ const Value t284954[] = {Value(0.0), TX(3402)}; invoke(t284953, NM(1108), SITE(189394), t284954, uint32_t(2)); }); });
}
if (truthy(({ const Value t284955 = get(get(G.S36_6039, NM(2396), SITE(189395)), NM(242), SITE(189396)); truthy(t284955) ? t284955 : get(get(G.S36_6039, NM(2396), SITE(189397)), NM(602), SITE(189398)); }))) {
(void)({ const Value t284956[] = {element(listed({glue({TX(18622), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18623), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18624), Value(double(i32(num(b_114382)) | i32(0.0)))}), glue({TX(18625), Value(double(i32(num(b_114382)) | i32(0.0)))})}), a2_114381), (equal(a2_114381, Value(3.0)) ? TX(2858) : (equal(a2_114381, Value(2.0)) ? TX(2) : TX(5039))), Value(900.0)}; call(G.say4_7562, undefined, t284956, uint32_t(3)); });
}
(void)({ const Value t284957[] = {Value((equal(a2_114381, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_6077, undefined, t284957, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_6039, NM(1847), SITE(189399)))) {
({ const Value t284958 = get(G.S36_6039, NM(1847), SITE(189400)); const Value t284960 = get(t284958, NM(4029), SITE(189401)); const double t284961 = (num(t284960) + 1.0); set(t284958, NM(4029), Value(t284961), SITE(189402)); t284961; });
}
(void)({ const Value t284962 = get(r_114383, NM(1791), SITE(189403)); ({ const Value t284963[] = {TX(18626)}; invoke(t284962, NM(2), SITE(189404), t284963, uint32_t(1)); }); });
(void)({ const Value t284964 = G.pa_6021; ({ const Value t284965[] = {Value(1.0), TX(14357)}; invoke(t284964, NM(1108), SITE(189405), t284965, uint32_t(2)); }); });
(void)({ const Value t284966[] = {TX(18627), TX(2826), Value(1400.0)}; call(G.say4_7562, undefined, t284966, uint32_t(3)); });
(void)({ const Value t284967[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_6077, undefined, t284967, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t284968 = get(r_114383, NM(1791), SITE(189406)); ({ const Value t284969[] = {TX(18628)}; invoke(t284968, NM(2), SITE(189407), t284969, uint32_t(1)); }); });
(void)({ const Value t284970 = G.pa_6021; ({ const Value t284971[] = {Value(0.0), TX(4591)}; invoke(t284970, NM(1108), SITE(189408), t284971, uint32_t(2)); }); });
(void)({ const Value t284972[] = {TX(18629), TX(2826), Value(1400.0)}; call(G.say4_7562, undefined, t284972, uint32_t(3)); });
(void)({ const Value t284973[] = {Value(80.0)}; call(G.buzz_6077, undefined, t284973, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t284975 = add(({ const Value t284974 = get(r_114383, NM(1762), SITE(189409)); truthy(t284974) ? t284974 : Value(0.0); }), Value(1.0)); set(r_114383, NM(1762), t284975, SITE(189410)); t284975; });
if (equal(get(r_114383, NM(1762), SITE(189411)), Value(3.0))) {
(void)({ const Value t284976 = G.pa_6021; ({ const Value t284977[] = {Value(0.0), TX(3098)}; invoke(t284976, NM(1108), SITE(189412), t284977, uint32_t(2)); }); });
}
(void)({ const Value t284978[] = {TX(18630), TX(5039), Value(700.0)}; call(G.say4_7562, undefined, t284978, uint32_t(3)); });
break;
}
case 4: {
{
Value w_114385 = ({ const Value t284979 = element(listed({TX(2), TX(18631), TX(18632), TX(18633), TX(2), TX(18634)}), b_114382); truthy(t284979) ? t284979 : TX(18635); });
(void)({ const Value t284980 = get(r_114383, NM(1791), SITE(189413)); ({ const Value t284981[] = {glue({TX(18636), w_114385, TX(2779), Value(double(i32(num(a2_114381)) | i32(0.0))), TX(2747)})}; invoke(t284980, NM(2), SITE(189414), t284981, uint32_t(1)); }); });
(void)({ const Value t284982[] = {glue({TX(18636), w_114385}), TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t284982, uint32_t(3)); });
(void)({ const Value t284983[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6080, undefined, t284983, uint32_t(2)); });
(void)({ const Value t284984 = G.pa_6021; ({ const Value t284985[] = {Value(2.0), Value(0.5), (equal(b_114382, Value(2.0)) ? TX(1475) : (equal(b_114382, Value(3.0)) ? TX(4578) : TX(254)))}; invoke(t284984, NM(1108), SITE(189415), t284985, uint32_t(3)); }); });
(void)({ const Value t284986[] = {Value(400.0)}; call(G.buzz_6077, undefined, t284986, uint32_t(1)); });
(void)({ const double t284987 = 1.0; set(G.strip4_6031, NM(2291), Value(t284987), SITE(189416)); t284987; });
if (equal(get(G.S36_6039, NM(1158), SITE(189417)), TX(39))) {
(void)({ const Value t284988[] = {Value(function(w22050, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(579), SITE(189418)), undefined, t284988, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_114386 = ({ const Value t284989 = element(listed({TX(2), TX(18637), TX(18638), TX(18639)}), b_114382); truthy(t284989) ? t284989 : TX(18640); });
(void)({ const Value t284990 = get(r_114383, NM(1791), SITE(189419)); ({ const Value t284991[] = {w_114386}; invoke(t284990, NM(2), SITE(189420), t284991, uint32_t(1)); }); });
(void)({ const Value t284992[] = {w_114386, TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t284992, uint32_t(3)); });
(void)({ const Value t284993[] = {Value(24.0), Value(0.7)}; call(G.crowd3_6080, undefined, t284993, uint32_t(2)); });
(void)({ const Value t284994 = G.pa_6021; ({ const Value t284995[] = {Value(2.0), Value(0.4), (equal(b_114382, Value(2.0)) ? TX(13897) : (equal(b_114382, Value(3.0)) ? TX(2801) : TX(60)))}; invoke(t284994, NM(1108), SITE(189421), t284995, uint32_t(3)); }); });
(void)({ const Value t284996[] = {Value(300.0)}; call(G.buzz_6077, undefined, t284996, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t284997 = G.pa_6021; ({ const Value t284998[] = {Value(2.0), (truthy(get(G.S36_6039, NM(2411), SITE(189422))) ? TX(14103) : TX(18641))}; invoke(t284997, NM(1108), SITE(189423), t284998, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t284999[] = {TX(16061), TX(2858), Value(700.0)}; call(G.say4_7562, undefined, t284999, uint32_t(3)); });
(void)({ const Value t285000[] = {Value(23.0), Value(0.55)}; call(G.crowd3_6080, undefined, t285000, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t285001[] = {TX(18642), TX(2826), Value(2500.0)}; call(G.say4_7562, undefined, t285001, uint32_t(3)); });
(void)({ const Value t285002[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285002, uint32_t(2)); });
(void)({ const Value t285003 = G.pa_6021; ({ const Value t285004[] = {Value(2.0), TX(3249)}; invoke(t285003, NM(1108), SITE(189424), t285004, uint32_t(2)); }); });
(void)({ const Value t285005[] = {Value(200.0)}; call(G.buzz_6077, undefined, t285005, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t285007 = get(r_114383, NM(2408), SITE(189425)); double t285008 = std::floor((num(a2_114381) / 1000.0)); ({ const Value t285006 = listed({b_114382, Value(Jmod(num(a2_114381), 1000.0))}); put(t285007, Value(t285008), t285006); t285006; }); });
{
double k_114387 = std::floor((num(a2_114381) / 1000.0)); Value o_114388 = ({ Value t285010; t285010 = ({ const Value t285013 = ({ const Value t285012 = ({ const Value t285011[] = {get(G.S36_6039, NM(141), SITE(189426))}; call(G.best_6069, undefined, t285011, uint32_t(1)); }); if (t285012.none()) goto L285009; get(t285012, NM(2408), SITE(189427)); }); if (t285013.none()) goto L285009; element(t285013, k_114387); }); L285009: t285010; });
if (truthy(({ const bool t285014 = (k_114387 == 1.0); !t285014 ? Value(t285014) : o_114388; }))) {
(void)({ const Value t285015 = G.pa_6021; ({ const Value t285016[] = {Value(0.0), Value(0.1), (less(b_114382, element(o_114388, 0.0), 0) ? TX(18643) : (less(b_114382, add(element(o_114388, 0.0), Value(0.12)), 1) ? TX(18644) : TX(5066)))}; invoke(t285015, NM(1108), SITE(189428), t285016, uint32_t(3)); }); });
}
}
if (({ Value t285018 = element(({ Value t285017 = G.SPLITS_26; element(t285017, std::floor((num(a2_114381) / 1000.0))); }), 1.0); less(t285018, Value((num(get(get(get(G.S36_6039, NM(1072), SITE(189429)), NM(1471), SITE(189430)), NM(1763), SITE(189431))) - 1.0)), 0); })) {
(void)({ const Value t285019[] = {glue({element(({ Value t285020 = G.SPLITS_26; element(t285020, std::floor((num(a2_114381) / 1000.0))); }), 0.0), TX(18645), ({ const Value t285021[] = {b_114382}; call(G.f2_6078, undefined, t285021, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say4_7562, undefined, t285019, uint32_t(3)); });
}
if ((less(a2_114381, Value(1000.0), 0) && !truthy(get(get(G.host3_6020, NM(577), SITE(189432)), NM(1818), SITE(189433))))) {
{
Value rt_114389 = get(get(G.host3_6020, NM(577), SITE(189434)), NM(1508), SITE(189435));
(void)({ const Value t285022 = G.pa_6021; ({ const Value t285023[] = {Value(1.0), (less(rt_114389, Value(0.12), 0) ? TX(18646) : (less(rt_114389, Value(0.6), 1) ? TX(3302) : TX(14116)))}; invoke(t285022, NM(1108), SITE(189436), t285023, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t285024 = a2_114381; set(r_114383, NM(2130), t285024, SITE(189437)); t285024; });
(void)({ const Value t285025 = b_114382; set(r_114383, NM(1939), t285025, SITE(189438)); t285025; });
(void)({ const Value t285026[] = {glue({({ const Value t285027[] = {a2_114381}; call(G.f2_6078, undefined, t285027, uint32_t(1)); }), TX(14028), ({ const Value t285028 = G.U_21; ({ const Value t285029[] = {b_114382, Value(1.0)}; invoke(t285028, NM(188), SITE(189439), t285029, uint32_t(2)); }); }), TX(231), get(G.U_21, NM(146), SITE(189440)), (truthy(get(get(G.S36_6039, NM(2396), SITE(189441)), NM(602), SITE(189442))) ? TX(18647) : TX(2))}), TX(2858), Value(1800.0)}; call(G.say4_7562, undefined, t285026, uint32_t(3)); });
(void)f6394(a2_114381, b_114382);
break;
}
case 11: {
(void)({ const Value t285030[] = {TX(18648), TX(2858), Value(1400.0)}; call(G.say4_7562, undefined, t285030, uint32_t(3)); });
(void)({ const Value t285031 = G.pa_6021; ({ const Value t285032[] = {Value(0.0), TX(3107)}; invoke(t285031, NM(1108), SITE(189443), t285032, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t285033 = get(r_114383, NM(1791), SITE(189444)); ({ const Value t285034[] = {glue({TX(18649), ({ const Value t285035 = G.U_21; ({ const Value t285036[] = {a2_114381}; invoke(t285035, NM(188), SITE(189445), t285036, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189446))})}; invoke(t285033, NM(2), SITE(189447), t285034, uint32_t(1)); }); });
(void)({ const Value t285037[] = {TX(18650), TX(2826), Value(2500.0)}; call(G.say4_7562, undefined, t285037, uint32_t(3)); });
(void)({ const Value t285038 = G.pa_6021; ({ const Value t285039[] = {Value(2.0), TX(14108)}; invoke(t285038, NM(1108), SITE(189448), t285039, uint32_t(2)); }); });
(void)({ const Value t285040[] = {Value(200.0)}; call(G.buzz_6077, undefined, t285040, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t285041 = a2_114381; set(r_114383, NM(2060), t285041, SITE(189449)); t285041; });
(void)({ Value t285043 = G.strip4_6031; ({ const double t285042 = Jmin(1.6, (num(a2_114381) / 60.0)); set(t285043, NM(2291), Value(t285042), SITE(189450)); t285042; }); });
(void)({ const Value t285044[] = {Value(500.0)}; call(G.buzz_6077, undefined, t285044, uint32_t(1)); });
(void)({ const Value t285045[] = {glue({TX(3429), ({ const Value t285046 = G.U_21; ({ const Value t285047[] = {a2_114381}; invoke(t285046, NM(188), SITE(189451), t285047, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189452))}), TX(2826), Value(4000.0)}; call(G.say4_7562, undefined, t285045, uint32_t(3)); });
(void)({ const Value t285048[] = {Value(24.0), Value(1.0)}; call(G.crowd3_6080, undefined, t285048, uint32_t(2)); });
if (less(a2_114381, Value(25.0), 1)) {
(void)({ const Value t285049 = G.pa_6021; ({ const Value t285050[] = {Value(2.0), Value(0.7), TX(8631)}; invoke(t285049, NM(1108), SITE(189453), t285050, uint32_t(3)); }); });
} else {
(void)({ const Value t285051 = G.pa_6021; ({ const Value t285052[] = {Value(1.0), Value(0.4), TX(6781)}; invoke(t285051, NM(1108), SITE(189454), t285052, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t285053 = b_114382; set(r_114383, NM(12), t285053, SITE(189455)); t285053; });
if (!looseEqual(get(r_114383, NM(2130), SITE(189456)), null)) {
{
if (less(b_114382, Value(8.0), 0)) {
(void)({ const Value t285054 = G.pa_6021; ({ const Value t285055[] = {Value(1.0), TX(1002)}; invoke(t285054, NM(1108), SITE(189457), t285055, uint32_t(2)); }); });
} else {
(void)({ const Value t285056 = G.pa_6021; ({ const Value t285057[] = {Value(0.0), TX(3414)}; invoke(t285056, NM(1108), SITE(189458), t285057, uint32_t(2)); }); });
}
(void)({ const Value t285058[] = {Value(23.0), Value(0.3)}; call(G.crowd3_6080, undefined, t285058, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t285059 = G.pa_6021; ({ const Value t285060[] = {Value(0.0), TX(14105)}; invoke(t285059, NM(1108), SITE(189459), t285060, uint32_t(2)); }); });
(void)({ const Value t285061[] = {glue({TX(18651), Value(double(i32(num(a2_114381)) | i32(0.0)))}), TX(2826), Value(2000.0)}; call(G.say4_7562, undefined, t285061, uint32_t(3)); });
(void)({ const Value t285062[] = {Value(150.0)}; call(G.buzz_6077, undefined, t285062, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t285063[] = {({ const Value t285065 = ({ Value t285064 = listed({TX(18652), (equal(get(G.S36_6039, NM(141), SITE(189460)), Value(0.0)) ? TX(18653) : TX(18654)), TX(18655), TX(18656)}); element(t285064, double(i32(num(a2_114381)) | i32(0.0))); }); truthy(t285065) ? t285065 : TX(18652); }), TX(5039), Value((less(a2_114381, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say4_7562, undefined, t285063, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t285066 = G.pa_6021; ({ const Value t285067[] = {Value(0.0), TX(4583)}; invoke(t285066, NM(1108), SITE(189461), t285067, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t285068[] = {Value(30.0)}; call(G.buzz_6077, undefined, t285068, uint32_t(1)); });
if (equal(get(G.S36_6039, NM(1158), SITE(189462)), TX(39))) {
(void)({ const Value t285069 = G.pa_6021; ({ const Value t285070[] = {Value(0.0), Value(0.6), (truthy(({ Value t285072; t285072 = ({ const Value t285073 = get(G.S36_6039, NM(2409), SITE(189463)); if (t285073.none()) goto L285071; get(t285073, NM(1750), SITE(189464)); }); L285071: t285072; })) ? TX(18657) : TX(2822))}; invoke(t285069, NM(1108), SITE(189465), t285070, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_6020, NM(577), SITE(189466)), NM(2447), SITE(189467)), Value(0.02), 0) && equal(get(G.S36_6039, NM(1158), SITE(189468)), TX(2859)))) {
{
(void)({ const Value t285074[] = {G.DRY4_6377, TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285074, uint32_t(3)); });
(void)({ const Value t285075[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285075, uint32_t(1)); });
break;
}
}
{
Value g_114390 = get(get(G.host3_6020, NM(577), SITE(189469)), NM(38), SITE(189470)); Value how_114391 = ({ const Value t285077 = ({ const Value t285076[] = {g_114390}; call(G.stuckIn_6376, undefined, t285076, uint32_t(1)); }); truthy(t285077) ? t285077 : TX(18658); });
(void)({ const Value t285078[] = {(less(g_114390, Value(0.0), 0) ? glue({TX(18659), how_114391}) : (less(g_114390, Value(1.0), 1) ? glue({TX(18660), g_114390, ({ const Value t285079 = element(listed({TX(2), TX(992), TX(15890), TX(15891)}), g_114390); truthy(t285079) ? t285079 : TX(1151); }), TX(2834), how_114391}) : glue({TX(18661), how_114391}))), TX(2826), Value(3200.0)}; call(G.say4_7562, undefined, t285078, uint32_t(3)); });
(void)({ const Value t285080[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285080, uint32_t(1)); });
}
(void)({ const double t285083 = 1.0; set(({ const Value t285082 = G.S36_6039; Value t285081 = get(t285082, NM(2409), SITE(189471)); if (!truthy(t285081)) { t285081 = Value(object()); set(t285082, NM(2409), t285081, SITE(189472)); } t285081; }), NM(1750), Value(t285083), SITE(189473)); t285083; });
if (equal(get(G.S36_6039, NM(1158), SITE(189474)), TX(39))) {
(void)({ const Value t285084 = G.pa_6021; ({ const Value t285085[] = {Value(1.0), TX(7721)}; invoke(t285084, NM(1108), SITE(189475), t285085, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t285086 = get(r_114383, NM(1791), SITE(189476)); ({ const Value t285087[] = {TX(5034)}; invoke(t285086, NM(2), SITE(189477), t285087, uint32_t(1)); }); });
(void)({ const Value t285088[] = {(equal(get(G.S36_6039, NM(1158), SITE(189478)), TX(2859)) ? G.DRY4_6377 : TX(5034)), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285088, uint32_t(3)); });
if (equal(get(G.S36_6039, NM(1158), SITE(189479)), TX(39))) {
(void)({ const Value t285089 = G.pa_6021; ({ const Value t285090[] = {Value(1.0), TX(14110)}; invoke(t285089, NM(1108), SITE(189480), t285090, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t285091 = get(r_114383, NM(1791), SITE(189481)); ({ const Value t285092[] = {glue({TX(18662), ({ const Value t285093 = G.U_21; ({ const Value t285094[] = {a2_114381}; invoke(t285093, NM(188), SITE(189482), t285094, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(189483))})}; invoke(t285091, NM(2), SITE(189484), t285092, uint32_t(1)); }); });
(void)({ const Value t285095[] = {(truthy(get(get(G.S36_6039, NM(2396), SITE(189485)), NM(602), SITE(189486))) ? TX(18663) : TX(18664)), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285095, uint32_t(3)); });
(void)({ const Value t285096[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_6077, undefined, t285096, uint32_t(1)); });
(void)({ const double t285097 = 0.8; set(G.strip4_6031, NM(2291), Value(t285097), SITE(189487)); t285097; });
(void)({ const Value t285098[] = {Value(24.0), Value(0.8)}; call(G.crowd3_6080, undefined, t285098, uint32_t(2)); });
(void)({ const Value t285099 = G.pa_6021; ({ const Value t285100[] = {Value(2.0), Value(0.4), TX(14109)}; invoke(t285099, NM(1108), SITE(189488), t285100, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t285101 = get(r_114383, NM(1791), SITE(189489)); ({ const Value t285102[] = {TX(18665)}; invoke(t285101, NM(2), SITE(189490), t285102, uint32_t(1)); }); });
(void)({ const Value t285103[] = {TX(18666), TX(2826), Value(3500.0)}; call(G.say4_7562, undefined, t285103, uint32_t(3)); });
(void)({ const Value t285104[] = {Value(250.0)}; call(G.buzz_6077, undefined, t285104, uint32_t(1)); });
(void)({ const Value t285105[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285105, uint32_t(2)); });
(void)({ const Value t285106 = G.pa_6021; ({ const Value t285107[] = {Value(2.0), Value(0.5), TX(2799)}; invoke(t285106, NM(1108), SITE(189491), t285107, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t285108 = get(r_114383, NM(1791), SITE(189492)); ({ const Value t285109[] = {TX(18667)}; invoke(t285108, NM(2), SITE(189493), t285109, uint32_t(1)); }); });
(void)({ const Value t285110[] = {TX(18668), TX(2826), Value(3000.0)}; call(G.say4_7562, undefined, t285110, uint32_t(3)); });
(void)({ const Value t285111[] = {Value(24.0), Value(0.6)}; call(G.crowd3_6080, undefined, t285111, uint32_t(2)); });
(void)({ const Value t285112 = G.pa_6021; ({ const Value t285113[] = {Value(1.0), Value(0.4), TX(13899)}; invoke(t285112, NM(1108), SITE(189494), t285113, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_6039, NM(1158), SITE(189495)), TX(39)) || (equal(get(G.S36_6039, NM(1158), SITE(189496)), TX(2859)) && less(get(get(G.host3_6020, NM(577), SITE(189497)), NM(2457), SITE(189498)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t285114[] = {glue({TX(18669), ({ const Value t285115 = G.U_21; ({ const Value t285116[] = {TX(5062), get(get(G.host3_6020, NM(577), SITE(189499)), NM(2447), SITE(189500)), Value(1.0)}; invoke(t285115, NM(78), SITE(189501), t285116, uint32_t(3)); }); })}), TX(5039), Value(3000.0)}; call(G.say4_7562, undefined, t285114, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t285117[] = {(less(b_114382, Value(1.0), 1) ? TX(5070) : (truthy(({ const Value t285118 = G.BIKE_6128; ({ const Value t285119[] = {get(G.S36_6039, NM(141), SITE(189502))}; invoke(t285118, NM(306), SITE(189503), t285119, uint32_t(1)); }); })) ? TX(18670) : (less(b_114382, Value(0.0), 1) ? TX(18671) : TX(18672)))), TX(5039), Value(1500.0)}; call(G.say4_7562, undefined, t285117, uint32_t(3)); });
(void)({ const Value t285120[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_6077, undefined, t285120, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t285121[] = {TX(18673), TX(5039), Value(1800.0)}; call(G.say4_7562, undefined, t285121, uint32_t(3)); });
(void)({ const Value t285122[] = {Value(60.0)}; call(G.buzz_6077, undefined, t285122, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t285123[] = {TX(18674), TX(2858), Value(1200.0)}; call(G.say4_7562, undefined, t285123, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t285124 = get(r_114383, NM(1791), SITE(189504)); ({ const Value t285125[] = {TX(18675)}; invoke(t285124, NM(2), SITE(189505), t285125, uint32_t(1)); }); });
(void)({ const Value t285126[] = {TX(18676), TX(2826), Value(1800.0)}; call(G.say4_7562, undefined, t285126, uint32_t(3)); });
(void)({ const double t285127 = 0.4; set(G.strip4_6031, NM(2291), Value(t285127), SITE(189506)); t285127; });
(void)({ const Value t285128 = G.pa_6021; ({ const Value t285129[] = {Value(1.0), TX(14107)}; invoke(t285128, NM(1108), SITE(189507), t285129, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// press2 180661
Value w22069(const Call& c) { (void)c;     Value el2_114419 = c[0]; Value down5_114420 = c[1]; Value up6_114421 = c[2]; Value out10_114422 = c[3]; Value t285280 = c[4]; if (t285280.undef()) t285280 = Value(function(w22070, "can5", 0, {out10_114422}, 2)); Value can5_114423 = t285280; 
Box* id_114424 = box(null); Box* r_114425 = box(null); Box* gone2_114426 = box(Value(false));

(void)({ const Value t285281 = el2_114419; ({ const Value t285282[] = {TX(4876), Value(function(w22072, "", 1, {el2_114419, Value(reinterpret_cast<uint64_t>(id_114424), 0), Value(reinterpret_cast<uint64_t>(gone2_114426), 0), Value(reinterpret_cast<uint64_t>(r_114425), 0), down5_114420}, 2))}; invoke(t285281, NM(2422), SITE(189658), t285282, uint32_t(2)); }); });
if (truthy(out10_114422)) {
(void)({ const Value t285283 = el2_114419; ({ const Value t285284[] = {TX(4877), Value(function(w22073, "", 1, {Value(reinterpret_cast<uint64_t>(id_114424), 0), can5_114423, Value(reinterpret_cast<uint64_t>(gone2_114426), 0), Value(reinterpret_cast<uint64_t>(r_114425), 0), el2_114419, out10_114422}, 2))}; invoke(t285283, NM(2422), SITE(189659), t285284, uint32_t(2)); }); });
}
for (Walk t285285(listed({TX(4878), TX(4879)})); t285285.next();) { Value n3_114436 = t285285.now();
(void)({ const Value t285286 = el2_114419; ({ const Value t285287[] = {n3_114436, Value(function(w22075, "", 1, {Value(reinterpret_cast<uint64_t>(id_114424), 0), out10_114422, n3_114436, Value(reinterpret_cast<uint64_t>(gone2_114426), 0), can5_114423, el2_114419, up6_114421}, 2))}; invoke(t285286, NM(2422), SITE(189660), t285287, uint32_t(2)); }); });
}
return undefined;
}
// spellOut 181434
Value w22194(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114535 = c[0]; 
if ((equal(get(G.HUD_66, NM(249), SITE(190295)), Value(1.0)) || equal(get(G.HUD_66, NM(249), SITE(190296)), Value(2.0)))) {
(void)({ const Value t285895[] = {s2_114535, TX(2), Value(1600.0)}; call(G.say4_7562, undefined, t285895, uint32_t(3)); });
}
return undefined;
}
// function 181683
Value w22270(const Call& c) { Globals& G = *now_; (void)c;     Value k_114660 = c[0]; 
return Value((!truthy(({ const Value t286236 = listed({TX(4898), TX(60), TX(840), TX(15088)}); ({ const Value t286237[] = {k_114660}; invoke(t286236, NM(306), SITE(190574), t286237, uint32_t(1)); }); })) && !(equal(k_114660, TX(381)) && !equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// tel 182402
Value w22411(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_6020, NM(577), SITE(191295));
}
// nav 182598
Value w22495(const Call& c) { Globals& G = *now_; (void)c;     Value d_114865 = c[0]; 
Value c2_114866 = call(G.here2_6347, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114866)) {
return ({ const Value t287329[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287329, uint32_t(1)); });
}
if ((equal(get(c2_114866, NM(120), SITE(191465)), TX(19213)) && (equal(d_114865, TX(13)) || equal(d_114865, TX(9))))) {
{
double st4_114868 = ({ const double t287330 = num(get(c2_114866, NM(424), SITE(191466))); truthy(t287330) ? t287330 : 1.0; });
(void)({ const double t287334 = ({ double t287333 = num(get(c2_114866, NM(527), SITE(191467))); (t287333 + ({ double t287332 = (equal(d_114865, TX(9)) ? 1.0 : (-1.0)); (t287332 * Jmax(st4_114868, (({ Value t287331 = get(c2_114866, NM(251), SITE(191468)); (num(t287331) - num(get(c2_114866, NM(252), SITE(191469)))); }) / 40.0))); })); }); set(c2_114866, NM(527), Value(t287334), SITE(191470)); t287334; });
(void)({ const Value t287335 = c2_114866; ({ const Value t287336[] = {({ const Value t287337[] = {TX(19180), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4202), SITE(191471)), t287337, uint32_t(2)); })}; invoke(t287335, NM(2526), SITE(191472), t287336, uint32_t(1)); }); });
(void)({ const Value t287338 = c2_114866; ({ const Value t287339[] = {({ const Value t287340[] = {TX(19214), made(SHAPE(2993), {Value(true)})}; construct(global(NM(4202), SITE(191473)), t287340, uint32_t(2)); })}; invoke(t287338, NM(2526), SITE(191474), t287339, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t287353 = ({ const Value t287350 = ({ const Value t287349 = ({ const Value t287344 = ({ const bool t287343 = (equal(d_114865, TX(13)) || equal(d_114865, TX(9))); !t287343 ? Value(t287343) : ({ const Value t287341 = c2_114866; ({ const Value t287342[] = {TX(19208)}; invoke(t287341, NM(2429), SITE(191475), t287342, uint32_t(1)); }); }); }); !truthy(t287344) ? t287344 : Value(!truthy(G.openK_6248)); }); !truthy(t287349) ? t287349 : ({ Value t287346; t287346 = ({ const Value t287348 = ({ Value t287347 = G.OPT_6250; element(t287347, get(get(c2_114866, NM(80), SITE(191476)), NM(188), SITE(191477))); }); if (t287348.none()) goto L287345; get(t287348, NM(204), SITE(191478)); }); L287345: t287346; }); }); !truthy(t287350) ? t287350 : Value(equal(get(get(c2_114866, NM(80), SITE(191479)), NM(254), SITE(191480)), TX(239))); }); !truthy(t287353) ? t287353 : Value(!truthy(({ const Value t287351 = listed({TX(251), TX(18760)}); ({ const Value t287352[] = {get(get(c2_114866, NM(80), SITE(191481)), NM(188), SITE(191482))}; invoke(t287351, NM(306), SITE(191483), t287352, uint32_t(1)); }); }))); }))) {
{
Value k_114869 = get(get(c2_114866, NM(80), SITE(191484)), NM(188), SITE(191485)); Value q2_114870 = element(G.OPT_6250, k_114869); Value l_114871 = ({ const Value t287354[] = {k_114869}; call(G.stepsOf_6272, undefined, t287354, uint32_t(1)); }); Value t_114872 = element(l_114871, ({ Value t287357 = ({ const Value t287355 = l_114871; ({ const Value t287356[] = {Value(function(w22496, "", 1, {q2_114870}, 2))}; invoke(t287355, NM(471), SITE(191486), t287356, uint32_t(1)); }); }); add(t287357, Value((equal(d_114865, TX(9)) ? 1.0 : (-1.0)))); }));
if (!equal(t_114872, ({ 0.0; undefined; }))) {
(void)({ const Value t287358[] = {Value(function(w22497, "", 0, {k_114869, t_114872}, 2))}; call(G.keep3_6350, undefined, t287358, uint32_t(1)); });
}
return undefined;
}
}
Value n3_114867 = f5160(c2_114866, call(G.things20_6344, undefined, nullptr, uint32_t(0)), d_114865);
if (truthy(n3_114867)) {
(void)({ const Value t287359[] = {n3_114867}; call(G.point_6346, undefined, t287359, uint32_t(1)); });
} else {
(void)({ Value t287361; t287361 = ({ const Value t287364 = ({ const Value t287362 = call(G.room7_6343, undefined, nullptr, uint32_t(0)); ({ const Value t287363[] = {TX(4903)}; invoke(t287362, NM(2437), SITE(191487), t287363, uint32_t(1)); }); }); if (t287364.none()) goto L287360; ({ const Value t287365[] = {Value(0.0), Value((equal(d_114865, TX(2797)) ? 80.0 : (equal(d_114865, TX(361)) ? (-80.0) : 0.0)))}; invoke(t287364, NM(4163), SITE(191488), t287365, uint32_t(2)); }); }); L287360: t287361; });
}
return undefined;
}
// stuckIn 182853
Value w22514(const Call& c) { Globals& G = *now_; (void)c;     Value g_114907 = c[0]; 
return (truthy(({ const bool t287460 = ((!truthy(g_114907) || !truthy(get(G.S36_6039, NM(1785), SITE(191592)))) || !truthy(get(get(G.S36_6039, NM(2396), SITE(191593)), NM(4178), SITE(191594)))); t287460 ? Value(t287460) : get(get(G.S36_6039, NM(1072), SITE(191595)), NM(684), SITE(191596)); })) ? TX(2) : (truthy(({ const bool t287459 = equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(0.0)); t287459 ? Value(t287459) : ({ const Value t287458 = ({ const bool t287457 = equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)); !t287457 ? Value(t287457) : get(get(G.S36_6039, NM(2396), SITE(191588)), NM(1750), SITE(191589)); }); !truthy(t287458) ? t287458 : Value(!equal(get(get(G.S36_6039, NM(1072), SITE(191590)), NM(4203), SITE(191591)), TX(14340))); }); })) ? TX(2) : ((equal(call(G.boxNow_6115, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S36_6039, NM(1072), SITE(191586)), NM(4203), SITE(191587)), TX(14340))) ? TX(19225) : (less(get(G.S36_6039, NM(1999), SITE(191585)), Value(0.6), 0) ? TX(19226) : TX(2)))));
}
// function 183525
Value w22533(const Call& c) { (void)c;     Value e_114935 = c[0]; 
return ({ const Value t287575 = e_114935; invoke(t287575, NM(2424), SITE(191734), nullptr, uint32_t(0)); });
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f38, "townfolk.js:32 h4"},
{(const void*)w48, "townfolk.js:50 function"},
{(const void*)w230, "germanchurches.js:51 function"},
{(const void*)w304, "germanyland.js:119 function"},
{(const void*)w348, "road.js:128 function"},
{(const void*)w361, "road.js:142 function"},
{(const void*)f438, "road.js:175 height"}, {(const void*)w438, "road.js:175 height"},
{(const void*)f463, "road.js:206 inside12"},
{(const void*)f491, "loads.js:32 strap"},
{(const void*)w554, "carpipes.js:25 function"},
{(const void*)f619, "carart.js:1301 of3"},
{(const void*)w680, "carart.js:1466 function"},
{(const void*)f690, "roadfine.js:12 houses"},
{(const void*)w952, "wildkin.js:21 eye"},
{(const void*)w1030, "stationroom.js:97 function"},
{(const void*)w1121, "restplace.js:43 function"},
{(const void*)g1153, "stationlocal.js:14 hop"}, {(const void*)w1153, "stationlocal.js:14 hop"},
{(const void*)w1181, "stationlocal.js:62 function"},
{(const void*)f1815, "clouds.js:100 small11"},
{(const void*)f1847, "weather.js:253 f3"},
{(const void*)w1875, "shopwrecks.js:36 function"},
{(const void*)f1935, "roadpaint.js:16 far7"}, {(const void*)w1935, "roadpaint.js:16 far7"},
{(const void*)w2011, "roadpaint.js:85 function"},
{(const void*)w2030, "roadpaint.js:95 function"},
{(const void*)f2091, "roadview.js:262 flyer"},
{(const void*)w2149, "roadview.js:420 function"},
{(const void*)w2161, "roadview.js:440 function"},
{(const void*)f2206, "roadview.js:510 winter3"},
{(const void*)w2287, "roadview.js:684 function"},
{(const void*)f2294, "roadview.js:692 mountain"},
{(const void*)f2334, "roadview.js:764 shines"},
{(const void*)f2376, "roadview.js:202 mead"},
{(const void*)f2405, "roadview.js:227 turn7"}, {(const void*)w2405, "roadview.js:227 turn7"},
{(const void*)w2458, "roadview.js:648 function"},
{(const void*)w2468, "roadview.js:771 function"},
{(const void*)f2643, "nevadaland.js:108 r"},
{(const void*)w2680, "nevadaland.js:169 function"},
{(const void*)f2776, "africaview.js:87 dark5"},
{(const void*)w2953, "asiaplaces.js:74 function"},
{(const void*)f2988, "africaplaces.js:35 at15"},
{(const void*)f2993, "africaplaces.js:45 at15"},
{(const void*)f3020, "africaplaces.js:106 street3"},
{(const void*)f3066, "floridaview.js:304 dress3"}, {(const void*)w3066, "floridaview.js:304 dress3"},
{(const void*)w3122, "floridaplaces.js:107 function"},
{(const void*)w3146, "grains.js:13 function"},
{(const void*)w3241, "mooncity.js:97 function"},
{(const void*)w3323, "mooncity.js:180 function"},
{(const void*)f3408, "moonsky.js:71 guests"},
{(const void*)f3437, "moonlockview.js:95 at15"},
{(const void*)f3438, "moonlockview.js:99 slab"},
{(const void*)f3479, "dreamview.js:38 r"},
{(const void*)w3645, "japantokyo.js:175 function"},
{(const void*)w3698, "japantowns.js:23 function"},
{(const void*)f3772, "japanroad.js:14 farwall"},
{(const void*)w3789, "japancars.js:29 function"},
{(const void*)f3796, "stamps.js:70 most2"},
{(const void*)f3801, "coarse.js:13 h4"},
{(const void*)w3866, "gorge.js:62 function"},
{(const void*)f3885, "bridges.js:11 build3"},
{(const void*)f3901, "bridges.js:43 mid5"},
{(const void*)w3942, "earth.js:72 function"},
{(const void*)w3967, "earth.js:83 function"},
{(const void*)f3992, "earth.js:98 share9"}, {(const void*)w3992, "earth.js:98 share9"},
{(const void*)f3999, "earth.js:113 rows4"},
{(const void*)f4051, "gallery.js:19 W9"},
{(const void*)f4089, "borewall.js:28 V5"},
{(const void*)w4093, "borewall.js:36 function"},
{(const void*)f4163, "sites.js:335 oo"},
{(const void*)w4213, "canyon.js:24 function"},
{(const void*)f4230, "stop.js:18 near13"},
{(const void*)f4400, "form3.js:201 M7"},
{(const void*)w4495, "storypeople.js:37 function"},
{(const void*)w4660, "skin.js:9 seams"},
{(const void*)w4670, "skin.js:15 function"},
{(const void*)w4763, "solid.js:50 topH"},
{(const void*)w4775, "solid.js:62 function"},
{(const void*)w4834, "solid.js:84 function"},
{(const void*)w4837, "solid.js:91 function"},
{(const void*)w4916, "traffic.js:47 function"},
{(const void*)w4976, "out.js:83 function"},
{(const void*)w5024, "rear.js:27 function"},
{(const void*)w5043, "sides.js:10 function"},
{(const void*)f5066, "scene.js:208 leg2"},
{(const void*)f5215, "builder.js:14 here3"},
{(const void*)w5329, "career.js:73 function"},
{(const void*)f5435, "career.js:672 eventInfo"},
{(const void*)w5636, "shoprudy.js:39 function"},
{(const void*)w5667, "shopmarta.js:18 function"},
{(const void*)w5749, "shopollie.js:72 function"},
{(const void*)w5771, "shopollie.js:131 function"},
{(const void*)w5885, "shophome.js:67 function"},
{(const void*)w5889, "shophome.js:68 function"},
{(const void*)w5894, "shophome.js:71 function"},
{(const void*)w5909, "shophome.js:116 function"},
{(const void*)w5913, "shopshed.js:17 function"},
{(const void*)w5950, "shopshed.js:143 at"},
{(const void*)w6043, "shopshed.js:263 function"},
{(const void*)f6105, "shoppaint.js:40 booth"},
{(const void*)w6225, "shoplife.js:73 function"},
{(const void*)f6258, "shopdeal.js:84 hand2"},
{(const void*)f6291, "shopbig.js:22 home"}, {(const void*)w6291, "shopbig.js:22 home"},
{(const void*)w6400, "main.js:189 function"},
{(const void*)w6460, "main.js:716 pad"},
{(const void*)w6569, "draw.js:194 raced"},
{(const void*)w6586, "draw.js:221 glare"},
{(const void*)w6592, "draw.js:232 eights"},
{(const void*)w6630, "draw.js:284 function"},
{(const void*)w6642, "draw.js:307 constructor"},
{(const void*)w6704, "dials2.js:48 live"},
{(const void*)w6802, "dials2.js:316 live"},
{(const void*)w6885, "dials.js:43 cap"},
{(const void*)w6948, "dials.js:143 poly"},
{(const void*)w6978, "dials.js:191 function"},
{(const void*)w6994, "dials.js:232 back"},
{(const void*)w7013, "dials.js:288 pos"},
{(const void*)w7096, "dials.js:421 pos"},
{(const void*)w7192, "clocks.js:17 v"},
{(const void*)w7356, "report.js:42 function"},
{(const void*)w7362, "beat.js:6 now"},
{(const void*)w7383, "ready.js:28 constructor"},
{(const void*)w7404, "roadshape.js:37 known"},
{(const void*)w7437, "motion.js:104 soft"},
{(const void*)w7476, "peoples.js:42 pickOf"},
{(const void*)w7489, "built.js:21 function"},
{(const void*)w7498, "townfolk.js:30 townOf"},
{(const void*)w7525, "many.js:4 words"},
{(const void*)w7711, "germanydom.js:42 promenade"},
{(const void*)w7784, "pumproofs.js:39 function"},
{(const void*)w7834, "germanystation.js:67 roof"},
{(const void*)w7909, "alpsview.js:79 function"},
{(const void*)w8053, "germanysights.js:150 function"},
{(const void*)w8097, "germanyland.js:48 shed"},
{(const void*)w8144, "germanyland.js:170 function"},
{(const void*)w8220, "germanylittles.js:80 pinkpipes"},
{(const void*)w8333, "carlines.js:66 kindsOf"},
{(const void*)w8357, "paint.js:73 cloudy"},
{(const void*)w8499, "roadcars.js:86 bags"},
{(const void*)w8587, "roadfast.js:77 function"},
{(const void*)f8617, "roadclose.js:56 calm2"}, {(const void*)w8617, "roadclose.js:56 calm2"},
{(const void*)w8625, "roadclose.js:84 aisle"},
{(const void*)w8720, "roadhand.js:73 between"},
{(const void*)w8733, "roadhand.js:136 function"},
{(const void*)w8758, "traffic.js:21 push"},
{(const void*)w8913, "figure.js:91 photo"},
{(const void*)w8931, "figure.js:109 jack"},
{(const void*)w8972, "fauna.js:99 bend"},
{(const void*)w9022, "nature.js:6 knee"},
{(const void*)w9137, "stationkinds.js:20 say2"},
{(const void*)w9144, "stationkinds.js:27 store"},
{(const void*)w9171, "stationkinds.js:127 rice"},
{(const void*)w9337, "stationplays.js:86 function"},
{(const void*)w9496, "stationlife.js:125 function"},
{(const void*)w9551, "stationlife.js:192 covered"},
{(const void*)w9560, "stationlife.js:204 solids"},
{(const void*)w9650, "stationlife.js:267 flash"},
{(const void*)w9662, "stationlife.js:267 grill"},
{(const void*)w9705, "roadherd.js:37 herd"},
{(const void*)w9812, "roadage.js:56 section"},
{(const void*)w9839, "roadage.js:90 free4"},
{(const void*)w9941, "cloudpaint.js:139 function"},
{(const void*)w9942, "cloudpaint.js:142 hook"},
{(const void*)f10021, "weather.js:87 add10"},
{(const void*)w10109, "wild.js:91 function"},
{(const void*)w10161, "weatherview.js:62 dress"},
{(const void*)w10256, "shopthings.js:86 function"},
{(const void*)w10359, "shopwrecks.js:102 sack"},
{(const void*)w10460, "stills.js:12 kept4"},
{(const void*)w10542, "roadview.js:187 airOf"},
{(const void*)w10615, "alpsvillage.js:6 r"},
{(const void*)w10616, "alpsvillage.js:7 snowy"},
{(const void*)w10617, "alpsvillage.js:7 out3"},
{(const void*)w10715, "alpsland.js:94 function"},
{(const void*)w10718, "alpsregions.js:5 day2"},
{(const void*)w10757, "alpslittles.js:19 gelato"},
{(const void*)w10787, "alpslittles.js:68 postbus"},
{(const void*)w10835, "nevadaview.js:9 function"},
{(const void*)w10877, "nevadaview.js:62 rig"},
{(const void*)w10906, "nevadaview.js:213 function"},
{(const void*)w10928, "nevadaview.js:249 straight"},
{(const void*)w10937, "nevadaview.js:258 lyingDog"},
{(const void*)w10945, "nevadaview.js:269 coyote"},
{(const void*)w10958, "nevadaview.js:277 function"},
{(const void*)w11002, "nevadaland.js:7 cone3"},
{(const void*)w11017, "nevadaland.js:26 function"},
{(const void*)w11061, "nevadaland.js:148 function"},
{(const void*)w11065, "nevadaland.js:155 atSign"},
{(const void*)w11115, "lap.js:3 mod"},
{(const void*)w11118, "lap.js:11 broad"},
{(const void*)w11212, "nevadasights.js:104 sheepwagon"},
{(const void*)w11299, "nevadalittles.js:35 streamliner"},
{(const void*)w11483, "nevadacity.js:144 function"},
{(const void*)w11633, "africalittles.js:53 tortoises"},
{(const void*)w11708, "africaview.js:27 function"},
{(const void*)w11726, "africaview.js:41 gate"},
{(const void*)w11769, "africaview.js:81 seals"},
{(const void*)w12152, "asiaplaces.js:208 function"},
{(const void*)w12190, "africaplaces.js:7 P02"},
{(const void*)f12213, "africaplaces.js:94 band7"},
{(const void*)w12266, "africaplaces.js:176 coralruins"},
{(const void*)w12416, "asiabazaar.js:34 function"},
{(const void*)w12443, "asiabazaar.js:71 wat"},
{(const void*)w12514, "floridaview.js:13 function"},
{(const void*)w12521, "floridaview.js:22 slashpine"},
{(const void*)w12527, "floridaview.js:28 sawgrass"},
{(const void*)w12621, "floridaview.js:227 guardtower"},
{(const void*)w12666, "floridaview.js:272 vulturemeal"},
{(const void*)w12694, "floridaview.js:353 shop"},
{(const void*)f12699, "floridaview.js:354 mat5"},
{(const void*)w12723, "floridaplaces.js:36 swamp"},
{(const void*)w12856, "floridaplaces.js:266 storks"},
{(const void*)w13016, "moonplace.js:33 soundAt"},
{(const void*)w13044, "moonstamp.js:50 roofing"},
{(const void*)w13052, "moonstamp.js:58 drum"},
{(const void*)w13061, "moonstamp.js:66 column"},
{(const void*)w13147, "moontown.js:95 lawn"},
{(const void*)w13332, "moonsights.js:62 measures"},
{(const void*)w13421, "dreamview.js:145 bigflag"},
{(const void*)w13485, "japankit.js:21 function"},
{(const void*)w13489, "japankit.js:45 lit6"},
{(const void*)w13522, "japankit.js:98 function"},
{(const void*)w13648, "japanplaces.js:36 dam"},
{(const void*)w13651, "japanplaces.js:37 function"},
{(const void*)w13695, "japanplaces.js:79 function"},
{(const void*)w13755, "japanlittles.js:60 function"},
{(const void*)w13785, "japanlittles.js:89 kimonos"},
{(const void*)w13825, "japanlittles.js:128 sospost"},
{(const void*)f14080, "roofs.js:68 lead"},
{(const void*)w14115, "rails.js:9 constructor"},
{(const void*)w14325, "sites.js:230 function"},
{(const void*)w14380, "backs.js:9 africa"},
{(const void*)w14464, "moon.js:66 MOUTH"},
{(const void*)f14535, "moon.js:127 half6"},
{(const void*)w14653, "moon.js:192 step"},
{(const void*)w14761, "meet.js:1 meet"},
{(const void*)w14792, "loose.js:42 puff"},
{(const void*)w14850, "scene.js:31 put"},
{(const void*)f15002, "scene.js:224 open11"},
{(const void*)w15097, "scene.js:326 tops2"},
{(const void*)w15167, "scene.js:422 throws"},
{(const void*)w15181, "scene.js:442 bare"},
{(const void*)w15182, "scene.js:446 want"},
{(const void*)w15209, "sky.js:46 herd"},
{(const void*)w15248, "pen.js:36 function"},
{(const void*)w15270, "solid.js:155 function"},
{(const void*)w15329, "traffic.js:128 lid"},
{(const void*)w15456, "traffic.js:359 back"},
{(const void*)w15509, "traffic.js:464 nose"},
{(const void*)w15577, "traffic.js:576 nose"},
{(const void*)w15664, "eight.js:13 function"},
{(const void*)w15728, "v12.js:15 rear"},
{(const void*)w15762, "young.js:27 vent3"},
{(const void*)w15949, "icons.js:158 dash"},
{(const void*)w16124, "groupc.js:123 dash"},
{(const void*)w16244, "out.js:29 function"},
{(const void*)w16252, "out.js:40 function"},
{(const void*)w16354, "herd.js:17 function"},
{(const void*)w16400, "moonview.js:75 function"},
{(const void*)w16489, "others.js:66 function"},
{(const void*)w16533, "view.js:5 unit2"},
{(const void*)w16545, "view.js:18 function"},
{(const void*)w16771, "cars2.js:33 door"},
{(const void*)w16834, "glass.js:3 css7"},
{(const void*)w16945, "scene.js:300 event"},
{(const void*)w17026, "scene.js:617 cheer"},
{(const void*)w17157, "strip.js:35 mood"},
{(const void*)w17216, "profile.js:11 list"},
{(const void*)w17316, "crowd.js:67 function"},
{(const void*)w17373, "crowd.js:250 function"},
{(const void*)w17403, "crowd.js:302 mix"},
{(const void*)w17412, "surroundlife.js:9 mild"},
{(const void*)w17503, "surroundlife.js:104 function"},
{(const void*)w17504, "surroundlife.js:105 function"},
{(const void*)w17515, "surroundlife.js:117 function"},
{(const void*)w17565, "surroundlife.js:170 function"},
{(const void*)w17567, "surroundlife.js:172 function"},
{(const void*)w17570, "surroundlife.js:175 function"},
{(const void*)w17628, "surroundlife.js:211 function"},
{(const void*)w17726, "surround.js:129 function"},
{(const void*)w17800, "surround.js:212 takes"},
{(const void*)w17823, "surround.js:238 murmur"},
{(const void*)w17954, "station.js:207 function"},
{(const void*)w18012, "announcer.js:33 tend"},
{(const void*)w18100, "announcer.js:117 function"},
{(const void*)f18154, "stage.js:119 pts3"},
{(const void*)w18346, "roadfeel.js:7 constructor"},
{(const void*)w18423, "tour.js:169 wear"},
{(const void*)w18529, "hello.js:34 function"},
{(const void*)w18533, "hello.js:36 loop2"},
{(const void*)w18684, "story.js:128 lines"},
{(const void*)w18739, "story.js:237 none"},
{(const void*)w18796, "story.js:326 tease"},
{(const void*)w18836, "story.js:391 with"},
{(const void*)w18979, "career.js:221 bodyBill"},
{(const void*)w19070, "career.js:410 sellerOf"},
{(const void*)w19177, "career.js:550 week"},
{(const void*)w19324, "career.js:890 dials"},
{(const void*)w19359, "career.js:965 function"},
{(const void*)w19379, "career.js:993 function"},
{(const void*)w19402, "career.js:1006 function"},
{(const void*)w19426, "career.js:1016 function"},
{(const void*)w19476, "career.js:1047 function"},
{(const void*)w19488, "career.js:1049 diary"},
{(const void*)w19505, "careerrun.js:6 function"},
{(const void*)w19525, "careerrun.js:42 leave"},
{(const void*)w19563, "careerrun.js:117 quiet"},
{(const void*)w19659, "shopmarta.js:37 function"},
{(const void*)w19695, "shopway.js:28 function"},
{(const void*)w19725, "shopollie.js:1 stove"},
{(const void*)w19767, "shopollie.js:77 function"},
{(const void*)w19799, "shopollie.js:105 function"},
{(const void*)w19891, "shopollie.js:191 function"},
{(const void*)w19988, "shophome.js:25 machine"},
{(const void*)w20017, "shophome.js:77 function"},
{(const void*)w20124, "shopshed.js:5 things"},
{(const void*)w20172, "shopshed.js:83 function"},
{(const void*)w20190, "shopshed.js:101 function"},
{(const void*)w20420, "shopvoice.js:29 tone2"},
{(const void*)w20446, "shopsound.js:18 function"},
{(const void*)w20479, "shopsound.js:51 function"},
{(const void*)w20631, "shopview.js:40 done"},
{(const void*)w20714, "shopbig.js:60 raced2"},
{(const void*)w20763, "firstplaces.js:12 function"},
{(const void*)w20764, "firstplaces.js:12 who2"},
{(const void*)w20833, "firstplaces.js:124 function"},
{(const void*)w20890, "firstevening.js:74 settle"},
{(const void*)w20892, "firstevening.js:76 function"},
{(const void*)w20928, "firstevening.js:155 lamp"},
{(const void*)w20943, "firstevening.js:173 note"},
{(const void*)w21108, "weekcard.js:52 function"},
{(const void*)w21240, "weekcard.js:157 function"},
{(const void*)w21278, "weekcard.js:184 over"},
{(const void*)f21293, "weekcard.js:192 front6"}, {(const void*)w21293, "weekcard.js:192 front6"},
{(const void*)w21307, "weekcard.js:208 X"},
{(const void*)w21324, "storyart.js:20 grass2"},
{(const void*)w21388, "storyart.js:79 function"},
{(const void*)w21457, "storyart.js:117 garage"},
{(const void*)w21535, "storyart.js:150 over"},
{(const void*)w21545, "storyart.js:165 bolt"},
{(const void*)w21785, "careerview.js:12 function"},
{(const void*)w21804, "careerview.js:71 done"},
{(const void*)w21818, "careerview.js:91 function"},
{(const void*)w21851, "careerview.js:140 function"},
{(const void*)w21867, "careerview.js:159 steps_"},
{(const void*)w21907, "careerview.js:197 function"},
{(const void*)w21929, "careerview.js:227 thumbs"},
{(const void*)w22046, "main.js:123 function"},
{(const void*)w22048, "main.js:126 function"},
{(const void*)w22069, "main.js:223 press2"},
{(const void*)w22194, "main.js:329 spellOut"},
{(const void*)w22270, "main.js:402 function"},
{(const void*)w22411, "main.js:524 tel"},
{(const void*)w22495, "main.js:555 nav"},
{(const void*)w22514, "main.js:598 stuckIn"},
{(const void*)w22533, "main.js:725 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
